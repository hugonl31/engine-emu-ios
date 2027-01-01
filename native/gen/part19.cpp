#include "game.hpp"
// function 9424
Value w36(const Call& c) { (void)c;     Value a2_8896 = c[0]; Value b_8897 = c[1]; 
return Value((num(a2_8896) - num(b_8897)));
}
// function 9588
Value w48(const Call& c) { (void)c;   const Value i_8987 = c.fn->held_()[0];  Value e_8988 = c[0]; 
return Value((({ Value t628 = get(i_8987, NM(7), SITE(295)); less(t628, add(e_8988, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_8987, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_8987, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_8988) - 260.0)), 1); })));
}
// n3 10797
Value f71(double x_9137, double z_9138, double c2_9131, double s2_9130) { 
return listed({Value(((x_9137 * c2_9131) + (z_9138 * s2_9130))), Value(0.0), Value(((z_9138 * c2_9131) - (x_9137 * s2_9130)))});
}
// function 10844
Value w75(const Call& c) { (void)c;     Value p_9198 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_9198, 0.0))))), element(p_9198, 1.0), element(p_9198, 2.0)});
}
// lam 11385
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9260 = c[0]; const Value t943 = listOf(c[1]); Value a2_9261 = element(t943, 0.0); Value b_9262 = element(t943, 1.0); Value c2_9263 = element(t943, 2.0); Value d_9264 = element(t943, 3.0); Value parts5_9265 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9266 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9267 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9268 = t946; 
(void)({ const Value t947 = P15_9260; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9261, b_9262, c2_9263, d_9264}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9267}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9268}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9260; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9261, b_9262, c2_9263, d_9264}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9267}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9268, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9269 = ({ const Value t959 = ({ const Value t957 = parts5_9265; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9270 = ({ const Value t961 = l_9269; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9272 = 0.0;
for (Walk t963(l_9269); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9280 = element(t964, 0.0); Value n3_9281 = element(t964, 1.0);
{
double t0_9282 = ({ double t965 = t_9272; (t965 + (truthy(t_9272) ? 0.012 : 0.0)); }); double t1_9283 = (t_9272 = ({ double t966 = t_9272; (t966 + (num(n3_9281) / num(all6_9270))); })); Value q2_9284 = (truthy(up6_9266) ? listed({f92(0.0, t0_9282, a2_9261, b_9262, d_9264, c2_9263), f92(1.0, t0_9282, a2_9261, b_9262, d_9264, c2_9263), f92(1.0, t1_9283, a2_9261, b_9262, d_9264, c2_9263), f92(0.0, t1_9283, a2_9261, b_9262, d_9264, c2_9263)}) : listed({f92(t0_9282, 0.0, a2_9261, b_9262, d_9264, c2_9263), f92(t1_9283, 0.0, a2_9261, b_9262, d_9264, c2_9263), f92(t1_9283, 1.0, a2_9261, b_9262, d_9264, c2_9263), f92(t0_9282, 1.0, a2_9261, b_9262, d_9264, c2_9263)})); Value e_9285 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9284; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9267}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9280, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9260; ({ const Value t971[] = {k_9280, e_9285}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9260}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9287 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9284; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9288 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9284; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9260; ({ const Value t982[] = {e_9285, Value(y02_9287), Value(y12_9288), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 19306
Value w169(const Call& c) { (void)c;     Value q2_9733 = c[0]; 
return element(q2_9733, 0.0);
}
// tube2 19757
Value f191(Value S44_9993, double k_9994, double dx_9995, double dy_9996, Value cut3_9997, Value m3_9998) { Globals& G = *now_; if (missing(k_9994)) k_9994 = 1.0; if (missing(dx_9995)) dx_9995 = 0.0; if (missing(dy_9996)) dy_9996 = 0.0; if (missing(cut3_9997)) cut3_9997 = Value(false); if (missing(m3_9998)) m3_9998 = Value(5.0); 
Value p_9999 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_10000 = ({ const Value t2725[] = {S44_9993, m3_9998}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_10001 = (num(lengthOf(q2_10000, SITE(1256))) - 1.0); Value D11_10003 = ({ const Value t2726 = q2_10000; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_10000, Value(e_10001)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_10004 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_10000; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_9999, Value(dx_9995), Value(k_9994), D11_10003, Value(T6_10004), Value(dy_9996)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_9999; ({ const Value t2731[] = {add(element(element(q2_10000, e_10001), 0.0), Value(dx_9995)), add(element(element(q2_10000, e_10001), 1.0), Value(dy_9996)), Value((num(element(element(q2_10000, e_10001), 3.0)) * k_9994)), add(element(D11_10003, e_10001), Value(T6_10004)), Value((num(element(D11_10003, e_10001)) - T6_10004)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10012 = e_10001;
for (; (i_10012 >= 0.0); (i_10012 = (i_10012 - 1.0))) {
(void)({ const Value t2733 = p_9999; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_10000, i_10012), 0.0), Value(dx_9995)); add(t2736, Value(({ double t2735 = (num(element(element(q2_10000, i_10012), 3.0)) * k_9994); (t2735 * std::cos((num(element(D11_10003, i_10012)) - T6_10004))); }))); }), ({ Value t2738 = add(element(element(q2_10000, i_10012), 1.0), Value(dy_9996)); add(t2738, Value(({ double t2737 = (num(element(element(q2_10000, i_10012), 3.0)) * k_9994); (t2737 * std::sin((num(element(D11_10003, i_10012)) - T6_10004))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_9997)) {
(void)({ const Value t2739 = p_9999; ({ const Value t2740[] = {add(element(element(q2_10000, 0.0), 0.0), Value(dx_9995)), add(element(element(q2_10000, 0.0), 1.0), Value(dy_9996)), Value((num(element(element(q2_10000, 0.0), 3.0)) * k_9994)), Value((num(element(D11_10003, 0.0)) - T6_10004)), add(element(D11_10003, 0.0), Value(T6_10004)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_9999; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_9999;
}
// wheelMesh 19906
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10099 = c[0]; Value r4_10100 = c[1]; Value tilt2_10101 = c[2]; Value k_10102 = c[3]; Value face7_10103 = c[4]; 
double t_10104 = (num(tilt2_10101) * G.rad2_625); Value up6_10105 = listed({Value(std::sin(t_10104)), Value(std::cos(t_10104)), Value(0.0)}); Value ax2_10106 = listed({Value(std::cos(t_10104)), Value((-std::sin(t_10104))), Value(0.0)});
{ double i_10112 = 0.0;
for (; (i_10112 < 18.0); (i_10112 = (i_10112 + 1.0))) {
{ double j_10113 = 0.0;
for (; (j_10113 < 5.0); (j_10113 = (j_10113 + 1.0))) {
{
double A3_10114 = ((i_10112 / 9.0) * M_PI); double B14_10115 = (((i_10112 + 1.0) / 9.0) * M_PI); double u_10116 = ((j_10113 / 2.5) * M_PI); double v_10117 = (((j_10113 + 1.0) / 2.5) * M_PI); Value p_10118 = f207(A3_10114, 0.0, u_10116, up6_10105, c2_10099, r4_10100, ax2_10106); Value q2_10119 = f207(B14_10115, 0.0, u_10116, up6_10105, c2_10099, r4_10100, ax2_10106); Value s2_10120 = f207(B14_10115, 0.0, v_10117, up6_10105, c2_10099, r4_10100, ax2_10106); Value w_10121 = f207(A3_10114, 0.0, v_10117, up6_10105, c2_10099, r4_10100, ax2_10106);
(void)({ const Value t2854[] = {element(p_10118, 0.0), element(q2_10119, 0.0), element(s2_10120, 0.0), element(p_10118, 1.0), element(q2_10119, 1.0), element(s2_10120, 1.0), k_10102}; call(face7_10103, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10118, 0.0), element(s2_10120, 0.0), element(w_10121, 0.0), element(p_10118, 1.0), element(s2_10120, 1.0), element(w_10121, 1.0), k_10102}; call(face7_10103, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10099, listed({Value(0.0), Value(0.0), Value((-num(r4_10100)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10099, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10099, listed({Value(0.0), Value(0.0), r4_10100})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10102, face7_10103, Value(6.0), undefined, undefined);
return undefined;
}
// f3 23640
Value w270(const Call& c) { (void)c;   const Value g_10557 = c.fn->held_()[0]; const double c2_10559 = num(c.fn->held_()[1]); const double d_10560 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10562 = element(t3700, 0.0); Value y_10563 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10557) * num(x_10562)) * c2_10559); (t3701 - (num(y_10563) * d_10560)); })), Value(({ double t3702 = ((num(g_10557) * num(x_10562)) * d_10560); (t3702 + (num(y_10563) * c2_10559)); }))});
}
// wash4 24113
Value f314(Value q2_10821, double al_10822, Value ctx_10722, Value topL_10753, Value footL_10754, Value P15_10739, Value o_10727, Value rgb12_10760, Value lum2_10743, Value base11_10750) { if (missing(al_10822)) al_10822 = 1.0; 
Value g_10823 = ({ const Value t4381 = ctx_10722; ({ const Value t4382[] = {Value(0.0), topL_10753, Value(0.0), footL_10754}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10824 = (truthy(get(P15_10739, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10727, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10825 = element(t4384, 0.0); Value w_10826 = element(t4384, 1.0); Value v_10827 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10823; ({ const Value t4387[] = {t_10825, (truthy(w_10826) ? glue({TX(218), rgb12_10760, TX(1), Value(({ double t4388 = (num(v_10827) * z_10824); (t4388 * (less(lum2_10743, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10827, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10750) * al_10822); set(ctx_10722, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10823; set(ctx_10722, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10722; ({ const Value t4392[] = {q2_10821}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// put7 37778
Value f380(Value every2_11271, double from4_11272, Value sides3_11273, Value what_11274, double a2_11265, Value t_11264, double len3_11269, double b_11266, Value l_11268) { 
if (!truthy(every2_11271)) {
return undefined;
}
{ double n3_11275 = Jmax(0.0, std::floor((((a2_11265 - num(get(t_11264, NM(103), SITE(3569)))) - from4_11272) / num(every2_11271))));
for (; ((from4_11272 + (n3_11275 * num(every2_11271))) < (len3_11269 - 14.0)); (n3_11275 = (n3_11275 + 1.0))) {
{
Value X_11276 = ({ Value t5896 = add(get(t_11264, NM(103), SITE(3570)), Value(from4_11272)); add(t5896, Value((n3_11275 * num(every2_11271)))); });
if (less(X_11276, Value(b_11266), 3)) {
break;
}
if ((less(X_11276, Value(a2_11265), 0) || less(X_11276, add(get(t_11264, NM(103), SITE(3571)), Value(14.0)), 0))) {
continue;
}
for (Walk t5897(sides3_11273); t5897.next();) { Value side8_11277 = t5897.now();
if (!truthy(({ const Value t5898 = l_11268; ({ const Value t5899[] = {Value(function(w381, "", 1, {side8_11277, X_11276}, 2))}; invoke(t5898, NM(73), SITE(3572), t5899, uint32_t(1)); }); }))) {
(void)({ const Value t5900 = l_11268; ({ const Value t5901[] = {made(SHAPE(54), {X_11276, side8_11277, what_11274})}; invoke(t5900, NM(2), SITE(3573), t5901, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// light 39217
Value f433(Value cast2_11628, Value most2_11629) { 
double k_11630 = Jmin(1.0, (num(most2_11629) / num(get(cast2_11628, NM(85), SITE(3992))))); double x_11631 = (num(get(cast2_11628, NM(7), SITE(3993))) * k_11630); double z_11632 = (num(get(cast2_11628, NM(493), SITE(3994))) * k_11630); double l_11633 = ({ const double t6395 = Jhypot(x_11631, z_11632); truthy(t6395) ? t6395 : 1.0; });
return made(SHAPE(68), {Value(x_11631), Value(z_11632), Value(l_11633), Value(((-z_11632) / l_11633)), Value((x_11631 / l_11633)), Value(((Jround((std::atan2(x_11631, z_11632) * 20.0)) * 1000.0) + Jround((l_11633 * 4.0))))});
}
// function 40346
Value w530(const Call& c) { (void)c;   const Value c2_12334 = c.fn->held_()[0];  Value p_12393 = c[0]; Value i_12394 = c[1]; 
return ({ const Value t7700 = c2_12334; const Value t7701 = element(t7700, (truthy(i_12394) ? TX(257) : TX(258))); ({ const Value t7702[] = {element(p_12393, 2.0), element(p_12393, 3.0)}; call(t7701, t7700, t7702, uint32_t(2)); }); });
}
// line10 43450
Value f597(double u0_12919, double u1_12920, Value up6_12921, Value c2_12896, Value X_12900, double d_12903, double W9_12905, Value m3_12899, Value y_12901, double H7_12906, Value i_12893) { 
{ double e_12922 = 0.0;
for (; (e_12922 <= 26.0); (e_12922 = (e_12922 + 1.0))) {
{
double u_12923 = (u0_12919 + (((u1_12920 - u0_12919) * e_12922) / 26.0));
(void)({ const Value t8949 = c2_12896; ({ const Value t8950[] = {add(X_12900, Value((((d_12903 * W9_12905) * u_12923) * num(m3_12899)))), Value((num(y_12901) - (num(({ double t8952 = f596(u_12923, H7_12906, i_12893); add(Value(t8952), ({ const Value t8951[] = {Value(u_12923)}; call(up6_12921, undefined, t8951, uint32_t(1)); })); })) * num(m3_12899))))}; invoke(t8949, NM(276), SITE(5589), t8950, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 46528
Value w640(const Call& c) { (void)c;   const double q2_13288 = num(c.fn->held_()[0]); const double v_13289 = num(c.fn->held_()[1]); const double b_13282 = num(c.fn->held_()[2]);  Value __13290 = c[0]; Value i_13291 = c[1]; 
return listed({listed({Value((q2_13288 + (((v_13289 - q2_13288) * num(add(i_13291, Value(0.5)))) / 5.0))), Value((b_13282 + 0.12))}), listed({Value((q2_13288 + (((v_13289 - q2_13288) * num(add(i_13291, Value(0.5)))) / 5.0))), Value((b_13282 + 0.78))})});
}
// function 48529
Value w667(const Call& c) { (void)c;   const Value s2_13425 = c.fn->held_()[0];  Value a2_13428 = c[0]; Value b_13429 = c[1]; 
return Value(({ double t9931 = std::fabs((num(get(a2_13428, NM(103), SITE(6166))) - num(s2_13425))); (t9931 - std::fabs((num(get(b_13429, NM(103), SITE(6167))) - num(s2_13425)))); }));
}
// h4 48966
Value f730(double e_13810, Value i_13811, Box* seed2_13433, Value out10_13799) { Globals& G = *now_; 
return ({ const Value t10650[] = {seed2_13433->v, Value((1360.0 + e_13810)), get(out10_13799, NM(80), SITE(6608)), i_13811}; call(G.hash_268, undefined, t10650, uint32_t(4)); });
}
// even 48583
Value f757(Value q2_13907, Box* REG_13436) { 
return ({ const Value t10793 = f740(q2_13907, TX(492), REG_13436); truthy(t10793) ? t10793 : f740(q2_13907, TX(645), REG_13436); });
}
// lanes2 49087
Value f796(Value s2_14015, Value across4_13481, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469, Box* land2_13435, Box* REG_13436) { 
return get(f789(s2_14015, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469, land2_13435, REG_13436), NM(763), SITE(6894));
}
Value w796(const Call& c) { (void)c; const Value across4_13481 = c.fn->held_()[0]; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f796(c[0], across4_13481, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469, land2_13435, REG_13436)); }
// of4 49097
Value f798(Value s2_14022, Value f3_14023, Box* blend4_13478, Box* REG_13436, Box* find2_13474, Box* EDGE8_13477, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; 
const Value t10959 = listOf(f786(s2_14022, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); Value a2_14024 = element(t10959, 0.0); Value b_14025 = element(t10959, 1.0); Value t_14026 = element(t10959, 2.0);
return (truthy(t_14026) ? ({ const Value t10960[] = {({ const Value t10961[] = {element(REG_13436->v, a2_14024), a2_14024}; call(f3_14023, undefined, t10961, uint32_t(2)); }), ({ const Value t10962[] = {element(REG_13436->v, b_14025), b_14025}; call(f3_14023, undefined, t10962, uint32_t(2)); }), t_14026}; call(G.mix3_265, undefined, t10960, uint32_t(3)); }) : ({ const Value t10963[] = {element(REG_13436->v, a2_14024), a2_14024}; call(f3_14023, undefined, t10963, uint32_t(2)); }));
}
Value w798(const Call& c) { (void)c; Box* blend4_13478 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13477 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f798(c[0], c[1], blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// at19 49313
Value f834(Value q2_14215, Value T6_14202, Value side8_14201) { 
return (truthy(({ const Value t11158 = global(NM(122), SITE(7033)); ({ const Value t11159[] = {element(T6_14202, q2_14215)}; invoke(t11158, NM(785), SITE(7034), t11159, uint32_t(1)); }); })) ? ({ Value t11156 = element(T6_14202, q2_14215); element(t11156, (less(side8_14201, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t11157 = element(T6_14202, q2_14215); truthy(t11157) ? t11157 : Value(0.0); }));
}
// r4 50397
double f871(double q2_14587, double t_14585) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14585 + q2_14587) * G.TAU14_1579))), 2.0);
}
// boardAt 51230
Value f891(Value w_14753, Value s2_14754, Value town2_14755) { Globals& G = *now_; 
Value id_14756 = ({ const Value t12438[] = {w_14753, s2_14754}; call(G.kitAt_1643, undefined, t12438, uint32_t(2)); }); Value B14_14757 = element(G.BOARD_1669, id_14756);
if (!truthy(B14_14757)) {
return null;
}
const Value t12443 = listOf((truthy(({ const Value t12442 = ({ const bool t12439 = !truthy(town2_14755); !t12439 ? Value(t12439) : get(B14_14757, NM(845), SITE(8072)); }); !truthy(t12442) ? t12442 : Value(less(get(({ const Value t12440 = w_14753; ({ const Value t12441[] = {s2_14754}; invoke(t12440, NM(497), SITE(8073), t12441, uint32_t(1)); }); }), NM(763), SITE(8074)), Value(0.5), 1)); })) ? get(B14_14757, NM(845), SITE(8069)) : (truthy(town2_14755) ? get(B14_14757, NM(487), SITE(8070)) : get(B14_14757, NM(695), SITE(8071))))); Value fill_14758 = element(t12443, 0.0); Value ink2_14759 = element(t12443, 1.0); Value rim4_14760 = element(t12443, 2.0);
return made(SHAPE(150), {fill_14758, ink2_14759, rim4_14760, Value(!!truthy(get(B14_14757, NM(524), SITE(8075))))});
}
// peak2 55538
Value f903(Value sd_14847, Value n3_14848, Value i_14849, Value R6_14850, Value dx_14851) { Globals& G = *now_; 
double X_14853 = (Jround((({ Value t12666 = ({ Value t12665 = add(i_14849, Value(0.22)); add(t12665, Value((0.56 * num(f904(0.0, sd_14847, n3_14848, i_14849))))); }); (num(t12666) * num(get(R6_14850, NM(359), SITE(8238)))); }) / num(dx_14851))) * num(dx_14851)); Value kind3_14854 = ((!truthy(get(R6_14850, NM(15), SITE(8241))) && less(f904(6.0, sd_14847, n3_14848, i_14849), Value(0.07), 0)) ? TX(773) : ((!truthy(get(R6_14850, NM(15), SITE(8240))) && less(f904(6.0, sd_14847, n3_14848, i_14849), Value(0.17), 0)) ? TX(774) : (truthy(({ const Value t12667 = get(R6_14850, NM(15), SITE(8239)); !truthy(t12667) ? t12667 : Value(less(f904(6.0, sd_14847, n3_14848, i_14849), Value(0.5), 0)); })) ? TX(775) : TX(2))));
return made(SHAPE(155), {Value(X_14853), ({ Value t12669 = ({ const Value t12668[] = {get(R6_14850, NM(433), SITE(8242)), get(R6_14850, NM(227), SITE(8243)), Value(Jpow(num(f904(1.0, sd_14847, n3_14848, i_14849)), 1.15))}; call(G.mix3_265, undefined, t12668, uint32_t(3)); }); add(t12669, Value((equal(kind3_14854, TX(774)) ? 260.0 : 0.0))); }), Value(({ double t12672 = ({ Value t12671 = get(R6_14850, NM(359), SITE(8244)); (num(t12671) * num(({ const Value t12670[] = {Value(0.62), Value(1.02), f904(2.0, sd_14847, n3_14848, i_14849)}; call(G.mix3_265, undefined, t12670, uint32_t(3)); }))); }); (t12672 * (equal(kind3_14854, TX(774)) ? 0.8 : 1.0)); })), Value(({ double t12675 = ({ Value t12674 = get(R6_14850, NM(359), SITE(8245)); (num(t12674) * num(({ const Value t12673[] = {Value(0.62), Value(1.02), f904(3.0, sd_14847, n3_14848, i_14849)}; call(G.mix3_265, undefined, t12673, uint32_t(3)); }))); }); (t12675 * (equal(kind3_14854, TX(774)) ? 0.72 : 1.0)); })), (equal(kind3_14854, TX(774)) ? Value(0.72) : (truthy(get(R6_14850, NM(15), SITE(8246))) ? Value(1.5) : ({ const Value t12676[] = {Value(0.82), Value(1.05), f904(4.0, sd_14847, n3_14848, i_14849)}; call(G.mix3_265, undefined, t12676, uint32_t(3)); }))), kind3_14854, i_14849, f904(5.0, sd_14847, n3_14848, i_14849)});
}
// function 57020
Value w959(const Call& c) { (void)c;   const Value kit5_15196 = c.fn->held_()[0]; const Value Rh_15211 = c.fn->held_()[1];   
return f962(kit5_15196, TX(780), listed({Value((num(element(Rh_15211, 0.0)) - 0.02)), element(Rh_15211, 1.0)}), false, undefined);
}
// person 60674
Value f1148(Value c2_16287, Value x_16288, Value y_16289, Value m3_16290, Value o_16291) { Globals& G = *now_; if (missing(o_16291)) o_16291 = Value(object()); 
Value n3_16292 = ({ const Value t17814 = get(o_16291, NM(1062), SITE(11290)); !t17814.none() ? t17814 : ({ const Value t17813[] = {o_16291}; call(G.own4_1962, undefined, t17813, uint32_t(1)); }); }); bool going2_16293 = ({ Value t17815 = get(o_16291, NM(496), SITE(11291)); !equal(t17815, ({ 0.0; undefined; })); }); Value has10_16294 = (({ Value t17818 = get(o_16291, NM(84), SITE(11294)); isIn(t17818, G.HAS_1961); }) ? ({ Value t17816 = G.HAS_1961; element(t17816, get(o_16291, NM(84), SITE(11292))); }) : ({ const Value t17817 = get(o_16291, NM(84), SITE(11293)); truthy(t17817) ? t17817 : ({ 0.0; undefined; }); })); Value q2_16295 = ({ Obj* t17819 = object(4); copyInto(t17819, o_16291); t17819->put(NM(84), has10_16294); t17819->put(NM(510), ((equal(get(o_16291, NM(84), SITE(11296)), TX(511)) || equal(get(o_16291, NM(84), SITE(11297)), TX(1070))) ? ({ const Value t17820 = get(o_16291, NM(510), SITE(11295)); truthy(t17820) ? t17820 : TX(1069); }) : ({ 0.0; undefined; }))); t17819->put(NM(502), ({ Value t17822 = ({ const Value t17821 = get(o_16291, NM(502), SITE(11298)); truthy(t17821) ? t17821 : Value(0.0); }); add(t17822, Value((num(n3_16292) * 0.37))); })); Value{t17819}; });
if ((equal(get(o_16291, NM(361), SITE(11299)), TX(501)) || going2_16293)) {
(void)({ const Value t17823 = TX(500); set(q2_16295, NM(361), t17823, SITE(11300)); t17823; });
} else {
if ((!truthy(get(o_16291, NM(361), SITE(11301))) || equal(get(o_16291, NM(361), SITE(11302)), TX(500)))) {
(void)({ const Value t17826 = (equal(get(o_16291, NM(84), SITE(11308)), TX(1075)) ? TX(1071) : (equal(get(o_16291, NM(84), SITE(11307)), TX(1074)) ? TX(1072) : (equal(get(o_16291, NM(84), SITE(11306)), TX(774)) ? TX(1073) : (truthy(({ const Value t17825 = get(o_16291, NM(84), SITE(11304)); truthy(t17825) ? t17825 : get(o_16291, NM(511), SITE(11305)); })) ? TX(500) : ({ Value t17824 = G.IDLE_1960; element(t17824, Jmod(num(n3_16292), num(lengthOf(G.IDLE_1960, SITE(11303))))); }))))); set(q2_16295, NM(361), t17826, SITE(11309)); t17826; });
} else {
if ((equal(get(o_16291, NM(361), SITE(11310)), TX(1076)) && equal(get(o_16291, NM(84), SITE(11311)), TX(1077)))) {
(void)({ const Value t17827 = TX(617); set(q2_16295, NM(361), t17827, SITE(11312)); t17827; });
}
}
}
if (truthy(get(o_16291, NM(1063), SITE(11313)))) {
(void)({ const Value t17829 = ({ const Value t17828 = listed({Value(0.08), Value(0.37)}); set(q2_16295, NM(881), t17828, SITE(11314)); t17828; }); set(q2_16295, NM(183), t17829, SITE(11315)); t17829; });
} else {
if (truthy(get(o_16291, NM(511), SITE(11316)))) {
(void)({ const Value t17830 = listed({Value(0.2), Value((-0.15))}); set(q2_16295, NM(183), t17830, SITE(11317)); t17830; });
} else {
if (truthy(get(o_16291, NM(214), SITE(11318)))) {
(void)({ const Value t17831 = listed({Value(0.48), Value((-0.12))}); set(q2_16295, NM(183), t17831, SITE(11319)); t17831; });
} else {
if (equal(get(o_16291, NM(84), SITE(11320)), TX(1078))) {
(void)({ const Value t17832 = listed({Value(0.28), Value(0.2)}); set(q2_16295, NM(183), t17832, SITE(11321)); t17832; });
} else {
if ((equal(get(o_16291, NM(84), SITE(11322)), TX(774)) && going2_16293)) {
(void)({ const Value t17833 = listed({Value(0.3), Value(0.14)}); set(q2_16295, NM(183), t17833, SITE(11323)); t17833; });
}
}
}
}
}
(void)f931(c2_16287, x_16288, y_16289, m3_16290, q2_16295);
return undefined;
}
Value w1148(const Call& c) { (void)c;  return Value(f1148(c[0], c[1], c[2], c[3], c[4])); }
// function 61818
Value w1201(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16510 = c.fn->held_()[0]; const Value p_16515 = c.fn->held_()[1]; const Value css12_16512 = c.fn->held_()[2]; const Value I2_16527 = c.fn->held_()[3]; const Value T6_16505 = c.fn->held_()[4]; const Value n3_16517 = c.fn->held_()[5];   
Value V5_16653 = ({ const Value t18754[] = {add(get(G.IN_2056, NM(149), SITE(11860)), Value(0.28))}; call(box11_16510, undefined, t18754, uint32_t(1)); });
(void)({ const Value t18755 = V5_16653; ({ const Value t18756[] = {Value((num(get(p_16515, NM(790), SITE(11861))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1180(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18755, NM(120), SITE(11862), t18756, uint32_t(5)); }); });
(void)({ const Value t18757 = V5_16653; ({ const Value t18758[] = {Value((num(get(p_16515, NM(790), SITE(11863))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1180(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18757, NM(120), SITE(11864), t18758, uint32_t(6)); }); });
(void)({ const Value t18759 = V5_16653; ({ const Value t18760[] = {Value((num(get(p_16515, NM(790), SITE(11865))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1180(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18759, NM(120), SITE(11866), t18760, uint32_t(6)); }); });
return undefined;
}
// oldPump 62414
Value w1219(const Call& c) { (void)c;     Value K2_16775 = c[0]; Value B14_16776 = c[1]; Value T6_16777 = c[2]; Value x_16778 = c[3]; const Value t18965 = listOf(c[4]); Value body3_16779 = element(t18965, 0.0); Value stripe_16780 = element(t18965, 1.0); Value n3_16781 = c[5]; 
Value P15_16782 = get(T6_16777, NM(876), SITE(12025));
(void)({ const Value t18966 = B14_16776; ({ const Value t18967[] = {listed({listed({Value((num(x_16778) - 0.36)), Value(0.14)}), listed({Value((num(x_16778) - 0.36)), Value(1.45)}), listed({Value((num(x_16778) - 0.22)), Value(1.66)}), listed({add(x_16778, Value(0.22)), Value(1.66)}), listed({add(x_16778, Value(0.36)), Value(1.45)}), listed({add(x_16778, Value(0.36)), Value(0.14)})}), ({ const Value t18968[] = {body3_16779}; call(P15_16782, undefined, t18968, uint32_t(1)); })}; invoke(t18966, NM(581), SITE(12026), t18967, uint32_t(2)); }); });
(void)({ const Value t18969 = B14_16776; ({ const Value t18970[] = {Value((num(x_16778) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t18971[] = {stripe_16780}; call(P15_16782, undefined, t18971, uint32_t(1)); }), Value(false)}; invoke(t18969, NM(120), SITE(12027), t18970, uint32_t(6)); }); });
(void)({ const Value t18972 = B14_16776; ({ const Value t18973[] = {x_16778, Value(1.28), Value(0.2), ({ const Value t18974[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_16782, undefined, t18974, uint32_t(1)); })}; invoke(t18972, NM(349), SITE(12028), t18973, uint32_t(4)); }); });
(void)({ const Value t18975 = B14_16776; ({ const Value t18976[] = {listed({listed({listed({x_16778, Value(1.28)}), listed({add(x_16778, Value((0.1 * std::cos(((num(n3_16781) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t18975, NM(210), SITE(12029), t18976, uint32_t(4)); }); });
(void)({ const Value t18977 = B14_16776; ({ const Value t18978[] = {x_16778, Value(1.86), Value(0.22), ({ const Value t18979 = K2_16775; ({ const Value t18980[] = {({ const Value t18981 = K2_16775; ({ const Value t18982[] = {({ const Value t18983[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_16782, undefined, t18983, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K2_16775, NM(207), SITE(12030)), NM(65), SITE(12031)))))}; invoke(t18981, NM(556), SITE(12032), t18982, uint32_t(3)); }); })}; invoke(t18979, NM(555), SITE(12033), t18980, uint32_t(1)); }); })}; invoke(t18977, NM(349), SITE(12034), t18978, uint32_t(4)); }); });
return undefined;
}
// playground 63555
Value f1320(Value K2_17295, Value B14_17296, Value P15_17297, Value r4_17298) { Globals& G = *now_; 
Value wood5_17299 = ({ const Value t20054[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17297, undefined, t20054, uint32_t(1)); }); Value red_17300 = ({ const Value t20055[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17297, undefined, t20055, uint32_t(1)); }); double a2_17301 = ({ double t20062 = std::sin((num(get(K2_17295, NM(502), SITE(12761))) * 1.9)); (t20062 * num(({ const Value t20056[] = {Value((num(({ const Value t20061 = ({ const Value t20060 = ({ Value t20058; t20058 = ({ const Value t20059 = get(get(K2_17295, NM(501), SITE(12762)), NM(578), SITE(12763)); if (t20059.none()) goto L20057; get(t20059, NM(1110), SITE(12764)); }); L20057: t20058; }); !t20060.none() ? t20060 : get(get(K2_17295, NM(501), SITE(12765)), NM(578), SITE(12766)); }); !t20061.none() ? t20061 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20056, uint32_t(3)); }))); });
(void)({ const Value t20063 = B14_17296; ({ const Value t20064[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17296, NM(302), SITE(12767)))))), Value(1.0), wood5_17299}; invoke(t20063, NM(210), SITE(12768), t20064, uint32_t(4)); }); });
for (Walk t20065(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20065.next();) { const Value t20066 = listOf(t20065.now()); Value x_17302 = element(t20066, 0.0); Value k_17303 = element(t20066, 1.0);
{
Value X_17304 = add(x_17302, Value((1.7 * std::sin((a2_17301 * num(k_17303)))))); double Y_17305 = (2.2 - (1.7 * std::cos((a2_17301 * num(k_17303)))));
(void)({ const Value t20067 = B14_17296; ({ const Value t20068[] = {listed({listed({listed({Value((num(x_17302) - 0.14)), Value(2.2)}), listed({Value((num(X_17304) - 0.14)), Value(Y_17305)})}), listed({listed({add(x_17302, Value(0.14)), Value(2.2)}), listed({add(X_17304, Value(0.14)), Value(Y_17305)})})}), Value(1.0), Value(0.8)}; invoke(t20067, NM(210), SITE(12769), t20068, uint32_t(3)); }); });
(void)({ const Value t20069 = B14_17296; ({ const Value t20070[] = {Value((num(X_17304) - 0.22)), Value((Y_17305 - 0.04)), Value(0.44), Value(0.07), red_17300}; invoke(t20069, NM(120), SITE(12770), t20070, uint32_t(5)); }); });
}
}
(void)({ const Value t20071 = B14_17296; ({ const Value t20072[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17299, Value(false)}; invoke(t20071, NM(120), SITE(12771), t20072, uint32_t(6)); }); });
(void)({ const Value t20073 = B14_17296; ({ const Value t20074[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17299, Value(false)}; invoke(t20073, NM(120), SITE(12772), t20074, uint32_t(6)); }); });
(void)({ const Value t20075 = B14_17296; ({ const Value t20076[] = {({ const Value t20077 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20078[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20077, NM(16), SITE(12773), t20078, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20075, NM(210), SITE(12774), t20076, uint32_t(3)); }); });
(void)({ const Value t20079 = B14_17296; ({ const Value t20080[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17300}; invoke(t20079, NM(581), SITE(12775), t20080, uint32_t(2)); }); });
(void)({ r4_17298; undefined; });
return undefined;
}
// function 63928
Value w1338(const Call& c) { (void)c;   const Value S44_17364 = c.fn->held_()[0];  Value a2_17367 = c[0]; Value i_17368 = c[1]; 
return ({ const Value t20565 = a2_17367; ({ const Value t20566[] = {Value(({ Value t20567 = get(S44_17364, NM(7), SITE(12974)); (num(t20567) - (num(i_17368) * 0.9)); })), get(S44_17364, NM(493), SITE(12975)), made(SHAPE(270), {Value(1.7)})}; invoke(t20565, NM(1127), SITE(12976), t20566, uint32_t(3)); }); });
}
// function 63986
Value w1349(const Call& c) { (void)c;   const Value S44_17390 = c.fn->held_()[0];  Value a2_17394 = c[0]; Value i_17395 = c[1]; 
return ({ const Value t20739 = a2_17394; ({ const Value t20740[] = {Value(({ double t20741 = (num(get(S44_17390, NM(7), SITE(13093))) - 3.0); (t20741 + (num(i_17395) * 3.0)); })), get(S44_17390, NM(493), SITE(13094))}; invoke(t20739, NM(1127), SITE(13095), t20740, uint32_t(2)); }); });
}
// function 64747
Value w1487(const Call& c) { (void)c;     Value a2_17669 = c[0]; 
return ({ const Value t22352 = ({ 0.0; undefined; }); set(a2_17669, NM(84), t22352, SITE(14221)); t22352; });
}
// function 65101
static Sleeper g1548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17793 = c[0]; 
Value a2_17794 = ({ const Value t23180 = S44_17793; ({ const Value t23181[] = {TX(1168), TX(13)}; invoke(t23180, NM(1129), SITE(14720), t23181, uint32_t(2)); }); }); Value k_17795 = ({ const Value t23182 = S44_17793; ({ const Value t23183[] = {TX(1574), TX(13)}; invoke(t23182, NM(1129), SITE(14721), t23183, uint32_t(2)); }); }); Value m3_17796 = ({ const Value t23184 = S44_17793; ({ const Value t23185[] = {({ const Value t23186 = S44_17793; ({ const Value t23187[] = {TX(1119), TX(1342)}; invoke(t23186, NM(1128), SITE(14722), t23187, uint32_t(2)); }); }), TX(13)}; invoke(t23184, NM(1129), SITE(14723), t23185, uint32_t(2)); }); });
(void)({ const Value t23188 = m3_17796; const Value t23190 = get(t23188, NM(7), SITE(14724)); const double t23191 = (num(t23190) - 1.4); set(t23188, NM(7), Value(t23191), SITE(14725)); t23191; });
(void)(co_await Each{({ const Value t23192 = S44_17793; ({ const Value t23193[] = {({ const Value t23194 = a2_17794; ({ const Value t23195[] = {Value((num(get(S44_17793, NM(7), SITE(14726))) - 0.8)), get(S44_17793, NM(493), SITE(14727))}; invoke(t23194, NM(1127), SITE(14728), t23195, uint32_t(2)); }); }), ({ const Value t23196 = k_17795; ({ const Value t23197[] = {add(get(S44_17793, NM(7), SITE(14729)), Value(0.7)), get(S44_17793, NM(493), SITE(14730))}; invoke(t23196, NM(1127), SITE(14731), t23197, uint32_t(2)); }); }), ({ const Value t23198 = m3_17796; ({ const Value t23199[] = {Value((num(get(S44_17793, NM(7), SITE(14732))) - 2.0)), get(S44_17793, NM(493), SITE(14733))}; invoke(t23198, NM(1127), SITE(14734), t23199, uint32_t(2)); }); })}; invoke(t23192, NM(292), SITE(14735), t23193, uint32_t(3)); }); })});
(void)({ const double t23200 = 1.0; set(a2_17794, NM(370), Value(t23200), SITE(14736)); t23200; });
Value b_17797 = ({ const Value t23201 = S44_17793; ({ const Value t23202[] = {TX(1575), get(a2_17794, NM(7), SITE(14737)), Value((num(get(S44_17793, NM(493), SITE(14738))) - 0.1)), made(SHAPE(320), {Value(3.0), Value(1.0)})}; invoke(t23201, NM(411), SITE(14739), t23202, uint32_t(4)); }); });
(void)({ const Value t23203 = S44_17793; ({ const Value t23204[] = {({ const Value t23205 = m3_17796; ({ const Value t23206[] = {TX(498), Value(14.0), made(SHAPE(181), {TX(498)})}; invoke(t23205, NM(1131), SITE(14740), t23206, uint32_t(3)); }); })}; invoke(t23203, NM(453), SITE(14741), t23204, uint32_t(1)); }); });
(void)({ const Value t23207 = S44_17793; ({ const Value t23208[] = {({ const Value t23209 = a2_17794; ({ const Value t23210[] = {TX(1375), Value(14.0)}; invoke(t23209, NM(1131), SITE(14742), t23210, uint32_t(2)); }); })}; invoke(t23207, NM(453), SITE(14743), t23208, uint32_t(1)); }); });
{ double i_17798 = 0.0;
for (; (i_17798 < 5.0); (i_17798 = (i_17798 + 1.0))) {
{
(void)(co_await Each{({ const Value t23212 = k_17795; ({ const Value t23213[] = {({ Value t23216 = get(S44_17793, NM(7), SITE(14744)); add(t23216, ({ const Value t23214 = S44_17793; ({ const Value t23215[] = {Value(0.2), Value(2.2)}; invoke(t23214, NM(126), SITE(14745), t23215, uint32_t(2)); }); })); }), get(S44_17793, NM(493), SITE(14746)), made(SHAPE(281), {Value(true)})}; invoke(t23212, NM(1127), SITE(14747), t23213, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23217 = k_17795; ({ const Value t23218[] = {TX(1404), ({ const Value t23219 = S44_17793; ({ const Value t23220[] = {Value(1.2), Value(2.2)}; invoke(t23219, NM(126), SITE(14748), t23220, uint32_t(2)); }); })}; invoke(t23217, NM(1131), SITE(14749), t23218, uint32_t(2)); }); })});
if (truthy(({ const Value t23221 = S44_17793; ({ const Value t23222[] = {Value(0.5)}; invoke(t23221, NM(124), SITE(14750), t23222, uint32_t(1)); }); }))) {
(void)({ const Value t23223 = S44_17793; ({ const Value t23224[] = {TX(1412), Value((-18.0)), k_17795}; invoke(t23223, NM(1113), SITE(14751), t23224, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23225 = true; set(b_17797, NM(1135), Value(t23225), SITE(14752)); t23225; });
(void)(co_await Each{({ const Value t23226 = S44_17793; ({ const Value t23227[] = {({ const Value t23228 = a2_17794; ({ const Value t23229[] = {Value(1.0)}; invoke(t23228, NM(143), SITE(14753), t23229, uint32_t(1)); }); }), ({ const Value t23230 = k_17795; ({ const Value t23231[] = {Value(1.0)}; invoke(t23230, NM(143), SITE(14754), t23231, uint32_t(1)); }); }), ({ const Value t23232 = m3_17796; ({ const Value t23233[] = {Value(1.0)}; invoke(t23232, NM(143), SITE(14755), t23233, uint32_t(1)); }); })}; invoke(t23226, NM(292), SITE(14756), t23227, uint32_t(3)); }); })});
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65404
Value w1575(const Call& c) { (void)c;   const Value S44_17871 = c.fn->held_()[0];  Value r4_17877 = c[0]; Value i_17878 = c[1]; 
return ({ const Value t23861 = r4_17877; ({ const Value t23862[] = {Value(({ double t23863 = (num(get(S44_17871, NM(7), SITE(15205))) - 0.3); (t23863 - (num(i_17878) * 0.5)); })), Value((num(get(S44_17871, NM(493), SITE(15206))) - 0.06)), made(SHAPE(270), {Value(1.0)})}; invoke(t23861, NM(1127), SITE(15207), t23862, uint32_t(3)); }); });
}
// function 66687
static Sleeper g1727(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18233 = c[0]; 
Value T6_18234 = ({ const Value t26428 = get(S44_18233, NM(1083), SITE(16924)); ({ const Value t26429[] = {S44_18233, get(S44_18233, NM(7), SITE(16925))}; invoke(t26428, NM(1165), SITE(16926), t26429, uint32_t(2)); }); });
if (!truthy(T6_18234)) {
co_return undefined;
}
const Value t26431 = listOf(({ const Value t26430[] = {T6_18234}; call(G.seats2_2139, undefined, t26430, uint32_t(1)); })); Value p_18235 = element(t26431, 0.0); Value q2_18236 = element(t26431, 1.0); Value a2_18237 = ({ const Value t26432 = S44_18233; ({ const Value t26433[] = {({ const Value t26434 = S44_18233; ({ const Value t26435[] = {TX(1165), TX(1119)}; invoke(t26434, NM(1128), SITE(16927), t26435, uint32_t(2)); }); }), TX(13)}; invoke(t26432, NM(1129), SITE(16928), t26433, uint32_t(2)); }); }); Value b_18238 = ({ const Value t26436 = S44_18233; ({ const Value t26437[] = {TX(1342), TX(13)}; invoke(t26436, NM(1129), SITE(16929), t26437, uint32_t(2)); }); });
(void)({ const Value t26438 = b_18238; const Value t26440 = get(t26438, NM(7), SITE(16930)); const double t26441 = (num(t26440) - 0.9); set(t26438, NM(7), Value(t26441), SITE(16931)); t26441; });
(void)(co_await Each{({ const Value t26442 = S44_18233; ({ const Value t26443[] = {({ const Value t26444 = a2_18237; ({ const Value t26445[] = {element(p_18235, 0.0), element(p_18235, 1.0)}; invoke(t26444, NM(1127), SITE(16932), t26445, uint32_t(2)); }); }), ({ const Value t26446 = b_18238; ({ const Value t26447[] = {element(q2_18236, 0.0), element(q2_18236, 1.0)}; invoke(t26446, NM(1127), SITE(16933), t26447, uint32_t(2)); }); })}; invoke(t26442, NM(292), SITE(16934), t26443, uint32_t(2)); }); })});
(void)({ const Value t26448 = element(p_18235, 2.0); set(a2_18237, NM(370), t26448, SITE(16935)); t26448; });
(void)({ const Value t26449 = element(q2_18236, 2.0); set(b_18238, NM(370), t26449, SITE(16936)); t26449; });
(void)({ const Value t26451 = ({ const Value t26450 = TX(1201); set(a2_18237, NM(361), t26450, SITE(16937)); t26450; }); set(a2_18237, NM(723), t26451, SITE(16938)); t26451; });
(void)({ const Value t26452 = TX(1200); set(a2_18237, NM(84), t26452, SITE(16939)); t26452; });
(void)({ const Value t26454 = ({ const Value t26453 = TX(1320); set(b_18238, NM(361), t26453, SITE(16940)); t26453; }); set(b_18238, NM(723), t26454, SITE(16941)); t26454; });
Value off3_18239 = ({ const Value t26455 = S44_18233; ({ const Value t26456[] = {TX(1200), a2_18237, Value((-19.0))}; invoke(t26455, NM(1144), SITE(16942), t26456, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26457 = b_18238; ({ const Value t26458[] = {TX(1464), Value(8.0)}; invoke(t26457, NM(1131), SITE(16943), t26458, uint32_t(2)); }); })});
Value c2_18240 = ({ const Value t26459 = S44_18233; ({ const Value t26460[] = {TX(1131), TX(9)}; invoke(t26459, NM(1129), SITE(16944), t26460, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26461 = c2_18240; ({ const Value t26462[] = {add(get(T6_18234, NM(7), SITE(16945)), Value(2.4)), Value(24.0)}; invoke(t26461, NM(1127), SITE(16946), t26462, uint32_t(2)); }); })});
(void)({ const double t26463 = (-1.0); set(c2_18240, NM(370), Value(t26463), SITE(16947)); t26463; });
(void)(co_await Each{({ const Value t26464 = c2_18240; ({ const Value t26465[] = {TX(1428), Value(6.0)}; invoke(t26464, NM(1131), SITE(16948), t26465, uint32_t(2)); }); })});
if (truthy(({ const Value t26466 = S44_18233; ({ const Value t26467[] = {Value(0.6)}; invoke(t26466, NM(124), SITE(16949), t26467, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26468 = c2_18240; ({ const Value t26469[] = {TX(1427), Value(9.0)}; invoke(t26468, NM(1131), SITE(16950), t26469, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26470 = c2_18240; ({ const Value t26471[] = {TX(1261), Value(1.6)}; invoke(t26470, NM(1131), SITE(16951), t26471, uint32_t(2)); }); })});
(void)({ const Value t26472 = S44_18233; ({ const Value t26473[] = {({ const Value t26474 = c2_18240; ({ const Value t26475[] = {Value(1.0)}; invoke(t26474, NM(143), SITE(16952), t26475, uint32_t(1)); }); })}; invoke(t26472, NM(453), SITE(16953), t26473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26476 = b_18238; ({ const Value t26477[] = {TX(1320), ({ const Value t26478 = S44_18233; ({ const Value t26479[] = {Value(12.0), Value(26.0)}; invoke(t26478, NM(126), SITE(16954), t26479, uint32_t(2)); }); })}; invoke(t26476, NM(1131), SITE(16955), t26477, uint32_t(2)); }); })});
(void)call(off3_18239, undefined, nullptr, uint32_t(0));
(void)({ const Value t26480 = ({ 0.0; undefined; }); set(a2_18237, NM(84), t26480, SITE(16956)); t26480; });
(void)({ const double t26482 = ({ const double t26481 = 0.0; set(b_18238, NM(723), Value(t26481), SITE(16957)); t26481; }); set(a2_18237, NM(723), Value(t26482), SITE(16958)); t26482; });
(void)({ const Value t26483 = S44_18233; ({ const Value t26484[] = {TX(1419), Value((-24.0)), b_18238}; invoke(t26483, NM(1113), SITE(16959), t26484, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26485 = S44_18233; ({ const Value t26486[] = {({ const Value t26487 = a2_18237; ({ const Value t26488[] = {TX(1178), Value(2.0)}; invoke(t26487, NM(1131), SITE(16960), t26488, uint32_t(2)); }); }), ({ const Value t26489 = b_18238; ({ const Value t26490[] = {TX(1428), Value(2.0)}; invoke(t26489, NM(1131), SITE(16961), t26490, uint32_t(2)); }); })}; invoke(t26485, NM(292), SITE(16962), t26486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26491 = S44_18233; ({ const Value t26492[] = {({ const Value t26493 = a2_18237; ({ const Value t26494[] = {Value((-1.0))}; invoke(t26493, NM(143), SITE(16963), t26494, uint32_t(1)); }); }), ({ const Value t26495 = b_18238; ({ const Value t26496[] = {Value((-1.0))}; invoke(t26495, NM(143), SITE(16964), t26496, uint32_t(1)); }); })}; invoke(t26491, NM(292), SITE(16965), t26492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1727(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1727(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68955
static Sleeper g1854(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18648 = c.fn->held_()[0]; const Value i_18656 = c.fn->held_()[1]; const Value a2_18655 = c.fn->held_()[2]; const Value p_18654 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29079 = S44_18648; ({ const Value t29080[] = {Value((num(i_18656) * 0.3))}; invoke(t29079, NM(1069), SITE(18644), t29080, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29081 = a2_18655; ({ const Value t29082[] = {p_18654, Value((4.2 - (num(i_18656) * 0.3))), made(SHAPE(272), {Value(1.0)})}; invoke(t29081, NM(1131), SITE(18645), t29082, uint32_t(3)); }); })});
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69107
Value w1879(const Call& c) { (void)c;   const Value S44_18716 = c.fn->held_()[0];  Value a2_18724 = c[0]; 
return ({ const Value t29453 = a2_18724; ({ const Value t29454[] = {({ const Value t29455 = S44_18716; ({ const Value t29456[] = {TX(1133), TX(1179), TX(1178)}; invoke(t29455, NM(1128), SITE(18898), t29456, uint32_t(3)); }); }), Value(2.6)}; invoke(t29453, NM(1131), SITE(18899), t29454, uint32_t(2)); }); });
}
// function 69374
Value w1909(const Call& c) { (void)c;   const Value last4_18861 = c.fn->held_()[0];  Value q2_18887 = c[0]; 
return Value(((num(q2_18887) * num(last4_18861)) > 0.0));
}
// wall6 69375
Value f1912(Value x_18891, Value z_18892, Value R6_18864, Value L5_18840) { Globals& G = *now_; 
return ({ const Value t29826 = ({ const Value t29824 = ({ const Value t29823 = ({ const Value t29822 = R6_18864; !truthy(t29822) ? t29822 : Value(less(z_18892, Value(24.42), 1)); }); !truthy(t29823) ? t29823 : Value(less(x_18891, add(get(R6_18864, NM(60), SITE(19161)), Value(0.05)), 1)); }); !truthy(t29824) ? t29824 : Value(less(x_18891, Value((num(get(R6_18864, NM(129), SITE(19162))) - 0.05)), 0)); }); !truthy(t29826) ? t29826 : Value(less(({ const Value t29825[] = {Value((num(x_18891) - num(get(get(L5_18840, NM(1136), SITE(19163)), NM(1073), SITE(19164)))))}; call(G.abs7_2170, undefined, t29825, uint32_t(1)); }), Value(0.9), 1)); });
}
// find2 75476
Value f2020(double a2_20274, double b_20275, Value world_20268, double day17_20269, double el2_20270) { 
if ((({ double t32544 = f2019(a2_20274, world_20268, day17_20269, el2_20270); (t32544 * f2019(b_20275, world_20268, day17_20269, el2_20270)); }) > 0.0)) {
return null;
}
bool up6_20276 = (f2019(b_20275, world_20268, day17_20269, el2_20270) > 0.0);
{ double i_20277 = 0.0;
for (; (i_20277 < 24.0); (i_20277 = (i_20277 + 1.0))) {
{
double m3_20278 = (({ double t32546 = a2_20274; (t32546 + b_20275); }) / 2.0);
if (((f2019(m3_20278, world_20268, day17_20269, el2_20270) > 0.0) == up6_20276)) {
(void)(b_20275 = m3_20278);
} else {
(void)(a2_20274 = m3_20278);
}
}
} }
return Value((({ double t32547 = a2_20274; (t32547 + b_20275); }) / 2.0));
}
// e0 79854
double f2139(Value X_21113, Value world_21089, Value noise4_21098, Value sd_21102, Value calm2_21108) { Globals& G = *now_; 
return ({ double t34249 = ({ double t34247 = (num(({ const Value t34243[] = {({ const Value t34244 = world_21089; ({ const Value t34245[] = {X_21113}; invoke(t34244, NM(497), SITE(22069), t34245, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34243, uint32_t(1)); })) - 0.25); (t34247 - (0.55 * num(({ const Value t34246[] = {sd_21102, Value(1741.0), Value((num(X_21113) / 7.0))}; call(noise4_21098, undefined, t34246, uint32_t(3)); })))); }); (t34249 - ((0.3 * num(({ const Value t34248[] = {sd_21102, Value(1742.0), Value((num(X_21113) / 1.9))}; call(noise4_21098, undefined, t34248, uint32_t(3)); }))) * num(calm2_21108))); });
}
Value w2139(const Call& c) { (void)c; const Value world_21089 = c.fn->held_()[0]; const Value noise4_21098 = c.fn->held_()[1]; const Value sd_21102 = c.fn->held_()[2]; const Value calm2_21108 = c.fn->held_()[3]; return Value(f2139(c[0], world_21089, noise4_21098, sd_21102, calm2_21108)); }
// function 80000
Value w2172(const Call& c) { (void)c;   Box* l_21267 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21268 = c[0]; 
return Value(({ Value t34457 = get(q2_21268, NM(126), SITE(22195)); less(t34457, add(l_21267->v, Value(0.55)), 1); }));
}
// mouth2 83186
Value f2319(Value X_22793, Value za_22794, Value zb_22795, Value Ha_22796, Value Hb_22797, Box* PX_22058, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { 

return listed({f2320((-3.4), za_22794, ({ const Value t38173[] = {Value((num(X_22793) - 3.4))}; call(Ha_22796, undefined, t38173, uint32_t(1)); }), PX_22058, X_22793, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052), f2320(3.4, za_22794, ({ const Value t38174[] = {add(X_22793, Value(3.4))}; call(Ha_22796, undefined, t38174, uint32_t(1)); }), PX_22058, X_22793, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052), f2320(3.4, zb_22795, ({ const Value t38175[] = {add(X_22793, Value(3.4))}; call(Hb_22797, undefined, t38175, uint32_t(1)); }), PX_22058, X_22793, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052), f2320((-3.4), zb_22795, ({ const Value t38176[] = {Value((num(X_22793) - 3.4))}; call(Hb_22797, undefined, t38176, uint32_t(1)); }), PX_22058, X_22793, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)});
}
// top3 84155
Value f2412(double i_23470, Value world_22024, double gap3_23459, Box* PX_22058, double z_23454, Box* RG_22036, Value st6_22025, Box* land2_22040, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, bool pole3_23455, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double X_23471 = ((i_23470 + (0.15 * num(({ const Value t39784[] = {get(world_22024, NM(492), SITE(25276)), Value(640.0), Value(i_23470)}; call(G.hash_268, undefined, t39784, uint32_t(3)); })))) * gap3_23459); Value x_23472 = f2571(Value(X_23471), Value(z_23454), carX_22053, s2_22045, f3_22043, dz_22035); Value G22_23473 = ({ const Value t39787 = element(RG_22036->v, get(({ const Value t39785 = world_22024; ({ const Value t39786[] = {Value(X_23471), get(st6_22025, NM(174), SITE(25277))}; invoke(t39785, NM(81), SITE(25278), t39786, uint32_t(2)); }); }), NM(650), SITE(25279))); truthy(t39787) ? t39787 : Value(object()); }); Value H7_23474 = ({ const Value t39788 = land2_22040->v; ({ const Value t39789[] = {Value(X_23471), Value(z_23454)}; invoke(t39788, NM(81), SITE(25280), t39789, uint32_t(2)); }); }); Value dry7_23475 = ({ const Value t39797 = ({ const Value t39792 = f2411(X_23471, world_22024, pole3_23455, st6_22025); !truthy(t39792) ? t39792 : Value(!truthy(({ const Value t39790 = get(land2_22040->v, NM(615), SITE(25281)); ({ const Value t39791[] = {Value(X_23471), Value(z_23454)}; invoke(t39790, NM(754), SITE(25282), t39791, uint32_t(2)); }); }))); }); !truthy(t39797) ? t39797 : Value(less(H7_23474, (truthy(get(G22_23473, NM(724), SITE(25288))) ? Value((Jmax(0.0, num(({ const Value t39796 = ({ Value t39794; t39794 = ({ const Value t39795 = get(G22_23473, NM(701), SITE(25283)); if (t39795.none()) goto L39793; get(t39795, NM(702), SITE(25284)); }); L39793: t39794; }); truthy(t39796) ? t39796 : Value(0.0); }))) + 0.5)) : (truthy(get(G22_23473, NM(701), SITE(25287))) ? add(get(get(G22_23473, NM(701), SITE(25285)), NM(702), SITE(25286)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23472, Value((f2572(H7_23474, Value(z_23454), yh_22055, H0_22052, f3_22043, dz_22035) + 1.0)), Value(X_23471), dry7_23475});
}
// little_ 84770
Value f2438(Value q2_23704, Box* f3_22043, Box* dz_22035, Box* PX_22058, Box* PY_22059, Value world_22024, Box* land2_22040, Box* line10_22119, Box* airy2_22121, Box* tone3_22123, Box* L5_22080, Box* c2_22022, Box* SOFT11_22083, Box* herd_22251, Box* time_22037, Box* here3_22050, Box* dust2_22252, Box* veh_22293, Box* turn8_22039, Box* white2_22074, Box* blinkOn_22253, Box* folk4_22247, Box* looks_22246, Box* RG_22036, Box* v_22032, Box* s2_22045, Box* frost_22113, Box* LEAFS2_22108, Box* stroll2_22248, Value st6_22025, Box* carX_22053, Box* yh_22055, Box* H0_22052, Box* keep4_22134, Box* big4_22127, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Value box11_22023, Box* right2_22057, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* lives_22243, Box* animal_22249, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130, Box* WX_22081, Box* note2_22128, Box* rests_22026, Box* gone__22038, Box* snowy7_22112, Box* mo_22029, Box* need3_22088, Box* LIT6_22165, Box* facing_22067, Box* w_22027) { Globals& G = *now_; 
const Value t40628 = q2_23704; needObject(t40628); Value z_23705 = get(t40628, NM(493), SITE(25748)); Value r4_23706 = get(t40628, NM(61), SITE(25749)); Value name_23707 = get(t40628, NM(91), SITE(25750)); double m3_23708 = (num(f3_22043->v) / num(add(z_23705, dz_22035->v))); Value X_23709 = get(q2_23704, NM(103), SITE(25751)); Value at19_23710 = Value(function(w2439, "at19", 1, {Value(reinterpret_cast<uint64_t>(PX_22058), 0), z_23705, Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2)); Value ink2_23711 = ({ const Value t40629[] = {line10_22119->v, Value((0.66 * (1.0 - (f2590(z_23705, st6_22025, here3_22050) * 0.8))))}; call(G.css2_2554, undefined, t40629, uint32_t(2)); }); Value fill_23712 = Value(function(w2440, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_22123), 0), z_23705, Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)); const Value t40631 = listOf((truthy(({ const bool t40630 = less(z_23705, Value(52.0), 3); !t40630 ? Value(t40630) : element(G.SPAN2_2662, name_23707); })) ? listed({f2571(X_23709, z_23705, carX_22053, s2_22045, f3_22043, dz_22035), Value((f2572(f2414(name_23707, X_23709, z_23705, st6_22025, land2_22040), z_23705, yh_22055, H0_22052, f3_22043, dz_22035) + 1.0))}) : f2439(X_23709, PX_22058, z_23705, PY_22059, world_22024, land2_22040, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052))); Value x_23713 = element(t40631, 0.0); Value y_23714 = element(t40631, 1.0);
(void)({ const Value t40632 = c2_22022->v; invoke(t40632, NM(35), SITE(25752), nullptr, uint32_t(0)); });
Value shade10_23715 = Value(function(w2441, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22083), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(m3_23708)}, 2)); Value put7_23716 = Value(function(w2442, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(m3_23708), ink2_23711, fill_23712, Value(reinterpret_cast<uint64_t>(tone3_22123), 0), z_23705, Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)); Value field5_23717 = Value(function(w2443, "field5", 1, {z_23705, world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0)}, 2)); Value own10_23718 = ({ Value t40634; t40634 = ({ const Value t40635 = get(get(world_22024, NM(104), SITE(25753)), NM(1557), SITE(25754)); if (t40635.none()) goto L40633; element(t40635, name_23707); }); L40633: t40634; });
if (truthy(own10_23718)) {
(void)({ const Value t40636[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), q2_23704, made(SHAPE(474), {x_23713, y_23714, Value(m3_23708), X_23709, z_23705, r4_23706, at19_23710, ink2_23711, fill_23712, shade10_23715, put7_23716, field5_23717})}; call(own10_23718, undefined, t40636, uint32_t(3)); });
} else {
if (equal(name_23707, TX(2002))) {
{
double n3_23733 = double(i32((4.0 + (num(({ const Value t40637[] = {Value(1.0)}; call(r4_23706, undefined, t40637, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23734 = 0.0;
for (; (j_23734 < n3_23733); (j_23734 = (j_23734 + 1.0))) {
{
const Value t40641 = listOf(f2439(({ Value t40640 = add(X_23709, Value(((j_23734 - (n3_23733 / 2.0)) * 7.0))); add(t40640, Value((4.0 * num(({ const Value t40639[] = {Value(971.0), Value(j_23734), get(q2_23704, NM(495), SITE(25755))}; call(G.hash_268, undefined, t40639, uint32_t(3)); }))))); }), PX_22058, z_23705, PY_22059, world_22024, land2_22040, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); Value x12_23735 = element(t40641, 0.0); Value y12_23736 = element(t40641, 1.0);
bool side8_23737 = less(({ const Value t40642[] = {Value(972.0), Value(j_23734), get(q2_23704, NM(495), SITE(25756))}; call(G.hash_268, undefined, t40642, uint32_t(3)); }), Value(0.45), 0); Value straw3_23738 = ({ Value t40643 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t40643, double(i32(j_23734) & i32(1.0))); });
(void)f2441(x12_23735, y12_23736, Value((side8_23737 ? 0.75 : 0.7)), L5_22080, SOFT11_22083, c2_22022, m3_23708);
(void)f2442((side8_23737 ? TX(2003) : TX(2004)), x12_23735, y12_23736, straw3_23738, undefined, c2_22022, m3_23708, ink2_23711, fill_23712, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050);
}
} }
}
} else {
if (truthy(element(G.HERD_2673, name_23707))) {
(void)f2454(q2_23704, name_23707, undefined, L5_22080, c2_22022, WX_22081, here3_22050, time_22037, s2_22045, v_22032, land2_22040, animal_22249, lampK_22090, glare2_22097, PX_22058, PY_22059, f3_22043, dz_22035, note2_22128, box11_22023, right2_22057, world_22024, tone3_22123, airy2_22121, line10_22119, carX_22053, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
} else {
if (equal(name_23707, TX(180))) {
{
double T7_23739 = 66.0; double u_23740 = Jmod(num(({ double t40645 = (num(time_22037->v) / T7_23739); add(Value(t40645), ({ const Value t40644[] = {Value(1.0)}; call(r4_23706, undefined, t40644, uint32_t(1)); })); })), 2.0); double on14_23741 = ((u_23740 < 1.0) ? u_23740 : (2.0 - u_23740)); double dir_23742 = ((u_23740 < 1.0) ? 1.0 : (-1.0)); double X12_23743 = ((num(X_23709) - 90.0) + (180.0 * on14_23741));
if (less(get(here3_22050->v, NM(754), SITE(25757)), Value(0.3), 0)) {
(void)f2456(Value((X12_23743 - (dir_23742 * 2.5))), field5_23717, z_23705, Value(dir_23742), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_22043, dz_22035, time_22037, c2_22022, PX_22058, PY_22059, tone3_22123, L5_22080, here3_22050, carX_22053, s2_22045, yh_22055, H0_22052, ground8_22116, airy2_22121, st6_22025);
}
(void)f2528(made(SHAPE(475), {(less(({ const Value t40646[] = {Value(3.0)}; call(r4_23706, undefined, t40646, uint32_t(1)); }), Value(0.5), 0) ? TX(179) : TX(180)), (less(({ const Value t40647[] = {Value(3.0)}; call(r4_23706, undefined, t40647, uint32_t(1)); }), Value(0.5), 0) ? TX(181) : TX(2)), Value(X12_23743), Value(dir_23742), Value(2.7), Value(5.0), (less(({ const Value t40648[] = {Value(2.0)}; call(r4_23706, undefined, t40648, uint32_t(1)); }), Value(0.5), 0) ? TX(2005) : TX(2006)), Value((180.0 * on14_23741)), Value(1.0)}), z_23705, field5_23717, undefined, note2_22128, c2_22022, rests_22026, f3_22043, dz_22035, world_22024, tone3_22123, L5_22080, airy2_22121, pale2_22118, time_22037, PX_22058, PY_22059, mo_22029, need3_22088, LIT6_22165, near15_22174, carX_22053, s2_22045, yh_22055, H0_22052, facing_22067, sunX_22064, w_22027, st6_22025, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130);
}
} else {
if (equal(name_23707, TX(1821))) {
{
double u_23744 = Jmod(num(({ double t40650 = (num(time_22037->v) / 95.0); add(Value(t40650), ({ const Value t40649[] = {Value(1.0)}; call(r4_23706, undefined, t40649, uint32_t(1)); })); })), 2.0); double dir_23745 = ((u_23744 < 1.0) ? 1.0 : (-1.0)); double X12_23746 = (num(add(X_23709, Value((((u_23744 < 1.0) ? u_23744 : (2.0 - u_23744)) * 640.0)))) - 320.0);
(void)f2456(Value((X12_23746 - (dir_23745 * 2.0))), field5_23717, z_23705, Value(dir_23745), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_22043, dz_22035, time_22037, c2_22022, PX_22058, PY_22059, tone3_22123, L5_22080, here3_22050, carX_22053, s2_22045, yh_22055, H0_22052, ground8_22116, airy2_22121, st6_22025);
(void)f2528(made(SHAPE(476), {TX(1735), Value(X12_23746), Value(dir_23745), Value(6.7), Value(5.2), TX(2007), Value((640.0 * ((u_23744 < 1.0) ? u_23744 : (2.0 - u_23744))))}), z_23705, field5_23717, undefined, note2_22128, c2_22022, rests_22026, f3_22043, dz_22035, world_22024, tone3_22123, L5_22080, airy2_22121, pale2_22118, time_22037, PX_22058, PY_22059, mo_22029, need3_22088, LIT6_22165, near15_22174, carX_22053, s2_22045, yh_22055, H0_22052, facing_22067, sunX_22064, w_22027, st6_22025, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130);
}
} else {
if (equal(name_23707, TX(1421))) {
{
double u_23747 = Jmod(num(({ Value t40652 = add(TX(1421), Value(double(i32((num(({ const Value t40651[] = {Value(1.0)}; call(r4_23706, undefined, t40651, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2570(t40652, Value((1.2 + (0.35 * num(get(here3_22050->v, NM(600), SITE(25758)))))), gone__22038); })), 340.0); const Value t40653 = listOf(f2439(Value((num(add(X_23709, Value(170.0))) - u_23747)), PX_22058, z_23705, PY_22059, world_22024, land2_22040, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); Value x12_23748 = element(t40653, 0.0); Value y12_23749 = element(t40653, 1.0);
if (less(get(here3_22050->v, NM(754), SITE(25759)), Value(0.3), 0)) {
{
double hop2_23750 = (std::fabs(std::sin((u_23747 * 1.1))) * 0.45); double R6_23751 = (0.45 * m3_23708);
(void)f2441(x12_23748, y12_23749, Value((0.42 * (1.0 - (0.5 * hop2_23750)))), L5_22080, SOFT11_22083, c2_22022, m3_23708);
(void)({ const Value t40654 = c2_22022->v; ({ const Value t40655[] = {x12_23748, Value(((num(y12_23749) - (hop2_23750 * m3_23708)) - R6_23751))}; invoke(t40654, NM(187), SITE(25760), t40655, uint32_t(2)); }); });
(void)({ const Value t40656 = c2_22022->v; ({ const Value t40657[] = {Value(((-u_23747) / 0.45))}; invoke(t40656, NM(279), SITE(25761), t40657, uint32_t(1)); }); });
(void)({ Value t40659 = c2_22022->v; ({ const Value t40658 = f2440(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40659, NM(289), t40658, SITE(25762)); t40658; }); });
(void)({ const double t40660 = 0.8; set(c2_22022->v, NM(290), Value(t40660), SITE(25763)); t40660; });
(void)({ const Value t40661 = c2_22022->v; invoke(t40661, NM(119), SITE(25764), nullptr, uint32_t(0)); });
{ double j_23752 = 0.0;
for (; (j_23752 < 7.0); (j_23752 = (j_23752 + 1.0))) {
{
double a2_23753 = (j_23752 * 0.9);
(void)({ const Value t40663 = c2_22022->v; ({ const Value t40664[] = {Value((std::cos(a2_23753) * R6_23751)), Value((std::sin(a2_23753) * R6_23751))}; invoke(t40663, NM(326), SITE(25765), t40664, uint32_t(2)); }); });
(void)({ const Value t40665 = c2_22022->v; ({ const Value t40666[] = {Value(((std::sin(j_23752) * R6_23751) * 0.7)), Value(((std::cos((j_23752 * 2.0)) * R6_23751) * 0.7)), Value((std::cos((a2_23753 + 2.4)) * R6_23751)), Value((std::sin((a2_23753 + 2.4)) * R6_23751))}; invoke(t40665, NM(327), SITE(25766), t40666, uint32_t(4)); }); });
}
} }
(void)({ const Value t40667 = c2_22022->v; ({ const Value t40668[] = {Value(0.0), Value(0.0), Value((R6_23751 * 0.9)), Value(0.0), Value(G.TAU35_2617)}; invoke(t40667, NM(275), SITE(25767), t40668, uint32_t(5)); }); });
(void)({ const Value t40669 = c2_22022->v; invoke(t40669, NM(291), SITE(25768), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23707, TX(2008))) {
{
(void)f2441(x_23713, y_23714, Value(3.0), L5_22080, SOFT11_22083, c2_22022, m3_23708);
(void)f2442(TX(2008), x_23713, y_23714, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_22022, m3_23708, ink2_23711, fill_23712, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050);
double a2_23754 = (std::sin(({ double t40671 = (num(time_22037->v) * 0.9); (t40671 + (num(({ const Value t40670[] = {Value(1.0)}; call(r4_23706, undefined, t40670, uint32_t(1)); })) * 6.0)); })) * 0.3); double S44_23755 = std::sin(a2_23754); double K2_23756 = std::cos(a2_23754);
(void)({ const Value t40672 = ink2_23711; set(c2_22022->v, NM(289), t40672, SITE(25769)); t40672; });
(void)({ const double t40673 = Jmax(1.2, (0.28 * m3_23708)); set(c2_22022->v, NM(290), Value(t40673), SITE(25770)); t40673; });
(void)({ const Value t40674 = c2_22022->v; invoke(t40674, NM(119), SITE(25771), nullptr, uint32_t(0)); });
(void)({ const Value t40675 = c2_22022->v; ({ Arr* t40676 = array(1); spread(t40676, f2444((-1.9), 0.0, x_23713, K2_23756, S44_23755, m3_23708, y_23714)); const Value t40676r = invoke(t40675, NM(326), SITE(25772), t40676->a, uint32_t(t40676->n)); keep(t40676); t40676r; }); });
(void)({ const Value t40677 = c2_22022->v; ({ Arr* t40678 = array(1); spread(t40678, f2444(2.3, 0.0, x_23713, K2_23756, S44_23755, m3_23708, y_23714)); const Value t40678r = invoke(t40677, NM(276), SITE(25773), t40678->a, uint32_t(t40678->n)); keep(t40678); t40678r; }); });
(void)({ const Value t40679 = c2_22022->v; invoke(t40679, NM(291), SITE(25774), nullptr, uint32_t(0)); });
(void)({ const double t40680 = 1.0; set(c2_22022->v, NM(290), Value(t40680), SITE(25775)); t40680; });
(void)({ Value t40682 = c2_22022->v; ({ const Value t40681 = f2440(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40682, NM(27), t40681, SITE(25776)); t40681; }); });
(void)({ const Value t40683 = c2_22022->v; invoke(t40683, NM(119), SITE(25777), nullptr, uint32_t(0)); });
(void)({ const Value t40684 = c2_22022->v; ({ Arr* t40685 = array(1); spread(t40685, f2444(2.2, 0.8, x_23713, K2_23756, S44_23755, m3_23708, y_23714)); const Value t40685r = invoke(t40684, NM(326), SITE(25778), t40685->a, uint32_t(t40685->n)); keep(t40685); t40685r; }); });
(void)({ const Value t40686 = c2_22022->v; ({ Arr* t40687 = array(2); spread(t40687, f2444(3.1, 0.0, x_23713, K2_23756, S44_23755, m3_23708, y_23714)); spread(t40687, f2444(2.2, (-1.1), x_23713, K2_23756, S44_23755, m3_23708, y_23714)); const Value t40687r = invoke(t40686, NM(327), SITE(25779), t40687->a, uint32_t(t40687->n)); keep(t40687); t40687r; }); });
(void)({ const Value t40688 = c2_22022->v; invoke(t40688, NM(277), SITE(25780), nullptr, uint32_t(0)); });
(void)({ const Value t40689 = c2_22022->v; invoke(t40689, NM(204), SITE(25781), nullptr, uint32_t(0)); });
(void)({ const Value t40690 = c2_22022->v; invoke(t40690, NM(291), SITE(25782), nullptr, uint32_t(0)); });
Value e_23758 = f2444(2.65, (-0.4), x_23713, K2_23756, S44_23755, m3_23708, y_23714);
(void)({ const Value t40691 = c2_22022->v; invoke(t40691, NM(119), SITE(25783), nullptr, uint32_t(0)); });
(void)({ const Value t40692 = c2_22022->v; ({ const Value t40693[] = {add(x_23713, Value((2.65 * m3_23708))), element(e_23758, 1.0)}; invoke(t40692, NM(326), SITE(25784), t40693, uint32_t(2)); }); });
(void)({ const Value t40694 = c2_22022->v; ({ const Value t40695[] = {add(x_23713, Value((2.65 * m3_23708))), y_23714}; invoke(t40694, NM(276), SITE(25785), t40695, uint32_t(2)); }); });
Value b_23759 = f2444((-1.8), 0.0, x_23713, K2_23756, S44_23755, m3_23708, y_23714);
(void)({ const Value t40696 = c2_22022->v; ({ const Value t40697[] = {element(b_23759, 0.0), element(b_23759, 1.0)}; invoke(t40696, NM(326), SITE(25786), t40697, uint32_t(2)); }); });
(void)({ const Value t40698 = c2_22022->v; ({ const Value t40699[] = {Value((num(x_23713) - (1.65 * m3_23708))), Value((num(y_23714) - (1.5 * m3_23708)))}; invoke(t40698, NM(276), SITE(25787), t40699, uint32_t(2)); }); });
(void)({ const Value t40700 = c2_22022->v; invoke(t40700, NM(291), SITE(25788), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23707, TX(2009))) {
{
(void)f2442(TX(2009), x_23713, y_23714, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_22022, m3_23708, ink2_23711, fill_23712, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050);
(void)({ const Value t40701 = ink2_23711; set(c2_22022->v, NM(289), t40701, SITE(25789)); t40701; });
(void)({ const double t40702 = 0.8; set(c2_22022->v, NM(290), Value(t40702), SITE(25790)); t40702; });
(void)({ const Value t40703 = c2_22022->v; invoke(t40703, NM(119), SITE(25791), nullptr, uint32_t(0)); });
Value t_23762 = f2570(TX(2010), Value((num(({ const Value t40704[] = {get(here3_22050->v, NM(600), SITE(25792)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t40704, uint32_t(3)); })) * 0.35)), gone__22038);
{ double j_23763 = 0.0;
for (; (j_23763 < 9.0); (j_23763 = (j_23763 + 1.0))) {
{
Value a2_23764 = add(t_23762, Value((({ double t40706 = j_23763; (t40706 * G.TAU35_2617); }) / 9.0)));
(void)({ const Value t40707 = c2_22022->v; ({ const Value t40708[] = {x_23713, Value((num(y_23714) - (8.2 * m3_23708)))}; invoke(t40707, NM(326), SITE(25793), t40708, uint32_t(2)); }); });
(void)({ const Value t40709 = c2_22022->v; ({ const Value t40710[] = {add(x_23713, Value(((std::cos(num(a2_23764)) * 1.5) * m3_23708))), Value((num(y_23714) - ((8.2 + (std::sin(num(a2_23764)) * 1.7)) * m3_23708)))}; invoke(t40709, NM(276), SITE(25794), t40710, uint32_t(2)); }); });
}
} }
(void)({ const Value t40711 = c2_22022->v; ({ const Value t40712[] = {x_23713, Value((num(y_23714) - (8.2 * m3_23708)))}; invoke(t40711, NM(326), SITE(25795), t40712, uint32_t(2)); }); });
(void)({ const Value t40713 = c2_22022->v; ({ const Value t40714[] = {Value((num(x_23713) - (2.2 * m3_23708))), Value((num(y_23714) - (8.2 * m3_23708)))}; invoke(t40713, NM(276), SITE(25796), t40714, uint32_t(2)); }); });
(void)({ const Value t40715 = c2_22022->v; ({ const Value t40716[] = {Value((num(x_23713) - (2.2 * m3_23708))), Value((num(y_23714) - (8.7 * m3_23708)))}; invoke(t40715, NM(326), SITE(25797), t40716, uint32_t(2)); }); });
(void)({ const Value t40717 = c2_22022->v; ({ const Value t40718[] = {Value((num(x_23713) - (3.0 * m3_23708))), Value((num(y_23714) - (8.9 * m3_23708)))}; invoke(t40717, NM(276), SITE(25798), t40718, uint32_t(2)); }); });
(void)({ const Value t40719 = c2_22022->v; ({ const Value t40720[] = {Value((num(x_23713) - (3.0 * m3_23708))), Value((num(y_23714) - (7.5 * m3_23708)))}; invoke(t40719, NM(276), SITE(25799), t40720, uint32_t(2)); }); });
(void)({ const Value t40721 = c2_22022->v; ({ const Value t40722[] = {Value((num(x_23713) - (2.2 * m3_23708))), Value((num(y_23714) - (7.7 * m3_23708)))}; invoke(t40721, NM(276), SITE(25800), t40722, uint32_t(2)); }); });
(void)({ const Value t40723 = c2_22022->v; invoke(t40723, NM(277), SITE(25801), nullptr, uint32_t(0)); });
(void)({ const Value t40724 = c2_22022->v; invoke(t40724, NM(291), SITE(25802), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23707, TX(2011))) {
{
Value B15_23765 = ({ const Value t40725 = get(get(world_22024, NM(104), SITE(25803)), NM(1559), SITE(25804)); truthy(t40725) ? t40725 : Value(object()); }); Value l_23766 = ({ const Value t40727 = ({ const Value t40726 = element(B15_23765, get(here3_22050->v, NM(650), SITE(25805))); truthy(t40726) ? t40726 : element(B15_23765, TX(2)); }); truthy(t40727) ? t40727 : listed({TX(2012)}); }); Value t_23767 = element(l_23766, double(i32(({ Value t40729 = ({ const Value t40728[] = {get(world_22024, NM(492), SITE(25806)), get(q2_23704, NM(495), SITE(25807)), Value(5.0)}; call(G.spread_2677, undefined, t40728, uint32_t(3)); }); (num(t40729) * num(lengthOf(l_23766, SITE(25808)))); })) | i32(0.0)));
(void)({ Value t40731 = c2_22022->v; ({ const Value t40730 = f2440(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); set(t40731, NM(27), t40730, SITE(25809)); t40730; }); });
for (Walk t40732(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t40732.next();) { Value u_23768 = t40732.now();
(void)({ const Value t40733 = c2_22022->v; ({ const Value t40734[] = {add(x_23713, Value(((num(u_23768) - 0.13) * m3_23708))), Value((num(y_23714) - (2.5 * m3_23708))), Value((0.26 * m3_23708)), Value((2.55 * m3_23708))}; invoke(t40733, NM(46), SITE(25810), t40734, uint32_t(4)); }); });
}
(void)f2442(TX(2011), x_23713, y_23714, ({ Value t40736 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t40736, double(i32((num(({ const Value t40735[] = {Value(2.0)}; call(r4_23706, undefined, t40735, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_22022, m3_23708, ink2_23711, fill_23712, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050);
(void)({ Value t40739 = c2_22022->v; ({ const Value t40738 = ({ const Value t40737[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23708)), ((8.4 * m3_23708) / (num(lengthOf(t_23767, SITE(25811))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t40737, uint32_t(2)); }); set(t40739, NM(26), t40738, SITE(25812)); t40738; }); });
(void)({ const Value t40740 = TX(11); set(c2_22022->v, NM(31), t40740, SITE(25813)); t40740; });
(void)({ Value t40743 = c2_22022->v; ({ const Value t40742 = ({ const Value t40741[] = {G.WHITE10_2631, Value((0.5 + (0.4 * num(get(L5_22080->v, NM(576), SITE(25814))))))}; call(G.css2_2554, undefined, t40741, uint32_t(2)); }); set(t40743, NM(27), t40742, SITE(25815)); t40742; }); });
(void)({ const Value t40744 = c2_22022->v; ({ const Value t40745[] = {t_23767, x_23713, Value((num(y_23714) - (3.45 * m3_23708)))}; invoke(t40744, NM(33), SITE(25816), t40745, uint32_t(3)); }); });
(void)({ const Value t40746 = TX(13); set(c2_22022->v, NM(31), t40746, SITE(25817)); t40746; });
}
} else {
if (equal(name_23707, TX(2013))) {
{
Value l_23769 = ({ const Value t40747 = get(get(get(world_22024, NM(104), SITE(25818)), NM(827), SITE(25819)), NM(1516), SITE(25820)); truthy(t40747) ? t40747 : G.PARK_2678; }); Value K_2_23770 = ({ Value t40750 = G.PARKED2_2679; element(t40750, double(i32(({ Value t40749 = ({ const Value t40748[] = {get(world_22024, NM(492), SITE(25821)), get(q2_23704, NM(495), SITE(25822)), Value(6.0)}; call(G.spread_2677, undefined, t40748, uint32_t(3)); }); (num(t40749) * num(lengthOf(G.PARKED2_2679, SITE(25823)))); })) | i32(0.0))); }); Value k2_23771 = (equal(l_23769, G.PARK_2678) ? K_2_23770 : element(element(l_23769, double(i32(({ Value t40752 = ({ const Value t40751[] = {get(world_22024, NM(492), SITE(25824)), get(q2_23704, NM(495), SITE(25825)), Value(6.0)}; call(G.spread_2677, undefined, t40751, uint32_t(3)); }); (num(t40752) * num(lengthOf(l_23769, SITE(25826)))); })) | i32(0.0))), 0.0)); Value len__23772 = get(f852(k2_23771, undefined), NM(85), SITE(25827)); Value P16_23773 = get(get(get(world_22024, NM(104), SITE(25828)), NM(827), SITE(25829)), NM(193), SITE(25830));
(void)({ Value t40769 = made(SHAPE(477), {k2_23771, X_23709, Value((less(({ const Value t40753[] = {Value(1.0)}; call(r4_23706, undefined, t40753, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23772, element(P16_23773, double(i32(({ Value t40755 = ({ const Value t40754[] = {Value(2.0)}; call(r4_23706, undefined, t40754, uint32_t(1)); }); (num(t40755) * num(lengthOf(P16_23773, SITE(25831)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t40766 = less(({ const Value t40762[] = {Value(7.0)}; call(r4_23706, undefined, t40762, uint32_t(1)); }), Value(0.3), 0); !t40766 ? Value(t40766) : ({ Value t40764; t40764 = ({ const Value t40765 = get(get(get(world_22024, NM(104), SITE(25841)), NM(827), SITE(25842)), NM(1560), SITE(25843)); if (t40765.none()) goto L40763; element(t40765, k2_23771); }); L40763: t40764; }); })) ? element(element(element(element(get(get(get(world_22024, NM(104), SITE(25832)), NM(827), SITE(25833)), NM(1560), SITE(25834)), k2_23771), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_22024, NM(104), SITE(25838)), NM(827), SITE(25839)), NM(1560), SITE(25840)))), TX(543)) && less(({ const Value t40761[] = {Value(7.0)}; call(r4_23706, undefined, t40761, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t40757; t40757 = element(element(({ const Value t40760 = ({ const Value t40758 = get(get(world_22024, NM(104), SITE(25835)), NM(827), SITE(25836)); ({ const Value t40759[] = {k2_23771, made(SHAPE(478), {white2_22074->v})}; invoke(t40758, NM(1560), SITE(25837), t40759, uint32_t(2)); }); }); if (t40760.none()) goto L40756; element(t40760, 0.0); }), 0.0), 0.0); L40756: t40757; }) : null)), Value((({ Value t40768 = get(L5_22080->v, NM(630), SITE(25844)); less(t40768, Value((1.0 - (4.0 * num(({ const Value t40767[] = {Value(13.0)}; call(r4_23706, undefined, t40767, uint32_t(1)); }))))), 0); }) && f2457(Value(1.1), time_22037))), Value(1.0)}); f2528(t40769, z_23705, get(world_22024, NM(42), SITE(25845)), undefined, note2_22128, c2_22022, rests_22026, f3_22043, dz_22035, world_22024, tone3_22123, L5_22080, airy2_22121, pale2_22118, time_22037, PX_22058, PY_22059, mo_22029, need3_22088, LIT6_22165, near15_22174, carX_22053, s2_22045, yh_22055, H0_22052, facing_22067, sunX_22064, w_22027, st6_22025, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130); });
double out__23774 = (1.0 - num(({ const Value t40770[] = {get(L5_22080->v, NM(630), SITE(25846)), ({ const Value t40771[] = {Value(12.0)}; call(r4_23706, undefined, t40771, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40770, uint32_t(5)); })));
if ((less(({ const Value t40772[] = {Value(4.0)}; call(r4_23706, undefined, t40772, uint32_t(1)); }), Value(0.6), 0) && (out__23774 > 0.0))) {
{
(void)({ const double t40773 = out__23774; set(c2_22022->v, NM(30), Value(t40773), SITE(25847)); t40773; });
Value pose4_23775 = ({ Value t40775 = listed({TX(498), TX(500), TX(1075), TX(1074)}); element(t40775, double(i32((num(({ const Value t40774[] = {Value(5.0)}; call(r4_23706, undefined, t40774, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t40780 = ({ Value t40777 = add(add(X_23709, Value((num(len__23772) / 2.0))), Value(1.2)); add(t40777, ({ const Value t40776[] = {Value(6.0)}; call(r4_23706, undefined, t40776, uint32_t(1)); })); }); f2447(t40780, z_23705, ({ Obj* t40778 = object(4); copyInto(t40778, f2445(get(q2_23704, NM(495), SITE(25848)), world_22024, s2_22045, here3_22050)); t40778->put(NM(361), (equal(pose4_23775, TX(498)) ? TX(498) : TX(500))); t40778->put(NM(84), ((equal(pose4_23775, TX(1075)) || equal(pose4_23775, TX(1074))) ? pose4_23775 : ({ 0.0; undefined; }))); t40778->put(NM(370), Value((less(({ const Value t40779[] = {Value(6.0)}; call(r4_23706, undefined, t40779, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t40778}; }), note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, WX_22081, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, line10_22119, airy2_22121, time_22037, carX_22053, s2_22045, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
if (less(({ const Value t40781[] = {Value(8.0)}; call(r4_23706, undefined, t40781, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t40784 = ((num(X_23709) - (num(len__23772) / 2.0)) - 1.6); f2447(Value(t40784), z_23705, ({ Obj* t40782 = object(3); copyInto(t40782, f2445(add(get(q2_23704, NM(495), SITE(25849)), Value(7.0)), world_22024, s2_22045, here3_22050)); t40782->put(NM(152), Value((less(({ const Value t40783[] = {Value(9.0)}; call(r4_23706, undefined, t40783, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t40782->put(NM(370), Value(1.0)); Value{t40782}; }), note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, WX_22081, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, line10_22119, airy2_22121, time_22037, carX_22053, s2_22045, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
}
}
}
}
} else {
if (equal(name_23707, TX(755))) {
{
Value arid_23776 = get(element(RG_22036->v, get(here3_22050->v, NM(650), SITE(25850))), NM(744), SITE(25851)); Value fast_23777 = ({ const Value t40787 = ({ const Value t40786 = get(here3_22050->v, NM(733), SITE(25852)); !truthy(t40786) ? t40786 : Value(({ double t40785 = (num(v_22032->v) * 3.6); (t40785 > (num(get(here3_22050->v, NM(733), SITE(25853))) * 1.12)); })); }); !truthy(t40787) ? t40787 : Value((std::fabs((num(s2_22045->v) - num(X_23709))) < 130.0)); });
(void)({ Value t40791 = ({ Obj* t40788 = object(8); copyInto(t40788, ({ const Value t40789[] = {get(get(land2_22040->v, NM(827), SITE(25854)), NM(790), SITE(25855)), ({ const Value t40790[] = {world_22024, X_23709}; call(G.policeAt_1650, undefined, t40790, uint32_t(2)); })}; call(G.cop_1674, undefined, t40789, uint32_t(2)); })); t40788->put(NM(103), X_23709); t40788->put(NM(370), Value(1.0)); t40788->put(NM(296), Value(0.0)); t40788->put(NM(85), Value(4.7)); t40788->put(NM(374), Value(0.0)); t40788->put(NM(822), fast_23777); t40788->put(NM(442), Value(1.0)); Value{t40788}; }); f2528(t40791, z_23705, get(world_22024, NM(42), SITE(25856)), undefined, note2_22128, c2_22022, rests_22026, f3_22043, dz_22035, world_22024, tone3_22123, L5_22080, airy2_22121, pale2_22118, time_22037, PX_22058, PY_22059, mo_22029, need3_22088, LIT6_22165, near15_22174, carX_22053, s2_22045, yh_22055, H0_22052, facing_22067, sunX_22064, w_22027, st6_22025, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130); });
if (truthy(fast_23777)) {
{
Value X__23780 = add(x_23713, Value((0.3 * m3_23708))); Value g_23781 = ({ const Value t40792 = c2_22022->v; ({ const Value t40793[] = {X__23780, Value((num(y_23714) - (1.5 * m3_23708))), Value(0.0), X__23780, Value((num(y_23714) - (1.5 * m3_23708))), Value((5.0 * m3_23708))}; invoke(t40792, NM(44), SITE(25857), t40793, uint32_t(6)); }); });
(void)({ const Value t40794 = g_23781; ({ const Value t40795[] = {Value(0.0), ({ const Value t40796[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2554, undefined, t40796, uint32_t(2)); })}; invoke(t40794, NM(45), SITE(25858), t40795, uint32_t(2)); }); });
(void)({ const Value t40797 = g_23781; ({ const Value t40798[] = {Value(1.0), ({ const Value t40799[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2554, undefined, t40799, uint32_t(2)); })}; invoke(t40797, NM(45), SITE(25859), t40798, uint32_t(2)); }); });
(void)({ const Value t40800 = g_23781; set(c2_22022->v, NM(27), t40800, SITE(25860)); t40800; });
(void)({ const Value t40801 = c2_22022->v; ({ const Value t40802[] = {Value((num(x_23713) - (5.0 * m3_23708))), Value((num(y_23714) - (7.0 * m3_23708))), Value((11.0 * m3_23708)), Value((8.0 * m3_23708))}; invoke(t40801, NM(46), SITE(25861), t40802, uint32_t(4)); }); });
}
}
Value n3_23778 = (truthy(arid_23776) ? TX(2014) : TX(24)); Value b_23779 = ({ Value t40804 = element(G.SHAPES2_2661, n3_23778); element(t40804, double(i32((num(({ const Value t40803[] = {Value(3.0)}; call(r4_23706, undefined, t40803, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t40805 = c2_22022->v; invoke(t40805, NM(119), SITE(25862), nullptr, uint32_t(0)); });
(void)({ const Value t40806[] = {c2_22022->v, b_23779, Value((num(x_23713) - (2.6 * m3_23708))), add(y_23714, Value(1.5)), Value((2.3 * m3_23708)), Value(1.1)}; call(G.poly_2672, undefined, t40806, uint32_t(6)); });
(void)({ const Value t40807[] = {c2_22022->v, b_23779, Value((num(x_23713) - (0.9 * m3_23708))), add(y_23714, Value(1.5)), Value((1.2 * m3_23708)), Value(1.2)}; call(G.poly_2672, undefined, t40807, uint32_t(6)); });
(void)({ Value t40812 = c2_22022->v; ({ const Value t40811 = ({ const Value t40808[] = {f2588(({ const Value t40809 = L5_22080->v; ({ const Value t40810[] = {element(LEAFS2_22108->v, n3_23778)}; invoke(t40809, NM(193), SITE(25863), t40810, uint32_t(1)); }); }), Value(0.5), snowy7_22112, white2_22074)}; call(G.css2_2554, undefined, t40808, uint32_t(1)); }); set(t40812, NM(27), t40811, SITE(25864)); t40811; }); });
(void)({ const Value t40813 = c2_22022->v; invoke(t40813, NM(204), SITE(25865), nullptr, uint32_t(0)); });
(void)({ Value t40816 = c2_22022->v; ({ const Value t40815 = ({ const Value t40814[] = {line10_22119->v, Value(0.4)}; call(G.css2_2554, undefined, t40814, uint32_t(2)); }); set(t40816, NM(289), t40815, SITE(25866)); t40815; }); });
(void)({ const double t40817 = 0.8; set(c2_22022->v, NM(290), Value(t40817), SITE(25867)); t40817; });
(void)({ const Value t40818 = c2_22022->v; invoke(t40818, NM(291), SITE(25868), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23707, TX(2015))) {
{
double out__23782 = (1.0 - num(({ const Value t40819[] = {get(L5_22080->v, NM(630), SITE(25869)), ({ const Value t40820[] = {Value(12.0)}; call(r4_23706, undefined, t40820, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40819, uint32_t(5)); })));
(void)({ const double t40821 = out__23782; set(c2_22022->v, NM(30), Value(t40821), SITE(25870)); t40821; });
if ((out__23782 > 0.0)) {
(void)({ Value t40828 = ({ Obj* t40822 = object(4); copyInto(t40822, f2445(get(q2_23704, NM(495), SITE(25871)), world_22024, s2_22045, here3_22050)); t40822->put(NM(84), ({ Value t40824 = listed({TX(511), TX(1389), TX(1070), ({ 0.0; undefined; })}); element(t40824, double(i32((num(({ const Value t40823[] = {Value(2.0)}; call(r4_23706, undefined, t40823, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t40822->put(NM(297), Value((less(({ const Value t40825[] = {Value(5.0)}; call(r4_23706, undefined, t40825, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t40822->put(NM(469), TX(1380)); Value{t40822}; }); Value t40829 = (less(({ const Value t40826[] = {Value(3.0)}; call(r4_23706, undefined, t40826, uint32_t(1)); }), Value(0.35), 0) ? TX(966) : null); f2449(q2_23704, Value(60.0), Value(1.3), t40828, t40829, (less(({ const Value t40827[] = {Value(4.0)}; call(r4_23706, undefined, t40827, uint32_t(1)); }), Value(0.5), 0) ? f2445(add(get(q2_23704, NM(495), SITE(25872)), Value(3.0)), world_22024, s2_22045, here3_22050) : null), time_22037, folk4_22247, animal_22249, note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, WX_22081, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, line10_22119, airy2_22121, carX_22053, s2_22045, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, lives_22243, herd_22251, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
}
}
} else {
{
(void)f2441(x_23713, y_23714, Value((equal(name_23707, TX(2017)) ? 2.0 : (equal(name_23707, TX(2016)) ? 2.3 : 0.8))), L5_22080, SOFT11_22083, c2_22022, m3_23708);
(void)f2442(name_23707, x_23713, y_23714, ({ const Value t40830 = element(made(SHAPE(479), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23707); truthy(t40830) ? t40830 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_22022, m3_23708, ink2_23711, fill_23712, tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050);
double out__23783 = (1.0 - num(({ const Value t40831[] = {get(L5_22080->v, NM(630), SITE(25873)), ({ const Value t40832[] = {Value(12.0)}; call(r4_23706, undefined, t40832, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40831, uint32_t(5)); })));
if (((equal(name_23707, TX(2018)) && less(({ const Value t40833[] = {Value(1.0)}; call(r4_23706, undefined, t40833, uint32_t(1)); }), Value(0.55), 0)) && (out__23783 > 0.0))) {
(void)({ const double t40834 = out__23783; set(c2_22022->v, NM(30), Value(t40834), SITE(25874)); t40834; });
(void)({ double t40836 = (num(X_23709) - 0.3); f2447(Value(t40836), z_23705, ({ Obj* t40835 = object(2); copyInto(t40835, f2445(get(q2_23704, NM(495), SITE(25875)), world_22024, s2_22045, here3_22050)); t40835->put(NM(361), TX(1320)); Value{t40835}; }), note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, WX_22081, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, line10_22119, airy2_22121, time_22037, carX_22053, s2_22045, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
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
(void)({ const Value t40837 = c2_22022->v; invoke(t40837, NM(40), SITE(25876), nullptr, uint32_t(0)); });
return undefined;
}
// fill 84771
Value f2440(Value o_23720, Value a2_23721, Box* tone3_22123, Value z_23705, Box* L5_22080, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; if (missing(a2_23721)) a2_23721 = Value(1.0); 
return ({ const Value t40842[] = {({ const Value t40843[] = {f2592(z_23705, ({ const Value t40844 = L5_22080->v; ({ const Value t40845[] = {o_23720}; invoke(t40844, NM(193), SITE(25879), t40845, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25880)), Value((0.35 * num(get(L5_22080->v, NM(65), SITE(25881)))))}; call(G.mixc3_2555, undefined, t40843, uint32_t(3)); }), a2_23721}; call(G.css2_2554, undefined, t40842, uint32_t(2)); });
}
Value w2440(const Call& c) { (void)c; Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23705 = c.fn->held_()[1]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22025 = c.fn->held_()[5]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2440(c[0], c[1], tone3_22123, z_23705, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); }
// dust2 84991
Value f2456(Value X_23861, Value H7_23862, Value z_23863, Value dir_23864, Value n3_23865, Value long4_23866, Value tall2_23867, Value a0_23868, Value fast_23869, Box* f3_22043, Box* dz_22035, Box* time_22037, Box* c2_22022, Box* PX_22058, Box* PY_22059, Box* tone3_22123, Box* L5_22080, Box* here3_22050, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Box* ground8_22116, Box* airy2_22121, Value st6_22025) { Globals& G = *now_; if (missing(fast_23869)) fast_23869 = Value(5.0); 
double m3_23870 = (num(f3_22043->v) / num(add(z_23863, dz_22035->v)));
{ double j_23871 = 0.0;
for (; less(Value(j_23871), n3_23865, 0); (j_23871 = (j_23871 + 1.0))) {
{
double go4_23872 = ({ double t41061 = ((num(time_22037->v) * num(fast_23869)) / num(long4_23866)); (t41061 + (j_23871 / num(n3_23865))); }); Value a2_23873 = ({ Value t41064 = ({ const Value t41062[] = {Value(go4_23872)}; call(G.frac__2684, undefined, t41062, uint32_t(1)); }); add(t41064, Value((((num(({ const Value t41063[] = {Value(j_23871), Value(78.0), Value(std::floor(go4_23872))}; call(G.hash_268, undefined, t41063, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_23865)))); });
if ((less(a2_23873, Value(0.0), 0) || less(a2_23873, Value(1.0), 1))) {
continue;
}
double X12_23874 = (num(X_23861) - ((num(dir_23864) * num(a2_23873)) * num(long4_23866)));
double r4_23875 = (({ double t41066 = Jmin(0.9, (0.12 + (num(tall2_23867) * 0.5))); (t41066 + ({ double t41065 = (num(tall2_23867) * 0.7); (t41065 * Jpow(num(a2_23873), 0.7)); })); }) * m3_23870);
for (Walk t41067(listed({Value(0.0), Value(1.0), Value(2.0)})); t41067.next();) { Value e_23876 = t41067.now();
(void)({ Value t41078 = c2_22022->v; double t41079 = ({ Value t41068 = f2571(Value(X12_23874), z_23863, carX_22053, s2_22045, f3_22043, dz_22035); (num(t41068) - (((((num(dir_23864) * num(e_23876)) * num(long4_23866)) / num(n3_23865)) / 3.0) * m3_23870)); }); double t41080 = ({ double t41072 = f2572(({ const Value t41069[] = {Value(X12_23874)}; call(H7_23862, undefined, t41069, uint32_t(1)); }), z_23863, yh_22055, H0_22052, f3_22043, dz_22035); (t41072 - Jmax((r4_23875 * 0.72), ((0.35 + ({ double t41071 = (num(a2_23873) * num(tall2_23867)); (t41071 * (0.55 + (0.5 * num(({ const Value t41070[] = {Value(j_23871), e_23876, Value(77.0)}; call(G.hash_268, undefined, t41070, uint32_t(3)); }))))); })) * m3_23870))); }); double t41081 = (r4_23875 * (1.0 - (0.14 * num(e_23876)))); Value t41082 = ({ const Value t41073[] = {f2592(z_23863, undefined, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), ({ const Value t41074[] = {get(L5_22080->v, NM(579), SITE(26024)), G.WARM11_2630, Value(0.15)}; call(G.mixc3_2555, undefined, t41074, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2555, undefined, t41073, uint32_t(3)); }); double t41083 = ({ double t41077 = ({ double t41076 = ({ double t41075 = (num(a0_23868) * 0.85); (t41075 * (1.0 - num(a2_23873))); }); (t41076 * Jmin(1.0, (num(a2_23873) * 14.0))); }); (t41077 * (1.0 - num(get(here3_22050->v, NM(754), SITE(26025))))); }); f425(t41078, Value(t41079), Value(t41080), t41081, t41082, Value(t41083), add(Value(j_23871), e_23876)); });
}
}
} }
return undefined;
}
Value w2456(const Call& c) { (void)c; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22025 = c.fn->held_()[15]; return Value(f2456(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22043, dz_22035, time_22037, c2_22022, PX_22058, PY_22059, tone3_22123, L5_22080, here3_22050, carX_22053, s2_22045, yh_22055, H0_22052, ground8_22116, airy2_22121, st6_22025)); }
// track3 85417
Value f2481(Value q2_24005, Value world_22024, Box* land2_22040, Box* PX_22058, Box* PY_22059, Box* L5_22080, Box* ground8_22116, Box* c2_22022, Box* frost_22113, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* snowy7_22112, Box* white2_22074) { Globals& G = *now_; 
double z0_24006 = (num(f2615(get(q2_24005, NM(103), SITE(26226)), world_22024)) - 0.02); Value z1_24007 = add(get(q2_24005, NM(493), SITE(26227)), Value(1.5));
Value col_24009 = ({ const Value t41428[] = {({ const Value t41429 = L5_22080->v; ({ const Value t41430[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41429, NM(193), SITE(26228), t41430, uint32_t(1)); }); }), ground8_22116->v, Value(0.45)}; call(G.mixc3_2555, undefined, t41428, uint32_t(3)); });
(void)f2483((-1.0), (-0.32), 0.85, c2_22022, z0_24006, z1_24007, frost_22113, col_24009, q2_24005, world_22024, land2_22040, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, snowy7_22112, white2_22074);
(void)f2483(0.32, 1.0, 0.85, c2_22022, z0_24006, z1_24007, frost_22113, col_24009, q2_24005, world_22024, land2_22040, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, snowy7_22112, white2_22074);
(void)f2483((-0.32), 0.32, 0.4, c2_22022, z0_24006, z1_24007, frost_22113, col_24009, q2_24005, world_22024, land2_22040, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, snowy7_22112, white2_22074);
return undefined;
}
// more8 86004
Value f2533(Value art2_24365, Box* c2_22022, Value o_24341, Box* PX_22058, Value z_24342, Box* PY_22059, Value H7_24343, double m3_24345, Box* L5_22080, Box* time_22037, Value ink2_24351, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052, double kin6_24346, Box* tone3_22123, double lit__24347, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { 
return ({ Value t42452 = c2_22022->v; Value t42453 = f2571(get(o_24341, NM(103), SITE(26887)), z_24342, carX_22053, s2_22045, f3_22043, dz_22035); double t42454 = f2572(({ const Value t42448[] = {get(o_24341, NM(103), SITE(26888))}; call(H7_24343, undefined, t42448, uint32_t(1)); }), z_24342, yh_22055, H0_22052, f3_22043, dz_22035); double t42455 = std::atan((({ Value t42451 = ({ const Value t42449[] = {add(get(o_24341, NM(103), SITE(26889)), Value(1.0))}; call(H7_24343, undefined, t42449, uint32_t(1)); }); (num(t42451) - num(({ const Value t42450[] = {Value((num(get(o_24341, NM(103), SITE(26890))) - 1.0))}; call(H7_24343, undefined, t42450, uint32_t(1)); }))); }) / 2.0)); Value t42456 = get(L5_22080->v, NM(65), SITE(26891)); f874(t42452, o_24341, t42453, t42454, m3_24345, t42455, t42456, time_22037->v, art2_24365, ink2_24351, Value(function(w2534, "", 1, {Value(kin6_24346), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), z_24342, Value(reinterpret_cast<uint64_t>(L5_22080), 0), o_24341, Value(lit__24347), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2))); });
}
// function 86004
Value w2534(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24346 = num(c.fn->held_()[0]); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24342 = c.fn->held_()[2]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24341 = c.fn->held_()[4]; const double lit__24347 = num(c.fn->held_()[5]); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22025 = c.fn->held_()[8]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24366 = c[0]; 
return ({ const Value t42457[] = {f2531(h5_24366, kin6_24346, tone3_22123, z_24342, L5_22080, o_24341, lit__24347, ground8_22116, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t42457, uint32_t(1)); });
}
// function 82546
Value w2637(const Call& c) { (void)c;   const Value st6_22025 = c.fn->held_()[0]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22023 = c.fn->held_()[9]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22024 = c.fn->held_()[11]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_24855 = c[0]; 
return made(SHAPE(436), {Value((num(get(b_24855, NM(450), SITE(27423))) * 0.985)), Value(function(w2638, "draw", 0, {b_24855, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))});
}
// function 86073
Value w2683(const Call& c) { (void)c;   const Value world_22024 = c.fn->held_()[0]; const Value g_25099 = c.fn->held_()[1]; const Value st6_22025 = c.fn->held_()[2]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22023 = c.fn->held_()[11]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43542; t43542 = ({ const Value t43543 = get(world_22024, NM(104), SITE(27491)); const Value t43544 = get(t43543, NM(1498), SITE(27492)); if (t43544.none()) goto L43541; ({ const Value t43545[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), g_25099, Value(true)}; call(t43544, t43543, t43545, uint32_t(3)); }); }); L43541: t43542; });
}
// function 89979
Value w2773(const Call& c) { (void)c;     Value q2_25613 = c[0]; 
return ({ const Value t44644 = get(q2_25613, NM(1632), SITE(28330)); truthy(t44644) ? t44644 : Value(0.0); });
}
// function 91219
Value w2810(const Call& c) { (void)c;   Box* i_25858 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_25862 = c.fn->held_()[1]; const Value q2_25863 = c.fn->held_()[2]; const Value world_25840 = c.fn->held_()[3];  Value n3_25866 = c[0]; 
return (equal(i_25858->v, chapel_25862) ? (equal(n3_25866, Value(2.0)) ? Value(0.9) : f2808(n3_25866, world_25840, i_25858)) : (equal(n3_25866, Value(2.0)) ? get(q2_25863, NM(152), SITE(28630)) : (equal(n3_25866, Value(5.0)) ? ({ const Value t45108 = get(q2_25863, NM(1636), SITE(28631)); !t45108.none() ? t45108 : f2808(Value(5.0), world_25840, i_25858); }) : (equal(n3_25866, get(q2_25863, NM(91), SITE(28633))) ? get(q2_25863, NM(81), SITE(28632)) : f2808(n3_25866, world_25840, i_25858)))));
}
// strata 91570
Value f2823(Value K2_25950, Value z_25951, Value i0_25952, Value N8_25953, Value x02_25954, Value dx_25955, Value SP_25956, Value Y_25957, Value want_25958, Value bands_25959, double al_25960, double wave2_25961) { Globals& G = *now_; if (missing(al_25960)) al_25960 = 1.0; if (missing(wave2_25961)) wave2_25961 = 1.0; 
const Value t45401 = K2_25950; needObject(t45401); Value c2_25962 = get(t45401, NM(186), SITE(28762)); Value css12_25963 = get(t45401, NM(555), SITE(28763)); Value sd_25964 = get(get(K2_25950, NM(500), SITE(28764)), NM(492), SITE(28765)); Value W9_25965 = get(K2_25950, NM(500), SITE(28766)); double m3_25966 = ({ Value t45402 = get(K2_25950, NM(116), SITE(28767)); (num(t45402) / num(add(z_25951, get(K2_25950, NM(587), SITE(28768))))); });
(void)({ const Value t45403[] = {N8_25953, Value(function(w2824, "", 1, {W9_25965, i0_25952, dx_25955, want_25958}, 2)), Value(function(w2825, "", 2, {c2_25962, x02_25954, SP_25956, Y_25957, K2_25950, bands_25959, z_25951, Value(wave2_25961), Value(m3_25966), sd_25964, i0_25952, dx_25955, css12_25963, Value(al_25960)}, 2))}; call(G.runs_2908, undefined, t45403, uint32_t(3)); });
return undefined;
}
// fronts5 92108
Value f2882(Value K2_26388) { Globals& G = *now_; 
Value kinds4_26389 = ({ const Value t46165[] = {({ const Value t46168 = ({ const Value t46166 = get(K2_26388, NM(450), SITE(29250)); ({ const Value t46167[] = {Value(function(w2883, "", 1, {}, 2))}; invoke(t46166, NM(70), SITE(29251), t46167, uint32_t(1)); }); }); ({ const Value t46169[] = {Value(function(w2884, "", 1, {K2_26388}, 2))}; invoke(t46168, NM(16), SITE(29252), t46169, uint32_t(1)); }); })}; construct(global(NM(306), SITE(29253)), t46165, uint32_t(1)); });
if (truthy(({ const Value t46170 = kinds4_26389; ({ const Value t46171[] = {TX(52)}; invoke(t46170, NM(84), SITE(29254), t46171, uint32_t(1)); }); }))) {
(void)f2885(K2_26388);
}
if (truthy(({ const Value t46172 = kinds4_26389; ({ const Value t46173[] = {TX(2119)}; invoke(t46172, NM(84), SITE(29255), t46173, uint32_t(1)); }); }))) {
(void)({ const Value t46174 = get(get(K2_26388, NM(500), SITE(29256)), NM(104), SITE(29257)); ({ const Value t46175[] = {K2_26388, G.cells2_2924}; invoke(t46174, NM(1653), SITE(29258), t46175, uint32_t(2)); }); });
}
if (truthy(({ const Value t46176 = kinds4_26389; ({ const Value t46177[] = {TX(2103)}; invoke(t46176, NM(84), SITE(29259), t46177, uint32_t(1)); }); }))) {
(void)f2900(K2_26388);
}
if (truthy(({ const Value t46178 = kinds4_26389; ({ const Value t46179[] = {TX(492)}; invoke(t46178, NM(84), SITE(29260), t46179, uint32_t(1)); }); }))) {
(void)({ const Value t46180 = G.view3_2881; ({ const Value t46181[] = {K2_26388}; invoke(t46180, NM(1483), SITE(29261), t46181, uint32_t(1)); }); });
}
return undefined;
}
Value w2882(const Call& c) { (void)c;  return Value(f2882(c[0])); }
// tint4 97969
Value f2987(Value q2_27129, Value K2_27119) { 
return ({ const Value t47855 = K2_27119; ({ const Value t47856[] = {({ const Value t47857 = K2_27119; ({ const Value t47858[] = {({ const Value t47859 = get(K2_27119, NM(207), SITE(30226)); ({ const Value t47860[] = {({ const Value t47861 = K2_27119; ({ const Value t47862[] = {q2_27129}; invoke(t47861, NM(1594), SITE(30227), t47862, uint32_t(1)); }); })}; invoke(t47859, NM(193), SITE(30228), t47860, uint32_t(1)); }); }), get(get(K2_27119, NM(207), SITE(30229)), NM(104), SITE(30230)), Value(0.15)}; invoke(t47857, NM(556), SITE(30231), t47858, uint32_t(3)); }); })}; invoke(t47855, NM(555), SITE(30232), t47856, uint32_t(1)); }); });
}
Value w2987(const Call& c) { (void)c; const Value K2_27119 = c.fn->held_()[0]; return Value(f2987(c[0], K2_27119)); }
// r4 99382
Value f3008(Value n3_27231, Value world_27209, Box* i_27226) { Globals& G = *now_; 
return ({ const Value t48126[] = {get(world_27209, NM(492), SITE(30372)), add(Value(2200.0), n3_27231), i_27226->v}; call(G.hash_268, undefined, t48126, uint32_t(3)); });
}
Value w3008(const Call& c) { (void)c; const Value world_27209 = c.fn->held_()[0]; Box* i_27226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3008(c[0], world_27209, i_27226)); }
// r4 101407
Value f3119(double e_28141, Value sd_28126, Value n3_28110, Box* i_28130) { Globals& G = *now_; 
return ({ const Value t49961[] = {sd_28126, Value(((1960.0 + (num(n3_28110) * 10.0)) + e_28141)), i_28130->v}; call(G.hash_268, undefined, t49961, uint32_t(3)); });
}
// tiled 103612
Value f3179(Value K2_28676, Value P15_28677, double a2_28678, double w_28679, double y_28680, double h4_28681, double over__28682, Value col_28683, bool big4_28684) { Globals& G = *now_; 
(void)({ const Value t51141 = P15_28677; ({ const Value t51142[] = {listed({listed({Value((a2_28678 - over__28682)), Value(y_28680)}), listed({Value((a2_28678 + 0.25)), Value((y_28680 + h4_28681))}), listed({Value(((a2_28678 + w_28679) - 0.25)), Value((y_28680 + h4_28681))}), listed({Value(((a2_28678 + w_28679) + over__28682)), Value(y_28680)})}), col_28683}; invoke(t51141, NM(562), SITE(32196), t51142, uint32_t(2)); }); });
if (!big4_28684) {
return undefined;
}
Value l_28685 = Value(array());
{ double e_28686 = 1.0;
for (; (e_28686 < 15.0); (e_28686 = (e_28686 + 1.0))) {
{
double u_28687 = (e_28686 / 15.0);
(void)({ const Value t51144 = l_28685; ({ const Value t51145[] = {listed({listed({({ const Value t51146[] = {Value((a2_28678 - over__28682)), Value(((a2_28678 + w_28679) + over__28682)), Value(u_28687)}; call(G.mix3_265, undefined, t51146, uint32_t(3)); }), Value(y_28680)}), listed({({ const Value t51147[] = {Value((a2_28678 + 0.25)), Value(((a2_28678 + w_28679) - 0.25)), Value(u_28687)}; call(G.mix3_265, undefined, t51147, uint32_t(3)); }), Value((y_28680 + h4_28681))})})}; invoke(t51144, NM(2), SITE(32197), t51145, uint32_t(1)); }); });
}
} }
(void)({ const Value t51148 = P15_28677; ({ const Value t51149[] = {l_28685, ({ const Value t51150[] = {K2_28676, Value(0.15)}; call(G.shade7_3255, undefined, t51150, uint32_t(2)); }), Value(0.6)}; invoke(t51148, NM(210), SITE(32198), t51149, uint32_t(3)); }); });
(void)({ const Value t51151 = P15_28677; ({ const Value t51152[] = {listed({listed({listed({Value((a2_28678 + 0.25)), Value((y_28680 + h4_28681))}), listed({Value(((a2_28678 + w_28679) - 0.25)), Value((y_28680 + h4_28681))})})}), ({ const Value t51153[] = {K2_28676, Value(0.35)}; call(G.shade7_3255, undefined, t51153, uint32_t(2)); }), Value(1.3)}; invoke(t51151, NM(210), SITE(32199), t51152, uint32_t(3)); }); });
return undefined;
}
// function 105201
Value w3219(const Call& c) { (void)c;   const Value c2_29000 = c.fn->held_()[0];   
return ({ const Value t51956 = c2_29000; invoke(t51956, NM(204), SITE(32607), nullptr, uint32_t(0)); });
}
// done2 111760
Value f3325(Box* l_30050, Value c2_30031, Value PX_30035, double z1_30043, Value PY_30036, Value K2_30030, double z0_30044, Value css12_30032, Value mixc18_30033, Value L5_30034, Value sky3_30049) { Globals& G = *now_; 
if (less(lengthOf(l_30050->v, SITE(33766)), Value(2.0), 0)) {
{
(void)(l_30050->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53976 = c2_30031; invoke(t53976, NM(119), SITE(33767), nullptr, uint32_t(0)); });
(void)({ const Value t53977 = l_30050->v; ({ const Value t53978[] = {Value(function(w3326, "", 2, {c2_30031, PX_30035, Value(z1_30043), PY_30036, K2_30030}, 2))}; invoke(t53977, NM(21), SITE(33768), t53978, uint32_t(1)); }); });
for (Walk t53979(({ const Value t53981 = ({ const Value t53980 = l_30050->v; invoke(t53980, NM(74), SITE(33769), nullptr, uint32_t(0)); }); invoke(t53981, NM(59), SITE(33770), nullptr, uint32_t(0)); })); t53979.next();) { Value X_30056 = t53979.now();
(void)({ const Value t53982 = c2_30031; ({ const Value t53983[] = {({ const Value t53984[] = {X_30056, Value(z0_30044)}; call(PX_30035, undefined, t53984, uint32_t(2)); }), add(({ const Value t53985[] = {({ const Value t53986[] = {K2_30030, X_30056}; call(G.levOf_3513, undefined, t53986, uint32_t(2)); }), Value(z0_30044)}; call(PY_30036, undefined, t53985, uint32_t(2)); }), Value(1.0))}; invoke(t53982, NM(276), SITE(33771), t53983, uint32_t(2)); }); });
}
(void)({ const Value t53987 = c2_30031; invoke(t53987, NM(277), SITE(33772), nullptr, uint32_t(0)); });
Value g_30053 = ({ const Value t53988 = c2_30031; ({ const Value t53989[] = {Value(0.0), ({ const Value t53990[] = {({ const Value t53991[] = {K2_30030, element(l_30050->v, 0.0)}; call(G.levOf_3513, undefined, t53991, uint32_t(2)); }), Value(z1_30043)}; call(PY_30036, undefined, t53990, uint32_t(2)); }), Value(0.0), ({ const Value t53992[] = {({ const Value t53993[] = {K2_30030, element(l_30050->v, 0.0)}; call(G.levOf_3513, undefined, t53993, uint32_t(2)); }), Value(z0_30044)}; call(PY_30036, undefined, t53992, uint32_t(2)); })}; invoke(t53988, NM(301), SITE(33773), t53989, uint32_t(4)); }); });
(void)({ const Value t53994 = g_30053; ({ const Value t53995[] = {Value(0.0), ({ const Value t53996[] = {({ const Value t53997[] = {({ const Value t53998[] = {({ const Value t53999 = L5_30034; ({ const Value t54000[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t53999, NM(193), SITE(33774), t54000, uint32_t(1)); }); }), sky3_30049, Value(0.24)}; call(mixc18_30033, undefined, t53998, uint32_t(3)); }), get(L5_30034, NM(104), SITE(33775)), Value(0.25)}; call(mixc18_30033, undefined, t53997, uint32_t(3)); })}; call(css12_30032, undefined, t53996, uint32_t(1)); })}; invoke(t53994, NM(45), SITE(33776), t53995, uint32_t(2)); }); });
(void)({ const Value t54001 = g_30053; ({ const Value t54002[] = {Value(0.3), ({ const Value t54003[] = {({ const Value t54004[] = {({ const Value t54005 = L5_30034; ({ const Value t54006[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t54005, NM(193), SITE(33777), t54006, uint32_t(1)); }); }), sky3_30049, Value(0.16)}; call(mixc18_30033, undefined, t54004, uint32_t(3)); })}; call(css12_30032, undefined, t54003, uint32_t(1)); })}; invoke(t54001, NM(45), SITE(33778), t54002, uint32_t(2)); }); });
(void)({ const Value t54007 = g_30053; ({ const Value t54008[] = {Value(1.0), ({ const Value t54009[] = {({ const Value t54010[] = {({ const Value t54011 = L5_30034; ({ const Value t54012[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t54011, NM(193), SITE(33779), t54012, uint32_t(1)); }); }), sky3_30049, Value(0.12)}; call(mixc18_30033, undefined, t54010, uint32_t(3)); })}; call(css12_30032, undefined, t54009, uint32_t(1)); })}; invoke(t54007, NM(45), SITE(33780), t54008, uint32_t(2)); }); });
(void)({ const Value t54013 = g_30053; set(c2_30031, NM(27), t54013, SITE(33781)); t54013; });
(void)({ const Value t54014 = c2_30031; invoke(t54014, NM(204), SITE(33782), nullptr, uint32_t(0)); });
(void)(l_30050->v = Value(array()));
return undefined;
}
// function 117217
Value w3459(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31142 = c.fn->held_()[0]; const Value z_31163 = c.fn->held_()[1]; Box* i_31168 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31169 = c[0]; 
return ({ const Value t56714[] = {get(Q6_31142, NM(492), SITE(35426)), ({ Value t56715 = add(Value(7400.0), n3_31169); add(t56715, Value((double(i32(num(z_31163)) | i32(0.0)) * 3.0))); }), i_31168->v}; call(G.hash_268, undefined, t56714, uint32_t(3)); });
}
// function 118389
Value w3604(const Call& c) { (void)c;     Value q2_31984 = c[0]; 
return q2_31984;
}
// before 118417
Value w3608(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_32007 = c.fn->held_()[0]; const double v_32004 = num(c.fn->held_()[1]);  Value q2_32008 = c[0]; 
return ({ Obj* t58729 = object(13); copyInto(t58729, q2_32008); t58729->put(NM(708), ({ 0.0; undefined; })); t58729->put(NM(1746), get(q2_32008, NM(605), SITE(36627))); t58729->put(NM(605), ({ const Value t58730[] = {({ const Value t58731[] = {Value((-12.0)), Value(Jmax(num(get(q2_32008, NM(605), SITE(36628))), 34.0)), ({ const Value t58732[] = {get(q2_32008, NM(605), SITE(36629)), Value((-1.5)), Value(1.1)}; call(G.ease_267, undefined, t58732, uint32_t(3)); })}; call(G.mix3_265, undefined, t58731, uint32_t(3)); }), sun_32007, Value(v_32004)}; call(G.mix3_265, undefined, t58730, uint32_t(3)); })); t58729->put(NM(533), Value((0.9 * v_32004))); t58729->put(NM(641), Value(0.1)); t58729->put(NM(489), Value(0.0)); t58729->put(NM(754), Value(0.0)); t58729->put(NM(1246), Value(0.0)); t58729->put(NM(534), Value(0.0)); t58729->put(NM(227), Value(0.0)); t58729->put(NM(606), ({ const Value t58733[] = {Value(Jmax(num(({ const Value t58734 = get(q2_32008, NM(606), SITE(36630)); truthy(t58734) ? t58734 : Value(0.0); })), 0.85)), Value(0.7), Value(v_32004)}; call(G.mix3_265, undefined, t58733, uint32_t(3)); })); t58729->put(NM(531), get(q2_32008, NM(531), SITE(36631))); Value{t58729}; });
}
// function 119531
Value w3673(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32596 = c.fn->held_()[0]; Box* i_32598 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32604 = c.fn->held_()[2];  Value c2_32608 = c[0]; 
return ({ Value t60007 = ({ const Value t60006[] = {c2_32608, null}; call(G.FAKE_3777, undefined, t60006, uint32_t(2)); }); Value t60008 = made(SHAPE(597), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t60009 = i_32598->v; f3640(t60007, q2_32596, t60008, t60009, k_32604, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3751); });
}
// villa_ 123382
Value f3858(Value K2_33986, Value P15_33987, Value a2_33988, Value w_33989, Value s2_33990, Value X_33991) { Globals& G = *now_; 
const Value t63093 = K2_33986; needObject(t63093); Value L5_33992 = get(t63093, NM(207), SITE(39111)); Value f3_33993 = ({ const Value t63094[] = {K2_33986}; call(G.near6_3171, undefined, t63094, uint32_t(1)); }); double b_33995 = (num(w_33989) * 0.62); Value ti_33996 = ({ Value t63095 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63095, double(i32((num(f3859(1.0, s2_33990)) * 4.0)) | i32(0.0))); }); Value tile2_33997 = ({ const Value t63096[] = {({ Value t63097 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63097, double(i32((num(f3859(2.0, s2_33990)) * 4.0)) | i32(0.0))); })}; call(f3_33993, undefined, t63096, uint32_t(1)); }); Value x_33998 = ({ Value t63099 = add(a2_33988, Value(0.5)); add(t63099, Value(({ double t63098 = ((num(w_33989) - b_33995) - 1.0); (t63098 * (less(f3859(3.0, s2_33990), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_33999 = 2.9;
(void)({ const Value t63100[] = {K2_33986, P15_33987, X_33991, x_33998, Value(b_33995), Value(5.7), Value(G.FZ_3957), Value(8.0), ({ const Value t63101[] = {({ const Value t63102 = ti_33996; ({ const Value t63103[] = {Value(function(w3860, "", 1, {}, 2))}; invoke(t63102, NM(16), SITE(39112), t63103, uint32_t(1)); }); })}; call(f3_33993, undefined, t63101, uint32_t(1)); })}; call(G.flank2_3965, undefined, t63100, uint32_t(9)); });
(void)({ const Value t63104 = P15_33987; ({ const Value t63105[] = {x_33998, Value(0.0), Value(b_33995), Value(5.7), ({ const Value t63106[] = {ti_33996}; call(f3_33993, undefined, t63106, uint32_t(1)); })}; invoke(t63104, NM(476), SITE(39113), t63105, uint32_t(5)); }); });
(void)({ const Value t63107 = P15_33987; ({ const Value t63108[] = {Value((num(x_33998) - 0.6)), Value((y_33999 - 0.1)), Value((b_33995 + 1.2)), Value(0.2), ({ const Value t63109[] = {({ const Value t63110 = ti_33996; ({ const Value t63111[] = {Value(function(w3861, "", 1, {}, 2))}; invoke(t63110, NM(16), SITE(39114), t63111, uint32_t(1)); }); })}; call(f3_33993, undefined, t63109, uint32_t(1)); })}; invoke(t63107, NM(476), SITE(39115), t63108, uint32_t(5)); }); });
(void)({ const Value t63112 = P15_33987; ({ const Value t63113[] = {listed({listed({Value((num(x_33998) - 0.8)), Value(y_33999)}), listed({Value((num(x_33998) - 0.1)), Value((y_33999 + 0.7))}), listed({add(add(x_33998, Value(b_33995)), Value(0.1)), Value((y_33999 + 0.7))}), listed({add(add(x_33998, Value(b_33995)), Value(0.8)), Value(y_33999)})}), tile2_33997}; invoke(t63112, NM(562), SITE(39116), t63113, uint32_t(2)); }); });
(void)({ const Value t63114[] = {K2_33986, P15_33987, add(x_33998, Value(0.5)), Value(0.2), Value((b_33995 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_33990, made(SHAPE(615), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3911, undefined, t63114, uint32_t(10)); });
(void)({ const Value t63115[] = {K2_33986, P15_33987, add(x_33998, Value(0.5)), Value(3.4), Value((b_33995 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_33990, Value(1.0)), made(SHAPE(615), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3911, undefined, t63115, uint32_t(10)); });
(void)({ const Value t63116 = P15_33987; ({ const Value t63117[] = {add(x_33998, Value((b_33995 * 0.3))), Value((y_33999 + 0.7)), Value((b_33995 * 0.6)), Value(0.8), ({ const Value t63118[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_33993, undefined, t63118, uint32_t(1)); })}; invoke(t63116, NM(476), SITE(39117), t63117, uint32_t(5)); }); });
if (((less(get(get(K2_33986, NM(501), SITE(39118)), NM(489), SITE(39119)), Value(0.05), 0) && less(get(L5_33992, NM(576), SITE(39120)), Value(0.4), 1)) && less(f3859(4.0, s2_33990), Value(0.6), 0))) {
{
(void)({ const Value t63119 = P15_33987; ({ const Value t63120[] = {add(x_33998, Value((b_33995 * 0.36))), Value((y_33999 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63121[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_33993, undefined, t63121, uint32_t(1)); }), Value(false)}; invoke(t63119, NM(476), SITE(39121), t63120, uint32_t(6)); }); });
(void)({ const Value t63122 = P15_33987; ({ const Value t63123[] = {add(add(x_33998, Value((b_33995 * 0.36))), Value(1.6)), Value((y_33999 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63124[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_33993, undefined, t63124, uint32_t(1)); }), Value(false)}; invoke(t63122, NM(476), SITE(39122), t63123, uint32_t(6)); }); });
}
}
(void)({ const Value t63125[] = {K2_33986, P15_33987, add(x_33998, Value((b_33995 / 2.0))), Value(b_33995), Value(5.6), Value(2.1), tile2_33997, made(SHAPE(621), {(less(f3859(5.0, s2_33990), Value(0.6), 0) ? TX(607) : TX(603)), Value(0.8), Value(0.5)})}; call(G.roof4_3913, undefined, t63125, uint32_t(8)); });
Value cx_34000 = (less(f3859(3.0, s2_33990), Value(0.5), 0) ? add(a2_33988, Value(((num(w_33989) - b_33995) / 2.0))) : add(({ Value t63126 = add(a2_33988, Value(b_33995)); add(t63126, Value(((num(w_33989) - b_33995) / 2.0))); }), Value(0.3)));
if (less(f3859(6.0, s2_33990), Value(0.6), 0)) {
{
(void)({ const Value t63127 = K2_33986; ({ const Value t63128[] = {made(SHAPE(562), {(less(f3859(7.0, s2_33990), Value(0.5), 0) ? TX(2437) : TX(2438)), s2_33990, add(X_33991, cx_34000), Value((less(f3859(8.0, s2_33990), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63129 = get(get(get(get(K2_33986, NM(500), SITE(39123)), NM(104), SITE(39124)), NM(827), SITE(39125)), NM(193), SITE(39126)); element(t63129, double(i32((num(f3859(9.0, s2_33990)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3957 - 0.4)), Value(function(w3862, "", 1, {K2_33986}, 2))}; invoke(t63127, NM(1596), SITE(39127), t63128, uint32_t(3)); }); });
(void)({ const Value t63130 = P15_33987; ({ const Value t63131[] = {listed({listed({listed({Value((num(cx_34000) - 1.7)), Value(0.0)}), listed({Value((num(cx_34000) - 1.7)), Value(2.3)}), listed({add(cx_34000, Value(1.9)), Value(2.5)})})}), ({ const Value t63132[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_33993, undefined, t63132, uint32_t(1)); }), Value(1.6)}; invoke(t63130, NM(210), SITE(39128), t63131, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63133[] = {K2_33986, P15_33987, cx_34000, Value(4.6), TX(2439), ({ const Value t63134[] = {s2_33990, Value(6.0)}; call(G.mod2_3958, undefined, t63134, uint32_t(2)); })}; call(G.grow2_3945, undefined, t63133, uint32_t(6)); });
}
Value l_34001 = ({ const Value t63135[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_33993, undefined, t63135, uint32_t(1)); });
(void)({ const Value t63136 = P15_33987; ({ const Value t63137[] = {Value((num(a2_33988) - 0.2)), Value(0.0), Value((num(w_33989) * 0.4)), Value(1.2), l_34001}; invoke(t63136, NM(476), SITE(39129), t63137, uint32_t(5)); }); });
(void)({ const Value t63138 = P15_33987; ({ const Value t63139[] = {listed({listed({listed({Value((num(a2_33988) - 0.2)), Value(0.4)}), listed({Value(({ double t63140 = (num(a2_33988) - 0.2); (t63140 + (num(w_33989) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_33988) - 0.2)), Value(0.8)}), listed({Value(({ double t63141 = (num(a2_33988) - 0.2); (t63141 + (num(w_33989) * 0.4)); })), Value(0.8)})})}), ({ const Value t63142[] = {K2_33986, Value(0.16)}; call(G.shade9_3912, undefined, t63142, uint32_t(2)); }), Value(0.6)}; invoke(t63138, NM(210), SITE(39130), t63139, uint32_t(3)); }); });
{ double e_34006 = 0.0;
for (; (e_34006 < 3.0); (e_34006 = (e_34006 + 1.0))) {
(void)({ const Value t63144 = P15_33987; ({ const Value t63145[] = {({ const Value t63146[] = {Value(({ double t63147 = (num(s2_33990) * 5.0); (t63147 + e_34006); })), ({ Value t63148 = add(a2_33988, Value(0.5)); add(t63148, Value((e_34006 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t63146, uint32_t(7)); }), ({ const Value t63149[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_33993, undefined, t63149, uint32_t(1)); }), Value(false)}; invoke(t63144, NM(562), SITE(39131), t63145, uint32_t(3)); }); });
} }
return undefined;
}
Value w3858(const Call& c) { (void)c;  return Value(f3858(c[0], c[1], c[2], c[3], c[4], c[5])); }
// posthouse 124032
Value f3930(Value K2_34460, Value P15_34461, double a2_34462, double w_34463, double s2_34464, Value X_34465) { Globals& G = *now_; 
Value f3_34466 = ({ const Value t64244[] = {K2_34460}; call(G.near6_3171, undefined, t64244, uint32_t(1)); }); Value wood5_34468 = ({ const Value t64245[] = {({ Value t64246 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64246, double(i32((num(f3931(1.0, s2_34464)) * 3.0)) | i32(0.0))); })}; call(f3_34466, undefined, t64245, uint32_t(1)); }); Value t_34469 = ({ const Value t64247[] = {K2_34460}; call(G.hourOf_3893, undefined, t64247, uint32_t(1)); }); bool open11_34470 = (less(t_34469, Value(7.5), 1) && less(t_34469, Value(20.0), 0)); double y12_34471 = 2.75; double y2_34472 = 5.3;
(void)({ const Value t64248 = P15_34461; ({ const Value t64249[] = {Value((a2_34462 + 0.3)), Value(0.0), Value((w_34463 - 0.6)), Value(y12_34471), ({ const Value t64250[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34466, undefined, t64250, uint32_t(1)); })}; invoke(t64248, NM(476), SITE(39722), t64249, uint32_t(5)); }); });
(void)({ const Value t64251[] = {K2_34460, P15_34461, Value((a2_34462 + 0.5)), Value(0.3), Value((w_34463 * 0.4)), Value(2.05), wood5_34468, Value(s2_34464)}; call(G.lattice2_4005, undefined, t64251, uint32_t(8)); });
if ((open11_34470 && less(f3931(2.0, s2_34464), Value(0.7), 0))) {
{
(void)({ const Value t64252 = P15_34461; ({ const Value t64253[] = {Value((a2_34462 + (w_34463 * 0.5))), Value(0.1), Value((w_34463 * 0.4)), Value(2.2), ({ const Value t64254 = K2_34460; ({ const Value t64255[] = {({ const Value t64256 = K2_34460; ({ const Value t64257[] = {({ const Value t64258 = get(K2_34460, NM(207), SITE(39723)); ({ const Value t64259[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64258, NM(193), SITE(39724), t64259, uint32_t(1)); }); }), G.WARM25_3885, Value(((0.8 * num(({ const Value t64260[] = {K2_34460}; call(G.eve3_3904, undefined, t64260, uint32_t(1)); }))) + 0.1))}; invoke(t64256, NM(556), SITE(39725), t64257, uint32_t(3)); }); })}; invoke(t64254, NM(555), SITE(39726), t64255, uint32_t(1)); }); })}; invoke(t64252, NM(476), SITE(39727), t64253, uint32_t(5)); }); });
{ double e_34475 = 0.0;
for (; (e_34475 < 4.0); (e_34475 = (e_34475 + 1.0))) {
(void)({ const Value t64262 = P15_34461; ({ const Value t64263[] = {Value(((a2_34462 + (w_34463 * 0.52)) + ((e_34475 * w_34463) * 0.09))), Value(0.1), Value((w_34463 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64264[] = {Value(s2_34464), Value(e_34475)}; call(G.hash_268, undefined, t64264, uint32_t(2)); }))))), ({ const Value t64265[] = {({ Value t64266 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64266, e_34475); })}; call(f3_34466, undefined, t64265, uint32_t(1)); }), Value(false)}; invoke(t64262, NM(476), SITE(39728), t64263, uint32_t(6)); }); });
} }
(void)({ const Value t64267[] = {K2_34460, P15_34461, Value((a2_34462 + (w_34463 * 0.5))), Value(2.4), Value((w_34463 * 0.4)), Value(0.7), ({ Value t64268 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64268, double(i32((num(f3931(3.0, s2_34464)) * 3.0)) | i32(0.0))); }), ({ const Value t64269[] = {listed({TX(2403), TX(2460), TX(2459), TX(2461), TX(2462), TX(2463)}), Value(s2_34464)}; call(G.turnOf2_3956, undefined, t64269, uint32_t(2)); })}; call(G.noren_3918, undefined, t64267, uint32_t(8)); });
}
} else {
(void)({ const Value t64270[] = {K2_34460, P15_34461, Value((a2_34462 + (w_34463 * 0.5))), Value(0.3), Value((w_34463 * 0.4)), Value(2.05), Value(5.0), Value(s2_34464), wood5_34468}; call(G.shoji_4004, undefined, t64270, uint32_t(9)); });
}
(void)({ const Value t64271 = P15_34461; ({ const Value t64272[] = {Value((a2_34462 - 0.1)), Value(y12_34471), Value((w_34463 + 0.2)), Value((y2_34472 - y12_34471)), ({ const Value t64273[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34466, undefined, t64273, uint32_t(1)); })}; invoke(t64271, NM(476), SITE(39729), t64272, uint32_t(5)); }); });
(void)({ const Value t64274 = P15_34461; ({ const Value t64275[] = {Value((a2_34462 - 0.2)), Value((y12_34471 - 0.1)), Value((w_34463 + 0.4)), Value(0.24), wood5_34468}; invoke(t64274, NM(476), SITE(39730), t64275, uint32_t(5)); }); });
(void)({ const Value t64276[] = {K2_34460, P15_34461, Value((a2_34462 + 0.2)), Value((y12_34471 + 0.5)), Value((w_34463 - 0.4)), Value(1.35), wood5_34468, Value((s2_34464 + 3.0)), Value(0.22)}; call(G.lattice2_4005, undefined, t64276, uint32_t(9)); });
(void)({ const Value t64277 = P15_34461; ({ const Value t64278[] = {listed({listed({listed({Value((a2_34462 - 0.15)), Value((y12_34471 + 0.55))}), listed({Value(((a2_34462 + w_34463) + 0.15)), Value((y12_34471 + 0.55))})})}), wood5_34468, Value(1.6)}; invoke(t64277, NM(210), SITE(39731), t64278, uint32_t(3)); }); });
Value top3_34473 = ({ const Value t64279[] = {({ const Value t64280 = K2_34460; ({ const Value t64281[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3931(5.0, s2_34464), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64280, NM(556), SITE(39732), t64281, uint32_t(3)); }); })}; call(f3_34466, undefined, t64279, uint32_t(1)); });
(void)({ const Value t64282[] = {K2_34460, P15_34461, Value((a2_34462 + (w_34463 / 2.0))), Value(w_34463), Value(y2_34472), Value(1.8), top3_34473, made(SHAPE(633), {TX(603), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3913, undefined, t64282, uint32_t(8)); });
if ((less(f3931(5.0, s2_34464), Value(0.5), 0) && less(get(P15_34461, NM(302), SITE(39733)), Value(4.0), 1))) {
{ double e_34476 = 0.0;
for (; (e_34476 < 10.0); (e_34476 = (e_34476 + 1.0))) {
(void)({ const Value t64284 = P15_34461; ({ const Value t64285[] = {({ const Value t64286[] = {Value((s2_34464 + e_34476)), Value((a2_34462 + (w_34463 * (0.06 + (0.098 * e_34476))))), Value(((y2_34472 + 0.45) + (0.62 * double(i32(e_34476) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3187, undefined, t64286, uint32_t(7)); }), ({ const Value t64287[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34466, undefined, t64287, uint32_t(1)); }), Value(false)}; invoke(t64284, NM(562), SITE(39734), t64285, uint32_t(3)); }); });
} }
}
if (less(f3931(6.0, s2_34464), Value(0.8), 0)) {
{
(void)({ const Value t64288 = P15_34461; ({ const Value t64289[] = {Value((a2_34462 + (w_34463 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64290 = K2_34460; ({ const Value t64291[] = {({ const Value t64292 = K2_34460; ({ const Value t64293[] = {({ const Value t64294 = get(K2_34460, NM(207), SITE(39735)); ({ const Value t64295[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64294, NM(193), SITE(39736), t64295, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64296[] = {K2_34460}; call(G.eve3_3904, undefined, t64296, uint32_t(1)); })}; invoke(t64292, NM(556), SITE(39737), t64293, uint32_t(3)); }); })}; invoke(t64290, NM(555), SITE(39738), t64291, uint32_t(1)); }); })}; invoke(t64288, NM(476), SITE(39739), t64289, uint32_t(5)); }); });
(void)({ const Value t64297[] = {K2_34460, P15_34461, ({ const Value t64298[] = {listed({TX(2464), TX(2460), TX(2465)}), f3931(7.0, s2_34464)}; call(G.pickOf3_3959, undefined, t64298, uint32_t(2)); }), Value(((a2_34462 + (w_34463 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64299 = K2_34460; ({ const Value t64300[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64299, NM(555), SITE(39740), t64300, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t64297, uint32_t(7)); });
if (less(({ const Value t64301[] = {K2_34460}; call(G.eve3_3904, undefined, t64301, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64302[] = {K2_34460, ({ const Value t64303 = P15_34461; ({ const Value t64304[] = {Value((a2_34462 + (w_34463 * 0.48)))}; invoke(t64303, NM(477), SITE(39741), t64304, uint32_t(1)); }); }), ({ const Value t64305 = P15_34461; ({ const Value t64306[] = {Value(1.9)}; invoke(t64305, NM(560), SITE(39742), t64306, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34461, NM(302), SITE(39743))))), G.WARM25_3885, Value((0.45 * num(({ const Value t64307[] = {K2_34460}; call(G.eve3_3904, undefined, t64307, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t64302, uint32_t(6)); });
}
}
}
if (less(f3931(8.0, s2_34464), Value(0.3), 0)) {
{
(void)({ const Value t64308 = P15_34461; ({ const Value t64309[] = {Value((a2_34462 + (w_34463 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64310[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34466, undefined, t64310, uint32_t(1)); })}; invoke(t64308, NM(476), SITE(39744), t64309, uint32_t(5)); }); });
{ double e_34477 = 0.0;
for (; (e_34477 < 4.0); (e_34477 = (e_34477 + 1.0))) {
(void)({ const Value t64312 = P15_34461; ({ const Value t64313[] = {({ const Value t64314[] = {Value(((s2_34464 * 3.0) + e_34477)), Value((((a2_34462 + (w_34463 * 0.1)) + 0.2) + (e_34477 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t64314, uint32_t(7)); }), ({ const Value t64315[] = {(truthy(double(i32(e_34477) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34466, undefined, t64315, uint32_t(1)); }), Value(false)}; invoke(t64312, NM(562), SITE(39745), t64313, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// mid6 129451
Value f4089(Value z_35847, Value side8_35848, double c0_35840, Value sc_35830, Value b_35836, Value bend4_35841) { 
return ({ Value t67383 = add(Value(c0_35840), ({ const Value t67380 = get(sc_35830, NM(104), SITE(41304)); ({ const Value t67381[] = {b_35836, z_35847, side8_35848}; invoke(t67380, NM(245), SITE(41305), t67381, uint32_t(3)); }); })); add(t67383, ({ const Value t67382[] = {z_35847}; call(bend4_35841, undefined, t67382, uint32_t(1)); })); });
}
// V5 129614
Value f4110(Value x_36031, Value y_36032, Value sc_35956, Value side8_35959) { 
return ({ const Value t67817 = get(sc_35956, NM(104), SITE(41625)); ({ const Value t67818[] = {x_36031, y_36032, side8_35959}; invoke(t67817, NM(599), SITE(41626), t67818, uint32_t(3)); }); });
}
// wide4 129681
Value f4114(Value A3_36053, Value N8_35965) { 
return ({ const Value t67826 = A3_36053; ({ const Value t67827[] = {Value(function(w4115, "", 2, {A3_36053, N8_35965}, 2))}; invoke(t67826, NM(16), SITE(41631), t67827, uint32_t(1)); }); });
}
// function 130186
Value w4223(const Call& c) { (void)c;   const Value z_36665 = c.fn->held_()[0];  Value q2_36666 = c[0]; 
return listed({get(q2_36666, NM(103), SITE(42447)), Value(({ Value t68807 = get(q2_36666, NM(493), SITE(42448)); (num(t68807) - num(element(z_36665, 0.0))); })), Value((-1.0))});
}
// card 130189
Value f4226(Value out10_36669, Value all6_36670, Value st6_36671, Value p_36672, Value side8_36673, Value o_36674, Value X_36675, Value h4_36676, double hx7_36677, double hd_36678, Value name_36679, Value high4_36680, Value sunk_36681, Value r4_36682, double i_36683, Value look7_36684, Value cross6_36685, Value fill_36686, Value shade10_36687) { Globals& G = *now_; if (missing(cross6_36685)) cross6_36685 = Value(0.0); if (missing(fill_36686)) fill_36686 = Value(false); if (missing(shade10_36687)) shade10_36687 = Value(false); 
Value c2_36688 = ({ const Value t68809 = st6_36671; ({ const Value t68810[] = {name_36679, Value(std::floor((num(({ const Value t68811[] = {Value(6.0)}; call(r4_36682, undefined, t68811, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36683) & i32(1.0))), look7_36684}; invoke(t68809, NM(574), SITE(42451), t68810, uint32_t(4)); }); });
if (!truthy(c2_36688)) {
return undefined;
}
double half6_36689 = ({ double t68812 = (num(high4_36680) * 0.5); (t68812 / num(get(c2_36688, NM(111), SITE(42452)))); }); Value lb_36690 = ({ const Value t68813[] = {p_36672, Value((num(side8_36673) * num(o_36674)))}; call(G.lay3_4147, undefined, t68813, uint32_t(2)); }); Value x_36691 = ({ Value t68814 = get(p_36672, NM(7), SITE(42453)); add(t68814, element(lb_36690, 0.0)); }); Value zq_36692 = ({ Value t68815 = get(p_36672, NM(493), SITE(42454)); add(t68815, element(lb_36690, 1.0)); }); double y02_36693 = ({ double t68818 = (({ double t68817 = (num(h4_36676) - num(get(out10_36669, NM(8), SITE(42455)))); (t68817 - ({ double t68816 = (num(high4_36680) * 0.06); (t68816 / num(get(c2_36688, NM(111), SITE(42456)))); })); }) - 0.15); (t68818 - (num(sunk_36681) * num(high4_36680))); }); double y12_36694 = (y02_36693 + (num(high4_36680) / num(get(c2_36688, NM(111), SITE(42457))))); bool f3_36695 = less(({ const Value t68819[] = {Value(7.0)}; call(r4_36682, undefined, t68819, uint32_t(1)); }), Value(0.5), 0); Value U2_36696 = ({ Value t68820 = get(c2_36688, NM(125), SITE(42458)); add(t68820, Value((truthy(fill_36686) ? 2.0 : 0.0))); }); Value u0_36697 = add(U2_36696, Value((f3_36695 ? 0.001 : 0.124))); Value u1_36698 = add(U2_36696, Value((f3_36695 ? 0.124 : 0.001))); Value v0_36699 = add(get(c2_36688, NM(296), SITE(42459)), Value(0.124)); Value v1_36700 = add(get(c2_36688, NM(296), SITE(42460)), Value(0.001)); double ec_36701 = ({ double t68823 = ({ Value t68821 = get(p_36672, NM(186), SITE(42461)); (num(t68821) * G.COS_4224); }); (t68823 - ({ double t68822 = (num(side8_36673) * num(get(p_36672, NM(126), SITE(42462)))); (t68822 * G.SIN_4225); })); }); double en_36702 = ({ double t68826 = ({ Value t68824 = get(p_36672, NM(126), SITE(42463)); (num(t68824) * G.COS_4224); }); (t68826 + ({ double t68825 = (num(side8_36673) * num(get(p_36672, NM(186), SITE(42464)))); (t68825 * G.SIN_4225); })); }); double tl_36703 = ({ const double t68827 = Jhypot(hx7_36677, hd_36678); truthy(t68827) ? t68827 : 1.0; }); double kc_36704 = (({ double t68828 = ((num(side8_36673) * num(get(p_36672, NM(186), SITE(42465)))) * hx7_36677); (t68828 - (num(get(p_36672, NM(126), SITE(42466))) * hd_36678)); }) / tl_36703); double kn_36705 = (({ double t68829 = ((num(side8_36673) * num(get(p_36672, NM(126), SITE(42467)))) * hx7_36677); (t68829 + (num(get(p_36672, NM(186), SITE(42468))) * hd_36678)); }) / tl_36703); double ks_36706 = ((((kc_36704 * ec_36701) + (kn_36705 * en_36702)) < 0.0) ? (-0.8) : 0.8); double kl_36707 = ({ const double t68830 = Jhypot((ec_36701 + (ks_36706 * kc_36704)), (en_36702 + (ks_36706 * kn_36705))); truthy(t68830) ? t68830 : 1.0; }); double tc__36708 = ((ec_36701 + (ks_36706 * kc_36704)) / kl_36707); double tn__36709 = ((en_36702 + (ks_36706 * kn_36705)) / kl_36707); double tc_36710 = (truthy(cross6_36685) ? (-tn__36709) : tc__36708); double tn_36711 = (truthy(cross6_36685) ? tc__36708 : tn__36709); Value A3_36712 = listed({Value((num(x_36691) - (tc_36710 * half6_36689))), Value(y02_36693), Value((num(zq_36692) - (tn_36711 * half6_36689)))}); Value B14_36713 = listed({add(x_36691, Value((tc_36710 * half6_36689))), Value(y02_36693), add(zq_36692, Value((tn_36711 * half6_36689)))});
(void)({ const Value t68832 = add(({ const Value t68831 = get(out10_36669, NM(1806), SITE(42469)); truthy(t68831) ? t68831 : Value(0.0); }), Value(1.0)); set(out10_36669, NM(1806), t68832, SITE(42470)); t68832; });
(void)({ const Value t68833 = all6_36670; ({ const Value t68834[] = {listed({X_36675, ({ Arr* t68835 = array(24); spread(t68835, A3_36712); t68835->push(u0_36697); t68835->push(v0_36699); spread(t68835, B14_36713); t68835->push(u1_36698); t68835->push(v0_36699); t68835->push(element(B14_36713, 0.0)); t68835->push(Value(y12_36694)); t68835->push(element(B14_36713, 2.0)); t68835->push(u1_36698); t68835->push(v1_36700); spread(t68835, A3_36712); t68835->push(u0_36697); t68835->push(v0_36699); t68835->push(element(B14_36713, 0.0)); t68835->push(Value(y12_36694)); t68835->push(element(B14_36713, 2.0)); t68835->push(u1_36698); t68835->push(v1_36700); t68835->push(element(A3_36712, 0.0)); t68835->push(Value(y12_36694)); t68835->push(element(A3_36712, 2.0)); t68835->push(u0_36697); t68835->push(v1_36700); Value{t68835}; }), fill_36686})}; invoke(t68833, NM(2), SITE(42471), t68834, uint32_t(1)); }); });
if (truthy(shade10_36687)) {
{
double gx_36714 = (({ double t68836 = ((num(side8_36673) * num(get(p_36672, NM(186), SITE(42472)))) * hd_36678); (t68836 + (num(get(p_36672, NM(126), SITE(42473))) * hx7_36677)); }) / 3.0); double gz_36715 = (({ double t68837 = ((num(side8_36673) * num(get(p_36672, NM(126), SITE(42474)))) * hd_36678); (t68837 - (num(get(p_36672, NM(186), SITE(42475))) * hx7_36677)); }) / 3.0); Value V5_36716 = ({ const Value t68839 = out10_36669; Value t68838 = get(t68839, NM(1813), SITE(42476)); if (!truthy(t68838)) { t68838 = Value(array()); set(t68839, NM(1813), t68838, SITE(42477)); } t68838; });
for (Walk t68840(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68840.next();) { const Value t68841 = listOf(t68840.now()); Value m3_36717 = element(t68841, 0.0); Value t_36718 = element(t68841, 1.0);
(void)({ const Value t68842 = V5_36716; ({ const Value t68843[] = {x_36691, Value((num(h4_36676) - num(get(out10_36669, NM(8), SITE(42478))))), zq_36692, Value((less(m3_36717, Value(0.0), 0) ? (num(u0_36697) - (num(U2_36696) - num(get(c2_36688, NM(125), SITE(42479))))) : (num(u1_36698) - (num(U2_36696) - num(get(c2_36688, NM(125), SITE(42480))))))), (truthy(t_36718) ? v1_36700 : v0_36699), Value((num(m3_36717) * half6_36689)), Value(({ double t68844 = (num(t_36718) * num(high4_36680)); (t68844 / num(get(c2_36688, NM(111), SITE(42481)))); })), Value(gx_36714), Value(gz_36715)}; invoke(t68842, NM(2), SITE(42482), t68843, uint32_t(9)); }); });
}
}
}
return undefined;
}
// q2 130424
Value f4270(Value v_37047, Value A3_37034, Value along4_37037, Value u_37043, Value road7_37039, Value o_37044, Value dir_37045) { 
return listed({({ Value t69416 = ({ Value t69415 = ({ Value t69414 = element(A3_37034, 0.0); add(t69414, Value((num(element(along4_37037, 0.0)) * num(u_37043)))); }); add(t69415, Value((num(element(road7_37039, 0.0)) * num(o_37044)))); }); add(t69416, Value((num(element(dir_37045, 0.0)) * num(v_37047)))); }), ({ Value t69417 = element(A3_37034, 1.0); add(t69417, Value((num(element(along4_37037, 1.0)) * num(u_37043)))); }), ({ Value t69420 = ({ Value t69419 = ({ Value t69418 = element(A3_37034, 2.0); add(t69418, Value((num(element(along4_37037, 2.0)) * num(u_37043)))); }); add(t69419, Value((num(element(road7_37039, 1.0)) * num(o_37044)))); }); add(t69420, Value((num(element(dir_37045, 1.0)) * num(v_37047)))); })});
}
Value w4270(const Call& c) { (void)c; const Value A3_37034 = c.fn->held_()[0]; const Value along4_37037 = c.fn->held_()[1]; const Value u_37043 = c.fn->held_()[2]; const Value road7_37039 = c.fn->held_()[3]; const Value o_37044 = c.fn->held_()[4]; const Value dir_37045 = c.fn->held_()[5]; return Value(f4270(c[0], A3_37034, along4_37037, u_37043, road7_37039, o_37044, dir_37045)); }
// function 130503
Value w4294(const Call& c) { (void)c;   const Value X_37160 = c.fn->held_()[0];  Value q2_37172 = c[0]; 
return Value((less(X_37160, get(q2_37172, NM(103), SITE(42983)), 1) && less(X_37160, get(q2_37172, NM(101), SITE(42984)), 0)));
}
// at19 130528
Value f4302(double X_37193, Value d_37194, Value side8_37195, Value sc_37176, Value out10_37178, Value w_37182, Value keep4_37186) { Globals& G = *now_; 
Value p_37196 = ({ const Value t69769 = sc_37176; ({ const Value t69770[] = {Value(X_37193), out10_37178}; invoke(t69769, NM(178), SITE(43133), t69770, uint32_t(2)); }); }); Value o_37197 = add((less(side8_37195, Value(0.0), 0) ? get(p_37196, NM(1784), SITE(43134)) : get(p_37196, NM(1785), SITE(43135))), d_37194); Value h4_37198 = ({ const Value t69771 = sc_37176; ({ const Value t69772[] = {p_37196, side8_37195, o_37197, Value(X_37193)}; invoke(t69771, NM(1264), SITE(43136), t69772, uint32_t(4)); }); }); Value v_37199 = ({ const Value t69773[] = {p_37196, Value((num(side8_37195) * num(o_37197)))}; call(G.lay3_4147, undefined, t69773, uint32_t(2)); }); Value F6_37200 = get(({ const Value t69774 = sc_37176; ({ const Value t69775[] = {Value(X_37193), add(({ const Value t69776[] = {w_37182, Value(X_37193), side8_37195}; call(G.tarAt_1498, undefined, t69776, uint32_t(3)); }), d_37194), h4_37198, side8_37195}; invoke(t69774, NM(1787), SITE(43137), t69775, uint32_t(4)); }); }), NM(586), SITE(43138));
return made(SHAPE(670), {h4_37198, F6_37200, Value(function(w4303, "p", 1, {p_37196, v_37199, out10_37178}, 2)), Value((less(({ const Value t69777 = get(sc_37176, NM(104), SITE(43139)); ({ const Value t69778[] = {Value(X_37193), add(({ const Value t69779[] = {w_37182, Value(X_37193), side8_37195}; call(G.tarAt_1498, undefined, t69779, uint32_t(3)); }), d_37194), side8_37195}; invoke(t69777, NM(599), SITE(43140), t69778, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69780[] = {keep4_37186, Value(X_37193), d_37194, side8_37195}; call(G.held3_4242, undefined, t69780, uint32_t(4)); }))))});
}
// F6 131886
Value f4369(Value e_37789, Value C7_37762, Value sc_37754, Value m3_37758, Value dir_37759, Value out10_37756) { 
Value p_37790 = ({ const Value t70679 = C7_37762; ({ const Value t70680[] = {e_37789}; invoke(t70679, NM(75), SITE(43636), t70680, uint32_t(1)); }); });
if (!truthy(p_37790)) {
{
(void)(p_37790 = ({ const Value t70681 = sc_37754; ({ const Value t70682[] = {add(m3_37758, Value((num(dir_37759) * num(e_37789)))), out10_37756}; invoke(t70681, NM(178), SITE(43637), t70682, uint32_t(2)); }); }));
(void)({ const Value t70683 = C7_37762; ({ const Value t70684[] = {e_37789, p_37790}; invoke(t70683, NM(76), SITE(43638), t70684, uint32_t(2)); }); });
}
}
return p_37790;
}
// at19 131893
Value w4370(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_37764 = c.fn->held_()[0]; const Value out10_37756 = c.fn->held_()[1]; const Value C7_37762 = c.fn->held_()[2]; const Value sc_37754 = c.fn->held_()[3]; const Value m3_37758 = c.fn->held_()[4]; const Value dir_37759 = c.fn->held_()[5];  Value o_37791 = c[0]; Value y_37792 = c[1]; Value t70685 = c[2]; if (t70685.undef()) t70685 = Value((-0.45)); Value e_37793 = t70685; 
Value p_37794 = f4369(e_37793, C7_37762, sc_37754, m3_37758, dir_37759, out10_37756); Value v_37795 = ({ const Value t70686[] = {p_37794, o_37791}; call(G.aside_4148, undefined, t70686, uint32_t(2)); });
return listed({({ Value t70687 = get(p_37794, NM(7), SITE(43639)); add(t70687, element(v_37795, 0.0)); }), add(Value(({ Value t70688 = get(P15_37764, NM(542), SITE(43640)); (num(t70688) - num(get(out10_37756, NM(8), SITE(43641)))); })), y_37792), ({ Value t70689 = get(p_37794, NM(493), SITE(43642)); add(t70689, element(v_37795, 1.0)); })});
}
// x 132496
Value f4436(double t_38369, Value a2_38360, Value b_38361) { 
return ({ Value t71481 = element(a2_38360, 0.0); add(t71481, Value((({ Value t71480 = element(b_38361, 0.0); (num(t71480) - num(element(a2_38360, 0.0))); }) * t_38369))); });
}
// each4 134560
Value f4449(double d_38475, double e_38476, Value fn_38477, Value a2_38458, Value b_38459) { 
{ Box* i_38478 = box(Value((std::floor((num(a2_38458) / d_38475)) - 1.0)));
for (bool t71761 = false;; t71761 = true) { if (t71761) { i_38478 = box(i_38478->v); (i_38478->v = Value((num(i_38478->v) + 1.0)));
 } if (!less(Value((num(i_38478->v) * d_38475)), b_38459, 0)) break;
(void)({ const Value t71762[] = {i_38478->v, Value((num(i_38478->v) * d_38475)), Value(function(w4450, "", 0, {Value(reinterpret_cast<uint64_t>(i_38478), 0), Value(e_38476)}, 2))}; call(fn_38477, undefined, t71762, uint32_t(3)); });
} }
return undefined;
}
// function 137386
Value w4589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39571 = c.fn->held_()[0]; const double d_39572 = num(c.fn->held_()[1]);  Value q2_39573 = c[0]; 
return (less(({ const Value t73607[] = {Value((num(element(q2_39573, 0.0)) - num(x_39571)))}; call(G.abs10_4496, undefined, t73607, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39573, 0.0), Value(d_39572)), element(q2_39573, 1.0)}) : q2_39573);
}
// function 137606
Value w4608(const Call& c) { (void)c;     Value q2_39643 = c[0]; 
return Value((Jround((num(get(q2_39643, NM(368), SITE(45575))) * 2.0)) / 2.0));
}
// function 137685
Value w4634(const Call& c) { (void)c;   const Value s2_39678 = c.fn->held_()[0]; const double N8_39750 = num(c.fn->held_()[1]);  Value __39757 = c[0]; Value i_39758 = c[1]; 
return ({ Value t74105 = get(s2_39678, NM(321), SITE(45812)); add(t74105, Value(({ Value t74104 = get(s2_39678, NM(4), SITE(45813)); (num(t74104) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39758)) / N8_39750))))); }))); });
}
// function 139419
Value w4813(const Call& c) { (void)c;   const Value c2_40808 = c.fn->held_()[0]; const Value x_40809 = c.fn->held_()[1]; const double e_40824 = num(c.fn->held_()[2]); const Value y_40810 = c.fn->held_()[3]; const Value m3_40811 = c.fn->held_()[4];  const Value t75798 = listOf(c[0]); Value a2_40830 = element(t75798, 0.0); Value b_40831 = element(t75798, 1.0); Value i_40832 = c[1]; 
return (truthy(i_40832) ? ({ const Value t75799 = c2_40808; ({ const Value t75800[] = {add(x_40809, Value((num(a2_40830) * e_40824))), Value((num(y_40810) - (num(b_40831) * num(m3_40811))))}; invoke(t75799, NM(276), SITE(47183), t75800, uint32_t(2)); }); }) : ({ const Value t75801 = c2_40808; ({ const Value t75802[] = {add(x_40809, Value((num(a2_40830) * e_40824))), Value((num(y_40810) - (num(b_40831) * num(m3_40811))))}; invoke(t75801, NM(326), SITE(47184), t75802, uint32_t(2)); }); }));
}
// paint 140573
Value w4958(const Call& c) { (void)c;   const Value i_41807 = c.fn->held_()[0]; Box* x_41806 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_41801 = c.fn->held_()[2];  Value K2_41808 = c[0]; 
return f4566(K2_41808, i_41807, ({ Value t77400 = x_41806->v; add(t77400, Value((num(W9_41801) / 2.0))); }));
}
// tone3 140616
Value f4971(double i2_41879, double j_41880, double ledge_41881, Value l_41829, Value sd_41816, double z_41825, Value N8_41863, double i0_41858, Value ga_41867, Value gb_41868, Value c2_41861) { Globals& G = *now_; 
Value s2_41882 = get(element(l_41829, i2_41879), NM(103), SITE(48184)); Value p_41883 = ({ const Value t77479 = element(l_41829, (i2_41879 - 1.0)); truthy(t77479) ? t77479 : element(l_41829, i2_41879); }); Value q2_41884 = ({ const Value t77480 = element(l_41829, (i2_41879 + 1.0)); truthy(t77480) ? t77480 : element(l_41829, i2_41879); }); double turn8_41885 = ({ double t77483 = ({ Value t77481 = element(get(q2_41884, NM(171), SITE(48185)), j_41880); (num(t77481) - num(element(get(p_41883, NM(171), SITE(48186)), j_41880))); }); (t77483 / Jmax(6.0, ({ Value t77482 = get(q2_41884, NM(103), SITE(48187)); (num(t77482) - num(get(p_41883, NM(103), SITE(48188)))); }))); }); double k_41886 = (num(({ double t77489 = ({ double t77487 = ({ double t77486 = (0.95 + (0.13 * num(({ const Value t77484[] = {sd_41816, Value(1619.0), Value(((num(s2_41882) / 41.0) + (j_41880 * 0.8))), Value((z_41825 + (j_41880 * 0.9)))}; call(G.noise2_270, undefined, t77484, uint32_t(4)); })))); (t77486 + (0.05 * num(({ const Value t77485[] = {sd_41816, Value(1623.0), Value(((num(s2_41882) / 12.0) + (j_41880 * 3.0)))}; call(G.noise_269, undefined, t77485, uint32_t(3)); })))); }); (t77487 + ((0.06 * j_41880) / num(N8_41863))); }); add(Value(t77489), ({ const Value t77488[] = {Value((turn8_41885 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77488, uint32_t(3)); })); })) * (truthy(ledge_41881) ? 1.1 : 1.0)); Value u_41887 = (truthy(ledge_41881) ? ({ const Value t77490[] = {Value((0.24 + (0.5 * num(({ const Value t77491[] = {sd_41816, Value(1622.0), Value((num(s2_41882) / 26.0)), Value(j_41880)}; call(G.noise2_270, undefined, t77491, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77490, uint32_t(1)); }) : Value(0.0)); Value g_41888 = ((i2_41879 == i0_41858) ? ga_41867 : gb_41868);
return listed({Value((num(({ Value t77493 = element(c2_41861, 0.0); add(t77493, Value((({ Value t77492 = element(g_41888, 0.0); (num(t77492) - num(element(c2_41861, 0.0))); }) * num(u_41887)))); })) * k_41886)), Value((num(({ Value t77495 = element(c2_41861, 1.0); add(t77495, Value((({ Value t77494 = element(g_41888, 1.0); (num(t77494) - num(element(c2_41861, 1.0))); }) * num(u_41887)))); })) * k_41886)), Value((num(({ Value t77497 = element(c2_41861, 2.0); add(t77497, Value((({ Value t77496 = element(g_41888, 2.0); (num(t77496) - num(element(c2_41861, 2.0))); }) * num(u_41887)))); })) * k_41886))});
}
// function 143841
Value w5012(const Call& c) { (void)c;     Value q2_42106 = c[0]; 
return Value(less(q2_42106, Value(0.0), 3));
}
// first4 144633
Value f5169(double s2_42937, Value Y_42923, Value len3_42475, Value back0_42729, Value base11_42720, Value O2_42716, Box* topH_42512, Value E2_42460, Box* hem_42726, Value roof6_42721, Value bay4_42722) { 
Value l_42938 = ({ const Value t79582 = Y_42923; ({ const Value t79583[] = {Value(function(w5170, "", 0, {}, 2))}; invoke(t79582, NM(16), SITE(49369), t79583, uint32_t(1)); }); }); double m4_42939 = std::ceil(((num(len3_42475) - num(back0_42729)) * 2.0));
Value left_42940 = lengthOf(l_42938, SITE(49370));
{ double i_42941 = 0.0;
for (; truthy(({ const bool t79585 = (i_42941 < m4_42939); !t79585 ? Value(t79585) : left_42940; })); (i_42941 = (i_42941 + 1.0))) {
{
Value z_42942 = add(back0_42729, Value((((s2_42937 > 0.0) ? i_42941 : ((m4_42939 - 1.0) - i_42941)) / 2.0))); const Value t79586 = listOf(f5124(z_42942, O2_42716, len3_42475, topH_42512, base11_42720, E2_42460, hem_42726, roof6_42721, bay4_42722)); Value t_42943 = element(t79586, 0.0); Value b_42944 = element(t79586, 1.0);
{ double j_42945 = Jmax(0.0, std::ceil(((num(b_42944) - 1.0) - num(base11_42720))));
for (; (({ double t79588 = j_42945; less(Value(t79588), lengthOf(l_42938, SITE(49371)), 0); }) && less(element(Y_42923, j_42945), t_42943, 2)); (j_42945 = (j_42945 + 1.0))) {
if (equal(element(l_42938, j_42945), null)) {
{
(void)({ double t79592 = j_42945; ({ const Value t79591 = ({ const Value t79589 = O2_42716; ({ const Value t79590[] = {element(Y_42923, j_42945), z_42942, Value(s2_42937)}; invoke(t79589, NM(1188), SITE(49372), t79590, uint32_t(3)); }); }); put(l_42938, Value(t79592), t79591); t79591; }); });
(left_42940 = Value((num(left_42940) - 1.0)));
}
}
} }
}
} }
return l_42938;
}
// feet 144984
Value w5249(const Call& c) { (void)c;   const Value feet4_42486 = c.fn->held_()[0]; const Value len3_42475 = c.fn->held_()[1];  Value l_43465 = restArgs(c, 0); 
for (Walk t79830(l_43465); t79830.next();) { const Value t79831 = listOf(t79830.now()); Value x_43466 = element(t79831, 0.0); Value z_43467 = element(t79831, 1.0); Value b_43468 = element(t79831, 2.0);
(void)({ const Value t79832 = feet4_42486; ({ const Value t79833[] = {listed({Value(((num(x_43466) - (num(len3_42475) / 2.0)) / 100.0)), Value((num(z_43467) / 100.0)), Value((num(b_43468) / 100.0))})}; invoke(t79832, NM(2), SITE(49460), t79833, uint32_t(1)); }); });
}
return undefined;
}
// function 147551
Value w5309(const Call& c) { (void)c;     Value v_43824 = c[0]; Value i_43825 = c[1]; 
return Value(Jpow(num(v_43824), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43825))));
}
// arm2 151701
Value f5358(Value c2_44292, Value a2_44293, double i_44294, double shx_44295, Value shy_44296, Value tint4_44297) { Globals& G = *now_; 
Value cloth4_44298 = (({ Value t81379 = tint4_44297; equal(t81379, get(get(a2_44293, NM(256), SITE(50548)), NM(49), SITE(50549))); }) ? get(get(a2_44293, NM(256), SITE(50544)), NM(204), SITE(50545)) : get(get(a2_44293, NM(256), SITE(50546)), NM(57), SITE(50547)));
(void)(tint4_44297 = get(get(a2_44293, NM(256), SITE(50550)), NM(49), SITE(50551)));
Value s2_44299 = get(a2_44293, NM(103), SITE(50552)); double r4_44300 = (truthy(i_44294) ? 1.0 : (-1.0)); double h4_44301 = (9.0 + (i_44294 * 2.0)); double side8_44302 = std::fabs(G.Fs_5062); Value dx_44303 = element(s2_44299, h4_44301); Value dy_44304 = element(s2_44299, (h4_44301 + 1.0));
(void)({ double t81380 = (num(shy_44296) - 0.02); Value t81381 = add(Value(shx_44295), dx_44303); Value t81382 = add(Value((num(shy_44296) - 0.02)), dy_44304); double t81383 = G.UA_5031; f5356(Value(shx_44295), Value(t81380), t81381, t81382, Value(t81383), Value(G.FA_5032), Value((-1.0))); });
double wide4_44305 = (less(element(s2_44299, 13.0), Value(1.0), 1) ? (num(element(s2_44299, 13.0)) - 1.0) : 0.0); double close3_44306 = (less(element(s2_44299, 13.0), Value(0.0), 0) ? (-num(element(s2_44299, 13.0))) : 0.0); double o_44307 = (r4_44300 * num(({ const Value t81384[] = {Value(0.16), Value(0.2), Value(side8_44302)}; call(G.mix12_5016, undefined, t81384, uint32_t(3)); }))); double q2_44308 = (r4_44300 * num((truthy(wide4_44305) ? ({ const Value t81385[] = {Value(0.25), Value(0.46), Value(wide4_44305)}; call(G.mix12_5016, undefined, t81385, uint32_t(3)); }) : Value((truthy(close3_44306) ? ((close3_44306 / 2.0) + 0.02) : (less(dy_44304, Value(0.4), 1) ? 0.34 : (less(dy_44304, Value(0.05), 1) ? 0.13 : (less(dx_44303, Value(0.0), 0) ? 0.15 : ((less(dx_44303, Value(0.12), 1) && less(dy_44304, Value((-0.33)), 1)) ? 0.14 : (less(dx_44303, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44309 = (r4_44300 * (truthy(wide4_44305) ? 0.28 : ((less(dx_44303, Value(0.0), 0) && less(dy_44304, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44304, Value(0.05), 1) && less(dy_44304, Value(0.4), 2)) ? 0.4 : (less(dy_44304, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81392 = ({ const Value t81386[] = {Value(shx_44295), Value(o_44307)}; call(G.fx_5063, undefined, t81386, uint32_t(2)); }); Value t81393 = ({ const Value t81387[] = {Value((num(shy_44296) - 0.03))}; call(G.fy_5064, undefined, t81387, uint32_t(1)); }); Value t81394 = ({ const Value t81388[] = {element(G.J3_5057, 0.0), Value(e_44309)}; call(G.fx_5063, undefined, t81388, uint32_t(2)); }); Value t81395 = ({ const Value t81389[] = {element(G.J3_5057, 1.0)}; call(G.fy_5064, undefined, t81389, uint32_t(1)); }); Value t81396 = ({ const Value t81390[] = {element(G.J3_5057, 2.0), Value(q2_44308)}; call(G.fx_5063, undefined, t81390, uint32_t(2)); }); Value t81397 = ({ const Value t81391[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81391, uint32_t(1)); }); f5357(c2_44292, 0.078, t81392, t81393, t81394, t81395, t81396, t81397, tint4_44297, cloth4_44298); });
if ((i_44294 == 1.0)) {
{
(void)({ const Value t81399 = ({ const Value t81398[] = {element(G.J3_5057, 2.0), Value(q2_44308)}; call(G.fx_5063, undefined, t81398, uint32_t(2)); }); set(a2_44293, NM(1989), t81399, SITE(50553)); t81399; });
(void)({ const Value t81401 = ({ const Value t81400[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81400, uint32_t(1)); }); set(a2_44293, NM(852), t81401, SITE(50554)); t81401; });
}
} else {
{
(void)({ const Value t81403 = ({ const Value t81402[] = {element(G.J3_5057, 2.0), Value(q2_44308)}; call(G.fx_5063, undefined, t81402, uint32_t(2)); }); set(a2_44293, NM(1240), t81403, SITE(50555)); t81403; });
(void)({ const Value t81405 = ({ const Value t81404[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81404, uint32_t(1)); }); set(a2_44293, NM(1241), t81405, SITE(50556)); t81405; });
}
}
if (less(G.Fk_5060, Value(14.0), 3)) {
{
(void)({ const Value t81406 = get(get(a2_44293, NM(256), SITE(50557)), NM(284), SITE(50558)); set(c2_44292, NM(27), t81406, SITE(50559)); t81406; });
(void)({ const Value t81407 = tint4_44297; set(c2_44292, NM(289), t81407, SITE(50560)); t81407; });
(void)({ const double t81408 = 0.8; set(c2_44292, NM(290), Value(t81408), SITE(50561)); t81408; });
(void)({ const Value t81409 = c2_44292; invoke(t81409, NM(119), SITE(50562), nullptr, uint32_t(0)); });
(void)({ const Value t81410 = c2_44292; ({ const Value t81411[] = {({ const Value t81412[] = {element(G.J3_5057, 2.0), Value(q2_44308)}; call(G.fx_5063, undefined, t81412, uint32_t(2)); }), ({ const Value t81413[] = {element(G.J3_5057, 3.0)}; call(G.fy_5064, undefined, t81413, uint32_t(1)); }), Value((0.042 * num(G.Fk_5060))), Value(0.0), Value(G.TAU63_5010)}; invoke(t81410, NM(275), SITE(50563), t81411, uint32_t(5)); }); });
(void)({ const Value t81414 = c2_44292; invoke(t81414, NM(204), SITE(50564), nullptr, uint32_t(0)); });
(void)({ const Value t81415 = c2_44292; invoke(t81415, NM(291), SITE(50565), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// person4 151745
Value f5360(Value c2_44326, Value X_44327, Value ground8_44328, Value k_44329, Value a2_44330) { Globals& G = *now_; 
Value s2_44331 = get(a2_44330, NM(103), SITE(50589)); Value L5_44332 = get(a2_44330, NM(256), SITE(50590));
(void)(G.Fx_5058 = X_44327);
(void)(G.Fy_5059 = (num(ground8_44328) - (num(get(a2_44330, NM(8), SITE(50591))) * num(k_44329))));
(void)(G.Fk_5060 = k_44329);
(void)(G.Fc_5061 = std::cos(num(get(a2_44330, NM(169), SITE(50592)))));
(void)(G.Fs_5062 = std::sin(num(get(a2_44330, NM(169), SITE(50593)))));
double near15_44333 = ((G.Fc_5061 >= 0.0) ? 1.0 : 0.0); bool back6_44334 = (G.Fs_5062 < (-0.5)); bool thin4_44335 = less(k_44329, Value(14.0), 0); Value lean6_44336 = element(s2_44331, 1.0); double shx_44337 = (std::sin(num(lean6_44336)) * G.TR2_5033); Value shy_44338 = ({ Value t81460 = element(s2_44331, 0.0); add(t81460, Value((std::cos(num(lean6_44336)) * G.TR2_5033))); }); Value nod_44339 = ({ double t81461 = (num(lean6_44336) * 0.6); add(Value(t81461), element(s2_44331, 2.0)); }); double hx7_44340 = ((shx_44337 + (std::sin(num(lean6_44336)) * 0.1)) + (std::sin(num(nod_44339)) * 0.15)); Value hy2_44341 = add(add(shy_44338, Value(0.07)), Value((std::cos(num(nod_44339)) * 0.15))); Value far8_44342 = ((std::fabs(G.Fc_5061) < 0.5) ? get(L5_44332, NM(49), SITE(50594)) : TX(2773));
(void)({ const Value t81462 = c2_44326; invoke(t81462, NM(35), SITE(50595), nullptr, uint32_t(0)); });
(void)({ const Value t81464 = ({ const Value t81463 = TX(225); set(c2_44326, NM(303), t81463, SITE(50596)); t81463; }); set(c2_44326, NM(325), t81464, SITE(50597)); t81464; });
if (({ Value t81465 = get(a2_44330, NM(375), SITE(50598)); !equal(t81465, ({ 0.0; undefined; })); })) {
(void)({ const Value t81466 = c2_44326; const Value t81468 = get(t81466, NM(30), SITE(50599)); const double t81469 = (num(t81468) * num(get(a2_44330, NM(375), SITE(50600)))); set(t81466, NM(30), Value(t81469), SITE(50601)); t81469; });
}
(void)f5358(c2_44326, a2_44330, (1.0 - near15_44333), shx_44337, shy_44338, far8_44342);
if (back6_44334) {
(void)f5358(c2_44326, a2_44330, near15_44333, shx_44337, shy_44338, get(L5_44332, NM(49), SITE(50602)));
}
if (truthy(({ const Value t81470 = get(a2_44330, NM(84), SITE(50603)); !truthy(t81470) ? t81470 : Value((back6_44334 || ((equal(get(a2_44330, NM(84), SITE(50604)), TX(2774)) || equal(get(a2_44330, NM(84), SITE(50605)), TX(267))) && (near15_44333 == 1.0)))); }))) {
(void)f5365(c2_44326, a2_44330, k_44329);
}
(void)f5359(c2_44326, a2_44330, (1.0 - near15_44333), far8_44342);
(void)f5359(c2_44326, a2_44330, near15_44333, get(L5_44332, NM(49), SITE(50606)));
(void)({ double t81477 = (0.17 + (0.12 * std::fabs(G.Fs_5062))); Value t81478 = ({ const Value t81471[] = {Value(0.0), Value(0.0)}; call(G.fx_5063, undefined, t81471, uint32_t(2)); }); Value t81479 = ({ const Value t81472[] = {add(element(s2_44331, 0.0), Value(0.02))}; call(G.fy_5064, undefined, t81472, uint32_t(1)); }); Value t81480 = ({ const Value t81473[] = {Value((shx_44337 * 0.5)), Value(0.0)}; call(G.fx_5063, undefined, t81473, uint32_t(2)); }); Value t81481 = ({ const Value t81474[] = {Value((num(add(element(s2_44331, 0.0), shy_44338)) / 2.0))}; call(G.fy_5064, undefined, t81474, uint32_t(1)); }); Value t81482 = ({ const Value t81475[] = {Value(shx_44337), Value(0.0)}; call(G.fx_5063, undefined, t81475, uint32_t(2)); }); Value t81483 = ({ const Value t81476[] = {Value((num(shy_44338) - 0.08))}; call(G.fy_5064, undefined, t81476, uint32_t(1)); }); Value t81484 = get(L5_44332, NM(49), SITE(50607)); f5357(c2_44326, t81477, t81478, t81479, t81480, t81481, t81482, t81483, t81484, get(L5_44332, NM(204), SITE(50608))); });
if ((equal(get(a2_44330, NM(478), SITE(50609)), TX(2775)) && !thin4_44335)) {
{
(void)({ const Value t81485 = get(L5_44332, NM(297), SITE(50610)); set(c2_44326, NM(289), t81485, SITE(50611)); t81485; });
(void)({ const double t81486 = Jmax(1.0, (0.045 * num(k_44329))); set(c2_44326, NM(290), Value(t81486), SITE(50612)); t81486; });
(void)({ const Value t81487 = c2_44326; invoke(t81487, NM(119), SITE(50613), nullptr, uint32_t(0)); });
(void)({ const Value t81488 = c2_44326; ({ const Value t81489[] = {({ const Value t81490[] = {Value(((shx_44337 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_5063, undefined, t81490, uint32_t(2)); }), ({ const Value t81491[] = {add(element(s2_44331, 0.0), Value(0.27))}; call(G.fy_5064, undefined, t81491, uint32_t(1)); })}; invoke(t81488, NM(326), SITE(50614), t81489, uint32_t(2)); }); });
(void)({ const Value t81492 = c2_44326; ({ const Value t81493[] = {({ const Value t81494[] = {Value(((shx_44337 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_5063, undefined, t81494, uint32_t(2)); }), ({ const Value t81495[] = {add(element(s2_44331, 0.0), Value(0.27))}; call(G.fy_5064, undefined, t81495, uint32_t(1)); })}; invoke(t81492, NM(276), SITE(50615), t81493, uint32_t(2)); }); });
(void)({ const Value t81496 = c2_44326; invoke(t81496, NM(291), SITE(50616), nullptr, uint32_t(0)); });
}
}
Value HX_44343 = ({ const Value t81497[] = {Value(hx7_44340), Value(0.0)}; call(G.fx_5063, undefined, t81497, uint32_t(2)); }); Value HY_44344 = ({ const Value t81498[] = {hy2_44341}; call(G.fy_5064, undefined, t81498, uint32_t(1)); }); double R6_44345 = ({ double t81499 = (less(k_44329, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t81499, ((truthy(get(a2_44330, NM(310), SITE(50617))) ? 0.148 : 0.112) * num(k_44329))); });
(void)({ const double t81500 = (less(k_44329, Value(11.0), 0) ? 0.7 : (thin4_44335 ? 1.0 : 1.2)); set(c2_44326, NM(290), Value(t81500), SITE(50618)); t81500; });
(void)({ const Value t81501 = get(L5_44332, NM(49), SITE(50619)); set(c2_44326, NM(289), t81501, SITE(50620)); t81501; });
(void)({ const Value t81503 = (truthy(({ const Value t81502 = get(a2_44330, NM(310), SITE(50623)); !truthy(t81502) ? t81502 : get(L5_44332, NM(198), SITE(50624)); })) ? get(L5_44332, NM(297), SITE(50621)) : get(L5_44332, NM(284), SITE(50622))); set(c2_44326, NM(27), t81503, SITE(50625)); t81503; });
(void)({ const Value t81504 = c2_44326; invoke(t81504, NM(119), SITE(50626), nullptr, uint32_t(0)); });
(void)({ const Value t81505 = c2_44326; ({ const Value t81506[] = {HX_44343, HY_44344, Value(R6_44345), Value(0.0), Value(G.TAU63_5010)}; invoke(t81505, NM(275), SITE(50627), t81506, uint32_t(5)); }); });
(void)({ const Value t81507 = c2_44326; invoke(t81507, NM(204), SITE(50628), nullptr, uint32_t(0)); });
(void)({ const Value t81508 = c2_44326; invoke(t81508, NM(291), SITE(50629), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_44330, NM(310), SITE(50630))) && !thin4_44335)) {
{
double d_44346 = ((G.Fc_5061 < 0.0) ? M_PI : 0.0); double open11_44347 = (back6_44334 ? 0.0 : ((std::fabs(G.Fc_5061) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t81509 = get(L5_44332, NM(283), SITE(50631)); set(c2_44326, NM(27), t81509, SITE(50632)); t81509; });
(void)({ const Value t81510 = c2_44326; invoke(t81510, NM(119), SITE(50633), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_5061) > 0.5) && !back6_44334)) {
(void)({ const Value t81511 = c2_44326; ({ const Value t81512[] = {HX_44343, HY_44344, Value(R6_44345), Value((truthy(d_44346) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_44346) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t81511, NM(275), SITE(50634), t81512, uint32_t(5)); }); });
} else {
(void)({ const Value t81513 = c2_44326; ({ const Value t81514[] = {HX_44343, HY_44344, Value(R6_44345), Value((back6_44334 ? 0.0 : (M_PI + (0.25 * open11_44347)))), Value((back6_44334 ? G.TAU63_5010 : ((-0.25) * open11_44347)))}; invoke(t81513, NM(275), SITE(50635), t81514, uint32_t(5)); }); });
}
(void)({ const Value t81515 = c2_44326; invoke(t81515, NM(277), SITE(50636), nullptr, uint32_t(0)); });
(void)({ const Value t81516 = c2_44326; invoke(t81516, NM(204), SITE(50637), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t81518 = ({ const Value t81517 = get(a2_44330, NM(310), SITE(50638)); !truthy(t81517) ? t81517 : Value(!thin4_44335); }); !truthy(t81518) ? t81518 : Value(!back6_44334); }))) {
{
(void)({ const Value t81519 = (truthy(get(L5_44332, NM(198), SITE(50640))) ? TX(2776) : get(L5_44332, NM(297), SITE(50639))); set(c2_44326, NM(27), t81519, SITE(50641)); t81519; });
(void)({ const Value t81520 = get(L5_44332, NM(49), SITE(50642)); set(c2_44326, NM(289), t81520, SITE(50643)); t81520; });
(void)({ const double t81521 = 0.9; set(c2_44326, NM(290), Value(t81521), SITE(50644)); t81521; });
(void)({ const Value t81522 = c2_44326; invoke(t81522, NM(35), SITE(50645), nullptr, uint32_t(0)); });
(void)({ const Value t81523 = c2_44326; ({ const Value t81524[] = {HX_44343, HY_44344}; invoke(t81523, NM(187), SITE(50646), t81524, uint32_t(2)); }); });
double d_44348 = ((G.Fc_5061 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t81525 = c2_44326; ({ const Value t81526[] = {Value(({ double t81527 = (num(nod_44339) * d_44348); (t81527 * std::fabs(G.Fc_5061)); }))}; invoke(t81525, NM(279), SITE(50647), t81526, uint32_t(1)); }); });
(void)({ const Value t81528 = c2_44326; invoke(t81528, NM(119), SITE(50648), nullptr, uint32_t(0)); });
if (!truthy(get(L5_44332, NM(198), SITE(50649)))) {
{
(void)({ const Value t81529 = c2_44326; ({ const Value t81530[] = {Value(0.0), Value(0.0), Value((R6_44345 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t81529, NM(275), SITE(50650), t81530, uint32_t(5)); }); });
(void)({ const Value t81531 = c2_44326; invoke(t81531, NM(204), SITE(50651), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_5061) > 0.5)) {
{
(void)({ const Value t81532 = c2_44326; ({ const Value t81533[] = {Value(((d_44348 * R6_44345) * 0.28)), Value(((-R6_44345) * 0.36))}; invoke(t81532, NM(326), SITE(50652), t81533, uint32_t(2)); }); });
(void)({ const Value t81534 = c2_44326; ({ const Value t81535[] = {Value(((d_44348 * R6_44345) * 0.92)), Value(((-R6_44345) * 0.3))}; invoke(t81534, NM(276), SITE(50653), t81535, uint32_t(2)); }); });
(void)({ const Value t81536 = c2_44326; ({ const Value t81537[] = {Value(((d_44348 * R6_44345) * 0.96)), Value((R6_44345 * 0.2))}; invoke(t81536, NM(276), SITE(50654), t81537, uint32_t(2)); }); });
(void)({ const Value t81538 = c2_44326; ({ const Value t81539[] = {Value(((d_44348 * R6_44345) * 0.34)), Value((R6_44345 * 0.24))}; invoke(t81538, NM(276), SITE(50655), t81539, uint32_t(2)); }); });
}
} else {
(void)({ const Value t81540 = c2_44326; ({ const Value t81541[] = {Value((((-R6_44345) * 0.62) + ((G.Fc_5061 * R6_44345) * 0.3))), Value(((-R6_44345) * 0.36)), Value((R6_44345 * 1.24)), Value((R6_44345 * 0.56))}; invoke(t81540, NM(120), SITE(50656), t81541, uint32_t(4)); }); });
}
(void)({ const Value t81542 = c2_44326; invoke(t81542, NM(277), SITE(50657), nullptr, uint32_t(0)); });
(void)({ const Value t81543 = c2_44326; invoke(t81543, NM(204), SITE(50658), nullptr, uint32_t(0)); });
(void)({ const Value t81544 = c2_44326; invoke(t81544, NM(291), SITE(50659), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81545 = c2_44326; invoke(t81545, NM(40), SITE(50660), nullptr, uint32_t(0)); });
}
}
if (!back6_44334) {
{
(void)f5358(c2_44326, a2_44330, near15_44333, shx_44337, shy_44338, get(L5_44332, NM(49), SITE(50661)));
if ((std::fabs(G.Fc_5061) < 0.5)) {
(void)f5358(c2_44326, a2_44330, (1.0 - near15_44333), shx_44337, shy_44338, get(L5_44332, NM(49), SITE(50662)));
}
if (truthy(({ const Value t81546 = get(a2_44330, NM(84), SITE(50663)); !truthy(t81546) ? t81546 : Value(!((equal(get(a2_44330, NM(84), SITE(50664)), TX(2774)) || equal(get(a2_44330, NM(84), SITE(50665)), TX(267))) && (near15_44333 == 1.0))); }))) {
(void)f5365(c2_44326, a2_44330, k_44329);
}
}
}
(void)({ const Value t81547 = c2_44326; invoke(t81547, NM(40), SITE(50666), nullptr, uint32_t(0)); });
return undefined;
}
Value w5360(const Call& c) { (void)c;  return Value(f5360(c[0], c[1], c[2], c[3], c[4])); }
// function 155643
Value w5398(const Call& c) { (void)c;     Value g_44565 = c[0]; 
return lengthOf(get(g_44565, NM(1508), SITE(51000)), SITE(51001));
}
// put7 170635
Value f5593(Value s2_45724, Value k_45725, Value x_45726) { 
(void)({ Value t84241 = ({ const Value t84239 = s2_45724; Value t84238 = get(t84239, NM(364), SITE(52950)); if (!truthy(t84238)) { t84238 = Value(object()); set(t84239, NM(364), t84238, SITE(52951)); } t84238; }); ({ const Value t84240 = ({ Arr* t84236 = array(2); spread(t84236, ({ const Value t84237 = element(get(s2_45724, NM(364), SITE(52949)), k_45725); truthy(t84237) ? t84237 : Value(array()); })); t84236->push(x_45726); Value{t84236}; }); put(t84241, k_45725, t84240); t84240; }); });
return undefined;
}
// function 171083
Value w5665(const Call& c) { (void)c;   const Value c2_45885 = c.fn->held_()[0];  Value x_45886 = c[0]; 
return Value(({ Value t84696 = get(x_45886, NM(80), SITE(53357)); equal(t84696, ({ Value t84694; t84694 = ({ const Value t84695 = get(c2_45885, NM(2133), SITE(53358)); if (t84695.none()) goto L84693; get(t84695, NM(681), SITE(53359)); }); L84693: t84694; })); }));
}
// ptip 173110
Value w5803(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46389 = c.fn->held_()[0];   
return glue({TX(3408), get(r4_46389, NM(126), SITE(54515)), TX(3409), ({ const Value t85964[] = {get(r4_46389, NM(495), SITE(54516))}; call(G.ride5_5735, undefined, t85964, uint32_t(1)); }), TX(3410)});
}
// function 173312
Value w5835(const Call& c) { (void)c;     Value h4_46500 = c[0]; 
return Value(less(get(h4_46500, NM(576), SITE(54895)), Value(90.0), 2));
}
// function 174612
Value w5885(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46665 = c.fn->held_()[0]; const Value s2_46660 = c.fn->held_()[1];  Value id_46689 = c[0]; 
return ({ const Value t87064 = ({ const Value t87060 = get(q2_46665, NM(1508), SITE(55530)); ({ const Value t87061[] = {get(element(G.RIVALS_5773, id_46689), NM(495), SITE(55531))}; invoke(t87060, NM(443), SITE(55532), t87061, uint32_t(1)); }); }); !truthy(t87064) ? t87064 : Value(({ Value t87063 = get(element(get(s2_46660, NM(2166), SITE(55533)), id_46689), NM(143), SITE(55534)); less(t87063, ({ const Value t87062[] = {s2_46660}; call(G.stamp2_5823, undefined, t87062, uint32_t(1)); }), 2); })); });
}
// recordRun 175023
Value f5921(Value s2_46847, Value e_46848, Value car3_46849, Value me_46850, Value dead2_46851) { Globals& G = *now_; 
({ const Value t87705 = e_46848; const Value t87707 = get(t87705, NM(293), SITE(56271)); const double t87708 = (num(t87707) - 1.0); set(t87705, NM(293), Value(t87708), SITE(56272)); t87708; });
if (truthy(dead2_46851)) {
{
(void)({ const Value t87709 = get(e_46848, NM(2238), SITE(56273)); ({ const Value t87710[] = {dead2_46851}; invoke(t87709, NM(2), SITE(56274), t87710, uint32_t(1)); }); });
(void)({ const bool t87711 = true; set(e_46848, NM(2147), Value(t87711), SITE(56275)); t87711; });
}
}
bool good2_46852 = (!looseEqual(get(me_46850, NM(2090), SITE(56276)), null) && less(get(me_46850, NM(1591), SITE(56277)), Value(0.0), 3));
if (!truthy(get(e_46848, NM(177), SITE(56278)))) {
{
if ((good2_46852 && ({ Value t87712 = get(me_46850, NM(2090), SITE(56279)); less(t87712, get(e_46848, NM(986), SITE(56280)), 0); }))) {
{
(void)({ const Value t87713 = get(me_46850, NM(2090), SITE(56281)); set(e_46848, NM(177), t87713, SITE(56282)); t87713; });
(void)({ const Value t87717 = glue({({ const Value t87714[] = {get(me_46850, NM(2090), SITE(56283)), Value(3.0)}; call(G.sec5_5711, undefined, t87714, uint32_t(2)); }), TX(3736), ({ const Value t87715[] = {get(e_46848, NM(986), SITE(56284)), Value(3.0)}; call(G.sec5_5711, undefined, t87715, uint32_t(2)); }), TX(3038), ((less(get(e_46848, NM(293), SITE(56286)), Value(0.0), 1) && !truthy(dead2_46851)) ? glue({TX(3737), ({ const Value t87716[] = {Value((num(get(me_46850, NM(2090), SITE(56285))) * 1.01)), Value(3.0)}; call(G.sec5_5711, undefined, t87716, uint32_t(2)); }), TX(3738)}) : TX(3739))}); set(e_46848, NM(2361), t87717, SITE(56287)); t87717; });
}
} else {
(void)({ const Value t87722 = (looseEqual(get(me_46850, NM(2090), SITE(56293)), null) ? TX(3657) : (less(get(me_46850, NM(1591), SITE(56292)), Value(0.0), 0) ? glue({({ const Value t87718[] = {get(me_46850, NM(2090), SITE(56288)), Value(3.0)}; call(G.sec5_5711, undefined, t87718, uint32_t(2)); }), TX(3740), ({ const Value t87719[] = {get(e_46848, NM(986), SITE(56289)), Value(3.0)}; call(G.sec5_5711, undefined, t87719, uint32_t(2)); }), TX(2883)}) : glue({({ const Value t87720[] = {get(me_46850, NM(2090), SITE(56290)), Value(3.0)}; call(G.sec5_5711, undefined, t87720, uint32_t(2)); }), TX(3736), ({ const Value t87721[] = {get(e_46848, NM(986), SITE(56291)), Value(3.0)}; call(G.sec5_5711, undefined, t87721, uint32_t(2)); }), TX(2883)}))); set(e_46848, NM(2361), t87722, SITE(56294)); t87722; });
}
(void)({ const Value t87723 = ((less(get(e_46848, NM(293), SITE(56295)), Value(0.0), 1) && !truthy(dead2_46851)) ? TX(3637) : TX(3305)); set(e_46848, NM(1912), t87723, SITE(56296)); t87723; });
if (truthy(({ const Value t87725 = get(e_46848, NM(177), SITE(56297)); !truthy(t87725) ? t87725 : ({ const bool t87724 = less(get(e_46848, NM(293), SITE(56298)), Value(0.0), 2); t87724 ? Value(t87724) : dead2_46851; }); }))) {
{
(void)({ const Value t87726 = get(e_46848, NM(2238), SITE(56299)); ({ const Value t87727[] = {TX(3741)}; invoke(t87726, NM(2), SITE(56300), t87727, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_46852 && ({ Value t87728 = get(me_46850, NM(2090), SITE(56301)); less(t87728, Value((num(get(e_46848, NM(177), SITE(56302))) * 1.01)), 2); }))) {
{
double et_46853 = ({ Value t87729 = get(e_46848, NM(177), SITE(56303)); Jmin(num(t87729), num(get(me_46850, NM(2090), SITE(56304)))); });
{
Value k_46854 = glue({get(car3_46849, NM(495), SITE(56305)), TX(2883), get(e_46848, NM(1450), SITE(56306))});
(void)({ Value t87733 = get(s2_46847, NM(1215), SITE(56309)); ({ const Value t87732 = ({ Obj* t87730 = object(3); copyInto(t87730, element(get(s2_46847, NM(1215), SITE(56307)), k_46854)); t87730->put(NM(2090), ({ const Value t87731[] = {Value(et_46853)}; call(G.r3_5707, undefined, t87731, uint32_t(1)); })); t87730->put(NM(8), get(s2_46847, NM(678), SITE(56308))); Value{t87730}; }); put(t87733, k_46854, t87732); t87732; }); });
}
(void)({ const bool t87734 = true; set(e_46848, NM(2251), Value(t87734), SITE(56310)); t87734; });
(void)({ const Value t87735 = TX(2895); set(e_46848, NM(1912), t87735, SITE(56311)); t87735; });
(void)({ const Value t87738 = glue({({ const Value t87736[] = {get(me_46850, NM(2090), SITE(56312)), Value(3.0)}; call(G.sec5_5711, undefined, t87736, uint32_t(2)); }), TX(3742), ({ const Value t87737[] = {Value(et_46853), Value(3.0)}; call(G.sec5_5711, undefined, t87737, uint32_t(2)); }), TX(2883)}); set(e_46848, NM(2361), t87738, SITE(56313)); t87738; });
}
} else {
{
(void)({ const Value t87739 = TX(3305); set(e_46848, NM(1912), t87739, SITE(56314)); t87739; });
(void)({ const Value t87741 = (looseEqual(get(me_46850, NM(2090), SITE(56316)), null) ? TX(3743) : glue({({ const Value t87740[] = {get(me_46850, NM(2090), SITE(56315)), Value(3.0)}; call(G.sec5_5711, undefined, t87740, uint32_t(2)); }), TX(3744)})); set(e_46848, NM(2361), t87741, SITE(56317)); t87741; });
}
}
return undefined;
}
// function 175506
Value w5999(const Call& c) { Globals& G = *now_; (void)c;     Value i_47055 = c[0]; 
return element(get(element(G.T5_5725, i_47055), NM(2021), SITE(57225)), 2.0);
}
// function 176676
Value w6077(const Call& c) { (void)c;     Value p2_47341 = c[0]; 
(void)({ const Value t89357 = p2_47341; ({ const Value t89358[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4131), Value(0.02)}; invoke(t89357, NM(171), SITE(57639), t89358, uint32_t(6)); }); });
(void)({ const Value t89359 = p2_47341; ({ const Value t89360[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4131)}; invoke(t89359, NM(124), SITE(57640), t89360, uint32_t(2)); }); });
(void)({ const Value t89361 = p2_47341; ({ const Value t89362[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4131), Value(0.026)}; invoke(t89361, NM(171), SITE(57641), t89362, uint32_t(6)); }); });
return undefined;
}
// outBelow 177563
Value f6136(Value c2_47574, Value what_47575, Value ACTS3_47576) { Globals& G = *now_; 
const Value t89811 = c2_47574; needObject(t89811); Value G22_47577 = get(t89811, NM(703), SITE(57958)); Value i1_47578 = ({ const Value t89812 = get(c2_47574, NM(2419), SITE(57959)); !t89812.none() ? t89812 : get(G22_47577, NM(495), SITE(57960)); }); Value i2_47579 = ({ const Value t89813 = get(c2_47574, NM(2420), SITE(57961)); !t89813.none() ? t89813 : get(G22_47577, NM(495), SITE(57962)); }); bool swap4_47580 = equal(what_47575, TX(3019)); double H7_47581 = ({ Value t89816 = element(({ const Value t89814[] = {i1_47578}; call(G.engineSize_2425, undefined, t89814, uint32_t(1)); }), 1.0); Jmax(num(t89816), num((swap4_47580 ? element(({ const Value t89815[] = {i2_47579}; call(G.engineSize_2425, undefined, t89815, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47582 = ({ const Value t89817[] = {G22_47577, Value(H7_47581)}; call(G.highFor_6051, undefined, t89817, uint32_t(2)); }); Value X_47583 = get(G22_47577, NM(2134), SITE(57963)); Value y02_47584 = add(up6_47582, Value(0.2)); double y12_47585 = 0.18; double end2_47586 = (num(get(G22_47577, NM(394), SITE(57964))) - 0.62); double mx_47587 = ((num(get(G22_47577, NM(394), SITE(57965))) - 0.62) - 0.86); Value a2_47588 = (swap4_47580 ? ({ const Value t89818 = ACTS3_47576; ({ const Value t89819[] = {({ Obj* t89820 = object(2); copyInto(t89820, c2_47574); t89820->put(NM(425), TX(3154)); Value{t89820}; })}; invoke(t89818, NM(1996), SITE(57966), t89819, uint32_t(1)); }); }) : null); double T1_47589 = (swap4_47580 ? 3.75 : 9.0);
Value at19_47590 = Value(function(w6137, "at19", 1, {Value(T1_47589), y02_47584, Value(y12_47585), Value(swap4_47580), X_47583, Value(end2_47586), c2_47574, Value(mx_47587), up6_47582, i1_47578, i2_47579}, 2));
if (!swap4_47580) {
return made(SHAPE(1007), {TX(1563), listed({add(get(G22_47577, NM(394), SITE(57967)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t89821 = get(c2_47574, NM(1473), SITE(57968)); truthy(t89821) ? t89821 : get(c2_47574, NM(425), SITE(57969)); }), TX(1563)})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.96), TX(4242), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4248), Value(0.0), Value(0.5), Value(4.4)})}), at19_47590});
}
return ({ Obj* t89822 = object(6); copyInto(t89822, a2_47588); t89822->put(NM(2414), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t89822->put(NM(210), ({ const Value t89823 = get(a2_47588, NM(210), SITE(57970)); ({ const Value t89824[] = {Value(function(w6141, "", 1, {c2_47574}, 2))}; invoke(t89823, NM(16), SITE(57971), t89824, uint32_t(1)); }); })); t89822->put(NM(603), Value(function(w6142, "view", 1, {G22_47577, a2_47588}, 2))); t89822->put(NM(2412), ({ const Value t89825 = get(a2_47588, NM(2412), SITE(57972)); ({ const Value t89826[] = {Value(function(w6143, "", 1, {}, 2))}; invoke(t89825, NM(70), SITE(57973), t89826, uint32_t(1)); }); })); t89822->put(NM(81), Value(function(w6144, "at", 1, {at19_47590, a2_47588, c2_47574, Value(T1_47589), y02_47584, Value(y12_47585), Value(swap4_47580), X_47583, Value(end2_47586), Value(mx_47587), up6_47582, i1_47578, i2_47579}, 2))); Value{t89822}; });
}
// function 177894
Value w6155(const Call& c) { (void)c;   const Value f3_47674 = c.fn->held_()[0]; const double rot_47675 = num(c.fn->held_()[1]); const double sc_47676 = num(c.fn->held_()[2]);  Value p2_47677 = c[0]; 
return ({ const Value t90034 = p2_47677; ({ const Value t90035[] = {Value(0.0), Value(0.0), f3_47674, Value(rot_47675), Value(sc_47676)}; invoke(t90034, NM(664), SITE(58079), t90035, uint32_t(5)); }); });
}
// function 179591
Value w6285(const Call& c) { (void)c;   const Value s2_48067 = c.fn->held_()[0];  Value p3_48124 = c[0]; 
(void)({ Value t91440 = ({ const Value t91439 = get(s2_48067, NM(2399), SITE(58806)); !t91439.none() ? t91439 : Value(0.0); }); f6006(p3_48124, t91440, made(SHAPE(1037), {get(s2_48067, NM(2445), SITE(58807))})); });
return undefined;
}
// x 181158
double f6481(Value t_48665, double hit3_48660) { Globals& G = *now_; 
return (less(t_48665, Value(hit3_48660), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48665) / hit3_48660)), 1.15)) : ({ double t92673 = (0.32 * (1.0 - std::exp(((-(num(t_48665) - hit3_48660)) * 6.0)))); (t92673 - (0.22 * num(({ const Value t92672[] = {t_48665, Value((hit3_48660 + 0.3)), Value((hit3_48660 + 1.4))}; call(G.S37_6195, undefined, t92672, uint32_t(3)); })))); }));
}
// function 181379
Value w6533(const Call& c) { (void)c;   const double dy_48820 = num(c.fn->held_()[0]); const Value run9_48825 = c.fn->held_()[1]; const Value G22_48810 = c.fn->held_()[2]; const Value drip2_48819 = c.fn->held_()[3]; const Value deep4_48827 = c.fn->held_()[4]; const Value lit8_48828 = c.fn->held_()[5];  Value p_48844 = c[0]; 
for (Walk t93005(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t93005.next();) { const Value t93006 = listOf(t93005.now()); Value dx_48845 = element(t93006, 0.0); Value l_48846 = element(t93006, 1.0); Value w_48847 = element(t93006, 2.0);
{
double y_48848 = (dy_48820 - ({ double t93007 = (num(l_48846) * num(run9_48825)); (t93007 * (truthy(get(G22_48810, NM(461), SITE(59785))) ? 0.36 : 1.0)); }));
(void)({ const Value t93008 = p_48844; ({ const Value t93009[] = {listed({listed({add(drip2_48819, dx_48845), Value(dy_48820)}), listed({add(drip2_48819, dx_48845), Value(y_48848)})}), deep4_48827, w_48847}; invoke(t93008, NM(117), SITE(59786), t93009, uint32_t(3)); }); });
(void)({ const Value t93010 = p_48844; ({ const Value t93011[] = {add(drip2_48819, dx_48845), Value(y_48848), Value((num(w_48847) * 0.95)), deep4_48827, Value(0.0)}; invoke(t93010, NM(171), SITE(59787), t93011, uint32_t(5)); }); });
(void)({ const Value t93012 = p_48844; ({ const Value t93013[] = {Value(({ Value t93014 = add(drip2_48819, dx_48845); (num(t93014) - (num(w_48847) * 0.3)); })), Value((y_48848 + (num(w_48847) * 0.2))), Value((num(w_48847) * 0.3)), lit8_48828, Value(0.0)}; invoke(t93012, NM(171), SITE(59788), t93013, uint32_t(5)); }); });
}
}
return undefined;
}
// swapBelow 181852
Value f6634(Value c2_49254, Value i1_49255, Value i2_49256) { Globals& G = *now_; 
const Value t93738 = c2_49254; needObject(t93738); Value G22_49257 = get(t93738, NM(703), SITE(60191)); Value d_49258 = ({ const Value t93739[] = {G22_49257}; call(G.side7_6260, undefined, t93739, uint32_t(1)); }); double up6_49259 = (equal(get(c2_49254, NM(425), SITE(60192)), TX(3160)) ? 1.62 : 0.0); double F6_49260 = (truthy(up6_49259) ? 0.0 : (-G.DEEP5_6001)); Value X_49261 = get(G22_49257, NM(2134), SITE(60193)); double y02_49262 = (up6_49259 + 0.22); double y12_49263 = (F6_49260 + 0.98); double s2_49264 = ({ const double t93740 = Jsign((num(get(G22_49257, NM(186), SITE(60194))) - num(X_49261))); truthy(t93740) ? t93740 : 1.0; }); Value mx_49265 = add(X_49261, Value((s2_49264 * 0.62))); Value far8_49266 = (less(d_49258, Value(0.0), 1) ? get(G22_49257, NM(166), SITE(60195)) : get(G22_49257, NM(394), SITE(60196))); double away3_49267 = 1.05;
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6635, "view", 1, {X_49261, Value(s2_49264), Value(up6_49259), G22_49257}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49254, NM(425), SITE(60197)), TX(3019)}), listed({Value(8.7), get(c2_49254, NM(425), SITE(60198)), TX(3026)}), listed({Value(11.3), get(c2_49254, NM(425), SITE(60199)), TX(4393)})}), ({ Arr* t93741 = array(8); t93741->push(listed({Value(0.02), TX(4241)})); t93741->push(listed({Value(0.96), TX(4242), Value(0.0), Value(0.5), Value(2.05)})); t93741->push(listed({Value(2.36), TX(4248), Value(0.0), Value(0.5), Value(3.54)})); t93741->push(listed({Value(3.86), TX(4248), Value(0.0), Value(0.5), Value(4.94)})); spread(t93741, ({ const Value t93742[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(650)}; call(G.cue_6035, undefined, t93742, uint32_t(2)); })); spread(t93741, ({ const Value t93743[] = {({ const Value t93744[] = {Value(6.72), Value(7.9)}; call(G.backs2_6031, undefined, t93744, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93743, uint32_t(2)); })); t93741->push(listed({Value(7.95), TX(4242), Value((-2.0)), Value(0.5), Value(8.44)})); t93741->push(listed({Value(11.4), TX(1236)})); Value{t93741}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6636, "at", 1, {c2_49254, d_49258, G22_49257, far8_49266, Value(y02_49262), Value(y12_49263), Value(s2_49264), Value(away3_49267), mx_49265, Value(F6_49260), X_49261, Value(up6_49259), i1_49255, i2_49256}, 0))});
}
// function 182645
Value w6659(const Call& c) { (void)c;   const Value R6_49347 = c.fn->held_()[0];  Value v_49372 = c[0]; Value i_49373 = c[1]; 
return Value((num(v_49372) - num(element(get(R6_49347, NM(144), SITE(60308)), i_49373))));
}
// function 188932
Value w6772(const Call& c) { (void)c;   const Value f3_49883 = c.fn->held_()[0]; const Value c2_49890 = c.fn->held_()[1]; const Value d_49886 = c.fn->held_()[2]; const Value o_49882 = c.fn->held_()[3]; const double W9_49889 = num(c.fn->held_()[4]); const Value fat_49888 = c.fn->held_()[5]; const double lw_49891 = num(c.fn->held_()[6]); const double breath_49885 = num(c.fn->held_()[7]); const Value old3_49887 = c.fn->held_()[8]; const double sway2_49892 = num(c.fn->held_()[9]);  Value p2_49893 = c[0]; 

if (equal(get(o_49882, NM(257), SITE(61119)), TX(1396))) {
(void)f6773(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_49893, f3_49883);
}
if (truthy(({ const bool t94943 = equal(get(o_49882, NM(257), SITE(61120)), TX(1375)); !t94943 ? Value(t94943) : get(o_49882, NM(57), SITE(61121)); }))) {
{
(void)f6773(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_49882, NM(57), SITE(61122))}), p2_49893, f3_49883);
(void)({ Value t94946 = ({ const Value t94944 = get(o_49882, NM(2507), SITE(61123)); truthy(t94944) ? t94944 : TX(4984); }); Value t94947 = element(get(o_49882, NM(57), SITE(61124)), 0.0); Value t94948 = element(get(o_49882, NM(57), SITE(61125)), 1.0); Value t94949 = ({ const Value t94945 = get(o_49882, NM(2508), SITE(61126)); truthy(t94945) ? t94945 : Value(0.0); }); f6779(p2_49893, t94946, t94947, t94948, t94949, 1.0, made(SHAPE(1190), {get(f3_49883, NM(284), SITE(61127)), get(f3_49883, NM(1236), SITE(61128)), Value(0.0)})); });
}
}
(void)({ const Value t94950 = p2_49893; ({ const Value t94951[] = {Value(0.0), Value(0.0), Value(function(w6776, "", 1, {Value(W9_49889), fat_49888, c2_49890, Value(lw_49891), f3_49883}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_49885))}; invoke(t94950, NM(664), SITE(61129), t94951, uint32_t(6)); }); });
(void)({ const Value t94952 = p2_49893; ({ const Value t94953[] = {Value(((0.012 + (0.03 * num(old3_49887))) + (sway2_49892 * 0.4))), Value((0.165 - (0.02 * num(old3_49887)))), Value(function(w6777, "", 1, {f3_49883, o_49882, old3_49887, Value(sway2_49892)}, 2)), Value(0.0)}; invoke(t94952, NM(664), SITE(61130), t94953, uint32_t(4)); }); });
if (equal(get(f3_49883, NM(2509), SITE(61131)), TX(286))) {
{
(void)({ const Value t94954 = p2_49893; ({ const Value t94955[] = {TX(4985), c2_49890, Value(1.0), Value(lw_49891)}; invoke(t94954, NM(550), SITE(61132), t94955, uint32_t(4)); }); });
(void)({ const Value t94956 = p2_49893; ({ const Value t94957[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4986), Value(0.006)}; invoke(t94956, NM(117), SITE(61133), t94957, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_49883, NM(2509), SITE(61134)), TX(2577))) {
(void)({ const Value t94958 = p2_49893; ({ const Value t94959[] = {TX(4987), (equal(c2_49890, get(f3_49883, NM(176), SITE(61137))) ? get(f3_49883, NM(65), SITE(61135)) : get(f3_49883, NM(176), SITE(61136))), Value(1.0), Value(0.003)}; invoke(t94958, NM(550), SITE(61138), t94959, uint32_t(4)); }); });
} else {
if (equal(get(f3_49883, NM(2509), SITE(61139)), TX(4988))) {
{
(void)({ const Value t94960 = p2_49893; ({ const Value t94961[] = {TX(4989), get(f3_49883, NM(176), SITE(61140)), Value(1.0), Value(0.003)}; invoke(t94960, NM(550), SITE(61141), t94961, uint32_t(4)); }); });
(void)({ const Value t94962 = p2_49893; ({ const Value t94963[] = {TX(4990), get(f3_49883, NM(65), SITE(61142)), Value(0.0)}; invoke(t94962, NM(550), SITE(61143), t94963, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_49883, NM(2509), SITE(61144)), TX(225))) {
(void)({ const Value t94964 = p2_49893; ({ const Value t94965[] = {TX(4991), get(f3_49883, NM(65), SITE(61145)), Value(1.0), Value(0.003)}; invoke(t94964, NM(550), SITE(61146), t94965, uint32_t(4)); }); });
} else {
if (equal(get(f3_49883, NM(2509), SITE(61147)), TX(2591))) {
{
(void)({ const Value t94966 = p2_49893; ({ const Value t94967[] = {TX(4992), get(f3_49883, NM(65), SITE(61148)), Value(1.0), Value(lw_49891)}; invoke(t94966, NM(550), SITE(61149), t94967, uint32_t(4)); }); });
(void)({ const Value t94968 = p2_49893; ({ const Value t94969[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4993), Value(0.008)}; invoke(t94968, NM(117), SITE(61150), t94969, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t94970 = get(f3_49883, NM(2510), SITE(61151)); truthy(t94970) ? t94970 : get(o_49882, NM(2510), SITE(61152)); }))) {
{
(void)({ const Value t94971 = p2_49893; ({ const Value t94972[] = {TX(4994), TX(4995), Value(1.0), Value(0.0035)}; invoke(t94971, NM(550), SITE(61153), t94972, uint32_t(4)); }); });
for (Walk t94973(listed({Value((-0.28)), Value((-0.31))})); t94973.next();) { Value y_49906 = t94973.now();
(void)({ const Value t94974 = p2_49893; ({ const Value t94975[] = {listed({listed({Value(0.085), y_49906}), listed({Value(0.165), add(y_49906, Value(0.01))})}), TX(4996), Value(0.007)}; invoke(t94974, NM(117), SITE(61154), t94975, uint32_t(3)); }); });
}
}
}
Value S44_49896 = listed({Value(((-0.1) * W9_49889)), Value((-0.1))});
if (equal(get(o_49882, NM(257), SITE(61155)), TX(1396))) {
{
(void)f6774(listed({S44_49896, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_49893, c2_49890, f3_49883, d_49886);
(void)f6779(p2_49893, TX(606), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1191), {get(f3_49883, NM(284), SITE(61156)), get(f3_49883, NM(1236), SITE(61157))}));
}
} else {
if (equal(get(o_49882, NM(257), SITE(61158)), TX(4997))) {
{
(void)f6774(listed({S44_49896, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_49893, c2_49890, f3_49883, d_49886);
(void)({ const Value t94976 = p2_49893; ({ const Value t94977[] = {TX(4998), c2_49890, Value(0.0)}; invoke(t94976, NM(550), SITE(61159), t94977, uint32_t(3)); }); });
(void)({ const Value t94978 = p2_49893; ({ const Value t94979[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4999), Value(0.009)}; invoke(t94978, NM(117), SITE(61160), t94979, uint32_t(3)); }); });
}
} else {
if (equal(get(o_49882, NM(257), SITE(61161)), TX(1375))) {
{
Value h4_49907 = f6774(listed({S44_49896, ({ const Value t94980 = get(o_49882, NM(249), SITE(61162)); truthy(t94980) ? t94980 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_49882, NM(81), SITE(61163))}), MISSING, p2_49893, c2_49890, f3_49883, d_49886);
if (truthy(get(o_49882, NM(478), SITE(61164)))) {
(void)({ const Value t94981 = o_49882; ({ const Value t94982[] = {p2_49893, h4_49907}; invoke(t94981, NM(478), SITE(61165), t94982, uint32_t(2)); }); });
}
(void)({ Value t94985 = ({ const Value t94983 = get(o_49882, NM(1512), SITE(61166)); truthy(t94983) ? t94983 : TX(4984); }); Value t94986 = element(h4_49907, 0.0); Value t94987 = element(h4_49907, 1.0); Value t94988 = ({ const Value t94984 = get(o_49882, NM(878), SITE(61167)); truthy(t94984) ? t94984 : Value(0.0); }); f6779(p2_49893, t94985, t94986, t94987, t94988, 1.0, made(SHAPE(1191), {get(f3_49883, NM(284), SITE(61168)), get(f3_49883, NM(1236), SITE(61169))})); });
}
} else {
(void)f6774(listed({S44_49896, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_49893, c2_49890, f3_49883, d_49886);
}
}
}
return undefined;
}
// keepBest 193684
bool f6831(Value t_50055) { Globals& G = *now_; if (missing(t_50055)) t_50055 = get(G.host4_6744, NM(219), SITE(61621)); 
Value r4_50056 = get(G.S43_6763, NM(617), SITE(61622));
if (truthy(({ const Value t95453 = ({ const Value t95452 = ({ const Value t95451 = ({ const Value t95450 = ({ const Value t95449 = get(G.S43_6763, NM(680), SITE(61623)); truthy(t95449) ? t95449 : Value(!truthy(r4_50056)); }); truthy(t95450) ? t95450 : Value(looseEqual(get(r4_50056, NM(2090), SITE(61624)), null)); }); truthy(t95451) ? t95451 : get(r4_50056, NM(754), SITE(61625)); }); truthy(t95452) ? t95452 : get(r4_50056, NM(1308), SITE(61626)); }); truthy(t95453) ? t95453 : Value(less(get(t_50055, NM(1910), SITE(61627)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95454 = true; set(r4_50056, NM(1308), Value(t95454), SITE(61628)); t95454; });
Value b_50057 = ({ const Value t95455 = G.store4_5146; ({ const Value t95456[] = {get(r4_50056, NM(221), SITE(61629)), null}; invoke(t95455, NM(75), SITE(61630), t95456, uint32_t(2)); }); });
if (truthy(({ const Value t95458 = b_50057; !truthy(t95458) ? t95458 : Value(({ Value t95457 = get(b_50057, NM(2090), SITE(61631)); less(t95457, get(r4_50056, NM(2090), SITE(61632)), 2); })); }))) {
return false;
}
(void)({ const Value t95459 = G.store4_5146; ({ const Value t95460[] = {get(r4_50056, NM(221), SITE(61633)), made(SHAPE(1216), {get(r4_50056, NM(2090), SITE(61634)), get(r4_50056, NM(2022), SITE(61635)), get(t_50055, NM(1591), SITE(61636)), get(r4_50056, NM(2549), SITE(61637)), get(r4_50056, NM(1189), SITE(61638)), get(r4_50056, NM(0), SITE(61639)), get(r4_50056, NM(2026), SITE(61640))})}; invoke(t95459, NM(76), SITE(61641), t95460, uint32_t(2)); }); });
return true;
}
// wear 914
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value x_50801 = c[0]; Value name_50802 = c[1]; Value l_50803 = c[2]; Value y_50804 = c[3]; Value w_50805 = c[4]; Value v_50806 = c[5]; 
Value c2_50807 = (less(v_50806, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(64939)) : (less(v_50806, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(64940)) : get(G.C_30, NM(24), SITE(64941))));
(void)({ const Value t98646[] = {x_50801, name_50802, l_50803, Value((num(y_50804) - 18.2)), Value(11.5), TX(2922)}; call(G.label_60, undefined, t98646, uint32_t(6)); });
(void)({ double t98648 = (num(y_50804) - 4.5); Value t98649 = ({ const Value t98647[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98647, uint32_t(2)); }); f4(x_50801, Value(std::ceil(num(v_50806))), l_50803, Value(t98648), t98649, (equal(c2_50807, get(G.C_30, NM(211), SITE(64943))) ? get(G.C_30, NM(39), SITE(64942)) : c2_50807), TX(13)); });
(void)({ const Value t98650 = TX(5449); set(x_50801, NM(27), t98650, SITE(64944)); t98650; });
(void)({ const Value t98651 = x_50801; ({ const Value t98652[] = {l_50803, y_50804, w_50805, Value(2.0)}; invoke(t98651, NM(46), SITE(64945), t98652, uint32_t(4)); }); });
(void)({ const Value t98653 = c2_50807; set(x_50801, NM(27), t98653, SITE(64946)); t98653; });
(void)({ const Value t98654 = x_50801; ({ const Value t98655[] = {l_50803, y_50804, Value((num(w_50805) * num(({ const Value t98656[] = {Value((num(v_50806) / 100.0))}; call(G.clamp_34, undefined, t98656, uint32_t(1)); })))), Value(2.0)}; invoke(t98654, NM(46), SITE(64947), t98655, uint32_t(4)); }); });
(void)({ const Value t98657 = get(G.C_30, NM(39), SITE(64948)); set(x_50801, NM(27), t98657, SITE(64949)); t98657; });
(void)({ const Value t98658 = x_50801; ({ const Value t98659[] = {Value((num(add(l_50803, Value((num(w_50805) * num(({ const Value t98660[] = {Value((num(v_50806) / 100.0))}; call(G.clamp_34, undefined, t98660, uint32_t(1)); })))))) - 1.0)), Value((num(y_50804) - 1.5)), Value(2.0), Value(5.0)}; invoke(t98658, NM(46), SITE(64950), t98659, uint32_t(4)); }); });
return undefined;
}
// function 971
Value w7076(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50836 = c[0]; Value b_50837 = c[1]; 
return Value(({ Value t98753 = ({ const Value t98749 = self; ({ const Value t98750[] = {a2_50836}; invoke(t98749, NM(81), SITE(65018), t98750, uint32_t(1)); }); }); (num(t98753) - num(({ const Value t98751 = self; ({ const Value t98752[] = {b_50837}; invoke(t98751, NM(81), SITE(65019), t98752, uint32_t(1)); }); }))); }));
}
// max 2511
Value w7235(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2571
Value w7242(const Call& c) { (void)c;   const Value LEAN4_51234 = c.fn->held_()[0];  Value p_51850 = c[0]; Value S44_51851 = c[1]; Value D11_51852 = c[2]; 
Value W9_51853 = TX(4380);
(void)({ const Value t101108 = p_51850; ({ const Value t101109[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101110 = p_51850; ({ const Value t101111[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5875), TX(5876), TX(5756)}; invoke(t101110, NM(335), SITE(66711), t101111, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101108, NM(581), SITE(66712), t101109, uint32_t(5)); }); });
(void)({ const Value t101112 = p_51850; ({ const Value t101113[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5877), Value(1.2)}; invoke(t101112, NM(581), SITE(66713), t101113, uint32_t(5)); }); });
(void)({ const Value t101114 = p_51850; ({ const Value t101115[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5517)}; invoke(t101114, NM(349), SITE(66714), t101115, uint32_t(4)); }); });
(void)({ const Value t101116 = p_51850; ({ const Value t101117[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101118 = p_51850; ({ const Value t101119[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101118, NM(312), SITE(66715), t101119, uint32_t(3)); }); })}; invoke(t101116, NM(48), SITE(66716), t101117, uint32_t(5)); }); });
(void)({ const Value t101120 = p_51850; ({ const Value t101121[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5878)}; invoke(t101120, NM(48), SITE(66717), t101121, uint32_t(5)); }); });
(void)({ const Value t101122 = p_51850; ({ const Value t101123[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5879), TX(5849)}; invoke(t101122, NM(914), SITE(66718), t101123, uint32_t(5)); }); });
(void)({ const Value t101124 = p_51850; ({ const Value t101125[] = {S44_51851, get(S44_51851, NM(24), SITE(66719)), get(S44_51851, NM(130), SITE(66720)), Value(86.0), Value(7.0), TX(5880)}; invoke(t101124, NM(1112), SITE(66721), t101125, uint32_t(6)); }); });
(void)({ const Value t101126 = p_51850; ({ const Value t101127[] = {S44_51851, Value(86.0), made(SHAPE(1295), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_51853, TX(5881), W9_51853}), TX(5547)})}; invoke(t101126, NM(2733), SITE(66722), t101127, uint32_t(3)); }); });
(void)({ const Value t101128 = p_51850; ({ const Value t101129[] = {S44_51851, Value(64.0), Value(14.0), W9_51853, made(SHAPE(1296), {LEAN4_51234, TX(5531)})}; invoke(t101128, NM(2734), SITE(66723), t101129, uint32_t(5)); }); });
(void)({ const Value t101130 = p_51850; ({ const Value t101131[] = {add(add(TX(5534), get(S44_51851, NM(2735), SITE(66724))), TX(2828)), Value(0.0), Value((-44.0)), Value(7.0), TX(5881), made(SHAPE(1299), {Value(52.0)})}; invoke(t101130, NM(440), SITE(66725), t101131, uint32_t(6)); }); });
for (Walk t101132(listed({listed({Value((-122.0)), TX(5492)}), listed({Value(122.0), TX(5491)})})); t101132.next();) { const Value t101133 = listOf(t101132.now()); Value x_51854 = element(t101133, 0.0); Value n3_51855 = element(t101133, 1.0);
{
(void)({ const Value t101134 = p_51850; ({ const Value t101135[] = {Value((num(x_51854) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5853), TX(5882), Value(0.8)}; invoke(t101134, NM(476), SITE(66726), t101135, uint32_t(8)); }); });
(void)({ const Value t101136 = p_51850; ({ const Value t101137[] = {n3_51855, x_51854, Value(60.0), Value(6.6), TX(5881), made(SHAPE(1299), {Value(28.0)})}; invoke(t101136, NM(440), SITE(66727), t101137, uint32_t(6)); }); });
{ double i_51856 = 1.0;
for (; (i_51856 < 4.0); (i_51856 = (i_51856 + 1.0))) {
(void)({ const Value t101139 = p_51850; ({ const Value t101140[] = {TX(5882), Value(1.0), Value((num(x_51854) - 9.0)), Value(((-24.0) + (i_51856 * 18.5))), Value((num(x_51854) - 6.0)), Value(((-24.0) + (i_51856 * 18.5)))}; invoke(t101139, NM(49), SITE(66728), t101140, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// max 3206
Value w7294(const Call& c) { (void)c;     Value r4_52244 = c[0]; 
return Value((std::ceil(((num(r4_52244) * 1.1) / 1000.0)) * 1000.0));
}
// function 3550
Value w7330(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value p_52468 = c.fn->held_()[1]; const Value W9_52471 = c.fn->held_()[2]; const Value st6_52472 = c.fn->held_()[3];  const Value t102626 = listOf(c[0]); Value X_52483 = element(t102626, 0.0); Value y_52484 = element(t102626, 1.0); Value d_52485 = element(t102626, 2.0); Value a2_52486 = element(t102626, 3.0); Value b_52487 = element(t102626, 4.0); Value n3_52488 = element(t102626, 5.0); Value i_52489 = c[1]; 
{ double k_52490 = 0.0;
for (; (k_52490 <= 8.0); (k_52490 = (k_52490 + 1.0))) {
{
Value w_52491 = ({ const Value t102628[] = {Value((num(d_52485) * ((-6.0) + (12.0 * k_52490))))}; call(clk2_51218, undefined, t102628, uint32_t(1)); }); double c2_52492 = std::cos(num(w_52491)); double s2_52493 = std::sin(num(w_52491)); bool e_52494 = ((k_52490 == 0.0) || (k_52490 == 8.0));
(void)({ const Value t102629 = p_52468; ({ const Value t102630[] = {((truthy(i_52489) ? (k_52490 == 0.0) : (k_52490 == 8.0)) ? TX(6105) : W9_52471), Value((e_52494 ? 2.0 : (truthy(Jmod(k_52490, 4.0)) ? 0.8 : 1.6))), add(X_52483, Value((c2_52492 * 30.0))), add(y_52484, Value((s2_52493 * 30.0))), add(X_52483, Value((c2_52492 * ((e_52494 || (k_52490 == 4.0)) ? 24.0 : 27.0)))), add(y_52484, Value((s2_52493 * ((e_52494 || (k_52490 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102629, NM(49), SITE(67583), t102630, uint32_t(6)); }); });
}
} }
(void)({ const Value t102631 = p_52468; ({ const Value t102632[] = {b_52487, add(X_52483, Value((num(d_52485) * (-1.0)))), Value((num(y_52484) - 36.0)), Value(6.4), W9_52471, st6_52472}; invoke(t102631, NM(2732), SITE(67584), t102632, uint32_t(6)); }); });
(void)({ const Value t102633 = p_52468; ({ const Value t102634[] = {a2_52486, add(X_52483, Value((num(d_52485) * 36.0))), add(y_52484, Value(1.0)), Value(6.4), W9_52471, st6_52472}; invoke(t102633, NM(2732), SITE(67585), t102634, uint32_t(6)); }); });
(void)({ const Value t102635 = p_52468; ({ const Value t102636[] = {n3_52488, X_52483, add(y_52484, Value(16.0)), Value(5.8), TX(6067), made(SHAPE(1299), {Value(28.0)})}; invoke(t102635, NM(440), SITE(67586), t102636, uint32_t(6)); }); });
return undefined;
}
// back 6453
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53723 = c[0]; Value S44_53724 = c[1]; Value D11_53725 = c[2]; 
(void)({ const Value t105956 = p_53723; ({ const Value t105957[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6572), TX(6573), Value(1.4)}; invoke(t105956, NM(581), SITE(69723), t105957, uint32_t(5)); }); });
(void)({ const Value t105958 = p_53723; ({ const Value t105959[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6574), TX(6575)}; invoke(t105958, NM(476), SITE(69724), t105959, uint32_t(7)); }); });
(void)({ const Value t105960 = p_53723; ({ const Value t105961[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t105962 = p_53723; ({ const Value t105963[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6576), TX(6577)}; invoke(t105962, NM(335), SITE(69725), t105963, uint32_t(6)); }); }), TX(4364)}; invoke(t105960, NM(581), SITE(69726), t105961, uint32_t(4)); }); });
(void)({ const Value t105964 = get(p_53723, NM(7), SITE(69727)); invoke(t105964, NM(35), SITE(69728), nullptr, uint32_t(0)); });
(void)({ const Value t105965 = get(p_53723, NM(7), SITE(69729)); invoke(t105965, NM(121), SITE(69730), nullptr, uint32_t(0)); });
for (Walk t105966(listed({Value((-1.0)), Value(1.0)})); t105966.next();) { Value m3_53728 = t105966.now();
(void)({ const Value t105967 = p_53723; ({ const Value t105968[] = {TX(6578), Value(1.4), Value((num(m3_53728) * 12.0)), Value((-32.0)), Value((num(m3_53728) * 66.0)), Value(92.0)}; invoke(t105967, NM(49), SITE(69731), t105968, uint32_t(6)); }); });
}
(void)({ const Value t105969 = p_53723; ({ const Value t105970[] = {TX(6579), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t105969, NM(49), SITE(69732), t105970, uint32_t(6)); }); });
(void)({ const Value t105971 = get(p_53723, NM(7), SITE(69733)); invoke(t105971, NM(40), SITE(69734), nullptr, uint32_t(0)); });
(void)({ const Value t105972[] = {Value(26.0), Value(function(w7561, "", 2, {p_53723, S44_53724, self}, 2))}; call(G.rowOf_175, undefined, t105972, uint32_t(2)); });
(void)({ const Value t105973[] = {Value(14.0), Value(function(w7562, "", 2, {p_53723, self}, 2))}; call(G.rowOf_175, undefined, t105973, uint32_t(2)); });
double n3_53726 = ({ Value t105974 = get(S44_53724, NM(130), SITE(69735)); (num(t105974) / num(get(S44_53724, NM(2755), SITE(69736)))); }); double e_53727 = Jmax(num(({ const Value t105975 = p_53723; ({ const Value t105976[] = {S44_53724, Value((108.0 / n3_53726)), Value(9.0), Value(0.75)}; invoke(t105975, NM(597), SITE(69737), t105976, uint32_t(4)); }); })), 1.0);
{ double i_53733 = 0.0;
for (; (i_53733 <= n3_53726); (void)(i_53733 = (i_53733 + e_53727))) {
(void)({ const Value t105978 = p_53723; ({ const Value t105979[] = {Value(({ double t105981 = ({ double t105980 = i_53733; (t105980 * num(get(S44_53724, NM(2755), SITE(69738)))); }); (t105981 / num(get(S44_53724, NM(2735), SITE(69739)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53733 / n3_53726)))) - 13.0)), Value((79.0 - (98.0 * (i_53733 / n3_53726)))), Value(9.0), (({ double t105983 = ({ double t105982 = i_53733; (t105982 * num(get(S44_53724, NM(2755), SITE(69740)))); }); less(Value(t105983), get(S44_53724, NM(24), SITE(69741)), 3); }) ? TX(6580) : TX(6581)), ({ Obj* t105984 = object(2); copyInto(t105984, G.SQUARE_169); t105984->put(NM(265), Value(1.0)); Value{t105984}; })}; invoke(t105978, NM(2732), SITE(69742), t105979, uint32_t(6)); }); });
} }
(void)({ const Value t105985 = p_53723; ({ const Value t105986[] = {({ const Value t105987[] = {D11_53725}; call(G.two_160, undefined, t105987, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6582), made(SHAPE(1299), {Value(32.0)})}; invoke(t105985, NM(440), SITE(69743), t105986, uint32_t(6)); }); });
return undefined;
}
// back 6615
Value w7585(const Call& c) { (void)c; Value self = c.self;    Value p_53813 = c[0]; Value S44_53814 = c[1]; 
(void)({ const Value t106183 = p_53813; ({ const Value t106184[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106185 = p_53813; ({ const Value t106186[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106185, NM(312), SITE(69882), t106186, uint32_t(3)); }); }), TX(5934), Value(1.0)}; invoke(t106183, NM(581), SITE(69883), t106184, uint32_t(5)); }); });
(void)({ const Value t106187 = p_53813; ({ const Value t106188[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106189 = p_53813; ({ const Value t106190[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6621), TX(6622)}; invoke(t106189, NM(335), SITE(69884), t106190, uint32_t(6)); }); }), TX(6623)}; invoke(t106187, NM(581), SITE(69885), t106188, uint32_t(4)); }); });
(void)({ const Value t106191 = p_53813; ({ const Value t106192[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5666), TX(6624), Value(1.4)}; invoke(t106191, NM(476), SITE(69886), t106192, uint32_t(8)); }); });
double n3_53815 = ({ Value t106193 = get(S44_53814, NM(130), SITE(69887)); (num(t106193) / num(get(S44_53814, NM(2755), SITE(69888)))); });
(void)({ const Value t106194 = p_53813; ({ const Value t106195[] = {({ const Value t106196 = self; ({ const Value t106197[] = {Value(({ Value t106198 = get(S44_53814, NM(24), SITE(69889)); (num(t106198) / num(get(S44_53814, NM(130), SITE(69890)))); }))}; invoke(t106196, NM(477), SITE(69891), t106197, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106199 = self; ({ const Value t106200[] = {Value(({ Value t106201 = get(S44_53814, NM(24), SITE(69892)); (num(t106201) / num(get(S44_53814, NM(130), SITE(69893)))); }))}; invoke(t106199, NM(477), SITE(69894), t106200, uint32_t(1)); }); })))), Value(16.0), TX(6625)}; invoke(t106194, NM(120), SITE(69895), t106195, uint32_t(5)); }); });
{ double i_53817 = 0.0;
for (; (i_53817 <= (n3_53815 * 5.0)); (i_53817 = (i_53817 + 1.0))) {
{
double f3_53818 = ((i_53817 / n3_53815) / 5.0); bool b_53819 = (Jmod(i_53817, 5.0) == 0.0);
(void)({ const Value t106203 = p_53813; ({ const Value t106204[] = {TX(6626), Value((b_53819 ? 2.4 : 1.1)), ({ const Value t106205 = self; ({ const Value t106206[] = {Value(f3_53818)}; invoke(t106205, NM(477), SITE(69896), t106206, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106207 = self; ({ const Value t106208[] = {Value(f3_53818)}; invoke(t106207, NM(477), SITE(69897), t106208, uint32_t(1)); }); }), Value((b_53819 ? (-25.0) : (-20.0)))}; invoke(t106203, NM(49), SITE(69898), t106204, uint32_t(6)); }); });
}
} }
Value e_53816 = ({ const Value t106209 = p_53813; ({ const Value t106210[] = {S44_53814, Value((264.0 / n3_53815)), Value(12.0), Value(1.02)}; invoke(t106209, NM(597), SITE(69899), t106210, uint32_t(4)); }); });
{ Value i_53820 = Value(0.0);
for (; less(i_53820, Value(n3_53815), 2); (void)(i_53820 = add(i_53820, e_53816))) {
(void)({ const Value t106212 = p_53813; ({ const Value t106213[] = {Value(({ double t106215 = ({ Value t106214 = i_53820; (num(t106214) * num(get(S44_53814, NM(2755), SITE(69900)))); }); (t106215 / num(get(S44_53814, NM(2735), SITE(69901)))); })), ({ const Value t106216 = self; ({ const Value t106217[] = {Value((num(i_53820) / n3_53815))}; invoke(t106216, NM(477), SITE(69902), t106217, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106219 = ((264.0 / n3_53815) * num(e_53816)); (t106219 / num(lengthOf(Value(toStr(Value(({ Value t106218 = get(S44_53814, NM(130), SITE(69903)); (num(t106218) / num(get(S44_53814, NM(2735), SITE(69904)))); })))), SITE(69905)))); }) * 0.92))), (({ double t106221 = ({ Value t106220 = i_53820; (num(t106220) * num(get(S44_53814, NM(2755), SITE(69906)))); }); less(Value(t106221), get(S44_53814, NM(24), SITE(69907)), 3); }) ? TX(5531) : TX(6626)), made(SHAPE(1270), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106212, NM(2732), SITE(69908), t106213, uint32_t(6)); }); });
} }
(void)({ const Value t106222 = p_53813; ({ const Value t106223[] = {add(TX(6627), get(S44_53814, NM(2735), SITE(69909))), Value(0.0), Value(62.0), Value(7.4), TX(6628), made(SHAPE(1371), {TX(5979)})}; invoke(t106222, NM(440), SITE(69910), t106223, uint32_t(6)); }); });
(void)({ const Value t106224 = p_53813; ({ const Value t106225[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6629), TX(4470)}; invoke(t106224, NM(476), SITE(69911), t106225, uint32_t(7)); }); });
(void)({ const Value t106226 = p_53813; ({ const Value t106227[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6629), TX(4470)}; invoke(t106226, NM(476), SITE(69912), t106227, uint32_t(7)); }); });
return undefined;
}
// cell 6727
Value w7596(const Call& c) { (void)c; Value self = c.self;    Value p_53863 = c[0]; Value f3_53864 = c[1]; Value c2_53865 = c[2]; 
(void)({ const Value t106365 = p_53863; ({ const Value t106366[] = {Value((num(({ const Value t106367 = self; ({ const Value t106368[] = {f3_53864}; invoke(t106367, NM(477), SITE(69998), t106368, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_53865}; invoke(t106365, NM(120), SITE(69999), t106366, uint32_t(5)); }); });
return undefined;
}
// lit 7158
Value w7635(const Call& c) { (void)c;   const bool on14_54054 = truthy(c.fn->held_()[0]); const bool test_54067 = truthy(c.fn->held_()[1]); const double rpm_54068 = num(c.fn->held_()[2]);  Value f3_54098 = c[0]; 
return Value((on14_54054 && (test_54067 || less(Value(rpm_54068), f3_54098, 3))));
}
// at19 7251
Value f7643(Value r4_54140, Value D11_54130, Value S44_54131, Value rpm_54134, Value p_54129, Value rim4_54136, double size2_54138) { 
if (truthy(get(D11_54130, NM(1911), SITE(70780)))) {
return ({ const Value t107149 = D11_54130; ({ const Value t107150[] = {S44_54131, r4_54140, rpm_54134}; invoke(t107149, NM(1911), SITE(70781), t107150, uint32_t(3)); }); });
}
Value a2_54141 = ({ const Value t107151 = p_54129; ({ const Value t107152[] = {S44_54131, r4_54140}; invoke(t107151, NM(1502), SITE(70782), t107152, uint32_t(2)); }); }); double c2_54142 = std::cos(num(a2_54141)); double s2_54143 = std::sin(num(a2_54141)); Value R6_54144 = (truthy(rim4_54136) ? Value(({ Value t107154 = ({ const Value t107153 = get(D11_54130, NM(986), SITE(70783)); truthy(t107153) ? t107153 : add(get(S44_54131, NM(61), SITE(70784)), Value(3.0)); }); Jmin(num(t107154), (num(rim4_54136) - (size2_54138 * 1.6))); })) : ({ const Value t107155 = get(D11_54130, NM(986), SITE(70785)); truthy(t107155) ? t107155 : add(get(S44_54131, NM(61), SITE(70786)), Value(3.0)); }));
return listed({({ Value t107156 = get(S44_54131, NM(7), SITE(70787)); add(t107156, Value((c2_54142 * num(R6_54144)))); }), ({ Value t107157 = get(S44_54131, NM(8), SITE(70788)); add(t107157, Value((s2_54143 * num(R6_54144)))); }), Value(c2_54142), Value(s2_54143)});
}
// needle 8467
Value w7788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54836 = c[0]; Value c2_54837 = c[1]; Value col_54838 = c[2]; Value a2_54839 = c[3]; 
Value x_54840 = get(p_54836, NM(7), SITE(72111)); Value r4_54841 = get(c2_54837, NM(61), SITE(72112)); Value X_54842 = ({ Value t108561 = get(c2_54837, NM(7), SITE(72113)); add(t108561, element(get(c2_54837, NM(442), SITE(72114)), 0.0)); }); Value Y_54843 = ({ Value t108562 = get(c2_54837, NM(560), SITE(72115)); add(t108562, element(get(c2_54837, NM(442), SITE(72116)), 1.0)); }); double L5_54844 = (truthy(get(c2_54837, NM(2176), SITE(72119))) ? (num(r4_54841) * (equal(get(c2_54837, NM(2793), SITE(72117)), TX(1389)) ? 0.84 : 0.87)) : (num(r4_54841) * num(({ const Value t108563 = get(c2_54837, NM(2790), SITE(72118)); truthy(t108563) ? t108563 : Value(0.74); })))); double T6_54845 = (equal(get(c2_54837, NM(350), SITE(72120)), Value(0.0)) ? 0.0 : (num(r4_54841) * 0.1)); double w_54846 = ({ double t108564 = (truthy(get(c2_54837, NM(2176), SITE(72122))) ? (num(r4_54841) * (equal(get(c2_54837, NM(2793), SITE(72121)), TX(1389)) ? 0.036 : 0.062)) : (num(r4_54841) * 0.085)); Jmax(t108564, (1.2 / num(get(p_54836, NM(2775), SITE(72123))))); }); double h4_54847 = (w_54846 / 2.0);
(void)({ const Value t108565 = x_54840; invoke(t108565, NM(35), SITE(72124), nullptr, uint32_t(0)); });
(void)({ const Value t108566 = x_54840; ({ const Value t108567[] = {X_54842, Y_54843}; invoke(t108566, NM(187), SITE(72125), t108567, uint32_t(2)); }); });
(void)({ const Value t108568 = x_54840; ({ const Value t108569[] = {a2_54839}; invoke(t108568, NM(279), SITE(72126), t108569, uint32_t(1)); }); });
(void)({ const Value t108570 = x_54840; invoke(t108570, NM(119), SITE(72127), nullptr, uint32_t(0)); });
if (equal(get(c2_54837, NM(2793), SITE(72128)), TX(1389))) {
(void)({ const Value t108571 = x_54840; ({ const Value t108572[] = {Value((-T6_54845)), Value((-h4_54847)), Value((L5_54844 + T6_54845)), Value(w_54846)}; invoke(t108571, NM(120), SITE(72129), t108572, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t108573 = equal(get(c2_54837, NM(2793), SITE(72130)), TX(5613)); !t108573 ? Value(t108573) : get(c2_54837, NM(2176), SITE(72131)); }))) {
{
(void)({ const Value t108574 = x_54840; ({ const Value t108575[] = {Value((-T6_54845)), Value((-h4_54847))}; invoke(t108574, NM(326), SITE(72132), t108575, uint32_t(2)); }); });
(void)({ const Value t108576 = x_54840; ({ const Value t108577[] = {Value((L5_54844 * 0.58)), Value(((-h4_54847) * 0.45))}; invoke(t108576, NM(276), SITE(72133), t108577, uint32_t(2)); }); });
(void)({ const Value t108578 = x_54840; ({ const Value t108579[] = {Value((L5_54844 * 0.68)), Value(((-h4_54847) * 1.5))}; invoke(t108578, NM(276), SITE(72134), t108579, uint32_t(2)); }); });
(void)({ const Value t108580 = x_54840; ({ const Value t108581[] = {Value(L5_54844), Value(0.0)}; invoke(t108580, NM(276), SITE(72135), t108581, uint32_t(2)); }); });
(void)({ const Value t108582 = x_54840; ({ const Value t108583[] = {Value((L5_54844 * 0.68)), Value((h4_54847 * 1.5))}; invoke(t108582, NM(276), SITE(72136), t108583, uint32_t(2)); }); });
(void)({ const Value t108584 = x_54840; ({ const Value t108585[] = {Value((L5_54844 * 0.58)), Value((h4_54847 * 0.45))}; invoke(t108584, NM(276), SITE(72137), t108585, uint32_t(2)); }); });
(void)({ const Value t108586 = x_54840; ({ const Value t108587[] = {Value((-T6_54845)), Value(h4_54847)}; invoke(t108586, NM(276), SITE(72138), t108587, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t108588 = x_54840; ({ const Value t108589[] = {Value((-T6_54845)), Value((-h4_54847))}; invoke(t108588, NM(326), SITE(72139), t108589, uint32_t(2)); }); });
(void)({ const Value t108590 = x_54840; ({ const Value t108591[] = {Value(L5_54844), Value(((-h4_54847) * 0.42))}; invoke(t108590, NM(276), SITE(72140), t108591, uint32_t(2)); }); });
(void)({ const Value t108592 = x_54840; ({ const Value t108593[] = {Value(L5_54844), Value((h4_54847 * 0.42))}; invoke(t108592, NM(276), SITE(72141), t108593, uint32_t(2)); }); });
(void)({ const Value t108594 = x_54840; ({ const Value t108595[] = {Value((-T6_54845)), Value(h4_54847)}; invoke(t108594, NM(276), SITE(72142), t108595, uint32_t(2)); }); });
}
}
}
(void)({ const Value t108596 = x_54840; invoke(t108596, NM(277), SITE(72143), nullptr, uint32_t(0)); });
(void)({ const Value t108597 = col_54838; set(x_54840, NM(27), t108597, SITE(72144)); t108597; });
(void)({ const Value t108598 = x_54840; invoke(t108598, NM(204), SITE(72145), nullptr, uint32_t(0)); });
(void)({ const Value t108599 = x_54840; invoke(t108599, NM(40), SITE(72146), nullptr, uint32_t(0)); });
return undefined;
}
// function 8645
Value w7811(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54912 = c[0]; 
return ({ const Value t108843 = self; ({ const Value t108844[] = {TX(6814), Value(toStr(({ const Value t108848 = ({ Value t108846; t108846 = ({ const Value t108847 = get(e_54912, NM(2822), SITE(72413)); if (t108847.none()) goto L108845; get(t108847, NM(1612), SITE(72414)); }); L108845: t108846; }); truthy(t108848) ? t108848 : get(e_54912, NM(2822), SITE(72415)); })))}; invoke(t108843, NM(2818), SITE(72416), t108844, uint32_t(2)); }); });
}
// near 10027
Value w7929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55438 = c[0]; 
const Value t110045 = K2_55438; needObject(t110045); Value c2_55439 = get(t110045, NM(186), SITE(73375)); Value f3_55440 = get(t110045, NM(116), SITE(73376)); Value dz_55441 = get(t110045, NM(587), SITE(73377)); Value PX_55442 = get(t110045, NM(592), SITE(73378)); Value PY_55443 = get(t110045, NM(593), SITE(73379)); Value world_55444 = get(t110045, NM(500), SITE(73380)); Value s2_55445 = get(t110045, NM(103), SITE(73381)); Value L5_55446 = get(t110045, NM(207), SITE(73382)); Value css12_55447 = get(t110045, NM(555), SITE(73383)); Value mixc18_55448 = get(t110045, NM(556), SITE(73384)); Value bot_55449 = get(t110045, NM(591), SITE(73385)); Value box11_55450 = get(t110045, NM(476), SITE(73386)); Value right2_55451 = get(t110045, NM(595), SITE(73387)); Value here3_55452 = get(t110045, NM(501), SITE(73388)); double v_55453 = std::fabs(num(get(K2_55438, NM(296), SITE(73389)))); Value q2_55454 = ({ const Value t110046[] = {Value(v_55453), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t110046, uint32_t(3)); });
if ((v_55453 > 14.0)) {
(void)({ const Value t110047 = self; ({ const Value t110048[] = {K2_55438, Value(({ Value t110050 = get(K2_55438, NM(1062), SITE(73390)); (num(t110050) - (({ double t110049 = Jsign(num(get(K2_55438, NM(1519), SITE(73391)))); (t110049 * num(get(K2_55438, NM(85), SITE(73392)))); }) * 0.5)); })), get(K2_55438, NM(1519), SITE(73393)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t110047, NM(2865), SITE(73394), t110048, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73395)), SITE(73396)))) {
{ double n3_55465 = 0.0;
for (; (n3_55465 < 3.0); (n3_55465 = (n3_55465 + 1.0))) {
{
(void)({ const Value t110052 = c2_55439; invoke(t110052, NM(119), SITE(73397), nullptr, uint32_t(0)); });
bool any2_55466 = false;
for (Walk t110053(get(self, NM(117), SITE(73398))); t110053.next();) { Value l_55467 = t110053.now();
{
if (({ Value t110054 = get(l_55467, NM(186), SITE(73399)); !equal(t110054, Value(n3_55465)); })) {
continue;
}
double m3_55468 = (num(f3_55440) / num(add(get(l_55467, NM(493), SITE(73400)), dz_55441))); Value x_55469 = ({ const Value t110055[] = {get(l_55467, NM(477), SITE(73401)), get(l_55467, NM(493), SITE(73402))}; call(PX_55442, undefined, t110055, uint32_t(2)); }); Value y_55470 = ({ const Value t110056[] = {({ Value t110059 = ({ const Value t110057 = world_55444; ({ const Value t110058[] = {get(l_55467, NM(477), SITE(73403))}; invoke(t110057, NM(42), SITE(73404), t110058, uint32_t(1)); }); }); add(t110059, get(l_55467, NM(542), SITE(73405))); }), get(l_55467, NM(493), SITE(73406))}; call(PY_55443, undefined, t110056, uint32_t(2)); }); double r4_55471 = ({ double t110061 = ((0.11 * m3_55468) * Jmin(1.0, (num(get(l_55467, NM(174), SITE(73407))) * 6.0))); (t110061 * Jmin(1.0, (({ Value t110060 = get(l_55467, NM(101), SITE(73408)); (num(t110060) - num(get(l_55467, NM(174), SITE(73409)))); }) * 3.0))); }); double a2_55472 = (std::cos(num(get(l_55467, NM(60), SITE(73410)))) * r4_55471); double b_55473 = ((std::sin((num(get(l_55467, NM(60), SITE(73411))) * 0.7)) * r4_55471) * 0.8);
if ((less(x_55469, Value((num(get(box11_55450, NM(7), SITE(73412))) - 5.0)), 0) || less(x_55469, add(right2_55451, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t110062 = c2_55439; ({ const Value t110063[] = {Value((num(x_55469) - a2_55472)), Value((num(y_55470) - b_55473))}; invoke(t110062, NM(326), SITE(73413), t110063, uint32_t(2)); }); });
(void)({ const Value t110064 = c2_55439; ({ const Value t110065[] = {add(x_55469, Value(a2_55472)), add(y_55470, Value(b_55473))}; invoke(t110064, NM(276), SITE(73414), t110065, uint32_t(2)); }); });
(void)(any2_55466 = true);
}
}
if (any2_55466) {
{
(void)({ const Value t110070 = ({ const Value t110066[] = {({ const Value t110067 = L5_55446; ({ const Value t110068[] = {({ Value t110069 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t110069, n3_55465); })}; invoke(t110067, NM(193), SITE(73415), t110068, uint32_t(1)); }); }), Value(0.9)}; call(css12_55447, undefined, t110066, uint32_t(2)); }); set(c2_55439, NM(289), t110070, SITE(73416)); t110070; });
(void)({ const double t110071 = 1.5; set(c2_55439, NM(290), Value(t110071), SITE(73417)); t110071; });
(void)({ const Value t110072 = c2_55439; invoke(t110072, NM(291), SITE(73418), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t110073 = (!truthy(get(self, NM(1579), SITE(73419))) || less(q2_55454, Value(0.02), 0)); t110073 ? Value(t110073) : get(here3_55452, NM(720), SITE(73420)); }))) {
return undefined;
}
Value RR_55455 = ({ Value t110074 = get(K2_55438, NM(646), SITE(73421)); element(t110074, get(here3_55452, NM(650), SITE(73422))); });
if (truthy(({ const Value t110075 = get(RR_55455, NM(487), SITE(73423)); truthy(t110075) ? t110075 : Value((std::fabs((num(dz_55441) - num(get(self, NM(158), SITE(73424))))) > 0.5)); }))) {
return undefined;
}
double sm_55456 = (v_55453 * 0.03); Value open11_55457 = Value(function(w7930, "open11", 1, {K2_55438, self}, 2)); double side8_55458 = (1.0 - (0.35 * num(get(K2_55438, NM(613), SITE(73425)))));
Value leaf4_55459 = ({ const Value t110076 = K2_55438; ({ const Value t110077[] = {({ const Value t110078 = L5_55446; ({ const Value t110079[] = {({ const Value t110080 = K2_55438; ({ const Value t110081[] = {({ const Value t110084 = ({ const Value t110082 = K2_55438; ({ const Value t110083[] = {get(RR_55455, NM(1529), SITE(73426))}; invoke(t110082, NM(219), SITE(73427), t110083, uint32_t(1)); }); }); truthy(t110084) ? t110084 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110080, NM(628), SITE(73428), t110081, uint32_t(1)); }); })}; invoke(t110078, NM(193), SITE(73429), t110079, uint32_t(1)); }); })}; invoke(t110076, NM(584), SITE(73430), t110077, uint32_t(1)); }); }); Value dark5_55460 = ({ const Value t110085[] = {leaf4_55459, G.BLACK_318, Value(0.34)}; call(mixc18_55448, undefined, t110085, uint32_t(3)); });
{ double e_55476 = 0.0;
for (; (e_55476 < 5.0); (e_55476 = (e_55476 + 1.0))) {
{
double z_55477 = (18.2 - (e_55476 * 2.1)); double m3_55478 = (num(f3_55440) / num(add(Value(z_55477), dz_55441))); Value y02_55479 = ({ const Value t110087[] = {({ const Value t110088 = world_55444; ({ const Value t110089[] = {s2_55445}; invoke(t110088, NM(42), SITE(73431), t110089, uint32_t(1)); }); }), Value(z_55477)}; call(PY_55443, undefined, t110087, uint32_t(2)); });
if (({ double t110090 = (num(y02_55479) - (0.5 * m3_55478)); less(Value(t110090), add(bot_55449, Value(3.0)), 1); })) {
break;
}
const Value t110091 = listOf(f7931(z_55477, s2_55445, PX_55442, box11_55450, dz_55441, f3_55440, right2_55451)); Value a2_55480 = element(t110091, 0.0); Value b_55481 = element(t110091, 1.0); double gap3_55482 = (0.9 + (0.34 * e_55476));
(void)({ const Value t110092 = c2_55439; invoke(t110092, NM(119), SITE(73432), nullptr, uint32_t(0)); });
{ double i_55483 = std::floor(((num(a2_55480) - sm_55456) / gap3_55482));
for (; ({ double t110094 = i_55483; (t110094 <= ((num(b_55481) / gap3_55482) + 1.0)); }); (i_55483 = (i_55483 + 1.0))) {
{
Value r4_55484 = ({ const Value t110095[] = {get(world_55444, NM(492), SITE(73433)), Value((1520.0 + e_55476)), Value(i_55483)}; call(G.hash_268, undefined, t110095, uint32_t(3)); });
if (less(r4_55484, Value(0.7), 1)) {
continue;
}
double X_55485 = (({ double t110096 = i_55483; (t110096 + (num(r4_55484) / 0.7)); }) * gap3_55482);
if ((!truthy(Jmod(i_55483, 9.0)) && !truthy(({ const Value t110097[] = {Value(X_55485)}; call(open11_55457, undefined, t110097, uint32_t(1)); })))) {
continue;
}
double y_55486 = ({ Value t110102 = ({ const Value t110098[] = {({ const Value t110099 = world_55444; ({ const Value t110100[] = {Value(X_55485)}; invoke(t110099, NM(42), SITE(73434), t110100, uint32_t(1)); }); }), Value(z_55477)}; call(PY_55443, undefined, t110098, uint32_t(2)); }); (num(t110102) - ((0.04 + (0.42 * num(({ const Value t110101[] = {get(world_55444, NM(492), SITE(73435)), Value((1526.0 + e_55476)), Value(i_55483)}; call(G.hash_268, undefined, t110101, uint32_t(3)); })))) * m3_55478)); }); double W9_55487 = (sm_55456 * (0.5 + (0.56 * num(({ const Value t110103[] = {get(world_55444, NM(492), SITE(73436)), Value((1523.0 + e_55476)), Value(i_55483)}; call(G.hash_268, undefined, t110103, uint32_t(3)); })))));
if (less(Value(y_55486), add(bot_55449, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110104 = c2_55439; ({ const Value t110105[] = {({ const Value t110106[] = {Value((X_55485 - W9_55487)), Value(z_55477)}; call(PX_55442, undefined, t110106, uint32_t(2)); }), Value((y_55486 - (({ Value t110111 = ({ const Value t110107 = world_55444; ({ const Value t110108[] = {Value((X_55485 - W9_55487))}; invoke(t110107, NM(42), SITE(73437), t110108, uint32_t(1)); }); }); (num(t110111) - num(({ const Value t110109 = world_55444; ({ const Value t110110[] = {Value(X_55485)}; invoke(t110109, NM(42), SITE(73438), t110110, uint32_t(1)); }); }))); }) * m3_55478)))}; invoke(t110104, NM(326), SITE(73439), t110105, uint32_t(2)); }); });
(void)({ const Value t110112 = c2_55439; ({ const Value t110113[] = {({ const Value t110114[] = {Value((X_55485 + W9_55487)), Value(z_55477)}; call(PX_55442, undefined, t110114, uint32_t(2)); }), Value((y_55486 - (({ Value t110119 = ({ const Value t110115 = world_55444; ({ const Value t110116[] = {Value((X_55485 + W9_55487))}; invoke(t110115, NM(42), SITE(73440), t110116, uint32_t(1)); }); }); (num(t110119) - num(({ const Value t110117 = world_55444; ({ const Value t110118[] = {Value(X_55485)}; invoke(t110117, NM(42), SITE(73441), t110118, uint32_t(1)); }); }))); }) * m3_55478)))}; invoke(t110112, NM(276), SITE(73442), t110113, uint32_t(2)); }); });
}
} }
(void)({ const Value t110122 = ({ const Value t110120[] = {(truthy(double(i32(e_55476) & i32(1.0))) ? dark5_55460 : ({ const Value t110121[] = {leaf4_55459, G.WHITE_319, Value((0.1 * num(get(L5_55446, NM(576), SITE(73443)))))}; call(mixc18_55448, undefined, t110121, uint32_t(3)); })), Value(((0.55 * num(q2_55454)) * side8_55458))}; call(css12_55447, undefined, t110120, uint32_t(2)); }); set(c2_55439, NM(289), t110122, SITE(73444)); t110122; });
(void)({ const double t110123 = (1.3 + (0.35 * e_55476)); set(c2_55439, NM(290), Value(t110123), SITE(73445)); t110123; });
(void)({ const Value t110124 = c2_55439; invoke(t110124, NM(291), SITE(73446), nullptr, uint32_t(0)); });
}
} }
Value trees4_55462 = ({ const Value t110125 = get(RR_55455, NM(552), SITE(73447)); truthy(t110125) ? t110125 : Value(0.0); });
Value low9_55464 = ({ const Value t110126[] = {Value(v_55453), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110126, uint32_t(3)); });
if (((((!truthy(get(get(world_55444, NM(104), SITE(73448)), NM(1064), SITE(73449))) && !truthy(get(RR_55455, NM(744), SITE(73450)))) && !truthy(get(RR_55455, NM(1408), SITE(73451)))) && less(trees4_55462, Value(0.05), 1)) && less(low9_55464, Value(0.02), 1))) {
{
const Value t110127 = listOf(f7931(14.0, s2_55445, PX_55442, box11_55450, dz_55441, f3_55440, right2_55451)); Value a2_55505 = element(t110127, 0.0); Value b_55506 = element(t110127, 1.0); double gap3_55507 = 19.0;
{ double i_55508 = std::floor((num(a2_55505) / gap3_55507));
for (; ({ double t110129 = i_55508; (t110129 <= (num(b_55506) / gap3_55507)); }); (i_55508 = (i_55508 + 1.0))) {
{
Value r4_55509 = ({ const Value t110130[] = {get(world_55444, NM(492), SITE(73452)), Value(1532.0), Value(i_55508)}; call(G.hash_268, undefined, t110130, uint32_t(3)); });
if (less(r4_55509, Value((0.1 + (0.6 * num(trees4_55462)))), 1)) {
continue;
}
(void)({ double t110137 = (num(({ double t110132 = i_55508; add(Value(t110132), ({ const Value t110131[] = {get(world_55444, NM(492), SITE(73453)), Value(1533.0), Value(i_55508)}; call(G.hash_268, undefined, t110131, uint32_t(3)); })); })) * gap3_55507); double t110138 = (13.5 + (3.5 * num(({ const Value t110133[] = {get(world_55444, NM(492), SITE(73454)), Value(1534.0), Value(i_55508)}; call(G.hash_268, undefined, t110133, uint32_t(3)); })))); double t110139 = (1.8 + (2.6 * num(({ const Value t110134[] = {get(world_55444, NM(492), SITE(73455)), Value(1535.0), Value(i_55508)}; call(G.hash_268, undefined, t110134, uint32_t(3)); })))); double t110140 = (0.7 + (0.9 * num(({ const Value t110135[] = {get(world_55444, NM(492), SITE(73456)), Value(1536.0), Value(i_55508)}; call(G.hash_268, undefined, t110135, uint32_t(3)); })))); Value t110141 = ({ const Value t110136[] = {leaf4_55459, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55509))))}; call(mixc18_55448, undefined, t110136, uint32_t(3)); }); f7932(t110137, t110138, t110139, t110140, t110141, (0.8 * num(low9_55464)), f3_55440, dz_55441, sm_55456, PX_55442, PY_55443, world_55444, q2_55454, box11_55450, right2_55451, open11_55457, c2_55439, css12_55447); });
}
} }
}
}
if (((less(get(here3_55452, NM(490), SITE(73457)), Value(12.0), 1) && less(get(here3_55452, NM(489), SITE(73458)), Value(0.05), 0)) && less(get(K2_55438, NM(294), SITE(73459)), Value(0.4), 0))) {
{
(void)({ const Value t110142 = c2_55439; invoke(t110142, NM(119), SITE(73460), nullptr, uint32_t(0)); });
const Value t110143 = listOf(f7931(9.0, s2_55445, PX_55442, box11_55450, dz_55441, f3_55440, right2_55451)); Value a2_55510 = element(t110143, 0.0); Value b_55511 = element(t110143, 1.0); double gap3_55512 = 7.0;
{ double i_55513 = std::floor((num(a2_55510) / gap3_55512));
for (; ({ double t110145 = i_55513; (t110145 <= (num(b_55511) / gap3_55512)); }); (i_55513 = (i_55513 + 1.0))) {
{
Value r4_55514 = ({ const Value t110146[] = {get(world_55444, NM(492), SITE(73461)), Value(1550.0), Value(i_55513)}; call(G.hash_268, undefined, t110146, uint32_t(3)); });
if (less(r4_55514, Value(0.07), 1)) {
continue;
}
double z_55515 = (8.0 + ((5.0 * num(r4_55514)) / 0.07)); double X_55516 = (num(({ double t110148 = i_55513; add(Value(t110148), ({ const Value t110147[] = {get(world_55444, NM(492), SITE(73462)), Value(1551.0), Value(i_55513)}; call(G.hash_268, undefined, t110147, uint32_t(3)); })); })) * gap3_55512); double m3_55517 = (num(f3_55440) / num(add(Value(z_55515), dz_55441))); Value x_55518 = ({ const Value t110149[] = {Value(X_55516), Value(z_55515)}; call(PX_55442, undefined, t110149, uint32_t(2)); }); Value y_55519 = ({ const Value t110150[] = {Value((num(get(K2_55438, NM(856), SITE(73463))) - 30.0)), bot_55449, ({ const Value t110151[] = {get(world_55444, NM(492), SITE(73464)), Value(1552.0), Value(i_55513)}; call(G.hash_268, undefined, t110151, uint32_t(3)); })}; call(G.mix3_265, undefined, t110150, uint32_t(3)); }); double l_55520 = ((sm_55456 * m3_55517) * 0.5);
(void)({ const Value t110152 = c2_55439; ({ const Value t110153[] = {Value((num(x_55518) - l_55520)), y_55519}; invoke(t110152, NM(326), SITE(73465), t110153, uint32_t(2)); }); });
(void)({ const Value t110154 = c2_55439; ({ const Value t110155[] = {add(x_55518, Value(l_55520)), add(y_55519, Value(((num(({ const Value t110156[] = {get(world_55444, NM(492), SITE(73466)), Value(1553.0), Value(i_55513)}; call(G.hash_268, undefined, t110156, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110154, NM(276), SITE(73467), t110155, uint32_t(2)); }); });
}
} }
(void)({ const Value t110160 = ({ const Value t110157[] = {({ const Value t110158[] = {get(L5_55446, NM(49), SITE(73468)), G.WHITE_319, Value(0.5)}; call(mixc18_55448, undefined, t110158, uint32_t(3)); }), Value(({ double t110159 = (0.17 * num(q2_55454)); (t110159 * (0.4 + (0.6 * num(get(L5_55446, NM(576), SITE(73469)))))); }))}; call(css12_55447, undefined, t110157, uint32_t(2)); }); set(c2_55439, NM(289), t110160, SITE(73470)); t110160; });
(void)({ const double t110161 = 1.0; set(c2_55439, NM(290), Value(t110161), SITE(73471)); t110161; });
(void)({ const Value t110162 = c2_55439; invoke(t110162, NM(291), SITE(73472), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slats 11538
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56205 = c[0]; Value y02_56206 = c[1]; Value y12_56207 = c[2]; Value n3_56208 = c[3]; Value w_56209 = c[4]; Value t111401 = c[5]; if (t111401.undef()) t111401 = w_56209; Value w1_56210 = t111401; Value t111402 = c[6]; if (t111402.undef()) t111402 = TX(129); Value col_56211 = t111402; Value t111403 = c[7]; if (t111403.undef()) t111403 = Value(0.7); Value a2_56212 = t111403; Value t111404 = c[8]; if (t111404.undef()) t111404 = Value(0.8); Value t_56213 = t111404; 
{ double i_56214 = 0.0;
for (; less(Value(i_56214), n3_56208, 0); (i_56214 = (i_56214 + 1.0))) {
{
Value y_56215 = ({ const Value t111406[] = {y02_56206, y12_56207, Value(((i_56214 + 0.5) / num(n3_56208)))}; call(G.I_443, undefined, t111406, uint32_t(3)); }); Value x_56216 = ({ const Value t111407[] = {w_56209, w1_56210, Value(((i_56214 + 0.5) / num(n3_56208)))}; call(G.I_443, undefined, t111407, uint32_t(3)); });
(void)({ const Value t111408 = P15_56205; ({ const Value t111409[] = {glue({TX(89), ({ const Value t111410[] = {Value((-num(x_56216)))}; call(G.N2_442, undefined, t111410, uint32_t(1)); }), TX(1), ({ const Value t111411[] = {y_56215}; call(G.N2_442, undefined, t111411, uint32_t(1)); }), TX(69), ({ const Value t111412[] = {x_56216}; call(G.N2_442, undefined, t111412, uint32_t(1)); }), TX(1), ({ const Value t111413[] = {y_56215}; call(G.N2_442, undefined, t111413, uint32_t(1)); })}), t_56213, col_56211, a2_56212}; invoke(t111408, NM(117), SITE(74005), t111409, uint32_t(4)); }); });
}
} }
return undefined;
}
// first 12915
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56445 = c[0]; Value back6_56446 = c[1]; 
Value t_56447 = TX(7047);
if (truthy(back6_56446)) {
(void)({ const Value t112826[] = {P15_56445, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112826, uint32_t(7)); });
}
(void)({ const Value t112827 = P15_56445; ({ const Value t112828[] = {TX(7048), Value(2.6), TX(119), Value(1.0)}; invoke(t112827, NM(128), SITE(74414), t112828, uint32_t(4)); }); });
Value men_56448 = (truthy(back6_56446) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56449 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t112829 = men_56448; ({ const Value t112830[] = {Value(function(w8194, "", 2, {P15_56445, back6_56446, hats_56449}, 2))}; invoke(t112829, NM(21), SITE(74415), t112830, uint32_t(1)); }); });
if (truthy(back6_56446)) {
for (Walk t112831(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t112831.next();) { Value x_56455 = t112831.now();
{
(void)({ const Value t112832 = P15_56445; ({ const Value t112833[] = {({ const Value t112834[] = {Value((num(x_56455) - 22.0)), Value(136.0), add(x_56455, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t112834, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t112832, NM(116), SITE(74416), t112833, uint32_t(2)); }); });
(void)({ const Value t112835 = P15_56445; ({ const Value t112836[] = {({ const Value t112837[] = {Value((num(x_56455) - 22.0)), Value(136.0), add(x_56455, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t112837, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t112835, NM(127), SITE(74417), t112836, uint32_t(4)); }); });
}
}
}
(void)({ const Value t112838 = P15_56445; ({ const Value t112839[] = {t_56447, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t112838, NM(116), SITE(74418), t112839, uint32_t(2)); }); });
(void)({ const Value t112840 = P15_56445; ({ const Value t112841[] = {t_56447, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112840, NM(127), SITE(74419), t112841, uint32_t(4)); }); });
(void)({ const Value t112842 = P15_56445; ({ const Value t112843[] = {t_56447, Value(0.5), TX(70), Value(0.5)}; invoke(t112842, NM(117), SITE(74420), t112843, uint32_t(4)); }); });
return undefined;
}
// drawbar 14517
Value w8318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56739 = c[0]; Value t114419 = c[1]; if (t114419.undef()) t114419 = Value(46.0); Value y_56740 = t114419; Value t114420 = c[2]; if (t114420.undef()) t114420 = Value(46.0); Value w_56741 = t114420; 
(void)({ const Value t114421 = P15_56739; ({ const Value t114422[] = {glue({TX(89), w_56741, TX(1), add(y_56740, Value(6.0)), TX(7129), Value((num(y_56740) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114421, NM(128), SITE(74888), t114422, uint32_t(4)); }); });
(void)({ const Value t114423 = P15_56739; ({ const Value t114424[] = {glue({TX(89), w_56741, TX(1), add(y_56740, Value(3.4)), TX(7129), Value((num(y_56740) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114423, NM(128), SITE(74889), t114424, uint32_t(4)); }); });
(void)({ const Value t114425 = P15_56739; ({ const Value t114426[] = {({ const Value t114427[] = {Value((-6.0)), Value((num(y_56740) - 9.0)), Value(6.0), add(y_56740, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114427, uint32_t(5)); }), TX(119)}; invoke(t114425, NM(116), SITE(74890), t114426, uint32_t(2)); }); });
(void)({ const Value t114428 = P15_56739; ({ const Value t114429[] = {({ const Value t114430[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56740, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114430, uint32_t(5)); }), TX(128)}; invoke(t114428, NM(116), SITE(74891), t114429, uint32_t(2)); }); });
(void)({ const Value t114431 = P15_56739; ({ const Value t114432[] = {({ const Value t114433[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114433, uint32_t(4)); }), TX(154)}; invoke(t114431, NM(116), SITE(74892), t114432, uint32_t(2)); }); });
return undefined;
}
// clad 14979
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56847 = c[0]; 
Value w_56848 = get(get(P15_56847, NM(171), SITE(75079)), NM(504), SITE(75080));
return (truthy(w_56848) ? made(SHAPE(1435), {({ const Value t115003[] = {get(w_56848, NM(284), SITE(75081))}; call(G.rgb3_553, undefined, t115003, uint32_t(1)); }), ({ const Value t115004[] = {get(w_56848, NM(406), SITE(75082))}; call(G.rgb3_553, undefined, t115004, uint32_t(1)); }), ({ const Value t115005[] = {get(w_56848, NM(407), SITE(75083))}; call(G.rgb3_553, undefined, t115005, uint32_t(1)); }), ({ const Value t115006[] = {get(w_56848, NM(281), SITE(75084))}; call(G.rgb3_553, undefined, t115006, uint32_t(1)); })}) : made(SHAPE(1435), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// p 19725
Value f8564(double a2_57766, double u_57767, Value l_57764) { Globals& G = *now_; 
return ({ const Value t121136[] = {({ const Value t121137[] = {get(l_57764, NM(252), SITE(77263)), get(l_57764, NM(265), SITE(77264)), Value(a2_57766)}; call(G.add_626, undefined, t121137, uint32_t(3)); }), get(l_57764, NM(266), SITE(77265)), Value(u_57767)}; call(G.add_626, undefined, t121136, uint32_t(3)); });
}
// function 20042
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_57891 = c.fn->held_()[0]; const Value bare6_57894 = c.fn->held_()[1]; const Value at19_57892 = c.fn->held_()[2]; const Value front7_57893 = c.fn->held_()[3];   
return ({ const Value t121363[] = {S44_57891, bare6_57894, at19_57892, front7_57893}; call(G.end_662, undefined, t121363, uint32_t(4)); });
}
// function 20089
Value w8616(const Call& c) { (void)c;     Value q2_57896 = c[0]; 
return ({ const Value t121373 = q2_57896; ({ const Value t121374[] = {TX(243)}; invoke(t121373, NM(20), SITE(77421), t121374, uint32_t(1)); }); });
}
// lineTo 23781
Value w8636(const Call& c) { (void)c;   Box* ox_57974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57970 = c.fn->held_()[2]; const Value B14_57972 = c.fn->held_()[3]; const Value P15_57973 = c.fn->held_()[4];  Value x_57993 = c[0]; Value y_57994 = c[1]; 
(void)({ Value t121581 = add(x_57993, ox_57974->v); f8634(t121581, add(y_57994, oy_57975->v), B14_57972, P15_57973); });
(void)({ const Value t121582 = p_57970; ({ const Value t121583[] = {add(x_57993, ox_57974->v), add(y_57994, oy_57975->v)}; invoke(t121582, NM(276), SITE(77513), t121583, uint32_t(2)); }); });
return undefined;
}
// function 24032
Value w8680(const Call& c) { (void)c;   const double t_58084 = num(c.fn->held_()[0]);  Value q2_58087 = c[0]; 
return ({ const Value t121825 = ({ const Value t121823 = Value(Jround(((num(q2_58087) * 255.0) / t_58084))); ({ const Value t121824[] = {Value(16.0)}; invoke(t121823, NM(1193), SITE(77679), t121824, uint32_t(1)); }); }); ({ const Value t121826[] = {Value(2.0), TX(10)}; invoke(t121825, NM(1194), SITE(77680), t121826, uint32_t(2)); }); });
}
// CHROME2 25498
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58254 = c[0]; Value x_58255 = c[1]; Value y_58256 = c[2]; Value w_58257 = c[3]; Value h4_58258 = c[4]; 
(void)({ const Value t122076 = P15_58254; ({ const Value t122077[] = {({ const Value t122078[] = {x_58255, y_58256, w_58257, h4_58258}; call(G.box4_742, undefined, t122078, uint32_t(4)); }), x_58255, add(x_58255, w_58257), G.SHINE_754}; invoke(t122076, NM(131), SITE(77760), t122077, uint32_t(4)); }); });
(void)({ const Value t122079 = P15_58254; ({ const Value t122080[] = {({ const Value t122081[] = {Value(((-num(x_58255)) - num(w_58257))), y_58256, w_58257, h4_58258}; call(G.box4_742, undefined, t122081, uint32_t(4)); }), Value(((-num(x_58255)) - num(w_58257))), Value((-num(x_58255))), G.SHINE_754}; invoke(t122079, NM(131), SITE(77761), t122080, uint32_t(4)); }); });
return undefined;
}
// draw 27166
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58543 = c[0]; 
(void)({ const Value t125552 = P15_58543; ({ const Value t125553[] = {TX(8840), Value(1.0), TX(116), Value(1.0)}; invoke(t125552, NM(128), SITE(78910), t125553, uint32_t(4)); }); });
(void)({ const Value t125554 = P15_58543; ({ const Value t125555[] = {({ const Value t125556[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125556, uint32_t(4)); }), TX(116)}; invoke(t125554, NM(129), SITE(78911), t125555, uint32_t(2)); }); });
(void)({ const Value t125557 = P15_58543; ({ const Value t125558[] = {({ const Value t125559[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_741, undefined, t125559, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t125557, NM(148), SITE(78912), t125558, uint32_t(4)); }); });
(void)({ const Value t125560 = P15_58543; ({ const Value t125561[] = {({ const Value t125562[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125562, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125560, NM(128), SITE(78913), t125561, uint32_t(4)); }); });
(void)({ const Value t125563[] = {P15_58543, ({ const Value t125564[] = {TX(8841)}; call(G.run2_740, undefined, t125564, uint32_t(1)); }), Value(2.8), TX(116), Value(0.7)}; call(G.tube4_756, undefined, t125563, uint32_t(5)); });
Value grip2_58544 = ({ const Value t125565[] = {TX(8842)}; call(G.half_737, undefined, t125565, uint32_t(1)); });
(void)({ const Value t125566 = P15_58543; ({ const Value t125567[] = {grip2_58544, TX(116)}; invoke(t125566, NM(116), SITE(78914), t125567, uint32_t(2)); }); });
(void)({ const Value t125568 = P15_58543; ({ const Value t125569[] = {grip2_58544, Value((-1.2)), Value(6.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(83.0)})}), listed({Value(0.45), TX(116)}), listed({Value(0.6), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125568, NM(127), SITE(78915), t125569, uint32_t(4)); }); });
(void)({ const Value t125570 = P15_58543; ({ const Value t125571[] = {grip2_58544, Value(0.4), TX(70), Value(0.65)}; invoke(t125570, NM(117), SITE(78916), t125571, uint32_t(4)); }); });
for (Walk t125572(listed({Value(0.6), Value(4.2)})); t125572.next();) { Value y_58545 = t125572.now();
{
(void)({ const Value t125573 = P15_58543; ({ const Value t125574[] = {({ const Value t125575[] = {Value(4.9), y_58545, Value(1.0)}; call(G.ov4_741, undefined, t125575, uint32_t(3)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t125573, NM(129), SITE(78917), t125574, uint32_t(2)); }); });
(void)({ const Value t125576 = P15_58543; ({ const Value t125577[] = {({ const Value t125578[] = {Value(4.9), y_58545, Value(1.0)}; call(G.ov4_741, undefined, t125578, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t125576, NM(128), SITE(78918), t125577, uint32_t(4)); }); });
(void)({ const Value t125579 = P15_58543; ({ const Value t125580[] = {({ const Value t125581[] = {Value(4.9), y_58545, Value(0.45)}; call(G.ov4_741, undefined, t125581, uint32_t(3)); }), TX(70)}; invoke(t125579, NM(129), SITE(78919), t125580, uint32_t(2)); }); });
}
}
(void)({ const Value t125582 = P15_58543; ({ const Value t125583[] = {({ const Value t125584[] = {Value((-2.8)), Value(1.5), Value(5.6), Value(1.8), Value(0.9)}; call(G.box4_742, undefined, t125584, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125582, NM(116), SITE(78920), t125583, uint32_t(2)); }); });
(void)({ const Value t125585[] = {P15_58543, ({ const Value t125586[] = {TX(8843)}; call(G.run2_740, undefined, t125586, uint32_t(1)); }), Value(1.1), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125585, uint32_t(5)); });
(void)({ const Value t125587 = P15_58543; ({ const Value t125588[] = {({ const Value t125589[] = {TX(8844)}; call(G.shut_739, undefined, t125589, uint32_t(1)); }), TX(116)}; invoke(t125587, NM(129), SITE(78921), t125588, uint32_t(2)); }); });
(void)({ const Value t125590 = P15_58543; ({ const Value t125591[] = {({ const Value t125592[] = {TX(8844)}; call(G.shut_739, undefined, t125592, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125590, NM(128), SITE(78922), t125591, uint32_t(4)); }); });
(void)({ const Value t125593[] = {P15_58543, TX(8845), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125593, uint32_t(5)); });
(void)({ const Value t125594[] = {P15_58543, TX(8846), Value(5.6), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125594, uint32_t(5)); });
return undefined;
}
// function 29108
Value w8886(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59004 = c.fn->held_()[0]; const double c2_59006 = num(c.fn->held_()[1]); const double s2_59007 = num(c.fn->held_()[2]);  const Value t128031 = listOf(c[0]); Value r4_59012 = element(t128031, 0.0); Value q2_59013 = element(t128031, 1.0); 
return ({ const Value t128032 = P15_59004; ({ const Value t128033[] = {({ Arr* t128034 = array(2); spread(t128034, ({ const Value t128037 = ({ const Value t128035 = f8885(r4_59012, 0.0, c2_59006, s2_59007); ({ const Value t128036[] = {TX(1)}; invoke(t128035, NM(20), SITE(79872), t128036, uint32_t(1)); }); }); ({ const Value t128038[] = {global(NM(305), SITE(79873))}; invoke(t128037, NM(16), SITE(79874), t128038, uint32_t(1)); }); })); t128034->push(q2_59013); const Value t128034r = call(G.ell_805, undefined, t128034->a, uint32_t(t128034->n)); keep(t128034); t128034r; }), TX(70)}; invoke(t128032, NM(116), SITE(79875), t128033, uint32_t(2)); }); });
}
// bonnet 31733
Value w9011(const Call& c) { (void)c;     Value P15_59724 = c[0]; 
Value N8_59725 = TX(10179);
(void)({ const Value t132447 = P15_59724; ({ const Value t132448[] = {N8_59725, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132447, NM(127), SITE(81606), t132448, uint32_t(4)); }); });
(void)({ const Value t132449 = P15_59724; ({ const Value t132450[] = {TX(10180), Value(0.4), TX(123), Value(0.6)}; invoke(t132449, NM(117), SITE(81607), t132450, uint32_t(4)); }); });
(void)({ const Value t132451 = P15_59724; ({ const Value t132452[] = {TX(10181), Value(0.9), TX(281), Value(0.3)}; invoke(t132451, NM(117), SITE(81608), t132452, uint32_t(4)); }); });
(void)({ const Value t132453 = P15_59724; ({ const Value t132454[] = {TX(10182), Value(0.4), TX(123), Value(0.4)}; invoke(t132453, NM(117), SITE(81609), t132454, uint32_t(4)); }); });
for (Walk t132455(listed({Value(6.0), Value(46.0)})); t132455.next();) { Value x_59726 = t132455.now();
(void)({ const Value t132456 = P15_59724; ({ const Value t132457[] = {glue({TX(89), Value((num(x_59726) - 6.0)), TX(10183), add(x_59726, Value(6.0)), TX(10183), add(x_59726, Value(7.0)), TX(10184), Value((num(x_59726) - 7.0)), TX(10185)}), TX(70), Value(0.55)}; invoke(t132456, NM(116), SITE(81610), t132457, uint32_t(3)); }); });
}
return undefined;
}
// draw 34237
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60338 = c[0]; 
(void)({ const Value t137105[] = {P15_60338, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137105, uint32_t(3)); });
Value c2_60339 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137106(listed({Value((-1.0)), Value(1.0)})); t137106.next();) { Value k_60341 = t137106.now();
{
(void)({ const Value t137107[] = {P15_60338, listed({listed({Value((num(k_60341) * 6.0)), Value(1.8)}), listed({Value((num(k_60341) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60339}; call(G.spoke2_749, undefined, t137107, uint32_t(5)); });
(void)({ const Value t137108 = P15_60338; ({ const Value t137109[] = {({ const Value t137110[] = {Value((num(k_60341) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137110, uint32_t(3)); }), TX(70)}; invoke(t137108, NM(116), SITE(83322), t137109, uint32_t(2)); }); });
}
}
(void)({ const Value t137111[] = {P15_60338, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60339}; call(G.spoke2_749, undefined, t137111, uint32_t(5)); });
(void)({ const Value t137112 = P15_60338; ({ const Value t137113[] = {({ const Value t137114[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137114, uint32_t(3)); }), TX(70)}; invoke(t137112, NM(116), SITE(83323), t137113, uint32_t(2)); }); });
(void)({ const Value t137115[] = {P15_60338, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137115, uint32_t(4)); });
Value h4_60340 = ({ const Value t137116[] = {TX(11059)}; call(G.shut_739, undefined, t137116, uint32_t(1)); });
(void)({ const Value t137117 = P15_60338; ({ const Value t137118[] = {h4_60340, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137117, NM(116), SITE(83324), t137118, uint32_t(2)); }); });
(void)({ const Value t137119 = P15_60338; ({ const Value t137120[] = {h4_60340, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137119, NM(127), SITE(83325), t137120, uint32_t(4)); }); });
(void)({ const Value t137121 = P15_60338; ({ const Value t137122[] = {h4_60340, Value(0.4), TX(70), Value(0.7)}; invoke(t137121, NM(117), SITE(83326), t137122, uint32_t(4)); }); });
(void)({ const Value t137123 = P15_60338; ({ const Value t137124[] = {({ const Value t137125[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137125, uint32_t(3)); }), TX(70)}; invoke(t137123, NM(116), SITE(83327), t137124, uint32_t(2)); }); });
(void)({ const Value t137126 = P15_60338; ({ const Value t137127[] = {({ const Value t137128[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137128, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137126, NM(117), SITE(83328), t137127, uint32_t(4)); }); });
return undefined;
}
// dash 34774
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60478 = c[0]; 
Value tube8_60479 = TX(11250);
(void)({ const Value t138077 = P15_60478; ({ const Value t138078[] = {tube8_60479, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t138077, NM(117), SITE(83680), t138078, uint32_t(4)); }); });
(void)({ const Value t138079 = P15_60478; ({ const Value t138080[] = {TX(11251), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t138079, NM(117), SITE(83681), t138080, uint32_t(4)); }); });
(void)({ const Value t138081 = P15_60478; ({ const Value t138082[] = {TX(11252), Value(1.2), TX(70), Value(0.9)}; invoke(t138081, NM(117), SITE(83682), t138082, uint32_t(4)); }); });
(void)({ const Value t138083 = P15_60478; ({ const Value t138084[] = {TX(11253), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t138083, NM(116), SITE(83683), t138084, uint32_t(2)); }); });
(void)({ const Value t138085 = P15_60478; ({ const Value t138086[] = {TX(11254), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138085, NM(116), SITE(83684), t138086, uint32_t(2)); }); });
Value A3_60480 = ({ const Value t138087[] = {TX(11255)}; call(G.shut_739, undefined, t138087, uint32_t(1)); });
(void)({ const Value t138088 = P15_60478; ({ const Value t138089[] = {A3_60480, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t138088, NM(116), SITE(83685), t138089, uint32_t(2)); }); });
(void)({ const Value t138090 = P15_60478; ({ const Value t138091[] = {A3_60480, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138090, NM(127), SITE(83686), t138091, uint32_t(4)); }); });
(void)({ const Value t138092 = P15_60478; ({ const Value t138093[] = {({ const Value t138094[] = {TX(11256)}; call(G.run2_740, undefined, t138094, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t138092, NM(117), SITE(83687), t138093, uint32_t(4)); }); });
{ double x_60485 = (-70.0);
for (; (x_60485 < 27.0); (void)(x_60485 = (x_60485 + 5.6))) {
{
(void)({ const Value t138096 = P15_60478; ({ const Value t138097[] = {({ const Value t138098[] = {Value(x_60485), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138098, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138096, NM(116), SITE(83688), t138097, uint32_t(2)); }); });
(void)({ const Value t138099 = P15_60478; ({ const Value t138100[] = {({ const Value t138101[] = {Value((x_60485 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138101, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138099, NM(116), SITE(83689), t138100, uint32_t(2)); }); });
}
} }
for (Walk t138102(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138102.next();) { const Value t138103 = listOf(t138102.now()); Value x_60486 = element(t138103, 0.0); Value y_60487 = element(t138103, 1.0);
(void)({ const Value t138104 = P15_60478; ({ const Value t138105[] = {({ const Value t138106[] = {x_60486, y_60487, Value(0.5)}; call(G.ov4_741, undefined, t138106, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138104, NM(116), SITE(83690), t138105, uint32_t(2)); }); });
}
(void)({ const Value t138107 = P15_60478; ({ const Value t138108[] = {({ const Value t138109[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138109, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138107, NM(116), SITE(83691), t138108, uint32_t(2)); }); });
(void)({ const Value t138110 = P15_60478; ({ const Value t138111[] = {({ const Value t138112[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138112, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138110, NM(127), SITE(83692), t138111, uint32_t(4)); }); });
{ double i_60488 = 0.0;
for (; (i_60488 < 6.0); (i_60488 = (i_60488 + 1.0))) {
{
double t_60489 = ((i_60488 * M_PI) / 3.0);
(void)({ const Value t138114 = P15_60478; ({ const Value t138115[] = {({ const Value t138116[] = {Value((30.6 + (std::cos(t_60489) * 2.7))), Value(((-42.8) + (std::sin(t_60489) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138116, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138114, NM(116), SITE(83693), t138115, uint32_t(2)); }); });
}
} }
(void)({ const Value t138117 = P15_60478; ({ const Value t138118[] = {({ const Value t138119[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138119, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138117, NM(116), SITE(83694), t138118, uint32_t(2)); }); });
Value H7_60481 = ({ const Value t138120[] = {TX(11257)}; call(G.shut_739, undefined, t138120, uint32_t(1)); });
(void)({ const Value t138121 = P15_60478; ({ const Value t138122[] = {H7_60481, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138121, NM(116), SITE(83695), t138122, uint32_t(2)); }); });
(void)({ const Value t138123 = P15_60478; ({ const Value t138124[] = {H7_60481, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138123, NM(127), SITE(83696), t138124, uint32_t(4)); }); });
(void)({ const Value t138125 = P15_60478; ({ const Value t138126[] = {({ const Value t138127[] = {TX(11258)}; call(G.run2_740, undefined, t138127, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138125, NM(117), SITE(83697), t138126, uint32_t(4)); }); });
Value X_60482 = ({ const Value t138128[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138128, uint32_t(5)); });
(void)({ const Value t138129 = P15_60478; ({ const Value t138130[] = {X_60482, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138129, NM(116), SITE(83698), t138130, uint32_t(2)); }); });
(void)({ const Value t138131 = P15_60478; ({ const Value t138132[] = {X_60482, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138131, NM(117), SITE(83699), t138132, uint32_t(4)); }); });
(void)({ const Value t138133 = P15_60478; ({ const Value t138134[] = {({ const Value t138135[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138135, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138133, NM(116), SITE(83700), t138134, uint32_t(2)); }); });
(void)({ const Value t138136 = P15_60478; ({ const Value t138137[] = {({ const Value t138138[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138138, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138136, NM(116), SITE(83701), t138137, uint32_t(2)); }); });
Value R6_60483 = ({ const Value t138139[] = {TX(11259)}; call(G.shut_739, undefined, t138139, uint32_t(1)); });
(void)({ const Value t138140 = P15_60478; ({ const Value t138141[] = {R6_60483, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138140, NM(116), SITE(83702), t138141, uint32_t(2)); }); });
(void)({ const Value t138142 = P15_60478; ({ const Value t138143[] = {R6_60483, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138142, NM(127), SITE(83703), t138143, uint32_t(4)); }); });
(void)({ const Value t138144[] = {P15_60478, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138144, uint32_t(5)); });
(void)({ const Value t138145[] = {P15_60478, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138145, uint32_t(5)); });
(void)({ const Value t138146[] = {P15_60478, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138146, uint32_t(5)); });
(void)({ const Value t138147[] = {P15_60478, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138147, uint32_t(5)); });
(void)({ const Value t138148[] = {P15_60478, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138148, uint32_t(5)); });
for (Walk t138149(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138149.next();) { Value x_60490 = t138149.now();
(void)({ const Value t138150[] = {P15_60478, x_60490, Value((-33.4))}; call(G.flick_912, undefined, t138150, uint32_t(3)); });
}
for (Walk t138151(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138151.next();) { const Value t138152 = listOf(t138151.now()); Value x_60491 = element(t138152, 0.0); Value y_60492 = element(t138152, 1.0); Value w_60493 = element(t138152, 2.0);
{
(void)({ const Value t138153 = P15_60478; ({ const Value t138154[] = {({ const Value t138155[] = {Value((num(x_60491) - (num(w_60493) / 2.0))), Value((num(y_60492) - 0.55)), w_60493, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138155, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138153, NM(116), SITE(83704), t138154, uint32_t(3)); }); });
(void)({ const Value t138156 = P15_60478; ({ const Value t138157[] = {glue({TX(89), Value(((num(x_60491) - (num(w_60493) / 2.0)) + 0.7)), TX(1), y_60492, TX(7341), Value((num(add(x_60491, Value((num(w_60493) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138156, NM(117), SITE(83705), t138157, uint32_t(4)); }); });
}
}
(void)({ const Value t138158[] = {P15_60478, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138158, uint32_t(2)); });
(void)({ const Value t138159 = P15_60478; ({ const Value t138160[] = {({ const Value t138161[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138161, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138159, NM(116), SITE(83706), t138160, uint32_t(2)); }); });
(void)({ const Value t138162 = P15_60478; ({ const Value t138163[] = {({ const Value t138164[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138164, uint32_t(3)); }), TX(70)}; invoke(t138162, NM(116), SITE(83707), t138163, uint32_t(2)); }); });
(void)({ const Value t138165 = P15_60478; ({ const Value t138166[] = {({ const Value t138167[] = {TX(11260)}; call(G.shut_739, undefined, t138167, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138165, NM(116), SITE(83708), t138166, uint32_t(2)); }); });
(void)({ const Value t138168 = P15_60478; ({ const Value t138169[] = {TX(11261), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138168, NM(117), SITE(83709), t138169, uint32_t(4)); }); });
(void)({ const Value t138170 = P15_60478; ({ const Value t138171[] = {TX(11262), Value(0.5), TX(92), Value(0.35)}; invoke(t138170, NM(117), SITE(83710), t138171, uint32_t(4)); }); });
Value K2_60484 = ({ const Value t138172[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138172, uint32_t(5)); });
(void)({ const Value t138173 = P15_60478; ({ const Value t138174[] = {K2_60484, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138173, NM(116), SITE(83711), t138174, uint32_t(2)); }); });
(void)({ const Value t138175 = P15_60478; ({ const Value t138176[] = {K2_60484, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138175, NM(127), SITE(83712), t138176, uint32_t(4)); }); });
return undefined;
}
// function 35084
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60610 = c[0]; 
return glue({({ const Value t138686[] = {element(q2_60610, 0.0)}; call(G.N3_922, undefined, t138686, uint32_t(1)); }), TX(1), ({ const Value t138687[] = {element(q2_60610, 1.0)}; call(G.N3_922, undefined, t138687, uint32_t(1)); })});
}
// function 35109
Value w9138(const Call& c) { (void)c;     Value q2_60629 = c[0]; 
return element(q2_60629, 0.0);
}
// draw 35345
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60805 = c[0]; Value L5_60806 = c[1]; Value X_60807 = c[2]; 
const Value t139100 = listOf(({ const Value t139099[] = {P15_60805, L5_60806, X_60807, made(SHAPE(1477), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139099, uint32_t(4)); })); Value x_60808 = element(t139100, 0.0); Value y_60809 = element(t139100, 1.0);
(void)({ const Value t139101[] = {P15_60805, ({ const Value t139102[] = {Value((num(x_60808) * 0.5)), Value(0.0), Value((num(x_60808) * 0.38)), y_60809}; call(G.between_937, undefined, t139102, uint32_t(4)); }), Value(0.0), y_60809, Value(0.06)}; call(G.raise_929, undefined, t139101, uint32_t(5)); });
(void)({ const Value t139103[] = {P15_60805, ({ const Value t139104[] = {Value((num(x_60808) * 0.5)), Value(0.0), Value((num(x_60808) * 0.38)), y_60809}; call(G.two3_935, undefined, t139104, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139103, uint32_t(3)); });
(void)({ const Value t139105 = P15_60805; ({ const Value t139106[] = {({ const Value t139107[] = {Value(((-num(x_60808)) * 0.36)), Value((num(y_60809) - 1.5)), Value((num(x_60808) * 0.36)), add(y_60809, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139107, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139105, NM(116), SITE(83969), t139106, uint32_t(3)); }); });
return undefined;
}
// l 35678
Value w9227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61074 = c[0]; Value t139661 = c[1]; if (t139661.undef()) t139661 = Value(0.4); Value w_61075 = t139661; Value t139662 = c[2]; if (t139662.undef()) t139662 = TX(70); Value col_61076 = t139662; Value t139663 = c[3]; if (t139663.undef()) t139663 = Value(0.8); Value a2_61077 = t139663; Value t139664 = c[4]; if (t139664.undef()) t139664 = Value(0.0); Value o_61078 = t139664; 
(void)({ const Value t139665 = get(self, NM(876), SITE(84078)); ({ const Value t139666[] = {({ const Value t139667 = self; ({ const Value t139668[] = {t_61074, Value(false), o_61078}; invoke(t139667, NM(550), SITE(84079), t139668, uint32_t(3)); }); }), w_61075, col_61076, a2_61077}; invoke(t139665, NM(117), SITE(84080), t139666, uint32_t(4)); }); });
return undefined;
}
// function 35741
Value w9242(const Call& c) { (void)c;   const Value w_61146 = c.fn->held_()[0];  const Value t139797 = listOf(c[0]); Value u_61153 = element(t139797, 0.0); Value v_61154 = element(t139797, 1.0); Value c2_61155 = element(t139797, 2.0); 
return listed({add(u_61153, Value((num(w_61146) * 0.85))), Value((num(v_61154) - 0.3)), c2_61155});
}
// post 35786
Value w9254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61209 = c[0]; Value u1_61210 = c[1]; Value v_61211 = c[2]; Value t139905 = c[3]; if (t139905.undef()) t139905 = Value(1.6); Value w_61212 = t139905; Value t139906 = c[4]; if (t139906.undef()) t139906 = TX(70); Value col_61213 = t139906; 
Value a2_61214 = ({ const Value t139907 = self; ({ const Value t139908[] = {u0_61209}; invoke(t139907, NM(13), SITE(84215), t139908, uint32_t(1)); }); }); const Value t139909 = listOf(get(get(self, NM(806), SITE(84216)), NM(191), SITE(84217))); Value vf_61215 = element(t139909, 1.0); Value vt_61216 = element(get(get(self, NM(806), SITE(84218)), NM(13), SITE(84219)), 1.0); Value fr_61217 = (truthy(get(get(self, NM(806), SITE(84222)), NM(386), SITE(84223))) ? element(get(get(self, NM(806), SITE(84220)), NM(386), SITE(84221)), 0.0) : Value(0.0));
double o_61218 = ({ double t139910 = (num(w_61212) * 0.5); (t139910 / num(get(self, NM(103), SITE(84224)))); }); double W9_61219 = (std::fabs(o_61218) + 0.3);
Value u_61220 = u1_61210; Value y_61221 = v_61211;
{ double i_61224 = 1.0;
for (; (i_61224 <= 240.0); (i_61224 = (i_61224 + 1.0))) {
{
Value n3_61225 = ({ const Value t139912[] = {a2_61214, v_61211, Value((i_61224 / 40.0))}; call(G.mix5_947, undefined, t139912, uint32_t(3)); }); Value x_61226 = ({ const Value t139913[] = {u0_61209, u1_61210, Value((i_61224 / 40.0))}; call(G.mix5_947, undefined, t139913, uint32_t(3)); });
(void)(u_61220 = x_61226);
(void)(y_61221 = n3_61225);
if ((({ Value t139917 = add(element(({ const Value t139914 = self; ({ const Value t139915[] = {Value(({ double t139916 = (num(n3_61225) - num(vf_61215)); (t139916 / (num(vt_61216) - num(vf_61215))); })), Value(1.0)}; invoke(t139914, NM(1071), SITE(84225), t139915, uint32_t(2)); }); }), 0.0), fr_61217); less(t139917, add(x_61226, Value(W9_61219)), 3); }) || less(n3_61225, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61221) - num(a2_61214)) < 6.0)) {
return undefined;
}
Value b_61222 = add(({ const Value t139918 = self; ({ const Value t139919[] = {Value((num(u0_61209) - o_61218))}; invoke(t139918, NM(13), SITE(84226), t139919, uint32_t(1)); }); }), Value(0.1)); Value d_61223 = add(({ const Value t139920 = self; ({ const Value t139921[] = {add(u0_61209, Value(o_61218))}; invoke(t139920, NM(13), SITE(84227), t139921, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t139922 = get(self, NM(876), SITE(84228)); ({ const Value t139923[] = {({ const Value t139924 = self; ({ const Value t139925[] = {listed({listed({Value((num(u0_61209) - o_61218)), b_61222, Value(true)}), listed({Value((num(u_61220) - o_61218)), y_61221, Value(true)}), listed({add(u_61220, Value(o_61218)), y_61221, Value(true)}), listed({add(u0_61209, Value(o_61218)), d_61223, Value(true)})})}; invoke(t139924, NM(124), SITE(84229), t139925, uint32_t(1)); }); }), col_61213}; invoke(t139922, NM(116), SITE(84230), t139923, uint32_t(2)); }); });
(void)({ const Value t139926 = get(self, NM(876), SITE(84231)); ({ const Value t139927[] = {({ const Value t139928 = self; ({ const Value t139929[] = {listed({listed({Value((num(u0_61209) - (o_61218 * 0.5))), add(b_61222, Value(0.2))}), listed({Value((num(u_61220) - (o_61218 * 0.5))), y_61221})}), Value(false)}; invoke(t139928, NM(124), SITE(84232), t139929, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t139926, NM(117), SITE(84233), t139927, uint32_t(4)); }); });
return undefined;
}
// door 36827
Value w9323(const Call& c) { (void)c;     Value D11_61459 = c[0]; 
Value I2_61460 = TX(11509);
(void)({ const Value t141232 = D11_61459; ({ const Value t141233[] = {I2_61460, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141232, NM(116), SITE(84864), t141233, uint32_t(2)); }); });
{ double i_61461 = 0.0;
for (; (i_61461 < 8.0); (i_61461 = (i_61461 + 1.0))) {
(void)({ const Value t141235 = D11_61459; ({ const Value t141236[] = {listed({listed({Value(((-8.0) + (i_61461 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_61461 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t141235, NM(117), SITE(84865), t141236, uint32_t(4)); }); });
} }
(void)({ const Value t141237 = D11_61459; ({ const Value t141238[] = {TX(11510), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t141237, NM(117), SITE(84866), t141238, uint32_t(4)); }); });
(void)({ const Value t141239 = D11_61459; ({ const Value t141240[] = {TX(11511), TX(70), Value(1.0), Value(1.0)}; invoke(t141239, NM(116), SITE(84867), t141240, uint32_t(4)); }); });
(void)({ const Value t141241 = D11_61459; ({ const Value t141242[] = {TX(11512), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141241, NM(117), SITE(84868), t141242, uint32_t(5)); }); });
return undefined;
}
// rest 37530
Value w9361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61615 = c[0]; Value u1_61616 = c[1]; Value low9_61617 = c[2]; 
double w_61618 = (-3.0);
{ double k_61619 = 0.0;
for (; (k_61619 <= 8.0); (k_61619 = (k_61619 + 1.0))) {
{
Value u_61620 = add(u0_61615, Value((({ double t141949 = (num(u1_61616) - num(u0_61615)); (t141949 * k_61619); }) / 8.0))); Value x_61621 = element(({ const Value t141950[] = {get(self, NM(542), SITE(85219)), u_61620, Value(3.0)}; call(G.at3_980, undefined, t141950, uint32_t(3)); }), 0.0);
(void)(w_61618 = ({ double t141955 = w_61618; Jmax(t141955, num(element(({ const Value t141951 = self; ({ const Value t141952[] = {x_61621, Value((Jmin((-8.0), num(({ const Value t141953 = self; ({ const Value t141954[] = {x_61621, Value(0.0)}; invoke(t141953, NM(159), SITE(85220), t141954, uint32_t(2)); }); }))) + 0.5))}; invoke(t141951, NM(158), SITE(85221), t141952, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61617) ? (w_61618 - 6.0) : w_61618)));
}
// busy2 37870
Value w9406(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61745 = c[0]; Value late3_61746 = c[1]; 
double u_61747 = Jmod((Jmod(num(h4_61745), 24.0) + 24.0), 24.0); double day17_61748 = ({ Value t142143 = ({ const Value t142141[] = {Value(u_61747), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t142141, uint32_t(3)); }); (num(t142143) * (1.0 - num(({ const Value t142142[] = {Value(u_61747), Value(18.5), Value((truthy(late3_61746) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t142142, uint32_t(3)); })))); }); double eve6_61749 = (truthy(late3_61746) ? ((num(({ const Value t142144[] = {Value(u_61747), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t142144, uint32_t(3)); })) * 0.5) + ((u_61747 < 3.0) ? (0.6 * (1.0 - (u_61747 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t142145[] = {Value(((0.05 + (0.95 * day17_61748)) + eve6_61749)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t142145, uint32_t(3)); });
}
// partOf 38412
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61827 = c[0]; Value b_61828 = c[1]; Value d_61829 = c[2]; Value e_61830 = c[3]; Value f3_61831 = c[4]; 
if (!truthy(G.c_1055)) {
return call(f3_61831, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1055, NM(522), SITE(85461)), Value(true))) {
{
Value o_61833 = G.c_1055; Value was2_61834 = listed({get(o_61833, NM(2902), SITE(85462)), get(o_61833, NM(2903), SITE(85463)), get(o_61833, NM(2904), SITE(85464)), get(o_61833, NM(2905), SITE(85465))});
(void)({ const Value t142263 = a2_61827; set(o_61833, NM(2902), t142263, SITE(85466)); t142263; });
(void)({ const Value t142264 = b_61828; set(o_61833, NM(2903), t142264, SITE(85467)); t142264; });
(void)({ const Value t142265 = d_61829; set(o_61833, NM(2904), t142265, SITE(85468)); t142265; });
(void)({ const Value t142266 = e_61830; set(o_61833, NM(2905), t142266, SITE(85469)); t142266; });
(void)call(f3_61831, undefined, nullptr, uint32_t(0));
(void)({ const Value t142267 = was2_61834; const Value t142268 = listOf(t142267); ({ const Value t142269 = element(t142268, 0.0); set(o_61833, NM(2902), t142269, SITE(85470)); t142269; }); ({ const Value t142270 = element(t142268, 1.0); set(o_61833, NM(2903), t142270, SITE(85471)); t142270; }); ({ const Value t142271 = element(t142268, 2.0); set(o_61833, NM(2904), t142271, SITE(85472)); t142271; }); ({ const Value t142272 = element(t142268, 3.0); set(o_61833, NM(2905), t142272, SITE(85473)); t142272; }); t142267; });
return undefined;
}
}
Value was_61832 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059});
(void)(G.x0_1056 = a2_61827);
(void)(G.y0_1057 = b_61828);
(void)(G.x1_1058 = d_61829);
(void)(G.y1_1059 = e_61830);
(void)call(f3_61831, undefined, nullptr, uint32_t(0));
(void)({ const Value t142273 = was_61832; const Value t142274 = listOf(t142273); G.x0_1056 = element(t142274, 0.0); G.y0_1057 = element(t142274, 1.0); G.x1_1058 = element(t142274, 2.0); G.y1_1059 = element(t142274, 3.0); t142273; });
return undefined;
}
// function 38785
Value w9492(const Call& c) { (void)c;     Value a2_62113 = c[0]; Value b_62114 = c[1]; 
return Value(({ Value t142792 = get(element(a2_62113, 0.0), NM(550), SITE(85863)); (num(t142792) - num(get(element(b_62114, 0.0), NM(550), SITE(85864)))); }));
}
// ball 39001
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62246 = c[0]; Value x_62247 = c[1]; Value y_62248 = c[2]; Value r4_62249 = c[3]; Value col_62250 = c[4]; Value a2_62251 = c[5]; Value n3_62252 = c[6]; 
Value M7_62253 = ({ const Value t142966 = c2_62246; invoke(t142966, NM(548), SITE(86000), nullptr, uint32_t(0)); }); double k_62254 = ({ Value t142967 = get(M7_62253, NM(60), SITE(86001)); Jhypot(num(t142967), num(get(M7_62253, NM(129), SITE(86002)))); }); Value X_62255 = ({ double t142969 = ({ double t142968 = (num(get(M7_62253, NM(60), SITE(86003))) * num(x_62247)); (t142968 + (num(get(M7_62253, NM(186), SITE(86004))) * num(y_62248))); }); add(Value(t142969), get(M7_62253, NM(549), SITE(86005))); }); Value Y_62256 = ({ double t142971 = ({ double t142970 = (num(get(M7_62253, NM(129), SITE(86006))) * num(x_62247)); (t142970 + (num(get(M7_62253, NM(550), SITE(86007))) * num(y_62248))); }); add(Value(t142971), get(M7_62253, NM(116), SITE(86008))); }); double R6_62257 = (num(r4_62249) * k_62254); double A3_62258 = (num(a2_62251) * num(get(c2_62246, NM(30), SITE(86009))));
if (truthy(({ const Value t142975 = ({ const Value t142972 = G.last_1112; !truthy(t142972) ? t142972 : Value((std::fabs((num(n3_62252) - num(get(G.last_1112, NM(126), SITE(86010))))) == 1.0)); }); !truthy(t142975) ? t142975 : Value(({ Value t142974 = ({ Value t142973 = G.list3_1111; element(t142973, (num(lengthOf(G.list3_1111, SITE(86011))) - 1.0)); }); equal(t142974, get(G.last_1112, NM(806), SITE(86012))); })); }))) {
{
Value q3_62260 = get(G.last_1112, NM(806), SITE(86013)); Value l_62261 = get(G.last_1112, NM(117), SITE(86014));
(void)({ const Value t142976 = l_62261; ({ const Value t142977[] = {listed({X_62255, Y_62256, Value(R6_62257)})}; invoke(t142976, NM(2), SITE(86015), t142977, uint32_t(1)); }); });
Value a0_62262 = element(l_62261, 0.0); Value b0_62263 = element(l_62261, 0.0);
for (Walk t142978(l_62261); t142978.next();) { Value p_62264 = t142978.now();
if (({ Value t142979 = element(p_62264, 2.0); less(t142979, element(a0_62262, 2.0), 0); })) {
(void)(a0_62262 = p_62264);
}
}
for (Walk t142980(l_62261); t142980.next();) { Value p_62265 = t142980.now();
if (({ double t142987 = ({ double t142983 = ({ Value t142981 = element(p_62265, 0.0); (num(t142981) - num(element(a0_62262, 0.0))); }); Jhypot(t142983, ({ Value t142982 = element(p_62265, 1.0); (num(t142982) - num(element(a0_62262, 1.0))); })); }); (t142987 > ({ double t142986 = ({ Value t142984 = element(b0_62263, 0.0); (num(t142984) - num(element(a0_62262, 0.0))); }); Jhypot(t142986, ({ Value t142985 = element(b0_62263, 1.0); (num(t142985) - num(element(a0_62262, 1.0))); })); })); })) {
(void)(b0_62263 = p_62265);
}
}
(void)({ const Value t142988 = element(a0_62262, 0.0); put(q3_62260, Value(0.0), t142988); t142988; });
(void)({ const Value t142989 = element(a0_62262, 1.0); put(q3_62260, Value(1.0), t142989); t142989; });
(void)({ const double t142991 = ({ Value t142990 = element(b0_62263, 0.0); (num(t142990) - num(element(a0_62262, 0.0))); }); put(q3_62260, Value(2.0), Value(t142991)); t142991; });
(void)({ const double t142993 = ({ Value t142992 = element(b0_62263, 1.0); (num(t142992) - num(element(a0_62262, 1.0))); }); put(q3_62260, Value(3.0), Value(t142993)); t142993; });
(void)({ const Value t142994 = element(a0_62262, 2.0); put(q3_62260, Value(4.0), t142994); t142994; });
(void)({ const double t142996 = ({ Value t142995 = element(a0_62262, 2.0); Jmax(num(t142995), num(element(b0_62263, 2.0))); }); put(q3_62260, Value(5.0), Value(t142996)); t142996; });
(void)({ const double t142997 = Jmax(num(element(q3_62260, 7.0)), A3_62258); put(q3_62260, Value(7.0), Value(t142997)); t142997; });
(void)({ const Value t142998 = n3_62252; set(G.last_1112, NM(126), t142998, SITE(86016)); t142998; });
return undefined;
}
}
Value q2_62259 = listed({X_62255, Y_62256, Value(0.0), Value(((-2.0) * R6_62257)), Value(R6_62257), Value((R6_62257 * 1.6)), col_62250, Value(A3_62258)});
(void)({ const Value t142999 = G.list3_1111; ({ const Value t143000[] = {q2_62259}; invoke(t142999, NM(2), SITE(86017), t143000, uint32_t(1)); }); });
(void)(G.last_1112 = made(SHAPE(1516), {n3_62252, q2_62259, listed({listed({X_62255, Y_62256, Value(R6_62257)})})}));
return undefined;
}
// BOX2 39106
Value w9527(const Call& c) { (void)c;     Value a2_62281 = c[0]; Value b_62282 = c[1]; Value d_62283 = c[2]; Value e_62284 = c[3]; 
return listed({listed({a2_62281, b_62282}), listed({a2_62281, e_62284}), listed({d_62283, e_62284}), listed({d_62283, b_62282}), listed({a2_62281, b_62282})});
}
// wAt 40752
Value f9605(double b_62709, double H7_62706) { Globals& G = *now_; 
return ({ const Value t144032[] = {Value(4.2), Value(2.5), Value((b_62709 / H7_62706))}; call(G.mix3_265, undefined, t144032, uint32_t(3)); });
}
// function 41358
Value w9666(const Call& c) { (void)c;   const Value used_63028 = c.fn->held_()[0];  Value a2_63042 = c[0]; Value b_63043 = c[1]; 
return (({ Value t144772 = f9665(b_63043, used_63028); less(t144772, f9665(a2_63042, used_63028), 0); }) ? b_63043 : a2_63042);
}
// oldfront 41574
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63106 = c[0]; Value l_63107 = c[1]; Value T6_63108 = c[2]; 
Value p_63109 = element(l_63107, 0.0); Value P15_63110 = f477(K2_63106, made(SHAPE(88), {get(p_63109, NM(7), SITE(87302)), get(p_63109, NM(8), SITE(87303)), get(T6_63108, NM(302), SITE(87304)), ({ const Value t144934[] = {K2_63106, get(T6_63108, NM(493), SITE(87305))}; call(G.matAt_1241, undefined, t144934, uint32_t(2)); }), get(T6_63108, NM(190), SITE(87306)), get(T6_63108, NM(61), SITE(87307))}), undefined); double G22_63111 = 58.0;
double a2_63112 = 0.0; Box* e_63113 = box(Value(0.0));
if (less(({ const Value t144935 = T6_63108; ({ const Value t144936[] = {Value(3.0)}; invoke(t144935, NM(61), SITE(87308), t144936, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t144937 = P15_63110; ({ const Value t144938[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t144937, NM(574), SITE(87309), t144938, uint32_t(5)); }); });
(void)({ const Value t144939 = P15_63110; ({ const Value t144940[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t144939, NM(574), SITE(87310), t144940, uint32_t(5)); }); });
(void)({ const Value t144941 = P15_63110; ({ const Value t144942[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t144941, NM(574), SITE(87311), t144942, uint32_t(5)); }); });
(void)({ const Value t144943 = P15_63110; ({ const Value t144944[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t144943, NM(574), SITE(87312), t144944, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_63112 < (G22_63111 - 6.0))) {
{
double w_63115 = ({ double t144945 = (G22_63111 - a2_63112); Jmin(t144945, (5.6 + (3.0 * num(f9682(1.0, T6_63108, e_63113))))); });
if (less(f9682(5.0, T6_63108, e_63113), Value(0.13), 0)) {
{
(void)({ double t144947 = a2_63112; double t144948 = Jmin((G22_63111 - a2_63112), 14.0); double t144949 = (15.0 + (4.0 * num(f9682(2.0, T6_63108, e_63113)))); double t144950 = double(i32(num(({ double t144946 = (num(get(T6_63108, NM(127), SITE(87313))) * 9.0); add(Value(t144946), e_63113->v); }))) & i32(1023.0)); f572(P15_63110, t144947, t144948, t144949, t144950, get(T6_63108, NM(302), SITE(87314)), undefined); });
(void)(a2_63112 = ({ double t144951 = a2_63112; (t144951 + Jmin((G22_63111 - a2_63112), 14.0)); }));
}
} else {
{
(void)({ double t144954 = a2_63112; double t144955 = (13.0 + (5.5 * num(f9682(2.0, T6_63108, e_63113)))); Value t144956 = ({ Value t144952 = G.TINTS_1249; element(t144952, double(i32((num(f9682(3.0, T6_63108, e_63113)) * 9.0)) | i32(0.0))); }); double t144957 = double(i32(num(({ double t144953 = (num(get(T6_63108, NM(127), SITE(87315))) * 13.0); add(Value(t144953), e_63113->v); }))) & i32(4095.0)); f570(P15_63110, t144954, w_63115, t144955, t144956, t144957, get(T6_63108, NM(302), SITE(87316))); });
(void)(a2_63112 = (a2_63112 + w_63115));
}
}
(e_63113->v = Value((num(e_63113->v) + 1.0)));
}
}
(void)({ const Value t144958 = P15_63110; ({ const Value t144959[] = {Value((-1.0)), Value((-6.0)), Value((G22_63111 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t144958, NM(476), SITE(87317), t144959, uint32_t(5)); }); });
(void)({ const Value t144960 = P15_63110; ({ const Value t144961[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_1157, Value(0.2)}; invoke(t144960, NM(572), SITE(87318), t144961, uint32_t(5)); }); });
{ double q2_63117 = 0.0;
for (; (q2_63117 < 6.0); (q2_63117 = (q2_63117 + 1.0))) {
(void)({ const Value t144963 = P15_63110; ({ const Value t144964[] = {Value((3.0 + (q2_63117 * 10.0))), Value(2.6), Value(1.6), G.WARM4_1157, Value(0.9), Value((0.2 + (0.1 * q2_63117)))}; invoke(t144963, NM(133), SITE(87319), t144964, uint32_t(6)); }); });
} }
return undefined;
}
// set2 42113
Value w9734(const Call& c) { (void)c;     Value l_63417 = c[0]; 
return ({ const Value t145718[] = {({ const Value t145719 = l_63417; ({ const Value t145720[] = {TX(67)}; invoke(t145719, NM(20), SITE(87850), t145720, uint32_t(1)); }); })}; construct(global(NM(306), SITE(87851)), t145718, uint32_t(1)); });
}
// leg3 42204
Value w9775(const Call& c) { (void)c;   const Value c2_63483 = c.fn->held_()[0]; const Value F6_63477 = c.fn->held_()[1]; const Value K2_63470 = c.fn->held_()[2]; const Value P15_63478 = c.fn->held_()[3];  Value x02_63493 = c[0]; Value y02_63494 = c[1]; Value x12_63495 = c[2]; Value y12_63496 = c[3]; Value w_63497 = c[4]; Value col_63498 = c[5]; 
(void)({ const Value t145905 = c2_63483; invoke(t145905, NM(119), SITE(87965), nullptr, uint32_t(0)); });
(void)({ const Value t145906 = c2_63483; ({ const Value t145907[] = {({ const Value t145908 = F6_63477; ({ const Value t145909[] = {x02_63493}; invoke(t145908, NM(477), SITE(87966), t145909, uint32_t(1)); }); }), ({ const Value t145910 = F6_63477; ({ const Value t145911[] = {y02_63494}; invoke(t145910, NM(560), SITE(87967), t145911, uint32_t(1)); }); })}; invoke(t145906, NM(326), SITE(87968), t145907, uint32_t(2)); }); });
(void)({ const Value t145912 = c2_63483; ({ const Value t145913[] = {({ const Value t145914 = F6_63477; ({ const Value t145915[] = {x12_63495}; invoke(t145914, NM(477), SITE(87969), t145915, uint32_t(1)); }); }), ({ const Value t145916 = F6_63477; ({ const Value t145917[] = {y12_63496}; invoke(t145916, NM(560), SITE(87970), t145917, uint32_t(1)); }); })}; invoke(t145912, NM(276), SITE(87971), t145913, uint32_t(2)); }); });
(void)({ const double t145918 = Jmax(1.4, (num(w_63497) * num(get(F6_63477, NM(302), SITE(87972))))); set(c2_63483, NM(290), Value(t145918), SITE(87973)); t145918; });
(void)({ const Value t145922 = ({ const Value t145919 = K2_63470; ({ const Value t145920[] = {({ const Value t145921[] = {col_63498}; call(P15_63478, undefined, t145921, uint32_t(1)); })}; invoke(t145919, NM(555), SITE(87974), t145920, uint32_t(1)); }); }); set(c2_63483, NM(289), t145922, SITE(87975)); t145922; });
(void)({ const Value t145923 = c2_63483; invoke(t145923, NM(291), SITE(87976), nullptr, uint32_t(0)); });
return undefined;
}
// rect 42251
Value w9780(const Call& c) { (void)c;   const Value B14_63472 = c.fn->held_()[0]; const Value y_63489 = c.fn->held_()[1];  Value x_63520 = c[0]; Value u_63521 = c[1]; Value w_63522 = c[2]; Value h4_63523 = c[3]; Value f3_63524 = c[4]; Value s2_63525 = c[5]; 
return ({ const Value t145975 = B14_63472; ({ const Value t145976[] = {Value((3.0 + (num(x_63520) * 1.5))), ({ Value t145977 = add(y_63489, Value(0.2)); add(t145977, Value((num(u_63521) * 1.5))); }), Value((num(w_63522) * 1.5)), Value((num(h4_63523) * 1.5)), f3_63524, s2_63525}; invoke(t145975, NM(120), SITE(87999), t145976, uint32_t(6)); }); });
}
// function 42480
Value w9816(const Call& c) { (void)c;   const Value B14_63694 = c.fn->held_()[0]; const Value dark5_63703 = c.fn->held_()[1]; const Value wall6_63701 = c.fn->held_()[2]; const Value K2_63692 = c.fn->held_()[3]; const Value P15_63696 = c.fn->held_()[4]; const Value L5_63697 = c.fn->held_()[5];  Value x_63713 = c[0]; Value n3_63714 = c[1]; 
(void)({ const Value t146549 = B14_63694; ({ const Value t146550[] = {listed({listed({Value((num(x_63713) - 1.1)), Value(5.0)}), listed({Value((num(x_63713) - 1.1)), Value(6.4)}), listed({x_63713, Value(7.4)}), listed({add(x_63713, Value(1.1)), Value(6.4)}), listed({add(x_63713, Value(1.1)), Value(5.0)})}), dark5_63703}; invoke(t146549, NM(581), SITE(88339), t146550, uint32_t(2)); }); });
(void)({ const Value t146551 = B14_63694; ({ const Value t146552[] = {listed({listed({Value((num(x_63713) - 0.9)), Value(5.0)}), listed({Value((num(x_63713) - 0.9)), Value(6.35)}), listed({x_63713, Value(7.15)}), listed({add(x_63713, Value(0.9)), Value(6.35)}), listed({add(x_63713, Value(0.9)), Value(5.0)})}), wall6_63701, Value(false)}; invoke(t146551, NM(581), SITE(88340), t146552, uint32_t(3)); }); });
(void)({ const Value t146553 = B14_63694; ({ const Value t146554[] = {Value((num(x_63713) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f9811(n3_63714, K2_63692, P15_63696, L5_63697), Value(false)}; invoke(t146553, NM(120), SITE(88341), t146554, uint32_t(6)); }); });
return undefined;
}
// function 42500
Value w9818(const Call& c) { (void)c;     Value __63721 = c[0]; Value e_63722 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63722), Value(3.2)}), listed({add(Value((-8.8)), e_63722), Value(5.2)})});
}
// function 42517
Value w9821(const Call& c) { (void)c;     Value __63731 = c[0]; Value e_63732 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63732) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63732) * 0.5))), Value(3.95)})});
}
// fountain 43676
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64260 = c[0]; Value q2_64261 = c[1]; Value T6_64262 = c[2]; 
const Value t147960 = K2_64260; needObject(t147960); Value c2_64263 = get(t147960, NM(186), SITE(89321)); Value css12_64264 = get(t147960, NM(555), SITE(89322)); Value L5_64265 = get(t147960, NM(207), SITE(89323)); const Value t147961 = T6_64262; needObject(t147961); Value x_64266 = get(t147961, NM(7), SITE(89324)); Value y_64267 = get(t147961, NM(8), SITE(89325)); Value m3_64268 = get(t147961, NM(302), SITE(89326)); Value fill_64269 = get(t147961, NM(204), SITE(89327)); Value ink2_64270 = get(t147961, NM(190), SITE(89328));
(void)({ const Value t147962 = T6_64262; ({ const Value t147963[] = {x_64266, y_64267, Value(1.6)}; invoke(t147962, NM(239), SITE(89329), t147963, uint32_t(3)); }); });
(void)({ const Value t147964 = ink2_64270; set(c2_64263, NM(289), t147964, SITE(89330)); t147964; });
(void)({ const double t147965 = 1.0; set(c2_64263, NM(290), Value(t147965), SITE(89331)); t147965; });
(void)({ const Value t147967 = ({ const Value t147966[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_64269, undefined, t147966, uint32_t(1)); }); set(c2_64263, NM(27), t147967, SITE(89332)); t147967; });
(void)({ const Value t147968 = c2_64263; invoke(t147968, NM(119), SITE(89333), nullptr, uint32_t(0)); });
(void)({ const Value t147969 = c2_64263; ({ const Value t147970[] = {Value((num(x_64266) - (1.5 * num(m3_64268)))), Value((num(y_64267) - (0.75 * num(m3_64268))))}; invoke(t147969, NM(326), SITE(89334), t147970, uint32_t(2)); }); });
(void)({ const Value t147971 = c2_64263; ({ const Value t147972[] = {add(x_64266, Value((1.5 * num(m3_64268)))), Value((num(y_64267) - (0.75 * num(m3_64268))))}; invoke(t147971, NM(276), SITE(89335), t147972, uint32_t(2)); }); });
(void)({ const Value t147973 = c2_64263; ({ const Value t147974[] = {add(x_64266, Value((1.35 * num(m3_64268)))), y_64267}; invoke(t147973, NM(276), SITE(89336), t147974, uint32_t(2)); }); });
(void)({ const Value t147975 = c2_64263; ({ const Value t147976[] = {Value((num(x_64266) - (1.35 * num(m3_64268)))), y_64267}; invoke(t147975, NM(276), SITE(89337), t147976, uint32_t(2)); }); });
(void)({ const Value t147977 = c2_64263; invoke(t147977, NM(277), SITE(89338), nullptr, uint32_t(0)); });
(void)({ const Value t147978 = c2_64263; invoke(t147978, NM(204), SITE(89339), nullptr, uint32_t(0)); });
(void)({ const Value t147979 = c2_64263; invoke(t147979, NM(291), SITE(89340), nullptr, uint32_t(0)); });
(void)({ const Value t147980 = c2_64263; invoke(t147980, NM(119), SITE(89341), nullptr, uint32_t(0)); });
(void)({ const Value t147981 = c2_64263; ({ const Value t147982[] = {add(x_64266, Value((1.05 * num(m3_64268)))), Value((num(y_64267) - (1.9 * num(m3_64268)))), Value((0.26 * num(m3_64268))), Value((1.9 * num(m3_64268)))}; invoke(t147981, NM(120), SITE(89342), t147982, uint32_t(4)); }); });
(void)({ const Value t147983 = c2_64263; invoke(t147983, NM(204), SITE(89343), nullptr, uint32_t(0)); });
(void)({ const Value t147984 = c2_64263; invoke(t147984, NM(291), SITE(89344), nullptr, uint32_t(0)); });
if (less(get(K2_64260, NM(613), SITE(89345)), Value(0.8), 0)) {
{
(void)({ const Value t147988 = ({ const Value t147985[] = {({ const Value t147986 = K2_64260; ({ const Value t147987[] = {get(L5_64265, NM(579), SITE(89346)), G.WHITE6_1339, Value(0.5)}; invoke(t147986, NM(556), SITE(89347), t147987, uint32_t(3)); }); }), Value(0.9)}; call(css12_64264, undefined, t147985, uint32_t(2)); }); set(c2_64263, NM(289), t147988, SITE(89348)); t147988; });
(void)({ const double t147989 = Jmax(1.0, (0.07 * num(m3_64268))); set(c2_64263, NM(290), Value(t147989), SITE(89349)); t147989; });
(void)({ const Value t147990 = c2_64263; invoke(t147990, NM(119), SITE(89350), nullptr, uint32_t(0)); });
(void)({ const Value t147991 = c2_64263; ({ const Value t147992[] = {add(x_64266, Value((1.05 * num(m3_64268)))), Value((num(y_64267) - (1.5 * num(m3_64268))))}; invoke(t147991, NM(326), SITE(89351), t147992, uint32_t(2)); }); });
(void)({ const Value t147993 = c2_64263; ({ const Value t147994[] = {add(x_64266, Value((0.55 * num(m3_64268)))), Value((num(y_64267) - (1.55 * num(m3_64268)))), add(x_64266, Value((0.5 * num(m3_64268)))), Value((num(y_64267) - (0.75 * num(m3_64268))))}; invoke(t147993, NM(327), SITE(89352), t147994, uint32_t(4)); }); });
(void)({ const Value t147995 = c2_64263; invoke(t147995, NM(291), SITE(89353), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_64260, NM(613), SITE(89354)), Value(0.4), 0)) {
{
(void)({ const Value t147997 = ({ const Value t147996[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_64269, undefined, t147996, uint32_t(1)); }); set(c2_64263, NM(27), t147997, SITE(89355)); t147997; });
{ double e_64271 = 0.0;
for (; (e_64271 < 5.0); (e_64271 = (e_64271 + 1.0))) {
{
(void)({ const Value t147999 = c2_64263; invoke(t147999, NM(119), SITE(89356), nullptr, uint32_t(0)); });
(void)({ const Value t148000 = c2_64263; ({ const Value t148001[] = {add(x_64266, Value(((0.95 + (Jmod(e_64271, 3.0) * 0.16)) * num(m3_64268)))), Value((num(y_64267) - ((1.95 + (double(i32(e_64271) & i32(1.0)) * 0.1)) * num(m3_64268)))), Value((0.1 * num(m3_64268))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148000, NM(275), SITE(89357), t148001, uint32_t(5)); }); });
(void)({ const Value t148002 = c2_64263; invoke(t148002, NM(204), SITE(89358), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 45464
Value w10009(const Call& c) { (void)c;   const double n3_65112 = num(c.fn->held_()[0]);  Value e_65120 = c[0]; 
return listed({listed({Value(((((-n3_65112) * 3.8) - 1.0) - (num(e_65120) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_65112) * 3.8) - 1.0) - (num(e_65120) * 3.4))), Value(1.2)})});
}
// court 46218
Value w10075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65610 = c[0]; Value r4_65611 = c[1]; Value s2_65612 = c[2]; 
{ double e_65613 = 0.0;
for (; (e_65613 < 3.0); (e_65613 = (e_65613 + 1.0))) {
{
double a2_65614 = ((-36.0) + (e_65613 * 24.0)); double f3_65615 = (5.0 + double(i32((num(({ const Value t152122[] = {s2_65612, Value(e_65613)}; call(G.hash_268, undefined, t152122, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t152123 = P15_65610; ({ const Value t152124[] = {Value(a2_65614), Value((-1.0)), Value(23.4), Value(((f3_65615 * 3.5) + 2.0)), ({ Value t152126 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t152126, double(i32((num(({ const Value t152125[] = {s2_65612, Value(e_65613), Value(1.0)}; call(G.hash_268, undefined, t152125, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t152123, NM(476), SITE(92003), t152124, uint32_t(5)); }); });
(void)({ const Value t152127 = P15_65610; ({ const Value t152128[] = {Value((a2_65614 + 1.6)), Value(2.0), Value(7.0), Value(f3_65615), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_65612, Value(e_65613))}; invoke(t152127, NM(569), SITE(92004), t152128, uint32_t(9)); }); });
(void)({ const Value t152129 = P15_65610; ({ const Value t152130[] = {listed({listed({Value((a2_65614 - 0.3)), Value(((f3_65615 * 3.5) + 1.0))}), listed({Value((a2_65614 + 2.0)), Value(((f3_65615 * 3.5) + 4.0))}), listed({Value((a2_65614 + 21.4)), Value(((f3_65615 * 3.5) + 4.0))}), listed({Value((a2_65614 + 23.7)), Value(((f3_65615 * 3.5) + 1.0))})}), ({ const Value t152131 = P15_65610; ({ const Value t152132[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t152131, NM(565), SITE(92005), t152132, uint32_t(1)); }); })}; invoke(t152129, NM(562), SITE(92006), t152130, uint32_t(2)); }); });
}
} }
return undefined;
}
// q2 47274
Value f10160(Value u_65903, Value K2_65895) { Globals& G = *now_; 
return ({ const Value t152611 = K2_65895; ({ const Value t152612[] = {({ const Value t152613 = K2_65895; ({ const Value t152614[] = {({ const Value t152615 = get(K2_65895, NM(207), SITE(92365)); ({ const Value t152616[] = {u_65903}; invoke(t152615, NM(193), SITE(92366), t152616, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t152617 = get(K2_65895, NM(207), SITE(92367)); ({ const Value t152618[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152617, NM(220), SITE(92368), t152618, uint32_t(4)); }); }))))}; invoke(t152613, NM(556), SITE(92369), t152614, uint32_t(3)); }); }), Value(0.75)}; invoke(t152611, NM(555), SITE(92370), t152612, uint32_t(2)); }); });
}
// rgba 50400
Value w10343(const Call& c) { (void)c;     Value c2_66679 = c[0]; Value a2_66680 = c[1]; 
return glue({TX(218), element(c2_66679, 0.0), TX(1), element(c2_66679, 1.0), TX(1), element(c2_66679, 2.0), TX(1), ({ const Value t154422 = Value(Jmax(0.0, Jmin(1.0, num(a2_66680)))); ({ const Value t154423[] = {Value(3.0)}; invoke(t154422, NM(437), SITE(93402), t154423, uint32_t(1)); }); }), TX(22)});
}
// honk 50666
Value w10358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66702 = c[0]; Value how_66703 = c[1]; Value why_66704 = c[2]; 
Value c2_66705 = ({ const Value t154469[] = {o_66702}; call(G.classOf_1615, undefined, t154469, uint32_t(1)); });
if (truthy(({ const Value t154470 = G.SILENT_1614; ({ const Value t154471[] = {get(o_66702, NM(152), SITE(93450))}; invoke(t154470, NM(84), SITE(93451), t154471, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_66706 = ({ const Value t154475 = ({ Value t154473; t154473 = ({ const Value t154474 = get(get(self, NM(1253), SITE(93452)), NM(1665), SITE(93453)); if (t154474.none()) goto L154472; element(t154474, c2_66705); }); L154472: t154473; }); truthy(t154475) ? t154475 : element(G.SETS_1612, c2_66705); });
Value name_66707 = element(own9_66706, ({ Value t154476 = get(o_66702, NM(80), SITE(93454)); Jmod(num(t154476), num(lengthOf(own9_66706, SITE(93455)))); }));
if (({ Value t154477 = name_66707; equal(t154477, get(self, NM(1286), SITE(93456))); })) {
(void)(name_66707 = element(own9_66706, ({ Value t154478 = add(get(o_66702, NM(80), SITE(93457)), Value(1.0)); Jmod(num(t154478), num(lengthOf(own9_66706, SITE(93458)))); })));
}
if (({ Value t154479 = name_66707; equal(t154479, get(self, NM(1286), SITE(93459))); })) {
return Value(false);
}
if (truthy(({ const Value t154483 = ({ const bool t154482 = (equal(c2_66705, TX(766)) && equal(how_66703, Value(G.LONG2_1620))); !t154482 ? Value(t154482) : ({ const Value t154480 = own9_66706; ({ const Value t154481[] = {TX(11812)}; invoke(t154480, NM(443), SITE(93460), t154481, uint32_t(1)); }); }); }); !truthy(t154483) ? t154483 : Value(!equal(get(self, NM(1286), SITE(93461)), TX(11812))); }))) {
(void)(name_66707 = TX(11812));
}
(void)({ const Value t154484 = name_66707; set(self, NM(1286), t154484, SITE(93462)); t154484; });
(void)({ Value t154487 = get(self, NM(1972), SITE(93464)); ({ const Value t154486 = add(({ const Value t154485 = element(get(self, NM(1972), SITE(93463)), why_66704); truthy(t154485) ? t154485 : Value(0.0); }), Value(1.0)); put(t154487, why_66704, t154486); t154486; }); });
(void)({ const Value t154488 = get(self, NM(790), SITE(93465)); ({ const Value t154489[] = {made(SHAPE(1610), {TX(751), ({ Value t154490 = G.number_1610; element(t154490, name_66707); }), name_66707, how_66703, Value(({ Value t154491 = get(o_66702, NM(103), SITE(93466)); (num(t154491) - num(get(get(self, NM(790), SITE(93467)), NM(103), SITE(93468)))); })), ({ const Value t154492 = self; ({ const Value t154493[] = {o_66702}; invoke(t154492, NM(271), SITE(93469), t154493, uint32_t(1)); }); }), Value(({ Value t154494 = get(o_66702, NM(296), SITE(93470)); (num(t154494) * num(get(o_66702, NM(370), SITE(93471)))); })), why_66704}), Value(true)}; invoke(t154488, NM(2), SITE(93472), t154489, uint32_t(2)); }); });
return Value(true);
}
// horn 50812
Value w10370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t154713 = self; needObject(t154713); Value Q6_66770 = get(t154713, NM(1253), SITE(93710)); Value T6_66771 = get(t154713, NM(790), SITE(93711)); Value A3_66772 = get(Q6_66770, NM(2122), SITE(93712)); Value s2_66773 = get(T6_66771, NM(103), SITE(93713));
(void)({ const double t154714 = Jmin(6.0, num(add(get(self, NM(2247), SITE(93714)), Value(1.0)))); set(self, NM(2247), Value(t154714), SITE(93715)); t154714; });
bool still13_66774 = less(get(self, NM(2247), SITE(93716)), Value(3.4), 1); Value l_66775 = ({ const Value t154717 = ({ const Value t154715 = get(T6_66771, NM(117), SITE(93717)); ({ const Value t154716[] = {Value(function(w10371, "", 1, {s2_66773}, 2))}; invoke(t154715, NM(70), SITE(93718), t154716, uint32_t(1)); }); }); ({ const Value t154718[] = {Value(function(w10372, "", 2, {s2_66773}, 2))}; invoke(t154717, NM(78), SITE(93719), t154718, uint32_t(1)); }); });
Box* n3_66776 = box(Value(0.0));
Value soon2_66777 = Value(function(w10373, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_66776), 0), self}, 2));
if (!still13_66774) {
(void)({ const Value t154719 = self; ({ const Value t154720[] = {Value(false)}; invoke(t154719, NM(774), SITE(93720), t154720, uint32_t(1)); }); });
}
if (still13_66774) {
return Value(0.0);
}
for (Walk t154721(l_66775); t154721.next();) { Value o_66783 = t154721.now();
{
Value c2_66784 = ({ const Value t154722[] = {o_66783}; call(G.classOf_1615, undefined, t154722, uint32_t(1)); }); Value r4_66785 = ({ const Value t154723 = self; invoke(t154723, NM(1383), SITE(93721), nullptr, uint32_t(0)); }); bool truck3_66786 = (equal(c2_66784, TX(766)) || equal(c2_66784, TX(2191)));
if (less(n3_66776->v, Value(2.0), 3)) {
break;
}
if (equal(c2_66784, TX(772))) {
{
(void)({ const double t154724 = 2.4; set(o_66783, NM(805), Value(t154724), SITE(93722)); t154724; });
(n3_66776->v = Value((num(n3_66776->v) + 1.0)));
if (less(r4_66785, get(A3_66772, NM(158), SITE(93723)), 0)) {
(void)({ const Value t154725[] = {o_66783, Value(function(w10374, "", 1, {self}, 2))}; call(soon2_66777, undefined, t154725, uint32_t(2)); });
}
continue;
}
}
if (({ Value t154727 = ({ const Value t154726 = self; invoke(t154726, NM(1383), SITE(93724), nullptr, uint32_t(0)); }); less(t154727, get(A3_66772, NM(399), SITE(93725)), 0); })) {
{
(n3_66776->v = Value((num(n3_66776->v) + 1.0)));
(void)({ const Value t154728[] = {o_66783, Value(function(w10375, "", 1, {}, 2))}; call(soon2_66777, undefined, t154728, uint32_t(2)); });
}
}
if (less(r4_66785, (truck3_66786 ? ({ const Value t154729 = get(A3_66772, NM(1838), SITE(93726)); !t154729.none() ? t154729 : get(A3_66772, NM(158), SITE(93727)); }) : get(A3_66772, NM(158), SITE(93728))), 0)) {
{
(n3_66776->v = Value((num(n3_66776->v) + 1.0)));
(void)({ const Value t154730[] = {o_66783, Value(function(w10376, "", 1, {Value(truck3_66786), A3_66772, self}, 2))}; call(soon2_66777, undefined, t154730, uint32_t(2)); });
}
}
}
}
return n3_66776->v;
}
// function 52071
Value w10478(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_67262 = c.fn->held_()[0]; Box* far8_67263 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_67264 = c[0]; Value i_67265 = c[1]; 
if (({ double t156007 = std::fabs((num(get(q2_67264, NM(103), SITE(95101))) - num(s2_67262))); (t156007 > std::fabs((num(get(({ Value t156006 = get(self, NM(117), SITE(95102)); element(t156006, far8_67263->v); }), NM(103), SITE(95103))) - num(s2_67262)))); })) {
(void)(far8_67263->v = i_67265);
}
return undefined;
}
// slip 52466
Value w10510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67437 = c[0]; Value z_67438 = c[1]; 
return Value((less(get(o_67437, NM(370), SITE(95529)), Value(0.0), 1) ? ({ double t156428 = (num(z_67438) - G.OURS_289); (t156428 / G.LANE_288); }) : ({ double t156431 = (num(get(get(o_67437, NM(806), SITE(95526)), NM(302), SITE(95527))) - 1.0); (t156431 - ({ double t156430 = (num(z_67438) - num(({ const Value t156429[] = {get(o_67437, NM(806), SITE(95528))}; call(G.base_295, undefined, t156429, uint32_t(1)); }))); (t156430 / G.LANE_288); })); })));
}
// beside 53077
Value w10569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67782 = c[0]; Value s2_67783 = c[1]; Value v_67784 = c[2]; Value N8_67785 = c[3]; Value x_67786 = c[4]; 
(void)({ const Value t157193 = self; ({ const Value t157194[] = {s2_67783, v_67784, N8_67785}; invoke(t157193, NM(695), SITE(96264), t157194, uint32_t(3)); }); });
(void)({ const Value t157195 = x_67786; set(self, NM(2993), t157195, SITE(96265)); t157195; });
(void)({ const Value t157196 = self; invoke(t157196, NM(142), SITE(96266), nullptr, uint32_t(0)); });
(void)({ const Value t157197 = self; ({ const Value t157198[] = {dt_67782, s2_67783, v_67784, N8_67785, ({ const Value t157199 = self; ({ const Value t157200[] = {x_67786}; invoke(t157199, NM(8), SITE(96267), t157200, uint32_t(1)); }); })}; invoke(t157197, NM(3034), SITE(96268), t157198, uint32_t(5)); }); });
return undefined;
}
// gone 53225
Value w10574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_67875 = c[0]; Value half6_67876 = c[1]; Value rel_67877 = c[2]; 
return Value((less(d_67875, Value(0.0), 0) && (less(d_67875, Value((-num(half6_67876))), 0) || (less(rel_67877, Value(0.5), 1) && ((num(add(d_67875, half6_67876)) / num(rel_67877)) < 0.5)))));
}
// do 53231
Value w10576(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_67882 = c.fn->held_()[0]; const Value H7_67883 = c.fn->held_()[1]; const Value how_67879 = c.fn->held_()[2]; const Value why_67880 = c.fn->held_()[3];  Value q2_67884 = c[0]; 
if (truthy(({ const Value t157473 = beside8_67882; !truthy(t157473) ? t157473 : Value(({ Value t157472 = get(q2_67884, NM(103), SITE(96520)); less(t157472, Value(({ Value t157471 = get(get(self, NM(790), SITE(96521)), NM(103), SITE(96522)); (num(t157471) - (num(({ Value t157470 = get(q2_67884, NM(85), SITE(96523)); add(t157470, get(get(self, NM(790), SITE(96524)), NM(85), SITE(96525))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t157474 = H7_67883; ({ const Value t157475[] = {q2_67884, ({ const Value t157476 = H7_67883; ({ const Value t157477[] = {how_67879}; invoke(t157476, NM(1437), SITE(96526), t157477, uint32_t(1)); }); }), why_67880}; invoke(t157474, NM(2943), SITE(96527), t157475, uint32_t(3)); }); });
(void)({ const double t157478 = Jmax(num(get(q2_67884, NM(66), SITE(96528))), 0.7); set(q2_67884, NM(66), Value(t157478), SITE(96529)); t157478; });
return undefined;
}
// far8 54550
double f10688(Value x_68474, Value o_68457) { 
return ({ double t159386 = std::fabs(({ Value t159384 = get(x_68474, NM(103), SITE(98570)); (num(t159384) - num(get(o_68457, NM(103), SITE(98571)))); })); (t159386 - (num(({ Value t159385 = get(x_68474, NM(85), SITE(98572)); add(t159385, get(o_68457, NM(85), SITE(98573))); })) / 2.0)); });
}
// golf 56712
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value t_69573 = c[0]; 
double u_69574 = Jmod(num(t_69573), 5.0); double a2_69575 = ({ Value t162175 = ({ const Value t162173[] = {Value(u_69574), Value(0.8), Value(1.8)}; call(G.ease3_1852, undefined, t162173, uint32_t(3)); }); (num(t162175) * (1.0 - num(({ const Value t162174[] = {Value(u_69574), Value(2.1), Value(2.3)}; call(G.ease3_1852, undefined, t162174, uint32_t(3)); })))); }); double b_69576 = ({ Value t162178 = ({ const Value t162176[] = {Value(u_69574), Value(2.1), Value(2.5)}; call(G.ease3_1852, undefined, t162176, uint32_t(3)); }); (num(t162178) * (1.0 - num(({ const Value t162177[] = {Value(u_69574), Value(3.6), Value(4.4)}; call(G.ease3_1852, undefined, t162177, uint32_t(3)); })))); });
return made(SHAPE(1702), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_69575)) + (0.25 * b_69576))), Value((((-0.4) + (0.55 * a2_69575)) + (0.6 * b_69576)))}), listed({Value(((0.28 - (0.5 * a2_69575)) + (0.25 * b_69576))), Value((((-0.38) + (0.5 * a2_69575)) + (0.58 * b_69576)))}), Value((0.25 - (0.4 * b_69576)))});
}
// balance 56738
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value t_69592 = c[0]; 
return made(SHAPE(1046), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t162212[] = {Value((num(t_69592) * 3.0))}; call(G.sin3_1842, undefined, t162212, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t162213[] = {Value((num(t_69592) * 3.0))}; call(G.sin3_1842, undefined, t162213, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t162214[] = {Value((num(t_69592) * 3.0))}; call(G.sin3_1842, undefined, t162214, uint32_t(1)); })))), Value(0.88)});
}
// monkey 60363
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69824 = c[0]; Value x_69825 = c[1]; Value y_69826 = c[2]; Value m3_69827 = c[3]; Value o_69828 = c[4]; 
return f1121(c2_69824, x_69825, y_69826, m3_69827, o_69828, get(G.KINDS4_1934, NM(3111), SITE(101190)), 0.0);
}
// constructor 61398
Value w11149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70255 = c[0]; Value spec2_70256 = c[1]; Value seed2_70257 = c[2]; 
(void)({ const Value t163468 = global(NM(50), SITE(101821)); ({ const Value t163469[] = {self, made(SHAPE(1751), {life_70255, spec2_70256, seed2_70257, f1169(spec2_70256, seed2_70257), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t163468, NM(55), SITE(101822), t163469, uint32_t(2)); }); });
return self;
}
// function 62688
Value w11233(const Call& c) { (void)c;   const Value w_70650 = c.fn->held_()[0]; const Value th2_70649 = c.fn->held_()[1]; const Value q2_70651 = c.fn->held_()[2];  Value K2_70652 = c[0]; Value i_70653 = c[1]; Value B14_70654 = c[2]; Value T6_70655 = c[3]; Value box11_70656 = c[4]; 
const Value t164759 = K2_70652; needObject(t164759); Value css12_70657 = get(t164759, NM(555), SITE(102595)); Value L5_70658 = get(t164759, NM(207), SITE(102596)); Value c2_70659 = get(t164759, NM(186), SITE(102597)); Value F6_70660 = ({ const Value t164760[] = {Value(22.0)}; call(box11_70656, undefined, t164760, uint32_t(1)); }); double y_70661 = 4.75;
(void)({ const Value t164761 = c2_70659; invoke(t164761, NM(119), SITE(102598), nullptr, uint32_t(0)); });
(void)({ const Value t164762 = c2_70659; ({ const Value t164763[] = {({ const Value t164764 = B14_70654; ({ const Value t164765[] = {Value((-num(w_70650)))}; invoke(t164764, NM(477), SITE(102599), t164765, uint32_t(1)); }); }), ({ const Value t164766 = B14_70654; ({ const Value t164767[] = {Value(y_70661)}; invoke(t164766, NM(560), SITE(102600), t164767, uint32_t(1)); }); })}; invoke(t164762, NM(326), SITE(102601), t164763, uint32_t(2)); }); });
(void)({ const Value t164768 = c2_70659; ({ const Value t164769[] = {({ const Value t164770 = B14_70654; ({ const Value t164771[] = {w_70650}; invoke(t164770, NM(477), SITE(102602), t164771, uint32_t(1)); }); }), ({ const Value t164772 = B14_70654; ({ const Value t164773[] = {Value(y_70661)}; invoke(t164772, NM(560), SITE(102603), t164773, uint32_t(1)); }); })}; invoke(t164768, NM(276), SITE(102604), t164769, uint32_t(2)); }); });
(void)({ const Value t164774 = c2_70659; ({ const Value t164775[] = {({ const Value t164776 = F6_70660; ({ const Value t164777[] = {w_70650}; invoke(t164776, NM(477), SITE(102605), t164777, uint32_t(1)); }); }), ({ const Value t164778 = F6_70660; ({ const Value t164779[] = {Value(y_70661)}; invoke(t164778, NM(560), SITE(102606), t164779, uint32_t(1)); }); })}; invoke(t164774, NM(276), SITE(102607), t164775, uint32_t(2)); }); });
(void)({ const Value t164780 = c2_70659; ({ const Value t164781[] = {({ const Value t164782 = F6_70660; ({ const Value t164783[] = {Value((-num(w_70650)))}; invoke(t164782, NM(477), SITE(102608), t164783, uint32_t(1)); }); }), ({ const Value t164784 = F6_70660; ({ const Value t164785[] = {Value(y_70661)}; invoke(t164784, NM(560), SITE(102609), t164785, uint32_t(1)); }); })}; invoke(t164780, NM(276), SITE(102610), t164781, uint32_t(2)); }); });
(void)({ const Value t164786 = c2_70659; invoke(t164786, NM(277), SITE(102611), nullptr, uint32_t(0)); });
(void)({ const Value t164792 = ({ const Value t164787[] = {({ const Value t164788 = K2_70652; ({ const Value t164789[] = {({ const Value t164790 = T6_70655; ({ const Value t164791[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t164790, NM(876), SITE(102612), t164791, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_70658, NM(65), SITE(102613)))))}; invoke(t164788, NM(556), SITE(102614), t164789, uint32_t(3)); }); })}; call(css12_70657, undefined, t164787, uint32_t(1)); }); set(c2_70659, NM(27), t164792, SITE(102615)); t164792; });
(void)({ const Value t164793 = c2_70659; invoke(t164793, NM(204), SITE(102616), nullptr, uint32_t(0)); });
(void)({ const Value t164794 = B14_70654; ({ const Value t164795[] = {Value((-num(w_70650))), Value(y_70661), Value((2.0 * num(w_70650))), th2_70649, ({ const Value t164796 = T6_70655; ({ const Value t164797[] = {q2_70651}; invoke(t164796, NM(876), SITE(102617), t164797, uint32_t(1)); }); })}; invoke(t164794, NM(120), SITE(102618), t164795, uint32_t(5)); }); });
(void)({ const Value t164798 = B14_70654; ({ const Value t164799[] = {Value((-num(w_70650))), Value((y_70661 + (num(th2_70649) * 0.32))), Value((2.0 * num(w_70650))), Value((num(th2_70649) * 0.36)), ({ const Value t164800[] = {({ const Value t164801 = T6_70655; ({ const Value t164802[] = {get(T6_70655, NM(1079), SITE(102619))}; invoke(t164801, NM(876), SITE(102620), t164802, uint32_t(1)); }); })}; call(css12_70657, undefined, t164800, uint32_t(1)); }), Value(false)}; invoke(t164798, NM(120), SITE(102621), t164799, uint32_t(6)); }); });
if (less(get(L5_70658, NM(65), SITE(102622)), Value(0.01), 1)) {
{
(void)({ const Value t164806 = ({ const Value t164803[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t164804 = L5_70658; ({ const Value t164805[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t164804, NM(220), SITE(102623), t164805, uint32_t(4)); }); }))))}; call(css12_70657, undefined, t164803, uint32_t(2)); }); set(c2_70659, NM(27), t164806, SITE(102624)); t164806; });
(void)({ const Value t164807 = c2_70659; ({ const Value t164808[] = {({ const Value t164809 = B14_70654; ({ const Value t164810[] = {Value((-num(w_70650)))}; invoke(t164809, NM(477), SITE(102625), t164810, uint32_t(1)); }); }), Value((num(({ const Value t164811 = B14_70654; ({ const Value t164812[] = {Value(y_70661)}; invoke(t164811, NM(560), SITE(102626), t164812, uint32_t(1)); }); })) - 1.0)), Value(({ double t164813 = (2.0 * num(w_70650)); (t164813 * num(get(B14_70654, NM(302), SITE(102627)))); })), Value(1.4)}; invoke(t164807, NM(46), SITE(102628), t164808, uint32_t(4)); }); });
}
}
return undefined;
}
// function 63243
Value w11297(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70921 = c.fn->held_()[0];  Value q2_70922 = c[0]; 
Value o_70923 = ({ const Value t165794 = K2_70921; ({ const Value t165795[] = {({ const Value t165796 = get(K2_70921, NM(207), SITE(103585)); ({ const Value t165797[] = {q2_70922}; invoke(t165796, NM(193), SITE(103586), t165797, uint32_t(1)); }); }), get(get(K2_70921, NM(207), SITE(103587)), NM(104), SITE(103588)), Value(0.12)}; invoke(t165794, NM(556), SITE(103589), t165795, uint32_t(3)); }); });
return (less(get(get(K2_70921, NM(207), SITE(103593)), NM(65), SITE(103594)), Value(0.01), 1) ? ({ const Value t165798 = K2_70921; ({ const Value t165799[] = {o_70923, ({ const Value t165800[] = {q2_70922}; call(G.lampOn_2081, undefined, t165800, uint32_t(1)); }), Value((0.3 * num(get(get(K2_70921, NM(207), SITE(103590)), NM(65), SITE(103591)))))}; invoke(t165798, NM(556), SITE(103592), t165799, uint32_t(3)); }); }) : o_70923);
}
// function 68106
static Sleeper g11396(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71224 = c[0]; 
Value a2_71225 = ({ const Value t167318 = S44_71224; ({ const Value t167319[] = {TX(1131)}; invoke(t167318, NM(1129), SITE(104712), t167319, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167320 = a2_71225; ({ const Value t167321[] = {get(S44_71224, NM(7), SITE(104713)), get(S44_71224, NM(493), SITE(104714))}; invoke(t167320, NM(1127), SITE(104715), t167321, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167322 = a2_71225; ({ const Value t167323[] = {TX(1381), ({ const Value t167324 = S44_71224; ({ const Value t167325[] = {Value(5.0), Value(9.0)}; invoke(t167324, NM(126), SITE(104716), t167325, uint32_t(2)); }); }), made(SHAPE(181), {TX(1663)})}; invoke(t167322, NM(1131), SITE(104717), t167323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167326 = a2_71225; ({ const Value t167327[] = {TX(925), Value(1.6)}; invoke(t167326, NM(1131), SITE(104718), t167327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167328 = a2_71225; ({ const Value t167329[] = {TX(925), Value(1.6), made(SHAPE(272), {Value((-num(get(a2_71225, NM(370), SITE(104719)))))})}; invoke(t167328, NM(1131), SITE(104720), t167329, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167330 = a2_71225; ({ const Value t167331[] = {TX(1442), Value(2.5), made(SHAPE(181), {TX(1663)})}; invoke(t167330, NM(1131), SITE(104721), t167331, uint32_t(3)); }); })});
if (truthy(({ const Value t167332 = S44_71224; ({ const Value t167333[] = {Value(0.6)}; invoke(t167332, NM(124), SITE(104722), t167333, uint32_t(1)); }); }))) {
{
Value b_71226 = ({ const Value t167334 = S44_71224; ({ const Value t167335[] = {({ const Value t167336 = S44_71224; ({ const Value t167337[] = {TX(53), TX(1119), TX(1118), TX(1363)}; invoke(t167336, NM(1128), SITE(104723), t167337, uint32_t(4)); }); })}; invoke(t167334, NM(1129), SITE(104724), t167335, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167338 = b_71226; ({ const Value t167339[] = {add(get(S44_71224, NM(7), SITE(104725)), Value(1.0)), get(S44_71224, NM(493), SITE(104726))}; invoke(t167338, NM(1127), SITE(104727), t167339, uint32_t(2)); }); })});
(void)({ const double t167340 = 1.0; set(a2_71225, NM(370), Value(t167340), SITE(104728)); t167340; });
(void)(co_await Each{({ const Value t167341 = b_71226; ({ const Value t167342[] = {TX(497), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t167341, NM(1131), SITE(104729), t167342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167343 = S44_71224; ({ const Value t167344[] = {({ const Value t167345 = b_71226; ({ const Value t167346[] = {TX(925), Value(3.0), made(SHAPE(272), {({ const Value t167347 = S44_71224; ({ const Value t167348[] = {Value((-1.0)), Value(1.0)}; invoke(t167347, NM(1128), SITE(104730), t167348, uint32_t(2)); }); })})}; invoke(t167345, NM(1131), SITE(104731), t167346, uint32_t(3)); }); }), ({ const Value t167349 = a2_71225; ({ const Value t167350[] = {TX(1209), Value(3.0)}; invoke(t167349, NM(1131), SITE(104732), t167350, uint32_t(2)); }); })}; invoke(t167343, NM(292), SITE(104733), t167344, uint32_t(2)); }); })});
if (truthy(({ const Value t167351 = S44_71224; ({ const Value t167352[] = {Value(0.35)}; invoke(t167351, NM(124), SITE(104734), t167352, uint32_t(1)); }); }))) {
{
Value c2_71227 = ({ const Value t167353 = S44_71224; ({ const Value t167354[] = {TX(1131)}; invoke(t167353, NM(1129), SITE(104735), t167354, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167355 = c2_71227; ({ const Value t167356[] = {add(get(S44_71224, NM(7), SITE(104736)), Value(2.0)), get(S44_71224, NM(493), SITE(104737))}; invoke(t167355, NM(1127), SITE(104738), t167356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167357 = S44_71224; ({ const Value t167358[] = {({ const Value t167359 = c2_71227; ({ const Value t167360[] = {TX(925), Value(3.0), made(SHAPE(272), {Value((-num(get(b_71226, NM(370), SITE(104739)))))})}; invoke(t167359, NM(1131), SITE(104740), t167360, uint32_t(3)); }); }), ({ const Value t167361 = b_71226; ({ const Value t167362[] = {TX(1379), Value(3.0)}; invoke(t167361, NM(1131), SITE(104741), t167362, uint32_t(2)); }); })}; invoke(t167357, NM(292), SITE(104742), t167358, uint32_t(2)); }); })});
(void)({ const Value t167363 = S44_71224; ({ const Value t167364[] = {({ const Value t167365 = c2_71227; invoke(t167365, NM(143), SITE(104743), nullptr, uint32_t(0)); })}; invoke(t167363, NM(453), SITE(104744), t167364, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167366 = S44_71224; ({ const Value t167367[] = {({ const Value t167368 = a2_71225; ({ const Value t167369[] = {TX(1564), Value(1.6)}; invoke(t167368, NM(1131), SITE(104745), t167369, uint32_t(2)); }); }), ({ const Value t167370 = b_71226; ({ const Value t167371[] = {TX(1564), Value(1.6)}; invoke(t167370, NM(1131), SITE(104746), t167371, uint32_t(2)); }); })}; invoke(t167366, NM(292), SITE(104747), t167367, uint32_t(2)); }); })});
(void)({ const Value t167372 = S44_71224; ({ const Value t167373[] = {({ const Value t167374 = b_71226; invoke(t167374, NM(143), SITE(104748), nullptr, uint32_t(0)); })}; invoke(t167372, NM(453), SITE(104749), t167373, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167375 = a2_71225; invoke(t167375, NM(143), SITE(104750), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 69425
Value w11473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(846), SITE(105685)), NM(1083), SITE(105686));
}
// home 69616
static Sleeper g11486(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71511 = c[0]; 
Value P15_71512 = get(get(self, NM(1083), SITE(105903)), NM(1136), SITE(105904)); Value R6_71513 = get(get(self, NM(1083), SITE(105905)), NM(673), SITE(105906));
(void)(co_await Each{({ const Value t168946 = self; ({ const Value t168947[] = {({ const Value t168948 = get(P15_71512, NM(1073), SITE(105907)); !t168948.none() ? t168948 : Value(0.0); }), get(G.Z2_2196, NM(621), SITE(105908)), o_71511}; invoke(t168946, NM(1127), SITE(105909), t168947, uint32_t(3)); }); })});
if (truthy(R6_71513)) {
{
(void)({ const Value t168949 = get(self, NM(846), SITE(105910)); ({ const Value t168950[] = {TX(1589), Value((-22.0)), self}; invoke(t168949, NM(1113), SITE(105911), t168950, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168951 = self; ({ const Value t168952[] = {get(get(R6_71513, NM(124), SITE(105912)), NM(473), SITE(105913)), add(get(G.IN_2056, NM(158), SITE(105914)), Value(0.1)), ({ Obj* t168953 = object(2); copyInto(t168953, o_71511); t168953->put(NM(664), Value(true)); Value{t168953}; })}; invoke(t168951, NM(1127), SITE(105915), t168952, uint32_t(3)); }); })});
}
}
(void)({ const bool t168954 = true; set(self, NM(1135), Value(t168954), SITE(105916)); t168954; });
co_return undefined;
}
Value w11486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 69858
static Sleeper g11514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_71614 = restArgs(c, 0); 
Value l_71615 = ({ const Value t169290 = gens_71614; ({ const Value t169291[] = {Value(function(w11515, "", 1, {self}, 2))}; invoke(t169290, NM(16), SITE(106175), t169291, uint32_t(1)); }); });
while (truthy(({ const Value t169292 = l_71615; ({ const Value t169293[] = {Value(function(w11516, "", 1, {}, 2))}; invoke(t169292, NM(73), SITE(106176), t169293, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70271
Value w11579(const Call& c) { (void)c;   const Value p_71794 = c.fn->held_()[0];  Value S44_71795 = c[0]; 
return ({ const bool t170000 = ({ Value t169997 = get(get(S44_71795, NM(1103), SITE(106866)), NM(80), SITE(106867)); equal(t169997, get(p_71794, NM(80), SITE(106868))); }); t170000 ? Value(t170000) : ({ const Value t169999 = get(p_71794, NM(1116), SITE(106869)); !truthy(t169999) ? t169999 : Value(({ Value t169998 = get(get(S44_71795, NM(1103), SITE(106870)), NM(1116), SITE(106871)); equal(t169998, get(p_71794, NM(1116), SITE(106872))); })); }); });
}
// covered 70330
Value w11597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71843 = c[0]; Value z_71844 = c[1]; Value half6_71845 = c[2]; 
Value E2_71846 = get(self, NM(287), SITE(106985));
if ((!truthy(E2_71846) || equal(get(get(self, NM(1136), SITE(106986)), NM(83), SITE(106987)), TX(55)))) {
return Value((truthy(({ const Value t170100 = ({ const Value t170099 = get(self, NM(1062), SITE(106995)); !truthy(t170099) ? t170099 : E2_71846; }); !truthy(t170100) ? t170100 : Value(less(z_71844, get(get(self, NM(1062), SITE(106996)), NM(493), SITE(106997)), 1)); })) ? (num(({ const Value t170097 = self; ({ const Value t170098[] = {x_71843, z_71844, half6_71845, get(get(self, NM(1062), SITE(106988)), NM(7), SITE(106989)), get(get(self, NM(1062), SITE(106990)), NM(493), SITE(106991)), Value((num(get(get(self, NM(1062), SITE(106992)), NM(85), SITE(106993))) / 2.0))}; invoke(t170097, NM(1499), SITE(106994), t170098, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_71847 = Value(0.0);
if (less(z_71844, Value(18.2), 1)) {
{ double q2_71848 = (-2.0);
for (; (q2_71848 < 3.0); (q2_71848 = (q2_71848 + 1.0))) {
(void)(c2_71847 = ({ const Value t170102[] = {c2_71847, ({ const Value t170103 = self; ({ const Value t170104[] = {x_71843, z_71844, half6_71845, Value((q2_71848 * 6.6)), Value(18.2), Value(0.5)}; invoke(t170103, NM(1499), SITE(106998), t170104, uint32_t(6)); }); })}; call(G.max9_2189, undefined, t170102, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t170105 = get(self, NM(1062), SITE(106999)); !truthy(t170105) ? t170105 : Value(less(z_71844, get(get(self, NM(1062), SITE(107000)), NM(493), SITE(107001)), 1)); }))) {
(void)(c2_71847 = ({ const Value t170106[] = {c2_71847, Value((0.6 * num(({ const Value t170107 = self; ({ const Value t170108[] = {x_71843, z_71844, half6_71845, get(get(self, NM(1062), SITE(107002)), NM(7), SITE(107003)), get(get(self, NM(1062), SITE(107004)), NM(493), SITE(107005)), Value(((num(get(get(self, NM(1062), SITE(107006)), NM(85), SITE(107007))) / 2.0) - 0.3))}; invoke(t170107, NM(1499), SITE(107008), t170108, uint32_t(6)); }); }))))}; call(G.max9_2189, undefined, t170106, uint32_t(2)); }));
}
return c2_71847;
}
// box 70727
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72226 = c[0]; Value a2_72227 = c[1]; Value x_72228 = c[2]; Value y_72229 = c[3]; Value m3_72230 = c[4]; Value t_72231 = c[5]; Value line10_72232 = c[6]; 
return ({ const Value t170719 = ({ const Value t170718[] = {K2_72226, a2_72227, x_72228, y_72229, m3_72230, line10_72232}; call(G.pen2_2212, undefined, t170718, uint32_t(6)); }); ({ const Value t170720[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t170721[] = {TX(885)}; call(t_72231, undefined, t170721, uint32_t(1)); })}; invoke(t170719, NM(476), SITE(107389), t170720, uint32_t(5)); }); });
}
// draw 71082
Value w11719(const Call& c) { (void)c;   const Value K2_72580 = c.fn->held_()[0]; const Value g_72581 = c.fn->held_()[1];   
return f1922(K2_72580, g_72581);
}
// jet 71374
Value w11726(const Call& c) { (void)c;     Value c2_72629 = c[0]; Value x_72630 = c[1]; Value y_72631 = c[2]; Value m3_72632 = c[3]; Value d_72633 = c[4]; Value o_72634 = c[5]; 
double k_72635 = Jmax(num(m3_72632), 0.55);
(void)({ const Value t171709 = c2_72629; invoke(t171709, NM(35), SITE(108069), nullptr, uint32_t(0)); });
(void)({ const Value t171710 = c2_72629; ({ const Value t171711[] = {x_72630, y_72631}; invoke(t171710, NM(187), SITE(108070), t171711, uint32_t(2)); }); });
(void)({ const Value t171712 = c2_72629; ({ const Value t171713[] = {Value((num(d_72633) * k_72635)), Value(k_72635)}; invoke(t171712, NM(188), SITE(108071), t171713, uint32_t(2)); }); });
(void)({ const Value t171716 = ({ const Value t171714 = o_72634; ({ const Value t171715[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t171714, NM(178), SITE(108072), t171715, uint32_t(1)); }); }); set(c2_72629, NM(27), t171716, SITE(108073)); t171716; });
(void)({ const Value t171717 = c2_72629; invoke(t171717, NM(119), SITE(108074), nullptr, uint32_t(0)); });
(void)({ const Value t171718 = c2_72629; ({ const Value t171719[] = {Value(8.0), Value(0.0)}; invoke(t171718, NM(326), SITE(108075), t171719, uint32_t(2)); }); });
(void)({ const Value t171720 = c2_72629; ({ const Value t171721[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t171720, NM(327), SITE(108076), t171721, uint32_t(4)); }); });
(void)({ const Value t171722 = c2_72629; ({ const Value t171723[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t171722, NM(327), SITE(108077), t171723, uint32_t(4)); }); });
(void)({ const Value t171724 = c2_72629; ({ const Value t171725[] = {Value((-3.6)), Value((-0.8))}; invoke(t171724, NM(276), SITE(108078), t171725, uint32_t(2)); }); });
(void)({ const Value t171726 = c2_72629; ({ const Value t171727[] = {Value((-5.9)), Value((-3.1))}; invoke(t171726, NM(276), SITE(108079), t171727, uint32_t(2)); }); });
(void)({ const Value t171728 = c2_72629; ({ const Value t171729[] = {Value((-7.2)), Value((-3.1))}; invoke(t171728, NM(276), SITE(108080), t171729, uint32_t(2)); }); });
(void)({ const Value t171730 = c2_72629; ({ const Value t171731[] = {Value((-6.6)), Value((-0.6))}; invoke(t171730, NM(276), SITE(108081), t171731, uint32_t(2)); }); });
(void)({ const Value t171732 = c2_72629; ({ const Value t171733[] = {Value((-7.4)), Value((-0.5))}; invoke(t171732, NM(276), SITE(108082), t171733, uint32_t(2)); }); });
(void)({ const Value t171734 = c2_72629; ({ const Value t171735[] = {Value((-7.4)), Value(0.4)}; invoke(t171734, NM(276), SITE(108083), t171735, uint32_t(2)); }); });
(void)({ const Value t171736 = c2_72629; ({ const Value t171737[] = {Value((-1.0)), Value(0.9)}; invoke(t171736, NM(276), SITE(108084), t171737, uint32_t(2)); }); });
(void)({ const Value t171738 = c2_72629; ({ const Value t171739[] = {Value(2.6), Value(0.85)}; invoke(t171738, NM(276), SITE(108085), t171739, uint32_t(2)); }); });
(void)({ const Value t171740 = c2_72629; ({ const Value t171741[] = {Value(3.1), Value(0.4)}; invoke(t171740, NM(276), SITE(108086), t171741, uint32_t(2)); }); });
(void)({ const Value t171742 = c2_72629; invoke(t171742, NM(277), SITE(108087), nullptr, uint32_t(0)); });
(void)({ const Value t171743 = c2_72629; invoke(t171743, NM(204), SITE(108088), nullptr, uint32_t(0)); });
(void)({ const Value t171746 = ({ const Value t171744 = o_72634; ({ const Value t171745[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t171744, NM(178), SITE(108089), t171745, uint32_t(1)); }); }); set(c2_72629, NM(27), t171746, SITE(108090)); t171746; });
(void)({ const Value t171747 = c2_72629; invoke(t171747, NM(119), SITE(108091), nullptr, uint32_t(0)); });
(void)({ const Value t171748 = c2_72629; ({ const Value t171749[] = {Value(4.5), Value((-0.68))}; invoke(t171748, NM(326), SITE(108092), t171749, uint32_t(2)); }); });
(void)({ const Value t171750 = c2_72629; ({ const Value t171751[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t171750, NM(327), SITE(108093), t171751, uint32_t(4)); }); });
(void)({ const Value t171752 = c2_72629; invoke(t171752, NM(277), SITE(108094), nullptr, uint32_t(0)); });
(void)({ const Value t171753 = c2_72629; invoke(t171753, NM(204), SITE(108095), nullptr, uint32_t(0)); });
(void)({ const Value t171754 = c2_72629; invoke(t171754, NM(119), SITE(108096), nullptr, uint32_t(0)); });
(void)({ const Value t171755 = c2_72629; ({ const Value t171756[] = {Value(1.4), Value(0.1)}; invoke(t171755, NM(326), SITE(108097), t171756, uint32_t(2)); }); });
(void)({ const Value t171757 = c2_72629; ({ const Value t171758[] = {Value((-3.6)), Value(0.28)}; invoke(t171757, NM(276), SITE(108098), t171758, uint32_t(2)); }); });
(void)({ const Value t171759 = c2_72629; ({ const Value t171760[] = {Value((-3.8)), Value(0.1)}; invoke(t171759, NM(276), SITE(108099), t171760, uint32_t(2)); }); });
(void)({ const Value t171761 = c2_72629; invoke(t171761, NM(277), SITE(108100), nullptr, uint32_t(0)); });
(void)({ const Value t171762 = c2_72629; invoke(t171762, NM(204), SITE(108101), nullptr, uint32_t(0)); });
(void)({ const Value t171763 = c2_72629; invoke(t171763, NM(40), SITE(108102), nullptr, uint32_t(0)); });
return undefined;
}
// sack 72558
Value w11776(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2488;
}
// radio 72614
Value w11827(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_2446;
}
// function 73788
Value w11913(const Call& c) { (void)c;     const Value t173062 = listOf(c[0]); Value z_73505 = element(t173062, 0.0); Value gap3_73506 = element(t173062, 1.0); Value w_73507 = element(t173062, 2.0); Value h4_73508 = element(t173062, 3.0); 
return made(SHAPE(1832), {TX(12027), z_73505, gap3_73506, w_73507, h4_73508, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// frac2 76555
Value w12095(const Call& c) { (void)c;     Value x_74464 = c[0]; 
return Value((num(x_74464) - std::floor(num(x_74464))));
}
// rainAt 76672
Value w12103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74500 = c[0]; Value t_74501 = c[1]; 
Value W9_74502 = get(self, NM(997), SITE(111545)); double n3_74503 = Jround((num(X_74500) / 400.0)); Value m3_74504 = ({ const Value t176416 = self; Value t176415 = get(t176416, NM(57), SITE(111546)); if (!truthy(t176415)) { t176415 = construct(global(NM(679), SITE(111548)), nullptr, uint32_t(0)); set(t176416, NM(57), t176415, SITE(111547)); } t176415; }); Value v_74505 = ({ const Value t176417 = m3_74504; ({ const Value t176418[] = {Value(n3_74503)}; invoke(t176417, NM(75), SITE(111549), t176418, uint32_t(1)); }); });
if (truthy(({ const Value t176420 = v_74505; !truthy(t176420) ? t176420 : Value((({ Value t176419 = get(self, NM(502), SITE(111550)); (num(t176419) - num(element(v_74505, 2.0))); }) < 3.0)); }))) {
return v_74505;
}
Value o_74506 = ({ const Value t176421 = get(self, NM(4), SITE(111551)); ({ const Value t176422[] = {Value((n3_74503 * 400.0)), t_74501}; invoke(t176421, NM(81), SITE(111552), t176422, uint32_t(2)); }); });
if (less(get(m3_74504, NM(111), SITE(111553)), Value(160.0), 1)) {
(void)({ const Value t176423 = m3_74504; invoke(t176423, NM(530), SITE(111554), nullptr, uint32_t(0)); });
}
Value r4_74507 = listed({(((({ Value t176424 = get(o_74506, NM(757), SITE(111557)); !equal(t176424, ({ 0.0; undefined; })); }) && equal(get(W9_74502, NM(219), SITE(111558)), TX(3548))) && less(get(W9_74502, NM(125), SITE(111559)), Value(1.0), 3)) ? get(o_74506, NM(757), SITE(111555)) : get(o_74506, NM(489), SITE(111556))), get(o_74506, NM(533), SITE(111560)), get(self, NM(502), SITE(111561))});
(void)({ const Value t176425 = m3_74504; ({ const Value t176426[] = {Value(n3_74503), r4_74507}; invoke(t176425, NM(76), SITE(111562), t176426, uint32_t(2)); }); });
return r4_74507;
}
// function 77075
Value w12136(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_74840 = c.fn->held_()[0]; const Value x_74874 = c.fn->held_()[1]; const Value o_74871 = c.fn->held_()[2]; const double m3_74873 = num(c.fn->held_()[3]); const Value PY_74848 = c.fn->held_()[4]; const Value world_74849 = c.fn->held_()[5]; const Value z_74872 = c.fn->held_()[6];   
return ({ const Value t177112 = self; ({ const Value t177113[] = {K2_74840, add(x_74874, Value(((({ Value t177114 = get(o_74871, NM(370), SITE(112172)); (num(t177114) * num(get(o_74871, NM(85), SITE(112173)))); }) * 0.46) * m3_74873))), Value((num(x_74874) - ((({ Value t177115 = get(o_74871, NM(370), SITE(112174)); (num(t177115) * num(get(o_74871, NM(85), SITE(112175)))); }) * 0.46) * m3_74873))), ({ const Value t177116[] = {({ const Value t177117 = world_74849; ({ const Value t177118[] = {get(o_74871, NM(103), SITE(112176))}; invoke(t177117, NM(42), SITE(112177), t177118, uint32_t(1)); }); }), z_74872}; call(PY_74848, undefined, t177116, uint32_t(2)); }), Value(m3_74873)}; invoke(t177112, NM(397), SITE(112178), t177113, uint32_t(5)); }); });
}
// front 77177
Value w12144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74965 = c[0]; Value A3_74966 = c[1]; 
(void)({ const Value t177273 = self; ({ const Value t177274[] = {K2_74965}; invoke(t177273, NM(256), SITE(112310), t177274, uint32_t(1)); }); });
Value wipe3_74967 = get(get(K2_74965, NM(268), SITE(112311)), NM(180), SITE(112312));
if (truthy(({ const bool t177276 = ({ Value t177275 = get(get(K2_74965, NM(268), SITE(112313)), NM(83), SITE(112314)); !equal(t177275, ({ 0.0; undefined; })); }); !t177276 ? Value(t177276) : (truthy(wipe3_74967) ? get(wipe3_74967, NM(1127), SITE(112315)) : Value((!truthy(get(get(K2_74965, NM(501), SITE(112316)), NM(720), SITE(112317))) && less(get(get(K2_74965, NM(501), SITE(112318)), NM(489), SITE(112319)), Value(0.03), 1)))); }))) {
{
Value g_74989 = ({ const Value t177277 = self; ({ const Value t177278[] = {made(SHAPE(1866), {Value(true), get(get(K2_74965, NM(268), SITE(112320)), NM(83), SITE(112321))})}; invoke(t177277, NM(228), SITE(112322), t177278, uint32_t(1)); }); });
if (truthy(({ Value t177280; t177280 = ({ const Value t177281 = g_74989; if (t177281.none()) goto L177279; get(t177281, NM(4), SITE(112323)); }); L177279: t177280; }))) {
{
const Value t177282 = K2_74965; needObject(t177282); Value c3_74990 = get(t177282, NM(186), SITE(112324)); Value H7_74991 = get(get(self, NM(4), SITE(112325)), NM(42), SITE(112326));
(void)({ const Value t177283 = c3_74990; invoke(t177283, NM(35), SITE(112327), nullptr, uint32_t(0)); });
(void)({ const Value t177284 = c3_74990; ({ const Value t177285[] = {get(A3_74966, NM(1284), SITE(112328)), get(A3_74966, NM(1619), SITE(112329))}; invoke(t177284, NM(187), SITE(112330), t177285, uint32_t(2)); }); });
(void)({ const Value t177286 = c3_74990; ({ const Value t177287[] = {Value((-std::atan((({ Value t177290 = ({ const Value t177288[] = {add(get(K2_74965, NM(1062), SITE(112331)), Value(1.3))}; call(H7_74991, undefined, t177288, uint32_t(1)); }); (num(t177290) - num(({ const Value t177289[] = {Value((num(get(K2_74965, NM(1062), SITE(112332))) - 1.3))}; call(H7_74991, undefined, t177289, uint32_t(1)); }))); }) / 2.6))))}; invoke(t177286, NM(279), SITE(112333), t177287, uint32_t(1)); }); });
(void)({ const Value t177291 = get(self, NM(110), SITE(112334)); ({ const Value t177292[] = {K2_74965, get(g_74989, NM(4), SITE(112335)), get(A3_74966, NM(1062), SITE(112336)), (truthy(wipe3_74967) ? get(wipe3_74967, NM(81), SITE(112337)) : Value((0.5 + (0.5 * std::sin(({ Value t177295 = ({ const Value t177293 = get(self, NM(110), SITE(112338)); ({ const Value t177294[] = {get(K2_74965, NM(501), SITE(112339))}; invoke(t177293, NM(1039), SITE(112340), t177294, uint32_t(1)); }); }); (num(t177295) * G.TAU28_2389); })))))), (truthy(wipe3_74967) ? Value(1.0) : ({ const Value t177296[] = {get(get(K2_74965, NM(501), SITE(112341)), NM(489), SITE(112342)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t177296, uint32_t(3)); }))}; invoke(t177291, NM(3220), SITE(112343), t177292, uint32_t(5)); }); });
(void)({ const Value t177297 = c3_74990; invoke(t177297, NM(40), SITE(112344), nullptr, uint32_t(0)); });
}
}
}
}
const Value t177298 = K2_74965; needObject(t177298); Value c2_74968 = get(t177298, NM(186), SITE(112345)); Value box11_74969 = get(t177298, NM(476), SITE(112346)); Value t177299 = get(t177298, NM(4), SITE(112347)); if (t177299.undef()) t177299 = get(box11_74969, NM(4), SITE(112348)); Value w_74970 = t177299; Value right2_74971 = get(t177298, NM(595), SITE(112349)); Value css12_74972 = get(t177298, NM(555), SITE(112350)); Value mixc18_74973 = get(t177298, NM(556), SITE(112351)); Value L5_74974 = get(t177298, NM(207), SITE(112352)); Value here3_74975 = get(t177298, NM(501), SITE(112353)); Value f3_74976 = get(t177298, NM(116), SITE(112354)); Value dz_74977 = get(t177298, NM(587), SITE(112355)); Value time_74978 = get(t177298, NM(502), SITE(112356)); Value WHITE36_74979 = get(t177298, NM(1225), SITE(112357)); Value LAMP11_74980 = get(t177298, NM(1443), SITE(112358)); Value PX_74981 = get(t177298, NM(592), SITE(112359)); Value PY_74982 = get(t177298, NM(593), SITE(112360)); Value world_74983 = get(t177298, NM(500), SITE(112361)); Value bot_74984 = get(t177298, NM(591), SITE(112362)); Value yh_74985 = get(t177298, NM(856), SITE(112363)); Value h4_74986 = get(box11_74969, NM(140), SITE(112364)); Value W_2_74987 = get(box11_74969, NM(4), SITE(112365));
(void)({ w_74970; undefined; });
(void)({ const Value t177300 = self; ({ const Value t177301[] = {K2_74965, A3_74966}; invoke(t177300, NM(3231), SITE(112366), t177301, uint32_t(2)); }); });
Value V5_74988 = get(here3_74975, NM(531), SITE(112367));
if ((less(V5_74988, Value(1500.0), 0) && !truthy(get(here3_74975, NM(720), SITE(112368))))) {
{
Value k_74992 = ({ const Value t177302[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_74988)))))}; call(G.clamp4_264, undefined, t177302, uint32_t(1)); }); Value col_74993 = get(L5_74974, NM(579), SITE(112369));
Value g_74994 = ({ const Value t177303 = c2_74968; ({ const Value t177304[] = {get(box11_74969, NM(7), SITE(112370)), Value(0.0), right2_74971, Value(0.0)}; invoke(t177303, NM(301), SITE(112371), t177304, uint32_t(4)); }); });
Value near15_74995 = ({ const Value t177305[] = {Value((({ Value t177306 = get(A3_74966, NM(1284), SITE(112372)); (num(t177306) - num(get(box11_74969, NM(7), SITE(112373)))); }) / num(W_2_74987))), Value(0.1), Value(0.9)}; call(G.clamp4_264, undefined, t177305, uint32_t(3)); });
(void)({ const Value t177307 = g_74994; ({ const Value t177308[] = {Value(0.0), ({ const Value t177309[] = {col_74993, Value((0.62 * num(k_74992)))}; call(css12_74972, undefined, t177309, uint32_t(2)); })}; invoke(t177307, NM(45), SITE(112374), t177308, uint32_t(2)); }); });
(void)({ const Value t177310 = g_74994; ({ const Value t177311[] = {Value(Jmax(0.0, (num(near15_74995) - 0.22))), ({ const Value t177312[] = {col_74993, Value((0.3 * num(k_74992)))}; call(css12_74972, undefined, t177312, uint32_t(2)); })}; invoke(t177310, NM(45), SITE(112375), t177311, uint32_t(2)); }); });
(void)({ const Value t177313 = g_74994; ({ const Value t177314[] = {near15_74995, ({ const Value t177315[] = {col_74993, Value((0.16 * num(k_74992)))}; call(css12_74972, undefined, t177315, uint32_t(2)); })}; invoke(t177313, NM(45), SITE(112376), t177314, uint32_t(2)); }); });
(void)({ const Value t177316 = g_74994; ({ const Value t177317[] = {Value(Jmin(1.0, num(add(near15_74995, Value(0.28))))), ({ const Value t177318[] = {col_74993, Value((0.36 * num(k_74992)))}; call(css12_74972, undefined, t177318, uint32_t(2)); })}; invoke(t177316, NM(45), SITE(112377), t177317, uint32_t(2)); }); });
(void)({ const Value t177319 = g_74994; ({ const Value t177320[] = {Value(1.0), ({ const Value t177321[] = {col_74993, Value((0.74 * num(k_74992)))}; call(css12_74972, undefined, t177321, uint32_t(2)); })}; invoke(t177319, NM(45), SITE(112378), t177320, uint32_t(2)); }); });
(void)({ const Value t177322 = g_74994; set(c2_74968, NM(27), t177322, SITE(112379)); t177322; });
(void)({ const Value t177323 = c2_74968; ({ const Value t177324[] = {get(box11_74969, NM(7), SITE(112380)), get(box11_74969, NM(8), SITE(112381)), W_2_74987, h4_74986}; invoke(t177323, NM(46), SITE(112382), t177324, uint32_t(4)); }); });
if (less(get(here3_74975, NM(899), SITE(112383)), Value(0.05), 1)) {
{
Value y_74996 = ({ const Value t177325 = get(K2_74965, NM(591), SITE(112384)); !t177325.none() ? t177325 : add(get(box11_74969, NM(8), SITE(112385)), h4_74986); }); Value y02_74997 = ({ const Value t177326[] = {get(here3_74975, NM(42), SITE(112386)), Value(27.5)}; call(PY_74982, undefined, t177326, uint32_t(2)); });
(void)({ const Value t177330 = ({ const Value t177327[] = {({ const Value t177328 = L5_74974; ({ const Value t177329[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177328, NM(193), SITE(112387), t177329, uint32_t(1)); }); }), Value((0.34 * num(get(here3_74975, NM(899), SITE(112388)))))}; call(css12_74972, undefined, t177327, uint32_t(2)); }); set(c2_74968, NM(27), t177330, SITE(112389)); t177330; });
(void)({ const Value t177331 = c2_74968; ({ const Value t177332[] = {get(box11_74969, NM(7), SITE(112390)), y02_74997, W_2_74987, Value(Jmax(0.0, (num(add(get(box11_74969, NM(8), SITE(112391)), h4_74986)) - num(y02_74997))))}; invoke(t177331, NM(46), SITE(112392), t177332, uint32_t(4)); }); });
(void)({ y_74996; undefined; });
}
}
if ((less(get(here3_74975, NM(1246), SITE(112393)), Value(0.2), 1) || less(get(here3_74975, NM(534), SITE(112394)), Value(0.1), 1))) {
{
Value lump2_74998 = (less(get(here3_74975, NM(534), SITE(112397)), Value(0.1), 1) ? get(here3_74975, NM(534), SITE(112395)) : ({ const Value t177333[] = {get(here3_74975, NM(1246), SITE(112396)), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t177333, uint32_t(3)); })); Value col2_74999 = ({ const Value t177334[] = {get(L5_74974, NM(579), SITE(112398)), (less(get(here3_74975, NM(534), SITE(112400)), Value(0.1), 1) ? get(L5_74974, NM(13), SITE(112399)) : WHITE36_74979), Value((less(get(here3_74975, NM(534), SITE(112402)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_74974, NM(576), SITE(112401))))))}; call(mixc18_74973, undefined, t177334, uint32_t(3)); });
{ double i_75000 = 0.0;
for (; (i_75000 < 7.0); (i_75000 = (i_75000 + 1.0))) {
{
double G22_75001 = (80.0 + (50.0 * num(({ const Value t177336[] = {Value(26.0), Value(i_75000)}; call(G.hash_268, undefined, t177336, uint32_t(2)); })))); const Value t177341 = listOf(({ const Value t177337[] = {({ const Value t177338[] = {Value(22.0), Value(i_75000)}; call(G.hash_268, undefined, t177338, uint32_t(2)); }), Value(G22_75001), Value(({ Value t177340 = ({ Value t177339 = get(self, NM(103), SITE(112403)); add(t177339, Value((num(get(self, NM(1300), SITE(112404))) * 0.6))); }); (num(t177340) - (num(time_74978) * 0.4)); }))}; call(G.pass_2386, undefined, t177337, uint32_t(3)); })); Value d_75002 = element(t177341, 0.0); Value j_75003 = element(t177341, 1.0); double X_75004 = ((num(d_75002) - (G22_75001 / 2.0)) + 12.0); double z_75005 = (15.0 + (26.0 * num(({ const Value t177342[] = {Value(21.0), Value(i_75000), j_75003}; call(G.hash_268, undefined, t177342, uint32_t(3)); })))); double m3_75006 = (num(f3_74976) / num(add(Value(z_75005), dz_74977))); Value x_75007 = add(get(A3_74966, NM(1284), SITE(112405)), Value((X_75004 * m3_75006))); Value y_75008 = ({ const Value t177343[] = {({ Value t177345 = add(get(here3_74975, NM(42), SITE(112406)), Value(1.2)); add(t177345, Value((2.6 * num(({ const Value t177344[] = {Value(23.0), Value(i_75000), j_75003}; call(G.hash_268, undefined, t177344, uint32_t(3)); }))))); }), Value(z_75005)}; call(PY_74982, undefined, t177343, uint32_t(2)); });
(void)({ double t177348 = ((12.0 + (18.0 * num(({ const Value t177346[] = {Value(24.0), Value(i_75000), j_75003}; call(G.hash_268, undefined, t177346, uint32_t(3)); })))) * m3_75006); double t177349 = ((1.4 + (2.6 * num(({ const Value t177347[] = {Value(25.0), Value(i_75000), j_75003}; call(G.hash_268, undefined, t177347, uint32_t(3)); })))) * m3_75006); f2028(c2_74968, x_75007, y_75008, Value(t177348), Value(t177349), col2_74999, Value((0.3 * num(lump2_74998)))); });
}
} }
}
}
if (truthy(({ const Value t177350 = get(A3_74966, NM(197), SITE(112407)); !truthy(t177350) ? t177350 : Value(!truthy(get(K2_74965, NM(1590), SITE(112408)))); }))) {
{
Value x_75009 = ({ Value t177352 = get(A3_74966, NM(1284), SITE(112409)); add(t177352, Value(({ double t177351 = (num(get(A3_74966, NM(85), SITE(112410))) * 0.48); (t177351 * num(get(A3_74966, NM(1062), SITE(112411)))); }))); }); double y_75010 = ({ Value t177353 = get(A3_74966, NM(1619), SITE(112412)); (num(t177353) - (0.7 * num(get(A3_74966, NM(1062), SITE(112413))))); });
(void)({ Value t177355 = add(x_75009, Value((1.2 * num(get(A3_74966, NM(1062), SITE(112414)))))); double t177356 = (3.4 * num(get(A3_74966, NM(1062), SITE(112415)))); double t177357 = (1.8 * num(get(A3_74966, NM(1062), SITE(112416)))); f2028(c2_74968, t177355, Value(y_75010), Value(t177356), Value(t177357), LAMP11_74980, Value(({ double t177354 = (0.5 * num(k_74992)); (t177354 * (0.35 + (0.65 * num(get(L5_74974, NM(65), SITE(112417)))))); }))); });
for (Walk t177358(get(A3_74966, NM(1186), SITE(112418))); t177358.next();) { Value o_75011 = t177358.now();
if ((less(get(o_75011, NM(370), SITE(112419)), Value(0.0), 0) && !truthy(get(o_75011, NM(442), SITE(112420))))) {
{
Value z_75012 = ({ const Value t177359 = A3_74966; ({ const Value t177360[] = {o_75011}; invoke(t177359, NM(1517), SITE(112421), t177360, uint32_t(1)); }); }); double m3_75013 = (num(f3_74976) / num(add(z_75012, dz_74977)));
(void)({ Value t177367 = ({ const Value t177361[] = {Value(({ Value t177362 = get(o_75011, NM(103), SITE(112422)); (num(t177362) - (num(get(o_75011, NM(85), SITE(112423))) * 0.5)); })), z_75012}; call(PX_74981, undefined, t177361, uint32_t(2)); }); Value t177368 = ({ const Value t177363[] = {add(({ const Value t177364 = world_74983; ({ const Value t177365[] = {get(o_75011, NM(103), SITE(112424))}; invoke(t177364, NM(42), SITE(112425), t177365, uint32_t(1)); }); }), Value(0.7)), z_75012}; call(PY_74982, undefined, t177363, uint32_t(2)); }); f2028(c2_74968, t177367, t177368, Value((3.2 * m3_75013)), Value((2.0 * m3_75013)), LAMP11_74980, Value(({ double t177366 = (0.55 * num(k_74992)); (t177366 * (0.35 + (0.65 * num(get(L5_74974, NM(65), SITE(112426)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_74975, NM(720), SITE(112427)))) {
{
if (less(get(here3_74975, NM(489), SITE(112428)), Value(0.015), 1)) {
(void)({ const Value t177369 = self; ({ const Value t177370[] = {K2_74965, A3_74966}; invoke(t177369, NM(1982), SITE(112429), t177370, uint32_t(2)); }); });
}
if (less(get(here3_74975, NM(1368), SITE(112430)), Value(0.03), 1)) {
(void)({ const Value t177371 = self; ({ const Value t177372[] = {K2_74965, A3_74966}; invoke(t177371, NM(2909), SITE(112431), t177372, uint32_t(2)); }); });
}
if (less(get(here3_74975, NM(534), SITE(112432)), Value(0.06), 1)) {
(void)({ const Value t177373 = self; ({ const Value t177374[] = {K2_74965}; invoke(t177373, NM(3232), SITE(112433), t177374, uint32_t(1)); }); });
}
(void)({ const Value t177375 = self; ({ const Value t177376[] = {K2_74965, A3_74966}; invoke(t177375, NM(3233), SITE(112434), t177376, uint32_t(2)); }); });
}
}
return undefined;
}
// boxstand 77726
Value w12190(const Call& c) { (void)c;     Value p_75481 = c[0]; Value h4_75482 = c[1]; 
(void)({ const Value t178029 = p_75481; ({ const Value t178030[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75482}), listed({Value((-0.17)), h4_75482})}), TX(12076)}; invoke(t178029, NM(124), SITE(112909), t178030, uint32_t(2)); }); });
(void)({ const Value t178031 = p_75481; ({ const Value t178032[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75482) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75482) - 0.07))})}), TX(12077), Value(0.0)}; invoke(t178031, NM(124), SITE(112910), t178032, uint32_t(3)); }); });
(void)({ const Value t178033 = p_75481; ({ const Value t178034[] = {Value((-0.19)), Value((num(h4_75482) - 0.025)), Value(0.38), Value(0.025), TX(652), Value(1.0), Value(0.008)}; invoke(t178033, NM(61), SITE(112911), t178034, uint32_t(7)); }); });
return undefined;
}
// mug 78054
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value p_75578 = c[0]; Value t178412 = c[1]; if (t178412.undef()) t178412 = Value(object()); Value s2_75579 = t178412; 
(void)({ const Value t178413 = p_75578; ({ const Value t178414[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t178415 = get(s2_75579, NM(186), SITE(113109)); truthy(t178415) ? t178415 : TX(4165); }), Value(1.0), Value(0.008)}; invoke(t178413, NM(61), SITE(113110), t178414, uint32_t(7)); }); });
if (!equal(get(s2_75579, NM(2479), SITE(113111)), Value(0.0))) {
(void)({ const Value t178416 = p_75578; ({ const Value t178417[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178418 = get(s2_75579, NM(186), SITE(113112)); truthy(t178418) ? t178418 : TX(4165); }), Value(0.014)}; invoke(t178416, NM(275), SITE(113113), t178417, uint32_t(7)); }); });
}
if (truthy(get(s2_75579, NM(121), SITE(113114)))) {
{
(void)({ const Value t178419 = p_75578; ({ const Value t178420[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178421 = get(s2_75579, NM(186), SITE(113115)); truthy(t178421) ? t178421 : TX(4165); }), Value(0.014)}; invoke(t178419, NM(275), SITE(113116), t178420, uint32_t(7)); }); });
for (Walk t178422(listed({Value(0.017), Value(0.08)})); t178422.next();) { Value y_75580 = t178422.now();
{
(void)({ const Value t178423 = p_75578; ({ const Value t178424[] = {listed({listed({Value((-0.043)), y_75580}), listed({Value(0.05), y_75580})}), TX(461), Value(0.011)}; invoke(t178423, NM(117), SITE(113117), t178424, uint32_t(3)); }); });
(void)({ const Value t178425 = p_75578; ({ const Value t178426[] = {listed({listed({Value((-0.042)), add(y_75580, Value(0.002))}), listed({Value(0.05), add(y_75580, Value(0.002))})}), TX(4068), Value(0.005)}; invoke(t178425, NM(117), SITE(113118), t178426, uint32_t(3)); }); });
(void)({ const Value t178427 = p_75578; ({ const Value t178428[] = {Value((-0.014)), Value((num(y_75580) - 0.008)), Value(0.028), Value(0.016), TX(1864), Value(0.8)}; invoke(t178427, NM(61), SITE(113119), t178428, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75579, NM(2403), SITE(113120)))) {
(void)({ const Value t178429 = p_75578; ({ const Value t178430[] = {TX(12127), Value(0.0), Value(0.035), Value(0.03), G.RED8_2412}; invoke(t178429, NM(174), SITE(113121), t178430, uint32_t(5)); }); });
}
return undefined;
}
// constructor 79355
Value w12355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179358 = Value(array()); set(self, NM(117), t179358, SITE(113596)); t179358; });
(void)({ const Value t179359 = null; set(self, NM(174), t179359, SITE(113597)); t179359; });
(void)({ const Value t179360 = construct(global(NM(679), SITE(113598)), nullptr, uint32_t(0)); set(self, NM(3003), t179360, SITE(113599)); t179360; });
(void)({ const double t179361 = 0.0; set(self, NM(126), Value(t179361), SITE(113600)); t179361; });
(void)({ const Value t179363 = ({ const Value t179362[] = {Value(5370791.0)}; call(G.dice4_2522, undefined, t179362, uint32_t(1)); }); set(self, NM(1383), t179363, SITE(113601)); t179363; });
return self;
}
// function 79588
Value w12380(const Call& c) { (void)c;     Value v_76214 = c[0]; 
return Value((num(v_76214) * 0.9));
}
// lerp3 80722
Value w12418(const Call& c) { (void)c;     Value a2_76420 = c[0]; Value b_76421 = c[1]; Value t_76422 = c[2]; 
return listed({({ Value t180152 = element(a2_76420, 0.0); add(t180152, Value((({ Value t180151 = element(b_76421, 0.0); (num(t180151) - num(element(a2_76420, 0.0))); }) * num(t_76422)))); }), ({ Value t180154 = element(a2_76420, 1.0); add(t180154, Value((({ Value t180153 = element(b_76421, 1.0); (num(t180153) - num(element(a2_76420, 1.0))); }) * num(t_76422)))); }), ({ Value t180156 = element(a2_76420, 2.0); add(t180156, Value((({ Value t180155 = element(b_76421, 2.0); (num(t180155) - num(element(a2_76420, 2.0))); }) * num(t_76422)))); })});
}
// solid 81367
Value w12460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76636 = c[0]; 
Value w_76637 = get(self, NM(4), SITE(114459)); Value c2_76638 = ({ const Value t180669 = w_76637; ({ const Value t180670[] = {X_76636}; invoke(t180669, NM(480), SITE(114460), t180670, uint32_t(1)); }); }); double mid6_76639 = (num(({ Value t180671 = get(c2_76638, NM(486), SITE(114461)); add(t180671, get(c2_76638, NM(101), SITE(114462))); })) / 2.0); Value a2_76640 = get(({ const Value t180672 = w_76637; ({ const Value t180673[] = {Value((num(get(c2_76638, NM(486), SITE(114463))) - 1.0))}; invoke(t180672, NM(480), SITE(114464), t180673, uint32_t(1)); }); }), NM(199), SITE(114465)); Value b_76641 = get(({ const Value t180674 = w_76637; ({ const Value t180675[] = {add(get(c2_76638, NM(101), SITE(114466)), Value(1.0))}; invoke(t180674, NM(480), SITE(114467), t180675, uint32_t(1)); }); }), NM(199), SITE(114468));
return listed({a2_76640, b_76641, ({ const Value t180676[] = {X_76636, Value((mid6_76639 - 3000.0)), Value((mid6_76639 + 3000.0))}; call(G.ease_267, undefined, t180676, uint32_t(3)); })});
}
// threepeaks 87160
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77288 = c[0]; Value i_77289 = c[1]; Value T6_77290 = c[2]; 
Value g_77291 = ({ const Value t182115 = K2_77288; ({ const Value t182116[] = {Value(0.3), get(T6_77290, NM(302), SITE(115329)), Value(2.6)}; invoke(t182115, NM(34), SITE(115330), t182116, uint32_t(3)); }); }); Value P15_77292 = f477(K2_77288, T6_77290, made(SHAPE(1565), {g_77291, Value((less(({ const Value t182117 = T6_77290; ({ const Value t182118[] = {Value(1.0)}; invoke(t182117, NM(61), SITE(115331), t182118, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182119[] = {K2_77288, P15_77292, Value(330.0), Value(64.0), get(i_77289, NM(492), SITE(115332))}; call(G.scree_2708, undefined, t182119, uint32_t(5)); });
(void)({ const Value t182120[] = {K2_77288, P15_77292, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77289, NM(492), SITE(115333)), Value(1.0))}; call(G.tower2_2707, undefined, t182120, uint32_t(6)); });
(void)({ const Value t182121[] = {K2_77288, P15_77292, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77289, NM(492), SITE(115334)), Value(2.0))}; call(G.tower2_2707, undefined, t182121, uint32_t(6)); });
(void)({ const Value t182122[] = {K2_77288, P15_77292, Value(150.0), Value(150.0), Value(214.0), add(get(i_77289, NM(492), SITE(115335)), Value(3.0))}; call(G.tower2_2707, undefined, t182122, uint32_t(6)); });
(void)({ const Value t182123[] = {K2_77288, P15_77292, Value(40.0), Value(110.0), Value(252.0), add(get(i_77289, NM(492), SITE(115336)), Value(4.0))}; call(G.tower2_2707, undefined, t182123, uint32_t(6)); });
(void)({ const Value t182124[] = {K2_77288, P15_77292, Value(300.0), Value(34.0), add(get(i_77289, NM(492), SITE(115337)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182124, uint32_t(6)); });
return undefined;
}
// cliffabbey 87549
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77542 = c[0]; Value i_77543 = c[1]; Value T6_77544 = c[2]; 
Value g_77545 = ({ const Value t182859 = K2_77542; ({ const Value t182860[] = {Value(0.55), get(T6_77544, NM(302), SITE(115799))}; invoke(t182859, NM(34), SITE(115800), t182860, uint32_t(2)); }); }); Value P15_77546 = f477(K2_77542, T6_77544, made(SHAPE(1565), {g_77545, Value((less(({ const Value t182861 = T6_77544; ({ const Value t182862[] = {Value(1.0)}; invoke(t182861, NM(61), SITE(115801), t182862, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_77547 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_77550 = 0.0;
for (; (e_77550 <= 30.0); (e_77550 = (e_77550 + 1.0))) {
{
double u_77551 = (e_77550 / 30.0);
(void)({ const Value t182864 = l_77547; ({ const Value t182865[] = {listed({Value((((-140.0) + (280.0 * u_77551)) + (5.0 * (num(({ const Value t182866[] = {get(i_77543, NM(492), SITE(115802)), Value(e_77550), Value(5.0)}; call(G.hash_268, undefined, t182866, uint32_t(3)); })) - 0.5)))), Value(({ double t182869 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_77551))))) + (30.0 * num(({ const Value t182867[] = {get(i_77543, NM(492), SITE(115803)), Value(4.0), Value((u_77551 * 6.0))}; call(G.noise_269, undefined, t182867, uint32_t(3)); })))); (t182869 + (13.0 * (num(({ const Value t182868[] = {get(i_77543, NM(492), SITE(115804)), Value(e_77550)}; call(G.hash_268, undefined, t182868, uint32_t(2)); })) - 0.5))); }))})}; invoke(t182864, NM(2), SITE(115805), t182865, uint32_t(1)); }); });
}
} }
(void)({ const Value t182870 = l_77547; ({ const Value t182871[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t182870, NM(2), SITE(115806), t182871, uint32_t(1)); }); });
(void)({ const Value t182872 = P15_77546; ({ const Value t182873[] = {l_77547, ({ const Value t182874 = K2_77542; ({ const Value t182875[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t182874, NM(584), SITE(115807), t182875, uint32_t(2)); }); })}; invoke(t182872, NM(562), SITE(115808), t182873, uint32_t(2)); }); });
if (less(get(K2_77542, NM(613), SITE(115809)), Value(0.3), 1)) {
(void)({ const Value t182876[] = {K2_77542, P15_77546, ({ const Value t182877 = l_77547; ({ const Value t182878[] = {Value(2.0), Value((-2.0))}; invoke(t182877, NM(74), SITE(115810), t182878, uint32_t(2)); }); }), Value(function(w12585, "", 1, {i_77543, K2_77542}, 2))}; call(G.cap_1353, undefined, t182876, uint32_t(4)); });
}
Value v_77548 = Value(array());
{ double e_77553 = 0.0;
for (; (e_77553 < 16.0); (e_77553 = (e_77553 + 1.0))) {
{
double a2_77554 = ({ double t182881 = ((-110.0) + (e_77553 * 15.0)); (t182881 + (8.0 * num(({ const Value t182880[] = {get(i_77543, NM(492), SITE(115811)), Value(e_77553), Value(6.0)}; call(G.hash_268, undefined, t182880, uint32_t(3)); })))); }); double j_77555 = (Jround((((a2_77554 + 140.0) / 280.0) * 30.0)) + 1.0); double b_77556 = ({ double t182883 = (num(element(element(l_77547, j_77555), 1.0)) - 8.0); Jmin(t182883, (66.0 + (80.0 * num(({ const Value t182882[] = {get(i_77543, NM(492), SITE(115812)), Value(e_77553), Value(2.0)}; call(G.hash_268, undefined, t182882, uint32_t(3)); }))))); }); double d_77557 = (14.0 + (18.0 * num(({ const Value t182884[] = {get(i_77543, NM(492), SITE(115813)), Value(e_77553), Value(7.0)}; call(G.hash_268, undefined, t182884, uint32_t(3)); }))));
if ((((a2_77554 < (-58.0)) || (a2_77554 > 60.0)) || ((b_77556 - d_77557) > 78.0))) {
(void)({ const Value t182885 = v_77548; ({ const Value t182886[] = {listed({listed({Value(a2_77554), Value(b_77556)}), listed({Value((a2_77554 + 1.5)), Value((b_77556 - (d_77557 * 0.5)))}), listed({Value(((a2_77554 + (6.0 * num(({ const Value t182887[] = {get(i_77543, NM(492), SITE(115814)), Value(e_77553), Value(8.0)}; call(G.hash_268, undefined, t182887, uint32_t(3)); })))) - 1.0)), Value((b_77556 - d_77557))})})}; invoke(t182885, NM(2), SITE(115815), t182886, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182888 = P15_77546; ({ const Value t182889[] = {v_77548, ({ const Value t182890 = K2_77542; ({ const Value t182891[] = {G.BLACK3_1158, Value(0.28)}; invoke(t182890, NM(555), SITE(115816), t182891, uint32_t(2)); }); }), Value(0.8)}; invoke(t182888, NM(210), SITE(115817), t182889, uint32_t(3)); }); });
Value w_77549 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t182892 = P15_77546; ({ const Value t182893[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_77549}; invoke(t182892, NM(476), SITE(115818), t182893, uint32_t(5)); }); });
(void)({ const Value t182894 = P15_77546; ({ const Value t182895[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_77543, NM(492), SITE(115819))}; invoke(t182894, NM(569), SITE(115820), t182895, uint32_t(9)); }); });
(void)({ const Value t182896 = P15_77546; ({ const Value t182897[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t182898 = P15_77546; ({ const Value t182899[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t182898, NM(565), SITE(115821), t182899, uint32_t(1)); }); })}; invoke(t182896, NM(562), SITE(115822), t182897, uint32_t(2)); }); });
(void)({ const Value t182900[] = {P15_77546, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_77543, NM(492), SITE(115823)), Value(1.0), w_77549}; call(G.bell3_2706, undefined, t182900, uint32_t(8)); });
(void)({ const Value t182901 = P15_77546; ({ const Value t182902[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t182901, NM(562), SITE(115824), t182902, uint32_t(2)); }); });
(void)({ const Value t182903 = P15_77546; ({ const Value t182904[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t182903, NM(210), SITE(115825), t182904, uint32_t(3)); }); });
(void)({ const Value t182905 = P15_77546; ({ const Value t182906[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t182905, NM(567), SITE(115826), t182906, uint32_t(3)); }); });
{ double e_77558 = 0.0;
for (; (e_77558 < 14.0); (e_77558 = (e_77558 + 1.0))) {
(void)({ const Value t182908 = P15_77546; ({ const Value t182909[] = {Value(((-136.0) + (e_77558 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t182910 = T6_77544; ({ const Value t182911[] = {Value(8.0), Value(e_77558)}; invoke(t182910, NM(61), SITE(115827), t182911, uint32_t(2)); }); }))))), TX(537), Value(e_77558)}; invoke(t182908, NM(574), SITE(115828), t182909, uint32_t(5)); }); });
} }
return undefined;
}
// netboats 88711
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78156 = c[0]; Value q2_78157 = c[1]; Value T6_78158 = c[2]; 
Value P15_78159 = f477(K2_78156, T6_78158, undefined);
{ double e_78161 = 0.0;
for (; (e_78161 < 2.0); (e_78161 = (e_78161 + 1.0))) {
{
double a2_78162 = ((-5.0) + (e_78161 * 5.4)); Value c2_78163 = ({ Value t184141 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184141, Jmod(double(i32(num(({ double t184140 = e_78161; add(Value(t184140), get(q2_78157, NM(495), SITE(116629))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184142 = P15_78159; ({ const Value t184143[] = {listed({listed({Value((a2_78162 - 2.2)), Value(0.95)}), listed({Value((a2_78162 - 1.6)), Value(0.0)}), listed({Value((a2_78162 + 1.5)), Value(0.0)}), listed({Value((a2_78162 + 2.4)), Value(1.1)}), listed({Value((a2_78162 + 0.4)), Value(0.78)})}), c2_78163}; invoke(t184142, NM(562), SITE(116630), t184143, uint32_t(2)); }); });
(void)({ const Value t184144 = P15_78159; ({ const Value t184145[] = {listed({listed({listed({Value((a2_78162 - 2.1)), Value(0.82)}), listed({Value((a2_78162 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184144, NM(210), SITE(116631), t184145, uint32_t(3)); }); });
}
} }
(void)({ const Value t184146 = P15_78159; ({ const Value t184147[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184146, NM(210), SITE(116632), t184147, uint32_t(3)); }); });
Value l_78160 = Value(array());
{ double e_78164 = 0.0;
for (; (e_78164 <= 12.0); (e_78164 = (e_78164 + 1.0))) {
(void)({ const Value t184149 = l_78160; ({ const Value t184150[] = {listed({listed({Value((4.0 + (e_78164 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78164 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78164))))})})}; invoke(t184149, NM(2), SITE(116633), t184150, uint32_t(1)); }); });
} }
(void)({ const Value t184151 = P15_78159; ({ const Value t184152[] = {l_78160, ({ const Value t184153 = K2_78156; ({ const Value t184154[] = {({ const Value t184155 = get(K2_78156, NM(207), SITE(116634)); ({ const Value t184156[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184155, NM(193), SITE(116635), t184156, uint32_t(1)); }); }), Value(0.8)}; invoke(t184153, NM(555), SITE(116636), t184154, uint32_t(2)); }); }), Value(0.8)}; invoke(t184151, NM(210), SITE(116637), t184152, uint32_t(3)); }); });
if (truthy(({ const Value t184157[] = {K2_78156}; call(G.out4_2789, undefined, t184157, uint32_t(1)); }))) {
{
(void)({ const Value t184158[] = {K2_78156, q2_78157, Value(7.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(839)})}; call(G.one6_2792, undefined, t184158, uint32_t(4)); });
(void)({ const Value t184159 = K2_78156; ({ const Value t184160[] = {add(get(q2_78157, NM(103), SITE(116638)), Value(8.4)), get(q2_78157, NM(493), SITE(116639)), ({ const Value t184161[] = {K2_78156, get(q2_78157, NM(495), SITE(116640)), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t184161, uint32_t(3)); })}; invoke(t184159, NM(505), SITE(116641), t184160, uint32_t(3)); }); });
}
}
return undefined;
}
// box 89626
Value w12823(const Call& c) { (void)c; Value self = c.self;    Value a2_78537 = c[0]; Value b_78538 = c[1]; Value w_78539 = c[2]; Value h4_78540 = c[3]; Value f3_78541 = c[4]; Value s2_78542 = c[5]; 
(void)({ const Value t185031 = self; ({ const Value t185032[] = {listed({listed({a2_78537, b_78538}), listed({add(a2_78537, w_78539), b_78538}), listed({add(a2_78537, w_78539), add(b_78538, h4_78540)}), listed({a2_78537, add(b_78538, h4_78540)})}), f3_78541, s2_78542}; invoke(t185031, NM(562), SITE(117155), t185032, uint32_t(3)); }); });
return undefined;
}
// creosote 89827
Value w12852(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185293[] = {Value(6.0), Value(function(w12853, "", 1, {}, 2))}; call(G.set4_2830, undefined, t185293, uint32_t(2)); });
}
// function 90537
Value w12889(const Call& c) { (void)c;     Value a2_78937 = c[0]; 
return listed({listed({a2_78937, Value(0.0)}), listed({a2_78937, Value(2.6)})});
}
// d 90850
Value f12920(Value q2_79137, Value K2_79124, Value L5_79130) { 
return ({ const Value t186783 = K2_79124; ({ const Value t186784[] = {({ const Value t186785 = K2_79124; ({ const Value t186786[] = {({ const Value t186787 = L5_79130; ({ const Value t186788[] = {({ const Value t186789 = K2_79124; ({ const Value t186790[] = {q2_79137}; invoke(t186789, NM(1594), SITE(118194), t186790, uint32_t(1)); }); })}; invoke(t186787, NM(193), SITE(118195), t186788, uint32_t(1)); }); }), get(L5_79130, NM(104), SITE(118196)), Value((0.2 * num(get(L5_79130, NM(65), SITE(118197)))))}; invoke(t186785, NM(556), SITE(118198), t186786, uint32_t(3)); }); })}; invoke(t186783, NM(555), SITE(118199), t186784, uint32_t(1)); }); });
}
// slickrock 91466
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value X_79509 = c[0]; Value z_79510 = c[1]; Value base11_79511 = c[2]; Value k_79512 = c[3]; Value sd_79513 = c[4]; 
double off3_79514 = Jmax(0.0, (num(z_79510) - 36.0)); Value q2_79515 = ({ const Value t187757[] = {sd_79513, add(Value(1440.0), k_79512), Value((num(X_79509) / ((num(z_79510) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t187757, uint32_t(3)); }); Value R6_79516 = ({ const Value t187758[] = {sd_79513, add(Value(1430.0), k_79512), Value((num(X_79509) / ((num(z_79510) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t187758, uint32_t(3)); });
if (less(z_79510, Value(400.0), 0)) {
return Value(({ Value t187761 = ({ Value t187759 = add(base11_79511, Value((off3_79514 * (0.012 + (0.03 * num(R6_79516)))))); add(t187759, Value(((0.6 + (off3_79514 * 0.012)) * num(q2_79515)))); }); (num(t187761) - (1.6 * num(({ const Value t187760[] = {Value(off3_79514), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t187760, uint32_t(3)); })))); }));
}
Value H7_79517 = ({ const Value t187762 = element(G.WALL2_2889, z_79510); !t187762.none() ? t187762 : Value((less(z_79510, Value(700.0), 0) ? 17.0 : (less(z_79510, Value(1300.0), 0) ? 40.0 : (less(z_79510, Value(2600.0), 0) ? 92.0 : (less(z_79510, Value(5000.0), 0) ? 170.0 : (less(z_79510, Value(9000.0), 0) ? 260.0 : (less(z_79510, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79518 = ({ const Value t187763[] = {sd_79513, X_79509, z_79510}; call(G.mesa2_2888, undefined, t187763, uint32_t(3)); }); double up6_79519 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t187764[] = {sd_79513, add(Value(1764.0), k_79512), Value((num(X_79509) / ((num(z_79510) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t187764, uint32_t(3)); })))));
return ({ Value t187770 = ({ Value t187767 = ({ Value t187766 = ({ Value t187765 = add(base11_79511, Value((off3_79514 * 0.01))); add(t187765, Value((6.0 * num(R6_79516)))); }); add(t187766, Value((1.6 * num(q2_79515)))); }); add(t187767, Value(((num(H7_79517) * num(M7_79518)) * up6_79519))); }); add(t187770, Value((({ double t187769 = (num(H7_79517) * 0.12); (t187769 * Jmax(0.0, num(({ const Value t187768[] = {sd_79513, add(Value(1766.0), k_79512), Value((num(X_79509) / ((num(z_79510) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t187768, uint32_t(3)); })))); }) * num(M7_79518)))); });
}
// summer2 92326
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value e_79761 = c[0]; 
return ({ const bool t188124 = (less(get(e_79761, NM(614), SITE(119040)), Value(130.0), 1) && less(get(e_79761, NM(614), SITE(119041)), Value(270.0), 0)); !t188124 ? Value(t188124) : ({ const Value t188123[] = {e_79761}; call(G.dry_2939, undefined, t188123, uint32_t(1)); }); });
}
// R6 93463
Value w13126(const Call& c) { (void)c;   const Value a2_79986 = c.fn->held_()[0]; const Value up6_79989 = c.fn->held_()[1]; const Value k_79988 = c.fn->held_()[2]; const Value b_79987 = c.fn->held_()[3];  Value x_79992 = c[0]; Value y_79993 = c[1]; 
return listed({add(a2_79986, Value((({ double t188463 = (num(x_79992) * std::cos(num(up6_79989))); (t188463 - (num(y_79993) * std::sin(num(up6_79989)))); }) * num(k_79988)))), add(b_79987, Value((({ double t188464 = (num(x_79992) * std::sin(num(up6_79989))); (t188464 + (num(y_79993) * std::cos(num(up6_79989)))); }) * num(k_79988))))});
}
// function 93582
Value w13140(const Call& c) { (void)c;     Value p_80073 = c[0]; Value q2_80074 = c[1]; 
return Value(({ Value t188662 = element(q2_80074, 1.0); (num(t188662) - num(element(p_80073, 1.0))); }));
}
// h0 93836
double f13164(double k_80243, double on14_80236, Value t_80235) { 
return (on14_80236 * (7.0 + ({ double t189162 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80235) * 0.8) + (k_80243 * 0.42)))))); (t189162 * (0.5 + (0.5 * std::sin(((num(t_80235) * 0.27) + (k_80243 * 0.13)))))); })));
}
// function 94033
Value w13183(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80345 = c.fn->held_()[0];  Value __80350 = c[0]; Value e_80351 = c[1]; 
return listed({Value(((-30.0) + (num(e_80351) * 12.0))), ({ Value t189489 = listed({TX(186), TX(139), TX(187)}); element(t189489, Jmod(num(e_80351), 3.0)); }), ({ Value t189490 = G.PAINT_2988; element(t189490, Jmod(num(add(e_80351, get(i_80345, NM(492), SITE(119826)))), 7.0)); }), Value((truthy(double(i32(num(e_80351)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// openpit 94518
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80617 = c[0]; Value i_80618 = c[1]; Value T6_80619 = c[2]; 
Value P15_80620 = ({ const Value t190293[] = {K2_80617, T6_80619, made(SHAPE(1565), {({ const Value t190294 = K2_80617; ({ const Value t190295[] = {Value(0.3), get(T6_80619, NM(302), SITE(120326))}; invoke(t190294, NM(34), SITE(120327), t190295, uint32_t(2)); }); }), Value((less(({ const Value t190296 = T6_80619; ({ const Value t190297[] = {Value(1.0)}; invoke(t190296, NM(61), SITE(120328), t190297, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190293, uint32_t(3)); }); Value s2_80621 = get(i_80618, NM(492), SITE(120329)); double w_80622 = 520.0; double n3_80623 = 9.0; Value l_80624 = listed({listed({Value(((-w_80622) * 1.3)), Value((-190.0))})});
{ double e_80628 = 0.0;
for (; (e_80628 <= 22.0); (e_80628 = (e_80628 + 1.0))) {
{
double u_80629 = (e_80628 / 22.0);
(void)({ const Value t190299 = l_80624; ({ const Value t190300[] = {listed({Value(((-w_80622) + ((2.0 * w_80622) * u_80629))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_80629)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t190301[] = {s2_80621, Value(e_80628)}; call(G.hash_268, undefined, t190301, uint32_t(2)); }))))))})}; invoke(t190299, NM(2), SITE(120330), t190300, uint32_t(1)); }); });
}
} }
(void)({ const Value t190302 = l_80624; ({ const Value t190303[] = {listed({Value((w_80622 * 1.3)), Value((-190.0))})}; invoke(t190302, NM(2), SITE(120331), t190303, uint32_t(1)); }); });
(void)({ const Value t190304 = P15_80620; ({ const Value t190305[] = {l_80624, ({ const Value t190306 = K2_80617; ({ const Value t190307[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t190306, NM(584), SITE(120332), t190307, uint32_t(2)); }); })}; invoke(t190304, NM(562), SITE(120333), t190305, uint32_t(2)); }); });
(void)({ const Value t190308 = get(K2_80617, NM(186), SITE(120334)); invoke(t190308, NM(35), SITE(120335), nullptr, uint32_t(0)); });
(void)({ const Value t190309 = P15_80620; ({ const Value t190310[] = {l_80624}; invoke(t190309, NM(314), SITE(120336), t190310, uint32_t(1)); }); });
(void)({ const Value t190311 = get(K2_80617, NM(186), SITE(120337)); invoke(t190311, NM(121), SITE(120338), nullptr, uint32_t(0)); });
Value cut3_80625 = Value(array()); Value C7_80626 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_80630 = box(Value(0.0));
for (bool t190312 = false;; t190312 = true) { if (t190312) { e_80630 = box(e_80630->v); (e_80630->v = Value((num(e_80630->v) + 1.0)));
 } if (!less(e_80630->v, Value(n3_80623), 0)) break;
{
double u0_80631 = (num(e_80630->v) / n3_80623); double u1_80632 = (num(add(e_80630->v, Value(1.0))) / n3_80623);
(void)({ const Value t190313 = cut3_80625; ({ const Value t190314[] = {listed({Value(u0_80631), Value(u1_80632)})}; invoke(t190313, NM(2), SITE(120339), t190314, uint32_t(1)); }); });
double a2_80635 = f13224(u0_80631); double b_80636 = f13224(u1_80632);
(void)({ const Value t190315 = P15_80620; ({ const Value t190316[] = {listed({listed({Value(((-b_80636) + f13226(1.0, s2_80621, e_80630))), Value(f13225(u1_80632))}), listed({Value(((-b_80636) * 0.5)), Value(({ double t190317 = (f13225(u1_80632) + 7.0); (t190317 + f13226(2.0, s2_80621, e_80630)); }))}), listed({Value(0.0), Value((f13225(u1_80632) + 10.0))}), listed({Value((b_80636 * 0.5)), Value(({ double t190318 = (f13225(u1_80632) + 6.0); (t190318 + f13226(3.0, s2_80621, e_80630)); }))}), listed({Value((b_80636 + f13226(4.0, s2_80621, e_80630))), Value(f13225(u1_80632))}), listed({Value(a2_80635), Value(f13225(u0_80631))}), listed({Value((a2_80635 * 0.5)), Value((f13225(u0_80631) + 6.0))}), listed({Value(0.0), Value((f13225(u0_80631) + 9.0))}), listed({Value(((-a2_80635) * 0.5)), Value((f13225(u0_80631) + 6.0))}), listed({Value((-a2_80635)), Value(f13225(u0_80631))})}), ({ const Value t190319 = K2_80617; ({ const Value t190320[] = {({ const Value t190321 = element(C7_80626, e_80630->v); ({ const Value t190322[] = {Value(function(w13227, "", 1, {Value(reinterpret_cast<uint64_t>(e_80630), 0)}, 2))}; invoke(t190321, NM(16), SITE(120340), t190322, uint32_t(1)); }); }), Value(0.7)}; invoke(t190319, NM(584), SITE(120341), t190320, uint32_t(2)); }); }), Value(false)}; invoke(t190315, NM(562), SITE(120342), t190316, uint32_t(3)); }); });
(void)({ const Value t190323 = P15_80620; ({ const Value t190324[] = {listed({listed({listed({Value((-b_80636)), Value(f13225(u1_80632))}), listed({Value(((-b_80636) * 0.5)), Value((f13225(u1_80632) + 7.0))}), listed({Value(0.0), Value((f13225(u1_80632) + 10.0))}), listed({Value((b_80636 * 0.5)), Value((f13225(u1_80632) + 6.0))}), listed({Value(b_80636), Value(f13225(u1_80632))})})}), ({ const Value t190325 = K2_80617; ({ const Value t190326[] = {({ const Value t190327 = get(K2_80617, NM(207), SITE(120343)); ({ const Value t190328[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t190327, NM(193), SITE(120344), t190328, uint32_t(1)); }); }), Value(0.5)}; invoke(t190325, NM(555), SITE(120345), t190326, uint32_t(2)); }); }), Value(0.8)}; invoke(t190323, NM(210), SITE(120346), t190324, uint32_t(3)); }); });
}
} }
(void)({ const Value t190329 = P15_80620; ({ const Value t190330[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t190329, NM(215), SITE(120347), t190330, uint32_t(2)); }); });
(void)({ const Value t190331 = get(K2_80617, NM(186), SITE(120348)); invoke(t190331, NM(40), SITE(120349), nullptr, uint32_t(0)); });
(void)({ cut3_80625; undefined; });
double t_80627 = (num(get(K2_80617, NM(502), SITE(120350))) * 3.0);
{ double e_80642 = 0.0;
for (; (e_80642 < 5.0); (e_80642 = (e_80642 + 1.0))) {
{
double k_80643 = double(i32((2.0 + (e_80642 * 1.5))) | i32(0.0)); double W9_80644 = (60.0 + (210.0 * Jpow((k_80643 / n3_80623), 0.8))); double x_80645 = (Jmod((Jmod(({ double t190333 = (t_80627 * (truthy(double(i32(e_80642) & i32(1.0))) ? 1.0 : (-1.0))); (t190333 + (e_80642 * 170.0)); }), (2.0 * W9_80644)) + (2.0 * W9_80644)), (2.0 * W9_80644)) - W9_80644);
(void)({ const Value t190334 = P15_80620; ({ const Value t190335[] = {Value(x_80645), Value((((-40.0) + ((232.0 * k_80643) / n3_80623)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t190334, NM(476), SITE(120351), t190335, uint32_t(6)); }); });
(void)({ const Value t190336 = P15_80620; ({ const Value t190337[] = {Value((x_80645 + (truthy(double(i32(e_80642) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_80643) / n3_80623))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t190336, NM(133), SITE(120352), t190337, uint32_t(4)); }); });
}
} }
(void)({ const Value t190338 = P15_80620; ({ const Value t190339[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t190338, NM(133), SITE(120353), t190339, uint32_t(3)); }); });
(void)({ const Value t190340 = P15_80620; ({ const Value t190341[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t190340, NM(133), SITE(120354), t190341, uint32_t(3)); }); });
return undefined;
}
// flock 94939
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80929 = c[0]; Value q2_80930 = c[1]; Value k_80931 = c[2]; Value n3_80932 = c[3]; Value wide4_80933 = c[4]; Value t191075 = c[5]; if (t191075.undef()) t191075 = Value(object()); Value o_80934 = t191075; 
{ Box* e_80935 = box(Value(0.0));
for (bool t191076 = false;; t191076 = true) { if (t191076) { e_80935 = box(e_80935->v); (e_80935->v = Value((num(e_80935->v) + 1.0)));
 } if (!less(e_80935->v, n3_80932, 0)) break;
{
double t_80937 = ({ double t191078 = ({ Value t191077 = get(K2_80929, NM(502), SITE(120811)); (num(t191077) * (0.1 + (0.06 * num(f13279(1.0, q2_80930, e_80935))))); }); (t191078 + (num(f13279(2.0, q2_80930, e_80935)) * 9.0)); });
(void)({ const Value t191079 = K2_80929; ({ const Value t191080[] = {(truthy(({ const Value t191081 = get(o_80934, NM(177), SITE(120813)); !truthy(t191081) ? t191081 : e_80935->v; })) ? get(o_80934, NM(177), SITE(120812)) : k_80931), ({ Value t191083 = get(q2_80930, NM(103), SITE(120814)); add(t191083, Value(((((num(({ Value t191082 = add(e_80935->v, Value(0.5)); add(t191082, Value((0.6 * (num(f13279(3.0, q2_80930, e_80935)) - 0.5)))); })) / num(n3_80932)) - 0.5) * 2.0) * num(wide4_80933)))); }), get(q2_80930, NM(493), SITE(120815)), made(SHAPE(1960), {Value((less(f13279(4.0, q2_80930, e_80935), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_80934, NM(780), SITE(120816))) ? Value(0.0) : ({ const Value t191084[] = {Value(std::sin(t_80937)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t191084, uint32_t(3)); })), ({ double t191086 = ({ Value t191085 = get(K2_80929, NM(502), SITE(120817)); (num(t191085) * num(add(Value(1.0), f13279(5.0, q2_80930, e_80935)))); }); add(Value(t191086), e_80935->v); }), ({ Value t191090 = ({ const Value t191087 = get(o_80934, NM(1032), SITE(120818)); truthy(t191087) ? t191087 : listed({TX(489)}); }); element(t191090, double(i32(({ Value t191089 = f13279(6.0, q2_80930, e_80935); (num(t191089) * num(lengthOf(({ const Value t191088 = get(o_80934, NM(1032), SITE(120819)); truthy(t191088) ? t191088 : listed({Value(1.0)}); }), SITE(120820)))); })) | i32(0.0))); }), get(o_80934, NM(986), SITE(120821)), Value(({ Value t191092 = ({ const Value t191091 = get(o_80934, NM(152), SITE(120822)); truthy(t191091) ? t191091 : Value(1.0); }); (num(t191092) * (0.88 + (0.2 * num(f13279(7.0, q2_80930, e_80935))))); })), TX(12877), get(o_80934, NM(1056), SITE(120823))})}; invoke(t191079, NM(1152), SITE(120824), t191080, uint32_t(4)); }); });
}
} }
return undefined;
}
// mascots 95321
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81172 = c[0]; Value q2_81173 = c[1]; Value T6_81174 = c[2]; 
if (less(get(get(K2_81172, NM(501), SITE(121172)), NM(489), SITE(121173)), Value(0.3), 1)) {
return undefined;
}
Value P15_81175 = f477(K2_81172, T6_81174, undefined); Value c2_81176 = ({ Value t191622 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t191622, Jmod(std::fabs(num(get(q2_81173, NM(495), SITE(121174)))), 3.0)); });
(void)({ const Value t191623 = P15_81175; ({ const Value t191624[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81176}; invoke(t191623, NM(562), SITE(121175), t191624, uint32_t(2)); }); });
(void)({ const Value t191625 = P15_81175; ({ const Value t191626[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81176}; invoke(t191625, NM(349), SITE(121176), t191626, uint32_t(4)); }); });
(void)({ const Value t191627 = P15_81175; ({ const Value t191628[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81176}; invoke(t191627, NM(349), SITE(121177), t191628, uint32_t(4)); }); });
(void)({ const Value t191629 = P15_81175; ({ const Value t191630[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81176}; invoke(t191629, NM(349), SITE(121178), t191630, uint32_t(4)); }); });
(void)({ const Value t191631 = P15_81175; ({ const Value t191632[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t191631, NM(564), SITE(121179), t191632, uint32_t(6)); }); });
(void)({ const Value t191633 = P15_81175; ({ const Value t191634[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t191633, NM(349), SITE(121180), t191634, uint32_t(5)); }); });
(void)({ const Value t191635 = P15_81175; ({ const Value t191636[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t191635, NM(476), SITE(121181), t191636, uint32_t(5)); }); });
(void)({ const Value t191637 = P15_81175; ({ const Value t191638[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t191637, NM(476), SITE(121182), t191638, uint32_t(5)); }); });
(void)({ const Value t191639 = P15_81175; ({ const Value t191640[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t191639, NM(133), SITE(121183), t191640, uint32_t(6)); }); });
(void)({ const Value t191641 = P15_81175; ({ const Value t191642[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t191641, NM(133), SITE(121184), t191642, uint32_t(6)); }); });
(void)({ const Value t191643[] = {K2_81172, q2_81173, Value(0.0), made(SHAPE(1979), {Value(0.7), Value(1.0), TX(1413)})}; call(G.one7_3004, undefined, t191643, uint32_t(4)); });
(void)({ const Value t191644[] = {K2_81172, q2_81173, Value(3.2), made(SHAPE(298), {TX(1075), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191644, uint32_t(5)); });
return undefined;
}
// guardpost 95719
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81401 = c[0]; Value q2_81402 = c[1]; Value T6_81403 = c[2]; 
Value P15_81404 = f477(K2_81401, T6_81403, undefined);
(void)({ const Value t192236 = P15_81404; ({ const Value t192237[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t192236, NM(476), SITE(121531), t192237, uint32_t(5)); }); });
(void)({ const Value t192238 = P15_81404; ({ const Value t192239[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t192238, NM(476), SITE(121532), t192239, uint32_t(5)); }); });
(void)({ const Value t192240 = P15_81404; ({ const Value t192241[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81402, NM(495), SITE(121533)), made(SHAPE(513), {Value(1.0)})}; invoke(t192240, NM(569), SITE(121534), t192241, uint32_t(10)); }); });
(void)({ const Value t192242 = P15_81404; ({ const Value t192243[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81404, NM(190), SITE(121535)), Value(2.0)}; invoke(t192242, NM(210), SITE(121536), t192243, uint32_t(3)); }); });
{ double e_81406 = 0.0;
for (; (e_81406 < 7.0); (e_81406 = (e_81406 + 1.0))) {
(void)({ const Value t192245 = P15_81404; ({ const Value t192246[] = {Value((2.0 + (e_81406 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81406) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t192245, NM(476), SITE(121537), t192246, uint32_t(6)); }); });
} }
Value l_81405 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81407 = (-9.0);
for (; (a2_81407 <= (-2.0)); (void)(a2_81407 = (a2_81407 + 1.75))) {
(void)({ const Value t192248 = l_81405; ({ const Value t192249[] = {listed({listed({Value(a2_81407), Value(0.0)}), listed({Value(a2_81407), Value(2.2)}), listed({Value((a2_81407 - 0.3)), Value(2.5)})})}; invoke(t192248, NM(2), SITE(121538), t192249, uint32_t(1)); }); });
} }
(void)({ const Value t192250 = P15_81404; ({ const Value t192251[] = {l_81405, get(P15_81404, NM(190), SITE(121539)), Value(0.9)}; invoke(t192250, NM(210), SITE(121540), t192251, uint32_t(3)); }); });
(void)({ const Value t192252 = P15_81404; ({ const Value t192253[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t192252, NM(133), SITE(121541), t192253, uint32_t(4)); }); });
(void)({ const Value t192254[] = {K2_81401, q2_81402, Value(1.7), made(SHAPE(1973), {Value(1.0), TX(12943), TX(12943), Value(1.0), TX(12944)})}; call(G.one7_3004, undefined, t192254, uint32_t(4)); });
return undefined;
}
// cattletrail 96032
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81617 = c[0]; Value q2_81618 = c[1]; Value T6_81619 = c[2]; 
Value g_81620 = ({ const Value t192776[] = {K2_81617, Value(90.0), Value(1.1), Value((num(({ const Value t192777 = T6_81619; ({ const Value t192778[] = {Value(1.0)}; invoke(t192777, NM(61), SITE(121872), t192778, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192776, uint32_t(4)); }); Value d_81621 = ({ const Value t192779 = get(g_81620, NM(370), SITE(121873)); truthy(t192779) ? t192779 : Value(1.0); });
{ double e_81622 = 0.0;
for (; (e_81622 < 11.0); (e_81622 = (e_81622 + 1.0))) {
(void)({ const Value t192781 = K2_81617; ({ const Value t192782[] = {(less(({ const Value t192783[] = {get(q2_81618, NM(495), SITE(121874)), Value(e_81622), Value(4.0)}; call(G.hash_268, undefined, t192783, uint32_t(3)); }), Value(0.2), 0) ? TX(2030) : TX(906)), Value(({ Value t192787 = ({ Value t192784 = get(q2_81618, NM(103), SITE(121875)); add(t192784, get(g_81620, NM(7), SITE(121876))); }); (num(t192787) - (num(d_81621) * num(({ double t192786 = (e_81622 * 2.5); add(Value(t192786), ({ const Value t192785[] = {get(q2_81618, NM(495), SITE(121877)), Value(e_81622)}; call(G.hash_268, undefined, t192785, uint32_t(2)); })); })))); })), ({ Value t192789 = get(q2_81618, NM(493), SITE(121878)); add(t192789, Value((2.2 * num(({ const Value t192788[] = {get(q2_81618, NM(495), SITE(121879)), Value(e_81622), Value(2.0)}; call(G.hash_268, undefined, t192788, uint32_t(3)); }))))); }), made(SHAPE(2009), {d_81621, Value(({ double t192790 = (num(get(K2_81617, NM(502), SITE(121880))) * 2.6); (t192790 + (e_81622 * 1.3)); })), ({ Value t192791 = listed({TX(1433), TX(12871), TX(1407), TX(12917)}); element(t192791, Jmod(e_81622, 4.0)); }), ((Jmod(e_81622, 4.0) == 1.0) ? TX(12540) : ({ 0.0; undefined; })), ({ Value t192792 = get(K2_81617, NM(502), SITE(121881)); add(t192792, Value(e_81622)); })})}; invoke(t192781, NM(1152), SITE(121882), t192782, uint32_t(4)); }); });
} }
(void)f2929(K2_81617, q2_81618, ({ Value t192793 = get(g_81620, NM(7), SITE(121883)); (num(t192793) - (num(d_81621) * 30.6)); }), d_81621, 1.1, T6_81619, MISSING);
(void)({ const Value t192794 = K2_81617; ({ const Value t192795[] = {TX(966), Value(({ Value t192797 = ({ Value t192796 = get(q2_81618, NM(103), SITE(121884)); add(t192796, get(g_81620, NM(7), SITE(121885))); }); (num(t192797) - (num(d_81621) * 28.0)); })), get(q2_81618, NM(493), SITE(121886)), made(SHAPE(1914), {d_81621, Value((num(get(K2_81617, NM(502), SITE(121887))) * 6.0)), TX(2306)})}; invoke(t192794, NM(1152), SITE(121888), t192795, uint32_t(4)); }); });
return undefined;
}
// word2 96152
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81705 = c[0]; Value P15_81706 = c[1]; Value t_81707 = c[2]; Value a2_81708 = c[3]; Value b_81709 = c[4]; Value h4_81710 = c[5]; Value col_81711 = c[6]; Value t192961 = c[7]; if (t192961.undef()) t192961 = Value(1.0); Value on14_81712 = t192961; 
return ({ const Value t192962[] = {K2_81705, P15_81706, t_81707, a2_81708, b_81709, h4_81710, col_81711, on14_81712}; call(G.neonText_2828, undefined, t192962, uint32_t(8)); });
}
// h4 97519
Value f13512(double n4_82271, Value s2_82266) { Globals& G = *now_; 
return ({ const Value t194301[] = {s2_82266, Value(n4_82271)}; call(G.hash_268, undefined, t194301, uint32_t(2)); });
}
// cheetah 98102
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82675 = c[0]; Value q2_82676 = c[1]; Value T6_82677 = c[2]; 
Value P15_82678 = ({ const Value t194840[] = {K2_82675, q2_82676, T6_82677}; call(G.straight3_3097, undefined, t194840, uint32_t(3)); });
(void)({ const Value t194841 = P15_82678; ({ const Value t194842[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t194843 = T6_82677; ({ const Value t194844[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t194843, NM(204), SITE(122992), t194844, uint32_t(1)); }); })}; invoke(t194841, NM(562), SITE(122993), t194842, uint32_t(2)); }); });
(void)({ const Value t194845 = K2_82675; ({ const Value t194846[] = {TX(13040), get(q2_82676, NM(103), SITE(122994)), get(q2_82676, NM(493), SITE(122995)), made(SHAPE(2037), {Value((less(({ const Value t194847 = T6_82677; ({ const Value t194848[] = {Value(3.0)}; invoke(t194847, NM(61), SITE(122996), t194848, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194849 = P15_82678; ({ const Value t194850[] = {Value(0.92)}; invoke(t194849, NM(560), SITE(122997), t194850, uint32_t(1)); }); }), Value((num(get(K2_82675, NM(502), SITE(122998))) * 0.7))})}; invoke(t194845, NM(1152), SITE(122999), t194846, uint32_t(4)); }); });
return undefined;
}
// camp 98441
Value w13667(const Call& c) { (void)c;     Value K2_82933 = c[0]; Value q2_82934 = c[1]; Value T6_82935 = c[2]; 
(void)({ Value t195707 = get(q2_82934, NM(103), SITE(123538)); Value t195708 = get(q2_82934, NM(493), SITE(123539)); f2992(K2_82933, t195707, t195708, get(q2_82934, NM(495), SITE(123540)), T6_82935); });
return undefined;
}
// sheepfold 98881
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83227 = c[0]; Value i_83228 = c[1]; Value T6_83229 = c[2]; 
if (!truthy(({ const Value t196542[] = {K2_83227, i_83228, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t196542, uint32_t(4)); }))) {
return undefined;
}
Value P15_83230 = ({ const Value t196543[] = {K2_83227, i_83228, T6_83229}; call(G.at9_3117, undefined, t196543, uint32_t(3)); }); Value s2_83231 = ({ const Value t196544 = T6_83229; ({ const Value t196545[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t196544, NM(559), SITE(124104), t196545, uint32_t(1)); }); });
(void)({ const Value t196546 = K2_83227; ({ const Value t196547[] = {made(SHAPE(2059), {get(i_83228, NM(103), SITE(124105)), add(get(i_83228, NM(493), SITE(124106)), Value(1.0)), get(i_83228, NM(492), SITE(124107)), get(T6_83229, NM(61), SITE(124108)), TX(1685)}), TX(1685), made(SHAPE(1544), {Value(9.0), Value(16.0)})}; invoke(t196546, NM(1570), SITE(124109), t196547, uint32_t(3)); }); });
Value l_83232 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83233 = 0.0;
for (; (e_83233 <= 22.0); (e_83233 = (e_83233 + 1.0))) {
(void)({ const Value t196549 = l_83232; ({ const Value t196550[] = {listed({Value(((-11.0) + e_83233)), Value((0.95 + (0.14 * num(({ const Value t196551[] = {get(i_83228, NM(492), SITE(124110)), Value(e_83233)}; call(G.hash_268, undefined, t196551, uint32_t(2)); })))))})}; invoke(t196549, NM(2), SITE(124111), t196550, uint32_t(1)); }); });
} }
(void)({ const Value t196552 = l_83232; ({ const Value t196553[] = {listed({Value(11.0), Value(0.0)})}; invoke(t196552, NM(2), SITE(124112), t196553, uint32_t(1)); }); });
(void)({ const Value t196554 = P15_83230; ({ const Value t196555[] = {l_83232, s2_83231}; invoke(t196554, NM(562), SITE(124113), t196555, uint32_t(2)); }); });
(void)({ const Value t196556 = P15_83230; ({ const Value t196557[] = {({ Arr* t196558 = array(2); t196558->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t196558, ({ const Value t196559 = global(NM(122), SITE(124114)); ({ const Value t196560[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13723, "", 2, {}, 2))}; invoke(t196559, NM(123), SITE(124115), t196560, uint32_t(2)); }); })); Value{t196558}; }), ({ const Value t196561[] = {K2_83227}; call(G.SKIRT_3114, undefined, t196561, uint32_t(1)); }), Value(0.7)}; invoke(t196556, NM(210), SITE(124116), t196557, uint32_t(3)); }); });
(void)({ const Value t196562[] = {K2_83227, P15_83230, get(T6_83229, NM(559), SITE(124117)), get(i_83228, NM(492), SITE(124118)), made(SHAPE(2060), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7656, undefined, t196562, uint32_t(5)); });
(void)({ const Value t196563 = K2_83227; ({ const Value t196564[] = {Value((num(get(i_83228, NM(103), SITE(124119))) - 13.0)), get(i_83228, NM(493), SITE(124120)), ({ Obj* t196565 = object(4); copyInto(t196565, ({ const Value t196566 = K2_83227; ({ const Value t196567[] = {Value(Jmod(num(get(i_83228, NM(492), SITE(124121))), 47.0))}; invoke(t196566, NM(631), SITE(124122), t196567, uint32_t(1)); }); })); t196565->put(NM(297), Value(2.0)); t196565->put(NM(469), TX(13084)); t196565->put(NM(84), TX(1389)); Value{t196565}; })}; invoke(t196563, NM(505), SITE(124123), t196564, uint32_t(3)); }); });
(void)({ const Value t196568 = K2_83227; ({ const Value t196569[] = {TX(966), Value((num(get(i_83228, NM(103), SITE(124124))) - 15.0)), get(i_83228, NM(493), SITE(124125)), made(SHAPE(1955), {Value(1.0), TX(13058), Value((num(get(K2_83227, NM(502), SITE(124126))) * 5.0))})}; invoke(t196568, NM(1152), SITE(124127), t196569, uint32_t(4)); }); });
return undefined;
}
// quivers 99251
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83454 = c[0]; Value i_83455 = c[1]; Value T6_83456 = c[2]; 
if (!truthy(({ const Value t197315[] = {K2_83454, i_83455, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197315, uint32_t(4)); }))) {
return undefined;
}
Value P15_83457 = ({ const Value t197316[] = {K2_83454, i_83455, T6_83456}; call(G.at9_3117, undefined, t197316, uint32_t(3)); }); Value l_83458 = Value(array());
{ double e_83459 = 0.0;
for (; (e_83459 < 11.0); (e_83459 = (e_83459 + 1.0))) {
{
bool big4_83460 = less(({ const Value t197318 = T6_83456; ({ const Value t197319[] = {Value((e_83459 + 50.0))}; invoke(t197318, NM(61), SITE(124657), t197319, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t197320 = l_83458; ({ const Value t197321[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t197324 = (e_83459 * 0.618); add(Value(t197324), ({ const Value t197322 = T6_83456; ({ const Value t197323[] = {Value(70.0)}; invoke(t197322, NM(61), SITE(124658), t197323, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_83460 ? (3.0 + (2.4 * num(({ const Value t197325 = T6_83456; ({ const Value t197326[] = {Value(e_83459)}; invoke(t197325, NM(61), SITE(124659), t197326, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t197327 = T6_83456; ({ const Value t197328[] = {Value(e_83459)}; invoke(t197327, NM(61), SITE(124660), t197328, uint32_t(1)); }); }))))))})}; invoke(t197320, NM(2), SITE(124661), t197321, uint32_t(1)); }); });
}
} }
(void)({ const Value t197329[] = {K2_83454, P15_83457, get(T6_83456, NM(559), SITE(124662)), l_83458, get(i_83455, NM(492), SITE(124663)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_3122, undefined, t197329, uint32_t(6)); });
{ double e_83461 = 0.0;
for (; (e_83461 < 8.0); (e_83461 = (e_83461 + 1.0))) {
(void)({ double t197338 = ({ double t197334 = ({ double t197331 = (num(get(i_83455, NM(103), SITE(124664))) - 30.0); (t197331 + (e_83461 * 8.4)); }); (t197334 + (3.0 * num(({ const Value t197332 = T6_83456; ({ const Value t197333[] = {Value((e_83461 + 20.0))}; invoke(t197332, NM(61), SITE(124665), t197333, uint32_t(1)); }); })))); }); double t197339 = (num(get(i_83455, NM(493), SITE(124666))) - 1.0); double t197340 = (4.5 + (3.0 * num(({ const Value t197335 = T6_83456; ({ const Value t197336[] = {Value((e_83461 + 30.0))}; invoke(t197335, NM(61), SITE(124667), t197336, uint32_t(1)); }); })))); Value t197341 = ({ Value t197337 = get(i_83455, NM(492), SITE(124668)); add(t197337, Value(e_83461)); }); f2980(K2_83454, TX(13098), Value(t197338), Value(t197339), Value(t197340), t197341, get(T6_83456, NM(559), SITE(124669)), undefined, undefined); });
} }
return undefined;
}
// function 100270
Value w13852(const Call& c) { (void)c;   const Value S44_83820 = c.fn->held_()[0];   
(void)f3045(S44_83820, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3045(S44_83820, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t198412 = S44_83820; ({ const Value t198413[] = {Value(2.4), made(SHAPE(2070), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t198412, NM(505), SITE(125324), t198413, uint32_t(2)); }); });
return undefined;
}
// foot4 101570
Value w13960(const Call& c) { (void)c;     Value K2_84278 = c[0]; Value X_84279 = c[1]; Value z_84280 = c[2]; 
return listed({({ const Value t199320 = K2_84278; ({ const Value t199321[] = {X_84279, z_84280}; invoke(t199320, NM(592), SITE(125764), t199321, uint32_t(2)); }); }), ({ Value t199328 = ({ const Value t199322 = K2_84278; ({ const Value t199323[] = {(less(z_84280, Value(52.0), 0) ? ({ const Value t199324 = get(K2_84278, NM(500), SITE(125765)); ({ const Value t199325[] = {X_84279}; invoke(t199324, NM(42), SITE(125766), t199325, uint32_t(1)); }); }) : ({ const Value t199326 = get(K2_84278, NM(104), SITE(125767)); ({ const Value t199327[] = {X_84279, z_84280}; invoke(t199326, NM(81), SITE(125768), t199327, uint32_t(2)); }); })), z_84280}; invoke(t199322, NM(593), SITE(125769), t199323, uint32_t(2)); }); }); add(t199328, Value((less(z_84280, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t199329 = get(K2_84278, NM(116), SITE(125770)); (num(t199329) / num(add(z_84280, get(K2_84278, NM(587), SITE(125771))))); }))});
}
// w 101693
double f13976(Value v_84404, double full_84364) { 
return (({ double t199582 = ({ double t199581 = (1.3 + (1.5 * num(v_84404))); (t199581 + (less(v_84404, Value(0.36), 1) ? 0.7 : 0.0)); }); (t199582 + (less(v_84404, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84364);
}
// sail2 102088
Value f13999(double a2_84685, double h4_84686, double w_84687, Value P15_84683, Value T6_84672, double m3_84682, Value css12_84675) { Globals& G = *now_; 
(void)({ const Value t200507 = P15_84683; ({ const Value t200508[] = {listed({listed({Value((a2_84685 - (w_84687 * 0.5))), Value(4.0)}), listed({Value((a2_84685 - (w_84687 * 0.62))), Value((h4_84686 * 0.6)), Value((a2_84685 - (w_84687 * 0.3))), Value(h4_84686)}), listed({Value((a2_84685 + (w_84687 * 0.2))), Value((h4_84686 + 1.6))}), listed({Value((a2_84685 + (w_84687 * 0.72))), Value((h4_84686 * 0.55)), Value((a2_84685 + (w_84687 * 0.52))), Value(4.2)})}), ({ const Value t200509 = T6_84672; ({ const Value t200510[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t200509, NM(559), SITE(126531), t200510, uint32_t(1)); }); })}; invoke(t200507, NM(747), SITE(126532), t200508, uint32_t(2)); }); });
if ((m3_84682 > 0.8)) {
(void)({ const Value t200511 = P15_84683; ({ const Value t200512[] = {({ const Value t200513 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t200514[] = {Value(function(w14000, "", 1, {Value(a2_84685), Value(w_84687), Value(h4_84686)}, 2))}; invoke(t200513, NM(16), SITE(126533), t200514, uint32_t(1)); }); }), ({ const Value t200515[] = {G.BLACK12_3166, Value(0.3)}; call(css12_84675, undefined, t200515, uint32_t(2)); }), Value(0.7)}; invoke(t200511, NM(210), SITE(126534), t200512, uint32_t(3)); }); });
}
return undefined;
}
// function 102090
Value w14000(const Call& c) { (void)c;   const double a2_84685 = num(c.fn->held_()[0]); const double w_84687 = num(c.fn->held_()[1]); const double h4_84686 = num(c.fn->held_()[2]);  Value u2_84688 = c[0]; 
return listed({listed({Value((a2_84685 - (w_84687 * 0.56))), Value((4.0 + ((h4_84686 - 4.0) * num(u2_84688))))}), listed({Value((a2_84685 + (w_84687 * 0.56))), Value((4.6 + ((h4_84686 - 4.0) * num(u2_84688))))})});
}
// walkers 102833
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85240 = c[0]; Value q2_85241 = c[1]; Value T6_85242 = c[2]; 
const Value t202108 = T6_85242; needObject(t202108); Value r4_85243 = get(t202108, NM(61), SITE(127655)); double dir_85244 = (less(({ const Value t202109[] = {Value(1.0)}; call(r4_85243, undefined, t202109, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85245 = (Jmod(({ double t202111 = (num(get(K2_85240, NM(502), SITE(127656))) * 1.1); (t202111 + (num(({ const Value t202110[] = {Value(2.0)}; call(r4_85243, undefined, t202110, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85246 = add(get(q2_85241, NM(103), SITE(127657)), Value((dir_85244 * u_85245))); const Value t202113 = listOf(({ const Value t202112[] = {K2_85240, X_85246, get(q2_85241, NM(493), SITE(127658))}; call(G.foot4_3225, undefined, t202112, uint32_t(3)); })); Value x_85247 = element(t202113, 0.0); Value y_85248 = element(t202113, 1.0); Value m3_85249 = element(t202113, 2.0); Value P15_85250 = ({ const Value t202114[] = {K2_85240, x_85247, y_85248, m3_85249, get(T6_85242, NM(190), SITE(127659)), Value(dir_85244)}; call(G.pen5_3174, undefined, t202114, uint32_t(6)); }); Value f3_85251 = get(T6_85242, NM(204), SITE(127660)); double k_85252 = double(i32((num(({ const Value t202115[] = {Value(6.0)}; call(r4_85243, undefined, t202115, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202116[] = {Value(3.0)}; call(r4_85243, undefined, t202116, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202117[] = {K2_85240, X_85246, get(q2_85241, NM(493), SITE(127661)), get(q2_85241, NM(495), SITE(127662)), made(SHAPE(1548), {Value((u_85245 * 4.2)), Value(dir_85244)})}; call(G.farmer_3227, undefined, t202117, uint32_t(5)); });
if (less(m3_85249, Value(3.0), 1)) {
{
double b_85253 = (0.05 * std::sin((u_85245 * 8.4)));
(void)({ const Value t202118 = P15_85250; ({ const Value t202119[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85253))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85253))})}), null, ({ const Value t202120[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85251, undefined, t202120, uint32_t(1)); })}; invoke(t202118, NM(747), SITE(127663), t202119, uint32_t(3)); }); });
for (Walk t202121(listed({Value((-1.1)), Value(1.1)})); t202121.next();) { Value a2_85254 = t202121.now();
{
(void)({ const Value t202122 = P15_85250; ({ const Value t202123[] = {listed({listed({listed({a2_85254, Value((1.34 + b_85253))}), listed({Value((num(a2_85254) - 0.26)), Value((0.5 + b_85253))})}), listed({listed({a2_85254, Value((1.34 + b_85253))}), listed({add(a2_85254, Value(0.26)), Value((0.5 + b_85253))})})}), get(T6_85242, NM(190), SITE(127664)), Value(0.7)}; invoke(t202122, NM(210), SITE(127665), t202123, uint32_t(3)); }); });
(void)({ const Value t202124 = P15_85250; ({ const Value t202125[] = {listed({listed({Value((num(a2_85254) - 0.34)), Value((0.5 + b_85253))}), listed({a2_85254, Value((0.2 + b_85253)), add(a2_85254, Value(0.34)), Value((0.5 + b_85253))})}), ({ const Value t202126[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85251, undefined, t202126, uint32_t(1)); })}; invoke(t202124, NM(747), SITE(127666), t202125, uint32_t(2)); }); });
(void)({ const Value t202127 = P15_85250; ({ const Value t202128[] = {({ const Value t202129[] = {Value(k_85252), a2_85254, Value((0.56 + b_85253)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t202129, uint32_t(7)); }), ({ const Value t202130[] = {({ Value t202131 = G.FRUIT3_3236; element(t202131, Jmod((k_85252 + (less(a2_85254, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85251, undefined, t202130, uint32_t(1)); })}; invoke(t202127, NM(562), SITE(127667), t202128, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202132 = K2_85240; ({ const Value t202133[] = {X_85246, get(q2_85241, NM(493), SITE(127668)), ({ Obj* t202134 = object(4); copyInto(t202134, ({ const Value t202135 = K2_85240; ({ const Value t202136[] = {get(q2_85241, NM(495), SITE(127669))}; invoke(t202135, NM(631), SITE(127670), t202136, uint32_t(1)); }); })); t202134->put(NM(496), Value((u_85245 * 4.2))); t202134->put(NM(370), Value(dir_85244)); t202134->put(NM(84), (less(({ const Value t202137[] = {Value(4.0)}; call(r4_85243, undefined, t202137, uint32_t(1)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t202134}; })}; invoke(t202132, NM(505), SITE(127671), t202133, uint32_t(3)); }); });
if (less(({ const Value t202138[] = {Value(5.0)}; call(r4_85243, undefined, t202138, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202139 = K2_85240; ({ const Value t202140[] = {Value((num(X_85246) - (dir_85244 * 0.7))), get(q2_85241, NM(493), SITE(127672)), ({ Obj* t202141 = object(4); copyInto(t202141, ({ const Value t202142 = K2_85240; ({ const Value t202143[] = {add(get(q2_85241, NM(495), SITE(127673)), Value(3.0))}; invoke(t202142, NM(631), SITE(127674), t202143, uint32_t(1)); }); })); t202141->put(NM(496), Value((u_85245 * 6.0))); t202141->put(NM(370), Value(dir_85244)); t202141->put(NM(152), Value(0.62)); Value{t202141}; })}; invoke(t202139, NM(505), SITE(127675), t202140, uint32_t(3)); }); });
}
if (less(get(get(K2_85240, NM(501), SITE(127676)), NM(489), SITE(127677)), Value(0.15), 1)) {
{
(void)({ const Value t202144 = P15_85250; ({ const Value t202145[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202146[] = {element(G.FRUIT3_3236, k_85252)}; call(f3_85251, undefined, t202146, uint32_t(1)); })}; invoke(t202144, NM(747), SITE(127678), t202145, uint32_t(2)); }); });
(void)({ const Value t202147 = P15_85250; ({ const Value t202148[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202147, NM(210), SITE(127679), t202148, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// coneAt 103315
Value w14091(const Call& c) { (void)c;     Value d_85375 = c[0]; Value h4_85376 = c[1]; Value n3_85377 = c[2]; 
return Value(({ double t202515 = (num(h4_85376) * (less(d_85375, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85375)))) : ({ double t202514 = std::exp(((-(num(d_85375) - 300.0)) / 1750.0)); (t202514 * (1.0 - (0.05 * num(n3_85377)))); }))); (t202515 - (num(h4_85376) * 0.05)); }));
}
// function 104169
Value w14119(const Call& c) { (void)c;     Value a2_85616 = c[0]; 
return listed({a2_85616, Value(4.4)});
}
// fishercots 105583
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86395 = c[0]; Value i_86396 = c[1]; Value T6_86397 = c[2]; 
const Value t205318 = T6_86397; needObject(t205318); Value r4_86398 = get(t205318, NM(61), SITE(129567)); Value P15_86399 = ({ const Value t205319[] = {K2_86395, T6_86397, ({ const Value t205320[] = {T6_86397}; call(G.flip2_3293, undefined, t205320, uint32_t(1)); })}; call(G.P02_3290, undefined, t205319, uint32_t(3)); }); Value w_86400 = ({ const Value t205321 = T6_86397; ({ const Value t205322[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205321, NM(559), SITE(129568), t205322, uint32_t(1)); }); }); Value th2_86401 = ({ const Value t205323 = T6_86397; ({ const Value t205324[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t205323, NM(559), SITE(129569), t205324, uint32_t(1)); }); });
{ double e_86402 = 0.0;
for (; (e_86402 < 5.0); (e_86402 = (e_86402 + 1.0))) {
{
double a2_86403 = ({ double t205327 = ((-26.0) + (e_86402 * 10.4)); (t205327 + (2.0 * num(({ const Value t205326[] = {Value(e_86402)}; call(r4_86398, undefined, t205326, uint32_t(1)); })))); }); double ww_86404 = (7.0 + (2.0 * num(({ const Value t205328[] = {Value((e_86402 + 10.0))}; call(r4_86398, undefined, t205328, uint32_t(1)); }))));
(void)({ const Value t205329 = P15_86399; ({ const Value t205330[] = {Value(a2_86403), Value(0.0), Value(ww_86404), Value(2.5), w_86400}; invoke(t205329, NM(476), SITE(129570), t205330, uint32_t(5)); }); });
(void)({ const Value t205331 = P15_86399; ({ const Value t205332[] = {listed({listed({Value((a2_86403 - 0.5)), Value(2.4)}), listed({Value((a2_86403 + 0.2)), Value(4.9)}), listed({Value(((a2_86403 + ww_86404) - 0.2)), Value(4.9)}), listed({Value(((a2_86403 + ww_86404) + 0.5)), Value(2.4)})}), th2_86401}; invoke(t205331, NM(562), SITE(129571), t205332, uint32_t(2)); }); });
(void)({ const Value t205333 = P15_86399; ({ const Value t205334[] = {Value((a2_86403 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_86400}; invoke(t205333, NM(476), SITE(129572), t205334, uint32_t(5)); }); });
(void)({ const Value t205335 = P15_86399; ({ const Value t205336[] = {Value((a2_86403 + (ww_86404 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t205337 = T6_86397; ({ const Value t205338[] = {({ Value t205340 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t205340, double(i32((num(({ const Value t205339[] = {Value((e_86402 + 20.0))}; call(r4_86398, undefined, t205339, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t205337, NM(559), SITE(129573), t205338, uint32_t(1)); }); })}; invoke(t205335, NM(476), SITE(129574), t205336, uint32_t(5)); }); });
(void)({ const Value t205341 = P15_86399; ({ const Value t205342[] = {Value((a2_86403 + (ww_86404 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205343[] = {K2_86395, ({ const Value t205344[] = {Value((e_86402 + 30.0))}; call(r4_86398, undefined, t205344, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205343, uint32_t(3)); })}; invoke(t205341, NM(476), SITE(129575), t205342, uint32_t(5)); }); });
(void)({ const Value t205345 = P15_86399; ({ const Value t205346[] = {Value((a2_86403 + (ww_86404 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205347[] = {K2_86395, ({ const Value t205348[] = {Value((e_86402 + 40.0))}; call(r4_86398, undefined, t205348, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205347, uint32_t(3)); })}; invoke(t205345, NM(476), SITE(129576), t205346, uint32_t(5)); }); });
}
} }
{ double e_86405 = 0.0;
for (; (e_86405 < 3.0); (e_86405 = (e_86405 + 1.0))) {
{
Value Q6_86406 = ({ const Value t205350[] = {K2_86395, ({ const Value t205351 = K2_86395; ({ const Value t205352[] = {Value(({ double t205353 = (num(get(i_86396, NM(103), SITE(129577))) - 14.0); (t205353 + (e_86405 * 13.0)); })), Value((num(get(i_86396, NM(493), SITE(129578))) - 4.0))}; invoke(t205351, NM(592), SITE(129579), t205352, uint32_t(2)); }); }), add(({ const Value t205354 = K2_86395; ({ const Value t205355[] = {({ const Value t205356 = get(K2_86395, NM(104), SITE(129580)); ({ const Value t205357[] = {Value(({ double t205358 = (num(get(i_86396, NM(103), SITE(129581))) - 14.0); (t205358 + (e_86405 * 13.0)); })), Value((num(get(i_86396, NM(493), SITE(129582))) - 4.0))}; invoke(t205356, NM(81), SITE(129583), t205357, uint32_t(2)); }); }), Value((num(get(i_86396, NM(493), SITE(129584))) - 4.0))}; invoke(t205354, NM(593), SITE(129585), t205355, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t205360 = get(K2_86395, NM(116), SITE(129586)); (num(t205360) / num(({ double t205359 = (num(get(i_86396, NM(493), SITE(129587))) - 4.0); add(Value(t205359), get(K2_86395, NM(587), SITE(129588))); }))); })), get(T6_86397, NM(49), SITE(129589)), Value((truthy(double(i32(e_86405) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205350, uint32_t(6)); });
(void)({ const Value t205361[] = {K2_86395, Q6_86406, Value(0.0), Value(5.4), ({ const Value t205362 = T6_86397; ({ const Value t205363[] = {({ Value t205364 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t205364, e_86405); })}; invoke(t205362, NM(559), SITE(129590), t205363, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t205361, uint32_t(5)); });
(void)({ const Value t205365 = Q6_86406; ({ const Value t205366[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_86400, Value(1.3)}; invoke(t205365, NM(210), SITE(129591), t205366, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 105978
Value w14262(const Call& c) { (void)c;   const Value K2_86686 = c.fn->held_()[0]; const Value i_86687 = c.fn->held_()[1];   
{ double e_86699 = 0.0;
for (; (e_86699 < 3.0); (e_86699 = (e_86699 + 1.0))) {
(void)({ const Value t206288 = K2_86686; ({ const Value t206289[] = {Value(({ double t206290 = (num(get(i_86687, NM(103), SITE(130089))) - 8.0); (t206290 + (e_86699 * 1.6)); })), Value((num(get(i_86687, NM(493), SITE(130090))) - 1.6)), ({ Obj* t206291 = object(3); copyInto(t206291, ({ const Value t206292 = K2_86686; ({ const Value t206293[] = {({ Value t206294 = get(i_86687, NM(492), SITE(130091)); add(t206294, Value(e_86699)); })}; invoke(t206292, NM(631), SITE(130092), t206293, uint32_t(1)); }); })); t206291->put(NM(361), ((e_86699 == 1.0) ? TX(1076) : TX(500))); t206291->put(NM(370), Value((truthy(double(i32(e_86699) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206291}; })}; invoke(t206288, NM(505), SITE(130093), t206289, uint32_t(3)); }); });
} }
return undefined;
}
// function 107819
Value w14390(const Call& c) { (void)c;   const Value S44_87249 = c.fn->held_()[0];  Value x_87251 = c[0]; Value e_87252 = c[1]; 
if (less(({ const Value t207598 = S44_87249; ({ const Value t207599[] = {add(Value(80.0), e_87252)}; invoke(t207598, NM(61), SITE(130903), t207599, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t207600 = S44_87249; ({ const Value t207601[] = {x_87251, made(SHAPE(2111), {Value((1.0 + (0.3 * num(e_87252)))), Value((less(({ const Value t207602 = S44_87249; ({ const Value t207603[] = {add(Value(84.0), e_87252)}; invoke(t207602, NM(61), SITE(130904), t207603, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t207604 = S44_87249; ({ const Value t207605[] = {add(Value(88.0), e_87252)}; invoke(t207604, NM(61), SITE(130905), t207605, uint32_t(1)); }); }), Value(0.8), 1) ? TX(498) : TX(500)), (less(({ const Value t207606 = S44_87249; ({ const Value t207607[] = {add(Value(92.0), e_87252)}; invoke(t207606, NM(61), SITE(130906), t207607, uint32_t(1)); }); }), Value(0.3), 0) ? TX(780) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87252)}; invoke(t207600, NM(505), SITE(130907), t207601, uint32_t(3)); }); });
}
return undefined;
}
// species 109030
Value w14502(const Call& c) { (void)c;     Value r4_87603 = c[0]; 
return (less(r4_87603, Value(0.4), 0) ? listed({TX(13321), Value(8.0), Value(12.0)}) : (less(r4_87603, Value(0.6), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87603, Value(0.8), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// q2 109934
Value f14569(double v_87963, double x_87959, double y_87960) { 
double b_87964 = (M_PI * (1.0 - (v_87963 / 6.0)));
return listed({Value((x_87959 + (std::cos(b_87964) * 5.4))), Value(((y_87960 + 6.6) + (std::sin(b_87964) * 4.0)))});
}
// dunes2 111630
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value X_89014 = c[0]; Value z_89015 = c[1]; Value base11_89016 = c[2]; Value k_89017 = c[3]; Value sd_89018 = c[4]; Value w_89019 = c[5]; Value land2_89020 = c[6]; 
(void)({ const Value t212532 = land2_89020; ({ const Value t212533[] = {X_89014, Value(1000000000.0), Value(0.0)}; invoke(t212532, NM(622), SITE(133903), t212533, uint32_t(3)); }); });
Value shore6_89021 = ({ const Value t212534[] = {land2_89020, X_89014, add(({ const Value t212535[] = {sd_89018, X_89014}; call(G.SHORE_3178, undefined, t212535, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3497, undefined, t212534, uint32_t(4)); }); Value n3_89022 = ({ const Value t212536[] = {sd_89018, k_89017, X_89014, z_89015}; call(G.roll4_3495, undefined, t212536, uint32_t(4)); });
if (less(z_89015, shore6_89021, 0)) {
{
double top3_89023 = ({ double t212546 = ({ double t212544 = (({ Value t212539 = ({ const Value t212537[] = {z_89015, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t212537, uint32_t(3)); }); (num(t212539) * (1.0 - num(({ const Value t212538[] = {z_89015, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t212538, uint32_t(3)); })))); }) * 3.4); (t212544 * num(({ const Value t212540[] = {({ Value t212543 = ({ const Value t212541[] = {sd_89018, Value(1625.0), Value((num(X_89014) / 95.0))}; call(G.noise_269, undefined, t212541, uint32_t(3)); }); add(t212543, Value((0.4 * num(({ const Value t212542[] = {sd_89018, Value(1626.0), Value((num(X_89014) / 31.0))}; call(G.noise_269, undefined, t212542, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t212540, uint32_t(3)); }))); }); (t212546 * (1.0 - (0.97 * num(({ const Value t212545[] = {w_89019, X_89014}; call(G.low5_3501, undefined, t212545, uint32_t(2)); }))))); });
return ({ Value t212551 = add(({ const Value t212547[] = {Value((num(base11_89016) - 0.5)), ({ const Value t212548[] = {Value(Jmax(2.2, (num(base11_89016) - 3.2))), Value(0.9), ({ const Value t212549[] = {z_89015, Value(66.0), shore6_89021}; call(G.ease_267, undefined, t212549, uint32_t(3)); })}; call(G.mix3_265, undefined, t212548, uint32_t(3)); }), ({ const Value t212550[] = {z_89015, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212550, uint32_t(3)); })}; call(G.mix3_265, undefined, t212547, uint32_t(3)); }), Value(top3_89023)); add(t212551, Value((0.2 * num(n3_89022)))); });
}
}
return Value(((less(z_89015, Value(5000.0), 1) && less(({ const Value t212552[] = {sd_89018, add(k_89017, Value(200.0)), Value((num(X_89014) / 3400.0))}; call(G.noise_269, undefined, t212552, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_89015))) : (-8.0)));
}
// posthouses 112587
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89340 = c[0]; Value i_89341 = c[1]; Value T6_89342 = c[2]; 
Value P15_89343 = ({ const Value t213502[] = {K2_89340, T6_89342}; call(G.P04_3484, undefined, t213502, uint32_t(2)); }); Value mat5_89344 = get(T6_89342, NM(559), SITE(134395)); Value pale2_89345 = ({ const Value t213503[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_89344, undefined, t213503, uint32_t(1)); });
{ Box* e_89346 = box(Value(0.0));
for (bool t213504 = false;; t213504 = true) { if (t213504) { e_89346 = box(e_89346->v); (e_89346->v = Value((num(e_89346->v) + 1.0)));
 } if (!less(e_89346->v, Value(5.0), 0)) break;
{
double a2_89348 = ((-46.0) + (num(e_89346->v) * 19.0)); double w_89349 = (11.0 + (3.0 * num(f14770(1.0, T6_89342, e_89346)))); Value wall6_89350 = ({ const Value t213505[] = {({ Value t213507 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t213507, Jmod(num(({ Value t213506 = get(i_89341, NM(492), SITE(134396)); add(t213506, Value((num(e_89346->v) * 5.0))); })), 6.0)); })}; call(mat5_89344, undefined, t213505, uint32_t(1)); }); Value roof6_89351 = ({ const Value t213508[] = {({ Value t213509 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t213509, double(i32((num(f14770(2.0, T6_89342, e_89346)) * 2.6)) | i32(0.0))); })}; call(mat5_89344, undefined, t213508, uint32_t(1)); }); bool three3_89352 = less(f14770(3.0, T6_89342, e_89346), Value(0.4), 0); double y02_89353 = 3.0;
(void)({ const Value t213510 = P15_89343; ({ const Value t213511[] = {({ const Value t213512[] = {P15_89343, Value((a2_89348 + 0.3)), Value(((a2_89348 + w_89349) - 0.3)), Value(4.0), Value(0.0), Value(y02_89353)}; call(G.rows__3524, undefined, t213512, uint32_t(6)); }), ({ const Value t213513[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_89344, undefined, t213513, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_89343, NM(302), SITE(134397))))))}; invoke(t213510, NM(210), SITE(134398), t213511, uint32_t(3)); }); });
if (less(f14770(4.0, T6_89342, e_89346), Value(0.7), 0)) {
(void)({ const Value t213514[] = {K2_89340, made(SHAPE(520), {({ Value t213515 = listed({TX(186), TX(265), TX(1735)}); element(t213515, double(i32((num(f14770(5.0, T6_89342, e_89346)) * 3.0)) | i32(0.0))); }), add(add(get(i_89341, NM(103), SITE(134399)), Value(a2_89348)), Value((w_89349 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t213516 = G.COATS5_3426; element(t213516, double(i32((num(f14770(6.0, T6_89342, e_89346)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_89341, NM(493), SITE(134400)), Value(function(w14771, "", 1, {K2_89340, i_89341}, 2))}; call(G.park_3425, undefined, t213514, uint32_t(4)); });
}
double h4_89354 = (three3_89352 ? 9.0 : 6.0);
(void)({ const Value t213517 = P15_89343; ({ const Value t213518[] = {Value(a2_89348), Value(y02_89353), Value(w_89349), Value(h4_89354), wall6_89350}; invoke(t213517, NM(476), SITE(134401), t213518, uint32_t(5)); }); });
(void)({ const Value t213519 = P15_89343; ({ const Value t213520[] = {listed({listed({Value((a2_89348 - 0.8)), Value(((y02_89353 + h4_89354) - 0.1))}), listed({Value((a2_89348 + (w_89349 * 0.28))), Value(((y02_89353 + h4_89354) + 2.6))}), listed({Value((a2_89348 + (w_89349 * 0.72))), Value(((y02_89353 + h4_89354) + 2.6))}), listed({Value(((a2_89348 + w_89349) + 0.8)), Value(((y02_89353 + h4_89354) - 0.1))})}), roof6_89351}; invoke(t213519, NM(562), SITE(134402), t213520, uint32_t(2)); }); });
if (less(f14770(7.0, T6_89342, e_89346), Value(0.6), 0)) {
{
(void)({ const Value t213521 = P15_89343; ({ const Value t213522[] = {Value((a2_89348 + (w_89349 * 0.34))), Value(((y02_89353 + h4_89354) + 1.8)), Value((w_89349 * 0.32)), Value(2.8), wall6_89350}; invoke(t213521, NM(476), SITE(134403), t213522, uint32_t(5)); }); });
(void)({ const Value t213523 = P15_89343; ({ const Value t213524[] = {Value((a2_89348 + (w_89349 * 0.37))), Value(((y02_89353 + h4_89354) + 2.4)), Value((w_89349 * 0.26)), Value(1.3), ({ const Value t213525[] = {K2_89340, f14770(8.0, T6_89342, e_89346)}; call(G.pane7_3173, undefined, t213525, uint32_t(2)); })}; invoke(t213523, NM(476), SITE(134404), t213524, uint32_t(5)); }); });
(void)({ const Value t213526 = P15_89343; ({ const Value t213527[] = {listed({listed({Value((a2_89348 + (w_89349 * 0.28))), Value(((y02_89353 + h4_89354) + 4.5))}), listed({Value((a2_89348 + (w_89349 * 0.5))), Value(((y02_89353 + h4_89354) + 6.2))}), listed({Value((a2_89348 + (w_89349 * 0.72))), Value(((y02_89353 + h4_89354) + 4.5))})}), roof6_89351}; invoke(t213526, NM(562), SITE(134405), t213527, uint32_t(2)); }); });
}
}
{ double f3_89357 = 0.0;
for (; (f3_89357 < (h4_89354 / 3.0)); (f3_89357 = (f3_89357 + 1.0))) {
{
double y_89358 = (y02_89353 + (f3_89357 * 3.0));
for (Walk t213529(listed({Value(0.1), Value(0.4), Value(0.7)})); t213529.next();) { Value u_89359 = t213529.now();
(void)({ const Value t213530 = P15_89343; ({ const Value t213531[] = {Value((a2_89348 + (w_89349 * num(u_89359)))), Value((y_89358 + 0.4)), Value((w_89349 * 0.18)), Value(1.9), ({ const Value t213532[] = {K2_89340, ({ const Value t213533[] = {get(i_89341, NM(492), SITE(134406)), Value(({ double t213534 = (num(e_89346->v) * 9.0); (t213534 + f3_89357); })), Value(double(i32((num(u_89359) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t213533, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213532, uint32_t(2)); })}; invoke(t213530, NM(476), SITE(134407), t213531, uint32_t(5)); }); });
}
(void)({ const Value t213535 = P15_89343; ({ const Value t213536[] = {Value((a2_89348 - 0.9)), Value((y_89358 - 0.1)), Value((w_89349 + 1.8)), Value(0.24), pale2_89345}; invoke(t213535, NM(476), SITE(134408), t213536, uint32_t(5)); }); });
(void)({ const Value t213537 = P15_89343; ({ const Value t213538[] = {({ Arr* t213539 = array(3); t213539->push(listed({listed({Value((a2_89348 - 0.8)), Value((y_89358 + 1.0))}), listed({Value(((a2_89348 + w_89349) + 0.8)), Value((y_89358 + 1.0))})})); spread(t213539, ({ const Value t213540[] = {P15_89343, Value((a2_89348 - 0.8)), Value(((a2_89348 + w_89349) + 0.8)), Value(4.0), Value(y_89358), Value((y_89358 + 2.7))}; call(G.rows__3524, undefined, t213540, uint32_t(6)); })); spread(t213539, (less(get(P15_89343, NM(302), SITE(134409)), Value(2.4), 1) ? ({ const Value t213541[] = {P15_89343, Value((a2_89348 - 0.8)), Value(((a2_89348 + w_89349) + 0.8)), Value(20.0), Value(y_89358), Value((y_89358 + 1.0))}; call(G.rows__3524, undefined, t213541, uint32_t(6)); }) : Value(array()))); Value{t213539}; }), pale2_89345, Value(1.0)}; invoke(t213537, NM(210), SITE(134410), t213538, uint32_t(3)); }); });
}
} }
(void)({ const Value t213542 = P15_89343; ({ const Value t213543[] = {listed({listed({listed({Value(((a2_89348 + w_89349) + 0.8)), Value(y02_89353)}), listed({Value(((a2_89348 + w_89349) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_89348 + w_89349) + 0.8)), Value((y02_89353 + 1.0))}), listed({Value(((a2_89348 + w_89349) + 4.0)), Value(1.0)})})}), pale2_89345, Value(1.3)}; invoke(t213542, NM(210), SITE(134411), t213543, uint32_t(3)); }); });
if (less(f14770(9.0, T6_89342, e_89346), Value(0.7), 0)) {
(void)({ double t213546 = (6.0 + (3.0 * num(f14770(10.0, T6_89342, e_89346)))); Value t213547 = ({ Value t213544 = get(i_89341, NM(492), SITE(134412)); add(t213544, e_89346->v); }); f3284(K2_89340, P15_89343, Value(((a2_89348 + w_89349) + 4.6)), Value(t213546), t213547, ({ const Value t213545[] = {G.LEAF2_3480}; call(mat5_89344, undefined, t213545, uint32_t(1)); }), TX(2247)); });
}
}
} }
return undefined;
}
// at 113855
Value w14903(const Call& c) { (void)c;   const Value K2_90200 = c.fn->held_()[0]; const Value z_90203 = c.fn->held_()[1];  Value Q6_90211 = c[0]; 
return listed({({ const Value t216178 = K2_90200; ({ const Value t216179[] = {Q6_90211, z_90203}; invoke(t216178, NM(592), SITE(135844), t216179, uint32_t(2)); }); }), ({ const Value t216180 = K2_90200; ({ const Value t216181[] = {({ const Value t216182 = get(K2_90200, NM(104), SITE(135845)); ({ const Value t216183[] = {Q6_90211, z_90203}; invoke(t216182, NM(81), SITE(135846), t216183, uint32_t(2)); }); }), z_90203}; invoke(t216180, NM(593), SITE(135847), t216181, uint32_t(2)); }); })});
}
// function 116262
Value w15129(const Call& c) { (void)c;     Value v_91107 = c[0]; 
return Value((num(v_91107) * 0.7));
}
// pumps 118971
Value w15274(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91573 = c[0]; Value w_91574 = c[1]; Value h4_91575 = c[2]; Value sd_91576 = c[3]; 
(void)({ const Value t218853[] = {B14_91573, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218853, uint32_t(3)); });
(void)({ const Value t218854 = B14_91573; ({ const Value t218855[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t218856 = B14_91573; ({ const Value t218857[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t218856, NM(220), SITE(137425), t218857, uint32_t(3)); }); }), Value(0.7)}; invoke(t218854, NM(476), SITE(137426), t218855, uint32_t(6)); }); });
for (Walk t218858(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t218858.next();) { Value x_91577 = t218858.now();
{
(void)({ const Value t218859 = B14_91573; ({ const Value t218860[] = {listed({listed({Value((num(x_91577) - 1.2)), Value(1.5)}), listed({Value((num(x_91577) - 1.2)), Value(2.6)}), listed({Value((num(x_91577) - 1.2)), Value(3.4), x_91577, Value(3.4)}), listed({add(x_91577, Value(1.2)), Value(3.4), add(x_91577, Value(1.2)), Value(2.6)}), listed({add(x_91577, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t218859, NM(562), SITE(137427), t218860, uint32_t(3)); }); });
(void)({ const Value t218861 = B14_91573; ({ const Value t218862[] = {x_91577, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t218861, NM(349), SITE(137428), t218862, uint32_t(5)); }); });
(void)({ const Value t218863 = B14_91573; ({ const Value t218864[] = {x_91577, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t218863, NM(349), SITE(137429), t218864, uint32_t(4)); }); });
(void)({ const Value t218865 = B14_91573; ({ const Value t218866[] = {listed({listed({x_91577, Value(3.4)}), listed({x_91577, Value(4.3)}), listed({add(x_91577, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t218865, NM(49), SITE(137430), t218866, uint32_t(3)); }); });
}
}
for (Walk t218867(listed({Value((-1.7)), Value(1.7)})); t218867.next();) { Value x_91578 = t218867.now();
(void)({ const Value t218868 = B14_91573; ({ const Value t218869[] = {listed({listed({x_91578, Value(1.5)}), listed({x_91578, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t218868, NM(49), SITE(137431), t218869, uint32_t(3)); }); });
}
(void)({ const Value t218870 = B14_91573; ({ const Value t218871[] = {TX(13629), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t218870, NM(39), SITE(137432), t218871, uint32_t(5)); }); });
(void)({ const Value t218872[] = {B14_91573, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3766, undefined, t218872, uint32_t(4)); });
(void)({ const Value t218873[] = {B14_91573, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218873, uint32_t(2)); });
(void)({ sd_91576; undefined; });
return undefined;
}
// function 121211
Value w15426(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92466 = c.fn->held_()[0];  Value v_92471 = c[0]; 
return ({ const Value t221354 = ({ const Value t221353[] = {K2_92466}; call(G.near6_3171, undefined, t221353, uint32_t(1)); }); ({ const Value t221355[] = {v_92471}; call(t221354, undefined, t221355, uint32_t(1)); }); });
}
// drivingrange 125016
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93643 = c[0]; Value i_93644 = c[1]; Value T6_93645 = c[2]; 
Value P15_93646 = ({ const Value t223535[] = {K2_93643, T6_93645}; call(G.at10_4012, undefined, t223535, uint32_t(2)); }); Value q2_93647 = get(T6_93645, NM(559), SITE(139966)); Value l_93648 = Value(array()); Value net5_93649 = Value(array());
{ double e_93650 = (-5.0);
for (; (e_93650 <= 5.0); (e_93650 = (e_93650 + 1.0))) {
(void)({ const Value t223537 = l_93648; ({ const Value t223538[] = {listed({listed({Value((e_93650 * 13.0)), Value(0.0)}), listed({Value((e_93650 * 13.0)), Value((28.0 - (({ double t223539 = (0.3 * e_93650); (t223539 * e_93650); }) * 0.4)))})})}; invoke(t223537, NM(2), SITE(139967), t223538, uint32_t(1)); }); });
} }
{ double y_93651 = 4.0;
for (; (y_93651 < 28.0); (void)(y_93651 = (y_93651 + 4.0))) {
(void)({ const Value t223541 = net5_93649; ({ const Value t223542[] = {listed({listed({Value((-65.0)), Value(y_93651)}), listed({Value(65.0), Value(y_93651)})})}; invoke(t223541, NM(2), SITE(139968), t223542, uint32_t(1)); }); });
} }
{ double e_93652 = (-20.0);
for (; (e_93652 <= 20.0); (e_93652 = (e_93652 + 1.0))) {
(void)({ const Value t223544 = net5_93649; ({ const Value t223545[] = {listed({listed({Value((e_93652 * 3.25)), Value(0.0)}), listed({Value((e_93652 * 3.25)), Value(27.4)})})}; invoke(t223544, NM(2), SITE(139969), t223545, uint32_t(1)); }); });
} }
(void)({ const Value t223546 = P15_93646; ({ const Value t223547[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t223548 = K2_93643; ({ const Value t223549[] = {({ const Value t223550 = K2_93643; ({ const Value t223551[] = {get(i_93644, NM(493), SITE(139970)), ({ const Value t223552 = get(K2_93643, NM(207), SITE(139971)); ({ const Value t223553[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t223552, NM(193), SITE(139972), t223553, uint32_t(1)); }); })}; invoke(t223550, NM(372), SITE(139973), t223551, uint32_t(2)); }); }), Value(0.28)}; invoke(t223548, NM(555), SITE(139974), t223549, uint32_t(2)); }); }), Value(false)}; invoke(t223546, NM(476), SITE(139975), t223547, uint32_t(6)); }); });
(void)({ const Value t223554 = P15_93646; ({ const Value t223555[] = {net5_93649, ({ const Value t223556 = K2_93643; ({ const Value t223557[] = {({ const Value t223558 = K2_93643; ({ const Value t223559[] = {get(i_93644, NM(493), SITE(139976)), ({ const Value t223560 = get(K2_93643, NM(207), SITE(139977)); ({ const Value t223561[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t223560, NM(193), SITE(139978), t223561, uint32_t(1)); }); })}; invoke(t223558, NM(372), SITE(139979), t223559, uint32_t(2)); }); }), Value(0.35)}; invoke(t223556, NM(555), SITE(139980), t223557, uint32_t(2)); }); }), Value(0.6)}; invoke(t223554, NM(210), SITE(139981), t223555, uint32_t(3)); }); });
(void)({ const Value t223562 = P15_93646; ({ const Value t223563[] = {l_93648, ({ const Value t223564[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_93647, undefined, t223564, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_93646, NM(302), SITE(139982))))))}; invoke(t223562, NM(210), SITE(139983), t223563, uint32_t(3)); }); });
(void)({ const Value t223565 = P15_93646; ({ const Value t223566[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t223567[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_93647, undefined, t223567, uint32_t(1)); })}; invoke(t223565, NM(476), SITE(139984), t223566, uint32_t(5)); }); });
(void)({ const Value t223568 = P15_93646; ({ const Value t223569[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t223570[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_93647, undefined, t223570, uint32_t(1)); }), Value(false)}; invoke(t223568, NM(476), SITE(139985), t223569, uint32_t(6)); }); });
(void)({ const Value t223571 = P15_93646; ({ const Value t223572[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t223573[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93647, undefined, t223573, uint32_t(1)); }), Value(false)}; invoke(t223571, NM(476), SITE(139986), t223572, uint32_t(6)); }); });
(void)({ const Value t223574 = P15_93646; ({ const Value t223575[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t223576[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93647, undefined, t223576, uint32_t(1)); }), Value(false)}; invoke(t223574, NM(476), SITE(139987), t223575, uint32_t(6)); }); });
(void)({ const Value t223577 = P15_93646; ({ const Value t223578[] = {TX(13693), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t223579[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_93647, undefined, t223579, uint32_t(1)); })}; invoke(t223577, NM(39), SITE(139988), t223578, uint32_t(5)); }); });
if (((less(({ const Value t223580[] = {K2_93643}; call(G.eve3_3904, undefined, t223580, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t223581[] = {K2_93643}; call(G.hourOf_3893, undefined, t223581, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t223582[] = {K2_93643}; call(G.hourOf_3893, undefined, t223582, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t223583(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t223583.next();) { Value a2_93653 = t223583.now();
(void)({ const Value t223584 = T6_93645; ({ const Value t223585[] = {({ const Value t223586 = P15_93646; ({ const Value t223587[] = {a2_93653}; invoke(t223586, NM(477), SITE(139989), t223587, uint32_t(1)); }); }), ({ const Value t223588 = P15_93646; ({ const Value t223589[] = {Value(9.0)}; invoke(t223588, NM(560), SITE(139990), t223589, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t223584, NM(66), SITE(139991), t223585, uint32_t(4)); }); });
}
}
return undefined;
}
// lovehotel 125098
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93706 = c[0]; Value i_93707 = c[1]; Value T6_93708 = c[2]; 
Value P15_93709 = ({ const Value t223734[] = {K2_93706, T6_93708}; call(G.at10_4012, undefined, t223734, uint32_t(2)); }); Value f3_93710 = ({ const Value t223735[] = {K2_93706}; call(G.near6_3171, undefined, t223735, uint32_t(1)); }); Value s2_93711 = get(i_93707, NM(492), SITE(140069)); Value q2_93712 = ({ Value t223737 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t223737, ({ const Value t223736[] = {s2_93711, Value(3.0)}; call(G.mod2_3958, undefined, t223736, uint32_t(2)); })); }); Value wall6_93713 = ({ const Value t223738[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_93710, undefined, t223738, uint32_t(1)); }); Value top3_93714 = ({ const Value t223739[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_93710, undefined, t223739, uint32_t(1)); });
(void)({ const Value t223740 = P15_93709; ({ const Value t223741[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_93713}; invoke(t223740, NM(476), SITE(140070), t223741, uint32_t(5)); }); });
(void)({ const Value t223742[] = {K2_93706, P15_93709, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_93711, made(SHAPE(618), {Value(0.34), Value(0.5)})}; call(G.panes4_3911, undefined, t223742, uint32_t(10)); });
for (Walk t223743(listed({Value((-13.0)), Value(13.0)})); t223743.next();) { Value x_93715 = t223743.now();
{
(void)({ const Value t223744 = P15_93709; ({ const Value t223745[] = {Value((num(x_93715) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_93713}; invoke(t223744, NM(476), SITE(140071), t223745, uint32_t(5)); }); });
(void)({ const Value t223746 = P15_93709; ({ const Value t223747[] = {listed({listed({Value((num(x_93715) - 3.0)), Value(17.0)}), listed({x_93715, Value(24.0)}), listed({add(x_93715, Value(3.0)), Value(17.0)})}), top3_93714}; invoke(t223746, NM(562), SITE(140072), t223747, uint32_t(2)); }); });
}
}
(void)({ const Value t223748 = P15_93709; ({ const Value t223749[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_93713}; invoke(t223748, NM(476), SITE(140073), t223749, uint32_t(5)); }); });
(void)({ const Value t223750 = P15_93709; ({ const Value t223751[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_93714}; invoke(t223750, NM(562), SITE(140074), t223751, uint32_t(2)); }); });
{ double e_93716 = 0.0;
for (; (e_93716 < 8.0); (e_93716 = (e_93716 + 1.0))) {
(void)({ const Value t223753 = P15_93709; ({ const Value t223754[] = {Value(((-12.0) + (e_93716 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_93713, Value(false)}; invoke(t223753, NM(476), SITE(140075), t223754, uint32_t(6)); }); });
} }
(void)({ const Value t223755[] = {K2_93706, P15_93709, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13697), q2_93712, Value(object())}; call(G.plate5_3910, undefined, t223755, uint32_t(9)); });
(void)({ const Value t223756[] = {K2_93706, P15_93709, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_93712, Value(1.4)}; call(G.tube6_3176, undefined, t223756, uint32_t(5)); });
return undefined;
}
// mast3 126075
Value w15741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94319 = c[0]; Value P15_94320 = c[1]; Value a2_94321 = c[2]; Value h4_94322 = c[3]; 
return ({ const Value t225451 = P15_94320; ({ const Value t225452[] = {listed({listed({listed({a2_94321, Value(0.0)}), listed({a2_94321, h4_94322})})}), ({ const Value t225454 = ({ const Value t225453[] = {K2_94319}; call(G.near6_3171, undefined, t225453, uint32_t(1)); }); ({ const Value t225455[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t225454, undefined, t225455, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94320, NM(302), SITE(140942))))))}; invoke(t225451, NM(210), SITE(140943), t225452, uint32_t(3)); }); });
}
// snowpoles 127023
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95023 = c[0]; Value q2_95024 = c[1]; Value T6_95025 = c[2]; 
Value P15_95026 = ({ const Value t227550[] = {K2_95023, T6_95025}; call(G.at11_4051, undefined, t227550, uint32_t(2)); }); Value f3_95027 = ({ const Value t227551[] = {K2_95023}; call(G.near6_3171, undefined, t227551, uint32_t(1)); });
for (Walk t227552(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t227552.next();) { Value a2_95028 = t227552.now();
{
(void)({ const Value t227553 = P15_95026; ({ const Value t227554[] = {listed({listed({listed({a2_95028, Value(0.0)}), listed({a2_95028, Value(4.6)})}), listed({listed({a2_95028, Value(4.5)}), listed({add(a2_95028, Value(0.7)), Value(4.5)})})}), ({ const Value t227555[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95027, undefined, t227555, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_95026, NM(302), SITE(142141))))))}; invoke(t227553, NM(210), SITE(142142), t227554, uint32_t(3)); }); });
for (Walk t227556(listed({Value(0.8), Value(2.0), Value(3.2)})); t227556.next();) { Value y_95029 = t227556.now();
(void)({ const Value t227557 = P15_95026; ({ const Value t227558[] = {Value((num(a2_95028) - 0.06)), y_95029, Value(0.12), Value(0.6), ({ const Value t227559[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95027, undefined, t227559, uint32_t(1)); }), Value(false)}; invoke(t227557, NM(476), SITE(142143), t227558, uint32_t(6)); }); });
}
(void)({ const Value t227560 = P15_95026; ({ const Value t227561[] = {listed({listed({add(a2_95028, Value(0.42)), Value(4.5)}), listed({add(a2_95028, Value(1.0)), Value(4.5)}), listed({add(a2_95028, Value(0.71)), Value(3.9)})}), ({ const Value t227562[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_95027, undefined, t227562, uint32_t(1)); })}; invoke(t227560, NM(562), SITE(142144), t227561, uint32_t(2)); }); });
}
}
return undefined;
}
// during 127515
Value w15892(const Call& c) { (void)c;     Value a2_95201 = c[0]; Value b_95202 = c[1]; Value t227963 = c[2]; if (t227963.undef()) t227963 = Value(function(w15893, "f3", 0, {}, 2)); Value f3_95203 = t227963; 
return Value(function(w15894, "", 1, {a2_95201, b_95202, f3_95203}, 2));
}
// hills3 127549
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value X_95252 = c[0]; Value z_95253 = c[1]; Value base11_95254 = c[2]; Value k_95255 = c[3]; Value sd_95256 = c[4]; Value w_95257 = c[5]; 
Value n3_95258 = ({ const Value t228008[] = {sd_95256, k_95255, X_95252, Value(((num(z_95253) * 0.4) + 180.0)), Value(((num(z_95253) * 0.15) + 60.0)), Value(((num(z_95253) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t228008, uint32_t(6)); }); double off3_95259 = Jmax(0.0, (num(z_95253) - 42.0)); Value r4_95260 = ({ const Value t228009[] = {sd_95256, add(k_95255, Value(100.0)), X_95252, Value(((num(z_95253) * 0.24) + 190.0))}; call(G.ribs2_4103, undefined, t228009, uint32_t(4)); }); Value view10_95261 = ({ const Value t228010[] = {w_95257, X_95252}; call(G.open6_4109, undefined, t228010, uint32_t(2)); }); double side8_95262 = ({ Value t228013 = ({ const Value t228011[] = {({ const Value t228012[] = {sd_95256, Value(610.0), Value((num(X_95252) / 900.0))}; call(G.noise_269, undefined, t228012, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t228011, uint32_t(3)); }); (num(t228013) * (1.0 - (0.95 * num(view10_95261)))); });
if (less(z_95253, Value(60.0), 0)) {
return add(base11_95254, Value(((off3_95259 * 0.06) * side8_95262)));
}
return ({ Value t228017 = ({ Value t228016 = add(base11_95254, Value((((side8_95262 * Jmin(off3_95259, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95260)))))); add(t228016, Value(({ double t228015 = (less(z_95253, Value(420.0), 1) ? ({ double t228014 = (60.0 + ((Jmin(num(z_95253), 6000.0) * 0.052) * num(r4_95260))); (t228014 + (less(z_95253, Value(8000.0), 1) ? (500.0 * num(r4_95260)) : 0.0)); }) : 0.0); (t228015 * (1.0 - (0.9 * num(view10_95261)))); }))); }); add(t228017, Value(((Jmin(off3_95259, 300.0) * 0.04) * num(n3_95258)))); });
}
// light3 129538
Value w16045(const Call& c) { (void)c;     Value side8_95819 = c[0]; Value up6_95820 = c[1]; Value on14_95821 = c[2]; Value soft9_95822 = c[3]; 
double v_95823 = ({ double t229041 = ((num(side8_95819) * num(up6_95820)) * 0.35); (t229041 - (num(on14_95821) * (truthy(soft9_95822) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_95823 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_95823) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_95823 / 0.25)))))));
}
// back6 130918
Value f16124(Value x_96293, Value W9_96282) { Globals& G = *now_; 
return ({ const Value t229769[] = {Value(18.6), Value(16.2), Value(({ double t229771 = (num(x_96293) - num(get(W9_96282, NM(6), SITE(143537)))); (t229771 / ({ Value t229770 = get(W9_96282, NM(390), SITE(143538)); (num(t229770) - num(get(W9_96282, NM(6), SITE(143539)))); })); }))}; call(G.mix3_265, undefined, t229769, uint32_t(3)); });
}
// dim7 131351
Value w16153(const Call& c) { (void)c;     Value c2_96432 = c[0]; Value k_96433 = c[1]; 
return ({ const Value t229893 = c2_96432; ({ const Value t229894[] = {Value(function(w16154, "", 1, {k_96433}, 2))}; invoke(t229893, NM(16), SITE(143584), t229894, uint32_t(1)); }); });
}
// blk 133448
Value f16311(Value X0_97482, Value X1_97483, double d0_97484, double d1_97485, double y02_97486, double y12_97487, Value c2_97488, Value top3_97489, Value K2_97463) { Globals& G = *now_; 
(void)({ const Value t231672 = K2_97463; ({ const Value t231673[] = {X0_97482, X1_97483, Value(y02_97486), Value(y12_97487), Value(d0_97484), ({ const Value t231674[] = {c2_97488, Value(0.92)}; call(G.dim10_4378, undefined, t231674, uint32_t(2)); })}; invoke(t231672, NM(621), SITE(144546), t231673, uint32_t(6)); }); });
(void)({ const Value t231675 = K2_97463; ({ const Value t231676[] = {X0_97482, Value(d0_97484), Value(d1_97485), Value(y02_97486), Value(y12_97487), ({ const Value t231677[] = {c2_97488, Value(0.74)}; call(G.dim10_4378, undefined, t231677, uint32_t(2)); })}; invoke(t231675, NM(271), SITE(144547), t231676, uint32_t(6)); }); });
if (truthy(top3_97489)) {
(void)({ const Value t231678 = K2_97463; ({ const Value t231679[] = {X0_97482, X1_97483, Value(d0_97484), Value(d1_97485), Value(y12_97487), Value(y12_97487), ({ const Value t231680[] = {c2_97488, Value(1.06)}; call(G.dim10_4378, undefined, t231680, uint32_t(2)); })}; invoke(t231678, NM(700), SITE(144548), t231679, uint32_t(7)); }); });
}
return undefined;
}
// line10 133456
Value f16313(Value X_97494, Value Y_97495, double d_97496, double y02_97497, double y12_97498, double sag_97499, double w_97500, Value c2_97501, Value K2_97463) { 
double m3_97502 = (num(add(X_97494, Y_97495)) / 2.0); double y_97503 = (((y02_97497 + y12_97498) / 2.0) - sag_97499);
(void)({ const Value t231686 = K2_97463; ({ const Value t231687[] = {X_97494, Value(y02_97497), Value(d_97496), Value(m3_97502), Value(y_97503), Value(d_97496), Value(w_97500), c2_97501}; invoke(t231686, NM(146), SITE(144551), t231687, uint32_t(8)); }); });
(void)({ const Value t231688 = K2_97463; ({ const Value t231689[] = {Value(m3_97502), Value(y_97503), Value(d_97496), Y_97495, Value(y12_97498), Value(d_97496), Value(w_97500), c2_97501}; invoke(t231688, NM(146), SITE(144552), t231689, uint32_t(8)); }); });
return undefined;
}
// function 134090
Value w16361(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value q2_97799 = c[0]; 
return ({ const Value t232786 = K2_97754; ({ const Value t232787[] = {q2_97799, Value(6.6), Value(3.2), Value(2.0)}; invoke(t232786, NM(3413), SITE(145084), t232787, uint32_t(4)); }); });
}
// build 134253
Value w16376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97843 = c[0]; Value X_97844 = c[1]; Value near15_97845 = c[2]; Value s2_97846 = c[3]; 
Value wallc_97847 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_97848 = get(K2_97843, NM(126), SITE(145132)); Value ZONES_97849 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_97851 = add(get(K2_97843, NM(586), SITE(145133)), Value(206.0));
(void)({ const Value t232886 = K2_97843; ({ const Value t232887[] = {Value(8.0), Value(function(w16378, "", 2, {end2_97851, K2_97843, wallc_97847, ZONES_97849}, 2))}; invoke(t232886, NM(1170), SITE(145134), t232887, uint32_t(2)); }); });
(void)({ const Value t232888 = K2_97843; ({ const Value t232889[] = {add(X_97844, Value(13.0)), Value(8.0)}; invoke(t232888, NM(81), SITE(145135), t232889, uint32_t(2)); }); });
(void)({ const Value t232890 = K2_97843; ({ const Value t232891[] = {Value(8.0), Value(function(w16379, "", 3, {end2_97851, K2_97843, wallc_97847}, 2))}; invoke(t232890, NM(1170), SITE(145136), t232891, uint32_t(2)); }); });
(void)({ const Value t232892 = K2_97843; ({ const Value t232893[] = {add(X_97844, Value(13.0)), Value(0.0)}; invoke(t232892, NM(81), SITE(145137), t232893, uint32_t(2)); }); });
{ double x_97869 = (num(X_97844) - 4.0);
for (; ({ double t232895 = x_97869; (t232895 < Jmin(num(add(X_97844, Value(30.0))), num(end2_97851))); }); (void)(x_97869 = (x_97869 + 8.5))) {
{
double e_97870 = ({ double t232896 = (x_97869 + 8.5); Jmin(t232896, num(add(X_97844, Value(30.0)))); });
(void)({ const Value t232897 = K2_97843; ({ const Value t232898[] = {Value(x_97869), Value(e_97870), Value(0.0), get(get(K2_97843, NM(1902), SITE(145138)), NM(565), SITE(145139)), Value(17.0), ({ const Value t232899[] = {wallc_97847, Value(0.92)}; call(G.dim10_4378, undefined, t232899, uint32_t(2)); })}; invoke(t232897, NM(621), SITE(145140), t232898, uint32_t(6)); }); });
(void)({ const Value t232900 = K2_97843; ({ const Value t232901[] = {Value(x_97869), Value(e_97870), Value(1.0), Value(1.5), Value(16.97), f16377(Value(x_97869), ZONES_97849)}; invoke(t232900, NM(621), SITE(145141), t232901, uint32_t(6)); }); });
}
} }
(void)({ const Value t232902 = K2_97843; ({ const Value t232903[] = {Value((num(X_97844) - 4.0)), add(X_97844, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t232902, NM(621), SITE(145142), t232903, uint32_t(6)); }); });
(void)({ const Value t232904 = K2_97843; ({ const Value t232905[] = {Value((num(X_97844) - 4.0)), add(X_97844, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t232904, NM(621), SITE(145143), t232905, uint32_t(6)); }); });
if (((Jmod(num(n3_97848), 2.0) == 0.0) && less(X_97844, end2_97851, 0))) {
(void)({ const Value t232906 = K2_97843; ({ const Value t232907[] = {TX(13868), add(X_97844, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16377(X_97844, ZONES_97849), made(SHAPE(2267), {Value(0.2)})}; invoke(t232906, NM(1900), SITE(145144), t232907, uint32_t(7)); }); });
}
if (truthy(({ const double t232908 = Jmod(num(n3_97848), 2.0); !truthy(t232908) ? Value(t232908) : Value(less(X_97844, end2_97851, 0)); }))) {
{
(void)({ const Value t232909 = K2_97843; ({ const Value t232910[] = {add(X_97844, Value(6.0)), Value(16.0)}; invoke(t232909, NM(81), SITE(145145), t232910, uint32_t(2)); }); });
(void)({ const Value t232911 = K2_97843; ({ const Value t232912[] = {add(X_97844, Value(5.0)), add(X_97844, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t232911, NM(476), SITE(145146), t232912, uint32_t(7)); }); });
(void)({ const Value t232913 = K2_97843; ({ const Value t232914[] = {add(X_97844, Value(5.1)), add(X_97844, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t232913, NM(476), SITE(145147), t232914, uint32_t(7)); }); });
(void)({ const Value t232915 = K2_97843; ({ const Value t232916[] = {add(X_97844, Value(5.1)), add(X_97844, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t232915, NM(621), SITE(145148), t232916, uint32_t(7)); }); });
(void)({ const Value t232917 = K2_97843; ({ const Value t232918[] = {TX(13869), add(X_97844, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4379, NM(613), SITE(145149)), made(SHAPE(229), {Value(2.0)})}; invoke(t232917, NM(1900), SITE(145150), t232918, uint32_t(7)); }); });
(void)({ const Value t232919 = get(K2_97843, NM(197), SITE(145151)); ({ const Value t232920[] = {made(SHAPE(717), {add(X_97844, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t232919, NM(2), SITE(145152), t232920, uint32_t(1)); }); });
}
}
double who3_97852 = (less(near15_97845, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t232921(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t232921.next();) { const Value t232922 = listOf(t232921.now()); Value d_97871 = element(t232922, 0.0); Value k_97872 = element(t232922, 1.0);
{ double x_97873 = (num(X_97844) - 3.0);
for (; ({ double t232924 = x_97873; less(Value(t232924), add(X_97844, Value(29.0)), 0); }); (void)(x_97873 = (x_97873 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_97873 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t232925 = x_97873; (t232925 > (num(end2_97851) - 4.0)); }))) {
continue;
}
Value h4_97874 = ({ const Value t232926 = K2_97843; invoke(t232926, NM(61), SITE(145153), nullptr, uint32_t(0)); }); Value h22_97875 = ({ const Value t232927 = K2_97843; invoke(t232927, NM(61), SITE(145154), nullptr, uint32_t(0)); });
if (((less(d_97871, Value(2.0), 0) && (x_97873 > (-46.0))) && (x_97873 < 74.0))) {
continue;
}
if (less(h4_97874, Value((who3_97852 * (truthy(k_97872) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t232928 = K2_97843; ({ const Value t232929[] = {Value(x_97873), d_97871, ({ const Value t232930[] = {({ Value t232931 = G.CARS3_4382; element(t232931, double(i32((num(h22_97875) * num(lengthOf(G.CARS3_4382, SITE(145155))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4378, undefined, t232930, uint32_t(2)); }), Value(Jmod((num(h22_97875) * 7.0), 1.0))}; invoke(t232928, NM(166), SITE(145156), t232929, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t232932 = K2_97843; ({ const Value t232933[] = {add(X_97844, Value(13.0)), Value(1.0)}; invoke(t232932, NM(81), SITE(145157), t232933, uint32_t(2)); }); });
if ((less(X_97844, Value((-45.0)), 1) && less(X_97844, Value(90.0), 0))) {
{
for (Walk t232934(((((num(X_97844) - 3.0) < 24.5) && less(add(X_97844, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_97844) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_97844) - 3.0), 24.5)), add(X_97844, Value(29.0))})}) : listed({listed({Value((num(X_97844) - 3.0)), Value(Jmin(num(add(X_97844, Value(29.0))), 90.0))})}))); t232934.next();) { const Value t232935 = listOf(t232934.now()); Value a2_97876 = element(t232935, 0.0); Value b_97877 = element(t232935, 1.0);
if (less(b_97877, add(a2_97876, Value(1.0)), 1)) {
{
(void)({ const double t232936 = (0.46 * num(near15_97845)); set(K2_97843, NM(280), Value(t232936), SITE(145158)); t232936; });
(void)({ const Value t232937 = K2_97843; ({ const Value t232938[] = {a2_97876, b_97877, Value(1.5), Value(0.8)}; invoke(t232937, NM(1837), SITE(145159), t232938, uint32_t(4)); }); });
(void)({ const double t232939 = (0.2 * num(near15_97845)); set(K2_97843, NM(280), Value(t232939), SITE(145160)); t232939; });
(void)({ const Value t232940 = K2_97843; ({ const Value t232941[] = {a2_97876, b_97877, Value(2.3), Value(1.1), Value(0.3)}; invoke(t232940, NM(1837), SITE(145161), t232941, uint32_t(5)); }); });
}
}
}
(void)({ const double t232942 = 1.0; set(K2_97843, NM(280), Value(t232942), SITE(145162)); t232942; });
}
}
if ((less(s2_97846, Value(0.0), 0) && equal(n3_97848, Value(0.0)))) {
{
(void)({ const Value t232943 = K2_97843; ({ const Value t232944[] = {add(X_97844, Value(2.0)), Value(1.2)}; invoke(t232943, NM(81), SITE(145163), t232944, uint32_t(2)); }); });
(void)({ const Value t232945 = K2_97843; ({ const Value t232946[] = {add(X_97844, Value(1.6)), add(X_97844, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t232945, NM(476), SITE(145164), t232946, uint32_t(7)); }); });
(void)({ const Value t232947 = K2_97843; ({ const Value t232948[] = {add(X_97844, Value(1.7)), add(X_97844, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t232947, NM(621), SITE(145165), t232948, uint32_t(6)); }); });
(void)({ const Value t232949 = K2_97843; ({ const Value t232950[] = {add(X_97844, Value(1.7)), add(X_97844, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t232949, NM(621), SITE(145166), t232950, uint32_t(6)); }); });
(void)({ const Value t232951 = K2_97843; ({ const Value t232952[] = {add(X_97844, Value(2.3)), add(X_97844, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t232951, NM(621), SITE(145167), t232952, uint32_t(7)); }); });
(void)({ const Value t232953 = K2_97843; ({ const Value t232954[] = {add(X_97844, Value(1.75)), add(X_97844, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t232953, NM(476), SITE(145168), t232954, uint32_t(7)); }); });
(void)({ const Value t232955 = K2_97843; ({ const Value t232956[] = {add(X_97844, Value(1.77)), add(X_97844, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4379, NM(1847), SITE(145169))}; invoke(t232955, NM(621), SITE(145170), t232956, uint32_t(6)); }); });
(void)({ const Value t232957 = K2_97843; ({ const Value t232958[] = {add(X_97844, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t232957, NM(166), SITE(145171), t232958, uint32_t(4)); }); });
(void)({ const Value t232959 = K2_97843; ({ const Value t232960[] = {add(X_97844, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t232959, NM(166), SITE(145172), t232960, uint32_t(4)); }); });
}
}
if ((less(s2_97846, Value(0.0), 0) && equal(n3_97848, Value(1.0)))) {
{
(void)({ const Value t232961 = K2_97843; ({ const Value t232962[] = {add(X_97844, Value(9.0)), Value(3.0)}; invoke(t232961, NM(81), SITE(145173), t232962, uint32_t(2)); }); });
(void)({ const Value t232963 = K2_97843; ({ const Value t232964[] = {add(X_97844, Value(7.0)), add(X_97844, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t232963, NM(476), SITE(145174), t232964, uint32_t(7)); }); });
(void)({ const Value t232965 = K2_97843; ({ const Value t232966[] = {add(X_97844, Value(7.0)), add(X_97844, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t232965, NM(621), SITE(145175), t232966, uint32_t(6)); }); });
(void)({ const Value t232967 = K2_97843; ({ const Value t232968[] = {add(X_97844, Value(7.1)), add(X_97844, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t232967, NM(621), SITE(145176), t232968, uint32_t(7)); }); });
for (Walk t232969(listed({Value(7.0), Value(8.8), Value(10.54)})); t232969.next();) { Value q2_97878 = t232969.now();
(void)({ const Value t232970 = K2_97843; ({ const Value t232971[] = {add(X_97844, q2_97878), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t232970, NM(725), SITE(145177), t232971, uint32_t(6)); }); });
}
(void)({ const Value t232972 = K2_97843; ({ const Value t232973[] = {add(X_97844, Value(6.8)), add(X_97844, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t232972, NM(476), SITE(145178), t232973, uint32_t(7)); }); });
(void)({ const Value t232974 = K2_97843; ({ const Value t232975[] = {add(X_97844, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t232974, NM(1778), SITE(145179), t232975, uint32_t(4)); }); });
(void)({ const Value t232976 = K2_97843; ({ const Value t232977[] = {TX(4158), add(X_97844, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4379, NM(65), SITE(145180))}; invoke(t232976, NM(1900), SITE(145181), t232977, uint32_t(6)); }); });
(void)({ const Value t232978 = get(K2_97843, NM(197), SITE(145182)); ({ const Value t232979[] = {made(SHAPE(717), {add(X_97844, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t232978, NM(2), SITE(145183), t232979, uint32_t(1)); }); });
}
}
if ((less(s2_97846, Value(0.0), 1) && equal(n3_97848, Value(1.0)))) {
{
(void)({ const Value t232980 = K2_97843; ({ const Value t232981[] = {add(X_97844, Value(9.0)), Value(14.0)}; invoke(t232980, NM(81), SITE(145184), t232981, uint32_t(2)); }); });
(void)({ const Value t232982 = K2_97843; ({ const Value t232983[] = {add(X_97844, Value(5.0)), add(X_97844, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_97843, NM(1902), SITE(145185)), NM(565), SITE(145186)), ({ const Value t232984[] = {wallc_97847, Value(1.04)}; call(G.dim10_4378, undefined, t232984, uint32_t(2)); })}; invoke(t232982, NM(476), SITE(145187), t232983, uint32_t(7)); }); });
(void)({ const Value t232985 = K2_97843; ({ const Value t232986[] = {add(X_97844, Value(7.6)), add(X_97844, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t232985, NM(621), SITE(145188), t232986, uint32_t(6)); }); });
(void)({ const Value t232987 = K2_97843; ({ const Value t232988[] = {add(X_97844, Value(8.0)), add(X_97844, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t232987, NM(621), SITE(145189), t232988, uint32_t(7)); }); });
(void)({ const Value t232989 = K2_97843; ({ const Value t232990[] = {add(X_97844, Value(7.7)), add(X_97844, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4379, NM(1847), SITE(145190))}; invoke(t232989, NM(621), SITE(145191), t232990, uint32_t(6)); }); });
(void)({ const Value t232991 = K2_97843; ({ const Value t232992[] = {add(X_97844, Value(9.9)), add(X_97844, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4379, NM(1847), SITE(145192))}; invoke(t232991, NM(621), SITE(145193), t232992, uint32_t(6)); }); });
(void)({ const Value t232993 = K2_97843; ({ const Value t232994[] = {add(X_97844, Value(8.7)), add(X_97844, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t232993, NM(621), SITE(145194), t232994, uint32_t(7)); }); });
(void)({ const Value t232995 = K2_97843; ({ const Value t232996[] = {TX(13868), add(X_97844, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(229), {Value(2.0)})}; invoke(t232995, NM(1900), SITE(145195), t232996, uint32_t(7)); }); });
(void)({ const Value t232997 = get(K2_97843, NM(197), SITE(145196)); ({ const Value t232998[] = {made(SHAPE(717), {add(X_97844, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t232997, NM(2), SITE(145197), t232998, uint32_t(1)); }); });
}
}
if ((less(s2_97846, Value(0.0), 0) && equal(n3_97848, Value(2.0)))) {
(void)({ const Value t232999 = K2_97843; ({ const Value t233000[] = {add(X_97844, Value(3.4)), Value(8.8)}; invoke(t232999, NM(3414), SITE(145198), t233000, uint32_t(2)); }); });
}
if (((less(s2_97846, Value(0.0), 1) && (Jmod(num(n3_97848), 3.0) == 2.0)) && less(X_97844, Value((num(end2_97851) - 40.0)), 0))) {
{
(void)({ const Value t233001 = K2_97843; ({ const Value t233002[] = {add(X_97844, Value(12.0)), Value(13.0)}; invoke(t233001, NM(81), SITE(145199), t233002, uint32_t(2)); }); });
(void)({ const Value t233003 = K2_97843; ({ const Value t233004[] = {add(X_97844, Value(2.0)), add(X_97844, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t233005[] = {wallc_97847, Value(0.8)}; call(G.dim10_4378, undefined, t233005, uint32_t(2)); })}; invoke(t233003, NM(700), SITE(145200), t233004, uint32_t(7)); }); });
(void)({ const Value t233006 = K2_97843; ({ const Value t233007[] = {listed({listed({add(X_97844, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_97844, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_97844, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_97844, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t233008[] = {wallc_97847, Value(0.84)}; call(G.dim10_4378, undefined, t233008, uint32_t(2)); })}; invoke(t233006, NM(169), SITE(145201), t233007, uint32_t(2)); }); });
{ double i_97879 = 0.0;
for (; (i_97879 < 6.0); (i_97879 = (i_97879 + 1.0))) {
(void)({ const Value t233010 = K2_97843; ({ const Value t233011[] = {listed({listed({({ Value t233012 = add(X_97844, Value(3.0)); add(t233012, Value((i_97879 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233013 = add(X_97844, Value(4.7)); add(t233013, Value((i_97879 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233014 = add(X_97844, Value(4.7)); add(t233014, Value((i_97879 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t233015 = add(X_97844, Value(3.0)); add(t233015, Value((i_97879 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_97879) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t233010, NM(169), SITE(145202), t233011, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 134546
Value w16386(const Call& c) { (void)c;   const double s2_97909 = num(c.fn->held_()[0]); const double c2_97910 = num(c.fn->held_()[1]);  const Value t233131 = listOf(c[0]); Value t_97911 = element(t233131, 0.0); Value e_97912 = element(t233131, 1.0); 
return listed({Value(({ double t233132 = (s2_97909 * num(t_97911)); (t233132 + (c2_97910 * num(e_97912))); })), Value(({ double t233133 = (c2_97910 * num(t_97911)); (t233133 - (s2_97909 * num(e_97912))); }))});
}
// tar4 135209
Value w16407(const Call& c) { Globals& G = *now_; (void)c;     Value i_97986 = c[0]; Value s2_97987 = c[1]; 
double d_97988 = (num(s2_97987) - num(get(i_97986, NM(103), SITE(145381))));
return Value(({ double t233268 = (30.0 - num(({ const Value t233266[] = {Value(d_97988)}; call(G.verge_2011, undefined, t233266, uint32_t(1)); }))); (t233268 + (equal(get(i_97986, NM(83), SITE(145382)), TX(54)) ? (5.4 * num(({ const Value t233267[] = {Value(d_97988)}; call(G.bay3_4449, undefined, t233267, uint32_t(1)); }))) : 0.0)); }));
}
// up6 135220
double f16410(Value s2_98000, Value o_98001, Value sc_97989, Value out10_97992) { 
Value p_98002 = ({ const Value t233272 = sc_97989; ({ const Value t233273[] = {s2_98000, out10_97992}; invoke(t233272, NM(178), SITE(145385), t233273, uint32_t(2)); }); });
return (less(o_98001, add(get(p_98002, NM(1785), SITE(145388)), Value(0.05)), 1) ? ({ Value t233276 = ({ const Value t233274 = sc_97989; ({ const Value t233275[] = {p_98002, Value(1.0), o_98001, s2_98000}; invoke(t233274, NM(1264), SITE(145386), t233275, uint32_t(4)); }); }); (num(t233276) - num(get(p_98002, NM(542), SITE(145387)))); }) : 0.0);
}
Value w16410(const Call& c) { (void)c; const Value sc_97989 = c.fn->held_()[0]; const Value out10_97992 = c.fn->held_()[1]; return Value(f16410(c[0], c[1], sc_97989, out10_97992)); }
// add11 136033
Value w16501(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98359 = c.fn->held_()[0]; const Value S03_98355 = c.fn->held_()[1]; const Value S110_98356 = c.fn->held_()[2]; const Value out10_98350 = c.fn->held_()[3];  Value q2_98429 = c[0]; Value a2_98430 = c[1]; Value b_98431 = c[2]; 
Value A3_98432 = ({ const Value t234041 = self; ({ const Value t234042[] = {q2_98429}; invoke(t234041, NM(1264), SITE(145981), t234042, uint32_t(1)); }); });
if (!truthy(({ const Value t234043 = sheets2_98359; ({ const Value t234044[] = {A3_98432}; invoke(t234043, NM(84), SITE(145982), t234044, uint32_t(1)); }); }))) {
{
(void)({ const Value t234045 = sheets2_98359; ({ const Value t234046[] = {A3_98432}; invoke(t234045, NM(307), SITE(145983), t234046, uint32_t(1)); }); });
({ const Value t234047 = A3_98432; const Value t234049 = get(t234047, NM(3427), SITE(145984)); const double t234050 = (num(t234049) + 1.0); set(t234047, NM(3427), Value(t234050), SITE(145985)); t234050; });
}
}
{ double k_98433 = std::floor((Jmax(num(a2_98430), num(S03_98355)) / G.CHUNK_4473));
for (; (({ double t234052 = k_98433; (t234052 * G.CHUNK_4473); }) < Jmin(num(b_98431), num(S110_98356))); (k_98433 = (k_98433 + 1.0))) {
(void)({ const Value t234053 = get(out10_98350, NM(663), SITE(145986)); ({ const Value t234054[] = {made(SHAPE(2283), {TX(2835), Value(true), A3_98432, Value(k_98433), Value((({ double t234055 = k_98433; (t234055 * G.CHUNK_4473); }) + 50.0)), ({ const Value t234056 = get(out10_98350, NM(100), SITE(145987)); ({ const Value t234057[] = {Value(function(w16502, "", 1, {}, 2))}; invoke(t234056, NM(70), SITE(145988), t234057, uint32_t(1)); }); })})}; invoke(t234053, NM(2), SITE(145989), t234054, uint32_t(1)); }); });
} }
return undefined;
}
// function 136471
Value w16606(const Call& c) { (void)c;   Box* s2_99029 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_99031 = c[0]; 
return Value((({ Value t234923 = s2_99029->v; less(t234923, Value((num(get(e_99031, NM(60), SITE(146375))) - 2.0)), 1); }) && ({ Value t234924 = s2_99029->v; less(t234924, add(get(e_99031, NM(129), SITE(146376)), Value(2.0)), 0); })));
}
// ground 136492
Value w16609(const Call& c) { (void)c;   const Value g_99045 = c.fn->held_()[0];   
return Value((num(g_99045) - 0.6));
}
// lanterns 136580
Value w16654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 136749
Value w16692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99398 = c[0]; Value id_99399 = c[1]; Value q2_99400 = c[2]; 
(void)({ const Value t235387 = M7_99398; set(self, NM(1416), t235387, SITE(146745)); t235387; });
(void)({ const Value t235388 = id_99399; set(self, NM(80), t235388, SITE(146746)); t235388; });
(void)({ const Value t235389 = q2_99400; set(self, NM(806), t235389, SITE(146747)); t235389; });
(void)({ const double t235390 = 0.0; set(self, NM(3427), Value(t235390), SITE(146748)); t235390; });
(void)({ const double t235391 = 0.0; set(self, NM(126), Value(t235391), SITE(146749)); t235391; });
(void)({ const bool t235392 = false; set(self, NM(2098), Value(t235392), SITE(146750)); t235392; });
(void)({ const Value t235393 = null; set(self, NM(174), t235393, SITE(146751)); t235393; });
(void)({ const Value t235394 = null; set(self, NM(1074), t235394, SITE(146752)); t235394; });
(void)({ const double t235395 = G.SHEET2_4474; set(self, NM(3437), Value(t235395), SITE(146753)); t235395; });
(void)({ const double t235396 = G.SHEET2_4474; set(self, NM(3438), Value(t235396), SITE(146754)); t235396; });
return self;
}
// function 137024
Value w16727(const Call& c) { (void)c;   const Value D11_99562 = c.fn->held_()[0];  Value __99582 = c[0]; Value i_99583 = c[1]; 
return ({ Value t235720 = add(TX(13895), i_99583); f16723(t235720, 1.5, 0.0, 0.52, 50.0, f16725(1.5, 0.52, add(TX(13896), add(i_99583, Value(1.0))), undefined), undefined, D11_99562); });
}
// function 140879
Value w16907(const Call& c) { (void)c;     Value q2_100182 = c[0]; 
return q2_100182;
}
// pt 141722
Value f17028(Value A3_100929, Value B14_100930, double f3_100931) { 
return ({ const Value t238667 = get(A3_100929, NM(124), SITE(149454)); ({ const Value t238668[] = {Value(function(w17029, "", 2, {B14_100930, Value(f3_100931)}, 2))}; invoke(t238667, NM(16), SITE(149455), t238668, uint32_t(1)); }); });
}
// W9 141761
Value f17031(Value e_100954, Value b_100948, Value a2_100947) { Globals& G = *now_; 
return listed({({ const Value t238672[] = {get(e_100954, NM(103), SITE(149459))}; call(G.toFro3_4719, undefined, t238672, uint32_t(1)); }), Value((equal(e_100954, b_100948) ? (0.5 * num(get(b_100948, NM(996), SITE(149460)))) : (0.5 * num(get(a2_100947, NM(996), SITE(149461))))))});
}
// function 142176
Value w17126(const Call& c) { (void)c;   Box* X_101331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101333 = c[0]; 
return ({ const Value t239419 = ({ const Value t239417 = get(q2_101333, NM(1134), SITE(150076)); !truthy(t239417) ? t239417 : Value(({ Value t239416 = add(X_101331->v, Value(2.6)); less(t239416, get(q2_101333, NM(60), SITE(150077)), 1); })); }); !truthy(t239419) ? t239419 : Value(({ double t239418 = (num(X_101331->v) - 0.9); less(Value(t239418), get(q2_101333, NM(129), SITE(150078)), 0); })); });
}
// plant 142241
Value w17135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101395 = c[0]; Value S03_101396 = c[1]; const Value t239442 = c[2]; needObject(t239442); Value tun_101397 = get(t239442, NM(1793), SITE(150094)); Value bri_101398 = get(t239442, NM(1810), SITE(150095)); Value town2_101399 = get(t239442, NM(487), SITE(150096)); Value stops2_101400 = get(t239442, NM(1811), SITE(150097)); 
Value w_101401 = get(self, NM(4), SITE(150098)); Value st6_101402 = get(self, NM(268), SITE(150099)); Value all6_101403 = ({ const Value t239444 = out10_101395; Value t239443 = get(t239444, NM(292), SITE(150100)); if (!truthy(t239443)) { t239443 = Value(array()); set(t239444, NM(292), t239443, SITE(150101)); } t239443; }); Value S110_101404 = add(S03_101396, Value(100.0)); Value Z7_101405 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S44_101406 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_101407 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_101408 = get(st6_101402, NM(104), SITE(150102));
if (!truthy(land2_101408)) {
return undefined;
}
Value w2_101409 = get(st6_101402, NM(4), SITE(150103)); Value ch2_101410 = ({ const Value t239445 = w2_101409; ({ const Value t239446[] = {add(S03_101396, Value(50.0))}; invoke(t239445, NM(480), SITE(150104), t239446, uint32_t(1)); }); }); Value RGN_101412 = Value(function(w17137, "RGN", 1, {w_101401, self}, 2));
Value domes2_101413 = ({ const Value t239452 = ({ Value t239448; t239448 = ({ const Value t239451 = ({ const Value t239449 = get(self, NM(606), SITE(150105)); if (t239449.none()) goto L239447; ({ const Value t239450[] = {S03_101396, S110_101404}; invoke(t239449, NM(450), SITE(150106), t239450, uint32_t(2)); }); }); if (t239451.none()) goto L239447; get(t239451, NM(3423), SITE(150107)); }); L239447: t239448; }); truthy(t239452) ? t239452 : Value(array()); }); Value rl2_101414 = ({ const Value t239457 = ({ Value t239454; t239454 = ({ const Value t239455 = get(self, NM(342), SITE(150108)); if (t239455.none()) goto L239453; ({ const Value t239456[] = {S03_101396, S110_101404}; invoke(t239455, NM(450), SITE(150109), t239456, uint32_t(2)); }); }); L239453: t239454; }); truthy(t239457) ? t239457 : Value(array()); });
for (Walk t239458(listed({Value((-1.0)), Value(1.0)})); t239458.next();) { Value side8_101421 = t239458.now();
{ double r4_101422 = 0.0;
for (; (r4_101422 < 5.0); (r4_101422 = (r4_101422 + 1.0))) {
{
Value n3_101423 = element(n0_101407, r4_101422); Value z_101424 = element(Z7_101405, r4_101422); Value slot_101425 = element(S44_101406, r4_101422);
Value g_101426 = ({ const Value t239460 = st6_101402; ({ const Value t239461[] = {n3_101423, add(S03_101396, Value(50.0))}; invoke(t239460, NM(1805), SITE(150110), t239461, uint32_t(2)); }); });
if (!truthy(g_101426)) {
continue;
}
{ double i_101427 = std::ceil((num(S03_101396) / num(slot_101425)));
for (; less(Value((i_101427 * num(slot_101425))), S110_101404, 0); (i_101427 = (i_101427 + 1.0))) {
{ double e_101428 = 0.0;
for (; (e_101428 < 3.0); (e_101428 = (e_101428 + 1.0))) {
{
Value thick_101429 = ({ const Value t239464[] = {Value(((num(({ const Value t239465[] = {Value(f17136(i_101427, slot_101425))}; call(RGN_101412, undefined, t239465, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_264, undefined, t239464, uint32_t(1)); }); bool more8_101430 = (e_101428 > 0.0);
if ((more8_101430 && less(({ const Value t239466[] = {get(w_101401, NM(492), SITE(150111)), Value(36.0), Value(i_101427), Value(({ double t239468 = ({ double t239467 = r4_101422; (t239467 + (7.0 * e_101428)); }); (t239468 + (less(side8_101421, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_268, undefined, t239466, uint32_t(4)); }), thick_101429, 1))) {
continue;
}
double X0_101431 = ((i_101427 + 0.3) * num(slot_101425)); double mir2_101432 = ((less(side8_101421, Value(0.0), 1) || more8_101430) ? ({ double t239470 = Jround(((num(({ Value t239469 = get(ch2_101410, NM(486), SITE(150112)); add(t239469, get(ch2_101410, NM(101), SITE(150113))); })) - X0_101431) / num(slot_101425))); (t239470 + (e_101428 * 97.0)); }) : i_101427);
Value o_101433 = ({ const Value t239471[] = {Value(mir2_101432)}; call(g_101426, undefined, t239471, uint32_t(1)); });
if (!truthy(o_101433)) {
continue;
}
Value X_101434 = ((less(side8_101421, Value(0.0), 1) || more8_101430) ? Value((X0_101431 + ({ double t239474 = (num(slot_101425) * 0.6); (t239474 * num(({ const Value t239472[] = {get(w_101401, NM(492), SITE(150114)), Value(33.0), Value(i_101427), Value(({ double t239473 = r4_101422; (t239473 + (9.0 * e_101428)); }))}; call(G.hash_268, undefined, t239472, uint32_t(4)); }))); }))) : get(o_101433, NM(477), SITE(150115)));
if (truthy(({ const Value t239491 = ({ const Value t239487 = ({ const Value t239484 = ({ const Value t239481 = ({ const bool t239478 = (less(X_101434, S03_101396, 0) || less(X_101434, S110_101404, 3)); t239478 ? Value(t239478) : ({ const Value t239477 = get(self, NM(606), SITE(150116)); !truthy(t239477) ? t239477 : ({ const Value t239475 = get(out10_101395, NM(100), SITE(150117)); ({ const Value t239476[] = {Value(function(w17138, "", 1, {X_101434}, 2))}; invoke(t239475, NM(73), SITE(150118), t239476, uint32_t(1)); }); }); }); }); truthy(t239481) ? t239481 : ({ const Value t239479 = tun_101397; ({ const Value t239480[] = {Value(function(w17139, "", 1, {X_101434}, 2))}; invoke(t239479, NM(73), SITE(150119), t239480, uint32_t(1)); }); }); }); truthy(t239484) ? t239484 : ({ const Value t239482 = bri_101398; ({ const Value t239483[] = {Value(function(w17140, "", 1, {X_101434, z_101424}, 2))}; invoke(t239482, NM(73), SITE(150120), t239483, uint32_t(1)); }); }); }); truthy(t239487) ? t239487 : ({ const Value t239485 = stops2_101400; ({ const Value t239486[] = {Value(function(w17141, "", 1, {X_101434, side8_101421, z_101424}, 2))}; invoke(t239485, NM(73), SITE(150121), t239486, uint32_t(1)); }); }); }); truthy(t239491) ? t239491 : ({ const bool t239490 = (r4_101422 < 2.0); !t239490 ? Value(t239490) : ({ const Value t239488 = town2_101399; ({ const Value t239489[] = {Value(function(w17142, "", 1, {X_101434}, 2))}; invoke(t239488, NM(73), SITE(150122), t239489, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_101435 = ({ const Value t239492 = self; ({ const Value t239493[] = {X_101434, out10_101395}; invoke(t239492, NM(178), SITE(150123), t239493, uint32_t(2)); }); }); double wide4_101436 = ((num(element(Z7_101405, (r4_101422 + 1.0))) - num(z_101424)) * 0.8); Value zz_101437 = add(z_101424, Value((wide4_101436 * num(({ const Value t239494[] = {get(w_101401, NM(492), SITE(150124)), Value((34.0 + (100.0 * e_101428))), Value(i_101427), Value(({ double t239495 = (r4_101422 * 2.0); (t239495 + (less(side8_101421, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t239494, uint32_t(4)); }))))); Value lat2_101438 = (less(side8_101421, Value(0.0), 0) ? Value((30.0 - num(zz_101437))) : ({ Value t239496 = get(p_101435, NM(1785), SITE(150125)); add(t239496, Value(Jmax(2.5, (num(zz_101437) - 47.5)))); }));
if (truthy(({ const Value t239499 = ({ const Value t239497 = get(w_101401, NM(482), SITE(150126)); !truthy(t239497) ? t239497 : Value((std::fabs(num(lat2_101438)) < 34.0)); }); !truthy(t239499) ? t239499 : ({ const Value t239498[] = {w_101401, X_101434}; call(G.near11_4615, undefined, t239498, uint32_t(2)); }); }))) {
continue;
}
Value zt_101439 = ({ const Value t239500 = self; ({ const Value t239501[] = {p_101435, lat2_101438}; invoke(t239500, NM(1807), SITE(150127), t239501, uint32_t(2)); }); }); Value h4_101440 = ({ const Value t239502 = self; ({ const Value t239503[] = {p_101435, side8_101421, Value(std::fabs(num(lat2_101438))), X_101434}; invoke(t239502, NM(1809), SITE(150128), t239503, uint32_t(4)); }); });
if (equal(h4_101440, null)) {
continue;
}
if (({ Value t239504 = f833(w_101401, X_101434, side8_101421); less(t239504, Value(((std::fabs(num(lat2_101438)) - num((less(side8_101421, Value(0.0), 0) ? get(p_101435, NM(1784), SITE(150129)) : get(p_101435, NM(1785), SITE(150130))))) + 4.0)), 0); })) {
continue;
}
{
Value C7_101462 = f2057(w_101401, X_101434, side8_101421);
if (truthy(({ const Value t239506 = C7_101462; !truthy(t239506) ? t239506 : Value(({ double t239505 = (std::fabs(num(lat2_101438)) - num((less(side8_101421, Value(0.0), 0) ? get(p_101435, NM(1784), SITE(150131)) : get(p_101435, NM(1785), SITE(150132))))); less(Value(t239505), add(get(get(C7_101462, NM(1195), SITE(150133)), NM(428), SITE(150134)), Value(4.0)), 0); })); }))) {
continue;
}
}
if (truthy(({ const Value t239507 = domes2_101413; ({ const Value t239508[] = {Value(function(w17143, "", 1, {X_101434, side8_101421, zt_101439}, 2))}; invoke(t239507, NM(73), SITE(150135), t239508, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_101421, Value(0.0), 0) && !equal(({ const Value t239509 = self; ({ const Value t239510[] = {X_101434, zt_101439, h4_101440}; invoke(t239509, NM(1592), SITE(150136), t239510, uint32_t(3)); }); }), null)) || less(h4_101440, Value((num(get(p_101435, NM(542), SITE(150137))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t239513 = ((std::fabs(num(lat2_101438)) > (equal(get(get(w_101401, NM(104), SITE(150138)), NM(80), SITE(150139)), TX(48)) ? 60.0 : 150.0)) && !truthy(get(self, NM(606), SITE(150140)))); !t239513 ? Value(t239513) : ({ const Value t239511 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t239512[] = {Value(function(w17144, "", 1, {X_101434, out10_101395, p_101435, side8_101421, lat2_101438, h4_101440, w_101401, self}, 2))}; invoke(t239511, NM(73), SITE(150141), t239512, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t239519 = (less(side8_101421, Value(0.0), 0) && ({ double t239514 = (-num(lat2_101438)); less(Value(t239514), add(get(p_101435, NM(1784), SITE(150142)), Value(3.0)), 0); })); t239519 ? Value(t239519) : ({ const Value t239518 = ({ const bool t239515 = less(side8_101421, Value(0.0), 0); !t239515 ? Value(t239515) : lengthOf(rl2_101414, SITE(150143)); }); !truthy(t239518) ? t239518 : Value(less(({ const Value t239516 = get(self, NM(342), SITE(150144)); ({ const Value t239517[] = {rl2_101414, X_101434, Value((30.0 - num(lat2_101438)))}; invoke(t239516, NM(530), SITE(150145), t239517, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_101441 = ({ Value t239521 = (less(get(self, NM(613), SITE(150146)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239521, ({ const Value t239520 = get(st6_101402, NM(1460), SITE(150147)); truthy(t239520) ? t239520 : TX(2); })); }); Value q2_101442 = ({ const Value t239522 = st6_101402; ({ const Value t239523[] = {get(o_101433, NM(91), SITE(150148)), Value(std::floor((num(get(o_101433, NM(1128), SITE(150149))) * 4.0))), Value(double(i32(num(get(o_101433, NM(632), SITE(150150)))) & i32(1.0))), dress9_101441}; invoke(t239522, NM(574), SITE(150151), t239523, uint32_t(4)); }); }); double T6_101443 = ({ Value t239524 = get(o_101433, NM(227), SITE(150152)); (num(t239524) * ((r4_101422 < 2.0) ? 1.05 : 1.0)); }); double half6_101444 = ((T6_101443 * 0.5) / num(get(q2_101442, NM(111), SITE(150153)))); Value lb_101445 = ({ const Value t239525[] = {p_101435, lat2_101438}; call(G.lay3_4147, undefined, t239525, uint32_t(2)); }); Value x_101446 = ({ Value t239526 = get(p_101435, NM(7), SITE(150154)); add(t239526, element(lb_101445, 0.0)); }); Value zq_101447 = ({ Value t239527 = get(p_101435, NM(493), SITE(150155)); add(t239527, element(lb_101445, 1.0)); }); double y02_101448 = ({ double t239530 = ({ double t239528 = (num(h4_101440) - num(get(out10_101395, NM(8), SITE(150156)))); (t239528 - ((T6_101443 * 0.06) / num(get(q2_101442, NM(111), SITE(150157))))); }); (t239530 - (truthy(({ const bool t239529 = (std::fabs(num(lat2_101438)) > 60.0); t239529 ? Value(t239529) : get(self, NM(606), SITE(150158)); })) ? 0.5 : 0.3)); }); double y12_101449 = (y02_101448 + (T6_101443 / num(get(q2_101442, NM(111), SITE(150159))))); double fl_101450 = (less(({ const Value t239531[] = {get(w_101401, NM(492), SITE(150160)), Value(35.0), Value(i_101427), Value(r4_101422)}; call(G.hash_268, undefined, t239531, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_101395, NM(1806), SITE(150161)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t239533 = add(({ const Value t239532 = get(out10_101395, NM(1806), SITE(150162)); truthy(t239532) ? t239532 : Value(0.0); }), Value(1.0)); set(out10_101395, NM(1806), t239533, SITE(150163)); t239533; });
Value a2_101451 = listed({Value((num(x_101446) - (num(get(p_101435, NM(186), SITE(150164))) * half6_101444))), Value(y02_101448), Value((num(zq_101447) - (num(get(p_101435, NM(126), SITE(150165))) * half6_101444)))}); Value b_101452 = listed({add(x_101446, Value((num(get(p_101435, NM(186), SITE(150166))) * half6_101444))), Value(y02_101448), add(zq_101447, Value((num(get(p_101435, NM(126), SITE(150167))) * half6_101444)))}); Value u0_101453 = add(get(q2_101442, NM(125), SITE(150168)), Value(((fl_101450 > 0.0) ? 0.001 : 0.124))); Value u1_101454 = add(get(q2_101442, NM(125), SITE(150169)), Value(((fl_101450 > 0.0) ? 0.124 : 0.001))); Value v0_101455 = add(get(q2_101442, NM(296), SITE(150170)), Value(0.124)); Value v1_101456 = add(get(q2_101442, NM(296), SITE(150171)), Value(0.001));
(void)({ const Value t239534 = all6_101403; ({ const Value t239535[] = {listed({X_101434, ({ Arr* t239536 = array(24); spread(t239536, a2_101451); t239536->push(u0_101453); t239536->push(v0_101455); spread(t239536, b_101452); t239536->push(u1_101454); t239536->push(v0_101455); t239536->push(element(b_101452, 0.0)); t239536->push(Value(y12_101449)); t239536->push(element(b_101452, 2.0)); t239536->push(u1_101454); t239536->push(v1_101456); spread(t239536, a2_101451); t239536->push(u0_101453); t239536->push(v0_101455); t239536->push(element(b_101452, 0.0)); t239536->push(Value(y12_101449)); t239536->push(element(b_101452, 2.0)); t239536->push(u1_101454); t239536->push(v1_101456); t239536->push(element(a2_101451, 0.0)); t239536->push(Value(y12_101449)); t239536->push(element(a2_101451, 2.0)); t239536->push(u0_101453); t239536->push(v1_101456); Value{t239536}; })})}; invoke(t239534, NM(2), SITE(150172), t239535, uint32_t(1)); }); });
if (((r4_101422 < 3.0) && !truthy(get(self, NM(606), SITE(150173))))) {
{
double o1_101466 = std::fabs(num(lat2_101438)); double g1_101467 = (num(({ const Value t239537[] = {Value((({ Value t239542 = ({ const Value t239538 = self; ({ const Value t239539[] = {p_101435, side8_101421, Value((o1_101466 + 3.0)), X_101434}; invoke(t239538, NM(1264), SITE(150174), t239539, uint32_t(4)); }); }); (num(t239542) - num(({ const Value t239540 = self; ({ const Value t239541[] = {p_101435, side8_101421, Value(Jmax((o1_101466 - 3.0), 0.1)), X_101434}; invoke(t239540, NM(1264), SITE(150175), t239541, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t239537, uint32_t(3)); })) * num(side8_101421)); Value g2_101468 = ({ const Value t239543[] = {Value((({ Value t239548 = ({ const Value t239544 = w_101401; ({ const Value t239545[] = {add(X_101434, Value(6.0))}; invoke(t239544, NM(42), SITE(150176), t239545, uint32_t(1)); }); }); (num(t239548) - num(({ const Value t239546 = w_101401; ({ const Value t239547[] = {Value((num(X_101434) - 6.0))}; invoke(t239546, NM(42), SITE(150177), t239547, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239543, uint32_t(3)); }); double gx_101469 = ({ double t239549 = (num(get(p_101435, NM(186), SITE(150178))) * g1_101467); (t239549 + (num(get(p_101435, NM(126), SITE(150179))) * num(g2_101468))); }); double gz_101470 = ({ double t239550 = (num(get(p_101435, NM(126), SITE(150180))) * g1_101467); (t239550 - (num(get(p_101435, NM(186), SITE(150181))) * num(g2_101468))); }); double y_101471 = (num(h4_101440) - num(get(out10_101395, NM(8), SITE(150182)))); Value V5_101472 = ({ const Value t239552 = out10_101395; Value t239551 = get(t239552, NM(1813), SITE(150183)); if (!truthy(t239551)) { t239551 = Value(array()); set(t239552, NM(1813), t239551, SITE(150184)); } t239551; });
for (Walk t239553(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239553.next();) { const Value t239554 = listOf(t239553.now()); Value m3_101473 = element(t239554, 0.0); Value t_101474 = element(t239554, 1.0);
(void)({ const Value t239555 = V5_101472; ({ const Value t239556[] = {x_101446, Value(y_101471), zq_101447, (less(m3_101473, Value(0.0), 0) ? u0_101453 : u1_101454), (truthy(t_101474) ? v1_101456 : v0_101455), Value((num(m3_101473) * half6_101444)), Value(({ double t239557 = (num(t_101474) * T6_101443); (t239557 / num(get(q2_101442, NM(111), SITE(150185)))); })), Value(gx_101469), Value(gz_101470)}; invoke(t239555, NM(2), SITE(150186), t239556, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t239558 = lengthOf(bri_101398, SITE(150187)); !truthy(t239558) ? t239558 : Value(!truthy(get(w_101401, NM(482), SITE(150188)))); }))) {
{
(void)({ const Value t239560 = out10_101395; Value t239559 = get(t239560, NM(1803), SITE(150189)); if (!truthy(t239559)) { t239559 = ({ const Value t239561[] = {Value(600.0)}; construct(G.Heap_4714, t239561, uint32_t(1)); }); set(t239560, NM(1803), t239559, SITE(150190)); } t239559; });
(void)f4210(self, out10_101395, S03_101396, S110_101404, all6_101403, bri_101398);
(void)f4207(self, out10_101395, S03_101396, S110_101404, bri_101398);
}
}
if (((equal(get(get(w_101401, NM(104), SITE(150191)), NM(80), SITE(150192)), TX(560)) || equal(get(get(w_101401, NM(104), SITE(150193)), NM(80), SITE(150194)), TX(509))) && !truthy(get(w_101401, NM(482), SITE(150195))))) {
{
Value on14_101475 = made(SHAPE(2319), {tun_101397, bri_101398, town2_101399, stops2_101400});
if (equal(get(get(w_101401, NM(104), SITE(150196)), NM(80), SITE(150197)), TX(509))) {
{
(void)({ const Value t239563 = out10_101395; Value t239562 = get(t239563, NM(1803), SITE(150198)); if (!truthy(t239562)) { t239562 = ({ const Value t239564[] = {Value(600.0)}; construct(G.Heap_4714, t239564, uint32_t(1)); }); set(t239563, NM(1803), t239562, SITE(150199)); } t239562; });
(void)({ const Value t239565[] = {self, out10_101395, S03_101396, S110_101404, on14_101475, rl2_101414}; call(G.blocks3_8018, undefined, t239565, uint32_t(6)); });
}
}
(void)({ const Value t239566[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, on14_101475, rl2_101414}; call(G.brush2_8019, undefined, t239566, uint32_t(7)); });
(void)({ const Value t239567[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, on14_101475, rl2_101414}; call(G.mantle_8015, undefined, t239567, uint32_t(7)); });
}
}
if (!truthy(get(w_101401, NM(482), SITE(150200)))) {
{
(void)({ const Value t239568[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, made(SHAPE(2319), {tun_101397, bri_101398, town2_101399, stops2_101400}), rl2_101414}; call(G.scrub2_8021, undefined, t239568, uint32_t(7)); });
if (truthy(({ const bool t239569 = equal(get(get(w_101401, NM(104), SITE(150201)), NM(80), SITE(150202)), TX(493)); !t239569 ? Value(t239569) : lengthOf(bri_101398, SITE(150203)); }))) {
(void)f4258(self, out10_101395, S03_101396, S110_101404, all6_101403, bri_101398);
}
}
}
if (!truthy(get(w_101401, NM(482), SITE(150204)))) {
{
(void)({ const Value t239570[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, made(SHAPE(2319), {tun_101397, bri_101398, town2_101399, stops2_101400}), rl2_101414}; call(G.stand5_8020, undefined, t239570, uint32_t(7)); });
if ((equal(get(get(w_101401, NM(104), SITE(150205)), NM(80), SITE(150206)), TX(47)) || equal(get(get(w_101401, NM(104), SITE(150207)), NM(80), SITE(150208)), TX(49)))) {
(void)({ const Value t239572 = out10_101395; Value t239571 = get(t239572, NM(1803), SITE(150209)); if (!truthy(t239571)) { t239571 = ({ const Value t239573[] = {Value(600.0)}; construct(G.Heap_4714, t239573, uint32_t(1)); }); set(t239572, NM(1803), t239571, SITE(150210)); } t239571; });
}
(void)({ const Value t239574[] = {self, out10_101395, S03_101396, S110_101404, all6_101403, made(SHAPE(2319), {tun_101397, bri_101398, town2_101399, stops2_101400})}; call(G.fruit2_8028, undefined, t239574, uint32_t(6)); });
}
}
if ((!truthy(get(w_101401, NM(482), SITE(150211))) && (equal(get(get(w_101401, NM(104), SITE(150218)), NM(80), SITE(150219)), TX(560)) ? less(({ const Value t239575 = w_101401; ({ const Value t239576[] = {add(S03_101396, Value(50.0)), Value(function(w17145, "", 1, {}, 2))}; invoke(t239575, NM(267), SITE(150212), t239576, uint32_t(2)); }); }), Value(0.05), 1) : ((equal(get(get(w_101401, NM(104), SITE(150213)), NM(80), SITE(150214)), TX(56)) || equal(get(get(w_101401, NM(104), SITE(150215)), NM(80), SITE(150216)), TX(49))) && less(({ const Value t239577 = w_101401; ({ const Value t239578[] = {add(S03_101396, Value(50.0)), Value(function(w17146, "", 1, {}, 2))}; invoke(t239577, NM(267), SITE(150217), t239578, uint32_t(2)); }); }), Value(0.05), 1))))) {
(void)({ const Value t239579 = self; ({ const Value t239580[] = {out10_101395, S03_101396, S110_101404, tun_101397, all6_101403}; invoke(t239579, NM(2432), SITE(150220), t239580, uint32_t(5)); }); });
}
if (truthy(({ const bool t239581 = !truthy(get(self, NM(606), SITE(150221))); !t239581 ? Value(t239581) : lengthOf(tun_101397, SITE(150222)); }))) {
(void)({ const Value t239582 = self; ({ const Value t239583[] = {out10_101395, S03_101396, S110_101404, tun_101397, all6_101403, RGN_101412, rl2_101414}; invoke(t239582, NM(3502), SITE(150223), t239583, uint32_t(7)); }); });
}
return undefined;
}
// function 142453
Value w17166(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101659 = c.fn->held_()[0]; const Value ch2_101618 = c.fn->held_()[1];  Value e_101660 = c[0]; 
return Value(({ double t239976 = std::fabs(({ Value t239975 = get(e_101660, NM(103), SITE(150579)); (num(t239975) - f17164(g_101659, ch2_101618)); })); less(Value(t239976), add(get(G.STOP_1480, NM(123), SITE(150580)), Value(30.0)), 0); }));
}
// function 143153
Value w17250(const Call& c) { (void)c;   const Value g_102275 = c.fn->held_()[0];  Value K2_102278 = c[0]; 
return ({ const Value t241283 = K2_102278; ({ const Value t241284[] = {g_102275}; invoke(t241283, NM(1143), SITE(152094), t241284, uint32_t(1)); }); });
}
// line6 144051
Value w17328(const Call& c) { Globals& G = *now_; (void)c;     Value l_102612 = c[0]; Value x_102613 = c[1]; 
if (less(x_102613, element(element(l_102612, 0.0), 0.0), 2)) {
return element(element(l_102612, 0.0), 1.0);
}
{ double i_102614 = 1.0;
for (; ({ double t242223 = i_102614; less(Value(t242223), lengthOf(l_102612, SITE(153013)), 0); }); (i_102614 = (i_102614 + 1.0))) {
if (less(x_102613, element(element(l_102612, i_102614), 0.0), 2)) {
return ({ const Value t242224[] = {element(element(l_102612, (i_102614 - 1.0)), 1.0), element(element(l_102612, i_102614), 1.0), Value(({ double t242226 = (num(x_102613) - num(element(element(l_102612, (i_102614 - 1.0)), 0.0))); (t242226 / Jmax(0.000001, ({ Value t242225 = element(element(l_102612, i_102614), 0.0); (num(t242225) - num(element(element(l_102612, (i_102614 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t242224, uint32_t(3)); });
}
} }
return element(({ const Value t242227 = l_102612; ({ const Value t242228[] = {Value((-1.0))}; invoke(t242227, NM(81), SITE(153014), t242228, uint32_t(1)); }); }), 1.0);
}
// fill 145368
Value w17405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102906 = c[0]; Value canvas2_102907 = c[1]; Value t242650 = c[2]; if (t242650.undef()) t242650 = Value(0.0); Value x_102908 = t242650; Value t242651 = c[3]; if (t242651.undef()) t242651 = Value(0.0); Value y_102909 = t242651; Value t242652 = c[4]; if (t242652.undef()) t242652 = Value(true); Value mips_102910 = t242652; 
Value w_102911 = get(canvas2_102907, NM(29), SITE(153245)); Value h4_102912 = get(canvas2_102907, NM(42), SITE(153246)); Value c2_102913 = ({ const Value t242653 = canvas2_102907; ({ const Value t242654[] = {TX(20)}; invoke(t242653, NM(43), SITE(153247), t242654, uint32_t(1)); }); }); double row9_102914 = Jmax(1.0, std::floor((262144.0 / num(w_102911))));
{ double a2_102915 = 0.0;
for (; less(Value(a2_102915), h4_102912, 0); (void)(a2_102915 = (a2_102915 + row9_102914))) {
{
double n3_102916 = Jmin(row9_102914, (num(h4_102912) - a2_102915)); Value d_102917 = get(({ const Value t242656 = c2_102913; ({ const Value t242657[] = {Value(0.0), Value(a2_102915), w_102911, Value(n3_102916)}; invoke(t242656, NM(242), SITE(153248), t242657, uint32_t(4)); }); }), NM(235), SITE(153249)); Value u_102918 = ({ const Value t242658[] = {get(d_102917, NM(1781), SITE(153250))}; construct(global(NM(1782), SITE(153251)), t242658, uint32_t(1)); });
{ double i_102919 = 0.0; double j_102920 = 3.0;
for (; ({ double t242660 = i_102919; less(Value(t242660), lengthOf(u_102918, SITE(153252)), 0); }); (i_102919 = (i_102919 + 1.0)), (void)(j_102920 = (j_102920 + 4.0))) {
{
Value k_102921 = element(d_102917, j_102920);
if (equal(k_102921, Value(255.0))) {
continue;
}
if (equal(k_102921, Value(0.0))) {
{
(void)({ const double t242661 = 0.0; put(u_102918, Value(i_102919), Value(t242661)); t242661; });
continue;
}
}
(void)({ double t242663 = (j_102920 - 3.0); ({ const double t242662 = ((num(element(d_102917, (j_102920 - 3.0))) * num(k_102921)) / 255.0); put(d_102917, Value(t242663), Value(t242662)); t242662; }); });
(void)({ double t242665 = (j_102920 - 2.0); ({ const double t242664 = ((num(element(d_102917, (j_102920 - 2.0))) * num(k_102921)) / 255.0); put(d_102917, Value(t242665), Value(t242664)); t242664; }); });
(void)({ double t242667 = (j_102920 - 1.0); ({ const double t242666 = ((num(element(d_102917, (j_102920 - 1.0))) * num(k_102921)) / 255.0); put(d_102917, Value(t242667), Value(t242666)); t242666; }); });
}
} }
(void)({ const Value t242668 = self; ({ const Value t242669[] = {TX(530), get(t_102906, NM(80), SITE(153253)), ({ const Value t242670[] = {get(d_102917, NM(1781), SITE(153254))}; construct(global(NM(77), SITE(153255)), t242670, uint32_t(1)); }), w_102911, Value(n3_102916), x_102908, add(y_102909, Value(a2_102915))}; invoke(t242668, NM(1173), SITE(153256), t242669, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t242671 = get(t_102906, NM(3386), SITE(153257)); !truthy(t242671) ? t242671 : mips_102910; }))) {
(void)({ const Value t242672 = self; ({ const Value t242673[] = {TX(13937), get(t_102906, NM(80), SITE(153258))}; invoke(t242672, NM(1173), SITE(153259), t242673, uint32_t(2)); }); });
}
return undefined;
}
// P15 146454
Value w17532(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103473 = num(c.fn->held_()[0]); const double jr_103472 = num(c.fn->held_()[1]);  Value x_103483 = c[0]; 
return listed({({ const Value t244138 = self; ({ const Value t244139[] = {x_103483, Value(jl_103473), Value(0.24)}; invoke(t244138, NM(81), SITE(154616), t244139, uint32_t(3)); }); }), ({ const Value t244140 = self; ({ const Value t244141[] = {x_103483, Value(jl_103473), Value(6.14)}; invoke(t244140, NM(81), SITE(154617), t244141, uint32_t(3)); }); }), ({ const Value t244142 = self; ({ const Value t244143[] = {x_103483, Value(jr_103472), Value(6.14)}; invoke(t244142, NM(81), SITE(154618), t244143, uint32_t(3)); }); }), ({ const Value t244144 = self; ({ const Value t244145[] = {x_103483, Value(jr_103472), Value(0.24)}; invoke(t244144, NM(81), SITE(154619), t244145, uint32_t(3)); }); })});
}
// all6 149227
Value f17737(Value edge7_104660, Value gl_104654, Value O2_104651, Value lit8_104650) { 
for (Walk t247641(edge7_104660); t247641.next();) { Value q2_104672 = t247641.now();
{
(void)({ const Value t247642 = gl_104654; ({ const Value t247643[] = {TX(759), ({ const Value t247644[] = {q2_104672}; call(O2_104651, undefined, t247644, uint32_t(1)); })}; invoke(t247642, NM(76), SITE(157708), t247643, uint32_t(2)); }); });
for (Walk t247645(get(q2_104672, NM(663), SITE(157709))); t247645.next();) { Value i_104673 = t247645.now();
if (truthy(({ Value t247647; t247647 = ({ const Value t247648 = i_104673; if (t247648.none()) goto L247646; get(t247648, NM(713), SITE(157710)); }); L247646: t247647; }))) {
(void)f17733(i_104673, gl_104654, lit8_104650);
}
}
}
}
return undefined;
}
// lights 149342
Value w17745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_104742 = c[0]; Value K2_104743 = c[1]; Value L5_104744 = c[2]; Value s2_104745 = c[3]; Value time_104746 = c[4]; 
Value red_104747 = ({ const Value t247869[] = {get(L5_104744, NM(65), SITE(157956)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247869, uint32_t(3)); });
if (less(red_104747, Value(0.02), 1)) {
{
for (Walk t247870(near15_104742); t247870.next();) { Value q2_104752 = t247870.now();
if (({ Value t247871 = get(q2_104752, NM(103), SITE(157957)); less(t247871, add(s2_104745, Value(1700.0)), 0); })) {
{
for (Walk t247872(get(q2_104752, NM(663), SITE(157958))); t247872.next();) { Value i_104753 = t247872.now();
if (truthy(({ Value t247874; t247874 = ({ const Value t247875 = i_104753; if (t247875.none()) goto L247873; get(t247875, NM(1887), SITE(157959)); }); L247873: t247874; }))) {
for (Walk t247876(get(i_104753, NM(1887), SITE(157960))); t247876.next();) { Value p_104754 = t247876.now();
{
Value x_104755 = ({ Value t247877 = get(q2_104752, NM(7), SITE(157961)); add(t247877, element(p_104754, 0.0)); }); Value y_104756 = ({ Value t247878 = get(q2_104752, NM(8), SITE(157962)); add(t247878, element(p_104754, 1.0)); }); Value z_104757 = ({ Value t247879 = get(q2_104752, NM(493), SITE(157963)); add(t247879, element(p_104754, 2.0)); }); double d_104758 = ({ double t247880 = (num(x_104755) - num(element(get(self, NM(287), SITE(157964)), 0.0))); Jhypot(t247880, (num(z_104757) - num(element(get(self, NM(287), SITE(157965)), 2.0)))); });
(void)({ const Value t247881 = self; ({ const Value t247882[] = {listed({x_104755, y_104756, z_104757}), Value((1.8 + (d_104758 * 0.0075))), G.BEACON_4949, Value(({ double t247885 = (num(red_104747) * (0.35 + (0.65 * Jpow(std::sin(num(({ double t247883 = (num(time_104746) * 1.6); add(Value(t247883), get(i_104753, NM(477), SITE(157966))); }))), 2.0)))); (t247885 * (1.0 - num(({ const Value t247884[] = {Value(d_104758), Value(1100.0), Value(1700.0)}; call(G.ease_267, undefined, t247884, uint32_t(3)); })))); }))}; invoke(t247881, NM(1044), SITE(157967), t247882, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
Value dark5_104748 = get(L5_104744, NM(65), SITE(157968)); Value T6_104749 = get(self, NM(1556), SITE(157969)); Value h__104750 = get(get(self, NM(1195), SITE(157970)), NM(501), SITE(157971)); double moths_104751 = ((((((!truthy(get(self, NM(606), SITE(157976))) && less(dark5_104748, Value(0.5), 1)) && !truthy(get(h__104750, NM(720), SITE(157977)))) && !truthy(get(h__104750, NM(565), SITE(157978)))) && less(({ const Value t247894 = get(h__104750, NM(489), SITE(157979)); truthy(t247894) ? t247894 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1195), SITE(157980)), NM(613), SITE(157981)), Value(0.1), 0)) ? ({ Value t247893 = ({ const Value t247886[] = {({ const Value t247887 = get(h__104750, NM(490), SITE(157972)); !t247887.none() ? t247887 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_267, undefined, t247886, uint32_t(3)); }); (num(t247893) * (1.0 - num(({ const Value t247888[] = {({ const Value t247892 = ({ Value t247890; t247890 = ({ const Value t247891 = get(get(self, NM(4), SITE(157973)), NM(693), SITE(157974)); if (t247891.none()) goto L247889; get(t247891, NM(1386), SITE(157975)); }); L247889: t247890; }); !t247892.none() ? t247892 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t247888, uint32_t(3)); })))); }) : 0.0);
for (Walk t247895(near15_104742); t247895.next();) { Value q2_104759 = t247895.now();
{
Value O2_104760 = listed({get(q2_104759, NM(7), SITE(157982)), get(q2_104759, NM(8), SITE(157983)), get(q2_104759, NM(493), SITE(157984))});
Value Q0_104762 = null;
for (Walk t247896(get(q2_104759, NM(197), SITE(157985))); t247896.next();) { Value l_104764 = t247896.now();
{
Value on14_104765 = (truthy(get(l_104764, NM(1832), SITE(157986))) ? Value(1.0) : ({ const Value t247897[] = {dark5_104748, Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247897, uint32_t(3)); }));
if (less(on14_104765, Value(0.02), 0)) {
continue;
}
(void)({ const Value t247898 = self; ({ const Value t247899[] = {f17746(get(l_104764, NM(124), SITE(157987)), O2_104760), get(l_104764, NM(61), SITE(157988)), get(l_104764, NM(186), SITE(157989)), Value((num(get(l_104764, NM(60), SITE(157990))) * num(on14_104765)))}; invoke(t247898, NM(572), SITE(157991), t247899, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(157992)))) {
(void)({ const Value t247900 = self; ({ const Value t247901[] = {f17746(get(l_104764, NM(124), SITE(157993)), O2_104760), Value(Jmin(0.34, (num(get(l_104764, NM(61), SITE(157994))) * 0.3))), get(l_104764, NM(186), SITE(157995)), Value(((num(get(l_104764, NM(60), SITE(157996))) * num(on14_104765)) * 0.75)), get(self, NM(1042), SITE(157997))}; invoke(t247900, NM(1579), SITE(157998), t247901, uint32_t(5)); }); });
}
if (truthy(({ const Value t247902 = get(l_104764, NM(1817), SITE(157999)); !truthy(t247902) ? t247902 : Value((moths_104751 > 0.1)); }))) {
(void)({ const Value t247903 = self; ({ const Value t247904[] = {f17746(get(l_104764, NM(124), SITE(158000)), O2_104760), Value(moths_104751), time_104746, get(l_104764, NM(186), SITE(158001)), on14_104765}; invoke(t247903, NM(3667), SITE(158002), t247904, uint32_t(5)); }); });
}
if (truthy(({ const Value t247906 = get(l_104764, NM(1817), SITE(158003)); !truthy(t247906) ? t247906 : Value(!truthy(({ const Value t247905 = get(l_104764, NM(1816), SITE(158004)); !truthy(t247905) ? t247905 : Value(less(get(l_104764, NM(66), SITE(158005)), Value(0.98), 1)); }))); }))) {
{
Value S44_104766 = ({ Value t247907 = Q0_104762; if (!truthy(t247907)) { t247907 = ({ const Value t247908 = T6_104749; ({ const Value t247909[] = {get(q2_104759, NM(103), SITE(158006)), Value(object())}; invoke(t247908, NM(81), SITE(158007), t247909, uint32_t(2)); }); }); Q0_104762 = t247907; } t247907; }); Value sl_104767 = ({ const Value t247911 = l_104764; Value t247910 = get(t247911, NM(245), SITE(158008)); if (!truthy(t247910)) { t247910 = ({ const Value t247912 = Value(function(w17747, "", 0, {l_104764, S44_104766, T6_104749, q2_104759}, 2)); call(t247912, undefined, nullptr, uint32_t(0)); }); set(t247911, NM(245), t247910, SITE(158009)); } t247910; }); Value y_104768 = f17746(get(l_104764, NM(1817), SITE(158010)), O2_104760);
(void)({ const Value t247913 = y_104768; const Value t247914 = Value(1.0); const Value t247915 = element(t247913, t247914); const Value t247916 = add(t247915, Value(0.05)); put(t247913, t247914, t247916); t247916; });
(void)({ const Value t247917 = self; ({ const Value t247918[] = {y_104768, Value((truthy(get(l_104764, NM(3415), SITE(158011))) ? 4.6 : 9.0)), get(l_104764, NM(186), SITE(158012)), Value(({ double t247920 = (num(({ const Value t247919 = get(l_104764, NM(3415), SITE(158013)); !t247919.none() ? t247919 : Value(0.34); })) * num(on14_104765)); (t247920 * (truthy(get(l_104764, NM(1816), SITE(158015))) ? (1.0 - num(get(l_104764, NM(66), SITE(158014)))) : 1.0)); })), sl_104767}; invoke(t247917, NM(1044), SITE(158016), t247918, uint32_t(5)); }); });
if (truthy(get(l_104764, NM(228), SITE(158017)))) {
(void)({ const Value t247921 = self; ({ const Value t247922[] = {f17746(get(l_104764, NM(124), SITE(158018)), O2_104760), y_104768, get(l_104764, NM(186), SITE(158019)), on14_104765}; invoke(t247921, NM(216), SITE(158020), t247922, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t247923(get(q2_104759, NM(1088), SITE(158021))); t247923.next();) { Value p_104772 = t247923.now();
if ((less(get(K2_104743, NM(1428), SITE(158022)), Value(0.1), 1) && less(dark5_104748, Value(0.2), 1))) {
{
Value e_104773 = f17746(get(p_104772, NM(124), SITE(158023)), O2_104760); double d_104774 = ({ double t247926 = ({ Value t247924 = element(e_104773, 0.0); (num(t247924) - num(element(get(self, NM(287), SITE(158024)), 0.0))); }); Jhypot(t247926, ({ Value t247925 = element(e_104773, 2.0); (num(t247925) - num(element(get(self, NM(287), SITE(158025)), 2.0))); })); });
if (((d_104774 > 8.0) && (d_104774 < 260.0))) {
{
double a2_104775 = ({ double t247929 = ({ double t247927 = (0.9 * num(dark5_104748)); (t247927 * num(get(K2_104743, NM(1428), SITE(158026)))); }); (t247929 * (1.0 - num(({ const Value t247928[] = {Value(d_104774), Value(120.0), Value(260.0)}; call(G.ease_267, undefined, t247928, uint32_t(3)); })))); });
(void)({ const Value t247930 = self; ({ const Value t247931[] = {e_104773, add(({ const Value t247932 = get(p_104772, NM(61), SITE(158027)); truthy(t247932) ? t247932 : Value(0.16); }), Value((d_104774 * 0.0028))), ({ const Value t247933 = get(p_104772, NM(186), SITE(158028)); truthy(t247933) ? t247933 : G.CLEAR5_4948; }), Value(a2_104775)}; invoke(t247930, NM(1044), SITE(158029), t247931, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(158030)))) {
(void)({ const Value t247934 = self; ({ const Value t247935[] = {e_104773, Value((0.05 + (d_104774 * 0.0008))), ({ const Value t247936 = get(p_104772, NM(186), SITE(158031)); truthy(t247936) ? t247936 : G.CLEAR5_4948; }), Value((a2_104775 * 0.6)), get(self, NM(1042), SITE(158032))}; invoke(t247934, NM(1579), SITE(158033), t247935, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t247937(({ const Value t247938 = get(q2_104759, NM(3501), SITE(158034)); truthy(t247938) ? t247938 : Value(array()); })); t247937.next();) { Value m3_104776 = t247937.now();
{
Value n3_104777 = ({ const Value t247944 = ({ Value t247940; t247940 = ({ const Value t247941 = get(self, NM(4), SITE(158035)); const Value t247942 = get(t247941, NM(1774), SITE(158036)); if (t247942.none()) goto L247939; ({ const Value t247943[] = {get(m3_104776, NM(103), SITE(158037))}; call(t247942, t247941, t247943, uint32_t(1)); }); }); L247939: t247940; }); !t247944.none() ? t247944 : Value(0.0); });
(void)({ const Value t247945 = self; ({ const Value t247946[] = {f17746(element(get(m3_104776, NM(124), SITE(158038)), n3_104777), O2_104760), Value(0.55), ({ Value t247947 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t247947, (equal(n3_104777, Value(2.0)) ? 0.0 : (equal(n3_104777, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t247945, NM(572), SITE(158039), t247946, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_104745; undefined; });
(void)({ time_104746; undefined; });
return undefined;
}
// shade 149674
Value w17776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105047 = c[0]; Value turn8_105048 = c[1]; Value sh4_105049 = c[2]; Value k_105050 = c[3]; 
Value gl_105051 = get(self, NM(522), SITE(158438)); Value g_105052 = get(gl_105051, NM(127), SITE(158439)); Value l_105053 = get(self, NM(3623), SITE(158440)); double X_105054 = (num(get(sh4_105049, NM(4), SITE(158441))) * 0.66); double Z7_105055 = (num(get(sh4_105049, NM(85), SITE(158442))) * 0.56); Value C7_105056 = listed({Value(0.02), Value(0.022), Value(0.025), k_105050});
double j_105057 = 0.0;
for (Walk t248474(G.CORN2_4960); t248474.next();) { const Value t248475 = listOf(t248474.now()); Value u_105058 = element(t248475, 0.0); Value v_105059 = element(t248475, 1.0);
for (Walk t248476(listed({Value(0.0)})); t248476.next();) { Value q2_105060 = t248476.now();
{
double x_105061 = (num(u_105058) * X_105054); Value z_105062 = ({ double t248478 = (num(v_105059) * Z7_105055); add(Value(t248478), (less(v_105059, Value(0.0), 1) ? ({ const Value t248477 = get(sh4_105049, NM(394), SITE(158443)); truthy(t248477) ? t248477 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_105060; undefined; });
(void)({ double t248483 = ({ const double t248481 = j_105057; j_105057 = (t248481 + 1.0); t248481; }); ({ const Value t248482 = ({ Value t248480 = ({ Value t248479 = element(at19_105047, 0.0); add(t248479, Value((num(element(turn8_105048, 0.0)) * x_105061))); }); add(t248480, Value((num(element(turn8_105048, 8.0)) * num(z_105062)))); }); put(l_105053, Value(t248483), t248482); t248482; }); });
(void)({ double t248488 = ({ const double t248486 = j_105057; j_105057 = (t248486 + 1.0); t248486; }); ({ const Value t248487 = ({ Value t248485 = ({ Value t248484 = add(element(at19_105047, 1.0), Value(0.03)); add(t248484, Value((num(element(turn8_105048, 1.0)) * x_105061))); }); add(t248485, Value((num(element(turn8_105048, 9.0)) * num(z_105062)))); }); put(l_105053, Value(t248488), t248487); t248487; }); });
(void)({ double t248493 = ({ const double t248491 = j_105057; j_105057 = (t248491 + 1.0); t248491; }); ({ const Value t248492 = ({ Value t248490 = ({ Value t248489 = element(at19_105047, 2.0); add(t248489, Value((num(element(turn8_105048, 2.0)) * x_105061))); }); add(t248490, Value((num(element(turn8_105048, 10.0)) * num(z_105062)))); }); put(l_105053, Value(t248493), t248492); t248492; }); });
(void)({ const Value t248495 = u_105058; put(l_105053, Value(({ const double t248494 = j_105057; j_105057 = (t248494 + 1.0); t248494; })), t248495); t248495; });
(void)({ const Value t248497 = v_105059; put(l_105053, Value(({ const double t248496 = j_105057; j_105057 = (t248496 + 1.0); t248496; })), t248497); t248497; });
for (Walk t248498(C7_105056); t248498.next();) { Value c2_105063 = t248498.now();
(void)({ const Value t248500 = c2_105063; put(l_105053, Value(({ const double t248499 = j_105057; j_105057 = (t248499 + 1.0); t248499; })), t248500); t248500; });
}
}
}
}
(void)({ const Value t248501 = g_105052; ({ const Value t248502[] = {Value(false)}; invoke(t248501, NM(1827), SITE(158444), t248502, uint32_t(1)); }); });
(void)({ const Value t248503 = gl_105051; ({ const Value t248504[] = {TX(2575)}; invoke(t248503, NM(839), SITE(158445), t248504, uint32_t(1)); }); });
(void)({ const Value t248505 = g_105052; ({ const Value t248506[] = {element(get(get(get(get(gl_105051, NM(124), SITE(158446)), NM(211), SITE(158447)), NM(125), SITE(158448)), NM(81), SITE(158449)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248505, NM(1828), SITE(158450), t248506, uint32_t(4)); }); });
(void)({ const Value t248507 = gl_105051; ({ const Value t248508[] = {TX(2575), l_105053, Value(j_105057)}; invoke(t248507, NM(1015), SITE(158451), t248508, uint32_t(3)); }); });
(void)({ const Value t248509 = gl_105051; ({ const Value t248510[] = {TX(2575), l_105053, Value(j_105057)}; invoke(t248509, NM(1015), SITE(158452), t248510, uint32_t(3)); }); });
(void)({ const Value t248511 = g_105052; ({ const Value t248512[] = {Value(true)}; invoke(t248511, NM(1827), SITE(158453), t248512, uint32_t(1)); }); });
return undefined;
}
// squat 149808
Value w17794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// waveBoth 151320
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value o_105891 = c[0]; Value u_105892 = c[1]; 
(void)({ const Value t250286[] = {o_105891, Value(G.STAND2_5034), Value((-3.0)), Value((-10.0)), TX(1413), TX(1413)}; call(G.pose3_5050, undefined, t250286, uint32_t(6)); });
double s2_105893 = std::sin(((num(u_105892) * G.TAU63_5010) * 1.1));
(void)({ const Value t250287 = o_105891; const Value t250288 = Value(11.0); const Value t250289 = element(t250287, t250288); const Value t250290 = add(t250289, Value((0.14 * s2_105893))); put(t250287, t250288, t250290); t250290; });
(void)({ const Value t250291 = o_105891; const Value t250292 = Value(9.0); const Value t250293 = element(t250291, t250292); const Value t250294 = add(t250293, Value((0.14 * s2_105893))); put(t250291, t250292, t250294); t250294; });
(void)({ const double t250295 = 1.0; put(o_105891, Value(13.0), Value(t250295)); t250295; });
return undefined;
}
// exhale 152171
Value w17970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106113 = c[0]; Value life_106114 = c[1]; Value size2_106115 = c[2]; Value t250988 = c[3]; if (t250988.undef()) t250988 = Value(1.0); Value push_106116 = t250988; 
if (truthy(get(self, NM(1303), SITE(160531)))) {
{
double f3_106121 = (1.0 - num(({ const Value t250989[] = {Value(((num(({ const Value t250990 = get(self, NM(2364), SITE(160532)); truthy(t250990) ? t250990 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_5015, undefined, t250989, uint32_t(1)); })));
if (((f3_106121 <= 0.0) || less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(f3_106121), 1))) {
return undefined;
}
(void)(life_106114 = Value((num(life_106114) * (0.3 + (0.25 * f3_106121)))));
(void)(size2_106115 = Value((num(size2_106115) * (0.5 + (0.25 * f3_106121)))));
(void)(push_106116 = Value(1.6));
}
}
Value g_106117 = get(self, NM(3448), SITE(160533)); Value x_106118 = get(self, NM(321), SITE(160534)); bool up6_106119 = equal(get(self, NM(83), SITE(160535)), TX(766)); Value n3_106120 = lengthOf(get(g_106117, NM(1879), SITE(160536)), SITE(160537));
{ double i_106122 = (less(n3_106120, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * num(n3_106120))) | i32(0.0)) : 0.0); double k_106123 = 0.0;
for (; (k_106123 < Jmin(num(n3_106120), 2.0)); (k_106123 = (k_106123 + 1.0)), (void)(i_106122 = Jmod((i_106122 + 1.0), num(n3_106120)))) {
{
Value q2_106124 = ({ Value t250992 = get(g_106117, NM(1879), SITE(160538)); element(t250992, i_106122); });
(void)({ const Value t250993 = self; ({ const Value t250994[] = {get(q2_106124, NM(7), SITE(160539)), get(q2_106124, NM(8), SITE(160540))}; invoke(t250993, NM(1136), SITE(160541), t250994, uint32_t(2)); }); });
(void)({ const Value t250995 = self; ({ const Value t250996[] = {type_106113, add(x_106118, get(self, NM(185), SITE(160542))), get(self, NM(865), SITE(160543)), Value(({ Value t250999 = get(self, NM(296), SITE(160544)); (num(t250999) - ({ Value t250998 = (up6_106119 ? Value(0.3) : ({ const Value t250997[] = {Value(0.6), Value(1.6)}; call(G.between4_4565, undefined, t250997, uint32_t(2)); })); (num(t250998) * num(push_106116)); })); })), (up6_106119 ? Value(({ Value t251001 = ({ const Value t251000[] = {Value(1.2), Value(2.4)}; call(G.between4_4565, undefined, t251000, uint32_t(2)); }); (num(t251001) * num(push_106116)); })) : ({ const Value t251002[] = {Value(0.0), Value(0.35)}; call(G.between4_4565, undefined, t251002, uint32_t(2)); })), Value(({ Value t251004 = life_106114; (num(t251004) * num(({ const Value t251003[] = {Value(0.8), Value(1.2)}; call(G.between4_4565, undefined, t251003, uint32_t(2)); }))); })), size2_106115}; invoke(t250995, NM(1018), SITE(160545), t250996, uint32_t(7)); }); });
}
} }
return undefined;
}
// stripes 152598
Value w18007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106347 = c[0]; Value s2_106348 = c[1]; Value o_106349 = c[2]; 
bool bike3_106350 = equal(get(self, NM(83), SITE(161201)), TX(772));
return made(SHAPE(2473), {get(self, NM(1971), SITE(161202)), s2_106348, o_106349, ({ const Value t251908 = get(t_106347, NM(3797), SITE(161203)); truthy(t251908) ? t251908 : Value(1.0); }), Value(bike3_106350)});
}
// follow 153838
Value w18077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106940 = c[0]; Value along4_106941 = c[1]; Value dt_106942 = c[2]; 
Value c2_106943 = get(f3_106940, NM(2195), SITE(162832)); Value p_106944 = get(self, NM(124), SITE(162833)); Value C7_106945 = get(self, NM(186), SITE(162834)); Value ps_106946 = get(f3_106940, NM(2039), SITE(162835)); bool bike3_106947 = equal(get(C7_106945, NM(83), SITE(162836)), TX(772));
(void)({ const Value t253717 = f3_106940; set(self, NM(767), t253717, SITE(162837)); t253717; });
(void)({ const Value t253719 = ({ const Value t253718 = get(f3_106940, NM(1318), SITE(162838)); truthy(t253718) ? t253718 : Value(0.0); }); set(self, NM(1318), t253719, SITE(162839)); t253719; });
(void)({ const Value t253720 = global(NM(50), SITE(162840)); ({ const Value t253721[] = {p_106944, G.REST4_5096}; invoke(t253720, NM(55), SITE(162841), t253721, uint32_t(2)); }); });
if (truthy(c2_106943)) {
{
if (!equal(get(self, NM(83), SITE(162842)), TX(2787))) {
{
(void)({ const Value t253722 = TX(2787); set(self, NM(83), t253722, SITE(162843)); t253722; });
(void)({ const Value t253723 = get(c2_106943, NM(492), SITE(162844)); set(self, NM(492), t253723, SITE(162845)); t253723; });
(void)({ const double t253724 = (less(get(f3_106940, NM(441), SITE(162847)), Value(0.0), 1) ? (less(element(get(c2_106943, NM(492), SITE(162846)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t253724), SITE(162848)); t253724; });
}
}
if ((less(get(f3_106940, NM(441), SITE(162849)), Value(0.0), 1) && !truthy(get(self, NM(441), SITE(162850))))) {
(void)({ const double t253725 = (less(element(get(c2_106943, NM(492), SITE(162851)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(441), Value(t253725), SITE(162852)); t253725; });
}
(void)({ const Value t253726 = get(c2_106943, NM(174), SITE(162853)); set(self, NM(174), t253726, SITE(162854)); t253726; });
(void)({ const Value t253727 = get(c2_106943, NM(203), SITE(162855)); set(self, NM(203), t253727, SITE(162856)); t253727; });
(void)({ const Value t253728 = c2_106943; set(self, NM(196), t253728, SITE(162857)); t253728; });
(void)({ const Value t253729 = along4_106941; set(p_106944, NM(642), t253729, SITE(162858)); t253729; });
(void)({ const Value t253731 = ({ const Value t253730 = get(c2_106943, NM(116), SITE(162859)); truthy(t253730) ? t253730 : Value(0.0); }); set(p_106944, NM(1990), t253731, SITE(162860)); t253731; });
(void)({ const Value t253732 = self; ({ const Value t253733[] = {p_106944, get(c2_106943, NM(174), SITE(162861)), get(c2_106943, NM(203), SITE(162862)), Value((-num(get(ps_106946, NM(882), SITE(162863))))), ({ const Value t253734 = get(ps_106946, NM(3736), SITE(162864)); truthy(t253734) ? t253734 : Value(0.0); }), ({ const Value t253735 = get(c2_106943, NM(2910), SITE(162865)); truthy(t253735) ? t253735 : Value(0.0); })}; invoke(t253732, NM(875), SITE(162866), t253733, uint32_t(6)); }); });
(void)({ const bool t253737 = (truthy(({ const bool t253736 = bike3_106947; !t253736 ? Value(t253736) : get(c2_106943, NM(2163), SITE(162871)); })) ? less(get(c2_106943, NM(174), SITE(162867)), Value(1.5), 1) : (less(lengthOf(get(f3_106940, NM(200), SITE(162868)), SITE(162869)), Value(0.0), 1) || less(get(c2_106943, NM(174), SITE(162870)), Value(3.2), 1))); set(self, NM(159), Value(t253737), SITE(162872)); t253737; });
return undefined;
}
}
(void)({ const Value t253738 = null; set(self, NM(196), t253738, SITE(162873)); t253738; });
Value w_106948 = ({ const Value t253739 = get(ps_106946, NM(376), SITE(162874)); truthy(t253739) ? t253739 : Value(0.0); });
if (less(w_106948, Value(0.003), 1)) {
(void)({ const Value t253740 = self; ({ const Value t253741[] = {p_106944, w_106948, get(C7_106945, NM(148), SITE(162875))}; invoke(t253740, NM(245), SITE(162876), t253741, uint32_t(3)); }); });
}
if (truthy(({ const Value t253742 = get(f3_106940, NM(2245), SITE(162877)); !truthy(t253742) ? t253742 : Value(less(get(f3_106940, NM(296), SITE(162878)), Value(2.0), 1)); }))) {
{
Value b_106950 = get(f3_106940, NM(2245), SITE(162879)); double a2_106951 = ({ double t253744 = (0.055 * num(({ const Value t253743[] = {Value((num(get(f3_106940, NM(296), SITE(162880))) / 28.0))}; call(G.clamp20_5088, undefined, t253743, uint32_t(1)); }))); (t253744 * std::exp(((-num(get(b_106950, NM(174), SITE(162881)))) * 1.0))); }); double q2_106952 = (({ Value t253745 = get(b_106950, NM(174), SITE(162882)); (num(t253745) * G.TAU64_5091); }) * 1.05);
(void)({ const double t253746 = (a2_106951 * std::sin(q2_106952)); set(p_106944, NM(847), Value(t253746), SITE(162883)); t253746; });
(void)({ const double t253747 = ((((-1.9) * a2_106951) * std::sin((q2_106952 - 0.9))) - (((1.9 * a2_106951) * std::sin(0.9)) * std::exp(((-num(get(b_106950, NM(174), SITE(162884)))) * 3.0)))); set(p_106944, NM(271), Value(t253747), SITE(162885)); t253747; });
(void)({ const double t253749 = ((num(({ const Value t253748 = get(ps_106946, NM(3737), SITE(162886)); truthy(t253748) ? t253748 : Value(0.0); })) * 0.5) + ((a2_106951 * 0.5) * std::sin((q2_106952 + 0.6)))); set(p_106944, NM(374), Value(t253749), SITE(162887)); t253749; });
(void)({ const Value t253750 = p_106944; const Value t253752 = get(t253750, NM(145), SITE(162888)); const double t253753 = (num(t253752) - (num(({ const Value t253754 = get(ps_106946, NM(3737), SITE(162889)); truthy(t253754) ? t253754 : Value(0.0); })) * 0.5)); set(t253750, NM(145), Value(t253753), SITE(162890)); t253753; });
(void)({ const Value t253755 = TX(11934); set(self, NM(83), t253755, SITE(162891)); t253755; });
(void)({ const Value t253756 = get(b_106950, NM(174), SITE(162892)); set(self, NM(174), t253756, SITE(162893)); t253756; });
}
} else {
{
(void)({ const Value t253757 = (truthy(get(f3_106940, NM(2058), SITE(162895))) ? TX(1563) : (truthy(get(f3_106940, NM(476), SITE(162894))) ? TX(14074) : TX(2))); set(self, NM(83), t253757, SITE(162896)); t253757; });
(void)({ const Value t253758 = (truthy(get(f3_106940, NM(2058), SITE(162902))) ? get(get(f3_106940, NM(2058), SITE(162897)), NM(174), SITE(162898)) : (truthy(get(f3_106940, NM(476), SITE(162901))) ? get(get(f3_106940, NM(476), SITE(162899)), NM(174), SITE(162900)) : Value((-1.0)))); set(self, NM(174), t253758, SITE(162903)); t253758; });
}
}
Value M7_106949 = ({ const Value t253760 = self; Value t253759 = get(t253760, NM(147), SITE(162904)); if (!truthy(t253759)) { t253759 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(t253760, NM(147), t253759, SITE(162905)); } t253759; });
if (truthy(({ const Value t253764 = ({ const Value t253763 = ({ const Value t253762 = ({ const Value t253761 = get(f3_106940, NM(476), SITE(162906)); !truthy(t253761) ? t253761 : Value(equal(get(get(f3_106940, NM(476), SITE(162907)), NM(1221), SITE(162908)), Value(2.0))); }); !truthy(t253762) ? t253762 : Value(!truthy(get(get(f3_106940, NM(476), SITE(162909)), NM(3769), SITE(162910)))); }); !truthy(t253763) ? t253763 : Value(less(get(get(f3_106940, NM(476), SITE(162911)), NM(174), SITE(162912)), Value(3.0), 0)); }); !truthy(t253764) ? t253764 : Value(less(get(f3_106940, NM(296), SITE(162913)), Value(1.5), 1)); }))) {
{ Value i_106953 = ({ const Value t253766 = M7_106949; ({ const Value t253767[] = {Value(0.0), Value((60.0 * num(({ const Value t253768[] = {Value((num(get(f3_106940, NM(296), SITE(162914))) / 20.0))}; call(G.clamp20_5088, undefined, t253768, uint32_t(1)); })))), dt_106942}; invoke(t253766, NM(669), SITE(162915), t253767, uint32_t(3)); }); });
for (; truthy(({ const double t253769 = num(i_106953); i_106953 = Value((t253769 - 1.0)); t253769; })); ) {
(void)({ const Value t253770 = M7_106949; ({ const Value t253771[] = {Value(({ double t253774 = (num(get(f3_106940, NM(321), SITE(162916))) - 0.2); (t253774 - (num(({ const Value t253772[] = {({ Value t253773 = get(M7_106949, NM(3445), SITE(162917)); add(t253773, i_106953); })}; call(G.rand_5094, undefined, t253772, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t253777 = get(f3_106940, NM(296), SITE(162918)); (num(t253777) * (0.55 + (0.4 * num(({ const Value t253775[] = {({ double t253776 = (num(get(M7_106949, NM(3445), SITE(162919))) * 3.0); add(Value(t253776), i_106953); })}; call(G.rand_5094, undefined, t253775, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t253778[] = {({ double t253779 = (num(get(M7_106949, NM(3445), SITE(162920))) * 7.0); add(Value(t253779), i_106953); })}; call(G.rand_5094, undefined, t253778, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t253780[] = {({ double t253781 = (num(get(M7_106949, NM(3445), SITE(162921))) * 5.0); add(Value(t253781), i_106953); })}; call(G.rand_5094, undefined, t253780, uint32_t(1)); })))))}; invoke(t253770, NM(3453), SITE(162922), t253771, uint32_t(5)); }); });
} }
}
(void)({ const double t253782 = 0.0; set(M7_106949, NM(578), Value(t253782), SITE(162923)); t253782; });
(void)({ const Value t253783 = get(f3_106940, NM(3448), SITE(162924)); set(M7_106949, NM(3448), t253783, SITE(162925)); t253783; });
(void)({ const Value t253784 = M7_106949; ({ const Value t253785[] = {dt_106942}; invoke(t253784, NM(2729), SITE(162926), t253785, uint32_t(1)); }); });
(void)({ const double t253786 = 0.0; set(self, NM(203), Value(t253786), SITE(162927)); t253786; });
(void)({ const bool t253787 = false; set(self, NM(159), Value(t253787), SITE(162928)); t253787; });
return undefined;
}
// speed 153951
Value w18084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_106985 = get(self, NM(302), SITE(163025));
return Value((truthy(m3_106985) ? ({ Value t253879 = get(m3_106985, NM(2863), SITE(163026)); Jhypot(num(t253879), num(get(m3_106985, NM(3816), SITE(163027)))); }) : 0.0));
}
// X 154846
Value w18160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107554 = c[0]; 
return Value(({ double t255236 = (num(m3_107554) - num(get(self, NM(287), SITE(164286)))); (t255236 * num(get(get(self, NM(603), SITE(164287)), NM(152), SITE(164288)))); }));
}
// function 155635
Value w18214(const Call& c) { (void)c;     Value c2_107900 = c[0]; 
return Value(equal(get(get(c2_107900, NM(1266), SITE(165605)), NM(3861), SITE(165606)), Value(5.0)));
}
// at15 156253
Value w18314(const Call& c) { (void)c;     Value a2_108119 = c[0]; Value k_108120 = c[1]; 
if (less(k_108120, Value(0.0), 2)) {
return element(a2_108119, 0.0);
}
double n3_108121 = (num(lengthOf(a2_108119, SITE(166344))) - 1.0);
if (less(k_108120, Value(n3_108121), 3)) {
return element(a2_108119, n3_108121);
}
double i_108122 = double(i32(num(k_108120)) | i32(0.0));
return ({ Value t257252 = element(a2_108119, i_108122); add(t257252, Value(({ double t257251 = ({ Value t257250 = element(a2_108119, (i_108122 + 1.0)); (num(t257250) - num(element(a2_108119, i_108122))); }); (t257251 * (num(k_108120) - i_108122)); }))); });
}
// soft01 157454
Value w18400(const Call& c) { Globals& G = *now_; (void)c;     Value x_108457 = c[0]; 
(void)(x_108457 = ({ const Value t258254[] = {x_108457}; call(G.clamp4_264, undefined, t258254, uint32_t(1)); }));
return Value(({ double t258256 = ({ Value t258255 = x_108457; (num(t258255) * num(x_108457)); }); (t258256 * (3.0 - (2.0 * num(x_108457)))); }));
}
// lowY 157506
Value w18410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108483 = c[0]; 
return add(({ Value t258327 = element(get(get(self, NM(1556), SITE(167315)), NM(595), SITE(167316)), k_108483); add(t258327, Value((num(get(self, NM(4), SITE(167317))) / 2.0))); }), Value(0.1));
}
// function 159204
Value w18567(const Call& c) { (void)c;   const Value out10_109130 = c.fn->held_()[0];  Value v3_109142 = c[0]; 
return Value(!truthy(({ const Value t260618 = out10_109130; ({ const Value t260619[] = {Value(function(w18568, "", 1, {v3_109142}, 2))}; invoke(t260618, NM(73), SITE(169733), t260619, uint32_t(1)); }); })));
}
// week 159547
Value w18610(const Call& c) { (void)c;     Value e_109277 = c[0]; 
return Value(((less(get(e_109277, NM(2121), SITE(170209)), Value(0.0), 1) && less(get(e_109277, NM(2121), SITE(170210)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// mild 159549
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value e_109279 = c[0]; 
return ({ const Value t261103[] = {get(e_109279, NM(490), SITE(170213)), Value(11.0), Value(17.0)}; call(G.up3_5324, undefined, t261103, uint32_t(3)); });
}
// function 159606
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value e_109332 = c[0]; 
return Value(({ double t261527 = ({ double t261525 = ({ Value t261522 = ({ const Value t261518 = e_109332; ({ const Value t261519[] = {TX(14446)}; invoke(t261518, NM(81), SITE(170422), t261519, uint32_t(1)); }); }); (num(t261522) * num(({ Value t261521 = ({ Value t261520 = get(e_109332, NM(607), SITE(170423)); add(t261520, Value((0.7 * num(get(e_109332, NM(426), SITE(170424)))))); }); add(t261521, Value((0.15 * num(get(e_109332, NM(576), SITE(170425)))))); }))); }); (t261525 * num(({ const Value t261523 = e_109332; ({ const Value t261524[] = {Value(62.0), Value(270.0)}; invoke(t261523, NM(678), SITE(170426), t261524, uint32_t(2)); }); }))); }); (t261527 * num(({ const Value t261526[] = {get(e_109332, NM(490), SITE(170427)), Value(16.0), Value(21.0)}; call(G.up3_5324, undefined, t261526, uint32_t(3)); }))); }));
}
// run6 159759
Value w18808(const Call& c) { (void)c;     Value a2_109479 = c[0]; Value b_109480 = c[1]; 
return Value(function(w18809, "", 1, {a2_109479, b_109480}, 2));
}
// function 159850
Value w18840(const Call& c) { (void)c;     Value e_109517 = c[0]; 
return Value(({ double t262605 = ({ Value t262602 = ({ const Value t262596 = e_109517; ({ const Value t262597[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262596, NM(81), SITE(170918), t262597, uint32_t(4)); }); }); (num(t262602) * ({ double t262601 = ({ double t262599 = ({ double t262598 = (num(get(e_109517, NM(426), SITE(170919))) * 2.6); (t262598 + (num(get(e_109517, NM(4063), SITE(170920))) * 2.2)); }); (t262599 + (0.25 * num(get(e_109517, NM(576), SITE(170921))))); }); (t262601 + ({ double t262600 = (truthy(get(e_109517, NM(1441), SITE(170922))) ? 0.9 : 0.0); (t262600 * num(get(e_109517, NM(576), SITE(170923)))); })); })); }); (t262605 * num(({ const Value t262603 = e_109517; ({ const Value t262604[] = {Value(60.0), Value(200.0)}; invoke(t262603, NM(678), SITE(170924), t262604, uint32_t(2)); }); }))); }));
}
// function 159979
Value w18978(const Call& c) { (void)c;     Value e_109655 = c[0]; 
return Value((equal(get(e_109655, NM(673), SITE(171460)), TX(627)) ? 1.0 : (equal(get(e_109655, NM(673), SITE(171459)), TX(601)) ? 0.5 : 0.0)));
}
// function 160356
Value w19029(const Call& c) { (void)c;   const Value v_109834 = c.fn->held_()[0];  Value r4_109837 = c[0]; 
return Value(equal(get(r4_109837, NM(296), SITE(172151)), v_109834));
}
// trains 160574
Value w19056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109955 = c[0]; 
Value time_109956 = get(o_109955, NM(502), SITE(172508));
if ((looseEqual(time_109956, null) || !truthy(get(self, NM(721), SITE(172509))))) {
return undefined;
}
Value e_109957 = get(self, NM(549), SITE(172510)); Value now4_109958 = construct(global(NM(306), SITE(172511)), nullptr, uint32_t(0));
for (Walk t264715(get(self, NM(721), SITE(172512))); t264715.next();) { Value i_109959 = t264715.now();
{
if (truthy(({ const bool t264717 = equal(get(i_109959, NM(478), SITE(172513)), TX(14517)); !t264717 ? Value(t264717) : get(({ const Value t264716[] = {i_109959, time_109956}; call(G.gateAt_1105, undefined, t264716, uint32_t(2)); }), NM(220), SITE(172514)); }))) {
{
Value id2_109972 = add(TX(1990), Value(double(i32(num(get(i_109959, NM(103), SITE(172515)))) | i32(0.0))));
(void)({ const Value t264720 = ({ const Value t264718 = now4_109958; ({ const Value t264719[] = {add(id2_109972, TX(14420))}; invoke(t264718, NM(307), SITE(172516), t264719, uint32_t(1)); }); }); ({ const Value t264721[] = {id2_109972}; invoke(t264720, NM(307), SITE(172517), t264721, uint32_t(1)); }); });
(void)({ const Value t264724 = ({ const Value t264722[] = {({ const Value t264723 = get(self, NM(4066), SITE(172518)); invoke(t264723, NM(112), SITE(172519), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(172520)), t264722, uint32_t(1)); }); set(self, NM(446), t264724, SITE(172521)); t264724; });
(void)({ const Value t264725 = self; ({ const Value t264726[] = {add(id2_109972, TX(14420)), TX(14518), get(i_109959, NM(103), SITE(172522)), Value((num(get(i_109959, NM(493), SITE(172523))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(303), {Value(3.0)})}; invoke(t264725, NM(4096), SITE(172524), t264726, uint32_t(7)); }); });
(void)({ const Value t264727 = self; ({ const Value t264728[] = {id2_109972, TX(14519), get(i_109959, NM(103), SITE(172525)), add(get(i_109959, NM(493), SITE(172526)), Value(7.0)), Value(100.0), ({ const Value t264729[] = {get(({ const Value t264730[] = {i_109959, time_109956}; call(G.gateAt_1105, undefined, t264730, uint32_t(2)); }), NM(174), SITE(172527)), Value(13.0), Value(18.0)}; call(G.up4_5346, undefined, t264729, uint32_t(3)); }), made(SHAPE(2606), {Value(3.0), Value(70.0)})}; invoke(t264727, NM(4096), SITE(172528), t264728, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t264731 = listed({TX(1990), TX(12615), TX(12393), TX(13829), TX(13828), TX(2389)}); ({ const Value t264732[] = {get(i_109959, NM(478), SITE(172529))}; invoke(t264731, NM(443), SITE(172530), t264732, uint32_t(1)); }); }))) {
continue;
}
Value T6_109960 = f422(i_109959, time_109956);
if (!truthy(T6_109960)) {
continue;
}
Value way4_109961 = get(T6_109960, NM(370), SITE(172531)); double tail4_109962 = ({ Value t264733 = get(T6_109960, NM(7), SITE(172532)); (num(t264733) - (num(way4_109961) * num(get(T6_109960, NM(85), SITE(172533))))); }); double a2_109963 = Jmin(num(get(T6_109960, NM(7), SITE(172534))), tail4_109962); double b_109964 = Jmax(num(get(T6_109960, NM(7), SITE(172535))), tail4_109962); Value near15_109965 = ({ const Value t264734[] = {get(self, NM(1911), SITE(172536)), Value(a2_109963), Value(b_109964)}; call(G.lim4_5345, undefined, t264734, uint32_t(3)); }); double out10_109966 = (1.0 - num(({ const Value t264735[] = {Value(std::fabs((num(near15_109965) - num(get(i_109959, NM(103), SITE(172537)))))), Value(((num(get(T6_109960, NM(527), SITE(172538))) / 2.0) - 460.0)), Value(((num(get(T6_109960, NM(527), SITE(172539))) / 2.0) - 60.0))}; call(G.up4_5346, undefined, t264735, uint32_t(3)); })));
if ((out10_109966 <= 0.0)) {
continue;
}
Value id_109967 = ({ Value t264736 = get(i_109959, NM(478), SITE(172540)); add(t264736, Value(double(i32(num(get(i_109959, NM(103), SITE(172541)))) | i32(0.0)))); }); Value L5_109968 = ({ Value t264737 = made(SHAPE(2607), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t264737, get(i_109959, NM(478), SITE(172542))); });
(void)({ const Value t264738 = now4_109958; ({ const Value t264739[] = {id_109967}; invoke(t264738, NM(307), SITE(172543), t264739, uint32_t(1)); }); });
(void)({ const Value t264742 = ({ const Value t264740[] = {({ const Value t264741 = get(self, NM(4066), SITE(172544)); invoke(t264741, NM(112), SITE(172545), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(172546)), t264740, uint32_t(1)); }); set(self, NM(446), t264742, SITE(172547)); t264742; });
(void)({ const Value t264743 = self; ({ const Value t264744[] = {id_109967, ((equal(get(i_109959, NM(478), SITE(172548)), TX(12615)) || equal(get(i_109959, NM(478), SITE(172549)), TX(13829))) ? TX(12615) : TX(14519)), near15_109965, get(i_109959, NM(493), SITE(172550)), L5_109968, Value(out10_109966), made(SHAPE(2608), {(equal(near15_109965, get(T6_109960, NM(7), SITE(172552))) ? get(T6_109960, NM(296), SITE(172551)) : Value(0.0)), Value(Jmin(num(get(T6_109960, NM(85), SITE(172553))), 300.0)), Value(3.0)})}; invoke(t264743, NM(4096), SITE(172554), t264744, uint32_t(7)); }); });
if (equal(get(i_109959, NM(478), SITE(172555)), TX(12615))) {
(void)({ const Value t264745 = self; ({ const Value t264746[] = {add(id_109967, TX(14520)), TX(14520), Value(({ Value t264747 = get(T6_109960, NM(7), SITE(172556)); (num(t264747) - (num(way4_109961) * 25.0)); })), get(i_109959, NM(493), SITE(172557)), Value(107.0), Value(out10_109966), made(SHAPE(2608), {get(T6_109960, NM(296), SITE(172558)), Value(60.0), Value(4.0)})}; invoke(t264745, NM(4096), SITE(172559), t264746, uint32_t(7)); }); });
(void)({ const Value t264748 = now4_109958; ({ const Value t264749[] = {add(id_109967, TX(14520))}; invoke(t264748, NM(307), SITE(172560), t264749, uint32_t(1)); }); });
}
if (equal(get(i_109959, NM(478), SITE(172561)), TX(2389))) {
{
Value X_109973 = ({ const Value t264753 = ({ const Value t264750 = get(self, NM(721), SITE(172562)); ({ const Value t264751[] = {Value(function(w19057, "", 1, {i_109959, T6_109960}, 2))}; invoke(t264750, NM(208), SITE(172563), t264751, uint32_t(1)); }); }); truthy(t264753) ? t264753 : (less(({ const Value t264752[] = {get(i_109959, NM(492), SITE(172566)), Value(62.0)}; call(G.hash_268, undefined, t264752, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1959), {add(get(i_109959, NM(103), SITE(172564)), Value(60.0)), get(i_109959, NM(493), SITE(172565))}) : null); });
if (truthy(({ const Value t264755 = X_109973; !truthy(t264755) ? t264755 : Value((std::fabs(({ Value t264754 = get(T6_109960, NM(7), SITE(172567)); (num(t264754) - num(get(X_109973, NM(103), SITE(172568)))); })) < 420.0)); }))) {
(void)({ const Value t264756 = self; ({ const Value t264757[] = {add(id_109967, TX(14420)), TX(14518), get(X_109973, NM(103), SITE(172569)), get(X_109973, NM(493), SITE(172570)), Value(96.0), Value(out10_109966), made(SHAPE(303), {Value(3.0)})}; invoke(t264756, NM(4096), SITE(172571), t264757, uint32_t(7)); }); });
(void)({ const Value t264758 = now4_109958; ({ const Value t264759[] = {add(id_109967, TX(14420))}; invoke(t264758, NM(307), SITE(172572), t264759, uint32_t(1)); }); });
}
}
}
double gap3_109969 = (equal(get(i_109959, NM(478), SITE(172573)), TX(12615)) ? 1900.0 : 2900.0); double q2_109970 = std::floor((((num(get(T6_109960, NM(7), SITE(172574))) * num(way4_109961)) + 300.0) / gap3_109969)); Value key7_109971 = add(id_109967, TX(975));
if (({ Value t264760 = element(get(self, NM(2190), SITE(172575)), key7_109971); equal(t264760, ({ 0.0; undefined; })); })) {
(void)({ const double t264761 = q2_109970; put(get(self, NM(2190), SITE(172576)), key7_109971, Value(t264761)); t264761; });
} else {
if (!equal(Value(q2_109970), element(get(self, NM(2190), SITE(172577)), key7_109971))) {
{
(void)({ const double t264762 = q2_109970; put(get(self, NM(2190), SITE(172578)), key7_109971, Value(t264762)); t264762; });
Value name_109975 = (equal(get(i_109959, NM(478), SITE(172580)), TX(12615)) ? TX(14521) : (equal(get(i_109959, NM(478), SITE(172579)), TX(12393)) ? TX(14522) : null)); Value B14_109976 = (truthy(name_109975) ? ({ const Value t264763 = self; ({ const Value t264764[] = {name_109975}; invoke(t264763, NM(4088), SITE(172581), t264764, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t264765 = lengthOf(B14_109976, SITE(172582)); !truthy(t264765) ? t264765 : Value((out10_109966 > 0.5)); }))) {
{
Value k_109977 = element(B14_109976, ({ double t264768 = double(i32(({ Value t264767 = ({ const Value t264766[] = {get(i_109959, NM(492), SITE(172583)), Value(60.0)}; call(G.hash_268, undefined, t264766, uint32_t(2)); }); (num(t264767) * num(lengthOf(B14_109976, SITE(172584)))); })) | i32(0.0)); Jmod(t264768, num(lengthOf(B14_109976, SITE(172585)))); }));
(void)({ const Value t264769 = get(self, NM(171), SITE(172586)); ({ const Value t264770[] = {made(SHAPE(2609), {k_109977, name_109975, get(T6_109960, NM(7), SITE(172587)), get(i_109959, NM(493), SITE(172588)), Value(4.0), get(T6_109960, NM(296), SITE(172589)), ({ const Value t264771 = self; ({ const Value t264772[] = {Value((equal(name_109975, TX(14521)) ? 134.0 : 122.0)), get(T6_109960, NM(7), SITE(172590)), get(i_109959, NM(493), SITE(172591)), Value(4.0)}; invoke(t264771, NM(4087), SITE(172592), t264772, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t264773[] = {get(i_109959, NM(492), SITE(172593)), Value(61.0)}; call(G.hash_268, undefined, t264773, uint32_t(2)); }))))), Value(2.0)})}; invoke(t264769, NM(1103), SITE(172594), t264770, uint32_t(1)); }); });
(void)({ Value t264775; t264775 = ({ const Value t264776 = self; const Value t264777 = get(t264776, NM(2089), SITE(172595)); if (t264777.none()) goto L264774; ({ const Value t264778[] = {made(SHAPE(2610), {get(self, NM(174), SITE(172596)), k_109977, name_109975, ({ const Value t264779 = self; ({ const Value t264780[] = {Value(134.0), get(T6_109960, NM(7), SITE(172597)), get(i_109959, NM(493), SITE(172598)), Value(4.0)}; invoke(t264779, NM(4087), SITE(172599), t264780, uint32_t(4)); }); }), Value(({ Value t264781 = get(T6_109960, NM(7), SITE(172600)); (num(t264781) - num(get(self, NM(1911), SITE(172601)))); })), get(i_109959, NM(493), SITE(172602)), get(e_109957, NM(1991), SITE(172603))})}; call(t264777, t264776, t264778, uint32_t(1)); }); }); L264774: t264775; });
}
}
}
}
}
}
}
for (Walk t264782(({ Arr* t264783 = array(1); spread(t264783, ({ const Value t264784 = get(self, NM(4066), SITE(172604)); invoke(t264784, NM(112), SITE(172605), nullptr, uint32_t(0)); })); Value{t264783}; })); t264782.next();) { Value id_109978 = t264782.now();
if (truthy(({ const Value t264789 = ({ const Value t264785 = regex(TX(14500), ""); ({ const Value t264786[] = {id_109978}; invoke(t264785, NM(72), SITE(172606), t264786, uint32_t(1)); }); }); !truthy(t264789) ? t264789 : Value(!truthy(({ const Value t264787 = now4_109958; ({ const Value t264788[] = {id_109978}; invoke(t264787, NM(84), SITE(172607), t264788, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264790 = get(self, NM(4066), SITE(172608)); ({ const Value t264791[] = {id_109978}; invoke(t264790, NM(115), SITE(172609), t264791, uint32_t(1)); }); });
}
}
return undefined;
}
// guests 160986
Value w19097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110116 = c[0]; Value state4_110117 = c[1]; 
if (truthy(({ const Value t265342 = get(self, NM(1126), SITE(173104)); truthy(t265342) ? t265342 : Value(less(get(self, NM(450), SITE(173105)), Value(0.1), 0)); }))) {
{
(void)({ const Value t265343 = get(self, NM(1508), SITE(173106)); invoke(t265343, NM(530), SITE(173107), nullptr, uint32_t(0)); });
(void)({ const Value t265344 = null; set(self, NM(484), t265344, SITE(173108)); t265344; });
return undefined;
}
}
if (truthy(list5_110116)) {
{
for (Walk t265345(list5_110116); t265345.next();) { Value g_110123 = t265345.now();
{
Box* q2_110124 = box(({ const Value t265346 = get(self, NM(1508), SITE(173109)); ({ const Value t265347[] = {g_110123}; invoke(t265346, NM(75), SITE(173110), t265347, uint32_t(1)); }); }));
if (!truthy(q2_110124->v)) {
(void)({ const Value t265348 = get(self, NM(1508), SITE(173111)); ({ const Value t265349[] = {g_110123, (q2_110124->v = made(SHAPE(2626), {Value((less(({ const Value t265350 = self; invoke(t265350, NM(1383), SITE(173112), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t265351 = self; invoke(t265351, NM(1383), SITE(173113), nullptr, uint32_t(0)); }))))}))}; invoke(t265348, NM(76), SITE(173114), t265349, uint32_t(2)); }); });
}
Value C8_110125 = Value(function(w19098, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110124), 0), self}, 2));
if (((!truthy(get(q2_110124->v, NM(664), SITE(173115))) && less(get(g_110123, NM(296), SITE(173116)), Value(9.0), 0)) && less(get(g_110123, NM(174), SITE(173117)), Value(0.0), 0))) {
{
(void)({ const bool t265352 = true; set(q2_110124->v, NM(664), Value(t265352), SITE(173118)); t265352; });
(void)({ const Value t265353[] = {TX(5054), Value(0.0), Value((-13.0))}; call(C8_110125, undefined, t265353, uint32_t(3)); });
}
}
if (truthy(get(g_110123, NM(2202), SITE(173119)))) {
(void)({ Value t265358 = q2_110124->v; ({ const bool t265357 = ({ Value t265356 = q2_110124->v; ({ const bool t265355 = ({ const bool t265354 = true; set(q2_110124->v, NM(442), Value(t265354), SITE(173120)); t265354; }); set(t265356, NM(636), Value(t265355), SITE(173121)); t265355; }); }); set(t265358, NM(143), Value(t265357), SITE(173122)); t265357; }); });
}
if (((!truthy(get(q2_110124->v, NM(143), SITE(173123))) && less(get(g_110123, NM(174), SITE(173124)), Value(0.6), 1)) && !truthy(get(g_110123, NM(1135), SITE(173125))))) {
{
(void)({ const bool t265359 = true; set(q2_110124->v, NM(143), Value(t265359), SITE(173126)); t265359; });
(void)({ const Value t265360[] = {TX(1580), Value(0.0), Value((-14.0))}; call(C8_110125, undefined, t265360, uint32_t(3)); });
(void)({ const Value t265361[] = {(less(({ const Value t265362 = self; invoke(t265362, NM(1383), SITE(173127), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), add(Value(1.4), ({ const Value t265363 = self; invoke(t265363, NM(1383), SITE(173128), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110125, undefined, t265361, uint32_t(3)); });
}
}
if (truthy(({ const Value t265367 = ({ const Value t265366 = ({ const Value t265364 = get(q2_110124->v, NM(143), SITE(173129)); !truthy(t265364) ? t265364 : Value(!truthy(get(q2_110124->v, NM(636), SITE(173130)))); }); !truthy(t265366) ? t265366 : Value(({ Value t265365 = get(g_110123, NM(174), SITE(173131)); less(t265365, add(Value(24.0), get(q2_110124->v, NM(550), SITE(173132))), 1); })); }); !truthy(t265367) ? t265367 : Value(!truthy(get(g_110123, NM(1135), SITE(173133)))); }))) {
{
(void)({ const bool t265368 = true; set(q2_110124->v, NM(636), Value(t265368), SITE(173134)); t265368; });
if (less(({ const Value t265369 = self; invoke(t265369, NM(1383), SITE(173135), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t265370 = self; ({ const Value t265371[] = {TX(1589), Value(0.0), Value((-20.0)), made(SHAPE(2574), {Value(0.5), Value(0.3)})}; invoke(t265370, NM(4022), SITE(173136), t265371, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t265372 = !truthy(get(q2_110124->v, NM(442), SITE(173137))); !t265372 ? Value(t265372) : get(g_110123, NM(1135), SITE(173138)); }))) {
{
(void)({ const bool t265373 = true; set(q2_110124->v, NM(442), Value(t265373), SITE(173139)); t265373; });
(void)({ const Value t265374[] = {(less(({ const Value t265375 = self; invoke(t265375, NM(1383), SITE(173140), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), Value(0.0), Value((-12.0))}; call(C8_110125, undefined, t265374, uint32_t(3)); });
(void)({ const Value t265376[] = {TX(1597), Value(0.9), Value((-14.0))}; call(C8_110125, undefined, t265376, uint32_t(3)); });
(void)({ const Value t265377[] = {TX(5030), Value(2.6), Value((-14.0))}; call(C8_110125, undefined, t265377, uint32_t(3)); });
}
}
}
}
for (Walk t265378(({ const Value t265379 = get(self, NM(1508), SITE(173141)); invoke(t265379, NM(112), SITE(173142), nullptr, uint32_t(0)); })); t265378.next();) { Value g_110129 = t265378.now();
if (!truthy(({ const Value t265380 = list5_110116; ({ const Value t265381[] = {g_110129}; invoke(t265380, NM(443), SITE(173143), t265381, uint32_t(1)); }); }))) {
(void)({ const Value t265382 = get(self, NM(1508), SITE(173144)); ({ const Value t265383[] = {g_110129}; invoke(t265382, NM(115), SITE(173145), t265383, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110118 = (equal(state4_110117, TX(530)) || equal(state4_110117, TX(1104)));
if ((busy3_110118 && !truthy(get(self, NM(484), SITE(173146))))) {
(void)({ const Value t265386 = made(SHAPE(2627), {({ Value t265385 = add(get(self, NM(174), SITE(173147)), Value(6.0)); add(t265385, Value((6.0 * num(({ const Value t265384 = self; invoke(t265384, NM(1383), SITE(173148), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(484), t265386, SITE(173149)); t265386; });
}
Value o_110119 = get(self, NM(484), SITE(173150));
if ((((!truthy(o_110119) || !busy3_110118) || ({ Value t265387 = get(self, NM(174), SITE(173151)); less(t265387, get(o_110119, NM(113), SITE(173152)), 0); })) || less(get(o_110119, NM(126), SITE(173153)), Value(3.0), 1))) {
return undefined;
}
({ const Value t265388 = o_110119; const Value t265390 = get(t265388, NM(126), SITE(173154)); const double t265391 = (num(t265390) + 1.0); set(t265388, NM(126), Value(t265391), SITE(173155)); t265391; });
(void)({ const Value t265394 = ({ Value t265393 = add(get(self, NM(174), SITE(173156)), Value(16.0)); add(t265393, Value((30.0 * num(({ const Value t265392 = self; invoke(t265392, NM(1383), SITE(173157), nullptr, uint32_t(0)); }))))); }); set(o_110119, NM(113), t265394, SITE(173158)); t265394; });
double side8_110120 = (less(({ const Value t265395 = self; invoke(t265395, NM(1383), SITE(173159), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110121 = Value(function(w19099, "C7", 3, {Value(side8_110120), self}, 2)); double stay_110122 = (18.0 + (40.0 * num(({ const Value t265396 = self; invoke(t265396, NM(1383), SITE(173160), nullptr, uint32_t(0)); }))));
(void)({ const Value t265397[] = {TX(5054), Value(0.0), Value((-13.0))}; call(C7_110121, undefined, t265397, uint32_t(3)); });
(void)({ const Value t265398[] = {TX(1580), Value(6.6), Value((-14.0))}; call(C7_110121, undefined, t265398, uint32_t(3)); });
(void)({ const Value t265399[] = {TX(1519), Value(8.4), Value((-12.0))}; call(C7_110121, undefined, t265399, uint32_t(3)); });
if (less(({ const Value t265400 = self; invoke(t265400, NM(1383), SITE(173161), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t265401 = self; ({ const Value t265402[] = {TX(1589), Value(14.0), Value((-20.0)), made(SHAPE(2628), {Value(0.5), Value(0.3), TX(3636)})}; invoke(t265401, NM(4022), SITE(173162), t265402, uint32_t(4)); }); });
}
(void)({ const Value t265403[] = {TX(1618), Value(stay_110122), Value((-12.0))}; call(C7_110121, undefined, t265403, uint32_t(3)); });
(void)({ const Value t265404[] = {TX(1597), Value((stay_110122 + 0.9)), Value((-14.0))}; call(C7_110121, undefined, t265404, uint32_t(3)); });
(void)({ const Value t265405[] = {TX(5030), Value((stay_110122 + 2.6)), Value((-14.0))}; call(C7_110121, undefined, t265405, uint32_t(3)); });
return undefined;
}
// step 161864
Value w19190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_110500 = c[0]; 
if (!equal(on14_110500, Value(!!truthy(get(self, NM(220), SITE(174370)))))) {
{
(void)({ const Value t266636 = on14_110500; set(self, NM(220), t266636, SITE(174371)); t266636; });
(void)({ const Value t266637 = self; ({ const Value t266638[] = {Value((truthy(on14_110500) ? 0.5 : 0.12))}; invoke(t266637, NM(639), SITE(174372), t266638, uint32_t(1)); }); });
(void)({ const Value t266640 = ({ const Value t266639 = self; invoke(t266639, NM(2212), SITE(174373), nullptr, uint32_t(0)); }); set(self, NM(12), t266640, SITE(174374)); t266640; });
}
}
Value ok2_110501 = ({ const Value t266642 = ({ const Value t266641 = get(get(self, NM(140), SITE(174375)), NM(2205), SITE(174376)); !truthy(t266641) ? t266641 : Value(equal(get(get(get(self, NM(140), SITE(174377)), NM(2205), SITE(174378)), NM(777), SITE(174379)), TX(14432))); }); !truthy(t266642) ? t266642 : Value(less(get(self, NM(702), SITE(174380)), Value(0.0), 1)); });
if (truthy(({ const Value t266646 = get(self, NM(219), SITE(174381)); !truthy(t266646) ? t266646 : Value(((!truthy(ok2_110501) || ({ Value t266643 = get(get(self, NM(219), SITE(174382)), NM(2205), SITE(174383)); !equal(t266643, get(get(self, NM(140), SITE(174384)), NM(2205), SITE(174385))); })) || (!truthy(on14_110500) && (({ Value t266645 = ({ const Value t266644 = self; invoke(t266644, NM(2212), SITE(174386), nullptr, uint32_t(0)); }); (num(t266645) - num(get(self, NM(12), SITE(174387)))); }) > 6.0)))); }))) {
return ({ const Value t266647 = self; invoke(t266647, NM(1150), SITE(174388), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_110500) || !truthy(ok2_110501)) || ({ Value t266649 = ({ const Value t266648 = self; invoke(t266648, NM(2212), SITE(174389), nullptr, uint32_t(0)); }); less(t266649, get(self, NM(1683), SITE(174390)), 0); }))) {
{
if (truthy(on14_110500)) {
return undefined;
}
(void)({ const double t266653 = ({ Value t266652 = ({ const Value t266650 = get(self, NM(12), SITE(174391)); !t266650.none() ? t266650 : Value(0.0); }); Jmin(num(t266652), num(({ const Value t266651 = self; invoke(t266651, NM(2212), SITE(174392), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t266653), SITE(174393)); t266653; });
return undefined;
}
}
(void)({ const Value t266655 = ({ const Value t266654 = self; invoke(t266654, NM(2212), SITE(174394), nullptr, uint32_t(0)); }); set(self, NM(12), t266655, SITE(174395)); t266655; });
if (!truthy(get(self, NM(100), SITE(174396)))) {
{
(void)({ const Value t266656 = self; invoke(t266656, NM(818), SITE(174397), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_110502 = ({ const Value t266657 = self; invoke(t266657, NM(756), SITE(174398), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(174405))) ? ({ Value t266658 = get(a2_110502, NM(81), SITE(174399)); less(t266658, Value((num(get(get(a2_110502, NM(806), SITE(174400)), NM(103), SITE(174401))) - 3.0)), 0); }) : ({ Value t266659 = get(a2_110502, NM(806), SITE(174402)); !equal(t266659, get(get(self, NM(219), SITE(174403)), NM(806), SITE(174404))); }))) {
(void)({ const Value t266660 = self; ({ const Value t266661[] = {get(a2_110502, NM(806), SITE(174406))}; invoke(t266660, NM(1103), SITE(174407), t266661, uint32_t(1)); }); });
}
return undefined;
}
// blower 163336
Value w19372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111213 = c[0]; 
const Value t268772 = get(self, NM(296), SITE(176143)); needObject(t268772); Value k_111214 = get(t268772, NM(152), SITE(176144)); Value X_111215 = get(t268772, NM(477), SITE(176145)); Value g_111216 = get(get(self, NM(296), SITE(176146)), NM(8), SITE(176147)); Value A3_111217 = ({ Value t268773 = G.ART2_708; element(t268773, get(self, NM(495), SITE(176148))); });
if (equal(get(get(self, NM(2202), SITE(176149)), NM(83), SITE(176150)), TX(558))) {
return undefined;
}
Value l_111218 = ({ Value t268775 = ({ const Value t268774[] = {get(A3_111217, NM(166), SITE(176151))}; call(X_111215, undefined, t268774, uint32_t(1)); }); add(t268775, Value((0.84 * num(k_111214)))); }); double y_111219 = (num(g_111216) - (0.66 * num(k_111214))); double R6_111220 = (0.47 * num(k_111214)); double D11_111221 = (0.42 * num(k_111214)); Value b_111222 = ({ const Value t268776[] = {Value((num(get(self, NM(756), SITE(176152))) * 1.5))}; call(G.clamp26_5401, undefined, t268776, uint32_t(1)); });
(void)({ Value t268777 = add(l_111218, Value((D11_111221 * 0.5))); double t268778 = (0.42 * num(k_111214)); double t268779 = Jmax(2.0, (0.06 * num(k_111214))); f2028(x_111213, t268777, g_111216, Value(t268778), Value(t268779), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t268780 = G.DARK16_5408; set(x_111213, NM(289), t268780, SITE(176153)); t268780; });
(void)({ const double t268781 = Jmax(1.4, (0.05 * num(k_111214))); set(x_111213, NM(290), Value(t268781), SITE(176154)); t268781; });
(void)({ const Value t268782 = x_111213; invoke(t268782, NM(119), SITE(176155), nullptr, uint32_t(0)); });
(void)({ const Value t268783 = x_111213; ({ const Value t268784[] = {add(l_111218, Value((D11_111221 * 0.55))), Value(y_111219)}; invoke(t268783, NM(326), SITE(176156), t268784, uint32_t(2)); }); });
(void)({ const Value t268785 = x_111213; ({ const Value t268786[] = {add(l_111218, Value((0.02 * num(k_111214)))), Value((num(g_111216) - (0.07 * num(k_111214))))}; invoke(t268785, NM(276), SITE(176157), t268786, uint32_t(2)); }); });
(void)({ const Value t268787 = x_111213; ({ const Value t268788[] = {add(l_111218, Value((D11_111221 * 0.55))), Value(y_111219)}; invoke(t268787, NM(326), SITE(176158), t268788, uint32_t(2)); }); });
(void)({ const Value t268789 = x_111213; ({ const Value t268790[] = {add(l_111218, Value((D11_111221 * 1.05))), Value((num(g_111216) - (0.07 * num(k_111214))))}; invoke(t268789, NM(276), SITE(176159), t268790, uint32_t(2)); }); });
(void)({ const Value t268791 = x_111213; invoke(t268791, NM(291), SITE(176160), nullptr, uint32_t(0)); });
(void)({ const Value t268792 = G.INK8_5404; set(x_111213, NM(27), t268792, SITE(176161)); t268792; });
for (Walk t268793(listed({add(l_111218, Value((0.02 * num(k_111214)))), add(l_111218, Value((D11_111221 * 1.05)))})); t268793.next();) { Value q2_111225 = t268793.now();
{
(void)({ const Value t268794 = x_111213; invoke(t268794, NM(119), SITE(176162), nullptr, uint32_t(0)); });
(void)({ const Value t268795 = x_111213; ({ const Value t268796[] = {q2_111225, Value((num(g_111216) - (0.06 * num(k_111214)))), Value((0.055 * num(k_111214))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268795, NM(275), SITE(176163), t268796, uint32_t(5)); }); });
(void)({ const Value t268797 = x_111213; invoke(t268797, NM(204), SITE(176164), nullptr, uint32_t(0)); });
}
}
Value G22_111223 = ({ const Value t268798 = x_111213; ({ const Value t268799[] = {Value(0.0), Value((y_111219 - R6_111220)), Value(0.0), Value((y_111219 + R6_111220))}; invoke(t268798, NM(301), SITE(176165), t268799, uint32_t(4)); }); });
(void)({ const Value t268800 = G22_111223; ({ const Value t268801[] = {Value(0.0), TX(14604)}; invoke(t268800, NM(45), SITE(176166), t268801, uint32_t(2)); }); });
(void)({ const Value t268802 = G22_111223; ({ const Value t268803[] = {Value(0.3), TX(14605)}; invoke(t268802, NM(45), SITE(176167), t268803, uint32_t(2)); }); });
(void)({ const Value t268804 = G22_111223; ({ const Value t268805[] = {Value(1.0), TX(14606)}; invoke(t268804, NM(45), SITE(176168), t268805, uint32_t(2)); }); });
(void)({ const Value t268806 = G22_111223; set(x_111213, NM(27), t268806, SITE(176169)); t268806; });
(void)({ const Value t268807 = G.INK8_5404; set(x_111213, NM(289), t268807, SITE(176170)); t268807; });
(void)({ const double t268808 = 1.0; set(x_111213, NM(290), Value(t268808), SITE(176171)); t268808; });
(void)({ const Value t268809 = x_111213; invoke(t268809, NM(119), SITE(176172), nullptr, uint32_t(0)); });
(void)({ const Value t268810 = x_111213; ({ const Value t268811[] = {l_111218, Value((y_111219 - R6_111220))}; invoke(t268810, NM(326), SITE(176173), t268811, uint32_t(2)); }); });
(void)({ const Value t268812 = x_111213; ({ const Value t268813[] = {add(l_111218, Value(D11_111221)), Value((y_111219 - (R6_111220 * 0.94)))}; invoke(t268812, NM(276), SITE(176174), t268813, uint32_t(2)); }); });
(void)({ const Value t268814 = x_111213; ({ const Value t268815[] = {add(l_111218, Value(D11_111221)), Value(y_111219), Value((0.1 * num(k_111214))), Value((R6_111220 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t268814, NM(324), SITE(176175), t268815, uint32_t(7)); }); });
(void)({ const Value t268816 = x_111213; ({ const Value t268817[] = {l_111218, Value((y_111219 + R6_111220))}; invoke(t268816, NM(276), SITE(176176), t268817, uint32_t(2)); }); });
(void)({ const Value t268818 = x_111213; invoke(t268818, NM(277), SITE(176177), nullptr, uint32_t(0)); });
(void)({ const Value t268819 = x_111213; invoke(t268819, NM(204), SITE(176178), nullptr, uint32_t(0)); });
(void)({ const Value t268820 = x_111213; invoke(t268820, NM(291), SITE(176179), nullptr, uint32_t(0)); });
(void)({ const Value t268821 = TX(356); set(x_111213, NM(27), t268821, SITE(176180)); t268821; });
(void)({ const Value t268822 = x_111213; ({ const Value t268823[] = {add(l_111218, Value((D11_111221 * 0.42))), Value((y_111219 - (R6_111220 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111214)))), Value((R6_111220 * 1.94))}; invoke(t268822, NM(46), SITE(176181), t268823, uint32_t(4)); }); });
(void)({ const Value t268824 = x_111213; invoke(t268824, NM(119), SITE(176182), nullptr, uint32_t(0)); });
(void)({ const Value t268825 = x_111213; ({ const Value t268826[] = {l_111218, Value(y_111219), Value((0.13 * num(k_111214))), Value(R6_111220), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268825, NM(324), SITE(176183), t268826, uint32_t(7)); }); });
(void)({ const Value t268827 = TX(6231); set(x_111213, NM(27), t268827, SITE(176184)); t268827; });
(void)({ const Value t268828 = x_111213; invoke(t268828, NM(204), SITE(176185), nullptr, uint32_t(0)); });
(void)({ const Value t268829 = x_111213; invoke(t268829, NM(291), SITE(176186), nullptr, uint32_t(0)); });
(void)({ const Value t268830 = x_111213; invoke(t268830, NM(35), SITE(176187), nullptr, uint32_t(0)); });
(void)({ const Value t268831 = x_111213; invoke(t268831, NM(119), SITE(176188), nullptr, uint32_t(0)); });
(void)({ const Value t268832 = x_111213; ({ const Value t268833[] = {l_111218, Value(y_111219), Value((0.125 * num(k_111214))), Value((R6_111220 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268832, NM(324), SITE(176189), t268833, uint32_t(7)); }); });
(void)({ const Value t268834 = x_111213; invoke(t268834, NM(121), SITE(176190), nullptr, uint32_t(0)); });
Value whole3_111224 = ({ const Value t268835[] = {Value(((num(get(self, NM(756), SITE(176191))) - 0.1) / 0.34))}; call(G.clamp26_5401, undefined, t268835, uint32_t(1)); });
(void)({ const Value t268836 = glue({TX(14607), Value((1.0 - num(whole3_111224))), TX(22)}); set(x_111213, NM(289), t268836, SITE(176192)); t268836; });
(void)({ const double t268837 = Jmax(2.0, (0.09 * num(k_111214))); set(x_111213, NM(290), Value(t268837), SITE(176193)); t268837; });
(void)({ const Value t268838 = x_111213; invoke(t268838, NM(119), SITE(176194), nullptr, uint32_t(0)); });
if (less(whole3_111224, Value(1.0), 0)) {
{ double n3_111226 = 0.0;
for (; (n3_111226 < 5.0); (n3_111226 = (n3_111226 + 1.0))) {
{
Value u_111227 = ({ Value t268841 = get(self, NM(1795), SITE(176195)); add(t268841, Value((({ double t268840 = n3_111226; (t268840 * G.TAU66_5402); }) / 5.0))); });
(void)({ const Value t268842 = x_111213; ({ const Value t268843[] = {l_111218, Value(y_111219)}; invoke(t268842, NM(326), SITE(176196), t268843, uint32_t(2)); }); });
(void)({ const Value t268844 = x_111213; ({ const Value t268845[] = {add(l_111218, Value(((std::cos(num(u_111227)) * 0.12) * num(k_111214)))), Value((y_111219 + ((std::sin(num(u_111227)) * R6_111220) * 0.9)))}; invoke(t268844, NM(276), SITE(176197), t268845, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t268846 = x_111213; invoke(t268846, NM(291), SITE(176198), nullptr, uint32_t(0)); });
if (truthy(whole3_111224)) {
{
(void)({ const Value t268847 = glue({TX(14607), Value((0.3 * num(whole3_111224))), TX(22)}); set(x_111213, NM(27), t268847, SITE(176199)); t268847; });
(void)({ const Value t268848 = x_111213; ({ const Value t268849[] = {Value((num(l_111218) - R6_111220)), Value((y_111219 - R6_111220)), Value((2.0 * R6_111220)), Value((2.0 * R6_111220))}; invoke(t268848, NM(46), SITE(176200), t268849, uint32_t(4)); }); });
}
}
(void)({ const Value t268850 = x_111213; invoke(t268850, NM(40), SITE(176201), nullptr, uint32_t(0)); });
(void)({ const Value t268851 = TX(14608); set(x_111213, NM(289), t268851, SITE(176202)); t268851; });
(void)({ const double t268852 = 0.7; set(x_111213, NM(290), Value(t268852), SITE(176203)); t268852; });
(void)({ const Value t268853 = x_111213; invoke(t268853, NM(119), SITE(176204), nullptr, uint32_t(0)); });
for (Walk t268854(listed({Value(0.4), Value(0.72), Value(1.0)})); t268854.next();) { Value q2_111228 = t268854.now();
{
(void)({ const Value t268855 = x_111213; ({ const Value t268856[] = {add(l_111218, Value(((0.13 * num(k_111214)) * num(q2_111228)))), Value(y_111219)}; invoke(t268855, NM(326), SITE(176205), t268856, uint32_t(2)); }); });
(void)({ const Value t268857 = x_111213; ({ const Value t268858[] = {l_111218, Value(y_111219), Value(((0.13 * num(k_111214)) * num(q2_111228))), Value((R6_111220 * num(q2_111228))), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268857, NM(324), SITE(176206), t268858, uint32_t(7)); }); });
}
}
(void)({ const Value t268859 = x_111213; invoke(t268859, NM(291), SITE(176207), nullptr, uint32_t(0)); });
(void)({ const Value t268860 = TX(14609); set(x_111213, NM(289), t268860, SITE(176208)); t268860; });
(void)({ const double t268861 = Jmax(1.1, (0.028 * num(k_111214))); set(x_111213, NM(290), Value(t268861), SITE(176209)); t268861; });
for (Walk t268862(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t268862.next();) { const Value t268863 = listOf(t268862.now()); Value q2_111229 = element(t268863, 0.0); Value L5_111230 = element(t268863, 1.0);
{
double y02_111231 = (y_111219 + (num(q2_111229) * R6_111220)); double T6_111232 = ({ Value t268864 = get(self, NM(4157), SITE(176210)); (num(t268864) * (less(q2_111229, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t268865 = x_111213; invoke(t268865, NM(119), SITE(176211), nullptr, uint32_t(0)); });
(void)({ const Value t268866 = x_111213; ({ const Value t268867[] = {Value((num(l_111218) - (0.1 * num(k_111214)))), Value(y02_111231)}; invoke(t268866, NM(326), SITE(176212), t268867, uint32_t(2)); }); });
{ double n3_111233 = 1.0;
for (; (n3_111233 <= 5.0); (n3_111233 = (n3_111233 + 1.0))) {
{
double f3_111234 = (n3_111233 / 5.0); Value flow2_111235 = ({ const Value t268869[] = {Value((num(b_111222) * 2.4))}; call(G.clamp26_5401, undefined, t268869, uint32_t(1)); });
(void)({ const Value t268870 = x_111213; ({ const Value t268871[] = {Value(({ double t268872 = (num(l_111218) - (0.1 * num(k_111214))); (t268872 - (((num(L5_111230) * num(k_111214)) * f3_111234) * num(flow2_111235))); })), Value(({ double t268875 = (y02_111231 + ({ double t268873 = ((num(L5_111230) * num(k_111214)) * f3_111234); (t268873 * (1.0 - num(flow2_111235))); })); (t268875 + ((((({ double t268874 = std::sin(((T6_111232 - (f3_111234 * 5.0)) + (num(q2_111229) * 4.0))); (t268874 + (0.55 * std::sin(num(add(Value(((T6_111232 * 1.73) - (f3_111234 * 8.0))), q2_111229))))); }) * 0.028) * num(k_111214)) * f3_111234) * num(flow2_111235))); }))}; invoke(t268870, NM(276), SITE(176213), t268871, uint32_t(2)); }); });
}
} }
(void)({ const Value t268876 = x_111213; invoke(t268876, NM(291), SITE(176214), nullptr, uint32_t(0)); });
}
}
if (less(b_111222, Value(0.05), 1)) {
{
(void)({ const Value t268877 = TX(225); set(x_111213, NM(325), t268877, SITE(176215)); t268877; });
Value hair_111236 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t268878 = get(self, NM(1135), SITE(176216)); f420(t268878, 30.0, 1.15, 611.0, Value(function(w19373, "", 3, {b_111222, l_111218, k_111214, Value(y_111219), Value(R6_111220), hair_111236}, 2))); });
(void)({ const Value t268879 = hair_111236; ({ const Value t268880[] = {Value(function(w19374, "", 2, {b_111222, x_111213, k_111214}, 2))}; invoke(t268879, NM(21), SITE(176217), t268880, uint32_t(1)); }); });
(void)({ const Value t268881 = TX(241); set(x_111213, NM(325), t268881, SITE(176218)); t268881; });
}
}
return undefined;
}
// desk 163439
Value w19375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111257 = c[0]; Value t_111258 = c[1]; 
const Value t268908 = get(self, NM(296), SITE(176227)); needObject(t268908); Value k_111259 = get(t268908, NM(152), SITE(176228)); Value X_111260 = get(t268908, NM(477), SITE(176229)); Value g_111261 = get(get(self, NM(296), SITE(176230)), NM(8), SITE(176231)); Value A3_111262 = ({ Value t268909 = G.ART2_708; element(t268909, get(self, NM(495), SITE(176232))); }); bool plane2_111263 = equal(get(get(self, NM(2202), SITE(176233)), NM(83), SITE(176234)), TX(558)); Value l_111264 = ({ Value t268911 = ({ const Value t268910[] = {get(A3_111262, NM(166), SITE(176235))}; call(X_111260, undefined, t268910, uint32_t(1)); }); add(t268911, Value(((plane2_111263 ? 0.7 : 1.62) * num(k_111259)))); }); double B14_111265 = (num(g_111261) - (0.07 * num(k_111259)));
(void)({ Value t268912 = add(l_111264, Value((0.3 * num(k_111259)))); double t268913 = (0.48 * num(k_111259)); double t268914 = Jmax(2.0, (0.07 * num(k_111259))); f2028(x_111257, t268912, Value(B14_111265), Value(t268913), Value(t268914), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t268915 = add(l_111264, Value((0.06 * num(k_111259)))); double t268916 = (B14_111265 - (0.84 * num(k_111259))); double t268917 = (0.5 * num(k_111259)); f19376(t268915, t268916, t268917, (0.84 * num(k_111259)), TX(23), MISSING, x_111257); });
(void)({ Value t268918 = add(l_111264, Value((0.11 * num(k_111259)))); double t268919 = (B14_111265 - (0.66 * num(k_111259))); double t268920 = (0.4 * num(k_111259)); f19376(t268918, t268919, t268920, (0.52 * num(k_111259)), TX(14611), 0.5, x_111257); });
(void)({ double t268921 = (B14_111265 - (0.9 * num(k_111259))); double t268922 = (0.64 * num(k_111259)); f19376(l_111264, t268921, t268922, (0.07 * num(k_111259)), TX(2783), MISSING, x_111257); });
(void)({ Value t268923 = add(l_111264, Value((0.27 * num(k_111259)))); double t268924 = (B14_111265 - (1.02 * num(k_111259))); double t268925 = (0.05 * num(k_111259)); double t268926 = (0.12 * num(k_111259)); f19376(t268923, t268924, t268925, t268926, G.DARK16_5408, 0.0, x_111257); });
(void)({ Value t268927 = add(l_111264, Value((0.06 * num(k_111259)))); double t268928 = (B14_111265 - (1.4 * num(k_111259))); double t268929 = (0.5 * num(k_111259)); f19376(t268927, t268928, t268929, (0.38 * num(k_111259)), TX(14612), 1.1, x_111257); });
(void)({ const Value t268930 = x_111257; invoke(t268930, NM(35), SITE(176236), nullptr, uint32_t(0)); });
(void)({ const Value t268931 = x_111257; invoke(t268931, NM(119), SITE(176237), nullptr, uint32_t(0)); });
(void)({ const Value t268932 = x_111257; ({ const Value t268933[] = {add(l_111264, Value((0.09 * num(k_111259)))), Value((B14_111265 - (1.37 * num(k_111259)))), Value((0.44 * num(k_111259))), Value((0.32 * num(k_111259)))}; invoke(t268932, NM(120), SITE(176238), t268933, uint32_t(4)); }); });
(void)({ const Value t268934 = x_111257; invoke(t268934, NM(121), SITE(176239), nullptr, uint32_t(0)); });
Value n3_111267 = ({ const Value t268935[] = {Value(({ Value t268938 = ({ const Value t268936 = get(t_111258, NM(0), SITE(176240)); truthy(t268936) ? t268936 : Value(0.0); }); (num(t268938) / num(({ const Value t268937 = get(t_111258, NM(2005), SITE(176241)); truthy(t268937) ? t268937 : Value(6000.0); }))); }))}; call(G.clamp26_5401, undefined, t268935, uint32_t(1)); });
(void)({ const Value t268939 = get(G.C_30, NM(1627), SITE(176242)); set(x_111257, NM(289), t268939, SITE(176243)); t268939; });
(void)({ const double t268940 = Jmax(1.0, (0.025 * num(k_111259))); set(x_111257, NM(290), Value(t268940), SITE(176244)); t268940; });
(void)({ const Value t268941 = x_111257; invoke(t268941, NM(119), SITE(176245), nullptr, uint32_t(0)); });
(void)({ const Value t268942 = x_111257; ({ const Value t268943[] = {add(l_111264, Value((0.1 * num(k_111259)))), Value((B14_111265 - (1.09 * num(k_111259))))}; invoke(t268942, NM(326), SITE(176246), t268943, uint32_t(2)); }); });
(void)({ const Value t268944 = x_111257; ({ const Value t268945[] = {add(l_111264, Value(((0.1 + (0.24 * num(n3_111267))) * num(k_111259)))), Value((B14_111265 - ((1.12 + (0.1 * num(n3_111267))) * num(k_111259)))), add(l_111264, Value(((0.1 + (0.42 * num(n3_111267))) * num(k_111259)))), Value((B14_111265 - ((1.09 + (0.24 * num(n3_111267))) * num(k_111259))))}; invoke(t268944, NM(327), SITE(176247), t268945, uint32_t(4)); }); });
(void)({ const Value t268946 = x_111257; invoke(t268946, NM(291), SITE(176248), nullptr, uint32_t(0)); });
(void)({ const Value t268947 = x_111257; invoke(t268947, NM(40), SITE(176249), nullptr, uint32_t(0)); });
(void)({ const Value t268948 = TX(4237); set(x_111257, NM(27), t268948, SITE(176250)); t268948; });
(void)({ const Value t268949 = x_111257; ({ const Value t268950[] = {add(l_111264, Value((0.5 * num(k_111259)))), Value((B14_111265 - (0.955 * num(k_111259)))), Value((0.1 * num(k_111259))), Value((0.055 * num(k_111259)))}; invoke(t268949, NM(46), SITE(176251), t268950, uint32_t(4)); }); });
(void)({ const Value t268951 = TX(14613); set(x_111257, NM(27), t268951, SITE(176252)); t268951; });
(void)({ const Value t268952 = x_111257; invoke(t268952, NM(119), SITE(176253), nullptr, uint32_t(0)); });
(void)({ const Value t268953 = x_111257; ({ const Value t268954[] = {add(l_111264, Value((0.55 * num(k_111259)))), Value((B14_111265 - (0.955 * num(k_111259)))), Value((0.042 * num(k_111259))), Value(M_PI), Value(G.TAU66_5402)}; invoke(t268953, NM(275), SITE(176254), t268954, uint32_t(5)); }); });
(void)({ const Value t268955 = x_111257; invoke(t268955, NM(204), SITE(176255), nullptr, uint32_t(0)); });
(void)({ const Value t268956 = (less(get(t_111258, NM(2532), SITE(176256)), Value(0.0), 1) ? TX(12228) : TX(14614)); set(x_111257, NM(27), t268956, SITE(176257)); t268956; });
(void)({ const Value t268957 = x_111257; invoke(t268957, NM(119), SITE(176258), nullptr, uint32_t(0)); });
(void)({ const Value t268958 = x_111257; ({ const Value t268959[] = {add(l_111264, Value((0.17 * num(k_111259)))), Value((B14_111265 - (0.75 * num(k_111259)))), Value(Jmax(1.0, (0.025 * num(k_111259)))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268958, NM(275), SITE(176259), t268959, uint32_t(5)); }); });
(void)({ const Value t268960 = x_111257; invoke(t268960, NM(204), SITE(176260), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1778), SITE(176261)), NM(1963), SITE(176262)))) {
(void)({ const Value t268961 = self; ({ const Value t268962[] = {x_111257}; invoke(t268961, NM(2192), SITE(176263), t268962, uint32_t(1)); }); });
}
return undefined;
}
// constructor 163628
Value w19388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_111341 = c[0]; 
(void)({ const Value t269189 = tour2_111341; set(self, NM(3845), t269189, SITE(176467)); t269189; });
(void)({ const double t269190 = 0.0; set(self, NM(502), Value(t269190), SITE(176468)); t269190; });
(void)({ const Value t269191 = null; set(self, NM(501), t269191, SITE(176469)); t269191; });
(void)({ const Value t269192 = construct(G.Lamp_2603, nullptr, uint32_t(0)); set(self, NM(133), t269192, SITE(176470)); t269192; });
(void)({ const double t269193 = 0.0; set(self, NM(126), Value(t269193), SITE(176471)); t269193; });
(void)({ const Value t269194 = null; set(self, NM(603), t269194, SITE(176472)); t269194; });
(void)({ const bool t269195 = true; set(self, NM(1259), Value(t269195), SITE(176473)); t269195; });
(void)({ const double t269196 = 1.0; set(self, NM(3121), Value(t269196), SITE(176474)); t269196; });
return self;
}
// X 164278
Value f19479(Value q2_111852, Value box11_111836, Value K2_111834, Value s2_111838, Value k_111839) { 
return ({ Value t270469 = ({ Value t270468 = get(box11_111836, NM(7), SITE(177584)); add(t270468, Value(({ Value t270467 = get(box11_111836, NM(4), SITE(177585)); (num(t270467) * num(get(K2_111834, NM(81), SITE(177586)))); }))); }); add(t270469, Value(((num(q2_111852) - num(s2_111838)) * num(k_111839)))); });
}
// function 164305
Value w19485(const Call& c) { (void)c;   const Value c2_111835 = c.fn->held_()[0]; const Value box11_111836 = c.fn->held_()[1]; const Value K2_111834 = c.fn->held_()[2]; const Value s2_111838 = c.fn->held_()[3]; const Value k_111839 = c.fn->held_()[4]; const Value at19_111842 = c.fn->held_()[5]; const Value y02_111832 = c.fn->held_()[6]; const Value y12_111833 = c.fn->held_()[7];  Value p_111872 = c[0]; Value i_111873 = c[1]; 
return (truthy(i_111873) ? ({ const Value t270477 = c2_111835; ({ const Value t270478[] = {f19479(element(p_111872, 0.0), box11_111836, K2_111834, s2_111838, k_111839), f19480(element(p_111872, 1.0), at19_111842, y02_111832, y12_111833)}; invoke(t270477, NM(276), SITE(177589), t270478, uint32_t(2)); }); }) : ({ const Value t270479 = c2_111835; ({ const Value t270480[] = {f19479(element(p_111872, 0.0), box11_111836, K2_111834, s2_111838, k_111839), f19480(element(p_111872, 1.0), at19_111842, y02_111832, y12_111833)}; invoke(t270479, NM(326), SITE(177590), t270480, uint32_t(2)); }); }));
}
// function 164467
Value w19504(const Call& c) { (void)c;     Value v_111991 = c[0]; 
return Value((num(v_111991) * 255.0));
}
// clamp30 165918
Value w19615(const Call& c) { (void)c;     Value x_112494 = c[0]; Value t272117 = c[1]; if (t272117.undef()) t272117 = Value(0.0); Value a2_112495 = t272117; Value t272118 = c[2]; if (t272118.undef()) t272118 = Value(1.0); Value b_112496 = t272118; 
return (less(x_112494, a2_112495, 0) ? a2_112495 : (less(x_112494, b_112496, 1) ? b_112496 : x_112494));
}
// function 168478
Value w19858(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t276026 = self; invoke(t276026, NM(1049), SITE(183433), nullptr, uint32_t(0)); });
}
// cap2 171116
Value w20044(const Call& c) { (void)c;     Value t_114372 = c[0]; 
return ({ Value t278511 = ({ const Value t278508 = element(t_114372, 0.0); invoke(t278508, NM(1689), SITE(186015), nullptr, uint32_t(0)); }); add(t278511, ({ const Value t278509 = t_114372; ({ const Value t278510[] = {Value(1.0)}; invoke(t278509, NM(74), SITE(186016), t278510, uint32_t(1)); }); })); });
}
// tease 171204
Value w20070(const Call& c) { (void)c;      
return TX(15009);
}
// log 171567
Value w20188(const Call& c) { Globals& G = *now_; (void)c;     Value x_114500 = c[0]; Value k_114501 = c[1]; 
return (equal(k_114501, TX(15435)) ? glue({TX(15447), G.FOOT4_5663, TX(15448)}) : TX(15449));
}
// only 171738
Value w20230(const Call& c) { (void)c;     Value x_114544 = c[0]; 
return Value(equal(get(get(x_114544, NM(116), SITE(186203)), NM(142), SITE(186204)), TX(2593)));
}
// act 171790
Value w20243(const Call& c) { (void)c;     Value x_114557 = c[0]; Value k_114558 = c[1]; Value D11_114559 = c[2]; 
(void)({ Value t278634 = get(get(x_114557, NM(103), SITE(186222)), NM(2197), SITE(186223)); ({ const Value t278633 = (equal(k_114558, TX(2328)) ? TX(3238) : TX(3239)); set(t278634, NM(101), t278633, SITE(186224)); t278633; }); });
if (equal(k_114558, TX(2328))) {
{
(void)({ const double t278635 = 1.0; set(get(x_114557, NM(116), SITE(186225)), NM(133), Value(t278635), SITE(186226)); t278635; });
(void)({ const Value t278636 = D11_114559; ({ const Value t278637[] = {get(x_114557, NM(103), SITE(186227))}; invoke(t278636, NM(2729), SITE(186228), t278637, uint32_t(1)); }); });
}
}
return undefined;
}
// none 171798
Value w20245(const Call& c) { (void)c;     Value x_114562 = c[0]; 
(void)({ const Value t278638 = TX(3239); set(get(get(x_114562, NM(103), SITE(186229)), NM(2197), SITE(186230)), NM(101), t278638, SITE(186231)); t278638; });
return TX(15692);
}
// function 172018
Value w20324(const Call& c) { (void)c;     Value x_114637 = c[0]; 
return Value(!truthy(({ Value t278697; t278697 = ({ const Value t278698 = get(x_114637, NM(116), SITE(186392)); if (t278698.none()) goto L278696; get(t278698, NM(2215), SITE(186393)); }); L278696: t278697; })));
}
// function 172018
Value w20325(const Call& c) { (void)c;     Value x_114638 = c[0]; 
return ({ const Value t278702 = ({ Value t278700; t278700 = ({ const Value t278701 = get(x_114638, NM(116), SITE(186394)); if (t278701.none()) goto L278699; get(t278701, NM(2215), SITE(186395)); }); L278699: t278700; }); !truthy(t278702) ? t278702 : Value(less(get(x_114638, NM(126), SITE(186396)), Value(13.0), 1)); });
}
// hit 172512
Value w20352(const Call& c) { (void)c;     Value s2_114676 = c[0]; Value p_114677 = c[1]; 
return Value(less(Value(f5755(s2_114676)), p_114677, 0));
}
// a 172620
Value w20368(const Call& c) { Globals& G = *now_; (void)c;     Value i_114718 = c[0]; 
return ({ Value t278786 = (truthy(({ const Value t278782 = regex(TX(15916), ""); ({ const Value t278783[] = {({ const Value t278784[] = {i_114718}; call(G.carName_5726, undefined, t278784, uint32_t(1)); })}; invoke(t278782, NM(72), SITE(186434), t278783, uint32_t(1)); }); })) ? TX(15911) : TX(15912)); add(t278786, ({ const Value t278785[] = {i_114718}; call(G.carName_5726, undefined, t278785, uint32_t(1)); })); });
}
// own8 172898
Value w20435(const Call& c) { (void)c;     Value s2_114849 = c[0]; Value id_114850 = c[1]; 
return ({ const Value t279021 = get(s2_114849, NM(1508), SITE(186608)); ({ const Value t279022[] = {Value(function(w20436, "", 1, {id_114850}, 2))}; invoke(t279021, NM(208), SITE(186609), t279022, uint32_t(1)); }); });
}
// function 172960
Value w20446(const Call& c) { (void)c;     Value x_114873 = c[0]; 
return Value(!looseEqual(x_114873, null));
}
// function 173021
Value w20472(const Call& c) { (void)c;     Value q2_114914 = c[0]; 
return Value(!truthy(({ const Value t279143 = regex(TX(15937), ""); ({ const Value t279144[] = {get(q2_114914, NM(442), SITE(186689))}; invoke(t279143, NM(72), SITE(186690), t279144, uint32_t(1)); }); })));
}
// ok 173450
Value w20556(const Call& c) { (void)c;      
return Value(true);
}
// sponsor 174004
Value w20662(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115231 = c[0]; Value k_115232 = c[1]; 
(void)({ const Value t280103[] = {s2_115231}; call(G.free2_5897, undefined, t280103, uint32_t(1)); });
Value o_115233 = ({ Value t280104 = get(s2_115231, NM(2144), SITE(187379)); element(t280104, num(k_115232)); });
(void)({ const Value t280105[] = {({ const Value t280106 = o_115233; !truthy(t280106) ? t280106 : Value(less(lengthOf(get(s2_115231, NM(2145), SITE(187380)), SITE(187381)), Value(2.0), 0)); }), TX(16107)}; call(G.need2_5896, undefined, t280105, uint32_t(2)); });
(void)({ const Value t280107 = get(s2_115231, NM(2145), SITE(187382)); ({ const Value t280108[] = {o_115233}; invoke(t280107, NM(2), SITE(187383), t280108, uint32_t(1)); }); });
(void)({ const Value t280109 = Value(array()); set(s2_115231, NM(2144), t280109, SITE(187384)); t280109; });
(void)f5767(s2_115231, get(o_115233, NM(145), SITE(187385)), TX(3504));
(void)({ const Value t280110[] = {s2_115231, glue({({ const Value t280111[] = {get(o_115233, NM(1625), SITE(187386))}; call(G.cap3_5783, undefined, t280111, uint32_t(1)); }), TX(16108), ({ const Value t280117 = ({ Value t280116 = made(SHAPE(2807), {TX(12533), TX(15915)}); element(t280116, ({ const Value t280112[] = {({ Value t280114; t280114 = ({ const Value t280115 = element(get(s2_115231, NM(1508), SITE(187387)), 0.0); if (t280115.none()) goto L280113; get(t280115, NM(495), SITE(187388)); }); L280113: t280114; })}; call(G.kindOf8_5733, undefined, t280112, uint32_t(1)); })); }); truthy(t280117) ? t280117 : TX(78); }), TX(16109), (truthy(({ const Value t280119 = regex(TX(16111), ""); ({ const Value t280120[] = {get(o_115233, NM(39), SITE(187391))}; invoke(t280119, NM(72), SITE(187392), t280120, uint32_t(1)); }); })) ? get(o_115233, NM(39), SITE(187389)) : add(TX(16110), ({ const Value t280118[] = {get(o_115233, NM(39), SITE(187390))}; call(G.low6_5784, undefined, t280118, uint32_t(1)); }))), TX(16112), get(o_115233, NM(1081), SITE(187393)), TX(16113), ({ const Value t280121[] = {get(o_115233, NM(145), SITE(187394))}; call(G.money_5709, undefined, t280121, uint32_t(1)); }), TX(16114), ({ const Value t280122[] = {Value(({ Value t280123 = get(o_115233, NM(1075), SITE(187395)); (num(t280123) - num(get(o_115233, NM(145), SITE(187396)))); }))}; call(G.money_5709, undefined, t280122, uint32_t(1)); }), TX(16115)})}; call(G.note_5786, undefined, t280110, uint32_t(2)); });
return undefined;
}
// oneIn 175055
Value w20745(const Call& c) { Globals& G = *now_; (void)c;     Value p_115418 = c[0]; 
double n3_115419 = Jmax(2.0, Jround((1.0 / num(p_115418))));
return glue({TX(16238), ({ const Value t280747 = element(G.WORD2_5938, n3_115419); truthy(t280747) ? t280747 : ((n3_115419 < 18.0) ? TX(16239) : ((n3_115419 < 30.0) ? TX(16240) : TX(3604))); })});
}
// summary 175450
Value w20761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115456 = c[0]; 
return (truthy(s2_115456) ? made(SHAPE(2838), {get(s2_115456, NM(425), SITE(187985)), get(s2_115456, NM(678), SITE(187986)), get(s2_115456, NM(2121), SITE(187987)), get(s2_115456, NM(2106), SITE(187988)), ({ const Value t280820 = get(s2_115456, NM(1508), SITE(187989)); ({ const Value t280821[] = {Value(function(w20762, "", 1, {}, 2))}; invoke(t280820, NM(16), SITE(187990), t280821, uint32_t(1)); }); }), glue({TX(3911), get(s2_115456, NM(678), SITE(187991)), TX(16253), get(s2_115456, NM(2121), SITE(187992)), TX(3038), ({ const Value t280822[] = {get(s2_115456, NM(2106), SITE(187993))}; call(G.money_5709, undefined, t280822, uint32_t(1)); }), (truthy(lengthOf(get(s2_115456, NM(1508), SITE(187996)), SITE(187997))) ? glue({TX(2834), ({ const Value t280823[] = {get(element(get(s2_115456, NM(1508), SITE(187994)), 0.0), NM(495), SITE(187995))}; call(G.ours2_5729, undefined, t280823, uint32_t(1)); })}) : TX(16254)), (truthy(({ const Value t280826[] = {s2_115456}; call(G.place6_5952, undefined, t280826, uint32_t(1)); })) ? glue({TX(3038), ({ const Value t280824[] = {({ const Value t280825[] = {s2_115456}; call(G.place6_5952, undefined, t280825, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280824, uint32_t(1)); })}) : TX(2)), TX(2883)})}) : null);
}
// function 175461
Value w20771(const Call& c) { (void)c;     Value c2_115475 = c[0]; 
return get(c2_115475, NM(80), SITE(188056));
}
// function 175587
Value w20808(const Call& c) { (void)c;   const Value c2_115555 = c.fn->held_()[0];  Value x_115556 = c[0]; 
return Value(({ Value t281193 = get(x_115556, NM(80), SITE(188462)); equal(t281193, get(c2_115555, NM(80), SITE(188463))); }));
}
// function 175674
Value w20872(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115637 = c.fn->held_()[0];  Value p_115680 = c[0]; 
return ({ const bool t281944 = !truthy(element(get(c2_115637, NM(798), SITE(189150)), p_115680)); !t281944 ? Value(t281944) : ({ const Value t281942 = element(G.PARTS2_5901, p_115680); ({ const Value t281943[] = {get(c2_115637, NM(495), SITE(189151))}; invoke(t281942, NM(3006), SITE(189152), t281943, uint32_t(1)); }); }); });
}
// function 175720
Value w20899(const Call& c) { (void)c;     Value x_115731 = c[0]; Value y_115732 = c[1]; 
return Value(({ Value t282129 = get(x_115731, NM(774), SITE(189355)); (num(t282129) - num(get(y_115732, NM(774), SITE(189356)))); }));
}
// function 177373
Value w21135(const Call& c) { (void)c;   const Value k_116303 = c.fn->held_()[0]; const Value dB_116304 = c.fn->held_()[1]; const Value at19_116305 = c.fn->held_()[2];  Value t_116306 = c[0]; 
return listed({t_116306, k_116303, dB_116304, at19_116305});
}
// covered 177742
Value w21205(const Call& c) { Globals& G = *now_; (void)c;     Value p_116406 = c[0]; Value t283941 = c[1]; if (t283941.undef()) t283941 = Value(object()); Value s2_116407 = t283941; 
(void)({ const Value t283942 = p_116406; ({ const Value t283943[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t283942, NM(239), SITE(191293), t283943, uint32_t(3)); }); });
for (Walk t283944(listed({Value(0.24), Value(0.92)})); t283944.next();) { Value a2_116408 = t283944.now();
{
(void)({ const Value t283945 = p_116406; ({ const Value t283946[] = {listed({listed({a2_116408, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4377), Value(0.05)}; invoke(t283945, NM(570), SITE(191294), t283946, uint32_t(3)); }); });
(void)({ const Value t283947 = p_116406; ({ const Value t283948[] = {a2_116408, Value(0.04), Value(0.04), G.IRON_6072}; invoke(t283947, NM(171), SITE(191295), t283948, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116407, NM(294), SITE(191296)))) {
{
(void)({ const Value t283949 = p_116406; ({ const Value t283950[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4377), Value(0.07)}; invoke(t283949, NM(570), SITE(191297), t283950, uint32_t(3)); }); });
(void)({ const Value t283951 = p_116406; ({ const Value t283952[] = {Value(0.58), Value(0.92), Value(function(w21206, "", 1, {}, 2))}; invoke(t283951, NM(664), SITE(191298), t283952, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t283953 = p_116406; ({ const Value t283954[] = {TX(16841), ({ const Value t283955 = p_116406; ({ const Value t283956[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16842)}), listed({Value(0.5), G.SHEET3_6071}), listed({Value(1.0), TX(6497)})}; invoke(t283955, NM(127), SITE(191299), t283956, uint32_t(7)); }); })}; invoke(t283953, NM(550), SITE(191300), t283954, uint32_t(2)); }); });
(void)({ const Value t283957[] = {p_116406, listed({TX(16843), TX(16844), TX(16845), TX(16846), TX(16847)})}; call(G.folds_6081, undefined, t283957, uint32_t(2)); });
(void)({ const Value t283958 = p_116406; ({ const Value t283959[] = {Value(0.58), Value(0.9), Value(function(w21207, "", 1, {}, 2)), Value(0.03)}; invoke(t283958, NM(664), SITE(191301), t283959, uint32_t(4)); }); });
return undefined;
}
// stands3 178106
Value w21227(const Call& c) { Globals& G = *now_; (void)c;     Value p_116480 = c[0]; Value G22_116481 = c[1]; Value up6_116482 = c[2]; Value a2_116483 = c[3]; 
Value deck4_116484 = ({ Value t284162; t284162 = ({ const Value t284163 = a2_116483; if (t284163.none()) goto L284161; get(t284163, NM(1244), SITE(191409)); }); L284161: t284162; });
if (truthy(({ const Value t284166 = ({ const Value t284165 = ({ const Value t284164[] = {G22_116481}; call(G.fits_6074, undefined, t284164, uint32_t(1)); }); !truthy(t284165) ? t284165 : Value(!equal(deck4_116484, ({ 0.0; undefined; }))); }); !truthy(t284166) ? t284166 : Value(((num(up6_116482) - num(deck4_116484)) > 0.04)); }))) {
for (Walk t284167(get(G22_116481, NM(1850), SITE(191410))); t284167.next();) { Value m3_116485 = t284167.now();
(void)({ const Value t284168 = p_116480; ({ const Value t284169[] = {m3_116485, deck4_116484, Value(function(w21228, "", 1, {up6_116482, deck4_116484, G22_116481}, 2))}; invoke(t284168, NM(664), SITE(191411), t284169, uint32_t(3)); }); });
}
} else {
if (equal(get(G22_116481, NM(83), SITE(191412)), TX(772))) {
(void)({ const Value t284170 = p_116480; ({ const Value t284171[] = {get(G22_116481, NM(2134), SITE(191413)), Value(0.0), Value(function(w21229, "", 1, {up6_116482, G22_116481}, 2))}; invoke(t284170, NM(664), SITE(191414), t284171, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t284172[] = {G22_116481}; call(G.fits_6074, undefined, t284172, uint32_t(1)); }))) {
for (Walk t284173(get(G22_116481, NM(1850), SITE(191415))); t284173.next();) { Value m3_116489 = t284173.now();
(void)({ const Value t284174 = p_116480; ({ const Value t284175[] = {m3_116489, Value(0.0), Value(function(w21230, "", 1, {up6_116482, G22_116481}, 2))}; invoke(t284174, NM(664), SITE(191416), t284175, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 178257
Value w21261(const Call& c) { (void)c;     Value c2_116559 = c[0]; 
return ({ const Value t284339 = get(c2_116559, NM(124), SITE(191568)); ({ const Value t284340[] = {({ const Value t284341 = c2_116559; ({ const Value t284342[] = {get(get(c2_116559, NM(876), SITE(191569)), NM(2423), SITE(191570))}; invoke(t284341, NM(477), SITE(191571), t284342, uint32_t(1)); }); }), ({ Value t284343 = get(get(c2_116559, NM(789), SITE(191572)), NM(8), SITE(191573)); add(t284343, Value((0.47 * num(get(get(c2_116559, NM(789), SITE(191574)), NM(152), SITE(191575)))))); }), Value(function(w21262, "", 1, {c2_116559}, 2))}; invoke(t284339, NM(81), SITE(191576), t284340, uint32_t(3)); }); });
}
// function 178547
Value w21312(const Call& c) { (void)c;   const double u_116706 = num(c.fn->held_()[0]);  Value p3_116709 = c[0]; 
(void)({ const Value t284679 = p3_116709; ({ const Value t284680[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_116706)), TX(16839)}; invoke(t284679, NM(61), SITE(191837), t284680, uint32_t(5)); }); });
{ double n3_116710 = 0.0;
for (; (n3_116710 < 4.0); (n3_116710 = (n3_116710 + 1.0))) {
(void)({ const Value t284682 = p3_116709; ({ const Value t284683[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_116710 * 0.022) * u_116706)))}), listed({Value(0.055), Value((0.015 + ((n3_116710 * 0.022) * u_116706)))})}), TX(1864), Value(0.006)}; invoke(t284682, NM(117), SITE(191838), t284683, uint32_t(3)); }); });
} }
return undefined;
}
// function 179756
Value w21465(const Call& c) { (void)c;   const Value d_116981 = c.fn->held_()[0];  Value q2_116986 = c[0]; 
return Value(double(i32((num(q2_116986) * (0.2 + (0.8 * num(d_116981))))) | i32(0.0)));
}
// function 180011
Value w21511(const Call& c) { (void)c;     const Value t285813 = listOf(c[0]); Value t_117094 = element(t285813, 0.0); Value q2_117095 = element(t285813, 2.0); 
return listed({t_117094, TX(4644), q2_117095});
}
// at 180018
Value w21514(const Call& c) { (void)c;   const Value a2_117099 = c.fn->held_()[0];  Value t_117101 = c[0]; 
Value q2_117102 = ({ const Value t285821 = a2_117099; ({ const Value t285822[] = {t_117101}; invoke(t285821, NM(81), SITE(192712), t285822, uint32_t(1)); }); });
return ({ Obj* t285823 = object(2); copyInto(t285823, q2_117102); t285823->put(NM(158), ({ Arr* t285824 = array(1); spread(t285824, ({ const Value t285825 = get(q2_117102, NM(158), SITE(192713)); truthy(t285825) ? t285825 : Value(array()); })); Value{t285824}; })); Value{t285823}; });
}
// play 180723
Value w21662(const Call& c) { (void)c;   const Value d_117489 = c.fn->held_()[0];  Value c2_117491 = c[0]; 
return f6502(c2_117491, d_117489);
}
// function 180812
Value w21669(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117496 = c.fn->held_()[0]; const Value G22_117497 = c.fn->held_()[1]; const Value pitch_117498 = c.fn->held_()[2]; const Value j_117500 = c.fn->held_()[3]; const Value o_117501 = c.fn->held_()[4];  Value p2_117503 = c[0]; 
return ({ const Value t286967 = G.outside2_2484; const Value t286968 = element(t286967, get(d_117496, NM(152), SITE(193399))); ({ const Value t286969[] = {p2_117503, made(SHAPE(404), {get(G22_117497, NM(166), SITE(193400)), get(G22_117497, NM(394), SITE(193401)), get(get(G22_117497, NM(158), SITE(193402)), NM(61), SITE(193403))}), pitch_117498, j_117500, o_117501}; call(t286968, t286967, t286969, uint32_t(5)); }); });
}
// onseat 180886
Value w21677(const Call& c) { (void)c;     Value p_117523 = c[0]; Value x_117524 = c[1]; Value y_117525 = c[2]; Value bottle2_117526 = c[3]; 
(void)({ const Value t286996 = p_117523; ({ const Value t286997[] = {Value((num(x_117524) - 0.9)), Value((num(y_117525) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t286996, NM(61), SITE(193419), t286997, uint32_t(6)); }); });
(void)({ const Value t286998 = p_117523; ({ const Value t286999[] = {x_117524, y_117525, Value(function(w21678, "", 1, {bottle2_117526}, 2))}; invoke(t286998, NM(664), SITE(193420), t286999, uint32_t(3)); }); });
return undefined;
}
// backseat 180913
Value w21681(const Call& c) { (void)c;     Value p_117531 = c[0]; Value x_117532 = c[1]; Value y_117533 = c[2]; 
(void)({ const Value t287037 = p_117531; ({ const Value t287038[] = {Value((num(x_117532) - 0.9)), Value((num(y_117533) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t287037, NM(61), SITE(193439), t287038, uint32_t(6)); }); });
(void)({ const Value t287039 = p_117531; ({ const Value t287040[] = {x_117532, y_117533, Value(function(w21682, "", 1, {}, 2))}; invoke(t287039, NM(664), SITE(193440), t287040, uint32_t(3)); }); });
return undefined;
}
// function 182467
Value w21816(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117913 = c[0]; 
const Value t287809 = c2_117913; needObject(t287809); Value P15_117914 = get(t287809, NM(876), SITE(194026)); Value g_117915 = ({ const Value t287810[] = {get(c2_117913, NM(1119), SITE(194027)), Value((num(get(P15_117914, NM(12), SITE(194028))) - 0.5))}; construct(G.Way2_6036, t287810, uint32_t(2)); }); Value h4_117916 = ({ const Value t287811[] = {TX(3160), get(P15_117914, NM(715), SITE(194029))}; construct(G.Way2_6036, t287811, uint32_t(2)); }); Value a2_117917 = get(P15_117914, NM(4390), SITE(194030));
(void)({ const Value t287814 = ({ const Value t287812 = g_117915; ({ const Value t287813[] = {a2_117917, Value(1.35)}; invoke(t287812, NM(1127), SITE(194031), t287813, uint32_t(2)); }); }); ({ const Value t287815[] = {Value(1.0)}; invoke(t287814, NM(169), SITE(194032), t287815, uint32_t(1)); }); });
Value t0_117918 = get(g_117915, NM(174), SITE(194033));
(void)({ const Value t287824 = ({ const Value t287822 = ({ const Value t287820 = ({ const Value t287818 = ({ const Value t287816 = g_117915; ({ const Value t287817[] = {TX(497), Value(3.0)}; invoke(t287816, NM(1131), SITE(194034), t287817, uint32_t(2)); }); }); ({ const Value t287819[] = {TX(1382), Value(0.8)}; invoke(t287818, NM(1131), SITE(194035), t287819, uint32_t(2)); }); }); ({ const Value t287821[] = {TX(1195), Value(3.0)}; invoke(t287820, NM(1131), SITE(194036), t287821, uint32_t(2)); }); }); ({ const Value t287823[] = {Value((num(get(P15_117914, NM(12), SITE(194037))) - 0.5)), Value(1.35)}; invoke(t287822, NM(1127), SITE(194038), t287823, uint32_t(2)); }); }); ({ const Value t287825[] = {Value(1.0)}; invoke(t287824, NM(101), SITE(194039), t287825, uint32_t(1)); }); });
(void)({ const Value t287834 = ({ const Value t287832 = ({ const Value t287830 = ({ const Value t287828 = ({ const Value t287826 = h4_117916; ({ const Value t287827[] = {Value((num(t0_117918) - 0.3))}; invoke(t287826, NM(1142), SITE(194040), t287827, uint32_t(1)); }); }); ({ const Value t287829[] = {Value((-1.0))}; invoke(t287828, NM(169), SITE(194041), t287829, uint32_t(1)); }); }); ({ const Value t287831[] = {TX(1396), Value(3.0)}; invoke(t287830, NM(1131), SITE(194042), t287831, uint32_t(2)); }); }); ({ const Value t287833[] = {TX(1376), Value(4.2), made(SHAPE(184), {TX(4620), TX(877)})}; invoke(t287832, NM(1131), SITE(194043), t287833, uint32_t(3)); }); }); invoke(t287834, NM(101), SITE(194044), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t287835[] = {g_117915, h4_117916}; call(G.long2_6283, undefined, t287835, uint32_t(2)); }), listed({listed({add(t0_117918, Value(0.2)), TX(3636), TX(17241)}), listed({add(t0_117918, Value(3.2)), TX(3160), TX(17266)})}), Value(array()), Value(function(w21817, "at", 1, {h4_117916, g_117915}, 2))});
}
// hush 182860
Value w21888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118095 = c[0]; 
Value q2_118096 = ({ const Value t288296 = get(self, NM(220), SITE(194451)); ({ const Value t288297[] = {who3_118095}; invoke(t288296, NM(75), SITE(194452), t288297, uint32_t(1)); }); });
if (!truthy(q2_118096)) {
return undefined;
}
(void)({ const Value t288298 = get(self, NM(220), SITE(194453)); ({ const Value t288299[] = {who3_118095}; invoke(t288298, NM(115), SITE(194454), t288299, uint32_t(1)); }); });
{ try {
Value t_118097 = get(get(self, NM(2205), SITE(194455)), NM(4025), SITE(194456));
(void)({ const Value t288301 = get(get(q2_118096, NM(296), SITE(194457)), NM(870), SITE(194458)); ({ const Value t288302[] = {Value(0.0), t_118097, Value(0.02)}; invoke(t288301, NM(4027), SITE(194459), t288302, uint32_t(3)); }); });
(void)({ const Value t288303 = get(q2_118096, NM(103), SITE(194460)); ({ const Value t288304[] = {add(t_118097, Value(0.12))}; invoke(t288303, NM(1150), SITE(194461), t288304, uint32_t(1)); }); });
}
 catch (Thrown& t288300) { (void)t288300; 
} }
return undefined;
}
// function 183092
Value w21918(const Call& c) { (void)c;   Box* top3_118155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118163 = c[0]; 
return Value(less(s2_118163, Value((num(top3_118155->v) * 0.0251)), 1));
}
// function 186390
Value w22388(const Call& c) { Globals& G = *now_; (void)c;     Value p_119817 = c[0]; 
(void)({ const Value t293302 = p_119817; ({ const Value t293303[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6446, G.INK18_6447, Value(0.0052)}; invoke(t293302, NM(275), SITE(198752), t293303, uint32_t(7)); }); });
(void)({ const Value t293304 = p_119817; ({ const Value t293305[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6446, TX(2779), Value(0.003)}; invoke(t293304, NM(275), SITE(198753), t293305, uint32_t(7)); }); });
(void)({ const Value t293306 = p_119817; ({ const Value t293307[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12099), Value(0.005)}; invoke(t293306, NM(117), SITE(198754), t293307, uint32_t(3)); }); });
return undefined;
}
// function 186453
Value w22403(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_119842 = num(c.fn->held_()[0]); const double mouth2_119845 = num(c.fn->held_()[1]); const double rot_119843 = num(c.fn->held_()[2]);  Value p_119871 = c[0]; 
return ({ const Value t293425 = p_119871; ({ const Value t293426[] = {Value(0.0), Value(0.0), Value(function(w22404, "", 1, {Value(h4_119842), Value(mouth2_119845), self}, 2)), Value(rot_119843)}; invoke(t293425, NM(664), SITE(198802), t293426, uint32_t(4)); }); });
}
// line 186848
Value w22462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120057 = c[0]; 
return Value(({ double t293868 = G.LINE4_6485; (t293868 - (0.018 * std::sin((num(u_120057) * M_PI)))); }));
}
// live 187802
Value w22590(const Call& c) { Globals& G = *now_; (void)c;     Value p_120619 = c[0]; Value t_120620 = c[1]; 
double f3_120621 = ({ double t295233 = (0.05 * num(({ const Value t295232[] = {Value((num(t_120620) * 2.3))}; call(G.sin10_6525, undefined, t295232, uint32_t(1)); }))); (t295233 * (less(t_120620, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t295234 = p_120619; ({ const Value t295235[] = {Value(2.13), Value(0.96), Value(function(w22591, "", 1, {Value(f3_120621)}, 2)), Value((-0.02))}; invoke(t295234, NM(664), SITE(199889), t295235, uint32_t(4)); }); });
(void)({ const Value t295236[] = {p_120619, t_120620, TX(3154), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t295237 = object(3); t295237->put(NM(370), Value((-1.0))); t295237->put(NM(361), (less(t_120620, Value(4.0), 0) ? TX(500) : TX(925))); copyInto(t295237, (less(t_120620, Value(4.0), 1) ? made(SHAPE(1039), {made(SHAPE(2935), {listed({({ const Value t295238[] = {Value(0.1), Value(0.5), ({ const Value t295239[] = {t_120620, Value(4.0), Value(4.5)}; call(G.st5_6477, undefined, t295239, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295238, uint32_t(3)); }), ({ const Value t295240[] = {Value((-0.4)), Value((-0.22)), ({ const Value t295241[] = {t_120620, Value(4.0), Value(4.5)}; call(G.st5_6477, undefined, t295241, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295240, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t295237}; })}; call(G.walk4_6531, undefined, t295236, uint32_t(5)); });
return undefined;
}
// function 187922
Value w22617(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120675 = c[0]; 
return ({ const Value t295356 = p3_120675; ({ const Value t295357[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17927), G.INK21_6520, Value(0.004), Value(0.008)}; invoke(t295356, NM(61), SITE(199941), t295357, uint32_t(8)); }); });
}
// eye4 189122
Value w22780(const Call& c) { Globals& G = *now_; (void)c;     Value p_121156 = c[0]; Value a2_121157 = c[1]; Value y_121158 = c[2]; Value t296619 = c[3]; if (t296619.undef()) t296619 = Value(object()); Value o_121159 = t296619; 
(void)({ const Value t296620 = p_121156; ({ const Value t296621[] = {Value((num(a2_121157) - 0.035)), y_121158, Value(0.07), Value(0.5), TX(1840)}; invoke(t296620, NM(61), SITE(200518), t296621, uint32_t(5)); }); });
(void)({ const Value t296622 = p_121156; ({ const Value t296623[] = {Value((num(a2_121157) - 0.13)), add(y_121158, Value(0.5)), Value(0.26), Value(0.17), TX(4785), G.INK22_6575, Value(0.02)}; invoke(t296622, NM(61), SITE(200519), t296623, uint32_t(7)); }); });
(void)({ const Value t296624 = p_121156; ({ const Value t296625[] = {add(a2_121157, Value(0.06)), add(y_121158, Value(0.585)), Value(0.045), TX(18113)}; invoke(t296624, NM(171), SITE(200520), t296625, uint32_t(4)); }); });
(void)({ const Value t296626 = p_121156; ({ const Value t296627[] = {add(a2_121157, Value(0.06)), add(y_121158, Value(0.585)), Value(0.022), (equal(get(o_121159, NM(220), SITE(200521)), Value(0.0)) ? TX(18114) : TX(6105)), Value(0.0)}; invoke(t296626, NM(171), SITE(200522), t296627, uint32_t(5)); }); });
return undefined;
}
// hand5 189471
Value w22842(const Call& c) { (void)c;     Value p_121373 = c[0]; Value s2_121374 = c[1]; Value a2_121375 = c[2]; Value b_121376 = c[3]; Value size2_121377 = c[4]; Value t297145 = c[5]; if (t297145.undef()) t297145 = TX(18194); Value c2_121378 = t297145; Value t297146 = c[6]; if (t297146.undef()) t297146 = Value(0.0); Value rot_121379 = t297146; 
return ({ const Value t297147 = p_121373; ({ const Value t297148[] = {a2_121375, b_121376, Value(function(w22843, "", 1, {size2_121377, c2_121378, s2_121374}, 2)), rot_121379}; invoke(t297147, NM(664), SITE(200789), t297148, uint32_t(4)); }); });
}
// kitchen 189486
Value w22845(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6605, undefined, nullptr, uint32_t(0));
}
// garage 189813
Value w22906(const Call& c) { (void)c;     Value q2_121508 = c[0]; 
return made(SHAPE(1192), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2108), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4496), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w22907, "back", 3, {}, 2)), Value(function(w22908, "live", 3, {}, 2)), Value(function(w22912, "over", 3, {}, 2))});
}
// live 189912
Value w22923(const Call& c) { Globals& G = *now_; (void)c;     Value p_121551 = c[0]; Value t_121552 = c[1]; Value q2_121553 = c[2]; 
Value s2_121554 = ({ const Value t297780 = q2_121553; ({ const Value t297781[] = {TX(772)}; invoke(t297780, NM(2517), SITE(201049), t297781, uint32_t(1)); }); }); double a2_121555 = (less(s2_121554, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t297782[] = {(truthy(({ const Value t297783 = get(q2_121553, NM(780), SITE(201050)); truthy(t297783) ? t297783 : get(q2_121553, NM(1820), SITE(201051)); })) ? Value(9.0) : t_121552), Value(0.2), Value(1.8)}; call(G.st5_6477, undefined, t297782, uint32_t(3)); }))))) : (truthy(get(q2_121553, NM(780), SITE(201052))) ? 5.4 : (3.1 + ((2.6 * num(s2_121554)) * num(s2_121554)))));
if (less(s2_121554, Value(0.0), 3)) {
(void)({ const Value t297784 = p_121551; ({ const Value t297785[] = {Value(4.42), Value(0.99), Value(0.05), TX(18318), Value(0.0)}; invoke(t297784, NM(171), SITE(201053), t297785, uint32_t(5)); }); });
}
if ((a2_121555 < 9.0)) {
{
(void)({ const Value t297786[] = {p_121551, made(SHAPE(1199), {Value(14.0), Value(1.0)}), Value(a2_121555), Value(1.0), made(SHAPE(3152), {Value(1.0), Value((a2_121555 * 3.0)), Value(false)})}; call(G.auto_6534, undefined, t297786, uint32_t(5)); });
(void)({ const Value t297787 = q2_121553; ({ const Value t297788[] = {p_121551, t_121552, TX(3234), Value((a2_121555 - 0.2)), made(SHAPE(3153), {Value(1.0), Value(1.0), (less(s2_121554, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1320), Value(0.0), made(SHAPE(1731), {Value(0.47), Value((less(s2_121554, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t297787, NM(2190), SITE(201054), t297788, uint32_t(6)); }); });
(void)({ const Value t297789 = p_121551; ({ const Value t297790[] = {Value((a2_121555 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t297789, NM(524), SITE(201055), t297790, uint32_t(6)); }); });
}
}
return undefined;
}
// live 190193
Value w22968(const Call& c) { Globals& G = *now_; (void)c;     Value p_121664 = c[0]; Value t_121665 = c[1]; Value q2_121666 = c[2]; 
if (truthy(get(q2_121666, NM(1062), SITE(201203)))) {
(void)({ const Value t298145[] = {p_121664, get(q2_121666, NM(1062), SITE(201204)), Value(5.3), Value(1.0)}; call(G.auto_6534, undefined, t298145, uint32_t(4)); });
}
(void)({ const Value t298146 = p_121664; ({ const Value t298147[] = {Value(1.5), Value(0.0), Value(function(w22969, "", 1, {}, 2))}; invoke(t298146, NM(664), SITE(201205), t298147, uint32_t(3)); }); });
(void)({ const Value t298148 = q2_121666; ({ const Value t298149[] = {p_121664, t_121665, TX(2651), Value(1.52), made(SHAPE(3175), {Value(1.0), TX(1463), TX(1074), Value(1.0)})}; invoke(t298148, NM(2190), SITE(201206), t298149, uint32_t(5)); }); });
return undefined;
}
// live 190542
Value w23033(const Call& c) { Globals& G = *now_; (void)c;     Value p_121861 = c[0]; Value t_121862 = c[1]; Value q3_121863 = c[2]; 
double y_121864 = (num(get(q3_121863, NM(542), SITE(201422))) / 2.0); Value u_121865 = (equal(get(q3_121863, NM(1128), SITE(201423)), TX(1679)) ? ({ const Value t298603[] = {q3_121863, ({ const Value t298604[] = {q3_121863, t_121862}; call(G.now3_6625, undefined, t298604, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_6624, undefined, t298603, uint32_t(4)); }) : Value(0.0)); Value no_121866 = (equal(get(q3_121863, NM(1128), SITE(201424)), TX(3058)) ? ({ const Value t298605[] = {({ const Value t298606[] = {q3_121863, t_121862}; call(G.now3_6625, undefined, t298606, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6477, undefined, t298605, uint32_t(3)); }) : Value(0.0)); double x_121867 = (0.25 + (0.095 * num(u_121865)));
if (less(u_121865, Value(0.0), 1)) {
{
(void)({ const Value t298607 = get(p_121861, NM(7), SITE(201425)); invoke(t298607, NM(119), SITE(201426), nullptr, uint32_t(0)); });
{ double i_121870 = 0.0;
for (; ({ double t298609 = i_121870; (t298609 <= (40.0 * num(u_121865))); }); (i_121870 = (i_121870 + 1.0))) {
{
double a3_121871 = (0.25 + ((0.095 * i_121870) / 40.0)); double b2_121872 = ({ double t298615 = ((y_121864 - 0.03) + ((i_121870 < 6.0) ? (0.016 * num(({ const Value t298610[] = {Value((i_121870 * 0.55))}; call(G.sin12_6578, undefined, t298610, uint32_t(1)); }))) : ({ double t298614 = ({ double t298613 = (0.0065 * num(({ const Value t298611[] = {Value((i_121870 * 0.95))}; call(G.sin12_6578, undefined, t298611, uint32_t(1)); }))); (t298613 + (0.004 * num(({ const Value t298612[] = {Value((i_121870 * 0.37))}; call(G.sin12_6578, undefined, t298612, uint32_t(1)); })))); }); (t298614 + (((i_121870 > 24.0) && (i_121870 < 28.0)) ? 0.012 : 0.0)); }))); (t298615 - ((0.003 * i_121870) / 40.0)); });
(void)({ const Value t298616 = get(p_121861, NM(7), SITE(201427)); const Value t298617 = element(t298616, (truthy(i_121870) ? TX(257) : TX(258))); ({ const Value t298618[] = {Value(a3_121871), Value(b2_121872)}; call(t298617, t298616, t298618, uint32_t(2)); }); });
}
} }
(void)({ const Value t298619 = TX(18456); set(get(p_121861, NM(7), SITE(201428)), NM(289), t298619, SITE(201429)); t298619; });
(void)({ Value t298623 = get(p_121861, NM(7), SITE(201431)); ({ const Value t298622 = ({ const Value t298620 = p_121861; ({ const Value t298621[] = {Value(0.0022)}; invoke(t298620, NM(4), SITE(201430), t298621, uint32_t(1)); }); }); set(t298623, NM(290), t298622, SITE(201432)); t298622; }); });
(void)({ const Value t298624 = get(p_121861, NM(7), SITE(201433)); invoke(t298624, NM(291), SITE(201434), nullptr, uint32_t(0)); });
}
}
double a2_121868 = ((x_121867 + 0.002) + (0.16 * num(no_121866))); double b_121869 = ({ double t298626 = ((y_121864 - 0.03) - (0.06 * num(no_121866))); (t298626 + (0.006 * num(({ const Value t298625[] = {Value((num(t_121862) * ((less(u_121865, Value(0.0), 1) && less(u_121865, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin12_6578, undefined, t298625, uint32_t(1)); })))); });
(void)f6779(p_121861, TX(5016), Value((a2_121868 + 0.115)), Value((b_121869 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t298627 = object(2); copyInto(t298627, get(G.CUFF_6628, NM(2296), SITE(201435))); t298627->put(NM(370), Value((-1.0))); Value{t298627}; }));
(void)({ const Value t298628 = p_121861; ({ const Value t298629[] = {listed({listed({Value(a2_121868), Value(b_121869)}), listed({Value((a2_121868 + 0.03)), Value((b_121869 + 0.03))}), listed({Value((a2_121868 + 0.075)), Value((b_121869 + 0.085))})}), TX(17830), Value(0.0075)}; invoke(t298628, NM(570), SITE(201436), t298629, uint32_t(3)); }); });
(void)({ const Value t298630 = p_121861; ({ const Value t298631[] = {listed({listed({Value((a2_121868 - 0.0015)), Value((b_121869 - 0.002))}), listed({Value((a2_121868 + 0.008)), Value((b_121869 + 0.003))}), listed({Value((a2_121868 + 0.003)), Value((b_121869 + 0.008))})}), TX(1864), G.INK22_6575, Value(0.0008)}; invoke(t298630, NM(124), SITE(201437), t298631, uint32_t(4)); }); });
return undefined;
}
// live 190568
Value w23036(const Call& c) { Globals& G = *now_; (void)c;     Value p_121879 = c[0]; Value t_121880 = c[1]; Value q3_121881 = c[2]; 
double y_121882 = (num(get(q3_121881, NM(542), SITE(201445))) * 0.52); Value u_121883 = ({ const Value t298657[] = {q3_121881, t_121880, Value(0.5), Value(0.9)}; call(G.since_6624, undefined, t298657, uint32_t(4)); }); double x_121884 = (0.3 - (0.11 * (1.0 - num(u_121883))));
(void)({ const Value t298658 = p_121879; ({ const Value t298659[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_121881, NM(542), SITE(201446)), Value(function(w23037, "", 1, {Value(x_121884), Value(y_121882)}, 2))}; invoke(t298658, NM(121), SITE(201447), t298659, uint32_t(5)); }); });
{ double i_121886 = 0.0;
for (; (i_121886 < 9.0); (i_121886 = (i_121886 + 1.0))) {
{
double v_121887 = Jmod(num(({ double t298662 = (num(t_121880) * 0.55); add(Value(t298662), ({ const Value t298661[] = {Value(i_121886), Value(3.0)}; call(G.hash_268, undefined, t298661, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298663 = p_121879; ({ const Value t298664[] = {Value((0.45 + (0.05 * num(({ const Value t298665[] = {Value(i_121886), Value(1.0)}; call(G.hash_268, undefined, t298665, uint32_t(2)); }))))), Value(((y_121882 - 0.02) - ((y_121882 * v_121887) * v_121887))), Value(0.007), Value(0.006), glue({TX(18465), Value((1.0 - v_121887)), TX(22)}), Value(0.0)}; invoke(t298663, NM(61), SITE(201448), t298664, uint32_t(6)); }); });
}
} }
return undefined;
}
// what 190901
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122116 = c[0]; 
return ({ const Value t299221 = p2_122116; ({ const Value t299222[] = {TX(18547), TX(18548), G.INK22_6575, Value(0.004)}; invoke(t299221, NM(550), SITE(201713), t299222, uint32_t(4)); }); });
}
// function 191387
Value w23199(const Call& c) { (void)c;      
return Value(0.0);
}
// function 191643
Value w23231(const Call& c) { (void)c;     Value p_122461 = c[0]; 
return element(p_122461, 0.0);
}
// function 192450
Value w23401(const Call& c) { Globals& G = *now_; (void)c;     Value __123018 = c[0]; Value n3_123019 = c[1]; 
return glue({Value(Jround(({ Value t301536 = ({ const Value t301535[] = {n3_123019}; call(G.num6_6719, undefined, t301535, uint32_t(1)); }); (num(t301536) * num(element(get(get(G.U_21, NM(806), SITE(203321)), NM(1110), SITE(203322)), 0.0))); }))), TX(18869)});
}
// function 192451
Value w23403(const Call& c) { (void)c;     Value __123022 = c[0]; Value n3_123023 = c[1]; 
return glue({Value(Jround((num(n3_123023) / 2.54))), TX(18871)});
}
// facts 193015
Value w23506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123218 = c[0]; 
return glue({TX(18962), ({ const Value t302440 = ({ const Value t302438 = l_123218; ({ const Value t302439[] = {Value(function(w23507, "", 1, {}, 2))}; invoke(t302438, NM(16), SITE(204323), t302439, uint32_t(1)); }); }); ({ const Value t302441[] = {TX(2)}; invoke(t302440, NM(17), SITE(204324), t302441, uint32_t(1)); }); }), TX(2848)});
}
// function 193163
Value w23581(const Call& c) { (void)c;     Value c2_123391 = c[0]; 
return ({ const Value t303001 = ({ const Value t303000 = get(c2_123391, NM(2296), SITE(204904)); truthy(t303000) ? t303000 : Value(array()); }); ({ const Value t303002[] = {Value(function(w23582, "", 2, {}, 2))}; invoke(t303001, NM(206), SITE(204905), t303002, uint32_t(1)); }); });
}
// welcome 193626
Value w23673(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6763, NM(603), SITE(205437)), TX(52)) && !less(get(get(G.host4_6744, NM(219), SITE(205438)), NM(1912), SITE(205439)), Value(1.0), 3))) {
(void)({ const Value t303544 = G.pa_6745; ({ const Value t303545[] = {Value(1.0), Value(0.8), TX(19165), Value(0.35), TX(40), add(TX(2743), ({ const Value t303546[] = {get(G.S43_6763, NM(495), SITE(205440))}; call(G.engineOf_128, undefined, t303546, uint32_t(1)); }))}; invoke(t303544, NM(1173), SITE(205441), t303545, uint32_t(6)); }); });
}
return undefined;
}
// function 193777
Value w23684(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_123552 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_123553 = c[0]; Value i_123554 = c[1]; 
if ((Jmod(num(i_123554), 2.0) == 0.0)) {
(void)({ const Value t303591 = G.rum_7151; ({ const Value t303592[] = {Value(Jmax(50.0, num(q2_123553))), Value(0.75), Value(0.6), at19_123552->v}; invoke(t303591, NM(1070), SITE(205481), t303592, uint32_t(4)); }); });
}
(void)(at19_123552->v = add(at19_123552->v, q2_123553));
return undefined;
}
// warmth 193995
Value w23690(const Call& c) { (void)c;     Value t_123571 = c[0]; 
return Value((({ Value t303806 = get(t_123571, NM(2623), SITE(205640)); less(t303806, ({ const Value t303805 = get(t_123571, NM(2624), SITE(205641)); !t303805.none() ? t303805 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t303804 = get(t_123571, NM(2623), SITE(205638)); less(t303804, ({ const Value t303803 = get(t_123571, NM(3798), SITE(205639)); !t303803.none() ? t303803 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 194032
Value w23696(const Call& c) { (void)c;      
return f6837(true, Value(true));
}
// press2 194239
Value w23710(const Call& c) { (void)c;     Value el2_123599 = c[0]; Value down5_123600 = c[1]; Value up6_123601 = c[2]; Value out10_123602 = c[3]; Value t303976 = c[4]; if (t303976.undef()) t303976 = Value(function(w23711, "can5", 0, {out10_123602}, 2)); Value can5_123603 = t303976; 
Box* id_123604 = box(null); Box* r4_123605 = box(null); Box* gone2_123606 = box(Value(false));

(void)({ const Value t303977 = el2_123599; ({ const Value t303978[] = {TX(5108), Value(function(w23713, "", 1, {el2_123599, Value(reinterpret_cast<uint64_t>(id_123604), 0), Value(reinterpret_cast<uint64_t>(gone2_123606), 0), Value(reinterpret_cast<uint64_t>(r4_123605), 0), down5_123600}, 2))}; invoke(t303977, NM(2561), SITE(205806), t303978, uint32_t(2)); }); });
if (truthy(out10_123602)) {
(void)({ const Value t303979 = el2_123599; ({ const Value t303980[] = {TX(5109), Value(function(w23714, "", 1, {Value(reinterpret_cast<uint64_t>(id_123604), 0), can5_123603, Value(reinterpret_cast<uint64_t>(gone2_123606), 0), Value(reinterpret_cast<uint64_t>(r4_123605), 0), el2_123599, out10_123602}, 2))}; invoke(t303979, NM(2561), SITE(205807), t303980, uint32_t(2)); }); });
}
for (Walk t303981(listed({TX(5110), TX(5111)})); t303981.next();) { Value n3_123616 = t303981.now();
(void)({ const Value t303982 = el2_123599; ({ const Value t303983[] = {n3_123616, Value(function(w23716, "", 1, {Value(reinterpret_cast<uint64_t>(id_123604), 0), out10_123602, n3_123616, Value(reinterpret_cast<uint64_t>(gone2_123606), 0), can5_123603, el2_123599, up6_123601}, 2))}; invoke(t303982, NM(2561), SITE(205808), t303983, uint32_t(2)); }); });
}
return undefined;
}
// noLamps 194628
Value w23765(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6778 || (!less(get(get(G.host4_6744, NM(219), SITE(206148)), NM(449), SITE(206149)), Value(0.0), 1) && ({ ({ const Value t304326[] = {TX(19250), TX(2), Value(1400.0)}; call(G.say4_8459, undefined, t304326, uint32_t(3)); }); (true); }))));
}
// function 194701
Value w23773(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6910 = Value(0.0));
(void)({ const Value t304378[] = {Value(true)}; call(G.crank7_6924, undefined, t304378, uint32_t(1)); });
return undefined;
}
// function 194855
Value w23810(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123699 = c.fn->held_()[0];   
return ({ const Value t304512 = ({ const Value t304508 = G.tour_7081; ({ const Value t304509[] = {(truthy(i_123699) ? TX(9) : TX(13)), Value((truthy(i_123699) ? 1.0 : (-1.0)))}; invoke(t304508, NM(761), SITE(206332), t304509, uint32_t(2)); }); }); truthy(t304512) ? t304512 : ({ const Value t304510 = G.tour_7081; ({ const Value t304511[] = {Value((truthy(i_123699) ? 1.0 : (-1.0)))}; invoke(t304510, NM(2613), SITE(206333), t304511, uint32_t(1)); }); }); });
}
// function 195150
Value w23849(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6968, undefined, nullptr, uint32_t(0));
(void)({ const Value t304735[] = {({ const Value t304738 = ({ Value t304736 = G.BOXES4_6973; element(t304736, get(call(G.ruled2_6847, undefined, nullptr, uint32_t(0)), NM(476), SITE(206565))); }); truthy(t304738) ? t304738 : ({ Value t304737 = G.AUTOS_6974; element(t304737, get(call(G.ruled2_6847, undefined, nullptr, uint32_t(0)), NM(1487), SITE(206566))); }); })}; call(G.spellOut_6975, undefined, t304735, uint32_t(1)); });
return undefined;
}
// put6 195500
Value w23979(const Call& c) { Globals& G = *now_; (void)c;     Value o_123953 = c[0]; 
for (Walk t305466(({ const Value t305468 = global(NM(50), SITE(207164)); ({ const Value t305469[] = {o_123953}; invoke(t305468, NM(71), SITE(207165), t305469, uint32_t(1)); }); })); t305466.next();) { const Value t305467 = listOf(t305466.now()); Value k_123954 = element(t305467, 0.0); Value v_123955 = element(t305467, 1.0);
{
(void)({ const Value t305470 = v_123955; put(G.S43_6763, k_123954, t305470); t305470; });
(void)({ const Value t305471 = G.store4_5146; ({ const Value t305472[] = {k_123954, v_123955}; invoke(t305471, NM(76), SITE(207166), t305472, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195563
Value w24002(const Call& c) { Globals& G = *now_; (void)c;     Value k_123969 = c[0]; 
return Value(({ Value t305562 = element(get(G.S43_6763, NM(2503), SITE(207234)), k_123969); equal(t305562, element(G.TALKS_6762, k_123969)); }));
}
// function 195975
Value w24048(const Call& c) { Globals& G = *now_; (void)c;     Value e_124023 = c[0]; 
if (truthy(get(get(get(e_124023, NM(3870), SITE(207594)), NM(105), SITE(207595)), NM(2578), SITE(207596)))) {
(void)({ const Value t305999[] = {get(get(get(e_124023, NM(3870), SITE(207597)), NM(105), SITE(207598)), NM(2578), SITE(207599))}; call(G.toTab_7076, undefined, t305999, uint32_t(1)); });
}
return undefined;
}
// pick 196168
Value w24065(const Call& c) { Globals& G = *now_; (void)c;     Value i_124034 = c[0]; 
(void)({ const Value t306031 = i_124034; set(G.S43_6763, NM(495), t306031, SITE(207631)); t306031; });
(void)f6816(undefined);
(void)f6829();
return undefined;
}
// function 196471
Value w24137(const Call& c) { Globals& G = *now_; (void)c;     Value e_124109 = c[0]; 
if (truthy(({ const Value t306277 = ({ const Value t306276 = ({ const Value t306275 = ({ Value t306271; t306271 = ({ const Value t306272 = get(e_124109, NM(3870), SITE(207876)); const Value t306273 = get(t306272, NM(2568), SITE(207877)); if (t306273.none()) goto L306270; ({ const Value t306274[] = {TX(5213)}; call(t306273, t306272, t306274, uint32_t(1)); }); }); L306270: t306271; }); truthy(t306275) ? t306275 : get(e_124109, NM(4509), SITE(207878)); }); truthy(t306276) ? t306276 : get(e_124109, NM(4510), SITE(207879)); }); truthy(t306277) ? t306277 : get(e_124109, NM(4511), SITE(207880)); }))) {
return undefined;
}
Value k_124110 = get(e_124109, NM(1371), SITE(207881));
if (truthy(({ const Value t306278 = listed({TX(19751), TX(19752), TX(14828), TX(14826), TX(19673)}); ({ const Value t306279[] = {k_124110}; invoke(t306278, NM(443), SITE(207882), t306279, uint32_t(1)); }); }))) {
(void)({ const Value t306280 = e_124109; invoke(t306280, NM(2563), SITE(207883), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t306281 = G.held5_7119; ({ const Value t306282[] = {k_124110}; invoke(t306281, NM(84), SITE(207884), t306282, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t306283 = G.held5_7119; ({ const Value t306284[] = {k_124110}; invoke(t306283, NM(307), SITE(207885), t306284, uint32_t(1)); }); });
if (truthy(G.hello_6984)) {
return ({ const Value t306285 = G.hello_6984; ({ const Value t306286[] = {k_124110}; invoke(t306285, NM(221), SITE(207886), t306286, uint32_t(1)); }); });
}
if (truthy(({ const bool t306287 = !truthy(get(G.S43_6763, NM(2547), SITE(207887))); t306287 ? Value(t306287) : call(G.away2_7078, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t306288[] = {k_124110}; call(G.wheelKey_7118, undefined, t306288, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124110, TX(19753)) || equal(k_124110, TX(19751)))) {
(void)({ const Value t306289[] = {Value(1.0)}; call(G.setGas_6831, undefined, t306289, uint32_t(1)); });
} else {
if ((equal(k_124110, TX(19754)) || equal(k_124110, TX(19752)))) {
(void)({ const Value t306290[] = {Value((truthy(get(e_124109, NM(4512), SITE(207888))) ? 1.0 : 0.8))}; call(G.setBrake_6832, undefined, t306290, uint32_t(1)); });
} else {
if ((equal(k_124110, TX(19755)) || equal(k_124110, TX(14826)))) {
(void)call(G.upDown_6857, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124110, TX(19756)) || equal(k_124110, TX(14828)))) {
(void)call(G.downDown_6936, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19673))) {
(void)call(G.aDown_6919, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19757))) {
{
(void)(G.byKey2_6855 = 1.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124110, TX(19758))) {
(void)({ const Value t306291 = G.host4_6744; ({ const Value t306292[] = {TX(3365)}; invoke(t306291, NM(2528), SITE(207889), t306292, uint32_t(1)); }); });
} else {
if (equal(k_124110, TX(19759))) {
(void)call(G.handDown_6877, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19760))) {
(void)({ const Value t306293[] = {Value(true)}; call(G.horn2_6889, undefined, t306293, uint32_t(1)); });
} else {
if ((equal(k_124110, TX(19761)) && equal(get(G.S43_6763, NM(603), SITE(207890)), TX(3062)))) {
(void)f6874();
} else {
if (equal(k_124110, TX(19762))) {
(void)call(G.lampDown_6903, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19763))) {
(void)call(G.togLights_6905, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19764))) {
(void)call(G.cycWipe_6899, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(14829))) {
(void)({ const Value t306294 = G.tour_7081; ({ const Value t306295[] = {Value((-1.0))}; invoke(t306294, NM(2613), SITE(207891), t306295, uint32_t(1)); }); });
} else {
if (equal(k_124110, TX(14827))) {
(void)({ const Value t306296 = G.tour_7081; ({ const Value t306297[] = {Value(1.0)}; invoke(t306296, NM(2613), SITE(207892), t306297, uint32_t(1)); }); });
} else {
if ((equal(k_124110, TX(19765)) && equal(get(G.S43_6763, NM(1221), SITE(207893)), TX(52)))) {
(void)f6843();
} else {
if (equal(k_124110, TX(19766))) {
(void)call(G.cycBox_6968, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19767))) {
(void)call(G.togTc_6969, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19768))) {
(void)call(G.togAbs_6970, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19769))) {
(void)({ const Value t306298[] = {Value(!less(get(get(G.host4_6744, NM(219), SITE(207894)), NM(449), SITE(207895)), Value(0.0), 1))}; call(G.power_6916, undefined, t306298, uint32_t(1)); });
} else {
if (equal(k_124110, TX(19770))) {
{
if (!less(get(get(G.host4_6744, NM(219), SITE(207896)), NM(449), SITE(207897)), Value(0.0), 1)) {
(void)({ const Value t306299[] = {Value(true)}; call(G.power_6916, undefined, t306299, uint32_t(1)); });
}
(void)({ const Value t306300[] = {Value(true)}; call(G.crank7_6924, undefined, t306300, uint32_t(1)); });
}
} else {
if (equal(k_124110, TX(19771))) {
(void)call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19772))) {
(void)call(G.nextMuch_6962, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19773))) {
(void)call(G.togThree_6966, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t306302 = ({ const bool t306301 = equal(get(G.S43_6763, NM(603), SITE(207898)), TX(3062)); !t306301 ? Value(t306301) : get(G.tour_7081, NM(1849), SITE(207899)); }); !truthy(t306302) ? t306302 : Value((equal(k_124110, TX(14824)) || equal(k_124110, TX(14825)))); }))) {
(void)({ const Value t306303 = G.tour_7081; ({ const Value t306304[] = {Value((equal(k_124110, TX(14825)) ? 1.0 : (-1.0)))}; invoke(t306303, NM(2613), SITE(207900), t306304, uint32_t(1)); }); });
} else {
if ((equal(k_124110, TX(19774)) && !equal(get(G.S43_6763, NM(1221), SITE(207901)), TX(52)))) {
(void)call(G.togDemo_6972, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124110, TX(19775))) {
(void)({ const Value t306305[] = {Value(1.0)}; call(G.next2_6943, undefined, t306305, uint32_t(1)); });
} else {
if (equal(k_124110, TX(19776))) {
(void)({ const Value t306306[] = {Value((-1.0))}; call(G.next2_6943, undefined, t306306, uint32_t(1)); });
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
return undefined;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w36, "leafwork.js:82 function"},
{(const void*)w48, "roadshape.js:46 function"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)w75, "loads.js:50 function"},
{(const void*)w87, "traffic.js:25 lam"},
{(const void*)w169, "carforms.js:393 function"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)f380, "tunnelwall.js:21 put7"},
{(const void*)f433, "shadows.js:21 light"},
{(const void*)w530, "waterface.js:36 function"},
{(const void*)f597, "alpsview.js:115 line10"},
{(const void*)w640, "germanyland.js:128 function"},
{(const void*)w667, "road.js:10 function"},
{(const void*)f730, "road.js:168 h4"},
{(const void*)f757, "road.js:36 even"},
{(const void*)f796, "road.js:195 lanes2"}, {(const void*)w796, "road.js:195 lanes2"},
{(const void*)f798, "road.js:198 of4"}, {(const void*)w798, "road.js:198 of4"},
{(const void*)f834, "groves.js:34 at19"},
{(const void*)f871, "roadcars.js:138 r4"},
{(const void*)f891, "roadkit.js:83 boardAt"},
{(const void*)f903, "massif.js:7 peak2"},
{(const void*)w959, "figure.js:175 function"},
{(const void*)f1148, "roadbeasts.js:64 person"}, {(const void*)w1148, "roadbeasts.js:64 person"},
{(const void*)w1201, "stationroom.js:99 function"},
{(const void*)w1219, "stationkinds.js:157 oldPump"},
{(const void*)f1320, "restplace.js:86 playground"},
{(const void*)w1338, "stationlocal.js:58 function"},
{(const void*)w1349, "stationlocal.js:62 function"},
{(const void*)w1487, "stationlocal.js:149 function"},
{(const void*)g1548, "stationwild.js:20 function"}, {(const void*)w1548, "stationwild.js:20 function"},
{(const void*)w1575, "stationwild.js:33 function"},
{(const void*)g1727, "stationrest.js:65 function"}, {(const void*)w1727, "stationrest.js:65 function"},
{(const void*)g1854, "stationmoon.js:25 function"}, {(const void*)w1854, "stationmoon.js:25 function"},
{(const void*)w1879, "stationmoon.js:33 function"},
{(const void*)w1909, "stationway.js:57 function"},
{(const void*)f1912, "stationway.js:58 wall6"},
{(const void*)f2020, "weather.js:255 find2"},
{(const void*)f2139, "roadpaint.js:48 e0"}, {(const void*)w2139, "roadpaint.js:48 e0"},
{(const void*)w2172, "roadpaint.js:73 function"},
{(const void*)f2319, "roadview.js:419 mouth2"},
{(const void*)f2412, "roadview.js:579 top3"},
{(const void*)f2438, "roadview.js:633 little_"},
{(const void*)f2440, "roadview.js:634 fill"}, {(const void*)w2440, "roadview.js:634 fill"},
{(const void*)f2456, "roadview.js:664 dust2"}, {(const void*)w2456, "roadview.js:664 dust2"},
{(const void*)f2481, "roadview.js:739 track3"},
{(const void*)f2533, "roadview.js:827 more8"},
{(const void*)w2534, "roadview.js:827 function"},
{(const void*)w2637, "roadview.js:320 function"},
{(const void*)w2683, "roadview.js:839 function"},
{(const void*)w2773, "nevadaview.js:99 function"},
{(const void*)w2810, "nevadaview.js:320 function"},
{(const void*)f2823, "nevadaland.js:39 strata"},
{(const void*)f2882, "nevadaland.js:144 fronts5"}, {(const void*)w2882, "nevadaland.js:144 fronts5"},
{(const void*)f2987, "africalittles.js:20 tint4"}, {(const void*)w2987, "africalittles.js:20 tint4"},
{(const void*)f3008, "africaview.js:97 r4"}, {(const void*)w3008, "africaview.js:97 r4"},
{(const void*)f3119, "asiaview.js:182 r4"},
{(const void*)f3179, "asiaplaces.js:84 tiled"},
{(const void*)w3219, "africaplaces.js:46 function"},
{(const void*)f3325, "floridaplaces.js:63 done2"},
{(const void*)w3459, "mooncity.js:95 function"},
{(const void*)w3604, "mooncity.js:248 function"},
{(const void*)w3608, "moonsky.js:11 before"},
{(const void*)w3673, "moonlockview.js:121 function"},
{(const void*)f3858, "japantokyo.js:164 villa_"}, {(const void*)w3858, "japantokyo.js:164 villa_"},
{(const void*)f3930, "japantowns.js:31 posthouse"},
{(const void*)f4089, "bridges.js:43 mid6"},
{(const void*)f4110, "earth.js:42 V5"},
{(const void*)f4114, "earth.js:47 wide4"},
{(const void*)w4223, "gorge.js:62 function"},
{(const void*)f4226, "gorge.js:65 card"},
{(const void*)f4270, "sown.js:31 q2"}, {(const void*)w4270, "sown.js:31 q2"},
{(const void*)w4294, "sown.js:49 function"},
{(const void*)f4302, "terraces.js:7 at19"},
{(const void*)f4369, "portal.js:33 F6"},
{(const void*)w4370, "portal.js:33 at19"},
{(const void*)f4436, "fans.js:50 x"},
{(const void*)f4449, "sites.js:312 each4"},
{(const void*)w4589, "form3.js:68 function"},
{(const void*)w4608, "form3.js:102 function"},
{(const void*)w4634, "form3.js:152 function"},
{(const void*)w4813, "cast.js:51 function"},
{(const void*)w4958, "skyline.js:14 paint"},
{(const void*)f4971, "cliffs.js:17 tone3"},
{(const void*)w5012, "skin.js:15 function"},
{(const void*)f5169, "solid.js:82 first4"},
{(const void*)w5249, "solid.js:152 feet"},
{(const void*)w5309, "pits.js:13 function"},
{(const void*)f5358, "scene.js:202 arm2"},
{(const void*)f5360, "scene.js:213 person4"}, {(const void*)w5360, "scene.js:213 person4"},
{(const void*)w5398, "order.js:11 function"},
{(const void*)f5593, "builder.js:14 put7"},
{(const void*)w5665, "builder.js:136 function"},
{(const void*)w5803, "career.js:365 ptip"},
{(const void*)w5835, "career.js:427 function"},
{(const void*)w5885, "career.js:723 function"},
{(const void*)f5921, "career.js:814 recordRun"},
{(const void*)w5999, "career.js:948 function"},
{(const void*)w6077, "shoprudy.js:49 function"},
{(const void*)f6136, "shopunder.js:44 outBelow"},
{(const void*)w6155, "shopollie.js:62 function"},
{(const void*)w6285, "shophome.js:55 function"},
{(const void*)f6481, "shopshed.js:268 x"},
{(const void*)w6533, "shoppaint.js:36 function"},
{(const void*)f6634, "shopacts.js:156 swapBelow"},
{(const void*)w6659, "shopvoice.js:22 function"},
{(const void*)w6772, "storynear.js:69 function"},
{(const void*)f6831, "main.js:110 keepBest"},
{(const void*)w7061, "draw.js:242 wear"},
{(const void*)w7076, "draw.js:254 function"},
{(const void*)w7235, "dials2.js:211 max"},
{(const void*)w7242, "dials2.js:225 back"},
{(const void*)w7294, "dials2.js:357 max"},
{(const void*)w7330, "dials2.js:437 function"},
{(const void*)w7560, "dials.js:410 back"},
{(const void*)w7585, "dials.js:430 back"},
{(const void*)w7596, "dials.js:445 cell"},
{(const void*)w7635, "dials.js:549 lit"},
{(const void*)f7643, "dials.js:567 at19"},
{(const void*)w7788, "clocks.js:323 needle"},
{(const void*)w7811, "report.js:17 function"},
{(const void*)w7929, "motion.js:117 near"},
{(const void*)w8093, "traffic.js:60 slats"},
{(const void*)w8193, "traffic.js:267 first"},
{(const void*)w8318, "traffic.js:482 drawbar"},
{(const void*)w8354, "traffic.js:542 clad"},
{(const void*)f8564, "bones.js:22 p"},
{(const void*)w8614, "dusk.js:41 function"},
{(const void*)w8616, "carvents.js:37 function"},
{(const void*)w8636, "carart.js:1429 lineTo"},
{(const void*)w8680, "carart.js:1498 function"},
{(const void*)w8725, "young.js:34 CHROME2"},
{(const void*)w8782, "young.js:619 draw"},
{(const void*)w8886, "street.js:318 function"},
{(const void*)w9011, "cars3.js:82 bonnet"},
{(const void*)w9092, "cars2.js:385 draw"},
{(const void*)w9118, "groupc.js:122 dash"},
{(const void*)w9134, "hoods.js:16 function"},
{(const void*)w9138, "hoods.js:20 function"},
{(const void*)w9170, "hoods.js:72 draw"},
{(const void*)w9227, "room.js:28 l"},
{(const void*)w9242, "room.js:45 function"},
{(const void*)w9254, "room.js:62 post"},
{(const void*)w9323, "icons.js:60 door"},
{(const void*)w9361, "blades.js:43 rest"},
{(const void*)w9406, "townfolk.js:12 busy2"},
{(const void*)w9440, "form.js:54 partOf"},
{(const void*)w9492, "townside.js:76 function"},
{(const void*)w9522, "puff.js:14 ball"},
{(const void*)w9527, "sightnames.js:50 BOX2"},
{(const void*)f9605, "germanyview.js:77 wAt"},
{(const void*)w9666, "germanchurches.js:62 function"},
{(const void*)w9681, "germanydom.js:36 oldfront"},
{(const void*)w9734, "pumproofs.js:22 set2"},
{(const void*)w9775, "pumproofs.js:65 leg3"},
{(const void*)w9780, "pumproofs.js:70 rect"},
{(const void*)w9816, "germanystation.js:73 function"},
{(const void*)w9818, "germanystation.js:77 function"},
{(const void*)w9821, "germanystation.js:83 function"},
{(const void*)w9913, "alpsview.js:136 fountain"},
{(const void*)w10009, "germanysights.js:112 function"},
{(const void*)w10075, "germanyland.js:52 court"},
{(const void*)f10160, "germanylittles.js:12 q2"},
{(const void*)w10343, "roadcars.js:139 rgba"},
{(const void*)w10358, "roadhorn.js:21 honk"},
{(const void*)w10370, "roadhorn.js:65 horn"},
{(const void*)w10478, "roadknown.js:9 function"},
{(const void*)w10510, "roadroom.js:24 slip"},
{(const void*)w10569, "roadhand.js:78 beside"},
{(const void*)w10574, "roadhand.js:107 gone"},
{(const void*)w10576, "roadhand.js:108 do"},
{(const void*)f10688, "traffic.js:101 far8"},
{(const void*)w10956, "figure.js:104 golf"},
{(const void*)w10970, "figure.js:118 balance"},
{(const void*)w11030, "wildkin.js:137 monkey"},
{(const void*)w11149, "stationroom.js:20 constructor"},
{(const void*)w11233, "roadstop.js:74 function"},
{(const void*)w11297, "restplace.js:18 function"},
{(const void*)g11396, "stationplays.js:94 function"}, {(const void*)w11396, "stationplays.js:94 function"},
{(const void*)w11473, "stationlife.js:26 life"},
{(const void*)g11486, "stationlife.js:55 home"}, {(const void*)w11486, "stationlife.js:55 home"},
{(const void*)g11514, "stationlife.js:102 all"}, {(const void*)w11514, "stationlife.js:102 all"},
{(const void*)w11579, "stationlife.js:177 function"},
{(const void*)w11597, "stationlife.js:192 covered"},
{(const void*)w11670, "stationlife.js:263 box"},
{(const void*)w11719, "roadsky.js:51 draw"},
{(const void*)w11726, "roadsky.js:77 jet"},
{(const void*)w11776, "shopwrecks.js:1 sack"},
{(const void*)w11827, "shopthings.js:1 radio"},
{(const void*)w11913, "clouds.js:79 function"},
{(const void*)w12095, "weatherview.js:5 frac2"},
{(const void*)w12103, "weatherview.js:48 rainAt"},
{(const void*)w12136, "weatherview.js:117 function"},
{(const void*)w12144, "weatherview.js:138 front"},
{(const void*)w12190, "shopthings.js:49 boxstand"},
{(const void*)w12219, "shopthings.js:104 mug"},
{(const void*)w12355, "roaddust.js:18 constructor"},
{(const void*)w12380, "roaddust.js:81 function"},
{(const void*)w12418, "light.js:143 lerp3"},
{(const void*)w12460, "roadview.js:75 solid"},
{(const void*)w12556, "alpssights.js:51 threepeaks"},
{(const void*)w12584, "alpssights.js:100 cliffabbey"},
{(const void*)w12736, "alpslittles.js:15 netboats"},
{(const void*)w12823, "nevadaview.js:15 box"},
{(const void*)w12852, "nevadaview.js:46 creosote"},
{(const void*)w12889, "nevadaview.js:209 function"},
{(const void*)f12920, "nevadaview.js:260 d"},
{(const void*)w12995, "nevadaland.js:16 slickrock"},
{(const void*)w13063, "nevadaregions.js:6 summer2"},
{(const void*)w13126, "nevadasights.js:22 R6"},
{(const void*)w13140, "nevadasights.js:36 function"},
{(const void*)f13164, "nevadasights.js:62 h0"},
{(const void*)w13183, "nevadasights.js:81 function"},
{(const void*)w13223, "nevadasights.js:133 openpit"},
{(const void*)w13278, "nevadalittles.js:23 flock"},
{(const void*)w13321, "nevadalittles.js:86 mascots"},
{(const void*)w13366, "nevadalittles.js:135 guardpost"},
{(const void*)w13402, "nevadalittles.js:180 cattletrail"},
{(const void*)w13421, "nevadacity.js:12 word2"},
{(const void*)f13512, "africaplants.js:18 h4"},
{(const void*)w13618, "africalittles.js:47 cheetah"},
{(const void*)w13667, "africalittles.js:91 camp"},
{(const void*)w13722, "africaview.js:46 sheepfold"},
{(const void*)w13755, "africaview.js:74 quivers"},
{(const void*)w13852, "africamarket.js:38 function"},
{(const void*)w13960, "asiaview.js:216 foot4"},
{(const void*)f13976, "asiaview.js:249 w"},
{(const void*)f13999, "asiaview.js:314 sail2"},
{(const void*)w14000, "asiaview.js:314 function"},
{(const void*)w14059, "asiaview.js:406 walkers"},
{(const void*)w14091, "asiaplaces.js:22 coneAt"},
{(const void*)w14119, "asiaplaces.js:170 function"},
{(const void*)w14223, "africaplaces.js:126 fishercots"},
{(const void*)w14262, "africaplaces.js:166 function"},
{(const void*)w14390, "asiabazaar.js:9 function"},
{(const void*)w14502, "asia.js:109 species"},
{(const void*)f14569, "floridaview.js:154 q2"},
{(const void*)w14723, "floridaplaces.js:30 dunes2"},
{(const void*)w14769, "floridaplaces.js:179 posthouses"},
{(const void*)w14903, "floridacity.js:25 at"},
{(const void*)w15129, "moontown.js:67 function"},
{(const void*)w15274, "moonlockview.js:24 pumps"},
{(const void*)w15426, "dreamview.js:145 function"},
{(const void*)w15647, "japanplaces.js:31 drivingrange"},
{(const void*)w15658, "japanplaces.js:38 lovehotel"},
{(const void*)w15741, "japanlittles.js:30 mast3"},
{(const void*)w15850, "japanlittles.js:146 snowpoles"},
{(const void*)w15892, "japan.js:5 during"},
{(const void*)w15904, "japan.js:19 hills3"},
{(const void*)w16045, "earth.js:11 light3"},
{(const void*)f16124, "roofs.js:74 back6"},
{(const void*)w16153, "gallery.js:4 dim7"},
{(const void*)f16311, "sites.js:137 blk"},
{(const void*)f16313, "sites.js:138 line10"},
{(const void*)w16361, "sites.js:226 function"},
{(const void*)w16376, "sites.js:251 build"},
{(const void*)w16386, "sites.js:306 function"},
{(const void*)w16407, "stop.js:10 tar4"},
{(const void*)f16410, "stop.js:14 up6"}, {(const void*)w16410, "stop.js:14 up6"},
{(const void*)w16501, "moon.js:56 add11"},
{(const void*)w16606, "moon.js:146 function"},
{(const void*)w16609, "moon.js:150 ground"},
{(const void*)w16654, "moon.js:160 lanterns"},
{(const void*)w16692, "moon.js:186 constructor"},
{(const void*)w16727, "moon.js:235 function"},
{(const void*)w16907, "scene.js:45 function"},
{(const void*)f17028, "scene.js:212 pt"},
{(const void*)f17031, "scene.js:217 W9"},
{(const void*)w17126, "scene.js:297 function"},
{(const void*)w17135, "scene.js:309 plant"},
{(const void*)w17166, "scene.js:356 function"},
{(const void*)w17250, "scene.js:477 function"},
{(const void*)w17328, "solid.js:5 line6"},
{(const void*)w17405, "maker.js:8 fill"},
{(const void*)w17532, "moonview.js:90 P15"},
{(const void*)f17737, "view.js:97 all6"},
{(const void*)w17745, "view.js:118 lights"},
{(const void*)w17776, "view.js:193 shade"},
{(const void*)w17794, "cab.js:26 squat"},
{(const void*)w17909, "scene.js:129 waveBoth"},
{(const void*)w17970, "scene.js:312 exhale"},
{(const void*)w18007, "scene.js:442 stripes"},
{(const void*)w18077, "crash.js:18 follow"},
{(const void*)w18084, "crash.js:43 speed"},
{(const void*)w18160, "strip.js:13 X"},
{(const void*)w18214, "order.js:4 function"},
{(const void*)w18314, "rival.js:3 at15"},
{(const void*)w18400, "rivals.js:57 soft01"},
{(const void*)w18410, "rivals.js:76 lowY"},
{(const void*)w18567, "crowd.js:244 function"},
{(const void*)w18610, "surroundlife.js:7 week"},
{(const void*)w18612, "surroundlife.js:9 mild"},
{(const void*)w18663, "surroundlife.js:63 function"},
{(const void*)w18808, "surroundlife.js:206 run6"},
{(const void*)w18840, "surround.js:39 function"},
{(const void*)w18978, "surround.js:166 function"},
{(const void*)w19029, "surround.js:246 function"},
{(const void*)w19056, "surround.js:290 trains"},
{(const void*)w19097, "station.js:104 guests"},
{(const void*)w19190, "radio.js:40 step"},
{(const void*)w19372, "stage.js:150 blower"},
{(const void*)w19375, "stage.js:159 desk"},
{(const void*)w19388, "venue.js:14 constructor"},
{(const void*)f19479, "venue.js:156 X"},
{(const void*)w19485, "venue.js:158 function"},
{(const void*)w19504, "venue.js:178 function"},
{(const void*)w19615, "bend.js:6 clamp30"},
{(const void*)w19858, "hello.js:31 function"},
{(const void*)w20044, "story.js:22 cap2"},
{(const void*)w20070, "story.js:74 tease"},
{(const void*)w20188, "story.js:280 log"},
{(const void*)w20230, "story.js:353 only"},
{(const void*)w20243, "story.js:370 act"},
{(const void*)w20245, "story.js:372 none"},
{(const void*)w20324, "story.js:516 function"},
{(const void*)w20325, "story.js:516 function"},
{(const void*)w20352, "career.js:21 hit"},
{(const void*)w20368, "career.js:84 a"},
{(const void*)w20435, "career.js:251 own8"},
{(const void*)w20446, "career.js:289 function"},
{(const void*)w20472, "career.js:322 function"},
{(const void*)w20556, "career.js:497 ok"},
{(const void*)w20662, "career.js:594 sponsor"},
{(const void*)w20745, "career.js:820 oneIn"},
{(const void*)w20761, "career.js:914 summary"},
{(const void*)w20771, "career.js:926 function"},
{(const void*)w20808, "career.js:988 function"},
{(const void*)w20872, "career.js:1028 function"},
{(const void*)w20899, "career.js:1051 function"},
{(const void*)w21135, "shopway.js:18 function"},
{(const void*)w21205, "shopollie.js:35 covered"},
{(const void*)w21227, "shopollie.js:85 stands3"},
{(const void*)w21261, "shopollie.js:110 function"},
{(const void*)w21312, "shopollie.js:181 function"},
{(const void*)w21465, "shophome.js:77 function"},
{(const void*)w21511, "shophome.js:122 function"},
{(const void*)w21514, "shophome.js:123 at"},
{(const void*)w21662, "shopshed.js:115 play"},
{(const void*)w21669, "shopshed.js:155 function"},
{(const void*)w21677, "shopshed.js:177 onseat"},
{(const void*)w21681, "shopshed.js:178 backseat"},
{(const void*)w21816, "shoplife.js:42 function"},
{(const void*)w21888, "shopvoice.js:70 hush"},
{(const void*)w21918, "shopsound.js:36 function"},
{(const void*)w22388, "firstevening.js:169 function"},
{(const void*)w22403, "firstevening.js:179 function"},
{(const void*)w22462, "tin.js:84 line"},
{(const void*)w22590, "weekcard.js:95 live"},
{(const void*)w22617, "weekcard.js:112 function"},
{(const void*)w22780, "storyart.js:28 eye4"},
{(const void*)w22842, "storyart.js:85 hand5"},
{(const void*)w22845, "storyart.js:90 kitchen"},
{(const void*)w22906, "storyart.js:118 garage"},
{(const void*)w22923, "storyart.js:124 live"},
{(const void*)w22968, "storyart.js:143 live"},
{(const void*)w23033, "storyart.js:184 live"},
{(const void*)w23036, "storyart.js:186 live"},
{(const void*)w23111, "storyart.js:210 what"},
{(const void*)w23199, "storyart.js:274 function"},
{(const void*)w23231, "roadpages.js:19 function"},
{(const void*)w23401, "careerview.js:12 function"},
{(const void*)w23403, "careerview.js:12 function"},
{(const void*)w23506, "careerview.js:176 facts"},
{(const void*)w23581, "careerview.js:260 function"},
{(const void*)w23673, "main.js:94 welcome"},
{(const void*)w23684, "main.js:127 function"},
{(const void*)w23690, "main.js:168 warmth"},
{(const void*)w23696, "main.js:182 function"},
{(const void*)w23710, "main.js:233 press2"},
{(const void*)w23765, "main.js:287 noLamps"},
{(const void*)w23773, "main.js:296 function"},
{(const void*)w23810, "main.js:315 function"},
{(const void*)w23849, "main.js:352 function"},
{(const void*)w23979, "main.js:466 put6"},
{(const void*)w24002, "main.js:477 function"},
{(const void*)w24048, "main.js:526 function"},
{(const void*)w24065, "main.js:552 pick"},
{(const void*)w24137, "main.js:598 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
