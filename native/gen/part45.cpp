#include "game.hpp"
// screen2 12114
Value f115(Value P15_9405, Value v_9406, Value o_9407) { Globals& G = *now_; if (missing(o_9407)) o_9407 = Value(object()); 
Value d_9408 = ({ Arr* t1339 = array(1); spread(t1339, v_9406); const Value t1339r = call(G.pan_447, undefined, t1339->a, uint32_t(t1339->n)); keep(t1339); t1339r; });
(void)({ Value t1343 = element(v_9406, 0.0); Value t1344 = ({ Value t1341 = element(v_9406, 2.0); add(t1341, ({ const Value t1340 = element(v_9406, 6.0); truthy(t1340) ? t1340 : Value(0.0); })); }); f86(P15_9405, d_9408, t1343, t1344, ({ const Value t1342 = get(o_9407, NM(116), SITE(640)); !t1342.none() ? t1342 : Value(2.0); })); });
if (!equal(get(o_9407, NM(180), SITE(641)), Value(0.0))) {
(void)({ const Value t1345[] = {P15_9405, add(element(v_9406, 0.0), Value(1.6)), Value((num(element(v_9406, 1.0)) * 0.96))}; call(G.wipe_462, undefined, t1345, uint32_t(3)); });
}
return undefined;
}
// make6 19389
Value f172(Value at19_9811, Value d_9802, Value p_9803, Value foot8_9804, double s2_9805, Value gloss_9807, Value key7_9808) { Globals& G = *now_; 
Value q2_9812 = null;
{ try {
(void)(q2_9812 = f175(d_9802, p_9803, foot8_9804, s2_9805, gloss_9807));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9812 = null);
} }
if (truthy(q2_9812)) {
{
(void)({ Value t2305 = q2_9812; ({ const Value t2304 = (truthy(at19_9811) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9812; ({ const double t2306 = (truthy(at19_9811) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9808, q2_9812}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9812;
}
Value w172(const Call& c) { (void)c; const Value d_9802 = c.fn->held_()[0]; const Value p_9803 = c.fn->held_()[1]; const Value foot8_9804 = c.fn->held_()[2]; const double s2_9805 = num(c.fn->held_()[3]); const Value gloss_9807 = c.fn->held_()[4]; const Value key7_9808 = c.fn->held_()[5]; return Value(f172(c[0], d_9802, p_9803, foot8_9804, s2_9805, gloss_9807, key7_9808)); }
// function 20226
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_10250 = c.fn->held_()[0]; const Value d_10249 = c.fn->held_()[1]; const Value tubes2_10252 = c.fn->held_()[2]; const Value tips_10251 = c.fn->held_()[3];  Value t_10262 = c[0]; Value n3_10263 = c[1]; 
if (truthy(({ Value t3095; t3095 = ({ const Value t3096 = get(out10_10250, NM(312), SITE(1491)); if (t3096.none()) goto L3094; ({ const Value t3097[] = {n3_10263}; invoke(t3096, NM(84), SITE(1492), t3097, uint32_t(1)); }); }); L3094: t3095; }))) {
return undefined;
}
Value l_10264 = ({ const Value t3098[] = {t_10262}; call(G.nums_674, undefined, t3098, uint32_t(1)); });
if (truthy(({ const Value t3099 = regex(TX(229), ""); ({ const Value t3100[] = {t_10262}; invoke(t3099, NM(72), SITE(1493), t3100, uint32_t(1)); }); }))) {
{
const Value t3107 = listOf(({ const Value t3105 = ({ const Value t3103 = ({ const Value t3101 = t_10262; ({ const Value t3102[] = {Value(2.0)}; invoke(t3101, NM(74), SITE(1494), t3102, uint32_t(1)); }); }); ({ const Value t3104[] = {TX(1)}; invoke(t3103, NM(20), SITE(1495), t3104, uint32_t(1)); }); }); ({ const Value t3106[] = {global(NM(305), SITE(1496))}; invoke(t3105, NM(16), SITE(1497), t3106, uint32_t(1)); }); })); Value x_10282 = element(t3107, 0.0); Value y_10283 = element(t3107, 1.0); Value w_10284 = element(t3107, 2.0); Value h4_10285 = element(t3107, 3.0);
(void)(l_10264 = listed({listed({Value((num(x_10282) - (num(w_10284) / 2.0))), Value((num(y_10283) - (num(h4_10285) / 2.0)))}), listed({add(x_10282, Value((num(w_10284) / 2.0))), Value((num(y_10283) - (num(h4_10285) / 2.0)))}), listed({add(x_10282, Value((num(w_10284) / 2.0))), add(y_10283, Value((num(h4_10285) / 2.0)))}), listed({Value((num(x_10282) - (num(w_10284) / 2.0))), add(y_10283, Value((num(h4_10285) / 2.0)))})}));
}
}
if (less(lengthOf(l_10264, SITE(1498)), Value(3.0), 0)) {
return undefined;
}
Value X_10265 = ({ const Value t3108 = l_10264; ({ const Value t3109[] = {Value(function(w226, "", 1, {}, 2))}; invoke(t3108, NM(16), SITE(1499), t3109, uint32_t(1)); }); }); Value Y_10266 = ({ const Value t3110 = l_10264; ({ const Value t3111[] = {Value(function(w227, "", 1, {}, 2))}; invoke(t3110, NM(16), SITE(1500), t3111, uint32_t(1)); }); }); double x02_10267 = num(({ const Value t3112 = global(NM(14), SITE(1501)); ({ Arr* t3113 = array(1); spread(t3113, X_10265); const Value t3113r = invoke(t3112, NM(134), SITE(1502), t3113->a, uint32_t(t3113->n)); keep(t3113); t3113r; }); })); double x12_10268 = num(({ const Value t3114 = global(NM(14), SITE(1503)); ({ Arr* t3115 = array(1); spread(t3115, X_10265); const Value t3115r = invoke(t3114, NM(130), SITE(1504), t3115->a, uint32_t(t3115->n)); keep(t3115); t3115r; }); })); double y02_10269 = num(({ const Value t3116 = global(NM(14), SITE(1505)); ({ Arr* t3117 = array(1); spread(t3117, Y_10266); const Value t3117r = invoke(t3116, NM(134), SITE(1506), t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; }); })); double y12_10270 = num(({ const Value t3118 = global(NM(14), SITE(1507)); ({ Arr* t3119 = array(1); spread(t3119, Y_10266); const Value t3119r = invoke(t3118, NM(130), SITE(1508), t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; }); }));
if ((((((x12_10268 - x02_10267) > 60.0) || ((y12_10270 - y02_10269) > 13.0)) || (y12_10270 > 45.0)) || !truthy(({ const Value t3120 = get(d_10249, NM(313), SITE(1509)); ({ const Value t3121[] = {Value(function(w228, "", 1, {Value(x02_10267), Value(x12_10268), Value(y02_10269), Value(y12_10270)}, 2))}; invoke(t3120, NM(73), SITE(1510), t3121, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t3124 = ({ const Value t3123 = out10_10250; Value t3122 = get(t3123, NM(312), SITE(1511)); if (!truthy(t3122)) { t3122 = construct(global(NM(306), SITE(1513)), nullptr, uint32_t(0)); set(t3123, NM(312), t3122, SITE(1512)); } t3122; }); ({ const Value t3125[] = {n3_10263}; invoke(t3124, NM(307), SITE(1514), t3125, uint32_t(1)); }); });
double mx_10271 = ({ Value t3128 = ({ const Value t3126 = X_10265; ({ const Value t3127[] = {Value(function(w229, "", 2, {}, 2))}; invoke(t3126, NM(132), SITE(1515), t3127, uint32_t(1)); }); }); (num(t3128) / num(lengthOf(l_10264, SITE(1516)))); }); double my_10272 = ({ Value t3131 = ({ const Value t3129 = Y_10266; ({ const Value t3130[] = {Value(function(w230, "", 2, {}, 2))}; invoke(t3129, NM(132), SITE(1517), t3130, uint32_t(1)); }); }); (num(t3131) / num(lengthOf(l_10264, SITE(1518)))); });
double sx_10273 = 0.0; double sy_10274 = 0.0;
for (Walk t3132(l_10264); t3132.next();) { const Value t3133 = listOf(t3132.now()); Value x_10294 = element(t3133, 0.0); Value y_10295 = element(t3133, 1.0);
{
(void)(sx_10273 = ({ double t3134 = sx_10273; (t3134 + Jpow((num(x_10294) - mx_10271), 2.0)); }));
(void)(sy_10274 = ({ double t3136 = sy_10274; (t3136 + ({ double t3135 = (num(x_10294) - mx_10271); (t3135 * (num(y_10295) - my_10272)); })); }));
}
}
double lean6_10275 = Jmax((-0.7), Jmin(0.7, (truthy(sx_10273) ? ({ double t3137 = sy_10274; (t3137 / sx_10273); }) : 0.0))); double k_10276 = (1.0 / Jhypot(1.0, lean6_10275)); double nx_10277 = ((-lean6_10275) * k_10276); double ny_10278 = k_10276;
double lo_10279 = 1000000000.0; double hi_10280 = (-1000000000.0);
for (Walk t3138(l_10264); t3138.next();) { const Value t3139 = listOf(t3138.now()); Value x_10296 = element(t3139, 0.0); Value y_10297 = element(t3139, 1.0);
{
double v_10298 = ({ double t3140 = ((num(x_10296) - mx_10271) * nx_10277); (t3140 + ((num(y_10297) - my_10272) * ny_10278)); });
(void)(lo_10279 = Jmin(lo_10279, v_10298));
(void)(hi_10280 = Jmax(hi_10280, v_10298));
}
}
double yc_10281 = (my_10272 + ((x12_10268 - mx_10271) * lean6_10275));
(void)({ const Value t3141 = tubes2_10252; ({ const Value t3142[] = {made(SHAPE(27), {Value(Jmax(1.3, (({ double t3143 = hi_10280; (t3143 - lo_10279); }) * 0.36))), TX(178), ({ const Value t3144 = Value(function(w231, "", 1, {Value(x12_10268), Value(yc_10281)}, 2)); ({ const Value t3145[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_10268))))}; call(t3144, undefined, t3145, uint32_t(1)); }); })})}; invoke(t3141, NM(2), SITE(1519), t3142, uint32_t(1)); }); });
(void)({ const Value t3146 = tips_10251; ({ const Value t3147[] = {made(SHAPE(29), {t_10262, Value(mx_10271), Value(my_10272), Value(nx_10277), Value(ny_10278), Value(lo_10279), Value(hi_10280), Value(x02_10267), Value(x12_10268)})}; invoke(t3146, NM(2), SITE(1520), t3147, uint32_t(1)); }); });
return undefined;
}
// rimOf2 24532
Value f334(Value sp_10988, Value m3_10989, Value roll6_10784, Value dir_10766, Value base11_10785, Value ctx_10757, Value o_10762, Value tone3_10775, Value lv_10770, double fin2_10772, Value P15_10774) { Globals& G = *now_; 
double back6_10990 = (num(roll6_10784) * num(dir_10766));
(void)({ const Value t4925 = base11_10785; set(ctx_10757, NM(30), t4925, SITE(2895)); t4925; });
(void)({ const Value t4926 = ctx_10757; invoke(t4926, NM(119), SITE(2896), nullptr, uint32_t(0)); });
(void)({ const Value t4927 = ctx_10757; ({ const Value t4928[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4927, NM(275), SITE(2897), t4928, uint32_t(5)); }); });
(void)({ const Value t4929 = G.VOID_683; set(ctx_10757, NM(27), t4929, SITE(2898)); t4929; });
(void)({ const Value t4930 = ctx_10757; invoke(t4930, NM(204), SITE(2899), nullptr, uint32_t(0)); });
if (({ Value t4931 = get(o_10762, NM(382), SITE(2900)); !equal(t4931, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t4933 = ({ const Value t4932[] = {TX(406)}; call(tone3_10775, undefined, t4932, uint32_t(1)); }); set(ctx_10757, NM(289), t4933, SITE(2901)); t4933; });
(void)({ const double t4934 = 0.12; set(ctx_10757, NM(290), Value(t4934), SITE(2902)); t4934; });
(void)({ const Value t4935 = ctx_10757; invoke(t4935, NM(119), SITE(2903), nullptr, uint32_t(0)); });
(void)({ const Value t4936 = ctx_10757; ({ const Value t4937[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU6_678)}; invoke(t4936, NM(275), SITE(2904), t4937, uint32_t(5)); }); });
(void)({ const Value t4938 = ctx_10757; invoke(t4938, NM(291), SITE(2905), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_10988, NM(343), SITE(2906)))) {
{
double C7_10992 = (({ Value t4939 = element(get(get(sp_10988, NM(343), SITE(2907)), NM(438), SITE(2908)), 0.0); (num(t4939) * G.TAU6_678); }) / 360.0);
(void)({ const Value t4941 = ({ const Value t4940[] = {TX(407)}; call(tone3_10775, undefined, t4940, uint32_t(1)); }); set(ctx_10757, NM(27), t4941, SITE(2909)); t4941; });
(void)({ const Value t4942 = ctx_10757; invoke(t4942, NM(119), SITE(2910), nullptr, uint32_t(0)); });
(void)({ const Value t4943 = ctx_10757; ({ const Value t4944[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t4943, NM(275), SITE(2911), t4944, uint32_t(5)); }); });
(void)({ const Value t4945 = ctx_10757; invoke(t4945, NM(204), SITE(2912), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4946 = get(o_10762, NM(233), SITE(2913)); !truthy(t4946) ? t4946 : get(ctx_10757, NM(436), SITE(2914)); }))) {
{
(void)({ const Value t4947 = f330((back6_10990 + 0.7), 0.12, ctx_10757); set(ctx_10757, NM(27), t4947, SITE(2915)); t4947; });
(void)({ const Value t4948 = ctx_10757; invoke(t4948, NM(204), SITE(2916), nullptr, uint32_t(0)); });
}
}
if (equal(lv_10770, Value(2.0))) {
{
(void)({ const Value t4950 = ({ const Value t4949[] = {TX(408)}; call(tone3_10775, undefined, t4949, uint32_t(1)); }); set(ctx_10757, NM(27), t4950, SITE(2917)); t4950; });
(void)({ const Value t4951 = ctx_10757; invoke(t4951, NM(119), SITE(2918), nullptr, uint32_t(0)); });
{ double k2_10994 = 0.0;
for (; (k2_10994 < 72.0); (k2_10994 = (k2_10994 + 1.0))) {
{
Value R6_10995 = ({ Value t4953 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t4953, Jmod(k2_10994, 4.0)); }); double t_10996 = (({ double t4954 = k2_10994; (t4954 * G.TAU6_678); }) / 72.0);
(void)({ const Value t4955 = ctx_10757; ({ const Value t4956[] = {Value(((num(R6_10995) * std::cos(t_10996)) + 0.009)), Value((num(R6_10995) * std::sin(t_10996)))}; invoke(t4955, NM(326), SITE(2919), t4956, uint32_t(2)); }); });
(void)({ const Value t4957 = ctx_10757; ({ const Value t4958[] = {Value((num(R6_10995) * std::cos(t_10996))), Value((num(R6_10995) * std::sin(t_10996))), Value(0.009), Value(0.0), Value(G.TAU6_678)}; invoke(t4957, NM(275), SITE(2920), t4958, uint32_t(5)); }); });
}
} }
(void)({ const double t4959 = (num(base11_10785) * fin2_10772); set(ctx_10757, NM(30), Value(t4959), SITE(2921)); t4959; });
(void)({ const Value t4960 = ctx_10757; invoke(t4960, NM(204), SITE(2922), nullptr, uint32_t(0)); });
(void)({ const Value t4961 = base11_10785; set(ctx_10757, NM(30), t4961, SITE(2923)); t4961; });
}
}
(void)({ const Value t4963 = ({ const Value t4962[] = {TX(409)}; call(tone3_10775, undefined, t4962, uint32_t(1)); }); set(ctx_10757, NM(27), t4963, SITE(2924)); t4963; });
(void)({ const Value t4964 = ctx_10757; invoke(t4964, NM(119), SITE(2925), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = ctx_10757; ({ const Value t4966[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t4965, NM(275), SITE(2926), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = ctx_10757; invoke(t4967, NM(204), SITE(2927), nullptr, uint32_t(0)); });
(void)({ const Value t4968 = ctx_10757; invoke(t4968, NM(35), SITE(2928), nullptr, uint32_t(0)); });
(void)({ const Value t4969 = ctx_10757; ({ const Value t4970[] = {Value(((back6_10990 + (less(dir_10766, Value(0.0), 0) ? 0.0 : 0.0)) + C7_10992))}; invoke(t4969, NM(279), SITE(2929), t4970, uint32_t(1)); }); });
(void)({ const Value t4971 = TX(241); set(ctx_10757, NM(325), t4971, SITE(2930)); t4971; });

(void)({ const Value t4972 = TX(225); set(ctx_10757, NM(303), t4972, SITE(2931)); t4972; });
(void)f335(0.5, 0.775, 0.74, TX(315), MISSING, ctx_10757, tone3_10775, base11_10785);
(void)f335(0.6, 0.755, 0.71, ({ const Value t4973[] = {get(P15_10774, NM(392), SITE(2932)), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4973, uint32_t(3)); }), MISSING, ctx_10757, tone3_10775, base11_10785);
(void)f335(0.515, 0.755, 0.56, get(P15_10774, NM(392), SITE(2933)), MISSING, ctx_10757, tone3_10775, base11_10785);
(void)f335(0.7, 0.755, 0.53, ({ const Value t4974[] = {get(P15_10774, NM(392), SITE(2934)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4974, uint32_t(3)); }), MISSING, ctx_10757, tone3_10775, base11_10785);
(void)f335(0.515, 0.56, 0.53, ({ const Value t4975[] = {get(P15_10774, NM(392), SITE(2935)), TX(365), Value(0.42)}; call(G.mix4_712, undefined, t4975, uint32_t(3)); }), MISSING, ctx_10757, tone3_10775, base11_10785);
if (equal(lv_10770, Value(2.0))) {
{
for (Walk t4976(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t4976.next();) { Value e_11002 = t4976.now();
{
(void)({ const Value t4977 = ctx_10757; invoke(t4977, NM(119), SITE(2936), nullptr, uint32_t(0)); });
(void)({ const Value t4978 = ctx_10757; ({ const Value t4979[] = {Value((0.6 * std::cos(num(e_11002)))), Value((0.6 * std::sin(num(e_11002)))), Value(0.062), Value(0.0), Value(G.TAU6_678)}; invoke(t4978, NM(275), SITE(2937), t4979, uint32_t(5)); }); });
(void)({ const Value t4982 = ({ const Value t4980[] = {({ const Value t4981[] = {get(P15_10774, NM(392), SITE(2938)), TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4981, uint32_t(3)); })}; call(tone3_10775, undefined, t4980, uint32_t(1)); }); set(ctx_10757, NM(27), t4982, SITE(2939)); t4982; });
(void)({ const double t4983 = ((num(base11_10785) * fin2_10772) * 0.8); set(ctx_10757, NM(30), Value(t4983), SITE(2940)); t4983; });
(void)({ const Value t4984 = ctx_10757; invoke(t4984, NM(204), SITE(2941), nullptr, uint32_t(0)); });
(void)({ const Value t4985 = ctx_10757; invoke(t4985, NM(119), SITE(2942), nullptr, uint32_t(0)); });
(void)({ const Value t4986 = ctx_10757; ({ const Value t4987[] = {Value((0.608 * std::cos(num(e_11002)))), Value((0.608 * std::sin(num(e_11002)))), Value(0.046), Value(0.0), Value(G.TAU6_678)}; invoke(t4986, NM(275), SITE(2943), t4987, uint32_t(5)); }); });
(void)({ const Value t4990 = ({ const Value t4988[] = {({ const Value t4989[] = {get(P15_10774, NM(392), SITE(2944)), TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4989, uint32_t(3)); })}; call(tone3_10775, undefined, t4988, uint32_t(1)); }); set(ctx_10757, NM(27), t4990, SITE(2945)); t4990; });
(void)({ const Value t4991 = ctx_10757; invoke(t4991, NM(204), SITE(2946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4993 = ({ const Value t4992[] = {TX(315)}; call(tone3_10775, undefined, t4992, uint32_t(1)); }); set(ctx_10757, NM(27), t4993, SITE(2947)); t4993; });
for (Walk t4994(listed({Value((-0.63)), Value(0.63)})); t4994.next();) { Value e_11003 = t4994.now();
{
(void)({ const Value t4995 = ctx_10757; invoke(t4995, NM(119), SITE(2948), nullptr, uint32_t(0)); });
(void)({ const Value t4996 = ctx_10757; ({ const Value t4997[] = {Value((0.68 * std::cos(num(e_11003)))), Value((0.68 * std::sin(num(e_11003)))), Value(0.024), Value(0.0), Value(G.TAU6_678)}; invoke(t4996, NM(275), SITE(2949), t4997, uint32_t(5)); }); });
(void)({ const Value t4998 = ctx_10757; invoke(t4998, NM(204), SITE(2950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4999 = base11_10785; set(ctx_10757, NM(30), t4999, SITE(2951)); t4999; });
(void)({ const Value t5000 = ctx_10757; invoke(t5000, NM(40), SITE(2952), nullptr, uint32_t(0)); });
(void)({ const Value t5001 = TX(225); set(ctx_10757, NM(325), t5001, SITE(2953)); t5001; });
}
} else {
if (truthy(({ const Value t5002 = element(sp_10988, 3.0); truthy(t5002) ? t5002 : element(sp_10988, 4.0); }))) {
{
(void)({ const Value t5004 = ({ const Value t5003[] = {TX(410)}; call(tone3_10775, undefined, t5003, uint32_t(1)); }); set(ctx_10757, NM(27), t5004, SITE(2954)); t5004; });
(void)({ const Value t5005 = ctx_10757; invoke(t5005, NM(119), SITE(2955), nullptr, uint32_t(0)); });
(void)({ const Value t5006 = ctx_10757; ({ const Value t5007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t5006, NM(275), SITE(2956), t5007, uint32_t(5)); }); });
(void)({ const Value t5008 = ctx_10757; invoke(t5008, NM(204), SITE(2957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t5009 = get(o_10762, NM(233), SITE(2958)); !truthy(t5009) ? t5009 : get(ctx_10757, NM(436), SITE(2959)); }))) {
{
(void)({ const Value t5010 = f330((back6_10990 + 0.7), 0.8, ctx_10757); set(ctx_10757, NM(27), t5010, SITE(2960)); t5010; });
(void)({ const Value t5011 = ctx_10757; invoke(t5011, NM(204), SITE(2961), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5013 = ({ const Value t5012[] = {TX(411)}; call(tone3_10775, undefined, t5012, uint32_t(1)); }); set(ctx_10757, NM(27), t5013, SITE(2962)); t5013; });
(void)({ const Value t5014 = ctx_10757; invoke(t5014, NM(119), SITE(2963), nullptr, uint32_t(0)); });
(void)({ const Value t5015 = ctx_10757; ({ const Value t5016[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t5015, NM(275), SITE(2964), t5016, uint32_t(5)); }); });
(void)({ const Value t5017 = ctx_10757; invoke(t5017, NM(204), SITE(2965), nullptr, uint32_t(0)); });
(void)({ const Value t5018 = ctx_10757; invoke(t5018, NM(35), SITE(2966), nullptr, uint32_t(0)); });
(void)({ const Value t5019 = ctx_10757; ({ const Value t5020[] = {Value(back6_10990)}; invoke(t5019, NM(279), SITE(2967), t5020, uint32_t(1)); }); });
(void)({ const Value t5022 = ({ const Value t5021[] = {get(P15_10774, NM(392), SITE(2968))}; call(tone3_10775, undefined, t5021, uint32_t(1)); }); set(ctx_10757, NM(289), t5022, SITE(2969)); t5022; });
(void)({ const Value t5023 = TX(241); set(ctx_10757, NM(325), t5023, SITE(2970)); t5023; });
(void)({ const double t5024 = 0.24; set(ctx_10757, NM(290), Value(t5024), SITE(2971)); t5024; });
(void)({ const Value t5025 = ctx_10757; invoke(t5025, NM(119), SITE(2972), nullptr, uint32_t(0)); });
(void)({ const Value t5026 = ctx_10757; ({ const Value t5027[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t5026, NM(275), SITE(2973), t5027, uint32_t(5)); }); });
(void)({ const Value t5028 = ctx_10757; invoke(t5028, NM(291), SITE(2974), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = ctx_10757; invoke(t5029, NM(40), SITE(2975), nullptr, uint32_t(0)); });
(void)({ const Value t5030 = TX(225); set(ctx_10757, NM(325), t5030, SITE(2976)); t5030; });
}
}
}
}
Value g_10991 = ({ const Value t5031 = ctx_10757; ({ const Value t5032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t5031, NM(44), SITE(2977), t5032, uint32_t(6)); }); });
(void)({ const Value t5033 = g_10991; ({ const Value t5034[] = {Value(0.0), ({ const Value t5035[] = {({ const Value t5036[] = {m3_10989, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5036, uint32_t(3)); })}; call(tone3_10775, undefined, t5035, uint32_t(1)); })}; invoke(t5033, NM(45), SITE(2978), t5034, uint32_t(2)); }); });
(void)({ const Value t5037 = g_10991; ({ const Value t5038[] = {Value(0.35), ({ const Value t5039[] = {m3_10989}; call(tone3_10775, undefined, t5039, uint32_t(1)); })}; invoke(t5037, NM(45), SITE(2979), t5038, uint32_t(2)); }); });
(void)({ const Value t5040 = g_10991; ({ const Value t5041[] = {Value(0.82), ({ const Value t5042[] = {({ const Value t5043[] = {m3_10989, TX(365), Value(0.18)}; call(G.mix4_712, undefined, t5043, uint32_t(3)); })}; call(tone3_10775, undefined, t5042, uint32_t(1)); })}; invoke(t5040, NM(45), SITE(2980), t5041, uint32_t(2)); }); });
(void)({ const Value t5044 = g_10991; ({ const Value t5045[] = {Value(0.93), ({ const Value t5046[] = {({ const Value t5047[] = {m3_10989, TX(309), Value(0.28)}; call(G.mix4_712, undefined, t5047, uint32_t(3)); })}; call(tone3_10775, undefined, t5046, uint32_t(1)); })}; invoke(t5044, NM(45), SITE(2981), t5045, uint32_t(2)); }); });
(void)({ const Value t5048 = g_10991; ({ const Value t5049[] = {Value(1.0), ({ const Value t5050[] = {({ const Value t5051[] = {m3_10989, TX(365), Value(0.4)}; call(G.mix4_712, undefined, t5051, uint32_t(3)); })}; call(tone3_10775, undefined, t5050, uint32_t(1)); })}; invoke(t5048, NM(45), SITE(2982), t5049, uint32_t(2)); }); });
if (truthy(element(sp_10988, 4.0))) {
{
(void)({ const Value t5052 = g_10991; set(ctx_10757, NM(289), t5052, SITE(2983)); t5052; });
(void)({ const Value t5053 = TX(241); set(ctx_10757, NM(325), t5053, SITE(2984)); t5053; });
(void)({ const Value t5054 = element(sp_10988, 4.0); set(ctx_10757, NM(290), t5054, SITE(2985)); t5054; });
(void)({ const Value t5055 = ctx_10757; ({ const Value t5056[] = {element(sp_10988, 0.0)}; invoke(t5055, NM(291), SITE(2986), t5056, uint32_t(1)); }); });
(void)({ const double t5057 = 0.11; set(ctx_10757, NM(290), Value(t5057), SITE(2987)); t5057; });
(void)({ const Value t5058 = ctx_10757; invoke(t5058, NM(119), SITE(2988), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = ctx_10757; ({ const Value t5060[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU6_678)}; invoke(t5059, NM(275), SITE(2989), t5060, uint32_t(5)); }); });
(void)({ const Value t5061 = ctx_10757; invoke(t5061, NM(291), SITE(2990), nullptr, uint32_t(0)); });
(void)({ const Value t5062 = TX(225); set(ctx_10757, NM(325), t5062, SITE(2991)); t5062; });
(void)({ const Value t5065 = ({ const Value t5063[] = {({ const Value t5064[] = {m3_10989, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5064, uint32_t(3)); })}; call(tone3_10775, undefined, t5063, uint32_t(1)); }); set(ctx_10757, NM(27), t5065, SITE(2992)); t5065; });
(void)({ const Value t5066 = ctx_10757; invoke(t5066, NM(119), SITE(2993), nullptr, uint32_t(0)); });
(void)({ const Value t5067 = ctx_10757; ({ const Value t5068[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU6_678)}; invoke(t5067, NM(275), SITE(2994), t5068, uint32_t(5)); }); });
(void)({ const Value t5069 = ctx_10757; invoke(t5069, NM(204), SITE(2995), nullptr, uint32_t(0)); });
(void)({ const Value t5072 = ({ const Value t5070[] = {({ const Value t5071[] = {m3_10989, TX(365), Value(0.7)}; call(G.mix4_712, undefined, t5071, uint32_t(3)); })}; call(tone3_10775, undefined, t5070, uint32_t(1)); }); set(ctx_10757, NM(27), t5072, SITE(2996)); t5072; });
(void)({ const Value t5073 = ctx_10757; invoke(t5073, NM(119), SITE(2997), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ctx_10757; ({ const Value t5075[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU6_678)}; invoke(t5074, NM(275), SITE(2998), t5075, uint32_t(5)); }); });
(void)({ const Value t5076 = ctx_10757; invoke(t5076, NM(204), SITE(2999), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5077 = g_10991; set(ctx_10757, NM(27), t5077, SITE(3000)); t5077; });
if (truthy(element(sp_10988, 3.0))) {
{
(void)({ const Value t5078 = ctx_10757; ({ const Value t5079[] = {element(sp_10988, 3.0), TX(194)}; invoke(t5078, NM(204), SITE(3001), t5079, uint32_t(2)); }); });
if (truthy(({ const Value t5080 = get(o_10762, NM(233), SITE(3002)); !truthy(t5080) ? t5080 : get(ctx_10757, NM(436), SITE(3003)); }))) {
{
(void)({ const Value t5081 = ctx_10757; invoke(t5081, NM(35), SITE(3004), nullptr, uint32_t(0)); });
(void)({ const Value t5082 = ctx_10757; invoke(t5082, NM(119), SITE(3005), nullptr, uint32_t(0)); });
(void)({ const Value t5083 = ctx_10757; ({ const Value t5084[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5083, NM(275), SITE(3006), t5084, uint32_t(5)); }); });
double hub2_11004 = (truthy(get(sp_10988, NM(343), SITE(3007))) ? 0.1 : 0.3);
(void)({ const Value t5085 = ctx_10757; ({ const Value t5086[] = {Value(hub2_11004), Value(0.0)}; invoke(t5085, NM(326), SITE(3008), t5086, uint32_t(2)); }); });
(void)({ const Value t5087 = ctx_10757; ({ const Value t5088[] = {Value(0.0), Value(0.0), Value(hub2_11004), Value(0.0), Value(G.TAU6_678)}; invoke(t5087, NM(275), SITE(3009), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = ctx_10757; ({ const Value t5090[] = {TX(194)}; invoke(t5089, NM(121), SITE(3010), t5090, uint32_t(1)); }); });
(void)({ const Value t5093 = f330(back6_10990, ({ Value t5092 = ({ const Value t5091[] = {m3_10989}; call(G.lumOf_722, undefined, t5091, uint32_t(1)); }); (num(t5092) * (truthy(get(sp_10988, NM(343), SITE(3011))) ? 0.6 : 1.0)); }), ctx_10757); set(ctx_10757, NM(27), t5093, SITE(3012)); t5093; });
(void)({ const Value t5094 = ctx_10757; ({ const Value t5095[] = {element(sp_10988, 3.0), TX(194)}; invoke(t5094, NM(204), SITE(3013), t5095, uint32_t(2)); }); });
(void)({ const Value t5096 = ctx_10757; invoke(t5096, NM(40), SITE(3014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_10988, NM(343), SITE(3015)))) {
{
Value S44_11005 = get(sp_10988, NM(343), SITE(3016)); Value up6_11007 = listed({Value(std::sin(back6_10990)), Value(std::cos(back6_10990))});
if (equal(lv_10770, Value(2.0))) {
{
(void)({ const Value t5097 = ctx_10757; invoke(t5097, NM(35), SITE(3017), nullptr, uint32_t(0)); });
(void)({ const Value t5098 = ctx_10757; ({ const Value t5099[] = {element(sp_10988, 3.0), TX(194)}; invoke(t5098, NM(121), SITE(3018), t5099, uint32_t(2)); }); });
(void)({ const Value t5102 = ({ const Value t5100[] = {({ const Value t5101[] = {m3_10989, TX(365), Value(0.62)}; call(G.mix4_712, undefined, t5101, uint32_t(3)); })}; call(tone3_10775, undefined, t5100, uint32_t(1)); }); set(ctx_10757, NM(289), t5102, SITE(3019)); t5102; });
for (Walk t5103(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t5103.next();) { const Value t5104 = listOf(t5103.now()); Value w_11020 = element(t5104, 0.0); Value v_11021 = element(t5104, 1.0);
{
(void)({ const Value t5105 = w_11020; set(ctx_10757, NM(290), t5105, SITE(3020)); t5105; });
(void)({ const double t5106 = ((num(base11_10785) * fin2_10772) * num(v_11021)); set(ctx_10757, NM(30), Value(t5106), SITE(3021)); t5106; });
(void)({ const Value t5107 = ctx_10757; ({ const Value t5108[] = {element(sp_10988, 0.0)}; invoke(t5107, NM(291), SITE(3022), t5108, uint32_t(1)); }); });
}
}
(void)({ const double t5109 = (num(base11_10785) * fin2_10772); set(ctx_10757, NM(30), Value(t5109), SITE(3023)); t5109; });
for (Walk t5110(listed({listed({Value(0.91), Value(0.04), TX(412), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(413), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(309), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(413), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(309), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(412), Value(0.6)})})); t5110.next();) { const Value t5111 = listOf(t5110.now()); Value R7_11022 = element(t5111, 0.0); Value w_11023 = element(t5111, 1.0); Value h4_11024 = element(t5111, 2.0); Value v_11025 = element(t5111, 3.0);
{
(void)({ const Value t5112 = ctx_10757; invoke(t5112, NM(119), SITE(3024), nullptr, uint32_t(0)); });
{ double k2_11026 = 0.0;
for (; (k2_11026 < 5.0); (k2_11026 = (k2_11026 + 1.0))) {
{
double t_11027 = ({ double t5115 = ((G.TAU6_678 / 4.0) - (back6_10990 * 0.0)); (t5115 + (({ double t5114 = k2_11026; (t5114 * G.TAU6_678); }) / 5.0)); }); double e_11028 = 0.0;
(void)({ const Value t5116 = ctx_10757; ({ const Value t5117[] = {Value((num(R7_11022) * std::cos((t_11027 + e_11028)))), Value((num(R7_11022) * std::sin((t_11027 + e_11028))))}; invoke(t5116, NM(326), SITE(3025), t5117, uint32_t(2)); }); });
(void)({ const Value t5118 = ctx_10757; ({ const Value t5119[] = {Value(0.0), Value(0.0), R7_11022, Value((t_11027 + e_11028)), Value(((t_11027 + (G.TAU6_678 / 5.0)) - e_11028))}; invoke(t5118, NM(275), SITE(3026), t5119, uint32_t(5)); }); });
}
} }
(void)({ const Value t5121 = ({ const Value t5120[] = {h4_11024}; call(tone3_10775, undefined, t5120, uint32_t(1)); }); set(ctx_10757, NM(289), t5121, SITE(3027)); t5121; });
(void)({ const Value t5122 = w_11023; set(ctx_10757, NM(290), t5122, SITE(3028)); t5122; });
(void)({ const Value t5123 = TX(241); set(ctx_10757, NM(325), t5123, SITE(3029)); t5123; });
(void)({ const double t5124 = ((num(base11_10785) * fin2_10772) * num(v_11025)); set(ctx_10757, NM(30), Value(t5124), SITE(3030)); t5124; });
(void)({ const Value t5125 = ctx_10757; invoke(t5125, NM(291), SITE(3031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5126 = TX(225); set(ctx_10757, NM(325), t5126, SITE(3032)); t5126; });
(void)({ const Value t5127 = ctx_10757; invoke(t5127, NM(40), SITE(3033), nullptr, uint32_t(0)); });
(void)({ const double t5128 = (num(base11_10785) * fin2_10772); set(ctx_10757, NM(30), Value(t5128), SITE(3034)); t5128; });
(void)({ const Value t5129 = g_10991; set(ctx_10757, NM(27), t5129, SITE(3035)); t5129; });
(void)({ const Value t5130 = ctx_10757; ({ const Value t5131[] = {get(S44_11005, NM(340), SITE(3036))}; invoke(t5130, NM(204), SITE(3037), t5131, uint32_t(1)); }); });
if (truthy(get(ctx_10757, NM(436), SITE(3038)))) {
{
(void)({ const Value t5133 = f330(back6_10990, (num(({ const Value t5132[] = {m3_10989}; call(G.lumOf_722, undefined, t5132, uint32_t(1)); })) * 0.6), ctx_10757); set(ctx_10757, NM(27), t5133, SITE(3039)); t5133; });
(void)({ const Value t5134 = ctx_10757; ({ const Value t5135[] = {get(S44_11005, NM(340), SITE(3040))}; invoke(t5134, NM(204), SITE(3041), t5135, uint32_t(1)); }); });
}
}
(void)({ const double t5136 = 0.012; set(ctx_10757, NM(290), Value(t5136), SITE(3042)); t5136; });
(void)({ const Value t5139 = ({ const Value t5137[] = {({ const Value t5138[] = {m3_10989, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t5138, uint32_t(3)); })}; call(tone3_10775, undefined, t5137, uint32_t(1)); }); set(ctx_10757, NM(289), t5139, SITE(3043)); t5139; });
(void)({ const double t5140 = ((num(base11_10785) * fin2_10772) * 0.6); set(ctx_10757, NM(30), Value(t5140), SITE(3044)); t5140; });
(void)({ const Value t5141 = ctx_10757; ({ const Value t5142[] = {get(S44_11005, NM(342), SITE(3045))}; invoke(t5141, NM(291), SITE(3046), t5142, uint32_t(1)); }); });
for (Walk t5143(listed({listed({Value(0.042), TX(309), Value(0.2)}), listed({Value(0.013), TX(309), Value(0.55)})})); t5143.next();) { const Value t5144 = listOf(t5143.now()); Value w_11029 = element(t5144, 0.0); Value h4_11030 = element(t5144, 1.0); Value v_11031 = element(t5144, 2.0);
{
(void)({ const Value t5145 = w_11029; set(ctx_10757, NM(290), t5145, SITE(3047)); t5145; });
(void)({ const Value t5147 = ({ const Value t5146[] = {h4_11030}; call(tone3_10775, undefined, t5146, uint32_t(1)); }); set(ctx_10757, NM(289), t5147, SITE(3048)); t5147; });
(void)({ const double t5148 = ((num(base11_10785) * fin2_10772) * num(v_11031)); set(ctx_10757, NM(30), Value(t5148), SITE(3049)); t5148; });
(void)({ const Value t5149 = ctx_10757; ({ const Value t5150[] = {get(S44_11005, NM(341), SITE(3050))}; invoke(t5149, NM(291), SITE(3051), t5150, uint32_t(1)); }); });
}
}
(void)({ const Value t5152 = ({ const Value t5151[] = {TX(413)}; call(tone3_10775, undefined, t5151, uint32_t(1)); }); set(ctx_10757, NM(289), t5152, SITE(3052)); t5152; });
(void)({ const double t5153 = 0.036; set(ctx_10757, NM(290), Value(t5153), SITE(3053)); t5153; });
(void)({ const double t5154 = ((num(base11_10785) * fin2_10772) * 0.3); set(ctx_10757, NM(30), Value(t5154), SITE(3054)); t5154; });
(void)({ const Value t5155 = ctx_10757; invoke(t5155, NM(119), SITE(3055), nullptr, uint32_t(0)); });
{ double k2_11032 = 0.0;
for (; (k2_11032 < 5.0); (k2_11032 = (k2_11032 + 1.0))) {
{
double t_11033 = ({ double t5158 = (G.TAU6_678 / 4.0); (t5158 + (({ double t5157 = k2_11032; (t5157 * G.TAU6_678); }) / 5.0)); });
(void)({ const Value t5159 = ctx_10757; ({ const Value t5160[] = {Value((0.36 * std::cos(t_11033))), Value((0.36 * std::sin(t_11033)))}; invoke(t5159, NM(326), SITE(3056), t5160, uint32_t(2)); }); });
(void)({ const Value t5161 = ctx_10757; ({ const Value t5162[] = {Value((0.21 * std::cos(t_11033))), Value((0.21 * std::sin(t_11033)))}; invoke(t5161, NM(276), SITE(3057), t5162, uint32_t(2)); }); });
}
} }
(void)({ const Value t5163 = ctx_10757; invoke(t5163, NM(291), SITE(3058), nullptr, uint32_t(0)); });
}
}
const Value t5164 = listOf(get(S44_11005, NM(439), SITE(3059))); Value N8_11008 = element(t5164, 0.0); Value R6_11009 = element(t5164, 1.0); Value size3_11010 = element(t5164, 2.0); Value from4_11011 = element(t5164, 3.0);
(void)({ const double t5165 = (num(base11_10785) * (equal(lv_10770, Value(2.0)) ? fin2_10772 : 0.6)); set(ctx_10757, NM(30), Value(t5165), SITE(3060)); t5165; });
{ double k2_11034 = 0.0;
for (; less(Value(k2_11034), N8_11008, 0); (k2_11034 = (k2_11034 + 1.0))) {
{
double t_11035 = (({ Value t5167 = add(from4_11011, Value(((k2_11034 * 360.0) / num(N8_11008)))); (num(t5167) * G.TAU6_678); }) / 360.0); double x2_11036 = ((num(R6_11009) / 100.0) * std::cos(t_11035)); double y2_11037 = ((num(R6_11009) / 100.0) * std::sin(t_11035)); double z_11038 = (num(size3_11010) / 100.0);
(void)({ const Value t5168 = ctx_10757; invoke(t5168, NM(119), SITE(3061), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = ctx_10757; ({ const Value t5170[] = {Value(x2_11036), Value(y2_11037), Value((z_11038 * 1.25)), Value(0.0), Value(G.TAU6_678)}; invoke(t5169, NM(275), SITE(3062), t5170, uint32_t(5)); }); });
(void)({ const Value t5172 = ({ const Value t5171[] = {TX(414)}; call(tone3_10775, undefined, t5171, uint32_t(1)); }); set(ctx_10757, NM(27), t5172, SITE(3063)); t5172; });
(void)({ const Value t5173 = ctx_10757; invoke(t5173, NM(204), SITE(3064), nullptr, uint32_t(0)); });
(void)({ const Value t5174 = ctx_10757; invoke(t5174, NM(119), SITE(3065), nullptr, uint32_t(0)); });
(void)({ const Value t5175 = ctx_10757; ({ const Value t5176[] = {Value(x2_11036), Value(y2_11037), Value((z_11038 * 0.86)), Value(0.0), Value(G.TAU6_678)}; invoke(t5175, NM(275), SITE(3066), t5176, uint32_t(5)); }); });
(void)({ const Value t5179 = ({ double t5177 = (x2_11036 + ((num(element(up6_11007, 0.0)) * z_11038) * 0.3)); double t5178 = (y2_11037 + ((num(element(up6_11007, 1.0)) * z_11038) * 0.3)); f336(t5177, t5178, z_11038, listed({listed({Value(0.0), TX(415)}), listed({Value(0.55), TX(416)}), listed({Value(1.0), TX(417)})}), ctx_10757, tone3_10775); }); set(ctx_10757, NM(27), t5179, SITE(3067)); t5179; });
(void)({ const Value t5180 = ctx_10757; invoke(t5180, NM(204), SITE(3068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5181 = base11_10785; set(ctx_10757, NM(30), t5181, SITE(3069)); t5181; });
double c2_11012 = (num(element(get(S44_11005, NM(440), SITE(3070)), 0.0)) / 100.0);
(void)({ const Value t5182 = ctx_10757; invoke(t5182, NM(119), SITE(3071), nullptr, uint32_t(0)); });
(void)({ const Value t5183 = ctx_10757; ({ const Value t5184[] = {Value(0.0), Value(0.0), Value((c2_11012 * 1.12)), Value(0.0), Value(G.TAU6_678)}; invoke(t5183, NM(275), SITE(3072), t5184, uint32_t(5)); }); });
(void)({ const Value t5187 = ({ const Value t5185[] = {({ const Value t5186[] = {m3_10989, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t5186, uint32_t(3)); })}; call(tone3_10775, undefined, t5185, uint32_t(1)); }); set(ctx_10757, NM(27), t5187, SITE(3073)); t5187; });
(void)({ const Value t5188 = ctx_10757; invoke(t5188, NM(204), SITE(3074), nullptr, uint32_t(0)); });
(void)({ const Value t5189 = ctx_10757; invoke(t5189, NM(119), SITE(3075), nullptr, uint32_t(0)); });
(void)({ const Value t5190 = ctx_10757; ({ const Value t5191[] = {Value(0.0), Value(0.0), Value(c2_11012), Value(0.0), Value(G.TAU6_678)}; invoke(t5190, NM(275), SITE(3076), t5191, uint32_t(5)); }); });
(void)({ const Value t5196 = ({ double t5194 = ((num(element(up6_11007, 0.0)) * c2_11012) * 0.4); double t5195 = ((num(element(up6_11007, 1.0)) * c2_11012) * 0.4); f336(t5194, t5195, (c2_11012 * 1.5), listed({listed({Value(0.0), ({ const Value t5192[] = {element(get(S44_11005, NM(440), SITE(3077)), 1.0), TX(309), Value(0.25)}; call(G.mix4_712, undefined, t5192, uint32_t(3)); })}), listed({Value(0.6), element(get(S44_11005, NM(440), SITE(3078)), 1.0)}), listed({Value(1.0), ({ const Value t5193[] = {element(get(S44_11005, NM(440), SITE(3079)), 1.0), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5193, uint32_t(3)); })})}), ctx_10757, tone3_10775); }); set(ctx_10757, NM(27), t5196, SITE(3080)); t5196; });
(void)({ const Value t5197 = ctx_10757; invoke(t5197, NM(204), SITE(3081), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t5198 = ctx_10757; invoke(t5198, NM(119), SITE(3082), nullptr, uint32_t(0)); });
(void)({ const Value t5199 = ctx_10757; ({ const Value t5200[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5199, NM(275), SITE(3083), t5200, uint32_t(5)); }); });
(void)({ const Value t5201 = ctx_10757; invoke(t5201, NM(204), SITE(3084), nullptr, uint32_t(0)); });
if (less(element(sp_10988, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t5202 = G.VOID_683; set(ctx_10757, NM(27), t5202, SITE(3085)); t5202; });
(void)({ const Value t5203 = ctx_10757; ({ const Value t5204[] = {element(sp_10988, 0.0)}; invoke(t5203, NM(204), SITE(3086), t5204, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// lens5 25242
Value f358(Value y2_11146, double h4_11147, Value L5_11148, Value ctx_10757, Value tone3_10775) { 
Value g_11149 = ({ const Value t5699 = ctx_10757; ({ const Value t5700[] = {Value(0.0), add(y2_11146, Value(h4_11147)), Value(0.0), Value((num(y2_11146) - h4_11147))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11148; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11149, L5_11148, tone3_10775}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11149;
}
// function 35849
Value w367(const Call& c) { (void)c;   const Value a2_11236 = c.fn->held_()[0]; const Value n3_11238 = c.fn->held_()[1]; const Value e_11237 = c.fn->held_()[2];  Value p_11239 = c[0]; Value i_11240 = c[1]; 
Value b_11241 = element(a2_11236, Jmod(num(add(i_11240, Value(1.0))), num(n3_11238))); Value c2_11242 = element(a2_11236, Jmod((num(add(i_11240, n3_11238)) - 1.0), num(n3_11238))); double x_11243 = ({ Value t5759 = element(b_11241, 0.0); (num(t5759) - num(element(c2_11242, 0.0))); }); double y_11244 = ({ Value t5760 = element(b_11241, 1.0); (num(t5760) - num(element(c2_11242, 1.0))); }); double l_11245 = ({ const double t5761 = Jhypot(x_11243, y_11244); truthy(t5761) ? t5761 : 1.0; });
return listed({Value(({ Value t5762 = element(p_11239, 0.0); (num(t5762) - ((y_11244 / l_11245) * num(e_11237))); })), ({ Value t5763 = element(p_11239, 1.0); add(t5763, Value(((x_11243 / l_11245) * num(e_11237)))); })});
}
// function 37790
Value w389(const Call& c) { (void)c; Value self = c.self;  const Value O2_11327 = c.fn->held_()[0]; const Value soft9_11329 = c.fn->held_()[1];  Value a2_11342 = restArgs(c, 0); 
Value g_11343 = ({ const Value t5879 = get(O2_11327, NM(44), SITE(3559)); ({ const Value t5880[] = {self, a2_11342}; invoke(t5879, NM(469), SITE(3560), t5880, uint32_t(2)); }); }); Value add11_11344 = get(g_11343, NM(45), SITE(3561));
(void)({ const Value t5881 = Value(function(w390, "", 2, {soft9_11329, add11_11344}, 0)); set(g_11343, NM(45), t5881, SITE(3562)); t5881; });
return g_11343;
}
// Y 38079
double f421(Value b_11528, double y_11516, double m3_11513) { 
return (y_11516 - (num(b_11528) * m3_11513));
}
Value w421(const Call& c) { (void)c; const double y_11516 = num(c.fn->held_()[0]); const double m3_11513 = num(c.fn->held_()[1]); return Value(f421(c[0], y_11516, m3_11513)); }
// col 38079
Value f422(Value q2_11529, Value mat5_11518) { 
return (equal(Value(kindOf(q2_11529)), TX(495)) ? q2_11529 : ({ const Value t6107[] = {q2_11529}; call(mat5_11518, undefined, t6107, uint32_t(1)); }));
}
Value w422(const Call& c) { (void)c; const Value mat5_11518 = c.fn->held_()[0]; return Value(f422(c[0], mat5_11518)); }
// function 45585
Value w594(const Call& c) { (void)c;     Value v_13000 = c[0]; 
return Value((num(v_13000) * 0.85));
}
// function 47899
Value w663(const Call& c) { (void)c;   const Value seen4_13254 = c.fn->held_()[0]; Box* x2_13437 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13257 = c.fn->held_()[2];  Value q2_13446 = c[0]; 
return Value((!truthy(({ const Value t10167 = seen4_13254; ({ const Value t10168[] = {element(q2_13446, 0.0)}; invoke(t10167, NM(84), SITE(6208), t10168, uint32_t(1)); }); })) && !truthy(({ Value t10169 = element(q2_13446, 0.0); f660(t10169, x2_13437->v, put__13257); }))));
}
// next3 47618
Value f706(Value c2_13591, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132) { 
return (({ Value t10327 = add(get(c2_13591, NM(532), SITE(6346)), Value(1.0)); less(t10327, lengthOf(f699(get(c2_13591, NM(580), SITE(6347)), journeys9_13142, JOURNEYS_13136, seed2_13132), SITE(6348)), 0); }) ? ({ Value t10326 = f699(get(c2_13591, NM(580), SITE(6343)), journeys9_13142, JOURNEYS_13136, seed2_13132); element(t10326, add(get(c2_13591, NM(532), SITE(6344)), Value(1.0))); }) : element(f699(add(get(c2_13591, NM(580), SITE(6345)), Value(1.0)), journeys9_13142, JOURNEYS_13136, seed2_13132), 0.0));
}
// sky3 48142
Value f752(Value s2_13726, Value t_13727, Box* seed2_13132, Box* of4_13187, Box* day0_13140, Box* blend4_13177, Box* REG_13135, Box* find2_13173, Box* EDGE8_13176, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; 
Value q2_13728 = ({ double t10530 = ({ double t10529 = (num(({ const Value t10525[] = {seed2_13132->v, Value(71.0), Value((({ double t10526 = (num(s2_13726) / 52000.0); (t10526 + (num(t_13727) * 0.21)); }) + 500.0))}; call(G.noise_269, undefined, t10525, uint32_t(3)); })) * 0.72); (t10529 + (num(({ const Value t10527[] = {seed2_13132->v, Value(72.0), Value((({ double t10528 = (num(s2_13726) / 17000.0); (t10528 - (num(t_13727) * 0.33)); }) + 900.0))}; call(G.noise_269, undefined, t10527, uint32_t(3)); })) * 0.28)); }); add(Value(t10530), f751(s2_13726, Value(function(w753, "", 1, {Value(reinterpret_cast<uint64_t>(day0_13140), 0), t_13727}, 2)), blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); });
return made(SHAPE(113), {({ const Value t10531[] = {q2_13728, Value((-0.35)), Value(0.45)}; call(G.ease_267, undefined, t10531, uint32_t(3)); }), ({ const Value t10532[] = {q2_13728, Value(0.42), Value(0.72)}; call(G.ease_267, undefined, t10532, uint32_t(3)); }), ({ const Value t10533[] = {q2_13728, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t10533, uint32_t(3)); }), ({ double t10539 = ({ Value t10538 = ({ const Value t10534[] = {Value(({ Value t10537 = ({ const Value t10535[] = {seed2_13132->v, Value(73.0), Value(({ double t10536 = (num(s2_13726) / 38000.0); (t10536 + (num(t_13727) * 0.11)); }))}; call(G.noise_269, undefined, t10535, uint32_t(3)); }); (num(t10537) - (0.25 * num(q2_13728))); })), Value(0.25), Value(0.85)}; call(G.ease_267, undefined, t10534, uint32_t(3)); }); (num(t10538) * (1.0 - num(f751(s2_13726, Value(function(w754, "", 1, {}, 2)), blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)))); }); add(Value(t10539), f751(s2_13726, Value(function(w755, "", 1, {}, 2)), blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); })});
}
Value w752(const Call& c) { (void)c; Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_13187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_13140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_13177 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE8_13176 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f752(c[0], c[1], seed2_13132, of4_13187, day0_13140, blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, N8_13150, chapters_13144, build9_13168)); }
// boardAt 48477
Value f793(Value w_13930, Value s2_13931, Value town2_13932) { Globals& G = *now_; 
Value id_13933 = ({ const Value t10721[] = {w_13930, s2_13931}; call(G.kitAt_1434, undefined, t10721, uint32_t(2)); }); Value B14_13934 = element(G.BOARD_1460, id_13933);
if (!truthy(B14_13934)) {
return null;
}
const Value t10726 = listOf((truthy(({ const Value t10725 = ({ const bool t10722 = !truthy(town2_13932); !t10722 ? Value(t10722) : get(B14_13934, NM(765), SITE(6669)); }); !truthy(t10725) ? t10725 : Value(less(get(({ const Value t10723 = w_13930; ({ const Value t10724[] = {s2_13931}; invoke(t10723, NM(661), SITE(6670), t10724, uint32_t(1)); }); }), NM(740), SITE(6671)), Value(0.5), 1)); })) ? get(B14_13934, NM(765), SITE(6666)) : (truthy(town2_13932) ? get(B14_13934, NM(462), SITE(6667)) : get(B14_13934, NM(670), SITE(6668))))); Value fill_13935 = element(t10726, 0.0); Value ink2_13936 = element(t10726, 1.0); Value rim4_13937 = element(t10726, 2.0);
return made(SHAPE(119), {fill_13935, ink2_13936, rim4_13937, Value(!!truthy(get(B14_13934, NM(470), SITE(6672))))});
}
// stonesIn 48484
Value f794(Value w_13938, Value a2_13939, Value b_13940) { 
Value l_13941 = Value(array());
if (!equal(get(get(w_13938, NM(104), SITE(6673)), NM(80), SITE(6674)), TX(527))) {
return l_13941;
}
{ double k_13942 = std::ceil((num(a2_13939) / 1000.0));
for (; less(Value((k_13942 * 1000.0)), b_13940, 0); (k_13942 = (k_13942 + 1.0))) {
{
double s2_13943 = (k_13942 * 1000.0);
if (truthy(({ const Value t10735 = get(({ Value t10730 = get(get(w_13938, NM(104), SITE(6675)), NM(649), SITE(6676)); element(t10730, get(({ const Value t10728 = w_13938; ({ const Value t10729[] = {Value(s2_13943)}; invoke(t10728, NM(455), SITE(6677), t10729, uint32_t(1)); }); }), NM(199), SITE(6678))); }), NM(462), SITE(6679)); truthy(t10735) ? t10735 : ({ const Value t10733 = ({ const Value t10731 = w_13938; ({ const Value t10732[] = {Value((s2_13943 - 110.0)), Value((s2_13943 + 110.0))}; invoke(t10731, NM(100), SITE(6680), t10732, uint32_t(2)); }); }); ({ const Value t10734[] = {Value(function(w795, "", 1, {Value(s2_13943)}, 2))}; invoke(t10733, NM(73), SITE(6681), t10734, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t10736 = l_13941; ({ const Value t10737[] = {made(SHAPE(120), {TX(627), Value(s2_13943), Value(Jmod(std::fabs(k_13942), 1000.0))})}; invoke(t10736, NM(2), SITE(6682), t10737, uint32_t(1)); }); });
}
} }
return l_13941;
}
// function 49309
Value w825(const Call& c) { (void)c;     Value p_14159 = c[0]; Value q2_14160 = c[1]; 
return Value(({ const double t11105 = ({ Value t11103 = get(p_14159, NM(481), SITE(6935)); (num(t11103) - num(get(q2_14160, NM(481), SITE(6936)))); }); truthy(t11105) ? t11105 : ({ Value t11104 = get(p_14159, NM(532), SITE(6937)); (num(t11104) - num(get(q2_14160, NM(532), SITE(6938)))); }); }));
}
// hull4 50154
Value f862(Value p_14427) { 
(void)({ const Value t11431 = p_14427; ({ const Value t11432[] = {Value(function(w863, "", 2, {}, 2))}; invoke(t11431, NM(78), SITE(7231), t11432, uint32_t(1)); }); });

return ({ Arr* t11433 = array(2); spread(t11433, f865(p_14427)); spread(t11433, f865(({ const Value t11435 = ({ Arr* t11434 = array(1); spread(t11434, p_14427); Value{t11434}; }); invoke(t11435, NM(59), SITE(7232), nullptr, uint32_t(0)); }))); Value{t11433}; });
}
// sketch 56169
Value f923(Value c2_15005, Value name_15006, Value x_15007, Value y_15008, Value m3_15009, Value o_15010) { Globals& G = *now_; if (missing(o_15010)) o_15010 = Value(object()); 
Value q2_15011 = element(G.LIFE_1828, name_15006);
if (!truthy(q2_15011)) {
return undefined;
}
(void)({ const Value t12839 = c2_15005; invoke(t12839, NM(35), SITE(8326), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_15010, NM(375), SITE(8327)), null)) {
(void)({ const Value t12840 = c2_15005; const Value t12842 = get(t12840, NM(30), SITE(8328)); const double t12843 = (num(t12842) * num(get(o_15010, NM(375), SITE(8329)))); set(t12840, NM(30), Value(t12843), SITE(8330)); t12843; });
}
(void)({ const Value t12844 = c2_15005; ({ const Value t12845[] = {x_15007, y_15008}; invoke(t12844, NM(187), SITE(8331), t12845, uint32_t(2)); }); });
if (truthy(get(o_15010, NM(380), SITE(8332)))) {
(void)({ const Value t12846 = c2_15005; ({ const Value t12847[] = {Value((-num(get(o_15010, NM(380), SITE(8333)))))}; invoke(t12846, NM(279), SITE(8334), t12847, uint32_t(1)); }); });
}
(void)({ const Value t12848 = c2_15005; ({ const Value t12849[] = {Value((num(({ const Value t12850 = get(o_15010, NM(370), SITE(8335)); truthy(t12850) ? t12850 : Value(1.0); })) * num(m3_15009))), Value((-num(m3_15009)))}; invoke(t12848, NM(188), SITE(8336), t12849, uint32_t(2)); }); });
(void)({ const Value t12851 = TX(225); set(c2_15005, NM(303), t12851, SITE(8337)); t12851; });
(void)({ const Value t12852 = get(o_15010, NM(49), SITE(8338)); set(c2_15005, NM(289), t12852, SITE(8339)); t12852; });
(void)({ const Value t12853 = get(o_15010, NM(204), SITE(8340)); set(c2_15005, NM(27), t12853, SITE(8341)); t12853; });
double w_15012 = (num(({ const Value t12854 = get(o_15010, NM(4), SITE(8342)); truthy(t12854) ? t12854 : Value(1.1); })) / num(m3_15009));
(void)({ const double t12855 = w_15012; set(c2_15005, NM(290), Value(t12855), SITE(8343)); t12855; });
if (truthy(get(q2_15011, NM(129), SITE(8344)))) {
{
(void)({ const Value t12856 = c2_15005; ({ const Value t12857[] = {get(q2_15011, NM(129), SITE(8345))}; invoke(t12856, NM(204), SITE(8346), t12857, uint32_t(1)); }); });
(void)({ const Value t12858 = c2_15005; ({ const Value t12859[] = {get(q2_15011, NM(129), SITE(8347))}; invoke(t12858, NM(291), SITE(8348), t12859, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15011, NM(117), SITE(8349)))) {
{
(void)({ const Value t12860 = c2_15005; const Value t12862 = get(t12860, NM(30), SITE(8350)); const double t12863 = (num(t12862) * 0.85); set(t12860, NM(30), Value(t12863), SITE(8351)); t12863; });
(void)({ const double t12864 = (w_15012 * 0.75); set(c2_15005, NM(290), Value(t12864), SITE(8352)); t12864; });
(void)({ const Value t12865 = c2_15005; ({ const Value t12866[] = {get(q2_15011, NM(117), SITE(8353))}; invoke(t12865, NM(291), SITE(8354), t12866, uint32_t(1)); }); });
}
}
(void)({ const Value t12867 = c2_15005; invoke(t12867, NM(40), SITE(8355), nullptr, uint32_t(0)); });
return undefined;
}
Value w923(const Call& c) { (void)c;  return Value(f923(c[0], c[1], c[2], c[3], c[4], c[5])); }
// leg3 57543
Value f969(Value q2_15421, Value far8_15422, Value hx7_15335, Value h4_15334, Value P15_15332, bool going2_15331, Value bone2_15350, Value shorts_15357, Value o_15324, Value skin4_15344, Value tr_15342, bool big4_15333, Value tint4_15329, Value shoe_15345, Box* few2_15346, Value got_15347, Value c2_15320, Value line10_15330, double w_15327) { Globals& G = *now_; 
Value a2_15423 = listed({add(hx7_15335, Value((truthy(far8_15422) ? (-0.02) : 0.02))), h4_15334}); Value b_15424 = (truthy(get(P15_15332, NM(212), SITE(8918))) ? listed({add(element(q2_15421, 0.0), hx7_15335), add(h4_15334, element(q2_15421, 1.0))}) : listed({add(element(q2_15421, 0.0), Value((going2_15331 ? 0.0 : 0.0))), add(element(q2_15421, 1.0), Value(0.05))})); const Value t13695 = listOf(({ const Value t13693[] = {a2_15423, b_15424, Value(0.432), Value(0.422), Value((truthy(({ const Value t13694 = get(P15_15332, NM(250), SITE(8919)); !truthy(t13694) ? t13694 : Value(!truthy(far8_15422)); })) ? 1.0 : 1.0))}; call(G.joint_1903, undefined, t13693, uint32_t(5)); })); Value kn_15425 = element(t13695, 0.0); Value ft_15426 = element(t13695, 1.0);
if (less(get(P15_15332, NM(245), SITE(8920)), Value(1.2), 1)) {
{
(void)({ const Value t13697 = ({ const Value t13696[] = {element(a2_15423, 0.0), element(ft_15426, 0.0), Value(0.5)}; call(G.mix6_1896, undefined, t13696, uint32_t(3)); }); put(kn_15425, Value(0.0), t13697); t13697; });
(void)({ const Value t13699 = add(({ const Value t13698[] = {element(a2_15423, 1.0), element(ft_15426, 1.0), Value(0.5)}; call(G.mix6_1896, undefined, t13698, uint32_t(3)); }), Value(0.02)); put(kn_15425, Value(1.0), t13699); t13699; });
}
}
(void)({ Value t13702 = listed({a2_15423, kn_15425, ft_15426}); f962(t13702, Value(0.125), (truthy(({ const Value t13701 = shorts_15357; truthy(t13701) ? t13701 : ({ const Value t13700 = get(o_15324, NM(151), SITE(8921)); !truthy(t13700) ? t13700 : Value(!truthy(get(o_15324, NM(891), SITE(8922)))); }); })) ? skin4_15344 : tr_15342), few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327); });
if (truthy(({ const Value t13707 = ({ const Value t13706 = ({ Value t13704; t13704 = ({ const Value t13705 = get(o_15324, NM(891), SITE(8923)); if (t13705.none()) goto L13703; get(t13705, NM(348), SITE(8924)); }); L13703: t13704; }); !truthy(t13706) ? t13706 : Value(!truthy(far8_15422)); }); !truthy(t13707) ? t13707 : Value(big4_15333); }))) {
(void)({ Value t13709 = listed({a2_15423, kn_15425, ft_15426}); f964(t13709, 0.03, ({ const Value t13708[] = {get(get(o_15324, NM(891), SITE(8925)), NM(348), SITE(8926))}; call(tint4_15329, undefined, t13708, uint32_t(1)); }), c2_15320, w_15327); });
}
if (truthy(shorts_15357)) {
(void)f962(listed({a2_15423, ({ const Value t13710[] = {a2_15423, kn_15425, Value(0.9)}; call(G.mid2_1899, undefined, t13710, uint32_t(3)); })}), Value(0.15), tr_15342, few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327);
}
(void)f962(listed({ft_15426, listed({({ Value t13711 = element(ft_15426, 0.0); add(t13711, Value((truthy(get(P15_15332, NM(212), SITE(8927))) ? 0.0 : 0.11))); }), ({ Value t13712 = element(ft_15426, 1.0); add(t13712, Value((truthy(get(P15_15332, NM(212), SITE(8928))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_15345, few2_15346, got_15347, c2_15320, big4_15333, line10_15330, w_15327);
return undefined;
}
// bucket 58041
Value w1010(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value o_15494 = c.fn->held_()[4]; const Value line10_15489 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
(void)({ const Value t14187[] = {listed({listed({Value((num(x_15496) - 0.13)), Value((num(y_15497) - 0.1))}), listed({add(x_15496, Value(0.15)), Value((num(y_15497) - 0.1))}), listed({add(x_15496, Value(0.11)), Value((num(y_15497) - 0.38))}), listed({Value((num(x_15496) - 0.09)), Value((num(y_15497) - 0.38))})}), ({ const Value t14188[] = {({ const Value t14189 = get(o_15494, NM(792), SITE(9233)); truthy(t14189) ? t14189 : TX(826); })}; call(tint4_15488, undefined, t14188, uint32_t(1)); })}; call(area6_15491, undefined, t14187, uint32_t(2)); });
(void)f984(listed({listed({Value((num(x_15496) - 0.13)), Value((num(y_15497) - 0.1))}), listed({x_15496, add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.15)), Value((num(y_15497) - 0.1))})}), 0.012, undefined, line10_15489, c2_15485, w_15486);
return undefined;
}
// hat 58179
Value w1048(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value o_15494 = c.fn->held_()[4];   
return ({ const Value t14331[] = {listed({listed({Value((num(x_15496) - 0.1)), add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.16)), add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.1)), Value((num(y_15497) - 0.1))}), listed({Value((num(x_15496) - 0.04)), Value((num(y_15497) - 0.1))})}), ({ const Value t14332[] = {({ const Value t14333 = get(o_15494, NM(792), SITE(9255)); truthy(t14333) ? t14333 : TX(824); })}; call(tint4_15488, undefined, t14332, uint32_t(1)); })}; call(area6_15491, undefined, t14331, uint32_t(2)); });
}
// R6 58581
Value w1082(const Call& c) { (void)c;   const Value px0_15628 = c.fn->held_()[0]; const Value py0_15629 = c.fn->held_()[1]; const Value ct_15630 = c.fn->held_()[2]; const Value st6_15631 = c.fn->held_()[3]; const double drop4_15624 = num(c.fn->held_()[4]); const double bob_15622 = num(c.fn->held_()[5]);  Value X_15671 = c[0]; Value Y_15672 = c[1]; 
double u_15673 = (num(X_15671) - num(px0_15628)); double v_15674 = (num(Y_15672) - num(py0_15629));
return listed({Value(({ Value t14891 = add(px0_15628, Value((u_15673 * num(ct_15630)))); (num(t14891) - (v_15674 * num(st6_15631))); })), Value(((num(({ Value t14892 = add(py0_15629, Value((u_15673 * num(st6_15631)))); add(t14892, Value((v_15674 * num(ct_15630)))); })) - drop4_15624) + bob_15622))});
}
// band7 62664
Value f1228(Value d0_16855, Value d1_16856, Value f3_16857, Value n3_16831, Value N8_16827, Value S44_16821, Value y02_16829, Value c2_16824, Value F6_16828, Value y12_16830, Value M7_16832, Value ym_16833) { 
if (!truthy(n3_16831)) {
{
(void)f1226(listed({listed({({ const Value t19065 = N8_16827; ({ const Value t19066[] = {get(S44_16821, NM(60), SITE(12096))}; invoke(t19065, NM(481), SITE(12097), t19066, uint32_t(1)); }); }), ({ const Value t19067 = N8_16827; ({ const Value t19068[] = {add(y02_16829, d0_16855)}; invoke(t19067, NM(485), SITE(12098), t19068, uint32_t(1)); }); })}), listed({({ const Value t19069 = N8_16827; ({ const Value t19070[] = {get(S44_16821, NM(129), SITE(12099))}; invoke(t19069, NM(481), SITE(12100), t19070, uint32_t(1)); }); }), ({ const Value t19071 = N8_16827; ({ const Value t19072[] = {add(y02_16829, d0_16855)}; invoke(t19071, NM(485), SITE(12101), t19072, uint32_t(1)); }); })}), listed({({ const Value t19073 = N8_16827; ({ const Value t19074[] = {get(S44_16821, NM(129), SITE(12102))}; invoke(t19073, NM(481), SITE(12103), t19074, uint32_t(1)); }); }), ({ const Value t19075 = N8_16827; ({ const Value t19076[] = {add(y02_16829, d1_16856)}; invoke(t19075, NM(485), SITE(12104), t19076, uint32_t(1)); }); })}), listed({({ const Value t19077 = N8_16827; ({ const Value t19078[] = {get(S44_16821, NM(60), SITE(12105))}; invoke(t19077, NM(481), SITE(12106), t19078, uint32_t(1)); }); }), ({ const Value t19079 = N8_16827; ({ const Value t19080[] = {add(y02_16829, d1_16856)}; invoke(t19079, NM(485), SITE(12107), t19080, uint32_t(1)); }); })})}), f3_16857, c2_16824);
return undefined;
}
}
Value p_16858 = f1223(d0_16855, n3_16831, F6_16828, S44_16821, y12_16830, M7_16832, ym_16833, N8_16827, y02_16829); Value q3_16859 = f1223(d1_16856, n3_16831, F6_16828, S44_16821, y12_16830, M7_16832, ym_16833, N8_16827, y02_16829);
(void)f1226(listed({element(p_16858, 1.0), element(p_16858, 2.0), element(p_16858, 3.0), element(p_16858, 4.0), element(q3_16859, 4.0), element(q3_16859, 3.0), element(q3_16859, 2.0), element(q3_16859, 1.0)}), f3_16857, c2_16824);
return undefined;
}
// function 62800
Value w1245(const Call& c) { (void)c;   const Value near14_16947 = c.fn->held_()[0]; const Value i_16931 = c.fn->held_()[1];  Value X_16968 = c[0]; 
return add(f1241(X_16968, i_16931), Value(0.25));
}
// function 63528
Value w1281(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17152 = c.fn->held_()[0]; const Value z_17159 = c.fn->held_()[1]; const Value i_17153 = c.fn->held_()[2]; const Value s2_17155 = c.fn->held_()[3]; const Value x_17161 = c.fn->held_()[4]; const double px3_17163 = num(c.fn->held_()[5]); const Value ahead3_17157 = c.fn->held_()[6]; const Value car3_17160 = c.fn->held_()[7]; const Value near14_17162 = c.fn->held_()[8]; const Value c2_17158 = c.fn->held_()[9]; const Value me_17154 = c.fn->held_()[10];   
double m3_17164 = ({ Value t19633 = get(K2_17152, NM(116), SITE(12476)); (num(t19633) / num(add(z_17159, get(K2_17152, NM(517), SITE(12477))))); }); Value sx_17166 = add(Value((num(s2_17155) - num(get(i_17153, NM(103), SITE(12478))))), x_17161); Value a2_17167 = f1282(Value((px3_17163 + 0.4)), 1.4, get(G.AT2_2099, NM(1102), SITE(12479)), K2_17152, i_17153); Value b_17168 = (truthy(ahead3_17157) ? f1282(add(sx_17166, Value(0.98)), 0.9, z_17159, K2_17152, i_17153) : f1282(add(sx_17166, Value(0.1)), 0.86, car3_17160, K2_17152, i_17153)); Value mid6_17169 = (truthy(ahead3_17157) ? f1282(add(sx_17166, Value(0.1)), (-0.35), z_17159, K2_17152, i_17153) : ({ double t19634 = (num(add(Value(px3_17163), sx_17166)) / 2.0); f1282(Value(t19634), 0.15, add(z_17159, Value((less(z_17159, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17152, i_17153); }));
if (truthy(ahead3_17157)) {
{
Value q2_17176 = f1282(Value(((num(sx_17166) - 0.55) - num(near14_17162))), 1.3, z_17159, K2_17152, i_17153);
(void)({ const Value t19635 = element(q2_17176, 0.0); put(a2_17167, Value(0.0), t19635); t19635; });
(void)({ const Value t19636 = element(q2_17176, 1.0); put(a2_17167, Value(1.0), t19636); t19636; });
}
}
(void)({ const Value t19639 = ({ const Value t19637 = K2_17152; ({ const Value t19638[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19637, NM(479), SITE(12480), t19638, uint32_t(1)); }); }); set(c2_17158, NM(289), t19639, SITE(12481)); t19639; });
(void)({ const double t19640 = Jmax(1.2, (0.07 * m3_17164)); set(c2_17158, NM(290), Value(t19640), SITE(12482)); t19640; });
if (equal(get(me_17154, NM(754), SITE(12483)), TX(490))) {
{
(void)({ const Value t19641 = c2_17158; invoke(t19641, NM(119), SITE(12484), nullptr, uint32_t(0)); });
(void)({ const Value t19642 = c2_17158; ({ Arr* t19643 = array(1); spread(t19643, a2_17167); const Value t19643r = invoke(t19642, NM(326), SITE(12485), t19643->a, uint32_t(t19643->n)); keep(t19643); t19643r; }); });
(void)({ const Value t19644 = c2_17158; ({ Arr* t19645 = array(2); spread(t19645, mid6_17169); spread(t19645, b_17168); const Value t19645r = invoke(t19644, NM(327), SITE(12486), t19645->a, uint32_t(t19645->n)); keep(t19645); t19645r; }); });
(void)({ const Value t19646 = c2_17158; invoke(t19646, NM(291), SITE(12487), nullptr, uint32_t(0)); });
}
}
const Value t19647 = listOf(f1282(add(sx_17166, Value(0.55)), 0.0, z_17159, K2_17152, i_17153)); Value X_17170 = element(t19647, 0.0); Value Y_17171 = element(t19647, 1.0); Value tint4_17172 = Value(function(w1283, "tint4", 1, {K2_17152}, 2));
(void)f951(c2_17158, X_17170, Y_17171, Value(m3_17164), ({ Obj* t19648 = object(7); t19648->put(NM(361), (equal(get(me_17154, NM(754), SITE(12488)), TX(490)) ? TX(490) : TX(636))); t19648->put(NM(370), Value((truthy(ahead3_17157) ? 1.0 : (-1.0)))); t19648->put(NM(507), get(K2_17152, NM(507), SITE(12489))); copyInto(t19648, G.DRIVER_2124); copyInto(t19648, ((equal(get(get(get(K2_17152, NM(515), SITE(12490)), NM(104), SITE(12491)), NM(80), SITE(12492)), TX(191)) && !truthy(({ const Value t19651 = get(get(K2_17152, NM(515), SITE(12493)), NM(104), SITE(12494)); ({ const Value t19652[] = {get(K2_17152, NM(515), SITE(12495)), get(i_17153, NM(103), SITE(12496))}; invoke(t19651, NM(601), SITE(12497), t19652, uint32_t(2)); }); }))) ? ({ const Value t19649[] = {K2_17152, ({ Obj* t19650 = object(2); copyInto(t19650, G.DRIVER_2124); t19650->put(NM(83), TX(1086)); Value{t19650}; })}; call(G.outfit_2067, undefined, t19649, uint32_t(2)); }) : Value(0.0))); t19648->put(NM(168), tint4_17172); t19648->put(NM(49), ({ const Value t19653 = K2_17152; ({ const Value t19654[] = {({ const Value t19655 = K2_17152; ({ const Value t19656[] = {get(K2_17152, NM(49), SITE(12498)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19655, NM(480), SITE(12499), t19656, uint32_t(3)); }); }), Value(0.85)}; invoke(t19653, NM(479), SITE(12500), t19654, uint32_t(2)); }); })); Value{t19648}; }));
return undefined;
}
// restBack 63574
Value f1284(Value K2_17178, Value i_17179) { Globals& G = *now_; 
const Value t19674 = K2_17178; needObject(t19674); Value c2_17180 = get(t19674, NM(186), SITE(12518)); Value world_17181 = get(t19674, NM(515), SITE(12519)); Value css12_17182 = get(t19674, NM(479), SITE(12520)); Value mixc18_17183 = get(t19674, NM(480), SITE(12521)); Value L5_17184 = get(t19674, NM(207), SITE(12522)); Value PX_17185 = get(t19674, NM(523), SITE(12523)); Value PY_17186 = get(t19674, NM(524), SITE(12524)); Value X0_17187 = get(t19674, NM(613), SITE(12525)); Value X1_17188 = get(t19674, NM(614), SITE(12526)); Value white2_17189 = get(t19674, NM(559), SITE(12527)); double a2_17190 = Jmax((({ Value t19675 = get(i_17179, NM(103), SITE(12528)); (num(t19675) - num(get(G.STOP_1423, NM(123), SITE(12529)))); }) - 30.0), num(X0_17187)); double b_17191 = Jmin(num(add(({ Value t19676 = get(i_17179, NM(103), SITE(12530)); add(t19676, get(G.STOP_1423, NM(123), SITE(12531))); }), Value(30.0))), num(X1_17188));
if ((b_17191 <= a2_17190)) {
return undefined;
}
Value XS_17192 = ({ const Value t19677 = K2_17178; ({ const Value t19678[] = {Value(a2_17190), Value(b_17191), Value(3.0)}; invoke(t19677, NM(615), SITE(12532), t19678, uint32_t(3)); }); }); double n3_17193 = (num(lengthOf(XS_17192, SITE(12533))) - 1.0);
Value near14_17194 = Value(function(w1285, "near14", 1, {i_17179}, 2)); Value far8_17195 = Value(function(w1286, "far8", 1, {i_17179}, 2));
(void)f1178(K2_17178, i_17179, XS_17192);
Value tar5_17198 = ({ const Value t19679[] = {({ const Value t19680 = L5_17184; ({ const Value t19681[] = {({ const Value t19685 = ({ Value t19683; t19683 = ({ const Value t19684 = get(get(world_17181, NM(104), SITE(12534)), NM(756), SITE(12535)); if (t19684.none()) goto L19682; get(t19684, NM(611), SITE(12536)); }); L19682: t19683; }); truthy(t19685) ? t19685 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19680, NM(193), SITE(12537), t19681, uint32_t(1)); }); }), get(L5_17184, NM(49), SITE(12538)), Value(0.08)}; call(mixc18_17183, undefined, t19679, uint32_t(3)); });
(void)({ const Value t19686 = c2_17180; invoke(t19686, NM(119), SITE(12539), nullptr, uint32_t(0)); });
(void)f1288(near14_17194, undefined, n3_17193, XS_17192, c2_17180, PX_17185, PY_17186, world_17181);
(void)f1288(far8_17195, Value(true), n3_17193, XS_17192, c2_17180, PX_17185, PY_17186, world_17181);
(void)({ const Value t19687 = c2_17180; invoke(t19687, NM(277), SITE(12540), nullptr, uint32_t(0)); });
(void)({ const Value t19692 = ({ const Value t19688[] = {(less(white2_17189, Value(0.3), 1) ? ({ const Value t19689[] = {tar5_17198, ({ const Value t19690 = L5_17184; ({ const Value t19691[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19690, NM(193), SITE(12541), t19691, uint32_t(1)); }); }), Value((0.25 * num(white2_17189)))}; call(mixc18_17183, undefined, t19689, uint32_t(3)); }) : tar5_17198)}; call(css12_17182, undefined, t19688, uint32_t(1)); }); set(c2_17180, NM(27), t19692, SITE(12542)); t19692; });
(void)({ const Value t19693[] = {Value(function(w1289, "", 0, {c2_17180}, 2))}; call(G.plain2_1077, undefined, t19693, uint32_t(1)); });
if (less(get(get(K2_17178, NM(504), SITE(12543)), NM(729), SITE(12544)), Value(0.05), 1)) {
{
(void)({ const Value t19696 = ({ const Value t19694[] = {({ const Value t19695[] = {get(L5_17184, NM(506), SITE(12545)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17183, undefined, t19695, uint32_t(3)); }), Value((0.24 * num(get(get(K2_17178, NM(504), SITE(12546)), NM(729), SITE(12547)))))}; call(css12_17182, undefined, t19694, uint32_t(2)); }); set(c2_17180, NM(27), t19696, SITE(12548)); t19696; });
(void)({ const Value t19697 = c2_17180; invoke(t19697, NM(204), SITE(12549), nullptr, uint32_t(0)); });
}
}
Value mark3_17199 = ({ const Value t19698[] = {get(L5_17184, NM(49), SITE(12550)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_17183, undefined, t19698, uint32_t(3)); }); Value P15_17200 = ({ const Value t19699[] = {K2_17178}; call(G.paintOf2_2140, undefined, t19699, uint32_t(1)); }); Value slab4_17201 = Value(function(w1290, "slab4", 5, {X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181}, 2));

(void)f1292(Value(function(w1293, "", 1, {near14_17194, i_17179}, 2)), 0.7, 1.4, c2_17180, n3_17193, XS_17192, css12_17182, mark3_17199, PX_17185, PY_17186, world_17181);
Value own9_17203 = ({ const Value t19700[] = {world_17181, i_17179}; call(G.lookOf3_2138, undefined, t19700, uint32_t(2)); }); Value lawn_17204 = (equal(get(own9_17203, NM(1109), SITE(12559)), Value(false)) ? null : (truthy(get(own9_17203, NM(1109), SITE(12558))) ? ({ const Value t19701[] = {get(own9_17203, NM(1109), SITE(12551))}; call(P15_17200, undefined, t19701, uint32_t(1)); }) : (truthy(get(K2_17178, NM(611), SITE(12557))) ? ({ const Value t19702[] = {get(K2_17178, NM(611), SITE(12552)), ({ const Value t19703 = L5_17184; ({ const Value t19704[] = {({ const Value t19705 = get(get(get(K2_17178, NM(104), SITE(12553)), NM(1077), SITE(12554)), NM(1110), SITE(12555)); truthy(t19705) ? t19705 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t19703, NM(193), SITE(12556), t19704, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_17189) * 1.4)))))}; call(mixc18_17183, undefined, t19702, uint32_t(3)); }) : null)));
if (truthy(lawn_17204)) {
(void)({ double t19706 = (num(get(i_17179, NM(103), SITE(12560))) - 40.0); Value t19707 = add(get(i_17179, NM(103), SITE(12561)), Value(40.0)); f1290(Value(t19706), t19707, Value((G.KERB3_2139 + 0.1)), Value(27.9), lawn_17204, Value(0.85), X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181); });
}
(void)({ double t19710 = (num(get(i_17179, NM(103), SITE(12562))) - 22.0); Value t19711 = add(get(i_17179, NM(103), SITE(12563)), Value(16.0)); double t19712 = G.KERB3_2139; double t19713 = (G.KERB3_2139 + 0.95); f1290(Value(t19710), t19711, Value(t19712), Value(t19713), ({ const Value t19708[] = {({ const Value t19709[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_17189) * 0.6))}; call(G.mix32_2141, undefined, t19709, uint32_t(3)); })}; call(P15_17200, undefined, t19708, uint32_t(1)); }), undefined, X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181); });
(void)({ double t19718 = (num(({ Value t19714 = get(i_17179, NM(103), SITE(12564)); add(t19714, get(G.WC_2129, NM(60), SITE(12565))); })) - 0.4); Value t19719 = add(({ Value t19715 = get(i_17179, NM(103), SITE(12566)); add(t19715, get(G.WC_2129, NM(129), SITE(12567))); }), Value(0.4)); double t19720 = G.KERB3_2139; Value t19721 = add(get(G.WC_2129, NM(522), SITE(12568)), Value(0.1)); f1290(Value(t19718), t19719, Value(t19720), t19721, ({ const Value t19716[] = {({ const Value t19717[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_17189) * 0.6))}; call(G.mix32_2141, undefined, t19717, uint32_t(3)); })}; call(P15_17200, undefined, t19716, uint32_t(1)); }), undefined, X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181); });
for (Walk t19722(G.TABLES_2126); t19722.next();) { Value x_17226 = t19722.now();
(void)({ double t19725 = (num(add(get(i_17179, NM(103), SITE(12569)), x_17226)) - 1.9); Value t19726 = add(add(get(i_17179, NM(103), SITE(12570)), x_17226), Value(1.9)); double t19727 = (G.TZ_2128 - 0.75); double t19728 = (G.TZ_2128 + 0.75); f1290(Value(t19725), t19726, Value(t19727), Value(t19728), ({ const Value t19723[] = {({ const Value t19724[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_17189) * 0.7))}; call(G.mix32_2141, undefined, t19724, uint32_t(3)); })}; call(P15_17200, undefined, t19723, uint32_t(1)); }), Value(0.8), X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181); });
}
(void)({ double t19730 = (num(get(i_17179, NM(103), SITE(12571))) - 40.0); Value t19731 = add(get(i_17179, NM(103), SITE(12572)), Value(40.0)); double t19732 = (G.KERB3_2139 - 0.14); double t19733 = G.KERB3_2139; f1290(Value(t19730), t19731, Value(t19732), Value(t19733), ({ const Value t19729[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_17200, undefined, t19729, uint32_t(1)); }), undefined, X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181); });
{ double q2_17227 = (-3.0);
for (; (q2_17227 <= 3.0); (q2_17227 = (q2_17227 + 1.0))) {
{
Value X_17228 = ({ Value t19735 = get(i_17179, NM(103), SITE(12573)); add(t19735, Value((q2_17227 * 6.6))); });
(void)({ double t19736 = (num(X_17228) - 0.06); f1290(Value(t19736), add(X_17228, Value(0.06)), Value(14.5), Value(17.2), mark3_17199, Value(0.5), X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181); });
(void)({ double t19737 = (num(X_17228) - 0.06); f1290(Value(t19737), add(X_17228, Value(0.06)), Value(19.8), Value(22.1), mark3_17199, Value(0.4), X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181); });
}
} }
(void)({ Value t19738 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1248(K2_17178, i_17179, slab4_17201, mark3_17199, t19738, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L5_17184, NM(65), SITE(12574)), Value(0.01), 1)) {
for (Walk t19739(G.LAMPS3_2130); t19739.next();) { Value x_17229 = t19739.now();
{
const Value t19740 = listOf(f1287(add(get(i_17179, NM(103), SITE(12575)), x_17229), Value(24.2), PX_17185, PY_17186, world_17181)); Value X_17230 = element(t19740, 0.0); Value Y_17231 = element(t19740, 1.0); double m3_17232 = ({ Value t19741 = get(K2_17178, NM(116), SITE(12576)); (num(t19741) / num(add(Value(24.2), get(K2_17178, NM(517), SITE(12577))))); }); Value g_17233 = ({ const Value t19742 = c2_17180; ({ const Value t19743[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t19742, NM(44), SITE(12578), t19743, uint32_t(6)); }); });
(void)({ const Value t19744 = g_17233; ({ const Value t19745[] = {Value(0.0), ({ const Value t19746[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L5_17184, NM(65), SITE(12579)))))}; call(css12_17182, undefined, t19746, uint32_t(2)); })}; invoke(t19744, NM(45), SITE(12580), t19745, uint32_t(2)); }); });
(void)({ const Value t19747 = g_17233; ({ const Value t19748[] = {Value(1.0), ({ const Value t19749[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17182, undefined, t19749, uint32_t(2)); })}; invoke(t19747, NM(45), SITE(12581), t19748, uint32_t(2)); }); });
(void)({ const Value t19750 = c2_17180; invoke(t19750, NM(35), SITE(12582), nullptr, uint32_t(0)); });
(void)({ const Value t19751 = c2_17180; ({ const Value t19752[] = {X_17230, Y_17231}; invoke(t19751, NM(187), SITE(12583), t19752, uint32_t(2)); }); });
(void)({ const Value t19753 = c2_17180; ({ const Value t19754[] = {Value((7.5 * m3_17232)), Value((1.9 * m3_17232))}; invoke(t19753, NM(188), SITE(12584), t19754, uint32_t(2)); }); });
(void)({ const Value t19755 = g_17233; set(c2_17180, NM(27), t19755, SITE(12585)); t19755; });
(void)({ const Value t19756 = c2_17180; ({ const Value t19757[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t19756, NM(46), SITE(12586), t19757, uint32_t(4)); }); });
(void)({ const Value t19758 = c2_17180; invoke(t19758, NM(40), SITE(12587), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1284(const Call& c) { (void)c;  return Value(f1284(c[0], c[1])); }
// function 64539
Value w1414(const Call& c) { (void)c;     Value b_17621 = c[0]; 
return Value(({ const double t21363 = (-1.0); set(b_17621, NM(370), Value(t21363), SITE(13502)); t21363; }));
}
// function 64952
Value w1481(const Call& c) { (void)c;     Value S44_17759 = c[0]; 
return ({ Obj* t22200 = object(3); copyInto(t22200, ({ const Value t22201 = S44_17759; ({ const Value t22202[] = {TX(1168)}; invoke(t22201, NM(425), SITE(14109), t22202, uint32_t(1)); }); })); t22200->put(NM(297), Value(4.0)); t22200->put(NM(597), ({ const Value t22203 = S44_17759; ({ const Value t22204[] = {TX(1287), TX(1398), TX(1286)}; invoke(t22203, NM(1137), SITE(14110), t22204, uint32_t(3)); }); })); Value{t22200}; });
}
// function 66476
static Sleeper g1675(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18179 = c.fn->held_()[0]; const Value k_18181 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25509 = S44_18179; ({ const Value t25510[] = {Value(1.6)}; invoke(t25509, NM(1079), SITE(16369), t25510, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25511 = k_18181; ({ const Value t25512[] = {Value(1.0), made(SHAPE(271), {Value(1.2)})}; invoke(t25511, NM(143), SITE(16370), t25512, uint32_t(2)); }); })});
co_return undefined;
}
Value w1675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose4 66555
Value f1689(Value p_18220, Value secs2_18221, Value o_18222, Value S44_18208, Value a2_18213) { if (missing(o_18222)) o_18222 = Value(object()); 
Value t0_18223 = get(S44_18208, NM(174), SITE(16512));
return ({ const Value t25719 = a2_18213; ({ const Value t25720[] = {p_18220, Value(function(w1690, "", 0, {S44_18208, t0_18223, secs2_18221}, 2)), ({ Obj* t25721 = object(2); t25721->put(NM(3), Value(60.0)); copyInto(t25721, o_18222); Value{t25721}; })}; invoke(t25719, NM(1140), SITE(16513), t25720, uint32_t(3)); }); });
}
// function 66875
Value w1726(const Call& c) { (void)c;     Value a2_18319 = c[0]; 
return ({ const Value t26290 = a2_18319; ({ const Value t26291[] = {Value((-1.0))}; invoke(t26290, NM(143), SITE(16826), t26291, uint32_t(1)); }); });
}
// function 67187
static Sleeper g1759(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18418 = c[0]; 
Value T6_18419 = ({ const Value t26958 = get(S44_18418, NM(1093), SITE(17282)); ({ const Value t26959[] = {S44_18418, get(S44_18418, NM(7), SITE(17283))}; invoke(t26958, NM(1174), SITE(17284), t26959, uint32_t(2)); }); });
if (!truthy(T6_18419)) {
co_return undefined;
}
double z_18420 = (G.TZ_2128 - 0.05); Value o_18421 = ({ const Value t26960 = S44_18418; ({ const Value t26961[] = {({ const Value t26962 = S44_18418; ({ const Value t26963[] = {TX(53), TX(1122), TX(1171)}; invoke(t26962, NM(1137), SITE(17285), t26963, uint32_t(3)); }); }), TX(13)}; invoke(t26960, NM(1138), SITE(17286), t26961, uint32_t(2)); }); }); Value g_18422 = ({ const Value t26964 = S44_18418; ({ const Value t26965[] = {TX(1145), null, made(SHAPE(296), {add(get(o_18421, NM(7), SITE(17287)), Value(2.4)), Value(z_18420), Value(1.0)})}; invoke(t26964, NM(1139), SITE(17288), t26965, uint32_t(3)); }); });
(void)({ const Value t26966 = S44_18418; ({ const Value t26967[] = {TX(1145), Value((-18.0)), g_18422}; invoke(t26966, NM(1122), SITE(17289), t26967, uint32_t(3)); }); });
(void)({ const Value t26968 = S44_18418; ({ const Value t26969[] = {({ const Value t26970 = o_18421; ({ const Value t26971[] = {Value((num(get(T6_18419, NM(7), SITE(17290))) - 3.4)), Value(z_18420), made(SHAPE(271), {Value(0.75)})}; invoke(t26970, NM(1136), SITE(17291), t26971, uint32_t(3)); }); })}; invoke(t26968, NM(453), SITE(17292), t26969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26972 = g_18422; ({ const Value t26973[] = {Value((num(get(T6_18419, NM(7), SITE(17293))) - 1.75)), Value(z_18420), made(SHAPE(271), {Value(0.95)})}; invoke(t26972, NM(1136), SITE(17294), t26973, uint32_t(3)); }); })});
(void)({ const double t26974 = 1.0; set(g_18422, NM(256), Value(t26974), SITE(17295)); t26974; });
(void)(co_await Each{({ const Value t26975 = S44_18418; ({ const Value t26976[] = {Value(1.6)}; invoke(t26975, NM(1079), SITE(17296), t26976, uint32_t(1)); }); })});
(void)({ const Value t26977 = ({ 0.0; undefined; }); set(g_18422, NM(256), t26977, SITE(17297)); t26977; });
(void)(co_await Each{({ const Value t26978[] = {S44_18418, g_18422, Value((num(get(T6_18419, NM(7), SITE(17298))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7521, undefined, t26978, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26979 = S44_18418; ({ const Value t26980[] = {Value(1.2)}; invoke(t26979, NM(1079), SITE(17299), t26980, uint32_t(1)); }); })});
(void)({ const double t26981 = 1.0; set(g_18422, NM(256), Value(t26981), SITE(17300)); t26981; });
(void)({ const Value t26982 = S44_18418; ({ const Value t26983[] = {TX(1145), Value((-14.0)), g_18422}; invoke(t26982, NM(1122), SITE(17301), t26983, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26984 = S44_18418; ({ const Value t26985[] = {({ const Value t26986 = S44_18418; ({ const Value t26987[] = {Value(2.5), Value(4.0)}; invoke(t26986, NM(126), SITE(17302), t26987, uint32_t(2)); }); })}; invoke(t26984, NM(1079), SITE(17303), t26985, uint32_t(1)); }); })});
(void)({ const Value t26988 = ({ 0.0; undefined; }); set(g_18422, NM(256), t26988, SITE(17304)); t26988; });
Value b_18423 = ({ const Value t26989 = S44_18418; ({ const Value t26990[] = {TX(1134), TX(9)}; invoke(t26989, NM(1138), SITE(17305), t26990, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26991 = b_18423; ({ const Value t26992[] = {add(get(T6_18419, NM(7), SITE(17306)), Value(2.7)), Value(z_18420)}; invoke(t26991, NM(1136), SITE(17307), t26992, uint32_t(2)); }); })});
(void)({ const double t26993 = (-1.0); set(b_18423, NM(370), Value(t26993), SITE(17308)); t26993; });
(void)(co_await Each{({ const Value t26994 = S44_18418; ({ const Value t26995[] = {({ const Value t26996 = b_18423; ({ const Value t26997[] = {TX(1074), ({ const Value t26998 = S44_18418; ({ const Value t26999[] = {Value(4.0), Value(7.0)}; invoke(t26998, NM(126), SITE(17309), t26999, uint32_t(2)); }); }), made(SHAPE(182), {TX(635)})}; invoke(t26996, NM(1140), SITE(17310), t26997, uint32_t(3)); }); }), ({ const Value t27000 = Value(function(w1760, "", 0, {S44_18418, g_18422}, 0)); call(t27000, undefined, nullptr, uint32_t(0)); })}; invoke(t26994, NM(292), SITE(17311), t26995, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27001 = o_18421; ({ const Value t27002[] = {TX(1186), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t27001, NM(1140), SITE(17312), t27002, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27003 = S44_18418; ({ const Value t27004[] = {({ const Value t27005 = S44_18418; ({ const Value t27006[] = {Value(2.0), Value(5.0)}; invoke(t27005, NM(126), SITE(17313), t27006, uint32_t(2)); }); })}; invoke(t27003, NM(1079), SITE(17314), t27004, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27007 = o_18421; ({ const Value t27008[] = {TX(1416), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t27007, NM(1140), SITE(17315), t27008, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27009 = o_18421; ({ const Value t27010[] = {TX(1240), Value(1.5)}; invoke(t27009, NM(1140), SITE(17316), t27010, uint32_t(2)); }); })});
(void)({ const double t27011 = (-1.0); set(g_18422, NM(370), Value(t27011), SITE(17317)); t27011; });
(void)(co_await Each{({ const Value t27012 = S44_18418; ({ const Value t27013[] = {Value(0.6)}; invoke(t27012, NM(1079), SITE(17318), t27013, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27014[] = {S44_18418, g_18422, Value((num(get(T6_18419, NM(7), SITE(17319))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7521, undefined, t27014, uint32_t(5)); })});
(void)(co_await Each{({ const Value t27015 = S44_18418; ({ const Value t27016[] = {Value(0.5)}; invoke(t27015, NM(1079), SITE(17320), t27016, uint32_t(1)); }); })});
(void)({ const Value t27017 = S44_18418; ({ const Value t27018[] = {({ const Value t27019 = b_18423; ({ const Value t27020[] = {Value(1.0)}; invoke(t27019, NM(143), SITE(17321), t27020, uint32_t(1)); }); })}; invoke(t27017, NM(453), SITE(17322), t27018, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27021 = S44_18418; ({ const Value t27022[] = {({ const Value t27023 = o_18421; ({ const Value t27024[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t27023, NM(143), SITE(17323), t27024, uint32_t(2)); }); }), ({ const Value t27025 = Value(function(w1761, "", 0, {S44_18418, g_18422}, 0)); call(t27025, undefined, nullptr, uint32_t(0)); })}; invoke(t27021, NM(292), SITE(17324), t27022, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72209
Value w1954(const Call& c) { (void)c;   const Value q2_19123 = c.fn->held_()[0]; const double W9_19203 = num(c.fn->held_()[1]); const Value o_19122 = c.fn->held_()[2]; const Value c2_19117 = c.fn->held_()[3];   
return f1949(((truthy(get(q2_19123, NM(162), SITE(19720))) ? 0.05 : 0.12) + W9_19203), q2_19123, o_19122, c2_19117);
}
// function 74822
Value w2010(const Call& c) { (void)c;   const Value X_20110 = c.fn->held_()[0]; const Value gap3_20077 = c.fn->held_()[1]; const double m3_20076 = num(c.fn->held_()[2]);  Value q2_20112 = c[0]; 
return Value(({ double t32345 = (num(X_20110) - num(get(q2_20112, NM(481), SITE(20891)))); (t32345 < ((num(gap3_20077) * m3_20076) * 0.55)); }));
}
// filled 75122
Value f2026(Value q2_20364, Value pool4_20365, double most2_20366) { Globals& G = *now_; if (missing(most2_20366)) most2_20366 = 1.0; 
double full_20367 = (Jround(((20.0 * num(({ const Value t32639[] = {Value((num(pool4_20365) - num(get(q2_20364, NM(1328), SITE(21121))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32639, uint32_t(3)); }))) * most2_20366)) / 20.0);
if (!equal(get(q2_20364, NM(280), SITE(21122)), Value(full_20367))) {
{
(void)({ const double t32640 = full_20367; set(q2_20364, NM(280), Value(t32640), SITE(21123)); t32640; });
(void)({ const double t32641 = (2.0 + (4.0 * full_20367)); set(q2_20364, NM(64), Value(t32641), SITE(21124)); t32641; });
double k_20368 = (0.58 + (0.42 * full_20367));
(void)({ const Value t32644 = ({ const Value t32642 = get(q2_20364, NM(365), SITE(21125)); ({ const Value t32643[] = {Value(function(w2027, "", 2, {Value(k_20368)}, 2))}; invoke(t32642, NM(16), SITE(21126), t32643, uint32_t(1)); }); }); set(q2_20364, NM(129), t32644, SITE(21127)); t32644; });
}
}
return undefined;
}
// sunAt 75802
Value f2036(Value world_20404, double day17_20405, double el2_20406) { 

return listed({f2038(0.3, 12.5, world_20404, day17_20405, el2_20406), f2038(12.5, 23.9, world_20404, day17_20405, el2_20406)});
}
// surface 80007
Value f2130(Value K2_21066, Value R6_21067) { Globals& G = *now_; 
const Value t34013 = K2_21066; needObject(t34013); Value c2_21068 = get(t34013, NM(186), SITE(21849)); Value PX_21069 = get(t34013, NM(523), SITE(21850)); Value PY_21070 = get(t34013, NM(524), SITE(21851)); Value world_21071 = get(t34013, NM(515), SITE(21852)); Value css12_21072 = get(t34013, NM(479), SITE(21853)); Value mixc18_21073 = get(t34013, NM(480), SITE(21854)); Value L5_21074 = get(t34013, NM(207), SITE(21855)); Value smear_21075 = get(t34013, NM(618), SITE(21856)); Value WHITE36_21076 = get(t34013, NM(1234), SITE(21857)); Value BLACK23_21077 = get(t34013, NM(1235), SITE(21858)); Value H7_21078 = get(world_21071, NM(42), SITE(21859)); Value X0_21079 = get(R6_21067, NM(613), SITE(21860)); Value X1_21080 = get(R6_21067, NM(614), SITE(21861)); Value calm2_21081 = ({ const Value t34014[] = {Value((1.0 - (num(smear_21075) / 2.4)))}; call(G.clamp12_2557, undefined, t34014, uint32_t(1)); }); double shown3_21082 = (1.0 - (0.75 * num(({ const Value t34015[] = {Value(((num(({ const Value t34016 = get(K2_21066, NM(559), SITE(21862)); truthy(t34016) ? t34016 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp12_2557, undefined, t34015, uint32_t(1)); })))); Value wet7_21083 = ({ const Value t34017[] = {({ const Value t34018 = get(get(K2_21066, NM(504), SITE(21863)), NM(729), SITE(21864)); truthy(t34018) ? t34018 : Value(0.0); })}; call(G.clamp12_2557, undefined, t34017, uint32_t(1)); }); Value A3_21084 = ({ const Value t34019[] = {world_21071}; call(G.ageOf_1885, undefined, t34019, uint32_t(1)); }); Value near14_21085 = Value(function(w2131, "near14", 1, {world_21071}, 2)); Value far8_21086 = Value(function(w2132, "far8", 1, {world_21071}, 2)); Value all6_21088 = made(SHAPE(413), {Value(array()), Value(array())});
Value parts5_21089 = ({ const Value t34020 = A3_21084; ({ const Value t34021[] = {X0_21079, X1_21080}; invoke(t34020, NM(578), SITE(21865), t34021, uint32_t(2)); }); }); Value solid__21090 = ({ const Value t34022 = parts5_21089; ({ const Value t34023[] = {Value(function(w2134, "", 1, {}, 2))}; invoke(t34022, NM(70), SITE(21866), t34023, uint32_t(1)); }); });
for (Walk t34024(solid__21090); t34024.next();) { const Value t34025 = t34024.now(); needObject(t34025); Value a2_21098 = get(t34025, NM(60), SITE(21867)); Value b_21099 = get(t34025, NM(129), SITE(21868)); Value k_21100 = get(t34025, NM(152), SITE(21869));
if (({ Value t34029 = get(k_21100, NM(221), SITE(21870)); !equal(t34029, ({ Value t34027; t34027 = ({ const Value t34028 = get(G.R0_2565, NM(152), SITE(21871)); if (t34028.none()) goto L34026; get(t34028, NM(221), SITE(21872)); }); L34026: t34027; })); })) {
{
(void)({ const Value t34030 = c2_21068; invoke(t34030, NM(119), SITE(21873), nullptr, uint32_t(0)); });
(void)({ const Value t34031[] = {K2_21066, R6_21067, a2_21098, b_21099, Value(function(w2136, "", 1, {near14_21085, world_21071}, 2)), Value(function(w2137, "", 1, {far8_21086, world_21071}, 2))}; call(G.piece_2563, undefined, t34031, uint32_t(6)); });
(void)({ const Value t34033 = ({ const Value t34032[] = {f2133(get(k_21100, NM(168), SITE(21874)), K2_21066)}; call(css12_21072, undefined, t34032, uint32_t(1)); }); set(c2_21068, NM(27), t34033, SITE(21875)); t34033; });
(void)({ const Value t34034 = c2_21068; invoke(t34034, NM(204), SITE(21876), nullptr, uint32_t(0)); });
}
}
}
for (Walk t34035(({ const Value t34036 = world_21071; ({ const Value t34037[] = {X0_21079, X1_21080}; invoke(t34036, NM(663), SITE(21877), t34037, uint32_t(2)); }); })); t34035.next();) { Value t_21103 = t34035.now();
if (equal(get(t_21103, NM(93), SITE(21878)), TX(42))) {
(void)({ double t34038 = Jmax(num(X0_21079), num(get(t_21103, NM(60), SITE(21879)))); f2156(K2_21066, R6_21067, t_21103, t34038, Jmin(num(X1_21080), num(get(t_21103, NM(129), SITE(21880))))); });
}
}
if ((shown3_21082 > 0.05)) {
{

Value fade_21105 = construct(global(NM(653), SITE(21881)), nullptr, uint32_t(0));
for (Walk t34039(({ const Value t34040 = A3_21084; ({ const Value t34041[] = {X0_21079, X1_21080}; invoke(t34040, NM(1417), SITE(21882), t34041, uint32_t(2)); }); })); t34039.next();) { Value q2_21125 = t34039.now();
if (({ Value t34042 = get(q2_21125, NM(1418), SITE(21883)); equal(t34042, ({ 0.0; undefined; })); })) {
{
(void)f2140(listed({q2_21125}), q2_21125, c2_21068, K2_21066, R6_21067, PX_21069, css12_21072, shown3_21082, parts5_21089);
if (truthy(get(q2_21125, NM(725), SITE(21884)))) {
(void)({ const Value t34043 = get(all6_21088, NM(124), SITE(21885)); ({ const Value t34044[] = {listed({listed({get(q2_21125, NM(60), SITE(21886)), ({ const Value t34045 = q2_21125; ({ const Value t34046[] = {get(q2_21125, NM(60), SITE(21887))}; invoke(t34045, NM(1096), SITE(21888), t34046, uint32_t(1)); }); })}), listed({get(q2_21125, NM(129), SITE(21889)), ({ const Value t34047 = q2_21125; ({ const Value t34048[] = {get(q2_21125, NM(129), SITE(21890))}; invoke(t34047, NM(1096), SITE(21891), t34048, uint32_t(1)); }); })})})}; invoke(t34043, NM(2), SITE(21892), t34044, uint32_t(1)); }); });
}
}
} else {
{
Value k_21126 = get(q2_21125, NM(81), SITE(21893));
if (!truthy(({ const Value t34049 = fade_21105; ({ const Value t34050[] = {k_21126}; invoke(t34049, NM(84), SITE(21894), t34050, uint32_t(1)); }); }))) {
(void)({ const Value t34051 = fade_21105; ({ const Value t34052[] = {k_21126, Value(array())}; invoke(t34051, NM(76), SITE(21895), t34052, uint32_t(2)); }); });
}
(void)({ const Value t34055 = ({ const Value t34053 = fade_21105; ({ const Value t34054[] = {k_21126}; invoke(t34053, NM(75), SITE(21896), t34054, uint32_t(1)); }); }); ({ const Value t34056[] = {q2_21125}; invoke(t34055, NM(2), SITE(21897), t34056, uint32_t(1)); }); });
}
}
}
for (Walk t34057(({ const Value t34058 = fade_21105; invoke(t34058, NM(1419), SITE(21898), nullptr, uint32_t(0)); })); t34057.next();) { Value l_21127 = t34057.now();
(void)f2140(l_21127, element(l_21127, 0.0), c2_21068, K2_21066, R6_21067, PX_21069, css12_21072, shown3_21082, parts5_21089);
}
for (Walk t34059(solid__21090); t34059.next();) { const Value t34060 = t34059.now(); needObject(t34060); Value a2_21128 = get(t34060, NM(60), SITE(21899)); Value b_21129 = get(t34060, NM(129), SITE(21900)); Value k_21130 = get(t34060, NM(152), SITE(21901));
if ((equal(get(k_21130, NM(93), SITE(21902)), TX(46)) && less(b_21129, a2_21128, 1))) {
(void)f2154(K2_21066, R6_21067, a2_21128, b_21129, calm2_21081, near14_21085, far8_21086);
}
}
Value by3_21107 = construct(global(NM(653), SITE(21903)), nullptr, uint32_t(0)); Value lines7_21108 = construct(global(NM(653), SITE(21904)), nullptr, uint32_t(0)); Value open11_21109 = Value(array()); double sm_21110 = (num(smear_21075) * 0.35); Value thin4_21111 = ({ const Value t34061[] = {Value((1.0 - (num(smear_21075) / 7.0))), Value(0.25)}; call(G.clamp12_2557, undefined, t34061, uint32_t(2)); });
{ double j_21131 = std::floor(({ double t34063 = (num(X0_21079) - 80.0); (t34063 / G.CELL8_1858); }));
for (; less(Value(({ double t34064 = j_21131; (t34064 * G.CELL8_1858); })), X1_21080, 0); (j_21131 = (j_21131 + 1.0))) {
for (Walk t34065(({ const Value t34066 = A3_21084; ({ const Value t34067[] = {Value(j_21131)}; invoke(t34066, NM(1224), SITE(21905), t34067, uint32_t(1)); }); })); t34065.next();) { Value m3_21132 = t34065.now();
{
if ((({ Value t34068 = get(m3_21132, NM(129), SITE(21906)); less(t34068, Value((num(X0_21079) - 1.0)), 0); }) || ({ Value t34069 = get(m3_21132, NM(60), SITE(21907)); less(t34069, add(X1_21080, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t34071; t34071 = ({ const Value t34072 = get(m3_21132, NM(621), SITE(21908)); if (t34072.none()) goto L34070; get(t34072, NM(152), SITE(21909)); }); L34070: t34071; }), Value(0.0))) {
{
(void)({ const Value t34073 = open11_21109; ({ const Value t34074[] = {m3_21132}; invoke(t34073, NM(2), SITE(21910), t34074, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_21132, NM(174), SITE(21911)), TX(1958))) {
{
Value a2_21133 = (truthy(get(m3_21132, NM(707), SITE(21914))) ? calm2_21081 : (truthy(get(m3_21132, NM(111), SITE(21913))) ? ({ const Value t34075[] = {Value((1.15 - (num(smear_21075) / ((2.2 * num(get(m3_21132, NM(111), SITE(21912)))) + 0.8))))}; call(G.clamp12_2557, undefined, t34075, uint32_t(1)); }) : thin4_21111));
if (less(a2_21133, Value(0.06), 0)) {
continue;
}
Value k_21134 = f2138(get(m3_21132, NM(60), SITE(21915)), parts5_21089); Value key7_21135 = ({ Value t34079 = add(({ Value t34078 = add(get(k_21134, NM(221), SITE(21916)), TX(254)); add(t34078, ({ const Value t34076 = get(m3_21132, NM(116), SITE(21917)); ({ const Value t34077[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t34076, NM(16), SITE(21918), t34077, uint32_t(1)); }); })); }), TX(254)); add(t34079, Value(Jround((num(a2_21133) * 6.0)))); });
Value g_21136 = ({ const Value t34080 = by3_21107; ({ const Value t34081[] = {key7_21135}; invoke(t34080, NM(75), SITE(21919), t34081, uint32_t(1)); }); });
if (!truthy(g_21136)) {
(void)({ const Value t34082 = by3_21107; ({ const Value t34083[] = {key7_21135, (g_21136 = (equal(get(k_21134, NM(83), SITE(21925)), TX(42)) ? made(SHAPE(414), {(less(element(get(m3_21132, NM(116), SITE(21920)), 0.0), Value(1.0), 0) ? BLACK23_21077 : WHITE36_21076), Value(({ double t34084 = (num(a2_21133) * std::fabs((1.0 - num(element(get(m3_21132, NM(116), SITE(21921)), 0.0))))); (t34084 * (less(element(get(m3_21132, NM(116), SITE(21922)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(414), {f2133(({ const Value t34085 = get(k_21134, NM(168), SITE(21923)); ({ const Value t34086[] = {Value(function(w2143, "", 2, {m3_21132}, 2))}; invoke(t34085, NM(16), SITE(21924), t34086, uint32_t(1)); }); }), K2_21066), a2_21133, Value(array())})))}; invoke(t34082, NM(76), SITE(21926), t34083, uint32_t(2)); }); });
}
(void)({ const Value t34087 = get(g_21136, NM(117), SITE(21927)); ({ const Value t34088[] = {m3_21132}; invoke(t34087, NM(2), SITE(21928), t34088, uint32_t(1)); }); });
if (truthy(({ const bool t34089 = (less(get(m3_21132, NM(68), SITE(21929)), Value(0.5), 1) && !truthy(get(m3_21132, NM(282), SITE(21930)))); t34089 ? Value(t34089) : get(m3_21132, NM(282), SITE(21931)); }))) {
(void)({ const Value t34090 = get(all6_21088, NM(780), SITE(21932)); ({ const Value t34091[] = {m3_21132}; invoke(t34090, NM(2), SITE(21933), t34091, uint32_t(1)); }); });
}
}
} else {
{
Value a2_21140 = (truthy(get(m3_21132, NM(707), SITE(21934))) ? calm2_21081 : ({ const Value t34092[] = {Value((1.1 - (num(smear_21075) / 9.0)))}; call(G.clamp12_2557, undefined, t34092, uint32_t(1)); }));
if (less(a2_21140, Value(0.06), 0)) {
continue;
}
double px3_21141 = (({ Value t34093 = get(m3_21132, NM(4), SITE(21935)); (num(t34093) * num(get(K2_21066, NM(116), SITE(21936)))); }) / 32.0); double wide4_21142 = ({ double t34094 = (truthy(get(m3_21132, NM(707), SITE(21937))) ? 0.95 : 0.7); Jmax(t34094, (truthy(get(m3_21132, NM(707), SITE(21938))) ? px3_21141 : (px3_21141 * 0.32))); }); Value key7_21143 = ({ Value t34095 = add(add(add(Value(Jround((num(element(get(m3_21132, NM(116), SITE(21939)), 0.0)) * 12.0))), TX(254)), Value(Jround((wide4_21142 * 4.0)))), TX(254)); add(t34095, Value(Jround((num(a2_21140) * 8.0)))); });
Value g_21144 = ({ const Value t34096 = lines7_21108; ({ const Value t34097[] = {key7_21143}; invoke(t34096, NM(75), SITE(21940), t34097, uint32_t(1)); }); });
if (!truthy(g_21144)) {
(void)({ const Value t34098 = lines7_21108; ({ const Value t34099[] = {key7_21143, (g_21144 = made(SHAPE(415), {element(get(m3_21132, NM(116), SITE(21941)), 0.0), Value(wide4_21142), Value((num(a2_21140) * Jmin(1.0, (truthy(get(m3_21132, NM(707), SITE(21942))) ? 1.0 : (0.45 + (px3_21141 * 0.32)))))), Value(array())}))}; invoke(t34098, NM(76), SITE(21943), t34099, uint32_t(2)); }); });
}
(void)({ const Value t34100 = get(g_21144, NM(117), SITE(21944)); ({ const Value t34101[] = {m3_21132}; invoke(t34100, NM(2), SITE(21945), t34101, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t34102(({ const Value t34103 = by3_21107; invoke(t34103, NM(1419), SITE(21946), nullptr, uint32_t(0)); })); t34102.next();) { Value g_21152 = t34102.now();
{
(void)({ const Value t34104 = c2_21068; invoke(t34104, NM(119), SITE(21947), nullptr, uint32_t(0)); });
for (Walk t34105(get(g_21152, NM(117), SITE(21948))); t34105.next();) { Value m3_21153 = t34105.now();
{
(void)f2144(m3_21153, sm_21110, c2_21068, PX_21069, PY_21070, H7_21078);
(void)({ const Value t34106 = c2_21068; invoke(t34106, NM(277), SITE(21949), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34108 = ({ const Value t34107[] = {get(g_21152, NM(186), SITE(21950)), Value((num(get(g_21152, NM(60), SITE(21951))) * shown3_21082))}; call(css12_21072, undefined, t34107, uint32_t(2)); }); set(c2_21068, NM(27), t34108, SITE(21952)); t34108; });
(void)({ const Value t34109 = c2_21068; invoke(t34109, NM(204), SITE(21953), nullptr, uint32_t(0)); });
if (less(wet7_21083, Value(0.2), 1)) {
{
(void)({ const Value t34110 = c2_21068; invoke(t34110, NM(119), SITE(21954), nullptr, uint32_t(0)); });
bool any2_21154 = false;
for (Walk t34111(get(g_21152, NM(117), SITE(21955))); t34111.next();) { Value m3_21155 = t34111.now();
if (truthy(get(m3_21155, NM(433), SITE(21956)))) {
{
(void)f2144(m3_21155, sm_21110, c2_21068, PX_21069, PY_21070, H7_21078);
(void)({ const Value t34112 = c2_21068; invoke(t34112, NM(277), SITE(21957), nullptr, uint32_t(0)); });
(void)(any2_21154 = true);
}
}
}
if (any2_21154) {
{
(void)({ const Value t34116 = ({ const Value t34113[] = {({ const Value t34114[] = {get(L5_21074, NM(506), SITE(21958)), WHITE36_21076, Value(0.1)}; call(mixc18_21073, undefined, t34114, uint32_t(3)); }), Value((({ double t34115 = (0.2 * num(wet7_21083)); (t34115 * num(get(g_21152, NM(60), SITE(21959)))); }) * shown3_21082))}; call(css12_21072, undefined, t34113, uint32_t(2)); }); set(c2_21068, NM(27), t34116, SITE(21960)); t34116; });
(void)({ const Value t34117 = c2_21068; invoke(t34117, NM(204), SITE(21961), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t34118 = lengthOf(open11_21109, SITE(21962)); !truthy(t34118) ? t34118 : Value(less(calm2_21081, Value(0.05), 1)); }))) {
{
double M7_21156 = (num(calm2_21081) * shown3_21082); Value hash3_21157 = get(K2_21066, NM(1420), SITE(21963)); Value day17_21158 = ({ const Value t34119[] = {({ const Value t34120 = get(get(K2_21066, NM(207), SITE(21964)), NM(513), SITE(21965)); truthy(t34120) ? t34120 : Value(0.0); })}; call(G.clamp12_2557, undefined, t34119, uint32_t(1)); });
(void)({ const Value t34121 = c2_21068; invoke(t34121, NM(119), SITE(21966), nullptr, uint32_t(0)); });
(void)f2146(open11_21109, sm_21110, c2_21068, PX_21069, PY_21070, H7_21078);
(void)({ const Value t34123 = ({ const Value t34122[] = {BLACK23_21077, Value((0.16 * M7_21156))}; call(css12_21072, undefined, t34122, uint32_t(2)); }); set(c2_21068, NM(289), t34123, SITE(21967)); t34123; });
(void)({ const double t34124 = 3.2; set(c2_21068, NM(290), Value(t34124), SITE(21968)); t34124; });
(void)({ const Value t34125 = c2_21068; invoke(t34125, NM(291), SITE(21969), nullptr, uint32_t(0)); });
(void)({ const Value t34129 = ({ const Value t34126[] = {({ const Value t34127[] = {({ const Value t34128[] = {K2_21066, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2561, undefined, t34128, uint32_t(2)); }), BLACK23_21077, Value((0.25 - (0.1 * num(day17_21158))))}; call(mixc18_21073, undefined, t34127, uint32_t(3)); }), Value(M7_21156)}; call(css12_21072, undefined, t34126, uint32_t(2)); }); set(c2_21068, NM(27), t34129, SITE(21970)); t34129; });
(void)({ const Value t34130 = c2_21068; invoke(t34130, NM(204), SITE(21971), nullptr, uint32_t(0)); });
(void)({ const Value t34131 = c2_21068; invoke(t34131, NM(35), SITE(21972), nullptr, uint32_t(0)); });
(void)({ const Value t34132 = c2_21068; invoke(t34132, NM(121), SITE(21973), nullptr, uint32_t(0)); });
(void)({ const Value t34133 = c2_21068; invoke(t34133, NM(119), SITE(21974), nullptr, uint32_t(0)); });
for (Walk t34134(open11_21109); t34134.next();) { Value m3_21162 = t34134.now();
{
double y_21163 = ({ double t34138 = ({ double t34135 = (num(get(get(m3_21162, NM(621), SITE(21975)), NM(64), SITE(21976))) * 0.8); (t34135 * num(get(K2_21066, NM(116), SITE(21977)))); }); (t34138 / num(({ double t34137 = ({ double t34136 = G.OURS_289; (t34136 - num(get(get(m3_21162, NM(621), SITE(21978)), NM(7), SITE(21979)))); }); add(Value(t34137), get(K2_21066, NM(517), SITE(21980))); }))); });
(void)({ const Value t34139 = c2_21068; ({ const Value t34140[] = {Value(0.0), Value(y_21163)}; invoke(t34139, NM(187), SITE(21981), t34140, uint32_t(2)); }); });
(void)f2144(m3_21162, sm_21110, c2_21068, PX_21069, PY_21070, H7_21078);
(void)({ const Value t34141 = c2_21068; invoke(t34141, NM(277), SITE(21982), nullptr, uint32_t(0)); });
(void)({ const Value t34142 = c2_21068; ({ const Value t34143[] = {Value(0.0), Value((-y_21163))}; invoke(t34142, NM(187), SITE(21983), t34143, uint32_t(2)); }); });
}
}
Value k_21160 = f2138(get(element(open11_21109, 0.0), NM(60), SITE(21984)), parts5_21089);
(void)({ const Value t34147 = ({ const Value t34144[] = {f2133(({ const Value t34145 = get(k_21160, NM(168), SITE(21985)); ({ const Value t34146[] = {Value(function(w2147, "", 2, {K2_21066, world_21071, open11_21109, wet7_21083}, 2))}; invoke(t34145, NM(16), SITE(21986), t34146, uint32_t(1)); }); }), K2_21066), Value(M7_21156)}; call(css12_21072, undefined, t34144, uint32_t(2)); }); set(c2_21068, NM(27), t34147, SITE(21987)); t34147; });
(void)({ const Value t34148 = c2_21068; invoke(t34148, NM(204), SITE(21988), nullptr, uint32_t(0)); });
(void)({ const Value t34149 = c2_21068; invoke(t34149, NM(40), SITE(21989), nullptr, uint32_t(0)); });
(void)({ const Value t34150 = c2_21068; invoke(t34150, NM(119), SITE(21990), nullptr, uint32_t(0)); });
for (Walk t34151(open11_21109); t34151.next();) { Value m3_21166 = t34151.now();
if (!truthy(get(get(m3_21166, NM(621), SITE(21991)), NM(452), SITE(21992)))) {
{ Box* i_21167 = box(Value(0.0));
for (bool t34152 = false;; t34152 = true) { if (t34152) { i_21167 = box(i_21167->v); (i_21167->v = Value((num(i_21167->v) + 1.0)));
 } if (!less(i_21167->v, Value(9.0), 0)) break;
{
double a2_21169 = (num(f2148(0.0, hash3_21157, m3_21166, i_21167)) * 6.283); Value X_21170 = ({ Value t34154 = get(get(m3_21166, NM(621), SITE(21993)), NM(103), SITE(21994)); add(t34154, Value(({ double t34153 = (std::cos(a2_21169) * num(get(get(m3_21166, NM(621), SITE(21995)), NM(85), SITE(21996)))); (t34153 * (1.0 + (0.5 * num(f2148(1.0, hash3_21157, m3_21166, i_21167))))); }))); }); double z_21171 = ({ double t34157 = ({ double t34155 = G.OURS_289; (t34155 - num(get(get(m3_21166, NM(621), SITE(21997)), NM(7), SITE(21998)))); }); (t34157 + ({ double t34156 = (std::sin(a2_21169) * num(get(get(m3_21166, NM(621), SITE(21999)), NM(4), SITE(22000)))); (t34156 * (1.0 + (0.5 * num(f2148(1.0, hash3_21157, m3_21166, i_21167))))); })); });
(void)({ const Value t34158 = c2_21068; ({ const Value t34159[] = {({ const Value t34160[] = {X_21170, Value(z_21171)}; call(PX_21069, undefined, t34160, uint32_t(2)); }), ({ const Value t34161[] = {({ const Value t34162[] = {X_21170}; call(H7_21078, undefined, t34162, uint32_t(1)); }), Value(z_21171)}; call(PY_21070, undefined, t34161, uint32_t(2)); }), add(Value(0.7), f2148(2.0, hash3_21157, m3_21166, i_21167)), Value((0.7 + (0.5 * num(f2148(3.0, hash3_21157, m3_21166, i_21167)))))}; invoke(t34158, NM(120), SITE(22001), t34159, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t34164 = ({ const Value t34163[] = {BLACK23_21077, Value((0.45 * M7_21156))}; call(css12_21072, undefined, t34163, uint32_t(2)); }); set(c2_21068, NM(27), t34164, SITE(22002)); t34164; });
(void)({ const Value t34165 = c2_21068; invoke(t34165, NM(204), SITE(22003), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t34167 = less(calm2_21081, Value(0.12), 1); !t34167 ? Value(t34167) : ({ const Value t34166 = lengthOf(get(all6_21088, NM(124), SITE(22004)), SITE(22005)); truthy(t34166) ? t34166 : lengthOf(get(all6_21088, NM(780), SITE(22006)), SITE(22007)); }); }))) {
{
(void)({ const Value t34168 = c2_21068; invoke(t34168, NM(119), SITE(22008), nullptr, uint32_t(0)); });
for (Walk t34169(get(all6_21088, NM(124), SITE(22009))); t34169.next();) { Value p_21173 = t34169.now();
for (Walk t34170(({ const Value t34173 = p_21173; invoke(t34173, NM(71), SITE(22010), nullptr, uint32_t(0)); })); t34170.next();) { const Value t34171 = listOf(t34170.now()); Value i_21174 = element(t34171, 0.0); const Value t34172 = listOf(element(t34171, 1.0)); Value X_21175 = element(t34172, 0.0); Value o_21176 = element(t34172, 1.0);
(void)({ const Value t34174 = c2_21068; const Value t34175 = element(t34174, (truthy(i_21174) ? TX(257) : TX(258))); ({ const Value t34176[] = {({ const Value t34177[] = {X_21175, add(Value(G.OURS_289), o_21176)}; call(PX_21069, undefined, t34177, uint32_t(2)); }), f2135(X_21175, o_21176, PY_21070, H7_21078)}; call(t34175, t34174, t34176, uint32_t(2)); }); });
}
}
for (Walk t34178(get(all6_21088, NM(780), SITE(22011))); t34178.next();) { Value m3_21177 = t34178.now();
{
(void)f2144(m3_21177, sm_21110, c2_21068, PX_21069, PY_21070, H7_21078);
(void)({ const Value t34179 = c2_21068; invoke(t34179, NM(277), SITE(22012), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34181 = ({ const Value t34180[] = {BLACK23_21077, Value(((0.3 * num(calm2_21081)) * shown3_21082))}; call(css12_21072, undefined, t34180, uint32_t(2)); }); set(c2_21068, NM(289), t34181, SITE(22013)); t34181; });
(void)({ const double t34182 = 0.8; set(c2_21068, NM(290), Value(t34182), SITE(22014)); t34182; });
(void)({ const Value t34183 = c2_21068; invoke(t34183, NM(291), SITE(22015), nullptr, uint32_t(0)); });
}
}
for (Walk t34184(({ const Value t34185 = lines7_21108; invoke(t34185, NM(1419), SITE(22016), nullptr, uint32_t(0)); })); t34184.next();) { Value g_21178 = t34184.now();
{
(void)({ const Value t34186 = c2_21068; invoke(t34186, NM(119), SITE(22017), nullptr, uint32_t(0)); });
for (Walk t34187(get(g_21178, NM(117), SITE(22018))); t34187.next();) { Value m3_21179 = t34187.now();
(void)f2144(m3_21179, MISSING, c2_21068, PX_21069, PY_21070, H7_21078);
}
(void)({ const Value t34191 = ({ const Value t34188[] = {(less(get(g_21178, NM(116), SITE(22021)), Value(1.0), 1) ? ({ const Value t34189[] = {get(L5_21074, NM(49), SITE(22019)), WHITE36_21076, Value((0.4 * num(get(L5_21074, NM(502), SITE(22020)))))}; call(mixc18_21073, undefined, t34189, uint32_t(3)); }) : BLACK23_21077), Value((({ double t34190 = (std::fabs((1.0 - num(get(g_21178, NM(116), SITE(22022))))) * 0.85); (t34190 * num(get(g_21178, NM(60), SITE(22023)))); }) * shown3_21082))}; call(css12_21072, undefined, t34188, uint32_t(2)); }); set(c2_21068, NM(289), t34191, SITE(22024)); t34191; });
(void)({ const Value t34192 = get(g_21178, NM(4), SITE(22025)); set(c2_21068, NM(290), t34192, SITE(22026)); t34192; });
(void)({ const Value t34193 = c2_21068; invoke(t34193, NM(291), SITE(22027), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R6_21067, NM(528), SITE(22028))) || less(calm2_21081, Value(2.0), 0))) {
for (Walk t34194(solid__21090); t34194.next();) { const Value t34195 = t34194.now(); needObject(t34195); Value a2_21180 = get(t34195, NM(60), SITE(22029)); Value b_21181 = get(t34195, NM(129), SITE(22030)); Value k_21182 = get(t34195, NM(152), SITE(22031));
{
Value Q6_21183 = ({ const Value t34196 = world_21071; ({ const Value t34197[] = {Value((num(add(a2_21180, b_21181)) / 2.0))}; invoke(t34196, NM(661), SITE(22032), t34197, uint32_t(1)); }); }); double n3_21184 = std::floor(num(add(get(Q6_21183, NM(126), SITE(22033)), Value(0.02)))); double m3_21185 = std::floor(num(add(get(Q6_21183, NM(302), SITE(22034)), Value(0.02)))); bool pale2_21186 = (equal(get(k_21182, NM(83), SITE(22035)), TX(46)) || equal(get(k_21182, NM(83), SITE(22036)), TX(1959)));
if (less(get(k_21182, NM(150), SITE(22037)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t34198 = c2_21068; invoke(t34198, NM(119), SITE(22038), nullptr, uint32_t(0)); });
{ double l_21190 = 0.0;
for (; (l_21190 < (n3_21184 + m3_21185)); (l_21190 = (l_21190 + 1.0))) {
for (Walk t34200(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t34200.next();) { Value e_21191 = t34200.now();
{
Value z_21192 = f2149(l_21190, n3_21184, world_21071);
(void)({ const Value t34201[] = {K2_21066, R6_21067, a2_21180, b_21181, Value(function(w2152, "", 1, {z_21192, e_21191}, 2)), Value(function(w2153, "", 1, {z_21192, e_21191}, 2))}; call(G.piece_2563, undefined, t34201, uint32_t(6)); });
}
}
} }
(void)({ const Value t34203 = ({ const Value t34202[] = {(pale2_21186 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_21077), Value((((pale2_21186 ? 0.11 : 0.085) * num(get(k_21182, NM(150), SITE(22039)))) * shown3_21082))}; call(css12_21072, undefined, t34202, uint32_t(2)); }); set(c2_21068, NM(27), t34203, SITE(22040)); t34203; });
(void)({ const Value t34204 = c2_21068; invoke(t34204, NM(204), SITE(22041), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 80320
Value w2182(const Call& c) { (void)c;   const Value loose3_21321 = c.fn->held_()[0]; const Value S44_21304 = c.fn->held_()[1];  Value q2_21396 = c[0]; 
return Value((less(get(q2_21396, NM(452), SITE(22290)), Value(0.3), 1) && !truthy(f2178(q2_21396, S44_21304))));
}
// function 80357
Value w2207(const Call& c) { (void)c;     Value q2_21437 = c[0]; 
return Value((f2200(q2_21437) && f2198(q2_21437)));
}
// function 80399
Value w2220(const Call& c) { (void)c;     Value q2_21472 = c[0]; 
return Value((f2209(q2_21472) + 0.6));
}
// function 85863
Value w2516(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24234 = c[0]; Value i_24235 = c[1]; 
return ({ const Value t41946 = c2_22158->v; const Value t41947 = element(t41946, (truthy(i_24235) ? TX(257) : TX(258))); ({ Arr* t41948 = array(1); spread(t41948, p_24234); const Value t41948r = call(t41947, t41946, t41948->a, uint32_t(t41948->n)); keep(t41948); t41948r; }); });
}
// get 82295
Value w2619(const Call& c) { (void)c;   Box* moves_24832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24832->v = Value(true));
return time_22173->v;
}
// low9 85476
Value f2684(Value i_25151, Value V5_22298, Value N__22300, Value A3_22299, Box* PX_22194, Box* X0_22294, double dX_22293, Box* PY_22195, Value P15_22297, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { 
Value z_25152 = (less(element(V5_22298, i_25151), Value(1.0), 1) ? element(N__22300, i_25151) : Value((num(element(A3_22299, i_25151)) - 1.0)));
return listed({f2590(add(X0_22294->v, Value((num(i_25151) * dX_22293))), z_25152, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(Value(({ Value t43663 = element(P15_22297, i_25151); (num(t43663) - num((less(element(V5_22298, i_25151), Value(1.0), 1) ? element(V5_22298, i_25151) : Value(0.0)))); })), z_25152, yh_22191, H0_22188, f3_22179, dz_22171))});
}
// function 88687
Value w2766(const Call& c) { (void)c;     Value q2_25600 = c[0]; 
return Value(equal(get(q2_25600, NM(83), SITE(28275)), TX(486)));
}
// function 92594
Value w2918(const Call& c) { (void)c;   const double a2_26604 = num(c.fn->held_()[0]); const double e_26608 = num(c.fn->held_()[1]); const double b_26605 = num(c.fn->held_()[2]); const double h4_26607 = num(c.fn->held_()[3]); const double W9_26606 = num(c.fn->held_()[4]);  Value __26609 = c[0]; Value k_26610 = c[1]; 
return listed({listed({Value(((a2_26604 - 0.4) + ((e_26608 * num(add(k_26610, Value(1.0)))) / 5.0))), Value((b_26605 + ((h4_26607 * num(add(k_26610, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26604 + W9_26606) + 0.4) - ((e_26608 * num(add(k_26610, Value(1.0)))) / 5.0))), Value((b_26605 + ((h4_26607 * num(add(k_26610, Value(1.0)))) / 5.0)))})});
}
// function 97164
Value w2959(const Call& c) { (void)c;   const double h4_26931 = num(c.fn->held_()[0]); const Value C7_26929 = c.fn->held_()[1];  Value K4_26937 = c[0]; Value P16_26938 = c[1]; 
return f2962(K4_26937, P16_26938, 13.0, h4_26931, C7_26929);
}
// camping 98892
Value f3013(Value K2_27302, Value X_27303, Value z_27304, Value i_27305, Value T6_27306) { Globals& G = *now_; 
Value P15_27307 = ({ const Value t48110[] = {K2_27302, X_27303, z_27304}; call(G.spot_3113, undefined, t48110, uint32_t(3)); }); Value Q6_27308 = Value(function(w3014, "Q6", 1, {K2_27302, X_27303, z_27304}, 2)); Value wood5_27309 = ({ const Value t48111 = T6_27306; ({ const Value t48112[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t48111, NM(204), SITE(30397), t48112, uint32_t(1)); }); }); bool big4_27310 = less(({ const Value t48113[] = {i_27305, Value(5.0)}; call(G.hash_268, undefined, t48113, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t48114 = add(X_27303, Value(9.0)); Value t48115 = add(z_27304, Value(1.5)); f3001(K2_27302, TX(2168), t48114, t48115, Value(7.0), i_27305, Value(function(w3015, "", 1, {T6_27306}, 2)), undefined, undefined); });
(void)({ const Value t48116 = K2_27302; ({ const Value t48117[] = {made(SHAPE(521), {(big4_27310 ? TX(2169) : TX(2170)), X_27303, Value(1.0), Value(0.0), Value(5.2), (big4_27310 ? TX(823) : TX(2171)), Value(0.0), Value(1.0), Value(true)}), z_27304, Value(function(w3016, "", 1, {z_27304, K2_27302}, 2))}; invoke(t48116, NM(1604), SITE(30398), t48117, uint32_t(3)); }); });
(void)({ const Value t48118 = P15_27307; ({ const Value t48119[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t48120 = T6_27306; ({ const Value t48121[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t48120, NM(204), SITE(30399), t48121, uint32_t(1)); }); })}; invoke(t48118, NM(487), SITE(30400), t48119, uint32_t(2)); }); });
(void)({ const Value t48122 = P15_27307; ({ const Value t48123[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27309, Value(1.3)}; invoke(t48122, NM(210), SITE(30401), t48123, uint32_t(3)); }); });
for (Walk t48124(listed({Value((-3.9)), Value((-2.9))})); t48124.next();) { Value a2_27315 = t48124.now();
(void)({ const Value t48125 = P15_27307; ({ const Value t48126[] = {listed({listed({listed({Value((num(a2_27315) - 0.25)), Value(0.0)}), listed({add(a2_27315, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27315) - 0.3)), Value(0.5)}), listed({Value((num(a2_27315) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27315, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27315) - 0.22)), Value(0.46)})})}), get(T6_27306, NM(190), SITE(30402)), Value(1.1)}; invoke(t48125, NM(210), SITE(30403), t48126, uint32_t(3)); }); });
}
Value nite_27311 = ({ const Value t48127[] = {K2_27302, i_27305}; call(G.lamp4_3103, undefined, t48127, uint32_t(2)); });
(void)({ const Value t48128[] = {K2_27302, nite_27311, Value(function(w3017, "", 0, {K2_27302, P15_27307, X_27303, z_27304, i_27305}, 2))}; call(G.show_3104, undefined, t48128, uint32_t(3)); });
(void)({ const Value t48129[] = {K2_27302, Value((1.0 - num(nite_27311))), Value(function(w3018, "", 0, {K2_27302, X_27303, z_27304, i_27305}, 2))}; call(G.show_3104, undefined, t48129, uint32_t(3)); });
(void)({ Q6_27308; undefined; });
return undefined;
}
// over11 99812
Value f3040(Value K2_27442, Value n3_27443, Value z_27444, Value i0_27445, Value N8_27446, Value x02_27447, Value dx_27448, Value SP_27449, Value Y_27450) { Globals& G = *now_; 
if ((equal(z_27444, Value(480.0)) && (less(({ Value t48460; t48460 = ({ const Value t48462 = get(({ Value t48461 = get(K2_27442, NM(619), SITE(30596)); element(t48461, get(K2_27442, NM(620), SITE(30597))); }), NM(676), SITE(30598)); if (t48462.none()) goto L48459; get(t48462, NM(677), SITE(30599)); }); L48459: t48460; }), Value(1.0), 1) || less(({ Value t48464; t48464 = ({ const Value t48466 = get(({ Value t48465 = get(K2_27442, NM(619), SITE(30600)); element(t48465, get(K2_27442, NM(622), SITE(30601))); }), NM(676), SITE(30602)); if (t48466.none()) goto L48463; get(t48466, NM(677), SITE(30603)); }); L48463: t48464; }), Value(1.0), 1)))) {
(void)f3034(K2_27442);
}
Value A3_27451 = ({ Value t48467 = get(K2_27442, NM(619), SITE(30604)); element(t48467, get(K2_27442, NM(620), SITE(30605))); }); Value B14_27452 = ({ Value t48468 = get(K2_27442, NM(619), SITE(30606)); element(t48468, get(K2_27442, NM(622), SITE(30607))); }); const Value t48469 = K2_27442; needObject(t48469); Value c2_27453 = get(t48469, NM(186), SITE(30608)); Value css12_27454 = get(t48469, NM(479), SITE(30609)); Value mixc18_27455 = get(t48469, NM(480), SITE(30610)); Value L5_27456 = get(t48469, NM(207), SITE(30611)); Value sharp_27457 = ({ const Value t48470[] = {({ const Value t48471 = get(A3_27451, NM(1596), SITE(30612)); truthy(t48471) ? t48471 : Value(0.0); }), ({ const Value t48472 = get(B14_27452, NM(1596), SITE(30613)); truthy(t48472) ? t48472 : Value(0.0); }), ({ const Value t48473 = get(K2_27442, NM(1600), SITE(30614)); truthy(t48473) ? t48473 : Value(0.0); })}; call(G.mix3_265, undefined, t48470, uint32_t(3)); }); Value tables_27458 = ({ const Value t48474[] = {({ const Value t48475 = get(A3_27451, NM(1671), SITE(30615)); truthy(t48475) ? t48475 : Value(0.0); }), ({ const Value t48476 = get(B14_27452, NM(1671), SITE(30616)); truthy(t48476) ? t48476 : Value(0.0); }), ({ const Value t48477 = get(K2_27442, NM(1600), SITE(30617)); truthy(t48477) ? t48477 : Value(0.0); })}; call(G.mix3_265, undefined, t48474, uint32_t(3)); }); Value air_27459 = ({ const Value t48478 = K2_27442; ({ const Value t48479[] = {z_27444}; invoke(t48478, NM(519), SITE(30618), t48479, uint32_t(1)); }); }); Value sun_27460 = ({ const Value t48480[] = {Value(0.35), Value(1.0), ({ const Value t48481[] = {get(L5_27456, NM(501), SITE(30619)), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t48481, uint32_t(3)); })}; call(G.mix3_265, undefined, t48480, uint32_t(3)); });
if ((less(sharp_27457, Value(0.05), 1) && less(z_27444, Value(200.0), 1))) {
{
double M7_27461 = 100.0; Value R6_27462 = ({ Value t48483; t48483 = ({ const Value t48484 = get(get(K2_27442, NM(104), SITE(30620)), NM(866), SITE(30621)); if (t48484.none()) goto L48482; element(t48484, n3_27443); }); L48482: t48483; }); Value lv_27463 = ({ const Value t48492 = ({ const Value t48491 = ({ Value t48486; t48486 = ({ const Value t48487 = get(A3_27451, NM(676), SITE(30622)); if (t48487.none()) goto L48485; get(t48487, NM(677), SITE(30623)); }); L48485: t48486; }); truthy(t48491) ? t48491 : ({ Value t48489; t48489 = ({ const Value t48490 = get(B14_27452, NM(676), SITE(30624)); if (t48490.none()) goto L48488; get(t48490, NM(677), SITE(30625)); }); L48488: t48489; }); }); truthy(t48492) ? t48492 : Value(0.0); }); Value V5_27464 = ({ const Value t48494 = G.over11_7707; Value t48493 = get(t48494, NM(296), SITE(30626)); if (!truthy(t48493)) { t48493 = ({ const Value t48495[] = {Value(1200.0)}; construct(global(NM(205), SITE(30628)), t48495, uint32_t(1)); }); set(t48494, NM(296), t48493, SITE(30627)); } t48493; });
{ double k_27468 = ((-2.0) * M7_27461);
for (; ({ double t48497 = k_27468; less(Value(t48497), add(add(N8_27446, Value(M7_27461)), Value(1.0)), 2); }); (k_27468 = (k_27468 + 1.0))) {
if (((k_27468 >= 0.0) && less(Value(k_27468), N8_27446, 0))) {
(void)({ double t48499 = (k_27468 + (2.0 * M7_27461)); ({ const Value t48498 = element(Y_27450, k_27468); put(V5_27464, Value(t48499), t48498); t48498; }); });
} else {
if (!truthy(R6_27462)) {
(void)({ double t48501 = (k_27468 + (2.0 * M7_27461)); ({ const Value t48500 = element(Y_27450, ((k_27468 < 0.0) ? 0.0 : (num(N8_27446) - 1.0))); put(V5_27464, Value(t48501), t48500); t48500; }); });
} else {
{
Value q2_27469 = ({ const Value t48502 = get(K2_27442, NM(104), SITE(30629)); ({ const Value t48503[] = {n3_27443, get(K2_27442, NM(116), SITE(30630)), add(i0_27445, Value(k_27468))}; invoke(t48502, NM(1502), SITE(30631), t48503, uint32_t(3)); }); });
(void)({ double t48508 = (k_27468 + (2.0 * M7_27461)); ({ const Value t48507 = ({ const Value t48504 = K2_27442; ({ const Value t48505[] = {(truthy(element(get(R6_27462, NM(699), SITE(30635)), q2_27469)) ? Value(({ Value t48506 = element(get(R6_27462, NM(140), SITE(30632)), q2_27469); Jmax(num(t48506), num((less(element(get(R6_27462, NM(699), SITE(30633)), q2_27469), Value(1.0), 1) ? lv_27463 : Value(0.0)))); })) : element(get(R6_27462, NM(140), SITE(30634)), q2_27469)), z_27444}; invoke(t48504, NM(524), SITE(30636), t48505, uint32_t(2)); }); }); put(V5_27464, Value(t48508), t48507); t48507; }); });
}
}
}
} }
double from4_27466 = 0.0;
while (((from4_27466 > (-M7_27461)) && !({ Value t48509 = f3041(from4_27466, V5_27464, M7_27461); less(t48509, Value((num(f3041((from4_27466 - 1.0), V5_27464, M7_27461)) - 0.3)), 0); }))) {
(from4_27466 = (from4_27466 - 1.0));
}
if ((from4_27466 == (-M7_27461))) {
(void)(from4_27466 = ((-Jmod((Jmod(num(i0_27445), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t48510 = c2_27453; invoke(t48510, NM(119), SITE(30637), nullptr, uint32_t(0)); });
{ double i_27470 = from4_27466;
for (; ({ double t48512 = i_27470; less(Value(t48512), add(N8_27446, Value(3.0)), 0); }); (i_27470 = (i_27470 + 1.0))) {
{
if (!(({ Value t48513 = f3041(i_27470, V5_27464, M7_27461); less(t48513, f3041((i_27470 - 1.0), V5_27464, M7_27461), 0); }) && ({ Value t48514 = f3041(i_27470, V5_27464, M7_27461); less(t48514, f3041((i_27470 + 1.0), V5_27464, M7_27461), 2); }))) {
continue;
}
double e_27471 = i_27470; Value top3_27472 = f3041(i_27470, V5_27464, M7_27461);
while ((({ double t48515 = e_27471; less(Value(t48515), add(N8_27446, Value(M7_27461)), 0); }) && ({ Value t48516 = f3041((e_27471 + 1.0), V5_27464, M7_27461); less(t48516, Value((num(f3041(e_27471, V5_27464, M7_27461)) - 0.3)), 3); }))) {
(e_27471 = (e_27471 + 1.0));
}
double fall3_27473 = (num(f3041(e_27471, V5_27464, M7_27461)) - num(top3_27472));
if (((fall3_27473 < 3.0) || (e_27471 < (-1.0)))) {
{
(void)(i_27470 = ({ double t48517 = i_27470; Jmax(t48517, e_27471); }));
continue;
}
}
Value x_27474 = add(x02_27447, Value((i_27470 * num(SP_27449)))); Value xe_27475 = add(x02_27447, Value((e_27471 * num(SP_27449))));
(void)({ const Value t48518 = c2_27453; ({ const Value t48519[] = {x_27474, top3_27472}; invoke(t48518, NM(326), SITE(30638), t48519, uint32_t(2)); }); });
{ double q2_27477 = (i_27470 + 1.0);
for (; ({ double t48521 = q2_27477; (t48521 <= e_27471); }); (q2_27477 = (q2_27477 + 1.0))) {
(void)({ const Value t48522 = c2_27453; ({ const Value t48523[] = {add(x02_27447, Value((q2_27477 * num(SP_27449)))), f3041(q2_27477, V5_27464, M7_27461)}; invoke(t48522, NM(276), SITE(30639), t48523, uint32_t(2)); }); });
} }
double lean6_27476 = (({ double t48525 = (num(({ const Value t48524[] = {get(get(K2_27442, NM(515), SITE(30640)), NM(516), SITE(30641)), add(Value(1801.0), n3_27443), add(i0_27445, Value(i_27470))}; call(G.hash_268, undefined, t48524, uint32_t(3)); })) - 0.35); (t48525 * (num(xe_27475) - num(x_27474))); }) * 0.7);
(void)({ const Value t48526 = c2_27453; ({ const Value t48527[] = {({ const Value t48528[] = {x_27474, xe_27475, Value(0.72)}; call(G.mix3_265, undefined, t48528, uint32_t(3)); }), add(f3041(e_27471, V5_27464, M7_27461), Value((fall3_27473 * 0.16))), add(x_27474, Value(lean6_27476)), add(top3_27472, Value((fall3_27473 * 0.9))), add(x_27474, Value((lean6_27476 * 0.4))), add(top3_27472, Value((fall3_27473 * 0.45)))}; invoke(t48526, NM(338), SITE(30642), t48527, uint32_t(6)); }); });
(void)({ const Value t48529 = c2_27453; ({ const Value t48530[] = {Value((num(x_27474) - ((num(xe_27475) - num(x_27474)) * 0.06))), add(top3_27472, Value((fall3_27473 * 0.2))), x_27474, top3_27472}; invoke(t48529, NM(327), SITE(30643), t48530, uint32_t(4)); }); });
(void)(i_27470 = e_27471);
}
} }
(void)({ const Value t48535 = ({ const Value t48531[] = {({ const Value t48532[] = {({ const Value t48533[] = {get(L5_27456, NM(104), SITE(30644)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc18_27455, undefined, t48533, uint32_t(3)); }), get(L5_27456, NM(506), SITE(30645)), Value((num(air_27459) * 0.7))}; call(mixc18_27455, undefined, t48532, uint32_t(3)); }), Value(({ double t48534 = ((0.42 * num(sharp_27457)) * num(sun_27460)); (t48534 * (0.3 + (0.7 * num(get(L5_27456, NM(502), SITE(30646)))))); }))}; call(css12_27454, undefined, t48531, uint32_t(2)); }); set(c2_27453, NM(27), t48535, SITE(30647)); t48535; });
(void)({ const Value t48536 = c2_27453; invoke(t48536, NM(204), SITE(30648), nullptr, uint32_t(0)); });
if (less(z_27444, Value(2700.0), 0)) {
{
(void)({ const Value t48537 = c2_27453; invoke(t48537, NM(119), SITE(30649), nullptr, uint32_t(0)); });
{ double i_27478 = 1.0;
for (; ({ double t48539 = i_27478; (t48539 < (num(N8_27446) - 1.0)); }); (i_27478 = (i_27478 + 1.0))) {
if ((({ Value t48540 = element(Y_27450, i_27478); less(t48540, element(Y_27450, (i_27478 - 1.0)), 0); }) || ({ Value t48541 = element(Y_27450, i_27478); less(t48541, element(Y_27450, (i_27478 + 1.0)), 0); }))) {
{
(void)({ const Value t48542 = c2_27453; ({ const Value t48543[] = {add(x02_27447, Value(((i_27478 - 0.5) * num(SP_27449)))), Value((num(({ Value t48544 = element(Y_27450, i_27478); add(t48544, element(Y_27450, (i_27478 - 1.0))); })) / 2.0))}; invoke(t48542, NM(326), SITE(30650), t48543, uint32_t(2)); }); });
(void)({ const Value t48545 = c2_27453; ({ const Value t48546[] = {add(x02_27447, Value((i_27478 * num(SP_27449)))), element(Y_27450, i_27478)}; invoke(t48545, NM(276), SITE(30651), t48546, uint32_t(2)); }); });
(void)({ const Value t48547 = c2_27453; ({ const Value t48548[] = {add(x02_27447, Value(((i_27478 + 0.5) * num(SP_27449)))), Value((num(({ Value t48549 = element(Y_27450, i_27478); add(t48549, element(Y_27450, (i_27478 + 1.0))); })) / 2.0))}; invoke(t48547, NM(276), SITE(30652), t48548, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t48554 = ({ const Value t48550[] = {({ const Value t48551[] = {G.WARM13_3108, G.WHITE12_3107, Value(0.4)}; call(mixc18_27455, undefined, t48551, uint32_t(3)); }), Value(({ double t48553 = ({ double t48552 = ((0.25 * num(sharp_27457)) * num(sun_27460)); (t48552 * num(get(L5_27456, NM(502), SITE(30653)))); }); (t48553 * (1.0 - num(air_27459))); }))}; call(css12_27454, undefined, t48550, uint32_t(2)); }); set(c2_27453, NM(289), t48554, SITE(30654)); t48554; });
(void)({ const double t48555 = 1.0; set(c2_27453, NM(290), Value(t48555), SITE(30655)); t48555; });
(void)({ const Value t48556 = c2_27453; invoke(t48556, NM(291), SITE(30656), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_27458, Value(0.05), 1) && less(z_27444, Value(1300.0), 1))) {
{
double m3_27479 = ({ Value t48557 = get(K2_27442, NM(116), SITE(30657)); (num(t48557) / num(add(z_27444, get(K2_27442, NM(517), SITE(30658))))); }); Value base11_27480 = ({ Value t48560 = ({ const Value t48558 = get(K2_27442, NM(515), SITE(30659)); ({ const Value t48559[] = {get(K2_27442, NM(103), SITE(30660))}; invoke(t48558, NM(42), SITE(30661), t48559, uint32_t(1)); }); }); add(t48560, Value((Jmin((num(z_27444) - 45.0), 5000.0) * 0.004))); }); double sheet10_27481 = (less(z_27444, Value(2600.0), 0) ? 120.0 : (less(z_27444, Value(5000.0), 0) ? 190.0 : (less(z_27444, Value(9000.0), 0) ? 330.0 : (less(z_27444, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_27482 = ({ const Value t48561[] = {({ const Value t48562[] = {get(L5_27456, NM(104), SITE(30662)), ({ const Value t48563 = L5_27456; ({ const Value t48564[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t48563, NM(193), SITE(30663), t48564, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_27455, undefined, t48562, uint32_t(3)); }), get(L5_27456, NM(506), SITE(30664)), Value((num(air_27459) * 0.75))}; call(mixc18_27455, undefined, t48561, uint32_t(3)); }); Value F6_27483 = ({ const Value t48565[] = {Value(0.65), Value(0.3), get(L5_27456, NM(549), SITE(30665))}; call(G.mix3_265, undefined, t48565, uint32_t(3)); });
Value T_2_27484 = ({ const Value t48566[] = {N8_27446}; construct(global(NM(205), SITE(30666)), t48566, uint32_t(1)); });
{ double i_27487 = 0.0;
for (; less(Value(i_27487), N8_27446, 0); (i_27487 = (i_27487 + 1.0))) {
(void)({ double t48571 = i_27487; ({ const double t48570 = ((num(({ const Value t48568 = get(K2_27442, NM(104), SITE(30667)); ({ const Value t48569[] = {Value((num(add(i0_27445, Value(i_27487))) * num(dx_27448))), z_27444}; invoke(t48568, NM(81), SITE(30668), t48569, uint32_t(2)); }); })) - num(base11_27480)) / sheet10_27481); put(T_2_27484, Value(t48571), Value(t48570)); t48570; }); });
} }

(void)({ const Value t48572 = c2_27453; invoke(t48572, NM(119), SITE(30669), nullptr, uint32_t(0)); });
Value cr_27486 = Value(array());
{ double i_27489 = 0.0;
for (; less(Value(i_27489), N8_27446, 0); (i_27489 = (i_27489 + 1.0))) {
{
if (less(f3042(i_27489, T_2_27484), Value(0.84), 2)) {
continue;
}
double e_27490 = i_27489;
while ((({ double t48574 = e_27490; (t48574 < (num(N8_27446) - 1.0)); }) && less(f3042((e_27490 + 1.0), T_2_27484), Value(0.84), 1))) {
(e_27490 = (e_27490 + 1.0));
}
double h4_27491 = Jmax(2.0, ((0.34 * sheet10_27481) * m3_27479)); Value u_27494 = ({ double t48575 = i_27489; f3044(t48575, (i_27489 - 1.0), N8_27446, T_2_27484); }); Value v_27495 = ({ double t48576 = e_27490; f3044(t48576, (e_27490 + 1.0), N8_27446, T_2_27484); }); Value P15_27497 = ({ double t48577 = i_27489; f3045(t48577, (i_27489 - 1.0), u_27494, x02_27447, SP_27449, Y_27450, K2_27442, n3_27443, i0_27445); }); Value Q6_27498 = ({ double t48578 = e_27490; f3045(t48578, (e_27490 + 1.0), v_27495, x02_27447, SP_27449, Y_27450, K2_27442, n3_27443, i0_27445); });
(void)({ const Value t48579 = c2_27453; ({ const Value t48580[] = {Value(({ Value t48581 = element(P15_27497, 0.0); (num(t48581) - (0.4 * num(SP_27449))); })), ({ Value t48582 = element(P15_27497, 1.0); add(t48582, Value((h4_27491 * num(element(P15_27497, 2.0))))); })}; invoke(t48579, NM(326), SITE(30670), t48580, uint32_t(2)); }); });
(void)({ const Value t48583 = c2_27453; ({ const Value t48584[] = {element(P15_27497, 0.0), element(P15_27497, 1.0)}; invoke(t48583, NM(276), SITE(30671), t48584, uint32_t(2)); }); });
{ double q2_27505 = i_27489;
for (; ({ double t48586 = q2_27505; (t48586 <= e_27490); }); (q2_27505 = (q2_27505 + 1.0))) {
(void)({ const Value t48587 = c2_27453; ({ const Value t48588[] = {add(x02_27447, Value((q2_27505 * num(SP_27449)))), element(Y_27450, q2_27505)}; invoke(t48587, NM(276), SITE(30672), t48588, uint32_t(2)); }); });
} }
(void)({ const Value t48589 = c2_27453; ({ const Value t48590[] = {element(Q6_27498, 0.0), element(Q6_27498, 1.0)}; invoke(t48589, NM(276), SITE(30673), t48590, uint32_t(2)); }); });
(void)({ const Value t48591 = c2_27453; ({ const Value t48592[] = {({ Value t48593 = element(Q6_27498, 0.0); add(t48593, Value((0.4 * num(SP_27449)))); }), ({ Value t48594 = element(Q6_27498, 1.0); add(t48594, Value((h4_27491 * num(element(Q6_27498, 2.0))))); })}; invoke(t48591, NM(276), SITE(30674), t48592, uint32_t(2)); }); });
{ double q2_27506 = e_27490;
for (; ({ double t48596 = q2_27506; (t48596 >= i_27489); }); (q2_27506 = (q2_27506 - 1.0))) {
(void)({ const Value t48597 = c2_27453; ({ const Value t48598[] = {add(x02_27447, Value((q2_27506 * num(SP_27449)))), ({ Value t48599 = element(Y_27450, q2_27506); add(t48599, Value((h4_27491 * f3043(q2_27506, K2_27442, n3_27443, i0_27445)))); })}; invoke(t48597, NM(276), SITE(30675), t48598, uint32_t(2)); }); });
} }
(void)({ const Value t48600 = c2_27453; invoke(t48600, NM(277), SITE(30676), nullptr, uint32_t(0)); });
{ double q2_27507 = i_27489;
for (; ({ double t48602 = q2_27507; (t48602 <= e_27490); }); (q2_27507 = (q2_27507 + 1.0))) {
if (less(({ const Value t48603[] = {get(get(K2_27442, NM(515), SITE(30677)), NM(516), SITE(30678)), add(Value(1812.0), n3_27443), add(i0_27445, Value(q2_27507))}; call(G.hash_268, undefined, t48603, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48604 = cr_27486; ({ const Value t48605[] = {listed({add(x02_27447, Value((q2_27507 * num(SP_27449)))), element(Y_27450, q2_27507), Value((h4_27491 * ({ Value t48610 = (truthy(({ const bool t48607 = ({ double t48606 = q2_27507; (t48606 == i_27489); }); !t48607 ? Value(t48607) : Value(i_27489); })) ? u_27494 : Value(1.0)); Jmin(num(t48610), num(((({ double t48608 = q2_27507; (t48608 == e_27490); }) && ({ double t48609 = e_27490; (t48609 < (num(N8_27446) - 1.0)); })) ? v_27495 : Value(1.0)))); })))})}; invoke(t48604, NM(2), SITE(30679), t48605, uint32_t(1)); }); });
}
} }
(void)(i_27489 = e_27490);
}
} }
(void)({ const Value t48612 = ({ const Value t48611[] = {dark5_27482, Value((num(F6_27483) * num(tables_27458)))}; call(css12_27454, undefined, t48611, uint32_t(2)); }); set(c2_27453, NM(27), t48612, SITE(30680)); t48612; });
(void)({ const Value t48613 = c2_27453; invoke(t48613, NM(204), SITE(30681), nullptr, uint32_t(0)); });
if (less(z_27444, Value(9000.0), 0)) {
{
(void)({ const Value t48614 = c2_27453; invoke(t48614, NM(119), SITE(30682), nullptr, uint32_t(0)); });
for (Walk t48615(cr_27486); t48615.next();) { const Value t48616 = listOf(t48615.now()); Value x_27508 = element(t48616, 0.0); Value y_27509 = element(t48616, 1.0); Value h4_27510 = element(t48616, 2.0);
{
(void)({ const Value t48617 = c2_27453; ({ const Value t48618[] = {x_27508, add(y_27509, Value((num(h4_27510) * 0.2)))}; invoke(t48617, NM(326), SITE(30683), t48618, uint32_t(2)); }); });
(void)({ const Value t48619 = c2_27453; ({ const Value t48620[] = {add(x_27508, Value(1.0)), add(y_27509, Value((num(h4_27510) * 0.9)))}; invoke(t48619, NM(276), SITE(30684), t48620, uint32_t(2)); }); });
}
}
(void)({ const Value t48623 = ({ const Value t48621[] = {({ const Value t48622[] = {dark5_27482, G.BLACK10_3109, Value(0.4)}; call(mixc18_27455, undefined, t48622, uint32_t(3)); }), Value((0.5 * num(tables_27458)))}; call(css12_27454, undefined, t48621, uint32_t(2)); }); set(c2_27453, NM(289), t48623, SITE(30685)); t48623; });
(void)({ const double t48624 = 0.8; set(c2_27453, NM(290), Value(t48624), SITE(30686)); t48624; });
(void)({ const Value t48625 = c2_27453; invoke(t48625, NM(291), SITE(30687), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48626 = c2_27453; invoke(t48626, NM(119), SITE(30688), nullptr, uint32_t(0)); });
{ double i_27511 = 1.0;
for (; less(Value(i_27511), N8_27446, 0); (i_27511 = (i_27511 + 1.0))) {
for (Walk t48628(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t48628.next();) { const Value t48629 = listOf(t48628.now()); Value u_27512 = element(t48629, 0.0); Value t_27513 = element(t48629, 1.0);
{
Value a2_27514 = f3042(i_27511, T_2_27484); Value b_27515 = f3042((i_27511 - 1.0), T_2_27484);
if ((less(a2_27514, add(u_27512, Value(0.05)), 1) && less(b_27515, add(u_27512, Value(0.05)), 1))) {
{
(void)({ const Value t48630 = c2_27453; ({ const Value t48631[] = {add(x02_27447, Value(((i_27511 - 1.0) * num(SP_27449)))), ({ Value t48632 = element(Y_27450, (i_27511 - 1.0)); add(t48632, Value((((num(b_27515) - num(u_27512)) * sheet10_27481) * m3_27479))); })}; invoke(t48630, NM(326), SITE(30689), t48631, uint32_t(2)); }); });
(void)({ const Value t48633 = c2_27453; ({ const Value t48634[] = {add(x02_27447, Value((i_27511 * num(SP_27449)))), ({ Value t48635 = element(Y_27450, i_27511); add(t48635, Value((((num(a2_27514) - num(u_27512)) * sheet10_27481) * m3_27479))); })}; invoke(t48633, NM(276), SITE(30690), t48634, uint32_t(2)); }); });
}
}
(void)({ t_27513; undefined; });
}
}
} }
(void)({ const Value t48638 = ({ const Value t48636[] = {dark5_27482, Value(({ double t48637 = (0.3 * num(tables_27458)); (t48637 * (1.0 - num(air_27459))); }))}; call(css12_27454, undefined, t48636, uint32_t(2)); }); set(c2_27453, NM(289), t48638, SITE(30691)); t48638; });
(void)({ const double t48639 = Jmax(0.8, (5.0 * m3_27479)); set(c2_27453, NM(290), Value(t48639), SITE(30692)); t48639; });
(void)({ const Value t48640 = c2_27453; invoke(t48640, NM(291), SITE(30693), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3040(const Call& c) { (void)c;  return Value(f3040(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 100249
Value w3063(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_27640 = c.fn->held_()[0]; const double out10_27642 = num(c.fn->held_()[1]); const Value P15_27637 = c.fn->held_()[2]; const Value K2_27629 = c.fn->held_()[3]; const double m3_27634 = num(c.fn->held_()[4]);  Value x_27663 = c[0]; Value b_27664 = c[1]; Value t48899 = c[2]; if (t48899.undef()) t48899 = Value(2.6); Value R6_27665 = t48899; Value t48900 = c[3]; if (t48900.undef()) t48900 = G.WARM14_3156; Value col_27666 = t48900; 
if (less(get(L5_27640, NM(65), SITE(30886)), Value(0.03), 0)) {
return undefined;
}
double v_27667 = (num(get(L5_27640, NM(65), SITE(30887))) * (0.35 + (0.65 * out10_27642)));
(void)({ const Value t48901 = P15_27637; ({ const Value t48902[] = {x_27663, b_27664, Value(0.1), ({ const Value t48903 = K2_27629; ({ const Value t48904[] = {col_27666, Value((0.95 * v_27667))}; invoke(t48903, NM(479), SITE(30888), t48904, uint32_t(2)); }); }), Value(false)}; invoke(t48901, NM(349), SITE(30889), t48902, uint32_t(5)); }); });
(void)({ const Value t48905[] = {K2_27629, ({ const Value t48906 = P15_27637; ({ const Value t48907[] = {x_27663}; invoke(t48906, NM(481), SITE(30890), t48907, uint32_t(1)); }); }), ({ const Value t48908 = P15_27637; ({ const Value t48909[] = {b_27664}; invoke(t48908, NM(485), SITE(30891), t48909, uint32_t(1)); }); }), Value((num(R6_27665) * m3_27634)), col_27666, Value((0.34 * v_27667))}; call(G.glow2_2848, undefined, t48905, uint32_t(6)); });
return undefined;
}
// bad 101863
Value f3155(Value X_28383, Value world_28366) { 
return ({ const Value t50368 = world_28366; ({ const Value t50369[] = {X_28383, Value(function(w3156, "", 1, {}, 2))}; invoke(t50368, NM(267), SITE(31774), t50369, uint32_t(2)); }); });
}
// function 103350
Value w3166(const Call& c) { Globals& G = *now_; (void)c;   const double n3_28485 = num(c.fn->held_()[0]); const double q2_28484 = num(c.fn->held_()[1]); const double id_28437 = num(c.fn->held_()[2]);  Value __28486 = c[0]; Value e_28487 = c[1]; 
double w_28488 = (((num(e_28487) / n3_28485) * 2.0) * M_PI); double g_28489 = (q2_28484 * (0.92 + (0.16 * num(({ const Value t50640[] = {Value(id_28437), e_28487, Value(5.0)}; call(G.hash_268, undefined, t50640, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_28489) * std::cos(w_28488)))), Value((1.07 + ((0.33 * g_28489) * std::sin(w_28488))))});
}
// r4 105843
Value f3265(Value n3_29460, Value world_29437, Box* i_29454) { Globals& G = *now_; 
return ({ const Value t52711[] = {get(world_29437, NM(516), SITE(32998)), add(Value(2550.0), n3_29460), i_29454->v}; call(G.hash_268, undefined, t52711, uint32_t(3)); });
}
Value w3265(const Call& c) { (void)c; const Value world_29437 = c.fn->held_()[0]; Box* i_29454 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3265(c[0], world_29437, i_29454)); }
// function 111603
Value w3321(const Call& c) { (void)c;   const double X_29973 = num(c.fn->held_()[0]); const double G23_29967 = num(c.fn->held_()[1]); const Value wide4_29964 = c.fn->held_()[2];  Value q2_29977 = c[0]; 
return Value(((equal(get(q2_29977, NM(83), SITE(33659)), TX(587)) && less(get(q2_29977, NM(522), SITE(33660)), Value(90.0), 0)) && ({ double t53713 = std::fabs(((X_29973 + (G23_29967 / 2.0)) - num(get(q2_29977, NM(103), SITE(33661))))); less(Value(t53713), add(({ const Value t53712 = element(wide4_29964, get(q2_29977, NM(603), SITE(33662))); truthy(t53712) ? t53712 : Value(12.0); }), Value((G23_29967 * 0.4))), 0); })));
}
// state4 112152
Value f3349(double X_30243, Value sd_30232, Value n3_30214, Value F6_30231) { Globals& G = *now_; 
return ({ const Value t54312[] = {sd_30232, add(Value(1760.0), n3_30214), Value(std::floor((X_30243 / num(F6_30231))))}; call(G.hash_268, undefined, t54312, uint32_t(3)); });
}
// make6 115904
Value f3418(double n3_30839, double W9_30836, double H7_30837, Value q2_30833, Value lo_30829, Value paint4_30832) { Globals& G = *now_; 
Value el2_30840 = ({ const Value t55838 = global(NM(5), SITE(34816)); ({ const Value t55839[] = {TX(19)}; invoke(t55838, NM(41), SITE(34817), t55839, uint32_t(1)); }); });
(void)({ const double t55840 = W9_30836; set(el2_30840, NM(29), Value(t55840), SITE(34818)); t55840; });
(void)({ const double t55841 = H7_30837; set(el2_30840, NM(42), Value(t55841), SITE(34819)); t55841; });
Value c2_30841 = ({ const Value t55842 = el2_30840; ({ const Value t55843[] = {TX(20)}; invoke(t55842, NM(43), SITE(34820), t55843, uint32_t(1)); }); });
if (!truthy(c2_30841)) {
return null;
}
(void)({ const Value t55844 = c2_30841; ({ const Value t55845[] = {q2_30833, Value(0.0), Value(0.0), Value((-num(q2_30833))), Value((W9_30836 / 2.0)), Value(((H7_30837 - 1.0) + (num(lo_30829) * num(q2_30833))))}; invoke(t55844, NM(118), SITE(34821), t55845, uint32_t(6)); }); });
(void)({ const Value t55846[] = {({ const Value t55847[] = {c2_30841, Value(n3_30839), Value(({ double t55848 = (1.0 / num(q2_30833)); (t55848 * num(call(G.dpr_3660, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3656, t55847, uint32_t(3)); })}; call(paint4_30832, undefined, t55846, uint32_t(1)); });
return el2_30840;
}
// mirror7 117149
Value f3441(Value K2_30991, Value Q6_30992, Value D11_30993, double X_30994, Value z_30995, Value o_30996) { 
Value g_30997 = ({ const Value t56141 = Q6_30992; ({ const Value t56142[] = {Value(X_30994)}; invoke(t56141, NM(611), SITE(35037), t56142, uint32_t(1)); }); }); double w_30998 = (num(g_30997) - num(get(o_30996, NM(397), SITE(35038))));
(void)({ Value t56144 = ({ Obj* t56143 = object(1); copyInto(t56143, D11_30993); Value{t56143}; }); double t56145 = ((2.0 * w_30998) - num(g_30997)); f3436(K2_30991, Q6_30992, t56144, Value(X_30994), z_30995, Value(t56145), made(SHAPE(552), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// y 117943
Value f3539(double X_31576, double h4_31577, Value K2_31562, Value Q6_31563, double z_31565) { 
return ({ const Value t57589 = K2_31562; ({ const Value t57590[] = {add(({ const Value t57591 = Q6_31563; ({ const Value t57592[] = {Value(X_31576)}; invoke(t57591, NM(611), SITE(35891), t57592, uint32_t(1)); }); }), Value(h4_31577)), Value(z_31565)}; invoke(t57589, NM(524), SITE(35892), t57590, uint32_t(2)); }); });
}
// paint 118738
Value w3624(const Call& c) { (void)c;     Value q2_32129 = c[0]; 
return q2_32129;
}
// cometAt 118817
Value f3638(Value w_32181, Value s2_32182) { Globals& G = *now_; 
Value c2_32183 = ({ const Value t58984 = w_32181; ({ const Value t58985[] = {s2_32182}; invoke(t58984, NM(455), SITE(36799), t58985, uint32_t(1)); }); }); double n3_32184 = 0.0;
if (truthy(({ const Value t58987 = get(c2_32183, NM(176), SITE(36800)); !truthy(t58987) ? t58987 : Value(less(s2_32182, Value((num(({ Value t58986 = get(get(c2_32183, NM(176), SITE(36801)), NM(103), SITE(36802)); add(t58986, get(get(c2_32183, NM(176), SITE(36803)), NM(101), SITE(36804))); })) / 2.0)), 0)); }))) {
(void)(c2_32183 = ({ const Value t58988 = w_32181; ({ const Value t58989[] = {Value((num(get(c2_32183, NM(461), SITE(36805))) - 1.0))}; invoke(t58988, NM(455), SITE(36806), t58989, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32183, NM(176), SITE(36807))) && (({ const double t58990 = n3_32184; n3_32184 = (t58990 + 1.0); t58990; }) < 14.0))) {
(void)(c2_32183 = ({ const Value t58991 = w_32181; ({ const Value t58992[] = {Value((num(get(c2_32183, NM(461), SITE(36808))) - 1.0))}; invoke(t58991, NM(455), SITE(36809), t58992, uint32_t(1)); }); }));
}
return (({ Value t58994 = ({ const Value t58993[] = {get(w_32181, NM(516), SITE(36811)), Value(7990.0), Value(Jround(num(get(c2_32183, NM(461), SITE(36812)))))}; call(G.hash_268, undefined, t58993, uint32_t(3)); }); less(t58994, Value(G.COMET_3757), 0); }) ? made(SHAPE(584), {Value(Jround(num(get(c2_32183, NM(461), SITE(36810)))))}) : null);
}
// function 119815
Value w3686(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32689 = c.fn->held_()[0]; const double i_32690 = num(c.fn->held_()[1]);   
Value l_32691 = Value(array()); Value u_32692 = ({ const Value t60074[] = {q2_32689, Value(i_32690)}; call(G.role_3781, undefined, t60074, uint32_t(2)); }); double n3_32693 = (equal(u_32692, Value(3.0)) ? 5.0 : (equal(u_32692, Value(4.0)) ? 2.0 : 1.0)); Value a2_32694 = add(element(get(q2_32689, NM(1718), SITE(37420)), i_32690), Value(7.0)); double w_32695 = (({ Value t60075 = element(get(q2_32689, NM(1718), SITE(37421)), (i_32690 + 1.0)); (num(t60075) - num(element(get(q2_32689, NM(1718), SITE(37422)), i_32690))); }) - 14.0); double sd_32696 = ((num(({ const Value t60076[] = {q2_32689}; call(G.sum2_3793, undefined, t60076, uint32_t(1)); })) * 10.0) + i_32690);
{ Box* e_32697 = box(Value(0.0));
for (bool t60077 = false;; t60077 = true) { if (t60077) { e_32697 = box(e_32697->v); (e_32697->v = Value((num(e_32697->v) + 1.0)));
 } if (!less(e_32697->v, Value(n3_32693), 0)) break;
{
Value X_32699 = add(a2_32694, Value(((w_32695 * num(({ Value t60078 = add(e_32697->v, Value(0.2)); add(t60078, Value((0.6 * num(f3687(1.0, sd_32696, e_32697))))); }))) / n3_32693)));
(void)({ const Value t60079 = l_32691; ({ const Value t60080[] = {made(SHAPE(591), {X_32699, Value((37.1 + (0.4 * num(f3687(2.0, sd_32696, e_32697))))), Value(std::floor((num(f3687(3.0, sd_32696, e_32697)) * 1000000.0))), Value((less(f3687(4.0, sd_32696, e_32697), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32692, Value(3.0), 0) || (equal(u_32692, Value(3.0)) && (Jmod(num(e_32697->v), 2.0) == 0.0)))), (equal(u_32692, Value(3.0)) ? ({ Value t60081 = listed({TX(634), TX(636), TX(1212), TX(635), TX(634)}); element(t60081, e_32697->v); }) : ({ Value t60082 = listed({TX(1379), TX(1212), TX(928), TX(117)}); element(t60082, std::floor((4.0 * num(f3687(5.0, sd_32696, e_32697))))); })), Value((equal(u_32692, Value(3.0)) && equal(e_32697->v, Value(1.0)))), Value(equal(u_32692, Value(4.0)))})}; invoke(t60079, NM(2), SITE(37423), t60080, uint32_t(1)); }); });
if ((equal(u_32692, Value(3.0)) && equal(e_32697->v, Value(0.0)))) {
(void)({ const Value t60083 = l_32691; ({ const Value t60084[] = {made(SHAPE(592), {add(X_32699, Value(1.1)), Value(37.3), Value(std::floor((num(f3687(6.0, sd_32696, e_32697)) * 1000000.0))), Value((-1.0)), TX(634)})}; invoke(t60083, NM(2), SITE(37424), t60084, uint32_t(1)); }); });
}
if ((equal(u_32692, Value(3.0)) && equal(e_32697->v, Value(3.0)))) {
(void)({ const Value t60085 = l_32691; ({ const Value t60086[] = {made(SHAPE(593), {Value((num(X_32699) - 1.0)), Value(37.2), Value(std::floor((num(f3687(7.0, sd_32696, e_32697)) * 1000000.0))), Value(1.0), TX(636), Value(1.0)})}; invoke(t60085, NM(2), SITE(37425), t60086, uint32_t(1)); }); });
}
}
} }
return l_32691;
}
// r4 124410
Value f3954(double n3_34637, double s2_34628) { Globals& G = *now_; 
return ({ const Value t64550[] = {Value(s2_34628), Value(n3_34637), Value(65.0)}; call(G.hash_268, undefined, t64550, uint32_t(3)); });
}
// zojo 124831
Value f3981(Value K2_34858, Value i_34859, Value T6_34860) { Globals& G = *now_; 
Value P15_34861 = ({ const Value t65220[] = {K2_34858, T6_34860}; call(G.at10_4034, undefined, t65220, uint32_t(2)); }); Value s2_34862 = get(i_34859, NM(516), SITE(40155));
(void)({ const Value t65221[] = {K2_34858, P15_34861, listed({listed({Value((-17.0)), Value(12.0), TX(2440)}), listed({Value(17.0), Value(13.0), TX(2446)}), listed({Value((-23.0)), Value(11.0), TX(2432)}), listed({Value(23.0), Value(9.0), TX(2440)})}), s2_34862}; call(G.trees_4039, undefined, t65221, uint32_t(4)); });
(void)f3942(K2_34858, P15_34861, 0.0, 20.0, made(SHAPE(642), {Value(1.0), TX(2513), Value(1.0)}));
Value f3_34863 = ({ const Value t65222[] = {K2_34858}; call(G.near6_3193, undefined, t65222, uint32_t(1)); });
for (Walk t65223(listed({Value((-1.0)), Value(1.0)})); t65223.next();) { Value d_34864 = t65223.now();
{
(void)({ const Value t65224 = P15_34861; ({ const Value t65225[] = {Value(((num(d_34864) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t65226[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34863, undefined, t65226, uint32_t(1)); })}; invoke(t65224, NM(488), SITE(40156), t65225, uint32_t(5)); }); });
(void)({ const Value t65227 = P15_34861; ({ const Value t65228[] = {listed({listed({Value(((num(d_34864) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34864) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34864) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34864) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t65229[] = {element(G.TILE5_4022, 0.0)}; call(f3_34863, undefined, t65229, uint32_t(1)); })}; invoke(t65227, NM(487), SITE(40157), t65228, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3981(const Call& c) { (void)c;  return Value(f3981(c[0], c[1], c[2])); }
// warehouses 125120
Value f3998(Value K2_35068, Value i_35069, Value T6_35070) { Globals& G = *now_; 
Value P15_35071 = ({ const Value t65923[] = {K2_35068, T6_35070}; call(G.at10_4034, undefined, t65923, uint32_t(2)); }); Value f3_35072 = ({ const Value t65924[] = {K2_35068}; call(G.near6_3193, undefined, t65924, uint32_t(1)); }); Value s2_35073 = get(i_35069, NM(516), SITE(40503));
{ double e_35074 = 0.0;
for (; (e_35074 < 3.0); (e_35074 = (e_35074 + 1.0))) {
{
double a2_35075 = ((-25.0) + (e_35074 * 17.0));
(void)({ const Value t65926 = P15_35071; ({ const Value t65927[] = {Value(a2_35075), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65928[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_35072, undefined, t65928, uint32_t(1)); })}; invoke(t65926, NM(488), SITE(40504), t65927, uint32_t(5)); }); });
(void)({ const Value t65929 = P15_35071; ({ const Value t65930[] = {listed({listed({Value((a2_35075 - 0.4)), Value(7.0)}), listed({Value((a2_35075 + 8.0)), Value(10.4)}), listed({Value((a2_35075 + 16.4)), Value(7.0)})}), ({ const Value t65931[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_35072, undefined, t65931, uint32_t(1)); })}; invoke(t65929, NM(487), SITE(40505), t65930, uint32_t(2)); }); });
(void)({ const Value t65932 = P15_35071; ({ const Value t65933[] = {Value((a2_35075 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65934[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_35072, undefined, t65934, uint32_t(1)); })}; invoke(t65932, NM(488), SITE(40506), t65933, uint32_t(5)); }); });
for (Walk t65935(listed({Value(1.6), Value(12.4)})); t65935.next();) { Value x_35076 = t65935.now();
(void)({ const Value t65936 = P15_35071; ({ const Value t65937[] = {add(Value(a2_35075), x_35076), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65938 = K2_35068; ({ const Value t65939[] = {({ const Value t65940 = K2_35068; ({ const Value t65941[] = {({ const Value t65942 = get(K2_35068, NM(207), SITE(40507)); ({ const Value t65943[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65942, NM(193), SITE(40508), t65943, uint32_t(1)); }); }), G.WARM25_3907, Value((0.8 * num(({ const Value t65944[] = {K2_35068, ({ const Value t65945[] = {s2_35073, Value(e_35074), x_35076}; call(G.hash_268, undefined, t65945, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3927, undefined, t65944, uint32_t(3)); }))))}; invoke(t65940, NM(480), SITE(40509), t65941, uint32_t(3)); }); })}; invoke(t65938, NM(479), SITE(40510), t65939, uint32_t(1)); }); })}; invoke(t65936, NM(488), SITE(40511), t65937, uint32_t(5)); }); });
}
(void)({ const Value t65946 = P15_35071; ({ const Value t65947[] = {Value(a2_35075), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65948[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_35072, undefined, t65948, uint32_t(1)); }), Value(false)}; invoke(t65946, NM(488), SITE(40512), t65947, uint32_t(6)); }); });
(void)({ const Value t65949 = P15_35071; ({ const Value t65950[] = {add(({ Value t65951 = listed({TX(2534), TX(2535), TX(2536)}); element(t65951, e_35074); }), TX(2537)), Value((a2_35075 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65952[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_35072, undefined, t65952, uint32_t(1)); })}; invoke(t65949, NM(39), SITE(40513), t65950, uint32_t(5)); }); });
}
} }
{ double e_35077 = 0.0;
for (; (e_35077 < 4.0); (e_35077 = (e_35077 + 1.0))) {
(void)({ const Value t65954 = P15_35071; ({ const Value t65955[] = {Value(((-26.0) + (e_35077 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65956[] = {({ Value t65958 = G.BAND_3913; element(t65958, ({ const Value t65957[] = {add(s2_35073, Value((e_35077 * 3.0))), Value(8.0)}; call(G.mod2_3980, undefined, t65957, uint32_t(2)); })); })}; call(f3_35072, undefined, t65956, uint32_t(1)); })}; invoke(t65954, NM(488), SITE(40514), t65955, uint32_t(5)); }); });
} }
(void)({ const Value t65959[] = {K2_35068, add(get(i_35069, NM(103), SITE(40515)), Value(17.0)), Value((num(get(i_35069, NM(522), SITE(40516))) - 2.4)), TX(2195), Value(1.0), s2_35073}; call(G.park3_4037, undefined, t65959, uint32_t(6)); });
return undefined;
}
Value w3998(const Call& c) { (void)c;  return Value(f3998(c[0], c[1], c[2])); }
// facet 130294
Value f4216(Value p_36503, Value q2_36504, Value r4_36505, double bx4_36439, double bz_36440, Value Q6_36414, double dx_36434, double dz_36435) { Globals& G = *now_; 
Value u_36506 = listed({Value(({ Value t68481 = element(q2_36504, 0.0); (num(t68481) - num(element(p_36503, 0.0))); })), Value(({ Value t68482 = element(q2_36504, 1.0); (num(t68482) - num(element(p_36503, 1.0))); })), Value(({ Value t68483 = element(q2_36504, 2.0); (num(t68483) - num(element(p_36503, 2.0))); }))}); Value v_36507 = listed({Value(({ Value t68484 = element(r4_36505, 0.0); (num(t68484) - num(element(p_36503, 0.0))); })), Value(({ Value t68485 = element(r4_36505, 1.0); (num(t68485) - num(element(p_36503, 1.0))); })), Value(({ Value t68486 = element(r4_36505, 2.0); (num(t68486) - num(element(p_36503, 2.0))); }))}); double nx_36508 = ({ double t68489 = ({ Value t68487 = element(u_36506, 1.0); (num(t68487) * num(element(v_36507, 2.0))); }); (t68489 - ({ Value t68488 = element(u_36506, 2.0); (num(t68488) * num(element(v_36507, 1.0))); })); }); double ny_36509 = ({ double t68492 = ({ Value t68490 = element(u_36506, 2.0); (num(t68490) * num(element(v_36507, 0.0))); }); (t68492 - ({ Value t68491 = element(u_36506, 0.0); (num(t68491) * num(element(v_36507, 2.0))); })); }); double nz_36510 = ({ double t68495 = ({ Value t68493 = element(u_36506, 0.0); (num(t68493) * num(element(v_36507, 1.0))); }); (t68495 - ({ Value t68494 = element(u_36506, 1.0); (num(t68494) * num(element(v_36507, 0.0))); })); }); double l_36511 = ({ const double t68496 = Jhypot({nx_36508, ny_36509, nz_36510}); truthy(t68496) ? t68496 : 1.0; }); double s2_36512 = ((((nx_36508 * bx4_36439) + (nz_36510 * bz_36440)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68497[] = {Value((1.0 + (num(get(Q6_36414, NM(460), SITE(42270))) * ((0.42 * (((s2_36512 * ny_36509) / l_36511) - 0.28)) + (((0.3 * s2_36512) * ((nx_36508 * dx_36434) + (nz_36510 * dz_36435))) / l_36511))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68497, uint32_t(3)); });
}
// lump 130368
Value f4220(Value sc_36551, Value out10_36552, Value p_36553, Value side8_36554, Value o_36555, double X_36556, double z_36557, Value h4_36558, Value hx7_36559, Value hd_36560, double high4_36561, Value leaf4_36562, Value r4_36563, double m3_36564) { Globals& G = *now_; 
double flat12_36565 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36559), num(hd_36560)) / 0.7))); Value L5_36566 = get(out10_36552, NM(1807), SITE(42306)); Value C7_36567 = ({ const Value t68544 = sc_36551; ({ const Value t68545[] = {Value(X_36556), Value(z_36557), h4_36558, side8_36554}; invoke(t68544, NM(1792), SITE(42307), t68545, uint32_t(4)); }); }); bool sage2_36568 = (equal(leaf4_36562, TX(26)) || equal(leaf4_36562, TX(2016))); double R6_36569 = (high4_36561 * (sage2_36568 ? (0.62 + (0.3 * num(({ const Value t68546[] = {Value(10.0)}; call(r4_36563, undefined, t68546, uint32_t(1)); })))) : (truthy(leaf4_36562) ? (0.74 + (0.34 * num(({ const Value t68547[] = {Value(10.0)}; call(r4_36563, undefined, t68547, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68548[] = {Value(10.0)}; call(r4_36563, undefined, t68548, uint32_t(1)); }))))))); Value lit8_36570 = ({ const Value t68549[] = {side8_36554, hd_36560, hx7_36559, get(C7_36567, NM(159), SITE(42308))}; call(G.light3_4215, undefined, t68549, uint32_t(4)); }); double a0_36571 = (6.28 * num(({ const Value t68550[] = {Value(11.0)}; call(r4_36563, undefined, t68550, uint32_t(1)); }))); double top3_36572 = (less(get(sc_36551, NM(559), SITE(42309)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36573 = ({ const Value t68552 = leaf4_36562; !truthy(t68552) ? t68552 : ({ Value t68551 = G.WET3_4248; element(t68551, get(get(get(sc_36551, NM(4), SITE(42310)), NM(104), SITE(42311)), NM(80), SITE(42312))); }); }); Value base11_36574 = (truthy(wet7_36573) ? ({ const Value t68555 = ({ const Value t68553 = sc_36551; ({ const Value t68554[] = {wet7_36573}; invoke(t68553, NM(219), SITE(42313), t68554, uint32_t(1)); }); }); ({ const Value t68556[] = {Value(function(w4221, "", 2, {sc_36551, Value(X_36556), Value(z_36557), side8_36554}, 2))}; invoke(t68555, NM(16), SITE(42314), t68556, uint32_t(1)); }); }) : (truthy(leaf4_36562) ? ({ const Value t68557 = Value(function(w4222, "", 1, {C7_36567}, 2)); ({ const Value t68558[] = {({ const Value t68566 = ({ const Value t68559 = sc_36551; ({ const Value t68560[] = {({ Value t68562; t68562 = ({ const Value t68563 = get(get(get(sc_36551, NM(4), SITE(42315)), NM(104), SITE(42316)), NM(1077), SITE(42317)); if (t68563.none()) goto L68561; element(t68563, leaf4_36562); }); L68561: t68562; })}; invoke(t68559, NM(219), SITE(42318), t68560, uint32_t(1)); }); }); truthy(t68566) ? t68566 : ({ const Value t68564 = sc_36551; ({ const Value t68565[] = {Value(X_36556), Value(z_36557), side8_36554}; invoke(t68564, NM(1542), SITE(42319), t68565, uint32_t(3)); }); }); })}; call(t68557, undefined, t68558, uint32_t(1)); }); }) : (truthy(get(sc_36551, NM(548), SITE(42321))) ? ({ const Value t68567 = get(C7_36567, NM(566), SITE(42320)); truthy(t68567) ? t68567 : G.STONE5_4250; }) : ({ const Value t68568[] = {({ const Value t68569[] = {sc_36551, C7_36567}; call(G.bedOf_4217, undefined, t68569, uint32_t(2)); })}; call(G.warm12_4216, undefined, t68568, uint32_t(1)); })))); double sunk_36575 = (((!truthy(leaf4_36562) && equal(get(get(get(sc_36551, NM(4), SITE(42322)), NM(104), SITE(42323)), NM(80), SITE(42324)), TX(48))) && !truthy(get(sc_36551, NM(548), SITE(42325)))) ? (0.34 * high4_36561) : 0.0); double k_36576 = (0.86 + (0.24 * num(({ const Value t68570[] = {Value(12.0)}; call(r4_36563, undefined, t68570, uint32_t(1)); })))); Value V5_36577 = Value(array());
double mx_36578 = (truthy(m3_36564) ? ({ double t68574 = ({ Value t68573 = add(Value(1.1), ({ const Value t68571[] = {Value(33.0)}; call(r4_36563, undefined, t68571, uint32_t(1)); })); (num(t68573) * std::cos((6.28 * num(({ const Value t68572[] = {Value(34.0)}; call(r4_36563, undefined, t68572, uint32_t(1)); }))))); }); (t68574 * (truthy(leaf4_36562) ? 1.3 : 1.6)); }) : 0.0); double mn_36579 = (truthy(m3_36564) ? ({ double t68578 = ({ Value t68577 = add(Value(1.1), ({ const Value t68575[] = {Value(33.0)}; call(r4_36563, undefined, t68575, uint32_t(1)); })); (num(t68577) * std::sin((6.28 * num(({ const Value t68576[] = {Value(34.0)}; call(r4_36563, undefined, t68576, uint32_t(1)); }))))); }); (t68578 * (truthy(leaf4_36562) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68579(listed({Value(0.0), Value(1.0)})); t68579.next();) { Value ring7_36600 = t68579.now();
{ double i_36601 = 0.0;
for (; (i_36601 < 5.0); (i_36601 = (i_36601 + 1.0))) {
{
double a2_36602 = (a0_36571 + ({ double t68582 = ({ double t68581 = i_36601; (t68581 + (num(ring7_36600) * 0.5)); }); (t68582 * G.TURN_4249); })); double q2_36603 = ({ double t68586 = (R6_36569 * (0.78 + (0.44 * num(({ const Value t68583[] = {Value(({ double t68584 = (13.0 + (num(ring7_36600) * 5.0)); (t68584 + i_36601); }))}; call(r4_36563, undefined, t68583, uint32_t(1)); }))))); (t68586 * (truthy(ring7_36600) ? (truthy(leaf4_36562) ? (0.8 + (0.34 * num(({ const Value t68585[] = {Value((60.0 + i_36601))}; call(r4_36563, undefined, t68585, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36604 = (std::cos(a2_36602) * q2_36603); double dn_36605 = (std::sin(a2_36602) * q2_36603);
(void)({ const Value t68587 = V5_36577; ({ const Value t68588[] = {listed({f4224(dx_36604, dn_36605, (truthy(ring7_36600) ? ({ double t68591 = (high4_36561 * (sage2_36568 ? 0.62 : (truthy(leaf4_36562) ? 0.54 : 0.48))); (t68591 * (truthy(leaf4_36562) ? (0.66 + (0.6 * num(({ const Value t68589[] = {Value((23.0 + i_36601))}; call(r4_36563, undefined, t68589, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68590[] = {Value((23.0 + i_36601))}; call(r4_36563, undefined, t68590, uint32_t(1)); })))))); }) : ((-0.18) * high4_36561)), mx_36578, mn_36579, p_36553, side8_36554, o_36555, h4_36558, out10_36552, hx7_36559, hd_36560, flat12_36565, sunk_36575), ({ double t68593 = (truthy(ring7_36600) ? 0.62 : 0.05); f4225(t68593, std::sin(a2_36602), ({ double t68592 = (num(ring7_36600) * 5.0); (t68592 + i_36601); }), k_36576, lit8_36570, leaf4_36562, r4_36563, sc_36551, base11_36574, top3_36572); })})}; invoke(t68587, NM(2), SITE(42326), t68588, uint32_t(1)); }); });
}
} }
}
Value T6_36582 = listed({({ double t68596 = ((R6_36569 * 0.25) * (num(({ const Value t68594[] = {Value(28.0)}; call(r4_36563, undefined, t68594, uint32_t(1)); })) - 0.5)); double t68597 = ((R6_36569 * 0.25) * (num(({ const Value t68595[] = {Value(29.0)}; call(r4_36563, undefined, t68595, uint32_t(1)); })) - 0.5)); f4224(t68596, t68597, (high4_36561 * (sage2_36568 ? 1.02 : (truthy(leaf4_36562) ? 0.92 : 0.72))), mx_36578, mn_36579, p_36553, side8_36554, o_36555, h4_36558, out10_36552, hx7_36559, hd_36560, flat12_36565, sunk_36575); }), f4225(1.0, 0.0, 10.0, k_36576, lit8_36570, leaf4_36562, r4_36563, sc_36551, base11_36574, top3_36572)}); Value w_36583 = listed({listed({Value(Jmod(X_36556, 4000.0)), Value(z_36557)}), listed({Value((Jmod(X_36556, 4000.0) + high4_36561)), Value(z_36557)}), listed({Value(Jmod(X_36556, 4000.0)), Value((z_36557 + high4_36561))})}); Value tri2_36584 = Value(function(w4226, "tri2", 0, {L5_36566, w_36583}, 2));
{ double i_36609 = 0.0;
for (; (i_36609 < 5.0); (i_36609 = (i_36609 + 1.0))) {
{
double n3_36610 = Jmod((i_36609 + 1.0), 5.0);
(void)({ const Value t68599[] = {element(V5_36577, i_36609), element(V5_36577, n3_36610), element(V5_36577, (5.0 + i_36609))}; call(tri2_36584, undefined, t68599, uint32_t(3)); });
(void)({ const Value t68600[] = {element(V5_36577, n3_36610), element(V5_36577, (5.0 + n3_36610)), element(V5_36577, (5.0 + i_36609))}; call(tri2_36584, undefined, t68600, uint32_t(3)); });
(void)({ const Value t68601[] = {element(V5_36577, (5.0 + i_36609)), element(V5_36577, (5.0 + n3_36610)), T6_36582}; call(tri2_36584, undefined, t68601, uint32_t(3)); });
}
} }
return undefined;
}
// function 130579
Value w4261(const Call& c) { (void)c;   const Value u_36938 = c.fn->held_()[0];  Value q2_36945 = c[0]; 
return Value(less(u_36938, element(q2_36945, 1.0), 0));
}
// function 130600
Value w4263(const Call& c) { (void)c;     Value i_36970 = c[0]; 
return Value(((((((equal(get(i_36970, NM(83), SITE(42755)), TX(614)) || equal(get(i_36970, NM(83), SITE(42756)), TX(594))) || equal(get(i_36970, NM(83), SITE(42757)), TX(486))) || equal(get(i_36970, NM(83), SITE(42758)), TX(369))) || equal(get(i_36970, NM(83), SITE(42759)), TX(592))) || equal(get(i_36970, NM(83), SITE(42760)), TX(61))) || equal(get(i_36970, NM(83), SITE(42761)), TX(595))));
}
// function 134882
Value w4470(const Call& c) { (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value R6_38529 = c.fn->held_()[1]; const Value out10_38527 = c.fn->held_()[2];  Value i_38625 = c[0]; Value X_38626 = c[1]; Value h4_38627 = c[2]; 
double l_38628 = (13.0 + (17.0 * num(({ const Value t71932[] = {Value(0.0)}; call(h4_38627, undefined, t71932, uint32_t(1)); })))); Value a3_38629 = add(X_38626, Value((20.0 * num(({ const Value t71933[] = {Value(1.0)}; call(h4_38627, undefined, t71933, uint32_t(1)); }))))); Value v_38630 = ({ Value t71934 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71934, Jmod((Jmod(num(i_38625), 5.0) + 5.0), 5.0)); });
if (!equal(i_38625, Value(0.0))) {
(void)f4466(a3_38629, l_38628, L5_38528, (num(R6_38529) - num(L5_38528)), v_38630, h4_38627, 0.55, out10_38527);
}
return undefined;
}
// board6 135457
Value f4544(Value S44_39180, Value L5_39181, Value p_39182, Value at19_39183, double o_39184, Value side8_39185, Value out10_39186, Value big4_39187, Value look7_39188, Value bars7_39189) { if (missing(big4_39187)) big4_39187 = Value(1.0); if (missing(bars7_39189)) bars7_39189 = Value(0.0); 
Value f3_39190 = ({ const Value t72619 = S44_39180; ({ const Value t72620[] = {p_39182, Value(0.05)}; invoke(t72619, NM(158), SITE(44534), t72620, uint32_t(2)); }); }); Value g_39191 = ({ const Value t72621 = S44_39180; ({ const Value t72622[] = {p_39182, Value(0.07)}; invoke(t72621, NM(158), SITE(44535), t72622, uint32_t(2)); }); }); double w_39193 = (0.38 * num(big4_39187)); double y02_39194 = (less(big4_39187, Value(1.0), 1) ? 0.95 : 0.75); double y12_39195 = (y02_39194 + (0.76 * num(big4_39187))); double to2_39196 = (-num(side8_39185));
for (Walk t72623(listed({Value(((-0.22) * num(big4_39187))), Value((0.22 * num(big4_39187)))})); t72623.next();) { Value e_39203 = t72623.now();
(void)({ const Value t72624 = S44_39180; ({ const Value t72625[] = {L5_39181, p_39182, at19_39183, add(Value(o_39184), e_39203), Value(0.06), Value((y12_39195 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72624, NM(766), SITE(44536), t72625, uint32_t(8)); }); });
}
(void)({ const Value t72626 = L5_39181; ({ const Value t72627[] = {f4545(f3_39190, (o_39184 - w_39193), y02_39194, at19_39183, p_39182), f4545(f3_39190, (o_39184 + w_39193), y02_39194, at19_39183, p_39182), f4545(f3_39190, (o_39184 + w_39193), y12_39195, at19_39183, p_39182), f4545(f3_39190, (o_39184 - w_39193), y12_39195, at19_39183, p_39182), (truthy(look7_39188) ? element(look7_39188, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72626, NM(767), SITE(44537), t72627, uint32_t(6)); }); });
Value b_39197 = ({ const Value t72628 = S44_39180; ({ const Value t72629[] = {p_39182, Value(0.04)}; invoke(t72628, NM(158), SITE(44538), t72629, uint32_t(2)); }); });
(void)({ const Value t72630 = L5_39181; ({ const Value t72631[] = {f4545(b_39197, (o_39184 + w_39193), y02_39194, at19_39183, p_39182), f4545(b_39197, (o_39184 - w_39193), y02_39194, at19_39183, p_39182), f4545(b_39197, (o_39184 - w_39193), y12_39195, at19_39183, p_39182), f4545(b_39197, (o_39184 + w_39193), y12_39195, at19_39183, p_39182), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72630, NM(767), SITE(44539), t72631, uint32_t(6)); }); });
double m3_39198 = ((y02_39194 + y12_39195) / 2.0); Value RED22_39199 = (truthy(look7_39188) ? element(look7_39188, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39189)) {
{ double i_39204 = 0.0;
for (; less(Value(i_39204), bars7_39189, 0); (i_39204 = (i_39204 + 1.0))) {
{
double x_39205 = (o_39184 + ((({ double t72633 = i_39204; (t72633 - ((num(bars7_39189) - 1.0) / 2.0)); }) * 0.24) * num(big4_39187))); double t_39206 = (0.07 * num(big4_39187)); double s2_39207 = ((0.1 * num(big4_39187)) * to2_39196); double y_39208 = (0.29 * num(big4_39187));
(void)({ const Value t72634 = L5_39181; ({ const Value t72635[] = {f4545(g_39191, ((x_39205 - t_39206) - s2_39207), (m3_39198 - y_39208), at19_39183, p_39182), f4545(g_39191, ((x_39205 + t_39206) - s2_39207), (m3_39198 - y_39208), at19_39183, p_39182), f4545(g_39191, ((x_39205 + t_39206) + s2_39207), (m3_39198 + y_39208), at19_39183, p_39182), f4545(g_39191, ((x_39205 - t_39206) + s2_39207), (m3_39198 + y_39208), at19_39183, p_39182), RED22_39199, Value(19.0)}; invoke(t72634, NM(767), SITE(44540), t72635, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72636(listed({Value(((-0.36) * num(big4_39187))), Value(0.0)})); t72636.next();) { Value c2_39209 = t72636.now();
for (Walk t72637(listed({Value((-1.0)), Value(1.0)})); t72637.next();) { Value u_39210 = t72637.now();
{
double x02_39211 = (o_39184 + (to2_39196 * num(c2_39209))); double tip2_39212 = (0.2 * num(big4_39187)); double t_39213 = (0.18 * num(big4_39187)); double e_39214 = ((num(u_39210) * (y12_39195 - y02_39194)) / 2.0); Value q2_39215 = listed({f4545(g_39191, x02_39211, (m3_39198 + e_39214), at19_39183, p_39182), f4545(g_39191, (x02_39211 + (to2_39196 * t_39213)), (m3_39198 + e_39214), at19_39183, p_39182), f4545(g_39191, (x02_39211 + (to2_39196 * (t_39213 + tip2_39212))), m3_39198, at19_39183, p_39182), f4545(g_39191, (x02_39211 + (to2_39196 * tip2_39212)), m3_39198, at19_39183, p_39182)});
if (((to2_39196 * num(u_39210)) > 0.0)) {
(void)({ const Value t72638 = L5_39181; ({ const Value t72639[] = {element(q2_39215, 3.0), element(q2_39215, 2.0), element(q2_39215, 1.0), element(q2_39215, 0.0), RED22_39199, Value(19.0)}; invoke(t72638, NM(767), SITE(44541), t72639, uint32_t(6)); }); });
} else {
(void)({ const Value t72640 = L5_39181; ({ Arr* t72641 = array(3); spread(t72641, q2_39215); t72641->push(RED22_39199); t72641->push(Value(19.0)); const Value t72641r = invoke(t72640, NM(767), SITE(44542), t72641->a, uint32_t(t72641->n)); keep(t72641); t72641r; }); });
}
}
}
}
}
(void)({ const Value t72642 = get(out10_39186, NM(1098), SITE(44543)); ({ const Value t72643[] = {made(SHAPE(693), {({ const Value t72644[] = {({ const Value t72645 = S44_39180; ({ const Value t72646[] = {p_39182, Value(0.14)}; invoke(t72645, NM(158), SITE(44544), t72646, uint32_t(2)); }); }), Value(o_39184), add(get(p_39182, NM(552), SITE(44545)), Value(m3_39198))}; call(at19_39183, undefined, t72644, uint32_t(3)); }), side8_39185, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72642, NM(2), SITE(44546), t72643, uint32_t(1)); }); });
return undefined;
}
// rise 138594
Value f4750(Value x_40467, Value lots_40450, Value drawn2_40442, Value ground8_40441, Value off3_40440, Value sg_40444, Value M7_40445, Value cols3_40446, Value sc_40436, Value out10_40438) { 
(void)(x_40467 = Value((Jround((num(x_40467) * 2.0)) / 2.0)));
Value v_40468 = ({ const Value t74954 = lots_40450; ({ const Value t74955[] = {x_40467}; invoke(t74954, NM(75), SITE(46510), t74955, uint32_t(1)); }); });
if (({ Value t74956 = v_40468; equal(t74956, ({ 0.0; undefined; })); })) {
{
Value a2_40469 = f4749(x_40467, 0.0, ground8_40441, off3_40440, sg_40444, M7_40445, cols3_40446, sc_40436, out10_40438);
(void)({ const Value t74957 = lots_40450; ({ const Value t74958[] = {x_40467, (v_40468 = listed({Value((num(a2_40469) - num(({ const Value t74959[] = {x_40467}; call(drawn2_40442, undefined, t74959, uint32_t(1)); })))), Value(std::fabs(({ Value t74960 = f4749(add(x_40467, Value(5.0)), 0.0, ground8_40441, off3_40440, sg_40444, M7_40445, cols3_40446, sc_40436, out10_40438); (num(t74960) - num(f4749(Value((num(x_40467) - 5.0)), 0.0, ground8_40441, off3_40440, sg_40444, M7_40445, cols3_40446, sc_40436, out10_40438))); })))}))}; invoke(t74957, NM(76), SITE(46511), t74958, uint32_t(2)); }); });
}
}
return v_40468;
}
// function 138709
Value w4769(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40584 = c.fn->held_()[0]; const Value o_40585 = c.fn->held_()[1];  Value v_40591 = c[0]; Value k_40592 = c[1]; 
return (truthy(({ const Value t75089 = a2_40584; !truthy(t75089) ? t75089 : o_40585; })) ? Value(Jmin(255.0, (num(v_40591) * num(({ const Value t75087[] = {Value(({ Value t75088 = element(a2_40584, k_40592); (num(t75088) / Jmax(1.0, num(element(o_40585, k_40592)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_264, undefined, t75087, uint32_t(3)); }))))) : v_40591);
}
// chute 140343
Value f4891(Value A3_41375, Value st6_41376, Value lit8_41377) { if (missing(lit8_41377)) lit8_41377 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41378 = ({ Value t76808; t76808 = ({ const Value t76809 = get(st6_41376, NM(457), SITE(47764)); if (t76809.none()) goto L76807; get(t76809, NM(1930), SITE(47765)); }); L76807: t76808; }); Value me_41379 = get(get(A3_41375, NM(1195), SITE(47766)), NM(1072), SITE(47767));
if (((!truthy(q2_41378) || !less(get(q2_41378, NM(280), SITE(47768)), Value(0.05), 1)) || !truthy(me_41379))) {
return undefined;
}
Value gl_41380 = get(A3_41375, NM(537), SITE(47769)); Value T6_41381 = ({ const Value t76811 = A3_41375; Value t76810 = get(t76811, NM(1782), SITE(47770)); if (!truthy(t76810)) { t76810 = ({ const Value t76812 = Value(function(w4892, "", 0, {gl_41380}, 2)); call(t76812, undefined, nullptr, uint32_t(0)); }); set(t76811, NM(1782), t76810, SITE(47771)); } t76810; }); Value f3_41382 = get(q2_41378, NM(280), SITE(47772)); double r4_41383 = Jmax(0.2, (num(get(q2_41378, NM(61), SITE(47773))) * num(f3_41382))); double s2_41384 = ({ double t76815 = ({ Value t76814 = ({ Value t76813 = get(get(get(A3_41375, NM(4), SITE(47774)), NM(457), SITE(47775)), NM(103), SITE(47776)); add(t76813, get(get(st6_41376, NM(457), SITE(47777)), NM(1912), SITE(47778))); }); (num(t76814) - num(get(st6_41376, NM(85), SITE(47779)))); }); (t76815 - num(get(q2_41378, NM(473), SITE(47780)))); }); Value c2_41385 = ({ const Value t76816 = get(A3_41375, NM(1565), SITE(47781)); ({ const Value t76817[] = {Value(s2_41384), ({ Value t76818 = get(get(A3_41375, NM(1195), SITE(47782)), NM(271), SITE(47783)); add(t76818, Value((std::sin(num(get(q2_41378, NM(60), SITE(47784)))) * 2.0))); }), Value(Jmax((r4_41383 * 0.97), num(({ Value t76819 = add(get(q2_41378, NM(140), SITE(47785)), Value(0.25)); add(t76819, Value((0.35 * num(f3_41382)))); }))))}; invoke(t76816, NM(1054), SITE(47786), t76817, uint32_t(3)); }); }); Value e_41386 = get(A3_41375, NM(287), SITE(47787)); Value X_41387 = get(A3_41375, NM(1600), SITE(47788)); Value b_41388 = Value(array());
Value k_41391 = listed({({ const Value t76820 = get(A3_41375, NM(1565), SITE(47789)); ({ const Value t76821[] = {add(Value(s2_41384), get(q2_41378, NM(473), SITE(47790))), get(get(A3_41375, NM(1195), SITE(47791)), NM(271), SITE(47792)), get(q2_41378, NM(140), SITE(47793))}; invoke(t76820, NM(1054), SITE(47794), t76821, uint32_t(3)); }); })});
{ double i_41407 = 0.0;
for (; (i_41407 < 6.0); (i_41407 = (i_41407 + 1.0))) {
{
double t_41408 = (((i_41407 / 6.0) * M_PI) * 2.0);
(void)f4895(f4894(Value((std::cos(t_41408) * 0.92)), Value((std::sin(t_41408) * 0.92)), c2_41385, X_41387, r4_41383), X_41387, k_41391, b_41388, e_41386);
}
} }
for (Walk t76823(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76823.next();) { const Value t76824 = listOf(t76823.now()); Value x_41409 = element(t76824, 0.0); Value y_41410 = element(t76824, 1.0);
(void)({ Value t76825 = f4894(x_41409, y_41410, c2_41385, X_41387, r4_41383); double t76826 = (0.5 + (num(x_41409) * 0.463)); f4893(t76825, t76826, (0.5 - (num(y_41410) * 0.463)), b_41388, e_41386); });
}
(void)({ const Value t76827 = gl_41380; ({ const Value t76828[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76829 = lit8_41377; ({ const Value t76830[] = {Value(function(w4897, "", 1, {}, 2))}; invoke(t76829, NM(16), SITE(47795), t76830, uint32_t(1)); }); })})}; invoke(t76827, NM(855), SITE(47796), t76828, uint32_t(2)); }); });
(void)({ const Value t76831 = gl_41380; ({ const Value t76832[] = {T6_41381}; invoke(t76831, NM(1137), SITE(47797), t76832, uint32_t(1)); }); });
(void)({ const Value t76833 = get(gl_41380, NM(127), SITE(47798)); ({ const Value t76834[] = {element(get(get(get(get(gl_41380, NM(124), SITE(47799)), NM(778), SITE(47800)), NM(125), SITE(47801)), NM(81), SITE(47802)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76833, NM(1829), SITE(47803), t76834, uint32_t(4)); }); });
(void)({ const Value t76835 = gl_41380; ({ const Value t76836[] = {TX(2618), ({ const Value t76837[] = {b_41388}; construct(global(NM(205), SITE(47804)), t76837, uint32_t(1)); }), lengthOf(b_41388, SITE(47805))}; invoke(t76835, NM(779), SITE(47806), t76836, uint32_t(3)); }); });
return undefined;
}
Value w4891(const Call& c) { (void)c;  return Value(f4891(c[0], c[1], c[2])); }
// Y 144510
double f5093(Value v_42609, double y_42601, double th2_42546, double kE_42547) { 
return (((y_42601 + th2_42546) - 2.0) - (num(v_42609) * kE_42547));
}
// function 144980
Value w5190(const Call& c) { (void)c;   const Value q2_43055 = c.fn->held_()[0]; const Value ring7_42797 = c.fn->held_()[1]; const Value nor_42801 = c.fn->held_()[2];  const Value t79706 = listOf(c[0]); Value a2_43069 = element(t79706, 0.0); Value b_43070 = element(t79706, 1.0); 
Value p_43071 = ({ const Value t79707[] = {element(element(ring7_42797, a2_43069), b_43070)}; call(q2_43055, undefined, t79707, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_43071, 0.0)) * 0.996)), Value((num(element(p_43071, 1.0)) - 0.3)), element(p_43071, 2.0)}), ({ const Value t79708[] = {element(element(nor_42801, a2_43069), b_43070)}; call(q2_43055, undefined, t79708, uint32_t(1)); })});
}
// function 145175
Value w5221(const Call& c) { (void)c;     Value v_43358 = c[0]; 
return Value((num(v_43358) * 0.001));
}
// top3 145284
double f5258(Value m4_43546, Value len3_42541, Value Ol_42549) { 
return (num(f5101(Value((num(len3_42541) - num(m4_43546))), Ol_42549, len3_42541)) / 100.0);
}
// see3 145284
double f5259(double a3_43547, double m3_43542, double y02_43543, Box* hood_42561, Value len3_42541, Value Ol_42549) { 
double q2_43548 = 9.0;
{ double d_43549 = 0.15;
for (; (d_43549 < (m3_43542 - 0.02)); (void)(d_43549 = (d_43549 + 0.05))) {
(void)(q2_43548 = ({ double t79921 = q2_43548; Jmin(t79921, ({ double t79920 = ((y02_43543 + a3_43547) - f5258(Value(({ Value t79919 = get(hood_42561->v, NM(302), SITE(49536)); (num(t79919) - (d_43549 * 100.0)); })), len3_42541, Ol_42549)); (t79920 / d_43549); })); }));
} }
return q2_43548;
}
// over21 145540
Value f5271(Value P15_43589, Value place9_43590) { Globals& G = *now_; 
Value w_43591 = ({ Value t79956; t79956 = ({ const Value t79957 = element(G.OUT2_2514, place9_43590); if (t79957.none()) goto L79955; element(t79957, 0.0); }); L79955: t79956; });
if (equal(w_43591, TX(2235))) {
{
Value top3_43592 = TX(2745);
(void)({ const Value t79958 = P15_43589; ({ const Value t79959[] = {add(top3_43592, TX(2746)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t79958, NM(127), SITE(49560), t79959, uint32_t(4)); }); });
(void)({ const Value t79960 = P15_43589; ({ const Value t79961[] = {top3_43592, Value(0.35), TX(70), Value(0.9)}; invoke(t79960, NM(117), SITE(49561), t79961, uint32_t(4)); }); });
(void)({ const Value t79962 = P15_43589; ({ const Value t79963[] = {TX(2747), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t79962, NM(117), SITE(49562), t79963, uint32_t(4)); }); });
}
}
if (equal(w_43591, TX(2748))) {
{
(void)({ const Value t79964 = P15_43589; ({ const Value t79965[] = {TX(2749), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t79964, NM(116), SITE(49563), t79965, uint32_t(2)); }); });
{ double q2_43594 = (-2.0);
for (; (q2_43594 <= 2.0); (q2_43594 = (q2_43594 + 1.0))) {
{
double a2_43595 = (q2_43594 * 0.7); double X_43596 = (30.0 + (std::sin(a2_43595) * 34.0)); double Y_43597 = ((-13.0) + (std::cos(a2_43595) * 34.0)); double S44_43598 = std::sin(a2_43595); double C7_43599 = std::cos(a2_43595);
(void)({ const Value t79967 = P15_43589; ({ const Value t79968[] = {glue({TX(89), f5272(12.0, (-6.4), S44_43598, C7_43599), TX(69), f5272(34.0, (-6.4), S44_43598, C7_43599), TX(69), f5272(34.0, 6.4, S44_43598, C7_43599), TX(69), f5272(12.0, 6.4, S44_43598, C7_43599), TX(91)}), TX(128)}; invoke(t79967, NM(116), SITE(49564), t79968, uint32_t(2)); }); });
{ double e_43603 = 14.0;
for (; (e_43603 < 34.0); (void)(e_43603 = (e_43603 + 2.4))) {
(void)({ const Value t79970 = P15_43589; ({ const Value t79971[] = {glue({TX(89), f5272(e_43603, (-6.6), S44_43598, C7_43599), TX(69), f5272(e_43603, 6.6, S44_43598, C7_43599)}), Value(0.8), TX(70), Value(0.6)}; invoke(t79970, NM(117), SITE(49565), t79971, uint32_t(4)); }); });
} }
(void)({ const Value t79972 = P15_43589; ({ const Value t79973[] = {glue({TX(89), f5272(33.0, (-6.0), S44_43598, C7_43599), TX(69), f5272(43.0, (-7.6), S44_43598, C7_43599), TX(69), f5272(43.0, 7.6, S44_43598, C7_43599), TX(69), f5272(33.0, 6.0, S44_43598, C7_43599), TX(91)}), TX(129)}; invoke(t79972, NM(116), SITE(49566), t79973, uint32_t(2)); }); });
(void)({ const Value t79974 = P15_43589; ({ const Value t79975[] = {glue({TX(89), f5272(33.0, (-6.0), S44_43598, C7_43599), TX(69), f5272(43.0, (-7.6), S44_43598, C7_43599), TX(69), f5272(43.0, 7.6, S44_43598, C7_43599), TX(69), f5272(33.0, 6.0, S44_43598, C7_43599), TX(91)}), Value(0.4), TX(70), Value(0.8)}; invoke(t79974, NM(117), SITE(49567), t79975, uint32_t(4)); }); });
(void)({ X_43596; undefined; });
(void)({ Y_43597; undefined; });
}
} }

(void)f5273(14.6, TX(70), P15_43589);
(void)f5273(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_43589);
(void)f5273(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_43589);
{ double q2_43606 = 0.0;
for (; (q2_43606 < 12.0); (q2_43606 = (q2_43606 + 1.0))) {
{
double a2_43607 = (({ double t79977 = q2_43606; (t79977 * G.TAU60_4767); }) / 12.0); double u_43608 = (30.0 + (std::sin(a2_43607) * 11.4)); double v_43609 = ((-13.0) + (std::cos(a2_43607) * 11.4));
(void)({ const Value t79978 = P15_43589; ({ const Value t79979[] = {glue({TX(89), Value((u_43608 - 0.6)), TX(1), Value(v_43609), TX(2750), Value((u_43608 + 0.6)), TX(1), Value(v_43609), TX(2750), Value((u_43608 - 0.6)), TX(1), Value(v_43609), TX(91)}), TX(152)}; invoke(t79978, NM(116), SITE(49568), t79979, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_43591, TX(2751))) {
{
(void)({ const Value t79980 = P15_43589; ({ const Value t79981[] = {TX(2752), TX(70), Value(0.9)}; invoke(t79980, NM(116), SITE(49569), t79981, uint32_t(3)); }); });
(void)({ const Value t79982 = P15_43589; ({ const Value t79983[] = {TX(2753), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t79982, NM(127), SITE(49570), t79983, uint32_t(4)); }); });
double far8_43610 = 0.46; Value ring7_43611 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t79984(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t79984.next();) { const Value t79985 = listOf(t79984.now()); Value x_43612 = element(t79985, 0.0); Value d_43613 = element(t79985, 1.0);
{
Value at19_43614 = Value(function(w5274, "at19", 2, {x_43612, d_43613}, 2));
{ double n3_43621 = (less(d_43613, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_43621 >= 0.0); (n3_43621 = (n3_43621 - 1.0))) {
{
double k_43622 = (1.0 / (1.0 + ((n3_43621 + 0.4) * 0.2))); double X_43623 = (num(add(x_43612, Value((num(d_43613) * 8.6)))) * k_43622); double Y_43624 = ((-9.6) * k_43622);
(void)({ const Value t79987 = P15_43589; ({ const Value t79988[] = {glue({TX(89), Value((X_43623 - ((num(d_43613) * 2.8) * k_43622))), TX(1), Value((Y_43624 - (2.8 * k_43622))), TX(69), Value(X_43623), TX(1), Value(Y_43624), TX(69), Value((X_43623 + ((num(d_43613) * 1.4) * k_43622))), TX(1), Value((Y_43624 + (2.2 * k_43622)))}), Value((2.6 * k_43622)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t79987, NM(117), SITE(49571), t79988, uint32_t(4)); }); });
(void)({ const Value t79989 = P15_43589; ({ const Value t79990[] = {glue({TX(89), Value((X_43623 + ((num(d_43613) * 0.2) * k_43622))), TX(1), Value((Y_43624 + (2.3 * k_43622))), TX(69), Value((X_43623 + ((num(d_43613) * 2.7) * k_43622))), TX(1), Value((Y_43624 + (1.7 * k_43622))), TX(69), Value((X_43623 + ((num(d_43613) * 2.4) * k_43622))), TX(1), Value((Y_43624 + (2.9 * k_43622))), TX(69), Value((X_43623 + ((num(d_43613) * 0.5) * k_43622))), TX(1), Value((Y_43624 + (3.1 * k_43622))), TX(91)}), TX(70)}; invoke(t79989, NM(116), SITE(49572), t79990, uint32_t(2)); }); });
}
} }
{
Value l_43625 = listed({({ const Value t79991[] = {Value((-7.0)), Value((-7.0)), Value(far8_43610)}; call(at19_43614, undefined, t79991, uint32_t(3)); }), ({ const Value t79992[] = {Value(7.0), Value((-7.0)), Value(far8_43610)}; call(at19_43614, undefined, t79992, uint32_t(3)); }), ({ const Value t79993[] = {Value((-7.0)), Value((-7.0))}; call(at19_43614, undefined, t79993, uint32_t(2)); }), ({ const Value t79994[] = {Value(7.0), Value((-7.0))}; call(at19_43614, undefined, t79994, uint32_t(2)); })}); Value xs_43626 = ({ const Value t79995 = l_43625; ({ const Value t79996[] = {Value(function(w5276, "", 1, {}, 2))}; invoke(t79995, NM(16), SITE(49573), t79996, uint32_t(1)); }); }); double a2_43627 = num(({ const Value t79997 = global(NM(14), SITE(49574)); ({ Arr* t79998 = array(1); spread(t79998, xs_43626); const Value t79998r = invoke(t79997, NM(134), SITE(49575), t79998->a, uint32_t(t79998->n)); keep(t79998); t79998r; }); })); double b_43628 = num(({ const Value t79999 = global(NM(14), SITE(49576)); ({ Arr* t80000 = array(1); spread(t80000, xs_43626); const Value t80000r = invoke(t79999, NM(130), SITE(49577), t80000->a, uint32_t(t80000->n)); keep(t80000); t80000r; }); })); Value hi_43629 = (({ Value t80001 = element(element(l_43625, 0.0), 0.0); less(t80001, element(element(l_43625, 1.0), 0.0), 0); }) ? listed({element(l_43625, 0.0), element(l_43625, 1.0)}) : listed({element(l_43625, 1.0), element(l_43625, 0.0)}));
(void)({ const Value t80002 = P15_43589; ({ const Value t80003[] = {glue({TX(89), Value(a2_43627), TX(2754), f5275((less(element(element(hi_43629, 0.0), 0.0), Value((a2_43627 + 0.01)), 2) ? element(hi_43629, 0.0) : listed({Value(a2_43627), Value((-9.0))}))), TX(69), f5275(element(hi_43629, 0.0)), TX(69), f5275(element(hi_43629, 1.0)), TX(69), f5275((less(element(element(hi_43629, 1.0), 0.0), Value((b_43628 - 0.01)), 3) ? element(hi_43629, 1.0) : listed({Value(b_43628), Value((-9.0))}))), TX(69), Value(b_43628), TX(2755)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t80002, NM(116), SITE(49578), t80003, uint32_t(2)); }); });
}
{ double j_43631 = 0.0;
for (; (j_43631 < 7.0); (j_43631 = (j_43631 + 1.0))) {
{
const Value t80005 = listOf(listed({element(ring7_43611, j_43631), element(ring7_43611, (j_43631 + 1.0))})); Value a2_43632 = element(t80005, 0.0); Value b_43633 = element(t80005, 1.0); double top3_43634 = ({ double t80008 = (num(({ Value t80006 = element(a2_43632, 1.0); add(t80006, element(b_43633, 1.0)); })) / 2.0); (t80008 - (num(({ Value t80007 = element(a2_43632, 0.0); add(t80007, element(b_43633, 0.0)); })) * 0.18)); });
(void)({ const Value t80009 = P15_43589; ({ const Value t80010[] = {glue({TX(89), f5275(({ Arr* t80011 = array(1); spread(t80011, a2_43632); const Value t80011r = call(at19_43614, undefined, t80011->a, uint32_t(t80011->n)); keep(t80011); t80011r; })), TX(69), f5275(({ Arr* t80012 = array(1); spread(t80012, b_43633); const Value t80012r = call(at19_43614, undefined, t80012->a, uint32_t(t80012->n)); keep(t80012); t80012r; })), TX(69), f5275(({ Arr* t80013 = array(2); spread(t80013, b_43633); t80013->push(Value(far8_43610)); const Value t80013r = call(at19_43614, undefined, t80013->a, uint32_t(t80013->n)); keep(t80013); t80013r; })), TX(69), f5275(({ Arr* t80014 = array(2); spread(t80014, a2_43632); t80014->push(Value(far8_43610)); const Value t80014r = call(at19_43614, undefined, t80014->a, uint32_t(t80014->n)); keep(t80014); t80014r; })), TX(91)}), ({ const Value t80015 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t80016[] = {Value(function(w5277, "", 1, {Value(top3_43634)}, 2))}; invoke(t80015, NM(16), SITE(49579), t80016, uint32_t(1)); }); })}; invoke(t80009, NM(116), SITE(49580), t80010, uint32_t(2)); }); });
}
} }
Value f3_43616 = add(add(TX(89), ({ const Value t80019 = ({ const Value t80017 = ring7_43611; ({ const Value t80018[] = {Value(function(w5278, "", 1, {at19_43614}, 2))}; invoke(t80017, NM(16), SITE(49581), t80018, uint32_t(1)); }); }); ({ const Value t80020[] = {TX(69)}; invoke(t80019, NM(17), SITE(49582), t80020, uint32_t(1)); }); })), TX(91));
(void)({ const Value t80021 = P15_43589; ({ const Value t80022[] = {f3_43616, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t80021, NM(127), SITE(49583), t80022, uint32_t(4)); }); });
(void)({ const Value t80023 = P15_43589; ({ const Value t80024[] = {f3_43616, Value(0.35), TX(70), Value(0.9)}; invoke(t80023, NM(117), SITE(49584), t80024, uint32_t(4)); }); });
for (Walk t80025(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t80025.next();) { Value q2_43637 = t80025.now();
{
const Value t80027 = listOf(({ Arr* t80026 = array(1); spread(t80026, q2_43637); const Value t80026r = call(at19_43614, undefined, t80026->a, uint32_t(t80026->n)); keep(t80026); t80026r; })); Value X_43638 = element(t80027, 0.0); Value Y_43639 = element(t80027, 1.0);
(void)({ const Value t80028 = P15_43589; ({ const Value t80029[] = {glue({TX(89), Value((num(X_43638) - 0.4)), TX(1), Y_43639, TX(2756), add(X_43638, Value(0.4)), TX(1), Y_43639, TX(2756), Value((num(X_43638) - 0.4)), TX(1), Y_43639, TX(91)}), TX(152)}; invoke(t80028, NM(116), SITE(49585), t80029, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// wall5 156957
Value f5447(Value o_44923, Value track3_44924, Value damage_44925, double round14_44926) { Globals& G = *now_; 
if (!truthy(track3_44924)) {
return undefined;
}
double x_44927 = ({ Value t82643 = get(o_44923, NM(103), SITE(51409)); (num(t82643) - num(get(track3_44924, NM(461), SITE(51410)))); }); Value k_44928 = ({ const Value t82644 = track3_44924; ({ const Value t82645[] = {Value(x_44927)}; invoke(t82644, NM(152), SITE(51411), t82645, uint32_t(1)); }); }); Value h4_44929 = ({ const Value t82646[] = {o_44923}; call(G.halfWide_5207, undefined, t82646, uint32_t(1)); });
(void)({ const Value t82647 = add(element(get(track3_44924, NM(2049), SITE(51412)), k_44928), h4_44929); set(o_44923, NM(2047), t82647, SITE(51413)); t82647; });
(void)({ const double t82648 = (num(element(get(track3_44924, NM(2050), SITE(51414)), k_44928)) - num(h4_44929)); set(o_44923, NM(2046), Value(t82648), SITE(51415)); t82648; });
if (truthy(get(o_44923, NM(1072), SITE(51416)))) {
return undefined;
}
bool low9_44930 = ({ Value t82649 = get(o_44923, NM(8), SITE(51417)); less(t82649, get(o_44923, NM(2047), SITE(51418)), 0); }); bool high4_44931 = ({ Value t82650 = get(o_44923, NM(8), SITE(51419)); less(t82650, get(o_44923, NM(2046), SITE(51420)), 1); });
if ((!low9_44930 && !high4_44931)) {
return undefined;
}
(void)({ const Value t82651 = (low9_44930 ? get(o_44923, NM(2047), SITE(51421)) : get(o_44923, NM(2046), SITE(51422))); set(o_44923, NM(8), t82651, SITE(51423)); t82651; });
Value u_44932 = (low9_44930 ? Value((-num(get(o_44923, NM(861), SITE(51424))))) : get(o_44923, NM(861), SITE(51425)));
if ((less(u_44932, Value(0.0), 1) && !truthy(round14_44926))) {
{
if (less(u_44932, Value(G.FREE2_5214), 3)) {
(void)f5439(o_44923, G.WALL6_5210, u_44932, damage_44925);
}
(void)({ const double t82654 = Jmax(0.0, ({ Value t82653 = get(o_44923, NM(296), SITE(51426)); (num(t82653) - ({ Value t82652 = get(o_44923, NM(296), SITE(51427)); Jmin(num(t82652), (0.5 * num(u_44932))); })); })); set(o_44923, NM(296), Value(t82654), SITE(51428)); t82654; });
(void)({ const double t82655 = ((low9_44930 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_44932)))); set(o_44923, NM(861), Value(t82655), SITE(51429)); t82655; });
}
} else {
if (less(u_44932, Value(0.0), 1)) {
(void)({ const double t82656 = 0.0; set(o_44923, NM(861), Value(t82656), SITE(51430)); t82656; });
}
}
return undefined;
}
// can5 165041
double f5477(Value q2_45217, Value h4_45206, double g_45211) { 
return Jmin(140.0, num((truthy(get(h4_45206, NM(2077), SITE(51873))) ? ({ const Value t83258 = h4_45206; ({ const Value t83259[] = {get(q2_45217, NM(722), SITE(51870))}; invoke(t83258, NM(2077), SITE(51871), t83259, uint32_t(1)); }); }) : Value((num(get(q2_45217, NM(2074), SITE(51872))) * g_45211)))));
}
// phood 173937
Value w5813(const Call& c) { (void)c;      
return TX(3419);
}
// listing 174073
Value f5824(Value s2_46613, Value i_46614, Value wear5_46615) { Globals& G = *now_; 
Value w_46616 = ({ const Value t86545 = wear5_46615; !t86545.none() ? t86545 : ({ const Value t86544[] = {Value((0.15 + (0.7 * f5762(s2_46613))))}; call(G.clamp42_5734, undefined, t86544, uint32_t(1)); }); }); Value car3_46617 = f5776(s2_46613, i_46614, w_46616); double v_46618 = f5778(car3_46617); Value blind_46619 = ({ const Value t86546 = get(car3_46617, NM(2147), SITE(55016)); ({ const Value t86547[] = {Value(function(w5825, "", 2, {s2_46613, i_46614}, 2)), Value(0.0)}; invoke(t86546, NM(132), SITE(55017), t86547, uint32_t(2)); }); });
Value mood_46620 = ({ const Value t86548[] = {s2_46613, listed({TX(3489), TX(265), TX(265), TX(3373)})}; call(G.pick4_5743, undefined, t86548, uint32_t(2)); }); Value ask2_46621 = ({ const Value t86549[] = {Value(({ Value t86551 = add(Value(v_46618), blind_46619); (num(t86551) * num((equal(mood_46620, TX(3373)) ? Value(1.02) : ({ const Value t86550[] = {s2_46613, Value(1.06), Value(1.24)}; call(G.between5_5744, undefined, t86550, uint32_t(3)); })))); }))}; call(G.round52_5739, undefined, t86549, uint32_t(1)); });
return made(SHAPE(935), {Value(({ const Value t86552 = s2_46613; const double t86554 = num(get(t86552, NM(80), SITE(55018))); const double t86555 = (t86554 + 1.0); set(t86552, NM(80), Value(t86555), SITE(55019)); t86554; })), car3_46617, ask2_46621, mood_46620, ({ Value t86557 = add(({ const Value t86556[] = {s2_46613}; call(G.stamp2_5852, undefined, t86556, uint32_t(1)); }), Value(1.0)); add(t86557, Value(std::floor((f5762(s2_46613) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5827(s2_46613, i_46614, mood_46620)});
}
// act2 175228
Value w5867(const Call& c) { Globals& G = *now_; (void)c;     Value s0_46762 = c[0]; Value name_46763 = c[1]; Value x_46764 = restArgs(c, 2); 
Value s2_46765 = ({ const Value t86981[] = {s0_46762}; call(global(NM(2203), SITE(55403)), undefined, t86981, uint32_t(1)); });
(void)({ Arr* t86982 = array(3); t86982->push(s2_46765); t86982->push(name_46763); spread(t86982, x_46764); const Value t86982r = call(G.run7_8312, undefined, t86982->a, uint32_t(t86982->n)); keep(t86982); t86982r; });
return s2_46765;
}
// function 175360
Value w5882(const Call& c) { (void)c;     Value x_46816 = c[0]; 
return element(x_46816, 1.0);
}
// myPart 175767
Value f5921(Value s2_46966, Value car3_46967, Value cost_46968) { Globals& G = *now_; 
Value v_46969 = ({ const Value t87895[] = {({ const Value t87896[] = {cost_46968, Value(0.0), Value(Jmax(0.0, ({ Value t87898 = get(car3_46967, NM(2286), SITE(56391)); (num(t87898) - num(({ const Value t87897 = get(car3_46967, NM(2383), SITE(56392)); truthy(t87897) ? t87897 : Value(0.0); }))); })))}; call(G.clamp42_5734, undefined, t87896, uint32_t(3)); })}; call(G.round52_5739, undefined, t87895, uint32_t(1)); });
(void)({ const Value t87900 = add(({ const Value t87899 = get(car3_46967, NM(2383), SITE(56393)); truthy(t87899) ? t87899 : Value(0.0); }), v_46969); set(car3_46967, NM(2383), t87900, SITE(56394)); t87900; });
if (truthy(v_46969)) {
(void)f5774(s2_46966, Value((-num(v_46969))), TX(3304));
}
return v_46969;
}
// function 176247
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value n3_47133 = c[0]; 
return (equal(n3_47133, TX(3155)) ? n3_47133 : add(TX(3641), ({ const Value t88704[] = {Value(23.0)}; call(G.carName_5755, undefined, t88704, uint32_t(1)); })));
}
// function 177112
Value w6021(const Call& c) { (void)c;   const Value i_47232 = c.fn->held_()[0]; const Value A3_47235 = c.fn->held_()[1]; const double S44_47236 = num(c.fn->held_()[2]); const Value coat3_47233 = c.fn->held_()[3];  Value p3_47279 = c[0]; 
return ({ const Value t89239 = p3_47279; ({ const Value t89240[] = {i_47232, Value(((-num(get(({ const Value t89241 = get(A3_47235, NM(236), SITE(57649)); ({ const Value t89242[] = {Value((-1.0))}; invoke(t89241, NM(81), SITE(57650), t89242, uint32_t(1)); }); }), NM(7), SITE(57651)))) * S44_47236)), Value(((-num(get(({ const Value t89243 = get(A3_47235, NM(236), SITE(57652)); ({ const Value t89244[] = {Value((-1.0))}; invoke(t89243, NM(81), SITE(57653), t89244, uint32_t(1)); }); }), NM(61), SITE(57654)))) * S44_47236)), Value(S44_47236), made(SHAPE(989), {coat3_47233, Value((num(lengthOf(get(A3_47235, NM(236), SITE(57655)), SITE(57656))) - 1.0))})}; invoke(t89239, NM(1146), SITE(57657), t89240, uint32_t(5)); }); });
}
// function 177215
Value w6025(const Call& c) { (void)c;   const Value d_47308 = c.fn->held_()[0];  Value q2_47318 = c[0]; 
return Value((num(q2_47318) * (0.2 + (0.8 * num(d_47308)))));
}
// still8 177990
Value f6101(Value x_47589, Value V5_47590, Value P15_47591, Value s2_47592, Value stage2_47593) { Globals& G = *now_; 
(void)({ const Value t89878 = stage2_47593; ({ const Value t89879[] = {x_47589, get(V5_47590, NM(4), SITE(58049)), get(V5_47590, NM(140), SITE(58050))}; invoke(t89878, NM(647), SITE(58051), t89879, uint32_t(3)); }); });
const Value t89880 = V5_47590; needObject(t89880); Value k_47594 = get(t89880, NM(152), SITE(58052)); Value X_47595 = get(t89880, NM(481), SITE(58053)); Value B14_47596 = get(V5_47590, NM(456), SITE(58054)); Value p_47597 = ({ const Value t89881[] = {x_47589, k_47594}; construct(G.Pen2_2427, t89881, uint32_t(2)); });
(void)({ const Value t89882 = p_47597; ({ const Value t89883[] = {({ const Value t89884[] = {get(P15_47591, NM(186), SITE(58055))}; call(X_47595, undefined, t89884, uint32_t(1)); }), get(V5_47590, NM(8), SITE(58056)), Value(function(w6103, "", 1, {V5_47590, k_47594}, 2))}; invoke(t89882, NM(81), SITE(58057), t89883, uint32_t(3)); }); });
(void)f6102(TX(4096), Value(function(w6104, "", 1, {P15_47591}, 2)), P15_47591, p_47597, X_47595, B14_47596, k_47594);
(void)f6102(TX(4212), Value(function(w6105, "", 1, {P15_47591}, 2)), P15_47591, p_47597, X_47595, B14_47596, k_47594);
(void)f6102(TX(4213), Value(function(w6106, "", 1, {s2_47592}, 2)), P15_47591, p_47597, X_47595, B14_47596, k_47594);
(void)f6102(TX(4214), Value(function(w6107, "", 1, {s2_47592}, 2)), P15_47591, p_47597, X_47595, B14_47596, k_47594);
(void)f6102(TX(509), Value(function(w6109, "", 1, {s2_47592}, 2)), P15_47591, p_47597, X_47595, B14_47596, k_47594);
(void)f6102(TX(4215), Value(function(w6110, "", 1, {}, 2)), P15_47591, p_47597, X_47595, B14_47596, k_47594);
if (less(get(s2_47592, NM(1952), SITE(58058)), Value(0.99), 1)) {
(void)f6102(TX(509), Value(function(w6111, "", 1, {}, 2)), P15_47591, p_47597, X_47595, B14_47596, k_47594);
}
return undefined;
}
Value w6101(const Call& c) { (void)c;  return Value(f6101(c[0], c[1], c[2], c[3], c[4])); }
// function 180303
Value w6278(const Call& c) { (void)c;   const Value w_48230 = c.fn->held_()[0]; const Value k_48227 = c.fn->held_()[1]; const double top3_48236 = num(c.fn->held_()[2]); const Value X_48228 = c.fn->held_()[3]; const Value P15_48224 = c.fn->held_()[4];  Value p2_48250 = c[0]; 
double L5_48251 = (num(w_48230) / num(k_48227)); double up6_48252 = (top3_48236 / num(k_48227));
{ double y_48253 = 0.2;
for (; (y_48253 < up6_48252); (void)(y_48253 = (y_48253 + 0.16))) {
(void)({ const Value t91670 = p2_48250; ({ const Value t91671[] = {listed({listed({Value(0.0), Value(y_48253)}), listed({Value(L5_48251), Value(y_48253)})}), TX(4518), Value(0.012)}; invoke(t91670, NM(117), SITE(59014), t91671, uint32_t(3)); }); });
} }
{ double a2_48254 = (Jmod((num(({ const Value t91673[] = {get(P15_48224, NM(186), SITE(59015))}; call(X_48228, undefined, t91673, uint32_t(1)); })) / num(k_48227)), 1.2) - 1.2);
for (; (a2_48254 < L5_48251); (void)(a2_48254 = (a2_48254 + 1.2))) {
{
(void)({ const Value t91674 = p2_48250; ({ const Value t91675[] = {Value(a2_48254), Value(0.1), Value(0.07), Value(up6_48252), TX(4519), Value(0.0)}; invoke(t91674, NM(61), SITE(59016), t91675, uint32_t(6)); }); });
(void)({ const Value t91676 = p2_48250; ({ const Value t91677[] = {listed({listed({Value((a2_48254 + 0.07)), Value((0.1 + (up6_48252 * 0.55)))}), listed({Value((a2_48254 + 0.6)), Value(0.1)})}), TX(4519), Value(0.05)}; invoke(t91676, NM(117), SITE(59017), t91677, uint32_t(3)); }); });
}
} }
{ double n3_48255 = 0.0;
for (; (n3_48255 < 5.0); (n3_48255 = (n3_48255 + 1.0))) {
(void)({ const Value t91679 = p2_48250; ({ const Value t91680[] = {Value(Jmod(((n3_48255 * 1.73) + 0.4), L5_48251)), Value((up6_48252 * (0.35 + (0.13 * Jmod(n3_48255, 4.0))))), Value(0.05), Value(0.012), TX(4520), Value(0.0)}; invoke(t91679, NM(61), SITE(59018), t91680, uint32_t(6)); }); });
} }
return undefined;
}
// function 180498
Value w6313(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48314 = c.fn->held_()[0]; const double L5_48311 = num(c.fn->held_()[1]);   
return ({ const Value t91905[] = {p3_48314, Value(L5_48311), TX(376)}; call(G.spanner_2461, undefined, t91905, uint32_t(3)); });
}
// function 180779
Value w6335(const Call& c) { (void)c;     Value p2_48363 = c[0]; 
(void)({ const Value t92037 = p2_48363; ({ const Value t92038[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4568)}; invoke(t92037, NM(61), SITE(59221), t92038, uint32_t(5)); }); });
(void)({ const Value t92039 = p2_48363; ({ const Value t92040[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4622), Value(0.0)}; invoke(t92039, NM(61), SITE(59222), t92040, uint32_t(6)); }); });
(void)({ const Value t92041 = listed({listed({TX(4143), Value(0.1), TX(4623)}), listed({TX(4624), Value(0.2), TX(4625)}), listed({TX(4626), Value(0.3), TX(4390)})}); ({ const Value t92042[] = {Value(function(w6336, "", 1, {p2_48363}, 2))}; invoke(t92041, NM(21), SITE(59223), t92042, uint32_t(1)); }); });
(void)({ const Value t92043 = p2_48363; ({ const Value t92044[] = {TX(4627), Value(0.2), Value((-0.035)), Value(0.034), TX(4485)}; invoke(t92043, NM(174), SITE(59224), t92044, uint32_t(5)); }); });
return undefined;
}
// at 181666
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48516 = num(c.fn->held_()[0]); const Value z_48521 = c.fn->held_()[1]; const Value r4_48520 = c.fn->held_()[2]; const Value G23_48515 = c.fn->held_()[3]; const Value t2_48522 = c.fn->held_()[4]; const Value w_48519 = c.fn->held_()[5]; const Value d_48513 = c.fn->held_()[6]; const Value P15_48514 = c.fn->held_()[7]; const double run9_48517 = num(c.fn->held_()[8]);  Value t_48529 = c[0]; 
double dx_48530 = f6394(Jmin(num(t_48529), t1_48516), run9_48517, t1_48516); bool going2_48531 = less(t_48529, Value(t1_48516), 0); Value M7_48532 = listed({({ const Value t92546 = z_48521; ({ const Value t92547[] = {t_48529}; invoke(t92546, NM(81), SITE(59454), t92547, uint32_t(1)); }); }), ({ const Value t92548 = r4_48520; ({ const Value t92549[] = {t_48529}; invoke(t92548, NM(81), SITE(59455), t92549, uint32_t(1)); }); })});
if (going2_48531) {
{
(void)({ const Value t92550 = M7_48532; ({ const Value t92551[] = {Value(function(w6397, "", 2, {G23_48515, Value(dx_48530)}, 2))}; invoke(t92550, NM(21), SITE(59456), t92551, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92552[] = {t_48529, t2_48522, add(t2_48522, Value(1.4))}; call(G.on7_6225, undefined, t92552, uint32_t(3)); }))) {
(void)({ Value t92553 = element(M7_48532, 1.0); Value t92554 = add(element(w_48519, 0.0), Value(0.1)); Value t92555 = add(element(w_48519, 1.0), Value(0.06)); f6116(t92553, t92554, t92555, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1046), {({ Obj* t92556 = object(5); t92556->put(NM(482), Value(dx_48530)); t92556->put(NM(374), Value((dx_48530 / num(get(get(G23_48515, NM(149), SITE(59457)), NM(61), SITE(59458)))))); t92556->put(NM(710), Value((dx_48530 / num(get(get(G23_48515, NM(149), SITE(59459)), NM(61), SITE(59460)))))); t92556->put(NM(698), Value(0.0)); copyInto(t92556, ({ const Value t92557[] = {d_48513}; call(G.low7_6246, undefined, t92557, uint32_t(1)); })); Value{t92556}; }), ({ const Value t92558 = M7_48532; ({ const Value t92559[] = {global(NM(332), SITE(59461))}; invoke(t92558, NM(70), SITE(59462), t92559, uint32_t(1)); }); }), made(SHAPE(1047), {Value(1.0), Value((less(t_48529, Value((num(get(z_48521, NM(174), SITE(59463))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92560[] = {d_48513, G23_48515, get(({ const Value t92561[] = {d_48513}; call(G.low7_6246, undefined, t92561, uint32_t(1)); }), NM(380), SITE(59464)), Value(dx_48530)}; call(G.ghost_6249, undefined, t92560, uint32_t(4)); })}), listed({Value(function(w6398, "", 1, {t_48529, t2_48522, G23_48515, z_48521, P15_48514}, 2))})});
}
// function 181870
Value w6445(const Call& c) { (void)c;   const Value h4_48690 = c.fn->held_()[0];  Value p_48693 = c[0]; 
if (equal(get(h4_48690, NM(361), SITE(59634)), TX(1378))) {
(void)({ const Value t92777 = p_48693; ({ const Value t92778[] = {Value((num(get(h4_48690, NM(7), SITE(59635))) - 0.34)), Value(1.0), Value(function(w6446, "", 1, {}, 2))}; invoke(t92777, NM(638), SITE(59636), t92778, uint32_t(3)); }); });
}
return undefined;
}
// function 182394
Value w6568(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49154 = c.fn->held_()[0]; const Value old3_49156 = c.fn->held_()[1]; const double fl_49153 = num(c.fn->held_()[2]); const double R6_49150 = num(c.fn->held_()[3]); const Value ox_49158 = c.fn->held_()[4]; const Value oy_49159 = c.fn->held_()[5]; const Value mx_49151 = c.fn->held_()[6]; const Value hx7_49148 = c.fn->held_()[7]; const Value put7_49157 = c.fn->held_()[8]; const Value hy2_49149 = c.fn->held_()[9]; const Value w_49146 = c.fn->held_()[10]; const Value G23_49144 = c.fn->held_()[11]; const Value n3_49145 = c.fn->held_()[12]; const Value c2_49143 = c.fn->held_()[13];  Value p_49161 = c[0]; 
if (less(t_49154, Value(1.4), 3)) {
{
if (less(old3_49156, Value(0.9), 1)) {
(void)({ const Value t93647 = p_49161; ({ const Value t93648[] = {Value(fl_49153), Value(0.0), Value(function(w6569, "", 1, {Value(R6_49150)}, 2))}; invoke(t93647, NM(638), SITE(60214), t93648, uint32_t(3)); }); });
}
(void)({ const Value t93649 = p_49161; ({ const Value t93650[] = {ox_49158, (less(old3_49156, Value(0.97), 1) ? Value(0.02) : oy_49159), Value(function(w6570, "", 1, {Value(R6_49150)}, 2)), Value(0.0), Value(1.0), Value((less(old3_49156, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93649, NM(638), SITE(60215), t93650, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93651[] = {t_49154, Value(2.05), Value(2.7)}; call(G.on9_6283, undefined, t93651, uint32_t(3)); }))) {
(void)({ const Value t93652 = p_49161; ({ const Value t93653[] = {({ const Value t93654[] = {Value((num(mx_49151) - 0.32)), hx7_49148, put7_49157}; call(G.mix26_6278, undefined, t93654, uint32_t(3)); }), ({ const Value t93655[] = {Value(0.5), hy2_49149, put7_49157}; call(G.mix26_6278, undefined, t93655, uint32_t(3)); }), Value(function(w6571, "", 1, {Value(R6_49150)}, 2))}; invoke(t93652, NM(638), SITE(60216), t93653, uint32_t(3)); }); });
}
(void)({ const Value t93656 = p_49161; ({ const Value t93657[] = {Value(((num(hx7_49148) - num(get(w_49146, NM(61), SITE(60217)))) - 1.02)), Value(0.0), Value(function(w6572, "", 1, {w_49146, G23_49144, n3_49145, c2_49143}, 2))}; invoke(t93656, NM(638), SITE(60218), t93657, uint32_t(3)); }); });
if (less(t_49154, Value(4.4), 1)) {
(void)({ const Value t93658 = p_49161; ({ const Value t93659[] = {hx7_49148, hy2_49149, Value((R6_49150 * 0.7)), Value(((-1.0) + (num(t_49154) * 9.0))), Value((1.0 + (num(t_49154) * 9.0))), TX(4809), Value(0.02)}; invoke(t93658, NM(275), SITE(60219), t93659, uint32_t(7)); }); });
}
return undefined;
}
// function 182447
Value w6584(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49198 = c.fn->held_()[0]; const Value ex_49200 = c.fn->held_()[1]; const Value t_49205 = c.fn->held_()[2]; const double out10_49206 = num(c.fn->held_()[3]); const bool big4_49203 = truthy(c.fn->held_()[4]); const Value hx7_49208 = c.fn->held_()[5]; const Value G23_49199 = c.fn->held_()[6]; const Value hy2_49209 = c.fn->held_()[7];  Value p_49210 = c[0]; 
if (equal(what_49198, TX(4240))) {
{
(void)({ const Value t93731 = p_49210; ({ const Value t93732[] = {Value((num(ex_49200) - 0.2)), Value(0.0), Value(function(w6585, "", 1, {t_49205}, 2))}; invoke(t93731, NM(638), SITE(60254), t93732, uint32_t(3)); }); });
if (truthy(({ const Value t93733[] = {t_49205, Value(1.0), Value(3.4)}; call(G.on9_6283, undefined, t93733, uint32_t(3)); }))) {
(void)({ const Value t93734 = p_49210; ({ const Value t93735[] = {listed({listed({add(ex_49200, Value(0.02)), Value(0.17)}), listed({add(ex_49200, Value(0.02)), Value(0.1)})}), TX(4245), Value(0.016)}; invoke(t93734, NM(117), SITE(60255), t93735, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_49206 <= 0.02)) {
return undefined;
}
if (big4_49203) {
{
(void)({ const Value t93736 = p_49210; ({ const Value t93737[] = {add(hx7_49208, Value((0.75 * num(({ const Value t93738[] = {t_49205, Value(2.0), Value(4.0)}; call(G.S39_6282, undefined, t93738, uint32_t(3)); }))))), Value(0.0), Value(function(w6586, "", 1, {G23_49199}, 2))}; invoke(t93736, NM(638), SITE(60256), t93737, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93739 = p_49210; ({ const Value t93740[] = {hx7_49208, hy2_49209, Value(function(w6588, "", 1, {what_49198, t_49205}, 2))}; invoke(t93739, NM(638), SITE(60257), t93740, uint32_t(3)); }); });
}
return undefined;
}
// function 185361
Value w6746(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49861 = c.fn->held_()[0]; const Value d_49860 = c.fn->held_()[1]; const Value t_49869 = c.fn->held_()[2]; const double A3_49865 = num(c.fn->held_()[3]);  Value p_49872 = c[0]; 
return ({ const Value t94852[] = {p_49872, get(P15_49861, NM(186), SITE(61032)), Value(1.3), d_49860, ({ const Value t94853[] = {t_49869, Value((A3_49865 + 0.5)), Value((A3_49865 + 2.6))}; call(G.S42_6394, undefined, t94853, uint32_t(3)); })}; call(G.page2_6403, undefined, t94852, uint32_t(5)); });
}
// text 197804
Value f6907(Value el2_50450, Value s2_50451) { 
if (!equal(get(get(el2_50450, NM(105), SITE(63138)), NM(103), SITE(63139)), s2_50451)) {
{
(void)({ const Value t96977 = s2_50451; set(get(el2_50450, NM(105), SITE(63140)), NM(103), t96977, SITE(63141)); t96977; });
(void)({ const Value t96978 = s2_50451; set(el2_50450, NM(109), t96978, SITE(63142)); t96978; });
(void)({ const Value t96979 = el2_50450; ({ const Value t96980[] = {({ const Value t96981 = global(NM(5), SITE(63143)); ({ const Value t96982[] = {TX(2584)}; invoke(t96981, NM(41), SITE(63144), t96982, uint32_t(1)); }); })}; invoke(t96979, NM(2565), SITE(63145), t96980, uint32_t(1)); }); });
}
}
return undefined;
}
// under 31
Value w6952(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// constructor 337
Value w6981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50639 = c[0]; Value onSize_50640 = c[1]; Value t98241 = c[2]; if (t98241.undef()) t98241 = G.LIVE_52; Value live3_50641 = t98241; 
(void)({ const Value t98242 = el2_50639; set(self, NM(547), t98242, SITE(64525)); t98242; });
(void)({ const Value t98243 = live3_50641; set(self, NM(779), t98243, SITE(64526)); t98243; });
(void)({ const Value t98246 = ({ const Value t98244 = el2_50639; ({ const Value t98245[] = {TX(20), live3_50641}; invoke(t98244, NM(43), SITE(64527), t98245, uint32_t(2)); }); }); set(self, NM(7), t98246, SITE(64528)); t98246; });
(void)({ const double t98249 = ({ const double t98248 = ({ const double t98247 = 0.0; set(self, NM(394), Value(t98247), SITE(64529)); t98247; }); set(self, NM(140), Value(t98248), SITE(64530)); t98248; }); set(self, NM(4), Value(t98249), SITE(64531)); t98249; });
(void)({ const Value t98250 = onSize_50640; set(self, NM(2699), t98250, SITE(64532)); t98250; });
(void)({ const Value t98252 = ({ const Value t98251[] = {Value(function(w6982, "", 0, {self}, 2))}; construct(global(NM(2700), SITE(64533)), t98251, uint32_t(1)); }); set(self, NM(287), t98252, SITE(64534)); t98252; });
(void)({ const Value t98253 = get(self, NM(287), SITE(64535)); ({ const Value t98254[] = {el2_50639}; invoke(t98253, NM(2701), SITE(64536), t98254, uint32_t(1)); }); });
(void)({ const Value t98255 = self; invoke(t98255, NM(1961), SITE(64537), nullptr, uint32_t(0)); });
return self;
}
// function 599
Value w7017(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50759 = c.fn->held_()[0]; const Value cw_50757 = c.fn->held_()[1]; const double pad3_50760 = num(c.fn->held_()[2]); const Value row9_50758 = c.fn->held_()[3]; const double base11_50765 = num(c.fn->held_()[4]); const Value small11_50763 = c.fn->held_()[5]; const double foot8_50764 = num(c.fn->held_()[6]);  Value b_50766 = c[0]; 
for (Walk t98567(out10_50759); t98567.next();) { Value i_50767 = t98567.now();
{
double px3_50768 = ((num(get(i_50767, NM(178), SITE(64851))) * num(cw_50757)) + pad3_50760); double W9_50769 = (num(cw_50757) - (pad3_50760 * 2.0)); Value y_50770 = get(i_50767, NM(8), SITE(64852));
if (truthy(get(i_50767, NM(126), SITE(64853)))) {
{
(void)({ const Value t98568[] = {b_50766, get(i_50767, NM(126), SITE(64854)), Value(px3_50768), Value((num(add(y_50770, Value((num(row9_50758) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64855)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98568, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98569[] = {b_50766, element(get(i_50767, NM(186), SITE(64856)), 1.0), Value(px3_50768), Value((num(add(y_50770, row9_50758)) - base11_50765)), small11_50763, get(G.C_30, NM(215), SITE(64857))}; call(G.label_60, undefined, t98569, uint32_t(6)); });
(void)({ const Value t98571 = ({ const Value t98570[] = {Value(Jmin(11.0, num(small11_50763))), Value(500.0)}; call(G.F_31, undefined, t98570, uint32_t(2)); }); set(b_50766, NM(26), t98571, SITE(64858)); t98571; });
(void)({ const Value t98572 = get(G.C_30, NM(215), SITE(64859)); set(b_50766, NM(27), t98572, SITE(64860)); t98572; });
(void)({ const Value t98573 = TX(9); set(b_50766, NM(31), t98573, SITE(64861)); t98573; });
(void)({ const Value t98574 = b_50766; ({ const Value t98575[] = {element(get(i_50767, NM(186), SITE(64862)), 2.0), Value((px3_50768 + W9_50769)), Value((num(add(y_50770, row9_50758)) - base11_50765))}; invoke(t98574, NM(33), SITE(64863), t98575, uint32_t(3)); }); });
(void)({ const Value t98576 = TX(13); set(b_50766, NM(31), t98576, SITE(64864)); t98576; });
(void)({ const Value t98577 = get(G.C_30, NM(49), SITE(64865)); set(b_50766, NM(27), t98577, SITE(64866)); t98577; });
(void)({ const Value t98578 = b_50766; ({ const Value t98579[] = {Value(px3_50768), Value((num(add(y_50770, row9_50758)) - foot8_50764)), Value(W9_50769), Value(2.0)}; invoke(t98578, NM(46), SITE(64867), t98579, uint32_t(4)); }); });
{ double k_50771 = 0.0;
for (; (k_50771 <= 10.0); (k_50771 = (k_50771 + 1.0))) {
{
(void)({ const Value t98581 = (truthy(Jmod(k_50771, 5.0)) ? TX(5438) : TX(2926)); set(b_50766, NM(27), t98581, SITE(64868)); t98581; });
(void)({ const Value t98582 = b_50766; ({ const Value t98583[] = {Value((px3_50768 + (((W9_50769 - 1.0) * k_50771) / 10.0))), Value(((num(add(y_50770, row9_50758)) - foot8_50764) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50771, 5.0)) ? 1.0 : 2.0))}; invoke(t98582, NM(46), SITE(64869), t98583, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// block 716
Value w7027(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98626 = get(get(global(NM(5), SITE(64936)), NM(6), SITE(64937)), NM(18), SITE(64938)); ({ const Value t98627[] = {TX(5117)}; invoke(t98626, NM(2097), SITE(64939), t98627, uint32_t(1)); }); })) ? ({ const Value t98620[] = {Value((num(global(NM(9), SITE(64928))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98620, uint32_t(3)); }) : Value(({ Value t98625 = (truthy(get(G.EYE_113, NM(654), SITE(64931))) ? ({ const Value t98621[] = {Value((num(global(NM(9), SITE(64929))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98621, uint32_t(3)); }) : ({ const Value t98622[] = {Value((num(global(NM(9), SITE(64930))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98622, uint32_t(3)); })); (num(t98625) - (truthy(({ const Value t98623 = get(get(global(NM(5), SITE(64932)), NM(6), SITE(64933)), NM(18), SITE(64934)); ({ const Value t98624[] = {TX(5119)}; invoke(t98623, NM(2097), SITE(64935), t98624, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// function 1071
Value w7101(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51034 = c.fn->held_()[0]; const Value G23_51014 = c.fn->held_()[1]; const double cw_51060 = num(c.fn->held_()[2]); const double y2_51059 = num(c.fn->held_()[3]); const Value h4_51012 = c.fn->held_()[4]; const double fz_51061 = num(c.fn->held_()[5]); const Value grey2_51018 = c.fn->held_()[6];  Value q2_51081 = c[0]; Value i_51082 = c[1]; 
return ({ const Value t99227[] = {x_51034, q2_51081, ({ Value t99228 = get(G23_51014, NM(7), SITE(65482)); add(t99228, Value((less(i_51082, Value(1.0), 1) ? cw_51060 : 0.0))); }), Value((truthy(double(i32(num(i_51082)) & i32(1.0))) ? y2_51059 : (num(h4_51012) - 70.0))), Value(fz_51061), grey2_51018}; call(G.figure_105, undefined, t99227, uint32_t(6)); });
}
// wide4 1527
double f7167(Value s2_51456, Value st6_51439, Value r4_51432, Value fit5_51444, double H7_51450) { 
Value e_51457 = ({ const Value t99913 = get(st6_51439, NM(4), SITE(66064)); !t99913.none() ? t99913 : Value(0.6); }); Value g_51458 = ({ const Value t99914 = get(st6_51439, NM(359), SITE(66065)); !t99914.none() ? t99914 : Value(0.24); });
Value w_51459 = Value((-num(g_51458)));
for (Walk t99915(s2_51456); t99915.next();) { Value c2_51460 = t99915.now();
(void)(w_51459 = ({ Value t99917 = w_51459; add(t99917, add(((equal(c2_51460, TX(4905)) && less(({ const Value t99916 = get(st6_51439, NM(61), SITE(66066)); !t99916.none() ? t99916 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51457) * 0.62)) : e_51457), g_51458)); }));
}
return ({ double t99920 = (num(r4_51432) * num(fit5_51444)); Jmin(t99920, (num(({ Value t99919 = w_51459; add(t99919, ({ const Value t99918 = get(st6_51439, NM(174), SITE(66067)); !t99918.none() ? t99918 : Value(0.14); })); })) * H7_51450)); });
}
// clear2 1540
Value f7170(Value l2_51467, double H7_51450, Value clk2_51378, Value mix40_51379, Value a0_51434, Value a1_51435, double n3_51449, Value x_51430, Value r4_51432, Value q2_51440, Value y_51431, Value st6_51439, Value fit5_51444) { 
return ({ const Value t99928 = l2_51467; ({ const Value t99929[] = {Value(function(w7171, "", 2, {l2_51467, Value(H7_51450), clk2_51378, mix40_51379, a0_51434, a1_51435, Value(n3_51449), x_51430, r4_51432, q2_51440, y_51431, st6_51439, fit5_51444}, 2))}; invoke(t99928, NM(529), SITE(66069), t99929, uint32_t(1)); }); });
}
// back 1754
Value w7190(const Call& c) { (void)c;   const Value TALL10_51393 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value TOP17_51400 = c.fn->held_()[2]; const Value bodyOf3_51390 = c.fn->held_()[3]; const Value figured_51408 = c.fn->held_()[4]; const Value LEAN0_51398 = c.fn->held_()[5];  Value p_51575 = c[0]; Value S44_51576 = c[1]; Value D11_51577 = c[2]; 
(void)({ const Value t100240 = p_51575; ({ const Value t100241[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t100242 = p_51575; ({ const Value t100243[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5616), TX(5617), TX(5618)}; invoke(t100242, NM(335), SITE(66253), t100243, uint32_t(7)); }); }), TX(5619), Value(1.6)}; invoke(t100240, NM(509), SITE(66254), t100241, uint32_t(5)); }); });
(void)({ const Value t100244 = p_51575; ({ const Value t100245[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5620), TX(15)}; invoke(t100244, NM(509), SITE(66255), t100245, uint32_t(4)); }); });
for (Walk t100246(listed({Value((-1.0)), Value(1.0)})); t100246.next();) { Value m3_51578 = t100246.now();
{
(void)({ const Value t100247 = p_51575; ({ const Value t100248[] = {Value(((num(m3_51578) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5621), TX(5622), Value(1.2)}; invoke(t100247, NM(488), SITE(66256), t100248, uint32_t(8)); }); });
(void)({ const Value t100249 = p_51575; ({ const Value t100250[] = {Value((num(m3_51578) * 68.0)), Value((-12.0)), Value(63.0), TX(684), TX(5623)}; invoke(t100249, NM(925), SITE(66257), t100250, uint32_t(5)); }); });
}
}
(void)({ const Value t100251 = p_51575; ({ const Value t100252[] = {S44_51576, get(S44_51576, NM(24), SITE(66258)), get(S44_51576, NM(130), SITE(66259)), Value(58.0), Value(6.0), TX(5624)}; invoke(t100251, NM(1121), SITE(66260), t100252, uint32_t(6)); }); });
(void)({ const Value t100253 = p_51575; ({ const Value t100254[] = {S44_51576, Value(61.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5625), TX(5625), TX(5626)})})}; invoke(t100253, NM(2748), SITE(66261), t100254, uint32_t(3)); }); });
(void)({ const Value t100255 = p_51575; ({ const Value t100256[] = {S44_51576, Value(42.0), Value(13.0), TX(5625), made(SHAPE(1298), {TALL10_51393, TX(5627)})}; invoke(t100255, NM(2749), SITE(66262), t100256, uint32_t(5)); }); });
(void)({ const Value t100257 = p_51575; ({ const Value t100258[] = {add(TX(5628), get(S44_51576, NM(2750), SITE(66263))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5629)}; invoke(t100257, NM(440), SITE(66264), t100258, uint32_t(5)); }); });
(void)({ Value t100259 = f7161(D11_51577, TOP17_51400, bodyOf3_51390); f7172(p_51575, 68.0, (-12.0), 66.0, t100259, made(SHAPE(647), {TX(5625)}), figured_51408, LEAN0_51398, U2_51389); });
(void)({ const Value t100260 = p_51575; ({ const Value t100261[] = {get(U2_51389, NM(126), SITE(66265)), Value(68.0), Value((-31.0)), Value(8.0), TX(5629)}; invoke(t100260, NM(440), SITE(66266), t100261, uint32_t(5)); }); });
(void)({ const Value t100262 = listed({TX(5630), TX(5631), TX(5632), TX(5633)}); ({ const Value t100263[] = {Value(function(w7191, "", 2, {p_51575}, 2))}; invoke(t100262, NM(21), SITE(66267), t100263, uint32_t(1)); }); });
return undefined;
}
// back 3071
Value w7291(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52315 = c[0]; Value S44_52316 = c[1]; Value D11_52317 = c[2]; 
Value W9_52318 = TX(6020); Value st6_52319 = made(SHAPE(1271), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t102202 = p_52315; ({ const Value t102203[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t102204 = p_52315; ({ const Value t102205[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6021), TX(5886), TX(5962)}; invoke(t102204, NM(335), SITE(67395), t102205, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102202, NM(509), SITE(67396), t102203, uint32_t(5)); }); });
(void)({ const Value t102206 = get(p_52315, NM(7), SITE(67397)); ({ const Value t102207[] = {listed({Value(3.0), Value(2.4)})}; invoke(t102206, NM(445), SITE(67398), t102207, uint32_t(1)); }); });
(void)({ const Value t102208 = TX(6022); set(get(p_52315, NM(7), SITE(67399)), NM(289), t102208, SITE(67400)); t102208; });
(void)({ const double t102209 = 0.8; set(get(p_52315, NM(7), SITE(67401)), NM(290), Value(t102209), SITE(67402)); t102209; });
(void)({ const Value t102210 = get(p_52315, NM(7), SITE(67403)); ({ const Value t102211[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t102210, NM(607), SITE(67404), t102211, uint32_t(4)); }); });
(void)({ const Value t102212 = get(p_52315, NM(7), SITE(67405)); ({ const Value t102213[] = {Value(array())}; invoke(t102212, NM(445), SITE(67406), t102213, uint32_t(1)); }); });
(void)({ const Value t102214 = p_52315; ({ const Value t102215[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5527), TX(6023), Value(1.0)}; invoke(t102214, NM(488), SITE(67407), t102215, uint32_t(8)); }); });
for (Walk t102216(({ Arr* t102218 = array(3); t102218->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t102218->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t102218, ({ const Value t102219 = get(self, NM(1262), SITE(67408)); ({ const Value t102220[] = {Value(function(w7292, "", 1, {}, 2))}; invoke(t102219, NM(16), SITE(67409), t102220, uint32_t(1)); }); })); Value{t102218}; })); t102216.next();) { const Value t102217 = listOf(t102216.now()); Value x_52321 = element(t102217, 0.0); Value y_52322 = element(t102217, 1.0); Value r4_52323 = element(t102217, 2.0);
{
(void)({ const Value t102221 = p_52315; ({ const Value t102222[] = {x_52321, y_52322, r4_52323, Value(1.4), TX(6024)}; invoke(t102221, NM(48), SITE(67410), t102222, uint32_t(5)); }); });
(void)({ const Value t102223 = p_52315; ({ const Value t102224[] = {x_52321, y_52322, Value((num(r4_52323) - 1.0)), TX(5773)}; invoke(t102223, NM(349), SITE(67411), t102224, uint32_t(4)); }); });
}
}
(void)({ const Value t102225 = p_52315; ({ const Value t102226[] = {S44_52316, Value((num(get(S44_52316, NM(24), SITE(67412))) - 500.0)), get(S44_52316, NM(24), SITE(67413)), Value(50.4), Value(4.0), TX(6025)}; invoke(t102225, NM(1121), SITE(67414), t102226, uint32_t(6)); }); });
(void)({ const Value t102227 = p_52315; ({ const Value t102228[] = {S44_52316, get(S44_52316, NM(24), SITE(67415)), get(S44_52316, NM(130), SITE(67416)), Value(50.4), Value(4.0), TX(5951)}; invoke(t102227, NM(1121), SITE(67417), t102228, uint32_t(6)); }); });
(void)({ const Value t102229 = p_52315; ({ const Value t102230[] = {S44_52316, Value(53.0), made(SHAPE(1326), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52318, W9_52318, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t102229, NM(2748), SITE(67418), t102230, uint32_t(3)); }); });
(void)({ const Value t102231 = p_52315; ({ const Value t102232[] = {S44_52316, Value(36.0), Value(8.4), W9_52318, made(SHAPE(1298), {({ Obj* t102233 = object(2); copyInto(t102233, st6_52319); t102233->put(NM(4), Value(0.6)); Value{t102233}; }), TX(5795)})}; invoke(t102231, NM(2749), SITE(67419), t102232, uint32_t(5)); }); });
(void)({ const Value t102234 = p_52315; ({ const Value t102235[] = {add(add(TX(5534), get(S44_52316, NM(2750), SITE(67420))), TX(6026)), Value(57.0), Value(32.0), Value(6.0), TX(5950), made(SHAPE(1301), {Value(40.0)})}; invoke(t102234, NM(440), SITE(67421), t102235, uint32_t(6)); }); });
(void)({ const Value t102236[] = {p_52315, Value((-57.0)), Value(14.0), Value(53.0), f7161(D11_52317, TOP17_51400, bodyOf3_51390), made(SHAPE(1325), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52319, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51408, undefined, t102236, uint32_t(6)); });
(void)({ const Value t102237 = p_52315; ({ const Value t102238[] = {get(U2_51389, NM(126), SITE(67422)), Value((-57.0)), Value(32.0), Value(6.4), TX(5950)}; invoke(t102237, NM(440), SITE(67423), t102238, uint32_t(5)); }); });
for (Walk t102239(({ const Value t102242 = get(self, NM(1262), SITE(67424)); invoke(t102242, NM(71), SITE(67425), nullptr, uint32_t(0)); })); t102239.next();) { const Value t102240 = listOf(t102239.now()); Value i_52324 = element(t102240, 0.0); const Value t102241 = listOf(element(t102240, 1.0)); Value X_52325 = element(t102241, 0.0); Value y_52326 = element(t102241, 1.0); Value n3_52327 = element(t102241, 2.0); Value a2_52328 = element(t102241, 3.0); Value b_52329 = element(t102241, 4.0); Value r4_52330 = element(t102241, 5.0);
{
double f3_52331 = (num(r4_52330) / 26.0);
{ double k_52332 = 0.0;
for (; (k_52332 <= 8.0); (k_52332 = (k_52332 + 1.0))) {
{
Value w_52333 = ({ const Value t102244[] = {Value(((-120.0) + (30.0 * k_52332)))}; call(clk2_51378, undefined, t102244, uint32_t(1)); }); double c2_52334 = std::cos(num(w_52333)); double s2_52335 = std::sin(num(w_52333)); bool q2_52336 = (Jmod(k_52332, 4.0) == 0.0);
(void)({ const Value t102245 = p_52315; ({ const Value t102246[] = {(((equal(i_52324, Value(1.0)) || equal(i_52324, Value(3.0))) ? (k_52332 == 8.0) : (k_52332 == 0.0)) ? TX(5954) : W9_52318), Value((q2_52336 ? 1.9 : 1.0)), add(X_52325, Value((c2_52334 * num(r4_52330)))), add(y_52326, Value((s2_52335 * num(r4_52330)))), add(X_52325, Value(((c2_52334 * (q2_52336 ? 20.0 : 22.6)) * f3_52331))), add(y_52326, Value(((s2_52335 * (q2_52336 ? 20.0 : 22.6)) * f3_52331)))}; invoke(t102245, NM(49), SITE(67426), t102246, uint32_t(6)); }); });
}
} }
if (equal(a2_52328, TX(2093))) {
{
(void)({ const Value t102247 = p_52315; ({ const Value t102248[] = {a2_52328, Value((num(X_52325) - 13.6)), add(y_52326, Value(11.0)), Value(7.0), W9_52318, made(SHAPE(186), {Value(5.0)})}; invoke(t102247, NM(440), SITE(67427), t102248, uint32_t(6)); }); });
(void)({ const Value t102249 = p_52315; ({ const Value t102250[] = {b_52329, add(X_52325, Value(13.6)), add(y_52326, Value(11.0)), Value(7.0), W9_52318, made(SHAPE(186), {Value(5.0)})}; invoke(t102249, NM(440), SITE(67428), t102250, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t102251 = p_52315; ({ const Value t102252[] = {a2_52328, Value((num(X_52325) - (13.6 * f3_52331))), add(y_52326, Value((14.0 * f3_52331))), Value(6.0), W9_52318, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52331))})}; invoke(t102251, NM(2747), SITE(67429), t102252, uint32_t(6)); }); });
(void)({ const Value t102253 = p_52315; ({ const Value t102254[] = {b_52329, add(X_52325, Value((13.6 * f3_52331))), add(y_52326, Value((14.0 * f3_52331))), Value(6.0), W9_52318, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52331))})}; invoke(t102253, NM(2747), SITE(67430), t102254, uint32_t(6)); }); });
}
}
(void)({ const Value t102255 = p_52315; ({ const Value t102256[] = {({ const Value t102257 = n3_52327; truthy(t102257) ? t102257 : TX(4147); }), X_52325, add(y_52326, Value((21.5 * f3_52331))), Value(5.0), TX(5950), made(SHAPE(1316), {Value(22.0), Value(4.0)})}; invoke(t102255, NM(440), SITE(67431), t102256, uint32_t(6)); }); });
}
}
return undefined;
}
// star 4544
Value w7379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52794 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52907 = box(c[0]); Value px3_52908 = c[1]; Value py2_52909 = c[2]; Value h4_52910 = c[3]; Value on14_52911 = c[4]; Value ghost2_52912 = c[5]; Value t103481 = c[6]; if (t103481.undef()) t103481 = Value(object()); Value o_52913 = t103481; 
if (truthy(({ const Value t103483 = get(self, NM(459), SITE(68156)); !truthy(t103483) ? t103483 : ({ const Value t103482[] = {on14_52911}; call(G.bright_150, undefined, t103482, uint32_t(1)); }); }))) {
(void)({ const Value t103484 = get(self, NM(459), SITE(68157)); ({ const Value t103485[] = {Value(function(w7380, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52907), 0), px3_52908, py2_52909, h4_52910, on14_52911, o_52913, self}, 2))}; invoke(t103484, NM(2), SITE(68158), t103485, uint32_t(1)); }); });
}
Value x_52914 = get(self, NM(7), SITE(68159)); Value n3_52915 = ({ const Value t103486 = get(o_52913, NM(1743), SITE(68160)); truthy(t103486) ? t103486 : Value(0.0); });
(void)(s2_52907->v = Value(toStr(s2_52907->v)));
if (truthy(n3_52915)) {
(void)(s2_52907->v = ({ const Value t103487 = s2_52907->v; ({ const Value t103488[] = {n3_52915, TX(67)}; invoke(t103487, NM(1203), SITE(68161), t103488, uint32_t(2)); }); }));
}
double w_52916 = (num(h4_52910) * 0.58); double g_52917 = (num(h4_52910) * 0.24); double th2_52918 = (num(h4_52910) * 0.095); double W9_52919 = ((num(lengthOf(s2_52907->v, SITE(68162))) * (w_52916 + g_52917)) - g_52917); double sl_52920 = 0.12;
(void)({ const Value t103489 = x_52914; invoke(t103489, NM(35), SITE(68163), nullptr, uint32_t(0)); });
(void)({ const Value t103490 = x_52914; ({ const Value t103491[] = {px3_52908, py2_52909}; invoke(t103490, NM(187), SITE(68164), t103491, uint32_t(2)); }); });
if (truthy(get(o_52913, NM(1961), SITE(68165)))) {
(void)({ const Value t103492 = x_52914; ({ const Value t103493[] = {Value(Jmin(1.0, ({ Value t103494 = get(o_52913, NM(1961), SITE(68166)); (num(t103494) / (W9_52919 + (num(h4_52910) * sl_52920))); }))), Value(1.0)}; invoke(t103492, NM(188), SITE(68167), t103493, uint32_t(2)); }); });
}
(void)({ const Value t103495 = x_52914; ({ const Value t103496[] = {Value(1.0), Value(0.0), Value((-sl_52920)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103495, NM(1536), SITE(68168), t103496, uint32_t(6)); }); });
(void)({ const double t103497 = th2_52918; set(x_52914, NM(290), Value(t103497), SITE(68169)); t103497; });
(void)({ const Value t103498 = TX(241); set(x_52914, NM(325), t103498, SITE(68170)); t103498; });
for (Walk t103499(listed({Value(0.0), Value(1.0)})); t103499.next();) { Value lit8_52921 = t103499.now();
{
Value col_52922 = (truthy(lit8_52921) ? on14_52911 : ghost2_52912);
if (!truthy(col_52922)) {
continue;
}
(void)({ const Value t103500 = col_52922; set(x_52914, NM(289), t103500, SITE(68171)); t103500; });
(void)({ const Value t103501 = x_52914; invoke(t103501, NM(119), SITE(68172), nullptr, uint32_t(0)); });
double p_52923 = ((-W9_52919) / 2.0);
for (Walk t103502(s2_52907->v); t103502.next();) { Value ch2_52924 = t103502.now();
{
double l_52925 = (p_52923 + (th2_52918 / 2.0)); double r4_52926 = ((p_52923 + w_52916) - (th2_52918 / 2.0)); double m3_52927 = ((l_52925 + r4_52926) / 2.0); double t_52928 = (((-num(h4_52910)) / 2.0) + (th2_52918 / 2.0)); double b_52929 = ((num(h4_52910) / 2.0) - (th2_52918 / 2.0)); double e_52930 = (th2_52918 * 0.7);
(void)f7382(TX(72), (l_52925 + e_52930), t_52928, (r4_52926 - e_52930), t_52928, lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(74), r4_52926, (t_52928 + e_52930), r4_52926, (-e_52930), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(76), r4_52926, e_52930, r4_52926, (b_52929 - e_52930), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(75), (l_52925 + e_52930), b_52929, (r4_52926 - e_52930), b_52929, lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(6147), l_52925, e_52930, l_52925, (b_52929 - e_52930), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(250), l_52925, (t_52928 + e_52930), l_52925, (-e_52930), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(199), (l_52925 + e_52930), 0.0, (m3_52927 - (e_52930 * 0.5)), 0.0, lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(199), (m3_52927 + (e_52930 * 0.5)), 0.0, (r4_52926 - e_52930), 0.0, lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(2687), (l_52925 + e_52930), (t_52928 + (e_52930 * 1.4)), (m3_52927 - (e_52930 * 0.6)), (-e_52930), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(6148), (m3_52927 + (e_52930 * 0.6)), e_52930, (r4_52926 - e_52930), (b_52929 - (e_52930 * 1.4)), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(247), (r4_52926 - e_52930), (t_52928 + (e_52930 * 1.4)), (m3_52927 + (e_52930 * 0.6)), (-e_52930), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(247), (m3_52927 - (e_52930 * 0.6)), e_52930, (l_52925 + e_52930), (b_52929 - (e_52930 * 1.4)), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(247), m3_52927, (t_52928 + e_52930), m3_52927, (-e_52930), lit8_52921, x_52914, ch2_52924);
(void)f7382(TX(247), m3_52927, e_52930, m3_52927, (b_52929 - e_52930), lit8_52921, x_52914, ch2_52924);
(void)(p_52923 = (p_52923 + (w_52916 + g_52917)));
}
}
(void)({ const Value t103503 = x_52914; invoke(t103503, NM(291), SITE(68173), nullptr, uint32_t(0)); });
}
}
(void)({ Value t103505; t103505 = ({ const Value t103506 = _Pen_52794->v; const Value t103507 = get(t103506, NM(717), SITE(68174)); if (t103507.none()) goto L103504; ({ const Value t103508[] = {x_52914, ({ const Value t103509 = s2_52907->v; invoke(t103509, NM(328), SITE(68175), nullptr, uint32_t(0)); }), Value(((W9_52919 / 2.0) - ((num(lengthOf(({ const Value t103510 = s2_52907->v; invoke(t103510, NM(328), SITE(68176), nullptr, uint32_t(0)); }), SITE(68177))) * (w_52916 + g_52917)) - g_52917))), Value(((-num(h4_52910)) / 2.0)), Value(((num(lengthOf(({ const Value t103511 = s2_52907->v; invoke(t103511, NM(328), SITE(68178), nullptr, uint32_t(0)); }), SITE(68179))) * (w_52916 + g_52917)) - g_52917)), h4_52910}; call(t103507, t103506, t103508, uint32_t(6)); }); }); L103504: t103505; });
(void)({ const Value t103512 = x_52914; invoke(t103512, NM(40), SITE(68180), nullptr, uint32_t(0)); });
return undefined;
}
// function 5055
Value w7455(const Call& c) { (void)c;     Value q2_53294 = c[0]; Value i_53295 = c[1]; 
return Value((truthy(double(i32(num(i_53295)) & i32(1.0))) ? (num(q2_53294) * 0.945) : ((-40.0) + (num(add(q2_53294, Value(40.0))) * 0.945))));
}
// live 5450
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value p_53453 = c[0]; Value S44_53454 = c[1]; Value D11_53455 = c[2]; Value v_53456 = c[3]; 
(void)({ const Value t104783 = p_53453; ({ const Value t104784[] = {get(v_53456, NM(38), SITE(69009)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104785 = v_53456; ({ const Value t104786[] = {TX(6314), TX(6315)}; invoke(t104785, NM(190), SITE(69010), t104786, uint32_t(2)); }); }), TX(6316), made(SHAPE(1301), {Value(18.0)})}; invoke(t104783, NM(2754), SITE(69011), t104784, uint32_t(7)); }); });
(void)({ const Value t104787 = p_53453; ({ const Value t104788[] = {get(v_53456, NM(1119), SITE(69012)), Value((-24.0)), Value(55.0), Value(13.0), TX(6314), TX(6316), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104787, NM(2754), SITE(69013), t104788, uint32_t(7)); }); });
(void)({ const Value t104789 = p_53453; ({ const Value t104790[] = {get(v_53456, NM(2755), SITE(69014)), Value((-24.0)), Value(68.6), Value(6.4), TX(6314), made(SHAPE(1354), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104789, NM(39), SITE(69015), t104790, uint32_t(6)); }); });
(void)({ const Value t104791 = p_53453; ({ const Value t104792[] = {Value(75.0), Value((-12.0)), ({ const Value t104793[] = {Value((118.0 - (56.0 * num(({ const Value t104794[] = {({ const Value t104795[] = {get(v_53456, NM(174), SITE(69016))}; call(G.water_156, undefined, t104795, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104794, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104793, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104791, NM(1520), SITE(69017), t104792, uint32_t(9)); }); });
(void)({ const Value t104796 = p_53453; ({ const Value t104797[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6310)}; invoke(t104796, NM(349), SITE(69018), t104797, uint32_t(4)); }); });
(void)({ const Value t104798 = p_53453; ({ const Value t104799[] = {Value(75.0), Value(45.0), ({ const Value t104800[] = {Value((118.0 - (56.0 * num(({ const Value t104801[] = {get(v_53456, NM(174), SITE(69019)), D11_53455}; call(G.fuel_157, undefined, t104801, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104800, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104798, NM(1520), SITE(69020), t104799, uint32_t(9)); }); });
(void)({ const Value t104802 = p_53453; ({ const Value t104803[] = {Value(75.0), Value(45.0), Value(8.0), TX(6310)}; invoke(t104802, NM(349), SITE(69021), t104803, uint32_t(4)); }); });
(void)({ const Value t104804 = p_53453; ({ const Value t104805[] = {Value((-36.0)), Value(4.0), ({ const Value t104806 = p_53453; ({ const Value t104807[] = {S44_53454, get(v_53456, NM(0), SITE(69022))}; invoke(t104806, NM(1510), SITE(69023), t104807, uint32_t(2)); }); }), TX(5537), Value(82.0), Value(6.6), TX(6309), Value(14.0)}; invoke(t104804, NM(1520), SITE(69024), t104805, uint32_t(8)); }); });
(void)({ const Value t104808 = p_53453; ({ const Value t104809[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6310)}; invoke(t104808, NM(349), SITE(69025), t104809, uint32_t(4)); }); });
return undefined;
}
// front 5777
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value p_53570 = c[0]; Value S44_53571 = c[1]; 
Value R6_53572 = get(S44_53571, NM(24), SITE(69344));
(void)({ const double t105315 = 0.9; set(get(p_53570, NM(7), SITE(69345)), NM(30), Value(t105315), SITE(69346)); t105315; });
(void)({ const Value t105316 = p_53570; ({ const Value t105317[] = {S44_53571, Value((num(R6_53572) * 0.54)), Value((num(R6_53572) * 0.86)), Value(81.6), Value(4.4), TX(6408)}; invoke(t105316, NM(1121), SITE(69347), t105317, uint32_t(6)); }); });
(void)({ const Value t105318 = p_53570; ({ const Value t105319[] = {S44_53571, Value((num(R6_53572) * 0.86)), R6_53572, Value(81.6), Value(4.4), TX(6409)}; invoke(t105318, NM(1121), SITE(69348), t105319, uint32_t(6)); }); });
Value a2_53573 = ({ const Value t105320 = p_53570; ({ const Value t105321[] = {S44_53571, R6_53572}; invoke(t105320, NM(1510), SITE(69349), t105321, uint32_t(2)); }); }); double c2_53574 = std::cos(num(a2_53573)); double s2_53575 = std::sin(num(a2_53573));
(void)({ const Value t105322 = p_53570; ({ const Value t105323[] = {TX(6410), Value(4.4), Value((c2_53574 * 64.0)), Value((s2_53575 * 64.0)), Value((c2_53574 * 84.0)), Value((s2_53575 * 84.0))}; invoke(t105322, NM(49), SITE(69350), t105323, uint32_t(6)); }); });
Value b_53576 = ({ const Value t105324[] = {Value((-149.0))}; call(G.clk_137, undefined, t105324, uint32_t(1)); }); double d_53577 = std::cos(num(b_53576)); double e_53578 = std::sin(num(b_53576));
(void)({ const Value t105325 = p_53570; ({ const Value t105326[] = {TX(6411), Value(2.6), Value((d_53577 * 78.0)), Value((e_53578 * 78.0)), Value((d_53577 * 92.0)), Value((e_53578 * 92.0))}; invoke(t105325, NM(49), SITE(69351), t105326, uint32_t(6)); }); });
(void)({ const double t105327 = 1.0; set(get(p_53570, NM(7), SITE(69352)), NM(30), Value(t105327), SITE(69353)); t105327; });
return undefined;
}
// major 5804
Value w7507(const Call& c) { (void)c;     Value r4_53584 = c[0]; 
return Value((less(r4_53584, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// clip2 5919
Value f7517(Value c2_53642, Value x_53638) { Globals& G = *now_; 
(void)({ const Value t105517 = c2_53642; set(x_53638, NM(289), t105517, SITE(69474)); t105517; });
(void)({ const double t105518 = 2.6; set(x_53638, NM(290), Value(t105518), SITE(69475)); t105518; });
(void)({ const Value t105519 = TX(225); set(x_53638, NM(303), t105519, SITE(69476)); t105519; });
(void)({ const Value t105520 = x_53638; invoke(t105520, NM(119), SITE(69477), nullptr, uint32_t(0)); });
(void)({ const Value t105521 = x_53638; ({ const Value t105522[] = {Value(22.0), Value(3.0)}; invoke(t105521, NM(326), SITE(69478), t105522, uint32_t(2)); }); });
(void)({ const Value t105523 = x_53638; ({ const Value t105524[] = {Value(56.0), Value(3.0)}; invoke(t105523, NM(276), SITE(69479), t105524, uint32_t(2)); }); });
(void)({ const Value t105525 = x_53638; ({ const Value t105526[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_134 / 2.0)), Value(((-G.PI_134) / 2.0)), Value(true)}; invoke(t105525, NM(275), SITE(69480), t105526, uint32_t(6)); }); });
(void)({ const Value t105527 = x_53638; ({ const Value t105528[] = {Value((-12.0)), Value((-4.2))}; invoke(t105527, NM(276), SITE(69481), t105528, uint32_t(2)); }); });
(void)({ const Value t105529 = x_53638; ({ const Value t105530[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_134) / 2.0)), Value((G.PI_134 / 2.0)), Value(true)}; invoke(t105529, NM(275), SITE(69482), t105530, uint32_t(6)); }); });
(void)({ const Value t105531 = x_53638; ({ const Value t105532[] = {Value(68.0), Value(6.2)}; invoke(t105531, NM(276), SITE(69483), t105532, uint32_t(2)); }); });
(void)({ const Value t105533 = x_53638; invoke(t105533, NM(291), SITE(69484), nullptr, uint32_t(0)); });
return undefined;
}
// function 6461
Value w7570(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53883 = c.fn->held_()[0];  Value i_53891 = c[0]; Value f3_53892 = c[1]; 
return ({ const Value t106297 = self; ({ const Value t106298[] = {p_53883, Value(1.0), f3_53892, TX(6584), Value(14.0)}; invoke(t106297, NM(1734), SITE(69976), t106298, uint32_t(5)); }); });
}
// mix2 7466
Value w7668(const Call& c) { (void)c;     Value a2_54426 = c[0]; Value b_54427 = c[1]; Value f3_54428 = c[2]; 
return add(a2_54426, Value(((num(b_54427) - num(a2_54426)) * num(f3_54428))));
}
// function 8809
Value w7844(const Call& c) { (void)c;     Value q2_55139 = c[0]; 
return ({ const Value t109412 = global(NM(2615), SITE(72904)); ({ const Value t109413[] = {q2_55139}; invoke(t109412, NM(2616), SITE(72905), t109413, uint32_t(1)); }); });
}
// r4 8984
double f7872(double n3_55223, Value seed2_55210) { 
double v_55224 = (std::sin(((num(seed2_55210) * 12.9898) + (n3_55223 * 78.233))) * 43758.5453);
return (v_55224 - std::floor(v_55224));
}
// workOf 9391
Value w7891(const Call& c) { Globals& G = *now_; (void)c;     Value name_55311 = c[0]; Value sh4_55312 = c[1]; 
Value w_55313 = ({ const Value t109769 = G.store_280; ({ const Value t109770[] = {sh4_55312}; invoke(t109769, NM(75), SITE(73130), t109770, uint32_t(1)); }); });
if (({ Value t109771 = w_55313; equal(t109771, ({ 0.0; undefined; })); })) {
{
double s2_55314 = 0.0;
Value l_55315 = (truthy(get(sh4_55312, NM(51), SITE(73133))) ? ({ const Value t109772 = get(sh4_55312, NM(51), SITE(73131)); ({ const Value t109773[] = {Value((-1.0))}; invoke(t109772, NM(81), SITE(73132), t109773, uint32_t(1)); }); }) : sh4_55312);
for (Walk t109774(l_55315); t109774.next();) { Value p_55316 = t109774.now();
(void)(s2_55314 = Jmod(({ double t109776 = ({ double t109775 = (s2_55314 * 31.0); (t109775 + std::fabs(double(i32((num(element(p_55316, 0.0)) * 997.0)) | i32(0.0)))); }); (t109776 + double(i32((num(element(p_55316, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109777 = G.store_280; ({ const Value t109778[] = {sh4_55312, (w_55313 = ({ Value t109781 = ({ const Value t109779 = name_55311; ({ const Value t109780[] = {regex(TX(6827), ""), TX(2)}; invoke(t109779, NM(1662), SITE(73134), t109780, uint32_t(2)); }); }); f14(t109781, sh4_55312, s2_55314); }))}; invoke(t109777, NM(76), SITE(73135), t109778, uint32_t(2)); }); });
}
}
return w_55313;
}
// blend2 9528
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55326 = c[0]; Value b_55327 = c[1]; Value t_55328 = c[2]; 
if ((equal(a2_55326, b_55327) || less(t_55328, Value(0.0), 2))) {
return a2_55326;
}
if (less(t_55328, Value(1.0), 3)) {
return b_55327;
}
Value o_55329 = made(SHAPE(1411), {(less(t_55328, Value(0.5), 0) ? get(a2_55326, NM(80), SITE(73136)) : get(b_55327, NM(80), SITE(73137))), get(a2_55326, NM(80), SITE(73138)), get(b_55327, NM(80), SITE(73139)), t_55328});
for (Walk t109782(G.FIELDS_293); t109782.next();) { Value k_55330 = t109782.now();
(void)({ const Value t109784 = ({ const Value t109783[] = {element(a2_55326, k_55330), element(b_55327, k_55330), t_55328}; call(G.mix3_265, undefined, t109783, uint32_t(3)); }); put(o_55329, k_55330, t109784); t109784; });
}
return o_55329;
}
// both 9851
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55439 = c[0]; Value k_55440 = c[1]; Value w_55441 = c[2]; Value at19_55442 = c[3]; Value len3_55443 = c[4]; Value dt_55444 = c[5]; 
double need3_55445 = ((equal(gap3_55439, null) || !truthy(get(self, NM(220), SITE(73378)))) ? 1.0 : (less(gap3_55439, Value(0.0), 1) ? ({ double t110107 = ((num(w_55441) * (1.0 - num(at19_55442))) - 14.0); (t110107 / Jmax(1.0, (num(gap3_55439) * num(k_55440)))); }) : ({ double t110108 = ((num(w_55441) * num(at19_55442)) - 14.0); (t110108 / Jmax(1.0, ((num(len3_55443) - num(gap3_55439)) * num(k_55440)))); }))); Value R6_55446 = ({ const Value t110110 = self; Value t110109 = get(t110110, NM(329), SITE(73379)); if (!truthy(t110109)) { t110109 = made(SHAPE(1413), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t110110, NM(329), t110109, SITE(73380)); } t110109; });
if ((need3_55445 < 0.5)) {
(void)({ const bool t110111 = false; set(R6_55446, NM(1576), Value(t110111), SITE(73381)); t110111; });
} else {
if ((need3_55445 > 0.66)) {
(void)({ const bool t110112 = true; set(R6_55446, NM(1576), Value(t110112), SITE(73382)); t110112; });
}
}
double goal_55447 = (((need3_55445 >= 1.0) || !truthy(get(R6_55446, NM(1576), SITE(73383)))) ? 1.0 : Jmax(0.62, need3_55445));
if (((less(Value(goal_55447), get(R6_55446, NM(428), SITE(73384)), 0) || less(Value(goal_55447), add(get(R6_55446, NM(428), SITE(73385)), Value(0.1)), 1)) || ((goal_55447 == 1.0) && ((need3_55445 > 1.12) || !truthy(get(R6_55446, NM(1576), SITE(73386))))))) {
(void)({ const double t110113 = goal_55447; set(R6_55446, NM(428), Value(t110113), SITE(73387)); t110113; });
}
Value to2_55448 = get(R6_55446, NM(428), SITE(73388));
if (!truthy(get(self, NM(220), SITE(73389)))) {
{
(void)({ const double t110114 = 1.0; set(get(self, NM(329), SITE(73390)), NM(7), Value(t110114), SITE(73391)); t110114; });
(void)({ const double t110115 = 0.0; set(get(self, NM(329), SITE(73392)), NM(296), Value(t110115), SITE(73393)); t110115; });
}
} else {
(void)({ const Value t110116[] = {get(self, NM(329), SITE(73394)), to2_55448, Value(1.8), ({ const Value t110117[] = {dt_55444, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t110117, uint32_t(3)); })}; call(G.spring_334, undefined, t110116, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73395)), NM(7), SITE(73396));
}
// worn 10597
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value i_55929 = c[0]; 
return ({ const Value t110956[] = {i_55929, ({ const Value t110958 = element(G.mine_381, i_55929); !t110958.none() ? t110958 : ({ const Value t110957[] = {i_55929}; call(G.first_380, undefined, t110957, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110956, uint32_t(2)); });
}
// straw 10651
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value o_55959 = c[0]; 
return ({ const Value t110992 = ({ const Value t110990 = ({ const Value t110988[] = {o_55959}; call(G.isLoaded_393, undefined, t110988, uint32_t(1)); }); !truthy(t110990) ? t110990 : Value(!truthy(({ const Value t110989[] = {Value(std::fabs(num(get(o_55959, NM(80), SITE(74020)))))}; call(G.loadOf_391, undefined, t110989, uint32_t(1)); }))); }); !truthy(t110992) ? t110992 : Value(less(({ const Value t110991[] = {Value(std::fabs(num(get(o_55959, NM(80), SITE(74021))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110991, uint32_t(3)); }), Value(0.8), 0)); });
}
// bx 10657
Value w7999(const Call& c) { (void)c;     Value x02_55962 = c[0]; Value y02_55963 = c[1]; Value x12_55964 = c[2]; Value y12_55965 = c[3]; 
return glue({TX(89), x02_55962, TX(1), y02_55963, TX(69), x12_55964, TX(1), y02_55963, TX(69), x12_55964, TX(1), y12_55965, TX(69), x02_55962, TX(1), y12_55965, TX(91)});
}
// at19 11061
Value f8042(double q2_56181, Value w_56171, Value y_56170, Value up6_56172) { 
return listed({Value((num(w_56171) * q2_56181)), add(y_56170, Value((num(up6_56172) * (1.0 - (q2_56181 * q2_56181)))))});
}
// shade 11079
Value w8048(const Call& c) { (void)c;     Value P15_56198 = c[0]; Value d_56199 = c[1]; Value y02_56200 = c[2]; Value y12_56201 = c[3]; 
return ({ const Value t111271 = P15_56198; ({ const Value t111272[] = {d_56199, y02_56200, y12_56201, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111271, NM(127), SITE(74112), t111272, uint32_t(4)); }); });
}
// function 11259
Value w8071(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56254 = c.fn->held_()[0];  Value s2_56256 = c[0]; 
(void)({ const Value t111522[] = {K2_56254, listed({Value(200.0), Value(30.0), Value((num(s2_56256) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56256) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111522, uint32_t(5)); });
(void)({ const Value t111523[] = {K2_56254, listed({Value(75.0), Value(30.0), Value((num(s2_56256) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56256) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111523, uint32_t(5)); });
(void)({ const Value t111524[] = {K2_56254, listed({Value(75.0), Value(34.0), Value((num(s2_56256) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56256) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111524, uint32_t(5)); });
return undefined;
}
// function 11316
Value w8080(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56270 = c.fn->held_()[0]; const Value n3_56272 = c.fn->held_()[1]; Box* t_56271 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56273 = c[0]; Value i_56274 = c[1]; 
Value a2_56275 = element(p_56270, Jmod((num(add(i_56274, n3_56272)) - 1.0), num(n3_56272))); Value b_56276 = element(p_56270, Jmod(num(add(i_56274, Value(1.0))), num(n3_56272)));
(void)(t_56271->v = ({ Value t111548 = t_56271->v; add(t111548, ({ Value t111547 = (truthy(i_56274) ? TX(473) : TX(89)); add(t111547, (truthy(element(q2_56273, 2.0)) ? glue({f8081(a2_56275, q2_56273), TX(90), ({ const Value t111543[] = {element(q2_56273, 0.0)}; call(G.N2_442, undefined, t111543, uint32_t(1)); }), TX(1), ({ const Value t111544[] = {element(q2_56273, 1.0)}; call(G.N2_442, undefined, t111544, uint32_t(1)); }), TX(67), f8081(b_56276, q2_56273), TX(67)}) : glue({({ const Value t111545[] = {element(q2_56273, 0.0)}; call(G.N2_442, undefined, t111545, uint32_t(1)); }), TX(1), ({ const Value t111546[] = {element(q2_56273, 1.0)}; call(G.N2_442, undefined, t111546, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// one 12076
Value w8146(const Call& c) { (void)c;     Value P15_56460 = c[0]; Value d_56461 = c[1]; Value y02_56462 = c[2]; Value y12_56463 = c[3]; Value t112200 = c[4]; if (t112200.undef()) t112200 = Value(1.4); Value f3_56464 = t112200; 
return f86(P15_56460, d_56461, y02_56462, y12_56463, f3_56464);
}
// spare 12137
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56483 = c[0]; Value x_56484 = c[1]; Value y_56485 = c[2]; Value r4_56486 = c[3]; Value t112229 = c[4]; if (t112229.undef()) t112229 = TX(152); Value hub2_56487 = t112229; 
(void)({ const Value t112230 = P15_56483; ({ const Value t112231[] = {({ const Value t112232[] = {x_56484, y_56485, r4_56486}; call(G.ov3_446, undefined, t112232, uint32_t(3)); }), TX(154)}; invoke(t112230, NM(116), SITE(74398), t112231, uint32_t(2)); }); });
(void)({ const Value t112233 = P15_56483; ({ const Value t112234[] = {({ const Value t112235[] = {x_56484, y_56485, Value((num(r4_56486) * 0.97))}; call(G.ov3_446, undefined, t112235, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t112233, NM(117), SITE(74399), t112234, uint32_t(4)); }); });
(void)({ const Value t112236 = P15_56483; ({ const Value t112237[] = {({ const Value t112238[] = {x_56484, y_56485, Value((num(r4_56486) * 0.8))}; call(G.ov3_446, undefined, t112238, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t112236, NM(117), SITE(74400), t112237, uint32_t(4)); }); });
(void)({ const Value t112239 = P15_56483; ({ const Value t112240[] = {({ const Value t112241[] = {x_56484, y_56485, Value((num(r4_56486) * 0.6))}; call(G.ov3_446, undefined, t112241, uint32_t(3)); }), hub2_56487}; invoke(t112239, NM(116), SITE(74401), t112240, uint32_t(2)); }); });
(void)({ const Value t112242 = P15_56483; ({ const Value t112243[] = {({ const Value t112244[] = {x_56484, y_56485, Value((num(r4_56486) * 0.6))}; call(G.ov3_446, undefined, t112244, uint32_t(3)); }), Value((num(y_56485) - (num(r4_56486) * 0.6))), add(y_56485, Value((num(r4_56486) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t112242, NM(127), SITE(74402), t112243, uint32_t(4)); }); });
(void)({ const Value t112245 = P15_56483; ({ const Value t112246[] = {({ const Value t112247[] = {x_56484, y_56485, Value((num(r4_56486) * 0.2))}; call(G.ov3_446, undefined, t112247, uint32_t(3)); }), TX(119)}; invoke(t112245, NM(116), SITE(74403), t112246, uint32_t(2)); }); });
{ double i_56488 = 0.0;
for (; (i_56488 < 5.0); (i_56488 = (i_56488 + 1.0))) {
{
double a2_56489 = ((i_56488 * 1.2566) + 0.3);
(void)({ const Value t112249 = P15_56483; ({ const Value t112250[] = {({ const Value t112251[] = {add(x_56484, Value(((std::cos(a2_56489) * num(r4_56486)) * 0.34))), add(y_56485, Value(((std::sin(a2_56489) * num(r4_56486)) * 0.34))), Value((num(r4_56486) * 0.055))}; call(G.ov3_446, undefined, t112251, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t112249, NM(116), SITE(74404), t112250, uint32_t(3)); }); });
}
} }
return undefined;
}
// discs 12428
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56530 = c[0]; Value x_56531 = c[1]; Value r4_56532 = c[2]; Value l_56533 = c[3]; Value t112562 = c[4]; if (t112562.undef()) t112562 = TX(119); Value rim4_56534 = t112562; 
for (Walk t112563(l_56533); t112563.next();) { const Value t112564 = listOf(t112563.now()); Value k_56535 = element(t112564, 0.0); Value y_56536 = element(t112564, 1.0);
{
(void)({ const Value t112565 = P15_56530; ({ const Value t112566[] = {({ const Value t112567[] = {x_56531, y_56536, add(r4_56532, Value(1.3))}; call(G.ov3_446, undefined, t112567, uint32_t(3)); }), rim4_56534}; invoke(t112565, NM(129), SITE(74484), t112566, uint32_t(2)); }); });
(void)({ const Value t112568 = P15_56530; ({ const Value t112569[] = {k_56535, ({ const Value t112570[] = {x_56531, y_56536, r4_56532}; call(G.ov3_446, undefined, t112570, uint32_t(3)); })}; invoke(t112568, NM(133), SITE(74485), t112569, uint32_t(2)); }); });
if (truthy(({ const Value t112571[] = {P15_56530}; call(G.dim_454, undefined, t112571, uint32_t(1)); }))) {
(void)({ const Value t112572 = P15_56530; ({ const Value t112573[] = {({ const Value t112574[] = {x_56531, y_56536, r4_56532}; call(G.ov3_446, undefined, t112574, uint32_t(3)); }), Value((num(y_56536) - num(r4_56532))), add(y_56536, r4_56532), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112572, NM(135), SITE(74486), t112573, uint32_t(4)); }); });
}
}
}
return undefined;
}
// face 13867
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56760 = c[0]; 
(void)({ const Value t114042 = P15_56760; ({ const Value t114043[] = {({ const Value t114044[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t114044, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t114042, NM(116), SITE(74899), t114043, uint32_t(3)); }); });
return undefined;
}
// lid 14494
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56894 = c[0]; 
(void)({ const Value t114706 = P15_56894; ({ const Value t114707[] = {({ const Value t114708[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114708, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114706, NM(116), SITE(75112), t114707, uint32_t(2)); }); });
return undefined;
}
// nose 15639
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57122 = c[0]; 
(void)({ Value t116168 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f115(P15_57122, t116168, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t116169 = P15_57122; ({ const Value t116170[] = {({ const Value t116171[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_444, undefined, t116171, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116169, NM(135), SITE(75648), t116170, uint32_t(4)); }); });
(void)({ const Value t116172[] = {P15_57122, TX(117), ({ const Value t116173[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t116173, uint32_t(4)); })}; call(G.strip_564, undefined, t116172, uint32_t(3)); });
(void)({ const Value t116174[] = {P15_57122, TX(143), ({ const Value t116175[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_445, undefined, t116175, uint32_t(5)); })}; call(G.strip_564, undefined, t116174, uint32_t(3)); });
(void)({ const Value t116176 = P15_57122; ({ const Value t116177[] = {({ const Value t116178[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t116178, uint32_t(5)); }), TX(165)}; invoke(t116176, NM(116), SITE(75649), t116177, uint32_t(2)); }); });
return undefined;
}
// nose 15918
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57183 = c[0]; 
(void)({ Value t116453 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57183, t116453, made(SHAPE(11), {Value(1.0), Value(2.8)})); });
Value d_57184 = ({ const Value t116454[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_447, undefined, t116454, uint32_t(5)); });
(void)({ const Value t116455 = P15_57183; ({ const Value t116456[] = {d_57184, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116455, NM(116), SITE(75730), t116456, uint32_t(2)); }); });
(void)({ const Value t116457[] = {P15_57183, TX(117), ({ const Value t116458[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx3_445, undefined, t116458, uint32_t(5)); })}; call(G.strip_564, undefined, t116457, uint32_t(3)); });
(void)({ const Value t116459[] = {P15_57183, TX(143), ({ const Value t116460[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx3_445, undefined, t116460, uint32_t(5)); })}; call(G.strip_564, undefined, t116459, uint32_t(3)); });
(void)({ const Value t116461[] = {P15_57183, ({ const Value t116462[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx3_445, undefined, t116462, uint32_t(4)); }), Value(function(w8428, "", 0, {P15_57183}, 2))}; call(G.inside3_452, undefined, t116461, uint32_t(3)); });
(void)({ const Value t116463 = P15_57183; ({ const Value t116464[] = {({ const Value t116465[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx3_445, undefined, t116465, uint32_t(5)); }), TX(165)}; invoke(t116463, NM(116), SITE(75731), t116464, uint32_t(2)); }); });
for (Walk t116466(listed({Value(58.0)})); t116466.next();) { Value x_57185 = t116466.now();
(void)({ const Value t116467 = P15_57183; ({ const Value t116468[] = {glue({TX(89), x_57185, TX(7144), add(x_57185, Value(18.0)), TX(7240)}), Value(5.0), TX(129), Value(1.0)}; invoke(t116467, NM(128), SITE(75732), t116468, uint32_t(4)); }); });
}
(void)f147(P15_57183);
return undefined;
}
// n2 16233
Value w8457(const Call& c) { (void)c;     Value v_57238 = c[0]; 
return Value((Jround((num(v_57238) * 100.0)) / 100.0));
}
// rest5 20014
Value f8613(Value x_58036, Value l_58031, Value C7_58029, Value bare6_58025, Value H7_58030) { Globals& G = *now_; 
(void)({ const Value t121633 = l_58031; ({ const Value t121634[] = {listed({({ const Value t121635[] = {Value((num(x_58036) - 14.0)), Value((num(C7_58029) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121635, uint32_t(3)); }), ({ const Value t121636[] = {x_58036, Value((num(C7_58029) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121636, uint32_t(3)); }), ({ const Value t121637[] = {add(x_58036, Value(14.0)), Value((num(C7_58029) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121637, uint32_t(3)); })}), listed({({ const Value t121638[] = {x_58036, Value((num(C7_58029) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121638, uint32_t(3)); }), ({ const Value t121639[] = {x_58036, Value((num(C7_58029) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121639, uint32_t(3)); })})}; invoke(t121633, NM(2), SITE(77636), t121634, uint32_t(2)); }); });
if (!truthy(bare6_58025)) {
(void)({ const Value t121640 = l_58031; ({ Arr* t121641 = array(2); t121641->push(listed({({ const Value t121642[] = {Value((num(x_58036) - 4.6)), Value((num(element(H7_58030, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121642, uint32_t(3)); }), ({ const Value t121643[] = {add(x_58036, Value(4.6)), Value((num(element(H7_58030, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121643, uint32_t(3)); })})); spread(t121641, ({ const Value t121644 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121645[] = {Value(function(w8614, "", 1, {x_58036, C7_58029, H7_58030}, 2))}; invoke(t121644, NM(16), SITE(77637), t121645, uint32_t(1)); }); })); const Value t121641r = invoke(t121640, NM(2), SITE(77638), t121641->a, uint32_t(t121641->n)); keep(t121641); t121641r; }); });
}
return undefined;
}
// function 20038
Value w8622(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58051 = c.fn->held_()[0]; const Value bare6_58054 = c.fn->held_()[1]; const Value at19_58052 = c.fn->held_()[2]; const Value front7_58053 = c.fn->held_()[3];   
return ({ const Value t121669[] = {S44_58051, bare6_58054, at19_58052, front7_58053}; call(G.end_662, undefined, t121669, uint32_t(4)); });
}
// function 23801
Value w8648(const Call& c) { (void)c;   const Value U2_58140 = c.fn->held_()[0];  Value v_58170 = c[0]; 
return Value(({ double t121907 = ({ Value t121905 = element(v_58170, 0.0); (num(t121905) * num(element(U2_58140, 0.0))); }); (t121907 + ({ Value t121906 = element(v_58170, 1.0); (num(t121906) * num(element(U2_58140, 1.0))); })); }));
}
// function 23963
Value w8659(const Call& c) { (void)c;     const Value t121977 = listOf(c[0]); Value x_58191 = element(t121977, 0.0); Value r4_58192 = element(t121977, 1.0); Value rim4_58193 = element(t121977, 2.0); Value style_58194 = element(t121977, 3.0); Value kind3_58195 = element(t121977, 4.0); 
return made(SHAPE(1457), {Value((num(x_58191) / 100.0)), Value((num(r4_58192) / 100.0)), Value((num(r4_58192) / 100.0)), Value((num(rim4_58193) / 100.0)), style_58194, ({ const Value t121978 = kind3_58195; truthy(t121978) ? t121978 : TX(2); })});
}
// dash 25666
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58443 = c[0]; 
(void)({ const Value t122728 = P15_58443; ({ const Value t122729[] = {({ const Value t122730[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t122730, uint32_t(5)); }), TX(70)}; invoke(t122728, NM(116), SITE(78104), t122729, uint32_t(2)); }); });
(void)({ const Value t122731 = P15_58443; ({ const Value t122732[] = {({ const Value t122733[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box4_742, undefined, t122733, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122731, NM(127), SITE(78105), t122732, uint32_t(4)); }); });
(void)({ const Value t122734 = P15_58443; ({ const Value t122735[] = {({ const Value t122736[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t122736, uint32_t(4)); }), TX(70)}; invoke(t122734, NM(116), SITE(78106), t122735, uint32_t(2)); }); });
Value C7_58444 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_58445 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_58446 = ({ const Value t122737[] = {TX(8260)}; call(G.shut_739, undefined, t122737, uint32_t(1)); });
(void)({ const Value t122738 = P15_58443; ({ const Value t122739[] = {d_58446, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t122738, NM(116), SITE(78107), t122739, uint32_t(2)); }); });
(void)({ const Value t122740 = P15_58443; ({ const Value t122741[] = {d_58446, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t122740, NM(127), SITE(78108), t122741, uint32_t(4)); }); });
for (Walk t122742(listed({Value(18.0), Value(48.0)})); t122742.next();) { Value x_58452 = t122742.now();
{
(void)({ const Value t122743 = P15_58443; ({ const Value t122744[] = {({ const Value t122745[] = {x_58452, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box4_742, undefined, t122745, uint32_t(5)); }), TX(70)}; invoke(t122743, NM(116), SITE(78109), t122744, uint32_t(2)); }); });
(void)({ const Value t122746 = P15_58443; ({ const Value t122747[] = {glue({TX(89), add(x_58452, Value(1.0)), TX(8261)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122746, NM(117), SITE(78110), t122747, uint32_t(4)); }); });
}
}
Value F6_58447 = ({ const Value t122748[] = {TX(8262)}; call(G.shut_739, undefined, t122748, uint32_t(1)); });
(void)({ const Value t122749 = P15_58443; ({ const Value t122750[] = {F6_58447, C7_58444}; invoke(t122749, NM(116), SITE(78111), t122750, uint32_t(2)); }); });
(void)({ const Value t122751 = P15_58443; ({ const Value t122752[] = {F6_58447, Value((-46.0)), Value((-28.0)), K2_58445}; invoke(t122751, NM(127), SITE(78112), t122752, uint32_t(4)); }); });
Value G23_58448 = ({ const Value t122753[] = {TX(8263)}; call(G.shut_739, undefined, t122753, uint32_t(1)); });
(void)({ const Value t122754 = P15_58443; ({ const Value t122755[] = {G23_58448, C7_58444}; invoke(t122754, NM(116), SITE(78113), t122755, uint32_t(2)); }); });
(void)({ const Value t122756 = P15_58443; ({ const Value t122757[] = {G23_58448, Value((-46.0)), Value((-27.0)), K2_58445}; invoke(t122756, NM(127), SITE(78114), t122757, uint32_t(4)); }); });
(void)({ const Value t122758 = P15_58443; ({ const Value t122759[] = {({ const Value t122760[] = {TX(8264)}; call(G.run2_740, undefined, t122760, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t122758, NM(117), SITE(78115), t122759, uint32_t(4)); }); });
(void)({ const Value t122761 = P15_58443; ({ const Value t122762[] = {({ const Value t122763[] = {TX(8265)}; call(G.run2_740, undefined, t122763, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122761, NM(117), SITE(78116), t122762, uint32_t(4)); }); });
{ double x_58453 = 66.0;
for (; (x_58453 < 150.0); (void)(x_58453 = (x_58453 + 3.2))) {
(void)({ const Value t122765 = P15_58443; ({ const Value t122766[] = {glue({TX(89), Value(x_58453), TX(8266)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t122765, NM(117), SITE(78117), t122766, uint32_t(4)); }); });
} }
(void)({ const Value t122767 = P15_58443; ({ const Value t122768[] = {({ const Value t122769[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_741, undefined, t122769, uint32_t(3)); }), TX(70)}; invoke(t122767, NM(116), SITE(78118), t122768, uint32_t(2)); }); });
(void)({ const Value t122770 = P15_58443; ({ const Value t122771[] = {({ const Value t122772[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_741, undefined, t122772, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122770, NM(117), SITE(78119), t122771, uint32_t(4)); }); });
for (Walk t122773(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t122773.next();) { Value y_58454 = t122773.now();
(void)({ const Value t122774 = P15_58443; ({ const Value t122775[] = {glue({TX(7428), y_58454, TX(8267)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t122774, NM(117), SITE(78120), t122775, uint32_t(4)); }); });
}
(void)({ const Value t122776 = P15_58443; ({ const Value t122777[] = {({ const Value t122778[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122778, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t122776, NM(127), SITE(78121), t122777, uint32_t(4)); }); });
(void)({ const Value t122779 = P15_58443; ({ const Value t122780[] = {({ const Value t122781[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122781, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t122779, NM(117), SITE(78122), t122780, uint32_t(4)); }); });
(void)({ const Value t122782 = P15_58443; ({ const Value t122783[] = {({ const Value t122784[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box4_742, undefined, t122784, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t122782, NM(116), SITE(78123), t122783, uint32_t(2)); }); });
(void)({ const Value t122785 = P15_58443; ({ const Value t122786[] = {({ const Value t122787[] = {TX(8268)}; call(G.shut_739, undefined, t122787, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t122785, NM(127), SITE(78124), t122786, uint32_t(4)); }); });
(void)({ const Value t122788 = P15_58443; ({ const Value t122789[] = {({ const Value t122790[] = {TX(8269)}; call(G.run2_740, undefined, t122790, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t122788, NM(117), SITE(78125), t122789, uint32_t(4)); }); });
(void)({ const Value t122791 = P15_58443; ({ const Value t122792[] = {({ const Value t122793[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_741, undefined, t122793, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122791, NM(116), SITE(78126), t122792, uint32_t(2)); }); });
(void)({ const Value t122794 = P15_58443; ({ const Value t122795[] = {({ const Value t122796[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_741, undefined, t122796, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t122794, NM(117), SITE(78127), t122795, uint32_t(4)); }); });
Value N8_58449 = ({ const Value t122797[] = {TX(8270)}; call(G.shut_739, undefined, t122797, uint32_t(1)); });
(void)({ const Value t122798 = P15_58443; ({ const Value t122799[] = {N8_58449, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122798, NM(116), SITE(78128), t122799, uint32_t(2)); }); });
(void)({ const Value t122800 = P15_58443; ({ const Value t122801[] = {N8_58449, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t122800, NM(117), SITE(78129), t122801, uint32_t(4)); }); });
(void)({ const Value t122802 = P15_58443; ({ const Value t122803[] = {({ const Value t122804[] = {TX(8271)}; call(G.shut_739, undefined, t122804, uint32_t(1)); }), TX(70)}; invoke(t122802, NM(116), SITE(78130), t122803, uint32_t(2)); }); });
for (Walk t122805(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t122805.next();) { const Value t122806 = listOf(t122805.now()); Value a2_58455 = element(t122806, 0.0); Value b_58456 = element(t122806, 1.0);
{ double y_58457 = (-26.9);
for (; (y_58457 > (-30.4)); (void)(y_58457 = (y_58457 - 1.1))) {
{ Value x_58458 = a2_58455;
for (; less(x_58458, b_58456, 0); (void)(x_58458 = add(x_58458, Value(1.3)))) {
(void)({ const Value t122809 = P15_58443; ({ const Value t122810[] = {({ const Value t122811[] = {({ Value t122812 = x_58458; add(t122812, Value((truthy(Jmod(Jround((y_58457 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_58457), Value(0.5)}; call(G.ov4_741, undefined, t122811, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t122809, NM(117), SITE(78131), t122810, uint32_t(4)); }); });
} }
} }
}
Value L5_58450 = ({ const Value t122813[] = {TX(8272)}; call(G.shut_739, undefined, t122813, uint32_t(1)); });
(void)({ const Value t122814 = P15_58443; ({ const Value t122815[] = {L5_58450, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t122814, NM(116), SITE(78132), t122815, uint32_t(2)); }); });
(void)({ const Value t122816 = P15_58443; ({ const Value t122817[] = {L5_58450, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t122816, NM(117), SITE(78133), t122817, uint32_t(4)); }); });
{ double i_58459 = 0.0;
for (; (i_58459 < 9.0); (i_58459 = (i_58459 + 1.0))) {
{
double a2_58460 = (M_PI * (0.12 + (0.095 * i_58459)));
(void)({ const Value t122819 = P15_58443; ({ const Value t122820[] = {({ const Value t122821[] = {({ const Value t122822[] = {Value((37.7 - (std::cos(a2_58460) * 9.0)))}; call(G.R_733, undefined, t122822, uint32_t(1)); }), ({ const Value t122823[] = {Value(((-33.0) + (std::sin(a2_58460) * 7.6)))}; call(G.R_733, undefined, t122823, uint32_t(1)); }), Value(0.42)}; call(G.ov4_741, undefined, t122821, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t122819, NM(116), SITE(78134), t122820, uint32_t(2)); }); });
}
} }
(void)({ const Value t122824 = P15_58443; ({ const Value t122825[] = {({ const Value t122826[] = {TX(8273)}; call(G.shut_739, undefined, t122826, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t122824, NM(116), SITE(78135), t122825, uint32_t(2)); }); });
(void)({ const Value t122827 = P15_58443; ({ const Value t122828[] = {({ const Value t122829[] = {TX(8273)}; call(G.shut_739, undefined, t122829, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t122827, NM(127), SITE(78136), t122828, uint32_t(4)); }); });
for (Walk t122830(({ const Value t122832 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t122832, NM(71), SITE(78137), nullptr, uint32_t(0)); })); t122830.next();) { const Value t122831 = listOf(t122830.now()); Value i_58461 = element(t122831, 0.0); Value x_58462 = element(t122831, 1.0);
{
(void)({ const Value t122833 = P15_58443; ({ const Value t122834[] = {({ const Value t122835[] = {x_58462, Value((-41.0)), Value(2.1)}; call(G.ov4_741, undefined, t122835, uint32_t(3)); }), TX(70)}; invoke(t122833, NM(116), SITE(78138), t122834, uint32_t(2)); }); });
(void)({ const Value t122836 = P15_58443; ({ const Value t122837[] = {({ const Value t122838[] = {x_58462, Value((-41.0)), Value(1.9)}; call(G.ov4_741, undefined, t122838, uint32_t(3)); }), Value(0.7), TX(152), Value(0.95)}; invoke(t122836, NM(117), SITE(78139), t122837, uint32_t(4)); }); });
if (equal(i_58461, Value(1.0))) {
(void)({ const Value t122839 = P15_58443; ({ const Value t122840[] = {({ const Value t122841[] = {x_58462, Value((-41.0)), Value(1.1)}; call(G.ov4_741, undefined, t122841, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t122839, NM(116), SITE(78140), t122840, uint32_t(2)); }); });
} else {
(void)({ const Value t122842 = P15_58443; ({ const Value t122843[] = {glue({TX(89), Value((num(x_58462) - 0.9)), TX(8274)}), Value(0.4), TX(152), Value(0.8)}; invoke(t122842, NM(117), SITE(78141), t122843, uint32_t(4)); }); });
}
}
}
Value B14_58451 = ({ const Value t122844[] = {TX(8275)}; call(G.shut_739, undefined, t122844, uint32_t(1)); });
(void)({ const Value t122845 = P15_58443; ({ const Value t122846[] = {B14_58451, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122845, NM(116), SITE(78142), t122846, uint32_t(2)); }); });
(void)({ const Value t122847 = P15_58443; ({ const Value t122848[] = {B14_58451, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t122847, NM(117), SITE(78143), t122848, uint32_t(4)); }); });
for (Walk t122849(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t122849.next();) { const Value t122850 = listOf(t122849.now()); Value x_58463 = element(t122850, 0.0); Value y_58464 = element(t122850, 1.0); Value r4_58465 = element(t122850, 2.0);
{
(void)({ const Value t122851 = P15_58443; ({ const Value t122852[] = {({ const Value t122853[] = {x_58463, y_58464, r4_58465}; call(G.ov4_741, undefined, t122853, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122851, NM(116), SITE(78144), t122852, uint32_t(2)); }); });
(void)({ const Value t122854 = P15_58443; ({ const Value t122855[] = {({ const Value t122856[] = {x_58463, y_58464, r4_58465}; call(G.ov4_741, undefined, t122856, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t122854, NM(117), SITE(78145), t122855, uint32_t(4)); }); });
(void)({ const Value t122857 = P15_58443; ({ const Value t122858[] = {glue({TX(89), x_58463, TX(1), Value((num(y_58464) - (num(r4_58465) * 0.7))), TX(2727), Value((num(r4_58465) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t122857, NM(117), SITE(78146), t122858, uint32_t(4)); }); });
}
}
(void)({ const Value t122859 = P15_58443; ({ const Value t122860[] = {({ const Value t122861[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box4_742, undefined, t122861, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t122859, NM(116), SITE(78147), t122860, uint32_t(2)); }); });
(void)({ const Value t122862 = P15_58443; ({ const Value t122863[] = {({ const Value t122864[] = {TX(8276)}; call(G.shut_739, undefined, t122864, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122862, NM(127), SITE(78148), t122863, uint32_t(4)); }); });
(void)({ const Value t122865 = P15_58443; ({ const Value t122866[] = {({ const Value t122867[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t122867, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122865, NM(116), SITE(78149), t122866, uint32_t(2)); }); });
(void)({ const Value t122868 = P15_58443; ({ const Value t122869[] = {({ const Value t122870[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box4_742, undefined, t122870, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122868, NM(116), SITE(78150), t122869, uint32_t(2)); }); });
(void)({ const Value t122871 = P15_58443; ({ const Value t122872[] = {({ const Value t122873[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box4_742, undefined, t122873, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_754}; invoke(t122871, NM(131), SITE(78151), t122872, uint32_t(4)); }); });
(void)({ const Value t122874 = P15_58443; ({ const Value t122875[] = {({ const Value t122876[] = {TX(8277)}; call(G.shut_739, undefined, t122876, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_754}; invoke(t122874, NM(131), SITE(78152), t122875, uint32_t(4)); }); });
return undefined;
}
// hex 27348
Value w8802(const Call& c) { (void)c;     Value s2_58740 = c[0]; 
return ({ const Value t126147 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126148[] = {Value(function(w8803, "", 1, {s2_58740}, 2))}; invoke(t126147, NM(16), SITE(79239), t126148, uint32_t(1)); }); });
}
// front 27783
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58885 = c[0]; 
(void)({ const Value t126505[] = {P15_58885, glue({TX(8918)})}; call(G.draw_786, undefined, t126505, uint32_t(2)); });
{ double y_58886 = 72.0;
for (; (y_58886 < 90.0); (void)(y_58886 = (y_58886 + 2.0))) {
(void)({ const Value t126507 = P15_58885; ({ const Value t126508[] = {glue({TX(8919), Value(y_58886), TX(7341), ({ const Value t126509[] = {Value((12.6 + ((y_58886 - 72.0) * 0.15)))}; call(G.R2_778, undefined, t126509, uint32_t(1)); })}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t126507, NM(128), SITE(79408), t126508, uint32_t(4)); }); });
} }
(void)({ const Value t126510[] = {P15_58885, glue({TX(8920)})}; call(G.draw_786, undefined, t126510, uint32_t(2)); });
(void)({ const Value t126511[] = {P15_58885, Value(35.5), Value(8.4), Value(3.0)}; call(G.tyre2_788, undefined, t126511, uint32_t(4)); });
(void)({ const Value t126512[] = {P15_58885, Value(5.8), Value(35.5), Value(11.5)}; call(G.disc_791, undefined, t126512, uint32_t(4)); });
(void)({ const Value t126513[] = {P15_58885, glue({TX(8921)})}; call(G.draw_786, undefined, t126513, uint32_t(2)); });
{ double y_58887 = 59.0;
for (; (y_58887 < 90.0); (void)(y_58887 = (y_58887 + 2.3))) {
(void)({ const Value t126515 = P15_58885; ({ const Value t126516[] = {glue({TX(8922), ({ const Value t126517[] = {Value(y_58887)}; call(G.R2_778, undefined, t126517, uint32_t(1)); }), TX(8923)}), Value(0.6), TX(70), Value(0.5)}; invoke(t126515, NM(128), SITE(79409), t126516, uint32_t(4)); }); });
} }
(void)({ const Value t126518[] = {P15_58885, glue({TX(8924)})}; call(G.draw_786, undefined, t126518, uint32_t(2)); });
for (Walk t126519(listed({Value((-4.8)), Value((-2.4)), Value(0.0), Value(2.4), Value(4.8)})); t126519.next();) { Value x_58888 = t126519.now();
(void)({ const Value t126520 = P15_58885; ({ const Value t126521[] = {glue({TX(89), x_58888, TX(8925)}), Value(0.25), TX(119), Value(0.4)}; invoke(t126520, NM(117), SITE(79410), t126521, uint32_t(4)); }); });
}
(void)({ const Value t126522 = P15_58885; ({ const Value t126523[] = {({ const Value t126524[] = {TX(8926)}; call(G.half_737, undefined, t126524, uint32_t(1)); }), Value(105.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126522, NM(127), SITE(79411), t126523, uint32_t(4)); }); });
return undefined;
}
// draw 28039
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58903 = c[0]; 
(void)({ const Value t126662 = P15_58903; ({ const Value t126663[] = {TX(8954), Value(1.5), TX(70), Value(1.0)}; invoke(t126662, NM(128), SITE(79452), t126663, uint32_t(4)); }); });
(void)({ const Value t126664 = P15_58903; ({ const Value t126665[] = {({ const Value t126666[] = {Value(53.0), Value(21.0), Value(7.6)}; call(G.ov4_741, undefined, t126666, uint32_t(3)); }), TX(70)}; invoke(t126664, NM(129), SITE(79453), t126665, uint32_t(2)); }); });
(void)({ const Value t126667 = P15_58903; ({ const Value t126668[] = {({ const Value t126669[] = {Value(53.0), Value(21.0), Value(6.5)}; call(G.ov4_741, undefined, t126669, uint32_t(3)); }), Value(14.0), Value(28.0), Value(1.0)}; invoke(t126667, NM(148), SITE(79454), t126668, uint32_t(4)); }); });
(void)({ const Value t126670[] = {P15_58903, ({ const Value t126671[] = {TX(8955)}; call(G.run2_740, undefined, t126671, uint32_t(1)); }), Value(2.7), listed({Value(176.0), Value(181.0), Value(184.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126670, uint32_t(5)); });
(void)({ const Value t126672[] = {P15_58903, ({ const Value t126673[] = {TX(8956)}; call(G.run2_740, undefined, t126673, uint32_t(1)); }), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126672, uint32_t(5)); });
(void)({ const Value t126674 = P15_58903; ({ const Value t126675[] = {({ const Value t126676[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126676, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126674, NM(116), SITE(79455), t126675, uint32_t(2)); }); });
(void)({ const Value t126677 = P15_58903; ({ const Value t126678[] = {({ const Value t126679[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126679, uint32_t(5)); }), Value((-4.6)), Value(2.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t126677, NM(127), SITE(79456), t126678, uint32_t(4)); }); });
for (Walk t126680(listed({listed({Value(4.8), Value(0.7)}), listed({Value(4.8), Value((-2.7))})})); t126680.next();) { const Value t126681 = listOf(t126680.now()); Value x_58904 = element(t126681, 0.0); Value y_58905 = element(t126681, 1.0);
{
(void)({ const Value t126682 = P15_58903; ({ const Value t126683[] = {({ const Value t126684[] = {x_58904, y_58905, Value(1.05)}; call(G.ov4_741, undefined, t126684, uint32_t(3)); }), TX(128)}; invoke(t126682, NM(129), SITE(79457), t126683, uint32_t(2)); }); });
(void)({ const Value t126685 = P15_58903; ({ const Value t126686[] = {({ const Value t126687[] = {x_58904, y_58905, Value(0.5)}; call(G.ov4_741, undefined, t126687, uint32_t(3)); }), TX(70)}; invoke(t126685, NM(129), SITE(79458), t126686, uint32_t(2)); }); });
}
}
(void)({ const Value t126688 = P15_58903; ({ const Value t126689[] = {({ const Value t126690[] = {Value(23.4), Value(6.4), Value(7.6), Value(6.2), Value(1.0)}; call(G.box4_742, undefined, t126690, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126688, NM(129), SITE(79459), t126689, uint32_t(2)); }); });
(void)({ const Value t126691 = P15_58903; ({ const Value t126692[] = {TX(8957), Value(0.35), TX(70), Value(0.7)}; invoke(t126691, NM(128), SITE(79460), t126692, uint32_t(4)); }); });
(void)({ const Value t126693 = P15_58903; ({ const Value t126694[] = {({ const Value t126695[] = {Value(31.0), Value((-1.4)), Value(7.2), Value(9.2), Value(1.6)}; call(G.box4_742, undefined, t126695, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126693, NM(129), SITE(79461), t126694, uint32_t(2)); }); });
(void)({ const Value t126696 = P15_58903; ({ const Value t126697[] = {({ const Value t126698[] = {Value(32.2), Value(4.8), Value(3.4), Value(1.9), Value(0.5)}; call(G.box4_742, undefined, t126698, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t126696, NM(129), SITE(79462), t126697, uint32_t(3)); }); });
(void)({ const Value t126699 = P15_58903; ({ const Value t126700[] = {({ const Value t126701[] = {Value(32.6), Value(0.4), Value(2.8), Value(1.5), Value(0.5)}; call(G.box4_742, undefined, t126701, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126699, NM(129), SITE(79463), t126700, uint32_t(2)); }); });
(void)({ const Value t126702[] = {P15_58903, TX(8958), Value(5.2), TX(70), Value(0.12)}; call(G.tube4_756, undefined, t126702, uint32_t(5)); });
(void)({ const Value t126703 = P15_58903; ({ const Value t126704[] = {TX(8959), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t126703, NM(128), SITE(79464), t126704, uint32_t(4)); }); });
return undefined;
}
// slats2 28293
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59010 = c[0]; Value x_59011 = c[1]; Value y_59012 = c[2]; Value w_59013 = c[3]; Value h4_59014 = c[4]; Value t126979 = c[5]; if (t126979.undef()) t126979 = Value(4.0); Value n3_59015 = t126979; Value t126980 = c[6]; if (t126980.undef()) t126980 = TX(119); Value rim4_59016 = t126980; 
Value b_59017 = ({ const Value t126981[] = {x_59011, y_59012, w_59013, h4_59014, Value(1.0)}; call(G.box5_806, undefined, t126981, uint32_t(5)); });
(void)({ const Value t126982 = P15_59010; ({ const Value t126983[] = {b_59017, TX(70)}; invoke(t126982, NM(116), SITE(79553), t126983, uint32_t(2)); }); });
{ double i_59018 = 1.0;
for (; less(Value(i_59018), n3_59015, 2); (i_59018 = (i_59018 + 1.0))) {
(void)({ const Value t126985 = P15_59010; ({ const Value t126986[] = {glue({TX(89), Value(((num(x_59011) - (num(w_59013) / 2.0)) + 1.0)), TX(1), Value(({ double t126988 = (num(y_59012) - (num(h4_59014) / 2.0)); (t126988 + ({ double t126987 = (i_59018 * num(h4_59014)); (t126987 / num(add(n3_59015, Value(1.0)))); })); })), TX(2726), Value((num(w_59013) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t126985, NM(117), SITE(79554), t126986, uint32_t(4)); }); });
} }
(void)({ const Value t126989 = P15_59010; ({ const Value t126990[] = {glue({TX(89), x_59011, TX(1), Value(((num(y_59012) - (num(h4_59014) / 2.0)) + 1.0)), TX(2727), Value((num(h4_59014) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126989, NM(117), SITE(79555), t126990, uint32_t(4)); }); });
(void)({ const Value t126991 = P15_59010; ({ const Value t126992[] = {b_59017, Value(0.6), rim4_59016, Value(0.9)}; invoke(t126991, NM(117), SITE(79556), t126992, uint32_t(4)); }); });
return undefined;
}
// draw 29733
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59325 = c[0]; 
Value o_59326 = TX(9535);
for (Walk t129387(listed({TX(9536), TX(9537), TX(9538)})); t129387.next();) { Value s2_59327 = t129387.now();
{
(void)({ const Value t129388 = P15_59325; ({ const Value t129389[] = {s2_59327, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t129388, NM(116), SITE(80531), t129389, uint32_t(2)); }); });
(void)({ const Value t129390 = P15_59325; ({ const Value t129391[] = {s2_59327, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t129390, NM(117), SITE(80532), t129391, uint32_t(4)); }); });
}
}
(void)({ const Value t129392 = P15_59325; ({ const Value t129393[] = {o_59326, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t129392, NM(117), SITE(80533), t129393, uint32_t(4)); }); });
(void)({ const Value t129394 = P15_59325; ({ const Value t129395[] = {o_59326, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t129394, NM(117), SITE(80534), t129395, uint32_t(4)); }); });
(void)({ const Value t129396 = P15_59325; ({ const Value t129397[] = {({ const Value t129398[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129398, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t129396, NM(116), SITE(80535), t129397, uint32_t(2)); }); });
(void)({ const Value t129399 = P15_59325; ({ const Value t129400[] = {({ const Value t129401[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129401, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t129399, NM(117), SITE(80536), t129400, uint32_t(4)); }); });
(void)({ const Value t129402 = P15_59325; ({ const Value t129403[] = {({ const Value t129404[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129404, uint32_t(3)); }), TX(70)}; invoke(t129402, NM(116), SITE(80537), t129403, uint32_t(2)); }); });
(void)({ const Value t129405 = P15_59325; ({ const Value t129406[] = {({ const Value t129407[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129407, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129405, NM(117), SITE(80538), t129406, uint32_t(4)); }); });
for (Walk t129408(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129408.next();) { const Value t129409 = listOf(t129408.now()); Value x_59328 = element(t129409, 0.0); Value y_59329 = element(t129409, 1.0);
(void)({ const Value t129410 = P15_59325; ({ const Value t129411[] = {({ const Value t129412[] = {x_59328, y_59329, Value(0.6)}; call(G.ell_805, undefined, t129412, uint32_t(3)); }), TX(152)}; invoke(t129410, NM(116), SITE(80539), t129411, uint32_t(2)); }); });
}
return undefined;
}
// one2 29790
Value w8934(const Call& c) { (void)c;     Value P15_59392 = c[0]; Value kind3_59393 = c[1]; Value d_59394 = c[2]; Value col_59395 = c[3]; Value t129485 = c[4]; if (t129485.undef()) t129485 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_59396 = t129485; 
Value v_59397 = (equal(get(get(P15_59392, NM(171), SITE(80571)), NM(66), SITE(80572)), TX(8183)) ? Value(1.0) : ({ const Value t129489 = ({ Value t129487; t129487 = ({ const Value t129488 = get(get(P15_59392, NM(171), SITE(80569)), NM(66), SITE(80570)); if (t129488.none()) goto L129486; element(t129488, kind3_59393); }); L129486: t129487; }); truthy(t129489) ? t129489 : Value(0.0); }));
(void)({ const Value t129490 = P15_59392; ({ const Value t129491[] = {d_59394, col_59395}; invoke(t129490, NM(116), SITE(80573), t129491, uint32_t(2)); }); });
(void)({ const Value t129492 = P15_59392; ({ const Value t129493[] = {d_59394, Value(0.35), TX(70), Value(0.55)}; invoke(t129492, NM(117), SITE(80574), t129493, uint32_t(4)); }); });
if (less(v_59397, Value(0.01), 1)) {
{
(void)({ const Value t129494 = P15_59392; ({ const Value t129495[] = {d_59394, glow4_59396, v_59397}; invoke(t129494, NM(116), SITE(80575), t129495, uint32_t(3)); }); });
(void)({ const Value t129496 = P15_59392; ({ const Value t129497[] = {d_59394, TX(92), Value((0.3 * num(v_59397)))}; invoke(t129496, NM(116), SITE(80576), t129497, uint32_t(3)); }); });
}
}
return undefined;
}
// rim2 29826
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59419 = c[0]; Value r4_59420 = c[1]; Value t_59421 = c[2]; Value t129554 = c[3]; if (t129554.undef()) t129554 = TX(9539); Value col_59422 = t129554; Value t129555 = c[4]; if (t129555.undef()) t129555 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59423 = t129555; 
Value e_59424 = ({ const Value t129556[] = {Value(0.0), Value(0.0), r4_59420}; call(G.el_838, undefined, t129556, uint32_t(3)); });
(void)({ const Value t129557 = P15_59419; ({ const Value t129558[] = {e_59424, t_59421, col_59422, Value(1.0)}; invoke(t129557, NM(117), SITE(80594), t129558, uint32_t(4)); }); });
(void)({ const Value t129559 = P15_59419; ({ const Value t129560[] = {({ const Value t129561[] = {Value(0.0), Value(0.0), Value((num(r4_59420) - (num(t_59421) * 0.32)))}; call(G.el_838, undefined, t129561, uint32_t(3)); }), Value((num(t_59421) * 0.3)), TX(70), Value(0.5)}; invoke(t129559, NM(117), SITE(80595), t129560, uint32_t(4)); }); });
(void)({ const Value t129562 = P15_59419; ({ const Value t129563[] = {glue({TX(89), Value(((-num(r4_59420)) * 0.82)), TX(1), Value(({ double t129564 = (num(r4_59420) * 0.57); (t129564 + (num(t_59421) * 0.2)); })), TX(6902), add(r4_59420, Value((num(t_59421) * 0.2))), TX(1), add(r4_59420, Value((num(t_59421) * 0.2))), TX(8180), Value((num(r4_59420) * 0.82)), TX(1), Value(({ double t129565 = (num(r4_59420) * 0.57); (t129565 + (num(t_59421) * 0.2)); }))}), Value((num(t_59421) * 0.22)), lit8_59423, Value(0.55)}; invoke(t129562, NM(117), SITE(80596), t129563, uint32_t(4)); }); });
return undefined;
}
// bonnet 31272
Value w8991(const Call& c) { (void)c;     Value P15_59735 = c[0]; 
(void)({ const Value t132070 = P15_59735; ({ const Value t132071[] = {TX(10039), TX(70)}; invoke(t132070, NM(116), SITE(81561), t132071, uint32_t(2)); }); });
Value d_59736 = TX(10040);
(void)({ const Value t132072 = P15_59735; ({ const Value t132073[] = {d_59736, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132072, NM(127), SITE(81562), t132073, uint32_t(4)); }); });
(void)({ const Value t132074 = P15_59735; ({ const Value t132075[] = {d_59736, Value(0.35), TX(123), Value(0.5)}; invoke(t132074, NM(117), SITE(81563), t132075, uint32_t(4)); }); });
(void)({ const Value t132076 = P15_59735; ({ const Value t132077[] = {TX(10041), TX(70)}; invoke(t132076, NM(116), SITE(81564), t132077, uint32_t(2)); }); });
return undefined;
}
// front 31881
Value w9024(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59923 = c[0]; 
Value D11_59924 = ({ const Value t133017[] = {G.F37_874}; call(G.sym_803, undefined, t133017, uint32_t(1)); });
(void)({ const Value t133018 = P15_59923; ({ const Value t133019[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t133018, NM(150), SITE(81941), t133019, uint32_t(3)); }); });
(void)({ const Value t133020[] = {P15_59923, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133020, uint32_t(4)); });
(void)({ const Value t133021 = P15_59923; ({ const Value t133022[] = {D11_59924}; invoke(t133021, NM(116), SITE(81942), t133022, uint32_t(1)); }); });
(void)({ const Value t133023[] = {P15_59923, D11_59924, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t133023, uint32_t(5)); });
Value W9_59925 = TX(10236);
(void)({ const Value t133024[] = {P15_59923, W9_59925, TX(10237), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t133024, uint32_t(5)); });
(void)({ const Value t133025 = P15_59923; ({ const Value t133026[] = {W9_59925, Value(0.5), TX(119), Value(0.9)}; invoke(t133025, NM(117), SITE(81943), t133026, uint32_t(4)); }); });
Value N8_59926 = TX(10238);
(void)({ const Value t133027 = P15_59923; ({ const Value t133028[] = {N8_59926, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133027, NM(127), SITE(81944), t133028, uint32_t(4)); }); });
(void)({ const Value t133029 = P15_59923; ({ const Value t133030[] = {TX(10239), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t133029, NM(127), SITE(81945), t133030, uint32_t(4)); }); });
(void)({ const Value t133031 = P15_59923; ({ const Value t133032[] = {TX(10240), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133031, NM(135), SITE(81946), t133032, uint32_t(4)); }); });
(void)({ const Value t133033 = P15_59923; ({ const Value t133034[] = {TX(10241), Value(0.3), TX(113), Value(0.7)}; invoke(t133033, NM(128), SITE(81947), t133034, uint32_t(4)); }); });
(void)({ const Value t133035 = P15_59923; ({ const Value t133036[] = {TX(10242), Value(0.5), TX(123), Value(0.85)}; invoke(t133035, NM(117), SITE(81948), t133036, uint32_t(4)); }); });
(void)({ const Value t133037 = P15_59923; ({ const Value t133038[] = {TX(10243), Value(0.5), TX(123), Value(0.8)}; invoke(t133037, NM(128), SITE(81949), t133038, uint32_t(4)); }); });
Value G23_59927 = TX(10244);
(void)({ const Value t133039 = P15_59923; ({ const Value t133040[] = {G23_59927, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t133039, NM(116), SITE(81950), t133040, uint32_t(2)); }); });
(void)({ const Value t133041 = P15_59923; ({ const Value t133042[] = {G23_59927, Value(0.5), TX(123), Value(0.8)}; invoke(t133041, NM(117), SITE(81951), t133042, uint32_t(4)); }); });
{ double x_59932 = (-13.0);
for (; (x_59932 < 14.0); (void)(x_59932 = (x_59932 + 1.6))) {
(void)({ const Value t133044 = P15_59923; ({ const Value t133045[] = {glue({TX(89), Value(x_59932), TX(10245), Value((x_59932 * 0.97)), TX(10246)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t133044, NM(117), SITE(81952), t133045, uint32_t(4)); }); });
} }
Value K2_59928 = TX(10247);
(void)({ const Value t133046 = P15_59923; ({ const Value t133047[] = {K2_59928, TX(70)}; invoke(t133046, NM(116), SITE(81953), t133047, uint32_t(2)); }); });
{ double x_59933 = (-45.0);
for (; (x_59933 < 46.0); (void)(x_59933 = (x_59933 + 1.7))) {
(void)({ const Value t133049 = P15_59923; ({ const Value t133050[] = {glue({TX(89), Value(x_59933), TX(10248)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t133049, NM(117), SITE(81954), t133050, uint32_t(4)); }); });
} }
(void)({ const Value t133051 = P15_59923; ({ const Value t133052[] = {TX(10249), Value(0.9), TX(70)}; invoke(t133051, NM(117), SITE(81955), t133052, uint32_t(3)); }); });
(void)({ const Value t133053 = P15_59923; ({ const Value t133054[] = {TX(10250), Value(0.9), TX(70)}; invoke(t133053, NM(117), SITE(81956), t133054, uint32_t(3)); }); });
(void)({ const Value t133055 = P15_59923; ({ const Value t133056[] = {({ const Value t133057[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t133057, uint32_t(3)); }), TX(70)}; invoke(t133055, NM(116), SITE(81957), t133056, uint32_t(2)); }); });
(void)({ const Value t133058 = P15_59923; ({ const Value t133059[] = {({ const Value t133060[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133060, uint32_t(3)); }), TX(70)}; invoke(t133058, NM(116), SITE(81958), t133059, uint32_t(2)); }); });
(void)({ const Value t133061 = P15_59923; ({ const Value t133062[] = {TX(10251), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t133061, NM(127), SITE(81959), t133062, uint32_t(4)); }); });
Value Z7_59929 = ({ const Value t133063[] = {TX(10252)}; call(G.sym_803, undefined, t133063, uint32_t(1)); });
(void)({ const Value t133064 = P15_59923; ({ const Value t133065[] = {Z7_59929, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133064, NM(116), SITE(81960), t133065, uint32_t(2)); }); });
(void)({ const Value t133066 = P15_59923; ({ const Value t133067[] = {Z7_59929, Value(0.4), TX(123), Value(0.7)}; invoke(t133066, NM(117), SITE(81961), t133067, uint32_t(4)); }); });
{ double y_59934 = 51.6;
for (; (y_59934 < 65.0); (void)(y_59934 = (y_59934 + 1.85))) {
(void)({ const Value t133069 = P15_59923; ({ const Value t133070[] = {glue({TX(10253), Value(y_59934), TX(10254), Value(y_59934)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t133069, NM(117), SITE(81962), t133070, uint32_t(4)); }); });
} }
for (Walk t133071(listed({Value(16.6), Value(27.4)})); t133071.next();) { Value x_59935 = t133071.now();
(void)({ const Value t133072 = P15_59923; ({ const Value t133073[] = {glue({TX(89), x_59935, TX(10255), x_59935, TX(10256)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133072, NM(128), SITE(81963), t133073, uint32_t(4)); }); });
}
for (Walk t133074(listed({Value(45.0), Value(60.8)})); t133074.next();) { Value x_59936 = t133074.now();
{
(void)({ const Value t133075 = P15_59923; ({ const Value t133076[] = {({ const Value t133077[] = {x_59936, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t133077, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t133075, NM(129), SITE(81964), t133076, uint32_t(2)); }); });
(void)({ const Value t133078 = P15_59923; ({ const Value t133079[] = {({ const Value t133080[] = {x_59936, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133080, uint32_t(3)); }), TX(116)}; invoke(t133078, NM(129), SITE(81965), t133079, uint32_t(2)); }); });
(void)({ const Value t133081 = P15_59923; ({ const Value t133082[] = {({ const Value t133083[] = {x_59936, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133083, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133081, NM(128), SITE(81966), t133082, uint32_t(4)); }); });
(void)({ const Value t133084 = P15_59923; ({ const Value t133085[] = {TX(117), ({ const Value t133086[] = {x_59936, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133086, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t133084, NM(133), SITE(81967), t133085, uint32_t(3)); }); });
(void)({ const Value t133087 = P15_59923; ({ const Value t133088[] = {({ const Value t133089[] = {x_59936, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133089, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t133087, NM(135), SITE(81968), t133088, uint32_t(4)); }); });
{ double k_59937 = (-4.5);
for (; (k_59937 < 5.0); (void)(k_59937 = (k_59937 + 1.5))) {
(void)({ const Value t133091 = P15_59923; ({ const Value t133092[] = {glue({TX(89), add(x_59936, Value(k_59937)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t133093 = k_59937; (t133093 * k_59937); }))))), TX(69), add(x_59936, Value(k_59937)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t133094 = k_59937; (t133094 * k_59937); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t133091, NM(128), SITE(81969), t133092, uint32_t(4)); }); });
} }
(void)({ const Value t133095 = P15_59923; ({ const Value t133096[] = {glue({TX(89), Value((num(x_59936) - 5.8)), TX(10257), add(x_59936, Value(5.8)), TX(10258)}), Value(0.2), TX(129), Value(0.5)}; invoke(t133095, NM(128), SITE(81970), t133096, uint32_t(4)); }); });
}
}

(void)({ const Value t133097 = P15_59923; ({ const Value t133098[] = {f9025(1.06), TX(116)}; invoke(t133097, NM(116), SITE(81971), t133098, uint32_t(2)); }); });
(void)({ const Value t133099 = P15_59923; ({ const Value t133100[] = {f9025(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t133099, NM(117), SITE(81972), t133100, uint32_t(4)); }); });
(void)({ const Value t133101 = P15_59923; ({ const Value t133102[] = {f9025(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133101, NM(116), SITE(81973), t133102, uint32_t(2)); }); });
{ double y_59939 = 53.6;
for (; (y_59939 < 64.0); (void)(y_59939 = (y_59939 + 1.85))) {
(void)({ const Value t133104 = P15_59923; ({ const Value t133105[] = {glue({TX(89), Value(((-(y_59939 - 50.0)) * 0.62)), TX(1), Value(y_59939), TX(69), Value(((y_59939 - 50.0) * 0.62)), TX(1), Value(y_59939)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t133104, NM(117), SITE(81974), t133105, uint32_t(4)); }); });
} }
(void)({ const Value t133106 = P15_59923; ({ const Value t133107[] = {({ const Value t133108[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t133108, uint32_t(3)); }), TX(152)}; invoke(t133106, NM(116), SITE(81975), t133107, uint32_t(2)); }); });
(void)({ const Value t133109 = P15_59923; ({ const Value t133110[] = {({ const Value t133111[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t133111, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t133109, NM(116), SITE(81976), t133110, uint32_t(2)); }); });
(void)({ const Value t133112 = P15_59923; ({ const Value t133113[] = {TX(10259), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t133112, NM(117), SITE(81977), t133113, uint32_t(4)); }); });
Value U2_59931 = ({ const Value t133114[] = {TX(10260)}; call(G.sym_803, undefined, t133114, uint32_t(1)); });
(void)({ const Value t133115 = P15_59923; ({ const Value t133116[] = {U2_59931, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t133115, NM(116), SITE(81978), t133116, uint32_t(2)); }); });
(void)({ const Value t133117 = P15_59923; ({ const Value t133118[] = {U2_59931, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t133117, NM(127), SITE(81979), t133118, uint32_t(4)); }); });
(void)({ const Value t133119 = P15_59923; ({ const Value t133120[] = {TX(10261), Value(0.6), TX(70), Value(0.9)}; invoke(t133119, NM(117), SITE(81980), t133120, uint32_t(4)); }); });
(void)({ const Value t133121 = P15_59923; ({ const Value t133122[] = {TX(10262), Value(0.35), TX(152), Value(0.5)}; invoke(t133121, NM(117), SITE(81981), t133122, uint32_t(4)); }); });
(void)({ const Value t133123 = P15_59923; ({ const Value t133124[] = {TX(10263), Value(0.9), TX(70), Value(0.95)}; invoke(t133123, NM(117), SITE(81982), t133124, uint32_t(4)); }); });
(void)({ const Value t133125 = P15_59923; ({ const Value t133126[] = {TX(10264), Value(0.4), TX(129), Value(0.8)}; invoke(t133125, NM(117), SITE(81983), t133126, uint32_t(4)); }); });
(void)({ const Value t133127 = P15_59923; ({ const Value t133128[] = {({ const Value t133129[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t133129, uint32_t(5)); }), TX(70)}; invoke(t133127, NM(129), SITE(81984), t133128, uint32_t(2)); }); });
(void)({ const Value t133130 = P15_59923; ({ const Value t133131[] = {TX(143), ({ const Value t133132[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t133132, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t133130, NM(133), SITE(81985), t133131, uint32_t(3)); }); });
{ double x_59940 = 54.6;
for (; (x_59940 < 69.0); (void)(x_59940 = (x_59940 + 1.4))) {
(void)({ const Value t133134 = P15_59923; ({ const Value t133135[] = {glue({TX(89), Value(x_59940), TX(10265), Value(x_59940), TX(10266)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t133134, NM(128), SITE(81986), t133135, uint32_t(4)); }); });
} }
(void)({ const Value t133136 = P15_59923; ({ const Value t133137[] = {TX(10267), TX(70)}; invoke(t133136, NM(129), SITE(81987), t133137, uint32_t(2)); }); });
{ double y_59941 = 26.6;
for (; (y_59941 < 35.0); (void)(y_59941 = (y_59941 + 1.3))) {
(void)({ const Value t133139 = P15_59923; ({ const Value t133140[] = {glue({TX(10268), Value(y_59941), TX(10269), Value(y_59941)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t133139, NM(128), SITE(81988), t133140, uint32_t(4)); }); });
} }
{ double x_59942 = 5.0;
for (; (x_59942 < 36.0); (void)(x_59942 = (x_59942 + 3.8))) {
(void)({ const Value t133142 = P15_59923; ({ const Value t133143[] = {glue({TX(89), Value(x_59942), TX(10270), Value(x_59942), TX(9811)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t133142, NM(128), SITE(81989), t133143, uint32_t(4)); }); });
} }
(void)({ const Value t133144 = P15_59923; ({ const Value t133145[] = {TX(10271), Value(0.4), TX(129), Value(0.5)}; invoke(t133144, NM(117), SITE(81990), t133145, uint32_t(4)); }); });
(void)({ const Value t133146 = P15_59923; ({ const Value t133147[] = {TX(10272), Value(0.4), TX(129), Value(0.6)}; invoke(t133146, NM(128), SITE(81991), t133147, uint32_t(4)); }); });
(void)({ const Value t133148 = P15_59923; ({ const Value t133149[] = {U2_59931, Value(0.35), TX(123), Value(0.8)}; invoke(t133148, NM(117), SITE(81992), t133149, uint32_t(4)); }); });
(void)({ const Value t133150 = P15_59923; ({ const Value t133151[] = {({ const Value t133152[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t133152, uint32_t(5)); }), TX(70)}; invoke(t133150, NM(116), SITE(81993), t133151, uint32_t(2)); }); });
(void)({ const Value t133153 = P15_59923; ({ const Value t133154[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t133153, NM(136), SITE(81994), t133154, uint32_t(4)); }); });
(void)({ const Value t133155 = P15_59923; ({ const Value t133156[] = {({ const Value t133157[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t133157, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t133155, NM(129), SITE(81995), t133156, uint32_t(2)); }); });
return undefined;
}
// draw 35257
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60909 = c[0]; Value L5_60910 = c[1]; Value X_60911 = c[2]; 
Value q2_60912 = ({ const Value t139268[] = {Value((num(L5_60910) * 0.5))}; call(X_60911, undefined, t139268, uint32_t(1)); });
(void)({ const Value t139269[] = {P15_60909, Value((num(q2_60912) * 0.52)), Value((num(q2_60912) * 0.44)), Value(4.0), Value((num(L5_60910) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1488), {Value((num(L5_60910) * 0.3)), Value((num(L5_60910) * 0.5))})}; call(G.swell_923, undefined, t139269, uint32_t(8)); });
(void)({ const Value t139270[] = {P15_60909, Value((num(q2_60912) * 0.72)), Value((num(L5_60910) * 0.3)), Value((num(L5_60910) * 0.62)), Value((num(q2_60912) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t139270, uint32_t(6)); });
(void)({ const Value t139271[] = {P15_60909, listed({listed({Value((-31.0)), Value((num(L5_60910) * 0.42))}), listed({Value(31.0), Value((num(L5_60910) * 0.42))}), listed({Value(35.0), Value((num(L5_60910) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60910) * 0.6))})}), made(SHAPE(1490), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t139271, uint32_t(3)); });
(void)({ const Value t139272 = P15_60909; ({ const Value t139273[] = {glue({TX(89), ({ const Value t139274[] = {Value((-num(q2_60912)))}; call(G.N3_922, undefined, t139274, uint32_t(1)); }), TX(1), ({ const Value t139275[] = {Value((num(L5_60910) * 0.8))}; call(G.N3_922, undefined, t139275, uint32_t(1)); }), TX(69), ({ const Value t139276[] = {q2_60912}; call(G.N3_922, undefined, t139276, uint32_t(1)); }), TX(1), ({ const Value t139277[] = {Value((num(L5_60910) * 0.8))}; call(G.N3_922, undefined, t139277, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139272, NM(117), SITE(84177), t139273, uint32_t(4)); }); });
(void)({ const Value t139278 = P15_60909; ({ const Value t139279[] = {glue({TX(89), ({ const Value t139280[] = {Value((num(q2_60912) * 0.46))}; call(G.N3_922, undefined, t139280, uint32_t(1)); }), TX(6916), ({ const Value t139281[] = {Value((num(q2_60912) * 0.46))}; call(G.N3_922, undefined, t139281, uint32_t(1)); }), TX(1), ({ const Value t139282[] = {Value((num(L5_60910) * 0.8))}; call(G.N3_922, undefined, t139282, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139278, NM(128), SITE(84178), t139279, uint32_t(4)); }); });
for (Walk t139283(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t139283.next();) { const Value t139284 = listOf(t139283.now()); Value x_60913 = element(t139284, 0.0); Value y_60914 = element(t139284, 1.0);
(void)({ const Value t139285 = P15_60909; ({ const Value t139286[] = {({ const Value t139287[] = {Value(((num(q2_60912) * num(x_60913)) - 1.5)), Value(((num(L5_60910) * num(y_60914)) - 1.5)), Value(((num(q2_60912) * num(x_60913)) + 1.5)), Value(((num(L5_60910) * num(y_60914)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t139287, uint32_t(5)); }), TX(116)}; invoke(t139285, NM(129), SITE(84179), t139286, uint32_t(2)); }); });
}
return undefined;
}
// draw 35291
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60931 = c[0]; Value L5_60932 = c[1]; Value X_60933 = c[2]; 
const Value t139325 = listOf(({ const Value t139324[] = {P15_60931, L5_60932, X_60933, made(SHAPE(1479), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139324, uint32_t(4)); })); Value x_60934 = element(t139325, 0.0); Value y_60935 = element(t139325, 1.0);
(void)({ const Value t139326[] = {P15_60931, glue({TX(122), ({ const Value t139327[] = {Value((num(y_60935) * 0.18))}; call(G.N3_922, undefined, t139327, uint32_t(1)); }), TX(124), ({ const Value t139328[] = {Value((num(x_60934) * 0.62))}; call(G.N3_922, undefined, t139328, uint32_t(1)); }), TX(1), ({ const Value t139329[] = {Value((num(y_60935) * 0.18))}; call(G.N3_922, undefined, t139329, uint32_t(1)); }), TX(67), ({ const Value t139330[] = {Value((num(x_60934) * 0.56))}; call(G.N3_922, undefined, t139330, uint32_t(1)); }), TX(1), ({ const Value t139331[] = {Value((num(y_60935) * 0.9))}; call(G.N3_922, undefined, t139331, uint32_t(1)); }), TX(160), ({ const Value t139332[] = {Value((num(y_60935) * 0.94))}; call(G.N3_922, undefined, t139332, uint32_t(1)); }), TX(124), ({ const Value t139333[] = {Value(((-num(x_60934)) * 0.56))}; call(G.N3_922, undefined, t139333, uint32_t(1)); }), TX(1), ({ const Value t139334[] = {Value((num(y_60935) * 0.9))}; call(G.N3_922, undefined, t139334, uint32_t(1)); }), TX(67), ({ const Value t139335[] = {Value(((-num(x_60934)) * 0.62))}; call(G.N3_922, undefined, t139335, uint32_t(1)); }), TX(1), ({ const Value t139336[] = {Value((num(y_60935) * 0.18))}; call(G.N3_922, undefined, t139336, uint32_t(1)); }), TX(160), ({ const Value t139337[] = {Value((num(y_60935) * 0.18))}; call(G.N3_922, undefined, t139337, uint32_t(1)); }), TX(91)}), Value(0.0), y_60935, Value(0.15)}; call(G.raise_929, undefined, t139326, uint32_t(5)); });
(void)({ const Value t139338[] = {P15_60931, Value(0.0), Value(0.0), Value((num(y_60935) * 0.14)), Value((num(y_60935) * 0.96)), Value(5.0), Value((num(x_60934) * 0.5)), made(SHAPE(1488), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t139338, uint32_t(8)); });
(void)({ const Value t139339[] = {P15_60931, Value((num(x_60934) * 1.42)), Value((num(x_60934) * 1.4)), Value(0.0), add(L5_60932, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139339, uint32_t(8)); });
if (!truthy(get(get(P15_60931, NM(171), SITE(84186)), NM(628), SITE(84187)))) {
(void)({ const Value t139340[] = {P15_60931, glue({TX(122), ({ const Value t139341[] = {Value((num(y_60935) * 0.18))}; call(G.N3_922, undefined, t139341, uint32_t(1)); }), TX(124), ({ const Value t139342[] = {Value((num(x_60934) * 0.62))}; call(G.N3_922, undefined, t139342, uint32_t(1)); }), TX(1), ({ const Value t139343[] = {Value((num(y_60935) * 0.18))}; call(G.N3_922, undefined, t139343, uint32_t(1)); }), TX(67), ({ const Value t139344[] = {Value((num(x_60934) * 0.56))}; call(G.N3_922, undefined, t139344, uint32_t(1)); }), TX(1), ({ const Value t139345[] = {Value((num(y_60935) * 0.9))}; call(G.N3_922, undefined, t139345, uint32_t(1)); }), TX(160), ({ const Value t139346[] = {Value((num(y_60935) * 0.94))}; call(G.N3_922, undefined, t139346, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t139340, uint32_t(4)); });
}

(void)({ const Value t139347 = P15_60931; ({ const Value t139348[] = {f9173(0.0, 8.0, L5_60932), TX(70), Value(0.9)}; invoke(t139347, NM(116), SITE(84188), t139348, uint32_t(3)); }); });
(void)({ const Value t139349 = P15_60931; ({ const Value t139350[] = {f9173(21.0, 8.0, L5_60932), TX(70), Value(0.9)}; invoke(t139349, NM(129), SITE(84189), t139350, uint32_t(3)); }); });
(void)({ const Value t139351 = P15_60931; ({ const Value t139352[] = {f9173(0.0, 8.0, L5_60932), Value(0.7), TX(116), Value(0.8)}; invoke(t139351, NM(117), SITE(84190), t139352, uint32_t(4)); }); });
(void)({ const Value t139353 = P15_60931; ({ const Value t139354[] = {f9173(21.0, 8.0, L5_60932), Value(0.7), TX(116), Value(0.8)}; invoke(t139353, NM(128), SITE(84191), t139354, uint32_t(4)); }); });
(void)({ const Value t139355[] = {P15_60931, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1492), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t139355, uint32_t(3)); });
(void)({ const Value t139356 = P15_60931; ({ const Value t139357[] = {TX(11326), Value(0.8), TX(128), Value(1.0)}; invoke(t139356, NM(128), SITE(84192), t139357, uint32_t(4)); }); });
return undefined;
}
// sail 35775
Value w9261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61359 = c[0]; Value b_61360 = c[1]; Value t140192 = c[2]; if (t140192.undef()) t140192 = TX(119); Value col_61361 = t140192; 
const Value t140194 = listOf(({ const Value t140193 = get(get(self, NM(780), SITE(84420)), NM(62), SITE(84421)); truthy(t140193) ? t140193 : listed({Value(9.0)}); })); Value wf_61362 = element(t140194, 0.0); double u_61363 = (num(add(element(get(get(self, NM(780), SITE(84422)), NM(191), SITE(84423)), 0.0), wf_61362)) - 0.5); Value fr_61364 = (truthy(get(get(self, NM(780), SITE(84426)), NM(386), SITE(84427))) ? element(get(get(self, NM(780), SITE(84424)), NM(386), SITE(84425)), 0.0) : Value(0.0)); double t_61365 = (num(b_61360) / ({ Value t140195 = element(get(get(self, NM(780), SITE(84428)), NM(13), SITE(84429)), 1.0); (num(t140195) - num(element(get(get(self, NM(780), SITE(84430)), NM(191), SITE(84431)), 1.0))); })); Value e_61366 = ({ const Value t140196 = self; ({ const Value t140197[] = {Value(t_61365), Value(1.0)}; invoke(t140196, NM(1081), SITE(84432), t140197, uint32_t(2)); }); }); Value q2_61367 = listed({listed({Value((num(add(Value(u_61363), fr_61364)) - 4.0)), Value((num(({ const Value t140198 = self; ({ const Value t140199[] = {Value((num(add(Value(u_61363), fr_61364)) - 4.0))}; invoke(t140198, NM(13), SITE(84433), t140199, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61363), fr_61364), a2_61359), Value((num(({ const Value t140200 = self; ({ const Value t140201[] = {add(add(Value(u_61363), fr_61364), a2_61359)}; invoke(t140200, NM(13), SITE(84434), t140201, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61366, 0.0), fr_61364), Value(0.3)), element(e_61366, 1.0), Value(true)}), listed({Value((num(add(element(e_61366, 0.0), fr_61364)) - 4.0)), element(e_61366, 1.0), Value(true)})}); Value d_61368 = ({ const Value t140202 = self; ({ const Value t140203[] = {q2_61367}; invoke(t140202, NM(124), SITE(84435), t140203, uint32_t(1)); }); });
(void)({ const Value t140204 = get(self, NM(887), SITE(84436)); ({ const Value t140205[] = {d_61368, col_61361}; invoke(t140204, NM(116), SITE(84437), t140205, uint32_t(2)); }); });
(void)({ const Value t140206 = get(self, NM(887), SITE(84438)); ({ const Value t140207[] = {d_61368, Value((num(get(self, NM(103), SITE(84439))) * u_61363)), Value(({ Value t140208 = get(self, NM(103), SITE(84440)); (num(t140208) * num(add(Value(u_61363), a2_61359))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t140206, NM(131), SITE(84441), t140207, uint32_t(4)); }); });
(void)({ const Value t140209 = get(self, NM(887), SITE(84442)); ({ const Value t140210[] = {d_61368, Value(0.35), TX(70), Value(0.8)}; invoke(t140209, NM(117), SITE(84443), t140210, uint32_t(4)); }); });
return undefined;
}
// onion 39946
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62602 = c[0]; Value a2_62603 = c[1]; Value b_62604 = c[2]; Value w_62605 = c[3]; Value q2_62606 = c[4]; 
Value u_62607 = add(a2_62603, Value((num(w_62605) / 2.0))); Value l_62608 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_62609 = (num(w_62605) / 8.0);
(void)({ const Value t143928 = P15_62602; ({ const Value t143929[] = {({ Arr* t143930 = array(2); spread(t143930, ({ const Value t143931 = l_62608; ({ const Value t143932[] = {Value(function(w9532, "", 1, {u_62607, w_62605, b_62604, Value(k_62609)}, 2))}; invoke(t143931, NM(16), SITE(86715), t143932, uint32_t(1)); }); })); spread(t143930, ({ const Value t143935 = ({ const Value t143933 = l_62608; ({ const Value t143934[] = {Value(function(w9533, "", 1, {u_62607, w_62605, b_62604, Value(k_62609)}, 2))}; invoke(t143933, NM(16), SITE(86716), t143934, uint32_t(1)); }); }); invoke(t143935, NM(59), SITE(86717), nullptr, uint32_t(0)); })); Value{t143930}; }), ({ const Value t143936 = P15_62602; ({ const Value t143937[] = {q2_62606}; invoke(t143936, NM(491), SITE(86718), t143937, uint32_t(1)); }); })}; invoke(t143928, NM(487), SITE(86719), t143929, uint32_t(2)); }); });
(void)({ const Value t143938[] = {P15_62602, u_62607, add(b_62604, Value(((7.4 * k_62609) * 1.5))), Value(2.6)}; call(G.cross2_1129, undefined, t143938, uint32_t(4)); });
return undefined;
}
// oldfront 40412
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62780 = c[0]; Value l_62781 = c[1]; Value T6_62782 = c[2]; 
Value p_62783 = element(l_62781, 0.0); Value P15_62784 = f419(K2_62780, made(SHAPE(76), {get(p_62783, NM(7), SITE(86991)), get(p_62783, NM(8), SITE(86992)), get(T6_62782, NM(302), SITE(86993)), ({ const Value t144485[] = {K2_62780, get(T6_62782, NM(522), SITE(86994))}; call(G.matAt_1150, undefined, t144485, uint32_t(2)); }), get(T6_62782, NM(190), SITE(86995)), get(T6_62782, NM(61), SITE(86996))}), undefined); double G23_62785 = 58.0;
double a2_62786 = 0.0; Box* e_62787 = box(Value(0.0));
if (less(({ const Value t144486 = T6_62782; ({ const Value t144487[] = {Value(3.0)}; invoke(t144486, NM(61), SITE(86997), t144487, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t144488 = P15_62784; ({ const Value t144489[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t144488, NM(500), SITE(86998), t144489, uint32_t(5)); }); });
(void)({ const Value t144490 = P15_62784; ({ const Value t144491[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t144490, NM(500), SITE(86999), t144491, uint32_t(5)); }); });
(void)({ const Value t144492 = P15_62784; ({ const Value t144493[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t144492, NM(500), SITE(87000), t144493, uint32_t(5)); }); });
(void)({ const Value t144494 = P15_62784; ({ const Value t144495[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t144494, NM(500), SITE(87001), t144495, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_62786 < (G23_62785 - 6.0))) {
{
double w_62789 = ({ double t144496 = (G23_62785 - a2_62786); Jmin(t144496, (5.6 + (3.0 * num(f9570(1.0, T6_62782, e_62787))))); });
if (less(f9570(5.0, T6_62782, e_62787), Value(0.13), 0)) {
{
(void)({ double t144498 = a2_62786; double t144499 = Jmin((G23_62785 - a2_62786), 14.0); double t144500 = (15.0 + (4.0 * num(f9570(2.0, T6_62782, e_62787)))); double t144501 = double(i32(num(({ double t144497 = (num(get(T6_62782, NM(127), SITE(87002))) * 9.0); add(Value(t144497), e_62787->v); }))) & i32(1023.0)); f520(P15_62784, t144498, t144499, t144500, t144501, get(T6_62782, NM(302), SITE(87003)), undefined); });
(void)(a2_62786 = ({ double t144502 = a2_62786; (t144502 + Jmin((G23_62785 - a2_62786), 14.0)); }));
}
} else {
{
(void)({ double t144505 = a2_62786; double t144506 = (13.0 + (5.5 * num(f9570(2.0, T6_62782, e_62787)))); Value t144507 = ({ Value t144503 = G.TINTS_1158; element(t144503, double(i32((num(f9570(3.0, T6_62782, e_62787)) * 9.0)) | i32(0.0))); }); double t144508 = double(i32(num(({ double t144504 = (num(get(T6_62782, NM(127), SITE(87004))) * 13.0); add(Value(t144504), e_62787->v); }))) & i32(4095.0)); f518(P15_62784, t144505, w_62789, t144506, t144507, t144508, get(T6_62782, NM(302), SITE(87005))); });
(void)(a2_62786 = (a2_62786 + w_62789));
}
}
(e_62787->v = Value((num(e_62787->v) + 1.0)));
}
}
(void)({ const Value t144509 = P15_62784; ({ const Value t144510[] = {Value((-1.0)), Value((-6.0)), Value((G23_62785 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t144509, NM(488), SITE(87006), t144510, uint32_t(5)); }); });
(void)({ const Value t144511 = P15_62784; ({ const Value t144512[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_1031, Value(0.2)}; invoke(t144511, NM(498), SITE(87007), t144512, uint32_t(5)); }); });
{ double q2_62791 = 0.0;
for (; (q2_62791 < 6.0); (q2_62791 = (q2_62791 + 1.0))) {
(void)({ const Value t144514 = P15_62784; ({ const Value t144515[] = {Value((3.0 + (q2_62791 * 10.0))), Value(2.6), Value(1.6), G.WARM3_1031, Value(0.9), Value((0.2 + (0.1 * q2_62791)))}; invoke(t144514, NM(133), SITE(87008), t144515, uint32_t(6)); }); });
} }
return undefined;
}
// kh 40953
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value p_63094 = c[0]; 
return ({ const Value t145270[] = {Value((Jround((num(p_63094) * 25.0)) * 100.0)), TX(1)}; call(G.dots_1192, undefined, t145270, uint32_t(2)); });
}
// ownColour 41120
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value k_63145 = c[0]; Value i_63146 = c[1]; 
return (equal(k_63145, TX(534)) ? ({ Value t145342 = G.STRIPES_1225; element(t145342, Jmod(num(({ const Value t145341 = get(i_63146, NM(516), SITE(87558)); truthy(t145341) ? t145341 : Value(0.0); })), 3.0)); }) : (equal(k_63145, TX(524)) ? G.BARN_1223 : (equal(k_63145, TX(533)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63145, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63145, TX(2607)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63145, TX(11658)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63145, TX(176)) ? (truthy(double(i32(num(get(i_63146, NM(516), SITE(87559)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// function 41234
Value w9693(const Call& c) { (void)c;   const Value c2_63218 = c.fn->held_()[0]; const Value B14_63207 = c.fn->held_()[1];  const Value t145553 = listOf(c[0]); Value x_63239 = element(t145553, 0.0); Value y2_63240 = element(t145553, 1.0); Value n3_63241 = c[1]; 
return ({ const Value t145554 = c2_63218; const Value t145555 = element(t145554, (truthy(n3_63241) ? TX(257) : TX(258))); ({ const Value t145556[] = {({ const Value t145557 = B14_63207; ({ const Value t145558[] = {x_63239}; invoke(t145557, NM(481), SITE(87695), t145558, uint32_t(1)); }); }), ({ const Value t145559 = B14_63207; ({ const Value t145560[] = {y2_63240}; invoke(t145559, NM(485), SITE(87696), t145560, uint32_t(1)); }); })}; call(t145555, t145554, t145556, uint32_t(2)); }); });
}
// row9 42164
Value f9794(Value f3_63746, double n3_63747, double peak3_63715, double W9_63714) { 
Value g_63748 = Value(array());
{ double e_63749 = 0.0;
for (; (e_63749 <= n3_63747); (e_63749 = (e_63749 + 1.0))) {
{
double a3_63750 = ((peak3_63715 - W9_63714) + (((2.0 * W9_63714) * e_63749) / n3_63747));
(void)({ const Value t146955 = g_63748; ({ const Value t146956[] = {listed({Value(a3_63750), ({ const Value t146957[] = {Value(a3_63750), Value(e_63749)}; call(f3_63746, undefined, t146957, uint32_t(2)); })})}; invoke(t146955, NM(2), SITE(88589), t146956, uint32_t(1)); }); });
}
} }
return g_63748;
}
// rim4 42276
Value f9816(Value q2_63860, double d_63861, double n3_63847, Value c2_63835, Value X_63839, double w_63843, Value m3_63838, Value y_63840) { 
{ double e_63862 = 0.0;
for (; (e_63862 <= n3_63847); (e_63862 = (e_63862 + 1.0))) {
{
double u_63863 = (((((d_63861 > 0.0) ? e_63862 : (n3_63847 - e_63862)) / n3_63847) * 2.0) - 1.0);
(void)({ const Value t147262 = c2_63835; ({ const Value t147263[] = {add(X_63839, Value(((u_63863 * w_63843) * num(m3_63838)))), Value((num(y_63840) - (num(({ const Value t147264[] = {Value(u_63863)}; call(q2_63860, undefined, t147264, uint32_t(1)); })) * num(m3_63838))))}; invoke(t147262, NM(276), SITE(88796), t147263, uint32_t(2)); }); });
}
} }
return undefined;
}
// dot4 45049
Value f9984(double n3_65222, Value col_65223, double r4_65224, double al_65225, Value c2_65190, Value l_65188, Value T6_65189, Value m3_65194, Value css12_65191, Value mixc18_65192, Value K2_65187, Value L5_65193) { Globals& G = *now_; 
if ((al_65225 < 0.02)) {
return undefined;
}
(void)({ const Value t151434 = c2_65190; invoke(t151434, NM(119), SITE(91517), nullptr, uint32_t(0)); });
for (Walk t151435(l_65188); t151435.next();) { Value p_65226 = t151435.now();
{ double e_65227 = 0.0;
for (; (e_65227 < n3_65222); (e_65227 = (e_65227 + 1.0))) {
{
double u_65228 = ({ Value t151439 = ({ const Value t151437[] = {Value(({ double t151438 = (num(get(p_65226, NM(532), SITE(91518))) * 31.0); (t151438 + e_65227); })), get(T6_65189, NM(127), SITE(91519)), Value(2.0)}; call(G.hash_268, undefined, t151437, uint32_t(3)); }); (num(t151439) * G.TAU7_1029); }); double v_65229 = ((std::sqrt(num(({ const Value t151440[] = {Value(({ double t151441 = (num(get(p_65226, NM(532), SITE(91520))) * 31.0); (t151441 + e_65227); })), get(T6_65189, NM(127), SITE(91521)), Value(3.0)}; call(G.hash_268, undefined, t151440, uint32_t(3)); }))) * 0.85) * num(m3_65194));
Value x_65230 = add(get(p_65226, NM(7), SITE(91522)), Value((std::cos(u_65228) * v_65229))); double y_65231 = (({ Value t151442 = get(p_65226, NM(8), SITE(91523)); (num(t151442) - (1.95 * num(m3_65194))); }) + ((std::sin(u_65228) * v_65229) * 1.2));
if ((r4_65224 < 2.2)) {
(void)({ const Value t151443 = c2_65190; ({ const Value t151444[] = {Value((num(x_65230) - (r4_65224 / 2.0))), Value((y_65231 - (r4_65224 / 2.0))), Value(r4_65224), Value(r4_65224)}; invoke(t151443, NM(120), SITE(91524), t151444, uint32_t(4)); }); });
} else {
{
(void)({ const Value t151445 = c2_65190; ({ const Value t151446[] = {add(x_65230, Value((r4_65224 * 0.55))), Value(y_65231)}; invoke(t151445, NM(326), SITE(91525), t151446, uint32_t(2)); }); });
(void)({ const Value t151447 = c2_65190; ({ const Value t151448[] = {x_65230, Value(y_65231), Value((r4_65224 * 0.55)), Value(0.0), Value(G.TAU7_1029)}; invoke(t151447, NM(275), SITE(91526), t151448, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t151455 = ({ const Value t151449[] = {({ const Value t151450[] = {({ const Value t151451 = K2_65187; ({ const Value t151452[] = {get(T6_65189, NM(522), SITE(91527)), ({ const Value t151453 = L5_65193; ({ const Value t151454[] = {col_65223}; invoke(t151453, NM(193), SITE(91528), t151454, uint32_t(1)); }); })}; invoke(t151451, NM(372), SITE(91529), t151452, uint32_t(2)); }); }), get(L5_65193, NM(104), SITE(91530)), Value((0.35 * num(get(L5_65193, NM(65), SITE(91531)))))}; call(mixc18_65192, undefined, t151450, uint32_t(3)); }), Value(al_65225)}; call(css12_65191, undefined, t151449, uint32_t(2)); }); set(c2_65190, NM(27), t151455, SITE(91532)); t151455; });
(void)({ const Value t151456 = c2_65190; invoke(t151456, NM(204), SITE(91533), nullptr, uint32_t(0)); });
return undefined;
}
// has3 45301
Value w10008(const Call& c) { (void)c;     Value K2_65389 = c[0]; Value k_65390 = c[1]; 
return ({ const Value t151834 = element(({ Value t151832 = get(K2_65389, NM(619), SITE(91804)); element(t151832, get(K2_65389, NM(620), SITE(91805))); }), k_65390); truthy(t151834) ? t151834 : element(({ Value t151833 = get(K2_65389, NM(619), SITE(91806)); element(t151833, get(K2_65389, NM(622), SITE(91807))); }), k_65390); });
}
// roadworks 46994
Value w10139(const Call& c) { (void)c;     Value K2_66031 = c[0]; Value q2_66032 = c[1]; Value T6_66033 = c[2]; 
Value P15_66034 = f419(K2_66031, T6_66033, undefined);
{ double e_66035 = 0.0;
for (; (e_66035 < 7.0); (e_66035 = (e_66035 + 1.0))) {
{
double a2_66036 = ((-8.0) + (e_66035 * 2.6));
(void)({ const Value t153391 = P15_66034; ({ const Value t153392[] = {listed({listed({Value((a2_66036 - 0.24)), Value(0.0)}), listed({Value((a2_66036 - 0.06)), Value(0.7)}), listed({Value((a2_66036 + 0.06)), Value(0.7)}), listed({Value((a2_66036 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t153391, NM(487), SITE(92812), t153392, uint32_t(2)); }); });
(void)({ const Value t153393 = P15_66034; ({ const Value t153394[] = {Value((a2_66036 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t153393, NM(488), SITE(92813), t153394, uint32_t(6)); }); });
}
} }
(void)({ const Value t153395 = P15_66034; ({ const Value t153396[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t153395, NM(487), SITE(92814), t153396, uint32_t(2)); }); });
(void)({ const Value t153397 = P15_66034; ({ const Value t153398[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t153397, NM(488), SITE(92815), t153398, uint32_t(5)); }); });
(void)({ const Value t153399 = P15_66034; ({ const Value t153400[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153399, NM(349), SITE(92816), t153400, uint32_t(4)); }); });
(void)({ const Value t153401 = P15_66034; ({ const Value t153402[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153401, NM(349), SITE(92817), t153402, uint32_t(4)); }); });
(void)({ const Value t153403 = P15_66034; ({ const Value t153404[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_66034, NM(190), SITE(92818)), Value(1.4)}; invoke(t153403, NM(210), SITE(92819), t153404, uint32_t(3)); }); });
if (less(get(get(K2_66031, NM(207), SITE(92820)), NM(577), SITE(92821)), Value((-3.0)), 1)) {
{ double e_66037 = 0.0;
for (; (e_66037 < 3.0); (e_66037 = (e_66037 + 1.0))) {
(void)({ const Value t153406 = K2_66031; ({ const Value t153407[] = {Value(({ double t153408 = (num(get(q2_66032, NM(103), SITE(92822))) - 6.0); (t153408 + (e_66037 * 3.1)); })), get(q2_66032, NM(522), SITE(92823)), ({ Obj* t153409 = object(8); copyInto(t153409, ({ const Value t153410 = K2_66031; ({ const Value t153411[] = {({ Value t153412 = get(q2_66032, NM(532), SITE(92824)); add(t153412, Value(e_66037)); })}; invoke(t153410, NM(578), SITE(92825), t153411, uint32_t(1)); }); })); t153409->put(NM(588), TX(11779)); t153409->put(NM(258), TX(11779)); t153409->put(NM(297), Value(4.0)); t153409->put(NM(597), TX(11780)); t153409->put(NM(361), ({ Value t153413 = listed({TX(1079), TX(509), TX(1079)}); element(t153413, e_66037); })); t153409->put(NM(84), ({ Value t153414 = listed({TX(1080), TX(1077), TX(1392)}); element(t153414, e_66037); })); t153409->put(NM(370), Value((truthy(double(i32(e_66037) & i32(1.0))) ? (-1.0) : 1.0))); Value{t153409}; })}; invoke(t153406, NM(579), SITE(92826), t153407, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_66031, NM(507), SITE(92827))) * 6.0)) > 0.0)) {
(void)({ const Value t153415 = P15_66034; ({ const Value t153416[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t153415, NM(133), SITE(92828), t153416, uint32_t(6)); }); });
}
return undefined;
}
// snowAt 48251
Value w10177(const Call& c) { (void)c;     Value land2_66149 = c[0]; Value day17_66150 = c[1]; 
return (truthy(get(land2_66149, NM(486), SITE(92921))) ? ({ const Value t153615 = land2_66149; ({ const Value t153616[] = {day17_66150}; invoke(t153615, NM(486), SITE(92920), t153616, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66150) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// railOff 48739
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66248 = c[0]; Value side8_66249 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t153747[] = {q2_66248, side8_66249}; call(G.paved_1511, undefined, t153747, uint32_t(2)); })))));
}
// up 48879
Value w10235(const Call& c) { Globals& G = *now_; (void)c;   const Value l_66365 = c.fn->held_()[0]; const Value A3_66363 = c.fn->held_()[1]; const Value r4_66366 = c.fn->held_()[2]; const Value B14_66364 = c.fn->held_()[3];  Value X_66367 = c[0]; 
return ({ const Value t153953[] = {({ const Value t153954[] = {Value((({ double t153955 = (truthy(l_66365) ? (num(X_66367) - num(A3_66363)) : 99.0); Jmin(t153955, (truthy(r4_66366) ? (num(B14_66364) - num(X_66367)) : 99.0)); }) / 9.0))}; call(G.clamp4_264, undefined, t153954, uint32_t(1)); })}; call(G.S2_266, undefined, t153953, uint32_t(1)); });
}
// ends4 49758
Value f10334(Value X_66870, Value d0_66871, double d1_66872, Value edge8_66812, Value high4_66813, Value c2_66805, Value PX_66810, Value PY_66811, Value zb_66798) { 
Value z_66873 = ({ const Value t154964[] = {X_66870}; call(edge8_66812, undefined, t154964, uint32_t(1)); }); Value y_66874 = ({ const Value t154965[] = {X_66870}; call(high4_66813, undefined, t154965, uint32_t(1)); });
(void)({ const Value t154966 = c2_66805; ({ const Value t154967[] = {({ const Value t154968[] = {X_66870, Value((num(z_66873) - num(d0_66871)))}; call(PX_66810, undefined, t154968, uint32_t(2)); }), ({ const Value t154969[] = {y_66874, Value((num(z_66873) - num(d0_66871)))}; call(PY_66811, undefined, t154969, uint32_t(2)); })}; invoke(t154966, NM(326), SITE(93826), t154967, uint32_t(2)); }); });
(void)({ const Value t154970 = c2_66805; ({ const Value t154971[] = {({ const Value t154972[] = {X_66870, Value(Jmax(num(zb_66798), (num(z_66873) - d1_66872)))}; call(PX_66810, undefined, t154972, uint32_t(2)); }), ({ const Value t154973[] = {y_66874, Value(Jmax(num(zb_66798), (num(z_66873) - d1_66872)))}; call(PY_66811, undefined, t154973, uint32_t(2)); })}; invoke(t154970, NM(276), SITE(93827), t154971, uint32_t(2)); }); });
return undefined;
}
// parts5 49775
Value f10335(Value p_66881, double d0_66882, double d1_66883, Value fn_66884) { 
if (!truthy(get(p_66881, NM(1933), SITE(93828)))) {
(void)({ const Value t154974[] = {get(p_66881, NM(60), SITE(93829)), get(p_66881, NM(129), SITE(93830)), Value(d0_66882), Value(d1_66883)}; call(fn_66884, undefined, t154974, uint32_t(4)); });
} else {
{
(void)({ const Value t154975[] = {get(p_66881, NM(60), SITE(93831)), Value((num(get(p_66881, NM(1933), SITE(93832))) - 0.7)), Value(d0_66882), Value(d1_66883)}; call(fn_66884, undefined, t154975, uint32_t(4)); });
(void)({ const Value t154976[] = {add(get(p_66881, NM(1933), SITE(93833)), Value(0.7)), get(p_66881, NM(129), SITE(93834)), Value(d0_66882), Value(d1_66883)}; call(fn_66884, undefined, t154976, uint32_t(4)); });
}
}
return undefined;
}
// secs 50256
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value m3_67094 = c[0]; Value a2_67095 = c[1]; Value top3_67096 = c[2]; Value fast_67097 = c[3]; 
return Value(({ double t155265 = ((2.19 * num(m3_67094)) / num(top3_67096)); double t155266 = std::sqrt(((7.52 * num(m3_67094)) / num(a2_67095))); double t155267 = Jcbrt((({ double t155262 = (52.5 * num(m3_67094)); (t155262 / G.G3_1607); }) / num(fast_67097))); Jmax(Jmax(Jmax(Jmax(0.3, t155265), t155266), t155267), std::sqrt(std::sqrt(({ double t155264 = (({ double t155263 = (840.0 * num(m3_67094)); (t155263 / G.G3_1607); }) / num(fast_67097)); (t155264 / G.SOFT2_1612); })))); }));
}
// function 50575
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value J4_67132 = c[0]; 
return made(SHAPE(1615), {J4_67132, ({ const Value t155307[] = {J4_67132, made(SHAPE(142), {Value(1.0)})}; call(G.lines_646, undefined, t155307, uint32_t(2)); })});
}
// function 51653
Value w10474(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_67380 = truthy(c.fn->held_()[0]); const Value A3_67366 = c.fn->held_()[1];  Value q2_67383 = c[0]; 
return ({ const Value t155912 = self; ({ const Value t155913[] = {q2_67383, (truthy(({ const bool t155917 = truck3_67380; !t155917 ? Value(t155917) : get(A3_67366, NM(732), SITE(94559)); })) ? Value((less(({ const Value t155914 = self; invoke(t155914, NM(1391), SITE(94556), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG3_1708 : G.DOUBLE_1709)) : ({ const Value t155915[] = {get(A3_67366, NM(2090), SITE(94557)), ({ const Value t155916 = self; invoke(t155916, NM(1391), SITE(94558), nullptr, uint32_t(0)); })}; call(G.pickWay_1711, undefined, t155915, uint32_t(2)); })), TX(11828)}; invoke(t155912, NM(2965), SITE(94560), t155913, uint32_t(3)); }); });
}
// edge 53196
Value w10614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68089 = c[0]; Value side8_68090 = c[1]; 
Value T6_68091 = get(self, NM(807), SITE(96450)); Value h4_68092 = ({ const Value t157710[] = {o_68089}; call(G.halfOf_1757, undefined, t157710, uint32_t(1)); });
double free4_68093 = 9.0;
{ double k_68095 = 0.0;
for (; (k_68095 < 5.0); (k_68095 = (k_68095 + 1.0))) {
(void)(free4_68093 = ({ double t157717 = free4_68093; Jmin(t157717, num((truthy(get(T6_68091, NM(518), SITE(96456))) ? ({ const Value t157712 = get(T6_68091, NM(518), SITE(96451)); ({ const Value t157713[] = {({ Value t157716 = get(o_68089, NM(103), SITE(96452)); add(t157716, Value((({ double t157715 = ({ double t157714 = k_68095; (t157714 * num(get(o_68089, NM(296), SITE(96453)))); }); (t157715 * num(get(o_68089, NM(370), SITE(96454)))); }) * 0.7))); }), side8_68090}; invoke(t157712, NM(1415), SITE(96455), t157713, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_68094 = ({ const Value t157718 = get(T6_68091, NM(4), SITE(96457)); ({ const Value t157719[] = {get(o_68089, NM(103), SITE(96458))}; invoke(t157718, NM(661), SITE(96459), t157719, uint32_t(1)); }); });
return (less(side8_68090, Value(0.0), 1) ? add(Value(({ Value t157721 = ({ const Value t157720[] = {q2_68094}; call(G.nearOf_298, undefined, t157720, uint32_t(1)); }); (num(t157721) - free4_68093); })), h4_68092) : Value((num(({ Value t157723 = ({ const Value t157722[] = {q2_68094}; call(G.farOf_299, undefined, t157722, uint32_t(1)); }); add(t157723, Value(free4_68093)); })) - num(h4_68092))));
}
// ask 55326
Value w10788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_69103 = c[0]; 
if (truthy(({ const Value t160800 = get(self, NM(3101), SITE(99686)); truthy(t160800) ? t160800 : Value(less(get(self, NM(224), SITE(99687)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_69104 = ({ const Value t160801 = self; ({ const Value t160802[] = {side8_69103}; invoke(t160801, NM(2399), SITE(99688), t160802, uint32_t(1)); }); });
Value a2_69105 = ({ const Value t160803 = self; invoke(t160803, NM(3104), SITE(99689), nullptr, uint32_t(0)); });
(void)({ const Value t160804 = made(SHAPE(1673), {Value(0.0), a2_69105, get(self, NM(143), SITE(99690))}); set(self, NM(1642), t160804, SITE(99691)); t160804; });
return ok2_69104;
}
// area6 56800
Value f10876(Value p_69626, Value f3_69627, Value o_69628, Value out10_69596) { Globals& G = *now_; if (missing(o_69628)) o_69628 = Value(object()); 
Value a2_69629 = Value(1000000000000.0); Value b_69630 = Value((-1000000000000.0));
for (Walk t162520(p_69626); t162520.next();) { Value q2_69631 = t162520.now();
{
(void)(a2_69629 = ({ const Value t162521[] = {a2_69629, element(q2_69631, 0.0)}; call(G.min2_1867, undefined, t162521, uint32_t(2)); }));
(void)(b_69630 = ({ const Value t162522[] = {b_69630, element(q2_69631, 0.0)}; call(G.max2_1868, undefined, t162522, uint32_t(2)); }));
}
}
(void)({ const Value t162523 = out10_69596; ({ const Value t162524[] = {({ Obj* t162525 = object(8); t162525->put(NM(174), TX(1958)); t162525->put(NM(124), p_69626); t162525->put(NM(116), (equal(Value(kindOf(f3_69627)), TX(1962)) ? listed({f3_69627, f3_69627, f3_69627}) : f3_69627)); t162525->put(NM(60), a2_69629); t162525->put(NM(129), b_69630); t162525->put(NM(68), Value(0.0)); t162525->put(NM(433), Value(0.0)); copyInto(t162525, o_69628); Value{t162525}; })}; invoke(t162523, NM(2), SITE(101672), t162524, uint32_t(1)); }); });
return undefined;
}
Value w10876(const Call& c) { (void)c; const Value out10_69596 = c.fn->held_()[0]; return Value(f10876(c[0], c[1], c[2], out10_69596)); }
// function 56914
Value w10901(const Call& c) { (void)c;     Value q2_69759 = c[0]; 
return ({ const Value t162699 = get(q2_69759, NM(1691), SITE(101712)); truthy(t162699) ? t162699 : Value(0.0); });
}
// function 57092
Value w10928(const Call& c) { (void)c;   const Value area6_69938 = c.fn->held_()[0]; const Value k_69936 = c.fn->held_()[1];  Value p_69958 = c[0]; 
return ({ const Value t163048[] = {p_69958, ({ const Value t163049 = get(k_69936, NM(168), SITE(101793)); ({ const Value t163050[] = {Value(function(w10929, "", 2, {}, 2))}; invoke(t163049, NM(16), SITE(101794), t163050, uint32_t(1)); }); }), made(SHAPE(287), {Value(2.0)})}; call(area6_69938, undefined, t163048, uint32_t(3)); });
}
// brow 57265
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value t_70095 = c[0]; 
Value u_70096 = ({ const Value t163270[] = {t_70095, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1898, undefined, t163270, uint32_t(4)); });
return made(SHAPE(1717), {({ const Value t163271[] = {G.D4_1900, listed({Value(0.12), Value(0.24)}), u_70096}; call(G.mid2_1899, undefined, t163271, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// sing 57292
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value t_70112 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t163317[] = {Value((num(t_70112) * 1.5))}; call(G.sin3_1887, undefined, t163317, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t163318[] = {Value(((num(t_70112) * 1.5) + 0.9))}; call(G.sin3_1887, undefined, t163318, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t163319[] = {Value((num(t_70112) * 2.0))}; call(G.sin3_1887, undefined, t163319, uint32_t(1)); })))))});
}
// function 61732
Value w11190(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70604 = c.fn->held_()[0]; const Value x12_70606 = c.fn->held_()[1];  Value p_70613 = c[0]; Value q2_70614 = c[1]; 
return Value(({ double t164205 = ({ Value t164203 = ({ Value t164201 = ({ const Value t164199[] = {Value((num(x02_70604) - num(p_70613)))}; call(G.abs6_2071, undefined, t164199, uint32_t(1)); }); add(t164201, ({ const Value t164200[] = {Value((num(x12_70606) - num(p_70613)))}; call(G.abs6_2071, undefined, t164200, uint32_t(1)); })); }); (num(t164203) - num(({ const Value t164202[] = {Value((num(x02_70604) - num(q2_70614)))}; call(G.abs6_2071, undefined, t164202, uint32_t(1)); }))); }); (t164205 - num(({ const Value t164204[] = {Value((num(x12_70606) - num(q2_70614)))}; call(G.abs6_2071, undefined, t164204, uint32_t(1)); }))); }));
}
// function 61751
Value w11200(const Call& c) { (void)c;     Value u_70629 = c[0]; 
return Value((!equal(get(u_70629, NM(152), SITE(102392)), TX(1091)) && !equal(get(u_70629, NM(152), SITE(102393)), TX(1094))));
}
// function 62556
Value w11251(const Call& c) { (void)c;   const Value k_70911 = c.fn->held_()[0];  Value v_70912 = c[0]; 
return Value((num(v_70912) * num(k_70911)));
}
// shop 63141
Value w11283(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_71063 = c.fn->held_()[0];  Value K2_71064 = c[0]; Value i_71065 = c[1]; Value B14_71066 = c[2]; Value T6_71067 = c[3]; 
(void)({ const Value t165742[] = {K2_71064, i_71065, B14_71066, T6_71067}; call(shop2_71063, undefined, t165742, uint32_t(4)); });
(void)({ const Value t165743[] = {B14_71066, T6_71067, listed({listed({TX(5217), Value((-8.8))}), listed({TX(1093), Value(5.1)}), listed({TX(1736), Value(7.95)}), listed({TX(11910), Value(12.9)})})}; call(G.front2_2107, undefined, t165743, uint32_t(3)); });
return undefined;
}
// group2 64115
Value w11375(const Call& c) { (void)c;     Value S44_71400 = c[0]; Value who3_71401 = c[1]; Value n3_71402 = c[2]; Value t167111 = c[3]; if (t167111.undef()) t167111 = TX(13); Value from4_71403 = t167111; Value t167112 = c[4]; if (t167112.undef()) t167112 = Value(0.9); Value gap3_71404 = t167112; 
return ({ const Value t167113 = global(NM(122), SITE(104514)); ({ const Value t167114[] = {made(SHAPE(6), {n3_71402}), Value(function(w11376, "", 2, {S44_71400, who3_71401, from4_71403, gap3_71404}, 2))}; invoke(t167113, NM(123), SITE(104515), t167114, uint32_t(2)); }); });
}
// function 66610
Value w11388(const Call& c) { (void)c;     Value a2_71438 = c[0]; 
(void)({ const Value t167270 = ({ const Value t167269 = TX(1622); set(a2_71438, NM(361), t167269, SITE(104628)); t167269; }); set(a2_71438, NM(698), t167270, SITE(104629)); t167270; });
return undefined;
}
// outside 70497
Value w11595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t170504 = ({ const Value t170503 = self; invoke(t170503, NM(292), SITE(107165), nullptr, uint32_t(0)); }); ({ const Value t170505[] = {Value(function(w11596, "", 1, {}, 2))}; invoke(t170504, NM(70), SITE(107166), t170505, uint32_t(1)); }); }), SITE(107167));
}
// function 70847
Value w11673(const Call& c) { (void)c;     Value v_72327 = c[0]; 
return ({ const Value t171132 = ({ const Value t171130 = Value(Jround((num(v_72327) * 0.62))); ({ const Value t171131[] = {Value(16.0)}; invoke(t171130, NM(1202), SITE(107743), t171131, uint32_t(1)); }); }); ({ const Value t171133[] = {Value(2.0), TX(10)}; invoke(t171132, NM(1203), SITE(107744), t171133, uint32_t(2)); }); });
}
// wheel3 70916
Value w11684(const Call& c) { (void)c;     Value P15_72368 = c[0]; Value t_72369 = c[1]; Value x_72370 = c[2]; Value r4_72371 = c[3]; Value t171187 = c[4]; if (t171187.undef()) t171187 = TX(895); Value col_72372 = t171187; 
(void)({ const Value t171188 = P15_72368; ({ const Value t171189[] = {x_72370, r4_72371, r4_72371, ({ const Value t171190[] = {col_72372}; call(t_72369, undefined, t171190, uint32_t(1)); })}; invoke(t171188, NM(349), SITE(107779), t171189, uint32_t(4)); }); });
(void)({ const Value t171191 = P15_72368; ({ const Value t171192[] = {x_72370, r4_72371, Value((num(r4_72371) * 0.55)), ({ const Value t171193[] = {TX(654)}; call(t_72369, undefined, t171193, uint32_t(1)); }), Value(false)}; invoke(t171191, NM(349), SITE(107780), t171192, uint32_t(5)); }); });
return undefined;
}
// table 71001
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72477 = c[0]; Value a2_72478 = c[1]; Value x_72479 = c[2]; Value y_72480 = c[3]; Value m3_72481 = c[4]; Value t_72482 = c[5]; Value line10_72483 = c[6]; 
Value P15_72484 = ({ const Value t171335[] = {K2_72477, a2_72478, x_72479, y_72480, m3_72481, line10_72483}; call(G.pen2_2234, undefined, t171335, uint32_t(6)); }); Value w_72485 = ({ const Value t171336[] = {({ const Value t171337 = get(a2_72478, NM(792), SITE(107842)); truthy(t171337) ? t171337 : TX(11990); })}; call(t_72482, undefined, t171336, uint32_t(1)); });
(void)({ const Value t171338 = P15_72484; ({ const Value t171339[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72485}; invoke(t171338, NM(488), SITE(107843), t171339, uint32_t(5)); }); });
(void)({ const Value t171340 = P15_72484; ({ const Value t171341[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72485, Value(0.07)}; invoke(t171340, NM(49), SITE(107844), t171341, uint32_t(3)); }); });
(void)({ const Value t171342 = P15_72484; ({ const Value t171343[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72485, Value(0.07)}; invoke(t171342, NM(49), SITE(107845), t171343, uint32_t(3)); }); });
(void)({ const Value t171344 = P15_72484; ({ const Value t171345[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72485}; invoke(t171344, NM(488), SITE(107846), t171345, uint32_t(5)); }); });
if (truthy(get(a2_72478, NM(1178), SITE(107847)))) {
for (Walk t171346(({ const Value t171348 = listed({listed({Value((-0.5)), TX(11991), Value(0.07)}), listed({Value((-0.2)), TX(653), Value(0.14)}), listed({Value(0.05), TX(890), Value(0.09)}), listed({Value(0.3), TX(11992), Value(0.06)}), listed({Value(0.55), TX(11716), Value(0.18)})}); ({ const Value t171349[] = {Value(0.0), get(a2_72478, NM(1178), SITE(107848))}; invoke(t171348, NM(74), SITE(107849), t171349, uint32_t(2)); }); })); t171346.next();) { const Value t171347 = listOf(t171346.now()); Value u_72486 = element(t171347, 0.0); Value q2_72487 = element(t171347, 1.0); Value h4_72488 = element(t171347, 2.0);
(void)({ const Value t171350 = P15_72484; ({ const Value t171351[] = {u_72486, Value(0.76), Value(0.14), h4_72488, ({ const Value t171352[] = {q2_72487}; call(t_72482, undefined, t171352, uint32_t(1)); })}; invoke(t171350, NM(488), SITE(107850), t171351, uint32_t(5)); }); });
}
}
return undefined;
}
// jacket 72929
Value w11853(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2471;
}
// pizza 72938
Value w11862(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2465;
}
// tell 75742
Value w12039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_74327 = c[0]; Value t175465 = c[1]; if (t175465.undef()) t175465 = Value(object()); const Value t175466 = t175465; needObject(t175466); Value t175467 = get(t175466, NM(491), SITE(110724)); if (t175467.undef()) t175467 = Value(0.0); Value roof6_74328 = t175467; Value t175468 = get(t175466, NM(3065), SITE(110725)); if (t175468.undef()) t175468 = Value(false); Value easy2_74329 = t175468; Value volume_74330 = get(t175466, NM(2550), SITE(110726)); Value t175469 = get(t175466, NM(2407), SITE(110727)); if (t175469.undef()) t175469 = null; Value as_74331 = t175469; 
Value o_74332 = ({ const Value t175470 = as_74331; truthy(t175470) ? t175470 : get(self, NM(1294), SITE(110728)); });
if (!truthy(o_74332)) {
return undefined;
}
Value g_74333 = (truthy(as_74331) ? Value(0.0) : ({ const Value t175471 = self; invoke(t175471, NM(3222), SITE(110729), nullptr, uint32_t(0)); })); Value L5_74334 = listed({listed({Value(90.0), Value(({ Value t175473 = ({ const Value t175472 = get(o_74332, NM(1393), SITE(110730)); truthy(t175472) ? t175472 : Value(0.0); }); (num(t175473) * (1.0 - (0.45 * num(g_74333)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t175475 = ({ const Value t175474 = get(o_74332, NM(3188), SITE(110731)); truthy(t175474) ? t175474 : Value(0.0); }); (num(t175475) * (1.0 - (0.8 * num(g_74333)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t175476 = (truthy(as_74331) ? get(as_74331, NM(2018), SITE(110732)) : get(self, NM(3218), SITE(110733))); truthy(t175476) ? t175476 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t175479 = ({ const Value t175477 = get(o_74332, NM(542), SITE(110734)); truthy(t175477) ? t175477 : Value(0.0); }); (num(t175479) * (1.0 - num(({ const Value t175478 = get(o_74332, NM(1111), SITE(110735)); truthy(t175478) ? t175478 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t175480 = get(o_74332, NM(1376), SITE(110736)); truthy(t175480) ? t175480 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t175481 = get(o_74332, NM(564), SITE(110737)); truthy(t175481) ? t175481 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t175482 = get(o_74332, NM(271), SITE(110738)); truthy(t175482) ? t175482 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t175483[] = {Value(({ Value t175487 = ({ const Value t175484 = get(o_74332, NM(1377), SITE(110739)); truthy(t175484) ? t175484 : Value(0.0); }); (num(t175487) * num(({ const Value t175485[] = {Value((num(({ const Value t175486 = get(o_74332, NM(541), SITE(110740)); truthy(t175486) ? t175486 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t175485, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t175483, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_74332, NM(695), SITE(110741))) ? Value(1.0) : roof6_74328), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_74329) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_74331) ? Value(0.0) : ({ const Value t175488 = self; invoke(t175488, NM(3221), SITE(110742), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t175491 = ({ const Value t175489 = get(o_74332, NM(542), SITE(110743)); truthy(t175489) ? t175489 : Value(0.0); }); (num(t175491) * num(({ const Value t175490 = get(o_74332, NM(1111), SITE(110744)); truthy(t175490) ? t175490 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110746))) ? Value(0.0) : ({ const Value t175492 = get(o_74332, NM(541), SITE(110745)); truthy(t175492) ? t175492 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_74331) ? Value(0.0) : ({ const Value t175493 = get(self, NM(432), SITE(110747)); truthy(t175493) ? t175493 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_74331) ? Value(0.0) : ({ const Value t175494 = get(self, NM(3220), SITE(110748)); truthy(t175494) ? t175494 : Value(0.0); })), Value(0.04)})});
if (truthy(as_74331)) {
(void)({ const Value t175495 = L5_74334; ({ const Value t175496[] = {listed({Value(102.0), ({ const Value t175497 = get(as_74331, NM(255), SITE(110749)); truthy(t175497) ? t175497 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t175498 = get(as_74331, NM(732), SITE(110750)); !t175498.none() ? t175498 : Value(20.0); }), Value(0.5)})}; invoke(t175495, NM(2), SITE(110751), t175496, uint32_t(2)); }); });
}
if (!equal(volume_74330, ({ 0.0; undefined; }))) {
(void)({ const Value t175499 = L5_74334; ({ const Value t175500[] = {listed({Value(98.0), volume_74330, Value(0.01)})}; invoke(t175499, NM(2), SITE(110752), t175500, uint32_t(1)); }); });
}
for (Walk t175501(L5_74334); t175501.next();) { const Value t175502 = listOf(t175501.now()); Value k_74335 = element(t175502, 0.0); Value v_74336 = element(t175502, 1.0); Value e_74337 = element(t175502, 2.0);
if (((({ Value t175503 = element(G.TOLD2_2386, k_74335); equal(t175503, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2386, k_74335)) - num(v_74336)))), e_74337, 3)) || (equal(v_74336, Value(0.0)) && !equal(element(G.TOLD2_2386, k_74335), Value(0.0))))) {
{
(void)({ const Value t175504 = v_74336; put(G.TOLD2_2386, k_74335, t175504); t175504; });
(void)({ const Value t175505[] = {k_74335, Value(num(({ const Value t175506 = v_74336; ({ const Value t175507[] = {Value(3.0)}; invoke(t175506, NM(437), SITE(110753), t175507, uint32_t(1)); }); })))}; call(send2_74327, undefined, t175505, uint32_t(2)); });
}
}
}
return undefined;
}
// put7 76308
Value f12089(Value X_74555, Value f3_74556, Value a2_74557, Value c2_74533, Value x_74531, Value m3_74532, Value at19_74539) { if (missing(a2_74557)) a2_74557 = Value(1.0); 
if (less(a2_74557, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t176174 = c2_74533; invoke(t176174, NM(35), SITE(111286), nullptr, uint32_t(0)); });
(void)({ const Value t176175 = a2_74557; set(c2_74533, NM(30), t176175, SITE(111287)); t176175; });
(void)({ const Value t176176 = c2_74533; ({ const Value t176177[] = {add(x_74531, Value((num(X_74555) * num(m3_74532)))), ({ const Value t176178[] = {X_74555}; call(at19_74539, undefined, t176178, uint32_t(1)); })}; invoke(t176176, NM(187), SITE(111288), t176177, uint32_t(2)); }); });
(void)({ const Value t176179 = c2_74533; ({ const Value t176180[] = {m3_74532, Value((-num(m3_74532)))}; invoke(t176179, NM(188), SITE(111289), t176180, uint32_t(2)); }); });
(void)({ const double t176181 = (0.9 / num(m3_74532)); set(c2_74533, NM(290), Value(t176181), SITE(111290)); t176181; });
(void)call(f3_74556, undefined, nullptr, uint32_t(0));
(void)({ const Value t176182 = c2_74533; invoke(t176182, NM(40), SITE(111291), nullptr, uint32_t(0)); });
return undefined;
}
// held 77068
Value w12147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74902 = c[0]; Value x_74903 = c[1]; Value y_74904 = c[2]; Value m3_74905 = c[3]; Value o_74906 = c[4]; 
(void)({ const Value t177234 = get(self, NM(110), SITE(112152)); ({ const Value t177235[] = {K2_74902, x_74903, y_74904, m3_74905, o_74906}; invoke(t177234, NM(1576), SITE(112153), t177235, uint32_t(5)); }); });
return undefined;
}
// puff 77074
Value w12149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74908 = c[0]; Value x_74909 = c[1]; Value y_74910 = c[2]; Value m3_74911 = c[3]; Value d_74912 = c[4]; Value X_74913 = c[5]; Value B14_74914 = c[6]; 
Value p_74915 = ({ const Value t177238 = get(B14_74914, NM(124), SITE(112156)); truthy(t177238) ? t177238 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t177239 = get(self, NM(110), SITE(112157)); ({ const Value t177240[] = {K2_74908, add(x_74909, Value(((num(d_74912) * num(({ Value t177241 = element(p_74915, 0.0); add(t177241, Value((less(get(B14_74914, NM(227), SITE(112158)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74911)))), Value((num(y_74910) - (num(add(element(p_74915, 1.0), Value(0.12))) * num(m3_74911)))), m3_74911, d_74912, Value((num(X_74913) * 3.1)), Value((less(get(B14_74914, NM(227), SITE(112159)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t177239, NM(3234), SITE(112160), t177240, uint32_t(7)); }); });
return undefined;
}
// put7 79697
Value w12395(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_76342 = c.fn->held_()[0]; const Value rnd5_76351 = c.fn->held_()[1]; const Value ds_76346 = c.fn->held_()[2]; const double a2_76353 = num(c.fn->held_()[3]); const Value H7_76352 = c.fn->held_()[4]; const Value X_76343 = c.fn->held_()[5]; const Value dir_76349 = c.fn->held_()[6]; const Value z_76344 = c.fn->held_()[7]; const Value v_76345 = c.fn->held_()[8]; const Value col_76348 = c.fn->held_()[9];  Value hard_76357 = c[0]; Value n3_76358 = c[1]; 
{ for (; ((less(n3_76358, Value(0.0), 1) && ({ Value t180102 = lengthOf(get(self, NM(117), SITE(114105)), SITE(114106)); less(t180102, Value(G.MOST8_2549), 0); })) && ((!truthy(hard_76357) || ({ Value t180103 = get(self, NM(203), SITE(114107)); less(t180103, Value(G.CLODS_2553), 0); })) || equal(kind3_76342, TX(452)))); (n3_76358 = Value((num(n3_76358) - 1.0)))) {
{
if (truthy(hard_76357)) {
({ const Value t180104 = self; const Value t180106 = get(t180104, NM(203), SITE(114108)); const double t180107 = (num(t180106) + 1.0); set(t180104, NM(203), Value(t180107), SITE(114109)); t180107; });
}
double lag_76359 = (num(call(rnd5_76351, undefined, nullptr, uint32_t(0))) * num(ds_76346)); bool moon3_76360 = equal(kind3_76342, TX(452)); Value u_76361 = call(rnd5_76351, undefined, nullptr, uint32_t(0)); double f3_76362 = (truthy(hard_76357) ? (0.12 + ((0.55 * num(u_76361)) * num(u_76361))) : (0.1 + (0.3 * num(u_76361)))); double up6_76363 = (truthy(hard_76357) ? ({ double t180110 = (0.8 + ({ double t180109 = (4.2 * Jpow(num(call(rnd5_76351, undefined, nullptr, uint32_t(0))), 1.6)); (t180109 * num(({ const Value t180108[] = {Value((a2_76353 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp11_2545, undefined, t180108, uint32_t(3)); }))); })); (t180110 * num(get(H7_76352, NM(145), SITE(114110)))); }) : ({ double t180113 = ({ double t180111 = (0.25 + (0.9 * num(call(rnd5_76351, undefined, nullptr, uint32_t(0))))); (t180111 * num(get(H7_76352, NM(145), SITE(114111)))); }); (t180113 * num(({ const Value t180112[] = {Value((a2_76353 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp11_2545, undefined, t180112, uint32_t(3)); }))); }));
(void)({ const Value t180114 = get(self, NM(117), SITE(114112)); ({ const Value t180115[] = {made(SHAPE(1878), {Value((num(X_76343) - (num(dir_76349) * lag_76359))), add(z_76344, Value(((num(call(rnd5_76351, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_76351, undefined, nullptr, uint32_t(0)))))), Value((num(v_76345) * f3_76362)), Value((moon3_76360 ? (up6_76363 * 0.8) : up6_76363)), Value(0.0), Value((truthy(hard_76357) ? (moon3_76360 ? 9.0 : 2.2) : ({ double t180116 = (equal(kind3_76342, TX(1213)) ? 0.5 : 0.7); (t180116 + (0.8 * num(call(rnd5_76351, undefined, nullptr, uint32_t(0))))); }))), hard_76357, kind3_76342, col_76348, Value((truthy(hard_76357) ? (0.02 + (0.06 * Jpow(num(call(rnd5_76351, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_76351, undefined, nullptr, uint32_t(0))))))), call(rnd5_76351, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t180117 = self; const double t180119 = num(get(t180117, NM(126), SITE(114113))); const double t180120 = (t180119 + 1.0); set(t180117, NM(126), Value(t180120), SITE(114114)); t180119; }), 3.0)), Value((less(call(rnd5_76351, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t180121 = get(H7_76352, NM(152), SITE(114115)); (num(t180121) * (0.6 + (0.7 * num(call(rnd5_76351, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t180114, NM(2), SITE(114116), t180115, uint32_t(1)); }); });
}
} }
return undefined;
}
// frac3 81068
Value w12463(const Call& c) { (void)c;     Value x_76795 = c[0]; 
return Value((num(x_76795) - std::floor(num(x_76795))));
}
// kit2 87191
Value w12572(const Call& c) { (void)c;     Value K2_77440 = c[0]; Value T6_77441 = c[1]; Value o_77442 = c[2]; 
return ({ const Value t182266 = global(NM(50), SITE(115500)); ({ const Value t182267[] = {f419(K2_77440, T6_77441, o_77442), made(SHAPE(508), {K2_77440})}; invoke(t182266, NM(55), SITE(115501), t182267, uint32_t(2)); }); });
}
// newhut 87640
Value w12605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77733 = c[0]; Value i_77734 = c[1]; Value T6_77735 = c[2]; 
Value P15_77736 = f419(K2_77733, T6_77735, made(SHAPE(1560), {({ const Value t183105 = K2_77733; ({ const Value t183106[] = {Value(0.8), get(T6_77735, NM(302), SITE(115972))}; invoke(t183105, NM(34), SITE(115973), t183106, uint32_t(2)); }); }), Value((less(({ const Value t183107 = T6_77735; ({ const Value t183108[] = {Value(1.0)}; invoke(t183107, NM(61), SITE(115974), t183108, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t183109 = P15_77736; ({ const Value t183110[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2720}; invoke(t183109, NM(487), SITE(115975), t183110, uint32_t(2)); }); });
(void)({ const Value t183111 = P15_77736; ({ const Value t183112[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t183111, NM(487), SITE(115976), t183112, uint32_t(2)); }); });
(void)({ const Value t183113 = P15_77736; ({ const Value t183114[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t183113, NM(215), SITE(115977), t183114, uint32_t(2)); }); });
(void)({ const Value t183115 = P15_77736; ({ const Value t183116[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_77734, NM(516), SITE(115978))}; invoke(t183115, NM(495), SITE(115979), t183116, uint32_t(9)); }); });
(void)({ const Value t183117 = P15_77736; ({ const Value t183118[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t183117, NM(488), SITE(115980), t183118, uint32_t(5)); }); });
(void)({ const Value t183119 = P15_77736; ({ const Value t183120[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_77734, NM(516), SITE(115981)), Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183119, NM(495), SITE(115982), t183120, uint32_t(10)); }); });
(void)({ const Value t183121 = P15_77736; ({ const Value t183122[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_77736, NM(190), SITE(115983)), Value(0.9)}; invoke(t183121, NM(210), SITE(115984), t183122, uint32_t(3)); }); });
(void)({ const Value t183123 = P15_77736; ({ const Value t183124[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t183123, NM(487), SITE(115985), t183124, uint32_t(3)); }); });
(void)({ const Value t183125 = P15_77736; ({ const Value t183126[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t183125, NM(488), SITE(115986), t183126, uint32_t(5)); }); });
if (less(get(get(K2_77733, NM(207), SITE(115987)), NM(577), SITE(115988)), Value(0.0), 1)) {
{ double e_77737 = 0.0;
for (; (e_77737 < 5.0); (e_77737 = (e_77737 + 1.0))) {
(void)({ const Value t183128 = P15_77736; ({ const Value t183129[] = {Value(((-20.0) + (e_77737 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t183130 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t183130, Jmod(e_77737, 3.0)); }), Value(false)}; invoke(t183128, NM(488), SITE(115989), t183129, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 88316
Value w12675(const Call& c) { (void)c;     Value __78140 = c[0]; Value e_78141 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_78141) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_78141) * 0.22))), Value(1.7)})});
}
// warm5 88760
Value w12736(const Call& c) { (void)c;     Value e_78418 = c[0]; 
return Value(less(get(e_78418, NM(559), SITE(117038)), Value(0.25), 0));
}
// skischool 89462
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78732 = c[0]; Value q2_78733 = c[1]; Value T6_78734 = c[2]; 
if ((!truthy(({ const Value t185391[] = {K2_78732}; call(G.snowy3_2813, undefined, t185391, uint32_t(1)); })) || !truthy(({ const Value t185392[] = {K2_78732}; call(G.out4_2811, undefined, t185392, uint32_t(1)); })))) {
return undefined;
}
Value g_78735 = ({ const Value t185393[] = {K2_78732, Value(16.0), Value(0.7), Value((num(({ const Value t185394 = T6_78734; ({ const Value t185395[] = {Value(1.0)}; invoke(t185394, NM(61), SITE(117431), t185395, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185393, uint32_t(4)); });
{ double e_78736 = 0.0;
for (; (e_78736 < 7.0); (e_78736 = (e_78736 + 1.0))) {
{
double X_78737 = ({ Value t185399 = ({ Value t185397 = get(q2_78733, NM(103), SITE(117432)); add(t185397, get(g_78735, NM(7), SITE(117433))); }); (num(t185399) - (({ Value t185398 = get(g_78735, NM(370), SITE(117434)); (num(t185398) * e_78736); }) * 1.5)); }); const Value t185402 = listOf(({ const Value t185400 = T6_78734; ({ const Value t185401[] = {Value(X_78737)}; invoke(t185400, NM(81), SITE(117435), t185401, uint32_t(1)); }); })); Value x_78738 = element(t185402, 0.0); Value y_78739 = element(t185402, 1.0); const Value t185403 = K2_78732; needObject(t185403); Value c2_78740 = get(t185403, NM(186), SITE(117436));
(void)({ const Value t185404 = c2_78740; invoke(t185404, NM(119), SITE(117437), nullptr, uint32_t(0)); });
(void)({ const Value t185405 = c2_78740; ({ const Value t185406[] = {Value((num(x_78738) - (0.6 * num(get(T6_78734, NM(302), SITE(117438)))))), y_78739}; invoke(t185405, NM(326), SITE(117439), t185406, uint32_t(2)); }); });
(void)({ const Value t185407 = c2_78740; ({ const Value t185408[] = {add(x_78738, Value((0.65 * num(get(T6_78734, NM(302), SITE(117440)))))), y_78739}; invoke(t185407, NM(276), SITE(117441), t185408, uint32_t(2)); }); });
(void)({ const Value t185411 = ({ const Value t185409 = T6_78734; ({ const Value t185410[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t185409, NM(204), SITE(117442), t185410, uint32_t(1)); }); }); set(c2_78740, NM(289), t185411, SITE(117443)); t185411; });
(void)({ const double t185412 = 1.4; set(c2_78740, NM(290), Value(t185412), SITE(117444)); t185412; });
(void)({ const Value t185413 = c2_78740; invoke(t185413, NM(291), SITE(117445), nullptr, uint32_t(0)); });
(void)({ const Value t185414 = K2_78732; ({ const Value t185415[] = {Value(X_78737), get(q2_78733, NM(522), SITE(117446)), (truthy(e_78736) ? ({ Obj* t185416 = object(7); copyInto(t185416, ({ const Value t185417 = K2_78732; ({ const Value t185418[] = {({ Value t185419 = get(q2_78733, NM(532), SITE(117447)); add(t185419, Value(e_78736)); })}; invoke(t185417, NM(578), SITE(117448), t185418, uint32_t(1)); }); })); t185416->put(NM(152), Value(0.6)); t185416->put(NM(297), Value(1.0)); t185416->put(NM(597), ({ Value t185420 = listed({TX(12480), TX(12481), TX(12489)}); element(t185420, Jmod(e_78736, 3.0)); })); t185416->put(NM(588), TX(12490)); t185416->put(NM(370), get(g_78735, NM(370), SITE(117449))); t185416->put(NM(361), TX(1416)); Value{t185416}; }) : ({ Obj* t185421 = object(5); copyInto(t185421, ({ const Value t185422 = K2_78732; ({ const Value t185423[] = {get(q2_78733, NM(532), SITE(117450))}; invoke(t185422, NM(578), SITE(117451), t185423, uint32_t(1)); }); })); t185421->put(NM(588), TX(12491)); t185421->put(NM(370), get(g_78735, NM(370), SITE(117452))); t185421->put(NM(297), Value(3.0)); t185421->put(NM(597), TX(12491)); Value{t185421}; }))}; invoke(t185414, NM(579), SITE(117453), t185415, uint32_t(3)); }); });
}
} }
return undefined;
}
// crater 90769
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79194 = c[0]; Value i_79195 = c[1]; Value T6_79196 = c[2]; 
const Value t186434 = T6_79196; needObject(t186434); Value r4_79197 = get(t186434, NM(61), SITE(117985)); const Value t186435 = K2_79194; needObject(t186435); Value c2_79198 = get(t186435, NM(186), SITE(117986)); Value css12_79199 = get(t186435, NM(479), SITE(117987)); Value mixc18_79200 = get(t186435, NM(480), SITE(117988)); Value L5_79201 = get(t186435, NM(207), SITE(117989)); double m3_79202 = (num(get(T6_79196, NM(302), SITE(117990))) * 1.7); Value P15_79203 = ({ const Value t186436[] = {K2_79194, get(T6_79196, NM(481), SITE(117991)), add(get(T6_79196, NM(8), SITE(117992)), Value(2.0)), Value(m3_79202), get(T6_79196, NM(49), SITE(117993))}; call(G.pen4_2847, undefined, t186436, uint32_t(5)); }); double w_79204 = 230.0; double h4_79205 = 78.0; Value col_79206 = ({ const Value t186437[] = {({ const Value t186438[] = {({ const Value t186439 = K2_79194; ({ const Value t186440[] = {get(i_79195, NM(522), SITE(117994)), ({ const Value t186441 = L5_79201; ({ const Value t186442[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t186441, NM(193), SITE(117995), t186442, uint32_t(1)); }); })}; invoke(t186439, NM(372), SITE(117996), t186440, uint32_t(2)); }); }), get(L5_79201, NM(104), SITE(117997)), Value(0.2)}; call(mixc18_79200, undefined, t186438, uint32_t(3)); })}; call(css12_79199, undefined, t186437, uint32_t(1)); });
(void)({ const Value t186443 = P15_79203; ({ const Value t186444[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t186445[] = {({ const Value t186446[] = {({ const Value t186447 = K2_79194; ({ const Value t186448[] = {get(i_79195, NM(522), SITE(117998)), ({ const Value t186449 = L5_79201; ({ const Value t186450[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t186449, NM(193), SITE(117999), t186450, uint32_t(1)); }); })}; invoke(t186447, NM(372), SITE(118000), t186448, uint32_t(2)); }); }), get(L5_79201, NM(104), SITE(118001)), Value(0.2)}; call(mixc18_79200, undefined, t186446, uint32_t(3)); })}; call(css12_79199, undefined, t186445, uint32_t(1)); }), Value(false)}; invoke(t186443, NM(487), SITE(118002), t186444, uint32_t(3)); }); });
(void)({ const Value t186451 = P15_79203; ({ const Value t186452[] = {listed({listed({Value((-w_79204)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_79205 - 6.0))}), listed({Value((-70.0)), Value(h4_79205)}), listed({Value((-30.0)), Value((h4_79205 - 9.0))}), listed({Value(24.0), Value((h4_79205 - 12.0))}), listed({Value(66.0), Value((h4_79205 - 3.0))}), listed({Value(80.0), Value((h4_79205 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_79204), Value(4.0)})}), col_79206}; invoke(t186451, NM(487), SITE(118003), t186452, uint32_t(2)); }); });
(void)({ const Value t186453 = P15_79203; ({ const Value t186454[] = {listed({listed({Value((-70.0)), Value(h4_79205)}), listed({Value((-30.0)), Value((h4_79205 - 9.0))}), listed({Value(24.0), Value((h4_79205 - 12.0))}), listed({Value(66.0), Value((h4_79205 - 3.0))}), listed({Value(30.0), Value((h4_79205 - 20.0))}), listed({Value((-34.0)), Value((h4_79205 - 17.0))})}), ({ const Value t186455[] = {G.BLACK9_2842, Value(0.35)}; call(css12_79199, undefined, t186455, uint32_t(2)); }), Value(false)}; invoke(t186453, NM(487), SITE(118004), t186454, uint32_t(3)); }); });
Value l_79207 = Value(array());
{ double e_79208 = 0.0;
for (; (e_79208 < 9.0); (e_79208 = (e_79208 + 1.0))) {
{
double a2_79209 = ((-1.0) + (e_79208 / 4.0));
(void)({ const Value t186457 = l_79207; ({ const Value t186458[] = {listed({listed({Value((a2_79209 * 66.0)), Value((h4_79205 - 12.0))}), listed({Value((a2_79209 * (120.0 + (20.0 * num(({ const Value t186459[] = {Value(e_79208)}; call(r4_79197, undefined, t186459, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_79209 * (170.0 + (30.0 * num(({ const Value t186460[] = {Value((e_79208 + 9.0))}; call(r4_79197, undefined, t186460, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t186457, NM(2), SITE(118005), t186458, uint32_t(1)); }); });
}
} }
(void)({ const Value t186461 = P15_79203; ({ const Value t186462[] = {l_79207, ({ const Value t186463[] = {G.BLACK9_2842, Value(0.22)}; call(css12_79199, undefined, t186463, uint32_t(2)); }), Value(0.8)}; invoke(t186461, NM(210), SITE(118006), t186462, uint32_t(3)); }); });
(void)({ const Value t186464[] = {({ const Value t186465[] = {K2_79194}; call(G.sunSide_1027, undefined, t186465, uint32_t(1)); }), Value(function(w12921, "", 2, {P15_79203, Value(h4_79205), Value(w_79204), css12_79199, L5_79201}, 2))}; call(G.halves_1028, undefined, t186464, uint32_t(2)); });
return undefined;
}
// hitch 91393
Value w12991(const Call& c) { (void)c;      
return undefined;
}
// function 91558
Value w13006(const Call& c) { (void)c;   const Value k_79751 = c.fn->held_()[0];  Value q2_79756 = c[0]; 
return Value(equal(q2_79756, k_79751));
}
// hue2 92236
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79982 = c[0]; Value k_79983 = c[1]; Value t188638 = c[2]; if (t188638.undef()) t188638 = Value(26.0); Value slow5_79984 = t188638; 
double u_79985 = ({ double t188639 = (num(get(K2_79982, NM(507), SITE(119363))) / num(slow5_79984)); (t188639 + (num(k_79983) * 3.7)); }); double i_79986 = std::floor(u_79985); Value t_79987 = ({ const Value t188640[] = {Value((u_79985 - i_79986)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t188640, uint32_t(3)); });
return ({ const Value t188641 = K2_79982; ({ const Value t188642[] = {({ Value t188643 = G.HUES2_2933; element(t188643, Jmod((Jmod(num(add(Value((i_79986 * 3.0)), k_79983)), 7.0) + 7.0), 7.0)); }), ({ Value t188644 = G.HUES2_2933; element(t188644, Jmod((Jmod(num(add(Value(((i_79986 + 1.0) * 3.0)), k_79983)), 7.0) + 7.0), 7.0)); }), t_79987}; invoke(t188641, NM(480), SITE(119364), t188642, uint32_t(3)); }); });
}
// function 93869
Value w13173(const Call& c) { (void)c;   const double x_80373 = num(c.fn->held_()[0]); const double d_80372 = num(c.fn->held_()[1]);  const Value t189300 = listOf(c[0]); Value a2_80381 = element(t189300, 0.0); Value b_80382 = element(t189300, 1.0); 
return listed({Value((x_80373 + (num(a2_80381) * d_80372))), Value((num(b_80382) - 0.4))});
}
// walkers 95327
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81313 = c[0]; Value q2_81314 = c[1]; Value n3_81315 = c[2]; Value wide4_81316 = c[3]; Value t191870 = c[4]; if (t191870.undef()) t191870 = Value(object()); Value o_81317 = t191870; 
{ Box* e_81318 = box(Value(0.0));
for (bool t191871 = false;; t191871 = true) { if (t191871) { e_81318 = box(e_81318->v); (e_81318->v = Value((num(e_81318->v) + 1.0)));
 } if (!less(e_81318->v, n3_81315, 0)) break;
(void)({ const Value t191872 = K2_81313; ({ const Value t191873[] = {({ Obj* t191874 = object(3); copyInto(t191874, q2_81314); t191874->put(NM(103), ({ Value t191876 = get(q2_81314, NM(103), SITE(121353)); add(t191876, Value((({ Value t191875 = e_81318->v; (num(t191875) - ((num(n3_81315) - 1.0) / 2.0)); }) * num(wide4_81316)))); })); t191874->put(NM(61), Value(function(w13322, "r", 1, {q2_81314, Value(reinterpret_cast<uint64_t>(e_81318), 0)}, 2))); Value{t191874}; }), Value((6.0 + (9.0 * num(({ const Value t191877[] = {get(q2_81314, NM(532), SITE(121354)), e_81318->v, Value(3.0)}; call(G.hash_268, undefined, t191877, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t191878[] = {get(q2_81314, NM(532), SITE(121355)), e_81318->v, Value(4.0)}; call(G.hash_268, undefined, t191878, uint32_t(3)); }))))), ({ Obj* t191879 = object(2); copyInto(t191879, ({ const Value t191880 = K2_81313; ({ const Value t191881[] = {({ double t191882 = (num(get(q2_81314, NM(532), SITE(121356))) * 5.0); add(Value(t191882), e_81318->v); })}; invoke(t191880, NM(578), SITE(121357), t191881, uint32_t(1)); }); })); copyInto(t191879, o_81317); Value{t191879}; }), (truthy(({ const bool t191883 = equal(e_81318->v, Value(0.0)); !t191883 ? Value(t191883) : get(o_81317, NM(2327), SITE(121358)); })) ? TX(969) : Value(0.0)), (less(({ const Value t191887[] = {get(q2_81314, NM(532), SITE(121361)), e_81318->v, Value(5.0)}; call(G.hash_268, undefined, t191887, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t191884 = K2_81313; ({ const Value t191885[] = {add(({ double t191886 = (num(get(q2_81314, NM(532), SITE(121359))) * 5.0); add(Value(t191886), e_81318->v); }), Value(30.0))}; invoke(t191884, NM(578), SITE(121360), t191885, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191872, NM(1606), SITE(121362), t191873, uint32_t(6)); }); });
} }
return undefined;
}
// sleddogs 95937
Value w13387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81667 = c[0]; Value q2_81668 = c[1]; Value T6_81669 = c[2]; 
Value g_81670 = ({ const Value t192774[] = {K2_81667, Value(160.0), Value(4.6), Value((num(({ const Value t192775 = T6_81669; ({ const Value t192776[] = {Value(1.0)}; invoke(t192775, NM(61), SITE(121932), t192776, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192774, uint32_t(4)); }); Value d_81671 = ({ const Value t192777 = get(g_81670, NM(370), SITE(121933)); truthy(t192777) ? t192777 : Value(1.0); }); Value X_81672 = ({ Value t192778 = get(q2_81668, NM(103), SITE(121934)); add(t192778, get(g_81670, NM(7), SITE(121935))); }); const Value t192781 = listOf(({ const Value t192779 = T6_81669; ({ const Value t192780[] = {X_81672}; invoke(t192779, NM(81), SITE(121936), t192780, uint32_t(1)); }); })); Value x_81673 = element(t192781, 0.0); Value y_81674 = element(t192781, 1.0); Value P15_81675 = ({ Value t192783 = ({ Obj* t192782 = object(3); copyInto(t192782, T6_81669); t192782->put(NM(7), x_81673); t192782->put(NM(8), y_81674); Value{t192782}; }); f419(K2_81667, t192783, made(SHAPE(273), {d_81671})); });
{ double e_81676 = 0.0;
for (; (e_81676 < 8.0); (e_81676 = (e_81676 + 1.0))) {
(void)({ const Value t192785 = K2_81667; ({ const Value t192786[] = {TX(969), add(X_81672, Value((num(d_81671) * ({ double t192787 = (3.4 + (double(i32(e_81676) >> (u32(1.0) & 31)) * 1.6)); (t192787 + (double(i32(e_81676) & i32(1.0)) * 0.3)); })))), ({ Value t192788 = get(q2_81668, NM(522), SITE(121937)); add(t192788, Value((double(i32(e_81676) & i32(1.0)) * 0.5))); }), made(SHAPE(515), {d_81671, Value(({ double t192789 = (num(get(K2_81667, NM(507), SITE(121938))) * 9.0); (t192789 + e_81676); })), ({ Value t192790 = listed({TX(12918), TX(12919), TX(12920), TX(1223)}); element(t192790, Jmod(e_81676, 4.0)); }), TX(12921)})}; invoke(t192785, NM(1161), SITE(121939), t192786, uint32_t(4)); }); });
} }
(void)({ const Value t192791 = P15_81675; ({ const Value t192792[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_81675, NM(190), SITE(121940)), Value(0.8)}; invoke(t192791, NM(210), SITE(121941), t192792, uint32_t(3)); }); });
(void)({ const Value t192793 = P15_81675; ({ const Value t192794[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t192793, NM(210), SITE(121942), t192794, uint32_t(3)); }); });
(void)({ const Value t192795 = P15_81675; ({ const Value t192796[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t192795, NM(488), SITE(121943), t192796, uint32_t(5)); }); });
(void)({ const Value t192797 = K2_81667; ({ const Value t192798[] = {Value((num(X_81672) - (1.5 * num(d_81671)))), get(q2_81668, NM(522), SITE(121944)), ({ Obj* t192799 = object(4); copyInto(t192799, ({ const Value t192800 = K2_81667; ({ const Value t192801[] = {get(q2_81668, NM(532), SITE(121945))}; invoke(t192800, NM(578), SITE(121946), t192801, uint32_t(1)); }); })); t192799->put(NM(370), d_81671); t192799->put(NM(297), Value(3.0)); t192799->put(NM(588), TX(12922)); Value{t192799}; })}; invoke(t192797, NM(579), SITE(121947), t192798, uint32_t(3)); }); });
return undefined;
}
// convoy 96095
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81764 = c[0]; Value q2_81765 = c[1]; Value T6_81766 = c[2]; 
Value g_81767 = ({ const Value t192994[] = {K2_81764, Value(360.0), Value(11.0), ({ const Value t192995 = T6_81766; ({ const Value t192996[] = {Value(1.0)}; invoke(t192995, NM(61), SITE(122044), t192996, uint32_t(1)); }); }), Value((less(({ const Value t192997 = T6_81766; ({ const Value t192998[] = {Value(2.0)}; invoke(t192997, NM(61), SITE(122045), t192998, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t192994, uint32_t(5)); }); double d_81768 = (less(({ const Value t192999 = T6_81766; ({ const Value t193000[] = {Value(2.0)}; invoke(t192999, NM(61), SITE(122046), t193000, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81769 = 0.0;
for (; (e_81769 < 4.0); (e_81769 = (e_81769 + 1.0))) {
(void)({ const Value t193002 = K2_81764; ({ const Value t193003[] = {made(SHAPE(477), {(truthy(Jmod(e_81769, 3.0)) ? TX(12945) : TX(1737)), Value(({ Value t193004 = add(get(q2_81765, NM(103), SITE(122047)), g_81767); (num(t193004) - ((d_81768 * e_81769) * 22.0)); })), Value(d_81768), Value(11.0), Value((truthy(Jmod(e_81769, 3.0)) ? 7.0 : 5.4)), TX(12946), Value((num(g_81767) * d_81768))}), get(q2_81765, NM(522), SITE(122048)), Value(function(w13407, "", 1, {K2_81764, q2_81765}, 2))}; invoke(t193002, NM(1604), SITE(122049), t193003, uint32_t(3)); }); });
} }
if (less(get(get(K2_81764, NM(504), SITE(122050)), NM(729), SITE(122051)), Value(0.3), 0)) {
(void)({ const Value t193005 = K2_81764; ({ const Value t193006[] = {Value((num(add(get(q2_81765, NM(103), SITE(122052)), g_81767)) - (d_81768 * 70.0))), Value(function(w13408, "", 1, {K2_81764, q2_81765}, 2)), get(q2_81765, NM(522), SITE(122053)), Value(d_81768), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t193005, NM(910), SITE(122054), t193006, uint32_t(9)); }); });
}
return undefined;
}
// cropduster 96367
Value w13439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81955 = c[0]; Value q2_81956 = c[1]; Value T6_81957 = c[2]; 
Value D11_81958 = ({ const Value t193451[] = {({ Value t193454 = get(K2_81955, NM(507), SITE(122324)); add(t193454, Value((num(({ const Value t193452 = T6_81957; ({ const Value t193453[] = {Value(1.0)}; invoke(t193452, NM(61), SITE(122325), t193453, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2997, undefined, t193451, uint32_t(1)); }); Value z_81959 = ({ Value t193455 = get(q2_81956, NM(522), SITE(122326)); add(t193455, get(D11_81958, NM(442), SITE(122327))); }); Value x_81960 = ({ const Value t193456 = K2_81955; ({ const Value t193457[] = {({ Value t193458 = get(q2_81956, NM(103), SITE(122328)); add(t193458, get(D11_81958, NM(7), SITE(122329))); }), z_81959}; invoke(t193456, NM(523), SITE(122330), t193457, uint32_t(2)); }); }); Value y_81961 = ({ const Value t193459 = K2_81955; ({ const Value t193460[] = {({ Value t193462 = ({ const Value t193461[] = {K2_81955, get(q2_81956, NM(103), SITE(122331)), z_81959}; call(G.floorOf2_2998, undefined, t193461, uint32_t(3)); }); add(t193462, get(D11_81958, NM(145), SITE(122332))); }), z_81959}; invoke(t193459, NM(524), SITE(122333), t193460, uint32_t(2)); }); }); Value k_81962 = ({ const Value t193463[] = {get(D11_81958, NM(140), SITE(122334)), Value(0.3)}; call(G.broad_2996, undefined, t193463, uint32_t(2)); }); Value P15_81963 = ({ Value t193465 = ({ Obj* t193464 = object(3); copyInto(t193464, T6_81957); t193464->put(NM(7), Value(0.0)); t193464->put(NM(8), Value(0.0)); Value{t193464}; }); f419(K2_81955, t193465, made(SHAPE(273), {k_81962})); });
if ((less(x_81960, Value(({ Value t193466 = get(get(K2_81955, NM(488), SITE(122335)), NM(7), SITE(122336)); (num(t193466) - (60.0 * num(get(T6_81957, NM(302), SITE(122337))))); })), 0) || less(x_81960, ({ Value t193467 = get(K2_81955, NM(526), SITE(122338)); add(t193467, Value((60.0 * num(get(T6_81957, NM(302), SITE(122339)))))); }), 1))) {
return undefined;
}
(void)({ const Value t193468 = get(K2_81955, NM(186), SITE(122340)); invoke(t193468, NM(35), SITE(122341), nullptr, uint32_t(0)); });
(void)({ const Value t193469 = get(K2_81955, NM(186), SITE(122342)); ({ const Value t193470[] = {x_81960, y_81961}; invoke(t193469, NM(187), SITE(122343), t193470, uint32_t(2)); }); });
(void)({ const Value t193471 = get(K2_81955, NM(186), SITE(122344)); ({ const Value t193472[] = {Value(({ double t193473 = (less(k_81962, Value(0.0), 0) ? 1.0 : (-1.0)); (t193473 * num(get(D11_81958, NM(1237), SITE(122345)))); }))}; invoke(t193471, NM(279), SITE(122346), t193472, uint32_t(1)); }); });
if (less(get(D11_81958, NM(1296), SITE(122347)), Value(0.02), 1)) {
{ double e_81964 = 12.0;
for (; (e_81964 > 0.0); (e_81964 = (e_81964 - 1.0))) {
(void)({ Value t193483 = get(K2_81955, NM(186), SITE(122348)); Value t193484 = ({ const Value t193475 = P15_81963; ({ const Value t193476[] = {Value(((-4.0) - (e_81964 * 3.4)))}; invoke(t193475, NM(481), SITE(122349), t193476, uint32_t(1)); }); }); Value t193485 = ({ const Value t193477 = P15_81963; ({ const Value t193478[] = {Value(((-0.6) - (e_81964 * 0.06)))}; invoke(t193477, NM(485), SITE(122350), t193478, uint32_t(1)); }); }); double t193486 = ({ double t193479 = (1.0 + (e_81964 * 0.22)); (t193479 * num(get(P15_81963, NM(302), SITE(122351)))); }); Value t193487 = ({ const Value t193480 = K2_81955; ({ const Value t193481[] = {get(get(K2_81955, NM(207), SITE(122352)), NM(506), SITE(122353)), G.WHITE3_1030, Value((0.3 * num(get(get(K2_81955, NM(207), SITE(122354)), NM(502), SITE(122355)))))}; invoke(t193480, NM(480), SITE(122356), t193481, uint32_t(3)); }); }); double t193488 = ({ double t193482 = (0.3 * num(get(D11_81958, NM(1296), SITE(122357)))); (t193482 * (1.0 - (e_81964 / 13.0))); }); f417(t193483, t193484, t193485, t193486, t193487, Value(t193488), Value(e_81964)); });
} }
}
(void)({ const Value t193489 = P15_81963; ({ const Value t193490[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t193489, NM(487), SITE(122358), t193490, uint32_t(2)); }); });
(void)({ const Value t193491 = P15_81963; ({ const Value t193492[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t193491, NM(487), SITE(122359), t193492, uint32_t(2)); }); });
(void)({ const Value t193493 = P15_81963; ({ const Value t193494[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193493, NM(487), SITE(122360), t193494, uint32_t(2)); }); });
(void)({ const Value t193495 = P15_81963; ({ const Value t193496[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t193495, NM(488), SITE(122361), t193496, uint32_t(5)); }); });
(void)({ const Value t193497 = P15_81963; ({ const Value t193498[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193497, NM(349), SITE(122362), t193498, uint32_t(4)); }); });
(void)({ const Value t193499 = P15_81963; ({ const Value t193500[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t193501 = K2_81955; ({ const Value t193502[] = {get(get(K2_81955, NM(207), SITE(122363)), NM(104), SITE(122364)), Value(0.35)}; invoke(t193501, NM(479), SITE(122365), t193502, uint32_t(2)); }); }), Value(false)}; invoke(t193499, NM(490), SITE(122366), t193500, uint32_t(6)); }); });
(void)({ const Value t193503 = get(K2_81955, NM(186), SITE(122367)); invoke(t193503, NM(40), SITE(122368), nullptr, uint32_t(0)); });
return undefined;
}
// rvbreak 96415
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81986 = c[0]; Value q2_81987 = c[1]; Value T6_81988 = c[2]; 
Value P15_81989 = f419(K2_81986, T6_81988, undefined);
(void)({ const Value t193580 = T6_81988; ({ const Value t193581[] = {get(T6_81988, NM(7), SITE(122421)), get(T6_81988, NM(8), SITE(122422)), Value(5.4)}; invoke(t193580, NM(239), SITE(122423), t193581, uint32_t(3)); }); });
(void)({ const Value t193582 = P15_81989; ({ const Value t193583[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t193582, NM(487), SITE(122424), t193583, uint32_t(2)); }); });
(void)({ const Value t193584 = P15_81989; ({ const Value t193585[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t193586 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t193586, Jmod(std::fabs(num(get(q2_81987, NM(532), SITE(122425)))), 3.0)); }), Value(false)}; invoke(t193584, NM(487), SITE(122426), t193585, uint32_t(3)); }); });
(void)({ const Value t193587 = P15_81989; ({ const Value t193588[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_81987, NM(532), SITE(122427)), made(SHAPE(514), {Value(1.0)})}; invoke(t193587, NM(495), SITE(122428), t193588, uint32_t(10)); }); });
(void)({ const Value t193589 = P15_81989; ({ const Value t193590[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193589, NM(487), SITE(122429), t193590, uint32_t(2)); }); });
for (Walk t193591(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t193591.next();) { Value a2_81990 = t193591.now();
{
(void)({ const Value t193592 = P15_81989; ({ const Value t193593[] = {a2_81990, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193592, NM(349), SITE(122430), t193593, uint32_t(4)); }); });
(void)({ const Value t193594 = P15_81989; ({ const Value t193595[] = {a2_81990, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t193594, NM(349), SITE(122431), t193595, uint32_t(4)); }); });
}
}
(void)({ const Value t193596 = P15_81989; ({ const Value t193597[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t193596, NM(487), SITE(122432), t193597, uint32_t(2)); }); });
if (less(get(get(K2_81986, NM(504), SITE(122433)), NM(542), SITE(122434)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t193598[] = {K2_81986, q2_81987, Value((-3.6)), made(SHAPE(124), {TX(1323), Value(1.0)})}; call(G.one7_3026, undefined, t193598, uint32_t(4)); });
(void)({ const Value t193599[] = {K2_81986, q2_81987, Value((-1.6)), made(SHAPE(1908), {TX(1323), Value((-1.0)), TX(1077)}), Value(1.0)}; call(G.one7_3026, undefined, t193599, uint32_t(5)); });
(void)({ const Value t193600 = K2_81986; ({ const Value t193601[] = {TX(969), add(get(q2_81987, NM(103), SITE(122435)), Value(0.6)), Value((num(get(q2_81987, NM(522), SITE(122436))) - 0.5)), made(SHAPE(2012), {Value((-1.0)), Value(0.6), TX(514), Value((num(get(K2_81986, NM(507), SITE(122437))) * 8.0))})}; invoke(t193600, NM(1161), SITE(122438), t193601, uint32_t(4)); }); });
return undefined;
}
// sees 98285
Value w13613(const Call& c) { (void)c;     Value K2_82860 = c[0]; Value X_82861 = c[1]; Value z_82862 = c[2]; 
Value x_82863 = ({ const Value t195345 = K2_82860; ({ const Value t195346[] = {X_82861, z_82862}; invoke(t195345, NM(523), SITE(123353), t195346, uint32_t(2)); }); });
return Value((less(x_82863, Value((num(get(get(K2_82860, NM(488), SITE(123354)), NM(7), SITE(123355))) - 60.0)), 1) && less(x_82863, add(get(K2_82860, NM(526), SITE(123356)), Value(60.0)), 0)));
}
// each 98371
Value w13634(const Call& c) { (void)c;     Value j_82942 = c[0]; 
return made(SHAPE(2029), {Value(true), Value((truthy(j_82942) ? 0.5 : 1.0))});
}
// function 98461
Value w13658(const Call& c) { (void)c;   const Value T6_83029 = c.fn->held_()[0];  Value o_83032 = c[0]; 
return ({ const Value t195591 = T6_83029; ({ const Value t195592[] = {o_83032}; invoke(t195591, NM(204), SITE(123508), t195592, uint32_t(1)); }); });
}
// SKIRT 98915
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83342 = c[0]; 
return ({ const Value t196573 = K2_83342; ({ const Value t196574[] = {G.BLACK10_3109, Value(0.22)}; invoke(t196573, NM(479), SITE(124118), t196574, uint32_t(2)); }); });
}
// farm 99196
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83548 = c[0]; Value i_83549 = c[1]; Value T6_83550 = c[2]; 
if (!truthy(({ const Value t197177[] = {K2_83548, i_83549, Value((-50.0)), Value(50.0)}; call(G.wide2_3140, undefined, t197177, uint32_t(4)); }))) {
return undefined;
}
Value white2_83551 = ({ const Value t197178 = T6_83550; ({ const Value t197179[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t197178, NM(484), SITE(124550), t197179, uint32_t(1)); }); }); Value th2_83552 = ({ const Value t197180 = T6_83550; ({ const Value t197181[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t197180, NM(484), SITE(124551), t197181, uint32_t(1)); }); }); Value lit8_83553 = ({ const Value t197182[] = {K2_83548, get(i_83549, NM(516), SITE(124552))}; call(G.inside6_3138, undefined, t197182, uint32_t(2)); }); Value P15_83554 = ({ const Value t197183[] = {K2_83548, i_83549, T6_83550}; call(G.at9_3139, undefined, t197183, uint32_t(3)); });
for (Walk t197184(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t197184.next();) { const Value t197185 = listOf(t197184.now()); Value a2_83556 = element(t197185, 0.0); Value h4_83557 = element(t197185, 1.0);
(void)({ Value t197186 = add(get(i_83549, NM(103), SITE(124553)), a2_83556); Value t197187 = add(get(i_83549, NM(522), SITE(124554)), Value(3.0)); Value t197188 = add(get(i_83549, NM(516), SITE(124555)), a2_83556); f3001(K2_83548, TX(13083), t197186, t197187, h4_83557, t197188, get(T6_83550, NM(484), SITE(124556)), undefined, undefined); });
}
(void)({ const Value t197189 = P15_83554; ({ const Value t197190[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83552}; invoke(t197189, NM(487), SITE(124557), t197190, uint32_t(2)); }); });
(void)({ const Value t197191 = P15_83554; ({ const Value t197192[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83551}; invoke(t197191, NM(488), SITE(124558), t197192, uint32_t(5)); }); });
for (Walk t197193(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t197193.next();) { Value x_83558 = t197193.now();
{
double c2_83559 = (truthy(x_83558) ? 0.8 : 1.15);
(void)({ const Value t197194 = P15_83554; ({ const Value t197195[] = {listed({listed({Value((num(x_83558) - (2.6 * c2_83559))), Value(3.0)}), listed({Value((num(x_83558) - (2.5 * c2_83559))), Value(4.0)}), listed({Value((num(x_83558) - (1.9 * c2_83559))), Value(4.3)}), listed({Value((num(x_83558) - (1.8 * c2_83559))), Value(5.4)}), listed({Value((num(x_83558) - (1.1 * c2_83559))), Value(5.7)}), listed({Value((num(x_83558) - (0.8 * c2_83559))), Value(6.8)}), listed({x_83558, Value(7.3)}), listed({add(x_83558, Value((0.8 * c2_83559))), Value(6.8)}), listed({add(x_83558, Value((1.1 * c2_83559))), Value(5.7)}), listed({add(x_83558, Value((1.8 * c2_83559))), Value(5.4)}), listed({add(x_83558, Value((1.9 * c2_83559))), Value(4.3)}), listed({add(x_83558, Value((2.5 * c2_83559))), Value(4.0)}), listed({add(x_83558, Value((2.6 * c2_83559))), Value(3.0)})}), white2_83551}; invoke(t197194, NM(487), SITE(124559), t197195, uint32_t(2)); }); });
(void)({ const Value t197196 = P15_83554; ({ const Value t197197[] = {Value((num(x_83558) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t197198 = K2_83548; ({ const Value t197199[] = {({ const Value t197200 = K2_83548; ({ const Value t197201[] = {({ const Value t197202 = get(K2_83548, NM(207), SITE(124560)); ({ const Value t197203[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t197202, NM(193), SITE(124561), t197203, uint32_t(1)); }); }), G.WARM13_3108, lit8_83553}; invoke(t197200, NM(480), SITE(124562), t197201, uint32_t(3)); }); })}; invoke(t197198, NM(479), SITE(124563), t197199, uint32_t(1)); }); })}; invoke(t197196, NM(488), SITE(124564), t197197, uint32_t(5)); }); });
}
}
for (Walk t197204(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t197204.next();) { Value x_83560 = t197204.now();
(void)({ const Value t197205 = P15_83554; ({ const Value t197206[] = {x_83560, Value(0.9), Value(1.1), Value(1.6), ({ const Value t197207 = K2_83548; ({ const Value t197208[] = {({ const Value t197209 = K2_83548; ({ const Value t197210[] = {({ const Value t197211 = get(K2_83548, NM(207), SITE(124565)); ({ const Value t197212[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t197211, NM(193), SITE(124566), t197212, uint32_t(1)); }); }), G.WARM13_3108, Value((less(({ const Value t197213 = T6_83550; ({ const Value t197214[] = {add(x_83560, Value(40.0))}; invoke(t197213, NM(61), SITE(124567), t197214, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83553)) : 0.0))}; invoke(t197209, NM(480), SITE(124568), t197210, uint32_t(3)); }); })}; invoke(t197207, NM(479), SITE(124569), t197208, uint32_t(1)); }); })}; invoke(t197205, NM(488), SITE(124570), t197206, uint32_t(5)); }); });
}
(void)({ const Value t197215 = P15_83554; ({ const Value t197216[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t197217 = T6_83550; ({ const Value t197218[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t197217, NM(484), SITE(124571), t197218, uint32_t(1)); }); })}; invoke(t197215, NM(488), SITE(124572), t197216, uint32_t(5)); }); });
(void)({ const Value t197219 = P15_83554; ({ const Value t197220[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t197221 = T6_83550; ({ const Value t197222[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t197221, NM(484), SITE(124573), t197222, uint32_t(1)); }); })}; invoke(t197219, NM(488), SITE(124574), t197220, uint32_t(5)); }); });
Value Q6_83555 = ({ const Value t197223[] = {K2_83548, i_83549, T6_83550, Value(42.0)}; call(G.at9_3139, undefined, t197223, uint32_t(4)); });
(void)({ const Value t197224[] = {K2_83548, Q6_83555, get(T6_83550, NM(484), SITE(124575)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3142, undefined, t197224, uint32_t(5)); });
(void)({ const Value t197225[] = {K2_83548, Q6_83555, get(T6_83550, NM(484), SITE(124576)), Value(2.6), Value(7.0)}; call(G.dam_3143, undefined, t197225, uint32_t(5)); });
{ double j_83561 = 0.0;
for (; (j_83561 < 6.0); (j_83561 = (j_83561 + 1.0))) {
(void)({ const Value t197227 = K2_83548; ({ const Value t197228[] = {TX(1687), Value(({ double t197229 = (num(get(i_83549, NM(103), SITE(124577))) - 44.0); (t197229 + (j_83561 * 2.4)); })), Value((num(get(i_83549, NM(522), SITE(124578))) - 2.0)), made(SHAPE(2060), {Value((truthy(double(i32(j_83561) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13079), TX(13079)})}; invoke(t197227, NM(1161), SITE(124579), t197228, uint32_t(4)); }); });
} }
(void)({ const Value t197230 = K2_83548; ({ const Value t197231[] = {made(SHAPE(521), {TX(1737), add(get(i_83549, NM(103), SITE(124580)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12867), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83549, NM(522), SITE(124581))) - 2.0)), get(get(K2_83548, NM(515), SITE(124582)), NM(42), SITE(124583))}; invoke(t197230, NM(1604), SITE(124584), t197231, uint32_t(3)); }); });
return undefined;
}
// function 99316
Value w13769(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83630 = c.fn->held_()[0]; const Value i_83631 = c.fn->held_()[1]; const Value T6_83632 = c.fn->held_()[2];   
return ({ const Value t197473 = G.things5_3147; ({ const Value t197474[] = {K2_83630, i_83631, T6_83632}; invoke(t197473, NM(3327), SITE(124760), t197474, uint32_t(3)); }); });
}
// function 100479
Value w13870(const Call& c) { (void)c;   const double x_84105 = num(c.fn->held_()[0]);  Value __84106 = c[0]; Value k_84107 = c[1]; 
return listed({listed({Value(((x_84105 - 0.46) + (num(k_84107) * 0.23))), Value(0.0)}), listed({Value(((x_84105 - 0.3) + (num(k_84107) * 0.15))), Value(0.66)})});
}
// kinds 100733
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value R6_84211 = c[0]; 
return ({ Value t199291 = G.SETS2_3178; element(t199291, get(R6_84211, NM(1675), SITE(125904))); });
}
// put7 101197
Value f13964(double n3_84550, double w_84551, double y_84552, double rx_84553, double ry_84554, double k_84555, Value m3_84548, Value s2_84547) { Globals& G = *now_; 
{ double i_84556 = 0.0;
for (; (i_84556 < n3_84550); (i_84556 = (i_84556 + 1.0))) {
{
double u_84557 = ((n3_84550 > 1.0) ? (((i_84556 / (n3_84550 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t199882 = m3_84548; ({ const Value t199883[] = {({ const Value t199884[] = {Value((({ double t199885 = (num(s2_84547) * 17.0); (t199885 + i_84556); }) + k_84555)), Value(((u_84557 * w_84551) + (0.06 * (num(({ const Value t199886[] = {s2_84547, Value(i_84556), Value(k_84555)}; call(G.hash_268, undefined, t199886, uint32_t(3)); })) - 0.5)))), Value((y_84552 + ((0.1 * (num(({ const Value t199887[] = {s2_84547, Value(i_84556), Value((k_84555 + 1.0))}; call(G.hash_268, undefined, t199887, uint32_t(3)); })) - 0.5)) * (truthy(k_84555) ? 1.0 : 0.4)))), Value((rx_84553 * (0.85 + (0.3 * num(({ const Value t199888[] = {s2_84547, Value(i_84556), Value((k_84555 + 2.0))}; call(G.hash_268, undefined, t199888, uint32_t(3)); })))))), Value(ry_84554), Value(13.0), Value(0.3)}; call(G.blob2_3209, undefined, t199884, uint32_t(7)); })}; invoke(t199882, NM(2), SITE(126173), t199883, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 103437
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85633 = c[0]; Value i_85634 = c[1]; Value T6_85635 = c[2]; 
Value P15_85636 = ({ const Value t202984[] = {K2_85633, get(T6_85635, NM(481), SITE(128263)), add(({ const Value t202985 = K2_85633; ({ const Value t202986[] = {({ const Value t202987 = get(K2_85633, NM(515), SITE(128264)); ({ const Value t202988[] = {get(i_85634, NM(103), SITE(128265))}; invoke(t202987, NM(42), SITE(128266), t202988, uint32_t(1)); }); }), get(i_85634, NM(522), SITE(128267))}; invoke(t202985, NM(524), SITE(128268), t202986, uint32_t(2)); }); }), Value(1.0)), get(T6_85635, NM(302), SITE(128269)), get(T6_85635, NM(49), SITE(128270))}; call(G.pen5_3196, undefined, t202984, uint32_t(5)); }); Value br_85637 = ({ const Value t202989 = T6_85635; ({ const Value t202990[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t202989, NM(484), SITE(128271), t202990, uint32_t(1)); }); }); Value pale2_85638 = ({ const Value t202991 = T6_85635; ({ const Value t202992[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t202991, NM(484), SITE(128272), t202992, uint32_t(1)); }); }); Value dk_85639 = ({ const Value t202993 = K2_85633; ({ const Value t202994[] = {G.BLACK12_3188, Value(0.55)}; invoke(t202993, NM(479), SITE(128273), t202994, uint32_t(2)); }); }); Value rows6_85640 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t202995 = 0.9; set(get(K2_85633, NM(186), SITE(128274)), NM(290), Value(t202995), SITE(128275)); t202995; });
(void)({ const Value t202996 = P15_85636; ({ const Value t202997[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t202998 = T6_85635; ({ const Value t202999[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t202998, NM(484), SITE(128276), t202999, uint32_t(1)); }); })}; invoke(t202996, NM(487), SITE(128277), t202997, uint32_t(2)); }); });
(void)({ const Value t203000 = P15_85636; ({ const Value t203001[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t203002 = T6_85635; ({ const Value t203003[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t203002, NM(484), SITE(128278), t203003, uint32_t(1)); }); })}; invoke(t203000, NM(488), SITE(128279), t203001, uint32_t(5)); }); });
for (Walk t203004(listed({Value((-16.0)), Value((-12.6))})); t203004.next();) { Value a2_85641 = t203004.now();
(void)({ const Value t203005 = P15_85636; ({ const Value t203006[] = {a2_85641, Value(1.4), Value(1.5), Value(0.45), dk_85639, Value(false)}; invoke(t203005, NM(488), SITE(128280), t203006, uint32_t(6)); }); });
}
(void)({ const Value t203007 = P15_85636; ({ const Value t203008[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85637}; invoke(t203007, NM(488), SITE(128281), t203008, uint32_t(5)); }); });
(void)({ const Value t203009 = P15_85636; ({ const Value t203010[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85637}; invoke(t203009, NM(487), SITE(128282), t203010, uint32_t(2)); }); });
(void)({ const Value t203011 = P15_85636; ({ const Value t203012[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85639}; invoke(t203011, NM(722), SITE(128283), t203012, uint32_t(2)); }); });
(void)({ const Value t203013 = P15_85636; ({ const Value t203014[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85638, Value(Jmax(1.2, (0.22 * num(get(T6_85635, NM(302), SITE(128284))))))}; invoke(t203013, NM(210), SITE(128285), t203014, uint32_t(3)); }); });
(void)({ const Value t203015 = P15_85636; ({ const Value t203016[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85638}; invoke(t203015, NM(488), SITE(128286), t203016, uint32_t(5)); }); });
(void)({ const Value t203017 = P15_85636; ({ const Value t203018[] = {({ const Value t203021 = ({ const Value t203019 = rows6_85640; ({ const Value t203020[] = {Value(function(w14103, "", 1, {}, 2))}; invoke(t203019, NM(16), SITE(128287), t203020, uint32_t(1)); }); }); ({ const Value t203022[] = {({ const Value t203023 = rows6_85640; ({ const Value t203024[] = {Value(function(w14104, "", 1, {}, 2))}; invoke(t203023, NM(16), SITE(128288), t203024, uint32_t(1)); }); })}; invoke(t203021, NM(358), SITE(128289), t203022, uint32_t(1)); }); }), ({ const Value t203025 = K2_85633; ({ const Value t203026[] = {G.BLACK12_3188, Value(0.16)}; invoke(t203025, NM(479), SITE(128290), t203026, uint32_t(2)); }); }), Value(0.6)}; invoke(t203017, NM(210), SITE(128291), t203018, uint32_t(3)); }); });
(void)({ const Value t203027 = P15_85636; ({ const Value t203028[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t203029 = T6_85635; ({ const Value t203030[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t203029, NM(484), SITE(128292), t203030, uint32_t(1)); }); })}; invoke(t203027, NM(488), SITE(128293), t203028, uint32_t(5)); }); });
(void)({ const Value t203031 = P15_85636; ({ const Value t203032[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85639, Value(false)}; invoke(t203031, NM(488), SITE(128294), t203032, uint32_t(6)); }); });
(void)({ const Value t203033 = P15_85636; ({ const Value t203034[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85639, Value(false)}; invoke(t203033, NM(488), SITE(128295), t203034, uint32_t(6)); }); });
for (Walk t203035(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t203035.next();) { const Value t203036 = listOf(t203035.now()); Value a2_85644 = element(t203036, 0.0); Value b_85645 = element(t203036, 1.0); Value w_85646 = element(t203036, 2.0);
(void)({ const Value t203037 = P15_85636; ({ const Value t203038[] = {({ const Value t203039[] = {Value(double(i32((num(a2_85644) * 10.0)) | i32(0.0))), a2_85644, b_85645, w_85646, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3209, undefined, t203039, uint32_t(7)); }), ({ const Value t203040 = T6_85635; ({ const Value t203041[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t203040, NM(484), SITE(128296), t203041, uint32_t(1)); }); }), Value(false)}; invoke(t203037, NM(487), SITE(128297), t203038, uint32_t(3)); }); });
}
{ double e_85647 = 0.0;
for (; (e_85647 < 3.0); (e_85647 = (e_85647 + 1.0))) {
(void)({ const Value t203043[] = {K2_85633, ({ Value t203044 = add(get(i_85634, NM(103), SITE(128298)), Value(14.0)); add(t203044, Value((e_85647 * 2.1))); }), Value(50.6), Value(({ double t203045 = e_85647; (t203045 + double(i32(num(get(i_85634, NM(516), SITE(128299)))) & i32(3.0))); }))}; call(G.scoot_3263, undefined, t203043, uint32_t(4)); });
} }
(void)({ const Value t203046 = K2_85633; ({ const Value t203047[] = {Value((num(get(i_85634, NM(103), SITE(128300))) - 7.6)), Value(50.8), ({ Obj* t203048 = object(3); copyInto(t203048, ({ const Value t203049 = K2_85633; ({ const Value t203050[] = {get(i_85634, NM(516), SITE(128301))}; invoke(t203049, NM(578), SITE(128302), t203050, uint32_t(1)); }); })); t203048->put(NM(84), TX(1078)); t203048->put(NM(370), Value(1.0)); Value{t203048}; })}; invoke(t203046, NM(579), SITE(128303), t203047, uint32_t(3)); }); });
return undefined;
}
// function 105433
Value w14247(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86643 = c.fn->held_()[0]; const double G23_86645 = num(c.fn->held_()[1]);  Value j_86648 = c[0]; 
return listed({Value((num(({ Value t205862 = add(j_86648, Value(0.5)); add(t205862, Value((0.3 * (num(({ const Value t205861[] = {sd_86643, Value(2511.0), j_86648}; call(G.hash_268, undefined, t205861, uint32_t(3)); })) - 0.5)))); })) * G23_86645)), Value((2500.0 + (1300.0 * num(({ const Value t205863[] = {sd_86643, Value(2512.0), j_86648}; call(G.hash_268, undefined, t205863, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205864[] = {sd_86643, Value(2513.0), j_86648}; call(G.hash_268, undefined, t205864, uint32_t(3)); })))))});
}
// function 108312
Value w14448(const Call& c) { (void)c;   const Value S44_87658 = c.fn->held_()[0];   
(void)f3070(S44_87658, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3070(S44_87658, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 108477
Value w14469(const Call& c) { (void)c;     Value e_87733 = c[0]; 
return Value(!equal(e_87733, TX(1126)));
}
// species 108818
Value w14526(const Call& c) { (void)c;     Value r4_87937 = c[0]; 
return (less(r4_87937, Value(0.44), 0) ? listed({TX(12610), Value(8.0), Value(15.0)}) : (less(r4_87937, Value(0.56), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87937, Value(0.8), 0) ? listed({TX(1493), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// share5 109726
Value w14586(const Call& c) { (void)c;     Value K2_88113 = c[0]; Value X_88114 = c[1]; Value k_88115 = c[2]; 
return ({ const Value t209454 = get(K2_88113, NM(515), SITE(132006)); ({ const Value t209455[] = {X_88114, Value(function(w14587, "", 1, {k_88115}, 2))}; invoke(t209454, NM(267), SITE(132007), t209455, uint32_t(2)); }); });
}
// funpark 110736
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88611 = c[0]; Value i_88612 = c[1]; Value T6_88613 = c[2]; 
const Value t211152 = T6_88613; needObject(t211152); Value r4_88614 = get(t211152, NM(61), SITE(133022)); const Value t211153 = K2_88611; needObject(t211153); Value c2_88615 = get(t211153, NM(186), SITE(133023)); Value css12_88616 = get(t211153, NM(479), SITE(133024)); Value L5_88617 = get(t211153, NM(207), SITE(133025)); Value time_88618 = get(t211153, NM(507), SITE(133026)); Value P15_88619 = ({ const Value t211154[] = {K2_88611, i_88612, T6_88613}; call(G.begin_3443, undefined, t211154, uint32_t(3)); }); Value l_88621 = Value(array()); Value q2_88622 = ({ const Value t211155 = T6_88613; ({ const Value t211156[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t211155, NM(484), SITE(133027), t211156, uint32_t(1)); }); }); Value lat__88623 = Value(array());
{ double x_88631 = (-62.0);
for (; (x_88631 <= 22.0); (void)(x_88631 = (x_88631 + 2.0))) {
(void)({ const Value t211158 = l_88621; ({ const Value t211159[] = {listed({Value(x_88631), Value(f14647(x_88631))})}; invoke(t211158, NM(2), SITE(133028), t211159, uint32_t(1)); }); });
} }
{ double x_88632 = (-62.0);
for (; (x_88632 <= 22.0); (void)(x_88632 = (x_88632 + 6.0))) {
(void)({ const Value t211161 = lat__88623; ({ const Value t211162[] = {listed({listed({Value(x_88632), Value(0.0)}), listed({Value(x_88632), Value(f14647(x_88632))})}), listed({listed({Value(x_88632), Value(0.0)}), listed({Value((x_88632 + 6.0)), Value(Jmin(f14647((x_88632 + 6.0)), 8.0))})})}; invoke(t211161, NM(2), SITE(133029), t211162, uint32_t(2)); }); });
} }
(void)({ const Value t211163 = P15_88619; ({ const Value t211164[] = {lat__88623, ({ const Value t211165[] = {({ const Value t211166 = K2_88611; ({ const Value t211167[] = {({ const Value t211168 = L5_88617; ({ const Value t211169[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t211168, NM(193), SITE(133030), t211169, uint32_t(1)); }); }), get(L5_88617, NM(104), SITE(133031)), Value(0.1)}; invoke(t211166, NM(480), SITE(133032), t211167, uint32_t(3)); }); }), Value(0.8)}; call(css12_88616, undefined, t211165, uint32_t(2)); }), Value(0.8)}; invoke(t211163, NM(210), SITE(133033), t211164, uint32_t(3)); }); });
(void)({ const Value t211170 = P15_88619; ({ const Value t211171[] = {listed({l_88621}), ({ const Value t211172 = T6_88613; ({ const Value t211173[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t211172, NM(484), SITE(133034), t211173, uint32_t(1)); }); }), Value(1.6)}; invoke(t211170, NM(210), SITE(133035), t211171, uint32_t(3)); }); });
double u_88624 = Jmod(num(({ double t211175 = (num(time_88618) * 0.16); add(Value(t211175), ({ const Value t211174[] = {Value(1.0)}; call(r4_88614, undefined, t211174, uint32_t(1)); })); })), 1.0); double X_88625 = ((-62.0) + (84.0 * u_88624));
{ double e_88633 = 0.0;
for (; (e_88633 < 5.0); (e_88633 = (e_88633 + 1.0))) {
{
double x_88634 = (X_88625 - (e_88633 * 2.4));
if ((x_88634 > (-62.0))) {
(void)({ const Value t211177 = P15_88619; ({ const Value t211178[] = {Value((x_88634 - 1.0)), Value((f14647(x_88634) + 0.3)), Value(2.0), Value(1.3), ({ const Value t211179 = T6_88613; ({ const Value t211180[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t211179, NM(484), SITE(133036), t211180, uint32_t(1)); }); })}; invoke(t211177, NM(488), SITE(133037), t211178, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t211181 = P15_88619; ({ const Value t211182[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88622, Value(1.3)}; invoke(t211181, NM(210), SITE(133038), t211182, uint32_t(3)); }); });
double R6_88626 = 24.0; Value rim4_88627 = Value(array());
{ double e_88635 = 0.0;
for (; (e_88635 <= 32.0); (e_88635 = (e_88635 + 1.0))) {
(void)({ const Value t211184 = rim4_88627; ({ const Value t211185[] = {listed({Value((50.0 + (R6_88626 * std::cos(({ double t211186 = (e_88635 / 32.0); (t211186 * G.TAU44_3431); }))))), Value((27.0 + (R6_88626 * std::sin(({ double t211187 = (e_88635 / 32.0); (t211187 * G.TAU44_3431); })))))})}; invoke(t211184, NM(2), SITE(133039), t211185, uint32_t(1)); }); });
} }
(void)({ const Value t211188 = P15_88619; ({ const Value t211189[] = {({ Arr* t211190 = array(2); t211190->push(rim4_88627); spread(t211190, ({ const Value t211191 = global(NM(122), SITE(133040)); ({ const Value t211192[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14648, "", 2, {time_88618, Value(R6_88626)}, 2))}; invoke(t211191, NM(123), SITE(133041), t211192, uint32_t(2)); }); })); Value{t211190}; }), ({ const Value t211193[] = {({ const Value t211194 = K2_88611; ({ const Value t211195[] = {({ const Value t211196 = L5_88617; ({ const Value t211197[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t211196, NM(193), SITE(133042), t211197, uint32_t(1)); }); }), get(K2_88611, NM(49), SITE(133043)), Value(0.2)}; invoke(t211194, NM(480), SITE(133044), t211195, uint32_t(3)); }); }), Value(0.9)}; call(css12_88616, undefined, t211193, uint32_t(2)); }), Value(0.9)}; invoke(t211188, NM(210), SITE(133045), t211189, uint32_t(3)); }); });
{ double e_88639 = 0.0;
for (; (e_88639 < 16.0); (e_88639 = (e_88639 + 1.0))) {
{
double a2_88640 = ({ double t211200 = ({ double t211199 = (e_88639 / 16.0); (t211199 * G.TAU44_3431); }); (t211200 + (num(time_88618) * 0.06)); }); double x_88641 = (50.0 + (R6_88626 * std::cos(a2_88640))); double y_88642 = (27.0 + (R6_88626 * std::sin(a2_88640)));
(void)({ const Value t211201 = P15_88619; ({ const Value t211202[] = {Value((x_88641 - 1.2)), Value((y_88642 - 2.6)), Value(2.4), Value(2.0), ({ const Value t211203 = T6_88613; ({ const Value t211204[] = {({ Value t211205 = G.SHADE_3439; element(t211205, Jmod(e_88639, 6.0)); })}; invoke(t211203, NM(484), SITE(133046), t211204, uint32_t(1)); }); }), Value(false)}; invoke(t211201, NM(488), SITE(133047), t211202, uint32_t(6)); }); });
if (less(get(L5_88617, NM(65), SITE(133048)), Value(0.02), 1)) {
{
(void)({ const Value t211210 = ({ const Value t211206[] = {({ Value t211209 = G.NEON3_3191; element(t211209, ({ Value t211208 = G.TUBES_3438; element(t211208, Jmod(({ double t211207 = e_88639; (t211207 + double(i32((num(time_88618) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88617, NM(65), SITE(133049)))))}; call(css12_88616, undefined, t211206, uint32_t(2)); }); set(c2_88615, NM(27), t211210, SITE(133050)); t211210; });
(void)({ const Value t211211 = c2_88615; ({ const Value t211212[] = {Value((num(({ const Value t211213 = P15_88619; ({ const Value t211214[] = {Value(x_88641)}; invoke(t211213, NM(481), SITE(133051), t211214, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t211215 = P15_88619; ({ const Value t211216[] = {Value(y_88642)}; invoke(t211215, NM(485), SITE(133052), t211216, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t211211, NM(46), SITE(133053), t211212, uint32_t(4)); }); });
}
}
}
} }
for (Walk t211217(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t211217.next();) { const Value t211218 = listOf(t211217.now()); Value x_88643 = element(t211218, 0.0); Value w_88644 = element(t211218, 1.0); Value h5_88645 = element(t211218, 2.0);
{
(void)({ const Value t211219 = P15_88619; ({ const Value t211220[] = {x_88643, Value(0.0), w_88644, h5_88645, ({ const Value t211221 = T6_88613; ({ const Value t211222[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t211221, NM(484), SITE(133054), t211222, uint32_t(1)); }); })}; invoke(t211219, NM(488), SITE(133055), t211220, uint32_t(5)); }); });
(void)({ const Value t211223 = P15_88619; ({ const Value t211224[] = {listed({listed({Value((num(x_88643) - 1.0)), h5_88645}), listed({add(x_88643, Value((num(w_88644) / 2.0))), add(h5_88645, Value(12.0))}), listed({add(add(x_88643, w_88644), Value(1.0)), h5_88645})}), ({ const Value t211225 = T6_88613; ({ const Value t211226[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t211225, NM(484), SITE(133056), t211226, uint32_t(1)); }); })}; invoke(t211223, NM(487), SITE(133057), t211224, uint32_t(2)); }); });
(void)({ const Value t211227 = P15_88619; ({ const Value t211228[] = {add(x_88643, Value((num(w_88644) * 0.35))), Value((num(h5_88645) * 0.6)), Value((num(w_88644) * 0.3)), Value(3.0), ({ const Value t211229[] = {K2_88611, ({ const Value t211230[] = {x_88643, Value(3.0)}; call(G.hash_268, undefined, t211230, uint32_t(2)); })}; call(G.pane7_3195, undefined, t211229, uint32_t(2)); }), Value(false)}; invoke(t211227, NM(488), SITE(133058), t211228, uint32_t(6)); }); });
}
}
(void)({ const Value t211231 = P15_88619; ({ const Value t211232[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t211233 = T6_88613; ({ const Value t211234[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211233, NM(484), SITE(133059), t211234, uint32_t(1)); }); })}; invoke(t211231, NM(488), SITE(133060), t211232, uint32_t(5)); }); });
{ double e_88646 = 0.0;
for (; (e_88646 < 7.0); (e_88646 = (e_88646 + 1.0))) {
(void)({ const Value t211236 = P15_88619; ({ const Value t211237[] = {Value(((-8.0) + (e_88646 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t211238 = T6_88613; ({ const Value t211239[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211238, NM(484), SITE(133061), t211239, uint32_t(1)); }); }), Value(false)}; invoke(t211236, NM(488), SITE(133062), t211237, uint32_t(6)); }); });
} }
if (less(get(L5_88617, NM(65), SITE(133063)), Value(0.05), 1)) {
{
(void)({ const Value t211240[] = {K2_88611, P15_88619, listed({l_88621}), get(G.NEON3_3191, NM(1037), SITE(133064)), Value(1.2)}; call(G.tube6_3198, undefined, t211240, uint32_t(5)); });
(void)({ const Value t211241[] = {K2_88611, P15_88619, listed({rim4_88627}), get(G.NEON3_3191, NM(1663), SITE(133065)), Value(1.2)}; call(G.tube6_3198, undefined, t211241, uint32_t(5)); });
(void)({ const Value t211242[] = {K2_88611, ({ const Value t211243 = P15_88619; ({ const Value t211244[] = {Value(6.0)}; invoke(t211243, NM(481), SITE(133066), t211244, uint32_t(1)); }); }), ({ const Value t211245 = P15_88619; ({ const Value t211246[] = {Value(16.0)}; invoke(t211245, NM(485), SITE(133067), t211246, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88619, NM(302), SITE(133068))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88617, NM(65), SITE(133069)))))}; call(G.glow3_3197, undefined, t211242, uint32_t(6)); });
}
}
double h4_88628 = Jmod(num(get(get(K2_88611, NM(268), SITE(133070)), NM(174), SITE(133071))), 24.0); double show4_88629 = ({ Value t211249 = ({ const Value t211247[] = {Value(h4_88628), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t211247, uint32_t(3)); }); (num(t211249) * (1.0 - num(({ const Value t211248[] = {Value(h4_88628), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t211248, uint32_t(3)); })))); });
if (((show4_88629 > 0.01) && less(get(get(K2_88611, NM(504), SITE(133072)), NM(542), SITE(133073)), Value(0.3), 0))) {
{ double e_88647 = 0.0;
for (; (e_88647 < 4.0); (e_88647 = (e_88647 + 1.0))) {
{
const Value t211251 = listOf(f380(time_88618, Value(0.45), Value(e_88647), Value(17.0))); Value t_88648 = element(t211251, 0.0); Value r5_88649 = element(t211251, 1.0); double n3_88650 = double(i32((num(({ const Value t211252[] = {Value(4.0)}; call(r5_88649, undefined, t211252, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88651 = ((num(({ const Value t211253[] = {Value(1.0)}; call(r5_88649, undefined, t211253, uint32_t(1)); })) - 0.5) * 90.0); double b_88652 = (62.0 + (34.0 * num(({ const Value t211254[] = {Value(2.0)}; call(r5_88649, undefined, t211254, uint32_t(1)); })))); Value col_88653 = ({ Value t211257 = G.NEON3_3191; element(t211257, ({ Value t211256 = G.TUBES_3438; element(t211256, double(i32((num(({ const Value t211255[] = {Value(3.0)}; call(r5_88649, undefined, t211255, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88654 = (22.0 * num(({ const Value t211258[] = {t_88648, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t211258, uint32_t(3)); })));
{ double v_88655 = 0.0;
for (; (v_88655 < 22.0); (v_88655 = (v_88655 + 1.0))) {
{
double g_88656 = (v_88655 * 2.4); double R22_88657 = (R1_88654 * (0.35 + (0.65 * std::sqrt(num(({ const Value t211260[] = {Value(n3_88650), Value(v_88655), Value(e_88647)}; call(G.hash_268, undefined, t211260, uint32_t(3)); })))))); Value x_88658 = ({ const Value t211261 = P15_88619; ({ const Value t211262[] = {Value((a2_88651 + (std::cos(g_88656) * R22_88657)))}; invoke(t211261, NM(481), SITE(133074), t211262, uint32_t(1)); }); }); Value y_88659 = ({ const Value t211263 = P15_88619; ({ const Value t211264[] = {Value(((b_88652 + (std::sin(g_88656) * R22_88657)) - ((12.0 * num(t_88648)) * num(t_88648))))}; invoke(t211263, NM(485), SITE(133075), t211264, uint32_t(1)); }); });
(void)({ const Value t211266 = ({ const Value t211265[] = {col_88653, Value(((show4_88629 * (1.0 - num(t_88648))) * 0.95))}; call(css12_88616, undefined, t211265, uint32_t(2)); }); set(c2_88615, NM(27), t211266, SITE(133076)); t211266; });
(void)({ const Value t211267 = c2_88615; ({ const Value t211268[] = {x_88658, y_88659, Value(1.5), Value(1.5)}; invoke(t211267, NM(46), SITE(133077), t211268, uint32_t(4)); }); });
}
} }
if (less(t_88648, Value(0.12), 0)) {
(void)({ const Value t211269[] = {K2_88611, ({ const Value t211270 = P15_88619; ({ const Value t211271[] = {Value(a2_88651)}; invoke(t211270, NM(481), SITE(133078), t211271, uint32_t(1)); }); }), ({ const Value t211272 = P15_88619; ({ const Value t211273[] = {Value(b_88652)}; invoke(t211272, NM(485), SITE(133079), t211273, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88619, NM(302), SITE(133080))))), col_88653, Value((0.6 * show4_88629))}; call(G.glow3_3197, undefined, t211269, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// roof 111770
Value w14739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89252 = c[0]; Value i_89253 = c[1]; Value B14_89254 = c[2]; Value T6_89255 = c[3]; Value box11_89256 = c[4]; 
Value P15_89257 = ({ const Value t213038[] = {K2_89252, ({ const Value t213039 = B14_89254; ({ const Value t213040[] = {Value(0.0)}; invoke(t213039, NM(481), SITE(134261), t213040, uint32_t(1)); }); }), ({ const Value t213041 = B14_89254; ({ const Value t213042[] = {Value(0.0)}; invoke(t213041, NM(485), SITE(134262), t213042, uint32_t(1)); }); }), get(B14_89254, NM(302), SITE(134263)), get(T6_89255, NM(190), SITE(134264))}; call(G.pen5_3196, undefined, t213038, uint32_t(5)); }); Value F6_89258 = ({ const Value t213043[] = {Value(22.0)}; call(box11_89256, undefined, t213043, uint32_t(1)); }); double y_89259 = 4.9; const Value t213044 = K2_89252; needObject(t213044); Value c2_89261 = get(t213044, NM(186), SITE(134265)); Value L5_89262 = get(t213044, NM(207), SITE(134266));
for (Walk t213045(listed({Value((-11.5)), Value(11.5)})); t213045.next();) { Value a2_89264 = t213045.now();
(void)({ const Value t213046 = P15_89257; ({ const Value t213047[] = {Value((num(a2_89264) - 0.3)), Value(0.0), Value(0.6), Value(y_89259), f14740(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_89252, T6_89255)}; invoke(t213046, NM(488), SITE(134267), t213047, uint32_t(5)); }); });
}
(void)({ const Value t213048 = c2_89261; invoke(t213048, NM(119), SITE(134268), nullptr, uint32_t(0)); });
(void)({ const Value t213049 = c2_89261; ({ const Value t213050[] = {({ const Value t213051 = B14_89254; ({ const Value t213052[] = {Value((-13.0))}; invoke(t213051, NM(481), SITE(134269), t213052, uint32_t(1)); }); }), ({ const Value t213053 = B14_89254; ({ const Value t213054[] = {Value(y_89259)}; invoke(t213053, NM(485), SITE(134270), t213054, uint32_t(1)); }); })}; invoke(t213049, NM(326), SITE(134271), t213050, uint32_t(2)); }); });
(void)({ const Value t213055 = c2_89261; ({ const Value t213056[] = {({ const Value t213057 = B14_89254; ({ const Value t213058[] = {Value(13.0)}; invoke(t213057, NM(481), SITE(134272), t213058, uint32_t(1)); }); }), ({ const Value t213059 = B14_89254; ({ const Value t213060[] = {Value(y_89259)}; invoke(t213059, NM(485), SITE(134273), t213060, uint32_t(1)); }); })}; invoke(t213055, NM(276), SITE(134274), t213056, uint32_t(2)); }); });
(void)({ const Value t213061 = c2_89261; ({ const Value t213062[] = {({ const Value t213063 = F6_89258; ({ const Value t213064[] = {Value(13.0)}; invoke(t213063, NM(481), SITE(134275), t213064, uint32_t(1)); }); }), ({ const Value t213065 = F6_89258; ({ const Value t213066[] = {Value(y_89259)}; invoke(t213065, NM(485), SITE(134276), t213066, uint32_t(1)); }); })}; invoke(t213061, NM(276), SITE(134277), t213062, uint32_t(2)); }); });
(void)({ const Value t213067 = c2_89261; ({ const Value t213068[] = {({ const Value t213069 = F6_89258; ({ const Value t213070[] = {Value((-13.0))}; invoke(t213069, NM(481), SITE(134278), t213070, uint32_t(1)); }); }), ({ const Value t213071 = F6_89258; ({ const Value t213072[] = {Value(y_89259)}; invoke(t213071, NM(485), SITE(134279), t213072, uint32_t(1)); }); })}; invoke(t213067, NM(276), SITE(134280), t213068, uint32_t(2)); }); });
(void)({ const Value t213073 = c2_89261; invoke(t213073, NM(277), SITE(134281), nullptr, uint32_t(0)); });
(void)({ const Value t213080 = ({ const Value t213074 = K2_89252; ({ const Value t213075[] = {({ const Value t213076 = K2_89252; ({ const Value t213077[] = {({ const Value t213078 = T6_89255; ({ const Value t213079[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t213078, NM(887), SITE(134282), t213079, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_89262, NM(65), SITE(134283)))))}; invoke(t213076, NM(480), SITE(134284), t213077, uint32_t(3)); }); })}; invoke(t213074, NM(479), SITE(134285), t213075, uint32_t(1)); }); }); set(c2_89261, NM(27), t213080, SITE(134286)); t213080; });
(void)({ const Value t213081 = c2_89261; invoke(t213081, NM(204), SITE(134287), nullptr, uint32_t(0)); });
(void)({ const Value t213082 = P15_89257; ({ const Value t213083[] = {Value((-13.6)), Value((y_89259 - 0.1)), Value(27.2), Value(1.4), f14740(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_89252, T6_89255)}; invoke(t213082, NM(488), SITE(134288), t213083, uint32_t(5)); }); });
(void)({ const Value t213084 = P15_89257; ({ const Value t213085[] = {Value((-13.6)), Value((y_89259 + 0.1)), Value(27.2), Value(0.28), ({ const Value t213086 = K2_89252; ({ const Value t213087[] = {({ const Value t213088 = T6_89255; ({ const Value t213089[] = {get(T6_89255, NM(1089), SITE(134289))}; invoke(t213088, NM(887), SITE(134290), t213089, uint32_t(1)); }); })}; invoke(t213086, NM(479), SITE(134291), t213087, uint32_t(1)); }); }), Value(false)}; invoke(t213084, NM(488), SITE(134292), t213085, uint32_t(6)); }); });
(void)({ const Value t213090 = P15_89257; ({ const Value t213091[] = {Value((-13.6)), Value((y_89259 + 0.5)), Value(27.2), Value(0.28), f14740(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_89252, T6_89255), Value(false)}; invoke(t213090, NM(488), SITE(134293), t213091, uint32_t(6)); }); });
(void)({ const Value t213092 = P15_89257; ({ const Value t213093[] = {TX(518), Value(0.0), Value((y_89259 + 0.16)), Value(0.9), ({ const Value t213094 = K2_89252; ({ const Value t213095[] = {({ const Value t213096 = K2_89252; ({ const Value t213097[] = {({ const Value t213098 = T6_89255; ({ const Value t213099[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t213098, NM(887), SITE(134294), t213099, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t213100[] = {get(L5_89262, NM(65), SITE(134295)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t213100, uint32_t(3)); })}; invoke(t213096, NM(480), SITE(134296), t213097, uint32_t(3)); }); })}; invoke(t213094, NM(479), SITE(134297), t213095, uint32_t(1)); }); })}; invoke(t213092, NM(39), SITE(134298), t213093, uint32_t(5)); }); });
(void)({ const Value t213101[] = {K2_89252, P15_89257, listed({listed({listed({Value((-13.6)), Value((y_89259 + 1.32))}), listed({Value(13.6), Value((y_89259 + 1.32))})})}), ({ Value t213103 = G.NEON3_3191; element(t213103, ({ Value t213102 = G.TUBES_3438; element(t213102, Jmod(num(get(i_89253, NM(516), SITE(134299))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3198, undefined, t213101, uint32_t(5)); });
if (less(get(L5_89262, NM(65), SITE(134300)), Value(0.01), 1)) {
{
(void)({ const Value t213107 = ({ const Value t213104 = K2_89252; ({ const Value t213105[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t213106[] = {get(L5_89262, NM(65), SITE(134301)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t213106, uint32_t(3)); }))))}; invoke(t213104, NM(479), SITE(134302), t213105, uint32_t(2)); }); }); set(c2_89261, NM(27), t213107, SITE(134303)); t213107; });
{ double e_89265 = (-10.0);
for (; (e_89265 <= 10.0); (void)(e_89265 = (e_89265 + 4.0))) {
(void)({ const Value t213109 = c2_89261; ({ const Value t213110[] = {({ const Value t213111 = B14_89254; ({ const Value t213112[] = {Value(e_89265)}; invoke(t213111, NM(481), SITE(134304), t213112, uint32_t(1)); }); }), ({ const Value t213113 = B14_89254; ({ const Value t213114[] = {Value((y_89259 - 0.16))}; invoke(t213113, NM(485), SITE(134305), t213114, uint32_t(1)); }); }), Value((1.8 * num(get(B14_89254, NM(302), SITE(134306))))), Value(1.7)}; invoke(t213109, NM(46), SITE(134307), t213110, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// w 113224
Value f14831(double y_89901, double H7_89899) { Globals& G = *now_; 
return ({ const Value t214920[] = {Value(4.4), Value(1.7), Value((y_89901 / H7_89899))}; call(G.mix3_265, undefined, t214920, uint32_t(3)); });
}
// dryport 113271
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89947 = c[0]; Value i_89948 = c[1]; Value T6_89949 = c[2]; 
Value P15_89950 = ({ const Value t215017[] = {K2_89947, i_89948, T6_89949}; call(G.float_3445, undefined, t215017, uint32_t(3)); }); const Value t215018 = T6_89949; needObject(t215018); Value mat5_89951 = get(t215018, NM(484), SITE(135318)); Value m3_89952 = get(t215018, NM(302), SITE(135319)); Value con_89953 = ({ const Value t215019[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_89951, undefined, t215019, uint32_t(1)); });
(void)({ const Value t215020 = P15_89950; ({ const Value t215021[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t215022[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_89951, undefined, t215022, uint32_t(1)); })}; invoke(t215020, NM(488), SITE(135320), t215021, uint32_t(5)); }); });
for (Walk t215023(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t215023.next();) { const Value t215024 = listOf(t215023.now()); Value x_89956 = element(t215024, 0.0); Value w_89957 = element(t215024, 1.0);
{
(void)({ const Value t215025 = P15_89950; ({ const Value t215026[] = {listed({listed({Value((num(x_89956) - num(w_89957))), Value(3.2)}), listed({Value(((num(x_89956) - num(w_89957)) + 1.0)), Value(24.0), x_89956, Value(25.0)}), listed({Value((num(add(x_89956, w_89957)) - 1.0)), Value(24.0), add(x_89956, w_89957), Value(3.2)})}), con_89953}; invoke(t215025, NM(722), SITE(135321), t215026, uint32_t(2)); }); });
(void)({ const Value t215027 = P15_89950; ({ const Value t215028[] = {listed({listed({add(x_89956, Value((num(w_89957) * 0.3))), Value(3.2)}), listed({add(x_89956, Value((num(w_89957) * 0.55))), Value(23.0), x_89956, Value(25.0)}), listed({Value((num(add(x_89956, w_89957)) - 1.0)), Value(24.0), add(x_89956, w_89957), Value(3.2)})}), ({ const Value t215029[] = {K2_89947, Value(0.1)}; call(G.dark3_3508, undefined, t215029, uint32_t(2)); }), Value(false)}; invoke(t215027, NM(722), SITE(135322), t215028, uint32_t(3)); }); });
(void)({ const Value t215030 = P15_89950; ({ const Value t215031[] = {Value((num(x_89956) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_89953}; invoke(t215030, NM(488), SITE(135323), t215031, uint32_t(5)); }); });
}
}
Value st6_89954 = ({ const Value t215032[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_89951, undefined, t215032, uint32_t(1)); });
(void)({ const Value t215033 = P15_89950; ({ const Value t215034[] = {({ Arr* t215035 = array(6); t215035->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t215035->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t215035->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t215035, ({ const Value t215036 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t215037[] = {Value(function(w14847, "", 1, {}, 2))}; invoke(t215036, NM(16), SITE(135324), t215037, uint32_t(1)); }); })); t215035->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t215035->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t215035}; }), st6_89954, Value(Jmax(1.4, (1.8 * num(m3_89952))))}; invoke(t215033, NM(210), SITE(135325), t215034, uint32_t(3)); }); });
Value S44_89955 = ({ const Value t215038[] = {K2_89947, ({ const Value t215039 = K2_89947; ({ const Value t215040[] = {add(get(i_89948, NM(103), SITE(135326)), Value(118.0)), Value((num(get(i_89948, NM(522), SITE(135327))) - 16.0))}; invoke(t215039, NM(523), SITE(135328), t215040, uint32_t(2)); }); }), ({ const Value t215041 = K2_89947; ({ const Value t215042[] = {Value(0.0), Value((num(get(i_89948, NM(522), SITE(135329))) - 16.0))}; invoke(t215041, NM(524), SITE(135330), t215042, uint32_t(2)); }); }), Value(({ Value t215044 = get(K2_89947, NM(116), SITE(135331)); (num(t215044) / num(({ double t215043 = (num(get(i_89948, NM(522), SITE(135332))) - 16.0); add(Value(t215043), get(K2_89947, NM(517), SITE(135333))); }))); })), get(P15_89950, NM(190), SITE(135334))}; call(G.pen5_3196, undefined, t215038, uint32_t(5)); });
(void)({ const Value t215045 = S44_89955; ({ const Value t215046[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t215047[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_89951, undefined, t215047, uint32_t(1)); })}; invoke(t215045, NM(722), SITE(135335), t215046, uint32_t(2)); }); });
(void)({ const Value t215048 = S44_89955; ({ const Value t215049[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t215050[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_89951, undefined, t215050, uint32_t(1)); })}; invoke(t215048, NM(488), SITE(135336), t215049, uint32_t(5)); }); });
{ double e_89959 = 0.0;
for (; (e_89959 < 4.0); (e_89959 = (e_89959 + 1.0))) {
(void)({ const Value t215052 = S44_89955; ({ const Value t215053[] = {Value(((-40.0) + (e_89959 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t215054[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_89951, undefined, t215054, uint32_t(1)); })}; invoke(t215052, NM(488), SITE(135337), t215053, uint32_t(5)); }); });
} }
(void)({ const Value t215055[] = {K2_89947, P15_89950, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t215055, uint32_t(6)); });
if (truthy(({ const Value t215056[] = {K2_89947}; call(G.day13_3511, undefined, t215056, uint32_t(1)); }))) {
{ double e_89960 = 0.0;
for (; (e_89960 < 3.0); (e_89960 = (e_89960 + 1.0))) {
(void)({ Value t215064 = get(K2_89947, NM(186), SITE(135338)); Value t215065 = ({ const Value t215058 = P15_89950; ({ const Value t215059[] = {Value((112.0 + (e_89960 * 2.0)))}; invoke(t215058, NM(481), SITE(135339), t215059, uint32_t(1)); }); }); Value t215066 = ({ const Value t215060 = P15_89950; ({ const Value t215061[] = {Value((17.0 - (e_89960 * 4.0)))}; invoke(t215060, NM(485), SITE(135340), t215061, uint32_t(1)); }); }); double t215067 = ((3.0 + e_89960) * num(m3_89952)); Value t215068 = ({ const Value t215062 = K2_89947; ({ const Value t215063[] = {get(get(K2_89947, NM(207), SITE(135341)), NM(506), SITE(135342)), G.WHITE18_3498, Value((0.5 * num(get(get(K2_89947, NM(207), SITE(135343)), NM(502), SITE(135344)))))}; invoke(t215062, NM(480), SITE(135345), t215063, uint32_t(3)); }); }); f417(t215064, t215065, t215066, t215067, t215068, Value(0.22), Value(e_89960)); });
} }
}
return undefined;
}
// minigolf 113618
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90195 = c[0]; Value i_90196 = c[1]; Value T6_90197 = c[2]; 
Value P15_90198 = ({ const Value t215886[] = {K2_90195, T6_90197}; call(G.P04_3506, undefined, t215886, uint32_t(2)); }); const Value t215887 = T6_90197; needObject(t215887); Value mat5_90199 = get(t215887, NM(484), SITE(135763)); Value r4_90200 = get(t215887, NM(61), SITE(135764)); Value rock3_90201 = ({ const Value t215888[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_90199, undefined, t215888, uint32_t(1)); }); double up6_90202 = Jmod(num(({ Value t215889 = get(K2_90195, NM(507), SITE(135765)); add(t215889, Value(Jmod(num(get(i_90196, NM(516), SITE(135766))), 20.0))); })), 20.0);
(void)({ const Value t215890 = P15_90198; ({ const Value t215891[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_90201}; invoke(t215890, NM(487), SITE(135767), t215891, uint32_t(2)); }); });
(void)({ const Value t215892 = P15_90198; ({ const Value t215893[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t215894[] = {K2_90195, Value(0.12)}; call(G.dark3_3508, undefined, t215894, uint32_t(2)); }), Value(false)}; invoke(t215892, NM(487), SITE(135768), t215893, uint32_t(3)); }); });
Value wtr_90203 = ({ const Value t215895[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_90199, undefined, t215895, uint32_t(1)); });
(void)({ const Value t215896 = P15_90198; ({ const Value t215897[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_90203, Value(false)}; invoke(t215896, NM(487), SITE(135769), t215897, uint32_t(3)); }); });
(void)({ const Value t215898 = P15_90198; ({ const Value t215899[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t215900 = K2_90195; ({ const Value t215901[] = {({ const Value t215902 = K2_90195; ({ const Value t215903[] = {get(get(K2_90195, NM(207), SITE(135770)), NM(506), SITE(135771)), G.WHITE18_3498, Value(0.6)}; invoke(t215902, NM(480), SITE(135772), t215903, uint32_t(3)); }); }), Value(0.7)}; invoke(t215900, NM(479), SITE(135773), t215901, uint32_t(2)); }); }), Value(1.0)}; invoke(t215898, NM(210), SITE(135774), t215899, uint32_t(3)); }); });
if ((up6_90202 < 4.0)) {
{
{ double e_90206 = 0.0;
for (; (e_90206 < 7.0); (e_90206 = (e_90206 + 1.0))) {
{
Value u_90207 = ({ Value t215905 = get(K2_90195, NM(507), SITE(135775)); f379(t215905, 1.2, e_90206, Value(7.0), undefined); });
(void)({ Value t215916 = get(K2_90195, NM(186), SITE(135776)); Value t215917 = ({ const Value t215906 = P15_90198; ({ const Value t215907[] = {Value(((-4.7) + (((e_90206 - 3.0) * num(u_90207)) * 1.2)))}; invoke(t215906, NM(481), SITE(135777), t215907, uint32_t(1)); }); }); Value t215918 = ({ const Value t215908 = P15_90198; ({ const Value t215909[] = {Value(({ double t215910 = (13.0 + (7.0 * num(u_90207))); (t215910 - ((5.0 * num(u_90207)) * num(u_90207))); }))}; invoke(t215908, NM(485), SITE(135778), t215909, uint32_t(1)); }); }); double t215919 = ({ double t215911 = (0.5 + (1.3 * num(u_90207))); (t215911 * num(get(P15_90198, NM(302), SITE(135779)))); }); Value t215920 = ({ const Value t215912 = K2_90195; ({ const Value t215913[] = {get(get(K2_90195, NM(207), SITE(135780)), NM(506), SITE(135781)), G.WHITE18_3498, Value(0.7)}; invoke(t215912, NM(480), SITE(135782), t215913, uint32_t(3)); }); }); double t215921 = ({ double t215915 = (0.5 * (1.0 - num(u_90207))); (t215915 * num(({ const Value t215914[] = {Value(Jmin(up6_90202, (4.0 - up6_90202))), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t215914, uint32_t(3)); }))); }); f417(t215916, t215917, t215918, t215919, t215920, Value(t215921), Value(e_90206)); });
}
} }
}
}
(void)({ const Value t215922 = P15_90198; ({ const Value t215923[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t215924[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_90199, undefined, t215924, uint32_t(1)); })}; invoke(t215922, NM(488), SITE(135783), t215923, uint32_t(5)); }); });
for (Walk t215925(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t215925.next();) { const Value t215926 = listOf(t215925.now()); Value x_90208 = element(t215926, 0.0); Value q2_90209 = element(t215926, 1.0);
{
(void)({ const Value t215927 = P15_90198; ({ const Value t215928[] = {listed({listed({listed({x_90208, Value(0.4)}), listed({x_90208, Value(2.6)})})}), ({ const Value t215929[] = {G.CREAM5_3505}; call(mat5_90199, undefined, t215929, uint32_t(1)); }), Value(1.2)}; invoke(t215927, NM(210), SITE(135784), t215928, uint32_t(3)); }); });
(void)({ const Value t215930 = P15_90198; ({ const Value t215931[] = {listed({listed({x_90208, Value(2.6)}), listed({add(x_90208, Value(1.1)), Value(2.2)}), listed({x_90208, Value(1.8)})}), ({ const Value t215932[] = {q2_90209}; call(mat5_90199, undefined, t215932, uint32_t(1)); })}; invoke(t215930, NM(487), SITE(135785), t215931, uint32_t(2)); }); });
}
}
Value h4_90204 = ({ const Value t215933[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_90199, undefined, t215933, uint32_t(1)); });
(void)({ const Value t215934 = P15_90198; ({ const Value t215935[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_90204}; invoke(t215934, NM(722), SITE(135786), t215935, uint32_t(2)); }); });
(void)({ const Value t215936 = P15_90198; ({ const Value t215937[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_90204, Value(Jmax(1.4, (0.34 * num(get(P15_90198, NM(302), SITE(135787))))))}; invoke(t215936, NM(210), SITE(135788), t215937, uint32_t(3)); }); });
(void)({ const Value t215938 = P15_90198; ({ const Value t215939[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t215940[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_90199, undefined, t215940, uint32_t(1)); })}; invoke(t215938, NM(487), SITE(135789), t215939, uint32_t(2)); }); });
Value b_90205 = ({ const Value t215941[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_90199, undefined, t215941, uint32_t(1)); });
(void)({ const Value t215942 = P15_90198; ({ const Value t215943[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_90205}; invoke(t215942, NM(722), SITE(135790), t215943, uint32_t(2)); }); });
(void)({ const Value t215944 = P15_90198; ({ const Value t215945[] = {Value((-12.0)), Value(4.4), Value(0.8), b_90205}; invoke(t215944, NM(349), SITE(135791), t215945, uint32_t(4)); }); });
(void)({ const Value t215946 = P15_90198; ({ const Value t215947[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t215948[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_90199, undefined, t215948, uint32_t(1)); }), Value(false)}; invoke(t215946, NM(722), SITE(135792), t215947, uint32_t(3)); }); });
(void)({ const Value t215949 = P15_90198; ({ const Value t215950[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_90205, Value(Jmax(1.8, (0.5 * num(get(P15_90198, NM(302), SITE(135793))))))}; invoke(t215949, NM(210), SITE(135794), t215950, uint32_t(3)); }); });
(void)({ const Value t215951 = P15_90198; ({ const Value t215952[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t215953[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_90199, undefined, t215953, uint32_t(1)); }), Value(1.5)}; invoke(t215951, NM(210), SITE(135795), t215952, uint32_t(3)); }); });
(void)({ const Value t215954 = P15_90198; ({ const Value t215955[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t215956[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_90199, undefined, t215956, uint32_t(1)); })}; invoke(t215954, NM(488), SITE(135796), t215955, uint32_t(5)); }); });
(void)({ const Value t215957 = P15_90198; ({ const Value t215958[] = {({ Value t215959 = listed({TX(13479), TX(13480), TX(13481)}); element(t215959, Jmod(num(get(i_90196, NM(516), SITE(135797))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t215960[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_90199, undefined, t215960, uint32_t(1)); })}; invoke(t215957, NM(39), SITE(135798), t215958, uint32_t(5)); }); });
(void)({ const Value t215961[] = {K2_90195, P15_90198, ({ Value t215962 = listed({TX(13479), TX(13480), TX(13481)}); element(t215962, Jmod(num(get(i_90196, NM(516), SITE(135799))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_3191, NM(24), SITE(135800)), Value((less(get(get(K2_90195, NM(207), SITE(135801)), NM(65), SITE(135802)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3199, undefined, t215961, uint32_t(8)); });
if (less(get(get(K2_90195, NM(268), SITE(135803)), NM(174), SITE(135804)), Value(9.0), 1)) {
{ double e_90210 = 0.0;
for (; (e_90210 < 4.0); (e_90210 = (e_90210 + 1.0))) {
(void)({ const Value t215964 = K2_90195; ({ const Value t215965[] = {Value(({ double t215966 = (num(get(i_90196, NM(103), SITE(135805))) - 24.0); (t215966 + (e_90210 * 13.0)); })), Value((num(get(i_90196, NM(522), SITE(135806))) - 1.0)), ({ Obj* t215967 = object(4); copyInto(t215967, ({ const Value t215968 = K2_90195; ({ const Value t215969[] = {({ Value t215970 = get(i_90196, NM(516), SITE(135807)); add(t215970, Value(e_90210)); })}; invoke(t215968, NM(578), SITE(135808), t215969, uint32_t(1)); }); })); t215967->put(NM(361), (truthy(double(i32(e_90210) & i32(1.0))) ? TX(1079) : TX(509))); t215967->put(NM(370), Value((truthy(double(i32(e_90210) & i32(1.0))) ? 1.0 : (-1.0)))); t215967->put(NM(152), Value(((e_90210 == 2.0) ? 0.7 : 1.0))); Value{t215967}; })}; invoke(t215964, NM(579), SITE(135809), t215965, uint32_t(3)); }); });
} }
}
for (Walk t215971(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t215971.next();) { Value x_90211 = t215971.now();
(void)({ double t215974 = (7.0 + (3.0 * num(({ const Value t215972[] = {add(x_90211, Value(30.0))}; call(r4_90200, undefined, t215972, uint32_t(1)); })))); double t215975 = double(i32(num(add(get(i_90196, NM(516), SITE(135810)), x_90211))) & i32(1023.0)); f3305(K2_90195, P15_90198, x_90211, Value(t215974), Value(t215975), ({ const Value t215973[] = {G.LEAF2_3502}; call(mat5_90199, undefined, t215973, uint32_t(1)); }), undefined); });
}
(void)({ const Value t215976[] = {K2_90195, P15_90198, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t215976, uint32_t(6)); });
if (less(get(get(K2_90195, NM(207), SITE(135811)), NM(65), SITE(135812)), Value(0.01), 1)) {
(void)({ const Value t215977[] = {K2_90195, ({ const Value t215978 = P15_90198; ({ const Value t215979[] = {Value((-5.0))}; invoke(t215978, NM(481), SITE(135813), t215979, uint32_t(1)); }); }), ({ const Value t215980 = P15_90198; ({ const Value t215981[] = {Value(7.0)}; invoke(t215980, NM(485), SITE(135814), t215981, uint32_t(1)); }); }), Value((11.0 * num(get(P15_90198, NM(302), SITE(135815))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_90195, NM(207), SITE(135816)), NM(65), SITE(135817)))))}; call(G.glow3_3197, undefined, t215977, uint32_t(6)); });
}
return undefined;
}
// function 113889
Value w14907(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90389 = c.fn->held_()[0]; const double dir_90391 = num(c.fn->held_()[1]); const Value u_90392 = c.fn->held_()[2]; const Value K2_90388 = c.fn->held_()[3]; const Value T6_90390 = c.fn->held_()[4]; const Value f3_90394 = c.fn->held_()[5];   
Value X_90395 = ({ Value t216496 = get(q2_90389, NM(103), SITE(136112)); add(t216496, Value((dir_90391 * num(u_90392)))); }); const Value t216498 = listOf(({ const Value t216497[] = {K2_90388, X_90395, get(q2_90389, NM(522), SITE(136113))}; call(G.foot4_3247, undefined, t216497, uint32_t(3)); })); Value x_90396 = element(t216498, 0.0); Value y_90397 = element(t216498, 1.0); Value m3_90398 = element(t216498, 2.0); Value P15_90399 = ({ const Value t216499[] = {K2_90388, x_90396, y_90397, m3_90398, get(T6_90390, NM(190), SITE(136114)), Value(dir_90391)}; call(G.pen5_3196, undefined, t216499, uint32_t(6)); }); Value w_90400 = ({ const Value t216500[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90394, undefined, t216500, uint32_t(1)); }); Value red_90401 = ({ const Value t216501[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_90394, undefined, t216501, uint32_t(1)); });
(void)({ const Value t216502 = K2_90388; ({ const Value t216503[] = {TX(1434), add(X_90395, Value((dir_90391 * 3.4))), get(q2_90389, NM(522), SITE(136115)), made(SHAPE(2133), {Value(dir_90391), Value((num(u_90392) * 1.6)), get(K2_90388, NM(507), SITE(136116)), ({ Value t216504 = listed({TX(11716), TX(12513), TX(12514)}); element(t216504, Jmod(double(i32(num(get(q2_90389, NM(532), SITE(136117)))) & i32(1023.0)), 3.0)); }), TX(1087)})}; invoke(t216502, NM(1161), SITE(136118), t216503, uint32_t(4)); }); });
(void)({ const Value t216505 = P15_90399; ({ const Value t216506[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t216507[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90394, undefined, t216507, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90398))))}; invoke(t216505, NM(210), SITE(136119), t216506, uint32_t(3)); }); });
(void)({ const Value t216508 = P15_90399; ({ const Value t216509[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90400}; invoke(t216508, NM(722), SITE(136120), t216509, uint32_t(2)); }); });
(void)({ const Value t216510 = P15_90399; ({ const Value t216511[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90401, Value(false)}; invoke(t216510, NM(488), SITE(136121), t216511, uint32_t(6)); }); });
(void)({ const Value t216512 = P15_90399; ({ const Value t216513[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t216514[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90394, undefined, t216514, uint32_t(1)); }), Value(1.2)}; invoke(t216512, NM(210), SITE(136122), t216513, uint32_t(3)); }); });
(void)({ const Value t216515 = P15_90399; ({ const Value t216516[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90401}; invoke(t216515, NM(487), SITE(136123), t216516, uint32_t(2)); }); });
if (less(m3_90398, Value(4.0), 1)) {
(void)({ const Value t216517 = P15_90399; ({ const Value t216518[] = {listed({({ const Value t216519 = global(NM(122), SITE(136124)); ({ const Value t216520[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14908, "", 2, {}, 2))}; invoke(t216519, NM(123), SITE(136125), t216520, uint32_t(2)); }); })}), w_90400, Value(1.0)}; invoke(t216517, NM(210), SITE(136126), t216518, uint32_t(3)); }); });
}
for (Walk t216521(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t216521.next();) { const Value t216522 = listOf(t216521.now()); Value a__90404 = element(t216522, 0.0); Value r4_90405 = element(t216522, 1.0);
{
const Value t216523 = K2_90388; needObject(t216523); Value c2_90406 = get(t216523, NM(186), SITE(136127));
(void)({ const Value t216524 = c2_90406; invoke(t216524, NM(119), SITE(136128), nullptr, uint32_t(0)); });
(void)({ const Value t216525 = c2_90406; ({ const Value t216526[] = {({ const Value t216527 = P15_90399; ({ const Value t216528[] = {a__90404}; invoke(t216527, NM(481), SITE(136129), t216528, uint32_t(1)); }); }), ({ const Value t216529 = P15_90399; ({ const Value t216530[] = {r4_90405}; invoke(t216529, NM(485), SITE(136130), t216530, uint32_t(1)); }); }), Value((num(r4_90405) * num(m3_90398))), Value(0.0), Value(G.TAU45_3497)}; invoke(t216525, NM(275), SITE(136131), t216526, uint32_t(5)); }); });
(void)({ const Value t216532 = ({ const Value t216531[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_90394, undefined, t216531, uint32_t(1)); }); set(c2_90406, NM(289), t216532, SITE(136132)); t216532; });
(void)({ const double t216533 = Jmax(1.2, (0.09 * num(m3_90398))); set(c2_90406, NM(290), Value(t216533), SITE(136133)); t216533; });
(void)({ const Value t216534 = c2_90406; invoke(t216534, NM(291), SITE(136134), nullptr, uint32_t(0)); });
(void)({ const double t216535 = 0.8; set(c2_90406, NM(290), Value(t216535), SITE(136135)); t216535; });
(void)({ const Value t216536 = c2_90406; invoke(t216536, NM(119), SITE(136136), nullptr, uint32_t(0)); });
{ double e_90407 = 0.0;
for (; (e_90407 < 4.0); (e_90407 = (e_90407 + 1.0))) {
{
double g_90408 = ({ double t216538 = (num(u_90392) / num(r4_90405)); (t216538 + ((e_90407 * M_PI) / 4.0)); });
(void)({ const Value t216539 = c2_90406; ({ const Value t216540[] = {({ const Value t216541 = P15_90399; ({ const Value t216542[] = {Value((num(a__90404) - (std::cos(g_90408) * num(r4_90405))))}; invoke(t216541, NM(481), SITE(136137), t216542, uint32_t(1)); }); }), ({ const Value t216543 = P15_90399; ({ const Value t216544[] = {Value((num(r4_90405) - (std::sin(g_90408) * num(r4_90405))))}; invoke(t216543, NM(485), SITE(136138), t216544, uint32_t(1)); }); })}; invoke(t216539, NM(326), SITE(136139), t216540, uint32_t(2)); }); });
(void)({ const Value t216545 = c2_90406; ({ const Value t216546[] = {({ const Value t216547 = P15_90399; ({ const Value t216548[] = {add(a__90404, Value((std::cos(g_90408) * num(r4_90405))))}; invoke(t216547, NM(481), SITE(136140), t216548, uint32_t(1)); }); }), ({ const Value t216549 = P15_90399; ({ const Value t216550[] = {add(r4_90405, Value((std::sin(g_90408) * num(r4_90405))))}; invoke(t216549, NM(485), SITE(136141), t216550, uint32_t(1)); }); })}; invoke(t216545, NM(276), SITE(136142), t216546, uint32_t(2)); }); });
}
} }
(void)({ const Value t216551 = c2_90406; invoke(t216551, NM(291), SITE(136143), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216552[] = {K2_90388, P15_90399, Value(0.7), Value(1.24), ({ const Value t216553[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_90394, undefined, t216553, uint32_t(1)); }), ({ const Value t216554[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_90394, undefined, t216554, uint32_t(1)); })}; call(G.body_3516, undefined, t216552, uint32_t(6)); });
(void)({ const Value t216555 = P15_90399; ({ const Value t216556[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t216557[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_90394, undefined, t216557, uint32_t(1)); }), Value(false)}; invoke(t216555, NM(488), SITE(136144), t216556, uint32_t(6)); }); });
(void)({ const Value t216558[] = {K2_90388, P15_90399, Value((-1.5)), Value(1.26), ({ const Value t216559[] = {({ Value t216560 = G.SHADE_3439; element(t216560, Jmod(double(i32(num(get(q2_90389, NM(532), SITE(136145)))) & i32(1023.0)), 6.0)); })}; call(f3_90394, undefined, t216559, uint32_t(1)); }), ({ const Value t216561[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_90394, undefined, t216561, uint32_t(1)); })}; call(G.body_3516, undefined, t216558, uint32_t(6)); });
(void)({ const Value t216562[] = {K2_90388, P15_90399, Value((-0.9)), Value(1.2), ({ const Value t216563[] = {({ Value t216564 = G.SHADE_3439; element(t216564, Jmod((double(i32(num(get(q2_90389, NM(532), SITE(136146)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_90394, undefined, t216563, uint32_t(1)); }), ({ const Value t216565[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90394, undefined, t216565, uint32_t(1)); })}; call(G.body_3516, undefined, t216562, uint32_t(6)); });
(void)({ const Value t216566[] = {K2_90388, P15_90399, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t216566, uint32_t(6)); });
return undefined;
}
// raccoons 113994
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90471 = c[0]; Value q2_90472 = c[1]; Value T6_90473 = c[2]; 
Value P15_90474 = ({ const Value t216707[] = {K2_90471, T6_90473}; call(G.S02_3548, undefined, t216707, uint32_t(2)); }); Value f3_90475 = get(T6_90473, NM(204), SITE(136224));
(void)({ const Value t216708 = P15_90474; ({ const Value t216709[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t216710[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90475, undefined, t216710, uint32_t(1)); })}; invoke(t216708, NM(487), SITE(136225), t216709, uint32_t(2)); }); });
(void)({ const Value t216711 = P15_90474; ({ const Value t216712[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t216713[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90475, undefined, t216713, uint32_t(1)); })}; invoke(t216711, NM(487), SITE(136226), t216712, uint32_t(2)); }); });
{ double e_90476 = 0.0;
for (; (e_90476 < 3.0); (e_90476 = (e_90476 + 1.0))) {
{
Value a2_90477 = ({ Value t216715 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t216715, e_90476); }); double b_90478 = ((e_90476 == 1.0) ? 0.92 : 0.0); double d_90479 = ((e_90476 == 2.0) ? (-1.0) : 1.0); Value g_90480 = ({ const Value t216716[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90475, undefined, t216716, uint32_t(1)); });
(void)({ const Value t216717 = P15_90474; ({ const Value t216718[] = {listed({listed({Value((num(a2_90477) - (0.3 * d_90479))), Value(b_90478)}), listed({Value((num(a2_90477) - (0.36 * d_90479))), Value((b_90478 + 0.36)), a2_90477, Value((b_90478 + 0.34))}), listed({add(a2_90477, Value((0.3 * d_90479))), Value((b_90478 + 0.3)), add(a2_90477, Value((0.28 * d_90479))), Value(b_90478)})}), g_90480}; invoke(t216717, NM(722), SITE(136227), t216718, uint32_t(2)); }); });
double h4_90481 = ((b_90478 + 0.34) + (0.03 * std::sin(({ double t216719 = (num(get(K2_90471, NM(507), SITE(136228))) * 2.0); (t216719 + e_90476); })))); double W9_90482 = Jmax(1.6, (0.12 * num(get(T6_90473, NM(302), SITE(136229)))));
(void)({ const Value t216720 = P15_90474; ({ const Value t216721[] = {listed({listed({add(a2_90477, Value((0.2 * d_90479))), Value((h4_90481 + 0.06))}), listed({add(a2_90477, Value((0.22 * d_90479))), Value((h4_90481 + 0.2))}), listed({add(a2_90477, Value((0.3 * d_90479))), Value((h4_90481 + 0.1))})}), g_90480}; invoke(t216720, NM(487), SITE(136230), t216721, uint32_t(2)); }); });
(void)({ const Value t216722 = P15_90474; ({ const Value t216723[] = {listed({listed({add(a2_90477, Value((0.32 * d_90479))), Value((h4_90481 + 0.1))}), listed({add(a2_90477, Value((0.38 * d_90479))), Value((h4_90481 + 0.19))}), listed({add(a2_90477, Value((0.4 * d_90479))), Value((h4_90481 + 0.06))})}), g_90480}; invoke(t216722, NM(487), SITE(136231), t216723, uint32_t(2)); }); });
(void)({ const Value t216724 = P15_90474; ({ const Value t216725[] = {listed({listed({add(a2_90477, Value((0.18 * d_90479))), Value((h4_90481 + 0.02))}), listed({add(a2_90477, Value((0.28 * d_90479))), Value((h4_90481 + 0.12))}), listed({add(a2_90477, Value((0.4 * d_90479))), Value((h4_90481 + 0.08))}), listed({add(a2_90477, Value((0.52 * d_90479))), Value((h4_90481 - 0.06))}), listed({add(a2_90477, Value((0.34 * d_90479))), Value((h4_90481 - 0.11))}), listed({add(a2_90477, Value((0.2 * d_90479))), Value((h4_90481 - 0.08))})}), g_90480}; invoke(t216724, NM(487), SITE(136232), t216725, uint32_t(2)); }); });
(void)({ const Value t216726 = P15_90474; ({ const Value t216727[] = {listed({listed({add(a2_90477, Value((0.26 * d_90479))), Value((h4_90481 + 0.05))}), listed({add(a2_90477, Value((0.42 * d_90479))), Value((h4_90481 + 0.04))}), listed({add(a2_90477, Value((0.44 * d_90479))), Value((h4_90481 - 0.02))}), listed({add(a2_90477, Value((0.28 * d_90479))), Value((h4_90481 - 0.02))})}), ({ const Value t216728[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90475, undefined, t216728, uint32_t(1)); }), Value(false)}; invoke(t216726, NM(487), SITE(136233), t216727, uint32_t(3)); }); });
(void)({ const Value t216729 = P15_90474; ({ const Value t216730[] = {listed({listed({listed({Value((num(a2_90477) - (0.3 * d_90479))), Value((b_90478 + 0.1))}), listed({Value((num(a2_90477) - (0.68 * d_90479))), Value((b_90478 + 0.16))})})}), g_90480, Value(W9_90482)}; invoke(t216729, NM(210), SITE(136234), t216730, uint32_t(3)); }); });
(void)({ const Value t216731 = P15_90474; ({ const Value t216732[] = {({ const Value t216733 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t216734[] = {Value(function(w14920, "", 1, {a2_90477, Value(d_90479), Value(b_90478)}, 2))}; invoke(t216733, NM(16), SITE(136235), t216734, uint32_t(1)); }); }), ({ const Value t216735[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90475, undefined, t216735, uint32_t(1)); }), Value(W9_90482)}; invoke(t216731, NM(210), SITE(136236), t216732, uint32_t(3)); }); });
if (less(get(K2_90471, NM(1436), SITE(136237)), Value(0.3), 1)) {
{
(void)({ Value t216739 = get(K2_90471, NM(186), SITE(136239)); ({ const Value t216738 = ({ const Value t216736 = K2_90471; ({ const Value t216737[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t216736, NM(479), SITE(136238), t216737, uint32_t(2)); }); }); set(t216739, NM(27), t216738, SITE(136240)); t216738; }); });
(void)({ const Value t216740 = get(K2_90471, NM(186), SITE(136241)); ({ const Value t216741[] = {({ const Value t216742 = P15_90474; ({ const Value t216743[] = {add(a2_90477, Value((0.32 * d_90479)))}; invoke(t216742, NM(481), SITE(136242), t216743, uint32_t(1)); }); }), ({ const Value t216744 = P15_90474; ({ const Value t216745[] = {Value((b_90478 + 0.37))}; invoke(t216744, NM(485), SITE(136243), t216745, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t216740, NM(46), SITE(136244), t216741, uint32_t(4)); }); });
}
}
}
} }
{ double e_90484 = 0.0;
for (; (e_90484 < 4.0); (e_90484 = (e_90484 + 1.0))) {
(void)({ const Value t216747 = P15_90474; ({ const Value t216748[] = {Value(((-1.8) + (e_90484 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t216749[] = {({ Value t216750 = G.LOUD_3540; element(t216750, e_90484); })}; call(f3_90475, undefined, t216749, uint32_t(1)); }), Value(false)}; invoke(t216747, NM(488), SITE(136245), t216748, uint32_t(6)); }); });
} }
return undefined;
}
// function 114531
Value w14975(const Call& c) { (void)c;     Value e_90677 = c[0]; 
return Value(less(get(get(e_90677, NM(504), SITE(136481)), NM(542), SITE(136482)), Value(0.3), 0));
}
// roofing 115958
Value w15085(const Call& c) { (void)c;     Value B14_91000 = c[0]; Value w_91001 = c[1]; Value y_91002 = c[2]; Value sd_91003 = c[3]; 

(void)({ const Value t217648 = B14_91000; ({ const Value t217649[] = {Value(((-num(w_91001)) * 0.3)), y_91002, Value((num(w_91001) * 0.22)), Value((2.4 + (2.0 * num(f15086(1.0, sd_91003))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t217648, NM(488), SITE(136867), t217649, uint32_t(5)); }); });
(void)({ const Value t217650 = B14_91000; ({ const Value t217651[] = {Value((num(w_91001) * 0.06)), y_91002, Value((num(w_91001) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t217650, NM(488), SITE(136868), t217651, uint32_t(5)); }); });
(void)({ const Value t217652 = B14_91000; ({ const Value t217653[] = {listed({listed({Value(({ double t217654 = (num(w_91001) * 0.2); (t217654 * (num(f15086(2.0, sd_91003)) - 0.5)); })), y_91002}), listed({Value(({ double t217655 = (num(w_91001) * 0.2); (t217655 * (num(f15086(2.0, sd_91003)) - 0.5)); })), ({ Value t217656 = add(y_91002, Value(7.0)); add(t217656, Value((9.0 * num(f15086(3.0, sd_91003))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t217652, NM(49), SITE(136869), t217653, uint32_t(3)); }); });
if (less(f15086(4.0, sd_91003), Value(0.5), 0)) {
{
(void)({ const Value t217657 = B14_91000; ({ const Value t217658[] = {Value(((-num(w_91001)) * 0.46)), y_91002, Value((num(w_91001) * 0.92)), Value(2.4), sd_91003}; invoke(t217657, NM(97), SITE(136870), t217658, uint32_t(5)); }); });
}
}
return undefined;
}
// tubesAt 117082
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91663 = c[0]; Value z_91664 = c[1]; Value time_91665 = c[2]; Value t219125 = c[3]; if (t219125.undef()) t219125 = Value(2.0); Value many4_91666 = t219125; 
Value a2_91667 = ({ const Value t219126 = Q6_91663; ({ const Value t219127[] = {z_91664}; invoke(t219126, NM(60), SITE(137612), t219127, uint32_t(1)); }); }); Value b_91668 = ({ const Value t219128 = Q6_91663; ({ const Value t219129[] = {z_91664}; invoke(t219128, NM(129), SITE(137613), t219129, uint32_t(1)); }); }); double T6_91669 = (num(add(Value(700.0), b_91668)) - num(a2_91667)); double n3_91670 = Jmax(1.0, Jround((T6_91669 / 1600.0))); Value l_91671 = Value(array());
{ double j_91672 = 0.0;
for (; less(Value(j_91672), many4_91666, 0); (j_91672 = (j_91672 + 1.0))) {
{ double i_91673 = 0.0;
for (; (i_91673 < n3_91670); (i_91673 = (i_91673 + 1.0))) {
{
double u_91674 = (num(({ const Value t219132[] = {({ Value t219134 = ({ Value t219133 = add(time_91665, Value((j_91672 * 23.0))); add(t219133, Value(Jmod(num(get(Q6_91663, NM(516), SITE(137614))), 40.0))); }); add(t219134, Value((((i_91673 * T6_91669) / n3_91670) / 34.0))); }), Value(34.0), Value(T6_91669)}; call(G.flow_3705, undefined, t219132, uint32_t(3)); })) - 300.0);
(void)({ const Value t219135 = l_91671; ({ const Value t219136[] = {made(SHAPE(2173), {(truthy(double(i32(j_91672) & i32(1.0))) ? Value((num(b_91668) - u_91674)) : add(a2_91667, Value(u_91674))), Value((truthy(double(i32(j_91672) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_91672)})}; invoke(t219135, NM(2), SITE(137615), t219136, uint32_t(1)); }); });
}
} }
} }
return l_91671;
}
// may 118730
Value w15280(const Call& c) { (void)c;   const Value h4_91816 = c.fn->held_()[0]; const Value w_91805 = c.fn->held_()[1];  Value X_91820 = c[0]; Value z_91821 = c[1]; 
return Value((f3416(h4_91816, X_91820, z_91821, get(w_91805, NM(516), SITE(137821))) - 10.0));
}
// bon 122116
Value w15519(const Call& c) { (void)c;     Value d_93021 = c[0]; 
return Value((less(d_93021, Value(222.0), 1) && less(d_93021, Value(230.0), 0)));
}
// to2 122478
Value f15577(Value n3_93376, Value q2_93377, Value u_93378, Value l2_93373) { Globals& G = *now_; 
if (truthy(element(l2_93373, n3_93376))) {
(void)({ const Value t223128 = ({ const Value t223126[] = {element(l2_93373, n3_93376), q2_93377, ({ const Value t223127[] = {u_93378}; call(G.clamp4_264, undefined, t223127, uint32_t(1)); })}; call(G.rgb9_3921, undefined, t223126, uint32_t(3)); }); put(l2_93373, n3_93376, t223128); t223128; });
}
return undefined;
}
// y 123023
Value f15602(Value q2_93514, Value P15_93493, Value hz_93508, double k_93507) { 
Value Y_93515 = ({ const Value t223349 = P15_93493; ({ const Value t223350[] = {q2_93514}; invoke(t223349, NM(485), SITE(140003), t223350, uint32_t(1)); }); });
return listed({Y_93515, add(hz_93508, Value(((num(Y_93515) - num(hz_93508)) * k_93507)))});
}
// tex 123045
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93519 = c[0]; Value kind3_93520 = c[1]; Value px3_93521 = c[2]; 
Value key7_93522 = ({ Value t223355 = add(kind3_93520, px3_93521); add(t223355, Value(equal(get(get(K2_93519, NM(186), SITE(140008)), NM(537), SITE(140009)), Value(true)))); });
if (isIn(key7_93522, G.TEX_3989)) {
return element(G.TEX_3989, key7_93522);
}
Value o_93523 = ({ const Value t223356[] = {Value((16.0 * num(px3_93521))), Value((32.0 * num(px3_93521)))}; call(G.can3_3990, undefined, t223356, uint32_t(2)); }); Value g_93524 = ({ Value t223358; t223358 = ({ const Value t223359 = o_93523; if (t223359.none()) goto L223357; const Value t223360 = get(t223359, NM(43), SITE(140010)); if (t223360.none()) goto L223357; ({ const Value t223361[] = {TX(20)}; call(t223360, t223359, t223361, uint32_t(1)); }); }); L223357: t223358; });
if ((!truthy(g_93524) || !truthy(get(get(K2_93519, NM(186), SITE(140011)), NM(3262), SITE(140012))))) {
return ({ const Value t223362 = null; put(G.TEX_3989, key7_93522, t223362); t223362; });
}

{ double e_93529 = 0.0;
for (; (e_93529 < 32.0); (e_93529 = (e_93529 + 1.0))) {
{ double k_93530 = 0.0;
for (; (k_93530 < 16.0); (k_93530 = (k_93530 + 1.0))) {
{
Value v_93531 = ({ double t223365 = e_93529; f15605(t223365, k_93530, 1.0); }); double x_93532 = (k_93530 * num(px3_93521)); double y_93533 = (e_93529 * num(px3_93521));
if (equal(kind3_93520, TX(2397))) {
{
(void)({ const Value t223366 = glue({TX(218), Value(double(i32((30.0 + (40.0 * num(v_93531)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_93531)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_93531)))) | i32(0.0))), TX(2791)}); set(g_93524, NM(27), t223366, SITE(140013)); t223366; });
(void)({ const Value t223367 = g_93524; ({ const Value t223368[] = {Value((x_93532 + (num(px3_93521) * 0.2))), Value((y_93533 + (num(px3_93521) * 0.24))), Value((num(px3_93521) * 0.6)), Value((num(px3_93521) * 0.54))}; invoke(t223367, NM(46), SITE(140014), t223368, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93520, TX(2398))) {
{
(void)({ const Value t223369 = glue({TX(218), Value(double(i32((34.0 + (34.0 * num(v_93531)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_93531)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_93531)))) | i32(0.0))), TX(13664)}); set(g_93524, NM(27), t223369, SITE(140015)); t223369; });
(void)({ const Value t223370 = g_93524; ({ const Value t223371[] = {Value(x_93532), Value((y_93533 + (num(px3_93521) * 0.3))), px3_93521, Value((num(px3_93521) * 0.5))}; invoke(t223370, NM(46), SITE(140016), t223371, uint32_t(4)); }); });
if (less(px3_93521, Value(7.0), 1)) {
{
(void)({ const Value t223372 = TX(13665); set(g_93524, NM(27), t223372, SITE(140017)); t223372; });
(void)({ const Value t223373 = g_93524; ({ const Value t223374[] = {Value(x_93532), Value((y_93533 + (num(px3_93521) * 0.3))), Value((num(px3_93521) * 0.06)), Value((num(px3_93521) * 0.5))}; invoke(t223373, NM(46), SITE(140018), t223374, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_93520, TX(2396))) {
{
(void)({ const Value t223375 = (less(v_93531, Value(0.5), 0) ? glue({TX(13666), Value((0.05 + (0.2 * num(v_93531)))), TX(22)}) : glue({TX(13667), Value((0.12 * (num(v_93531) - 0.5))), TX(22)})); set(g_93524, NM(27), t223375, SITE(140019)); t223375; });
(void)({ const Value t223376 = g_93524; ({ const Value t223377[] = {Value(x_93532), Value(y_93533), px3_93521, px3_93521}; invoke(t223376, NM(46), SITE(140020), t223377, uint32_t(4)); }); });
(void)({ const Value t223378 = TX(13668); set(g_93524, NM(27), t223378, SITE(140021)); t223378; });
(void)({ const Value t223379 = g_93524; ({ const Value t223380[] = {Value(x_93532), Value(y_93533), Value(Jmax(0.6, (num(px3_93521) * 0.07))), px3_93521}; invoke(t223379, NM(46), SITE(140022), t223380, uint32_t(4)); }); });
(void)({ const Value t223381 = g_93524; ({ const Value t223382[] = {Value(x_93532), Value((y_93533 + (num(px3_93521) * 0.82))), px3_93521, Value((num(px3_93521) * 0.18))}; invoke(t223381, NM(46), SITE(140023), t223382, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93520, TX(2399))) {
{
(void)({ const Value t223383 = TX(13669); set(g_93524, NM(27), t223383, SITE(140024)); t223383; });
(void)({ const Value t223384 = g_93524; ({ const Value t223385[] = {Value((x_93532 + (num(px3_93521) * 0.05))), Value((y_93533 + (num(px3_93521) * 0.1))), Value((num(px3_93521) * 0.9)), Value((num(px3_93521) * 0.5))}; invoke(t223384, NM(46), SITE(140025), t223385, uint32_t(4)); }); });
(void)({ const Value t223386 = glue({TX(218), Value(double(i32((200.0 + (40.0 * num(v_93531)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_93531)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_93531)))) | i32(0.0))), TX(467)}); set(g_93524, NM(27), t223386, SITE(140026)); t223386; });
(void)({ const Value t223387 = g_93524; ({ const Value t223388[] = {Value((x_93532 + (num(px3_93521) * 0.02))), Value((y_93533 + (num(px3_93521) * 0.56))), Value((num(px3_93521) * 0.96)), Value((num(px3_93521) * 0.3))}; invoke(t223387, NM(46), SITE(140027), t223388, uint32_t(4)); }); });
if (less(v_93531, Value(0.16), 0)) {
{
(void)({ const Value t223390 = ({ Value t223389 = listed({TX(13670), TX(13671), TX(13672)}); element(t223389, Jmod(k_93530, 3.0)); }); set(g_93524, NM(27), t223390, SITE(140028)); t223390; });
(void)({ const Value t223391 = g_93524; ({ const Value t223392[] = {Value((x_93532 + (num(px3_93521) * 0.2))), Value((y_93533 + (num(px3_93521) * 0.5))), Value((num(px3_93521) * 0.5)), Value((num(px3_93521) * 0.24))}; invoke(t223391, NM(46), SITE(140029), t223392, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t223396 = G.TEX_3989; ({ const Value t223395 = ({ const Value t223393 = get(K2_93519, NM(186), SITE(140030)); ({ const Value t223394[] = {o_93523, TX(12329)}; invoke(t223393, NM(3262), SITE(140031), t223394, uint32_t(2)); }); }); put(t223396, key7_93522, t223395); t223395; }); });
}
// cornershrineOr 123710
Value w15634(const Call& c) { (void)c;     Value K2_93660 = c[0]; Value P15_93661 = c[1]; Value r4_93662 = c[2]; Value i_93663 = c[3]; Value G23_93664 = c[4]; Value X_93665 = c[5]; 
return (less(({ const Value t223542[] = {Value(9.0)}; call(r4_93662, undefined, t223542, uint32_t(1)); }), Value(0.7), 0) ? f3871(K2_93660, P15_93661, 0.4, (num(G23_93664) - 0.8), std::fabs(num(i_93663))) : f3884(K2_93660, P15_93661, 0.3, (num(G23_93664) - 0.6), std::fabs(num(i_93663)), X_93665));
}
// step3 126404
Value w15775(const Call& c) { (void)c;     Value u_94644 = c[0]; 
return Value(((num(u_94644) / 0.72) * M_PI));
}
// oden 126980
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95075 = c[0]; Value q2_95076 = c[1]; Value T6_95077 = c[2]; 
Value P15_95078 = ({ const Value t227428[] = {K2_95075, T6_95077}; call(G.at11_4073, undefined, t227428, uint32_t(2)); });
(void)({ const Value t227429 = T6_95077; ({ const Value t227430[] = {get(T6_95077, NM(7), SITE(142147)), get(T6_95077, NM(8), SITE(142148)), Value(1.8)}; invoke(t227429, NM(239), SITE(142149), t227430, uint32_t(3)); }); });
(void)({ const Value t227431[] = {K2_95075, P15_95078, Value(3.0), TX(2407), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_95076, NM(532), SITE(142150))}; call(G.stand4_4080, undefined, t227431, uint32_t(7)); });
(void)({ const Value t227432[] = {K2_95075, P15_95078, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3939, undefined, t227432, uint32_t(8)); });
(void)({ const Value t227433[] = {K2_95075, P15_95078, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_95076, NM(532), SITE(142151))}; call(G.steam_3975, undefined, t227433, uint32_t(8)); });
(void)({ const Value t227434 = K2_95075; ({ const Value t227435[] = {Value((num(get(q2_95076, NM(103), SITE(142152))) - 0.2)), add(get(q2_95076, NM(522), SITE(142153)), Value(0.4)), ({ Obj* t227436 = object(4); copyInto(t227436, ({ const Value t227437 = K2_95075; ({ const Value t227438[] = {get(q2_95076, NM(532), SITE(142154))}; invoke(t227437, NM(578), SITE(142155), t227438, uint32_t(1)); }); })); t227436->put(NM(588), TX(2286)); t227436->put(NM(297), Value(1.0)); t227436->put(NM(597), TX(2286)); Value{t227436}; })}; invoke(t227434, NM(579), SITE(142156), t227435, uint32_t(3)); }); });
{ double e_95079 = 0.0;
for (; (e_95079 < 2.0); (e_95079 = (e_95079 + 1.0))) {
(void)({ const Value t227440 = K2_95075; ({ const Value t227441[] = {Value(({ double t227442 = (num(get(q2_95076, NM(103), SITE(142157))) - 1.0); (t227442 + (e_95079 * 1.3)); })), Value((num(get(q2_95076, NM(522), SITE(142158))) - 0.4)), ({ Obj* t227443 = object(4); copyInto(t227443, ({ const Value t227444 = K2_95075; ({ const Value t227445[] = {({ Value t227446 = add(get(q2_95076, NM(532), SITE(142159)), Value(2.0)); add(t227446, Value(e_95079)); })}; invoke(t227444, NM(578), SITE(142160), t227445, uint32_t(1)); }); })); t227443->put(NM(361), TX(1323)); t227443->put(NM(818), TX(1500)); t227443->put(NM(370), Value((truthy(e_95079) ? (-1.0) : 1.0))); Value{t227443}; })}; invoke(t227440, NM(579), SITE(142161), t227441, uint32_t(3)); }); });
} }
return undefined;
}
// SHORE2 127918
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95627 = c[0]; Value X_95628 = c[1]; 
return Value(({ double t228762 = (92.0 + (14.0 * num(({ const Value t228760[] = {sd_95627, Value(620.0), Value((num(X_95628) / 420.0))}; call(G.noise_269, undefined, t228760, uint32_t(3)); })))); (t228762 + (5.0 * num(({ const Value t228761[] = {sd_95627, Value(621.0), Value((num(X_95628) / 120.0))}; call(G.noise_269, undefined, t228761, uint32_t(3)); })))); }));
}
// near8 129685
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value w_96151 = c[0]; Value X_96152 = c[1]; 
if (truthy(get(w_96151, NM(457), SITE(143624)))) {
return G.NONE5_4200;
}
Value m3_96153 = ({ const Value t229745 = G.M4_4201; ({ const Value t229746[] = {w_96151}; invoke(t229745, NM(75), SITE(143625), t229746, uint32_t(1)); }); });
if (!truthy(m3_96153)) {
(void)({ const Value t229747 = G.M4_4201; ({ const Value t229748[] = {w_96151, (m3_96153 = construct(global(NM(653), SITE(143626)), nullptr, uint32_t(0)))}; invoke(t229747, NM(76), SITE(143627), t229748, uint32_t(2)); }); });
}
double k_96154 = std::floor((num(X_96152) / G.CELL12_4198));
Value l_96155 = ({ const Value t229749 = m3_96153; ({ const Value t229750[] = {Value(k_96154)}; invoke(t229749, NM(75), SITE(143628), t229750, uint32_t(1)); }); });
if (!truthy(l_96155)) {
{
if (less(get(m3_96153, NM(111), SITE(143629)), Value(400.0), 1)) {
(void)({ const Value t229751 = m3_96153; invoke(t229751, NM(478), SITE(143630), nullptr, uint32_t(0)); });
}
(void)({ const Value t229752 = m3_96153; ({ const Value t229753[] = {Value(k_96154), (l_96155 = ({ const Value t229754 = w_96151; ({ const Value t229755[] = {Value(({ double t229756 = (k_96154 * G.CELL12_4198); (t229756 - G.REACH4_4199); })), Value(({ double t229757 = ((k_96154 + 1.0) * G.CELL12_4198); (t229757 + G.REACH4_4199); })), TX(592)}; invoke(t229754, NM(100), SITE(143631), t229755, uint32_t(3)); }); }))}; invoke(t229752, NM(76), SITE(143632), t229753, uint32_t(2)); }); });
}
}
return l_96155;
}
// stood 130446
Value w16106(const Call& c) { (void)c;     Value D11_96250 = c[0]; Value drop4_96251 = c[1]; 
return Value(Jmax(num(D11_96250), (24.0 + (3.0 * (num(drop4_96251) - 5.0)))));
}
// mid4 130872
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96293 = c[0]; Value b_96294 = c[1]; Value t_96295 = c[2]; 
return listed({({ const Value t229934[] = {element(a2_96293, 0.0), element(b_96294, 0.0), t_96295}; call(G.mix3_265, undefined, t229934, uint32_t(3)); }), ({ const Value t229935[] = {element(a2_96293, 1.0), element(b_96294, 1.0), t_96295}; call(G.mix3_265, undefined, t229935, uint32_t(3)); }), ({ const Value t229936[] = {element(a2_96293, 2.0), element(b_96294, 2.0), t_96295}; call(G.mix3_265, undefined, t229936, uint32_t(3)); })});
}
// b 131179
Value f16142(Value v_96504, Value d_96505, Value a2_96471, Value m3_96473, double y2_96501) { 
return ({ const Value t230195[] = {add(m3_96473, element(v_96504, 0.0)), element(v_96504, 1.0), add(Value(y2_96501), d_96505)}; call(a2_96471, undefined, t230195, uint32_t(3)); });
}
// FAR7 131647
Value w16187(const Call& c) { Globals& G = *now_; (void)c;     Value p_96767 = c[0]; 
return ({ const Value t230599[] = {Value((18.0 * ({ double t230603 = ({ Value t230600 = element(p_96767, 3.0); (num(t230600) - num(element(p_96767, 0.0))); }); double t230604 = ({ Value t230601 = element(p_96767, 4.0); (num(t230601) - num(element(p_96767, 1.0))); }); Jhypot({t230603, t230604, ({ Value t230602 = element(p_96767, 5.0); (num(t230602) - num(element(p_96767, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t230599, uint32_t(3)); });
}
// function 132107
Value w16245(const Call& c) { (void)c;   const Value X_97143 = c.fn->held_()[0];  Value t_97144 = c[0]; 
return Value((less(X_97143, Value((num(get(t_97144, NM(103), SITE(144395))) - 32.0)), 1) && less(X_97143, add(get(t_97144, NM(101), SITE(144396)), Value(32.0)), 0)));
}
// function 133755
Value w16354(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97800 = c.fn->held_()[0];  Value X_97874 = c[0]; Value i_97875 = c[1]; Value h4_97876 = c[2]; 
double n3_97877 = (3.0 + double(less(({ const Value t232453[] = {Value(8.0)}; call(h4_97876, undefined, t232453, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97878 = 0.0;
for (; (e_97878 < n3_97877); (e_97878 = (e_97878 + 1.0))) {
{
Value c2_97879 = ({ const Value t232455[] = {(less(({ const Value t232456[] = {Value(e_97878)}; call(h4_97876, undefined, t232456, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t232457[] = {Value(e_97878), Value(1.0)}; call(h4_97876, undefined, t232457, uint32_t(2)); })))))}; call(G.dim10_4389, undefined, t232455, uint32_t(2)); }); double q2_97880 = (double(i32(e_97878) & i32(1.0)) * 0.33); double k_97881 = (0.1 * num(({ const Value t232458[] = {Value(e_97878), Value(2.0)}; call(h4_97876, undefined, t232458, uint32_t(2)); }))); double y_97882 = (e_97878 * 0.2);
if (!truthy(get(K2_97800, NM(1850), SITE(145049)))) {
{
(void)({ const Value t232459 = K2_97800; ({ const Value t232460[] = {listed({listed({add(add(X_97874, Value(q2_97880)), Value(0.04)), Value(y_97882), Value((0.03 + k_97881))}), listed({add(add(X_97874, Value(q2_97880)), Value(0.62)), Value(y_97882), Value((0.03 + k_97881))}), listed({add(add(X_97874, Value(q2_97880)), Value(0.6)), Value((y_97882 + 0.19)), Value((0.03 + k_97881))}), listed({add(add(X_97874, Value(q2_97880)), Value(0.06)), Value((y_97882 + 0.19)), Value((0.03 + k_97881))})}), ({ const Value t232461[] = {c2_97879, Value((0.8 + (0.16 * num(({ const Value t232462[] = {Value(e_97878), Value(3.0)}; call(h4_97876, undefined, t232462, uint32_t(2)); })))))}; call(G.dim10_4389, undefined, t232461, uint32_t(2)); })}; invoke(t232459, NM(169), SITE(145050), t232460, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t232463 = K2_97800; ({ const Value t232464[] = {listed({listed({add(add(X_97874, Value(q2_97880)), Value(0.05)), Value(y_97882), Value((0.04 + k_97881))}), listed({add(add(X_97874, Value(q2_97880)), Value(0.6)), Value(y_97882), Value((0.04 + k_97881))}), listed({add(add(X_97874, Value(q2_97880)), Value(0.66)), Value((y_97882 + 0.12)), Value((0.02 + k_97881))}), listed({add(X_97874, Value(q2_97880)), Value((y_97882 + 0.12)), Value((0.02 + k_97881))})}), ({ const Value t232465[] = {c2_97879, Value(0.8)}; call(G.dim10_4389, undefined, t232465, uint32_t(2)); })}; invoke(t232463, NM(169), SITE(145051), t232464, uint32_t(2)); }); });
(void)({ const Value t232466 = K2_97800; ({ const Value t232467[] = {listed({listed({add(X_97874, Value(q2_97880)), Value((y_97882 + 0.12)), Value((0.02 + k_97881))}), listed({add(add(X_97874, Value(q2_97880)), Value(0.66)), Value((y_97882 + 0.12)), Value((0.02 + k_97881))}), listed({add(add(X_97874, Value(q2_97880)), Value(0.58)), Value((y_97882 + 0.21)), Value((0.16 + k_97881))}), listed({add(add(X_97874, Value(q2_97880)), Value(0.08)), Value((y_97882 + 0.21)), Value((0.16 + k_97881))})}), c2_97879}; invoke(t232466, NM(169), SITE(145052), t232467, uint32_t(2)); }); });
(void)({ const Value t232468 = K2_97800; ({ const Value t232469[] = {add(X_97874, Value(q2_97880)), Value((0.03 + k_97881)), Value((0.5 + k_97881)), Value(y_97882), Value((y_97882 + 0.2)), ({ const Value t232470[] = {c2_97879, Value(0.7)}; call(G.dim10_4389, undefined, t232470, uint32_t(2)); })}; invoke(t232468, NM(271), SITE(145053), t232469, uint32_t(6)); }); });
if ((e_97878 == (n3_97877 - 1.0))) {
(void)({ const Value t232471 = K2_97800; ({ const Value t232472[] = {add(add(X_97874, Value(q2_97880)), Value(0.06)), add(add(X_97874, Value(q2_97880)), Value(0.6)), Value((0.14 + k_97881)), Value((0.5 + k_97881)), Value((y_97882 + 0.21)), Value((y_97882 + 0.19)), ({ const Value t232473[] = {c2_97879, Value(1.08)}; call(G.dim10_4389, undefined, t232473, uint32_t(2)); })}; invoke(t232471, NM(675), SITE(145054), t232472, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// hands 134809
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value hour_98238 = c[0]; 
double min13_98239 = std::floor(((num(add(hour_98238, Value(G.FAST2_4408))) * 60.0) + 0.000001)); double h4_98240 = ((Jmod((Jmod((min13_98239 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_98241 = ((Jmod((Jmod((min13_98239 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f16418(h4_98240, 0.52, 0.085), f16418(m3_98241, 0.84, 0.055)});
}
// function 136377
Value w16548(const Call& c) { (void)c;   const Value fine2_98822 = c.fn->held_()[0];  Value f3_98852 = c[0]; 
return f16545(f3_98852, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98822);
}
// function 136381
Value w16556(const Call& c) { (void)c;     Value f3_98860 = c[0]; 
return add(get(f3_98860, NM(770), SITE(146553)), Value(0.8));
}
// wr 136467
Value f16576(Value e_98980, double o3_98981, Value r4_98982, Value W9_98933) { 
Value v_98983 = ({ const Value t235224[] = {e_98980, Value(o3_98981)}; call(W9_98933, undefined, t235224, uint32_t(2)); });
return listed({({ Value t235225 = element(v_98983, 0.0); add(t235225, Value((num(r4_98982) * 0.55))); }), ({ Value t235226 = element(v_98983, 1.0); add(t235226, Value((num(r4_98982) * 0.5))); })});
}
// grow3 136503
Value f16582(Value p_99029, double i_99030, Value P15_98993) { Globals& G = *now_; 
double e_99031 = (M_PI * num(({ const Value t235241[] = {Value(((i_99030 - 1.0) / (num(lengthOf(P15_98993, SITE(146658))) - 3.0)))}; call(G.clamp4_264, undefined, t235241, uint32_t(1)); })));
return listed({Value((num(element(p_99029, 0.0)) - (0.7 * std::cos(e_99031)))), add(element(p_99029, 1.0), Value((0.7 * std::sin(e_99031))))});
}
// o 136807
Value w16655(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99441 = c.fn->held_()[0]; const Value z_99443 = c.fn->held_()[1];  Value f3_99457 = c[0]; 
return ({ const Value t235777 = self; ({ const Value t235778[] = {get(Q6_99441, NM(271), SITE(146985)), f3_99457, z_99443}; invoke(t235777, NM(651), SITE(146986), t235778, uint32_t(3)); }); });
}
// add11 137289
Value f16756(Value key7_99914, double w_99915, double lo_99916, double hi_99917, double want_99918, Value paint4_99919, Value sun_99920, Value D11_99910) { if (missing(sun_99920)) sun_99920 = Value(false); 
if (!truthy(({ const Value t236438 = D11_99910; ({ const Value t236439[] = {key7_99914}; invoke(t236438, NM(84), SITE(147606), t236439, uint32_t(1)); }); }))) {
(void)({ const Value t236440 = D11_99910; ({ const Value t236441[] = {key7_99914, made(SHAPE(2297), {key7_99914, Value(w_99915), Value(lo_99916), Value(hi_99917), Value(30.0), Value(want_99918), paint4_99919, TX(577), sun_99920})}; invoke(t236440, NM(76), SITE(147607), t236441, uint32_t(2)); }); });
}
return undefined;
}
// function 138450
Value w16816(const Call& c) { (void)c;     Value s2_100174 = c[0]; 
return Value((less(get(s2_100174, NM(4), SITE(147913)), Value(1.6), 1) && less(get(s2_100174, NM(140), SITE(147914)), Value(1.4), 1)));
}
// aside3 139106
Value w16861(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100229 = c[0]; 
double a2_100231 = ((f16862(1.0, n3_100229) * 2.0) - 1.0);
return listed({Value((a2_100231 * 0.75)), Value(((a2_100231 * 1.2) + (((f16862(2.0, n3_100229) * 2.0) - 1.0) * 1.6))), Value(({ double t236899 = f16862(3.0, n3_100229); (t236899 * G.TAU58_4569); }))});
}
// lineAt 141548
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100819 = c[0]; Value D11_100820 = c[1]; 
double k_100821 = std::floor((num(s2_100819) / G.PIECE_4690));
for (Walk t238332(listed({Value(k_100821), Value((k_100821 - 1.0))})); t238332.next();) { Value a2_100822 = t238332.now();
{
if ((less(a2_100822, Value(k_100821), 0) && ((num(s2_100819) - (k_100821 * G.PIECE_4690)) > 0.001))) {
break;
}
if (!equal(({ const Value t238333 = self; ({ const Value t238334[] = {a2_100822}; invoke(t238333, NM(3490), SITE(149028), t238334, uint32_t(1)); }); }), D11_100820)) {
continue;
}
for (Walk t238335(({ const Value t238336 = self; ({ const Value t238337[] = {a2_100822}; invoke(t238336, NM(3492), SITE(149029), t238337, uint32_t(1)); }); })); t238335.next();) { Value q2_100823 = t238335.now();
if ((std::fabs((num(get(q2_100823, NM(103), SITE(149030))) - num(s2_100819))) < 1e-9)) {
return q2_100823;
}
}
}
}
return null;
}
// function 142070
Value w17072(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101064 = c.fn->held_()[0];  Value X2_101326 = c[0]; 
return ({ const Value t239405 = self; ({ const Value t239406[] = {(equal(get(get(w_101064, NM(104), SITE(149971)), NM(80), SITE(149972)), TX(56)) ? ({ const Value t239407[] = {({ const Value t239408 = self; ({ const Value t239409[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t239408, NM(219), SITE(149966), t239409, uint32_t(1)); }); }), get(({ const Value t239410 = self; ({ const Value t239411[] = {X2_101326, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239410, NM(1792), SITE(149967), t239411, uint32_t(4)); }); }), NM(186), SITE(149968)), Value(0.2)}; call(G.mixc12_4709, undefined, t239407, uint32_t(3)); }) : ({ const Value t239412[] = {get(({ const Value t239413 = self; ({ const Value t239414[] = {X2_101326, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239413, NM(1792), SITE(149969), t239414, uint32_t(4)); }); }), NM(186), SITE(149970)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4709, undefined, t239412, uint32_t(3)); })), Value(0.9)}; invoke(t239405, NM(512), SITE(149973), t239406, uint32_t(2)); }); });
}
// function 142074
Value w17073(const Call& c) { (void)c;   const Value tun_101080 = c.fn->held_()[0]; const Value bri_101081 = c.fn->held_()[1]; const Value town2_101082 = c.fn->held_()[2]; const Value stops2_101083 = c.fn->held_()[3];  Value X2_101327 = c[0]; Value r4_101328 = c[1]; 
return Value((((!truthy(({ const Value t239415 = tun_101080; ({ const Value t239416[] = {Value(function(w17074, "", 1, {X2_101327, r4_101328}, 2))}; invoke(t239415, NM(73), SITE(149974), t239416, uint32_t(1)); }); })) && !truthy(({ const Value t239417 = bri_101081; ({ const Value t239418[] = {Value(function(w17075, "", 1, {X2_101327, r4_101328}, 2))}; invoke(t239417, NM(73), SITE(149975), t239418, uint32_t(1)); }); }))) && !truthy(({ const Value t239419 = town2_101082; ({ const Value t239420[] = {Value(function(w17076, "", 1, {X2_101327, r4_101328}, 2))}; invoke(t239419, NM(73), SITE(149976), t239420, uint32_t(1)); }); }))) && !truthy(({ const Value t239421 = stops2_101083; ({ const Value t239422[] = {Value(function(w17077, "", 1, {X2_101327, r4_101328}, 2))}; invoke(t239421, NM(73), SITE(149977), t239422, uint32_t(1)); }); }))));
}
// function 142164
Value w17100(const Call& c) { (void)c;     Value i_101391 = c[0]; 
return Value(equal(get(i_101391, NM(83), SITE(150085)), TX(61)));
}
// blown 142167
Value w17104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_101395 = c[0]; 
if (truthy(get(self, NM(548), SITE(150092)))) {
return undefined;
}
Value N8_101396 = construct(global(NM(653), SITE(150093)), nullptr, uint32_t(0));
for (Walk t239495(({ const Value t239496 = get(get(get(self, NM(268), SITE(150094)), NM(475), SITE(150095)), NM(16), SITE(150096)); invoke(t239496, NM(1419), SITE(150097), nullptr, uint32_t(0)); })); t239495.next();) { Value q2_101398 = t239495.now();
(void)({ const Value t239497 = N8_101396; ({ const Value t239498[] = {get(q2_101398, NM(126), SITE(150098)), ({ const Value t239502 = ({ Value t239499 = G.SWINGS_4717; element(t239499, get(q2_101398, NM(91), SITE(150099))); }); !t239502.none() ? t239502 : Value((less(({ const Value t239500 = get(self, NM(268), SITE(150100)); ({ const Value t239501[] = {get(q2_101398, NM(91), SITE(150101))}; invoke(t239500, NM(3397), SITE(150102), t239501, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t239497, NM(76), SITE(150103), t239498, uint32_t(2)); }); });
}
Value B14_101397 = construct(global(NM(653), SITE(150104)), nullptr, uint32_t(0));
for (Walk t239503(({ const Value t239504 = get(get(get(self, NM(268), SITE(150105)), NM(475), SITE(150106)), NM(16), SITE(150107)); invoke(t239504, NM(1419), SITE(150108), nullptr, uint32_t(0)); })); t239503.next();) { Value q2_101399 = t239503.now();
{
Value b_101400 = ({ const Value t239505 = get(self, NM(268), SITE(150109)); ({ const Value t239506[] = {get(q2_101399, NM(91), SITE(150110))}; invoke(t239505, NM(3509), SITE(150111), t239506, uint32_t(1)); }); });
if (truthy(b_101400)) {
(void)({ const Value t239507 = B14_101397; ({ const Value t239508[] = {get(q2_101399, NM(126), SITE(150112)), b_101400}; invoke(t239507, NM(76), SITE(150113), t239508, uint32_t(2)); }); });
}
}
}
for (Walk t239509(all6_101395); t239509.next();) { const Value t239510 = listOf(t239509.now()); Value v_101401 = element(t239510, 1.0);
{ double i_101402 = 0.0;
for (; ({ double t239512 = (i_101402 + 29.0); less(Value(t239512), lengthOf(v_101401, SITE(150114)), 0); }); (void)(i_101402 = (i_101402 + 30.0))) {
{
double u_101403 = Jmod(num(element(v_101401, (i_101402 + 3.0))), 2.0); Value kind3_101404 = ({ const Value t239515 = ({ const Value t239513 = N8_101396; ({ const Value t239514[] = {Value((std::floor((u_101403 * 8.0)) + (8.0 * std::floor((num(element(v_101401, (i_101402 + 4.0))) * 8.0)))))}; invoke(t239513, NM(75), SITE(150115), t239514, uint32_t(1)); }); }); !t239515.none() ? t239515 : Value((-1.0)); });
if ((less(kind3_101404, Value(0.0), 0) || less(element(v_101401, (i_101402 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101405 = ({ Value t239516 = element(v_101401, (i_101402 + 11.0)); (num(t239516) - num(element(v_101401, (i_101402 + 1.0)))); }); Value size2_101406 = ({ const Value t239517[] = {Value(Jround((std::log((Jmax(1.0, W9_101405) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t239517, uint32_t(3)); }); double code_101407 = ({ double t239520 = ({ double t239519 = (({ Value t239518 = element(v_101401, (i_101402 + 3.0)); less(t239518, element(v_101401, (i_101402 + 8.0)), 1); }) ? 1.0 : 0.0); (t239519 + (2.0 * num(kind3_101404))); }); (t239520 + (8.0 * num(size2_101406))); }); double dice6_101408 = (4.0 * double(i32((num(({ const Value t239521[] = {get(get(self, NM(4), SITE(150116)), NM(516), SITE(150117)), Value(91.0), Value(Jround((num(({ Value t239522 = element(v_101401, i_101402); add(t239522, element(v_101401, (i_101402 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t239523 = element(v_101401, (i_101402 + 2.0)); add(t239523, element(v_101401, (i_101402 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t239521, uint32_t(4)); })) * 32.0)) | i32(0.0))); Value box11_101409 = ({ const Value t239524 = B14_101397; ({ const Value t239525[] = {Value((std::floor((u_101403 * 8.0)) + (8.0 * std::floor((num(element(v_101401, (i_101402 + 4.0))) * 8.0)))))}; invoke(t239524, NM(75), SITE(150118), t239525, uint32_t(1)); }); });
if (truthy(box11_101409)) {
(void)({ double t239526 = i_101402; Value t239527 = ((equal(kind3_101404, Value(2.0)) || less(element(box11_101409, 0.0), Value(0.4), 1)) ? Value(0.5) : add(element(box11_101409, 0.0), Value(0.07))); f5002(v_101401, t239526, t239527, (equal(kind3_101404, Value(2.0)) ? Value(1.0) : add(element(box11_101409, 1.0), Value(0.065)))); });
}
{ double e_101410 = i_101402;
for (; ({ double t239529 = e_101410; (t239529 < (i_101402 + 30.0)); }); (void)(e_101410 = (e_101410 + 5.0))) {
{
(void)({ const Value t239530 = v_101401; const Value t239531 = Value((e_101410 + 3.0)); const Value t239532 = element(t239530, t239531); const Value t239533 = add(t239532, Value(dice6_101408)); put(t239530, t239531, t239533); t239533; });
(void)({ const Value t239534 = v_101401; const Value t239535 = Value((e_101410 + 4.0)); const Value t239536 = element(t239534, t239535); const Value t239537 = add(t239536, Value((2.0 * code_101407))); put(t239534, t239535, t239537); t239537; });
}
} }
}
} }
}
return undefined;
}
// foot8 143177
Value f17252(Value X_102361, Value o_102362, double dx_102363, Value dy_102364, Value F6_102330, Value land2_102336) { 
double r4_102365 = 0.0; Value h4_102366 = F6_102330;
{ double e_102367 = 0.0;
for (; (e_102367 < 3.0); (e_102367 = (e_102367 + 1.0))) {
{
(void)(h4_102366 = Value(({ double t241521 = (num(F6_102330) - 0.05); Jmin(t241521, num(({ const Value t241520[] = {add(X_102361, Value((dx_102363 * r4_102365))), add(o_102362, Value((num(dy_102364) * r4_102365)))}; call(land2_102336, undefined, t241520, uint32_t(2)); }))); })));
(void)(r4_102365 = f17246(Jmax(0.0, (num(F6_102330) - num(h4_102366)))));
}
} }
return listed({add(X_102361, Value((dx_102363 * r4_102365))), add(o_102362, Value((num(dy_102364) * r4_102365))), Value((num(h4_102366) - 0.15))});
}
// turn8 145466
Value f17413(double a3_103157, Value b2_103158, Value z_103159, Value d_103150, double C7_103151, double S44_103152) { 
return listed({Value((num(d_103150) * ((26.0 + (a3_103157 * C7_103151)) + (num(b2_103158) * S44_103152)))), Value(((101.0 - (a3_103157 * S44_103152)) + (num(b2_103158) * C7_103151))), z_103159});
}
// function 145601
Value w17430(const Call& c) { (void)c;   const Value q2_103245 = c.fn->held_()[0];  Value i_103246 = c[0]; 
return ({ const Value t243348[] = {({ const Value t243349 = element(q2_103245, 1.0); ({ const Value t243350[] = {i_103246, add(i_103246, Value(2.0))}; invoke(t243349, NM(74), SITE(153714), t243350, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153713)), undefined, t243348, uint32_t(2)); });
}
// constructor 145892
Value w17466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103344 = c[0]; Value world_103345 = c[1]; Value t243677 = c[2]; if (t243677.undef()) t243677 = Value(object()); const Value t243678 = t243677; needObject(t243678); Value t243679 = get(t243678, NM(3579), SITE(154117)); if (t243679.undef()) t243679 = Value(false); Value local2_103346 = t243679; 
(void)({ const Value t243680 = gl_103344; set(self, NM(537), t243680, SITE(154118)); t243680; });
(void)({ const Value t243681 = world_103345; set(self, NM(4), t243681, SITE(154119)); t243681; });
(void)({ const Value t243682 = construct(global(NM(653), SITE(154120)), nullptr, uint32_t(0)); set(self, NM(171), t243682, SITE(154121)); t243682; });
(void)({ const Value t243683 = Value(array()); set(self, NM(780), t243683, SITE(154122)); t243683; });
(void)({ const Value t243684 = Value(array()); set(self, NM(1771), t243684, SITE(154123)); t243684; });
(void)({ const Value t243685 = construct(global(NM(653), SITE(154124)), nullptr, uint32_t(0)); set(self, NM(1516), t243685, SITE(154125)); t243685; });
(void)({ const Value t243686 = construct(global(NM(653), SITE(154126)), nullptr, uint32_t(0)); set(self, NM(450), t243686, SITE(154127)); t243686; });
(void)({ const Value t243687 = construct(global(NM(653), SITE(154128)), nullptr, uint32_t(0)); set(self, NM(62), t243687, SITE(154129)); t243687; });
(void)({ const Value t243688 = construct(global(NM(653), SITE(154130)), nullptr, uint32_t(0)); set(self, NM(53), t243688, SITE(154131)); t243688; });
(void)({ const Value t243689 = construct(global(NM(653), SITE(154132)), nullptr, uint32_t(0)); set(self, NM(57), t243689, SITE(154133)); t243689; });
(void)({ const double t243690 = 0.0; set(self, NM(1974), Value(t243690), SITE(154134)); t243690; });
(void)({ const Value t243691 = null; set(self, NM(2866), t243691, SITE(154135)); t243691; });
(void)({ const Value t243692 = null; set(self, NM(544), t243692, SITE(154136)); t243692; });
(void)({ const Value t243693 = made(SHAPE(495), {Value(function(w17467, "get", 1, {self}, 2))}); set(self, NM(1442), t243693, SITE(154137)); t243693; });
(void)({ const double t243694 = 0.0; set(self, NM(3580), Value(t243694), SITE(154138)); t243694; });
Value set8_103347 = made(SHAPE(2383), {get(world_103345, NM(516), SITE(154139)), get(get(world_103345, NM(104), SITE(154140)), NM(80), SITE(154141)), get(world_103345, NM(576), SITE(154142)), get(world_103345, NM(652), SITE(154143)), get(world_103345, NM(457), SITE(154144)), get(world_103345, NM(654), SITE(154145)), ({ const Value t243696 = get(world_103345, NM(1933), SITE(154146)); !truthy(t243696) ? t243696 : ({ Obj* t243695 = object(1); copyInto(t243695, get(world_103345, NM(1933), SITE(154147))); Value{t243695}; }); }), get(world_103345, NM(3388), SITE(154148))});
if (((!truthy(local2_103346) && !equal(Value(kindOf(globalOr(NM(3576)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2095)))), TX(0)))) {
{ try {
(void)({ const Value t243698[] = {G.tired_4793}; call(global(NM(1335), SITE(154149)), undefined, t243698, uint32_t(1)); });
(void)({ const Value t243700 = ({ const Value t243699 = G.spare2_4790; truthy(t243699) ? t243699 : call(G.born_4789, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t243700, SITE(154150)); t243700; });
(void)(G.spare2_4790 = null);
(void)({ const double t243701 = (G.calls_4792 = (G.calls_4792 + 1.0)); set(set8_103347, NM(126), Value(t243701), SITE(154151)); t243701; });
(void)({ const Value t243702[] = {get(self, NM(152), SITE(154152)), get(set8_103347, NM(126), SITE(154153)), get(self, NM(780), SITE(154154))}; call(G.hear_4794, undefined, t243702, uint32_t(3)); });
(void)({ Value t243704 = get(self, NM(152), SITE(154155)); ({ const Value t243703 = Value(function(w17468, "", 1, {self}, 2)); set(t243704, NM(3581), t243703, SITE(154156)); t243703; }); });
(void)({ const Value t243705 = get(self, NM(152), SITE(154157)); ({ const Value t243706[] = {made(SHAPE(1165), {set8_103347})}; invoke(t243705, NM(2819), SITE(154158), t243706, uint32_t(1)); }); });
(void)({ const Value t243708 = ({ const Value t243707 = G.spare22_4791; truthy(t243707) ? t243707 : call(G.born_4789, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t243708, SITE(154159)); t243708; });
(void)(G.spare22_4791 = null);
(void)({ const Value t243709[] = {get(self, NM(145), SITE(154160)), get(set8_103347, NM(126), SITE(154161)), get(self, NM(780), SITE(154162)), Value(true)}; call(G.hear_4794, undefined, t243709, uint32_t(4)); });
(void)({ Value t243711 = get(self, NM(145), SITE(154163)); ({ const Value t243710 = Value(function(w17469, "", 0, {self}, 2)); set(t243711, NM(3581), t243710, SITE(154164)); t243710; }); });
(void)({ const Value t243712 = get(self, NM(145), SITE(154165)); ({ const Value t243713[] = {made(SHAPE(1165), {({ Obj* t243714 = object(2); copyInto(t243714, set8_103347); t243714->put(NM(544), Value(true)); Value{t243714}; })})}; invoke(t243712, NM(2819), SITE(154166), t243713, uint32_t(1)); }); });
}
 catch (Thrown& t243697) { (void)t243697; 
(void)({ Value t243716; t243716 = ({ const Value t243717 = get(self, NM(145), SITE(154167)); if (t243717.none()) goto L243715; invoke(t243717, NM(3578), SITE(154168), nullptr, uint32_t(0)); }); L243715: t243716; });
(void)({ const Value t243718 = null; set(self, NM(145), t243718, SITE(154169)); t243718; });
if (truthy(({ const Value t243719 = get(self, NM(152), SITE(154170)); !truthy(t243719) ? t243719 : Value(!truthy(get(self, NM(780), SITE(154171)))); }))) {
(void)({ const Value t243720 = null; set(self, NM(152), t243720, SITE(154172)); t243720; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(154173)))) {
(void)({ const Value t243721 = self; invoke(t243721, NM(690), SITE(154174), nullptr, uint32_t(0)); });
}
return self;
}
// full 146134
Value w17486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103410 = c[0]; Value t244002 = c[1]; if (t244002.undef()) t244002 = Value(1500.0); Value far8_103411 = t244002; 
double b_103412 = (less(far8_103411, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_103413 = std::floor(((num(s2_103410) - b_103412) / 100.0));
for (; ({ double t244004 = k_103413; (t244004 < std::floor((num(add(s2_103410, far8_103411)) / 100.0))); }); (k_103413 = (k_103413 + 1.0))) {
if (!truthy(({ const Value t244005 = get(self, NM(450), SITE(154449)); ({ const Value t244006[] = {Value(k_103413)}; invoke(t244005, NM(84), SITE(154450), t244006, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_103414 = std::floor(((num(s2_103410) - b_103412) / 200.0));
for (; ({ double t244008 = k_103414; (t244008 < std::floor((num(add(s2_103410, far8_103411)) / 200.0))); }); (k_103414 = (k_103414 + 1.0))) {
if (!truthy(({ const Value t244009 = get(self, NM(53), SITE(154451)); ({ const Value t244010[] = {Value(k_103414)}; invoke(t244009, NM(84), SITE(154452), t244010, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t244012; t244012 = element(({ const Value t244013 = get(self, NM(544), SITE(154453)); if (t244013.none()) goto L244011; get(t244013, NM(152), SITE(154454)); }), 0.0); L244011: t244012; })));
}
// function 146225
Value w17499(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103440 = c.fn->held_()[0];  const Value t244053 = listOf(c[0]); Value k_103442 = element(t244053, 0.0); Value n3_103443 = element(t244053, 3.0); 
return listed({n3_103443, (truthy(({ const Value t244055 = listed({TX(1566), TX(13953), TX(3303)}); ({ const Value t244056[] = {k_103442}; invoke(t244055, NM(443), SITE(154480), t244056, uint32_t(1)); }); })) ? ({ Value t244054 = G.DAMAGE_4802; element(t244054, element(r4_103440, k_103442)); }) : (equal(k_103442, TX(54)) ? Value((1.0 - num(element(r4_103440, k_103442)))) : element(r4_103440, k_103442)))});
}
// function 146618
Value w17553(const Call& c) { (void)c;     Value a2_103719 = c[0]; Value b_103720 = c[1]; 
return Value(({ Value t244621 = get(b_103720, NM(103), SITE(154970)); (num(t244621) - num(get(a2_103719, NM(103), SITE(154971)))); }));
}
// function 146720
Value w17563(const Call& c) { (void)c;   const Value m3_103802 = c.fn->held_()[0];  Value k_103806 = c[0]; 
return ({ Value t244818 = ({ Value t244817 = ({ Value t244816 = element(m3_103802, k_103806); add(t244816, element(m3_103802, add(Value(4.0), k_103806))); }); add(t244817, element(m3_103802, add(Value(8.0), k_103806))); }); add(t244818, element(m3_103802, add(Value(12.0), k_103806))); });
}
// function 148143
Value w17638(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104341 = c.fn->held_()[0]; const Value H7_104314 = c.fn->held_()[1];   
return ({ const Value t246460[] = {({ Obj* t246461 = object(2); copyInto(t246461, o_104341); t246461->put(NM(370), Value(1.0)); Value{t246461}; }), H7_104314}; call(G.stands2_4913, undefined, t246460, uint32_t(2)); });
}
// tall 148427
Value w17672(const Call& c) { Globals& G = *now_; (void)c;     Value o_104581 = c[0]; 
return (truthy(get(o_104581, NM(1518), SITE(156941))) ? ({ const Value t246893 = ({ Value t246890; t246890 = ({ const Value t246892 = ({ Value t246891 = G.ART2_708; element(t246891, get(o_104581, NM(152), SITE(156931))); }); if (t246892.none()) goto L246889; get(t246892, NM(42), SITE(156932)); }); L246889: t246890; }); truthy(t246893) ? t246893 : Value(1.3); }) : Value((truthy(({ const Value t246899 = regex(TX(13994), ""); ({ const Value t246900[] = {get(o_104581, NM(152), SITE(156939))}; invoke(t246899, NM(72), SITE(156940), t246900, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t246898 = get(o_104581, NM(850), SITE(156937)); !truthy(t246898) ? t246898 : Value(less(get(o_104581, NM(85), SITE(156938)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t246896 = regex(TX(13993), ""); ({ const Value t246897[] = {get(o_104581, NM(152), SITE(156935))}; invoke(t246896, NM(72), SITE(156936), t246897, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t246894 = regex(TX(13992), ""); ({ const Value t246895[] = {get(o_104581, NM(152), SITE(156933))}; invoke(t246894, NM(72), SITE(156934), t246895, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// spot 149014
Value w17716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104756 = c[0]; Value r4_104757 = c[1]; Value c2_104758 = c[2]; Value a2_104759 = c[3]; Value flat12_104760 = c[4]; 
Value l_104761 = get(self, NM(3637), SITE(157241)); Value i_104762 = get(self, NM(3641), SITE(157242));
if ((({ Value t247293 = add(i_104762, Value(54.0)); less(t247293, lengthOf(l_104761, SITE(157243)), 1); }) || less(a2_104759, Value(0.01), 0))) {
return undefined;
}
Value e_104763 = get(self, NM(287), SITE(157244)); double x_104764 = ({ Value t247294 = element(p_104756, 0.0); (num(t247294) - num(element(e_104763, 0.0))); }); double y_104765 = ({ Value t247295 = element(p_104756, 1.0); (num(t247295) - num(element(e_104763, 1.0))); }); double z_104766 = ({ Value t247296 = element(p_104756, 2.0); (num(t247296) - num(element(e_104763, 2.0))); });
if ((({ double t247297 = (x_104764 * num(element(get(self, NM(1823), SITE(157245)), 0.0))); (t247297 + (z_104766 * num(element(get(self, NM(1823), SITE(157246)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104767 = (truthy(flat12_104760) ? listed({r4_104757, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1600), SITE(157247)), 0.0)) * num(r4_104757))), Value(0.0), Value((num(element(get(self, NM(1600), SITE(157248)), 2.0)) * num(r4_104757)))})); Value Y_104768 = (truthy(flat12_104760) ? listed({Value(0.0), Value((num(element(flat12_104760, 1.0)) * num(r4_104757))), r4_104757}) : listed({Value(0.0), r4_104757, Value(0.0)}));
if (truthy(flat12_104760)) {
(void)({ const double t247298 = (num(element(flat12_104760, 0.0)) * num(r4_104757)); put(X_104767, Value(1.0), Value(t247298)); t247298; });
}
Value j_104769 = i_104762;
for (Walk t247299(G.CORN2_4972); t247299.next();) { const Value t247300 = listOf(t247299.now()); Value u_104770 = element(t247300, 0.0); Value v_104771 = element(t247300, 1.0);
{
(void)({ double t247304 = ({ const double t247302 = num(j_104769); j_104769 = Value((t247302 + 1.0)); t247302; }); ({ const double t247303 = ({ double t247301 = (x_104764 + (num(element(X_104767, 0.0)) * num(u_104770))); (t247301 + (num(element(Y_104768, 0.0)) * num(v_104771))); }); put(l_104761, Value(t247304), Value(t247303)); t247303; }); });
(void)({ double t247308 = ({ const double t247306 = num(j_104769); j_104769 = Value((t247306 + 1.0)); t247306; }); ({ const double t247307 = ({ double t247305 = (y_104765 + (num(element(X_104767, 1.0)) * num(u_104770))); (t247305 + (num(element(Y_104768, 1.0)) * num(v_104771))); }); put(l_104761, Value(t247308), Value(t247307)); t247307; }); });
(void)({ double t247312 = ({ const double t247310 = num(j_104769); j_104769 = Value((t247310 + 1.0)); t247310; }); ({ const double t247311 = ({ double t247309 = (z_104766 + (num(element(X_104767, 2.0)) * num(u_104770))); (t247309 + (num(element(Y_104768, 2.0)) * num(v_104771))); }); put(l_104761, Value(t247312), Value(t247311)); t247311; }); });
(void)({ const Value t247314 = u_104770; put(l_104761, Value(({ const double t247313 = num(j_104769); j_104769 = Value((t247313 + 1.0)); t247313; })), t247314); t247314; });
(void)({ const Value t247316 = v_104771; put(l_104761, Value(({ const double t247315 = num(j_104769); j_104769 = Value((t247315 + 1.0)); t247315; })), t247316); t247316; });
(void)({ double t247319 = ({ const double t247317 = num(j_104769); j_104769 = Value((t247317 + 1.0)); t247317; }); ({ const Value t247318 = element(c2_104758, 0.0); put(l_104761, Value(t247319), t247318); t247318; }); });
(void)({ double t247322 = ({ const double t247320 = num(j_104769); j_104769 = Value((t247320 + 1.0)); t247320; }); ({ const Value t247321 = element(c2_104758, 1.0); put(l_104761, Value(t247322), t247321); t247321; }); });
(void)({ double t247325 = ({ const double t247323 = num(j_104769); j_104769 = Value((t247323 + 1.0)); t247323; }); ({ const Value t247324 = element(c2_104758, 2.0); put(l_104761, Value(t247325), t247324); t247324; }); });
(void)({ const Value t247327 = a2_104759; put(l_104761, Value(({ const double t247326 = num(j_104769); j_104769 = Value((t247326 + 1.0)); t247326; })), t247327); t247327; });
}
}
(void)({ const Value t247328 = j_104769; set(self, NM(3641), t247328, SITE(157249)); t247328; });
return undefined;
}
// put7 149726
Value w17786(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_105167 = c.fn->held_()[0]; const double sx_105169 = num(c.fn->held_()[1]); const double cx_105168 = num(c.fn->held_()[2]); const Value c2_105172 = c.fn->held_()[3];  Value z_105174 = c[0]; Value o_105175 = c[1]; Value y_105176 = c[2]; Value r4_105177 = c[3]; Value a2_105178 = c[4]; 
return ({ const Value t248838 = self; ({ const Value t248839[] = {listed({({ Value t248841 = ({ Value t248840 = element(e_105167, 0.0); add(t248840, Value((sx_105169 * num(z_105174)))); }); add(t248841, Value((cx_105168 * num(o_105175)))); }), y_105176, Value(({ double t248843 = ({ Value t248842 = element(e_105167, 2.0); (num(t248842) - (cx_105168 * num(z_105174))); }); (t248843 + (sx_105169 * num(o_105175))); }))}), r4_105177, c2_105172, a2_105178, listed({Value(0.0), Value(0.0)})}; invoke(t248838, NM(1054), SITE(158695), t248839, uint32_t(5)); }); });
}
// chance 150546
Value w17873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250117 = Jmod((num(get(self, NM(516), SITE(159861))) * 16807.0), 2147483647.0); set(self, NM(516), Value(t250117), SITE(159862)); t250117; });
return Value((num(get(self, NM(516), SITE(159863))) / 2147483647.0));
}
// function 151372
Value w17924(const Call& c) { (void)c;     Value q2_106132 = c[0]; 
return Value(({ Value t250946 = get(q2_106132, NM(1245), SITE(160494)); less(t250946, get(q2_106132, NM(1093), SITE(160495)), 0); }));
}
// opening 153629
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107089 = c[0]; Value ox_107090 = c[1]; Value y_107091 = c[2]; Value k_107092 = c[3]; 
Value q2_107093 = get(self, NM(1077), SITE(162825)); const Value t253810 = listOf(get(self, NM(818), SITE(162826))); Value sx_107094 = element(t253810, 0.0); Value sy_107095 = element(t253810, 1.0);
(void)({ const Value t253811 = x_107089; invoke(t253811, NM(35), SITE(162827), nullptr, uint32_t(0)); });
(void)({ const Value t253812 = x_107089; invoke(t253812, NM(119), SITE(162828), nullptr, uint32_t(0)); });
(void)({ const Value t253813 = self; ({ const Value t253814[] = {x_107089, ox_107090, y_107091, k_107092}; invoke(t253813, NM(360), SITE(162829), t253814, uint32_t(4)); }); });
(void)({ const Value t253815 = TX(2694); set(x_107089, NM(27), t253815, SITE(162830)); t253815; });
(void)({ const Value t253816 = x_107089; invoke(t253816, NM(204), SITE(162831), nullptr, uint32_t(0)); });
(void)({ const Value t253817 = x_107089; invoke(t253817, NM(35), SITE(162832), nullptr, uint32_t(0)); });
(void)({ const Value t253818 = x_107089; invoke(t253818, NM(121), SITE(162833), nullptr, uint32_t(0)); });
(void)({ const Value t253819 = TX(14057); set(x_107089, NM(27), t253819, SITE(162834)); t253819; });
(void)({ const Value t253820 = x_107089; ({ const Value t253821[] = {f18071(get(q2_107093, NM(321), SITE(162835)), ox_107090, k_107092), Value(f18072(Value((num(get(q2_107093, NM(13), SITE(162836))) - 0.05)), y_107091, k_107092)), Value((({ Value t253822 = get(q2_107093, NM(322), SITE(162837)); (num(t253822) - num(get(q2_107093, NM(321), SITE(162838)))); }) * num(k_107092))), Value(((({ Value t253823 = get(q2_107093, NM(13), SITE(162839)); (num(t253823) - num(get(q2_107093, NM(138), SITE(162840)))); }) - 0.02) * num(k_107092)))}; invoke(t253820, NM(46), SITE(162841), t253821, uint32_t(4)); }); });
(void)({ const Value t253824 = TX(225); set(x_107089, NM(325), t253824, SITE(162842)); t253824; });
(void)({ const Value t253825 = TX(225); set(x_107089, NM(303), t253825, SITE(162843)); t253825; });
for (Walk t253826(listed({listed({TX(389), Value(0.19)}), listed({TX(4201), Value(0.15)})})); t253826.next();) { const Value t253827 = listOf(t253826.now()); Value c2_107100 = element(t253827, 0.0); Value w_107101 = element(t253827, 1.0);
{
(void)({ const Value t253828 = c2_107100; set(x_107089, NM(289), t253828, SITE(162844)); t253828; });
(void)({ const double t253829 = (num(w_107101) * num(k_107092)); set(x_107089, NM(290), Value(t253829), SITE(162845)); t253829; });
(void)({ const Value t253830 = x_107089; invoke(t253830, NM(119), SITE(162846), nullptr, uint32_t(0)); });
(void)({ const Value t253831 = x_107089; ({ const Value t253832[] = {f18071(add(sx_107094, Value(0.3)), ox_107090, k_107092), Value(f18072(Value((num(sy_107095) - 0.12)), y_107091, k_107092))}; invoke(t253831, NM(326), SITE(162847), t253832, uint32_t(2)); }); });
(void)({ const Value t253833 = x_107089; ({ const Value t253834[] = {f18071(Value((num(sx_107094) - 0.1)), ox_107090, k_107092), Value(f18072(Value((num(sy_107095) - 0.17)), y_107091, k_107092))}; invoke(t253833, NM(276), SITE(162848), t253834, uint32_t(2)); }); });
(void)({ const Value t253835 = x_107089; ({ const Value t253836[] = {f18071(Value((num(sx_107094) - 0.27)), ox_107090, k_107092), Value(f18072(add(sy_107095, Value(0.38)), y_107091, k_107092))}; invoke(t253835, NM(276), SITE(162849), t253836, uint32_t(2)); }); });
(void)({ const Value t253837 = x_107089; invoke(t253837, NM(291), SITE(162850), nullptr, uint32_t(0)); });
(void)({ const double t253838 = ((num(w_107101) * 0.72) * num(k_107092)); set(x_107089, NM(290), Value(t253838), SITE(162851)); t253838; });
(void)({ const Value t253839 = x_107089; invoke(t253839, NM(119), SITE(162852), nullptr, uint32_t(0)); });
(void)({ const Value t253840 = x_107089; ({ const Value t253841[] = {f18071(Value((num(sx_107094) - 0.3)), ox_107090, k_107092), Value(f18072(add(sy_107095, Value(0.58)), y_107091, k_107092))}; invoke(t253840, NM(326), SITE(162853), t253841, uint32_t(2)); }); });
(void)({ const Value t253842 = x_107089; ({ const Value t253843[] = {f18071(Value((num(sx_107094) - 0.31)), ox_107090, k_107092), Value(f18072(add(sy_107095, Value(0.64)), y_107091, k_107092))}; invoke(t253842, NM(276), SITE(162854), t253843, uint32_t(2)); }); });
(void)({ const Value t253844 = x_107089; invoke(t253844, NM(291), SITE(162855), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253845 = TX(4224); set(x_107089, NM(289), t253845, SITE(162856)); t253845; });
(void)({ const double t253846 = Jmax(1.0, (0.03 * num(k_107092))); set(x_107089, NM(290), Value(t253846), SITE(162857)); t253846; });
(void)({ const Value t253847 = x_107089; invoke(t253847, NM(119), SITE(162858), nullptr, uint32_t(0)); });
(void)({ const Value t253848 = x_107089; ({ const Value t253849[] = {f18071(add(sx_107094, Value(0.5)), ox_107090, k_107092), Value(f18072(add(sy_107095, Value(0.12)), y_107091, k_107092))}; invoke(t253848, NM(326), SITE(162859), t253849, uint32_t(2)); }); });
(void)({ const Value t253850 = x_107089; ({ const Value t253851[] = {f18071(add(sx_107094, Value(0.37)), ox_107090, k_107092), Value(f18072(add(sy_107095, Value(0.45)), y_107091, k_107092))}; invoke(t253850, NM(276), SITE(162860), t253851, uint32_t(2)); }); });
(void)({ const Value t253852 = x_107089; invoke(t253852, NM(291), SITE(162861), nullptr, uint32_t(0)); });
(void)({ const Value t253853 = TX(2784); set(x_107089, NM(27), t253853, SITE(162862)); t253853; });
(void)({ const Value t253854 = x_107089; invoke(t253854, NM(119), SITE(162863), nullptr, uint32_t(0)); });
(void)({ const Value t253855 = x_107089; ({ const Value t253856[] = {f18071(add(get(q2_107093, NM(322), SITE(162864)), Value(0.1)), ox_107090, k_107092), Value(f18072(add(get(q2_107093, NM(138), SITE(162865)), Value(0.02)), y_107091, k_107092))}; invoke(t253855, NM(326), SITE(162866), t253856, uint32_t(2)); }); });
(void)({ const Value t253857 = x_107089; ({ const Value t253858[] = {f18071(add(sx_107094, Value(0.6)), ox_107090, k_107092), Value(f18072(get(q2_107093, NM(138), SITE(162867)), y_107091, k_107092))}; invoke(t253857, NM(276), SITE(162868), t253858, uint32_t(2)); }); });
(void)({ const Value t253859 = x_107089; ({ const Value t253860[] = {f18071(add(sx_107094, Value(0.66)), ox_107090, k_107092), Value(f18072(Value((num(sy_107095) - 0.05)), y_107091, k_107092))}; invoke(t253859, NM(276), SITE(162869), t253860, uint32_t(2)); }); });
(void)({ const Value t253861 = x_107089; ({ const Value t253862[] = {f18071(add(get(q2_107093, NM(322), SITE(162870)), Value(0.1)), ox_107090, k_107092), Value(f18072(Value((num(sy_107095) - 0.2)), y_107091, k_107092))}; invoke(t253861, NM(276), SITE(162871), t253862, uint32_t(2)); }); });
(void)({ const Value t253863 = x_107089; invoke(t253863, NM(204), SITE(162872), nullptr, uint32_t(0)); });
(void)({ const Value t253865 = ({ const Value t253864 = get(self, NM(1232), SITE(162873)); truthy(t253864) ? t253864 : G.FILL2_5025; }); set(x_107089, NM(27), t253865, SITE(162874)); t253865; });
(void)({ const Value t253866 = x_107089; ({ const Value t253867[] = {f18071(Value((num(get(q2_107093, NM(321), SITE(162875))) - 0.1)), ox_107090, k_107092), Value(f18072(add(get(q2_107093, NM(813), SITE(162876)), Value(0.045)), y_107091, k_107092)), Value(((({ Value t253868 = get(q2_107093, NM(322), SITE(162877)); (num(t253868) - num(get(q2_107093, NM(321), SITE(162878)))); }) + 0.2) * num(k_107092))), Value((0.06 * num(k_107092)))}; invoke(t253866, NM(46), SITE(162879), t253867, uint32_t(4)); }); });
(void)({ const Value t253869 = TX(4421); set(x_107089, NM(27), t253869, SITE(162880)); t253869; });
(void)({ const Value t253870 = x_107089; ({ const Value t253871[] = {f18071(Value((num(get(q2_107093, NM(321), SITE(162881))) - 0.1)), ox_107090, k_107092), Value(f18072(add(get(q2_107093, NM(813), SITE(162882)), Value(0.045)), y_107091, k_107092)), Value(((({ Value t253872 = get(q2_107093, NM(322), SITE(162883)); (num(t253872) - num(get(q2_107093, NM(321), SITE(162884)))); }) + 0.2) * num(k_107092))), Value((0.06 * num(k_107092)))}; invoke(t253870, NM(46), SITE(162885), t253871, uint32_t(4)); }); });
(void)({ const Value t253873 = x_107089; invoke(t253873, NM(40), SITE(162886), nullptr, uint32_t(0)); });
(void)({ const Value t253874 = x_107089; invoke(t253874, NM(119), SITE(162887), nullptr, uint32_t(0)); });
(void)({ const Value t253875 = self; ({ const Value t253876[] = {x_107089, ox_107090, y_107091, k_107092}; invoke(t253875, NM(360), SITE(162888), t253876, uint32_t(4)); }); });
(void)({ const Value t253878 = ({ const Value t253877 = self; invoke(t253877, NM(725), SITE(162889), nullptr, uint32_t(0)); }); set(x_107089, NM(289), t253878, SITE(162890)); t253878; });
(void)({ const double t253879 = 1.0; set(x_107089, NM(290), Value(t253879), SITE(162891)); t253879; });
(void)({ const Value t253880 = TX(225); set(x_107089, NM(303), t253880, SITE(162892)); t253880; });
(void)({ const Value t253881 = x_107089; invoke(t253881, NM(291), SITE(162893), nullptr, uint32_t(0)); });
(void)({ const Value t253882 = x_107089; invoke(t253882, NM(40), SITE(162894), nullptr, uint32_t(0)); });
return undefined;
}
// ground 154876
Value w18157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107769 = c[0]; 
Value t_107770 = get(self, NM(174), SITE(164333)); Value M7_107771 = ({ Value t255555; t255555 = ({ const Value t255556 = get(self, NM(1510), SITE(164334)); if (t255556.none()) goto L255554; get(t255556, NM(173), SITE(164335)); }); L255554: t255555; }); Value now4_107772 = ({ const Value t255557 = global(NM(218), SITE(164336)); invoke(t255557, NM(219), SITE(164337), nullptr, uint32_t(0)); }); double dt_107773 = Jmin(0.1, ((num(now4_107772) - num(({ const Value t255558 = get(self, NM(3846), SITE(164338)); truthy(t255558) ? t255558 : now4_107772; }))) / 1000.0));
(void)({ const Value t255559 = now4_107772; set(self, NM(3846), t255559, SITE(164339)); t255559; });
if (truthy(({ const Value t255561 = ({ const bool t255560 = (!truthy(M7_107771) || !truthy(get(t_107770, NM(515), SITE(164340)))); t255560 ? Value(t255560) : get(st6_107769, NM(457), SITE(164341)); }); truthy(t255561) ? t255561 : get(get(t_107770, NM(515), SITE(164342)), NM(457), SITE(164343)); }))) {
return null;
}
Value side8_107774 = ({ const Value t255565 = ({ Value t255563; t255563 = ({ const Value t255564 = get(get(self, NM(1510), SITE(164344)), NM(1195), SITE(164345)); if (t255564.none()) goto L255562; get(t255564, NM(271), SITE(164346)); }); L255562: t255563; }); truthy(t255565) ? t255565 : Value(0.0); });
return ({ const Value t255568 = ({ const Value t255567 = self; Value t255566 = get(t255567, NM(3847), SITE(164347)); if (!truthy(t255566)) { t255566 = construct(G.Open_1533, nullptr, uint32_t(0)); set(t255567, NM(3847), t255566, SITE(164348)); } t255566; }); ({ const Value t255569[] = {get(t_107770, NM(515), SITE(164349)), M7_107771, get(st6_107769, NM(103), SITE(164350)), side8_107774, Value(dt_107773)}; invoke(t255568, NM(361), SITE(164351), t255569, uint32_t(5)); }); });
}
// paved2 156524
Value w18347(const Call& c) { (void)c;     Value t258118 = c[0]; if (t258118.undef()) t258118 = Value(object()); Value o_108498 = t258118; 
return ({ Obj* t258119 = object(9); t258119->put(NM(176), Value(0.0)); t258119->put(NM(520), Value(0.0)); t258119->put(NM(3915), Value((-1.0))); t258119->put(NM(2021), Value(1000000000.0)); t258119->put(NM(183), Value(1.0)); t258119->put(NM(2020), Value(0.0)); t258119->put(NM(647), Value(1.0)); t258119->put(NM(221), TX(2)); copyInto(t258119, o_108498); Value{t258119}; });
}
// myCar 156730
Value w18364(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108544 = c[0]; Value i_108545 = c[1]; Value coat3_108546 = c[2]; Value t258183 = c[3]; if (t258183.undef()) t258183 = Value(object()); Value more8_108547 = t258183; 
return ({ const Value t258184 = net5_108544; ({ const Value t258185[] = {i_108545, ({ const Value t258192 = ({ Arr* t258186 = array(2); t258186->push(add(TX(14276), ({ const Value t258187[] = {coat3_108546}; call(G.coatText_5191, undefined, t258187, uint32_t(1)); }))); spread(t258186, ({ const Value t258190 = ({ const Value t258188 = global(NM(50), SITE(167031)); ({ const Value t258189[] = {more8_108547}; invoke(t258188, NM(71), SITE(167032), t258189, uint32_t(1)); }); }); ({ const Value t258191[] = {Value(function(w18365, "", 1, {}, 2))}; invoke(t258190, NM(16), SITE(167033), t258191, uint32_t(1)); }); })); Value{t258186}; }); ({ const Value t258193[] = {TX(243)}; invoke(t258192, NM(17), SITE(167034), t258193, uint32_t(1)); }); })}; invoke(t258184, NM(1146), SITE(167035), t258185, uint32_t(2)); }); });
}
// drive 157811
Value w18441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108841 = c[0]; Value gas_108842 = c[1]; Value brake_108843 = c[2]; Value t259127 = c[3]; if (t259127.undef()) t259127 = Value(0.0); Value slope2_108844 = t259127; Value t259128 = c[4]; if (t259128.undef()) t259128 = Value(1.0); Value air_108845 = t259128; Value t259129 = c[5]; if (t259129.undef()) t259129 = Value(0.0); Value tow_108846 = t259129; Value t259130 = c[6]; if (t259130.undef()) t259130 = Value(1.0); Value mu_108847 = t259130; Value t259131 = c[7]; if (t259131.undef()) t259131 = Value(0.0); Value sloppy_108848 = t259131; 
Value q2_108849 = get(self, NM(780), SITE(167831)); Value v_108850 = get(self, NM(296), SITE(167832)); Value M7_108851 = get(self, NM(2011), SITE(167833));
(void)({ const Value t259132 = gas_108842; set(self, NM(2027), t259132, SITE(167834)); t259132; });
if ((less(get(self, NM(1079), SITE(167835)), Value(0.0), 1) && less(gas_108842, Value(0.0), 1))) {
{
(void)({ const Value t259133 = self; const Value t259135 = get(t259133, NM(1079), SITE(167836)); const double t259136 = (num(t259135) - num(dt_108841)); set(t259133, NM(1079), Value(t259136), SITE(167837)); t259136; });
if (less(get(self, NM(1079), SITE(167838)), Value(0.0), 1)) {
(void)(gas_108842 = Value(0.0));
}
}
}
Value k_108852 = ({ Value t259137 = get(q2_108849, NM(2026), SITE(167839)); element(t259137, (num(get(self, NM(38), SITE(167840))) - 1.0)); }); Value lim9_108853 = ({ const Value t259139 = ({ Value t259138 = get(q2_108849, NM(2069), SITE(167841)); element(t259138, (num(get(self, NM(38), SITE(167842))) - 1.0)); }); truthy(t259139) ? t259139 : get(q2_108849, NM(24), SITE(167843)); });
double r4_108854 = ({ double t259140 = (num(v_108850) * num(k_108852)); (t259140 * G.K_5266); });
if (less(get(self, NM(1997), SITE(167844)), Value(0.0), 1)) {
{
(void)({ const Value t259141 = self; const Value t259143 = get(t259141, NM(1997), SITE(167845)); const double t259144 = (num(t259143) - num(dt_108841)); set(t259141, NM(1997), Value(t259144), SITE(167846)); t259144; });
(void)(gas_108842 = Value(0.0));
}
} else {
if (((less(gas_108842, Value(0.3), 1) && ({ Value t259145 = get(self, NM(38), SITE(167847)); less(t259145, get(q2_108849, NM(2068), SITE(167848)), 0); })) && less(Value(r4_108854), lim9_108853, 1))) {
{
({ const Value t259146 = self; const Value t259148 = get(t259146, NM(38), SITE(167849)); const double t259149 = (num(t259148) + 1.0); set(t259146, NM(38), Value(t259149), SITE(167850)); t259149; });
(void)({ const Value t259150 = add(get(q2_108849, NM(1997), SITE(167851)), sloppy_108848); set(self, NM(1997), t259150, SITE(167852)); t259150; });
(void)(gas_108842 = Value(0.0));
(void)(r4_108854 = ({ double t259152 = (num(v_108850) * num(({ Value t259151 = get(q2_108849, NM(2026), SITE(167853)); element(t259151, (num(get(self, NM(38), SITE(167854))) - 1.0)); }))); (t259152 * G.K_5266); }));
}
} else {
if (less(get(self, NM(38), SITE(167855)), Value(1.0), 1)) {
{
double d_108866 = ({ double t259154 = (num(v_108850) * num(({ Value t259153 = get(q2_108849, NM(2026), SITE(167856)); element(t259153, (num(get(self, NM(38), SITE(167857))) - 2.0)); }))); (t259154 * G.K_5266); });
if (((d_108866 < (0.93 * num(({ const Value t259156 = ({ Value t259155 = get(q2_108849, NM(2069), SITE(167858)); element(t259155, (num(get(self, NM(38), SITE(167859))) - 2.0)); }); truthy(t259156) ? t259156 : get(q2_108849, NM(24), SITE(167860)); })))) && (({ double t259157 = r4_108854; (t259157 < (0.35 * num(get(q2_108849, NM(24), SITE(167861))))); }) || ({ double t259164 = ({ Value t259161 = ({ const Value t259158 = self; ({ const Value t259159[] = {Value(d_108866)}; invoke(t259158, NM(2676), SITE(167862), t259159, uint32_t(1)); }); }); (num(t259161) * num(({ Value t259160 = get(q2_108849, NM(2026), SITE(167863)); element(t259160, (num(get(self, NM(38), SITE(167864))) - 2.0)); }))); }); (t259164 > ((1.12 * num(({ const Value t259162 = self; ({ const Value t259163[] = {Value(r4_108854)}; invoke(t259162, NM(2676), SITE(167865), t259163, uint32_t(1)); }); }))) * num(k_108852))); })))) {
{
({ const Value t259165 = self; const Value t259167 = get(t259165, NM(38), SITE(167866)); const double t259168 = (num(t259167) - 1.0); set(t259165, NM(38), Value(t259168), SITE(167867)); t259168; });
if (!truthy(brake_108843)) {
(void)({ const double t259169 = (num(get(q2_108849, NM(1997), SITE(167868))) * 0.7); set(self, NM(1997), Value(t259169), SITE(167869)); t259169; });
}
(void)(r4_108854 = d_108866);
}
}
}
}
}
}
Value k1_108855 = ({ Value t259170 = get(q2_108849, NM(2026), SITE(167870)); element(t259170, (num(get(self, NM(38), SITE(167871))) - 1.0)); }); bool slip3_108856 = (equal(get(self, NM(38), SITE(167872)), Value(1.0)) && ({ double t259171 = r4_108854; (t259171 < (0.55 * num(get(q2_108849, NM(24), SITE(167873))))); }));
(void)({ const double t259174 = ((slip3_108856 && less(gas_108842, Value(0.0), 1)) ? ({ double t259172 = r4_108854; Jmax(t259172, (0.45 * num(get(q2_108849, NM(24), SITE(167874))))); }) : ({ Value t259173 = get(q2_108849, NM(2025), SITE(167875)); Jmax(num(t259173), r4_108854); })); set(self, NM(0), Value(t259174), SITE(167876)); t259174; });
(void)({ const Value t259175 = self; const Value t259177 = get(t259175, NM(3131), SITE(167877)); const Value t259178 = add(t259177, Value(({ double t259180 = ({ double t259179 = (less(gas_108842, Value(0.0), 1) ? 1.0 : 0.0); (t259179 - num(get(self, NM(3131), SITE(167878)))); }); (t259180 * Jmin(1.0, (num(dt_108841) * (less(gas_108842, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t259175, NM(3131), t259178, SITE(167879)); t259178; });
(void)({ const Value t259181 = self; const Value t259183 = get(t259181, NM(2065), SITE(167880)); const Value t259184 = add(t259183, Value(({ double t259186 = ({ double t259185 = (less(gas_108842, Value(0.5), 1) ? 1.0 : 0.0); (t259185 - num(get(self, NM(2065), SITE(167881)))); }); (t259186 * Jmin(1.0, (num(dt_108841) / (less(gas_108842, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t259181, NM(2065), t259184, SITE(167882)); t259184; });
Value b_108857 = get(q2_108849, NM(2070), SITE(167883)); double full_108858 = (truthy(b_108857) ? ({ double t259188 = (1.0 + ({ double t259187 = (num(b_108857) * num(get(self, NM(2065), SITE(167884)))); (t259187 * num(get(self, NM(2065), SITE(167885)))); })); (t259188 / num(add(Value(1.0), b_108857))); }) : 1.0);
double load_108859 = (({ double t259189 = (num(M7_108851) * G.G21_5265); (t259189 + (((num(get(q2_108849, NM(1004), SITE(167886))) * num(air_108845)) * num(v_108850)) * num(v_108850))); }) * num(mu_108847)); double push_108860 = ({ double t259197 = ({ double t259196 = ({ double t259195 = ({ double t259194 = ({ double t259193 = (({ double t259192 = (num(({ const Value t259190 = self; ({ const Value t259191[] = {get(self, NM(0), SITE(167887))}; invoke(t259190, NM(2676), SITE(167888), t259191, uint32_t(1)); }); })) * num(k1_108855)); (t259192 * num(get(q2_108849, NM(2052), SITE(167889)))); }) * full_108858); (t259193 * num(get(self, NM(2075), SITE(167890)))); }); (t259194 * num((truthy(b_108857) ? Value((0.5 + (0.5 * num(air_108845)))) : air_108845))); }); Jmin(t259195, (load_108859 * num(get(q2_108849, NM(183), SITE(167891))))); }); (t259196 * num(gas_108842)); }); (t259197 * num(get(self, NM(3131), SITE(167892)))); }); double wind_108861 = ((({ double t259199 = (({ Value t259198 = get(q2_108849, NM(2071), SITE(167893)); (num(t259198) * num(get(q2_108849, NM(732), SITE(167894)))); }) * num(air_108845)); (t259199 * (1.0 - num(tow_108846))); }) * num(v_108850)) * num(v_108850)); double roll6_108862 = ((less(v_108850, Value(0.05), 1) || (push_108860 > 0.0)) ? (({ Value t259200 = get(q2_108849, NM(2072), SITE(167895)); (num(t259200) * G.G21_5265); }) * num(M7_108851)) : 0.0); double heavy2_108863 = ({ double t259201 = (num(M7_108851) * 1.05); (t259201 + ((slip3_108856 || !truthy(gas_108842)) ? 0.0 : ((num(get(q2_108849, NM(412), SITE(167896))) * num(k1_108855)) * num(k1_108855)))); });
double F6_108864 = ((push_108860 - wind_108861) - roll6_108862);
if (less(v_108850, get(q2_108849, NM(13), SITE(167897)), 3)) {
(void)(F6_108864 = ({ double t259206 = F6_108864; Jmin(t259206, ({ double t259205 = (({ Value t259202 = get(q2_108849, NM(2071), SITE(167898)); (num(t259202) * num(get(q2_108849, NM(732), SITE(167899)))); }) * num(air_108845)); (t259205 * ({ double t259204 = ({ Value t259203 = get(q2_108849, NM(13), SITE(167900)); (num(t259203) * num(get(q2_108849, NM(13), SITE(167901)))); }); (t259204 - (num(v_108850) * num(v_108850))); })); })); }));
}
(void)(F6_108864 = ({ double t259207 = F6_108864; (t259207 - ((G.G21_5265 * num(slope2_108844)) * num(M7_108851))); }));
if ((({ double t259208 = r4_108854; (t259208 > (num(get(q2_108849, NM(24), SITE(167902))) * 1.02)); }) && (F6_108864 > 0.0))) {
(void)(F6_108864 = 0.0);
}
double a2_108865 = (F6_108864 / heavy2_108863);
if (less(brake_108843, Value(0.0), 1)) {
(void)(a2_108865 = ({ double t259211 = a2_108865; (t259211 - ({ double t259210 = ((num(get(q2_108849, NM(392), SITE(167903))) * num(mu_108847)) * num(brake_108843)); (t259210 * (1.0 + ({ double t259209 = ((((0.5 * num(get(q2_108849, NM(1004), SITE(167904)))) * num(air_108845)) * num(v_108850)) * num(v_108850)); (t259209 / (num(M7_108851) * G.G21_5265)); }))); })); }));
}
(void)({ const double t259212 = a2_108865; set(self, NM(60), Value(t259212), SITE(167905)); t259212; });
(void)({ const double t259213 = Jmax(0.0, num(add(v_108850, Value((a2_108865 * num(dt_108841)))))); set(self, NM(296), Value(t259213), SITE(167906)); t259213; });
return get(self, NM(296), SITE(167907));
}
// at 158414
Value w18476(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109145 = c.fn->held_()[0]; const Value c2_109144 = c.fn->held_()[1];  Value s2_109148 = c[0]; 
Value q2_109149 = ({ const Value t259795 = w_109145; ({ const Value t259796[] = {s2_109148}; invoke(t259795, NM(661), SITE(168502), t259796, uint32_t(1)); }); }); Value k_109150 = ({ const Value t259797 = w_109145; ({ const Value t259798[] = {s2_109148}; invoke(t259797, NM(455), SITE(168503), t259798, uint32_t(1)); }); }); double x_109151 = (num(s2_109148) - num(get(k_109150, NM(461), SITE(168504)))); Value curve9_109152 = element(({ const Value t259799 = k_109150; ({ const Value t259800[] = {Value(x_109151)}; invoke(t259799, NM(683), SITE(168505), t259800, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2544), {Value((num(get(c2_109144, NM(101), SITE(168506))) - num(s2_109148))), curve9_109152, element(({ const Value t259801 = k_109150; ({ const Value t259802[] = {Value(x_109151)}; invoke(t259801, NM(227), SITE(168507), t259802, uint32_t(1)); }); }), 1.0), ({ const Value t259803[] = {curve9_109152}; call(G.safeAt_5309, undefined, t259803, uint32_t(1)); }), ({ Value t259806 = ({ const Value t259804[] = {q2_109149, Value(1.0)}; call(G.lanesOf_300, undefined, t259804, uint32_t(2)); }); add(t259806, (truthy(get(c2_109144, NM(629), SITE(168508))) ? ({ const Value t259805[] = {q2_109149, Value((-1.0))}; call(G.lanesOf_300, undefined, t259805, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t259807 = G.HALF_290; add(Value(t259807), get(q2_109149, NM(203), SITE(168509))); }), Value((truthy(({ const Value t259812 = get(c2_109144, NM(629), SITE(168511)); !truthy(t259812) ? t259812 : Value(less(get(q2_109149, NM(740), SITE(168512)), Value(0.5), 0)); })) ? ({ Value t259809 = ({ const Value t259808[] = {q2_109149}; call(G.farOf_299, undefined, t259808, uint32_t(1)); }); (num(t259809) - G.OURS_289); }) : ({ double t259811 = G.HALF_290; (t259811 + ({ double t259810 = G.LANE_288; (t259810 * (num(get(q2_109149, NM(126), SITE(168510))) - 1.0)); })); })))})});
}
// set 159086
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260588 = c[0]; if (t260588.undef()) t260588 = Value(object()); const Value t260589 = t260588; needObject(t260589); Value volume_109375 = get(t260589, NM(2550), SITE(169494)); Value level2_109376 = get(t260589, NM(677), SITE(169495)); Value t260590 = get(t260589, NM(3997), SITE(169496)); if (t260590.undef()) t260590 = ({ Value t260592; t260592 = ({ const Value t260593 = element(G.LEVEL9_5348, level2_109376); if (t260593.none()) goto L260591; get(t260593, NM(3997), SITE(169497)); }); L260591: t260592; }); Value involved_109377 = t260590; Value t260594 = get(t260589, NM(110), SITE(169498)); if (t260594.undef()) t260594 = ({ Value t260596; t260596 = ({ const Value t260597 = element(G.LEVEL9_5348, level2_109376); if (t260597.none()) goto L260595; get(t260597, NM(110), SITE(169499)); }); L260595: t260596; }); Value wild3_109378 = t260594; Value mic_109379 = get(t260589, NM(967), SITE(169500)); 
if (!looseEqual(volume_109375, null)) {
(void)({ const Value t260599 = ({ const Value t260598[] = {Value(num(volume_109375)), Value(0.0), Value(1.5)}; call(G.lim2_5345, undefined, t260598, uint32_t(3)); }); set(self, NM(2550), t260599, SITE(169501)); t260599; });
}
if (!looseEqual(involved_109377, null)) {
(void)({ const Value t260601 = ({ const Value t260600[] = {Value(num(involved_109377))}; call(G.lim2_5345, undefined, t260600, uint32_t(1)); }); set(self, NM(3997), t260601, SITE(169502)); t260601; });
}
if (!looseEqual(wild3_109378, null)) {
(void)({ const Value t260603 = ({ const Value t260602[] = {Value(num(wild3_109378))}; call(G.lim2_5345, undefined, t260602, uint32_t(1)); }); set(self, NM(110), t260603, SITE(169503)); t260603; });
}
if (!looseEqual(mic_109379, null)) {
(void)({ const double t260604 = double(i32(num(mic_109379)) | i32(0.0)); set(self, NM(967), Value(t260604), SITE(169504)); t260604; });
}
if (!truthy(({ const Value t260605 = self; invoke(t260605, NM(4011), SITE(169505), nullptr, uint32_t(0)); }))) {
(void)({ const Value t260606 = self; invoke(t260606, NM(2595), SITE(169506), nullptr, uint32_t(0)); });
}
return undefined;
}
// stalled 159309
Value w18569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_109402 = get(self, NM(3034), SITE(169687)); Value W9_109403 = get(self, NM(110), SITE(169688)); Value n3_109404 = get(self, NM(219), SITE(169689));
({ const Value t260822 = p_109402; const Value t260824 = get(t260822, NM(1675), SITE(169690)); const double t260825 = (num(t260824) + 1.0); set(t260822, NM(1675), Value(t260825), SITE(169691)); t260825; });
(void)({ const double t260826 = 0.0; set(self, NM(4002), Value(t260826), SITE(169692)); t260826; });
Value c2_109405 = get(p_109402, NM(1675), SITE(169693));
if (less(c2_109405, Value(1.0), 1)) {
(void)({ const Value t260827 = self; ({ const Value t260828[] = {Value(0.15), Value(1.0), TX(14416), made(SHAPE(2567), {Value(1.2)})}; invoke(t260827, NM(4015), SITE(169694), t260828, uint32_t(4)); }); });
}
if (equal(c2_109405, Value(1.0))) {
(void)({ const Value t260829 = self; ({ const Value t260830[] = {Value(0.55), Value(1.0), listed({TX(14409), TX(14412), TX(14413)}), made(SHAPE(2565), {Value(0.15)})}; invoke(t260829, NM(4015), SITE(169695), t260830, uint32_t(4)); }); });
} else {
if (equal(c2_109405, Value(2.0))) {
(void)({ const Value t260831 = self; ({ const Value t260832[] = {Value(0.85), Value(1.0), TX(1182), made(SHAPE(2565), {Value(0.3)})}; invoke(t260831, NM(4015), SITE(169696), t260832, uint32_t(4)); }); });
} else {
if ((equal(c2_109405, Value(3.0)) || (Jmod(num(c2_109405), 4.0) == 3.0))) {
{
(void)({ const Value t260833 = self; ({ const Value t260834[] = {Value(2.0), TX(1182), made(SHAPE(2565), {Value(0.8)})}; invoke(t260833, NM(3053), SITE(169697), t260834, uint32_t(3)); }); });
(void)({ const Value t260835 = self; ({ const Value t260836[] = {W9_109403, Value(1.0), listed({TX(14408), TX(777), TX(1675)}), made(SHAPE(2567), {Value(1.8)})}; invoke(t260835, NM(4015), SITE(169698), t260836, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_109405), 4.0) == 0.0)) {
(void)({ const Value t260837 = self; ({ const Value t260838[] = {Value(0.8), Value(1.0), (less(W9_109403, Value(0.5), 1) ? listed({TX(14418), TX(1431)}) : TX(1431)), made(SHAPE(2570), {Value(0.4), Value(0.6)})}; invoke(t260837, NM(4015), SITE(169699), t260838, uint32_t(4)); }); });
} else {
(void)({ const Value t260839 = self; ({ const Value t260840[] = {Value(0.5), Value(1.0), (less(W9_109403, Value(0.6), 1) ? listed({TX(14414), TX(1182), TX(14412)}) : listed({TX(14412), TX(1182)})), made(SHAPE(2565), {Value(0.3)})}; invoke(t260839, NM(4015), SITE(169700), t260840, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t260841 = get(self, NM(174), SITE(169701)); set(n3_109404, NM(4010), t260841, SITE(169702)); t260841; });
return undefined;
}
// function 159789
Value w18625(const Call& c) { (void)c;     const Value t261664 = listOf(c[0]); Value id_109589 = element(t261664, 0.0); Value group8_109590 = element(t261664, 1.0); Value size2_109591 = element(t261664, 2.0); Value wild3_109592 = element(t261664, 3.0); Value len3_109593 = element(t261664, 4.0); Value kB_109594 = element(t261664, 5.0); Value loop2_109595 = element(t261664, 6.0); Value who3_109596 = element(t261664, 7.0); Value say6_109597 = element(t261664, 8.0); 
return made(SHAPE(2583), {id_109589, group8_109590, size2_109591, wild3_109592, len3_109593, kB_109594, loop2_109595, who3_109596, say6_109597});
}
// function 160112
Value w18694(const Call& c) { Globals& G = *now_; (void)c;     Value e_109740 = c[0]; 
return Value((({ double t262370 = ({ double t262367 = ({ Value t262365 = ({ const Value t262362 = e_109740; ({ const Value t262363[] = {TX(14440), TX(608)}; invoke(t262362, NM(81), SITE(171052), t262363, uint32_t(2)); }); }); (num(t262365) * (truthy(({ const Value t262364[] = {e_109740, TX(14441), TX(14442)}; call(G.at16_5353, undefined, t262364, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t262367 * num(({ Value t262366 = get(e_109740, NM(549), SITE(171053)); add(t262366, Value((0.3 * num(get(e_109740, NM(426), SITE(171054)))))); }))); }); (t262370 * num(add(Value(0.35), ({ const Value t262368 = e_109740; ({ const Value t262369[] = {Value(20.0), Value(160.0)}; invoke(t262368, NM(652), SITE(171055), t262369, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160126
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value e_109754 = c[0]; 
return Value((({ Value t262475 = ({ const Value t262473[] = {e_109754, TX(52), TX(2105), TX(2121), TX(14443), TX(486), TX(2108)}; call(G.at16_5353, undefined, t262473, uint32_t(7)); }); (num(t262475) * num(({ Value t262474 = get(e_109754, NM(502), SITE(171105)); add(t262474, get(e_109754, NM(426), SITE(171106))); }))); }) * 0.8));
}
// function 160254
Value w18826(const Call& c) { Globals& G = *now_; (void)c;     Value e_109872 = c[0]; 
return Value(({ double t263335 = ({ double t263332 = ({ double t263331 = ({ Value t263329 = (equal(get(e_109872, NM(104), SITE(171492)), TX(56)) ? Value(1.0) : ({ const Value t263326[] = {e_109872, TX(11659), TX(1949), TX(594), TX(11726)}; call(G.at16_5353, undefined, t263326, uint32_t(5)); })); (num(t263329) * num(({ const Value t263327 = e_109872; ({ const Value t263328[] = {Value(2000.0)}; invoke(t263327, NM(450), SITE(171493), t263328, uint32_t(1)); }); }))); }); (t263331 * num(({ const Value t263330[] = {e_109872, Value(19.4), Value(21.6)}; call(G.hours_5354, undefined, t263330, uint32_t(3)); }))); }); (t263332 * (((equal(get(e_109872, NM(2136), SITE(171494)), Value(2.0)) || equal(get(e_109872, NM(2136), SITE(171495)), Value(5.0))) || equal(get(e_109872, NM(2136), SITE(171496)), Value(6.0))) ? 1.0 : 0.0)); }); (t263335 * num(({ const Value t263333 = e_109872; ({ const Value t263334[] = {Value(60.0), Value(330.0)}; invoke(t263333, NM(652), SITE(171497), t263334, uint32_t(2)); }); }))); }));
}
// function 160294
Value w18861(const Call& c) { Globals& G = *now_; (void)c;     Value e_109910 = c[0]; 
return Value(({ Value t263498 = ({ const Value t263496[] = {e_109910}; call(G.eve5_5369, undefined, t263496, uint32_t(1)); }); (num(t263498) * num(({ const Value t263497[] = {e_109910}; call(G.dry5_5367, undefined, t263497, uint32_t(1)); }))); }));
}
// function 160421
Value w18933(const Call& c) { (void)c;     Value e_109987 = c[0]; 
return Value(({ double t263921 = ({ double t263918 = ({ double t263915 = (truthy(({ const Value t263913 = get(e_109987, NM(1449), SITE(171793)); truthy(t263913) ? t263913 : Value(less(get(e_109987, NM(542), SITE(171794)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t263915 * num(({ Value t263914 = get(e_109987, NM(549), SITE(171795)); add(t263914, Value((0.8 * num(get(e_109987, NM(426), SITE(171796)))))); }))); }); (t263918 * num(({ const Value t263916 = e_109987; ({ const Value t263917[] = {Value(180.0), Value(265.0)}; invoke(t263916, NM(652), SITE(171797), t263917, uint32_t(2)); }); }))); }); (t263921 * num(({ const Value t263919 = e_109987; ({ const Value t263920[] = {TX(14440), TX(608), TX(26)}; invoke(t263919, NM(81), SITE(171798), t263920, uint32_t(3)); }); }))); }));
}
// function 160449
Value w18958(const Call& c) { (void)c;     Value e_110012 = c[0]; 
return Value((({ double t264073 = ({ Value t264072 = ({ Value t264069 = get(e_110012, NM(549), SITE(171881)); add(t264069, Value((0.6 * num(get(e_110012, NM(426), SITE(171882)))))); }); (num(t264072) * num(({ const Value t264070 = e_110012; ({ const Value t264071[] = {TX(34), TX(600), TX(3654), TX(486)}; invoke(t264070, NM(81), SITE(171883), t264071, uint32_t(4)); }); }))); }); (t264073 * double(less(get(e_110012, NM(608), SITE(171884)), Value(18.0), 1))); }) * 1.4));
}
// function 160500
Value w19013(const Call& c) { (void)c;     Value e_110067 = c[0]; 
return ({ const Value t264464 = e_110067; ({ const Value t264465[] = {TX(618)}; invoke(t264464, NM(81), SITE(172100), t264465, uint32_t(1)); }); });
}
// near 160603
Value w19038(const Call& c) { (void)c;   const Value S44_110103 = c.fn->held_()[0];  Value r4_110118 = c[0]; 
return Value((truthy(({ const Value t264730 = S44_110103; ({ const Value t264731[] = {r4_110118}; invoke(t264730, NM(690), SITE(172290), t264731, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// spl 160619
Value w19044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110125 = c[0]; Value x_110126 = c[1]; Value z_110127 = c[2]; Value t264744 = c[3]; if (t264744.undef()) t264744 = Value(0.0); Value h4_110128 = t264744; 
Value e_110129 = get(self, NM(472), SITE(172303)); double d_110130 = Jmax(5.0, Jhypot({(num(x_110126) - num(get(self, NM(1912), SITE(172304)))), num(z_110127), num(h4_110128)})); double low9_110131 = (less(h4_110128, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t264753 = ({ double t264751 = ({ double t264750 = (num(L5_110125) - (20.0 * std::log10(d_110130))); (t264750 - (low9_110131 * Jmin(9.0, (d_110130 * (truthy(({ const Value t264749 = ({ const Value t264745 = get(e_110129, NM(4090), SITE(172305)); ({ const Value t264746[] = {TX(2056)}; invoke(t264745, NM(84), SITE(172306), t264746, uint32_t(1)); }); }); truthy(t264749) ? t264749 : ({ const Value t264747 = get(e_110129, NM(4090), SITE(172307)); ({ const Value t264748[] = {TX(34)}; invoke(t264747, NM(84), SITE(172308), t264748, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t264751 - (truthy(get(e_110129, NM(4092), SITE(172309))) ? (Jmin(7.0, (1.5 + (d_110130 * 0.008))) * low9_110131) : 0.0)); }); (t264753 - (3.0 * num(({ const Value t264752[] = {Value(((num(get(e_110129, NM(505), SITE(172310))) - 4.0) / 8.0))}; call(G.lim4_5372, undefined, t264752, uint32_t(1)); })))); }));
}
// set 161239
Value w19120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265829 = c[0]; if (t265829.undef()) t265829 = Value(object()); const Value t265830 = t265829; needObject(t265830); Value music_110424 = get(t265830, NM(2552), SITE(173362)); Value world_110425 = get(t265830, NM(515), SITE(173363)); Value mic_110426 = get(t265830, NM(967), SITE(173364)); Value volume_110427 = get(t265830, NM(2550), SITE(173365)); 
if (!looseEqual(music_110424, null)) {
(void)({ const Value t265832 = ({ const Value t265831[] = {Value(num(music_110424)), Value(0.0), Value(2.0)}; call(G.lim5_5385, undefined, t265831, uint32_t(3)); }); set(self, NM(2552), t265832, SITE(173366)); t265832; });
}
if (!looseEqual(world_110425, null)) {
(void)({ const Value t265834 = ({ const Value t265833[] = {Value(num(world_110425)), Value(0.0), Value(1.6)}; call(G.lim5_5385, undefined, t265833, uint32_t(3)); }); set(self, NM(515), t265834, SITE(173367)); t265834; });
}
if (!looseEqual(volume_110427, null)) {
(void)({ const Value t265836 = ({ const Value t265835[] = {Value(num(volume_110427)), Value(0.0), Value(1.6)}; call(G.lim5_5385, undefined, t265835, uint32_t(3)); }); set(self, NM(2550), t265836, SITE(173368)); t265836; });
}
if (!looseEqual(mic_110426, null)) {
(void)({ const double t265837 = double(i32(num(mic_110426)) | i32(0.0)); set(self, NM(967), Value(t265837), SITE(173369)); t265837; });
}
if (!truthy(get(self, NM(2552), SITE(173370)))) {
(void)({ const Value t265838 = self; ({ const Value t265839[] = {Value(0.2)}; invoke(t265838, NM(4124), SITE(173371), t265839, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(515), SITE(173372)))) {
{
for (Walk t265840(({ Arr* t265841 = array(1); spread(t265841, get(self, NM(1482), SITE(173373))); Value{t265841}; })); t265840.next();) { Value v_110428 = t265840.now();
(void)({ const Value t265842 = self; ({ const Value t265843[] = {v_110428, Value(0.15)}; invoke(t265842, NM(1131), SITE(173374), t265843, uint32_t(2)); }); });
}
(void)({ const Value t265844 = Value(array()); set(self, NM(142), t265844, SITE(173375)); t265844; });
}
}
return undefined;
}
// breeze 162144
Value w19207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110794 = c[0]; 
Value e_110795 = get(get(self, NM(4123), SITE(174737)), NM(472), SITE(174738)); Value c2_110796 = get(self, NM(2220), SITE(174739));
if (!truthy(e_110795)) {
return undefined;
}
Value q2_110797 = get(self, NM(4162), SITE(174740));
if ((!truthy(q2_110797) || !equal(get(q2_110797, NM(267), SITE(174741)), c2_110796))) {
(void)(q2_110797 = ({ const Value t267256 = ({ const Value t267254 = self; ({ const Value t267255[] = {c2_110796}; invoke(t267254, NM(4163), SITE(174742), t267255, uint32_t(1)); }); }); set(self, NM(4162), t267256, SITE(174743)); t267256; }));
}

double leaf4_110799 = ({ Value t267262 = ({ const Value t267257 = e_110795; ({ const Value t267258[] = {TX(2056), TX(34), TX(2239)}; invoke(t267257, NM(81), SITE(174744), t267258, uint32_t(3)); }); }); (num(t267262) * (truthy(({ const Value t267261 = ({ const Value t267259 = e_110795; ({ const Value t267260[] = {Value(118.0), Value(300.0)}; invoke(t267259, NM(652), SITE(174745), t267260, uint32_t(2)); }); }); truthy(t267261) ? t267261 : Value(!equal(get(e_110795, NM(104), SITE(174746)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110800 = get(e_110795, NM(505), SITE(174747)); Value t_110801 = ({ Value t267266 = get(self, NM(174), SITE(174748)); add(t267266, ({ const Value t267264 = self; Value t267263 = get(t267264, NM(1377), SITE(174749)); if (t267263.none()) { t267263 = Value((5000.0 * num(({ const Value t267265 = self; invoke(t267265, NM(1391), SITE(174751), nullptr, uint32_t(0)); })))); set(t267264, NM(1377), t267263, SITE(174750)); } t267263; })); }); double hand7_110804 = (truthy(get(self, NM(1893), SITE(174752))) ? (1.0 - num(({ const Value t267267[] = {Value(((num(w_110800) - 4.0) / 3.0))}; call(G.lim5_5385, undefined, t267267, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t267268[] = {Value(((num(w_110800) - 8.0) / 6.0))}; call(G.lim5_5385, undefined, t267268, uint32_t(1)); }))))); bool moon3_110805 = equal(get(self, NM(104), SITE(174753)), TX(452)); double all6_110806 = (truthy(get(self, NM(1135), SITE(174761))) ? 0.0 : (moon3_110805 ? ({ Value t267270 = ({ const Value t267269[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4123), SITE(174754)), NM(144), SITE(174755))))))}; call(G.db2_5386, undefined, t267269, uint32_t(1)); }); (num(t267270) * num(get(self, NM(1073), SITE(174756)))); }) : ({ double t267275 = (num(({ const Value t267271[] = {Value(({ double t267274 = ({ double t267273 = ((-41.0) + (9.0 * num(({ const Value t267272[] = {Value((num(w_110800) / 6.0))}; call(G.lim5_5385, undefined, t267272, uint32_t(1)); })))); (t267273 - (4.0 * num(get(e_110795, NM(549), SITE(174757))))); }); (t267274 + (8.0 * num(get(get(self, NM(4123), SITE(174758)), NM(144), SITE(174759))))); }))}; call(G.db2_5386, undefined, t267271, uint32_t(1)); })) * hand7_110804); (t267275 * num(get(self, NM(1073), SITE(174760)))); })));
(void)({ const Value t267276 = get(get(q2_110797, NM(320), SITE(174762)), NM(4063), SITE(174763)); ({ const Value t267277[] = {Value((moon3_110805 ? 90.0 : (truthy(leaf4_110799) ? 520.0 : 230.0))), a2_110794, Value(2.0)}; invoke(t267276, NM(4045), SITE(174764), t267277, uint32_t(3)); }); });
(void)({ const Value t267278 = get(get(q2_110797, NM(319), SITE(174765)), NM(4063), SITE(174766)); ({ const Value t267279[] = {Value(((moon3_110805 ? 420.0 : (truthy(leaf4_110799) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19209(1.0, 3.1, t_110801)))))), a2_110794, Value(0.6)}; invoke(t267278, NM(4045), SITE(174767), t267279, uint32_t(3)); }); });
(void)({ Value t267282 = get(q2_110797, NM(433), SITE(174768)); f19208(t267282, ((all6_110806 * 0.55) * num(({ const Value t267280[] = {Value(({ double t267281 = ((-4.0) + (12.0 * f19210(2.0, 6.1, t_110801))); (t267281 + (4.0 * num(f19209(3.0, 1.7, t_110801)))); }))}; call(G.db2_5386, undefined, t267280, uint32_t(1)); }))), 0.2, a2_110794); });
(void)({ Value t267285 = get(q2_110797, NM(117), SITE(174769)); f19208(t267285, ((all6_110806 * 0.75) * num(({ const Value t267283[] = {Value(({ double t267284 = ((-3.0) + (11.0 * f19210(4.0, 7.3, t_110801))); (t267284 + (3.0 * num(f19209(5.0, 0.9, t_110801)))); }))}; call(G.db2_5386, undefined, t267283, uint32_t(1)); }))), 0.18, a2_110794); });
(void)({ Value t267288 = get(q2_110797, NM(61), SITE(174770)); f19208(t267288, ((all6_110806 * 0.75) * num(({ const Value t267286[] = {Value(({ double t267287 = ((-3.0) + (11.0 * f19210(6.0, 8.7, t_110801))); (t267287 + (3.0 * num(f19209(7.0, 1.1, t_110801)))); }))}; call(G.db2_5386, undefined, t267286, uint32_t(1)); }))), 0.18, a2_110794); });
(void)({ Value t267295 = get(q2_110797, NM(575), SITE(174771)); f19208(t267295, ({ double t267294 = ({ double t267291 = (all6_110806 * (moon3_110805 ? 0.06 : (truthy(leaf4_110799) ? 1.5 : (truthy(({ const Value t267289 = e_110795; ({ const Value t267290[] = {TX(1954), TX(608), TX(1951), TX(618)}; invoke(t267289, NM(81), SITE(174772), t267290, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t267291 * (truthy(get(e_110795, NM(4092), SITE(174773))) ? 0.1 : 1.0)); }); (t267294 * num(({ const Value t267292[] = {Value(({ double t267293 = ((-8.0) + (15.0 * f19210(4.0, 7.3, t_110801))); (t267293 + (6.0 * num(f19209(9.0, 0.7, t_110801)))); }))}; call(G.db2_5386, undefined, t267292, uint32_t(1)); }))); }), 0.15, a2_110794); });
return undefined;
}
// function 162706
Value w19287(const Call& c) { (void)c;   const Value n3_111087 = c.fn->held_()[0];  Value e_111088 = c[0]; 
return ({ const Value t268126 = global(NM(2510), SITE(175497)); ({ const Value t268127[] = {TX(14549), n3_111087, e_111088}; invoke(t268126, NM(32), SITE(175498), t268127, uint32_t(3)); }); });
}
// say 162782
Value w19314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_111155 = c[0]; Value what_111156 = restArgs(c, 1); 
if (truthy(({ const Value t268265 = ({ const Value t268260 = ({ const Value t268259 = ({ const bool t268258 = !truthy(get(self, NM(2113), SITE(175584))); !t268258 ? Value(t268258) : rank_111155; }); !truthy(t268259) ? t268259 : get(self, NM(1314), SITE(175585)); }); !truthy(t268260) ? t268260 : get(get(self, NM(76), SITE(175586)), NM(2515), SITE(175587)); }); !truthy(t268265) ? t268265 : Value(!truthy(({ Value t268262; t268262 = ({ const Value t268263 = self; const Value t268264 = get(t268263, NM(1580), SITE(175588)); if (t268264.none()) goto L268261; call(t268264, t268263, nullptr, uint32_t(0)); }); L268261: t268262; }))); }))) {
(void)({ const Value t268267 = listed({({ const Value t268266 = global(NM(218), SITE(175589)); invoke(t268266, NM(219), SITE(175590), nullptr, uint32_t(0)); }), rank_111155, what_111156}); set(self, NM(1771), t268267, SITE(175591)); t268267; });
}
if (truthy(({ const bool t268272 = (!truthy(get(self, NM(2113), SITE(175592))) || !truthy(get(get(self, NM(76), SITE(175593)), NM(2515), SITE(175594)))); t268272 ? Value(t268272) : ({ Value t268269; t268269 = ({ const Value t268270 = self; const Value t268271 = get(t268270, NM(1580), SITE(175595)); if (t268271.none()) goto L268268; call(t268271, t268270, nullptr, uint32_t(0)); }); L268268: t268269; }); }))) {
return Value(false);
}
Value now4_111157 = ({ const Value t268273 = global(NM(218), SITE(175596)); invoke(t268273, NM(219), SITE(175597), nullptr, uint32_t(0)); }); Value lone3_111158 = ({ const Value t268274 = what_111156; invoke(t268274, NM(212), SITE(175598), nullptr, uint32_t(0)); }); Value g_111159 = ({ const Value t268275 = lone3_111158; ({ const Value t268276[] = {Value(function(w19315, "", 1, {}, 2))}; invoke(t268275, NM(208), SITE(175599), t268276, uint32_t(1)); }); }); Value fig_111160 = ({ const Value t268277 = lone3_111158; ({ const Value t268278[] = {Value(function(w19316, "", 1, {}, 2))}; invoke(t268277, NM(208), SITE(175600), t268278, uint32_t(1)); }); });
if ((!truthy(g_111159) && !truthy(fig_111160))) {
return Value(false);
}
if (({ Value t268281 = ({ const Value t268279 = self; invoke(t268279, NM(1391), SITE(175601), nullptr, uint32_t(0)); }); less(t268281, element(({ Value t268280 = G.CHANCE_5415; element(t268280, get(get(self, NM(76), SITE(175602)), NM(2515), SITE(175603))); }), rank_111155), 1); })) {
return Value(false);
}
if (truthy(({ const bool t268286 = equal(rank_111155, Value(0.0)); !t268286 ? Value(t268286) : ({ const Value t268285 = ({ const Value t268282 = self; invoke(t268282, NM(1141), SITE(175604), nullptr, uint32_t(0)); }); truthy(t268285) ? t268285 : Value(({ double t268284 = (num(now4_111157) - num(get(self, NM(2349), SITE(175605)))); (t268284 < (num(({ Value t268283 = G.REST5_5416; element(t268283, get(get(self, NM(76), SITE(175606)), NM(2515), SITE(175607))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t268287 = get(self, NM(887), SITE(175608)); !truthy(t268287) ? t268287 : Value(!truthy(get(get(self, NM(887), SITE(175609)), NM(459), SITE(175610)))); }))) {
{
Value i_111169 = ({ const Value t268288 = lone3_111158; ({ const Value t268289[] = {Value(function(w19317, "", 1, {self}, 2))}; invoke(t268288, NM(686), SITE(175611), t268289, uint32_t(1)); }); }); Value c2_111170 = ({ const bool t268292 = less(i_111169, Value(0.0), 3); !t268292 ? Value(t268292) : ({ const Value t268290 = self; ({ const Value t268291[] = {element(lone3_111158, i_111169)}; invoke(t268290, NM(3579), SITE(175612), t268291, uint32_t(1)); }); }); });
if (truthy(c2_111170)) {
{
(void)({ const Value t268293 = self; ({ const Value t268294[] = {listed({c2_111170}), Value(equal(rank_111155, Value(2.0))), get(get(self, NM(887), SITE(175613)), NM(80), SITE(175614))}; invoke(t268293, NM(1112), SITE(175615), t268294, uint32_t(3)); }); });
(void)({ const Value t268295 = lone3_111158; ({ const Value t268296[] = {i_111169, Value(1.0)}; invoke(t268295, NM(540), SITE(175616), t268296, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_111158, 0.0))), TX(1962))) {
(void)({ const Value t268297 = lone3_111158; invoke(t268297, NM(224), SITE(175617), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_111158, SITE(175618)))) {
(void)({ const Value t268298 = self; ({ Arr* t268299 = array(2); t268299->push(Value(1.0)); spread(t268299, lone3_111158); const Value t268299r = invoke(t268298, NM(1182), SITE(175619), t268299->a, uint32_t(t268299->n)); keep(t268299); t268299r; }); });
}
return Value(true);
}
}
}
}
Box* who3_111161 = box(({ const Value t268300 = self; ({ const Value t268301[] = {g_111159}; invoke(t268300, NM(4172), SITE(175620), t268301, uint32_t(1)); }); }));
if (!truthy(who3_111161->v)) {
return Value(false);
}
if (truthy(({ const Value t268304 = fig_111160; !truthy(t268304) ? t268304 : Value(!truthy(lengthOf(({ const Value t268302 = self; ({ const Value t268303[] = {who3_111161->v, fig_111160}; invoke(t268302, NM(762), SITE(175621), t268303, uint32_t(2)); }); }), SITE(175622)))); }))) {
(void)(who3_111161->v = ({ const Value t268309 = ({ const Value t268307 = ({ const Value t268305 = global(NM(50), SITE(175623)); ({ const Value t268306[] = {get(self, NM(219), SITE(175624))}; invoke(t268305, NM(112), SITE(175625), t268306, uint32_t(1)); }); }); ({ const Value t268308[] = {Value(function(w19318, "", 1, {fig_111160, self}, 2))}; invoke(t268307, NM(208), SITE(175626), t268308, uint32_t(1)); }); }); truthy(t268309) ? t268309 : who3_111161->v; }));
}
Value car3_111162 = ({ const Value t268310 = lone3_111158; ({ const Value t268311[] = {Value(function(w19319, "", 1, {}, 2))}; invoke(t268310, NM(70), SITE(175627), t268311, uint32_t(1)); }); });
Value N8_111163 = get(self, NM(219), SITE(175628));
if (truthy(({ const Value t268312 = car3_111162; ({ const Value t268313[] = {Value(function(w19320, "", 1, {N8_111163, Value(reinterpret_cast<uint64_t>(who3_111161), 0)}, 2))}; invoke(t268312, NM(73), SITE(175629), t268313, uint32_t(1)); }); }))) {
(void)(who3_111161->v = ({ const Value t268318 = ({ const Value t268316 = ({ const Value t268314 = global(NM(50), SITE(175630)); ({ const Value t268315[] = {N8_111163}; invoke(t268314, NM(112), SITE(175631), t268315, uint32_t(1)); }); }); ({ const Value t268317[] = {Value(function(w19321, "", 1, {car3_111162, N8_111163}, 2))}; invoke(t268316, NM(208), SITE(175632), t268317, uint32_t(1)); }); }); truthy(t268318) ? t268318 : who3_111161->v; }));
}
{ Value i_111177 = lengthOf(lone3_111158, SITE(175633));
for (; truthy(({ const double t268320 = num(i_111177); i_111177 = Value((t268320 - 1.0)); t268320; })); ) {
if (truthy(({ const Value t268324 = ({ const Value t268321 = regex(TX(14553), ""); ({ const Value t268322[] = {element(lone3_111158, i_111177)}; invoke(t268321, NM(72), SITE(175634), t268322, uint32_t(1)); }); }); !truthy(t268324) ? t268324 : Value(!truthy(({ Value t268323 = element(N8_111163, who3_111161->v); element(t268323, element(lone3_111158, i_111177)); }))); }))) {
{
Value k_111178 = (truthy(({ const Value t268330 = ({ const Value t268325 = regex(TX(14554), ""); ({ const Value t268326[] = {element(lone3_111158, (num(i_111177) - 1.0))}; invoke(t268325, NM(72), SITE(175635), t268326, uint32_t(1)); }); }); !truthy(t268330) ? t268330 : Value(!truthy(({ Value t268328; t268328 = ({ const Value t268329 = get(self, NM(887), SITE(175636)); if (t268329.none()) goto L268327; get(t268329, NM(459), SITE(175637)); }); L268327: t268328; }))); })) ? Value((num(i_111177) - 1.0)) : i_111177);
(void)({ const Value t268331 = lone3_111158; ({ const Value t268332[] = {k_111178, Value(((num(i_111177) - num(k_111178)) + 1.0))}; invoke(t268331, NM(540), SITE(175638), t268332, uint32_t(2)); }); });
}
}
} }
Value rec_111164 = ({ const Value t268333 = lone3_111158; ({ const Value t268334[] = {TX(3552)}; invoke(t268333, NM(443), SITE(175639), t268334, uint32_t(1)); }); }); Value swap4_111165 = ({ const Value t268338 = rec_111164; !truthy(t268338) ? t268338 : Value(({ Value t268337 = ({ const Value t268335 = self; invoke(t268335, NM(1391), SITE(175640), nullptr, uint32_t(0)); }); less(t268337, Value((0.4 * num(element(({ Value t268336 = G.CHANCE_5415; element(t268336, get(get(self, NM(76), SITE(175641)), NM(2515), SITE(175642))); }), 0.0)))), 0); })); });
if (truthy(swap4_111165)) {
(void)({ const Value t268339 = lone3_111158; ({ const Value t268340[] = {({ const Value t268341 = lone3_111158; ({ const Value t268342[] = {TX(3552)}; invoke(t268341, NM(229), SITE(175643), t268342, uint32_t(1)); }); }), Value(1.0)}; invoke(t268339, NM(540), SITE(175644), t268340, uint32_t(2)); }); });
}
Value l_111166 = ({ const Value t268345 = ({ const Value t268343 = lone3_111158; ({ const Value t268344[] = {Value(function(w19323, "", 1, {Value(reinterpret_cast<uint64_t>(who3_111161), 0), self}, 2))}; invoke(t268343, NM(206), SITE(175645), t268344, uint32_t(1)); }); }); ({ const Value t268346[] = {global(NM(332), SITE(175646))}; invoke(t268345, NM(70), SITE(175647), t268346, uint32_t(1)); }); });
if (!truthy(({ const Value t268347 = l_111166; ({ const Value t268348[] = {Value(function(w19324, "", 1, {}, 2))}; invoke(t268347, NM(73), SITE(175648), t268348, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t268349 = self; ({ const Value t268350[] = {l_111166, Value(equal(rank_111155, Value(2.0))), who3_111161->v}; invoke(t268349, NM(1112), SITE(175649), t268350, uint32_t(3)); }); });
if (truthy(swap4_111165)) {
{
Value c2_111181 = ({ const bool t268355 = !truthy(({ const Value t268351 = self; ({ const Value t268352[] = {TX(3552)}; invoke(t268351, NM(4173), SITE(175650), t268352, uint32_t(1)); }); })); !t268355 ? Value(t268355) : ({ const Value t268353 = self; ({ const Value t268354[] = {who3_111161->v, TX(3552)}; invoke(t268353, NM(1137), SITE(175651), t268354, uint32_t(2)); }); }); });
if (truthy(c2_111181)) {
(void)({ const Value t268356 = self; ({ const Value t268357[] = {listed({Value(0.2), c2_111181}), Value(false), who3_111161->v}; invoke(t268356, NM(1112), SITE(175652), t268357, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_111164)) {
{
Value m3_111182 = ({ const Value t268358 = lone3_111158; ({ const Value t268359[] = {Value(function(w19325, "", 1, {}, 2))}; invoke(t268358, NM(208), SITE(175653), t268359, uint32_t(1)); }); });
if (truthy(m3_111182)) {
(void)({ const Value t268360 = self; ({ const Value t268361[] = {m3_111182, Value((0.4 * num(element(({ Value t268362 = G.CHANCE_5415; element(t268362, get(get(self, NM(76), SITE(175654)), NM(2515), SITE(175655))); }), 0.0))))}; invoke(t268360, NM(4173), SITE(175656), t268361, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// rolls 163029
Value w19367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_111283 = ({ Value t268645 = G.ART2_708; element(t268645, get(self, NM(532), SITE(175887))); }); Value ax2_111284 = get(A3_111283, NM(236), SITE(175888)); Value d_111285 = get(get(self, NM(2217), SITE(175889)), NM(2009), SITE(175890));
if (equal(get(get(self, NM(2217), SITE(175891)), NM(83), SITE(175892)), TX(529))) {
return Value(array());
}
return ({ const Value t268646 = ax2_111284; ({ const Value t268647[] = {Value(function(w19368, "", 2, {d_111285, ax2_111284}, 2))}; invoke(t268646, NM(70), SITE(175893), t268647, uint32_t(1)); }); });
}
// function 163591
Value w19405(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_111541 = c[0]; Value i_111542 = c[1]; 
return listed({r4_111541, element(get(self, NM(2003), SITE(176589)), i_111542)});
}
// near11 165033
Value w19562(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112434 = c[0]; 
return (less(m3_112434, Value((truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t271670 = ({ const Value t271669[] = {m3_112434}; call(G.far6_5462, undefined, t271669, uint32_t(1)); }); ({ const Value t271671[] = {Value(1.0)}; invoke(t271670, NM(437), SITE(178443), t271671, uint32_t(1)); }); }), TX(67), call(G.LEN_5463, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_112434) * 1.0936) / 10.0)) * 10.0)), TX(14635)}) : glue({Value((Jround((num(m3_112434) / 10.0)) * 10.0)), TX(1966)})));
}
// function 165108
Value w19569(const Call& c) { (void)c;     Value q2_112472 = c[0]; 
return element(q2_112472, 0.0);
}
// function 167463
Value w19736(const Call& c) { (void)c;     Value l_113336 = c[0]; 
return get(l_113336, NM(91), SITE(181267));
}
// get 169846
Value w19982(const Call& c) { (void)c;      
return ({ const Value t278043 = ({ Value t278040; t278040 = ({ const Value t278041 = global(NM(2667), SITE(185146)); const Value t278042 = get(t278041, NM(4293), SITE(185147)); if (t278042.none()) goto L278039; call(t278042, t278041, nullptr, uint32_t(0)); }); L278039: t278040; }); truthy(t278043) ? t278043 : Value(array()); });
}
// function 169999
Value w20008(const Call& c) { Globals& G = *now_; (void)c;     Value b_114455 = c[0]; 
return ({ const Value t278294 = get(b_114455, NM(3045), SITE(185378)); truthy(t278294) ? t278294 : Value(({ Value t278293 = get(b_114455, NM(114), SITE(185379)); less(t278293, Value(G.ON2_5626), 1); })); });
}
// gridOf 170427
Value w20036(const Call& c) { (void)c;     Value track3_114570 = c[0]; Value n3_114571 = c[1]; Value len3_114572 = c[2]; Value t278676 = c[3]; if (t278676.undef()) t278676 = Value(4.6); Value longest2_114573 = t278676; 
return made(SHAPE(33), {Value(({ double t278678 = ((-0.6) - ({ double t278677 = Jmax(8.0, num(add(longest2_114573, Value(3.0)))); (t278677 * double(i32(num(n3_114571)) >> (u32(1.0) & 31))); })); (t278678 - (num(len3_114572) / 2.0)); })), ({ const Value t278679 = track3_114570; ({ const Value t278680[] = {Value(double(i32(num(n3_114571)) & i32(1.0))), Value(0.0)}; invoke(t278679, NM(8), SITE(185683), t278680, uint32_t(2)); }); })});
}
// function 170949
Value w20066(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114750 = c.fn->held_()[0];  Value p2_114765 = c[0]; 
return ({ const Value t279398[] = {p2_114765, X_114750}; construct(G.Fed_5658, t279398, uint32_t(2)); });
}
// function 171419
Value w20106(const Call& c) { (void)c;     const Value t279899 = listOf(c[0]); Value i_114926 = element(t279899, 0.0); Value v_114927 = element(t279899, 1.0); 
return listed({i_114926, element(v_114927, 0.0)});
}
// none 171975
Value w20124(const Call& c) { (void)c;     Value x_114947 = c[0]; 
(void)({ const double t279912 = 1.0; set(get(x_114947, NM(116), SITE(187165)), NM(765), Value(t279912), SITE(187166)); t279912; });
return TX(14949);
}
// tease 172077
Value w20153(const Call& c) { (void)c;      
return TX(15063);
}
// act 172240
Value w20202(const Call& c) { (void)c;     Value x_115017 = c[0]; Value k_115018 = c[1]; Value D11_115019 = c[2]; 
return f5673(x_115017, k_115018, D11_115019);
}
// ask 172500
Value w20284(const Call& c) { (void)c;     Value x_115089 = c[0]; 
return (truthy(get(get(x_115089, NM(116), SITE(187297)), NM(1899), SITE(187298))) ? listed({TX(15584), listed({listed({TX(265), TX(15585), TX(15586)}), listed({TX(3143), TX(15587), TX(15588)})})}) : null);
}
// function 174093
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115506 = c[0]; 
return ({ const Value t280612 = G.LOWDOWN_5902; ({ const Value t280613[] = {get(q2_115506, NM(532), SITE(187868))}; invoke(t280612, NM(443), SITE(187869), t280613, uint32_t(1)); }); });
}
// b 174268
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115562 = c[0]; 
return listed({add(TX(15968), ({ const Value t280701[] = {r4_115562}; call(G.him_5809, undefined, t280701, uint32_t(1)); })), TX(15969)});
}
// function 174278
Value w20628(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115574 = c.fn->held_()[0];  Value c2_115575 = c[0]; 
return ({ const Value t280725[] = {s2_115574, c2_115575}; call(G.fit2_5917, undefined, t280725, uint32_t(2)); });
}
// ok 174285
Value w20659(const Call& c) { (void)c;     Value s2_115594 = c[0]; 
return ({ const bool t280769 = ((!truthy(get(s2_115594, NM(2284), SITE(188006))) && !truthy(get(s2_115594, NM(2285), SITE(188007)))) && less(get(s2_115594, NM(2188), SITE(188008)), Value(0.0), 1)); !t280769 ? Value(t280769) : ({ const Value t280767 = get(s2_115594, NM(1516), SITE(188009)); ({ const Value t280768[] = {Value(function(w20660, "", 1, {s2_115594}, 2))}; invoke(t280767, NM(73), SITE(188010), t280768, uint32_t(1)); }); }); });
}
// horn 174672
Value w20712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115730 = c[0]; Value id_115731 = c[1]; Value n3_115732 = c[2]; 
(void)({ const Value t281248[] = {s2_115730}; call(G.free2_5926, undefined, t281248, uint32_t(1)); });
Value c2_115733 = ({ const Value t281249[] = {s2_115730, id_115731}; call(G.own8_5853, undefined, t281249, uint32_t(2)); }); Value h4_115734 = ({ const Value t281250[] = {Value(num(n3_115732))}; call(G.hornAt_5865, undefined, t281250, uint32_t(1)); });
(void)({ const Value t281251[] = {({ const Value t281255 = ({ const Value t281252 = c2_115733; !truthy(t281252) ? t281252 : Value(!truthy(get(c2_115733, NM(2148), SITE(188365)))); }); !truthy(t281255) ? t281255 : Value(({ Value t281254 = get(c2_115733, NM(143), SITE(188366)); less(t281254, ({ const Value t281253[] = {s2_115730}; call(G.stamp2_5852, undefined, t281253, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5925, undefined, t281251, uint32_t(2)); });
(void)({ const Value t281256[] = {({ const Value t281260 = h4_115734; !truthy(t281260) ? t281260 : ({ const Value t281258 = ({ const Value t281257[] = {get(c2_115733, NM(532), SITE(188367))}; call(G.hornsFor_5867, undefined, t281257, uint32_t(1)); }); ({ const Value t281259[] = {h4_115734}; invoke(t281258, NM(443), SITE(188368), t281259, uint32_t(1)); }); }); }), TX(16070)}; call(G.need2_5925, undefined, t281256, uint32_t(2)); });
(void)({ const Value t281261[] = {Value(({ Value t281262 = get(c2_115733, NM(1023), SITE(188369)); !equal(t281262, get(h4_115734, NM(126), SITE(188370))); })), TX(16071)}; call(G.need2_5925, undefined, t281261, uint32_t(2)); });
(void)({ const Value t281264 = s2_115730; Value t281263 = get(t281264, NM(3421), SITE(188371)); if (!truthy(t281263)) { t281263 = Value(array()); set(t281264, NM(3421), t281263, SITE(188372)); } t281263; });
Value k_115735 = ({ const Value t281265 = get(s2_115730, NM(3421), SITE(188373)); ({ const Value t281266[] = {get(h4_115734, NM(126), SITE(188374))}; invoke(t281265, NM(229), SITE(188375), t281266, uint32_t(1)); }); });
if (less(k_115735, Value(0.0), 0)) {
{
(void)({ const Value t281267[] = {s2_115730, get(h4_115734, NM(718), SITE(188376))}; call(G.cash_5928, undefined, t281267, uint32_t(2)); });
(void)f5774(s2_115730, Value((-num(get(h4_115734, NM(718), SITE(188377))))), TX(3194));
}
} else {
(void)({ const Value t281268 = get(s2_115730, NM(3421), SITE(188378)); ({ const Value t281269[] = {k_115735, Value(1.0)}; invoke(t281268, NM(540), SITE(188379), t281269, uint32_t(2)); }); });
}
if (truthy(({ const Value t281270[] = {c2_115733}; call(G.hornOf_5866, undefined, t281270, uint32_t(1)); }))) {
(void)({ const Value t281271 = get(s2_115730, NM(3421), SITE(188380)); ({ const Value t281272[] = {get(c2_115733, NM(1023), SITE(188381))}; invoke(t281271, NM(2), SITE(188382), t281272, uint32_t(1)); }); });
}
(void)({ const Value t281273 = get(h4_115734, NM(126), SITE(188383)); set(c2_115733, NM(1023), t281273, SITE(188384)); t281273; });
if (less(k_115735, Value(0.0), 0)) {
(void)({ const Value t281274[] = {s2_115730, (truthy(get(h4_115734, NM(2320), SITE(188393))) ? ({ const Value t281275[] = {s2_115730, TX(16072), listed({glue({get(h4_115734, NM(91), SITE(188385)), TX(16073), ({ const Value t281276[] = {get(c2_115733, NM(532), SITE(188386))}; call(G.the_5759, undefined, t281276, uint32_t(1)); }), TX(3039), ({ const Value t281277[] = {get(h4_115734, NM(718), SITE(188387))}; call(G.money_5738, undefined, t281277, uint32_t(1)); }), TX(16074)}), glue({TX(16075), ({ const Value t281278[] = {get(h4_115734, NM(91), SITE(188388))}; call(G.low6_5813, undefined, t281278, uint32_t(1)); }), TX(16076)})})}; call(G.say3_5747, undefined, t281275, uint32_t(3)); }) : ({ const Value t281279[] = {s2_115730, TX(777), listed({glue({TX(16077), ({ const Value t281280[] = {get(c2_115733, NM(532), SITE(188389))}; call(G.the_5759, undefined, t281280, uint32_t(1)); }), TX(2954), ({ const Value t281281[] = {get(h4_115734, NM(91), SITE(188390))}; call(G.low6_5813, undefined, t281281, uint32_t(1)); }), TX(16078)}), glue({get(h4_115734, NM(91), SITE(188391)), TX(2835), ({ const Value t281282[] = {get(h4_115734, NM(718), SITE(188392))}; call(G.money_5738, undefined, t281282, uint32_t(1)); }), TX(16079)})})}; call(G.say3_5747, undefined, t281279, uint32_t(3)); }))}; call(G.note_5815, undefined, t281274, uint32_t(2)); });
}
return undefined;
}
// set 174758
Value w20720(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115769 = c[0]; Value id_115770 = c[1]; Value k_115771 = c[2]; Value v_115772 = c[3]; 
Value e_115773 = get(s2_115769, NM(2255), SITE(188449)); Value c2_115774 = (truthy(e_115773) ? ({ const Value t281394[] = {s2_115769}; call(G.carOf2_5949, undefined, t281394, uint32_t(1)); }) : ({ const Value t281395[] = {s2_115769, id_115770}; call(G.own8_5853, undefined, t281395, uint32_t(2)); }));
(void)({ const Value t281396[] = {({ const Value t281402 = ({ const Value t281398 = ({ const Value t281397 = c2_115774; !truthy(t281397) ? t281397 : Value((!truthy(e_115773) || equal(get(e_115773, NM(1913), SITE(188450)), TX(3638)))); }); !truthy(t281398) ? t281398 : Value(!truthy(get(c2_115774, NM(2182), SITE(188451)))); }); !truthy(t281402) ? t281402 : Value(!truthy(({ Value t281400; t281400 = ({ const Value t281401 = e_115773; if (t281401.none()) goto L281399; get(t281401, NM(233), SITE(188452)); }); L281399: t281400; }))); }), TX(16089)}; call(G.need2_5925, undefined, t281396, uint32_t(2)); });
Value l_115775 = element(({ const Value t281403[] = {c2_115774}; call(G.tuneLimits_5964, undefined, t281403, uint32_t(1)); }), k_115771);
(void)({ const Value t281404[] = {({ const Value t281407 = l_115775; !truthy(t281407) ? t281407 : ({ const Value t281405 = listed({TX(4821), TX(5228)}); ({ const Value t281406[] = {k_115771}; invoke(t281405, NM(443), SITE(188453), t281406, uint32_t(1)); }); }); }), TX(16090)}; call(G.need2_5925, undefined, t281404, uint32_t(2)); });
(void)({ const Value t281411 = ({ Obj* t281408 = object(2); copyInto(t281408, get(c2_115774, NM(76), SITE(188454))); { const Name k_ = nameOf(k_115771); t281408->put(k_, ({ const Value t281409[] = {({ const Value t281410[] = {Value(num(v_115772)), element(l_115775, 0.0), element(l_115775, 1.0)}; call(G.clamp42_5734, undefined, t281410, uint32_t(3)); })}; call(G.r2_5735, undefined, t281409, uint32_t(1)); })); } Value{t281408}; }); set(c2_115774, NM(76), t281411, SITE(188455)); t281411; });
if (truthy(({ Value t281413; t281413 = ({ const Value t281414 = e_115773; if (t281414.none()) goto L281412; get(t281414, NM(2305), SITE(188456)); }); L281412: t281413; }))) {
(void)({ const Value t281418 = ({ const Value t281415[] = {e_115773, ({ const Value t281416[] = {c2_115774, get(e_115773, NM(1458), SITE(188457)), ({ const Value t281417[] = {e_115773}; call(G.groundOf_5839, undefined, t281417, uint32_t(1)); })}; call(G.expected_5846, undefined, t281416, uint32_t(3)); })}; call(G.clampDial_5965, undefined, t281415, uint32_t(2)); }); set(e_115773, NM(2306), t281418, SITE(188458)); t281418; });
}
return undefined;
}
// nosponsor 174840
Value w20731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115797 = c[0]; 
(void)({ const Value t281522[] = {s2_115797}; call(G.free2_5926, undefined, t281522, uint32_t(1)); });
(void)({ const Value t281523 = Value(array()); set(s2_115797, NM(2159), t281523, SITE(188529)); t281523; });
return undefined;
}
// home 175180
Value w20763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115886 = c[0]; 
Value e_115887 = get(s2_115886, NM(2255), SITE(188904));
(void)({ const Value t281965[] = {e_115887, TX(16208)}; call(G.need2_5925, undefined, t281965, uint32_t(2)); });
if (equal(get(e_115887, NM(83), SITE(188905)), TX(3298))) {
return ({ const Value t281966 = G.WAY6_6005; ({ const Value t281967[] = {s2_115886}; invoke(t281966, NM(690), SITE(188906), t281967, uint32_t(1)); }); });
}
if ((equal(get(e_115887, NM(1913), SITE(188907)), TX(3638)) || equal(get(e_115887, NM(1913), SITE(188908)), TX(968)))) {
{
(void)({ const Value t281968 = get(e_115887, NM(2253), SITE(188909)); ({ const Value t281969[] = {TX(16209)}; invoke(t281968, NM(2), SITE(188910), t281969, uint32_t(1)); }); });
if (!equal(get(e_115887, NM(83), SITE(188911)), TX(3554))) {
(void)({ const bool t281970 = true; set(e_115887, NM(2388), Value(t281970), SITE(188912)); t281970; });
}
}
}
(void)f5929(s2_115886);
return undefined;
}
// go 176347
Value w20846(const Call& c) { (void)c;     Value label2_116050 = c[0]; Value to2_116051 = c[1]; Value t282281 = c[2]; if (t282281.undef()) t282281 = Value(object()); Value x_116052 = t282281; 
return ({ Obj* t282282 = object(4); t282282->put(NM(2184), label2_116050); t282282->put(NM(428), to2_116051); t282282->put(NM(717), TX(2)); copyInto(t282282, x_116052); Value{t282282}; });
}
// annul 176602
Value w20999(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116339 = c[0]; 
Value s2_116340 = ({ const Value t283673[] = {s0_116339}; call(global(NM(2203), SITE(190645)), undefined, t283673, uint32_t(1)); }); Value again4_116341 = ({ const Value t283674 = G.WAY6_6005; ({ const Value t283675[] = {s2_116340}; invoke(t283674, NM(2244), SITE(190646), t283675, uint32_t(1)); }); });
return listed({s2_116340, again4_116341});
}
// settled 176632
Value w21019(const Call& c) { (void)c;     Value S44_116375 = c[0]; Value r4_116376 = c[1]; 
return Value((({ Value t283718 = get(S44_116375, NM(2542), SITE(190675)); equal(t283718, get(get(r4_116376, NM(1146), SITE(190676)), NM(532), SITE(190677))); }) && (({ Value t283720 = ({ const Value t283719 = global(NM(218), SITE(190678)); invoke(t283719, NM(219), SITE(190679), nullptr, uint32_t(0)); }); (num(t283720) - num(get(S44_116375, NM(2546), SITE(190680)))); }) > 1200.0)));
}
// id 176688
Value f21030(Value n3_116409, Value ids2_116404) { 
return ({ const Value t283809 = element(({ const Value t283808 = ({ const Value t283806 = ids2_116404; ({ const Value t283807[] = {Value(function(w21031, "", 1, {n3_116409}, 2))}; invoke(t283806, NM(208), SITE(190827), t283807, uint32_t(1)); }); }); truthy(t283808) ? t283808 : Value(array()); }), 1.0); truthy(t283809) ? t283809 : TX(2); });
}
// place 176710
Value w21034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116415 = c[0]; 
Value t_116416 = ({ const Value t283835 = get(self, NM(3871), SITE(190862)); invoke(t283835, NM(3865), SITE(190863), nullptr, uint32_t(0)); }); Value v_116417 = ({ Value t283837; t283837 = ({ const Value t283838 = get(self, NM(3871), SITE(190864)); const Value t283839 = get(t283838, NM(3864), SITE(190865)); if (t283839.none()) goto L283836; call(t283839, t283838, nullptr, uint32_t(0)); }); L283836: t283837; }); Value k_116418 = get(self, NM(1316), SITE(190866));
if (!truthy(v_116417)) {
return undefined;
}
(void)({ const Value t283840 = t_116416; invoke(t283840, NM(137), SITE(190867), nullptr, uint32_t(0)); });
(void)({ const bool t283841 = true; set(k_116418, NM(544), Value(t283841), SITE(190868)); t283841; });
(void)({ const Value t283842 = v_116417; ({ const Value t283843[] = {({ const Value t283847 = ({ Value t283845; t283845 = ({ const Value t283846 = get(run9_116415, NM(1145), SITE(190869)); if (t283846.none()) goto L283844; get(t283846, NM(1903), SITE(190870)); }); L283844: t283845; }); truthy(t283847) ? t283847 : null; })}; invoke(t283842, NM(1903), SITE(190871), t283843, uint32_t(1)); }); });
(void)({ const bool t283848 = !!truthy(get(run9_116415, NM(2369), SITE(190872))); set(v_116417, NM(2369), Value(t283848), SITE(190873)); t283848; });
(void)({ const Value t283850 = ({ const Value t283849 = get(run9_116415, NM(425), SITE(190874)); truthy(t283849) ? t283849 : TX(2); }); set(v_116417, NM(425), t283850, SITE(190875)); t283850; });
(void)({ const Value t283851 = t_116416; ({ const Value t283852[] = {({ Obj* t283853 = object(3); copyInto(t283853, get(run9_116415, NM(544), SITE(190876))); t283853->put(NM(4), Value(3.0)); t283853->put(NM(104), ({ const Value t283854 = self; ({ const Value t283855[] = {({ Value t283857; t283857 = ({ const Value t283858 = get(run9_116415, NM(1145), SITE(190877)); if (t283858.none()) goto L283856; get(t283858, NM(104), SITE(190878)); }); L283856: t283857; })}; invoke(t283854, NM(428), SITE(190879), t283855, uint32_t(1)); }); })); Value{t283853}; })}; invoke(t283851, NM(2599), SITE(190880), t283852, uint32_t(1)); }); });
if (!truthy(({ Value t283860; t283860 = ({ const Value t283861 = get(run9_116415, NM(544), SITE(190881)); if (t283861.none()) goto L283859; get(t283861, NM(4), SITE(190882)); }); L283859: t283860; }))) {
return undefined;
}
Value warm16_116419 = get(({ const Value t283862 = get(t_116416, NM(515), SITE(190883)); ({ const Value t283863[] = {get(t_116416, NM(1912), SITE(190884)), Value(14.0)}; invoke(t283862, NM(81), SITE(190885), t283863, uint32_t(2)); }); }), NM(608), SITE(190886)); Value w_116420 = ((equal(get(get(run9_116415, NM(544), SITE(190889)), NM(4), SITE(190890)), TX(3551)) && !less(warm16_116419, Value(16.0), 1)) ? TX(3547) : get(get(run9_116415, NM(544), SITE(190887)), NM(4), SITE(190888))); Value n3_116421 = ({ const Value t283864 = G.WEATHERS_2359; ({ const Value t283865[] = {w_116420}; invoke(t283864, NM(229), SITE(190891), t283865, uint32_t(1)); }); });
if (less(n3_116421, Value(0.0), 3)) {
{
(void)({ const Value t283866 = t_116416; ({ const Value t283867[] = {TX(14675), n3_116421}; invoke(t283866, NM(691), SITE(190892), t283867, uint32_t(2)); }); });
(void)({ const Value t283868 = get(t_116416, NM(2475), SITE(190893)); ({ const Value t283869[] = {n3_116421, Value(true)}; invoke(t283868, NM(691), SITE(190894), t283869, uint32_t(2)); }); });
}
}
return undefined;
}
// tune 176900
Value w21056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_116485 = c[0]; 
Value r4_116486 = get(get(get(self, NM(3871), SITE(191231)), NM(857), SITE(191232)), NM(654), SITE(191233)); Value c2_116487 = get(r4_116486, NM(1146), SITE(191234)); Value s2_116488 = ({ const Value t284150 = get(c2_116487, NM(76), SITE(191235)); truthy(t284150) ? t284150 : Value(object()); }); Value x_116489 = get(c2_116487, NM(2359), SITE(191236));
return ({ Obj* t284151 = object(7); copyInto(t284151, fresh5_116485); t284151->put(NM(2070), ({ const Value t284152 = get(s2_116488, NM(2070), SITE(191237)); !t284152.none() ? t284152 : Value(1.0); })); t284151->put(NM(2304), ({ const Value t284153 = get(s2_116488, NM(2304), SITE(191238)); !t284153.none() ? t284153 : Value(0.0); })); t284151->put(NM(2378), element(get(x_116489, NM(2378), SITE(191239)), 0.0)); t284151->put(NM(990), get(c2_116487, NM(990), SITE(191240))); t284151->put(NM(62), get(c2_116487, NM(62), SITE(191241))); copyInto(t284151, (truthy(({ const Value t284156 = get(r4_116486, NM(670), SITE(191243)); !truthy(t284156) ? t284156 : Value(!truthy(get(r4_116486, NM(2194), SITE(191244)))); })) ? made(SHAPE(2752), {({ const Value t284154 = self; ({ const Value t284155[] = {r4_116486}; invoke(t284154, NM(685), SITE(191242), t284155, uint32_t(1)); }); })}) : Value(object()))); Value{t284151}; });
}
// mixc15 177211
Value w21090(const Call& c) { (void)c;     Value a2_116565 = c[0]; Value b_116566 = c[1]; Value u_116567 = c[2]; 
return ({ const Value t284355 = a2_116565; ({ const Value t284356[] = {Value(function(w21091, "", 2, {b_116566, u_116567}, 2))}; invoke(t284355, NM(16), SITE(191547), t284356, uint32_t(1)); }); });
}
// pumping 177666
Value w21135(const Call& c) { (void)c;     Value t_116656 = c[0]; Value s2_116657 = c[1]; 
return (({ Value t284539 = get(s2_116657, NM(821), SITE(191756)); !equal(t284539, ({ 0.0; undefined; })); }) ? get(s2_116657, NM(821), SITE(191755)) : Value((Jmod(num(t_116656), 53.0) > 43.0)));
}
// lifting 177675
Value w21140(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6052;
}
// HALF 178252
Value w21217(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6093);
}
// function 178860
Value w21283(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117002 = c.fn->held_()[0]; const Value id_117003 = c.fn->held_()[1];  Value p2_117007 = c[0]; 
return ({ const Value t285439[] = {p2_117007, made(SHAPE(1035), {({ Value t285442 = listed({TX(4166), TX(4141), TX(4588), TX(16868), TX(16869)}); element(t285442, ({ const Value t285440 = q2_117002; ({ const Value t285441[] = {Value(function(w21284, "", 1, {id_117003}, 2))}; invoke(t285440, NM(686), SITE(192479), t285441, uint32_t(1)); }); })); })})}; call(G.mug_2463, undefined, t285439, uint32_t(2)); });
}
// at 179230
Value w21349(const Call& c) { (void)c;   const Value a2_117198 = c.fn->held_()[0]; const Value more8_117199 = c.fn->held_()[1];  Value t_117203 = c[0]; 
Value q2_117204 = ({ const Value t285908 = a2_117198; ({ const Value t285909[] = {t_117203}; invoke(t285908, NM(81), SITE(192859), t285909, uint32_t(1)); }); });
for (Walk t285910(({ const Value t285911 = get(q2_117204, NM(2426), SITE(192860)); truthy(t285911) ? t285911 : Value(array()); })); t285910.next();) { Value m3_117205 = t285910.now();
{
if (equal(get(m3_117205, NM(425), SITE(192861)), TX(3161))) {
(void)({ const Value t285912 = TX(3160); set(m3_117205, NM(425), t285912, SITE(192862)); t285912; });
}
if (equal(get(m3_117205, NM(425), SITE(192863)), TX(1402))) {
(void)({ const Value t285913 = TX(3637); set(m3_117205, NM(425), t285913, SITE(192864)); t285913; });
}
}
}
return ({ Obj* t285914 = object(2); copyInto(t285914, q2_117204); copyInto(t285914, more8_117199); Value{t285914}; });
}
// at 179342
Value w21367(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117247 = c.fn->held_()[0]; const Value t0_117248 = c.fn->held_()[1]; const double x_117246 = num(c.fn->held_()[2]);  Value t_117249 = c[0]; 
return made(SHAPE(2943), {({ const Value t285986 = w_117247; ({ const Value t285987[] = {t_117249}; invoke(t285986, NM(81), SITE(192907), t285987, uint32_t(1)); }); }), (truthy(({ const Value t285988[] = {t_117249, add(t0_117248, Value(1.4)), add(t0_117248, Value(4.0))}; call(G.on5_6088, undefined, t285988, uint32_t(3)); })) ? listed({Value(function(w21368, "", 1, {Value(x_117246)}, 2))}) : Value(array()))});
}
// function 179451
Value w21404(const Call& c) { (void)c;     Value c2_117330 = c[0]; 
return ({ const Value t286281 = get(c2_117330, NM(1193), SITE(193107)); truthy(t286281) ? t286281 : get(get(c2_117330, NM(678), SITE(193108)), NM(589), SITE(193109)); });
}
// cold2 180129
Value w21509(const Call& c) { Globals& G = *now_; (void)c;     Value p_117481 = c[0]; Value t_117482 = c[1]; Value t286658 = c[2]; if (t286658.undef()) t286658 = Value(object()); Value s2_117483 = t286658; 
(void)({ const Value t286659 = p_117481; ({ const Value t286660[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t286659, NM(239), SITE(193449), t286660, uint32_t(3)); }); });
(void)({ const Value t286661 = p_117481; ({ const Value t286662[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t286663 = p_117481; ({ const Value t286664[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16999)}), listed({Value(0.35), TX(17000)}), listed({Value(1.0), TX(17001)})}; invoke(t286663, NM(127), SITE(193450), t286664, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t286661, NM(61), SITE(193451), t286662, uint32_t(7)); }); });
(void)({ const Value t286665 = p_117481; ({ const Value t286666[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6174, Value(0.01)}; invoke(t286665, NM(117), SITE(193452), t286666, uint32_t(3)); }); });
for (Walk t286667(listed({Value(0.62), Value(0.92)})); t286667.next();) { Value y_117484 = t286667.now();
(void)({ const Value t286668 = p_117481; ({ const Value t286669[] = {Value(0.05), y_117484, Value(0.025), Value(0.16), TX(4536), Value(1.0), Value(0.01)}; invoke(t286668, NM(61), SITE(193453), t286669, uint32_t(7)); }); });
}
if (truthy(get(s2_117483, NM(137), SITE(193454)))) {
{
(void)({ const Value t286670 = p_117481; ({ const Value t286671[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(17002), Value(1.0), Value(0.01)}; invoke(t286670, NM(61), SITE(193455), t286671, uint32_t(7)); }); });
(void)({ const Value t286672 = p_117481; ({ const Value t286673[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t286672, NM(470), SITE(193456), t286673, uint32_t(5)); }); });
for (Walk t286674(listed({Value(0.3), Value(0.55)})); t286674.next();) { Value y_117485 = t286674.now();
(void)({ const Value t286675 = p_117481; ({ const Value t286676[] = {listed({listed({Value(0.04), y_117485}), listed({Value(0.51), y_117485})}), TX(4354), Value(0.008)}; invoke(t286675, NM(117), SITE(193457), t286676, uint32_t(3)); }); });
}
(void)({ const Value t286677 = p_117481; ({ const Value t286678[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4133)}; invoke(t286677, NM(61), SITE(193458), t286678, uint32_t(5)); }); });
(void)({ const Value t286679 = p_117481; ({ const Value t286680[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(17003)}; invoke(t286679, NM(61), SITE(193459), t286680, uint32_t(5)); }); });
(void)({ const Value t286681 = p_117481; ({ const Value t286682[] = {Value(0.36), Value(0.55), Value(function(w21510, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t286681, NM(638), SITE(193460), t286682, uint32_t(5)); }); });
(void)({ const Value t286683 = p_117481; ({ const Value t286684[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4485)}; invoke(t286683, NM(61), SITE(193461), t286684, uint32_t(5)); }); });
(void)({ const Value t286685 = p_117481; ({ const Value t286686[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(17004), Value(1.0), Value(0.01)}; invoke(t286685, NM(61), SITE(193462), t286686, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t286687 = p_117481; ({ const Value t286688[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4636), TX(4079), Value(0.0), Value(0.004)}; invoke(t286687, NM(61), SITE(193463), t286688, uint32_t(8)); }); });
(void)({ const Value t286689 = listed({TX(17005), TX(17006), TX(17007), TX(17008)}); ({ const Value t286690[] = {Value(function(w21511, "", 2, {p_117481}, 2))}; invoke(t286689, NM(21), SITE(193464), t286690, uint32_t(1)); }); });
(void)({ const Value t286691 = p_117481; ({ const Value t286692[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4551), Value(0.005)}; invoke(t286691, NM(117), SITE(193465), t286692, uint32_t(3)); }); });
(void)({ const Value t286693 = p_117481; ({ const Value t286694[] = {Value(0.27), Value(0.775), Value(0.014), TX(4206)}; invoke(t286693, NM(171), SITE(193466), t286694, uint32_t(4)); }); });
(void)({ const Value t286695 = listed({listed({TX(1940), Value(0.36), Value(1.12), TX(1828)}), listed({TX(4206), Value(0.3), Value(1.06), TX(5504)}), listed({TX(4542), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t286696[] = {Value(function(w21512, "", 1, {p_117481}, 2))}; invoke(t286695, NM(21), SITE(193467), t286696, uint32_t(1)); }); });
(void)({ const Value t286697 = p_117481; ({ const Value t286698[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17009), TX(4485), Value(0.0), Value(0.012)}; invoke(t286697, NM(61), SITE(193468), t286698, uint32_t(8)); }); });
(void)({ const Value t286699 = p_117481; ({ const Value t286700[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1038), {Value(1.0)})}; invoke(t286699, NM(1146), SITE(193469), t286700, uint32_t(5)); }); });
(void)({ const Value t286701 = p_117481; ({ const Value t286702[] = {Value(0.18), Value(0.335), Value(0.012), TX(17010)}; invoke(t286701, NM(171), SITE(193470), t286702, uint32_t(4)); }); });
return undefined;
}
// outside4 180582
Value w21531(const Call& c) { Globals& G = *now_; (void)c;     Value p_117539 = c[0]; Value w_117540 = c[1]; Value h4_117541 = c[2]; Value s2_117542 = c[3]; Value t_117543 = c[4]; 
Value d_117544 = ({ const Value t286911[] = {({ const Value t286912 = get(s2_117542, NM(633), SITE(193580)); !t286912.none() ? t286912 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t286911, uint32_t(1)); }); Value wet7_117545 = ({ const Value t286913 = get(s2_117542, NM(729), SITE(193581)); truthy(t286913) ? t286913 : Value(0.0); }); Value up6_117547 = ({ const Value t286914[] = {({ const Value t286915[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_117544}; call(G.mixc17_6159, undefined, t286915, uint32_t(3)); }), ({ const Value t286916 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t286917[] = {Value(function(w21534, "", 1, {d_117544}, 2))}; invoke(t286916, NM(16), SITE(193582), t286917, uint32_t(1)); }); }), Value((truthy(wet7_117545) ? 0.7 : 0.0))}; call(G.mixc17_6159, undefined, t286914, uint32_t(3)); });
(void)({ const Value t286918 = p_117539; ({ const Value t286919[] = {Value(0.0), Value(0.0), w_117540, h4_117541, Value(function(w21535, "", 1, {w_117540, h4_117541, up6_117547, d_117544, wet7_117545, s2_117542, t_117543}, 2))}; invoke(t286918, NM(121), SITE(193583), t286919, uint32_t(5)); }); });
(void)({ const Value t286920 = p_117539; ({ const Value t286921[] = {Value(((num(w_117540) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_117541, TX(4546), Value(0.0)}; invoke(t286920, NM(61), SITE(193584), t286921, uint32_t(6)); }); });
(void)({ const Value t286922 = p_117539; ({ const Value t286923[] = {listed({listed({Value(0.05), Value((num(h4_117541) * 0.92))}), listed({Value(0.2), Value((num(h4_117541) * 0.5))})}), TX(5764), Value(0.03)}; invoke(t286922, NM(117), SITE(193585), t286923, uint32_t(3)); }); });
(void)({ const Value t286924 = p_117539; ({ const Value t286925[] = {glue({TX(4368), h4_117541, TX(1828), Value((num(h4_117541) * 0.5)), TX(17054), Value((num(h4_117541) * 0.7)), TX(17055), h4_117541, TX(4008)}), TX(17056), Value(0.0)}; invoke(t286924, NM(473), SITE(193586), t286925, uint32_t(3)); }); });
return undefined;
}
// function 180859
Value w21584(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117667 = c[0]; 
const Value t287224 = c2_117667; needObject(t287224); Value P15_117668 = get(t287224, NM(887), SITE(193847)); double x_117669 = (num(get(P15_117668, NM(690), SITE(193848))) - 0.9); Value g_117670 = ({ const Value t287225[] = {TX(4645), ({ const Value t287226[] = {P15_117668}; call(G.door3_6215, undefined, t287226, uint32_t(1)); })}; construct(G.Way2_6065, t287225, uint32_t(2)); }); Value h4_117671 = ({ const Value t287227[] = {TX(3155), get(P15_117668, NM(690), SITE(193849))}; construct(G.Way2_6065, t287227, uint32_t(2)); });
(void)({ const Value t287230 = ({ const Value t287228 = g_117670; ({ const Value t287229[] = {Value(Jmax((x_117669 - 0.35), num(add(get(P15_117668, NM(12), SITE(193850)), Value(0.42))))), Value(0.8), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t287228, NM(1136), SITE(193851), t287229, uint32_t(3)); }); }); ({ const Value t287231[] = {Value(1.0)}; invoke(t287230, NM(169), SITE(193852), t287231, uint32_t(1)); }); });
Value t0_117672 = get(g_117670, NM(174), SITE(193853));
(void)({ const Value t287238 = ({ const Value t287236 = ({ const Value t287234 = ({ const Value t287232 = g_117670; ({ const Value t287233[] = {TX(634), Value(3.0)}; invoke(t287232, NM(1140), SITE(193854), t287233, uint32_t(2)); }); }); ({ const Value t287235[] = {TX(1212), Value(3.4)}; invoke(t287234, NM(1140), SITE(193855), t287235, uint32_t(2)); }); }); ({ const Value t287237[] = {TX(272), Value(1.6)}; invoke(t287236, NM(1140), SITE(193856), t287237, uint32_t(2)); }); }); ({ const Value t287239[] = {TX(1264), Value(1.6)}; invoke(t287238, NM(1140), SITE(193857), t287239, uint32_t(2)); }); });
Value t1_117673 = get(g_117670, NM(174), SITE(193858));
(void)({ const Value t287243 = ({ const Value t287240 = g_117670; ({ const Value t287241[] = {({ const Value t287242[] = {P15_117668}; call(G.door3_6215, undefined, t287242, uint32_t(1)); }), Value(1.0), made(SHAPE(1041), {made(SHAPE(161), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t287240, NM(1136), SITE(193859), t287241, uint32_t(3)); }); }); ({ const Value t287244[] = {Value(1.0)}; invoke(t287243, NM(101), SITE(193860), t287244, uint32_t(1)); }); });
(void)({ const Value t287257 = ({ const Value t287255 = ({ const Value t287253 = ({ const Value t287251 = ({ const Value t287249 = ({ const Value t287247 = ({ const Value t287245 = h4_117671; ({ const Value t287246[] = {Value((num(t0_117672) - 0.2))}; invoke(t287245, NM(1151), SITE(193861), t287246, uint32_t(1)); }); }); ({ const Value t287248[] = {Value((-1.0))}; invoke(t287247, NM(169), SITE(193862), t287248, uint32_t(1)); }); }); ({ const Value t287250[] = {TX(1399), Value(3.0)}; invoke(t287249, NM(1140), SITE(193863), t287250, uint32_t(2)); }); }); ({ const Value t287252[] = {TX(117), Value(1.6)}; invoke(t287251, NM(1140), SITE(193864), t287252, uint32_t(2)); }); }); ({ const Value t287254[] = {TX(1386), Value(1.8)}; invoke(t287253, NM(1140), SITE(193865), t287254, uint32_t(2)); }); }); ({ const Value t287256[] = {TX(1212), Value(2.4)}; invoke(t287255, NM(1140), SITE(193866), t287256, uint32_t(2)); }); }); invoke(t287257, NM(101), SITE(193867), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {({ const Value t287258[] = {g_117670, h4_117671}; call(G.longest_6066, undefined, t287258, uint32_t(2)); }), listed({listed({add(t0_117672, Value(0.3)), TX(4645), TX(17093)}), listed({add(t0_117672, Value(6.8)), TX(4645), TX(17094)})}), listed({listed({add(t0_117672, Value(5.9)), TX(17095), Value(0.0), Value(0.2), add(t0_117672, Value(10.0))})}), Value(function(w21585, "at", 1, {g_117670, t0_117672, t1_117673, Value(x_117669), P15_117668, h4_117671}, 0))});
}
// rng6 181008
Value w21636(const Call& c) { (void)c;     Box* s2_117785 = box(c[0]); 
return Value(function(w21637, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117785), 0)}, 2));
}
// function 181295
Value w21667(const Call& c) { (void)c;   const Value c2_117866 = c.fn->held_()[0]; const double a2_117867 = num(c.fn->held_()[1]);  Value p_117868 = c[0]; 
return ({ const Value t287892 = p_117868; ({ const Value t287893[] = {Value(0.0), Value(0.0), Value(function(w21668, "", 1, {c2_117866}, 2)), Value(a2_117867)}; invoke(t287892, NM(638), SITE(194247), t287893, uint32_t(4)); }); });
}
// function 181378
Value w21681(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117913 = c[0]; 
return ({ const Value t288023[] = {p2_117913, Value(0.8)}; call(G.shadesOn_6231, undefined, t288023, uint32_t(2)); });
}
// function 184138
Value w22008(const Call& c) { (void)c;   const Value x_118799 = c.fn->held_()[0]; const Value f3_118800 = c.fn->held_()[1];  Value text2_118801 = c[0]; Value X_118802 = c[1]; Value Y_118803 = c[2]; Value max13_118804 = c[3]; 
Value w_118805 = ({ const Value t290177 = get(({ const Value t290175 = x_118799; ({ const Value t290176[] = {text2_118801}; invoke(t290175, NM(28), SITE(196034), t290176, uint32_t(1)); }); }), NM(29), SITE(196035)); truthy(t290177) ? t290177 : Value(0.0); }); Value a2_118806 = get(x_118799, NM(31), SITE(196036)); Value c2_118807 = add(X_118802, Value((equal(a2_118806, TX(11)) ? 0.0 : ((equal(a2_118806, TX(9)) || equal(a2_118806, TX(83))) ? ((-num(w_118805)) / 2.0) : (num(w_118805) / 2.0)))));
(void)({ const Value t290178 = x_118799; invoke(t290178, NM(35), SITE(196037), nullptr, uint32_t(0)); });
(void)({ const Value t290179 = x_118799; ({ const Value t290180[] = {Value((2.0 * num(c2_118807))), Value(0.0)}; invoke(t290179, NM(187), SITE(196038), t290180, uint32_t(2)); }); });
(void)({ const Value t290181 = x_118799; ({ const Value t290182[] = {Value((-1.0)), Value(1.0)}; invoke(t290181, NM(188), SITE(196039), t290182, uint32_t(2)); }); });
(void)({ const Value t290183 = f3_118800; ({ const Value t290184[] = {x_118799, text2_118801, X_118802, Y_118803}; invoke(t290183, NM(467), SITE(196040), t290184, uint32_t(4)); }); });
(void)({ const Value t290185 = x_118799; invoke(t290185, NM(40), SITE(196041), nullptr, uint32_t(0)); });
return undefined;
}
// function 184146
Value w22009(const Call& c) { (void)c;   const Value x_118799 = c.fn->held_()[0];   
(void)eraseName(x_118799, NM(33));
return undefined;
}
// function 184748
Value w22108(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119106 = c.fn->held_()[0];  Value p3_119124 = c[0]; 
return ({ const Value t291403[] = {p3_119124, made(SHAPE(3035), {t_119106, Value((Jmod(num(t_119106), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2477, undefined, t291403, uint32_t(2)); });
}
// hold 184794
Value w22121(const Call& c) { (void)c;   const Value snd_119138 = c.fn->held_()[0];  Value q2_119142 = restArgs(c, 0); 
return ({ const Value t291462 = snd_119138; ({ Arr* t291463 = array(1); spread(t291463, q2_119142); const Value t291463r = invoke(t291462, NM(737), SITE(197331), t291463->a, uint32_t(t291463->n)); keep(t291463); t291463r; }); });
}
// engine 184905
Value w22154(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_119195 = c.fn->held_()[0]; const Value c2_119201 = c.fn->held_()[1];  Value on14_119217 = c[0]; 
return ({ Value t291713; t291713 = ({ const Value t291714 = get(self, NM(3871), SITE(197570)); const Value t291715 = get(t291714, NM(2198), SITE(197571)); if (t291715.none()) goto L291712; ({ const Value t291716[] = {(truthy(on14_119217) ? f5907(next3_119195, c2_119201) : null)}; call(t291715, t291714, t291716, uint32_t(1)); }); }); L291712: t291713; });
}
// function 185066
Value w22176(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119278 = c[0]; 
(void)({ const Value t291846 = p2_119278; ({ const Value t291847[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t291846, NM(239), SITE(197708), t291847, uint32_t(3)); }); });
(void)({ const Value t291848 = p2_119278; ({ const Value t291849[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4448)}; invoke(t291848, NM(124), SITE(197709), t291849, uint32_t(2)); }); });
(void)({ const Value t291850 = p2_119278; ({ const Value t291851[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(660), Value(0.012)}; invoke(t291850, NM(275), SITE(197710), t291851, uint32_t(7)); }); });
(void)({ const Value t291852 = p2_119278; ({ const Value t291853[] = {TX(17353), TX(17354), G.INK15_6367, Value(0.008)}; invoke(t291852, NM(473), SITE(197711), t291853, uint32_t(4)); }); });
return undefined;
}
// function 185117
Value w22189(const Call& c) { (void)c;   const Value c2_119294 = c.fn->held_()[0]; const Value t_119295 = c.fn->held_()[1]; const Value kick_119296 = c.fn->held_()[2];  Value p_119314 = c[0]; 
return ({ const Value t291913 = p_119314; ({ const Value t291914[] = {Value((num(get(get(c2_119294, NM(887), SITE(197758)), NM(526), SITE(197759))) - 0.62)), Value(0.02), Value(function(w22190, "", 1, {t_119295, kick_119296}, 2))}; invoke(t291913, NM(638), SITE(197760), t291914, uint32_t(3)); }); });
}
// function 186084
Value w22325(const Call& c) { (void)c;   const double g_119780 = num(c.fn->held_()[0]);  Value v_119781 = c[0]; 
return Value((num(v_119781) * g_119780));
}
// layout 186718
Value w22412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_120049 = c[0]; Value h4_120050 = c[1]; 
(void)({ const Value t293884 = w_120049; set(self, NM(4), t293884, SITE(199102)); t293884; });
(void)({ const Value t293885 = h4_120050; set(self, NM(140), t293885, SITE(199103)); t293885; });
(void)({ const Value t293886 = global(NM(422), SITE(199104)); set(self, NM(2825), t293886, SITE(199105)); t293886; });
double d_120051 = ({ const double t293888 = Jmin(2.0, num(({ const Value t293887 = global(NM(422), SITE(199106)); truthy(t293887) ? t293887 : Value(1.0); }))); set(self, NM(4202), Value(t293888), SITE(199107)); t293888; });
(void)({ Value t293890 = get(self, NM(186), SITE(199108)); ({ const double t293889 = Jround((num(w_120049) * d_120051)); set(t293890, NM(29), Value(t293889), SITE(199109)); t293889; }); });
(void)({ Value t293892 = get(self, NM(186), SITE(199110)); ({ const double t293891 = Jround((num(h4_120050) * d_120051)); set(t293892, NM(42), Value(t293891), SITE(199111)); t293891; }); });
bool low9_120052 = ({ const bool t293893 = less(w_120049, Value((num(h4_120050) * 1.15)), 1); set(self, NM(433), Value(t293893), SITE(199112)); t293893; }); bool big4_120053 = ({ const bool t293894 = (less(w_120049, Value(1000.0), 1) && less(h4_120050, Value(620.0), 1)); set(self, NM(34), Value(t293894), SITE(199113)); t293894; }); Value A3_120054 = ({ const Value t293895 = get(self, NM(488), SITE(199114)); invoke(t293895, NM(11), SITE(199115), nullptr, uint32_t(0)); }); Value B14_120055 = ({ const Value t293896 = get(get(self, NM(488), SITE(199116)), NM(3858), SITE(199117)); invoke(t293896, NM(11), SITE(199118), nullptr, uint32_t(0)); }); double l_120056 = Jmax(0.0, ({ Value t293897 = get(B14_120055, NM(12), SITE(199119)); (num(t293897) - num(get(A3_120054, NM(12), SITE(199120)))); })); double W9_120057 = ({ double t293898 = (num(w_120049) - l_120056); Jmin(t293898, num(get(B14_120055, NM(29), SITE(199121)))); }); double b_120058 = Jmax(0.0, ({ Value t293899 = get(A3_120054, NM(2096), SITE(199122)); (num(t293899) - num(get(B14_120055, NM(2096), SITE(199123)))); })); double col_120059 = (W9_120057 / 3.0); Value L5_120060 = ({ const Value t293900 = Value(object()); set(self, NM(207), t293900, SITE(199124)); t293900; });
double foot8_120061 = (b_120058 + (low9_120052 ? (big4_120053 ? 56.0 : 30.0) : 88.0)); double lab2_120062 = (low9_120052 ? 40.0 : 48.0);
(void)({ const double t293901 = (low9_120052 ? Jmin(((col_120059 * 0.5) / 0.16), (num(h4_120050) * 1.2)) : Jmin(((col_120059 * 0.75) / 0.16), (num(h4_120050) * 0.95))); set(L5_120060, NM(152), Value(t293901), SITE(199125)); t293901; });
double thing2_120063 = ({ double t293902 = (0.2 * G.F5_6481); (t293902 * num(get(L5_120060, NM(152), SITE(199126)))); });
(void)({ const double t293903 = ((((num(h4_120050) - foot8_120061) - lab2_120062) - (low9_120052 ? 8.0 : 4.0)) - (thing2_120063 / 2.0)); set(L5_120060, NM(330), Value(t293903), SITE(199127)); t293903; });
(void)({ const double t293904 = (num(get(L5_120060, NM(330), SITE(199128))) - (thing2_120063 / 2.0)); set(L5_120060, NM(13), Value(t293904), SITE(199129)); t293904; });
(void)({ const double t293905 = (low9_120052 ? (0.075 * num(get(L5_120060, NM(152), SITE(199130)))) : (0.118 * num(get(L5_120060, NM(152), SITE(199131))))); set(L5_120060, NM(1121), Value(t293905), SITE(199132)); t293905; });
(void)({ const double t293907 = Jround((({ Value t293906 = get(L5_120060, NM(13), SITE(199133)); (num(t293906) - num(get(L5_120060, NM(1121), SITE(199134)))); }) - (low9_120052 ? 6.0 : 12.0))); set(L5_120060, NM(807), Value(t293907), SITE(199135)); t293907; });
if (!low9_120052) {
(void)({ const double t293909 = ({ Value t293908 = get(L5_120060, NM(807), SITE(199136)); Jmin(num(t293908), Jround((num(h4_120050) * 0.63))); }); set(L5_120060, NM(807), Value(t293909), SITE(199137)); t293909; });
}
(void)({ const Value t293912 = ({ const Value t293910 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t293911[] = {Value(function(w22413, "", 1, {Value(l_120056), Value(col_120059), Value(low9_120052)}, 2))}; invoke(t293910, NM(16), SITE(199138), t293911, uint32_t(1)); }); }); set(L5_120060, NM(331), t293912, SITE(199139)); t293912; });
if (low9_120052) {
{
double x_120065 = Jmax(226.0, (W9_120057 * 0.235));
(void)({ const double t293913 = (l_120056 + (W9_120057 * 0.955)); set(L5_120060, NM(2409), Value(t293913), SITE(199140)); t293913; });
(void)({ const Value t293914 = made(SHAPE(2235), {Value((l_120056 + x_120065)), Value((big4_120053 ? 34.0 : 14.0)), Value(((W9_120057 - x_120065) - (big4_120053 ? 44.0 : 20.0))), Value((num(get(L5_120060, NM(807), SITE(199141))) - (big4_120053 ? 90.0 : 34.0)))}); set(L5_120060, NM(2961), t293914, SITE(199142)); t293914; });
double cw_120066 = Jmin(Jmin((big4_120053 ? 190.0 : 118.0), ((num(get(L5_120060, NM(807), SITE(199143))) - 78.0) / 1.42)), (x_120065 - 40.0));
(void)({ const Value t293915 = made(SHAPE(3070), {Value((l_120056 + (big4_120053 ? 24.0 : 18.0))), Value(58.0), Value(cw_120066)}); set(L5_120060, NM(438), t293915, SITE(199144)); t293915; });
(void)({ const Value t293916 = made(SHAPE(3071), {Value((l_120056 + Jmin((x_120065 - (big4_120053 ? 60.0 : 40.0)), (((18.0 + cw_120066) + (((x_120065 - 18.0) - cw_120066) / 2.0)) - 4.0)))), Value((58.0 + (cw_120066 * 0.32))), Value(Jmin(26.0, (((x_120065 - cw_120066) - 40.0) / 2.3)))}); set(L5_120060, NM(2227), t293916, SITE(199145)); t293916; });
(void)({ const Value t293917 = made(SHAPE(3071), {Value((num(w_120049) * 0.5)), Value((big4_120053 ? 86.0 : 44.0)), Value((big4_120053 ? 74.0 : 50.0))}); set(L5_120060, NM(133), t293917, SITE(199146)); t293917; });
}
} else {
{
double pw_120067 = (num(w_120049) * 0.63); double ph_120068 = ({ double t293919 = (num(get(L5_120060, NM(807), SITE(199147))) * 0.56); Jmax(t293919, (({ Value t293918 = get(L5_120060, NM(807), SITE(199148)); (num(t293918) - Jmax(116.0, (num(get(L5_120060, NM(807), SITE(199149))) * 0.3))); }) - 30.0)); }); double y_120069 = ((num(get(L5_120060, NM(807), SITE(199150))) - 32.0) - ph_120068);
(void)({ const Value t293920 = made(SHAPE(2235), {Value(16.0), Value(y_120069), Value(pw_120067), Value(ph_120068)}); set(L5_120060, NM(2961), t293920, SITE(199151)); t293920; });
double cw_120070 = (((num(w_120049) - pw_120067) - 16.0) - 30.0);
(void)({ const Value t293921 = made(SHAPE(3070), {Value(((num(w_120049) - cw_120070) - 10.0)), Value((y_120069 + Jmax(0.0, ((ph_120068 * 0.5) - (cw_120070 * 0.5))))), Value(cw_120070)}); set(L5_120060, NM(438), t293921, SITE(199152)); t293921; });
(void)({ const Value t293922 = made(SHAPE(3071), {Value(((num(w_120049) - 10.0) - (cw_120070 / 2.0))), Value(((y_120069 + Jmax(0.0, ((ph_120068 * 0.5) - (cw_120070 * 0.5)))) - (cw_120070 * 0.62))), Value((cw_120070 * 0.36))}); set(L5_120060, NM(2227), t293922, SITE(199153)); t293922; });
(void)({ const Value t293923 = made(SHAPE(3071), {Value((num(w_120049) * 0.57)), Value(Jmin((y_120069 - 14.0), (y_120069 * 0.8))), Value(Jmin(56.0, (num(w_120049) * 0.12)))}); set(L5_120060, NM(133), t293923, SITE(199154)); t293923; });
}
}
(void)({ const double t293924 = (low9_120052 ? (num(get(get(L5_120060, NM(2961), SITE(199155)), NM(140), SITE(199156))) / 1.05) : (num(get(get(L5_120060, NM(2961), SITE(199157)), NM(4), SITE(199158))) / 1.12)); set(L5_120060, NM(647), Value(t293924), SITE(199159)); t293924; });
(void)({ const double t293925 = (low9_120052 ? 1.0 : ((num(w_120049) / num(get(get(L5_120060, NM(2961), SITE(199160)), NM(4), SITE(199161)))) * 1.03)); set(L5_120060, NM(2), Value(t293925), SITE(199162)); t293925; });
(void)({ const double t293927 = (low9_120052 ? (num(get(get(L5_120060, NM(2961), SITE(199163)), NM(140), SITE(199164))) / 4.85) : ({ double t293926 = (num(w_120049) / 7.4); Jmin(t293926, ((num(get(L5_120060, NM(807), SITE(199165))) - 16.0) / 6.9)); })); set(L5_120060, NM(4459), Value(t293927), SITE(199166)); t293927; });
(void)({ const double t293929 = ({ Value t293928 = (low9_120052 ? get(get(L5_120060, NM(2961), SITE(199167)), NM(4), SITE(199168)) : w_120049); (num(t293928) / num(get(L5_120060, NM(4459), SITE(199169)))); }); set(L5_120060, NM(296), Value(t293929), SITE(199170)); t293929; });
(void)({ const double t293930 = (low9_120052 ? 0.85 : 1.35); set(L5_120060, NM(1795), Value(t293930), SITE(199171)); t293930; });
(void)({ const double t293931 = (low9_120052 ? 1.0 : 0.74); set(L5_120060, NM(57), Value(t293931), SITE(199172)); t293931; });
(void)({ const double t293932 = (low9_120052 ? 0.5 : 0.8); set(L5_120060, NM(245), Value(t293932), SITE(199173)); t293932; });
(void)({ const double t293937 = ({ Value t293936 = ({ Value t293933 = get(get(L5_120060, NM(2961), SITE(199174)), NM(8), SITE(199175)); add(t293933, get(get(L5_120060, NM(2961), SITE(199176)), NM(140), SITE(199177))); }); (num(t293936) - ({ double t293935 = ({ Value t293934 = add(get(L5_120060, NM(1795), SITE(199178)), Value(1.6)); (num(t293934) * num(get(L5_120060, NM(4459), SITE(199179)))); }); (t293935 * num(get(L5_120060, NM(57), SITE(199180)))); })); }); set(L5_120060, NM(2706), Value(t293937), SITE(199181)); t293937; });
(void)({ const Value t293938 = Value(object()); set(self, NM(4453), t293938, SITE(199182)); t293938; });
(void)({ const Value t293939 = get(get(self, NM(488), SITE(199183)), NM(18), SITE(199184)); ({ const Value t293940[] = {TX(117), Value(!!low9_120052)}; invoke(t293939, NM(19), SITE(199185), t293940, uint32_t(2)); }); });
(void)({ const Value t293941 = get(get(self, NM(488), SITE(199186)), NM(18), SITE(199187)); ({ const Value t293942[] = {TX(3581), Value(!!big4_120053)}; invoke(t293941, NM(19), SITE(199188), t293942, uint32_t(2)); }); });
(void)({ Value t293944 = get(get(self, NM(2338), SITE(199189)), NM(22), SITE(199190)); ({ const Value t293943 = add(Value((foot8_120061 - b_120058)), TX(8)); set(t293944, NM(42), t293943, SITE(199191)); t293943; }); });
(void)({ const Value t293945 = listed({TX(3346), TX(3344), TX(3345)}); ({ const Value t293946[] = {Value(function(w22414, "", 2, {L5_120060, Value(low9_120052), Value(l_120056), Value(col_120059), h4_120050, Value(foot8_120061), self}, 2))}; invoke(t293945, NM(21), SITE(199192), t293946, uint32_t(1)); }); });
return undefined;
}
// function 187374
Value w22494(const Call& c) { (void)c;     Value k_120514 = c[0]; 
return listed({k_120514, listed({TX(17716), TX(2716)})});
}
// heapOf 187376
Value w22495(const Call& c) { Globals& G = *now_; (void)c;     Value v_120515 = c[0]; 
double n3_120516 = Jmax(0.0, std::floor((num(v_120515) / G.PACK_6507)));
return made(SHAPE(3077), {Value(n3_120516), Value(Jmax(0.0, (num(v_120515) - (n3_120516 * G.PACK_6507)))), v_120515});
}
// arm 187578
Value w22519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_120570 = get(get(self, NM(887), SITE(200140)), NM(1520), SITE(200141)); Value t_120571 = get(self, NM(174), SITE(200142));
if (((!truthy(lengthOf(H7_120570, SITE(200143))) || less(t_120571, element(({ const Value t295099 = H7_120570; ({ const Value t295100[] = {Value((-1.0))}; invoke(t295099, NM(81), SITE(200144), t295100, uint32_t(1)); }); }), 0.0), 3)) || less(t_120571, element(element(H7_120570, 0.0), 0.0), 0))) {
return null;
}
double i_120572 = 0.0;
while ((({ double t295101 = i_120572; (t295101 < (num(lengthOf(H7_120570, SITE(200145))) - 2.0)); }) && less(element(element(H7_120570, (i_120572 + 1.0)), 0.0), t_120571, 2))) {
(i_120572 = (i_120572 + 1.0));
}
Value a2_120573 = element(H7_120570, i_120572); Value b_120574 = element(H7_120570, (i_120572 + 1.0)); Value u_120575 = ({ const Value t295102[] = {Value(({ double t295104 = (num(t_120571) - num(element(a2_120573, 0.0))); (t295104 / Jmax(0.001, ({ Value t295103 = element(b_120574, 0.0); (num(t295103) - num(element(a2_120573, 0.0))); }))); }))}; call(G.ease30_6505, undefined, t295102, uint32_t(1)); }); Value x_120576 = ({ const Value t295105[] = {element(a2_120573, 1.0), element(b_120574, 1.0), u_120575}; call(G.mix35_6504, undefined, t295105, uint32_t(3)); }); double arc2_120577 = ((((std::fabs(({ Value t295106 = element(a2_120573, 1.0); (num(t295106) - num(element(b_120574, 1.0))); })) > 0.1) && less(element(a2_120573, 1.0), Value(1.0), 0)) && less(element(b_120574, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_120575) * M_PI))) : 0.0);
return made(SHAPE(3078), {x_120576, add(({ const Value t295107[] = {element(a2_120573, 2.0), element(b_120574, 2.0), u_120575}; call(G.mix35_6504, undefined, t295107, uint32_t(3)); }), Value(arc2_120577)), element(a2_120573, 3.0), element(({ const Value t295108[] = {get(get(self, NM(887), SITE(200146)), NM(425), SITE(200147)), t_120571}; call(G.last2_6522, undefined, t295108, uint32_t(2)); }), 1.0)});
}
// reach 187592
Value w22521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120588 = c[0]; Value a2_120589 = c[1]; 
const Value t295117 = listOf(({ const Value t295116 = ({ Value t295115 = G.SLEEVE_6518; element(t295115, get(a2_120589, NM(425), SITE(200153))); }); truthy(t295116) ? t295116 : G.YOU_6519; })); Value cloth4_120590 = element(t295117, 0.0); Value cuff2_120591 = element(t295117, 1.0); Value skin4_120592 = (equal(get(a2_120589, NM(425), SITE(200154)), TX(3881)) ? TX(8177) : TX(4450)); bool oil3_120593 = equal(cloth4_120590, TX(17714));
if (equal(get(a2_120589, NM(737), SITE(200155)), TX(510))) {
(void)({ const Value t295118 = self; ({ const Value t295119[] = {p_120588, Value((num(get(a2_120589, NM(7), SITE(200156))) - 0.03)), Value((num(get(a2_120589, NM(8), SITE(200157))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t295118, NM(790), SITE(200158), t295119, uint32_t(5)); }); });
}
if (equal(get(a2_120589, NM(737), SITE(200159)), TX(2212))) {
(void)({ const Value t295120 = self; ({ const Value t295121[] = {p_120588, Value((num(get(a2_120589, NM(7), SITE(200160))) - 0.03)), Value((num(get(a2_120589, NM(8), SITE(200161))) - 0.06))}; invoke(t295120, NM(1156), SITE(200162), t295121, uint32_t(3)); }); });
}
if (equal(get(a2_120589, NM(737), SITE(200163)), TX(4927))) {
{
(void)({ const Value t295122 = p_120588; ({ const Value t295123[] = {Value((num(get(a2_120589, NM(7), SITE(200164))) - 0.004)), Value((num(get(a2_120589, NM(8), SITE(200165))) - 0.008)), Value(0.0125), TX(4588)}; invoke(t295122, NM(171), SITE(200166), t295123, uint32_t(4)); }); });
(void)({ const Value t295124 = p_120588; ({ const Value t295125[] = {Value((num(get(a2_120589, NM(7), SITE(200167))) - 0.004)), Value((num(get(a2_120589, NM(8), SITE(200168))) - 0.008)), Value(0.0085), Value(0.0), TX(17725), Value(0.0014)}; invoke(t295124, NM(171), SITE(200169), t295125, uint32_t(6)); }); });
}
}
(void)({ const Value t295126 = p_120588; ({ const Value t295127[] = {get(a2_120589, NM(7), SITE(200170)), get(a2_120589, NM(8), SITE(200171)), Value(function(w22522, "", 1, {skin4_120592, Value(oil3_120593), cloth4_120590, cuff2_120591, a2_120589}, 2)), Value(0.3)}; invoke(t295126, NM(638), SITE(200172), t295127, uint32_t(4)); }); });
return undefined;
}
// board9 188369
Value w22627(const Call& c) { Globals& G = *now_; (void)c;     Value p_121069 = c[0]; Value w_121070 = c[1]; Value h4_121071 = c[2]; Value t296302 = c[3]; if (t296302.undef()) t296302 = Value(0.0); Value y_121072 = t296302; 
(void)({ const Value t296303 = p_121069; ({ const Value t296304[] = {Value((-0.05)), Value((num(y_121072) - 0.05)), add(w_121070, Value(0.1)), add(h4_121071, Value(0.1)), TX(17859), Value(0.0)}; invoke(t296303, NM(61), SITE(200884), t296304, uint32_t(6)); }); });
{ double i_121073 = 0.0;
for (; ({ double t296306 = (i_121073 * 0.19); less(Value(t296306), add(h4_121071, Value(0.1)), 0); }); (i_121073 = (i_121073 + 1.0))) {
{
(void)({ const Value t296307 = p_121069; ({ const Value t296308[] = {listed({listed({Value(0.0), add(y_121072, Value((i_121073 * 0.19)))}), listed({w_121070, add(y_121072, Value((i_121073 * 0.19)))})}), TX(17860), Value(0.004)}; invoke(t296307, NM(117), SITE(200885), t296308, uint32_t(3)); }); });
{ double n3_121074 = 0.0;
for (; (n3_121074 < 9.0); (n3_121074 = (n3_121074 + 1.0))) {
{
double a2_121075 = (num(({ const Value t296310[] = {Value(i_121073), Value(n3_121074)}; call(G.hash_268, undefined, t296310, uint32_t(2)); })) * num(w_121070)); Value b_121076 = ({ Value t296312 = add(add(y_121072, Value((i_121073 * 0.19))), Value(0.02)); add(t296312, Value((0.15 * num(({ const Value t296311[] = {Value(i_121073), Value(n3_121074), Value(2.0)}; call(G.hash_268, undefined, t296311, uint32_t(3)); }))))); });
(void)({ const Value t296313 = p_121069; ({ const Value t296314[] = {listed({listed({Value(a2_121075), b_121076}), listed({Value(((a2_121075 + 0.1) + (0.2 * num(({ const Value t296315[] = {Value(i_121073), Value(n3_121074), Value(3.0)}; call(G.hash_268, undefined, t296315, uint32_t(3)); }))))), add(b_121076, Value(0.004))})}), TX(17861), Value(0.0025)}; invoke(t296313, NM(117), SITE(200886), t296314, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 189129
Value w22748(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121403 = c[0]; 
return ({ const Value t297220[] = {p2_121403, made(SHAPE(1201), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_6563, undefined, t297220, uint32_t(6)); });
}
// function 189173
Value w22757(const Call& c) { (void)c;     Value p2_121419 = c[0]; 
(void)({ const Value t297292 = p2_121419; ({ const Value t297293[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t297292, NM(239), SITE(201279), t297293, uint32_t(3)); }); });
(void)({ const Value t297294 = p2_121419; ({ const Value t297295[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5932), Value(0.035)}; invoke(t297294, NM(117), SITE(201280), t297295, uint32_t(3)); }); });
for (Walk t297296(listed({Value((-0.3)), Value(0.3)})); t297296.next();) { Value d_121420 = t297296.now();
(void)({ const Value t297297 = p2_121419; ({ const Value t297298[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_121420, Value(0.0)})}), TX(5932), Value(0.03)}; invoke(t297297, NM(117), SITE(201281), t297298, uint32_t(3)); }); });
}
(void)({ const Value t297299 = p2_121419; ({ const Value t297300[] = {Value(0.02), Value(2.02), Value(function(w22758, "", 1, {}, 2)), Value((-0.3))}; invoke(t297299, NM(638), SITE(201282), t297300, uint32_t(4)); }); });
return undefined;
}
// cousin 189269
Value w22772(const Call& c) { (void)c;     Value q2_121465 = c[0]; 
return made(SHAPE(3096), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4709), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4825), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4825), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4714), Value((-5.0)), Value(0.5)})}), Value(function(w22773, "back", 3, {}, 2)), Value(function(w22776, "live", 2, {}, 2))});
}
// live 190140
Value w22886(const Call& c) { (void)c;   const Value wet7_121866 = c.fn->held_()[0];  Value p_121870 = c[0]; Value t_121871 = c[1]; Value q2_121872 = c[2]; 
if (truthy(wet7_121866)) {
(void)({ const Value t298347 = p_121870; ({ const Value t298348[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w22887, "", 1, {t_121871}, 2))}; invoke(t298347, NM(121), SITE(201798), t298348, uint32_t(5)); }); });
}
(void)({ const Value t298349 = q2_121872; ({ const Value t298350[] = {p_121870, t_121871, TX(3052), Value(1.3), made(SHAPE(636), {TX(636)})}; invoke(t298349, NM(2205), SITE(201799), t298350, uint32_t(5)); }); });
(void)({ const Value t298351 = q2_121872; ({ const Value t298352[] = {p_121870, t_121871, TX(3161), Value(2.35), made(SHAPE(1928), {TX(1379), TX(1142)})}; invoke(t298351, NM(2205), SITE(201800), t298352, uint32_t(5)); }); });
(void)({ const Value t298353 = q2_121872; ({ const Value t298354[] = {p_121870, t_121871, TX(3496), Value(3.2), made(SHAPE(636), {(equal(get(q2_121872, NM(1137), SITE(201802)), TX(3556)) ? TX(1567) : (equal(get(q2_121872, NM(1137), SITE(201801)), TX(3059)) ? TX(1240) : TX(1399)))})}; invoke(t298353, NM(2205), SITE(201803), t298354, uint32_t(5)); }); });
(void)({ const Value t298355 = q2_121872; ({ const Value t298356[] = {p_121870, t_121871, TX(15210), Value(3.5), made(SHAPE(1574), {Value((-1.0)), TX(1212)})}; invoke(t298355, NM(2205), SITE(201804), t298356, uint32_t(5)); }); });
(void)({ const Value t298357 = q2_121872; ({ const Value t298358[] = {p_121870, t_121871, TX(3160), Value(4.55), ((equal(get(q2_121872, NM(1137), SITE(201805)), TX(52)) || equal(get(q2_121872, NM(1137), SITE(201806)), TX(13598))) ? made(SHAPE(1574), {Value((-1.0)), TX(636)}) : made(SHAPE(1914), {Value((-1.0)), TX(1124), TX(1077)}))}; invoke(t298357, NM(2205), SITE(201807), t298358, uint32_t(5)); }); });
(void)({ const Value t298359 = q2_121872; ({ const Value t298360[] = {p_121870, t_121871, TX(3248), Value(3.1), made(SHAPE(636), {TX(636)})}; invoke(t298359, NM(2205), SITE(201808), t298360, uint32_t(5)); }); });
if (truthy(({ const Value t298361 = q2_121872; ({ const Value t298362[] = {TX(18169), TX(13892)}; invoke(t298361, NM(4468), SITE(201809), t298362, uint32_t(2)); }); }))) {
{
(void)({ const Value t298363 = p_121870; ({ const Value t298364[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17859)}; invoke(t298363, NM(61), SITE(201810), t298364, uint32_t(5)); }); });
for (Walk t298365(listed({Value(4.03), Value(4.15), Value(4.27)})); t298365.next();) { Value x_121874 = t298365.now();
(void)({ const Value t298366 = p_121870; ({ const Value t298367[] = {listed({listed({x_121874, Value(2.02)}), listed({x_121874, Value(1.97)}), listed({add(x_121874, Value(0.02)), Value(1.95)})}), TX(1842), Value(0.014)}; invoke(t298366, NM(117), SITE(201811), t298367, uint32_t(3)); }); });
}
}
}
(void)({ const Value t298368 = q2_121872; ({ const Value t298369[] = {p_121870, t_121871, TX(14952), Value(5.3), made(SHAPE(1574), {Value((-1.0)), ({ const Value t298371 = ({ Value t298370 = made(SHAPE(3130), {TX(1264), TX(1445), TX(1240), TX(1182)}); element(t298370, get(q2_121872, NM(1137), SITE(201812))); }); truthy(t298371) ? t298371 : TX(1399); })})}; invoke(t298368, NM(2205), SITE(201813), t298369, uint32_t(5)); }); });
return undefined;
}
// back 190229
Value w22900(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121909 = c.fn->held_()[0];  Value p_121910 = c[0]; Value w_121911 = c[1]; Value h4_121912 = c[2]; 
(void)({ const Value t298457[] = {p_121910, w_121911, h4_121912, ({ Obj* t298458 = object(4); t298458->put(NM(551), Value(1.0)); t298458->put(NM(2526), Value(0.8)); t298458->put(NM(2527), Value(0.2)); copyInto(t298458, o_121909); Value{t298458}; })}; call(G.strip3_6641, undefined, t298457, uint32_t(4)); });
(void)({ const Value t298459[] = {p_121910, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1195), {get(o_121909, NM(584), SITE(201880))})}; call(G.rail2_6617, undefined, t298459, uint32_t(5)); });
(void)({ const Value t298460[] = {p_121910, Value(4.15), Value(0.42)}; call(G.eye4_6618, undefined, t298460, uint32_t(3)); });
(void)({ const Value t298461[] = {p_121910, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6619, undefined, t298461, uint32_t(4)); });
(void)({ const Value t298462[] = {p_121910, w_121911, Value(0.06), TX(18180), TX(18181), Value(70.0)}; call(G.grass2_6612, undefined, t298462, uint32_t(6)); });
return undefined;
}
// live 190766
Value w22997(const Call& c) { Globals& G = *now_; (void)c;     Value p_122124 = c[0]; Value t_122125 = c[1]; Value q3_122126 = c[2]; 
(void)({ const Value t299200[] = {p_122124, G.BERTS_6644, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14929), made(SHAPE(3103), {t_122125, TX(1079), made(SHAPE(3162), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t299201[] = {Value((num(t_122125) * 6.0))}; call(G.sin12_6607, undefined, t299201, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t299202[] = {Value((num(t_122125) * 6.0))}; call(G.cos11_6608, undefined, t299202, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2651), ({ Obj* t299203 = object(2); t299203->put(NM(174), t_122125); copyInto(t299203, (truthy(({ const Value t299204 = q3_122126; ({ const Value t299205[] = {TX(2651), t_122125}; invoke(t299204, NM(2515), SITE(202192), t299205, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1467)}) : made(SHAPE(1928), {TX(1466), TX(1077)}))); Value{t299203}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6632, undefined, t299200, uint32_t(6)); });
return undefined;
}
// dusk 190956
Value w23029(const Call& c) { (void)c;     Value q2_122204 = c[0]; 
Value e_122205 = ({ Value t299463; t299463 = ({ const Value t299466 = ({ const Value t299465 = ({ const Value t299464 = get(q2_122204, NM(267), SITE(202301)); if (t299464.none()) goto L299462; get(t299464, NM(103), SITE(202302)); }); if (t299465.none()) goto L299462; get(t299465, NM(2212), SITE(202303)); }); if (t299466.none()) goto L299462; get(t299466, NM(101), SITE(202304)); }); L299462: t299463; });
return made(SHAPE(3176), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4898), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5031), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18362), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w23030, "back", 3, {e_122205}, 2)), Value(function(w23031, "live", 3, {e_122205}, 2)), Value(function(w23033, "over", 1, {}, 2))});
}
// live 190976
Value w23031(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122205 = c.fn->held_()[0];  Value p_122210 = c[0]; Value t_122211 = c[1]; Value q3_122212 = c[2]; 
Value run9_122213 = ({ const Value t299477 = q3_122212; ({ const Value t299478[] = {TX(2744)}; invoke(t299477, NM(2055), SITE(202308), t299478, uint32_t(1)); }); });
if (less(run9_122213, Value(0.0), 3)) {
{
double x_122214 = (truthy(get(q3_122212, NM(757), SITE(202309))) ? 4.9 : ((11.0 * num(({ const Value t299479[] = {Value((num(run9_122213) / 2.6))}; call(G.clamp64_6605, undefined, t299479, uint32_t(1)); }))) - 2.0));
(void)({ const Value t299480[] = {p_122210, made(SHAPE(1201), {Value(6.0), Value(2.0)}), Value(x_122214), Value(1.0), made(SHAPE(3178), {Value((x_122214 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6563, undefined, t299480, uint32_t(6)); });
(void)({ const Value t299481 = p_122210; ({ const Value t299482[] = {Value((x_122214 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t299481, NM(470), SITE(202310), t299482, uint32_t(6)); }); });
}
}
if (equal(e_122205, TX(3238))) {
{
(void)({ const Value t299483 = q3_122212; ({ const Value t299484[] = {p_122210, t_122211, TX(2652), Value(5.0), made(SHAPE(1196), {TX(1182), Value(1.0)})}; invoke(t299483, NM(2205), SITE(202311), t299484, uint32_t(5)); }); });
(void)({ const Value t299485 = q3_122212; ({ const Value t299486[] = {p_122210, t_122211, TX(2651), Value(5.75), made(SHAPE(1914), {Value((-1.0)), TX(1124), TX(1077)})}; invoke(t299485, NM(2205), SITE(202312), t299486, uint32_t(5)); }); });
(void)({ const Value t299487 = q3_122212; ({ const Value t299488[] = {p_122210, t_122211, TX(14929), Value(6.45), made(SHAPE(1574), {Value((-1.0)), TX(636)})}; invoke(t299487, NM(2205), SITE(202313), t299488, uint32_t(5)); }); });
(void)({ const Value t299489 = q3_122212; ({ const Value t299490[] = {p_122210, t_122211, TX(15607), Value(1.3), made(SHAPE(636), {TX(1212)})}; invoke(t299489, NM(2205), SITE(202314), t299490, uint32_t(5)); }); });
}
} else {
if (equal(e_122205, TX(2594))) {
{
(void)({ const Value t299491 = p_122210; ({ const Value t299492[] = {Value(5.2), Value(0.0), Value(function(w23032, "", 1, {}, 2))}; invoke(t299491, NM(638), SITE(202315), t299492, uint32_t(3)); }); });
(void)({ const Value t299493 = q3_122212; ({ const Value t299494[] = {p_122210, t_122211, TX(2652), Value(4.98), made(SHAPE(3179), {Value(1.0), TX(1466), TX(1077), Value(1.0), Value((-1.0))})}; invoke(t299493, NM(2205), SITE(202316), t299494, uint32_t(5)); }); });
(void)({ const Value t299495 = q3_122212; ({ const Value t299496[] = {p_122210, t_122211, TX(3052), Value(5.4), made(SHAPE(3180), {Value(1.0), TX(1323), Value(1.0)})}; invoke(t299495, NM(2205), SITE(202317), t299496, uint32_t(5)); }); });
(void)({ const Value t299497 = q3_122212; ({ const Value t299498[] = {p_122210, t_122211, TX(2651), Value(6.45), made(SHAPE(1574), {Value((-1.0)), TX(636)})}; invoke(t299497, NM(2205), SITE(202318), t299498, uint32_t(5)); }); });
(void)({ const Value t299499 = q3_122212; ({ const Value t299500[] = {p_122210, t_122211, TX(14929), Value(7.1), made(SHAPE(1574), {Value((-1.0)), TX(636)})}; invoke(t299499, NM(2205), SITE(202319), t299500, uint32_t(5)); }); });
}
} else {
{
if (equal(e_122205, TX(3239))) {
(void)({ const Value t299501 = q3_122212; ({ const Value t299502[] = {p_122210, t_122211, TX(2652), Value(4.4), made(SHAPE(1196), {TX(1399), Value(1.0)})}; invoke(t299501, NM(2205), SITE(202320), t299502, uint32_t(5)); }); });
}
(void)({ const Value t299503[] = {p_122210, G.BERTS_6644, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14929), ({ Obj* t299504 = object(2); t299504->put(NM(174), t_122211); copyInto(t299504, (truthy(({ const Value t299505 = q3_122212; ({ const Value t299506[] = {TX(14929), t_122211}; invoke(t299505, NM(2515), SITE(202321), t299506, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1467)}) : Value(0.0))); Value{t299504}; })}), listed({Value(0.8), TX(2651), ({ Obj* t299507 = object(2); t299507->put(NM(174), t_122211); copyInto(t299507, (truthy(({ const Value t299508 = q3_122212; ({ const Value t299509[] = {TX(2651), t_122211}; invoke(t299508, NM(2515), SITE(202322), t299509, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1467)}) : Value(0.0))); Value{t299507}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6632, undefined, t299503, uint32_t(6)); });
}
}
}
(void)({ const Value t299510 = q3_122212; ({ const Value t299511[] = {p_122210, t_122211, TX(2650), Value(2.95), made(SHAPE(636), {TX(1212)})}; invoke(t299510, NM(2205), SITE(202323), t299511, uint32_t(5)); }); });
(void)({ const Value t299512 = q3_122212; ({ const Value t299513[] = {p_122210, t_122211, TX(3235), Value(3.75), made(SHAPE(1574), {Value((-1.0)), TX(636)})}; invoke(t299512, NM(2205), SITE(202324), t299513, uint32_t(5)); }); });
(void)({ const Value t299514 = q3_122212; ({ const Value t299515[] = {p_122210, t_122211, TX(14952), Value(0.55), made(SHAPE(636), {TX(1399)})}; invoke(t299514, NM(2205), SITE(202325), t299515, uint32_t(5)); }); });
return undefined;
}
// table 191059
Value w23042(const Call& c) { (void)c;     Value q2_122244 = c[0]; 
return made(SHAPE(3128), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4709), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4709), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4898), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4709), Value((-8.0)), Value(0.3)})}), Value(function(w23043, "back", 3, {}, 2)), Value(function(w23044, "live", 3, {}, 2)), Value(function(w23052, "over", 1, {}, 2))});
}
// function 191898
Value w23213(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122787 = c.fn->held_()[0];  Value p2_122788 = c[0]; 
(void)({ const Value t300872 = p2_122788; ({ const Value t300873[] = {Value(((-0.085) + (0.05 * num(u_122787)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18498), G.INK22_6604, Value(0.002), Value(0.0018)}; invoke(t300872, NM(61), SITE(202953), t300873, uint32_t(8)); }); });
(void)({ const Value t300874 = p2_122788; ({ const Value t300875[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122787)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122787)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122787)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122787)))), Value((-0.018))})}), TX(18592), G.INK22_6604, Value(0.0014)}; invoke(t300874, NM(124), SITE(202954), t300875, uint32_t(4)); }); });
(void)({ const Value t300876 = p2_122788; ({ const Value t300877[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122787)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122787)))), Value(0.02)})}), TX(18593), Value(0.004)}; invoke(t300876, NM(117), SITE(202955), t300877, uint32_t(3)); }); });
(void)({ const Value t300878 = p2_122788; ({ const Value t300879[] = {Value((0.008 + (0.05 * num(u_122787)))), Value(0.006), Value(function(w23214, "", 1, {}, 2)), Value(0.12)}; invoke(t300878, NM(638), SITE(202956), t300879, uint32_t(4)); }); });
(void)({ const Value t300880 = p2_122788; ({ const Value t300881[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18206), G.INK22_6604, Value(0.003), Value(0.002)}; invoke(t300880, NM(61), SITE(202957), t300881, uint32_t(8)); }); });
(void)({ const Value t300882 = p2_122788; ({ const Value t300883[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18124), G.INK22_6604, Value(0.002), Value(0.001)}; invoke(t300882, NM(61), SITE(202958), t300883, uint32_t(8)); }); });
(void)({ const Value t300884 = p2_122788; ({ const Value t300885[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18206), Value(0.0)}; invoke(t300884, NM(124), SITE(202959), t300885, uint32_t(3)); }); });
return undefined;
}
// frame 192186
Value w23266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122950 = c[0]; 
if (truthy(({ const Value t301302 = ({ const Value t301301 = ({ const bool t301296 = !truthy(get(get(self, NM(488), SITE(203271)), NM(2017), SITE(203272))); t301296 ? Value(t301296) : get(global(NM(5), SITE(203273)), NM(1167), SITE(203274)); }); truthy(t301301) ? t301301 : ({ Value t301298; t301298 = ({ const Value t301299 = get(self, NM(3871), SITE(203275)); const Value t301300 = get(t301299, NM(3170), SITE(203276)); if (t301300.none()) goto L301297; call(t301300, t301299, nullptr, uint32_t(0)); }); L301297: t301298; }); }); truthy(t301302) ? t301302 : Value(!truthy(get(self, NM(473), SITE(203277)))); }))) {
return undefined;
}
Value w_122951 = get(get(self, NM(186), SITE(203278)), NM(3860), SITE(203279));
if (!truthy(w_122951)) {
return undefined;
}
if ((!equal(w_122951, get(self, NM(4), SITE(203280))) || ({ Value t301303 = get(self, NM(2825), SITE(203281)); !equal(t301303, global(NM(422), SITE(203282))); }))) {
{
(void)({ const Value t301304 = w_122951; set(self, NM(4), t301304, SITE(203283)); t301304; });
(void)({ const Value t301305 = global(NM(422), SITE(203284)); set(self, NM(2825), t301305, SITE(203285)); t301305; });
(void)({ const Value t301306 = null; set(self, NM(456), t301306, SITE(203286)); t301306; });
(void)({ const bool t301307 = true; set(self, NM(1398), Value(t301307), SITE(203287)); t301307; });
}
}
if (!truthy(get(self, NM(1141), SITE(203288)))) {
{
if (truthy(get(self, NM(1398), SITE(203289)))) {
{
(void)({ const bool t301308 = false; set(self, NM(1398), Value(t301308), SITE(203290)); t301308; });
(void)({ const Value t301309 = self; invoke(t301309, NM(451), SITE(203291), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_122952 = ({ const Value t301311 = add(({ const Value t301310 = get(self, NM(1079), SITE(203292)); truthy(t301310) ? t301310 : Value(0.0); }), dt_122950); set(self, NM(1079), t301311, SITE(203293)); t301311; });
if (less(s2_122952, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t301312 = 0.0; set(self, NM(1079), Value(t301312), SITE(203294)); t301312; });
(void)({ const Value t301313 = self; const Value t301315 = get(t301313, NM(174), SITE(203295)); const Value t301316 = add(t301315, Value(Jmin(num(s2_122952), 0.1))); set(t301313, NM(174), t301316, SITE(203296)); t301316; });
(void)({ const Value t301317 = self; const Value t301319 = get(t301317, NM(2025), SITE(203297)); const Value t301320 = add(t301319, Value(Jmin(num(s2_122952), 0.1))); set(t301317, NM(2025), t301320, SITE(203298)); t301320; });
Value snd_122953 = get(get(self, NM(3871), SITE(203299)), NM(1122), SITE(203300));
(void)({ Value t301322; t301322 = ({ const Value t301323 = snd_122953; if (t301323.none()) goto L301321; ({ const Value t301324[] = {TX(4396), get(self, NM(2131), SITE(203301))}; invoke(t301323, NM(137), SITE(203302), t301324, uint32_t(2)); }); }); L301321: t301322; });
while ((({ Value t301325 = get(self, NM(4040), SITE(203303)); less(t301325, lengthOf(get(get(self, NM(887), SITE(203304)), NM(2358), SITE(203305)), SITE(203306)), 0); }) && ({ Value t301327 = element(({ Value t301326 = get(get(self, NM(887), SITE(203307)), NM(2358), SITE(203308)); element(t301326, get(self, NM(4040), SITE(203309))); }), 0.0); less(t301327, get(self, NM(174), SITE(203310)), 2); }))) {
{
const Value t301333 = listOf(({ Value t301332 = get(get(self, NM(887), SITE(203311)), NM(2358), SITE(203312)); element(t301332, ({ const Value t301328 = self; const double t301330 = num(get(t301328, NM(4040), SITE(203313))); const double t301331 = (t301330 + 1.0); set(t301328, NM(4040), Value(t301331), SITE(203314)); t301330; })); })); Value k_122954 = element(t301333, 1.0); Value dB_122955 = element(t301333, 2.0); Value t301334 = element(t301333, 3.0); if (t301334.undef()) t301334 = Value(0.5); Value side8_122956 = t301334; Value t301335 = element(t301333, 4.0); if (t301335.undef()) t301335 = Value(0.0); Value behind6_122957 = t301335;
if (truthy(snd_122953)) {
{
(void)({ const Value t301336 = (truthy(behind6_122957) ? TX(3123) : TX(4396)); set(snd_122953, NM(647), t301336, SITE(203315)); t301336; });
(void)({ const Value t301337 = snd_122953; ({ const Value t301338[] = {k_122954, Value((num(dB_122955) - 3.0)), side8_122956, Value(function(w23267, "", 0, {}, 2)), null, made(SHAPE(3069), {behind6_122957})}; invoke(t301337, NM(1112), SITE(203316), t301338, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t301340; t301340 = ({ const Value t301341 = snd_122953; if (t301341.none()) goto L301339; ({ const Value t301342[] = {Value(array())}; invoke(t301341, NM(1315), SITE(203317), t301342, uint32_t(1)); }); }); L301339: t301340; });
(void)({ const Value t301343 = self; invoke(t301343, NM(451), SITE(203318), nullptr, uint32_t(0)); });
return undefined;
}
// function 192214
Value w23267(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192492
Value w23307(const Call& c) { (void)c;   const Value sim_123038 = c.fn->held_()[0];  Value c2_123040 = c[0]; 
return Value(({ Value t301700 = get(c2_123040, NM(532), SITE(203701)); equal(t301700, get(sim_123038, NM(532), SITE(203702))); }));
}
// function 192926
Value w23402(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123399 = c.fn->held_()[0]; const double X_123397 = num(c.fn->held_()[1]); const double gap3_123395 = num(c.fn->held_()[2]); const Value t_123400 = c.fn->held_()[3];  Value c2_123409 = c[0]; Value k_123410 = c[1]; 
if (truthy(c2_123409)) {
{
(void)({ const Value t302512[] = {p_123399, c2_123409, Value(({ double t302514 = ((X_123397 - 0.1) - (num(k_123410) * gap3_123395)); (t302514 - (num(({ const Value t302513[] = {c2_123409}; call(G.long3_6561, undefined, t302513, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3156), {Value(true)}), Value((f23399(add(k_123410, Value(3.0)), t_123400) - 0.06))}; call(G.auto_6563, undefined, t302512, uint32_t(6)); });
(void)({ const Value t302515[] = {p_123399, add(t_123400, Value((num(k_123410) * 0.7))), Value(({ double t302517 = ((X_123397 - 0.15) - (num(k_123410) * gap3_123395)); (t302517 - num(({ const Value t302516[] = {c2_123409}; call(G.long3_6561, undefined, t302516, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6567, undefined, t302515, uint32_t(5)); });
}
}
return undefined;
}
// function 193060
Value w23429(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123465 = c.fn->held_()[0];  Value p2_123487 = c[0]; 
return ({ const Value t302662[] = {p2_123487, get(q2_123465, NM(1072), SITE(204290)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6563, undefined, t302662, uint32_t(6)); });
}
// back_ 193976
Value w23639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123932 = c[0]; 
Value p_123933 = get(get(self, NM(103), SITE(205941)), NM(2222), SITE(205942)); const Value t304335 = listOf(({ const Value t304333 = self; ({ const Value t304334[] = {v_123932}; invoke(t304333, NM(4501), SITE(205943), t304334, uint32_t(1)); }); })); Value tin_123934 = element(t304335, 0.0); Value facts_123935 = element(t304335, 1.0);
return made(SHAPE(3230), {get(v_123932, NM(107), SITE(205944)), ({ const Value t304336[] = {get(p_123933, NM(532), SITE(205945))}; call(G.ours2_5758, undefined, t304336, uint32_t(1)); }), glue({(truthy(get(p_123933, NM(2329), SITE(205948))) ? glue({TX(18982), ({ const Value t304337[] = {get(get(p_123933, NM(2329), SITE(205946)), NM(174), SITE(205947))}; call(G.h3_6751, undefined, t304337, uint32_t(1)); }), TX(19084)}) : TX(2)), (truthy(get(v_123932, NM(2201), SITE(205951))) ? ({ const Value t304338 = self; ({ const Value t304339[] = {get(v_123932, NM(2201), SITE(205949))}; invoke(t304338, NM(2201), SITE(205950), t304339, uint32_t(1)); }); }) : TX(2)), ({ const Value t304342 = ({ const Value t304340 = get(p_123933, NM(1339), SITE(205952)); ({ const Value t304341[] = {Value(function(w23640, "", 1, {}, 2))}; invoke(t304340, NM(16), SITE(205953), t304341, uint32_t(1)); }); }); ({ const Value t304343[] = {TX(2)}; invoke(t304342, NM(17), SITE(205954), t304343, uint32_t(1)); }); }), tin_123934, ({ const Value t304346 = ({ const Value t304344 = get(p_123933, NM(210), SITE(205955)); ({ const Value t304345[] = {Value(function(w23641, "", 1, {}, 2))}; invoke(t304344, NM(16), SITE(205956), t304345, uint32_t(1)); }); }); ({ const Value t304347[] = {TX(2)}; invoke(t304346, NM(17), SITE(205957), t304347, uint32_t(1)); }); }), ({ const Value t304348 = self; ({ const Value t304349[] = {facts_123935}; invoke(t304348, NM(1998), SITE(205958), t304349, uint32_t(1)); }); }), (looseEqual(get(p_123933, NM(2201), SITE(205963)), null) ? TX(2) : glue({TX(19085), ({ const Value t304350 = self; ({ const Value t304351[] = {get(v_123932, NM(2138), SITE(205959))}; invoke(t304350, NM(2818), SITE(205960), t304351, uint32_t(1)); }); }), (less(lengthOf(get(p_123933, NM(2138), SITE(205961)), SITE(205962)), Value(6.0), 0) ? TX(19086) : TX(2))}))}), ({ const Value t304352 = self; ({ const Value t304353[] = {element(get(element(get(v_123932, NM(2186), SITE(205964)), 0.0), NM(2183), SITE(205965)), 0.0)}; invoke(t304352, NM(2191), SITE(205966), t304353, uint32_t(1)); }); })});
}
// function 193978
Value w23640(const Call& c) { Globals& G = *now_; (void)c;     Value x_123936 = c[0]; 
return glue({TX(19087), (truthy(get(x_123936, NM(2322), SITE(205967))) ? TX(14091) : TX(2)), TX(5098), ({ const Value t304354[] = {get(x_123936, NM(174), SITE(205968))}; call(G.h3_6751, undefined, t304354, uint32_t(1)); }), TX(2804)});
}
// function 194048
Value w23684(const Call& c) { (void)c;   const Value main_124007 = c.fn->held_()[0];  Value c2_124017 = c[0]; 
return Value((!equal(c2_124017, main_124007) && !equal(({ Value t304683; t304683 = ({ const Value t304684 = get(c2_124017, NM(1140), SITE(206305)); if (t304684.none()) goto L304682; element(t304684, 0.0); }); L304682: t304683; }), TX(16635))));
}
// function 194225
Value w23710(const Call& c) { (void)c;     Value t_124066 = c[0]; 
return ({ Obj* t304796 = object(2); copyInto(t304796, t_124066); t304796->put(NM(425), Value(double(equal(get(t_124066, NM(425), SITE(206386)), Value(1.0))))); Value{t304796}; });
}
// controls 196386
Value w24064(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306938 = ({ const Value t306932 = ({ const Value t306930 = global(NM(50), SITE(208372)); ({ const Value t306931[] = {G.CONTROLS_6790}; invoke(t306930, NM(112), SITE(208373), t306931, uint32_t(1)); }); }); ({ const Value t306933[] = {Value(function(w24065, "", 1, {}, 2))}; invoke(t306932, NM(529), SITE(208374), t306933, uint32_t(1)); }); }); !truthy(t306938) ? t306938 : Value(!truthy(lengthOf(({ const Value t306934 = global(NM(50), SITE(208375)); ({ const Value t306935[] = {({ const Value t306936 = G.store4_5158; ({ const Value t306937[] = {TX(31), Value(object())}; invoke(t306936, NM(75), SITE(208376), t306937, uint32_t(2)); }); })}; invoke(t306934, NM(112), SITE(208377), t306935, uint32_t(1)); }); }), SITE(208378)))); });
}
// set 196921
Value w24106(const Call& c) { Globals& G = *now_; (void)c;     Value k_124572 = c[0]; Value v_124573 = c[1]; 
return ({ const Value t307371 = ({ const Value t307368 = get(G.S43_6792, NM(654), SITE(208734)); !truthy(t307368) ? t307368 : Value(((equal(k_124572, TX(14672)) || equal(k_124572, TX(14673))) || equal(k_124572, TX(14677)))); }); truthy(t307371) ? t307371 : ({ const Value t307369 = G.store4_5158; ({ const Value t307370[] = {k_124572, v_124573}; invoke(t307369, NM(76), SITE(208735), t307370, uint32_t(2)); }); }); });
}
// rebuild 197007
Value w24127(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6830();
if (equal(get(G.S43_6792, NM(1230), SITE(208766)), TX(52))) {
(void)f6850();
}
return undefined;
}
// function 197264
Value w24181(const Call& c) { (void)c;   const Value id_124640 = c.fn->held_()[0];  Value c2_124645 = c[0]; 
return Value(equal(get(c2_124645, NM(80), SITE(208960)), id_124640));
}
// lit 197505
Value w24232(const Call& c) { Globals& G = *now_; (void)c;     Value l_124711 = c[0]; 
if (equal(G.sheet9_7017, TX(19380))) {
(void)({ const Value t307922 = ({ const Value t307920 = G.shEl_7019; ({ const Value t307921[] = {TX(19794)}; invoke(t307920, NM(2590), SITE(209177), t307921, uint32_t(1)); }); }); ({ const Value t307923[] = {Value(function(w24233, "", 1, {l_124711}, 2))}; invoke(t307922, NM(21), SITE(209178), t307923, uint32_t(1)); }); });
}
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f115, "traffic.js:156 screen2"},
{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)w225, "carpipes.js:23 function"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)w367, "room.js:84 function"},
{(const void*)w389, "mould.js:24 function"},
{(const void*)f421, "germanykit.js:7 Y"}, {(const void*)w421, "germanykit.js:7 Y"},
{(const void*)f422, "germanykit.js:7 col"}, {(const void*)w422, "germanykit.js:7 col"},
{(const void*)w594, "germanyland.js:130 function"},
{(const void*)w663, "road.js:143 function"},
{(const void*)f706, "road.js:32 next3"},
{(const void*)f752, "road.js:201 sky3"}, {(const void*)w752, "road.js:201 sky3"},
{(const void*)f793, "roadkit.js:83 boardAt"},
{(const void*)f794, "roadkit.js:86 stonesIn"},
{(const void*)w825, "townfolk.js:25 function"},
{(const void*)f862, "shadows.js:40 hull4"},
{(const void*)f923, "roadlife.js:24 sketch"}, {(const void*)w923, "roadlife.js:24 sketch"},
{(const void*)f969, "figure.js:161 leg3"},
{(const void*)w1010, "figure.js:208 bucket"},
{(const void*)w1048, "figure.js:212 hat"},
{(const void*)w1082, "fauna.js:138 R6"},
{(const void*)f1228, "stationkinds.js:141 band7"},
{(const void*)w1245, "roadstop.js:20 function"},
{(const void*)w1281, "roadstop.js:197 function"},
{(const void*)f1284, "restplace.js:21 restBack"}, {(const void*)w1284, "restplace.js:21 restBack"},
{(const void*)w1414, "stationlocal.js:93 function"},
{(const void*)w1481, "stationlocal.js:133 function"},
{(const void*)g1675, "stationwild.js:63 function"}, {(const void*)w1675, "stationwild.js:63 function"},
{(const void*)f1689, "stationrest.js:16 pose4"},
{(const void*)w1726, "stationrest.js:58 function"},
{(const void*)g1759, "stationrest.js:73 function"}, {(const void*)w1759, "stationrest.js:73 function"},
{(const void*)w1954, "africabeasts.js:102 function"},
{(const void*)w2010, "clouds.js:243 function"},
{(const void*)f2026, "weather.js:56 filled"},
{(const void*)f2036, "weather.js:255 sunAt"},
{(const void*)f2130, "roadpaint.js:15 surface"},
{(const void*)w2182, "roadpaint.js:69 function"},
{(const void*)w2207, "roadpaint.js:80 function"},
{(const void*)w2220, "roadpaint.js:88 function"},
{(const void*)w2516, "roadview.js:757 function"},
{(const void*)w2619, "roadview.js:218 get"},
{(const void*)f2684, "roadview.js:694 low9"},
{(const void*)w2766, "alpsland.js:78 function"},
{(const void*)w2918, "nevadaland.js:168 function"},
{(const void*)w2959, "nevadacity.js:132 function"},
{(const void*)f3013, "africalittles.js:105 camping"},
{(const void*)f3040, "africaview.js:115 over11"}, {(const void*)w3040, "africaview.js:115 over11"},
{(const void*)w3063, "stalls.js:32 function"},
{(const void*)f3155, "asiaview.js:202 bad"},
{(const void*)w3166, "asiaview.js:429 function"},
{(const void*)f3265, "africaplaces.js:108 r4"}, {(const void*)w3265, "africaplaces.js:108 r4"},
{(const void*)w3321, "floridaview.js:316 function"},
{(const void*)f3349, "floridaplaces.js:70 state4"},
{(const void*)f3418, "moonstamp.js:38 make6"},
{(const void*)f3441, "mooncity.js:35 mirror7"},
{(const void*)f3539, "mooncity.js:142 y"},
{(const void*)w3624, "mooncity.js:247 paint"},
{(const void*)f3638, "moonsky.js:26 cometAt"},
{(const void*)w3686, "moonlockview.js:107 function"},
{(const void*)f3954, "japantowns.js:35 r4"},
{(const void*)f3981, "japansights.js:58 zojo"}, {(const void*)w3981, "japansights.js:58 zojo"},
{(const void*)f3998, "japansights.js:87 warehouses"}, {(const void*)w3998, "japansights.js:87 warehouses"},
{(const void*)f4216, "earth.js:129 facet"},
{(const void*)f4220, "gorge.js:12 lump"},
{(const void*)w4261, "gorge.js:84 function"},
{(const void*)w4263, "stand.js:10 function"},
{(const void*)w4470, "sites.js:319 function"},
{(const void*)f4544, "stakes.js:20 board6"},
{(const void*)f4750, "houses.js:32 rise"},
{(const void*)w4769, "houses.js:52 function"},
{(const void*)f4891, "meet.js:126 chute"}, {(const void*)w4891, "meet.js:126 chute"},
{(const void*)f5093, "solid.js:39 Y"},
{(const void*)w5190, "solid.js:90 function"},
{(const void*)w5221, "solid.js:135 function"},
{(const void*)f5258, "solid.js:155 top3"},
{(const void*)f5259, "solid.js:155 see3"},
{(const void*)f5271, "out.js:73 over21"},
{(const void*)f5447, "body.js:54 wall5"},
{(const void*)f5477, "board.js:18 can5"},
{(const void*)w5813, "career.js:365 phood"},
{(const void*)f5824, "career.js:398 listing"},
{(const void*)w5867, "career.js:655 act2"},
{(const void*)w5882, "career.js:704 function"},
{(const void*)f5921, "career.js:799 myPart"},
{(const void*)w5966, "career.js:906 function"},
{(const void*)w6021, "shopcal.js:15 function"},
{(const void*)w6025, "shopyard.js:7 function"},
{(const void*)f6101, "shopmarta.js:15 still8"}, {(const void*)w6101, "shopmarta.js:15 still8"},
{(const void*)w6278, "shophome.js:48 function"},
{(const void*)w6313, "shophome.js:64 function"},
{(const void*)w6335, "shophome.js:109 function"},
{(const void*)w6396, "shopshed.js:164 at"},
{(const void*)w6445, "shopshed.js:226 function"},
{(const void*)w6568, "shopacts.js:39 function"},
{(const void*)w6584, "shopacts.js:56 function"},
{(const void*)w6746, "shopbig.js:43 function"},
{(const void*)f6907, "main.js:663 text"},
{(const void*)w6952, "clocks.js:1 under"},
{(const void*)w6981, "draw.js:48 constructor"},
{(const void*)w7017, "draw.js:141 function"},
{(const void*)w7027, "draw.js:179 block"},
{(const void*)w7101, "draw.js:282 function"},
{(const void*)f7167, "dials2.js:15 wide4"},
{(const void*)f7170, "dials2.js:16 clear2"},
{(const void*)w7190, "dials2.js:60 back"},
{(const void*)w7291, "dials2.js:333 back"},
{(const void*)w7379, "dials.js:65 star"},
{(const void*)w7455, "dials.js:169 function"},
{(const void*)w7483, "dials.js:245 live"},
{(const void*)w7504, "dials.js:304 front"},
{(const void*)w7507, "dials.js:307 major"},
{(const void*)f7517, "dials.js:324 clip2"},
{(const void*)w7570, "dials.js:411 function"},
{(const void*)w7668, "clocks.js:6 mix2"},
{(const void*)w7844, "report.js:46 function"},
{(const void*)f7872, "ready.js:36 r4"},
{(const void*)w7891, "leafwork.js:74 workOf"},
{(const void*)w7893, "roadshape.js:16 blend2"},
{(const void*)w7922, "motion.js:73 both"},
{(const void*)w7986, "paint.js:100 worn"},
{(const void*)w7997, "loads.js:14 straw"},
{(const void*)w7999, "loads.js:17 bx"},
{(const void*)f8042, "threewheel.js:21 at19"},
{(const void*)w8048, "threewheel.js:25 shade"},
{(const void*)w8071, "threewheel.js:64 function"},
{(const void*)w8080, "traffic.js:9 function"},
{(const void*)w8146, "traffic.js:149 one"},
{(const void*)w8149, "traffic.js:161 spare"},
{(const void*)w8168, "traffic.js:208 discs"},
{(const void*)w8272, "traffic.js:400 face"},
{(const void*)w8323, "traffic.js:474 lid"},
{(const void*)w8403, "traffic.js:617 nose"},
{(const void*)w8427, "traffic.js:651 nose"},
{(const void*)w8457, "eight.js:3 n2"},
{(const void*)f8613, "dusk.js:32 rest5"},
{(const void*)w8622, "dusk.js:41 function"},
{(const void*)w8648, "carart.js:1432 function"},
{(const void*)w8659, "carart.js:1472 function"},
{(const void*)w8738, "young.js:100 dash"},
{(const void*)w8802, "bikes.js:8 hex"},
{(const void*)w8835, "bikes.js:283 front"},
{(const void*)w8842, "bikes.js:488 draw"},
{(const void*)w8864, "street.js:49 slats2"},
{(const void*)w8918, "street.js:542 draw"},
{(const void*)w8934, "icons.js:17 one2"},
{(const void*)w8938, "icons.js:27 rim2"},
{(const void*)w8991, "icons.js:637 bonnet"},
{(const void*)w9024, "cars3.js:125 front"},
{(const void*)w9168, "hoods.js:57 draw"},
{(const void*)w9172, "hoods.js:64 draw"},
{(const void*)w9261, "room.js:60 sail"},
{(const void*)w9531, "germanchurches.js:11 onion"},
{(const void*)w9569, "germanydom.js:36 oldfront"},
{(const void*)w9624, "peoples.js:21 kh"},
{(const void*)w9647, "pumproofs.js:14 ownColour"},
{(const void*)w9693, "pumproofs.js:67 function"},
{(const void*)f9794, "alpsview.js:63 row9"},
{(const void*)f9816, "alpsview.js:85 rim4"},
{(const void*)f9984, "germanyland.js:30 dot4"},
{(const void*)w10008, "germanyland.js:60 has3"},
{(const void*)w10139, "germanylittles.js:109 roadworks"},
{(const void*)w10177, "road.js:230 snowAt"},
{(const void*)w10211, "roadside.js:18 railOff"},
{(const void*)w10235, "roadside.js:66 up"},
{(const void*)f10334, "townside.js:65 ends4"},
{(const void*)f10335, "townside.js:68 parts5"},
{(const void*)w10374, "roadlean.js:10 secs"},
{(const void*)w10385, "roadfine.js:39 function"},
{(const void*)w10474, "roadhorn.js:68 function"},
{(const void*)w10614, "roadroom.js:54 edge"},
{(const void*)w10788, "traffic.js:126 ask"},
{(const void*)f10876, "roadage.js:88 area6"}, {(const void*)w10876, "roadage.js:88 area6"},
{(const void*)w10901, "roadage.js:120 function"},
{(const void*)w10928, "roadage.js:161 function"},
{(const void*)w10995, "figure.js:55 brow"},
{(const void*)w11007, "figure.js:67 sing"},
{(const void*)w11190, "stationroom.js:22 function"},
{(const void*)w11200, "stationroom.js:26 function"},
{(const void*)w11251, "stationkinds.js:110 function"},
{(const void*)w11283, "roadstop.js:101 shop"},
{(const void*)w11375, "stationlocal.js:40 group2"},
{(const void*)w11388, "stationrest.js:30 function"},
{(const void*)w11595, "stationlife.js:149 outside"},
{(const void*)w11673, "stationlife.js:242 function"},
{(const void*)w11684, "stationlife.js:249 wheel3"},
{(const void*)w11697, "stationlife.js:261 table"},
{(const void*)w11853, "shopthings.js:1 jacket"},
{(const void*)w11862, "shopthings.js:1 pizza"},
{(const void*)w12039, "weather.js:221 tell"},
{(const void*)f12089, "wild.js:83 put7"},
{(const void*)w12147, "weatherview.js:63 held"},
{(const void*)w12149, "weatherview.js:65 puff"},
{(const void*)w12395, "roaddust.js:22 put7"},
{(const void*)w12463, "light.js:155 frac3"},
{(const void*)w12572, "alpssights.js:19 kit2"},
{(const void*)w12605, "alpssights.js:69 newhut"},
{(const void*)w12675, "alpsvillage.js:75 function"},
{(const void*)w12736, "alpsregions.js:5 warm5"},
{(const void*)w12813, "alpslittles.js:79 skischool"},
{(const void*)w12920, "nevadaview.js:194 crater"},
{(const void*)w12991, "nevadaview.js:291 hitch"},
{(const void*)w13006, "nevadaview.js:317 function"},
{(const void*)w13064, "nevadaland.js:100 hue2"},
{(const void*)w13173, "nevadasights.js:29 function"},
{(const void*)w13321, "nevadalittles.js:27 walkers"},
{(const void*)w13387, "nevadalittles.js:119 sleddogs"},
{(const void*)w13406, "nevadalittles.js:138 convoy"},
{(const void*)w13439, "nevadalittles.js:178 cropduster"},
{(const void*)w13444, "nevadalittles.js:186 rvbreak"},
{(const void*)w13613, "africalittles.js:11 sees"},
{(const void*)w13634, "africalittles.js:36 each"},
{(const void*)w13658, "africalittles.js:48 function"},
{(const void*)w13715, "africaview.js:6 SKIRT"},
{(const void*)w13756, "africaview.js:43 farm"},
{(const void*)w13769, "africaview.js:55 function"},
{(const void*)w13870, "africamarket.js:23 function"},
{(const void*)w13904, "africamarket.js:56 kinds"},
{(const void*)f13964, "asiaview.js:59 put7"},
{(const void*)w14102, "asiaview.js:450 function"},
{(const void*)w14247, "africaplaces.js:24 function"},
{(const void*)w14448, "asiabazaar.js:26 function"},
{(const void*)w14469, "asiabazaar.js:53 function"},
{(const void*)w14526, "asia.js:49 species"},
{(const void*)w14586, "floridaview.js:62 share5"},
{(const void*)w14646, "floridaview.js:203 funpark"},
{(const void*)w14739, "floridaview.js:353 roof"},
{(const void*)f14831, "floridaplaces.js:206 w"},
{(const void*)w14846, "floridaplaces.js:211 dryport"},
{(const void*)w14880, "floridaplaces.js:242 minigolf"},
{(const void*)w14907, "floridaplaces.js:278 function"},
{(const void*)w14919, "floridaplaces.js:292 raccoons"},
{(const void*)w14975, "florida.js:36 function"},
{(const void*)w15085, "moonstamp.js:50 roofing"},
{(const void*)w15221, "mooncity.js:11 tubesAt"},
{(const void*)w15280, "mooncity.js:241 may"},
{(const void*)w15519, "japankit.js:16 bon"},
{(const void*)f15577, "japankit.js:110 to2"},
{(const void*)f15602, "japantokyo.js:22 y"},
{(const void*)w15604, "japantokyo.js:26 tex"},
{(const void*)w15634, "japantokyo.js:158 cornershrineOr"},
{(const void*)w15775, "japanlittles.js:26 step3"},
{(const void*)w15842, "japanlittles.js:100 oden"},
{(const void*)w15945, "japan.js:25 SHORE2"},
{(const void*)w16076, "bridges.js:7 near8"},
{(const void*)w16106, "gorge.js:32 stood"},
{(const void*)w16118, "terraces.js:4 mid4"},
{(const void*)f16142, "roofs.js:47 b"},
{(const void*)w16187, "steam.js:2 FAR7"},
{(const void*)w16245, "portal.js:10 function"},
{(const void*)w16354, "sites.js:143 function"},
{(const void*)w16417, "sites.js:306 hands"},
{(const void*)w16548, "moon.js:74 function"},
{(const void*)w16556, "moon.js:74 function"},
{(const void*)f16576, "moon.js:92 wr"},
{(const void*)f16582, "moon.js:98 grow3"},
{(const void*)w16655, "moon.js:155 o"},
{(const void*)f16756, "moon.js:234 add11"},
{(const void*)w16816, "houses.js:8 function"},
{(const void*)w16861, "loose.js:23 aside3"},
{(const void*)w16990, "scene.js:132 lineAt"},
{(const void*)w17072, "scene.js:222 function"},
{(const void*)w17073, "scene.js:224 function"},
{(const void*)w17100, "scene.js:242 function"},
{(const void*)w17104, "scene.js:244 blown"},
{(const void*)f17252, "scene.js:428 foot8"},
{(const void*)f17413, "out.js:45 turn8"},
{(const void*)w17430, "fleet.js:6 function"},
{(const void*)w17466, "mirror.js:10 constructor"},
{(const void*)w17486, "mirror.js:44 full"},
{(const void*)w17499, "rules.js:51 function"},
{(const void*)w17553, "moonview.js:61 function"},
{(const void*)w17563, "moonview.js:85 function"},
{(const void*)w17638, "others.js:47 function"},
{(const void*)w17672, "rear.js:6 tall"},
{(const void*)w17716, "view.js:25 spot"},
{(const void*)w17786, "view.js:133 put7"},
{(const void*)w17873, "glass.js:12 chance"},
{(const void*)w17924, "heat.js:12 function"},
{(const void*)w18070, "scene.js:595 opening"},
{(const void*)w18157, "ride.js:14 ground"},
{(const void*)w18347, "ground.js:6 paved2"},
{(const void*)w18364, "together.js:10 myCar"},
{(const void*)w18441, "pace.js:31 drive"},
{(const void*)w18476, "courses.js:43 at"},
{(const void*)w18555, "crowd.js:44 set"},
{(const void*)w18569, "crowd.js:104 stalled"},
{(const void*)w18625, "crowd.js:256 function"},
{(const void*)w18694, "surroundlife.js:45 function"},
{(const void*)w18708, "surroundlife.js:59 function"},
{(const void*)w18826, "surroundlife.js:184 function"},
{(const void*)w18861, "surroundlife.js:209 function"},
{(const void*)w18933, "surround.js:85 function"},
{(const void*)w18958, "surround.js:112 function"},
{(const void*)w19013, "surround.js:163 function"},
{(const void*)w19038, "surround.js:186 near"},
{(const void*)w19044, "surround.js:194 spl"},
{(const void*)w19120, "station.js:40 set"},
{(const void*)w19207, "station.js:216 breeze"},
{(const void*)w19287, "announcer.js:67 function"},
{(const void*)w19314, "announcer.js:90 say"},
{(const void*)w19367, "stage.js:27 rolls"},
{(const void*)w19405, "stage.js:120 function"},
{(const void*)w19562, "board.js:11 near11"},
{(const void*)w19569, "board.js:39 function"},
{(const void*)w19736, "tour.js:5 function"},
{(const void*)w19982, "pad.js:31 get"},
{(const void*)w20008, "pad.js:64 function"},
{(const void*)w20036, "track.js:28 gridOf"},
{(const void*)w20066, "heat.js:34 function"},
{(const void*)w20106, "retuned.js:37 function"},
{(const void*)w20124, "story.js:41 none"},
{(const void*)w20153, "story.js:100 tease"},
{(const void*)w20202, "story.js:193 act"},
{(const void*)w20284, "story.js:332 ask"},
{(const void*)w20562, "career.js:409 function"},
{(const void*)w20605, "career.js:491 b"},
{(const void*)w20628, "career.js:498 function"},
{(const void*)w20659, "career.js:505 ok"},
{(const void*)w20712, "career.js:576 horn"},
{(const void*)w20720, "career.js:585 set"},
{(const void*)w20731, "career.js:595 nosponsor"},
{(const void*)w20763, "career.js:638 home"},
{(const void*)w20846, "career.js:956 go"},
{(const void*)w20999, "career.js:1073 annul"},
{(const void*)w21019, "careerrun.js:16 settled"},
{(const void*)f21030, "careerrun.js:36 id"},
{(const void*)w21034, "careerrun.js:43 place"},
{(const void*)w21056, "careerrun.js:94 tune"},
{(const void*)w21090, "shopyard.js:4 mixc15"},
{(const void*)w21135, "shoprudy.js:76 pumping"},
{(const void*)w21140, "shopmarta.js:1 lifting"},
{(const void*)w21217, "shopollie.js:1 HALF"},
{(const void*)w21283, "shopollie.js:77 function"},
{(const void*)w21349, "shopollie.js:137 at"},
{(const void*)w21367, "shopollie.js:178 at"},
{(const void*)w21404, "shopollie.js:188 function"},
{(const void*)w21509, "shophome.js:27 cold2"},
{(const void*)w21531, "shophome.js:76 outside4"},
{(const void*)w21584, "shophome.js:130 function"},
{(const void*)w21636, "shopshed.js:5 rng6"},
{(const void*)w21667, "shopshed.js:57 function"},
{(const void*)w21681, "shopshed.js:72 function"},
{(const void*)w22008, "shop.js:14 function"},
{(const void*)w22009, "shop.js:14 function"},
{(const void*)w22108, "shop.js:114 function"},
{(const void*)w22121, "shopview.js:18 hold"},
{(const void*)w22154, "shopview.js:48 engine"},
{(const void*)w22176, "shopdeal.js:43 function"},
{(const void*)w22189, "shopdeal.js:55 function"},
{(const void*)w22325, "firstplaces.js:94 function"},
{(const void*)w22412, "firstevening.js:79 layout"},
{(const void*)w22494, "tin.js:12 function"},
{(const void*)w22495, "tin.js:14 heapOf"},
{(const void*)w22519, "tin.js:58 arm"},
{(const void*)w22521, "tin.js:60 reach"},
{(const void*)w22627, "weekcard.js:54 board9"},
{(const void*)w22748, "weekcard.js:150 function"},
{(const void*)w22757, "weekcard.js:157 function"},
{(const void*)w22772, "weekcard.js:172 cousin"},
{(const void*)w22886, "storyart.js:63 live"},
{(const void*)w22900, "storyart.js:75 back"},
{(const void*)w22997, "storyart.js:127 live"},
{(const void*)w23029, "storyart.js:141 dusk"},
{(const void*)w23031, "storyart.js:142 live"},
{(const void*)w23042, "storyart.js:145 table"},
{(const void*)w23213, "storyart.js:222 function"},
{(const void*)w23266, "storyart.js:271 frame"},
{(const void*)w23267, "storyart.js:274 function"},
{(const void*)w23307, "roadpages.js:24 function"},
{(const void*)w23402, "roadcards.js:72 function"},
{(const void*)w23429, "roadcards.js:89 function"},
{(const void*)w23639, "careerview.js:251 back_"},
{(const void*)w23640, "careerview.js:252 function"},
{(const void*)w23684, "careerview.js:282 function"},
{(const void*)w23710, "main.js:34 function"},
{(const void*)w24064, "main.js:473 controls"},
{(const void*)w24106, "main.js:538 set"},
{(const void*)w24127, "main.js:547 rebuild"},
{(const void*)w24181, "main.js:586 function"},
{(const void*)w24232, "main.js:632 lit"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
