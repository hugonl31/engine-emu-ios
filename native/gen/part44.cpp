#include "game.hpp"
// rear 12092
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9350 = c.fn->held_()[0]; const Value low9_9354 = c.fn->held_()[1]; const Value s2_9351 = c.fn->held_()[2];  Value P15_9356 = c[0]; 
for (Walk t1263(get(q2_9350, NM(174), SITE(597))); t1263.next();) { Value t_9357 = t1263.now();
(void)({ const Value t1264 = P15_9356; ({ Arr* t1265 = array(1); spread(t1265, t_9357); const Value t1265r = invoke(t1264, NM(150), SITE(598), t1265->a, uint32_t(t1265->n)); keep(t1265); t1265r; }); });
}
if (truthy(element(get(q2_9350, NM(174), SITE(599)), 0.0))) {
(void)({ const Value t1266[] = {P15_9356, Value(({ Value t1267 = element(element(get(q2_9350, NM(174), SITE(600)), 0.0), 0.0); (num(t1267) - (num(element(element(get(q2_9350, NM(174), SITE(601)), 0.0), 2.0)) * 0.3)); })), ({ const Value t1268 = get(q2_9350, NM(175), SITE(602)); !t1268.none() ? t1268 : Value((num(low9_9354) - 8.0)); }), ({ const Value t1269 = get(q2_9350, NM(176), SITE(603)); !t1269.none() ? t1269 : Value(12.0); })}; call(G.below_459, undefined, t1266, uint32_t(4)); });
}
if (truthy(get(q2_9350, NM(173), SITE(604)))) {
(void)({ Arr* t1270 = array(4); t1270->push(P15_9356); spread(t1270, ({ const Value t1271 = get(q2_9350, NM(173), SITE(605)); ({ const Value t1272[] = {Value(0.0), Value(4.0)}; invoke(t1271, NM(74), SITE(606), t1272, uint32_t(2)); }); })); t1270->push(Value(true)); t1270->push(element(get(q2_9350, NM(173), SITE(607)), 4.0)); const Value t1270r = call(G.bigear_490, undefined, t1270->a, uint32_t(t1270->n)); keep(t1270); t1270r; });
}
(void)({ Value t1274; t1274 = ({ const Value t1275 = q2_9350; const Value t1276 = get(t1275, NM(177), SITE(608)); if (t1276.none()) goto L1273; ({ const Value t1277[] = {P15_9356, Value(1.0)}; call(t1276, t1275, t1277, uint32_t(2)); }); }); L1273: t1274; });
(void)({ const Value t1278 = P15_9356; ({ const Value t1279[] = {({ const Value t1280[] = {s2_9351}; call(G.shell_450, undefined, t1280, uint32_t(1)); }), get(q2_9350, NM(178), SITE(609))}; invoke(t1278, NM(116), SITE(610), t1279, uint32_t(2)); }); });
(void)({ const Value t1281[] = {P15_9356, ({ const Value t1282[] = {s2_9351}; call(G.shell_450, undefined, t1282, uint32_t(1)); }), Value(function(w112, "", 0, {q2_9350, P15_9356}, 2))}; call(G.inside3_452, undefined, t1281, uint32_t(3)); });
(void)f84(P15_9356, s2_9351, ({ const Value t1283 = get(q2_9350, NM(152), SITE(611)); !t1283.none() ? t1283 : Value(0.35); }));
(void)({ const Value t1284 = q2_9350; ({ const Value t1285[] = {P15_9356}; invoke(t1284, NM(158), SITE(612), t1285, uint32_t(1)); }); });
(void)({ const Value t1286 = P15_9356; ({ const Value t1287[] = {({ const Value t1288[] = {s2_9351}; call(G.shell_450, undefined, t1288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1286, NM(117), SITE(613), t1287, uint32_t(4)); }); });
(void)({ Value t1290; t1290 = ({ const Value t1291 = q2_9350; const Value t1292 = get(t1291, NM(159), SITE(614)); if (t1292.none()) goto L1289; ({ const Value t1293[] = {P15_9356, Value(1.0)}; call(t1292, t1291, t1293, uint32_t(2)); }); }); L1289: t1290; });
return undefined;
}
// function 13546
Value w123(const Call& c) { (void)c;     Value v_9403 = c[0]; 
return add(v_9403, Value(((255.0 - num(v_9403)) * 0.28)));
}
// make6 19393
Value f172(Value at19_9766, Value d_9757, Value p_9758, Value foot8_9759, double s2_9760, Value gloss_9762, Value key7_9763) { Globals& G = *now_; 
Value q2_9767 = null;
{ try {
(void)(q2_9767 = f175(d_9757, p_9758, foot8_9759, s2_9760, gloss_9762));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9767 = null);
} }
if (truthy(q2_9767)) {
{
(void)({ Value t2305 = q2_9767; ({ const Value t2304 = (truthy(at19_9766) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9767; ({ const double t2306 = (truthy(at19_9766) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9763, q2_9767}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9767;
}
Value w172(const Call& c) { (void)c; const Value d_9757 = c.fn->held_()[0]; const Value p_9758 = c.fn->held_()[1]; const Value foot8_9759 = c.fn->held_()[2]; const double s2_9760 = num(c.fn->held_()[3]); const Value gloss_9762 = c.fn->held_()[4]; const Value key7_9763 = c.fn->held_()[5]; return Value(f172(c[0], d_9757, p_9758, foot8_9759, s2_9760, gloss_9762, key7_9763)); }
// by3 23529
Value f249(Value q2_10413, Value x_10414) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10413; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10413, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10413, NM(7), SITE(1789))) - num(x_10414))) < 5.0)); });
}
// f3 23657
Value f274(Value r4_10573, Value w_10574, double c2_10570, double s2_10571) { 
return listed({Value(({ double t3787 = (num(r4_10573) * c2_10570); (t3787 - (num(w_10574) * s2_10571)); })), Value(({ double t3788 = (num(r4_10573) * s2_10571); (t3788 + (num(w_10574) * c2_10570)); }))});
}
// function 24094
Value w308(const Call& c) { (void)c;     Value h4_10804 = c[0]; 
return ({ const Value t4355[] = {h4_10804, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// rimOf2 24536
Value f334(Value sp_10943, Value m3_10944, Value roll5_10739, Value dir_10721, Value base11_10740, Value ctx_10712, Value o_10717, Value tone3_10730, Value lv_10725, double fin2_10727, Value P15_10729) { Globals& G = *now_; 
double back6_10945 = (num(roll5_10739) * num(dir_10721));
(void)({ const Value t4925 = base11_10740; set(ctx_10712, NM(30), t4925, SITE(2895)); t4925; });
(void)({ const Value t4926 = ctx_10712; invoke(t4926, NM(119), SITE(2896), nullptr, uint32_t(0)); });
(void)({ const Value t4927 = ctx_10712; ({ const Value t4928[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4927, NM(275), SITE(2897), t4928, uint32_t(5)); }); });
(void)({ const Value t4929 = G.VOID_683; set(ctx_10712, NM(27), t4929, SITE(2898)); t4929; });
(void)({ const Value t4930 = ctx_10712; invoke(t4930, NM(204), SITE(2899), nullptr, uint32_t(0)); });
if (({ Value t4931 = get(o_10717, NM(382), SITE(2900)); !equal(t4931, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t4933 = ({ const Value t4932[] = {TX(406)}; call(tone3_10730, undefined, t4932, uint32_t(1)); }); set(ctx_10712, NM(289), t4933, SITE(2901)); t4933; });
(void)({ const double t4934 = 0.12; set(ctx_10712, NM(290), Value(t4934), SITE(2902)); t4934; });
(void)({ const Value t4935 = ctx_10712; invoke(t4935, NM(119), SITE(2903), nullptr, uint32_t(0)); });
(void)({ const Value t4936 = ctx_10712; ({ const Value t4937[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU6_678)}; invoke(t4936, NM(275), SITE(2904), t4937, uint32_t(5)); }); });
(void)({ const Value t4938 = ctx_10712; invoke(t4938, NM(291), SITE(2905), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_10943, NM(343), SITE(2906)))) {
{
double C7_10947 = (({ Value t4939 = element(get(get(sp_10943, NM(343), SITE(2907)), NM(438), SITE(2908)), 0.0); (num(t4939) * G.TAU6_678); }) / 360.0);
(void)({ const Value t4941 = ({ const Value t4940[] = {TX(407)}; call(tone3_10730, undefined, t4940, uint32_t(1)); }); set(ctx_10712, NM(27), t4941, SITE(2909)); t4941; });
(void)({ const Value t4942 = ctx_10712; invoke(t4942, NM(119), SITE(2910), nullptr, uint32_t(0)); });
(void)({ const Value t4943 = ctx_10712; ({ const Value t4944[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t4943, NM(275), SITE(2911), t4944, uint32_t(5)); }); });
(void)({ const Value t4945 = ctx_10712; invoke(t4945, NM(204), SITE(2912), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4946 = get(o_10717, NM(233), SITE(2913)); !truthy(t4946) ? t4946 : get(ctx_10712, NM(436), SITE(2914)); }))) {
{
(void)({ const Value t4947 = f330((back6_10945 + 0.7), 0.12, ctx_10712); set(ctx_10712, NM(27), t4947, SITE(2915)); t4947; });
(void)({ const Value t4948 = ctx_10712; invoke(t4948, NM(204), SITE(2916), nullptr, uint32_t(0)); });
}
}
if (equal(lv_10725, Value(2.0))) {
{
(void)({ const Value t4950 = ({ const Value t4949[] = {TX(408)}; call(tone3_10730, undefined, t4949, uint32_t(1)); }); set(ctx_10712, NM(27), t4950, SITE(2917)); t4950; });
(void)({ const Value t4951 = ctx_10712; invoke(t4951, NM(119), SITE(2918), nullptr, uint32_t(0)); });
{ double k2_10949 = 0.0;
for (; (k2_10949 < 72.0); (k2_10949 = (k2_10949 + 1.0))) {
{
Value R6_10950 = ({ Value t4953 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t4953, Jmod(k2_10949, 4.0)); }); double t_10951 = (({ double t4954 = k2_10949; (t4954 * G.TAU6_678); }) / 72.0);
(void)({ const Value t4955 = ctx_10712; ({ const Value t4956[] = {Value(((num(R6_10950) * std::cos(t_10951)) + 0.009)), Value((num(R6_10950) * std::sin(t_10951)))}; invoke(t4955, NM(326), SITE(2919), t4956, uint32_t(2)); }); });
(void)({ const Value t4957 = ctx_10712; ({ const Value t4958[] = {Value((num(R6_10950) * std::cos(t_10951))), Value((num(R6_10950) * std::sin(t_10951))), Value(0.009), Value(0.0), Value(G.TAU6_678)}; invoke(t4957, NM(275), SITE(2920), t4958, uint32_t(5)); }); });
}
} }
(void)({ const double t4959 = (num(base11_10740) * fin2_10727); set(ctx_10712, NM(30), Value(t4959), SITE(2921)); t4959; });
(void)({ const Value t4960 = ctx_10712; invoke(t4960, NM(204), SITE(2922), nullptr, uint32_t(0)); });
(void)({ const Value t4961 = base11_10740; set(ctx_10712, NM(30), t4961, SITE(2923)); t4961; });
}
}
(void)({ const Value t4963 = ({ const Value t4962[] = {TX(409)}; call(tone3_10730, undefined, t4962, uint32_t(1)); }); set(ctx_10712, NM(27), t4963, SITE(2924)); t4963; });
(void)({ const Value t4964 = ctx_10712; invoke(t4964, NM(119), SITE(2925), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = ctx_10712; ({ const Value t4966[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t4965, NM(275), SITE(2926), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = ctx_10712; invoke(t4967, NM(204), SITE(2927), nullptr, uint32_t(0)); });
(void)({ const Value t4968 = ctx_10712; invoke(t4968, NM(35), SITE(2928), nullptr, uint32_t(0)); });
(void)({ const Value t4969 = ctx_10712; ({ const Value t4970[] = {Value(((back6_10945 + (less(dir_10721, Value(0.0), 0) ? 0.0 : 0.0)) + C7_10947))}; invoke(t4969, NM(279), SITE(2929), t4970, uint32_t(1)); }); });
(void)({ const Value t4971 = TX(241); set(ctx_10712, NM(325), t4971, SITE(2930)); t4971; });

(void)({ const Value t4972 = TX(225); set(ctx_10712, NM(303), t4972, SITE(2931)); t4972; });
(void)f335(0.5, 0.775, 0.74, TX(315), MISSING, ctx_10712, tone3_10730, base11_10740);
(void)f335(0.6, 0.755, 0.71, ({ const Value t4973[] = {get(P15_10729, NM(392), SITE(2932)), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4973, uint32_t(3)); }), MISSING, ctx_10712, tone3_10730, base11_10740);
(void)f335(0.515, 0.755, 0.56, get(P15_10729, NM(392), SITE(2933)), MISSING, ctx_10712, tone3_10730, base11_10740);
(void)f335(0.7, 0.755, 0.53, ({ const Value t4974[] = {get(P15_10729, NM(392), SITE(2934)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4974, uint32_t(3)); }), MISSING, ctx_10712, tone3_10730, base11_10740);
(void)f335(0.515, 0.56, 0.53, ({ const Value t4975[] = {get(P15_10729, NM(392), SITE(2935)), TX(365), Value(0.42)}; call(G.mix4_712, undefined, t4975, uint32_t(3)); }), MISSING, ctx_10712, tone3_10730, base11_10740);
if (equal(lv_10725, Value(2.0))) {
{
for (Walk t4976(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t4976.next();) { Value e_10957 = t4976.now();
{
(void)({ const Value t4977 = ctx_10712; invoke(t4977, NM(119), SITE(2936), nullptr, uint32_t(0)); });
(void)({ const Value t4978 = ctx_10712; ({ const Value t4979[] = {Value((0.6 * std::cos(num(e_10957)))), Value((0.6 * std::sin(num(e_10957)))), Value(0.062), Value(0.0), Value(G.TAU6_678)}; invoke(t4978, NM(275), SITE(2937), t4979, uint32_t(5)); }); });
(void)({ const Value t4982 = ({ const Value t4980[] = {({ const Value t4981[] = {get(P15_10729, NM(392), SITE(2938)), TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4981, uint32_t(3)); })}; call(tone3_10730, undefined, t4980, uint32_t(1)); }); set(ctx_10712, NM(27), t4982, SITE(2939)); t4982; });
(void)({ const double t4983 = ((num(base11_10740) * fin2_10727) * 0.8); set(ctx_10712, NM(30), Value(t4983), SITE(2940)); t4983; });
(void)({ const Value t4984 = ctx_10712; invoke(t4984, NM(204), SITE(2941), nullptr, uint32_t(0)); });
(void)({ const Value t4985 = ctx_10712; invoke(t4985, NM(119), SITE(2942), nullptr, uint32_t(0)); });
(void)({ const Value t4986 = ctx_10712; ({ const Value t4987[] = {Value((0.608 * std::cos(num(e_10957)))), Value((0.608 * std::sin(num(e_10957)))), Value(0.046), Value(0.0), Value(G.TAU6_678)}; invoke(t4986, NM(275), SITE(2943), t4987, uint32_t(5)); }); });
(void)({ const Value t4990 = ({ const Value t4988[] = {({ const Value t4989[] = {get(P15_10729, NM(392), SITE(2944)), TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4989, uint32_t(3)); })}; call(tone3_10730, undefined, t4988, uint32_t(1)); }); set(ctx_10712, NM(27), t4990, SITE(2945)); t4990; });
(void)({ const Value t4991 = ctx_10712; invoke(t4991, NM(204), SITE(2946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4993 = ({ const Value t4992[] = {TX(315)}; call(tone3_10730, undefined, t4992, uint32_t(1)); }); set(ctx_10712, NM(27), t4993, SITE(2947)); t4993; });
for (Walk t4994(listed({Value((-0.63)), Value(0.63)})); t4994.next();) { Value e_10958 = t4994.now();
{
(void)({ const Value t4995 = ctx_10712; invoke(t4995, NM(119), SITE(2948), nullptr, uint32_t(0)); });
(void)({ const Value t4996 = ctx_10712; ({ const Value t4997[] = {Value((0.68 * std::cos(num(e_10958)))), Value((0.68 * std::sin(num(e_10958)))), Value(0.024), Value(0.0), Value(G.TAU6_678)}; invoke(t4996, NM(275), SITE(2949), t4997, uint32_t(5)); }); });
(void)({ const Value t4998 = ctx_10712; invoke(t4998, NM(204), SITE(2950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4999 = base11_10740; set(ctx_10712, NM(30), t4999, SITE(2951)); t4999; });
(void)({ const Value t5000 = ctx_10712; invoke(t5000, NM(40), SITE(2952), nullptr, uint32_t(0)); });
(void)({ const Value t5001 = TX(225); set(ctx_10712, NM(325), t5001, SITE(2953)); t5001; });
}
} else {
if (truthy(({ const Value t5002 = element(sp_10943, 3.0); truthy(t5002) ? t5002 : element(sp_10943, 4.0); }))) {
{
(void)({ const Value t5004 = ({ const Value t5003[] = {TX(410)}; call(tone3_10730, undefined, t5003, uint32_t(1)); }); set(ctx_10712, NM(27), t5004, SITE(2954)); t5004; });
(void)({ const Value t5005 = ctx_10712; invoke(t5005, NM(119), SITE(2955), nullptr, uint32_t(0)); });
(void)({ const Value t5006 = ctx_10712; ({ const Value t5007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t5006, NM(275), SITE(2956), t5007, uint32_t(5)); }); });
(void)({ const Value t5008 = ctx_10712; invoke(t5008, NM(204), SITE(2957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t5009 = get(o_10717, NM(233), SITE(2958)); !truthy(t5009) ? t5009 : get(ctx_10712, NM(436), SITE(2959)); }))) {
{
(void)({ const Value t5010 = f330((back6_10945 + 0.7), 0.8, ctx_10712); set(ctx_10712, NM(27), t5010, SITE(2960)); t5010; });
(void)({ const Value t5011 = ctx_10712; invoke(t5011, NM(204), SITE(2961), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5013 = ({ const Value t5012[] = {TX(411)}; call(tone3_10730, undefined, t5012, uint32_t(1)); }); set(ctx_10712, NM(27), t5013, SITE(2962)); t5013; });
(void)({ const Value t5014 = ctx_10712; invoke(t5014, NM(119), SITE(2963), nullptr, uint32_t(0)); });
(void)({ const Value t5015 = ctx_10712; ({ const Value t5016[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t5015, NM(275), SITE(2964), t5016, uint32_t(5)); }); });
(void)({ const Value t5017 = ctx_10712; invoke(t5017, NM(204), SITE(2965), nullptr, uint32_t(0)); });
(void)({ const Value t5018 = ctx_10712; invoke(t5018, NM(35), SITE(2966), nullptr, uint32_t(0)); });
(void)({ const Value t5019 = ctx_10712; ({ const Value t5020[] = {Value(back6_10945)}; invoke(t5019, NM(279), SITE(2967), t5020, uint32_t(1)); }); });
(void)({ const Value t5022 = ({ const Value t5021[] = {get(P15_10729, NM(392), SITE(2968))}; call(tone3_10730, undefined, t5021, uint32_t(1)); }); set(ctx_10712, NM(289), t5022, SITE(2969)); t5022; });
(void)({ const Value t5023 = TX(241); set(ctx_10712, NM(325), t5023, SITE(2970)); t5023; });
(void)({ const double t5024 = 0.24; set(ctx_10712, NM(290), Value(t5024), SITE(2971)); t5024; });
(void)({ const Value t5025 = ctx_10712; invoke(t5025, NM(119), SITE(2972), nullptr, uint32_t(0)); });
(void)({ const Value t5026 = ctx_10712; ({ const Value t5027[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t5026, NM(275), SITE(2973), t5027, uint32_t(5)); }); });
(void)({ const Value t5028 = ctx_10712; invoke(t5028, NM(291), SITE(2974), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = ctx_10712; invoke(t5029, NM(40), SITE(2975), nullptr, uint32_t(0)); });
(void)({ const Value t5030 = TX(225); set(ctx_10712, NM(325), t5030, SITE(2976)); t5030; });
}
}
}
}
Value g_10946 = ({ const Value t5031 = ctx_10712; ({ const Value t5032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t5031, NM(44), SITE(2977), t5032, uint32_t(6)); }); });
(void)({ const Value t5033 = g_10946; ({ const Value t5034[] = {Value(0.0), ({ const Value t5035[] = {({ const Value t5036[] = {m3_10944, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5036, uint32_t(3)); })}; call(tone3_10730, undefined, t5035, uint32_t(1)); })}; invoke(t5033, NM(45), SITE(2978), t5034, uint32_t(2)); }); });
(void)({ const Value t5037 = g_10946; ({ const Value t5038[] = {Value(0.35), ({ const Value t5039[] = {m3_10944}; call(tone3_10730, undefined, t5039, uint32_t(1)); })}; invoke(t5037, NM(45), SITE(2979), t5038, uint32_t(2)); }); });
(void)({ const Value t5040 = g_10946; ({ const Value t5041[] = {Value(0.82), ({ const Value t5042[] = {({ const Value t5043[] = {m3_10944, TX(365), Value(0.18)}; call(G.mix4_712, undefined, t5043, uint32_t(3)); })}; call(tone3_10730, undefined, t5042, uint32_t(1)); })}; invoke(t5040, NM(45), SITE(2980), t5041, uint32_t(2)); }); });
(void)({ const Value t5044 = g_10946; ({ const Value t5045[] = {Value(0.93), ({ const Value t5046[] = {({ const Value t5047[] = {m3_10944, TX(309), Value(0.28)}; call(G.mix4_712, undefined, t5047, uint32_t(3)); })}; call(tone3_10730, undefined, t5046, uint32_t(1)); })}; invoke(t5044, NM(45), SITE(2981), t5045, uint32_t(2)); }); });
(void)({ const Value t5048 = g_10946; ({ const Value t5049[] = {Value(1.0), ({ const Value t5050[] = {({ const Value t5051[] = {m3_10944, TX(365), Value(0.4)}; call(G.mix4_712, undefined, t5051, uint32_t(3)); })}; call(tone3_10730, undefined, t5050, uint32_t(1)); })}; invoke(t5048, NM(45), SITE(2982), t5049, uint32_t(2)); }); });
if (truthy(element(sp_10943, 4.0))) {
{
(void)({ const Value t5052 = g_10946; set(ctx_10712, NM(289), t5052, SITE(2983)); t5052; });
(void)({ const Value t5053 = TX(241); set(ctx_10712, NM(325), t5053, SITE(2984)); t5053; });
(void)({ const Value t5054 = element(sp_10943, 4.0); set(ctx_10712, NM(290), t5054, SITE(2985)); t5054; });
(void)({ const Value t5055 = ctx_10712; ({ const Value t5056[] = {element(sp_10943, 0.0)}; invoke(t5055, NM(291), SITE(2986), t5056, uint32_t(1)); }); });
(void)({ const double t5057 = 0.11; set(ctx_10712, NM(290), Value(t5057), SITE(2987)); t5057; });
(void)({ const Value t5058 = ctx_10712; invoke(t5058, NM(119), SITE(2988), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = ctx_10712; ({ const Value t5060[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU6_678)}; invoke(t5059, NM(275), SITE(2989), t5060, uint32_t(5)); }); });
(void)({ const Value t5061 = ctx_10712; invoke(t5061, NM(291), SITE(2990), nullptr, uint32_t(0)); });
(void)({ const Value t5062 = TX(225); set(ctx_10712, NM(325), t5062, SITE(2991)); t5062; });
(void)({ const Value t5065 = ({ const Value t5063[] = {({ const Value t5064[] = {m3_10944, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5064, uint32_t(3)); })}; call(tone3_10730, undefined, t5063, uint32_t(1)); }); set(ctx_10712, NM(27), t5065, SITE(2992)); t5065; });
(void)({ const Value t5066 = ctx_10712; invoke(t5066, NM(119), SITE(2993), nullptr, uint32_t(0)); });
(void)({ const Value t5067 = ctx_10712; ({ const Value t5068[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU6_678)}; invoke(t5067, NM(275), SITE(2994), t5068, uint32_t(5)); }); });
(void)({ const Value t5069 = ctx_10712; invoke(t5069, NM(204), SITE(2995), nullptr, uint32_t(0)); });
(void)({ const Value t5072 = ({ const Value t5070[] = {({ const Value t5071[] = {m3_10944, TX(365), Value(0.7)}; call(G.mix4_712, undefined, t5071, uint32_t(3)); })}; call(tone3_10730, undefined, t5070, uint32_t(1)); }); set(ctx_10712, NM(27), t5072, SITE(2996)); t5072; });
(void)({ const Value t5073 = ctx_10712; invoke(t5073, NM(119), SITE(2997), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ctx_10712; ({ const Value t5075[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU6_678)}; invoke(t5074, NM(275), SITE(2998), t5075, uint32_t(5)); }); });
(void)({ const Value t5076 = ctx_10712; invoke(t5076, NM(204), SITE(2999), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5077 = g_10946; set(ctx_10712, NM(27), t5077, SITE(3000)); t5077; });
if (truthy(element(sp_10943, 3.0))) {
{
(void)({ const Value t5078 = ctx_10712; ({ const Value t5079[] = {element(sp_10943, 3.0), TX(194)}; invoke(t5078, NM(204), SITE(3001), t5079, uint32_t(2)); }); });
if (truthy(({ const Value t5080 = get(o_10717, NM(233), SITE(3002)); !truthy(t5080) ? t5080 : get(ctx_10712, NM(436), SITE(3003)); }))) {
{
(void)({ const Value t5081 = ctx_10712; invoke(t5081, NM(35), SITE(3004), nullptr, uint32_t(0)); });
(void)({ const Value t5082 = ctx_10712; invoke(t5082, NM(119), SITE(3005), nullptr, uint32_t(0)); });
(void)({ const Value t5083 = ctx_10712; ({ const Value t5084[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5083, NM(275), SITE(3006), t5084, uint32_t(5)); }); });
double hub2_10959 = (truthy(get(sp_10943, NM(343), SITE(3007))) ? 0.1 : 0.3);
(void)({ const Value t5085 = ctx_10712; ({ const Value t5086[] = {Value(hub2_10959), Value(0.0)}; invoke(t5085, NM(326), SITE(3008), t5086, uint32_t(2)); }); });
(void)({ const Value t5087 = ctx_10712; ({ const Value t5088[] = {Value(0.0), Value(0.0), Value(hub2_10959), Value(0.0), Value(G.TAU6_678)}; invoke(t5087, NM(275), SITE(3009), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = ctx_10712; ({ const Value t5090[] = {TX(194)}; invoke(t5089, NM(121), SITE(3010), t5090, uint32_t(1)); }); });
(void)({ const Value t5093 = f330(back6_10945, ({ Value t5092 = ({ const Value t5091[] = {m3_10944}; call(G.lumOf_722, undefined, t5091, uint32_t(1)); }); (num(t5092) * (truthy(get(sp_10943, NM(343), SITE(3011))) ? 0.6 : 1.0)); }), ctx_10712); set(ctx_10712, NM(27), t5093, SITE(3012)); t5093; });
(void)({ const Value t5094 = ctx_10712; ({ const Value t5095[] = {element(sp_10943, 3.0), TX(194)}; invoke(t5094, NM(204), SITE(3013), t5095, uint32_t(2)); }); });
(void)({ const Value t5096 = ctx_10712; invoke(t5096, NM(40), SITE(3014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_10943, NM(343), SITE(3015)))) {
{
Value S44_10960 = get(sp_10943, NM(343), SITE(3016)); Value up6_10962 = listed({Value(std::sin(back6_10945)), Value(std::cos(back6_10945))});
if (equal(lv_10725, Value(2.0))) {
{
(void)({ const Value t5097 = ctx_10712; invoke(t5097, NM(35), SITE(3017), nullptr, uint32_t(0)); });
(void)({ const Value t5098 = ctx_10712; ({ const Value t5099[] = {element(sp_10943, 3.0), TX(194)}; invoke(t5098, NM(121), SITE(3018), t5099, uint32_t(2)); }); });
(void)({ const Value t5102 = ({ const Value t5100[] = {({ const Value t5101[] = {m3_10944, TX(365), Value(0.62)}; call(G.mix4_712, undefined, t5101, uint32_t(3)); })}; call(tone3_10730, undefined, t5100, uint32_t(1)); }); set(ctx_10712, NM(289), t5102, SITE(3019)); t5102; });
for (Walk t5103(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t5103.next();) { const Value t5104 = listOf(t5103.now()); Value w_10975 = element(t5104, 0.0); Value v_10976 = element(t5104, 1.0);
{
(void)({ const Value t5105 = w_10975; set(ctx_10712, NM(290), t5105, SITE(3020)); t5105; });
(void)({ const double t5106 = ((num(base11_10740) * fin2_10727) * num(v_10976)); set(ctx_10712, NM(30), Value(t5106), SITE(3021)); t5106; });
(void)({ const Value t5107 = ctx_10712; ({ const Value t5108[] = {element(sp_10943, 0.0)}; invoke(t5107, NM(291), SITE(3022), t5108, uint32_t(1)); }); });
}
}
(void)({ const double t5109 = (num(base11_10740) * fin2_10727); set(ctx_10712, NM(30), Value(t5109), SITE(3023)); t5109; });
for (Walk t5110(listed({listed({Value(0.91), Value(0.04), TX(412), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(413), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(309), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(413), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(309), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(412), Value(0.6)})})); t5110.next();) { const Value t5111 = listOf(t5110.now()); Value R7_10977 = element(t5111, 0.0); Value w_10978 = element(t5111, 1.0); Value h4_10979 = element(t5111, 2.0); Value v_10980 = element(t5111, 3.0);
{
(void)({ const Value t5112 = ctx_10712; invoke(t5112, NM(119), SITE(3024), nullptr, uint32_t(0)); });
{ double k2_10981 = 0.0;
for (; (k2_10981 < 5.0); (k2_10981 = (k2_10981 + 1.0))) {
{
double t_10982 = ({ double t5115 = ((G.TAU6_678 / 4.0) - (back6_10945 * 0.0)); (t5115 + (({ double t5114 = k2_10981; (t5114 * G.TAU6_678); }) / 5.0)); }); double e_10983 = 0.0;
(void)({ const Value t5116 = ctx_10712; ({ const Value t5117[] = {Value((num(R7_10977) * std::cos((t_10982 + e_10983)))), Value((num(R7_10977) * std::sin((t_10982 + e_10983))))}; invoke(t5116, NM(326), SITE(3025), t5117, uint32_t(2)); }); });
(void)({ const Value t5118 = ctx_10712; ({ const Value t5119[] = {Value(0.0), Value(0.0), R7_10977, Value((t_10982 + e_10983)), Value(((t_10982 + (G.TAU6_678 / 5.0)) - e_10983))}; invoke(t5118, NM(275), SITE(3026), t5119, uint32_t(5)); }); });
}
} }
(void)({ const Value t5121 = ({ const Value t5120[] = {h4_10979}; call(tone3_10730, undefined, t5120, uint32_t(1)); }); set(ctx_10712, NM(289), t5121, SITE(3027)); t5121; });
(void)({ const Value t5122 = w_10978; set(ctx_10712, NM(290), t5122, SITE(3028)); t5122; });
(void)({ const Value t5123 = TX(241); set(ctx_10712, NM(325), t5123, SITE(3029)); t5123; });
(void)({ const double t5124 = ((num(base11_10740) * fin2_10727) * num(v_10980)); set(ctx_10712, NM(30), Value(t5124), SITE(3030)); t5124; });
(void)({ const Value t5125 = ctx_10712; invoke(t5125, NM(291), SITE(3031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5126 = TX(225); set(ctx_10712, NM(325), t5126, SITE(3032)); t5126; });
(void)({ const Value t5127 = ctx_10712; invoke(t5127, NM(40), SITE(3033), nullptr, uint32_t(0)); });
(void)({ const double t5128 = (num(base11_10740) * fin2_10727); set(ctx_10712, NM(30), Value(t5128), SITE(3034)); t5128; });
(void)({ const Value t5129 = g_10946; set(ctx_10712, NM(27), t5129, SITE(3035)); t5129; });
(void)({ const Value t5130 = ctx_10712; ({ const Value t5131[] = {get(S44_10960, NM(340), SITE(3036))}; invoke(t5130, NM(204), SITE(3037), t5131, uint32_t(1)); }); });
if (truthy(get(ctx_10712, NM(436), SITE(3038)))) {
{
(void)({ const Value t5133 = f330(back6_10945, (num(({ const Value t5132[] = {m3_10944}; call(G.lumOf_722, undefined, t5132, uint32_t(1)); })) * 0.6), ctx_10712); set(ctx_10712, NM(27), t5133, SITE(3039)); t5133; });
(void)({ const Value t5134 = ctx_10712; ({ const Value t5135[] = {get(S44_10960, NM(340), SITE(3040))}; invoke(t5134, NM(204), SITE(3041), t5135, uint32_t(1)); }); });
}
}
(void)({ const double t5136 = 0.012; set(ctx_10712, NM(290), Value(t5136), SITE(3042)); t5136; });
(void)({ const Value t5139 = ({ const Value t5137[] = {({ const Value t5138[] = {m3_10944, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t5138, uint32_t(3)); })}; call(tone3_10730, undefined, t5137, uint32_t(1)); }); set(ctx_10712, NM(289), t5139, SITE(3043)); t5139; });
(void)({ const double t5140 = ((num(base11_10740) * fin2_10727) * 0.6); set(ctx_10712, NM(30), Value(t5140), SITE(3044)); t5140; });
(void)({ const Value t5141 = ctx_10712; ({ const Value t5142[] = {get(S44_10960, NM(342), SITE(3045))}; invoke(t5141, NM(291), SITE(3046), t5142, uint32_t(1)); }); });
for (Walk t5143(listed({listed({Value(0.042), TX(309), Value(0.2)}), listed({Value(0.013), TX(309), Value(0.55)})})); t5143.next();) { const Value t5144 = listOf(t5143.now()); Value w_10984 = element(t5144, 0.0); Value h4_10985 = element(t5144, 1.0); Value v_10986 = element(t5144, 2.0);
{
(void)({ const Value t5145 = w_10984; set(ctx_10712, NM(290), t5145, SITE(3047)); t5145; });
(void)({ const Value t5147 = ({ const Value t5146[] = {h4_10985}; call(tone3_10730, undefined, t5146, uint32_t(1)); }); set(ctx_10712, NM(289), t5147, SITE(3048)); t5147; });
(void)({ const double t5148 = ((num(base11_10740) * fin2_10727) * num(v_10986)); set(ctx_10712, NM(30), Value(t5148), SITE(3049)); t5148; });
(void)({ const Value t5149 = ctx_10712; ({ const Value t5150[] = {get(S44_10960, NM(341), SITE(3050))}; invoke(t5149, NM(291), SITE(3051), t5150, uint32_t(1)); }); });
}
}
(void)({ const Value t5152 = ({ const Value t5151[] = {TX(413)}; call(tone3_10730, undefined, t5151, uint32_t(1)); }); set(ctx_10712, NM(289), t5152, SITE(3052)); t5152; });
(void)({ const double t5153 = 0.036; set(ctx_10712, NM(290), Value(t5153), SITE(3053)); t5153; });
(void)({ const double t5154 = ((num(base11_10740) * fin2_10727) * 0.3); set(ctx_10712, NM(30), Value(t5154), SITE(3054)); t5154; });
(void)({ const Value t5155 = ctx_10712; invoke(t5155, NM(119), SITE(3055), nullptr, uint32_t(0)); });
{ double k2_10987 = 0.0;
for (; (k2_10987 < 5.0); (k2_10987 = (k2_10987 + 1.0))) {
{
double t_10988 = ({ double t5158 = (G.TAU6_678 / 4.0); (t5158 + (({ double t5157 = k2_10987; (t5157 * G.TAU6_678); }) / 5.0)); });
(void)({ const Value t5159 = ctx_10712; ({ const Value t5160[] = {Value((0.36 * std::cos(t_10988))), Value((0.36 * std::sin(t_10988)))}; invoke(t5159, NM(326), SITE(3056), t5160, uint32_t(2)); }); });
(void)({ const Value t5161 = ctx_10712; ({ const Value t5162[] = {Value((0.21 * std::cos(t_10988))), Value((0.21 * std::sin(t_10988)))}; invoke(t5161, NM(276), SITE(3057), t5162, uint32_t(2)); }); });
}
} }
(void)({ const Value t5163 = ctx_10712; invoke(t5163, NM(291), SITE(3058), nullptr, uint32_t(0)); });
}
}
const Value t5164 = listOf(get(S44_10960, NM(439), SITE(3059))); Value N8_10963 = element(t5164, 0.0); Value R6_10964 = element(t5164, 1.0); Value size3_10965 = element(t5164, 2.0); Value from4_10966 = element(t5164, 3.0);
(void)({ const double t5165 = (num(base11_10740) * (equal(lv_10725, Value(2.0)) ? fin2_10727 : 0.6)); set(ctx_10712, NM(30), Value(t5165), SITE(3060)); t5165; });
{ double k2_10989 = 0.0;
for (; less(Value(k2_10989), N8_10963, 0); (k2_10989 = (k2_10989 + 1.0))) {
{
double t_10990 = (({ Value t5167 = add(from4_10966, Value(((k2_10989 * 360.0) / num(N8_10963)))); (num(t5167) * G.TAU6_678); }) / 360.0); double x2_10991 = ((num(R6_10964) / 100.0) * std::cos(t_10990)); double y2_10992 = ((num(R6_10964) / 100.0) * std::sin(t_10990)); double z_10993 = (num(size3_10965) / 100.0);
(void)({ const Value t5168 = ctx_10712; invoke(t5168, NM(119), SITE(3061), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = ctx_10712; ({ const Value t5170[] = {Value(x2_10991), Value(y2_10992), Value((z_10993 * 1.25)), Value(0.0), Value(G.TAU6_678)}; invoke(t5169, NM(275), SITE(3062), t5170, uint32_t(5)); }); });
(void)({ const Value t5172 = ({ const Value t5171[] = {TX(414)}; call(tone3_10730, undefined, t5171, uint32_t(1)); }); set(ctx_10712, NM(27), t5172, SITE(3063)); t5172; });
(void)({ const Value t5173 = ctx_10712; invoke(t5173, NM(204), SITE(3064), nullptr, uint32_t(0)); });
(void)({ const Value t5174 = ctx_10712; invoke(t5174, NM(119), SITE(3065), nullptr, uint32_t(0)); });
(void)({ const Value t5175 = ctx_10712; ({ const Value t5176[] = {Value(x2_10991), Value(y2_10992), Value((z_10993 * 0.86)), Value(0.0), Value(G.TAU6_678)}; invoke(t5175, NM(275), SITE(3066), t5176, uint32_t(5)); }); });
(void)({ const Value t5179 = ({ double t5177 = (x2_10991 + ((num(element(up6_10962, 0.0)) * z_10993) * 0.3)); double t5178 = (y2_10992 + ((num(element(up6_10962, 1.0)) * z_10993) * 0.3)); f336(t5177, t5178, z_10993, listed({listed({Value(0.0), TX(415)}), listed({Value(0.55), TX(416)}), listed({Value(1.0), TX(417)})}), ctx_10712, tone3_10730); }); set(ctx_10712, NM(27), t5179, SITE(3067)); t5179; });
(void)({ const Value t5180 = ctx_10712; invoke(t5180, NM(204), SITE(3068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5181 = base11_10740; set(ctx_10712, NM(30), t5181, SITE(3069)); t5181; });
double c2_10967 = (num(element(get(S44_10960, NM(440), SITE(3070)), 0.0)) / 100.0);
(void)({ const Value t5182 = ctx_10712; invoke(t5182, NM(119), SITE(3071), nullptr, uint32_t(0)); });
(void)({ const Value t5183 = ctx_10712; ({ const Value t5184[] = {Value(0.0), Value(0.0), Value((c2_10967 * 1.12)), Value(0.0), Value(G.TAU6_678)}; invoke(t5183, NM(275), SITE(3072), t5184, uint32_t(5)); }); });
(void)({ const Value t5187 = ({ const Value t5185[] = {({ const Value t5186[] = {m3_10944, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t5186, uint32_t(3)); })}; call(tone3_10730, undefined, t5185, uint32_t(1)); }); set(ctx_10712, NM(27), t5187, SITE(3073)); t5187; });
(void)({ const Value t5188 = ctx_10712; invoke(t5188, NM(204), SITE(3074), nullptr, uint32_t(0)); });
(void)({ const Value t5189 = ctx_10712; invoke(t5189, NM(119), SITE(3075), nullptr, uint32_t(0)); });
(void)({ const Value t5190 = ctx_10712; ({ const Value t5191[] = {Value(0.0), Value(0.0), Value(c2_10967), Value(0.0), Value(G.TAU6_678)}; invoke(t5190, NM(275), SITE(3076), t5191, uint32_t(5)); }); });
(void)({ const Value t5196 = ({ double t5194 = ((num(element(up6_10962, 0.0)) * c2_10967) * 0.4); double t5195 = ((num(element(up6_10962, 1.0)) * c2_10967) * 0.4); f336(t5194, t5195, (c2_10967 * 1.5), listed({listed({Value(0.0), ({ const Value t5192[] = {element(get(S44_10960, NM(440), SITE(3077)), 1.0), TX(309), Value(0.25)}; call(G.mix4_712, undefined, t5192, uint32_t(3)); })}), listed({Value(0.6), element(get(S44_10960, NM(440), SITE(3078)), 1.0)}), listed({Value(1.0), ({ const Value t5193[] = {element(get(S44_10960, NM(440), SITE(3079)), 1.0), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5193, uint32_t(3)); })})}), ctx_10712, tone3_10730); }); set(ctx_10712, NM(27), t5196, SITE(3080)); t5196; });
(void)({ const Value t5197 = ctx_10712; invoke(t5197, NM(204), SITE(3081), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t5198 = ctx_10712; invoke(t5198, NM(119), SITE(3082), nullptr, uint32_t(0)); });
(void)({ const Value t5199 = ctx_10712; ({ const Value t5200[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5199, NM(275), SITE(3083), t5200, uint32_t(5)); }); });
(void)({ const Value t5201 = ctx_10712; invoke(t5201, NM(204), SITE(3084), nullptr, uint32_t(0)); });
if (less(element(sp_10943, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t5202 = G.VOID_683; set(ctx_10712, NM(27), t5202, SITE(3085)); t5202; });
(void)({ const Value t5203 = ctx_10712; ({ const Value t5204[] = {element(sp_10943, 0.0)}; invoke(t5203, NM(204), SITE(3086), t5204, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 25218
Value w357(const Call& c) { (void)c;   const Value ctx_10712 = c.fn->held_()[0]; const Value rgb12_10750 = c.fn->held_()[1]; const Value base11_10740 = c.fn->held_()[2]; const double fin2_10727 = num(c.fn->held_()[3]); const double u_10738 = num(c.fn->held_()[4]);  Value q2_11100 = c[0]; 
return f323(q2_11100, 0.0, ctx_10712, rgb12_10750, base11_10740, fin2_10727, u_10738);
}
// function 39201
Value w432(const Call& c) { (void)c;   const Value sh4_11608 = c.fn->held_()[0];  Value u_11610 = c[0]; 
double w_11611 = 0.016;
double y_11612 = Jmax(0.012, num(u_11610));
{ double i_11613 = 0.0;
for (; ({ double t6387 = i_11613; less(Value(t6387), lengthOf(sh4_11608, SITE(3990)), 0); }); (i_11613 = (i_11613 + 1.0))) {
{
const Value t6388 = listOf(element(sh4_11608, i_11613)); Value a2_11614 = element(t6388, 0.0); Value b_11615 = element(t6388, 1.0); const Value t6390 = listOf(element(sh4_11608, ({ double t6389 = (i_11613 + 1.0); Jmod(t6389, num(lengthOf(sh4_11608, SITE(3991)))); }))); Value p_11616 = element(t6390, 0.0); Value q2_11617 = element(t6390, 1.0);
if (({ bool t6391 = less(b_11615, Value(y_11612), 2); (t6391 == less(q2_11617, Value(y_11612), 2)); })) {
continue;
}
(void)(w_11611 = ({ double t6394 = w_11611; Jmax(t6394, std::fabs(num(add(a2_11614, Value(({ double t6393 = ({ double t6392 = (num(p_11616) - num(a2_11614)); (t6392 * (y_11612 - num(b_11615))); }); (t6393 / (num(q2_11617) - num(b_11615))); })))))); }));
}
} }
return Value(w_11611);
}
// Y 39612
double f479(Value b_11895, double y_11883, double m3_11880) { 
return (y_11883 - (num(b_11895) * m3_11880));
}
Value w479(const Call& c) { (void)c; const double y_11883 = num(c.fn->held_()[0]); const double m3_11880 = num(c.fn->held_()[1]); return Value(f479(c[0], y_11883, m3_11880)); }
// put7 40269
Value f522(Value l_12277, Value col_12278, double al_12279, Value c2_12224, Value css12_12225) { 
if ((!truthy(lengthOf(l_12277, SITE(4641))) || (al_12279 < 0.01))) {
return undefined;
}
(void)({ const Value t7436 = c2_12224; invoke(t7436, NM(119), SITE(4642), nullptr, uint32_t(0)); });
for (Walk t7437(l_12277); t7437.next();) { const Value t7438 = listOf(t7437.now()); Value x_12280 = element(t7438, 0.0); Value y_12281 = element(t7438, 1.0); Value w_12282 = element(t7438, 2.0); Value h4_12283 = element(t7438, 3.0);
{
(void)({ const Value t7439 = c2_12224; ({ const Value t7440[] = {x_12280, y_12281}; invoke(t7439, NM(326), SITE(4643), t7440, uint32_t(2)); }); });
(void)({ const Value t7441 = c2_12224; ({ const Value t7442[] = {add(x_12280, Value((num(w_12282) * 0.3))), Value((num(y_12281) - (num(h4_12283) * 0.5)))}; invoke(t7441, NM(276), SITE(4644), t7442, uint32_t(2)); }); });
(void)({ const Value t7443 = c2_12224; ({ const Value t7444[] = {add(x_12280, Value((num(w_12282) * 0.72))), Value((num(y_12281) - (num(h4_12283) * 0.4)))}; invoke(t7443, NM(276), SITE(4645), t7444, uint32_t(2)); }); });
(void)({ const Value t7445 = c2_12224; ({ const Value t7446[] = {add(x_12280, w_12282), y_12281}; invoke(t7445, NM(276), SITE(4646), t7446, uint32_t(2)); }); });
(void)({ const Value t7447 = c2_12224; ({ const Value t7448[] = {add(x_12280, Value((num(w_12282) * 0.5))), add(y_12281, Value((num(h4_12283) * 0.5)))}; invoke(t7447, NM(276), SITE(4647), t7448, uint32_t(2)); }); });
}
}
(void)({ const Value t7450 = ({ const Value t7449[] = {col_12278, Value(al_12279)}; call(css12_12225, undefined, t7449, uint32_t(2)); }); set(c2_12224, NM(27), t7450, SITE(4648)); t7450; });
(void)({ const Value t7451 = c2_12224; invoke(t7451, NM(204), SITE(4649), nullptr, uint32_t(0)); });
return undefined;
}
// even 48583
Value f757(Value q2_13897, Box* REG_13426) { 
return ({ const Value t10793 = f740(q2_13897, TX(492), REG_13426); truthy(t10793) ? t10793 : f740(q2_13897, TX(645), REG_13426); });
}
// sky3 49101
Value f799(Value s2_14017, Value t_14018, Box* seed2_13423, Box* of4_13478, Box* day0_13431, Box* blend4_13468, Box* REG_13426, Box* find2_13464, Box* EDGE8_13467, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { Globals& G = *now_; 
Value q2_14019 = ({ double t10969 = ({ double t10968 = (num(({ const Value t10964[] = {seed2_13423->v, Value(71.0), Value((({ double t10965 = (num(s2_14017) / 52000.0); (t10965 + (num(t_14018) * 0.21)); }) + 500.0))}; call(G.noise_269, undefined, t10964, uint32_t(3)); })) * 0.72); (t10968 + (num(({ const Value t10966[] = {seed2_13423->v, Value(72.0), Value((({ double t10967 = (num(s2_14017) / 17000.0); (t10967 - (num(t_14018) * 0.33)); }) + 900.0))}; call(G.noise_269, undefined, t10966, uint32_t(3)); })) * 0.28)); }); add(Value(t10969), f798(s2_14017, Value(function(w800, "", 1, {Value(reinterpret_cast<uint64_t>(day0_13431), 0), t_14018}, 2)), blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); });
return made(SHAPE(125), {({ const Value t10970[] = {q2_14019, Value((-0.35)), Value(0.45)}; call(G.ease_267, undefined, t10970, uint32_t(3)); }), ({ const Value t10971[] = {q2_14019, Value(0.42), Value(0.72)}; call(G.ease_267, undefined, t10971, uint32_t(3)); }), ({ const Value t10972[] = {q2_14019, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t10972, uint32_t(3)); }), ({ double t10978 = ({ Value t10977 = ({ const Value t10973[] = {Value(({ Value t10976 = ({ const Value t10974[] = {seed2_13423->v, Value(73.0), Value(({ double t10975 = (num(s2_14017) / 38000.0); (t10975 + (num(t_14018) * 0.11)); }))}; call(G.noise_269, undefined, t10974, uint32_t(3)); }); (num(t10976) - (0.25 * num(q2_14019))); })), Value(0.25), Value(0.85)}; call(G.ease_267, undefined, t10973, uint32_t(3)); }); (num(t10977) * (1.0 - num(f798(s2_14017, Value(function(w801, "", 1, {}, 2)), blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)))); }); add(Value(t10978), f798(s2_14017, Value(function(w802, "", 1, {}, 2)), blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); })});
}
Value w799(const Call& c) { (void)c; Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_13478 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_13431 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_13468 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE8_13467 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f799(c[0], c[1], seed2_13423, of4_13478, day0_13431, blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, N8_13441, chapters_13435, build9_13459)); }
// heavens 49211
Value f826(Value year_14093, Value day0_14094, Value t_14095, double lat2_14096, double lon_14097, double zone_14098) { Globals& G = *now_; if (missing(lon_14097)) lon_14097 = 10.0; if (missing(zone_14098)) zone_14098 = 1.0; 
Value day17_14099 = add(day0_14094, Value(std::floor((num(t_14095) / 24.0)))); double hr_14100 = (num(t_14095) - (std::floor((num(t_14095) / 24.0)) * 24.0)); double y_14101 = ({ double t11042 = ((2.0 * G.PI2_1465) / 365.0); (t11042 * ((num(day17_14099) - 1.0) + ((hr_14100 - 12.0) / 24.0))); });
double eq_14102 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_14101))) - (0.032077 * std::sin(y_14101))) - (0.014615 * std::cos((2.0 * y_14101)))) - (0.040849 * std::sin((2.0 * y_14101)))));
double dec_14103 = ((((((0.006918 - (0.399912 * std::cos(y_14101))) + (0.070257 * std::sin(y_14101))) - (0.006758 * std::cos((2.0 * y_14101)))) + (0.000907 * std::sin((2.0 * y_14101)))) - (0.002697 * std::cos((3.0 * y_14101)))) + (0.00148 * std::sin((3.0 * y_14101))));
double ha_14104 = (((((((hr_14100 * 60.0) + eq_14102) + (4.0 * lon_14097)) - (60.0 * zone_14098)) / 4.0) - 180.0) * G.RAD4_1466); Value sun_14105 = ({ const Value t11043[] = {Value(ha_14104), Value(dec_14103), Value(lat2_14096)}; call(G.altaz_1478, undefined, t11043, uint32_t(3)); });
double d_14106 = ((num(add(Value(((num(({ const Value t11044 = global(NM(768), SITE(6952)); ({ const Value t11045[] = {year_14093, Value(0.0), Value(1.0)}; invoke(t11044, NM(769), SITE(6953), t11045, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_14099)) - 1.0) + ((hr_14100 - zone_14098) / 24.0)); double L5_14108 = f827(Value((218.316 + (13.176396 * d_14106)))); double M7_14109 = f827(Value((134.963 + (13.064993 * d_14106)))); double F6_14110 = f827(Value((93.272 + (13.22935 * d_14106)))); double lam2_14111 = (L5_14108 + ((6.289 * G.RAD4_1466) * std::sin(M7_14109))); double bet_14112 = ((5.128 * G.RAD4_1466) * std::sin(F6_14110)); double e_14113 = (23.439 * G.RAD4_1466);
double ra_14114 = std::atan2(((std::sin(lam2_14111) * std::cos(e_14113)) - (std::tan(bet_14112) * std::sin(e_14113))), std::cos(lam2_14111)); double md_14115 = std::asin(((std::sin(bet_14112) * std::cos(e_14113)) + ((std::cos(bet_14112) * std::sin(e_14113)) * std::sin(lam2_14111)))); double lst_14116 = f827(Value(((280.46062 + (360.98564737 * d_14106)) + lon_14097)));
double g_14117 = f827(Value((357.528 + (0.9856003 * d_14106)))); double slon_14118 = ({ double t11047 = ({ double t11046 = f827(Value((280.46 + (0.9856474 * d_14106)))); (t11046 + ((1.915 * G.RAD4_1466) * std::sin(g_14117))); }); (t11047 + ((0.02 * G.RAD4_1466) * std::sin((2.0 * g_14117)))); }); double el2_14119 = std::acos(num(({ const Value t11048[] = {Value((std::cos(bet_14112) * std::cos((lam2_14111 - slon_14118)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11048, uint32_t(3)); }))); bool wax_14120 = (std::sin((lam2_14111 - slon_14118)) > 0.0);
Value orbit_14121 = Value(function(w828, "orbit", 1, {Value(d_14106)}, 2)); Value E2_14122 = ({ const Value t11049[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_14121, undefined, t11049, uint32_t(1)); });
Value planets_14123 = ({ const Value t11050 = G.PLANETS_1476; ({ const Value t11051[] = {Value(function(w829, "", 1, {orbit_14121, E2_14122, Value(e_14113), Value(lst_14116), Value(lat2_14096)}, 2))}; invoke(t11050, NM(16), SITE(6954), t11051, uint32_t(1)); }); });
return made(SHAPE(126), {sun_14105, ({ Obj* t11052 = object(3); copyInto(t11052, ({ const Value t11053[] = {Value((lst_14116 - ra_14114)), Value(md_14115), Value(lat2_14096)}; call(G.altaz_1478, undefined, t11053, uint32_t(3)); })); t11052->put(NM(66), Value(((1.0 - std::cos(el2_14119)) / 2.0))); t11052->put(NM(772), Value(wax_14120)); Value{t11052}; }), planets_14123, Value(lst_14116), Value(lat2_14096)});
}
// function 50133
Value w863(const Call& c) { (void)c;     Value x_14499 = c[0]; 
return x_14499;
}
// carried2 50277
Value w866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14534 = c[0]; Value o_14535 = c[1]; const Value t11950 = listOf(c[2]); Value k_14536 = element(t11950, 0.0); Value x_14537 = element(t11950, 1.0); Value y_14538 = element(t11950, 2.0); Value i_14539 = c[3]; Value m3_14540 = c[4]; Value w_14541 = c[5]; Value T6_14542 = c[6]; 
Value q2_14543 = element(G.CARS_1592, k_14536); Value col_14544 = ({ Value t11953 = G.LOTS_1602; element(t11953, double(i32(({ Value t11952 = ({ const Value t11951[] = {add(Value((double(i32(num(get(o_14535, NM(80), SITE(7668)))) | i32(0.0)) * 9.0)), i_14539), Value(63.0)}; call(G.hashOf_1582, undefined, t11951, uint32_t(2)); }); (num(t11952) * num(lengthOf(G.LOTS_1602, SITE(7669)))); })) | i32(0.0))); });
(void)({ const Value t11954 = c2_14534; invoke(t11954, NM(35), SITE(7670), nullptr, uint32_t(0)); });
(void)({ const Value t11955 = c2_14534; ({ const Value t11956[] = {x_14537, y_14538}; invoke(t11955, NM(187), SITE(7671), t11956, uint32_t(2)); }); });
Value p_14545 = made(SHAPE(147), {k_14536, i_14539, Value(0.0)});
(void)f841(c2_14534, q2_14543, T6_14542, k_14536);
for (Walk t11957(get(q2_14543, NM(4), SITE(7672))); t11957.next();) { const Value t11958 = listOf(t11957.now()); Value a2_14546 = element(t11958, 0.0); Value r4_14547 = element(t11958, 1.0);
(void)f842(c2_14534, p_14545, q2_14543, a2_14546, r4_14547, m3_14540, w_14541, T6_14542, TX(702), Value(0.0));
}
(void)({ const Value t11960 = ({ const Value t11959[] = {col_14544}; call(T6_14542, undefined, t11959, uint32_t(1)); }); set(c2_14534, NM(27), t11960, SITE(7673)); t11960; });
(void)({ const Value t11961 = c2_14534; ({ const Value t11962[] = {get(q2_14543, NM(129), SITE(7674))}; invoke(t11961, NM(204), SITE(7675), t11962, uint32_t(1)); }); });
(void)({ const Value t11964 = ({ const Value t11963[] = {TX(688)}; call(T6_14542, undefined, t11963, uint32_t(1)); }); set(c2_14534, NM(289), t11964, SITE(7676)); t11964; });
(void)({ const double t11965 = (num(w_14541) * 0.7); set(c2_14534, NM(290), Value(t11965), SITE(7677)); t11965; });
(void)({ const Value t11966 = c2_14534; ({ const Value t11967[] = {get(q2_14543, NM(129), SITE(7678))}; invoke(t11966, NM(291), SITE(7679), t11967, uint32_t(1)); }); });
if (truthy(get(q2_14543, NM(127), SITE(7680)))) {
{
(void)({ const Value t11969 = ({ const Value t11968[] = {TX(703)}; call(T6_14542, undefined, t11968, uint32_t(1)); }); set(c2_14534, NM(27), t11969, SITE(7681)); t11969; });
(void)({ const Value t11970 = c2_14534; ({ const Value t11971[] = {get(q2_14543, NM(127), SITE(7682))}; invoke(t11970, NM(204), SITE(7683), t11971, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14543, NM(268), SITE(7684)))) {
(void)f851(c2_14534, get(q2_14543, NM(268), SITE(7685)), T6_14542, TX(704), w_14541);
}
if (less(m3_14540, Value(8.0), 1)) {
(void)f844(c2_14534, q2_14543, T6_14542, p_14545);
}
(void)({ const Value t11972 = c2_14534; invoke(t11972, NM(40), SITE(7686), nullptr, uint32_t(0)); });
return undefined;
}
// knife 57541
Value w1024(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
return ({ Value t14125 = listed({listed({x_15328, y_15329}), listed({add(x_15328, Value(0.16)), add(y_15329, Value(0.02))})}); f964(t14125, 0.025, ({ const Value t14124[] = {TX(852)}; call(tint4_15320, undefined, t14124, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
}
// natural 60727
Value f1150(Value o_16313, Value dry6_16314) { Globals& G = *now_; 
Value r4_16315 = ({ const Value t17878[] = {element(o_16313, 0.0)}; call(G.lin_1963, undefined, t17878, uint32_t(1)); }); Value g_16316 = ({ const Value t17879[] = {element(o_16313, 1.0)}; call(G.lin_1963, undefined, t17879, uint32_t(1)); }); Value b_16317 = ({ const Value t17880[] = {element(o_16313, 2.0)}; call(G.lin_1963, undefined, t17880, uint32_t(1)); }); double l_16318 = Jcbrt(({ double t17882 = ({ double t17881 = (0.4122214708 * num(r4_16315)); (t17881 + (0.5363325363 * num(g_16316))); }); (t17882 + (0.0514459929 * num(b_16317))); })); double m3_16319 = Jcbrt(({ double t17884 = ({ double t17883 = (0.2119034982 * num(r4_16315)); (t17883 + (0.6806995451 * num(g_16316))); }); (t17884 + (0.1073969566 * num(b_16317))); })); double s2_16320 = Jcbrt(({ double t17886 = ({ double t17885 = (0.0883024619 * num(r4_16315)); (t17885 + (0.2817188376 * num(g_16316))); }); (t17886 + (0.6299787005 * num(b_16317))); }));
double L5_16321 = (((0.2104542553 * l_16318) + (0.793617785 * m3_16319)) - (0.0040720468 * s2_16320)); double A3_16322 = (((1.9779984951 * l_16318) - (2.428592205 * m3_16319)) + (0.4505937099 * s2_16320)); double B14_16323 = (((0.0259040371 * l_16318) + (0.7827717662 * m3_16319)) - (0.808675766 * s2_16320)); double C7_16324 = Jhypot(A3_16322, B14_16323);
if (((L5_16321 < 0.05) || (C7_16324 < 0.004))) {
return o_16313;
}
double h4_16325 = (std::atan2(B14_16323, A3_16322) / G.DEG_1967);
if ((h4_16325 < 0.0)) {
(void)(h4_16325 = (h4_16325 + 360.0));
}
double green5_16326 = ({ Value t17889 = ({ const Value t17887[] = {Value(h4_16325), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17887, uint32_t(3)); }); (num(t17889) * (1.0 - num(({ const Value t17888[] = {Value(h4_16325), Value(152.0), Value(170.0)}; call(G.step_1965, undefined, t17888, uint32_t(3)); })))); }); double wan_16327 = (truthy(dry6_16314) ? ({ Value t17892 = ({ const Value t17890[] = {Value(h4_16325), Value(66.0), Value(78.0)}; call(G.step_1965, undefined, t17890, uint32_t(3)); }); (num(t17892) * (1.0 - num(({ const Value t17891[] = {Value(h4_16325), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17891, uint32_t(3)); })))); }) : 0.0);
if (((green5_16326 + wan_16327) < 0.002)) {
return o_16313;
}
double q2_16328 = (C7_16324 / L5_16321); double q22_16329 = ({ double t17895 = (q2_16328 + ((num(({ const Value t17893[] = {Value(q2_16328), Value(0.095), Value(0.42)}; call(G.knee_1966, undefined, t17893, uint32_t(3)); })) - q2_16328) * green5_16326)); (t17895 + ((num(({ const Value t17894[] = {Value(q2_16328), Value(0.075), Value(0.45)}; call(G.knee_1966, undefined, t17894, uint32_t(3)); })) - q2_16328) * wan_16327)); }); double h22_16330 = ((h4_16325 > 124.0) ? ({ double t17897 = h4_16325; (t17897 + (({ double t17896 = (124.0 + ((h4_16325 - 124.0) * 0.35)); (t17896 - h4_16325); }) * green5_16326)); }) : h4_16325); double a2_16331 = ((q22_16329 * L5_16321) * std::cos((h22_16330 * G.DEG_1967))); double e_16332 = ((q22_16329 * L5_16321) * std::sin((h22_16330 * G.DEG_1967)));
double l1_16333 = Jpow(((L5_16321 + (0.3963377774 * a2_16331)) + (0.2158037573 * e_16332)), 3.0); double m1_16334 = Jpow(((L5_16321 - (0.1055613458 * a2_16331)) - (0.0638541728 * e_16332)), 3.0); double s1_16335 = Jpow(((L5_16321 - (0.0894841775 * a2_16331)) - (1.291485548 * e_16332)), 3.0);
return listed({({ const Value t17898[] = {Value((((4.0767416621 * l1_16333) - (3.3077115913 * m1_16334)) + (0.2309699292 * s1_16335)))}; call(G.out2_1964, undefined, t17898, uint32_t(1)); }), ({ const Value t17899[] = {Value(((((-1.2684380046) * l1_16333) + (2.6097574011 * m1_16334)) - (0.3413193965 * s1_16335)))}; call(G.out2_1964, undefined, t17899, uint32_t(1)); }), ({ const Value t17900[] = {Value(((((-0.0041960863) * l1_16333) - (0.7034186147 * m1_16334)) + (1.707614701 * s1_16335)))}; call(G.out2_1964, undefined, t17900, uint32_t(1)); })});
}
// r4 61636
Value w1177(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16497 = c.fn->held_()[0];  Value l_16522 = restArgs(c, 0); 
return ({ Arr* t18658 = array(2); t18658->push(seed2_16497); spread(t18658, l_16522); const Value t18658r = call(G.hash2_2057, undefined, t18658->a, uint32_t(t18658->n)); keep(t18658); t18658r; });
}
// function 61795
Value w1199(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16500 = c.fn->held_()[0]; const Value p_16505 = c.fn->held_()[1]; const Value wood5_16520 = c.fn->held_()[2]; const Value T6_16495 = c.fn->held_()[3]; const Value css12_16502 = c.fn->held_()[4]; const Value n3_16507 = c.fn->held_()[5]; const Value G22_16514 = c.fn->held_()[6]; const Value seed2_16497 = c.fn->held_()[7]; const Value land2_16506 = c.fn->held_()[8]; const Value K2_16493 = c.fn->held_()[9]; const Value I2_16517 = c.fn->held_()[10];   
Value V5_16635 = ({ const Value t18723[] = {get(G.IN_2056, NM(1081), SITE(11838))}; call(box11_16500, undefined, t18723, uint32_t(1)); }); Value x_16636 = get(p_16505, NM(794), SITE(11839));
(void)({ const Value t18724 = V5_16635; ({ const Value t18725[] = {Value((num(x_16636) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1180(wood5_16520, undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18724, NM(120), SITE(11840), t18725, uint32_t(5)); }); });
(void)({ const Value t18726 = V5_16635; ({ const Value t18727[] = {Value((num(x_16636) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1180(get(T6_16495, NM(1079), SITE(11841)), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18726, NM(120), SITE(11842), t18727, uint32_t(6)); }); });
(void)({ const Value t18728 = V5_16635; ({ const Value t18729[] = {Value((num(x_16636) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1180(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18728, NM(120), SITE(11843), t18729, uint32_t(5)); }); });
Value t_16637 = add(x_16636, Value((num(get(p_16505, NM(103), SITE(11844))) * 0.22)));
(void)({ const Value t18730 = V5_16635; ({ const Value t18731[] = {Value((num(t_16637) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1180(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18730, NM(120), SITE(11845), t18731, uint32_t(5)); }); });
(void)({ const Value t18732 = V5_16635; ({ const Value t18733[] = {Value((num(t_16637) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1180(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18732, NM(120), SITE(11846), t18733, uint32_t(5)); }); });
(void)({ const Value t18734 = V5_16635; ({ const Value t18735[] = {Value((num(t_16637) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18736[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16507))))}; call(css12_16502, undefined, t18736, uint32_t(2)); }), Value(false)}; invoke(t18734, NM(120), SITE(11847), t18735, uint32_t(6)); }); });
{ double e_16638 = 0.0;
for (; (e_16638 < 3.0); (e_16638 = (e_16638 + 1.0))) {
(void)({ const Value t18738 = V5_16635; ({ const Value t18739[] = {Value(((num(x_16636) - ({ Value t18740 = get(p_16505, NM(103), SITE(11848)); (num(t18740) * (0.2 + (e_16638 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16638) & i32(1.0))))), f1180(element(G22_16514, Jmod(num(add(Value((e_16638 * 2.0)), seed2_16497)), 7.0)), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18738, NM(120), SITE(11849), t18739, uint32_t(6)); }); });
} }
if (equal(land2_16506, TX(509))) {
{
double u_16639 = (num(x_16636) - (num(get(p_16505, NM(103), SITE(11850))) * 0.5)); double w_16640 = (0.5 + (0.5 * num(({ const Value t18741[] = {Value((num(get(K2_16493, NM(502), SITE(11851))) * 3.0))}; call(G.sin7_2050, undefined, t18741, uint32_t(1)); }))));
(void)({ const Value t18742 = V5_16635; ({ const Value t18743[] = {Value(u_16639), Value(1.16), Value(0.1), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18742, NM(349), SITE(11852), t18743, uint32_t(4)); }); });
(void)({ const Value t18744 = V5_16635; ({ const Value t18745[] = {Value(u_16639), Value(1.3), Value(0.07), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18744, NM(349), SITE(11853), t18745, uint32_t(4)); }); });
(void)({ const Value t18746 = V5_16635; ({ const Value t18747[] = {Value((u_16639 + 0.07)), Value((1.2 + (0.1 * w_16640))), Value(0.04), Value(0.12), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18746, NM(120), SITE(11854), t18747, uint32_t(6)); }); });
}
}
return undefined;
}
// X 62518
Value w1236(const Call& c) { (void)c;   const Value PX_16868 = c.fn->held_()[0]; const Value i_16861 = c.fn->held_()[1]; const Value z_16875 = c.fn->held_()[2];  Value x_16877 = c[0]; 
return ({ const Value t19134[] = {add(get(i_16861, NM(103), SITE(12144)), x_16877), z_16875}; call(PX_16868, undefined, t19134, uint32_t(2)); });
}
// function 63504
Value w1313(const Call& c) { (void)c;   const Value a2_17248 = c.fn->held_()[0]; const Value b_17249 = c.fn->held_()[1];  Value y_17254 = c[0]; 
return listed({listed({a2_17248, y_17254}), listed({b_17249, y_17254})});
}
// function 64172
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17458 = c[0]; 
Value s2_17459 = ({ const Value t21078 = S44_17458; ({ const Value t21079[] = {TX(1439), null, made(SHAPE(287), {add(get(S44_17458, NM(7), SITE(13321)), Value(1.2)), get(S44_17458, NM(493), SITE(13322))})}; invoke(t21078, NM(1130), SITE(13323), t21079, uint32_t(3)); }); }); Value a2_17460 = ({ const Value t21080 = S44_17458; ({ const Value t21081[] = {TX(1131), TX(13)}; invoke(t21080, NM(1129), SITE(13324), t21081, uint32_t(2)); }); });
(void)({ const double t21082 = (-1.0); set(s2_17459, NM(370), Value(t21082), SITE(13325)); t21082; });
(void)(co_await Each{({ const Value t21083 = a2_17460; ({ const Value t21084[] = {get(S44_17458, NM(7), SITE(13326)), get(S44_17458, NM(493), SITE(13327))}; invoke(t21083, NM(1127), SITE(13328), t21084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21085 = S44_17458; ({ const Value t21086[] = {Value(0.5)}; invoke(t21085, NM(1069), SITE(13329), t21086, uint32_t(1)); }); })});
(void)({ const Value t21087 = S44_17458; ({ const Value t21088[] = {TX(1440), Value((-14.0)), a2_17460}; invoke(t21087, NM(1113), SITE(13330), t21088, uint32_t(3)); }); });
(void)({ const Value t21089 = TX(1404); set(a2_17460, NM(361), t21089, SITE(13331)); t21089; });
(void)(co_await Each{({ const Value t21090 = S44_17458; ({ const Value t21091[] = {Value(1.3)}; invoke(t21090, NM(1069), SITE(13332), t21091, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21092 = a2_17460; ({ const Value t21093[] = {Value((num(get(S44_17458, NM(7), SITE(13333))) - 1.6)), get(S44_17458, NM(493), SITE(13334)), made(SHAPE(281), {Value(true)})}; invoke(t21092, NM(1127), SITE(13335), t21093, uint32_t(3)); }); })});
(void)({ const double t21094 = 1.0; set(a2_17460, NM(370), Value(t21094), SITE(13336)); t21094; });
(void)(co_await Each{({ const Value t21095 = a2_17460; ({ const Value t21096[] = {TX(925), Value(2.0)}; invoke(t21095, NM(1131), SITE(13337), t21096, uint32_t(2)); }); })});
Value b_17461 = ({ const Value t21097 = S44_17458; ({ const Value t21098[] = {TX(1206), TX(9)}; invoke(t21097, NM(1129), SITE(13338), t21098, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21099 = b_17461; ({ const Value t21100[] = {add(get(S44_17458, NM(7), SITE(13339)), Value(2.3)), get(S44_17458, NM(493), SITE(13340))}; invoke(t21099, NM(1127), SITE(13341), t21100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21101 = b_17461; ({ const Value t21102[] = {TX(1235), Value(2.5), made(SHAPE(272), {Value((-1.0))})}; invoke(t21101, NM(1131), SITE(13342), t21102, uint32_t(3)); }); })});
(void)({ const bool t21103 = true; set(s2_17459, NM(1135), Value(t21103), SITE(13343)); t21103; });
(void)({ const Value t21104 = TX(1127); set(b_17461, NM(84), t21104, SITE(13344)); t21104; });
(void)(co_await Each{({ const Value t21105 = S44_17458; ({ const Value t21106[] = {({ const Value t21107 = b_17461; ({ const Value t21108[] = {TX(1209), Value(3.0)}; invoke(t21107, NM(1131), SITE(13345), t21108, uint32_t(2)); }); }), ({ const Value t21109 = a2_17460; ({ const Value t21110[] = {TX(1382), Value(3.0)}; invoke(t21109, NM(1131), SITE(13346), t21110, uint32_t(2)); }); })}; invoke(t21105, NM(292), SITE(13347), t21106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21111 = b_17461; ({ const Value t21112[] = {Value(1.0)}; invoke(t21111, NM(143), SITE(13348), t21112, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21113 = a2_17460; ({ const Value t21114[] = {TX(1133), Value(1.5)}; invoke(t21113, NM(1131), SITE(13349), t21114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21115 = a2_17460; ({ const Value t21116[] = {Value((-1.0))}; invoke(t21115, NM(143), SITE(13350), t21116, uint32_t(1)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64233
Value w1403(const Call& c) { (void)c;     Value b_17485 = c[0]; 
return ({ const Value t21257 = b_17485; ({ const Value t21258[] = {Value(1.0)}; invoke(t21257, NM(143), SITE(13430), t21258, uint32_t(1)); }); });
}
// function 65057
static Sleeper g1537(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17766 = c[0]; 
const Value t23056 = listOf(({ const Value t23055[] = {S44_17766, Value(function(w1538, "", 2, {}, 2)), Value(2.0)}; call(G.group3_2136, undefined, t23055, uint32_t(3)); })); Value w_17767 = element(t23056, 0.0); Value m3_17768 = element(t23056, 1.0);
(void)(co_await Each{({ const Value t23057 = S44_17766; ({ const Value t23058[] = {({ const Value t23059 = w_17767; ({ const Value t23060[] = {add(get(S44_17766, NM(7), SITE(14642)), Value(0.5)), get(S44_17766, NM(493), SITE(14643))}; invoke(t23059, NM(1127), SITE(14644), t23060, uint32_t(2)); }); }), ({ const Value t23061 = m3_17768; ({ const Value t23062[] = {Value((num(get(S44_17766, NM(7), SITE(14645))) - 0.5)), get(S44_17766, NM(493), SITE(14646))}; invoke(t23061, NM(1127), SITE(14647), t23062, uint32_t(2)); }); })}; invoke(t23057, NM(292), SITE(14648), t23058, uint32_t(2)); }); })});
(void)({ const double t23063 = (-1.0); set(w_17767, NM(370), Value(t23063), SITE(14649)); t23063; });
(void)({ const double t23064 = 1.0; set(m3_17768, NM(370), Value(t23064), SITE(14650)); t23064; });
(void)(co_await Each{({ const Value t23065 = m3_17768; ({ const Value t23066[] = {TX(1442), Value(2.0)}; invoke(t23065, NM(1131), SITE(14651), t23066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23067 = S44_17766; ({ const Value t23068[] = {({ const Value t23069 = m3_17768; ({ const Value t23070[] = {TX(1568), Value(5.0), made(SHAPE(181), {TX(1496)})}; invoke(t23069, NM(1131), SITE(14652), t23070, uint32_t(3)); }); }), ({ const Value t23071 = w_17767; ({ const Value t23072[] = {TX(1382), Value(5.0)}; invoke(t23071, NM(1131), SITE(14653), t23072, uint32_t(2)); }); })}; invoke(t23067, NM(292), SITE(14654), t23068, uint32_t(2)); }); })});
if (truthy(({ const Value t23073 = S44_17766; ({ const Value t23074[] = {Value(0.8)}; invoke(t23073, NM(124), SITE(14655), t23074, uint32_t(1)); }); }))) {
{
(void)({ const Value t23075 = S44_17766; ({ const Value t23076[] = {TX(1236), Value((-16.0)), w_17767}; invoke(t23075, NM(1113), SITE(14656), t23076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23077 = S44_17766; ({ const Value t23078[] = {({ const Value t23079 = m3_17768; ({ const Value t23080[] = {TX(1236), Value(2.0)}; invoke(t23079, NM(1131), SITE(14657), t23080, uint32_t(2)); }); }), ({ const Value t23081 = w_17767; ({ const Value t23082[] = {TX(1404), Value(2.0)}; invoke(t23081, NM(1131), SITE(14658), t23082, uint32_t(2)); }); })}; invoke(t23077, NM(292), SITE(14659), t23078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23083 = w_17767; ({ const Value t23084[] = {Value((num(get(S44_17766, NM(7), SITE(14660))) - 0.1)), get(S44_17766, NM(493), SITE(14661)), made(SHAPE(281), {Value(true)})}; invoke(t23083, NM(1127), SITE(14662), t23084, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23085 = S44_17766; ({ const Value t23086[] = {({ const Value t23087 = m3_17768; ({ const Value t23088[] = {TX(1569), Value(4.0)}; invoke(t23087, NM(1131), SITE(14663), t23088, uint32_t(2)); }); }), ({ const Value t23089 = w_17767; ({ const Value t23090[] = {TX(1569), Value(4.0)}; invoke(t23089, NM(1131), SITE(14664), t23090, uint32_t(2)); }); })}; invoke(t23085, NM(292), SITE(14665), t23086, uint32_t(2)); }); })});
(void)({ const Value t23091 = S44_17766; ({ const Value t23092[] = {TX(1419), Value((-18.0)), m3_17768}; invoke(t23091, NM(1113), SITE(14666), t23092, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23093 = S44_17766; ({ const Value t23094[] = {({ const Value t23095 = w_17767; ({ const Value t23096[] = {Value(1.0)}; invoke(t23095, NM(143), SITE(14667), t23096, uint32_t(1)); }); }), ({ const Value t23097 = m3_17768; ({ const Value t23098[] = {Value(1.0)}; invoke(t23097, NM(143), SITE(14668), t23098, uint32_t(1)); }); })}; invoke(t23093, NM(292), SITE(14669), t23094, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t23099 = w_17767; ({ const Value t23100[] = {TX(1237), Value(2.4)}; invoke(t23099, NM(1131), SITE(14670), t23100, uint32_t(2)); }); })});
(void)({ const Value t23101 = S44_17766; ({ const Value t23102[] = {({ const Value t23103 = w_17767; ({ const Value t23104[] = {Value(1.0), made(SHAPE(270), {Value(1.9)})}; invoke(t23103, NM(143), SITE(14671), t23104, uint32_t(2)); }); })}; invoke(t23101, NM(453), SITE(14672), t23102, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23105 = m3_17768; ({ const Value t23106[] = {TX(1568), Value(3.0)}; invoke(t23105, NM(1131), SITE(14673), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = m3_17768; ({ const Value t23108[] = {TX(1320), Value(0.1)}; invoke(t23107, NM(1131), SITE(14674), t23108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23109 = m3_17768; ({ const Value t23110[] = {TX(1570), Value(4.0)}; invoke(t23109, NM(1131), SITE(14675), t23110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23111 = m3_17768; ({ const Value t23112[] = {TX(1133), Value(2.0)}; invoke(t23111, NM(1131), SITE(14676), t23112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23113 = m3_17768; ({ const Value t23114[] = {Value(12.0)}; invoke(t23113, NM(636), SITE(14677), t23114, uint32_t(1)); }); })});
(void)({ const Value t23115 = TX(1140); set(m3_17768, NM(84), t23115, SITE(14678)); t23115; });
(void)(co_await Each{({ const Value t23116 = m3_17768; ({ const Value t23117[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1140)})}; invoke(t23116, NM(1131), SITE(14679), t23117, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23118 = m3_17768; ({ const Value t23119[] = {Value((-1.0))}; invoke(t23118, NM(143), SITE(14680), t23119, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65379
static Sleeper g1572(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17856 = c[0]; 
Value o_17857 = ({ const Value t23779 = S44_17856; ({ const Value t23780[] = {TX(1368), TX(13)}; invoke(t23779, NM(1129), SITE(15145), t23780, uint32_t(2)); }); }); Value d_17858 = ({ const Value t23781 = S44_17856; ({ const Value t23782[] = {({ const Value t23783 = S44_17856; ({ const Value t23784[] = {TX(1587), TX(1410)}; invoke(t23783, NM(1128), SITE(15146), t23784, uint32_t(2)); }); }), o_17857}; invoke(t23781, NM(1130), SITE(15147), t23782, uint32_t(2)); }); });
(void)({ const Value t23785 = TX(498); set(o_17857, NM(84), t23785, SITE(15148)); t23785; });
(void)({ const Value t23787 = ({ const Value t23786 = TX(1183); set(o_17857, NM(361), t23786, SITE(15149)); t23786; }); set(o_17857, NM(723), t23787, SITE(15150)); t23787; });
(void)(co_await Each{({ const Value t23788 = o_17857; ({ const Value t23789[] = {get(S44_17856, NM(7), SITE(15151)), get(S44_17856, NM(493), SITE(15152)), made(SHAPE(277), {Value(true)})}; invoke(t23788, NM(1127), SITE(15153), t23789, uint32_t(3)); }); })});
Value p_17859 = (co_await Each{({ const Value t23790[] = {S44_17856, d_17858, Value(1.8)}; call(G.poo_7494, undefined, t23790, uint32_t(3)); })});
(void)({ const bool t23791 = true; set(o_17857, NM(400), Value(t23791), SITE(15154)); t23791; });
(void)(co_await Each{({ const Value t23792 = o_17857; ({ const Value t23793[] = {add(get(S44_17856, NM(7), SITE(15155)), Value(1.6)), get(S44_17856, NM(493), SITE(15156)), made(SHAPE(277), {Value(true)})}; invoke(t23792, NM(1127), SITE(15157), t23793, uint32_t(3)); }); })});
Value b_17860 = ({ const Value t23794 = S44_17856; ({ const Value t23795[] = {TX(1131), TX(13)}; invoke(t23794, NM(1129), SITE(15158), t23795, uint32_t(2)); }); });
(void)({ const Value t23796 = TX(498); set(b_17860, NM(84), t23796, SITE(15159)); t23796; });
(void)({ const Value t23798 = ({ const Value t23797 = TX(498); set(b_17860, NM(361), t23797, SITE(15160)); t23797; }); set(b_17860, NM(723), t23798, SITE(15161)); t23798; });
(void)(co_await Each{({ const Value t23799 = b_17860; ({ const Value t23800[] = {add(get(p_17859, NM(7), SITE(15162)), Value(0.05)), get(S44_17856, NM(493), SITE(15163)), made(SHAPE(277), {Value(true)})}; invoke(t23799, NM(1127), SITE(15164), t23800, uint32_t(3)); }); })});
(void)({ const Value t23801 = S44_17856; ({ const Value t23802[] = {TX(1438), Value((-24.0)), b_17860}; invoke(t23801, NM(1113), SITE(15165), t23802, uint32_t(3)); }); });
(void)({ const double t23803 = 0.0; set(b_17860, NM(723), Value(t23803), SITE(15166)); t23803; });
(void)({ const Value t23804 = ({ 0.0; undefined; }); set(b_17860, NM(84), t23804, SITE(15167)); t23804; });
(void)({ const double t23805 = 0.0; set(p_17859, NM(1142), Value(t23805), SITE(15168)); t23805; });
(void)(co_await Each{({ const Value t23806 = b_17860; ({ const Value t23807[] = {TX(1382), Value(2.4)}; invoke(t23806, NM(1131), SITE(15169), t23807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23808 = b_17860; ({ const Value t23809[] = {TX(1212), Value(3.0)}; invoke(t23808, NM(1131), SITE(15170), t23809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23810 = S44_17856; ({ const Value t23811[] = {({ const Value t23812 = b_17860; ({ const Value t23813[] = {TX(1379), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t23812, NM(1131), SITE(15171), t23813, uint32_t(3)); }); }), ({ const Value t23814 = o_17857; ({ const Value t23815[] = {TX(1237), Value(3.0), made(SHAPE(276), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23814, NM(1131), SITE(15172), t23815, uint32_t(3)); }); })}; invoke(t23810, NM(292), SITE(15173), t23811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23816 = S44_17856; ({ const Value t23817[] = {({ const Value t23818 = o_17857; ({ const Value t23819[] = {Value(1.0), made(SHAPE(270), {Value(2.0)})}; invoke(t23818, NM(143), SITE(15174), t23819, uint32_t(2)); }); }), ({ const Value t23820 = b_17860; ({ const Value t23821[] = {Value((-1.0))}; invoke(t23820, NM(143), SITE(15175), t23821, uint32_t(1)); }); })}; invoke(t23816, NM(292), SITE(15176), t23817, uint32_t(2)); }); })});
co_return undefined;
}
Value w1572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66093
Value w1648(const Call& c) { (void)c;   const Value S44_18013 = c.fn->held_()[0];  Value m3_18024 = c[0]; Value i_18025 = c[1]; 
return ({ const Value t25254 = Value(function(w1649, "", 0, {S44_18013, i_18025, m3_18024}, 0)); call(t25254, undefined, nullptr, uint32_t(0)); });
}
// function 66669
Value w1725(const Call& c) { (void)c;     Value q2_18216 = c[0]; 
return Value(({ const bool t26389 = true; set(q2_18216, NM(1135), Value(t26389), SITE(16893)); t26389; }));
}
// function 69074
static Sleeper g1874(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18695 = c[0]; 
const Value t29366 = listOf(({ const Value t29365[] = {S44_18695, TX(1165), Value(2.0)}; call(G.group5_2164, undefined, t29365, uint32_t(3)); })); Value a2_18696 = element(t29366, 0.0); Value b_18697 = element(t29366, 1.0);
(void)(co_await Each{({ const Value t29367 = S44_18695; ({ const Value t29368[] = {({ const Value t29369 = a2_18696; ({ const Value t29370[] = {Value((num(get(S44_18695, NM(7), SITE(18841))) - 1.2)), get(S44_18695, NM(493), SITE(18842))}; invoke(t29369, NM(1127), SITE(18843), t29370, uint32_t(2)); }); }), ({ const Value t29371 = b_18697; ({ const Value t29372[] = {add(get(S44_18695, NM(7), SITE(18844)), Value(1.2)), get(S44_18695, NM(493), SITE(18845))}; invoke(t29371, NM(1127), SITE(18846), t29372, uint32_t(2)); }); })}; invoke(t29367, NM(292), SITE(18847), t29368, uint32_t(2)); }); })});
(void)({ const double t29373 = 1.0; set(a2_18696, NM(370), Value(t29373), SITE(18848)); t29373; });
(void)({ const double t29374 = (-1.0); set(b_18697, NM(370), Value(t29374), SITE(18849)); t29374; });
Value q2_18698 = ({ const Value t29375 = S44_18695; ({ const Value t29376[] = {TX(1400), add(get(a2_18696, NM(7), SITE(18850)), Value(0.3)), get(S44_18695, NM(493), SITE(18851)), made(SHAPE(8), {Value(1.0)})}; invoke(t29375, NM(411), SITE(18852), t29376, uint32_t(4)); }); });
Value from4_18699 = a2_18696; Value to2_18700 = b_18697;
{ double i_18701 = 0.0;
for (; ({ double t29380 = i_18701; less(Value(t29380), ({ const Value t29378 = S44_18695; ({ const Value t29379[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29378, NM(1128), SITE(18853), t29379, uint32_t(3)); }); }), 0); }); (i_18701 = (i_18701 + 1.0))) {
{
(void)(co_await Each{({ const Value t29381 = from4_18699; ({ const Value t29382[] = {TX(1390), Value(0.5)}; invoke(t29381, NM(1131), SITE(18854), t29382, uint32_t(2)); }); })});
Value x02_18702 = get(q2_18698, NM(7), SITE(18855)); double x12_18703 = ({ Value t29383 = get(to2_18700, NM(7), SITE(18856)); (num(t29383) - (0.3 * num(get(from4_18699, NM(370), SITE(18857))))); }); double T6_18704 = 5.4;
double t_18705 = 0.0;
(void)({ const Value t29384 = S44_18695; ({ const Value t29385[] = {({ const Value t29386 = to2_18700; ({ const Value t29387[] = {TX(1129), Value((T6_18704 - 0.5))}; invoke(t29386, NM(1131), SITE(18858), t29387, uint32_t(2)); }); })}; invoke(t29384, NM(453), SITE(18859), t29385, uint32_t(1)); }); });
while ((t_18705 < 1.0)) {
{
(void)(t_18705 = Jmin(1.0, ({ double t29388 = t_18705; (t29388 + (num((co_await Rest{undefined})) / T6_18704)); })));
(void)({ const Value t29390 = add(x02_18702, Value(({ double t29389 = (x12_18703 - num(x02_18702)); (t29389 * t_18705); }))); set(q2_18698, NM(7), t29390, SITE(18860)); t29390; });
(void)({ const double t29392 = (1.0 + ({ double t29391 = ((((1.62 / 2.0) * T6_18704) * T6_18704) * t_18705); (t29391 * (1.0 - t_18705)); })); set(q2_18698, NM(145), Value(t29392), SITE(18861)); t29392; });
}
}
(void)(co_await Each{({ const Value t29393 = to2_18700; ({ const Value t29394[] = {TX(1486), Value(0.6)}; invoke(t29393, NM(1131), SITE(18862), t29394, uint32_t(2)); }); })});
(void)({ const Value t29395 = listed({to2_18700, from4_18699}); const Value t29396 = listOf(t29395); from4_18699 = element(t29396, 0.0); to2_18700 = element(t29396, 1.0); t29395; });
}
} }
(void)({ const bool t29397 = true; set(q2_18698, NM(1135), Value(t29397), SITE(18863)); t29397; });
(void)(co_await Each{({ const Value t29398 = S44_18695; ({ const Value t29399[] = {({ const Value t29400 = a2_18696; ({ const Value t29401[] = {Value(1.0)}; invoke(t29400, NM(143), SITE(18864), t29401, uint32_t(1)); }); }), ({ const Value t29402 = b_18697; ({ const Value t29403[] = {Value(1.0)}; invoke(t29402, NM(143), SITE(18865), t29403, uint32_t(1)); }); })}; invoke(t29398, NM(292), SITE(18866), t29399, uint32_t(2)); }); })});
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 71777
Value w1926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18977 = c.fn->held_()[0]; const double ph_18988 = num(c.fn->held_()[1]); const double S44_18987 = num(c.fn->held_()[2]); const Value k_18978 = c.fn->held_()[3]; const Value duty_18989 = c.fn->held_()[4]; const bool moving_18984 = truthy(c.fn->held_()[5]); const Value run9_18985 = c.fn->held_()[6]; const Value legs_18993 = c.fn->held_()[7]; const Value gait_18986 = c.fn->held_()[8]; const Value lift6_18991 = c.fn->held_()[9];  const Value t30175 = listOf(c[0]); Value X_19005 = element(t30175, 0.0); Value H7_19006 = element(t30175, 1.0); Value T6_19007 = element(t30175, 2.0); Value t_19008 = element(t30175, 3.0); Value i_19009 = c[1]; 
if (truthy(get(q2_18977, NM(1204), SITE(19538)))) {
{
double u2_19016 = (ph_18988 + (truthy(i_19009) ? 0.5 : 0.0)); double A4_19017 = (((S44_18987 / num(k_18978)) * num(duty_18989)) / 2.0); const Value t30177 = listOf((moving_18984 ? ({ const Value t30176[] = {Value(u2_19016), duty_18989, Value(A4_19017), Value((num(H7_19006) * (truthy(run9_18985) ? 0.42 : 0.2)))}; call(G.foot2_2232, undefined, t30176, uint32_t(4)); }) : listed({Value((truthy(i_19009) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_19018 = element(t30177, 0.0); Value up7_19019 = element(t30177, 1.0); double kx2_19020 = ({ Value t30178 = add(X_19005, Value((num(fx3_19018) * 0.35))); (num(t30178) - (num(H7_19006) * (0.1 + (less(up7_19019, Value(0.0), 1) ? ((0.55 * num(up7_19019)) / num(H7_19006)) : 0.0)))); }); double ky2_19021 = ({ Value t30180 = add(up7_19019, Value((num(H7_19006) * 0.34))); Jmax(num(t30180), ({ double t30179 = (num(H7_19006) * 0.5); (t30179 + (num(up7_19019) * 0.35)); })); });
(void)({ const Value t30181 = legs_18993; ({ const Value t30182[] = {listed({i_19009, listed({listed({Value((num(X_19005) - 0.02)), add(H7_19006, Value(0.04)), T6_19007}), listed({({ Value t30183 = add(X_19005, Value(((kx2_19020 - num(X_19005)) * 0.45))); add(t30183, Value((num(H7_19006) * 0.07))); }), Value((num(add(H7_19006, Value(ky2_19021))) / 2.0)), Value((num(T6_19007) * 0.6))}), listed({Value(kx2_19020), Value(ky2_19021), Value((num(t_19008) * 1.25))}), listed({add(X_19005, fx3_19018), add(up7_19019, Value(0.03)), t_19008}), listed({({ Value t30184 = add(X_19005, fx3_19018); add(t30184, Value((truthy(get(q2_18977, NM(34), SITE(19539))) ? 0.16 : 0.07))); }), add(up7_19019, Value(0.012)), Value((num(t_19008) * 0.5))})})})}; invoke(t30181, NM(2), SITE(19540), t30182, uint32_t(1)); }); });
return undefined;
}
}
Value u_19010 = add(Value(ph_18988), element(element(G.STEP5_2225, gait_18986), i_19009)); bool hind_19011 = less(i_19009, Value(2.0), 0); double A3_19012 = ({ double t30185 = (((S44_18987 / num(k_18978)) * num(duty_18989)) / 2.0); Jmin(t30185, (num(H7_19006) * (truthy(run9_18985) ? 0.62 : 0.42))); }); const Value t30189 = listOf(((moving_18984 && less(lift6_18991, Value(0.02), 0)) ? ({ const Value t30186[] = {u_19010, duty_18989, Value(A3_19012), Value((num(H7_19006) * (truthy(run9_18985) ? 0.34 : (truthy(get(q2_18977, NM(1205), SITE(19541))) ? 0.1 : 0.16))))}; call(G.foot2_2232, undefined, t30186, uint32_t(4)); }) : listed({Value((hind_19011 ? ({ double t30187 = ((-0.05) * num(H7_19006)); (t30187 - (num(lift6_18991) * 0.1)); }) : ({ double t30188 = (0.03 * num(H7_19006)); (t30188 + (num(lift6_18991) * 0.06)); }))), Value(0.0)}))); Value fx2_19013 = element(t30189, 0.0); Value up6_19014 = element(t30189, 1.0); double b_19015 = (num(up6_19014) / num(H7_19006));
if (truthy(get(q2_18977, NM(1205), SITE(19542)))) {
{
(void)({ const Value t30190 = legs_18993; ({ const Value t30191[] = {listed({i_19009, listed({listed({X_19005, H7_19006, T6_19007}), listed({({ Value t30193 = ({ Value t30192 = add(X_19005, Value((num(fx2_19013) * 0.5))); add(t30192, Value(((hind_19011 ? 0.03 : (-0.02)) * num(H7_19006)))); }); add(t30193, Value(((b_19015 * (hind_19011 ? 0.1 : 0.5)) * num(H7_19006)))); }), Value(({ double t30194 = (num(H7_19006) * 0.52); (t30194 + (num(up6_19014) * 0.6)); })), Value((num(add(T6_19007, t_19008)) / 2.0))}), listed({add(X_19005, fx2_19013), add(up6_19014, Value((0.1 * num(H7_19006)))), t_19008}), listed({add(add(X_19005, fx2_19013), Value(0.02)), up6_19014, Value((num(t_19008) * 1.12))})})})}; invoke(t30190, NM(2), SITE(19543), t30191, uint32_t(1)); }); });
return undefined;
}
}
if (hind_19011) {
(void)({ const Value t30195 = legs_18993; ({ const Value t30196[] = {listed({i_19009, listed({listed({X_19005, H7_19006, T6_19007}), listed({({ Value t30197 = add(X_19005, Value((num(fx2_19013) * 0.4))); add(t30197, Value((num(H7_19006) * 0.05))); }), Value(({ double t30198 = (num(H7_19006) * 0.7); (t30198 + (num(up6_19014) * 0.3)); })), Value((num(T6_19007) * 0.72))}), listed({Value(({ Value t30199 = add(X_19005, Value((num(fx2_19013) * 0.72))); (num(t30199) - (num(H7_19006) * (0.09 + (0.3 * b_19015)))); })), Value(({ double t30200 = (num(H7_19006) * 0.44); (t30200 + (num(up6_19014) * 0.75)); })), Value((num(t_19008) * 1.5))}), listed({Value(({ Value t30201 = add(X_19005, fx2_19013); (num(t30201) - ((num(H7_19006) * 0.02) * b_19015)); })), add(up6_19014, Value((num(H7_19006) * 0.1))), t_19008}), listed({add(add(X_19005, fx2_19013), Value(0.03)), up6_19014, Value((num(t_19008) * 1.25))})})})}; invoke(t30195, NM(2), SITE(19544), t30196, uint32_t(1)); }); });
} else {
(void)({ const Value t30202 = legs_18993; ({ const Value t30203[] = {listed({i_19009, listed({listed({X_19005, H7_19006, T6_19007}), listed({({ Value t30204 = add(X_19005, Value((num(fx2_19013) * 0.42))); add(t30204, Value(((num(H7_19006) * 0.5) * b_19015))); }), Value(({ double t30205 = (num(H7_19006) * 0.5); (t30205 + (num(up6_19014) * 0.62)); })), Value((num(t_19008) * 1.5))}), listed({Value(({ Value t30206 = add(X_19005, fx2_19013); (num(t30206) - ((num(H7_19006) * 0.16) * b_19015)); })), add(up6_19014, Value((num(H7_19006) * 0.11))), t_19008}), listed({add(add(X_19005, fx2_19013), Value(0.03)), up6_19014, Value((num(t_19008) * 1.25))})})})}; invoke(t30202, NM(2), SITE(19545), t30203, uint32_t(1)); }); });
}
return undefined;
}
// mass 72860
Value f1962(Value l_19364, Value r4_19365, Value x_19366, Value foot8_19367, Value tall2_19368, Value wa_19369, Value full_19370, Value lean6_19371, Value z_19372) { if (missing(full_19370)) full_19370 = Value(1.4); if (missing(lean6_19371)) lean6_19371 = Value(0.0); if (missing(z_19372)) z_19372 = Value(0.0); 
double y_19373 = 0.0;
{ double g_19374 = 0.0;
for (; (g_19374 < 30.0); (g_19374 = (g_19374 + 1.0))) {
{
double u_19375 = (y_19373 / num(tall2_19368)); double hw_19376 = ({ double t30992 = (num(wa_19369) * Jpow(Jmax(0.0, (1.0 - Jpow(u_19375, num(full_19370)))), 0.62)); (t30992 * num(({ const Value t30991[] = {Value(0.86), Value(1.12)}; call(r4_19365, undefined, t30991, uint32_t(2)); }))); });
if (((u_19375 > 0.93) || (hw_19376 < 0.012))) {
break;
}
double R03_19377 = ({ double t30995 = (num(tall2_19368) * 0.36); Jmin(Jmin((hw_19376 * 0.72), t30995), ({ double t30994 = (num(tall2_19368) * 0.1); Jmax(t30994, (hw_19376 * num(({ const Value t30993[] = {Value(0.36), Value(0.52)}; call(r4_19365, undefined, t30993, uint32_t(2)); })))); })); }); double n3_19378 = Jmax(1.0, Jround((((hw_19376 - (R03_19377 * 0.6)) * 2.0) / (R03_19377 * 1.15))));
(void)({ const Value t30996 = l_19364; ({ const Value t30997[] = {listed({add(x_19366, Value((num(lean6_19371) * y_19373))), add(add(foot8_19367, Value(y_19373)), Value((R03_19377 * 0.3))), Value((num(z_19372) - (hw_19376 * 0.5))), Value(Jmin((hw_19376 * 0.86), ((num(tall2_19368) - y_19373) * 0.62)))})}; invoke(t30996, NM(2), SITE(20138), t30997, uint32_t(1)); }); });
{ double k_19379 = 0.0;
for (; (k_19379 < n3_19378); (k_19379 = (k_19379 + 1.0))) {
{
Value q2_19380 = ((n3_19378 > 1.0) ? Value((((num(({ double t31000 = k_19379; add(Value(t31000), ({ const Value t30999[] = {Value((-0.3)), Value(0.3)}; call(r4_19365, undefined, t30999, uint32_t(2)); })); })) / (n3_19378 - 1.0)) * 2.0) - 1.0)) : ({ const Value t31001[] = {Value((-0.15)), Value(0.15)}; call(r4_19365, undefined, t31001, uint32_t(2)); })); double R6_19381 = (R03_19377 * num(({ const Value t31002[] = {Value(0.72), Value(1.25)}; call(r4_19365, undefined, t31002, uint32_t(2)); })));
(void)({ const Value t31003 = l_19364; ({ const Value t31004[] = {listed({({ Value t31005 = add(x_19366, Value((num(lean6_19371) * y_19373))); add(t31005, Value((num(q2_19380) * (hw_19376 - (R6_19381 * 0.7))))); }), ({ Value t31007 = add(foot8_19367, Value(y_19373)); add(t31007, Value((R6_19381 * num(({ const Value t31006[] = {Value(0.1), Value(0.55)}; call(r4_19365, undefined, t31006, uint32_t(2)); }))))); }), Value((num(add(z_19372, Value(((0.5 * hw_19376) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_19380) * num(q2_19380))))))))) - (R6_19381 * 0.4))), Value(R6_19381)})}; invoke(t31003, NM(2), SITE(20139), t31004, uint32_t(1)); }); });
}
} }
(void)(y_19373 = ({ double t31009 = y_19373; (t31009 + (R03_19377 * num(({ const Value t31008[] = {Value(0.62), Value(0.92)}; call(r4_19365, undefined, t31008, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// function 78953
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   const double v_20578 = num(c.fn->held_()[0]); const Value sd_20553 = c.fn->held_()[1]; const Value m3_20543 = c.fn->held_()[2];  Value p_20579 = c[0]; 
return Value(({ Value t33504 = element(p_20579, 1.0); (num(t33504) - ((v_20578 + (0.5 * num(({ const Value t33503[] = {sd_20553, Value(1010.0), Value((num(element(p_20579, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33503, uint32_t(3)); })))) * num(m3_20543))); }));
}
// function 79684
Value w2118(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_20939 = c.fn->held_()[0]; const Value world_20925 = c.fn->held_()[1];  Value X_20955 = c[0]; 
return Value(({ Value t34058 = f2113(X_20955, world_20925); (num(t34058) - G.OURS_289); }));
}
// function 80001
Value w2173(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21259 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21260 = c[0]; 
return ({ Value t34460 = ({ const Value t34458[] = {q2_21260}; call(G.base_295, undefined, t34458, uint32_t(1)); }); add(t34460, Value(({ double t34459 = G.LANE_288; (t34459 * (num(l_21259->v) - 0.5)); }))); });
}
// r4 80486
Value f2224(double q3_21635, Value LT_21526, double j0_21628, double i0_21627, Value n3_21626) { Globals& G = *now_; 
return ({ const Value t35296[] = {element(LT_21526, (j0_21628 + q3_21635)), element(LT_21526, (i0_21627 + q3_21635)), n3_21626}; call(G.mix3_265, undefined, t35296, uint32_t(3)); });
}
// sunLines 81035
Value f2249(Value K2_21873) { Globals& G = *now_; 
double d_21874 = ({ Value t35572 = get(get(get(K2_21873, NM(602), SITE(22645)), NM(575), SITE(22646)), NM(608), SITE(22647)); (num(t35572) - num(get(K2_21873, NM(603), SITE(22648)))); });
(void)(d_21874 = ({ double t35575 = d_21874; (t35575 - ({ double t35574 = G.TAU34_2614; (t35574 * Jround(({ double t35573 = d_21874; (t35573 / G.TAU34_2614); }))); })); }));
Value el2_21875 = get(get(get(K2_21873, NM(602), SITE(22649)), NM(575), SITE(22650)), NM(605), SITE(22651)); double co_21876 = std::cos(d_21874); double near15_21877 = (Jsign(({ const double t35576 = co_21876; truthy(t35576) ? t35576 : 1.0; })) * Jmax(0.04, std::fabs(co_21876)));
return made(SHAPE(420), {({ Value t35580 = ({ Value t35578 = get(get(K2_21873, NM(476), SITE(22652)), NM(7), SITE(22653)); add(t35578, Value((({ Value t35577 = get(K2_21873, NM(595), SITE(22654)); (num(t35577) - num(get(get(K2_21873, NM(476), SITE(22655)), NM(7), SITE(22656)))); }) / 2.0))); }); add(t35580, Value((({ Value t35579 = get(K2_21873, NM(116), SITE(22657)); (num(t35579) * std::sin(d_21874)); }) / near15_21877))); }), Value(({ Value t35583 = get(K2_21873, NM(856), SITE(22658)); (num(t35583) - (({ Value t35582 = get(K2_21873, NM(116), SITE(22659)); (num(t35582) * std::tan(num(({ const Value t35581[] = {el2_21875, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35581, uint32_t(3)); })))); }) / near15_21877)); })), Value((near15_21877 * std::cos(num(el2_21875)))), el2_21875});
}
// high4 85454
double f2490(Value X_24037, Value up__24025, Value tip2_24027) { 
return (num(up__24025) * num((truthy(tip2_24027) ? ({ const Value t41550[] = {X_24037}; call(tip2_24027, undefined, t41550, uint32_t(1)); }) : Value(1.0))));
}
// wallY 85599
Value f2504(Value X_24114, Value world_22014) { 
return ({ const Value t41795 = world_22014; ({ const Value t41796[] = {X_24114}; invoke(t41795, NM(42), SITE(26435), t41796, uint32_t(1)); }); });
}
// function 85916
Value w2522(const Call& c) { (void)c;   Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24286 = c[0]; 
return listed({({ Value t42240 = element(q2_24286, 0.0); f2571(t42240, element(q2_24286, 2.0), carX_22043, s2_22035, f3_22033, dz_22025); }), Value((({ Value t42241 = element(q2_24286, 1.0); f2572(t42241, element(q2_24286, 2.0), yh_22045, H0_22042, f3_22033, dz_22025); }) + 0.6))});
}
// open11 82679
Value f2649(Value k2_24909, Box* land2_22030, Box* n3_24881, Box* f3_22033, double i0_24884, Value R6_24887, Value lv_24906) { 
Value q2_24910 = ({ const Value t43450 = land2_22030->v; ({ const Value t43451[] = {n3_24881->v, f3_22033->v, add(Value(i0_24884), k2_24909)}; invoke(t43450, NM(1494), SITE(27449), t43451, uint32_t(3)); }); });
return ({ const Value t43453 = element(get(R6_24887, NM(724), SITE(27450)), q2_24910); !truthy(t43453) ? t43453 : Value(({ Value t43452 = element(get(R6_24887, NM(140), SITE(27451)), q2_24910); less(t43452, add(lv_24906, Value(0.1)), 0); })); });
}
Value w2649(const Call& c) { (void)c; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_24881 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_24884 = num(c.fn->held_()[3]); const Value R6_24887 = c.fn->held_()[4]; const Value lv_24906 = c.fn->held_()[5]; return Value(f2649(c[0], land2_22030, n3_24881, f3_22033, i0_24884, R6_24887, lv_24906)); }
// function 82703
Value w2655(const Call& c) { (void)c;   const Value R22_24918 = c.fn->held_()[0]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24881 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_24922 = num(c.fn->held_()[4]); const double q2_24923 = num(c.fn->held_()[5]);  Value k2_24935 = c[0]; Value way4_24936 = c[1]; 
return (truthy(f2652(Value((num(k2_24935) - num(way4_24936))), R22_24918, land2_22030, n3_24881, f3_22033, u2_24922, q2_24923)) ? f2654(k2_24935, way4_24936, u2_24922, q2_24923) : Value(1.0));
}
// tiles3 92241
Value f2896(double a2_26448, double b_26449, double W9_26450, double h4_26451, double e_26452, Value P15_26435, Value t_26441) { 
(void)({ const Value t46413 = P15_26435; ({ const Value t46414[] = {listed({listed({Value((a2_26448 - 0.5)), Value(b_26449)}), listed({Value((a2_26448 + e_26452)), Value((b_26449 + h4_26451))}), listed({Value(((a2_26448 + W9_26450) - e_26452)), Value((b_26449 + h4_26451))}), listed({Value(((a2_26448 + W9_26450) + 0.5)), Value(b_26449)})}), ({ const Value t46415 = P15_26435; ({ const Value t46416[] = {t_26441}; invoke(t46415, NM(565), SITE(29366), t46416, uint32_t(1)); }); })}; invoke(t46413, NM(562), SITE(29367), t46414, uint32_t(2)); }); });
if ((less(get(P15_26435, NM(302), SITE(29368)), Value(5.0), 1) && !truthy(get(P15_26435, NM(561), SITE(29369))))) {
(void)({ const Value t46417 = P15_26435; ({ const Value t46418[] = {({ const Value t46419 = global(NM(122), SITE(29370)); ({ const Value t46420[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2897, "", 2, {Value(a2_26448), Value(e_26452), Value(b_26449), Value(h4_26451), Value(W9_26450)}, 2))}; invoke(t46419, NM(123), SITE(29371), t46420, uint32_t(2)); }); }), ({ const Value t46421 = t_26441; ({ const Value t46422[] = {Value(function(w2898, "", 1, {}, 2))}; invoke(t46421, NM(16), SITE(29372), t46422, uint32_t(1)); }); }), Value(0.7)}; invoke(t46417, NM(210), SITE(29373), t46418, uint32_t(3)); }); });
}
return undefined;
}
// function 96966
Value w2957(const Call& c) { (void)c;   const Value X_26890 = c.fn->held_()[0];  Value q3_26891 = c[0]; 
return Value(((equal(get(q3_26891, NM(83), SITE(29987)), TX(616)) && less(get(q3_26891, NM(493), SITE(29988)), Value(100.0), 0)) && (std::fabs((num(get(q3_26891, NM(103), SITE(29989))) - num(X_26890))) < 50.0)));
}
// tinhouse 97697
Value w2969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26945 = c[0]; Value P15_26946 = c[1]; Value mat5_26947 = c[2]; Value s2_26948 = c[3]; Value t47523 = c[4]; if (t47523.undef()) t47523 = Value(object()); const Value t47524 = t47523; needObject(t47524); Value t47525 = get(t47524, NM(7), SITE(30037)); if (t47525.undef()) t47525 = Value(0.0); Value x_26949 = t47525; Value t47526 = get(t47524, NM(4), SITE(30038)); if (t47526.undef()) t47526 = Value(7.0); Value w_26950 = t47526; Value t47527 = get(t47524, NM(140), SITE(30039)); if (t47527.undef()) t47527 = Value(2.6); Value h4_26951 = t47527; Value t47528 = get(t47524, NM(621), SITE(30040)); if (t47528.undef()) t47528 = ({ Value t47530 = G.STRONG_3088; element(t47530, double(i32((num(({ const Value t47529[] = {s2_26948, Value(1.0)}; call(G.hash_268, undefined, t47529, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_26952 = t47528; Value roof6_26953 = get(t47524, NM(565), SITE(30041)); Value t47531 = get(t47524, NM(66), SITE(30042)); if (t47531.undef()) t47531 = Value(0.0); Value lit8_26954 = t47531; Value t47532 = get(t47524, NM(1661), SITE(30043)); if (t47532.undef()) t47532 = Value(less(({ const Value t47533[] = {s2_26948, Value(2.0)}; call(G.hash_268, undefined, t47533, uint32_t(2)); }), Value(0.5), 0)); Value veranda_26955 = t47532; 
Value rc_26957 = ({ const Value t47535 = roof6_26953; truthy(t47535) ? t47535 : ({ Value t47534 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47534, double(i32((num(f2970(3.0, s2_26948)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47536 = P15_26946; ({ const Value t47537[] = {x_26949, Value(0.0), w_26950, h4_26951, ({ const Value t47538[] = {wall6_26952}; call(mat5_26947, undefined, t47538, uint32_t(1)); })}; invoke(t47536, NM(476), SITE(30044), t47537, uint32_t(5)); }); });
if (truthy(({ const Value t47539[] = {P15_26946}; call(G.all2_3092, undefined, t47539, uint32_t(1)); }))) {
(void)({ const Value t47540 = P15_26946; ({ const Value t47541[] = {x_26949, Value(0.0), w_26950, Value(0.45), ({ const Value t47542 = K2_26945; ({ const Value t47543[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47542, NM(555), SITE(30045), t47543, uint32_t(2)); }); }), Value(false)}; invoke(t47540, NM(476), SITE(30046), t47541, uint32_t(6)); }); });
}
(void)f2971((num(w_26950) * 0.12), 11.0, K2_26945, P15_26946, x_26949, mat5_26947, s2_26948, lit8_26954);
if (less(w_26950, Value(6.0), 1)) {
(void)f2971((num(w_26950) * 0.72), 12.0, K2_26945, P15_26946, x_26949, mat5_26947, s2_26948, lit8_26954);
}
(void)({ const Value t47544 = P15_26946; ({ const Value t47545[] = {add(x_26949, Value((num(w_26950) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47546[] = {({ Value t47547 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47547, double(i32((num(f2970(5.0, s2_26948)) * 3.0)) | i32(0.0))); })}; call(mat5_26947, undefined, t47546, uint32_t(1)); })}; invoke(t47544, NM(476), SITE(30047), t47545, uint32_t(5)); }); });
(void)({ const Value t47548 = P15_26946; ({ const Value t47549[] = {listed({listed({Value((num(x_26949) - 0.4)), Value((num(h4_26951) - 0.05))}), listed({add(x_26949, Value(0.5)), add(h4_26951, Value(1.15))}), listed({Value((num(add(x_26949, w_26950)) - 0.5)), add(h4_26951, Value(1.15))}), listed({add(add(x_26949, w_26950), Value(0.4)), Value((num(h4_26951) - 0.05))})}), ({ const Value t47550[] = {rc_26957}; call(mat5_26947, undefined, t47550, uint32_t(1)); })}; invoke(t47548, NM(562), SITE(30048), t47549, uint32_t(2)); }); });
if (truthy(({ const Value t47551[] = {P15_26946}; call(G.all2_3092, undefined, t47551, uint32_t(1)); }))) {
{
Value l_26962 = Value(array());
{ double a2_26963 = 1.0;
for (; less(Value(a2_26963), w_26950, 0); (void)(a2_26963 = (a2_26963 + 0.7))) {
(void)({ const Value t47553 = l_26962; ({ const Value t47554[] = {listed({listed({add(x_26949, Value(a2_26963)), h4_26951}), listed({add(x_26949, ({ const Value t47555[] = {Value(0.5), Value((num(w_26950) - 0.5)), Value((a2_26963 / num(w_26950)))}; call(G.mix3_265, undefined, t47555, uint32_t(3)); })), add(h4_26951, Value(1.1))})})}; invoke(t47553, NM(2), SITE(30049), t47554, uint32_t(1)); }); });
} }
(void)({ const Value t47556 = P15_26946; ({ const Value t47557[] = {l_26962, ({ const Value t47558 = K2_26945; ({ const Value t47559[] = {G.BLACK10_3087, Value(0.17)}; invoke(t47558, NM(555), SITE(30050), t47559, uint32_t(2)); }); }), Value(0.6)}; invoke(t47556, NM(210), SITE(30051), t47557, uint32_t(3)); }); });
if (less(f2970(6.0, s2_26948), Value(0.5), 0)) {
(void)({ const Value t47560 = P15_26946; ({ const Value t47561[] = {listed({listed({add(x_26949, Value((num(w_26950) * 0.3))), add(h4_26951, Value(0.5))}), listed({add(x_26949, Value((num(w_26950) * 0.34))), add(h4_26951, Value(0.85))}), listed({add(x_26949, Value((num(w_26950) * 0.46))), add(h4_26951, Value(0.8))}), listed({add(x_26949, Value((num(w_26950) * 0.42))), add(h4_26951, Value(0.45))})}), ({ const Value t47562 = K2_26945; ({ const Value t47563[] = {G.BLACK10_3087, Value(0.14)}; invoke(t47562, NM(555), SITE(30052), t47563, uint32_t(2)); }); }), Value(false)}; invoke(t47560, NM(562), SITE(30053), t47561, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_26955)) {
{
(void)({ const Value t47564 = P15_26946; ({ const Value t47565[] = {listed({listed({Value((num(x_26949) - 0.3)), Value((num(h4_26951) - 0.3))}), listed({add(x_26949, Value(0.1)), add(h4_26951, Value(0.15))}), listed({Value((num(add(x_26949, w_26950)) - 0.1)), add(h4_26951, Value(0.15))}), listed({add(add(x_26949, w_26950), Value(0.3)), Value((num(h4_26951) - 0.3))})}), ({ const Value t47566[] = {rc_26957}; call(mat5_26947, undefined, t47566, uint32_t(1)); })}; invoke(t47564, NM(562), SITE(30054), t47565, uint32_t(2)); }); });
(void)({ const Value t47567 = P15_26946; ({ const Value t47568[] = {({ const Value t47569 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47570[] = {Value(function(w2972, "", 1, {x_26949, w_26950, h4_26951}, 2))}; invoke(t47569, NM(16), SITE(30055), t47570, uint32_t(1)); }); }), ({ const Value t47571[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_26947, undefined, t47571, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_26946, NM(302), SITE(30056))))))}; invoke(t47567, NM(210), SITE(30057), t47568, uint32_t(3)); }); });
}
}
return undefined;
}
// function 99389
Value w3014(const Call& c) { (void)c;     Value q2_27247 = c[0]; 
return Value((truthy(get(q2_27247, NM(701), SITE(30453))) ? 1.0 : 0.0));
}
// oldstreet 103677
Value f3184(Value K2_28701) { Globals& G = *now_; 
const Value t51288 = K2_28701; needObject(t51288); Value world_28702 = get(t51288, NM(500), SITE(32230)); Value right2_28703 = get(t51288, NM(595), SITE(32231)); Value box11_28704 = get(t51288, NM(476), SITE(32232)); Value PX_28705 = get(t51288, NM(592), SITE(32233)); Value PY_28706 = get(t51288, NM(593), SITE(32234)); Value f3_28707 = get(t51288, NM(116), SITE(32235)); Value dz_28708 = get(t51288, NM(587), SITE(32236)); Value s2_28709 = get(t51288, NM(103), SITE(32237)); Value around2_28710 = get(t51288, NM(450), SITE(32238)); Value clearOf_28711 = get(t51288, NM(598), SITE(32239)); Value c2_28712 = get(t51288, NM(186), SITE(32240)); double z_28713 = 60.0; double m3_28714 = (num(f3_28707) / num(add(Value(z_28713), dz_28708))); double G22_28715 = 6.4; double a2_28716 = std::floor(((num(s2_28709) - ((({ Value t51290 = ({ const Value t51289[] = {s2_28709, Value(z_28713)}; call(PX_28705, undefined, t51289, uint32_t(2)); }); (num(t51290) - num(get(box11_28704, NM(7), SITE(32241)))); }) + 40.0) / m3_28714)) / G22_28715)); double b_28717 = std::ceil((num(add(s2_28709, Value((((num(right2_28703) - num(({ const Value t51291[] = {s2_28709, Value(z_28713)}; call(PX_28705, undefined, t51291, uint32_t(2)); }))) + 40.0) / m3_28714)))) / G22_28715)); Value mat5_28718 = ({ const Value t51292[] = {K2_28701}; call(G.near6_3171, undefined, t51292, uint32_t(1)); }); Value ink2_28719 = ({ const Value t51293 = K2_28701; ({ const Value t51294[] = {get(K2_28701, NM(49), SITE(32242)), Value(0.7)}; invoke(t51293, NM(555), SITE(32243), t51294, uint32_t(2)); }); }); Value wide4_28720 = made(SHAPE(532), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t51295 = 0.9; set(c2_28712, NM(290), Value(t51295), SITE(32244)); t51295; });

{ Box* i_28724 = box(Value(a2_28716));
for (bool t51296 = false;; t51296 = true) { if (t51296) { i_28724 = box(i_28724->v); (i_28724->v = Value((num(i_28724->v) + 1.0)));
 } if (!less(i_28724->v, Value(b_28717), 2)) break;
{
double X_28725 = (num(i_28724->v) * G22_28715); Value r4_28726 = Value(function(w3186, "r4", 1, {world_28702, Value(reinterpret_cast<uint64_t>(i_28724), 0)}, 2));
if (truthy(({ const bool t51300 = (!truthy(f3185(X_28725, K2_28701)) || !truthy(({ const Value t51297[] = {Value((X_28725 + 3.0)), Value(24.0)}; call(clearOf_28711, undefined, t51297, uint32_t(2)); }))); t51300 ? Value(t51300) : ({ const Value t51298 = around2_28710; ({ const Value t51299[] = {Value(function(w3187, "", 1, {Value(X_28725), wide4_28720}, 2))}; invoke(t51298, NM(73), SITE(32245), t51299, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28727 = ({ const Value t51301[] = {K2_28701, ({ const Value t51302[] = {Value(X_28725), Value(z_28713)}; call(PX_28705, undefined, t51302, uint32_t(2)); }), add(({ const Value t51303[] = {({ const Value t51304 = world_28702; ({ const Value t51305[] = {Value((X_28725 + 3.2))}; invoke(t51304, NM(42), SITE(32246), t51305, uint32_t(1)); }); }), Value(z_28713)}; call(PY_28706, undefined, t51303, uint32_t(2)); }), Value(2.0)), Value(m3_28714), ink2_28719}; call(G.pen5_3174, undefined, t51301, uint32_t(5)); });
if (less(f3186(Value(0.0), world_28702, i_28724), Value(0.93), 1)) {
{
(void)({ const Value t51306[] = {K2_28701, P15_28727, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28724->v)) & i32(63.0))), mat5_28718}; call(G.bougain_3271, undefined, t51306, uint32_t(8)); });
continue;
}
}
(void)f3179(K2_28701, P15_28727, r4_28726, mat5_28718, num(i_28724->v), G22_28715, X_28725);
}
} }
double L0_28722 = 21.0;
{ double i_28730 = std::floor(((num(get(K2_28701, NM(498), SITE(32247))) - 30.0) / L0_28722));
for (; ({ double t51308 = i_28730; (t51308 <= std::ceil((num(add(get(K2_28701, NM(499), SITE(32248)), Value(30.0))) / L0_28722))); }); (i_28730 = (i_28730 + 1.0))) {
{
double X_28731 = (i_28730 * L0_28722);
if ((((!truthy(f3185(X_28731, K2_28701)) || !truthy(f3185((X_28731 + L0_28722), K2_28701))) || !truthy(({ const Value t51309[] = {Value((X_28731 + (L0_28722 / 2.0))), Value(30.0)}; call(clearOf_28711, undefined, t51309, uint32_t(2)); }))) || less(({ const Value t51310[] = {get(world_28702, NM(492), SITE(32249)), Value(2440.0), Value(i_28730)}; call(G.hash_268, undefined, t51310, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28732 = 56.0; double M7_28733 = (num(f3_28707) / num(add(Value(zz_28732), dz_28708))); Value P15_28734 = ({ const Value t51311[] = {K2_28701, ({ const Value t51312[] = {Value(X_28731), Value(zz_28732)}; call(PX_28705, undefined, t51312, uint32_t(2)); }), ({ const Value t51313[] = {({ const Value t51314 = world_28702; ({ const Value t51315[] = {Value(X_28731)}; invoke(t51314, NM(42), SITE(32250), t51315, uint32_t(1)); }); }), Value(zz_28732)}; call(PY_28706, undefined, t51313, uint32_t(2)); }), Value(M7_28733), ink2_28719}; call(G.pen5_3174, undefined, t51311, uint32_t(5)); }); double y12_28735 = (({ Value t51322 = ({ const Value t51316[] = {({ const Value t51317 = world_28702; ({ const Value t51318[] = {Value(X_28731)}; invoke(t51317, NM(42), SITE(32251), t51318, uint32_t(1)); }); }), Value(zz_28732)}; call(PY_28706, undefined, t51316, uint32_t(2)); }); (num(t51322) - num(({ const Value t51319[] = {({ const Value t51320 = world_28702; ({ const Value t51321[] = {Value((X_28731 + L0_28722))}; invoke(t51320, NM(42), SITE(32252), t51321, uint32_t(1)); }); }), Value(zz_28732)}; call(PY_28706, undefined, t51319, uint32_t(2)); }))); }) / M7_28733); Value l_28736 = Value(array());
{ double e_28737 = 0.0;
for (; (e_28737 <= 10.0); (e_28737 = (e_28737 + 1.0))) {
(void)({ const Value t51324 = l_28736; ({ const Value t51325[] = {listed({Value(((L0_28722 * e_28737) / 10.0)), Value(({ double t51326 = (4.7 + ((y12_28735 * e_28737) / 10.0)); (t51326 - (1.1 * std::sin(((e_28737 / 10.0) * M_PI)))); }))})}; invoke(t51324, NM(2), SITE(32253), t51325, uint32_t(1)); }); });
} }
(void)({ const Value t51327 = P15_28734; ({ const Value t51328[] = {listed({l_28736}), ink2_28719, Value(0.8)}; invoke(t51327, NM(210), SITE(32254), t51328, uint32_t(3)); }); });
(void)({ const Value t51329 = P15_28734; ({ const Value t51330[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t51331[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28718, undefined, t51331, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28733)))}; invoke(t51329, NM(210), SITE(32255), t51330, uint32_t(3)); }); });
if ((!truthy(f3185((X_28731 + (2.0 * L0_28722)), K2_28701)) || less(({ const Value t51332[] = {get(world_28702, NM(492), SITE(32256)), Value(2440.0), Value((i_28730 + 1.0))}; call(G.hash_268, undefined, t51332, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t51333 = P15_28734; ({ const Value t51334[] = {listed({listed({listed({Value(L0_28722), Value(y12_28735)}), listed({Value(L0_28722), Value((4.8 + y12_28735))})})}), ({ const Value t51335[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28718, undefined, t51335, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28733)))}; invoke(t51333, NM(210), SITE(32257), t51334, uint32_t(3)); }); });
}
{ double e_28738 = 1.0;
for (; (e_28738 < 10.0); (e_28738 = (e_28738 + 1.0))) {
(void)({ const Value t51337[] = {K2_28701, P15_28734, element(element(l_28736, e_28738), 0.0), Value((num(element(element(l_28736, e_28738), 1.0)) - 0.38)), ({ Value t51340 = G.NEON3_3169; element(t51340, ({ Value t51339 = G.SILK_3270; element(t51339, Jmod(double(i32(({ double t51338 = (i_28730 * 3.0); (t51338 + e_28738); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_3272, undefined, t51337, uint32_t(6)); });
} }
}
} }
return undefined;
}
// top3 103824
double f3197(Value X_28856, Value PY_28834, Value world_28832, double z_28838, double m3_28839) { Globals& G = *now_; 
return ({ Value t51724 = ({ const Value t51721[] = {({ const Value t51722 = world_28832; ({ const Value t51723[] = {X_28856}; invoke(t51722, NM(42), SITE(32457), t51723, uint32_t(1)); }); }), Value(z_28838)}; call(PY_28834, undefined, t51721, uint32_t(2)); }); (num(t51724) - (G.DECK_3274 * m3_28839)); });
}
// barerows 105234
Value f3222(Value c2_29064, Value rows6_29065, double m3_29066, double mb_29067, Value col_29068) { 
(void)({ const Value t51997 = col_29068; set(c2_29064, NM(289), t51997, SITE(32639)); t51997; });
(void)({ const Value t51998 = c2_29064; invoke(t51998, NM(119), SITE(32640), nullptr, uint32_t(0)); });
for (Walk t51999(rows6_29065); t51999.next();) { const Value t52000 = listOf(t51999.now()); Value x_29069 = element(t52000, 0.0); Value y_29070 = element(t52000, 1.0); Value xb_29071 = element(t52000, 2.0); Value yb_29072 = element(t52000, 3.0);
{
(void)({ const Value t52001 = c2_29064; ({ const Value t52002[] = {x_29069, y_29070}; invoke(t52001, NM(326), SITE(32641), t52002, uint32_t(2)); }); });
(void)({ const Value t52003 = c2_29064; ({ const Value t52004[] = {x_29069, Value((num(y_29070) - (1.5 * m3_29066)))}; invoke(t52003, NM(276), SITE(32642), t52004, uint32_t(2)); }); });
(void)({ const Value t52005 = c2_29064; ({ const Value t52006[] = {xb_29071, yb_29072}; invoke(t52005, NM(326), SITE(32643), t52006, uint32_t(2)); }); });
(void)({ const Value t52007 = c2_29064; ({ const Value t52008[] = {xb_29071, Value((num(yb_29072) - (1.5 * mb_29067)))}; invoke(t52007, NM(276), SITE(32644), t52008, uint32_t(2)); }); });
}
}
(void)({ const double t52009 = Jmax(0.7, (0.11 * m3_29066)); set(c2_29064, NM(290), Value(t52009), SITE(32645)); t52009; });
(void)({ const Value t52010 = c2_29064; invoke(t52010, NM(291), SITE(32646), nullptr, uint32_t(0)); });
(void)({ const Value t52011 = c2_29064; invoke(t52011, NM(119), SITE(32647), nullptr, uint32_t(0)); });
for (Walk t52012(rows6_29065); t52012.next();) { const Value t52013 = listOf(t52012.now()); Value x_29073 = element(t52013, 0.0); Value y_29074 = element(t52013, 1.0); Value xb_29075 = element(t52013, 2.0); Value yb_29076 = element(t52013, 3.0);
for (Walk t52014(((m3_29066 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52014.next();) { Value h4_29077 = t52014.now();
{
(void)({ const Value t52015 = c2_29064; ({ const Value t52016[] = {x_29073, Value((num(y_29074) - (num(h4_29077) * m3_29066)))}; invoke(t52015, NM(326), SITE(32648), t52016, uint32_t(2)); }); });
(void)({ const Value t52017 = c2_29064; ({ const Value t52018[] = {xb_29075, Value((num(yb_29076) - (num(h4_29077) * mb_29067)))}; invoke(t52017, NM(276), SITE(32649), t52018, uint32_t(2)); }); });
}
}
}
(void)({ const double t52019 = Jmax(0.4, (0.025 * m3_29066)); set(c2_29064, NM(290), Value(t52019), SITE(32650)); t52019; });
(void)({ const Value t52020 = c2_29064; invoke(t52020, NM(291), SITE(32651), nullptr, uint32_t(0)); });
(void)({ const Value t52021 = c2_29064; invoke(t52021, NM(119), SITE(32652), nullptr, uint32_t(0)); });
for (Walk t52022(rows6_29065); t52022.next();) { const Value t52023 = listOf(t52022.now()); Value x_29078 = element(t52023, 0.0); Value y_29079 = element(t52023, 1.0); Value xb_29080 = element(t52023, 2.0); Value yb_29081 = element(t52023, 3.0);
{ double e_29082 = 1.0;
for (; (e_29082 < 9.0); (e_29082 = (e_29082 + 1.0))) {
{
double u_29083 = (e_29082 / 9.0); double w_29084 = ((u_29083 * mb_29067) / ((m3_29066 * (1.0 - u_29083)) + (u_29083 * mb_29067))); double s2_29085 = ((m3_29066 * (1.0 - w_29084)) + (mb_29067 * w_29084)); Value X_29086 = add(x_29078, Value(((num(xb_29080) - num(x_29078)) * w_29084))); Value Y_29087 = add(y_29079, Value(((num(yb_29081) - num(y_29079)) * w_29084))); double d_29088 = ((truthy(double(i32(e_29082) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29085);
(void)({ const Value t52025 = c2_29064; ({ const Value t52026[] = {X_29086, Y_29087}; invoke(t52025, NM(326), SITE(32653), t52026, uint32_t(2)); }); });
(void)({ const Value t52027 = c2_29064; ({ const Value t52028[] = {Value((num(X_29086) - (d_29088 * 0.4))), Value((num(Y_29087) - (0.45 * s2_29085)))}; invoke(t52027, NM(276), SITE(32654), t52028, uint32_t(2)); }); });
(void)({ const Value t52029 = c2_29064; ({ const Value t52030[] = {add(X_29086, Value(d_29088)), Value((num(Y_29087) - (0.8 * s2_29085)))}; invoke(t52029, NM(276), SITE(32655), t52030, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52031 = Jmax(0.5, (0.08 * m3_29066)); set(c2_29064, NM(290), Value(t52031), SITE(32656)); t52031; });
(void)({ const Value t52032 = c2_29064; invoke(t52032, NM(291), SITE(32657), nullptr, uint32_t(0)); });
return undefined;
}
// function 111353
Value w3316(const Call& c) { (void)c;   const Value G22_29889 = c.fn->held_()[0];  Value __29917 = c[0]; Value e_29918 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_29918) * (num(G22_29889) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_29918) * (num(G22_29889) - 0.2)) / 24.0))), Value(0.95)})});
}
// mover 112099
Value f3351(Value K2_30296, Value t_30297) { Globals& G = *now_; 
const Value t54671 = K2_30296; needObject(t54671); Value PX_30298 = get(t54671, NM(592), SITE(34031)); Value PY_30299 = get(t54671, NM(593), SITE(34032)); Value f3_30300 = get(t54671, NM(116), SITE(34033)); Value dz_30301 = get(t54671, NM(587), SITE(34034)); Value s2_30302 = get(t54671, NM(103), SITE(34035)); Value box11_30303 = get(t54671, NM(476), SITE(34036)); Value right2_30304 = get(t54671, NM(595), SITE(34037)); Value world_30305 = get(t54671, NM(500), SITE(34038)); double z_30306 = 58.0; double m3_30307 = (num(f3_30300) / num(add(Value(z_30306), dz_30301))); Value a2_30308 = add(get(t_30297, NM(103), SITE(34039)), Value(160.0)); double b_30309 = (num(get(t_30297, NM(101), SITE(34040))) - 180.0);
if (((b_30309 - num(a2_30308)) < 200.0)) {
return undefined;
}
Value mat5_30310 = ({ const Value t54672[] = {K2_30296}; call(G.near6_3171, undefined, t54672, uint32_t(1)); }); Value con_30312 = ({ const Value t54673[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30310, undefined, t54673, uint32_t(1)); }); double x02_30313 = Jmax(num(a2_30308), (num(add(s2_30302, Value((({ Value t54675 = get(box11_30303, NM(7), SITE(34041)); (num(t54675) - num(({ const Value t54674[] = {s2_30302, Value(z_30306)}; call(PX_30298, undefined, t54674, uint32_t(2)); }))); }) / m3_30307)))) - 10.0)); double x12_30314 = Jmin(b_30309, num(add(add(s2_30302, Value(((num(right2_30304) - num(({ const Value t54676[] = {s2_30302, Value(z_30306)}; call(PX_30298, undefined, t54676, uint32_t(2)); }))) / m3_30307))), Value(10.0))));
if ((x12_30314 <= x02_30313)) {
return undefined;
}
(void)({ const double t54677 = 0.9; set(get(K2_30296, NM(186), SITE(34042)), NM(290), Value(t54677), SITE(34043)); t54677; });
{ double i_30319 = std::ceil(((x02_30313 - 4.0) / 27.0));
for (; ((i_30319 * 27.0) < (x12_30314 + 4.0)); (i_30319 = (i_30319 + 1.0))) {
{
double X_30320 = (i_30319 * 27.0);
if (((less(Value(X_30320), a2_30308, 0) || (X_30320 > b_30309)) || !truthy(({ const Value t54679 = K2_30296; ({ const Value t54680[] = {Value(X_30320), Value(6.0)}; invoke(t54679, NM(598), SITE(34044), t54680, uint32_t(2)); }); })))) {
continue;
}
Value P15_30321 = ({ const Value t54681[] = {K2_30296, ({ const Value t54682[] = {Value(X_30320), Value(z_30306)}; call(PX_30298, undefined, t54682, uint32_t(2)); }), f3352(Value(X_30320), PY_30299, world_30305, z_30306), Value(m3_30307), ({ const Value t54683 = K2_30296; ({ const Value t54684[] = {get(K2_30296, NM(49), SITE(34045)), Value(0.7)}; invoke(t54683, NM(555), SITE(34046), t54684, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54681, uint32_t(5)); });
(void)({ const Value t54685 = P15_30321; ({ const Value t54686[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3520 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3520 - 0.2))}), listed({Value(1.3), Value((G.LINE_3520 - 0.2))}), listed({Value(0.45), Value((G.LINE_3520 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30312}; invoke(t54685, NM(562), SITE(34047), t54686, uint32_t(2)); }); });
(void)({ const Value t54687 = P15_30321; ({ const Value t54688[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3520 - 1.2))}), listed({Value(0.45), Value((G.LINE_3520 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54689[] = {K2_30296, Value(0.13)}; call(G.dark3_3486, undefined, t54689, uint32_t(2)); }), Value(false)}; invoke(t54687, NM(562), SITE(34048), t54688, uint32_t(3)); }); });
}
} }
Value go4_30315 = ({ const Value t54690 = K2_30296; ({ const Value t54691[] = {Value(x02_30313), Value(x12_30314), Value(12.0)}; invoke(t54690, NM(642), SITE(34049), t54691, uint32_t(3)); }); }); const Value t54692 = K2_30296; needObject(t54692); Value c2_30316 = get(t54692, NM(186), SITE(34050));
for (Walk t54693(listed({Value(0.0), Value(1.0)})); t54693.next();) { Value k_30329 = t54693.now();
{
double L__30330 = ((b_30309 - num(a2_30308)) - 60.0); double u_30331 = Jmod(({ double t54695 = ({ double t54694 = (num(get(K2_30296, NM(502), SITE(34051))) * 9.0); (t54694 + (Jmod(num(get(t_30297, NM(103), SITE(34052))), 97.0) * 7.0)); }); (t54695 + (num(k_30329) * L__30330)); }), (2.0 * L__30330)); Value on14_30332 = ({ const Value t54696[] = {Value(((Jmin(u_30331, ((2.0 * L__30330) - u_30331)) > L__30330) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54696, uint32_t(3)); }); Value X_30333 = add(add(a2_30308, Value(30.0)), Value(((u_30331 < L__30330) ? u_30331 : (-1000000.0)))); Value ends4_30334 = ({ const Value t54697[] = {Value(({ double t54698 = ((num(X_30333) - num(a2_30308)) - 30.0); Jmin(t54698, ((b_30309 - 30.0) - num(X_30333))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54697, uint32_t(3)); });
if (((u_30331 > L__30330) || less(ends4_30334, Value(0.0), 2))) {
continue;
}
Value g_30335 = get(c2_30316, NM(30), SITE(34053));
(void)({ const double t54699 = ((num(g_30335) * num(ends4_30334)) * num(on14_30332)); set(c2_30316, NM(30), Value(t54699), SITE(34054)); t54699; });
for (Walk t54700(listed({Value((-6.1)), Value(6.1)})); t54700.next();) { Value d_30336 = t54700.now();
{
Value P15_30337 = ({ const Value t54701[] = {K2_30296, ({ const Value t54702[] = {add(X_30333, d_30336), Value(z_30306)}; call(PX_30298, undefined, t54702, uint32_t(2)); }), f3352(add(X_30333, d_30336), PY_30299, world_30305, z_30306), Value(m3_30307), ({ const Value t54703 = K2_30296; ({ const Value t54704[] = {get(K2_30296, NM(49), SITE(34055)), Value(0.7)}; invoke(t54703, NM(555), SITE(34056), t54704, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54701, uint32_t(5)); });
(void)({ const Value t54705 = P15_30337; ({ const Value t54706[] = {listed({listed({Value((-5.8)), Value((G.LINE_3520 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3520 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3520 + 3.5)), Value((-5.0)), Value((G.LINE_3520 + 3.5))}), listed({Value(5.0), Value((G.LINE_3520 + 3.5))}), listed({Value(5.6), Value((G.LINE_3520 + 3.5)), Value(5.8), Value((G.LINE_3520 + 2.9))}), listed({Value(5.8), Value((G.LINE_3520 + 0.3))})}), ({ const Value t54707[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30310, undefined, t54707, uint32_t(1)); })}; invoke(t54705, NM(747), SITE(34057), t54706, uint32_t(2)); }); });
(void)({ const Value t54708 = P15_30337; ({ const Value t54709[] = {Value((-5.4)), Value((G.LINE_3520 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54710 = K2_30296; ({ const Value t54711[] = {({ const Value t54712 = K2_30296; ({ const Value t54713[] = {({ const Value t54714 = get(K2_30296, NM(207), SITE(34058)); ({ const Value t54715[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54714, NM(193), SITE(34059), t54715, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30296, NM(207), SITE(34060)), NM(65), SITE(34061)))))}; invoke(t54712, NM(556), SITE(34062), t54713, uint32_t(3)); }); })}; invoke(t54710, NM(555), SITE(34063), t54711, uint32_t(1)); }); })}; invoke(t54708, NM(476), SITE(34064), t54709, uint32_t(5)); }); });
(void)({ const Value t54716 = P15_30337; ({ const Value t54717[] = {Value((-5.8)), Value((G.LINE_3520 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54718[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30329)}; call(mat5_30310, undefined, t54718, uint32_t(1)); }), Value(false)}; invoke(t54716, NM(476), SITE(34065), t54717, uint32_t(6)); }); });
{ double e_30338 = 0.0;
for (; (e_30338 < 4.0); (e_30338 = (e_30338 + 1.0))) {
if (less(({ const Value t54720[] = {Value(double(i32(num(get(t_30297, NM(103), SITE(34066)))) | i32(0.0))), k_30329, add(Value(e_30338), d_30336)}; call(G.hash_268, undefined, t54720, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54721[] = {K2_30296, P15_30337, Value(((-4.0) + (e_30338 * 2.5))), Value((G.LINE_3520 + 1.3)), ({ const Value t54722[] = {({ Value t54724 = G.SHADE_3417; element(t54724, Jmod(({ double t54723 = e_30338; (t54723 + (num(k_30329) * 2.0)); }), 6.0)); })}; call(mat5_30310, undefined, t54722, uint32_t(1)); }), ({ const Value t54725[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30310, undefined, t54725, uint32_t(1)); }), Value(true)}; call(G.body_3494, undefined, t54721, uint32_t(7)); });
}
} }
(void)({ const Value t54726 = P15_30337; ({ const Value t54727[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3520 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3520 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3520 + 0.5))}), listed({Value(1.8), Value((G.LINE_3520 + 3.3))})})}), ({ const Value t54728[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30310, undefined, t54728, uint32_t(1)); }), Value(1.4)}; invoke(t54726, NM(210), SITE(34067), t54727, uint32_t(3)); }); });
}
}
(void)({ const Value t54729 = g_30335; set(c2_30316, NM(30), t54729, SITE(34068)); t54729; });
}
}
(void)({ double t54730 = (G.LINE_3520 - 0.3); f3353(t54730, (G.LINE_3520 + 0.5), con_30312, Value(1.0), c2_30316, go4_30315, PX_30298, z_30306, m3_30307, K2_30296, PY_30299, world_30305); });
(void)({ double t54732 = (G.LINE_3520 - 0.3); double t54733 = (G.LINE_3520 - 0.05); f3353(t54732, t54733, ({ const Value t54731[] = {K2_30296, Value(0.16)}; call(G.dark3_3486, undefined, t54731, uint32_t(2)); }), undefined, c2_30316, go4_30315, PX_30298, z_30306, m3_30307, K2_30296, PY_30299, world_30305); });
return undefined;
}
// function 115238
Value w3392(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30632 = c.fn->held_()[0];  Value e_30635 = c[0]; 
return ({ Obj* t55581 = object(3); copyInto(t55581, e_30635); t55581->put(NM(971), ({ const Value t55582[] = {Value(((num(get(e_30635, NM(81), SITE(34654))) - num(s2_30632)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t55582, uint32_t(3)); })); t55581->put(NM(1114), Value(({ Value t55583 = get(e_30635, NM(1114), SITE(34655)); (num(t55583) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_30635, NM(81), SITE(34656))) - num(s2_30632)))) / 8.0)))); }))); Value{t55581}; });
}
// lockWord 115240
Value f3393(Value w_30636, Value s2_30637) { Globals& G = *now_; 
Value q2_30638 = ({ const Value t55584[] = {w_30636, s2_30637}; call(G.lockAt_3589, undefined, t55584, uint32_t(2)); });
if (!truthy(q2_30638)) {
return TX(2);
}
Value S44_30639 = ({ const Value t55585[] = {w_30636, q2_30638}; call(G.lockState_3597, undefined, t55585, uint32_t(2)); }); Value i_30640 = ({ const Value t55586[] = {q2_30638, s2_30637}; call(G.roomAt_3593, undefined, t55586, uint32_t(2)); });
if (!truthy(get(q2_30638, NM(271), SITE(34657)))) {
return TX(2290);
}
double h4_30641 = Jround((1013.0 * num(f3370(w_30636, s2_30637, undefined))));
return ((less(i_30640, Value(0.0), 0) || less(i_30640, get(q2_30638, NM(1711), SITE(34660)), 3)) ? TX(2) : ({ Value t55587 = glue({TX(2291), Value(h4_30641), TX(2292)}); add(t55587, (less(element(get(S44_30639, NM(550), SITE(34659)), i_30640), Value(0.02), 1) ? TX(2293) : (less(element(get(S44_30639, NM(550), SITE(34658)), i_30640), Value((-0.02)), 0) ? TX(2294) : TX(2)))); }));
}
Value w3393(const Call& c) { (void)c;  return Value(f3393(c[0], c[1])); }
// r4 117049
Value f3448(Value n3_31074, Value Q6_31053, double key7_31058, Box* i_31065) { Globals& G = *now_; 
return ({ const Value t56466[] = {add(get(Q6_31053, NM(492), SITE(35279)), Value(key7_31058)), add(Value(7320.0), n3_31074), i_31065->v}; call(G.hash_268, undefined, t56466, uint32_t(3)); });
}
Value w3448(const Call& c) { (void)c; const Value Q6_31053 = c.fn->held_()[0]; const double key7_31058 = num(c.fn->held_()[1]); Box* i_31065 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3448(c[0], Q6_31053, key7_31058, i_31065)); }
// add11 118342
Value f3594(Value Q6_31937, Value X0_31932, Value X1_31933, Value world_31934, Value out10_31931, Value K2_31930) { Globals& G = *now_; 
{ Box* X_31938 = box(Value((std::ceil(((Jmax(num(X0_31932), num(({ const Value t58667 = Q6_31937; ({ const Value t58668[] = {Value(37.0)}; invoke(t58667, NM(60), SITE(36598), t58668, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58666 = false;; t58666 = true) { if (t58666) { X_31938 = box(X_31938->v); (void)(X_31938->v = add(X_31938->v, Value(32.0)));
 } if (!({ Value t58671 = X_31938->v; less(t58671, Value((Jmin(num(X1_31933), num(({ const Value t58669 = Q6_31937; ({ const Value t58670[] = {Value(37.0)}; invoke(t58669, NM(129), SITE(36599), t58670, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58674 = X_31938->v; less(t58674, add(({ const Value t58672 = Q6_31937; ({ const Value t58673[] = {Value(37.0)}; invoke(t58672, NM(60), SITE(36600), t58673, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58677 = X_31938->v; less(t58677, Value((num(({ const Value t58675 = Q6_31937; ({ const Value t58676[] = {Value(37.0)}; invoke(t58675, NM(129), SITE(36601), t58676, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58678[] = {world_31934, X_31938->v}; call(G.lockAt_3589, undefined, t58678, uint32_t(2)); })))) {
(void)({ const Value t58679 = out10_31931; ({ const Value t58680[] = {listed({Value(37.3), Value(function(w3595, "", 0, {K2_31930, Value(reinterpret_cast<uint64_t>(X_31938), 0), Q6_31937}, 2))})}; invoke(t58679, NM(2), SITE(36602), t58680, uint32_t(1)); }); });
}
} }
return undefined;
}
// r4 118440
Value f3615(Value i_32005, Value seed2_31996, Value k_32000, double n3_32001) { Globals& G = *now_; 
return ({ const Value t58770[] = {seed2_31996, add(Value((7900.0 + (num(k_32000) * 20.0))), i_32005), Value(n3_32001)}; call(G.hash_268, undefined, t58770, uint32_t(3)); });
}
Value w3615(const Call& c) { (void)c; const Value seed2_31996 = c.fn->held_()[0]; const Value k_32000 = c.fn->held_()[1]; const double n3_32001 = num(c.fn->held_()[2]); return Value(f3615(c[0], seed2_31996, k_32000, n3_32001)); }
// curio 120396
Value f3689(Value K2_32677, Value B14_32678, Value P15_32679, Value r4_32680) { 
double kind3_32681 = std::floor((num(({ const Value t60219[] = {Value(33.0)}; call(r4_32680, undefined, t60219, uint32_t(1)); })) * 4.0)); const Value t60220 = K2_32677; needObject(t60220); Value c2_32682 = get(t60220, NM(186), SITE(37503)); Value time_32683 = get(t60220, NM(502), SITE(37504)); Value m3_32684 = get(B14_32678, NM(302), SITE(37505)); Value steel_32685 = ({ const Value t60221[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32679, undefined, t60221, uint32_t(1)); });
if ((kind3_32681 == 0.0)) {
{
double a2_32686 = (0.42 * std::sin((num(time_32683) * 0.62)));
(void)({ const Value t60222 = B14_32678; ({ const Value t60223[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32684)))), Value(1.0), steel_32685}; invoke(t60222, NM(210), SITE(37506), t60223, uint32_t(4)); }); });
for (Walk t60224(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60224.next();) { const Value t60225 = listOf(t60224.now()); Value x_32687 = element(t60225, 0.0); Value k_32688 = element(t60225, 1.0); Value q2_32689 = element(t60225, 2.0);
{
Value X_32690 = add(x_32687, Value((4.5 * std::sin((a2_32686 * num(k_32688)))))); double Y_32691 = (5.2 - (4.5 * std::cos((a2_32686 * num(k_32688)))));
(void)({ const Value t60226 = B14_32678; ({ const Value t60227[] = {listed({listed({listed({Value((num(x_32687) - 0.2)), Value(5.2)}), listed({Value((num(X_32690) - 0.2)), Value(Y_32691)})}), listed({listed({add(x_32687, Value(0.2)), Value(5.2)}), listed({add(X_32690, Value(0.2)), Value(Y_32691)})})}), Value(1.0), Value(0.8)}; invoke(t60226, NM(210), SITE(37507), t60227, uint32_t(3)); }); });
(void)({ const Value t60228 = B14_32678; ({ const Value t60229[] = {listed({listed({Value((num(X_32690) - 0.3)), Value((Y_32691 + 0.34))}), listed({Value((num(X_32690) - 0.26)), Value((Y_32691 - 0.06))}), listed({add(X_32690, Value(0.26)), Value((Y_32691 - 0.06))}), listed({add(X_32690, Value(0.3)), Value((Y_32691 + 0.34))}), listed({add(X_32690, Value(0.2)), Value((Y_32691 + 0.06))}), listed({Value((num(X_32690) - 0.2)), Value((Y_32691 + 0.06))})}), ({ const Value t60230[] = {q2_32689}; call(P15_32679, undefined, t60230, uint32_t(1)); })}; invoke(t60228, NM(581), SITE(37508), t60229, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32681 == 1.0)) {
{
(void)({ const Value t60231 = B14_32678; ({ const Value t60232[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60233[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32679, undefined, t60233, uint32_t(1)); })}; invoke(t60231, NM(581), SITE(37509), t60232, uint32_t(2)); }); });
(void)({ const Value t60234 = B14_32678; ({ const Value t60235[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32684)))), Value(1.0), steel_32685}; invoke(t60234, NM(210), SITE(37510), t60235, uint32_t(4)); }); });
(void)({ const Value t60236 = B14_32678; ({ const Value t60237[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60238[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32679, undefined, t60238, uint32_t(1)); })}; invoke(t60236, NM(581), SITE(37511), t60237, uint32_t(2)); }); });
(void)({ const Value t60239 = B14_32678; ({ const Value t60240[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60239, NM(210), SITE(37512), t60240, uint32_t(3)); }); });
(void)({ const Value t60241 = B14_32678; ({ const Value t60242[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60243[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32679, undefined, t60243, uint32_t(1)); })}; invoke(t60241, NM(581), SITE(37513), t60242, uint32_t(2)); }); });
(void)({ const Value t60244 = B14_32678; ({ const Value t60245[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32684)))), Value(0.95), ({ const Value t60246[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32679, undefined, t60246, uint32_t(1)); })}; invoke(t60244, NM(210), SITE(37514), t60245, uint32_t(4)); }); });
for (Walk t60247(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60247.next();) { Value x_32692 = t60247.now();
(void)({ const Value t60248 = B14_32678; ({ const Value t60249[] = {Value((num(x_32692) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32685}; invoke(t60248, NM(120), SITE(37515), t60249, uint32_t(5)); }); });
}
(void)({ const Value t60250 = B14_32678; ({ const Value t60251[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60252[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32679, undefined, t60252, uint32_t(1)); })}; invoke(t60250, NM(120), SITE(37516), t60251, uint32_t(5)); }); });
}
} else {
if ((kind3_32681 == 2.0)) {
{
Value l_32693 = Value(array());
{ Box* q2_32694 = box(Value(0.0));
for (bool t60253 = false;; t60253 = true) { if (t60253) { q2_32694 = box(q2_32694->v); (q2_32694->v = Value((num(q2_32694->v) + 1.0)));
 } if (!less(q2_32694->v, Value(7.0), 0)) break;
(void)({ const Value t60254 = l_32693; ({ const Value t60255[] = {({ const Value t60256 = global(NM(122), SITE(37517)); ({ const Value t60257[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3690, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32694), 0)}, 2))}; invoke(t60256, NM(123), SITE(37518), t60257, uint32_t(2)); }); })}; invoke(t60254, NM(2), SITE(37519), t60255, uint32_t(1)); }); });
} }
(void)({ const Value t60258 = B14_32678; ({ const Value t60259[] = {l_32693, Value(0.8), Value(0.4)}; invoke(t60258, NM(210), SITE(37520), t60259, uint32_t(3)); }); });
for (Walk t60260(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60260.next();) { const Value t60261 = listOf(t60260.now()); Value x_32697 = element(t60261, 0.0); Value w_32698 = element(t60261, 1.0); Value h4_32699 = element(t60261, 2.0);
{
(void)({ const Value t60262 = B14_32678; ({ const Value t60263[] = {listed({listed({Value((num(x_32697) - (num(w_32698) * 0.5))), Value(0.0)}), listed({Value((num(x_32697) - (num(w_32698) * 0.46))), Value((num(h4_32699) * 0.55))}), listed({Value((num(x_32697) - (num(w_32698) * 0.1))), h4_32699}), listed({add(x_32697, Value((num(w_32698) * 0.3))), Value((num(h4_32699) * 0.86))}), listed({add(x_32697, Value((num(w_32698) * 0.52))), Value((num(h4_32699) * 0.3))}), listed({add(x_32697, Value((num(w_32698) * 0.5))), Value(0.0)})}), ({ const Value t60264[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32679, undefined, t60264, uint32_t(1)); })}; invoke(t60262, NM(581), SITE(37521), t60263, uint32_t(2)); }); });
(void)({ const Value t60265 = B14_32678; ({ const Value t60266[] = {listed({listed({listed({Value((num(x_32697) - (num(w_32698) * 0.1))), h4_32699}), listed({add(x_32697, Value((num(w_32698) * 0.04))), Value((num(h4_32699) * 0.5))}), listed({Value((num(x_32697) - (num(w_32698) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60265, NM(210), SITE(37522), t60266, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60267 = B14_32678; ({ const Value t60268[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60269[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32679, undefined, t60269, uint32_t(1)); })}; invoke(t60267, NM(581), SITE(37523), t60268, uint32_t(2)); }); });
(void)({ const Value t60270 = B14_32678; ({ const Value t60271[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60272[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32679, undefined, t60272, uint32_t(1)); })}; invoke(t60270, NM(581), SITE(37524), t60271, uint32_t(2)); }); });
(void)({ const Value t60273 = c2_32682; invoke(t60273, NM(119), SITE(37525), nullptr, uint32_t(0)); });
(void)({ const Value t60274 = c2_32682; ({ const Value t60275[] = {({ const Value t60276 = B14_32678; ({ const Value t60277[] = {Value((-18.9))}; invoke(t60276, NM(477), SITE(37526), t60277, uint32_t(1)); }); }), ({ const Value t60278 = B14_32678; ({ const Value t60279[] = {Value(3.8), Value((-18.9))}; invoke(t60278, NM(560), SITE(37527), t60279, uint32_t(2)); }); }), Value((0.62 * num(m3_32684))), Value(0.0), Value(7.0)}; invoke(t60274, NM(275), SITE(37528), t60275, uint32_t(5)); }); });
(void)({ const Value t60283 = ({ const Value t60280 = K2_32677; ({ const Value t60281[] = {({ const Value t60282[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32679, undefined, t60282, uint32_t(1)); })}; invoke(t60280, NM(555), SITE(37529), t60281, uint32_t(1)); }); }); set(c2_32682, NM(27), t60283, SITE(37530)); t60283; });
(void)({ const Value t60284 = c2_32682; invoke(t60284, NM(204), SITE(37531), nullptr, uint32_t(0)); });
(void)({ const Value t60287 = ({ const Value t60285 = K2_32677; ({ const Value t60286[] = {get(K2_32677, NM(49), SITE(37532)), Value(0.6)}; invoke(t60285, NM(555), SITE(37533), t60286, uint32_t(2)); }); }); set(c2_32682, NM(289), t60287, SITE(37534)); t60287; });
(void)({ const Value t60288 = c2_32682; invoke(t60288, NM(291), SITE(37535), nullptr, uint32_t(0)); });
(void)({ const Value t60289 = B14_32678; ({ const Value t60290[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60291[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32679, undefined, t60291, uint32_t(1)); }), Value(false)}; invoke(t60289, NM(581), SITE(37536), t60290, uint32_t(3)); }); });
(void)({ const Value t60292 = B14_32678; ({ const Value t60293[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60294[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32679, undefined, t60294, uint32_t(1)); }), Value(false)}; invoke(t60292, NM(581), SITE(37537), t60293, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3689(const Call& c) { (void)c;  return Value(f3689(c[0], c[1], c[2], c[3])); }
// hi 120513
Value f3697(double X_32759, Value Y_32733, Value N8_32729, Value dx_32731, Value i0_32728) { Globals& G = *now_; 
Value j_32760 = f3696(X_32759, dx_32731, i0_32728, N8_32729); double a2_32761 = double(i32(num(j_32760)) | i32(0.0));
return ({ const Value t60532[] = {element(Y_32733, a2_32761), element(Y_32733, Jmin((num(N8_32729) - 1.0), (a2_32761 + 1.0))), Value((num(j_32760) - a2_32761))}; call(G.mix3_265, undefined, t60532, uint32_t(3)); });
}
// function 121115
Value w3728(const Call& c) { (void)c;   const Value c2_32994 = c.fn->held_()[0];  Value p_33004 = c[0]; Value e_33005 = c[1]; 
return ({ const Value t60890 = c2_32994; const Value t60891 = element(t60890, (truthy(e_33005) ? TX(257) : TX(258))); ({ const Value t60892[] = {element(p_33004, 0.0), element(p_33004, 1.0)}; call(t60891, t60890, t60892, uint32_t(2)); }); });
}
// function 123150
Value w3831(const Call& c) { (void)c;   const Value a2_33780 = c.fn->held_()[0]; const Value w_33781 = c.fn->held_()[1]; const double top3_33792 = num(c.fn->held_()[2]);  Value v_33833 = c[0]; 
return listed({listed({add(a2_33780, Value((num(w_33781) * num(v_33833)))), Value(top3_33792)}), listed({add(a2_33780, Value((num(w_33781) * num(v_33833)))), Value((top3_33792 + 1.3))})});
}
// back6 123427
double f3872(double Zf_33991) { 
return Zf_33991;
}
Value w3872(const Call& c) { (void)c; const double Zf_33991 = num(c.fn->held_()[0]); return Value(f3872(Zf_33991)); }
// function 125914
Value w4003(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35092 = c.fn->held_()[0];  Value X_35099 = c[0]; 
return ({ const Value t66231[] = {K2_35092, X_35099}; call(G.deckAt2_4043, undefined, t66231, uint32_t(2)); });
}
// brookAt 129408
Value f4085(Value land2_35792, Value b_35793, double z_35794, Value side8_35795) { Globals& G = *now_; 
if (less(get(b_35793, NM(718), SITE(41218)), Value(15.0), 0)) {
return null;
}
Value M7_35796 = ({ const Value t67273 = land2_35792; Value t67272 = get(t67273, NM(1789), SITE(41219)); if (!truthy(t67272)) { t67272 = construct(global(NM(679), SITE(41221)), nullptr, uint32_t(0)); set(t67273, NM(1789), t67272, SITE(41220)); } t67272; }); double key7_35797 = (num(get(b_35793, NM(103), SITE(41222))) * num(side8_35795));
Value end2_35798 = ({ const Value t67274 = M7_35796; ({ const Value t67275[] = {Value(key7_35797)}; invoke(t67274, NM(75), SITE(41223), t67275, uint32_t(1)); }); }); double c2_35799 = (num(({ Value t67276 = get(b_35793, NM(103), SITE(41224)); add(t67276, get(b_35793, NM(101), SITE(41225))); })) / 2.0); Value bend4_35800 = ({ const Value t67277[] = {b_35793}; call(G.winds_4189, undefined, t67277, uint32_t(1)); });
if (({ Value t67278 = end2_35798; equal(t67278, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35796, NM(111), SITE(41226)), Value(60.0), 1)) {
(void)({ const Value t67279 = M7_35796; invoke(t67279, NM(530), SITE(41227), nullptr, uint32_t(0)); });
}
(void)(end2_35798 = Value(38.0));
while ((less(end2_35798, Value(900.0), 0) && ({ Value t67286 = ({ const Value t67280 = land2_35792; ({ const Value t67281[] = {({ Value t67285 = add(Value(c2_35799), ({ const Value t67282 = land2_35792; ({ const Value t67283[] = {b_35793, end2_35798, side8_35795}; invoke(t67282, NM(245), SITE(41228), t67283, uint32_t(3)); }); })); add(t67285, ({ const Value t67284[] = {end2_35798}; call(bend4_35800, undefined, t67284, uint32_t(1)); })); }), end2_35798, side8_35795}; invoke(t67280, NM(599), SITE(41229), t67281, uint32_t(3)); }); }); less(t67286, Value((num(get(b_35793, NM(718), SITE(41230))) * 0.45)), 3); }))) {
(void)(end2_35798 = Value((num(end2_35798) * 1.09)));
}
(void)({ const Value t67287 = M7_35796; ({ const Value t67288[] = {Value(key7_35797), end2_35798}; invoke(t67287, NM(76), SITE(41231), t67288, uint32_t(2)); }); });
}
}
return (less(Value(z_35794), end2_35798, 0) ? ({ Value t67292 = add(Value(c2_35799), ({ const Value t67289 = land2_35792; ({ const Value t67290[] = {b_35793, Value(z_35794), side8_35795}; invoke(t67289, NM(245), SITE(41232), t67290, uint32_t(3)); }); })); add(t67292, ({ const Value t67291[] = {Value(z_35794)}; call(bend4_35800, undefined, t67291, uint32_t(1)); })); }) : null);
}
// step5 129585
double f4108(double q2_35990, Value N8_35936, Value LG_35928, Value X_35944, Value col_35929, Box* j_35951, Value h4_35955) { 
return ((((q2_35990 >= 0.0) && less(Value(q2_35990), N8_35936, 0)) && (std::fabs((num(get(element(LG_35928, q2_35990), NM(103), SITE(41612))) - num(X_35944))) < 1.0)) ? f4107(get(({ Value t67788 = element(col_35929, q2_35990); element(t67788, j_35951->v); }), NM(140), SITE(41611)), h4_35955, Value(0.0)) : 0.0);
}
// function 129744
Value w4141(const Call& c) { Globals& G = *now_; (void)c;     Value e_36116 = c[0]; 
return ({ const Value t67982[] = {get(get(e_36116, NM(1195), SITE(41826)), NM(334), SITE(41827)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t67982, uint32_t(3)); });
}
// shore5 129823
Value f4176(Value sc_36191, Value L5_36192, Value l_36193, Value side8_36194, Value o_36195) { Globals& G = *now_; 
Value ring7_36196 = Value(array()); Value sd_36197 = get(get(sc_36191, NM(4), SITE(41946)), NM(492), SITE(41947));
{ double i_36205 = 0.0;
for (; (i_36205 < 4.0); (i_36205 = (i_36205 + 1.0))) {
{
Value e_36206 = element(l_36193, i_36205); Value g_36207 = element(l_36193, double(i32((i_36205 + 1.0)) & i32(3.0)));
(void)({ const Value t68067 = ring7_36196; ({ const Value t68068[] = {e_36206}; invoke(t68067, NM(2), SITE(41948), t68068, uint32_t(1)); }); });
if (({ bool t68069 = !equal(get(e_36206, NM(754), SITE(41949)), null); (t68069 == !equal(get(g_36207, NM(754), SITE(41950)), null)); })) {
continue;
}
Value a2_36208 = (!equal(get(e_36206, NM(754), SITE(41951)), null) ? e_36206 : g_36207); Value b_36209 = (equal(a2_36208, e_36206) ? g_36207 : e_36206); Value u_36210 = ({ const Value t68070[] = {sd_36197, ({ Value t68071 = get(a2_36208, NM(103), SITE(41952)); add(t68071, get(b_36209, NM(103), SITE(41953))); }), ({ Value t68072 = get(a2_36208, NM(493), SITE(41954)); add(t68072, get(b_36209, NM(493), SITE(41955))); }), Value(({ Value t68073 = get(b_36209, NM(140), SITE(41956)); (num(t68073) - num(get(a2_36208, NM(140), SITE(41957)))); }))}; call(G.edgeOf3_4216, undefined, t68070, uint32_t(4)); });
Value m3_36211 = ({ Obj* t68074 = object(9); copyInto(t68074, b_36209); t68074->put(NM(124), listed({({ const Value t68075[] = {element(get(a2_36208, NM(124), SITE(41958)), 0.0), element(get(b_36209, NM(124), SITE(41959)), 0.0), u_36210}; call(G.mix3_265, undefined, t68075, uint32_t(3)); }), element(get(a2_36208, NM(124), SITE(41960)), 1.0), ({ const Value t68076[] = {element(get(a2_36208, NM(124), SITE(41961)), 2.0), element(get(b_36209, NM(124), SITE(41962)), 2.0), u_36210}; call(G.mix3_265, undefined, t68076, uint32_t(3)); })})); t68074->put(NM(140), get(a2_36208, NM(140), SITE(41963))); t68074->put(NM(103), ({ const Value t68077[] = {get(a2_36208, NM(103), SITE(41964)), get(b_36209, NM(103), SITE(41965)), u_36210}; call(G.mix3_265, undefined, t68077, uint32_t(3)); })); t68074->put(NM(493), ({ const Value t68078[] = {get(a2_36208, NM(493), SITE(41966)), get(b_36209, NM(493), SITE(41967)), u_36210}; call(G.mix3_265, undefined, t68078, uint32_t(3)); })); t68074->put(NM(550), ({ const Value t68079[] = {get(a2_36208, NM(550), SITE(41968)), get(b_36209, NM(550), SITE(41969)), u_36210}; call(G.mix3_265, undefined, t68079, uint32_t(3)); })); t68074->put(NM(617), ({ const Value t68080[] = {get(a2_36208, NM(617), SITE(41970)), get(b_36209, NM(617), SITE(41971)), u_36210}; call(G.mix3_265, undefined, t68080, uint32_t(3)); })); t68074->put(NM(754), get(a2_36208, NM(754), SITE(41972))); t68074->put(NM(58), Value(1.0)); Value{t68074}; });
(void)({ const Value t68081 = ring7_36196; ({ const Value t68082[] = {m3_36211}; invoke(t68081, NM(2), SITE(41973), t68082, uint32_t(1)); }); });
}
} }
Value damp_36199 = Value(function(w4178, "damp", 1, {o_36195, sc_36191}, 2)); bool wet__36200 = (equal(get(get(get(sc_36191, NM(4), SITE(41974)), NM(104), SITE(41975)), NM(80), SITE(41976)), TX(509)) || equal(get(get(get(sc_36191, NM(4), SITE(41977)), NM(104), SITE(41978)), NM(80), SITE(41979)), TX(560))); Value G22_36201 = Value(function(w4179, "G22", 1, {Value(wet__36200), sc_36191}, 2)); Value share9_36202 = Value(function(w4180, "share9", 1, {o_36195}, 2));
Value same_36203 = ({ const Value t68083 = ring7_36196; ({ const Value t68084[] = {Value(function(w4181, "", 1, {}, 2))}; invoke(t68083, NM(70), SITE(41980), t68084, uint32_t(1)); }); }); Value dry6_36204 = ({ const Value t68085 = ring7_36196; ({ const Value t68086[] = {Value(function(w4182, "", 1, {}, 2))}; invoke(t68085, NM(70), SITE(41981), t68086, uint32_t(1)); }); });
if (((((!equal(get(element(l_36193, 0.0), NM(754), SITE(41982)), null) && !equal(get(element(l_36193, 2.0), NM(754), SITE(41983)), null)) && equal(get(element(l_36193, 1.0), NM(754), SITE(41984)), null)) && equal(get(element(l_36193, 3.0), NM(754), SITE(41985)), null)) || (((!equal(get(element(l_36193, 1.0), NM(754), SITE(41986)), null) && !equal(get(element(l_36193, 3.0), NM(754), SITE(41987)), null)) && equal(get(element(l_36193, 0.0), NM(754), SITE(41988)), null)) && equal(get(element(l_36193, 2.0), NM(754), SITE(41989)), null)))) {
{
{ double i_36225 = 0.0;
for (; (i_36225 < 8.0); (void)(i_36225 = (i_36225 + 1.0))) {
if ((!truthy(get(element(ring7_36196, i_36225), NM(58), SITE(41990))) && equal(get(element(ring7_36196, i_36225), NM(754), SITE(41991)), null))) {
(void)f4177(listed({element(ring7_36196, i_36225), element(ring7_36196, double(i32((i_36225 + 1.0)) & i32(7.0))), element(ring7_36196, double(i32((i_36225 + 7.0)) & i32(7.0)))}), 0.0, G22_36201, damp_36199, share9_36202, o_36195, L5_36192);
}
} }
(void)f4177(same_36203, 1.0, Value(function(w4183, "", 0, {o_36195}, 2)), undefined, undefined, o_36195, L5_36192);
return undefined;
}
}
if (less(lengthOf(same_36203, SITE(41992)), Value(2.0), 1)) {
(void)f4177(same_36203, 1.0, Value(function(w4184, "", 0, {o_36195}, 2)), undefined, undefined, o_36195, L5_36192);
}
if (less(lengthOf(dry6_36204, SITE(41993)), Value(2.0), 1)) {
(void)f4177(dry6_36204, 0.0, G22_36201, damp_36199, share9_36202, o_36195, L5_36192);
}
return undefined;
}
// at19 129992
Value f4202(double dx__36415, double dn__36416, double y_36417, double mx_36403, double mn_36404, Value p_36378, Value side8_36379, Value o_36380, Value h4_36383, Value out10_36377, Value hx7_36384, Value hd_36385, double flat12_36390, double sunk_36400) { Globals& G = *now_; 
double dx_36418 = (dx__36415 + mx_36403); double dn_36419 = (dn__36416 + mn_36404);
Value b_36420 = ({ const Value t68395[] = {p_36378, Value((num(side8_36379) * num(add(o_36380, Value(dn_36419)))))}; call(G.lay3_4147, undefined, t68395, uint32_t(2)); });
return listed({({ Value t68397 = ({ Value t68396 = get(p_36378, NM(7), SITE(42194)); add(t68396, element(b_36420, 0.0)); }); add(t68397, Value((num(get(p_36378, NM(126), SITE(42195))) * dx_36418))); }), Value(((({ double t68401 = ({ double t68400 = ({ double t68399 = (num(h4_36383) - num(get(out10_36377, NM(8), SITE(42196)))); (t68399 + (({ double t68398 = (num(hx7_36384) * dx__36415); (t68398 + (num(hd_36385) * dn__36416)); }) * flat12_36390)); }); (t68400 + (num(hx7_36384) * mx_36403)); }); (t68401 + (num(hd_36385) * mn_36404)); }) + y_36417) - sunk_36400)), Value(({ Value t68403 = ({ Value t68402 = get(p_36378, NM(493), SITE(42197)); add(t68402, element(b_36420, 1.0)); }); (num(t68403) - (num(get(p_36378, NM(186), SITE(42198))) * dx_36418)); }))});
}
// r4 130139
Value f4215(Value e_36618, Value sd_36587, Box* i_36600, Box* j_36596, Value side8_36598) { Globals& G = *now_; 
return ({ const Value t68763[] = {sd_36587, add(Value(1690.0), e_36618), ({ double t68764 = (num(i_36600->v) * 128.0); add(Value(t68764), j_36596->v); }), side8_36598}; call(G.hash_268, undefined, t68763, uint32_t(4)); });
}
Value w4215(const Call& c) { (void)c; const Value sd_36587 = c.fn->held_()[0]; Box* i_36600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36598 = c.fn->held_()[3]; return Value(f4215(c[0], sd_36587, i_36600, j_36596, side8_36598)); }
// function 130472
Value w4287(const Call& c) { (void)c;   const Value P15_37113 = c.fn->held_()[0];  Value e_37126 = c[0]; 
return ({ Value t69566 = add(get(get(P15_37113, NM(1195), SITE(42961)), NM(123), SITE(42962)), Value(0.6)); add(t69566, Value((num(e_37126) * 3.4))); });
}
// tar5 134574
Value f4460(Value X_38507, double l_38508, Value o_38509, double w_38510, Value v_38511, Value h4_38512, double seam_38513, Value out10_38432) { if (missing(seam_38513)) seam_38513 = 0.5; 
bool whole3_38514 = (l_38508 > 9.0); double n3_38515 = (whole3_38514 ? 1.0 : ((l_38508 > 3.0) ? 3.0 : 2.0)); Value f3_38516 = listed({v_38511, Value((num(v_38511) * 0.99)), Value((num(v_38511) * 0.965))}); double e_38517 = (0.5 * (num(({ const Value t71808[] = {Value(90.0)}; call(h4_38512, undefined, t71808, uint32_t(1)); })) - 0.5)); Value at19_38518 = listed({Value(0.0)});
{ double k_38522 = 1.0;
for (; (k_38522 < n3_38515); (k_38522 = (k_38522 + 1.0))) {
(void)({ const Value t71810 = at19_38518; ({ const Value t71811[] = {Value(((l_38508 * ({ double t71813 = k_38522; (t71813 + (0.5 * (num(({ const Value t71812[] = {Value(91.0), Value(k_38522)}; call(h4_38512, undefined, t71812, uint32_t(2)); })) - 0.5))); })) / n3_38515))}; invoke(t71810, NM(2), SITE(44147), t71811, uint32_t(1)); }); });
} }
(void)({ const Value t71814 = at19_38518; ({ const Value t71815[] = {Value(l_38508)}; invoke(t71814, NM(2), SITE(44148), t71815, uint32_t(1)); }); });
Value up6_38520 = ({ const Value t71816 = at19_38518; ({ const Value t71817[] = {Value(function(w4462, "", 2, {X_38507, Value(n3_38515), Value(e_38517), o_38509, Value(whole3_38514), h4_38512, Value(w_38510)}, 2))}; invoke(t71816, NM(16), SITE(44149), t71817, uint32_t(1)); }); }); Value low9_38521 = ({ const Value t71818 = at19_38518; ({ const Value t71819[] = {Value(function(w4463, "", 2, {X_38507, Value(n3_38515), Value(e_38517), h4_38512, o_38509, Value(w_38510), Value(whole3_38514)}, 2))}; invoke(t71818, NM(16), SITE(44150), t71819, uint32_t(1)); }); });
{ double k_38529 = 0.0;
for (; (k_38529 < n3_38515); (k_38529 = (k_38529 + 1.0))) {
{
(void)({ const Value t71821 = out10_38432; ({ const Value t71822[] = {made(SHAPE(680), {listed({element(up6_38520, k_38529), element(up6_38520, (k_38529 + 1.0)), element(low9_38521, (k_38529 + 1.0)), element(low9_38521, k_38529)}), f3_38516, Value(1.0)})}; invoke(t71821, NM(2), SITE(44151), t71822, uint32_t(1)); }); });
if (!whole3_38514) {
{
(void)f4457(listed({element(up6_38520, k_38529), element(up6_38520, (k_38529 + 1.0))}), 0.06, seam_38513, 2.0, out10_38432);
(void)f4457(listed({element(low9_38521, (k_38529 + 1.0)), element(low9_38521, k_38529)}), 0.06, seam_38513, 2.0, out10_38432);
}
}
}
} }
(void)f4457(listed({element(up6_38520, n3_38515), element(low9_38521, n3_38515)}), 0.06, seam_38513, 2.0, out10_38432);
(void)f4457(listed({element(low9_38521, 0.0), element(up6_38520, 0.0)}), 0.06, seam_38513, 2.0, out10_38432);
return undefined;
}
// tape2 134724
Value f4483(double x_38662, double w_38663, double n3_38664, Value L5_38433, Value R6_38434, Value out10_38432) { 
{ double i_38665 = 0.0;
for (; (i_38665 < 24.0); (i_38665 = (i_38665 + 1.0))) {
{ double j_38666 = 0.0;
for (; (j_38666 < n3_38664); (j_38666 = (j_38666 + 1.0))) {
{
Value o_38667 = add(L5_38433, Value((({ double t71963 = (num(R6_38434) - num(L5_38433)); (t71963 * i_38665); }) / 24.0))); Value e_38668 = add(L5_38433, Value((({ double t71964 = (num(R6_38434) - num(L5_38433)); (t71964 * (i_38665 + 1.0)); }) / 24.0))); double u_38669 = (x_38662 + (j_38666 * w_38663));
(void)({ const Value t71965 = out10_38432; ({ const Value t71966[] = {made(SHAPE(682), {listed({listed({Value(u_38669), o_38667}), listed({Value((u_38669 + w_38663)), o_38667}), listed({Value((u_38669 + w_38663)), e_38668}), listed({Value(u_38669), e_38668})}), (truthy(double(i32(({ double t71967 = i_38665; (t71967 + j_38666); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t71965, NM(2), SITE(44165), t71966, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// temples 135081
Value f4529(Value sc_38976, Value L5_38977, double S03_38978, Value len3_38979, Value line10_38980, Value at19_38981) { Globals& G = *now_; 
Value w_38982 = get(sc_38976, NM(4), SITE(44368)); Value sd_38983 = get(w_38982, NM(492), SITE(44369)); Value snow2_38984 = get(sc_38976, NM(613), SITE(44370));
for (Walk t72386(listed({Value((-1.0)), Value(1.0)})); t72386.next();) { Value side8_38985 = t72386.now();
{ double i_38986 = std::floor(({ double t72388 = (S03_38978 - G.CELL15_4426); (t72388 / G.CELL15_4426); }));
for (; ({ double t72390 = ({ double t72389 = i_38986; (t72389 * G.CELL15_4426); }); less(Value(t72390), add(Value(S03_38978), len3_38979), 0); }); (i_38986 = (i_38986 + 1.0))) {
{
double n3_38987 = ({ double t72391 = i_38986; (t72391 + (less(side8_38985, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_38989 = ({ double t72393 = ({ double t72392 = (i_38986 + 0.1); (t72392 + (0.8 * num(f4530(1.0, undefined, sd_38983, n3_38987)))); }); (t72393 * G.CELL15_4426); });
if ((((((X_38989 < S03_38978) || less(Value(X_38989), add(Value(S03_38978), len3_38979), 3)) || less(f4530(0.0, undefined, sd_38983, n3_38987), Value(0.66), 1)) || less(({ const Value t72394[] = {w_38982, Value(X_38989)}; call(G.rimAt_4433, undefined, t72394, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72395[] = {w_38982, Value(X_38989), side8_38985}; call(G.plateauAt_1490, undefined, t72395, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_38990 = ({ const Value t72396[] = {Value(X_38989)}; call(line10_38980, undefined, t72396, uint32_t(1)); }); double o_38991 = (640.0 + (230.0 * num(f4530(2.0, undefined, sd_38983, n3_38987)))); double v_38992 = std::fabs(num(({ const Value t72397[] = {p_38990, Value((num(side8_38985) * o_38991))}; call(G.bow2_4151, undefined, t72397, uint32_t(2)); }))); double k_38993 = ((0.17 * v_38992) / 760.0); Value q__38994 = ({ Value t72404 = ({ Value t72400 = ({ Value t72399 = get(p_38990, NM(7), SITE(44371)); add(t72399, element(({ const Value t72398[] = {p_38990, Value((num(side8_38985) * v_38992))}; call(G.aside_4148, undefined, t72398, uint32_t(2)); }), 0.0)); }); add(t72400, get(sc_38976, NM(1859), SITE(44372))); }); f4521(sc_38976, t72404, ({ Value t72403 = ({ Value t72402 = get(p_38990, NM(493), SITE(44373)); add(t72402, element(({ const Value t72401[] = {p_38990, Value((num(side8_38985) * v_38992))}; call(G.aside_4148, undefined, t72401, uint32_t(2)); }), 1.0)); }); add(t72403, get(sc_38976, NM(1860), SITE(44374))); }), Value(X_38989), v_38992); }); Value H7_38995 = get(q__38994, NM(140), SITE(44375));
if (less(get(q__38994, NM(61), SITE(44376)), Value(0.9), 0)) {
continue;
}
bool pale2_38996 = less(f4530(3.0, undefined, sd_38983, n3_38987), Value(0.5), 0); double first4_38997 = (pale2_38996 ? 0.0 : 3.0); double top3_38998 = (pale2_38996 ? (2200.0 - (60.0 * num(f4530(4.0, undefined, sd_38983, n3_38987)))) : (1960.0 - (70.0 * num(f4530(4.0, undefined, sd_38983, n3_38987))))); double wide4_38999 = ((pale2_38996 ? 26.0 : 60.0) + (50.0 * num(f4530(5.0, undefined, sd_38983, n3_38987)))); double long4_39000 = (1.0 + (0.9 * num(f4530(6.0, undefined, sd_38983, n3_38987)))); double size2_39001 = (v_38992 / 760.0); double turn8_39002 = (num(f4530(7.0, undefined, sd_38983, n3_38987)) * 3.14); Value rings4_39003 = Value(array());
{ Box* j_39006 = box(Value(first4_38997));
for (bool t72405 = false;; t72405 = true) { if (t72405) { j_39006 = box(j_39006->v); (j_39006->v = Value((num(j_39006->v) + 1.0)));
 } if (!({ Value t72406 = j_39006->v; less(t72406, lengthOf(G.BEDS_4429, SITE(44377)), 0); })) break;
{
double h4_39007 = (equal(j_39006->v, Value(first4_38997)) ? top3_38998 : ({ double t72408 = (top3_38998 - (8.0 * (num(j_39006->v) - first4_38997))); Jmin(t72408, num(element(({ Value t72407 = G.BEDS_4429; element(t72407, j_39006->v); }), 0.0))); })); double out10_39008 = (wide4_38999 + (({ Value t72410 = element(({ Value t72409 = G.BEDS_4429; element(t72409, j_39006->v); }), 1.0); (num(t72410) - num(element(element(G.BEDS_4429, first4_38997), 1.0))); }) * 0.62));
(void)({ const Value t72411 = rings4_39003; ({ const Value t72412[] = {({ const Value t72413 = global(NM(122), SITE(44378)); ({ const Value t72414[] = {made(SHAPE(6), {Value(G.SIDES3_4427)}), Value(function(w4531, "", 2, {Value(out10_39008), Value(size2_39001), Value(long4_39000), H7_38995, Value(h4_39007), Value(k_38993), Value(turn8_39002), at19_38981, p_38990, side8_38985, Value(o_38991), sc_38976, Value(n3_38987), Value(reinterpret_cast<uint64_t>(j_39006), 0), sd_38983}, 2))}; invoke(t72413, NM(123), SITE(44379), t72414, uint32_t(2)); }); })}; invoke(t72411, NM(2), SITE(44380), t72412, uint32_t(1)); }); });
}
} }
{ double j_39019 = 0.0;
for (; ({ double t72416 = (j_39019 + 1.0); less(Value(t72416), lengthOf(rings4_39003, SITE(44381)), 0); }); (j_39019 = (j_39019 + 1.0))) {
{ double c2_39020 = 0.0;
for (; ({ double t72418 = c2_39020; (t72418 < G.SIDES3_4427); }); (c2_39020 = (c2_39020 + 1.0))) {
{
double e_39021 = ({ double t72419 = (c2_39020 + 1.0); Jmod(t72419, G.SIDES3_4427); }); double flat12_39022 = double(i32((j_39019 + first4_38997)) & i32(1.0)); Value q2_39023 = listed({listed({Value(j_39019), Value(c2_39020), Value(0.0)}), listed({Value(j_39019), Value(e_39021), Value(1.0)}), listed({Value((j_39019 + 1.0)), Value(e_39021), Value(1.0)}), listed({Value(j_39019), Value(c2_39020), Value(0.0)}), listed({Value((j_39019 + 1.0)), Value(e_39021), Value(1.0)}), listed({Value((j_39019 + 1.0)), Value(c2_39020), Value(0.0)})});
for (Walk t72420(q2_39023); t72420.next();) { const Value t72421 = listOf(t72420.now()); Value y_39024 = element(t72421, 0.0); Value x_39025 = element(t72421, 1.0); Value last4_39026 = element(t72421, 2.0);
{
Value g_39027 = element(element(rings4_39003, y_39024), x_39025); double s2_39028 = (0.76 + ({ double t72422 = (0.3 * num(get(g_39027, NM(174), SITE(44382)))); (t72422 / (std::fabs(num(get(g_39027, NM(174), SITE(44383)))) + 40.0)); }));
(void)({ const Value t72423 = L5_38977; ({ const Value t72424[] = {get(g_39027, NM(124), SITE(44384)), ({ const Value t72425[] = {sc_38976, Value((s2_39028 * num(get(g_39027, NM(129), SITE(44385))))), Value((truthy(flat12_39022) ? 0.8 : 0.15))}; call(G.grey_4435, undefined, t72425, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72426 = last4_39026; !truthy(t72426) ? t72426 : Value((e_39021 == 0.0)); })) ? add(get(g_39027, NM(4), SITE(44386)), Value(565.0)) : get(g_39027, NM(4), SITE(44387))), get(g_39027, NM(296), SITE(44388)), G.WHITE28_4436, Value((less(snow2_38984, Value(0.02), 1) ? (1.0 - (num(snow2_38984) * (truthy(flat12_39022) ? 0.62 : 0.2))) : 1.0))}; invoke(t72423, NM(716), SITE(44389), t72424, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// function 135134
Value w4536(const Call& c) { (void)c;   const double o_39055 = num(c.fn->held_()[0]); const Value R6_39074 = c.fn->held_()[1]; const double n3_39075 = num(c.fn->held_()[2]); const Value y_39076 = c.fn->held_()[3]; const Value at19_39054 = c.fn->held_()[4]; const Value f3_39064 = c.fn->held_()[5]; const Value p_39053 = c.fn->held_()[6];  Value __39078 = c[0]; Value i_39079 = c[1]; 
return ({ double t72502 = (o_39055 + (num(R6_39074) * std::cos((((num(add(i_39079, Value(0.5))) / n3_39075) * 2.0) * M_PI)))); f4535(t72502, add(y_39076, Value((num(R6_39074) * std::sin((((num(add(i_39079, Value(0.5))) / n3_39075) * 2.0) * M_PI))))), at19_39054, f3_39064, p_39053); });
}
// x 135371
double f4554(double q2_39295) { 
return ((-16.0) + (q2_39295 * 2.35));
}
// function 137575
Value w4604(const Call& c) { (void)c;     Value q2_39611 = c[0]; 
return get(q2_39611, NM(4), SITE(45560));
}
// bf 137624
double f4622(Value y_39689, Box* B14_39661, Value o_39676, Value r5_39670, Value rise_39677, Value back6_39678) { Globals& G = *now_; 
return ({ double t74022 = (num(B14_39661->v) - num(o_39676)); (t74022 + (num(({ const Value t74021[] = {Value(((num(y_39689) - num(get(r5_39670, NM(368), SITE(45776)))) / num(rise_39677)))}; call(G.clamp4_264, undefined, t74021, uint32_t(1)); })) * num(back6_39678))); });
}
Value w4622(const Call& c) { (void)c; Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39676 = c.fn->held_()[1]; const Value r5_39670 = c.fn->held_()[2]; const Value rise_39677 = c.fn->held_()[3]; const Value back6_39678 = c.fn->held_()[4]; return Value(f4622(c[0], B14_39661, o_39676, r5_39670, rise_39677, back6_39678)); }
// hold2 137900
Value f4685(Value f3_40015, Value lumps_40016, double near15_40017, double near24_40018) { Globals& G = *now_; 

Value all6_40022 = ({ Arr* t74274 = array(2); spread(t74274, ({ const Value t74275 = get(f3_40015, NM(117), SITE(45934)); ({ const Value t74276[] = {Value(function(w4690, "", 1, {}, 2))}; invoke(t74275, NM(16), SITE(45935), t74276, uint32_t(1)); }); })); spread(t74274, ({ const Value t74277 = lumps_40016; ({ const Value t74278[] = {Value(function(w4691, "", 1, {}, 2))}; invoke(t74277, NM(16), SITE(45936), t74278, uint32_t(1)); }); })); Value{t74274}; });



Value free4_40030 = ({ const Value t74279 = all6_40022; ({ const Value t74280[] = {Value(function(w4699, "", 1, {}, 2))}; invoke(t74279, NM(70), SITE(45937), t74280, uint32_t(1)); }); }); Value T6_40031 = construct(global(NM(679), SITE(45938)), nullptr, uint32_t(0));
for (Walk t74281(free4_40030); t74281.next();) { Value p_40058 = t74281.now();
(void)({ const Value t74282 = T6_40031; ({ const Value t74283[] = {p_40058, Value(array())}; invoke(t74282, NM(76), SITE(45939), t74283, uint32_t(2)); }); });
}
for (Walk t74284(free4_40030); t74284.next();) { Value p_40059 = t74284.now();
for (Walk t74285(all6_40022); t74285.next();) { Value q2_40060 = t74285.now();
if ((!equal(p_40059, q2_40060) && !truthy(({ const Value t74292 = ({ const Value t74286 = T6_40031; ({ const Value t74287[] = {q2_40060}; invoke(t74286, NM(84), SITE(45940), t74287, uint32_t(1)); }); }); !truthy(t74292) ? t74292 : ({ const Value t74290 = ({ const Value t74288 = T6_40031; ({ const Value t74289[] = {q2_40060}; invoke(t74288, NM(75), SITE(45941), t74289, uint32_t(1)); }); }); ({ const Value t74291[] = {Value(function(w4700, "", 1, {p_40059}, 2))}; invoke(t74290, NM(73), SITE(45942), t74291, uint32_t(1)); }); }); })))) {
{
double g_40062 = f4695(p_40059, q2_40060, near24_40018, near15_40017);
if ((g_40062 < 1000000000.0)) {
{
(void)({ const Value t74295 = ({ const Value t74293 = T6_40031; ({ const Value t74294[] = {p_40059}; invoke(t74293, NM(75), SITE(45943), t74294, uint32_t(1)); }); }); ({ const Value t74296[] = {listed({q2_40060, Value(g_40062)})}; invoke(t74295, NM(2), SITE(45944), t74296, uint32_t(1)); }); });
(void)({ Value t74298; t74298 = ({ const Value t74301 = ({ const Value t74299 = T6_40031; ({ const Value t74300[] = {q2_40060}; invoke(t74299, NM(75), SITE(45945), t74300, uint32_t(1)); }); }); if (t74301.none()) goto L74297; ({ const Value t74302[] = {listed({p_40059, Value(g_40062)})}; invoke(t74301, NM(2), SITE(45946), t74302, uint32_t(1)); }); }); L74297: t74298; });
}
}
}
}
}
}
for (Walk t74303(({ const Value t74304 = T6_40031; invoke(t74304, NM(1411), SITE(45947), nullptr, uint32_t(0)); })); t74303.next();) { Value l_40063 = t74303.now();
{
double g_40064 = num(add(({ const Value t74305 = global(NM(14), SITE(45948)); ({ Arr* t74306 = array(1); spread(t74306, ({ const Value t74307 = l_40063; ({ const Value t74308[] = {Value(function(w4701, "", 1, {}, 2))}; invoke(t74307, NM(16), SITE(45949), t74308, uint32_t(1)); }); })); const Value t74306r = invoke(t74305, NM(134), SITE(45950), t74306->a, uint32_t(t74306->n)); keep(t74306); t74306r; }); }), Value(0.8)));
for (Walk t74309(l_40063); t74309.next();) { Value e_40066 = t74309.now();
(void)({ const bool t74310 = less(element(e_40066, 1.0), Value(g_40064), 2); put(e_40066, Value(2.0), Value(t74310)); t74310; });
}
}
}

{ (void)f4702(free4_40030, T6_40031);
for (; ; ) {
{
Value best2_40071 = null;
for (Walk t74312(free4_40030); t74312.next();) { Value p2_40080 = t74312.now();
if (!truthy(get(p2_40080, NM(1328), SITE(45951)))) {
{
for (Walk t74313(({ const Value t74315 = T6_40031; ({ const Value t74316[] = {p2_40080}; invoke(t74315, NM(75), SITE(45952), t74316, uint32_t(1)); }); })); t74313.next();) { const Value t74314 = listOf(t74313.now()); Value q3_40081 = element(t74314, 0.0); Value g_40082 = element(t74314, 1.0);
if (truthy(get(q3_40081, NM(1328), SITE(45953)))) {
{
double k_40083 = ({ Value t74318 = add(g_40082, Value((f4698(p2_40080, q3_40081) * 0.002))); (num(t74318) - Jmin(0.05, (({ Value t74317 = element(get(q3_40081, NM(7), SITE(45954)), 2.0); (num(t74317) - num(element(get(q3_40081, NM(7), SITE(45955)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_40071) || less(Value(k_40083), element(best2_40071, 0.0), 0))) {
(void)(best2_40071 = listed({Value(k_40083), p2_40080, q3_40081}));
}
}
}
}
}
}
}
if (!truthy(best2_40071)) {
break;
}
const Value t74319 = listOf(best2_40071); Value p_40072 = element(t74319, 1.0); Value q2_40073 = element(t74319, 2.0); Value D11_40074 = (truthy(get(p_40072, NM(103), SITE(45958))) ? get(get(p_40072, NM(103), SITE(45956)), NM(1074), SITE(45957)) : Value(0.0)); double y_40075 = (num(({ Value t74320 = element(get(p_40072, NM(7), SITE(45959)), 1.0); add(t74320, element(get(p_40072, NM(7), SITE(45960)), 3.0)); })) / 2.0); Value s2_40076 = get(q2_40073, NM(103), SITE(45961));
Value to2_40077 = undefined;
if (!truthy(s2_40076)) {
(void)(to2_40077 = Value(({ Value t74321 = get(get(q2_40073, NM(302), SITE(45962)), NM(129), SITE(45963)); (num(t74321) - (num(D11_40074) / 2.0)); })));
} else {
if (((equal(get(s2_40076, NM(83), SITE(45964)), TX(143)) || equal(get(s2_40076, NM(83), SITE(45965)), TX(2614))) || ({ Value t74322 = element(get(p_40072, NM(7), SITE(45966)), 1.0); less(t74322, Value((num(element(get(q2_40073, NM(7), SITE(45967)), 3.0)) - near15_40017)), 1); }))) {
(void)(to2_40077 = ({ Value t74323 = get(s2_40076, NM(129), SITE(45968)); add(t74323, Value(((num(get(s2_40076, NM(1074), SITE(45969))) - num(D11_40074)) / 2.0))); }));
} else {
{
Value face7_40084 = ({ const Value t74324[] = {s2_40076, ({ const Value t74325[] = {Value(y_40075), element(get(q2_40073, NM(7), SITE(45970)), 1.0), element(get(q2_40073, NM(7), SITE(45971)), 3.0)}; call(G.clamp4_264, undefined, t74325, uint32_t(3)); })}; call(G.lean2_4511, undefined, t74324, uint32_t(2)); });
(void)(to2_40077 = (truthy(({ const Value t74329 = D11_40074; !truthy(t74329) ? t74329 : Value(({ Value t74328 = ({ const Value t74326[] = {element(get(p_40072, NM(7), SITE(45972)), 0.0), element(get(p_40072, NM(7), SITE(45973)), 2.0), get(s2_40076, NM(321), SITE(45974)), get(s2_40076, NM(322), SITE(45975))}; call(G.cross4_4505, undefined, t74326, uint32_t(4)); }); less(t74328, Value((0.5 * ({ Value t74327 = element(get(p_40072, NM(7), SITE(45976)), 2.0); (num(t74327) - num(element(get(p_40072, NM(7), SITE(45977)), 0.0))); }))), 0); })); })) ? add(face7_40084, Value(0.07)) : Value((num(face7_40084) - (truthy(D11_40074) ? (num(D11_40074) - 0.02) : 0.1)))));
}
}
}
double by3_40078 = ({ Value t74330 = to2_40077; (num(t74330) - num(f4693(p_40072))); }); Value group8_40079 = ({ const Value t74331[] = {listed({p_40072})}; construct(global(NM(306), SITE(45978)), t74331, uint32_t(1)); });
for (Walk t74332(group8_40079); t74332.next();) { Value e_40085 = t74332.now();
for (Walk t74333(({ const Value t74335 = T6_40031; ({ const Value t74336[] = {e_40085}; invoke(t74335, NM(75), SITE(45979), t74336, uint32_t(1)); }); })); t74333.next();) { const Value t74334 = listOf(t74333.now()); Value o_40086 = element(t74334, 0.0);
if ((!truthy(get(o_40086, NM(1328), SITE(45980))) && (f4698(e_40085, o_40086) < 0.7))) {
(void)({ const Value t74337 = group8_40079; ({ const Value t74338[] = {o_40086}; invoke(t74337, NM(307), SITE(45981), t74338, uint32_t(1)); }); });
}
}
}
for (Walk t74339(group8_40079); t74339.next();) { Value e_40087 = t74339.now();
{
(void)({ const bool t74340 = true; set(e_40087, NM(1328), Value(t74340), SITE(45982)); t74340; });
if (truthy(get(e_40087, NM(103), SITE(45983)))) {
{
(void)({ const Value t74341 = get(e_40087, NM(103), SITE(45984)); const Value t74343 = get(t74341, NM(129), SITE(45985)); const Value t74344 = add(t74343, Value(by3_40078)); set(t74341, NM(129), t74344, SITE(45986)); t74344; });
}
} else {
{
(void)({ const Value t74345 = get(e_40087, NM(302), SITE(45987)); const Value t74347 = get(t74345, NM(129), SITE(45988)); const Value t74348 = add(t74347, Value(by3_40078)); set(t74345, NM(129), t74348, SITE(45989)); t74348; });
for (Walk t74349(get(get(e_40087, NM(302), SITE(45990)), NM(117), SITE(45991))); t74349.next();) { Value l_40088 = t74349.now();
(void)({ const Value t74350 = l_40088; const Value t74351 = Value(4.0); const Value t74352 = element(t74350, t74351); const Value t74353 = add(t74352, Value(by3_40078)); put(t74350, t74351, t74353); t74353; });
}
}
}
}
}
(void)f4702(free4_40030, T6_40031);
}
} }
for (Walk t74354(free4_40030); t74354.next();) { Value p_40089 = t74354.now();
if (truthy(({ const Value t74356 = ({ const bool t74355 = !truthy(get(p_40089, NM(1328), SITE(45992))); !t74355 ? Value(t74355) : get(p_40089, NM(103), SITE(45993)); }); !truthy(t74356) ? t74356 : Value(less(get(get(p_40089, NM(103), SITE(45994)), NM(368), SITE(45995)), Value(4.0), 1)); }))) {
(void)({ const bool t74357 = true; set(get(p_40089, NM(103), SITE(45996)), NM(1882), Value(t74357), SITE(45997)); t74357; });
}
}
for (Walk t74358(all6_40022); t74358.next();) { Value p_40090 = t74358.now();
if (truthy(get(p_40090, NM(302), SITE(45998)))) {
{
for (Walk t74359(all6_40022); t74359.next();) { Value q2_40091 = t74359.now();
if (truthy(({ const Value t74362 = ({ const Value t74361 = get(q2_40091, NM(103), SITE(45999)); !truthy(t74361) ? t74361 : Value(less(({ const Value t74360[] = {get(p_40090, NM(7), SITE(46000)), get(q2_40091, NM(7), SITE(46001))}; call(G.apartX_4532, undefined, t74360, uint32_t(2)); }), Value(near15_40017), 0)); }); !truthy(t74362) ? t74362 : Value((f4698(p_40090, q2_40091) < 1.0)); }))) {
for (Walk t74363(get(get(p_40090, NM(302), SITE(46002)), NM(117), SITE(46003))); t74363.next();) { Value l_40092 = t74363.now();
for (Walk t74364(listed({get(get(q2_40091, NM(103), SITE(46004)), NM(124), SITE(46005)), ({ Value t74366; t74366 = ({ const Value t74367 = get(get(q2_40091, NM(103), SITE(46006)), NM(565), SITE(46007)); if (t74367.none()) goto L74365; get(t74367, NM(124), SITE(46008)); }); L74365: t74366; })})); t74364.next();) { Value e_40093 = t74364.now();
{
if (!truthy(e_40093)) {
continue;
}
Value g_40094 = ({ const bool t74370 = equal(element(l_40092, 5.0), null); !t74370 ? Value(t74370) : ({ const Value t74368[] = {e_40093, Value((num(({ Value t74369 = element(l_40092, 1.0); add(t74369, element(l_40092, 3.0)); })) / 2.0))}; call(G.span5_4498, undefined, t74368, uint32_t(2)); }); });
if (truthy(g_40094)) {
{
if ((({ Value t74371 = element(l_40092, 0.0); less(t74371, element(g_40094, 1.0), 3); }) && (({ Value t74372 = element(l_40092, 0.0); (num(t74372) - num(element(g_40094, 1.0))); }) < near15_40017))) {
(void)({ const double t74373 = (num(element(g_40094, 1.0)) - 0.03); put(l_40092, Value(0.0), Value(t74373)); t74373; });
} else {
if ((({ Value t74374 = element(l_40092, 2.0); less(t74374, element(g_40094, 0.0), 2); }) && (({ Value t74375 = element(g_40094, 0.0); (num(t74375) - num(element(l_40092, 2.0))); }) < near15_40017))) {
(void)({ const Value t74376 = add(element(g_40094, 0.0), Value(0.03)); put(l_40092, Value(2.0), t74376); t74376; });
}
}
}
}
Value h4_40095 = ({ const Value t74377[] = {e_40093, ({ const Value t74378[] = {Value((num(({ Value t74379 = element(l_40092, 0.0); add(t74379, element(l_40092, 2.0)); })) / 2.0)), add(element(get(q2_40091, NM(7), SITE(46009)), 0.0), Value(0.02)), Value((num(element(get(q2_40091, NM(7), SITE(46010)), 2.0)) - 0.02))}; call(G.clamp4_264, undefined, t74378, uint32_t(3)); })}; call(G.span22_4499, undefined, t74377, uint32_t(2)); });
if (truthy(h4_40095)) {
{
if ((({ Value t74380 = element(l_40092, 1.0); less(t74380, element(h4_40095, 1.0), 3); }) && (({ Value t74381 = element(l_40092, 1.0); (num(t74381) - num(element(h4_40095, 1.0))); }) < near15_40017))) {
(void)({ const double t74382 = (num(element(h4_40095, 1.0)) - 0.05); put(l_40092, Value(1.0), Value(t74382)); t74382; });
} else {
if ((({ Value t74383 = element(l_40092, 3.0); less(t74383, element(h4_40095, 0.0), 2); }) && (({ Value t74384 = element(h4_40095, 0.0); (num(t74384) - num(element(l_40092, 3.0))); }) < near15_40017))) {
(void)({ const Value t74385 = add(element(h4_40095, 0.0), Value(0.05)); put(l_40092, Value(3.0), t74385); t74385; });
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
(void)({ const Value t74390 = ({ const Value t74386 = global(NM(14), SITE(46011)); ({ Arr* t74387 = array(2); t74387->push(Value(0.0)); spread(t74387, ({ const Value t74388 = get(f3_40015, NM(117), SITE(46012)); ({ const Value t74389[] = {Value(function(w4704, "", 1, {}, 2))}; invoke(t74388, NM(16), SITE(46013), t74389, uint32_t(1)); }); })); const Value t74387r = invoke(t74386, NM(134), SITE(46014), t74387->a, uint32_t(t74387->n)); keep(t74387); t74387r; }); }); set(f3_40015, NM(1871), t74390, SITE(46015)); t74390; });
(void)({ const Value t74395 = ({ const Value t74391 = global(NM(14), SITE(46016)); ({ Arr* t74392 = array(2); t74392->push(Value(0.0)); spread(t74392, ({ const Value t74393 = get(f3_40015, NM(117), SITE(46017)); ({ const Value t74394[] = {Value(function(w4705, "", 1, {}, 2))}; invoke(t74393, NM(16), SITE(46018), t74394, uint32_t(1)); }); })); const Value t74392r = invoke(t74391, NM(130), SITE(46019), t74392->a, uint32_t(t74392->n)); keep(t74392); t74392r; }); }); set(f3_40015, NM(1872), t74395, SITE(46020)); t74395; });
return undefined;
}
// at19 139808
Value f4859(double X_41100, Value o_41101, double h4_41102, Value d_41103, Value mid6_41094, double ca_41092, double sa_41093) { 
double n3_41104 = std::exp((-Jpow(((num(o_41101) - num(mid6_41094)) / 1.7), 4.0))); double Q6_41105 = (X_41100 + (num(d_41103) * n3_41104));
return listed({Value(((ca_41092 * num(o_41101)) + (sa_41093 * Q6_41105))), Value(h4_41102), Value(((sa_41093 * num(o_41101)) - (ca_41092 * Q6_41105)))});
}
// V5 140040
Value f4887(Value p_41299, double u_41300, double v_41301, Value b_41293, Value e_41291) { 
return ({ const Value t76732 = b_41293; ({ const Value t76733[] = {Value(({ Value t76734 = element(p_41299, 0.0); (num(t76734) - num(element(e_41291, 0.0))); })), Value(({ Value t76735 = element(p_41299, 1.0); (num(t76735) - num(element(e_41291, 1.0))); })), Value(({ Value t76736 = element(p_41299, 2.0); (num(t76736) - num(element(e_41291, 2.0))); })), Value(u_41300), Value(v_41301)}; invoke(t76732, NM(2), SITE(47725), t76733, uint32_t(5)); }); });
}
// line10 140041
Value f4889(Value p_41304, Value X_41292, Value k_41296, Value b_41293, Value e_41291) { 
double d_41305 = 0.006; Value w_41306 = listed({Value((num(element(X_41292, 0.0)) * d_41305)), Value(0.0), Value((num(element(X_41292, 2.0)) * d_41305))});
for (Walk t76740(listed({listed({element(k_41296, 0.0), Value((-1.0))}), listed({element(k_41296, 0.0), Value(1.0)}), listed({p_41304, Value(1.0)}), listed({element(k_41296, 0.0), Value((-1.0))}), listed({p_41304, Value(1.0)}), listed({p_41304, Value((-1.0))})})); t76740.next();) { const Value t76741 = listOf(t76740.now()); Value o_41310 = element(t76741, 0.0); Value g_41311 = element(t76741, 1.0);
(void)f4887(f4890(o_41310, g_41311, w_41306), 0.012, 0.012, b_41293, e_41291);
}
return undefined;
}
// crowd4 140081
Value f4893(Value w_41324, Value g_41325, Value ground8_41326) { Globals& G = *now_; 
Value k_41327 = ({ const Value t76753 = G.KEPT5_4645; ({ const Value t76754[] = {g_41325}; invoke(t76753, NM(75), SITE(47733), t76754, uint32_t(1)); }); });
if (truthy(k_41327)) {
return k_41327;
}
(void)(k_41327 = made(SHAPE(729), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t76755 = G.KEPT5_4645; ({ const Value t76756[] = {g_41325, k_41327}; invoke(t76755, NM(76), SITE(47734), t76756, uint32_t(2)); }); });
for (Walk t76757(listed({listed({get(g_41325, NM(103), SITE(47735)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_41325, NM(101), SITE(47736)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t76757.next();) { const Value t76758 = listOf(t76757.now()); Value s0_41328 = element(t76758, 0.0); Value from4_41329 = element(t76758, 1.0); Value to2_41330 = element(t76758, 2.0); Value many4_41331 = element(t76758, 3.0); Value e_41332 = element(t76758, 4.0);
{
if (truthy(({ const Value t76759[] = {w_41324, s0_41328}; call(G.lonely_4644, undefined, t76759, uint32_t(2)); }))) {
continue;
}
Value near15_41333 = ({ const Value t76760 = w_41324; ({ const Value t76761[] = {Value((num(s0_41328) - 200.0)), add(s0_41328, Value(200.0))}; invoke(t76760, NM(100), SITE(47737), t76761, uint32_t(2)); }); });
for (Walk t76762(listed({Value((-1.0)), Value(1.0)})); t76762.next();) { Value side8_41334 = t76762.now();
{ Box* n3_41335 = box(Value(0.0)); Box* X_41336 = box(add(s0_41328, from4_41329));
for (bool t76763 = false;; t76763 = true) { if (t76763) { n3_41335 = box(n3_41335->v); X_41336 = box(X_41336->v); (void)(X_41336->v = add(X_41336->v, Value(2.5)));
(n3_41335->v = Value((num(n3_41335->v) + 1.0)));
 } if (!({ Value t76764 = X_41336->v; less(t76764, add(s0_41328, to2_41330), 0); })) break;
{
if (((std::fabs((num(add(X_41336->v, Value(1.25))) - num(s0_41328))) < 2.2) || ((std::fabs(({ double t76765 = (num(add(X_41336->v, Value(1.25))) - num(s0_41328)); (t76765 - G.AHEAD2_4629); })) < 2.0) && equal(e_41332, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t76766 = near15_41333; ({ const Value t76767[] = {Value(function(w4894, "", 1, {Value(reinterpret_cast<uint64_t>(X_41336), 0)}, 2))}; invoke(t76766, NM(73), SITE(47738), t76767, uint32_t(1)); }); }))) {
continue;
}
Value q2_41337 = f4892(w_41324, g_41325, X_41336->v); Value o_41338 = (less(side8_41334, Value(0.0), 0) ? Value((num(get(q2_41337, NM(207), SITE(47739))) - 0.7)) : add(get(q2_41337, NM(329), SITE(47740)), Value(0.7)));
if (truthy(({ const Value t76768 = get(q2_41337, NM(1930), SITE(47741)); !truthy(t76768) ? t76768 : Value(less(side8_41334, Value(0.0), 0)); }))) {
continue;
}
Value H7_41339 = ({ const Value t76769 = w_41324; ({ const Value t76770[] = {X_41336->v}; invoke(t76769, NM(42), SITE(47742), t76770, uint32_t(1)); }); }); double up6_41340 = (num(({ const Value t76771 = ground8_41326; ({ const Value t76772[] = {add(X_41336->v, Value(1.2)), Value(54.0), side8_41334}; invoke(t76771, NM(640), SITE(47743), t76772, uint32_t(3)); }); })) - num(H7_41339));
if (truthy(({ const Value t76786 = ({ const Value t76785 = ({ const Value t76784 = ({ const Value t76777 = ({ const Value t76773 = ground8_41326; ({ const Value t76774[] = {X_41336->v, side8_41334}; invoke(t76773, NM(754), SITE(47744), t76774, uint32_t(2)); }); }); truthy(t76777) ? t76777 : Value(!truthy(({ const Value t76775 = ground8_41326; ({ const Value t76776[] = {X_41336->v, side8_41334}; invoke(t76775, NM(137), SITE(47745), t76776, uint32_t(2)); }); }))); }); truthy(t76784) ? t76784 : ({ const bool t76783 = less(side8_41334, Value(0.0), 0); !t76783 ? Value(t76783) : ({ Value t76779; t76779 = lengthOf(({ const Value t76780 = get(ground8_41326, NM(104), SITE(47746)); const Value t76781 = get(t76780, NM(1472), SITE(47747)); if (t76781.none()) goto L76778; ({ const Value t76782[] = {Value((num(X_41336->v) - 3.0)), add(X_41336->v, Value(6.0))}; call(t76781, t76780, t76782, uint32_t(2)); }); }), SITE(47748)); L76778: t76779; }); }); }); truthy(t76785) ? t76785 : Value((up6_41340 > 2.4)); }); truthy(t76786) ? t76786 : Value((up6_41340 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_41335->v), 9.0) == 4.0)) {
(void)({ const Value t76787 = get(k_41327, NM(1931), SITE(47749)); ({ const Value t76788[] = {listed({add(X_41336->v, Value(1.2)), add(o_41338, Value((num(side8_41334) * 2.3)))})}; invoke(t76787, NM(2), SITE(47750), t76788, uint32_t(1)); }); });
}
(void)({ const Value t76789 = get(k_41327, NM(342), SITE(47751)); ({ const Value t76790[] = {listed({X_41336->v, add(X_41336->v, Value(2.4)), o_41338})}; invoke(t76789, NM(2), SITE(47752), t76790, uint32_t(1)); }); });
double thick_41341 = (num(many4_41331) * (1.0 - ((0.55 * std::fabs((num(X_41336->v) - num(s0_41328)))) / 56.0)));
{ Box* r4_41343 = box(Value(0.0));
for (bool t76791 = false;; t76791 = true) { if (t76791) { r4_41343 = box(r4_41343->v); (r4_41343->v = Value((num(r4_41343->v) + 1.0)));
 } if (!less(r4_41343->v, Value(2.0), 0)) break;
{ Box* i_41344 = box(Value(0.0));
for (bool t76792 = false;; t76792 = true) { if (t76792) { i_41344 = box(i_41344->v); (i_41344->v = Value((num(i_41344->v) + 1.0)));
 } if (!less(i_41344->v, Value(4.0), 0)) break;
{

if (({ Value t76793 = f4895(1.0, w_41324, e_41332, side8_41334, n3_41335, r4_41343, i_41344); less(t76793, Value((thick_41341 * (truthy(r4_41343->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t76794 = get(k_41327, NM(505), SITE(47753)); ({ const Value t76795[] = {listed({({ Value t76797 = X_41336->v; add(t76797, Value((num(({ Value t76796 = add(i_41344->v, Value(0.2)); add(t76796, Value((0.6 * num(f4895(2.0, w_41324, e_41332, side8_41334, n3_41335, r4_41343, i_41344))))); })) * 0.62))); }), add(o_41338, Value((num(side8_41334) * ({ double t76798 = (0.5 + (num(r4_41343->v) * 0.75)); (t76798 + (0.25 * num(f4895(3.0, w_41324, e_41332, side8_41334, n3_41335, r4_41343, i_41344)))); })))), Value(double(i32(({ Value t76799 = f4895(4.0, w_41324, e_41332, side8_41334, n3_41335, r4_41343, i_41344); (num(t76799) * G.FANS_4357); })) | i32(0.0))), f4895(5.0, w_41324, e_41332, side8_41334, n3_41335, r4_41343, i_41344), f4895(6.0, w_41324, e_41332, side8_41334, n3_41335, r4_41343, i_41344)})}; invoke(t76794, NM(2), SITE(47754), t76795, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_41327;
}
// function 140471
Value w4948(const Call& c) { (void)c;   const Value near15_41700 = c.fn->held_()[0]; const Value hh_41699 = c.fn->held_()[1]; const double H7_41683 = num(c.fn->held_()[2]); const Value a0_41695 = c.fn->held_()[3]; const Value b0_41696 = c.fn->held_()[4];  Value p_41720 = c[0]; 
return Value((f4942(p_41720, hh_41699, H7_41683, a0_41695, b0_41696) - 0.3));
}
// function 143845
Value w5022(const Call& c) { (void)c;     Value v_42149 = c[0]; Value i_42150 = c[1]; 
return (truthy(v_42149) ? i_42150 : Value((-1.0)));
}
// function 144037
Value w5059(const Call& c) { (void)c;   const Value K2_42304 = c.fn->held_()[0]; const Value k_42346 = c.fn->held_()[1];  Value X_42348 = c[0]; 
return Value(((num(add(X_42348, Value((num(get(K2_42304, NM(85), SITE(48541))) / 2.0)))) * 100.0) * num(k_42346)));
}
// function 144879
Value w5221(const Call& c) { (void)c;   const Value m4_43300 = c.fn->held_()[0]; const Value rim4_43289 = c.fn->held_()[1]; const Value L5_43301 = c.fn->held_()[2]; const Value s2_43299 = c.fn->held_()[3];  const Value t79702 = listOf(c[0]); Value a2_43313 = element(t79702, 0.0); Value b_43314 = element(t79702, 1.0); 
return f5219(({ Arr* t79703 = array(2); spread(t79703, element(L5_43301, b_43314)); t79703->push(a2_43313); const Value t79703r = call(rim4_43289, undefined, t79703->a, uint32_t(t79703->n)); keep(t79703); t79703r; }), s2_43299);
}
// function 144912
Value w5232(const Call& c) { (void)c;   const Value M32_43374 = c.fn->held_()[0];  Value i_43379 = c[0]; 
return ({ Value t79752 = ({ Value t79751 = element(element(M32_43374, 0.0), i_43379); add(t79751, element(element(M32_43374, 1.0), i_43379)); }); add(t79752, element(element(M32_43374, 2.0), i_43379)); });
}
// curve5 164575
Value w5476(const Call& c) { Globals& G = *now_; (void)c;     Value x_45068 = c[0]; Value L5_45069 = c[1]; Value l_45070 = c[2]; Value e_45071 = c[3]; Value y_45072 = c[4]; Value t82972 = c[5]; if (t82972.undef()) t82972 = Value(object()); const Value t82973 = t82972; needObject(t82973); Value t82974 = get(t82973, NM(493), SITE(51704)); if (t82974.undef()) t82974 = Value(23.0); Value z_45073 = t82974; Value t82975 = get(t82973, NM(1268), SITE(51705)); if (t82975.undef()) t82975 = TX(2921); Value grey2_45074 = t82975; Value inline_45075 = get(t82973, NM(2066), SITE(51706)); 
Value V5_45076 = ({ const Value t82976[] = {L5_45069, TX(1001)}; call(G.of3_5445, undefined, t82976, uint32_t(2)); });
(void)({ const Value t82978 = ({ const Value t82977[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t82977, uint32_t(2)); }); set(x_45068, NM(26), t82978, SITE(51707)); t82978; });
Value nw_45077 = (truthy(inline_45075) ? add(get(({ const Value t82979 = x_45068; ({ const Value t82980[] = {get(V5_45076, NM(302), SITE(51708))}; invoke(t82979, NM(28), SITE(51709), t82980, uint32_t(1)); }); }), NM(29), SITE(51710)), Value(6.0)) : Value(0.0));
while ((less(z_45073, Value(11.0), 1) && ({ Value t82982 = ({ const Value t82981[] = {x_45068, V5_45076, Value(0.0), Value(0.0), z_45073, grey2_45074, Value(0.0)}; call(G.sweep_5444, undefined, t82981, uint32_t(7)); }); less(t82982, Value(((num(e_45071) - num(l_45070)) - num(nw_45077))), 1); }))) {
(void)(z_45073 = Value((num(z_45073) - 0.5)));
}
(void)({ const Value t82983[] = {x_45068, (truthy(inline_45075) ? get(V5_45076, NM(302), SITE(51711)) : get(V5_45076, NM(126), SITE(51712))), l_45070, (truthy(inline_45075) ? y_45072 : Value(((num(y_45072) - (num(z_45073) * 1.05)) - 3.0))), Value(12.0), ({ const Value t82984 = get(V5_45076, NM(186), SITE(51713)); truthy(t82984) ? t82984 : grey2_45074; })}; call(G.label_60, undefined, t82983, uint32_t(6)); });
(void)({ const Value t82985[] = {x_45068, V5_45076, add(l_45070, nw_45077), y_45072, z_45073, grey2_45074}; call(G.sweep_5444, undefined, t82985, uint32_t(6)); });
return undefined;
}
// P15 164928
Value f5512(Value l_45291) { 
return ({ const Value t83358 = ({ const Value t83356 = l_45291; ({ const Value t83357[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83356, NM(16), SITE(52071), t83357, uint32_t(1)); }); }); ({ const Value t83359[] = {TX(67)}; invoke(t83358, NM(17), SITE(52072), t83359, uint32_t(1)); }); });
}
// function 172059
Value w5677(const Call& c) { (void)c;   const Value q2_45921 = c.fn->held_()[0];  Value k2_45929 = c[0]; 
return Value(!truthy(({ const Value t84794 = q2_45921; ({ const Value t84795[] = {k2_45929}; invoke(t84794, NM(443), SITE(53487), t84795, uint32_t(1)); }); })));
}
// function 171912
Value w5686(const Call& c) { (void)c;   const Value s2_45941 = c.fn->held_()[0];  Value i_45950 = c[0]; 
return ({ const Value t84837 = element(get(get(s2_45941, NM(2088), SITE(53558)), NM(2070), SITE(53559)), i_45950); !truthy(t84837) ? t84837 : Value(({ Value t84836 = element(get(get(s2_45941, NM(2088), SITE(53560)), NM(57), SITE(53561)), i_45950); less(t84836, element(get(get(s2_45941, NM(2088), SITE(53562)), NM(2070), SITE(53563)), i_45950), 1); })); });
}
// roadraces 172154
Value f5701(Value D11_45989) { Globals& G = *now_; 
const Value t84903 = D11_45989; needObject(t84903); Value CARS7_45990 = get(t84903, NM(2090), SITE(53616)); Value RIVALS2_45991 = get(t84903, NM(2094), SITE(53617)); Value stamp3_45992 = get(t84903, NM(1455), SITE(53618)); Value need3_45993 = get(t84903, NM(1320), SITE(53619)); Value note2_45994 = get(t84903, NM(742), SITE(53620)); Value pay3_45995 = get(t84903, NM(1075), SITE(53621)); Value prize2_45996 = get(t84903, NM(2222), SITE(53622)); Value known5_45997 = get(t84903, NM(817), SITE(53623)); Value money2_45998 = get(t84903, NM(2105), SITE(53624)); Value round53_45999 = get(t84903, NM(2106), SITE(53625)); Value worth3_46000 = get(t84903, NM(2108), SITE(53626)); Value simOf2_46001 = get(t84903, NM(2181), SITE(53627)); Value ready7_46002 = get(t84903, NM(2097), SITE(53628)); Value evening3_46003 = get(t84903, NM(2095), SITE(53629)); Value free4_46004 = get(t84903, NM(735), SITE(53630)); Value own9_46005 = get(t84903, NM(484), SITE(53631)); Value cash3_46006 = get(t84903, NM(935), SITE(53632)); Value the2_46007 = get(t84903, NM(2101), SITE(53633)); Value The2_46008 = get(t84903, NM(2102), SITE(53634)); Value cap5_46009 = get(t84903, NM(440), SITE(53635));
Value speedOf_46012 = Value(function(w5704, "speedOf", 1, {D11_45989}, 2));
Value may_46015 = Value(function(w5708, "may", 2, {D11_45989, stamp3_45992, ready7_46002}, 2));
Value wrecks_46016 = Value(function(w5709, "wrecks", 1, {}, 2));
Value terms_46018 = Value(function(w5712, "terms", 2, {round53_45999, speedOf_46012, D11_45989, wrecks_46016, worth3_46000}, 2));

Value day17_46020 = Value(function(w5716, "day17", 1, {stamp3_45992}, 2));


return made(SHAPE(885), {may_46015, terms_46018, speedOf_46012, day17_46020, wrecks_46016, G.SPEED3_5685, Value(G.KEEP9_5696), Value(function(w5720, "week", 1, {stamp3_45992, may_46015, D11_45989, ready7_46002}, 0)), Value(function(w5726, "drop", 1, {free4_46004, need3_45993, stamp3_45992}, 0)), Value(function(w5727, "enter", 2, {free4_46004, own9_46005, need3_45993, may_46015, terms_46018, cash3_46006, evening3_46003, day17_46020, pay3_45995, stamp3_45992, D11_45989, ready7_46002, round53_45999, speedOf_46012, wrecks_46016, worth3_46000, RIVALS2_45991, CARS7_45990}, 0)), Value(function(w5728, "annul", 1, {need3_45993, pay3_45995}, 0)), Value(function(w5729, "hold", 2, {}, 0)), Value(function(w5730, "settle", 2, {need3_45993, own9_46005, CARS7_45990, simOf2_46001, D11_45989, round53_45999, prize2_45996, known5_45997, pay3_45995, stamp3_45992, the2_46007, money2_45998, The2_46008, cap5_46009, note2_45994}, 0)), Value(function(w5735, "home", 1, {note2_45994, money2_45998}, 0)), Value(function(w5736, "card", 1, {may_46015, speedOf_46012, cap5_46009, day17_46020, D11_45989, terms_46018, stamp3_45992, round53_45999, wrecks_46016, worth3_46000, ready7_46002}, 0)), Value(function(w5739, "page", 2, {may_46015, speedOf_46012, D11_45989, terms_46018, day17_46020, wrecks_46016, the2_46007, stamp3_45992, ready7_46002, round53_45999, worth3_46000}, 0)), Value(function(w5747, "grid", 1, {own9_46005, D11_45989}, 0)), Value(function(w5749, "done", 1, {own9_46005, D11_45989, cap5_46009}, 0))});
}
// function 173149
Value w5817(const Call& c) { (void)c;     Value l_46429 = c[0]; 
return element(l_46429, 0.0);
}
// function 173263
Value w5838(const Call& c) { (void)c;   const Value s2_46482 = c.fn->held_()[0];  Value n3_46488 = c[0]; 
return Value((!truthy(({ Value t86377 = get(s2_46482, NM(2142), SITE(54921)); element(t86377, add(TX(3057), n3_46488)); })) && !truthy(({ const Value t86378 = get(s2_46482, NM(2144), SITE(54922)); ({ const Value t86379[] = {Value(function(w5839, "", 1, {n3_46488}, 2))}; invoke(t86378, NM(73), SITE(54923), t86379, uint32_t(1)); }); }))));
}
// settle3 174642
Value f5905(Value s0_46717, Value result_46718) { 
Value s2_46719 = ({ const Value t87242[] = {s0_46717}; call(global(NM(2187), SITE(55808)), undefined, t87242, uint32_t(1)); });
(void)f5906(s2_46719, result_46718);
return s2_46719;
}
// boots 177383
Value f6112(Value c2_47471, Value what_47472) { Globals& G = *now_; 
const Value t89641 = c2_47471; needObject(t89641); Value G22_47473 = get(t89641, NM(703), SITE(57874)); Value X_47474 = ({ const Value t89642[] = {get(G22_47473, NM(476), SITE(57875)), Value((num(get(G22_47473, NM(186), SITE(57876))) - 1.1)), add(get(G22_47473, NM(186), SITE(57877)), Value(1.1))}; call(G.clamp45_6036, undefined, t89642, uint32_t(3)); }); bool clu_47475 = equal(what_47472, TX(3005)); Value mx_47476 = add(X_47474, Value(0.98));
return made(SHAPE(1007), {what_47472, listed({add(X_47474, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t89643 = get(c2_47471, NM(1473), SITE(57878)); truthy(t89643) ? t89643 : get(c2_47471, NM(425), SITE(57879)); }), what_47472})}), ({ Arr* t89644 = array(2); spread(t89644, ({ const Value t89645[] = {({ const Value t89646[] = {Value(0.05), Value(1.1)}; call(G.backs2_6027, undefined, t89646, uint32_t(2)); }), TX(4240), Value((-2.0))}; call(G.cue_6031, undefined, t89645, uint32_t(3)); })); spread(t89644, ({ const Value t89647[] = {({ const Value t89648[] = {Value(3.8), Value(4.9)}; call(G.backs2_6027, undefined, t89648, uint32_t(2)); }), TX(4240), Value((-2.0))}; call(G.cue_6031, undefined, t89647, uint32_t(3)); })); Value{t89644}; }), Value(function(w6113, "at", 1, {X_47474, c2_47471, mx_47476, G22_47473, Value(clu_47475)}, 0))});
}
// function 179605
Value w6315(const Call& c) { (void)c;     Value p2_48129 = c[0]; 
return ({ const Value t91576 = p2_48129; ({ const Value t91577[] = {Value(0.0), Value(0.0), Value(function(w6316, "", 1, {}, 2)), Value((-0.02))}; invoke(t91576, NM(664), SITE(58875), t91577, uint32_t(4)); }); });
}
// x 180943
double f6442(Value t_48523) { Globals& G = *now_; 
return ((-9.0) * ({ double t92417 = (1.0 - (num(({ const Value t92415[] = {Value(Jmin(1.0, (num(t_48523) / 4.4)))}; call(G.ease21_6188, undefined, t92415, uint32_t(1)); })) * 0.2)); (t92417 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92416[] = {Value((num(t_48523) / 4.4))}; call(G.clamp49_6187, undefined, t92416, uint32_t(1)); }))), 2.0)))); }));
}
// function 181542
Value w6584(const Call& c) { (void)c;   const Value h4_49036 = c.fn->held_()[0]; const Value i_49032 = c.fn->held_()[1]; const double swing3_49037 = num(c.fn->held_()[2]); const Value c2_49027 = c.fn->held_()[3];  Value p_49039 = c[0]; 
return ({ const Value t93392 = h4_49036; ({ const Value t93393[] = {p_49039, i_49032, made(SHAPE(1030), {Value(swing3_49037), ({ const bool t93394 = equal(get(c2_49027, NM(425), SITE(60000)), TX(3157)); !t93394 ? Value(t93394) : Value(0.0); })})}; invoke(t93392, NM(451), SITE(60001), t93393, uint32_t(3)); }); });
}
// function 181591
Value w6602(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49098 = c[0]; 
return ({ const Value t93485[] = {p2_49098, made(SHAPE(1006), {Value(1.0)})}; call(G.silencer_2429, undefined, t93485, uint32_t(2)); });
}
// function 181765
Value w6640(const Call& c) { (void)c;     Value q2_49245 = c[0]; 
return (truthy(element(q2_49245, 4.0)) ? ({ Arr* t93739 = array(2); spread(t93739, ({ const Value t93740 = q2_49245; ({ const Value t93741[] = {Value(0.0), Value(4.0)}; invoke(t93740, NM(74), SITE(60200), t93741, uint32_t(2)); }); })); t93739->push(Value(4.0)); Value{t93739}; }) : q2_49245);
}
// function 184310
Value w6703(const Call& c) { (void)c;   const Value l_49542 = c.fn->held_()[0];  Value c2_49552 = c[0]; 
return Value(({ Value t94335 = get(c2_49552, NM(80), SITE(60657)); equal(t94335, get(get(l_49542, NM(1137), SITE(60658)), NM(80), SITE(60659))); }));
}
// function 184372
Value w6719(const Call& c) { (void)c;   const Value a2_49587 = c.fn->held_()[0]; const Value t_49595 = c.fn->held_()[1];  const Value t94384 = listOf(c[0]); Value w_49598 = element(t94384, 0.0); Value q2_49599 = element(t94384, 1.0); Value n3_49600 = c[1]; 
return ({ Obj* t94385 = object(6); t94385->put(NM(425), w_49598); t94385->put(NM(7), add(a2_49587, q2_49599)); t94385->put(NM(370), Value((-1.0))); t94385->put(NM(361), (less(t_49595, Value(1.6), 0) ? TX(1396) : element(listed({TX(1428), TX(1261), TX(1413)}), n3_49600))); t94385->put(NM(174), add(t_49595, Value((num(n3_49600) * 0.3)))); copyInto(t94385, (equal(n3_49600, Value(1.0)) ? made(SHAPE(560), {Value(1.0)}) : Value(0.0))); Value{t94385}; });
}
// view 184403
Value w6732(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49657 = num(c.fn->held_()[0]); const double B14_49658 = num(c.fn->held_()[1]); const Value P15_49653 = c.fn->held_()[2]; const Value view10_49659 = c.fn->held_()[3];  Value t_49660 = c[0]; 
return (truthy(({ const Value t94440[] = {t_49660, Value(A3_49657), Value(B14_49658)}; call(G.on12_6362, undefined, t94440, uint32_t(3)); })) ? listed({get(P15_49653, NM(186), SITE(60732)), Value(1.3), Value((({ Value t94439 = get(P15_49653, NM(595), SITE(60733)); (num(t94439) - num(get(P15_49653, NM(12), SITE(60734)))); }) / 1.7))}) : view10_49659);
}
// function 191491
Value w6800(const Call& c) { (void)c;   const Value o_49944 = c.fn->held_()[0];  Value q3_49945 = c[0]; 
return Value(({ Value t95113 = get(get(q3_49945, NM(425), SITE(61243)), NM(91), SITE(61244)); equal(t95113, get(get(o_49944, NM(425), SITE(61245)), NM(91), SITE(61246))); }));
}
// lineUp 196235
Value f6881(Value h4_50182, Value t_50183) { Globals& G = *now_; 
Value now4_50184 = ({ const Value t96303 = global(NM(218), SITE(62547)); invoke(t96303, NM(219), SITE(62548), nullptr, uint32_t(0)); }); Value L5_50185 = G.onGrid2_6813; Value e_50186 = call(G.early2_7103, undefined, nullptr, uint32_t(0)); double hold4_50187 = (truthy(({ const Value t96304 = e_50186; !truthy(t96304) ? t96304 : Value(!truthy(call(G.mine6_7104, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50186)) {
{
Value on14_50189 = ({ const bool t96305 = less(get(h4_50182, NM(502), SITE(62549)), Value(0.3), 1); !t96305 ? Value(t96305) : call(G.seen3_7105, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50189) || ({ Value t96306 = get(L5_50185, NM(4), SITE(62550)); !equal(t96306, global(NM(9), SITE(62551))); })) || ({ Value t96307 = get(L5_50185, NM(140), SITE(62552)); !equal(t96307, global(NM(10), SITE(62553))); })) || ((num(now4_50184) - num(get(L5_50185, NM(81), SITE(62554)))) > 1000.0))) {
(void)({ const Value t96308 = h4_50182; invoke(t96308, NM(1756), SITE(62555), nullptr, uint32_t(0)); });
}
(void)({ Value t96310 = get(h4_50182, NM(219), SITE(62556)); ({ const bool t96309 = !truthy(on14_50189); set(t96310, NM(1567), Value(t96309), SITE(62557)); t96309; }); });
(void)({ const Value t96311 = global(NM(9), SITE(62558)); set(L5_50185, NM(4), t96311, SITE(62559)); t96311; });
(void)({ const Value t96312 = global(NM(10), SITE(62560)); set(L5_50185, NM(140), t96312, SITE(62561)); t96312; });
}
}
(void)({ const Value t96313 = now4_50184; set(L5_50185, NM(81), t96313, SITE(62562)); t96313; });
if (truthy(hold4_50187)) {
{
if (truthy(({ const Value t96314 = G.handOn_6858; !truthy(t96314) ? t96314 : Value(!less(G.drawn_6880, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6861 = (G.pulled_6863 = false));
(void)({ const Value t96315[] = {Value(false)}; call(G.hand6_6862, undefined, t96315, uint32_t(1)); });
}
}
if ((((((num(now4_50184) - num(get(L5_50185, NM(774), SITE(62563)))) > 900.0) && less(get(t_50183, NM(2000), SITE(62564)), Value(0.0), 1)) && !truthy(get(t_50183, NM(2595), SITE(62565)))) && !(less(get(t_50183, NM(2531), SITE(62566)), Value(0.0), 1) && equal(get(t_50183, NM(38), SITE(62567)), Value(1.0))))) {
{
(void)({ const Value t96316 = now4_50184; set(L5_50185, NM(774), t96316, SITE(62568)); t96316; });
if (less(get(t_50183, NM(2531), SITE(62569)), Value(0.0), 1)) {
(void)({ const Value t96317 = G.host4_6740; ({ const Value t96318[] = {TX(5198), made(SHAPE(1236), {Value((less(get(t_50183, NM(38), SITE(62570)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96317, NM(2527), SITE(62571), t96318, uint32_t(2)); }); });
} else {
(void)({ const Value t96319 = G.host4_6740; ({ const Value t96320[] = {TX(3501), made(SHAPE(1210), {Value(true)})}; invoke(t96319, NM(2527), SITE(62572), t96320, uint32_t(2)); }); });
}
}
}
}
}
double free4_50188 = (truthy(({ const double t96321 = hold4_50187; !truthy(t96321) ? Value(t96321) : Value(!truthy(get(get(h4_50182, NM(219), SITE(62573)), NM(1567), SITE(62574)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50187), get(L5_50185, NM(1567), SITE(62575))) || !equal(Value(free4_50188), get(L5_50185, NM(735), SITE(62576))))) {
{
(void)({ const double t96322 = hold4_50187; set(L5_50185, NM(1567), Value(t96322), SITE(62577)); t96322; });
(void)({ const double t96323 = free4_50188; set(L5_50185, NM(735), Value(t96323), SITE(62578)); t96323; });
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 1228
Value w7107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_50969 = c.fn->held_()[0]; const double ch2_50965 = num(c.fn->held_()[1]); const Value t_50941 = c.fn->held_()[2]; const Value cw_50955 = c.fn->held_()[3]; const Value x_50940 = c.fn->held_()[4]; const Value B14_50942 = c.fn->held_()[5]; const Value fz_50966 = c.fn->held_()[6]; const Value desk_50950 = c.fn->held_()[7]; const Value grey2_50970 = c.fn->held_()[8];  const Value t99079 = listOf(c[0]); Value k_50993 = element(t99079, 0.0); Value name_50994 = element(t99079, 1.0); Value unit5_50995 = element(t99079, 2.0); Value dec_50996 = element(t99079, 3.0); Value top3_50997 = element(t99079, 4.0); Value warn_50998 = element(t99079, 5.0); Value alarm_50999 = element(t99079, 6.0); Value t99080 = element(t99079, 7.0); if (t99080.undef()) t99080 = Value(0.0); Value lowest_51000 = t99080; Value t99081 = element(t99079, 8.0); if (t99081.undef()) t99081 = Value(1.0); Value mul3_51001 = t99081; Value t99082 = element(t99079, 9.0); if (t99082.undef()) t99082 = Value(0.0); Value plus2_51002 = t99082; Value i_51003 = c[1]; 
const Value t99084 = listOf(({ const Value t99083[] = {i_51003}; call(at19_50969, undefined, t99083, uint32_t(1)); })); Value px3_51004 = element(t99084, 0.0); Value py2_51005 = element(t99084, 1.0); double y_51006 = (num(add(py2_51005, Value(ch2_50965))) - 6.0); Value v_51007 = add(Value((num(({ const Value t99085 = element(t_50941, k_50993); !t99085.none() ? t99085 : Value(0.0); })) * num(mul3_51001))), plus2_51002); double p_51009 = f7108(v_51007, lowest_51000, top3_50997, cw_50955); double z_51010 = f7108((less(lowest_51000, Value(0.0), 0) ? Value(0.0) : lowest_51000), lowest_51000, top3_50997, cw_50955); Value c2_51011 = (truthy(({ const Value t99089 = ({ const bool t99087 = equal(k_50993, TX(5406)); !t99087 ? Value(t99087) : get(G.EYE_113, NM(680), SITE(65429)); }); !truthy(t99089) ? t99089 : ({ const Value t99088[] = {t_50941, get(self, NM(1137), SITE(65430))}; call(G.thirsty_92, undefined, t99088, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65428)) : ({ const Value t99086[] = {k_50993, v_51007, warn_50998, alarm_50999}; call(G.worry_119, undefined, t99086, uint32_t(4)); }));
if (less(({ const Value t99093 = (truthy(({ const Value t99091 = G.RUN_91; ({ const Value t99092[] = {k_50993}; invoke(t99091, NM(443), SITE(65431), t99092, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99090[] = {c2_51011}; call(G.still_115, undefined, t99090, uint32_t(1)); })); set(x_50940, NM(30), t99093, SITE(65432)); t99093; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99094[] = {x_50940, name_50994, px3_51004, Value(((y_51006 - 5.0) - (truthy(B14_50942) ? (num(fz_50966) * 1.02) : (truthy(desk_50950) ? ((num(fz_50966) * 0.72) + 6.0) : (num(fz_50966) * 0.85))))), Value((truthy(desk_50950) ? 12.5 : 11.5)), grey2_50970}; call(G.label_60, undefined, t99094, uint32_t(6)); });
(void)({ const Value t99096 = ({ const Value t99095[] = {Value(10.5)}; call(G.F_31, undefined, t99095, uint32_t(1)); }); set(x_50940, NM(26), t99096, SITE(65433)); t99096; });
(void)({ const Value t99097[] = {x_50940, unit5_50995, add(px3_51004, cw_50955), Value((y_51006 - 4.5)), Value((truthy(desk_50950) ? 11.5 : 10.5)), grey2_50970, TX(9)}; call(G.label_60, undefined, t99097, uint32_t(7)); });
(void)({ Value t99102 = ({ const Value t99098[] = {({ const Value t99099 = get(self, NM(989), SITE(65434)); ({ const Value t99100[] = {k_50993, v_51007, Value((num(top3_50997) - num(lowest_51000))), dec_50996}; invoke(t99099, NM(81), SITE(65435), t99100, uint32_t(4)); }); }), dec_50996}; call(G.fix_32, undefined, t99098, uint32_t(2)); }); Value t99103 = ({ const Value t99101[] = {fz_50966, Value(600.0)}; call(G.F_31, undefined, t99101, uint32_t(2)); }); f4(x_50940, t99102, px3_51004, Value((y_51006 - 4.5)), t99103, (equal(c2_51011, get(G.C_30, NM(211), SITE(65437))) ? get(G.C_30, NM(39), SITE(65436)) : c2_51011), TX(13)); });
(void)({ const Value t99104 = TX(5445); set(x_50940, NM(27), t99104, SITE(65438)); t99104; });
(void)({ const Value t99105 = x_50940; ({ const Value t99106[] = {px3_51004, Value(y_51006), cw_50955, Value(2.0)}; invoke(t99105, NM(46), SITE(65439), t99106, uint32_t(4)); }); });
(void)({ const Value t99107 = c2_51011; set(x_50940, NM(27), t99107, SITE(65440)); t99107; });
(void)({ const Value t99108 = x_50940; ({ const Value t99109[] = {add(px3_51004, Value(Jmin(p_51009, z_51010))), Value(y_51006), Value(std::fabs((p_51009 - z_51010))), Value(2.0)}; invoke(t99108, NM(46), SITE(65441), t99109, uint32_t(4)); }); });
(void)({ const Value t99110 = get(G.C_30, NM(39), SITE(65442)); set(x_50940, NM(27), t99110, SITE(65443)); t99110; });
(void)({ const Value t99111 = x_50940; ({ const Value t99112[] = {Value((num(add(px3_51004, Value(p_51009))) - 1.0)), Value((y_51006 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99111, NM(46), SITE(65444), t99112, uint32_t(4)); }); });
return undefined;
}
// setCar 1260
Value w7111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51015 = c[0]; 
(void)({ const Value t99128 = car3_51015; set(self, NM(1137), t99128, SITE(65456)); t99128; });
(void)({ const Value t99136 = listed({listed({TX(5460), TX(5463), Value((num(get(car3_51015, NM(2005), SITE(65457))) * 1.1)), get(G.C_30, NM(211), SITE(65458)), Value(0.0), Value(1.0), TX(5425)}), listed({TX(5461), TX(5464), get(car3_51015, NM(2524), SITE(65459)), get(G.C_30, NM(1110), SITE(65460)), Value(0.0), get(G.U_21, NM(152), SITE(65461)), get(G.U_21, NM(126), SITE(65462))}), listed({TX(5462), TX(5280), Value(1.0), get(G.C_30, NM(2026), SITE(65463)), Value(0.0), Value(100.0), TX(5111)}), listed({TX(5215), TX(5465), Value(1.0), get(G.C_30, NM(392), SITE(65464)), Value(0.0), Value(100.0), TX(5111)}), (equal(get(car3_51015, NM(2058), SITE(65480)), TX(1326)) ? (truthy(get(car3_51015, NM(1565), SITE(65471))) ? listed({TX(5383), TX(2825), get(car3_51015, NM(2521), SITE(65465)), get(G.C_30, NM(2054), SITE(65466)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65467)), NM(2659), SITE(65468)), 0.0), ({ const Value t99129 = G.U_21; ({ const Value t99130[] = {TX(2826)}; invoke(t99129, NM(91), SITE(65469), t99130, uint32_t(1)); }); })}) : listed({TX(199), TX(5466), Value(1.6), get(G.C_30, NM(2054), SITE(65470)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5225), TX(5399), Value((num(get(car3_51015, NM(2054), SITE(65472))) * 1.8)), get(G.C_30, NM(2054), SITE(65473)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65474)), NM(2054), SITE(65475)), 0.0), ({ const Value t99131 = G.U_21; ({ const Value t99132[] = {TX(5225)}; invoke(t99131, NM(91), SITE(65476), t99132, uint32_t(1)); }); }), ({ const Value t99133 = element(get(get(G.U_21, NM(806), SITE(65477)), NM(2054), SITE(65478)), 2.0); truthy(t99133) ? t99133 : Value(0.0); }), ({ const Value t99134 = G.U_21; ({ const Value t99135[] = {TX(5225), Value(2.0)}; invoke(t99134, NM(2663), SITE(65479), t99135, uint32_t(2)); }); })}))}); set(self, NM(685), t99136, SITE(65481)); t99136; });
(void)({ const Value t99137 = self; invoke(t99137, NM(530), SITE(65482), nullptr, uint32_t(0)); });
(void)({ const bool t99138 = true; set(get(self, NM(103), SITE(65483)), NM(2568), Value(t99138), SITE(65484)); t99138; });
return undefined;
}
// k 1374
Value f7126(Value d_51087) { 
return ({ const Value t99313 = get(d_51087, NM(1), SITE(65613)); ({ const Value t99314[] = {Value(function(w7127, "", 2, {d_51087}, 2))}; invoke(t99313, NM(16), SITE(65614), t99314, uint32_t(1)); }); });
}
Value w7126(const Call& c) { (void)c;  return Value(f7126(c[0])); }
// mph 1514
bool f7150(Value U2_51179) { 
return equal(get(U2_51179, NM(126), SITE(65770)), TX(1106));
}
// clear2 1544
Value f7157(Value l2_51257, double H7_51240, Value clk2_51168, Value mix40_51169, Value a0_51224, Value a1_51225, double n3_51239, Value x_51220, Value r4_51222, Value q2_51230, Value y_51221, Value st6_51229, Value fit5_51234) { 
return ({ const Value t99527 = l2_51257; ({ const Value t99528[] = {Value(function(w7158, "", 2, {l2_51257, Value(H7_51240), clk2_51168, mix40_51169, a0_51224, a1_51225, Value(n3_51239), x_51220, r4_51222, q2_51230, y_51221, st6_51229, fit5_51234}, 2))}; invoke(t99527, NM(597), SITE(65793), t99528, uint32_t(1)); }); });
}
// back 1623
Value w7166(const Call& c) { (void)c;   const Value LEAN4_51184 = c.fn->held_()[0];  Value p_51306 = c[0]; Value S44_51307 = c[1]; Value D11_51308 = c[2]; 
(void)({ const Value t99606 = p_51306; ({ const Value t99607[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5537), TX(5538), Value(1.4)}; invoke(t99606, NM(581), SITE(65840), t99607, uint32_t(5)); }); });
(void)({ const Value t99608 = p_51306; ({ const Value t99609[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5513)}; invoke(t99608, NM(349), SITE(65841), t99609, uint32_t(4)); }); });
(void)({ const Value t99610 = p_51306; ({ const Value t99611[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1840)}; invoke(t99610, NM(48), SITE(65842), t99611, uint32_t(5)); }); });
(void)({ const Value t99612 = p_51306; ({ const Value t99613[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5539), TX(5540)}; invoke(t99612, NM(914), SITE(65843), t99613, uint32_t(5)); }); });
(void)({ const Value t99614 = p_51306; ({ const Value t99615[] = {S44_51307, get(S44_51307, NM(24), SITE(65844)), get(S44_51307, NM(130), SITE(65845)), Value(87.0), Value(8.0), TX(5541)}; invoke(t99614, NM(1112), SITE(65846), t99615, uint32_t(6)); }); });
(void)({ const Value t99616 = p_51306; ({ const Value t99617[] = {S44_51307, Value(91.0), made(SHAPE(1298), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5542), TX(5542), TX(702)})})}; invoke(t99616, NM(2732), SITE(65847), t99617, uint32_t(3)); }); });
(void)({ const Value t99618 = p_51306; ({ const Value t99619[] = {S44_51307, Value(65.0), Value(14.5), TX(5542), made(SHAPE(1296), {LEAN4_51184, TX(5543)})}; invoke(t99618, NM(2733), SITE(65848), t99619, uint32_t(5)); }); });
(void)({ const Value t99620 = p_51306; ({ const Value t99621[] = {add(add(TX(5530), get(S44_51307, NM(2734), SITE(65849))), TX(2828)), Value((-56.0)), Value(32.0), Value(8.0), TX(5544), made(SHAPE(1220), {Value(1.0)})}; invoke(t99620, NM(440), SITE(65850), t99621, uint32_t(6)); }); });
(void)({ const Value t99622 = p_51306; ({ const Value t99623[] = {TX(5545), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5546), made(SHAPE(1220), {Value(1.0)})}; invoke(t99622, NM(440), SITE(65851), t99623, uint32_t(6)); }); });
(void)({ const Value t99624 = p_51306; ({ const Value t99625[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5547), TX(5548)}; invoke(t99624, NM(154), SITE(65852), t99625, uint32_t(7)); }); });
(void)({ const Value t99626 = p_51306; ({ const Value t99627[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2710), TX(5549), Value(1.2)}; invoke(t99626, NM(476), SITE(65853), t99627, uint32_t(8)); }); });
(void)({ const Value t99628 = p_51306; ({ const Value t99629[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5550), TX(5551)}; invoke(t99628, NM(476), SITE(65854), t99629, uint32_t(7)); }); });
{ double i_51309 = 0.0;
for (; (i_51309 < 5.0); (i_51309 = (i_51309 + 1.0))) {
(void)({ const Value t99631 = p_51306; ({ const Value t99632[] = {Value((58.0 + (i_51309 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5552)}; invoke(t99631, NM(476), SITE(65855), t99632, uint32_t(6)); }); });
} }
return undefined;
}
// back 1669
Value w7170(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51181 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4]; const Value figured_51198 = c.fn->held_()[5]; const Value LEAN0_51188 = c.fn->held_()[6];  Value p_51329 = c[0]; Value S44_51330 = c[1]; Value D11_51331 = c[2]; 
Value I2_51332 = get(self, NM(1294), SITE(65901)); Value dim15_51333 = TX(5570);
(void)({ const Value t99705 = p_51329; ({ const Value t99706[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5571), TX(5572), Value(1.4)}; invoke(t99705, NM(581), SITE(65902), t99706, uint32_t(5)); }); });
(void)({ const Value t99707 = p_51329; ({ const Value t99708[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5523), TX(5573)}; invoke(t99707, NM(476), SITE(65903), t99708, uint32_t(7)); }); });
(void)({ const Value t99709 = p_51329; ({ const Value t99710[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5523), TX(5573)}; invoke(t99709, NM(476), SITE(65904), t99710, uint32_t(7)); }); });
for (Walk t99711(listed({Value((-90.0)), Value(90.0)})); t99711.next();) { Value x_51334 = t99711.now();
{
(void)({ const Value t99712 = p_51329; ({ const Value t99713[] = {x_51334, Value((-14.0)), Value(65.0), TX(5574)}; invoke(t99712, NM(349), SITE(65905), t99713, uint32_t(4)); }); });
(void)({ const Value t99714 = p_51329; ({ const Value t99715[] = {x_51334, Value((-14.0)), Value(63.6), TX(5575), TX(5576)}; invoke(t99714, NM(914), SITE(65906), t99715, uint32_t(5)); }); });
(void)({ const Value t99716 = p_51329; ({ const Value t99717[] = {x_51334, Value((-14.0)), Value(55.0), Value(14.0), TX(5577)}; invoke(t99716, NM(48), SITE(65907), t99717, uint32_t(5)); }); });
}
}
(void)({ const Value t99718 = p_51329; ({ const Value t99719[] = {S44_51330, Value(61.0), made(SHAPE(1306), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51332, I2_51332, I2_51332}), TX(5578)})}; invoke(t99718, NM(2732), SITE(65908), t99719, uint32_t(3)); }); });
(void)({ const Value t99720 = p_51329; ({ const Value t99721[] = {S44_51330, get(S44_51330, NM(24), SITE(65909)), get(S44_51330, NM(130), SITE(65910)), Value(58.0), Value(5.4), TX(5579)}; invoke(t99720, NM(1112), SITE(65911), t99721, uint32_t(6)); }); });
(void)({ const Value t99722 = p_51329; ({ const Value t99723[] = {S44_51330, Value(42.0), Value(13.0), I2_51332, made(SHAPE(1296), {DIN3_51181, I2_51332})}; invoke(t99722, NM(2733), SITE(65912), t99723, uint32_t(5)); }); });
(void)({ const Value t99724 = p_51329; ({ const Value t99725[] = {add(TX(5580), get(S44_51330, NM(2734), SITE(65913))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51333}; invoke(t99724, NM(440), SITE(65914), t99725, uint32_t(5)); }); });
(void)({ Value t99726 = f7148(D11_51331, TOP17_51190, bodyOf3_51180); f7159(p_51329, (-90.0), (-14.0), 66.0, t99726, made(SHAPE(1307), {Value(20.0), I2_51332, Value((-126.0)), Value(126.0)}), figured_51198, LEAN0_51188, U2_51179); });
(void)({ const Value t99727 = p_51329; ({ const Value t99728[] = {get(U2_51179, NM(126), SITE(65915)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51333}; invoke(t99727, NM(440), SITE(65916), t99728, uint32_t(5)); }); });
for (Walk t99729(({ const Value t99731 = listed({Value((-48.0)), Value(14.0)}); invoke(t99731, NM(71), SITE(65917), nullptr, uint32_t(0)); })); t99729.next();) { const Value t99730 = listOf(t99729.now()); Value i_51335 = element(t99730, 0.0); Value y_51336 = element(t99730, 1.0);
{
(void)({ const Value t99732 = p_51329; ({ const Value t99733[] = {Value(0.0), y_51336, Value(25.0), TX(5574)}; invoke(t99732, NM(349), SITE(65918), t99733, uint32_t(4)); }); });
(void)({ const Value t99734 = p_51329; ({ const Value t99735[] = {Value(0.0), y_51336, Value(23.8), TX(5575), TX(5576)}; invoke(t99734, NM(914), SITE(65919), t99735, uint32_t(5)); }); });
{ double k_51337 = 0.0;
for (; (k_51337 <= 4.0); (k_51337 = (k_51337 + 1.0))) {
{
Value w_51338 = ({ const Value t99737[] = {Value(((-60.0) + (k_51337 * 30.0)))}; call(clk2_51168, undefined, t99737, uint32_t(1)); }); double c2_51339 = std::cos(num(w_51338)); double s2_51340 = std::sin(num(w_51338));
(void)({ const Value t99738 = p_51329; ({ const Value t99739[] = {((truthy(i_51335) ? (k_51337 == 4.0) : (k_51337 == 0.0)) ? TX(5578) : I2_51332), Value((truthy(Jmod(k_51337, 2.0)) ? 1.1 : 2.0)), Value((c2_51339 * 20.5)), add(y_51336, Value((s2_51340 * 20.5))), Value((c2_51339 * 15.0)), add(y_51336, Value((s2_51340 * 15.0)))}; invoke(t99738, NM(49), SITE(65920), t99739, uint32_t(6)); }); });
}
} }
(void)({ const Value t99740 = p_51329; ({ const Value t99741[] = {(truthy(i_51335) ? TX(5490) : TX(5487)), Value(0.0), add(y_51336, Value(14.0)), Value(7.0), dim15_51333, made(SHAPE(185), {Value(5.4)})}; invoke(t99740, NM(440), SITE(65921), t99741, uint32_t(6)); }); });
}
}
{ double i_51341 = 0.0;
for (; (i_51341 < 7.0); (i_51341 = (i_51341 + 1.0))) {
(void)({ const Value t99743 = p_51329; ({ const Value t99744[] = {Value(((-146.0) + (i_51341 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5515), TX(5581), Value(0.8)}; invoke(t99743, NM(476), SITE(65922), t99744, uint32_t(8)); }); });
} }
(void)({ const Value t99745 = p_51329; ({ const Value t99746[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5515), TX(5581), Value(0.8)}; invoke(t99745, NM(476), SITE(65923), t99746, uint32_t(8)); }); });
return undefined;
}
// function 2267
Value w7211(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51604 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_51609 = c.fn->held_()[3]; const Value hub2_51610 = c.fn->held_()[4];  Value f3_51611 = c[0]; Value i_51612 = c[1]; 
const Value t100584 = listOf(element(get(self, NM(1253), SITE(66405)), i_51612)); Value X_51613 = element(t100584, 0.0); Value y_51614 = element(t100584, 1.0);
(void)({ const Value t100585 = p_51604; ({ const Value t100586[] = {X_51613, add(y_51614, Value(8.0)), ({ const Value t100587[] = {Value(((-56.0) + (112.0 * num(({ const Value t100588[] = {f3_51611, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t100588, uint32_t(3)); })))))}; call(clk2_51168, undefined, t100587, uint32_t(1)); }), TX(1389), Value(18.0), Value(2.0), N8_51609, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100585, NM(1512), SITE(66406), t100586, uint32_t(9)); }); });
(void)({ const Value t100589 = p_51604; ({ const Value t100590[] = {X_51613, add(y_51614, Value(8.0)), Value(3.6), hub2_51610}; invoke(t100589, NM(349), SITE(66407), t100590, uint32_t(4)); }); });
return undefined;
}
// max 3528
Value w7323(const Call& c) { (void)c;     Value r4_52417 = c[0]; 
return Value((std::ceil(((num(r4_52417) * 1.2) / 1000.0)) * 1000.0));
}
// hear 4417
Value w7356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52592 = c[0]; Value px3_52593 = c[1]; Value py2_52594 = c[2]; 
Value q2_52595 = get(self, NM(774), SITE(67750));
if (truthy(({ const Value t102895 = ({ const Value t102892 = q2_52595; !truthy(t102892) ? t102892 : Value(!equal(s2_52592, TX(2))); }); !truthy(t102895) ? t102895 : Value(({ double t102894 = ({ double t102893 = (num(px3_52593) - num(get(q2_52595, NM(7), SITE(67751)))); Jhypot(t102893, (num(py2_52594) - num(get(q2_52595, NM(8), SITE(67752))))); }); less(Value(t102894), get(q2_52595, NM(61), SITE(67753)), 0); })); }))) {
{
if (({ Value t102896 = Value(toStr(s2_52592)); equal(t102896, get(q2_52595, NM(1110), SITE(67754))); })) {
(void)({ const double t102897 = 1.0; set(q2_52595, NM(2748), Value(t102897), SITE(67755)); t102897; });
}
if (({ Value t102898 = Value(toStr(s2_52592)); equal(t102898, get(q2_52595, NM(38), SITE(67756))); })) {
(void)({ const double t102899 = 1.0; set(q2_52595, NM(2749), Value(t102899), SITE(67757)); t102899; });
}
}
}
return undefined;
}
// seg 4509
Value w7364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52584 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52662 = box(c[0]); Value px3_52663 = c[1]; Value py2_52664 = c[2]; Value h4_52665 = c[3]; Value on14_52666 = c[4]; Value ghost2_52667 = c[5]; Value t103025 = c[6]; if (t103025.undef()) t103025 = Value(object()); Value o_52668 = t103025; 
if (truthy(({ const Value t103026 = get(self, NM(2334), SITE(67841)); !truthy(t103026) ? t103026 : Value(equal(s2_52662->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(67842)))) {
(void)({ const Value t103027 = self; ({ const Value t103028[] = {s2_52662->v, px3_52663, py2_52664}; invoke(t103027, NM(2182), SITE(67843), t103028, uint32_t(3)); }); });
}
if (truthy(({ const Value t103030 = get(self, NM(484), SITE(67844)); !truthy(t103030) ? t103030 : ({ const Value t103029[] = {on14_52666}; call(G.bright_150, undefined, t103029, uint32_t(1)); }); }))) {
(void)({ const Value t103031 = get(self, NM(484), SITE(67845)); ({ const Value t103032[] = {Value(function(w7365, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52662), 0), px3_52663, py2_52664, h4_52665, on14_52666, o_52668, self}, 2))}; invoke(t103031, NM(2), SITE(67846), t103032, uint32_t(1)); }); });
}
Value x_52669 = get(self, NM(7), SITE(67847)); Value n3_52670 = ({ const Value t103033 = get(o_52668, NM(1735), SITE(67848)); truthy(t103033) ? t103033 : Value(0.0); }); Value sl_52671 = ({ const Value t103034 = get(o_52668, NM(2709), SITE(67849)); !t103034.none() ? t103034 : Value(0.1); });
(void)(s2_52662->v = Value(toStr(s2_52662->v)));
if (truthy(n3_52670)) {
(void)(s2_52662->v = ({ const Value t103035 = s2_52662->v; ({ const Value t103036[] = {n3_52670, TX(67)}; invoke(t103035, NM(1194), SITE(67850), t103036, uint32_t(2)); }); }));
}
double w_52672 = (num(h4_52665) * num(({ const Value t103037 = get(o_52668, NM(4), SITE(67851)); truthy(t103037) ? t103037 : Value(0.54); }))); double g_52673 = (num(h4_52665) * 0.2); double th2_52674 = (num(h4_52665) * num(({ const Value t103038 = get(o_52668, NM(174), SITE(67852)); truthy(t103038) ? t103038 : Value(0.13); }))); double W9_52675 = ((num(lengthOf(s2_52662->v, SITE(67853))) * (w_52672 + g_52673)) - g_52673); double sx_52676 = (truthy(get(o_52668, NM(1960), SITE(67855))) ? Jmin(1.0, ({ Value t103039 = get(o_52668, NM(1960), SITE(67854)); (num(t103039) / (W9_52675 + (num(h4_52665) * num(sl_52671)))); })) : 1.0); Value al_52677 = ({ const Value t103040 = get(o_52668, NM(265), SITE(67856)); truthy(t103040) ? t103040 : Value(0.0); });
(void)({ const Value t103041 = x_52669; invoke(t103041, NM(35), SITE(67857), nullptr, uint32_t(0)); });
(void)({ const Value t103042 = x_52669; ({ const Value t103043[] = {px3_52663, py2_52664}; invoke(t103042, NM(187), SITE(67858), t103043, uint32_t(2)); }); });
(void)({ const Value t103044 = x_52669; ({ const Value t103045[] = {Value(sx_52676), Value(1.0)}; invoke(t103044, NM(188), SITE(67859), t103045, uint32_t(2)); }); });
(void)({ const Value t103046 = x_52669; ({ const Value t103047[] = {Value(1.0), Value(0.0), Value((-num(sl_52671))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103046, NM(1528), SITE(67860), t103047, uint32_t(6)); }); });
double p0_52678 = (truthy(al_52677) ? (less(al_52677, Value(0.0), 1) ? (-W9_52675) : 0.0) : ((-W9_52675) / 2.0));
(void)({ const Value t103048 = TX(241); set(x_52669, NM(325), t103048, SITE(67861)); t103048; });
(void)({ const double t103049 = th2_52674; set(x_52669, NM(290), Value(t103049), SITE(67862)); t103049; });
for (Walk t103050(listed({Value(0.0), Value(1.0)})); t103050.next();) { Value lit8_52679 = t103050.now();
{
Value col_52680 = (truthy(lit8_52679) ? on14_52666 : ghost2_52667);
if (!truthy(col_52680)) {
continue;
}
(void)({ const Value t103051 = col_52680; set(x_52669, NM(289), t103051, SITE(67863)); t103051; });
(void)({ const Value t103052 = x_52669; invoke(t103052, NM(119), SITE(67864), nullptr, uint32_t(0)); });
double p_52681 = p0_52678;
for (Walk t103053(s2_52662->v); t103053.next();) { Value ch2_52682 = t103053.now();
{
Value m3_52683 = ({ const Value t103054 = element(G.SEG_142, ch2_52682); !t103054.none() ? t103054 : Value(0.0); }); double t_52684 = (((-num(h4_52665)) / 2.0) + (th2_52674 / 2.0)); double b_52685 = ((num(h4_52665) / 2.0) - (th2_52674 / 2.0)); double l_52686 = (p_52681 + (th2_52674 / 2.0)); double r4_52687 = ((p_52681 + w_52672) - (th2_52674 / 2.0)); double e_52688 = (th2_52674 * 0.58); Value z_52689 = listed({listed({Value(l_52686), Value(t_52684), Value(r4_52687), Value(t_52684)}), listed({Value(r4_52687), Value(t_52684), Value(r4_52687), Value(0.0)}), listed({Value(r4_52687), Value(0.0), Value(r4_52687), Value(b_52685)}), listed({Value(l_52686), Value(b_52685), Value(r4_52687), Value(b_52685)}), listed({Value(l_52686), Value(0.0), Value(l_52686), Value(b_52685)}), listed({Value(l_52686), Value(t_52684), Value(l_52686), Value(0.0)}), listed({Value(l_52686), Value(0.0), Value(r4_52687), Value(0.0)})});
{ double i_52690 = 0.0;
for (; (i_52690 < 7.0); (i_52690 = (i_52690 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52683)) >> (u32(i_52690) & 31))) & i32(1.0))), lit8_52679)) {
{
const Value t103056 = listOf(element(z_52689, i_52690)); Value ax2_52691 = element(t103056, 0.0); Value ay2_52692 = element(t103056, 1.0); Value bx4_52693 = element(t103056, 2.0); Value by3_52694 = element(t103056, 3.0); double dx_52695 = (equal(ax2_52691, bx4_52693) ? 0.0 : e_52688); double dy_52696 = (equal(ay2_52692, by3_52694) ? 0.0 : e_52688);
(void)({ const Value t103057 = x_52669; ({ const Value t103058[] = {add(ax2_52691, Value(dx_52695)), add(ay2_52692, Value(dy_52696))}; invoke(t103057, NM(326), SITE(67865), t103058, uint32_t(2)); }); });
(void)({ const Value t103059 = x_52669; ({ const Value t103060[] = {Value((num(bx4_52693) - dx_52695)), Value((num(by3_52694) - dy_52696))}; invoke(t103059, NM(276), SITE(67866), t103060, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103061 = lit8_52679; !truthy(t103061) ? t103061 : Value(equal(ch2_52682, TX(17))); }))) {
{
(void)({ const Value t103062 = x_52669; ({ const Value t103063[] = {Value(((l_52686 + r4_52687) / 2.0)), Value((e_52688 * 0.6))}; invoke(t103062, NM(326), SITE(67867), t103063, uint32_t(2)); }); });
(void)({ const Value t103064 = x_52669; ({ const Value t103065[] = {Value((r4_52687 - (th2_52674 * 0.1))), Value((b_52685 + (th2_52674 / 2.0)))}; invoke(t103064, NM(276), SITE(67868), t103065, uint32_t(2)); }); });
}
}
(void)(p_52681 = (p_52681 + (w_52672 + g_52673)));
}
}
(void)({ const Value t103066 = x_52669; invoke(t103066, NM(291), SITE(67869), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52668, NM(2752), SITE(67870)))) {
(void)({ Value t103068; t103068 = ({ const Value t103069 = _Pen_52584->v; const Value t103070 = get(t103069, NM(742), SITE(67871)); if (t103070.none()) goto L103067; ({ const Value t103071[] = {x_52669, ({ const Value t103072 = s2_52662->v; invoke(t103072, NM(328), SITE(67872), nullptr, uint32_t(0)); }), Value((p0_52678 + (({ Value t103074 = lengthOf(s2_52662->v, SITE(67873)); (num(t103074) - num(lengthOf(({ const Value t103073 = s2_52662->v; invoke(t103073, NM(2753), SITE(67874), nullptr, uint32_t(0)); }), SITE(67875)))); }) * (w_52672 + g_52673)))), Value(((-num(h4_52665)) / 2.0)), Value(((num(lengthOf(({ const Value t103075 = s2_52662->v; invoke(t103075, NM(328), SITE(67876), nullptr, uint32_t(0)); }), SITE(67877))) * (w_52672 + g_52673)) - g_52673)), h4_52665}; call(t103070, t103069, t103071, uint32_t(6)); }); }); L103067: t103068; });
}
(void)({ const Value t103076 = x_52669; invoke(t103076, NM(40), SITE(67878), nullptr, uint32_t(0)); });
return undefined;
}
// back 5247
Value w7458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53153 = c[0]; Value S44_53154 = c[1]; Value D11_53155 = c[2]; 
Value x_53156 = get(p_53153, NM(7), SITE(68531)); Value W9_53157 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t104052 = p_53153; ({ const Value t104053[] = {W9_53157, Value(13.0)}; invoke(t104052, NM(314), SITE(68532), t104053, uint32_t(2)); }); });
(void)({ const Value t104054 = p_53153; ({ const Value t104055[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t104054, NM(2758), SITE(68533), t104055, uint32_t(5)); }); });
(void)({ const Value t104056 = p_53153; ({ const Value t104057[] = {W9_53157, Value(13.0)}; invoke(t104056, NM(314), SITE(68534), t104057, uint32_t(2)); }); });
(void)({ const Value t104058 = TX(1840); set(x_53156, NM(289), t104058, SITE(68535)); t104058; });
(void)({ const double t104059 = 1.6; set(x_53156, NM(290), Value(t104059), SITE(68536)); t104059; });
if (!truthy(get(p_53153, NM(66), SITE(68537)))) {
(void)({ const Value t104060 = x_53156; invoke(t104060, NM(291), SITE(68538), nullptr, uint32_t(0)); });
}
for (Walk t104061(listed({Value((-1.0)), Value(1.0)})); t104061.next();) { Value m3_53158 = t104061.now();
(void)({ const Value t104062 = p_53153; ({ const Value t104063[] = {listed({Value((num(m3_53158) * 104.0)), Value((-84.0)), Value((num(m3_53158) * 127.0)), Value((-72.0)), Value((num(m3_53158) * 130.0)), Value((-22.0)), Value((num(m3_53158) * 111.0)), Value(4.0), Value((num(m3_53158) * 101.0)), Value((-8.0))}), Value(8.0), TX(5795), TX(6240), Value(1.0)}; invoke(t104062, NM(581), SITE(68539), t104063, uint32_t(5)); }); });
}
(void)({ const Value t104064 = p_53153; ({ const Value t104065[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5540), TX(6241)}; invoke(t104064, NM(476), SITE(68540), t104065, uint32_t(7)); }); });
(void)({ const Value t104066 = p_53153; ({ const Value t104067[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5787), TX(5879), Value(1.2)}; invoke(t104066, NM(476), SITE(68541), t104067, uint32_t(8)); }); });
(void)({ const Value t104068 = p_53153; ({ const Value t104069[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t104070 = p_53153; ({ const Value t104071[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(6242), TX(6243)}; invoke(t104070, NM(335), SITE(68542), t104071, uint32_t(6)); }); })}; invoke(t104068, NM(476), SITE(68543), t104069, uint32_t(6)); }); });
{ double i_53159 = 0.0;
for (; (i_53159 < 44.0); (i_53159 = (i_53159 + 1.0))) {
(void)({ const Value t104073 = p_53153; ({ const Value t104074[] = {({ const Value t104075 = self; ({ const Value t104076[] = {Value((i_53159 / 44.0))}; invoke(t104075, NM(477), SITE(68544), t104076, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(6244)}; invoke(t104073, NM(120), SITE(68545), t104074, uint32_t(5)); }); });
} }
{ Value v_53160 = Value(0.0);
for (; ({ Value t104079 = v_53160; less(t104079, get(S44_53154, NM(130), SITE(68547)), 2); }); (void)(v_53160 = ({ Value t104077 = v_53160; add(t104077, get(S44_53154, NM(2754), SITE(68546))); }))) {
if ((({ double t104084 = ({ Value t104080 = v_53160; (num(t104080) / num(get(S44_53154, NM(2754), SITE(68548)))); }); Jmod(t104084, ({ double t104083 = ((({ Value t104081 = get(S44_53154, NM(130), SITE(68549)); (num(t104081) / num(get(S44_53154, NM(2754), SITE(68550)))); }) > 8.0) ? 2.0 : 1.0); (t104083 * (({ Value t104082 = get(p_53153, NM(152), SITE(68551)); less(t104082, Value(G.SMALL_184), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t104085 = p_53153; ({ const Value t104086[] = {Value(toStr(Value(({ Value t104087 = v_53160; (num(t104087) / num(get(S44_53154, NM(2734), SITE(68552)))); })))), ({ const Value t104088[] = {({ const Value t104089 = self; ({ const Value t104090[] = {Value(({ Value t104091 = v_53160; (num(t104091) / num(get(S44_53154, NM(130), SITE(68553)))); }))}; invoke(t104089, NM(477), SITE(68554), t104090, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_136, undefined, t104088, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5875), made(SHAPE(1348), {Value(700.0), TX(5975)})}; invoke(t104085, NM(39), SITE(68555), t104086, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_53153, NM(2334), SITE(68556)))) {
(void)({ const Value t104092 = p_53153; ({ const Value t104093[] = {({ const Value t104095 = ({ const Value t104094 = D11_53155; invoke(t104094, NM(2739), SITE(68557), nullptr, uint32_t(0)); }); invoke(t104095, NM(1689), SITE(68558), nullptr, uint32_t(0)); }), Value((({ Value t104096 = get(p_53153, NM(152), SITE(68559)); less(t104096, Value(G.SMALL_184), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5875), made(SHAPE(1348), {Value(700.0), TX(5975)})}; invoke(t104092, NM(39), SITE(68560), t104093, uint32_t(6)); }); });
}
if (({ Value t104097 = get(p_53153, NM(152), SITE(68561)); less(t104097, Value(G.SMALL_184), 3); })) {
(void)({ const Value t104098 = p_53153; ({ const Value t104099[] = {TX(5528), Value(55.0), Value(34.5), Value(8.2), TX(5875), made(SHAPE(1348), {Value(700.0), TX(5975)})}; invoke(t104098, NM(39), SITE(68562), t104099, uint32_t(6)); }); });
}
for (Walk t104100(listed({listed({Value((-72.0)), Value(66.0), TX(6245)}), listed({Value((-37.0)), Value(73.0), TX(6246)}), listed({Value(0.0), Value(76.0), TX(6247)}), listed({Value(37.0), Value(73.0), TX(6248)}), listed({Value(72.0), Value(66.0), TX(6249)})})); t104100.next();) { const Value t104101 = listOf(t104100.now()); Value px3_53161 = element(t104101, 0.0); Value py2_53162 = element(t104101, 1.0); Value c2_53163 = element(t104101, 2.0);
{
(void)({ const Value t104102 = p_53153; ({ const Value t104103[] = {px3_53161, py2_53162, Value(12.4), TX(5540)}; invoke(t104102, NM(349), SITE(68563), t104103, uint32_t(4)); }); });
{ double i_53164 = 0.0;
for (; (i_53164 < 9.0); (i_53164 = (i_53164 + 1.0))) {
{
Value a2_53165 = ({ const Value t104105[] = {Value(((-120.0) + (i_53164 * 30.0)))}; call(G.clk_137, undefined, t104105, uint32_t(1)); });
(void)({ const Value t104106 = p_53153; ({ const Value t104107[] = {TX(6250), Value(1.0), add(px3_53161, Value((std::cos(num(a2_53165)) * 10.4))), add(py2_53162, Value((std::sin(num(a2_53165)) * 10.4))), add(px3_53161, Value((std::cos(num(a2_53165)) * 12.6))), add(py2_53162, Value((std::sin(num(a2_53165)) * 12.6)))}; invoke(t104106, NM(49), SITE(68564), t104107, uint32_t(6)); }); });
}
} }
(void)({ const Value t104108 = p_53153; ({ const Value t104109[] = {px3_53161, py2_53162, Value(7.8), c2_53163}; invoke(t104108, NM(349), SITE(68565), t104109, uint32_t(4)); }); });
(void)({ const Value t104110 = p_53153; ({ const Value t104111[] = {Value((num(px3_53161) - 1.3)), Value((num(py2_53162) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5843)}; invoke(t104110, NM(476), SITE(68566), t104111, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5998
Value w7507(const Call& c) { (void)c; Value self = c.self;    Value p_53447 = c[0]; Value S44_53448 = c[1]; 
(void)({ const Value t105195 = p_53447; ({ const Value t105196[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(676), TX(6211), Value(1.6)}; invoke(t105195, NM(581), SITE(69244), t105196, uint32_t(5)); }); });
(void)({ const Value t105197 = p_53447; ({ const Value t105198[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5846), TX(6357)}; invoke(t105197, NM(581), SITE(69245), t105198, uint32_t(4)); }); });
for (Walk t105199(listed({Value((-1.0)), Value(1.0)})); t105199.next();) { Value m3_53450 = t105199.now();
{
(void)({ const Value t105200 = self; ({ const Value t105201[] = {p_53447, m3_53450, Value(0.0), Value(1.0), TX(6458)}; invoke(t105200, NM(390), SITE(69246), t105201, uint32_t(5)); }); });
(void)({ const Value t105202 = self; ({ const Value t105203[] = {p_53447, m3_53450, Value(({ Value t105204 = get(S44_53448, NM(24), SITE(69247)); (num(t105204) / num(get(S44_53448, NM(130), SITE(69248)))); })), Value(1.0), TX(6459)}; invoke(t105202, NM(390), SITE(69249), t105203, uint32_t(5)); }); });
}
}
double st6_53449 = ({ Value t105207 = get(S44_53448, NM(2754), SITE(69250)); (num(t105207) * ((({ Value t105206 = get(S44_53448, NM(130), SITE(69255)); (num(t105206) / num(get(S44_53448, NM(2754), SITE(69256)))); }) > 9.0) ? (less(get(p_53447, NM(152), SITE(69251)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105205 = get(S44_53448, NM(130), SITE(69252)); (num(t105205) / num(get(S44_53448, NM(2754), SITE(69253)))); }) > 6.0) && less(get(p_53447, NM(152), SITE(69254)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53451 = 0.0;
for (; ({ double t105209 = v_53451; less(Value(t105209), get(S44_53448, NM(130), SITE(69257)), 2); }); (void)(v_53451 = (v_53451 + st6_53449))) {
{
double f3_53452 = ({ double t105210 = v_53451; (t105210 / num(get(S44_53448, NM(130), SITE(69258)))); }); const Value t105213 = listOf(({ const Value t105211 = self; ({ const Value t105212[] = {Value(f3_53452), Value(1.0)}; invoke(t105211, NM(81), SITE(69259), t105212, uint32_t(2)); }); })); Value a2_53453 = element(t105213, 0.0); Value b_53454 = element(t105213, 1.0); Value z_53455 = (({ double t105214 = v_53451; less(Value(t105214), get(S44_53448, NM(24), SITE(69260)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105215 = p_53447; ({ const Value t105216[] = {Value(toStr(Value(({ double t105217 = v_53451; (t105217 / num(get(S44_53448, NM(2734), SITE(69261)))); })))), ((f3_53452 < 0.4) ? Value((num(a2_53453) - 9.0)) : a2_53453), ((f3_53452 < 0.4) ? add(b_53454, Value(((f3_53452 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53454) - 9.5))), Value((9.6 + (f3_53452 * 2.0))), z_53455, made(SHAPE(1313), {Value(700.0)})}; invoke(t105215, NM(39), SITE(69262), t105216, uint32_t(6)); }); });
(void)({ const Value t105218 = p_53447; ({ const Value t105219[] = {Value(toStr(Value(({ double t105220 = v_53451; (t105220 / num(get(S44_53448, NM(2734), SITE(69263)))); })))), Value(((f3_53452 < 0.4) ? (9.0 - num(a2_53453)) : (-num(a2_53453)))), ((f3_53452 < 0.4) ? add(b_53454, Value(((f3_53452 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53454) - 9.5))), Value((9.6 + (f3_53452 * 2.0))), z_53455, made(SHAPE(1313), {Value(700.0)})}; invoke(t105218, NM(39), SITE(69264), t105219, uint32_t(6)); }); });
}
} }
(void)({ const Value t105221 = p_53447; ({ const Value t105222[] = {add(add(TX(5530), get(S44_53448, NM(2734), SITE(69265))), TX(6460)), Value(0.0), Value((-70.0)), Value(7.6), TX(6461)}; invoke(t105221, NM(440), SITE(69266), t105222, uint32_t(5)); }); });
for (Walk t105223(listed({listed({Value((-1.0)), TX(650)}), listed({Value(1.0), TX(5972)})})); t105223.next();) { const Value t105224 = listOf(t105223.now()); Value q2_53456 = element(t105224, 0.0); Value n3_53457 = element(t105224, 1.0);
(void)({ const Value t105225 = p_53447; ({ const Value t105226[] = {n3_53457, Value((num(q2_53456) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53447, NM(152), SITE(69267)))))), TX(6461)}; invoke(t105225, NM(653), SITE(69268), t105226, uint32_t(5)); }); });
}
return undefined;
}
// rowOf 6207
Value w7524(const Call& c) { (void)c;     Value n3_53559 = c[0]; Value f3_53560 = c[1]; 
{ double i_53561 = 0.0;
for (; less(Value(i_53561), n3_53559, 0); (i_53561 = (i_53561 + 1.0))) {
(void)({ const Value t105526[] = {Value(i_53561), Value(((i_53561 + 0.5) / num(n3_53559)))}; call(f3_53560, undefined, t105526, uint32_t(2)); });
} }
return undefined;
}
// ink 7157
Value w7629(const Call& c) { (void)c;   const Value t_53987 = c.fn->held_()[0];  Value a2_54046 = c[0]; Value b_54047 = c[1]; 
return (truthy(get(t_53987, NM(2595), SITE(70622))) ? b_54047 : a2_54046);
}
// function 8027
Value w7732(const Call& c) { (void)c;     Value c3_54475 = c[0]; 
return Value(equal(get(c3_54475, NM(152), SITE(71396)), TX(54)));
}
// function 8050
Value w7738(const Call& c) { (void)c;   const Value dial_54492 = c.fn->held_()[0]; Box* best2_54502 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54496 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54503 = c[0]; Value j_54504 = c[1]; 
double d_54505 = ({ double t107779 = ({ Value t107777 = get(c3_54503, NM(7), SITE(71432)); (num(t107777) - num(element(dial_54492, 0.0))); }); Jhypot(t107779, ({ Value t107778 = get(c3_54503, NM(8), SITE(71433)); (num(t107778) - num(element(dial_54492, 1.0))); })); });
if (truthy(({ const Value t107783 = ({ const Value t107781 = ({ const Value t107780 = get(c3_54503, NM(2175), SITE(71434)); truthy(t107780) ? t107780 : Value((equal(get(c3_54503, NM(152), SITE(71435)), TX(6756)) && less(get(c3_54503, NM(4), SITE(71436)), Value(9.0), 1))); }); !truthy(t107781) ? t107781 : Value(less(Value(d_54505), best2_54502->v, 0)); }); !truthy(t107783) ? t107783 : Value(less(Value(d_54505), ({ const Value t107782 = get(c3_54503, NM(61), SITE(71437)); truthy(t107782) ? t107782 : Value((num(get(c3_54503, NM(4), SITE(71438))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54502->v = Value(d_54505));
(void)(n3_54496->v = j_54504);
}
}
return undefined;
}
// function 8204
Value w7756(const Call& c) { (void)c;   const Value g_54580 = c.fn->held_()[0]; const Value ink2_54556 = c.fn->held_()[1]; const Value tone3_54548 = c.fn->held_()[2]; const Value glow4_54549 = c.fn->held_()[3];  const Value t108026 = listOf(c[0]); Value a2_54581 = element(t108026, 0.0); Value q2_54582 = element(t108026, 1.0); 
return ({ const Value t108027 = g_54580; ({ const Value t108028[] = {a2_54581, f7753(q2_54582, undefined, undefined, tone3_54548, glow4_54549)}; invoke(t108027, NM(45), SITE(71674), t108028, uint32_t(2)); }); });
}
// function 8268
Value w7761(const Call& c) { (void)c;     Value c2_54607 = c[0]; 
return ({ Arr* t108076 = array(4); spread(t108076, ({ const Value t108077 = get(c2_54607, NM(1280), SITE(71712)); truthy(t108077) ? t108077 : Value(array()); })); t108076->push(({ const Value t108078 = get(c2_54607, NM(178), SITE(71713)); truthy(t108078) ? t108078 : TX(2); })); t108076->push(({ const Value t108082 = ({ Value t108080; t108080 = ({ const Value t108081 = get(c2_54607, NM(154), SITE(71714)); if (t108081.none()) goto L108079; get(t108081, NM(178), SITE(71715)); }); L108079: t108080; }); truthy(t108082) ? t108082 : TX(2); })); spread(t108076, ({ const Value t108086 = ({ Value t108084; t108084 = ({ const Value t108085 = get(c2_54607, NM(2784), SITE(71716)); if (t108085.none()) goto L108083; get(t108085, NM(178), SITE(71717)); }); L108083: t108084; }); truthy(t108086) ? t108086 : Value(array()); })); Value{t108076}; });
}
// lamp 9983
Value w7920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55339 = c[0]; Value x_55340 = c[1]; Value y_55341 = c[2]; Value m3_55342 = c[3]; Value col_55343 = c[4]; Value t109879 = c[5]; if (t109879.undef()) t109879 = Value(1.0); Value a2_55344 = t109879; 
if (!truthy(get(self, NM(1579), SITE(73262)))) {
return undefined;
}
double l_55345 = Jmin(60.0, ((({ double t109880 = std::fabs(num(get(K2_55339, NM(1519), SITE(73263)))); (t109880 * num(get(self, NM(1579), SITE(73264)))); }) * num(m3_55342)) * 0.45));
if ((l_55345 > 4.0)) {
for (Walk t109881(listed({Value((-1.0)), Value(1.0)})); t109881.next();) { Value d_55346 = t109881.now();
(void)({ const Value t109882 = self; ({ const Value t109883[] = {get(K2_55339, NM(186), SITE(73265)), get(K2_55339, NM(555), SITE(73266)), x_55340, y_55341, Value((num(d_55346) * l_55345)), col_55343, Value(({ double t109884 = (0.3 * num(a2_55344)); (t109884 * num(get(get(K2_55339, NM(207), SITE(73267)), NM(65), SITE(73268)))); })), Value(1.8)}; invoke(t109882, NM(49), SITE(73269), t109883, uint32_t(8)); }); });
}
}
return undefined;
}
// function 10766
Value w8006(const Call& c) { Globals& G = *now_; (void)c;   Box* e_55834 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_55835 = c[0]; Value w_55836 = c[1]; Value h4_55837 = c[2]; 
Value q2_55838 = ({ const Value t110738 = ({ Value t110737 = G.TIN_402; element(t110737, e_55834->v); }); ({ const Value t110739[] = {Value(function(w8007, "", 1, {}, 2))}; invoke(t110738, NM(16), SITE(73792), t110739, uint32_t(1)); }); }); Value d_55839 = ({ const Value t110740[] = {Value((num(w_55836) / 2.0)), Value(((num(h4_55837) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t110740, uint32_t(3)); });
(void)({ const Value t110741 = P15_55835; ({ const Value t110742[] = {d_55839, q2_55838}; invoke(t110741, NM(116), SITE(73793), t110742, uint32_t(2)); }); });
(void)({ const Value t110743 = P15_55835; ({ const Value t110744[] = {d_55839, Value(2.0), Value((num(h4_55837) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110743, NM(127), SITE(73794), t110744, uint32_t(4)); }); });
(void)({ const Value t110745 = P15_55835; ({ const Value t110746[] = {({ const Value t110747[] = {Value((num(w_55836) * 0.36)), Value((num(h4_55837) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t110747, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t110745, NM(116), SITE(73795), t110746, uint32_t(3)); }); });
(void)({ const Value t110748 = P15_55835; ({ const Value t110749[] = {glue({TX(89), Value(((num(w_55836) / 2.0) - 2.4)), TX(6912), Value(((num(w_55836) / 2.0) + 2.4)), TX(6912), Value((num(w_55836) / 2.0)), TX(6913)}), ({ const Value t110750 = q2_55838; ({ const Value t110751[] = {Value(function(w8008, "", 1, {}, 2))}; invoke(t110750, NM(16), SITE(73796), t110751, uint32_t(1)); }); })}; invoke(t110748, NM(116), SITE(73797), t110749, uint32_t(2)); }); });
return undefined;
}
// function 11128
Value w8041(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_55997 = c.fn->held_()[0];  Value s2_56004 = c[0]; 
(void)({ const Value t110939[] = {K2_55997, listed({Value(90.0), Value(100.0), Value((num(s2_56004) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56004) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t110939, uint32_t(5)); });
(void)({ const Value t110940[] = {K2_55997, listed({Value((-40.0)), Value(44.0), Value((num(s2_56004) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56004) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t110940, uint32_t(5)); });
(void)({ const Value t110941[] = {K2_55997, listed({Value((-143.0)), Value(96.0), Value((num(s2_56004) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56004) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t110941, uint32_t(5)); });
(void)({ const Value t110942[] = {K2_55997, listed({Value((-143.0)), Value(112.0), Value((num(s2_56004) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56004) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t110942, uint32_t(5)); });
return undefined;
}
// front 11257
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56043 = c[0]; 
(void)({ const Value t111077[] = {P15_56043, Value(96.0), Value(9.0)}; call(G.eye_439, undefined, t111077, uint32_t(3)); });
return undefined;
}
// face 13056
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56427 = c[0]; 
(void)({ const Value t112942 = P15_56427; ({ const Value t112943[] = {({ const Value t112944[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t112944, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112942, NM(116), SITE(74432), t112943, uint32_t(3)); }); });
(void)({ const Value t112945 = P15_56427; ({ const Value t112946[] = {({ const Value t112947[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t112947, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112945, NM(116), SITE(74433), t112946, uint32_t(3)); }); });
return undefined;
}
// lid 13102
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56434 = c[0]; 
(void)({ const Value t112994 = P15_56434; ({ const Value t112995[] = {({ const Value t112996[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t112996, uint32_t(4)); }), TX(165)}; invoke(t112994, NM(116), SITE(74445), t112995, uint32_t(2)); }); });
(void)({ const Value t112997 = P15_56434; ({ const Value t112998[] = {({ const Value t112999[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t112999, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112997, NM(116), SITE(74446), t112998, uint32_t(3)); }); });
return undefined;
}
// dot 19682
Value w8545(const Call& c) { (void)c;     Value a2_57671 = c[0]; Value b_57672 = c[1]; 
return Value(({ double t120950 = ({ double t120948 = ({ Value t120946 = element(a2_57671, 0.0); (num(t120946) * num(element(b_57672, 0.0))); }); (t120948 + ({ Value t120947 = element(a2_57671, 1.0); (num(t120947) * num(element(b_57672, 1.0))); })); }); (t120950 + ({ Value t120949 = element(a2_57671, 2.0); (num(t120949) * num(element(b_57672, 2.0))); })); }));
}
// seatOf 19994
Value w8580(const Call& c) { (void)c;     Value S44_57777 = c[0]; 
return made(SHAPE(1446), {listed({element(S44_57777, 0.0), element(S44_57777, 1.0)}), Value((-num(element(S44_57777, 2.0)))), Value(((-num(element(S44_57777, 2.0))) * 0.25)), (truthy(element(S44_57777, 3.0)) ? listed({Value((num(element(S44_57777, 3.0)) - 1.0)), add(element(S44_57777, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_57777, 0.0), Value(42.0)), add(element(S44_57777, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// dash 25670
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58233 = c[0]; 
(void)({ const Value t122327 = P15_58233; ({ const Value t122328[] = {({ const Value t122329[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t122329, uint32_t(5)); }), TX(70)}; invoke(t122327, NM(116), SITE(77828), t122328, uint32_t(2)); }); });
(void)({ const Value t122330 = P15_58233; ({ const Value t122331[] = {({ const Value t122332[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box4_742, undefined, t122332, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122330, NM(127), SITE(77829), t122331, uint32_t(4)); }); });
(void)({ const Value t122333 = P15_58233; ({ const Value t122334[] = {({ const Value t122335[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t122335, uint32_t(4)); }), TX(70)}; invoke(t122333, NM(116), SITE(77830), t122334, uint32_t(2)); }); });
Value C7_58234 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_58235 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_58236 = ({ const Value t122336[] = {TX(8256)}; call(G.shut_739, undefined, t122336, uint32_t(1)); });
(void)({ const Value t122337 = P15_58233; ({ const Value t122338[] = {d_58236, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t122337, NM(116), SITE(77831), t122338, uint32_t(2)); }); });
(void)({ const Value t122339 = P15_58233; ({ const Value t122340[] = {d_58236, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t122339, NM(127), SITE(77832), t122340, uint32_t(4)); }); });
for (Walk t122341(listed({Value(18.0), Value(48.0)})); t122341.next();) { Value x_58242 = t122341.now();
{
(void)({ const Value t122342 = P15_58233; ({ const Value t122343[] = {({ const Value t122344[] = {x_58242, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box4_742, undefined, t122344, uint32_t(5)); }), TX(70)}; invoke(t122342, NM(116), SITE(77833), t122343, uint32_t(2)); }); });
(void)({ const Value t122345 = P15_58233; ({ const Value t122346[] = {glue({TX(89), add(x_58242, Value(1.0)), TX(8257)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122345, NM(117), SITE(77834), t122346, uint32_t(4)); }); });
}
}
Value F6_58237 = ({ const Value t122347[] = {TX(8258)}; call(G.shut_739, undefined, t122347, uint32_t(1)); });
(void)({ const Value t122348 = P15_58233; ({ const Value t122349[] = {F6_58237, C7_58234}; invoke(t122348, NM(116), SITE(77835), t122349, uint32_t(2)); }); });
(void)({ const Value t122350 = P15_58233; ({ const Value t122351[] = {F6_58237, Value((-46.0)), Value((-28.0)), K2_58235}; invoke(t122350, NM(127), SITE(77836), t122351, uint32_t(4)); }); });
Value G22_58238 = ({ const Value t122352[] = {TX(8259)}; call(G.shut_739, undefined, t122352, uint32_t(1)); });
(void)({ const Value t122353 = P15_58233; ({ const Value t122354[] = {G22_58238, C7_58234}; invoke(t122353, NM(116), SITE(77837), t122354, uint32_t(2)); }); });
(void)({ const Value t122355 = P15_58233; ({ const Value t122356[] = {G22_58238, Value((-46.0)), Value((-27.0)), K2_58235}; invoke(t122355, NM(127), SITE(77838), t122356, uint32_t(4)); }); });
(void)({ const Value t122357 = P15_58233; ({ const Value t122358[] = {({ const Value t122359[] = {TX(8260)}; call(G.run2_740, undefined, t122359, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t122357, NM(117), SITE(77839), t122358, uint32_t(4)); }); });
(void)({ const Value t122360 = P15_58233; ({ const Value t122361[] = {({ const Value t122362[] = {TX(8261)}; call(G.run2_740, undefined, t122362, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122360, NM(117), SITE(77840), t122361, uint32_t(4)); }); });
{ double x_58243 = 66.0;
for (; (x_58243 < 150.0); (void)(x_58243 = (x_58243 + 3.2))) {
(void)({ const Value t122364 = P15_58233; ({ const Value t122365[] = {glue({TX(89), Value(x_58243), TX(8262)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t122364, NM(117), SITE(77841), t122365, uint32_t(4)); }); });
} }
(void)({ const Value t122366 = P15_58233; ({ const Value t122367[] = {({ const Value t122368[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_741, undefined, t122368, uint32_t(3)); }), TX(70)}; invoke(t122366, NM(116), SITE(77842), t122367, uint32_t(2)); }); });
(void)({ const Value t122369 = P15_58233; ({ const Value t122370[] = {({ const Value t122371[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_741, undefined, t122371, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122369, NM(117), SITE(77843), t122370, uint32_t(4)); }); });
for (Walk t122372(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t122372.next();) { Value y_58244 = t122372.now();
(void)({ const Value t122373 = P15_58233; ({ const Value t122374[] = {glue({TX(7424), y_58244, TX(8263)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t122373, NM(117), SITE(77844), t122374, uint32_t(4)); }); });
}
(void)({ const Value t122375 = P15_58233; ({ const Value t122376[] = {({ const Value t122377[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122377, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t122375, NM(127), SITE(77845), t122376, uint32_t(4)); }); });
(void)({ const Value t122378 = P15_58233; ({ const Value t122379[] = {({ const Value t122380[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122380, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t122378, NM(117), SITE(77846), t122379, uint32_t(4)); }); });
(void)({ const Value t122381 = P15_58233; ({ const Value t122382[] = {({ const Value t122383[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box4_742, undefined, t122383, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t122381, NM(116), SITE(77847), t122382, uint32_t(2)); }); });
(void)({ const Value t122384 = P15_58233; ({ const Value t122385[] = {({ const Value t122386[] = {TX(8264)}; call(G.shut_739, undefined, t122386, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t122384, NM(127), SITE(77848), t122385, uint32_t(4)); }); });
(void)({ const Value t122387 = P15_58233; ({ const Value t122388[] = {({ const Value t122389[] = {TX(8265)}; call(G.run2_740, undefined, t122389, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t122387, NM(117), SITE(77849), t122388, uint32_t(4)); }); });
(void)({ const Value t122390 = P15_58233; ({ const Value t122391[] = {({ const Value t122392[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_741, undefined, t122392, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122390, NM(116), SITE(77850), t122391, uint32_t(2)); }); });
(void)({ const Value t122393 = P15_58233; ({ const Value t122394[] = {({ const Value t122395[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_741, undefined, t122395, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t122393, NM(117), SITE(77851), t122394, uint32_t(4)); }); });
Value N8_58239 = ({ const Value t122396[] = {TX(8266)}; call(G.shut_739, undefined, t122396, uint32_t(1)); });
(void)({ const Value t122397 = P15_58233; ({ const Value t122398[] = {N8_58239, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122397, NM(116), SITE(77852), t122398, uint32_t(2)); }); });
(void)({ const Value t122399 = P15_58233; ({ const Value t122400[] = {N8_58239, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t122399, NM(117), SITE(77853), t122400, uint32_t(4)); }); });
(void)({ const Value t122401 = P15_58233; ({ const Value t122402[] = {({ const Value t122403[] = {TX(8267)}; call(G.shut_739, undefined, t122403, uint32_t(1)); }), TX(70)}; invoke(t122401, NM(116), SITE(77854), t122402, uint32_t(2)); }); });
for (Walk t122404(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t122404.next();) { const Value t122405 = listOf(t122404.now()); Value a2_58245 = element(t122405, 0.0); Value b_58246 = element(t122405, 1.0);
{ double y_58247 = (-26.9);
for (; (y_58247 > (-30.4)); (void)(y_58247 = (y_58247 - 1.1))) {
{ Value x_58248 = a2_58245;
for (; less(x_58248, b_58246, 0); (void)(x_58248 = add(x_58248, Value(1.3)))) {
(void)({ const Value t122408 = P15_58233; ({ const Value t122409[] = {({ const Value t122410[] = {({ Value t122411 = x_58248; add(t122411, Value((truthy(Jmod(Jround((y_58247 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_58247), Value(0.5)}; call(G.ov4_741, undefined, t122410, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t122408, NM(117), SITE(77855), t122409, uint32_t(4)); }); });
} }
} }
}
Value L5_58240 = ({ const Value t122412[] = {TX(8268)}; call(G.shut_739, undefined, t122412, uint32_t(1)); });
(void)({ const Value t122413 = P15_58233; ({ const Value t122414[] = {L5_58240, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t122413, NM(116), SITE(77856), t122414, uint32_t(2)); }); });
(void)({ const Value t122415 = P15_58233; ({ const Value t122416[] = {L5_58240, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t122415, NM(117), SITE(77857), t122416, uint32_t(4)); }); });
{ double i_58249 = 0.0;
for (; (i_58249 < 9.0); (i_58249 = (i_58249 + 1.0))) {
{
double a2_58250 = (M_PI * (0.12 + (0.095 * i_58249)));
(void)({ const Value t122418 = P15_58233; ({ const Value t122419[] = {({ const Value t122420[] = {({ const Value t122421[] = {Value((37.7 - (std::cos(a2_58250) * 9.0)))}; call(G.R_733, undefined, t122421, uint32_t(1)); }), ({ const Value t122422[] = {Value(((-33.0) + (std::sin(a2_58250) * 7.6)))}; call(G.R_733, undefined, t122422, uint32_t(1)); }), Value(0.42)}; call(G.ov4_741, undefined, t122420, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t122418, NM(116), SITE(77858), t122419, uint32_t(2)); }); });
}
} }
(void)({ const Value t122423 = P15_58233; ({ const Value t122424[] = {({ const Value t122425[] = {TX(8269)}; call(G.shut_739, undefined, t122425, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t122423, NM(116), SITE(77859), t122424, uint32_t(2)); }); });
(void)({ const Value t122426 = P15_58233; ({ const Value t122427[] = {({ const Value t122428[] = {TX(8269)}; call(G.shut_739, undefined, t122428, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t122426, NM(127), SITE(77860), t122427, uint32_t(4)); }); });
for (Walk t122429(({ const Value t122431 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t122431, NM(71), SITE(77861), nullptr, uint32_t(0)); })); t122429.next();) { const Value t122430 = listOf(t122429.now()); Value i_58251 = element(t122430, 0.0); Value x_58252 = element(t122430, 1.0);
{
(void)({ const Value t122432 = P15_58233; ({ const Value t122433[] = {({ const Value t122434[] = {x_58252, Value((-41.0)), Value(2.1)}; call(G.ov4_741, undefined, t122434, uint32_t(3)); }), TX(70)}; invoke(t122432, NM(116), SITE(77862), t122433, uint32_t(2)); }); });
(void)({ const Value t122435 = P15_58233; ({ const Value t122436[] = {({ const Value t122437[] = {x_58252, Value((-41.0)), Value(1.9)}; call(G.ov4_741, undefined, t122437, uint32_t(3)); }), Value(0.7), TX(152), Value(0.95)}; invoke(t122435, NM(117), SITE(77863), t122436, uint32_t(4)); }); });
if (equal(i_58251, Value(1.0))) {
(void)({ const Value t122438 = P15_58233; ({ const Value t122439[] = {({ const Value t122440[] = {x_58252, Value((-41.0)), Value(1.1)}; call(G.ov4_741, undefined, t122440, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t122438, NM(116), SITE(77864), t122439, uint32_t(2)); }); });
} else {
(void)({ const Value t122441 = P15_58233; ({ const Value t122442[] = {glue({TX(89), Value((num(x_58252) - 0.9)), TX(8270)}), Value(0.4), TX(152), Value(0.8)}; invoke(t122441, NM(117), SITE(77865), t122442, uint32_t(4)); }); });
}
}
}
Value B14_58241 = ({ const Value t122443[] = {TX(8271)}; call(G.shut_739, undefined, t122443, uint32_t(1)); });
(void)({ const Value t122444 = P15_58233; ({ const Value t122445[] = {B14_58241, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122444, NM(116), SITE(77866), t122445, uint32_t(2)); }); });
(void)({ const Value t122446 = P15_58233; ({ const Value t122447[] = {B14_58241, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t122446, NM(117), SITE(77867), t122447, uint32_t(4)); }); });
for (Walk t122448(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t122448.next();) { const Value t122449 = listOf(t122448.now()); Value x_58253 = element(t122449, 0.0); Value y_58254 = element(t122449, 1.0); Value r4_58255 = element(t122449, 2.0);
{
(void)({ const Value t122450 = P15_58233; ({ const Value t122451[] = {({ const Value t122452[] = {x_58253, y_58254, r4_58255}; call(G.ov4_741, undefined, t122452, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122450, NM(116), SITE(77868), t122451, uint32_t(2)); }); });
(void)({ const Value t122453 = P15_58233; ({ const Value t122454[] = {({ const Value t122455[] = {x_58253, y_58254, r4_58255}; call(G.ov4_741, undefined, t122455, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t122453, NM(117), SITE(77869), t122454, uint32_t(4)); }); });
(void)({ const Value t122456 = P15_58233; ({ const Value t122457[] = {glue({TX(89), x_58253, TX(1), Value((num(y_58254) - (num(r4_58255) * 0.7))), TX(2726), Value((num(r4_58255) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t122456, NM(117), SITE(77870), t122457, uint32_t(4)); }); });
}
}
(void)({ const Value t122458 = P15_58233; ({ const Value t122459[] = {({ const Value t122460[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box4_742, undefined, t122460, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t122458, NM(116), SITE(77871), t122459, uint32_t(2)); }); });
(void)({ const Value t122461 = P15_58233; ({ const Value t122462[] = {({ const Value t122463[] = {TX(8272)}; call(G.shut_739, undefined, t122463, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122461, NM(127), SITE(77872), t122462, uint32_t(4)); }); });
(void)({ const Value t122464 = P15_58233; ({ const Value t122465[] = {({ const Value t122466[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t122466, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122464, NM(116), SITE(77873), t122465, uint32_t(2)); }); });
(void)({ const Value t122467 = P15_58233; ({ const Value t122468[] = {({ const Value t122469[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box4_742, undefined, t122469, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122467, NM(116), SITE(77874), t122468, uint32_t(2)); }); });
(void)({ const Value t122470 = P15_58233; ({ const Value t122471[] = {({ const Value t122472[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box4_742, undefined, t122472, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_754}; invoke(t122470, NM(131), SITE(77875), t122471, uint32_t(4)); }); });
(void)({ const Value t122473 = P15_58233; ({ const Value t122474[] = {({ const Value t122475[] = {TX(8273)}; call(G.shut_739, undefined, t122475, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_754}; invoke(t122473, NM(131), SITE(77876), t122474, uint32_t(4)); }); });
return undefined;
}
// bonnet 27198
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58496 = c[0]; 
Value s2_58497 = ({ const Value t125500[] = {TX(8843)}; call(G.half_737, undefined, t125500, uint32_t(1)); });
(void)({ const Value t125501 = P15_58496; ({ const Value t125502[] = {s2_58497, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125501, NM(116), SITE(78876), t125502, uint32_t(3)); }); });
(void)({ const Value t125503 = P15_58496; ({ const Value t125504[] = {({ const Value t125505[] = {TX(8844)}; call(G.arch_738, undefined, t125505, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125503, NM(117), SITE(78877), t125504, uint32_t(4)); }); });
(void)({ const Value t125506 = P15_58496; ({ const Value t125507[] = {({ const Value t125508[] = {TX(8845)}; call(G.run2_740, undefined, t125508, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125506, NM(117), SITE(78878), t125507, uint32_t(4)); }); });
Value n3_58498 = ({ const Value t125509[] = {TX(8846)}; call(G.half_737, undefined, t125509, uint32_t(1)); });
(void)({ const Value t125510 = P15_58496; ({ const Value t125511[] = {n3_58498, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125510, NM(116), SITE(78879), t125511, uint32_t(2)); }); });
(void)({ const Value t125512 = P15_58496; ({ const Value t125513[] = {n3_58498, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125512, NM(127), SITE(78880), t125513, uint32_t(4)); }); });
return undefined;
}
// rear 27923
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58682 = c[0]; 
(void)({ const Value t126152[] = {P15_58682, glue({TX(8934)})}; call(G.draw_786, undefined, t126152, uint32_t(2)); });
(void)({ const Value t126153 = P15_58682; ({ const Value t126154[] = {({ const Value t126155[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126155, uint32_t(4)); }), TX(128)}; invoke(t126153, NM(129), SITE(79143), t126154, uint32_t(2)); }); });
(void)({ const Value t126156 = P15_58682; ({ const Value t126157[] = {({ const Value t126158[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126158, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126156, NM(135), SITE(79144), t126157, uint32_t(4)); }); });
(void)({ const Value t126159[] = {P15_58682, glue({TX(8935)})}; call(G.draw_786, undefined, t126159, uint32_t(2)); });
(void)({ const Value t126160[] = {P15_58682, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126160, uint32_t(4)); });
for (Walk t126161(listed({Value(1.0), Value(2.0)})); t126161.next();) { Value k_58683 = t126161.now();
(void)({ const Value t126162[] = {P15_58682, (equal(k_58683, Value(1.0)) ? TX(8936) : glue({TX(8937)}))}; call(G.draw_786, undefined, t126162, uint32_t(2)); });
}
(void)({ const Value t126163[] = {P15_58682, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126163, uint32_t(3)); });
(void)({ const Value t126164[] = {P15_58682, glue({TX(8938)})}; call(G.draw_786, undefined, t126164, uint32_t(2)); });
(void)({ const Value t126165 = P15_58682; ({ const Value t126166[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126165, NM(136), SITE(79145), t126166, uint32_t(4)); }); });
return undefined;
}
// mirror 28261
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58779 = c[0]; Value x_58780 = c[1]; Value y_58781 = c[2]; Value t126544 = c[3]; if (t126544.undef()) t126544 = Value(34.0); Value w_58782 = t126544; Value t126545 = c[4]; if (t126545.undef()) t126545 = Value(9.0); Value h4_58783 = t126545; 
(void)(y_58781 = add(y_58781, Value(7.0)));
(void)({ const Value t126546 = P15_58779; ({ const Value t126547[] = {({ const Value t126548[] = {x_58780, add(({ Value t126549 = y_58781; add(t126549, Value((num(h4_58783) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126548, uint32_t(4)); }), TX(70)}; invoke(t126546, NM(116), SITE(79269), t126547, uint32_t(2)); }); });
(void)({ const Value t126550 = P15_58779; ({ const Value t126551[] = {({ const Value t126552[] = {x_58780, y_58781, w_58782, h4_58783, Value(3.0)}; call(G.box5_806, undefined, t126552, uint32_t(5)); }), TX(70)}; invoke(t126550, NM(116), SITE(79270), t126551, uint32_t(2)); }); });
(void)({ const Value t126553 = P15_58779; ({ const Value t126554[] = {({ const Value t126555[] = {x_58780, y_58781, Value((num(w_58782) - 2.4)), Value((num(h4_58783) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126555, uint32_t(5)); }), Value(({ Value t126556 = y_58781; (num(t126556) - (num(h4_58783) / 2.0)); })), ({ Value t126557 = y_58781; add(t126557, Value((num(h4_58783) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126553, NM(127), SITE(79271), t126554, uint32_t(4)); }); });
return undefined;
}
// heat 31514
Value w8989(const Call& c) { (void)c;     Value t_59576 = c[0]; 
return Value(less(({ const Value t132073 = get(t_59576, NM(2693), SITE(81448)); truthy(t132073) ? t132073 : Value(0.0); }), Value(108.0), 1));
}
// draw 34043
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60242 = c[0]; 
(void)({ const Value t136614[] = {P15_60242, Value(1.4), Value(24.6)}; call(G.stalks_751, undefined, t136614, uint32_t(3)); });
Value c2_60243 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t136615(listed({Value((-1.0)), Value(1.0)})); t136615.next();) { Value k_60244 = t136615.now();
(void)({ const Value t136616[] = {P15_60242, listed({listed({Value((num(k_60244) * 4.0)), Value(0.4)}), listed({Value((num(k_60244) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_60243}; call(G.spoke2_749, undefined, t136616, uint32_t(5)); });
}
(void)({ const Value t136617[] = {P15_60242, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_60243}; call(G.spoke2_749, undefined, t136617, uint32_t(5)); });
(void)({ const Value t136618[] = {P15_60242, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim_748, undefined, t136618, uint32_t(4)); });
(void)({ const Value t136619 = P15_60242; ({ const Value t136620[] = {({ const Value t136621[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136621, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t136619, NM(127), SITE(83144), t136620, uint32_t(4)); }); });
(void)({ const Value t136622 = P15_60242; ({ const Value t136623[] = {({ const Value t136624[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136624, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t136622, NM(117), SITE(83145), t136623, uint32_t(4)); }); });
{ double k_60245 = 0.0;
for (; (k_60245 < 6.0); (k_60245 = (k_60245 + 1.0))) {
(void)({ const Value t136626 = P15_60242; ({ const Value t136627[] = {({ const Value t136628[] = {Value((5.2 * std::cos((k_60245 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_60245 * 1.047))))), Value(0.5)}; call(G.ov4_741, undefined, t136628, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t136626, NM(116), SITE(83146), t136627, uint32_t(2)); }); });
} }
(void)({ const Value t136629 = P15_60242; ({ const Value t136630[] = {({ const Value t136631[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_741, undefined, t136631, uint32_t(3)); }), TX(70)}; invoke(t136629, NM(116), SITE(83147), t136630, uint32_t(2)); }); });
(void)({ const Value t136632 = P15_60242; ({ const Value t136633[] = {({ const Value t136634[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136634, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t136632, NM(116), SITE(83148), t136633, uint32_t(2)); }); });
(void)({ const Value t136635 = P15_60242; ({ const Value t136636[] = {({ const Value t136637[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136637, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136635, NM(127), SITE(83149), t136636, uint32_t(4)); }); });
return undefined;
}
// function 34433
Value w9097(const Call& c) { (void)c;     Value v_60335 = c[0]; 
return Value(Jmin(255.0, num(add(v_60335, Value(60.0)))));
}
// function 34452
Value w9104(const Call& c) { (void)c;     Value v_60349 = c[0]; 
return ({ const Value t137417 = ({ const Value t137415 = Value(Jround(num(v_60349))); ({ const Value t137416[] = {Value(16.0)}; invoke(t137415, NM(1193), SITE(83422), t137416, uint32_t(1)); }); }); ({ const Value t137418[] = {Value(2.0), TX(10)}; invoke(t137417, NM(1194), SITE(83423), t137418, uint32_t(2)); }); });
}
// bonnet 34764
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60424 = c[0]; 
Value N8_60425 = ({ const Value t137967[] = {TX(11240)}; call(G.shut_739, undefined, t137967, uint32_t(1)); });
(void)({ const Value t137968 = P15_60424; ({ const Value t137969[] = {N8_60425, TX(120)}; invoke(t137968, NM(116), SITE(83628), t137969, uint32_t(2)); }); });
(void)({ const Value t137970 = P15_60424; ({ const Value t137971[] = {N8_60425, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t137970, NM(127), SITE(83629), t137971, uint32_t(4)); }); });
(void)({ const Value t137972 = P15_60424; ({ const Value t137973[] = {({ const Value t137974[] = {TX(11241)}; call(G.run2_740, undefined, t137974, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t137972, NM(117), SITE(83630), t137973, uint32_t(4)); }); });
for (Walk t137975(listed({Value((-92.0)), Value(32.0)})); t137975.next();) { Value x_60426 = t137975.now();
{
(void)({ const Value t137976 = P15_60424; ({ const Value t137977[] = {({ const Value t137978[] = {glue({Value((num(x_60426) - 14.0)), TX(7697), Value((num(x_60426) - 8.0)), TX(11242), x_60426, TX(11243), add(x_60426, Value(8.0)), TX(11244), add(x_60426, Value(12.0)), TX(11245)})}; call(G.shut_739, undefined, t137978, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137976, NM(127), SITE(83631), t137977, uint32_t(4)); }); });
{ double i_60427 = 0.0;
for (; (i_60427 < 4.0); (i_60427 = (i_60427 + 1.0))) {
(void)({ const Value t137980 = P15_60424; ({ const Value t137981[] = {glue({TX(89), Value((num(x_60426) - 7.0)), TX(1), Value(((-15.2) - (i_60427 * 1.1))), TX(69), add(x_60426, Value(7.0)), TX(1), Value(((-15.4) - (i_60427 * 1.1)))}), Value(0.4), TX(70), Value(0.55)}; invoke(t137980, NM(117), SITE(83632), t137981, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 35191
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60654 = c[0]; Value L5_60655 = c[1]; Value X_60656 = c[2]; 
(void)({ const Value t138761 = P15_60654; ({ const Value t138762[] = {({ const Value t138763[] = {Value(((-num(({ const Value t138764[] = {Value(4.0)}; call(X_60656, undefined, t138764, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t138765[] = {Value(4.0)}; call(X_60656, undefined, t138765, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t138763, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t138761, NM(116), SITE(83890), t138762, uint32_t(3)); }); });
const Value t138767 = listOf(({ const Value t138766[] = {P15_60654, L5_60655, X_60656, made(SHAPE(1480), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t138766, uint32_t(4)); })); Value x_60657 = element(t138767, 0.0); Value y_60658 = element(t138767, 1.0);
(void)({ const Value t138768[] = {P15_60654, ({ const Value t138769[] = {Value((num(x_60657) * 1.46)), Value(0.0), Value((num(x_60657) * 1.5)), Value((num(y_60658) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t138769, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t138768, uint32_t(4)); });
(void)({ const Value t138770[] = {P15_60654, Value((num(x_60657) * 1.3)), Value((num(x_60657) * 1.14)), Value(6.0), add(L5_60655, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1481), {Value((num(L5_60655) * 0.62))})}; call(G.swell_923, undefined, t138770, uint32_t(8)); });
(void)({ const Value t138771[] = {P15_60654, Value((num(x_60657) * 1.62)), Value((num(x_60657) * 1.66)), Value(0.0), add(L5_60655, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1473), {Value(2.0)})}; call(G.wing2_924, undefined, t138771, uint32_t(8)); });
(void)({ const Value t138772[] = {P15_60654, Value((num(x_60657) * 0.62)), Value((num(x_60657) * 0.5)), Value(8.0), add(L5_60655, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t138772, uint32_t(7)); });
(void)({ const Value t138773[] = {P15_60654, ({ const Value t138774[] = {Value((num(x_60657) * 1.18)), Value(8.0), Value((num(x_60657) * 1.14)), Value((num(y_60658) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t138774, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t138773, uint32_t(4)); });
return undefined;
}
// draw 35326
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60743 = c[0]; Value L5_60744 = c[1]; Value X_60745 = c[2]; 
const Value t138988 = listOf(({ const Value t138987[] = {P15_60743, L5_60744, X_60745, made(SHAPE(1477), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t138987, uint32_t(4)); })); Value x_60746 = element(t138988, 0.0); Value y_60747 = element(t138988, 1.0);
for (Walk t138989(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t138989.next();) { Value e_60748 = t138989.now();
{
Value d_60749 = ({ const Value t138990[] = {Value(((num(x_60746) * num(add(e_60748, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60746) * num(add(e_60748, Value(0.08)))) * 0.92)), Value((num(y_60747) - 5.0))}; call(G.two3_935, undefined, t138990, uint32_t(4)); });
if (truthy(get(get(P15_60743, NM(171), SITE(83919)), NM(655), SITE(83920)))) {
{
if (truthy(e_60748)) {
(void)({ const Value t138991[] = {P15_60743, Value(((num(x_60746) * num(e_60748)) * 1.12)), Value(((num(x_60746) * num(e_60748)) * 0.92)), Value(6.0), Value((num(y_60747) - 5.0)), Value(1.5), Value((num(x_60746) * 0.085)), made(SHAPE(1489), {Value(10.0)})}; call(G.wing2_924, undefined, t138991, uint32_t(8)); });
} else {
(void)({ const Value t138992[] = {P15_60743, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60747) - 5.0)), Value(1.5), Value((num(x_60746) * 0.085)), made(SHAPE(1489), {Value(10.0)})}; call(G.wing2_924, undefined, t138992, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t138993 = P15_60743; ({ const Value t138994[] = {d_60749, Value(1.5), TX(92), Value(0.24)}; invoke(t138993, NM(128), SITE(83921), t138994, uint32_t(4)); }); });
(void)({ const Value t138995[] = {P15_60743, ({ const Value t138996[] = {Value(((num(x_60746) * num(add(e_60748, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60746) * num(add(e_60748, Value(0.16)))) * 0.92)), Value((num(y_60747) - 5.0))}; call(G.two3_935, undefined, t138996, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t138995, uint32_t(4)); });
}
}
return undefined;
}
// function 41482
Value w9673(const Call& c) { (void)c;   const double k_63046 = num(c.fn->held_()[0]);  Value e_63052 = c[0]; 
return Value((num(e_63052) * Jmin(1.1, (0.3 + (0.72 * k_63046)))));
}
// at19 41831
Value f9710(Value x_63267, double y_63268, Value u_63269) { 
return listed({Value((num(x_63267) * (1.0 - num(u_63269)))), Value((3.1 + ((y_63268 - 3.1) * (1.0 - num(u_63269)))))});
}
// capColour 42150
Value w9745(const Call& c) { Globals& G = *now_; (void)c;     Value w_63390 = c[0]; Value i_63391 = c[1]; 
Value k_63392 = ({ const Value t145689[] = {get(get(w_63390, NM(104), SITE(87843)), NM(80), SITE(87844)), i_63391}; call(G.kindOf2_1303, undefined, t145689, uint32_t(2)); });
return ({ const Value t145698 = ({ const Value t145695 = ({ Value t145691; t145691 = ({ const Value t145693 = ({ const Value t145692 = element(G.SLABS_1268, k_63392); if (t145692.none()) goto L145690; get(t145692, NM(49), SITE(87845)); }); if (t145693.none()) goto L145690; element(t145693, 0.0); }); L145690: t145691; }); truthy(t145695) ? t145695 : ({ const Value t145694[] = {k_63392, i_63391}; call(G.ownColour_1287, undefined, t145694, uint32_t(2)); }); }); truthy(t145698) ? t145698 : (equal(k_63392, TX(558)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63392, TX(557)) ? element(({ const Value t145696[] = {w_63390, get(i_63391, NM(103), SITE(87846))}; call(G.bandsOf_1310, undefined, t145696, uint32_t(2)); }), 0.0) : (equal(k_63392, TX(559)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t145697[] = {w_63390, i_63391}; call(G.inIndia_1312, undefined, t145697, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : null)))); });
}
// reachOf 42166
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63407 = c[0]; Value i_63408 = c[1]; 
Value k_63409 = ({ const Value t145731[] = {land2_63407, i_63408}; call(G.kindOf2_1303, undefined, t145731, uint32_t(2)); }); Value S44_63410 = element(G.SLABS_1268, k_63409);
return (truthy(S44_63410) ? listed({add(get(S44_63410, NM(60), SITE(87868)), Value(1.0)), Value((num(get(S44_63410, NM(129), SITE(87869))) - 1.0))}) : (equal(k_63409, TX(563)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63409, TX(554)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63409, TX(562)) ? listed({add(get(G.FAMILY_1290, NM(60), SITE(87870)), Value(0.4)), Value((num(get(G.FAMILY_1290, NM(129), SITE(87871))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// function 42368
Value w9792(const Call& c) { (void)c;     Value q2_63573 = c[0]; 
return Value((num(q2_63573) * 0.55));
}
// function 42381
Value w9794(const Call& c) { (void)c;     Value x_63583 = c[0]; 
return listed({listed({x_63583, Value(0.0)}), listed({x_63583, Value(16.3)})});
}
// near2 42644
Value w9826(const Call& c) { (void)c;     Value K2_63738 = c[0]; 
return ({ const Value t146679 = global(NM(50), SITE(88426)); ({ const Value t146680[] = {Value(function(w9827, "", 1, {K2_63738}, 2)), made(SHAPE(586), {Value(function(w9828, "sun", 1, {K2_63738}, 2))})}; invoke(t146679, NM(55), SITE(88427), t146680, uint32_t(2)); }); });
}
// lamp2 42646
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63743 = c[0]; Value off3_63744 = c[1]; Value a2_63745 = c[2]; Value t146698 = c[3]; if (t146698.undef()) t146698 = G.WARM7_1340; Value col_63746 = t146698; 
return ({ const Value t146699 = K2_63743; ({ const Value t146700[] = {({ const Value t146701 = get(K2_63743, NM(207), SITE(88443)); ({ const Value t146702[] = {off3_63744}; invoke(t146701, NM(193), SITE(88444), t146702, uint32_t(1)); }); }), col_63746, a2_63745}; invoke(t146699, NM(556), SITE(88445), t146700, uint32_t(3)); }); });
}
// peakcable 43106
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63916 = c[0]; Value i_63917 = c[1]; Value T6_63918 = c[2]; 
Value P15_63919 = f477(K2_63916, T6_63918, made(SHAPE(272), {Value((less(({ const Value t147104 = T6_63918; ({ const Value t147105[] = {Value(1.0)}; invoke(t147104, NM(61), SITE(88753), t147105, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_63920 = (215.0 + (60.0 * num(({ const Value t147106 = T6_63918; ({ const Value t147107[] = {Value(2.0)}; invoke(t147106, NM(61), SITE(88754), t147107, uint32_t(1)); }); })))); double W9_63921 = 230.0; double peak3_63922 = 330.0; Value l_63925 = Value(array());
{ double a3_63943 = (peak3_63922 - W9_63921);
for (; (a3_63943 <= ((peak3_63922 + W9_63921) + 0.1)); (void)(a3_63943 = (a3_63943 + (W9_63921 / 20.0)))) {
(void)({ const Value t147109 = l_63925; ({ const Value t147110[] = {listed({Value(a3_63943), Value(f9858(Value(a3_63943), peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919))})}; invoke(t147109, NM(2), SITE(88755), t147110, uint32_t(1)); }); });
} }
Value foot8_63926 = Value(array());
{ double a3_63944 = (peak3_63922 + W9_63921);
for (; (a3_63944 >= ((peak3_63922 - W9_63921) - 0.1)); (void)(a3_63944 = (a3_63944 - (W9_63921 / 6.0)))) {
(void)({ const Value t147112 = foot8_63926; ({ const Value t147113[] = {listed({Value(a3_63944), Value((f9857(Value(a3_63944), K2_63916, i_63917, P15_63919) - 2.0))})}; invoke(t147112, NM(2), SITE(88756), t147113, uint32_t(1)); }); });
} }
(void)({ const Value t147114 = P15_63919; ({ const Value t147115[] = {({ Arr* t147116 = array(2); spread(t147116, l_63925); spread(t147116, foot8_63926); Value{t147116}; }), ({ const Value t147117 = K2_63916; ({ const Value t147118[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t147117, NM(584), SITE(88757), t147118, uint32_t(2)); }); })}; invoke(t147114, NM(562), SITE(88758), t147115, uint32_t(2)); }); });
(void)({ const Value t147119 = P15_63919; ({ const Value t147120[] = {({ Arr* t147121 = array(5); t147121->push(listed({Value(peak3_63922), Value(f9858(Value(peak3_63922), peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919))})); spread(t147121, ({ const Value t147122 = l_63925; ({ const Value t147123[] = {Value(function(w9859, "", 1, {Value(peak3_63922)}, 2))}; invoke(t147122, NM(70), SITE(88759), t147123, uint32_t(1)); }); })); t147121->push(listed({Value((peak3_63922 + W9_63921)), Value((f9857(Value((peak3_63922 + W9_63921)), K2_63916, i_63917, P15_63919) - 1.0))})); t147121->push(listed({Value((peak3_63922 + 60.0)), Value((f9857(Value((peak3_63922 + 60.0)), K2_63916, i_63917, P15_63919) - 1.0))})); t147121->push(listed({Value((peak3_63922 + 26.0)), Value((h4_63920 * 0.5))})); Value{t147121}; }), Value(0.16)}; invoke(t147119, NM(215), SITE(88760), t147120, uint32_t(2)); }); });
Value v_63927 = Value(array());
{ double e_63946 = 0.0;
for (; (e_63946 < 16.0); (e_63946 = (e_63946 + 1.0))) {
{
double a3_63947 = (peak3_63922 + (((num(({ const Value t147125 = T6_63918; ({ const Value t147126[] = {Value(3.0), Value(e_63946)}; invoke(t147125, NM(61), SITE(88761), t147126, uint32_t(2)); }); })) - 0.5) * W9_63921) * 1.5)); double b_63948 = ({ double t147129 = f9858(Value(a3_63947), peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919); (t147129 * (0.35 + (0.6 * num(({ const Value t147127 = T6_63918; ({ const Value t147128[] = {Value(4.0), Value(e_63946)}; invoke(t147127, NM(61), SITE(88762), t147128, uint32_t(2)); }); }))))); });
if ((b_63948 > (f9857(Value(a3_63947), K2_63916, i_63917, P15_63919) + 20.0))) {
(void)({ const Value t147130 = v_63927; ({ const Value t147131[] = {listed({listed({Value(a3_63947), Value(b_63948)}), listed({Value((a3_63947 + 2.0)), Value((b_63948 - 9.0))}), listed({Value((a3_63947 + (6.0 * (num(({ const Value t147132 = T6_63918; ({ const Value t147133[] = {Value(5.0), Value(e_63946)}; invoke(t147132, NM(61), SITE(88763), t147133, uint32_t(2)); }); })) - 0.3)))), Value((b_63948 - 20.0))})})}; invoke(t147130, NM(2), SITE(88764), t147131, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147134 = P15_63919; ({ const Value t147135[] = {v_63927, ({ const Value t147136 = K2_63916; ({ const Value t147137[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t147136, NM(555), SITE(88765), t147137, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_63919, NM(302), SITE(88766))))))}; invoke(t147134, NM(210), SITE(88767), t147135, uint32_t(3)); }); });
if (less(get(K2_63916, NM(613), SITE(88768)), Value(0.3), 1)) {
(void)({ const Value t147138[] = {K2_63916, P15_63919, ({ const Value t147139 = l_63925; ({ const Value t147140[] = {Value(function(w9860, "", 1, {K2_63916, i_63917, P15_63919}, 2))}; invoke(t147139, NM(70), SITE(88769), t147140, uint32_t(1)); }); }), Value(function(w9861, "", 1, {T6_63918, K2_63916, i_63917, P15_63919}, 2))}; call(G.cap_1353, undefined, t147138, uint32_t(4)); });
}
Value green5_63929 = Value(function(w9863, "green5", 1, {Value(h4_63920), i_63917, K2_63916, P15_63919, Value(peak3_63922), Value(W9_63921)}, 2));
(void)({ const Value t147141[] = {Value(function(w9867, "", 0, {P15_63919, green5_63929, foot8_63926, T6_63918, K2_63916, Value(peak3_63922), Value(W9_63921), i_63917, Value(h4_63920)}, 2))}; call(G.hush_1148, undefined, t147141, uint32_t(1)); });
{ double e_63972 = 0.0;
for (; (e_63972 < 22.0); (e_63972 = (e_63972 + 1.0))) {
{
double a3_63973 = ((peak3_63922 - W9_63921) + (((2.0 * W9_63921) * ({ double t147145 = e_63972; (t147145 + (0.8 * num(({ const Value t147143 = T6_63918; ({ const Value t147144[] = {Value(6.0), Value(e_63972)}; invoke(t147143, NM(61), SITE(88770), t147144, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t147146 = P15_63919; ({ const Value t147147[] = {Value(a3_63973), Value(({ double t147151 = (f9857(Value(a3_63973), K2_63916, i_63917, P15_63919) - 0.5); (t147151 + ({ double t147150 = (f9862(Value(a3_63973), peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919) * 0.06); (t147150 * num(({ const Value t147148 = T6_63918; ({ const Value t147149[] = {Value(7.0), Value(e_63972)}; invoke(t147148, NM(61), SITE(88771), t147149, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t147152 = T6_63918; ({ const Value t147153[] = {Value(8.0), Value(e_63972)}; invoke(t147152, NM(61), SITE(88772), t147153, uint32_t(2)); }); }))))), TX(537), Value(e_63972)}; invoke(t147146, NM(574), SITE(88773), t147147, uint32_t(5)); }); });
}
} }
double mast4_63932 = 178.0; double top3_63933 = (h4_63920 - 1.0); Value a0_63934 = listed({Value(6.0), Value(8.0)}); Value a1_63935 = listed({Value(mast4_63932), Value((f9858(Value(mast4_63932), peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919) + 26.0))}); Value a2_63936 = listed({Value((peak3_63922 - 10.0)), Value((top3_63933 + 6.0))});
(void)({ const Value t147154 = P15_63919; ({ const Value t147155[] = {Value((peak3_63922 - 14.0)), Value((h4_63920 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147154, NM(476), SITE(88774), t147155, uint32_t(5)); }); });
(void)({ const Value t147156 = P15_63919; ({ const Value t147157[] = {listed({listed({Value((peak3_63922 - 16.0)), Value((h4_63920 + 2.0))}), listed({Value((peak3_63922 - 14.0)), Value((h4_63920 + 7.0))}), listed({Value((peak3_63922 + 14.0)), Value((h4_63920 + 4.5))}), listed({Value((peak3_63922 + 17.0)), Value((h4_63920 + 1.5))})}), ({ const Value t147158 = P15_63919; ({ const Value t147159[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t147158, NM(565), SITE(88775), t147159, uint32_t(1)); }); })}; invoke(t147156, NM(562), SITE(88776), t147157, uint32_t(2)); }); });
(void)({ const Value t147160 = P15_63919; ({ const Value t147161[] = {Value((peak3_63922 - 10.0)), Value((h4_63920 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_63917, NM(492), SITE(88777)), made(SHAPE(513), {Value(1.0)})}; invoke(t147160, NM(569), SITE(88778), t147161, uint32_t(10)); }); });
(void)({ const Value t147162 = P15_63919; ({ const Value t147163[] = {listed({listed({Value((mast4_63932 - 4.0)), Value((f9858(Value(mast4_63932), peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919) - 4.0))}), listed({Value((mast4_63932 - 1.2)), element(a1_63935, 1.0)}), listed({Value((mast4_63932 + 1.2)), element(a1_63935, 1.0)}), listed({Value((mast4_63932 + 4.0)), Value((f9858(Value(mast4_63932), peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t147162, NM(562), SITE(88779), t147163, uint32_t(2)); }); });
(void)({ const Value t147164 = P15_63919; ({ const Value t147165[] = {listed({listed({listed({Value((mast4_63932 - 5.0)), element(a1_63935, 1.0)}), listed({Value((mast4_63932 + 5.0)), element(a1_63935, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_63919, NM(302), SITE(88780))))))}; invoke(t147164, NM(210), SITE(88781), t147165, uint32_t(3)); }); });
for (Walk t147166(listed({Value(0.0), Value(2.4)})); t147166.next();) { Value o_63979 = t147166.now();
{
Value q2_63980 = Value(array());
{ double e_63981 = 0.0;
for (; (e_63981 <= 26.0); (e_63981 = (e_63981 + 1.0))) {
{
const Value t147168 = listOf(f9871((e_63981 / 26.0), a0_63934, a1_63935, a2_63936)); Value a3_63982 = element(t147168, 0.0); Value b_63983 = element(t147168, 1.0);
(void)({ const Value t147169 = q2_63980; ({ const Value t147170[] = {listed({a3_63982, Value((num(b_63983) - num(o_63979)))})}; invoke(t147169, NM(2), SITE(88782), t147170, uint32_t(1)); }); });
}
} }
(void)({ const Value t147171 = P15_63919; ({ const Value t147172[] = {listed({q2_63980}), get(P15_63919, NM(190), SITE(88783)), Value(0.7)}; invoke(t147171, NM(210), SITE(88784), t147172, uint32_t(3)); }); });
}
}
double u_63939 = ((1.0 - std::cos(num(({ double t147173 = (num(get(K2_63916, NM(502), SITE(88785))) / 42.0); add(Value(t147173), get(i_63917, NM(492), SITE(88786))); })))) / 2.0);
if (less(get(get(K2_63916, NM(207), SITE(88787)), NM(630), SITE(88788)), Value((-5.0)), 1)) {
for (Walk t147174(listed({listed({Value(u_63939), Value(0.0)}), listed({Value((1.0 - u_63939)), Value(2.4)})})); t147174.next();) { const Value t147175 = listOf(t147174.now()); Value q2_63984 = element(t147175, 0.0); Value o_63985 = element(t147175, 1.0);
{
const Value t147176 = listOf(f9871((0.03 + (0.94 * num(q2_63984))), a0_63934, a1_63935, a2_63936)); Value a3_63986 = element(t147176, 0.0); Value b_63987 = element(t147176, 1.0); double s2_63988 = Jmax(1.0, (1.5 / num(get(P15_63919, NM(302), SITE(88789)))));
(void)({ const Value t147177 = P15_63919; ({ const Value t147178[] = {listed({listed({listed({a3_63986, Value((num(b_63987) - num(o_63985)))}), listed({a3_63986, Value(((num(b_63987) - num(o_63985)) - (3.4 * s2_63988)))})})}), get(P15_63919, NM(190), SITE(88790)), Value(0.8)}; invoke(t147177, NM(210), SITE(88791), t147178, uint32_t(3)); }); });
(void)({ const Value t147179 = P15_63919; ({ const Value t147180[] = {Value((num(a3_63986) - (3.0 * s2_63988))), Value(((num(b_63987) - num(o_63985)) - (6.4 * s2_63988))), Value((6.0 * s2_63988)), Value((3.2 * s2_63988)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t147179, NM(476), SITE(88792), t147180, uint32_t(5)); }); });
(void)({ Value t147183 = get(P15_63919, NM(186), SITE(88793)); ({ const Value t147182 = ({ const Value t147181[] = {K2_63916, Value(0.8)}; call(G.css__1354, undefined, t147181, uint32_t(2)); }); set(t147183, NM(27), t147182, SITE(88794)); t147182; }); });
(void)({ const Value t147184 = get(P15_63919, NM(186), SITE(88795)); ({ const Value t147185[] = {Value(({ Value t147190 = ({ const Value t147186 = P15_63919; ({ const Value t147187[] = {Value((num(a3_63986) - (2.5 * s2_63988)))}; invoke(t147186, NM(477), SITE(88796), t147187, uint32_t(1)); }); }); Jmin(num(t147190), num(({ const Value t147188 = P15_63919; ({ const Value t147189[] = {add(a3_63986, Value((2.5 * s2_63988)))}; invoke(t147188, NM(477), SITE(88797), t147189, uint32_t(1)); }); }))); })), ({ const Value t147191 = P15_63919; ({ const Value t147192[] = {Value(((num(b_63987) - num(o_63985)) - (3.7 * s2_63988)))}; invoke(t147191, NM(560), SITE(88798), t147192, uint32_t(1)); }); }), Value(((5.0 * s2_63988) * num(get(P15_63919, NM(302), SITE(88799))))), Value(((1.3 * s2_63988) * num(get(P15_63919, NM(302), SITE(88800)))))}; invoke(t147184, NM(46), SITE(88801), t147185, uint32_t(4)); }); });
}
}
}
(void)({ const Value t147193 = P15_63919; ({ const Value t147194[] = {Value((-20.0)), Value((f9857(Value((-20.0)), K2_63916, i_63917, P15_63919) - 2.0)), Value(28.0), Value((11.0 - f9857(Value((-20.0)), K2_63916, i_63917, P15_63919))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t147193, NM(476), SITE(88802), t147194, uint32_t(5)); }); });
(void)({ const Value t147195 = P15_63919; ({ const Value t147196[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t147197 = P15_63919; ({ const Value t147198[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t147197, NM(565), SITE(88803), t147198, uint32_t(1)); }); })}; invoke(t147195, NM(562), SITE(88804), t147196, uint32_t(2)); }); });
(void)({ const Value t147199 = P15_63919; ({ const Value t147200[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_63917, NM(492), SITE(88805)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t147199, NM(569), SITE(88806), t147200, uint32_t(10)); }); });
(void)({ const Value t147201 = P15_63919; ({ const Value t147202[] = {Value(3.4), Value((f9857(Value(4.0), K2_63916, i_63917, P15_63919) - 1.0)), Value(2.0), Value((3.0 - (f9857(Value(4.0), K2_63916, i_63917, P15_63919) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t147201, NM(476), SITE(88807), t147202, uint32_t(5)); }); });
return undefined;
}
// soil 43107
double f9857(Value a3_63940, Value K2_63916, Value i_63917, Value P15_63919) { 
return ({ Value t147208 = ({ const Value t147203 = get(K2_63916, NM(104), SITE(88808)); ({ const Value t147204[] = {({ Value t147205 = get(i_63917, NM(103), SITE(88809)); add(t147205, Value((num(a3_63940) * num(get(P15_63919, NM(370), SITE(88810)))))); }), get(i_63917, NM(493), SITE(88811))}; invoke(t147203, NM(81), SITE(88812), t147204, uint32_t(2)); }); }); (num(t147208) - num(({ const Value t147206 = get(K2_63916, NM(104), SITE(88813)); ({ const Value t147207[] = {get(i_63917, NM(103), SITE(88814)), get(i_63917, NM(493), SITE(88815))}; invoke(t147206, NM(81), SITE(88816), t147207, uint32_t(2)); }); }))); });
}
// abbey 45101
Value w9981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64847 = c[0]; Value i_64848 = c[1]; Value T6_64849 = c[2]; 
Value P15_64850 = f477(K2_64847, T6_64849, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t149961 = T6_64849; ({ const Value t149962[] = {Value(1.0)}; invoke(t149961, NM(61), SITE(90767), t149962, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64851 = element(listed({(less(({ const Value t149963 = T6_64849; ({ const Value t149964[] = {Value(2.0)}; invoke(t149963, NM(61), SITE(90768), t149964, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_64852 = (less(({ const Value t149965 = T6_64849; ({ const Value t149966[] = {Value(3.0)}; invoke(t149965, NM(61), SITE(90769), t149966, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1376 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t149967 = P15_64850; ({ const Value t149968[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_64851, G.TILE_1161, Value(3.0)}; invoke(t149967, NM(282), SITE(90770), t149968, uint32_t(8)); }); });
(void)({ const Value t149969 = P15_64850; ({ const Value t149970[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_64848, NM(492), SITE(90771))}; invoke(t149969, NM(569), SITE(90772), t149970, uint32_t(9)); }); });
(void)({ const Value t149971 = P15_64850; ({ const Value t149972[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_64851, G.TILE_1161, Value(3.0)}; invoke(t149971, NM(282), SITE(90773), t149972, uint32_t(8)); }); });
(void)({ const Value t149973 = P15_64850; ({ const Value t149974[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_64848, NM(492), SITE(90774)), Value(1.0))}; invoke(t149973, NM(569), SITE(90775), t149974, uint32_t(9)); }); });
(void)({ const Value t149975 = P15_64850; ({ const Value t149976[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_64851, G.TILE_1161, Value(0.0)}; invoke(t149975, NM(282), SITE(90776), t149976, uint32_t(8)); }); });
for (Walk t149977(listed({Value((-13.0)), Value(14.0)})); t149977.next();) { Value a2_64853 = t149977.now();
{
(void)({ const Value t149978 = P15_64850; ({ const Value t149979[] = {a2_64853, Value(0.0), Value(9.0), Value(38.0), wall6_64851}; invoke(t149978, NM(476), SITE(90777), t149979, uint32_t(5)); }); });
(void)({ const Value t149980 = P15_64850; ({ const Value t149981[] = {listed({listed({listed({Value((num(a2_64853) - 0.4)), Value(21.0)}), listed({add(a2_64853, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_64853) - 0.4)), Value(31.0)}), listed({add(a2_64853, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64849, NM(302), SITE(90778))))))}; invoke(t149980, NM(210), SITE(90779), t149981, uint32_t(3)); }); });
(void)({ const Value t149982 = P15_64850; ({ const Value t149983[] = {listed({listed({Value((num(a2_64853) - 0.6)), Value(38.0)}), listed({Value((num(a2_64853) - 0.8)), Value(41.0)}), listed({add(a2_64853, Value(1.4)), Value(46.0)}), listed({add(a2_64853, Value(3.0)), Value(47.6)}), listed({add(a2_64853, Value(3.0)), Value(50.0)}), listed({add(a2_64853, Value(4.5)), Value(56.0)}), listed({add(a2_64853, Value(6.0)), Value(50.0)}), listed({add(a2_64853, Value(6.0)), Value(47.6)}), listed({add(a2_64853, Value(7.6)), Value(46.0)}), listed({add(a2_64853, Value(9.8)), Value(41.0)}), listed({add(a2_64853, Value(9.6)), Value(38.0)})}), cap5_64852}; invoke(t149982, NM(562), SITE(90780), t149983, uint32_t(2)); }); });
(void)({ const Value t149984 = P15_64850; ({ const Value t149985[] = {add(a2_64853, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_64848, NM(492), SITE(90781)), a2_64853), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t149984, NM(569), SITE(90782), t149985, uint32_t(10)); }); });
(void)({ const Value t149986 = P15_64850; ({ const Value t149987[] = {add(a2_64853, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t149986, NM(349), SITE(90783), t149987, uint32_t(5)); }); });
}
}
(void)({ const Value t149988 = P15_64850; ({ const Value t149989[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_64851}; invoke(t149988, NM(562), SITE(90784), t149989, uint32_t(2)); }); });
(void)({ const Value t149990 = P15_64850; ({ const Value t149991[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t149990, NM(476), SITE(90785), t149991, uint32_t(5)); }); });
(void)({ const Value t149992 = P15_64850; ({ const Value t149993[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_64848, NM(492), SITE(90786)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t149992, NM(569), SITE(90787), t149993, uint32_t(10)); }); });
(void)({ const Value t149994 = P15_64850; ({ const Value t149995[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t149994, NM(567), SITE(90788), t149995, uint32_t(3)); }); });
(void)({ const Value t149996 = P15_64850; ({ const Value t149997[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149996, NM(567), SITE(90789), t149997, uint32_t(3)); }); });
(void)({ const Value t149998 = P15_64850; ({ const Value t149999[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149998, NM(567), SITE(90790), t149999, uint32_t(3)); }); });
return undefined;
}
// function 45853
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65276 = c[0]; Value i_65277 = c[1]; Value T6_65278 = c[2]; 
Value g_65279 = ({ const Value t151408 = K2_65276; ({ const Value t151409[] = {Value(0.3), get(T6_65278, NM(302), SITE(91626))}; invoke(t151408, NM(34), SITE(91627), t151409, uint32_t(2)); }); }); Value P15_65280 = f477(K2_65276, T6_65278, made(SHAPE(963), {g_65279})); double n3_65281 = 22.0;
for (Walk t151410(listed({Value(1.0), Value(0.0)})); t151410.next();) { Value back6_65282 = t151410.now();
{ double e_65283 = 0.0;
for (; (e_65283 < n3_65281); (e_65283 = (e_65283 + 1.0))) {
{
double a2_65284 = ({ double t151414 = ((e_65283 - (n3_65281 / 2.0)) * 25.0); (t151414 + (12.0 * num(({ const Value t151412 = T6_65278; ({ const Value t151413[] = {add(Value(1.0), back6_65282), Value(e_65283)}; invoke(t151412, NM(61), SITE(91628), t151413, uint32_t(2)); }); })))); }); double mid6_65285 = std::exp((-Jpow(((e_65283 - (n3_65281 * 0.45)) / 5.0), 2.0))); double h4_65286 = (truthy(back6_65282) ? ({ double t151419 = (26.0 + ((58.0 * mid6_65285) * num(({ const Value t151415 = T6_65278; ({ const Value t151416[] = {Value(3.0), Value(e_65283)}; invoke(t151415, NM(61), SITE(91629), t151416, uint32_t(2)); }); })))); (t151419 + (8.0 * num(({ const Value t151417 = T6_65278; ({ const Value t151418[] = {Value(4.0), Value(e_65283)}; invoke(t151417, NM(61), SITE(91630), t151418, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151420 = T6_65278; ({ const Value t151421[] = {Value(5.0), Value(e_65283)}; invoke(t151420, NM(61), SITE(91631), t151421, uint32_t(2)); }); }))))); double w_65287 = (13.0 + (11.0 * num(({ const Value t151422 = T6_65278; ({ const Value t151423[] = {add(Value(6.0), back6_65282), Value(e_65283)}; invoke(t151422, NM(61), SITE(91632), t151423, uint32_t(2)); }); })))); Value q2_65288 = ({ Value t151426 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151426, double(i32((num(({ const Value t151424 = T6_65278; ({ const Value t151425[] = {add(Value(8.0), back6_65282), Value(e_65283)}; invoke(t151424, NM(61), SITE(91633), t151425, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151427 = T6_65278; ({ const Value t151428[] = {add(Value(10.0), back6_65282), Value(e_65283)}; invoke(t151427, NM(61), SITE(91634), t151428, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151429 = P15_65280; ({ const Value t151430[] = {Value(a2_65284), Value((-4.0)), Value(w_65287), Value((h4_65286 + 4.0)), q2_65288}; invoke(t151429, NM(476), SITE(91635), t151430, uint32_t(5)); }); });
if ((!truthy(back6_65282) && less(({ const Value t151431 = T6_65278; ({ const Value t151432[] = {Value(12.0), Value(e_65283)}; invoke(t151431, NM(61), SITE(91636), t151432, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151433 = P15_65280; ({ const Value t151434[] = {listed({listed({Value((a2_65284 - 0.5)), Value((h4_65286 - 0.2))}), listed({Value((a2_65284 + 3.0)), Value((h4_65286 + 5.0))}), listed({Value(((a2_65284 + w_65287) - 3.0)), Value((h4_65286 + 5.0))}), listed({Value(((a2_65284 + w_65287) + 0.5)), Value((h4_65286 - 0.2))})}), ({ const Value t151435 = P15_65280; ({ const Value t151436[] = {G.TILE_1161}; invoke(t151435, NM(565), SITE(91637), t151436, uint32_t(1)); }); })}; invoke(t151433, NM(562), SITE(91638), t151434, uint32_t(2)); }); });
} else {
(void)({ const Value t151437 = P15_65280; ({ const Value t151438[] = {Value((a2_65284 + (w_65287 * 0.3))), Value(h4_65286), Value((w_65287 * 0.3)), Value(2.6), q2_65288, Value(false)}; invoke(t151437, NM(476), SITE(91639), t151438, uint32_t(6)); }); });
}
(void)({ const Value t151439 = P15_65280; ({ const Value t151440[] = {Value((a2_65284 + 1.6)), Value(2.0), Value(std::floor(((w_65287 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65286 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151442 = ({ Value t151441 = get(i_65277, NM(492), SITE(91640)); add(t151441, Value(e_65283)); }); add(t151442, Value((num(back6_65282) * 40.0))); }), made(SHAPE(1526), {Value(0.94)})}; invoke(t151439, NM(569), SITE(91641), t151440, uint32_t(10)); }); });
if (truthy(({ const Value t151443 = back6_65282; !truthy(t151443) ? t151443 : Value((h4_65286 > 58.0)); }))) {
(void)({ const Value t151444 = P15_65280; ({ const Value t151445[] = {Value((a2_65284 + (w_65287 / 2.0))), Value((h4_65286 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151444, NM(133), SITE(91642), t151445, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151446 = P15_65280; ({ const Value t151447[] = {Value((-58.0)), Value(function(w10032, "", 0, {K2_65276, T6_65278, g_65279, i_65277}, 2))}; invoke(t151446, NM(224), SITE(91643), t151447, uint32_t(2)); }); });
return undefined;
}
// function 46261
Value w10080(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_65598 = c.fn->held_()[0];  Value K2_65599 = c[0]; Value n3_65600 = c[1]; Value z_65601 = c[2]; Value i0_65602 = c[3]; Value N8_65603 = c[4]; Value x02_65604 = c[5]; Value dx_65605 = c[6]; Value SP_65606 = c[7]; Value Y_65607 = c[8]; 
(void)({ const Value t152105[] = {K2_65599, n3_65600, z_65601, i0_65602, N8_65603, x02_65604, dx_65605, SP_65606, Y_65607}; call(first4_65598, undefined, t152105, uint32_t(9)); });
Value sd_65608 = get(get(K2_65599, NM(500), SITE(92041)), NM(492), SITE(92042));
if (truthy(({ const Value t152107 = ({ const Value t152106[] = {K2_65599, TX(1946)}; call(G.has3_1403, undefined, t152106, uint32_t(2)); }); !truthy(t152107) ? t152107 : Value((((equal(z_65601, Value(53.0)) || equal(z_65601, Value(68.0))) || equal(z_65601, Value(95.0))) || equal(z_65601, Value(150.0)))); }))) {
for (Walk t152108((equal(z_65601, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_65601, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_65601, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t152108.next();) { const Value t152109 = listOf(t152108.now()); Value zz_65609 = element(t152109, 0.0); Value e_65610 = element(t152109, 1.0);
(void)f512(K2_65599, made(SHAPE(1572), {zz_65609, e_65610, Value(96.0), Value((less(zz_65609, Value(60.0), 0) ? 0.34 : 0.82)), zz_65609, Value(function(w10081, "has", 1, {}, 2)), ({ const Value t152110[] = {((equal(zz_65609, Value(84.0)) || equal(zz_65609, Value(61.0))) ? TX(11728) : TX(2574))}; call(G.fruit_1392, undefined, t152110, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152112 = ({ const Value t152111[] = {K2_65599, TX(11730)}; call(G.has3_1403, undefined, t152111, uint32_t(2)); }); !truthy(t152112) ? t152112 : Value(((equal(z_65601, Value(68.0)) || equal(z_65601, Value(95.0))) || equal(z_65601, Value(150.0)))); }))) {
for (Walk t152113((equal(z_65601, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_65601, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t152113.next();) { Value zz_65612 = t152113.now();
(void)f512(K2_65599, made(SHAPE(1573), {zz_65612, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_65612, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w10082, "has", 1, {}, 2)), G.hops_1393}));
}
}
for (Walk t152114(listed({listed({TX(11731), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(11731), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(11731), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(610), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(610), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(601), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(601), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t152114.next();) { const Value t152115 = listOf(t152114.now()); Value k_65614 = element(t152115, 0.0); Value zr_65615 = element(t152115, 1.0); Value zz_65616 = element(t152115, 2.0); Value G22_65617 = element(t152115, 3.0); Value sh4_65618 = element(t152115, 4.0);
if (truthy(({ const bool t152119 = equal(z_65601, zr_65615); !t152119 ? Value(t152119) : ({ const Value t152118 = element(({ Value t152116 = get(K2_65599, NM(646), SITE(92043)); element(t152116, get(K2_65599, NM(647), SITE(92044))); }), k_65614); truthy(t152118) ? t152118 : element(({ Value t152117 = get(K2_65599, NM(646), SITE(92045)); element(t152117, get(K2_65599, NM(649), SITE(92046))); }), k_65614); }); }))) {
(void)f512(K2_65599, made(SHAPE(1527), {zz_65616, G22_65617, G22_65617, Value(0.0), sh4_65618, Value(function(w10083, "sure", 1, {K2_65599, zz_65616, G22_65617}, 2)), add(Value(60.0), zz_65616), Value(60.0), Value(true), Value(function(w10084, "has", 1, {k_65614}, 2)), ({ const Value t152120[] = {k_65614}; call(G.behind_1400, undefined, t152120, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152122 = ({ const Value t152121[] = {K2_65599, TX(610)}; call(G.has3_1403, undefined, t152121, uint32_t(2)); }); !truthy(t152122) ? t152122 : Value(equal(z_65601, Value(53.0))); }))) {
(void)f512(K2_65599, made(SHAPE(1574), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w10085, "has", 1, {}, 2)), G.quay_1402}));
}
if (truthy(({ const Value t152124 = ({ const Value t152123[] = {K2_65599, TX(2301)}; call(G.has3_1403, undefined, t152123, uint32_t(2)); }); !truthy(t152124) ? t152124 : Value(equal(z_65601, Value(53.0))); }))) {
(void)f512(K2_65599, made(SHAPE(1574), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w10086, "has", 1, {}, 2)), G.avenue_1394}));
}
if (truthy(({ const Value t152127 = ({ const Value t152126 = ({ const Value t152125[] = {K2_65599, TX(2764)}; call(G.has3_1403, undefined, t152125, uint32_t(2)); }); !truthy(t152126) ? t152126 : Value(less(z_65601, Value(2000.0), 0)); }); !truthy(t152127) ? t152127 : Value(less(z_65601, Value(100.0), 1)); }))) {
{
Value on14_65623 = Value(function(w10087, "on14", 1, {sd_65608, K2_65599}, 2)); Value col_65624 = element(made(SHAPE(509), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_65601);
if (truthy(({ const Value t152128 = col_65624; !truthy(t152128) ? t152128 : Value(f511(K2_65599, z_65601, i0_65602, N8_65603, x02_65604, dx_65605, SP_65606, Y_65607, col_65624, on14_65623, 0.96)); }))) {
{
double m3_65627 = ({ Value t152129 = get(K2_65599, NM(116), SITE(92047)); (num(t152129) / num(add(z_65601, get(K2_65599, NM(587), SITE(92048))))); }); Value seams2_65628 = element(made(SHAPE(509), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_65601);
for (Walk t152130(seams2_65628); t152130.next();) { const Value t152131 = listOf(t152130.now()); Value b_65629 = element(t152131, 0.0); Value q2_65630 = element(t152131, 1.0); Value h4_65631 = element(t152131, 2.0);
{
const Value t152132 = K2_65599; needObject(t152132); Value c2_65632 = get(t152132, NM(186), SITE(92049)); Value l_65633 = Value(array());
{ double i_65635 = 0.0;
for (; less(Value(i_65635), N8_65603, 0); (i_65635 = (i_65635 + 1.0))) {
if (((!truthy(i_65635) || ({ double t152134 = i_65635; (t152134 == (num(N8_65603) - 1.0)); })) || !truthy(double(i32(num(add(i0_65602, Value(i_65635)))) & i32(1.0))))) {
(void)({ const Value t152135 = l_65633; ({ const Value t152136[] = {listed({add(x02_65604, Value((i_65635 * num(SP_65606)))), ({ Value t152139 = element(Y_65607, i_65635); add(t152139, Value((num(add(b_65629, Value((2.2 * num(({ const Value t152137[] = {sd_65608, add(Value(1690.0), b_65629), Value(({ double t152138 = (num(add(i0_65602, Value(i_65635))) * num(dx_65605)); (t152138 / (num(z_65601) * 0.2)); }))}; call(G.noise_269, undefined, t152137, uint32_t(3)); })))))) * m3_65627))); })})}; invoke(t152135, NM(2), SITE(92050), t152136, uint32_t(1)); }); });
}
} }
Value g_65634 = ({ const Value t152140 = c2_65632; ({ const Value t152141[] = {x02_65604, Value(0.0), add(x02_65604, Value(((num(N8_65603) - 1.0) * num(SP_65606)))), Value(0.0)}; invoke(t152140, NM(301), SITE(92051), t152141, uint32_t(4)); }); });
{ double e_65636 = 0.0;
for (; (e_65636 <= 8.0); (e_65636 = (e_65636 + 1.0))) {
(void)({ const Value t152143 = g_65634; ({ const Value t152144[] = {Value((e_65636 / 8.0)), ({ const Value t152145 = K2_65599; ({ const Value t152146[] = {({ const Value t152147 = K2_65599; ({ const Value t152148[] = {z_65601, ({ const Value t152149 = K2_65599; ({ const Value t152150[] = {({ const Value t152151 = get(K2_65599, NM(207), SITE(92052)); ({ const Value t152152[] = {q2_65630}; invoke(t152151, NM(193), SITE(92053), t152152, uint32_t(1)); }); }), Value(0.6)}; invoke(t152149, NM(584), SITE(92054), t152150, uint32_t(2)); }); })}; invoke(t152147, NM(372), SITE(92055), t152148, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t152153[] = {Value(f10087(Value((num(add(i0_65602, Value(({ double t152154 = (e_65636 / 8.0); (t152154 * (num(N8_65603) - 1.0)); })))) * num(dx_65605))), sd_65608, K2_65599))}; call(G.clamp4_264, undefined, t152153, uint32_t(1)); }))))}; invoke(t152145, NM(555), SITE(92056), t152146, uint32_t(2)); }); })}; invoke(t152143, NM(45), SITE(92057), t152144, uint32_t(2)); }); });
} }
(void)({ const Value t152155 = c2_65632; invoke(t152155, NM(119), SITE(92058), nullptr, uint32_t(0)); });
(void)({ const Value t152156 = l_65633; ({ const Value t152157[] = {Value(function(w10089, "", 2, {c2_65632}, 2))}; invoke(t152156, NM(21), SITE(92059), t152157, uint32_t(1)); }); });
for (Walk t152158(({ const Value t152161 = ({ const Value t152160 = l_65633; invoke(t152160, NM(74), SITE(92060), nullptr, uint32_t(0)); }); invoke(t152161, NM(59), SITE(92061), nullptr, uint32_t(0)); })); t152158.next();) { const Value t152159 = listOf(t152158.now()); Value x_65640 = element(t152159, 0.0); Value y_65641 = element(t152159, 1.0);
(void)({ const Value t152162 = c2_65632; ({ const Value t152163[] = {x_65640, add(y_65641, Value((num(h4_65631) * m3_65627)))}; invoke(t152162, NM(276), SITE(92062), t152163, uint32_t(2)); }); });
}
(void)({ const Value t152164 = c2_65632; invoke(t152164, NM(277), SITE(92063), nullptr, uint32_t(0)); });
(void)({ const Value t152165 = g_65634; set(c2_65632, NM(27), t152165, SITE(92064)); t152165; });
(void)({ const Value t152166 = c2_65632; invoke(t152166, NM(204), SITE(92065), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t152167(G.CLIFFS_1389); t152167.next();) { Value k_65642 = t152167.now();
if (truthy(({ const Value t152169 = ({ const Value t152168[] = {K2_65599, k_65642}; call(G.has3_1403, undefined, t152168, uint32_t(2)); }); !truthy(t152169) ? t152169 : element(get(element(G.CLIFFS_1389, k_65642), NM(64), SITE(92066)), z_65601); }))) {
{
Value C7_65643 = element(G.CLIFFS_1389, k_65642);
(void)f509(K2_65599, n3_65600, z_65601, i0_65602, N8_65603, x02_65604, dx_65605, SP_65606, Y_65607, made(SHAPE(1575), {Value(function(w10090, "share", 2, {C7_65643, sd_65608, K2_65599, k_65642}, 2)), element(get(C7_65643, NM(64), SITE(92067)), z_65601), get(C7_65643, NM(178), SITE(92068)), get(C7_65643, NM(588), SITE(92069)), element(get(C7_65643, NM(590), SITE(92070)), z_65601), get(C7_65643, NM(221), SITE(92071))}));
}
}
}
return undefined;
}
// useHorns 50619
Value w10344(const Call& c) { Globals& G = *now_; (void)c;     Value map_66641 = c[0]; 
return ({ const Value t154339 = global(NM(50), SITE(93360)); ({ const Value t154340[] = {G.number_1610, map_66641}; invoke(t154339, NM(55), SITE(93361), t154340, uint32_t(2)); }); });
}
// W0 51350
double f10398(Value moto2_66834, Box* free4_66836, Value T6_66824, Value here3_66822, double wild3_66837, double lim9_66833, Box* over25_66835, double cap5_66830) { 
return ({ Value t154893 = (truthy(moto2_66834) ? free4_66836->v : Value((num(({ const Value t154891 = T6_66824; ({ const Value t154892[] = {here3_66822}; invoke(t154891, NM(746), SITE(93932), t154892, uint32_t(1)); }); })) * wild3_66837))); Jmin(Jmin(num(t154893), (truthy(lim9_66833) ? (lim9_66833 * num(over25_66835->v)) : 1000000000.0)), cap5_66830); });
}
// function 53174
Value w10568(const Call& c) { (void)c;     Value __67795 = c[0]; Value i_67796 = c[1]; 
return Value((Jmod(num(i_67796), 3.0) < 2.0));
}
// tell 53228
Value w10570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67828 = c[0]; Value how_67829 = c[1]; Value why_67830 = c[2]; Value t157368 = c[3]; if (t157368.undef()) t157368 = Value(0.1); Value wait_67831 = t157368; Value t157369 = c[4]; if (t157369.undef()) t157369 = Value(false); Value beside8_67832 = t157369; 
Value H7_67833 = get(get(self, NM(790), SITE(96465)), NM(1446), SITE(96466));
(void)({ const double t157371 = Jmax(num(({ const Value t157370 = get(o_67828, NM(66), SITE(96467)); truthy(t157370) ? t157370 : Value(0.0); })), 0.9); set(o_67828, NM(66), Value(t157371), SITE(96468)); t157371; });
(void)({ const Value t157372 = get(H7_67833, NM(2161), SITE(96469)); ({ const Value t157373[] = {made(SHAPE(1612), {o_67828, add(wait_67831, Value((0.25 * num(({ const Value t157374 = get(self, NM(790), SITE(96470)); invoke(t157374, NM(1383), SITE(96471), nullptr, uint32_t(0)); }))))), Value(function(w10571, "do", 1, {beside8_67832, H7_67833, how_67829, why_67830, self}, 2))})}; invoke(t157372, NM(2), SITE(96472), t157373, uint32_t(1)); }); });
return undefined;
}
// lead 54786
Value w10700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68511 = null;
double me_68512 = Jmax(0.0, num(({ const Value t159619 = self; ({ const Value t159620[] = {get(self, NM(143), SITE(98975))}; invoke(t159619, NM(159), SITE(98976), t159620, uint32_t(1)); }); }))); double to2_68513 = Jmax(0.0, num(({ const Value t159621 = self; ({ const Value t159622[] = {({ const Value t159623 = get(self, NM(792), SITE(98977)); !t159623.none() ? t159623 : get(self, NM(143), SITE(98978)); })}; invoke(t159621, NM(159), SITE(98979), t159622, uint32_t(1)); }); })));
for (Walk t159624(get(self, NM(117), SITE(98980))); t159624.next();) { Value o_68514 = t159624.now();
if (((((less(get(o_68514, NM(370), SITE(98981)), Value(0.0), 1) && !truthy(get(o_68514, NM(780), SITE(98982)))) && ({ Value t159625 = get(o_68514, NM(103), SITE(98983)); less(t159625, get(self, NM(103), SITE(98984)), 1); })) && (({ Value t159626 = get(o_68514, NM(103), SITE(98985)); (num(t159626) - num(get(self, NM(103), SITE(98986)))); }) < 90.0)) && !truthy(({ const Value t159627 = get(get(self, NM(15), SITE(98987)), NM(425), SITE(98988)); !truthy(t159627) ? t159627 : Value(equal(get(o_68514, NM(152), SITE(98989)), TX(2164))); })))) {
{
Value y_68515 = get(o_68514, NM(81), SITE(98990)); double w_68516 = ({ double t159631 = (num(({ const Value t159628 = self; ({ const Value t159629[] = {o_68514}; invoke(t159628, NM(1439), SITE(98991), t159629, uint32_t(1)); }); })) - 0.04); (t159631 + (truthy(({ const Value t159630 = get(get(self, NM(15), SITE(98992)), NM(1764), SITE(98993)); !truthy(t159630) ? t159630 : Value(equal(get(o_68514, NM(152), SITE(98994)), TX(2164))); })) ? 0.25 : 0.0)); }); bool away3_68517 = ((std::fabs((to2_68513 - me_68512)) > 0.5) && (std::fabs((num(y_68515) - to2_68513)) > w_68516));
if ((away3_68517 || (((std::fabs((num(y_68515) - me_68512)) > w_68516) && (std::fabs((num(y_68515) - to2_68513)) > w_68516)) && !(((({ Value t159632 = get(o_68514, NM(428), SITE(98995)); !equal(t159632, ({ 0.0; undefined; })); }) && ({ Value t159633 = get(o_68514, NM(2986), SITE(98996)); equal(t159633, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_68514, NM(428), SITE(98997))) - me_68512)) < w_68516)) && (std::fabs((num(y_68515) - me_68512)) < (w_68516 + 0.35)))))) {
continue;
}
double d_68518 = ({ double t159636 = ({ Value t159634 = get(o_68514, NM(103), SITE(98998)); (num(t159634) - num(get(self, NM(103), SITE(98999)))); }); (t159636 - (num(({ Value t159635 = get(o_68514, NM(85), SITE(99000)); add(t159635, get(self, NM(85), SITE(99001))); })) / 2.0)); });
if (((d_68518 > (-1.0)) && (!truthy(r4_68511) || less(Value(d_68518), get(r4_68511, NM(550), SITE(99002)), 0)))) {
(void)(r4_68511 = made(SHAPE(1667), {Value(d_68518), get(o_68514, NM(296), SITE(99003)), o_68514}));
}
}
}
}
return r4_68511;
}
// free 55355
Value w10712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68712 = c[0]; 
Value r4_68713 = ({ const Value t160468 = self; ({ const Value t160469[] = {o_68712, Value(1.0), G.F25_1766}; invoke(t160468, NM(256), SITE(100108), t160469, uint32_t(3)); }); });
return Value((less(get(r4_68713, NM(149), SITE(100109)), Value(4.0), 1) && ({ Value t160471 = get(r4_68713, NM(158), SITE(100110)); less(t160471, Value((6.0 + (Jmax(0.0, ({ Value t160470 = get(r4_68713, NM(3073), SITE(100111)); (num(t160470) - num(get(o_68712, NM(296), SITE(100112)))); })) * 3.0))), 1); })));
}
// wave 55863
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value d_68808 = c[0]; 
return Value(((std::fabs(num(d_68808)) < G.APART3_1782) ? Jpow(std::cos(({ double t160774 = (num(d_68808) * M_PI); (t160774 / (2.0 * G.APART3_1782)); })), 2.0) : 0.0));
}
// drum 56662
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value t_69487 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t162025[] = {Value(0.0), ({ const Value t162026[] = {Value((num(t_69487) * 13.0))}; call(G.sin3_1842, undefined, t162026, uint32_t(1)); })}; call(G.max3_1845, undefined, t162025, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t162027[] = {Value(0.0), ({ const Value t162028[] = {Value(((num(t_69487) * 13.0) + 2.4))}; call(G.sin3_1842, undefined, t162028, uint32_t(1)); })}; call(G.max3_1845, undefined, t162027, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t162029[] = {Value((num(t_69487) * 6.5))}; call(G.sin3_1842, undefined, t162029, uint32_t(1)); }))))});
}
// tug 56685
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value t_69504 = c[0]; 
return made(SHAPE(1719), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t162054[] = {Value((num(t_69504) * 6.0))}; call(G.sin3_1842, undefined, t162054, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// itch 56730
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value t_69536 = c[0]; 
return made(SHAPE(1729), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t162101[] = {Value((num(t_69536) * 12.0))}; call(G.sin3_1842, undefined, t162101, uint32_t(1)); })))))}), G.E_1856, Value(1.0)});
}
// still5 57726
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69606 = c[0]; Value key7_69607 = c[1]; Value box11_69608 = c[2]; Value paint4_69609 = c[3]; 
if ((!G.DOM3_1874 || !truthy(get(c2_69606, NM(548), SITE(101013))))) {
return ({ const Value t162218[] = {c2_69606}; call(paint4_69609, undefined, t162218, uint32_t(1)); });
}
Value q2_69610 = ({ const Value t162219 = c2_69606; invoke(t162219, NM(548), SITE(101014), nullptr, uint32_t(0)); });
if (!truthy(q2_69610)) {
return ({ const Value t162220[] = {c2_69606}; call(paint4_69609, undefined, t162220, uint32_t(1)); });
}
Value s2_69611 = ({ const Value t162221[] = {get(q2_69610, NM(186), SITE(101015)), get(q2_69610, NM(550), SITE(101016))}; call(G.hypot3_1871, undefined, t162221, uint32_t(2)); });
if (!less(s2_69611, Value(0.0), 1)) {
return ({ const Value t162222[] = {c2_69606}; call(paint4_69609, undefined, t162222, uint32_t(1)); });
}
double z_69612 = Jpow(1.09, std::ceil((std::log((num(s2_69611) * 1.08)) / std::log(1.09)))); double w_69613 = std::ceil((({ Value t162223 = element(box11_69608, 2.0); (num(t162223) - num(element(box11_69608, 0.0))); }) * z_69612)); double h4_69614 = std::ceil((({ Value t162224 = element(box11_69608, 3.0); (num(t162224) - num(element(box11_69608, 1.0))); }) * z_69612));
if (((((w_69613 * h4_69614) > 900000.0) || (w_69613 < 8.0)) || (h4_69614 < 8.0))) {
return ({ const Value t162225[] = {c2_69606}; call(paint4_69609, undefined, t162225, uint32_t(1)); });
}
(void)(key7_69607 = ({ Value t162226 = key7_69607; add(t162226, add(TX(254), Value(w_69613))); }));
Value p_69615 = ({ const Value t162227 = G.KEPT3_1881; ({ const Value t162228[] = {key7_69607}; invoke(t162227, NM(75), SITE(101017), t162228, uint32_t(1)); }); });
if (!truthy(p_69615)) {
{
Value n3_69616 = add(({ const Value t162231 = ({ const Value t162229 = G.ASKED_1882; ({ const Value t162230[] = {key7_69607}; invoke(t162229, NM(75), SITE(101018), t162230, uint32_t(1)); }); }); truthy(t162231) ? t162231 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1882, NM(111), SITE(101019)), Value(400.0), 1)) {
(void)({ const Value t162232 = G.ASKED_1882; invoke(t162232, NM(530), SITE(101020), nullptr, uint32_t(0)); });
}
(void)({ const Value t162233 = G.ASKED_1882; ({ const Value t162234[] = {key7_69607, n3_69616}; invoke(t162233, NM(76), SITE(101021), t162234, uint32_t(2)); }); });
if (less(n3_69616, Value(4.0), 0)) {
return ({ const Value t162235[] = {c2_69606}; call(paint4_69609, undefined, t162235, uint32_t(1)); });
}
(void)({ const Value t162236 = G.ASKED_1882; ({ const Value t162237[] = {key7_69607}; invoke(t162236, NM(115), SITE(101022), t162237, uint32_t(1)); }); });
(void)(p_69615 = ({ const Value t162238 = global(NM(5), SITE(101023)); ({ const Value t162239[] = {TX(19)}; invoke(t162238, NM(41), SITE(101024), t162239, uint32_t(1)); }); }));
(void)({ const double t162240 = w_69613; set(p_69615, NM(29), Value(t162240), SITE(101025)); t162240; });
(void)({ const double t162241 = h4_69614; set(p_69615, NM(42), Value(t162241), SITE(101026)); t162241; });
Value g_69617 = ({ const Value t162242 = p_69615; ({ const Value t162243[] = {TX(20)}; invoke(t162242, NM(43), SITE(101027), t162243, uint32_t(1)); }); });
(void)({ const Value t162244 = g_69617; ({ const Value t162245[] = {Value(z_69612), Value(0.0), Value(0.0), Value((-z_69612)), Value(((-num(element(box11_69608, 0.0))) * z_69612)), Value((num(element(box11_69608, 3.0)) * z_69612))}; invoke(t162244, NM(118), SITE(101028), t162245, uint32_t(6)); }); });
(void)({ const Value t162247 = ({ const Value t162246 = TX(225); set(g_69617, NM(325), t162246, SITE(101029)); t162246; }); set(g_69617, NM(303), t162247, SITE(101030)); t162247; });
(void)({ const Value t162248[] = {g_69617}; call(paint4_69609, undefined, t162248, uint32_t(1)); });
(void)(G.area3_1883 = (G.area3_1883 + (w_69613 * h4_69614)));
for (Walk t162249(G.KEPT3_1881); t162249.next();) { const Value t162250 = listOf(t162249.now()); Value k_69618 = element(t162250, 0.0); Value v_69619 = element(t162250, 1.0);
{
if (((G.area3_1883 < 5000000.0) && less(get(G.KEPT3_1881, NM(111), SITE(101031)), Value(90.0), 0))) {
break;
}
(void)({ const Value t162251 = G.KEPT3_1881; ({ const Value t162252[] = {k_69618}; invoke(t162251, NM(115), SITE(101032), t162252, uint32_t(1)); }); });
(void)(G.area3_1883 = ({ double t162254 = G.area3_1883; (t162254 - ({ Value t162253 = get(v_69619, NM(29), SITE(101033)); (num(t162253) * num(get(v_69619, NM(42), SITE(101034)))); })); }));
}
}
}
} else {
(void)({ const Value t162255 = G.KEPT3_1881; ({ const Value t162256[] = {key7_69607}; invoke(t162255, NM(115), SITE(101035), t162256, uint32_t(1)); }); });
}
(void)({ const Value t162257 = G.KEPT3_1881; ({ const Value t162258[] = {key7_69607, p_69615}; invoke(t162257, NM(76), SITE(101036), t162258, uint32_t(2)); }); });
(void)({ const Value t162259 = c2_69606; invoke(t162259, NM(35), SITE(101037), nullptr, uint32_t(0)); });
(void)({ const Value t162260 = c2_69606; ({ const Value t162261[] = {Value(1.0), Value((-1.0))}; invoke(t162260, NM(188), SITE(101038), t162261, uint32_t(2)); }); });
(void)({ const Value t162262 = c2_69606; ({ const Value t162263[] = {p_69615, element(box11_69608, 0.0), Value((-num(element(box11_69608, 3.0)))), Value((w_69613 / z_69612)), Value((h4_69614 / z_69612))}; invoke(t162262, NM(47), SITE(101039), t162263, uint32_t(5)); }); });
(void)({ const Value t162264 = c2_69606; invoke(t162264, NM(40), SITE(101040), nullptr, uint32_t(0)); });
return undefined;
}
// own4 60668
Value w11044(const Call& c) { (void)c;     Value o_69842 = c[0]; 
Value q2_69843 = glue({({ const Value t162619 = get(o_69842, NM(80), SITE(101219)); !t162619.none() ? t162619 : TX(2); }), get(o_69842, NM(460), SITE(101220)), get(o_69842, NM(258), SITE(101221)), get(o_69842, NM(284), SITE(101222))});
double h4_69844 = 7.0;
{ double i_69845 = 0.0;
for (; ({ double t162621 = i_69845; less(Value(t162621), lengthOf(q2_69843, SITE(101223)), 0); }); (i_69845 = (i_69845 + 1.0))) {
(void)(h4_69844 = double(i32(num(({ double t162624 = (h4_69844 * 31.0); add(Value(t162624), ({ const Value t162622 = q2_69843; ({ const Value t162623[] = {Value(i_69845)}; invoke(t162622, NM(513), SITE(101224), t162623, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_69844) >> (u32(0.0) & 31)), 997.0));
}
// function 61528
Value w11169(const Call& c) { (void)c;   const Value k_70266 = c.fn->held_()[0];  Value a2_70271 = c[0]; 
return Value((!equal(a2_70271, k_70266) && !truthy(get(a2_70271, NM(1135), SITE(102023)))));
}
// lit4 61918
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70295 = c[0]; Value T6_70296 = c[1]; Value n3_70297 = c[2]; Value t163804 = c[3]; if (t163804.undef()) t163804 = G.GLASS5_2060; Value q2_70298 = t163804; 
return ({ const Value t163805 = K2_70295; ({ const Value t163806[] = {({ const Value t163807 = T6_70296; ({ const Value t163808[] = {q2_70298}; invoke(t163807, NM(876), SITE(102154), t163808, uint32_t(1)); }); }), G.WARM9_2061, Value((0.85 * num(({ const Value t163809 = get(K2_70295, NM(207), SITE(102155)); ({ const Value t163810[] = {Value((0.2 + (0.3 * num(n3_70297)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t163809, NM(220), SITE(102156), t163810, uint32_t(4)); }); }))))}; invoke(t163805, NM(556), SITE(102157), t163806, uint32_t(3)); }); });
}
// function 68310
static Sleeper g11408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71219 = c[0]; 
if ((!truthy(get(S44_71219, NM(1062), SITE(104967))) || less(get(get(S44_71219, NM(1062), SITE(104968)), NM(493), SITE(104969)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_71220 = ({ const Value t167685 = S44_71219; ({ const Value t167686[] = {({ const Value t167687 = S44_71219; ({ const Value t167688[] = {TX(1119), TX(1165), TX(53), TX(1399), TX(1342)}; invoke(t167687, NM(1128), SITE(104970), t167688, uint32_t(5)); }); }), ({ const Value t167689 = S44_71219; ({ const Value t167690[] = {TX(13), TX(9)}; invoke(t167689, NM(1128), SITE(104971), t167690, uint32_t(2)); }); })}; invoke(t167685, NM(1129), SITE(104972), t167686, uint32_t(2)); }); }); Value m3_71221 = get(S44_71219, NM(1062), SITE(104973)); Value F6_71222 = add(({ Value t167691 = get(m3_71221, NM(7), SITE(104974)); add(t167691, Value((num(get(m3_71221, NM(85), SITE(104975))) / 2.0))); }), Value(0.9)); double B14_71223 = (({ Value t167692 = get(m3_71221, NM(7), SITE(104976)); (num(t167692) - (num(get(m3_71221, NM(85), SITE(104977))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t167693 = a2_71220; ({ const Value t167694[] = {Value(B14_71223), get(G.Z_2151, NM(450), SITE(104978))}; invoke(t167693, NM(1127), SITE(104979), t167694, uint32_t(2)); }); })});
(void)({ const double t167695 = 1.0; set(a2_71220, NM(370), Value(t167695), SITE(104980)); t167695; });
(void)(co_await Each{({ const Value t167696 = a2_71220; ({ const Value t167697[] = {TX(1209), Value(2.5)}; invoke(t167696, NM(1131), SITE(104981), t167697, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167698 = a2_71220; ({ const Value t167699[] = {({ Value t167702 = get(m3_71221, NM(7), SITE(104982)); add(t167702, ({ const Value t167700 = S44_71219; ({ const Value t167701[] = {Value((-0.6)), Value(0.6)}; invoke(t167700, NM(126), SITE(104983), t167701, uint32_t(2)); }); })); }), get(G.Z_2151, NM(450), SITE(104984)), made(SHAPE(270), {Value(0.7)})}; invoke(t167698, NM(1127), SITE(104985), t167699, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167703 = a2_71220; ({ const Value t167704[] = {({ const Value t167705 = S44_71219; ({ const Value t167706[] = {TX(117), TX(1071), TX(1235)}; invoke(t167705, NM(1128), SITE(104986), t167706, uint32_t(3)); }); }), Value(3.0), made(SHAPE(181), {(truthy(({ const Value t167707 = S44_71219; ({ const Value t167708[] = {Value(0.5)}; invoke(t167707, NM(124), SITE(104987), t167708, uint32_t(1)); }); })) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t167703, NM(1131), SITE(104988), t167704, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167709 = a2_71220; ({ const Value t167710[] = {F6_71222, get(G.Z_2151, NM(450), SITE(104989)), made(SHAPE(270), {Value(0.8)})}; invoke(t167709, NM(1127), SITE(104990), t167710, uint32_t(3)); }); })});
(void)({ const double t167711 = (-1.0); set(a2_71220, NM(370), Value(t167711), SITE(104991)); t167711; });
(void)(co_await Each{({ const Value t167712 = a2_71220; ({ const Value t167713[] = {({ const Value t167714 = S44_71219; ({ const Value t167715[] = {TX(1261), TX(1071), TX(1209)}; invoke(t167714, NM(1128), SITE(104992), t167715, uint32_t(3)); }); }), Value(2.6), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t167712, NM(1131), SITE(104993), t167713, uint32_t(3)); }); })});
Value t_71224 = Value(0.0);

while ((less(t_71224, Value(6.0), 0) && !f11409(S44_71219))) {
(void)(t_71224 = ({ Value t167716 = t_71224; add(t167716, (co_await Rest{undefined})); }));
}
if (f11409(S44_71219)) {
{
(void)({ const Value t167717 = S44_71219; ({ const Value t167718[] = {TX(1236), Value((-20.0)), a2_71220}; invoke(t167717, NM(1113), SITE(104994), t167718, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167719 = a2_71220; ({ const Value t167720[] = {TX(1236), Value(3.0)}; invoke(t167719, NM(1131), SITE(104995), t167720, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167721 = a2_71220; ({ const Value t167722[] = {TX(1261), Value(2.0)}; invoke(t167721, NM(1131), SITE(104996), t167722, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t167723 = S44_71219; ({ const Value t167724[] = {Value(0.3)}; invoke(t167723, NM(124), SITE(104997), t167724, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167725 = a2_71220; ({ const Value t167726[] = {TX(1237), Value(2.4)}; invoke(t167725, NM(1131), SITE(104998), t167726, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167727 = a2_71220; invoke(t167727, NM(143), SITE(104999), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68358
Value w11413(const Call& c) { (void)c;     Value a2_71237 = c[0]; 
return Value(({ const double t167810 = 1.0; set(a2_71237, NM(370), Value(t167810), SITE(105060)); t167810; }));
}
// function 70175
Value w11556(const Call& c) { (void)c;     Value g_71688 = c[0]; 
return ({ const Value t169701 = get(g_71688, NM(1390), SITE(106642)); !truthy(t169701) ? t169701 : Value(!truthy(get(g_71688, NM(1135), SITE(106643)))); });
}
// direct 70231
Value w11565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71711 = c[0]; 
Value N8_71712 = get(self, NM(113), SITE(106705)); Value R6_71713 = get(self, NM(1383), SITE(106706)); Value E2_71714 = get(self, NM(746), SITE(106707)); Value G22_71715 = get(self, NM(1516), SITE(106708)); double k_71717 = std::sqrt(num(E2_71714));
Value M7_71718 = get(self, NM(2281), SITE(106709));
if ((!truthy(M7_71718) || (({ const Value t169774 = M7_71718; const Value t169776 = get(t169774, NM(174), SITE(106710)); const double t169777 = (num(t169776) - num(dt_71711)); set(t169774, NM(174), Value(t169777), SITE(106711)); t169777; }) < 0.0))) {
(void)(M7_71718 = ({ const Value t169779 = (truthy(({ const Value t169778 = M7_71718; !truthy(t169778) ? t169778 : Value(!truthy(get(M7_71718, NM(989), SITE(106712)))); })) ? made(SHAPE(1801), {Value(true), Value((f11566(35.0, 100.0, R6_71713) / k_71717))}) : made(SHAPE(1802), {Value(false), Value((f11566(60.0, 150.0, R6_71713) * k_71717)), Value((less(E2_71714, Value(0.3), 0) ? 1.0 : ((less(E2_71714, Value(0.8), 1) && less(call(R6_71713, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2281), t169779, SITE(106713)); t169779; }));
}
{ double i_71724 = 1.0;
for (; (i_71724 < 4.0); (i_71724 = (i_71724 + 1.0))) {
(void)({ const Value t169781 = N8_71712; const Value t169782 = Value(i_71724); const Value t169783 = element(t169781, t169782); const double t169784 = (num(t169783) - (num(dt_71711) * (0.4 + (0.6 * num(E2_71714))))); put(t169781, t169782, Value(t169784)); t169784; });
} }
Value on14_71719 = ({ const Value t169785 = self; invoke(t169785, NM(2482), SITE(106714), nullptr, uint32_t(0)); }); bool full_71720 = (less(on14_71719, get(self, NM(440), SITE(106715)), 3) || ({ Value t169787 = ({ const Value t169786 = self; invoke(t169786, NM(1394), SITE(106716), nullptr, uint32_t(0)); }); less(t169787, Value((2.0 + (5.0 * num(E2_71714)))), 1); }));
(void)({ const Value t169788 = self; const Value t169790 = get(t169788, NM(359), SITE(106717)); const double t169791 = (num(t169790) - (num(dt_71711) * (truthy(on14_71719) ? 1.0 : 1.7))); set(t169788, NM(359), Value(t169791), SITE(106718)); t169791; });
(void)({ const double t169792 = (3.1 / Jpow(num(E2_71714), 0.8)); set(G22_71715, NM(1154), Value(t169792), SITE(106719)); t169792; });
(void)({ const double t169793 = (less(E2_71714, Value(0.7), 1) ? 3.0 : 2.0); set(G22_71715, NM(3), Value(t169793), SITE(106720)); t169793; });
(void)({ const bool t169794 = (full_71720 || less(get(self, NM(359), SITE(106721)), Value(0.0), 1)); set(G22_71715, NM(2583), Value(t169794), SITE(106722)); t169794; });
if (truthy(({ const Value t169795 = get(G22_71715, NM(2583), SITE(106723)); truthy(t169795) ? t169795 : get(G22_71715, NM(2966), SITE(106724)); }))) {
return undefined;
}
Value odd3_71721 = ({ const Value t169796 = get(self, NM(3145), SITE(106725)); ({ const Value t169797[] = {Value(function(w11567, "", 1, {}, 2))}; invoke(t169796, NM(73), SITE(106726), t169797, uint32_t(1)); }); });
{ double r4_71726 = 3.0;
for (; (r4_71726 >= 0.0); (r4_71726 = (r4_71726 - 1.0))) {
{
if (truthy(({ const Value t169801 = ({ const double t169799 = r4_71726; !truthy(t169799) ? Value(t169799) : Value(less(element(N8_71712, r4_71726), Value(0.0), 1)); }); truthy(t169801) ? t169801 : ({ const bool t169800 = (r4_71726 > 1.0); !t169800 ? Value(t169800) : odd3_71721; }); }))) {
continue;
}
Value p_71727 = ({ const Value t169802 = self; ({ const Value t169803[] = {Value(r4_71726)}; invoke(t169802, NM(1128), SITE(106727), t169803, uint32_t(1)); }); });
if (!truthy(p_71727)) {
{
if (truthy(r4_71726)) {
(void)({ const double t169804 = 6.0; put(N8_71712, Value(r4_71726), Value(t169804)); t169804; });
}
continue;
}
}
if (truthy(r4_71726)) {
(void)({ double t169807 = r4_71726; ({ const Value t169806 = ({ Value t169805 = listed({Value(0.0), Value(f11566(110.0, 230.0, R6_71713)), Value(f11566(290.0, 560.0, R6_71713)), Value(f11566(760.0, 1300.0, R6_71713))}); element(t169805, r4_71726); }); put(N8_71712, Value(t169807), t169806); t169806; }); });
}
(void)({ const double t169808 = ((truthy(get(M7_71718, NM(989), SITE(106728))) ? f11566(25.0, 65.0, R6_71713) : f11566(13.0, 40.0, R6_71713)) / k_71717); set(self, NM(359), Value(t169808), SITE(106729)); t169808; });
(void)({ const bool t169809 = true; set(G22_71715, NM(2583), Value(t169809), SITE(106730)); t169809; });
(void)({ const Value t169810 = self; ({ const Value t169811[] = {p_71727, get(p_71727, NM(1044), SITE(106731))}; invoke(t169810, NM(1103), SITE(106732), t169811, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t169812 = 5.0; set(self, NM(359), Value(t169812), SITE(106733)); t169812; });
return undefined;
}
// dark2 70520
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value q2_71930 = c[0]; 
return add(TX(1788), ({ const Value t170318 = ({ const Value t170316 = ({ const Value t170315[] = {q2_71930}; call(G.hx4_2195, undefined, t170315, uint32_t(1)); }); ({ const Value t170317[] = {Value(function(w11630, "", 1, {}, 2))}; invoke(t170316, NM(16), SITE(107202), t170317, uint32_t(1)); }); }); ({ const Value t170319[] = {TX(2)}; invoke(t170318, NM(17), SITE(107203), t170319, uint32_t(1)); }); }));
}
// function 71082
Value w11713(const Call& c) { (void)c;   const Value K2_72530 = c.fn->held_()[0];  Value g_72531 = c[0]; 
return made(SHAPE(1812), {get(g_72531, NM(493), SITE(107784)), g_72531, Value(function(w11714, "draw", 0, {K2_72530, g_72531}, 2))});
}
// function 72308
Value w11753(const Call& c) { (void)c;     Value q2_72768 = c[0]; 
return get(q2_72768, NM(493), SITE(108374));
}
// ridge 72557
Value w11770(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2487;
}
// med 72966
Value w11857(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72969 = c[0]; Value seed2_72970 = c[1]; Value r4_72971 = c[2]; 
Value l_72972 = Value(array()); double foot8_72973 = 0.07; double n3_72974 = (2.0 + double(i32((num(call(r4_72971, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_72975 = double(i32((num(call(r4_72971, undefined, nullptr, uint32_t(0))) * n3_72974)) | i32(0.0));
(void)({ const Value t172335[] = {l_72972, r4_72971, Value((num(W9_72969) * 0.08)), Value((num(W9_72969) * 0.92)), Value(foot8_72973), ({ const Value t172336[] = {Value(0.12), Value(0.2)}; call(r4_72971, undefined, t172336, uint32_t(2)); }), Value((std::ceil((num(W9_72969) * 6.0)) + 3.0))}; call(G.bank2_2274, undefined, t172335, uint32_t(7)); });
{ double i_72976 = 0.0;
for (; (i_72976 < n3_72974); (i_72976 = (i_72976 + 1.0))) {
{
double at19_72977 = (num(W9_72969) * (0.17 + ((0.66 * num(({ double t172339 = i_72976; add(Value(t172339), ({ const Value t172338[] = {Value(0.15), Value(0.85)}; call(r4_72971, undefined, t172338, uint32_t(2)); })); }))) / n3_72974))); Value t_72978 = ((i_72976 == top3_72975) ? ({ const Value t172340[] = {Value(0.54), Value(0.69)}; call(r4_72971, undefined, t172340, uint32_t(2)); }) : ({ const Value t172341[] = {Value(0.25), Value(0.5)}; call(r4_72971, undefined, t172341, uint32_t(2)); })); double wa_72979 = ({ double t172343 = ((num(W9_72969) * num(({ const Value t172342[] = {Value(0.13), Value(0.24)}; call(r4_72971, undefined, t172342, uint32_t(2)); }))) * std::sqrt((2.6 / n3_72974))); double t172344 = (num(W9_72969) * 0.28); Jmin(Jmin(t172343, t172344), (num(t_72978) * 2.2)); });
(void)({ Value t172349 = ({ const Value t172345[] = {W9_72969, Value(at19_72977), Value(wa_72979)}; call(G.within3_2273, undefined, t172345, uint32_t(3)); }); Value t172350 = ({ const Value t172346[] = {Value(1.4), Value(2.3)}; call(r4_72971, undefined, t172346, uint32_t(2)); }); Value t172351 = ({ const Value t172347[] = {Value((-0.25)), Value(0.04)}; call(r4_72971, undefined, t172347, uint32_t(2)); }); f1962(l_72972, r4_72971, t172349, Value(foot8_72973), t_72978, Value(wa_72979), t172350, t172351, ({ const Value t172348[] = {Value((-0.05)), Value(0.08)}; call(r4_72971, undefined, t172348, uint32_t(2)); })); });
}
} }
return listed({l_72972, made(SHAPE(1827), {Value(3.0), Value(6.0), Value(foot8_72973), Value(1.15)}), made(SHAPE(1826), {Value(foot8_72973), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// arc 73060
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73035 = c[0]; Value seed2_73036 = c[1]; Value ph_73037 = c[2]; 
Value r4_73038 = ({ const Value t172453[] = {seed2_73036, Value(19.0)}; call(G.dice3_2270, undefined, t172453, uint32_t(2)); }); Value s2_73039 = ({ const Value t172454[] = {seed2_73036, Value(6.0)}; call(G.hash_268, undefined, t172454, uint32_t(2)); }); double mid6_73040 = (num(W9_73035) * num(({ const Value t172455[] = {Value(0.35), Value(0.65)}; call(r4_73038, undefined, t172455, uint32_t(2)); }))); Value bow4_73041 = ({ const Value t172456[] = {Value(0.24), Value(0.36)}; call(r4_73038, undefined, t172456, uint32_t(2)); }); Value tilt2_73042 = ({ const Value t172457[] = {Value((-0.1)), Value(0.1)}; call(r4_73038, undefined, t172457, uint32_t(2)); }); Value steps3_73043 = ({ const Value t172458[] = {Value(2.2), Value(3.4)}; call(r4_73038, undefined, t172458, uint32_t(2)); });
return Value(function(w11864, "", 2, {Value(mid6_73040), W9_73035, s2_73039, ph_73037, bow4_73041, tilt2_73042, steps3_73043}, 2));
}
// h4 75335
Value w11987(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_73865 = c.fn->held_()[0];  Value n3_73889 = c[0]; 
return ({ const Value t174553[] = {get(self, NM(492), SITE(110104)), n3_73889, i_73865}; call(G.hash_268, undefined, t174553, uint32_t(3)); });
}
// beat 76328
Value w12067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74248 = c[0]; Value t175856 = c[1]; if (t175856.undef()) t175856 = Value(0.0); Value id_74249 = t175856; 
Value r4_74250 = get(here3_74248, NM(489), SITE(111105));
(void)({ const Value t175858 = self; Value t175857 = get(t175858, NM(1912), SITE(111106)); if (t175857.none()) { t175857 = Value(0.0); set(t175858, NM(1912), t175857, SITE(111107)); } t175857; });
return ({ double t175862 = ({ Value t175860 = get(self, NM(1912), SITE(111108)); (num(t175860) * (0.9 + (0.2 * num(({ const Value t175859[] = {id_74249, Value(72.0)}; call(G.hash_268, undefined, t175859, uint32_t(2)); }))))); }); add(Value(t175862), ({ const Value t175861[] = {id_74249, Value(73.0)}; call(G.hash_268, undefined, t175861, uint32_t(2)); })); });
}
// shape12 76508
Value f12087(double a2_74388, double b_74389, double al_74390, Value col_74391, Value c2_74322, double N8_74342, Value hs_74343, double m3_74330, Value K2_74320, Value q2_74321, Value time_74327, Value z_74329, double slim4_74336, double H7_74332, double tip2_74335, Value G22_74331) { 
Value l_74392 = f12083((-1.0), a2_74388, hs_74343, m3_74330, K2_74320, q2_74321, time_74327, z_74329, slim4_74336, H7_74332, tip2_74335, G22_74331); Value r4_74393 = f12083(1.0, b_74389, hs_74343, m3_74330, K2_74320, q2_74321, time_74327, z_74329, slim4_74336, H7_74332, tip2_74335, G22_74331);
(void)({ const Value t176215 = c2_74322; invoke(t176215, NM(119), SITE(111395), nullptr, uint32_t(0)); });
(void)({ const Value t176216 = l_74392; ({ const Value t176217[] = {Value(function(w12088, "", 2, {c2_74322}, 2))}; invoke(t176216, NM(21), SITE(111396), t176217, uint32_t(1)); }); });
{ double i_74396 = N8_74342;
for (; (i_74396 >= 0.0); (i_74396 = (i_74396 - 1.0))) {
(void)({ const Value t176219 = c2_74322; ({ const Value t176220[] = {element(element(r4_74393, i_74396), 0.0), element(element(r4_74393, i_74396), 1.0)}; invoke(t176219, NM(276), SITE(111397), t176220, uint32_t(2)); }); });
} }
(void)({ const Value t176221 = c2_74322; invoke(t176221, NM(277), SITE(111398), nullptr, uint32_t(0)); });
(void)({ const double t176222 = al_74390; set(c2_74322, NM(30), Value(t176222), SITE(111399)); t176222; });
(void)({ const Value t176223 = col_74391; set(c2_74322, NM(27), t176223, SITE(111400)); t176223; });
(void)({ const Value t176224 = c2_74322; invoke(t176224, NM(204), SITE(111401), nullptr, uint32_t(0)); });
return undefined;
}
// lamp3 78332
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value p_75665 = c[0]; 
(void)({ const Value t178777 = p_75665; ({ const Value t178778[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4380)}; invoke(t178777, NM(61), SITE(113322), t178778, uint32_t(5)); }); });
(void)({ const Value t178779 = p_75665; ({ const Value t178780[] = {TX(12230), TX(12231), TX(1840), Value(0.01)}; invoke(t178779, NM(550), SITE(113323), t178780, uint32_t(4)); }); });
(void)({ const Value t178781 = p_75665; ({ const Value t178782[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2397), G.STEEL4_2406, Value(0.008)}; invoke(t178781, NM(275), SITE(113324), t178782, uint32_t(7)); }); });
return undefined;
}
// function 78548
Value w12285(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75728 = c.fn->held_()[0];  Value p3_75731 = c[0]; 
(void)({ const Value t178896 = p3_75731; ({ const Value t178897[] = {TX(12268), ({ const Value t178898 = get(o_75728, NM(1223), SITE(113382)); truthy(t178898) ? t178898 : TX(12269); }), G.INK5_2470, Value(0.012)}; invoke(t178896, NM(550), SITE(113383), t178897, uint32_t(4)); }); });
for (Walk t178899(listed({Value((-0.3)), Value(0.3)})); t178899.next();) { Value a2_75732 = t178899.now();
(void)({ const Value t178900 = p3_75731; ({ const Value t178901[] = {listed({listed({a2_75732, Value((-0.02))}), listed({a2_75732, Value(0.085)})}), TX(1877), Value(0.012)}; invoke(t178900, NM(117), SITE(113384), t178901, uint32_t(3)); }); });
}
return undefined;
}
// function 78676
Value w12307(const Call& c) { (void)c;   const double L5_75807 = num(c.fn->held_()[0]); const Value R6_75805 = c.fn->held_()[1];  Value p2_75809 = c[0]; 
{ double a2_75810 = (-0.2);
for (; (a2_75810 < L5_75807); (void)(a2_75810 = (a2_75810 + 0.5))) {
(void)({ const Value t179057 = p2_75809; ({ const Value t179058[] = {Value(a2_75810), Value((0.3 + (num(call(R6_75805, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12313), Value(0.0)}; invoke(t179057, NM(171), SITE(113487), t179058, uint32_t(5)); }); });
} }
(void)({ const Value t179059 = p2_75809; ({ const Value t179060[] = {Value(0.0), Value(0.0), Value(L5_75807), Value(0.42), TX(12314), Value(0.0)}; invoke(t179059, NM(61), SITE(113488), t179060, uint32_t(6)); }); });
(void)({ const Value t179061 = p2_75809; ({ const Value t179062[] = {Value(0.0), Value(0.1), Value(L5_75807), Value(0.24), TX(1900), Value(0.0)}; invoke(t179061, NM(61), SITE(113489), t179062, uint32_t(6)); }); });
(void)({ const Value t179063 = p2_75809; ({ const Value t179064[] = {Value(0.0), Value(0.16), Value(L5_75807), Value(0.03), TX(1840), Value(0.0)}; invoke(t179063, NM(61), SITE(113490), t179064, uint32_t(6)); }); });
(void)({ const Value t179065 = p2_75809; ({ const Value t179066[] = {Value((L5_75807 * 0.3)), Value(0.3), Value(function(w12308, "", 1, {}, 2))}; invoke(t179065, NM(664), SITE(113491), t179066, uint32_t(3)); }); });
(void)({ const Value t179067 = p2_75809; ({ const Value t179068[] = {Value((L5_75807 - 1.0)), Value(0.3), Value(function(w12309, "", 1, {}, 2))}; invoke(t179067, NM(664), SITE(113492), t179068, uint32_t(3)); }); });
for (Walk t179069(listed({Value(0.4), Value((L5_75807 * 0.55)), Value((L5_75807 - 0.3))})); t179069.next();) { Value a2_75814 = t179069.now();
(void)({ const Value t179070 = p2_75809; ({ const Value t179071[] = {a2_75814, Value(0.3), Value(function(w12310, "", 1, {}, 2))}; invoke(t179070, NM(664), SITE(113493), t179071, uint32_t(3)); }); });
}
return undefined;
}
// function 78876
Value w12333(const Call& c) { (void)c;     Value l_75894 = c[0]; 
return Value(less(lengthOf(l_75894, SITE(113535)), Value(4.0), 1));
}
// lab 80309
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76296 = c[0]; 
Value r4_76297 = ({ const Value t179925[] = {element(c2_76296, 0.0)}; call(G.lin1_2562, undefined, t179925, uint32_t(1)); }); Value g_76298 = ({ const Value t179926[] = {element(c2_76296, 1.0)}; call(G.lin1_2562, undefined, t179926, uint32_t(1)); }); Value b_76299 = ({ const Value t179927[] = {element(c2_76296, 2.0)}; call(G.lin1_2562, undefined, t179927, uint32_t(1)); }); double l_76300 = Jcbrt(({ double t179929 = ({ double t179928 = (0.4122214708 * num(r4_76297)); (t179928 + (0.5363325363 * num(g_76298))); }); (t179929 + (0.0514459929 * num(b_76299))); })); double m3_76301 = Jcbrt(({ double t179931 = ({ double t179930 = (0.2119034982 * num(r4_76297)); (t179930 + (0.6806995451 * num(g_76298))); }); (t179931 + (0.1073969566 * num(b_76299))); })); double s2_76302 = Jcbrt(({ double t179933 = ({ double t179932 = (0.0883024619 * num(r4_76297)); (t179932 + (0.2817188376 * num(g_76298))); }); (t179933 + (0.6299787005 * num(b_76299))); }));
return listed({Value((((0.2104542553 * l_76300) + (0.793617785 * m3_76301)) - (0.0040720468 * s2_76302))), Value((((1.9779984951 * l_76300) - (2.428592205 * m3_76301)) + (0.4505937099 * s2_76302))), Value((((0.0259040371 * l_76300) + (0.7827717662 * m3_76301)) - (0.808675766 * s2_76302)))});
}
// function 87590
Value w12582(const Call& c) { (void)c;   const double a2_77521 = num(c.fn->held_()[0]); const double W9_77522 = num(c.fn->held_()[1]); Box* e_77520 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_77523 = c[0]; 
return listed({listed({Value((a2_77521 + ((W9_77522 * num(add(q2_77523, Value(0.5)))) / 4.0))), Value(((num(e_77520->v) * 13.0) - 3.0))}), listed({Value((a2_77521 + ((W9_77522 * num(add(q2_77523, Value(0.5)))) / 4.0))), Value(((num(e_77520->v) * 13.0) + 9.0))})});
}
// paddle 87617
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77535 = c[0]; Value i_77536 = c[1]; Value T6_77537 = c[2]; 
for (Walk t182893(listed({Value(0.0), Value(1.0)})); t182893.next();) { Value e_77538 = t182893.now();
{
(void)({ const Value t182894 = get(K2_77535, NM(186), SITE(115826)); invoke(t182894, NM(35), SITE(115827), nullptr, uint32_t(0)); });
(void)({ const Value t182895 = G.sights3_1378; ({ const Value t182896[] = {K2_77535, i_77536, ({ Obj* t182897 = object(2); copyInto(t182897, T6_77537); t182897->put(NM(61), Value(function(w12586, "r", 1, {T6_77537, e_77538}, 2))); Value{t182897}; })}; invoke(t182895, NM(3268), SITE(115828), t182896, uint32_t(3)); }); });
(void)({ const Value t182898 = get(K2_77535, NM(186), SITE(115829)); invoke(t182898, NM(40), SITE(115830), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 87674
Value f12605(Value z_77602, Value i_77598, double dir_77599) { 
return ({ Value t182978 = get(i_77598, NM(103), SITE(115905)); add(t182978, Value(((dir_77599 * (num(z_77602) - 50.0)) * 0.22))); });
}
Value w12605(const Call& c) { (void)c; const Value i_77598 = c.fn->held_()[0]; const double dir_77599 = num(c.fn->held_()[1]); return Value(f12605(c[0], i_77598, dir_77599)); }
// function 87705
Value w12609(const Call& c) { (void)c;     Value a2_77635 = c[0]; Value b_77636 = c[1]; 
return Value(({ Value t183117 = element(b_77636, 0.0); (num(t183117) - num(element(a2_77635, 0.0))); }));
}
// out4 88680
Value w12721(const Call& c) { (void)c;     Value K2_78066 = c[0]; 
return Value((less(get(get(K2_78066, NM(207), SITE(116547)), NM(630), SITE(116548)), Value((-4.0)), 1) && less(get(get(K2_78066, NM(501), SITE(116549)), NM(489), SITE(116550)), Value(0.3), 0)));
}
// function 88979
Value w12756(const Call& c) { (void)c;   const Value P15_78255 = c.fn->held_()[0];  const Value t184399 = listOf(c[0]); Value t_78256 = element(t184399, 0.0); Value a2_78257 = element(t184399, 1.0); 
(void)({ const Value t184400 = P15_78255; ({ const Value t184401[] = {Value((num(a2_78257) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t184400, NM(476), SITE(116776), t184401, uint32_t(5)); }); });
(void)({ const Value t184402 = P15_78255; ({ const Value t184403[] = {Value((num(a2_78257) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t184402, NM(476), SITE(116777), t184403, uint32_t(5)); }); });
(void)({ const Value t184404 = P15_78255; ({ const Value t184405[] = {t_78256, a2_78257, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t184404, NM(39), SITE(116778), t184405, uint32_t(5)); }); });
return undefined;
}
// bikers 89062
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78304 = c[0]; Value q2_78305 = c[1]; Value T6_78306 = c[2]; 
if (truthy(({ const bool t184493 = !truthy(({ const Value t184491[] = {K2_78304}; call(G.out4_2789, undefined, t184491, uint32_t(1)); })); t184493 ? Value(t184493) : ({ const Value t184492[] = {K2_78304}; call(G.snowy3_2791, undefined, t184492, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78307 = f477(K2_78304, T6_78306, undefined);
{ double e_78308 = 0.0;
for (; (e_78308 < 3.0); (e_78308 = (e_78308 + 1.0))) {
{
double a2_78309 = ((-4.0) + (e_78308 * 2.1));
for (Walk t184495(listed({Value((-0.55)), Value(0.55)})); t184495.next();) { Value b_78310 = t184495.now();
(void)({ const Value t184496 = P15_78307; ({ const Value t184497[] = {add(Value(a2_78309), b_78310), Value(0.37), Value(0.36), null}; invoke(t184496, NM(349), SITE(116834), t184497, uint32_t(4)); }); });
}
(void)({ const Value t184498 = P15_78307; ({ const Value t184499[] = {listed({listed({listed({Value((a2_78309 - 0.55)), Value(0.37)}), listed({Value((a2_78309 - 0.15)), Value(0.85)}), listed({Value((a2_78309 + 0.38)), Value(0.85)}), listed({Value(a2_78309), Value(0.4)}), listed({Value((a2_78309 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78309 + 0.55)), Value(0.37)}), listed({Value((a2_78309 + 0.36)), Value(1.02)}), listed({Value((a2_78309 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78309), Value(0.4)}), listed({Value((a2_78309 - 0.22)), Value(1.0)})})}), ({ Value t184500 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t184500, e_78308); }), Value(1.3)}; invoke(t184498, NM(210), SITE(116835), t184499, uint32_t(3)); }); });
(void)({ const Value t184501[] = {K2_78304, q2_78305, Value((a2_78309 + 0.1)), made(SHAPE(1904), {Value(1.0), Value(1.0), ({ Value t184502 = listed({TX(11696), TX(12477), TX(12458)}); element(t184502, e_78308); }), TX(511)}), Value(e_78308)}; call(G.one6_2792, undefined, t184501, uint32_t(5)); });
}
} }
(void)({ const Value t184503[] = {K2_78304, q2_78305, Value(3.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(1.0), TX(12482)}), Value(5.0)}; call(G.one6_2792, undefined, t184503, uint32_t(5)); });
return undefined;
}
// function 89587
Value w12808(const Call& c) { (void)c;   const Value h4_78459 = c.fn->held_()[0];  Value i_78460 = c[0]; 
return ({ const Value t184889[] = {({ const Value t184890 = h4_78459; ({ const Value t184891[] = {i_78460, add(i_78460, Value(2.0))}; invoke(t184890, NM(74), SITE(117076), t184891, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117075)), undefined, t184889, uint32_t(2)); });
}
// pad3 89735
Value f12836(double x_78592, double y_78593, double a2_78594, double r4_78595, double deep4_78596, Value m3_78590, Value s2_78589) { Globals& G = *now_; 
Value l_78597 = Value(array()); double cx_78598 = (x_78592 + (std::sin(a2_78594) * r4_78595)); double cy_78599 = (y_78593 + (std::cos(a2_78594) * r4_78595));
{ double e_78600 = 0.0;
for (; (e_78600 < 8.0); (e_78600 = (e_78600 + 1.0))) {
{
double t_78601 = ({ double t185097 = (e_78600 / 8.0); (t185097 * G.TAU36_2817); });
(void)({ const Value t185098 = l_78597; ({ const Value t185099[] = {listed({Value(((cx_78598 + (((std::cos(t_78601) * r4_78595) * 0.72) * std::cos(a2_78594))) + ((std::sin(t_78601) * r4_78595) * std::sin(a2_78594)))), Value(Jmax(0.0, ((cy_78599 - (((std::cos(t_78601) * r4_78595) * 0.72) * std::sin(a2_78594))) + ((std::sin(t_78601) * r4_78595) * std::cos(a2_78594)))))})}; invoke(t185098, NM(2), SITE(117189), t185099, uint32_t(1)); }); });
}
} }
(void)({ const Value t185100 = m3_78590; ({ const Value t185101[] = {l_78597}; invoke(t185100, NM(2), SITE(117190), t185101, uint32_t(1)); }); });
if (truthy(deep4_78596)) {
{
for (Walk t185102(listed({Value((-1.0)), Value(1.0)})); t185102.next();) { Value d_78602 = t185102.now();
if (less(({ const Value t185103[] = {s2_78589, lengthOf(m3_78590, SITE(117191))}; call(G.hash_268, undefined, t185103, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12836((x_78592 + ((std::sin(a2_78594) * r4_78595) * 1.8)), (y_78593 + ((std::cos(a2_78594) * r4_78595) * 1.8)), (a2_78594 + (num(d_78602) * (0.45 + (0.4 * num(({ const Value t185104[] = {s2_78589, lengthOf(m3_78590, SITE(117192)), Value(2.0)}; call(G.hash_268, undefined, t185104, uint32_t(3)); })))))), (r4_78595 * 0.82), (deep4_78596 - 1.0), m3_78590, s2_78589);
}
}
}
}
return undefined;
}
// function 90214
Value w12862(const Call& c) { (void)c;   const Value K2_78693 = c.fn->held_()[0]; const Value z_78695 = c.fn->held_()[1];  Value X_78701 = c[0]; 
return ({ const Value t185240 = get(K2_78693, NM(104), SITE(117223)); ({ const Value t185241[] = {X_78701, z_78695}; invoke(t185240, NM(81), SITE(117224), t185241, uint32_t(2)); }); });
}
// at8 90831
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79049 = c[0]; Value q2_79050 = c[1]; Value T6_79051 = c[2]; 
return ({ const Value t186606[] = {K2_79049, get(T6_79051, NM(7), SITE(118076)), get(T6_79051, NM(8), SITE(118077)), get(T6_79051, NM(302), SITE(118078)), get(T6_79051, NM(190), SITE(118079)), Value((less(({ const Value t186607 = T6_79051; ({ const Value t186608[] = {Value(41.0)}; invoke(t186607, NM(61), SITE(118080), t186608, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2825, undefined, t186606, uint32_t(6)); });
}
// function 91437
Value w12981(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79413 = c.fn->held_()[0]; const Value b_79414 = c.fn->held_()[1];  Value doy_79415 = c[0]; 
double on14_79416 = ({ Value t187627 = ({ const Value t187625[] = {doy_79415, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t187625, uint32_t(3)); }); (num(t187627) * (1.0 - num(({ const Value t187626[] = {doy_79415, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t187626, uint32_t(3)); })))); }); Value off3_79417 = ({ Value t187630 = ({ const Value t187628[] = {doy_79415, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t187628, uint32_t(3)); }); add(t187630, Value((1.0 - num(({ const Value t187629[] = {doy_79415, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t187629, uint32_t(3)); }))))); }); Value dry6_79418 = ({ const Value t187631 = a2_79413; ({ const Value t187632[] = {Value(function(w12982, "", 2, {}, 2))}; invoke(t187631, NM(16), SITE(118786), t187632, uint32_t(1)); }); });
return ({ const Value t187633 = a2_79413; ({ const Value t187634[] = {Value(function(w12983, "", 2, {dry6_79418, off3_79417, b_79414, Value(on14_79416)}, 2))}; invoke(t187633, NM(16), SITE(118787), t187634, uint32_t(1)); }); });
}
// set5 91496
Value w12998(const Call& c) { (void)c;     Value n3_79506 = c[0]; Value f3_79507 = c[1]; 
return ({ const Value t187700 = global(NM(122), SITE(118795)); ({ const Value t187701[] = {made(SHAPE(6), {n3_79506}), Value(function(w12999, "", 2, {f3_79507}, 2))}; invoke(t187700, NM(123), SITE(118796), t187701, uint32_t(2)); }); });
}
// function 94165
Value w13190(const Call& c) { (void)c;     Value v_80385 = c[0]; 
return Value((num(v_80385) * 0.72));
}
// lowjets 95038
Value w13287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80957 = c[0]; Value q2_80958 = c[1]; Value T6_80959 = c[2]; 
double w_80960 = 900.0; double t_80961 = Jmod(({ double t191174 = (num(get(K2_80957, NM(502), SITE(120905))) * 150.0); (t191174 + (num(({ const Value t191172 = T6_80959; ({ const Value t191173[] = {Value(1.0)}; invoke(t191172, NM(61), SITE(120906), t191173, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_80962 = (less(({ const Value t191175 = T6_80959; ({ const Value t191176[] = {Value(2.0)}; invoke(t191175, NM(61), SITE(120907), t191176, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_80963 = 0.0;
for (; (e_80963 < 2.0); (e_80963 = (e_80963 + 1.0))) {
{
Value X_80964 = ({ Value t191178 = get(q2_80958, NM(103), SITE(120908)); add(t191178, Value((d_80962 * ((t_80961 - w_80960) - (e_80963 * 46.0))))); }); double a2_80965 = std::fabs((num(X_80964) - num(get(q2_80958, NM(103), SITE(120909)))));
if ((a2_80965 > w_80960)) {
continue;
}
const Value t191187 = listOf(listed({({ const Value t191179 = K2_80957; ({ const Value t191180[] = {X_80964, get(q2_80958, NM(493), SITE(120910))}; invoke(t191179, NM(592), SITE(120911), t191180, uint32_t(2)); }); }), ({ const Value t191181 = K2_80957; ({ const Value t191182[] = {({ Value t191186 = ({ Value t191185 = add(({ const Value t191183 = get(K2_80957, NM(104), SITE(120912)); ({ const Value t191184[] = {X_80964, get(q2_80958, NM(493), SITE(120913))}; invoke(t191183, NM(81), SITE(120914), t191184, uint32_t(2)); }); }), Value(46.0)); add(t191185, Value((6.0 * std::sin((num(X_80964) / 160.0))))); }); add(t191186, Value((e_80963 * 7.0))); }), get(q2_80958, NM(493), SITE(120915))}; invoke(t191181, NM(593), SITE(120916), t191182, uint32_t(2)); }); })})); Value x_80966 = element(t191187, 0.0); Value y_80967 = element(t191187, 1.0); Value P15_80968 = ({ Value t191189 = ({ Obj* t191188 = object(3); copyInto(t191188, T6_80959); t191188->put(NM(7), x_80966); t191188->put(NM(8), y_80967); Value{t191188}; }); f477(K2_80957, t191189, made(SHAPE(272), {Value(d_80962)})); });
(void)({ const Value t191190 = get(K2_80957, NM(186), SITE(120917)); const Value t191192 = get(t191190, NM(30), SITE(120918)); const double t191193 = (num(t191192) * (1.0 - num(({ const Value t191194[] = {Value(a2_80965), Value((w_80960 * 0.8)), Value(w_80960)}; call(G.ease_267, undefined, t191194, uint32_t(3)); })))); set(t191190, NM(30), Value(t191193), SITE(120919)); t191193; });
(void)({ const Value t191195 = P15_80968; ({ const Value t191196[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t191195, NM(562), SITE(120920), t191196, uint32_t(2)); }); });
(void)({ const Value t191197 = P15_80968; ({ const Value t191198[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t191197, NM(562), SITE(120921), t191198, uint32_t(2)); }); });
(void)({ const Value t191199 = P15_80968; ({ const Value t191200[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t191199, NM(562), SITE(120922), t191200, uint32_t(3)); }); });
if (less(get(get(K2_80957, NM(207), SITE(120923)), NM(65), SITE(120924)), Value(0.2), 1)) {
{
(void)({ const Value t191201 = P15_80968; ({ const Value t191202[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t191201, NM(133), SITE(120925), t191202, uint32_t(5)); }); });
(void)({ const Value t191203 = P15_80968; ({ const Value t191204[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t191203, NM(133), SITE(120926), t191204, uint32_t(5)); }); });
}
}
(void)({ const Value t191205 = get(K2_80957, NM(186), SITE(120927)); const Value t191207 = get(t191205, NM(30), SITE(120928)); const double t191208 = (num(t191207) / Jmax(0.001, (1.0 - num(({ const Value t191209[] = {Value(a2_80965), Value((w_80960 * 0.8)), Value(w_80960)}; call(G.ease_267, undefined, t191209, uint32_t(3)); }))))); set(t191205, NM(30), Value(t191208), SITE(120929)); t191208; });
}
} }
return undefined;
}
// petroglyphs 95122
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81011 = c[0]; Value q2_81012 = c[1]; Value T6_81013 = c[2]; 
Value P15_81014 = f477(K2_81011, T6_81013, undefined);
(void)({ const Value t191298 = P15_81014; ({ const Value t191299[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t191298, NM(562), SITE(120981), t191299, uint32_t(2)); }); });
Value c2_81015 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81016 = Jmax(1.0, (0.09 * num(get(T6_81013, NM(302), SITE(120982)))));
(void)({ const Value t191300 = P15_81014; ({ const Value t191301[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81015, Value(w_81016)}; invoke(t191300, NM(210), SITE(120983), t191301, uint32_t(3)); }); });
Value s2_81017 = Value(array());
{ double e_81018 = 0.0;
for (; (e_81018 < 18.0); (e_81018 = (e_81018 + 1.0))) {
(void)({ const Value t191303 = s2_81017; ({ const Value t191304[] = {listed({Value((0.1 + (({ double t191305 = std::cos((e_81018 * 0.62)); (t191305 * e_81018); }) * 0.035))), Value((2.1 + (({ double t191306 = std::sin((e_81018 * 0.62)); (t191306 * e_81018); }) * 0.035)))})}; invoke(t191303, NM(2), SITE(120984), t191304, uint32_t(1)); }); });
} }
(void)({ const Value t191307 = P15_81014; ({ const Value t191308[] = {listed({s2_81017}), c2_81015, Value(w_81016)}; invoke(t191307, NM(210), SITE(120985), t191308, uint32_t(3)); }); });
if (truthy(({ const Value t191309[] = {K2_81011}; call(G.out5_3001, undefined, t191309, uint32_t(1)); }))) {
(void)({ const Value t191310[] = {K2_81011, q2_81012, Value((-5.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191310, uint32_t(4)); });
}
return undefined;
}
// function 95258
Value w13312(const Call& c) { (void)c;     Value a2_81102 = c[0]; 
return listed({listed({a2_81102, Value(1.02)}), listed({a2_81102, Value(1.36)})});
}
// haultruck 95741
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81384 = c[0]; Value q2_81385 = c[1]; Value T6_81386 = c[2]; 
Value P15_81387 = f477(K2_81384, T6_81386, made(SHAPE(272), {Value((less(({ const Value t192212 = T6_81386; ({ const Value t192213[] = {Value(1.0)}; invoke(t192212, NM(61), SITE(121530), t192213, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192214 = T6_81386; ({ const Value t192215[] = {get(T6_81386, NM(7), SITE(121531)), get(T6_81386, NM(8), SITE(121532)), Value(7.0)}; invoke(t192214, NM(239), SITE(121533), t192215, uint32_t(3)); }); });
(void)f2925(P15_81387, Value(0.0), 0.0, 1.0, less(({ const Value t192216 = T6_81386; ({ const Value t192217[] = {Value(2.0)}; invoke(t192216, NM(61), SITE(121534), t192217, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t192218[] = {K2_81384}; call(G.out5_3001, undefined, t192218, uint32_t(1)); }))) {
{
(void)({ const Value t192219[] = {K2_81384, q2_81385, Value((8.4 * num(get(P15_81387, NM(370), SITE(121535))))), made(SHAPE(1998), {Value((-num(get(P15_81387, NM(370), SITE(121536))))), Value(4.0), TX(12943), TX(12944)})}; call(G.one7_3004, undefined, t192219, uint32_t(4)); });
if (less(({ const Value t192220 = T6_81386; ({ const Value t192221[] = {Value(3.0)}; invoke(t192220, NM(61), SITE(121537), t192221, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t192222[] = {K2_81384, q2_81385, Value((9.4 * num(get(P15_81387, NM(370), SITE(121538))))), made(SHAPE(2000), {Value((-num(get(P15_81387, NM(370), SITE(121539))))), Value(4.0), TX(12856), TX(12945), TX(498)}), Value(1.0)}; call(G.one7_3004, undefined, t192222, uint32_t(5)); });
}
}
}
return undefined;
}
// swather 95885
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81482 = c[0]; Value q2_81483 = c[1]; Value T6_81484 = c[2]; 
Value g_81485 = ({ const Value t192444[] = {K2_81482, Value(150.0), Value(1.9), Value((num(({ const Value t192445 = T6_81484; ({ const Value t192446[] = {Value(1.0)}; invoke(t192445, NM(61), SITE(121676), t192446, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192444, uint32_t(4)); }); Value d_81486 = ({ const Value t192447 = get(g_81485, NM(370), SITE(121677)); truthy(t192447) ? t192447 : Value(1.0); }); Value X_81487 = ({ Value t192448 = get(q2_81483, NM(103), SITE(121678)); add(t192448, get(g_81485, NM(7), SITE(121679))); }); const Value t192451 = listOf(({ const Value t192449 = T6_81484; ({ const Value t192450[] = {X_81487}; invoke(t192449, NM(81), SITE(121680), t192450, uint32_t(1)); }); })); Value x_81488 = element(t192451, 0.0); Value y_81489 = element(t192451, 1.0); Value P15_81490 = ({ Value t192453 = ({ Obj* t192452 = object(3); copyInto(t192452, T6_81484); t192452->put(NM(7), x_81488); t192452->put(NM(8), y_81489); Value{t192452}; }); f477(K2_81482, t192453, made(SHAPE(272), {d_81486})); });
(void)({ const Value t192454 = T6_81484; ({ const Value t192455[] = {x_81488, y_81489, Value(3.0)}; invoke(t192454, NM(239), SITE(121681), t192455, uint32_t(3)); }); });
(void)({ const Value t192456 = P15_81490; ({ const Value t192457[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t192456, NM(476), SITE(121682), t192457, uint32_t(5)); }); });
(void)({ const Value t192458 = P15_81490; ({ const Value t192459[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t192458, NM(476), SITE(121683), t192459, uint32_t(5)); }); });
(void)({ const Value t192460 = P15_81490; ({ const Value t192461[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t192460, NM(476), SITE(121684), t192461, uint32_t(5)); }); });
(void)({ const Value t192462 = P15_81490; ({ const Value t192463[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192462, NM(349), SITE(121685), t192463, uint32_t(4)); }); });
(void)({ const Value t192464 = P15_81490; ({ const Value t192465[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192464, NM(349), SITE(121686), t192465, uint32_t(4)); }); });
(void)({ const Value t192466 = P15_81490; ({ const Value t192467[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t192466, NM(476), SITE(121687), t192467, uint32_t(5)); }); });
double w_81491 = (num(get(K2_81482, NM(502), SITE(121688))) * 3.0);
(void)({ const Value t192468 = P15_81490; ({ const Value t192469[] = {({ const Value t192470 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t192471[] = {Value(function(w13384, "", 1, {Value(w_81491)}, 2))}; invoke(t192470, NM(16), SITE(121689), t192471, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t192468, NM(210), SITE(121690), t192469, uint32_t(3)); }); });
return undefined;
}
// function 96357
Value w13434(const Call& c) { (void)c;     const Value t193297 = listOf(c[0]); Value a2_81795 = element(t193297, 0.0); Value b_81796 = element(t193297, 1.0); 
return listed({Value((-num(a2_81795))), b_81796});
}
// oldtower 96543
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81904 = c[0]; Value i_81905 = c[1]; Value T6_81906 = c[2]; 
Value P15_81907 = ({ const Value t193628[] = {K2_81904, T6_81906}; call(G.kit4_3020, undefined, t193628, uint32_t(2)); }); double H7_81908 = 92.0; Value d_81909 = get(get(K2_81904, NM(207), SITE(122399)), NM(65), SITE(122400)); Value C7_81910 = ({ Value t193630 = G.NEON2_2822; element(t193630, ({ Value t193629 = G.COLS2_2857; element(t193629, Jmod(num(get(i_81905, NM(492), SITE(122401))), 6.0)); })); });
(void)({ const Value t193631 = P15_81907; ({ const Value t193632[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_81908 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t193631, NM(476), SITE(122402), t193632, uint32_t(5)); }); });
(void)({ const Value t193633 = P15_81907; ({ const Value t193634[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_81905, NM(492), SITE(122403))}; invoke(t193633, NM(569), SITE(122404), t193634, uint32_t(9)); }); });
(void)({ const Value t193635 = P15_81907; ({ const Value t193636[] = {Value((-16.0)), Value((H7_81908 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t193635, NM(476), SITE(122405), t193636, uint32_t(5)); }); });
(void)({ const Value t193637[] = {K2_81904, P15_81907, ({ Value t193638 = listed({TX(12979), TX(12980), TX(12981)}); element(t193638, Jmod(num(get(i_81905, NM(492), SITE(122406))), 3.0)); }), Value(0.0), Value((H7_81908 + 1.4)), Value(5.2), C7_81910}; call(G.word2_3027, undefined, t193637, uint32_t(7)); });
(void)({ const Value t193639[] = {K2_81904, P15_81907, listed({listed({listed({Value((-16.0)), Value((H7_81908 + 8.0))}), listed({Value(16.0), Value((H7_81908 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_81908 - 1.0))}), listed({Value(16.0), Value((H7_81908 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_81908 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_81908 - 1.0))})})}), C7_81910, Value(1.8)}; call(G.tube5_2827, undefined, t193639, uint32_t(5)); });
(void)({ const Value t193640[] = {K2_81904, P15_81907, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_81908)}), listed({Value(15.0), Value(H7_81908)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3025, undefined, t193640, uint32_t(5)); });
(void)({ const Value t193641 = P15_81907; ({ const Value t193642[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t193641, NM(476), SITE(122407), t193642, uint32_t(5)); }); });
{ double e_81911 = 0.0;
for (; (e_81911 < 4.0); (e_81911 = (e_81911 + 1.0))) {
(void)({ const Value t193644[] = {K2_81904, P15_81907, Value((-39.0)), Value((1.6 + (e_81911 * 1.7))), Value(39.0), Value((1.6 + (e_81911 * 1.7))), Value(34.0), (truthy(double(i32(e_81911) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3026, undefined, t193644, uint32_t(9)); });
} }
(void)({ const Value t193645 = P15_81907; ({ const Value t193646[] = {Value(0.0), Value((H7_81908 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t193645, NM(133), SITE(122408), t193646, uint32_t(5)); }); });
if (less(d_81909, Value(0.02), 1)) {
(void)({ const Value t193647 = P15_81907; ({ const Value t193648[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_1157, Value(0.3)}; invoke(t193647, NM(572), SITE(122409), t193648, uint32_t(5)); }); });
}
return undefined;
}
// palm3 97516
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82235 = c[0]; 
double lean6_82237 = (0.2 * (num(f13511(1.0, s2_82235)) - 0.5)); Value L5_82238 = Value(array()); Value W9_82239 = listed({({ const Value t194224[] = {Value(0.0), Value(0.0), Value((lean6_82237 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3055, undefined, t194224, uint32_t(6)); }), ({ const Value t194225[] = {Value((lean6_82237 * 0.5)), Value(0.5), Value(lean6_82237), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3055, undefined, t194225, uint32_t(6)); })}); double n3_82240 = 9.0;
{ double i_82242 = 0.0;
for (; (i_82242 < n3_82240); (i_82242 = (i_82242 + 1.0))) {
{
double a2_82243 = ({ double t194227 = ((-1.9) + ((3.8 * i_82242) / (n3_82240 - 1.0))); (t194227 + (0.16 * (num(f13511((3.0 + i_82242), s2_82235)) - 0.5))); }); double r4_82244 = (0.26 + (0.05 * num(f13511((20.0 + i_82242), s2_82235)))); double x_82245 = (lean6_82237 + (std::sin(a2_82243) * r4_82244)); double y_82246 = ((0.84 + ((std::cos(a2_82243) * r4_82244) * 0.62)) - (0.03 * std::fabs(a2_82243))); double cx_82247 = (lean6_82237 + ((std::sin(a2_82243) * r4_82244) * 0.55)); double cy_82248 = ((0.84 + ((std::cos(a2_82243) * r4_82244) * 0.62)) + 0.05);
(void)({ const Value t194228 = L5_82238; ({ const Value t194229[] = {listed({listed({Value(lean6_82237), Value(0.84)}), listed({Value(cx_82247), Value(cy_82248)}), listed({Value(x_82245), Value(y_82246)}), listed({Value((((cx_82247 * 0.96) + (lean6_82237 * 0.04)) + (std::cos(a2_82243) * 0.03))), Value((cy_82248 - 0.06))})})}; invoke(t194228, NM(2), SITE(122715), t194229, uint32_t(1)); }); });
}
} }
return ({ const Value t194230[] = {({ const Value t194231[] = {L5_82238, W9_82239}; call(G.many2_3054, undefined, t194231, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3058, undefined, t194230, uint32_t(2)); });
}
// at19 97535
Value f13515(double u_82271, double x_82263, double bend4_82265, double t_82264) { 
return listed({Value((x_82263 + ((bend4_82265 * u_82271) * u_82271))), Value((t_82264 * u_82271))});
}
// function 99184
Value w13744(const Call& c) { (void)c;   const double x_83372 = num(c.fn->held_()[0]); const double w_83374 = num(c.fn->held_()[1]); const double h4_83373 = num(c.fn->held_()[2]);  Value u_83375 = c[0]; 
return listed({listed({Value((x_83372 - (w_83374 * 0.84))), Value((h4_83373 * num(u_83375)))}), listed({Value((x_83372 + (w_83374 * 0.74))), Value((h4_83373 * (num(u_83375) - 0.02)))})});
}
// SHORE 100601
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83936 = c[0]; Value X_83937 = c[1]; 
return Value(({ double t198763 = (104.0 + (7.0 * num(({ const Value t198761[] = {sd_83936, Value(620.0), Value((num(X_83937) / 900.0))}; call(G.noise_269, undefined, t198761, uint32_t(3)); })))); (t198763 + (2.5 * num(({ const Value t198762[] = {sd_83936, Value(621.0), Value((num(X_83937) / 170.0))}; call(G.noise_269, undefined, t198762, uint32_t(3)); })))); }));
}
// X 100729
double f13910(Value y_84084, double form2_84070, double lean6_84073) { 
return ((form2_84070 == 1.0) ? 0.0 : ((lean6_84073 * num(y_84084)) * num(y_84084)));
}
// heads 100883
Value w13947(const Call& c) { (void)c;     Value l_84189 = c[0]; 
return ({ const Value t199145 = ({ const Value t199143 = l_84189; ({ const Value t199144[] = {Value(function(w13948, "", 1, {}, 2))}; invoke(t199143, NM(16), SITE(125641), t199144, uint32_t(1)); }); }); ({ const Value t199146[] = {TX(2)}; invoke(t199145, NM(17), SITE(125642), t199146, uint32_t(1)); }); });
}
// basketwomen 102736
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85130 = c[0]; Value q2_85131 = c[1]; Value T6_85132 = c[2]; 
bool java_85133 = equal(({ const Value t201875[] = {get(K2_85130, NM(500), SITE(127500)), get(q2_85131, NM(103), SITE(127501))}; call(G.peopleAt_991, undefined, t201875, uint32_t(2)); }), TX(1294)); double n3_85134 = (2.0 + double(i32((num(({ const Value t201876 = T6_85132; ({ const Value t201877[] = {Value(1.0)}; invoke(t201876, NM(61), SITE(127502), t201877, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85135 = (less(({ const Value t201878 = T6_85132; ({ const Value t201879[] = {Value(2.0)}; invoke(t201878, NM(61), SITE(127503), t201879, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85136 = (Jmod(num(({ Value t201882 = get(K2_85130, NM(502), SITE(127504)); add(t201882, Value((num(({ const Value t201880 = T6_85132; ({ const Value t201881[] = {Value(3.0)}; invoke(t201880, NM(61), SITE(127505), t201881, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_85137 = 0.0;
for (; (j_85137 < n3_85134); (j_85137 = (j_85137 + 1.0))) {
{
Value X_85138 = ({ Value t201884 = get(q2_85131, NM(103), SITE(127506)); add(t201884, Value((dir_85135 * (u_85136 - (j_85137 * 1.7))))); }); double k_85139 = ((j_85137 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t201885 = K2_85130; ({ const Value t201886[] = {X_85138, get(q2_85131, NM(493), SITE(127507)), ({ Obj* t201887 = object(6); copyInto(t201887, ({ const Value t201888 = K2_85130; ({ const Value t201889[] = {({ Value t201890 = get(q2_85131, NM(495), SITE(127508)); add(t201890, Value(j_85137)); })}; invoke(t201888, NM(631), SITE(127509), t201889, uint32_t(1)); }); })); t201887->put(NM(460), ({ Value t201891 = (java_85133 ? listed({TX(13156), TX(13157), TX(13158)}) : listed({TX(13159), TX(13160), TX(13161)})); element(t201891, Jmod(j_85137, 3.0)); })); t201887->put(NM(258), TX(13162)); t201887->put(NM(496), Value(((u_85136 * 4.0) + j_85137))); t201887->put(NM(370), Value(dir_85135)); t201887->put(NM(152), Value(k_85139)); Value{t201887}; })}; invoke(t201885, NM(505), SITE(127510), t201886, uint32_t(3)); }); });
const Value t201893 = listOf(({ const Value t201892[] = {K2_85130, X_85138, get(q2_85131, NM(493), SITE(127511))}; call(G.foot4_3225, undefined, t201892, uint32_t(3)); })); Value x_85140 = element(t201893, 0.0); Value y_85141 = element(t201893, 1.0); Value m3_85142 = element(t201893, 2.0); Value P15_85143 = ({ const Value t201894[] = {K2_85130, x_85140, y_85141, Value((num(m3_85142) * k_85139)), get(T6_85132, NM(190), SITE(127512)), Value(dir_85135)}; call(G.pen5_3174, undefined, t201894, uint32_t(6)); }); Value f3_85144 = get(T6_85132, NM(204), SITE(127513));
if (less(m3_85142, Value(3.0), 0)) {
continue;
}
(void)({ const Value t201895 = P15_85143; ({ const Value t201896[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t201897[] = {(java_85133 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_85144, undefined, t201897, uint32_t(1)); })}; invoke(t201895, NM(562), SITE(127514), t201896, uint32_t(2)); }); });
if (!java_85133) {
(void)({ const Value t201898 = P15_85143; ({ const Value t201899[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t201900[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_85144, undefined, t201900, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_85142))))}; invoke(t201898, NM(210), SITE(127515), t201899, uint32_t(3)); }); });
}
(void)({ const Value t201901 = P15_85143; ({ const Value t201902[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t201903[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85144, undefined, t201903, uint32_t(1)); })}; invoke(t201901, NM(562), SITE(127516), t201902, uint32_t(2)); }); });
(void)({ const Value t201904 = P15_85143; ({ const Value t201905[] = {({ const Value t201906[] = {({ Value t201907 = get(q2_85131, NM(495), SITE(127517)); add(t201907, Value(j_85137)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t201906, uint32_t(7)); }), ({ const Value t201908[] = {(truthy(double(i32(j_85137) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_85144, undefined, t201908, uint32_t(1)); })}; invoke(t201904, NM(562), SITE(127518), t201905, uint32_t(2)); }); });
(void)({ const Value t201909 = P15_85143; ({ const Value t201910[] = {(java_85133 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t201911[] = {(java_85133 ? ({ Value t201912 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t201912, Jmod(j_85137, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_85144, undefined, t201911, uint32_t(1)); })}; invoke(t201909, NM(562), SITE(127519), t201910, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 104389
Value w14137(const Call& c) { (void)c;     Value __85762 = c[0]; Value e_85763 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_85763) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_85763) * 2.92))), Value(2.6)})});
}
// function 104837
Value w14173(const Call& c) { (void)c;     Value a2_86079 = c[0]; 
return listed({listed({a2_86079, Value(0.0)}), listed({a2_86079, Value(2.0)})});
}
// function 105770
Value w14238(const Call& c) { (void)c;   const Value K2_86487 = c.fn->held_()[0]; const Value i_86488 = c.fn->held_()[1];   
{ double e_86500 = 0.0;
for (; (e_86500 < 3.0); (e_86500 = (e_86500 + 1.0))) {
(void)({ Value t205731 = ({ Value t205729 = add(get(i_86488, NM(103), SITE(129814)), Value(27.0)); add(t205729, Value((e_86500 * 1.3))); }); double t205732 = (num(get(i_86488, NM(493), SITE(129815))) - 1.6); Value t205733 = ({ Value t205730 = get(i_86488, NM(492), SITE(129816)); add(t205730, Value(e_86500)); }); f3253(K2_86487, t205731, Value(t205732), t205733, (truthy(double(i32(e_86500) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// tentsouk 105843
Value w14246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86558 = c[0]; Value i_86559 = c[1]; Value T6_86560 = c[2]; 
const Value t205897 = T6_86560; needObject(t205897); Value r4_86561 = get(t205897, NM(61), SITE(129893)); Value P15_86562 = ({ const Value t205898[] = {K2_86558, T6_86560}; call(G.P02_3290, undefined, t205898, uint32_t(2)); });
{ double y_86563 = 1.0;
for (; (y_86563 >= 0.0); (y_86563 = (y_86563 - 1.0))) {
{ double e_86564 = 0.0;
for (; (e_86564 < 8.0); (e_86564 = (e_86564 + 1.0))) {
{
double a2_86565 = ({ double t205901 = ((-30.0) + (e_86564 * 7.6)); (t205901 + (y_86563 * 3.0)); }); double b_86566 = (y_86563 * 1.4); Value q2_86567 = ({ Value t205904 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t205904, Jmod(num(({ double t205903 = ({ double t205902 = (e_86564 * 3.0); (t205902 + y_86563); }); add(Value(t205903), get(i_86559, NM(492), SITE(129894))); })), 4.0)); });
(void)({ const Value t205905 = P15_86562; ({ const Value t205906[] = {listed({listed({Value(a2_86565), Value((b_86566 + 1.6))}), listed({Value((a2_86565 + 1.4)), Value((b_86566 + 2.0)), Value((a2_86565 + 2.8)), Value((b_86566 + 3.2))}), listed({Value((a2_86565 + 4.2)), Value((b_86566 + 2.0)), Value((a2_86565 + 5.6)), Value((b_86566 + 1.6))})}), ({ const Value t205907 = T6_86560; ({ const Value t205908[] = {q2_86567}; invoke(t205907, NM(559), SITE(129895), t205908, uint32_t(1)); }); })}; invoke(t205905, NM(747), SITE(129896), t205906, uint32_t(2)); }); });
(void)({ const Value t205909 = P15_86562; ({ const Value t205910[] = {listed({listed({listed({Value(a2_86565), Value((b_86566 + 1.6))}), listed({Value((a2_86565 - 0.5)), Value(b_86566)})}), listed({listed({Value((a2_86565 + 5.6)), Value((b_86566 + 1.6))}), listed({Value((a2_86565 + 6.1)), Value(b_86566)})}), listed({listed({Value((a2_86565 + 2.8)), Value(b_86566)}), listed({Value((a2_86565 + 2.8)), Value((b_86566 + 3.0))})})}), ({ const Value t205911 = T6_86560; ({ const Value t205912[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t205911, NM(559), SITE(129897), t205912, uint32_t(1)); }); }), Value(0.9)}; invoke(t205909, NM(210), SITE(129898), t205910, uint32_t(3)); }); });
if (!truthy(y_86563)) {
{ double k_86568 = 0.0;
for (; (k_86568 < 6.0); (k_86568 = (k_86568 + 1.0))) {
(void)({ const Value t205914 = P15_86562; ({ const Value t205915[] = {Value(((a2_86565 + 0.6) + (k_86568 * 0.8))), Value(0.26), Value(0.3), ({ const Value t205916 = T6_86560; ({ const Value t205917[] = {({ Value t205919 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t205919, Jmod(({ double t205918 = e_86564; (t205918 + double(i32(k_86568) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t205916, NM(559), SITE(129899), t205917, uint32_t(1)); }); }), Value(less(get(T6_86560, NM(302), SITE(129900)), Value(3.0), 1))}; invoke(t205914, NM(349), SITE(129901), t205915, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t205920[] = {K2_86558, ({ const Value t205921[] = {K2_86558, get(i_86559, NM(492), SITE(129902))}; call(G.day10_3080, undefined, t205921, uint32_t(2)); }), Value(function(w14247, "", 0, {K2_86558, i_86559}, 2))}; call(G.show_3082, undefined, t205920, uint32_t(3)); });
(void)({ r4_86561; undefined; });
return undefined;
}
// dry 106539
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value d_87142 = c[0]; 
return Value((0.34 * (num(({ const Value t207448[] = {d_87142}; call(G.green3_3324, undefined, t207448, uint32_t(1)); })) - 0.72)));
}
// species 106902
Value w14352(const Call& c) { (void)c;     Value r4_87155 = c[0]; 
return (less(r4_87155, Value(0.26), 0) ? listed({TX(13069), Value(1.6), Value(3.4)}) : (less(r4_87155, Value(0.5), 0) ? listed({TX(13209), Value(1.0), Value(2.4)}) : (less(r4_87155, Value(0.74), 0) ? listed({TX(2569), Value(1.6), Value(3.4)}) : (less(r4_87155, Value(0.86), 0) ? listed({TX(1980), Value(4.0), Value(8.0)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// function 108000
Value w14414(const Call& c) { (void)c;   const Value S44_87289 = c.fn->held_()[0]; const double d_87292 = num(c.fn->held_()[1]);   
(void)f3044(S44_87289, (d_87292 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S44_87289, NM(495), SITE(131054)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t207850 = S44_87289; ({ const Value t207851[] = {Value((d_87292 * 2.9)), made(SHAPE(2066), {Value((-0.2)), Value((-d_87292)), TX(498)})}; invoke(t207850, NM(505), SITE(131055), t207851, uint32_t(2)); }); });
return undefined;
}
// species 108400
Value w14481(const Call& c) { (void)c;     Value r4_87536 = c[0]; 
return (less(r4_87536, Value(0.34), 0) ? listed({TX(12606), Value(7.0), Value(13.0)}) : (less(r4_87536, Value(0.5), 0) ? listed({TX(13309), Value(7.0), Value(12.0)}) : (less(r4_87536, Value(0.72), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87536, Value(0.84), 0) ? listed({TX(2564), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// bannerplane 109872
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87865 = c[0]; Value i_87866 = c[1]; Value T6_87867 = c[2]; 
const Value t209061 = K2_87865; needObject(t209061); Value c2_87868 = get(t209061, NM(186), SITE(131714)); Value css12_87869 = get(t209061, NM(555), SITE(131715)); Value L5_87870 = get(t209061, NM(207), SITE(131716)); Value time_87871 = get(t209061, NM(502), SITE(131717)); const Value t209065 = listOf(({ const Value t209062[] = {add(time_87871, Value((num(({ const Value t209063 = T6_87867; ({ const Value t209064[] = {Value(2.0)}; invoke(t209063, NM(61), SITE(131718), t209064, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2972, undefined, t209062, uint32_t(4)); })); Value u_87872 = element(t209065, 0.0); Value off3_87873 = element(t209065, 1.0); Value h4_87874 = element(t209065, 2.0); double fade__87875 = ({ double t209068 = (1.0 - num(({ const Value t209066[] = {get(L5_87870, NM(65), SITE(131719)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t209066, uint32_t(3)); }))); (t209068 * (1.0 - num(({ const Value t209067[] = {get(get(K2_87865, NM(501), SITE(131720)), NM(489), SITE(131721)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t209067, uint32_t(3)); })))); });
if ((fade__87875 < 0.02)) {
return undefined;
}
double dir_87876 = (less(h4_87874, Value(0.0), 0) ? (-1.0) : 1.0); Value z_87877 = add(get(i_87866, NM(493), SITE(131722)), off3_87873); double m3_87878 = ({ Value t209069 = get(K2_87865, NM(116), SITE(131723)); (num(t209069) / num(add(z_87877, get(K2_87865, NM(587), SITE(131724))))); }); Value x_87879 = ({ const Value t209070 = K2_87865; ({ const Value t209071[] = {add(get(i_87866, NM(103), SITE(131725)), u_87872), z_87877}; invoke(t209070, NM(592), SITE(131726), t209071, uint32_t(2)); }); }); double y_87880 = ({ double t209077 = ({ Value t209076 = ({ const Value t209072 = K2_87865; ({ const Value t209073[] = {add(({ const Value t209074 = get(K2_87865, NM(500), SITE(131727)); ({ const Value t209075[] = {get(i_87866, NM(103), SITE(131728))}; invoke(t209074, NM(42), SITE(131729), t209075, uint32_t(1)); }); }), Value(13.0)), z_87877}; invoke(t209072, NM(593), SITE(131730), t209073, uint32_t(2)); }); }); (num(t209076) - Jmin(30.0, ((0.035 * num(get(i_87866, NM(493), SITE(131731)))) * m3_87878))); }); (t209077 + (1.2 * std::sin((num(time_87871) * 0.8)))); }); Value P15_87881 = ({ const Value t209078[] = {K2_87865, Value(0.0), Value(0.0), Value((m3_87878 * 1.7)), get(T6_87867, NM(49), SITE(131732)), Value(dir_87876)}; call(G.pen5_3174, undefined, t209078, uint32_t(6)); }); Value t_87882 = ({ Value t209079 = listed({TX(13339), TX(13340), TX(13341), TX(13342), TX(13343)}); element(t209079, Jmod(num(get(i_87866, NM(492), SITE(131733))), 5.0)); });
if ((less(x_87879, Value((num(get(get(K2_87865, NM(476), SITE(131734)), NM(7), SITE(131735))) - (60.0 * m3_87878))), 0) || less(x_87879, add(get(K2_87865, NM(595), SITE(131736)), Value((60.0 * m3_87878))), 1))) {
return undefined;
}
(void)({ const Value t209080 = c2_87868; invoke(t209080, NM(35), SITE(131737), nullptr, uint32_t(0)); });
(void)({ const Value t209081 = c2_87868; ({ const Value t209082[] = {x_87879, Value(y_87880)}; invoke(t209081, NM(187), SITE(131738), t209082, uint32_t(2)); }); });
(void)({ const Value t209083 = c2_87868; ({ const Value t209084[] = {Value(Jmax(0.12, std::fabs(num(h4_87874)))), Value(1.0)}; invoke(t209083, NM(188), SITE(131739), t209084, uint32_t(2)); }); });
(void)({ const double t209085 = fade__87875; set(c2_87868, NM(30), Value(t209085), SITE(131740)); t209085; });
(void)({ const double t209086 = 0.9; set(c2_87868, NM(290), Value(t209086), SITE(131741)); t209086; });
(void)({ const Value t209087 = P15_87881; ({ const Value t209088[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t209089 = T6_87867; ({ const Value t209090[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t209089, NM(559), SITE(131742), t209090, uint32_t(1)); }); })}; invoke(t209087, NM(747), SITE(131743), t209088, uint32_t(2)); }); });
(void)({ const Value t209091 = P15_87881; ({ const Value t209092[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t209093 = T6_87867; ({ const Value t209094[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209093, NM(559), SITE(131744), t209094, uint32_t(1)); }); })}; invoke(t209091, NM(562), SITE(131745), t209092, uint32_t(2)); }); });
(void)({ const Value t209095 = P15_87881; ({ const Value t209096[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t209097[] = {get(K2_87865, NM(49), SITE(131746)), Value(0.7)}; call(css12_87869, undefined, t209097, uint32_t(2)); })}; invoke(t209095, NM(210), SITE(131747), t209096, uint32_t(2)); }); });
double w_87883 = (num(lengthOf(t_87882, SITE(131748))) * 1.25); double a2_87884 = ((-8.0) - w_87883);
(void)({ const Value t209098 = P15_87881; ({ const Value t209099[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t209100[] = {get(K2_87865, NM(49), SITE(131749)), Value(0.5)}; call(css12_87869, undefined, t209100, uint32_t(2)); }), Value(0.7)}; invoke(t209098, NM(210), SITE(131750), t209099, uint32_t(3)); }); });
Value top3_87886 = Value(array()); Value bot_87887 = Value(array());
{ double e_87890 = 0.0;
for (; (e_87890 <= 12.0); (e_87890 = (e_87890 + 1.0))) {
{
double q2_87891 = (a2_87884 + ((w_87883 * e_87890) / 12.0));
(void)({ const Value t209102 = top3_87886; ({ const Value t209103[] = {listed({Value(q2_87891), Value((1.1 + f14562(q2_87891, time_87871)))})}; invoke(t209102, NM(2), SITE(131751), t209103, uint32_t(1)); }); });
(void)({ const Value t209104 = bot_87887; ({ const Value t209105[] = {listed({Value(q2_87891), Value(((-1.1) + f14562(q2_87891, time_87871)))})}; invoke(t209104, NM(2), SITE(131752), t209105, uint32_t(1)); }); });
}
} }
(void)({ const Value t209106 = P15_87881; ({ const Value t209107[] = {({ Arr* t209108 = array(2); spread(t209108, top3_87886); spread(t209108, ({ const Value t209109 = bot_87887; invoke(t209109, NM(59), SITE(131753), nullptr, uint32_t(0)); })); Value{t209108}; }), ({ const Value t209110[] = {({ const Value t209111 = K2_87865; ({ const Value t209112[] = {({ const Value t209113 = L5_87870; ({ const Value t209114[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t209113, NM(193), SITE(131754), t209114, uint32_t(1)); }); }), get(L5_87870, NM(579), SITE(131755)), Value(0.15)}; invoke(t209111, NM(556), SITE(131756), t209112, uint32_t(3)); }); }), Value(0.92)}; call(css12_87869, undefined, t209110, uint32_t(2)); })}; invoke(t209106, NM(562), SITE(131757), t209107, uint32_t(2)); }); });
Value n3_87888 = lengthOf(t_87882, SITE(131758));
{ double e_87892 = 0.0;
for (; less(Value(e_87892), n3_87888, 0); (e_87892 = (e_87892 + 1.0))) {
{
double q2_87893 = ((dir_87876 > 0.0) ? (a2_87884 + (((e_87892 + 0.5) * w_87883) / num(n3_87888))) : ((a2_87884 + w_87883) - (((e_87892 + 0.5) * w_87883) / num(n3_87888))));
(void)({ const Value t209116 = P15_87881; ({ const Value t209117[] = {element(t_87882, e_87892), Value(q2_87893), Value(((-0.62) + f14562(q2_87893, time_87871))), Value(1.55), ({ const Value t209118[] = {({ const Value t209119 = K2_87865; ({ const Value t209120[] = {({ const Value t209121 = L5_87870; ({ const Value t209122[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t209121, NM(193), SITE(131759), t209122, uint32_t(1)); }); }), get(L5_87870, NM(579), SITE(131760)), Value(0.15)}; invoke(t209119, NM(556), SITE(131761), t209120, uint32_t(3)); }); })}; call(css12_87869, undefined, t209118, uint32_t(1)); })}; invoke(t209116, NM(39), SITE(131762), t209117, uint32_t(5)); }); });
}
} }
(void)({ const Value t209123 = c2_87868; invoke(t209123, NM(40), SITE(131763), nullptr, uint32_t(0)); });
return undefined;
}
// chickees 110158
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88086 = c[0]; Value i_88087 = c[1]; Value T6_88088 = c[2]; 
const Value t209791 = T6_88088; needObject(t209791); Value r4_88089 = get(t209791, NM(61), SITE(132137)); Value P15_88090 = ({ const Value t209792[] = {K2_88086, i_88087, T6_88088}; call(G.begin_3421, undefined, t209792, uint32_t(3)); }); Value straw3_88091 = ({ const Value t209793 = T6_88088; ({ const Value t209794[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t209793, NM(559), SITE(132138), t209794, uint32_t(1)); }); }); Value dk_88092 = ({ const Value t209795 = T6_88088; ({ const Value t209796[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t209795, NM(559), SITE(132139), t209796, uint32_t(1)); }); }); Value wood5_88093 = ({ const Value t209797 = T6_88088; ({ const Value t209798[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t209797, NM(559), SITE(132140), t209798, uint32_t(1)); }); });
for (Walk t209799(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t209799.next();) { const Value t209800 = listOf(t209799.now()); Value a2_88094 = element(t209800, 0.0); Value w_88095 = element(t209800, 1.0); Value h4_88096 = element(t209800, 2.0);
{
(void)({ const Value t209801 = P15_88090; ({ const Value t209802[] = {listed({listed({listed({Value((num(a2_88094) - (num(w_88095) * 0.4))), Value(0.0)}), listed({Value((num(a2_88094) - (num(w_88095) * 0.4))), Value(3.0)})}), listed({listed({add(a2_88094, Value((num(w_88095) * 0.4))), Value(0.0)}), listed({add(a2_88094, Value((num(w_88095) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_88094) - (num(w_88095) * 0.12))), Value(0.0)}), listed({Value((num(a2_88094) - (num(w_88095) * 0.12))), Value(3.0)})}), listed({listed({add(a2_88094, Value((num(w_88095) * 0.16))), Value(0.0)}), listed({add(a2_88094, Value((num(w_88095) * 0.16))), Value(3.0)})})}), wood5_88093, Value(Jmax(1.2, (0.2 * num(get(P15_88090, NM(302), SITE(132141))))))}; invoke(t209801, NM(210), SITE(132142), t209802, uint32_t(3)); }); });
(void)({ const Value t209803 = P15_88090; ({ const Value t209804[] = {Value((num(a2_88094) - (num(w_88095) * 0.42))), Value(0.7), Value((num(w_88095) * 0.84)), Value(0.2), wood5_88093}; invoke(t209803, NM(476), SITE(132143), t209804, uint32_t(5)); }); });
(void)({ const Value t209805 = P15_88090; ({ const Value t209806[] = {listed({listed({Value((num(a2_88094) - (num(w_88095) * 0.62))), Value((2.4 * num(h4_88096)))}), listed({Value((num(a2_88094) - (num(w_88095) * 0.3))), Value((4.6 * num(h4_88096)))}), listed({Value((num(a2_88094) - (num(w_88095) * 0.12))), Value((5.7 * num(h4_88096)))}), listed({add(a2_88094, Value((num(w_88095) * 0.12))), Value((5.7 * num(h4_88096)))}), listed({add(a2_88094, Value((num(w_88095) * 0.3))), Value((4.6 * num(h4_88096)))}), listed({add(a2_88094, Value((num(w_88095) * 0.62))), Value((2.4 * num(h4_88096)))})}), straw3_88091}; invoke(t209805, NM(562), SITE(132144), t209806, uint32_t(2)); }); });
if (less(get(P15_88090, NM(302), SITE(132145)), Value(2.0), 1)) {
(void)({ const Value t209807 = P15_88090; ({ const Value t209808[] = {({ const Value t209811 = ({ const Value t209809 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t209810[] = {Value(function(w14587, "", 1, {a2_88094, w_88095, h4_88096}, 2))}; invoke(t209809, NM(16), SITE(132146), t209810, uint32_t(1)); }); }); ({ const Value t209812[] = {({ const Value t209813 = global(NM(122), SITE(132147)); ({ const Value t209814[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14588, "", 2, {a2_88094, w_88095, h4_88096}, 2))}; invoke(t209813, NM(123), SITE(132148), t209814, uint32_t(2)); }); })}; invoke(t209811, NM(358), SITE(132149), t209812, uint32_t(1)); }); }), dk_88092, Value(0.7)}; invoke(t209807, NM(210), SITE(132150), t209808, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t209815[] = {Value(1.0)}; call(r4_88089, undefined, t209815, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t209816 = K2_88086; ({ const Value t209817[] = {Value((num(get(i_88087, NM(103), SITE(132151))) - 2.0)), Value((num(get(i_88087, NM(493), SITE(132152))) - 1.0)), ({ Obj* t209818 = object(2); copyInto(t209818, ({ const Value t209819 = K2_88086; ({ const Value t209820[] = {get(i_88087, NM(492), SITE(132153))}; invoke(t209819, NM(631), SITE(132154), t209820, uint32_t(1)); }); })); t209818->put(NM(361), TX(1320)); Value{t209818}; })}; invoke(t209816, NM(505), SITE(132155), t209817, uint32_t(3)); }); });
(void)({ const Value t209821 = K2_88086; ({ const Value t209822[] = {add(get(i_88087, NM(103), SITE(132156)), Value(5.0)), Value((num(get(i_88087, NM(493), SITE(132157))) - 1.0)), ({ Obj* t209823 = object(2); copyInto(t209823, ({ const Value t209824 = K2_88086; ({ const Value t209825[] = {add(get(i_88087, NM(492), SITE(132158)), Value(1.0))}; invoke(t209824, NM(631), SITE(132159), t209825, uint32_t(1)); }); })); t209823->put(NM(361), TX(1076)); Value{t209823}; })}; invoke(t209821, NM(505), SITE(132160), t209822, uint32_t(3)); }); });
}
}
{ double e_88100 = 0.0;
for (; (e_88100 < 3.0); (e_88100 = (e_88100 + 1.0))) {
{
Value u_88101 = ({ Value t209827 = get(K2_88086, NM(502), SITE(132161)); f417(t209827, 0.1, e_88100, Value(3.0), undefined); });
(void)({ Value t209835 = get(K2_88086, NM(186), SITE(132162)); Value t209836 = ({ const Value t209828 = P15_88090; ({ const Value t209829[] = {Value((4.6 + (num(u_88101) * 3.0)))}; invoke(t209828, NM(477), SITE(132163), t209829, uint32_t(1)); }); }); Value t209837 = ({ const Value t209830 = P15_88090; ({ const Value t209831[] = {Value((0.8 + (num(u_88101) * 5.0)))}; invoke(t209830, NM(560), SITE(132164), t209831, uint32_t(1)); }); }); double t209838 = ({ double t209832 = (0.25 + (0.8 * num(u_88101))); (t209832 * num(get(P15_88090, NM(302), SITE(132165)))); }); Value t209839 = ({ const Value t209833 = K2_88086; ({ const Value t209834[] = {get(get(K2_88086, NM(207), SITE(132166)), NM(579), SITE(132167)), G.WHITE17_3410, Value(0.25)}; invoke(t209833, NM(556), SITE(132168), t209834, uint32_t(3)); }); }); double t209840 = (0.4 * (1.0 - num(u_88101))); f425(t209835, t209836, t209837, t209838, t209839, Value(t209840), Value(e_88100)); });
}
} }
if (less(get(get(K2_88086, NM(207), SITE(132169)), NM(65), SITE(132170)), Value(0.02), 1)) {
(void)({ const Value t209841[] = {K2_88086, ({ const Value t209842 = P15_88090; ({ const Value t209843[] = {Value(4.6)}; invoke(t209842, NM(477), SITE(132171), t209843, uint32_t(1)); }); }), ({ const Value t209844 = P15_88090; ({ const Value t209845[] = {Value(0.4)}; invoke(t209844, NM(560), SITE(132172), t209845, uint32_t(1)); }); }), Value((4.6 * num(get(P15_88090, NM(302), SITE(132173))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_88086, NM(207), SITE(132174)), NM(65), SITE(132175)))))}; call(G.glow3_3175, undefined, t209841, uint32_t(6)); });
}
(void)({ const Value t209846[] = {K2_88086, P15_88090, Value(19.0), Value(6.0), wood5_88093, made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t209846, uint32_t(6)); });
return undefined;
}
// panthersign 110996
Value w14665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88693 = c[0]; Value q2_88694 = c[1]; Value T6_88695 = c[2]; 
Value P15_88696 = ({ const Value t211694[] = {K2_88693, T6_88695}; call(G.small6_3422, undefined, t211694, uint32_t(2)); });
(void)({ const Value t211695 = P15_88696; ({ const Value t211696[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t211697 = T6_88695; ({ const Value t211698[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t211697, NM(204), SITE(133352), t211698, uint32_t(1)); }); }), Value(1.7)}; invoke(t211695, NM(210), SITE(133353), t211696, uint32_t(3)); }); });
(void)({ const Value t211699 = P15_88696; ({ const Value t211700[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t211701 = T6_88695; ({ const Value t211702[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t211701, NM(204), SITE(133354), t211702, uint32_t(1)); }); })}; invoke(t211699, NM(562), SITE(133355), t211700, uint32_t(2)); }); });
(void)({ const Value t211703 = P15_88696; ({ const Value t211704[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t211705 = K2_88693; ({ const Value t211706[] = {G.BLACK15_3412, Value(0.9)}; invoke(t211705, NM(555), SITE(133356), t211706, uint32_t(2)); }); }), Value(false)}; invoke(t211703, NM(747), SITE(133357), t211704, uint32_t(3)); }); });
(void)({ const Value t211707 = P15_88696; ({ const Value t211708[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t211709 = T6_88695; ({ const Value t211710[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t211709, NM(204), SITE(133358), t211710, uint32_t(1)); }); })}; invoke(t211707, NM(476), SITE(133359), t211708, uint32_t(5)); }); });
(void)({ const Value t211711 = P15_88696; ({ const Value t211712[] = {TX(13425), Value(0.0), Value(1.14), Value(0.24), ({ const Value t211713 = K2_88693; ({ const Value t211714[] = {G.BLACK15_3412}; invoke(t211713, NM(555), SITE(133360), t211714, uint32_t(1)); }); })}; invoke(t211711, NM(39), SITE(133361), t211712, uint32_t(5)); }); });
return undefined;
}
// bayway 111583
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value X_88943 = c[0]; Value z_88944 = c[1]; Value base11_88945 = c[2]; Value k_88946 = c[3]; Value sd_88947 = c[4]; Value w_88948 = c[5]; Value land2_88949 = c[6]; 
Value d_88950 = ({ const Value t212399 = land2_88949; ({ const Value t212400[] = {X_88943, z_88944}; invoke(t212399, NM(599), SITE(133840), t212400, uint32_t(2)); }); }); Value n3_88951 = ({ const Value t212401[] = {sd_88947, k_88946, X_88943, z_88944}; call(G.roll4_3495, undefined, t212401, uint32_t(4)); });
(void)({ const Value t212402 = land2_88949; ({ const Value t212403[] = {X_88943, Value(1000000000.0), Value(0.0)}; invoke(t212402, NM(622), SITE(133841), t212403, uint32_t(3)); }); });
Value end2_88952 = ({ const Value t212404[] = {land2_88949, X_88943, Value((46.0 + (34.0 * num(({ const Value t212405[] = {({ const Value t212406[] = {sd_88947, Value(1621.0), Value((num(X_88943) / 520.0))}; call(G.noise_269, undefined, t212406, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t212405, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3497, undefined, t212404, uint32_t(4)); });
if (less(z_88944, add(end2_88952, Value(14.0)), 0)) {
{
Value h4_88953 = ({ const Value t212407[] = {({ Value t212410 = ({ const Value t212408[] = {Value((num(base11_88945) - 0.5)), Value(Jmax(1.3, (num(base11_88945) - 3.2))), ({ const Value t212409[] = {z_88944, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212409, uint32_t(3)); })}; call(G.mix3_265, undefined, t212408, uint32_t(3)); }); add(t212410, Value((0.12 * num(n3_88951)))); }), Value((-5.0)), ({ const Value t212411[] = {z_88944, Value((num(end2_88952) - 4.0)), add(end2_88952, Value(14.0))}; call(G.ease_267, undefined, t212411, uint32_t(3)); })}; call(G.mix3_265, undefined, t212407, uint32_t(3)); });
return (less(d_88950, Value(0.0), 1) ? Value(Jmin(num(h4_88953), (num(base11_88945) - num(d_88950)))) : h4_88953);
}
}
return Value(((less(z_88944, Value(1500.0), 1) && less(({ const Value t212412[] = {sd_88947, add(k_88946, Value(200.0)), Value((num(X_88943) / ((num(z_88944) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t212412, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_88944))) : (-8.0)));
}
// stadiumbowl 112311
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89128 = c[0]; Value i_89129 = c[1]; Value T6_89130 = c[2]; 
Value P15_89131 = ({ const Value t212822[] = {K2_89128, i_89129, T6_89130}; call(G.PT3_3485, undefined, t212822, uint32_t(3)); }); const Value t212823 = T6_89130; needObject(t212823); Value r4_89132 = get(t212823, NM(61), SITE(134031)); Value mat5_89133 = get(T6_89130, NM(559), SITE(134032)); double W9_89134 = 64.0; Value w_89135 = ({ const Value t212824[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89133, undefined, t212824, uint32_t(1)); }); Value gl_89136 = ({ const Value t212825 = K2_89128; ({ const Value t212826[] = {({ const Value t212827 = K2_89128; ({ const Value t212828[] = {({ const Value t212829 = get(K2_89128, NM(207), SITE(134033)); ({ const Value t212830[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t212829, NM(193), SITE(134034), t212830, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89128, NM(207), SITE(134035)), NM(65), SITE(134036)))))}; invoke(t212827, NM(556), SITE(134037), t212828, uint32_t(3)); }); })}; invoke(t212825, NM(555), SITE(134038), t212826, uint32_t(1)); }); });
(void)({ const Value t212831 = P15_89131; ({ const Value t212832[] = {listed({listed({Value((-W9_89134)), Value(0.0)}), listed({Value(((-W9_89134) - 3.0)), Value(14.0)}), listed({Value(((-W9_89134) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89134 - 4.0)), Value(24.0), Value((W9_89134 + 3.0)), Value(14.0)}), listed({Value(W9_89134), Value(0.0)})}), w_89135}; invoke(t212831, NM(747), SITE(134039), t212832, uint32_t(2)); }); });
(void)({ const Value t212833 = P15_89131; ({ const Value t212834[] = {listed({listed({Value(((-W9_89134) + 5.0)), Value(3.0)}), listed({Value(((-W9_89134) + 3.0)), Value(14.0)}), listed({Value(((-W9_89134) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89134 - 8.0)), Value(20.0), Value((W9_89134 - 3.0)), Value(14.0)}), listed({Value((W9_89134 - 5.0)), Value(3.0)})}), gl_89136}; invoke(t212833, NM(747), SITE(134040), t212834, uint32_t(2)); }); });
(void)({ const Value t212835 = P15_89131; ({ const Value t212836[] = {({ const Value t212837 = global(NM(122), SITE(134041)); ({ const Value t212838[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14742, "", 2, {Value(W9_89134)}, 2))}; invoke(t212837, NM(123), SITE(134042), t212838, uint32_t(2)); }); }), w_89135, Value(Jmax(1.4, (1.0 * num(get(P15_89131, NM(302), SITE(134043))))))}; invoke(t212835, NM(210), SITE(134044), t212836, uint32_t(3)); }); });
(void)({ const Value t212839 = P15_89131; ({ const Value t212840[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t212841[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89133, undefined, t212841, uint32_t(1)); })}; invoke(t212839, NM(476), SITE(134045), t212840, uint32_t(5)); }); });
Value on14_89137 = ({ Value t212843 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t212843, Jmod(std::floor(num(({ double t212842 = (num(get(K2_89128, NM(502), SITE(134046))) / 6.0); add(Value(t212842), get(i_89129, NM(492), SITE(134047))); }))), 3.0)); });
(void)({ const Value t212844 = P15_89131; ({ const Value t212845[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t212846 = K2_89128; ({ const Value t212847[] = {({ const Value t212848 = K2_89128; ({ const Value t212849[] = {({ const Value t212850 = get(K2_89128, NM(207), SITE(134048)); ({ const Value t212851[] = {on14_89137}; invoke(t212850, NM(193), SITE(134049), t212851, uint32_t(1)); }); }), on14_89137, get(get(K2_89128, NM(207), SITE(134050)), NM(65), SITE(134051))}; invoke(t212848, NM(556), SITE(134052), t212849, uint32_t(3)); }); })}; invoke(t212846, NM(555), SITE(134053), t212847, uint32_t(1)); }); }), Value(false)}; invoke(t212844, NM(476), SITE(134054), t212845, uint32_t(6)); }); });
(void)({ const Value t212852 = P15_89131; ({ const Value t212853[] = {({ Value t212855 = listed({TX(13450), TX(13451), TX(13452)}); element(t212855, Jmod(std::floor(num(({ double t212854 = (num(get(K2_89128, NM(502), SITE(134055))) / 6.0); add(Value(t212854), get(i_89129, NM(492), SITE(134056))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t212856 = K2_89128; ({ const Value t212857[] = {G.WHITE18_3476, Value(0.95)}; invoke(t212856, NM(555), SITE(134057), t212857, uint32_t(2)); }); })}; invoke(t212852, NM(39), SITE(134058), t212853, uint32_t(5)); }); });
(void)({ const Value t212858[] = {K2_89128, P15_89131, i_89129, Value(((-W9_89134) - 8.0)), Value((W9_89134 + 8.0)), mat5_89133}; call(G.quay2_3490, undefined, t212858, uint32_t(6)); });
(void)({ const Value t212859 = P15_89131; ({ const Value t212860[] = {Value(((-W9_89134) - 8.0)), Value(0.0), Value(((W9_89134 * 2.0) + 16.0)), Value(1.0), ({ const Value t212861[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89133, undefined, t212861, uint32_t(1)); })}; invoke(t212859, NM(476), SITE(134059), t212860, uint32_t(5)); }); });
for (Walk t212862(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t212862.next();) { Value x_89142 = t212862.now();
(void)({ double t212865 = (9.0 + (3.0 * num(({ const Value t212863[] = {add(x_89142, Value(90.0))}; call(r4_89132, undefined, t212863, uint32_t(1)); })))); double t212866 = double(i32(num(add(get(i_89129, NM(492), SITE(134060)), x_89142))) & i32(1023.0)); f3283(K2_89128, P15_89131, x_89142, Value(t212865), Value(t212866), ({ const Value t212864[] = {G.LEAF2_3480}; call(mat5_89133, undefined, t212864, uint32_t(1)); }), TX(2240)); });
}
double n3_89138 = ((less(get(get(K2_89128, NM(268), SITE(134061)), NM(174), SITE(134062)), Value(16.0), 1) && less(get(get(K2_89128, NM(268), SITE(134063)), NM(174), SITE(134064)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89143 = 0.0;
for (; (e_89143 < n3_89138); (e_89143 = (e_89143 + 1.0))) {
{
Value X_89144 = ({ Value t212869 = get(i_89129, NM(103), SITE(134065)); add(t212869, Value(((num(({ const Value t212868[] = {Value((20.0 + e_89143))}; call(r4_89132, undefined, t212868, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89145 = (num(get(i_89129, NM(493), SITE(134066))) - 1.0);
(void)({ const Value t212870 = get(K2_89128, NM(186), SITE(134067)); invoke(t212870, NM(35), SITE(134068), nullptr, uint32_t(0)); });
(void)({ const Value t212871 = get(K2_89128, NM(186), SITE(134069)); ({ const Value t212872[] = {Value(0.0), Value(({ double t212880 = ({ Value t212879 = ({ const Value t212873 = P15_89131; ({ const Value t212874[] = {Value(0.0)}; invoke(t212873, NM(560), SITE(134070), t212874, uint32_t(1)); }); }); (num(t212879) - num(({ const Value t212875 = K2_89128; ({ const Value t212876[] = {({ const Value t212877 = get(K2_89128, NM(104), SITE(134071)); ({ const Value t212878[] = {X_89144, Value(z_89145)}; invoke(t212877, NM(81), SITE(134072), t212878, uint32_t(2)); }); }), Value(z_89145)}; invoke(t212875, NM(593), SITE(134073), t212876, uint32_t(2)); }); }))); }); (t212880 + Jmod(e_89143, 3.0)); }))}; invoke(t212871, NM(187), SITE(134074), t212872, uint32_t(2)); }); });
(void)({ const Value t212881[] = {K2_89128, X_89144, Value(z_89145), ({ Value t212882 = get(i_89129, NM(492), SITE(134075)); add(t212882, Value(e_89143)); }), Value((less(({ const Value t212883[] = {Value((40.0 + e_89143))}; call(r4_89132, undefined, t212883, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t212884[] = {({ Value t212886 = get(K2_89128, NM(502), SITE(134076)); add(t212886, Value((30.0 * num(({ const Value t212885[] = {Value((60.0 + e_89143))}; call(r4_89132, undefined, t212885, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3453, undefined, t212884, uint32_t(3)); }), 0.0)}; call(G.walk2_3427, undefined, t212881, uint32_t(6)); });
(void)({ const Value t212887 = get(K2_89128, NM(186), SITE(134077)); invoke(t212887, NM(40), SITE(134078), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89128, NM(207), SITE(134079)), NM(65), SITE(134080)), Value(0.01), 1)) {
(void)({ const Value t212888[] = {K2_89128, ({ const Value t212889 = P15_89131; ({ const Value t212890[] = {Value((-11.0))}; invoke(t212889, NM(477), SITE(134081), t212890, uint32_t(1)); }); }), ({ const Value t212891 = P15_89131; ({ const Value t212892[] = {Value(14.0)}; invoke(t212891, NM(560), SITE(134082), t212892, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89131, NM(302), SITE(134083))))), on14_89137, Value((0.35 * num(get(get(K2_89128, NM(207), SITE(134084)), NM(65), SITE(134085)))))}; call(G.glow3_3175, undefined, t212888, uint32_t(6)); });
}
return undefined;
}
// f3 112440
Value f14757(Value q2_89225, bool s2_89226, Value mat5_89221) { 
return listed({({ const Value t213182[] = {q2_89225}; call(mat5_89221, undefined, t213182, uint32_t(1)); }), Value(s2_89226)});
}
// stonefort 112462
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89234 = c[0]; Value i_89235 = c[1]; Value T6_89236 = c[2]; 
Value P15_89237 = ({ const Value t213183[] = {K2_89234, T6_89236}; call(G.P04_3484, undefined, t213183, uint32_t(2)); }); const Value t213184 = T6_89236; needObject(t213184); Value mat5_89238 = get(t213184, NM(559), SITE(134237)); Value r4_89239 = get(t213184, NM(61), SITE(134238)); Value st6_89240 = ({ const Value t213185[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89238, undefined, t213185, uint32_t(1)); }); Value dk_89241 = ({ const Value t213186[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89238, undefined, t213186, uint32_t(1)); }); Value g_89242 = ({ const Value t213187[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89238, undefined, t213187, uint32_t(1)); });
(void)({ const Value t213188 = P15_89237; ({ const Value t213189[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89242, Value(false)}; invoke(t213188, NM(562), SITE(134239), t213189, uint32_t(3)); }); });
(void)({ const Value t213190 = P15_89237; ({ const Value t213191[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89241}; invoke(t213190, NM(562), SITE(134240), t213191, uint32_t(2)); }); });
for (Walk t213192(listed({Value((-1.0)), Value(1.0)})); t213192.next();) { Value d_89244 = t213192.now();
{
(void)({ const Value t213193 = P15_89237; ({ const Value t213194[] = {listed({listed({Value((num(d_89244) * 24.0)), Value(0.4)}), listed({Value((num(d_89244) * 27.0)), Value(10.0)}), listed({Value((num(d_89244) * 50.0)), Value(10.0)}), listed({Value((num(d_89244) * 55.0)), Value(0.4)})}), st6_89240}; invoke(t213193, NM(562), SITE(134241), t213194, uint32_t(2)); }); });
(void)({ const Value t213195 = P15_89237; ({ const Value t213196[] = {listed({listed({Value((num(d_89244) * 50.0)), Value(10.0)}), listed({Value((num(d_89244) * 55.0)), Value(0.4)}), listed({Value((num(d_89244) * 58.0)), Value(0.4)}), listed({Value((num(d_89244) * 53.0)), Value(10.0)})}), dk_89241}; invoke(t213195, NM(562), SITE(134242), t213196, uint32_t(2)); }); });
(void)({ const Value t213197 = P15_89237; ({ const Value t213198[] = {Value((less(d_89244, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89241}; invoke(t213197, NM(476), SITE(134243), t213198, uint32_t(5)); }); });
(void)({ const Value t213199 = P15_89237; ({ const Value t213200[] = {({ const Value t213201[] = {P15_89237, Value((num(d_89244) * 29.0)), Value((num(d_89244) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3524, undefined, t213201, uint32_t(6)); }), st6_89240, Value(Jmax(1.6, (1.8 * num(get(P15_89237, NM(302), SITE(134244))))))}; invoke(t213199, NM(210), SITE(134245), t213200, uint32_t(3)); }); });
double x_89245 = (num(d_89244) * 50.6);
(void)({ const Value t213202 = P15_89237; ({ const Value t213203[] = {Value((x_89245 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89240}; invoke(t213202, NM(476), SITE(134246), t213203, uint32_t(5)); }); });
(void)({ const Value t213204 = P15_89237; ({ const Value t213205[] = {Value((x_89245 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t213206[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89238, undefined, t213206, uint32_t(1)); }), Value(false)}; invoke(t213204, NM(476), SITE(134247), t213205, uint32_t(6)); }); });
(void)({ const Value t213207 = P15_89237; ({ const Value t213208[] = {listed({listed({Value((x_89245 - 1.8)), Value(13.0)}), listed({Value((x_89245 - 1.4)), Value(15.0), Value(x_89245), Value(15.2)}), listed({Value((x_89245 + 1.4)), Value(15.0), Value((x_89245 + 1.8)), Value(13.0)})}), st6_89240}; invoke(t213207, NM(747), SITE(134248), t213208, uint32_t(2)); }); });
(void)({ const Value t213209 = P15_89237; ({ const Value t213210[] = {Value(x_89245), Value(15.5), Value(0.35), st6_89240}; invoke(t213209, NM(349), SITE(134249), t213210, uint32_t(4)); }); });
}
}
(void)({ const Value t213211 = P15_89237; ({ const Value t213212[] = {({ const Value t213213[] = {P15_89237, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3524, undefined, t213213, uint32_t(6)); }), dk_89241, Value(Jmax(1.6, (1.8 * num(get(P15_89237, NM(302), SITE(134250))))))}; invoke(t213211, NM(210), SITE(134251), t213212, uint32_t(3)); }); });
if (less(get(P15_89237, NM(302), SITE(134252)), Value(1.0), 1)) {
{ double e_89246 = 0.0;
for (; (e_89246 < 22.0); (e_89246 = (e_89246 + 1.0))) {
{
double x_89247 = ((num(({ const Value t213215[] = {Value(e_89246)}; call(r4_89239, undefined, t213215, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t213216 = P15_89237; ({ const Value t213217[] = {listed({listed({listed({Value(x_89247), Value((1.0 + (7.0 * num(({ const Value t213218[] = {Value((e_89246 + 30.0))}; call(r4_89239, undefined, t213218, uint32_t(1)); })))))}), listed({Value((x_89247 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t213219[] = {Value((e_89246 + 30.0))}; call(r4_89239, undefined, t213219, uint32_t(1)); })))))})})}), ({ const Value t213220[] = {K2_89234, Value(0.12)}; call(G.dark3_3486, undefined, t213220, uint32_t(2)); }), Value(0.9)}; invoke(t213216, NM(210), SITE(134253), t213217, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t213221 = P15_89237; ({ const Value t213222[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t213223[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89238, undefined, t213223, uint32_t(1)); })}; invoke(t213221, NM(476), SITE(134254), t213222, uint32_t(5)); }); });
(void)({ const Value t213224 = P15_89237; ({ const Value t213225[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89240}; invoke(t213224, NM(562), SITE(134255), t213225, uint32_t(2)); }); });
(void)({ const Value t213226 = P15_89237; ({ const Value t213227[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t213228[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89238, undefined, t213228, uint32_t(1)); })}; invoke(t213226, NM(476), SITE(134256), t213227, uint32_t(5)); }); });
(void)({ const Value t213229 = P15_89237; ({ const Value t213230[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t213231[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89238, undefined, t213231, uint32_t(1)); }), Value(1.5)}; invoke(t213229, NM(210), SITE(134257), t213230, uint32_t(3)); }); });
double s2_89243 = (0.3 * std::sin((num(get(K2_89234, NM(502), SITE(134258))) * 2.2)));
(void)({ const Value t213232 = P15_89237; ({ const Value t213233[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89243))}), listed({Value(18.0), Value((20.8 - (s2_89243 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89243 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89243))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t213234[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89238, undefined, t213234, uint32_t(1)); })}; invoke(t213232, NM(562), SITE(134259), t213233, uint32_t(2)); }); });
(void)({ const Value t213235 = P15_89237; ({ const Value t213236[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t213237[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89238, undefined, t213237, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89237, NM(302), SITE(134260))))))}; invoke(t213235, NM(210), SITE(134261), t213236, uint32_t(3)); }); });
for (Walk t213238(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t213238.next();) { Value x_89248 = t213238.now();
(void)({ const Value t213239 = P15_89237; ({ const Value t213240[] = {listed({listed({listed({x_89248, Value(10.6)}), listed({add(x_89248, Value(2.6)), Value(11.2)})})}), ({ const Value t213241[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89238, undefined, t213241, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89237, NM(302), SITE(134262))))))}; invoke(t213239, NM(210), SITE(134263), t213240, uint32_t(3)); }); });
}
(void)({ const Value t213242[] = {K2_89234, P15_89237, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213242, uint32_t(6)); });
if (less(get(get(K2_89234, NM(207), SITE(134264)), NM(65), SITE(134265)), Value(0.01), 1)) {
for (Walk t213243(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t213243.next();) { Value x_89249 = t213243.now();
(void)({ const Value t213244[] = {K2_89234, ({ const Value t213245 = P15_89237; ({ const Value t213246[] = {x_89249}; invoke(t213245, NM(477), SITE(134266), t213246, uint32_t(1)); }); }), ({ const Value t213247 = P15_89237; ({ const Value t213248[] = {Value(4.0)}; invoke(t213247, NM(560), SITE(134267), t213248, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89237, NM(302), SITE(134268))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89234, NM(207), SITE(134269)), NM(65), SITE(134270)))))}; call(G.glow3_3175, undefined, t213244, uint32_t(6)); });
}
}
if (truthy(({ const Value t213249[] = {K2_89234}; call(G.day13_3489, undefined, t213249, uint32_t(1)); }))) {
{ double e_89250 = 0.0;
for (; (e_89250 < 5.0); (e_89250 = (e_89250 + 1.0))) {
(void)({ const Value t213251 = K2_89234; ({ const Value t213252[] = {Value(({ double t213255 = (num(get(i_89235, NM(103), SITE(134271))) - 14.0); (t213255 + ({ double t213254 = (e_89250 * 6.0); (t213254 * num(({ const Value t213253[] = {Value((70.0 + e_89250))}; call(r4_89239, undefined, t213253, uint32_t(1)); }))); })); })), Value(({ double t213256 = (num(get(i_89235, NM(493), SITE(134272))) - 3.0); (t213256 - e_89250); })), ({ Obj* t213257 = object(3); copyInto(t213257, ({ const Value t213258 = K2_89234; ({ const Value t213259[] = {({ Value t213260 = get(i_89235, NM(492), SITE(134273)); add(t213260, Value(e_89250)); })}; invoke(t213258, NM(631), SITE(134274), t213259, uint32_t(1)); }); })); t213257->put(NM(370), Value((less(({ const Value t213261[] = {Value((80.0 + e_89250))}; call(r4_89239, undefined, t213261, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t213257->put(NM(84), ((e_89250 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t213257}; })}; invoke(t213251, NM(505), SITE(134275), t213252, uint32_t(3)); }); });
} }
}
return undefined;
}
// S02 113332
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89840 = c[0]; Value T6_89841 = c[1]; Value t215270 = c[2]; if (t215270.undef()) t215270 = Value(1.0); Value dir_89842 = t215270; 
(void)({ const double t215271 = 0.9; set(get(K2_89840, NM(186), SITE(135328)), NM(290), Value(t215271), SITE(135329)); t215271; });
return ({ const Value t215272[] = {K2_89840, get(T6_89841, NM(7), SITE(135330)), get(T6_89841, NM(8), SITE(135331)), get(T6_89841, NM(302), SITE(135332)), get(T6_89841, NM(190), SITE(135333)), dir_89842}; call(G.pen5_3174, undefined, t215272, uint32_t(6)); });
}
// keys2 114043
Value w14923(const Call& c) { Globals& G = *now_; (void)c;     Value X_90250 = c[0]; Value z_90251 = c[1]; Value base11_90252 = c[2]; Value k_90253 = c[3]; Value sd_90254 = c[4]; Value w_90255 = c[5]; Value land2_90256 = c[6]; 
Value d_90257 = ({ const Value t216321 = land2_90256; ({ const Value t216322[] = {X_90250, z_90251}; invoke(t216321, NM(599), SITE(135931), t216322, uint32_t(2)); }); }); Value n3_90258 = ({ const Value t216323[] = {sd_90254, k_90253, X_90250, Value(((num(z_90251) * 0.42) + 230.0)), Value(((num(z_90251) * 0.15) + 70.0)), Value(((num(z_90251) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216323, uint32_t(6)); });
(void)({ const Value t216324 = land2_90256; ({ const Value t216325[] = {X_90250, Value(1000000000.0), Value(0.0)}; invoke(t216324, NM(622), SITE(135932), t216325, uint32_t(3)); }); });
Value end2_90259 = ({ const Value t216326[] = {land2_90256, X_90250, Value((50.0 + (60.0 * num(({ const Value t216327[] = {({ const Value t216328[] = {sd_90254, Value(1620.0), Value((num(X_90250) / 620.0))}; call(G.noise_269, undefined, t216328, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_267, undefined, t216327, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3497, undefined, t216326, uint32_t(4)); });
if (less(z_90251, end2_90259, 0)) {
{
Value h4_90260 = ({ Value t216331 = ({ const Value t216329[] = {Value((num(base11_90252) - 0.5)), Value(Jmax(1.1, (num(base11_90252) - 3.4))), ({ const Value t216330[] = {z_90251, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t216330, uint32_t(3)); })}; call(G.mix3_265, undefined, t216329, uint32_t(3)); }); add(t216331, Value((0.15 * num(n3_90258)))); });
return (less(d_90257, Value(0.0), 1) ? Value(Jmin(num(h4_90260), (num(base11_90252) - num(d_90257)))) : h4_90260);
}
}
return Value(((less(z_90251, Value(200.0), 1) && less(({ const Value t216332[] = {sd_90254, k_90253, X_90250, z_90251, Value(0.34)}; call(G.key_3565, undefined, t216332, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// rest 115009
Value w14988(const Call& c) { (void)c;     Value q2_90374 = c[0]; Value i_90375 = c[1]; 
if (!truthy(get(q2_90374, NM(271), SITE(136043)))) {
return Value(1.0);
}
Value u_90376 = (less(get(q2_90374, NM(271), SITE(136045)), Value(0.0), 1) ? i_90375 : Value(((num(get(q2_90374, NM(1711), SITE(136044))) - 1.0) - num(i_90375))));
return ({ const Value t216441 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90376); !t216441.none() ? t216441 : Value(1.0); });
}
// r4 115615
Value f15049(double i_90630, Value sd_90625) { Globals& G = *now_; 
return ({ const Value t216879[] = {sd_90625, Value(2.0), Value(i_90630)}; call(G.hash_268, undefined, t216879, uint32_t(3)); });
}
// function 116694
Value w15173(const Call& c) { (void)c;   const Value s2_91243 = c.fn->held_()[0];  Value i_91244 = c[0]; 
return ({ const Value t218277[] = {({ const Value t218278 = s2_91243; ({ const Value t218279[] = {i_91244, add(i_91244, Value(2.0))}; invoke(t218278, NM(74), SITE(137052), t218279, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137051)), undefined, t218277, uint32_t(2)); });
}
// more 117410
Value w15212(const Call& c) { (void)c;     Value K2_91359 = c[0]; Value Q6_91360 = c[1]; Value U2_91361 = c[2]; 
return f3498(K2_91359, Q6_91360, 52.0, U2_91361);
}
// b 118361
Value w15240(const Call& c) { (void)c;   const Value q2_91408 = c.fn->held_()[0];  Value z_91426 = c[0]; 
return Value((num(({ Value t218565 = get(q2_91408, NM(331), SITE(137282)); add(t218565, Value(f15238(z_91426, q2_91408))); })) - 14.0));
}
// resting2 120439
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value world_92095 = c[0]; Value i_92096 = c[1]; 
Value o_92097 = ({ const Value t220447[] = {world_92095, get(i_92096, NM(103), SITE(138318))}; call(G.roofOver_3609, undefined, t220447, uint32_t(2)); });
return (equal(o_92097, TX(273)) ? G.GLASS8_3823 : (equal(o_92097, TX(1966)) ? G.ROCK2_3822 : G.OPEN5_3821));
}
// shuttlepad 120927
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92230 = c[0]; Value i_92231 = c[1]; Value T6_92232 = c[2]; 
Value P15_92233 = ({ const Value t220754[] = {K2_92230, i_92231, T6_92232}; call(G.begin2_3838, undefined, t220754, uint32_t(3)); }); Value mat5_92234 = ({ const Value t220755[] = {K2_92230, T6_92232}; call(G.matOf_3855, undefined, t220755, uint32_t(2)); }); const Value t220756 = K2_92230; needObject(t220756); Value L5_92235 = get(t220756, NM(207), SITE(138530)); Value c2_92236 = get(t220756, NM(186), SITE(138531)); Value time_92237 = get(t220756, NM(502), SITE(138532)); double C7_92238 = 74.0; double u_92239 = Jmod(num(add(time_92237, Value(Jmod(num(get(i_92231, NM(492), SITE(138533))), C7_92238)))), C7_92238); double y_92240 = (truthy(get(K2_92230, NM(780), SITE(138534))) ? 0.0 : ((u_92239 < 14.0) ? (300.0 * Jpow((1.0 - (u_92239 / 14.0)), 2.0)) : ((u_92239 < 52.0) ? 0.0 : ((1.6 * Jpow((u_92239 - 52.0), 2.0)) * 0.6)))); double burn2_92241 = (truthy(get(K2_92230, NM(780), SITE(138535))) ? 0.0 : ((u_92239 < 14.0) ? 1.0 : ((u_92239 > 51.0) ? 1.0 : 0.0))); double a2_92242 = ((y_92240 > 0.0) ? (1.0 - num(({ const Value t220757[] = {Value(y_92240), Value(200.0), Value(330.0)}; call(G.ease_267, undefined, t220757, uint32_t(3)); }))) : 1.0);
(void)({ const Value t220758 = P15_92233; ({ const Value t220759[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t220760[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_92234, undefined, t220760, uint32_t(1)); })}; invoke(t220758, NM(476), SITE(138536), t220759, uint32_t(5)); }); });
{ double e_92243 = (-22.0);
for (; (e_92243 <= 22.0); (void)(e_92243 = (e_92243 + 11.0))) {
(void)({ const Value t220762[] = {K2_92230, P15_92233, Value(e_92243), Value(2.6), G.AMBER3_3832, Value(((Jmod(({ double t220763 = (num(time_92237) * 1.4); (t220763 + (e_92243 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3857, undefined, t220762, uint32_t(6)); });
} }
(void)({ const Value t220764 = P15_92233; ({ const Value t220765[] = {f3723(P15_92233, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t220764, NM(210), SITE(138537), t220765, uint32_t(3)); }); });
(void)({ const Value t220766[] = {K2_92230, P15_92233, Value(34.0), Value(35.0)}; call(G.blinker_3856, undefined, t220766, uint32_t(4)); });
(void)({ const Value t220767 = P15_92233; ({ const Value t220768[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t220769[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92234, undefined, t220769, uint32_t(1)); })}; invoke(t220767, NM(476), SITE(138538), t220768, uint32_t(5)); }); });
{ double e_92244 = 0.0;
for (; (e_92244 < 4.0); (e_92244 = (e_92244 + 1.0))) {
{
(void)({ const Value t220773 = ({ const Value t220771[] = {K2_92230, ({ const Value t220772[] = {get(i_92231, NM(492), SITE(138539)), Value(e_92244)}; call(G.hash_268, undefined, t220772, uint32_t(2)); })}; call(G.pane7_3173, undefined, t220771, uint32_t(2)); }); set(c2_92236, NM(27), t220773, SITE(138540)); t220773; });
(void)({ const Value t220774 = c2_92236; ({ const Value t220775[] = {({ const Value t220776 = P15_92233; ({ const Value t220777[] = {Value(((-49.0) + (e_92244 * 4.4)))}; invoke(t220776, NM(477), SITE(138541), t220777, uint32_t(1)); }); }), ({ const Value t220778 = P15_92233; ({ const Value t220779[] = {Value(5.0)}; invoke(t220778, NM(560), SITE(138542), t220779, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92233, NM(302), SITE(138543))))), Value((2.0 * num(get(P15_92233, NM(302), SITE(138544)))))}; invoke(t220774, NM(46), SITE(138545), t220775, uint32_t(4)); }); });
}
} }
if ((a2_92242 > 0.01)) {
{
Value o_92245 = get(c2_92236, NM(30), SITE(138546));
(void)({ const double t220780 = (num(o_92245) * a2_92242); set(c2_92236, NM(30), Value(t220780), SITE(138547)); t220780; });
(void)({ const Value t220781 = c2_92236; invoke(t220781, NM(35), SITE(138548), nullptr, uint32_t(0)); });
(void)({ const Value t220782 = c2_92236; ({ const Value t220783[] = {Value(0.0), Value(((-y_92240) * num(get(P15_92233, NM(302), SITE(138549)))))}; invoke(t220782, NM(187), SITE(138550), t220783, uint32_t(2)); }); });
if (truthy(burn2_92241)) {
{
double f3_92246 = (10.0 + (3.0 * std::sin((num(time_92237) * 37.0))));
Value g_92247 = ({ const Value t220784 = c2_92236; ({ const Value t220785[] = {Value(0.0), ({ const Value t220786 = P15_92233; ({ const Value t220787[] = {Value(3.0)}; invoke(t220786, NM(560), SITE(138551), t220787, uint32_t(1)); }); }), Value(0.0), ({ const Value t220788 = P15_92233; ({ const Value t220789[] = {Value((3.0 - f3_92246))}; invoke(t220788, NM(560), SITE(138552), t220789, uint32_t(1)); }); })}; invoke(t220784, NM(301), SITE(138553), t220785, uint32_t(4)); }); });
(void)({ const Value t220790 = g_92247; ({ const Value t220791[] = {Value(0.0), ({ const Value t220792 = K2_92230; ({ const Value t220793[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t220792, NM(555), SITE(138554), t220793, uint32_t(2)); }); })}; invoke(t220790, NM(45), SITE(138555), t220791, uint32_t(2)); }); });
(void)({ const Value t220794 = g_92247; ({ const Value t220795[] = {Value(1.0), ({ const Value t220796 = K2_92230; ({ const Value t220797[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t220796, NM(555), SITE(138556), t220797, uint32_t(2)); }); })}; invoke(t220794, NM(45), SITE(138557), t220795, uint32_t(2)); }); });
(void)({ const Value t220798 = g_92247; set(c2_92236, NM(27), t220798, SITE(138558)); t220798; });
(void)({ const Value t220799 = c2_92236; invoke(t220799, NM(119), SITE(138559), nullptr, uint32_t(0)); });
(void)({ const Value t220800 = c2_92236; ({ const Value t220801[] = {({ const Value t220802 = P15_92233; ({ const Value t220803[] = {Value((-2.0))}; invoke(t220802, NM(477), SITE(138560), t220803, uint32_t(1)); }); }), ({ const Value t220804 = P15_92233; ({ const Value t220805[] = {Value(4.0)}; invoke(t220804, NM(560), SITE(138561), t220805, uint32_t(1)); }); })}; invoke(t220800, NM(326), SITE(138562), t220801, uint32_t(2)); }); });
(void)({ const Value t220806 = c2_92236; ({ const Value t220807[] = {({ const Value t220808 = P15_92233; ({ const Value t220809[] = {Value(2.0)}; invoke(t220808, NM(477), SITE(138563), t220809, uint32_t(1)); }); }), ({ const Value t220810 = P15_92233; ({ const Value t220811[] = {Value(4.0)}; invoke(t220810, NM(560), SITE(138564), t220811, uint32_t(1)); }); })}; invoke(t220806, NM(276), SITE(138565), t220807, uint32_t(2)); }); });
(void)({ const Value t220812 = c2_92236; ({ const Value t220813[] = {({ const Value t220814 = P15_92233; ({ const Value t220815[] = {Value(0.5)}; invoke(t220814, NM(477), SITE(138566), t220815, uint32_t(1)); }); }), ({ const Value t220816 = P15_92233; ({ const Value t220817[] = {Value((3.0 - f3_92246))}; invoke(t220816, NM(560), SITE(138567), t220817, uint32_t(1)); }); })}; invoke(t220812, NM(276), SITE(138568), t220813, uint32_t(2)); }); });
(void)({ const Value t220818 = c2_92236; ({ const Value t220819[] = {({ const Value t220820 = P15_92233; ({ const Value t220821[] = {Value((-0.5))}; invoke(t220820, NM(477), SITE(138569), t220821, uint32_t(1)); }); }), ({ const Value t220822 = P15_92233; ({ const Value t220823[] = {Value((3.0 - f3_92246))}; invoke(t220822, NM(560), SITE(138570), t220823, uint32_t(1)); }); })}; invoke(t220818, NM(276), SITE(138571), t220819, uint32_t(2)); }); });
(void)({ const Value t220824 = c2_92236; invoke(t220824, NM(204), SITE(138572), nullptr, uint32_t(0)); });
(void)({ const Value t220825[] = {K2_92230, ({ const Value t220826 = P15_92233; ({ const Value t220827[] = {Value(0.0)}; invoke(t220826, NM(477), SITE(138573), t220827, uint32_t(1)); }); }), ({ const Value t220828 = P15_92233; ({ const Value t220829[] = {Value(2.0)}; invoke(t220828, NM(560), SITE(138574), t220829, uint32_t(1)); }); }), Value((15.0 * num(get(P15_92233, NM(302), SITE(138575))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_3175, undefined, t220825, uint32_t(6)); });
}
}
(void)({ const Value t220830 = P15_92233; ({ const Value t220831[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t220830, NM(210), SITE(138576), t220831, uint32_t(3)); }); });
(void)({ const Value t220832 = P15_92233; ({ const Value t220833[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t220834[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92234, undefined, t220834, uint32_t(1)); })}; invoke(t220832, NM(747), SITE(138577), t220833, uint32_t(2)); }); });
(void)({ const Value t220835 = P15_92233; ({ const Value t220836[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t220837[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92234, undefined, t220837, uint32_t(1)); }), Value(false)}; invoke(t220835, NM(476), SITE(138578), t220836, uint32_t(6)); }); });
for (Walk t220838(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t220838.next();) { Value x_92248 = t220838.now();
(void)({ const Value t220839 = P15_92233; ({ const Value t220840[] = {x_92248, Value(13.4), Value(0.8), ({ const Value t220841 = K2_92230; ({ const Value t220842[] = {({ const Value t220843 = K2_92230; ({ const Value t220844[] = {({ const Value t220845 = mat5_92234; ({ const Value t220846[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t220845, NM(1750), SITE(138579), t220846, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(L5_92235, NM(65), SITE(138580)))))}; invoke(t220843, NM(556), SITE(138581), t220844, uint32_t(3)); }); })}; invoke(t220841, NM(555), SITE(138582), t220842, uint32_t(1)); }); }), Value(true)}; invoke(t220839, NM(349), SITE(138583), t220840, uint32_t(5)); }); });
}
(void)({ const Value t220847 = c2_92236; invoke(t220847, NM(40), SITE(138584), nullptr, uint32_t(0)); });
(void)({ const Value t220848 = o_92245; set(c2_92236, NM(30), t220848, SITE(138585)); t220848; });
}
}
return undefined;
}
// L_ 121044
Value f15408(Value u_92314, Value A3_92309, Value B14_92310) { Globals& G = *now_; 
return listed({({ const Value t221021[] = {element(A3_92309, 0.0), element(B14_92310, 0.0), u_92314}; call(G.mix3_265, undefined, t221021, uint32_t(3)); }), Value(({ Value t221024 = add(({ const Value t221022[] = {element(A3_92309, 1.0), element(B14_92310, 1.0), u_92314}; call(G.mix3_265, undefined, t221022, uint32_t(3)); }), Value(1.0)); (num(t221024) - ({ double t221023 = (20.0 * num(u_92314)); (t221023 * (1.0 - num(u_92314))); })); }))});
}
// probe 121315
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92507 = c[0]; Value q2_92508 = c[1]; Value T6_92509 = c[2]; 
Value P15_92510 = ({ const Value t221519[] = {K2_92507, T6_92509}; call(G.small8_3839, undefined, t221519, uint32_t(2)); }); Value f3_92511 = get(T6_92509, NM(204), SITE(139027));
(void)({ const Value t221520 = T6_92509; ({ const Value t221521[] = {get(T6_92509, NM(7), SITE(139028)), get(T6_92509, NM(8), SITE(139029)), Value(1.3)}; invoke(t221520, NM(239), SITE(139030), t221521, uint32_t(3)); }); });
(void)({ const Value t221522 = P15_92510; ({ const Value t221523[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t221522, NM(210), SITE(139031), t221523, uint32_t(3)); }); });
(void)({ const Value t221524 = P15_92510; ({ const Value t221525[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t221526[] = {G.GOLD5_3836}; call(f3_92511, undefined, t221526, uint32_t(1)); })}; invoke(t221524, NM(562), SITE(139032), t221525, uint32_t(2)); }); });
(void)f3721(K2_92507, P15_92510, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t221527[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92511, undefined, t221527, uint32_t(1)); }), undefined);
(void)({ const Value t221528 = P15_92510; ({ const Value t221529[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t221528, NM(210), SITE(139033), t221529, uint32_t(3)); }); });
(void)({ const Value t221530[] = {K2_92507, P15_92510, Value((-0.5)), Value(1.62), G.CYAN2_3830, Value(((Jmod(num(({ Value t221531 = get(K2_92507, NM(502), SITE(139034)); add(t221531, get(q2_92508, NM(495), SITE(139035))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3857, undefined, t221530, uint32_t(6)); });
return undefined;
}
// himawari 121735
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value d_92614 = c[0]; 
return ({ const Value t221655[] = {d_92614, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3896, undefined, t221655, uint32_t(5)); });
}
// alley 123315
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93246 = c[0]; Value P15_93247 = c[1]; Value r4_93248 = c[2]; Value i_93249 = c[3]; Value G22_93250 = c[4]; Value X_93251 = c[5]; 
Value u_93252 = ({ const Value t222704[] = {Value(1.0)}; call(r4_93248, undefined, t222704, uint32_t(1)); }); double n3_93253 = ((std::fabs(num(i_93249)) * 4.0) + 5.0);
if (less(u_93252, Value(0.06), 0)) {
{
(void)({ const Value t222705[] = {K2_93246, P15_93247, r4_93248, i_93249, G22_93250, X_93251}; call(G.cornershrineOr_3988, undefined, t222705, uint32_t(6)); });
return undefined;
}
}
if (less(u_93252, Value(0.3), 0)) {
(void)({ const Value t222706[] = {K2_93246, P15_93247, Value(0.3), Value((num(G22_93250) - 0.8)), Value(n3_93253), X_93251, Value((2.0 + double(i32((num(({ const Value t222707[] = {Value(2.0)}; call(r4_93248, undefined, t222707, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222706, uint32_t(7)); });
} else {
if (less(u_93252, Value(0.6), 0)) {
(void)({ const Value t222708[] = {K2_93246, X_93251, G22_93250, Value(function(w15586, "", 0, {K2_93246, P15_93247, G22_93250, Value(n3_93253), X_93251}, 2)), Value(function(w15587, "", 0, {K2_93246, P15_93247, G22_93250, Value(n3_93253), X_93251}, 2))}; call(G.pair2_3986, undefined, t222708, uint32_t(5)); });
} else {
(void)({ const Value t222709[] = {K2_93246, X_93251, G22_93250, Value(function(w15588, "", 0, {K2_93246, P15_93247, G22_93250, Value(n3_93253), X_93251}, 2)), Value(function(w15589, "", 0, {K2_93246, P15_93247, G22_93250, Value(n3_93253), X_93251}, 2))}; call(G.pair2_3986, undefined, t222709, uint32_t(5)); });
}
}
return undefined;
}
// function 123323
Value w15588(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93246 = c.fn->held_()[0]; const Value P15_93247 = c.fn->held_()[1]; const Value G22_93250 = c.fn->held_()[2]; const double n3_93253 = num(c.fn->held_()[3]); const Value X_93251 = c.fn->held_()[4];   
return ({ const Value t222712[] = {K2_93246, P15_93247, Value(0.0), Value((num(G22_93250) * 0.5)), Value(n3_93253), X_93251}; call(G.townhouse2_3989, undefined, t222712, uint32_t(6)); });
}
// lot2 124134
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93370 = c[0]; Value i_93371 = c[1]; Value x02_93372 = c[2]; Value x12_93373 = c[3]; Value z0_93374 = c[4]; Value z1_93375 = c[5]; Value q2_93376 = c[6]; 
const Value t222903 = K2_93370; needObject(t222903); Value c2_93377 = get(t222903, NM(186), SITE(139628)); double n3_93378 = 10.0;
(void)({ const Value t222904 = c2_93377; invoke(t222904, NM(119), SITE(139629), nullptr, uint32_t(0)); });
{ double e_93383 = 0.0;
for (; (e_93383 <= n3_93378); (e_93383 = (e_93383 + 1.0))) {
(void)({ const Value t222906 = c2_93377; const Value t222907 = element(t222906, (truthy(e_93383) ? TX(257) : TX(258))); ({ Arr* t222908 = array(1); spread(t222908, f15616(e_93383, z0_93374, i_93371, x02_93372, x12_93373, n3_93378, K2_93370)); const Value t222908r = call(t222907, t222906, t222908->a, uint32_t(t222908->n)); keep(t222908); t222908r; }); });
} }
{ double e_93384 = n3_93378;
for (; (e_93384 >= 0.0); (e_93384 = (e_93384 - 1.0))) {
(void)({ const Value t222910 = c2_93377; ({ Arr* t222911 = array(1); spread(t222911, f15616(e_93384, z1_93375, i_93371, x02_93372, x12_93373, n3_93378, K2_93370)); const Value t222911r = invoke(t222910, NM(276), SITE(139630), t222911->a, uint32_t(t222911->n)); keep(t222911); t222911r; }); });
} }
(void)({ const Value t222912 = c2_93377; invoke(t222912, NM(277), SITE(139631), nullptr, uint32_t(0)); });
(void)({ const Value t222916 = ({ const Value t222914 = ({ const Value t222913[] = {K2_93370}; call(G.near6_3171, undefined, t222913, uint32_t(1)); }); ({ const Value t222915[] = {q2_93376}; call(t222914, undefined, t222915, uint32_t(1)); }); }); set(c2_93377, NM(27), t222916, SITE(139632)); t222916; });
(void)({ const Value t222917 = c2_93377; invoke(t222917, NM(204), SITE(139633), nullptr, uint32_t(0)); });
return undefined;
}
// function 124914
Value w15635(const Call& c) { (void)c;   const Value k_93535 = c.fn->held_()[0];  Value q2_93537 = c[0]; Value e_93538 = c[1]; 
return Value(((num(q2_93537) - ((num(k_93535) * (num(e_93538) - 15.0)) * 100.0)) - 2.0));
}
// g 125643
double f15705(double x_94080) { 
return (((66.0 * std::exp((-Jpow(((x_94080 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94080 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// add9 127091
Value w15855(const Call& c) { Globals& G = *now_; (void)c;     Value name_95037 = c[0]; Value q2_95038 = c[1]; Value can5_95039 = c[2]; 
for (Walk t227620(listed({TX(74), TX(11803), TX(199), TX(2562), TX(2397), TX(11804), TX(11805)})); t227620.next();) { Value k_95040 = t227620.now();
if (equal(Value(kindOf(element(q2_95038, k_95040))), TX(523))) {
(void)({ const Value t227622 = ({ const Value t227621[] = {element(q2_95038, k_95040)}; call(G.P29_4074, undefined, t227621, uint32_t(1)); }); put(q2_95038, k_95040, t227622); t227622; });
}
}
(void)({ const Value t227624 = G.CARS_1592; const Value t227625 = name_95037; Value t227623 = element(t227624, t227625); if (!truthy(t227623)) { t227623 = q2_95038; put(t227624, t227625, t227623); } t227623; });
(void)({ const Value t227627 = G.CAN_1626; const Value t227628 = name_95037; Value t227626 = element(t227627, t227628); if (!truthy(t227626)) { t227626 = can5_95039; put(t227627, t227628, t227626); } t227626; });
return undefined;
}
// mat5 127243
Value f15866(Value q2_95096, Value K2_95083, Value T6_95086) { 
return ({ const Value t227820 = K2_95083; ({ const Value t227821[] = {({ const Value t227822 = T6_95086; ({ const Value t227823[] = {q2_95096}; invoke(t227822, NM(876), SITE(142293), t227823, uint32_t(1)); }); })}; invoke(t227820, NM(555), SITE(142294), t227821, uint32_t(1)); }); });
}
// near 128505
Value w15956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95451 = c[0]; 
if ((less(s2_95451, add(({ Value t228450 = get(self, NM(486), SITE(142639)); add(t228450, Value(({ Value t228449 = get(self, NM(126), SITE(142640)); (num(t228449) * G.STEP9_4130); }))); }), Value(3000.0)), 1) || less(s2_95451, Value((num(({ Value t228452 = get(self, NM(486), SITE(142641)); add(t228452, Value(({ Value t228451 = get(self, NM(302), SITE(142642)); (num(t228451) * G.STEP9_4130); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t228453 = self; ({ const Value t228454[] = {Value((num(s2_95451) - 1200.0))}; invoke(t228453, NM(2648), SITE(142643), t228454, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// near9 131327
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value w_96382 = c[0]; Value X_96383 = c[1]; 
if (truthy(({ const bool t229790 = !equal(get(get(w_96382, NM(104), SITE(143531)), NM(80), SITE(143532)), TX(56)); t229790 ? Value(t229790) : get(w_96382, NM(482), SITE(143533)); }))) {
return G.NONE5_4313;
}
Value m3_96384 = ({ const Value t229791 = G.M4_4312; ({ const Value t229792[] = {w_96382}; invoke(t229791, NM(75), SITE(143534), t229792, uint32_t(1)); }); });
if (!truthy(m3_96384)) {
(void)({ const Value t229793 = G.M4_4312; ({ const Value t229794[] = {w_96382, (m3_96384 = construct(global(NM(679), SITE(143535)), nullptr, uint32_t(0)))}; invoke(t229793, NM(76), SITE(143536), t229794, uint32_t(2)); }); });
}
double k_96385 = std::floor((num(X_96383) / G.CELL12_4305));
Value l_96386 = ({ const Value t229795 = m3_96384; ({ const Value t229796[] = {Value(k_96385)}; invoke(t229795, NM(75), SITE(143537), t229796, uint32_t(1)); }); });
if (!truthy(l_96386)) {
{
if (less(get(m3_96384, NM(111), SITE(143538)), Value(400.0), 1)) {
(void)({ const Value t229797 = m3_96384; invoke(t229797, NM(530), SITE(143539), nullptr, uint32_t(0)); });
}
(void)({ const Value t229798 = m3_96384; ({ const Value t229799[] = {Value(k_96385), (l_96386 = ({ const Value t229800 = w_96382; ({ const Value t229801[] = {Value((({ double t229802 = (k_96385 * G.CELL12_4305); (t229802 - G.REACH6_4306); }) - 2.0)), Value((({ double t229803 = ((k_96385 + 1.0) * G.CELL12_4305); (t229803 + G.REACH6_4306); }) + 2.0)), TX(62)}; invoke(t229800, NM(100), SITE(143540), t229801, uint32_t(3)); }); }))}; invoke(t229798, NM(76), SITE(143541), t229799, uint32_t(2)); }); });
}
}
return l_96386;
}
// function 135598
Value w16430(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98023 = c[0]; Value p_98024 = c[1]; 
{ double i_98025 = 0.0;
for (; (i_98025 < 9.0); (i_98025 = (i_98025 + 1.0))) {
{
double x_98026 = ((num(({ const Value t233309[] = {p_98024, Value(i_98025), Value(21.0)}; call(G.hash_268, undefined, t233309, uint32_t(3)); })) - 0.5) * 1.1); double y_98027 = (0.45 + (0.5 * num(({ const Value t233310[] = {p_98024, Value(i_98025), Value(22.0)}; call(G.hash_268, undefined, t233310, uint32_t(3)); })))); double r4_98028 = (0.035 + (0.03 * num(({ const Value t233311[] = {p_98024, Value(i_98025), Value(23.0)}; call(G.hash_268, undefined, t233311, uint32_t(3)); }))));
(void)({ const Value t233312 = c2_98023; invoke(t233312, NM(119), SITE(145426), nullptr, uint32_t(0)); });
(void)({ const Value t233313 = c2_98023; ({ const Value t233314[] = {Value(x_98026), Value(y_98027), Value((r4_98028 * 1.15)), Value((r4_98028 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t233313, NM(324), SITE(145427), t233314, uint32_t(7)); }); });
(void)({ const Value t233315 = (truthy(Jmod(i_98025, 2.0)) ? TX(200) : TX(13869)); set(c2_98023, NM(27), t233315, SITE(145428)); t233315; });
(void)({ const Value t233316 = c2_98023; invoke(t233316, NM(204), SITE(145429), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// roof 135927
Value w16478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98278 = c[0]; Value f3_98279 = c[1]; Value lat2_98280 = c[2]; 
Value w_98281 = get(self, NM(4), SITE(145815)); Value s2_98282 = get(f3_98279, NM(103), SITE(145816)); double d_98283 = ({ double t233812 = (num(s2_98282) - num(get(h4_98278, NM(60), SITE(145817)))); Jmin(t233812, (num(get(h4_98278, NM(129), SITE(145818))) - num(s2_98282))); }); Value L5_98284 = Value(function(w16479, "L5", 1, {w_98281, h4_98278, s2_98282, f3_98279, self}, 2)); double a2_98285 = std::fabs(num(lat2_98280));
Value R6_98286 = ((a2_98285 > 60.0) ? ({ const Value t233813[] = {lat2_98280}; call(L5_98284, undefined, t233813, uint32_t(1)); }) : ({ const Value t233814[] = {({ const Value t233816 = ({ const Value t233815[] = {w_98281, h4_98278, Value((-1.0))}; call(G.place32_3723, undefined, t233815, uint32_t(3)); }); ({ const Value t233817[] = {s2_98282, Value(30.0)}; invoke(t233816, NM(565), SITE(145819), t233817, uint32_t(2)); }); }), ({ const Value t233818[] = {lat2_98280}; call(L5_98284, undefined, t233818, uint32_t(1)); }), ({ const Value t233819[] = {Value(a2_98285), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t233819, uint32_t(3)); })}; call(G.mix3_265, undefined, t233814, uint32_t(3)); }));
(void)(R6_98286 = Value(({ Value t233823 = R6_98286; Jmax(Jmax(num(t233823), ({ double t233822 = (11.5 * (1.0 - num(({ const Value t233820[] = {Value(a2_98285), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t233820, uint32_t(3)); })))); (t233822 + ((a2_98285 < 80.0) ? (1.6 * num(({ const Value t233821[] = {get(h4_98278, NM(492), SITE(145820)), Value(71.0), Value(((num(lat2_98280) / 9.0) + d_98283))}; call(G.noise_269, undefined, t233821, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98286;
}
// function 136069
Value w16514(const Call& c) { (void)c;     Value f3_98456 = c[0]; 
return Value(((-num(get(f3_98456, NM(1784), SITE(145998)))) - 0.5));
}
// grow3 136193
Value f16543(Value p_98628, double i_98629, Value P15_98592) { Globals& G = *now_; 
double e_98630 = (M_PI * num(({ const Value t234409[] = {Value(((i_98629 - 1.0) / (num(lengthOf(P15_98592, SITE(146106))) - 3.0)))}; call(G.clamp4_264, undefined, t234409, uint32_t(1)); })));
return listed({Value((num(element(p_98628, 0.0)) - (0.7 * std::cos(e_98630)))), add(element(p_98628, 1.0), Value((0.7 * std::sin(e_98630))))});
}
// function 136462
Value w16604(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_98992 = c.fn->held_()[0]; const Value flat12_98993 = c.fn->held_()[1]; const Value X2_98991 = c.fn->held_()[2];  Value K2_98995 = c[0]; 
(void)({ const Value t234856 = get(get(K2_98995, NM(207), SITE(146377)), NM(65), SITE(146378)); set(self, NM(65), t234856, SITE(146379)); t234856; });
(void)f3604(({ Obj* t234857 = object(2); copyInto(t234857, K2_98995); t234857->put(NM(500), ({ Obj* t234858 = object(2); copyInto(t234858, get(K2_98995, NM(500), SITE(146380))); t234858->put(NM(42), Value(function(w16605, "height", 0, {g_98992}, 2))); Value{t234858}; })); Value{t234857}; }), flat12_98993, X2_98991, 50.0);
return undefined;
}
// height 136464
Value w16605(const Call& c) { (void)c;   const Value g_98992 = c.fn->held_()[0];   
return g_98992;
}
// make4 137284
Value w16746(const Call& c) { (void)c;     Value q2_99660 = c[0]; Value roof6_99661 = c[1]; Value how_99662 = c[2]; 
return made(SHAPE(2296), {get(q2_99660, NM(1873), SITE(147167)), get(q2_99660, NM(124), SITE(147168)), get(q2_99660, NM(321), SITE(147169)), get(q2_99660, NM(322), SITE(147170)), get(q2_99660, NM(368), SITE(147171)), get(q2_99660, NM(369), SITE(147172)), get(q2_99660, NM(4), SITE(147173)), get(q2_99660, NM(140), SITE(147174)), get(q2_99660, NM(186), SITE(147175)), get(q2_99660, NM(846), SITE(147176)), get(q2_99660, NM(204), SITE(147177)), get(q2_99660, NM(13), SITE(147178)), get(q2_99660, NM(433), SITE(147179)), get(q2_99660, NM(15), SITE(147180)), get(q2_99660, NM(570), SITE(147181)), get(q2_99660, NM(126), SITE(147182)), ({ const Value t235768 = roof6_99661; truthy(t235768) ? t235768 : null; }), how_99662, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// ccw 137473
Value w16750(const Call& c) { Globals& G = *now_; (void)c;     Value p_99673 = c[0]; 
return (less(({ const Value t235798[] = {p_99673}; call(G.area5_4497, undefined, t235798, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t235797 = ({ const Value t235796 = p_99673; invoke(t235796, NM(74), SITE(147208), nullptr, uint32_t(0)); }); invoke(t235797, NM(59), SITE(147209), nullptr, uint32_t(0)); }) : p_99673);
}
// put 137547
Value w16758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99704 = c[0]; Value uv_99705 = c[1]; Value c2_99706 = c[2]; Value k_99707 = c[3]; Value n3_99708 = c[4]; Value w_99709 = c[5]; 
if (({ double t235851 = (num(add(get(self, NM(126), SITE(147240)), Value(1.0))) * 32.0); less(Value(t235851), get(get(self, NM(129), SITE(147241)), NM(3418), SITE(147242)), 1); })) {
{
Value b_99712 = ({ const Value t235852[] = {Value((num(get(get(self, NM(129), SITE(147243)), NM(3418), SITE(147244))) * 2.0))}; construct(global(NM(1905), SITE(147245)), t235852, uint32_t(1)); });
(void)({ const Value t235854 = ({ const Value t235853[] = {b_99712}; construct(global(NM(77), SITE(147246)), t235853, uint32_t(1)); }); ({ const Value t235855[] = {get(self, NM(125), SITE(147247))}; invoke(t235854, NM(76), SITE(147248), t235855, uint32_t(1)); }); });
(void)({ const Value t235856 = b_99712; set(self, NM(129), t235856, SITE(147249)); t235856; });
(void)({ const Value t235858 = ({ const Value t235857[] = {b_99712}; construct(global(NM(205), SITE(147250)), t235857, uint32_t(1)); }); set(self, NM(116), t235858, SITE(147251)); t235858; });
(void)({ const Value t235860 = ({ const Value t235859[] = {b_99712}; construct(global(NM(77), SITE(147252)), t235859, uint32_t(1)); }); set(self, NM(125), t235860, SITE(147253)); t235860; });
}
}
double i_99710 = (num(get(self, NM(126), SITE(147254))) * 8.0); double j_99711 = ((num(get(self, NM(126), SITE(147255))) * 32.0) + 20.0);
(void)({ const Value t235861 = get(self, NM(116), SITE(147256)); ({ const Value t235862[] = {p_99704, Value(i_99710)}; invoke(t235861, NM(76), SITE(147257), t235862, uint32_t(2)); }); });
(void)({ Value t235864 = get(self, NM(116), SITE(147258)); ({ const Value t235863 = element(uv_99705, 0.0); put(t235864, Value((i_99710 + 3.0)), t235863); t235863; }); });
(void)({ Value t235866 = get(self, NM(116), SITE(147259)); ({ const Value t235865 = element(uv_99705, 1.0); put(t235866, Value((i_99710 + 4.0)), t235865); t235865; }); });
{ double e_99713 = 0.0;
for (; (e_99713 < 3.0); (e_99713 = (e_99713 + 1.0))) {
{
(void)({ Value t235870 = get(self, NM(125), SITE(147260)); double t235871 = (j_99711 + e_99713); ({ const Value t235869 = ({ const Value t235868[] = {element(c2_99706, e_99713), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t235868, uint32_t(3)); }); put(t235870, Value(t235871), t235869); t235869; }); });
(void)({ Value t235873 = get(self, NM(125), SITE(147261)); double t235874 = ((j_99711 + 4.0) + e_99713); ({ const double t235872 = Jround(((num(element(n3_99708, e_99713)) * 127.0) + 127.5)); put(t235873, Value(t235874), Value(t235872)); t235872; }); });
}
} }
(void)({ const Value t235875 = k_99707; put(get(self, NM(125), SITE(147262)), Value((j_99711 + 3.0)), t235875); t235875; });
(void)({ const double t235876 = 255.0; put(get(self, NM(125), SITE(147263)), Value((j_99711 + 7.0)), Value(t235876)); t235876; });
{ double e_99714 = 0.0;
for (; (e_99714 < 4.0); (e_99714 = (e_99714 + 1.0))) {
(void)({ Value t235880 = get(self, NM(125), SITE(147264)); double t235881 = ((j_99711 + 8.0) + e_99714); ({ const Value t235879 = (truthy(w_99709) ? ({ const Value t235878[] = {element(w_99709, e_99714), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t235878, uint32_t(3)); }) : Value(0.0)); put(t235880, Value(t235881), t235879); t235879; }); });
} }
({ const Value t235882 = self; const Value t235884 = get(t235882, NM(126), SITE(147265)); const double t235885 = (num(t235884) + 1.0); set(t235882, NM(126), Value(t235885), SITE(147266)); t235885; });
return undefined;
}
// beside4 137887
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value p_99743 = c[0]; Value l_99744 = c[1]; 
double g_99745 = 1000000000.0; double y02_99746 = 1000000000.0; double y12_99747 = (-1000000000.0);
for (Walk t235926(p_99743); t235926.next();) { Value q2_99748 = t235926.now();
{
(void)(y02_99746 = ({ double t235927 = y02_99746; Jmin(t235927, num(element(q2_99748, 1.0))); }));
(void)(y12_99747 = ({ double t235928 = y12_99747; Jmax(t235928, num(element(q2_99748, 1.0))); }));
}
}
{ double e_99749 = 0.0;
for (; (e_99749 < 4.0); (e_99749 = (e_99749 + 1.0))) {
{
Value s2_99750 = ({ const Value t235930[] = {p_99743, ({ const Value t235931[] = {({ const Value t235932[] = {element(l_99744, 1.0), element(l_99744, 3.0), Value((e_99749 / 3.0))}; call(G.mix3_265, undefined, t235932, uint32_t(3)); }), Value((y02_99746 + 0.01)), Value((y12_99747 - 0.01))}; call(G.clamp4_264, undefined, t235931, uint32_t(3)); })}; call(G.span5_4498, undefined, t235930, uint32_t(2)); });
if (truthy(s2_99750)) {
(void)(g_99745 = ({ double t235940 = g_99745; Jmin(t235940, ({ double t235939 = ({ double t235935 = ({ Value t235933 = element(s2_99750, 0.0); (num(t235933) - num(element(l_99744, 2.0))); }); Jmax(Jmax(0.0, t235935), ({ Value t235934 = element(l_99744, 0.0); (num(t235934) - num(element(s2_99750, 1.0))); })); }); Jhypot(t235939, ({ double t235938 = ({ double t235936 = y02_99746; (t235936 - num(element(l_99744, 3.0))); }); Jmax(Jmax(0.0, t235938), ({ Value t235937 = element(l_99744, 1.0); (num(t235937) - y12_99747); })); })); })); }));
}
}
} }
return Value(g_99745);
}
// LANE 138463
Value w16784(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4604;
}
// flow 138905
Value w16831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99867 = c[0]; Value rate_99868 = c[1]; Value dt_99869 = c[2]; 
Value a2_99870 = get(self, NM(791), SITE(147473));
(void)({ const Value t236134 = a2_99870; const Value t236135 = n3_99867; const Value t236136 = element(t236134, t236135); const Value t236137 = add(t236136, Value((num(rate_99868) * num(dt_99869)))); put(t236134, t236135, t236137); t236137; });
double k_99871 = double(i32(num(element(a2_99870, n3_99867))) | i32(0.0));
(void)({ const Value t236138 = a2_99870; const Value t236139 = n3_99867; const Value t236140 = element(t236138, t236139); const double t236141 = (num(t236140) - k_99871); put(t236138, t236139, Value(t236141)); t236141; });
return Value(Jmin(k_99871, 6.0));
}
// list 139336
Value w16845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99973 = Value(array()); Value t_99974 = get(self, NM(174), SITE(147678)); Value A3_99975 = get(self, NM(2189), SITE(147679)); Value stands5_99976 = Value(function(w16846, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1914), SITE(147680)))) {
return l_99973;
}
if (truthy(A3_99975)) {
(void)({ const Value t236520 = get(A3_99975, NM(425), SITE(147681)); ({ const Value t236521[] = {Value(function(w16847, "", 2, {A3_99975, l_99973, self}, 2))}; invoke(t236520, NM(21), SITE(147682), t236521, uint32_t(1)); }); });
}
for (Walk t236522(get(self, NM(1914), SITE(147683))); t236522.next();) { Value B14_99987 = t236522.now();
if ((!equal(B14_99987, A3_99975) && ({ Value t236526 = get(B14_99987, NM(91), SITE(147684)); !equal(t236526, ({ Value t236524; t236524 = ({ const Value t236525 = A3_99975; if (t236525.none()) goto L236523; get(t236525, NM(91), SITE(147685)); }); L236523: t236524; })); }))) {
(void)({ const Value t236527 = get(B14_99987, NM(425), SITE(147686)); ({ const Value t236528[] = {Value(function(w16848, "", 2, {l_99973, stands5_99976, B14_99987, t_99974, self}, 2))}; invoke(t236527, NM(21), SITE(147687), t236528, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1136), SITE(147688)), TX(628))) {
{
(void)({ const Value t236529 = l_99973; ({ const Value t236530[] = {made(SHAPE(2301), {TX(1492), Value(31.0), Value(9.4), Value((G.EL_4586 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2302), {TX(966), Value(4.0), Value(24.0), Value((G.ER_4587 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t236529, NM(2), SITE(147689), t236530, uint32_t(2)); }); });
(void)({ const Value t236531 = l_99973; ({ const Value t236532[] = {made(SHAPE(2303), {TX(2678), Value(2.0), Value(1.5), Value((G.EL_4586 - 0.95)), Value(0.34), Value(1.0), TX(1396), Value(1.0)})}; invoke(t236531, NM(2), SITE(147690), t236532, uint32_t(1)); }); });
{ double i_99990 = 0.0;
for (; (i_99990 < 3.0); (i_99990 = (i_99990 + 1.0))) {
(void)({ const Value t236534 = l_99973; ({ const Value t236535[] = {made(SHAPE(2304), {TX(1482), Value((20.0 + i_99990)), ({ Value t236538 = ({ Value t236536 = add(get(self, NM(81), SITE(147691)), Value(2.6)); add(t236536, Value((i_99990 * 0.8))); }); add(t236538, Value((0.3 * std::sin(({ double t236537 = (num(t_99974) * 0.3); (t236537 + i_99990); }))))); }), Value(({ double t236539 = (G.EL_4586 - 0.75); (t236539 - (0.3 * i_99990)); })), Value((truthy(double(i32(i_99990) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t236540[] = {Value(std::sin(({ double t236541 = (num(t_99974) * 1.3); (t236541 + (i_99990 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t236540, uint32_t(3)); })})}; invoke(t236534, NM(2), SITE(147692), t236535, uint32_t(1)); }); });
} }
}
}
return l_99973;
}
// canopy3 140003
Value w16854(const Call& c) { (void)c;      
Value c2_100002 = ({ const Value t236598 = global(NM(5), SITE(147743)); ({ const Value t236599[] = {TX(19)}; invoke(t236598, NM(41), SITE(147744), t236599, uint32_t(1)); }); });
(void)({ const double t236601 = ({ const double t236600 = 256.0; set(c2_100002, NM(42), Value(t236600), SITE(147745)); t236600; }); set(c2_100002, NM(29), Value(t236601), SITE(147746)); t236601; });
Value x_100003 = ({ const Value t236602 = c2_100002; ({ const Value t236603[] = {TX(20)}; invoke(t236602, NM(43), SITE(147747), t236603, uint32_t(1)); }); }); double n3_100004 = 12.0;
{ double i_100006 = 0.0;
for (; (i_100006 < n3_100004); (i_100006 = (i_100006 + 1.0))) {
{
double a2_100007 = (((i_100006 / n3_100004) * M_PI) * 2.0); double b_100008 = ((((i_100006 + 1.0) / n3_100004) * M_PI) * 2.0);
(void)({ const Value t236605 = x_100003; invoke(t236605, NM(119), SITE(147748), nullptr, uint32_t(0)); });
(void)({ const Value t236606 = x_100003; ({ const Value t236607[] = {Value((128.0 + (std::cos(a2_100007) * 14.0))), Value((128.0 + (std::sin(a2_100007) * 14.0)))}; invoke(t236606, NM(326), SITE(147749), t236607, uint32_t(2)); }); });
(void)({ const Value t236608 = x_100003; ({ const Value t236609[] = {Value((128.0 + (std::cos(a2_100007) * 118.0))), Value((128.0 + (std::sin(a2_100007) * 118.0)))}; invoke(t236608, NM(276), SITE(147750), t236609, uint32_t(2)); }); });
double e_100009 = ((a2_100007 + b_100008) / 2.0);
(void)({ const Value t236610 = x_100003; ({ const Value t236611[] = {Value((128.0 + (std::cos(e_100009) * 110.0))), Value((128.0 + (std::sin(e_100009) * 110.0))), Value((128.0 + (std::cos(b_100008) * 118.0))), Value((128.0 + (std::sin(b_100008) * 118.0)))}; invoke(t236610, NM(327), SITE(147751), t236611, uint32_t(4)); }); });
(void)({ const Value t236612 = x_100003; ({ const Value t236613[] = {Value((128.0 + (std::cos(b_100008) * 14.0))), Value((128.0 + (std::sin(b_100008) * 14.0)))}; invoke(t236612, NM(276), SITE(147752), t236613, uint32_t(2)); }); });
(void)({ const Value t236614 = x_100003; invoke(t236614, NM(277), SITE(147753), nullptr, uint32_t(0)); });
(void)({ const Value t236615 = (truthy(double(i32(i_100006) & i32(1.0))) ? TX(13905) : TX(13906)); set(x_100003, NM(27), t236615, SITE(147754)); t236615; });
(void)({ const Value t236616 = x_100003; invoke(t236616, NM(204), SITE(147755), nullptr, uint32_t(0)); });
(void)({ const Value t236617 = TX(13907); set(x_100003, NM(289), t236617, SITE(147756)); t236617; });
(void)({ const double t236618 = 2.0; set(x_100003, NM(290), Value(t236618), SITE(147757)); t236618; });
(void)({ const Value t236619 = x_100003; invoke(t236619, NM(291), SITE(147758), nullptr, uint32_t(0)); });
}
} }
Value g_100005 = ({ const Value t236620 = x_100003; ({ const Value t236621[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t236620, NM(44), SITE(147759), t236621, uint32_t(6)); }); });
(void)({ const Value t236622 = g_100005; ({ const Value t236623[] = {Value(0.0), TX(308)}; invoke(t236622, NM(45), SITE(147760), t236623, uint32_t(2)); }); });
(void)({ const Value t236624 = g_100005; ({ const Value t236625[] = {Value(1.0), TX(13908)}; invoke(t236624, NM(45), SITE(147761), t236625, uint32_t(2)); }); });
(void)({ const Value t236626 = TX(533); set(x_100003, NM(517), t236626, SITE(147762)); t236626; });
(void)({ const Value t236627 = g_100005; set(x_100003, NM(27), t236627, SITE(147763)); t236627; });
(void)({ const Value t236628 = x_100003; ({ const Value t236629[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t236628, NM(46), SITE(147764), t236629, uint32_t(4)); }); });
(void)({ const Value t236630 = TX(524); set(x_100003, NM(517), t236630, SITE(147765)); t236630; });
(void)({ const Value t236631 = TX(13909); set(x_100003, NM(27), t236631, SITE(147766)); t236631; });
(void)({ const Value t236632 = x_100003; ({ const Value t236633[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t236632, NM(46), SITE(147767), t236633, uint32_t(4)); }); });
return c2_100002;
}
// function 140523
Value w16874(const Call& c) { (void)c;   const double mid6_100058 = num(c.fn->held_()[0]);  Value K2_100060 = c[0]; 
return f3808(K2_100060, mid6_100058, 800.0);
}
// function 140809
Value w16899(const Call& c) { (void)c;   const Value stamps_100122 = c.fn->held_()[0];  Value K2_100124 = c[0]; 
(void)({ const Value t236872 = get(K2_100124, NM(104), SITE(147973)); set(stamps_100122, NM(104), t236872, SITE(147974)); t236872; });
(void)({ const Value t236873 = get(K2_100124, NM(580), SITE(147975)); set(stamps_100122, NM(3383), t236873, SITE(147976)); t236873; });
return Value(1.0);
}
// hill 141057
Value w16931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100269 = c[0]; Value side8_100270 = c[1]; Value o_100271 = c[2]; Value z_100272 = c[3]; 
double d_100273 = (num(o_100271) - num((less(side8_100270, Value(0.0), 0) ? get(p_100269, NM(1784), SITE(148232)) : get(p_100269, NM(1785), SITE(148233))))); Value h4_100274 = ({ Value t237210 = get(p_100269, NM(103), SITE(148234)); f4520(self, t237210, o_100271, ({ const Value t237204 = self; ({ const Value t237205[] = {p_100269, side8_100270, ({ const Value t237206 = self; ({ const Value t237207[] = {p_100269, side8_100270, o_100271, ({ const Value t237208 = self; ({ const Value t237209[] = {p_100269, side8_100270, o_100271, z_100272}; invoke(t237208, NM(3471), SITE(148235), t237209, uint32_t(4)); }); })}; invoke(t237206, NM(3093), SITE(148236), t237207, uint32_t(4)); }); }), Value(d_100273)}; invoke(t237204, NM(729), SITE(148237), t237205, uint32_t(4)); }); }), side8_100270); });
if ((less(side8_100270, Value(0.0), 1) || !((d_100273 > 1.8) && (d_100273 < 70.0)))) {
return h4_100274;
}
Value t_100275 = ({ const Value t237211 = self; ({ const Value t237212[] = {get(p_100269, NM(103), SITE(148238)), Value(Jmax(0.0, (d_100273 - 3.4)))}; invoke(t237211, NM(621), SITE(148239), t237212, uint32_t(2)); }); });
return (less(t_100275, Value(0.2), 1) ? Value(Jmax(num(h4_100274), ({ Value t237218 = ({ const Value t237213[] = {add(({ const Value t237214 = get(self, NM(4), SITE(148240)); ({ const Value t237215[] = {get(p_100269, NM(103), SITE(148241))}; invoke(t237214, NM(42), SITE(148242), t237215, uint32_t(1)); }); }), t_100275), h4_100274, ({ const Value t237216[] = {Value(d_100273), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t237216, uint32_t(3)); })}; call(G.mix3_265, undefined, t237213, uint32_t(3)); }); (num(t237218) - (num(t_100275) * (1.0 - num(({ const Value t237217[] = {Value(d_100273), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t237217, uint32_t(3)); }))))); }))) : h4_100274);
}
// function 141933
Value w17073(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101035 = c.fn->held_()[0]; const Value p_101034 = c.fn->held_()[1]; const Value at19_101026 = c.fn->held_()[2]; const Value b_101031 = c.fn->held_()[3]; const Value S03_101028 = c.fn->held_()[4];  Value u_101037 = c[0]; 
Value z_101038 = ({ const Value t238796[] = {element(S44_101035, 0.0), element(S44_101035, 1.0), u_101037}; call(G.mix3_265, undefined, t238796, uint32_t(3)); }); Value g_101039 = ({ const Value t238797 = self; ({ const Value t238798[] = {p_101034, Value((-1.0)), Value((num(z_101038) - 30.0)), get(p_101034, NM(103), SITE(149646))}; invoke(t238797, NM(1264), SITE(149647), t238798, uint32_t(4)); }); });
return made(SHAPE(2324), {({ const Value t238799[] = {p_101034, Value((30.0 - num(z_101038))), Value(({ Value t238800 = get(b_101031, NM(207), SITE(149648)); Jmax(num(t238800), num(add(g_101039, Value(0.14)))); }))}; call(at19_101026, undefined, t238799, uint32_t(3)); }), g_101039, z_101038, Value(({ double t238801 = (num(get(p_101034, NM(103), SITE(149649))) - num(S03_101028)); (t238801 + Jmod(num(S03_101028), 4000.0)); }))});
}
// signSpot 141953
Value w17076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101052 = c[0]; Value p_101053 = c[1]; Value x02_101054 = c[2]; Value off3_101055 = c[3]; Value out10_101056 = c[4]; 
Value st6_101057 = ({ const bool t238820 = ({ Value t238817 = get(p_101053, NM(1785), SITE(149665)); less(t238817, add(get(p_101053, NM(1788), SITE(149666)), Value(0.3)), 1); }); !t238820 ? Value(t238820) : ({ const Value t238818 = get(out10_101056, NM(100), SITE(149667)); ({ const Value t238819[] = {Value(function(w17077, "", 1, {X_101052}, 2))}; invoke(t238818, NM(208), SITE(149668), t238819, uint32_t(1)); }); }); }); Value a2_101058 = add(get(p_101053, NM(1788), SITE(149669)), Value(0.85)); double b_101059 = (truthy(st6_101057) ? ((({ Value t238822 = ({ const Value t238821[] = {Value((num(X_101052) - num(get(st6_101057, NM(103), SITE(149670)))))}; call(G.slip_1485, undefined, t238821, uint32_t(1)); }); (num(t238822) * num(get(G.YARD_2000, NM(794), SITE(149671)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t238823 = st6_101057; !truthy(t238823) ? t238823 : Value(less(Value(b_101059), a2_101058, 1)); })) ? Jmax(num(a2_101058), Jmin(b_101059, (5.1 + Jmax(0.0, ((-num(x02_101054)) - 0.8))))) : (num(add(get(p_101053, NM(1785), SITE(149672)), off3_101055)) - num(x02_101054))));
}
// post 141967
Value w17080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101068 = c[0]; Value p_101069 = c[1]; Value at19_101070 = c[2]; Value o_101071 = c[3]; Value w_101072 = c[4]; Box* h4_101073 = box(c[5]); Value d_101074 = c[6]; Value col_101075 = c[7]; Value t238839 = c[8]; if (t238839.undef()) t238839 = Value(0.0); Value up6_101076 = t238839; Value t238840 = c[9]; if (t238840.undef()) t238840 = Value(3.0); Value kind3_101077 = t238840; 
if (less(up6_101076, Value(0.0), 2)) {
{
double u_101086 = ({ Value t238843 = up6_101076; Jmin(Jmin(num(t238843), (-0.3)), (num(({ const Value t238841 = self; ({ const Value t238842[] = {p_101069, o_101071}; invoke(t238841, NM(1933), SITE(149691), t238842, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101073->v = ({ Value t238844 = h4_101073->v; add(t238844, Value((num(up6_101076) - u_101086))); }));
(void)(up6_101076 = Value(u_101086));
}
}
Value y_101078 = ({ Value t238845 = get(p_101069, NM(542), SITE(149692)); add(t238845, up6_101076); }); Value a2_101079 = ({ const Value t238846[] = {p_101069, Value((num(o_101071) - (num(w_101072) / 2.0))), y_101078}; call(at19_101070, undefined, t238846, uint32_t(3)); }); Value b_101080 = ({ const Value t238847[] = {p_101069, add(o_101071, Value((num(w_101072) / 2.0))), y_101078}; call(at19_101070, undefined, t238847, uint32_t(3)); }); double dx_101081 = (num(get(p_101069, NM(126), SITE(149693))) * num(d_101074)); double dz_101082 = ((-num(get(p_101069, NM(186), SITE(149694)))) * num(d_101074));
(void)({ const Value t238848 = L5_101068; ({ const Value t238849[] = {a2_101079, b_101080, f17081(b_101080, h4_101073), f17081(a2_101079, h4_101073), f17083(col_101075, (equal(kind3_101077, Value(2.0)) ? 1.0 : 0.86)), kind3_101077}; invoke(t238848, NM(1749), SITE(149695), t238849, uint32_t(6)); }); });
if (less(o_101071, Value(0.0), 1)) {
(void)({ const Value t238850 = L5_101068; ({ const Value t238851[] = {f17082(a2_101079, dx_101081, dz_101082), a2_101079, f17081(a2_101079, h4_101073), f17081(f17082(a2_101079, dx_101081, dz_101082), h4_101073), f17083(col_101075, (equal(kind3_101077, Value(2.0)) ? 1.0 : 0.72)), kind3_101077}; invoke(t238850, NM(1749), SITE(149696), t238851, uint32_t(6)); }); });
} else {
(void)({ const Value t238852 = L5_101068; ({ const Value t238853[] = {b_101080, f17082(b_101080, dx_101081, dz_101082), f17081(f17082(b_101080, dx_101081, dz_101082), h4_101073), f17081(b_101080, h4_101073), f17083(col_101075, (equal(kind3_101077, Value(2.0)) ? 1.0 : 0.72)), kind3_101077}; invoke(t238852, NM(1749), SITE(149697), t238853, uint32_t(6)); }); });
}
(void)({ const Value t238854 = L5_101068; ({ const Value t238855[] = {f17081(a2_101079, h4_101073), f17081(b_101080, h4_101073), f17081(f17082(b_101080, dx_101081, dz_101082), h4_101073), f17081(f17082(a2_101079, dx_101081, dz_101082), h4_101073), f17083(col_101075, 1.06), kind3_101077}; invoke(t238854, NM(1749), SITE(149698), t238855, uint32_t(6)); }); });
if (less(up6_101076, Value(0.0), 1)) {
(void)({ const Value t238856 = L5_101068; ({ const Value t238857[] = {f17082(a2_101079, dx_101081, dz_101082), f17082(b_101080, dx_101081, dz_101082), b_101080, a2_101079, f17083(col_101075, 0.5), kind3_101077}; invoke(t238856, NM(1749), SITE(149699), t238857, uint32_t(6)); }); });
}
return undefined;
}
// up6 142118
Value f17115(Value X_101262, Box* gb_101251, Value g_101249, Box* ga_101250) { 
return (((({ Value t239275 = gb_101251->v; less(t239275, get(g_101249, NM(129), SITE(149984)), 1); }) && less(X_101262, Value((num(get(g_101249, NM(129), SITE(149985))) - 12.0)), 1)) || (({ Value t239276 = ga_101250->v; less(t239276, get(g_101249, NM(60), SITE(149986)), 0); }) && less(X_101262, add(get(g_101249, NM(60), SITE(149987)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t239273 = g_101249; ({ const Value t239274[] = {X_101262}; invoke(t239273, NM(145), SITE(149983), t239274, uint32_t(1)); }); }));
}
// great2 143138
Value w17246(const Call& c) { (void)c;     Value e_102224 = c[0]; 
return Value((equal(get(e_102224, NM(83), SITE(152030)), TX(1797)) || equal(get(e_102224, NM(83), SITE(152031)), TX(1801))));
}
// constructor 143260
Value w17254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102266 = c[0]; 
(void)({ const Value t241309 = ask2_102266; set(self, NM(774), t241309, SITE(152223)); t241309; });
(void)({ const Value t241310 = listed({null, null}); set(self, NM(152), t241310, SITE(152224)); t241310; });
(void)({ const double t241311 = 1.0; set(self, NM(174), Value(t241311), SITE(152225)); t241311; });
(void)({ const double t241312 = 0.0; set(self, NM(1236), Value(t241312), SITE(152226)); t241312; });
(void)({ const double t241313 = 0.0; set(self, NM(126), Value(t241313), SITE(152227)); t241313; });
(void)({ const double t241314 = 14.0; set(self, NM(159), Value(t241314), SITE(152228)); t241314; });
(void)({ const bool t241315 = true; set(self, NM(1390), Value(t241315), SITE(152229)); t241315; });
return self;
}
// bx4 145179
Value f17381(double x02_102796, double x12_102797, double y02_102798, double y12_102799, double u0_102800, double u1_102801, Value col_102802, Value s2_102785, double y_102788) { 
return ({ const Value t242468 = s2_102785; ({ const Value t242469[] = {Value(x02_102796), Value(x12_102797), Value((y_102788 + y02_102798)), Value((y_102788 + y12_102799)), Value(f17380(Value(u1_102801))), Value(f17380(Value(u0_102800))), col_102802}; invoke(t242468, NM(476), SITE(153127), t242469, uint32_t(7)); }); });
}
// function 145870
Value w17448(const Call& c) { (void)c;     Value q2_103005 = c[0]; 
return element(q2_103005, 0.0);
}
// at 146282
Value w17513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103311 = c[0]; Value o_103312 = c[1]; Value h4_103313 = c[2]; 
Value A3_103314 = get(self, NM(1502), SITE(154377)); Value p_103315 = ({ const Value t243744 = get(A3_103314, NM(1556), SITE(154378)); ({ const Value t243745[] = {s2_103311, ({ const Value t243747 = self; Value t243746 = get(t243747, NM(3573), SITE(154379)); if (!truthy(t243746)) { t243746 = Value(object()); set(t243747, NM(3573), t243746, SITE(154380)); } t243746; })}; invoke(t243744, NM(81), SITE(154381), t243745, uint32_t(2)); }); }); Value e_103316 = get(A3_103314, NM(287), SITE(154382));
return listed({Value(({ Value t243749 = ({ Value t243748 = get(p_103315, NM(7), SITE(154383)); add(t243748, Value((std::cos(num(get(p_103315, NM(60), SITE(154384)))) * num(o_103312)))); }); (num(t243749) - num(element(e_103316, 0.0))); })), Value(({ Value t243750 = add(get(p_103315, NM(8), SITE(154385)), h4_103313); (num(t243750) - num(element(e_103316, 1.0))); })), Value(({ Value t243752 = ({ Value t243751 = get(p_103315, NM(493), SITE(154386)); add(t243751, Value((std::sin(num(get(p_103315, NM(60), SITE(154387)))) * num(o_103312)))); }); (num(t243752) - num(element(e_103316, 2.0))); }))});
}
// pools 146524
Value w17533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103491 = c[0]; Value K2_103492 = c[1]; Value s2_103493 = c[2]; 
Value dark5_103494 = ({ const Value t244154 = get(get(K2_103492, NM(207), SITE(154636)), NM(65), SITE(154637)); truthy(t244154) ? t244154 : Value(0.0); });
if (truthy(({ const bool t244159 = less(dark5_103494, Value(0.06), 0); t244159 ? Value(t244159) : ({ const bool t244158 = !truthy(get(A3_103491, NM(606), SITE(154638))); !t244158 ? Value(t244158) : ({ const Value t244157 = get(K2_103492, NM(503), SITE(154639)); truthy(t244157) ? t244157 : Value((!truthy(({ const Value t244155[] = {get(A3_103491, NM(4), SITE(154640)), add(s2_103493, Value(60.0))}; call(G.glowOf2_1039, undefined, t244155, uint32_t(2)); })) && !truthy(({ const Value t244156[] = {get(A3_103491, NM(4), SITE(154641)), s2_103493}; call(G.glowOf2_1039, undefined, t244156, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_103495 = (truthy(get(A3_103491, NM(606), SITE(154644))) ? ({ Value t244160 = get(A3_103491, NM(4), SITE(154642)); double t244161 = (num(s2_103493) - 4.0); f5289(t244160, t244161, add(s2_103493, Value(260.0))); }) : ({ Value t244162 = get(A3_103491, NM(4), SITE(154643)); double t244163 = (num(s2_103493) - 4.0); f395(t244162, t244163, add(s2_103493, Value(260.0))); }));
if (!truthy(lengthOf(l_103495, SITE(154645)))) {
return undefined;
}
const Value t244164 = self; needObject(t244164); Value gl_103496 = get(t244164, NM(522), SITE(154646)); Value g_103497 = get(gl_103496, NM(127), SITE(154647)); Value w_103498 = get(A3_103491, NM(4), SITE(154648)); const Value t244165 = A3_103491; needObject(t244165); Value T6_103499 = get(t244165, NM(1556), SITE(154649)); Value eye5_103500 = get(t244165, NM(287), SITE(154650)); Value F6_103501 = ({ const Value t244167 = self; Value t244166 = get(t244167, NM(549), SITE(154651)); if (!truthy(t244166)) { t244166 = ({ const Value t244168[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(154653)), t244168, uint32_t(1)); }); set(t244167, NM(549), t244166, SITE(154652)); } t244166; });
Box* n3_103502 = box(Value(0.0));

for (Walk t244169(l_103495); t244169.next();) { Value q2_103514 = t244169.now();
{
if (less(n3_103502->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t244170(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t244170.next();) { const Value t244171 = listOf(t244170.now()); Value u_103515 = element(t244171, 0.0); Value v_103516 = element(t244171, 1.0);
(void)({ Value t244174 = ({ Value t244172 = get(q2_103514, NM(477), SITE(154654)); add(t244172, Value((num(u_103515) * num(get(q2_103514, NM(61), SITE(154655)))))); }); Value t244175 = ({ Value t244173 = get(q2_103514, NM(171), SITE(154656)); add(t244173, Value((num(v_103516) * num(get(q2_103514, NM(64), SITE(154657)))))); }); Value t244176 = get(q2_103514, NM(186), SITE(154658)); f17534(t244174, t244175, u_103515, v_103516, t244176, get(q2_103514, NM(60), SITE(154659)), T6_103499, n3_103502, eye5_103500, F6_103501, w_103498, dark5_103494); });
}
}
}
Value cull_103504 = ({ const Value t244177 = g_103497; ({ const Value t244178[] = {get(g_103497, NM(3577), SITE(154660))}; invoke(t244177, NM(3578), SITE(154661), t244178, uint32_t(1)); }); });
(void)({ const Value t244179 = g_103497; ({ const Value t244180[] = {get(g_103497, NM(3577), SITE(154662))}; invoke(t244179, NM(1983), SITE(154663), t244180, uint32_t(1)); }); });
(void)({ const Value t244181 = g_103497; ({ const Value t244182[] = {Value(false)}; invoke(t244181, NM(1827), SITE(154664), t244182, uint32_t(1)); }); });
(void)({ const Value t244183 = g_103497; ({ const Value t244184[] = {get(g_103497, NM(3541), SITE(154665)), get(g_103497, NM(3579), SITE(154666))}; invoke(t244183, NM(3580), SITE(154667), t244184, uint32_t(2)); }); });
(void)({ const Value t244185 = gl_103496; ({ const Value t244186[] = {TX(13954)}; invoke(t244185, NM(839), SITE(154668), t244186, uint32_t(1)); }); });
(void)({ const Value t244187 = g_103497; ({ const Value t244188[] = {element(get(get(get(get(gl_103496, NM(124), SITE(154669)), NM(524), SITE(154670)), NM(125), SITE(154671)), NM(81), SITE(154672)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t244187, NM(1828), SITE(154673), t244188, uint32_t(4)); }); });
(void)({ const Value t244189 = gl_103496; ({ const Value t244190[] = {TX(13954), F6_103501, Value((num(n3_103502->v) * 9.0))}; invoke(t244189, NM(1015), SITE(154674), t244190, uint32_t(3)); }); });
(void)({ const Value t244191 = g_103497; ({ const Value t244192[] = {Value(true)}; invoke(t244191, NM(1827), SITE(154675), t244192, uint32_t(1)); }); });
(void)({ const Value t244193 = g_103497; ({ const Value t244194[] = {get(g_103497, NM(3541), SITE(154676)), get(g_103497, NM(3542), SITE(154677))}; invoke(t244193, NM(3580), SITE(154678), t244194, uint32_t(2)); }); });
if (truthy(cull_103504)) {
(void)({ const Value t244195 = g_103497; ({ const Value t244196[] = {get(g_103497, NM(3577), SITE(154679))}; invoke(t244195, NM(1826), SITE(154680), t244196, uint32_t(1)); }); });
}
(void)({ const Value t244197 = gl_103496; ({ const Value t244198[] = {TX(2617)}; invoke(t244197, NM(839), SITE(154681), t244198, uint32_t(1)); }); });
return undefined;
}
// P15 147834
Value f17608(Value x_104005, Value y_104006, Value z_104007, Value q2_103991, Value M7_103994) { 
return listed({({ Value t245730 = ({ Value t245729 = ({ Value t245728 = get(q2_103991, NM(7), SITE(156117)); add(t245728, Value((num(element(M7_103994, 0.0)) * num(x_104005)))); }); add(t245729, Value((num(element(M7_103994, 4.0)) * num(y_104006)))); }); add(t245730, Value((num(element(M7_103994, 8.0)) * num(z_104007)))); }), ({ Value t245733 = ({ Value t245732 = ({ Value t245731 = get(q2_103991, NM(8), SITE(156118)); add(t245731, Value((num(element(M7_103994, 1.0)) * num(x_104005)))); }); add(t245732, Value((num(element(M7_103994, 5.0)) * num(y_104006)))); }); add(t245733, Value((num(element(M7_103994, 9.0)) * num(z_104007)))); }), ({ Value t245736 = ({ Value t245735 = ({ Value t245734 = get(q2_103991, NM(493), SITE(156119)); add(t245734, Value((num(element(M7_103994, 2.0)) * num(x_104005)))); }); add(t245735, Value((num(element(M7_103994, 6.0)) * num(y_104006)))); }); add(t245736, Value((num(element(M7_103994, 10.0)) * num(z_104007)))); })});
}
Value w17608(const Call& c) { (void)c; const Value q2_103991 = c.fn->held_()[0]; const Value M7_103994 = c.fn->held_()[1]; return Value(f17608(c[0], c[1], c[2], q2_103991, M7_103994)); }
// clip 151883
Value w17940(const Call& c) { (void)c;     Value x_105966 = c[0]; Value keys4_105967 = c[1]; Value first4_105968 = c[2]; 
return made(SHAPE(2455), {TX(14028), x_105966, keys4_105967, get(element(keys4_105967, (num(lengthOf(keys4_105967, SITE(160116))) - 1.0)), NM(174), SITE(160117)), first4_105968});
}
// lean 152207
Value w17967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106096 = c[0]; Value y_106097 = c[1]; 
(void)({ const Value t251041 = self; ({ const Value t251042[] = {x_106096, y_106097}; invoke(t251041, NM(1136), SITE(160621), t251042, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(160622)), get(self, NM(865), SITE(160623))});
}
// laid 152763
Value w18006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106385 = c[0]; Value at19_106386 = c[1]; Value tone3_106387 = c[2]; Value w_106388 = c[3]; 
if (!truthy(get(self, NM(702), SITE(161529)))) {
return undefined;
}
Value M7_106389 = get(self, NM(1416), SITE(161530)); Value A3_106390 = get(self, NM(1502), SITE(161531));
(void)({ const Value t252228 = x_106385; invoke(t252228, NM(35), SITE(161532), nullptr, uint32_t(0)); });
(void)({ const Value t252229 = TX(241); set(x_106385, NM(325), t252229, SITE(161533)); t252229; });
(void)({ const Value t252230 = TX(225); set(x_106385, NM(303), t252230, SITE(161534)); t252230; });
{ double i_106391 = 0.0;
for (; ({ double t252232 = i_106391; (t252232 < G.NM3_4570); }); (i_106391 = (i_106391 + 1.0))) {
{
Value k_106392 = element(M7_106389, ((i_106391 * 4.0) + 3.0));
if (!truthy(k_106392)) {
continue;
}
Value s0_106393 = element(M7_106389, (i_106391 * 4.0)); Value s1_106394 = element(M7_106389, ((i_106391 * 4.0) + 1.0)); Value z0_106395 = element(A3_106390, (i_106391 * 2.0)); Value z1_106396 = element(A3_106390, ((i_106391 * 2.0) + 1.0)); Value a2_106397 = ({ const Value t252233[] = {s0_106393, z0_106395}; call(at19_106386, undefined, t252233, uint32_t(2)); }); Value b_106398 = ({ const Value t252234[] = {s1_106394, z1_106396}; call(at19_106386, undefined, t252234, uint32_t(2)); });
if ((less(element(b_106398, 0.0), Value((-4.0)), 0) || ({ Value t252235 = element(a2_106397, 0.0); less(t252235, add(w_106388, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t252236 = element(M7_106389, ((i_106391 * 4.0) + 2.0)); set(x_106385, NM(30), t252236, SITE(161535)); t252236; });
(void)({ const Value t252239 = ({ const Value t252237[] = {({ Value t252238 = G.MARKR_5084; element(t252238, (num(k_106392) - 1.0)); })}; call(tone3_106387, undefined, t252237, uint32_t(1)); }); set(x_106385, NM(289), t252239, SITE(161536)); t252239; });
(void)({ const double t252240 = (equal(k_106392, Value(2.0)) ? 1.5 : 2.0); set(x_106385, NM(290), Value(t252240), SITE(161537)); t252240; });
(void)({ const Value t252241 = x_106385; invoke(t252241, NM(119), SITE(161538), nullptr, uint32_t(0)); });
(void)({ const Value t252242 = x_106385; ({ const Value t252243[] = {element(a2_106397, 0.0), add(element(a2_106397, 1.0), Value(1.0))}; invoke(t252242, NM(326), SITE(161539), t252243, uint32_t(2)); }); });
double n3_106399 = Jmin(60.0, std::ceil(((num(s1_106394) - num(s0_106393)) / 4.0)));
{ double j_106400 = 1.0;
for (; (j_106400 < n3_106399); (j_106400 = (j_106400 + 1.0))) {
{
Value q2_106401 = ({ const Value t252245[] = {add(s0_106393, Value((({ double t252246 = (num(s1_106394) - num(s0_106393)); (t252246 * j_106400); }) / n3_106399))), add(z0_106395, Value((({ double t252247 = (num(z1_106396) - num(z0_106395)); (t252247 * j_106400); }) / n3_106399)))}; call(at19_106386, undefined, t252245, uint32_t(2)); });
(void)({ const Value t252248 = x_106385; ({ const Value t252249[] = {element(q2_106401, 0.0), add(element(q2_106401, 1.0), Value(1.0))}; invoke(t252248, NM(276), SITE(161540), t252249, uint32_t(2)); }); });
}
} }
(void)({ const Value t252250 = x_106385; ({ const Value t252251[] = {Value(({ Value t252252 = element(b_106398, 0.0); Jmax(num(t252252), num(add(element(a2_106397, 0.0), Value(1.0)))); })), add(element(b_106398, 1.0), Value(1.0))}; invoke(t252250, NM(276), SITE(161541), t252251, uint32_t(2)); }); });
(void)({ const Value t252253 = x_106385; invoke(t252253, NM(291), SITE(161542), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252254 = x_106385; invoke(t252254, NM(40), SITE(161543), nullptr, uint32_t(0)); });
return undefined;
}
// cheer 153396
Value w18039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_106730 = get(self, NM(404), SITE(162339));
return (truthy(f3_106730) ? made(SHAPE(2476), {Value(({ Value t253077 = ({ const Value t253075[] = {Value((num(get(f3_106730, NM(174), SITE(162340))) * 3.0))}; call(G.ease10_5015, undefined, t253075, uint32_t(1)); }); (num(t253077) * (1.0 - num(({ const Value t253076[] = {Value(((num(get(f3_106730, NM(174), SITE(162341))) * 3.0) - 11.0))}; call(G.ease10_5015, undefined, t253076, uint32_t(1)); })))); })), Value((equal(get(f3_106730, NM(83), SITE(162343)), TX(1413)) ? std::sin((({ Value t253078 = get(f3_106730, NM(174), SITE(162342)); (num(t253078) * G.TAU63_5008); }) * 1.6)) : 0.0)), Value((equal(get(f3_106730, NM(83), SITE(162345)), TX(14029)) ? (std::sin((({ Value t253079 = get(f3_106730, NM(174), SITE(162344)); (num(t253079) * G.TAU63_5008); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_106730, NM(83), SITE(162346)), TX(14029)))}) : null);
}
// speed 153877
Value w18073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_106911 = get(self, NM(302), SITE(162933));
return Value((truthy(m3_106911) ? ({ Value t253729 = get(m3_106911, NM(2862), SITE(162934)); Jhypot(num(t253729), num(get(m3_106911, NM(3814), SITE(162935)))); }) : 0.0));
}
// dot4 155333
Value f18189(Value m3_107764, Value y_107765, Value c2_107766, Value big4_107767, Value x_107740, double P15_107749, Value FIN_107744, Value end2_107743, double W9_107750) { 
double p_107768 = f18186(m3_107764, P15_107749, FIN_107744, end2_107743, W9_107750);
(void)({ const Value t256222 = c2_107766; set(x_107740, NM(27), t256222, SITE(165374)); t256222; });
(void)({ const Value t256223 = x_107740; ({ const Value t256224[] = {Value(f18186(Value(0.0), P15_107749, FIN_107744, end2_107743, W9_107750)), Value((num(y_107765) - (truthy(big4_107767) ? 0.5 : 0.0))), Value((p_107768 - f18186(Value(0.0), P15_107749, FIN_107744, end2_107743, W9_107750))), Value((truthy(big4_107767) ? 3.0 : 2.0))}; invoke(t256223, NM(46), SITE(165375), t256224, uint32_t(4)); }); });
double q2_107769 = (truthy(big4_107767) ? 1.35 : 1.1);
(void)({ const Value t256225 = x_107740; invoke(t256225, NM(119), SITE(165376), nullptr, uint32_t(0)); });
(void)({ const Value t256226 = x_107740; ({ const Value t256227[] = {Value((p_107768 + (6.0 * q2_107769))), add(y_107765, Value(0.7))}; invoke(t256226, NM(326), SITE(165377), t256227, uint32_t(2)); }); });
(void)({ const Value t256228 = x_107740; ({ const Value t256229[] = {Value((p_107768 - (5.0 * q2_107769))), Value((num(add(y_107765, Value(0.7))) - (4.5 * q2_107769)))}; invoke(t256228, NM(276), SITE(165378), t256229, uint32_t(2)); }); });
(void)({ const Value t256230 = x_107740; ({ const Value t256231[] = {Value((p_107768 - (5.0 * q2_107769))), add(add(y_107765, Value(0.7)), Value((4.5 * q2_107769)))}; invoke(t256230, NM(276), SITE(165379), t256231, uint32_t(2)); }); });
(void)({ const Value t256232 = x_107740; invoke(t256232, NM(204), SITE(165380), nullptr, uint32_t(0)); });
return undefined;
}
// paceOf 157387
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     Value b_108385 = c[0]; Value u_108386 = c[1]; 
return (truthy(({ const Value t258108 = ({ const Value t258106 = get(b_108385, NM(3909), SITE(167132)); !truthy(t258106) ? t258106 : Value(!truthy(get(b_108385, NM(143), SITE(167133)))); }); !truthy(t258108) ? t258108 : Value(!({ Value t258107 = get(b_108385, NM(2024), SITE(167134)); less(t258107, Value(G.IDLE3_5270), 1); })); })) ? Value(({ Value t258105 = get(b_108385, NM(296), SITE(167130)); Jmax(num(t258105), (num(u_108386) * 0.97)); })) : get(b_108385, NM(296), SITE(167131)));
}
// function 159517
Value w18641(const Call& c) { Globals& G = *now_; (void)c;     Value e_109244 = c[0]; 
return Value(({ double t261288 = ({ double t261286 = ({ double t261284 = ({ Value t261281 = ({ const Value t261279[] = {e_109244, TX(11884), TX(11885)}; call(G.at16_5322, undefined, t261279, uint32_t(3)); }); (num(t261281) * num(({ Value t261280 = get(e_109244, NM(607), SITE(170285)); add(t261280, Value((0.7 * num(get(e_109244, NM(426), SITE(170286)))))); }))); }); (t261284 * num(({ const Value t261282 = e_109244; ({ const Value t261283[] = {Value(80.0), Value(235.0)}; invoke(t261282, NM(678), SITE(170287), t261283, uint32_t(2)); }); }))); }); (t261286 * num(({ const Value t261285[] = {get(e_109244, NM(490), SITE(170288)), Value(10.0), Value(16.0)}; call(G.up3_5320, undefined, t261285, uint32_t(3)); }))); }); (t261288 * (truthy(({ const bool t261287 = equal(get(e_109244, NM(650), SITE(170289)), TX(11884)); t261287 ? Value(t261287) : get(e_109244, NM(1441), SITE(170290)); })) ? 1.0 : 0.0)); }));
}
// function 159536
Value w18658(const Call& c) { (void)c;     Value e_109261 = c[0]; 
return Value((({ Value t261421 = ({ const Value t261417 = e_109261; ({ const Value t261418[] = {TX(2238), TX(492), TX(14442)}; invoke(t261417, NM(81), SITE(170355), t261418, uint32_t(3)); }); }); (num(t261421) * num(({ const Value t261419 = e_109261; ({ const Value t261420[] = {Value(0.0), Value(5.0)}; invoke(t261419, NM(651), SITE(170356), t261420, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159628
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value e_109346 = c[0]; 
return Value((({ double t262033 = ({ double t262031 = ({ double t262028 = ({ Value t262026 = ({ const Value t262022 = e_109346; ({ const Value t262023[] = {TX(265)}; invoke(t262022, NM(81), SITE(170628), t262023, uint32_t(1)); }); }); (num(t262026) * (truthy(({ const Value t262024 = e_109346; ({ const Value t262025[] = {TX(600)}; invoke(t262024, NM(81), SITE(170629), t262025, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t262028 * num(({ const Value t262027[] = {e_109346, Value(10.5), Value(21.8)}; call(G.hours_5323, undefined, t262027, uint32_t(3)); }))); }); (t262031 * num(({ const Value t262029 = e_109346; ({ const Value t262030[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t262029, NM(678), SITE(170630), t262030, uint32_t(3)); }); }))); }); (t262033 * num(({ const Value t262032[] = {get(e_109346, NM(490), SITE(170631)), Value(15.0), Value(20.0)}; call(G.up3_5320, undefined, t262032, uint32_t(3)); }))); }) * 0.6));
}
// dry5 159679
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value e_109398 = c[0]; 
return Value((1.0 - num(({ const Value t262360[] = {Value((num(get(e_109398, NM(489), SITE(170794))) * 4.0))}; call(G.lim3_5319, undefined, t262360, uint32_t(1)); }))));
}
// function 159703
Value w18807(const Call& c) { (void)c;     Value e_109413 = c[0]; 
return Value(1.0);
}
// function 159804
Value w18859(const Call& c) { (void)c;     Value e_109470 = c[0]; 
return Value(({ double t262692 = ({ double t262690 = (equal(get(e_109470, NM(104), SITE(170955)), TX(47)) ? (1.6 * double(equal(get(e_109470, NM(650), SITE(170954)), TX(492)))) : 1.0); (t262690 * num(({ const Value t262688 = e_109470; ({ const Value t262689[] = {Value(1800.0)}; invoke(t262688, NM(450), SITE(170956), t262689, uint32_t(1)); }); }))); }); (t262692 * ({ double t262691 = (num(get(e_109470, NM(4061), SITE(170957))) * 1.8); (t262691 + (0.22 * num(get(e_109470, NM(576), SITE(170958))))); })); }));
}
// function 159836
Value w18888(const Call& c) { (void)c;     Value e_109499 = c[0]; 
return Value((({ Value t262884 = ({ Value t262880 = ({ Value t262879 = get(e_109499, NM(607), SITE(171055)); add(t262879, Value((0.9 * num(get(e_109499, NM(426), SITE(171056)))))); }); add(t262880, Value((0.5 * num(get(e_109499, NM(4061), SITE(171057)))))); }); (num(t262884) * num(({ const Value t262883 = ({ const Value t262881 = e_109499; ({ const Value t262882[] = {TX(24), TX(1952), TX(13074), TX(646)}; invoke(t262881, NM(81), SITE(171058), t262882, uint32_t(4)); }); }); truthy(t262883) ? t262883 : Value(0.2); }))); }) * 1.2));
}
// function 159858
Value w18909(const Call& c) { (void)c;     Value e_109520 = c[0]; 
return Value((({ Value t263002 = ({ const Value t262998 = e_109520; ({ const Value t262999[] = {TX(628), TX(492), TX(3652), TX(646)}; invoke(t262998, NM(81), SITE(171132), t262999, uint32_t(4)); }); }); (num(t263002) * ({ double t263001 = ({ double t263000 = (0.9 * num(get(e_109520, NM(576), SITE(171133)))); (t263000 + (0.7 * num(get(e_109520, NM(426), SITE(171134))))); }); (t263001 + (0.25 * num(get(e_109520, NM(607), SITE(171135))))); })); }) * 0.8));
}
// function 159890
Value w18938(const Call& c) { (void)c;     Value e_109549 = c[0]; 
return Value((({ double t263209 = ({ Value t263206 = ({ const Value t263203 = e_109549; ({ const Value t263204[] = {TX(14442)}; invoke(t263203, NM(81), SITE(171242), t263204, uint32_t(1)); }); }); (num(t263206) * num(({ Value t263205 = get(e_109549, NM(4061), SITE(171243)); add(t263205, Value((0.3 * num(get(e_109549, NM(607), SITE(171244)))))); }))); }); (t263209 * num(({ const Value t263207 = e_109549; ({ const Value t263208[] = {Value(90.0), Value(170.0)}; invoke(t263207, NM(678), SITE(171245), t263208, uint32_t(2)); }); }))); }) * 0.6));
}
// year 159997
Value w18977(const Call& c) { Globals& G = *now_; (void)c;   const double doy_109595 = num(c.fn->held_()[0]);  Value a3_109609 = c[0]; Value b_109610 = c[1]; Value t263600 = c[2]; if (t263600.undef()) t263600 = Value(14.0); Value f3_109611 = t263600; 
double n3_109612 = 365.0; double d_109613 = Jmod(((doy_109595 - num(a3_109609)) + n3_109612), n3_109612); double L5_109614 = Jmod(((num(b_109610) - num(a3_109609)) + n3_109612), n3_109612);
return ((d_109613 <= L5_109614) ? Value(1.0) : ({ const Value t263601[] = {Value((1.0 - (Jmin((d_109613 - L5_109614), (n3_109612 - d_109613)) / num(f3_109611))))}; call(G.lim4_5341, undefined, t263601, uint32_t(1)); }));
}
// function 160722
Value w19066(const Call& c) { (void)c;     Value v_109965 = c[0]; 
return Value((less(get(v_109965, NM(83), SITE(172738)), Value(10.0), 3) && less(get(v_109965, NM(83), SITE(172739)), Value(13.0), 2)));
}
// warm 160732
Value w19069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_109970 = c[0]; 
if (truthy(({ const Value t264920 = ({ const bool t264919 = less(get(self, NM(500), SITE(172759)), Value(0.004), 1); !t264919 ? Value(t264919) : ({ const Value t264918 = self; invoke(t264918, NM(4027), SITE(172760), nullptr, uint32_t(0)); }); }); !truthy(t264920) ? t264920 : Value(equal(get(get(get(self, NM(140), SITE(172761)), NM(2204), SITE(172762)), NM(777), SITE(172763)), TX(14428))); }))) {
for (Walk t264921(({ const Value t264922 = L5_109970; ({ const Value t264923[] = {Value(0.0), Value(6.0)}; invoke(t264922, NM(74), SITE(172764), t264923, uint32_t(2)); }); })); t264921.next();) { Value k_109971 = t264921.now();
(void)({ const Value t264924 = self; ({ const Value t264925[] = {k_109971}; invoke(t264924, NM(1321), SITE(172765), t264925, uint32_t(1)); }); });
}
}
return undefined;
}
// cue 161056
Value w19103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110094 = c[0]; Value wait_110095 = c[1]; Value dB_110096 = c[2]; Value t265401 = c[3]; if (t265401.undef()) t265401 = Value(object()); const Value t265402 = t265401; needObject(t265402); Value t265403 = get(t265402, NM(971), SITE(173218)); if (t265403.undef()) t265403 = Value(0.0); Value pan3_110097 = t265403; Value t265404 = get(t265402, NM(57), SITE(173219)); if (t265404.undef()) t265404 = Value(0.0); Value far8_110098 = t265404; Value t265405 = get(t265402, NM(1715), SITE(173220)); if (t265405.undef()) t265405 = null; Value rate_110099 = t265405; Value t265406 = get(t265402, NM(2327), SITE(173221)); if (t265406.undef()) t265406 = TX(2); Value group8_110100 = t265406; Value t265407 = get(t265402, NM(4007), SITE(173222)); if (t265407.undef()) t265407 = Value(1.0); Value pri_110101 = t265407; Value t265408 = get(t265402, NM(550), SITE(173223)); if (t265408.undef()) t265408 = Value(0.0); Value d_110102 = t265408; Value t265409 = get(t265402, NM(708), SITE(173224)); if (t265409.undef()) t265409 = Value(0.0); Value bend4_110103 = t265409; Value t265410 = get(t265402, NM(2541), SITE(173225)); if (t265410.undef()) t265410 = Value(false); Value radio3_110104 = t265410; 
if ((!truthy(element(get(self, NM(3976), SITE(173226)), k_110094)) || less(get(self, NM(500), SITE(173227)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t265411 = get(self, NM(142), SITE(173228)); ({ const Value t265412[] = {made(SHAPE(2632), {k_110094, add(get(self, NM(174), SITE(173229)), wait_110095), dB_110096, ({ const Value t265413[] = {pan3_110097, Value((-1.0)), Value(1.0)}; call(G.lim5_5354, undefined, t265413, uint32_t(3)); }), far8_110098, ({ const Value t265415 = rate_110099; !t265415.none() ? t265415 : Value((0.985 + (0.03 * num(({ const Value t265414 = self; invoke(t265414, NM(1383), SITE(173230), nullptr, uint32_t(0)); }))))); }), group8_110100, pri_110101, d_110102, bend4_110103, radio3_110104})}; invoke(t265411, NM(2), SITE(173231), t265412, uint32_t(1)); }); });
if (truthy(({ const Value t265417 = ({ const Value t265416 = self; invoke(t265416, NM(4027), SITE(173232), nullptr, uint32_t(0)); }); !truthy(t265417) ? t265417 : Value(equal(get(get(get(self, NM(140), SITE(173233)), NM(2204), SITE(173234)), NM(777), SITE(173235)), TX(14428))); }))) {
(void)({ const Value t265418 = self; ({ const Value t265419[] = {k_110094}; invoke(t265418, NM(1321), SITE(173236), t265419, uint32_t(1)); }); });
}
return undefined;
}
// function 161144
Value w19116(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110130 = c.fn->held_()[0];  Value x_110133 = c[0]; 
if (!truthy(x_110133)) {
(void)({ const Value t265546 = get(self, NM(3245), SITE(173368)); ({ const Value t265547[] = {id_110130}; invoke(t265546, NM(115), SITE(173369), t265547, uint32_t(1)); }); });
}
return x_110133;
}
// wide 161489
Value w19143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110270 = c[0]; Value buf2_110271 = c[1]; const Value t266039 = listOf(c[2]); Value i_110272 = element(t266039, 0.0); Value o_110273 = element(t266039, 1.0); Value dr_110274 = c[3]; 
Value c2_110275 = get(self, NM(2204), SITE(173882)); Value g_110276 = ({ const Value t266040 = c2_110275; invoke(t266040, NM(4041), SITE(173883), nullptr, uint32_t(0)); }); Value f3_110277 = ({ const Value t266041 = c2_110275; invoke(t266041, NM(4042), SITE(173884), nullptr, uint32_t(0)); }); Value f22_110278 = ({ const Value t266042 = c2_110275; invoke(t266042, NM(4042), SITE(173885), nullptr, uint32_t(0)); }); double L5_110279 = (num(o_110273) - num(i_110272)); Value S44_110280 = Value(array()); Value a2_110281 = add(i_110272, Value((num(({ const Value t266043 = self; invoke(t266043, NM(1383), SITE(173886), nullptr, uint32_t(0)); })) * L5_110279)));
(void)({ const double t266044 = 0.0; set(get(g_110276, NM(870), SITE(173887)), NM(114), Value(t266044), SITE(173888)); t266044; });
(void)({ const Value t266046 = ({ const Value t266045 = TX(14426); set(f22_110278, NM(199), t266045, SITE(173889)); t266045; }); set(f3_110277, NM(199), t266046, SITE(173890)); t266046; });
(void)({ Value t266049 = get(f3_110277, NM(1253), SITE(173893)); ({ const double t266048 = ({ const double t266047 = (-6.02); set(get(f22_110278, NM(1253), SITE(173891)), NM(114), Value(t266047), SITE(173892)); t266047; }); set(t266049, NM(114), Value(t266048), SITE(173894)); t266048; }); });
(void)({ Value t266052 = get(f3_110277, NM(4043), SITE(173897)); ({ const double t266051 = ({ const double t266050 = 16000.0; set(get(f22_110278, NM(4043), SITE(173895)), NM(114), Value(t266050), SITE(173896)); t266050; }); set(t266052, NM(114), Value(t266051), SITE(173898)); t266051; }); });
(void)({ const Value t266053 = f3_110277; ({ const Value t266054[] = {f22_110278}; invoke(t266053, NM(4033), SITE(173899), t266054, uint32_t(1)); }); });
(void)({ const Value t266055 = f22_110278; ({ const Value t266056[] = {g_110276}; invoke(t266055, NM(4033), SITE(173900), t266056, uint32_t(1)); }); });
Value n3_110282 = ({ const Value t266061 = dr_110274; !truthy(t266061) ? t266061 : ({ Value t266058; t266058 = ({ const Value t266059 = c2_110275; const Value t266060 = get(t266059, NM(4051), SITE(173901)); if (t266060.none()) goto L266057; call(t266060, t266059, nullptr, uint32_t(0)); }); L266057: t266058; }); });
if (truthy(n3_110282)) {
{
(void)({ const Value t266062 = g_110276; ({ const Value t266063[] = {n3_110282}; invoke(t266062, NM(4033), SITE(173902), t266063, uint32_t(1)); }); });
(void)({ const Value t266064 = n3_110282; ({ const Value t266065[] = {get(self, NM(2379), SITE(173903))}; invoke(t266064, NM(4033), SITE(173904), t266065, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266066 = g_110276; ({ const Value t266067[] = {get(self, NM(2379), SITE(173905))}; invoke(t266066, NM(4033), SITE(173906), t266067, uint32_t(1)); }); });
}
Box* h4_110283 = box(null);
if (equal(({ Value t266069; t266069 = ({ const Value t266070 = dr_110274; if (t266070.none()) goto L266068; get(t266070, NM(152), SITE(173907)); }); L266068: t266069; }), TX(4090))) {
{
(void)(h4_110283->v = ({ const Value t266071 = c2_110275; invoke(t266071, NM(4042), SITE(173908), nullptr, uint32_t(0)); }));
(void)({ const Value t266072 = TX(14535); set(h4_110283->v, NM(199), t266072, SITE(173909)); t266072; });
(void)({ const double t266073 = 1250.0; set(get(h4_110283->v, NM(4043), SITE(173910)), NM(114), Value(t266073), SITE(173911)); t266073; });
(void)({ const double t266074 = 0.9; set(get(h4_110283->v, NM(1253), SITE(173912)), NM(114), Value(t266074), SITE(173913)); t266074; });
(void)({ const Value t266075 = h4_110283->v; ({ const Value t266076[] = {f3_110277}; invoke(t266075, NM(4033), SITE(173914), t266076, uint32_t(1)); }); });
}
}
for (Walk t266077((truthy(dr_110274) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t266077.next();) { Value side8_110284 = t266077.now();
{
Value s2_110285 = ({ const Value t266078 = c2_110275; invoke(t266078, NM(4046), SITE(173915), nullptr, uint32_t(0)); });
(void)({ const Value t266079 = buf2_110271; set(s2_110285, NM(1781), t266079, SITE(173916)); t266079; });
(void)({ const bool t266080 = true; set(s2_110285, NM(1144), Value(t266080), SITE(173917)); t266080; });
(void)({ const Value t266081 = i_110272; set(s2_110285, NM(4055), t266081, SITE(173918)); t266081; });
(void)({ const Value t266082 = o_110273; set(s2_110285, NM(4056), t266082, SITE(173919)); t266082; });
(void)({ Value t266088 = get(s2_110285, NM(4047), SITE(173925)); ({ const Value t266087 = (truthy(dr_110274) ? get(dr_110274, NM(1715), SITE(173920)) : Value(({ double t266086 = (1.0 + (num(side8_110284) * 0.02)); (t266086 * num((equal(get(b_110270, NM(152), SITE(173924)), TX(1262)) ? Value(1.0) : ({ const Value t266084 = b_110270; Value t266083 = get(t266084, NM(2345), SITE(173921)); if (t266083.none()) { t266083 = Value((0.94 + (0.12 * num(({ const Value t266085 = self; invoke(t266085, NM(1383), SITE(173923), nullptr, uint32_t(0)); }))))); set(t266084, NM(2345), t266083, SITE(173922)); } t266083; })))); }))); set(t266088, NM(114), t266087, SITE(173926)); t266087; }); });
if (truthy(({ const Value t266089 = dr_110274; truthy(t266089) ? t266089 : Value(!truthy(get(c2_110275, NM(4051), SITE(173927)))); }))) {
(void)({ const Value t266090 = s2_110285; ({ const Value t266091[] = {({ const Value t266092 = h4_110283->v; truthy(t266092) ? t266092 : f3_110277; })}; invoke(t266090, NM(4033), SITE(173928), t266091, uint32_t(1)); }); });
} else {
{
Value p_110286 = ({ const Value t266093 = c2_110275; invoke(t266093, NM(4051), SITE(173929), nullptr, uint32_t(0)); });
(void)({ const Value t266094 = side8_110284; set(get(p_110286, NM(971), SITE(173930)), NM(114), t266094, SITE(173931)); t266094; });
Value w_110287 = ({ const Value t266095 = c2_110275; invoke(t266095, NM(4041), SITE(173932), nullptr, uint32_t(0)); });
(void)({ const double t266096 = 0.7; set(get(w_110287, NM(870), SITE(173933)), NM(114), Value(t266096), SITE(173934)); t266096; });
(void)({ const Value t266097 = s2_110285; ({ const Value t266098[] = {p_110286}; invoke(t266097, NM(4033), SITE(173935), t266098, uint32_t(1)); }); });
(void)({ const Value t266099 = p_110286; ({ const Value t266100[] = {w_110287}; invoke(t266099, NM(4033), SITE(173936), t266100, uint32_t(1)); }); });
(void)({ const Value t266101 = w_110287; ({ const Value t266102[] = {f3_110277}; invoke(t266101, NM(4033), SITE(173937), t266102, uint32_t(1)); }); });
(void)({ const Value t266105 = ({ const Value t266104 = b_110270; Value t266103 = get(t266104, NM(1535), SITE(173938)); if (!truthy(t266103)) { t266103 = Value(array()); set(t266104, NM(1535), t266103, SITE(173939)); } t266103; }); ({ const Value t266106[] = {w_110287}; invoke(t266105, NM(2), SITE(173940), t266106, uint32_t(1)); }); });
}
}
(void)({ const Value t266107 = s2_110285; ({ const Value t266108[] = {Value(0.0), add(i_110272, Value(Jmod(({ double t266109 = (num(a2_110281) - num(i_110272)); (t266109 + (less(side8_110284, Value(0.0), 1) ? (L5_110279 * 0.47) : 0.0)); }), L5_110279)))}; invoke(t266107, NM(1139), SITE(173941), t266108, uint32_t(2)); }); });
(void)({ const Value t266110 = S44_110280; ({ const Value t266111[] = {s2_110285}; invoke(t266110, NM(2), SITE(173942), t266111, uint32_t(1)); }); });
}
}
(void)({ const Value t266112 = made(SHAPE(334), {Value(function(w19144, "stop", 1, {S44_110280}, 2))}); set(b_110270, NM(1061), t266112, SITE(173943)); t266112; });
(void)({ Value t266114 = element(S44_110280, 0.0); ({ const Value t266113 = Value(function(w19146, "", 0, {g_110276, f3_110277, f22_110278, n3_110282, Value(reinterpret_cast<uint64_t>(h4_110283), 0)}, 2)); set(t266114, NM(4053), t266113, SITE(173944)); t266113; }); });
(void)({ const Value t266115 = g_110276; set(b_110270, NM(870), t266115, SITE(173945)); t266115; });
(void)({ const Value t266116 = made(SHAPE(2641), {f3_110277, f22_110278, n3_110282, element(S44_110280, 0.0)}); set(b_110270, NM(4136), t266116, SITE(173946)); t266116; });
return undefined;
}
// constructor 163551
Value w19376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_111263 = c[0]; 
(void)({ const Value t269032 = tour2_111263; set(self, NM(3843), t269032, SITE(176372)); t269032; });
(void)({ const double t269033 = 0.0; set(self, NM(502), Value(t269033), SITE(176373)); t269033; });
(void)({ const Value t269034 = null; set(self, NM(501), t269034, SITE(176374)); t269034; });
(void)({ const Value t269035 = construct(G.Lamp_2603, nullptr, uint32_t(0)); set(self, NM(133), t269035, SITE(176375)); t269035; });
(void)({ const double t269036 = 0.0; set(self, NM(126), Value(t269036), SITE(176376)); t269036; });
(void)({ const Value t269037 = null; set(self, NM(603), t269037, SITE(176377)); t269037; });
(void)({ const bool t269038 = true; set(self, NM(1259), Value(t269038), SITE(176378)); t269038; });
(void)({ const double t269039 = 1.0; set(self, NM(3120), Value(t269039), SITE(176379)); t269039; });
return self;
}
// inner 163681
Value w19392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111298 = c[0]; 
return ({ const Value t269249 = global(NM(50), SITE(176570)); ({ const Value t269250[] = {({ const Value t269251 = global(NM(50), SITE(176571)); ({ const Value t269252[] = {w_111298}; invoke(t269251, NM(1608), SITE(176572), t269252, uint32_t(1)); }); }), made(SHAPE(2677), {({ const Value t269253 = global(NM(50), SITE(176573)); ({ const Value t269254[] = {({ const Value t269255 = global(NM(50), SITE(176574)); ({ const Value t269256[] = {get(w_111298, NM(104), SITE(176575))}; invoke(t269255, NM(1608), SITE(176576), t269256, uint32_t(1)); }); }), made(SHAPE(2678), {G.hall3_4943, ({ 0.0; undefined; })})}; invoke(t269253, NM(55), SITE(176577), t269254, uint32_t(2)); }); }), null})}; invoke(t269249, NM(55), SITE(176578), t269250, uint32_t(2)); }); });
}
// back 163751
Value w19410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111333 = c[0]; Value b_111334 = c[1]; const Value t269343 = c[2]; needObject(t269343); Value ground8_111335 = get(t269343, NM(640), SITE(176658)); Box* yh_111336 = box(get(t269343, NM(856), SITE(176659))); Value k_111337 = get(t269343, NM(152), SITE(176660)); Value eye5_111338 = get(t269343, NM(287), SITE(176661)); Value t269344 = get(t269343, NM(81), SITE(176662)); if (t269344.undef()) t269344 = Value(0.36); Value at19_111339 = t269344; Value t269345 = get(t269343, NM(481), SITE(176663)); if (t269345.undef()) t269345 = k_111337; Value base11_111340 = t269345; 
Value h4_111341 = get(self, NM(501), SITE(176664)); Value w_111342 = get(self, NM(446), SITE(176665));
if (!truthy(h4_111341)) {
return Value(false);
}
Value S44_111343 = ({ const Value t269346[] = {w_111342}; call(G.siteOf_4402, undefined, t269346, uint32_t(1)); }); bool strip6_111344 = !equal(get(self, NM(1266), SITE(176666)), Value(false)); Value foot8_111345 = ({ Value t269347 = yh_111336->v; add(t269347, Value((0.25 * num(k_111337)))); });
if (strip6_111344) {
(void)(yh_111336->v = Value(({ Value t269349 = ({ Value t269348 = get(b_111334, NM(8), SITE(176667)); add(t269348, Value(((num(foot8_111345) - num(get(b_111334, NM(8), SITE(176668)))) * 0.55))); }); Jmax(num(t269349), (num(foot8_111345) - ((equal(S44_111343, get(G.SITES_4393, NM(715), SITE(176669))) ? 0.9 : 1.2) * num(k_111337)))); })));
}
Value t_111346 = get(get(self, NM(3843), SITE(176670)), NM(488), SITE(176671)); Value sky3_111347 = ({ const Value t269350 = w_111342; ({ const Value t269351[] = {t_111346}; invoke(t269350, NM(602), SITE(176672), t269351, uint32_t(1)); }); }); double f3_111348 = (num(base11_111340) * G.D9_5415); double dz_111349 = Jmax((-8.0), ({ double t269352 = (f3_111348 / num(k_111337)); (t269352 - G.D9_5415); })); Value right2_111350 = ({ Value t269353 = get(b_111334, NM(7), SITE(176673)); add(t269353, get(b_111334, NM(4), SITE(176674))); }); Value own9_111351 = add(eye5_111338, Value(((num(get(b_111334, NM(4), SITE(176675))) * num(at19_111339)) / num(k_111337)))); double up6_111352 = ((num(ground8_111335) - num(yh_111336->v)) / num(k_111337)); double wide4_111353 = ((num(get(b_111334, NM(4), SITE(176676))) / 2.0) / f3_111348); double lift6_111354 = (({ Value t269354 = yh_111336->v; (num(t269354) - num(get(b_111334, NM(8), SITE(176677)))); }) / f3_111348); double az_111355 = ({ Value t269357 = get(get(sky3_111347, NM(575), SITE(176678)), NM(608), SITE(176679)); (num(t269357) - (num(({ const Value t269355 = w_111342; ({ const Value t269356[] = {get(self, NM(103), SITE(176680))}; invoke(t269355, NM(694), SITE(176681), t269356, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111356 = ({ const Value t269358 = get(self, NM(133), SITE(176682)); ({ const Value t269359[] = {made(SHAPE(2681), {Value(({ Value t269360 = get(get(sky3_111347, NM(575), SITE(176683)), NM(605), SITE(176684)); (num(t269360) / G.RAD10_5410); })), Value((az_111355 - ({ double t269361 = G.TAU67_5411; (t269361 * Jround((az_111355 / G.TAU67_5411))); }))), Value((-std::sin(num(get(get(sky3_111347, NM(575), SITE(176685)), NM(608), SITE(176686)))))), Value((less(get(get(sky3_111347, NM(606), SITE(176691)), NM(605), SITE(176692)), Value(0.0), 1) ? ({ Value t269363 = get(get(sky3_111347, NM(606), SITE(176687)), NM(66), SITE(176688)); (num(t269363) * num(({ const Value t269362[] = {get(get(sky3_111347, NM(606), SITE(176689)), NM(605), SITE(176690)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t269362, uint32_t(3)); }))); }) : 0.0)), t_111346, get(w_111342, NM(492), SITE(176693)), get(h4_111341, NM(533), SITE(176694)), get(h4_111341, NM(641), SITE(176695)), get(h4_111341, NM(489), SITE(176696)), get(h4_111341, NM(534), SITE(176697)), get(h4_111341, NM(754), SITE(176698)), get(h4_111341, NM(531), SITE(176699)), get(h4_111341, NM(532), SITE(176700)), get(h4_111341, NM(359), SITE(176701)), ({ const Value t269364[] = {h4_111341}; call(G.heavyOf_2395, undefined, t269364, uint32_t(1)); }), get(h4_111341, NM(1102), SITE(176702)), ({ const Value t269365 = get(h4_111341, NM(1063), SITE(176703)); truthy(t269365) ? t269365 : Value(0.0); }), Value(wide4_111353), Value(lift6_111354), get(get(w_111342, NM(104), SITE(176704)), NM(189), SITE(176705))})}; invoke(t269358, NM(75), SITE(176706), t269359, uint32_t(1)); }); });
(void)({ const Value t269368 = ({ const Value t269367 = self; Value t269366 = get(t269367, NM(1135), SITE(176707)); if (!truthy(t269366)) { t269366 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t269367, NM(1135), t269366, SITE(176708)); } t269366; }); ({ const Value t269369[] = {get(self, NM(502), SITE(176709))}; invoke(t269368, NM(428), SITE(176710), t269369, uint32_t(1)); }); });
Value V5_111357 = get(self, NM(603), SITE(176711));
(void)({ const Value t269370 = V5_111357; ({ const Value t269371[] = {h4_111341, L5_111356, get(self, NM(502), SITE(176712)), own9_111351}; invoke(t269370, NM(1285), SITE(176713), t269371, uint32_t(4)); }); });
Value PX_111358 = Value(function(w19411, "PX", 2, {b_111334, at19_111339, own9_111351, Value(f3_111348), Value(dz_111349)}, 2)); Value PY_111359 = Value(function(w19412, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111336), 0), Value(up6_111352), Value(f3_111348), Value(dz_111349)}, 2)); Value cover3_111360 = ({ const Value t269372[] = {({ const Value t269373 = get(h4_111341, NM(1063), SITE(176714)); truthy(t269373) ? t269373 : Value(0.0); })}; call(G.clamp4_264, undefined, t269372, uint32_t(1)); }); Value snow2_111361 = ({ const Value t269374[] = {get(L5_111356, NM(104), SITE(176715)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t269375 = (0.22 + (0.16 * num(get(L5_111356, NM(606), SITE(176716))))); (t269375 + (0.62 * num(get(L5_111356, NM(576), SITE(176717))))); }))}; call(G.mixc3_2555, undefined, t269374, uint32_t(3)); }); Value day17_111363 = get(L5_111356, NM(576), SITE(176718)); double lit8_111364 = ({ Value t269380 = ({ const Value t269376[] = {get(L5_111356, NM(630), SITE(176719)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2590, undefined, t269376, uint32_t(5)); }); Jmax(num(t269380), (truthy(({ const bool t269379 = strip6_111344; !t269379 ? Value(t269379) : get(S44_111343, NM(607), SITE(176722)); })) ? ({ Value t269378 = ({ const Value t269377[] = {Value((9.0 - num(get(L5_111356, NM(630), SITE(176720))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t269377, uint32_t(3)); }); (num(t269378) * (1.0 - (0.5 * num(get(L5_111356, NM(576), SITE(176721)))))); }) : 0.0)); }); double need3_111365 = ({ double t269383 = (num(({ const Value t269381[] = {get(h4_111341, NM(489), SITE(176723)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t269381, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111364, t269383), (num(({ const Value t269382[] = {get(h4_111341, NM(1246), SITE(176724)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t269382, uint32_t(3)); })) * 0.6)); });
Value R6_111366 = ({ const Value t269387 = ({ Value t269385; t269385 = ({ const Value t269386 = get(get(w_111342, NM(104), SITE(176725)), NM(675), SITE(176726)); if (t269386.none()) goto L269384; element(t269386, get(h4_111341, NM(650), SITE(176727))); }); L269384: t269385; }); truthy(t269387) ? t269387 : Value(object()); }); Value g0_111367 = (equal(Value(kindOf(get(R6_111366, NM(640), SITE(176731)))), TX(543)) ? ({ const Value t269388 = R6_111366; ({ const Value t269389[] = {Value(Jmod(num(({ Value t269390 = get(w_111342, NM(629), SITE(176728)); add(t269390, Value((num(t_111346) / 24.0))); })), 365.0))}; invoke(t269388, NM(640), SITE(176729), t269389, uint32_t(1)); }); }) : get(R6_111366, NM(640), SITE(176730))); Value soil_111368 = f19413(({ const Value t269391 = L5_111356; ({ const Value t269392[] = {(truthy(({ const Value t269393 = global(NM(122), SITE(176732)); ({ const Value t269394[] = {g0_111367}; invoke(t269393, NM(785), SITE(176733), t269394, uint32_t(1)); }); })) ? g0_111367 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t269391, NM(193), SITE(176734), t269392, uint32_t(1)); }); }), cover3_111360, snow2_111361); Value pale2_111369 = ({ const Value t269395[] = {get(L5_111356, NM(49), SITE(176735)), G.WHITE34_5412, Value((0.12 * num(day17_111363)))}; call(G.mixc3_2555, undefined, t269395, uint32_t(3)); }); Value line10_111370 = ({ const Value t269396[] = {({ const Value t269397[] = {soil_111368, ({ const Value t269398 = L5_111356; ({ const Value t269399[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t269398, NM(193), SITE(176736), t269399, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2555, undefined, t269397, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t269396, uint32_t(3)); }); Value K2_111371 = ({ const Value t269406 = made(SHAPE(2682), {c2_111333, b_111334, right2_111350, ({ Value t269400 = get(b_111334, NM(8), SITE(176737)); add(t269400, get(b_111334, NM(140), SITE(176738))); }), get(self, NM(212), SITE(176739)), get(w_111342, NM(104), SITE(176740)), made(SHAPE(2683), {({ const Value t269401 = get(self, NM(296), SITE(176741)); truthy(t269401) ? t269401 : Value(0.0); }), t_111346, own9_111351}), own9_111351, Value(std::fabs(num(({ const Value t269402 = get(self, NM(296), SITE(176742)); truthy(t269402) ? t269402 : Value(0.0); })))), ({ const Value t269403 = get(self, NM(296), SITE(176743)); truthy(t269403) ? t269403 : Value(0.0); }), Value(f3_111348), k_111337, Value(dz_111349), PX_111358, PY_111359, Value(up6_111352), yh_111336->v, Value((num(own9_111351) - ((num(get(b_111334, NM(4), SITE(176744))) * num(at19_111339)) / num(k_111337)))), add(own9_111351, Value((({ Value t269404 = get(b_111334, NM(4), SITE(176745)); (num(t269404) * (1.0 - num(at19_111339))); }) / num(k_111337)))), L5_111356, line10_111370, pale2_111369, cover3_111360, h4_111341, get(self, NM(502), SITE(176746)), G.css2_2554, G.mixc3_2555, G.WHITE34_5412, G.LAMP9_5413, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t269405 = get(self, NM(296), SITE(176747)); truthy(t269405) ? t269405 : Value(0.0); }))) * 0.03)), own9_111351, get(get(w_111342, NM(104), SITE(176748)), NM(675), SITE(176749)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111341, NM(531), SITE(176750))))) * 55.0)))), Value(need3_111365), Value(need3_111365)}); set(self, NM(1195), t269406, SITE(176751)); t269406; });
(void)({ const Value t269407 = global(NM(50), SITE(176752)); ({ const Value t269408[] = {K2_111371, made(SHAPE(2684), {at19_111339, foot8_111345, S44_111343, snow2_111361, k_111337})}; invoke(t269407, NM(55), SITE(176753), t269408, uint32_t(2)); }); });
if (truthy(({ const bool t269409 = strip6_111344; !t269409 ? Value(t269409) : get(S44_111343, NM(565), SITE(176754)); }))) {
{
(void)({ const Value t269411 = ({ const Value t269410[] = {get(L5_111356, NM(13), SITE(176755))}; call(G.css2_2554, undefined, t269410, uint32_t(1)); }); set(c2_111333, NM(27), t269411, SITE(176756)); t269411; });
(void)({ const Value t269412 = c2_111333; ({ const Value t269413[] = {get(b_111334, NM(7), SITE(176757)), get(b_111334, NM(8), SITE(176758)), get(b_111334, NM(4), SITE(176759)), get(b_111334, NM(140), SITE(176760))}; invoke(t269412, NM(46), SITE(176761), t269413, uint32_t(4)); }); });
(void)({ const Value t269414 = self; ({ const Value t269415[] = {K2_111371, ({ const Value t269416 = L5_111356; ({ const Value t269417[] = {get(S44_111343, NM(1556), SITE(176762))}; invoke(t269416, NM(193), SITE(176763), t269417, uint32_t(1)); }); }), Value(need3_111365), snow2_111361, soil_111368}; invoke(t269414, NM(1504), SITE(176764), t269415, uint32_t(5)); }); });
return K2_111371;
}
}
if (strip6_111344) {
{
Value e_111379 = ({ const Value t269421 = ({ Value t269419; t269419 = ({ const Value t269420 = get(get(w_111342, NM(104), SITE(176765)), NM(1456), SITE(176766)); if (t269420.none()) goto L269418; get(t269420, NM(287), SITE(176767)); }); L269418: t269419; }); truthy(t269421) ? t269421 : Value(1.9); });
(void)({ Value t269423 = get(self, NM(212), SITE(176769)); ({ const Value t269422 = get(self, NM(502), SITE(176768)); set(t269423, NM(502), t269422, SITE(176770)); t269422; }); });
Value B14_111380 = ({ Obj* t269424 = object(2); copyInto(t269424, b_111334); t269424->put(NM(140), Value(((num(foot8_111345) - num(get(b_111334, NM(8), SITE(176771)))) + 3.0))); Value{t269424}; });
(void)({ Value t269429 = get(self, NM(212), SITE(176772)); f2261(c2_111333, B14_111380, t269429, made(SHAPE(2685), {add(get(self, NM(103), SITE(176773)), own9_111351), ({ const Value t269425 = get(self, NM(296), SITE(176774)); truthy(t269425) ? t269425 : Value(0.0); }), t_111346, get(self, NM(502), SITE(176775)), at19_111339, base11_111340, Value((-dz_111349)), Value(({ double t269428 = ({ Value t269427 = ({ Value t269426 = yh_111336->v; add(t269426, Value((num(base11_111340) * num(e_111379)))); }); (num(t269427) - num(get(b_111334, NM(8), SITE(176776)))); }); (t269428 / num(get(B14_111380, NM(140), SITE(176777)))); })), TX(1968), Value(0.0), Value((truthy(get(S44_111343, NM(1512), SITE(176778))) ? 200.0 : 0.0))})); });
(void)({ const Value t269430 = V5_111357; ({ const Value t269431[] = {K2_111371}; invoke(t269430, NM(602), SITE(176779), t269431, uint32_t(1)); }); });
Value as_111381 = ({ const Value t269432 = L5_111356; ({ const Value t269433[] = {({ const Value t269434 = get(S44_111343, NM(1556), SITE(176780)); truthy(t269434) ? t269434 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t269432, NM(193), SITE(176781), t269433, uint32_t(1)); }); });
(void)({ const Value t269435 = self; ({ const Value t269436[] = {K2_111371, as_111381, Value(need3_111365), snow2_111361, soil_111368}; invoke(t269435, NM(1504), SITE(176782), t269436, uint32_t(5)); }); });
return K2_111371;
}
}
(void)({ const Value t269438 = ({ const Value t269437[] = {get(L5_111356, NM(579), SITE(176783))}; call(G.css2_2554, undefined, t269437, uint32_t(1)); }); set(c2_111333, NM(27), t269438, SITE(176784)); t269438; });
(void)({ const Value t269439 = c2_111333; ({ const Value t269440[] = {get(b_111334, NM(7), SITE(176785)), Value((num(yh_111336->v) - 1.0)), get(b_111334, NM(4), SITE(176786)), Value((({ Value t269442 = ({ Value t269441 = get(b_111334, NM(8), SITE(176787)); add(t269441, get(b_111334, NM(140), SITE(176788))); }); (num(t269442) - num(yh_111336->v)); }) + 1.0))}; invoke(t269439, NM(46), SITE(176789), t269440, uint32_t(4)); }); });
(void)({ Value t269444 = get(b_111334, NM(7), SITE(176790)); Value t269445 = get(b_111334, NM(8), SITE(176791)); Value t269446 = get(b_111334, NM(4), SITE(176792)); f2246(c2_111333, L5_111356, t269444, t269445, t269446, (({ Value t269443 = yh_111336->v; (num(t269443) - num(get(b_111334, NM(8), SITE(176793)))); }) + 1.0), undefined); });
(void)({ const Value t269447 = self; ({ const Value t269448[] = {K2_111371}; invoke(t269447, NM(3161), SITE(176794), t269448, uint32_t(1)); }); });
(void)({ const Value t269449 = V5_111357; ({ const Value t269450[] = {K2_111371}; invoke(t269449, NM(602), SITE(176795), t269450, uint32_t(1)); }); });
Value tall2_111372 = ({ const Value t269452 = ({ Value t269451 = made(SHAPE(2686), {Value(3.4), Value(1.6)}); element(t269451, get(get(w_111342, NM(104), SITE(176796)), NM(80), SITE(176797))); }); truthy(t269452) ? t269452 : Value(1.0); }); double H7_111373 = ({ Value t269453 = yh_111336->v; (num(t269453) - num(get(b_111334, NM(8), SITE(176798)))); });
for (Walk t269454(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t269454.next();) { const Value t269455 = listOf(t269454.now()); Value e_111382 = element(t269455, 0.0); Value a2_111383 = element(t269455, 1.0); Value sp_111384 = element(t269455, 2.0); Value far8_111385 = element(t269455, 3.0);
{
double veil4_111386 = (1.0 - std::exp(({ double t269456 = ((-3.912) * (truthy(e_111382) ? 1500.0 : 9000.0)); (t269456 / num(get(h4_111341, NM(531), SITE(176799)))); }))); Value col_111387 = ({ const Value t269457[] = {soil_111368, get(L5_111356, NM(579), SITE(176800)), Value(Jmax(num(far8_111385), veil4_111386))}; call(G.mixc3_2555, undefined, t269457, uint32_t(3)); }); double seen4_111388 = (1.0 - num(({ const Value t269458[] = {Value(veil4_111386), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t269458, uint32_t(3)); })));
if ((seen4_111388 < 0.02)) {
continue;
}
(void)({ const Value t269460 = ({ const Value t269459[] = {col_111387, Value(seen4_111388)}; call(G.css2_2554, undefined, t269459, uint32_t(2)); }); set(c2_111333, NM(27), t269460, SITE(176801)); t269460; });
(void)({ const Value t269461 = c2_111333; invoke(t269461, NM(119), SITE(176802), nullptr, uint32_t(0)); });
(void)({ const Value t269462 = c2_111333; ({ const Value t269463[] = {get(b_111334, NM(7), SITE(176803)), add(yh_111336->v, Value(1.0))}; invoke(t269462, NM(326), SITE(176804), t269463, uint32_t(2)); }); });
double sc_111389 = (60.0 * (truthy(e_111382) ? 0.8 : 1.0)); double off3_111390 = ((num(own9_111351) * num(sp_111384)) * sc_111389);
{ double x_111391 = ({ double t269465 = (num(get(b_111334, NM(7), SITE(176805))) - 8.0); (t269465 - Jmod((Jmod(num(add(get(b_111334, NM(7), SITE(176806)), Value(off3_111390))), 8.0) + 8.0), 8.0)); });
for (; ({ double t269466 = x_111391; less(Value(t269466), add(right2_111350, Value(8.0)), 2); }); (void)(x_111391 = (x_111391 + 8.0))) {
{
double u_111392 = ((x_111391 + off3_111390) / sc_111389);
(void)({ const Value t269467 = c2_111333; ({ const Value t269468[] = {Value(x_111391), Value(({ Value t269474 = yh_111336->v; (num(t269474) - Jmin((H7_111373 * 0.7), ({ double t269473 = ({ double t269469 = (H7_111373 * num(a2_111383)); (t269469 * num((truthy(e_111382) ? Value(1.0) : tall2_111372))); }); (t269473 * ({ double t269472 = (0.75 + (0.5 * num(({ const Value t269470[] = {get(w_111342, NM(492), SITE(176807)), add(Value(1501.0), e_111382), Value((u_111392 * 0.5))}; call(G.noise_269, undefined, t269470, uint32_t(3)); })))); (t269472 + (0.25 * num(({ const Value t269471[] = {get(w_111342, NM(492), SITE(176808)), add(Value(1503.0), e_111382), Value((u_111392 * 1.7))}; call(G.noise_269, undefined, t269471, uint32_t(3)); })))); })); }))); }))}; invoke(t269467, NM(276), SITE(176809), t269468, uint32_t(2)); }); });
}
} }
(void)({ const Value t269475 = c2_111333; ({ const Value t269476[] = {right2_111350, add(yh_111336->v, Value(1.0))}; invoke(t269475, NM(276), SITE(176810), t269476, uint32_t(2)); }); });
(void)({ const Value t269477 = c2_111333; invoke(t269477, NM(204), SITE(176811), nullptr, uint32_t(0)); });
}
}
{
Value q2_111393 = ({ const Value t269478 = c2_111333; ({ const Value t269479[] = {Value(0.0), yh_111336->v, Value(0.0), ground8_111335}; invoke(t269478, NM(301), SITE(176812), t269479, uint32_t(4)); }); });
(void)({ const Value t269480 = q2_111393; ({ const Value t269481[] = {Value(0.0), ({ const Value t269482[] = {({ const Value t269483[] = {soil_111368, get(L5_111356, NM(579), SITE(176813)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111341, NM(531), SITE(176814)))))))))}; call(G.mixc3_2555, undefined, t269483, uint32_t(3)); })}; call(G.css2_2554, undefined, t269482, uint32_t(1)); })}; invoke(t269480, NM(45), SITE(176815), t269481, uint32_t(2)); }); });
(void)({ const Value t269484 = q2_111393; ({ const Value t269485[] = {Value(1.0), ({ const Value t269486[] = {soil_111368}; call(G.css2_2554, undefined, t269486, uint32_t(1)); })}; invoke(t269484, NM(45), SITE(176816), t269485, uint32_t(2)); }); });
(void)({ const Value t269487 = q2_111393; set(c2_111333, NM(27), t269487, SITE(176817)); t269487; });
(void)({ const Value t269488 = c2_111333; ({ const Value t269489[] = {get(b_111334, NM(7), SITE(176818)), yh_111336->v, get(b_111334, NM(4), SITE(176819)), Value(({ Value t269491 = ({ Value t269490 = get(b_111334, NM(8), SITE(176820)); add(t269490, get(b_111334, NM(140), SITE(176821))); }); (num(t269491) - num(yh_111336->v)); }))}; invoke(t269488, NM(46), SITE(176822), t269489, uint32_t(4)); }); });
}
(void)({ const Value t269492 = self; ({ const Value t269493[] = {K2_111371, ({ const Value t269494 = L5_111356; ({ const Value t269495[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t269494, NM(193), SITE(176823), t269495, uint32_t(1)); }); }), Value(need3_111365), snow2_111361, soil_111368}; invoke(t269492, NM(1504), SITE(176824), t269493, uint32_t(5)); }); });
return K2_111371;
}
// stands 163863
Value w19421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_111444 = c[0]; Value finish2_111445 = c[1]; Value k_111446 = c[2]; 
(void)({ const Value t269608 = finish2_111445; set(self, NM(1751), t269608, SITE(176916)); t269608; });
if (({ Value t269609 = get(get(self, NM(1195), SITE(176917)), NM(1902), SITE(176918)); !equal(t269609, get(G.SITES_4393, NM(715), SITE(176919))); })) {
return ({ const Value t269610 = self; ({ const Value t269611[] = {y_111444, finish2_111445, Value((num(k_111446) * 0.62))}; invoke(t269610, NM(1136), SITE(176920), t269611, uint32_t(3)); }); });
}
const Value t269612 = get(self, NM(1195), SITE(176921)); needObject(t269612); Value c2_111447 = get(t269612, NM(186), SITE(176922)); Value box11_111448 = get(t269612, NM(476), SITE(176923)); Value right2_111449 = get(t269612, NM(595), SITE(176924)); Value L5_111450 = get(t269612, NM(207), SITE(176925)); Value here3_111451 = get(t269612, NM(501), SITE(176926)); Value s2_111452 = get(t269612, NM(103), SITE(176927)); Value line10_111453 = get(t269612, NM(49), SITE(176928)); Value lit8_111454 = get(t269612, NM(66), SITE(176929)); double m3_111455 = (num(k_111446) * 0.62); Value X_111456 = Value(function(w19422, "X", 1, {box11_111448, s2_111452, Value(m3_111455)}, 2)); double W9_111457 = 25.0; double hazy2_111458 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_111451, NM(531), SITE(176930)))))); Value tone3_111459 = Value(function(w19423, "tone3", 1, {L5_111450, lit8_111454, Value(hazy2_111458)}, 2)); double rows6_111460 = 5.0; double step5_111461 = (0.62 * m3_111455); double n0_111462 = (std::floor(({ double t269613 = (num(s2_111452) - (num(get(box11_111448, NM(4), SITE(176931))) / m3_111455)); (t269613 / G.G13_4377); })) - 1.0); double n12_111463 = (std::ceil(({ Value t269614 = add(s2_111452, Value((num(get(box11_111448, NM(4), SITE(176932))) / m3_111455))); (num(t269614) / G.G13_4377); })) + 1.0); Value now4_111464 = get(self, NM(502), SITE(176933)); Value wetish_111465 = ({ const Value t269615[] = {get(here3_111451, NM(489), SITE(176934)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t269615, uint32_t(3)); }); Value folk4_111466 = Value(array()); Value heads2_111467 = construct(global(NM(679), SITE(176935)), nullptr, uint32_t(0));
Value late3_111469 = null;
{ double n3_111479 = n0_111462;
for (; (n3_111479 <= n12_111463); (n3_111479 = (n3_111479 + 1.0))) {
{
double a2_111480 = (({ double t269617 = n3_111479; (t269617 * G.G13_4377); }) + 4.0);
if (((a2_111480 < (-34.0)) || less(Value(a2_111480), add(finish2_111445, Value(60.0)), 1))) {
continue;
}
Value x_111481 = f19422(Value(a2_111480), box11_111448, s2_111452, m3_111455); double w_111482 = (W9_111457 * m3_111455);
if ((less(x_111481, add(right2_111449, Value(20.0)), 1) || ({ Value t269618 = add(x_111481, Value(w_111482)); less(t269618, Value((num(get(box11_111448, NM(7), SITE(176936))) - 20.0)), 0); }))) {
continue;
}
if ((n3_111479 == 1.0)) {
{
(void)(late3_111469 = ({ const Value t269619 = self; ({ const Value t269620[] = {Value(1.0), finish2_111445}; invoke(t269619, NM(1945), SITE(176937), t269620, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t269621 = f19423(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_111450, lit8_111454, hazy2_111458); set(c2_111447, NM(27), t269621, SITE(176938)); t269621; });
(void)({ const Value t269622 = c2_111447; invoke(t269622, NM(119), SITE(176939), nullptr, uint32_t(0)); });
(void)({ const Value t269623 = c2_111447; ({ const Value t269624[] = {x_111481, y_111444}; invoke(t269623, NM(326), SITE(176940), t269624, uint32_t(2)); }); });
(void)({ const Value t269625 = c2_111447; ({ const Value t269626[] = {x_111481, Value((num(y_111444) - step5_111461))}; invoke(t269625, NM(276), SITE(176941), t269626, uint32_t(2)); }); });
(void)({ const Value t269627 = c2_111447; ({ const Value t269628[] = {add(x_111481, Value(step5_111461)), Value((num(y_111444) - (rows6_111460 * step5_111461)))}; invoke(t269627, NM(276), SITE(176942), t269628, uint32_t(2)); }); });
(void)({ const Value t269629 = c2_111447; ({ const Value t269630[] = {Value((num(add(x_111481, Value(w_111482))) - step5_111461)), Value((num(y_111444) - (rows6_111460 * step5_111461)))}; invoke(t269629, NM(276), SITE(176943), t269630, uint32_t(2)); }); });
(void)({ const Value t269631 = c2_111447; ({ const Value t269632[] = {add(x_111481, Value(w_111482)), Value((num(y_111444) - step5_111461))}; invoke(t269631, NM(276), SITE(176944), t269632, uint32_t(2)); }); });
(void)({ const Value t269633 = c2_111447; ({ const Value t269634[] = {add(x_111481, Value(w_111482)), y_111444}; invoke(t269633, NM(276), SITE(176945), t269634, uint32_t(2)); }); });
(void)({ const Value t269635 = c2_111447; invoke(t269635, NM(204), SITE(176946), nullptr, uint32_t(0)); });
(void)({ const Value t269636 = f19423(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_111450, lit8_111454, hazy2_111458); set(c2_111447, NM(289), t269636, SITE(176947)); t269636; });
(void)({ const double t269637 = 0.7; set(c2_111447, NM(290), Value(t269637), SITE(176948)); t269637; });
(void)({ const Value t269638 = c2_111447; invoke(t269638, NM(119), SITE(176949), nullptr, uint32_t(0)); });
{ double r4_111483 = 1.0;
for (; (r4_111483 <= rows6_111460); (r4_111483 = (r4_111483 + 1.0))) {
{
(void)({ const Value t269640 = c2_111447; ({ const Value t269641[] = {add(x_111481, Value(((r4_111483 * 0.2) * step5_111461))), Value((num(y_111444) - (r4_111483 * step5_111461)))}; invoke(t269640, NM(326), SITE(176950), t269641, uint32_t(2)); }); });
(void)({ const Value t269642 = c2_111447; ({ const Value t269643[] = {Value(({ Value t269644 = add(x_111481, Value(w_111482)); (num(t269644) - ((r4_111483 * 0.2) * step5_111461)); })), Value((num(y_111444) - (r4_111483 * step5_111461)))}; invoke(t269642, NM(276), SITE(176951), t269643, uint32_t(2)); }); });
}
} }
(void)({ const Value t269645 = c2_111447; invoke(t269645, NM(291), SITE(176952), nullptr, uint32_t(0)); });
{ double r4_111484 = 0.0;
for (; (r4_111484 < rows6_111460); (r4_111484 = (r4_111484 + 1.0))) {
{ double i_111485 = 0.0;
for (; (i_111485 < 30.0); (i_111485 = (i_111485 + 1.0))) {
{
Value h4_111486 = ({ const Value t269648[] = {Value(n3_111479), Value(r4_111484), Value(i_111485)}; call(G.hash_268, undefined, t269648, uint32_t(3)); }); double full_111487 = (1.0 - (0.45 * num(({ const Value t269649[] = {Value((std::fabs((a2_111480 - (num(finish2_111445) * 0.15))) / num(finish2_111445)))}; call(G.clamp4_264, undefined, t269649, uint32_t(1)); })))); Value a__111488 = ({ const Value t269650[] = {Value(((num(get(self, NM(3120), SITE(176953))) * full_111487) - num(h4_111486))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t269650, uint32_t(3)); });
if (less(a__111488, Value(0.02), 2)) {
continue;
}
Value px3_111489 = ({ Value t269653 = add(x_111481, Value((step5_111461 * (0.5 + (0.2 * r4_111484))))); add(t269653, Value(((({ double t269652 = (i_111485 + 0.25); (t269652 + (0.5 * num(({ const Value t269651[] = {Value(n3_111479), Value(r4_111484), Value(i_111485), Value(1.0)}; call(G.hash_268, undefined, t269651, uint32_t(4)); })))); }) * (w_111482 - (2.0 * step5_111461))) / 30.0))); }); double py2_111490 = (num(y_111444) - ((r4_111484 + 1.0) * step5_111461)); Value die2_111491 = ({ const Value t269654[] = {Value(n3_111479), Value(i_111485), Value(r4_111484), Value(2.0)}; call(G.hash_268, undefined, t269654, uint32_t(4)); }); double up6_111492 = (({ double t269658 = (std::fabs(std::sin(({ double t269655 = (num(now4_111464) * (3.0 + (2.0 * num(h4_111486)))); (t269655 + i_111485); }))) * 0.1); (t269658 * num(({ const Value t269656[] = {({ const Value t269657 = get(self, NM(403), SITE(176954)); truthy(t269657) ? t269657 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t269656, uint32_t(3)); }))); }) * m3_111455);
(void)({ const Value t269659 = folk4_111466; ({ const Value t269660[] = {listed({Value(r4_111484), px3_111489, Value((py2_111490 - up6_111492)), a__111488, Value(double(i32(({ Value t269662 = ({ const Value t269661[] = {Value(n3_111479), Value(i_111485), Value(r4_111484), Value(5.0)}; call(G.hash_268, undefined, t269661, uint32_t(4)); }); (num(t269662) * G.FANS_4357); })) | i32(0.0))), die2_111491})}; invoke(t269659, NM(2), SITE(176955), t269660, uint32_t(1)); }); });
double o_111493 = (num(({ const Value t269663[] = {Value(({ double t269665 = (0.6 * num(wetish_111465)); (t269665 - num(({ const Value t269664[] = {Value(n3_111479), Value(i_111485), Value(r4_111484), Value(3.0)}; call(G.hash_268, undefined, t269664, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t269663, uint32_t(3)); })) * num(a__111488));
if ((o_111493 > 0.05)) {
(void)({ Value t269668 = add(TX(2583), f19423(({ Value t269667 = G.BROLLY_5417; element(t269667, double(i32((num(({ const Value t269666[] = {Value(n3_111479), Value(i_111485), Value(r4_111484), Value(4.0)}; call(G.hash_268, undefined, t269666, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_111450, lit8_111454, hazy2_111458)); f19424(t269668, listed({px3_111489, Value((py2_111490 - up6_111492)), Value(o_111493)}), heads2_111467); });
}
}
} }
} }
}
} }
double hw_111470 = Jmax(1.4, (0.42 * m3_111455)); double hh_111471 = (1.5 * m3_111455);
if (truthy(lengthOf(folk4_111466, SITE(176956)))) {
{
Value q__111494 = Value(function(w19425, "q_", 1, {}, 2)); Value g_111495 = ({ const Value t269673 = listed({({ const Value t269669 = L5_111450; ({ const Value t269670[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t269669, NM(193), SITE(176957), t269670, uint32_t(1)); }); }), ({ const Value t269671 = L5_111450; ({ const Value t269672[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t269671, NM(193), SITE(176958), t269672, uint32_t(1)); }); }), get(L5_111450, NM(579), SITE(176959))}); ({ const Value t269674[] = {Value(function(w19426, "", 1, {q__111494}, 2))}; invoke(t269673, NM(16), SITE(176960), t269674, uint32_t(1)); }); }); double hz_111496 = (Jround((num(({ const Value t269675[] = {Value((hazy2_111458 + 0.06))}; call(G.clamp4_264, undefined, t269675, uint32_t(1)); })) * 20.0)) / 20.0); double li_111497 = (Jround((num(lit8_111454) * 10.0)) / 10.0); double w_111498 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_111455) * num(({ const Value t269676 = get(global(NM(2406), SITE(176961)), NM(422), SITE(176962)); truthy(t269676) ? t269676 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_111499 = ({ Value t269679 = Value(function(w19427, "", 1, {L5_111450, Value(li_111497), Value(hz_111496)}, 2)); f4439(t269679, ({ const Value t269677 = global(NM(2603), SITE(176963)); ({ const Value t269678[] = {listed({Value(w_111498), g_111495, Value(hz_111496), Value(li_111497)})}; invoke(t269677, NM(2604), SITE(176964), t269678, uint32_t(1)); }); }), w_111498, undefined); }); double W1_111500 = (1.1 * m3_111455); double H1_111501 = (2.2 * m3_111455);
(void)({ const Value t269680 = Value(function(w19428, "", 4, {c2_111447, I2_111499, Value(w_111498), now4_111464, Value(W1_111500), Value(H1_111501), self}, 2)); set(self, NM(844), t269680, SITE(176965)); t269680; });
(void)({ const Value t269681 = folk4_111466; ({ const Value t269682[] = {Value(function(w19429, "", 2, {}, 2))}; invoke(t269681, NM(78), SITE(176966), t269682, uint32_t(1)); }); });
for (Walk t269683(folk4_111466); t269683.next();) { const Value t269684 = listOf(t269683.now()); Value px3_111511 = element(t269684, 1.0); Value py2_111512 = element(t269684, 2.0); Value a__111513 = element(t269684, 3.0); Value k__111514 = element(t269684, 4.0); Value die2_111515 = element(t269684, 5.0);
(void)({ const Value t269685 = c2_111447; ({ const Value t269686[] = {I2_111499, Value((num(k__111514) * w_111498)), Value(((f4438(now4_111464, die2_111515, ({ const Value t269687 = get(self, NM(403), SITE(176967)); truthy(t269687) ? t269687 : Value(0.0); })) * 2.0) * w_111498)), Value(w_111498), Value((2.0 * w_111498)), Value((num(px3_111511) - ((W1_111500 / 2.0) * num(a__111513)))), Value(({ Value t269688 = add(py2_111512, Value((0.55 * m3_111455))); (num(t269688) - (H1_111501 * num(a__111513))); })), Value((W1_111500 * num(a__111513))), Value((H1_111501 * num(a__111513)))}; invoke(t269685, NM(47), SITE(176968), t269686, uint32_t(9)); }); });
}
}
}
for (Walk t269689(heads2_111467); t269689.next();) { const Value t269690 = listOf(t269689.now()); Value col_111516 = element(t269690, 0.0); Value l_111517 = element(t269690, 1.0);
if (equal(element(col_111516, 0.0), TX(2583))) {
{
(void)({ const Value t269693 = ({ const Value t269691 = col_111516; ({ const Value t269692[] = {Value(1.0)}; invoke(t269691, NM(74), SITE(176969), t269692, uint32_t(1)); }); }); set(c2_111447, NM(27), t269693, SITE(176970)); t269693; });
(void)({ const Value t269694 = c2_111447; invoke(t269694, NM(119), SITE(176971), nullptr, uint32_t(0)); });
for (Walk t269695(l_111517); t269695.next();) { const Value t269696 = listOf(t269695.now()); Value px3_111518 = element(t269696, 0.0); Value py2_111519 = element(t269696, 1.0); Value o_111520 = element(t269696, 2.0);
{
double q2_111521 = ((hw_111470 * 0.95) * num(o_111520));
(void)({ const Value t269697 = c2_111447; ({ const Value t269698[] = {Value((num(px3_111518) - q2_111521)), Value((num(py2_111519) - (hh_111471 * 1.05)))}; invoke(t269697, NM(326), SITE(176972), t269698, uint32_t(2)); }); });
(void)({ const Value t269699 = c2_111447; ({ const Value t269700[] = {px3_111518, Value((num(py2_111519) - (hh_111471 * 1.9))), add(px3_111518, Value(q2_111521)), Value((num(py2_111519) - (hh_111471 * 1.05)))}; invoke(t269699, NM(327), SITE(176973), t269700, uint32_t(4)); }); });
}
}
(void)({ const Value t269701 = c2_111447; invoke(t269701, NM(204), SITE(176974), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_111469)) {
{
Value men_111522 = (truthy(get(self, NM(425), SITE(176977))) ? Value(array()) : ({ const Value t269702 = get(late3_111469, NM(505), SITE(176975)); invoke(t269702, NM(74), SITE(176976), nullptr, uint32_t(0)); }));
for (Walk t269703(get(late3_111469, NM(117), SITE(176978))); t269703.next();) { Value f3_111527 = t269703.now();
{
if (truthy(({ const Value t269705 = get(self, NM(425), SITE(176979)); !truthy(t269705) ? t269705 : Value(({ Value t269704 = element(element(get(f3_111527, NM(124), SITE(176980)), 0.0), 0.0); less(t269704, Value(G.STALL_4396), 1); })); }))) {
continue;
}
while (truthy(({ const Value t269707 = lengthOf(men_111522, SITE(176981)); !truthy(t269707) ? t269707 : Value(({ Value t269706 = element(element(men_111522, 0.0), 1.0); less(t269706, get(f3_111527, NM(550), SITE(176982)), 1); })); }))) {
{
const Value t269709 = listOf(({ const Value t269708 = men_111522; invoke(t269708, NM(224), SITE(176983), nullptr, uint32_t(0)); })); Value mx_111528 = element(t269709, 0.0); Value my_111529 = element(t269709, 2.0); Value who3_111530 = element(t269709, 3.0); Value die2_111531 = element(t269709, 4.0);
(void)({ Value t269711; t269711 = ({ const Value t269712 = self; const Value t269713 = get(t269712, NM(844), SITE(176984)); if (t269713.none()) goto L269710; ({ const Value t269714[] = {f19422(mx_111528, box11_111448, s2_111452, m3_111455), Value((num(y_111444) - (num(my_111529) * m3_111455))), who3_111530, die2_111531}; call(t269713, t269712, t269714, uint32_t(4)); }); }); L269710: t269711; });
}
}
(void)({ const Value t269715 = (equal(get(f3_111527, NM(152), SITE(176987)), Value(2.0)) ? f19431(get(f3_111527, NM(186), SITE(176985)), L5_111450, lit8_111454, hazy2_111458) : f19430(get(f3_111527, NM(186), SITE(176986)), tone3_111459, L5_111450, lit8_111454, hazy2_111458)); set(c2_111447, NM(27), t269715, SITE(176988)); t269715; });
(void)({ const Value t269716 = c2_111447; invoke(t269716, NM(119), SITE(176989), nullptr, uint32_t(0)); });
if (truthy(get(f3_111527, NM(171), SITE(176990)))) {
{
double r4_111532 = (({ Value t269717 = element(element(get(f3_111527, NM(124), SITE(176991)), 1.0), 0.0); (num(t269717) - num(element(element(get(f3_111527, NM(124), SITE(176992)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t269718 = c2_111447; ({ const Value t269719[] = {f19422(add(element(element(get(f3_111527, NM(124), SITE(176993)), 0.0), 0.0), Value(r4_111532)), box11_111448, s2_111452, m3_111455), Value((num(y_111444) - (num(add(element(element(get(f3_111527, NM(124), SITE(176994)), 0.0), 1.0), Value(r4_111532))) * m3_111455))), Value(Jmax(0.3, (r4_111532 * m3_111455))), Value(0.0), Value(G.TAU67_5411)}; invoke(t269718, NM(275), SITE(176995), t269719, uint32_t(5)); }); });
}
} else {
(void)({ const Value t269720 = get(f3_111527, NM(124), SITE(176996)); ({ const Value t269721[] = {Value(function(w19432, "", 2, {c2_111447, X_111456, y_111444, Value(m3_111455), box11_111448, s2_111452}, 2))}; invoke(t269720, NM(21), SITE(176997), t269721, uint32_t(1)); }); });
}
(void)({ const Value t269722 = c2_111447; invoke(t269722, NM(204), SITE(176998), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269723 = f19423(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_111450, lit8_111454, hazy2_111458); set(c2_111447, NM(27), t269723, SITE(176999)); t269723; });
for (Walk t269724(({ const Value t269725[] = {get(get(self, NM(3843), SITE(177000)), NM(488), SITE(177001))}; call(G.hands_4399, undefined, t269725, uint32_t(1)); })); t269724.next();) { Value q2_111536 = t269724.now();
{
(void)({ const Value t269726 = c2_111447; invoke(t269726, NM(119), SITE(177002), nullptr, uint32_t(0)); });
(void)({ const Value t269727 = q2_111536; ({ const Value t269728[] = {Value(function(w19433, "", 2, {X_111456, y_111444, Value(m3_111455), c2_111447, box11_111448, s2_111452}, 2))}; invoke(t269727, NM(21), SITE(177003), t269728, uint32_t(1)); }); });
(void)({ const Value t269729 = c2_111447; invoke(t269729, NM(204), SITE(177004), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269731 = ({ const Value t269730[] = {line10_111453, Value((0.75 * (1.0 - hazy2_111458)))}; call(G.css2_2554, undefined, t269730, uint32_t(2)); }); set(c2_111447, NM(289), t269731, SITE(177005)); t269731; });
(void)({ const double t269732 = 1.0; set(c2_111447, NM(290), Value(t269732), SITE(177006)); t269732; });
double T6_111472 = Jmin((7.5 * m3_111455), ((num(y_111444) - num(get(box11_111448, NM(8), SITE(177007)))) * 0.82));
(void)({ const Value t269733 = Value(array()); set(self, NM(1931), t269733, SITE(177008)); t269733; });
(void)({ const Value t269734 = c2_111447; invoke(t269734, NM(119), SITE(177009), nullptr, uint32_t(0)); });
{ double n3_111542 = n0_111462;
for (; (n3_111542 <= n12_111463); (n3_111542 = (n3_111542 + 1.0))) {
{
Value x_111543 = f19422(Value((({ double t269736 = n3_111542; (t269736 * G.G13_4377); }) + 1.5)), box11_111448, s2_111452, m3_111455);
if (((((({ double t269737 = n3_111542; (t269737 * G.G13_4377); }) < (-34.0)) || ({ double t269739 = ({ double t269738 = n3_111542; (t269738 * G.G13_4377); }); less(Value(t269739), add(finish2_111445, Value(170.0)), 1); })) || less(x_111543, Value((num(get(box11_111448, NM(7), SITE(177010))) - 40.0)), 0)) || less(x_111543, add(right2_111449, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t269740 = c2_111447; ({ const Value t269741[] = {x_111543, y_111444}; invoke(t269740, NM(326), SITE(177011), t269741, uint32_t(2)); }); });
(void)({ const Value t269742 = c2_111447; ({ const Value t269743[] = {x_111543, Value((num(y_111444) - T6_111472))}; invoke(t269742, NM(276), SITE(177012), t269743, uint32_t(2)); }); });
(void)({ const Value t269744 = c2_111447; ({ const Value t269745[] = {Value((num(x_111543) - 4.0)), Value((num(y_111444) - T6_111472))}; invoke(t269744, NM(326), SITE(177013), t269745, uint32_t(2)); }); });
(void)({ const Value t269746 = c2_111447; ({ const Value t269747[] = {add(x_111543, Value(4.0)), Value((num(y_111444) - T6_111472))}; invoke(t269746, NM(276), SITE(177014), t269747, uint32_t(2)); }); });
(void)({ const Value t269748 = get(self, NM(1931), SITE(177015)); ({ const Value t269749[] = {listed({x_111543, Value((num(y_111444) - T6_111472))})}; invoke(t269748, NM(2), SITE(177016), t269749, uint32_t(1)); }); });
}
} }
(void)({ const Value t269750 = c2_111447; invoke(t269750, NM(291), SITE(177017), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(177018)))) {
(void)({ Value t269751 = made(SHAPE(2687), {X_111456, Value(m3_111455), y_111444, Value((num(y_111444) - num(get(get(self, NM(1195), SITE(177019)), NM(856), SITE(177020))))), tone3_111459, get(box11_111448, NM(7), SITE(177021)), right2_111449}); f4800(c2_111447, t269751, finish2_111445, get(self, NM(425), SITE(177022))); });
}
(void)({ const Value t269752 = f19423(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_111450, lit8_111454, hazy2_111458); set(c2_111447, NM(27), t269752, SITE(177023)); t269752; });
(void)({ const Value t269753 = c2_111447; ({ const Value t269754[] = {get(box11_111448, NM(7), SITE(177024)), Value((num(y_111444) - (0.5 * m3_111455))), get(box11_111448, NM(4), SITE(177025)), Value((0.5 * m3_111455))}; invoke(t269753, NM(46), SITE(177026), t269754, uint32_t(4)); }); });
(void)({ const Value t269756 = ({ const Value t269755[] = {get(get(self, NM(1195), SITE(177027)), NM(36), SITE(177028)), Value(0.3)}; call(G.css2_2554, undefined, t269755, uint32_t(2)); }); set(c2_111447, NM(27), t269756, SITE(177029)); t269756; });
(void)({ const Value t269757 = c2_111447; ({ const Value t269758[] = {get(box11_111448, NM(7), SITE(177030)), Value((num(y_111444) - (0.5 * m3_111455))), get(box11_111448, NM(4), SITE(177031)), Value(1.0)}; invoke(t269757, NM(46), SITE(177032), t269758, uint32_t(4)); }); });
if ((std::fabs((num(finish2_111445) - 400.0)) < 0.5)) {
{
Value x_111544 = f19422(add(finish2_111445, Value(2.336)), box11_111448, s2_111452, m3_111455);
if ((less(x_111544, Value((num(get(box11_111448, NM(7), SITE(177033))) - 20.0)), 1) && less(x_111544, add(right2_111449, Value(20.0)), 0))) {
{
(void)({ const Value t269759 = f19423(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_111450, lit8_111454, hazy2_111458); set(c2_111447, NM(27), t269759, SITE(177034)); t269759; });
for (Walk t269760(listed({Value((-0.22)), Value(0.22)})); t269760.next();) { Value e_111545 = t269760.now();
for (Walk t269761(listed({Value(0.16), Value(0.36)})); t269761.next();) { Value v_111546 = t269761.now();
{
(void)({ const Value t269762 = c2_111447; invoke(t269762, NM(119), SITE(177035), nullptr, uint32_t(0)); });
(void)({ const Value t269763 = c2_111447; ({ const Value t269764[] = {add(x_111544, Value((num(e_111545) * m3_111455))), Value((num(y_111444) - (num(v_111546) * m3_111455))), Value(Jmax(1.0, (0.06 * m3_111455))), Value(0.0), Value(G.TAU67_5411)}; invoke(t269763, NM(275), SITE(177036), t269764, uint32_t(5)); }); });
(void)({ const Value t269765 = c2_111447; invoke(t269765, NM(204), SITE(177037), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t269766 = f19423(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_111450, lit8_111454, hazy2_111458); set(c2_111447, NM(289), t269766, SITE(177038)); t269766; });
(void)({ const double t269767 = Jmax(1.0, (0.05 * m3_111455)); set(c2_111447, NM(290), Value(t269767), SITE(177039)); t269767; });
for (Walk t269768(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t269768.next();) { const Value t269769 = listOf(t269768.now()); Value a2_111547 = element(t269769, 0.0); Value v_111548 = element(t269769, 1.0);
{
(void)({ const Value t269770 = c2_111447; invoke(t269770, NM(119), SITE(177040), nullptr, uint32_t(0)); });
(void)({ const Value t269771 = c2_111447; ({ const Value t269772[] = {add(x_111544, Value((0.75 * m3_111455))), y_111444}; invoke(t269771, NM(326), SITE(177041), t269772, uint32_t(2)); }); });
(void)({ const Value t269773 = c2_111447; ({ const Value t269774[] = {add(x_111544, Value((num(add(Value(0.75), a2_111547)) * m3_111455))), Value((num(y_111444) - (num(v_111548) * m3_111455)))}; invoke(t269773, NM(276), SITE(177042), t269774, uint32_t(2)); }); });
(void)({ const Value t269775 = c2_111447; invoke(t269775, NM(291), SITE(177043), nullptr, uint32_t(0)); });
(void)({ const Value t269776 = f19423(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_111450, lit8_111454, hazy2_111458); set(c2_111447, NM(27), t269776, SITE(177044)); t269776; });
(void)({ const Value t269777 = c2_111447; invoke(t269777, NM(119), SITE(177045), nullptr, uint32_t(0)); });
(void)({ const Value t269778 = c2_111447; ({ const Value t269779[] = {add(x_111544, Value((num(add(Value(0.75), a2_111547)) * m3_111455))), Value((num(y_111444) - (num(v_111548) * m3_111455))), Value(Jmax(1.2, (0.07 * m3_111455))), Value(0.0), Value(G.TAU67_5411)}; invoke(t269778, NM(275), SITE(177046), t269779, uint32_t(5)); }); });
(void)({ const Value t269780 = c2_111447; invoke(t269780, NM(204), SITE(177047), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 163911
Value w19429(const Call& c) { (void)c;     Value p_111509 = c[0]; Value q2_111510 = c[1]; 
return Value(({ Value t269804 = element(q2_111510, 0.0); (num(t269804) - num(element(p_111509, 0.0))); }));
}
// stop2 165478
Value w19577(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112265 = c.fn->held_()[0]; const Value foot8_112260 = c.fn->held_()[1];   
(void)({ const Value t271560 = self; invoke(t271560, NM(530), SITE(178713), nullptr, uint32_t(0)); });
return ((less(again4_112265, Value(0.0), 1) && less(foot8_112260, Value(0.05), 0)) ? made(SHAPE(2699), {Value(0.0), Value(0.0), Value(false), listed({TX(5040)}), again4_112265}) : null);
}
// sign 165881
Value w19606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112439 = c[0]; Value t272005 = c[1]; if (t272005.undef()) t272005 = Value(0.016); Value dt_112440 = t272005; 
Value q2_112441 = get(self, NM(113), SITE(179143)); Value T6_112442 = get(self, NM(2235), SITE(179144));
if (truthy(T6_112442)) {
{
(void)({ const Value t272006 = T6_112442; const Value t272008 = get(t272006, NM(1236), SITE(179145)); const Value t272009 = add(t272008, dt_112440); set(t272006, NM(1236), t272009, SITE(179146)); t272009; });
if (((!truthy(q2_112441) || (std::fabs(({ Value t272010 = get(q2_112441, NM(103), SITE(179147)); (num(t272010) - num(get(T6_112442, NM(103), SITE(179148)))); })) > 60.0)) || less(get(q2_112441, NM(550), SITE(179149)), Value(1.0), 0))) {
{
if (less(({ const Value t272011 = T6_112442; const Value t272013 = get(t272011, NM(1135), SITE(179150)); const Value t272014 = add(t272013, dt_112440); set(t272011, NM(1135), t272014, SITE(179151)); t272014; }), Value(0.4), 1)) {
(void)({ const Value t272015 = null; set(self, NM(2235), t272015, SITE(179152)); t272015; });
}
}
} else {
{
(void)({ const double t272016 = 0.0; set(T6_112442, NM(1135), Value(t272016), SITE(179153)); t272016; });
(void)({ const Value t272017 = get(q2_112441, NM(550), SITE(179154)); set(T6_112442, NM(550), t272017, SITE(179155)); t272017; });
if (less(v_112439, Value((num(get(q2_112441, NM(296), SITE(179156))) * 1.02)), 0)) {
{
if (less(({ const Value t272018 = T6_112442; const Value t272020 = get(t272018, NM(285), SITE(179157)); const Value t272021 = add(t272020, dt_112440); set(t272018, NM(285), t272021, SITE(179158)); t272021; }), Value(1.0), 1)) {
(void)({ const Value t272022 = null; set(self, NM(2235), t272022, SITE(179159)); t272022; });
}
}
} else {
(void)({ const double t272023 = 0.0; set(T6_112442, NM(285), Value(t272023), SITE(179160)); t272023; });
}
}
}
return get(self, NM(2235), SITE(179161));
}
}
if (truthy(({ const Value t272028 = ({ const Value t272027 = ({ const Value t272025 = q2_112441; !truthy(t272025) ? t272025 : Value(({ Value t272024 = get(q2_112441, NM(296), SITE(179162)); less(t272024, Value((num(v_112439) * 0.97)), 0); })); }); !truthy(t272027) ? t272027 : Value(({ Value t272026 = get(q2_112441, NM(550), SITE(179163)); less(t272026, Value(((num(v_112439) * 6.0) + 40.0)), 0); })); }); !truthy(t272028) ? t272028 : Value(less(get(q2_112441, NM(550), SITE(179164)), Value(5.0), 1)); }))) {
return ({ const Value t272029 = made(SHAPE(2707), {get(q2_112441, NM(103), SITE(179165)), get(q2_112441, NM(296), SITE(179166)), get(q2_112441, NM(550), SITE(179167)), get(q2_112441, NM(271), SITE(179168)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2235), t272029, SITE(179169)); t272029; });
}
return null;
}
// function 165941
Value w19615(const Call& c) { (void)c;     Value p_112457 = c[0]; 
return get(p_112457, NM(667), SITE(179198));
}
// q2 167247
Value f19728(Value text2_112908, Value cls_112909, Value first4_112910, bool rest5_112903, Value n3_112900) { if (missing(first4_112910)) first4_112910 = Value(true); 
return ({ const Value t274069 = global(NM(50), SITE(181353)); ({ const Value t274070[] = {listed({text2_112908, glue({cls_112909, TX(14702), ((rest5_112903 && !equal(({ Value t274072; t274072 = ({ const Value t274073 = n3_112900; if (t274073.none()) goto L274071; get(t274073, NM(152), SITE(181354)); }); L274071: t274072; }), TX(305))) ? TX(14703) : TX(2))})}), made(SHAPE(2753), {first4_112910})}; invoke(t274069, NM(55), SITE(181355), t274070, uint32_t(2)); }); });
}
// ahead_ 167444
Value w19745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113001 = c[0]; Value box11_113002 = c[1]; Value world_113003 = c[2]; Value st6_113004 = c[3]; 
if (truthy(({ const Value t274375 = ({ Value t274370; t274370 = ({ const Value t274371 = get(self, NM(2528), SITE(181795)); if (t274371.none()) goto L274369; get(t274371, NM(2599), SITE(181796)); }); L274369: t274370; }); !truthy(t274375) ? t274375 : ({ Value t274373; t274373 = ({ const Value t274374 = get(self, NM(3854), SITE(181797)); if (t274374.none()) goto L274372; get(t274374, NM(62), SITE(181798)); }); L274372: t274373; }); }))) {
return undefined;
}
if (!less(get(box11_113002, NM(4), SITE(181799)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2528), SITE(181800)))) {
return ({ Value t274390 = ({ Obj* t274376 = object(3); copyInto(t274376, box11_113002); t274376->put(NM(4), (truthy(({ const Value t274387 = ({ const Value t274384 = ({ const Value t274383 = ({ const Value t274382 = ({ Value t274380; t274380 = ({ const Value t274381 = get(self, NM(3854), SITE(181806)); if (t274381.none()) goto L274379; get(t274381, NM(62), SITE(181807)); }); L274379: t274380; }); !truthy(t274382) ? t274382 : Value(less(get(get(self, NM(103), SITE(181808)), NM(4), SITE(181809)), Value(700.0), 0)); }); !truthy(t274383) ? t274383 : Value(!truthy(get(get(self, NM(3854), SITE(181810)), NM(260), SITE(181811)))); }); !truthy(t274384) ? t274384 : Value(!truthy(get(self, NM(530), SITE(181812)))); }); !truthy(t274387) ? t274387 : ({ const Value t274385 = get(get(global(NM(5), SITE(181813)), NM(6), SITE(181814)), NM(18), SITE(181815)); ({ const Value t274386[] = {TX(1949)}; invoke(t274385, NM(2081), SITE(181816), t274386, uint32_t(1)); }); }); })) ? Value(({ Value t274378 = get(box11_113002, NM(4), SITE(181801)); Jmin(num(t274378), ({ double t274377 = (num(get(get(self, NM(103), SITE(181802)), NM(4), SITE(181803))) - 78.0); (t274377 - num(get(box11_113002, NM(7), SITE(181804)))); })); })) : get(box11_113002, NM(4), SITE(181805)))); t274376->put(NM(140), Value(({ Value t274389 = get(box11_113002, NM(140), SITE(181817)); Jmin(num(t274389), ({ Value t274388 = get(get(self, NM(103), SITE(181818)), NM(140), SITE(181819)); (num(t274388) - num(get(box11_113002, NM(8), SITE(181820)))); })); }))); Value{t274376}; }); Value t274391 = get(self, NM(2528), SITE(181821)); f5492(x_113001, t274390, t274391, world_113003, get(st6_113004, NM(756), SITE(181822))); });
}
return f2697(x_113001, box11_113002, world_113003, st6_113004);
}
// strip6 167480
Value w19749(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113016 = c.fn->held_()[0]; const Value x_113005 = c.fn->held_()[1]; const Value w_113007 = c.fn->held_()[2];  Value Y_113035 = c[0]; Value air_113036 = c[1]; 
return ({ const Value t274480 = prof_113016; !truthy(t274480) ? t274480 : ({ const Value t274478 = self; ({ const Value t274479[] = {x_113005, made(SHAPE(2233), {Value(0.0), Y_113035, w_113007, (less(prof_113016, Value(30.0), 0) ? prof_113016 : Value(62.0))}), get(self, NM(500), SITE(181915)), made(SHAPE(342), {air_113036})}; invoke(t274478, NM(4236), SITE(181916), t274479, uint32_t(4)); }); }); });
}
// need3 167798
Value f19789(Box* L5_113253, Value x_113044) { 
return ({ const Value t275333 = L5_113253->v; ({ const Value t275334[] = {Value(function(w19790, "", 2, {x_113044}, 2)), Value((-7.0))}; invoke(t275333, NM(132), SITE(182922), t275334, uint32_t(2)); }); });
}
// function 168356
Value w19846(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113503 = c.fn->held_()[0];   
return ({ const Value t275808 = self; ({ const Value t275809[] = {(equal(get(get(b_113503, NM(105), SITE(183272)), NM(117), SITE(183273)), TX(2)) ? null : Value(num(get(get(b_113503, NM(105), SITE(183270)), NM(117), SITE(183271)))))}; invoke(t275808, NM(1049), SITE(183274), t275809, uint32_t(1)); }); });
}
// ball4 168829
Value f19887(Value X_113714, double Y_113715, double r4_113716, Value l_113717, Value x_113699) { 
Value g_113718 = ({ const Value t276356 = x_113699; ({ const Value t276357[] = {X_113714, Value(Y_113715), Value(0.0), X_113714, Value(Y_113715), Value(r4_113716)}; invoke(t276356, NM(44), SITE(183808), t276357, uint32_t(6)); }); });
for (Walk t276358(l_113717); t276358.next();) { const Value t276359 = listOf(t276358.now()); Value a2_113719 = element(t276359, 0.0); Value c2_113720 = element(t276359, 1.0);
(void)({ const Value t276360 = g_113718; ({ const Value t276361[] = {a2_113719, c2_113720}; invoke(t276360, NM(45), SITE(183809), t276361, uint32_t(2)); }); });
}
return g_113718;
}
// function 169305
Value w19945(const Call& c) { (void)c;      
return undefined;
}
// know 170994
Value w20032(const Call& c) { (void)c;     Value x_114283 = c[0]; 
return Value(!!truthy(get(get(x_114283, NM(116), SITE(185855)), NM(2213), SITE(185856))));
}
// act 171141
Value w20073(const Call& c) { (void)c;     Value x_114319 = c[0]; Value k_114320 = c[1]; 
(void)({ Value t278302 = get(x_114319, NM(116), SITE(185881)); ({ const double t278301 = (equal(k_114320, TX(15071)) ? 1.0 : 0.0); set(t278302, NM(100), Value(t278301), SITE(185882)); t278301; }); });
return undefined;
}
// then 171316
Value w20124(const Call& c) { (void)c;     Value x_114369 = c[0]; Value k_114370 = c[1]; 
return ({ Arr* t278330 = array(2); spread(t278330, (equal(k_114370, TX(14986)) ? listed({listed({TX(2650), TX(15318), TX(6775)}), listed({TX(14921), TX(15319), TX(15320)})}) : listed({listed({TX(2), TX(15321)}), listed({TX(2650), TX(15322), TX(2575)})}))); t278330->push(listed({TX(2650), (truthy(get(get(x_114369, NM(116), SITE(185939)), NM(845), SITE(185940))) ? TX(15323) : TX(15324)), TX(4258)})); Value{t278330}; });
}
// only 171341
Value w20134(const Call& c) { Globals& G = *now_; (void)c;     Value x_114377 = c[0]; 
return ({ const Value t278335 = ({ const Value t278334[] = {x_114377}; call(G.know_5665, undefined, t278334, uint32_t(1)); }); !truthy(t278335) ? t278335 : Value(equal(get(get(x_114377, NM(550), SITE(185947)), NM(4300), SITE(185948)), TX(2651))); });
}
// none 171407
Value w20157(const Call& c) { (void)c;      
return TX(15410);
}
// tease 171572
Value w20207(const Call& c) { (void)c;      
return TX(15590);
}
// with 171713
Value w20238(const Call& c) { (void)c;     Value x_114483 = c[0]; 
return made(SHAPE(2801), {glue({TX(2649), (equal(get(get(get(x_114483, NM(103), SITE(186090)), NM(2196), SITE(186091)), NM(101), SITE(186092)), TX(3236)) ? TX(15733) : TX(2)), (equal(get(get(x_114483, NM(116), SITE(186093)), NM(2194), SITE(186094)), TX(3232)) ? TX(15734) : TX(2))})});
}
// then 171732
Value w20242(const Call& c) { (void)c;     Value x_114487 = c[0]; Value k_114488 = c[1]; 
return ({ Arr* t278432 = array(4); spread(t278432, (equal(k_114488, TX(14931)) ? listed({listed({TX(2650), TX(15771), TX(14952)})}) : listed({listed({TX(2650), TX(15772), TX(14952)})}))); t278432->push(listed({TX(248), TX(15740)})); t278432->push(listed({TX(14921), TX(15773), TX(15774)})); t278432->push(listed({TX(2), TX(15775), TX(15663)})); Value{t278432}; });
}
// lines 171811
Value w20275(const Call& c) { Globals& G = *now_; (void)c;     Value x_114511 = c[0]; 
return listed({listed({TX(2), TX(15874)}), listed({TX(2650), TX(15875), TX(14952)}), listed({TX(14921), TX(15876), TX(15041)}), listed({TX(3246), TX(15877), TX(14946)}), listed({TX(2), (truthy(({ const Value t278445[] = {x_114511}; call(G.comes_5666, undefined, t278445, uint32_t(1)); })) ? TX(15878) : TX(15879))}), listed({TX(3158), TX(15880), TX(2579)}), listed({TX(2), (truthy(get(get(x_114511, NM(116), SITE(186158)), NM(845), SITE(186159))) ? TX(15881) : TX(15882))})});
}
// lineId 172103
Value w20312(const Call& c) { (void)c;     Value scene3_114548 = c[0]; Value who3_114549 = c[1]; Value text2_114550 = c[2]; 
double h4_114551 = 7.0;
for (Walk t278484(add(who3_114549, text2_114550)); t278484.next();) { Value c2_114552 = t278484.now();
(void)(h4_114551 = double(u32(num(({ double t278487 = (h4_114551 * 31.0); add(Value(t278487), ({ const Value t278485 = c2_114552; ({ const Value t278486[] = {Value(0.0)}; invoke(t278485, NM(513), SITE(186231), t278486, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_114548, TX(2883), who3_114549, TX(2883), ({ const Value t278488 = Value(h4_114551); ({ const Value t278489[] = {Value(36.0)}; invoke(t278488, NM(1193), SITE(186232), t278489, uint32_t(1)); }); })});
}
// a 172494
Value w20352(const Call& c) { Globals& G = *now_; (void)c;     Value i_114625 = c[0]; 
return ({ Value t278562 = (truthy(({ const Value t278558 = regex(TX(15908), ""); ({ const Value t278559[] = {({ const Value t278560[] = {i_114625}; call(G.carName_5722, undefined, t278560, uint32_t(1)); })}; invoke(t278558, NM(72), SITE(186265), t278559, uint32_t(1)); }); })) ? TX(15903) : TX(15904)); add(t278562, ({ const Value t278561[] = {i_114625}; call(G.carName_5722, undefined, t278561, uint32_t(1)); })); });
}
// feelAt 172878
Value w20441(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114798 = c[0]; 
return ({ const Value t278875 = G.FEEL2_5836; ({ const Value t278876[] = {Value(function(w20442, "", 1, {car3_114798}, 2))}; invoke(t278875, NM(4311), SITE(186483), t278876, uint32_t(1)); }); });
}
// function 175513
Value w20818(const Call& c) { Globals& G = *now_; (void)c;     const Value t281332 = listOf(c[0]); Value k_115521 = element(t281332, 0.0); Value v_115522 = element(t281332, 1.0); 
return listed({({ const Value t281333[] = {k_115521}; call(G.cap3_5779, undefined, t281333, uint32_t(1)); }), ({ const Value t281334[] = {v_115522}; call(G.plus_5784, undefined, t281334, uint32_t(1)); })});
}
// run 175686
Value w20938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t282104; t282104 = ({ const Value t282105 = get(get(get(self, NM(3849), SITE(189384)), NM(846), SITE(189385)), NM(680), SITE(189386)); if (t282105.none()) goto L282103; get(t282105, NM(617), SITE(189387)); }); L282103: t282104; });
}
// wayTick 175739
Value w20949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115756 = c[0]; Value t_115757 = c[1]; 
Value N8_115758 = ({ Value t282189; t282189 = ({ const Value t282191 = get(({ const Value t282190 = get(self, NM(3849), SITE(189535)); invoke(t282190, NM(3843), SITE(189536), nullptr, uint32_t(0)); }), NM(2528), SITE(189537)); if (t282191.none()) goto L282188; get(t282191, NM(219), SITE(189538)); }); L282188: t282189; });
if (truthy(({ const bool t282192 = !truthy(N8_115758); t282192 ? Value(t282192) : get(r4_115756, NM(2235), SITE(189539)); }))) {
return undefined;
}
if ((equal(get(N8_115758, NM(1912), SITE(189540)), TX(2896)) || equal(get(N8_115758, NM(1912), SITE(189541)), TX(2895)))) {
{
if (!truthy(get(r4_115756, NM(3181), SITE(189542)))) {
{
(void)({ const bool t282193 = true; set(r4_115756, NM(3181), Value(t282193), SITE(189543)); t282193; });
(void)({ Value t282195; t282195 = ({ const Value t282196 = r4_115756; const Value t282197 = get(t282196, NM(3055), SITE(189544)); if (t282197.none()) goto L282194; call(t282197, t282196, nullptr, uint32_t(0)); }); L282194: t282195; });
}
}
if (equal(get(N8_115758, NM(1912), SITE(189545)), TX(2896))) {
(void)({ const double t282200 = ({ Value t282199 = get(r4_115756, NM(476), SITE(189546)); Jmin(num(t282199), num(({ const Value t282198 = get(self, NM(3849), SITE(189547)); invoke(t282198, NM(4334), SITE(189548), nullptr, uint32_t(0)); }))); }); set(r4_115756, NM(476), Value(t282200), SITE(189549)); t282200; });
}
}
}
if (truthy(({ const Value t282203 = get(N8_115758, NM(2071), SITE(189550)); !truthy(t282203) ? t282203 : ({ const bool t282202 = !truthy(get(r4_115756, NM(1308), SITE(189551))); t282202 ? Value(t282202) : ({ const Value t282201 = get(get(N8_115758, NM(2071), SITE(189552)), NM(2364), SITE(189553)); !truthy(t282201) ? t282201 : Value(!truthy(get(r4_115756, NM(2364), SITE(189554)))); }); }); }))) {
{
(void)({ const bool t282204 = true; set(r4_115756, NM(1308), Value(t282204), SITE(189555)); t282204; });
(void)({ const bool t282205 = !!truthy(get(get(N8_115758, NM(2071), SITE(189556)), NM(2364), SITE(189557))); set(r4_115756, NM(2364), Value(t282205), SITE(189558)); t282205; });
(void)({ Value t282207; t282207 = ({ const Value t282208 = r4_115756; const Value t282209 = get(t282208, NM(1567), SITE(189559)); if (t282209.none()) goto L282206; ({ const Value t282210[] = {({ const Value t282211 = self; ({ const Value t282212[] = {r4_115756, t_115757}; invoke(t282211, NM(4335), SITE(189560), t282212, uint32_t(2)); }); })}; call(t282209, t282208, t282210, uint32_t(1)); }); }); L282206: t282207; });
}
}
return undefined;
}
// mixc15 176258
Value w21006(const Call& c) { (void)c;     Value a2_115909 = c[0]; Value b_115910 = c[1]; Value u_115911 = c[2]; 
return ({ const Value t282733 = a2_115909; ({ const Value t282734[] = {Value(function(w21007, "", 2, {b_115910, u_115911}, 2))}; invoke(t282733, NM(16), SITE(190246), t282734, uint32_t(1)); }); });
}
// function 176659
Value w21036(const Call& c) { (void)c;   const Value c2_115963 = c.fn->held_()[0];  Value p_115964 = c[0]; 
double u_115965 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_115963, NM(174), SITE(190347))) / 17.0)) * 1.9))));
(void)({ const Value t282843 = p_115964; ({ const Value t282844[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_115963, NM(103), SITE(190348)), NM(2541), SITE(190349)), Value(false)) ? TX(16760) : TX(12156)), Value(0.0)}; invoke(t282843, NM(61), SITE(190350), t282844, uint32_t(6)); }); });
(void)({ const Value t282845 = p_115964; ({ const Value t282846[] = {listed({listed({Value((0.18 + (0.06 * u_115965))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_115965))), Value(0.143)})}), TX(1832), Value(0.006)}; invoke(t282845, NM(117), SITE(190351), t282846, uint32_t(3)); }); });
if (!equal(get(get(c2_115963, NM(103), SITE(190352)), NM(2541), SITE(190353)), Value(false))) {
{
double f3_115966 = Jmod((num(get(c2_115963, NM(174), SITE(190354))) * 0.8), 1.0);
(void)({ const Value t282847 = p_115964; ({ const Value t282848[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_115966 * 0.1))), Value(1.9), Value(2.7), glue({TX(16761), Value((0.5 * (1.0 - f3_115966))), TX(22)}), Value(0.008)}; invoke(t282847, NM(275), SITE(190355), t282848, uint32_t(7)); }); });
}
}
return undefined;
}
// function 176855
Value w21070(const Call& c) { (void)c;     Value q2_116074 = c[0]; 
return Value((num(q2_116074) / 100.0));
}
// DECK 177297
Value w21131(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6061);
}
// at 178378
Value w21278(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116581 = c.fn->held_()[0]; const Value t0_116583 = c.fn->held_()[1]; const Value x_116582 = c.fn->held_()[2];  Value t_116584 = c[0]; 
return made(SHAPE(2931), {({ const Value t284337 = w_116581; ({ const Value t284338[] = {t_116584}; invoke(t284337, NM(81), SITE(191587), t284338, uint32_t(1)); }); }), made(SHAPE(2932), {Value(less(t_116584, t0_116583, 0)), ({ const Value t284339[] = {t_116584, t0_116583, add(t0_116583, Value(2.4))}; call(G.on5_6055, undefined, t284339, uint32_t(3)); })}), (truthy(({ const Value t284340[] = {t_116584, t0_116583, add(t0_116583, Value(2.4))}; call(G.on5_6055, undefined, t284340, uint32_t(3)); })) ? listed({Value(function(w21279, "", 1, {x_116582, t_116584}, 2))}) : Value(array()))});
}
// function 178389
Value w21285(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116595 = c[0]; 
(void)({ const Value t284369 = p2_116595; ({ const Value t284370[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6065}; invoke(t284369, NM(171), SITE(191608), t284370, uint32_t(4)); }); });
(void)({ const Value t284371 = p2_116595; ({ const Value t284372[] = {Value(0.0), Value(0.0), Value(0.02), TX(4567), Value(0.0)}; invoke(t284371, NM(171), SITE(191609), t284372, uint32_t(5)); }); });
(void)({ const Value t284373 = p2_116595; ({ const Value t284374[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6065, Value(0.005)}; invoke(t284373, NM(117), SITE(191610), t284374, uint32_t(3)); }); });
return undefined;
}
// dim 178611
Value w21378(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_116690 = c.fn->held_()[0]; const Value d_116691 = c.fn->held_()[1]; const Value dusk5_116692 = c.fn->held_()[2];  Value c2_116694 = c[0]; Value t284685 = c[1]; if (t284685.undef()) t284685 = Value(1.0); Value a2_116695 = t284685; 
return ({ const Value t284686[] = {({ const Value t284688 = (equal(Value(kindOf(c2_116694)), TX(523)) ? ({ const Value t284687[] = {c2_116694}; call(G.hex13_6128, undefined, t284687, uint32_t(1)); }) : c2_116694); ({ const Value t284689[] = {Value(function(w21379, "", 2, {lamps4_116690, d_116691, dusk5_116692}, 2))}; invoke(t284688, NM(16), SITE(191827), t284689, uint32_t(1)); }); }), a2_116695}; call(G.css11_6127, undefined, t284686, uint32_t(2)); });
}
// function 178963
Value w21389(const Call& c) { Globals& G = *now_; (void)c;   const Value u_116721 = c.fn->held_()[0]; Box* n3_116720 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_116723 = c[0]; 
(void)({ const Value t284774 = get(p_116723, NM(7), SITE(191917)); invoke(t284774, NM(35), SITE(191918), nullptr, uint32_t(0)); });
(void)({ const Value t284775 = get(p_116723, NM(7), SITE(191919)); invoke(t284775, NM(119), SITE(191920), nullptr, uint32_t(0)); });
(void)({ const Value t284776 = get(p_116723, NM(7), SITE(191921)); ({ const Value t284777[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_116721)))), Value(0.6), Value(1.0)}; invoke(t284776, NM(120), SITE(191922), t284777, uint32_t(4)); }); });
(void)({ const Value t284778 = get(p_116723, NM(7), SITE(191923)); invoke(t284778, NM(121), SITE(191924), nullptr, uint32_t(0)); });
(void)({ const Value t284779 = p_116723; ({ const Value t284780[] = {TX(16956), ({ Value t284781 = listed({TX(16957), TX(4160), TX(4447)}); element(t284781, n3_116720->v); }), G.INK12_6120, Value(0.01)}; invoke(t284779, NM(550), SITE(191925), t284780, uint32_t(4)); }); });
(void)({ const Value t284782 = p_116723; ({ const Value t284783[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t284784 = listed({TX(16958), TX(4449), TX(4142)}); element(t284784, n3_116720->v); }), G.INK12_6120, Value(0.01)}; invoke(t284782, NM(171), SITE(191926), t284783, uint32_t(6)); }); });
(void)({ const Value t284785 = p_116723; ({ const Value t284786[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t284787 = listed({TX(16959), TX(16960), TX(4775)}); element(t284787, n3_116720->v); }), Value(0.05)}; invoke(t284785, NM(275), SITE(191927), t284786, uint32_t(7)); }); });
(void)({ const Value t284788 = get(p_116723, NM(7), SITE(191928)); invoke(t284788, NM(40), SITE(191929), nullptr, uint32_t(0)); });
return undefined;
}
// function 179686
Value w21461(const Call& c) { (void)c;   const double o_116927 = num(c.fn->held_()[0]);  Value p_116929 = c[0]; 
(void)({ const Value t285386 = p_116929; ({ const Value t285387[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6348)}; invoke(t285386, NM(61), SITE(192338), t285387, uint32_t(5)); }); });
(void)({ const Value t285388 = p_116929; ({ const Value t285389[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_116927 > 0.5) ? TX(17059) : TX(4534)), Value(0.0)}; invoke(t285388, NM(61), SITE(192339), t285389, uint32_t(6)); }); });
if ((o_116927 > 0.3)) {
{
(void)({ const Value t285390 = p_116929; ({ const Value t285391[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_116927)), Value(0.5)}; invoke(t285390, NM(524), SITE(192340), t285391, uint32_t(6)); }); });
(void)({ const Value t285392 = p_116929; ({ const Value t285393[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_116927)), Value(1.2)}; invoke(t285392, NM(524), SITE(192341), t285393, uint32_t(6)); }); });
}
}
return undefined;
}
// cheese 180157
Value w21559(const Call& c) { (void)c;     Value p_117131 = c[0]; Value t285969 = c[1]; if (t285969.undef()) t285969 = Value(0.3); Value r4_117132 = t285969; Value cut3_117133 = c[2]; 
(void)({ const Value t285970 = p_117131; ({ const Value t285971[] = {Value(0.0), Value(0.0), r4_117132, TX(17096)}; invoke(t285970, NM(171), SITE(192786), t285971, uint32_t(4)); }); });
(void)({ const Value t285972 = p_117131; ({ const Value t285973[] = {Value(0.0), Value(0.0), Value((num(r4_117132) * 0.9)), TX(4759), Value(0.0)}; invoke(t285972, NM(171), SITE(192787), t285973, uint32_t(5)); }); });
(void)({ const Value t285974 = p_117131; ({ const Value t285975[] = {TX(17097), Value(0.0), Value(((-num(r4_117132)) * 0.16)), Value((num(r4_117132) * 0.34)), TX(17098), TX(11), Value(600.0)}; invoke(t285974, NM(174), SITE(192788), t285975, uint32_t(7)); }); });
(void)({ const Value t285976 = p_117131; ({ const Value t285977[] = {Value(0.0), Value(0.0), Value((num(r4_117132) * 0.72)), Value(0.2), Value(5.9), TX(17099), Value(0.008)}; invoke(t285976, NM(275), SITE(192789), t285977, uint32_t(7)); }); });
if (truthy(cut3_117133)) {
(void)({ const Value t285978 = p_117131; ({ const Value t285979[] = {Value((-num(r4_117132))), Value((-num(r4_117132))), Value((num(r4_117132) * 2.0)), r4_117132, TX(15), Value(0.0)}; invoke(t285978, NM(61), SITE(192790), t285979, uint32_t(6)); }); });
}
return undefined;
}
// at 182175
Value w21749(const Call& c) { (void)c;   const Value h4_117670 = c.fn->held_()[0]; const Value w_117669 = c.fn->held_()[1];  Value q2_117672 = c[0]; 
return made(SHAPE(2941), {({ const Value t287190 = h4_117670; ({ const Value t287191[] = {q2_117672}; invoke(t287190, NM(81), SITE(193536), t287191, uint32_t(1)); }); }), listed({({ const Value t287192 = w_117669; ({ const Value t287193[] = {q2_117672}; invoke(t287192, NM(81), SITE(193537), t287193, uint32_t(1)); }); })})});
}
// function 182445
Value w21836(const Call& c) { (void)c;     Value c2_117909 = c[0]; 
return get(c2_117909, NM(1286), SITE(194021));
}
// function 182721
Value w21870(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_117994 = c.fn->held_()[0]; Box* kind3_117993 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_117996 = ({ const Value t288053 = x_117994; invoke(t288053, NM(4140), SITE(194265), nullptr, uint32_t(0)); }); Value h4_117997 = ({ Value t288054 = kind3_117993->v; f6651(t288054, get(x_117994, NM(4137), SITE(194266)), undefined); }); Value b_117998 = ({ const Value t288055 = x_117994; ({ const Value t288056[] = {Value(2.0), lengthOf(element(h4_117997, 0.0), SITE(194267)), get(x_117994, NM(4137), SITE(194268))}; invoke(t288055, NM(4138), SITE(194269), t288056, uint32_t(3)); }); });
(void)({ const Value t288057 = h4_117997; ({ const Value t288058[] = {Value(function(w21871, "", 2, {b_117998}, 2))}; invoke(t288057, NM(21), SITE(194270), t288058, uint32_t(1)); }); });
(void)({ const bool t288059 = false; set(c2_117996, NM(4141), Value(t288059), SITE(194271)); t288059; });
(void)({ const Value t288060 = b_117998; set(c2_117996, NM(1781), t288060, SITE(194272)); t288060; });
Value l_117999 = ({ const Value t288061 = x_117994; invoke(t288061, NM(4042), SITE(194273), nullptr, uint32_t(0)); });
(void)({ const Value t288062 = TX(14427); set(l_117999, NM(199), t288062, SITE(194274)); t288062; });
(void)({ const double t288063 = 160.0; set(get(l_117999, NM(4043), SITE(194275)), NM(114), Value(t288063), SITE(194276)); t288063; });
(void)({ const Value t288064 = l_117999; ({ const Value t288065[] = {c2_117996}; invoke(t288064, NM(4033), SITE(194277), t288065, uint32_t(1)); }); });
(void)({ const Value t288066 = c2_117996; ({ const Value t288067[] = {get(self, NM(829), SITE(194278))}; invoke(t288066, NM(4033), SITE(194279), t288067, uint32_t(1)); }); });
return l_117999;
}
// drop 183070
Value w21914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118119 = c[0]; Value t288431 = c[1]; if (t288431.undef()) t288431 = Value(0.06); Value s2_118120 = t288431; 
(void)({ const Value t288432 = get(self, NM(1474), SITE(194595)); ({ const Value t288433[] = {v_118119}; invoke(t288432, NM(115), SITE(194596), t288433, uint32_t(1)); }); });
if (truthy(({ const bool t288434 = !truthy(get(v_118119, NM(1061), SITE(194597))); t288434 ? Value(t288434) : get(v_118119, NM(1135), SITE(194598)); }))) {
return undefined;
}
Value a2_118121 = get(get(v_118119, NM(2204), SITE(194599)), NM(4023), SITE(194600));
{ try {
if (({ Value t288436 = get(v_118119, NM(123), SITE(194601)); less(t288436, add(a2_118121, Value(0.005)), 1); })) {
{
(void)({ const Value t288437 = null; set(get(v_118119, NM(1061), SITE(194602)), NM(4053), t288437, SITE(194603)); t288437; });
(void)({ const Value t288438 = get(v_118119, NM(1061), SITE(194604)); invoke(t288438, NM(1150), SITE(194605), nullptr, uint32_t(0)); });
(void)({ const Value t288439 = get(v_118119, NM(127), SITE(194606)); invoke(t288439, NM(3881), SITE(194607), nullptr, uint32_t(0)); });
(void)({ const bool t288440 = true; set(v_118119, NM(1135), Value(t288440), SITE(194608)); t288440; });
return undefined;
}
}
(void)({ const Value t288441 = get(get(v_118119, NM(127), SITE(194609)), NM(870), SITE(194610)); ({ const Value t288442[] = {a2_118121}; invoke(t288441, NM(4024), SITE(194611), t288442, uint32_t(1)); }); });
(void)({ const Value t288443 = get(get(v_118119, NM(127), SITE(194612)), NM(870), SITE(194613)); ({ const Value t288444[] = {get(v_118119, NM(739), SITE(194614)), a2_118121}; invoke(t288443, NM(4048), SITE(194615), t288444, uint32_t(2)); }); });
(void)({ const Value t288445 = get(get(v_118119, NM(127), SITE(194616)), NM(870), SITE(194617)); ({ const Value t288446[] = {Value(0.0), add(a2_118121, s2_118120)}; invoke(t288445, NM(4049), SITE(194618), t288446, uint32_t(2)); }); });
(void)({ const Value t288447 = get(v_118119, NM(1061), SITE(194619)); ({ const Value t288448[] = {add(add(a2_118121, s2_118120), Value(0.02))}; invoke(t288447, NM(1150), SITE(194620), t288448, uint32_t(1)); }); });
}
 catch (Thrown& t288435) { (void)t288435; 
} }
return undefined;
}
// job 183899
Value w22054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118510 = c[0]; Value was_118511 = c[1]; Value next3_118512 = c[2]; 
Value gone2_118513 = ({ const Value t289955 = get(was_118511, NM(1508), SITE(196149)); ({ const Value t289956[] = {Value(function(w22055, "", 1, {next3_118512}, 2))}; invoke(t289955, NM(208), SITE(196150), t289956, uint32_t(1)); }); }); Value m3_118514 = get(get(self, NM(636), SITE(196151)), NM(2840), SITE(196152));
if (truthy(({ const Value t289957 = gone2_118513; !truthy(t289957) ? t289957 : Value(!truthy(get(m3_118514, NM(177), SITE(196153)))); }))) {
{
(void)({ const Value t289959 = made(SHAPE(1199), {get(gone2_118513, NM(495), SITE(196154)), ({ const Value t289958[] = {gone2_118513}; call(G.coatOf2_5795, undefined, t289958, uint32_t(1)); })}); set(m3_118514, NM(177), t289959, SITE(196155)); t289959; });
(void)({ const Value t289960 = get(self, NM(636), SITE(196156)); invoke(t289960, NM(35), SITE(196157), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t289967 = ({ const Value t289962 = ({ const bool t289961 = equal(element(a2_118510, 0.0), TX(2612)); !t289961 ? Value(t289961) : get(was_118511, NM(2206), SITE(196158)); }); !truthy(t289962) ? t289962 : Value(!truthy(get(get(was_118511, NM(2206), SITE(196159)), NM(695), SITE(196160)))); }); !truthy(t289967) ? t289967 : ({ Value t289964; t289964 = ({ const Value t289965 = get(get(was_118511, NM(2206), SITE(196161)), NM(2088), SITE(196162)); if (t289965.none()) goto L289963; ({ const Value t289966[] = {Value(function(w22057, "", 1, {}, 2))}; invoke(t289965, NM(73), SITE(196163), t289966, uint32_t(1)); }); }); L289963: t289964; }); }))) {
{
(void)({ const Value t289968 = (truthy(get(get(was_118511, NM(2206), SITE(196170)), NM(2250), SITE(196171))) ? TX(17323) : (truthy(get(get(was_118511, NM(2206), SITE(196168)), NM(2219), SITE(196169))) ? glue({get(get(was_118511, NM(2206), SITE(196164)), NM(2219), SITE(196165)), TX(17324), (less(get(get(was_118511, NM(2206), SITE(196166)), NM(2219), SITE(196167)), Value(1.0), 1) ? TX(12977) : TX(2))}) : TX(17325))); set(m3_118514, NM(1286), t289968, SITE(196172)); t289968; });
(void)({ const Value t289969 = get(self, NM(636), SITE(196173)); invoke(t289969, NM(35), SITE(196174), nullptr, uint32_t(0)); });
}
}
Value own9_118515 = ({ const Value t289970 = self; ({ const Value t289971[] = {a2_118510, was_118511, next3_118512}; invoke(t289970, NM(1996), SITE(196175), t289971, uint32_t(3)); }); });
if (!equal(own9_118515, ({ 0.0; undefined; }))) {
return own9_118515;
}
Value id_118516 = (equal(element(a2_118510, 0.0), TX(2784)) ? element(a2_118510, 2.0) : element(a2_118510, 1.0)); Value b_118517 = ({ const Value t289972 = get(was_118511, NM(1508), SITE(196176)); ({ const Value t289973[] = {Value(function(w22058, "", 1, {id_118516}, 2))}; invoke(t289972, NM(208), SITE(196177), t289973, uint32_t(1)); }); }); Value c2_118518 = ({ const Value t289974 = get(next3_118512, NM(1508), SITE(196178)); ({ const Value t289975[] = {Value(function(w22059, "", 1, {id_118516}, 2))}; invoke(t289974, NM(208), SITE(196179), t289975, uint32_t(1)); }); }); Value spare4_118519 = ({ const bool t289979 = equal(element(a2_118510, 0.0), TX(3138)); !t289979 ? Value(t289979) : ({ Value t289977; t289977 = ({ const Value t289978 = b_118517; if (t289978.none()) goto L289976; get(t289978, NM(2132), SITE(196180)); }); L289976: t289977; }); }); Value act5_118520 = (truthy(spare4_118519) ? f6642(listed({TX(1076), id_118516, get(get(b_118517, NM(2132), SITE(196181)), NM(478), SITE(196182))})) : f6642(a2_118510));
if ((!truthy(act5_118520) || !truthy(c2_118518))) {
return null;
}
Value who3_118521 = (truthy(spare4_118519) ? TX(3153) : ({ const Value t289981 = ({ const Value t289980[] = {a2_118510}; call(G.whoFor_6268, undefined, t289980, uint32_t(1)); }); truthy(t289981) ? t289981 : null; })); Value room9_118522 = ({ const Value t289982 = self; ({ const Value t289983[] = {who3_118521}; invoke(t289982, NM(81), SITE(196183), t289983, uint32_t(1)); }); });
return ({ const Value t289984 = self; ({ const Value t289985[] = {next3_118512, id_118516, room9_118522, act5_118520, made(SHAPE(3031), {(equal(element(a2_118510, 0.0), TX(2784)) ? element(a2_118510, 1.0) : element(a2_118510, 2.0)), (equal(element(a2_118510, 0.0), TX(1213)) ? ({ const Value t289986[] = {b_118517}; call(G.coatOf2_5795, undefined, t289986, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_118510, 0.0), TX(4837)) ? Value(num(element(a2_118510, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_118521, TX(3153)) && !equal(({ const Value t289987[] = {room9_118522}; call(G.HOST_6322, undefined, t289987, uint32_t(1)); }), who3_118521)) ? who3_118521 : null), Value((equal(who3_118521, TX(3157)) && ({ Value t289990 = ({ const Value t289988[] = {c2_118518}; call(G.loose2_6328, undefined, t289988, uint32_t(1)); }); less(t289990, ({ const Value t289989[] = {b_118517}; call(G.loose2_6328, undefined, t289989, uint32_t(1)); }), 1); }))), Value(function(w22060, "engine", 1, {next3_118512, c2_118518, self}, 2))})}; invoke(t289984, NM(1103), SITE(196184), t289985, uint32_t(5)); }); });
}
// on11 183997
Value w22075(const Call& c) { (void)c;     Value t_118571 = c[0]; Value a2_118572 = c[1]; Value b_118573 = c[2]; 
return Value((less(t_118571, a2_118572, 3) && less(t_118571, b_118573, 0)));
}
// back 184112
Value w22091(const Call& c) { (void)c;     Value p_118620 = c[0]; Value P15_118621 = c[1]; 
(void)({ const Value t290222 = p_118620; ({ const Value t290223[] = {add(get(P15_118621, NM(61), SITE(196405)), Value(0.1)), Value(0.02), Value(function(w22092, "", 1, {}, 2))}; invoke(t290222, NM(664), SITE(196406), t290223, uint32_t(3)); }); });
return undefined;
}
// flash3 184362
Value w22137(const Call& c) { Globals& G = *now_; (void)c;     Value x_118726 = c[0]; Value V5_118727 = c[1]; Value t_118728 = c[2]; Value at19_118729 = c[3]; 
for (Walk t290382(at19_118729); t290382.next();) { Value a2_118730 = t290382.now();
if (truthy(({ const Value t290383[] = {t_118728, a2_118730, add(a2_118730, Value(0.16))}; call(G.on12_6362, undefined, t290383, uint32_t(3)); }))) {
{
(void)({ const Value t290384 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_118728) - num(a2_118730)) / 0.16)))), TX(22)}); set(x_118726, NM(27), t290384, SITE(196529)); t290384; });
(void)({ const Value t290385 = x_118726; ({ const Value t290386[] = {Value(0.0), Value(0.0), get(V5_118727, NM(4), SITE(196530)), get(V5_118727, NM(140), SITE(196531))}; invoke(t290385, NM(46), SITE(196532), t290386, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tick 184634
Value w22173(const Call& c) { (void)c;   const Value snd_118815 = c.fn->held_()[0];  Value l_118819 = c[0]; 
return ({ Value t290622; t290622 = ({ const Value t290623 = snd_118815; if (t290623.none()) goto L290621; ({ const Value t290624[] = {l_118819}; invoke(t290623, NM(1307), SITE(196718), t290624, uint32_t(1)); }); }); L290621: t290622; });
}
// function 184763
Value w22198(const Call& c) { (void)c;   const Value look7_118862 = c.fn->held_()[0]; const Value m3_118861 = c.fn->held_()[1]; const Value T6_118863 = c.fn->held_()[2];  Value x_118864 = c[0]; Value k_118865 = c[1]; 
return f931(x_118864, Value(0.0), Value(0.0), k_118865, ({ Obj* t290812 = object(3); copyInto(t290812, look7_118862); copyInto(t290812, m3_118861); t290812->put(NM(502), T6_118863); Value{t290812}; }));
}
// planks2 184765
Value w22201(const Call& c) { (void)c;     Value p_118875 = c[0]; Value a2_118876 = c[1]; Value b_118877 = c[2]; Value w_118878 = c[3]; Value h4_118879 = c[4]; Value step5_118880 = c[5]; Value col_118881 = c[6]; Value R6_118882 = c[7]; Value t290814 = c[8]; if (t290814.undef()) t290814 = Value(0.22); Value dark5_118883 = t290814; 
(void)({ const Value t290815 = p_118875; ({ const Value t290816[] = {a2_118876, b_118877, w_118878, h4_118879, col_118881, Value(0.0)}; invoke(t290815, NM(61), SITE(196877), t290816, uint32_t(6)); }); });
{ Value q2_118884 = a2_118876;
for (; ({ Value t290818 = q2_118884; less(t290818, Value((num(add(a2_118876, w_118878)) - 0.01)), 0); }); (void)(q2_118884 = add(q2_118884, step5_118880))) {
{
double e_118885 = Jmin(num(step5_118880), ({ Value t290819 = add(a2_118876, w_118878); (num(t290819) - num(q2_118884)); }));
(void)({ const Value t290820 = p_118875; ({ const Value t290821[] = {q2_118884, b_118877, Value(e_118885), h4_118879, glue({TX(17398), ({ const Value t290822 = Value((num(call(R6_118882, undefined, nullptr, uint32_t(0))) * num(dark5_118883))); ({ const Value t290823[] = {Value(3.0)}; invoke(t290822, NM(437), SITE(196878), t290823, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t290820, NM(61), SITE(196879), t290821, uint32_t(6)); }); });
(void)({ const Value t290824 = p_118875; ({ const Value t290825[] = {listed({listed({q2_118884, b_118877}), listed({q2_118884, add(b_118877, h4_118879)})}), TX(17399), Value(0.014)}; invoke(t290824, NM(117), SITE(196880), t290825, uint32_t(3)); }); });
if (less(call(R6_118882, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t290826 = p_118875; ({ const Value t290827[] = {listed({listed({add(q2_118884, Value((e_118885 * 0.5))), add(b_118877, Value((num(h4_118879) * num(call(R6_118882, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t290828 = q2_118884; add(t290828, Value((e_118885 * (0.45 + (0.1 * num(call(R6_118882, undefined, nullptr, uint32_t(0)))))))); }), add(b_118877, Value((num(h4_118879) * num(call(R6_118882, undefined, nullptr, uint32_t(0))))))})}), TX(17400), Value(0.01)}; invoke(t290826, NM(117), SITE(196881), t290827, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// leave 185658
Value w22317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292086 = null; set(self, NM(1427), t292086, SITE(197635)); t292086; });
(void)({ const Value t292087 = self; invoke(t292087, NM(2334), SITE(197636), nullptr, uint32_t(0)); });
(void)({ Value t292089; t292089 = ({ const Value t292090 = self; const Value t292091 = get(t292090, NM(489), SITE(197637)); if (t292091.none()) goto L292088; call(t292091, t292090, nullptr, uint32_t(0)); }); L292088: t292089; });
(void)({ const Value t292092 = null; set(self, NM(489), t292092, SITE(197638)); t292092; });
(void)({ const Value t292093 = null; set(self, NM(220), t292093, SITE(197639)); t292093; });
(void)({ const Value t292094 = Value(object()); set(self, NM(4426), t292094, SITE(197640)); t292094; });
return undefined;
}
// draw 186759
Value w22451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(199008)))) {
(void)({ const Value t293695 = self; invoke(t293695, NM(4433), SITE(199009), nullptr, uint32_t(0)); });
}
const Value t293696 = self; needObject(t293696); Value x_119974 = get(t293696, NM(7), SITE(199010)); Value k_119975 = get(t293696, NM(152), SITE(199011)); Value P15_119976 = get(t293696, NM(876), SITE(199012)); Value t_119977 = get(t293696, NM(174), SITE(199013)); Value p_119978 = ({ const Value t293697[] = {x_119974, k_119975}; construct(G.Pen6_6467, t293697, uint32_t(2)); });
(void)({ const bool t293698 = true; set(p_119978, NM(285), Value(t293698), SITE(199014)); t293698; });
(void)({ const Value t293699 = x_119974; ({ const Value t293700[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t293699, NM(118), SITE(199015), t293700, uint32_t(6)); }); });
(void)({ const Value t293701 = TX(524); set(x_119974, NM(517), t293701, SITE(199016)); t293701; });
(void)({ const Value t293702 = x_119974; ({ const Value t293703[] = {get(self, NM(481), SITE(199017)), Value(0.0), Value(0.0)}; invoke(t293702, NM(47), SITE(199018), t293703, uint32_t(3)); }); });
(void)({ const Value t293704 = p_119978; ({ const Value t293705[] = {Value(0.0), get(self, NM(368), SITE(199019)), Value(function(w22452, "", 1, {P15_119976, t_119977, self}, 2))}; invoke(t293704, NM(81), SITE(199020), t293705, uint32_t(3)); }); });
(void)({ const Value t293706 = TX(2067); set(x_119974, NM(517), t293706, SITE(199021)); t293706; });
(void)({ const Value t293707 = x_119974; ({ const Value t293708[] = {get(self, NM(189), SITE(199022)), Value(0.0), Value(0.0)}; invoke(t293707, NM(47), SITE(199023), t293708, uint32_t(3)); }); });
(void)({ const Value t293709 = TX(524); set(x_119974, NM(517), t293709, SITE(199024)); t293709; });
return undefined;
}
// function 187212
Value w22512(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120260 = c[0]; 
(void)({ const Value t294386 = p3_120260; ({ const Value t294387[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17804), G.INK20_6494, Value(0.001), Value(0.0014)}; invoke(t294386, NM(61), SITE(199471), t294387, uint32_t(8)); }); });
(void)({ const Value t294388 = p3_120260; ({ const Value t294389[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17653), G.INK20_6494, Value(0.0012)}; invoke(t294388, NM(124), SITE(199472), t294389, uint32_t(4)); }); });
(void)({ const Value t294390 = p3_120260; ({ const Value t294391[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17805), Value(0.0)}; invoke(t294390, NM(124), SITE(199473), t294391, uint32_t(3)); }); });
return undefined;
}
// cup3 187314
Value w22529(const Call& c) { (void)c;     Value p_120343 = c[0]; Value a2_120344 = c[1]; Value y_120345 = c[2]; Value c2_120346 = c[3]; 
return ({ const Value t294491 = p_120343; ({ const Value t294492[] = {a2_120344, y_120345, Value(function(w22530, "", 1, {c2_120346}, 2))}; invoke(t294491, NM(664), SITE(199515), t294492, uint32_t(3)); }); });
}
// function 187512
Value w22554(const Call& c) { (void)c;     Value p2_120475 = c[0]; 
(void)({ const Value t294860 = p2_120475; ({ const Value t294861[] = {TX(17882), TX(12071)}; invoke(t294860, NM(550), SITE(199662), t294861, uint32_t(2)); }); });
(void)({ const Value t294862 = p2_120475; ({ const Value t294863[] = {TX(17883), TX(5515)}; invoke(t294862, NM(550), SITE(199663), t294863, uint32_t(2)); }); });
(void)({ const Value t294864 = p2_120475; ({ const Value t294865[] = {Value(0.0), Value(0.21), Value(0.165), TX(1900)}; invoke(t294864, NM(171), SITE(199664), t294865, uint32_t(4)); }); });
{ double i_120476 = 0.0;
for (; (i_120476 < 5.0); (i_120476 = (i_120476 + 1.0))) {
(void)({ const Value t294867 = p2_120475; ({ const Value t294868[] = {Value((std::cos((i_120476 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_120476 * 1.26)) * 0.09))), Value(0.026), TX(361), Value(0.0)}; invoke(t294867, NM(171), SITE(199665), t294868, uint32_t(5)); }); });
} }
return undefined;
}
// function 187729
Value w22587(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120537 = c.fn->held_()[0];  Value p2_120547 = c[0]; 
(void)({ const Value t295070[] = {p2_120547}; call(G.bench_2437, undefined, t295070, uint32_t(1)); });
(void)({ const Value t295071 = p2_120547; ({ const Value t295072[] = {Value(0.5), Value(0.88), Value(function(w22588, "", 1, {q2_120537}, 2)), Value(0.0), Value(0.72)}; invoke(t295071, NM(664), SITE(199743), t295072, uint32_t(5)); }); });
(void)({ const Value t295073 = p2_120547; ({ const Value t295074[] = {Value(1.2), Value(0.88), Value(function(w22589, "", 1, {}, 2))}; invoke(t295073, NM(664), SITE(199744), t295074, uint32_t(3)); }); });
return undefined;
}
// function 187765
Value w22594(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120555 = c.fn->held_()[0];  Value p2_120565 = c[0]; 
return ({ const Value t295113[] = {p2_120565, Value(2.2), TX(1088), made(SHAPE(1200), {t_120555, TX(497)})}; call(G.man2_6526, undefined, t295113, uint32_t(4)); });
}
// kid 188163
Value w22660(const Call& c) { (void)c;     Value q2_120740 = c[0]; 
return made(SHAPE(3105), {Value(8.6), Value(9.0), listed({TX(11734), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4240), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1438), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4240), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4240), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4725), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11914), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22661, "live", 2, {}, 2)), Value(function(w22668, "over", 1, {}, 2))});
}
// live 188347
Value w22692(const Call& c) { Globals& G = *now_; (void)c;     Value p_120821 = c[0]; Value t_120822 = c[1]; 
for (Walk t295844(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t295844.next();) { const Value t295845 = listOf(t295844.now()); Value a2_120825 = element(t295845, 0.0); Value d_120826 = element(t295845, 1.0);
{
(void)({ const Value t295846 = p_120821; ({ const Value t295847[] = {Value(((num(a2_120825) - (num(d_120826) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18019)}; invoke(t295846, NM(61), SITE(200036), t295847, uint32_t(5)); }); });
(void)({ const Value t295848 = p_120821; ({ const Value t295849[] = {Value(({ double t295850 = (num(a2_120825) - (num(d_120826) * 0.2)); Jmin(t295850, num(add(a2_120825, Value((num(d_120826) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17852)}; invoke(t295848, NM(61), SITE(200037), t295849, uint32_t(5)); }); });
}
}
(void)({ const Value t295851[] = {p_120821, Value(1.2), TX(3153), made(SHAPE(3082), {t_120822, TX(1463), TX(1074), TX(1941)})}; call(G.man2_6526, undefined, t295851, uint32_t(4)); });
Value u_120823 = (less(t_120822, Value(4.4), 0) ? ({ const Value t295852[] = {t_120822, Value(2.2), Value(4.3)}; call(G.st5_6473, undefined, t295852, uint32_t(3)); }) : Value((1.0 - num(({ const Value t295853[] = {t_120822, Value(5.2), Value(6.7)}; call(G.st5_6473, undefined, t295853, uint32_t(3)); }))))); Value X_120824 = ({ const Value t295854[] = {Value(3.36), Value(2.35), u_120823}; call(G.mix37_6518, undefined, t295854, uint32_t(3)); });
(void)({ const Value t295855[] = {p_120821, Value(4.2), TX(3069), ({ Obj* t295856 = object(4); t295856->put(NM(174), t_120822); t295856->put(NM(370), Value((-1.0))); t295856->put(NM(361), TX(1464)); copyInto(t295856, ((less(t_120822, Value(1.8), 1) && less(t_120822, Value(7.0), 0)) ? made(SHAPE(1039), {made(SHAPE(1704), {Value(0.47), Value((0.12 + (0.3 * num(u_120823)))), listed({Value(({ double t295858 = ((4.2 - num(X_120824)) - 0.16); (t295858 - (0.52 * num(({ const Value t295857[] = {Value((0.12 + (0.3 * num(u_120823))))}; call(G.sin10_6521, undefined, t295857, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t295859[] = {Value((0.12 + (0.3 * num(u_120823))))}; call(G.cos9_6522, undefined, t295859, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_120822, Value(7.0), 3) ? made(SHAPE(1039), {made(SHAPE(1704), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t295856}; })}; call(G.man2_6526, undefined, t295855, uint32_t(4)); });
(void)({ const Value t295860 = p_120821; ({ const Value t295861[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4915), G.INK21_6516, Value(0.01)}; invoke(t295860, NM(61), SITE(200038), t295861, uint32_t(7)); }); });
for (Walk t295862(listed({Value(1.85), Value(3.6)})); t295862.next();) { Value a2_120827 = t295862.now();
(void)({ const Value t295863 = p_120821; ({ const Value t295864[] = {a2_120827, Value(0.3), Value(0.06), Value(0.4), TX(17852)}; invoke(t295863, NM(61), SITE(200039), t295864, uint32_t(5)); }); });
}
(void)({ const Value t295865 = p_120821; ({ const Value t295866[] = {Value(2.05), Value(0.75), Value(function(w22693, "", 1, {}, 2))}; invoke(t295865, NM(664), SITE(200040), t295866, uint32_t(3)); }); });
(void)({ const Value t295867 = p_120821; ({ const Value t295868[] = {Value(2.62), Value(0.75), Value(function(w22694, "", 1, {}, 2))}; invoke(t295867, NM(664), SITE(200041), t295868, uint32_t(3)); }); });
(void)({ const Value t295869 = p_120821; ({ const Value t295870[] = {Value(3.55), Value(0.75), Value(function(w22695, "", 1, {}, 2))}; invoke(t295869, NM(664), SITE(200042), t295870, uint32_t(3)); }); });
(void)({ const Value t295871 = p_120821; ({ const Value t295872[] = {X_120824, Value(0.75), Value(function(w22696, "", 1, {t_120822}, 2))}; invoke(t295871, NM(664), SITE(200043), t295872, uint32_t(3)); }); });
if (less(t_120822, Value(6.75), 1)) {
(void)({ const Value t295873 = p_120821; ({ const Value t295874[] = {Value(3.2), Value(0.75), Value(function(w22697, "", 1, {}, 2))}; invoke(t295873, NM(664), SITE(200044), t295874, uint32_t(3)); }); });
}
return undefined;
}
// doorstep 190386
Value w23011(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121754 = c[0]; 
return ({ const Value t298331[] = {Value(1.0), Value(0.0), Value(function(w23012, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18440), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23013, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298331, uint32_t(4)); });
}
// say 191127
Value w23166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122234 = c[0]; Value s2_122235 = c[1]; 
(void)({ const double t299517 = 0.0; set(self, NM(2024), Value(t299517), SITE(201816)); t299517; });
(void)({ const bool t299518 = true; set(self, NM(1390), Value(t299518), SITE(201817)); t299518; });
(void)({ const Value t299519 = who3_122234; set(self, NM(425), t299519, SITE(201818)); t299519; });
(void)({ const Value t299520 = get(self, NM(174), SITE(201819)); set(self, NM(123), t299520, SITE(201820)); t299520; });
(void)({ const Value t299521 = add(get(self, NM(174), SITE(201821)), s2_122235); set(self, NM(1081), t299521, SITE(201822)); t299521; });
if (truthy(({ const Value t299523 = who3_122234; !truthy(t299523) ? t299523 : Value(({ Value t299522 = element(get(self, NM(177), SITE(201823)), who3_122234); equal(t299522, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t299525 = get(self, NM(177), SITE(201825)); ({ const Value t299524 = get(self, NM(174), SITE(201824)); put(t299525, who3_122234, t299524); t299524; }); });
}
if ((!truthy(who3_122234) && ({ Value t299526 = get(get(self, NM(177), SITE(201826)), NM(2214), SITE(201827)); !equal(t299526, ({ 0.0; undefined; })); }))) {
(void)({ const Value t299528 = self; Value t299527 = get(t299528, NM(2334), SITE(201828)); if (t299527.none()) { t299527 = get(self, NM(174), SITE(201830)); set(t299528, NM(2334), t299527, SITE(201829)); } t299527; });
}
return undefined;
}
// next 191389
Value w23200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202222)))) {
return undefined;
}
Value q2_122338 = ({ const Value t299913 = get(self, NM(210), SITE(202223)); invoke(t299913, NM(224), SITE(202224), nullptr, uint32_t(0)); });
while (truthy(({ const Value t299914 = q2_122338; !truthy(t299914) ? t299914 : Value(equal(element(q2_122338, 0.0), TX(248))); }))) {
{
(void)({ const Value t299915 = self; ({ const Value t299916[] = {q2_122338}; invoke(t299915, NM(2201), SITE(202225), t299916, uint32_t(1)); }); });
(void)(q2_122338 = ({ const Value t299917 = get(self, NM(210), SITE(202226)); invoke(t299917, NM(224), SITE(202227), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_122338)) {
return (truthy(get(self, NM(2235), SITE(202229))) ? ({ const Value t299918 = self; invoke(t299918, NM(1049), SITE(202228), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t299919 = self; ({ const Value t299920[] = {q2_122338}; invoke(t299919, NM(49), SITE(202230), t299920, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(202231)), SITE(202232))) && !truthy(get(self, NM(2235), SITE(202233)))) && !truthy(get(self, NM(774), SITE(202234))))) {
(void)({ const Value t299921 = self; ({ const Value t299922[] = {TX(14007)}; invoke(t299921, NM(1972), SITE(202235), t299922, uint32_t(1)); }); });
}
(void)({ const Value t299923 = self; invoke(t299923, NM(112), SITE(202236), nullptr, uint32_t(0)); });
return undefined;
}
// palm6 191678
Value w23263(const Call& c) { Globals& G = *now_; (void)c;     Value p_122537 = c[0]; Value a2_122538 = c[1]; Value y_122539 = c[2]; Value s2_122540 = c[3]; Value t300440 = c[4]; if (t300440.undef()) t300440 = Value(0.0); Value t_122541 = t300440; 
(void)({ const Value t300441 = p_122537; ({ const Value t300442[] = {listed({listed({a2_122538, y_122539}), listed({add(a2_122538, Value((0.05 * num(s2_122540)))), add(y_122539, Value((0.9 * num(s2_122540))))}), listed({add(a2_122538, Value((0.16 * num(s2_122540)))), add(y_122539, Value((1.9 * num(s2_122540))))})}), TX(18148), Value((0.075 * num(s2_122540)))}; invoke(t300441, NM(570), SITE(202756), t300442, uint32_t(3)); }); });
{ double i_122542 = 0.0;
for (; (i_122542 < 8.0); (i_122542 = (i_122542 + 1.0))) {
{
double q2_122543 = ((-0.5) + (i_122542 * 0.58)); double l_122544 = (0.78 * num(s2_122540)); Value x_122545 = add(a2_122538, Value((0.16 * num(s2_122540)))); Value b_122546 = add(y_122539, Value((1.9 * num(s2_122540)))); double dx_122547 = (num(({ const Value t300444[] = {Value(q2_122543)}; call(G.cos12_6658, undefined, t300444, uint32_t(1)); })) * l_122544); double up6_122548 = ((num(({ const Value t300445[] = {Value(q2_122543)}; call(G.sin13_6657, undefined, t300445, uint32_t(1)); })) * l_122544) * 0.5);
(void)({ const Value t300446 = p_122537; ({ const Value t300447[] = {listed({listed({x_122545, b_122546}), listed({add(x_122545, Value((dx_122547 * 0.5))), ({ Value t300448 = add(b_122546, Value((up6_122548 * 0.9))); add(t300448, Value((0.16 * num(s2_122540)))); })}), listed({add(x_122545, Value(dx_122547)), Value(({ double t300451 = ({ Value t300449 = add(b_122546, Value((up6_122548 * 0.5))); (num(t300449) - (0.2 * num(s2_122540))); }); (t300451 + (0.02 * num(({ const Value t300450[] = {add(t_122541, Value(i_122542))}; call(G.sin13_6657, undefined, t300450, uint32_t(1)); })))); }))}), listed({add(x_122545, Value((dx_122547 * 0.5))), ({ Value t300452 = add(b_122546, Value((up6_122548 * 0.9))); add(t300452, Value((0.02 * num(s2_122540)))); })})}), (truthy(Jmod(i_122542, 2.0)) ? TX(18725) : TX(18726)), TX(18727), Value(0.008)}; invoke(t300446, NM(124), SITE(202757), t300447, uint32_t(4)); }); });
}
} }
(void)({ const Value t300453 = p_122537; ({ const Value t300454[] = {add(a2_122538, Value((0.16 * num(s2_122540)))), add(y_122539, Value((1.86 * num(s2_122540)))), Value((0.05 * num(s2_122540))), TX(18728), Value(0.0)}; invoke(t300453, NM(171), SITE(202758), t300454, uint32_t(5)); }); });
return undefined;
}
// wheel6 192098
Value f23344(Value a2_122825, double r4_122826, Value c2_122827, Value p_122817, double s2_122819) { Globals& G = *now_; if (missing(c2_122827)) c2_122827 = TX(4469); 
(void)({ const Value t301029 = p_122817; ({ const Value t301030[] = {a2_122825, Value(r4_122826), Value(r4_122826), TX(18830), G.INK23_6654, Value(0.012)}; invoke(t301029, NM(171), SITE(202986), t301030, uint32_t(6)); }); });
(void)({ const Value t301031 = p_122817; ({ const Value t301032[] = {a2_122825, Value(r4_122826), Value((r4_122826 * 0.55)), c2_122827, Value(0.0)}; invoke(t301031, NM(171), SITE(202987), t301032, uint32_t(5)); }); });
{ double i_122828 = 0.0;
for (; (i_122828 < 5.0); (i_122828 = (i_122828 + 1.0))) {
(void)({ const Value t301034 = p_122817; ({ const Value t301035[] = {listed({listed({a2_122825, Value(r4_122826)}), listed({add(a2_122825, Value(((num(({ const Value t301036[] = {Value(((({ double t301037 = i_122828; (t301037 * num(G.TAU89_6653)); }) / 5.0) - (s2_122819 / r4_122826)))}; call(G.cos12_6658, undefined, t301036, uint32_t(1)); })) * r4_122826) * 0.5))), Value((r4_122826 + ((num(({ const Value t301038[] = {Value(((({ double t301039 = i_122828; (t301039 * num(G.TAU89_6653)); }) / 5.0) - (s2_122819 / r4_122826)))}; call(G.sin13_6657, undefined, t301038, uint32_t(1)); })) * r4_122826) * 0.5)))})}), TX(18799), Value((r4_122826 * 0.1))}; invoke(t301034, NM(117), SITE(202988), t301035, uint32_t(3)); }); });
} }
return undefined;
}
// function 192112
Value w23346(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_122814 = c.fn->held_()[0]; const Value t_122818 = c.fn->held_()[1]; const Value q2_122809 = c.fn->held_()[2]; const Value p_122817 = c.fn->held_()[3]; const double s2_122819 = num(c.fn->held_()[4]);  Value p2_122833 = c[0]; 
if (equal(pull2_122814, TX(180))) {
{
(void)({ const Value t301041 = p2_122833; ({ const Value t301042[] = {Value(0.35), Value(0.75), Value(2.2), Value(0.5), TX(18831), G.INK23_6654, Value(0.016), Value(0.05)}; invoke(t301041, NM(61), SITE(202990), t301042, uint32_t(8)); }); });
(void)({ const Value t301043 = p2_122833; ({ const Value t301044[] = {Value(1.5), Value(0.78), Value(1.2), Value(0.62), TX(18831), G.INK23_6654, Value(0.016), Value(0.06)}; invoke(t301043, NM(61), SITE(202991), t301044, uint32_t(8)); }); });
{ double i_122834 = 0.0;
for (; (i_122834 < 5.0); (i_122834 = (i_122834 + 1.0))) {
(void)({ const Value t301046 = p2_122833; ({ const Value t301047[] = {Value((1.9 + (i_122834 * 0.13))), Value(0.86), Value(0.05), Value(0.4), TX(18832), Value(0.0)}; invoke(t301046, NM(61), SITE(202992), t301047, uint32_t(6)); }); });
} }
(void)({ const Value t301048 = p2_122833; ({ const Value t301049[] = {listed({listed({Value(1.85), Value(1.38)}), listed({Value(1.85), Value(2.05)})}), TX(5928), Value(0.07)}; invoke(t301048, NM(570), SITE(202993), t301049, uint32_t(3)); }); });
(void)({ const Value t301050[] = {p2_122833, t_122818, Value(1.85), Value(2.1), Value(4.0), Value(0.7), Value(0.12), listed({Value(90.0), Value(94.0), Value(96.0)}), Value(0.35), Value((-1.1)), Value(0.5)}; call(G.smoke5_6533, undefined, t301050, uint32_t(11)); });
(void)({ const Value t301051[] = {p2_122833, Value(0.85), TX(3635), ({ Obj* t301052 = object(5); copyInto(t301052, get(G.HOST2_6678, NM(1804), SITE(202994))); t301052->put(NM(801), Value(1.0)); t301052->put(NM(361), TX(2385)); t301052->put(NM(174), t_122818); t301052->put(NM(239), Value(0.0)); Value{t301052}; }), Value(0.8)}; call(G.man2_6526, undefined, t301051, uint32_t(5)); });
(void)({ const Value t301053 = p2_122833; ({ const Value t301054[] = {listed({listed({Value(0.35), Value(1.25)}), listed({Value(0.4), Value(2.42)})}), TX(18832), Value(0.05)}; invoke(t301053, NM(570), SITE(202995), t301054, uint32_t(3)); }); });
(void)({ const Value t301055 = p2_122833; ({ const Value t301056[] = {listed({listed({Value(1.5), Value(1.4)}), listed({Value(1.45), Value(2.42)})}), TX(18832), Value(0.05)}; invoke(t301055, NM(570), SITE(202996), t301056, uint32_t(3)); }); });
(void)({ const Value t301057 = p2_122833; ({ const Value t301058[] = {Value(0.2), Value(2.42), Value(1.45), Value(0.08), TX(1941), G.INK23_6654, Value(0.012)}; invoke(t301057, NM(61), SITE(202997), t301058, uint32_t(7)); }); });
(void)f23344(Value(0.75), 0.62, TX(18833), p_122817, s2_122819);
(void)f23344(Value(2.35), 0.36, TX(18833), p_122817, s2_122819);
}
} else {
if (equal(pull2_122814, TX(768))) {
{
Value c2_122835 = (truthy(get(q2_122809, NM(2218), SITE(202998))) ? TX(4904) : TX(18140)); Value d_122836 = (truthy(get(q2_122809, NM(2218), SITE(202999))) ? TX(18140) : TX(18808));
(void)({ const Value t301059 = p2_122833; ({ const Value t301060[] = {TX(18834), c2_122835, G.INK23_6654, Value(0.018)}; invoke(t301059, NM(550), SITE(203000), t301060, uint32_t(4)); }); });
(void)({ const Value t301061 = p2_122833; ({ const Value t301062[] = {TX(18835), d_122836, Value(0.0)}; invoke(t301061, NM(550), SITE(203001), t301062, uint32_t(3)); }); });
(void)({ const Value t301063 = p2_122833; ({ const Value t301064[] = {TX(18836), TX(18114), G.INK23_6654, Value(0.012)}; invoke(t301063, NM(550), SITE(203002), t301064, uint32_t(4)); }); });
if (truthy(get(q2_122809, NM(2218), SITE(203003)))) {
{
(void)({ const Value t301065 = p2_122833; ({ const Value t301066[] = {Value(0.35), Value(1.25), Value(0.75), Value(0.5), TX(18114), G.INK23_6654, Value(0.012)}; invoke(t301065, NM(61), SITE(203004), t301066, uint32_t(7)); }); });
(void)({ const Value t301067 = p2_122833; ({ const Value t301068[] = {Value(1.25), Value(1.25), Value(0.75), Value(0.5), TX(18114), G.INK23_6654, Value(0.012)}; invoke(t301067, NM(61), SITE(203005), t301068, uint32_t(7)); }); });
(void)({ const Value t301069 = p2_122833; ({ const Value t301070[] = {TX(18837), TX(17843), G.INK23_6654, Value(0.012)}; invoke(t301069, NM(550), SITE(203006), t301070, uint32_t(4)); }); });
(void)({ const Value t301071 = p2_122833; ({ const Value t301072[] = {Value(0.6), Value(2.03), Value(0.05), Value(0.12), TX(5928), Value(0.0)}; invoke(t301071, NM(61), SITE(203007), t301072, uint32_t(6)); }); });
(void)({ const Value t301073 = p2_122833; ({ const Value t301074[] = {Value(2.3), Value(2.03), Value(0.05), Value(0.15), TX(5928), Value(0.0)}; invoke(t301073, NM(61), SITE(203008), t301074, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t301075 = p2_122833; ({ const Value t301076[] = {TX(16999), Value(1.2), Value(1.36), Value(0.4), TX(18838)}; invoke(t301075, NM(174), SITE(203009), t301076, uint32_t(5)); }); });
}
}
(void)({ const Value t301077[] = {p2_122833, Value(2.48), (truthy(get(q2_122809, NM(2218), SITE(203010))) ? TX(3069) : TX(3635)), ({ Obj* t301078 = object(6); copyInto(t301078, (truthy(get(q2_122809, NM(2218), SITE(203012))) ? Value(0.0) : ({ Value t301079 = G.HOST2_6678; element(t301079, get(q2_122809, NM(104), SITE(203011))); }))); t301078->put(NM(361), TX(2385)); t301078->put(NM(801), Value(1.0)); t301078->put(NM(239), Value(0.0)); t301078->put(NM(174), t_122818); t301078->put(NM(876), made(SHAPE(1040), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})); Value{t301078}; }), Value(0.38)}; call(G.man2_6526, undefined, t301077, uint32_t(5)); });
(void)({ const Value t301080 = p2_122833; ({ const Value t301081[] = {TX(18839), c2_122835, Value(0.0)}; invoke(t301080, NM(550), SITE(203013), t301081, uint32_t(3)); }); });
(void)({ const Value t301082 = p2_122833; ({ const Value t301083[] = {TX(18840), d_122836, Value(0.0)}; invoke(t301082, NM(550), SITE(203014), t301083, uint32_t(3)); }); });
(void)({ const Value t301084 = p2_122833; ({ const Value t301085[] = {listed({listed({Value(2.2), Value(0.45)}), listed({Value(2.2), Value(1.9)})}), TX(18739), Value(0.012)}; invoke(t301084, NM(117), SITE(203015), t301085, uint32_t(3)); }); });
(void)({ const Value t301086 = p2_122833; ({ const Value t301087[] = {Value(2.35), Value(1.0), Value(0.16), Value(0.04), TX(5928), Value(0.0)}; invoke(t301086, NM(61), SITE(203016), t301087, uint32_t(6)); }); });
(void)f23344(Value(0.75), 0.33, undefined, p_122817, s2_122819);
(void)f23344(Value(2.85), 0.33, undefined, p_122817, s2_122819);
(void)({ const Value t301088 = p2_122833; ({ const Value t301089[] = {Value(3.53), Value(0.68), Value(0.07), TX(18841), G.INK23_6654, Value(0.01)}; invoke(t301088, NM(171), SITE(203017), t301089, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t301090 = p2_122833; ({ const Value t301091[] = {Value(0.1), Value(0.5), Value(2.2), Value(0.2), TX(5928), G.INK23_6654, Value(0.014)}; invoke(t301090, NM(61), SITE(203018), t301091, uint32_t(7)); }); });
(void)({ const Value t301092 = p2_122833; ({ const Value t301093[] = {Value(0.15), Value(0.7), Value(1.35), Value(0.3), TX(18829), G.INK23_6654, Value(0.014)}; invoke(t301092, NM(61), SITE(203019), t301093, uint32_t(7)); }); });
(void)({ const Value t301094 = p2_122833; ({ const Value t301095[] = {listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.95), Value(1.75)})}), TX(18829), Value(0.09)}; invoke(t301094, NM(570), SITE(203020), t301095, uint32_t(3)); }); });
(void)({ const Value t301096 = p2_122833; ({ const Value t301097[] = {Value(0.25), Value(1.0), Value(0.5), Value(0.25), TX(1840), G.INK23_6654, Value(0.012)}; invoke(t301096, NM(61), SITE(203021), t301097, uint32_t(7)); }); });
(void)({ const Value t301098 = p2_122833; ({ const Value t301099[] = {TX(18842), TX(18829), G.INK23_6654, Value(0.018)}; invoke(t301098, NM(550), SITE(203022), t301099, uint32_t(4)); }); });
(void)({ const Value t301100 = p2_122833; ({ const Value t301101[] = {TX(18843), TX(18114), G.INK23_6654, Value(0.012)}; invoke(t301100, NM(550), SITE(203023), t301101, uint32_t(4)); }); });
(void)({ const Value t301102 = p2_122833; ({ const Value t301103[] = {Value(2.05), Value(1.3), Value(0.8), Value(0.58), Value(function(w23347, "", 1, {t_122818}, 2))}; invoke(t301102, NM(121), SITE(203024), t301103, uint32_t(5)); }); });
(void)({ const Value t301104 = p2_122833; ({ const Value t301105[] = {Value(3.5), Value(0.6), Value(0.1), Value(0.2), TX(5928), Value(0.0)}; invoke(t301104, NM(61), SITE(203025), t301105, uint32_t(6)); }); });
(void)({ const Value t301106 = p2_122833; ({ const Value t301107[] = {Value(1.9), Value(2.0), Value(0.5), Value(0.1), TX(18844), G.INK23_6654, Value(0.01)}; invoke(t301106, NM(61), SITE(203026), t301107, uint32_t(7)); }); });
(void)f23344(Value(0.8), 0.42, undefined, p_122817, s2_122819);
(void)f23344(Value(2.95), 0.42, undefined, p_122817, s2_122819);
(void)({ const Value t301108 = p2_122833; ({ const Value t301109[] = {Value(3.5), Value(0.92), Value(0.075), TX(18841), G.INK23_6654, Value(0.01)}; invoke(t301108, NM(171), SITE(203027), t301109, uint32_t(6)); }); });
}
}
}
return undefined;
}
// quiet 192494
Value w23417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t301508; t301508 = ({ const Value t301509 = get(get(self, NM(3849), SITE(203337)), NM(2384), SITE(203338)); if (t301509.none()) goto L301507; invoke(t301509, NM(1150), SITE(203339), nullptr, uint32_t(0)); }); L301507: t301508; });
if (truthy(get(self, NM(220), SITE(203340)))) {
{
(void)({ const Value t301510 = null; set(self, NM(220), t301510, SITE(203341)); t301510; });
(void)({ Value t301512; t301512 = ({ const Value t301513 = get(self, NM(3849), SITE(203342)); const Value t301514 = get(t301513, NM(2182), SITE(203343)); if (t301514.none()) goto L301511; ({ const Value t301515[] = {null}; call(t301514, t301513, t301515, uint32_t(1)); }); }); L301511: t301512; });
}
}
return undefined;
}
// function 192620
Value w23433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t301767 = self; ({ const Value t301768[] = {Value(true)}; invoke(t301767, NM(451), SITE(203628), t301768, uint32_t(1)); }); });
}
// function 192875
Value w23487(const Call& c) { (void)c;   const Value id_123107 = c.fn->held_()[0];  Value x_123114 = c[0]; 
return Value(equal(get(get(x_123114, NM(105), SITE(204145)), NM(1990), SITE(204146)), id_123107));
}
// home 192901
Value w23499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123141 = c[0]; 
Value s2_123142 = get(self, NM(103), SITE(204182)); Value now4_123143 = f5958(s2_123142); Value car3_123144 = get(now4_123143, NM(1137), SITE(204183)); Value q2_123145 = get(self, NM(4461), SITE(204184)); Value out10_123146 = listed({(truthy(({ const Value t302253 = q2_123145; !truthy(t302253) ? t302253 : Value(({ Value t302252 = get(q2_123145, NM(2120), SITE(204188)); equal(t302252, get(s2_123142, NM(2120), SITE(204189))); })); })) ? ({ const Value t302250 = self; ({ const Value t302251[] = {get(q2_123145, NM(221), SITE(204185)), get(q2_123145, NM(2238), SITE(204186)), listed({TX(3352)})}; invoke(t302250, NM(1080), SITE(204187), t302251, uint32_t(3)); }); }) : TX(2)), ({ const Value t302254 = self; invoke(t302254, NM(2307), SITE(204190), nullptr, uint32_t(0)); })});
Value fresh5_123147 = ({ const Value t302255 = get(now4_123143, NM(2384), SITE(204191)); !truthy(t302255) ? t302255 : Value(!truthy(get(get(now4_123143, NM(2384), SITE(204192)), NM(2161), SITE(204193)))); });
for (Walk t302256(get(now4_123143, NM(2385), SITE(204194))); t302256.next();) { Value g_123149 = t302256.now();
if ((equal(get(g_123149, NM(83), SITE(204195)), TX(1320)) && !truthy(fresh5_123147))) {
(void)({ const Value t302257 = out10_123146; ({ const Value t302258[] = {Value((less(lengthOf(get(g_123149, NM(39), SITE(204196)), SITE(204197)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18957), ({ const Value t302259 = self; ({ const Value t302260[] = {g_123149}; invoke(t302259, NM(4471), SITE(204198), t302260, uint32_t(1)); }); }), TX(18936), ({ const Value t302261[] = {get(g_123149, NM(107), SITE(204199))}; call(G.h3_6718, undefined, t302261, uint32_t(1)); }), TX(18958), ({ const Value t302262[] = {get(g_123149, NM(39), SITE(204200))}; call(G.h3_6718, undefined, t302262, uint32_t(1)); }), TX(18959), ({ const Value t302265 = ({ const Value t302263 = get(g_123149, NM(2167), SITE(204201)); ({ const Value t302264[] = {Value(function(w23500, "", 1, {self}, 2))}; invoke(t302263, NM(16), SITE(204202), t302264, uint32_t(1)); }); }); ({ const Value t302266[] = {TX(2)}; invoke(t302265, NM(17), SITE(204203), t302266, uint32_t(1)); }); }), TX(18902)})}; invoke(t302257, NM(526), SITE(204204), t302258, uint32_t(3)); }); });
}
}
if (truthy(get(now4_123143, NM(2384), SITE(204205)))) {
if (truthy(fresh5_123147)) { (void)({ const Value t302267 = out10_123146; ({ Arr* t302268 = array(4); t302268->push(Value(1.0)); t302268->push(Value(0.0)); t302268->push(({ const Value t302269 = get(self, NM(2235), SITE(204206)); ({ const Value t302270[] = {get(now4_123143, NM(2384), SITE(204207))}; invoke(t302269, NM(1820), SITE(204208), t302270, uint32_t(1)); }); })); spread(t302268, ({ const Value t302273 = ({ const Value t302271 = get(now4_123143, NM(2385), SITE(204209)); ({ const Value t302272[] = {Value(function(w23501, "", 1, {}, 2))}; invoke(t302271, NM(70), SITE(204210), t302272, uint32_t(1)); }); }); ({ const Value t302274[] = {Value(function(w23502, "", 1, {now4_123143}, 2))}; invoke(t302273, NM(16), SITE(204211), t302274, uint32_t(1)); }); })); const Value t302268r = invoke(t302267, NM(526), SITE(204212), t302268->a, uint32_t(t302268->n)); keep(t302268); t302268r; }); });
 } else { (void)({ const Value t302275 = out10_123146; ({ const Value t302276[] = {({ const Value t302277 = get(self, NM(2235), SITE(204213)); ({ const Value t302278[] = {get(now4_123143, NM(2384), SITE(204214))}; invoke(t302277, NM(1820), SITE(204215), t302278, uint32_t(1)); }); })}; invoke(t302275, NM(2), SITE(204216), t302276, uint32_t(1)); }); });
 }
}
if (truthy(get(now4_123143, NM(474), SITE(204217)))) {
(void)({ const Value t302279 = out10_123146; ({ const Value t302280[] = {({ const Value t302281 = get(self, NM(695), SITE(204218)); ({ const Value t302282[] = {get(now4_123143, NM(474), SITE(204219))}; invoke(t302281, NM(1820), SITE(204220), t302282, uint32_t(1)); }); })}; invoke(t302279, NM(2), SITE(204221), t302280, uint32_t(1)); }); });
}
if (truthy(car3_123144)) {
(void)({ const Value t302283 = out10_123146; ({ const Value t302284[] = {glue({TX(18960), (truthy(get(car3_123144, NM(2166), SITE(204223))) ? TX(18961) : glue({TX(18962), get(car3_123144, NM(80), SITE(204222)), TX(18963)})), TX(18964), ({ const Value t302285[] = {(truthy(get(car3_123144, NM(2166), SITE(204226))) ? ({ const Value t302286[] = {get(car3_123144, NM(495), SITE(204224))}; call(G.carName_5722, undefined, t302286, uint32_t(1)); }) : ({ const Value t302287[] = {get(car3_123144, NM(495), SITE(204225))}; call(G.ours2_5725, undefined, t302287, uint32_t(1)); }))}; call(G.h3_6718, undefined, t302285, uint32_t(1)); }), TX(6831), ({ const Value t302288[] = {made(SHAPE(1199), {get(car3_123144, NM(495), SITE(204227)), ({ const Value t302289[] = {car3_123144}; call(G.coatOf2_5795, undefined, t302289, uint32_t(1)); })})}; call(G.pic3_6711, undefined, t302288, uint32_t(1)); }), TX(17593), ({ const Value t302290[] = {get(now4_123143, NM(777), SITE(204228))}; call(G.h3_6718, undefined, t302290, uint32_t(1)); }), (truthy(({ const Value t302296 = ({ const Value t302294 = get(car3_123144, NM(2166), SITE(204230)); truthy(t302294) ? t302294 : Value(looseEqual(get(car3_123144, NM(2185), SITE(204231)), null)); }); truthy(t302296) ? t302296 : Value(!truthy(({ const Value t302295[] = {get(car3_123144, NM(495), SITE(204232))}; call(G.roadable_5792, undefined, t302295, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t302291[] = {get(({ Value t302293 = G.FEEL2_5836; element(t302293, ({ const Value t302292[] = {car3_123144}; call(G.feelAt_5837, undefined, t302292, uint32_t(1)); })); }), NM(91), SITE(204229))}; call(G.h3_6718, undefined, t302291, uint32_t(1)); }), TX(2883)})), TX(66), ({ const Value t302297[] = {({ const Value t302298[] = {s2_123142, car3_123144}; call(G.asLeft_5968, undefined, t302298, uint32_t(2)); })}; call(G.bars6_6724, undefined, t302297, uint32_t(1)); }), TX(5147)})}; invoke(t302283, NM(2), SITE(204233), t302284, uint32_t(1)); }); });
} else {
(void)({ const Value t302299 = out10_123146; ({ const Value t302300[] = {({ const Value t302301 = self; ({ const Value t302302[] = {TX(305), Value(object())}; invoke(t302301, NM(4450), SITE(204234), t302302, uint32_t(2)); }); }), glue({TX(18965), (truthy(lengthOf(get(s2_123142, NM(1508), SITE(204235)), SITE(204236))) ? TX(18966) : TX(18967)), TX(18968)})}; invoke(t302299, NM(2), SITE(204237), t302300, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123142, NM(1508), SITE(204238)), SITE(204239)), Value(1.0), 1)) {
(void)({ const Value t302303 = out10_123146; ({ const Value t302304[] = {glue({TX(18969), ({ const Value t302309 = ({ const Value t302307 = ({ const Value t302305 = get(s2_123142, NM(1508), SITE(204240)); ({ const Value t302306[] = {Value(function(w23503, "", 1, {car3_123144}, 2))}; invoke(t302305, NM(70), SITE(204241), t302306, uint32_t(1)); }); }); ({ const Value t302308[] = {Value(function(w23504, "", 1, {}, 2))}; invoke(t302307, NM(16), SITE(204242), t302308, uint32_t(1)); }); }); ({ const Value t302310[] = {TX(2)}; invoke(t302309, NM(17), SITE(204243), t302310, uint32_t(1)); }); }), TX(2848)})}; invoke(t302303, NM(2), SITE(204244), t302304, uint32_t(1)); }); });
}
for (Walk t302311(get(now4_123143, NM(2385), SITE(204245))); t302311.next();) { Value g_123155 = t302311.now();
if (!equal(get(g_123155, NM(83), SITE(204246)), TX(1320))) {
(void)({ const Value t302312 = out10_123146; ({ const Value t302313[] = {({ const Value t302314 = self; ({ const Value t302315[] = {TX(4242), get(g_123155, NM(107), SITE(204247)), TX(2), TX(16279), Value(function(w23505, "", 0, {g_123155, self}, 2))}; invoke(t302314, NM(4472), SITE(204248), t302315, uint32_t(5)); }); })}; invoke(t302312, NM(2), SITE(204249), t302313, uint32_t(1)); }); });
}
}
for (Walk t302316(get(now4_123143, NM(2386), SITE(204250))); t302316.next();) { Value d_123157 = t302316.now();
{
Value x_123158 = get(d_123157, NM(2070), SITE(204251));
if (truthy(get(d_123157, NM(1072), SITE(204252)))) {
continue;
}
Value rows6_123159 = (truthy(x_123158) ? listed({({ Obj* t302317 = object(2); copyInto(t302317, x_123158); t302317->put(NM(2168), glue({get(d_123157, NM(91), SITE(204253)), TX(2952), get(x_123158, NM(2168), SITE(204254))})); Value{t302317}; })}) : Value(array()));
(void)({ const Value t302318 = out10_123146; ({ const Value t302319[] = {glue({TX(18662), ({ const Value t302322 = ({ const Value t302320 = rows6_123159; ({ const Value t302321[] = {Value(function(w23507, "", 1, {self}, 2))}; invoke(t302320, NM(16), SITE(204255), t302321, uint32_t(1)); }); }); ({ const Value t302323[] = {TX(2)}; invoke(t302322, NM(17), SITE(204256), t302323, uint32_t(1)); }); }), (truthy(lengthOf(get(d_123157, NM(147), SITE(204274)), SITE(204275))) ? ({ Value t302331 = (truthy(({ Value t302328 = get(self, NM(1990), SITE(204260)); element(t302328, get(d_123157, NM(91), SITE(204261))); })) ? ({ const Value t302326 = ({ const Value t302324 = get(d_123157, NM(147), SITE(204257)); ({ const Value t302325[] = {Value(function(w23508, "", 1, {self}, 2))}; invoke(t302324, NM(16), SITE(204258), t302325, uint32_t(1)); }); }); ({ const Value t302327[] = {TX(2)}; invoke(t302326, NM(17), SITE(204259), t302327, uint32_t(1)); }); }) : TX(2)); add(t302331, glue({TX(18949), get(d_123157, NM(91), SITE(204262)), TX(18970), (truthy(x_123158) ? (truthy(({ Value t302329 = get(self, NM(1990), SITE(204266)); element(t302329, get(d_123157, NM(91), SITE(204267))); })) ? TX(18971) : glue({lengthOf(get(d_123157, NM(147), SITE(204263)), SITE(204264)), TX(18972), get(d_123157, NM(91), SITE(204265))})) : glue({get(d_123157, NM(91), SITE(204268)), TX(2952), get(d_123157, NM(2291), SITE(204269))})), TX(18973), (truthy(({ Value t302330 = get(self, NM(1990), SITE(204270)); element(t302330, get(d_123157, NM(91), SITE(204271))); })) ? TX(5093) : TX(2972)), TX(18974)})); }) : (truthy(x_123158) ? TX(2) : glue({TX(18975), get(d_123157, NM(91), SITE(204272)), TX(2952), ({ const Value t302332[] = {get(d_123157, NM(2291), SITE(204273))}; call(G.h3_6718, undefined, t302332, uint32_t(1)); }), TX(2803)}))), TX(2848)})}; invoke(t302318, NM(2), SITE(204276), t302319, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_123143, NM(1288), SITE(204277)), SITE(204278)))) {
(void)({ const Value t302333 = out10_123146; ({ const Value t302334[] = {glue({TX(18662), ({ const Value t302337 = ({ const Value t302335 = get(now4_123143, NM(1288), SITE(204279)); ({ const Value t302336[] = {Value(function(w23509, "", 1, {self}, 2))}; invoke(t302335, NM(16), SITE(204280), t302336, uint32_t(1)); }); }); ({ const Value t302338[] = {TX(2)}; invoke(t302337, NM(17), SITE(204281), t302338, uint32_t(1)); }); }), TX(2848)})}; invoke(t302333, NM(2), SITE(204282), t302334, uint32_t(1)); }); });
}
for (Walk t302339(get(now4_123143, NM(2387), SITE(204283))); t302339.next();) { Value p_123163 = t302339.now();
(void)({ const Value t302340 = out10_123146; ({ const Value t302341[] = {glue({TX(18976), ({ const Value t302342[] = {get(p_123163, NM(1625), SITE(204284))}; call(G.h3_6718, undefined, t302342, uint32_t(1)); }), TX(18923), ({ const Value t302343[] = {get(p_123163, NM(39), SITE(204285))}; call(G.h3_6718, undefined, t302343, uint32_t(1)); }), TX(3037), get(p_123163, NM(219), SITE(204286)), TX(2936), get(p_123163, NM(1320), SITE(204287)), TX(16295), get(p_123163, NM(1081), SITE(204288)), TX(16739)})}; invoke(t302340, NM(2), SITE(204289), t302341, uint32_t(1)); }); });
}
if (truthy(get(now4_123143, NM(2323), SITE(204290)))) {
(void)({ const Value t302344 = out10_123146; ({ const Value t302345[] = {glue({TX(18667), ({ const Value t302346[] = {get(now4_123143, NM(2323), SITE(204291))}; call(G.h3_6718, undefined, t302346, uint32_t(1)); }), TX(2803)})}; invoke(t302344, NM(2), SITE(204292), t302345, uint32_t(1)); }); });
}
Value tiles3_123148 = glue({TX(18977), ({ const Value t302349 = ({ const Value t302347 = get(now4_123143, NM(2389), SITE(204293)); ({ const Value t302348[] = {Value(function(w23510, "", 1, {}, 2))}; invoke(t302347, NM(16), SITE(204294), t302348, uint32_t(1)); }); }); ({ const Value t302350[] = {TX(2)}; invoke(t302349, NM(17), SITE(204295), t302350, uint32_t(1)); }); }), TX(2848)});
(void)({ const Value t302351 = out10_123146; ({ const Value t302352[] = {tiles3_123148}; invoke(t302351, NM(2), SITE(204296), t302352, uint32_t(1)); }); });
if (truthy(get(now4_123143, NM(2115), SITE(204297)))) {
(void)({ const Value t302353 = out10_123146; ({ const Value t302354[] = {({ const Value t302355 = get(self, NM(2235), SITE(204298)); ({ const Value t302356[] = {get(now4_123143, NM(2115), SITE(204299))}; invoke(t302355, NM(2115), SITE(204300), t302356, uint32_t(1)); }); })}; invoke(t302353, NM(2), SITE(204301), t302354, uint32_t(1)); }); });
}
if (truthy(({ const bool t302358 = !truthy(({ const Value t302357[] = {s2_123142, TX(3165)}; call(G.hint_8301, undefined, t302357, uint32_t(2)); })); !t302358 ? Value(t302358) : lengthOf(get(s2_123142, NM(2277), SITE(204302)), SITE(204303)); }))) {
(void)({ const Value t302359 = out10_123146; ({ const Value t302360[] = {glue({TX(18667), ({ const Value t302361[] = {get(({ const Value t302362 = get(s2_123142, NM(2277), SITE(204304)); ({ const Value t302363[] = {Value((-1.0))}; invoke(t302362, NM(81), SITE(204305), t302363, uint32_t(1)); }); }), NM(174), SITE(204306))}; call(G.h3_6718, undefined, t302361, uint32_t(1)); }), TX(2803)})}; invoke(t302359, NM(2), SITE(204307), t302360, uint32_t(1)); }); });
}
return made(SHAPE(3221), {glue({TX(18978), get(s2_123142, NM(2120), SITE(204308)), TX(2936), Value(G.WEEKS_5699)}), glue({TX(3910), get(s2_123142, NM(678), SITE(204309))}), ({ const Value t302364 = out10_123146; ({ const Value t302365[] = {TX(2)}; invoke(t302364, NM(17), SITE(204310), t302365, uint32_t(1)); }); }), ({ Value t302377 = add(tiles3_123148, ({ const Value t302366 = self; ({ const Value t302367[] = {get(now4_123143, NM(2175), SITE(204311)), get(get(now4_123143, NM(2175), SITE(204312)), NM(461), SITE(204313))}; invoke(t302366, NM(2175), SITE(204314), t302367, uint32_t(2)); }); })); add(t302377, (truthy(get(now4_123143, NM(2388), SITE(204327))) ? glue({TX(18979), Value((num(({ const Value t302368 = get(self, NM(100), SITE(204315)); ({ const Value t302369[] = {get(now4_123143, NM(2388), SITE(204316))}; invoke(t302368, NM(2), SITE(204317), t302369, uint32_t(1)); }); })) - 1.0)), TX(5095), ({ const Value t302370[] = {get(get(now4_123143, NM(2388), SITE(204318)), NM(2168), SITE(204319))}; call(G.h3_6718, undefined, t302370, uint32_t(1)); }), (truthy(get(get(now4_123143, NM(2388), SITE(204325)), NM(461), SITE(204326))) ? glue({TX(2962), ({ const Value t302375 = ({ const Value t302373 = ({ const Value t302371 = get(get(now4_123143, NM(2388), SITE(204320)), NM(461), SITE(204321)); ({ const Value t302372[] = {TX(2063)}; invoke(t302371, NM(20), SITE(204322), t302372, uint32_t(1)); }); }); ({ const Value t302374[] = {Value(function(w23511, "", 1, {}, 2))}; invoke(t302373, NM(16), SITE(204323), t302374, uint32_t(1)); }); }); ({ const Value t302376[] = {TX(2)}; invoke(t302375, NM(17), SITE(204324), t302376, uint32_t(1)); }); }), TX(2963)}) : TX(2)), TX(5147)}) : TX(2))); })});
}
// track2 193300
Value w23630(const Call& c) { Globals& G = *now_; (void)c;     Value i_123414 = c[0]; 
Value c2_123415 = element(G.cars5_6737, i_123414); Value d_123416 = ({ Value t303183 = get(c2_123415, NM(1450), SITE(205093)); element(t303183, get(G.S43_6759, NM(1450), SITE(205094))); });
Value finish2_123417 = ({ const Value t303189 = ({ Value t303185; t303185 = ({ const Value t303187 = ({ const Value t303186 = get(G.S43_6759, NM(680), SITE(205095)); if (t303186.none()) goto L303184; get(t303186, NM(617), SITE(205096)); }); if (t303187.none()) goto L303184; get(t303187, NM(1852), SITE(205097)); }); L303184: t303185; }); !t303189.none() ? t303189 : get(({ Value t303188 = G.DIST2_24; element(t303188, get(G.S43_6759, NM(1450), SITE(205098))); }), NM(302), SITE(205099)); });
return made(SHAPE(3269), {finish2_123417, Value((num(({ double t303209 = ({ double t303207 = ({ Value t303204 = ({ const Value t303190 = global(NM(14), SITE(205100)); ({ Arr* t303191 = array(2); t303191->push(get(d_123416, NM(2023), SITE(205101))); spread(t303191, (truthy(({ const Value t303198 = ({ Value t303195; t303195 = ({ const Value t303197 = ({ const Value t303196 = get(G.S43_6759, NM(680), SITE(205110)); if (t303196.none()) goto L303194; get(t303196, NM(617), SITE(205111)); }); if (t303197.none()) goto L303194; get(t303197, NM(2195), SITE(205112)); }); L303194: t303195; }); !truthy(t303198) ? t303198 : get(get(G.S43_6759, NM(680), SITE(205113)), NM(1137), SITE(205114)); })) ? ({ const Value t303192 = listed({get(get(get(G.S43_6759, NM(680), SITE(205102)), NM(1137), SITE(205103)), NM(495), SITE(205104)), get(get(get(get(G.S43_6759, NM(680), SITE(205105)), NM(617), SITE(205106)), NM(2195), SITE(205107)), NM(495), SITE(205108))}); ({ const Value t303193[] = {Value(function(w23631, "", 1, {}, 2))}; invoke(t303192, NM(16), SITE(205109), t303193, uint32_t(1)); }); }) : Value(array()))); const Value t303191r = invoke(t303190, NM(130), SITE(205115), t303191->a, uint32_t(t303191->n)); keep(t303191); t303191r; }); }); (num(t303204) * num(({ const Value t303203 = ({ const bool t303202 = equal(get(G.S43_6759, NM(1221), SITE(205116)), TX(52)); !t303202 ? Value(t303202) : ({ Value t303200; t303200 = get(({ const Value t303201 = G.place8_6762; if (t303201.none()) goto L303199; get(t303201, NM(640), SITE(205117)); }), NM(673), SITE(205118)); L303199: t303200; }); }); truthy(t303203) ? t303203 : Value(1.0); }))); }); (t303207 * num(({ const Value t303206 = ({ const bool t303205 = equal(get(G.S43_6759, NM(1221), SITE(205119)), TX(52)); !t303205 ? Value(t303205) : get(G.S43_6759, NM(673), SITE(205120)); }); truthy(t303206) ? t303206 : Value(1.0); }))); }); add(Value(t303209), get(({ Value t303208 = G.DIST2_24; element(t303208, get(G.S43_6759, NM(1450), SITE(205121))); }), NM(302), SITE(205122))); })) - num(finish2_123417))), get(d_123416, NM(2021), SITE(205123)), get(d_123416, NM(2022), SITE(205124)), get(d_123416, NM(1431), SITE(205125)), get(c2_123415, NM(2616), SITE(205126)), get(c2_123415, NM(4476), SITE(205127)), get(c2_123415, NM(2625), SITE(205128))});
}
// lasts2 193326
Value w23637(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6759, NM(2536), SITE(205165)), NM(710), SITE(205166))) ? (num(get(get(get(G.S43_6759, NM(1137), SITE(205162)), NM(1556), SITE(205163)), NM(1431), SITE(205164))) * 1.6) : 0.0));
}
// pro 194277
Value w23713(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6759, NM(1137), SITE(205814)), NM(411), SITE(205815)))));
}
// function 195096
Value w23838(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304516 = get(G.body2_6733, NM(18), SITE(206405)); ({ const Value t304517[] = {TX(14087)}; invoke(t304516, NM(2581), SITE(206406), t304517, uint32_t(1)); }); });
}
// item 195182
Value f23874(Value e_123719, Value k_123708, bool many4_123710, Value q2_123709) { Globals& G = *now_; 
Value h4_123720 = ({ Value t304645; t304645 = ({ const Value t304646 = element(G.HINT2_7011, k_123708); if (t304646.none()) goto L304644; element(t304646, element(e_123719, 0.0)); }); L304644: t304645; });
return glue({TX(19304), k_123708, TX(19296), element(e_123719, 0.0), TX(5153), (truthy(f23873(element(e_123719, 0.0), many4_123710, q2_123709)) ? TX(2612) : TX(2)), TX(2979), f23873(element(e_123719, 0.0), many4_123710, q2_123709), TX(14225), (((many4_123710 && less(lengthOf(get(q2_123709, NM(220), SITE(206477)), SITE(206478)), Value(7.0), 1)) && !truthy(f23873(element(e_123719, 0.0), many4_123710, q2_123709))) ? TX(2956) : TX(2)), TX(19319), element(e_123719, 1.0), (truthy(({ const Value t304647 = h4_123720; !truthy(t304647) ? t304647 : Value(equal(k_123708, TX(3247))); })) ? glue({TX(2962), h4_123720, TX(2963)}) : TX(2)), TX(66), (truthy(({ const Value t304648 = h4_123720; !truthy(t304648) ? t304648 : Value(!equal(k_123708, TX(3247))); })) ? glue({TX(2962), h4_123720, TX(2963)}) : TX(2)), (truthy(f23873(element(e_123719, 0.0), many4_123710, q2_123709)) ? G.TICKED_6993 : TX(2)), TX(5147)});
}
Value w23874(const Call& c) { (void)c; const Value k_123708 = c.fn->held_()[0]; const bool many4_123710 = truthy(c.fn->held_()[1]); const Value q2_123709 = c.fn->held_()[2]; return Value(f23874(c[0], k_123708, many4_123710, q2_123709)); }
// function 195243
Value w23906(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_123769 = c.fn->held_()[0]; const Value m3_123768 = c.fn->held_()[1];  const Value t304859 = listOf(c[0]); Value g_123771 = element(t304859, 0.0); Value ks_123772 = element(t304859, 1.0); 
Value q2_123773 = ({ const Value t304864 = ({ const Value t304862 = ({ const Value t304860 = ks_123772; ({ const Value t304861[] = {Value(function(w23907, "", 1, {}, 2))}; invoke(t304860, NM(70), SITE(206678), t304861, uint32_t(1)); }); }); ({ const Value t304863[] = {Value(function(w23908, "", 1, {fr_123769, m3_123768}, 2))}; invoke(t304862, NM(16), SITE(206679), t304863, uint32_t(1)); }); }); ({ const Value t304865[] = {TX(2)}; invoke(t304864, NM(17), SITE(206680), t304865, uint32_t(1)); }); });
return ({ const Value t304866[] = {(equal(g_123771, TX(19413)) ? TX(2831) : g_123771), q2_123773}; call(G.group7_7008, undefined, t304866, uint32_t(2)); });
}
// function 195288
Value w23934(const Call& c) { Globals& G = *now_; (void)c;     const Value t305032 = listOf(c[0]); Value n3_123817 = element(t305032, 0.0); 
Value c2_123818 = add(TX(74), n3_123817); Value d_123819 = ({ const Value t305033[] = {c2_123818}; call(G.doing_7025, undefined, t305033, uint32_t(1)); });
return glue({TX(19559), c2_123818, TX(5153), (equal(G.chosen_7023, c2_123818) ? TX(2612) : TX(2)), TX(19560), ({ const Value t305036 = ({ const Value t305034 = G.pad2_7148; ({ const Value t305035[] = {c2_123818}; invoke(t305034, NM(91), SITE(206837), t305035, uint32_t(1)); }); }); ({ const Value t305037[] = {TX(19561), TX(2)}; invoke(t305036, NM(1654), SITE(206838), t305037, uint32_t(2)); }); }), TX(19562), ({ const Value t305042 = ({ const Value t305040 = ({ const Value t305038 = d_123819; ({ const Value t305039[] = {Value(function(w23935, "", 1, {}, 2))}; invoke(t305038, NM(16), SITE(206839), t305039, uint32_t(1)); }); }); ({ const Value t305041[] = {TX(2834)}; invoke(t305040, NM(17), SITE(206840), t305041, uint32_t(1)); }); }); truthy(t305042) ? t305042 : TX(19563); }), TX(19004)});
}
// function 196568
Value w24166(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306339 = equal(get(G.S43_6759, NM(1221), SITE(207894)), TX(3061)); !t306339 ? Value(t306339) : call(G.togDemo_6968, undefined, nullptr, uint32_t(0)); });
}
// function 196575
Value w24178(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6900, undefined, nullptr, uint32_t(0));
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w111, "traffic.js:152 rear"},
{(const void*)w123, "traffic.js:350 function"},
{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)w432, "shadows.js:18 function"},
{(const void*)f479, "germanykit.js:7 Y"}, {(const void*)w479, "germanykit.js:7 Y"},
{(const void*)f522, "waterface.js:21 put7"},
{(const void*)f757, "road.js:36 even"},
{(const void*)f799, "road.js:201 sky3"}, {(const void*)w799, "road.js:201 sky3"},
{(const void*)f826, "road.js:231 heavens"},
{(const void*)w863, "roadcars.js:98 function"},
{(const void*)w866, "roadcars.js:117 carried2"},
{(const void*)w1024, "figure.js:212 knife"},
{(const void*)f1150, "nature.js:8 natural"},
{(const void*)w1177, "stationroom.js:71 r4"},
{(const void*)w1199, "stationroom.js:98 function"},
{(const void*)w1236, "roadstop.js:34 X"},
{(const void*)w1313, "restplace.js:76 function"},
{(const void*)g1388, "stationlocal.js:89 function"}, {(const void*)w1388, "stationlocal.js:89 function"},
{(const void*)w1403, "stationlocal.js:95 function"},
{(const void*)g1537, "stationwild.js:18 function"}, {(const void*)w1537, "stationwild.js:18 function"},
{(const void*)g1572, "stationwild.js:32 function"}, {(const void*)w1572, "stationwild.js:32 function"},
{(const void*)w1648, "stationwild.js:61 function"},
{(const void*)w1725, "stationrest.js:63 function"},
{(const void*)g1874, "stationmoon.js:32 function"}, {(const void*)w1874, "stationmoon.js:32 function"},
{(const void*)w1926, "africabeasts.js:87 function"},
{(const void*)f1962, "cloudpaint.js:74 mass"},
{(const void*)w2068, "roadcut.js:18 function"},
{(const void*)w2118, "roadpaint.js:18 function"},
{(const void*)w2173, "roadpaint.js:73 function"},
{(const void*)f2224, "light.js:86 r4"},
{(const void*)f2249, "lightview.js:16 sunLines"},
{(const void*)f2490, "roadview.js:747 high4"},
{(const void*)f2504, "roadview.js:765 wallY"},
{(const void*)w2522, "roadview.js:808 function"},
{(const void*)f2649, "roadview.js:340 open11"}, {(const void*)w2649, "roadview.js:340 open11"},
{(const void*)w2655, "roadview.js:344 function"},
{(const void*)f2896, "nevadaland.js:168 tiles3"},
{(const void*)w2957, "nevadacity.js:160 function"},
{(const void*)w2969, "africahouses.js:23 tinhouse"},
{(const void*)w3014, "africaview.js:107 function"},
{(const void*)f3184, "asiaplaces.js:100 oldstreet"},
{(const void*)f3197, "asiaplaces.js:127 top3"},
{(const void*)f3222, "africaplaces.js:56 barerows"},
{(const void*)w3316, "floridaview.js:346 function"},
{(const void*)f3351, "floridaplaces.js:125 mover"},
{(const void*)w3392, "moonlock.js:80 function"},
{(const void*)f3393, "moonlock.js:82 lockWord"}, {(const void*)w3393, "moonlock.js:82 lockWord"},
{(const void*)f3448, "mooncity.js:70 r4"}, {(const void*)w3448, "mooncity.js:70 r4"},
{(const void*)f3594, "mooncity.js:234 add11"},
{(const void*)f3615, "moonsky.js:24 r4"}, {(const void*)w3615, "moonsky.js:24 r4"},
{(const void*)f3689, "moonrest.js:37 curio"}, {(const void*)w3689, "moonrest.js:37 curio"},
{(const void*)f3697, "dreamview.js:30 hi"},
{(const void*)w3728, "dreamview.js:131 function"},
{(const void*)w3831, "japantokyo.js:131 function"},
{(const void*)f3872, "japantokyo.js:176 back6"}, {(const void*)w3872, "japantokyo.js:176 back6"},
{(const void*)w4003, "japanroad.js:31 function"},
{(const void*)f4085, "bridges.js:37 brookAt"},
{(const void*)f4108, "earth.js:41 step5"},
{(const void*)w4141, "earth.js:75 function"},
{(const void*)f4176, "earth.js:98 shore5"},
{(const void*)f4202, "gorge.js:14 at19"},
{(const void*)f4215, "gorge.js:56 r4"}, {(const void*)w4215, "gorge.js:56 r4"},
{(const void*)w4287, "sown.js:49 function"},
{(const void*)f4460, "sites.js:318 tar5"},
{(const void*)f4483, "sites.js:344 tape2"},
{(const void*)f4529, "canyon.js:36 temples"},
{(const void*)w4536, "stakes.js:13 function"},
{(const void*)f4554, "stop.js:55 x"},
{(const void*)w4604, "form3.js:102 function"},
{(const void*)f4622, "form3.js:144 bf"}, {(const void*)w4622, "form3.js:144 bf"},
{(const void*)f4685, "form3.js:171 hold2"},
{(const void*)f4859, "meet.js:82 at19"},
{(const void*)f4887, "meet.js:127 V5"},
{(const void*)f4889, "meet.js:128 line10"},
{(const void*)f4893, "gate.js:16 crowd4"},
{(const void*)w4948, "tokyo.js:35 function"},
{(const void*)w5022, "skin.js:22 function"},
{(const void*)w5059, "solid.js:13 function"},
{(const void*)w5221, "solid.js:141 function"},
{(const void*)w5232, "solid.js:145 function"},
{(const void*)w5476, "board.js:51 curve5"},
{(const void*)f5512, "board.js:137 P15"},
{(const void*)w5677, "story.js:573 function"},
{(const void*)w5686, "story.js:532 function"},
{(const void*)f5701, "careerroad.js:17 roadraces"},
{(const void*)w5817, "career.js:415 function"},
{(const void*)w5838, "career.js:468 function"},
{(const void*)f5905, "career.js:772 settle3"},
{(const void*)f6112, "shopunder.js:24 boots"},
{(const void*)w6315, "shophome.js:69 function"},
{(const void*)f6442, "shopshed.js:237 x"},
{(const void*)w6584, "shopacts.js:67 function"},
{(const void*)w6602, "shopacts.js:91 function"},
{(const void*)w6640, "shopacts.js:177 function"},
{(const void*)w6703, "shopdeal.js:114 function"},
{(const void*)w6719, "shopbig.js:26 function"},
{(const void*)w6732, "shopbig.js:41 view"},
{(const void*)w6800, "careerfield.js:15 function"},
{(const void*)f6881, "main.js:577 lineUp"},
{(const void*)w7107, "draw.js:305 function"},
{(const void*)w7111, "draw.js:317 setCar"},
{(const void*)f7126, "draw.js:352 k"}, {(const void*)w7126, "draw.js:352 k"},
{(const void*)f7150, "dials2.js:12 mph"},
{(const void*)f7157, "dials2.js:16 clear2"},
{(const void*)w7166, "dials2.js:33 back"},
{(const void*)w7170, "dials2.js:42 back"},
{(const void*)w7211, "dials2.js:159 function"},
{(const void*)w7323, "dials2.js:431 max"},
{(const void*)w7356, "dials.js:38 hear"},
{(const void*)w7364, "dials.js:57 seg"},
{(const void*)w7458, "dials.js:205 back"},
{(const void*)w7507, "dials.js:335 back"},
{(const void*)w7524, "dials.js:375 rowOf"},
{(const void*)w7629, "dials.js:549 ink"},
{(const void*)w7732, "clocks.js:220 function"},
{(const void*)w7738, "clocks.js:227 function"},
{(const void*)w7756, "clocks.js:257 function"},
{(const void*)w7761, "clocks.js:273 function"},
{(const void*)w7920, "motion.js:104 lamp"},
{(const void*)w8006, "loads.js:34 function"},
{(const void*)w8041, "threewheel.js:36 function"},
{(const void*)w8056, "threewheel.js:61 front"},
{(const void*)w8198, "traffic.js:278 face"},
{(const void*)w8201, "traffic.js:283 lid"},
{(const void*)w8545, "bones.js:5 dot"},
{(const void*)w8580, "dusk.js:17 seatOf"},
{(const void*)w8725, "young.js:100 dash"},
{(const void*)w8778, "young.js:627 bonnet"},
{(const void*)w8825, "bikes.js:400 rear"},
{(const void*)w8848, "street.js:16 mirror"},
{(const void*)w8989, "tells.js:5 heat"},
{(const void*)w9082, "cars2.js:326 draw"},
{(const void*)w9097, "groupc.js:5 function"},
{(const void*)w9104, "groupc.js:13 function"},
{(const void*)w9112, "groupc.js:117 bonnet"},
{(const void*)w9146, "hoods.js:43 draw"},
{(const void*)w9163, "hoods.js:70 draw"},
{(const void*)w9673, "germanydom.js:20 function"},
{(const void*)f9710, "germanydom.js:81 at19"},
{(const void*)w9745, "pumproofs.js:36 capColour"},
{(const void*)w9764, "pumproofs.js:42 reachOf"},
{(const void*)w9792, "germanystation.js:40 function"},
{(const void*)w9794, "germanystation.js:47 function"},
{(const void*)w9826, "alpsview.js:7 near2"},
{(const void*)w9831, "alpsview.js:7 lamp2"},
{(const void*)w9856, "alpsview.js:59 peakcable"},
{(const void*)f9857, "alpsview.js:60 soil"},
{(const void*)w9981, "germanysights.js:79 abbey"},
{(const void*)w10031, "germanysights.js:175 function"},
{(const void*)w10080, "germanyland.js:63 function"},
{(const void*)w10344, "roadhorn.js:7 useHorns"},
{(const void*)f10398, "roadfast.js:29 W0"},
{(const void*)w10568, "roadhand.js:96 function"},
{(const void*)w10570, "roadhand.js:108 tell"},
{(const void*)w10700, "traffic.js:148 lead"},
{(const void*)w10712, "traffic.js:235 free"},
{(const void*)w10725, "townlight.js:8 wave"},
{(const void*)w10913, "figure.js:66 drum"},
{(const void*)w10927, "figure.js:80 tug"},
{(const void*)w10960, "figure.js:113 itch"},
{(const void*)w10995, "fauna.js:18 still5"},
{(const void*)w11044, "roadbeasts.js:63 own4"},
{(const void*)w11169, "stationroom.js:47 function"},
{(const void*)w11176, "stationkinds.js:19 lit4"},
{(const void*)g11408, "stationplays.js:105 function"}, {(const void*)w11408, "stationplays.js:105 function"},
{(const void*)w11413, "stationplays.js:107 function"},
{(const void*)w11556, "stationlife.js:151 function"},
{(const void*)w11565, "stationlife.js:166 direct"},
{(const void*)w11629, "stationlife.js:242 dark2"},
{(const void*)w11713, "roadsky.js:51 function"},
{(const void*)w11753, "roadherd.js:52 function"},
{(const void*)w11770, "shopwrecks.js:1 ridge"},
{(const void*)w11857, "cloudpaint.js:106 med"},
{(const void*)w11863, "cloudpaint.js:138 arc"},
{(const void*)w11987, "weather.js:198 h4"},
{(const void*)w12067, "wild.js:128 beat"},
{(const void*)f12087, "wild.js:152 shape12"},
{(const void*)w12256, "shopthings.js:139 lamp3"},
{(const void*)w12285, "shopwrecks.js:77 function"},
{(const void*)w12307, "shopwrecks.js:110 function"},
{(const void*)w12333, "cropforms.js:9 function"},
{(const void*)w12398, "light.js:17 lab"},
{(const void*)w12582, "alpssights.js:102 function"},
{(const void*)w12585, "alpssights.js:105 paddle"},
{(const void*)f12605, "alpsvillage.js:18 X"}, {(const void*)w12605, "alpsvillage.js:18 X"},
{(const void*)w12609, "alpsvillage.js:24 function"},
{(const void*)w12721, "alpslittles.js:4 out4"},
{(const void*)w12756, "alpslittles.js:56 function"},
{(const void*)w12765, "alpslittles.js:70 bikers"},
{(const void*)w12808, "tow.js:17 function"},
{(const void*)f12836, "nevadaview.js:34 pad3"},
{(const void*)w12862, "nevadaview.js:145 function"},
{(const void*)w12909, "nevadaview.js:254 at8"},
{(const void*)w12981, "nevadaland.js:6 function"},
{(const void*)w12998, "nevadaland.js:26 set5"},
{(const void*)w13190, "nevadasights.js:96 function"},
{(const void*)w13287, "nevadalittles.js:44 lowjets"},
{(const void*)w13296, "nevadalittles.js:60 petroglyphs"},
{(const void*)w13312, "nevadalittles.js:80 function"},
{(const void*)w13367, "nevadalittles.js:141 haultruck"},
{(const void*)w13383, "nevadalittles.js:162 swather"},
{(const void*)w13434, "nevadacity.js:51 function"},
{(const void*)w13447, "nevadacity.js:82 oldtower"},
{(const void*)w13510, "africaplants.js:20 palm3"},
{(const void*)f13515, "africaplants.js:23 at19"},
{(const void*)w13744, "africaview.js:69 function"},
{(const void*)w13890, "asiaview.js:23 SHORE"},
{(const void*)f13910, "asiaview.js:49 X"},
{(const void*)w13947, "asiaview.js:80 heads"},
{(const void*)w14048, "asiaview.js:397 basketwomen"},
{(const void*)w14137, "asiaplaces.js:197 function"},
{(const void*)w14173, "asiaplaces.js:239 function"},
{(const void*)w14238, "africaplaces.js:146 function"},
{(const void*)w14246, "africaplaces.js:156 tentsouk"},
{(const void*)w14340, "africa.js:33 dry"},
{(const void*)w14352, "africa.js:80 species"},
{(const void*)w14414, "asiabazaar.js:34 function"},
{(const void*)w14481, "asia.js:44 species"},
{(const void*)w14561, "floridaview.js:153 bannerplane"},
{(const void*)w14586, "floridaview.js:184 chickees"},
{(const void*)w14665, "floridaview.js:272 panthersign"},
{(const void*)w14714, "floridaplaces.js:25 bayway"},
{(const void*)w14741, "floridaplaces.js:156 stadiumbowl"},
{(const void*)f14757, "floridaplaces.js:167 f3"},
{(const void*)w14759, "floridaplaces.js:170 stonefort"},
{(const void*)w14841, "floridaplaces.js:251 S02"},
{(const void*)w14923, "florida.js:13 keys2"},
{(const void*)w14988, "moonlock.js:23 rest"},
{(const void*)f15049, "moonstamp.js:56 r4"},
{(const void*)w15173, "mooncity.js:5 function"},
{(const void*)w15212, "mooncity.js:123 more"},
{(const void*)w15240, "mooncity.js:242 b"},
{(const void*)w15365, "moonrest.js:46 resting2"},
{(const void*)w15400, "dreamview.js:113 shuttlepad"},
{(const void*)f15408, "dreamview.js:122 L_"},
{(const void*)w15434, "dreamview.js:164 probe"},
{(const void*)w15467, "japankit.js:15 himawari"},
{(const void*)w15585, "japantokyo.js:156 alley"},
{(const void*)w15588, "japantokyo.js:156 function"},
{(const void*)w15615, "japansights.js:7 lot2"},
{(const void*)w15635, "japanplaces.js:22 function"},
{(const void*)f15705, "japanplaces.js:85 g"},
{(const void*)w15855, "japancars.js:6 add9"},
{(const void*)f15866, "japancars.js:43 mat5"},
{(const void*)w15956, "track.js:60 near"},
{(const void*)w16149, "gallery.js:5 near9"},
{(const void*)w16430, "close.js:16 function"},
{(const void*)w16478, "moon.js:38 roof"},
{(const void*)w16514, "moon.js:74 function"},
{(const void*)f16543, "moon.js:98 grow3"},
{(const void*)w16604, "moon.js:150 function"},
{(const void*)w16605, "moon.js:150 height"},
{(const void*)w16746, "form3.js:47 make4"},
{(const void*)w16750, "form3.js:88 ccw"},
{(const void*)w16758, "form3.js:96 put"},
{(const void*)w16769, "form3.js:169 beside4"},
{(const void*)w16784, "meet.js:1 LANE"},
{(const void*)w16831, "loose.js:43 flow"},
{(const void*)w16845, "cast.js:32 list"},
{(const void*)w16854, "meet.js:125 canopy3"},
{(const void*)w16874, "skyline.js:10 function"},
{(const void*)w16899, "scene.js:40 function"},
{(const void*)w16931, "scene.js:85 hill"},
{(const void*)w17073, "scene.js:254 function"},
{(const void*)w17076, "scene.js:259 signSpot"},
{(const void*)w17080, "scene.js:264 post"},
{(const void*)f17115, "scene.js:291 up6"},
{(const void*)w17246, "sky.js:7 great2"},
{(const void*)w17254, "sky.js:28 constructor"},
{(const void*)f17381, "out.js:60 bx4"},
{(const void*)w17448, "rules.js:40 function"},
{(const void*)w17513, "moonview.js:70 at"},
{(const void*)w17533, "folk.js:14 pools"},
{(const void*)f17608, "others.js:64 P15"}, {(const void*)w17608, "others.js:64 P15"},
{(const void*)w17940, "scene.js:250 clip"},
{(const void*)w17967, "scene.js:351 lean"},
{(const void*)w18006, "scene.js:520 laid"},
{(const void*)w18039, "scene.js:617 cheer"},
{(const void*)w18073, "crash.js:43 speed"},
{(const void*)f18189, "strip.js:104 dot4"},
{(const void*)w18392, "rivals.js:58 paceOf"},
{(const void*)w18641, "surroundlife.js:52 function"},
{(const void*)w18658, "surroundlife.js:70 function"},
{(const void*)w18743, "surroundlife.js:160 function"},
{(const void*)w18793, "surroundlife.js:206 dry5"},
{(const void*)w18807, "surroundlife.js:210 function"},
{(const void*)w18859, "surround.js:70 function"},
{(const void*)w18888, "surround.js:101 function"},
{(const void*)w18909, "surround.js:123 function"},
{(const void*)w18938, "surround.js:154 function"},
{(const void*)w18977, "surround.js:186 year"},
{(const void*)w19066, "station.js:62 function"},
{(const void*)w19069, "station.js:68 warm"},
{(const void*)w19103, "station.js:138 cue"},
{(const void*)w19116, "station.js:153 function"},
{(const void*)w19143, "station.js:210 wide"},
{(const void*)w19376, "venue.js:14 constructor"},
{(const void*)w19392, "venue.js:49 inner"},
{(const void*)w19410, "venue.js:73 back"},
{(const void*)w19421, "venue.js:103 stands"},
{(const void*)w19429, "venue.js:107 function"},
{(const void*)w19577, "roadaid.js:69 stop2"},
{(const void*)w19606, "bend.js:23 sign"},
{(const void*)w19615, "reins.js:14 function"},
{(const void*)f19728, "tour.js:150 q2"},
{(const void*)w19745, "tour.js:216 ahead_"},
{(const void*)w19749, "tour.js:224 strip6"},
{(const void*)f19789, "tour.js:291 need3"},
{(const void*)w19846, "hello.js:31 function"},
{(const void*)f19887, "hello.js:102 ball4"},
{(const void*)w19945, "rumble.js:41 function"},
{(const void*)w20032, "story.js:24 know"},
{(const void*)w20073, "story.js:108 act"},
{(const void*)w20124, "story.js:209 then"},
{(const void*)w20134, "story.js:228 only"},
{(const void*)w20157, "story.js:261 none"},
{(const void*)w20207, "story.js:339 tease"},
{(const void*)w20238, "story.js:391 with"},
{(const void*)w20242, "story.js:402 then"},
{(const void*)w20275, "story.js:446 lines"},
{(const void*)w20312, "story.js:592 lineId"},
{(const void*)w20352, "career.js:84 a"},
{(const void*)w20441, "career.js:314 feelAt"},
{(const void*)w20818, "career.js:1014 function"},
{(const void*)w20938, "careerrun.js:19 run"},
{(const void*)w20949, "careerrun.js:40 wayTick"},
{(const void*)w21006, "shopyard.js:4 mixc15"},
{(const void*)w21036, "shoprudy.js:69 function"},
{(const void*)w21070, "shopcar.js:33 function"},
{(const void*)w21131, "shopollie.js:1 DECK"},
{(const void*)w21278, "shopollie.js:177 at"},
{(const void*)w21285, "shopollie.js:178 function"},
{(const void*)w21378, "shopdrive.js:27 dim"},
{(const void*)w21389, "shopdrive.js:61 function"},
{(const void*)w21461, "shophome.js:89 function"},
{(const void*)w21559, "shopshed.js:34 cheese"},
{(const void*)w21749, "shoplife.js:26 at"},
{(const void*)w21836, "shoplife.js:56 function"},
{(const void*)w21870, "shopvoice.js:68 function"},
{(const void*)w21914, "shopsound.js:55 drop"},
{(const void*)w22054, "shopview.js:33 job"},
{(const void*)w22075, "shopdeal.js:6 on11"},
{(const void*)w22091, "shopdeal.js:43 back"},
{(const void*)w22137, "shopbig.js:21 flash3"},
{(const void*)w22173, "shopfilm.js:37 tick"},
{(const void*)w22198, "firstplaces.js:12 function"},
{(const void*)w22201, "firstplaces.js:14 planks2"},
{(const void*)w22317, "firstevening.js:55 leave"},
{(const void*)w22451, "tin.js:90 draw"},
{(const void*)w22512, "lastweek.js:87 function"},
{(const void*)w22529, "weekcard.js:33 cup3"},
{(const void*)w22554, "weekcard.js:68 function"},
{(const void*)w22587, "weekcard.js:102 function"},
{(const void*)w22594, "weekcard.js:108 function"},
{(const void*)w22660, "weekcard.js:149 kid"},
{(const void*)w22692, "weekcard.js:174 live"},
{(const void*)w23011, "storyart.js:182 doorstep"},
{(const void*)w23166, "storyart.js:248 say"},
{(const void*)w23200, "storyview.js:50 next"},
{(const void*)w23263, "roadcards.js:27 palm6"},
{(const void*)f23344, "roadcards.js:88 wheel6"},
{(const void*)w23346, "roadcards.js:91 function"},
{(const void*)w23417, "careerview.js:83 quiet"},
{(const void*)w23433, "careerview.js:110 function"},
{(const void*)w23487, "careerview.js:173 function"},
{(const void*)w23499, "careerview.js:184 home"},
{(const void*)w23630, "main.js:40 track2"},
{(const void*)w23637, "main.js:48 lasts2"},
{(const void*)w23713, "main.js:260 pro"},
{(const void*)w23838, "main.js:364 function"},
{(const void*)f23874, "main.js:399 item"}, {(const void*)w23874, "main.js:399 item"},
{(const void*)w23906, "main.js:426 function"},
{(const void*)w23934, "main.js:440 function"},
{(const void*)w24166, "main.js:638 function"},
{(const void*)w24178, "main.js:638 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
