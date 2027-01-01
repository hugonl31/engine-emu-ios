#include "game.hpp"
// lam 11385
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9250 = c[0]; const Value t943 = listOf(c[1]); Value a2_9251 = element(t943, 0.0); Value b_9252 = element(t943, 1.0); Value c2_9253 = element(t943, 2.0); Value d_9254 = element(t943, 3.0); Value parts5_9255 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9256 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9257 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9258 = t946; 
(void)({ const Value t947 = P15_9250; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9251, b_9252, c2_9253, d_9254}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9257}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9258}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9250; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9251, b_9252, c2_9253, d_9254}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9257}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9258, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9259 = ({ const Value t959 = ({ const Value t957 = parts5_9255; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9260 = ({ const Value t961 = l_9259; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9262 = 0.0;
for (Walk t963(l_9259); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9270 = element(t964, 0.0); Value n3_9271 = element(t964, 1.0);
{
double t0_9272 = ({ double t965 = t_9262; (t965 + (truthy(t_9262) ? 0.012 : 0.0)); }); double t1_9273 = (t_9262 = ({ double t966 = t_9262; (t966 + (num(n3_9271) / num(all6_9260))); })); Value q2_9274 = (truthy(up6_9256) ? listed({f92(0.0, t0_9272, a2_9251, b_9252, d_9254, c2_9253), f92(1.0, t0_9272, a2_9251, b_9252, d_9254, c2_9253), f92(1.0, t1_9273, a2_9251, b_9252, d_9254, c2_9253), f92(0.0, t1_9273, a2_9251, b_9252, d_9254, c2_9253)}) : listed({f92(t0_9272, 0.0, a2_9251, b_9252, d_9254, c2_9253), f92(t1_9273, 0.0, a2_9251, b_9252, d_9254, c2_9253), f92(t1_9273, 1.0, a2_9251, b_9252, d_9254, c2_9253), f92(t0_9272, 1.0, a2_9251, b_9252, d_9254, c2_9253)})); Value e_9275 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9274; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9257}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9270, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9250; ({ const Value t971[] = {k_9270, e_9275}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9250}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9277 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9274; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9278 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9274; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9250; ({ const Value t982[] = {e_9275, Value(y02_9277), Value(y12_9278), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// shape2 19383
Value f171(Value i_9756, Value d_9757, Value p_9758, Value foot8_9759, double s2_9760, Value now4_9761, Value gloss_9762) { Globals& G = *now_; 
Value key7_9763 = ({ Value t2287 = add(add(i_9756, TX(67)), Value(s2_9760)); add(t2287, (truthy(gloss_9762) ? TX(199) : TX(2))); });
Value m3_9764 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9763}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9764)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9763}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9763, m3_9764}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9764, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9764, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9764, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9764;
}
}
if ((equal(m3_9764, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9765 = Value(function(w172, "make6", 1, {d_9757, p_9758, foot8_9759, Value(s2_9760), gloss_9762, key7_9763}, 2));
if (truthy(now4_9761)) {
return f172(Value(false), d_9757, p_9758, foot8_9759, s2_9760, gloss_9762, key7_9763);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9763}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9763, make6_9765})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7263, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// function 19502
Value w180(const Call& c) { (void)c;     Value a2_9849 = c[0]; 
return listed({element(a2_9849, 0.0), element(a2_9849, 1.0), add(element(a2_9849, 1.0), Value(4.0))});
}
// tubeMesh 19876
Value f200(Value S03_10025, Value k0_10026, Value face7_10027, Value n0_10028, Value m0_10029, Value end2_10030) { if (missing(n0_10028)) n0_10028 = Value(8.0); if (missing(m0_10029)) m0_10029 = Value(1.0); if (missing(end2_10030)) end2_10030 = Value(0.7); 


(void)f203(S03_10025, k0_10026, n0_10028, m0_10029, face7_10027, end2_10030);
return undefined;
}
// go4 23576
Value f258(Value P15_10489, Value Q6_10490, double d2_10491) { 
double l_10492 = ({ const double t3597 = ({ double t3596 = ({ Value t3594 = element(Q6_10490, 0.0); (num(t3594) - num(element(P15_10489, 0.0))); }); Jhypot(t3596, ({ Value t3595 = element(Q6_10490, 1.0); (num(t3595) - num(element(P15_10489, 1.0))); })); }); truthy(t3597) ? t3597 : 1.0; }); double m3_10493 = (Jmin(d2_10491, (l_10492 * 0.4)) / l_10492);
return listed({({ Value t3599 = element(P15_10489, 0.0); add(t3599, Value((({ Value t3598 = element(Q6_10490, 0.0); (num(t3598) - num(element(P15_10489, 0.0))); }) * m3_10493))); }), ({ Value t3601 = element(P15_10489, 1.0); add(t3601, Value((({ Value t3600 = element(Q6_10490, 1.0); (num(t3600) - num(element(P15_10489, 1.0))); }) * m3_10493))); })});
}
// moveTo 23631
Value w264(const Call& c) { (void)c;   const Value o_10525 = c.fn->held_()[0]; const double c2_10520 = num(c.fn->held_()[1]); const double d_10521 = num(c.fn->held_()[2]);  Value x_10527 = c[0]; Value y_10528 = c[1]; 
return ({ const Value t3687 = o_10525; ({ Arr* t3688 = array(1); spread(t3688, f263(x_10527, y_10528, c2_10520, d_10521)); const Value t3688r = invoke(t3687, NM(326), SITE(1894), t3688->a, uint32_t(t3688->n)); keep(t3688); t3688r; }); });
}
// function 24087
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10791 = c.fn->held_()[0]; const Value lum2_10733 = c.fn->held_()[1]; const Value fill_10732 = c.fn->held_()[2]; const Value pale2_10735 = c.fn->held_()[3]; const Value own9_10792 = c.fn->held_()[4];  Value t_10793 = c[0]; Value n3_10794 = c[1]; 
return ({ const Value t4336 = g_10791; ({ const Value t4337[] = {t_10793, (less(lum2_10733, Value(0.2), 0) ? (truthy(n3_10794) ? ({ const Value t4338[] = {fill_10732, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10794)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10732, pale2_10735, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10792, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10794)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// ring7 24779
Value f340(Value a3_11006, Value b_11007, Value ctx_10712) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10712; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10712; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11006, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10712; ({ const Value t5276[] = {b_11007, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10712; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11007, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// function 38100
Value w410(const Call& c) { (void)c;   const Value c2_11410 = c.fn->held_()[0];  const Value t6179 = listOf(c[0]); Value x_11472 = element(t6179, 0.0); Value y_11473 = element(t6179, 1.0); Value i_11474 = c[1]; 
return (truthy(i_11474) ? ({ const Value t6180 = c2_11410; ({ const Value t6181[] = {x_11472, y_11473}; invoke(t6180, NM(276), SITE(3842), t6181, uint32_t(2)); }); }) : ({ const Value t6182 = c2_11410; ({ const Value t6183[] = {x_11472, y_11473}; invoke(t6182, NM(326), SITE(3843), t6183, uint32_t(2)); }); }));
}
// lit2 38395
Value f413(Value ctx_11500, Value L5_11501) { Globals& G = *now_; 
if ((!truthy(G.P_1053) || (!equal(get(ctx_11500, NM(522), SITE(3873)), Value(true)) && !instanceOf(ctx_11500, global(NM(523), SITE(3874)))))) {
return undefined;
}
if (truthy(G.c_1055)) {
(void)f415();
}
(void)(G.c_1055 = ctx_11500);
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
(void)({ const double t6236 = 0.0; set(G.stack2_1065, NM(82), Value(t6236), SITE(3875)); t6236; });
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.off_1061 = num((G.n_1062 = Value(0.0))));
Value q2_11502 = ({ const Value t6239 = ({ const Value t6237 = get(L5_11501, NM(189), SITE(3876)); ({ const Value t6238[] = {Value(function(w414, "", 1, {}, 2))}; invoke(t6237, NM(16), SITE(3877), t6238, uint32_t(1)); }); }); ({ const Value t6240[] = {TX(1)}; invoke(t6239, NM(17), SITE(3878), t6240, uint32_t(1)); }); }); double l_11503 = ({ const double t6242 = ({ Value t6241 = get(L5_11501, NM(7), SITE(3879)); Jhypot(num(t6241), num(get(L5_11501, NM(8), SITE(3880)))); }); truthy(t6242) ? t6242 : 1.0; });
(void)(G.S9_1060 = made(SHAPE(64), {Value((num(get(L5_11501, NM(7), SITE(3881))) / l_11503)), Value((num(get(L5_11501, NM(8), SITE(3882))) / l_11503)), get(L5_11501, NM(62), SITE(3883)), Value((less(get(L5_11501, NM(65), SITE(3884)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11502, TX(1), ({ const Value t6243 = get(L5_11501, NM(60), SITE(3885)); ({ const Value t6244[] = {Value(3.0)}; invoke(t6243, NM(437), SITE(3886), t6244, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11502, TX(1), ({ const Value t6245 = Value((num(get(L5_11501, NM(60), SITE(3887))) * 0.25)); ({ const Value t6246[] = {Value(3.0)}; invoke(t6245, NM(437), SITE(3888), t6246, uint32_t(1)); }); }), TX(22)}), TX(525), glue({TX(526), ({ const Value t6247 = get(L5_11501, NM(239), SITE(3889)); ({ const Value t6248[] = {Value(3.0)}; invoke(t6247, NM(437), SITE(3890), t6248, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11500, NM(522), SITE(3891)), Value(true))) {
{
(void)({ const Value t6249 = global(NM(525), SITE(3892)); ({ const Value t6250[] = {ctx_11500, get(G.S9_1060, NM(7), SITE(3893)), get(G.S9_1060, NM(8), SITE(3894)), get(G.S9_1060, NM(62), SITE(3895)), get(G.S9_1060, NM(524), SITE(3896)), get(G.S9_1060, NM(518), SITE(3897)), get(G.S9_1060, NM(519), SITE(3898)), get(G.S9_1060, NM(520), SITE(3899)), get(G.S9_1060, NM(521), SITE(3900))}; invoke(t6249, NM(220), SITE(3901), t6250, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6251(G.NAMES2_1054); t6251.next();) { Value k_11505 = t6251.now();
(void)({ const Value t6252 = element(G.OWN_1085, k_11505); put(ctx_11500, k_11505, t6252); t6252; });
}
return undefined;
}
// function 40915
Value w542(const Call& c) { (void)c;   const Value c2_12487 = c.fn->held_()[0];  const Value t7916 = listOf(c[0]); Value x_12512 = element(t7916, 0.0); Value y_12513 = element(t7916, 1.0); Value e_12514 = c[1]; 
return ({ const Value t7917 = c2_12487; const Value t7918 = element(t7917, (truthy(e_12514) ? TX(257) : TX(258))); ({ const Value t7919[] = {x_12512, y_12513}; call(t7918, t7917, t7919, uint32_t(2)); }); });
}
// cut3 48934
Value f721(Value a2_13766, Value b_13767, double v_13768, Value zones_13552) { 
return ({ const Value t10624 = zones_13552; ({ const Value t10625[] = {listed({a2_13766, Value(v_13768), b_13767})}; invoke(t10624, NM(2), SITE(6590), t10625, uint32_t(1)); }); });
}
// beacon2 50396
Value f870(Value kind3_14572, Value time_14573, Value id_14574) { if (missing(id_14574)) id_14574 = Value(0.0); 
double t_14575 = ({ double t12013 = (num(time_14573) * (equal(kind3_14572, TX(741)) ? 2.3 : 2.0)); (t12013 + (num(id_14574) * 0.37)); });
return listed({Value(f871(0.0, t_14575)), Value(f871((equal(kind3_14572, TX(59)) ? 0.4 : 0.5), t_14575))});
}
// dipped 55802
double f916(double a2_15008, double b_15009, double v_15010, Value gap3_15011) { Globals& G = *now_; if (missing(gap3_15011)) gap3_15011 = Value(0.55); 
if ((a2_15008 < 0.1)) {
return 0.0;
}
double c2_15012 = (b_15009 - (0.05 * a2_15008)); Value w_15013 = add(add(gap3_15011, Value(0.55)), Value((((c2_15012 > 0.0) ? 0.2 : 0.15) * a2_15008))); Value k_15014 = add(add(gap3_15011, Value(1.3)), Value((0.42 * a2_15008))); double e_15015 = ({ double t13018 = (0.76 * std::exp((((-c2_15012) * c2_15012) / (num(w_15013) * num(w_15013))))); (t13018 + (0.24 * std::exp((((-b_15009) * b_15009) / (num(k_15014) * num(k_15014)))))); }); double u_15016 = ((v_15010 + (0.01 * a2_15008)) - (0.1 * num(({ const Value t13019[] = {Value((b_15009 - (0.02 * a2_15008))), Value(0.0), Value((0.1 * a2_15008))}; call(G.clamp4_264, undefined, t13019, uint32_t(3)); }))));
return ({ double t13026 = ({ double t13024 = (e_15015 * ({ double t13022 = (0.64 * num(({ const Value t13020[] = {Value(a2_15008), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13020, uint32_t(3)); }))); (t13022 + (0.36 * num(({ const Value t13021[] = {Value(a2_15008), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13021, uint32_t(3)); })))); })); (t13024 * std::exp(((-Jmax(0.0, (a2_15008 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13023[] = {Value((b_15009 / a2_15008)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13023, uint32_t(3)); }))))))); }); (t13026 * (1.0 - num(({ const Value t13025[] = {Value(u_15016), Value((-0.03)), Value((0.12 + (0.012 * a2_15008)))}; call(G.ease_267, undefined, t13025, uint32_t(3)); })))); });
}
// outline2 55950
Value f929(Value p_15132, double n3_15133) { if (missing(n3_15133)) n3_15133 = 22.0; 
Value out10_15134 = Value(array());
{ double i_15135 = 0.0;
for (; (i_15135 < n3_15133); (i_15135 = (i_15135 + 1.0))) {
{
double a2_15136 = ((i_15135 / n3_15133) * 6.283185); double c2_15137 = (std::cos(a2_15136) * num(get(p_15132, NM(4), SITE(8565)))); double s2_15138 = (std::sin(a2_15136) * num(get(p_15132, NM(85), SITE(8566))));
double lo_15139 = 0.0; double hi_15140 = 0.125;
{ double u_15141 = 1.0;
for (; (u_15141 > 0.0); (void)(u_15141 = (u_15141 - 0.125))) {
if (({ double t13165 = (c2_15137 * u_15141); double t13166 = (s2_15138 * u_15141); f927(p_15132, t13165, t13166, get(p_15132, NM(365), SITE(8567))); })) {
{
(void)(lo_15139 = u_15141);
(void)(hi_15140 = Jmin(1.0, (u_15141 + 0.125)));
break;
}
}
} }
{ double k_15142 = 0.0;
for (; (k_15142 < 3.0); (k_15142 = (k_15142 + 1.0))) {
{
double u_15143 = (({ double t13168 = lo_15139; (t13168 + hi_15140); }) / 2.0);
if (f927(p_15132, (c2_15137 * u_15143), (s2_15138 * u_15143), get(p_15132, NM(365), SITE(8568)))) {
(void)(lo_15139 = u_15143);
} else {
(void)(hi_15140 = u_15143);
}
}
} }
(void)({ const Value t13169 = out10_15134; ({ const Value t13170[] = {listed({Value((c2_15137 * lo_15139)), Value((s2_15138 * lo_15139))})}; invoke(t13169, NM(2), SITE(8569), t13170, uint32_t(1)); }); });
}
} }
return out10_15134;
}
// function 57310
Value w968(const Call& c) { (void)c;   const Value q2_15352 = c.fn->held_()[0]; const Value c2_15317 = c.fn->held_()[1]; const Value X_15350 = c.fn->held_()[2]; const double Y_15351 = num(c.fn->held_()[3]);  const Value t13876 = listOf(c[0]); Value a2_15353 = element(t13876, 0.0); Value b_15354 = element(t13876, 1.0); Value i_15355 = c[1]; 
Value n3_15356 = element(q2_15352, ({ Value t13877 = add(i_15355, Value(1.0)); Jmod(num(t13877), num(lengthOf(q2_15352, SITE(9087)))); }));
if (!truthy(i_15355)) {
(void)({ const Value t13878 = c2_15317; ({ const Value t13879[] = {add(X_15350, Value((num(add(a2_15353, element(n3_15356, 0.0))) / 2.0))), Value((Y_15351 + (num(add(b_15354, element(n3_15356, 1.0))) / 2.0)))}; invoke(t13878, NM(326), SITE(9088), t13879, uint32_t(2)); }); });
} else {
(void)({ const Value t13880 = c2_15317; ({ const Value t13881[] = {add(X_15350, a2_15353), add(Value(Y_15351), b_15354), add(X_15350, Value((num(add(a2_15353, element(n3_15356, 0.0))) / 2.0))), Value((Y_15351 + (num(add(b_15354, element(n3_15356, 1.0))) / 2.0)))}; invoke(t13880, NM(327), SITE(9089), t13881, uint32_t(4)); }); });
}
return undefined;
}
// guitar 57559
Value w1031(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value L5_15316 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value disc2_15324 = c.fn->held_()[3]; const Value o_15326 = c.fn->held_()[4]; const Value line10_15321 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
Value a2_15380 = listed({add(element(S44_15325, 0.0), Value(0.02)), Value((num(element(S44_15325, 1.0)) - 0.42))}); Value b_15381 = L5_15316;
(void)({ Value t14151 = listed({a2_15380, listed({add(element(b_15381, 0.0), Value(0.16)), add(element(b_15381, 1.0), Value(0.08))})}); f964(t14151, 0.05, ({ const Value t14150[] = {TX(866)}; call(tint4_15320, undefined, t14150, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14152[] = {add(element(a2_15380, 0.0), Value(0.02)), add(element(a2_15380, 1.0), Value(0.0)), Value(0.17), ({ const Value t14153[] = {({ const Value t14154 = get(o_15326, NM(512), SITE(9140)); truthy(t14154) ? t14154 : TX(867); })}; call(tint4_15320, undefined, t14153, uint32_t(1)); })}; call(disc2_15324, undefined, t14152, uint32_t(4)); });
(void)({ const Value t14155[] = {add(element(a2_15380, 0.0), Value(0.17)), add(element(a2_15380, 1.0), Value(0.06)), Value(0.125), ({ const Value t14156[] = {({ const Value t14157 = get(o_15326, NM(512), SITE(9141)); truthy(t14157) ? t14157 : TX(867); })}; call(tint4_15320, undefined, t14156, uint32_t(1)); })}; call(disc2_15324, undefined, t14155, uint32_t(4)); });
(void)({ const Value t14158[] = {add(element(a2_15380, 0.0), Value(0.11)), add(element(a2_15380, 1.0), Value(0.04)), Value(0.045), ({ const Value t14159[] = {TX(868)}; call(tint4_15320, undefined, t14159, uint32_t(1)); }), Value(false)}; call(disc2_15324, undefined, t14158, uint32_t(5)); });
return undefined;
}
// balls 57674
Value w1059(const Call& c) { (void)c;   const Value time_15327 = c.fn->held_()[0]; const Value disc2_15324 = c.fn->held_()[1]; const Value S44_15325 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3];   
{ double i_15390 = 0.0;
for (; (i_15390 < 3.0); (i_15390 = (i_15390 + 1.0))) {
{
double u_15391 = Jmod(({ double t14307 = (num(time_15327) * 1.25); (t14307 + (i_15390 / 3.0)); }), 1.0);
(void)({ const Value t14308[] = {add(add(element(S44_15325, 0.0), Value(0.14)), Value((0.2 * u_15391))), Value(((num(element(S44_15325, 1.0)) - 0.1) + (((4.0 * u_15391) * (1.0 - u_15391)) * 0.75))), Value(0.045), ({ const Value t14309[] = {({ Value t14310 = listed({TX(845), TX(846), TX(896)}); element(t14310, i_15390); })}; call(tint4_15320, undefined, t14309, uint32_t(1)); }), Value(false)}; call(disc2_15324, undefined, t14308, uint32_t(5)); });
}
} }
return undefined;
}
// function 59307
Value w1111(const Call& c) { (void)c;   const Value q2_15775 = c.fn->held_()[0];   
return get(q2_15775, NM(126), SITE(10553));
}
// person 60674
Value f1148(Value c2_16277, Value x_16278, Value y_16279, Value m3_16280, Value o_16281) { Globals& G = *now_; if (missing(o_16281)) o_16281 = Value(object()); 
Value n3_16282 = ({ const Value t17814 = get(o_16281, NM(1062), SITE(11290)); !t17814.none() ? t17814 : ({ const Value t17813[] = {o_16281}; call(G.own4_1962, undefined, t17813, uint32_t(1)); }); }); bool going2_16283 = ({ Value t17815 = get(o_16281, NM(496), SITE(11291)); !equal(t17815, ({ 0.0; undefined; })); }); Value has10_16284 = (({ Value t17818 = get(o_16281, NM(84), SITE(11294)); isIn(t17818, G.HAS_1961); }) ? ({ Value t17816 = G.HAS_1961; element(t17816, get(o_16281, NM(84), SITE(11292))); }) : ({ const Value t17817 = get(o_16281, NM(84), SITE(11293)); truthy(t17817) ? t17817 : ({ 0.0; undefined; }); })); Value q2_16285 = ({ Obj* t17819 = object(4); copyInto(t17819, o_16281); t17819->put(NM(84), has10_16284); t17819->put(NM(510), ((equal(get(o_16281, NM(84), SITE(11296)), TX(511)) || equal(get(o_16281, NM(84), SITE(11297)), TX(1070))) ? ({ const Value t17820 = get(o_16281, NM(510), SITE(11295)); truthy(t17820) ? t17820 : TX(1069); }) : ({ 0.0; undefined; }))); t17819->put(NM(502), ({ Value t17822 = ({ const Value t17821 = get(o_16281, NM(502), SITE(11298)); truthy(t17821) ? t17821 : Value(0.0); }); add(t17822, Value((num(n3_16282) * 0.37))); })); Value{t17819}; });
if ((equal(get(o_16281, NM(361), SITE(11299)), TX(501)) || going2_16283)) {
(void)({ const Value t17823 = TX(500); set(q2_16285, NM(361), t17823, SITE(11300)); t17823; });
} else {
if ((!truthy(get(o_16281, NM(361), SITE(11301))) || equal(get(o_16281, NM(361), SITE(11302)), TX(500)))) {
(void)({ const Value t17826 = (equal(get(o_16281, NM(84), SITE(11308)), TX(1075)) ? TX(1071) : (equal(get(o_16281, NM(84), SITE(11307)), TX(1074)) ? TX(1072) : (equal(get(o_16281, NM(84), SITE(11306)), TX(774)) ? TX(1073) : (truthy(({ const Value t17825 = get(o_16281, NM(84), SITE(11304)); truthy(t17825) ? t17825 : get(o_16281, NM(511), SITE(11305)); })) ? TX(500) : ({ Value t17824 = G.IDLE_1960; element(t17824, Jmod(num(n3_16282), num(lengthOf(G.IDLE_1960, SITE(11303))))); }))))); set(q2_16285, NM(361), t17826, SITE(11309)); t17826; });
} else {
if ((equal(get(o_16281, NM(361), SITE(11310)), TX(1076)) && equal(get(o_16281, NM(84), SITE(11311)), TX(1077)))) {
(void)({ const Value t17827 = TX(617); set(q2_16285, NM(361), t17827, SITE(11312)); t17827; });
}
}
}
if (truthy(get(o_16281, NM(1063), SITE(11313)))) {
(void)({ const Value t17829 = ({ const Value t17828 = listed({Value(0.08), Value(0.37)}); set(q2_16285, NM(881), t17828, SITE(11314)); t17828; }); set(q2_16285, NM(183), t17829, SITE(11315)); t17829; });
} else {
if (truthy(get(o_16281, NM(511), SITE(11316)))) {
(void)({ const Value t17830 = listed({Value(0.2), Value((-0.15))}); set(q2_16285, NM(183), t17830, SITE(11317)); t17830; });
} else {
if (truthy(get(o_16281, NM(214), SITE(11318)))) {
(void)({ const Value t17831 = listed({Value(0.48), Value((-0.12))}); set(q2_16285, NM(183), t17831, SITE(11319)); t17831; });
} else {
if (equal(get(o_16281, NM(84), SITE(11320)), TX(1078))) {
(void)({ const Value t17832 = listed({Value(0.28), Value(0.2)}); set(q2_16285, NM(183), t17832, SITE(11321)); t17832; });
} else {
if ((equal(get(o_16281, NM(84), SITE(11322)), TX(774)) && going2_16283)) {
(void)({ const Value t17833 = listed({Value(0.3), Value(0.14)}); set(q2_16285, NM(183), t17833, SITE(11323)); t17833; });
}
}
}
}
}
(void)f931(c2_16277, x_16278, y_16279, m3_16280, q2_16285);
return undefined;
}
Value w1148(const Call& c) { (void)c;  return Value(f1148(c[0], c[1], c[2], c[3], c[4])); }
// tamed 60740
Value f1151(Value q2_16336, bool dry6_16337) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16336)), TX(543))) {
{
Box* day17_16338 = box(Value(NAN)); Box* was_16339 = box(null);
return Value(function(w1152, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16338), 0), Value(reinterpret_cast<uint64_t>(was_16339), 0), q2_16336, Value(dry6_16337)}, 2));
}
}
return (truthy(({ const Value t17901[] = {q2_16336}; call(G.colour_1968, undefined, t17901, uint32_t(1)); })) ? f1150(q2_16336, Value(dry6_16337)) : q2_16336);
}
// far8 62442
Value f1224(Value X_16809, Value i_16785) { Globals& G = *now_; 
double d_16810 = std::fabs((num(X_16809) - num(get(i_16785, NM(103), SITE(12098)))));
return ({ const Value t19053[] = {Value(25.3), ({ const Value t19054[] = {Value(d_16810)}; call(G.fork_2005, undefined, t19054, uint32_t(1)); }), ({ const Value t19055[] = {Value(d_16810), Value(54.0), Value(74.0)}; call(G.ease_267, undefined, t19055, uint32_t(3)); })}; call(G.mix3_265, undefined, t19053, uint32_t(3)); });
}
Value w1224(const Call& c) { (void)c; const Value i_16785 = c.fn->held_()[0]; return Value(f1224(c[0], i_16785)); }
// function 63381
Value w1301(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17102 = c.fn->held_()[0]; const Value look7_17100 = c.fn->held_()[1]; const Value kinds4_17107 = c.fn->held_()[2]; const Value K2_17088 = c.fn->held_()[3]; const Value i_17089 = c.fn->held_()[4]; const Value box11_17098 = c.fn->held_()[5]; const Value out10_17099 = c.fn->held_()[6]; const Value c2_17090 = c.fn->held_()[7]; const Value ink2_17097 = c.fn->held_()[8];  Value x_17160 = c[0]; Value q2_17161 = c[1]; 
if (({ Value t19794 = f1277(add(Value(50.0), q2_17161), i_17089); less(t19794, ({ const Value t19793 = get(look7_17100, NM(802), SITE(12587)); truthy(t19793) ? t19793 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19796 = listOf(element(kinds4_17107, double(i32(({ Value t19795 = f1277(add(Value(60.0), q2_17161), i_17089); (num(t19795) * num(lengthOf(kinds4_17107, SITE(12588)))); })) | i32(0.0)))); Value name_17162 = element(t19796, 0.0); Value lo_17163 = element(t19796, 1.0); Value hi_17164 = element(t19796, 2.0); Value h4_17165 = ({ const Value t19797[] = {({ const Value t19798[] = {lo_17163, hi_17164, f1277(add(Value(70.0), q2_17161), i_17089)}; call(G.mix3_265, undefined, t19798, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19797, uint32_t(3)); }); Value X_17166 = add(x_17160, Value((1.6 * (num(f1277(add(Value(80.0), q2_17161), i_17089)) - 0.5)))); double z_17167 = (27.2 - (1.2 * num(f1277(add(Value(90.0), q2_17161), i_17089))));
double e_17168 = (num(h4_17165) * num(({ const Value t19799[] = {get(K2_17088, NM(580), SITE(12589)), name_17162}; call(G.reach4_2122, undefined, t19799, uint32_t(2)); })));
(void)({ Value t19800 = add(TX(691), q2_17161); double t19801 = (num(X_17166) - e_17168); Value t19802 = add(X_17166, Value(e_17168)); double t19803 = (num(h4_17165) * 1.25); f1280(t19800, Value(z_17167), t19801, t19802, t19803, Value(function(w1302, "", 2, {name_17162, X_17166, h4_17165, q2_17161, i_17089}, 2)), MISSING, box11_17098, out10_17099, c2_17090, K2_17088, i_17089, ink2_17097); });
return undefined;
}
// playground 63555
Value f1320(Value K2_17285, Value B14_17286, Value P15_17287, Value r4_17288) { Globals& G = *now_; 
Value wood5_17289 = ({ const Value t20054[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17287, undefined, t20054, uint32_t(1)); }); Value red_17290 = ({ const Value t20055[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17287, undefined, t20055, uint32_t(1)); }); double a2_17291 = ({ double t20062 = std::sin((num(get(K2_17285, NM(502), SITE(12761))) * 1.9)); (t20062 * num(({ const Value t20056[] = {Value((num(({ const Value t20061 = ({ const Value t20060 = ({ Value t20058; t20058 = ({ const Value t20059 = get(get(K2_17285, NM(501), SITE(12762)), NM(578), SITE(12763)); if (t20059.none()) goto L20057; get(t20059, NM(1110), SITE(12764)); }); L20057: t20058; }); !t20060.none() ? t20060 : get(get(K2_17285, NM(501), SITE(12765)), NM(578), SITE(12766)); }); !t20061.none() ? t20061 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20056, uint32_t(3)); }))); });
(void)({ const Value t20063 = B14_17286; ({ const Value t20064[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17286, NM(302), SITE(12767)))))), Value(1.0), wood5_17289}; invoke(t20063, NM(210), SITE(12768), t20064, uint32_t(4)); }); });
for (Walk t20065(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20065.next();) { const Value t20066 = listOf(t20065.now()); Value x_17292 = element(t20066, 0.0); Value k_17293 = element(t20066, 1.0);
{
Value X_17294 = add(x_17292, Value((1.7 * std::sin((a2_17291 * num(k_17293)))))); double Y_17295 = (2.2 - (1.7 * std::cos((a2_17291 * num(k_17293)))));
(void)({ const Value t20067 = B14_17286; ({ const Value t20068[] = {listed({listed({listed({Value((num(x_17292) - 0.14)), Value(2.2)}), listed({Value((num(X_17294) - 0.14)), Value(Y_17295)})}), listed({listed({add(x_17292, Value(0.14)), Value(2.2)}), listed({add(X_17294, Value(0.14)), Value(Y_17295)})})}), Value(1.0), Value(0.8)}; invoke(t20067, NM(210), SITE(12769), t20068, uint32_t(3)); }); });
(void)({ const Value t20069 = B14_17286; ({ const Value t20070[] = {Value((num(X_17294) - 0.22)), Value((Y_17295 - 0.04)), Value(0.44), Value(0.07), red_17290}; invoke(t20069, NM(120), SITE(12770), t20070, uint32_t(5)); }); });
}
}
(void)({ const Value t20071 = B14_17286; ({ const Value t20072[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17289, Value(false)}; invoke(t20071, NM(120), SITE(12771), t20072, uint32_t(6)); }); });
(void)({ const Value t20073 = B14_17286; ({ const Value t20074[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17289, Value(false)}; invoke(t20073, NM(120), SITE(12772), t20074, uint32_t(6)); }); });
(void)({ const Value t20075 = B14_17286; ({ const Value t20076[] = {({ const Value t20077 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20078[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20077, NM(16), SITE(12773), t20078, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20075, NM(210), SITE(12774), t20076, uint32_t(3)); }); });
(void)({ const Value t20079 = B14_17286; ({ const Value t20080[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17290}; invoke(t20079, NM(581), SITE(12775), t20080, uint32_t(2)); }); });
(void)({ r4_17288; undefined; });
return undefined;
}
// function 64056
static Sleeper g1364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17412 = c[0]; 
Value l_17413 = ({ const Value t20846[] = {S44_17412, Value(function(w1365, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2133, undefined, t20846, uint32_t(3)); });
(void)(co_await Each{({ const Value t20847 = S44_17412; ({ Arr* t20848 = array(1); spread(t20848, ({ const Value t20849 = l_17413; ({ const Value t20850[] = {Value(function(w1366, "", 2, {S44_17412}, 2))}; invoke(t20849, NM(16), SITE(13164), t20850, uint32_t(1)); }); })); const Value t20848r = invoke(t20847, NM(292), SITE(13165), t20848->a, uint32_t(t20848->n)); keep(t20848); t20848r; }); })});
(void)(co_await Each{({ const Value t20851 = element(l_17413, 0.0); ({ const Value t20852[] = {TX(1414), Value(5.0), made(SHAPE(181), {TX(1414)})}; invoke(t20851, NM(1131), SITE(13166), t20852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20853 = element(l_17413, 1.0); ({ const Value t20854[] = {TX(925), Value(3.0)}; invoke(t20853, NM(1131), SITE(13167), t20854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20855 = S44_17412; ({ Arr* t20856 = array(1); spread(t20856, ({ const Value t20857 = l_17413; ({ const Value t20858[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t20857, NM(16), SITE(13168), t20858, uint32_t(1)); }); })); const Value t20856r = invoke(t20855, NM(292), SITE(13169), t20856->a, uint32_t(t20856->n)); keep(t20856); t20856r; }); })});
(void)(co_await Each{({ const Value t20859 = S44_17412; ({ Arr* t20860 = array(1); spread(t20860, ({ const Value t20861 = l_17413; ({ const Value t20862[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20861, NM(16), SITE(13170), t20862, uint32_t(1)); }); })); const Value t20860r = invoke(t20859, NM(292), SITE(13171), t20860->a, uint32_t(t20860->n)); keep(t20860); t20860r; }); })});
(void)(co_await Each{({ const Value t20863 = S44_17412; ({ Arr* t20864 = array(1); spread(t20864, ({ const Value t20865 = l_17413; ({ const Value t20866[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t20865, NM(16), SITE(13172), t20866, uint32_t(1)); }); })); const Value t20864r = invoke(t20863, NM(292), SITE(13173), t20864->a, uint32_t(t20864->n)); keep(t20864); t20864r; }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64061
Value w1367(const Call& c) { (void)c;     Value a2_17417 = c[0]; 
return ({ const Value t20878 = a2_17417; ({ const Value t20879[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t20878, NM(1131), SITE(13181), t20879, uint32_t(3)); }); });
}
// function 64578
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17601 = c.fn->held_()[0]; const Value s2_17592 = c.fn->held_()[1]; const Value S44_17591 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21969 = c2_17601; ({ const Value t21970[] = {(less(s2_17592, Value(0.0), 1) ? add(element(get(S44_17591, NM(603), SITE(13946)), 1.0), Value(2.0)) : Value((num(element(get(S44_17591, NM(603), SITE(13947)), 0.0)) - 2.0))), get(c2_17601, NM(493), SITE(13948)), made(SHAPE(270), {Value((less(get(get(S44_17591, NM(219), SITE(13949)), NM(1153), SITE(13950)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t21969, NM(1127), SITE(13951), t21970, uint32_t(3)); }); })});
(void)({ const bool t21971 = true; set(c2_17601, NM(1135), Value(t21971), SITE(13952)); t21971; });
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 64974
static Sleeper g1521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17736 = c[0]; Value t22813 = c[1]; if (t22813.undef()) t22813 = Value(2.0); Value n3_17737 = t22813; 
{ Box* i_17738 = box(Value(0.0));
for (bool t22814 = false;; t22814 = true) { if (t22814) { i_17738 = box(i_17738->v); (i_17738->v = Value((num(i_17738->v) + 1.0)));
 } if (!less(i_17738->v, n3_17737, 0)) break;
(void)({ const Value t22815 = S44_17736; ({ const Value t22816[] = {({ const Value t22817 = Value(function(w1522, "", 0, {S44_17736, Value(reinterpret_cast<uint64_t>(i_17738), 0)}, 0)); call(t22817, undefined, nullptr, uint32_t(0)); })}; invoke(t22815, NM(453), SITE(14509), t22816, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65894
static Sleeper g1624(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_17978 = c.fn->held_()[0]; const Value S44_17966 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24857 = b_17978; ({ const Value t24858[] = {Value((num(element(get(S44_17966, NM(603), SITE(15902)), 0.0)) - 3.0)), get(b_17978, NM(493), SITE(15903)), made(SHAPE(270), {Value(4.0)})}; invoke(t24857, NM(1127), SITE(15904), t24858, uint32_t(3)); }); })});
(void)({ const bool t24859 = true; set(b_17978, NM(1135), Value(t24859), SITE(15905)); t24859; });
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66146
static Sleeper g1656(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18034 = c.fn->held_()[0]; const Value S44_18033 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25350 = b_18034; ({ const Value t25351[] = {add(element(get(S44_18033, NM(603), SITE(16265)), 1.0), Value(4.0)), get(S44_18033, NM(493), SITE(16266)), made(SHAPE(270), {Value(1.1)})}; invoke(t25350, NM(1127), SITE(16267), t25351, uint32_t(3)); }); })});
(void)({ const bool t25352 = true; set(b_18034, NM(1135), Value(t25352), SITE(16268)); t25352; });
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 75457
Value f2015(Value x_20253) { 
return (truthy(({ const Value t32527 = global(NM(305), SITE(21073)); ({ const Value t32528[] = {x_20253}; invoke(t32527, NM(1335), SITE(21074), t32528, uint32_t(1)); }); })) ? x_20253 : Value(0.0));
}
// plane 78622
Value f2054(Value p_20462, Value s2_20463) { Globals& G = *now_; if (missing(s2_20463)) s2_20463 = Value(object()); 
(void)({ const Value t33070 = p_20462; ({ const Value t33071[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t33070, NM(239), SITE(21329), t33071, uint32_t(3)); }); });
(void)({ const Value t33072 = p_20462; ({ const Value t33073[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t33074 = p_20462; ({ const Value t33075[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1862)}), listed({Value(0.42), TX(1924)}), listed({Value(0.5), G.NAVY_2476}), listed({Value(1.0), TX(1925)})}; invoke(t33074, NM(127), SITE(21330), t33075, uint32_t(8)); }); })}; invoke(t33072, NM(124), SITE(21331), t33073, uint32_t(2)); }); });
(void)({ const Value t33076 = p_20462; ({ const Value t33077[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_2476}; invoke(t33076, NM(124), SITE(21332), t33077, uint32_t(2)); }); });
(void)({ const Value t33078 = p_20462; ({ const Value t33079[] = {TX(1926), TX(1927), G.INK5_2470, Value(0.03)}; invoke(t33078, NM(550), SITE(21333), t33079, uint32_t(4)); }); });
(void)({ const Value t33080 = p_20462; ({ const Value t33081[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1928), Value(0.04)}; invoke(t33080, NM(117), SITE(21334), t33081, uint32_t(3)); }); });
(void)({ const Value t33082 = p_20462; ({ const Value t33083[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1928), Value(0.04)}; invoke(t33082, NM(117), SITE(21335), t33083, uint32_t(3)); }); });
if (truthy(get(s2_20463, NM(137), SITE(21336)))) {
(void)({ const Value t33084 = p_20462; ({ const Value t33085[] = {TX(1929), TX(1930), G.INK5_2470, Value(0.02)}; invoke(t33084, NM(550), SITE(21337), t33085, uint32_t(4)); }); });
}
if (!truthy(get(s2_20463, NM(294), SITE(21338)))) {
{
(void)({ const Value t33086 = p_20462; ({ const Value t33087[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t33088 = p_20462; ({ const Value t33089[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1931)}), listed({Value(0.5), TX(1932)}), listed({Value(1.0), TX(1933)})}; invoke(t33088, NM(127), SITE(21339), t33089, uint32_t(7)); }); }), G.INK5_2470, Value(0.16)}; invoke(t33086, NM(61), SITE(21340), t33087, uint32_t(7)); }); });
(void)({ const Value t33090 = p_20462; ({ const Value t33091[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(652), G.INK5_2470, Value(0.05)}; invoke(t33090, NM(61), SITE(21341), t33091, uint32_t(7)); }); });
(void)({ const Value t33092 = p_20462; ({ const Value t33093[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1839), Value(0.0)}; invoke(t33092, NM(61), SITE(21342), t33093, uint32_t(6)); }); });
{ double n3_20464 = 0.0;
for (; (n3_20464 < 5.0); (n3_20464 = (n3_20464 + 1.0))) {
(void)({ const Value t33095 = p_20462; ({ const Value t33096[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_20464 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_20464 * 0.24)))})}), TX(1934), Value(0.008)}; invoke(t33095, NM(117), SITE(21343), t33096, uint32_t(3)); }); });
} }
(void)({ const Value t33097 = p_20462; ({ const Value t33098[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1859)}; invoke(t33097, NM(549), SITE(21344), t33098, uint32_t(5)); }); });
for (Walk t33099(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t33099.next();) { const Value t33100 = listOf(t33099.now()); Value a2_20465 = element(t33100, 0.0); Value b_20466 = element(t33100, 1.0); Value c2_20467 = element(t33100, 2.0);
(void)({ const Value t33101 = p_20462; ({ const Value t33102[] = {glue({TX(1935), Value((0.75 + ((num(a2_20465) * num(b_20466)) * 0.5))), TX(67), Value((num(c2_20467) * 0.3)), TX(67), Value((0.75 + ((num(a2_20465) * num(b_20466)) * 0.62))), TX(393), c2_20467, TX(67), Value((0.75 + ((num(a2_20465) * num(b_20466)) * 0.7))), TX(67), Value((num(c2_20467) - 0.08)), TX(67), Value((0.75 + ((num(a2_20465) * num(b_20466)) * 0.62))), TX(393), Value((num(c2_20467) * 0.4)), TX(67), Value((0.75 + ((num(a2_20465) * num(b_20466)) * 0.45))), TX(1936)}), TX(1839), G.INK5_2470, Value(0.008)}; invoke(t33101, NM(550), SITE(21345), t33102, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t33103 = p_20462; ({ const Value t33104[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1876)}; invoke(t33103, NM(124), SITE(21346), t33104, uint32_t(2)); }); });
for (Walk t33105(listed({listed({Value(0.4), TX(1879)}), listed({Value(0.75), TX(1937)}), listed({Value(1.05), TX(1938)}), listed({Value(0.95), TX(1913)})})); t33105.next();) { const Value t33106 = listOf(t33105.now()); Value y_20468 = element(t33106, 0.0); Value c2_20469 = element(t33106, 1.0);
(void)({ const Value t33107 = p_20462; ({ const Value t33108[] = {glue({TX(1939), y_20468, TX(1940)}), Value(0.0), c2_20469, Value(0.022)}; invoke(t33107, NM(550), SITE(21347), t33108, uint32_t(4)); }); });
}
}
}
(void)({ const Value t33109 = p_20462; ({ const Value t33110[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1932)}; invoke(t33109, NM(124), SITE(21348), t33110, uint32_t(2)); }); });
(void)({ const Value t33111 = p_20462; ({ const Value t33112[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1931)}; invoke(t33111, NM(124), SITE(21349), t33112, uint32_t(2)); }); });
(void)({ const Value t33113 = p_20462; ({ const Value t33114[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1941), Value(0.0)}; invoke(t33113, NM(171), SITE(21350), t33114, uint32_t(5)); }); });
(void)({ const Value t33115 = p_20462; ({ const Value t33116[] = {TX(1942), Value((-5.3)), Value(0.72), Value(0.42), TX(1943)}; invoke(t33115, NM(174), SITE(21351), t33116, uint32_t(5)); }); });
(void)({ const Value t33117 = p_20462; ({ const Value t33118[] = {TX(1944), Value((-3.2)), Value(1.24), Value(0.12), TX(1941)}; invoke(t33117, NM(174), SITE(21352), t33118, uint32_t(5)); }); });
return undefined;
}
Value w2054(const Call& c) { (void)c;  return Value(f2054(c[0], c[1])); }
// heap5 79174
double f2094(Value X_20756, Value sd_20553) { Globals& G = *now_; 
return ({ double t33638 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t33636[] = {sd_20553, Value(1080.0), Value((num(X_20756) / 4.3))}; call(G.noise_269, undefined, t33636, uint32_t(3)); }))))); (t33638 + (0.16 * Jmax(0.0, num(({ const Value t33637[] = {sd_20553, Value(1081.0), Value((num(X_20756) / 1.3))}; call(G.noise_269, undefined, t33637, uint32_t(3)); }))))); });
}
// mine7 80025
bool f2182(Value q2_21280) { 
return (less(get(q2_21280, NM(58), SITE(22213)), Value(0.4), 1) && less(get(q2_21280, NM(763), SITE(22214)), Value(0.4), 0));
}
// function 80027
Value w2185(const Call& c) { (void)c;   const Value blind_21180 = c.fn->held_()[0];  Value q2_21283 = c[0]; Value i_21284 = c[1]; 
return Value(((f2182(q2_21283) && !f2180(q2_21283)) && !truthy(element(blind_21180, i_21284))));
}
// function 80028
Value w2187(const Call& c) { (void)c;   const Value blind_21180 = c.fn->held_()[0];  Value q2_21287 = c[0]; Value i_21288 = c[1]; 
return ({ const bool t34498 = (f2182(q2_21287) && !f2180(q2_21287)); !t34498 ? Value(t34498) : element(blind_21180, i_21288); });
}
// function 83104
Value w2310(const Call& c) { (void)c;   const double lit8_22643 = num(c.fn->held_()[0]); const bool wet__22596 = truthy(c.fn->held_()[1]);  Value v2_22718 = c[0]; Value k__22719 = c[1]; 
return Value(({ double t38069 = (num(v2_22718) * lit8_22643); (t38069 * num((wet__22596 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22719)))); }));
}
// base_ 83391
Value f2334(double X_22920, Value world_22014) { 
return ({ const Value t38508 = world_22014; ({ const Value t38509[] = {Value(X_22920)}; invoke(t38508, NM(42), SITE(24549), t38509, uint32_t(1)); }); });
}
// step5 84046
double f2396(double i_23369, Value l_23351) { 
return Jmin(5.0, std::ceil(((num(element(l_23351, (i_23369 + 3.0))) - 28.0) / 4.4)));
}
// thing2 84212
Value f2415(Value i_23489, Box* f3_22033, Box* dz_22025, Box* PX_22048, Box* PY_22049, Value world_22014, Box* airy2_22111, Box* tone3_22113, Box* L5_22070, Value MATS_22100, Value line__22110, Box* win3_22092, Box* c2_22012, Box* time_22027, Box* bot_22046, Box* big4_22117, Box* here3_22040, Box* land2_22030, Box* turn8_22029, Value box11_22013, Box* right2_22047, Box* hour_22088, Box* k_22032, Box* carX_22043, Box* s2_22035, Value st6_22015, Box* yh_22045, Box* H0_22042, Box* ground8_22106, Box* gone__22028, Box* keep4_22124, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* v_22022, Box* vel_22021, Box* X0_22148, Box* X1_22149, Box* line10_22109, Box* pale2_22108, Box* white2_22064, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
double m3_23490 = (num(f3_22033->v) / num(add(get(i_23489, NM(493), SITE(25292)), dz_22025->v)));
Box* X_23491 = box(({ Value t39804 = get(i_23489, NM(103), SITE(25293)); f2571(t39804, get(i_23489, NM(493), SITE(25294)), carX_22043, s2_22035, f3_22033, dz_22025); })); Box* y_23492 = box(Value(({ Value t39813 = (truthy(({ Value t39810; t39810 = ({ const Value t39811 = get(get(world_22014, NM(104), SITE(25300)), NM(1548), SITE(25301)); if (t39811.none()) goto L39809; ({ const Value t39812[] = {get(i_23489, NM(478), SITE(25302))}; invoke(t39811, NM(84), SITE(25303), t39812, uint32_t(1)); }); }); L39809: t39810; })) ? ({ const Value t39805 = world_22014; ({ const Value t39806[] = {get(i_23489, NM(103), SITE(25295))}; invoke(t39805, NM(42), SITE(25296), t39806, uint32_t(1)); }); }) : ({ Value t39807 = get(i_23489, NM(478), SITE(25297)); Value t39808 = get(i_23489, NM(103), SITE(25298)); f2414(t39807, t39808, get(i_23489, NM(493), SITE(25299)), st6_22015, land2_22030); })); f2572(t39813, get(i_23489, NM(493), SITE(25304)), yh_22045, H0_22042, f3_22033, dz_22025); })));
Value r4_23493 = Value(function(w2416, "r4", 1, {i_23489}, 2)); double haze2_23494 = f2590(get(i_23489, NM(493), SITE(25305)), st6_22015, here3_22040); Value mat5_23495 = Value(function(w2417, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_22113), 0), i_23489, Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)); Value sunny_23496 = ({ const Value t39814 = Value(function(w2418, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_22113), 0), i_23489, Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), st6_22015, Value(reinterpret_cast<uint64_t>(here3_22040), 0)}, 2)); set(mat5_23495, NM(575), t39814, SITE(25306)); t39814; }); Value col_23497 = (truthy(element(MATS_22100, get(i_23489, NM(478), SITE(25310)))) ? f2417(element(MATS_22100, get(i_23489, NM(478), SITE(25307))), undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040) : ({ const Value t39815[] = {({ const Value t39816[] = {f2592(get(i_23489, NM(493), SITE(25308)), undefined, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25309)), Value(0.5)}; call(G.mixc3_2555, undefined, t39816, uint32_t(3)); })}; call(G.css2_2554, undefined, t39815, uint32_t(1)); })); Value soil_23498 = ({ const Value t39817[] = {f2592(get(i_23489, NM(493), SITE(25311)), undefined, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t39817, uint32_t(1)); }); Value line11_23499 = ({ const Value t39818[] = {({ const Value t39819[] = {line__22110, get(L5_22070->v, NM(579), SITE(25312)), Value(haze2_23494)}; call(G.mixc3_2555, undefined, t39819, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_23494)))}; call(G.css2_2554, undefined, t39818, uint32_t(2)); }); Value lit8_23500 = Value(function(w2419, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_22070), 0), r4_23493, Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(haze2_23494), i_23489}, 2)); Value flood__23501 = ({ const Value t39820 = L5_22070->v; ({ const Value t39821[] = {f2416(Value(59.0), undefined, i_23489)}; invoke(t39820, NM(577), SITE(25313), t39821, uint32_t(1)); }); }); Value box__23502 = Value(function(w2420, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(X_23491), 0), Value(m3_23490), Value(reinterpret_cast<uint64_t>(y_23492), 0)}, 2));
(void)({ const double t39822 = 0.8; set(c2_22012->v, NM(290), Value(t39822), SITE(25314)); t39822; });
(void)({ const Value t39823 = line11_23499; set(c2_22012->v, NM(289), t39823, SITE(25315)); t39823; });
(void)({ const Value t39824 = col_23497; set(c2_22012->v, NM(27), t39824, SITE(25316)); t39824; });
Value done2_23503 = Value(function(w2421, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2)); double blink2_23504 = ((std::sin(((num(time_22027->v) * G.TAU35_2617) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_23505 = Value(function(w2422, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(m3_23490), Value(haze2_23494), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(X_23491), 0), Value(reinterpret_cast<uint64_t>(y_23492), 0)}, 2));
if ((({ Value t39825 = y_23492->v; less(t39825, add(bot_22046->v, Value(60.0)), 1); }) && !equal(get(i_23489, NM(478), SITE(25317)), TX(1983)))) {
return undefined;
}
{ const Value t39826 = get(i_23489, NM(478), SITE(25318)); int t39827 = -1; if (t39827 < 0 && equal(t39826, TX(628))) t39827 = 0; if (t39827 < 0 && equal(t39826, TX(1984))) t39827 = 1; if (t39827 < 0 && equal(t39826, TX(1985))) t39827 = 2; if (t39827 < 0 && equal(t39826, TX(630))) t39827 = 3; if (t39827 < 0 && equal(t39826, TX(1986))) t39827 = 4; if (t39827 < 0 && equal(t39826, TX(1987))) t39827 = 5; if (t39827 < 0 && equal(t39826, TX(1988))) t39827 = 6; if (t39827 < 0 && equal(t39826, TX(1989))) t39827 = 7; if (t39827 < 0 && equal(t39826, TX(1990))) t39827 = 8; if (t39827 < 0 && equal(t39826, TX(1740))) t39827 = 9; if (t39827 < 0 && equal(t39826, TX(1991))) t39827 = 10; if (t39827 < 0 && equal(t39826, TX(1992))) t39827 = 11; if (t39827 < 0 && equal(t39826, TX(1993))) t39827 = 12; if (t39827 < 0 && equal(t39826, TX(1983))) t39827 = 13; if (t39827 < 0 && equal(t39826, TX(632))) t39827 = 14; if (t39827 < 0 && equal(t39826, TX(1994))) t39827 = 15; if (t39827 < 0 && equal(t39826, TX(1995))) t39827 = 16; if (t39827 < 0 && equal(t39826, TX(1996))) t39827 = 17; if (t39827 < 0 && equal(t39826, TX(627))) t39827 = 18; if (t39827 < 0) t39827 = 19; switch (t39827) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_23521 = (equal(get(i_23489, NM(478), SITE(25320)), TX(628)) ? (9.0 + double(i32((num(f2416(Value(1.0), undefined, i_23489)) * 7.0)) | i32(0.0))) : (equal(get(i_23489, NM(478), SITE(25319)), TX(1985)) ? 2.0 : 1.0)); Value g_23522 = f2593(Value(0.42), Value(m3_23490), undefined, st6_22015, f3_22033); Value win4_23523 = Value(array());
{ double j_23524 = 0.0;
for (; (j_23524 < n3_23521); (j_23524 = (j_23524 + 1.0))) {
{
double a2_23525 = ({ double t39829 = (((j_23524 - (n3_23521 / 2.0)) * 15.0) * num(g_23522)); (t39829 + ((num(f2416(Value(2.0), Value(j_23524), i_23489)) * 9.0) * num(g_23522))); }); double W9_23526 = ((9.0 + (6.0 * num(f2416(Value(3.0), Value(j_23524), i_23489)))) * num(g_23522)); double hh_23527 = ((4.0 + (2.5 * num(f2416(Value(4.0), Value(j_23524), i_23489)))) * num(g_23522)); double rf_23528 = (3.2 * num(g_23522)); double up6_23529 = ((num(f2416(Value(5.0), Value(j_23524), i_23489)) * 5.0) * num(g_23522));
if (((std::fabs(a2_23525) < (9.0 * num(g_23522))) && (n3_23521 > 4.0))) {
continue;
}
(void)({ const Value t39830 = c2_22012->v; invoke(t39830, NM(119), SITE(25321), nullptr, uint32_t(0)); });
(void)({ const Value t39831 = c2_22012->v; ({ const Value t39832[] = {add(X_23491->v, Value((a2_23525 * m3_23490))), add(y_23492->v, Value(3.0))}; invoke(t39831, NM(326), SITE(25322), t39832, uint32_t(2)); }); });
(void)({ const Value t39833 = c2_22012->v; ({ const Value t39834[] = {add(X_23491->v, Value((a2_23525 * m3_23490))), Value((num(y_23492->v) - ((up6_23529 + hh_23527) * m3_23490)))}; invoke(t39833, NM(276), SITE(25323), t39834, uint32_t(2)); }); });
(void)({ const Value t39835 = c2_22012->v; ({ const Value t39836[] = {add(X_23491->v, Value(((a2_23525 + (W9_23526 * 0.5)) * m3_23490))), Value((num(y_23492->v) - (((up6_23529 + hh_23527) + rf_23528) * m3_23490)))}; invoke(t39835, NM(276), SITE(25324), t39836, uint32_t(2)); }); });
(void)({ const Value t39837 = c2_22012->v; ({ const Value t39838[] = {add(X_23491->v, Value(((a2_23525 + W9_23526) * m3_23490))), Value((num(y_23492->v) - ((up6_23529 + hh_23527) * m3_23490)))}; invoke(t39837, NM(276), SITE(25325), t39838, uint32_t(2)); }); });
(void)({ const Value t39839 = c2_22012->v; ({ const Value t39840[] = {add(X_23491->v, Value(((a2_23525 + W9_23526) * m3_23490))), add(y_23492->v, Value(3.0))}; invoke(t39839, NM(276), SITE(25326), t39840, uint32_t(2)); }); });
(void)f2421(c2_22012);
if (less(get(L5_22070->v, NM(576), SITE(25327)), Value(0.1), 1)) {
{
(void)({ const Value t39841 = c2_22012->v; invoke(t39841, NM(119), SITE(25328), nullptr, uint32_t(0)); });
(void)({ const Value t39842 = c2_22012->v; ({ const Value t39843[] = {add(X_23491->v, Value(((a2_23525 - 0.4) * m3_23490))), Value((num(y_23492->v) - ((up6_23529 + hh_23527) * m3_23490)))}; invoke(t39842, NM(326), SITE(25329), t39843, uint32_t(2)); }); });
(void)({ const Value t39844 = c2_22012->v; ({ const Value t39845[] = {add(X_23491->v, Value(((a2_23525 + (W9_23526 * 0.5)) * m3_23490))), Value((num(y_23492->v) - (((up6_23529 + hh_23527) + rf_23528) * m3_23490)))}; invoke(t39844, NM(276), SITE(25330), t39845, uint32_t(2)); }); });
(void)({ const Value t39846 = c2_22012->v; ({ const Value t39847[] = {add(X_23491->v, Value((((a2_23525 + W9_23526) + 0.4) * m3_23490))), Value((num(y_23492->v) - ((up6_23529 + hh_23527) * m3_23490)))}; invoke(t39846, NM(276), SITE(25331), t39847, uint32_t(2)); }); });
(void)({ const Value t39848 = c2_22012->v; invoke(t39848, NM(277), SITE(25332), nullptr, uint32_t(0)); });
(void)({ Value t39851 = c2_22012->v; ({ const Value t39850 = ({ const Value t39849[] = {(equal(get(i_23489, NM(478), SITE(25333)), TX(1985)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_23524, 3.0)) ? G.ROOF_2637 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_23496, undefined, t39849, uint32_t(1)); }); set(t39851, NM(27), t39850, SITE(25334)); t39850; }); });
(void)f2421(c2_22012);
(void)({ const Value t39852 = col_23497; set(c2_22012->v, NM(27), t39852, SITE(25335)); t39852; });
}
}
if (less(f2416(Value(6.0), Value(j_23524), i_23489), Value(0.7), 0)) {
(void)({ const Value t39853 = win4_23523; ({ const Value t39854[] = {listed({Value((a2_23525 + (W9_23526 * (0.2 + (0.5 * num(f2416(Value(7.0), Value(j_23524), i_23489))))))), Value((up6_23529 + (hh_23527 * 0.45)))})}; invoke(t39853, NM(2), SITE(25336), t39854, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_23489, NM(478), SITE(25337)), TX(1985))) {
{
double q2_23530 = (equal(get(i_23489, NM(478), SITE(25338)), TX(628)) ? (num(g_23522) * (1.0 + (0.3 * num(f2416(Value(8.0), undefined, i_23489))))) : 1.1);
(void)({ const Value t39855 = c2_22012->v; invoke(t39855, NM(119), SITE(25339), nullptr, uint32_t(0)); });
(void)f2420(Value(0.0), Value(0.0), Value((13.0 * q2_23530)), Value((8.0 * q2_23530)), c2_22012, X_23491, m3_23490, y_23492);
(void)f2420(Value(((-5.0) * q2_23530)), Value(0.0), Value((5.0 * q2_23530)), Value((17.0 * q2_23530)), c2_22012, X_23491, m3_23490, y_23492);
(void)f2421(c2_22012);
(void)({ const Value t39856 = c2_22012->v; invoke(t39856, NM(119), SITE(25340), nullptr, uint32_t(0)); });
(void)({ Value t39858 = c2_22012->v; ({ const Value t39857 = f2417(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t39858, NM(27), t39857, SITE(25341)); t39857; }); });
(void)({ const Value t39859 = c2_22012->v; ({ const Value t39860[] = {Value((num(X_23491->v) - ((5.6 * q2_23530) * m3_23490))), Value((num(y_23492->v) - ((17.0 * q2_23530) * m3_23490)))}; invoke(t39859, NM(326), SITE(25342), t39860, uint32_t(2)); }); });
(void)({ const Value t39861 = c2_22012->v; ({ const Value t39862[] = {Value((num(X_23491->v) - ((2.5 * q2_23530) * m3_23490))), Value(({ Value t39863 = y_23492->v; (num(t39863) - (((less(f2416(Value(9.0), undefined, i_23489), Value(0.6), 0) ? 33.0 : 25.0) * q2_23530) * m3_23490)); }))}; invoke(t39861, NM(276), SITE(25343), t39862, uint32_t(2)); }); });
(void)({ const Value t39864 = c2_22012->v; ({ const Value t39865[] = {add(X_23491->v, Value(((0.6 * q2_23530) * m3_23490))), Value((num(y_23492->v) - ((17.0 * q2_23530) * m3_23490)))}; invoke(t39864, NM(276), SITE(25344), t39865, uint32_t(2)); }); });
(void)f2421(c2_22012);
(void)({ Value t39867 = c2_22012->v; ({ const Value t39866 = f2417(G.ROOF_2637, undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t39867, NM(27), t39866, SITE(25345)); t39866; }); });
(void)({ const Value t39868 = c2_22012->v; invoke(t39868, NM(119), SITE(25346), nullptr, uint32_t(0)); });
(void)({ const Value t39869 = c2_22012->v; ({ const Value t39870[] = {X_23491->v, Value((num(y_23492->v) - ((8.0 * q2_23530) * m3_23490)))}; invoke(t39869, NM(326), SITE(25347), t39870, uint32_t(2)); }); });
(void)({ const Value t39871 = c2_22012->v; ({ const Value t39872[] = {add(X_23491->v, Value(((6.5 * q2_23530) * m3_23490))), Value((num(y_23492->v) - ((13.0 * q2_23530) * m3_23490)))}; invoke(t39871, NM(276), SITE(25348), t39872, uint32_t(2)); }); });
(void)({ const Value t39873 = c2_22012->v; ({ const Value t39874[] = {add(X_23491->v, Value(((13.0 * q2_23530) * m3_23490))), Value((num(y_23492->v) - ((8.0 * q2_23530) * m3_23490)))}; invoke(t39873, NM(276), SITE(25349), t39874, uint32_t(2)); }); });
(void)f2421(c2_22012);
(void)({ const Value t39875 = win4_23523; ({ const Value t39876[] = {listed({Value((5.0 * q2_23530)), Value((4.0 * q2_23530))})}; invoke(t39875, NM(2), SITE(25350), t39876, uint32_t(1)); }); });
}
}
(void)({ const Value t39877 = win4_23523; ({ const Value t39878[] = {Value(function(w2423, "", 2, {Value(m3_23490), lit8_23500, Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(X_23491), 0), Value(reinterpret_cast<uint64_t>(y_23492), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), r4_23493, Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(haze2_23494), i_23489}, 2))}; invoke(t39877, NM(21), SITE(25351), t39878, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_23535 = 1.5;
(void)({ const Value t39879 = soil_23498; set(c2_22012->v, NM(27), t39879, SITE(25352)); t39879; });
(void)({ const Value t39880 = c2_22012->v; invoke(t39880, NM(119), SITE(25353), nullptr, uint32_t(0)); });
(void)({ const Value t39881 = c2_22012->v; ({ const Value t39882[] = {Value((num(X_23491->v) - (95.0 * m3_23490))), add(y_23492->v, Value(4.0))}; invoke(t39881, NM(326), SITE(25354), t39882, uint32_t(2)); }); });
(void)({ const Value t39883 = c2_22012->v; ({ const Value t39884[] = {Value((num(X_23491->v) - (45.0 * m3_23490))), Value((num(y_23492->v) - (22.0 * m3_23490))), Value((num(X_23491->v) - (34.0 * m3_23490))), Value((num(y_23492->v) - (26.0 * m3_23490)))}; invoke(t39883, NM(327), SITE(25355), t39884, uint32_t(4)); }); });
(void)({ const Value t39885 = c2_22012->v; ({ const Value t39886[] = {add(X_23491->v, Value((40.0 * m3_23490))), Value((num(y_23492->v) - (26.0 * m3_23490)))}; invoke(t39885, NM(276), SITE(25356), t39886, uint32_t(2)); }); });
(void)({ const Value t39887 = c2_22012->v; ({ const Value t39888[] = {add(X_23491->v, Value((60.0 * m3_23490))), Value((num(y_23492->v) - (18.0 * m3_23490))), add(X_23491->v, Value((105.0 * m3_23490))), add(y_23492->v, Value(4.0))}; invoke(t39887, NM(327), SITE(25357), t39888, uint32_t(4)); }); });
(void)f2421(c2_22012);
(void)(y_23492->v = Value((num(y_23492->v) - (25.0 * m3_23490))));
(void)({ Value t39896 = c2_22012->v; ({ const Value t39895 = ({ const Value t39889[] = {({ const Value t39890[] = {({ const Value t39891[] = {({ Value t39894 = get(i_23489, NM(493), SITE(25358)); f2592(t39894, ({ const Value t39892 = L5_22070->v; ({ const Value t39893[] = {get(MATS_22100, NM(1549), SITE(25359))}; invoke(t39892, NM(193), SITE(25360), t39893, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040); }), get(L5_22070->v, NM(104), SITE(25361)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(25362))))))}; call(G.mixc3_2555, undefined, t39891, uint32_t(3)); }), G.WARM11_2630, Value((0.16 * num(flood__23501)))}; call(G.mixc3_2555, undefined, t39890, uint32_t(3)); })}; call(G.css2_2554, undefined, t39889, uint32_t(1)); }); set(t39896, NM(27), t39895, SITE(25363)); t39895; }); });
(void)({ const Value t39897 = c2_22012->v; invoke(t39897, NM(119), SITE(25364), nullptr, uint32_t(0)); });
for (Walk t39898(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t39898.next();) { const Value t39899 = listOf(t39898.now()); Value a2_23536 = element(t39899, 0.0); Value b_23537 = element(t39899, 1.0); Value W9_23538 = element(t39899, 2.0);
(void)({ double t39900 = ((num(a2_23536) * q2_23535) * 0.8); double t39901 = ((num(W9_23538) * q2_23535) * 0.8); f2420(Value(t39900), Value(0.0), Value(t39901), Value(((num(b_23537) * q2_23535) * 0.8)), c2_22012, X_23491, m3_23490, y_23492); });
}
(void)f2421(c2_22012);
(void)({ Value t39903 = c2_22012->v; ({ const Value t39902 = f2417(G.ROOF_2637, undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t39903, NM(27), t39902, SITE(25365)); t39902; }); });
(void)({ const Value t39904 = c2_22012->v; invoke(t39904, NM(119), SITE(25366), nullptr, uint32_t(0)); });
(void)({ const Value t39905 = c2_22012->v; ({ const Value t39906[] = {Value((num(X_23491->v) - ((34.5 * 1.2) * m3_23490))), Value((num(y_23492->v) - ((22.0 * 1.2) * m3_23490)))}; invoke(t39905, NM(326), SITE(25367), t39906, uint32_t(2)); }); });
(void)({ const Value t39907 = c2_22012->v; ({ const Value t39908[] = {Value((num(X_23491->v) - ((29.5 * 1.2) * m3_23490))), Value((num(y_23492->v) - ((32.0 * 1.2) * m3_23490)))}; invoke(t39907, NM(276), SITE(25368), t39908, uint32_t(2)); }); });
(void)({ const Value t39909 = c2_22012->v; ({ const Value t39910[] = {Value((num(X_23491->v) - ((24.5 * 1.2) * m3_23490))), Value((num(y_23492->v) - ((22.0 * 1.2) * m3_23490)))}; invoke(t39909, NM(276), SITE(25369), t39910, uint32_t(2)); }); });
(void)f2421(c2_22012);
(void)({ const Value t39911 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t39912[] = {Value(function(w2424, "", 2, {lit8_23500, Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(X_23491), 0), Value(m3_23490), Value(reinterpret_cast<uint64_t>(y_23492), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), r4_23493, Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(haze2_23494), i_23489}, 2))}; invoke(t39911, NM(21), SITE(25370), t39912, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_23542 = (3.0 + double(i32((num(f2416(Value(1.0), undefined, i_23489)) * 5.0)) | i32(0.0))); Value wind_23543 = get(here3_22040->v, NM(600), SITE(25371));
{ double j_23544 = 0.0;
for (; (j_23544 < n3_23542); (j_23544 = (j_23544 + 1.0))) {
{
double zz_23545 = ({ Value t39914 = get(i_23489, NM(493), SITE(25372)); (num(t39914) * (1.0 + (0.35 * num(f2416(Value(2.0), Value(j_23544), i_23489))))); }); double mm_23546 = (num(f3_22033->v) / num(add(Value(zz_23545), dz_22025->v))); Value gx_23547 = f2571(({ Value t39916 = ({ Value t39915 = get(i_23489, NM(103), SITE(25373)); add(t39915, Value(((j_23544 - (n3_23542 / 2.0)) * 430.0))); }); add(t39916, Value((num(f2416(Value(3.0), Value(j_23544), i_23489)) * 160.0))); }), Value(zz_23545), carX_22043, s2_22035, f3_22033, dz_22025); double gy_23548 = (less(get(i_23489, NM(493), SITE(25376)), Value(4500.0), 1) ? f2572(Value(0.0), Value(zz_23545), yh_22045, H0_22042, f3_22033, dz_22025) : f2572(({ const Value t39917 = land2_22030->v; ({ const Value t39918[] = {({ Value t39919 = get(i_23489, NM(103), SITE(25374)); add(t39919, Value(((j_23544 - (n3_23542 / 2.0)) * 430.0))); }), Value(zz_23545)}; invoke(t39917, NM(81), SITE(25375), t39918, uint32_t(2)); }); }), Value(zz_23545), yh_22045, H0_22042, f3_22033, dz_22025)); double hub2_23549 = ((105.0 + (25.0 * num(f2416(Value(4.0), undefined, i_23489)))) * mm_23546); double R6_23550 = ((56.0 + (10.0 * num(f2416(Value(4.0), undefined, i_23489)))) * mm_23546); double a2_23551 = ({ double t39923 = ({ Value t39921 = f2570(TX(1997), Value((num(({ const Value t39920[] = {wind_23543, Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t39920, uint32_t(3)); })) * 0.115)), gone__22028); (num(t39921) * (0.9 + (0.2 * num(f2416(Value(6.0), Value(j_23544), i_23489))))); }); (t39923 + ({ Value t39922 = f2416(Value(5.0), Value(j_23544), i_23489); (num(t39922) * G.TAU35_2617); })); });
if ((less(gx_23547, Value((num(get(box11_22013, NM(7), SITE(25377))) - 60.0)), 0) || less(gx_23547, add(right2_22047->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t39928 = c2_22012->v; ({ const Value t39927 = ({ const Value t39924[] = {({ const Value t39925[] = {({ const Value t39926[] = {get(L5_22070->v, NM(49), SITE(25378)), G.WHITE10_2631, Value(0.12)}; call(G.mixc3_2555, undefined, t39926, uint32_t(3)); }), get(L5_22070->v, NM(579), SITE(25379)), Value(f2590(Value(zz_23545), st6_22015, here3_22040))}; call(G.mixc3_2555, undefined, t39925, uint32_t(3)); }), Value(0.95)}; call(G.css2_2554, undefined, t39924, uint32_t(2)); }); set(t39928, NM(289), t39927, SITE(25380)); t39927; }); });
(void)({ Value t39931 = c2_22012->v; ({ const Value t39930 = ({ const Value t39929[] = {Value((3.4 * mm_23546)), Value(0.9), Value(1.8)}; call(G.clamp4_264, undefined, t39929, uint32_t(3)); }); set(t39931, NM(290), t39930, SITE(25381)); t39930; }); });
(void)({ const Value t39932 = c2_22012->v; invoke(t39932, NM(119), SITE(25382), nullptr, uint32_t(0)); });
(void)({ const Value t39933 = c2_22012->v; ({ const Value t39934[] = {gx_23547, Value((gy_23548 + 2.0))}; invoke(t39933, NM(326), SITE(25383), t39934, uint32_t(2)); }); });
(void)({ const Value t39935 = c2_22012->v; ({ const Value t39936[] = {gx_23547, Value((gy_23548 - hub2_23549))}; invoke(t39935, NM(276), SITE(25384), t39936, uint32_t(2)); }); });
(void)({ const Value t39937 = c2_22012->v; invoke(t39937, NM(291), SITE(25385), nullptr, uint32_t(0)); });
(void)({ Value t39940 = c2_22012->v; ({ const Value t39939 = ({ const Value t39938[] = {Value((2.0 * mm_23546)), Value(0.7), Value(1.3)}; call(G.clamp4_264, undefined, t39938, uint32_t(3)); }); set(t39940, NM(290), t39939, SITE(25386)); t39939; }); });
(void)({ const Value t39941 = c2_22012->v; invoke(t39941, NM(119), SITE(25387), nullptr, uint32_t(0)); });
{ double b_23552 = 0.0;
for (; (b_23552 < 3.0); (b_23552 = (b_23552 + 1.0))) {
{
(void)({ const Value t39943 = c2_22012->v; ({ const Value t39944[] = {gx_23547, Value((gy_23548 - hub2_23549))}; invoke(t39943, NM(326), SITE(25388), t39944, uint32_t(2)); }); });
(void)({ const Value t39945 = c2_22012->v; ({ const Value t39946[] = {add(gx_23547, Value((std::sin((a2_23551 + (({ double t39947 = b_23552; (t39947 * G.TAU35_2617); }) / 3.0))) * R6_23550))), Value(((gy_23548 - hub2_23549) - (std::cos((a2_23551 + (({ double t39948 = b_23552; (t39948 * G.TAU35_2617); }) / 3.0))) * R6_23550)))}; invoke(t39945, NM(276), SITE(25389), t39946, uint32_t(2)); }); });
}
} }
(void)({ const Value t39949 = c2_22012->v; invoke(t39949, NM(291), SITE(25390), nullptr, uint32_t(0)); });
(void)(X_23491->v = gx_23547);
(void)(y_23492->v = Value(gy_23548));
if (less(get(L5_22070->v, NM(65), SITE(25391)), Value(0.02), 1)) {
{
(void)({ Value t39953 = c2_22012->v; ({ const Value t39952 = ({ const Value t39950[] = {G.RED9_2632, Value(({ double t39951 = (num(get(L5_22070->v, NM(65), SITE(25392))) * blink2_23504); (t39951 * (0.95 - (0.5 * f2590(Value(zz_23545), st6_22015, here3_22040)))); }))}; call(G.css2_2554, undefined, t39950, uint32_t(2)); }); set(t39953, NM(27), t39952, SITE(25393)); t39952; }); });
(void)({ const Value t39954 = c2_22012->v; ({ const Value t39955[] = {Value((num(gx_23547) - 1.0)), Value(((gy_23548 - hub2_23549) - 1.0)), Value(2.2), Value(2.2)}; invoke(t39954, NM(46), SITE(25394), t39955, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23553 = (150.0 + (90.0 * num(f2416(Value(1.0), undefined, i_23489))));
(void)({ const Value t39956 = c2_22012->v; invoke(t39956, NM(119), SITE(25395), nullptr, uint32_t(0)); });
(void)({ const Value t39957 = c2_22012->v; ({ const Value t39958[] = {Value((num(X_23491->v) - (1.4 * m3_23490))), add(y_23492->v, Value(2.0))}; invoke(t39957, NM(326), SITE(25396), t39958, uint32_t(2)); }); });
(void)({ const Value t39959 = c2_22012->v; ({ const Value t39960[] = {X_23491->v, Value((num(y_23492->v) - (T7_23553 * m3_23490)))}; invoke(t39959, NM(276), SITE(25397), t39960, uint32_t(2)); }); });
(void)({ const Value t39961 = c2_22012->v; ({ const Value t39962[] = {add(X_23491->v, Value((1.4 * m3_23490))), add(y_23492->v, Value(2.0))}; invoke(t39961, NM(276), SITE(25398), t39962, uint32_t(2)); }); });
(void)({ const Value t39963 = c2_22012->v; ({ const Value t39964[] = {X_23491->v, Value((num(y_23492->v) - ((T7_23553 * 0.9) * m3_23490)))}; invoke(t39963, NM(326), SITE(25399), t39964, uint32_t(2)); }); });
(void)({ const Value t39965 = c2_22012->v; ({ const Value t39966[] = {Value((num(X_23491->v) - ((T7_23553 * 0.4) * m3_23490))), y_23492->v}; invoke(t39965, NM(276), SITE(25400), t39966, uint32_t(2)); }); });
(void)({ const Value t39967 = c2_22012->v; ({ const Value t39968[] = {X_23491->v, Value((num(y_23492->v) - ((T7_23553 * 0.9) * m3_23490)))}; invoke(t39967, NM(326), SITE(25401), t39968, uint32_t(2)); }); });
(void)({ const Value t39969 = c2_22012->v; ({ const Value t39970[] = {add(X_23491->v, Value(((T7_23553 * 0.4) * m3_23490))), y_23492->v}; invoke(t39969, NM(276), SITE(25402), t39970, uint32_t(2)); }); });
(void)({ const Value t39971 = c2_22012->v; invoke(t39971, NM(35), SITE(25403), nullptr, uint32_t(0)); });
(void)({ const double t39972 = 0.55; set(c2_22012->v, NM(30), Value(t39972), SITE(25404)); t39972; });
(void)({ const Value t39973 = c2_22012->v; invoke(t39973, NM(291), SITE(25405), nullptr, uint32_t(0)); });
(void)({ const Value t39974 = c2_22012->v; invoke(t39974, NM(40), SITE(25406), nullptr, uint32_t(0)); });
(void)({ const Value t39975 = c2_22012->v; invoke(t39975, NM(119), SITE(25407), nullptr, uint32_t(0)); });
(void)({ const Value t39976 = c2_22012->v; ({ const Value t39977[] = {X_23491->v, y_23492->v}; invoke(t39976, NM(326), SITE(25408), t39977, uint32_t(2)); }); });
(void)({ const Value t39978 = c2_22012->v; ({ const Value t39979[] = {X_23491->v, Value((num(y_23492->v) - (T7_23553 * m3_23490)))}; invoke(t39978, NM(276), SITE(25409), t39979, uint32_t(2)); }); });
(void)({ const Value t39980 = c2_22012->v; invoke(t39980, NM(291), SITE(25410), nullptr, uint32_t(0)); });
(void)f2422(Value(0.0), Value(T7_23553), Value(blink2_23504), L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
(void)f2422(Value(0.0), Value((T7_23553 * 0.66)), undefined, L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
(void)f2422(Value(0.0), Value((T7_23553 * 0.33)), undefined, L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
break;
}
}
case 6: {
{
(void)({ const Value t39981 = c2_22012->v; invoke(t39981, NM(119), SITE(25411), nullptr, uint32_t(0)); });
{ double j_23554 = 0.0;
for (; (j_23554 < 5.0); (j_23554 = (j_23554 + 1.0))) {
(void)f2420(Value((j_23554 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_22012, X_23491, m3_23490, y_23492);
} }
(void)f2420(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_22012, X_23491, m3_23490, y_23492);
(void)f2420(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_22012, X_23491, m3_23490, y_23492);
(void)f2421(c2_22012);
(void)({ Value t39984 = c2_22012->v; ({ const Value t39983 = f2419(Value(0.8), undefined, L5_22070, r4_23493, win3_22092, haze2_23494, i_23489); set(t39984, NM(27), t39983, SITE(25412)); t39983; }); });
(void)({ const Value t39985 = c2_22012->v; ({ const Value t39986[] = {add(X_23491->v, Value((50.0 * m3_23490))), Value((num(y_23492->v) - (5.0 * m3_23490))), Value(1.6), Value(1.4)}; invoke(t39985, NM(46), SITE(25413), t39986, uint32_t(4)); }); });
(void)f2422(Value(15.0), Value(33.0), undefined, L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
break;
}
}
case 7: {
{
(void)({ const Value t39987 = c2_22012->v; invoke(t39987, NM(119), SITE(25414), nullptr, uint32_t(0)); });
(void)({ const Value t39988 = c2_22012->v; ({ const Value t39989[] = {Value((num(X_23491->v) - (6.0 * m3_23490))), add(y_23492->v, Value(2.0))}; invoke(t39988, NM(326), SITE(25415), t39989, uint32_t(2)); }); });
(void)({ const Value t39990 = c2_22012->v; ({ const Value t39991[] = {Value((num(X_23491->v) - (4.5 * m3_23490))), Value((num(y_23492->v) - (24.0 * m3_23490)))}; invoke(t39990, NM(276), SITE(25416), t39991, uint32_t(2)); }); });
(void)({ const Value t39992 = c2_22012->v; ({ const Value t39993[] = {add(X_23491->v, Value((6.0 * m3_23490))), add(y_23492->v, Value(2.0))}; invoke(t39992, NM(326), SITE(25417), t39993, uint32_t(2)); }); });
(void)({ const Value t39994 = c2_22012->v; ({ const Value t39995[] = {add(X_23491->v, Value((4.5 * m3_23490))), Value((num(y_23492->v) - (24.0 * m3_23490)))}; invoke(t39994, NM(276), SITE(25418), t39995, uint32_t(2)); }); });
(void)({ const Value t39996 = c2_22012->v; ({ const Value t39997[] = {X_23491->v, add(y_23492->v, Value(2.0))}; invoke(t39996, NM(326), SITE(25419), t39997, uint32_t(2)); }); });
(void)({ const Value t39998 = c2_22012->v; ({ const Value t39999[] = {X_23491->v, Value((num(y_23492->v) - (24.0 * m3_23490)))}; invoke(t39998, NM(276), SITE(25420), t39999, uint32_t(2)); }); });
(void)({ const Value t40000 = c2_22012->v; ({ const Value t40001[] = {Value((num(X_23491->v) - (5.4 * m3_23490))), Value((num(y_23492->v) - (9.0 * m3_23490)))}; invoke(t40000, NM(326), SITE(25421), t40001, uint32_t(2)); }); });
(void)({ const Value t40002 = c2_22012->v; ({ const Value t40003[] = {add(X_23491->v, Value((5.4 * m3_23490))), Value((num(y_23492->v) - (9.0 * m3_23490)))}; invoke(t40002, NM(276), SITE(25422), t40003, uint32_t(2)); }); });
(void)({ const Value t40004 = c2_22012->v; invoke(t40004, NM(291), SITE(25423), nullptr, uint32_t(0)); });
(void)({ const Value t40005 = c2_22012->v; invoke(t40005, NM(119), SITE(25424), nullptr, uint32_t(0)); });
(void)({ const Value t40006 = c2_22012->v; ({ const Value t40007[] = {Value((num(X_23491->v) - (7.0 * m3_23490))), Value((num(y_23492->v) - (24.0 * m3_23490)))}; invoke(t40006, NM(326), SITE(25425), t40007, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_22012->v; ({ const Value t40009[] = {Value((num(X_23491->v) - (7.0 * m3_23490))), Value((num(y_23492->v) - (33.0 * m3_23490)))}; invoke(t40008, NM(276), SITE(25426), t40009, uint32_t(2)); }); });
(void)({ const Value t40010 = c2_22012->v; ({ const Value t40011[] = {X_23491->v, Value((num(y_23492->v) - (38.0 * m3_23490)))}; invoke(t40010, NM(276), SITE(25427), t40011, uint32_t(2)); }); });
(void)({ const Value t40012 = c2_22012->v; ({ const Value t40013[] = {add(X_23491->v, Value((7.0 * m3_23490))), Value((num(y_23492->v) - (33.0 * m3_23490)))}; invoke(t40012, NM(276), SITE(25428), t40013, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_22012->v; ({ const Value t40015[] = {add(X_23491->v, Value((7.0 * m3_23490))), Value((num(y_23492->v) - (24.0 * m3_23490)))}; invoke(t40014, NM(276), SITE(25429), t40015, uint32_t(2)); }); });
(void)({ const Value t40016 = c2_22012->v; ({ const Value t40017[] = {X_23491->v, Value((num(y_23492->v) - (20.0 * m3_23490))), Value((num(X_23491->v) - (7.0 * m3_23490))), Value((num(y_23492->v) - (24.0 * m3_23490)))}; invoke(t40016, NM(327), SITE(25430), t40017, uint32_t(4)); }); });
(void)f2421(c2_22012);
(void)f2422(Value(0.0), Value(39.0), undefined, L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
break;
}
}
case 8: {
{
const Value t40018 = f422(i_23489, time_22027->v); needObject(t40018); Value X02_23555 = get(t40018, NM(7), SITE(25431)); Value dir_23556 = get(t40018, NM(370), SITE(25432)); Value n3_23557 = get(t40018, NM(126), SITE(25433)); double L1_23558 = 26.0;
{ double j_23559 = 0.0;
for (; less(Value(j_23559), n3_23557, 0); (j_23559 = (j_23559 + 1.0))) {
{
double wx_23560 = (num(X02_23555) - ((num(dir_23556) * j_23559) * (L1_23558 + 1.0))); double q2_23561 = (1.0 - num(({ const Value t40020[] = {Value(std::fabs((wx_23560 - num(get(i_23489, NM(103), SITE(25434)))))), Value(2500.0), Value(2900.0)}; call(G.ease_267, undefined, t40020, uint32_t(3)); }))); Value xa_23562 = f2571(Value(wx_23560), get(i_23489, NM(493), SITE(25435)), carX_22043, s2_22035, f3_22033, dz_22025); double W9_23563 = (L1_23558 * m3_23490);
if ((((q2_23561 <= 0.0) || less(xa_23562, Value((num(get(box11_22013, NM(7), SITE(25436))) - W9_23563)), 0)) || less(xa_23562, add(right2_22047->v, Value(W9_23563)), 1))) {
continue;
}
double yy_23564 = (({ Value t40023 = ({ const Value t40021 = land2_22030->v; ({ const Value t40022[] = {Value(wx_23560), get(i_23489, NM(493), SITE(25437))}; invoke(t40021, NM(81), SITE(25438), t40022, uint32_t(2)); }); }); f2572(t40023, get(i_23489, NM(493), SITE(25439)), yh_22045, H0_22042, f3_22033, dz_22025); }) - (2.2 * m3_23490)); double hh_23565 = (3.7 * m3_23490);
(void)({ const double t40024 = q2_23561; set(c2_22012->v, NM(30), Value(t40024), SITE(25440)); t40024; });
(void)({ const Value t40025 = col_23497; set(c2_22012->v, NM(27), t40025, SITE(25441)); t40025; });
(void)({ const Value t40026 = line11_23499; set(c2_22012->v, NM(289), t40026, SITE(25442)); t40026; });
(void)({ const Value t40027 = c2_22012->v; invoke(t40027, NM(119), SITE(25443), nullptr, uint32_t(0)); });
if (truthy(j_23559)) {
(void)({ const Value t40028 = c2_22012->v; ({ const Value t40029[] = {Value((num(xa_23562) - (W9_23563 / 2.0))), Value((yy_23564 - hh_23565)), Value(W9_23563), Value(hh_23565)}; invoke(t40028, NM(120), SITE(25444), t40029, uint32_t(4)); }); });
} else {
{
(void)({ const Value t40030 = c2_22012->v; ({ const Value t40031[] = {Value((num(xa_23562) - ((num(dir_23556) * W9_23563) / 2.0))), Value(yy_23564)}; invoke(t40030, NM(326), SITE(25445), t40031, uint32_t(2)); }); });
(void)({ const Value t40032 = c2_22012->v; ({ const Value t40033[] = {Value((num(xa_23562) - ((num(dir_23556) * W9_23563) / 2.0))), Value((yy_23564 - hh_23565))}; invoke(t40032, NM(276), SITE(25446), t40033, uint32_t(2)); }); });
(void)({ const Value t40034 = c2_22012->v; ({ const Value t40035[] = {add(xa_23562, Value(((num(dir_23556) * W9_23563) * 0.28))), Value((yy_23564 - hh_23565))}; invoke(t40034, NM(276), SITE(25447), t40035, uint32_t(2)); }); });
(void)({ const Value t40036 = c2_22012->v; ({ const Value t40037[] = {add(xa_23562, Value(((num(dir_23556) * W9_23563) / 2.0))), Value((yy_23564 - (hh_23565 * 0.25)))}; invoke(t40036, NM(276), SITE(25448), t40037, uint32_t(2)); }); });
(void)({ const Value t40038 = c2_22012->v; ({ const Value t40039[] = {add(xa_23562, Value(((num(dir_23556) * W9_23563) / 2.0))), Value(yy_23564)}; invoke(t40038, NM(276), SITE(25449), t40039, uint32_t(2)); }); });
(void)({ const Value t40040 = c2_22012->v; invoke(t40040, NM(277), SITE(25450), nullptr, uint32_t(0)); });
}
}
(void)f2421(c2_22012);
double wins2_23566 = Jmax(3.0, Jmin(8.0, double(i32((W9_23563 / 3.4)) | i32(0.0))));
(void)({ Value t40045 = c2_22012->v; ({ const Value t40044 = ({ const Value t40041[] = {({ const Value t40042[] = {get(L5_22070->v, NM(579), SITE(25451)), G.WARM11_2630, ({ const Value t40043[] = {get(L5_22070->v, NM(65), SITE(25452)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t40043, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t40042, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_22070->v, NM(65), SITE(25453))))))}; call(G.css2_2554, undefined, t40041, uint32_t(2)); }); set(t40045, NM(27), t40044, SITE(25454)); t40044; }); });
{ double e_23567 = 0.0;
for (; (e_23567 < wins2_23566); (e_23567 = (e_23567 + 1.0))) {
(void)({ const Value t40047 = c2_22012->v; ({ const Value t40048[] = {Value(({ double t40050 = (num(xa_23562) - (W9_23563 * 0.42)); (t40050 + ({ double t40049 = (((e_23567 * W9_23563) * 0.84) / wins2_23566); (t40049 * (truthy(j_23559) ? 1.0 : 0.7)); })); })), Value((yy_23564 - (hh_23565 * 0.72))), Value((((W9_23563 * 0.84) / wins2_23566) * 0.6)), Value(Jmax(1.0, (hh_23565 * 0.3)))}; invoke(t40047, NM(46), SITE(25455), t40048, uint32_t(4)); }); });
} }
if (!truthy(j_23559)) {
{
(void)({ Value t40053 = c2_22012->v; ({ const Value t40052 = ({ const Value t40051[] = {G.LAMP4_2633, Value((0.4 + (0.5 * num(get(L5_22070->v, NM(65), SITE(25456))))))}; call(G.css2_2554, undefined, t40051, uint32_t(2)); }); set(t40053, NM(27), t40052, SITE(25457)); t40052; }); });
(void)({ const Value t40054 = c2_22012->v; ({ const Value t40055[] = {Value((num(add(xa_23562, Value(((num(dir_23556) * W9_23563) / 2.0)))) - 1.0)), Value((yy_23564 - 1.6)), Value(2.0), Value(1.6)}; invoke(t40054, NM(46), SITE(25458), t40055, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t40056 = 1.0; set(c2_22012->v, NM(30), Value(t40056), SITE(25459)); t40056; });
break;
}
}
case 9: {
{
double float2_23568 = ({ double t40059 = (1.0 - num(({ const Value t40057[] = {get(L5_22070->v, NM(65), SITE(25460)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t40057, uint32_t(3)); }))); (t40059 * (1.0 - num(({ const Value t40058[] = {get(here3_22040->v, NM(489), SITE(25461)), Value(0.05), Value(0.14)}; call(G.ease_267, undefined, t40058, uint32_t(3)); })))); });
if ((float2_23568 <= 0.0)) {
break;
}
(void)({ const double t40060 = float2_23568; set(c2_22012->v, NM(30), Value(t40060), SITE(25462)); t40060; });
double Y0_23569 = ({ double t40063 = ({ Value t40061 = y_23492->v; (num(t40061) - ((90.0 + (120.0 * num(f2416(Value(1.0), undefined, i_23489)))) * m3_23490)); }); (t40063 - (std::sin(num(({ double t40062 = (num(time_22027->v) * 0.07); add(Value(t40062), get(i_23489, NM(492), SITE(25463))); }))) * 6.0)); }); Value x12_23570 = ({ Value t40065 = X_23491->v; add(t40065, Value(((140.0 * std::sin(num(({ double t40064 = (num(time_22027->v) * 0.009); add(Value(t40064), get(i_23489, NM(492), SITE(25464))); })))) * m3_23490))); }); double R6_23571 = ((9.5 * m3_23490) * 1.4);
(void)({ const Value t40066 = c2_22012->v; invoke(t40066, NM(119), SITE(25465), nullptr, uint32_t(0)); });
(void)({ const Value t40067 = c2_22012->v; ({ const Value t40068[] = {x12_23570, Value(Y0_23569), Value(R6_23571), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t40067, NM(275), SITE(25466), t40068, uint32_t(5)); }); });
(void)({ const Value t40069 = c2_22012->v; ({ const Value t40070[] = {add(x12_23570, Value((R6_23571 * 0.5))), Value((Y0_23569 + (R6_23571 * 1.1))), add(x12_23570, Value((R6_23571 * 0.16))), Value((Y0_23569 + (R6_23571 * 1.45)))}; invoke(t40069, NM(327), SITE(25467), t40070, uint32_t(4)); }); });
(void)({ const Value t40071 = c2_22012->v; ({ const Value t40072[] = {Value((num(x12_23570) - (R6_23571 * 0.16))), Value((Y0_23569 + (R6_23571 * 1.45)))}; invoke(t40071, NM(276), SITE(25468), t40072, uint32_t(2)); }); });
(void)({ const Value t40073 = c2_22012->v; ({ const Value t40074[] = {Value((num(x12_23570) - (R6_23571 * 0.5))), Value((Y0_23569 + (R6_23571 * 1.1))), Value((num(x12_23570) - (R6_23571 * 0.93))), Value((Y0_23569 + (R6_23571 * 0.36)))}; invoke(t40073, NM(327), SITE(25469), t40074, uint32_t(4)); }); });
(void)f2421(c2_22012);
(void)({ const Value t40075 = c2_22012->v; invoke(t40075, NM(119), SITE(25470), nullptr, uint32_t(0)); });
(void)({ const Value t40076 = c2_22012->v; ({ const Value t40077[] = {x12_23570, Value(Y0_23569), Value((R6_23571 * 0.42)), Value(R6_23571), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40076, NM(324), SITE(25471), t40077, uint32_t(7)); }); });
(void)({ Value t40079 = c2_22012->v; ({ const Value t40078 = f2417(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40079, NM(27), t40078, SITE(25472)); t40078; }); });
(void)({ const Value t40080 = c2_22012->v; invoke(t40080, NM(204), SITE(25473), nullptr, uint32_t(0)); });
(void)({ const Value t40081 = c2_22012->v; ({ const Value t40082[] = {x12_23570, Value((Y0_23569 - R6_23571))}; invoke(t40081, NM(326), SITE(25474), t40082, uint32_t(2)); }); });
(void)({ const Value t40083 = c2_22012->v; ({ const Value t40084[] = {x12_23570, Value((Y0_23569 + (R6_23571 * 1.4)))}; invoke(t40083, NM(276), SITE(25475), t40084, uint32_t(2)); }); });
(void)({ const Value t40085 = c2_22012->v; ({ const Value t40086[] = {Value((num(x12_23570) - 1.4)), Value((Y0_23569 + (R6_23571 * 1.75))), Value(2.8), Value(2.0)}; invoke(t40085, NM(120), SITE(25476), t40086, uint32_t(4)); }); });
(void)({ const Value t40087 = c2_22012->v; invoke(t40087, NM(291), SITE(25477), nullptr, uint32_t(0)); });
(void)({ const double t40088 = 1.0; set(c2_22012->v, NM(30), Value(t40088), SITE(25478)); t40088; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_23489, NM(478), SITE(25479)), TX(1992))) {
{
(void)({ const Value t40089 = c2_22012->v; invoke(t40089, NM(119), SITE(25480), nullptr, uint32_t(0)); });
(void)f2420(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_22012, X_23491, m3_23490, y_23492);
(void)f2420(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_22012, X_23491, m3_23490, y_23492);
(void)f2420(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_22012, X_23491, m3_23490, y_23492);
(void)f2421(c2_22012);
for (Walk t40090(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t40090.next();) { const Value t40091 = listOf(t40090.now()); Value a2_23575 = element(t40091, 0.0); Value T7_23576 = element(t40091, 1.0);
{
(void)({ const Value t40092 = col_23497; set(c2_22012->v, NM(27), t40092, SITE(25481)); t40092; });
(void)({ const Value t40093 = c2_22012->v; invoke(t40093, NM(119), SITE(25482), nullptr, uint32_t(0)); });
(void)({ const Value t40094 = c2_22012->v; ({ const Value t40095[] = {({ Value t40096 = X_23491->v; add(t40096, Value(((num(a2_23575) - 2.8) * m3_23490))); }), y_23492->v}; invoke(t40094, NM(326), SITE(25483), t40095, uint32_t(2)); }); });
(void)({ const Value t40097 = c2_22012->v; ({ const Value t40098[] = {({ Value t40099 = X_23491->v; add(t40099, Value(((num(a2_23575) - 1.7) * m3_23490))); }), Value(({ Value t40100 = y_23492->v; (num(t40100) - (num(T7_23576) * m3_23490)); }))}; invoke(t40097, NM(276), SITE(25484), t40098, uint32_t(2)); }); });
(void)({ const Value t40101 = c2_22012->v; ({ const Value t40102[] = {({ Value t40103 = X_23491->v; add(t40103, Value((num(add(a2_23575, Value(1.7))) * m3_23490))); }), Value(({ Value t40104 = y_23492->v; (num(t40104) - (num(T7_23576) * m3_23490)); }))}; invoke(t40101, NM(276), SITE(25485), t40102, uint32_t(2)); }); });
(void)({ const Value t40105 = c2_22012->v; ({ const Value t40106[] = {({ Value t40107 = X_23491->v; add(t40107, Value((num(add(a2_23575, Value(2.8))) * m3_23490))); }), y_23492->v}; invoke(t40105, NM(276), SITE(25486), t40106, uint32_t(2)); }); });
(void)f2421(c2_22012);
{ double e_23577 = 0.0;
for (; (e_23577 < 14.0); (e_23577 = (e_23577 + 1.0))) {
{
Value u_23578 = f417(time_22027->v, 0.05, e_23577, Value(14.0), undefined);
(void)({ Value t40116 = c2_22012->v; Value t40117 = ({ Value t40111 = ({ Value t40109 = X_23491->v; add(t40109, Value((num(a2_23575) * m3_23490))); }); add(t40111, Value(({ double t40110 = (num(u_23578) * 46.0); (t40110 * Jsign((num(get(here3_22040->v, NM(600), SITE(25487))) - 0.0))); }))); }); double t40118 = (({ double t40113 = ({ Value t40112 = y_23492->v; (num(t40112) - (num(T7_23576) * m3_23490)); }); (t40113 - (num(u_23578) * 13.0)); }) - 1.0); double t40119 = (1.6 + (num(u_23578) * 7.0)); Value t40120 = ({ const Value t40114[] = {get(L5_22070->v, NM(579), SITE(25488)), G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t40114, uint32_t(3)); }); double t40121 = ({ double t40115 = (0.55 * (1.0 - num(u_23578))); (t40115 * Jmin(1.0, ((num(u_23578) * 9.0) + 0.4))); }); f425(t40116, t40117, Value(t40118), t40119, t40120, Value(t40121), Value(e_23577)); });
}
} }
(void)f2422(a2_23575, T7_23576, undefined, L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
}
}
{ double e_23579 = 0.0;
for (; (e_23579 < 12.0); (e_23579 = (e_23579 + 1.0)), (void)({ Value t40123 = c2_22012->v; ({ const Value t40122 = f2419(Value((0.8 * (truthy(Jmod(e_23579, 3.0)) ? 1.0 : 0.8))), undefined, L5_22070, r4_23493, win3_22092, haze2_23494, i_23489); set(t40123, NM(27), t40122, SITE(25489)); t40122; }); })) {
(void)({ const Value t40125 = c2_22012->v; ({ const Value t40126[] = {({ Value t40127 = X_23491->v; add(t40127, Value((((-55.0) + (e_23579 * 9.0)) * m3_23490))); }), Value(({ Value t40128 = y_23492->v; (num(t40128) - ((6.0 + (8.0 * num(f2416(Value(3.0), Value(e_23579), i_23489)))) * m3_23490)); })), Value(1.4), Value(1.2)}; invoke(t40125, NM(46), SITE(25490), t40126, uint32_t(4)); }); });
} }
break;
}
}
double n3_23572 = 22.0; Value q2_23573 = f2593(Value(0.17), Value(m3_23490), undefined, st6_22015, f3_22033); Value win4_23574 = Value(array());
(void)({ const Value t40129 = c2_22012->v; invoke(t40129, NM(119), SITE(25491), nullptr, uint32_t(0)); });
{ double j_23580 = 0.0;
for (; (j_23580 < n3_23572); (j_23580 = (j_23580 + 1.0))) {
{
double a2_23581 = ({ double t40131 = ((j_23580 - (n3_23572 / 2.0)) * 46.0); (t40131 + (num(f2416(Value(1.0), Value(j_23580), i_23489)) * 24.0)); }); double mid6_23582 = (1.0 - (std::fabs((j_23580 - (n3_23572 / 2.0))) / (n3_23572 / 2.0))); double hh_23583 = (({ double t40132 = (14.0 + (26.0 * num(f2416(Value(2.0), Value(j_23580), i_23489)))); (t40132 + (((90.0 * mid6_23582) * mid6_23582) * num(f2416(Value(3.0), Value(j_23580), i_23489)))); }) * num(q2_23573)); double W9_23584 = ((22.0 + (26.0 * num(f2416(Value(4.0), Value(j_23580), i_23489)))) * num(q2_23573));
(void)f2420(Value(a2_23581), Value(0.0), Value(W9_23584), Value(hh_23583), c2_22012, X_23491, m3_23490, y_23492);
{ double e_23585 = 0.0;
for (; (e_23585 < 9.0); (e_23585 = (e_23585 + 1.0))) {
if (less(({ double t40134 = (20.0 + e_23585); f2416(Value(t40134), Value(j_23580), i_23489); }), Value(0.55), 0)) {
(void)({ const Value t40135 = win4_23574; ({ const Value t40136[] = {listed({Value(((a2_23581 + ((W9_23584 * num(({ double t40137 = (30.0 + e_23585); f2416(Value(t40137), Value(j_23580), i_23489); }))) * 0.85)) + 2.0)), Value((hh_23583 * (0.12 + (0.8 * num(({ double t40138 = (40.0 + e_23585); f2416(Value(t40138), Value(j_23580), i_23489); }))))))})}; invoke(t40135, NM(2), SITE(25492), t40136, uint32_t(1)); }); });
}
} }
if ((hh_23583 > (85.0 * num(q2_23573)))) {
(void)f2422(Value((a2_23581 + (W9_23584 / 2.0))), Value((hh_23583 + 2.0)), Value(0.9), L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
}
(void)({ const Value t40139 = col_23497; set(c2_22012->v, NM(27), t40139, SITE(25493)); t40139; });
}
} }
(void)f2421(c2_22012);
{ double e_23586 = 0.0;
for (; (e_23586 < 5.0); (e_23586 = (e_23586 + 1.0))) {
{
(void)({ Value t40145 = c2_22012->v; ({ const Value t40144 = ({ const Value t40141[] = {G.WARM11_2630, Value(((({ Value t40143 = ({ const Value t40142[] = {get(L5_22070->v, NM(630), SITE(25494)), Value(((e_23586 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2590, undefined, t40142, uint32_t(5)); }); (num(t40143) * (less(hour_22088->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_23494))) * 0.8))}; call(G.css2_2554, undefined, t40141, uint32_t(2)); }); set(t40145, NM(27), t40144, SITE(25495)); t40144; }); });
{ double j_23587 = e_23586;
for (; ({ double t40147 = j_23587; less(Value(t40147), lengthOf(win4_23574, SITE(25496)), 0); }); (void)(j_23587 = (j_23587 + 5.0))) {
(void)({ const Value t40148 = c2_22012->v; ({ const Value t40149[] = {({ Value t40150 = X_23491->v; add(t40150, Value((num(element(element(win4_23574, j_23587), 0.0)) * m3_23490))); }), Value(({ Value t40151 = y_23492->v; (num(t40151) - (num(element(element(win4_23574, j_23587), 1.0)) * m3_23490)); })), Value(1.1), Value(1.1)}; invoke(t40148, NM(46), SITE(25497), t40149, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23588 = ({ Value t40152 = y_23492->v; Jmin(num(t40152), f2572(Value(6.0), get(i_23489, NM(493), SITE(25498)), yh_22045, H0_22042, f3_22033, dz_22025)); }); double T7_23589 = 34.0; Value tw_23590 = X_23491->v; double ty_23591 = gy_23588;
(void)(y_23492->v = Value(gy_23588));
(void)({ const Value t40153 = soil_23498; set(c2_22012->v, NM(27), t40153, SITE(25499)); t40153; });
(void)({ const Value t40154 = c2_22012->v; invoke(t40154, NM(119), SITE(25500), nullptr, uint32_t(0)); });
(void)({ const Value t40155 = c2_22012->v; ({ const Value t40156[] = {Value((num(X_23491->v) - (95.0 * m3_23490))), add(y_23492->v, Value((7.0 * m3_23490)))}; invoke(t40155, NM(326), SITE(25501), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = c2_22012->v; ({ const Value t40158[] = {Value((num(X_23491->v) - (40.0 * m3_23490))), Value((num(y_23492->v) - (1.0 * m3_23490))), X_23491->v, y_23492->v}; invoke(t40157, NM(327), SITE(25502), t40158, uint32_t(4)); }); });
(void)({ const Value t40159 = c2_22012->v; ({ const Value t40160[] = {add(X_23491->v, Value((60.0 * m3_23490))), y_23492->v, add(X_23491->v, Value((120.0 * m3_23490))), add(y_23492->v, Value((7.0 * m3_23490)))}; invoke(t40159, NM(327), SITE(25503), t40160, uint32_t(4)); }); });
(void)f2421(c2_22012);
(void)({ const Value t40161 = col_23497; set(c2_22012->v, NM(27), t40161, SITE(25504)); t40161; });
(void)({ const Value t40162 = c2_22012->v; invoke(t40162, NM(119), SITE(25505), nullptr, uint32_t(0)); });
(void)({ const Value t40163 = c2_22012->v; ({ const Value t40164[] = {Value((num(X_23491->v) - (3.6 * m3_23490))), y_23492->v}; invoke(t40163, NM(326), SITE(25506), t40164, uint32_t(2)); }); });
(void)({ const Value t40165 = c2_22012->v; ({ const Value t40166[] = {Value((num(X_23491->v) - (2.2 * m3_23490))), Value((num(y_23492->v) - (T7_23589 * m3_23490)))}; invoke(t40165, NM(276), SITE(25507), t40166, uint32_t(2)); }); });
(void)({ const Value t40167 = c2_22012->v; ({ const Value t40168[] = {add(X_23491->v, Value((2.2 * m3_23490))), Value((num(y_23492->v) - (T7_23589 * m3_23490)))}; invoke(t40167, NM(276), SITE(25508), t40168, uint32_t(2)); }); });
(void)({ const Value t40169 = c2_22012->v; ({ const Value t40170[] = {add(X_23491->v, Value((3.6 * m3_23490))), y_23492->v}; invoke(t40169, NM(276), SITE(25509), t40170, uint32_t(2)); }); });
(void)f2421(c2_22012);
(void)({ Value t40172 = c2_22012->v; ({ const Value t40171 = f2417(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40172, NM(27), t40171, SITE(25510)); t40171; }); });
(void)({ const Value t40173 = c2_22012->v; invoke(t40173, NM(119), SITE(25511), nullptr, uint32_t(0)); });
for (Walk t40174(listed({Value(0.24), Value(0.62)})); t40174.next();) { Value u_23592 = t40174.now();
{
double a2_23593 = (3.6 - (1.4 * num(u_23592))); double b_23594 = (3.6 - (1.4 * num(add(u_23592, Value(0.19)))));
(void)({ const Value t40175 = c2_22012->v; ({ const Value t40176[] = {Value((num(X_23491->v) - (a2_23593 * m3_23490))), Value(({ Value t40177 = y_23492->v; (num(t40177) - ((T7_23589 * num(u_23592)) * m3_23490)); }))}; invoke(t40175, NM(326), SITE(25512), t40176, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_22012->v; ({ const Value t40179[] = {Value((num(X_23491->v) - (b_23594 * m3_23490))), Value(({ Value t40180 = y_23492->v; (num(t40180) - ((T7_23589 * num(add(u_23592, Value(0.19)))) * m3_23490)); }))}; invoke(t40178, NM(276), SITE(25513), t40179, uint32_t(2)); }); });
(void)({ const Value t40181 = c2_22012->v; ({ const Value t40182[] = {add(X_23491->v, Value((b_23594 * m3_23490))), Value(({ Value t40183 = y_23492->v; (num(t40183) - ((T7_23589 * num(add(u_23592, Value(0.19)))) * m3_23490)); }))}; invoke(t40181, NM(276), SITE(25514), t40182, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_22012->v; ({ const Value t40185[] = {add(X_23491->v, Value((a2_23593 * m3_23490))), Value(({ Value t40186 = y_23492->v; (num(t40186) - ((T7_23589 * num(u_23592)) * m3_23490)); }))}; invoke(t40184, NM(276), SITE(25515), t40185, uint32_t(2)); }); });
}
}
(void)({ const Value t40187 = c2_22012->v; invoke(t40187, NM(204), SITE(25516), nullptr, uint32_t(0)); });
(void)({ const Value t40188 = c2_22012->v; invoke(t40188, NM(119), SITE(25517), nullptr, uint32_t(0)); });
(void)f2420(Value((-1.8)), Value(T7_23589), Value(3.6), Value(3.6), c2_22012, X_23491, m3_23490, y_23492);
(void)f2420(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_22012, X_23491, m3_23490, y_23492);
(void)f2421(c2_22012);
if (less(get(L5_22070->v, NM(65), SITE(25518)), Value(0.02), 1)) {
{
Value a2_23595 = ({ double t40189 = ((num(time_22027->v) * G.TAU35_2617) / 10.0); add(Value(t40189), get(i_23489, NM(492), SITE(25519))); }); double A4_23596 = ({ Value t40191 = ({ const Value t40190[] = {get(L5_22070->v, NM(630), SITE(25520)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2590, undefined, t40190, uint32_t(5)); }); (num(t40191) * (1.0 - (0.3 * num(get(here3_22040->v, NM(533), SITE(25521)))))); });
for (Walk t40192(listed({Value(0.0), Value(M_PI)})); t40192.next();) { Value q2_23598 = t40192.now();
{
double reach9_23599 = std::cos(num(add(a2_23595, q2_23598))); double len4_23600 = (((190.0 * std::fabs(reach9_23599)) * num(k_22032->v)) / 6.0); double to2_23601 = std::sin(num(add(a2_23595, q2_23598)));
Value gg_23602 = ({ const Value t40193 = c2_22012->v; ({ const Value t40194[] = {tw_23590, Value(0.0), add(tw_23590, Value((Jsign(reach9_23599) * Jmax(8.0, len4_23600)))), Value(0.0)}; invoke(t40193, NM(301), SITE(25522), t40194, uint32_t(4)); }); });
(void)({ const Value t40195 = gg_23602; ({ const Value t40196[] = {Value(0.0), ({ const Value t40197[] = {G.LAMP4_2633, Value(((A4_23596 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_22040->v, NM(531), SITE(25523))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23601)))))}; call(G.css2_2554, undefined, t40197, uint32_t(2)); })}; invoke(t40195, NM(45), SITE(25524), t40196, uint32_t(2)); }); });
(void)({ const Value t40198 = gg_23602; ({ const Value t40199[] = {Value(1.0), ({ const Value t40200[] = {G.LAMP4_2633, Value(0.0)}; call(G.css2_2554, undefined, t40200, uint32_t(2)); })}; invoke(t40198, NM(45), SITE(25525), t40199, uint32_t(2)); }); });
(void)({ const Value t40201 = gg_23602; set(c2_22012->v, NM(27), t40201, SITE(25526)); t40201; });
(void)({ const Value t40202 = c2_22012->v; invoke(t40202, NM(119), SITE(25527), nullptr, uint32_t(0)); });
(void)({ const Value t40203 = c2_22012->v; ({ const Value t40204[] = {tw_23590, Value((ty_23591 - ((T7_23589 + 1.8) * m3_23490)))}; invoke(t40203, NM(326), SITE(25528), t40204, uint32_t(2)); }); });
(void)({ const Value t40205 = c2_22012->v; ({ const Value t40206[] = {add(tw_23590, Value((Jsign(reach9_23599) * len4_23600))), Value((((ty_23591 - ((T7_23589 + 1.8) * m3_23490)) - 5.0) - (to2_23601 * 3.0)))}; invoke(t40205, NM(276), SITE(25529), t40206, uint32_t(2)); }); });
(void)({ const Value t40207 = c2_22012->v; ({ const Value t40208[] = {add(tw_23590, Value((Jsign(reach9_23599) * len4_23600))), Value((((ty_23591 - ((T7_23589 + 1.8) * m3_23490)) + 5.0) - (to2_23601 * 3.0)))}; invoke(t40207, NM(276), SITE(25530), t40208, uint32_t(2)); }); });
(void)({ const Value t40209 = c2_22012->v; invoke(t40209, NM(204), SITE(25531), nullptr, uint32_t(0)); });
}
}
double flash4_23597 = (Jpow(Jmax(0.0, std::sin(num(a2_23595))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23595)))), 24.0));
(void)({ Value t40212 = c2_22012->v; ({ const Value t40211 = ({ const Value t40210[] = {G.LAMP4_2633, Value((A4_23596 * (0.45 + (0.55 * flash4_23597))))}; call(G.css2_2554, undefined, t40210, uint32_t(2)); }); set(t40212, NM(27), t40211, SITE(25532)); t40211; }); });
(void)({ const Value t40213 = c2_22012->v; invoke(t40213, NM(119), SITE(25533), nullptr, uint32_t(0)); });
(void)({ const Value t40214 = c2_22012->v; ({ const Value t40215[] = {tw_23590, Value((ty_23591 - ((T7_23589 + 1.8) * m3_23490))), Value((1.4 + (2.4 * flash4_23597))), Value(0.0), Value(G.TAU35_2617)}; invoke(t40214, NM(275), SITE(25534), t40215, uint32_t(5)); }); });
(void)({ const Value t40216 = c2_22012->v; invoke(t40216, NM(204), SITE(25535), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23603 = ((less(f2416(Value(1.0), undefined, i_23489), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23604 = ({ Value t40218 = ({ Value t40217 = get(i_23489, NM(103), SITE(25536)); add(t40217, Value(((Jmod(num(time_22027->v), 3600.0) * u_23603) * 0.5))); }); f2571(t40218, get(i_23489, NM(493), SITE(25537)), carX_22043, s2_22035, f3_22033, dz_22025); }); double W9_23605 = Jmax((210.0 * m3_23490), 13.0); double y02_23606 = f2572(Value(0.0), get(i_23489, NM(493), SITE(25538)), yh_22045, H0_22042, f3_22033, dz_22025); double d_23607 = Jsign(u_23603); double q2_23608 = (W9_23605 / 210.0);
if (less(Value(y02_23606), bot_22046->v, 1)) {
break;
}
(void)(X_23491->v = x12_23604);
(void)({ const Value t40219 = c2_22012->v; invoke(t40219, NM(119), SITE(25539), nullptr, uint32_t(0)); });
(void)({ const Value t40220 = c2_22012->v; ({ const Value t40221[] = {Value((num(X_23491->v) - ((d_23607 * W9_23605) / 2.0))), Value(y02_23606)}; invoke(t40220, NM(326), SITE(25540), t40221, uint32_t(2)); }); });
(void)({ const Value t40222 = c2_22012->v; ({ const Value t40223[] = {Value((num(X_23491->v) - ((d_23607 * W9_23605) * 0.53))), Value((y02_23606 - (14.0 * q2_23608)))}; invoke(t40222, NM(276), SITE(25541), t40223, uint32_t(2)); }); });
(void)({ const Value t40224 = c2_22012->v; ({ const Value t40225[] = {add(X_23491->v, Value(((d_23607 * W9_23605) * 0.56))), Value((y02_23606 - (16.0 * q2_23608)))}; invoke(t40224, NM(276), SITE(25542), t40225, uint32_t(2)); }); });
(void)({ const Value t40226 = c2_22012->v; ({ const Value t40227[] = {add(X_23491->v, Value(((d_23607 * W9_23605) / 2.0))), Value(y02_23606)}; invoke(t40226, NM(276), SITE(25543), t40227, uint32_t(2)); }); });
(void)({ const Value t40228 = c2_22012->v; invoke(t40228, NM(277), SITE(25544), nullptr, uint32_t(0)); });
(void)f2421(c2_22012);
(void)({ Value t40230 = c2_22012->v; ({ const Value t40229 = f2417(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40230, NM(27), t40229, SITE(25545)); t40229; }); });
(void)({ const Value t40231 = c2_22012->v; invoke(t40231, NM(119), SITE(25546), nullptr, uint32_t(0)); });
(void)({ const Value t40232 = c2_22012->v; ({ const Value t40233[] = {Value(({ double t40234 = (num(X_23491->v) - ((d_23607 * W9_23605) * 0.47)); Jmin(t40234, (num(X_23491->v) - ((d_23607 * W9_23605) * 0.36))); })), Value((y02_23606 - (38.0 * q2_23608))), Value((W9_23605 * 0.11)), Value((24.0 * q2_23608))}; invoke(t40232, NM(120), SITE(25547), t40233, uint32_t(4)); }); });
if (less(f2416(Value(2.0), undefined, i_23489), Value(0.6), 0)) {
{ double e_23609 = 0.0;
for (; (e_23609 < 6.0); (e_23609 = (e_23609 + 1.0))) {
(void)({ const Value t40236 = c2_22012->v; ({ const Value t40237[] = {Value((num(({ Value t40238 = X_23491->v; add(t40238, Value(((d_23607 * W9_23605) * ((-0.3) + (e_23609 * 0.125))))); })) - (W9_23605 * 0.05))), Value((y02_23606 - ((22.0 + (9.0 * num(f2416(Value(3.0), Value(e_23609), i_23489)))) * q2_23608))), Value((W9_23605 * 0.1)), Value(((8.0 + (9.0 * num(f2416(Value(3.0), Value(e_23609), i_23489)))) * q2_23608))}; invoke(t40236, NM(120), SITE(25548), t40237, uint32_t(4)); }); });
} }
}
(void)f2421(c2_22012);
(void)({ Value t40240 = c2_22012->v; ({ const Value t40239 = f2419(Value(0.9), undefined, L5_22070, r4_23493, win3_22092, haze2_23494, i_23489); set(t40240, NM(27), t40239, SITE(25549)); t40239; }); });
(void)({ const Value t40241 = c2_22012->v; ({ const Value t40242[] = {Value((num(X_23491->v) - ((d_23607 * W9_23605) * 0.43))), Value((y02_23606 - (33.0 * q2_23608))), Value(1.4), Value(1.2)}; invoke(t40241, NM(46), SITE(25550), t40242, uint32_t(4)); }); });
(void)({ Value t40245 = c2_22012->v; ({ const Value t40244 = ({ const Value t40243[] = {G.WHITE10_2631, Value((num(get(L5_22070->v, NM(607), SITE(25551))) * 0.8))}; call(G.css2_2554, undefined, t40243, uint32_t(2)); }); set(t40245, NM(27), t40244, SITE(25552)); t40244; }); });
(void)({ const Value t40246 = c2_22012->v; ({ const Value t40247[] = {add(X_23491->v, Value(((d_23607 * W9_23605) * 0.46))), Value((y02_23606 - (30.0 * q2_23608))), Value(1.2), Value(1.2)}; invoke(t40246, NM(46), SITE(25553), t40247, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_23492->v = Value(f2572(Value(3.0), get(i_23489, NM(493), SITE(25554)), yh_22045, H0_22042, f3_22033, dz_22025)));
(void)({ const double t40248 = Jmax(1.0, (1.5 * m3_23490)); set(c2_22012->v, NM(290), Value(t40248), SITE(25555)); t40248; });
(void)({ Value t40250 = c2_22012->v; ({ const Value t40249 = f2417(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40250, NM(289), t40249, SITE(25556)); t40249; }); });
(void)({ const Value t40251 = c2_22012->v; invoke(t40251, NM(119), SITE(25557), nullptr, uint32_t(0)); });
(void)f2420(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_22012, X_23491, m3_23490, y_23492);
(void)f2421(c2_22012);
for (Walk t40252(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t40252.next();) { Value a2_23610 = t40252.now();
{
double up6_23611 = (less(f2416(Value(1.0), add(a2_23610, Value(200.0)), i_23489), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t40253 = c2_22012->v; invoke(t40253, NM(119), SITE(25558), nullptr, uint32_t(0)); });
(void)({ const Value t40254 = c2_22012->v; ({ const Value t40255[] = {({ Value t40256 = X_23491->v; add(t40256, Value(((num(a2_23610) - 9.0) * m3_23490))); }), y_23492->v}; invoke(t40254, NM(326), SITE(25559), t40255, uint32_t(2)); }); });
(void)({ const Value t40257 = c2_22012->v; ({ const Value t40258[] = {({ Value t40259 = X_23491->v; add(t40259, Value(((num(a2_23610) - 7.0) * m3_23490))); }), Value((num(y_23492->v) - (42.0 * m3_23490)))}; invoke(t40257, NM(276), SITE(25560), t40258, uint32_t(2)); }); });
(void)({ const Value t40260 = c2_22012->v; ({ const Value t40261[] = {({ Value t40262 = X_23491->v; add(t40262, Value((num(add(a2_23610, Value(9.0))) * m3_23490))); }), Value((num(y_23492->v) - (42.0 * m3_23490)))}; invoke(t40260, NM(276), SITE(25561), t40261, uint32_t(2)); }); });
(void)({ const Value t40263 = c2_22012->v; ({ const Value t40264[] = {({ Value t40265 = X_23491->v; add(t40265, Value((num(add(a2_23610, Value(11.0))) * m3_23490))); }), y_23492->v}; invoke(t40263, NM(276), SITE(25562), t40264, uint32_t(2)); }); });
(void)({ const Value t40266 = c2_22012->v; ({ const Value t40267[] = {({ Value t40268 = X_23491->v; add(t40268, Value(((num(a2_23610) - 30.0) * m3_23490))); }), Value((num(y_23492->v) - (42.0 * m3_23490)))}; invoke(t40266, NM(326), SITE(25563), t40267, uint32_t(2)); }); });
(void)({ const Value t40269 = c2_22012->v; ({ const Value t40270[] = {({ Value t40271 = X_23491->v; add(t40271, Value((num(add(a2_23610, Value(9.0))) * m3_23490))); }), Value((num(y_23492->v) - (42.0 * m3_23490)))}; invoke(t40269, NM(276), SITE(25564), t40270, uint32_t(2)); }); });
(void)({ const Value t40272 = c2_22012->v; ({ const Value t40273[] = {({ Value t40274 = X_23491->v; add(t40274, Value((num(add(a2_23610, Value((truthy(up6_23611) ? 26.0 : 58.0)))) * m3_23490))); }), Value((num(y_23492->v) - ((truthy(up6_23611) ? 88.0 : 42.0) * m3_23490)))}; invoke(t40272, NM(276), SITE(25565), t40273, uint32_t(2)); }); });
(void)({ const Value t40275 = c2_22012->v; ({ const Value t40276[] = {({ Value t40277 = X_23491->v; add(t40277, Value((num(add(a2_23610, Value(1.0))) * m3_23490))); }), Value((num(y_23492->v) - (42.0 * m3_23490)))}; invoke(t40275, NM(326), SITE(25566), t40276, uint32_t(2)); }); });
(void)({ const Value t40278 = c2_22012->v; ({ const Value t40279[] = {({ Value t40280 = X_23491->v; add(t40280, Value((num(add(a2_23610, Value(3.0))) * m3_23490))); }), Value((num(y_23492->v) - (62.0 * m3_23490)))}; invoke(t40278, NM(276), SITE(25567), t40279, uint32_t(2)); }); });
(void)({ const Value t40281 = c2_22012->v; ({ const Value t40282[] = {({ Value t40283 = X_23491->v; add(t40283, Value((num(add(a2_23610, Value((truthy(up6_23611) ? 20.0 : 40.0)))) * m3_23490))); }), Value((num(y_23492->v) - ((truthy(up6_23611) ? 72.0 : 42.0) * m3_23490)))}; invoke(t40281, NM(276), SITE(25568), t40282, uint32_t(2)); }); });
(void)({ const Value t40284 = c2_22012->v; invoke(t40284, NM(291), SITE(25569), nullptr, uint32_t(0)); });
(void)f2422(add(a2_23610, Value(3.0)), Value(63.0), Value(0.8), L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
}
}
(void)({ Value t40286 = c2_22012->v; ({ const Value t40285 = f2419(Value(0.85), undefined, L5_22070, r4_23493, win3_22092, haze2_23494, i_23489); set(t40286, NM(27), t40285, SITE(25570)); t40285; }); });
{ double e_23612 = 0.0;
for (; (e_23612 < 16.0); (e_23612 = (e_23612 + 1.0))) {
(void)({ const Value t40288 = c2_22012->v; ({ const Value t40289[] = {({ Value t40290 = X_23491->v; add(t40290, Value((((-150.0) + (e_23612 * 20.0)) * m3_23490))); }), Value(({ Value t40291 = y_23492->v; (num(t40291) - ((4.0 + (9.0 * num(f2416(Value(5.0), Value(e_23612), i_23489)))) * m3_23490)); })), Value(1.3), Value(1.2)}; invoke(t40288, NM(46), SITE(25571), t40289, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23613 = listed({Value((num(X_23491->v) - (130.0 * m3_23490))), Value((num(y_23492->v) - (20.0 * m3_23490)))}); double gy_23614 = ({ Value t40294 = ({ const Value t40292 = land2_22030->v; ({ const Value t40293[] = {add(get(i_23489, NM(103), SITE(25572)), Value(190.0)), get(i_23489, NM(493), SITE(25573))}; invoke(t40292, NM(81), SITE(25574), t40293, uint32_t(2)); }); }); f2572(t40294, get(i_23489, NM(493), SITE(25575)), yh_22045, H0_22042, f3_22033, dz_22025); }); Value M1_23615 = listed({add(X_23491->v, Value((190.0 * m3_23490))), Value(Jmin((gy_23614 - (46.0 * m3_23490)), (num(y_23492->v) - (60.0 * m3_23490))))}); Value M22_23616 = listed({add(X_23491->v, Value((520.0 * m3_23490))), Value((num(element(M1_23615, 1.0)) - (250.0 * m3_23490)))}); Value ga0_23618 = get(c2_22012->v, NM(30), SITE(25576));
(void)({ const Value t40295 = c2_22012->v; invoke(t40295, NM(119), SITE(25577), nullptr, uint32_t(0)); });
for (Walk t40296(listed({Value((-3.4)), Value(3.4)})); t40296.next();) { Value e_23625 = t40296.now();
{
(void)({ const Value t40297 = c2_22012->v; ({ const Value t40298[] = {({ Value t40299 = element(M1_23615, 0.0); add(t40299, Value((num(e_23625) * m3_23490))); }), Value((gy_23614 + (2.0 * m3_23490)))}; invoke(t40297, NM(326), SITE(25578), t40298, uint32_t(2)); }); });
(void)({ const Value t40300 = c2_22012->v; ({ const Value t40301[] = {add(element(M1_23615, 0.0), Value(((Jsign(num(e_23625)) * 0.9) * m3_23490))), Value((num(element(M1_23615, 1.0)) - (2.0 * m3_23490)))}; invoke(t40300, NM(276), SITE(25579), t40301, uint32_t(2)); }); });
}
}
{ double e_23626 = 0.0;
for (; (e_23626 < 5.0); (e_23626 = (e_23626 + 1.0))) {
{
double k0_23629 = (e_23626 / 5.0); double k1_23630 = ((e_23626 + 1.0) / 5.0);
(void)({ const Value t40303 = c2_22012->v; ({ const Value t40304[] = {Value(({ Value t40305 = element(M1_23615, 0.0); (num(t40305) - f2426(k0_23629, m3_23490)); })), Value(f2427(k0_23629, gy_23614, M1_23615))}; invoke(t40303, NM(326), SITE(25580), t40304, uint32_t(2)); }); });
(void)({ const Value t40306 = c2_22012->v; ({ const Value t40307[] = {({ Value t40308 = element(M1_23615, 0.0); add(t40308, Value(f2426(k1_23630, m3_23490))); }), Value(f2427(k1_23630, gy_23614, M1_23615))}; invoke(t40306, NM(276), SITE(25581), t40307, uint32_t(2)); }); });
(void)({ const Value t40309 = c2_22012->v; ({ const Value t40310[] = {({ Value t40311 = element(M1_23615, 0.0); add(t40311, Value(f2426(k0_23629, m3_23490))); }), Value(f2427(k0_23629, gy_23614, M1_23615))}; invoke(t40309, NM(326), SITE(25582), t40310, uint32_t(2)); }); });
(void)({ const Value t40312 = c2_22012->v; ({ const Value t40313[] = {Value(({ Value t40314 = element(M1_23615, 0.0); (num(t40314) - f2426(k1_23630, m3_23490)); })), Value(f2427(k1_23630, gy_23614, M1_23615))}; invoke(t40312, NM(276), SITE(25583), t40313, uint32_t(2)); }); });
}
} }
(void)({ const Value t40315 = c2_22012->v; ({ const Value t40316[] = {Value((num(element(M1_23615, 0.0)) - (4.0 * m3_23490))), element(M1_23615, 1.0)}; invoke(t40315, NM(326), SITE(25584), t40316, uint32_t(2)); }); });
(void)({ const Value t40317 = c2_22012->v; ({ const Value t40318[] = {add(element(M1_23615, 0.0), Value((4.0 * m3_23490))), element(M1_23615, 1.0)}; invoke(t40317, NM(276), SITE(25585), t40318, uint32_t(2)); }); });
(void)({ const Value t40319 = c2_22012->v; invoke(t40319, NM(291), SITE(25586), nullptr, uint32_t(0)); });
(void)({ const Value t40320 = c2_22012->v; invoke(t40320, NM(119), SITE(25587), nullptr, uint32_t(0)); });
{ double e_23633 = 0.0;
for (; (e_23633 <= 10.0); (e_23633 = (e_23633 + 1.0))) {
(void)({ const Value t40322 = c2_22012->v; ({ Arr* t40323 = array(1); spread(t40323, f2425(M0_23613, M1_23615, 12.0, (e_23633 / 10.0), m3_23490)); const Value t40323r = invoke(t40322, NM(276), SITE(25588), t40323->a, uint32_t(t40323->n)); keep(t40323); t40323r; }); });
} }
(void)({ const Value t40324 = c2_22012->v; invoke(t40324, NM(291), SITE(25589), nullptr, uint32_t(0)); });
{ double e_23634 = 0.0;
for (; (e_23634 < 12.0); (e_23634 = (e_23634 + 1.0))) {
{
(void)({ Value t40327 = c2_22012->v; ({ const double t40326 = (num(ga0_23618) * (1.0 - ((e_23634 + 0.5) / 12.0))); set(t40327, NM(30), Value(t40326), SITE(25590)); t40326; }); });
(void)({ const Value t40328 = c2_22012->v; invoke(t40328, NM(119), SITE(25591), nullptr, uint32_t(0)); });
(void)({ const Value t40329 = c2_22012->v; ({ Arr* t40330 = array(1); spread(t40330, f2425(M1_23615, M22_23616, 20.0, (e_23634 / 12.0), m3_23490)); const Value t40330r = invoke(t40329, NM(326), SITE(25592), t40330->a, uint32_t(t40330->n)); keep(t40330); t40330r; }); });
(void)({ const Value t40331 = c2_22012->v; ({ Arr* t40332 = array(1); spread(t40332, f2425(M1_23615, M22_23616, 20.0, ((e_23634 + 1.0) / 12.0), m3_23490)); const Value t40332r = invoke(t40331, NM(276), SITE(25593), t40332->a, uint32_t(t40332->n)); keep(t40332); t40332r; }); });
(void)({ const Value t40333 = c2_22012->v; invoke(t40333, NM(291), SITE(25594), nullptr, uint32_t(0)); });
}
} }
for (Walk t40334(listed({Value(0.0), Value(0.5)})); t40334.next();) { Value p_23635 = t40334.now();
{
double u_23636 = std::fabs(((Jmod(num(add(Value((num(time_22027->v) / 240.0)), p_23635)), 1.0) * 2.0) - 1.0)); const Value t40335 = listOf(((u_23636 < 0.5) ? f2425(M0_23613, M1_23615, 12.0, (u_23636 * 2.0), m3_23490) : f2425(M1_23615, M22_23616, 20.0, ((u_23636 * 2.0) - 1.0), m3_23490))); Value gx_23637 = element(t40335, 0.0); Value g1_23638 = element(t40335, 1.0);
(void)({ Value t40338 = c2_22012->v; ({ const double t40337 = (num(ga0_23618) * (1.0 - num(({ const Value t40336[] = {Value(u_23636), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t40336, uint32_t(3)); })))); set(t40338, NM(30), Value(t40337), SITE(25595)); t40337; }); });
if (less(get(c2_22012->v, NM(30), SITE(25596)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t40339 = col_23497; set(c2_22012->v, NM(27), t40339, SITE(25597)); t40339; });
(void)({ const Value t40340 = c2_22012->v; invoke(t40340, NM(119), SITE(25598), nullptr, uint32_t(0)); });
(void)({ const Value t40341 = c2_22012->v; ({ const Value t40342[] = {gx_23637, g1_23638}; invoke(t40341, NM(326), SITE(25599), t40342, uint32_t(2)); }); });
(void)({ const Value t40343 = c2_22012->v; ({ const Value t40344[] = {gx_23637, add(g1_23638, Value(4.0))}; invoke(t40343, NM(276), SITE(25600), t40344, uint32_t(2)); }); });
(void)({ const Value t40345 = c2_22012->v; ({ const Value t40346[] = {Value((num(gx_23637) - 3.0)), add(g1_23638, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t40345, NM(120), SITE(25601), t40346, uint32_t(4)); }); });
(void)f2421(c2_22012);
(void)({ Value t40348 = c2_22012->v; ({ const Value t40347 = f2419(Value(0.9), undefined, L5_22070, r4_23493, win3_22092, haze2_23494, i_23489); set(t40348, NM(27), t40347, SITE(25602)); t40347; }); });
(void)({ const Value t40349 = c2_22012->v; ({ const Value t40350[] = {Value((num(gx_23637) - 2.0)), add(g1_23638, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t40349, NM(46), SITE(25603), t40350, uint32_t(4)); }); });
}
}
(void)({ const Value t40351 = ga0_23618; set(c2_22012->v, NM(30), t40351, SITE(25604)); t40351; });
{
double yb_23639 = (({ double t40355 = ({ Value t40354 = ({ const Value t40352 = land2_22030->v; ({ const Value t40353[] = {Value((num(get(i_23489, NM(103), SITE(25605))) - 131.0)), get(i_23489, NM(493), SITE(25606))}; invoke(t40352, NM(81), SITE(25607), t40353, uint32_t(2)); }); }); f2572(t40354, get(i_23489, NM(493), SITE(25608)), yh_22045, H0_22042, f3_22033, dz_22025); }); (t40355 - num(y_23492->v)); }) + 2.0);
(void)({ const Value t40356 = c2_22012->v; invoke(t40356, NM(119), SITE(25609), nullptr, uint32_t(0)); });
(void)({ Value t40358 = c2_22012->v; ({ const Value t40357 = f2417(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40358, NM(27), t40357, SITE(25610)); t40357; }); });
(void)f2420(Value((-142.0)), Value(((-yb_23639) / m3_23490)), Value(24.0), Value((17.0 + (yb_23639 / m3_23490))), c2_22012, X_23491, m3_23490, y_23492);
(void)f2421(c2_22012);
(void)({ const Value t40359 = c2_22012->v; invoke(t40359, NM(119), SITE(25611), nullptr, uint32_t(0)); });
(void)({ const Value t40360 = c2_22012->v; ({ const Value t40361[] = {Value((num(X_23491->v) - (145.0 * m3_23490))), Value((num(y_23492->v) - (17.0 * m3_23490)))}; invoke(t40360, NM(326), SITE(25612), t40361, uint32_t(2)); }); });
(void)({ const Value t40362 = c2_22012->v; ({ const Value t40363[] = {Value((num(X_23491->v) - (139.0 * m3_23490))), Value((num(y_23492->v) - (24.0 * m3_23490)))}; invoke(t40362, NM(276), SITE(25613), t40363, uint32_t(2)); }); });
(void)({ const Value t40364 = c2_22012->v; ({ const Value t40365[] = {Value((num(X_23491->v) - (115.0 * m3_23490))), Value((num(y_23492->v) - (21.0 * m3_23490)))}; invoke(t40364, NM(276), SITE(25614), t40365, uint32_t(2)); }); });
(void)({ const Value t40366 = c2_22012->v; ({ const Value t40367[] = {Value((num(X_23491->v) - (115.0 * m3_23490))), Value((num(y_23492->v) - (17.0 * m3_23490)))}; invoke(t40366, NM(276), SITE(25615), t40367, uint32_t(2)); }); });
(void)({ Value t40369 = c2_22012->v; ({ const Value t40368 = f2417(get(G.MAT_2636, NM(1550), SITE(25616)), undefined, tone3_22113, i_23489, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t40369, NM(27), t40368, SITE(25617)); t40368; }); });
(void)f2421(c2_22012);
(void)({ Value t40371 = c2_22012->v; ({ const Value t40370 = f2419(Value(0.8), undefined, L5_22070, r4_23493, win3_22092, haze2_23494, i_23489); set(t40371, NM(27), t40370, SITE(25618)); t40370; }); });
{ double e_23640 = 0.0;
for (; (e_23640 < 4.0); (e_23640 = (e_23640 + 1.0))) {
(void)({ const Value t40373 = c2_22012->v; ({ const Value t40374[] = {Value(({ Value t40375 = X_23491->v; (num(t40375) - ((138.0 - (e_23640 * 5.0)) * m3_23490)); })), Value((num(y_23492->v) - (8.0 * m3_23490))), Value((2.6 * m3_23490)), Value((2.4 * m3_23490))}; invoke(t40373, NM(46), SITE(25619), t40374, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23641 = (260.0 + (420.0 * num(f2416(Value(1.0), undefined, i_23489)))); double T7_23642 = ({ double t40376 = (150.0 + (130.0 * num(f2416(Value(2.0), undefined, i_23489)))); (t40376 * (less(f2416(Value(3.0), undefined, i_23489), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23643 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t40377 = c2_22012->v; invoke(t40377, NM(119), SITE(25620), nullptr, uint32_t(0)); });
(void)({ const Value t40378 = l_23643; ({ const Value t40379[] = {Value(function(w2428, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(X_23491), 0), Value(W9_23641), Value(m3_23490), Value(reinterpret_cast<uint64_t>(y_23492), 0), Value(T7_23642)}, 2))}; invoke(t40378, NM(21), SITE(25621), t40379, uint32_t(1)); }); });
(void)f2421(c2_22012);
(void)({ const Value t40380 = c2_22012->v; invoke(t40380, NM(35), SITE(25622), nullptr, uint32_t(0)); });
(void)({ const double t40381 = 0.4; set(c2_22012->v, NM(30), Value(t40381), SITE(25623)); t40381; });
(void)({ const Value t40382 = c2_22012->v; invoke(t40382, NM(119), SITE(25624), nullptr, uint32_t(0)); });
(void)({ const Value t40383 = c2_22012->v; ({ const Value t40384[] = {Value((num(X_23491->v) - (((0.8 * W9_23641) * 0.5) * m3_23490))), Value((num(y_23492->v) - ((0.8 * T7_23642) * m3_23490)))}; invoke(t40383, NM(326), SITE(25625), t40384, uint32_t(2)); }); });
(void)({ const Value t40385 = c2_22012->v; ({ const Value t40386[] = {add(X_23491->v, Value((((0.66 * W9_23641) * 0.5) * m3_23490))), Value((num(y_23492->v) - ((0.79 * T7_23642) * m3_23490)))}; invoke(t40385, NM(276), SITE(25626), t40386, uint32_t(2)); }); });
{ double e_23647 = 0.0;
for (; (e_23647 < 7.0); (e_23647 = (e_23647 + 1.0))) {
{
double a2_23648 = ((-0.7) + (1.3 * num(f2416(Value(5.0), Value(e_23647), i_23489))));
(void)({ const Value t40388 = c2_22012->v; ({ const Value t40389[] = {add(X_23491->v, Value((((a2_23648 * W9_23641) * 0.5) * m3_23490))), Value((num(y_23492->v) - ((0.78 * T7_23642) * m3_23490)))}; invoke(t40388, NM(326), SITE(25627), t40389, uint32_t(2)); }); });
(void)({ const Value t40390 = c2_22012->v; ({ const Value t40391[] = {add(X_23491->v, Value((((a2_23648 * W9_23641) * 0.5) * m3_23490))), Value(({ Value t40392 = y_23492->v; (num(t40392) - (((0.45 + (0.15 * num(f2416(Value(6.0), Value(e_23647), i_23489)))) * T7_23642) * m3_23490)); }))}; invoke(t40390, NM(276), SITE(25628), t40391, uint32_t(2)); }); });
}
} }
(void)({ const Value t40393 = c2_22012->v; invoke(t40393, NM(291), SITE(25629), nullptr, uint32_t(0)); });
(void)({ const Value t40394 = c2_22012->v; invoke(t40394, NM(40), SITE(25630), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23649 = 0.0;
for (; (j_23649 < 4.0); (j_23649 = (j_23649 + 1.0))) {
{
double a2_23650 = ((j_23649 - 1.5) * 70.0); double R6_23651 = (12.5 * m3_23490);
(void)({ const Value t40396 = c2_22012->v; invoke(t40396, NM(119), SITE(25631), nullptr, uint32_t(0)); });
(void)({ const Value t40397 = c2_22012->v; ({ const Value t40398[] = {add(X_23491->v, Value(((a2_23650 - 5.0) * m3_23490))), add(y_23492->v, Value(2.0))}; invoke(t40397, NM(326), SITE(25632), t40398, uint32_t(2)); }); });
(void)({ const Value t40399 = c2_22012->v; ({ const Value t40400[] = {add(X_23491->v, Value((a2_23650 * m3_23490))), Value((num(y_23492->v) - (13.0 * m3_23490)))}; invoke(t40399, NM(276), SITE(25633), t40400, uint32_t(2)); }); });
(void)({ const Value t40401 = c2_22012->v; ({ const Value t40402[] = {add(X_23491->v, Value(((a2_23650 + 5.0) * m3_23490))), add(y_23492->v, Value(2.0))}; invoke(t40401, NM(276), SITE(25634), t40402, uint32_t(2)); }); });
(void)({ const Value t40403 = c2_22012->v; invoke(t40403, NM(291), SITE(25635), nullptr, uint32_t(0)); });
(void)({ const Value t40404 = c2_22012->v; invoke(t40404, NM(119), SITE(25636), nullptr, uint32_t(0)); });
(void)({ const Value t40405 = c2_22012->v; ({ const Value t40406[] = {add(X_23491->v, Value((a2_23650 * m3_23490))), Value((num(y_23492->v) - (17.0 * m3_23490))), Value(R6_23651), Value((R6_23651 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t40405, NM(324), SITE(25637), t40406, uint32_t(7)); }); });
(void)({ const Value t40407 = c2_22012->v; invoke(t40407, NM(277), SITE(25638), nullptr, uint32_t(0)); });
(void)f2421(c2_22012);
(void)({ const Value t40408 = c2_22012->v; invoke(t40408, NM(119), SITE(25639), nullptr, uint32_t(0)); });
(void)({ const Value t40409 = c2_22012->v; ({ const Value t40410[] = {add(X_23491->v, Value((a2_23650 * m3_23490))), Value((num(y_23492->v) - (17.0 * m3_23490)))}; invoke(t40409, NM(326), SITE(25640), t40410, uint32_t(2)); }); });
(void)({ const Value t40411 = c2_22012->v; ({ const Value t40412[] = {add(X_23491->v, Value(((a2_23650 - 7.0) * m3_23490))), Value((num(y_23492->v) - (25.0 * m3_23490)))}; invoke(t40411, NM(276), SITE(25641), t40412, uint32_t(2)); }); });
(void)({ const Value t40413 = c2_22012->v; invoke(t40413, NM(291), SITE(25642), nullptr, uint32_t(0)); });
}
} }
(void)f2422(Value((-105.0)), Value(30.0), undefined, L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t40415; t40415 = ({ const Value t40416 = get(get(world_22014, NM(104), SITE(25643)), NM(1477), SITE(25644)); if (t40416.none()) goto L40414; const Value t40417 = element(t40416, get(i_23489, NM(478), SITE(25645))); if (t40417.none()) goto L40414; ({ const Value t40418[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), i_23489, made(SHAPE(471), {X_23491->v, y_23492->v, Value(m3_23490), r4_23493, Value(haze2_23494), mat5_23495, line11_23499, soil_23498, lit8_23500, done2_23503, red_23505, box__23502, Value(blink2_23504)})}; call(t40417, t40416, t40418, uint32_t(3)); }); }); L40414: t40415; });
}
} }
return undefined;
}
// fill 84771
Value f2440(Value o_23710, Value a2_23711, Box* tone3_22113, Value z_23695, Box* L5_22070, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; if (missing(a2_23711)) a2_23711 = Value(1.0); 
return ({ const Value t40842[] = {({ const Value t40843[] = {f2592(z_23695, ({ const Value t40844 = L5_22070->v; ({ const Value t40845[] = {o_23710}; invoke(t40844, NM(193), SITE(25879), t40845, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25880)), Value((0.35 * num(get(L5_22070->v, NM(65), SITE(25881)))))}; call(G.mixc3_2555, undefined, t40843, uint32_t(3)); }), a2_23711}; call(G.css2_2554, undefined, t40842, uint32_t(2)); });
}
Value w2440(const Call& c) { (void)c; Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23695 = c.fn->held_()[1]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22015 = c.fn->held_()[5]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2440(c[0], c[1], tone3_22113, z_23695, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); }
// dust2 84991
Value f2456(Value X_23851, Value H7_23852, Value z_23853, Value dir_23854, Value n3_23855, Value long4_23856, Value tall2_23857, Value a0_23858, Value fast_23859, Box* f3_22033, Box* dz_22025, Box* time_22027, Box* c2_22012, Box* PX_22048, Box* PY_22049, Box* tone3_22113, Box* L5_22070, Box* here3_22040, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Box* ground8_22106, Box* airy2_22111, Value st6_22015) { Globals& G = *now_; if (missing(fast_23859)) fast_23859 = Value(5.0); 
double m3_23860 = (num(f3_22033->v) / num(add(z_23853, dz_22025->v)));
{ double j_23861 = 0.0;
for (; less(Value(j_23861), n3_23855, 0); (j_23861 = (j_23861 + 1.0))) {
{
double go4_23862 = ({ double t41061 = ((num(time_22027->v) * num(fast_23859)) / num(long4_23856)); (t41061 + (j_23861 / num(n3_23855))); }); Value a2_23863 = ({ Value t41064 = ({ const Value t41062[] = {Value(go4_23862)}; call(G.frac__2684, undefined, t41062, uint32_t(1)); }); add(t41064, Value((((num(({ const Value t41063[] = {Value(j_23861), Value(78.0), Value(std::floor(go4_23862))}; call(G.hash_268, undefined, t41063, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_23855)))); });
if ((less(a2_23863, Value(0.0), 0) || less(a2_23863, Value(1.0), 1))) {
continue;
}
double X12_23864 = (num(X_23851) - ((num(dir_23854) * num(a2_23863)) * num(long4_23856)));
double r4_23865 = (({ double t41066 = Jmin(0.9, (0.12 + (num(tall2_23857) * 0.5))); (t41066 + ({ double t41065 = (num(tall2_23857) * 0.7); (t41065 * Jpow(num(a2_23863), 0.7)); })); }) * m3_23860);
for (Walk t41067(listed({Value(0.0), Value(1.0), Value(2.0)})); t41067.next();) { Value e_23866 = t41067.now();
(void)({ Value t41078 = c2_22012->v; double t41079 = ({ Value t41068 = f2571(Value(X12_23864), z_23853, carX_22043, s2_22035, f3_22033, dz_22025); (num(t41068) - (((((num(dir_23854) * num(e_23866)) * num(long4_23856)) / num(n3_23855)) / 3.0) * m3_23860)); }); double t41080 = ({ double t41072 = f2572(({ const Value t41069[] = {Value(X12_23864)}; call(H7_23852, undefined, t41069, uint32_t(1)); }), z_23853, yh_22045, H0_22042, f3_22033, dz_22025); (t41072 - Jmax((r4_23865 * 0.72), ((0.35 + ({ double t41071 = (num(a2_23863) * num(tall2_23857)); (t41071 * (0.55 + (0.5 * num(({ const Value t41070[] = {Value(j_23861), e_23866, Value(77.0)}; call(G.hash_268, undefined, t41070, uint32_t(3)); }))))); })) * m3_23860))); }); double t41081 = (r4_23865 * (1.0 - (0.14 * num(e_23866)))); Value t41082 = ({ const Value t41073[] = {f2592(z_23853, undefined, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), ({ const Value t41074[] = {get(L5_22070->v, NM(579), SITE(26024)), G.WARM11_2630, Value(0.15)}; call(G.mixc3_2555, undefined, t41074, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2555, undefined, t41073, uint32_t(3)); }); double t41083 = ({ double t41077 = ({ double t41076 = ({ double t41075 = (num(a0_23858) * 0.85); (t41075 * (1.0 - num(a2_23863))); }); (t41076 * Jmin(1.0, (num(a2_23863) * 14.0))); }); (t41077 * (1.0 - num(get(here3_22040->v, NM(754), SITE(26025))))); }); f425(t41078, Value(t41079), Value(t41080), t41081, t41082, Value(t41083), add(Value(j_23861), e_23866)); });
}
}
} }
return undefined;
}
Value w2456(const Call& c) { (void)c; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22015 = c.fn->held_()[15]; return Value(f2456(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22033, dz_22025, time_22027, c2_22012, PX_22048, PY_22049, tone3_22113, L5_22070, here3_22040, carX_22043, s2_22035, yh_22045, H0_22042, ground8_22106, airy2_22111, st6_22015)); }
// function 85408
Value w2480(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23965 = c.fn->held_()[2]; Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22014 = c.fn->held_()[4]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23964 = c.fn->held_()[11]; const double m3_23968 = num(c.fn->held_()[12]);  Value X_23991 = c[0]; Value i_23992 = c[1]; 
const Value t41424 = listOf(f2477(X_23991, PX_22048, zf_23965, PY_22049, world_22014, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); Value x_23993 = element(t41424, 0.0); Value y_23994 = element(t41424, 1.0);
(void)({ const Value t41425 = c2_22012->v; const Value t41426 = element(t41425, (truthy(i_23992) ? TX(257) : TX(258))); ({ const Value t41427[] = {x_23993, Value((num(y_23994) - (f2478(X_23991, g_23964, m3_23968) * 0.5)))}; call(t41426, t41425, t41427, uint32_t(2)); }); });
return undefined;
}
// function 81972
Value w2602(const Call& c) { (void)c;   const Value q2_24693 = c.fn->held_()[0]; const Value a2_24694 = c.fn->held_()[1];  Value K3_24695 = c[0]; 
return ({ const Value t43134 = K3_24695; const Value t43135 = element(t43134, q2_24693); ({ Arr* t43136 = array(1); spread(t43136, a2_24694); const Value t43136r = call(t43135, t43134, t43136->a, uint32_t(t43136->n)); keep(t43136); t43136r; }); });
}
// function 82540
Value w2631(const Call& c) { (void)c;     Value b_24835 = c[0]; 
return Value(less(get(b_24835, NM(450), SITE(27398)), Value(400.0), 1));
}
// function 82546
Value w2637(const Call& c) { (void)c;   const Value st6_22015 = c.fn->held_()[0]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22013 = c.fn->held_()[9]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22014 = c.fn->held_()[11]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_24845 = c[0]; 
return made(SHAPE(436), {Value((num(get(b_24845, NM(450), SITE(27423))) * 0.985)), Value(function(w2638, "draw", 0, {b_24845, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))});
}
// top3 85136
Value f2664(Value i_24996, Box* X0_22148, double dX_22147, Value A3_22153, Box* seaNow_22138, Value world_22014, Box* PX_22048, Box* PY_22049, Value P15_22151, Value V5_22152, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double X_24997 = num(add(X0_22148->v, Value((num(i_24996) * dX_22147)))); Value z_24998 = ({ Value t43487 = element(A3_22153, i_24996); add(t43487, Value((truthy(seaNow_22138->v) ? (4.2 + (1.2 * num(({ const Value t43486[] = {get(world_22014, NM(492), SITE(27467)), Value(645.0), Value((X_24997 / 9.0))}; call(G.noise_269, undefined, t43486, uint32_t(3)); })))) : 5.0))); });
return listed({f2571(Value(X_24997), z_24998, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(Value(({ Value t43489 = element(P15_22151, i_24996); (num(t43489) - ({ Value t43488 = element(V5_22152, i_24996); (num(t43488) * (less(element(V5_22152, i_24996), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_24998, yh_22045, H0_22042, f3_22033, dz_22025))});
}
// y 91642
Value f2834(Value X_26026, Value zz_26027, Value K2_26001, Value land2_26009) { 
return ({ const Value t45565 = K2_26001; ({ const Value t45566[] = {(less(zz_26027, Value(60.0), 0) ? ({ const Value t45567 = get(K2_26001, NM(500), SITE(28873)); ({ const Value t45568[] = {X_26026}; invoke(t45567, NM(42), SITE(28874), t45568, uint32_t(1)); }); }) : ({ const Value t45569 = land2_26009; ({ const Value t45570[] = {X_26026, zz_26027}; invoke(t45569, NM(81), SITE(28875), t45570, uint32_t(2)); }); })), zz_26027}; invoke(t45565, NM(593), SITE(28876), t45566, uint32_t(2)); }); });
}
// function 92066
Value w2879(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26350 = c.fn->held_()[0]; const Value H7_26351 = c.fn->held_()[1]; const double s2_26352 = num(c.fn->held_()[2]);  Value K3_26358 = c[0]; Value P16_26359 = c[1]; 
Value L5_26360 = get(K3_26358, NM(207), SITE(29215)); Value c2_26361 = get(K3_26358, NM(186), SITE(29216)); double a3_26362 = (num(W9_26350) * 0.1); double w2_26363 = (num(W9_26350) * 0.56); double b_26364 = 3.0; double h4_26365 = (num(H7_26351) - 1.0); Value C7_26366 = ({ const Value t46115[] = {K3_26358, Value(Jmod(s2_26352, 13.0)), Value(9.0)}; call(G.hue2_2912, undefined, t46115, uint32_t(3)); }); Value D11_26367 = ({ const Value t46116[] = {K3_26358, Value(Jmod((s2_26352 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2912, undefined, t46116, uint32_t(3)); }); double lum2_26368 = (0.3 + (0.7 * num(get(L5_26360, NM(65), SITE(29217)))));
(void)({ const Value t46117 = P16_26359; ({ const Value t46118[] = {Value(a3_26362), Value(b_26364), Value(w2_26363), Value(h4_26365), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46117, NM(476), SITE(29218), t46118, uint32_t(5)); }); });
(void)({ const Value t46119 = c2_26361; invoke(t46119, NM(35), SITE(29219), nullptr, uint32_t(0)); });
(void)({ const Value t46120 = P16_26359; ({ const Value t46121[] = {listed({listed({Value((a3_26362 + 0.4)), Value((b_26364 + 0.4))}), listed({Value(((a3_26362 + w2_26363) - 0.4)), Value((b_26364 + 0.4))}), listed({Value(((a3_26362 + w2_26363) - 0.4)), Value(((b_26364 + h4_26365) - 0.4))}), listed({Value((a3_26362 + 0.4)), Value(((b_26364 + h4_26365) - 0.4))})})}; invoke(t46120, NM(314), SITE(29220), t46121, uint32_t(1)); }); });
(void)({ const Value t46122 = c2_26361; invoke(t46122, NM(121), SITE(29221), nullptr, uint32_t(0)); });
{ double e_26369 = 0.0;
for (; (e_26369 < 5.0); (e_26369 = (e_26369 + 1.0))) {
{
double u_26370 = (0.5 + (0.5 * std::sin(({ double t46125 = (({ Value t46124 = get(K3_26358, NM(502), SITE(29222)); (num(t46124) * (0.23 + (0.05 * e_26369))); }) + s2_26352); (t46125 + (e_26369 * 1.9)); })))); double v_26371 = (0.5 + (0.5 * std::sin((({ double t46126 = (num(get(K3_26358, NM(502), SITE(29223))) * 0.19); (t46126 + (e_26369 * 2.3)); }) + s2_26352)))); double R6_26372 = (h4_26365 * (0.5 + (0.16 * e_26369))); Value g_26373 = ({ const Value t46127 = c2_26361; ({ const Value t46128[] = {({ const Value t46129 = P16_26359; ({ const Value t46130[] = {Value((a3_26362 + (w2_26363 * u_26370)))}; invoke(t46129, NM(477), SITE(29224), t46130, uint32_t(1)); }); }), ({ const Value t46131 = P16_26359; ({ const Value t46132[] = {Value((b_26364 + (h4_26365 * v_26371)))}; invoke(t46131, NM(560), SITE(29225), t46132, uint32_t(1)); }); }), Value(0.0), ({ const Value t46133 = P16_26359; ({ const Value t46134[] = {Value((a3_26362 + (w2_26363 * u_26370)))}; invoke(t46133, NM(477), SITE(29226), t46134, uint32_t(1)); }); }), ({ const Value t46135 = P16_26359; ({ const Value t46136[] = {Value((b_26364 + (h4_26365 * v_26371)))}; invoke(t46135, NM(560), SITE(29227), t46136, uint32_t(1)); }); }), Value((R6_26372 * num(get(P16_26359, NM(302), SITE(29228)))))}; invoke(t46127, NM(44), SITE(29229), t46128, uint32_t(6)); }); });
(void)({ const Value t46137 = g_26373; ({ const Value t46138[] = {Value(0.0), ({ const Value t46139 = K3_26358; ({ const Value t46140[] = {(truthy(double(i32(e_26369) & i32(1.0))) ? C7_26366 : D11_26367), Value((0.8 * lum2_26368))}; invoke(t46139, NM(555), SITE(29230), t46140, uint32_t(2)); }); })}; invoke(t46137, NM(45), SITE(29231), t46138, uint32_t(2)); }); });
(void)({ const Value t46141 = g_26373; ({ const Value t46142[] = {Value(1.0), ({ const Value t46143 = K3_26358; ({ const Value t46144[] = {(truthy(double(i32(e_26369) & i32(1.0))) ? C7_26366 : D11_26367), Value(0.0)}; invoke(t46143, NM(555), SITE(29232), t46144, uint32_t(2)); }); })}; invoke(t46141, NM(45), SITE(29233), t46142, uint32_t(2)); }); });
(void)({ const Value t46145 = g_26373; set(c2_26361, NM(27), t46145, SITE(29234)); t46145; });
(void)({ const Value t46146 = c2_26361; ({ const Value t46147[] = {({ const Value t46148 = P16_26359; ({ const Value t46149[] = {Value(a3_26362)}; invoke(t46148, NM(477), SITE(29235), t46149, uint32_t(1)); }); }), ({ const Value t46150 = P16_26359; ({ const Value t46151[] = {Value((b_26364 + h4_26365))}; invoke(t46150, NM(560), SITE(29236), t46151, uint32_t(1)); }); }), Value((w2_26363 * num(get(P16_26359, NM(302), SITE(29237))))), Value((h4_26365 * num(get(P16_26359, NM(302), SITE(29238)))))}; invoke(t46146, NM(46), SITE(29239), t46147, uint32_t(4)); }); });
}
} }
(void)({ const Value t46152 = P16_26359; ({ const Value t46153[] = {element(listed({TX(2113), TX(2114), TX(2115), TX(2116), TX(2117), TX(2118)}), Jmod(s2_26352, 6.0)), Value((a3_26362 + (w2_26363 / 2.0))), Value((b_26364 + (h4_26365 * 0.34))), Value(Jmin((h4_26365 * 0.44), (w2_26363 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46152, NM(39), SITE(29240), t46153, uint32_t(7)); }); });
(void)({ const Value t46154 = c2_26361; invoke(t46154, NM(40), SITE(29241), nullptr, uint32_t(0)); });
if (less(get(L5_26360, NM(65), SITE(29242)), Value(0.02), 1)) {
(void)({ const Value t46155[] = {K3_26358, ({ const Value t46156 = P16_26359; ({ const Value t46157[] = {Value((a3_26362 + (w2_26363 / 2.0)))}; invoke(t46156, NM(477), SITE(29243), t46157, uint32_t(1)); }); }), ({ const Value t46158 = P16_26359; ({ const Value t46159[] = {Value((b_26364 + (h4_26365 / 2.0)))}; invoke(t46158, NM(560), SITE(29244), t46159, uint32_t(1)); }); }), Value(((w2_26363 * 0.8) * num(get(P16_26359, NM(302), SITE(29245))))), C7_26366, Value((0.2 * num(get(L5_26360, NM(65), SITE(29246)))))}; call(G.glow2_2826, undefined, t46155, uint32_t(6)); });
}
return undefined;
}
// function 94821
Value w2927(const Call& c) { (void)c;   const Value x_26691 = c.fn->held_()[0]; const double d_26693 = num(c.fn->held_()[1]); const double y_26692 = num(c.fn->held_()[2]);  const Value t46924 = listOf(c[0]); Value a2_26698 = element(t46924, 0.0); Value b_26699 = element(t46924, 1.0); 
return listed({add(x_26691, Value((num(a2_26698) * d_26693))), add(Value(y_26692), b_26699)});
}
// jag 99497
double f3021(double q2_27324, Value K2_27267, Value n3_27268, Value i0_27270) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48428[] = {get(get(K2_27267, NM(500), SITE(30558)), NM(492), SITE(30559)), add(Value(1810.0), n3_27268), add(i0_27270, Value(q2_27324))}; call(G.hash_268, undefined, t48428, uint32_t(3)); }))));
}
// grav 99584
bool f3030(Value X_27410, Value world_27400, Value K2_27387) { 
Value q2_27411 = ({ const Value t48574 = world_27400; ({ const Value t48575[] = {X_27410, get(get(K2_27387, NM(268), SITE(30685)), NM(174), SITE(30686))}; invoke(t48574, NM(81), SITE(30687), t48575, uint32_t(2)); }); });
return equal(get(q2_27411, NM(749), SITE(30688)), TX(641));
}
// function 101257
Value w3103(const Call& c) { (void)c;     Value q2_27992 = c[0]; 
return element(q2_27992, 1.0);
}
// b 103344
Value f3155(double y02_28461, double y12_28462, double k_28463, Value P15_28443, double a2_28444, double w_28455, Value h4_28445, Value body3_28454, bool fine2_28450) { 
return ({ const Value t50770 = P15_28443; ({ const Value t50771[] = {listed({listed({Value((a2_28444 - (w_28455 * k_28463))), Value((num(h4_28445) * y02_28461))}), listed({Value((a2_28444 - (w_28455 * k_28463))), Value((num(h4_28445) * y12_28462))}), listed({Value((a2_28444 + (w_28455 * k_28463))), Value((num(h4_28445) * y12_28462))}), listed({Value((a2_28444 + (w_28455 * k_28463))), Value((num(h4_28445) * y02_28461))})}), body3_28454, Value(fine2_28450)}; invoke(t50770, NM(562), SITE(31961), t50771, uint32_t(3)); }); });
}
// done2 109499
Value f3273(Box* l_29539, Value c2_29520, Value PX_29524, double z1_29532, Value PY_29525, double z0_29533, Value css12_29521, Value mixc18_29522, Value water5_29540, Value L5_29523, Value K2_29519, Value world_29526) { 
if (less(lengthOf(l_29539->v, SITE(33198)), Value(2.0), 0)) {
{
(void)(l_29539->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53036 = c2_29520; invoke(t53036, NM(119), SITE(33199), nullptr, uint32_t(0)); });
(void)({ const Value t53037 = l_29539->v; ({ const Value t53038[] = {Value(function(w3274, "", 2, {c2_29520, PX_29524, Value(z1_29532), PY_29525, K2_29519, world_29526}, 2))}; invoke(t53037, NM(21), SITE(33200), t53038, uint32_t(1)); }); });
for (Walk t53039(({ const Value t53041 = ({ const Value t53040 = l_29539->v; invoke(t53040, NM(74), SITE(33201), nullptr, uint32_t(0)); }); invoke(t53041, NM(59), SITE(33202), nullptr, uint32_t(0)); })); t53039.next();) { Value X_29548 = t53039.now();
(void)({ const Value t53042 = c2_29520; ({ const Value t53043[] = {({ const Value t53044[] = {X_29548, Value(z0_29533)}; call(PX_29524, undefined, t53044, uint32_t(2)); }), add(({ const Value t53045[] = {f3271(X_29548, K2_29519, world_29526), Value(z0_29533)}; call(PY_29525, undefined, t53045, uint32_t(2)); }), Value(1.0))}; invoke(t53042, NM(276), SITE(33203), t53043, uint32_t(2)); }); });
}
(void)({ const Value t53046 = c2_29520; invoke(t53046, NM(277), SITE(33204), nullptr, uint32_t(0)); });
Value y02_29544 = ({ const Value t53047[] = {f3271(element(l_29539->v, 0.0), K2_29519, world_29526), Value(z1_29532)}; call(PY_29525, undefined, t53047, uint32_t(2)); }); Value g_29545 = ({ const Value t53048 = c2_29520; ({ const Value t53049[] = {Value(0.0), y02_29544, Value(0.0), ({ const Value t53050[] = {f3271(element(l_29539->v, 0.0), K2_29519, world_29526), Value(z0_29533)}; call(PY_29525, undefined, t53050, uint32_t(2)); })}; invoke(t53048, NM(301), SITE(33205), t53049, uint32_t(4)); }); });
(void)({ const Value t53051 = g_29545; ({ const Value t53052[] = {Value(0.0), ({ const Value t53053[] = {({ const Value t53054[] = {water5_29540, get(L5_29523, NM(104), SITE(33206)), Value(0.62)}; call(mixc18_29522, undefined, t53054, uint32_t(3)); })}; call(css12_29521, undefined, t53053, uint32_t(1)); })}; invoke(t53051, NM(45), SITE(33207), t53052, uint32_t(2)); }); });
(void)({ const Value t53055 = g_29545; ({ const Value t53056[] = {Value(0.35), ({ const Value t53057[] = {({ const Value t53058[] = {water5_29540, get(L5_29523, NM(104), SITE(33208)), Value(0.3)}; call(mixc18_29522, undefined, t53058, uint32_t(3)); })}; call(css12_29521, undefined, t53057, uint32_t(1)); })}; invoke(t53055, NM(45), SITE(33209), t53056, uint32_t(2)); }); });
(void)({ const Value t53059 = g_29545; ({ const Value t53060[] = {Value(1.0), ({ const Value t53061[] = {({ const Value t53062[] = {water5_29540, get(L5_29523, NM(104), SITE(33210)), Value(0.42)}; call(mixc18_29522, undefined, t53062, uint32_t(3)); })}; call(css12_29521, undefined, t53061, uint32_t(1)); })}; invoke(t53059, NM(45), SITE(33211), t53060, uint32_t(2)); }); });
(void)({ const Value t53063 = g_29545; set(c2_29520, NM(27), t53063, SITE(33212)); t53063; });
(void)({ const Value t53064 = c2_29520; invoke(t53064, NM(204), SITE(33213), nullptr, uint32_t(0)); });
(void)({ const Value t53066 = ({ const Value t53065[] = {get(K2_29519, NM(49), SITE(33214)), Value(0.45)}; call(css12_29521, undefined, t53065, uint32_t(2)); }); set(c2_29520, NM(289), t53066, SITE(33215)); t53066; });
(void)({ const double t53067 = 0.8; set(c2_29520, NM(290), Value(t53067), SITE(33216)); t53067; });
(void)({ const Value t53068 = c2_29520; invoke(t53068, NM(291), SITE(33217), nullptr, uint32_t(0)); });
(void)(l_29539->v = Value(array()));
return undefined;
}
// r4 109544
Value f3276(double e_29588, Value world_29574, Value n3_29561, Box* i_29581) { Globals& G = *now_; 
return ({ const Value t53138[] = {get(world_29574, NM(492), SITE(33265)), Value(((1700.0 + e_29588) + (num(n3_29561) * 11.0))), i_29581->v}; call(G.hash_268, undefined, t53138, uint32_t(3)); });
}
// function 111203
Value w3294(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29745 = c.fn->held_()[0]; const double id_29749 = num(c.fn->held_()[1]); const Value L5_29748 = c.fn->held_()[2]; const Value z_29746 = c.fn->held_()[3]; const Value K2_29744 = c.fn->held_()[4];  Value c2_29767 = c[0]; Value dim15_29768 = c[1]; Value put7_29769 = c[2]; 
if (equal(get(o_29745, NM(152), SITE(33467)), TX(2244))) {
(void)({ const Value t53449[] = {G.SWOOSH_3465, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29749, 3.0)), Value(false)}; call(put7_29769, undefined, t53449, uint32_t(3)); });
} else {
if (equal(get(o_29745, NM(152), SITE(33468)), TX(1162))) {
{
(void)({ const Value t53450[] = {G.CONE_3467, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29769, undefined, t53450, uint32_t(2)); });
(void)({ const Value t53451 = c2_29767; invoke(t53451, NM(119), SITE(33469), nullptr, uint32_t(0)); });
(void)({ const Value t53452 = c2_29767; ({ const Value t53453[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3409)}; invoke(t53452, NM(275), SITE(33470), t53453, uint32_t(5)); }); });
(void)({ const Value t53455 = ({ const Value t53454[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29768, undefined, t53454, uint32_t(1)); }); set(c2_29767, NM(27), t53455, SITE(33471)); t53455; });
(void)({ const Value t53456 = c2_29767; invoke(t53456, NM(204), SITE(33472), nullptr, uint32_t(0)); });
(void)({ const Value t53457 = c2_29767; invoke(t53457, NM(291), SITE(33473), nullptr, uint32_t(0)); });
(void)({ const Value t53458[] = {G.AWNING_3466, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29769, undefined, t53458, uint32_t(2)); });
}
}
}
if ((less(get(L5_29748, NM(65), SITE(33474)), Value(0.01), 1) && equal(get(o_29745, NM(152), SITE(33475)), TX(2245)))) {
{
double px3_29770 = ({ double t53459 = (1.6 * num(add(z_29746, get(K2_29744, NM(587), SITE(33476))))); (t53459 / num(get(K2_29744, NM(116), SITE(33477)))); });
(void)({ const Value t53462 = ({ const Value t53460 = K2_29744; ({ const Value t53461[] = {G.WARM18_3411, Value((0.9 * num(get(L5_29748, NM(65), SITE(33478)))))}; invoke(t53460, NM(555), SITE(33479), t53461, uint32_t(2)); }); }); set(c2_29767, NM(27), t53462, SITE(33480)); t53462; });
{ double x_29771 = (-4.0);
for (; (x_29771 <= 4.0); (void)(x_29771 = (x_29771 + 0.8))) {
(void)({ const Value t53464 = c2_29767; ({ const Value t53465[] = {Value(x_29771), Value(2.62), Value(px3_29770), Value(px3_29770)}; invoke(t53464, NM(46), SITE(33481), t53465, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// deco 111224
bool f3296(double X_29791, Value world_29773) { 
return equal(get(({ const Value t53479 = world_29773; ({ const Value t53480[] = {Value(X_29791), Value(12.0)}; invoke(t53479, NM(81), SITE(33515), t53480, uint32_t(2)); }); }), NM(650), SITE(33516)), TX(2246));
}
// done2 111739
Value f3324(Box* l_30021, Value c2_30002, Value PX_30006, double z1_30014, Value PY_30007, Value K2_30001, double z0_30015, Value css12_30003, Value mixc18_30004, Value L5_30005, Value sky3_30020) { Globals& G = *now_; 
if (less(lengthOf(l_30021->v, SITE(33754)), Value(2.0), 0)) {
{
(void)(l_30021->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53948 = c2_30002; invoke(t53948, NM(119), SITE(33755), nullptr, uint32_t(0)); });
(void)({ const Value t53949 = l_30021->v; ({ const Value t53950[] = {Value(function(w3325, "", 2, {c2_30002, PX_30006, Value(z1_30014), PY_30007, K2_30001}, 2))}; invoke(t53949, NM(21), SITE(33756), t53950, uint32_t(1)); }); });
for (Walk t53951(({ const Value t53953 = ({ const Value t53952 = l_30021->v; invoke(t53952, NM(74), SITE(33757), nullptr, uint32_t(0)); }); invoke(t53953, NM(59), SITE(33758), nullptr, uint32_t(0)); })); t53951.next();) { Value X_30027 = t53951.now();
(void)({ const Value t53954 = c2_30002; ({ const Value t53955[] = {({ const Value t53956[] = {X_30027, Value(z0_30015)}; call(PX_30006, undefined, t53956, uint32_t(2)); }), add(({ const Value t53957[] = {({ const Value t53958[] = {K2_30001, X_30027}; call(G.levOf_3513, undefined, t53958, uint32_t(2)); }), Value(z0_30015)}; call(PY_30007, undefined, t53957, uint32_t(2)); }), Value(1.0))}; invoke(t53954, NM(276), SITE(33759), t53955, uint32_t(2)); }); });
}
(void)({ const Value t53959 = c2_30002; invoke(t53959, NM(277), SITE(33760), nullptr, uint32_t(0)); });
Value g_30024 = ({ const Value t53960 = c2_30002; ({ const Value t53961[] = {Value(0.0), ({ const Value t53962[] = {({ const Value t53963[] = {K2_30001, element(l_30021->v, 0.0)}; call(G.levOf_3513, undefined, t53963, uint32_t(2)); }), Value(z1_30014)}; call(PY_30007, undefined, t53962, uint32_t(2)); }), Value(0.0), ({ const Value t53964[] = {({ const Value t53965[] = {K2_30001, element(l_30021->v, 0.0)}; call(G.levOf_3513, undefined, t53965, uint32_t(2)); }), Value(z0_30015)}; call(PY_30007, undefined, t53964, uint32_t(2)); })}; invoke(t53960, NM(301), SITE(33761), t53961, uint32_t(4)); }); });
(void)({ const Value t53966 = g_30024; ({ const Value t53967[] = {Value(0.0), ({ const Value t53968[] = {({ const Value t53969[] = {({ const Value t53970[] = {({ const Value t53971 = L5_30005; ({ const Value t53972[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t53971, NM(193), SITE(33762), t53972, uint32_t(1)); }); }), sky3_30020, Value(0.24)}; call(mixc18_30004, undefined, t53970, uint32_t(3)); }), get(L5_30005, NM(104), SITE(33763)), Value(0.25)}; call(mixc18_30004, undefined, t53969, uint32_t(3)); })}; call(css12_30003, undefined, t53968, uint32_t(1)); })}; invoke(t53966, NM(45), SITE(33764), t53967, uint32_t(2)); }); });
(void)({ const Value t53973 = g_30024; ({ const Value t53974[] = {Value(0.3), ({ const Value t53975[] = {({ const Value t53976[] = {({ const Value t53977 = L5_30005; ({ const Value t53978[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t53977, NM(193), SITE(33765), t53978, uint32_t(1)); }); }), sky3_30020, Value(0.16)}; call(mixc18_30004, undefined, t53976, uint32_t(3)); })}; call(css12_30003, undefined, t53975, uint32_t(1)); })}; invoke(t53973, NM(45), SITE(33766), t53974, uint32_t(2)); }); });
(void)({ const Value t53979 = g_30024; ({ const Value t53980[] = {Value(1.0), ({ const Value t53981[] = {({ const Value t53982[] = {({ const Value t53983 = L5_30005; ({ const Value t53984[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t53983, NM(193), SITE(33767), t53984, uint32_t(1)); }); }), sky3_30020, Value(0.12)}; call(mixc18_30004, undefined, t53982, uint32_t(3)); })}; call(css12_30003, undefined, t53981, uint32_t(1)); })}; invoke(t53979, NM(45), SITE(33768), t53980, uint32_t(2)); }); });
(void)({ const Value t53985 = g_30024; set(c2_30002, NM(27), t53985, SITE(33769)); t53985; });
(void)({ const Value t53986 = c2_30002; invoke(t53986, NM(204), SITE(33770), nullptr, uint32_t(0)); });
(void)(l_30021->v = Value(array()));
return undefined;
}
// mirror7 116777
Value f3419(Value K2_30816, Value Q6_30817, Value D11_30818, double X_30819, Value z_30820, Value o_30821) { 
Value g_30822 = ({ const Value t55928 = Q6_30817; ({ const Value t55929[] = {Value(X_30819)}; invoke(t55928, NM(640), SITE(34901), t55929, uint32_t(1)); }); }); double w_30823 = (num(g_30822) - num(get(o_30821, NM(397), SITE(34902))));
(void)({ Value t55931 = ({ Obj* t55930 = object(1); copyInto(t55930, D11_30818); Value{t55930}; }); double t55932 = ((2.0 * w_30823) - num(g_30822)); f3414(K2_30816, Q6_30817, t55931, Value(X_30819), z_30820, Value(t55932), made(SHAPE(551), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// function 117771
Value w3533(const Call& c) { Globals& G = *now_; (void)c;   const double w_31494 = num(c.fn->held_()[0]); const double h4_31495 = num(c.fn->held_()[1]); const double sd_31493 = num(c.fn->held_()[2]);  Value B14_31497 = c[0]; 
return ({ const Value t57578 = G.TOWER2_3641; ({ const Value t57579[] = {B14_31497, Value(w_31494), Value(h4_31495), Value(sd_31493)}; invoke(t57578, NM(574), SITE(35872), t57579, uint32_t(4)); }); });
}
// want 118221
bool f3577(Value p_31836, Value pass2_31797, Value K2_31795, double Zc_31806, Value G22_31805) { 
return (equal(pass2_31797, TX(272)) ? (!f3572(p_31836, K2_31795, Zc_31806, G22_31805) && less(element(p_31836, 1.0), Value(36.0), 1)) : (equal(pass2_31797, TX(132)) ? (f3572(p_31836, K2_31795, Zc_31806, G22_31805) && less(element(p_31836, 1.0), Value(36.0), 1)) : less(element(p_31836, 1.0), Value(36.0), 2)));
}
// function 118419
Value w3610(const Call& c) { Globals& G = *now_; (void)c;     Value x_31991 = c[0]; Value e_31992 = c[1]; 
return ({ const Value t58756[] = {Value(std::tan(({ Value t58758 = ({ const Value t58757[] = {e_31992, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58757, uint32_t(3)); }); (num(t58758) * G.RAD9_3727); })))}; call(G.space_3731, undefined, t58756, uint32_t(1)); });
}
// G22 119207
Value f3643(Value X2_32368, Value K2_32355) { 
return ({ const Value t59470 = get(K2_32355, NM(500), SITE(37093)); ({ const Value t59471[] = {X2_32368}; invoke(t59470, NM(42), SITE(37094), t59471, uint32_t(1)); }); });
}
// locks 119321
Value f3649(Value K2_32431) { Globals& G = *now_; 
Value out10_32432 = Value(array()); const Value t59631 = K2_32431; needObject(t59631); Value X0_32433 = get(t59631, NM(498), SITE(37174)); Value X1_32434 = get(t59631, NM(499), SITE(37175));
for (Walk t59632(({ const Value t59633[] = {K2_32431}; call(G.seen2_3761, undefined, t59633, uint32_t(1)); })); t59632.next();) { Value q2_32435 = t59632.now();
{
Value S44_32436 = ({ const Value t59634[] = {get(K2_32431, NM(500), SITE(37176)), q2_32435}; call(G.lockState_3597, undefined, t59634, uint32_t(2)); });
{ Box* k_32437 = box(Value(0.0));
for (bool t59635 = false;; t59635 = true) { if (t59635) { k_32437 = box(k_32437->v); (k_32437->v = Value((num(k_32437->v) + 1.0)));
 } if (!({ Value t59636 = k_32437->v; less(t59636, lengthOf(get(q2_32435, NM(1710), SITE(37177)), SITE(37178)), 0); })) break;
{
Value X_32438 = ({ Value t59637 = get(q2_32435, NM(1710), SITE(37179)); element(t59637, k_32437->v); });
if ((less(X_32438, Value((num(X0_32433) - 4.0)), 0) || less(X_32438, add(X1_32434, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59638 = out10_32432; ({ const Value t59639[] = {listed({Value(99.0), Value(function(w3650, "", 0, {K2_32431, q2_32435, X_32438}, 2))})}; invoke(t59638, NM(2), SITE(37180), t59639, uint32_t(1)); }); });
if (less(({ Value t59640 = get(S44_32436, NM(171), SITE(37181)); element(t59640, k_32437->v); }), Value(0.999), 0)) {
(void)({ const Value t59641 = out10_32432; ({ const Value t59642[] = {listed({Value((({ Value t59647 = ({ const Value t59643 = K2_32431; ({ const Value t59644[] = {X_32438, Value(33.0)}; invoke(t59643, NM(592), SITE(37182), t59644, uint32_t(2)); }); }); less(t59647, ({ const Value t59645 = K2_32431; ({ const Value t59646[] = {get(K2_32431, NM(1062), SITE(37183)), Value(33.0)}; invoke(t59645, NM(592), SITE(37184), t59646, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3651, "", 0, {K2_32431, q2_32435, S44_32436, Value(reinterpret_cast<uint64_t>(k_32437), 0)}, 2))})}; invoke(t59641, NM(2), SITE(37185), t59642, uint32_t(1)); }); });
}
if (less(({ Value t59648 = get(S44_32436, NM(171), SITE(37186)); element(t59648, k_32437->v); }), Value(0.999), 0)) {
(void)({ const Value t59649 = out10_32432; ({ const Value t59650[] = {listed({add(G.Z0_3747, Value(0.1)), Value(function(w3652, "", 0, {K2_32431, q2_32435, S44_32436, Value(reinterpret_cast<uint64_t>(k_32437), 0)}, 2))})}; invoke(t59649, NM(2), SITE(37187), t59650, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59651 = out10_32432; ({ const Value t59652[] = {listed({Value(99.0), Value(function(w3653, "", 0, {K2_32431, q2_32435}, 2))})}; invoke(t59651, NM(2), SITE(37188), t59652, uint32_t(1)); }); });
{ double i_32439 = 0.0;
for (; ({ double t59654 = i_32439; less(Value(t59654), get(q2_32435, NM(1711), SITE(37189)), 0); }); (i_32439 = (i_32439 + 1.0))) {
for (Walk t59655(f3663(q2_32435, i_32439)); t59655.next();) { Value w_32440 = t59655.now();
if ((({ Value t59656 = get(w_32440, NM(477), SITE(37190)); less(t59656, Value((num(X0_32433) - 2.0)), 1); }) && ({ Value t59657 = get(w_32440, NM(477), SITE(37191)); less(t59657, add(X1_32434, Value(2.0)), 0); }))) {
(void)({ const Value t59658 = out10_32432; ({ const Value t59659[] = {listed({get(w_32440, NM(493), SITE(37192)), Value(function(w3654, "", 0, {K2_32431, w_32440}, 2))})}; invoke(t59658, NM(2), SITE(37193), t59659, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32432;
}
// function 119533
Value w3676(const Call& c) { (void)c;     Value v_32592 = c[0]; 
return Value((num(v_32592) * 0.8));
}
// r4 120638
Value f3707(double n3_32865, Value world_32849, Box* e_32855, Box* i_32861) { Globals& G = *now_; 
return ({ const Value t60605[] = {get(world_32849, NM(492), SITE(37760)), add(add(Value(3400.0), e_32855->v), Value((n3_32865 * 9.0))), i_32861->v}; call(G.hash_268, undefined, t60605, uint32_t(3)); });
}
// function 122454
Value w3771(const Call& c) { (void)c;     Value q2_33351 = c[0]; 
return ({ const Value t61686 = get(q2_33351, NM(1109), SITE(38403)); truthy(t61686) ? t61686 : Value(0.0); });
}
// mist3 122577
Value f3783(Value K2_33419, Value n3_33420, Value z_33421, Value i0_33422, Value N8_33423, Value x02_33424, Value dx_33425, Value SP_33426, Value Y_33427) { Globals& G = *now_; 
const Value t61740 = K2_33419; needObject(t61740); Value c2_33428 = get(t61740, NM(186), SITE(38437)); Value L5_33429 = get(t61740, NM(207), SITE(38438)); Value css12_33430 = get(t61740, NM(555), SITE(38439)); Value mixc18_33431 = get(t61740, NM(556), SITE(38440)); Value here3_33432 = get(t61740, NM(501), SITE(38441)); Value t_33433 = ({ const Value t61741[] = {K2_33419}; call(G.hourOf_3893, undefined, t61741, uint32_t(1)); }); double dawn_33434 = ({ Value t61744 = ({ const Value t61742[] = {t_33433, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61742, uint32_t(3)); }); (num(t61744) * (1.0 - num(({ const Value t61743[] = {t_33433, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61743, uint32_t(3)); })))); }); Value sd_33435 = get(get(K2_33419, NM(500), SITE(38442)), NM(492), SITE(38443)); double G22_33436 = (num(z_33421) * 0.6); Value T6_33437 = ({ const Value t61745 = K2_33419; ({ const Value t61746[] = {add(TX(2390), n3_33420), Value(1.2)}; invoke(t61745, NM(639), SITE(38444), t61746, uint32_t(2)); }); });
(void)({ const Value t61747 = c2_33428; invoke(t61747, NM(35), SITE(38445), nullptr, uint32_t(0)); });
(void)({ const Value t61751 = ({ const Value t61748[] = {({ const Value t61749[] = {get(L5_33429, NM(579), SITE(38446)), ({ const Value t61750[] = {get(L5_33429, NM(49), SITE(38447)), G.WHITE25_3884, Value((0.8 * num(get(L5_33429, NM(576), SITE(38448)))))}; call(mixc18_33431, undefined, t61750, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33429, NM(576), SITE(38449))))))}; call(mixc18_33431, undefined, t61749, uint32_t(3)); })}; call(css12_33430, undefined, t61748, uint32_t(1)); }); set(c2_33428, NM(27), t61751, SITE(38450)); t61751; });
{ Box* i_33438 = box(Value((std::floor((((num(i0_33422) * num(dx_33425)) - num(T6_33437)) / G22_33436)) - 1.0)));
for (bool t61752 = false;; t61752 = true) { if (t61752) { i_33438 = box(i_33438->v); (i_33438->v = Value((num(i_33438->v) + 1.0)));
 } if (!({ Value t61753 = i_33438->v; less(t61753, Value((std::ceil((((num(add(i0_33422, N8_33423)) * num(dx_33425)) - num(T6_33437)) / G22_33436)) + 1.0)), 2); })) break;
{
Value X_33440 = add(Value((num(({ Value t61754 = i_33438->v; add(t61754, f3784(1.0, sd_33435, n3_33420, i_33438)); })) * G22_33436)), T6_33437); double a2_33441 = ({ double t61761 = ({ double t61760 = ({ Value t61758 = ({ const Value t61755 = get(K2_33419, NM(500), SITE(38451)); ({ const Value t61756[] = {X_33440, Value(function(w3785, "", 1, {}, 2))}; invoke(t61755, NM(267), SITE(38452), t61756, uint32_t(2)); }); }); (num(t61758) * ({ double t61757 = ((0.06 + (0.6 * dawn_33434)) + (0.42 * num(get(here3_33432, NM(754), SITE(38453))))); (t61757 + (0.2 * num(get(here3_33432, NM(533), SITE(38454))))); })); }); (t61760 * ({ double t61759 = (0.4 + (0.6 * num(get(L5_33429, NM(576), SITE(38455))))); (t61759 + (0.2 * num(get(L5_33429, NM(606), SITE(38456))))); })); }); (t61761 - (num(f3784(0.0, sd_33435, n3_33420, i_33438)) * 0.5)); });
if ((a2_33441 < 0.04)) {
continue;
}
Value x_33442 = ({ const Value t61762 = K2_33419; ({ const Value t61763[] = {X_33440, z_33421}; invoke(t61762, NM(592), SITE(38457), t61763, uint32_t(2)); }); }); Value j_33443 = ({ const Value t61764[] = {Value(Jround(((num(x_33442) - num(x02_33424)) / num(SP_33426)))), Value(0.0), Value((num(N8_33423) - 1.0))}; call(G.clamp4_264, undefined, t61764, uint32_t(3)); }); double foot8_33444 = ({ Value t61769 = get(K2_33419, NM(591), SITE(38458)); Jmin(num(t61769), num(({ const Value t61765 = K2_33419; ({ const Value t61766[] = {Value((num(({ const Value t61767 = get(K2_33419, NM(500), SITE(38459)); ({ const Value t61768[] = {X_33440}; invoke(t61767, NM(42), SITE(38460), t61768, uint32_t(1)); }); })) - 1.0)), z_33421}; invoke(t61765, NM(593), SITE(38461), t61766, uint32_t(2)); }); }))); }); Value y_33445 = ({ const Value t61770[] = {Value(foot8_33444), element(Y_33427, j_33443), Value((0.15 + (0.4 * num(f3784(2.0, sd_33435, n3_33420, i_33438)))))}; call(G.mix3_265, undefined, t61770, uint32_t(3)); }); double w_33446 = (50.0 + (100.0 * num(f3784(3.0, sd_33435, n3_33420, i_33438)))); double h4_33447 = (4.0 + (6.0 * num(f3784(4.0, sd_33435, n3_33420, i_33438))));
if ((less(x_33442, Value((num(get(get(K2_33419, NM(476), SITE(38462)), NM(7), SITE(38463))) - w_33446)), 0) || less(x_33442, add(get(K2_33419, NM(595), SITE(38464)), Value(w_33446)), 1))) {
continue;
}
for (Walk t61771(listed({Value(1.0), Value(0.7), Value(0.44)})); t61771.next();) { Value q2_33450 = t61771.now();
{
(void)({ const double t61772 = (Jmin(0.5, a2_33441) * 0.4); set(c2_33428, NM(30), Value(t61772), SITE(38465)); t61772; });
(void)({ const Value t61773 = c2_33428; invoke(t61773, NM(119), SITE(38466), nullptr, uint32_t(0)); });
(void)({ const Value t61774 = c2_33428; ({ const Value t61775[] = {Value((num(x_33442) - (w_33446 * num(q2_33450)))), y_33445}; invoke(t61774, NM(326), SITE(38467), t61775, uint32_t(2)); }); });
(void)({ const Value t61776 = c2_33428; ({ const Value t61777[] = {Value((num(x_33442) - ((w_33446 * 0.5) * num(q2_33450)))), Value((num(y_33445) - ((h4_33447 * num(q2_33450)) * 1.3))), add(x_33442, Value(((w_33446 * 0.1) * num(q2_33450)))), Value((num(y_33445) - (h4_33447 * num(q2_33450)))), add(x_33442, Value((w_33446 * num(q2_33450)))), add(y_33445, Value((h4_33447 * 0.15)))}; invoke(t61776, NM(338), SITE(38468), t61777, uint32_t(6)); }); });
(void)({ const Value t61778 = c2_33428; ({ const Value t61779[] = {add(x_33442, Value(((w_33446 * 0.4) * num(q2_33450)))), add(y_33445, Value(((h4_33447 * 0.7) * num(q2_33450)))), Value((num(x_33442) - ((w_33446 * 0.5) * num(q2_33450)))), add(y_33445, Value(((h4_33447 * 0.6) * num(q2_33450)))), Value((num(x_33442) - (w_33446 * num(q2_33450)))), y_33445}; invoke(t61778, NM(338), SITE(38469), t61779, uint32_t(6)); }); });
(void)({ const Value t61780 = c2_33428; invoke(t61780, NM(204), SITE(38470), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t61781 = c2_33428; invoke(t61781, NM(40), SITE(38471), nullptr, uint32_t(0)); });
return undefined;
}
// function 123197
Value w3844(const Call& c) { (void)c;   const Value a2_33867 = c.fn->held_()[0]; const Value w_33868 = c.fn->held_()[1]; const double g_33877 = num(c.fn->held_()[2]);  Value __33885 = c[0]; Value e_33886 = c[1]; 
return listed({listed({({ Value t62845 = add(a2_33867, Value(1.0)); add(t62845, Value(({ double t62844 = (num(e_33886) * (num(w_33868) - 2.0)); (t62844 / Jround((num(w_33868) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t62847 = add(a2_33867, Value(1.0)); add(t62847, Value(({ double t62846 = (num(e_33886) * (num(w_33868) - 2.0)); (t62846 / Jround((num(w_33868) / 3.0))); }))); }), Value((g_33877 - 1.0))})});
}
// villa_ 123361
Value f3857(Value K2_33957, Value P15_33958, Value a2_33959, Value w_33960, Value s2_33961, Value X_33962) { Globals& G = *now_; 
const Value t63065 = K2_33957; needObject(t63065); Value L5_33963 = get(t63065, NM(207), SITE(39099)); Value f3_33964 = ({ const Value t63066[] = {K2_33957}; call(G.near6_3171, undefined, t63066, uint32_t(1)); }); double b_33966 = (num(w_33960) * 0.62); Value ti_33967 = ({ Value t63067 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63067, double(i32((num(f3858(1.0, s2_33961)) * 4.0)) | i32(0.0))); }); Value tile2_33968 = ({ const Value t63068[] = {({ Value t63069 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63069, double(i32((num(f3858(2.0, s2_33961)) * 4.0)) | i32(0.0))); })}; call(f3_33964, undefined, t63068, uint32_t(1)); }); Value x_33969 = ({ Value t63071 = add(a2_33959, Value(0.5)); add(t63071, Value(({ double t63070 = ((num(w_33960) - b_33966) - 1.0); (t63070 * (less(f3858(3.0, s2_33961), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_33970 = 2.9;
(void)({ const Value t63072[] = {K2_33957, P15_33958, X_33962, x_33969, Value(b_33966), Value(5.7), Value(G.FZ_3957), Value(8.0), ({ const Value t63073[] = {({ const Value t63074 = ti_33967; ({ const Value t63075[] = {Value(function(w3859, "", 1, {}, 2))}; invoke(t63074, NM(16), SITE(39100), t63075, uint32_t(1)); }); })}; call(f3_33964, undefined, t63073, uint32_t(1)); })}; call(G.flank2_3965, undefined, t63072, uint32_t(9)); });
(void)({ const Value t63076 = P15_33958; ({ const Value t63077[] = {x_33969, Value(0.0), Value(b_33966), Value(5.7), ({ const Value t63078[] = {ti_33967}; call(f3_33964, undefined, t63078, uint32_t(1)); })}; invoke(t63076, NM(476), SITE(39101), t63077, uint32_t(5)); }); });
(void)({ const Value t63079 = P15_33958; ({ const Value t63080[] = {Value((num(x_33969) - 0.6)), Value((y_33970 - 0.1)), Value((b_33966 + 1.2)), Value(0.2), ({ const Value t63081[] = {({ const Value t63082 = ti_33967; ({ const Value t63083[] = {Value(function(w3860, "", 1, {}, 2))}; invoke(t63082, NM(16), SITE(39102), t63083, uint32_t(1)); }); })}; call(f3_33964, undefined, t63081, uint32_t(1)); })}; invoke(t63079, NM(476), SITE(39103), t63080, uint32_t(5)); }); });
(void)({ const Value t63084 = P15_33958; ({ const Value t63085[] = {listed({listed({Value((num(x_33969) - 0.8)), Value(y_33970)}), listed({Value((num(x_33969) - 0.1)), Value((y_33970 + 0.7))}), listed({add(add(x_33969, Value(b_33966)), Value(0.1)), Value((y_33970 + 0.7))}), listed({add(add(x_33969, Value(b_33966)), Value(0.8)), Value(y_33970)})}), tile2_33968}; invoke(t63084, NM(562), SITE(39104), t63085, uint32_t(2)); }); });
(void)({ const Value t63086[] = {K2_33957, P15_33958, add(x_33969, Value(0.5)), Value(0.2), Value((b_33966 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_33961, made(SHAPE(615), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3911, undefined, t63086, uint32_t(10)); });
(void)({ const Value t63087[] = {K2_33957, P15_33958, add(x_33969, Value(0.5)), Value(3.4), Value((b_33966 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_33961, Value(1.0)), made(SHAPE(615), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3911, undefined, t63087, uint32_t(10)); });
(void)({ const Value t63088 = P15_33958; ({ const Value t63089[] = {add(x_33969, Value((b_33966 * 0.3))), Value((y_33970 + 0.7)), Value((b_33966 * 0.6)), Value(0.8), ({ const Value t63090[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_33964, undefined, t63090, uint32_t(1)); })}; invoke(t63088, NM(476), SITE(39105), t63089, uint32_t(5)); }); });
if (((less(get(get(K2_33957, NM(501), SITE(39106)), NM(489), SITE(39107)), Value(0.05), 0) && less(get(L5_33963, NM(576), SITE(39108)), Value(0.4), 1)) && less(f3858(4.0, s2_33961), Value(0.6), 0))) {
{
(void)({ const Value t63091 = P15_33958; ({ const Value t63092[] = {add(x_33969, Value((b_33966 * 0.36))), Value((y_33970 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63093[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_33964, undefined, t63093, uint32_t(1)); }), Value(false)}; invoke(t63091, NM(476), SITE(39109), t63092, uint32_t(6)); }); });
(void)({ const Value t63094 = P15_33958; ({ const Value t63095[] = {add(add(x_33969, Value((b_33966 * 0.36))), Value(1.6)), Value((y_33970 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63096[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_33964, undefined, t63096, uint32_t(1)); }), Value(false)}; invoke(t63094, NM(476), SITE(39110), t63095, uint32_t(6)); }); });
}
}
(void)({ const Value t63097[] = {K2_33957, P15_33958, add(x_33969, Value((b_33966 / 2.0))), Value(b_33966), Value(5.6), Value(2.1), tile2_33968, made(SHAPE(621), {(less(f3858(5.0, s2_33961), Value(0.6), 0) ? TX(607) : TX(603)), Value(0.8), Value(0.5)})}; call(G.roof4_3913, undefined, t63097, uint32_t(8)); });
Value cx_33971 = (less(f3858(3.0, s2_33961), Value(0.5), 0) ? add(a2_33959, Value(((num(w_33960) - b_33966) / 2.0))) : add(({ Value t63098 = add(a2_33959, Value(b_33966)); add(t63098, Value(((num(w_33960) - b_33966) / 2.0))); }), Value(0.3)));
if (less(f3858(6.0, s2_33961), Value(0.6), 0)) {
{
(void)({ const Value t63099 = K2_33957; ({ const Value t63100[] = {made(SHAPE(562), {(less(f3858(7.0, s2_33961), Value(0.5), 0) ? TX(2437) : TX(2438)), s2_33961, add(X_33962, cx_33971), Value((less(f3858(8.0, s2_33961), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63101 = get(get(get(get(K2_33957, NM(500), SITE(39111)), NM(104), SITE(39112)), NM(827), SITE(39113)), NM(193), SITE(39114)); element(t63101, double(i32((num(f3858(9.0, s2_33961)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3957 - 0.4)), Value(function(w3861, "", 1, {K2_33957}, 2))}; invoke(t63099, NM(1596), SITE(39115), t63100, uint32_t(3)); }); });
(void)({ const Value t63102 = P15_33958; ({ const Value t63103[] = {listed({listed({listed({Value((num(cx_33971) - 1.7)), Value(0.0)}), listed({Value((num(cx_33971) - 1.7)), Value(2.3)}), listed({add(cx_33971, Value(1.9)), Value(2.5)})})}), ({ const Value t63104[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_33964, undefined, t63104, uint32_t(1)); }), Value(1.6)}; invoke(t63102, NM(210), SITE(39116), t63103, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63105[] = {K2_33957, P15_33958, cx_33971, Value(4.6), TX(2439), ({ const Value t63106[] = {s2_33961, Value(6.0)}; call(G.mod2_3958, undefined, t63106, uint32_t(2)); })}; call(G.grow2_3945, undefined, t63105, uint32_t(6)); });
}
Value l_33972 = ({ const Value t63107[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_33964, undefined, t63107, uint32_t(1)); });
(void)({ const Value t63108 = P15_33958; ({ const Value t63109[] = {Value((num(a2_33959) - 0.2)), Value(0.0), Value((num(w_33960) * 0.4)), Value(1.2), l_33972}; invoke(t63108, NM(476), SITE(39117), t63109, uint32_t(5)); }); });
(void)({ const Value t63110 = P15_33958; ({ const Value t63111[] = {listed({listed({listed({Value((num(a2_33959) - 0.2)), Value(0.4)}), listed({Value(({ double t63112 = (num(a2_33959) - 0.2); (t63112 + (num(w_33960) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_33959) - 0.2)), Value(0.8)}), listed({Value(({ double t63113 = (num(a2_33959) - 0.2); (t63113 + (num(w_33960) * 0.4)); })), Value(0.8)})})}), ({ const Value t63114[] = {K2_33957, Value(0.16)}; call(G.shade9_3912, undefined, t63114, uint32_t(2)); }), Value(0.6)}; invoke(t63110, NM(210), SITE(39118), t63111, uint32_t(3)); }); });
{ double e_33977 = 0.0;
for (; (e_33977 < 3.0); (e_33977 = (e_33977 + 1.0))) {
(void)({ const Value t63116 = P15_33958; ({ const Value t63117[] = {({ const Value t63118[] = {Value(({ double t63119 = (num(s2_33961) * 5.0); (t63119 + e_33977); })), ({ Value t63120 = add(a2_33959, Value(0.5)); add(t63120, Value((e_33977 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t63118, uint32_t(7)); }), ({ const Value t63121[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_33964, undefined, t63121, uint32_t(1)); }), Value(false)}; invoke(t63116, NM(562), SITE(39119), t63117, uint32_t(3)); }); });
} }
return undefined;
}
Value w3857(const Call& c) { (void)c;  return Value(f3857(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r4 124012
Value f3930(double n3_34445, double s2_34435) { Globals& G = *now_; 
return ({ const Value t64288[] = {Value(s2_34435), Value(n3_34445), Value(63.0)}; call(G.hash_268, undefined, t64288, uint32_t(3)); });
}
// function 129228
Value w4062(const Call& c) { (void)c;     Value R7_35610 = c[0]; 
return get(R7_35610, NM(479), SITE(41125));
}
// function 129754
Value w4144(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36120 = c[0]; 
return ({ const Value t67992[] = {sc_36082, get(e_36120, NM(1195), SITE(41839))}; call(G.R__4209, undefined, t67992, uint32_t(2)); });
}
// at19 130450
Value f4279(double q2_37091, double k2_37092, Value p_37073, Value v_37084, double y_37087) { 
return listed({({ Value t69489 = ({ Value t69488 = get(p_37073, NM(7), SITE(42885)); add(t69488, element(v_37084, 0.0)); }); add(t69489, Value((num(get(p_37073, NM(126), SITE(42886))) * q2_37091))); }), Value((y_37087 + k2_37092)), Value(({ Value t69491 = ({ Value t69490 = get(p_37073, NM(493), SITE(42887)); add(t69490, element(v_37084, 1.0)); }); (num(t69491) - (num(get(p_37073, NM(186), SITE(42888))) * q2_37091)); }))});
}
// at19 130501
Value f4301(double X_37164, Value d_37165, Value side8_37166, Value sc_37147, Value out10_37149, Value w_37153, Value keep4_37157) { Globals& G = *now_; 
Value p_37167 = ({ const Value t69741 = sc_37147; ({ const Value t69742[] = {Value(X_37164), out10_37149}; invoke(t69741, NM(178), SITE(43121), t69742, uint32_t(2)); }); }); Value o_37168 = add((less(side8_37166, Value(0.0), 0) ? get(p_37167, NM(1784), SITE(43122)) : get(p_37167, NM(1785), SITE(43123))), d_37165); Value h4_37169 = ({ const Value t69743 = sc_37147; ({ const Value t69744[] = {p_37167, side8_37166, o_37168, Value(X_37164)}; invoke(t69743, NM(1264), SITE(43124), t69744, uint32_t(4)); }); }); Value v_37170 = ({ const Value t69745[] = {p_37167, Value((num(side8_37166) * num(o_37168)))}; call(G.lay3_4147, undefined, t69745, uint32_t(2)); }); Value F6_37171 = get(({ const Value t69746 = sc_37147; ({ const Value t69747[] = {Value(X_37164), add(({ const Value t69748[] = {w_37153, Value(X_37164), side8_37166}; call(G.tarAt_1498, undefined, t69748, uint32_t(3)); }), d_37165), h4_37169, side8_37166}; invoke(t69746, NM(1787), SITE(43125), t69747, uint32_t(4)); }); }), NM(586), SITE(43126));
return made(SHAPE(670), {h4_37169, F6_37171, Value(function(w4302, "p", 1, {p_37167, v_37170, out10_37149}, 2)), Value((less(({ const Value t69749 = get(sc_37147, NM(104), SITE(43127)); ({ const Value t69750[] = {Value(X_37164), add(({ const Value t69751[] = {w_37153, Value(X_37164), side8_37166}; call(G.tarAt_1498, undefined, t69751, uint32_t(3)); }), d_37165), side8_37166}; invoke(t69749, NM(599), SITE(43128), t69750, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69752[] = {keep4_37157, Value(X_37164), d_37165, side8_37166}; call(G.held3_4242, undefined, t69752, uint32_t(4)); }))))});
}
// function 134864
Value w4507(const Call& c) { (void)c;     Value x_38788 = c[0]; Value y_38789 = c[1]; 
return Value((num(x_38788) - num(y_38789)));
}
// t 134923
Value f4513(Value x_38859, Value q2_38849) { 
double u_38860 = ({ double t72241 = (num(x_38859) - num(get(q2_38849, NM(124), SITE(44285)))); (t72241 / ({ Value t72240 = get(q2_38849, NM(61), SITE(44286)); (num(t72240) - num(get(q2_38849, NM(124), SITE(44287)))); })); });
return ({ Value t72243 = get(q2_38849, NM(1410), SITE(44288)); add(t72243, Value((({ Value t72242 = get(q2_38849, NM(1413), SITE(44289)); (num(t72242) - num(get(q2_38849, NM(1410), SITE(44290)))); }) * u_38860))); });
}
// P15 135284
Value f4551(Value e_39251, double x_39252, double o_39253, double y_39254, Value a2_39199, Value m3_39203) { 
return ({ const Value t72821[] = {add(add(m3_39203, element(e_39251, 0.0)), Value(x_39252)), add(element(e_39251, 1.0), Value(o_39253)), add(element(e_39251, 2.0), Value(y_39254))}; call(a2_39199, undefined, t72821, uint32_t(3)); });
}
// function 135444
Value w4560(const Call& c) { (void)c;   const Value top3_39373 = c.fn->held_()[0]; const Value o0_39370 = c.fn->held_()[1];  Value s2_39384 = c[0]; Value o_39385 = c[1]; 
return f4559(o_39385, top3_39373, o0_39370);
}
// function 137662
Value w4635(const Call& c) { (void)c;   const Value z_39722 = c.fn->held_()[0]; const double ha_39733 = num(c.fn->held_()[1]); const double hb_39734 = num(c.fn->held_()[2]); const Value a2_39731 = c.fn->held_()[3]; const Value b_39732 = c.fn->held_()[4];  Value v_39744 = c[0]; 
return listed({element(v_39744, 0.0), element(v_39744, 1.0), Value((num(z_39722) - num(f4634(element(v_39744, 0.0), ha_39733, hb_39734, a2_39731, b_39732))))});
}
// function 138211
Value w4727(const Call& c) { (void)c;     Value s2_40282 = c[0]; 
return ({ Value t74780 = get(s2_40282, NM(129), SITE(46372)); add(t74780, get(s2_40282, NM(1074), SITE(46373))); });
}
// body 138246
Value w4733(const Call& c) { (void)c;   const Value lots_40269 = c.fn->held_()[0]; const Value out10_40237 = c.fn->held_()[1]; const Value ex_40266 = c.fn->held_()[2]; const Value eb_40267 = c.fn->held_()[3]; const Value H7_40245 = c.fn->held_()[4]; const Value swim2_40240 = c.fn->held_()[5]; const Value sc_40235 = c.fn->held_()[6]; const Value X_40260 = c.fn->held_()[7]; const Value Z7_40261 = c.fn->held_()[8]; const Value i_40236 = c.fn->held_()[9]; const Value sg_40243 = c.fn->held_()[10]; const double cs2_40252 = num(c.fn->held_()[11]); const double sn_40253 = num(c.fn->held_()[12]);  Value s2_40306 = c[0]; 
Value e_40307 = ({ const Value t74794 = ({ const Value t74792 = lots_40269; ({ const Value t74793[] = {get(s2_40306, NM(1310), SITE(46376))}; invoke(t74792, NM(75), SITE(46377), t74793, uint32_t(1)); }); }); truthy(t74794) ? t74794 : listed({Value(0.0), Value(0.0), f4730(Value(0.0), Value(0.0), swim2_40240, sc_40235, out10_40237, X_40260, ex_40266, eb_40267, Z7_40261, i_40236, sg_40243, cs2_40252, sn_40253)}); }); double y02_40308 = ({ Value t74795 = element(e_40307, 2.0); (num(t74795) - num(get(out10_40237, NM(8), SITE(46378)))); });
return made(SHAPE(708), {Value(function(w4734, "at", 3, {Value(y02_40308), X_40260, ex_40266, eb_40267, Z7_40261}, 2)), ex_40266, eb_40267, get(H7_40245, NM(619), SITE(46379)), Value((truthy(({ const bool t74800 = !equal(swim2_40240, ({ 0.0; undefined; })); t74800 ? Value(t74800) : get(H7_40245, NM(756), SITE(46384)); })) ? 0.0 : (truthy(({ const Value t74799 = ({ const Value t74798 = get(s2_40306, NM(176), SITE(46381)); truthy(t74798) ? t74798 : Value(equal(get(s2_40306, NM(1869), SITE(46382)), TX(2611))); }); truthy(t74799) ? t74799 : Value(equal(get(s2_40306, NM(1869), SITE(46383)), TX(2299))); })) ? 0.0 : ({ double t74797 = (({ Value t74796 = element(e_40307, 2.0); (num(t74796) - num(element(e_40307, 0.0))); }) + 0.35); (t74797 + Jmax(0.0, num(get(s2_40306, NM(368), SITE(46380))))); }))))});
}
// body 138268
Value w4738(const Call& c) { (void)c;   const Value at19_40334 = c.fn->held_()[0]; const Value ex_40332 = c.fn->held_()[1]; const Value eb_40333 = c.fn->held_()[2]; const Value H7_40324 = c.fn->held_()[3];  Value s2_40338 = c[0]; 
return made(SHAPE(708), {at19_40334, ex_40332, eb_40333, get(H7_40324, NM(619), SITE(46395)), Value((truthy(({ const Value t74817 = ({ const Value t74816 = get(s2_40338, NM(176), SITE(46396)); truthy(t74816) ? t74816 : Value(equal(get(s2_40338, NM(1869), SITE(46397)), TX(2611))); }); truthy(t74817) ? t74817 : Value(equal(get(s2_40338, NM(1869), SITE(46398)), TX(2299))); })) ? 0.0 : 8.0))});
}
// function 138376
Value w4761(const Call& c) { (void)c;   const double n3_40452 = num(c.fn->held_()[0]); const double more8_40464 = num(c.fn->held_()[1]); const double cx_40453 = num(c.fn->held_()[2]); const Value at19_40449 = c.fn->held_()[3]; const Value f3_40448 = c.fn->held_()[4]; const double y_40465 = num(c.fn->held_()[5]); const double cb_40454 = num(c.fn->held_()[6]);  Value __40466 = c[0]; Value e_40467 = c[1]; 
double a2_40468 = (((num(e_40467) / n3_40452) * M_PI) * 2.0); double c2_40469 = std::cos(a2_40468); double s2_40470 = std::sin(a2_40468); double w_40471 = ((more8_40464 + (2.6 * std::sin(((a2_40468 * 3.0) + cx_40453)))) + (1.5 * std::sin(((a2_40468 * 7.0) + 1.0))));
return ({ const Value t74946[] = {Value((cx_40453 + ((Jsign(c2_40469) * Jpow(std::fabs(c2_40469), 0.6)) * ((({ Value t74947 = get(f3_40448, NM(322), SITE(46525)); (num(t74947) - num(get(f3_40448, NM(321), SITE(46526)))); }) / 2.0) + w_40471)))), Value(y_40465), Value((cb_40454 + ((Jsign(s2_40470) * Jpow(std::fabs(s2_40470), 0.6)) * ((({ Value t74948 = get(f3_40448, NM(1872), SITE(46527)); (num(t74948) - num(get(f3_40448, NM(1871), SITE(46528)))); }) / 2.0) + w_40471))))}; call(at19_40449, undefined, t74946, uint32_t(3)); });
}
// P15 139146
Value f4797(double a2_40720, double b_40721, double h0_40722, double h1_40723, Value c2_40724, double z_40725, Value K2_40707, Value x_40717, Value e_40718) { if (missing(z_40725)) z_40725 = 0.0; 
return ({ const Value t75558 = K2_40707; ({ const Value t75559[] = {add(x_40717, Value(a2_40720)), add(x_40717, Value(b_40721)), Value(h0_40722), Value(h1_40723), Value((num(e_40718) - z_40725)), c2_40724}; invoke(t75558, NM(621), SITE(47004), t75559, uint32_t(6)); }); });
}
// steam2 139890
Value f4872(Value A3_41187, Value st6_41188) { Globals& G = *now_; 
Value m3_41189 = get(get(A3_41187, NM(4), SITE(47502)), NM(482), SITE(47503)); Value S44_41190 = ({ const Value t76452[] = {get(A3_41187, NM(4), SITE(47504))}; call(G.siteOf_4402, undefined, t76452, uint32_t(1)); });
if ((!equal(get(S44_41190, NM(749), SITE(47505)), TX(913)) || !truthy(get(st6_41188, NM(1015), SITE(47506))))) {
return undefined;
}
if (!equal(get(A3_41187, NM(1917), SITE(47507)), m3_41189)) {
{
(void)({ const Value t76453 = m3_41189; set(A3_41187, NM(1917), t76453, SITE(47508)); t76453; });
(void)({ const Value t76454 = construct(global(NM(679), SITE(47509)), nullptr, uint32_t(0)); set(A3_41187, NM(1918), t76454, SITE(47510)); t76454; });
}
}
double n0_41191 = std::floor(({ double t76456 = (({ Value t76455 = get(st6_41188, NM(103), SITE(47511)); (num(t76455) - num(get(m3_41189, NM(103), SITE(47512)))); }) - 8.0); (t76456 / G.G15_4608); })); Value l_41192 = Value(array()); Value e_41193 = get(A3_41187, NM(287), SITE(47513)); Value L5_41194 = ({ Value t76458; t76458 = ({ const Value t76459 = get(A3_41187, NM(1195), SITE(47514)); if (t76459.none()) goto L76457; get(t76459, NM(207), SITE(47515)); }); L76457: t76458; });
double made5_41196 = 0.0;
{ double n3_41203 = n0_41191;
for (; (n3_41203 < (n0_41191 + 4.0)); (n3_41203 = (n3_41203 + 1.0))) {
for (Walk t76461(listed({Value((-1.0)), Value(1.0)})); t76461.next();) { Value s2_41204 = t76461.now();
{
double k_41205 = ({ double t76462 = (n3_41203 * 2.0); (t76462 + double(less(s2_41204, Value(0.0), 1))); });
Value q2_41206 = ({ const Value t76463 = get(A3_41187, NM(1918), SITE(47516)); ({ const Value t76464[] = {Value(k_41205)}; invoke(t76463, NM(75), SITE(47517), t76464, uint32_t(1)); }); });
if (!truthy(q2_41206)) {
{
if (truthy(({ const double t76465 = made5_41196; made5_41196 = (t76465 + 1.0); t76465; }))) {
continue;
}
(void)({ const Value t76466 = get(A3_41187, NM(1918), SITE(47518)); ({ const Value t76467[] = {Value(k_41205), (q2_41206 = get(({ double t76468 = n3_41203; f4445(S44_41190, Value(t76468), s2_41204, get(m3_41189, NM(1852), SITE(47519)), MISSING); }), NM(1919), SITE(47520)))}; invoke(t76466, NM(76), SITE(47521), t76467, uint32_t(2)); }); });
}
}
for (Walk t76469(q2_41206); t76469.next();) { Value p_41207 = t76469.now();
for (Walk t76470(({ const Value t76472[] = {p_41207, get(st6_41188, NM(502), SITE(47522)), Value(0.0)}; call(G.puffs3_4400, undefined, t76472, uint32_t(3)); })); t76470.next();) { const Value t76471 = listOf(t76470.now()); Value dx_41208 = element(t76471, 0.0); Value y_41209 = element(t76471, 1.0); Value r4_41210 = element(t76471, 2.0); Value a2_41211 = element(t76471, 3.0);
{
Value w_41212 = ({ const Value t76473 = get(A3_41187, NM(1556), SITE(47523)); ({ const Value t76474[] = {add(({ Value t76475 = get(m3_41189, NM(103), SITE(47524)); add(t76475, get(p_41207, NM(477), SITE(47525))); }), dx_41208), (less(s2_41204, Value(0.0), 0) ? Value(({ double t76476 = (G.EL2_4600 - 0.15); (t76476 - num(get(p_41207, NM(550), SITE(47526)))); })) : ({ double t76477 = (G.ER2_4601 + 0.15); add(Value(t76477), get(p_41207, NM(550), SITE(47527))); })), y_41209}; invoke(t76473, NM(1044), SITE(47528), t76474, uint32_t(3)); }); });
(void)({ const Value t76478 = l_41192; ({ const Value t76479[] = {listed({Value(({ Value t76480 = element(w_41212, 0.0); (num(t76480) - num(element(e_41193, 0.0))); })), Value(({ Value t76481 = element(w_41212, 1.0); (num(t76481) - num(element(e_41193, 1.0))); })), Value(({ Value t76482 = element(w_41212, 2.0); (num(t76482) - num(element(e_41193, 2.0))); })), r4_41210, f4873(get(p_41207, NM(186), SITE(47529)), L5_41194), a2_41211})}; invoke(t76478, NM(2), SITE(47530), t76479, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41192, SITE(47531)))) {
return undefined;
}
Value g_41197 = get(get(A3_41187, NM(522), SITE(47532)), NM(127), SITE(47533)); Value X_41198 = get(A3_41187, NM(1591), SITE(47534)); Value b_41199 = ({ const Value t76484 = A3_41187; Value t76483 = get(t76484, NM(1920), SITE(47535)); if (!truthy(t76483)) { t76483 = ({ const Value t76485[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47537)), t76485, uint32_t(1)); }); set(t76484, NM(1920), t76483, SITE(47536)); } t76483; });
double j_41200 = 0.0;
for (Walk t76486(({ const Value t76488 = l_41192; ({ const Value t76489[] = {Value(0.0), Value(160.0)}; invoke(t76488, NM(74), SITE(47538), t76489, uint32_t(2)); }); })); t76486.next();) { const Value t76487 = listOf(t76486.now()); Value x_41213 = element(t76487, 0.0); Value y_41214 = element(t76487, 1.0); Value z_41215 = element(t76487, 2.0); Value r4_41216 = element(t76487, 3.0); Value c2_41217 = element(t76487, 4.0); Value a2_41218 = element(t76487, 5.0);
for (Walk t76490(G.CORNER2_4598); t76490.next();) { const Value t76491 = listOf(t76490.now()); Value u_41219 = element(t76491, 0.0); Value v_41220 = element(t76491, 1.0);
{
(void)({ double t76494 = ({ const double t76492 = j_41200; j_41200 = (t76492 + 1.0); t76492; }); ({ const Value t76493 = add(x_41213, Value(((num(element(X_41198, 0.0)) * num(u_41219)) * num(r4_41216)))); put(b_41199, Value(t76494), t76493); t76493; }); });
(void)({ double t76497 = ({ const double t76495 = j_41200; j_41200 = (t76495 + 1.0); t76495; }); ({ const Value t76496 = add(y_41214, Value((num(v_41220) * num(r4_41216)))); put(b_41199, Value(t76497), t76496); t76496; }); });
(void)({ double t76500 = ({ const double t76498 = j_41200; j_41200 = (t76498 + 1.0); t76498; }); ({ const Value t76499 = add(z_41215, Value(((num(element(X_41198, 2.0)) * num(u_41219)) * num(r4_41216)))); put(b_41199, Value(t76500), t76499); t76499; }); });
(void)({ const Value t76502 = u_41219; put(b_41199, Value(({ const double t76501 = j_41200; j_41200 = (t76501 + 1.0); t76501; })), t76502); t76502; });
(void)({ const Value t76504 = v_41220; put(b_41199, Value(({ const double t76503 = j_41200; j_41200 = (t76503 + 1.0); t76503; })), t76504); t76504; });
(void)({ double t76507 = ({ const double t76505 = j_41200; j_41200 = (t76505 + 1.0); t76505; }); ({ const Value t76506 = element(c2_41217, 0.0); put(b_41199, Value(t76507), t76506); t76506; }); });
(void)({ double t76510 = ({ const double t76508 = j_41200; j_41200 = (t76508 + 1.0); t76508; }); ({ const Value t76509 = element(c2_41217, 1.0); put(b_41199, Value(t76510), t76509); t76509; }); });
(void)({ double t76513 = ({ const double t76511 = j_41200; j_41200 = (t76511 + 1.0); t76511; }); ({ const Value t76512 = element(c2_41217, 2.0); put(b_41199, Value(t76513), t76512); t76512; }); });
(void)({ const Value t76515 = a2_41218; put(b_41199, Value(({ const double t76514 = j_41200; j_41200 = (t76514 + 1.0); t76514; })), t76515); t76515; });
}
}
}
(void)({ const Value t76516 = g_41197; ({ const Value t76517[] = {get(g_41197, NM(1825), SITE(47539))}; invoke(t76516, NM(1826), SITE(47540), t76517, uint32_t(1)); }); });
(void)({ const Value t76518 = g_41197; ({ const Value t76519[] = {Value(false)}; invoke(t76518, NM(1827), SITE(47541), t76519, uint32_t(1)); }); });
(void)({ const Value t76520 = get(A3_41187, NM(522), SITE(47542)); ({ const Value t76521[] = {TX(2575)}; invoke(t76520, NM(839), SITE(47543), t76521, uint32_t(1)); }); });
(void)({ const Value t76522 = g_41197; ({ const Value t76523[] = {element(get(get(get(get(get(A3_41187, NM(522), SITE(47544)), NM(124), SITE(47545)), NM(211), SITE(47546)), NM(125), SITE(47547)), NM(81), SITE(47548)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76522, NM(1828), SITE(47549), t76523, uint32_t(4)); }); });
(void)({ const Value t76524 = get(A3_41187, NM(522), SITE(47550)); ({ const Value t76525[] = {TX(2575), b_41199, Value(j_41200)}; invoke(t76524, NM(1015), SITE(47551), t76525, uint32_t(3)); }); });
(void)({ const Value t76526 = g_41197; ({ const Value t76527[] = {Value(true)}; invoke(t76526, NM(1827), SITE(47552), t76527, uint32_t(1)); }); });
return undefined;
}
Value w4872(const Call& c) { (void)c;  return Value(f4872(c[0], c[1])); }
// function 139942
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41227 = num(c.fn->held_()[0]); const Value i_41234 = c.fn->held_()[1]; const Value A3_41221 = c.fn->held_()[2]; const Value m3_41223 = c.fn->held_()[3]; const Value e_41226 = c.fn->held_()[4];  const Value t76567 = listOf(c[0]); Value u_41237 = element(t76567, 0.0); Value v_41238 = element(t76567, 1.0); 
return ({ Value t76571 = ({ Value t76569 = ({ Value t76568 = get(G.TOWER3_4398, NM(477), SITE(47589)); add(t76568, get(G.TOWER3_4398, NM(220), SITE(47590))); }); add(t76569, Value((num(u_41237) * num(get(G.TOWER3_4398, NM(61), SITE(47591)))))); }); double t76572 = ((o0_41227 + 0.09) + (0.02 * num(i_41234))); f4876(t76571, t76572, ({ Value t76570 = get(G.TOWER3_4398, NM(8), SITE(47592)); add(t76570, Value((num(v_41238) * num(get(G.TOWER3_4398, NM(61), SITE(47593)))))); }), A3_41221, m3_41223, e_41226); });
}
// O2 140491
double f4952(Value p_41743) { 
return ((-num(get(p_41743, NM(1784), SITE(48094)))) - 3.2);
}
// split3 143794
Value f5005(Value poly2_42055, Value f3_42056) { 
Value v_42057 = ({ const Value t77650 = poly2_42055; ({ const Value t77651[] = {Value(function(w5006, "", 1, {f3_42056}, 2))}; invoke(t77650, NM(16), SITE(48263), t77651, uint32_t(1)); }); });
if (truthy(({ const Value t77652 = v_42057; ({ const Value t77653[] = {Value(function(w5007, "", 1, {}, 2))}; invoke(t77652, NM(597), SITE(48264), t77653, uint32_t(1)); }); }))) {
return listed({null, poly2_42055});
}
if (truthy(({ const Value t77654 = v_42057; ({ const Value t77655[] = {Value(function(w5008, "", 1, {}, 2))}; invoke(t77654, NM(597), SITE(48265), t77655, uint32_t(1)); }); }))) {
return listed({poly2_42055, null});
}
Value a2_42058 = Value(array()); Value b_42059 = Value(array());
(void)({ const Value t77656 = poly2_42055; ({ const Value t77657[] = {Value(function(w5009, "", 2, {poly2_42055, v_42057, a2_42058, b_42059}, 2))}; invoke(t77656, NM(21), SITE(48266), t77657, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_42058, SITE(48267)), Value(2.0), 1) ? a2_42058 : null), (less(lengthOf(b_42059, SITE(48268)), Value(2.0), 1) ? b_42059 : null)});
}
// function 144712
Value w5193(const Call& c) { (void)c;   const Value p_43023 = c.fn->held_()[0]; const double X_43025 = num(c.fn->held_()[1]); const Value w1_43027 = c.fn->held_()[2]; const double kS_42432 = num(c.fn->held_()[3]); const double S44_42424 = num(c.fn->held_()[4]); const double sideY_42433 = num(c.fn->held_()[5]); const double TT_42426 = num(c.fn->held_()[6]);  Value v_43072 = c[0]; 
return (truthy(get(p_43023, NM(145), SITE(49405))) ? ({ Value t79648 = element(v_43072, 2.0); f5105(t79648, ({ Value t79647 = get(p_43023, NM(145), SITE(49403)); add(t79647, Value(({ double t79646 = ((num(element(v_43072, 0.0)) - X_43025) / num(w1_43027)); (t79646 * num(({ const Value t79645 = get(p_43023, NM(550), SITE(49404)); truthy(t79645) ? t79645 : Value(0.0); }))); }))); }), kS_42432, S44_42424, sideY_42433, TT_42426); }) : listed({Value(0.0), Value(0.0)}));
}
// quad2 144858
Value f5216(Value l2_43277, Value uv_43278, double k_43279, Value m4_43280, Value out__42707, Value put7_42472, Value V5_42471, Value len3_42430) { 
for (Walk t79693((truthy(({ const Value t79694[] = {element(l2_43277, 0.0), element(l2_43277, 1.0), element(l2_43277, 2.0), element(m4_43280, 0.0)}; call(out__42707, undefined, t79694, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79693.next();) { Value i_43281 = t79693.now();
(void)({ Value t79695 = element(l2_43277, i_43281); Value t79696 = (truthy(uv_43278) ? element(uv_43278, i_43281) : listed({Value(0.0), Value(0.0)})); f5107(t79695, t79696, Value(k_43279), Value(0.0), element(m4_43280, i_43281), V5_42471, len3_42430); });
}
return undefined;
}
// arm2 151627
Value f5353(Value c2_44247, Value a2_44248, double i_44249, double shx_44250, Value shy_44251, Value tint4_44252) { Globals& G = *now_; 
Value cloth4_44253 = (({ Value t81326 = tint4_44252; equal(t81326, get(get(a2_44248, NM(256), SITE(50533)), NM(49), SITE(50534))); }) ? get(get(a2_44248, NM(256), SITE(50529)), NM(204), SITE(50530)) : get(get(a2_44248, NM(256), SITE(50531)), NM(57), SITE(50532)));
(void)(tint4_44252 = get(get(a2_44248, NM(256), SITE(50535)), NM(49), SITE(50536)));
Value s2_44254 = get(a2_44248, NM(103), SITE(50537)); double r4_44255 = (truthy(i_44249) ? 1.0 : (-1.0)); double h4_44256 = (9.0 + (i_44249 * 2.0)); double side8_44257 = std::fabs(G.Fs_5060); Value dx_44258 = element(s2_44254, h4_44256); Value dy_44259 = element(s2_44254, (h4_44256 + 1.0));
(void)({ double t81327 = (num(shy_44251) - 0.02); Value t81328 = add(Value(shx_44250), dx_44258); Value t81329 = add(Value((num(shy_44251) - 0.02)), dy_44259); double t81330 = G.UA_5029; f5351(Value(shx_44250), Value(t81327), t81328, t81329, Value(t81330), Value(G.FA_5030), Value((-1.0))); });
double wide4_44260 = (less(element(s2_44254, 13.0), Value(1.0), 1) ? (num(element(s2_44254, 13.0)) - 1.0) : 0.0); double close3_44261 = (less(element(s2_44254, 13.0), Value(0.0), 0) ? (-num(element(s2_44254, 13.0))) : 0.0); double o_44262 = (r4_44255 * num(({ const Value t81331[] = {Value(0.16), Value(0.2), Value(side8_44257)}; call(G.mix12_5014, undefined, t81331, uint32_t(3)); }))); double q2_44263 = (r4_44255 * num((truthy(wide4_44260) ? ({ const Value t81332[] = {Value(0.25), Value(0.46), Value(wide4_44260)}; call(G.mix12_5014, undefined, t81332, uint32_t(3)); }) : Value((truthy(close3_44261) ? ((close3_44261 / 2.0) + 0.02) : (less(dy_44259, Value(0.4), 1) ? 0.34 : (less(dy_44259, Value(0.05), 1) ? 0.13 : (less(dx_44258, Value(0.0), 0) ? 0.15 : ((less(dx_44258, Value(0.12), 1) && less(dy_44259, Value((-0.33)), 1)) ? 0.14 : (less(dx_44258, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44264 = (r4_44255 * (truthy(wide4_44260) ? 0.28 : ((less(dx_44258, Value(0.0), 0) && less(dy_44259, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44259, Value(0.05), 1) && less(dy_44259, Value(0.4), 2)) ? 0.4 : (less(dy_44259, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81339 = ({ const Value t81333[] = {Value(shx_44250), Value(o_44262)}; call(G.fx_5061, undefined, t81333, uint32_t(2)); }); Value t81340 = ({ const Value t81334[] = {Value((num(shy_44251) - 0.03))}; call(G.fy_5062, undefined, t81334, uint32_t(1)); }); Value t81341 = ({ const Value t81335[] = {element(G.J3_5055, 0.0), Value(e_44264)}; call(G.fx_5061, undefined, t81335, uint32_t(2)); }); Value t81342 = ({ const Value t81336[] = {element(G.J3_5055, 1.0)}; call(G.fy_5062, undefined, t81336, uint32_t(1)); }); Value t81343 = ({ const Value t81337[] = {element(G.J3_5055, 2.0), Value(q2_44263)}; call(G.fx_5061, undefined, t81337, uint32_t(2)); }); Value t81344 = ({ const Value t81338[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81338, uint32_t(1)); }); f5352(c2_44247, 0.078, t81339, t81340, t81341, t81342, t81343, t81344, tint4_44252, cloth4_44253); });
if ((i_44249 == 1.0)) {
{
(void)({ const Value t81346 = ({ const Value t81345[] = {element(G.J3_5055, 2.0), Value(q2_44263)}; call(G.fx_5061, undefined, t81345, uint32_t(2)); }); set(a2_44248, NM(1989), t81346, SITE(50538)); t81346; });
(void)({ const Value t81348 = ({ const Value t81347[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81347, uint32_t(1)); }); set(a2_44248, NM(852), t81348, SITE(50539)); t81348; });
}
} else {
{
(void)({ const Value t81350 = ({ const Value t81349[] = {element(G.J3_5055, 2.0), Value(q2_44263)}; call(G.fx_5061, undefined, t81349, uint32_t(2)); }); set(a2_44248, NM(1240), t81350, SITE(50540)); t81350; });
(void)({ const Value t81352 = ({ const Value t81351[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81351, uint32_t(1)); }); set(a2_44248, NM(1241), t81352, SITE(50541)); t81352; });
}
}
if (less(G.Fk_5058, Value(14.0), 3)) {
{
(void)({ const Value t81353 = get(get(a2_44248, NM(256), SITE(50542)), NM(284), SITE(50543)); set(c2_44247, NM(27), t81353, SITE(50544)); t81353; });
(void)({ const Value t81354 = tint4_44252; set(c2_44247, NM(289), t81354, SITE(50545)); t81354; });
(void)({ const double t81355 = 0.8; set(c2_44247, NM(290), Value(t81355), SITE(50546)); t81355; });
(void)({ const Value t81356 = c2_44247; invoke(t81356, NM(119), SITE(50547), nullptr, uint32_t(0)); });
(void)({ const Value t81357 = c2_44247; ({ const Value t81358[] = {({ const Value t81359[] = {element(G.J3_5055, 2.0), Value(q2_44263)}; call(G.fx_5061, undefined, t81359, uint32_t(2)); }), ({ const Value t81360[] = {element(G.J3_5055, 3.0)}; call(G.fy_5062, undefined, t81360, uint32_t(1)); }), Value((0.042 * num(G.Fk_5058))), Value(0.0), Value(G.TAU63_5008)}; invoke(t81357, NM(275), SITE(50548), t81358, uint32_t(5)); }); });
(void)({ const Value t81361 = c2_44247; invoke(t81361, NM(204), SITE(50549), nullptr, uint32_t(0)); });
(void)({ const Value t81362 = c2_44247; invoke(t81362, NM(291), SITE(50550), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// withShort 156152
Value f5411(Value c2_44607) { 
if (truthy(({ const Value t82180 = ({ const bool t82179 = !truthy(get(c2_44607, NM(1450), SITE(51108))); t82179 ? Value(t82179) : element(get(c2_44607, NM(1450), SITE(51109)), 5.0); }); truthy(t82180) ? t82180 : Value(!truthy(get(c2_44607, NM(1189), SITE(51110)))); }))) {
return c2_44607;
}
Value g_44608 = get(c2_44607, NM(1189), SITE(51111)); double M7_44609 = 100.584; double et_44611 = ({ double t82181 = f5412(M7_44609, g_44608); (t82181 - f5412(0.305, g_44608)); });
if (!(et_44611 > 0.0)) {
return c2_44607;
}
(void)({ Value t82190 = get(c2_44607, NM(1450), SITE(51117)); ({ const Value t82189 = made(SHAPE(797), {Value(num(({ const Value t82182 = Value(et_44611); ({ const Value t82183[] = {Value(3.0)}; invoke(t82182, NM(437), SITE(51112), t82183, uint32_t(1)); }); }))), Value(num(({ const Value t82185 = Value(((((M7_44609 + 6.0) - (M7_44609 - 14.0)) / ({ double t82184 = f5412((M7_44609 + 6.0), g_44608); (t82184 - f5412((M7_44609 - 14.0), g_44608)); })) * 3.6)); ({ const Value t82186[] = {Value(1.0)}; invoke(t82185, NM(437), SITE(51113), t82186, uint32_t(1)); }); }))), Value(num(({ const Value t82187 = Value((num(get(element(get(c2_44607, NM(1450), SITE(51114)), 0.0), NM(1431), SITE(51115))) * 0.55)); ({ const Value t82188[] = {Value(2.0)}; invoke(t82187, NM(437), SITE(51116), t82188, uint32_t(1)); }); }))), Value(200.0)}); put(t82190, Value(5.0), t82189); t82189; }); });
return c2_44607;
}
Value w5411(const Call& c) { (void)c;  return Value(f5411(c[0])); }
// function 156174
Value w5415(const Call& c) { Globals& G = *now_; (void)c;     Value v_44628 = c[0]; 
return Value(({ double t82217 = G.COLD_5159; (t82217 * num(({ const Value t82216[] = {v_44628, Value(G.FILM_5158)}; call(G.wetShare_5164, undefined, t82216, uint32_t(2)); }))); }));
}
// voice 156264
Value f5423(Value car3_44668, Value opt_44669, Value launch_44670, Value pos_44671, Value finish2_44672) { Globals& G = *now_; 
double n3_44673 = ((num(lengthOf(pos_44671, SITE(51144))) - 1.0) * 2.0); Value rpm_44674 = Value(array()); Value gas_44675 = Value(array()); double K2_44676 = (30.0 / M_PI); Value start3_44677 = ({ Value t82295 = get(car3_44668, NM(2024), SITE(51145)); add(t82295, Value((num(launch_44670) * ({ Value t82294 = get(car3_44668, NM(2005), SITE(51146)); (num(t82294) - num(get(car3_44668, NM(2024), SITE(51147)))); })))); });
double g_44678 = 0.0; double swap4_44679 = 0.0; double from4_44680 = 0.0;

{ double k_44683 = 0.0;
for (; (k_44683 <= n3_44673); (k_44683 = (k_44683 + 1.0))) {
{
double v_44684 = Jmax(0.0, f5424(k_44683, pos_44671)); Value gone2_44685 = ({ const Value t82297[] = {pos_44671, Value((k_44683 / 2.0))}; call(G.at15_5168, undefined, t82297, uint32_t(2)); }); bool past_44686 = less(gone2_44685, finish2_44672, 3);
double r4_44687 = ((v_44684 * num(({ Value t82298 = get(car3_44668, NM(2025), SITE(51148)); element(t82298, g_44678); }))) * K2_44676);
if ((((!past_44686 && ({ double t82299 = g_44678; (t82299 < (num(lengthOf(get(car3_44668, NM(2025), SITE(51149)), SITE(51150))) - 1.0)); })) && ({ double t82301 = r4_44687; less(Value(t82301), ({ const Value t82300 = element(opt_44669, g_44678); truthy(t82300) ? t82300 : Value((num(get(car3_44668, NM(2005), SITE(51151))) * 0.97)); }), 1); })) && !truthy(swap4_44679))) {
{
(void)(from4_44680 = r4_44687);
(g_44678 = (g_44678 + 1.0));
(void)(swap4_44679 = Jmax(2.0, Jround((num(add(get(car3_44668, NM(224), SITE(51152)), Value(0.1))) * 20.0))));
(void)(r4_44687 = ((v_44684 * num(({ Value t82302 = get(car3_44668, NM(2025), SITE(51153)); element(t82302, g_44678); }))) * K2_44676));
}
}
if (((past_44686 && (g_44678 > 0.0)) && ({ double t82303 = r4_44687; (t82303 < (num(get(car3_44668, NM(2005), SITE(51154))) * 0.35)); }))) {
{
(g_44678 = (g_44678 - 1.0));
(void)(r4_44687 = ((v_44684 * num(({ Value t82304 = get(car3_44668, NM(2025), SITE(51155)); element(t82304, g_44678); }))) * K2_44676));
}
}
if (truthy(swap4_44679)) {
{
double left_44688 = ({ double t82305 = swap4_44679; (t82305 / Jmax(2.0, Jround((num(add(get(car3_44668, NM(224), SITE(51156)), Value(0.1))) * 20.0)))); });
(void)(r4_44687 = ({ double t82307 = r4_44687; (t82307 + ((({ double t82306 = from4_44680; (t82306 - r4_44687); }) * left_44688) * 0.8)); }));
(swap4_44679 = (swap4_44679 - 1.0));
(void)({ const Value t82308 = gas_44675; ({ const Value t82309[] = {Value(0.05)}; invoke(t82308, NM(2), SITE(51157), t82309, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82310 = gas_44675; ({ const Value t82311[] = {Value((past_44686 ? 0.0 : 1.0))}; invoke(t82310, NM(2), SITE(51158), t82311, uint32_t(1)); }); });
}
if (((g_44678 == 0.0) && !past_44686)) {
(void)(r4_44687 = ({ double t82312 = r4_44687; Jmax(t82312, (num(start3_44677) * Jmax(0.8, (1.0 - (k_44683 * 0.01))))); }));
}
(void)({ const Value t82313 = rpm_44674; ({ const Value t82314[] = {Value(({ Value t82315 = get(car3_44668, NM(2024), SITE(51159)); Jmax(num(t82315), r4_44687); }))}; invoke(t82313, NM(2), SITE(51160), t82314, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44674, gas_44675});
}
// function 165205
Value w5519(const Call& c) { (void)c;   const Value s2_45302 = c.fn->held_()[0];  Value h5_45307 = c[0]; 
return Value((less(s2_45302, get(h5_45307, NM(60), SITE(52105)), 3) && less(s2_45302, get(h5_45307, NM(129), SITE(52106)), 2)));
}
// function 170895
Value w5565(const Call& c) { (void)c;   const Value c2_45598 = c.fn->held_()[0];  Value q2_45604 = c[0]; 
return Value(({ Value t83955 = get(q2_45604, NM(6), SITE(52680)); equal(t83955, get(c2_45598, NM(495), SITE(52681))); }));
}
// standings 172835
Value f5778(Value s2_46297, Value cls_46298) { 
Value l_46299 = ({ const Value t85709 = ({ const Value t85707 = global(NM(50), SITE(54359)); ({ const Value t85708[] = {element(get(s2_46297, NM(2273), SITE(54360)), cls_46298)}; invoke(t85707, NM(71), SITE(54361), t85708, uint32_t(1)); }); }); ({ const Value t85710[] = {Value(function(w5779, "", 1, {s2_46297}, 2))}; invoke(t85709, NM(16), SITE(54362), t85710, uint32_t(1)); }); });
return ({ const Value t85711 = l_46299; ({ const Value t85712[] = {Value(function(w5780, "", 2, {}, 2))}; invoke(t85711, NM(78), SITE(54363), t85712, uint32_t(1)); }); });
}
// function 172944
Value w5788(const Call& c) { (void)c;   const Value i2_46329 = c.fn->held_()[0];  Value c2_46330 = c[0]; 
return Value(equal(get(c2_46330, NM(495), SITE(54412)), i2_46329));
}
// recordRun 174897
Value f5916(Value s2_46797, Value e_46798, Value car3_46799, Value me_46800, Value dead2_46801) { Globals& G = *now_; 
({ const Value t87629 = e_46798; const Value t87631 = get(t87629, NM(293), SITE(56235)); const double t87632 = (num(t87631) - 1.0); set(t87629, NM(293), Value(t87632), SITE(56236)); t87632; });
if (truthy(dead2_46801)) {
{
(void)({ const Value t87633 = get(e_46798, NM(2237), SITE(56237)); ({ const Value t87634[] = {dead2_46801}; invoke(t87633, NM(2), SITE(56238), t87634, uint32_t(1)); }); });
(void)({ const bool t87635 = true; set(e_46798, NM(2146), Value(t87635), SITE(56239)); t87635; });
}
}
bool good2_46802 = (!looseEqual(get(me_46800, NM(2089), SITE(56240)), null) && less(get(me_46800, NM(1591), SITE(56241)), Value(0.0), 3));
if (!truthy(get(e_46798, NM(177), SITE(56242)))) {
{
if ((good2_46802 && ({ Value t87636 = get(me_46800, NM(2089), SITE(56243)); less(t87636, get(e_46798, NM(986), SITE(56244)), 0); }))) {
{
(void)({ const Value t87637 = get(me_46800, NM(2089), SITE(56245)); set(e_46798, NM(177), t87637, SITE(56246)); t87637; });
(void)({ const Value t87641 = glue({({ const Value t87638[] = {get(me_46800, NM(2089), SITE(56247)), Value(3.0)}; call(G.sec5_5707, undefined, t87638, uint32_t(2)); }), TX(3735), ({ const Value t87639[] = {get(e_46798, NM(986), SITE(56248)), Value(3.0)}; call(G.sec5_5707, undefined, t87639, uint32_t(2)); }), TX(3037), ((less(get(e_46798, NM(293), SITE(56250)), Value(0.0), 1) && !truthy(dead2_46801)) ? glue({TX(3736), ({ const Value t87640[] = {Value((num(get(me_46800, NM(2089), SITE(56249))) * 1.01)), Value(3.0)}; call(G.sec5_5707, undefined, t87640, uint32_t(2)); }), TX(3737)}) : TX(3738))}); set(e_46798, NM(2360), t87641, SITE(56251)); t87641; });
}
} else {
(void)({ const Value t87646 = (looseEqual(get(me_46800, NM(2089), SITE(56257)), null) ? TX(3656) : (less(get(me_46800, NM(1591), SITE(56256)), Value(0.0), 0) ? glue({({ const Value t87642[] = {get(me_46800, NM(2089), SITE(56252)), Value(3.0)}; call(G.sec5_5707, undefined, t87642, uint32_t(2)); }), TX(3739), ({ const Value t87643[] = {get(e_46798, NM(986), SITE(56253)), Value(3.0)}; call(G.sec5_5707, undefined, t87643, uint32_t(2)); }), TX(2883)}) : glue({({ const Value t87644[] = {get(me_46800, NM(2089), SITE(56254)), Value(3.0)}; call(G.sec5_5707, undefined, t87644, uint32_t(2)); }), TX(3735), ({ const Value t87645[] = {get(e_46798, NM(986), SITE(56255)), Value(3.0)}; call(G.sec5_5707, undefined, t87645, uint32_t(2)); }), TX(2883)}))); set(e_46798, NM(2360), t87646, SITE(56258)); t87646; });
}
(void)({ const Value t87647 = ((less(get(e_46798, NM(293), SITE(56259)), Value(0.0), 1) && !truthy(dead2_46801)) ? TX(3636) : TX(3304)); set(e_46798, NM(1912), t87647, SITE(56260)); t87647; });
if (truthy(({ const Value t87649 = get(e_46798, NM(177), SITE(56261)); !truthy(t87649) ? t87649 : ({ const bool t87648 = less(get(e_46798, NM(293), SITE(56262)), Value(0.0), 2); t87648 ? Value(t87648) : dead2_46801; }); }))) {
{
(void)({ const Value t87650 = get(e_46798, NM(2237), SITE(56263)); ({ const Value t87651[] = {TX(3740)}; invoke(t87650, NM(2), SITE(56264), t87651, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_46802 && ({ Value t87652 = get(me_46800, NM(2089), SITE(56265)); less(t87652, Value((num(get(e_46798, NM(177), SITE(56266))) * 1.01)), 2); }))) {
{
double et_46803 = ({ Value t87653 = get(e_46798, NM(177), SITE(56267)); Jmin(num(t87653), num(get(me_46800, NM(2089), SITE(56268)))); });
{
Value k_46804 = glue({get(car3_46799, NM(495), SITE(56269)), TX(2883), get(e_46798, NM(1450), SITE(56270))});
(void)({ Value t87657 = get(s2_46797, NM(1215), SITE(56273)); ({ const Value t87656 = ({ Obj* t87654 = object(3); copyInto(t87654, element(get(s2_46797, NM(1215), SITE(56271)), k_46804)); t87654->put(NM(2089), ({ const Value t87655[] = {Value(et_46803)}; call(G.r3_5703, undefined, t87655, uint32_t(1)); })); t87654->put(NM(8), get(s2_46797, NM(678), SITE(56272))); Value{t87654}; }); put(t87657, k_46804, t87656); t87656; }); });
}
(void)({ const bool t87658 = true; set(e_46798, NM(2250), Value(t87658), SITE(56274)); t87658; });
(void)({ const Value t87659 = TX(2895); set(e_46798, NM(1912), t87659, SITE(56275)); t87659; });
(void)({ const Value t87662 = glue({({ const Value t87660[] = {get(me_46800, NM(2089), SITE(56276)), Value(3.0)}; call(G.sec5_5707, undefined, t87660, uint32_t(2)); }), TX(3741), ({ const Value t87661[] = {Value(et_46803), Value(3.0)}; call(G.sec5_5707, undefined, t87661, uint32_t(2)); }), TX(2883)}); set(e_46798, NM(2360), t87662, SITE(56277)); t87662; });
}
} else {
{
(void)({ const Value t87663 = TX(3304); set(e_46798, NM(1912), t87663, SITE(56278)); t87663; });
(void)({ const Value t87665 = (looseEqual(get(me_46800, NM(2089), SITE(56280)), null) ? TX(3742) : glue({({ const Value t87664[] = {get(me_46800, NM(2089), SITE(56279)), Value(3.0)}; call(G.sec5_5707, undefined, t87664, uint32_t(2)); }), TX(3743)})); set(e_46798, NM(2360), t87665, SITE(56281)); t87665; });
}
}
return undefined;
}
// function 175040
Value w5923(const Call& c) { (void)c;     Value x_46830 = c[0]; 
return ({ const Value t87911 = regex(TX(3814), ""); ({ const Value t87912[] = {x_46830}; invoke(t87911, NM(72), SITE(56533), t87912, uint32_t(1)); }); });
}
// function 175359
Value w5987(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46931 = c.fn->held_()[0];  Value c2_46987 = c[0]; 
return ({ const Value t88545[] = {s2_46931, ({ Obj* t88546 = object(1); copyInto(t88546, c2_46987); Value{t88546}; })}; call(G.guard_5964, undefined, t88545, uint32_t(2)); });
}
// function 175377
Value w5992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46996 = c.fn->held_()[0];  Value c2_47000 = c[0]; 
return ({ const Value t88593[] = {s2_46996, c2_47000}; call(G.ready6_5817, undefined, t88593, uint32_t(2)); });
}
// P15 176102
Value f6006(Value x_47051, double y_47052, double at19_47039, double S44_47028, double g_47040) { 
return listed({Value((at19_47039 + (num(x_47051) * S44_47028))), Value((g_47040 + (y_47052 * S44_47028)))});
}
// cat 177183
Value f6102(Value p_47413, Value t_47414, Value s2_47415) { if (missing(s2_47415)) s2_47415 = Value(object()); 
Value f3_47416 = TX(4226); double tail4_47417 = (std::sin((num(t_47414) * 1.3)) * 0.05); bool blink2_47418 = (Jmod(num(t_47414), 5.3) < 0.15); Value up6_47419 = get(s2_47415, NM(2409), SITE(57817));
(void)({ const Value t89557 = p_47413; ({ const Value t89558[] = {glue({TX(4227), Value((0.37 + tail4_47417)), TX(4228), Value((0.36 + tail4_47417)), TX(4229), Value((0.33 + tail4_47417)), TX(4230)}), Value(0.0), f3_47416, Value(0.035)}; invoke(t89557, NM(550), SITE(57818), t89558, uint32_t(4)); }); });
(void)({ const Value t89559 = p_47413; ({ const Value t89560[] = {TX(4231), f3_47416}; invoke(t89559, NM(550), SITE(57819), t89560, uint32_t(2)); }); });
(void)({ const Value t89561 = p_47413; ({ const Value t89562[] = {TX(4232), f3_47416}; invoke(t89561, NM(550), SITE(57820), t89562, uint32_t(2)); }); });
(void)({ const Value t89563 = p_47413; ({ const Value t89564[] = {TX(4233), f3_47416, f3_47416, Value(0.008)}; invoke(t89563, NM(550), SITE(57821), t89564, uint32_t(4)); }); });
(void)({ const Value t89565 = p_47413; ({ const Value t89566[] = {TX(4234), TX(4235), Value(0.0)}; invoke(t89565, NM(550), SITE(57822), t89566, uint32_t(3)); }); });
for (Walk t89567(listed({Value(0.065), Value(0.13)})); t89567.next();) { Value a2_47420 = t89567.now();
if (blink2_47418) { (void)({ const Value t89568 = p_47413; ({ const Value t89569[] = {listed({listed({Value((num(a2_47420) - 0.014)), Value(0.2)}), listed({add(a2_47420, Value(0.014)), Value(0.2)})}), TX(1864), Value(0.006)}; invoke(t89568, NM(117), SITE(57823), t89569, uint32_t(3)); }); });
 } else { (void)({ const Value t89570 = p_47413; ({ const Value t89571[] = {a2_47420, Value(0.2), Value(0.015), Value((truthy(up6_47419) ? 0.018 : 0.012)), TX(4236), Value(0.0)}; invoke(t89570, NM(549), SITE(57824), t89571, uint32_t(6)); }); });
 }
}
(void)({ const Value t89572 = p_47413; ({ const Value t89573[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4237), Value(0.0)}; invoke(t89572, NM(124), SITE(57825), t89573, uint32_t(3)); }); });
return undefined;
}
Value w6102(const Call& c) { (void)c;  return Value(f6102(c[0], c[1], c[2])); }
// function 178006
Value w6183(const Call& c) { (void)c;   const Value z_47698 = c.fn->held_()[0]; const Value t_47692 = c.fn->held_()[1]; const Value d_47693 = c.fn->held_()[2];  Value p3_47704 = c[0]; 
(void)({ const Value t90231 = p3_47704; ({ const Value t90232[] = {TX(4369), Value(0.0), f6178(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47693), Value(0.03)}; invoke(t90231, NM(550), SITE(58163), t90232, uint32_t(4)); }); });
if (!equal(z_47698, TX(4370))) {
for (Walk t90233(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90233.next();) { const Value t90234 = listOf(t90233.now()); Value a2_47705 = element(t90234, 0.0); Value b_47706 = element(t90234, 1.0); Value r4_47707 = element(t90234, 2.0);
(void)({ const Value t90235 = p3_47704; ({ const Value t90236[] = {add(a2_47705, Value((0.005 * std::sin(num(add(t_47692, Value((num(b_47706) * 9.0)))))))), b_47706, r4_47707, f6178((equal(z_47698, TX(4371)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47698, TX(4368)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47693), Value(0.0)}; invoke(t90235, NM(171), SITE(58164), t90236, uint32_t(5)); }); });
}
}
if ((equal(z_47698, TX(4368)) || equal(z_47698, TX(4372)))) {
{ double n3_47708 = 0.0;
for (; (n3_47708 < 6.0); (n3_47708 = (n3_47708 + 1.0))) {
(void)({ const Value t90238 = p3_47704; ({ const Value t90239[] = {Value(((-0.16) + (n3_47708 * 0.06))), Value((0.44 + (Jmod((n3_47708 * 5.0), 4.0) * 0.045))), Value(0.014), f6178(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47693), Value(0.0)}; invoke(t90238, NM(171), SITE(58165), t90239, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 178012
Value w6184(const Call& c) { (void)c;   const Value p2_47703 = c.fn->held_()[0]; const double h4_47690 = num(c.fn->held_()[1]); const Value t_47692 = c.fn->held_()[2]; const Value d_47693 = c.fn->held_()[3];  const Value t90240 = listOf(c[0]); Value a2_47709 = element(t90240, 0.0); Value c2_47710 = element(t90240, 1.0); Value n3_47711 = c[1]; 
return ({ const Value t90241 = p2_47703; ({ const Value t90242[] = {a2_47709, Value((h4_47690 * 0.47)), Value(function(w6185, "", 1, {n3_47711, c2_47710, d_47693}, 2)), Value((std::sin(num(add(Value((num(t_47692) * 1.3)), n3_47711))) * 0.1))}; invoke(t90241, NM(664), SITE(58166), t90242, uint32_t(4)); }); });
}
// engine2 178318
Value f6210(Value c2_47787) { Globals& G = *now_; 
const Value t90369 = c2_47787; needObject(t90369); Value G22_47788 = get(t90369, NM(703), SITE(58253)); Value d_47789 = ({ const Value t90370[] = {G22_47788}; call(G.side6_6105, undefined, t90370, uint32_t(1)); }); double y02_47790 = (0.24 + G.DECK3_6061); Value clear2_47791 = add(({ Value t90371 = get(G22_47788, NM(2405), SITE(58254)); add(t90371, Value(G.DECK3_6061)); }), Value(0.12)); double far8_47792 = (Jmax((less(d_47789, Value(0.0), 1) ? ({ Value t90372 = get(G22_47788, NM(166), SITE(58255)); (num(t90372) - num(get(G22_47788, NM(2133), SITE(58256)))); }) : ({ Value t90373 = get(G22_47788, NM(2133), SITE(58257)); (num(t90373) - num(get(G22_47788, NM(394), SITE(58258)))); })), 0.5) + 0.62); Value mx_47793 = ({ Value t90374 = get(G22_47788, NM(2133), SITE(58259)); add(t90374, Value((num(d_47789) * far8_47792))); });
return made(SHAPE(1003), {TX(1563), listed({({ Value t90375 = get(G22_47788, NM(2133), SITE(58260)); add(t90375, Value((num(d_47789) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3158), TX(1563)})}), ({ Arr* t90376 = array(3); spread(t90376, ({ const Value t90377[] = {Value(0.25), Value(2.7)}; call(G.hauled_6108, undefined, t90377, uint32_t(2)); })); t90376->push(listed({Value(3.07), TX(4249), Value((-2.0))})); t90376->push(listed({Value(3.1), TX(4247), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90376}; }), Value(function(w6211, "at", 1, {Value(y02_47790), clear2_47791, G22_47788, d_47789, mx_47793}, 0))});
}
Value w6210(const Call& c) { (void)c;  return Value(f6210(c[0])); }
// function 179485
Value w6289(const Call& c) { (void)c;   const Value p2_48084 = c.fn->held_()[0];  const Value t91394 = listOf(c[0]); Value q2_48085 = element(t91394, 0.0); Value c2_48086 = element(t91394, 1.0); Value n3_48087 = c[1]; 
(void)({ const Value t91395 = p2_48084; ({ const Value t91396[] = {Value((num(n3_48087) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4560), TX(4561), Value(0.015)}; invoke(t91395, NM(61), SITE(58785), t91396, uint32_t(7)); }); });
(void)({ const Value t91397 = p2_48084; ({ const Value t91398[] = {Value(((num(n3_48087) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_48087, Value(2.0)) ? 0.11 : 0.05)), c2_48086, Value(0.0)}; invoke(t91397, NM(61), SITE(58786), t91398, uint32_t(6)); }); });
(void)({ const Value t91399 = p2_48084; ({ const Value t91400[] = {Value(((num(n3_48087) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4376), Value(1.0), Value(0.004)}; invoke(t91399, NM(61), SITE(58787), t91400, uint32_t(7)); }); });
(void)({ const Value t91401 = p2_48084; ({ const Value t91402[] = {q2_48085, Value(((num(n3_48087) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4483)}; invoke(t91401, NM(174), SITE(58788), t91402, uint32_t(5)); }); });
return undefined;
}
// function 181109
Value w6502(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48685 = c[0]; 
(void)({ const Value t92718 = p2_48685; ({ const Value t92719[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6189, TX(4160), Value(0.007)}; invoke(t92718, NM(275), SITE(59589), t92719, uint32_t(7)); }); });
(void)({ const Value t92720 = p2_48685; ({ const Value t92721[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1864), Value(0.012)}; invoke(t92720, NM(117), SITE(59590), t92721, uint32_t(3)); }); });
return undefined;
}
// at 184351
Value w6713(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49570 = c.fn->held_()[0]; const Value b_49571 = c.fn->held_()[1]; const double cut3_49572 = num(c.fn->held_()[2]); const Value e_49569 = c.fn->held_()[3];  Value t_49575 = c[0]; 
double j_49576 = (0.006 * std::sin((num(t_49575) * 88.0))); Value men_49577 = listed({made(SHAPE(1077), {TX(3153), a2_49570, Value((-1.0)), (less(t_49575, Value(4.0), 0) ? TX(1396) : TX(1261)), t_49575}), made(SHAPE(1077), {TX(4643), add(a2_49570, Value(1.2)), Value((-1.0)), (less(t_49575, Value(3.2), 0) ? TX(1209) : TX(4668)), t_49575})});
if (!equal(b_49571, TX(3153))) {
(void)({ const Value t94361 = men_49577; ({ const Value t94362[] = {made(SHAPE(1167), {b_49571, add(a2_49570, Value(0.56)), Value((-1.0)), (less(t_49575, Value(3.4), 0) ? TX(1396) : TX(1261)), Value(Jmax(0.0, (num(t_49575) - 3.4))), Value(1.0)})}; invoke(t94361, NM(2), SITE(60688), t94362, uint32_t(1)); }); });
}
return made(SHAPE(1170), {made(SHAPE(1171), {Value(1.0), Value(true), Value(j_49576)}), men_49577, made(SHAPE(1053), {({ const Value t94363[] = {t_49575, Value((cut3_49572 - 0.4)), Value((cut3_49572 + 1.0))}; call(G.S42_6361, undefined, t94363, uint32_t(3)); })}), Value(function(w6714, "fx", 2, {t_49575, e_49569}, 2))});
}
// book 184401
Value f6731(Value c2_49651, Value d_49652) { Globals& G = *now_; 
const Value t94437 = c2_49651; needObject(t94437); Value P15_49653 = get(t94437, NM(876), SITE(60729)); Value G22_49654 = get(t94437, NM(703), SITE(60730)); Value a2_49655 = ({ const Value t94438[] = {P15_49653, Value(1.6)}; call(G.spot6_6367, undefined, t94438, uint32_t(2)); }); double len3_49656 = 10.6; double A3_49657 = 3.5; double B14_49658 = 7.2; Value view10_49659 = listed({Value((num(add(add(get(G22_49654, NM(394), SITE(60731)), a2_49655), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1041), {Value(len3_49656), listed({Value(A3_49657), Value(B14_49658)}), Value(function(w6732, "view", 1, {Value(A3_49657), Value(B14_49658), P15_49653, view10_49659}, 2)), listed({listed({Value(0.5), TX(4728), TX(4905)})}), listed({listed({Value((B14_49658 + 0.5)), TX(1438), Value(0.0), Value(0.7)})}), Value(function(w6733, "at", 1, {a2_49655, Value(B14_49658), Value(A3_49657), d_49652, P15_49653}, 0))});
}
Value w6731(const Call& c) { (void)c;  return Value(f6731(c[0], c[1])); }
// keepBest 193558
bool f6826(Value t_50005) { Globals& G = *now_; if (missing(t_50005)) t_50005 = get(G.host4_6740, NM(219), SITE(61585)); 
Value r4_50006 = get(G.S43_6759, NM(617), SITE(61586));
if (truthy(({ const Value t95377 = ({ const Value t95376 = ({ const Value t95375 = ({ const Value t95374 = ({ const Value t95373 = get(G.S43_6759, NM(680), SITE(61587)); truthy(t95373) ? t95373 : Value(!truthy(r4_50006)); }); truthy(t95374) ? t95374 : Value(looseEqual(get(r4_50006, NM(2089), SITE(61588)), null)); }); truthy(t95375) ? t95375 : get(r4_50006, NM(754), SITE(61589)); }); truthy(t95376) ? t95376 : get(r4_50006, NM(1308), SITE(61590)); }); truthy(t95377) ? t95377 : Value(less(get(t_50005, NM(1910), SITE(61591)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95378 = true; set(r4_50006, NM(1308), Value(t95378), SITE(61592)); t95378; });
Value b_50007 = ({ const Value t95379 = G.store4_5144; ({ const Value t95380[] = {get(r4_50006, NM(221), SITE(61593)), null}; invoke(t95379, NM(75), SITE(61594), t95380, uint32_t(2)); }); });
if (truthy(({ const Value t95382 = b_50007; !truthy(t95382) ? t95382 : Value(({ Value t95381 = get(b_50007, NM(2089), SITE(61595)); less(t95381, get(r4_50006, NM(2089), SITE(61596)), 2); })); }))) {
return false;
}
(void)({ const Value t95383 = G.store4_5144; ({ const Value t95384[] = {get(r4_50006, NM(221), SITE(61597)), made(SHAPE(1216), {get(r4_50006, NM(2089), SITE(61598)), get(r4_50006, NM(2022), SITE(61599)), get(t_50005, NM(1591), SITE(61600)), get(r4_50006, NM(2548), SITE(61601)), get(r4_50006, NM(1189), SITE(61602)), get(r4_50006, NM(0), SITE(61603)), get(r4_50006, NM(2026), SITE(61604))})}; invoke(t95383, NM(76), SITE(61605), t95384, uint32_t(2)); }); });
return true;
}
// function 196839
Value w6894(const Call& c) { (void)c;   const Value used_50233 = c.fn->held_()[0];  Value n3_50242 = c[0]; 
return Value(!truthy(({ const Value t96579 = used_50233; ({ const Value t96580[] = {n3_50242}; invoke(t96579, NM(443), SITE(62858), t96580, uint32_t(1)); }); })));
}
// dec 74
Value w6946(const Call& c) { (void)c; Value self = c.self;    Value kind3_50369 = c[0]; Value t97576 = c[1]; if (t97576.undef()) t97576 = Value(0.0); Value d_50370 = t97576; 
return Value(Jmax(0.0, num(add(d_50370, ({ const Value t97577 = element(element(get(self, NM(806), SITE(64004)), kind3_50369), 3.0); truthy(t97577) ? t97577 : Value(0.0); })))));
}
// crest 293
Value w6963(const Call& c) { (void)c;     Value r4_50423 = c[0]; Value l_50424 = c[1]; Value e_50425 = c[2]; 
Value v_50426 = ({ const Value t97761 = r4_50423; ({ const Value t97762[] = {l_50424, e_50425}; invoke(t97761, NM(1959), SITE(64177), t97762, uint32_t(2)); }); }); Value q2_50427 = ({ const Value t97770 = ({ Value t97764; t97764 = ({ const Value t97766 = ({ const Value t97765 = get(r4_50423, NM(1573), SITE(64178)); if (t97765.none()) goto L97763; get(t97765, NM(2211), SITE(64179)); }); if (t97766.none()) goto L97763; get(t97766, NM(146), SITE(64180)); }); L97763: t97764; }); !truthy(t97770) ? t97770 : ({ Value t97768; t97768 = ({ const Value t97769 = get(get(r4_50423, NM(1573), SITE(64181)), NM(1022), SITE(64182)); if (t97769.none()) goto L97767; element(t97769, 0.0); }); L97767: t97768; }); });
return (truthy(({ const Value t97775 = ({ const Value t97773 = q2_50427; !truthy(t97773) ? t97773 : Value(less(({ Value t97772 = element(q2_50427, 0.0); add(t97772, element(q2_50427, 2.0)); }), l_50424, 1)); }); !truthy(t97775) ? t97775 : Value(less(Value(({ Value t97774 = element(q2_50427, 0.0); (num(t97774) - num(element(q2_50427, 2.0))); })), e_50425, 0)); })) ? Value(Jmin(num(v_50426), (({ Value t97771 = element(q2_50427, 1.0); (num(t97771) - num(element(q2_50427, 2.0))); }) - 23.0))) : v_50426);
}
// function 562
Value w6998(const Call& c) { (void)c;     Value c2_50532 = c[0]; 
return made(SHAPE(1033), {c2_50532});
}
// pastel 932
Value w7057(const Call& c) { Globals& G = *now_; (void)c;      
Value p_50758 = get(G.EYE_113, NM(36), SITE(64905));
return (less(p_50758, Value(0.02), 0) ? get(G.C_30, NM(211), SITE(64906)) : glue({TX(470), Value(Jround((185.0 + (52.0 * num(p_50758))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_50758))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_50758))))), TX(22)}));
}
// function 1147
Value w7099(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_50889 = num(c.fn->held_()[0]); const double foot8_50893 = num(c.fn->held_()[1]); const Value t_50881 = c.fn->held_()[2]; const Value cw_50888 = c.fn->held_()[3]; const Value x_50882 = c.fn->held_()[4]; const Value row9_50887 = c.fn->held_()[5]; const Value h4_50885 = c.fn->held_()[6]; const double L5_50886 = num(c.fn->held_()[7]); const Value w_50884 = c.fn->held_()[8]; const double y02_50890 = num(c.fn->held_()[9]);  const Value t98914 = listOf(c[0]); Value k_50920 = element(t98914, 0.0); Value unit5_50921 = element(t98914, 2.0); Value dec_50922 = element(t98914, 3.0); Value top3_50923 = element(t98914, 4.0); Value warn_50924 = element(t98914, 5.0); Value alarm_50925 = element(t98914, 6.0); Value t98915 = element(t98914, 7.0); if (t98915.undef()) t98915 = Value(0.0); Value low9_50926 = t98915; Value t98916 = element(t98914, 8.0); if (t98916.undef()) t98916 = Value(1.0); Value mul3_50927 = t98916; Value t98917 = element(t98914, 9.0); if (t98917.undef()) t98917 = Value(0.0); Value plus2_50928 = t98917; Value i_50929 = c[1]; 
const Value t98918 = listOf(f7092(i_50929, row9_50887, cw_50888, h4_50885, ch2_50889, L5_50886, w_50884, y02_50890)); Value px3_50930 = element(t98918, 0.0); Value py2_50931 = element(t98918, 1.0); double y_50932 = (num(add(py2_50931, Value(ch2_50889))) - foot8_50893); Value v_50933 = add(Value((num(({ const Value t98919 = element(t_50881, k_50920); !t98919.none() ? t98919 : Value(0.0); })) * num(mul3_50927))), plus2_50928); double p_50935 = f7100(v_50933, low9_50926, top3_50923, cw_50888); double z_50936 = f7100((less(low9_50926, Value(0.0), 0) ? Value(0.0) : low9_50926), low9_50926, top3_50923, cw_50888); Value c2_50937 = ({ const Value t98920[] = {k_50920, v_50933, warn_50924, alarm_50925}; call(G.worry_119, undefined, t98920, uint32_t(4)); });
(void)({ const Value t98924 = (truthy(({ const Value t98922 = G.RUN_91; ({ const Value t98923[] = {k_50920}; invoke(t98922, NM(443), SITE(65277), t98923, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t98921[] = {c2_50937}; call(G.still_115, undefined, t98921, uint32_t(1)); })); set(x_50882, NM(30), t98924, SITE(65278)); t98924; });
(void)({ const Value t98925 = c2_50937; set(x_50882, NM(27), t98925, SITE(65279)); t98925; });
(void)({ const Value t98926 = x_50882; ({ const Value t98927[] = {add(px3_50930, Value(Jmin(p_50935, z_50936))), Value(y_50932), Value(std::fabs((p_50935 - z_50936))), Value(2.0)}; invoke(t98926, NM(46), SITE(65280), t98927, uint32_t(4)); }); });
(void)({ const Value t98928 = get(G.C_30, NM(39), SITE(65281)); set(x_50882, NM(27), t98928, SITE(65282)); t98928; });
(void)({ const Value t98929 = x_50882; ({ const Value t98930[] = {Value((num(add(px3_50930, Value(p_50935))) - 1.0)), Value((y_50932 - 2.0)), Value(2.0), Value(6.0)}; invoke(t98929, NM(46), SITE(65283), t98930, uint32_t(4)); }); });
(void)({ Value t98935 = ({ const Value t98931[] = {({ const Value t98932 = get(self, NM(989), SITE(65284)); ({ const Value t98933[] = {k_50920, v_50933, Value((num(top3_50923) - num(low9_50926))), dec_50922}; invoke(t98932, NM(81), SITE(65285), t98933, uint32_t(4)); }); }), dec_50922}; call(G.fix_32, undefined, t98931, uint32_t(2)); }); Value t98936 = add(px3_50930, Value(1.2)); Value t98937 = ({ const Value t98934[] = {element(get(self, NM(2700), SITE(65286)), i_50929), Value(600.0)}; call(G.F_31, undefined, t98934, uint32_t(2)); }); f4(x_50882, t98935, t98936, Value((y_50932 - 5.0)), t98937, (equal(c2_50937, get(G.C_30, NM(211), SITE(65288))) ? get(G.C_30, NM(39), SITE(65287)) : c2_50937), TX(13)); });
return undefined;
}
// pos 1229
double f7108(Value q2_51012, Value lowest_51000, Value top3_50997, Value cw_50955) { Globals& G = *now_; 
return (num(({ const Value t99113[] = {Value(({ double t99114 = (num(q2_51012) - num(lowest_51000)); (t99114 / (num(top3_50997) - num(lowest_51000))); }))}; call(G.clamp_34, undefined, t99113, uint32_t(1)); })) * num(cw_50955));
}
// back 2571
Value w7237(const Call& c) { (void)c;   const Value LEAN4_51184 = c.fn->held_()[0];  Value p_51800 = c[0]; Value S44_51801 = c[1]; Value D11_51802 = c[2]; 
Value W9_51803 = TX(4379);
(void)({ const Value t101013 = p_51800; ({ const Value t101014[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101015 = p_51800; ({ const Value t101016[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5871), TX(5872), TX(5752)}; invoke(t101015, NM(335), SITE(66664), t101016, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t101013, NM(581), SITE(66665), t101014, uint32_t(5)); }); });
(void)({ const Value t101017 = p_51800; ({ const Value t101018[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5873), Value(1.2)}; invoke(t101017, NM(581), SITE(66666), t101018, uint32_t(5)); }); });
(void)({ const Value t101019 = p_51800; ({ const Value t101020[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5513)}; invoke(t101019, NM(349), SITE(66667), t101020, uint32_t(4)); }); });
(void)({ const Value t101021 = p_51800; ({ const Value t101022[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101023 = p_51800; ({ const Value t101024[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101023, NM(312), SITE(66668), t101024, uint32_t(3)); }); })}; invoke(t101021, NM(48), SITE(66669), t101022, uint32_t(5)); }); });
(void)({ const Value t101025 = p_51800; ({ const Value t101026[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5874)}; invoke(t101025, NM(48), SITE(66670), t101026, uint32_t(5)); }); });
(void)({ const Value t101027 = p_51800; ({ const Value t101028[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5875), TX(5845)}; invoke(t101027, NM(914), SITE(66671), t101028, uint32_t(5)); }); });
(void)({ const Value t101029 = p_51800; ({ const Value t101030[] = {S44_51801, get(S44_51801, NM(24), SITE(66672)), get(S44_51801, NM(130), SITE(66673)), Value(86.0), Value(7.0), TX(5876)}; invoke(t101029, NM(1112), SITE(66674), t101030, uint32_t(6)); }); });
(void)({ const Value t101031 = p_51800; ({ const Value t101032[] = {S44_51801, Value(86.0), made(SHAPE(1295), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_51803, TX(5877), W9_51803}), TX(5543)})}; invoke(t101031, NM(2732), SITE(66675), t101032, uint32_t(3)); }); });
(void)({ const Value t101033 = p_51800; ({ const Value t101034[] = {S44_51801, Value(64.0), Value(14.0), W9_51803, made(SHAPE(1296), {LEAN4_51184, TX(5527)})}; invoke(t101033, NM(2733), SITE(66676), t101034, uint32_t(5)); }); });
(void)({ const Value t101035 = p_51800; ({ const Value t101036[] = {add(add(TX(5530), get(S44_51801, NM(2734), SITE(66677))), TX(2828)), Value(0.0), Value((-44.0)), Value(7.0), TX(5877), made(SHAPE(1299), {Value(52.0)})}; invoke(t101035, NM(440), SITE(66678), t101036, uint32_t(6)); }); });
for (Walk t101037(listed({listed({Value((-122.0)), TX(5488)}), listed({Value(122.0), TX(5487)})})); t101037.next();) { const Value t101038 = listOf(t101037.now()); Value x_51804 = element(t101038, 0.0); Value n3_51805 = element(t101038, 1.0);
{
(void)({ const Value t101039 = p_51800; ({ const Value t101040[] = {Value((num(x_51804) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5849), TX(5878), Value(0.8)}; invoke(t101039, NM(476), SITE(66679), t101040, uint32_t(8)); }); });
(void)({ const Value t101041 = p_51800; ({ const Value t101042[] = {n3_51805, x_51804, Value(60.0), Value(6.6), TX(5877), made(SHAPE(1299), {Value(28.0)})}; invoke(t101041, NM(440), SITE(66680), t101042, uint32_t(6)); }); });
{ double i_51806 = 1.0;
for (; (i_51806 < 4.0); (i_51806 = (i_51806 + 1.0))) {
(void)({ const Value t101044 = p_51800; ({ const Value t101045[] = {TX(5878), Value(1.0), Value((num(x_51804) - 9.0)), Value(((-24.0) + (i_51806 * 18.5))), Value((num(x_51804) - 6.0)), Value(((-24.0) + (i_51806 * 18.5)))}; invoke(t101044, NM(49), SITE(66681), t101045, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 3436
Value w7313(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value p_52337 = c.fn->held_()[1]; const Value W9_52340 = c.fn->held_()[2];  const Value t102371 = listOf(c[0]); Value x_52343 = element(t102371, 0.0); Value y_52344 = element(t102371, 1.0); Value i_52345 = c[1]; 
{ double k_52346 = 0.0;
for (; (k_52346 <= 4.0); (k_52346 = (k_52346 + 1.0))) {
{
Value a2_52347 = ({ const Value t102373[] = {Value(((-58.0) + (k_52346 * 29.0)))}; call(clk2_51168, undefined, t102373, uint32_t(1)); }); double c2_52348 = std::cos(num(a2_52347)); double s2_52349 = std::sin(num(a2_52347));
(void)({ const Value t102374 = p_52337; ({ const Value t102375[] = {((equal(i_52345, Value(1.0)) ? (k_52346 == 0.0) : (less(i_52345, Value(1.0), 1) && (k_52346 == 4.0))) ? TX(5864) : W9_52340), Value((truthy(Jmod(k_52346, 2.0)) ? 1.1 : 2.0)), add(x_52343, Value((c2_52348 * 24.0))), add(add(y_52344, Value(9.0)), Value((s2_52349 * 24.0))), add(x_52343, Value((c2_52348 * 18.0))), add(add(y_52344, Value(9.0)), Value((s2_52349 * 18.0)))}; invoke(t102374, NM(49), SITE(67443), t102375, uint32_t(6)); }); });
}
} }
(void)({ const Value t102376 = p_52337; ({ const Value t102377[] = {element(listed({TX(4145), TX(5487), TX(5483), TX(5491)}), i_52345), x_52343, add(y_52344, Value(23.0)), Value(7.0), TX(5529), made(SHAPE(1309), {Value(5.4), Value(44.0)})}; invoke(t102376, NM(440), SITE(67444), t102377, uint32_t(6)); }); });
return undefined;
}
// function 3448
Value w7315(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52350 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value O2_52355 = c.fn->held_()[3]; const Value hub2_52356 = c.fn->held_()[4];  Value f3_52357 = c[0]; Value i_52358 = c[1]; 
const Value t102408 = listOf(element(get(self, NM(1253), SITE(67467)), i_52358)); Value x_52359 = element(t102408, 0.0); Value y_52360 = element(t102408, 1.0);
(void)({ const Value t102409 = p_52350; ({ const Value t102410[] = {x_52359, add(y_52360, Value(9.0)), ({ const Value t102411[] = {Value(((-58.0) + (116.0 * num(({ const Value t102412[] = {f3_52357, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t102412, uint32_t(3)); })))))}; call(clk2_51168, undefined, t102411, uint32_t(1)); }), TX(5533), Value(21.0), Value(3.0), O2_52355, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102409, NM(1512), SITE(67468), t102410, uint32_t(9)); }); });
(void)({ const Value t102413 = p_52350; ({ const Value t102414[] = {x_52359, add(y_52360, Value(9.0)), Value(5.0), hub2_52356}; invoke(t102413, NM(349), SITE(67469), t102414, uint32_t(4)); }); });
return undefined;
}
// wood 4721
Value w7388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52822 = c[0]; Value t_52823 = c[1]; Value w_52824 = c[2]; Value h4_52825 = c[3]; Value r4_52826 = c[4]; Value dark5_52827 = c[5]; Value light5_52828 = c[6]; Value t103270 = c[7]; if (t103270.undef()) t103270 = Value(5.0); Value seed2_52829 = t103270; 
Value x_52830 = get(self, NM(7), SITE(68015));
(void)({ const Value t103271 = self; ({ const Value t103272[] = {l_52822, t_52823, w_52824, h4_52825, r4_52826, ({ const Value t103273 = self; ({ const Value t103274[] = {l_52822, t_52823, add(l_52822, Value((num(w_52824) * 0.3))), add(t_52823, h4_52825), light5_52828, dark5_52827, light5_52828, dark5_52827}; invoke(t103273, NM(335), SITE(68016), t103274, uint32_t(8)); }); })}; invoke(t103271, NM(476), SITE(68017), t103272, uint32_t(6)); }); });
(void)({ const Value t103275 = x_52830; invoke(t103275, NM(35), SITE(68018), nullptr, uint32_t(0)); });
(void)({ const Value t103276 = x_52830; invoke(t103276, NM(121), SITE(68019), nullptr, uint32_t(0)); });
Box* s2_52831 = box(seed2_52829);

{ double i_52833 = 0.0;
for (; (i_52833 < 46.0); (i_52833 = (i_52833 + 1.0))) {
{
Value y_52834 = add(t_52823, Value(((num(h4_52825) * i_52833) / 45.0))); double a2_52835 = (2.0 + (f7389(s2_52831) * 5.0)); double f3_52836 = (0.02 + (f7389(s2_52831) * 0.03)); double p_52837 = (f7389(s2_52831) * 9.0);
(void)({ const Value t103278 = (truthy(double(i32(i_52833) & i32(1.0))) ? TX(6149) : TX(6150)); set(x_52830, NM(289), t103278, SITE(68020)); t103278; });
(void)({ const double t103279 = (0.5 + (f7389(s2_52831) * 1.6)); set(x_52830, NM(290), Value(t103279), SITE(68021)); t103279; });
(void)({ const Value t103280 = x_52830; invoke(t103280, NM(119), SITE(68022), nullptr, uint32_t(0)); });
{ Value q2_52838 = l_52822;
for (; ({ Value t103282 = q2_52838; less(t103282, add(l_52822, w_52824), 2); }); (void)(q2_52838 = add(q2_52838, Value(5.0)))) {
(void)({ const Value t103283 = x_52830; ({ const Value t103284[] = {q2_52838, ({ Value t103285 = add(y_52834, Value((std::sin(((num(q2_52838) * f3_52836) + p_52837)) * a2_52835))); add(t103285, Value(((std::sin((((num(q2_52838) * f3_52836) * 2.7) + (p_52837 * 2.0))) * a2_52835) * 0.4))); })}; invoke(t103283, NM(276), SITE(68023), t103284, uint32_t(2)); }); });
} }
(void)({ const Value t103286 = x_52830; invoke(t103286, NM(291), SITE(68024), nullptr, uint32_t(0)); });
}
} }
{ double i_52839 = 0.0;
for (; (i_52839 < 9.0); (i_52839 = (i_52839 + 1.0))) {
{
Value px3_52840 = add(l_52822, Value((f7389(s2_52831) * num(w_52824)))); Value py2_52841 = add(t_52823, Value((f7389(s2_52831) * num(h4_52825)))); double q2_52842 = (2.0 + (f7389(s2_52831) * 4.0));
{ double j_52843 = 3.0;
for (; (j_52843 > 0.0); (j_52843 = (j_52843 - 1.0))) {
(void)({ const Value t103289 = self; ({ const Value t103290[] = {px3_52840, py2_52841, Value(((q2_52842 * j_52843) * 0.7)), Value(0.8), glue({TX(6151), Value((0.5 - (j_52843 * 0.1))), TX(22)})}; invoke(t103289, NM(48), SITE(68025), t103290, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103291 = x_52830; invoke(t103291, NM(40), SITE(68026), nullptr, uint32_t(0)); });
return undefined;
}
// X 5625
Value w7478(const Call& c) { (void)c;     Value f3_53291 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_53291))));
}
// live 6291
Value w7538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53609 = c[0]; Value S44_53610 = c[1]; Value D11_53611 = c[2]; Value v_53612 = c[3]; 
Value t_53613 = get(v_53612, NM(174), SITE(69528)); Value q2_53614 = Value(function(w7539, "q2", 2, {p_53609, self}, 2));
(void)({ const Value t105622[] = {Value(0.0), ({ const Value t105623[] = {t_53613}; call(G.oilP_154, undefined, t105623, uint32_t(1)); })}; call(q2_53614, undefined, t105622, uint32_t(2)); });
(void)({ const Value t105624[] = {Value(1.0), ({ const Value t105625[] = {t_53613}; call(G.water_156, undefined, t105625, uint32_t(1)); })}; call(q2_53614, undefined, t105624, uint32_t(2)); });
(void)({ const Value t105626[] = {Value(5.0), ({ const Value t105627[] = {t_53613, D11_53611}; call(G.fuel_157, undefined, t105627, uint32_t(2)); })}; call(q2_53614, undefined, t105626, uint32_t(2)); });
if (truthy(get(v_53612, NM(220), SITE(69529)))) {
(void)({ const Value t105628 = p_53609; ({ const Value t105629[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53613, NM(2531), SITE(69530))) ? TX(6540) : TX(6533))}; invoke(t105628, NM(349), SITE(69531), t105629, uint32_t(4)); }); });
}
(void)({ const Value t105630 = p_53609; ({ const Value t105631[] = {get(v_53612, NM(38), SITE(69532)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t105632 = v_53612; ({ const Value t105633[] = {TX(6531), TX(5630)}; invoke(t105632, NM(190), SITE(69533), t105633, uint32_t(2)); }); }), ({ Obj* t105634 = object(2); copyInto(t105634, G.SANS_166); t105634->put(NM(1960), Value(28.0)); Value{t105634}; })}; invoke(t105630, NM(2731), SITE(69534), t105631, uint32_t(6)); }); });
(void)({ const Value t105635 = p_53609; ({ const Value t105636[] = {get(v_53612, NM(1110), SITE(69535)), Value(102.0), Value(40.0), Value(22.0), TX(6531), ({ Obj* t105637 = object(2); copyInto(t105637, G.SANS_166); t105637->put(NM(1960), Value(54.0)); Value{t105637}; })}; invoke(t105635, NM(2731), SITE(69536), t105636, uint32_t(6)); }); });
(void)({ const Value t105638 = p_53609; ({ const Value t105639[] = {get(v_53612, NM(2739), SITE(69537)), Value(102.0), Value(61.0), Value(8.6), TX(6534), made(SHAPE(1299), {Value(44.0)})}; invoke(t105638, NM(39), SITE(69538), t105639, uint32_t(6)); }); });
(void)({ const Value t105640 = p_53609; ({ const Value t105641[] = {Value((-62.0)), Value(4.0), ({ const Value t105642 = p_53609; ({ const Value t105643[] = {S44_53610, get(v_53612, NM(0), SITE(69539))}; invoke(t105642, NM(1502), SITE(69540), t105643, uint32_t(2)); }); }), TX(5533), Value(67.0), Value(6.0), TX(5980), Value(13.0)}; invoke(t105640, NM(1512), SITE(69541), t105641, uint32_t(8)); }); });
(void)({ const Value t105644 = p_53609; ({ const Value t105645[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6541)}; invoke(t105644, NM(349), SITE(69542), t105645, uint32_t(4)); }); });
(void)({ const Value t105646 = p_53609; ({ const Value t105647[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6536)}; invoke(t105646, NM(48), SITE(69543), t105647, uint32_t(5)); }); });
return undefined;
}
// back 6453
Value w7555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53673 = c[0]; Value S44_53674 = c[1]; Value D11_53675 = c[2]; 
(void)({ const Value t105861 = p_53673; ({ const Value t105862[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6568), TX(6569), Value(1.4)}; invoke(t105861, NM(581), SITE(69676), t105862, uint32_t(5)); }); });
(void)({ const Value t105863 = p_53673; ({ const Value t105864[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6570), TX(6571)}; invoke(t105863, NM(476), SITE(69677), t105864, uint32_t(7)); }); });
(void)({ const Value t105865 = p_53673; ({ const Value t105866[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t105867 = p_53673; ({ const Value t105868[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6572), TX(6573)}; invoke(t105867, NM(335), SITE(69678), t105868, uint32_t(6)); }); }), TX(4363)}; invoke(t105865, NM(581), SITE(69679), t105866, uint32_t(4)); }); });
(void)({ const Value t105869 = get(p_53673, NM(7), SITE(69680)); invoke(t105869, NM(35), SITE(69681), nullptr, uint32_t(0)); });
(void)({ const Value t105870 = get(p_53673, NM(7), SITE(69682)); invoke(t105870, NM(121), SITE(69683), nullptr, uint32_t(0)); });
for (Walk t105871(listed({Value((-1.0)), Value(1.0)})); t105871.next();) { Value m3_53678 = t105871.now();
(void)({ const Value t105872 = p_53673; ({ const Value t105873[] = {TX(6574), Value(1.4), Value((num(m3_53678) * 12.0)), Value((-32.0)), Value((num(m3_53678) * 66.0)), Value(92.0)}; invoke(t105872, NM(49), SITE(69684), t105873, uint32_t(6)); }); });
}
(void)({ const Value t105874 = p_53673; ({ const Value t105875[] = {TX(6575), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t105874, NM(49), SITE(69685), t105875, uint32_t(6)); }); });
(void)({ const Value t105876 = get(p_53673, NM(7), SITE(69686)); invoke(t105876, NM(40), SITE(69687), nullptr, uint32_t(0)); });
(void)({ const Value t105877[] = {Value(26.0), Value(function(w7556, "", 2, {p_53673, S44_53674, self}, 2))}; call(G.rowOf_175, undefined, t105877, uint32_t(2)); });
(void)({ const Value t105878[] = {Value(14.0), Value(function(w7557, "", 2, {p_53673, self}, 2))}; call(G.rowOf_175, undefined, t105878, uint32_t(2)); });
double n3_53676 = ({ Value t105879 = get(S44_53674, NM(130), SITE(69688)); (num(t105879) / num(get(S44_53674, NM(2754), SITE(69689)))); }); double e_53677 = Jmax(num(({ const Value t105880 = p_53673; ({ const Value t105881[] = {S44_53674, Value((108.0 / n3_53676)), Value(9.0), Value(0.75)}; invoke(t105880, NM(597), SITE(69690), t105881, uint32_t(4)); }); })), 1.0);
{ double i_53683 = 0.0;
for (; (i_53683 <= n3_53676); (void)(i_53683 = (i_53683 + e_53677))) {
(void)({ const Value t105883 = p_53673; ({ const Value t105884[] = {Value(({ double t105886 = ({ double t105885 = i_53683; (t105885 * num(get(S44_53674, NM(2754), SITE(69691)))); }); (t105886 / num(get(S44_53674, NM(2734), SITE(69692)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53683 / n3_53676)))) - 13.0)), Value((79.0 - (98.0 * (i_53683 / n3_53676)))), Value(9.0), (({ double t105888 = ({ double t105887 = i_53683; (t105887 * num(get(S44_53674, NM(2754), SITE(69693)))); }); less(Value(t105888), get(S44_53674, NM(24), SITE(69694)), 3); }) ? TX(6576) : TX(6577)), ({ Obj* t105889 = object(2); copyInto(t105889, G.SQUARE_169); t105889->put(NM(265), Value(1.0)); Value{t105889}; })}; invoke(t105883, NM(2731), SITE(69695), t105884, uint32_t(6)); }); });
} }
(void)({ const Value t105890 = p_53673; ({ const Value t105891[] = {({ const Value t105892[] = {D11_53675}; call(G.two_160, undefined, t105892, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6578), made(SHAPE(1299), {Value(32.0)})}; invoke(t105890, NM(440), SITE(69696), t105891, uint32_t(6)); }); });
return undefined;
}
// T 6535
Value w7567(const Call& c) { (void)c;     Value f3_53725 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_53725))));
}
// live 6597
Value w7578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53757 = c[0]; Value S44_53758 = c[1]; Value D11_53759 = c[2]; Value v_53760 = c[3]; 
(void)({ const Value t106073[] = {Value(36.0), Value(function(w7579, "", 2, {v_53760, S44_53758, p_53757, self}, 2))}; call(G.rowOf_175, undefined, t106073, uint32_t(2)); });
(void)({ const Value t106074 = p_53757; ({ const Value t106075[] = {get(v_53760, NM(1110), SITE(69821)), Value(88.0), Value((-46.0)), Value(44.0), TX(6611), TX(6612), made(SHAPE(1300), {Value(3.0), Value(84.0)})}; invoke(t106074, NM(2738), SITE(69822), t106075, uint32_t(7)); }); });
(void)({ const Value t106076 = p_53757; ({ const Value t106077[] = {get(v_53760, NM(2739), SITE(69823)), Value(90.0), Value((-10.0)), Value(9.6), TX(6613)}; invoke(t106076, NM(39), SITE(69824), t106077, uint32_t(5)); }); });
(void)({ const Value t106078 = p_53757; ({ const Value t106079[] = {get(v_53760, NM(38), SITE(69825)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106080 = v_53760; ({ const Value t106081[] = {TX(6614), TX(6615)}; invoke(t106080, NM(190), SITE(69826), t106081, uint32_t(2)); }); }), TX(6610), made(SHAPE(1299), {Value(40.0)})}; invoke(t106078, NM(2738), SITE(69827), t106079, uint32_t(7)); }); });
return undefined;
}
// back 6615
Value w7580(const Call& c) { (void)c; Value self = c.self;    Value p_53763 = c[0]; Value S44_53764 = c[1]; 
(void)({ const Value t106088 = p_53763; ({ const Value t106089[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106090 = p_53763; ({ const Value t106091[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106090, NM(312), SITE(69835), t106091, uint32_t(3)); }); }), TX(5930), Value(1.0)}; invoke(t106088, NM(581), SITE(69836), t106089, uint32_t(5)); }); });
(void)({ const Value t106092 = p_53763; ({ const Value t106093[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106094 = p_53763; ({ const Value t106095[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6617), TX(6618)}; invoke(t106094, NM(335), SITE(69837), t106095, uint32_t(6)); }); }), TX(6619)}; invoke(t106092, NM(581), SITE(69838), t106093, uint32_t(4)); }); });
(void)({ const Value t106096 = p_53763; ({ const Value t106097[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5662), TX(6620), Value(1.4)}; invoke(t106096, NM(476), SITE(69839), t106097, uint32_t(8)); }); });
double n3_53765 = ({ Value t106098 = get(S44_53764, NM(130), SITE(69840)); (num(t106098) / num(get(S44_53764, NM(2754), SITE(69841)))); });
(void)({ const Value t106099 = p_53763; ({ const Value t106100[] = {({ const Value t106101 = self; ({ const Value t106102[] = {Value(({ Value t106103 = get(S44_53764, NM(24), SITE(69842)); (num(t106103) / num(get(S44_53764, NM(130), SITE(69843)))); }))}; invoke(t106101, NM(477), SITE(69844), t106102, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106104 = self; ({ const Value t106105[] = {Value(({ Value t106106 = get(S44_53764, NM(24), SITE(69845)); (num(t106106) / num(get(S44_53764, NM(130), SITE(69846)))); }))}; invoke(t106104, NM(477), SITE(69847), t106105, uint32_t(1)); }); })))), Value(16.0), TX(6621)}; invoke(t106099, NM(120), SITE(69848), t106100, uint32_t(5)); }); });
{ double i_53767 = 0.0;
for (; (i_53767 <= (n3_53765 * 5.0)); (i_53767 = (i_53767 + 1.0))) {
{
double f3_53768 = ((i_53767 / n3_53765) / 5.0); bool b_53769 = (Jmod(i_53767, 5.0) == 0.0);
(void)({ const Value t106108 = p_53763; ({ const Value t106109[] = {TX(6622), Value((b_53769 ? 2.4 : 1.1)), ({ const Value t106110 = self; ({ const Value t106111[] = {Value(f3_53768)}; invoke(t106110, NM(477), SITE(69849), t106111, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106112 = self; ({ const Value t106113[] = {Value(f3_53768)}; invoke(t106112, NM(477), SITE(69850), t106113, uint32_t(1)); }); }), Value((b_53769 ? (-25.0) : (-20.0)))}; invoke(t106108, NM(49), SITE(69851), t106109, uint32_t(6)); }); });
}
} }
Value e_53766 = ({ const Value t106114 = p_53763; ({ const Value t106115[] = {S44_53764, Value((264.0 / n3_53765)), Value(12.0), Value(1.02)}; invoke(t106114, NM(597), SITE(69852), t106115, uint32_t(4)); }); });
{ Value i_53770 = Value(0.0);
for (; less(i_53770, Value(n3_53765), 2); (void)(i_53770 = add(i_53770, e_53766))) {
(void)({ const Value t106117 = p_53763; ({ const Value t106118[] = {Value(({ double t106120 = ({ Value t106119 = i_53770; (num(t106119) * num(get(S44_53764, NM(2754), SITE(69853)))); }); (t106120 / num(get(S44_53764, NM(2734), SITE(69854)))); })), ({ const Value t106121 = self; ({ const Value t106122[] = {Value((num(i_53770) / n3_53765))}; invoke(t106121, NM(477), SITE(69855), t106122, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106124 = ((264.0 / n3_53765) * num(e_53766)); (t106124 / num(lengthOf(Value(toStr(Value(({ Value t106123 = get(S44_53764, NM(130), SITE(69856)); (num(t106123) / num(get(S44_53764, NM(2734), SITE(69857)))); })))), SITE(69858)))); }) * 0.92))), (({ double t106126 = ({ Value t106125 = i_53770; (num(t106125) * num(get(S44_53764, NM(2754), SITE(69859)))); }); less(Value(t106126), get(S44_53764, NM(24), SITE(69860)), 3); }) ? TX(5527) : TX(6622)), made(SHAPE(1270), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106117, NM(2731), SITE(69861), t106118, uint32_t(6)); }); });
} }
(void)({ const Value t106127 = p_53763; ({ const Value t106128[] = {add(TX(6623), get(S44_53764, NM(2734), SITE(69862))), Value(0.0), Value(62.0), Value(7.4), TX(6624), made(SHAPE(1371), {TX(5975)})}; invoke(t106127, NM(440), SITE(69863), t106128, uint32_t(6)); }); });
(void)({ const Value t106129 = p_53763; ({ const Value t106130[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6625), TX(4469)}; invoke(t106129, NM(476), SITE(69864), t106130, uint32_t(7)); }); });
(void)({ const Value t106131 = p_53763; ({ const Value t106132[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6625), TX(4469)}; invoke(t106131, NM(476), SITE(69865), t106132, uint32_t(7)); }); });
return undefined;
}
// rad 7471
Value w7656(const Call& c) { (void)c;     Value d_54219 = c[0]; 
return Value((((num(d_54219) - 90.0) * M_PI) / 180.0));
}
// on 7818
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54396 = c[0]; Value v_54397 = c[1]; 
(void)({ const Value t107581[] = {p_54396, v_54397, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4379), TX(6732), Value(2.9)}; call(G.TEMPS_216, undefined, t107581, uint32_t(8)); });
return undefined;
}
// function 8274
Value w7764(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54614 = c.fn->held_()[0]; const Value f3_54610 = c.fn->held_()[1];  Value v_54619 = c[0]; Value j_54620 = c[1]; 
return ({ const Value t108112[] = {v_54619, element(q2_54614, j_54620), f3_54610}; call(G.blend_196, undefined, t108112, uint32_t(3)); });
}
// mid 8585
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     Value l_54844 = c[0]; Value f3_54845 = c[1]; 
if (!truthy(lengthOf(l_54844, SITE(72266)))) {
return Value(0.0);
}
Value a2_54846 = ({ const Value t108638 = ({ const Value t108637 = l_54844; invoke(t108637, NM(74), SITE(72267), nullptr, uint32_t(0)); }); ({ const Value t108639[] = {Value(function(w7794, "", 2, {}, 2))}; invoke(t108638, NM(78), SITE(72268), t108639, uint32_t(1)); }); });
return ({ const Value t108640[] = {element(a2_54846, ({ double t108641 = (num(lengthOf(a2_54846, SITE(72269))) - 1.0); Jmin(t108641, double(i32((num(lengthOf(a2_54846, SITE(72270))) * num(f3_54845))) | i32(0.0))); }))}; call(G.r1_244, undefined, t108640, uint32_t(1)); });
}
// look7 8757
Value w7820(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_54894 = c.fn->held_()[0]; const Value s2_54895 = c.fn->held_()[1]; const Value t_54884 = c.fn->held_()[2]; Box* look7_54896 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_54897 = Value(true);
{ try {
(void)(done2_54897 = ({ const Value t108923 = ({ const Value t108919 = g_54894; invoke(t108919, NM(2834), SITE(72524), nullptr, uint32_t(0)); }); truthy(t108923) ? t108923 : Value(({ Value t108922 = ({ const Value t108920 = g_54894; ({ const Value t108921[] = {s2_54895, get(g_54894, NM(2824), SITE(72525))}; invoke(t108920, NM(2825), SITE(72526), t108921, uint32_t(2)); }); }); equal(t108922, get(g_54894, NM(2826), SITE(72527))); })); }));
}
 catch (Thrown& t108918) { (void)t108918; 
} }
double d_54898 = (num(call(G.now_242, undefined, nullptr, uint32_t(0))) - num(t_54884));
if (truthy(({ const Value t108924 = done2_54897; truthy(t108924) ? t108924 : Value((d_54898 > 120.0)); }))) {
{
(void)({ const bool t108925 = false; set(self, NM(968), Value(t108925), SITE(72528)); t108925; });
(void)({ const Value t108926 = get(self, NM(2794), SITE(72529)); ({ const Value t108927[] = {Value(d_54898)}; invoke(t108926, NM(2), SITE(72530), t108927, uint32_t(1)); }); });
{ try {
(void)({ const Value t108929 = g_54894; ({ const Value t108930[] = {s2_54895}; invoke(t108929, NM(2827), SITE(72531), t108930, uint32_t(1)); }); });
}
 catch (Thrown& t108928) { (void)t108928; 
} }
}
} else {
(void)({ const Value t108931[] = {look7_54896->v, Value(1.0)}; call(global(NM(223), SITE(72532)), undefined, t108931, uint32_t(2)); });
}
return undefined;
}
// pp 11317
Value w8066(const Call& c) { (void)c;     Value p_56060 = restArgs(c, 0); 
Box* t_56061 = box(TX(2));
Value n3_56062 = lengthOf(p_56060, SITE(73911));
(void)({ const Value t111140 = p_56060; ({ const Value t111141[] = {Value(function(w8067, "", 2, {p_56060, n3_56062, Value(reinterpret_cast<uint64_t>(t_56061), 0)}, 2))}; invoke(t111140, NM(21), SITE(73912), t111141, uint32_t(1)); }); });
return add(t_56061->v, TX(4006));
}
// keip 13253
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56459 = c[0]; Value y_56460 = c[1]; Value t113220 = c[2]; if (t113220.undef()) t113220 = Value(0.0); Value x_56461 = t113220; 
return ({ const Value t113221[] = {P15_56459, y_56460, TX(126), x_56461, G.KEI_464}; call(G.plate_7227, undefined, t113221, uint32_t(5)); });
}
// back 13600
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56518 = c[0]; 
Value e_56519 = ({ const Value t113475[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113475, uint32_t(4)); });
(void)({ const Value t113476 = P15_56518; ({ const Value t113477[] = {e_56519, Value(0.9), TX(123), Value(0.6)}; invoke(t113476, NM(117), SITE(74572), t113477, uint32_t(4)); }); });
(void)({ const Value t113478 = P15_56518; ({ const Value t113479[] = {e_56519, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.75), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t113478, NM(127), SITE(74573), t113479, uint32_t(4)); }); });
(void)({ const Value t113480 = P15_56518; ({ const Value t113481[] = {({ const Value t113482[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_445, undefined, t113482, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t113480, NM(131), SITE(74574), t113481, uint32_t(4)); }); });
(void)({ const Value t113483[] = {P15_56518, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t113483, uint32_t(6)); });
(void)({ const Value t113484 = P15_56518; ({ const Value t113485[] = {({ const Value t113486[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113486, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t113484, NM(116), SITE(74575), t113485, uint32_t(2)); }); });
(void)({ const Value t113487 = P15_56518; ({ const Value t113488[] = {({ const Value t113489[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113489, uint32_t(5)); }), Value(1.6), TX(70), Value(0.9)}; invoke(t113487, NM(117), SITE(74576), t113488, uint32_t(4)); }); });
(void)({ const Value t113490 = P15_56518; ({ const Value t113491[] = {TX(7074), Value(1.6), TX(70), Value(0.9)}; invoke(t113490, NM(117), SITE(74577), t113491, uint32_t(4)); }); });
(void)({ const Value t113492 = P15_56518; ({ const Value t113493[] = {({ const Value t113494[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113494, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t113492, NM(116), SITE(74578), t113493, uint32_t(2)); }); });
(void)({ const Value t113495 = P15_56518; ({ const Value t113496[] = {({ const Value t113497[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113497, uint32_t(4)); }), Value(0.8), TX(92), Value(0.7)}; invoke(t113495, NM(117), SITE(74579), t113496, uint32_t(4)); }); });
(void)({ const Value t113498 = P15_56518; ({ const Value t113499[] = {({ const Value t113500[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_446, undefined, t113500, uint32_t(3)); }), TX(129)}; invoke(t113498, NM(129), SITE(74580), t113499, uint32_t(2)); }); });
(void)({ const Value t113501 = P15_56518; ({ const Value t113502[] = {({ const Value t113503[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_446, undefined, t113503, uint32_t(3)); }), TX(70)}; invoke(t113501, NM(129), SITE(74581), t113502, uint32_t(2)); }); });
(void)({ const Value t113504 = P15_56518; ({ const Value t113505[] = {({ const Value t113506[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113506, uint32_t(5)); }), TX(128)}; invoke(t113504, NM(116), SITE(74582), t113505, uint32_t(2)); }); });
(void)({ const Value t113507 = P15_56518; ({ const Value t113508[] = {({ const Value t113509[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113509, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113507, NM(127), SITE(74583), t113508, uint32_t(4)); }); });
(void)({ const Value t113510 = P15_56518; ({ const Value t113511[] = {TX(7075), Value(0.7), TX(70), Value(0.7)}; invoke(t113510, NM(117), SITE(74584), t113511, uint32_t(4)); }); });
(void)({ const Value t113512 = P15_56518; ({ const Value t113513[] = {({ const Value t113514[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113514, uint32_t(3)); }), TX(129)}; invoke(t113512, NM(116), SITE(74585), t113513, uint32_t(2)); }); });
(void)({ const Value t113515 = P15_56518; ({ const Value t113516[] = {({ const Value t113517[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113517, uint32_t(3)); }), TX(129)}; invoke(t113515, NM(116), SITE(74586), t113516, uint32_t(2)); }); });
(void)f118(P15_56518, 118.0, undefined);
return undefined;
}
// clad 14979
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56797 = c[0]; 
Value w_56798 = get(get(P15_56797, NM(171), SITE(75032)), NM(504), SITE(75033));
return (truthy(w_56798) ? made(SHAPE(1435), {({ const Value t114908[] = {get(w_56798, NM(284), SITE(75034))}; call(G.rgb3_553, undefined, t114908, uint32_t(1)); }), ({ const Value t114909[] = {get(w_56798, NM(406), SITE(75035))}; call(G.rgb3_553, undefined, t114909, uint32_t(1)); }), ({ const Value t114910[] = {get(w_56798, NM(407), SITE(75036))}; call(G.rgb3_553, undefined, t114910, uint32_t(1)); }), ({ const Value t114911[] = {get(w_56798, NM(281), SITE(75037))}; call(G.rgb3_553, undefined, t114911, uint32_t(1)); })}) : made(SHAPE(1435), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// nose 15598
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56905 = c[0]; 
(void)({ Value t115721 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_56905, t115721, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_56906 = ({ const Value t115722[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t115722, uint32_t(6)); });
(void)({ const Value t115723 = P15_56905; ({ const Value t115724[] = {n3_56906, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115723, NM(127), SITE(75360), t115724, uint32_t(4)); }); });
(void)({ const Value t115725 = P15_56905; ({ const Value t115726[] = {n3_56906, Value(0.6), TX(123), Value(0.6)}; invoke(t115725, NM(117), SITE(75361), t115726, uint32_t(4)); }); });
(void)({ const Value t115727 = P15_56905; ({ const Value t115728[] = {({ const Value t115729[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t115729, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115727, NM(116), SITE(75362), t115728, uint32_t(2)); }); });
(void)({ const Value t115730[] = {P15_56905, TX(117), ({ const Value t115731[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t115731, uint32_t(5)); })}; call(G.strip_564, undefined, t115730, uint32_t(3)); });
(void)({ const Value t115732[] = {P15_56905, TX(143), ({ const Value t115733[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t115733, uint32_t(5)); })}; call(G.strip_564, undefined, t115732, uint32_t(3)); });
(void)({ const Value t115734 = P15_56905; ({ const Value t115735[] = {({ const Value t115736[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t115736, uint32_t(5)); }), TX(165)}; invoke(t115734, NM(116), SITE(75363), t115735, uint32_t(2)); }); });
(void)({ const Value t115737[] = {P15_56905, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7226, undefined, t115737, uint32_t(6)); });
return undefined;
}
// k 17145
Value f8483(Value q2_57257, Value x_57255) { Globals& G = *now_; 
return ({ const Value t118267[] = {Value((num(x_57255) * (0.94 + ((num(q2_57257) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118267, uint32_t(1)); });
}
// two2 19689
Value w8549(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57678 = c[0]; Value b_57679 = c[1]; Value p_57680 = c[2]; Value q2_57681 = c[3]; Value pole3_57682 = c[4]; 
Value D11_57683 = ({ const Value t120964[] = {({ const Value t120965[] = {b_57679, a2_57678}; call(G.sub_627, undefined, t120965, uint32_t(2)); })}; call(G.len_629, undefined, t120964, uint32_t(1)); }); double d_57684 = Jmin(num(D11_57683), (num(add(p_57680, q2_57681)) * 0.9995)); Value e_57685 = ({ const Value t120966[] = {({ const Value t120967[] = {b_57679, a2_57678}; call(G.sub_627, undefined, t120967, uint32_t(2)); })}; call(G.unit2_630, undefined, t120966, uint32_t(1)); }); double u_57686 = ((({ double t120968 = (num(p_57680) * num(p_57680)); (t120968 - (num(q2_57681) * num(q2_57681))); }) + (d_57684 * d_57684)) / (2.0 * d_57684)); double v_57687 = std::sqrt(Jmax(0.0, ((num(p_57680) * num(p_57680)) - (u_57686 * u_57686)))); Value n3_57688 = ({ const Value t120969[] = {({ const Value t120970[] = {pole3_57682, e_57685, Value((-num(({ const Value t120971[] = {pole3_57682, e_57685}; call(G.dot_628, undefined, t120971, uint32_t(2)); }))))}; call(G.add_626, undefined, t120970, uint32_t(3)); })}; call(G.unit2_630, undefined, t120969, uint32_t(1)); });
return made(SHAPE(1439), {({ const Value t120972[] = {({ const Value t120973[] = {a2_57678, e_57685, Value(u_57686)}; call(G.add_626, undefined, t120973, uint32_t(3)); }), n3_57688, Value(v_57687)}; call(G.add_626, undefined, t120972, uint32_t(3)); }), ({ const Value t120974[] = {a2_57678, e_57685, Value(d_57684)}; call(G.add_626, undefined, t120974, uint32_t(3)); }), Value((num(D11_57683) / num(add(p_57680, q2_57681))))});
}
// closed 19986
Value w8579(const Call& c) { Globals& G = *now_; (void)c;     Value k_57772 = c[0]; Value q2_57773 = c[1]; 
Value S44_57774 = element(G.CLOSED_652, k_57772);
if (({ Value t121143 = S44_57774; equal(t121143, ({ 0.0; undefined; })); })) {
{
double x_57775 = (num(({ Value t121145; t121145 = ({ const Value t121146 = get(q2_57773, NM(801), SITE(77318)); if (t121146.none()) goto L121144; element(t121146, 0.0); }); L121144: t121145; })) * 100.0); double y_57776 = (num(({ Value t121148; t121148 = ({ const Value t121149 = get(q2_57773, NM(801), SITE(77319)); if (t121149.none()) goto L121147; element(t121149, 1.0); }); L121147: t121148; })) * 100.0);
(void)(S44_57774 = ({ Value t121154 = G.CLOSED_652; ({ const Value t121153 = (truthy(({ const Value t121152 = get(q2_57773, NM(801), SITE(77322)); !truthy(t121152) ? t121152 : Value(!truthy(({ const Value t121150 = G.NONE_653; ({ const Value t121151[] = {k_57772}; invoke(t121150, NM(84), SITE(77323), t121151, uint32_t(1)); }); }))); })) ? listed({Value((x_57775 + 13.5)), Value((y_57776 - 58.5)), Value(14.0), Value((x_57775 + 53.0)), Value((y_57776 - 24.0)), Value((less(get(q2_57773, NM(227), SITE(77320)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_57773, NM(227), SITE(77321))) * 100.0) - 7.0))}) : null); put(t121154, k_57772, t121153); t121153; }); }));
}
}
return S44_57774;
}
// function 24031
Value w8674(const Call& c) { (void)c;     Value q2_58036 = c[0]; 
return ({ const Value t121727[] = {q2_58036, Value(16.0)}; call(global(NM(414), SITE(77631)), undefined, t121727, uint32_t(2)); });
}
// front 26802
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58421 = c[0]; 
(void)({ const Value t124740 = P15_58421; ({ const Value t124741[] = {({ const Value t124742[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t124742, uint32_t(4)); }), TX(70)}; invoke(t124740, NM(116), SITE(78619), t124741, uint32_t(2)); }); });
(void)({ const Value t124743 = P15_58421; ({ const Value t124744[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t124743, NM(150), SITE(78620), t124744, uint32_t(3)); }); });
Value b_58422 = ({ const Value t124745[] = {TX(8735)}; call(G.half_737, undefined, t124745, uint32_t(1)); });
(void)({ const Value t124746[] = {P15_58421, b_58422, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t124746, uint32_t(6)); });
(void)({ const Value t124747 = P15_58421; ({ const Value t124748[] = {({ const Value t124749[] = {TX(8736)}; call(G.half_737, undefined, t124749, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t124747, NM(127), SITE(78621), t124748, uint32_t(4)); }); });
(void)({ const Value t124750 = P15_58421; ({ const Value t124751[] = {({ const Value t124752[] = {TX(8737)}; call(G.arch_738, undefined, t124752, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t124750, NM(117), SITE(78622), t124751, uint32_t(4)); }); });
(void)({ const Value t124753[] = {P15_58421, ({ const Value t124754[] = {TX(8738)}; call(G.half_737, undefined, t124754, uint32_t(1)); }), ({ const Value t124755[] = {TX(8739)}; call(G.half_737, undefined, t124755, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t124753, uint32_t(5)); });
(void)({ const Value t124756 = P15_58421; ({ const Value t124757[] = {({ const Value t124758[] = {TX(8740)}; call(G.run2_740, undefined, t124758, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t124756, NM(117), SITE(78623), t124757, uint32_t(4)); }); });
(void)({ const Value t124759 = P15_58421; ({ const Value t124760[] = {({ const Value t124761[] = {TX(8741)}; call(G.run2_740, undefined, t124761, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t124759, NM(117), SITE(78624), t124760, uint32_t(4)); }); });
(void)({ const Value t124762 = P15_58421; ({ const Value t124763[] = {({ const Value t124764[] = {TX(8742)}; call(G.half_737, undefined, t124764, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t124762, NM(127), SITE(78625), t124763, uint32_t(4)); }); });
(void)({ const Value t124765 = P15_58421; ({ const Value t124766[] = {({ const Value t124767[] = {TX(8743)}; call(G.arch_738, undefined, t124767, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124765, NM(117), SITE(78626), t124766, uint32_t(4)); }); });
(void)({ const Value t124768 = P15_58421; ({ const Value t124769[] = {({ const Value t124770[] = {TX(8744)}; call(G.run2_740, undefined, t124770, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t124768, NM(128), SITE(78627), t124769, uint32_t(4)); }); });
(void)({ const Value t124771 = P15_58421; ({ const Value t124772[] = {({ const Value t124773[] = {TX(8745)}; call(G.arch_738, undefined, t124773, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124771, NM(117), SITE(78628), t124772, uint32_t(4)); }); });
(void)({ const Value t124774 = P15_58421; ({ const Value t124775[] = {({ const Value t124776[] = {TX(8746)}; call(G.shut_739, undefined, t124776, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124774, NM(135), SITE(78629), t124775, uint32_t(4)); }); });
(void)({ const Value t124777 = P15_58421; ({ const Value t124778[] = {({ const Value t124779[] = {TX(8747)}; call(G.half_737, undefined, t124779, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t124777, NM(127), SITE(78630), t124778, uint32_t(4)); }); });
(void)({ const Value t124780 = P15_58421; ({ const Value t124781[] = {({ const Value t124782[] = {TX(8747)}; call(G.half_737, undefined, t124782, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124780, NM(117), SITE(78631), t124781, uint32_t(4)); }); });
(void)({ const Value t124783 = P15_58421; ({ const Value t124784[] = {({ const Value t124785[] = {TX(8748)}; call(G.half_737, undefined, t124785, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t124783, NM(127), SITE(78632), t124784, uint32_t(4)); }); });
(void)({ const Value t124786 = P15_58421; ({ const Value t124787[] = {({ const Value t124788[] = {TX(8749)}; call(G.half_737, undefined, t124788, uint32_t(1)); }), TX(70)}; invoke(t124786, NM(116), SITE(78633), t124787, uint32_t(2)); }); });
{ double y_58424 = 50.6;
for (; (y_58424 < 64.0); (void)(y_58424 = (y_58424 + 2.3))) {
(void)({ const Value t124790 = P15_58421; ({ const Value t124791[] = {glue({TX(89), ({ const Value t124792[] = {Value(((-45.6) + ((y_58424 - 50.0) * 0.2)))}; call(G.R_733, undefined, t124792, uint32_t(1)); }), TX(1), ({ const Value t124793[] = {Value(y_58424)}; call(G.R_733, undefined, t124793, uint32_t(1)); }), TX(7337), ({ const Value t124794[] = {Value((45.6 - ((y_58424 - 50.0) * 0.2)))}; call(G.R_733, undefined, t124794, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t124790, NM(117), SITE(78634), t124791, uint32_t(4)); }); });
} }
{ double x_58425 = 5.6;
for (; (x_58425 < 44.0); (void)(x_58425 = (x_58425 + 5.6))) {
(void)({ const Value t124796 = P15_58421; ({ const Value t124797[] = {glue({TX(89), ({ const Value t124798[] = {Value(x_58425)}; call(G.R_733, undefined, t124798, uint32_t(1)); }), TX(8750), ({ const Value t124799[] = {Value((x_58425 * 0.97))}; call(G.R_733, undefined, t124799, uint32_t(1)); }), TX(8751)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t124796, NM(128), SITE(78635), t124797, uint32_t(4)); }); });
} }
(void)({ const Value t124800 = P15_58421; ({ const Value t124801[] = {({ const Value t124802[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t124802, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t124800, NM(129), SITE(78636), t124801, uint32_t(3)); }); });
(void)({ const Value t124803 = P15_58421; ({ const Value t124804[] = {({ const Value t124805[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t124805, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t124803, NM(128), SITE(78637), t124804, uint32_t(4)); }); });
(void)({ const Value t124806 = P15_58421; ({ const Value t124807[] = {({ const Value t124808[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t124808, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t124806, NM(135), SITE(78638), t124807, uint32_t(4)); }); });
(void)({ const Value t124809 = P15_58421; ({ const Value t124810[] = {({ const Value t124811[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t124811, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t124809, NM(128), SITE(78639), t124810, uint32_t(4)); }); });
(void)({ const Value t124812 = P15_58421; ({ const Value t124813[] = {TX(117), ({ const Value t124814[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t124814, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t124812, NM(133), SITE(78640), t124813, uint32_t(3)); }); });
(void)({ const Value t124815 = P15_58421; ({ const Value t124816[] = {({ const Value t124817[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t124817, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t124815, NM(135), SITE(78641), t124816, uint32_t(4)); }); });
for (Walk t124818(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t124818.next();) { Value x_58426 = t124818.now();
(void)({ const Value t124819 = P15_58421; ({ const Value t124820[] = {glue({TX(89), x_58426, TX(1), ({ const Value t124821[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58426) - 60.0), 2.0)))))}; call(G.R_733, undefined, t124821, uint32_t(1)); }), TX(7680), ({ const Value t124822[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58426) - 60.0), 2.0)))))}; call(G.R_733, undefined, t124822, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t124819, NM(128), SITE(78642), t124820, uint32_t(4)); }); });
}
(void)({ const Value t124823 = P15_58421; ({ const Value t124824[] = {({ const Value t124825[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t124825, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t124823, NM(129), SITE(78643), t124824, uint32_t(3)); }); });
(void)({ const Value t124826 = P15_58421; ({ const Value t124827[] = {TX(143), ({ const Value t124828[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124828, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t124826, NM(133), SITE(78644), t124827, uint32_t(3)); }); });
Value u_58423 = ({ const Value t124829[] = {TX(8732)}; call(G.half_737, undefined, t124829, uint32_t(1)); });
(void)({ const Value t124830 = P15_58421; ({ const Value t124831[] = {u_58423, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t124830, NM(127), SITE(78645), t124831, uint32_t(4)); }); });
(void)({ const Value t124832 = P15_58421; ({ const Value t124833[] = {u_58423, Value(0.4), TX(70), Value(0.7)}; invoke(t124832, NM(117), SITE(78646), t124833, uint32_t(4)); }); });
(void)({ const Value t124834 = P15_58421; ({ const Value t124835[] = {({ const Value t124836[] = {TX(8733)}; call(G.arch_738, undefined, t124836, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124834, NM(117), SITE(78647), t124835, uint32_t(4)); }); });
(void)({ const Value t124837 = P15_58421; ({ const Value t124838[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t124837, NM(136), SITE(78648), t124838, uint32_t(4)); }); });
(void)({ const Value t124839 = P15_58421; ({ const Value t124840[] = {({ const Value t124841[] = {TX(8752)}; call(G.run2_740, undefined, t124841, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t124839, NM(128), SITE(78649), t124840, uint32_t(4)); }); });
return undefined;
}
// draw 27108
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58481 = c[0]; 
Value c2_58482 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125364 = P15_58481; ({ const Value t125365[] = {({ const Value t125366[] = {TX(8826)}; call(G.run2_740, undefined, t125366, uint32_t(1)); }), Value(3.2), c2_58482, Value(1.0)}; invoke(t125364, NM(128), SITE(78829), t125365, uint32_t(4)); }); });
(void)({ const Value t125367 = P15_58481; ({ const Value t125368[] = {({ const Value t125369[] = {TX(8827)}; call(G.run2_740, undefined, t125369, uint32_t(1)); }), Value(3.2), c2_58482, Value(1.0)}; invoke(t125367, NM(128), SITE(78830), t125368, uint32_t(4)); }); });
(void)({ const Value t125370 = P15_58481; ({ const Value t125371[] = {({ const Value t125372[] = {TX(8828)}; call(G.run2_740, undefined, t125372, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125370, NM(128), SITE(78831), t125371, uint32_t(4)); }); });
(void)({ const Value t125373[] = {P15_58481, Value(23.4), Value(2.6), c2_58482}; call(G.rim_748, undefined, t125373, uint32_t(4)); });
Value p_58483 = ({ const Value t125374[] = {TX(8829)}; call(G.half_737, undefined, t125374, uint32_t(1)); });
(void)({ const Value t125375 = P15_58481; ({ const Value t125376[] = {p_58483, c2_58482}; invoke(t125375, NM(116), SITE(78832), t125376, uint32_t(2)); }); });
(void)({ const Value t125377 = P15_58481; ({ const Value t125378[] = {p_58483, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125377, NM(127), SITE(78833), t125378, uint32_t(4)); }); });
(void)({ const Value t125379 = P15_58481; ({ const Value t125380[] = {p_58483, Value(0.4), TX(70), Value(0.7)}; invoke(t125379, NM(117), SITE(78834), t125380, uint32_t(4)); }); });
(void)({ const Value t125381 = P15_58481; ({ const Value t125382[] = {({ const Value t125383[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125383, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125381, NM(117), SITE(78835), t125382, uint32_t(4)); }); });
return undefined;
}
// draw 27238
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58508 = c[0]; 
(void)({ const Value t125580[] = {P15_58508, TX(8856), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t125580, uint32_t(4)); });
(void)({ const Value t125581[] = {P15_58508, ({ const Value t125582[] = {TX(8857)}; call(G.run2_740, undefined, t125582, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125581, uint32_t(5)); });
(void)({ const Value t125583 = P15_58508; ({ const Value t125584[] = {({ const Value t125585[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t125585, uint32_t(5)); }), TX(70)}; invoke(t125583, NM(129), SITE(78905), t125584, uint32_t(2)); }); });
(void)({ const Value t125586 = P15_58508; ({ const Value t125587[] = {({ const Value t125588[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t125588, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t125586, NM(129), SITE(78906), t125587, uint32_t(3)); }); });
(void)({ const Value t125589[] = {P15_58508, TX(8858), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125589, uint32_t(5)); });
(void)({ const Value t125590 = P15_58508; ({ const Value t125591[] = {({ const Value t125592[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t125592, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125590, NM(129), SITE(78907), t125591, uint32_t(2)); }); });
return undefined;
}
// draw 28196
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58716 = c[0]; 
(void)({ const Value t126471[] = {P15_58716, ({ const Value t126472[] = {TX(8977)}; call(G.run2_740, undefined, t126472, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126471, uint32_t(5)); });
(void)({ const Value t126473 = P15_58716; ({ const Value t126474[] = {({ const Value t126475[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126475, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126473, NM(129), SITE(79242), t126474, uint32_t(2)); }); });
(void)({ const Value t126476[] = {P15_58716, TX(8978), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126476, uint32_t(5)); });
(void)({ const Value t126477 = P15_58716; ({ const Value t126478[] = {({ const Value t126479[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126479, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126477, NM(129), SITE(79243), t126478, uint32_t(2)); }); });
(void)({ const Value t126480 = P15_58716; ({ const Value t126481[] = {({ const Value t126482[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126482, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126480, NM(128), SITE(79244), t126481, uint32_t(4)); }); });
(void)({ const Value t126483[] = {P15_58716, TX(8979), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126483, uint32_t(5)); });
{ double i_58717 = 0.0;
for (; (i_58717 < 8.0); (i_58717 = (i_58717 + 1.0))) {
(void)({ const Value t126485 = P15_58716; ({ const Value t126486[] = {glue({TX(89), Value((28.0 + (i_58717 * 1.9))), TX(1), ({ const Value t126487[] = {Value(((-2.9) - (i_58717 * 0.61)))}; call(G.R2_778, undefined, t126487, uint32_t(1)); }), TX(69), Value((27.0 + (i_58717 * 1.9))), TX(1), ({ const Value t126488[] = {Value(((-6.4) - (i_58717 * 0.61)))}; call(G.R2_778, undefined, t126488, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126485, NM(128), SITE(79245), t126486, uint32_t(4)); }); });
} }
return undefined;
}
// round6 28251
Value w8844(const Call& c) { (void)c;     Value P15_58756 = c[0]; Value d_58757 = c[1]; Value w_58758 = c[2]; Value y02_58759 = c[3]; Value y12_58760 = c[4]; Value t126528 = c[5]; if (t126528.undef()) t126528 = Value(1.0); Value k_58761 = t126528; 
(void)({ const Value t126529 = P15_58756; ({ const Value t126530[] = {d_58757, y02_58759, y12_58760, listed({listed({Value(0.0), TX(1971), Value((0.7 * num(k_58761)))}), listed({Value(0.2), TX(1971), Value((0.24 * num(k_58761)))}), listed({Value(0.46), TX(1971), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_58761)))})})}; invoke(t126529, NM(127), SITE(79263), t126530, uint32_t(4)); }); });
for (Walk t126531(listed({Value(1.0), Value((-1.0))})); t126531.next();) { Value s2_58762 = t126531.now();
(void)({ const Value t126532 = P15_58756; ({ const Value t126533[] = {d_58757, Value(((num(s2_58762) * num(w_58758)) * 0.7)), Value((num(s2_58762) * num(w_58758))), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value((0.16 * num(k_58761)))}), listed({Value(1.0), TX(1971), Value((0.55 * num(k_58761)))})})}; invoke(t126532, NM(131), SITE(79264), t126533, uint32_t(4)); }); });
}
return undefined;
}
// front 32330
Value w9024(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59836 = c[0]; 
Value D11_59837 = ({ const Value t133429[] = {G.F39_878}; call(G.sym_803, undefined, t133429, uint32_t(1)); });
(void)({ const Value t133430 = P15_59836; ({ const Value t133431[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t133430, NM(150), SITE(81985), t133431, uint32_t(3)); }); });
(void)({ const Value t133432 = P15_59836; ({ const Value t133433[] = {TX(10393), TX(281)}; invoke(t133432, NM(129), SITE(81986), t133433, uint32_t(2)); }); });
(void)({ const Value t133434 = P15_59836; ({ const Value t133435[] = {TX(10391), TX(281)}; invoke(t133434, NM(116), SITE(81987), t133435, uint32_t(2)); }); });
(void)({ const Value t133436[] = {P15_59836, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133436, uint32_t(4)); });
(void)({ const Value t133437 = P15_59836; ({ const Value t133438[] = {D11_59837}; invoke(t133437, NM(116), SITE(81988), t133438, uint32_t(1)); }); });
(void)({ const Value t133439[] = {P15_59836, D11_59837, Value(88.5), Value(19.0), Value(141.5)}; call(G.round6_807, undefined, t133439, uint32_t(5)); });
Value W9_59838 = TX(10394);
(void)({ const Value t133440[] = {P15_59836, W9_59838, TX(10395), Value(93.0), Value(132.0)}; call(G.pane3_810, undefined, t133440, uint32_t(5)); });
(void)({ const Value t133441 = P15_59836; ({ const Value t133442[] = {TX(10396), Value(0.9), TX(70), Value(1.0)}; invoke(t133441, NM(117), SITE(81989), t133442, uint32_t(4)); }); });
(void)({ const Value t133443 = P15_59836; ({ const Value t133444[] = {({ const Value t133445[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133445, uint32_t(3)); }), TX(70)}; invoke(t133443, NM(116), SITE(81990), t133444, uint32_t(2)); }); });
(void)({ const Value t133446 = P15_59836; ({ const Value t133447[] = {({ const Value t133448[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_805, undefined, t133448, uint32_t(3)); }), TX(70)}; invoke(t133446, NM(116), SITE(81991), t133447, uint32_t(2)); }); });
Value N8_59839 = TX(10397);
(void)({ const Value t133449 = P15_59836; ({ const Value t133450[] = {N8_59839, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t133449, NM(127), SITE(81992), t133450, uint32_t(4)); }); });
(void)({ const Value t133451 = P15_59836; ({ const Value t133452[] = {TX(10398), Value(0.5), TX(123), Value(0.8)}; invoke(t133451, NM(128), SITE(81993), t133452, uint32_t(4)); }); });
(void)({ const Value t133453 = P15_59836; ({ const Value t133454[] = {TX(10399), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133453, NM(135), SITE(81994), t133454, uint32_t(4)); }); });
(void)({ const Value t133455 = P15_59836; ({ const Value t133456[] = {TX(10400), Value(0.45), TX(113), Value(0.6)}; invoke(t133455, NM(128), SITE(81995), t133456, uint32_t(4)); }); });
Value V5_59840 = TX(10401);
(void)({ const Value t133457 = P15_59836; ({ const Value t133458[] = {V5_59840, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t133457, NM(129), SITE(81996), t133458, uint32_t(2)); }); });
{ double x_59845 = 5.0;
for (; (x_59845 < 30.0); (void)(x_59845 = (x_59845 + 1.5))) {
(void)({ const Value t133460 = P15_59836; ({ const Value t133461[] = {glue({TX(89), Value(x_59845), TX(10402), Value((x_59845 + 0.4)), TX(10403)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133460, NM(128), SITE(81997), t133461, uint32_t(4)); }); });
} }
(void)({ const Value t133462 = P15_59836; ({ const Value t133463[] = {V5_59840, Value(0.45), TX(123), Value(0.8)}; invoke(t133462, NM(128), SITE(81998), t133463, uint32_t(4)); }); });
(void)({ const Value t133464 = P15_59836; ({ const Value t133465[] = {TX(10404), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133464, NM(135), SITE(81999), t133465, uint32_t(4)); }); });
(void)({ const Value t133466 = P15_59836; ({ const Value t133467[] = {TX(10405), Value(0.5), TX(281), Value(0.4)}; invoke(t133466, NM(117), SITE(82000), t133467, uint32_t(4)); }); });
(void)({ const Value t133468 = P15_59836; ({ const Value t133469[] = {TX(10406), TX(70), Value(0.85)}; invoke(t133468, NM(116), SITE(82001), t133469, uint32_t(3)); }); });
(void)({ const Value t133470 = P15_59836; ({ const Value t133471[] = {TX(10406), Value(0.4), TX(123), Value(0.6)}; invoke(t133470, NM(117), SITE(82002), t133471, uint32_t(4)); }); });
(void)({ const Value t133472 = P15_59836; ({ const Value t133473[] = {TX(10407), Value(0.55), TX(123), Value(0.85)}; invoke(t133472, NM(117), SITE(82003), t133473, uint32_t(4)); }); });
Value G22_59841 = TX(10408);
(void)({ const Value t133474 = P15_59836; ({ const Value t133475[] = {TX(10409), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133474, NM(127), SITE(82004), t133475, uint32_t(4)); }); });
(void)({ const Value t133476 = P15_59836; ({ const Value t133477[] = {G22_59841, TX(70)}; invoke(t133476, NM(116), SITE(82005), t133477, uint32_t(2)); }); });
(void)({ const Value t133478[] = {P15_59836, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_879, undefined, t133478, uint32_t(6)); });
(void)({ const Value t133479 = P15_59836; ({ const Value t133480[] = {G22_59841, Value(0.5), TX(123), Value(0.8)}; invoke(t133479, NM(117), SITE(82006), t133480, uint32_t(4)); }); });
(void)({ const Value t133481 = P15_59836; ({ const Value t133482[] = {TX(10410), Value(0.45), TX(123), Value(0.7)}; invoke(t133481, NM(128), SITE(82007), t133482, uint32_t(4)); }); });
Value L5_59842 = TX(10411);
(void)({ const Value t133483 = P15_59836; ({ const Value t133484[] = {L5_59842, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t133483, NM(129), SITE(82008), t133484, uint32_t(2)); }); });
(void)({ const Value t133485 = P15_59836; ({ const Value t133486[] = {TX(10412), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t133485, NM(129), SITE(82009), t133486, uint32_t(2)); }); });
(void)({ const Value t133487 = P15_59836; ({ const Value t133488[] = {TX(10413), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t133487, NM(129), SITE(82010), t133488, uint32_t(2)); }); });
(void)({ const Value t133489 = P15_59836; ({ const Value t133490[] = {TX(117), ({ const Value t133491[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_805, undefined, t133491, uint32_t(3)); })}; invoke(t133489, NM(133), SITE(82011), t133490, uint32_t(2)); }); });
(void)({ const Value t133492 = P15_59836; ({ const Value t133493[] = {TX(7016), ({ const Value t133494[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box5_806, undefined, t133494, uint32_t(5)); })}; invoke(t133492, NM(133), SITE(82012), t133493, uint32_t(2)); }); });
{ double x_59846 = 42.0;
for (; (x_59846 < 57.0); (void)(x_59846 = (x_59846 + 1.4))) {
(void)({ const Value t133496 = P15_59836; ({ const Value t133497[] = {glue({TX(89), Value(x_59846), TX(10414), Value(x_59846), TX(10252)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133496, NM(128), SITE(82013), t133497, uint32_t(4)); }); });
} }
(void)({ const Value t133498 = P15_59836; ({ const Value t133499[] = {TX(143), TX(10415), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t133498, NM(133), SITE(82014), t133499, uint32_t(3)); }); });
(void)({ const Value t133500 = P15_59836; ({ const Value t133501[] = {TX(10416), Value(0.5), TX(70), Value(0.85)}; invoke(t133500, NM(128), SITE(82015), t133501, uint32_t(4)); }); });
(void)({ const Value t133502 = P15_59836; ({ const Value t133503[] = {L5_59842, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133502, NM(135), SITE(82016), t133503, uint32_t(4)); }); });
(void)({ const Value t133504 = P15_59836; ({ const Value t133505[] = {L5_59842, Value(0.5), TX(123), Value(0.85)}; invoke(t133504, NM(128), SITE(82017), t133505, uint32_t(4)); }); });
(void)({ const Value t133506 = P15_59836; ({ const Value t133507[] = {TX(10417), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133506, NM(127), SITE(82018), t133507, uint32_t(4)); }); });
(void)({ const Value t133508 = P15_59836; ({ const Value t133509[] = {TX(10418), Value(0.45), TX(123), Value(0.7)}; invoke(t133508, NM(128), SITE(82019), t133509, uint32_t(4)); }); });
(void)({ const Value t133510 = P15_59836; ({ const Value t133511[] = {TX(10419), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133510, NM(135), SITE(82020), t133511, uint32_t(4)); }); });
(void)({ const Value t133512 = P15_59836; ({ const Value t133513[] = {TX(10420), Value(0.4), TX(123), Value(0.5)}; invoke(t133512, NM(128), SITE(82021), t133513, uint32_t(4)); }); });
Value O2_59843 = TX(10421);
(void)({ const Value t133514 = P15_59836; ({ const Value t133515[] = {O2_59843, TX(70)}; invoke(t133514, NM(129), SITE(82022), t133515, uint32_t(2)); }); });
(void)({ const Value t133516[] = {P15_59836, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_879, undefined, t133516, uint32_t(6)); });
(void)({ const Value t133517 = P15_59836; ({ const Value t133518[] = {O2_59843, Value(0.45), TX(123), Value(0.8)}; invoke(t133517, NM(128), SITE(82023), t133518, uint32_t(4)); }); });
(void)({ const Value t133519 = P15_59836; ({ const Value t133520[] = {({ const Value t133521[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133521, uint32_t(3)); }), TX(281)}; invoke(t133519, NM(129), SITE(82024), t133520, uint32_t(2)); }); });
(void)({ const Value t133522 = P15_59836; ({ const Value t133523[] = {({ const Value t133524[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133524, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133522, NM(128), SITE(82025), t133523, uint32_t(4)); }); });
(void)({ const Value t133525 = P15_59836; ({ const Value t133526[] = {({ const Value t133527[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_805, undefined, t133527, uint32_t(3)); }), TX(70)}; invoke(t133525, NM(129), SITE(82026), t133526, uint32_t(2)); }); });
(void)({ const Value t133528 = P15_59836; ({ const Value t133529[] = {({ const Value t133530[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_805, undefined, t133530, uint32_t(3)); }), TX(116)}; invoke(t133528, NM(129), SITE(82027), t133529, uint32_t(2)); }); });
(void)({ const Value t133531 = P15_59836; ({ const Value t133532[] = {({ const Value t133533[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133533, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t133531, NM(129), SITE(82028), t133532, uint32_t(2)); }); });
(void)({ const Value t133534 = P15_59836; ({ const Value t133535[] = {({ const Value t133536[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133536, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t133534, NM(135), SITE(82029), t133535, uint32_t(4)); }); });
(void)({ const Value t133537 = P15_59836; ({ const Value t133538[] = {TX(10422), Value(0.25), TX(129), Value(0.6)}; invoke(t133537, NM(128), SITE(82030), t133538, uint32_t(4)); }); });
(void)({ const Value t133539 = P15_59836; ({ const Value t133540[] = {({ const Value t133541[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_805, undefined, t133541, uint32_t(3)); }), Value(0.25), TX(129), Value(0.6)}; invoke(t133539, NM(128), SITE(82031), t133540, uint32_t(4)); }); });
Value M7_59844 = TX(10423);
(void)({ const Value t133542 = P15_59836; ({ const Value t133543[] = {M7_59844, TX(70)}; invoke(t133542, NM(116), SITE(82032), t133543, uint32_t(2)); }); });
(void)({ const Value t133544 = P15_59836; ({ const Value t133545[] = {({ const Value t133546[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box5_806, undefined, t133546, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t133544, NM(127), SITE(82033), t133545, uint32_t(4)); }); });
{ double y_59847 = 31.0;
for (; (y_59847 < 45.0); (void)(y_59847 = (y_59847 + 1.2))) {
(void)({ const Value t133548 = P15_59836; ({ const Value t133549[] = {glue({TX(10424), Value(y_59847), TX(10425), Value(y_59847)}), Value(0.4), TX(70), Value(0.7)}; invoke(t133548, NM(117), SITE(82034), t133549, uint32_t(4)); }); });
} }
(void)({ const Value t133550[] = {P15_59836, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_879, undefined, t133550, uint32_t(8)); });
(void)({ const Value t133551 = P15_59836; ({ const Value t133552[] = {M7_59844, Value(0.5), TX(123), Value(0.8)}; invoke(t133551, NM(117), SITE(82035), t133552, uint32_t(4)); }); });
(void)({ const Value t133553 = P15_59836; ({ const Value t133554[] = {TX(10426), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133553, NM(135), SITE(82036), t133554, uint32_t(4)); }); });
(void)({ const Value t133555 = P15_59836; ({ const Value t133556[] = {TX(10427), Value(0.35), TX(123), Value(0.5)}; invoke(t133555, NM(128), SITE(82037), t133556, uint32_t(4)); }); });
(void)({ const Value t133557 = P15_59836; ({ const Value t133558[] = {TX(10428), Value(0.55), TX(123), Value(0.75)}; invoke(t133557, NM(117), SITE(82038), t133558, uint32_t(4)); }); });
(void)({ const Value t133559 = P15_59836; ({ const Value t133560[] = {TX(10429), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133559, NM(127), SITE(82039), t133560, uint32_t(4)); }); });
(void)({ const Value t133561 = P15_59836; ({ const Value t133562[] = {TX(10430), TX(70)}; invoke(t133561, NM(129), SITE(82040), t133562, uint32_t(2)); }); });
(void)({ const Value t133563 = P15_59836; ({ const Value t133564[] = {TX(10431), Value(0.5), TX(281), Value(0.9)}; invoke(t133563, NM(128), SITE(82041), t133564, uint32_t(4)); }); });
for (Walk t133565(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t133565.next();) { Value y_59848 = t133565.now();
(void)({ const Value t133566 = P15_59836; ({ const Value t133567[] = {glue({TX(10432), y_59848, TX(10433), add(y_59848, Value(0.3)), TX(10433), add(y_59848, Value(2.2)), TX(10434), add(y_59848, Value(1.8)), TX(91)}), TX(70), Value(0.85)}; invoke(t133566, NM(129), SITE(82042), t133567, uint32_t(3)); }); });
}
(void)({ const Value t133568 = P15_59836; ({ const Value t133569[] = {({ const Value t133570[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t133570, uint32_t(5)); }), TX(70)}; invoke(t133568, NM(116), SITE(82043), t133569, uint32_t(2)); }); });
(void)({ const Value t133571 = P15_59836; ({ const Value t133572[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t133571, NM(136), SITE(82044), t133572, uint32_t(4)); }); });
(void)({ const Value t133573 = P15_59836; ({ const Value t133574[] = {({ const Value t133575[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_805, undefined, t133575, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t133573, NM(129), SITE(82045), t133574, uint32_t(2)); }); });
return undefined;
}
// dash 34774
Value w9113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60428 = c[0]; 
Value tube8_60429 = TX(11246);
(void)({ const Value t137982 = P15_60428; ({ const Value t137983[] = {tube8_60429, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t137982, NM(117), SITE(83633), t137983, uint32_t(4)); }); });
(void)({ const Value t137984 = P15_60428; ({ const Value t137985[] = {TX(11247), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t137984, NM(117), SITE(83634), t137985, uint32_t(4)); }); });
(void)({ const Value t137986 = P15_60428; ({ const Value t137987[] = {TX(11248), Value(1.2), TX(70), Value(0.9)}; invoke(t137986, NM(117), SITE(83635), t137987, uint32_t(4)); }); });
(void)({ const Value t137988 = P15_60428; ({ const Value t137989[] = {TX(11249), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t137988, NM(116), SITE(83636), t137989, uint32_t(2)); }); });
(void)({ const Value t137990 = P15_60428; ({ const Value t137991[] = {TX(11250), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t137990, NM(116), SITE(83637), t137991, uint32_t(2)); }); });
Value A3_60430 = ({ const Value t137992[] = {TX(11251)}; call(G.shut_739, undefined, t137992, uint32_t(1)); });
(void)({ const Value t137993 = P15_60428; ({ const Value t137994[] = {A3_60430, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t137993, NM(116), SITE(83638), t137994, uint32_t(2)); }); });
(void)({ const Value t137995 = P15_60428; ({ const Value t137996[] = {A3_60430, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137995, NM(127), SITE(83639), t137996, uint32_t(4)); }); });
(void)({ const Value t137997 = P15_60428; ({ const Value t137998[] = {({ const Value t137999[] = {TX(11252)}; call(G.run2_740, undefined, t137999, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t137997, NM(117), SITE(83640), t137998, uint32_t(4)); }); });
{ double x_60435 = (-70.0);
for (; (x_60435 < 27.0); (void)(x_60435 = (x_60435 + 5.6))) {
{
(void)({ const Value t138001 = P15_60428; ({ const Value t138002[] = {({ const Value t138003[] = {Value(x_60435), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138003, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138001, NM(116), SITE(83641), t138002, uint32_t(2)); }); });
(void)({ const Value t138004 = P15_60428; ({ const Value t138005[] = {({ const Value t138006[] = {Value((x_60435 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138006, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138004, NM(116), SITE(83642), t138005, uint32_t(2)); }); });
}
} }
for (Walk t138007(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138007.next();) { const Value t138008 = listOf(t138007.now()); Value x_60436 = element(t138008, 0.0); Value y_60437 = element(t138008, 1.0);
(void)({ const Value t138009 = P15_60428; ({ const Value t138010[] = {({ const Value t138011[] = {x_60436, y_60437, Value(0.5)}; call(G.ov4_741, undefined, t138011, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138009, NM(116), SITE(83643), t138010, uint32_t(2)); }); });
}
(void)({ const Value t138012 = P15_60428; ({ const Value t138013[] = {({ const Value t138014[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138014, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138012, NM(116), SITE(83644), t138013, uint32_t(2)); }); });
(void)({ const Value t138015 = P15_60428; ({ const Value t138016[] = {({ const Value t138017[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138017, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138015, NM(127), SITE(83645), t138016, uint32_t(4)); }); });
{ double i_60438 = 0.0;
for (; (i_60438 < 6.0); (i_60438 = (i_60438 + 1.0))) {
{
double t_60439 = ((i_60438 * M_PI) / 3.0);
(void)({ const Value t138019 = P15_60428; ({ const Value t138020[] = {({ const Value t138021[] = {Value((30.6 + (std::cos(t_60439) * 2.7))), Value(((-42.8) + (std::sin(t_60439) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138021, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138019, NM(116), SITE(83646), t138020, uint32_t(2)); }); });
}
} }
(void)({ const Value t138022 = P15_60428; ({ const Value t138023[] = {({ const Value t138024[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138024, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138022, NM(116), SITE(83647), t138023, uint32_t(2)); }); });
Value H7_60431 = ({ const Value t138025[] = {TX(11253)}; call(G.shut_739, undefined, t138025, uint32_t(1)); });
(void)({ const Value t138026 = P15_60428; ({ const Value t138027[] = {H7_60431, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138026, NM(116), SITE(83648), t138027, uint32_t(2)); }); });
(void)({ const Value t138028 = P15_60428; ({ const Value t138029[] = {H7_60431, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138028, NM(127), SITE(83649), t138029, uint32_t(4)); }); });
(void)({ const Value t138030 = P15_60428; ({ const Value t138031[] = {({ const Value t138032[] = {TX(11254)}; call(G.run2_740, undefined, t138032, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138030, NM(117), SITE(83650), t138031, uint32_t(4)); }); });
Value X_60432 = ({ const Value t138033[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138033, uint32_t(5)); });
(void)({ const Value t138034 = P15_60428; ({ const Value t138035[] = {X_60432, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138034, NM(116), SITE(83651), t138035, uint32_t(2)); }); });
(void)({ const Value t138036 = P15_60428; ({ const Value t138037[] = {X_60432, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138036, NM(117), SITE(83652), t138037, uint32_t(4)); }); });
(void)({ const Value t138038 = P15_60428; ({ const Value t138039[] = {({ const Value t138040[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138040, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138038, NM(116), SITE(83653), t138039, uint32_t(2)); }); });
(void)({ const Value t138041 = P15_60428; ({ const Value t138042[] = {({ const Value t138043[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138043, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138041, NM(116), SITE(83654), t138042, uint32_t(2)); }); });
Value R6_60433 = ({ const Value t138044[] = {TX(11255)}; call(G.shut_739, undefined, t138044, uint32_t(1)); });
(void)({ const Value t138045 = P15_60428; ({ const Value t138046[] = {R6_60433, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138045, NM(116), SITE(83655), t138046, uint32_t(2)); }); });
(void)({ const Value t138047 = P15_60428; ({ const Value t138048[] = {R6_60433, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138047, NM(127), SITE(83656), t138048, uint32_t(4)); }); });
(void)({ const Value t138049[] = {P15_60428, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138049, uint32_t(5)); });
(void)({ const Value t138050[] = {P15_60428, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138050, uint32_t(5)); });
(void)({ const Value t138051[] = {P15_60428, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138051, uint32_t(5)); });
(void)({ const Value t138052[] = {P15_60428, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138052, uint32_t(5)); });
(void)({ const Value t138053[] = {P15_60428, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138053, uint32_t(5)); });
for (Walk t138054(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138054.next();) { Value x_60440 = t138054.now();
(void)({ const Value t138055[] = {P15_60428, x_60440, Value((-33.4))}; call(G.flick_912, undefined, t138055, uint32_t(3)); });
}
for (Walk t138056(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138056.next();) { const Value t138057 = listOf(t138056.now()); Value x_60441 = element(t138057, 0.0); Value y_60442 = element(t138057, 1.0); Value w_60443 = element(t138057, 2.0);
{
(void)({ const Value t138058 = P15_60428; ({ const Value t138059[] = {({ const Value t138060[] = {Value((num(x_60441) - (num(w_60443) / 2.0))), Value((num(y_60442) - 0.55)), w_60443, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138060, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138058, NM(116), SITE(83657), t138059, uint32_t(3)); }); });
(void)({ const Value t138061 = P15_60428; ({ const Value t138062[] = {glue({TX(89), Value(((num(x_60441) - (num(w_60443) / 2.0)) + 0.7)), TX(1), y_60442, TX(7337), Value((num(add(x_60441, Value((num(w_60443) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138061, NM(117), SITE(83658), t138062, uint32_t(4)); }); });
}
}
(void)({ const Value t138063[] = {P15_60428, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138063, uint32_t(2)); });
(void)({ const Value t138064 = P15_60428; ({ const Value t138065[] = {({ const Value t138066[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138066, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138064, NM(116), SITE(83659), t138065, uint32_t(2)); }); });
(void)({ const Value t138067 = P15_60428; ({ const Value t138068[] = {({ const Value t138069[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138069, uint32_t(3)); }), TX(70)}; invoke(t138067, NM(116), SITE(83660), t138068, uint32_t(2)); }); });
(void)({ const Value t138070 = P15_60428; ({ const Value t138071[] = {({ const Value t138072[] = {TX(11256)}; call(G.shut_739, undefined, t138072, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138070, NM(116), SITE(83661), t138071, uint32_t(2)); }); });
(void)({ const Value t138073 = P15_60428; ({ const Value t138074[] = {TX(11257), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138073, NM(117), SITE(83662), t138074, uint32_t(4)); }); });
(void)({ const Value t138075 = P15_60428; ({ const Value t138076[] = {TX(11258), Value(0.5), TX(92), Value(0.35)}; invoke(t138075, NM(117), SITE(83663), t138076, uint32_t(4)); }); });
Value K2_60434 = ({ const Value t138077[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138077, uint32_t(5)); });
(void)({ const Value t138078 = P15_60428; ({ const Value t138079[] = {K2_60434, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138078, NM(116), SITE(83664), t138079, uint32_t(2)); }); });
(void)({ const Value t138080 = P15_60428; ({ const Value t138081[] = {K2_60434, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138080, NM(127), SITE(83665), t138081, uint32_t(4)); }); });
return undefined;
}
// function 35109
Value w9133(const Call& c) { (void)c;     Value q2_60579 = c[0]; 
return element(q2_60579, 0.0);
}
// post 35786
Value w9249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61159 = c[0]; Value u1_61160 = c[1]; Value v_61161 = c[2]; Value t139810 = c[3]; if (t139810.undef()) t139810 = Value(1.6); Value w_61162 = t139810; Value t139811 = c[4]; if (t139811.undef()) t139811 = TX(70); Value col_61163 = t139811; 
Value a2_61164 = ({ const Value t139812 = self; ({ const Value t139813[] = {u0_61159}; invoke(t139812, NM(13), SITE(84168), t139813, uint32_t(1)); }); }); const Value t139814 = listOf(get(get(self, NM(806), SITE(84169)), NM(191), SITE(84170))); Value vf_61165 = element(t139814, 1.0); Value vt_61166 = element(get(get(self, NM(806), SITE(84171)), NM(13), SITE(84172)), 1.0); Value fr_61167 = (truthy(get(get(self, NM(806), SITE(84175)), NM(386), SITE(84176))) ? element(get(get(self, NM(806), SITE(84173)), NM(386), SITE(84174)), 0.0) : Value(0.0));
double o_61168 = ({ double t139815 = (num(w_61162) * 0.5); (t139815 / num(get(self, NM(103), SITE(84177)))); }); double W9_61169 = (std::fabs(o_61168) + 0.3);
Value u_61170 = u1_61160; Value y_61171 = v_61161;
{ double i_61174 = 1.0;
for (; (i_61174 <= 240.0); (i_61174 = (i_61174 + 1.0))) {
{
Value n3_61175 = ({ const Value t139817[] = {a2_61164, v_61161, Value((i_61174 / 40.0))}; call(G.mix5_947, undefined, t139817, uint32_t(3)); }); Value x_61176 = ({ const Value t139818[] = {u0_61159, u1_61160, Value((i_61174 / 40.0))}; call(G.mix5_947, undefined, t139818, uint32_t(3)); });
(void)(u_61170 = x_61176);
(void)(y_61171 = n3_61175);
if ((({ Value t139822 = add(element(({ const Value t139819 = self; ({ const Value t139820[] = {Value(({ double t139821 = (num(n3_61175) - num(vf_61165)); (t139821 / (num(vt_61166) - num(vf_61165))); })), Value(1.0)}; invoke(t139819, NM(1071), SITE(84178), t139820, uint32_t(2)); }); }), 0.0), fr_61167); less(t139822, add(x_61176, Value(W9_61169)), 3); }) || less(n3_61175, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61171) - num(a2_61164)) < 6.0)) {
return undefined;
}
Value b_61172 = add(({ const Value t139823 = self; ({ const Value t139824[] = {Value((num(u0_61159) - o_61168))}; invoke(t139823, NM(13), SITE(84179), t139824, uint32_t(1)); }); }), Value(0.1)); Value d_61173 = add(({ const Value t139825 = self; ({ const Value t139826[] = {add(u0_61159, Value(o_61168))}; invoke(t139825, NM(13), SITE(84180), t139826, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t139827 = get(self, NM(876), SITE(84181)); ({ const Value t139828[] = {({ const Value t139829 = self; ({ const Value t139830[] = {listed({listed({Value((num(u0_61159) - o_61168)), b_61172, Value(true)}), listed({Value((num(u_61170) - o_61168)), y_61171, Value(true)}), listed({add(u_61170, Value(o_61168)), y_61171, Value(true)}), listed({add(u0_61159, Value(o_61168)), d_61173, Value(true)})})}; invoke(t139829, NM(124), SITE(84182), t139830, uint32_t(1)); }); }), col_61163}; invoke(t139827, NM(116), SITE(84183), t139828, uint32_t(2)); }); });
(void)({ const Value t139831 = get(self, NM(876), SITE(84184)); ({ const Value t139832[] = {({ const Value t139833 = self; ({ const Value t139834[] = {listed({listed({Value((num(u0_61159) - (o_61168 * 0.5))), add(b_61172, Value(0.2))}), listed({Value((num(u_61170) - (o_61168 * 0.5))), y_61171})}), Value(false)}; invoke(t139833, NM(124), SITE(84185), t139834, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t139831, NM(117), SITE(84186), t139832, uint32_t(4)); }); });
return undefined;
}
// door 35961
Value w9263(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61243 = c[0]; 
(void)({ const Value t140060 = D11_61243; ({ const Value t140061[] = {({ const Value t140062 = D11_61243; ({ const Value t140063[] = {Value(0.0), Value(60.0)}; invoke(t140062, NM(1266), SITE(84308), t140063, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140060, NM(127), SITE(84309), t140061, uint32_t(2)); }); });
(void)({ const Value t140064 = D11_61243; ({ const Value t140065[] = {TX(11349), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t140064, NM(116), SITE(84310), t140065, uint32_t(2)); }); });
(void)({ const Value t140066 = D11_61243; ({ const Value t140067[] = {TX(11350), Value(0.4), TX(70), Value(0.7)}; invoke(t140066, NM(117), SITE(84311), t140067, uint32_t(4)); }); });
(void)({ const Value t140068 = D11_61243; ({ const Value t140069[] = {({ const Value t140070 = D11_61243; ({ const Value t140071[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t140070, NM(476), SITE(84312), t140071, uint32_t(5)); }); }), TX(70)}; invoke(t140068, NM(116), SITE(84313), t140069, uint32_t(2)); }); });
(void)({ const Value t140072 = D11_61243; ({ const Value t140073[] = {({ const Value t140074 = D11_61243; ({ const Value t140075[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t140074, NM(476), SITE(84314), t140075, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140072, NM(116), SITE(84315), t140073, uint32_t(4)); }); });
Value I2_61244 = TX(11351);
(void)({ const Value t140076 = D11_61243; ({ const Value t140077[] = {I2_61244, Value(0.4), TX(70), Value(0.6)}; invoke(t140076, NM(48), SITE(84316), t140077, uint32_t(4)); }); });
(void)({ const Value t140078 = D11_61243; ({ const Value t140079[] = {I2_61244, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t140078, NM(127), SITE(84317), t140079, uint32_t(2)); }); });
(void)({ const Value t140080 = D11_61243; ({ const Value t140081[] = {TX(11352), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t140080, NM(116), SITE(84318), t140081, uint32_t(4)); }); });
(void)({ const Value t140082 = D11_61243; ({ const Value t140083[] = {TX(11353), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t140082, NM(117), SITE(84319), t140083, uint32_t(5)); }); });
(void)({ const Value t140084 = D11_61243; ({ const Value t140085[] = {TX(11354), Value(0.5), TX(70), Value(0.6)}; invoke(t140084, NM(117), SITE(84320), t140085, uint32_t(4)); }); });
(void)({ const Value t140086[] = {D11_61243, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_952, undefined, t140086, uint32_t(5)); });
return undefined;
}
// in 37615
Value w9371(const Call& c) { (void)c;     Value p_61616 = c[0]; 
return ({ const Value t141949 = Value((num(p_61616) * 58.2)); ({ const Value t141950[] = {Value(1.0)}; invoke(t141949, NM(437), SITE(85230), t141950, uint32_t(1)); }); });
}
// homeAt 37831
Value w9395(const Call& c) { (void)c;     Value K2_61677 = c[0]; Value X_61678 = c[1]; Value t142033 = c[2]; if (t142033.undef()) t142033 = X_61678; Value X2_61679 = t142033; 
return ({ const Value t142034 = get(K2_61677, NM(450), SITE(85302)); ({ const Value t142035[] = {Value(function(w9396, "", 1, {K2_61677, X_61678, X2_61679}, 2))}; invoke(t142034, NM(208), SITE(85303), t142035, uint32_t(1)); }); });
}
// hush 39356
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62261 = c[0]; 
Value was_62262 = G.quiet2_1145;
(void)(G.quiet2_1145 = Value(true));
{ Finally fin_142967([&] {
(void)(G.quiet2_1145 = was_62262);
});
{
(void)call(f3_62261, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// ground2 40792
Value w9610(const Call& c) { (void)c;     Value K2_62702 = c[0]; Value X_62703 = c[1]; 
Value h4_62704 = Value(array());
{ double e_62705 = 0.0;
for (; (e_62705 < 7.0); (e_62705 = (e_62705 + 1.0))) {
(void)({ const Value t143973 = h4_62704; ({ const Value t143974[] = {({ const Value t143975 = get(K2_62702, NM(104), SITE(86745)); ({ const Value t143976[] = {Value(({ double t143977 = (num(X_62703) - 27.0); (t143977 + (e_62705 * 9.0)); })), Value(53.0)}; invoke(t143975, NM(81), SITE(86746), t143976, uint32_t(2)); }); })}; invoke(t143973, NM(2), SITE(86747), t143974, uint32_t(1)); }); });
} }
return Value(function(w9611, "", 1, {X_62703, K2_62702, h4_62704}, 2));
}
// function 41312
Value w9654(const Call& c) { (void)c;     Value __62959 = c[0]; Value e_62960 = c[1]; 
return listed({Value((3.4 + (num(e_62960) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// oldfront 41574
Value w9676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63056 = c[0]; Value l_63057 = c[1]; Value T6_63058 = c[2]; 
Value p_63059 = element(l_63057, 0.0); Value P15_63060 = f477(K2_63056, made(SHAPE(88), {get(p_63059, NM(7), SITE(87255)), get(p_63059, NM(8), SITE(87256)), get(T6_63058, NM(302), SITE(87257)), ({ const Value t144839[] = {K2_63056, get(T6_63058, NM(493), SITE(87258))}; call(G.matAt_1241, undefined, t144839, uint32_t(2)); }), get(T6_63058, NM(190), SITE(87259)), get(T6_63058, NM(61), SITE(87260))}), undefined); double G22_63061 = 58.0;
double a2_63062 = 0.0; Box* e_63063 = box(Value(0.0));
if (less(({ const Value t144840 = T6_63058; ({ const Value t144841[] = {Value(3.0)}; invoke(t144840, NM(61), SITE(87261), t144841, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t144842 = P15_63060; ({ const Value t144843[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t144842, NM(574), SITE(87262), t144843, uint32_t(5)); }); });
(void)({ const Value t144844 = P15_63060; ({ const Value t144845[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t144844, NM(574), SITE(87263), t144845, uint32_t(5)); }); });
(void)({ const Value t144846 = P15_63060; ({ const Value t144847[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t144846, NM(574), SITE(87264), t144847, uint32_t(5)); }); });
(void)({ const Value t144848 = P15_63060; ({ const Value t144849[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t144848, NM(574), SITE(87265), t144849, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_63062 < (G22_63061 - 6.0))) {
{
double w_63065 = ({ double t144850 = (G22_63061 - a2_63062); Jmin(t144850, (5.6 + (3.0 * num(f9677(1.0, T6_63058, e_63063))))); });
if (less(f9677(5.0, T6_63058, e_63063), Value(0.13), 0)) {
{
(void)({ double t144852 = a2_63062; double t144853 = Jmin((G22_63061 - a2_63062), 14.0); double t144854 = (15.0 + (4.0 * num(f9677(2.0, T6_63058, e_63063)))); double t144855 = double(i32(num(({ double t144851 = (num(get(T6_63058, NM(127), SITE(87266))) * 9.0); add(Value(t144851), e_63063->v); }))) & i32(1023.0)); f572(P15_63060, t144852, t144853, t144854, t144855, get(T6_63058, NM(302), SITE(87267)), undefined); });
(void)(a2_63062 = ({ double t144856 = a2_63062; (t144856 + Jmin((G22_63061 - a2_63062), 14.0)); }));
}
} else {
{
(void)({ double t144859 = a2_63062; double t144860 = (13.0 + (5.5 * num(f9677(2.0, T6_63058, e_63063)))); Value t144861 = ({ Value t144857 = G.TINTS_1249; element(t144857, double(i32((num(f9677(3.0, T6_63058, e_63063)) * 9.0)) | i32(0.0))); }); double t144862 = double(i32(num(({ double t144858 = (num(get(T6_63058, NM(127), SITE(87268))) * 13.0); add(Value(t144858), e_63063->v); }))) & i32(4095.0)); f570(P15_63060, t144859, w_63065, t144860, t144861, t144862, get(T6_63058, NM(302), SITE(87269))); });
(void)(a2_63062 = (a2_63062 + w_63065));
}
}
(e_63063->v = Value((num(e_63063->v) + 1.0)));
}
}
(void)({ const Value t144863 = P15_63060; ({ const Value t144864[] = {Value((-1.0)), Value((-6.0)), Value((G22_63061 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t144863, NM(476), SITE(87270), t144864, uint32_t(5)); }); });
(void)({ const Value t144865 = P15_63060; ({ const Value t144866[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_1157, Value(0.2)}; invoke(t144865, NM(572), SITE(87271), t144866, uint32_t(5)); }); });
{ double q2_63067 = 0.0;
for (; (q2_63067 < 6.0); (q2_63067 = (q2_63067 + 1.0))) {
(void)({ const Value t144868 = P15_63060; ({ const Value t144869[] = {Value((3.0 + (q2_63067 * 10.0))), Value(2.6), Value(1.6), G.WARM4_1157, Value(0.9), Value((0.2 + (0.1 * q2_63067)))}; invoke(t144868, NM(133), SITE(87272), t144869, uint32_t(6)); }); });
} }
return undefined;
}
// sure 41645
Value w9688(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63092 = c.fn->held_()[0]; const Value z_63094 = c.fn->held_()[1];  Value g_63107 = c[0]; 
return ({ const Value t144928[] = {K2_63092, Value((equal(z_63094, Value(900.0)) ? 620.0 : 330.0)), g_63107, Value(104.0)}; call(G.kindAt_1233, undefined, t144928, uint32_t(4)); });
}
// dom 41702
Value w9700(const Call& c) { (void)c;     Value K2_63150 = c[0]; Value i_63151 = c[1]; Value T6_63152 = c[2]; 
(void)({ Value t145051 = ({ Obj* t145049 = object(2); copyInto(t145049, T6_63152); t145049->put(NM(477), Value(({ Value t145050 = get(T6_63152, NM(477), SITE(87415)); (num(t145050) - (60.0 * num(get(T6_63152, NM(302), SITE(87416))))); }))); Value{t145049}; }); f566(K2_63150, t145051, get(i_63151, NM(492), SITE(87417))); });
Value P15_63153 = f477(K2_63150, T6_63152, undefined);
(void)({ const Value t145052 = P15_63153; ({ const Value t145053[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t145052, NM(476), SITE(87418), t145053, uint32_t(5)); }); });
{ double e_63154 = 0.0;
for (; (e_63154 < 14.0); (e_63154 = (e_63154 + 1.0))) {
{
double u_63155 = ({ double t145055 = (num(get(K2_63150, NM(502), SITE(87419))) * 0.06); (t145055 + (e_63154 * 1.9)); }); bool w_63156 = (Jmod(e_63154, 3.0) == 0.0);
(void)({ const Value t145056 = K2_63150; ({ const Value t145057[] = {Value((({ double t145058 = (num(get(i_63151, NM(103), SITE(87420))) - 40.0); (t145058 + (e_63154 * 6.4)); }) + (w_63156 ? (3.0 * std::sin(u_63155)) : 0.0))), Value((num(get(i_63151, NM(493), SITE(87421))) - 3.0)), ({ Obj* t145059 = object(4); copyInto(t145059, ({ const Value t145060 = K2_63150; ({ const Value t145061[] = {Value(double(i32(num(({ Value t145062 = get(i_63151, NM(492), SITE(87422)); add(t145062, Value(e_63154)); }))) & i32(4095.0)))}; invoke(t145060, NM(631), SITE(87423), t145061, uint32_t(1)); }); })); t145059->put(NM(370), Value(((std::cos(u_63155) > 0.0) ? 1.0 : (-1.0)))); t145059->put(NM(496), (w_63156 ? Value(((3.0 * std::sin(u_63155)) / 0.23)) : ({ 0.0; undefined; }))); t145059->put(NM(84), ((Jmod(e_63154, 4.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t145059}; })}; invoke(t145056, NM(505), SITE(87424), t145057, uint32_t(3)); }); });
}
} }
return undefined;
}
// brickOf 42104
Value w9724(const Call& c) { Globals& G = *now_; (void)c;     Value i_63359 = c[0]; 
return (truthy(({ const Value t145615 = G.LOWLAND_1278; ({ const Value t145616[] = {get(i_63359, NM(650), SITE(87791))}; invoke(t145615, NM(84), SITE(87792), t145616, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// near 42136
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value x_63378 = c[0]; 
return ({ const Value t145670[] = {Value(5.4), Value(7.0), Value((num(add(x_63378, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t145670, uint32_t(3)); });
}
// glow 42289
Value w9779(const Call& c) { (void)c;     Value K2_63506 = c[0]; Value T6_63507 = c[1]; Value c2_63508 = c[2]; Value t145953 = c[3]; if (t145953.undef()) t145953 = Value(0.7); Value k_63509 = t145953; 
return ({ const Value t145954 = K2_63506; ({ const Value t145955[] = {({ const Value t145956 = K2_63506; ({ const Value t145957[] = {({ const Value t145958 = T6_63507; ({ const Value t145959[] = {c2_63508}; invoke(t145958, NM(876), SITE(88024), t145959, uint32_t(1)); }); }), c2_63508, Value((num(k_63509) * num(get(get(K2_63506, NM(207), SITE(88025)), NM(65), SITE(88026)))))}; invoke(t145956, NM(556), SITE(88027), t145957, uint32_t(3)); }); })}; invoke(t145954, NM(555), SITE(88028), t145955, uint32_t(1)); }); });
}
// function 42538
Value w9821(const Call& c) { (void)c;   const Value c2_63698 = c.fn->held_()[0]; const Value K2_63689 = c.fn->held_()[1];  Value X_63708 = c[0]; Value e_63709 = c[1]; 
return ({ const Value t146634 = c2_63698; const Value t146635 = element(t146634, (truthy(e_63709) ? TX(257) : TX(258))); ({ Arr* t146636 = array(1); spread(t146636, f9820(X_63708, 57.0, 3.0, K2_63689)); const Value t146636r = call(t146635, t146634, t146636->a, uint32_t(t146636->n)); keep(t146636); t146636r; }); });
}
// at19 42918
double f9840(double a2_63800, Value T6_63792) { 
return (num(get(T6_63792, NM(8), SITE(88491))) - (0.0 * a2_63800));
}
// fountain 43676
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64210 = c[0]; Value q2_64211 = c[1]; Value T6_64212 = c[2]; 
const Value t147865 = K2_64210; needObject(t147865); Value c2_64213 = get(t147865, NM(186), SITE(89274)); Value css12_64214 = get(t147865, NM(555), SITE(89275)); Value L5_64215 = get(t147865, NM(207), SITE(89276)); const Value t147866 = T6_64212; needObject(t147866); Value x_64216 = get(t147866, NM(7), SITE(89277)); Value y_64217 = get(t147866, NM(8), SITE(89278)); Value m3_64218 = get(t147866, NM(302), SITE(89279)); Value fill_64219 = get(t147866, NM(204), SITE(89280)); Value ink2_64220 = get(t147866, NM(190), SITE(89281));
(void)({ const Value t147867 = T6_64212; ({ const Value t147868[] = {x_64216, y_64217, Value(1.6)}; invoke(t147867, NM(239), SITE(89282), t147868, uint32_t(3)); }); });
(void)({ const Value t147869 = ink2_64220; set(c2_64213, NM(289), t147869, SITE(89283)); t147869; });
(void)({ const double t147870 = 1.0; set(c2_64213, NM(290), Value(t147870), SITE(89284)); t147870; });
(void)({ const Value t147872 = ({ const Value t147871[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_64219, undefined, t147871, uint32_t(1)); }); set(c2_64213, NM(27), t147872, SITE(89285)); t147872; });
(void)({ const Value t147873 = c2_64213; invoke(t147873, NM(119), SITE(89286), nullptr, uint32_t(0)); });
(void)({ const Value t147874 = c2_64213; ({ const Value t147875[] = {Value((num(x_64216) - (1.5 * num(m3_64218)))), Value((num(y_64217) - (0.75 * num(m3_64218))))}; invoke(t147874, NM(326), SITE(89287), t147875, uint32_t(2)); }); });
(void)({ const Value t147876 = c2_64213; ({ const Value t147877[] = {add(x_64216, Value((1.5 * num(m3_64218)))), Value((num(y_64217) - (0.75 * num(m3_64218))))}; invoke(t147876, NM(276), SITE(89288), t147877, uint32_t(2)); }); });
(void)({ const Value t147878 = c2_64213; ({ const Value t147879[] = {add(x_64216, Value((1.35 * num(m3_64218)))), y_64217}; invoke(t147878, NM(276), SITE(89289), t147879, uint32_t(2)); }); });
(void)({ const Value t147880 = c2_64213; ({ const Value t147881[] = {Value((num(x_64216) - (1.35 * num(m3_64218)))), y_64217}; invoke(t147880, NM(276), SITE(89290), t147881, uint32_t(2)); }); });
(void)({ const Value t147882 = c2_64213; invoke(t147882, NM(277), SITE(89291), nullptr, uint32_t(0)); });
(void)({ const Value t147883 = c2_64213; invoke(t147883, NM(204), SITE(89292), nullptr, uint32_t(0)); });
(void)({ const Value t147884 = c2_64213; invoke(t147884, NM(291), SITE(89293), nullptr, uint32_t(0)); });
(void)({ const Value t147885 = c2_64213; invoke(t147885, NM(119), SITE(89294), nullptr, uint32_t(0)); });
(void)({ const Value t147886 = c2_64213; ({ const Value t147887[] = {add(x_64216, Value((1.05 * num(m3_64218)))), Value((num(y_64217) - (1.9 * num(m3_64218)))), Value((0.26 * num(m3_64218))), Value((1.9 * num(m3_64218)))}; invoke(t147886, NM(120), SITE(89295), t147887, uint32_t(4)); }); });
(void)({ const Value t147888 = c2_64213; invoke(t147888, NM(204), SITE(89296), nullptr, uint32_t(0)); });
(void)({ const Value t147889 = c2_64213; invoke(t147889, NM(291), SITE(89297), nullptr, uint32_t(0)); });
if (less(get(K2_64210, NM(613), SITE(89298)), Value(0.8), 0)) {
{
(void)({ const Value t147893 = ({ const Value t147890[] = {({ const Value t147891 = K2_64210; ({ const Value t147892[] = {get(L5_64215, NM(579), SITE(89299)), G.WHITE6_1339, Value(0.5)}; invoke(t147891, NM(556), SITE(89300), t147892, uint32_t(3)); }); }), Value(0.9)}; call(css12_64214, undefined, t147890, uint32_t(2)); }); set(c2_64213, NM(289), t147893, SITE(89301)); t147893; });
(void)({ const double t147894 = Jmax(1.0, (0.07 * num(m3_64218))); set(c2_64213, NM(290), Value(t147894), SITE(89302)); t147894; });
(void)({ const Value t147895 = c2_64213; invoke(t147895, NM(119), SITE(89303), nullptr, uint32_t(0)); });
(void)({ const Value t147896 = c2_64213; ({ const Value t147897[] = {add(x_64216, Value((1.05 * num(m3_64218)))), Value((num(y_64217) - (1.5 * num(m3_64218))))}; invoke(t147896, NM(326), SITE(89304), t147897, uint32_t(2)); }); });
(void)({ const Value t147898 = c2_64213; ({ const Value t147899[] = {add(x_64216, Value((0.55 * num(m3_64218)))), Value((num(y_64217) - (1.55 * num(m3_64218)))), add(x_64216, Value((0.5 * num(m3_64218)))), Value((num(y_64217) - (0.75 * num(m3_64218))))}; invoke(t147898, NM(327), SITE(89305), t147899, uint32_t(4)); }); });
(void)({ const Value t147900 = c2_64213; invoke(t147900, NM(291), SITE(89306), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_64210, NM(613), SITE(89307)), Value(0.4), 0)) {
{
(void)({ const Value t147902 = ({ const Value t147901[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_64219, undefined, t147901, uint32_t(1)); }); set(c2_64213, NM(27), t147902, SITE(89308)); t147902; });
{ double e_64221 = 0.0;
for (; (e_64221 < 5.0); (e_64221 = (e_64221 + 1.0))) {
{
(void)({ const Value t147904 = c2_64213; invoke(t147904, NM(119), SITE(89309), nullptr, uint32_t(0)); });
(void)({ const Value t147905 = c2_64213; ({ const Value t147906[] = {add(x_64216, Value(((0.95 + (Jmod(e_64221, 3.0) * 0.16)) * num(m3_64218)))), Value((num(y_64217) - ((1.95 + (double(i32(e_64221) & i32(1.0)) * 0.1)) * num(m3_64218)))), Value((0.1 * num(m3_64218))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147905, NM(275), SITE(89310), t147906, uint32_t(5)); }); });
(void)({ const Value t147907 = c2_64213; invoke(t147907, NM(204), SITE(89311), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// dogsled 44018
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64366 = c[0]; Value q2_64367 = c[1]; Value T6_64368 = c[2]; 
Value a2_64369 = ({ const Value t148467[] = {K2_64366, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148468 = T6_64368; ({ const Value t148469[] = {Value(1.0)}; invoke(t148468, NM(61), SITE(89738), t148469, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148467, uint32_t(5)); }); const Value t148470 = K2_64366; needObject(t148470); Value c2_64370 = get(t148470, NM(186), SITE(89739)); const Value t148471 = T6_64368; needObject(t148471); Value m3_64371 = get(t148471, NM(302), SITE(89740)); Value d_64372 = get(a2_64369, NM(370), SITE(89741));
{ double j_64375 = 0.0;
for (; (j_64375 < 6.0); (j_64375 = (j_64375 + 1.0))) {
(void)({ const Value t148473 = K2_64366; ({ const Value t148474[] = {TX(966), ({ Value t148477 = ({ Value t148475 = get(q2_64367, NM(103), SITE(89742)); add(t148475, get(a2_64369, NM(7), SITE(89743))); }); add(t148477, Value((num(d_64372) * ({ double t148476 = (2.4 + (double(i32(j_64375) >> (u32(1.0) & 31)) * 1.5)); (t148476 + (double(i32(j_64375) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148478 = get(q2_64367, NM(493), SITE(89744)); (num(t148478) - (double(i32(j_64375) & i32(1.0)) * 0.5)); })), made(SHAPE(481), {d_64372, Value(({ double t148479 = (num(get(a2_64369, NM(474), SITE(89745))) * 4.0); (t148479 + j_64375); })), (truthy(double(i32(j_64375) & i32(1.0))) ? TX(11713) : TX(11714)), Value((num(get(K2_64366, NM(502), SITE(89746))) * 6.0))})}; invoke(t148473, NM(1152), SITE(89747), t148474, uint32_t(4)); }); });
} }
const Value t148483 = listOf(({ const Value t148480 = T6_64368; ({ const Value t148481[] = {({ Value t148482 = get(q2_64367, NM(103), SITE(89748)); add(t148482, get(a2_64369, NM(7), SITE(89749))); })}; invoke(t148480, NM(81), SITE(89750), t148481, uint32_t(1)); }); })); Value x_64373 = element(t148483, 0.0); Value y_64374 = element(t148483, 1.0);
(void)({ const Value t148486 = ({ const Value t148484 = T6_64368; ({ const Value t148485[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148484, NM(204), SITE(89751), t148485, uint32_t(1)); }); }); set(c2_64370, NM(289), t148486, SITE(89752)); t148486; });
(void)({ const double t148487 = Jmax(1.2, (0.1 * num(m3_64371))); set(c2_64370, NM(290), Value(t148487), SITE(89753)); t148487; });
(void)({ const Value t148488 = c2_64370; invoke(t148488, NM(119), SITE(89754), nullptr, uint32_t(0)); });
(void)({ const Value t148489 = c2_64370; ({ const Value t148490[] = {Value((num(x_64373) - ((num(d_64372) * 1.4) * num(m3_64371)))), y_64374}; invoke(t148489, NM(326), SITE(89755), t148490, uint32_t(2)); }); });
(void)({ const Value t148491 = c2_64370; ({ const Value t148492[] = {add(x_64373, Value(((num(d_64372) * 1.0) * num(m3_64371)))), y_64374}; invoke(t148491, NM(276), SITE(89756), t148492, uint32_t(2)); }); });
(void)({ const Value t148493 = c2_64370; ({ const Value t148494[] = {add(x_64373, Value(((num(d_64372) * 1.5) * num(m3_64371)))), Value((num(y_64374) - (0.1 * num(m3_64371)))), add(x_64373, Value(((num(d_64372) * 1.3) * num(m3_64371)))), Value((num(y_64374) - (0.6 * num(m3_64371))))}; invoke(t148493, NM(327), SITE(89757), t148494, uint32_t(4)); }); });
(void)({ const Value t148495 = c2_64370; ({ const Value t148496[] = {Value((num(x_64373) - ((num(d_64372) * 1.0) * num(m3_64371)))), Value((num(y_64374) - (0.4 * num(m3_64371))))}; invoke(t148495, NM(276), SITE(89758), t148496, uint32_t(2)); }); });
(void)({ const Value t148497 = c2_64370; ({ const Value t148498[] = {Value((num(x_64373) - ((num(d_64372) * 1.0) * num(m3_64371)))), y_64374}; invoke(t148497, NM(326), SITE(89759), t148498, uint32_t(2)); }); });
(void)({ const Value t148499 = c2_64370; ({ const Value t148500[] = {Value((num(x_64373) - ((num(d_64372) * 1.2) * num(m3_64371)))), Value((num(y_64374) - (1.1 * num(m3_64371))))}; invoke(t148499, NM(276), SITE(89760), t148500, uint32_t(2)); }); });
(void)({ const Value t148501 = c2_64370; invoke(t148501, NM(291), SITE(89761), nullptr, uint32_t(0)); });
(void)({ const Value t148502 = K2_64366; ({ const Value t148503[] = {Value(({ Value t148505 = ({ Value t148504 = get(q2_64367, NM(103), SITE(89762)); add(t148504, get(a2_64369, NM(7), SITE(89763))); }); (num(t148505) - (num(d_64372) * 1.4)); })), get(q2_64367, NM(493), SITE(89764)), ({ Obj* t148506 = object(4); copyInto(t148506, ({ const Value t148507 = K2_64366; ({ const Value t148508[] = {get(q2_64367, NM(495), SITE(89765))}; invoke(t148507, NM(631), SITE(89766), t148508, uint32_t(1)); }); })); t148506->put(NM(370), d_64372); t148506->put(NM(297), Value(3.0)); t148506->put(NM(469), element(G.HATS_1355, 0.0)); Value{t148506}; })}; invoke(t148502, NM(505), SITE(89767), t148503, uint32_t(3)); }); });
return undefined;
}
// market 44122
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64419 = c[0]; Value q2_64420 = c[1]; Value T6_64421 = c[2]; 
const Value t148685 = K2_64419; needObject(t148685); Value c2_64422 = get(t148685, NM(186), SITE(89905)); const Value t148686 = T6_64421; needObject(t148686); Value m3_64423 = get(t148686, NM(302), SITE(89906));
{ double j_64424 = 0.0;
for (; (j_64424 < 3.0); (j_64424 = (j_64424 + 1.0))) {
{
const Value t148691 = listOf(({ const Value t148688 = T6_64421; ({ const Value t148689[] = {({ Value t148690 = get(q2_64420, NM(103), SITE(89907)); add(t148690, Value(((j_64424 - 1.0) * 4.4))); })}; invoke(t148688, NM(81), SITE(89908), t148689, uint32_t(1)); }); })); Value x_64425 = element(t148691, 0.0); Value y_64426 = element(t148691, 1.0); Value a2_64427 = ({ Value t148692 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t148692, j_64424); });
(void)({ const Value t148693 = get(T6_64421, NM(190), SITE(89909)); set(c2_64422, NM(289), t148693, SITE(89910)); t148693; });
(void)({ const double t148694 = 0.8; set(c2_64422, NM(290), Value(t148694), SITE(89911)); t148694; });
(void)({ const Value t148697 = ({ const Value t148695 = T6_64421; ({ const Value t148696[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148695, NM(204), SITE(89912), t148696, uint32_t(1)); }); }); set(c2_64422, NM(27), t148697, SITE(89913)); t148697; });
(void)({ const Value t148698 = c2_64422; invoke(t148698, NM(119), SITE(89914), nullptr, uint32_t(0)); });
(void)({ const Value t148699 = c2_64422; ({ const Value t148700[] = {Value((num(x_64425) - (1.5 * num(m3_64423)))), Value((num(y_64426) - (0.9 * num(m3_64423)))), Value((3.0 * num(m3_64423))), Value((0.9 * num(m3_64423)))}; invoke(t148699, NM(120), SITE(89915), t148700, uint32_t(4)); }); });
(void)({ const Value t148701 = c2_64422; invoke(t148701, NM(204), SITE(89916), nullptr, uint32_t(0)); });
(void)({ const Value t148702 = c2_64422; invoke(t148702, NM(291), SITE(89917), nullptr, uint32_t(0)); });
{ double e_64428 = 0.0;
for (; (e_64428 < 6.0); (e_64428 = (e_64428 + 1.0))) {
{
(void)({ const Value t148706 = ({ const Value t148704 = T6_64421; ({ const Value t148705[] = {(truthy(double(i32(e_64428) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64427)}; invoke(t148704, NM(204), SITE(89918), t148705, uint32_t(1)); }); }); set(c2_64422, NM(27), t148706, SITE(89919)); t148706; });
(void)({ const Value t148707 = c2_64422; invoke(t148707, NM(119), SITE(89920), nullptr, uint32_t(0)); });
(void)({ const Value t148708 = c2_64422; ({ const Value t148709[] = {add(x_64425, Value((((-1.6) + (e_64428 * 0.535)) * num(m3_64423)))), Value((num(y_64426) - (2.6 * num(m3_64423))))}; invoke(t148708, NM(326), SITE(89921), t148709, uint32_t(2)); }); });
(void)({ const Value t148710 = c2_64422; ({ const Value t148711[] = {add(x_64425, Value((((-1.6) + ((e_64428 + 1.0) * 0.535)) * num(m3_64423)))), Value((num(y_64426) - (2.6 * num(m3_64423))))}; invoke(t148710, NM(276), SITE(89922), t148711, uint32_t(2)); }); });
(void)({ const Value t148712 = c2_64422; ({ const Value t148713[] = {add(x_64425, Value((((-1.9) + ((e_64428 + 1.0) * 0.635)) * num(m3_64423)))), Value((num(y_64426) - (2.0 * num(m3_64423))))}; invoke(t148712, NM(276), SITE(89923), t148713, uint32_t(2)); }); });
(void)({ const Value t148714 = c2_64422; ({ const Value t148715[] = {add(x_64425, Value((((-1.9) + (e_64428 * 0.635)) * num(m3_64423)))), Value((num(y_64426) - (2.0 * num(m3_64423))))}; invoke(t148714, NM(276), SITE(89924), t148715, uint32_t(2)); }); });
(void)({ const Value t148716 = c2_64422; invoke(t148716, NM(204), SITE(89925), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148717 = c2_64422; invoke(t148717, NM(119), SITE(89926), nullptr, uint32_t(0)); });
(void)({ const Value t148718 = c2_64422; ({ const Value t148719[] = {Value((num(x_64425) - (1.5 * num(m3_64423)))), Value((num(y_64426) - (2.5 * num(m3_64423))))}; invoke(t148718, NM(326), SITE(89927), t148719, uint32_t(2)); }); });
(void)({ const Value t148720 = c2_64422; ({ const Value t148721[] = {Value((num(x_64425) - (1.5 * num(m3_64423)))), y_64426}; invoke(t148720, NM(276), SITE(89928), t148721, uint32_t(2)); }); });
(void)({ const Value t148722 = c2_64422; ({ const Value t148723[] = {add(x_64425, Value((1.5 * num(m3_64423)))), Value((num(y_64426) - (2.5 * num(m3_64423))))}; invoke(t148722, NM(326), SITE(89929), t148723, uint32_t(2)); }); });
(void)({ const Value t148724 = c2_64422; ({ const Value t148725[] = {add(x_64425, Value((1.5 * num(m3_64423)))), y_64426}; invoke(t148724, NM(276), SITE(89930), t148725, uint32_t(2)); }); });
(void)({ const Value t148726 = c2_64422; invoke(t148726, NM(291), SITE(89931), nullptr, uint32_t(0)); });
{ double e_64429 = 0.0;
for (; (e_64429 < 8.0); (e_64429 = (e_64429 + 1.0))) {
{
(void)({ const Value t148732 = ({ const Value t148728 = T6_64421; ({ const Value t148729[] = {({ Value t148731 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t148731, Jmod(({ double t148730 = e_64429; (t148730 + j_64424); }), 3.0)); })}; invoke(t148728, NM(204), SITE(89932), t148729, uint32_t(1)); }); }); set(c2_64422, NM(27), t148732, SITE(89933)); t148732; });
(void)({ const Value t148733 = c2_64422; invoke(t148733, NM(119), SITE(89934), nullptr, uint32_t(0)); });
(void)({ const Value t148734 = c2_64422; ({ const Value t148735[] = {add(x_64425, Value((((-1.2) + (e_64429 * 0.34)) * num(m3_64423)))), Value((num(y_64426) - (0.98 * num(m3_64423)))), Value((0.15 * num(m3_64423))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148734, NM(275), SITE(89935), t148735, uint32_t(5)); }); });
(void)({ const Value t148736 = c2_64422; invoke(t148736, NM(204), SITE(89936), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148737 = K2_64419; ({ const Value t148738[] = {add(({ Value t148739 = get(q2_64420, NM(103), SITE(89937)); add(t148739, Value(((j_64424 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64420, NM(493), SITE(89938)), ({ Obj* t148740 = object(3); copyInto(t148740, ({ const Value t148741 = K2_64419; ({ const Value t148742[] = {({ Value t148743 = get(q2_64420, NM(495), SITE(89939)); add(t148743, Value(j_64424)); })}; invoke(t148741, NM(631), SITE(89940), t148742, uint32_t(1)); }); })); t148740->put(NM(370), Value((-1.0))); t148740->put(NM(361), (truthy(double(i32(j_64424) & i32(1.0))) ? TX(500) : TX(1076))); Value{t148740}; })}; invoke(t148737, NM(505), SITE(89941), t148738, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 45894
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65302 = c[0]; Value i_65303 = c[1]; Value T6_65304 = c[2]; 
return ({ const Value t151512 = G.sights3_1378; ({ const Value t151513[] = {K2_65302, i_65303, T6_65304}; invoke(t151512, NM(2919), SITE(91682), t151513, uint32_t(3)); }); });
}
// function 47876
Value w10205(const Call& c) { (void)c;     Value a2_66198 = c[0]; 
return listed({listed({a2_66198, Value(0.0)}), listed({a2_66198, Value(1.1)})});
}
// function 49819
Value w10301(const Call& c) { (void)c;   const Value a2_66519 = c.fn->held_()[0]; const Value b_66520 = c.fn->held_()[1]; const Value n3_66521 = c.fn->held_()[2]; const Value y_66522 = c.fn->held_()[3];  Value __66523 = c[0]; Value i_66524 = c[1]; 
return listed({add(a2_66519, Value(({ double t154101 = ((num(b_66520) - num(a2_66519)) * num(i_66524)); (t154101 / (num(n3_66521) - 1.0)); }))), y_66522});
}
// posed 49846
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     Value k_66526 = c[0]; Value t154107 = c[1]; if (t154107.undef()) t154107 = Value(0.0); Value turn8_66527 = t154107; 
Value R6_66528 = element(G.RIDER_1570, k_66526); double n3_66529 = (truthy(get(R6_66528, NM(803), SITE(93246))) ? ({ double t154111 = ({ double t154110 = ({ double t154109 = Jround(({ double t154108 = (num(turn8_66527) / G.TAU13_1534); (t154108 * G.STEPS2_1572); })); Jmod(t154109, G.STEPS2_1572); }); (t154110 + G.STEPS2_1572); }); Jmod(t154111, G.STEPS2_1572); }) : 0.0);
return ({ const Value t154113 = G.RODE_1571; const Value t154114 = add(k_66526, Value(n3_66529)); Value t154112 = element(t154113, t154114); if (t154112.none()) { t154112 = ({ const Value t154115 = Value(function(w10304, "", 0, {Value(n3_66529), R6_66528}, 2)); call(t154115, undefined, nullptr, uint32_t(0)); }); put(t154113, t154114, t154112); } t154112; });
}
// at 51031
Value w10376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66746 = c[0]; 
double k_66747 = std::floor((num(s2_66746) / G.STEP_1638));
Value q2_66748 = ({ const Value t154661 = get(self, NM(302), SITE(93709)); ({ const Value t154662[] = {Value(k_66747)}; invoke(t154661, NM(75), SITE(93710), t154662, uint32_t(1)); }); });
if (!truthy(q2_66748)) {
{
if (less(get(get(self, NM(302), SITE(93711)), NM(111), SITE(93712)), Value(1500.0), 1)) {
for (Walk t154663(({ const Value t154664 = get(self, NM(302), SITE(93713)); invoke(t154664, NM(112), SITE(93714), nullptr, uint32_t(0)); })); t154663.next();) { Value n3_66751 = t154663.now();
{
(void)({ const Value t154665 = get(self, NM(302), SITE(93715)); ({ const Value t154666[] = {n3_66751}; invoke(t154665, NM(115), SITE(93716), t154666, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(93717)), NM(111), SITE(93718)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_66749 = ({ const Value t154667 = get(self, NM(4), SITE(93719)); ({ const Value t154668[] = {Value(((k_66747 + 0.5) * G.STEP_1638)), Value(0.0)}; invoke(t154667, NM(81), SITE(93720), t154668, uint32_t(2)); }); }); Value c2_66750 = ({ const Value t154669 = get(self, NM(4), SITE(93721)); ({ const Value t154670[] = {Value(((k_66747 + 0.5) * G.STEP_1638))}; invoke(t154669, NM(497), SITE(93722), t154670, uint32_t(1)); }); });
(void)(q2_66748 = made(SHAPE(1613), {Value(std::floor(num(add(get(c2_66750, NM(126), SITE(93723)), Value(0.02))))), Value(std::floor(num(add(get(c2_66750, NM(302), SITE(93724)), Value(0.02))))), ({ const Value t154671 = get(self, NM(4), SITE(93725)); ({ const Value t154672[] = {Value(((k_66747 + 0.5) * G.STEP_1638))}; invoke(t154671, NM(687), SITE(93726), t154672, uint32_t(1)); }); }), get(p_66749, NM(733), SITE(93727)), get(p_66749, NM(695), SITE(93728)), Value(equal(get(p_66749, NM(695), SITE(93729)), TX(621))), get(p_66749, NM(650), SITE(93730)), get(p_66749, NM(487), SITE(93731)), get(p_66749, NM(720), SITE(93732)), get(p_66749, NM(674), SITE(93733)), Value(std::fabs(num(get(p_66749, NM(747), SITE(93734))))), Value(k_66747), Value(false)}));
(void)({ const Value t154673 = get(self, NM(302), SITE(93735)); ({ const Value t154674[] = {Value(k_66747), q2_66748}; invoke(t154673, NM(76), SITE(93736), t154674, uint32_t(2)); }); });
}
}
return q2_66748;
}
// near15 51893
double f10458(Value o_67158, Value M7_67131) { 
return (num(({ Value t155769 = get(o_67158, NM(85), SITE(94876)); add(t155769, get(M7_67131, NM(85), SITE(94877))); })) / 2.0);
}
// past 52450
Value w10502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67368 = c[0]; Value d_67369 = c[1]; Value dz_67370 = c[2]; 
(void)(d_67369 = Value(({ double t156309 = Jmax(0.0, std::fabs(num(d_67369))); (t156309 / G.LANE_288); })));
double D11_67371 = ({ Value t156310 = d_67369; Jmax(num(t156310), (std::fabs(num(dz_67370)) / G.LANE_288)); }); double a2_67372 = ({ double t156314 = ({ Value t156312 = ({ const Value t156311[] = {o_67368, Value(2.0)}; call(G.sway_1706, undefined, t156311, uint32_t(2)); }); (num(t156312) * num(get(self, NM(183), SITE(95469)))); }); (t156314 * num(({ const Value t156313 = self; invoke(t156313, NM(3012), SITE(95470), nullptr, uint32_t(0)); }))); }); double k_67373 = 0.98;
if (truthy(({ const Value t156318 = ({ const Value t156315[] = {o_67368}; call(G.two5_1527, undefined, t156315, uint32_t(1)); }); !truthy(t156318) ? t156318 : Value(({ Value t156317 = get(o_67368, NM(296), SITE(95471)); less(t156317, ({ const Value t156316[] = {o_67368}; call(G.walk_1533, undefined, t156316, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156319 = self; ({ const Value t156320[] = {o_67368, Value(({ double t156321 = Jmin(num(d_67369), (D11_67371 * 0.97)); (t156321 * G.LANE_288); })), dz_67370, Value(a2_67372)}; invoke(t156319, NM(3013), SITE(95472), t156320, uint32_t(4)); }); });
}
double V5_67374 = Jmin(num(({ const Value t156322 = self; ({ const Value t156323[] = {o_67368}; invoke(t156322, NM(1715), SITE(95473), t156323, uint32_t(1)); }); })), std::sqrt(((D11_67371 * a2_67372) / k_67373))); double A3_67375 = (((V5_67374 * V5_67374) / 2.0) / a2_67372); double B14_67376 = ((((k_67373 * V5_67374) * V5_67374) / a2_67372) - A3_67375); double back6_67377 = (D11_67371 - num(d_67369));
return add(({ Value t156326 = ({ const Value t156324 = self; ({ const Value t156325[] = {o_67368, dz_67370, Value(a2_67372)}; invoke(t156324, NM(1164), SITE(95474), t156325, uint32_t(3)); }); }); add(t156326, Value((less(d_67369, Value(A3_67375), 0) ? std::sqrt(((2.0 * num(d_67369)) / a2_67372)) : ((back6_67377 >= B14_67376) ? ((V5_67374 / a2_67372) + ((num(d_67369) - A3_67375) / V5_67374)) : (((V5_67374 / a2_67372) + (((D11_67371 - A3_67375) - B14_67376) / V5_67374)) + ((((V5_67374 - std::sqrt((((V5_67374 * V5_67374) * Jmax(0.0, back6_67377)) / Jmax(0.000001, B14_67376)))) * 2.0) * B14_67376) / (V5_67374 * V5_67374))))))); }), Value(0.04));
}
// soon 53253
Value w10576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t157404 = c[0]; if (t157404.undef()) t157404 = get(get(self, NM(790), SITE(96503)), NM(296), SITE(96504)); Value v_67842 = t157404; 
return ({ const Value t157405[] = {Value(((22.0 - std::fabs(num(v_67842))) / 11.0))}; call(G.clamp4_264, undefined, t157405, uint32_t(1)); });
}
// way 53350
Value w10583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67889 = c[0]; Value t_67890 = c[1]; Value me_67891 = c[2]; Value W9_67892 = c[3]; Value t157564 = c[4]; if (t157564.undef()) t157564 = Value(false); Value ask2_67893 = t157564; 
Value S44_67894 = get(self, NM(846), SITE(96696));
(void)({ const Value t157565 = (less(get(o_67889, NM(370), SITE(96697)), Value(0.0), 1) ? o_67889 : null); set(S44_67894, NM(382), t157565, SITE(96698)); t157565; });
(void)({ const Value t157568 = ({ const Value t157566 = self; ({ const Value t157567[] = {o_67889}; invoke(t157566, NM(3041), SITE(96699), t157567, uint32_t(1)); }); }); set(S44_67894, NM(484), t157568, SITE(96700)); t157568; });
Value r4_67895 = ({ const Value t157569 = self; ({ const Value t157570[] = {o_67889, t_67890, me_67891, W9_67892, ask2_67893}; invoke(t157569, NM(3042), SITE(96701), t157570, uint32_t(5)); }); });
(void)({ const Value t157571 = null; set(S44_67894, NM(382), t157571, SITE(96702)); t157571; });
(void)({ const bool t157572 = false; set(S44_67894, NM(484), Value(t157572), SITE(96703)); t157572; });
return r4_67895;
}
// merge 53998
Value w10624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68176 = c[0]; 
Value T6_68177 = get(self, NM(790), SITE(97766));
if (truthy(({ const Value t158581 = ({ const Value t158580 = ({ const bool t158579 = ((!(less(get(T6_68177, NM(224), SITE(97767)), Value(0.05), 1) && less(get(self, NM(125), SITE(97768)), Value((-0.15)), 0)) || less(get(o_68176, NM(370), SITE(97769)), Value(0.0), 0)) || ({ Value t158578 = get(o_68176, NM(2986), SITE(97770)); !equal(t158578, ({ 0.0; undefined; })); })); t158579 ? Value(t158579) : get(o_68176, NM(2985), SITE(97771)); }); truthy(t158580) ? t158580 : get(o_68176, NM(776), SITE(97772)); }); truthy(t158581) ? t158581 : get(o_68176, NM(822), SITE(97773)); }))) {
return undefined;
}
double g_68178 = ({ double t158584 = std::fabs(({ Value t158582 = get(T6_68177, NM(103), SITE(97774)); (num(t158582) - num(get(o_68176, NM(103), SITE(97775)))); })); (t158584 - (num(({ Value t158583 = get(T6_68177, NM(85), SITE(97776)); add(t158583, get(o_68176, NM(85), SITE(97777))); })) / 2.0)); });
if (truthy(({ const bool t158587 = (g_68178 > 4.0); t158587 ? Value(t158587) : ({ const Value t158585 = self; ({ const Value t158586[] = {o_68176}; invoke(t158585, NM(159), SITE(97778), t158586, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68179 = Jmin(0.62, num(add(({ const Value t158588 = self; ({ const Value t158589[] = {o_68176}; invoke(t158588, NM(1320), SITE(97779), t158589, uint32_t(1)); }); }), Value(0.05))));
for (Walk t158590(get(T6_68177, NM(117), SITE(97780))); t158590.next();) { Value x_68180 = t158590.now();
if (((((less(get(x_68180, NM(370), SITE(97781)), Value(0.0), 0) && !truthy(get(x_68180, NM(780), SITE(97782)))) && ({ Value t158591 = get(x_68180, NM(103), SITE(97783)); less(t158591, Value((num(get(o_68176, NM(103), SITE(97784))) - 8.0)), 1); })) && ({ double t158594 = ({ Value t158592 = get(x_68180, NM(103), SITE(97785)); (num(t158592) - num(get(o_68176, NM(103), SITE(97786)))); }); (t158594 < (30.0 + (num(({ Value t158593 = get(x_68180, NM(296), SITE(97787)); add(t158593, get(o_68176, NM(296), SITE(97788))); })) * 3.5))); })) && !truthy(({ const Value t158595 = self; ({ const Value t158596[] = {o_68176, Value(place9_68179), x_68180}; invoke(t158595, NM(1849), SITE(97789), t158596, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68176, NM(806), SITE(97790)), NM(126), SITE(97791)), Value(1.5), 1) && !truthy(({ const Value t158597 = T6_68177; ({ const Value t158598[] = {o_68176}; invoke(t158597, NM(735), SITE(97792), t158598, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t158599 = place9_68179; set(o_68176, NM(2206), Value(t158599), SITE(97793)); t158599; });
(void)({ const double t158600 = 0.3; set(o_68176, NM(2983), Value(t158600), SITE(97794)); t158600; });
(void)({ const bool t158601 = true; set(o_68176, NM(1224), Value(t158601), SITE(97795)); t158601; });
return undefined;
}
// thin 54291
Value w10655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_68271 = c[0]; 
(void)({ const Value t158861 = ({ const Value t158859 = get(self, NM(117), SITE(98059)); ({ const Value t158860[] = {Value(function(w10656, "", 1, {k_68271, self}, 2))}; invoke(t158859, NM(70), SITE(98060), t158860, uint32_t(1)); }); }); set(self, NM(117), t158861, SITE(98061)); t158861; });
return undefined;
}
// deckOn 55983
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value w_68833 = c[0]; Value X_68834 = c[1]; Value list5_68835 = c[2]; Value t160830 = c[3]; if (t160830.undef()) t160830 = Value(1.0); Value side8_68836 = t160830; 
return ({ const Value t160848 = ({ const Value t160845 = ({ const Value t160839 = ({ const Value t160832 = ({ const Value t160831[] = {get(w_68833, NM(104), SITE(100526))}; call(G.decks_1807, undefined, t160831, uint32_t(1)); }); !truthy(t160832) ? t160832 : Value(!truthy(get(w_68833, NM(482), SITE(100527)))); }); !truthy(t160839) ? t160839 : Value(!!truthy(({ Value t160834; t160834 = ({ const Value t160838 = ({ Value t160837 = get(get(w_68833, NM(104), SITE(100528)), NM(675), SITE(100529)); element(t160837, get(({ const Value t160835 = w_68833; ({ const Value t160836[] = {X_68834}; invoke(t160835, NM(81), SITE(100530), t160836, uint32_t(1)); }); }), NM(650), SITE(100531))); }); if (t160838.none()) goto L160833; get(t160838, NM(1244), SITE(100532)); }); L160833: t160834; }))); }); !truthy(t160845) ? t160845 : Value(!truthy(({ const Value t160843 = ({ const Value t160842 = list5_68835; truthy(t160842) ? t160842 : ({ const Value t160840 = w_68833; ({ const Value t160841[] = {Value((num(X_68834) - 240.0)), add(X_68834, Value(240.0))}; invoke(t160840, NM(100), SITE(100533), t160841, uint32_t(2)); }); }); }); ({ const Value t160844[] = {Value(function(w10735, "", 1, {side8_68836, X_68834}, 2))}; invoke(t160843, NM(73), SITE(100534), t160844, uint32_t(1)); }); }))); }); !truthy(t160848) ? t160848 : Value(!less(({ const Value t160846 = w_68833; ({ const Value t160847[] = {X_68834}; invoke(t160846, NM(685), SITE(100535), t160847, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// stand 56546
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value t_69412 = c[0]; 
return made(SHAPE(1692), {Value((0.02 * num(({ const Value t161884[] = {Value((num(t_69412) * 0.7))}; call(G.sin3_1842, undefined, t161884, uint32_t(1)); })))), G.D4_1855, G.E_1856});
}
// wave 56560
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value t_69423 = c[0]; 
return made(SHAPE(160), {listed({Value((0.2 + (0.1 * num(({ const Value t161914[] = {Value((num(t_69423) * 9.0))}; call(G.sin3_1842, undefined, t161914, uint32_t(1)); }))))), Value(0.46)}), G.E_1856});
}
// partner 56648
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value t_69477 = c[0]; 
double b_69478 = (num(t_69477) * 3.4);
return made(SHAPE(1711), {Value((0.08 * num(({ const Value t161998[] = {Value(b_69478)}; call(G.sin3_1842, undefined, t161998, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t161999[] = {Value(0.0), ({ const Value t162000[] = {Value(b_69478)}; call(G.sin3_1842, undefined, t162000, uint32_t(1)); })}; call(G.max3_1845, undefined, t161999, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t162001[] = {Value(0.0), Value((-num(({ const Value t162002[] = {Value(b_69478)}; call(G.sin3_1842, undefined, t162002, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162001, uint32_t(2)); }))))})})});
}
// function 57878
Value w11004(const Call& c) { (void)c;     Value a2_69665 = c[0]; Value b_69666 = c[1]; 
return add(Value((num(a2_69665) * 7.0)), b_69666);
}
// function 61220
Value w11121(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_70130 = c.fn->held_()[0];  Value q2_70132 = c[0]; Value n3_70133 = c[1]; 
return (truthy(n3_70133) ? q2_70132 : made(SHAPE(167), {({ const Value t163196[] = {mid6_70130, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_2016, undefined, t163196, uint32_t(4)); }), Value(true)}));
}
// function 62063
Value w11194(const Call& c) { (void)c;   const Value q2_70399 = c.fn->held_()[0]; const Value B14_70376 = c.fn->held_()[1]; const Value x_70398 = c.fn->held_()[2]; const double w_70392 = num(c.fn->held_()[3]); const Value P15_70378 = c.fn->held_()[4]; const double t_70393 = num(c.fn->held_()[5]); const Value n3_70400 = c.fn->held_()[6];  Value c2_70411 = c[0]; Value e_70412 = c[1]; 
double h4_70413 = (1.2 / num(lengthOf(q2_70399, SITE(102301)))); double y_70414 = (7.25 - (h4_70413 * num(add(e_70412, Value(1.0)))));
(void)f11192(0.0, 0.9, y_70414, (y_70414 + h4_70413), c2_70411, B14_70376, x_70398, w_70392, P15_70378, t_70393, n3_70400);
(void)f11192(0.9, 1.8, y_70414, (y_70414 + h4_70413), c2_70411, B14_70376, x_70398, w_70392, P15_70378, t_70393, n3_70400);
return undefined;
}
// come 62899
Value w11250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_70690 = (equal(get(self, NM(1494), SITE(102823)), TX(1561)) || equal(get(self, NM(1494), SITE(102824)), TX(1387))); Value lane3_70691 = ((equal(get(get(self, NM(495), SITE(102825)), NM(83), SITE(102826)), TX(55)) || !(less(({ const Value t165051 = self; invoke(t165051, NM(61), SITE(102827), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_70690)) ? TX(1561) : TX(11858)); Value land2_70692 = get(get(get(self, NM(4), SITE(102828)), NM(104), SITE(102829)), NM(827), SITE(102830)); Value g_70693 = ({ const Value t165052 = self; ({ const Value t165053[] = {made(SHAPE(333), {lane3_70691, element(({ const Value t165054[] = {({ const Value t165063 = ({ const Value t165062 = ({ const Value t165061 = ({ const Value t165060 = ({ Value t165056; t165056 = ({ const Value t165057 = get(get(self, NM(4), SITE(102831)), NM(104), SITE(102832)); const Value t165058 = get(t165057, NM(634), SITE(102833)); if (t165058.none()) goto L165055; ({ const Value t165059[] = {get(self, NM(4), SITE(102834)), get(get(self, NM(495), SITE(102835)), NM(103), SITE(102836))}; call(t165058, t165057, t165059, uint32_t(2)); }); }); L165055: t165056; }); !truthy(t165060) ? t165060 : get(land2_70692, NM(1862), SITE(102837)); }); truthy(t165061) ? t165061 : get(land2_70692, NM(1516), SITE(102838)); }); truthy(t165062) ? t165062 : G.KINDS6_2096; }); ({ const Value t165064[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t165063, NM(70), SITE(102839), t165064, uint32_t(1)); }); }), ({ const Value t165065 = self; invoke(t165065, NM(61), SITE(102840), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165054, uint32_t(2)); }), 0.0)})}; invoke(t165052, NM(3122), SITE(102841), t165053, uint32_t(1)); }); });
if (truthy(g_70693)) {
(void)({ const bool t165067 = ({ const bool t165066 = true; set(g_70693, NM(761), Value(t165066), SITE(102842)); t165066; }); set(g_70693, NM(1390), Value(t165067), SITE(102843)); t165067; });
}
return g_70693;
}
// function 66283
Value w11345(const Call& c) { (void)c;     Value a2_71042 = c[0]; 
(void)({ const Value t166460 = ({ const Value t166459 = TX(1619); set(a2_71042, NM(361), t166459, SITE(104089)); t166459; }); set(a2_71042, NM(723), t166460, SITE(104090)); t166460; });
return undefined;
}
// function 68403
static Sleeper g11417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71246 = c[0]; 
Value s2_71247 = ({ const Value t167864 = S44_71246; ({ const Value t167865[] = {TX(13), TX(9)}; invoke(t167864, NM(1128), SITE(105101), t167865, uint32_t(2)); }); }); Value a2_71248 = ({ const Value t167866 = S44_71246; ({ const Value t167867[] = {TX(1131), s2_71247}; invoke(t167866, NM(1129), SITE(105102), t167867, uint32_t(2)); }); });
(void)({ const Value t167870 = ({ const Value t167868 = S44_71246; ({ const Value t167869[] = {TX(11923), TX(11924), TX(513)}; invoke(t167868, NM(1128), SITE(105103), t167869, uint32_t(3)); }); }); set(a2_71248, NM(510), t167870, SITE(105104)); t167870; });
(void)({ const double t167871 = 2.0; set(a2_71248, NM(297), Value(t167871), SITE(105105)); t167871; });
(void)({ const Value t167872 = TX(1380); set(a2_71248, NM(469), t167872, SITE(105106)); t167872; });
(void)({ const Value t167873 = TX(1389); set(a2_71248, NM(84), t167873, SITE(105107)); t167873; });
(void)(co_await Each{({ const Value t167874 = a2_71248; ({ const Value t167875[] = {get(S44_71246, NM(7), SITE(105108)), get(S44_71246, NM(493), SITE(105109))}; invoke(t167874, NM(1127), SITE(105110), t167875, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167876 = a2_71248; ({ const Value t167877[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t167876, NM(1131), SITE(105111), t167877, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167878 = a2_71248; ({ const Value t167879[] = {TX(1381), Value(5.0), made(SHAPE(181), {TX(1663)})}; invoke(t167878, NM(1131), SITE(105112), t167879, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167880 = a2_71248; ({ const Value t167881[] = {TX(925), Value(1.6)}; invoke(t167880, NM(1131), SITE(105113), t167881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167882 = a2_71248; ({ const Value t167883[] = {Value((equal(s2_71247, TX(13)) ? 1.0 : (-1.0)))}; invoke(t167882, NM(143), SITE(105114), t167883, uint32_t(1)); }); })});
co_return undefined;
}
Value w11417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear 70180
Value w11558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t169705(({ Arr* t169706 = array(1); spread(t169706, get(self, NM(3145), SITE(106647))); Value{t169706}; })); t169705.next();) { Value S44_71689 = t169705.now();
(void)({ const Value t169707 = self; ({ const Value t169708[] = {S44_71689}; invoke(t169707, NM(101), SITE(106648), t169708, uint32_t(1)); }); });
}
(void)({ const Value t169710 = ({ const Value t169709 = null; set(self, NM(673), t169709, SITE(106649)); t169709; }); set(self, NM(3147), t169710, SITE(106650)); t169710; });
(void)({ const Value t169711 = Value(array()); set(self, NM(12), t169711, SITE(106651)); t169711; });
(void)({ const Value t169712 = get(self, NM(3142), SITE(106652)); invoke(t169712, NM(530), SITE(106653), nullptr, uint32_t(0)); });
(void)({ const double t169713 = 0.0; set(get(self, NM(143), SITE(106654)), NM(82), Value(t169713), SITE(106655)); t169713; });
return undefined;
}
// function 70520
Value w11630(const Call& c) { (void)c;     Value v_71931 = c[0]; 
return ({ const Value t170322 = ({ const Value t170320 = Value(Jround((num(v_71931) * 0.62))); ({ const Value t170321[] = {Value(16.0)}; invoke(t170320, NM(1193), SITE(107204), t170321, uint32_t(1)); }); }); ({ const Value t170323[] = {Value(2.0), TX(10)}; invoke(t170322, NM(1194), SITE(107205), t170323, uint32_t(2)); }); });
}
// dart 70651
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72041 = c[0]; Value a2_72042 = c[1]; Value x_72043 = c[2]; Value y_72044 = c[3]; Value m3_72045 = c[4]; Value t_72046 = c[5]; Value line10_72047 = c[6]; 
Value P15_72048 = ({ const Value t170484[] = {K2_72041, a2_72042, x_72043, y_72044, m3_72045, line10_72047}; call(G.pen2_2212, undefined, t170484, uint32_t(6)); });
(void)({ const Value t170485 = P15_72048; ({ const Value t170486[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t170487[] = {TX(11979)}; call(t_72046, undefined, t170487, uint32_t(1)); })}; invoke(t170485, NM(581), SITE(107285), t170486, uint32_t(2)); }); });
(void)({ const Value t170488 = P15_72048; ({ const Value t170489[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170490[] = {TX(11980)}; call(t_72046, undefined, t170490, uint32_t(1)); }), Value(0.01)}; invoke(t170488, NM(49), SITE(107286), t170489, uint32_t(3)); }); });
return undefined;
}
// gearbox 72595
Value w11803(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2426;
}
// function 72890
Value w11852(const Call& c) { (void)c;   const Value x_72896 = c.fn->held_()[0]; const Value out10_72899 = c.fn->held_()[1]; const Value foot8_72897 = c.fn->held_()[2]; const Value up6_72898 = c.fn->held_()[3]; const double R6_72900 = num(c.fn->held_()[4]);  Value q2_72901 = c[0]; 
return listed({add(x_72896, Value(((num(element(q2_72901, 0.0)) - num(x_72896)) * num(out10_72899)))), add(foot8_72897, Value(((num(element(q2_72901, 1.0)) - num(foot8_72897)) * num(up6_72898)))), Value((num(element(q2_72901, 2.0)) * num(out10_72899))), Value((num(element(q2_72901, 3.0)) * R6_72900))});
}
// edge7 75371
double f11991(double dir_73913, Value w_73898, Box* d_73900, Value top3_73901) { 
double x_73914 = 0.0;
while (((x_73914 < 110.0) && less(({ const Value t174594 = w_73898; ({ const Value t174595[] = {({ Value t174596 = get(d_73900->v, NM(103), SITE(110139)); add(t174596, Value((dir_73913 * x_73914))); })}; invoke(t174594, NM(42), SITE(110140), t174595, uint32_t(1)); }); }), top3_73901, 0))) {
(void)(x_73914 = (x_73914 + 2.0));
}
return x_73914;
}
// function 76373
Value w12073(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74265 = c.fn->held_()[0]; const double left_74284 = num(c.fn->held_()[1]); const Value X_74283 = c.fn->held_()[2]; const Value e_74281 = c.fn->held_()[3]; const Value time_74268 = c.fn->held_()[4]; const Value here3_74267 = c.fn->held_()[5];   
Value was_74285 = get(get(K2_74265, NM(186), SITE(111170)), NM(30), SITE(111171));
(void)({ Value t175926 = get(K2_74265, NM(186), SITE(111172)); ({ const double t175925 = (num(was_74285) * num(({ const Value t175924[] = {Value(left_74284), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t175924, uint32_t(3)); }))); set(t175926, NM(30), Value(t175925), SITE(111173)); t175925; }); });
(void)({ const Value t175927 = K2_74265; ({ const Value t175928[] = {X_74283, get(e_74281, NM(493), SITE(111174)), ({ Obj* t175929 = object(5); copyInto(t175929, ({ const Value t175930 = K2_74265; ({ const Value t175931[] = {get(e_74281, NM(80), SITE(111175))}; invoke(t175930, NM(631), SITE(111176), t175931, uint32_t(1)); }); })); t175929->put(NM(496), Value(((num(time_74268) - num(get(e_74281, NM(1237), SITE(111177)))) * 11.0))); t175929->put(NM(617), Value(true)); t175929->put(NM(370), Value((-num(get(e_74281, NM(271), SITE(111178)))))); t175929->put(NM(1063), Value(true)); Value{t175929}; })}; invoke(t175927, NM(505), SITE(111179), t175928, uint32_t(3)); }); });
double m3_74286 = ({ Value t175933 = get(K2_74265, NM(116), SITE(111180)); (num(t175933) / num(({ Value t175932 = get(e_74281, NM(493), SITE(111181)); add(t175932, get(K2_74265, NM(587), SITE(111182))); }))); }); Value x_74287 = ({ const Value t175934 = K2_74265; ({ const Value t175935[] = {X_74283, get(e_74281, NM(493), SITE(111183))}; invoke(t175934, NM(592), SITE(111184), t175935, uint32_t(2)); }); }); Value y_74288 = ({ const Value t175936 = K2_74265; ({ const Value t175937[] = {({ const Value t175938 = get(self, NM(4), SITE(111185)); ({ const Value t175939[] = {X_74283}; invoke(t175938, NM(42), SITE(111186), t175939, uint32_t(1)); }); }), get(e_74281, NM(493), SITE(111187))}; invoke(t175936, NM(593), SITE(111188), t175937, uint32_t(2)); }); });
if (less(get(here3_74267, NM(754), SITE(111189)), Value(0.4), 1)) {
{
double s2_74289 = std::fabs(std::sin(((num(time_74268) - num(get(e_74281, NM(1237), SITE(111190)))) * 11.0)));
(void)({ Value t175945 = get(K2_74265, NM(186), SITE(111196)); ({ const Value t175944 = ({ const Value t175940 = K2_74265; ({ const Value t175941[] = {({ const Value t175942 = K2_74265; ({ const Value t175943[] = {get(get(K2_74265, NM(207), SITE(111191)), NM(579), SITE(111192)), get(K2_74265, NM(1225), SITE(111193)), Value(0.5)}; invoke(t175942, NM(556), SITE(111194), t175943, uint32_t(3)); }); }), Value((0.7 * s2_74289))}; invoke(t175940, NM(555), SITE(111195), t175941, uint32_t(2)); }); }); set(t175945, NM(289), t175944, SITE(111197)); t175944; }); });
(void)({ const double t175946 = 0.9; set(get(K2_74265, NM(186), SITE(111198)), NM(290), Value(t175946), SITE(111199)); t175946; });
(void)({ const Value t175947 = get(K2_74265, NM(186), SITE(111200)); invoke(t175947, NM(119), SITE(111201), nullptr, uint32_t(0)); });
for (Walk t175948(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t175948.next();) { Value a2_74290 = t175948.now();
{
(void)({ const Value t175949 = get(K2_74265, NM(186), SITE(111202)); ({ const Value t175950[] = {add(x_74287, Value(((num(a2_74290) * 0.25) * m3_74286))), Value((num(y_74288) - (0.05 * m3_74286)))}; invoke(t175949, NM(326), SITE(111203), t175950, uint32_t(2)); }); });
(void)({ const Value t175951 = get(K2_74265, NM(186), SITE(111204)); ({ const Value t175952[] = {add(x_74287, Value(((num(a2_74290) * 0.5) * m3_74286))), Value((num(y_74288) - ((0.1 + (0.22 * s2_74289)) * m3_74286)))}; invoke(t175951, NM(276), SITE(111205), t175952, uint32_t(2)); }); });
}
}
(void)({ const Value t175953 = get(K2_74265, NM(186), SITE(111206)); invoke(t175953, NM(291), SITE(111207), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175954 = was_74285; set(get(K2_74265, NM(186), SITE(111208)), NM(30), t175954, SITE(111209)); t175954; });
return undefined;
}
// front 77177
Value w12139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74915 = c[0]; Value A3_74916 = c[1]; 
(void)({ const Value t177178 = self; ({ const Value t177179[] = {K2_74915}; invoke(t177178, NM(256), SITE(112263), t177179, uint32_t(1)); }); });
Value wipe3_74917 = get(get(K2_74915, NM(268), SITE(112264)), NM(180), SITE(112265));
if (truthy(({ const bool t177181 = ({ Value t177180 = get(get(K2_74915, NM(268), SITE(112266)), NM(83), SITE(112267)); !equal(t177180, ({ 0.0; undefined; })); }); !t177181 ? Value(t177181) : (truthy(wipe3_74917) ? get(wipe3_74917, NM(1127), SITE(112268)) : Value((!truthy(get(get(K2_74915, NM(501), SITE(112269)), NM(720), SITE(112270))) && less(get(get(K2_74915, NM(501), SITE(112271)), NM(489), SITE(112272)), Value(0.03), 1)))); }))) {
{
Value g_74939 = ({ const Value t177182 = self; ({ const Value t177183[] = {made(SHAPE(1866), {Value(true), get(get(K2_74915, NM(268), SITE(112273)), NM(83), SITE(112274))})}; invoke(t177182, NM(228), SITE(112275), t177183, uint32_t(1)); }); });
if (truthy(({ Value t177185; t177185 = ({ const Value t177186 = g_74939; if (t177186.none()) goto L177184; get(t177186, NM(4), SITE(112276)); }); L177184: t177185; }))) {
{
const Value t177187 = K2_74915; needObject(t177187); Value c3_74940 = get(t177187, NM(186), SITE(112277)); Value H7_74941 = get(get(self, NM(4), SITE(112278)), NM(42), SITE(112279));
(void)({ const Value t177188 = c3_74940; invoke(t177188, NM(35), SITE(112280), nullptr, uint32_t(0)); });
(void)({ const Value t177189 = c3_74940; ({ const Value t177190[] = {get(A3_74916, NM(1284), SITE(112281)), get(A3_74916, NM(1619), SITE(112282))}; invoke(t177189, NM(187), SITE(112283), t177190, uint32_t(2)); }); });
(void)({ const Value t177191 = c3_74940; ({ const Value t177192[] = {Value((-std::atan((({ Value t177195 = ({ const Value t177193[] = {add(get(K2_74915, NM(1062), SITE(112284)), Value(1.3))}; call(H7_74941, undefined, t177193, uint32_t(1)); }); (num(t177195) - num(({ const Value t177194[] = {Value((num(get(K2_74915, NM(1062), SITE(112285))) - 1.3))}; call(H7_74941, undefined, t177194, uint32_t(1)); }))); }) / 2.6))))}; invoke(t177191, NM(279), SITE(112286), t177192, uint32_t(1)); }); });
(void)({ const Value t177196 = get(self, NM(110), SITE(112287)); ({ const Value t177197[] = {K2_74915, get(g_74939, NM(4), SITE(112288)), get(A3_74916, NM(1062), SITE(112289)), (truthy(wipe3_74917) ? get(wipe3_74917, NM(81), SITE(112290)) : Value((0.5 + (0.5 * std::sin(({ Value t177200 = ({ const Value t177198 = get(self, NM(110), SITE(112291)); ({ const Value t177199[] = {get(K2_74915, NM(501), SITE(112292))}; invoke(t177198, NM(1039), SITE(112293), t177199, uint32_t(1)); }); }); (num(t177200) * G.TAU28_2389); })))))), (truthy(wipe3_74917) ? Value(1.0) : ({ const Value t177201[] = {get(get(K2_74915, NM(501), SITE(112294)), NM(489), SITE(112295)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t177201, uint32_t(3)); }))}; invoke(t177196, NM(3219), SITE(112296), t177197, uint32_t(5)); }); });
(void)({ const Value t177202 = c3_74940; invoke(t177202, NM(40), SITE(112297), nullptr, uint32_t(0)); });
}
}
}
}
const Value t177203 = K2_74915; needObject(t177203); Value c2_74918 = get(t177203, NM(186), SITE(112298)); Value box11_74919 = get(t177203, NM(476), SITE(112299)); Value t177204 = get(t177203, NM(4), SITE(112300)); if (t177204.undef()) t177204 = get(box11_74919, NM(4), SITE(112301)); Value w_74920 = t177204; Value right2_74921 = get(t177203, NM(595), SITE(112302)); Value css12_74922 = get(t177203, NM(555), SITE(112303)); Value mixc18_74923 = get(t177203, NM(556), SITE(112304)); Value L5_74924 = get(t177203, NM(207), SITE(112305)); Value here3_74925 = get(t177203, NM(501), SITE(112306)); Value f3_74926 = get(t177203, NM(116), SITE(112307)); Value dz_74927 = get(t177203, NM(587), SITE(112308)); Value time_74928 = get(t177203, NM(502), SITE(112309)); Value WHITE36_74929 = get(t177203, NM(1225), SITE(112310)); Value LAMP11_74930 = get(t177203, NM(1443), SITE(112311)); Value PX_74931 = get(t177203, NM(592), SITE(112312)); Value PY_74932 = get(t177203, NM(593), SITE(112313)); Value world_74933 = get(t177203, NM(500), SITE(112314)); Value bot_74934 = get(t177203, NM(591), SITE(112315)); Value yh_74935 = get(t177203, NM(856), SITE(112316)); Value h4_74936 = get(box11_74919, NM(140), SITE(112317)); Value W_2_74937 = get(box11_74919, NM(4), SITE(112318));
(void)({ w_74920; undefined; });
(void)({ const Value t177205 = self; ({ const Value t177206[] = {K2_74915, A3_74916}; invoke(t177205, NM(3230), SITE(112319), t177206, uint32_t(2)); }); });
Value V5_74938 = get(here3_74925, NM(531), SITE(112320));
if ((less(V5_74938, Value(1500.0), 0) && !truthy(get(here3_74925, NM(720), SITE(112321))))) {
{
Value k_74942 = ({ const Value t177207[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_74938)))))}; call(G.clamp4_264, undefined, t177207, uint32_t(1)); }); Value col_74943 = get(L5_74924, NM(579), SITE(112322));
Value g_74944 = ({ const Value t177208 = c2_74918; ({ const Value t177209[] = {get(box11_74919, NM(7), SITE(112323)), Value(0.0), right2_74921, Value(0.0)}; invoke(t177208, NM(301), SITE(112324), t177209, uint32_t(4)); }); });
Value near15_74945 = ({ const Value t177210[] = {Value((({ Value t177211 = get(A3_74916, NM(1284), SITE(112325)); (num(t177211) - num(get(box11_74919, NM(7), SITE(112326)))); }) / num(W_2_74937))), Value(0.1), Value(0.9)}; call(G.clamp4_264, undefined, t177210, uint32_t(3)); });
(void)({ const Value t177212 = g_74944; ({ const Value t177213[] = {Value(0.0), ({ const Value t177214[] = {col_74943, Value((0.62 * num(k_74942)))}; call(css12_74922, undefined, t177214, uint32_t(2)); })}; invoke(t177212, NM(45), SITE(112327), t177213, uint32_t(2)); }); });
(void)({ const Value t177215 = g_74944; ({ const Value t177216[] = {Value(Jmax(0.0, (num(near15_74945) - 0.22))), ({ const Value t177217[] = {col_74943, Value((0.3 * num(k_74942)))}; call(css12_74922, undefined, t177217, uint32_t(2)); })}; invoke(t177215, NM(45), SITE(112328), t177216, uint32_t(2)); }); });
(void)({ const Value t177218 = g_74944; ({ const Value t177219[] = {near15_74945, ({ const Value t177220[] = {col_74943, Value((0.16 * num(k_74942)))}; call(css12_74922, undefined, t177220, uint32_t(2)); })}; invoke(t177218, NM(45), SITE(112329), t177219, uint32_t(2)); }); });
(void)({ const Value t177221 = g_74944; ({ const Value t177222[] = {Value(Jmin(1.0, num(add(near15_74945, Value(0.28))))), ({ const Value t177223[] = {col_74943, Value((0.36 * num(k_74942)))}; call(css12_74922, undefined, t177223, uint32_t(2)); })}; invoke(t177221, NM(45), SITE(112330), t177222, uint32_t(2)); }); });
(void)({ const Value t177224 = g_74944; ({ const Value t177225[] = {Value(1.0), ({ const Value t177226[] = {col_74943, Value((0.74 * num(k_74942)))}; call(css12_74922, undefined, t177226, uint32_t(2)); })}; invoke(t177224, NM(45), SITE(112331), t177225, uint32_t(2)); }); });
(void)({ const Value t177227 = g_74944; set(c2_74918, NM(27), t177227, SITE(112332)); t177227; });
(void)({ const Value t177228 = c2_74918; ({ const Value t177229[] = {get(box11_74919, NM(7), SITE(112333)), get(box11_74919, NM(8), SITE(112334)), W_2_74937, h4_74936}; invoke(t177228, NM(46), SITE(112335), t177229, uint32_t(4)); }); });
if (less(get(here3_74925, NM(899), SITE(112336)), Value(0.05), 1)) {
{
Value y_74946 = ({ const Value t177230 = get(K2_74915, NM(591), SITE(112337)); !t177230.none() ? t177230 : add(get(box11_74919, NM(8), SITE(112338)), h4_74936); }); Value y02_74947 = ({ const Value t177231[] = {get(here3_74925, NM(42), SITE(112339)), Value(27.5)}; call(PY_74932, undefined, t177231, uint32_t(2)); });
(void)({ const Value t177235 = ({ const Value t177232[] = {({ const Value t177233 = L5_74924; ({ const Value t177234[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177233, NM(193), SITE(112340), t177234, uint32_t(1)); }); }), Value((0.34 * num(get(here3_74925, NM(899), SITE(112341)))))}; call(css12_74922, undefined, t177232, uint32_t(2)); }); set(c2_74918, NM(27), t177235, SITE(112342)); t177235; });
(void)({ const Value t177236 = c2_74918; ({ const Value t177237[] = {get(box11_74919, NM(7), SITE(112343)), y02_74947, W_2_74937, Value(Jmax(0.0, (num(add(get(box11_74919, NM(8), SITE(112344)), h4_74936)) - num(y02_74947))))}; invoke(t177236, NM(46), SITE(112345), t177237, uint32_t(4)); }); });
(void)({ y_74946; undefined; });
}
}
if ((less(get(here3_74925, NM(1246), SITE(112346)), Value(0.2), 1) || less(get(here3_74925, NM(534), SITE(112347)), Value(0.1), 1))) {
{
Value lump2_74948 = (less(get(here3_74925, NM(534), SITE(112350)), Value(0.1), 1) ? get(here3_74925, NM(534), SITE(112348)) : ({ const Value t177238[] = {get(here3_74925, NM(1246), SITE(112349)), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t177238, uint32_t(3)); })); Value col2_74949 = ({ const Value t177239[] = {get(L5_74924, NM(579), SITE(112351)), (less(get(here3_74925, NM(534), SITE(112353)), Value(0.1), 1) ? get(L5_74924, NM(13), SITE(112352)) : WHITE36_74929), Value((less(get(here3_74925, NM(534), SITE(112355)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_74924, NM(576), SITE(112354))))))}; call(mixc18_74923, undefined, t177239, uint32_t(3)); });
{ double i_74950 = 0.0;
for (; (i_74950 < 7.0); (i_74950 = (i_74950 + 1.0))) {
{
double G22_74951 = (80.0 + (50.0 * num(({ const Value t177241[] = {Value(26.0), Value(i_74950)}; call(G.hash_268, undefined, t177241, uint32_t(2)); })))); const Value t177246 = listOf(({ const Value t177242[] = {({ const Value t177243[] = {Value(22.0), Value(i_74950)}; call(G.hash_268, undefined, t177243, uint32_t(2)); }), Value(G22_74951), Value(({ Value t177245 = ({ Value t177244 = get(self, NM(103), SITE(112356)); add(t177244, Value((num(get(self, NM(1300), SITE(112357))) * 0.6))); }); (num(t177245) - (num(time_74928) * 0.4)); }))}; call(G.pass_2386, undefined, t177242, uint32_t(3)); })); Value d_74952 = element(t177246, 0.0); Value j_74953 = element(t177246, 1.0); double X_74954 = ((num(d_74952) - (G22_74951 / 2.0)) + 12.0); double z_74955 = (15.0 + (26.0 * num(({ const Value t177247[] = {Value(21.0), Value(i_74950), j_74953}; call(G.hash_268, undefined, t177247, uint32_t(3)); })))); double m3_74956 = (num(f3_74926) / num(add(Value(z_74955), dz_74927))); Value x_74957 = add(get(A3_74916, NM(1284), SITE(112358)), Value((X_74954 * m3_74956))); Value y_74958 = ({ const Value t177248[] = {({ Value t177250 = add(get(here3_74925, NM(42), SITE(112359)), Value(1.2)); add(t177250, Value((2.6 * num(({ const Value t177249[] = {Value(23.0), Value(i_74950), j_74953}; call(G.hash_268, undefined, t177249, uint32_t(3)); }))))); }), Value(z_74955)}; call(PY_74932, undefined, t177248, uint32_t(2)); });
(void)({ double t177253 = ((12.0 + (18.0 * num(({ const Value t177251[] = {Value(24.0), Value(i_74950), j_74953}; call(G.hash_268, undefined, t177251, uint32_t(3)); })))) * m3_74956); double t177254 = ((1.4 + (2.6 * num(({ const Value t177252[] = {Value(25.0), Value(i_74950), j_74953}; call(G.hash_268, undefined, t177252, uint32_t(3)); })))) * m3_74956); f2028(c2_74918, x_74957, y_74958, Value(t177253), Value(t177254), col2_74949, Value((0.3 * num(lump2_74948)))); });
}
} }
}
}
if (truthy(({ const Value t177255 = get(A3_74916, NM(197), SITE(112360)); !truthy(t177255) ? t177255 : Value(!truthy(get(K2_74915, NM(1590), SITE(112361)))); }))) {
{
Value x_74959 = ({ Value t177257 = get(A3_74916, NM(1284), SITE(112362)); add(t177257, Value(({ double t177256 = (num(get(A3_74916, NM(85), SITE(112363))) * 0.48); (t177256 * num(get(A3_74916, NM(1062), SITE(112364)))); }))); }); double y_74960 = ({ Value t177258 = get(A3_74916, NM(1619), SITE(112365)); (num(t177258) - (0.7 * num(get(A3_74916, NM(1062), SITE(112366))))); });
(void)({ Value t177260 = add(x_74959, Value((1.2 * num(get(A3_74916, NM(1062), SITE(112367)))))); double t177261 = (3.4 * num(get(A3_74916, NM(1062), SITE(112368)))); double t177262 = (1.8 * num(get(A3_74916, NM(1062), SITE(112369)))); f2028(c2_74918, t177260, Value(y_74960), Value(t177261), Value(t177262), LAMP11_74930, Value(({ double t177259 = (0.5 * num(k_74942)); (t177259 * (0.35 + (0.65 * num(get(L5_74924, NM(65), SITE(112370)))))); }))); });
for (Walk t177263(get(A3_74916, NM(1186), SITE(112371))); t177263.next();) { Value o_74961 = t177263.now();
if ((less(get(o_74961, NM(370), SITE(112372)), Value(0.0), 0) && !truthy(get(o_74961, NM(442), SITE(112373))))) {
{
Value z_74962 = ({ const Value t177264 = A3_74916; ({ const Value t177265[] = {o_74961}; invoke(t177264, NM(1517), SITE(112374), t177265, uint32_t(1)); }); }); double m3_74963 = (num(f3_74926) / num(add(z_74962, dz_74927)));
(void)({ Value t177272 = ({ const Value t177266[] = {Value(({ Value t177267 = get(o_74961, NM(103), SITE(112375)); (num(t177267) - (num(get(o_74961, NM(85), SITE(112376))) * 0.5)); })), z_74962}; call(PX_74931, undefined, t177266, uint32_t(2)); }); Value t177273 = ({ const Value t177268[] = {add(({ const Value t177269 = world_74933; ({ const Value t177270[] = {get(o_74961, NM(103), SITE(112377))}; invoke(t177269, NM(42), SITE(112378), t177270, uint32_t(1)); }); }), Value(0.7)), z_74962}; call(PY_74932, undefined, t177268, uint32_t(2)); }); f2028(c2_74918, t177272, t177273, Value((3.2 * m3_74963)), Value((2.0 * m3_74963)), LAMP11_74930, Value(({ double t177271 = (0.55 * num(k_74942)); (t177271 * (0.35 + (0.65 * num(get(L5_74924, NM(65), SITE(112379)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_74925, NM(720), SITE(112380)))) {
{
if (less(get(here3_74925, NM(489), SITE(112381)), Value(0.015), 1)) {
(void)({ const Value t177274 = self; ({ const Value t177275[] = {K2_74915, A3_74916}; invoke(t177274, NM(1982), SITE(112382), t177275, uint32_t(2)); }); });
}
if (less(get(here3_74925, NM(1368), SITE(112383)), Value(0.03), 1)) {
(void)({ const Value t177276 = self; ({ const Value t177277[] = {K2_74915, A3_74916}; invoke(t177276, NM(2908), SITE(112384), t177277, uint32_t(2)); }); });
}
if (less(get(here3_74925, NM(534), SITE(112385)), Value(0.06), 1)) {
(void)({ const Value t177278 = self; ({ const Value t177279[] = {K2_74915}; invoke(t177278, NM(3231), SITE(112386), t177279, uint32_t(1)); }); });
}
(void)({ const Value t177280 = self; ({ const Value t177281[] = {K2_74915, A3_74916}; invoke(t177280, NM(3232), SITE(112387), t177281, uint32_t(2)); }); });
}
}
return undefined;
}
// wide4 77238
double f12141(Value z_74980, Value box11_74965, double E2_74971, Value f3_74966) { 
return ((({ Value t177285 = get(box11_74965, NM(4), SITE(112398)); (num(t177285) * num(add(z_74980, Value(E2_74971)))); }) / num(f3_74966)) + 6.0);
}
// silencer 77928
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value p_75474 = c[0]; Value t178105 = c[1]; if (t178105.undef()) t178105 = Value(object()); Value s2_75475 = t178105; 
Value C7_75476 = (truthy(get(s2_75475, NM(1390), SITE(112956))) ? TX(1864) : TX(4130));
(void)({ const Value t178106 = p_75474; ({ const Value t178107[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75475, NM(1390), SITE(112957))) ? TX(4611) : G.RUST_2407), Value(0.05)}; invoke(t178106, NM(570), SITE(112958), t178107, uint32_t(3)); }); });
(void)({ const Value t178108 = p_75474; ({ const Value t178109[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178110 = p_75474; ({ const Value t178111[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12099)}), listed({Value(0.6), C7_75476}), listed({Value(1.0), (truthy(get(s2_75475, NM(1390), SITE(112959))) ? TX(12100) : TX(12101))})}; invoke(t178110, NM(127), SITE(112960), t178111, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178108, NM(61), SITE(112961), t178109, uint32_t(7)); }); });
(void)({ const Value t178112 = p_75474; ({ const Value t178113[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75476, Value(0.055)}; invoke(t178112, NM(570), SITE(112962), t178113, uint32_t(3)); }); });
if (!truthy(get(s2_75475, NM(1390), SITE(112963)))) {
{
(void)({ const Value t178114 = p_75474; ({ const Value t178115[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12102), Value(0.0)}; invoke(t178114, NM(171), SITE(112964), t178115, uint32_t(5)); }); });
(void)({ const Value t178116 = p_75474; ({ const Value t178117[] = {Value(0.12), Value(0.06), Value(0.016), TX(12102), Value(0.0)}; invoke(t178116, NM(171), SITE(112965), t178117, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78353
Value w12267(const Call& c) { (void)c;   const Value p_75673 = c.fn->held_()[0]; const Value r4_75675 = c.fn->held_()[1];  const Value t178793 = listOf(c[0]); Value x_75676 = element(t178793, 0.0); Value y_75677 = element(t178793, 1.0); Value n3_75678 = c[1]; 
return ({ const Value t178794 = p_75673; ({ const Value t178795[] = {x_75676, y_75677, Value(function(w12268, "", 1, {n3_75678, r4_75675}, 2))}; invoke(t178794, NM(664), SITE(113330), t178795, uint32_t(3)); }); });
}
// function 79322
Value w12346(const Call& c) { (void)c;   Box* seed2_75936 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_75936->v = Value(({ Value t179250 = seed2_75936->v; double(i32(num(t179250)) ^ i32(double(int32_t(u32(num(seed2_75936->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_75936->v = Value(({ Value t179251 = seed2_75936->v; double(i32(num(t179251)) ^ i32(double(u32(num(seed2_75936->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_75936->v = Value(({ Value t179252 = seed2_75936->v; double(i32(num(t179252)) ^ i32(double(int32_t(u32(num(seed2_75936->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_75936->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// at19 81619
Value f12480(double i_76778, double d_76779, double n3_76775, double w_76776, Value s2_76772) { Globals& G = *now_; 
double u_76780 = (i_76778 / n3_76775); double y_76781 = (0.055 + (0.93 * Jpow(u_76780, 0.93)));
return listed({Value(((w_76776 * Jpow((1.0 - u_76780), 0.86)) * (0.78 + (0.44 * num(({ const Value t180988[] = {s2_76772, Value(i_76778), Value(d_76779)}; call(G.hash_268, undefined, t180988, uint32_t(3)); })))))), Value(y_76781)});
}
// jags 88030
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77776 = c[0]; Value k_77777 = c[1]; Value X_77778 = c[2]; Value z_77779 = c[3]; 
return Value(({ double t183538 = (Jmax(0.0, num(({ const Value t183536[] = {sd_77776, add(Value(1664.0), k_77777), Value((num(X_77778) / (num(z_77779) * 0.055)))}; call(G.noise_269, undefined, t183536, uint32_t(3)); }))) * 1.5); (t183538 + (0.5 * num(({ const Value t183537[] = {sd_77776, add(Value(1666.0), k_77777), Value((num(X_77778) / (num(z_77779) * 0.02)))}; call(G.noise_269, undefined, t183537, uint32_t(3)); })))); }));
}
// cowfight 88943
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78234 = c[0]; Value q2_78235 = c[1]; Value T6_78236 = c[2]; 
if (!truthy(({ const Value t184356[] = {K2_78234}; call(G.out4_2789, undefined, t184356, uint32_t(1)); }))) {
return undefined;
}
Value P15_78237 = f477(K2_78234, T6_78236, undefined); double u_78238 = (0.5 * std::sin((num(get(K2_78234, NM(502), SITE(116751))) * 0.5)));
(void)({ const Value t184357 = K2_78234; ({ const Value t184358[] = {TX(906), Value(((num(get(q2_78235, NM(103), SITE(116752))) - 1.2) + u_78238)), get(q2_78235, NM(493), SITE(116753)), made(SHAPE(481), {Value(1.0), Value((num(get(K2_78234, NM(502), SITE(116754))) * 0.8)), TX(12468), get(K2_78234, NM(502), SITE(116755))})}; invoke(t184357, NM(1152), SITE(116756), t184358, uint32_t(4)); }); });
(void)({ const Value t184359 = K2_78234; ({ const Value t184360[] = {TX(906), add(add(get(q2_78235, NM(103), SITE(116757)), Value(1.9)), Value(u_78238)), get(q2_78235, NM(493), SITE(116758)), made(SHAPE(481), {Value((-1.0)), Value((num(get(K2_78234, NM(502), SITE(116759))) * 0.8)), TX(12469), get(K2_78234, NM(502), SITE(116760))})}; invoke(t184359, NM(1152), SITE(116761), t184360, uint32_t(4)); }); });
(void)({ const Value t184361 = P15_78237; ({ const Value t184362[] = {({ Arr* t184363 = array(3); t184363->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t184363->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t184363, ({ const Value t184364 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t184365[] = {Value(function(w12752, "", 1, {}, 2))}; invoke(t184364, NM(16), SITE(116762), t184365, uint32_t(1)); }); })); Value{t184363}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t184361, NM(210), SITE(116763), t184362, uint32_t(3)); }); });
{ double e_78240 = 0.0;
for (; (e_78240 < 10.0); (e_78240 = (e_78240 + 1.0))) {
(void)({ const Value t184367[] = {K2_78234, q2_78235, Value(((e_78240 < 5.0) ? ((-10.4) + (e_78240 * 1.1)) : (1.0 + (e_78240 * 1.05)))), made(SHAPE(1902), {Value(((e_78240 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78240, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12470)}), Value(e_78240)}; call(G.one6_2792, undefined, t184367, uint32_t(5)); });
} }
return undefined;
}
// cutColor 91346
Value w12965(const Call& c) { (void)c;     Value col_79360 = c[0]; 
Value q2_79361 = ({ const Value t187427 = col_79360; ({ const Value t187428[] = {regex(TX(12599), "g")}; invoke(t187427, NM(309), SITE(118660), t187428, uint32_t(1)); }); });
return ({ const Value t187431 = q2_79361; !truthy(t187431) ? t187431 : Value((({ double t187430 = ({ double t187429 = num(element(q2_79361, 0.0)); (t187429 + num(element(q2_79361, 1.0))); }); (t187430 + num(element(q2_79361, 2.0))); }) > 330.0)); });
}
// mat5 91352
Value f12967(Value q2_79372, Value K2_79362, Value T6_79365) { 
return ({ const Value t187470 = K2_79362; ({ const Value t187471[] = {({ const Value t187472 = T6_79365; ({ const Value t187473[] = {q2_79372}; invoke(t187472, NM(876), SITE(118688), t187473, uint32_t(1)); }); })}; invoke(t187470, NM(555), SITE(118689), t187471, uint32_t(1)); }); });
}
// silvercamp 93626
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80068 = c[0]; Value i_80069 = c[1]; Value T6_80070 = c[2]; 
Value P15_80071 = ({ const Value t188688[] = {K2_80068, T6_80070}; call(G.kit3_2978, undefined, t188688, uint32_t(2)); });
(void)({ const Value t188689 = P15_80071; ({ const Value t188690[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_80071, NM(190), SITE(119336)), Value(1.2)}; invoke(t188689, NM(210), SITE(119337), t188690, uint32_t(3)); }); });
{ double j_80073 = 0.0;
for (; (j_80073 < 2.0); (j_80073 = (j_80073 + 1.0))) {
{ double e_80074 = 0.0;
for (; (e_80074 <= 10.0); (e_80074 = (e_80074 + 1.0))) {
{
double u_80075 = (e_80074 / 10.0); double a2_80076 = (((-20.0) + (j_80073 * 16.0)) + (16.0 * u_80075)); double b_80077 = (4.3 - (1.1 * std::sin((M_PI * u_80075))));
(void)({ const Value t188693 = P15_80071; ({ const Value t188694[] = {Value(a2_80076), Value(b_80077), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t188693, NM(133), SITE(119338), t188694, uint32_t(6)); }); });
}
} }
} }
{ double e_80078 = 0.0;
for (; (e_80078 < 3.0); (e_80078 = (e_80078 + 1.0))) {
{
Value a2_80079 = ({ Value t188696 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t188696, e_80078); }); Value w_80080 = ({ Value t188697 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t188697, e_80078); }); Value q2_80081 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t188698 = P15_80071; ({ const Value t188699[] = {listed({listed({a2_80079, Value(0.6)}), listed({Value((num(a2_80079) - 0.1)), Value(1.8)}), listed({add(a2_80079, Value(0.7)), Value(2.7)}), listed({add(a2_80079, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_80079, w_80080)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_80079, w_80080)) - 0.5)), Value(2.6)}), listed({add(a2_80079, w_80080), Value(1.6)}), listed({Value((num(add(a2_80079, w_80080)) - 0.2)), Value(0.6)})}), q2_80081}; invoke(t188698, NM(562), SITE(119339), t188699, uint32_t(2)); }); });
(void)({ const Value t188700 = P15_80071; ({ const Value t188701[] = {listed({listed({add(a2_80079, Value(0.5)), Value(2.4)}), listed({add(a2_80079, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_80079, w_80080)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_80079, w_80080)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t188700, NM(562), SITE(119340), t188701, uint32_t(3)); }); });
(void)({ const Value t188702 = P15_80071; ({ const Value t188703[] = {listed({listed({listed({a2_80079, Value(1.1)}), listed({add(a2_80079, w_80080), Value(1.1)})}), listed({listed({add(a2_80079, Value(2.4)), Value(0.6)}), listed({add(a2_80079, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_80079, Value(3.4)), Value(0.6)}), listed({add(a2_80079, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_80079, Value(2.4)), Value(2.4)}), listed({add(a2_80079, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t188702, NM(210), SITE(119341), t188703, uint32_t(3)); }); });
(void)({ const Value t188704 = P15_80071; ({ const Value t188705[] = {add(a2_80079, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t188706 = get(i_80069, NM(492), SITE(119342)); add(t188706, Value(e_80078)); })}; invoke(t188704, NM(569), SITE(119343), t188705, uint32_t(9)); }); });
(void)({ const Value t188707 = P15_80071; ({ const Value t188708[] = {add(a2_80079, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t188709 = get(i_80069, NM(492), SITE(119344)); add(t188709, Value(e_80078)); }), Value(5.0))}; invoke(t188707, NM(569), SITE(119345), t188708, uint32_t(9)); }); });
(void)({ const Value t188710 = P15_80071; ({ const Value t188711[] = {add(a2_80079, Value((num(w_80080) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t188710, NM(349), SITE(119346), t188711, uint32_t(4)); }); });
(void)({ const Value t188712 = P15_80071; ({ const Value t188713[] = {listed({listed({listed({add(a2_80079, w_80080), Value(0.7)}), listed({add(add(a2_80079, w_80080), Value(1.3)), Value(0.6)})})}), get(P15_80071, NM(190), SITE(119347)), Value(1.0)}; invoke(t188712, NM(210), SITE(119348), t188713, uint32_t(3)); }); });
}
} }
(void)({ const Value t188714 = P15_80071; ({ const Value t188715[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t188714, NM(349), SITE(119349), t188715, uint32_t(4)); }); });
Value fire4_80072 = ({ const Value t188716 = get(K2_80068, NM(207), SITE(119350)); ({ const Value t188717[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t188716, NM(220), SITE(119351), t188717, uint32_t(4)); }); });
if (less(fire4_80072, Value(0.02), 1)) {
{
(void)({ const Value t188718 = P15_80071; ({ const Value t188719[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t188718, NM(572), SITE(119352), t188719, uint32_t(5)); }); });
(void)({ const Value t188720 = P15_80071; ({ const Value t188721[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_80068, NM(502), SITE(119353))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_80068, NM(502), SITE(119354))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t188722 = K2_80068; ({ const Value t188723[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_80072)))}; invoke(t188722, NM(555), SITE(119355), t188723, uint32_t(2)); }); }), Value(false)}; invoke(t188720, NM(562), SITE(119356), t188721, uint32_t(3)); }); });
}
}
for (Walk t188724(listed({listed({Value(2.2), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(5.6), made(SHAPE(56), {TX(1320), Value((-1.0))})})})); t188724.next();) { const Value t188725 = listOf(t188724.now()); Value d_80082 = element(t188725, 0.0); Value o_80083 = element(t188725, 1.0);
if (less(get(get(K2_80068, NM(501), SITE(119357)), NM(489), SITE(119358)), Value(0.2), 0)) {
{
(void)({ const Value t188726[] = {K2_80068, add(get(i_80069, NM(103), SITE(119359)), d_80082), Value((num(get(i_80069, NM(493), SITE(119360))) - 1.0)), get(o_80083, NM(370), SITE(119361)), get(i_80069, NM(492), SITE(119362))}; call(G.chair_2998, undefined, t188726, uint32_t(5)); });
(void)({ const Value t188727 = K2_80068; ({ const Value t188728[] = {add(get(i_80069, NM(103), SITE(119363)), d_80082), Value((num(get(i_80069, NM(493), SITE(119364))) - 1.0)), ({ Obj* t188729 = object(2); copyInto(t188729, ({ const Value t188730 = K2_80068; ({ const Value t188731[] = {Value(double(i32(num(({ Value t188732 = get(i_80069, NM(492), SITE(119365)); add(t188732, Value((num(d_80082) * 3.0))); }))) | i32(0.0)))}; invoke(t188730, NM(631), SITE(119366), t188731, uint32_t(1)); }); })); copyInto(t188729, o_80083); Value{t188729}; })}; invoke(t188727, NM(505), SITE(119367), t188728, uint32_t(3)); }); });
}
}
}
(void)({ const Value t188733[] = {K2_80068, i_80069, Value((num(get(i_80069, NM(493), SITE(119368))) - 1.0)), listed({listed({Value((-12.0)), TX(139), element(G.PAINT_2988, 1.0)}), listed({Value(20.0), TX(186), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t188733, uint32_t(4)); });
return undefined;
}
// function 94317
Value w13202(const Call& c) { Globals& G = *now_; (void)c;   const double w_80455 = num(c.fn->held_()[0]);  Value __80463 = c[0]; Value e_80464 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_80455 + ((num(e_80464) * G.TAU8_1155) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_80455 + ((num(e_80464) * G.TAU8_1155) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_80455 + ((num(e_80464) * G.TAU8_1155) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_80455 + ((num(e_80464) * G.TAU8_1155) / 12.0))))))})});
}
// guardpost 95698
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81351 = c[0]; Value q2_81352 = c[1]; Value T6_81353 = c[2]; 
Value P15_81354 = f477(K2_81351, T6_81353, undefined);
(void)({ const Value t192141 = P15_81354; ({ const Value t192142[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t192141, NM(476), SITE(121484), t192142, uint32_t(5)); }); });
(void)({ const Value t192143 = P15_81354; ({ const Value t192144[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t192143, NM(476), SITE(121485), t192144, uint32_t(5)); }); });
(void)({ const Value t192145 = P15_81354; ({ const Value t192146[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81352, NM(495), SITE(121486)), made(SHAPE(513), {Value(1.0)})}; invoke(t192145, NM(569), SITE(121487), t192146, uint32_t(10)); }); });
(void)({ const Value t192147 = P15_81354; ({ const Value t192148[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81354, NM(190), SITE(121488)), Value(2.0)}; invoke(t192147, NM(210), SITE(121489), t192148, uint32_t(3)); }); });
{ double e_81356 = 0.0;
for (; (e_81356 < 7.0); (e_81356 = (e_81356 + 1.0))) {
(void)({ const Value t192150 = P15_81354; ({ const Value t192151[] = {Value((2.0 + (e_81356 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81356) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t192150, NM(476), SITE(121490), t192151, uint32_t(6)); }); });
} }
Value l_81355 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81357 = (-9.0);
for (; (a2_81357 <= (-2.0)); (void)(a2_81357 = (a2_81357 + 1.75))) {
(void)({ const Value t192153 = l_81355; ({ const Value t192154[] = {listed({listed({Value(a2_81357), Value(0.0)}), listed({Value(a2_81357), Value(2.2)}), listed({Value((a2_81357 - 0.3)), Value(2.5)})})}; invoke(t192153, NM(2), SITE(121491), t192154, uint32_t(1)); }); });
} }
(void)({ const Value t192155 = P15_81354; ({ const Value t192156[] = {l_81355, get(P15_81354, NM(190), SITE(121492)), Value(0.9)}; invoke(t192155, NM(210), SITE(121493), t192156, uint32_t(3)); }); });
(void)({ const Value t192157 = P15_81354; ({ const Value t192158[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t192157, NM(133), SITE(121494), t192158, uint32_t(4)); }); });
(void)({ const Value t192159[] = {K2_81351, q2_81352, Value(1.7), made(SHAPE(1973), {Value(1.0), TX(12939), TX(12939), Value(1.0), TX(12940)})}; call(G.one7_3004, undefined, t192159, uint32_t(4)); });
return undefined;
}
// wash3 96107
Value w13412(const Call& c) { (void)c;     Value K2_81630 = c[0]; Value P15_81631 = c[1]; Value l_81632 = c[2]; Value col_81633 = c[3]; Value t192832 = c[4]; if (t192832.undef()) t192832 = Value(0.5); Value al_81634 = t192832; 
double v_81635 = (num(get(get(K2_81630, NM(207), SITE(121941)), NM(65), SITE(121942))) * num(al_81634));
if ((v_81635 < 0.02)) {
return undefined;
}
Value c2_81636 = get(K2_81630, NM(186), SITE(121943));
double a0_81637 = 1000000000.0; double a1_81638 = (-1000000000.0);
for (Walk t192833(l_81632); t192833.next();) { const Value t192834 = listOf(t192833.now()); Value b_81640 = element(t192834, 1.0);
{
(void)(a0_81637 = Jmin(a0_81637, Jmax(0.0, num(b_81640))));
(void)(a1_81638 = Jmax(a1_81638, num(b_81640)));
}
}
Value g_81639 = ({ const Value t192835 = c2_81636; ({ const Value t192836[] = {Value(0.0), ({ const Value t192837 = P15_81631; ({ const Value t192838[] = {Value(a0_81637)}; invoke(t192837, NM(560), SITE(121944), t192838, uint32_t(1)); }); }), Value(0.0), ({ const Value t192839 = P15_81631; ({ const Value t192840[] = {Value(a1_81638)}; invoke(t192839, NM(560), SITE(121945), t192840, uint32_t(1)); }); })}; invoke(t192835, NM(301), SITE(121946), t192836, uint32_t(4)); }); });
(void)({ const Value t192841 = g_81639; ({ const Value t192842[] = {Value(0.0), ({ const Value t192843 = K2_81630; ({ const Value t192844[] = {col_81633, Value(v_81635)}; invoke(t192843, NM(555), SITE(121947), t192844, uint32_t(2)); }); })}; invoke(t192841, NM(45), SITE(121948), t192842, uint32_t(2)); }); });
(void)({ const Value t192845 = g_81639; ({ const Value t192846[] = {Value(0.5), ({ const Value t192847 = K2_81630; ({ const Value t192848[] = {col_81633, Value((v_81635 * 0.55))}; invoke(t192847, NM(555), SITE(121949), t192848, uint32_t(2)); }); })}; invoke(t192845, NM(45), SITE(121950), t192846, uint32_t(2)); }); });
(void)({ const Value t192849 = g_81639; ({ const Value t192850[] = {Value(1.0), ({ const Value t192851 = K2_81630; ({ const Value t192852[] = {col_81633, Value((v_81635 * 0.22))}; invoke(t192851, NM(555), SITE(121951), t192852, uint32_t(2)); }); })}; invoke(t192849, NM(45), SITE(121952), t192850, uint32_t(2)); }); });
(void)({ const Value t192853 = P15_81631; ({ const Value t192854[] = {l_81632}; invoke(t192853, NM(314), SITE(121953), t192854, uint32_t(1)); }); });
(void)({ const Value t192855 = g_81639; set(c2_81636, NM(27), t192855, SITE(121954)); t192855; });
(void)({ const Value t192856 = c2_81636; invoke(t192856, NM(204), SITE(121955), nullptr, uint32_t(0)); });
return undefined;
}
// c0 96364
Value f13427(Value P15_81777, Value q2_81779) { Globals& G = *now_; 
Value l_81784 = ({ const Value t193270[] = {Value(12.0), Value(function(w13428, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193270, uint32_t(2)); });
(void)({ const Value t193271 = P15_81777; ({ const Value t193272[] = {listed({l_81784}), q2_81779, Value(Jmax(1.4, (1.2 * num(get(P15_81777, NM(302), SITE(122192))))))}; invoke(t193271, NM(210), SITE(122193), t193272, uint32_t(3)); }); });
return undefined;
}
// sackOf 97941
Value w13574(const Call& c) { (void)c;     Value P15_82475 = c[0]; Value col_82476 = c[1]; Value up6_82477 = c[2]; 
return ({ const Value t194532 = P15_82475; ({ const Value t194533[] = {listed({listed({Value((-0.3)), up6_82477}), listed({Value((-0.34)), add(up6_82477, Value(0.16))}), listed({Value((-0.24)), add(up6_82477, Value(0.3))}), listed({Value(0.24), add(up6_82477, Value(0.3))}), listed({Value(0.34), add(up6_82477, Value(0.16))}), listed({Value(0.3), up6_82477})}), col_82476}; invoke(t194532, NM(562), SITE(122816), t194533, uint32_t(2)); }); });
}
// desertlions 98075
Value w13610(const Call& c) { (void)c;     Value K2_82618 = c[0]; Value q2_82619 = c[1]; Value T6_82620 = c[2]; 
(void)f2982(K2_82618, q2_82619, T6_82620, TX(13034), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2018), {Value(function(w13611, "each", 1, {}, 2))}));
return undefined;
}
// charcoal 98310
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82813 = c[0]; Value q2_82814 = c[1]; Value T6_82815 = c[2]; 
Value P15_82816 = ({ const Value t195322[] = {K2_82813, q2_82814, T6_82815}; call(G.straight3_3097, undefined, t195322, uint32_t(3)); });
{ double e_82817 = 0.0;
for (; (e_82817 < 5.0); (e_82817 = (e_82817 + 1.0))) {
{
double a2_82818 = ((-1.8) + (e_82817 * 0.8)); double h4_82819 = (1.0 + (0.2 * num(({ const Value t195324 = T6_82815; ({ const Value t195325[] = {Value((e_82817 + 5.0))}; invoke(t195324, NM(61), SITE(123307), t195325, uint32_t(1)); }); }))));
(void)({ const Value t195326 = P15_82816; ({ const Value t195327[] = {listed({listed({Value((a2_82818 - 0.3)), Value(0.0)}), listed({Value((a2_82818 - 0.34)), Value((h4_82819 * 0.7))}), listed({Value((a2_82818 - 0.2)), Value(h4_82819)}), listed({Value((a2_82818 + 0.2)), Value(h4_82819)}), listed({Value((a2_82818 + 0.34)), Value((h4_82819 * 0.7))}), listed({Value((a2_82818 + 0.3)), Value(0.0)})}), ({ const Value t195328 = T6_82815; ({ const Value t195329[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t195328, NM(204), SITE(123308), t195329, uint32_t(1)); }); })}; invoke(t195326, NM(562), SITE(123309), t195327, uint32_t(2)); }); });
(void)({ const Value t195330 = P15_82816; ({ const Value t195331[] = {listed({listed({Value((a2_82818 - 0.2)), Value(h4_82819)}), listed({Value((a2_82818 - 0.1)), Value((h4_82819 + 0.2))}), listed({Value((a2_82818 + 0.12)), Value((h4_82819 + 0.2))}), listed({Value((a2_82818 + 0.2)), Value(h4_82819)})}), ({ const Value t195332 = T6_82815; ({ const Value t195333[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t195332, NM(204), SITE(123310), t195333, uint32_t(1)); }); })}; invoke(t195330, NM(562), SITE(123311), t195331, uint32_t(2)); }); });
}
} }
(void)({ const Value t195334[] = {K2_82813, ({ const Value t195335[] = {K2_82813, get(q2_82814, NM(495), SITE(123312)), Value((-1.3))}; call(G.day10_3080, undefined, t195335, uint32_t(3)); }), Value(function(w13650, "", 0, {K2_82813, q2_82814}, 2))}; call(G.show_3082, undefined, t195334, uint32_t(3)); });
return undefined;
}
// shipwreck 99270
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83435 = c[0]; Value i_83436 = c[1]; Value T03_83437 = c[2]; 
if (!truthy(({ const Value t197318[] = {K2_83435, i_83436, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t197318, uint32_t(4)); }))) {
return undefined;
}
Value T6_83438 = ({ const Value t197319[] = {K2_83435, i_83436, T03_83437, Value(12.0)}; call(G.shoreline_3129, undefined, t197319, uint32_t(4)); }); Value y_83439 = ({ Value t197322 = ({ const Value t197320 = K2_83435; ({ const Value t197321[] = {Value((-0.4)), get(T6_83438, NM(493), SITE(124661))}; invoke(t197320, NM(593), SITE(124662), t197321, uint32_t(2)); }); }); add(t197322, Value((0.6 * std::sin(num(get(K2_83435, NM(502), SITE(124663))))))); }); Value P15_83440 = ({ const Value t197323[] = {K2_83435, get(T6_83438, NM(477), SITE(124664)), y_83439, get(T6_83438, NM(302), SITE(124665)), get(T6_83438, NM(49), SITE(124666))}; call(G.pen4_2825, undefined, t197323, uint32_t(5)); }); Value rust2_83441 = ({ const Value t197324 = T6_83438; ({ const Value t197325[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t197324, NM(559), SITE(124667), t197325, uint32_t(1)); }); }); Value dark5_83442 = ({ const Value t197326 = T6_83438; ({ const Value t197327[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t197326, NM(559), SITE(124668), t197327, uint32_t(1)); }); });
(void)({ const Value t197328 = P15_83440; ({ const Value t197329[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83441}; invoke(t197328, NM(562), SITE(124669), t197329, uint32_t(2)); }); });
(void)({ const Value t197330 = P15_83440; ({ const Value t197331[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t197332 = T6_83438; ({ const Value t197333[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t197332, NM(559), SITE(124670), t197333, uint32_t(1)); }); })}; invoke(t197330, NM(562), SITE(124671), t197331, uint32_t(2)); }); });
(void)({ const Value t197334 = P15_83440; ({ const Value t197335[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83438, NM(49), SITE(124672)), Value(1.0)}; invoke(t197334, NM(210), SITE(124673), t197335, uint32_t(3)); }); });
(void)({ const Value t197336 = P15_83440; ({ const Value t197337[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83441}; invoke(t197336, NM(562), SITE(124674), t197337, uint32_t(2)); }); });
(void)({ const Value t197338 = P15_83440; ({ const Value t197339[] = {({ const Value t197340 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t197341[] = {Value(function(w13754, "", 1, {}, 2))}; invoke(t197340, NM(16), SITE(124675), t197341, uint32_t(1)); }); }), dark5_83442, Value(Jmax(1.0, (0.5 * num(get(P15_83440, NM(302), SITE(124676))))))}; invoke(t197338, NM(210), SITE(124677), t197339, uint32_t(3)); }); });
for (Walk t197342(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t197342.next();) { const Value t197343 = listOf(t197342.now()); Value a2_83444 = element(t197343, 0.0); Value b_83445 = element(t197343, 1.0); Value w_83446 = element(t197343, 2.0); Value h4_83447 = element(t197343, 3.0);
(void)({ const Value t197344 = P15_83440; ({ const Value t197345[] = {listed({listed({a2_83444, b_83445}), listed({add(a2_83444, Value(0.8)), add(b_83445, h4_83447)}), listed({add(a2_83444, w_83446), add(b_83445, Value((num(h4_83447) * 0.8)))}), listed({add(a2_83444, Value((num(w_83446) * 0.9))), Value((num(b_83445) - 0.4))})}), dark5_83442, Value(false)}; invoke(t197344, NM(562), SITE(124678), t197345, uint32_t(3)); }); });
}
{ double e_83448 = 0.0;
for (; (e_83448 < 8.0); (e_83448 = (e_83448 + 1.0))) {
{
const Value t197348 = listOf(({ Value t197347 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t197347, e_83448); })); Value a2_83449 = element(t197348, 0.0); Value b_83450 = element(t197348, 1.0);
(void)({ const Value t197349 = P15_83440; ({ const Value t197350[] = {a2_83449, add(b_83450, Value(0.35)), Value(0.32), ({ const Value t197351 = T6_83438; ({ const Value t197352[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t197351, NM(559), SITE(124679), t197352, uint32_t(1)); }); })}; invoke(t197349, NM(349), SITE(124680), t197350, uint32_t(4)); }); });
}
} }
(void)({ Value t197356 = get(K2_83435, NM(186), SITE(124684)); ({ const Value t197355 = ({ const Value t197353 = K2_83435; ({ const Value t197354[] = {G.WHITE12_3085, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83435, NM(207), SITE(124681)), NM(576), SITE(124682)))))))}; invoke(t197353, NM(555), SITE(124683), t197354, uint32_t(2)); }); }); set(t197356, NM(289), t197355, SITE(124685)); t197355; }); });
(void)({ Value t197358 = get(K2_83435, NM(186), SITE(124687)); ({ const double t197357 = Jmax(1.4, (0.5 * num(get(T6_83438, NM(302), SITE(124686))))); set(t197358, NM(290), Value(t197357), SITE(124688)); t197357; }); });
(void)({ const Value t197359 = get(K2_83435, NM(186), SITE(124689)); invoke(t197359, NM(119), SITE(124690), nullptr, uint32_t(0)); });
{ double e_83451 = 0.0;
for (; (e_83451 <= 16.0); (e_83451 = (e_83451 + 1.0))) {
{
double a2_83452 = ((-38.0) + (e_83451 * 4.6));
(void)({ const Value t197361 = get(K2_83435, NM(186), SITE(124691)); ({ const Value t197362[] = {({ const Value t197363 = P15_83440; ({ const Value t197364[] = {Value(a2_83452)}; invoke(t197363, NM(477), SITE(124692), t197364, uint32_t(1)); }); }), ({ const Value t197365 = P15_83440; ({ const Value t197366[] = {Value((0.5 + (0.7 * std::sin(({ double t197367 = (num(get(K2_83435, NM(502), SITE(124693))) * 1.2); (t197367 + (e_83451 * 1.4)); })))))}; invoke(t197365, NM(560), SITE(124694), t197366, uint32_t(1)); }); })}; invoke(t197361, NM(276), SITE(124695), t197362, uint32_t(2)); }); });
}
} }
(void)({ const Value t197368 = get(K2_83435, NM(186), SITE(124696)); invoke(t197368, NM(291), SITE(124697), nullptr, uint32_t(0)); });
return undefined;
}
// function 99983
Value w13806(const Call& c) { (void)c;   const Value S44_83639 = c.fn->held_()[0];  Value x_83641 = c[0]; Value e_83642 = c[1]; 
if (less(({ const Value t197881 = S44_83639; ({ const Value t197882[] = {add(Value(80.0), e_83642)}; invoke(t197881, NM(61), SITE(125023), t197882, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_83643 = (less(({ const Value t197883 = S44_83639; ({ const Value t197884[] = {add(Value(84.0), e_83642)}; invoke(t197883, NM(61), SITE(125024), t197884, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83644 = ({ const Value t197885 = S44_83639; ({ const Value t197886[] = {add(Value(88.0), e_83642)}; invoke(t197885, NM(61), SITE(125025), t197886, uint32_t(1)); }); });
if (less(w_83644, Value(0.5), 0)) {
(void)({ Value t197888 = get(S44_83639, NM(1195), SITE(125026)); Value t197889 = add(get(S44_83639, NM(477), SITE(125027)), x_83641); double t197890 = ({ double t197887 = (num(get(S44_83639, NM(493), SITE(125028))) - 1.0); (t197887 - (0.3 * num(e_83642))); }); Value t197891 = add(Value((num(get(S44_83639, NM(495), SITE(125029))) * 5.0)), e_83642); f2983(t197888, t197889, Value(t197890), t197891, made(SHAPE(56), {TX(500), Value(d_83643)})); });
} else {
(void)({ const Value t197892 = S44_83639; ({ const Value t197893[] = {x_83641, made(SHAPE(2067), {Value((1.0 + (0.3 * num(e_83642)))), Value(d_83643), Value((less(w_83644, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_83644, Value(0.8), 1) ? TX(498) : TX(500))}), add(Value(9.0), e_83642)}; invoke(t197892, NM(505), SITE(125030), t197893, uint32_t(3)); }); });
}
return undefined;
}
// spices 100258
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83774 = c[0]; 
const Value t198319 = S44_83774; needObject(t198319); Value P15_83775 = get(t198319, NM(876), SITE(125278)); Value mat5_83776 = get(t198319, NM(559), SITE(125279));
(void)({ const Value t198320[] = {S44_83774, Value(0.0), Value(3.8), Value(2.1), ({ const Value t198321 = S44_83774; ({ const Value t198322[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198321, NM(1128), SITE(125280), t198322, uint32_t(2)); }); }), made(SHAPE(2071), {(truthy(double(i32(num(get(S44_83774, NM(495), SITE(125281)))) & i32(1.0))) ? G.WHITE13_3135 : ({ 0.0; undefined; }))})}; call(G.tarp_7667, undefined, t198320, uint32_t(6)); });
(void)({ const Value t198323[] = {S44_83774, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3143, undefined, t198323, uint32_t(4)); });
(void)({ const Value t198324 = S44_83774; ({ const Value t198325[] = {Value(function(w13849, "", 0, {S44_83774, P15_83775, mat5_83776}, 2))}; invoke(t198324, NM(233), SITE(125282), t198325, uint32_t(1)); }); });
(void)({ const Value t198326[] = {S44_83774, Value(0.4)}; call(G.seller_3152, undefined, t198326, uint32_t(2)); });
(void)({ const Value t198327[] = {S44_83774, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3153, undefined, t198327, uint32_t(2)); });
(void)({ const Value t198328 = S44_83774; ({ const Value t198329[] = {Value(0.2), Value(1.95)}; invoke(t198328, NM(1664), SITE(125283), t198329, uint32_t(2)); }); });
return undefined;
}
// tusam 100869
Value w13937(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199125[] = {Value(6.0), ({ const Value t199126[] = {Value(function(w13938, "", 1, {}, 2))}; call(G.mid3_3204, undefined, t199126, uint32_t(1)); })}; call(G.set7_3181, undefined, t199125, uint32_t(2)); });
}
// liondance 102859
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85222 = c[0]; Value q2_85223 = c[1]; Value T6_85224 = c[2]; 
Value P15_85225 = ({ const Value t202116[] = {K2_85222, get(T6_85224, NM(7), SITE(127688)), get(T6_85224, NM(8), SITE(127689)), get(T6_85224, NM(302), SITE(127690)), get(T6_85224, NM(190), SITE(127691))}; call(G.pen5_3174, undefined, t202116, uint32_t(5)); }); Value f3_85226 = get(T6_85224, NM(204), SITE(127692)); Value t_85227 = get(K2_85222, NM(502), SITE(127693)); double hop2_85228 = (std::fabs(std::sin((num(t_85227) * 2.4))) * 0.3); Value red_85229 = ({ const Value t202117[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_85226, undefined, t202117, uint32_t(1)); }); Value gold2_85230 = ({ const Value t202118[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_85226, undefined, t202118, uint32_t(1)); });
for (Walk t202119(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t202119.next();) { Value a2_85232 = t202119.now();
(void)({ const Value t202120 = P15_85225; ({ const Value t202121[] = {listed({listed({listed({a2_85232, Value(0.85)}), listed({add(a2_85232, Value((0.12 * std::sin(({ double t202122 = (num(t_85227) * 7.0); (t202122 + (num(a2_85232) * 5.0)); }))))), Value(0.0)})})}), gold2_85230, Value(Jmax(2.0, (0.16 * num(get(T6_85224, NM(302), SITE(127694))))))}; invoke(t202120, NM(210), SITE(127695), t202121, uint32_t(3)); }); });
}
(void)({ const Value t202123 = P15_85225; ({ const Value t202124[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_85228 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_85228)), Value(0.9), Value((1.5 + hop2_85228))}), listed({Value(0.9), Value((0.8 + hop2_85228))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_85229}; invoke(t202123, NM(747), SITE(127696), t202124, uint32_t(2)); }); });
(void)({ const Value t202125 = P15_85225; ({ const Value t202126[] = {({ const Value t202127 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202128[] = {Value(function(w14058, "", 1, {Value(hop2_85228)}, 2))}; invoke(t202127, NM(16), SITE(127697), t202128, uint32_t(1)); }); }), gold2_85230, Value(1.4)}; invoke(t202125, NM(210), SITE(127698), t202126, uint32_t(3)); }); });
Value h4_85231 = ({ const Value t202129[] = {K2_85222, ({ const Value t202130 = P15_85225; ({ const Value t202131[] = {Value(1.15)}; invoke(t202130, NM(477), SITE(127699), t202131, uint32_t(1)); }); }), ({ const Value t202132 = P15_85225; ({ const Value t202133[] = {Value((1.3 + hop2_85228))}; invoke(t202132, NM(560), SITE(127700), t202133, uint32_t(1)); }); }), get(T6_85224, NM(302), SITE(127701)), get(T6_85224, NM(190), SITE(127702))}; call(G.pen5_3174, undefined, t202129, uint32_t(5)); });
(void)({ const Value t202134 = h4_85231; ({ const Value t202135[] = {Value(0.0), Value(0.15), Value(0.52), red_85229, Value(true)}; invoke(t202134, NM(349), SITE(127703), t202135, uint32_t(5)); }); });
(void)({ const Value t202136 = h4_85231; ({ const Value t202137[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t202138[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_85226, undefined, t202138, uint32_t(1)); }), Value(true)}; invoke(t202136, NM(349), SITE(127704), t202137, uint32_t(5)); }); });
(void)({ const Value t202139 = h4_85231; ({ const Value t202140[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t202141[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_85226, undefined, t202141, uint32_t(1)); })}; invoke(t202139, NM(349), SITE(127705), t202140, uint32_t(4)); }); });
(void)({ const Value t202142 = h4_85231; ({ const Value t202143[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_85227) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_85230}; invoke(t202142, NM(562), SITE(127706), t202143, uint32_t(2)); }); });
(void)({ const Value t202144 = h4_85231; ({ const Value t202145[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_85230, Value(1.6)}; invoke(t202144, NM(210), SITE(127707), t202145, uint32_t(3)); }); });
(void)({ const Value t202146 = K2_85222; ({ const Value t202147[] = {add(get(q2_85223, NM(103), SITE(127708)), Value(3.4)), get(q2_85223, NM(493), SITE(127709)), ({ Obj* t202148 = object(3); copyInto(t202148, ({ const Value t202149 = K2_85222; ({ const Value t202150[] = {get(q2_85223, NM(495), SITE(127710))}; invoke(t202149, NM(631), SITE(127711), t202150, uint32_t(1)); }); })); t202148->put(NM(361), TX(1076)); t202148->put(NM(370), Value(1.0)); Value{t202148}; })}; invoke(t202146, NM(505), SITE(127712), t202147, uint32_t(3)); }); });
(void)({ const Value t202151 = P15_85225; ({ const Value t202152[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_85229}; invoke(t202151, NM(476), SITE(127713), t202152, uint32_t(5)); }); });
{ double e_85234 = 0.0;
for (; (e_85234 < 6.0); (e_85234 = (e_85234 + 1.0))) {
(void)({ const Value t202154 = K2_85222; ({ const Value t202155[] = {Value(({ double t202156 = (num(get(q2_85223, NM(103), SITE(127714))) - 3.0); (t202156 - (e_85234 * 0.7)); })), add(get(q2_85223, NM(493), SITE(127715)), Value(0.3)), ({ Obj* t202157 = object(4); copyInto(t202157, ({ const Value t202158 = K2_85222; ({ const Value t202159[] = {({ Value t202160 = get(q2_85223, NM(495), SITE(127716)); add(t202160, Value(e_85234)); })}; invoke(t202158, NM(631), SITE(127717), t202159, uint32_t(1)); }); })); t202157->put(NM(152), Value(((Jmod(e_85234, 3.0) == 2.0) ? 0.64 : 1.0))); t202157->put(NM(370), Value(1.0)); t202157->put(NM(361), (truthy(double(i32(e_85234) & i32(1.0))) ? TX(1413) : TX(500))); Value{t202157}; })}; invoke(t202154, NM(505), SITE(127718), t202155, uint32_t(3)); }); });
} }
return undefined;
}
// function 104264
Value w14126(const Call& c) { (void)c;     Value __85661 = c[0]; Value e_85662 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_85662) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_85662) * 4.05))), Value(16.4)})});
}
// function 105694
Value w14231(const Call& c) { (void)c;     Value __86441 = c[0]; Value e_86442 = c[1]; 
return listed({Value(((-140.0) + (num(e_86442) * 28.0))), Value(16.4)});
}
// caravan 106289
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86877 = c[0]; Value q2_86878 = c[1]; Value T6_86879 = c[2]; 
double dir_86880 = (less(({ const Value t206944 = T6_86879; ({ const Value t206945[] = {Value(1.0)}; invoke(t206944, NM(61), SITE(130529), t206945, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206947 = listOf(({ const Value t206946[] = {K2_86877, T6_86879, Value(0.9), Value(36.0)}; call(G.pace2_3318, undefined, t206946, uint32_t(4)); })); Value u_86881 = element(t206947, 0.0); Value a2_86882 = element(t206947, 1.0); double n3_86883 = (3.0 + double(i32((num(({ const Value t206948 = T6_86879; ({ const Value t206949[] = {Value(2.0)}; invoke(t206948, NM(61), SITE(130530), t206949, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_86884 = get(T6_86879, NM(204), SITE(130531));
(void)({ const Value t206950[] = {K2_86877, a2_86882, Value(function(w14294, "", 0, {K2_86877, q2_86878, Value(dir_86880), u_86881, Value(n3_86883), T6_86879, f3_86884}, 2))}; call(G.faded_3319, undefined, t206950, uint32_t(3)); });
return undefined;
}
// dry 106885
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value d_87154 = c[0]; 
return Value(((0.3 * num(({ const Value t207452[] = {d_87154}; call(G.green3_3324, undefined, t207452, uint32_t(1)); }))) - 0.05));
}
// function 112358
Value w14747(const Call& c) { (void)c;     Value __89167 = c[0]; Value e_89168 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89168), 4.0) * 5.5))), Value(((num(e_89168) * 3.4) + 2.0))});
}
// assembly 113120
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89695 = c[0]; Value i_89696 = c[1]; Value T6_89697 = c[2]; 
Value P15_89698 = ({ const Value t214754[] = {K2_89695, T6_89697}; call(G.P04_3484, undefined, t214754, uint32_t(2)); }); const Value t214755 = T6_89697; needObject(t214755); Value mat5_89699 = get(t214755, NM(559), SITE(135028)); Value m3_89700 = get(t214755, NM(302), SITE(135029)); Value w_89701 = ({ const Value t214756[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_89699, undefined, t214756, uint32_t(1)); }); Value g_89702 = ({ const Value t214757[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_89699, undefined, t214757, uint32_t(1)); }); Value dk_89703 = ({ const Value t214758[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_89699, undefined, t214758, uint32_t(1)); });
(void)({ const Value t214759 = P15_89698; ({ const Value t214760[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_89702}; invoke(t214759, NM(476), SITE(135030), t214760, uint32_t(5)); }); });
(void)({ const Value t214761 = P15_89698; ({ const Value t214762[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_89701}; invoke(t214761, NM(476), SITE(135031), t214762, uint32_t(5)); }); });
(void)({ const Value t214763 = P15_89698; ({ const Value t214764[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_89702}; invoke(t214763, NM(476), SITE(135032), t214764, uint32_t(5)); }); });
for (Walk t214765(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t214765.next();) { Value x_89704 = t214765.now();
(void)({ const Value t214766 = P15_89698; ({ const Value t214767[] = {Value((num(x_89704) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_89704, Value(0.0), 0) ? g_89702 : dk_89703), Value(less(m3_89700, Value(0.4), 1))}; invoke(t214766, NM(476), SITE(135033), t214767, uint32_t(6)); }); });
}
(void)({ const Value t214768 = P15_89698; ({ const Value t214769[] = {({ const Value t214770 = global(NM(122), SITE(135034)); ({ const Value t214771[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14818, "", 2, {}, 2))}; invoke(t214770, NM(123), SITE(135035), t214771, uint32_t(2)); }); }), w_89701, Value(1.0)}; invoke(t214768, NM(210), SITE(135036), t214769, uint32_t(3)); }); });
(void)({ const Value t214772 = P15_89698; ({ const Value t214773[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t214774[] = {K2_89695, Value(0.1)}; call(G.dark3_3486, undefined, t214774, uint32_t(2)); }), Value(false)}; invoke(t214772, NM(562), SITE(135037), t214773, uint32_t(3)); }); });
(void)({ const Value t214775 = P15_89698; ({ const Value t214776[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t214777[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_89699, undefined, t214777, uint32_t(1)); })}; invoke(t214775, NM(349), SITE(135038), t214776, uint32_t(4)); }); });
(void)({ const Value t214778 = P15_89698; ({ const Value t214779[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t214780[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_89699, undefined, t214780, uint32_t(1)); }), Value(false)}; invoke(t214778, NM(747), SITE(135039), t214779, uint32_t(3)); }); });
(void)({ const Value t214781 = P15_89698; ({ const Value t214782[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t214783[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89699, undefined, t214783, uint32_t(1)); }), Value(false)}; invoke(t214781, NM(349), SITE(135040), t214782, uint32_t(5)); }); });
(void)({ const Value t214784 = P15_89698; ({ const Value t214785[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t214786[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89699, undefined, t214786, uint32_t(1)); }), Value(false)}; invoke(t214784, NM(349), SITE(135041), t214785, uint32_t(5)); }); });
(void)({ const Value t214787 = P15_89698; ({ const Value t214788[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_89701}; invoke(t214787, NM(476), SITE(135042), t214788, uint32_t(5)); }); });
(void)({ const Value t214789 = P15_89698; ({ const Value t214790[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t214791[] = {K2_89695, Value(0.3)}; call(G.glass2_3492, undefined, t214791, uint32_t(2)); })}; invoke(t214789, NM(476), SITE(135043), t214790, uint32_t(5)); }); });
(void)({ const Value t214792 = P15_89698; ({ const Value t214793[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_89702}; invoke(t214792, NM(476), SITE(135044), t214793, uint32_t(5)); }); });
if (less(get(get(K2_89695, NM(207), SITE(135045)), NM(65), SITE(135046)), Value(0.01), 1)) {
{
for (Walk t214794(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t214794.next();) { Value x_89707 = t214794.now();
(void)({ const Value t214795[] = {K2_89695, ({ const Value t214796 = P15_89698; ({ const Value t214797[] = {x_89707}; invoke(t214796, NM(477), SITE(135047), t214797, uint32_t(1)); }); }), ({ const Value t214798 = P15_89698; ({ const Value t214799[] = {Value(10.0)}; invoke(t214798, NM(560), SITE(135048), t214799, uint32_t(1)); }); }), Value((70.0 * num(m3_89700))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_89695, NM(207), SITE(135049)), NM(65), SITE(135050)))))}; call(G.glow3_3175, undefined, t214795, uint32_t(6)); });
}
(void)({ const Value t214800[] = {K2_89695, P15_89698, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214800, uint32_t(4)); });
if (truthy(double(i32(num(get(i_89696, NM(492), SITE(135051)))) & i32(1.0)))) {
(void)({ const Value t214801 = P15_89698; ({ const Value t214802[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t214803 = K2_89695; ({ const Value t214804[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_89695, NM(207), SITE(135052)), NM(65), SITE(135053)))))}; invoke(t214803, NM(555), SITE(135054), t214804, uint32_t(2)); }); }), Value(false)}; invoke(t214801, NM(476), SITE(135055), t214802, uint32_t(6)); }); });
}
}
}
return undefined;
}
// carriage 113515
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89990 = c[0]; Value q2_89991 = c[1]; Value T6_89992 = c[2]; 
double dir_89993 = (less(({ const Value t215668 = T6_89992; ({ const Value t215669[] = {Value(1.0)}; invoke(t215668, NM(61), SITE(135566), t215669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215671 = listOf(({ const Value t215670[] = {K2_89990, T6_89992, Value(1.5), Value(36.0)}; call(G.pace3_3527, undefined, t215670, uint32_t(4)); })); Value u_89994 = element(t215671, 0.0); Value a2_89995 = element(t215671, 1.0); Value f3_89996 = get(T6_89992, NM(204), SITE(135567));
(void)({ const Value t215672[] = {K2_89990, a2_89995, Value(function(w14864, "", 0, {q2_89991, Value(dir_89993), u_89994, K2_89990, T6_89992, f3_89996}, 2))}; call(G.faded2_3528, undefined, t215672, uint32_t(3)); });
return undefined;
}
// fair3 114033
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value e_90230 = c[0]; 
return ({ const Value t216302 = ({ const Value t216301 = ({ const Value t216300[] = {e_90230}; call(G.day15_3559, undefined, t216300, uint32_t(1)); }); !truthy(t216301) ? t216301 : Value(less(get(get(e_90230, NM(501), SITE(135925)), NM(489), SITE(135926)), Value(0.15), 0)); }); !truthy(t216302) ? t216302 : Value(less(get(get(e_90230, NM(501), SITE(135927)), NM(533), SITE(135928)), Value(0.85), 0)); });
}
// key 114037
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90238 = c[0]; Value k_90239 = c[1]; Value X_90240 = c[2]; Value z_90241 = c[3]; Value share9_90242 = c[4]; 
return Value((num(({ Value t216312 = ({ const Value t216310[] = {sd_90238, add(k_90239, Value(200.0)), Value((num(X_90240) / ((num(z_90241) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t216310, uint32_t(3)); }); add(t216312, Value((0.35 * num(({ const Value t216311[] = {sd_90238, add(k_90239, Value(240.0)), Value((num(X_90240) / ((num(z_90241) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t216311, uint32_t(3)); }))))); })) - num(share9_90242)));
}
// function 114247
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value e_90284 = c[0]; 
return ({ const Value t216347 = ({ const Value t216346[] = {e_90284}; call(G.day15_3559, undefined, t216346, uint32_t(1)); }); !truthy(t216347) ? t216347 : Value(less(get(get(e_90284, NM(501), SITE(135943)), NM(490), SITE(135944)), Value(14.0), 1)); });
}
// function 115273
Value w15003(const Call& c) { (void)c;     Value q2_90417 = c[0]; 
return Value(equal(get(q2_90417, NM(83), SITE(136108)), TX(601)));
}
// airAt 115317
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value w_90455 = c[0]; Value s2_90456 = c[1]; 
return Value(!!truthy(({ const Value t216576[] = {w_90455, s2_90456}; call(G.roofOver_3609, undefined, t216576, uint32_t(2)); })));
}
// swing 116154
Value w15111(const Call& c) { (void)c;     Value B14_91015 = c[0]; 
for (Walk t217666(listed({Value((-1.0)), Value(1.0)})); t217666.next();) { Value s2_91016 = t217666.now();
{
(void)({ const Value t217667 = B14_91015; ({ const Value t217668[] = {listed({listed({Value(((num(s2_91016) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91016) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217667, NM(49), SITE(136651), t217668, uint32_t(3)); }); });
(void)({ const Value t217669 = B14_91015; ({ const Value t217670[] = {listed({listed({Value(((num(s2_91016) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91016) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217669, NM(49), SITE(136652), t217670, uint32_t(3)); }); });
}
}
(void)({ const Value t217671 = B14_91015; ({ const Value t217672[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t217671, NM(49), SITE(136653), t217672, uint32_t(3)); }); });
return undefined;
}
// mat5 120266
Value f15354(Value q2_92044, Value K2_92038, Value T6_92041) { 
return ({ const Value t220362 = K2_92038; ({ const Value t220363[] = {({ const Value t220364 = T6_92041; ({ const Value t220365[] = {q2_92044}; invoke(t220364, NM(876), SITE(138270), t220365, uint32_t(1)); }); })}; invoke(t220362, NM(555), SITE(138271), t220363, uint32_t(1)); }); });
}
Value w15354(const Call& c) { (void)c; const Value K2_92038 = c.fn->held_()[0]; const Value T6_92041 = c.fn->held_()[1]; return Value(f15354(c[0], K2_92038, T6_92041)); }
// dayOf2 121712
Value w15456(const Call& c) { (void)c;     Value K2_92585 = c[0]; 
return Value(Jmod(num(({ Value t221626 = get(get(K2_92585, NM(500), SITE(139046)), NM(629), SITE(139047)); add(t221626, Value((num(get(get(K2_92585, NM(268), SITE(139048)), NM(174), SITE(139049))) / 24.0))); })), 365.0));
}
// dam 125052
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93638 = c[0]; Value i_93639 = c[1]; Value T6_93640 = c[2]; 
(void)({ const double t223576 = 0.9; set(get(K2_93638, NM(186), SITE(139988)), NM(290), Value(t223576), SITE(139989)); t223576; });
Value P15_93641 = ({ const Value t223577[] = {K2_93638, get(T6_93640, NM(477), SITE(139990)), add(get(T6_93640, NM(8), SITE(139991)), Value(1.0)), Value((num(get(T6_93640, NM(302), SITE(139992))) * 0.42)), get(T6_93640, NM(49), SITE(139993))}; call(G.pen6_3895, undefined, t223577, uint32_t(5)); }); Value q2_93642 = get(T6_93640, NM(559), SITE(139994));
(void)({ const Value t223578 = P15_93641; ({ const Value t223579[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t223580[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_93642, undefined, t223580, uint32_t(1)); })}; invoke(t223578, NM(562), SITE(139995), t223579, uint32_t(2)); }); });
(void)({ const Value t223581 = P15_93641; ({ const Value t223582[] = {({ const Value t223583 = global(NM(122), SITE(139996)); ({ const Value t223584[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15650, "", 2, {}, 2))}; invoke(t223583, NM(123), SITE(139997), t223584, uint32_t(2)); }); }), ({ const Value t223585[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_93642, undefined, t223585, uint32_t(1)); }), Value(0.8)}; invoke(t223581, NM(210), SITE(139998), t223582, uint32_t(3)); }); });
(void)({ const Value t223586 = P15_93641; ({ const Value t223587[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t223588[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_93642, undefined, t223588, uint32_t(1)); })}; invoke(t223586, NM(476), SITE(139999), t223587, uint32_t(5)); }); });
for (Walk t223589(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t223589.next();) { Value a2_93645 = t223589.now();
{
(void)({ const Value t223590 = P15_93641; ({ const Value t223591[] = {Value((num(a2_93645) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t223592[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_93642, undefined, t223592, uint32_t(1)); })}; invoke(t223590, NM(476), SITE(140000), t223591, uint32_t(5)); }); });
(void)({ const Value t223593 = P15_93641; ({ const Value t223594[] = {listed({listed({Value((num(a2_93645) - 5.0)), Value(60.0)}), listed({add(a2_93645, Value(5.0)), Value(60.0)}), listed({add(a2_93645, Value(7.0)), Value(0.0)}), listed({Value((num(a2_93645) - 7.0)), Value(0.0)})}), ({ const Value t223595 = K2_93638; ({ const Value t223596[] = {({ const Value t223597 = K2_93638; ({ const Value t223598[] = {get(i_93639, NM(493), SITE(140001)), ({ const Value t223599 = get(K2_93638, NM(207), SITE(140002)); ({ const Value t223600[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t223599, NM(193), SITE(140003), t223600, uint32_t(1)); }); })}; invoke(t223597, NM(372), SITE(140004), t223598, uint32_t(2)); }); }), Value(0.8)}; invoke(t223595, NM(555), SITE(140005), t223596, uint32_t(2)); }); }), Value(false)}; invoke(t223593, NM(562), SITE(140006), t223594, uint32_t(3)); }); });
}
}
{ double e_93646 = 0.0;
for (; (e_93646 < 3.0); (e_93646 = (e_93646 + 1.0))) {
(void)({ const Value t223602 = P15_93641; ({ const Value t223603[] = {Value(((-23.0) + (e_93646 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t223604[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_93642, undefined, t223604, uint32_t(1)); })}; invoke(t223602, NM(476), SITE(140007), t223603, uint32_t(5)); }); });
} }
(void)({ const Value t223605[] = {K2_93638, P15_93641, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_93639, NM(492), SITE(140008))}; call(G.steam_3953, undefined, t223605, uint32_t(8)); });
if (less(({ const Value t223606[] = {K2_93638}; call(G.eve3_3904, undefined, t223606, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_93647 = 0.0;
for (; (e_93647 < 9.0); (e_93647 = (e_93647 + 1.0))) {
(void)({ const Value t223608 = T6_93640; ({ const Value t223609[] = {({ const Value t223610 = P15_93641; ({ const Value t223611[] = {Value(((-110.0) + (e_93647 * 27.0)))}; invoke(t223610, NM(477), SITE(140009), t223611, uint32_t(1)); }); }), ({ const Value t223612 = P15_93641; ({ const Value t223613[] = {Value(75.0)}; invoke(t223612, NM(560), SITE(140010), t223613, uint32_t(1)); }); }), Value(1.4)}; invoke(t223608, NM(66), SITE(140011), t223609, uint32_t(3)); }); });
} }
}
return undefined;
}
// towers 126075
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value t_94300 = c[0]; 
return Value(Jmin(1.0, ({ double t225407 = ({ double t225405 = ({ double t225403 = (0.05 + (0.8 * num(({ const Value t225401[] = {t_94300, Value(8.4), Value(0.9)}; call(G.bump2_4068, undefined, t225401, uint32_t(3)); })))); (t225403 + (0.8 * num(({ const Value t225402[] = {t_94300, Value(12.4), Value(0.8)}; call(G.bump2_4068, undefined, t225402, uint32_t(3)); })))); }); (t225405 + (0.9 * num(({ const Value t225404[] = {t_94300, Value(18.4), Value(1.3)}; call(G.bump2_4068, undefined, t225404, uint32_t(3)); })))); }); (t225407 + (0.3 * num(({ const Value t225406[] = {t_94300, Value(15.0), Value(3.0)}; call(G.bump2_4068, undefined, t225406, uint32_t(3)); })))); })));
}
// routesign 126240
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94398 = c[0]; Value q2_94399 = c[1]; Value T6_94400 = c[2]; 
Value P15_94401 = ({ const Value t225741[] = {K2_94398, T6_94400}; call(G.at11_4051, undefined, t225741, uint32_t(2)); }); Value f3_94402 = ({ const Value t225742[] = {K2_94398}; call(G.near6_3171, undefined, t225742, uint32_t(1)); }); const Value t225745 = listOf(({ Value t225744 = G.ROUTES_4065; element(t225744, ({ const Value t225743[] = {get(q2_94399, NM(495), SITE(141112)), Value(8.0)}; call(G.mod2_3958, undefined, t225743, uint32_t(2)); })); })); Value near1_94403 = element(t225745, 0.0); Value far1_94404 = element(t225745, 1.0); Value gap3_94405 = element(t225745, 2.0); Value no_94406 = element(t225745, 3.0); Value n3_94407 = ({ Value t225747; t225747 = ({ const Value t225751 = ({ Value t225750 = get(get(get(K2_94398, NM(500), SITE(141113)), NM(104), SITE(141114)), NM(675), SITE(141115)); element(t225750, get(({ const Value t225748 = get(K2_94398, NM(500), SITE(141116)); ({ const Value t225749[] = {get(q2_94399, NM(103), SITE(141117))}; invoke(t225748, NM(81), SITE(141118), t225749, uint32_t(1)); }); }), NM(650), SITE(141119))); }); if (t225751.none()) goto L225746; get(t225751, NM(366), SITE(141120)); }); L225746: t225747; });
double w_94408 = 3.4; Value col_94409 = (truthy(n3_94407) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94410 = ({ const Value t225752[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94402, undefined, t225752, uint32_t(1)); });
(void)({ const Value t225753 = P15_94401; ({ const Value t225754[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t225755[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94402, undefined, t225755, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94401, NM(302), SITE(141121))))))}; invoke(t225753, NM(210), SITE(141122), t225754, uint32_t(3)); }); });
(void)({ const Value t225756[] = {K2_94398, P15_94401, Value(((-w_94408) / 2.0)), Value(2.3), Value(w_94408), Value(1.7), col_94409}; call(G.blue_4062, undefined, t225756, uint32_t(7)); });
{ double e_94411 = 0.0;
for (; (e_94411 < 2.0); (e_94411 = (e_94411 + 1.0))) {
{
const Value t225759 = listOf(({ Value t225758 = G.PLACES4_4064; element(t225758, (truthy(e_94411) ? far1_94404 : near1_94403)); })); Value jp_94412 = element(t225759, 0.0); Value en_94413 = element(t225759, 1.0); double y_94414 = (3.32 - (e_94411 * 0.74)); double km_94415 = ({ double t225761 = (3.0 + double(i32((num(({ const Value t225760[] = {get(q2_94399, NM(495), SITE(141123)), Value(8.0)}; call(G.hash_268, undefined, t225760, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t225761 + (e_94411 * num(gap3_94405))); });
(void)({ const Value t225762 = P15_94401; ({ const Value t225763[] = {jp_94412, Value((-1.5)), Value(y_94414), Value(0.42), W9_94410, TX(13)}; invoke(t225762, NM(39), SITE(141124), t225763, uint32_t(6)); }); });
(void)({ const Value t225764 = P15_94401; ({ const Value t225765[] = {en_94413, Value((-0.42)), Value((y_94414 + 0.04)), Value(0.22), W9_94410, TX(13)}; invoke(t225764, NM(39), SITE(141125), t225765, uint32_t(6)); }); });
(void)({ const Value t225766 = P15_94401; ({ const Value t225767[] = {add(Value(km_94415), TX(2)), Value(1.52), Value(y_94414), Value(0.36), W9_94410, TX(9)}; invoke(t225766, NM(39), SITE(141126), t225767, uint32_t(6)); }); });
}
} }
(void)({ const Value t225768 = P15_94401; ({ const Value t225769[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t225770[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94402, undefined, t225770, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94401, NM(302), SITE(141127))))))}; invoke(t225768, NM(210), SITE(141128), t225769, uint32_t(3)); }); });
(void)({ const Value t225771 = P15_94401; ({ const Value t225772[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t225773[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94402, undefined, t225773, uint32_t(1)); })}; invoke(t225771, NM(562), SITE(141129), t225772, uint32_t(2)); }); });
(void)({ const Value t225774 = P15_94401; ({ const Value t225775[] = {Value(toStr(no_94406)), Value(0.0), Value(1.78), Value(0.27), W9_94410}; invoke(t225774, NM(39), SITE(141130), t225775, uint32_t(5)); }); });
return undefined;
}
// yatai 126617
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94682 = c[0]; Value q2_94683 = c[1]; Value T6_94684 = c[2]; 
Value P15_94685 = ({ const Value t226624[] = {K2_94682, T6_94684}; call(G.at11_4051, undefined, t226624, uint32_t(2)); }); Value f3_94686 = ({ const Value t226625[] = {K2_94682}; call(G.near6_3171, undefined, t226625, uint32_t(1)); }); Value red_94687 = ({ Value t226627 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t226627, ({ const Value t226626[] = {get(q2_94683, NM(495), SITE(141618)), Value(3.0)}; call(G.mod2_3958, undefined, t226626, uint32_t(2)); })); }); const Value t226630 = listOf(({ Value t226629 = listed({listed({TX(2402), Value(1.0)}), listed({TX(13776), Value(0.0)}), listed({TX(2404), Value(1.0)}), listed({TX(13777), Value(0.0)})}); element(t226629, ({ const Value t226628[] = {get(q2_94683, NM(495), SITE(141619)), Value(4.0)}; call(G.mod2_3958, undefined, t226628, uint32_t(2)); })); })); Value name_94688 = element(t226630, 0.0); Value big4_94689 = element(t226630, 1.0);
(void)({ const Value t226631 = T6_94684; ({ const Value t226632[] = {get(T6_94684, NM(7), SITE(141620)), get(T6_94684, NM(8), SITE(141621)), Value(2.4)}; invoke(t226631, NM(239), SITE(141622), t226632, uint32_t(3)); }); });
(void)({ const Value t226633 = P15_94685; ({ const Value t226634[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t226635[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_94686, undefined, t226635, uint32_t(1)); }), Value(1.6)}; invoke(t226633, NM(210), SITE(141623), t226634, uint32_t(3)); }); });
(void)({ const Value t226636 = P15_94685; ({ const Value t226637[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t226638[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_94686, undefined, t226638, uint32_t(1)); })}; invoke(t226636, NM(476), SITE(141624), t226637, uint32_t(5)); }); });
(void)({ const Value t226639 = P15_94685; ({ const Value t226640[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t226641[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_94686, undefined, t226641, uint32_t(1)); })}; invoke(t226639, NM(562), SITE(141625), t226640, uint32_t(2)); }); });
(void)({ const Value t226642[] = {K2_94682, P15_94685, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_94687, name_94688}; call(G.noren_3918, undefined, t226642, uint32_t(8)); });
for (Walk t226643(listed({Value((-2.5)), Value(2.5)})); t226643.next();) { Value a2_94690 = t226643.now();
(void)({ const Value t226644[] = {K2_94682, P15_94685, a2_94690, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3917, undefined, t226644, uint32_t(7)); });
}
if (less(({ const Value t226645[] = {K2_94682}; call(G.eve3_3904, undefined, t226645, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t226646[] = {K2_94682, ({ const Value t226647 = P15_94685; ({ const Value t226648[] = {Value(0.0)}; invoke(t226647, NM(477), SITE(141626), t226648, uint32_t(1)); }); }), ({ const Value t226649 = P15_94685; ({ const Value t226650[] = {Value(1.5)}; invoke(t226649, NM(560), SITE(141627), t226650, uint32_t(1)); }); }), Value((3.6 * num(get(P15_94685, NM(302), SITE(141628))))), G.WARM25_3885, Value((0.75 * num(({ const Value t226651[] = {K2_94682}; call(G.eve3_3904, undefined, t226651, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226646, uint32_t(6)); });
}
(void)({ const Value t226652[] = {K2_94682, P15_94685, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_94683, NM(495), SITE(141629))}; call(G.steam_3953, undefined, t226652, uint32_t(8)); });
(void)({ const Value t226653 = K2_94682; ({ const Value t226654[] = {add(get(q2_94683, NM(103), SITE(141630)), Value(0.4)), add(get(q2_94683, NM(493), SITE(141631)), Value(0.5)), ({ Obj* t226655 = object(6); copyInto(t226655, ({ const Value t226656 = K2_94682; ({ const Value t226657[] = {get(q2_94683, NM(495), SITE(141632))}; invoke(t226656, NM(631), SITE(141633), t226657, uint32_t(1)); }); })); t226655->put(NM(460), TX(12467)); t226655->put(NM(297), Value(1.0)); t226655->put(NM(469), TX(2285)); t226655->put(NM(361), TX(1076)); t226655->put(NM(502), get(K2_94682, NM(502), SITE(141634))); Value{t226655}; })}; invoke(t226653, NM(505), SITE(141635), t226654, uint32_t(3)); }); });
{ double e_94691 = 0.0;
for (; (e_94691 < 3.0); (e_94691 = (e_94691 + 1.0))) {
(void)({ const Value t226659 = K2_94682; ({ const Value t226660[] = {Value(({ double t226661 = (num(get(q2_94683, NM(103), SITE(141636))) - 1.4); (t226661 + (e_94691 * 1.2)); })), Value((num(get(q2_94683, NM(493), SITE(141637))) - 0.35)), ({ Obj* t226662 = object(4); copyInto(t226662, ({ const Value t226663 = K2_94682; ({ const Value t226664[] = {({ Value t226665 = add(get(q2_94683, NM(495), SITE(141638)), Value(3.0)); add(t226665, Value(e_94691)); })}; invoke(t226663, NM(631), SITE(141639), t226664, uint32_t(1)); }); })); t226662->put(NM(361), (truthy(big4_94689) ? TX(1320) : TX(500))); t226662->put(NM(801), (truthy(big4_94689) ? TX(1497) : ({ 0.0; undefined; }))); t226662->put(NM(370), Value((truthy(double(i32(e_94691) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t226662}; })}; invoke(t226659, NM(505), SITE(141640), t226660, uint32_t(3)); }); });
} }
return undefined;
}
// manju 126641
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94698 = c[0]; Value q2_94699 = c[1]; Value T6_94700 = c[2]; 
Value P15_94701 = ({ const Value t226690[] = {K2_94698, T6_94700}; call(G.at11_4051, undefined, t226690, uint32_t(2)); }); Value f3_94702 = ({ const Value t226691[] = {K2_94698}; call(G.near6_3171, undefined, t226691, uint32_t(1)); });
(void)({ const Value t226692 = T6_94700; ({ const Value t226693[] = {get(T6_94700, NM(7), SITE(141657)), get(T6_94700, NM(8), SITE(141658)), Value(1.7)}; invoke(t226692, NM(239), SITE(141659), t226693, uint32_t(3)); }); });
(void)({ const Value t226694[] = {K2_94698, P15_94701, Value(2.6), TX(13780), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_94699, NM(495), SITE(141660))}; call(G.stand4_4058, undefined, t226694, uint32_t(7)); });
{ double e_94703 = 0.0;
for (; (e_94703 < 3.0); (e_94703 = (e_94703 + 1.0))) {
(void)({ const Value t226696 = P15_94701; ({ const Value t226697[] = {Value((-0.9)), Value((0.86 + (e_94703 * 0.26))), Value(0.9), Value(0.24), ({ const Value t226698[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_94702, undefined, t226698, uint32_t(1)); })}; invoke(t226696, NM(476), SITE(141661), t226697, uint32_t(5)); }); });
} }
(void)({ const Value t226699[] = {K2_94698, P15_94701, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_94699, NM(495), SITE(141662))}; call(G.steam_3953, undefined, t226699, uint32_t(8)); });
(void)({ const Value t226700 = K2_94698; ({ const Value t226701[] = {add(get(q2_94699, NM(103), SITE(141663)), Value(0.7)), add(get(q2_94699, NM(493), SITE(141664)), Value(0.3)), ({ Obj* t226702 = object(4); copyInto(t226702, ({ const Value t226703 = K2_94698; ({ const Value t226704[] = {get(q2_94699, NM(495), SITE(141665))}; invoke(t226703, NM(631), SITE(141666), t226704, uint32_t(1)); }); })); t226702->put(NM(460), TX(13746)); t226702->put(NM(297), Value(1.0)); t226702->put(NM(469), TX(2285)); Value{t226702}; })}; invoke(t226700, NM(505), SITE(141667), t226701, uint32_t(3)); }); });
if (less(({ const Value t226705 = T6_94700; ({ const Value t226706[] = {Value(1.0)}; invoke(t226705, NM(61), SITE(141668), t226706, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t226707 = (num(get(q2_94699, NM(103), SITE(141669))) - 1.9); double t226708 = (num(get(q2_94699, NM(493), SITE(141670))) - 0.2); Value t226709 = add(get(q2_94699, NM(495), SITE(141671)), Value(3.0)); f4009(K2_94698, Value(t226707), Value(t226708), t226709, made(SHAPE(2228), {Value(1.0)})); });
}
return undefined;
}
// paint_ 128623
Value w15975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95514 = c[0]; Box* draw5_95515 = box(c[1]); 
Box* run__95529 = box();
Value c2_95516 = get(self, NM(256), SITE(142723)); double W9_95517 = 512.0; double H7_95518 = 384.0;
Box* m3_95519 = box(get(at19_95514, NM(302), SITE(142724))); Value box11_95520 = null; double up6_95521 = 0.82;
Box* notes_95522 = box(null); Box* tone3_95523 = box(null); Box* hue3_95524 = box(null); Box* leaf4_95525 = box(null); Box* plumes_95526 = box(null);
Value draw__95527 = draw5_95515->v;
(void)(draw5_95515->v = Value(function(w15976, "draw5", 1, {at19_95514, draw__95527, self}, 2)));
Value run9_95528 = Value(function(w15978, "run9", 0, {at19_95514, Value(reinterpret_cast<uint64_t>(run__95529), 0), Value(reinterpret_cast<uint64_t>(plumes_95526), 0)}, 2)); run__95529->v = Value(function(w15981, "run_", 7, {at19_95514, Value(reinterpret_cast<uint64_t>(leaf4_95525), 0), Value(reinterpret_cast<uint64_t>(hue3_95524), 0), Value(reinterpret_cast<uint64_t>(tone3_95523), 0), Value(reinterpret_cast<uint64_t>(draw5_95515), 0), Value(reinterpret_cast<uint64_t>(notes_95522), 0), self}, 2));
if (truthy(get(at19_95514, NM(476), SITE(142725)))) {
{
(void)(box11_95520 = get(get(at19_95514, NM(476), SITE(142726)), NM(129), SITE(142727)));
(void)(m3_95519->v = get(get(at19_95514, NM(476), SITE(142728)), NM(302), SITE(142729)));
}
} else {
if (truthy(get(at19_95514, NM(111), SITE(142730)))) {
{
const Value t228542 = listOf(get(at19_95514, NM(111), SITE(142731))); Value a2_95593 = element(t228542, 0.0); Value b_95594 = element(t228542, 1.0); Value q2_95595 = element(t228542, 2.0);
(void)(m3_95519->v = q2_95595);
(void)(box11_95520 = ({ const Value t228545 = listed({Value(((W9_95517 / 2.0) - ({ double t228543 = (num(a2_95593) / 2.0); (t228543 * num(m3_95519->v)); }))), Value(((H7_95518 * up6_95521) - (num(b_95594) * num(m3_95519->v)))), Value(((W9_95517 / 2.0) + ({ double t228544 = (num(a2_95593) / 2.0); (t228544 * num(m3_95519->v)); }))), Value(((H7_95518 * up6_95521) + (5.0 * num(m3_95519->v))))}); ({ const Value t228546[] = {get(global(NM(14), SITE(142732)), NM(15), SITE(142733))}; invoke(t228545, NM(16), SITE(142734), t228546, uint32_t(1)); }); }));
}
} else {
{ double i_95596 = 0.0;
for (; (i_95596 < 4.0); (i_95596 = (i_95596 + 1.0))) {
{
(void)({ const Value t228548 = self; ({ const Value t228549[] = {Value(true)}; invoke(t228548, NM(121), SITE(142735), t228549, uint32_t(1)); }); });
{ Finally fin_228550([&] {
(void)({ const Value t228551 = self; ({ const Value t228552[] = {Value(false)}; invoke(t228551, NM(121), SITE(142736), t228552, uint32_t(1)); }); });
});
{
(void)({ const Value t228553[] = {c2_95516, Value(W9_95517), Value(H7_95518), m3_95519->v, Value((W9_95517 / 2.0)), Value((H7_95518 * up6_95521)), Value(1.0)}; call(run9_95528, undefined, t228553, uint32_t(7)); });
}
}
(void)(box11_95520 = f4020(c2_95516, W9_95517, H7_95518, (truthy(get(self, NM(607), SITE(142737))) ? 4.0 : 24.0)));
if (!truthy(box11_95520)) {
return null;
}
if (truthy(get(at19_95514, NM(295), SITE(142738)))) {
{
(void)({ Value t228556 = box11_95520; ({ const double t228555 = Jround(((W9_95517 / 2.0) - ({ Value t228554 = get(at19_95514, NM(295), SITE(142739)); (num(t228554) * num(m3_95519->v)); }))); put(t228556, Value(0.0), Value(t228555)); t228555; }); });
(void)({ Value t228559 = box11_95520; ({ const double t228558 = Jround(((W9_95517 / 2.0) + ({ Value t228557 = get(at19_95514, NM(295), SITE(142740)); (num(t228557) * num(m3_95519->v)); }))); put(t228559, Value(2.0), Value(t228558)); t228558; }); });
break;
}
}
bool edge7_95597 = ((less(element(box11_95520, 0.0), Value(1.0), 2) || less(element(box11_95520, 2.0), Value((W9_95517 - 2.0)), 3)) || less(element(box11_95520, 1.0), Value(1.0), 2));
if ((!edge7_95597 || ({ Value t228560 = m3_95519->v; less(t228560, Value((num(get(at19_95514, NM(302), SITE(142741))) * 0.13)), 0); }))) {
break;
}
(void)(m3_95519->v = Value((num(m3_95519->v) * 0.55)));
}
} }
}
}
if (truthy(get(at19_95514, NM(64), SITE(142742)))) {
(void)({ Value t228564 = box11_95520; ({ const double t228563 = ({ Value t228562 = element(box11_95520, 3.0); Jmin(num(t228562), Jround(((H7_95518 * up6_95521) + ({ Value t228561 = get(at19_95514, NM(64), SITE(142743)); (num(t228561) * num(m3_95519->v)); })))); }); put(t228564, Value(3.0), Value(t228563)); t228563; }); });
}
double w_95530 = (({ Value t228565 = element(box11_95520, 2.0); (num(t228565) - num(element(box11_95520, 0.0))); }) + 3.0); double h4_95531 = (({ Value t228566 = element(box11_95520, 3.0); (num(t228566) - num(element(box11_95520, 1.0))); }) + 3.0); double broad2_95532 = (truthy(({ const Value t228568 = get(at19_95514, NM(1587), SITE(142745)); !truthy(t228568) ? t228568 : Value(((w_95530 / num(m3_95519->v)) > 90.0)); })) ? ({ Value t228567 = get(at19_95514, NM(1587), SITE(142744)); (num(t228567) / num(m3_95519->v)); }) : 0.0); Value long4_95533 = ({ const Value t228570 = ({ const double t228569 = broad2_95532; !truthy(t228569) ? Value(t228569) : Value(((w_95530 / num(m3_95519->v)) > 500.0)); }); !truthy(t228570) ? t228570 : Value(((h4_95531 / num(m3_95519->v)) < 40.0)); }); Value most2_95534 = (truthy(broad2_95532) ? Value((truthy(long4_95533) ? 4096.0 : (((w_95530 / num(m3_95519->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t228571 = get(at19_95514, NM(3), SITE(142746)); truthy(t228571) ? t228571 : Value(512.0); })); Value tall2_95535 = ({ const Value t228572 = get(at19_95514, NM(226), SITE(142747)); truthy(t228572) ? t228572 : (truthy(broad2_95532) ? Value(Jmin(1024.0, (num(most2_95534) / 2.0))) : most2_95534); }); Value k_95536 = ({ const Value t228573 = get(at19_95514, NM(152), SITE(142748)); truthy(t228573) ? t228573 : Value(3.0); }); double TW_95538 = Jround(Jmin(num(most2_95534), num(f15987(std::ceil((w_95530 * Jmax((num(k_95536) * 0.8), broad2_95532))), most2_95534)))); double TH2_95539 = Jround(Jmin(num(tall2_95535), num(f15987(std::ceil((h4_95531 * Jmax((num(k_95536) * 0.8), broad2_95532))), most2_95534)))); double kx2_95540 = Jmin((TW_95538 / w_95530), Jmax((num(k_95536) * 1.5), broad2_95532)); double ky2_95541 = Jmin((TH2_95539 / h4_95531), Jmax((num(k_95536) * 1.5), broad2_95532)); Value keep4_95542 = made(SHAPE(2235), {box11_95520, m3_95519->v}); Value out10_95543 = ({ const Value t228574 = self; ({ const Value t228575[] = {Value(TW_95538), Value(TH2_95539)}; invoke(t228574, NM(3379), SITE(142749), t228575, uint32_t(2)); }); }); double ox_95544 = (((W9_95517 / 2.0) - num(element(box11_95520, 0.0))) + 1.5); double oy_95545 = (((H7_95518 * up6_95521) - num(element(box11_95520, 1.0))) + 1.5);
Value j_95546 = (!truthy(broad2_95532) ? Value(1.0) : ({ const Value t228576[] = {Value(({ Value t228577 = get(at19_95514, NM(302), SITE(142750)); (num(t228577) / num(m3_95519->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_95540, ky2_95541)))}; call(G.clamp4_264, undefined, t228576, uint32_t(3)); }));
Box* text2_95547 = box(Value(false));
Value go4_95548 = Value(function(w15989, "go4", 1, {out10_95543, at19_95514, Value(reinterpret_cast<uint64_t>(text2_95547), 0), run9_95528, Value(w_95530), j_95546, Value(h4_95531), Value(reinterpret_cast<uint64_t>(m3_95519), 0), Value(ox_95544), Value(oy_95545), Value(kx2_95540), Value(ky2_95541), self}, 2));
Box* form2_95549 = box(null);
Value noon2_95550 = Value(function(w15992, "noon2", 0, {go4_95548, at19_95514, Value(reinterpret_cast<uint64_t>(notes_95522), 0), out10_95543, Value(reinterpret_cast<uint64_t>(m3_95519), 0), Value(ox_95544), Value(TW_95538), Value(kx2_95540), Value(oy_95545), Value(TH2_95539), Value(ky2_95541), Value(reinterpret_cast<uint64_t>(form2_95549), 0), self}, 2)); Value fresh5_95551 = ({ const Value t228578 = get(at19_95514, NM(3380), SITE(142751)); !truthy(t228578) ? t228578 : get(at19_95514, NM(1390), SITE(142752)); }); Value first4_95552 = ({ const Value t228579 = fresh5_95551; !truthy(t228579) ? t228579 : get(self, NM(215), SITE(142753)); });
if (truthy(first4_95552)) {
(void)call(noon2_95550, undefined, nullptr, uint32_t(0));
}
(void)call(go4_95548, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t228580 = fresh5_95551; !truthy(t228580) ? t228580 : leaf4_95525->v; }))) {
{
(void)({ const Value t228583 = ({ const Value t228581 = self; ({ const Value t228582[] = {leaf4_95525->v}; invoke(t228581, NM(3381), SITE(142754), t228582, uint32_t(1)); }); }); set(self, NM(215), t228583, SITE(142755)); t228583; });
if (truthy(({ const Value t228584 = get(self, NM(215), SITE(142756)); !truthy(t228584) ? t228584 : Value(!truthy(first4_95552)); }))) {
{
(void)call(noon2_95550, undefined, nullptr, uint32_t(0));
(void)call(go4_95548, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t228585 = get(at19_95514, NM(111), SITE(142757)); !truthy(t228585) ? t228585 : Value(!truthy(f4020(out10_95543, TW_95538, TH2_95539, MISSING))); }))) {
return null;
}
Value t_95553 = ({ const Value t228586 = get(self, NM(522), SITE(142758)); ({ const Value t228587[] = {Value(TW_95538), Value(TH2_95539)}; invoke(t228586, NM(1434), SITE(142759), t228587, uint32_t(2)); }); });
(void)({ const Value t228588 = get(self, NM(522), SITE(142760)); ({ const Value t228589[] = {t_95553, get(out10_95543, NM(1618), SITE(142761))}; invoke(t228588, NM(204), SITE(142762), t228589, uint32_t(2)); }); });
double X0_95554 = ((-ox_95544) / num(m3_95519->v)); double Y1_95555 = (oy_95545 / num(m3_95519->v)); double sx_95556 = (kx2_95540 * num(m3_95519->v)); double sy_95557 = (ky2_95541 * num(m3_95519->v));
return made(SHAPE(2236), {t_95553, text2_95547->v, notes_95522->v, plumes_95526->v, tone3_95523->v, hue3_95524->v, form2_95549->v, Value(!!truthy(broad2_95532)), m3_95519->v, out10_95543, Value(function(w15993, "pick", 2, {out10_95543, Value(TW_95538), Value(TH2_95539), Value(X0_95554), Value(sx_95556), Value(Y1_95555), Value(sy_95557), Value(reinterpret_cast<uint64_t>(tone3_95523), 0), self}, 2)), keep4_95542, Value(((-ox_95544) / num(m3_95519->v))), Value((((TW_95538 / kx2_95540) - ox_95544) / num(m3_95519->v))), Value((oy_95545 / num(m3_95519->v))), Value(((oy_95545 - (TH2_95539 / ky2_95541)) / num(m3_95519->v))), (truthy(get(at19_95514, NM(621), SITE(142763))) ? f4021(out10_95543, TW_95538, TH2_95539, kx2_95540, ky2_95541, m3_95519->v, ox_95544, oy_95545) : null), Value(function(w15994, "again", 1, {go4_95548, t_95553, out10_95543, self}, 2)), Value(function(w15995, "free", 0, {t_95553, self}, 2))});
}
// function 128640
Value w15980(const Call& c) { (void)c;     Value q2_95575 = c[0]; 
return Value(less(element(q2_95575, 5.0), Value(0.12), 1));
}
// stood 130068
Value w16062(const Call& c) { (void)c;     Value D11_95849 = c[0]; Value drop4_95850 = c[1]; 
return Value(Jmax(num(D11_95849), (24.0 + (3.0 * (num(drop4_95850) - 5.0)))));
}
// function 130161
Value w16066(const Call& c) { (void)c;   const Value side8_95864 = c.fn->held_()[0]; const Value X_95862 = c.fn->held_()[1]; const Value D11_95863 = c.fn->held_()[2];  Value q2_95865 = c[0]; 
return Value((((equal(element(q2_95865, 2.0), side8_95864) && (std::fabs((num(X_95862) - num(element(q2_95865, 0.0)))) < 6.0)) && less(D11_95863, add(element(q2_95865, 1.0), Value(7.0)), 0)) && (less(D11_95863, Value((num(element(q2_95865, 1.0)) - 7.0)), 1) || less(element(q2_95865, 1.0), Value(30.0), 0))));
}
// function 130838
Value w16106(const Call& c) { (void)c;   const Value W9_96144 = c.fn->held_()[0];  Value x_96152 = c[0]; Value o_96153 = c[1]; 
return ({ const Value t229457 = W9_96144; ({ const Value t229458[] = {o_96153}; invoke(t229457, NM(140), SITE(143367), t229458, uint32_t(1)); }); });
}
// g2 130858
Value f16110(Value s3_96194, double e_96195, Value S44_96162, Value a2_96159, Value m3_96161, Value u_96189) { Globals& G = *now_; 
Value p_96196 = ({ const Value t229544 = S44_96162; ({ const Value t229545[] = {s3_96194}; invoke(t229544, NM(450), SITE(143428), t229545, uint32_t(1)); }); }); Value q2_96197 = ({ const Value t229546 = S44_96162; ({ const Value t229547[] = {s3_96194}; invoke(t229546, NM(57), SITE(143429), t229547, uint32_t(1)); }); });
return ({ const Value t229548[] = {add(m3_96161, s3_96194), add(({ const Value t229549[] = {p_96196, q2_96197, u_96189}; call(G.mix3_265, undefined, t229549, uint32_t(3)); }), Value(e_96195)), Value((num(({ const Value t229550[] = {({ const Value t229551 = S44_96162; ({ const Value t229552[] = {s3_96194, p_96196}; invoke(t229551, NM(140), SITE(143430), t229552, uint32_t(2)); }); }), ({ const Value t229553 = S44_96162; ({ const Value t229554[] = {s3_96194, q2_96197}; invoke(t229553, NM(140), SITE(143431), t229554, uint32_t(2)); }); }), u_96189}; call(G.mix3_265, undefined, t229550, uint32_t(3)); })) - 0.16))}; call(a2_96159, undefined, t229548, uint32_t(3)); });
}
// container 133283
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97308 = c[0]; Value d_97309 = c[1]; Value y_97310 = c[2]; Value c2_97311 = c[3]; Value t231353 = c[4]; if (t231353.undef()) t231353 = Value(12.2); Value long4_97312 = t231353; 
(void)({ const Value t231354 = self; ({ const Value t231355[] = {X_97308, add(X_97308, long4_97312), d_97309, add(d_97309, Value(2.44)), y_97310, add(y_97310, Value(2.59)), c2_97311}; invoke(t231354, NM(476), SITE(144396), t231355, uint32_t(7)); }); });
double m3_97313 = Jround((num(long4_97312) / 0.6));
{ double i_97314 = 0.0;
for (; (i_97314 < m3_97313); (i_97314 = (i_97314 + 1.0))) {
(void)({ const Value t231357 = self; ({ const Value t231358[] = {add(X_97308, Value((((i_97314 + 0.3) * num(long4_97312)) / m3_97313))), add(X_97308, Value((((i_97314 + 0.62) * num(long4_97312)) / m3_97313))), add(y_97310, Value(0.18)), add(y_97310, Value(2.42)), Value((num(d_97309) - 0.015)), ({ const Value t231359[] = {c2_97311, Value(0.8)}; call(G.dim10_4378, undefined, t231359, uint32_t(2)); })}; invoke(t231357, NM(621), SITE(144397), t231358, uint32_t(6)); }); });
} }
(void)({ const Value t231360 = self; ({ const Value t231361[] = {X_97308, add(X_97308, long4_97312), y_97310, add(y_97310, Value(0.13)), Value((num(d_97309) - 0.02)), ({ const Value t231362[] = {c2_97311, Value(0.7)}; call(G.dim10_4378, undefined, t231362, uint32_t(2)); })}; invoke(t231360, NM(621), SITE(144398), t231361, uint32_t(6)); }); });
(void)({ const Value t231363 = self; ({ const Value t231364[] = {X_97308, add(X_97308, long4_97312), add(y_97310, Value(2.46)), add(y_97310, Value(2.59)), Value((num(d_97309) - 0.02)), ({ const Value t231365[] = {c2_97311, Value(1.02)}; call(G.dim10_4378, undefined, t231365, uint32_t(2)); })}; invoke(t231363, NM(621), SITE(144399), t231364, uint32_t(6)); }); });
return undefined;
}
// up 133557
Value w16330(const Call& c) { (void)c;      
return TX(13853);
}
// toFro2 135004
Value w16393(const Call& c) { (void)c;     Value X_97918 = c[0]; 
double m3_97919 = Jmod((Jmod(num(X_97918), 8000.0) + 8000.0), 8000.0);
return Value(((m3_97919 > 4000.0) ? (8000.0 - m3_97919) : m3_97919));
}
// function 136516
Value w16628(const Call& c) { (void)c;   const Value o_99086 = c.fn->held_()[0]; const Value e_99090 = c.fn->held_()[1];  Value f3_99091 = c[0]; 
return add(({ const Value t234981[] = {f3_99091}; call(o_99086, undefined, t234981, uint32_t(1)); }), e_99090);
}
// function 136561
Value w16654(const Call& c) { (void)c;   const Value o_99162 = c.fn->held_()[0];  Value f3_99166 = c[0]; 
return Value((num(({ const Value t235048[] = {f3_99166}; call(o_99162, undefined, t235048, uint32_t(1)); })) - 1.15));
}
// lake 136593
Value w16664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99219 = c[0]; Value l_99220 = c[1]; Value o_99221 = c[2]; Value z0_99222 = c[3]; Value z1_99223 = c[4]; Value U2_99224 = c[5]; 
const Value t235108 = k_99219; needObject(t235108); Value band7_99225 = get(t235108, NM(417), SITE(146543)); Value fine2_99226 = get(t235108, NM(285), SITE(146544));
(void)({ const Value t235109[] = {l_99220, ({ const Value t235110[] = {z0_99222}; call(o_99221, undefined, t235110, uint32_t(1)); }), Value(0.02), ({ const Value t235111[] = {z0_99222}; call(o_99221, undefined, t235111, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_99224, Value(3.0))}; call(band7_99225, undefined, t235109, uint32_t(7)); });
Value n3_99227 = (truthy(fine2_99226) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_99228 = 0.0;
for (; ({ double t235113 = (i_99228 + 1.0); less(Value(t235113), lengthOf(n3_99227, SITE(146545)), 0); }); (i_99228 = (i_99228 + 1.0))) {
(void)({ const Value t235114[] = {l_99220, ({ const Value t235115[] = {element(n3_99227, i_99228)}; call(o_99221, undefined, t235115, uint32_t(1)); }), Value((-2.6)), ({ const Value t235116[] = {element(n3_99227, (i_99228 + 1.0))}; call(o_99221, undefined, t235116, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_99224, Value(1.0))}; call(band7_99225, undefined, t235114, uint32_t(7)); });
} }
(void)({ const Value t235117[] = {l_99220, ({ const Value t235118[] = {z1_99223}; call(o_99221, undefined, t235118, uint32_t(1)); }), Value((-2.7)), ({ const Value t235119[] = {z1_99223}; call(o_99221, undefined, t235119, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_99224, Value(3.0))}; call(band7_99225, undefined, t235117, uint32_t(7)); });
return undefined;
}
// o 136614
Value w16668(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99254 = c.fn->held_()[0]; const Value z_99256 = c.fn->held_()[1];  Value f3_99271 = c[0]; 
return ({ const Value t235178 = self; ({ const Value t235179[] = {get(Q6_99254, NM(271), SITE(146584)), f3_99271, z_99256}; invoke(t235178, NM(677), SITE(146585), t235179, uint32_t(3)); }); });
}
// lit32 137268
Value w16744(const Call& c) { (void)c;     Value L5_99646 = c[0]; Value r4_99647 = c[1]; 
double n3_99648 = 0.0;
for (Walk t235737(L5_99646); t235737.next();) { Value q2_99649 = t235737.now();
if (((((((((!equal(q2_99649, r4_99647) && ({ Value t235738 = get(q2_99649, NM(321), SITE(147136)); less(t235738, get(r4_99647, NM(321), SITE(147137)), 1); })) && ({ Value t235739 = get(q2_99649, NM(322), SITE(147138)); less(t235739, get(r4_99647, NM(322), SITE(147139)), 0); })) && ({ Value t235740 = get(q2_99649, NM(368), SITE(147140)); less(t235740, add(get(r4_99647, NM(368), SITE(147141)), Value(0.3)), 1); })) && ({ Value t235741 = get(q2_99649, NM(369), SITE(147142)); less(t235741, get(r4_99647, NM(369), SITE(147143)), 0); })) && less(get(q2_99649, NM(4), SITE(147144)), Value(0.5), 1)) && less(get(q2_99649, NM(4), SITE(147145)), Value(3.0), 0)) && less(get(q2_99649, NM(140), SITE(147146)), Value(0.7), 1)) && less(get(q2_99649, NM(140), SITE(147147)), Value(3.0), 0))) {
(n3_99648 = (n3_99648 + 1.0));
}
}
return Value(n3_99648);
}
// hips 137608
Value w16768(const Call& c) { (void)c;     Value r4_99741 = c[0]; Value right2_99742 = c[1]; 
return Value(({ Value t235925 = (truthy(right2_99742) ? get(r4_99741, NM(1864), SITE(147301)) : get(r4_99741, NM(538), SITE(147302))); less(t235925, Value(Jmin((0.34 * num(get(r4_99741, NM(140), SITE(147303)))), 1.7)), 1); }));
}
// STRIP 138465
Value w16786(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4603;
}
// lonely 140076
Value w16856(const Call& c) { (void)c;     Value w_100011 = c[0]; Value s2_100012 = c[1]; 
Value c2_100013 = ({ const Value t236634 = w_100011; ({ const Value t236635[] = {s2_100012}; invoke(t236634, NM(480), SITE(147771), t236635, uint32_t(1)); }); });
return Value((((equal(get(get(w_100011, NM(104), SITE(147772)), NM(80), SITE(147773)), TX(191)) || equal(get(c2_100013, NM(696), SITE(147774)), TX(621))) || (equal(get(c2_100013, NM(696), SITE(147775)), TX(5090)) && !!truthy(get(get(c2_100013, NM(329), SITE(147776)), NM(487), SITE(147777))))) || equal(get(c2_100013, NM(696), SITE(147778)), TX(492))));
}
// free 140863
Value w16903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100133 = c[0]; 
(void)({ const Value t236904 = get(self, NM(522), SITE(148009)); ({ const Value t236905[] = {get(q2_100133, NM(104), SITE(148010))}; invoke(t236904, NM(735), SITE(148011), t236905, uint32_t(1)); }); });
if (truthy(get(q2_100133, NM(1813), SITE(148012)))) {
(void)({ const Value t236906 = get(self, NM(522), SITE(148013)); ({ const Value t236907[] = {get(q2_100133, NM(1813), SITE(148014))}; invoke(t236906, NM(735), SITE(148015), t236907, uint32_t(1)); }); });
}
(void)({ const Value t236908 = get(self, NM(522), SITE(148016)); ({ const Value t236909[] = {get(q2_100133, NM(695), SITE(148017))}; invoke(t236908, NM(735), SITE(148018), t236909, uint32_t(1)); }); });
(void)({ const Value t236910 = get(self, NM(522), SITE(148019)); ({ const Value t236911[] = {get(q2_100133, NM(2620), SITE(148020))}; invoke(t236910, NM(735), SITE(148021), t236911, uint32_t(1)); }); });
(void)({ const Value t236912 = get(self, NM(522), SITE(148022)); ({ const Value t236913[] = {get(q2_100133, NM(552), SITE(148023))}; invoke(t236912, NM(735), SITE(148024), t236913, uint32_t(1)); }); });
(void)({ const Value t236914 = get(self, NM(522), SITE(148025)); ({ const Value t236915[] = {get(q2_100133, NM(1049), SITE(148026))}; invoke(t236914, NM(735), SITE(148027), t236915, uint32_t(1)); }); });
(void)({ const Value t236916 = get(self, NM(522), SITE(148028)); ({ const Value t236917[] = {get(q2_100133, NM(54), SITE(148029))}; invoke(t236916, NM(735), SITE(148030), t236917, uint32_t(1)); }); });
for (Walk t236918(get(q2_100133, NM(663), SITE(148031))); t236918.next();) { Value i_100134 = t236918.now();
{
(void)({ const Value t236919 = get(self, NM(522), SITE(148032)); ({ const Value t236920[] = {get(i_100134, NM(302), SITE(148033))}; invoke(t236919, NM(735), SITE(148034), t236920, uint32_t(1)); }); });
(void)({ const Value t236921 = get(self, NM(522), SITE(148035)); ({ const Value t236922[] = {get(i_100134, NM(713), SITE(148036))}; invoke(t236921, NM(735), SITE(148037), t236922, uint32_t(1)); }); });
(void)({ const Value t236923 = get(self, NM(522), SITE(148038)); ({ const Value t236924[] = {get(i_100134, NM(568), SITE(148039))}; invoke(t236923, NM(735), SITE(148040), t236924, uint32_t(1)); }); });
(void)({ const Value t236925 = get(self, NM(522), SITE(148041)); ({ const Value t236926[] = {get(i_100134, NM(234), SITE(148042))}; invoke(t236925, NM(735), SITE(148043), t236926, uint32_t(1)); }); });
(void)({ Value t236928; t236928 = ({ const Value t236929 = get(i_100134, NM(1820), SITE(148044)); if (t236929.none()) goto L236927; invoke(t236929, NM(735), SITE(148045), nullptr, uint32_t(0)); }); L236927: t236928; });
}
}
(void)({ Value t236931; t236931 = ({ const Value t236932 = get(self, NM(606), SITE(148046)); if (t236932.none()) goto L236930; ({ const Value t236933[] = {q2_100133}; invoke(t236932, NM(1140), SITE(148047), t236933, uint32_t(1)); }); }); L236930: t236931; });
(void)({ const bool t236934 = true; set(q2_100133, NM(1135), Value(t236934), SITE(148048)); t236934; });
return undefined;
}
// function 141477
Value w16987(const Call& c) { (void)c;   const Value s2_100703 = c.fn->held_()[0];  Value i_100704 = c[0]; 
return Value((less(s2_100703, get(i_100704, NM(103), SITE(149199)), 1) && less(s2_100703, get(i_100704, NM(101), SITE(149200)), 0)));
}
// function 142093
Value w17105(const Call& c) { (void)c;   const double k_101226 = num(c.fn->held_()[0]);  Value v_101227 = c[0]; 
return Value((num(v_101227) * k_101226));
}
// function 142215
Value w17132(const Call& c) { (void)c;   const Value X_101377 = c.fn->held_()[0];  Value q3_101400 = c[0]; 
return Value((equal(get(q3_101400, NM(83), SITE(150166)), TX(775)) && (({ double t239475 = std::fabs((num(X_101377) - num(get(q3_101400, NM(103), SITE(150167))))); Jmin(t239475, std::fabs((num(X_101377) - num(get(q3_101400, NM(101), SITE(150168)))))); }) < 36.0)));
}
// crowned 142322
Value w17148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101519 = c[0]; Value z_101520 = c[1]; Value side8_101521 = c[2]; Value half6_101522 = c[3]; Value out10_101523 = c[4]; 
if (truthy(({ const Value t239613 = get(self, NM(606), SITE(150292)); truthy(t239613) ? t239613 : get(get(self, NM(4), SITE(150293)), NM(482), SITE(150294)); }))) {
return Value(0.0);
}
Value w_101524 = get(self, NM(4), SITE(150295)); Value M7_101525 = construct(global(NM(679), SITE(150296)), nullptr, uint32_t(0)); Value tops2_101526 = Value(function(w17149, "tops2", 3, {M7_101525, out10_101523, side8_101521, w_101524, self}, 2));
double most2_101527 = 0.0;
for (Walk t239614(listed({Value((num(X_101519) - num(half6_101522))), X_101519, add(X_101519, half6_101522)})); t239614.next();) { Value x_101537 = t239614.now();
{
Value D11_101538 = ({ const Value t239615 = self; ({ const Value t239616[] = {Value(std::floor((num(x_101537) / G.PIECE_4679)))}; invoke(t239615, NM(3475), SITE(150297), t239616, uint32_t(1)); }); }); Value p_101539 = ({ const Value t239617 = self; ({ const Value t239618[] = {x_101537, out10_101523}; invoke(t239617, NM(178), SITE(150298), t239618, uint32_t(2)); }); }); double a2_101540 = (std::floor((num(x_101537) / 10.0)) * 10.0); double u_101541 = ((num(x_101537) - a2_101540) / 10.0); double d0_101542 = ({ double t239619 = (num(z_101520) - num((less(side8_101521, Value(0.0), 0) ? add(Value(30.0), get(p_101539, NM(1784), SITE(150299))) : Value(35.6)))); Jmax(t239619, num(add(half6_101522, Value(3.0)))); });
for (Walk t239620(listed({Value(d0_101542), Value((d0_101542 + 10.0))})); t239620.next();) { Value d_101543 = t239620.now();
{
double j_101544 = 0.0;
while ((({ double t239621 = j_101544; (t239621 < (num(lengthOf(D11_101538, SITE(150300))) - 2.0)); }) && less(element(D11_101538, (j_101544 + 1.0)), d_101543, 0))) {
(j_101544 = (j_101544 + 1.0));
}
Value v_101545 = ({ const Value t239622[] = {Value(({ double t239624 = (num(d_101543) - num(element(D11_101538, j_101544))); (t239624 / ({ Value t239623 = element(D11_101538, (j_101544 + 1.0)); (num(t239623) - num(element(D11_101538, j_101544))); })); }))}; call(G.clamp4_264, undefined, t239622, uint32_t(1)); }); Value A3_101546 = ({ const Value t239625[] = {Value(a2_101540), Value(j_101544), D11_101538}; call(tops2_101526, undefined, t239625, uint32_t(3)); }); Value B14_101547 = ({ const Value t239626[] = {Value(a2_101540), Value((j_101544 + 1.0)), D11_101538}; call(tops2_101526, undefined, t239626, uint32_t(3)); }); Value C7_101548 = ({ const Value t239627[] = {Value((a2_101540 + 10.0)), Value(j_101544), D11_101538}; call(tops2_101526, undefined, t239627, uint32_t(3)); }); Value E2_101549 = ({ const Value t239628[] = {Value((a2_101540 + 10.0)), Value((j_101544 + 1.0)), D11_101538}; call(tops2_101526, undefined, t239628, uint32_t(3)); });
(void)(most2_101527 = ({ double t239632 = most2_101527; Jmax(t239632, num(({ const Value t239629[] = {({ const Value t239630[] = {A3_101546, B14_101547, v_101545}; call(G.mix3_265, undefined, t239630, uint32_t(3)); }), ({ const Value t239631[] = {C7_101548, E2_101549, v_101545}; call(G.mix3_265, undefined, t239631, uint32_t(3)); }), Value(u_101541)}; call(G.mix3_265, undefined, t239629, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101527);
}
// function 142408
Value w17160(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101602 = c.fn->held_()[0]; const Value ch2_101561 = c.fn->held_()[1];  Value e_101603 = c[0]; 
return Value(({ double t239861 = std::fabs(({ Value t239860 = get(e_101603, NM(103), SITE(150514)); (num(t239860) - f17158(g_101602, ch2_101561)); })); less(Value(t239861), add(get(G.STOP_1480, NM(123), SITE(150515)), Value(30.0)), 0); }));
}
// function 142453
Value w17164(const Call& c) { (void)c;     Value i_101640 = c[0]; 
return Value(((equal(get(i_101640, NM(83), SITE(150582)), TX(61)) || equal(get(i_101640, NM(83), SITE(150583)), TX(775))) || equal(get(i_101640, NM(83), SITE(150584)), TX(62))));
}
// at19 142935
Value w17223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102069 = num(c.fn->held_()[0]); const Value i_102052 = c.fn->held_()[1]; const double ca_102059 = num(c.fn->held_()[2]); const Value out10_102053 = c.fn->held_()[3]; const Value o_102071 = c.fn->held_()[4]; const double sa_102060 = num(c.fn->held_()[5]); const Value p_102070 = c.fn->held_()[6]; const Value down5_102073 = c.fn->held_()[7]; const double rise_102072 = num(c.fn->held_()[8]);  Value x_102081 = c[0]; Value e_102082 = c[1]; 
Value q2_102083 = ({ const Value t240843 = self; ({ const Value t240844[] = {Value((X_102069 - ((num(get(i_102052, NM(271), SITE(151699))) * num(x_102081)) * ca_102059))), out10_102053}; invoke(t240843, NM(178), SITE(151700), t240844, uint32_t(2)); }); }); Value l_102084 = ({ const Value t240845[] = {q2_102083, add(o_102071, Value((num(x_102081) * sa_102060)))}; call(G.lay3_4147, undefined, t240845, uint32_t(2)); });
(void)({ const Value t240850 = ({ Value t240849 = ({ const Value t240846 = self; ({ const Value t240847[] = {q2_102083, add(o_102071, Value((num(x_102081) * sa_102060)))}; invoke(t240846, NM(1933), SITE(151701), t240847, uint32_t(2)); }); }); add(t240849, Value(Jmin(0.0, ({ Value t240848 = get(q2_102083, NM(542), SITE(151702)); (num(t240848) - num(get(p_102070, NM(542), SITE(151703)))); })))); }); put(down5_102073, e_102082, t240850); t240850; });
return listed({({ Value t240851 = get(q2_102083, NM(7), SITE(151704)); add(t240851, element(l_102084, 0.0)); }), Value((({ double t240852 = (num(get(p_102070, NM(542), SITE(151705))) - 0.12); (t240852 - num(get(out10_102053, NM(8), SITE(151706)))); }) - rise_102072)), ({ Value t240853 = get(q2_102083, NM(493), SITE(151707)); add(t240853, element(l_102084, 1.0)); })});
}
// function 143600
Value w17285(const Call& c) { (void)c;     Value n3_102416 = c[0]; 
return Value(double(i32(num(n3_102416)) | i32(0.0)));
}
// gone 145348
Value w17402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102867 = c[0]; 
if (truthy(t_102867)) {
(void)({ const Value t242563 = get(self, NM(3552), SITE(153200)); ({ const Value t242564[] = {listed({TX(4125), get(t_102867, NM(80), SITE(153201))})}; invoke(t242563, NM(2), SITE(153202), t242564, uint32_t(1)); }); });
}
return undefined;
}
// tell 145466
Value w17412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_102899 = c[0]; 
Value T6_102900 = ({ const Value t242695 = self; Value t242694 = get(t242695, NM(2318), SITE(153378)); if (!truthy(t242694)) { t242694 = construct(global(NM(679), SITE(153380)), nullptr, uint32_t(0)); set(t242695, NM(2318), t242694, SITE(153379)); } t242694; }); Value seen4_102901 = construct(global(NM(306), SITE(153381)), nullptr, uint32_t(0));
for (Walk t242696(listed({TX(1125), TX(4834), TX(2054)})); t242696.next();) { Value map_102904 = t242696.now();
for (Walk t242697(element(sc_102899, map_102904)); t242697.next();) { const Value t242698 = listOf(t242697.now()); Value k_102905 = element(t242698, 0.0); Value q2_102906 = element(t242698, 1.0);
{
Value key7_102907 = add(map_102904, k_102905);
(void)({ const Value t242699 = seen4_102901; ({ const Value t242700[] = {key7_102907}; invoke(t242699, NM(307), SITE(153382), t242700, uint32_t(1)); }); });
Box* e_102908 = box(({ const Value t242701 = T6_102900; ({ const Value t242702[] = {key7_102907}; invoke(t242701, NM(75), SITE(153383), t242702, uint32_t(1)); }); }));
if ((!truthy(e_102908->v) || !equal(get(e_102908->v, NM(806), SITE(153384)), q2_102906))) {
{
(void)({ const Value t242703 = T6_102900; ({ const Value t242704[] = {key7_102907, (e_102908->v = made(SHAPE(2372), {q2_102906, map_102904, k_102905, construct(global(NM(679), SITE(153385)), nullptr, uint32_t(0))}))}; invoke(t242703, NM(76), SITE(153386), t242704, uint32_t(2)); }); });
(void)({ const Value t242705 = self; ({ const Value t242706[] = {TX(13938), get(self, NM(1973), SITE(153387)), map_102904, k_102905, made(SHAPE(2373), {get(q2_102906, NM(103), SITE(153388)), get(q2_102906, NM(85), SITE(153389)), get(q2_102906, NM(7), SITE(153390)), get(q2_102906, NM(8), SITE(153391)), get(q2_102906, NM(493), SITE(153392)), f17413(get(q2_102906, NM(104), SITE(153393))), f17413(get(q2_102906, NM(695), SITE(153394))), f17413(get(q2_102906, NM(2620), SITE(153395))), f17413(get(q2_102906, NM(552), SITE(153396))), ({ const Value t242707 = get(q2_102906, NM(802), SITE(153397)); truthy(t242707) ? t242707 : Value(0.0); }), ({ const Value t242708 = get(q2_102906, NM(424), SITE(153398)); truthy(t242708) ? t242708 : Value(0.0); }), ({ const Value t242709 = get(q2_102906, NM(1985), SITE(153399)); truthy(t242709) ? t242709 : Value(0.0); }), f17413(get(q2_102906, NM(1813), SITE(153400))), lengthOf(({ const Value t242710 = get(q2_102906, NM(663), SITE(153401)); ({ const Value t242711[] = {Value(function(w17414, "", 1, {self}, 2))}; invoke(t242710, NM(70), SITE(153402), t242711, uint32_t(1)); }); }), SITE(153403)), ({ const Value t242712 = get(q2_102906, NM(197), SITE(153404)); truthy(t242712) ? t242712 : Value(array()); }), ({ const Value t242713 = get(q2_102906, NM(1088), SITE(153405)); truthy(t242713) ? t242713 : Value(array()); }), ({ const Value t242715 = ({ const Value t242714 = get(q2_102906, NM(3499), SITE(153406)); truthy(t242714) ? t242714 : Value(array()); }); ({ const Value t242716[] = {Value(function(w17415, "", 1, {}, 2))}; invoke(t242715, NM(16), SITE(153407), t242716, uint32_t(1)); }); })})}; invoke(t242705, NM(1173), SITE(153408), t242706, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t242717 = get(q2_102906, NM(1049), SITE(153409)); !truthy(t242717) ? t242717 : Value(!truthy(get(e_102908->v, NM(1049), SITE(153410)))); }))) {
{
(void)({ const bool t242718 = true; set(e_102908->v, NM(1049), Value(t242718), SITE(153411)); t242718; });
(void)({ const Value t242719 = self; ({ const Value t242720[] = {TX(5326), get(self, NM(1973), SITE(153412)), k_102905, f17413(get(q2_102906, NM(1049), SITE(153413))), f17413(get(get(sc_102899, NM(1049), SITE(153414)), NM(1434), SITE(153415)))}; invoke(t242719, NM(1173), SITE(153416), t242720, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t242721 = get(q2_102906, NM(54), SITE(153417)); !truthy(t242721) ? t242721 : Value(!truthy(get(e_102908->v, NM(54), SITE(153418)))); }))) {
{
(void)({ const bool t242722 = true; set(e_102908->v, NM(54), Value(t242722), SITE(153419)); t242722; });
(void)({ const Value t242723 = self; ({ const Value t242724[] = {TX(27), get(self, NM(1973), SITE(153420)), k_102905, f17413(get(q2_102906, NM(54), SITE(153421))), f17413(get(sc_102899, NM(3458), SITE(153422)))}; invoke(t242723, NM(1173), SITE(153423), t242724, uint32_t(5)); }); });
}
}
(void)({ const Value t242725 = get(q2_102906, NM(663), SITE(153424)); ({ const Value t242726[] = {Value(function(w17416, "", 2, {Value(reinterpret_cast<uint64_t>(e_102908), 0), map_102904, k_102905, self}, 2))}; invoke(t242725, NM(21), SITE(153425), t242726, uint32_t(1)); }); });
}
}
}
for (Walk t242727(get(sc_102899, NM(721), SITE(153426))); t242727.next();) { const Value t242728 = listOf(t242727.now()); Value k_102914 = element(t242728, 0.0); Value q2_102915 = element(t242728, 1.0);
{
Value key7_102916 = add(TX(2688), k_102914); Value c2_102917 = get(q2_102915, NM(1820), SITE(153427));
if (!truthy(c2_102917)) {
continue;
}
(void)({ const Value t242729 = seen4_102901; ({ const Value t242730[] = {key7_102916}; invoke(t242729, NM(307), SITE(153428), t242730, uint32_t(1)); }); });
if (!equal(({ Value t242732; t242732 = ({ const Value t242735 = ({ const Value t242733 = T6_102900; ({ const Value t242734[] = {key7_102916}; invoke(t242733, NM(75), SITE(153429), t242734, uint32_t(1)); }); }); if (t242735.none()) goto L242731; get(t242735, NM(186), SITE(153430)); }); L242731: t242732; }), c2_102917)) {
{
(void)({ const Value t242736 = T6_102900; ({ const Value t242737[] = {key7_102916, made(SHAPE(2374), {c2_102917, TX(2688), k_102914})}; invoke(t242736, NM(76), SITE(153431), t242737, uint32_t(2)); }); });
(void)({ const Value t242738 = self; ({ const Value t242739[] = {TX(13939), get(self, NM(1973), SITE(153432)), k_102914, made(SHAPE(2375), {get(q2_102915, NM(477), SITE(153433)), get(q2_102915, NM(493), SITE(153434)), get(q2_102915, NM(542), SITE(153435)), get(q2_102915, NM(212), SITE(153436)), get(c2_102917, NM(321), SITE(153437)), get(c2_102917, NM(322), SITE(153438)), get(c2_102917, NM(368), SITE(153439)), get(c2_102917, NM(369), SITE(153440)), get(get(c2_102917, NM(174), SITE(153441)), NM(80), SITE(153442)), get(c2_102917, NM(66), SITE(153443)), get(q2_102915, NM(1185), SITE(153444)), f17413(get(q2_102915, NM(713), SITE(153445))), f17413(get(q2_102915, NM(302), SITE(153446)))})}; invoke(t242738, NM(1173), SITE(153447), t242739, uint32_t(4)); }); });
}
}
}
}
for (Walk t242740(T6_102900); t242740.next();) { const Value t242741 = listOf(t242740.now()); Value key7_102918 = element(t242741, 0.0); Value e_102919 = element(t242741, 1.0);
if (!truthy(({ const Value t242742 = seen4_102901; ({ const Value t242743[] = {key7_102918}; invoke(t242742, NM(84), SITE(153448), t242743, uint32_t(1)); }); }))) {
{
(void)({ const Value t242744 = T6_102900; ({ const Value t242745[] = {key7_102918}; invoke(t242744, NM(115), SITE(153449), t242745, uint32_t(1)); }); });
(void)({ const Value t242746 = self; ({ const Value t242747[] = {TX(13940), get(self, NM(1973), SITE(153450)), get(e_102919, NM(16), SITE(153451)), get(e_102919, NM(152), SITE(153452))}; invoke(t242746, NM(1173), SITE(153453), t242747, uint32_t(4)); }); });
}
}
}
(void)({ const Value t242748 = get(self, NM(522), SITE(153454)); invoke(t242748, NM(172), SITE(153455), nullptr, uint32_t(0)); });
return undefined;
}
// lean3 145546
Value w17424(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t242797; t242797 = ({ const Value t242798 = G.spare2_4779; if (t242798.none()) goto L242796; invoke(t242798, NM(3561), SITE(153519), nullptr, uint32_t(0)); }); L242796: t242797; });
(void)({ Value t242800; t242800 = ({ const Value t242801 = G.spare22_4780; if (t242801.none()) goto L242799; invoke(t242801, NM(3561), SITE(153520), nullptr, uint32_t(0)); }); L242799: t242800; });
(void)(G.spare2_4779 = (G.spare22_4780 = null));
return undefined;
}
// get 145566
Value w17426(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_102934 = c[0]; 
return ({ const Value t242847 = get(self, NM(171), SITE(153579)); ({ const Value t242848[] = {id_102934}; invoke(t242847, NM(75), SITE(153580), t242848, uint32_t(1)); }); });
}
// FS 146851
Value w17553(const Call& c) { Globals& G = *now_; (void)c;     Value out10_103693 = c[0]; Value body3_103694 = c[1]; 
return glue({TX(13956), G.COMMON_4835, TX(67), ({ const Value t244683 = out10_103693; ({ const Value t244684[] = {regex(TX(13958), "g"), TX(1293)}; invoke(t244683, NM(1654), SITE(155121), t244684, uint32_t(2)); }); }), TX(13961), body3_103694});
}
// clear 147250
Value w17566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244934 = get(self, NM(789), SITE(155357)); ({ const Value t244935[] = {Value(0.0)}; invoke(t244934, NM(204), SITE(155358), t244935, uint32_t(1)); }); });
(void)({ Value t244938 = get(self, NM(220), SITE(155360)); ({ const double t244937 = ({ const double t244936 = (-1.0); put(get(self, NM(220), SITE(155359)), Value(1.0), Value(t244936)); t244936; }); put(t244938, Value(0.0), Value(t244937)); t244937; }); });
(void)({ Value t244941 = get(self, NM(550), SITE(155362)); ({ const double t244940 = ({ const double t244939 = 0.0; put(get(self, NM(550), SITE(155361)), Value(1.0), Value(t244939)); t244939; }); put(t244941, Value(0.0), Value(t244940)); t244940; }); });
(void)({ const double t244942 = (-1000000000.0); set(self, NM(1286), Value(t244942), SITE(155363)); t244942; });
(void)({ const double t244943 = 0.0; set(self, NM(1972), Value(t244943), SITE(155364)); t244943; });
return undefined;
}
// beside5 147367
Value w17577(const Call& c) { Globals& G = *now_; (void)c;     Value A3_103819 = c[0]; Value s2_103820 = c[1]; Value o_103821 = c[2]; Value half6_103822 = c[3]; 
if (truthy(get(A3_103819, NM(606), SITE(155421)))) {
return Value(0.0);
}
Value q2_103823 = ({ const Value t245066 = get(A3_103819, NM(4), SITE(155422)); ({ const Value t245067[] = {s2_103820}; invoke(t245066, NM(497), SITE(155423), t245067, uint32_t(1)); }); }); double z_103824 = (30.0 - num(o_103821)); Value d_103825 = add(Value(({ double t245070 = (num(({ const Value t245068[] = {q2_103823}; call(G.nearOf_298, undefined, t245068, uint32_t(1)); })) - z_103824); Jmax(t245070, (z_103824 - num(({ const Value t245069[] = {q2_103823}; call(G.farOf_299, undefined, t245069, uint32_t(1)); })))); })), half6_103822);
return Value((less(d_103825, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t245071 = G.LIFT_4867; (t245071 * Jmin(1.0, ((num(d_103825) - 0.2) / 1.4))); }))));
}
// sides2 148183
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value x_104205 = c[0]; Value R6_104206 = c[1]; Value X_104207 = c[2]; Value Y_104208 = c[3]; Value F6_104209 = c[4]; 
Value n3_104210 = get(R6_104206, NM(1625), SITE(156362)); double near15_104213 = 2.4;
if (truthy(get(R6_104206, NM(1985), SITE(156363)))) {
{
(void)({ const Value t246069 = ({ const Value t246068[] = {get(R6_104206, NM(1733), SITE(156364)), Value(0.9)}; call(G.css6_4933, undefined, t246068, uint32_t(2)); }); set(x_104205, NM(27), t246069, SITE(156365)); t246069; });
for (Walk t246070(listed({Value((-1.0)), Value(1.0)})); t246070.next();) { Value side8_104217 = t246070.now();
{
(void)({ const Value t246071 = x_104205; invoke(t246071, NM(119), SITE(156366), nullptr, uint32_t(0)); });
{ double i_104218 = 0.0;
for (; ({ double t246073 = i_104218; less(Value(t246073), lengthOf(G.AT3_4913, SITE(156367)), 0); }); (i_104218 = (i_104218 + 1.0))) {
(void)({ const Value t246074 = x_104205; const Value t246075 = element(t246074, (truthy(i_104218) ? TX(257) : TX(258))); ({ const Value t246076[] = {({ const Value t246077[] = {f17640(side8_104217, R6_104206), ({ Value t246078 = G.AT3_4913; element(t246078, i_104218); })}; call(X_104207, undefined, t246077, uint32_t(2)); }), ({ const Value t246079[] = {({ Value t246080 = G.AT3_4913; element(t246080, i_104218); })}; call(Y_104208, undefined, t246079, uint32_t(1)); })}; call(t246075, t246074, t246076, uint32_t(2)); }); });
} }
{ Value i_104219 = lengthOf(G.AT3_4913, SITE(156368));
for (; truthy(({ const double t246082 = num(i_104219); i_104219 = Value((t246082 - 1.0)); t246082; })); ) {
(void)({ const Value t246083 = x_104205; ({ const Value t246084[] = {({ const Value t246085[] = {({ Value t246086 = f17640(side8_104217, R6_104206); add(t246086, Value((num(side8_104217) * 6.4))); }), ({ Value t246087 = G.AT3_4913; element(t246087, i_104219); })}; call(X_104207, undefined, t246085, uint32_t(2)); }), ({ const Value t246088[] = {({ Value t246089 = G.AT3_4913; element(t246089, i_104219); })}; call(Y_104208, undefined, t246088, uint32_t(1)); })}; invoke(t246083, NM(276), SITE(156369), t246084, uint32_t(2)); }); });
} }
(void)({ const Value t246090 = x_104205; invoke(t246090, NM(277), SITE(156370), nullptr, uint32_t(0)); });
(void)({ const Value t246091 = x_104205; invoke(t246091, NM(204), SITE(156371), nullptr, uint32_t(0)); });
}
}

{ double c2_104234 = 0.0;
for (; (c2_104234 < 4.0); (c2_104234 = (c2_104234 + 1.0))) {
{
(void)({ const Value t246095 = ({ const Value t246093[] = {({ Value t246094 = get(R6_104206, NM(1985), SITE(156372)); element(t246094, c2_104234); })}; call(G.css6_4933, undefined, t246093, uint32_t(1)); }); set(x_104205, NM(27), t246095, SITE(156373)); t246095; });
(void)({ const Value t246096 = x_104205; invoke(t246096, NM(119), SITE(156374), nullptr, uint32_t(0)); });
for (Walk t246097(get(n3_104210, NM(479), SITE(156375))); t246097.next();) { Value h4_104235 = t246097.now();
if (({ Value t246098 = element(h4_104235, 4.0); equal(t246098, Value(c2_104234)); })) {
(void)f17641(h4_104235, 0.0, element(h4_104235, 3.0), MISSING, MISSING, near15_104213, X_104207, Y_104208, x_104205, F6_104209, R6_104206);
}
}
(void)({ const Value t246099 = x_104205; invoke(t246099, NM(204), SITE(156376), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t246101 = ({ const Value t246100[] = {get(R6_104206, NM(228), SITE(156377)), Value(0.55)}; call(G.css6_4933, undefined, t246100, uint32_t(2)); }); set(x_104205, NM(27), t246101, SITE(156378)); t246101; });
(void)({ const Value t246102 = x_104205; invoke(t246102, NM(119), SITE(156379), nullptr, uint32_t(0)); });
for (Walk t246103(get(n3_104210, NM(479), SITE(156380))); t246103.next();) { Value h4_104236 = t246103.now();
if ((f17639(element(h4_104236, 1.0), R6_104206) < 45.0)) {
{
(void)f17641(h4_104236, 0.3, Value(2.7), 0.06, 0.94, near15_104213, X_104207, Y_104208, x_104205, F6_104209, R6_104206);
if ((f17639(element(h4_104236, 1.0), R6_104206) < 28.0)) {
{ double y_104237 = 4.4;
for (; (({ double t246105 = y_104237; (t246105 < (num(element(h4_104236, 3.0)) - 1.6)); }) && (y_104237 < 17.0)); (void)(y_104237 = (y_104237 + 3.1))) {
(void)({ double t246106 = y_104237; f17641(h4_104236, t246106, Value((y_104237 + 1.5)), 0.1, 0.9, near15_104213, X_104207, Y_104208, x_104205, F6_104209, R6_104206); });
} }
}
}
}
}
(void)({ const Value t246107 = x_104205; invoke(t246107, NM(204), SITE(156381), nullptr, uint32_t(0)); });
if (less(get(R6_104206, NM(65), SITE(156382)), Value(0.12), 1)) {
{
(void)({ const Value t246109 = ({ const Value t246108[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104206, NM(65), SITE(156383)))))}; call(G.css6_4933, undefined, t246108, uint32_t(2)); }); set(x_104205, NM(27), t246109, SITE(156384)); t246109; });
(void)({ const Value t246110 = x_104205; invoke(t246110, NM(119), SITE(156385), nullptr, uint32_t(0)); });
for (Walk t246111(get(n3_104210, NM(479), SITE(156386))); t246111.next();) { Value h4_104238 = t246111.now();
if ((f17639(element(h4_104238, 1.0), R6_104206) < 60.0)) {
{
double k_104239 = Jmod((num(element(h4_104238, 3.0)) * 7.3), 1.0);
(void)f17641(h4_104238, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104239)), near15_104213, X_104207, Y_104208, x_104205, F6_104209, R6_104206);
if (less(element(h4_104238, 3.0), Value(5.0), 1)) {
(void)f17641(h4_104238, 4.5, Value(5.8), (0.15 + (0.4 * k_104239)), (0.3 + (0.4 * k_104239)), near15_104213, X_104207, Y_104208, x_104205, F6_104209, R6_104206);
}
if (less(element(h4_104238, 3.0), Value(9.0), 1)) {
(void)f17641(h4_104238, 7.6, Value(8.9), (0.6 - (0.4 * k_104239)), (0.74 - (0.4 * k_104239)), near15_104213, X_104207, Y_104208, x_104205, F6_104209, R6_104206);
}
}
}
}
(void)({ const Value t246112 = x_104205; invoke(t246112, NM(204), SITE(156387), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104206, NM(97), SITE(156388)))) {
{
(void)({ const Value t246114 = ({ const Value t246113[] = {get(R6_104206, NM(97), SITE(156389))}; call(G.css6_4933, undefined, t246113, uint32_t(1)); }); set(x_104205, NM(27), t246114, SITE(156390)); t246114; });
(void)({ const Value t246115 = x_104205; invoke(t246115, NM(119), SITE(156391), nullptr, uint32_t(0)); });
for (Walk t246116(get(n3_104210, NM(552), SITE(156392))); t246116.next();) { const Value t246117 = listOf(t246116.now()); Value v_104240 = element(t246117, 0.0); Value side8_104241 = element(t246117, 1.0); Value o_104242 = element(t246117, 2.0); Value H7_104243 = element(t246117, 3.0);
{
double d_104244 = f17639(v_104240, R6_104206);
if ((d_104244 < near15_104213)) {
continue;
}
double k_104245 = (num(F6_104209) / d_104244); Value cx_104246 = ({ const Value t246118[] = {({ Value t246119 = f17640(side8_104241, R6_104206); add(t246119, Value((num(side8_104241) * num(o_104242)))); }), Value(d_104244)}; call(X_104207, undefined, t246118, uint32_t(2)); }); Value y_104247 = ({ const Value t246120[] = {Value(d_104244)}; call(Y_104208, undefined, t246120, uint32_t(1)); }); double W9_104248 = ((num(H7_104243) * (truthy(get(n3_104210, NM(3618), SITE(156393))) ? 0.24 : 0.36)) * k_104245);
if (truthy(get(n3_104210, NM(3618), SITE(156394)))) {
{
(void)({ const Value t246121 = x_104205; ({ const Value t246122[] = {Value((num(cx_104246) - W9_104248)), add(y_104247, Value(((num(H7_104243) * 0.1) * k_104245)))}; invoke(t246121, NM(326), SITE(156395), t246122, uint32_t(2)); }); });
(void)({ const Value t246123 = x_104205; ({ const Value t246124[] = {cx_104246, add(y_104247, Value((num(H7_104243) * k_104245)))}; invoke(t246123, NM(276), SITE(156396), t246124, uint32_t(2)); }); });
(void)({ const Value t246125 = x_104205; ({ const Value t246126[] = {add(cx_104246, Value(W9_104248)), add(y_104247, Value(((num(H7_104243) * 0.1) * k_104245)))}; invoke(t246125, NM(276), SITE(156397), t246126, uint32_t(2)); }); });
(void)({ const Value t246127 = x_104205; invoke(t246127, NM(277), SITE(156398), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t246128 = x_104205; ({ const Value t246129[] = {Value((num(cx_104246) - (W9_104248 * 0.14))), y_104247}; invoke(t246128, NM(326), SITE(156399), t246129, uint32_t(2)); }); });
(void)({ const Value t246130 = x_104205; ({ const Value t246131[] = {Value((num(cx_104246) - W9_104248)), add(y_104247, Value(((num(H7_104243) * 0.5) * k_104245)))}; invoke(t246130, NM(276), SITE(156400), t246131, uint32_t(2)); }); });
(void)({ const Value t246132 = x_104205; ({ const Value t246133[] = {Value((num(cx_104246) - (W9_104248 * 0.5))), add(y_104247, Value(((num(H7_104243) * 0.94) * k_104245)))}; invoke(t246132, NM(276), SITE(156401), t246133, uint32_t(2)); }); });
(void)({ const Value t246134 = x_104205; ({ const Value t246135[] = {add(cx_104246, Value((W9_104248 * 0.5))), add(y_104247, Value((num(H7_104243) * k_104245)))}; invoke(t246134, NM(276), SITE(156402), t246135, uint32_t(2)); }); });
(void)({ const Value t246136 = x_104205; ({ const Value t246137[] = {add(cx_104246, Value(W9_104248)), add(y_104247, Value(((num(H7_104243) * 0.55) * k_104245)))}; invoke(t246136, NM(276), SITE(156403), t246137, uint32_t(2)); }); });
(void)({ const Value t246138 = x_104205; ({ const Value t246139[] = {add(cx_104246, Value((W9_104248 * 0.14))), y_104247}; invoke(t246138, NM(276), SITE(156404), t246139, uint32_t(2)); }); });
(void)({ const Value t246140 = x_104205; invoke(t246140, NM(277), SITE(156405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t246141 = x_104205; invoke(t246141, NM(204), SITE(156406), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t246142 = less(get(R6_104206, NM(65), SITE(156407)), Value(0.12), 1); !t246142 ? Value(t246142) : lengthOf(get(n3_104210, NM(197), SITE(156408)), SITE(156409)); }))) {
for (Walk t246143(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t246143.next();) { const Value t246144 = listOf(t246143.now()); Value r4_104249 = element(t246144, 0.0); Value a2_104250 = element(t246144, 1.0);
{
(void)({ const Value t246146 = ({ const Value t246145[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104250) * Jmin(1.0, (num(get(R6_104206, NM(65), SITE(156410))) * 1.4))))}; call(G.css6_4933, undefined, t246145, uint32_t(2)); }); set(x_104205, NM(27), t246146, SITE(156411)); t246146; });
(void)({ const Value t246147 = x_104205; invoke(t246147, NM(119), SITE(156412), nullptr, uint32_t(0)); });
for (Walk t246148(get(n3_104210, NM(197), SITE(156413))); t246148.next();) { Value v_104251 = t246148.now();
{
double d_104252 = f17639(v_104251, R6_104206);
if (((d_104252 < near15_104213) || (less(r4_104249, Value(0.3), 1) && (d_104252 > 70.0)))) {
continue;
}
for (Walk t246149(listed({Value((-1.0)), Value(1.0)})); t246149.next();) { Value side8_104253 = t246149.now();
{
Value cx_104254 = ({ const Value t246150[] = {({ Value t246151 = f17640(side8_104253, R6_104206); add(t246151, Value((num(side8_104253) * 1.2))); }), Value(d_104252)}; call(X_104207, undefined, t246150, uint32_t(2)); }); Value y_104255 = ({ Value t246153 = ({ const Value t246152[] = {Value(d_104252)}; call(Y_104208, undefined, t246152, uint32_t(1)); }); add(t246153, Value(((8.0 * num(F6_104209)) / d_104252))); }); double q2_104256 = Jmax(0.07, ((num(r4_104249) * num(F6_104209)) / d_104252));
(void)({ const Value t246154 = x_104205; ({ const Value t246155[] = {add(cx_104254, Value(q2_104256)), y_104255}; invoke(t246154, NM(326), SITE(156414), t246155, uint32_t(2)); }); });
(void)({ const Value t246156 = x_104205; ({ const Value t246157[] = {cx_104254, y_104255, Value(q2_104256), Value(0.0), Value(7.0)}; invoke(t246156, NM(275), SITE(156415), t246157, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t246158 = x_104205; invoke(t246158, NM(204), SITE(156416), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// put5 148508
Value w17642(const Call& c) { (void)c;     Value o_104257 = c[0]; Value k_104258 = c[1]; 
double g_104259 = (num(({ Value t246176 = ({ Value t246175 = element(o_104257, 0.0); add(t246175, element(o_104257, 1.0)); }); add(t246176, element(o_104257, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104257, 0.0)) * 0.9) + (g_104259 * 0.1)) * num(k_104258)) * 0.99) + 5.0)), Value(((((num(element(o_104257, 1.0)) * 0.9) + (g_104259 * 0.1)) * num(k_104258)) + 6.0)), Value((((((num(element(o_104257, 2.0)) * 0.9) + (g_104259 * 0.1)) * num(k_104258)) * 0.97) + 6.0))});
}
// look 148688
Value w17676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104369 = c[0]; Value cock_104370 = c[1]; Value hood_104371 = c[2]; Value back6_104372 = c[3]; Value off3_104373 = c[4]; Value up6_104374 = c[5]; 
Value W9_104375 = get(st6_104369, NM(1563), SITE(156622));
if (!truthy(W9_104375)) {
return null;
}
Value e_104376 = (truthy(({ const Value t246462 = cock_104370; truthy(t246462) ? t246462 : hood_104371; })) ? listed({off3_104373, up6_104374, Value((-num(back6_104372)))}) : listed({Value(0.0), up6_104374, Value((-num(back6_104372)))})); Value q2_104377 = Value(object());
Value J4_104378 = ({ const Value t246463 = W9_104375; ({ const Value t246464[] = {(truthy(cock_104370) ? TX(13991) : (truthy(hood_104371) ? TX(2591) : TX(756))), e_104376, q2_104377}; invoke(t246463, NM(256), SITE(156623), t246464, uint32_t(3)); }); });
if (!truthy(J4_104378)) {
return null;
}
if (truthy(({ const Value t246465 = cock_104370; !truthy(t246465) ? t246465 : Value(equal(get(get(W9_104375, NM(186), SITE(156624)), NM(83), SITE(156625)), TX(772))); }))) {
(void)(J4_104378 = ({ const Value t246466 = W9_104375; ({ const Value t246467[] = {J4_104378, e_104376, Value(({ Value t246468 = get(get(W9_104375, NM(767), SITE(156626)), NM(321), SITE(156627)); (num(t246468) - num(get(get(W9_104375, NM(186), SITE(156628)), NM(148), SITE(156629)))); }))}; invoke(t246466, NM(3625), SITE(156630), t246467, uint32_t(3)); }); }));
}
Value a2_104379 = get(({ const Value t246469 = get(self, NM(1556), SITE(156631)); ({ const Value t246470[] = {get(st6_104369, NM(103), SITE(156632)), Value(object())}; invoke(t246469, NM(81), SITE(156633), t246470, uint32_t(2)); }); }), NM(60), SITE(156634)); double c2_104380 = std::cos(num(a2_104379)); double s2_104381 = std::sin(num(a2_104379)); Value E2_104382 = get(self, NM(287), SITE(156635));
(void)({ const Value t246471 = E2_104382; const Value t246472 = Value(0.0); const Value t246473 = element(t246471, t246472); const Value t246474 = add(t246473, Value(({ double t246475 = (c2_104380 * num(get(J4_104378, NM(61), SITE(156636)))); (t246475 + (s2_104381 * num(get(J4_104378, NM(116), SITE(156637))))); }))); put(t246471, t246472, t246474); t246474; });
(void)({ const Value t246476 = E2_104382; const Value t246477 = Value(1.0); const Value t246478 = element(t246476, t246477); const Value t246479 = add(t246478, get(J4_104378, NM(125), SITE(156638))); put(t246476, t246477, t246479); t246479; });
(void)({ const Value t246480 = E2_104382; const Value t246481 = Value(2.0); const Value t246482 = element(t246480, t246481); const Value t246483 = add(t246482, Value(({ double t246484 = (s2_104381 * num(get(J4_104378, NM(61), SITE(156639)))); (t246484 - (c2_104380 * num(get(J4_104378, NM(116), SITE(156640))))); }))); put(t246480, t246481, t246483); t246483; });
return J4_104378;
}
// function 149136
Value w17723(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104588 = c.fn->held_()[0];  Value v_104589 = c[0]; Value k_104590 = c[1]; 
return ({ const Value t247481[] = {Value((num(v_104589) / Jmax(0.04, num(element(get(i_104588, NM(66), SITE(157610)), k_104590))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247481, uint32_t(3)); });
}
// function 149197
Value w17728(const Call& c) { (void)c;   const Value v_104603 = c.fn->held_()[0];  Value q2_104619 = c[0]; 
return ({ const Value t247588 = ({ const Value t247586 = ({ const Value t247584 = get(q2_104619, NM(171), SITE(157703)); !truthy(t247584) ? t247584 : Value(less(get(q2_104619, NM(550), SITE(157704)), Value(90.0), 0)); }); !truthy(t247586) ? t247586 : Value(less(({ const Value t247585 = get(get(q2_104619, NM(171), SITE(157705)), NM(370), SITE(157706)); !t247585.none() ? t247585 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t247588) ? t247588 : Value((std::fabs((num(({ const Value t247587 = get(get(q2_104619, NM(171), SITE(157707)), NM(296), SITE(157708)); truthy(t247587) ? t247587 : Value(0.0); })) - num(v_104603))) < (std::fabs(num(v_104603)) * 0.28))); });
}
// function 149289
Value w17736(const Call& c) { (void)c;   const Value l_104690 = c.fn->held_()[0]; const Value S44_104692 = c.fn->held_()[1]; const Value T6_104675 = c.fn->held_()[2]; const Value q2_104685 = c.fn->held_()[3];   
double d_104695 = Jmax(0.0, Jmin(100.0, ({ double t247803 = ({ Value t247801 = element(get(l_104690, NM(1817), SITE(157948)), 0.0); (num(t247801) * std::sin(num(get(S44_104692, NM(60), SITE(157949))))); }); (t247803 - ({ Value t247802 = element(get(l_104690, NM(1817), SITE(157950)), 2.0); (num(t247802) * std::cos(num(get(S44_104692, NM(60), SITE(157951))))); })); }))); Value e_104696 = ({ const Value t247804 = T6_104675; ({ const Value t247805[] = {add(get(q2_104685, NM(103), SITE(157952)), Value(d_104695)), Value(object())}; invoke(t247804, NM(81), SITE(157953), t247805, uint32_t(2)); }); }); double n3_104697 = (({ Value t247810 = get(({ const Value t247806 = T6_104675; ({ const Value t247807[] = {add(add(get(q2_104685, NM(103), SITE(157954)), Value(d_104695)), Value(6.0)), Value(object())}; invoke(t247806, NM(81), SITE(157955), t247807, uint32_t(2)); }); }), NM(8), SITE(157956)); (num(t247810) - num(get(({ const Value t247808 = T6_104675; ({ const Value t247809[] = {Value((num(add(get(q2_104685, NM(103), SITE(157957)), Value(d_104695))) - 6.0)), Value(object())}; invoke(t247808, NM(81), SITE(157958), t247809, uint32_t(2)); }); }), NM(8), SITE(157959)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_104696, NM(60), SITE(157960)))) * n3_104697)), Value(((-std::cos(num(get(e_104696, NM(60), SITE(157961))))) * n3_104697))});
}
// function 151135
Value w17887(const Call& c) { (void)c;   const double belt2_105781 = num(c.fn->held_()[0]);  Value p_105786 = c[0]; 
return Value(less(element(p_105786, 1.0), Value(belt2_105781), 0));
}
// bow 151281
Value w17904(const Call& c) { Globals& G = *now_; (void)c;     Value o_105834 = c[0]; Value u_105835 = c[1]; Value d_105836 = c[2]; 
double s2_105837 = ({ Value t250186 = ({ const Value t250184[] = {Value((num(u_105835) * 2.2))}; call(G.ease10_5015, undefined, t250184, uint32_t(1)); }); (num(t250186) * (1.0 - num(({ const Value t250185[] = {Value((((num(u_105835) - num(d_105836)) + 0.6) * 2.0))}; call(G.ease10_5015, undefined, t250185, uint32_t(1)); })))); });
(void)({ const Value t250187[] = {o_105834, Value((G.STAND2_5032 - (0.02 * s2_105837))), Value((58.0 * s2_105837)), Value((14.0 * s2_105837)), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250187, uint32_t(6)); });
(void)({ const Value t250189 = ({ const Value t250188[] = {element(o_105834, 9.0), Value((-0.2)), Value(s2_105837)}; call(G.mix12_5014, undefined, t250188, uint32_t(3)); }); put(o_105834, Value(9.0), t250189); t250189; });
(void)({ const Value t250191 = ({ const Value t250190[] = {element(o_105834, 11.0), Value(0.28), Value(s2_105837)}; call(G.mix12_5014, undefined, t250190, uint32_t(3)); }); put(o_105834, Value(11.0), t250191); t250191; });
(void)({ const Value t250193 = ({ const Value t250192[] = {element(o_105834, 12.0), Value((-0.28)), Value(s2_105837)}; call(G.mix12_5014, undefined, t250192, uint32_t(3)); }); put(o_105834, Value(12.0), t250193); t250193; });
return undefined;
}
// can 151348
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value o_105866 = c[0]; Value u_105867 = c[1]; 
(void)({ const Value t250258[] = {o_105866, Value(G.STAND2_5032), Value(3.0), Value(16.0), TX(2299), TX(1375)}; call(G.pose3_5048, undefined, t250258, uint32_t(6)); });
(void)({ const Value t250259 = o_105866; const Value t250260 = Value(12.0); const Value t250261 = element(t250259, t250260); const Value t250262 = add(t250261, Value((0.04 * std::sin(((num(u_105867) * G.TAU63_5008) * 2.4))))); put(t250259, t250260, t250262); t250262; });
return undefined;
}
// function 153409
Value w18043(const Call& c) { (void)c;   const Value T6_106736 = c.fn->held_()[0]; const Value B14_106737 = c.fn->held_()[1];  Value q2_106741 = c[0]; 
return listed({q2_106741, ({ const Value t253122[] = {element(B14_106737, q2_106741)}; call(T6_106736, undefined, t253122, uint32_t(1)); })});
}
// follow 153764
Value w18066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106866 = c[0]; Value along4_106867 = c[1]; Value dt_106868 = c[2]; 
Value c2_106869 = get(f3_106866, NM(2194), SITE(162740)); Value p_106870 = get(self, NM(124), SITE(162741)); Value C7_106871 = get(self, NM(186), SITE(162742)); Value ps_106872 = get(f3_106866, NM(2039), SITE(162743)); bool bike3_106873 = equal(get(C7_106871, NM(83), SITE(162744)), TX(772));
(void)({ const Value t253567 = f3_106866; set(self, NM(767), t253567, SITE(162745)); t253567; });
(void)({ const Value t253569 = ({ const Value t253568 = get(f3_106866, NM(1318), SITE(162746)); truthy(t253568) ? t253568 : Value(0.0); }); set(self, NM(1318), t253569, SITE(162747)); t253569; });
(void)({ const Value t253570 = global(NM(50), SITE(162748)); ({ const Value t253571[] = {p_106870, G.REST4_5094}; invoke(t253570, NM(55), SITE(162749), t253571, uint32_t(2)); }); });
if (truthy(c2_106869)) {
{
if (!equal(get(self, NM(83), SITE(162750)), TX(2787))) {
{
(void)({ const Value t253572 = TX(2787); set(self, NM(83), t253572, SITE(162751)); t253572; });
(void)({ const Value t253573 = get(c2_106869, NM(492), SITE(162752)); set(self, NM(492), t253573, SITE(162753)); t253573; });
(void)({ const double t253574 = (less(get(f3_106866, NM(441), SITE(162755)), Value(0.0), 1) ? (less(element(get(c2_106869, NM(492), SITE(162754)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t253574), SITE(162756)); t253574; });
}
}
if ((less(get(f3_106866, NM(441), SITE(162757)), Value(0.0), 1) && !truthy(get(self, NM(441), SITE(162758))))) {
(void)({ const double t253575 = (less(element(get(c2_106869, NM(492), SITE(162759)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(441), Value(t253575), SITE(162760)); t253575; });
}
(void)({ const Value t253576 = get(c2_106869, NM(174), SITE(162761)); set(self, NM(174), t253576, SITE(162762)); t253576; });
(void)({ const Value t253577 = get(c2_106869, NM(203), SITE(162763)); set(self, NM(203), t253577, SITE(162764)); t253577; });
(void)({ const Value t253578 = c2_106869; set(self, NM(196), t253578, SITE(162765)); t253578; });
(void)({ const Value t253579 = along4_106867; set(p_106870, NM(642), t253579, SITE(162766)); t253579; });
(void)({ const Value t253581 = ({ const Value t253580 = get(c2_106869, NM(116), SITE(162767)); truthy(t253580) ? t253580 : Value(0.0); }); set(p_106870, NM(1990), t253581, SITE(162768)); t253581; });
(void)({ const Value t253582 = self; ({ const Value t253583[] = {p_106870, get(c2_106869, NM(174), SITE(162769)), get(c2_106869, NM(203), SITE(162770)), Value((-num(get(ps_106872, NM(882), SITE(162771))))), ({ const Value t253584 = get(ps_106872, NM(3734), SITE(162772)); truthy(t253584) ? t253584 : Value(0.0); }), ({ const Value t253585 = get(c2_106869, NM(2909), SITE(162773)); truthy(t253585) ? t253585 : Value(0.0); })}; invoke(t253582, NM(875), SITE(162774), t253583, uint32_t(6)); }); });
(void)({ const bool t253587 = (truthy(({ const bool t253586 = bike3_106873; !t253586 ? Value(t253586) : get(c2_106869, NM(2162), SITE(162779)); })) ? less(get(c2_106869, NM(174), SITE(162775)), Value(1.5), 1) : (less(lengthOf(get(f3_106866, NM(200), SITE(162776)), SITE(162777)), Value(0.0), 1) || less(get(c2_106869, NM(174), SITE(162778)), Value(3.2), 1))); set(self, NM(159), Value(t253587), SITE(162780)); t253587; });
return undefined;
}
}
(void)({ const Value t253588 = null; set(self, NM(196), t253588, SITE(162781)); t253588; });
Value w_106874 = ({ const Value t253589 = get(ps_106872, NM(376), SITE(162782)); truthy(t253589) ? t253589 : Value(0.0); });
if (less(w_106874, Value(0.003), 1)) {
(void)({ const Value t253590 = self; ({ const Value t253591[] = {p_106870, w_106874, get(C7_106871, NM(148), SITE(162783))}; invoke(t253590, NM(245), SITE(162784), t253591, uint32_t(3)); }); });
}
if (truthy(({ const Value t253592 = get(f3_106866, NM(2244), SITE(162785)); !truthy(t253592) ? t253592 : Value(less(get(f3_106866, NM(296), SITE(162786)), Value(2.0), 1)); }))) {
{
Value b_106876 = get(f3_106866, NM(2244), SITE(162787)); double a2_106877 = ({ double t253594 = (0.055 * num(({ const Value t253593[] = {Value((num(get(f3_106866, NM(296), SITE(162788))) / 28.0))}; call(G.clamp20_5086, undefined, t253593, uint32_t(1)); }))); (t253594 * std::exp(((-num(get(b_106876, NM(174), SITE(162789)))) * 1.0))); }); double q2_106878 = (({ Value t253595 = get(b_106876, NM(174), SITE(162790)); (num(t253595) * G.TAU64_5089); }) * 1.05);
(void)({ const double t253596 = (a2_106877 * std::sin(q2_106878)); set(p_106870, NM(847), Value(t253596), SITE(162791)); t253596; });
(void)({ const double t253597 = ((((-1.9) * a2_106877) * std::sin((q2_106878 - 0.9))) - (((1.9 * a2_106877) * std::sin(0.9)) * std::exp(((-num(get(b_106876, NM(174), SITE(162792)))) * 3.0)))); set(p_106870, NM(271), Value(t253597), SITE(162793)); t253597; });
(void)({ const double t253599 = ((num(({ const Value t253598 = get(ps_106872, NM(3735), SITE(162794)); truthy(t253598) ? t253598 : Value(0.0); })) * 0.5) + ((a2_106877 * 0.5) * std::sin((q2_106878 + 0.6)))); set(p_106870, NM(374), Value(t253599), SITE(162795)); t253599; });
(void)({ const Value t253600 = p_106870; const Value t253602 = get(t253600, NM(145), SITE(162796)); const double t253603 = (num(t253602) - (num(({ const Value t253604 = get(ps_106872, NM(3735), SITE(162797)); truthy(t253604) ? t253604 : Value(0.0); })) * 0.5)); set(t253600, NM(145), Value(t253603), SITE(162798)); t253603; });
(void)({ const Value t253605 = TX(11930); set(self, NM(83), t253605, SITE(162799)); t253605; });
(void)({ const Value t253606 = get(b_106876, NM(174), SITE(162800)); set(self, NM(174), t253606, SITE(162801)); t253606; });
}
} else {
{
(void)({ const Value t253607 = (truthy(get(f3_106866, NM(2058), SITE(162803))) ? TX(1563) : (truthy(get(f3_106866, NM(476), SITE(162802))) ? TX(14070) : TX(2))); set(self, NM(83), t253607, SITE(162804)); t253607; });
(void)({ const Value t253608 = (truthy(get(f3_106866, NM(2058), SITE(162810))) ? get(get(f3_106866, NM(2058), SITE(162805)), NM(174), SITE(162806)) : (truthy(get(f3_106866, NM(476), SITE(162809))) ? get(get(f3_106866, NM(476), SITE(162807)), NM(174), SITE(162808)) : Value((-1.0)))); set(self, NM(174), t253608, SITE(162811)); t253608; });
}
}
Value M7_106875 = ({ const Value t253610 = self; Value t253609 = get(t253610, NM(147), SITE(162812)); if (!truthy(t253609)) { t253609 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(t253610, NM(147), t253609, SITE(162813)); } t253609; });
if (truthy(({ const Value t253614 = ({ const Value t253613 = ({ const Value t253612 = ({ const Value t253611 = get(f3_106866, NM(476), SITE(162814)); !truthy(t253611) ? t253611 : Value(equal(get(get(f3_106866, NM(476), SITE(162815)), NM(1221), SITE(162816)), Value(2.0))); }); !truthy(t253612) ? t253612 : Value(!truthy(get(get(f3_106866, NM(476), SITE(162817)), NM(3767), SITE(162818)))); }); !truthy(t253613) ? t253613 : Value(less(get(get(f3_106866, NM(476), SITE(162819)), NM(174), SITE(162820)), Value(3.0), 0)); }); !truthy(t253614) ? t253614 : Value(less(get(f3_106866, NM(296), SITE(162821)), Value(1.5), 1)); }))) {
{ Value i_106879 = ({ const Value t253616 = M7_106875; ({ const Value t253617[] = {Value(0.0), Value((60.0 * num(({ const Value t253618[] = {Value((num(get(f3_106866, NM(296), SITE(162822))) / 20.0))}; call(G.clamp20_5086, undefined, t253618, uint32_t(1)); })))), dt_106868}; invoke(t253616, NM(669), SITE(162823), t253617, uint32_t(3)); }); });
for (; truthy(({ const double t253619 = num(i_106879); i_106879 = Value((t253619 - 1.0)); t253619; })); ) {
(void)({ const Value t253620 = M7_106875; ({ const Value t253621[] = {Value(({ double t253624 = (num(get(f3_106866, NM(321), SITE(162824))) - 0.2); (t253624 - (num(({ const Value t253622[] = {({ Value t253623 = get(M7_106875, NM(3444), SITE(162825)); add(t253623, i_106879); })}; call(G.rand_5092, undefined, t253622, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t253627 = get(f3_106866, NM(296), SITE(162826)); (num(t253627) * (0.55 + (0.4 * num(({ const Value t253625[] = {({ double t253626 = (num(get(M7_106875, NM(3444), SITE(162827))) * 3.0); add(Value(t253626), i_106879); })}; call(G.rand_5092, undefined, t253625, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t253628[] = {({ double t253629 = (num(get(M7_106875, NM(3444), SITE(162828))) * 7.0); add(Value(t253629), i_106879); })}; call(G.rand_5092, undefined, t253628, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t253630[] = {({ double t253631 = (num(get(M7_106875, NM(3444), SITE(162829))) * 5.0); add(Value(t253631), i_106879); })}; call(G.rand_5092, undefined, t253630, uint32_t(1)); })))))}; invoke(t253620, NM(3452), SITE(162830), t253621, uint32_t(5)); }); });
} }
}
(void)({ const double t253632 = 0.0; set(M7_106875, NM(578), Value(t253632), SITE(162831)); t253632; });
(void)({ const Value t253633 = get(f3_106866, NM(3447), SITE(162832)); set(M7_106875, NM(3447), t253633, SITE(162833)); t253633; });
(void)({ const Value t253634 = M7_106875; ({ const Value t253635[] = {dt_106868}; invoke(t253634, NM(2728), SITE(162834), t253635, uint32_t(1)); }); });
(void)({ const double t253636 = 0.0; set(self, NM(203), Value(t253636), SITE(162835)); t253636; });
(void)({ const bool t253637 = false; set(self, NM(159), Value(t253637), SITE(162836)); t253637; });
return undefined;
}
// over_ 153990
Value w18077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107000 = c[0]; Value L5_107001 = c[1]; 
Value m3_107002 = get(self, NM(302), SITE(163130)); Value C7_107003 = get(self, NM(186), SITE(163131)); double x12_107004 = (num(get(C7_107003, NM(85), SITE(163132))) / 2.0); double hc_107005 = (num(get(C7_107003, NM(140), SITE(163133))) * 0.42); double R22_107006 = (({ double t253972 = Jpow(num(get(C7_107003, NM(85), SITE(163134))), 2.0); (t253972 + Jpow(num(get(C7_107003, NM(140), SITE(163135))), 2.0)); }) / 12.0); Value box11_107007 = listed({listed({Value((-x12_107004)), Value(0.25)}), listed({get(C7_107003, NM(148), SITE(163136)), Value(0.0)}), listed({get(C7_107003, NM(149), SITE(163137)), Value(0.0)}), listed({Value(x12_107004), Value(0.3)}), listed({Value(((-x12_107004) * 0.72)), Value((num(get(C7_107003, NM(140), SITE(163138))) * 0.72))}), listed({Value(((-x12_107004) * 0.25)), get(C7_107003, NM(140), SITE(163139))}), listed({Value((x12_107004 * 0.2)), get(C7_107003, NM(140), SITE(163140))}), listed({Value((x12_107004 * 0.8)), Value((num(get(C7_107003, NM(140), SITE(163141))) * 0.62))})}); double S44_107008 = std::sin(num(get(m3_107002, NM(787), SITE(163142)))); double K2_107009 = std::cos(num(get(m3_107002, NM(787), SITE(163143))));
double low9_107010 = 1000000000.0; double at19_107011 = 0.0;
for (Walk t253973(box11_107007); t253973.next();) { const Value t253974 = listOf(t253973.now()); Value a2_107015 = element(t253974, 0.0); Value b_107016 = element(t253974, 1.0);
{
double y_107017 = ({ double t253975 = (num(a2_107015) * S44_107008); (t253975 + (num(b_107016) * K2_107009)); });
if ((y_107017 < low9_107010)) {
{
(void)(low9_107010 = y_107017);
(void)(at19_107011 = ({ double t253976 = (num(a2_107015) * K2_107009); (t253976 - (num(b_107016) * S44_107008)); }));
}
}
}
}
double cx_107012 = ((-hc_107005) * S44_107008); double d_107013 = (cx_107012 - at19_107011); Value was_107014 = get(self, NM(191), SITE(163144));
(void)({ const double t253977 = (-low9_107010); set(self, NM(882), Value(t253977), SITE(163145)); t253977; });
(void)({ const Value t253978 = m3_107002; const Value t253980 = get(t253978, NM(3815), SITE(163146)); const Value t253981 = add(t253980, Value(((((-G.G17_5091) * d_107013) / ((R22_107006 + (d_107013 * d_107013)) + ((hc_107005 * hc_107005) * 0.5))) * num(h4_107000)))); set(t253978, NM(3815), t253981, SITE(163147)); t253981; });
if ((!truthy(get(self, NM(993), SITE(163148))) && less(get(m3_107002, NM(787), SITE(163149)), Value(1.35), 0))) {
(void)({ const Value t253982 = m3_107002; const Value t253984 = get(t253982, NM(3815), SITE(163150)); const Value t253985 = add(t253984, Value((6.5 * num(h4_107000)))); set(t253982, NM(3815), t253985, SITE(163151)); t253985; });
}
if ((!equal(was_107014, ({ 0.0; undefined; })) && (std::fabs((at19_107011 - num(was_107014))) > 0.5))) {
{
(void)({ const Value t253986 = m3_107002; const Value t253988 = get(t253986, NM(3815), SITE(163152)); const double t253989 = (num(t253988) * 0.52); set(t253986, NM(3815), Value(t253989), SITE(163153)); t253989; });
if (less(get(m3_107002, NM(787), SITE(163154)), Value(1.2), 1)) {
{
(void)({ const double t253990 = 1.0; set(self, NM(993), Value(t253990), SITE(163155)); t253990; });
{ double i_107018 = 0.0;
for (; (i_107018 < 6.0); (i_107018 = (i_107018 + 1.0))) {
(void)({ const Value t253992 = L5_107001; ({ const Value t253993[] = {Value(5.0), ({ Value t253994 = get(m3_107002, NM(7), SITE(163156)); add(t253994, Value(at19_107011)); }), Value(0.05), Value((num(get(m3_107002, NM(2862), SITE(163157))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t253992, NM(1018), SITE(163158), t253993, uint32_t(7)); }); });
} }
{ double i_107019 = 0.0;
for (; (i_107019 < 5.0); (i_107019 = (i_107019 + 1.0))) {
(void)({ const Value t253996 = L5_107001; ({ const Value t253997[] = {((i_107019 < 3.0) ? get(G.BIT_4571, NM(3445), SITE(163159)) : get(G.BIT_4571, NM(228), SITE(163160))), ({ Value t253998 = get(m3_107002, NM(7), SITE(163161)); add(t253998, Value(at19_107011)); }), Value(0.3), Value(({ Value t254000 = get(m3_107002, NM(2862), SITE(163162)); (num(t254000) * (0.4 + (0.5 * num(({ const Value t253999[] = {Value(i_107019)}; call(G.rand_5092, undefined, t253999, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t254001[] = {Value((i_107019 + 3.0))}; call(G.rand_5092, undefined, t254001, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t254002[] = {Value(i_107019)}; call(G.rand_5092, undefined, t254002, uint32_t(1)); }))))), Value(0.04)}; invoke(t253996, NM(3448), SITE(163163), t253997, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t254003 = at19_107011; set(self, NM(191), Value(t254003), SITE(163164)); t254003; });
(void)({ const Value t254004 = m3_107002; const Value t254006 = get(t254004, NM(787), SITE(163165)); const Value t254007 = add(t254006, Value((num(get(m3_107002, NM(3815), SITE(163166))) * num(h4_107000)))); set(t254004, NM(787), t254007, SITE(163167)); t254007; });
(void)({ const Value t254008 = m3_107002; const Value t254010 = get(t254008, NM(3815), SITE(163168)); const double t254011 = (num(t254010) * (1.0 - (0.6 * num(h4_107000)))); set(t254008, NM(3815), Value(t254011), SITE(163169)); t254011; });
(void)({ const double t254014 = Jmax(0.0, ({ Value t254013 = get(m3_107002, NM(2862), SITE(163170)); (num(t254013) - (({ double t254012 = (truthy(get(self, NM(993), SITE(163171))) ? 0.42 : 0.05); (t254012 * G.G17_5091); }) * num(h4_107000))); })); set(m3_107002, NM(2862), Value(t254014), SITE(163172)); t254014; });
(void)({ const Value t254015 = m3_107002; const Value t254017 = get(t254015, NM(7), SITE(163173)); const Value t254018 = add(t254017, Value((num(get(m3_107002, NM(2862), SITE(163174))) * num(h4_107000)))); set(t254015, NM(7), t254018, SITE(163175)); t254018; });
return undefined;
}
// beside8 155807
Value w18251(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_107911 = c[0]; 
Value l_107912 = ({ const Value t256598[] = {({ const Value t256603 = ({ Value t256600; t256600 = ({ const Value t256601 = get(self, NM(3849), SITE(165739)); const Value t256602 = get(t256601, NM(100), SITE(165740)); if (t256602.none()) goto L256599; call(t256602, t256601, nullptr, uint32_t(0)); }); L256599: t256600; }); truthy(t256603) ? t256603 : get(get(self, NM(3849), SITE(165741)), NM(1508), SITE(165742)); }), ({ const Value t256604 = get(get(self, NM(3849), SITE(165743)), NM(1637), SITE(165744)); ({ const Value t256605[] = {TX(14140), TX(2862)}; invoke(t256604, NM(75), SITE(165745), t256605, uint32_t(2)); }); })}; call(G.row5_5133, undefined, t256598, uint32_t(2)); });
return element(l_107912, ({ Value t256609 = ({ Value t256608 = add(({ const Value t256606 = l_107912; ({ const Value t256607[] = {get(self, NM(495), SITE(165746))}; invoke(t256606, NM(229), SITE(165747), t256607, uint32_t(1)); }); }), d_107911); add(t256608, lengthOf(l_107912, SITE(165748))); }); Jmod(num(t256609), num(lengthOf(l_107912, SITE(165749)))); }));
}
// struck 156736
Value w18342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108154 = c[0]; Value a2_108155 = c[1]; 
Value by3_108156 = ({ const Value t257362 = self; ({ const Value t257363[] = {element(a2_108155, 2.0)}; invoke(t257362, NM(425), SITE(166462), t257363, uint32_t(1)); }); }); bool me_108157 = ({ Value t257364 = element(a2_108155, 3.0); equal(t257364, get(self, NM(1283), SITE(166463))); }); Value o_108158 = (me_108157 ? get(H7_108154, NM(1062), SITE(166464)) : (truthy(get(self, NM(2414), SITE(166469))) ? (({ Value t257369 = element(a2_108155, 3.0); less(t257369, Value(G.CAR0_5203), 3); }) ? ({ const Value t257365 = get(get(H7_108154, NM(1186), SITE(166465)), NM(117), SITE(166466)); ({ const Value t257366[] = {Value(function(w18343, "", 1, {a2_108155}, 2))}; invoke(t257365, NM(208), SITE(166467), t257366, uint32_t(1)); }); }) : ({ const Value t257367 = self; ({ const Value t257368[] = {element(a2_108155, 3.0)}; invoke(t257367, NM(425), SITE(166468), t257368, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t257375 = ({ const Value t257374 = ({ const bool t257373 = (!truthy(({ Value t257371; t257371 = ({ const Value t257372 = by3_108156; if (t257372.none()) goto L257370; get(t257372, NM(2038), SITE(166470)); }); L257370: t257371; })) || !truthy(o_108158)); t257373 ? Value(t257373) : get(o_108158, NM(2038), SITE(166471)); }); truthy(t257374) ? t257374 : Value(equal(get(get(H7_108154, NM(219), SITE(166472)), NM(1912), SITE(166473)), TX(2396))); }); truthy(t257375) ? t257375 : Value(equal(get(get(H7_108154, NM(219), SITE(166474)), NM(1912), SITE(166475)), TX(644))); }))) {
return undefined;
}
bool side8_108159 = equal(element(a2_108155, 4.0), Value(1.0)); double sign4_108160 = (less(element(a2_108155, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108161 = ({ const Value t257376[] = {a2_108155, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5219, undefined, t257376, uint32_t(5)); }); Value all6_108162 = ({ Value t257377 = get(by3_108156, NM(2010), SITE(166476)); add(t257377, get(o_108158, NM(2010), SITE(166477))); }); Value seen4_108163 = ({ const Value t257378[] = {o_108158, by3_108156}; call(G.recent_5197, undefined, t257378, uint32_t(2)); }); bool late3_108164 = less(({ const Value t257379 = self; ({ const Value t257380[] = {element(a2_108155, 7.0)}; invoke(t257379, NM(1236), SITE(166478), t257380, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108158, NM(3909), SITE(166479)))) {
{
if (truthy(({ const Value t257383 = ({ const Value t257382 = ({ const bool t257381 = less(u_108161, get(H7_108154, NM(735), SITE(166480)), 3); !t257381 ? Value(t257381) : get(H7_108154, NM(1127), SITE(166481)); }); !truthy(t257382) ? t257382 : Value(f5429(o_108158, by3_108156, u_108161, get(H7_108154, NM(3877), SITE(166482)))); }); !truthy(t257383) ? t257383 : Value(me_108157); }))) {
({ const Value t257384 = get(H7_108154, NM(1070), SITE(166483)); const Value t257386 = get(t257384, NM(126), SITE(166484)); const double t257387 = (num(t257386) + 1.0); set(t257384, NM(126), Value(t257387), SITE(166485)); t257387; });
}
}
} else {
(void)({ const Value t257388 = o_108158; const Value t257390 = get(t257388, NM(3786), SITE(166486)); const Value t257391 = add(t257390, Value((truthy(seen4_108163) ? 0.0 : (2.0 * Jpow(((num(u_108161) * num(get(by3_108156, NM(2010), SITE(166487)))) / num(all6_108162)), 2.0))))); set(t257388, NM(3786), t257391, SITE(166488)); t257391; });
}
if (me_108157) {
(void)({ const Value t257392 = made(SHAPE(2532), {by3_108156, get(get(self, NM(153), SITE(166489)), NM(2211), SITE(166490))}); set(self, NM(2253), t257392, SITE(166491)); t257392; });
}
if (truthy(({ const Value t257393 = seen4_108163; truthy(t257393) ? t257393 : Value(late3_108164); }))) {
return undefined;
}
if (!me_108157) {
(void)({ const Value t257394[] = {o_108158, by3_108156}; call(G.mark2_5198, undefined, t257394, uint32_t(2)); });
}
double dv3_108165 = (side8_108159 ? 0.0 : (sign4_108160 * ({ double t257396 = G.FULL2_5210; Jmin(t257396, (({ double t257395 = ((1.0 + (less(u_108161, Value(1.0), 1) ? G.BOUNCE2_5186 : 0.0)) * num(u_108161)); (t257395 * num(get(by3_108156, NM(2010), SITE(166492)))); }) / num(all6_108162))); }))); double dvy_108166 = (side8_108159 ? (sign4_108160 * ({ double t257398 = G.SIDE6_5211; Jmin(t257398, (({ double t257397 = ((1.0 + (less(u_108161, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108161)); (t257397 * num(get(by3_108156, NM(2010), SITE(166493)))); }) / num(all6_108162))); })) : 0.0);
if (me_108157) {
(void)({ const Value t257399 = get(self, NM(2), SITE(166494)); ({ const Value t257400[] = {made(SHAPE(2533), {Value(dv3_108165), Value(dvy_108166), Value(G.OVER4_5212), u_108161, Value((side8_108159 ? (-sign4_108160) : 0.0)), by3_108156, get(by3_108156, NM(91), SITE(166495))})}; invoke(t257399, NM(2), SITE(166496), t257400, uint32_t(1)); }); });
} else {
{
(void)({ const double t257401 = Jmax(0.0, num(add(get(o_108158, NM(296), SITE(166497)), Value(dv3_108165)))); set(o_108158, NM(296), Value(t257401), SITE(166498)); t257401; });
(void)({ const Value t257402 = o_108158; const Value t257404 = get(t257402, NM(850), SITE(166499)); const Value t257405 = add(t257404, Value(dvy_108166)); set(t257402, NM(850), t257405, SITE(166500)); t257405; });
}
}
return undefined;
}
// plain 158087
Value w18453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259002 = ({ const Value t259001 = ({ Value t258999; t258999 = ({ const Value t259000 = get(self, NM(1392), SITE(168071)); if (t259000.none()) goto L258998; get(t259000, NM(2029), SITE(168072)); }); L258998: t258999; }); truthy(t259001) ? t259001 : get(self, NM(3941), SITE(168073)); }); truthy(t259002) ? t259002 : TX(14292); });
}
// fresh 158477
Value w18494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259458 = made(SHAPE(2560), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(168703)), get(self, NM(174), SITE(168704))}); set(self, NM(219), t259458, SITE(168705)); t259458; });
(void)({ const double t259459 = G.READY2_5298; set(self, NM(2860), Value(t259459), SITE(168706)); t259459; });
return undefined;
}
// function 159224
Value w18572(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260600 = false; set(self, NM(4029), Value(t260600), SITE(169769)); t260600; });
return undefined;
}
// function 159479
Value w18604(const Call& c) { (void)c;     Value e_109207 = c[0]; 
return Value(({ double t260976 = ({ double t260975 = ({ Value t260972 = ({ const Value t260968 = e_109207; ({ const Value t260969[] = {TX(2054), TX(179), TX(14430)}; invoke(t260968, NM(81), SITE(170131), t260969, uint32_t(3)); }); }); (num(t260972) * ({ double t260971 = ({ double t260970 = (num(get(e_109207, NM(4061), SITE(170132))) * 1.6); (t260970 + (num(get(e_109207, NM(426), SITE(170133))) * 1.8)); }); (t260971 + (0.12 * num(get(e_109207, NM(576), SITE(170134))))); })); }); (t260975 * num(({ const Value t260973 = e_109207; ({ const Value t260974[] = {Value(50.0), Value(195.0)}; invoke(t260973, NM(678), SITE(170135), t260974, uint32_t(2)); }); }))); }); (t260976 * double(less(get(e_109207, NM(140), SITE(170136)), Value(1800.0), 0))); }));
}
// function 159520
Value w18644(const Call& c) { Globals& G = *now_; (void)c;     Value e_109247 = c[0]; 
return Value(({ double t261320 = (({ Value t261317 = ({ const Value t261314[] = {e_109247, TX(2106), TX(1255), TX(14439)}; call(G.at16_5322, undefined, t261314, uint32_t(4)); }); (num(t261317) * num(({ Value t261316 = ({ double t261315 = (0.7 * num(get(e_109247, NM(576), SITE(170305)))); add(Value(t261315), get(e_109247, NM(426), SITE(170306))); }); add(t261316, Value((0.25 * num(get(e_109247, NM(607), SITE(170307)))))); }))); }) * 0.7); (t261320 * num(add(({ const Value t261318 = e_109247; ({ const Value t261319[] = {Value(50.0), Value(310.0)}; invoke(t261318, NM(678), SITE(170308), t261319, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 159627
Value w18742(const Call& c) { (void)c;     Value e_109345 = c[0]; 
return Value((({ double t262021 = ({ double t262018 = ({ Value t262017 = ({ const Value t262013 = e_109345; ({ const Value t262014[] = {TX(179)}; invoke(t262013, NM(81), SITE(170622), t262014, uint32_t(1)); }); }); (num(t262017) * num(({ Value t262016 = get(e_109345, NM(4061), SITE(170623)); add(t262016, Value(({ double t262015 = (0.6 * num(get(e_109345, NM(576), SITE(170624)))); (t262015 * num(get(e_109345, NM(4062), SITE(170625)))); }))); }))); }); (t262018 * (equal(get(e_109345, NM(2120), SITE(170626)), Value(0.0)) ? 0.0 : 1.0)); }); (t262021 * num(({ const Value t262019 = e_109345; ({ const Value t262020[] = {Value(155.0), Value(245.0)}; invoke(t262019, NM(678), SITE(170627), t262020, uint32_t(2)); }); }))); }) * 0.3));
}
// function 159669
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value e_109385 = c[0]; 
return Value((({ double t262285 = ({ Value t262284 = ({ const Value t262282 = get(e_109385, NM(1743), SITE(170756)); truthy(t262282) ? t262282 : ({ const Value t262281[] = {e_109385, TX(2213), TX(11661)}; call(G.at16_5322, undefined, t262281, uint32_t(3)); }); }); (num(t262284) * num(({ const Value t262283[] = {get(e_109385, NM(578), SITE(170757)), Value(1.0), Value(4.0)}; call(G.up3_5320, undefined, t262283, uint32_t(3)); }))); }); (t262285 * double(less(get(e_109385, NM(490), SITE(170758)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159770
Value w18825(const Call& c) { (void)c;     Value e_109436 = c[0]; 
return Value((({ double t262421 = ({ Value t262418 = ({ const Value t262414 = e_109436; ({ const Value t262415[] = {TX(2054), TX(179), TX(492), TX(14430)}; invoke(t262414, NM(81), SITE(170813), t262415, uint32_t(4)); }); }); (num(t262418) * num(({ const Value t262416 = e_109436; ({ const Value t262417[] = {Value((-3.0)), Value(3.0)}; invoke(t262416, NM(651), SITE(170814), t262417, uint32_t(2)); }); }))); }); (t262421 * num(({ const Value t262419 = e_109436; ({ const Value t262420[] = {Value(60.0), Value(190.0)}; invoke(t262419, NM(678), SITE(170815), t262420, uint32_t(2)); }); }))); }) * 1.3));
}
// function 159807
Value w18861(const Call& c) { (void)c;     Value e_109472 = c[0]; 
return Value(({ double t262709 = ({ double t262708 = ({ Value t262705 = ({ const Value t262703 = e_109472; ({ const Value t262704[] = {TX(14436), TX(636)}; invoke(t262703, NM(81), SITE(170964), t262704, uint32_t(2)); }); }); (num(t262705) * (equal(get(e_109472, NM(650), SITE(170965)), TX(14441)) ? 0.4 : 1.0)); }); (t262708 * num(({ const Value t262706 = e_109472; ({ const Value t262707[] = {Value((-2.0)), Value(3.0)}; invoke(t262706, NM(651), SITE(170966), t262707, uint32_t(2)); }); }))); }); (t262709 * (truthy(get(e_109472, NM(1885), SITE(170967))) ? 0.4 : 1.2)); }));
}
// function 159901
Value w18964(const Call& c) { Globals& G = *now_; (void)c;     Value e_109575 = c[0]; 
return Value(({ double t263417 = ({ double t263415 = ({ Value t263412 = ({ Value t263409 = get(e_109575, NM(607), SITE(171354)); add(t263409, Value((0.7 * num(get(e_109575, NM(426), SITE(171355)))))); }); (num(t263412) * num(({ const Value t263410 = e_109575; ({ const Value t263411[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t263410, NM(678), SITE(171356), t263411, uint32_t(3)); }); }))); }); (t263415 * num(({ const Value t263413 = e_109575; ({ const Value t263414[] = {TX(2238), TX(14442), TX(492)}; invoke(t263413, NM(81), SITE(171357), t263414, uint32_t(3)); }); }))); }); (t263417 * num(({ const Value t263416[] = {get(e_109575, NM(490), SITE(171358)), Value(14.0), Value(20.0)}; call(G.up4_5342, undefined, t263416, uint32_t(3)); }))); }));
}
// function 159901
Value w18965(const Call& c) { (void)c;     Value e_109576 = c[0]; 
return Value(({ double t263425 = ({ double t263424 = ({ Value t263421 = ({ Value t263418 = get(e_109576, NM(607), SITE(171359)); add(t263418, Value((0.5 * num(get(e_109576, NM(426), SITE(171360)))))); }); (num(t263421) * num(({ const Value t263419 = e_109576; ({ const Value t263420[] = {Value(80.0), Value(270.0)}; invoke(t263419, NM(678), SITE(171361), t263420, uint32_t(2)); }); }))); }); (t263424 * num(({ const Value t263422 = e_109576; ({ const Value t263423[] = {TX(14442)}; invoke(t263422, NM(81), SITE(171362), t263423, uint32_t(1)); }); }))); }); (t263425 * (truthy(get(e_109576, NM(1441), SITE(171363))) ? 1.2 : 0.6)); }));
}
// cast 160119
Value w18990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109653 = c[0]; 
Value e_109654 = get(self, NM(549), SITE(171676)); Value t_109655 = get(self, NM(174), SITE(171677)); Value far8_109656 = Value(function(w18991, "far8", 1, {self}, 2));
(void)({ const Value t263782 = ({ const Value t263780 = get(self, NM(1015), SITE(171678)); ({ const Value t263781[] = {Value(function(w18992, "", 1, {far8_109656, t_109655, self}, 2))}; invoke(t263780, NM(70), SITE(171679), t263781, uint32_t(1)); }); }); set(self, NM(1015), t263782, SITE(171680)); t263782; });
double rich_109657 = (less(get(e_109654, NM(489), SITE(171684)), Value(0.25), 1) ? 2.0 : (less(get(e_109654, NM(607), SITE(171683)), Value(0.5), 1) ? 3.0 : ((less(get(e_109654, NM(4061), SITE(171681)), Value(0.5), 1) || less(get(e_109654, NM(426), SITE(171682)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_109658 = Jround(({ double t263791 = ({ double t263790 = (rich_109657 * (truthy(({ const Value t263788 = ({ const Value t263787 = ({ const Value t263786 = ({ const Value t263785 = ({ const Value t263783 = e_109654; ({ const Value t263784[] = {Value(70.0), Value(200.0)}; invoke(t263783, NM(678), SITE(171685), t263784, uint32_t(2)); }); }); truthy(t263785) ? t263785 : Value(equal(get(e_109654, NM(104), SITE(171686)), TX(493))); }); truthy(t263786) ? t263786 : Value(equal(get(e_109654, NM(104), SITE(171687)), TX(2599))); }); truthy(t263787) ? t263787 : Value(equal(get(e_109654, NM(104), SITE(171688)), TX(560))); }); truthy(t263788) ? t263788 : Value(equal(get(e_109654, NM(104), SITE(171689)), TX(47))); })) ? 1.25 : 0.9)); (t263790 * (truthy(({ const Value t263789 = get(e_109654, NM(1885), SITE(171690)); !truthy(t263789) ? t263789 : Value(less(get(e_109654, NM(490), SITE(171691)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t263791 * (1.0 - (0.65 * num(get(e_109654, NM(172), SITE(171692)))))); }));
(void)({ const double t263792 = want_109658; set(self, NM(2525), Value(t263792), SITE(171693)); t263792; });
if (((less(lengthOf(get(self, NM(1015), SITE(171694)), SITE(171695)), Value(want_109658), 3) || less(t_109655, get(self, NM(113), SITE(171696)), 0)) || less(kmh_109653, Value(62.0), 1))) {
return undefined;
}
Value W9_109659 = Value(array());
Value sum5_109660 = Value(0.0);
Value busy3_109661 = ({ const bool t263795 = less(t_109655, get(self, NM(4068), SITE(171697)), 0); t263795 ? Value(t263795) : ({ const Value t263793 = get(self, NM(1015), SITE(171698)); ({ const Value t263794[] = {Value(function(w18993, "", 1, {}, 2))}; invoke(t263793, NM(73), SITE(171699), t263794, uint32_t(1)); }); }); });
for (Keys t263796(G.VOX_5348); t263796.next();) { Value v_109666 = t263796.now();
{
Value V5_109667 = element(G.VOX_5348, v_109666);
if (truthy(({ const Value t263798 = get(element(V5_109667, 7.0), NM(4080), SITE(171700)); truthy(t263798) ? t263798 : ({ const Value t263797 = get(element(V5_109667, 7.0), NM(2132), SITE(171701)); !truthy(t263797) ? t263797 : busy3_109661; }); }))) {
continue;
}
Value n3_109668 = lengthOf(({ const Value t263799 = get(self, NM(1015), SITE(171702)); ({ const Value t263800[] = {Value(function(w18994, "", 1, {v_109666}, 2))}; invoke(t263799, NM(70), SITE(171703), t263800, uint32_t(1)); }); }), SITE(171704));
if (less(n3_109668, ({ const Value t263801 = get(element(V5_109667, 7.0), NM(3), SITE(171705)); !t263801.none() ? t263801 : Value(2.0); }), 3)) {
continue;
}
Value w_109669 = ({ const Value t263802 = self; ({ const Value t263803[] = {v_109666}; invoke(t263802, NM(2108), SITE(171706), t263803, uint32_t(1)); }); });
if (!truthy(w_109669)) {
continue;
}
double ago_109670 = (num(t_109655) - num(({ const Value t263806 = ({ const Value t263804 = get(self, NM(12), SITE(171707)); ({ const Value t263805[] = {v_109666}; invoke(t263804, NM(75), SITE(171708), t263805, uint32_t(1)); }); }); !t263806.none() ? t263806 : Value((-1000000000.0)); })));
if (truthy(({ const Value t263809 = ({ const Value t263807 = get(element(V5_109667, 7.0), NM(1554), SITE(171709)); !truthy(t263807) ? t263807 : Value(less(Value(ago_109670), get(element(V5_109667, 7.0), NM(1554), SITE(171710)), 0)); }); truthy(t263809) ? t263809 : ({ const Value t263808 = get(element(V5_109667, 7.0), NM(1554), SITE(171711)); !truthy(t263808) ? t263808 : Value(less(t_109655, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_109669 = Value(({ Value t263811 = w_109669; (num(t263811) * (0.06 + (0.94 * num(({ const Value t263810[] = {Value((ago_109670 / 260.0))}; call(G.lim4_5341, undefined, t263810, uint32_t(1)); }))))); })));
(void)(w_109669 = Value(({ Value t263812 = w_109669; (num(t263812) * (truthy(n3_109668) ? (truthy(get(element(V5_109667, 7.0), NM(4082), SITE(171712))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t263813 = W9_109659; ({ const Value t263814[] = {listed({v_109666, w_109669})}; invoke(t263813, NM(2), SITE(171713), t263814, uint32_t(1)); }); });
(void)(sum5_109660 = ({ Value t263815 = sum5_109660; add(t263815, w_109669); }));
}
}
(void)({ const Value t263817 = add(t_109655, Value((less(lengthOf(get(self, NM(1015), SITE(171715)), SITE(171716)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t263816 = self; invoke(t263816, NM(1383), SITE(171714), nullptr, uint32_t(0)); }))))))); set(self, NM(113), t263817, SITE(171717)); t263817; });
if (less(sum5_109660, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t263820 = ({ Value t263819 = ({ const Value t263818 = self; invoke(t263818, NM(1383), SITE(171718), nullptr, uint32_t(0)); }); less(t263819, Value((num(sum5_109660) * 1.6)), 1); }); !t263820 ? Value(t263820) : lengthOf(get(self, NM(1015), SITE(171719)), SITE(171720)); }))) {
return undefined;
}
double q2_109662 = ({ Value t263822 = ({ const Value t263821 = self; invoke(t263821, NM(1383), SITE(171721), nullptr, uint32_t(0)); }); (num(t263822) * num(sum5_109660)); });
for (Walk t263823(W9_109659); t263823.next();) { const Value t263824 = listOf(t263823.now()); Value v_109672 = element(t263824, 0.0); Value w_109673 = element(t263824, 1.0);
if (((q2_109662 = (q2_109662 - num(w_109673))) <= 0.0)) {
{
(void)({ const Value t263825 = self; ({ const Value t263826[] = {v_109672}; invoke(t263825, NM(17), SITE(171722), t263826, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// guests 160909
Value w19085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110038 = c[0]; Value state4_110039 = c[1]; 
if (truthy(({ const Value t265185 = get(self, NM(1126), SITE(173009)); truthy(t265185) ? t265185 : Value(less(get(self, NM(450), SITE(173010)), Value(0.1), 0)); }))) {
{
(void)({ const Value t265186 = get(self, NM(1508), SITE(173011)); invoke(t265186, NM(530), SITE(173012), nullptr, uint32_t(0)); });
(void)({ const Value t265187 = null; set(self, NM(484), t265187, SITE(173013)); t265187; });
return undefined;
}
}
if (truthy(list5_110038)) {
{
for (Walk t265188(list5_110038); t265188.next();) { Value g_110045 = t265188.now();
{
Box* q2_110046 = box(({ const Value t265189 = get(self, NM(1508), SITE(173014)); ({ const Value t265190[] = {g_110045}; invoke(t265189, NM(75), SITE(173015), t265190, uint32_t(1)); }); }));
if (!truthy(q2_110046->v)) {
(void)({ const Value t265191 = get(self, NM(1508), SITE(173016)); ({ const Value t265192[] = {g_110045, (q2_110046->v = made(SHAPE(2626), {Value((less(({ const Value t265193 = self; invoke(t265193, NM(1383), SITE(173017), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t265194 = self; invoke(t265194, NM(1383), SITE(173018), nullptr, uint32_t(0)); }))))}))}; invoke(t265191, NM(76), SITE(173019), t265192, uint32_t(2)); }); });
}
Value C8_110047 = Value(function(w19086, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110046), 0), self}, 2));
if (((!truthy(get(q2_110046->v, NM(664), SITE(173020))) && less(get(g_110045, NM(296), SITE(173021)), Value(9.0), 0)) && less(get(g_110045, NM(174), SITE(173022)), Value(0.0), 0))) {
{
(void)({ const bool t265195 = true; set(q2_110046->v, NM(664), Value(t265195), SITE(173023)); t265195; });
(void)({ const Value t265196[] = {TX(5053), Value(0.0), Value((-13.0))}; call(C8_110047, undefined, t265196, uint32_t(3)); });
}
}
if (truthy(get(g_110045, NM(2201), SITE(173024)))) {
(void)({ Value t265201 = q2_110046->v; ({ const bool t265200 = ({ Value t265199 = q2_110046->v; ({ const bool t265198 = ({ const bool t265197 = true; set(q2_110046->v, NM(442), Value(t265197), SITE(173025)); t265197; }); set(t265199, NM(636), Value(t265198), SITE(173026)); t265198; }); }); set(t265201, NM(143), Value(t265200), SITE(173027)); t265200; }); });
}
if (((!truthy(get(q2_110046->v, NM(143), SITE(173028))) && less(get(g_110045, NM(174), SITE(173029)), Value(0.6), 1)) && !truthy(get(g_110045, NM(1135), SITE(173030))))) {
{
(void)({ const bool t265202 = true; set(q2_110046->v, NM(143), Value(t265202), SITE(173031)); t265202; });
(void)({ const Value t265203[] = {TX(1580), Value(0.0), Value((-14.0))}; call(C8_110047, undefined, t265203, uint32_t(3)); });
(void)({ const Value t265204[] = {(less(({ const Value t265205 = self; invoke(t265205, NM(1383), SITE(173032), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), add(Value(1.4), ({ const Value t265206 = self; invoke(t265206, NM(1383), SITE(173033), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110047, undefined, t265204, uint32_t(3)); });
}
}
if (truthy(({ const Value t265210 = ({ const Value t265209 = ({ const Value t265207 = get(q2_110046->v, NM(143), SITE(173034)); !truthy(t265207) ? t265207 : Value(!truthy(get(q2_110046->v, NM(636), SITE(173035)))); }); !truthy(t265209) ? t265209 : Value(({ Value t265208 = get(g_110045, NM(174), SITE(173036)); less(t265208, add(Value(24.0), get(q2_110046->v, NM(550), SITE(173037))), 1); })); }); !truthy(t265210) ? t265210 : Value(!truthy(get(g_110045, NM(1135), SITE(173038)))); }))) {
{
(void)({ const bool t265211 = true; set(q2_110046->v, NM(636), Value(t265211), SITE(173039)); t265211; });
if (less(({ const Value t265212 = self; invoke(t265212, NM(1383), SITE(173040), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t265213 = self; ({ const Value t265214[] = {TX(1589), Value(0.0), Value((-20.0)), made(SHAPE(2574), {Value(0.5), Value(0.3)})}; invoke(t265213, NM(4020), SITE(173041), t265214, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t265215 = !truthy(get(q2_110046->v, NM(442), SITE(173042))); !t265215 ? Value(t265215) : get(g_110045, NM(1135), SITE(173043)); }))) {
{
(void)({ const bool t265216 = true; set(q2_110046->v, NM(442), Value(t265216), SITE(173044)); t265216; });
(void)({ const Value t265217[] = {(less(({ const Value t265218 = self; invoke(t265218, NM(1383), SITE(173045), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), Value(0.0), Value((-12.0))}; call(C8_110047, undefined, t265217, uint32_t(3)); });
(void)({ const Value t265219[] = {TX(1597), Value(0.9), Value((-14.0))}; call(C8_110047, undefined, t265219, uint32_t(3)); });
(void)({ const Value t265220[] = {TX(5029), Value(2.6), Value((-14.0))}; call(C8_110047, undefined, t265220, uint32_t(3)); });
}
}
}
}
for (Walk t265221(({ const Value t265222 = get(self, NM(1508), SITE(173046)); invoke(t265222, NM(112), SITE(173047), nullptr, uint32_t(0)); })); t265221.next();) { Value g_110051 = t265221.now();
if (!truthy(({ const Value t265223 = list5_110038; ({ const Value t265224[] = {g_110051}; invoke(t265223, NM(443), SITE(173048), t265224, uint32_t(1)); }); }))) {
(void)({ const Value t265225 = get(self, NM(1508), SITE(173049)); ({ const Value t265226[] = {g_110051}; invoke(t265225, NM(115), SITE(173050), t265226, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110040 = (equal(state4_110039, TX(530)) || equal(state4_110039, TX(1104)));
if ((busy3_110040 && !truthy(get(self, NM(484), SITE(173051))))) {
(void)({ const Value t265229 = made(SHAPE(2627), {({ Value t265228 = add(get(self, NM(174), SITE(173052)), Value(6.0)); add(t265228, Value((6.0 * num(({ const Value t265227 = self; invoke(t265227, NM(1383), SITE(173053), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(484), t265229, SITE(173054)); t265229; });
}
Value o_110041 = get(self, NM(484), SITE(173055));
if ((((!truthy(o_110041) || !busy3_110040) || ({ Value t265230 = get(self, NM(174), SITE(173056)); less(t265230, get(o_110041, NM(113), SITE(173057)), 0); })) || less(get(o_110041, NM(126), SITE(173058)), Value(3.0), 1))) {
return undefined;
}
({ const Value t265231 = o_110041; const Value t265233 = get(t265231, NM(126), SITE(173059)); const double t265234 = (num(t265233) + 1.0); set(t265231, NM(126), Value(t265234), SITE(173060)); t265234; });
(void)({ const Value t265237 = ({ Value t265236 = add(get(self, NM(174), SITE(173061)), Value(16.0)); add(t265236, Value((30.0 * num(({ const Value t265235 = self; invoke(t265235, NM(1383), SITE(173062), nullptr, uint32_t(0)); }))))); }); set(o_110041, NM(113), t265237, SITE(173063)); t265237; });
double side8_110042 = (less(({ const Value t265238 = self; invoke(t265238, NM(1383), SITE(173064), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110043 = Value(function(w19087, "C7", 3, {Value(side8_110042), self}, 2)); double stay_110044 = (18.0 + (40.0 * num(({ const Value t265239 = self; invoke(t265239, NM(1383), SITE(173065), nullptr, uint32_t(0)); }))));
(void)({ const Value t265240[] = {TX(5053), Value(0.0), Value((-13.0))}; call(C7_110043, undefined, t265240, uint32_t(3)); });
(void)({ const Value t265241[] = {TX(1580), Value(6.6), Value((-14.0))}; call(C7_110043, undefined, t265241, uint32_t(3)); });
(void)({ const Value t265242[] = {TX(1519), Value(8.4), Value((-12.0))}; call(C7_110043, undefined, t265242, uint32_t(3)); });
if (less(({ const Value t265243 = self; invoke(t265243, NM(1383), SITE(173066), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t265244 = self; ({ const Value t265245[] = {TX(1589), Value(14.0), Value((-20.0)), made(SHAPE(2628), {Value(0.5), Value(0.3), TX(3635)})}; invoke(t265244, NM(4020), SITE(173067), t265245, uint32_t(4)); }); });
}
(void)({ const Value t265246[] = {TX(1618), Value(stay_110044), Value((-12.0))}; call(C7_110043, undefined, t265246, uint32_t(3)); });
(void)({ const Value t265247[] = {TX(1597), Value((stay_110044 + 0.9)), Value((-14.0))}; call(C7_110043, undefined, t265247, uint32_t(3)); });
(void)({ const Value t265248[] = {TX(5029), Value((stay_110044 + 2.6)), Value((-14.0))}; call(C7_110043, undefined, t265248, uint32_t(3)); });
return undefined;
}
// fetch 161137
Value w19113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110130 = c[0]; 
Value b_110131 = ({ const Value t265525 = get(self, NM(3245), SITE(173345)); ({ const Value t265526[] = {id_110130}; invoke(t265525, NM(75), SITE(173346), t265526, uint32_t(1)); }); });
if (truthy(b_110131)) {
{
(void)({ const Value t265527 = get(self, NM(3245), SITE(173347)); ({ const Value t265528[] = {id_110130}; invoke(t265527, NM(115), SITE(173348), t265528, uint32_t(1)); }); });
(void)({ const Value t265529 = get(self, NM(3245), SITE(173349)); ({ const Value t265530[] = {id_110130, b_110131}; invoke(t265529, NM(76), SITE(173350), t265530, uint32_t(2)); }); });
return b_110131;
}
}
(void)(b_110131 = ({ const Value t265537 = ({ const Value t265535 = ({ const Value t265533 = ({ const Value t265531[] = {({ const Value t265532[] = {glue({TX(14533), id_110130, TX(14425)}), TX(13943)}; construct(global(NM(3558), SITE(173352)), t265532, uint32_t(2)); })}; call(global(NM(1321), SITE(173351)), undefined, t265531, uint32_t(1)); }); ({ const Value t265534[] = {Value(function(w19114, "", 1, {}, 2))}; invoke(t265533, NM(1332), SITE(173353), t265534, uint32_t(1)); }); }); ({ const Value t265536[] = {Value(function(w19115, "", 0, {}, 2))}; invoke(t265535, NM(2815), SITE(173354), t265536, uint32_t(1)); }); }); ({ const Value t265538[] = {Value(function(w19116, "", 1, {id_110130, self}, 2))}; invoke(t265537, NM(1332), SITE(173355), t265538, uint32_t(1)); }); }));
(void)({ const Value t265539 = get(self, NM(3245), SITE(173356)); ({ const Value t265540[] = {id_110130, b_110131}; invoke(t265539, NM(76), SITE(173357), t265540, uint32_t(2)); }); });
if (less(get(get(self, NM(3245), SITE(173358)), NM(111), SITE(173359)), Value(90.0), 1)) {
(void)({ const Value t265541 = get(self, NM(3245), SITE(173360)); ({ const Value t265542[] = {get(({ const Value t265544 = ({ const Value t265543 = get(self, NM(3245), SITE(173361)); invoke(t265543, NM(112), SITE(173362), nullptr, uint32_t(0)); }); invoke(t265544, NM(113), SITE(173363), nullptr, uint32_t(0)); }), NM(114), SITE(173364))}; invoke(t265541, NM(115), SITE(173365), t265542, uint32_t(1)); }); });
}
return b_110131;
}
// function 162227
Value w19270(const Call& c) { (void)c;     Value c2_110694 = c[0]; 
return get(c2_110694, NM(39), SITE(174923));
}
// blower 163259
Value w19360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111135 = c[0]; 
const Value t268615 = get(self, NM(296), SITE(176048)); needObject(t268615); Value k_111136 = get(t268615, NM(152), SITE(176049)); Value X_111137 = get(t268615, NM(477), SITE(176050)); Value g_111138 = get(get(self, NM(296), SITE(176051)), NM(8), SITE(176052)); Value A3_111139 = ({ Value t268616 = G.ART2_708; element(t268616, get(self, NM(495), SITE(176053))); });
if (equal(get(get(self, NM(2201), SITE(176054)), NM(83), SITE(176055)), TX(558))) {
return undefined;
}
Value l_111140 = ({ Value t268618 = ({ const Value t268617[] = {get(A3_111139, NM(166), SITE(176056))}; call(X_111137, undefined, t268617, uint32_t(1)); }); add(t268618, Value((0.84 * num(k_111136)))); }); double y_111141 = (num(g_111138) - (0.66 * num(k_111136))); double R6_111142 = (0.47 * num(k_111136)); double D11_111143 = (0.42 * num(k_111136)); Value b_111144 = ({ const Value t268619[] = {Value((num(get(self, NM(756), SITE(176057))) * 1.5))}; call(G.clamp26_5397, undefined, t268619, uint32_t(1)); });
(void)({ Value t268620 = add(l_111140, Value((D11_111143 * 0.5))); double t268621 = (0.42 * num(k_111136)); double t268622 = Jmax(2.0, (0.06 * num(k_111136))); f2028(x_111135, t268620, g_111138, Value(t268621), Value(t268622), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t268623 = G.DARK16_5404; set(x_111135, NM(289), t268623, SITE(176058)); t268623; });
(void)({ const double t268624 = Jmax(1.4, (0.05 * num(k_111136))); set(x_111135, NM(290), Value(t268624), SITE(176059)); t268624; });
(void)({ const Value t268625 = x_111135; invoke(t268625, NM(119), SITE(176060), nullptr, uint32_t(0)); });
(void)({ const Value t268626 = x_111135; ({ const Value t268627[] = {add(l_111140, Value((D11_111143 * 0.55))), Value(y_111141)}; invoke(t268626, NM(326), SITE(176061), t268627, uint32_t(2)); }); });
(void)({ const Value t268628 = x_111135; ({ const Value t268629[] = {add(l_111140, Value((0.02 * num(k_111136)))), Value((num(g_111138) - (0.07 * num(k_111136))))}; invoke(t268628, NM(276), SITE(176062), t268629, uint32_t(2)); }); });
(void)({ const Value t268630 = x_111135; ({ const Value t268631[] = {add(l_111140, Value((D11_111143 * 0.55))), Value(y_111141)}; invoke(t268630, NM(326), SITE(176063), t268631, uint32_t(2)); }); });
(void)({ const Value t268632 = x_111135; ({ const Value t268633[] = {add(l_111140, Value((D11_111143 * 1.05))), Value((num(g_111138) - (0.07 * num(k_111136))))}; invoke(t268632, NM(276), SITE(176064), t268633, uint32_t(2)); }); });
(void)({ const Value t268634 = x_111135; invoke(t268634, NM(291), SITE(176065), nullptr, uint32_t(0)); });
(void)({ const Value t268635 = G.INK8_5400; set(x_111135, NM(27), t268635, SITE(176066)); t268635; });
for (Walk t268636(listed({add(l_111140, Value((0.02 * num(k_111136)))), add(l_111140, Value((D11_111143 * 1.05)))})); t268636.next();) { Value q2_111147 = t268636.now();
{
(void)({ const Value t268637 = x_111135; invoke(t268637, NM(119), SITE(176067), nullptr, uint32_t(0)); });
(void)({ const Value t268638 = x_111135; ({ const Value t268639[] = {q2_111147, Value((num(g_111138) - (0.06 * num(k_111136)))), Value((0.055 * num(k_111136))), Value(0.0), Value(G.TAU66_5398)}; invoke(t268638, NM(275), SITE(176068), t268639, uint32_t(5)); }); });
(void)({ const Value t268640 = x_111135; invoke(t268640, NM(204), SITE(176069), nullptr, uint32_t(0)); });
}
}
Value G22_111145 = ({ const Value t268641 = x_111135; ({ const Value t268642[] = {Value(0.0), Value((y_111141 - R6_111142)), Value(0.0), Value((y_111141 + R6_111142))}; invoke(t268641, NM(301), SITE(176070), t268642, uint32_t(4)); }); });
(void)({ const Value t268643 = G22_111145; ({ const Value t268644[] = {Value(0.0), TX(14600)}; invoke(t268643, NM(45), SITE(176071), t268644, uint32_t(2)); }); });
(void)({ const Value t268645 = G22_111145; ({ const Value t268646[] = {Value(0.3), TX(14601)}; invoke(t268645, NM(45), SITE(176072), t268646, uint32_t(2)); }); });
(void)({ const Value t268647 = G22_111145; ({ const Value t268648[] = {Value(1.0), TX(14602)}; invoke(t268647, NM(45), SITE(176073), t268648, uint32_t(2)); }); });
(void)({ const Value t268649 = G22_111145; set(x_111135, NM(27), t268649, SITE(176074)); t268649; });
(void)({ const Value t268650 = G.INK8_5400; set(x_111135, NM(289), t268650, SITE(176075)); t268650; });
(void)({ const double t268651 = 1.0; set(x_111135, NM(290), Value(t268651), SITE(176076)); t268651; });
(void)({ const Value t268652 = x_111135; invoke(t268652, NM(119), SITE(176077), nullptr, uint32_t(0)); });
(void)({ const Value t268653 = x_111135; ({ const Value t268654[] = {l_111140, Value((y_111141 - R6_111142))}; invoke(t268653, NM(326), SITE(176078), t268654, uint32_t(2)); }); });
(void)({ const Value t268655 = x_111135; ({ const Value t268656[] = {add(l_111140, Value(D11_111143)), Value((y_111141 - (R6_111142 * 0.94)))}; invoke(t268655, NM(276), SITE(176079), t268656, uint32_t(2)); }); });
(void)({ const Value t268657 = x_111135; ({ const Value t268658[] = {add(l_111140, Value(D11_111143)), Value(y_111141), Value((0.1 * num(k_111136))), Value((R6_111142 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t268657, NM(324), SITE(176080), t268658, uint32_t(7)); }); });
(void)({ const Value t268659 = x_111135; ({ const Value t268660[] = {l_111140, Value((y_111141 + R6_111142))}; invoke(t268659, NM(276), SITE(176081), t268660, uint32_t(2)); }); });
(void)({ const Value t268661 = x_111135; invoke(t268661, NM(277), SITE(176082), nullptr, uint32_t(0)); });
(void)({ const Value t268662 = x_111135; invoke(t268662, NM(204), SITE(176083), nullptr, uint32_t(0)); });
(void)({ const Value t268663 = x_111135; invoke(t268663, NM(291), SITE(176084), nullptr, uint32_t(0)); });
(void)({ const Value t268664 = TX(356); set(x_111135, NM(27), t268664, SITE(176085)); t268664; });
(void)({ const Value t268665 = x_111135; ({ const Value t268666[] = {add(l_111140, Value((D11_111143 * 0.42))), Value((y_111141 - (R6_111142 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111136)))), Value((R6_111142 * 1.94))}; invoke(t268665, NM(46), SITE(176086), t268666, uint32_t(4)); }); });
(void)({ const Value t268667 = x_111135; invoke(t268667, NM(119), SITE(176087), nullptr, uint32_t(0)); });
(void)({ const Value t268668 = x_111135; ({ const Value t268669[] = {l_111140, Value(y_111141), Value((0.13 * num(k_111136))), Value(R6_111142), Value(0.0), Value(0.0), Value(G.TAU66_5398)}; invoke(t268668, NM(324), SITE(176088), t268669, uint32_t(7)); }); });
(void)({ const Value t268670 = TX(6227); set(x_111135, NM(27), t268670, SITE(176089)); t268670; });
(void)({ const Value t268671 = x_111135; invoke(t268671, NM(204), SITE(176090), nullptr, uint32_t(0)); });
(void)({ const Value t268672 = x_111135; invoke(t268672, NM(291), SITE(176091), nullptr, uint32_t(0)); });
(void)({ const Value t268673 = x_111135; invoke(t268673, NM(35), SITE(176092), nullptr, uint32_t(0)); });
(void)({ const Value t268674 = x_111135; invoke(t268674, NM(119), SITE(176093), nullptr, uint32_t(0)); });
(void)({ const Value t268675 = x_111135; ({ const Value t268676[] = {l_111140, Value(y_111141), Value((0.125 * num(k_111136))), Value((R6_111142 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5398)}; invoke(t268675, NM(324), SITE(176094), t268676, uint32_t(7)); }); });
(void)({ const Value t268677 = x_111135; invoke(t268677, NM(121), SITE(176095), nullptr, uint32_t(0)); });
Value whole3_111146 = ({ const Value t268678[] = {Value(((num(get(self, NM(756), SITE(176096))) - 0.1) / 0.34))}; call(G.clamp26_5397, undefined, t268678, uint32_t(1)); });
(void)({ const Value t268679 = glue({TX(14603), Value((1.0 - num(whole3_111146))), TX(22)}); set(x_111135, NM(289), t268679, SITE(176097)); t268679; });
(void)({ const double t268680 = Jmax(2.0, (0.09 * num(k_111136))); set(x_111135, NM(290), Value(t268680), SITE(176098)); t268680; });
(void)({ const Value t268681 = x_111135; invoke(t268681, NM(119), SITE(176099), nullptr, uint32_t(0)); });
if (less(whole3_111146, Value(1.0), 0)) {
{ double n3_111148 = 0.0;
for (; (n3_111148 < 5.0); (n3_111148 = (n3_111148 + 1.0))) {
{
Value u_111149 = ({ Value t268684 = get(self, NM(1795), SITE(176100)); add(t268684, Value((({ double t268683 = n3_111148; (t268683 * G.TAU66_5398); }) / 5.0))); });
(void)({ const Value t268685 = x_111135; ({ const Value t268686[] = {l_111140, Value(y_111141)}; invoke(t268685, NM(326), SITE(176101), t268686, uint32_t(2)); }); });
(void)({ const Value t268687 = x_111135; ({ const Value t268688[] = {add(l_111140, Value(((std::cos(num(u_111149)) * 0.12) * num(k_111136)))), Value((y_111141 + ((std::sin(num(u_111149)) * R6_111142) * 0.9)))}; invoke(t268687, NM(276), SITE(176102), t268688, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t268689 = x_111135; invoke(t268689, NM(291), SITE(176103), nullptr, uint32_t(0)); });
if (truthy(whole3_111146)) {
{
(void)({ const Value t268690 = glue({TX(14603), Value((0.3 * num(whole3_111146))), TX(22)}); set(x_111135, NM(27), t268690, SITE(176104)); t268690; });
(void)({ const Value t268691 = x_111135; ({ const Value t268692[] = {Value((num(l_111140) - R6_111142)), Value((y_111141 - R6_111142)), Value((2.0 * R6_111142)), Value((2.0 * R6_111142))}; invoke(t268691, NM(46), SITE(176105), t268692, uint32_t(4)); }); });
}
}
(void)({ const Value t268693 = x_111135; invoke(t268693, NM(40), SITE(176106), nullptr, uint32_t(0)); });
(void)({ const Value t268694 = TX(14604); set(x_111135, NM(289), t268694, SITE(176107)); t268694; });
(void)({ const double t268695 = 0.7; set(x_111135, NM(290), Value(t268695), SITE(176108)); t268695; });
(void)({ const Value t268696 = x_111135; invoke(t268696, NM(119), SITE(176109), nullptr, uint32_t(0)); });
for (Walk t268697(listed({Value(0.4), Value(0.72), Value(1.0)})); t268697.next();) { Value q2_111150 = t268697.now();
{
(void)({ const Value t268698 = x_111135; ({ const Value t268699[] = {add(l_111140, Value(((0.13 * num(k_111136)) * num(q2_111150)))), Value(y_111141)}; invoke(t268698, NM(326), SITE(176110), t268699, uint32_t(2)); }); });
(void)({ const Value t268700 = x_111135; ({ const Value t268701[] = {l_111140, Value(y_111141), Value(((0.13 * num(k_111136)) * num(q2_111150))), Value((R6_111142 * num(q2_111150))), Value(0.0), Value(0.0), Value(G.TAU66_5398)}; invoke(t268700, NM(324), SITE(176111), t268701, uint32_t(7)); }); });
}
}
(void)({ const Value t268702 = x_111135; invoke(t268702, NM(291), SITE(176112), nullptr, uint32_t(0)); });
(void)({ const Value t268703 = TX(14605); set(x_111135, NM(289), t268703, SITE(176113)); t268703; });
(void)({ const double t268704 = Jmax(1.1, (0.028 * num(k_111136))); set(x_111135, NM(290), Value(t268704), SITE(176114)); t268704; });
for (Walk t268705(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t268705.next();) { const Value t268706 = listOf(t268705.now()); Value q2_111151 = element(t268706, 0.0); Value L5_111152 = element(t268706, 1.0);
{
double y02_111153 = (y_111141 + (num(q2_111151) * R6_111142)); double T6_111154 = ({ Value t268707 = get(self, NM(4155), SITE(176115)); (num(t268707) * (less(q2_111151, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t268708 = x_111135; invoke(t268708, NM(119), SITE(176116), nullptr, uint32_t(0)); });
(void)({ const Value t268709 = x_111135; ({ const Value t268710[] = {Value((num(l_111140) - (0.1 * num(k_111136)))), Value(y02_111153)}; invoke(t268709, NM(326), SITE(176117), t268710, uint32_t(2)); }); });
{ double n3_111155 = 1.0;
for (; (n3_111155 <= 5.0); (n3_111155 = (n3_111155 + 1.0))) {
{
double f3_111156 = (n3_111155 / 5.0); Value flow2_111157 = ({ const Value t268712[] = {Value((num(b_111144) * 2.4))}; call(G.clamp26_5397, undefined, t268712, uint32_t(1)); });
(void)({ const Value t268713 = x_111135; ({ const Value t268714[] = {Value(({ double t268715 = (num(l_111140) - (0.1 * num(k_111136))); (t268715 - (((num(L5_111152) * num(k_111136)) * f3_111156) * num(flow2_111157))); })), Value(({ double t268718 = (y02_111153 + ({ double t268716 = ((num(L5_111152) * num(k_111136)) * f3_111156); (t268716 * (1.0 - num(flow2_111157))); })); (t268718 + ((((({ double t268717 = std::sin(((T6_111154 - (f3_111156 * 5.0)) + (num(q2_111151) * 4.0))); (t268717 + (0.55 * std::sin(num(add(Value(((T6_111154 * 1.73) - (f3_111156 * 8.0))), q2_111151))))); }) * 0.028) * num(k_111136)) * f3_111156) * num(flow2_111157))); }))}; invoke(t268713, NM(276), SITE(176118), t268714, uint32_t(2)); }); });
}
} }
(void)({ const Value t268719 = x_111135; invoke(t268719, NM(291), SITE(176119), nullptr, uint32_t(0)); });
}
}
if (less(b_111144, Value(0.05), 1)) {
{
(void)({ const Value t268720 = TX(225); set(x_111135, NM(325), t268720, SITE(176120)); t268720; });
Value hair_111158 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t268721 = get(self, NM(1135), SITE(176121)); f420(t268721, 30.0, 1.15, 611.0, Value(function(w19361, "", 3, {b_111144, l_111140, k_111136, Value(y_111141), Value(R6_111142), hair_111158}, 2))); });
(void)({ const Value t268722 = hair_111158; ({ const Value t268723[] = {Value(function(w19362, "", 2, {b_111144, x_111135, k_111136}, 2))}; invoke(t268722, NM(21), SITE(176122), t268723, uint32_t(1)); }); });
(void)({ const Value t268724 = TX(241); set(x_111135, NM(325), t268724, SITE(176123)); t268724; });
}
}
return undefined;
}
// constructor 165907
Value w19609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_112449 = c[0]; 
(void)({ const Value t272037 = tour2_112449; set(self, NM(3843), t272037, SITE(179170)); t272037; });
(void)({ const Value t272038 = construct(G.Wheel_5235, nullptr, uint32_t(0)); set(self, NM(150), t272038, SITE(179171)); t272038; });
(void)({ const Value t272039 = construct(G.Bend_5501, nullptr, uint32_t(0)); set(self, NM(708), t272039, SITE(179172)); t272039; });
(void)({ const Value t272040 = Value(object()); set(self, NM(2525), t272040, SITE(179173)); t272040; });
(void)({ const Value t272041 = Value(object()); set(self, NM(2237), t272041, SITE(179174)); t272041; });
(void)({ const Value t272042 = construct(global(NM(679), SITE(179175)), nullptr, uint32_t(0)); set(self, NM(2908), t272042, SITE(179176)); t272042; });
(void)({ const Value t272043 = null; set(self, NM(1137), t272043, SITE(179177)); t272043; });
(void)({ const Value t272044 = null; set(self, NM(790), t272044, SITE(179178)); t272044; });
(void)({ const Value t272046 = ({ const Value t272045 = null; set(self, NM(653), t272045, SITE(179179)); t272045; }); set(self, NM(1574), t272046, SITE(179180)); t272046; });
(void)({ const double t272047 = 9.0; set(self, NM(117), Value(t272047), SITE(179181)); t272047; });
(void)({ const double t272048 = (-9.0); set(self, NM(61), Value(t272048), SITE(179182)); t272048; });
(void)({ const double t272049 = 0.0; set(self, NM(791), Value(t272049), SITE(179183)); t272049; });
(void)({ const Value t272050 = null; set(self, NM(1305), t272050, SITE(179184)); t272050; });
(void)({ const double t272051 = 0.0; set(self, NM(2254), Value(t272051), SITE(179185)); t272051; });
(void)({ const Value t272052 = made(SHAPE(2708), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1062), t272052, SITE(179186)); t272052; });
(void)({ const Value t272054 = ({ const Value t272053[] = {Value(function(w19610, "", 2, {tour2_112449}, 2))}; construct(G.Heard_5498, t272053, uint32_t(1)); }); set(self, NM(2115), t272054, SITE(179187)); t272054; });
return self;
}
// function 165960
Value w19619(const Call& c) { (void)c;   const Value T6_112463 = c.fn->held_()[0];   
return get(T6_112463, NM(143), SITE(179215));
}
// wear 167370
Value w19738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_112948 = restArgs(c, 0); 
(void)({ Arr* t274230 = array(1); spread(t274230, a2_112948); const Value t274230r = call(G.wear_112, undefined, t274230->a, uint32_t(t274230->n)); keep(t274230); t274230r; });
return undefined;
}
// function 167798
Value w19790(const Call& c) { (void)c;   const Value x_113044 = c.fn->held_()[0];  Value s2_113259 = c[0]; Value q3_113260 = c[1]; 
return add(add(s2_113259, f19786(q3_113260, x_113044)), Value(7.0));
}
// function 168434
Value w19861(const Call& c) { (void)c;   const Value on14_113528 = c.fn->held_()[0]; const Value a2_113527 = c.fn->held_()[1];  Value p_113530 = c[0]; Value i_113531 = c[1]; 
Value s2_113532 = ({ const Value t275873[] = {i_113531}; call(on14_113528, undefined, t275873, uint32_t(1)); });
if (equal(get(p_113530, NM(1158), SITE(183361)), s2_113532)) {
(void)({ const bool t275874 = !truthy(s2_113532); set(p_113530, NM(1158), Value(t275874), SITE(183362)); t275874; });
}
if (!truthy(s2_113532)) {
return undefined;
}
Value t_113533 = ((std::fabs((num(i_113531) - num(a2_113527))) < 0.0001) ? TX(305) : glue({TX(14146), ({ const Value t275875 = Value(((num(i_113531) - num(a2_113527)) * 100.0)); ({ const Value t275876[] = {Value(3.0)}; invoke(t275875, NM(437), SITE(183363), t275876, uint32_t(1)); }); }), TX(14814)}));
if (!equal(get(get(p_113530, NM(105), SITE(183364)), NM(174), SITE(183365)), t_113533)) {
{
(void)({ const Value t275877 = t_113533; set(get(p_113530, NM(105), SITE(183366)), NM(174), t275877, SITE(183367)); t275877; });
(void)({ const Value t275878 = t_113533; set(get(p_113530, NM(22), SITE(183368)), NM(1528), t275878, SITE(183369)); t275878; });
}
}
return undefined;
}
// rgb10 169946
Value w19977(const Call& c) { (void)c;     Value c2_114083 = c[0]; 
Value n3_114084 = ({ const Value t277611[] = {({ const Value t277612 = c2_114083; ({ const Value t277613[] = {Value(1.0)}; invoke(t277612, NM(74), SITE(185026), t277613, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(185025)), undefined, t277611, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114084)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114084)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114084)) & i32(255.0)))});
}
// cued 170063
Value w19996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114136 = c[0]; 
Value W9_114137 = get(self, NM(219), SITE(185247)); Value L5_114138 = get(self, NM(2596), SITE(185248)); Value m3_114139 = get(self, NM(1062), SITE(185249));
if (equal(get(L5_114138, NM(3895), SITE(185250)), null)) {
{
(void)({ const Value t277804 = TX(2396); set(W9_114137, NM(1912), t277804, SITE(185251)); t277804; });
(void)({ const double t277805 = 0.0; set(W9_114137, NM(197), Value(t277805), SITE(185252)); t277805; });
(void)({ const bool t277806 = false; set(W9_114137, NM(2252), Value(t277806), SITE(185253)); t277806; });
return undefined;
}
}
Value c2_114140 = ({ const Value t277807 = L5_114138; const Value t277809 = get(t277807, NM(518), SITE(185254)); const Value t277810 = add(t277809, Value((num(dt_114136) * 1000.0))); set(t277807, NM(518), t277810, SITE(185255)); t277810; });
if (less(c2_114140, get(L5_114138, NM(123), SITE(185256)), 0)) {
{
(void)({ const Value t277811 = TX(2396); set(W9_114137, NM(1912), t277811, SITE(185257)); t277811; });
(void)({ const double t277812 = 0.0; set(W9_114137, NM(197), Value(t277812), SITE(185258)); t277812; });
return undefined;
}
}
if (equal(get(W9_114137, NM(1912), SITE(185259)), TX(2396))) {
{
(void)({ const Value t277813 = TX(644); set(W9_114137, NM(1912), t277813, SITE(185260)); t277813; });
(void)({ const Value t277814 = get(m3_114139, NM(103), SITE(185261)); set(self, NM(123), t277814, SITE(185262)); t277814; });
(void)({ const bool t277815 = false; set(W9_114137, NM(2252), Value(t277815), SITE(185263)); t277815; });
}
}
(void)({ const double t277817 = ({ double t277816 = G.LAMPS8_5634; Jmin(t277816, double(i32(((num(c2_114140) - num(get(L5_114138, NM(123), SITE(185264)))) / 900.0)) | i32(0.0))); }); set(W9_114137, NM(197), Value(t277817), SITE(185265)); t277817; });
if ((!truthy(get(W9_114137, NM(2252), SITE(185266))) && (({ Value t277818 = get(m3_114139, NM(103), SITE(185267)); (num(t277818) - num(get(self, NM(123), SITE(185268)))); }) > 0.4))) {
(void)({ const bool t277819 = true; set(W9_114137, NM(2252), Value(t277819), SITE(185269)); t277819; });
}
if (less(c2_114140, get(L5_114138, NM(3895), SITE(185270)), 3)) {
{
(void)({ const Value t277820 = TX(2896); set(W9_114137, NM(1912), t277820, SITE(185271)); t277820; });
(void)({ const double t277821 = 0.0; set(W9_114137, NM(197), Value(t277821), SITE(185272)); t277821; });
(void)({ const double t277822 = ((num(c2_114140) - num(get(L5_114138, NM(3895), SITE(185273)))) / 1000.0); set(W9_114137, NM(174), Value(t277822), SITE(185274)); t277822; });
(void)({ const bool t277823 = true; set(self, NM(1127), Value(t277823), SITE(185275)); t277823; });
}
}
return undefined;
}
// then 171401
Value w20154(const Call& c) { (void)c;     Value x_114389 = c[0]; Value k_114390 = c[1]; 
return (equal(k_114390, TX(2896)) ? listed({listed({TX(3491), TX(15404), TX(3247)}), listed({TX(2), TX(15405)})}) : listed({listed({TX(3491), TX(15406), TX(3247)})}));
}
// none 171469
Value w20181(const Call& c) { (void)c;      
return TX(15484);
}
// only 171527
Value w20197(const Call& c) { (void)c;     Value x_114431 = c[0]; 
return Value(equal(get(get(x_114431, NM(116), SITE(185994)), NM(142), SITE(185995)), TX(3237)));
}
// tease 171682
Value w20231(const Call& c) { (void)c;      
return TX(15686);
}
// none 171703
Value w20237(const Call& c) { Globals& G = *now_; (void)c;     Value x_114480 = c[0]; Value D11_114481 = c[1]; 
Value was_114482 = ({ const Value t278426[] = {x_114480}; call(G.moved_5664, undefined, t278426, uint32_t(1)); });
if (!truthy(get(get(get(x_114480, NM(103), SITE(186082)), NM(2196), SITE(186083)), NM(101), SITE(186084)))) {
(void)({ const Value t278427 = TX(3238); set(get(get(x_114480, NM(103), SITE(186085)), NM(2196), SITE(186086)), NM(101), t278427, SITE(186087)); t278427; });
}
if (!truthy(was_114482)) {
(void)({ const Value t278428 = D11_114481; ({ const Value t278429[] = {get(x_114480, NM(103), SITE(186088))}; invoke(t278428, NM(2728), SITE(186089), t278429, uint32_t(1)); }); });
}
return (truthy(was_114482) ? TX(15730) : glue({TX(15731), G.FOOT4_5659, TX(15732)}));
}
// The 172487
Value w20345(const Call& c) { Globals& G = *now_; (void)c;     Value i_114614 = c[0]; Value lent2_114615 = c[1]; 
return ({ const Value t278540 = ({ const bool t278538 = !truthy(lent2_114615); !t278538 ? Value(t278538) : ({ const Value t278537[] = {i_114614}; call(G.given_5723, undefined, t278537, uint32_t(1)); }); }); truthy(t278540) ? t278540 : add(TX(3208), ({ const Value t278539[] = {i_114614}; call(G.carName_5722, undefined, t278539, uint32_t(1)); })); });
}
// flat10 172742
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114713 = c[0]; Value e_114714 = c[1]; Value t278718 = c[2]; if (t278718.undef()) t278718 = Value(2.0); Value dist_114715 = t278718; 
return ({ const bool t278723 = (equal(dist_114715, Value(2.0)) && !truthy(({ Value t278720; t278720 = ({ const Value t278721 = get(s2_114713, NM(2196), SITE(186385)); if (t278721.none()) goto L278719; get(t278721, NM(49), SITE(186386)); }); L278719: t278720; }))); !t278723 ? Value(t278723) : ({ const Value t278722[] = {e_114714}; call(G.atHome_5809, undefined, t278722, uint32_t(1)); }); });
}
// toRace 172774
Value w20421(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114759 = c[0]; Value c2_114760 = c[1]; 
Value q2_114761 = ({ const Value t278800[] = {c2_114760}; call(G.expected_5813, undefined, t278800, uint32_t(1)); }); Value l_114762 = f5768(s2_114759, c2_114760, q2_114761, ({ const Value t278801[] = {c2_114760, q2_114761}; call(G.trapOf_5803, undefined, t278801, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_114762, SITE(186444))) ? glue({TX(15924), ({ const Value t278804 = ({ const Value t278802 = l_114762; ({ const Value t278803[] = {Value(function(w20422, "", 1, {}, 2))}; invoke(t278802, NM(16), SITE(186442), t278803, uint32_t(1)); }); }); ({ const Value t278805[] = {TX(2834)}; invoke(t278804, NM(17), SITE(186443), t278805, uint32_t(1)); }); }), TX(2883)}) : TX(15925));
}
// function 173140
Value w20474(const Call& c) { (void)c;     Value q2_114846 = c[0]; 
return Value(less(get(q2_114846, NM(8), SITE(186561)), Value(2000.0), 0));
}
// function 173509
Value w20604(const Call& c) { (void)c;   const Value l_114985 = c.fn->held_()[0];  Value x_114994 = c[0]; 
return Value(!equal(x_114994, l_114985));
}
// price 174253
Value w20685(const Call& c) { (void)c;      
return Value(400.0);
}
// function 174274
Value w20702(const Call& c) { (void)c;   const Value s2_115266 = c.fn->held_()[0];  Value v_115267 = c[0]; 
return Value(less(v_115267, Value((1500.0 + (num(get(s2_115266, NM(91), SITE(187661))) * 90.0))), 2));
}
// carOf2 174318
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115283 = c[0]; 
Value e_115284 = get(s2_115283, NM(2239), SITE(187694));
return (equal(get(e_115284, NM(2236), SITE(187698)), TX(3613)) ? get(s2_115283, NM(2087), SITE(187695)) : ({ const Value t280446 = get(e_115284, NM(1119), SITE(187696)); truthy(t280446) ? t280446 : ({ const Value t280445[] = {s2_115283, get(e_115284, NM(2236), SITE(187697))}; call(G.own8_5820, undefined, t280445, uint32_t(2)); }); }));
}
// function 174418
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     const Value t280490 = listOf(c[0]); Value k_115303 = element(t280490, 0.0); Value v_115304 = element(t280490, 1.0); 
return glue({k_115303, TX(67), ({ const Value t280491[] = {v_115304}; call(G.money_5705, undefined, t280491, uint32_t(1)); })});
}
// road 175496
Value w20799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115486 = c[0]; Value id_115487 = c[1]; 
Value cars6_115488 = ({ const Value t281173 = get(s2_115486, NM(1508), SITE(188485)); ({ const Value t281174[] = {Value(function(w20800, "", 1, {}, 2))}; invoke(t281173, NM(70), SITE(188486), t281174, uint32_t(1)); }); }); Value c2_115489 = ({ const Value t281182 = ({ const Value t281181 = ({ const Value t281175 = cars6_115488; ({ const Value t281176[] = {Value(function(w20801, "", 1, {id_115487}, 2))}; invoke(t281175, NM(208), SITE(188487), t281176, uint32_t(1)); }); }); truthy(t281181) ? t281181 : element(({ const Value t281179 = ({ const Value t281177 = cars6_115488; ({ const Value t281178[] = {Value(function(w20802, "", 1, {s2_115486}, 2))}; invoke(t281177, NM(70), SITE(188488), t281178, uint32_t(1)); }); }); ({ const Value t281180[] = {Value(function(w20803, "", 2, {}, 2))}; invoke(t281179, NM(78), SITE(188489), t281180, uint32_t(1)); }); }), 0.0); }); truthy(t281182) ? t281182 : element(cars6_115488, 0.0); }); Value g_115490 = Value(array()); Value no_115491 = (truthy(get(s2_115486, NM(2172), SITE(188490))) ? TX(2) : TX(3198)); Value stand9_115492 = (!truthy(c2_115489) ? TX(16445) : (({ Value t281185 = get(c2_115489, NM(143), SITE(188492)); less(t281185, ({ const Value t281184[] = {s2_115486}; call(G.stamp2_5819, undefined, t281184, uint32_t(1)); }), 1); }) ? TX(3139) : (truthy(get(c2_115489, NM(2132), SITE(188491))) ? TX(3286) : (truthy(({ const Value t281183[] = {s2_115486, c2_115489}; call(G.ready6_5817, undefined, t281183, uint32_t(2)); })) ? TX(2) : TX(3218)))));
for (Walk t281186(get(s2_115486, NM(695), SITE(188493))); t281186.next();) { Value j_115501 = t281186.now();
{
Value bulky_115502 = ({ const Value t281192 = ({ const Value t281189 = ({ const bool t281187 = equal(get(j_115501, NM(152), SITE(188494)), TX(2687)); !t281187 ? Value(t281187) : c2_115489; }); !truthy(t281189) ? t281189 : Value(equal(get(({ Value t281188 = G.CARS6_5716; element(t281188, get(c2_115489, NM(495), SITE(188495))); }), NM(83), SITE(188496)), TX(772))); }); !truthy(t281192) ? t281192 : ({ const Value t281190 = G.LOADS3_5860; ({ const Value t281191[] = {get(j_115501, NM(478), SITE(188497))}; invoke(t281190, NM(443), SITE(188498), t281191, uint32_t(1)); }); }); });
(void)({ const Value t281193 = g_115490; ({ const Value t281194[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(2864), {({ const Value t281195[] = {j_115501}; call(G.jobName_5866, undefined, t281195, uint32_t(1)); }), (equal(get(j_115501, NM(152), SITE(188500)), TX(2743)) ? Value(0.0) : ({ Value t281197; t281197 = ({ const Value t281198 = c2_115489; if (t281198.none()) goto L281196; get(t281198, NM(80), SITE(188499)); }); L281196: t281197; })), get(j_115501, NM(80), SITE(188501)), get(j_115501, NM(1075), SITE(188502)), Value(1.0), Value(false), glue({({ const Value t281199[] = {get(j_115501, NM(2296), SITE(188503))}; call(G.kms_5960, undefined, t281199, uint32_t(1)); }), TX(16446), ({ const Value t281200[] = {get(j_115501, NM(1620), SITE(188504))}; call(G.kms_5960, undefined, t281200, uint32_t(1)); }), TX(16447), (equal(get(j_115501, NM(152), SITE(188507)), TX(2743)) ? glue({TX(16448), ({ const Value t281201[] = {get(get(j_115501, NM(1137), SITE(188505)), NM(2270), SITE(188506))}; call(G.money_5705, undefined, t281201, uint32_t(1)); }), TX(16449)}) : TX(16450))}), ({ const Value t281203 = no_115491; truthy(t281203) ? t281203 : (equal(get(j_115501, NM(152), SITE(188508)), TX(2743)) ? TX(2) : ({ const Value t281202 = stand9_115492; truthy(t281202) ? t281202 : (truthy(bulky_115502) ? TX(16451) : TX(2)); })); })})})})}; invoke(t281193, NM(2), SITE(188509), t281194, uint32_t(1)); }); });
}
}
Value doit_115493 = ({ const Value t281206 = ({ const Value t281204 = g_115490; ({ const Value t281205[] = {Value(function(w20804, "", 1, {}, 2))}; invoke(t281204, NM(16), SITE(188510), t281205, uint32_t(1)); }); }); ({ const Value t281207[] = {Value(function(w20805, "", 1, {}, 2))}; invoke(t281206, NM(208), SITE(188511), t281207, uint32_t(1)); }); });
if (truthy(doit_115493)) {
(void)({ const bool t281208 = true; set(doit_115493, NM(2175), Value(t281208), SITE(188512)); t281208; });
}
Value look7_115494 = (truthy(c2_115489) ? ({ const Value t281209 = get(c2_115489, NM(2131), SITE(188513)); ({ const Value t281210[] = {Value(function(w20806, "", 1, {}, 2))}; invoke(t281209, NM(70), SITE(188514), t281210, uint32_t(1)); }); }) : Value(array())); Value how_115495 = ({ const Value t281215 = ({ Arr* t281211 = array(1); spread(t281211, ({ const Value t281212[] = {({ const Value t281213 = look7_115494; ({ const Value t281214[] = {Value(function(w20807, "", 1, {}, 2))}; invoke(t281213, NM(206), SITE(188515), t281214, uint32_t(1)); }); })}; construct(global(NM(306), SITE(188516)), t281212, uint32_t(1)); })); Value{t281211}; }); ({ const Value t281216[] = {Value(function(w20808, "", 1, {}, 2))}; invoke(t281215, NM(16), SITE(188517), t281216, uint32_t(1)); }); });
if (truthy(lengthOf(look7_115494, SITE(188518)))) {
(void)({ const Value t281217 = g_115490; ({ const Value t281218[] = {made(SHAPE(848), {TX(16452), ({ Value t281225 = ({ const Value t281221 = ({ const Value t281219 = look7_115494; ({ const Value t281220[] = {Value(function(w20810, "", 1, {s2_115486, c2_115489}, 2))}; invoke(t281219, NM(16), SITE(188519), t281220, uint32_t(1)); }); }); ({ const Value t281222[] = {TX(67)}; invoke(t281221, NM(17), SITE(188520), t281222, uint32_t(1)); }); }); add(t281225, (truthy(lengthOf(how_115495, SITE(188522))) ? glue({TX(16453), ({ const Value t281223 = how_115495; ({ const Value t281224[] = {TX(2834)}; invoke(t281223, NM(17), SITE(188521), t281224, uint32_t(1)); }); }), TX(2883)}) : TX(2))); }), Value(array())})}; invoke(t281217, NM(2), SITE(188523), t281218, uint32_t(1)); }); });
}
if (truthy(({ const Value t281226 = c2_115489; !truthy(t281226) ? t281226 : Value(less(get(c2_115489, NM(1620), SITE(188524)), Value(800.0), 0)); }))) {
(void)({ const Value t281227 = g_115490; ({ const Value t281228[] = {made(SHAPE(848), {TX(16454), glue({({ const Value t281229[] = {Value((800.0 - num(get(c2_115489, NM(1620), SITE(188525)))))}; call(G.kms_5960, undefined, t281229, uint32_t(1)); }), TX(16455), ({ const Value t281230[] = {get(c2_115489, NM(495), SITE(188526)), TX(16456), TX(16457)}; call(G.by2_5733, undefined, t281230, uint32_t(3)); }), TX(16458)}), Value(array())})}; invoke(t281227, NM(2), SITE(188527), t281228, uint32_t(1)); }); });
}
(void)({ const Value t281231 = g_115490; ({ const Value t281232[] = {made(SHAPE(845), {TX(2), ({ Arr* t281233 = array(2); t281233->push(made(SHAPE(2865), {(truthy(doit_115493) ? TX(16459) : TX(5293)), ({ Value t281235; t281235 = ({ const Value t281236 = c2_115489; if (t281236.none()) goto L281234; get(t281236, NM(80), SITE(188528)); }); L281234: t281235; }), Value(!truthy(doit_115493)), Value(1.0), (truthy(({ const Value t281240 = c2_115489; !truthy(t281240) ? t281240 : Value(!truthy(stand9_115492)); })) ? glue({TX(16460), Value(G.STAND3_5856), TX(16461), ({ const Value t281237[] = {Value(250.0)}; call(G.kms_5960, undefined, t281237, uint32_t(1)); }), TX(16462), ({ const Value t281238[] = {({ const Value t281239[] = {s2_115486, c2_115489, Value(250.0), G.here_5877}; call(G.fuelBill_5859, undefined, t281239, uint32_t(4)); })}; call(G.money_5705, undefined, t281238, uint32_t(1)); }), TX(16463)}) : TX(2)), ({ const Value t281241 = no_115491; truthy(t281241) ? t281241 : stand9_115492; })})); spread(t281233, ({ const Value t281244 = ({ const Value t281242 = cars6_115488; ({ const Value t281243[] = {Value(function(w20811, "", 1, {c2_115489}, 2))}; invoke(t281242, NM(70), SITE(188529), t281243, uint32_t(1)); }); }); ({ const Value t281245[] = {Value(function(w20812, "", 1, {}, 2))}; invoke(t281244, NM(16), SITE(188530), t281245, uint32_t(1)); }); })); Value{t281233}; })})}; invoke(t281231, NM(2), SITE(188531), t281232, uint32_t(1)); }); });
return made(SHAPE(2866), {TX(3061), ({ Value t281247; t281247 = ({ const Value t281248 = c2_115489; if (t281248.none()) goto L281246; get(t281248, NM(495), SITE(188532)); }); L281246: t281247; }), (truthy(c2_115489) ? ({ const Value t281249[] = {c2_115489}; call(G.coatOf2_5795, undefined, t281249, uint32_t(1)); }) : Value(0.0)), (truthy(c2_115489) ? made(SHAPE(119), {({ const Value t281250 = get(c2_115489, NM(2185), SITE(188533)); truthy(t281250) ? t281250 : Value(0.0); })}) : null), TX(3173), (truthy(c2_115489) ? ({ const Value t281251[] = {get(c2_115489, NM(495), SITE(188534))}; call(G.ours2_5725, undefined, t281251, uint32_t(1)); }) : TX(2)), (truthy(c2_115489) ? glue({TX(16464), Value(G.STAND3_5856), TX(2883)}) : TX(16465)), ({ Arr* t281252 = array(2); t281252->push(listed({TX(16466), glue({TX(15901), ({ const Value t281254 = ({ const Value t281253[] = {s2_115486, G.here_5877}; call(G.fuelPrice_5853, undefined, t281253, uint32_t(2)); }); ({ const Value t281255[] = {Value(2.0)}; invoke(t281254, NM(437), SITE(188535), t281255, uint32_t(1)); }); }), TX(16467)})})); spread(t281252, (truthy(c2_115489) ? listed({listed({TX(16468), ({ const Value t281256[] = {({ const Value t281257 = get(c2_115489, NM(2148), SITE(188536)); truthy(t281257) ? t281257 : Value(0.0); })}; call(G.kms_5960, undefined, t281256, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115489, NM(1844), SITE(188537)), NM(12), SITE(188538))))), TX(5111))}), listed({TX(16469), (truthy(get(c2_115489, NM(328), SITE(188540))) ? glue({get(c2_115489, NM(328), SITE(188539)), TX(16470)}) : TX(16471))})}) : Value(array()))); Value{t281252}; }), g_115490, (truthy(c2_115489) ? ({ const Value t281258 = G.ROADDO_5846; ({ const Value t281259[] = {Value(function(w20813, "", 1, {look7_115494}, 2))}; invoke(t281258, NM(16), SITE(188541), t281259, uint32_t(1)); }); }) : Value(array())), listed({TX(3165)})});
}
// scene 175665
Value w20922(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115700 = c[0]; Value id_115701 = c[1]; 
return ({ const Value t282072 = G.TALE_5974; ({ const Value t282073[] = {s2_115700, id_115701}; invoke(t282072, NM(2201), SITE(189363), t282073, uint32_t(2)); }); });
}
// function 176695
Value w21048(const Call& c) { (void)c;   const Value c2_115986 = c.fn->held_()[0];  Value p_115992 = c[0]; 
double f3_115993 = std::fabs(std::sin((num(get(c2_115986, NM(174), SITE(190435))) * 31.0)));
(void)({ const Value t282900 = p_115992; ({ const Value t282901[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_115993) + 0.003)), TX(4347), Value(0.0)}; invoke(t282900, NM(549), SITE(190436), t282901, uint32_t(6)); }); });
(void)({ const Value t282902 = p_115992; ({ const Value t282903[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_115993) + 0.003)), TX(4347), Value(0.0)}; invoke(t282902, NM(549), SITE(190437), t282903, uint32_t(6)); }); });
(void)({ const Value t282904 = p_115992; ({ const Value t282905[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16767), Value(0.0)}; invoke(t282904, NM(61), SITE(190438), t282905, uint32_t(6)); }); });
return undefined;
}
// function 177111
Value w21088(const Call& c) { (void)c;   const Value c2_116142 = c.fn->held_()[0];  Value p_116143 = c[0]; 
(void)({ const Value t283319 = p_116143; ({ const Value t283320[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116142, NM(174), SITE(190814))), 2.4) < 1.8) ? TX(12224) : TX(12225)), Value(0.0)}; invoke(t283319, NM(171), SITE(190815), t283320, uint32_t(5)); }); });
double u_116144 = Jmod(num(get(c2_116142, NM(174), SITE(190816))), 21.0);
if ((u_116144 < 5.0)) {
{
(void)({ const Value t283321 = p_116143; ({ const Value t283322[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16793), Value(0.0)}; invoke(t283321, NM(61), SITE(190817), t283322, uint32_t(6)); }); });
}
}
if ((u_116144 < 9.0)) {
{ double n3_116145 = 0.0;
for (; (n3_116145 < 3.0); (n3_116145 = (n3_116145 + 1.0))) {
{
Value f3_116146 = ({ Value t283324 = get(c2_116142, NM(174), SITE(190818)); f417(t283324, 0.4, n3_116145, Value(3.0), undefined); });
(void)({ const Value t283325 = p_116143; ({ const Value t283326[] = {Value((0.14 + (0.02 * std::sin(({ double t283327 = (num(get(c2_116142, NM(174), SITE(190819))) * 2.0); (t283327 + n3_116145); }))))), Value((0.16 + (num(f3_116146) * 0.32))), Value((0.03 + (num(f3_116146) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116146))))}; invoke(t283325, NM(524), SITE(190820), t283326, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// LOW 177302
Value w21136(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_6058);
}
// at 178277
Value w21265(const Call& c) { (void)c;   const Value a2_116542 = c.fn->held_()[0]; const Value more8_116543 = c.fn->held_()[1];  Value t_116547 = c[0]; 
Value q2_116548 = ({ const Value t284286 = a2_116542; ({ const Value t284287[] = {t_116547}; invoke(t284286, NM(81), SITE(191558), t284287, uint32_t(1)); }); });
for (Walk t284288(({ const Value t284289 = get(q2_116548, NM(2412), SITE(191559)); truthy(t284289) ? t284289 : Value(array()); })); t284288.next();) { Value m3_116549 = t284288.now();
{
if (equal(get(m3_116549, NM(425), SITE(191560)), TX(3159))) {
(void)({ const Value t284290 = TX(3158); set(m3_116549, NM(425), t284290, SITE(191561)); t284290; });
}
if (equal(get(m3_116549, NM(425), SITE(191562)), TX(1399))) {
(void)({ const Value t284291 = TX(3635); set(m3_116549, NM(425), t284291, SITE(191563)); t284291; });
}
}
}
return ({ Obj* t284292 = object(2); copyInto(t284292, q2_116548); copyInto(t284292, more8_116543); Value{t284292}; });
}
// at 178459
Value w21308(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116642 = c.fn->held_()[0]; const Value P15_116641 = c.fn->held_()[1];  Value t_116644 = c[0]; 
return made(SHAPE(2940), {({ const Value t284535[] = {({ const Value t284536 = w_116642; ({ const Value t284537[] = {t_116644}; invoke(t284536, NM(81), SITE(191726), t284537, uint32_t(1)); }); }), t_116644}; call(G.rings2_6111, undefined, t284535, uint32_t(2)); }), (less(t_116644, Value(5.8), 0) ? listed({Value(function(w21309, "", 1, {P15_116641, t_116644}, 2))}) : Value(array()))});
}
// LIVE 178549
Value w21357(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6132;
}
// function 178611
Value w21380(const Call& c) { (void)c;   const Value d_116691 = c.fn->held_()[0];  Value q2_116698 = c[0]; 
return Value((num(q2_116698) * (0.2 + (0.8 * num(d_116691)))));
}
// function 178959
Value w21388(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116719 = c[0]; 
if (!truthy(get(get(c2_116719, NM(103), SITE(191903)), NM(2458), SITE(191904)))) {
return undefined;
}
{ Box* n3_116720 = box(Value(0.0));
for (bool t284762 = false;; t284762 = true) { if (t284762) { n3_116720 = box(n3_116720->v); (n3_116720->v = Value((num(n3_116720->v) + 1.0)));
 } if (!less(n3_116720->v, Value(3.0), 0)) break;
{
Value u_116721 = ({ const Value t284763[] = {Value(({ double t284764 = (num(get(get(c2_116719, NM(103), SITE(191905)), NM(2458), SITE(191906))) * 1.6); (t284764 - (num(n3_116720->v) * 0.3)); }))}; call(G.clamp47_6118, undefined, t284763, uint32_t(1)); }); double a2_116722 = ({ double t284765 = (num(element(get(get(c2_116719, NM(876), SITE(191907)), NM(713), SITE(191908)), 0.0)) - 0.42); (t284765 - (num(n3_116720->v) * 0.42)); });
if (less(u_116721, Value(0.0), 1)) {
(void)({ const Value t284766 = get(c2_116719, NM(124), SITE(191909)); ({ const Value t284767[] = {({ const Value t284768 = c2_116719; ({ const Value t284769[] = {Value(a2_116722)}; invoke(t284768, NM(477), SITE(191910), t284769, uint32_t(1)); }); }), Value(({ Value t284773 = get(get(c2_116719, NM(789), SITE(191911)), NM(481), SITE(191912)); (num(t284773) - ({ double t284772 = ({ double t284771 = (0.62 + (0.3 * num(u_116721))); (t284771 + (0.012 * std::sin(({ double t284770 = (num(get(c2_116719, NM(174), SITE(191913))) * 2.3); (t284770 + (num(n3_116720->v) * 2.0)); })))); }); (t284772 * num(get(get(c2_116719, NM(789), SITE(191914)), NM(152), SITE(191915)))); })); })), Value(function(w21389, "", 1, {u_116721, Value(reinterpret_cast<uint64_t>(n3_116720), 0)}, 2))}; invoke(t284766, NM(81), SITE(191916), t284767, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 178976
Value w21390(const Call& c) { (void)c;     Value c2_116724 = c[0]; 
if (!equal(get(get(c2_116724, NM(876), SITE(191930)), NM(1136), SITE(191931)), TX(3636))) {
return undefined;
}
const Value t284789 = get(c2_116724, NM(789), SITE(191932)); needObject(t284789); Value k_116725 = get(t284789, NM(152), SITE(191933)); Value B14_116726 = get(t284789, NM(481), SITE(191934)); Value w_116727 = get(t284789, NM(4), SITE(191935)); double L5_116728 = (num(w_116727) / num(k_116725)); double S03_116729 = (L5_116728 * 0.1); double T03_116730 = (L5_116728 * 0.56); Value u_116731 = ({ const Value t284790 = get(get(c2_116724, NM(103), SITE(191936)), NM(403), SITE(191937)); truthy(t284790) ? t284790 : Value(0.0); });
if (truthy(u_116731)) {
(void)({ const Value t284791 = get(c2_116724, NM(124), SITE(191938)); ({ const Value t284792[] = {Value(0.0), B14_116726, Value(function(w21391, "", 1, {Value(S03_116729), u_116731, c2_116724}, 2))}; invoke(t284791, NM(81), SITE(191939), t284792, uint32_t(3)); }); });
}
if (({ Value t284793 = get(get(c2_116724, NM(103), SITE(191940)), NM(1867), SITE(191941)); !equal(t284793, ({ 0.0; undefined; })); })) {
(void)({ const Value t284794 = get(c2_116724, NM(124), SITE(191942)); ({ const Value t284795[] = {Value(((T03_116730 + 0.1) * num(k_116725))), Value((num(B14_116726) - (2.4 * num(k_116725)))), Value(function(w21392, "", 1, {c2_116724}, 2))}; invoke(t284794, NM(81), SITE(191943), t284795, uint32_t(3)); }); });
}
return undefined;
}
// function 179696
Value w21462(const Call& c) { (void)c;   const double o_116927 = num(c.fn->held_()[0]); const Value t_116925 = c.fn->held_()[1]; const Value s2_116924 = c.fn->held_()[2];  Value p_116930 = c[0]; 
return ({ const Value t285394 = p_116930; ({ const Value t285395[] = {Value(0.0), Value(0.0), Value(function(w21463, "", 1, {Value(o_116927)}, 2)), Value(({ double t285398 = (0.02 * std::sin((num(t_116925) * 0.8))); (t285398 + ({ double t285397 = (num(({ const Value t285396 = get(s2_116924, NM(2057), SITE(192342)); truthy(t285396) ? t285396 : Value(0.0); })) * 0.2); (t285397 * std::sin((num(t_116925) * 5.0))); })); }))}; invoke(t285394, NM(664), SITE(192343), t285395, uint32_t(4)); }); });
}
// play 180596
Value w21642(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117392 = c.fn->held_()[0];  Value c2_117394 = c[0]; 
return ({ const Value t286721 = (equal(get(d_117392, NM(152), SITE(193215)), TX(2747)) ? G.smells_8359 : (equal(get(d_117392, NM(152), SITE(193214)), TX(4698)) ? G.loses_8361 : G.stops_8356)); ({ const Value t286722[] = {c2_117394, d_117392}; call(t286721, undefined, t286722, uint32_t(2)); }); });
}
// function 182153
Value w21742(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117651 = c[0]; 
Value w_117652 = ({ const Value t287130[] = {TX(3157), get(get(c2_117651, NM(876), SITE(193490)), NM(715), SITE(193491))}; construct(G.Way2_6032, t287130, uint32_t(2)); });
(void)({ const Value t287137 = ({ const Value t287135 = ({ const Value t287133 = ({ const Value t287131 = w_117652; ({ const Value t287132[] = {Value(1.0)}; invoke(t287131, NM(169), SITE(193492), t287132, uint32_t(1)); }); }); ({ const Value t287134[] = {TX(1183), Value(6.4), made(SHAPE(181), {TX(498)})}; invoke(t287133, NM(1131), SITE(193493), t287134, uint32_t(3)); }); }); ({ const Value t287136[] = {TX(1237), Value(1.6)}; invoke(t287135, NM(1131), SITE(193494), t287136, uint32_t(2)); }); }); invoke(t287137, NM(101), SITE(193495), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117652, NM(174), SITE(193496)), listed({listed({Value(1.2), TX(3157), TX(498)})}), Value(array()), Value(function(w21743, "at", 1, {w_117652}, 2))});
}
// at 182382
Value w21809(const Call& c) { (void)c;   const Value w_117854 = c.fn->held_()[0]; const Value SHUT2_117856 = c.fn->held_()[1]; const Value t0_117855 = c.fn->held_()[2]; const Value x_117853 = c.fn->held_()[3];  Value t_117857 = c[0]; 
Value m3_117858 = ({ const Value t287683 = w_117854; ({ const Value t287684[] = {t_117857}; invoke(t287683, NM(81), SITE(193941), t287684, uint32_t(1)); }); }); bool shut3_117859 = less(t_117857, SHUT2_117856, 3);
if ((equal(get(m3_117858, NM(361), SITE(193942)), TX(1234)) && less(t_117857, add(t0_117855, Value(1.0)), 0))) {
(void)({ const Value t287685 = TX(3363); set(m3_117858, NM(84), t287685, SITE(193943)); t287685; });
}
return made(SHAPE(2996), {m3_117858, Value(shut3_117859), listed({Value(function(w21810, "", 1, {x_117853, t_117857, t0_117855, Value(shut3_117859)}, 2))})});
}
// lim7 182499
Value w21851(const Call& c) { (void)c;     Value v_117923 = c[0]; Value a2_117924 = c[1]; Value b_117925 = c[2]; 
return Value(Jmax(num(a2_117924), Jmin(num(b_117925), num(v_117923))));
}
// echoOf 182542
Value w21852(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_117926 = c[0]; 
return (truthy(element(G.ROOMS4_6293, kind3_117926)) ? kind3_117926 : ({ const Value t287788 = element(G.SAME2_6291, kind3_117926); truthy(t287788) ? t287788 : TX(3121); }));
}
// function 183911
Value w22059(const Call& c) { (void)c;   const Value id_118516 = c.fn->held_()[0];  Value q2_118527 = c[0]; 
return Value(({ Value t289995 = get(q2_118527, NM(80), SITE(196192)); equal(t289995, Value(num(id_118516))); }));
}
// function 184094
Value w22087(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118609 = c.fn->held_()[0]; const Value h4_118610 = c.fn->held_()[1]; const Value s2_118611 = c.fn->held_()[2];  Value p2_118612 = c[0]; 
(void)({ const Value t290202 = p2_118612; ({ const Value t290203[] = {Value((num(w_118609) / 2.0)), Value((num(w_118609) * 0.55)), Value(0.4)}; invoke(t290202, NM(239), SITE(196394), t290203, uint32_t(3)); }); });
(void)({ const Value t290204 = p2_118612; ({ const Value t290205[] = {Value(0.0), Value(0.0), w_118609, h4_118610, TX(17342), G.INK15_6334, Value(0.01)}; invoke(t290204, NM(61), SITE(196395), t290205, uint32_t(7)); }); });
(void)({ const Value t290206 = p2_118612; ({ const Value t290207[] = {Value(((num(w_118609) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_118610, TX(17343), Value(0.0)}; invoke(t290206, NM(61), SITE(196396), t290207, uint32_t(6)); }); });
(void)({ const Value t290208 = p2_118612; ({ const Value t290209[] = {Value(0.0), Value((num(h4_118610) - 0.05)), w_118609, Value(0.05), TX(17344), Value(0.0)}; invoke(t290208, NM(61), SITE(196397), t290209, uint32_t(6)); }); });
(void)({ const Value t290210 = p2_118612; ({ const Value t290211[] = {s2_118611, Value((num(w_118609) / 2.0)), Value((num(h4_118610) * 0.32)), Value(0.075), TX(17345), TX(11), Value(600.0)}; invoke(t290210, NM(174), SITE(196398), t290211, uint32_t(7)); }); });
return undefined;
}
// at 184504
Value w22149(const Call& c) { (void)c;   const Value was_118769 = c.fn->held_()[0]; const Value own9_118768 = c.fn->held_()[1];  Value t_118770 = c[0]; 
Value r4_118771 = ({ const Value t290476[] = {t_118770}; call(was_118769, undefined, t290476, uint32_t(1)); });
(void)({ const Value t290480 = ({ const Value t290478 = ({ const Value t290477 = get(r4_118771, NM(2412), SITE(196583)); truthy(t290477) ? t290477 : Value(array()); }); ({ const Value t290479[] = {Value(function(w22150, "", 1, {own9_118768}, 2))}; invoke(t290478, NM(16), SITE(196584), t290479, uint32_t(1)); }); }); set(r4_118771, NM(2412), t290480, SITE(196585)); t290480; });
return r4_118771;
}
// dateOf 184711
Value w22186(const Call& c) { (void)c;     Value q2_118834 = c[0]; 
Value d_118835 = ({ const Value t290783[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t290784 = get(q2_118834, NM(488), SITE(196854)); !t290784.none() ? t290784 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t290785 = get(q2_118834, NM(488), SITE(196855)); !t290785.none() ? t290785 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(768), SITE(196856)), t290783, uint32_t(6)); });
return d_118835;
}
// function 185131
Value w22241(const Call& c) { (void)c;   const double g_119124 = num(c.fn->held_()[0]);  Value v_119125 = c[0]; 
return Value((num(v_119125) * g_119124));
}
// function 186051
Value w22346(const Call& c) { (void)c;   const Value q2_119531 = c.fn->held_()[0]; const Value c2_119534 = c.fn->held_()[1];  Value p2_119556 = c[0]; 
return ({ const Value t292750 = q2_119531; ({ const Value t292751[] = {p2_119556, c2_119534}; invoke(t292750, NM(159), SITE(198329), t292751, uint32_t(2)); }); });
}
// function 186327
Value w22388(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_119749 = num(c.fn->held_()[0]); const double mouth2_119752 = num(c.fn->held_()[1]);  Value p2_119779 = c[0]; 
(void)({ const Value t293203 = p2_119779; ({ const Value t293204[] = {Value(0.002), Value((((h4_119749 / 2.0) - 0.026) + (0.012 * mouth2_119752))), Value(function(w22389, "", 1, {self}, 2)), Value(0.02)}; invoke(t293203, NM(664), SITE(198634), t293204, uint32_t(4)); }); });
return undefined;
}
// cell2 186913
Value w22477(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120063 = c[0]; 
const Value t293930 = listOf(G.CAL_6502); Value x_120064 = element(t293930, 0.0); Value w_120065 = element(t293930, 2.0); double W9_120066 = ((0.92 / 4.0) * num(w_120065)); double H7_120067 = ((1.06 / 5.0) * num(w_120065));
return listed({({ Value t293931 = add(x_120064, Value((0.04 * num(w_120065)))); add(t293931, Value(((Jmod(num(n3_120063), 4.0) + 0.5) * W9_120066))); }), Value(({ double t293934 = ({ Value t293933 = ({ Value t293932 = element(G.CAL_6502, 1.0); add(t293932, Value((1.42 * num(w_120065)))); }); (num(t293933) - (0.32 * num(w_120065))); }); (t293934 - ((double(i32((num(n3_120063) / 4.0)) | i32(0.0)) + 0.5) * H7_120067)); })), Value(W9_120066), Value(H7_120067)});
}
// function 187047
Value w22494(const Call& c) { (void)c;   const Value z_120126 = c.fn->held_()[0]; const Value top3_120131 = c.fn->held_()[1];  Value o2_120137 = c[0]; 
return Value(less(({ Value t294126 = ({ Value t294125 = element(z_120126, o2_120137); add(t294125, element(z_120126, add(o2_120137, Value(1.0)))); }); add(t294126, element(z_120126, add(o2_120137, Value(2.0)))); }), top3_120131, 3));
}
// function 187304
Value w22526(const Call& c) { (void)c;   const Value n3_120320 = c.fn->held_()[0]; const Value t_120317 = c.fn->held_()[1]; const Value rate_120321 = c.fn->held_()[2]; const Value seed2_120327 = c.fn->held_()[3]; const Value way4_120325 = c.fn->held_()[4]; const Value up6_120326 = c.fn->held_()[5]; const Value size2_120322 = c.fn->held_()[6]; const Value col_120323 = c.fn->held_()[7]; const Value al_120324 = c.fn->held_()[8];  Value x_120328 = c[0]; Value k_120329 = c[1]; 
{ double i_120330 = 0.0;
for (; less(Value(i_120330), n3_120320, 0); (i_120330 = (i_120330 + 1.0))) {
{
const Value t294477 = listOf(f418(t_120317, rate_120321, Value(i_120330), seed2_120327)); Value u_120331 = element(t294477, 0.0); Value r4_120332 = element(t294477, 1.0);
(void)({ double t294481 = (({ double t294479 = (num(way4_120325) * num(u_120331)); (t294479 + (0.12 * (num(({ const Value t294478[] = {Value(1.0)}; call(r4_120332, undefined, t294478, uint32_t(1)); })) - 0.5))); }) * num(k_120329)); double t294482 = ((-(num(up6_120326) * num(u_120331))) * num(k_120329)); double t294483 = ((num(size2_120322) * num(add(Value(0.35), u_120331))) * num(k_120329)); double t294484 = ({ double t294480 = (num(al_120324) * Jmin(1.0, (num(u_120331) * 6.0))); (t294480 * (1.0 - num(u_120331))); }); f425(x_120328, Value(t294481), Value(t294482), t294483, col_120323, Value(t294484), Value(i_120330)); });
}
} }
return undefined;
}
// back 187666
Value w22572(const Call& c) { Globals& G = *now_; (void)c;     Value p_120517 = c[0]; 
for (Walk t294992(listed({Value(1.35), Value(3.05)})); t294992.next();) { Value a2_120518 = t294992.now();
(void)({ const Value t294993 = p_120517; ({ const Value t294994[] = {a2_120518, Value(0.0), Value(0.09), Value(1.7), TX(4143)}; invoke(t294993, NM(61), SITE(199713), t294994, uint32_t(5)); }); });
}
(void)({ const Value t294995 = p_120517; ({ const Value t294996[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4041), G.INK21_6516, Value(0.02)}; invoke(t294995, NM(61), SITE(199714), t294996, uint32_t(7)); }); });
(void)({ const Value t294997 = p_120517; ({ const Value t294998[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17908), G.INK21_6516, Value(0.01)}; invoke(t294997, NM(61), SITE(199715), t294998, uint32_t(7)); }); });
for (Walk t294999(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1941), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4532), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17909), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17910), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1941), Value((-0.05))})})); t294999.next();) { const Value t295000 = listOf(t294999.now()); Value a2_120519 = element(t295000, 0.0); Value y_120520 = element(t295000, 1.0); Value w_120521 = element(t295000, 2.0); Value h4_120522 = element(t295000, 3.0); Value c2_120523 = element(t295000, 4.0); Value r4_120524 = element(t295000, 5.0);
(void)({ const Value t295001 = p_120517; ({ const Value t295002[] = {a2_120519, y_120520, Value(function(w22573, "", 1, {w_120521, h4_120522, c2_120523}, 2)), r4_120524}; invoke(t295001, NM(664), SITE(199716), t295002, uint32_t(4)); }); });
}
return undefined;
}
// back 187713
Value w22583(const Call& c) { Globals& G = *now_; (void)c;     Value p_120538 = c[0]; Value w_120539 = c[1]; Value h4_120540 = c[2]; 
(void)({ const Value t295040 = p_120538; ({ const Value t295041[] = {Value((-0.1)), Value(0.0), add(w_120539, Value(0.2)), add(h4_120540, Value(0.1)), TX(17912), Value(0.0)}; invoke(t295040, NM(61), SITE(199731), t295041, uint32_t(6)); }); });
(void)({ const Value t295042 = p_120538; ({ const Value t295043[] = {Value((-0.1)), Value(0.0), add(w_120539, Value(0.2)), Value(0.8), TX(17913), Value(0.0)}; invoke(t295042, NM(61), SITE(199732), t295043, uint32_t(6)); }); });
(void)({ const Value t295044 = p_120538; ({ const Value t295045[] = {Value((-0.1)), Value(0.8), add(w_120539, Value(0.2)), Value(0.03), TX(17914), Value(0.0)}; invoke(t295044, NM(61), SITE(199733), t295045, uint32_t(6)); }); });
{ double a2_120541 = 0.4;
for (; less(Value(a2_120541), w_120539, 0); (void)(a2_120541 = (a2_120541 + 1.2))) {
(void)({ const Value t295047 = p_120538; ({ const Value t295048[] = {listed({listed({Value(a2_120541), Value(0.83)}), listed({Value(a2_120541), h4_120540})}), TX(17915), Value(0.01)}; invoke(t295047, NM(117), SITE(199734), t295048, uint32_t(3)); }); });
} }
(void)({ const Value t295049 = p_120538; ({ const Value t295050[] = {Value(0.5), Value(1.05), Value(function(w22584, "", 1, {}, 2))}; invoke(t295049, NM(664), SITE(199735), t295050, uint32_t(3)); }); });
(void)({ const Value t295051 = p_120538; ({ const Value t295052[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17916), G.INK21_6516, Value(0.01)}; invoke(t295051, NM(61), SITE(199736), t295052, uint32_t(7)); }); });
(void)({ const Value t295053 = p_120538; ({ const Value t295054[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17823), Value(0.014)}; invoke(t295053, NM(117), SITE(199737), t295054, uint32_t(3)); }); });
(void)({ const Value t295055 = p_120538; ({ const Value t295056[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12071), Value(0.008)}; invoke(t295055, NM(117), SITE(199738), t295056, uint32_t(3)); }); });
(void)({ const Value t295057 = p_120538; ({ const Value t295058[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12071), Value(0.008)}; invoke(t295057, NM(117), SITE(199739), t295058, uint32_t(3)); }); });
(void)({ const Value t295059[] = {p_120538, w_120539, TX(17917), Value(0.06)}; call(G.tarmac2_6537, undefined, t295059, uint32_t(4)); });
return undefined;
}
// back 187971
Value w22626(const Call& c) { Globals& G = *now_; (void)c;     Value p_120656 = c[0]; Value w_120657 = c[1]; Value h4_120658 = c[2]; 
return ({ const Value t295327[] = {p_120656, w_120657, h4_120658, made(SHAPE(3096), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6542, undefined, t295327, uint32_t(4)); });
}
// hand7 189037
Value f22773(double q2_121103, double l_121104, double w_121105, Value c2_121106, Value p_121092, Value a2_121093, Value r4_121095, Value b_121094) { Globals& G = *now_; if (missing(c2_121106)) c2_121106 = TX(17890); 
return ({ const Value t296472 = p_121092; ({ const Value t296473[] = {listed({listed({Value((num(a2_121093) - ((num(({ const Value t296474[] = {Value(q2_121103)}; call(G.sin12_6574, undefined, t296474, uint32_t(1)); })) * num(r4_121095)) * 0.1))), Value((num(b_121094) - ((num(({ const Value t296475[] = {Value(q2_121103)}; call(G.cos11_6575, undefined, t296475, uint32_t(1)); })) * num(r4_121095)) * 0.1)))}), listed({add(a2_121093, Value(((num(({ const Value t296476[] = {Value(q2_121103)}; call(G.sin12_6574, undefined, t296476, uint32_t(1)); })) * num(r4_121095)) * l_121104))), add(b_121094, Value(((num(({ const Value t296477[] = {Value(q2_121103)}; call(G.cos11_6575, undefined, t296477, uint32_t(1)); })) * num(r4_121095)) * l_121104)))})}), c2_121106, Value(w_121105)}; invoke(t296472, NM(117), SITE(200387), t296473, uint32_t(3)); }); });
}
// room7 189111
Value w22787(const Call& c) { (void)c;     Value p_121177 = c[0]; Value w_121178 = c[1]; Value h4_121179 = c[2]; Value wall6_121180 = c[3]; Value t296597 = c[4]; if (t296597.undef()) t296597 = Value(object()); Value o_121181 = t296597; 
(void)({ const Value t296598 = p_121177; ({ const Value t296599[] = {Value((-0.1)), Value(0.0), add(w_121178, Value(0.2)), add(h4_121179, Value(0.2)), ({ const Value t296600 = p_121177; ({ const Value t296601[] = {Value(0.0), Value(0.0), Value(0.0), h4_121179, listed({Value(0.0), element(wall6_121180, 1.0)}), listed({Value(1.0), element(wall6_121180, 0.0)})}; invoke(t296600, NM(127), SITE(200442), t296601, uint32_t(6)); }); }), Value(0.0)}; invoke(t296598, NM(61), SITE(200443), t296599, uint32_t(6)); }); });
if (truthy(get(o_121181, NM(184), SITE(200444)))) {
{ double a2_121182 = 0.1;
for (; less(Value(a2_121182), w_121178, 0); (void)(a2_121182 = (a2_121182 + 0.3))) {
(void)({ const Value t296603 = p_121177; ({ const Value t296604[] = {Value(a2_121182), Value(0.0), Value(0.13), add(h4_121179, Value(0.2)), get(o_121181, NM(184), SITE(200445)), Value(0.0)}; invoke(t296603, NM(61), SITE(200446), t296604, uint32_t(6)); }); });
} }
}
(void)({ const Value t296605 = p_121177; ({ const Value t296606[] = {Value((-0.1)), Value(0.0), add(w_121178, Value(0.2)), Value(0.12), ({ const Value t296607 = get(o_121181, NM(151), SITE(200447)); truthy(t296607) ? t296607 : TX(18125); })}; invoke(t296605, NM(61), SITE(200448), t296606, uint32_t(5)); }); });
(void)({ const Value t296608 = p_121177; ({ const Value t296609[] = {Value((-0.1)), Value((-2.0)), add(w_121178, Value(0.2)), Value(2.0), ({ const Value t296610 = p_121177; ({ const Value t296611[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t296612 = get(o_121181, NM(175), SITE(200449)); truthy(t296612) ? t296612 : listed({TX(17475), TX(18129)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t296613 = get(o_121181, NM(175), SITE(200450)); truthy(t296613) ? t296613 : listed({TX(17475), TX(18129)}); }), 1.0)})}; invoke(t296610, NM(127), SITE(200451), t296611, uint32_t(6)); }); }), Value(0.0)}; invoke(t296608, NM(61), SITE(200452), t296609, uint32_t(6)); }); });
{ double i_121183 = 0.0;
for (; (i_121183 < 5.0); (i_121183 = (i_121183 + 1.0))) {
(void)({ const Value t296615 = p_121177; ({ const Value t296616[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_121183 * 0.11)))}), listed({add(w_121178, Value(0.1)), Value(((-0.08) - (i_121183 * 0.11)))})}), TX(18130), Value(0.008)}; invoke(t296615, NM(117), SITE(200453), t296616, uint32_t(3)); }); });
} }
return undefined;
}
// back 189301
Value w22818(const Call& c) { Globals& G = *now_; (void)c;     Value p_121260 = c[0]; Value w_121261 = c[1]; Value h4_121262 = c[2]; 
(void)({ const Value t296853[] = {p_121260, w_121261, h4_121262, listed({TX(18176), TX(18177)}), made(SHAPE(3124), {TX(18129)})}; call(G.room7_6600, undefined, t296853, uint32_t(5)); });
(void)({ const Value t296854[] = {p_121260, Value((-0.1)), add(w_121261, Value(0.2)), Value(1.0), TX(18177), Value(0.2)}; call(G.planks3_6547, undefined, t296854, uint32_t(6)); });
(void)({ const Value t296855 = p_121260; ({ const Value t296856[] = {Value((-0.1)), Value(0.98), add(w_121261, Value(0.2)), Value(0.05), TX(18129)}; invoke(t296855, NM(61), SITE(200587), t296856, uint32_t(5)); }); });
(void)({ const Value t296857 = p_121260; ({ const Value t296858[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t296859 = p_121260; ({ const Value t296860[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18178)}), listed({Value(1.0), TX(18179)})}; invoke(t296859, NM(127), SITE(200588), t296860, uint32_t(6)); }); }), TX(18129), Value(0.0), Value(0.07)}; invoke(t296857, NM(61), SITE(200589), t296858, uint32_t(8)); }); });
for (Walk t296861(listed({Value(1.48), Value(2.62)})); t296861.next();) { Value a2_121263 = t296861.now();
(void)({ const Value t296862 = p_121260; ({ const Value t296863[] = {a2_121263, Value(1.2), Value(0.06), Value(1.1), TX(18129), Value(0.0)}; invoke(t296862, NM(61), SITE(200590), t296863, uint32_t(6)); }); });
}
{ double i_121264 = 0.0;
for (; (i_121264 < 9.0); (i_121264 = (i_121264 + 1.0))) {
(void)({ const Value t296865 = p_121260; ({ const Value t296866[] = {Value((0.6 + (i_121264 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t296867[] = {Value(i_121264)}; call(G.sin12_6574, undefined, t296867, uint32_t(1)); }))))), Value(0.022), TX(4425), Value(0.0)}; invoke(t296865, NM(171), SITE(200591), t296866, uint32_t(5)); }); });
} }
(void)({ const Value t296868 = p_121260; ({ const Value t296869[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18180), Value(0.0)}; invoke(t296868, NM(61), SITE(200592), t296869, uint32_t(6)); }); });
(void)({ const Value t296870[] = {p_121260, Value(0.9), Value(2.3)}; call(G.table9_6597, undefined, t296870, uint32_t(3)); });
(void)({ const Value t296871 = p_121260; ({ const Value t296872[] = {Value(1.2), Value(0.74), Value(function(w22819, "", 1, {}, 2))}; invoke(t296871, NM(664), SITE(200593), t296872, uint32_t(3)); }); });
(void)({ const Value t296873 = p_121260; ({ const Value t296874[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1873)}; invoke(t296873, NM(61), SITE(200594), t296874, uint32_t(5)); }); });
(void)({ const Value t296875 = p_121260; ({ const Value t296876[] = {Value(4.06), Value(1.0), Value(0.03), TX(17368)}; invoke(t296875, NM(171), SITE(200595), t296876, uint32_t(4)); }); });
(void)({ const Value t296877 = p_121260; ({ const Value t296878[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18116)}; invoke(t296877, NM(61), SITE(200596), t296878, uint32_t(5)); }); });
(void)({ const Value t296879 = p_121260; ({ const Value t296880[] = {TX(18181), Value(4.37), Value(1.62), Value(0.1), TX(17725)}; invoke(t296879, NM(174), SITE(200597), t296880, uint32_t(5)); }); });
(void)({ const Value t296881 = p_121260; ({ const Value t296882[] = {TX(18182), Value(4.37), Value(1.5), Value(0.075), TX(4131)}; invoke(t296881, NM(174), SITE(200598), t296882, uint32_t(5)); }); });
return undefined;
}
// back 189618
Value w22879(const Call& c) { Globals& G = *now_; (void)c;     Value p_121391 = c[0]; Value w_121392 = c[1]; Value h4_121393 = c[2]; 
(void)({ const Value t297322[] = {p_121391, w_121392, h4_121393, made(SHAPE(3142), {listed({TX(18266), TX(18267)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6608, undefined, t297322, uint32_t(4)); });
(void)({ const Value t297323[] = {p_121391, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6584, undefined, t297323, uint32_t(5)); });
(void)({ const Value t297324[] = {p_121391, w_121392, Value(0.02), TX(18268), TX(18269), Value(90.0)}; call(G.grass2_6579, undefined, t297324, uint32_t(6)); });
return undefined;
}
// live 190416
Value w23017(const Call& c) { Globals& G = *now_; (void)c;     Value p_121768 = c[0]; Value t_121769 = c[1]; Value q3_121770 = c[2]; 
double y_121771 = (num(get(q3_121770, NM(542), SITE(201253))) / 2.0); Value u_121772 = (equal(get(q3_121770, NM(1128), SITE(201254)), TX(1679)) ? ({ const Value t298379[] = {q3_121770, ({ const Value t298380[] = {q3_121770, t_121769}; call(G.now3_6621, undefined, t298380, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_6620, undefined, t298379, uint32_t(4)); }) : Value(0.0)); Value no_121773 = (equal(get(q3_121770, NM(1128), SITE(201255)), TX(3057)) ? ({ const Value t298381[] = {({ const Value t298382[] = {q3_121770, t_121769}; call(G.now3_6621, undefined, t298382, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6473, undefined, t298381, uint32_t(3)); }) : Value(0.0)); double x_121774 = (0.25 + (0.095 * num(u_121772)));
if (less(u_121772, Value(0.0), 1)) {
{
(void)({ const Value t298383 = get(p_121768, NM(7), SITE(201256)); invoke(t298383, NM(119), SITE(201257), nullptr, uint32_t(0)); });
{ double i_121777 = 0.0;
for (; ({ double t298385 = i_121777; (t298385 <= (40.0 * num(u_121772))); }); (i_121777 = (i_121777 + 1.0))) {
{
double a3_121778 = (0.25 + ((0.095 * i_121777) / 40.0)); double b2_121779 = ({ double t298391 = ((y_121771 - 0.03) + ((i_121777 < 6.0) ? (0.016 * num(({ const Value t298386[] = {Value((i_121777 * 0.55))}; call(G.sin12_6574, undefined, t298386, uint32_t(1)); }))) : ({ double t298390 = ({ double t298389 = (0.0065 * num(({ const Value t298387[] = {Value((i_121777 * 0.95))}; call(G.sin12_6574, undefined, t298387, uint32_t(1)); }))); (t298389 + (0.004 * num(({ const Value t298388[] = {Value((i_121777 * 0.37))}; call(G.sin12_6574, undefined, t298388, uint32_t(1)); })))); }); (t298390 + (((i_121777 > 24.0) && (i_121777 < 28.0)) ? 0.012 : 0.0)); }))); (t298391 - ((0.003 * i_121777) / 40.0)); });
(void)({ const Value t298392 = get(p_121768, NM(7), SITE(201258)); const Value t298393 = element(t298392, (truthy(i_121777) ? TX(257) : TX(258))); ({ const Value t298394[] = {Value(a3_121778), Value(b2_121779)}; call(t298393, t298392, t298394, uint32_t(2)); }); });
}
} }
(void)({ const Value t298395 = TX(18450); set(get(p_121768, NM(7), SITE(201259)), NM(289), t298395, SITE(201260)); t298395; });
(void)({ Value t298399 = get(p_121768, NM(7), SITE(201262)); ({ const Value t298398 = ({ const Value t298396 = p_121768; ({ const Value t298397[] = {Value(0.0022)}; invoke(t298396, NM(4), SITE(201261), t298397, uint32_t(1)); }); }); set(t298399, NM(290), t298398, SITE(201263)); t298398; }); });
(void)({ const Value t298400 = get(p_121768, NM(7), SITE(201264)); invoke(t298400, NM(291), SITE(201265), nullptr, uint32_t(0)); });
}
}
double a2_121775 = ((x_121774 + 0.002) + (0.16 * num(no_121773))); double b_121776 = ({ double t298402 = ((y_121771 - 0.03) - (0.06 * num(no_121773))); (t298402 + (0.006 * num(({ const Value t298401[] = {Value((num(t_121769) * ((less(u_121772, Value(0.0), 1) && less(u_121772, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin12_6574, undefined, t298401, uint32_t(1)); })))); });
(void)f6774(p_121768, TX(5015), Value((a2_121775 + 0.115)), Value((b_121776 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t298403 = object(2); copyInto(t298403, get(G.CUFF_6624, NM(2295), SITE(201266))); t298403->put(NM(370), Value((-1.0))); Value{t298403}; }));
(void)({ const Value t298404 = p_121768; ({ const Value t298405[] = {listed({listed({Value(a2_121775), Value(b_121776)}), listed({Value((a2_121775 + 0.03)), Value((b_121776 + 0.03))}), listed({Value((a2_121775 + 0.075)), Value((b_121776 + 0.085))})}), TX(17823), Value(0.0075)}; invoke(t298404, NM(570), SITE(201267), t298405, uint32_t(3)); }); });
(void)({ const Value t298406 = p_121768; ({ const Value t298407[] = {listed({listed({Value((a2_121775 - 0.0015)), Value((b_121776 - 0.002))}), listed({Value((a2_121775 + 0.008)), Value((b_121776 + 0.003))}), listed({Value((a2_121775 + 0.003)), Value((b_121776 + 0.008))})}), TX(1864), G.INK22_6571, Value(0.0008)}; invoke(t298406, NM(124), SITE(201268), t298407, uint32_t(4)); }); });
return undefined;
}
// function 190750
Value w23089(const Call& c) { Globals& G = *now_; (void)c;     Value p_122004 = c[0]; Value w_122005 = c[1]; Value h4_122006 = c[2]; 
(void)({ const Value t298958 = p_122004; ({ const Value t298959[] = {Value((-0.1)), Value((-0.1)), add(w_122005, Value(0.2)), add(h4_122006, Value(0.2)), TX(4921), Value(0.0)}; invoke(t298958, NM(61), SITE(201526), t298959, uint32_t(6)); }); });
{ double i_122007 = 0.0;
for (; (i_122007 < 7.0); (i_122007 = (i_122007 + 1.0))) {
(void)({ const Value t298961 = p_122004; ({ const Value t298962[] = {listed({listed({Value((0.12 * i_122007)), add(h4_122006, Value(0.1))}), listed({Value(({ double t298964 = ((0.12 * i_122007) - 0.1); (t298964 + (0.06 * num(({ const Value t298963[] = {Value(i_122007), Value(1.0)}; call(G.hash_268, undefined, t298963, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18534), Value(0.006)}; invoke(t298961, NM(117), SITE(201527), t298962, uint32_t(3)); }); });
} }
return undefined;
}
// function 191230
Value w23181(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_122286 = c.fn->held_()[0]; const Value t_122288 = c.fn->held_()[1];  Value p2_122293 = c[0]; 
return ({ const Value t299672 = E2_122286; ({ const Value t299673[] = {p2_122293, t_122288, self}; invoke(t299672, NM(159), SITE(201969), t299673, uint32_t(3)); }); });
}
// line 191371
Value w23197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122333 = c[0]; 
(void)({ const Value t299872 = ({ const Value t299870 = get(self, NM(2322), SITE(202179)); ({ const Value t299871[] = {TX(18628)}; invoke(t299870, NM(2578), SITE(202180), t299871, uint32_t(1)); }); }); ({ const Value t299873[] = {Value(function(w23198, "", 1, {}, 2))}; invoke(t299872, NM(21), SITE(202181), t299873, uint32_t(1)); }); });
Value p_122334 = ({ const Value t299874 = global(NM(5), SITE(202182)); ({ const Value t299875[] = {TX(2592)}; invoke(t299874, NM(41), SITE(202183), t299875, uint32_t(1)); }); });
(void)({ const Value t299877 = glue({TX(5281), (truthy(element(q2_122333, 0.0)) ? (({ Value t299876 = element(q2_122333, 0.0); equal(t299876, get(self, NM(1305), SITE(202184))); }) ? TX(14325) : TX(2)) : (equal(element(q2_122333, 3.0), TX(16046)) ? TX(18629) : TX(18630)))}); set(p_122334, NM(2554), t299877, SITE(202185)); t299877; });
(void)({ const Value t299885 = glue({(truthy(({ const Value t299882 = element(q2_122333, 0.0); !truthy(t299882) ? t299882 : Value(({ Value t299881 = element(q2_122333, 0.0); !equal(t299881, get(self, NM(1305), SITE(202187))); })); })) ? glue({TX(14157), ({ const Value t299878 = self; ({ const Value t299879[] = {({ const Value t299880[] = {element(q2_122333, 0.0)}; call(G.NAME3_6639, undefined, t299880, uint32_t(1)); })}; invoke(t299878, NM(140), SITE(202186), t299879, uint32_t(1)); }); }), TX(6831)}) : TX(2)), ({ const Value t299883 = self; ({ const Value t299884[] = {element(q2_122333, 1.0)}; invoke(t299883, NM(140), SITE(202188), t299884, uint32_t(1)); }); })}); set(p_122334, NM(108), t299885, SITE(202189)); t299885; });
(void)({ const Value t299886 = get(self, NM(2322), SITE(202190)); ({ const Value t299887[] = {p_122334}; invoke(t299886, NM(2553), SITE(202191), t299887, uint32_t(1)); }); });
(void)({ const Value t299888 = element(q2_122333, 0.0); set(self, NM(1305), t299888, SITE(202192)); t299888; });
if (!truthy(get(self, NM(845), SITE(202193)))) {
(void)({ Value t299890; t299890 = ({ const Value t299891 = get(get(self, NM(3849), SITE(202194)), NM(2384), SITE(202195)); if (t299891.none()) goto L299889; ({ const Value t299892[] = {get(self, NM(80), SITE(202196)), element(q2_122333, 0.0), element(q2_122333, 1.0), get(self, NM(76), SITE(202197))}; invoke(t299891, NM(1173), SITE(202198), t299892, uint32_t(4)); }); }); L299889: t299890; });
}
(void)({ const Value t299893 = get(self, NM(1510), SITE(202199)); ({ const Value t299894[] = {element(q2_122333, 0.0), Value((1.0 + (num(lengthOf(element(q2_122333, 1.0), SITE(202200))) * 0.055)))}; invoke(t299893, NM(1173), SITE(202201), t299894, uint32_t(2)); }); });
if (truthy(({ const bool t299895 = !truthy(element(q2_122333, 0.0)); !t299895 ? Value(t299895) : element(q2_122333, 2.0); }))) {
(void)({ const Value t299896 = get(self, NM(1510), SITE(202202)); ({ const Value t299897[] = {element(q2_122333, 2.0)}; invoke(t299896, NM(1833), SITE(202203), t299897, uint32_t(1)); }); });
}
(void)({ Value t299899 = get(self, NM(2322), SITE(202206)); ({ const Value t299898 = get(get(self, NM(2322), SITE(202204)), NM(4448), SITE(202205)); set(t299899, NM(2575), t299898, SITE(202207)); t299898; }); });
return undefined;
}
// function 192154
Value w23347(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122818 = c.fn->held_()[0];  Value p3_122837 = c[0]; 
return ({ const Value t301110[] = {p3_122837, Value(2.3), TX(4727), made(SHAPE(3235), {TX(2385), Value(1.0), Value(0.0), t_122818, made(SHAPE(1040), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6526, undefined, t301110, uint32_t(5)); });
}
// function 192313
Value w23379(const Call& c) { (void)c;   const Value E2_122912 = c.fn->held_()[0]; const Value t_122914 = c.fn->held_()[1];  Value p2_122919 = c[0]; 
return ({ const Value t301295 = E2_122912; ({ const Value t301296[] = {p2_122919, t_122914}; invoke(t301295, NM(159), SITE(203137), t301296, uint32_t(2)); }); });
}
// h3 192329
Value w23390(const Call& c) { Globals& G = *now_; (void)c;     Value s2_122934 = c[0]; 
return ({ const Value t301324 = ({ const Value t301321[] = {({ const Value t301322[] = {Value(toStr(({ const Value t301323 = s2_122934; !t301323.none() ? t301323 : TX(2); })))}; call(G.inUnits_6716, undefined, t301322, uint32_t(1)); })}; call(G.perGal_6717, undefined, t301321, uint32_t(1)); }); ({ const Value t301325[] = {regex(TX(14131), "g"), Value(function(w23391, "", 1, {}, 2))}; invoke(t301324, NM(1654), SITE(203162), t301325, uint32_t(2)); }); });
}
// function 192596
Value w23430(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t301762; t301762 = ({ const Value t301763 = get(self, NM(3849), SITE(203620)); const Value t301764 = get(t301763, NM(4458), SITE(203621)); if (t301764.none()) goto L301761; ({ const Value t301765[] = {Value(false)}; call(t301764, t301763, t301765, uint32_t(1)); }); }); L301761: t301762; });
}
// function 192930
Value w23514(const Call& c) { (void)c;     Value g_123176 = c[0]; 
return Value(equal(get(g_123176, NM(107), SITE(204387)), TX(16352)));
}
// function 193048
Value w23578(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_123316 = c[0]; 
return glue({TX(19108), Value((num(({ const Value t302829 = get(self, NM(4462), SITE(204782)); ({ const Value t302830[] = {f3_123316}; invoke(t302829, NM(2), SITE(204783), t302830, uint32_t(1)); }); })) - 1.0)), TX(19109)});
}
// function 193089
Value w23599(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_123356 = c.fn->held_()[0];  Value c2_123359 = c[0]; 
bool sure3_123360 = ({ Value t303053 = get(self, NM(596), SITE(204991)); equal(t303053, ({ const Value t303051 = global(NM(2603), SITE(204992)); ({ const Value t303052[] = {get(c2_123359, NM(1131), SITE(204993))}; invoke(t303051, NM(2604), SITE(204994), t303052, uint32_t(1)); }); })); });
return glue({TX(18980), Value((num(({ const Value t303054 = get(self, NM(100), SITE(204995)); ({ const Value t303055[] = {c2_123359}; invoke(t303054, NM(2), SITE(204996), t303055, uint32_t(1)); }); })) - 1.0)), TX(5153), (sure3_123360 ? TX(15033) : TX(2)), TX(67), (equal(get(c2_123359, NM(442), SITE(204997)), TX(16016)) ? TX(5281) : TX(2)), TX(14225), (truthy(get(c2_123359, NM(442), SITE(204998))) ? TX(2956) : TX(2)), TX(5141), ({ const Value t303056[] = {made(SHAPE(1199), {get(g_123356, NM(1388), SITE(204999)), get(c2_123359, NM(1223), SITE(205000))})}; call(G.pic3_6711, undefined, t303056, uint32_t(1)); }), TX(14157), (sure3_123360 ? TX(19147) : ({ const Value t303057[] = {get(c2_123359, NM(2168), SITE(205001))}; call(G.h3_6718, undefined, t303057, uint32_t(1)); })), TX(17590), (truthy(get(c2_123359, NM(442), SITE(205003))) ? ({ const Value t303058[] = {get(c2_123359, NM(442), SITE(205002))}; call(G.h3_6718, undefined, t303058, uint32_t(1)); }) : ({ const Value t303059[] = {c2_123359}; call(G.sum4_6721, undefined, t303059, uint32_t(1)); })), TX(18974)});
}
// built2 193191
Value w23622(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303163 = ({ const Value t303162 = ({ Value t303158; t303158 = ({ const Value t303161 = ({ const Value t303159 = G.store4_5144; ({ const Value t303160[] = {TX(5098), null}; invoke(t303159, NM(75), SITE(205075), t303160, uint32_t(2)); }); }); if (t303161.none()) goto L303157; get(t303161, NM(1508), SITE(205076)); }); L303157: t303158; }); truthy(t303162) ? t303162 : Value(array()); }); ({ const Value t303164[] = {Value(function(w23623, "", 1, {}, 2))}; invoke(t303163, NM(70), SITE(205077), t303164, uint32_t(1)); }); });
}
// function 193906
Value w23680(const Call& c) { (void)c;      
return f6832(true, Value(true));
}
// rolling 195438
Value w23994(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305365 = ({ const Value t305364 = get(G.S43_6759, NM(2546), SITE(207105)); !truthy(t305364) ? t305364 : Value((equal(get(G.S43_6759, NM(603), SITE(207106)), TX(3061)) || equal(get(G.S43_6759, NM(603), SITE(207107)), TX(52)))); }); !truthy(t305365) ? t305365 : Value((std::fabs(num(get(get(G.host4_6740, NM(219), SITE(207108)), NM(1991), SITE(207109)))) > 3.0)); });
}
// aid 195967
Value w24044(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123936 = c[0]; 
return ({ const Value t305781[] = {a2_123936}; call(G.helped_6816, undefined, t305781, uint32_t(1)); });
}
// nextCourse 196307
Value w24107(const Call& c) { Globals& G = *now_; (void)c;     Value id_124000 = c[0]; 
Value i_124001 = ({ const Value t305992 = G.COURSES_5280; ({ const Value t305993[] = {Value(function(w24108, "", 1, {id_124000}, 2))}; invoke(t305992, NM(711), SITE(207657), t305993, uint32_t(1)); }); }); Value l_124002 = ({ const Value t305994 = G.COURSES_5280; ({ const Value t305995[] = {Value(function(w24109, "", 1, {i_124001}, 2))}; invoke(t305994, NM(70), SITE(207658), t305995, uint32_t(1)); }); });
return ({ const Value t306000 = element(l_124002, add(({ const Value t305996 = l_124002; ({ const Value t305997[] = {Value(function(w24110, "", 1, {id_124000}, 2))}; invoke(t305996, NM(711), SITE(207659), t305997, uint32_t(1)); }); }), Value(1.0))); truthy(t306000) ? t306000 : ({ const Value t305998 = G.COURSES_5280; ({ const Value t305999[] = {Value(function(w24111, "", 1, {i_124001}, 2))}; invoke(t305998, NM(208), SITE(207660), t305999, uint32_t(1)); }); }); });
}
// writes 196492
Value w24133(const Call& c) { Globals& G = *now_; (void)c;     Value e_124031 = c[0]; Value d_124032 = c[1]; 
Value s2_124033 = get(e_124031, NM(114), SITE(207798)); bool big4_124034 = equal(get(e_124031, NM(80), SITE(207799)), TX(19725)); Value low9_124035 = ({ const bool t306177 = (!big4_124034 && less(lengthOf(s2_124033, SITE(207800)), Value(1.0), 1)); !t306177 ? Value(t306177) : ({ const Value t306173 = regex(TX(19775), "i"); ({ const Value t306174[] = {({ const Value t306175 = s2_124033; ({ const Value t306176[] = {Value((-2.0))}; invoke(t306175, NM(81), SITE(207801), t306176, uint32_t(1)); }); })}; invoke(t306173, NM(72), SITE(207802), t306174, uint32_t(1)); }); }); }); Value c2_124036 = ({ const Value t306180 = ({ const Value t306178 = s2_124033; ({ const Value t306179[] = {Value((-1.0))}; invoke(t306178, NM(74), SITE(207803), t306179, uint32_t(1)); }); }); invoke(t306180, NM(1689), SITE(207804), nullptr, uint32_t(0)); }); Value l_124037 = (big4_124034 ? ({ const Value t306181 = G.LETTERS2_7130; ({ const Value t306182[] = {Value(0.0), Value(26.0)}; invoke(t306181, NM(74), SITE(207805), t306182, uint32_t(2)); }); }) : G.LETTERS2_7130); Value n3_124038 = lengthOf(l_124037, SITE(207806));
if (equal(d_124032, TX(13))) {
(void)({ const Value t306185 = ({ const Value t306183 = s2_124033; ({ const Value t306184[] = {Value(0.0), Value((-1.0))}; invoke(t306183, NM(74), SITE(207807), t306184, uint32_t(2)); }); }); set(e_124031, NM(114), t306185, SITE(207808)); t306185; });
} else {
if (equal(d_124032, TX(9))) {
{
if (({ Value t306186 = lengthOf(s2_124033, SITE(207809)); less(t306186, (big4_124034 ? Value(4.0) : (less(get(e_124031, NM(4511), SITE(207811)), Value(0.0), 1) ? get(e_124031, NM(4511), SITE(207810)) : Value(18.0))), 0); })) {
(void)({ const Value t306190 = add(s2_124033, (truthy(({ const bool t306189 = (big4_124034 || !truthy(s2_124033)); t306189 ? Value(t306189) : ({ const Value t306187 = s2_124033; ({ const Value t306188[] = {TX(67)}; invoke(t306187, NM(202), SITE(207812), t306188, uint32_t(1)); }); }); })) ? TX(11858) : TX(72))); set(e_124031, NM(114), t306190, SITE(207813)); t306190; });
}
}
} else {
(void)({ const Value t306197 = (truthy(s2_124033) ? ({ Value t306196 = ({ const Value t306191 = s2_124033; ({ const Value t306192[] = {Value(0.0), Value((-1.0))}; invoke(t306191, NM(74), SITE(207814), t306192, uint32_t(2)); }); }); add(t306196, f24134(element(l_124037, Jmod(num(add(Value(({ double t306195 = Jmax(0.0, num(({ const Value t306193 = l_124037; ({ const Value t306194[] = {c2_124036}; invoke(t306193, NM(229), SITE(207815), t306194, uint32_t(1)); }); }))); (t306195 + (equal(d_124032, TX(286)) ? 1.0 : (-1.0))); })), n3_124038)), num(n3_124038))), low9_124035)); }) : TX(11858)); set(e_124031, NM(114), t306197, SITE(207816)); t306197; });
}
}
return undefined;
}
// bottled 196942
Value w24221(const Call& c) { Globals& G = *now_; (void)c;     Value t_124124 = c[0]; 
bool kit5_124125 = less(get(get(get(G.S43_6759, NM(1137), SITE(208089)), NM(2345), SITE(208090)), NM(2288), SITE(208091)), Value(0.0), 1); Value now4_124126 = ({ const Value t306579 = global(NM(218), SITE(208092)); invoke(t306579, NM(219), SITE(208093), nullptr, uint32_t(0)); }); Value u_124127 = ({ const Value t306580[] = {TX(19809)}; call(G.__6732, undefined, t306580, uint32_t(1)); }); Value hands2_124128 = ({ const Value t306581 = get(G.body2_6733, NM(18), SITE(208094)); ({ const Value t306582[] = {TX(5057)}; invoke(t306581, NM(2081), SITE(208095), t306582, uint32_t(1)); }); });
if ((kit5_124125 && less(get(t_124124, NM(2288), SITE(208096)), Value(0.1), 1))) {
(void)(G.shotAt_7171 = now4_124126);
}
(void)({ Value t306584 = G.HUD_71; ({ const bool t306583 = (kit5_124125 && (((num(now4_124126) - num(G.shotAt_7171)) < 4000.0) || !less(get(t_124124, NM(908), SITE(208097)), Value(0.0), 1))); set(t306584, NM(2288), Value(t306583), SITE(208098)); t306583; }); });
Value w_124129 = (kit5_124125 ? add(Value(Jround(num(({ const Value t306585 = get(t_124124, NM(908), SITE(208099)); truthy(t306585) ? t306585 : Value(0.0); })))), TX(5111)) : TX(10));
if (!equal(get(get(u_124127, NM(22), SITE(208100)), NM(29), SITE(208101)), w_124129)) {
(void)({ const Value t306586 = w_124129; set(get(u_124127, NM(22), SITE(208102)), NM(29), t306586, SITE(208103)); t306586; });
}
if (truthy(({ const Value t306599 = ({ const Value t306594 = ({ const Value t306593 = ({ const Value t306592 = ({ const Value t306591 = ({ const Value t306590 = ({ const Value t306589 = ({ const Value t306588 = ({ const bool t306587 = ((G.shotTold_7172 || !kit5_124125) || less(get(G.HUD_71, NM(551), SITE(208104)), Value(2.0), 1)); t306587 ? Value(t306587) : G.sheet9_6983; }); truthy(t306588) ? t306588 : call(G.away2_7074, undefined, nullptr, uint32_t(0)); }); truthy(t306589) ? t306589 : Value(!less(get(t_124124, NM(908), SITE(208105)), Value(0.0), 1)); }); truthy(t306590) ? t306590 : Value(less(get(t_124124, NM(2288), SITE(208106)), Value(0.1), 1)); }); truthy(t306591) ? t306591 : Value(less(get(G.S43_6759, NM(2026), SITE(208107)), Value(0.6), 0)); }); truthy(t306592) ? t306592 : Value(less(now4_124126, G.sayT_6797, 0)); }); truthy(t306593) ? t306593 : Value(!truthy(call(G.nosOn_6824, undefined, nullptr, uint32_t(0)))); }); truthy(t306594) ? t306594 : Value(!(equal(get(G.S43_6759, NM(1221), SITE(208109)), TX(52)) ? equal(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124124, NM(1991), SITE(208108)), Value(25.0), 1))); }); truthy(t306599) ? t306599 : Value(((!truthy(hands2_124128) && !truthy(({ const Value t306595 = get(G.body2_6733, NM(18), SITE(208110)); ({ const Value t306596[] = {TX(1949)}; invoke(t306595, NM(2081), SITE(208111), t306596, uint32_t(1)); }); }))) && !truthy(({ const Value t306597 = get(G.body2_6733, NM(18), SITE(208112)); ({ const Value t306598[] = {TX(2594)}; invoke(t306597, NM(2081), SITE(208113), t306598, uint32_t(1)); }); })))); }))) {
return undefined;
}
(void)(G.shotTold_7172 = true);
Value n3_124130 = ({ const Value t306600 = G.store4_5144; ({ const Value t306601[] = {TX(19810), Value(0.0)}; invoke(t306600, NM(75), SITE(208114), t306601, uint32_t(2)); }); }); Value b_124131 = (truthy(hands2_124128) ? ({ const Value t306602 = G.pad2_7148; ({ const Value t306603[] = {element(({ const Value t306604[] = {get(get(G.pad2_7148, NM(16), SITE(208115)), NM(2054), SITE(208116))}; call(G.codes_5582, undefined, t306604, uint32_t(1)); }), 0.0)}; invoke(t306602, NM(91), SITE(208117), t306603, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t306606 = less(n3_124130, Value(4.0), 3); t306606 ? Value(t306606) : ({ const Value t306605 = hands2_124128; !truthy(t306605) ? t306605 : Value(!truthy(b_124131)); }); }))) {
return undefined;
}
(void)({ const Value t306607 = G.store4_5144; ({ const Value t306608[] = {TX(19810), add(n3_124130, Value(1.0))}; invoke(t306607, NM(76), SITE(208118), t306608, uint32_t(2)); }); });
(void)({ const Value t306609[] = {(truthy(hands2_124128) ? glue({b_124131, TX(19811)}) : TX(5268)), TX(4931), Value(3500.0)}; call(G.say4_8449, undefined, t306609, uint32_t(3)); });
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w87, "traffic.js:25 lam"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)f200, "bones.js:71 tubeMesh"},
{(const void*)f258, "carart.js:1384 go4"},
{(const void*)w264, "carart.js:1396 moveTo"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)w410, "townfolk.js:77 function"},
{(const void*)f413, "form.js:49 lit2"},
{(const void*)w542, "germanyview.js:107 function"},
{(const void*)f721, "road.js:158 cut3"},
{(const void*)f870, "roadcars.js:138 beacon2"},
{(const void*)f916, "lampmap.js:6 dipped"},
{(const void*)f929, "blobs.js:10 outline2"},
{(const void*)w968, "figure.js:204 function"},
{(const void*)w1031, "figure.js:213 guitar"},
{(const void*)w1059, "figure.js:215 balls"},
{(const void*)w1111, "fauna.js:294 function"},
{(const void*)f1148, "roadbeasts.js:64 person"}, {(const void*)w1148, "roadbeasts.js:64 person"},
{(const void*)f1151, "nature.js:18 tamed"},
{(const void*)f1224, "roadstop.js:16 far8"}, {(const void*)w1224, "roadstop.js:16 far8"},
{(const void*)w1301, "restplace.js:53 function"},
{(const void*)f1320, "restplace.js:86 playground"},
{(const void*)g1364, "stationlocal.js:71 function"}, {(const void*)w1364, "stationlocal.js:71 function"},
{(const void*)w1367, "stationlocal.js:71 function"},
{(const void*)g1460, "stationlocal.js:128 function"}, {(const void*)w1460, "stationlocal.js:128 function"},
{(const void*)g1521, "stationwild.js:10 panic"}, {(const void*)w1521, "stationwild.js:10 panic"},
{(const void*)g1624, "stationwild.js:55 function"}, {(const void*)w1624, "stationwild.js:55 function"},
{(const void*)g1656, "stationwild.js:63 function"}, {(const void*)w1656, "stationwild.js:63 function"},
{(const void*)f2015, "weather.js:242 n3"},
{(const void*)f2054, "shopwrecks.js:94 plane"}, {(const void*)w2054, "shopwrecks.js:94 plane"},
{(const void*)f2094, "roadcut.js:50 heap5"},
{(const void*)f2182, "roadpaint.js:78 mine7"},
{(const void*)w2185, "roadpaint.js:78 function"},
{(const void*)w2187, "roadpaint.js:79 function"},
{(const void*)w2310, "roadview.js:406 function"},
{(const void*)f2334, "roadview.js:460 base_"},
{(const void*)f2396, "roadview.js:567 step5"},
{(const void*)f2415, "roadview.js:588 thing2"},
{(const void*)f2440, "roadview.js:634 fill"}, {(const void*)w2440, "roadview.js:634 fill"},
{(const void*)f2456, "roadview.js:664 dust2"}, {(const void*)w2456, "roadview.js:664 dust2"},
{(const void*)w2480, "roadview.js:736 function"},
{(const void*)w2602, "roadview.js:218 function"},
{(const void*)w2631, "roadview.js:319 function"},
{(const void*)w2637, "roadview.js:320 function"},
{(const void*)f2664, "roadview.js:694 top3"},
{(const void*)f2834, "nevadaland.js:52 y"},
{(const void*)w2879, "nevadaland.js:136 function"},
{(const void*)w2927, "nevadasights.js:168 function"},
{(const void*)f3021, "africaview.js:126 jag"},
{(const void*)f3030, "africaview.js:143 grav"},
{(const void*)w3103, "asiaview.js:162 function"},
{(const void*)f3155, "asiaplaces.js:39 b"},
{(const void*)f3273, "floridaview.js:91 done2"},
{(const void*)f3276, "floridaview.js:99 r4"},
{(const void*)w3294, "floridaview.js:307 function"},
{(const void*)f3296, "floridaview.js:315 deco"},
{(const void*)f3324, "floridaplaces.js:63 done2"},
{(const void*)f3419, "mooncity.js:35 mirror7"},
{(const void*)w3533, "mooncity.js:172 function"},
{(const void*)f3577, "mooncity.js:214 want"},
{(const void*)w3610, "moonsky.js:16 function"},
{(const void*)f3643, "moonlockview.js:67 G22"},
{(const void*)f3649, "moonlockview.js:88 locks"},
{(const void*)w3676, "moonlockview.js:127 function"},
{(const void*)f3707, "dreamview.js:51 r4"},
{(const void*)w3771, "japankit.js:170 function"},
{(const void*)f3783, "japankit.js:183 mist3"},
{(const void*)w3844, "japantokyo.js:139 function"},
{(const void*)f3857, "japantokyo.js:164 villa_"}, {(const void*)w3857, "japantokyo.js:164 villa_"},
{(const void*)f3930, "japantowns.js:32 r4"},
{(const void*)w4062, "coarse.js:91 function"},
{(const void*)w4144, "earth.js:77 function"},
{(const void*)f4279, "sown.js:45 at19"},
{(const void*)f4301, "terraces.js:7 at19"},
{(const void*)w4507, "mend.js:20 function"},
{(const void*)f4513, "mend.js:25 t"},
{(const void*)f4551, "stop.js:37 P15"},
{(const void*)w4560, "stop.js:74 function"},
{(const void*)w4635, "form3.js:153 function"},
{(const void*)w4727, "houses.js:16 function"},
{(const void*)w4733, "houses.js:23 body"},
{(const void*)w4738, "houses.js:28 body"},
{(const void*)w4761, "houses.js:47 function"},
{(const void*)f4797, "storypeople.js:24 P15"},
{(const void*)f4872, "meet.js:102 steam2"}, {(const void*)w4872, "meet.js:102 steam2"},
{(const void*)w4879, "meet.js:111 function"},
{(const void*)f4952, "tokyo.js:41 O2"},
{(const void*)f5005, "skin.js:15 split3"},
{(const void*)w5193, "solid.js:105 function"},
{(const void*)f5216, "solid.js:137 quad2"},
{(const void*)f5353, "scene.js:202 arm2"},
{(const void*)f5411, "ground.js:33 withShort"}, {(const void*)w5411, "ground.js:33 withShort"},
{(const void*)w5415, "ground.js:41 function"},
{(const void*)f5423, "rival.js:27 voice"},
{(const void*)w5519, "echo.js:11 function"},
{(const void*)w5565, "builder.js:102 function"},
{(const void*)f5778, "career.js:290 standings"},
{(const void*)w5788, "career.js:353 function"},
{(const void*)f5916, "career.js:814 recordRun"},
{(const void*)w5923, "career.js:846 function"},
{(const void*)w5987, "career.js:937 function"},
{(const void*)w5992, "career.js:947 function"},
{(const void*)f6006, "shopcal.js:10 P15"},
{(const void*)f6102, "shopmarta.js:47 cat"}, {(const void*)w6102, "shopmarta.js:47 cat"},
{(const void*)w6183, "shopollie.js:91 function"},
{(const void*)w6184, "shopollie.js:92 function"},
{(const void*)f6210, "shopollie.js:152 engine2"}, {(const void*)w6210, "shopollie.js:152 engine2"},
{(const void*)w6289, "shophome.js:57 function"},
{(const void*)w6502, "shopshed.js:287 function"},
{(const void*)w6713, "shopbig.js:15 at"},
{(const void*)f6731, "shopbig.js:40 book"}, {(const void*)w6731, "shopbig.js:40 book"},
{(const void*)f6826, "main.js:110 keepBest"},
{(const void*)w6894, "main.js:663 function"},
{(const void*)w6946, "units.js:21 dec"},
{(const void*)w6963, "draw.js:37 crest"},
{(const void*)w6998, "draw.js:124 function"},
{(const void*)w7057, "draw.js:246 pastel"},
{(const void*)w7099, "draw.js:294 function"},
{(const void*)f7108, "draw.js:306 pos"},
{(const void*)w7237, "dials2.js:225 back"},
{(const void*)w7313, "dials2.js:411 function"},
{(const void*)w7315, "dials2.js:413 function"},
{(const void*)w7388, "dials.js:90 wood"},
{(const void*)w7478, "dials.js:276 X"},
{(const void*)w7538, "dials.js:390 live"},
{(const void*)w7555, "dials.js:410 back"},
{(const void*)w7567, "dials.js:421 T"},
{(const void*)w7578, "dials.js:428 live"},
{(const void*)w7580, "dials.js:430 back"},
{(const void*)w7656, "clocks.js:6 rad"},
{(const void*)w7704, "clocks.js:138 on"},
{(const void*)w7764, "clocks.js:275 function"},
{(const void*)w7793, "report.js:7 mid"},
{(const void*)w7820, "report.js:36 look7"},
{(const void*)w8066, "traffic.js:9 pp"},
{(const void*)w8219, "traffic.js:299 keip"},
{(const void*)w8244, "traffic.js:360 back"},
{(const void*)w8349, "traffic.js:542 clad"},
{(const void*)w8385, "traffic.js:610 nose"},
{(const void*)f8483, "eight.js:344 k"},
{(const void*)w8549, "bones.js:7 two2"},
{(const void*)w8579, "dusk.js:16 closed"},
{(const void*)w8674, "carart.js:1498 function"},
{(const void*)w8764, "young.js:515 front"},
{(const void*)w8774, "young.js:602 draw"},
{(const void*)w8780, "young.js:635 draw"},
{(const void*)w8836, "bikes.js:567 draw"},
{(const void*)w8844, "street.js:9 round6"},
{(const void*)w9024, "cars3.js:238 front"},
{(const void*)w9113, "groupc.js:122 dash"},
{(const void*)w9133, "hoods.js:20 function"},
{(const void*)w9249, "room.js:62 post"},
{(const void*)w9263, "young.js:27 door"},
{(const void*)w9371, "peoples.js:21 in"},
{(const void*)w9395, "built.js:21 homeAt"},
{(const void*)w9535, "mould.js:11 hush"},
{(const void*)w9610, "germanyview.js:87 ground2"},
{(const void*)w9654, "germanchurches.js:40 function"},
{(const void*)w9676, "germanydom.js:36 oldfront"},
{(const void*)w9688, "germanydom.js:46 sure"},
{(const void*)w9700, "germanydom.js:63 dom"},
{(const void*)w9724, "pumproofs.js:13 brickOf"},
{(const void*)w9738, "pumproofs.js:28 near"},
{(const void*)w9779, "germanystation.js:15 glow"},
{(const void*)w9821, "germanystation.js:96 function"},
{(const void*)f9840, "alpsview.js:37 at19"},
{(const void*)w9908, "alpsview.js:136 fountain"},
{(const void*)w9925, "alpsview.js:152 dogsled"},
{(const void*)w9931, "alpsview.js:158 market"},
{(const void*)w10034, "germanysights.js:186 function"},
{(const void*)w10205, "germanylittles.js:103 function"},
{(const void*)w10301, "roadfine.js:56 function"},
{(const void*)w10303, "roadfine.js:74 posed"},
{(const void*)w10376, "roaddrivers.js:81 at"},
{(const void*)f10458, "roadclose.js:62 near15"},
{(const void*)w10502, "roadroom.js:21 past"},
{(const void*)w10576, "roadhand.js:115 soon"},
{(const void*)w10583, "roadhand.js:138 way"},
{(const void*)w10624, "roadpast.js:64 merge"},
{(const void*)w10655, "traffic.js:36 thin"},
{(const void*)w10734, "roadlamps.js:13 deckOn"},
{(const void*)w10859, "figure.js:10 stand"},
{(const void*)w10869, "figure.js:21 wave"},
{(const void*)w10905, "figure.js:58 partner"},
{(const void*)w11004, "fauna.js:114 function"},
{(const void*)w11121, "roadyard.js:67 function"},
{(const void*)w11194, "stationkinds.js:60 function"},
{(const void*)w11250, "roadstop.js:127 come"},
{(const void*)w11345, "stationrest.js:30 function"},
{(const void*)g11417, "stationplays.js:109 function"}, {(const void*)w11417, "stationplays.js:109 function"},
{(const void*)w11558, "stationlife.js:153 clear"},
{(const void*)w11630, "stationlife.js:242 function"},
{(const void*)w11649, "stationlife.js:258 dart"},
{(const void*)w11803, "shopthings.js:1 gearbox"},
{(const void*)w11852, "cloudpaint.js:82 function"},
{(const void*)f11991, "weather.js:209 edge7"},
{(const void*)w12073, "wild.js:136 function"},
{(const void*)w12139, "weatherview.js:138 front"},
{(const void*)f12141, "weatherview.js:152 wide4"},
{(const void*)w12199, "shopthings.js:87 silencer"},
{(const void*)w12267, "shopwrecks.js:8 function"},
{(const void*)w12346, "roaddust.js:6 function"},
{(const void*)f12480, "roadview.js:137 at19"},
{(const void*)w12644, "alpsland.js:8 jags"},
{(const void*)w12751, "alpslittles.js:49 cowfight"},
{(const void*)w12965, "nevadaview.js:342 cutColor"},
{(const void*)f12967, "nevadaview.js:346 mat5"},
{(const void*)w13142, "nevadasights.js:44 silvercamp"},
{(const void*)w13202, "nevadasights.js:112 function"},
{(const void*)w13361, "nevadalittles.js:135 guardpost"},
{(const void*)w13412, "nevadacity.js:10 wash3"},
{(const void*)f13427, "nevadacity.js:51 c0"},
{(const void*)w13574, "africalittles.js:18 sackOf"},
{(const void*)w13610, "africalittles.js:47 desertlions"},
{(const void*)w13649, "africalittles.js:77 charcoal"},
{(const void*)w13753, "africaview.js:79 shipwreck"},
{(const void*)w13806, "africamarket.js:6 function"},
{(const void*)w13848, "africamarket.js:40 spices"},
{(const void*)w13937, "asiaview.js:65 tusam"},
{(const void*)w14057, "asiaview.js:412 liondance"},
{(const void*)w14126, "asiaplaces.js:185 function"},
{(const void*)w14231, "africaplaces.js:138 function"},
{(const void*)w14293, "africaplaces.js:213 caravan"},
{(const void*)w14351, "africa.js:77 dry"},
{(const void*)w14747, "floridaplaces.js:158 function"},
{(const void*)w14817, "floridaplaces.js:229 assembly"},
{(const void*)w14863, "floridaplaces.js:278 carriage"},
{(const void*)w14918, "florida.js:5 fair3"},
{(const void*)w14921, "florida.js:9 key"},
{(const void*)w14937, "florida.js:46 function"},
{(const void*)w15003, "moonplace.js:14 function"},
{(const void*)w15013, "moonplace.js:31 airAt"},
{(const void*)w15111, "moontown.js:56 swing"},
{(const void*)f15354, "moonstation.js:71 mat5"}, {(const void*)w15354, "moonstation.js:71 mat5"},
{(const void*)w15456, "japankit.js:7 dayOf2"},
{(const void*)w15649, "japanplaces.js:36 dam"},
{(const void*)w15743, "japanlittles.js:40 towers"},
{(const void*)w15762, "japanlittles.js:64 routesign"},
{(const void*)w15800, "japanlittles.js:101 yatai"},
{(const void*)w15802, "japanlittles.js:103 manju"},
{(const void*)w15975, "stamps.js:20 paint_"},
{(const void*)w15980, "stamps.js:22 function"},
{(const void*)w16062, "gorge.js:32 stood"},
{(const void*)w16066, "gorge.js:63 function"},
{(const void*)w16106, "roofs.js:59 function"},
{(const void*)f16110, "roofs.js:67 g2"},
{(const void*)w16287, "sites.js:115 container"},
{(const void*)w16330, "sites.js:162 up"},
{(const void*)w16393, "canyon.js:9 toFro2"},
{(const void*)w16628, "moon.js:157 function"},
{(const void*)w16654, "moon.js:161 function"},
{(const void*)w16664, "moon.js:165 lake"},
{(const void*)w16668, "moon.js:167 o"},
{(const void*)w16744, "form3.js:44 lit32"},
{(const void*)w16768, "form3.js:108 hips"},
{(const void*)w16786, "meet.js:1 STRIP"},
{(const void*)w16856, "gate.js:12 lonely"},
{(const void*)w16903, "scene.js:42 free"},
{(const void*)w16987, "scene.js:186 function"},
{(const void*)w17105, "scene.js:287 function"},
{(const void*)w17132, "scene.js:307 function"},
{(const void*)w17148, "scene.js:337 crowned"},
{(const void*)w17160, "scene.js:351 function"},
{(const void*)w17164, "scene.js:360 function"},
{(const void*)w17223, "scene.js:442 at19"},
{(const void*)w17285, "pen.js:23 function"},
{(const void*)w17402, "maker.js:10 gone"},
{(const void*)w17412, "maker.js:30 tell"},
{(const void*)w17424, "mirror.js:8 lean3"},
{(const void*)w17426, "mirror.js:11 get"},
{(const void*)w17553, "gl.js:64 FS"},
{(const void*)w17566, "rubber.js:8 clear"},
{(const void*)w17577, "marks.js:11 beside5"},
{(const void*)w17638, "rear.js:39 sides2"},
{(const void*)w17642, "hall.js:3 put5"},
{(const void*)w17676, "view.js:29 look"},
{(const void*)w17723, "view.js:94 function"},
{(const void*)w17728, "view.js:102 function"},
{(const void*)w17736, "view.js:120 function"},
{(const void*)w17887, "scene.js:87 function"},
{(const void*)w17904, "scene.js:135 bow"},
{(const void*)w17915, "scene.js:146 can"},
{(const void*)w18043, "scene.js:620 function"},
{(const void*)w18066, "crash.js:18 follow"},
{(const void*)w18077, "crash.js:63 over_"},
{(const void*)w18251, "garage.js:32 beside8"},
{(const void*)w18342, "link.js:42 struck"},
{(const void*)w18453, "evening.js:24 plain"},
{(const void*)w18494, "crowd.js:39 fresh"},
{(const void*)w18572, "crowd.js:264 function"},
{(const void*)w18604, "surroundlife.js:14 function"},
{(const void*)w18644, "surroundlife.js:55 function"},
{(const void*)w18742, "surroundlife.js:159 function"},
{(const void*)w18782, "surroundlife.js:199 function"},
{(const void*)w18825, "surround.js:36 function"},
{(const void*)w18861, "surround.js:73 function"},
{(const void*)w18964, "surround.js:166 function"},
{(const void*)w18965, "surround.js:166 function"},
{(const void*)w18990, "surround.js:215 cast"},
{(const void*)w19085, "station.js:104 guests"},
{(const void*)w19113, "station.js:151 fetch"},
{(const void*)w19270, "announcer.js:103 function"},
{(const void*)w19360, "stage.js:150 blower"},
{(const void*)w19609, "reins.js:8 constructor"},
{(const void*)w19619, "reins.js:19 function"},
{(const void*)w19738, "tour.js:195 wear"},
{(const void*)w19790, "tour.js:291 function"},
{(const void*)w19861, "hello.js:43 function"},
{(const void*)w19977, "heat.js:25 rgb10"},
{(const void*)w19996, "heat.js:47 cued"},
{(const void*)w20154, "story.js:258 then"},
{(const void*)w20181, "story.js:296 none"},
{(const void*)w20197, "story.js:326 only"},
{(const void*)w20231, "story.js:376 tease"},
{(const void*)w20237, "story.js:387 none"},
{(const void*)w20345, "career.js:81 The"},
{(const void*)w20401, "career.js:239 flat10"},
{(const void*)w20421, "career.js:256 toRace"},
{(const void*)w20474, "career.js:409 function"},
{(const void*)w20604, "career.js:557 function"},
{(const void*)w20685, "career.js:643 price"},
{(const void*)w20702, "career.js:654 function"},
{(const void*)w20710, "career.js:675 carOf2"},
{(const void*)w20721, "career.js:710 function"},
{(const void*)w20799, "career.js:1006 road"},
{(const void*)w20922, "career.js:1075 scene"},
{(const void*)w21048, "shoprudy.js:73 function"},
{(const void*)w21088, "shopmarta.js:35 function"},
{(const void*)w21136, "shopollie.js:1 LOW"},
{(const void*)w21265, "shopollie.js:137 at"},
{(const void*)w21308, "shopollie.js:184 at"},
{(const void*)w21357, "shopdrive.js:1 LIVE"},
{(const void*)w21380, "shopdrive.js:27 function"},
{(const void*)w21388, "shopdrive.js:61 function"},
{(const void*)w21390, "shopdrive.js:62 function"},
{(const void*)w21462, "shophome.js:89 function"},
{(const void*)w21642, "shopshed.js:114 play"},
{(const void*)w21742, "shoplife.js:24 function"},
{(const void*)w21809, "shoplife.js:45 at"},
{(const void*)w21851, "shopvoice.js:6 lim7"},
{(const void*)w21852, "shopvoice.js:28 echoOf"},
{(const void*)w22059, "shopview.js:37 function"},
{(const void*)w22087, "shopdeal.js:39 function"},
{(const void*)w22149, "shopbig.js:60 at"},
{(const void*)w22186, "shopfilm.js:48 dateOf"},
{(const void*)w22241, "firstplaces.js:94 function"},
{(const void*)w22346, "firstevening.js:131 function"},
{(const void*)w22388, "firstevening.js:179 function"},
{(const void*)w22477, "lastweek.js:10 cell2"},
{(const void*)w22494, "lastweek.js:54 function"},
{(const void*)w22526, "weekcard.js:30 function"},
{(const void*)w22572, "weekcard.js:94 back"},
{(const void*)w22583, "weekcard.js:101 back"},
{(const void*)w22626, "weekcard.js:128 back"},
{(const void*)f22773, "storyart.js:34 hand7"},
{(const void*)w22787, "storyart.js:47 room7"},
{(const void*)w22818, "storyart.js:78 back"},
{(const void*)w22879, "storyart.js:111 back"},
{(const void*)w23017, "storyart.js:184 live"},
{(const void*)w23089, "storyart.js:209 function"},
{(const void*)w23181, "storyart.js:268 function"},
{(const void*)w23197, "storyview.js:45 line"},
{(const void*)w23347, "roadcards.js:94 function"},
{(const void*)w23379, "roadcards.js:119 function"},
{(const void*)w23390, "careerview.js:14 h3"},
{(const void*)w23430, "careerview.js:108 function"},
{(const void*)w23514, "careerview.js:205 function"},
{(const void*)w23578, "careerview.js:264 function"},
{(const void*)w23599, "careerview.js:281 function"},
{(const void*)w23622, "main.js:21 built2"},
{(const void*)w23680, "main.js:182 function"},
{(const void*)w23994, "main.js:480 rolling"},
{(const void*)w24044, "main.js:543 aid"},
{(const void*)w24107, "main.js:591 nextCourse"},
{(const void*)w24133, "main.js:624 writes"},
{(const void*)w24221, "main.js:693 bottled"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
