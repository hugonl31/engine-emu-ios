#include "game.hpp"
// function 11514
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9395 = c.fn->held_()[0]; const Value v_9396 = c.fn->held_()[1]; const Value q2_9379 = c.fn->held_()[2]; const double at19_9400 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9395, Value((num(element(v_9396, 1.0)) * 0.5)), add(element(v_9396, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9379, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9379; ({ const Value t1198[] = {P15_9395}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9396, 0.0), element(v_9396, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9395, Value((at19_9400 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// plate6 19419
Value f176(Value q2_9884, double W9_9842, double H7_9843, double s2_9838, double x02_9840, Value high4_9841) { 
Value c2_9885 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9842; set(c2_9885, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9843; set(c2_9885, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9886 = ({ const Value t2551 = c2_9885; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9884)) {
return ({ const Value t2553[] = {Value(((W9_9842 * H7_9843) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9886; ({ const Value t2555[] = {Value(s2_9838), Value(0.0), Value(0.0), Value((-s2_9838)), Value(((-x02_9840) * s2_9838)), Value((num(high4_9841) * s2_9838))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9886, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9886; ({ const Value t2558[] = {q2_9884}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9886; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9842), Value(H7_9843)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// bodyMesh 19867
Value f199(Value J4_10085, Value face7_10086, Value o_10087) { if (missing(o_10087)) o_10087 = Value(object()); 
Value N8_10088 = ({ const Value t2803 = get(o_10087, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10085, o_10087)); t2804.next();) { Value q2_10089 = t2804.now();
(void)({ Value t2806 = get(q2_10089, NM(268), SITE(1344)); Value t2807 = get(q2_10089, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10089, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10089, NM(272), SITE(1347)); })) ? add(N8_10088, Value(4.0)) : N8_10088); f200(t2806, t2807, face7_10086, t2808, Value((truthy(get(q2_10089, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10085, face7_10086, o_10087);
return undefined;
}
// P15 19917
Value f212(double e_10196, double g_10197, Value E2_10191, Value A4_10192, Value o_10179, Value M7_10183, Value m3_10190, Value R6_10189, Value J4_10177, double ca_10181, double sa_10182) { Globals& G = *now_; 
double v_10198 = ({ Value t2919 = element(E2_10191, e_10196); (num(t2919) * G.rad2_625); }); double h4_10199 = ({ Value t2920 = element(A4_10192, Jmod(g_10197, num(lengthOf(A4_10192, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10200 = listed({Value((std::cos(v_10198) * std::cos(h4_10199))), Value(std::sin(v_10198)), Value((std::cos(v_10198) * std::sin(h4_10199)))}); Value w_10201 = ((((e_10196 / (num(lengthOf(E2_10191, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10200, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10179, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10190, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10200, 0.0); (num(t2922) * num(element(R6_10189, 0.0))); }) * num(w_10201)))); }), ({ Value t2925 = element(m3_10190, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10200, 1.0); (num(t2924) * num(element(R6_10189, 1.0))); }))); }), ({ Value t2927 = element(m3_10190, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10200, 2.0); (num(t2926) * num(element(R6_10189, 2.0))); }) * num(w_10201)))); })}), J4_10177, ca_10181, sa_10182), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10200, 0.0); (num(t2929) / num(element(R6_10189, 0.0))); })), Value(({ Value t2930 = element(n3_10200, 1.0); (num(t2930) / num(element(R6_10189, 1.0))); })), Value(({ Value t2931 = element(n3_10200, 2.0); (num(t2931) / num(element(R6_10189, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10181, sa_10182)});
}
// line10 20293
Value f235(double dy_10351, Value c2_10340, Value l_10346, Value n3_10348) { 
(void)({ const Value t3242 = c2_10340; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10340; ({ const Value t3244[] = {element(element(l_10346, 0.0), 0.0), add(element(element(l_10346, 0.0), 1.0), Value(dy_10351))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10352 = 1.0;
for (; ({ double t3246 = i_10352; (t3246 < (num(n3_10348) - 1.0)); }); (i_10352 = (i_10352 + 1.0))) {
(void)({ const Value t3247 = c2_10340; ({ const Value t3248[] = {element(element(l_10346, i_10352), 0.0), add(element(element(l_10346, i_10352), 1.0), Value(dy_10351)), Value((num(({ Value t3249 = element(element(l_10346, i_10352), 0.0); add(t3249, element(element(l_10346, (i_10352 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10346, i_10352), 1.0); add(t3250, element(element(l_10346, (i_10352 + 1.0)), 1.0)); })) / 2.0) + dy_10351))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10340; ({ const Value t3252[] = {element(element(l_10346, (num(n3_10348) - 1.0)), 0.0), add(element(element(l_10346, (num(n3_10348) - 1.0)), 1.0), Value(dy_10351))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// function 23546
Value w251(const Call& c) { (void)c;     Value t_10499 = c[0]; 
return ({ const Value t3509 = t_10499; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// rimOf2 24532
Value f334(Value sp_11008, Value m3_11009, Value roll6_10804, Value dir_10786, Value base11_10805, Value ctx_10777, Value o_10782, Value tone3_10795, Value lv_10790, double fin2_10792, Value P15_10794) { Globals& G = *now_; 
double back6_11010 = (num(roll6_10804) * num(dir_10786));
(void)({ const Value t4925 = base11_10805; set(ctx_10777, NM(30), t4925, SITE(2895)); t4925; });
(void)({ const Value t4926 = ctx_10777; invoke(t4926, NM(119), SITE(2896), nullptr, uint32_t(0)); });
(void)({ const Value t4927 = ctx_10777; ({ const Value t4928[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4927, NM(275), SITE(2897), t4928, uint32_t(5)); }); });
(void)({ const Value t4929 = G.VOID_683; set(ctx_10777, NM(27), t4929, SITE(2898)); t4929; });
(void)({ const Value t4930 = ctx_10777; invoke(t4930, NM(204), SITE(2899), nullptr, uint32_t(0)); });
if (({ Value t4931 = get(o_10782, NM(382), SITE(2900)); !equal(t4931, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t4933 = ({ const Value t4932[] = {TX(406)}; call(tone3_10795, undefined, t4932, uint32_t(1)); }); set(ctx_10777, NM(289), t4933, SITE(2901)); t4933; });
(void)({ const double t4934 = 0.12; set(ctx_10777, NM(290), Value(t4934), SITE(2902)); t4934; });
(void)({ const Value t4935 = ctx_10777; invoke(t4935, NM(119), SITE(2903), nullptr, uint32_t(0)); });
(void)({ const Value t4936 = ctx_10777; ({ const Value t4937[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU6_678)}; invoke(t4936, NM(275), SITE(2904), t4937, uint32_t(5)); }); });
(void)({ const Value t4938 = ctx_10777; invoke(t4938, NM(291), SITE(2905), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_11008, NM(343), SITE(2906)))) {
{
double C7_11012 = (({ Value t4939 = element(get(get(sp_11008, NM(343), SITE(2907)), NM(438), SITE(2908)), 0.0); (num(t4939) * G.TAU6_678); }) / 360.0);
(void)({ const Value t4941 = ({ const Value t4940[] = {TX(407)}; call(tone3_10795, undefined, t4940, uint32_t(1)); }); set(ctx_10777, NM(27), t4941, SITE(2909)); t4941; });
(void)({ const Value t4942 = ctx_10777; invoke(t4942, NM(119), SITE(2910), nullptr, uint32_t(0)); });
(void)({ const Value t4943 = ctx_10777; ({ const Value t4944[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t4943, NM(275), SITE(2911), t4944, uint32_t(5)); }); });
(void)({ const Value t4945 = ctx_10777; invoke(t4945, NM(204), SITE(2912), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4946 = get(o_10782, NM(233), SITE(2913)); !truthy(t4946) ? t4946 : get(ctx_10777, NM(436), SITE(2914)); }))) {
{
(void)({ const Value t4947 = f330((back6_11010 + 0.7), 0.12, ctx_10777); set(ctx_10777, NM(27), t4947, SITE(2915)); t4947; });
(void)({ const Value t4948 = ctx_10777; invoke(t4948, NM(204), SITE(2916), nullptr, uint32_t(0)); });
}
}
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t4950 = ({ const Value t4949[] = {TX(408)}; call(tone3_10795, undefined, t4949, uint32_t(1)); }); set(ctx_10777, NM(27), t4950, SITE(2917)); t4950; });
(void)({ const Value t4951 = ctx_10777; invoke(t4951, NM(119), SITE(2918), nullptr, uint32_t(0)); });
{ double k2_11014 = 0.0;
for (; (k2_11014 < 72.0); (k2_11014 = (k2_11014 + 1.0))) {
{
Value R6_11015 = ({ Value t4953 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t4953, Jmod(k2_11014, 4.0)); }); double t_11016 = (({ double t4954 = k2_11014; (t4954 * G.TAU6_678); }) / 72.0);
(void)({ const Value t4955 = ctx_10777; ({ const Value t4956[] = {Value(((num(R6_11015) * std::cos(t_11016)) + 0.009)), Value((num(R6_11015) * std::sin(t_11016)))}; invoke(t4955, NM(326), SITE(2919), t4956, uint32_t(2)); }); });
(void)({ const Value t4957 = ctx_10777; ({ const Value t4958[] = {Value((num(R6_11015) * std::cos(t_11016))), Value((num(R6_11015) * std::sin(t_11016))), Value(0.009), Value(0.0), Value(G.TAU6_678)}; invoke(t4957, NM(275), SITE(2920), t4958, uint32_t(5)); }); });
}
} }
(void)({ const double t4959 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t4959), SITE(2921)); t4959; });
(void)({ const Value t4960 = ctx_10777; invoke(t4960, NM(204), SITE(2922), nullptr, uint32_t(0)); });
(void)({ const Value t4961 = base11_10805; set(ctx_10777, NM(30), t4961, SITE(2923)); t4961; });
}
}
(void)({ const Value t4963 = ({ const Value t4962[] = {TX(409)}; call(tone3_10795, undefined, t4962, uint32_t(1)); }); set(ctx_10777, NM(27), t4963, SITE(2924)); t4963; });
(void)({ const Value t4964 = ctx_10777; invoke(t4964, NM(119), SITE(2925), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = ctx_10777; ({ const Value t4966[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t4965, NM(275), SITE(2926), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = ctx_10777; invoke(t4967, NM(204), SITE(2927), nullptr, uint32_t(0)); });
(void)({ const Value t4968 = ctx_10777; invoke(t4968, NM(35), SITE(2928), nullptr, uint32_t(0)); });
(void)({ const Value t4969 = ctx_10777; ({ const Value t4970[] = {Value(((back6_11010 + (less(dir_10786, Value(0.0), 0) ? 0.0 : 0.0)) + C7_11012))}; invoke(t4969, NM(279), SITE(2929), t4970, uint32_t(1)); }); });
(void)({ const Value t4971 = TX(241); set(ctx_10777, NM(325), t4971, SITE(2930)); t4971; });

(void)({ const Value t4972 = TX(225); set(ctx_10777, NM(303), t4972, SITE(2931)); t4972; });
(void)f335(0.5, 0.775, 0.74, TX(315), MISSING, ctx_10777, tone3_10795, base11_10805);
(void)f335(0.6, 0.755, 0.71, ({ const Value t4973[] = {get(P15_10794, NM(392), SITE(2932)), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4973, uint32_t(3)); }), MISSING, ctx_10777, tone3_10795, base11_10805);
(void)f335(0.515, 0.755, 0.56, get(P15_10794, NM(392), SITE(2933)), MISSING, ctx_10777, tone3_10795, base11_10805);
(void)f335(0.7, 0.755, 0.53, ({ const Value t4974[] = {get(P15_10794, NM(392), SITE(2934)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4974, uint32_t(3)); }), MISSING, ctx_10777, tone3_10795, base11_10805);
(void)f335(0.515, 0.56, 0.53, ({ const Value t4975[] = {get(P15_10794, NM(392), SITE(2935)), TX(365), Value(0.42)}; call(G.mix4_712, undefined, t4975, uint32_t(3)); }), MISSING, ctx_10777, tone3_10795, base11_10805);
if (equal(lv_10790, Value(2.0))) {
{
for (Walk t4976(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t4976.next();) { Value e_11022 = t4976.now();
{
(void)({ const Value t4977 = ctx_10777; invoke(t4977, NM(119), SITE(2936), nullptr, uint32_t(0)); });
(void)({ const Value t4978 = ctx_10777; ({ const Value t4979[] = {Value((0.6 * std::cos(num(e_11022)))), Value((0.6 * std::sin(num(e_11022)))), Value(0.062), Value(0.0), Value(G.TAU6_678)}; invoke(t4978, NM(275), SITE(2937), t4979, uint32_t(5)); }); });
(void)({ const Value t4982 = ({ const Value t4980[] = {({ const Value t4981[] = {get(P15_10794, NM(392), SITE(2938)), TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4981, uint32_t(3)); })}; call(tone3_10795, undefined, t4980, uint32_t(1)); }); set(ctx_10777, NM(27), t4982, SITE(2939)); t4982; });
(void)({ const double t4983 = ((num(base11_10805) * fin2_10792) * 0.8); set(ctx_10777, NM(30), Value(t4983), SITE(2940)); t4983; });
(void)({ const Value t4984 = ctx_10777; invoke(t4984, NM(204), SITE(2941), nullptr, uint32_t(0)); });
(void)({ const Value t4985 = ctx_10777; invoke(t4985, NM(119), SITE(2942), nullptr, uint32_t(0)); });
(void)({ const Value t4986 = ctx_10777; ({ const Value t4987[] = {Value((0.608 * std::cos(num(e_11022)))), Value((0.608 * std::sin(num(e_11022)))), Value(0.046), Value(0.0), Value(G.TAU6_678)}; invoke(t4986, NM(275), SITE(2943), t4987, uint32_t(5)); }); });
(void)({ const Value t4990 = ({ const Value t4988[] = {({ const Value t4989[] = {get(P15_10794, NM(392), SITE(2944)), TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4989, uint32_t(3)); })}; call(tone3_10795, undefined, t4988, uint32_t(1)); }); set(ctx_10777, NM(27), t4990, SITE(2945)); t4990; });
(void)({ const Value t4991 = ctx_10777; invoke(t4991, NM(204), SITE(2946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4993 = ({ const Value t4992[] = {TX(315)}; call(tone3_10795, undefined, t4992, uint32_t(1)); }); set(ctx_10777, NM(27), t4993, SITE(2947)); t4993; });
for (Walk t4994(listed({Value((-0.63)), Value(0.63)})); t4994.next();) { Value e_11023 = t4994.now();
{
(void)({ const Value t4995 = ctx_10777; invoke(t4995, NM(119), SITE(2948), nullptr, uint32_t(0)); });
(void)({ const Value t4996 = ctx_10777; ({ const Value t4997[] = {Value((0.68 * std::cos(num(e_11023)))), Value((0.68 * std::sin(num(e_11023)))), Value(0.024), Value(0.0), Value(G.TAU6_678)}; invoke(t4996, NM(275), SITE(2949), t4997, uint32_t(5)); }); });
(void)({ const Value t4998 = ctx_10777; invoke(t4998, NM(204), SITE(2950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4999 = base11_10805; set(ctx_10777, NM(30), t4999, SITE(2951)); t4999; });
(void)({ const Value t5000 = ctx_10777; invoke(t5000, NM(40), SITE(2952), nullptr, uint32_t(0)); });
(void)({ const Value t5001 = TX(225); set(ctx_10777, NM(325), t5001, SITE(2953)); t5001; });
}
} else {
if (truthy(({ const Value t5002 = element(sp_11008, 3.0); truthy(t5002) ? t5002 : element(sp_11008, 4.0); }))) {
{
(void)({ const Value t5004 = ({ const Value t5003[] = {TX(410)}; call(tone3_10795, undefined, t5003, uint32_t(1)); }); set(ctx_10777, NM(27), t5004, SITE(2954)); t5004; });
(void)({ const Value t5005 = ctx_10777; invoke(t5005, NM(119), SITE(2955), nullptr, uint32_t(0)); });
(void)({ const Value t5006 = ctx_10777; ({ const Value t5007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t5006, NM(275), SITE(2956), t5007, uint32_t(5)); }); });
(void)({ const Value t5008 = ctx_10777; invoke(t5008, NM(204), SITE(2957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t5009 = get(o_10782, NM(233), SITE(2958)); !truthy(t5009) ? t5009 : get(ctx_10777, NM(436), SITE(2959)); }))) {
{
(void)({ const Value t5010 = f330((back6_11010 + 0.7), 0.8, ctx_10777); set(ctx_10777, NM(27), t5010, SITE(2960)); t5010; });
(void)({ const Value t5011 = ctx_10777; invoke(t5011, NM(204), SITE(2961), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5013 = ({ const Value t5012[] = {TX(411)}; call(tone3_10795, undefined, t5012, uint32_t(1)); }); set(ctx_10777, NM(27), t5013, SITE(2962)); t5013; });
(void)({ const Value t5014 = ctx_10777; invoke(t5014, NM(119), SITE(2963), nullptr, uint32_t(0)); });
(void)({ const Value t5015 = ctx_10777; ({ const Value t5016[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t5015, NM(275), SITE(2964), t5016, uint32_t(5)); }); });
(void)({ const Value t5017 = ctx_10777; invoke(t5017, NM(204), SITE(2965), nullptr, uint32_t(0)); });
(void)({ const Value t5018 = ctx_10777; invoke(t5018, NM(35), SITE(2966), nullptr, uint32_t(0)); });
(void)({ const Value t5019 = ctx_10777; ({ const Value t5020[] = {Value(back6_11010)}; invoke(t5019, NM(279), SITE(2967), t5020, uint32_t(1)); }); });
(void)({ const Value t5022 = ({ const Value t5021[] = {get(P15_10794, NM(392), SITE(2968))}; call(tone3_10795, undefined, t5021, uint32_t(1)); }); set(ctx_10777, NM(289), t5022, SITE(2969)); t5022; });
(void)({ const Value t5023 = TX(241); set(ctx_10777, NM(325), t5023, SITE(2970)); t5023; });
(void)({ const double t5024 = 0.24; set(ctx_10777, NM(290), Value(t5024), SITE(2971)); t5024; });
(void)({ const Value t5025 = ctx_10777; invoke(t5025, NM(119), SITE(2972), nullptr, uint32_t(0)); });
(void)({ const Value t5026 = ctx_10777; ({ const Value t5027[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t5026, NM(275), SITE(2973), t5027, uint32_t(5)); }); });
(void)({ const Value t5028 = ctx_10777; invoke(t5028, NM(291), SITE(2974), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = ctx_10777; invoke(t5029, NM(40), SITE(2975), nullptr, uint32_t(0)); });
(void)({ const Value t5030 = TX(225); set(ctx_10777, NM(325), t5030, SITE(2976)); t5030; });
}
}
}
}
Value g_11011 = ({ const Value t5031 = ctx_10777; ({ const Value t5032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t5031, NM(44), SITE(2977), t5032, uint32_t(6)); }); });
(void)({ const Value t5033 = g_11011; ({ const Value t5034[] = {Value(0.0), ({ const Value t5035[] = {({ const Value t5036[] = {m3_11009, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5036, uint32_t(3)); })}; call(tone3_10795, undefined, t5035, uint32_t(1)); })}; invoke(t5033, NM(45), SITE(2978), t5034, uint32_t(2)); }); });
(void)({ const Value t5037 = g_11011; ({ const Value t5038[] = {Value(0.35), ({ const Value t5039[] = {m3_11009}; call(tone3_10795, undefined, t5039, uint32_t(1)); })}; invoke(t5037, NM(45), SITE(2979), t5038, uint32_t(2)); }); });
(void)({ const Value t5040 = g_11011; ({ const Value t5041[] = {Value(0.82), ({ const Value t5042[] = {({ const Value t5043[] = {m3_11009, TX(365), Value(0.18)}; call(G.mix4_712, undefined, t5043, uint32_t(3)); })}; call(tone3_10795, undefined, t5042, uint32_t(1)); })}; invoke(t5040, NM(45), SITE(2980), t5041, uint32_t(2)); }); });
(void)({ const Value t5044 = g_11011; ({ const Value t5045[] = {Value(0.93), ({ const Value t5046[] = {({ const Value t5047[] = {m3_11009, TX(309), Value(0.28)}; call(G.mix4_712, undefined, t5047, uint32_t(3)); })}; call(tone3_10795, undefined, t5046, uint32_t(1)); })}; invoke(t5044, NM(45), SITE(2981), t5045, uint32_t(2)); }); });
(void)({ const Value t5048 = g_11011; ({ const Value t5049[] = {Value(1.0), ({ const Value t5050[] = {({ const Value t5051[] = {m3_11009, TX(365), Value(0.4)}; call(G.mix4_712, undefined, t5051, uint32_t(3)); })}; call(tone3_10795, undefined, t5050, uint32_t(1)); })}; invoke(t5048, NM(45), SITE(2982), t5049, uint32_t(2)); }); });
if (truthy(element(sp_11008, 4.0))) {
{
(void)({ const Value t5052 = g_11011; set(ctx_10777, NM(289), t5052, SITE(2983)); t5052; });
(void)({ const Value t5053 = TX(241); set(ctx_10777, NM(325), t5053, SITE(2984)); t5053; });
(void)({ const Value t5054 = element(sp_11008, 4.0); set(ctx_10777, NM(290), t5054, SITE(2985)); t5054; });
(void)({ const Value t5055 = ctx_10777; ({ const Value t5056[] = {element(sp_11008, 0.0)}; invoke(t5055, NM(291), SITE(2986), t5056, uint32_t(1)); }); });
(void)({ const double t5057 = 0.11; set(ctx_10777, NM(290), Value(t5057), SITE(2987)); t5057; });
(void)({ const Value t5058 = ctx_10777; invoke(t5058, NM(119), SITE(2988), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = ctx_10777; ({ const Value t5060[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU6_678)}; invoke(t5059, NM(275), SITE(2989), t5060, uint32_t(5)); }); });
(void)({ const Value t5061 = ctx_10777; invoke(t5061, NM(291), SITE(2990), nullptr, uint32_t(0)); });
(void)({ const Value t5062 = TX(225); set(ctx_10777, NM(325), t5062, SITE(2991)); t5062; });
(void)({ const Value t5065 = ({ const Value t5063[] = {({ const Value t5064[] = {m3_11009, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5064, uint32_t(3)); })}; call(tone3_10795, undefined, t5063, uint32_t(1)); }); set(ctx_10777, NM(27), t5065, SITE(2992)); t5065; });
(void)({ const Value t5066 = ctx_10777; invoke(t5066, NM(119), SITE(2993), nullptr, uint32_t(0)); });
(void)({ const Value t5067 = ctx_10777; ({ const Value t5068[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU6_678)}; invoke(t5067, NM(275), SITE(2994), t5068, uint32_t(5)); }); });
(void)({ const Value t5069 = ctx_10777; invoke(t5069, NM(204), SITE(2995), nullptr, uint32_t(0)); });
(void)({ const Value t5072 = ({ const Value t5070[] = {({ const Value t5071[] = {m3_11009, TX(365), Value(0.7)}; call(G.mix4_712, undefined, t5071, uint32_t(3)); })}; call(tone3_10795, undefined, t5070, uint32_t(1)); }); set(ctx_10777, NM(27), t5072, SITE(2996)); t5072; });
(void)({ const Value t5073 = ctx_10777; invoke(t5073, NM(119), SITE(2997), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ctx_10777; ({ const Value t5075[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU6_678)}; invoke(t5074, NM(275), SITE(2998), t5075, uint32_t(5)); }); });
(void)({ const Value t5076 = ctx_10777; invoke(t5076, NM(204), SITE(2999), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5077 = g_11011; set(ctx_10777, NM(27), t5077, SITE(3000)); t5077; });
if (truthy(element(sp_11008, 3.0))) {
{
(void)({ const Value t5078 = ctx_10777; ({ const Value t5079[] = {element(sp_11008, 3.0), TX(194)}; invoke(t5078, NM(204), SITE(3001), t5079, uint32_t(2)); }); });
if (truthy(({ const Value t5080 = get(o_10782, NM(233), SITE(3002)); !truthy(t5080) ? t5080 : get(ctx_10777, NM(436), SITE(3003)); }))) {
{
(void)({ const Value t5081 = ctx_10777; invoke(t5081, NM(35), SITE(3004), nullptr, uint32_t(0)); });
(void)({ const Value t5082 = ctx_10777; invoke(t5082, NM(119), SITE(3005), nullptr, uint32_t(0)); });
(void)({ const Value t5083 = ctx_10777; ({ const Value t5084[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5083, NM(275), SITE(3006), t5084, uint32_t(5)); }); });
double hub2_11024 = (truthy(get(sp_11008, NM(343), SITE(3007))) ? 0.1 : 0.3);
(void)({ const Value t5085 = ctx_10777; ({ const Value t5086[] = {Value(hub2_11024), Value(0.0)}; invoke(t5085, NM(326), SITE(3008), t5086, uint32_t(2)); }); });
(void)({ const Value t5087 = ctx_10777; ({ const Value t5088[] = {Value(0.0), Value(0.0), Value(hub2_11024), Value(0.0), Value(G.TAU6_678)}; invoke(t5087, NM(275), SITE(3009), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = ctx_10777; ({ const Value t5090[] = {TX(194)}; invoke(t5089, NM(121), SITE(3010), t5090, uint32_t(1)); }); });
(void)({ const Value t5093 = f330(back6_11010, ({ Value t5092 = ({ const Value t5091[] = {m3_11009}; call(G.lumOf_722, undefined, t5091, uint32_t(1)); }); (num(t5092) * (truthy(get(sp_11008, NM(343), SITE(3011))) ? 0.6 : 1.0)); }), ctx_10777); set(ctx_10777, NM(27), t5093, SITE(3012)); t5093; });
(void)({ const Value t5094 = ctx_10777; ({ const Value t5095[] = {element(sp_11008, 3.0), TX(194)}; invoke(t5094, NM(204), SITE(3013), t5095, uint32_t(2)); }); });
(void)({ const Value t5096 = ctx_10777; invoke(t5096, NM(40), SITE(3014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_11008, NM(343), SITE(3015)))) {
{
Value S44_11025 = get(sp_11008, NM(343), SITE(3016)); Value up6_11027 = listed({Value(std::sin(back6_11010)), Value(std::cos(back6_11010))});
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t5097 = ctx_10777; invoke(t5097, NM(35), SITE(3017), nullptr, uint32_t(0)); });
(void)({ const Value t5098 = ctx_10777; ({ const Value t5099[] = {element(sp_11008, 3.0), TX(194)}; invoke(t5098, NM(121), SITE(3018), t5099, uint32_t(2)); }); });
(void)({ const Value t5102 = ({ const Value t5100[] = {({ const Value t5101[] = {m3_11009, TX(365), Value(0.62)}; call(G.mix4_712, undefined, t5101, uint32_t(3)); })}; call(tone3_10795, undefined, t5100, uint32_t(1)); }); set(ctx_10777, NM(289), t5102, SITE(3019)); t5102; });
for (Walk t5103(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t5103.next();) { const Value t5104 = listOf(t5103.now()); Value w_11040 = element(t5104, 0.0); Value v_11041 = element(t5104, 1.0);
{
(void)({ const Value t5105 = w_11040; set(ctx_10777, NM(290), t5105, SITE(3020)); t5105; });
(void)({ const double t5106 = ((num(base11_10805) * fin2_10792) * num(v_11041)); set(ctx_10777, NM(30), Value(t5106), SITE(3021)); t5106; });
(void)({ const Value t5107 = ctx_10777; ({ const Value t5108[] = {element(sp_11008, 0.0)}; invoke(t5107, NM(291), SITE(3022), t5108, uint32_t(1)); }); });
}
}
(void)({ const double t5109 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t5109), SITE(3023)); t5109; });
for (Walk t5110(listed({listed({Value(0.91), Value(0.04), TX(412), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(413), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(309), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(413), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(309), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(412), Value(0.6)})})); t5110.next();) { const Value t5111 = listOf(t5110.now()); Value R7_11042 = element(t5111, 0.0); Value w_11043 = element(t5111, 1.0); Value h4_11044 = element(t5111, 2.0); Value v_11045 = element(t5111, 3.0);
{
(void)({ const Value t5112 = ctx_10777; invoke(t5112, NM(119), SITE(3024), nullptr, uint32_t(0)); });
{ double k2_11046 = 0.0;
for (; (k2_11046 < 5.0); (k2_11046 = (k2_11046 + 1.0))) {
{
double t_11047 = ({ double t5115 = ((G.TAU6_678 / 4.0) - (back6_11010 * 0.0)); (t5115 + (({ double t5114 = k2_11046; (t5114 * G.TAU6_678); }) / 5.0)); }); double e_11048 = 0.0;
(void)({ const Value t5116 = ctx_10777; ({ const Value t5117[] = {Value((num(R7_11042) * std::cos((t_11047 + e_11048)))), Value((num(R7_11042) * std::sin((t_11047 + e_11048))))}; invoke(t5116, NM(326), SITE(3025), t5117, uint32_t(2)); }); });
(void)({ const Value t5118 = ctx_10777; ({ const Value t5119[] = {Value(0.0), Value(0.0), R7_11042, Value((t_11047 + e_11048)), Value(((t_11047 + (G.TAU6_678 / 5.0)) - e_11048))}; invoke(t5118, NM(275), SITE(3026), t5119, uint32_t(5)); }); });
}
} }
(void)({ const Value t5121 = ({ const Value t5120[] = {h4_11044}; call(tone3_10795, undefined, t5120, uint32_t(1)); }); set(ctx_10777, NM(289), t5121, SITE(3027)); t5121; });
(void)({ const Value t5122 = w_11043; set(ctx_10777, NM(290), t5122, SITE(3028)); t5122; });
(void)({ const Value t5123 = TX(241); set(ctx_10777, NM(325), t5123, SITE(3029)); t5123; });
(void)({ const double t5124 = ((num(base11_10805) * fin2_10792) * num(v_11045)); set(ctx_10777, NM(30), Value(t5124), SITE(3030)); t5124; });
(void)({ const Value t5125 = ctx_10777; invoke(t5125, NM(291), SITE(3031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5126 = TX(225); set(ctx_10777, NM(325), t5126, SITE(3032)); t5126; });
(void)({ const Value t5127 = ctx_10777; invoke(t5127, NM(40), SITE(3033), nullptr, uint32_t(0)); });
(void)({ const double t5128 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t5128), SITE(3034)); t5128; });
(void)({ const Value t5129 = g_11011; set(ctx_10777, NM(27), t5129, SITE(3035)); t5129; });
(void)({ const Value t5130 = ctx_10777; ({ const Value t5131[] = {get(S44_11025, NM(340), SITE(3036))}; invoke(t5130, NM(204), SITE(3037), t5131, uint32_t(1)); }); });
if (truthy(get(ctx_10777, NM(436), SITE(3038)))) {
{
(void)({ const Value t5133 = f330(back6_11010, (num(({ const Value t5132[] = {m3_11009}; call(G.lumOf_722, undefined, t5132, uint32_t(1)); })) * 0.6), ctx_10777); set(ctx_10777, NM(27), t5133, SITE(3039)); t5133; });
(void)({ const Value t5134 = ctx_10777; ({ const Value t5135[] = {get(S44_11025, NM(340), SITE(3040))}; invoke(t5134, NM(204), SITE(3041), t5135, uint32_t(1)); }); });
}
}
(void)({ const double t5136 = 0.012; set(ctx_10777, NM(290), Value(t5136), SITE(3042)); t5136; });
(void)({ const Value t5139 = ({ const Value t5137[] = {({ const Value t5138[] = {m3_11009, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t5138, uint32_t(3)); })}; call(tone3_10795, undefined, t5137, uint32_t(1)); }); set(ctx_10777, NM(289), t5139, SITE(3043)); t5139; });
(void)({ const double t5140 = ((num(base11_10805) * fin2_10792) * 0.6); set(ctx_10777, NM(30), Value(t5140), SITE(3044)); t5140; });
(void)({ const Value t5141 = ctx_10777; ({ const Value t5142[] = {get(S44_11025, NM(342), SITE(3045))}; invoke(t5141, NM(291), SITE(3046), t5142, uint32_t(1)); }); });
for (Walk t5143(listed({listed({Value(0.042), TX(309), Value(0.2)}), listed({Value(0.013), TX(309), Value(0.55)})})); t5143.next();) { const Value t5144 = listOf(t5143.now()); Value w_11049 = element(t5144, 0.0); Value h4_11050 = element(t5144, 1.0); Value v_11051 = element(t5144, 2.0);
{
(void)({ const Value t5145 = w_11049; set(ctx_10777, NM(290), t5145, SITE(3047)); t5145; });
(void)({ const Value t5147 = ({ const Value t5146[] = {h4_11050}; call(tone3_10795, undefined, t5146, uint32_t(1)); }); set(ctx_10777, NM(289), t5147, SITE(3048)); t5147; });
(void)({ const double t5148 = ((num(base11_10805) * fin2_10792) * num(v_11051)); set(ctx_10777, NM(30), Value(t5148), SITE(3049)); t5148; });
(void)({ const Value t5149 = ctx_10777; ({ const Value t5150[] = {get(S44_11025, NM(341), SITE(3050))}; invoke(t5149, NM(291), SITE(3051), t5150, uint32_t(1)); }); });
}
}
(void)({ const Value t5152 = ({ const Value t5151[] = {TX(413)}; call(tone3_10795, undefined, t5151, uint32_t(1)); }); set(ctx_10777, NM(289), t5152, SITE(3052)); t5152; });
(void)({ const double t5153 = 0.036; set(ctx_10777, NM(290), Value(t5153), SITE(3053)); t5153; });
(void)({ const double t5154 = ((num(base11_10805) * fin2_10792) * 0.3); set(ctx_10777, NM(30), Value(t5154), SITE(3054)); t5154; });
(void)({ const Value t5155 = ctx_10777; invoke(t5155, NM(119), SITE(3055), nullptr, uint32_t(0)); });
{ double k2_11052 = 0.0;
for (; (k2_11052 < 5.0); (k2_11052 = (k2_11052 + 1.0))) {
{
double t_11053 = ({ double t5158 = (G.TAU6_678 / 4.0); (t5158 + (({ double t5157 = k2_11052; (t5157 * G.TAU6_678); }) / 5.0)); });
(void)({ const Value t5159 = ctx_10777; ({ const Value t5160[] = {Value((0.36 * std::cos(t_11053))), Value((0.36 * std::sin(t_11053)))}; invoke(t5159, NM(326), SITE(3056), t5160, uint32_t(2)); }); });
(void)({ const Value t5161 = ctx_10777; ({ const Value t5162[] = {Value((0.21 * std::cos(t_11053))), Value((0.21 * std::sin(t_11053)))}; invoke(t5161, NM(276), SITE(3057), t5162, uint32_t(2)); }); });
}
} }
(void)({ const Value t5163 = ctx_10777; invoke(t5163, NM(291), SITE(3058), nullptr, uint32_t(0)); });
}
}
const Value t5164 = listOf(get(S44_11025, NM(439), SITE(3059))); Value N8_11028 = element(t5164, 0.0); Value R6_11029 = element(t5164, 1.0); Value size3_11030 = element(t5164, 2.0); Value from4_11031 = element(t5164, 3.0);
(void)({ const double t5165 = (num(base11_10805) * (equal(lv_10790, Value(2.0)) ? fin2_10792 : 0.6)); set(ctx_10777, NM(30), Value(t5165), SITE(3060)); t5165; });
{ double k2_11054 = 0.0;
for (; less(Value(k2_11054), N8_11028, 0); (k2_11054 = (k2_11054 + 1.0))) {
{
double t_11055 = (({ Value t5167 = add(from4_11031, Value(((k2_11054 * 360.0) / num(N8_11028)))); (num(t5167) * G.TAU6_678); }) / 360.0); double x2_11056 = ((num(R6_11029) / 100.0) * std::cos(t_11055)); double y2_11057 = ((num(R6_11029) / 100.0) * std::sin(t_11055)); double z_11058 = (num(size3_11030) / 100.0);
(void)({ const Value t5168 = ctx_10777; invoke(t5168, NM(119), SITE(3061), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = ctx_10777; ({ const Value t5170[] = {Value(x2_11056), Value(y2_11057), Value((z_11058 * 1.25)), Value(0.0), Value(G.TAU6_678)}; invoke(t5169, NM(275), SITE(3062), t5170, uint32_t(5)); }); });
(void)({ const Value t5172 = ({ const Value t5171[] = {TX(414)}; call(tone3_10795, undefined, t5171, uint32_t(1)); }); set(ctx_10777, NM(27), t5172, SITE(3063)); t5172; });
(void)({ const Value t5173 = ctx_10777; invoke(t5173, NM(204), SITE(3064), nullptr, uint32_t(0)); });
(void)({ const Value t5174 = ctx_10777; invoke(t5174, NM(119), SITE(3065), nullptr, uint32_t(0)); });
(void)({ const Value t5175 = ctx_10777; ({ const Value t5176[] = {Value(x2_11056), Value(y2_11057), Value((z_11058 * 0.86)), Value(0.0), Value(G.TAU6_678)}; invoke(t5175, NM(275), SITE(3066), t5176, uint32_t(5)); }); });
(void)({ const Value t5179 = ({ double t5177 = (x2_11056 + ((num(element(up6_11027, 0.0)) * z_11058) * 0.3)); double t5178 = (y2_11057 + ((num(element(up6_11027, 1.0)) * z_11058) * 0.3)); f336(t5177, t5178, z_11058, listed({listed({Value(0.0), TX(415)}), listed({Value(0.55), TX(416)}), listed({Value(1.0), TX(417)})}), ctx_10777, tone3_10795); }); set(ctx_10777, NM(27), t5179, SITE(3067)); t5179; });
(void)({ const Value t5180 = ctx_10777; invoke(t5180, NM(204), SITE(3068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5181 = base11_10805; set(ctx_10777, NM(30), t5181, SITE(3069)); t5181; });
double c2_11032 = (num(element(get(S44_11025, NM(440), SITE(3070)), 0.0)) / 100.0);
(void)({ const Value t5182 = ctx_10777; invoke(t5182, NM(119), SITE(3071), nullptr, uint32_t(0)); });
(void)({ const Value t5183 = ctx_10777; ({ const Value t5184[] = {Value(0.0), Value(0.0), Value((c2_11032 * 1.12)), Value(0.0), Value(G.TAU6_678)}; invoke(t5183, NM(275), SITE(3072), t5184, uint32_t(5)); }); });
(void)({ const Value t5187 = ({ const Value t5185[] = {({ const Value t5186[] = {m3_11009, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t5186, uint32_t(3)); })}; call(tone3_10795, undefined, t5185, uint32_t(1)); }); set(ctx_10777, NM(27), t5187, SITE(3073)); t5187; });
(void)({ const Value t5188 = ctx_10777; invoke(t5188, NM(204), SITE(3074), nullptr, uint32_t(0)); });
(void)({ const Value t5189 = ctx_10777; invoke(t5189, NM(119), SITE(3075), nullptr, uint32_t(0)); });
(void)({ const Value t5190 = ctx_10777; ({ const Value t5191[] = {Value(0.0), Value(0.0), Value(c2_11032), Value(0.0), Value(G.TAU6_678)}; invoke(t5190, NM(275), SITE(3076), t5191, uint32_t(5)); }); });
(void)({ const Value t5196 = ({ double t5194 = ((num(element(up6_11027, 0.0)) * c2_11032) * 0.4); double t5195 = ((num(element(up6_11027, 1.0)) * c2_11032) * 0.4); f336(t5194, t5195, (c2_11032 * 1.5), listed({listed({Value(0.0), ({ const Value t5192[] = {element(get(S44_11025, NM(440), SITE(3077)), 1.0), TX(309), Value(0.25)}; call(G.mix4_712, undefined, t5192, uint32_t(3)); })}), listed({Value(0.6), element(get(S44_11025, NM(440), SITE(3078)), 1.0)}), listed({Value(1.0), ({ const Value t5193[] = {element(get(S44_11025, NM(440), SITE(3079)), 1.0), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5193, uint32_t(3)); })})}), ctx_10777, tone3_10795); }); set(ctx_10777, NM(27), t5196, SITE(3080)); t5196; });
(void)({ const Value t5197 = ctx_10777; invoke(t5197, NM(204), SITE(3081), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t5198 = ctx_10777; invoke(t5198, NM(119), SITE(3082), nullptr, uint32_t(0)); });
(void)({ const Value t5199 = ctx_10777; ({ const Value t5200[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5199, NM(275), SITE(3083), t5200, uint32_t(5)); }); });
(void)({ const Value t5201 = ctx_10777; invoke(t5201, NM(204), SITE(3084), nullptr, uint32_t(0)); });
if (less(element(sp_11008, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t5202 = G.VOID_683; set(ctx_10777, NM(27), t5202, SITE(3085)); t5202; });
(void)({ const Value t5203 = ctx_10777; ({ const Value t5204[] = {element(sp_11008, 0.0)}; invoke(t5203, NM(204), SITE(3086), t5204, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// sides 37305
Value f368(Value i_11266, Value C7_11267, Value P15_11268, Value O2_11269) { Globals& G = *now_; 
Value q2_11270 = element(G.SIDES_971, i_11266);
if (!truthy(q2_11270)) {
return null;
}
double s2_11271 = (equal(get(C7_11267, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near14_11272 = ({ const Value t5764[] = {P15_11268, O2_11269, Value(s2_11271), get(q2_11270, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11273 = ({ const Value t5766 = get(q2_11270, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11268, O2_11269, Value((-s2_11271)), (equal(get(q2_11270, NM(57), SITE(3475)), TX(472)) ? get(q2_11270, NM(450), SITE(3473)) : get(q2_11270, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near14_11272, far8_11273, Value(function(w373, "clip", 2, {q2_11270, near14_11272, Value(s2_11271), far8_11273}, 0)), Value(function(w374, "draw", 1, {near14_11272, far8_11273, q2_11270, P15_11268}, 0))});
}
// tube 38214
Value w438(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11533 = num(c.fn->held_()[1]); const Value css12_11529 = c.fn->held_()[2]; const Value L5_11531 = c.fn->held_()[3]; const Value c2_11528 = c.fn->held_()[4];  Value a2_11646 = c[0]; Value b_11647 = c[1]; Value w_11648 = c[2]; Value h4_11649 = c[3]; Value q2_11650 = c[4]; Value t6261 = c[5]; if (t6261.undef()) t6261 = w_11648; Value w1_11651 = t6261; 
double e_11652 = ((num(w_11648) - num(w1_11651)) / 2.0);
(void)({ const Value t6262 = P15_11546->v; ({ const Value t6263[] = {f439(0.0, 1.0, a2_11646, w_11648, b_11647, e_11652, w1_11651, h4_11649), q2_11650, Value(false)}; invoke(t6262, NM(487), SITE(3768), t6263, uint32_t(3)); }); });
if (((m3_11533 * num(w_11648)) > 2.0)) {
{
(void)({ const Value t6264 = P15_11546->v; ({ const Value t6265[] = {f439(0.62, 1.0, a2_11646, w_11648, b_11647, e_11652, w1_11651, h4_11649), Value(0.16)}; invoke(t6264, NM(215), SITE(3769), t6265, uint32_t(2)); }); });
(void)({ const Value t6266 = P15_11546->v; ({ const Value t6267[] = {f439(0.84, 1.0, a2_11646, w_11648, b_11647, e_11652, w1_11651, h4_11649), Value(0.16)}; invoke(t6266, NM(215), SITE(3770), t6267, uint32_t(2)); }); });
(void)({ const Value t6268 = P15_11546->v; ({ const Value t6269[] = {f439(0.1, 0.28, a2_11646, w_11648, b_11647, e_11652, w1_11651, h4_11649)}; invoke(t6268, NM(314), SITE(3771), t6269, uint32_t(1)); }); });
(void)({ const Value t6271 = ({ const Value t6270[] = {G.WHITE3_1030, Value((0.12 * num(get(L5_11531, NM(502), SITE(3772)))))}; call(css12_11529, undefined, t6270, uint32_t(2)); }); set(c2_11528, NM(27), t6271, SITE(3773)); t6271; });
(void)({ const Value t6272 = c2_11528; invoke(t6272, NM(204), SITE(3774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6273 = P15_11546->v; ({ const Value t6274[] = {listed({listed({listed({a2_11646, b_11647}), listed({add(a2_11646, Value(e_11652)), add(b_11647, h4_11649)}), listed({Value((num(add(a2_11646, w_11648)) - e_11652)), add(b_11647, h4_11649)}), listed({add(a2_11646, w_11648), b_11647})})})}; invoke(t6273, NM(210), SITE(3775), t6274, uint32_t(1)); }); });
return undefined;
}
// function 39192
Value w479(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12080 = c.fn->held_()[0]; const Value b_12016 = c.fn->held_()[1]; const Value c2_12017 = c.fn->held_()[2]; const Value PX_12021 = c.fn->held_()[3]; const Value PY_12022 = c.fn->held_()[4]; const Value H7_12038 = c.fn->held_()[5];  Value p_12081 = c[0]; Value i_12082 = c[1]; 
double e_12083 = (num(wide4_12080) * (0.7 + (0.5 * num(({ const Value t7173[] = {get(b_12016, NM(532), SITE(4397)), Value(3121.0), Value((num(element(p_12081, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7173, uint32_t(3)); }))))); double q2_12084 = (num(element(p_12081, 6.0)) * (1.0 + (e_12083 * 1.6)));
(void)({ const Value t7174 = c2_12017; const Value t7175 = element(t7174, (truthy(i_12082) ? TX(257) : TX(258))); ({ const Value t7176[] = {({ const Value t7177[] = {element(p_12081, 4.0), Value(q2_12084)}; call(PX_12021, undefined, t7177, uint32_t(2)); }), ({ const Value t7178[] = {add(H7_12038, Value(0.3)), Value(q2_12084)}; call(PY_12022, undefined, t7178, uint32_t(2)); })}; call(t7175, t7174, t7176, uint32_t(2)); }); });
return undefined;
}
// crest3 42491
double f549(double u_12637, double H7_12625, Value i_12612) { Globals& G = *now_; 
return ((u_12637 < 1.0) ? (((H7_12625 * Jpow(Jmax(0.0, u_12637), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8506[] = {get(i_12612, NM(516), SITE(5217)), Value(21.0), Value((u_12637 * 5.0))}; call(G.noise_269, undefined, t8506, uint32_t(3)); }))) * Jmin(1.0, (u_12637 * 4.0)))) : (((H7_12625 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12637 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8507[] = {get(i_12612, NM(516), SITE(5218)), Value(21.0), Value((u_12637 * 5.0))}; call(G.noise_269, undefined, t8507, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12637 - 1.0) / 1.5))))));
}
// function 43550
Value w564(const Call& c) { Globals& G = *now_; (void)c;     Value v_12794 = c[0]; Value i_12795 = c[1]; 
return ({ const Value t8809[] = {v_12794, element(G.GLASS4_1303, i_12795), Value(0.56)}; call(G.mix3_265, undefined, t8809, uint32_t(3)); });
}
// h4 45360
Value f577(double q2_12898, Value sd_12881, Value o_12876) { Globals& G = *now_; 
return ({ const Value t8978[] = {sd_12881, Value((763.0 + q2_12898)), get(o_12876, NM(532), SITE(5489)), get(o_12876, NM(126), SITE(5490))}; call(G.hash_268, undefined, t8978, uint32_t(4)); });
}
// function 47570
Value w620(const Call& c) { (void)c;   const Value s2_13144 = c.fn->held_()[0];  Value a2_13147 = c[0]; Value b_13148 = c[1]; 
return Value(({ double t9491 = std::fabs((num(get(a2_13147, NM(103), SITE(5796))) - num(s2_13144))); (t9491 - std::fabs((num(get(b_13148, NM(103), SITE(5797))) - num(s2_13144)))); }));
}
// run9 47670
double f627(Value h4_13301, Value V5_13297, Value R6_13222) { 
return Jmax(900.0, ({ double t9988 = (1.5 * std::fabs((num(h4_13301) - num(V5_13297)))); (t9988 / ((num(get(R6_13222, NM(130), SITE(6116))) / 100.0) * 0.7)); }));
}
// function 47988
Value w679(const Call& c) { (void)c;   const Value base11_13280 = c.fn->held_()[0]; const Value cuts2_13283 = c.fn->held_()[1];  Value x2_13507 = c[0]; 
Value v_13508 = ({ const Value t10193 = base11_13280; truthy(t10193) ? t10193 : Value(999.0); });
for (Walk t10194(cuts2_13283); t10194.next();) { const Value t10195 = listOf(t10194.now()); Value a2_13509 = element(t10195, 0.0); Value q2_13510 = element(t10195, 1.0); Value b_13511 = element(t10195, 2.0);
if ((less(x2_13507, a2_13509, 3) && less(x2_13507, b_13511, 0))) {
(void)(v_13508 = Value(Jmin(num(v_13508), num(q2_13510))));
}
}
return (equal(v_13508, Value(999.0)) ? Value(0.0) : v_13508);
}
// function 48011
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13524 = c.fn->held_()[0]; const Value z0_13521 = c.fn->held_()[1]; const Value z1_13522 = c.fn->held_()[2]; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13518 = c.fn->held_()[4]; const Value was_13526 = c.fn->held_()[5]; const Value what_13520 = c.fn->held_()[6]; const Value put7_13519 = c.fn->held_()[7];  Value q2_13540 = c[0]; Value i_13541 = c[1]; 
Value x_13542 = ({ Value t10225 = get(q2_13540, NM(7), SITE(6254)); add(t10225, Value(({ double t10224 = (less(f683(0.0, i_13541, seed2_13152, out10_13518), Value(0.5), 0) ? (-1.0) : 1.0); (t10224 * (44.0 + (24.0 * num(f683(1.0, i_13541, seed2_13152, out10_13518))))); }))); });
if (truthy(({ const bool t10226 = less(f683(2.0, i_13541, seed2_13152, out10_13518), by3_13524, 0); !t10226 ? Value(t10226) : f684(x_13542, 40.0, out10_13518, was_13526, what_13520); }))) {
(void)f687(x_13542, ({ const Value t10227[] = {Value(({ double t10228 = (num(get(q2_13540, NM(522), SITE(6255))) - 12.0); (t10228 - (24.0 * num(f683(3.0, i_13541, seed2_13152, out10_13518)))); })), z0_13521, z1_13522}; call(G.clamp4_264, undefined, t10227, uint32_t(3)); }), 4.0, i_13541, was_13526, put7_13519, what_13520, seed2_13152, out10_13518);
}
return undefined;
}
// function 47604
Value w702(const Call& c) { (void)c;     Value a2_13600 = c[0]; Value b_13601 = c[1]; 
return add(a2_13600, b_13601);
}
// lo 48576
double f801(Value p_14011) { 
return ((-num(get(p_14011, NM(768), SITE(6742)))) - 0.5);
}
Value w801(const Call& c) { (void)c;  return Value(f801(c[0])); }
// poolsIn 49386
Value f834(Value w_14248, double a2_14249, Value b_14250) { Globals& G = *now_; 
Value out10_14251 = Value(array()); double G23_14252 = 11.0;
if (truthy(({ const bool t11168 = equal(get(get(w_14248, NM(104), SITE(6989)), NM(80), SITE(6990)), TX(191)); t11168 ? Value(t11168) : get(w_14248, NM(457), SITE(6991)); }))) {
return out10_14251;
}
Value built3_14253 = f378(w_14248, Value((a2_14249 - 40.0)), add(b_14250, Value(40.0))); Value stops2_14254 = ({ const Value t11171 = ({ const Value t11169 = w_14248; ({ const Value t11170[] = {Value((a2_14249 - 200.0)), add(b_14250, Value(200.0))}; invoke(t11169, NM(100), SITE(6992), t11170, uint32_t(2)); }); }); ({ const Value t11172[] = {Value(function(w835, "", 1, {}, 2))}; invoke(t11171, NM(70), SITE(6993), t11172, uint32_t(1)); }); });
{ Box* i_14256 = box(Value(std::floor((a2_14249 / G23_14252))));
for (bool t11173 = false;; t11173 = true) { if (t11173) { i_14256 = box(i_14256->v); (i_14256->v = Value((num(i_14256->v) + 1.0)));
 } if (!({ Value t11174 = i_14256->v; less(t11174, Value(std::ceil((num(b_14250) / G23_14252))), 2); })) break;
{
double X_14257 = (num(i_14256->v) * G23_14252); Value c2_14258 = ({ const Value t11175 = w_14248; ({ const Value t11176[] = {Value(X_14257)}; invoke(t11175, NM(455), SITE(6994), t11176, uint32_t(1)); }); });
if ((!truthy(({ Value t11178; t11178 = ({ const Value t11179 = get(c2_14258, NM(329), SITE(6995)); if (t11179.none()) goto L11177; get(t11179, NM(462), SITE(6996)); }); L11177: t11178; })) || (X_14257 < 0.0))) {
continue;
}
Value T6_14259 = ({ const Value t11180[] = {c2_14258}; call(G.townOf_1557, undefined, t11180, uint32_t(1)); });
if (truthy(({ const Value t11181 = T6_14259; !truthy(t11181) ? t11181 : Value((less(Value(X_14257), add(get(T6_14259, NM(103), SITE(6997)), Value(8.0)), 0) || (X_14257 > (num(get(T6_14259, NM(101), SITE(6998))) - 8.0)))); }))) {
continue;
}
Value g_14260 = ({ const Value t11182[] = {w_14248, Value(X_14257)}; call(G.glowOf2_1551, undefined, t11182, uint32_t(2)); }); Value S44_14261 = ({ const Value t11183 = w_14248; ({ const Value t11184[] = {Value(X_14257)}; invoke(t11183, NM(661), SITE(6999), t11184, uint32_t(1)); }); });
for (Walk t11185(listed({Value((-1.0)), Value(1.0)})); t11185.next();) { Value side8_14262 = t11185.now();
{

if (truthy(({ const bool t11194 = (({ Value t11186 = f836(0.0, w_14248, side8_14262, i_14256); less(t11186, Value((0.35 + (0.6 * num(g_14260)))), 1); }) || !truthy(({ const Value t11187 = built3_14253; ({ const Value t11188[] = {Value(function(w837, "", 1, {Value(X_14257)}, 2))}; invoke(t11187, NM(73), SITE(7000), t11188, uint32_t(1)); }); }))); t11194 ? Value(t11194) : ({ const bool t11193 = less(side8_14262, Value(0.0), 1); !t11193 ? Value(t11193) : ({ const Value t11192 = ({ const Value t11189[] = {w_14248, Value((X_14257 - 8.0)), Value((X_14257 + 8.0))}; call(G.placeNear_1555, undefined, t11189, uint32_t(3)); }); truthy(t11192) ? t11192 : ({ const Value t11190 = stops2_14254; ({ const Value t11191[] = {Value(function(w838, "", 1, {Value(X_14257)}, 2))}; invoke(t11190, NM(73), SITE(7001), t11191, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_14264 = (less(side8_14262, Value(0.0), 0) ? (num(({ const Value t11195[] = {S44_14261}; call(G.farOf_299, undefined, t11195, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t11196[] = {S44_14261}; call(G.nearOf_298, undefined, t11196, uint32_t(1)); }))));
(void)({ const Value t11197 = out10_14251; ({ const Value t11198[] = {made(SHAPE(129), {Value((X_14257 + ((G23_14252 * (num(f836(1.0, w_14248, side8_14262, i_14256)) - 0.5)) * 0.7))), Value((num(side8_14262) * ((kerb2_14264 + 5.2) + (2.6 * num(f836(2.0, w_14248, side8_14262, i_14256)))))), Value((6.0 + (5.0 * num(f836(3.0, w_14248, side8_14262, i_14256))))), Value((5.4 + (3.0 * num(f836(4.0, w_14248, side8_14262, i_14256))))), ((less(g_14260, Value(1.0), 3) && less(f836(5.0, w_14248, side8_14262, i_14256), Value(0.55), 0)) ? ({ Value t11199 = G.NEON_1558; element(t11199, double(i32((num(f836(6.0, w_14248, side8_14262, i_14256)) * 6.0)) | i32(0.0))); }) : ({ Value t11200 = G.WARM7_1559; element(t11200, double(i32((num(f836(6.0, w_14248, side8_14262, i_14256)) * 3.0)) | i32(0.0))); })), Value(({ double t11201 = (0.3 + (0.3 * num(f836(7.0, w_14248, side8_14262, i_14256)))); (t11201 * (0.4 + (0.6 * num(g_14260)))); }))})}; invoke(t11197, NM(2), SITE(7002), t11198, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_14256->v), 2.0) == 0.0)) {
(void)({ const Value t11202 = out10_14251; ({ const Value t11203[] = {made(SHAPE(129), {Value(X_14257), Value(((({ Value t11206 = ({ const Value t11204[] = {S44_14261}; call(G.nearOf_298, undefined, t11204, uint32_t(1)); }); (num(t11206) - num(({ const Value t11205[] = {S44_14261}; call(G.farOf_299, undefined, t11205, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t11209 = ({ const Value t11207[] = {S44_14261}; call(G.farOf_299, undefined, t11207, uint32_t(1)); }); (num(t11209) - num(({ const Value t11208[] = {S44_14261}; call(G.nearOf_298, undefined, t11208, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_14260))))})}; invoke(t11202, NM(2), SITE(7003), t11203, uint32_t(1)); }); });
}
}
} }
return out10_14251;
}
// at19 57875
Value f981(double q2_15538, double d_15539, Value hx7_15432, Value ls_15434, Value lc_15435, Value h4_15431) { 
return listed({({ Value t13937 = add(hx7_15432, Value((num(ls_15434) * q2_15538))); add(t13937, Value((num(lc_15435) * d_15539))); }), Value(({ Value t13938 = add(h4_15431, Value((num(lc_15435) * q2_15538))); (num(t13938) - (num(ls_15434) * d_15539)); }))});
}
// jerry 58554
Value w1086(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value area6_15588 = c.fn->held_()[2];   
(void)({ double t14693 = (num(element(S44_15590, 0.0)) - 0.16); Value t14694 = add(element(S44_15590, 1.0), Value(0.33)); f991(Value(t14693), t14694, 0.36, 0.36, ({ const Value t14692[] = {TX(899)}; call(tint4_15585, undefined, t14692, uint32_t(1)); }), undefined, area6_15588); });
return undefined;
}
// shopCard 62921
Value f1264(Value K2_17082, Value i_17083, double shop2_17084, Value level2_17085, Value hush2_17086) { Globals& G = *now_; 
const Value t19395 = K2_17082; needObject(t19395); Value css12_17087 = get(t19395, NM(479), SITE(12299)); Value mixc18_17088 = get(t19395, NM(480), SITE(12300)); Value L5_17089 = get(t19395, NM(207), SITE(12301)); Value line10_17090 = get(t19395, NM(49), SITE(12302)); Value c2_17091 = get(t19395, NM(186), SITE(12303)); Value world_17092 = get(t19395, NM(515), SITE(12304)); Value ink2_17093 = ({ const Value t19396[] = {({ const Value t19397[] = {line10_17090, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17088, undefined, t19397, uint32_t(3)); }), Value(0.9)}; call(css12_17087, undefined, t19396, uint32_t(2)); }); Value box11_17094 = f1251(K2_17082, i_17083, ink2_17093, level2_17085); Value look7_17095 = ({ const Value t19398 = get(get(world_17092, NM(104), SITE(12305)), NM(756), SITE(12306)); truthy(t19398) ? t19398 : Value(object()); }); Value own9_17096 = ({ const Value t19403 = ({ const Value t19402 = ({ Value t19400 = G.LOOK4_2119; element(t19400, ({ const Value t19399[] = {get(get(world_17092, NM(104), SITE(12307)), NM(80), SITE(12308)), i_17083}; call(G.kindOf2_1242, undefined, t19399, uint32_t(2)); })); }); truthy(t19402) ? t19402 : ({ Value t19401 = G.LOOK4_2119; element(t19401, get(i_17083, NM(256), SITE(12309))); }); }); truthy(t19403) ? t19403 : get(G.LOOK4_2119, NM(756), SITE(12310)); }); Value T6_17097 = ({ const Value t19404[] = {K2_17082, i_17083, look7_17095, ink2_17093}; call(G.tint_2104, undefined, t19404, uint32_t(4)); });
(void)({ const Value t19405 = Value(function(w1265, "", 1, {world_17092, i_17083, K2_17082, T6_17097, box11_17094, hush2_17086}, 2)); set(T6_17097, NM(647), t19405, SITE(12311)); t19405; });
(void)({ const bool t19406 = !equal(level2_17085, ({ 0.0; undefined; })); set(T6_17097, NM(656), Value(t19406), SITE(12312)); t19406; });
(void)({ const Value t19407 = c2_17091; invoke(t19407, NM(35), SITE(12313), nullptr, uint32_t(0)); });
if (truthy(shop2_17084)) {
(void)({ const Value t19412 = ({ const Value t19411 = ({ const Value t19410 = ({ Value t19409 = G.KINDS5_2096; element(t19409, ({ const Value t19408[] = {get(get(world_17092, NM(104), SITE(12314)), NM(80), SITE(12315)), i_17083}; call(G.kindOf2_1242, undefined, t19408, uint32_t(2)); })); }); truthy(t19410) ? t19410 : get(look7_17095, NM(606), SITE(12316)); }); truthy(t19411) ? t19411 : get(own9_17096, NM(606), SITE(12317)); }); ({ const Value t19413[] = {K2_17082, i_17083, ({ const Value t19414[] = {get(G.AT2_2101, NM(606), SITE(12318))}; call(box11_17094, undefined, t19414, uint32_t(1)); }), T6_17097}; call(t19412, undefined, t19413, uint32_t(4)); }); });
} else {
(void)({ const Value t19416 = ({ const Value t19415 = get(look7_17095, NM(718), SITE(12319)); truthy(t19415) ? t19415 : G.price_7530; }); ({ const Value t19417[] = {K2_17082, i_17083, ({ const Value t19418[] = {Value(26.3)}; call(box11_17094, undefined, t19418, uint32_t(1)); }), T6_17097, Value((-58.0))}; call(t19416, undefined, t19417, uint32_t(5)); }); });
}
(void)({ const Value t19419 = c2_17091; invoke(t19419, NM(40), SITE(12320), nullptr, uint32_t(0)); });
return undefined;
}
// function 64412
Value w1386(const Call& c) { (void)c;     Value a2_17585 = c[0]; 
return ({ const Value t21054 = a2_17585; ({ const Value t21055[] = {TX(1182), Value(3.3)}; invoke(t21054, NM(1140), SITE(13290), t21055, uint32_t(2)); }); });
}
// function 64547
Value w1409(const Call& c) { (void)c;   const Value S44_17630 = c.fn->held_()[0];  Value a2_17632 = c[0]; Value i_17633 = c[1]; 
return ({ const Value t21331 = a2_17632; ({ const Value t21332[] = {add(Value((num(get(S44_17630, NM(7), SITE(13480))) - 1.0)), i_17633), get(S44_17630, NM(522), SITE(13481))}; invoke(t21331, NM(1136), SITE(13482), t21332, uint32_t(2)); }); });
}
// function 64668
static Sleeper g1430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17669 = c[0]; 
Value s2_17670 = ({ const Value t21592 = S44_17669; ({ const Value t21593[] = {TX(13), TX(9)}; invoke(t21592, NM(1137), SITE(13654), t21593, uint32_t(2)); }); }); Value a2_17671 = ({ const Value t21594 = S44_17669; ({ const Value t21595[] = {TX(1169), s2_17670}; invoke(t21594, NM(1138), SITE(13655), t21595, uint32_t(2)); }); }); Value b_17672 = ({ const Value t21596 = S44_17669; ({ const Value t21597[] = {TX(1461), get(a2_17671, NM(7), SITE(13656)), Value((num(get(S44_17669, NM(522), SITE(13657))) - 0.02))}; invoke(t21596, NM(411), SITE(13658), t21597, uint32_t(3)); }); }); double d_17673 = (equal(s2_17670, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21599 = ({ const Value t21598 = TX(1462); set(a2_17671, NM(698), t21598, SITE(13659)); t21598; }); set(a2_17671, NM(361), t21599, SITE(13660)); t21599; });
(void)({ const double t21600 = 0.12; set(a2_17671, NM(145), Value(t21600), SITE(13661)); t21600; });
(void)({ const Value t21601 = S44_17669; ({ const Value t21602[] = {TX(1462), Value((-20.0)), a2_17671}; invoke(t21601, NM(1122), SITE(13662), t21602, uint32_t(3)); }); });
Value roll6_17674 = Value(function(w1431, "roll6", 1, {a2_17671, Value(d_17673), S44_17669, b_17672}, 0));
(void)(co_await Each{({ const Value t21603[] = {get(S44_17669, NM(7), SITE(13663))}; call(roll6_17674, undefined, t21603, uint32_t(1)); })});
double t_17675 = 0.0;
Value good2_17676 = ({ const Value t21604 = S44_17669; ({ const Value t21605[] = {Value(0.65)}; invoke(t21604, NM(124), SITE(13664), t21605, uint32_t(1)); }); });
while ((t_17675 < 1.0)) {
{
(void)(t_17675 = ({ double t21606 = t_17675; (t21606 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21607 = a2_17671; const Value t21609 = get(t21607, NM(7), SITE(13665)); const Value t21610 = add(t21609, Value((d_17673 * 0.035))); set(t21607, NM(7), t21610, SITE(13666)); t21610; });
(void)({ const Value t21611 = get(a2_17671, NM(7), SITE(13667)); set(b_17672, NM(7), t21611, SITE(13668)); t21611; });
(void)({ const double t21613 = (0.12 + ({ double t21612 = (2.2 * t_17675); (t21612 * (1.0 - t_17675)); })); set(a2_17671, NM(145), Value(t21613), SITE(13669)); t21613; });
(void)({ const double t21615 = Jmax(0.0, ({ double t21614 = (1.9 * t_17675); (t21614 * (1.0 - t_17675)); })); set(b_17672, NM(145), Value(t21615), SITE(13670)); t21615; });
}
}
(void)({ const double t21616 = 0.0; set(b_17672, NM(145), Value(t21616), SITE(13671)); t21616; });
(void)({ const double t21617 = 0.12; set(a2_17671, NM(145), Value(t21617), SITE(13672)); t21617; });
if (!truthy(good2_17676)) {
{
(void)({ const double t21618 = 0.0; set(a2_17671, NM(145), Value(t21618), SITE(13673)); t21618; });
(void)({ const double t21619 = 0.0; set(a2_17671, NM(698), Value(t21619), SITE(13674)); t21619; });
(void)({ const Value t21620 = S44_17669; ({ const Value t21621[] = {TX(1425), Value((-14.0)), a2_17671}; invoke(t21620, NM(1122), SITE(13675), t21621, uint32_t(3)); }); });
(void)({ const Value t21622 = b_17672; const Value t21624 = get(t21622, NM(7), SITE(13676)); const Value t21625 = add(t21624, Value((d_17673 * 1.5))); set(t21622, NM(7), t21625, SITE(13677)); t21625; });
(void)(co_await Each{({ const Value t21626 = a2_17671; ({ const Value t21627[] = {TX(1463), Value(2.2)}; invoke(t21626, NM(1140), SITE(13678), t21627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21628 = a2_17671; ({ const Value t21629[] = {TX(1137), Value(2.0)}; invoke(t21628, NM(1140), SITE(13679), t21629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21630 = a2_17671; ({ const Value t21631[] = {get(b_17672, NM(7), SITE(13680)), get(S44_17669, NM(522), SITE(13681))}; invoke(t21630, NM(1136), SITE(13682), t21631, uint32_t(2)); }); })});
(void)({ const double t21632 = 0.12; set(a2_17671, NM(145), Value(t21632), SITE(13683)); t21632; });
(void)({ const Value t21634 = ({ const Value t21633 = TX(1462); set(a2_17671, NM(698), t21633, SITE(13684)); t21633; }); set(a2_17671, NM(361), t21634, SITE(13685)); t21634; });
}
} else {
if (truthy(({ const Value t21635 = S44_17669; ({ const Value t21636[] = {Value(0.4)}; invoke(t21635, NM(124), SITE(13686), t21636, uint32_t(1)); }); }))) {
(void)({ const Value t21637 = S44_17669; ({ const Value t21638[] = {TX(1240), Value((-22.0)), a2_17671}; invoke(t21637, NM(1122), SITE(13687), t21638, uint32_t(3)); }); });
}
}
(void)({ const Value t21639 = S44_17669; ({ const Value t21640[] = {TX(1462), Value((-20.0)), a2_17671}; invoke(t21639, NM(1122), SITE(13688), t21640, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21641[] = {((d_17673 > 0.0) ? add(element(get(S44_17669, NM(545), SITE(13689)), 1.0), Value(2.0)) : Value((num(element(get(S44_17669, NM(545), SITE(13690)), 0.0)) - 2.0)))}; call(roll6_17674, undefined, t21641, uint32_t(1)); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64833
Value w1455(const Call& c) { (void)c;     Value a2_17725 = c[0]; 
return ({ const Value t21920 = a2_17725; ({ const Value t21921[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t21920, NM(143), SITE(13900), t21921, uint32_t(2)); }); });
}
// function 66167
Value w1631(const Call& c) { (void)c;   const Value S44_18123 = c.fn->held_()[0]; const Value s2_18124 = c.fn->held_()[1];  Value a2_18130 = c[0]; Value i_18131 = c[1]; 
return ({ const Value t24916 = a2_18130; ({ const Value t24917[] = {({ Value t24918 = get(S44_18123, NM(7), SITE(15913)); add(t24918, Value((num(s2_18124) * (num(i_18131) * 0.9)))); }), get(S44_18123, NM(522), SITE(15914))}; invoke(t24916, NM(1136), SITE(15915), t24917, uint32_t(2)); }); });
}
// function 69458
Value w1898(const Call& c) { (void)c;     Value a2_18882 = c[0]; 
return ({ const Value t29631 = a2_18882; ({ const Value t29632[] = {Value((-1.0))}; invoke(t29631, NM(143), SITE(19008), t29632, uint32_t(1)); }); });
}
// function 69488
Value w1903(const Call& c) { (void)c;   const Value S44_18889 = c.fn->held_()[0];  Value a2_18891 = c[0]; Value i_18892 = c[1]; 
return ({ const Value t29710 = a2_18891; ({ const Value t29711[] = {Value(({ double t29712 = (num(get(S44_18889, NM(7), SITE(19059))) - 2.0); (t29712 + (num(i_18892) * 1.3)); })), get(S44_18889, NM(522), SITE(19060))}; invoke(t29710, NM(1136), SITE(19061), t29711, uint32_t(2)); }); });
}
// function 72233
Value w1955(const Call& c) { (void)c;   const double W9_19224 = num(c.fn->held_()[0]); const Value c2_19138 = c.fn->held_()[1]; const Value q2_19144 = c.fn->held_()[2]; const Value o_19143 = c.fn->held_()[3]; const Value wag_19150 = c.fn->held_()[4]; const bool moving_19151 = truthy(c.fn->held_()[5]); const double ph_19155 = num(c.fn->held_()[6]);   
(void)({ const double t30473 = W9_19224; set(c2_19138, NM(290), Value(t30473), SITE(19729)); t30473; });
(void)({ const Value t30474 = c2_19138; ({ const Value t30475[] = {get(q2_19144, NM(140), SITE(19730))}; invoke(t30474, NM(291), SITE(19731), t30475, uint32_t(1)); }); });
if (truthy(get(q2_19144, NM(52), SITE(19732)))) {
{
(void)f1950(0.0, q2_19144, o_19143, wag_19150, moving_19151, ph_19155, c2_19138);
(void)({ const double t30476 = W9_19224; set(c2_19138, NM(290), Value(t30476), SITE(19733)); t30476; });
(void)({ const Value t30477 = c2_19138; invoke(t30477, NM(291), SITE(19734), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19144, NM(1217), SITE(19735)))) {
(void)({ const Value t30478 = c2_19138; ({ const Value t30479[] = {get(q2_19144, NM(1217), SITE(19736))}; invoke(t30478, NM(291), SITE(19737), t30479, uint32_t(1)); }); });
}
if (truthy(({ const Value t30480 = get(q2_19144, NM(1218), SITE(19738)); !truthy(t30480) ? t30480 : get(o_19143, NM(1219), SITE(19739)); }))) {
(void)({ const Value t30481 = c2_19138; ({ const Value t30482[] = {get(q2_19144, NM(1218), SITE(19740))}; invoke(t30481, NM(291), SITE(19741), t30482, uint32_t(1)); }); });
}
return undefined;
}
// board2 72723
Value f1964(Value K2_19268, double X_19269, Value g_19270) { Globals& G = *now_; 
const Value t30694 = K2_19268; needObject(t30694); Value c2_19271 = get(t30694, NM(186), SITE(20021)); Value css12_19272 = get(t30694, NM(479), SITE(20022)); Value mixc18_19273 = get(t30694, NM(480), SITE(20023)); Value L5_19274 = get(t30694, NM(207), SITE(20024)); Value f3_19275 = get(t30694, NM(116), SITE(20025)); Value dz_19276 = get(t30694, NM(517), SITE(20026)); Value WHITE36_19277 = get(t30694, NM(1234), SITE(20027)); Value BLACK23_19278 = get(t30694, NM(1235), SITE(20028)); Value land3_19279 = get(t30694, NM(104), SITE(20029)); Value world_19280 = get(t30694, NM(515), SITE(20030)); double z_19281 = 36.9; double m3_19282 = (num(f3_19275) / num(add(Value(z_19281), dz_19276))); Value x_19283 = ({ const Value t30695 = K2_19268; ({ const Value t30696[] = {Value(X_19269), Value(z_19281)}; invoke(t30695, NM(523), SITE(20031), t30696, uint32_t(2)); }); }); Value y_19284 = ({ const Value t30697 = K2_19268; ({ const Value t30698[] = {({ const Value t30699 = world_19280; ({ const Value t30700[] = {Value(X_19269)}; invoke(t30699, NM(42), SITE(20032), t30700, uint32_t(1)); }); }), Value(z_19281)}; invoke(t30697, NM(524), SITE(20033), t30698, uint32_t(2)); }); }); double up6_19285 = (2.5 * m3_19282); double R6_19286 = 12.5; double lit8_19287 = (0.5 + (0.5 * (1.0 - num(get(L5_19274, NM(549), SITE(20034)))))); bool usa_19288 = equal(({ Value t30702; t30702 = ({ const Value t30703 = get(get(world_19280, NM(104), SITE(20035)), NM(843), SITE(20036)); if (t30703.none()) goto L30701; get(t30703, NM(844), SITE(20037)); }); L30701: t30702; }), TX(1799));
if ((less(x_19283, Value((num(get(get(K2_19268, NM(488), SITE(20038)), NM(7), SITE(20039))) - 30.0)), 0) || less(x_19283, add(get(K2_19268, NM(526), SITE(20040)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land3_19279; undefined; });
(void)({ const Value t30705 = ({ const Value t30704[] = {get(L5_19274, NM(49), SITE(20041)), Value(0.9)}; call(css12_19272, undefined, t30704, uint32_t(2)); }); set(c2_19271, NM(289), t30705, SITE(20042)); t30705; });
(void)({ const double t30706 = 1.2; set(c2_19271, NM(290), Value(t30706), SITE(20043)); t30706; });
(void)({ const Value t30707 = c2_19271; invoke(t30707, NM(119), SITE(20044), nullptr, uint32_t(0)); });
(void)({ const Value t30708 = c2_19271; ({ const Value t30709[] = {x_19283, y_19284}; invoke(t30708, NM(326), SITE(20045), t30709, uint32_t(2)); }); });
(void)({ const Value t30710 = c2_19271; ({ const Value t30711[] = {x_19283, Value(((num(y_19284) - up6_19285) + (R6_19286 * 0.6)))}; invoke(t30710, NM(276), SITE(20046), t30711, uint32_t(2)); }); });
(void)({ const Value t30712 = c2_19271; invoke(t30712, NM(291), SITE(20047), nullptr, uint32_t(0)); });
(void)({ const Value t30713 = c2_19271; invoke(t30713, NM(119), SITE(20048), nullptr, uint32_t(0)); });
if (usa_19288) {
{
(void)({ const Value t30714 = c2_19271; ({ const Value t30715[] = {x_19283, Value(((num(y_19284) - up6_19285) - R6_19286))}; invoke(t30714, NM(326), SITE(20049), t30715, uint32_t(2)); }); });
(void)({ const Value t30716 = c2_19271; ({ const Value t30717[] = {add(x_19283, Value(R6_19286)), Value((num(y_19284) - up6_19285))}; invoke(t30716, NM(276), SITE(20050), t30717, uint32_t(2)); }); });
(void)({ const Value t30718 = c2_19271; ({ const Value t30719[] = {x_19283, Value(((num(y_19284) - up6_19285) + R6_19286))}; invoke(t30718, NM(276), SITE(20051), t30719, uint32_t(2)); }); });
(void)({ const Value t30720 = c2_19271; ({ const Value t30721[] = {Value((num(x_19283) - R6_19286)), Value((num(y_19284) - up6_19285))}; invoke(t30720, NM(276), SITE(20052), t30721, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30722 = c2_19271; ({ const Value t30723[] = {x_19283, Value(((num(y_19284) - up6_19285) - (R6_19286 * 1.05)))}; invoke(t30722, NM(326), SITE(20053), t30723, uint32_t(2)); }); });
(void)({ const Value t30724 = c2_19271; ({ const Value t30725[] = {add(x_19283, Value((R6_19286 * 1.1))), Value(((num(y_19284) - up6_19285) + (R6_19286 * 0.8)))}; invoke(t30724, NM(276), SITE(20054), t30725, uint32_t(2)); }); });
(void)({ const Value t30726 = c2_19271; ({ const Value t30727[] = {Value((num(x_19283) - (R6_19286 * 1.1))), Value(((num(y_19284) - up6_19285) + (R6_19286 * 0.8)))}; invoke(t30726, NM(276), SITE(20055), t30727, uint32_t(2)); }); });
}
}
(void)({ const Value t30728 = c2_19271; invoke(t30728, NM(277), SITE(20056), nullptr, uint32_t(0)); });
(void)({ const Value t30731 = ({ const Value t30729[] = {({ const Value t30730[] = {get(L5_19274, NM(104), SITE(20057)), (usa_19288 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_19277), Value((0.85 * lit8_19287))}; call(mixc18_19273, undefined, t30730, uint32_t(3)); })}; call(css12_19272, undefined, t30729, uint32_t(1)); }); set(c2_19271, NM(27), t30731, SITE(20058)); t30731; });
(void)({ const Value t30732 = c2_19271; invoke(t30732, NM(204), SITE(20059), nullptr, uint32_t(0)); });
(void)({ const Value t30733 = TX(225); set(c2_19271, NM(303), t30733, SITE(20060)); t30733; });
(void)({ const Value t30736 = (usa_19288 ? TX(799) : ({ const Value t30734[] = {({ const Value t30735[] = {get(L5_19274, NM(104), SITE(20061)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_19287)}; call(mixc18_19273, undefined, t30735, uint32_t(3)); })}; call(css12_19272, undefined, t30734, uint32_t(1)); })); set(c2_19271, NM(289), t30736, SITE(20062)); t30736; });
(void)({ const double t30737 = (usa_19288 ? 1.2 : 2.4); set(c2_19271, NM(290), Value(t30737), SITE(20063)); t30737; });
(void)({ const Value t30738 = c2_19271; invoke(t30738, NM(291), SITE(20064), nullptr, uint32_t(0)); });
Value B14_19289 = ({ const Value t30743 = ({ Value t30740; t30740 = ({ const Value t30741 = get(get(get(K2_19268, NM(515), SITE(20065)), NM(104), SITE(20066)), NM(1228), SITE(20067)); if (t30741.none()) goto L30739; element(t30741, get(g_19270, NM(152), SITE(20068))); }); L30739: t30740; }); truthy(t30743) ? t30743 : ({ Value t30742 = G.BEASTS_2038; element(t30742, get(g_19270, NM(152), SITE(20069))); }); });
if (!truthy(B14_19289)) {
return undefined;
}
Value dark5_19290 = TX(799); Value tall2_19291 = ({ const Value t30744 = get(B14_19289, NM(226), SITE(20070)); truthy(t30744) ? t30744 : get(B14_19289, NM(227), SITE(20071)); }); double k_19292 = (({ double t30745 = (10.5 / num(tall2_19291)); Jmin(t30745, (14.0 / (truthy(get(B14_19289, NM(62), SITE(20074))) ? (num(get(B14_19289, NM(62), SITE(20072))) * 2.0) : (num(get(B14_19289, NM(227), SITE(20073))) * 1.9)))); }) * (usa_19288 ? 1.05 : 0.82)); double yy_19293 = ({ double t30746 = (num(y_19284) - up6_19285); (t30746 + (usa_19288 ? ((num(tall2_19291) * k_19292) / 2.0) : (R6_19286 * 0.56))); });
(void)({ const Value t30747 = c2_19271; invoke(t30747, NM(35), SITE(20075), nullptr, uint32_t(0)); });
if (truthy(get(B14_19289, NM(451), SITE(20076)))) {
(void)({ const Value t30748 = B14_19289; ({ const Value t30749[] = {c2_19271, x_19283, Value(yy_19293), Value(k_19292), made(SHAPE(375), {Value(1.0), Value(0.0), Value(function(w1965, "tone", 0, {dark5_19290}, 2)), dark5_19290, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t30748, NM(451), SITE(20077), t30749, uint32_t(5)); }); });
} else {
(void)({ Value t30751; t30751 = ({ const Value t30752 = K2_19268; const Value t30753 = get(t30752, NM(626), SITE(20078)); if (t30753.none()) goto L30750; ({ const Value t30754[] = {get(g_19270, NM(152), SITE(20079)), x_19283, Value(yy_19293), Value(k_19292), dark5_19290}; call(t30753, t30752, t30754, uint32_t(5)); }); }); L30750: t30751; });
}
(void)({ const Value t30755 = c2_19271; invoke(t30755, NM(40), SITE(20080), nullptr, uint32_t(0)); });
return undefined;
}
// surface 80030
Value f2130(Value K2_21087, Value R6_21088) { Globals& G = *now_; 
const Value t34031 = K2_21087; needObject(t34031); Value c2_21089 = get(t34031, NM(186), SITE(21857)); Value PX_21090 = get(t34031, NM(523), SITE(21858)); Value PY_21091 = get(t34031, NM(524), SITE(21859)); Value world_21092 = get(t34031, NM(515), SITE(21860)); Value css12_21093 = get(t34031, NM(479), SITE(21861)); Value mixc18_21094 = get(t34031, NM(480), SITE(21862)); Value L5_21095 = get(t34031, NM(207), SITE(21863)); Value smear_21096 = get(t34031, NM(618), SITE(21864)); Value WHITE36_21097 = get(t34031, NM(1234), SITE(21865)); Value BLACK23_21098 = get(t34031, NM(1235), SITE(21866)); Value H7_21099 = get(world_21092, NM(42), SITE(21867)); Value X0_21100 = get(R6_21088, NM(613), SITE(21868)); Value X1_21101 = get(R6_21088, NM(614), SITE(21869)); Value calm2_21102 = ({ const Value t34032[] = {Value((1.0 - (num(smear_21096) / 2.4)))}; call(G.clamp12_2559, undefined, t34032, uint32_t(1)); }); double shown3_21103 = (1.0 - (0.75 * num(({ const Value t34033[] = {Value(((num(({ const Value t34034 = get(K2_21087, NM(559), SITE(21870)); truthy(t34034) ? t34034 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp12_2559, undefined, t34033, uint32_t(1)); })))); Value wet7_21104 = ({ const Value t34035[] = {({ const Value t34036 = get(get(K2_21087, NM(504), SITE(21871)), NM(729), SITE(21872)); truthy(t34036) ? t34036 : Value(0.0); })}; call(G.clamp12_2559, undefined, t34035, uint32_t(1)); }); Value A3_21105 = ({ const Value t34037[] = {world_21092}; call(G.ageOf_1930, undefined, t34037, uint32_t(1)); }); Value near14_21106 = Value(function(w2131, "near14", 1, {world_21092}, 2)); Value far8_21107 = Value(function(w2132, "far8", 1, {world_21092}, 2)); Value all6_21109 = made(SHAPE(413), {Value(array()), Value(array())});
Value parts5_21110 = ({ const Value t34038 = A3_21105; ({ const Value t34039[] = {X0_21100, X1_21101}; invoke(t34038, NM(578), SITE(21873), t34039, uint32_t(2)); }); }); Value solid__21111 = ({ const Value t34040 = parts5_21110; ({ const Value t34041[] = {Value(function(w2134, "", 1, {}, 2))}; invoke(t34040, NM(70), SITE(21874), t34041, uint32_t(1)); }); });
for (Walk t34042(solid__21111); t34042.next();) { const Value t34043 = t34042.now(); needObject(t34043); Value a2_21119 = get(t34043, NM(60), SITE(21875)); Value b_21120 = get(t34043, NM(129), SITE(21876)); Value k_21121 = get(t34043, NM(152), SITE(21877));
if (({ Value t34047 = get(k_21121, NM(221), SITE(21878)); !equal(t34047, ({ Value t34045; t34045 = ({ const Value t34046 = get(G.R0_2567, NM(152), SITE(21879)); if (t34046.none()) goto L34044; get(t34046, NM(221), SITE(21880)); }); L34044: t34045; })); })) {
{
(void)({ const Value t34048 = c2_21089; invoke(t34048, NM(119), SITE(21881), nullptr, uint32_t(0)); });
(void)({ const Value t34049[] = {K2_21087, R6_21088, a2_21119, b_21120, Value(function(w2136, "", 1, {near14_21106, world_21092}, 2)), Value(function(w2137, "", 1, {far8_21107, world_21092}, 2))}; call(G.piece_2565, undefined, t34049, uint32_t(6)); });
(void)({ const Value t34051 = ({ const Value t34050[] = {f2133(get(k_21121, NM(168), SITE(21882)), K2_21087)}; call(css12_21093, undefined, t34050, uint32_t(1)); }); set(c2_21089, NM(27), t34051, SITE(21883)); t34051; });
(void)({ const Value t34052 = c2_21089; invoke(t34052, NM(204), SITE(21884), nullptr, uint32_t(0)); });
}
}
}
for (Walk t34053(({ const Value t34054 = world_21092; ({ const Value t34055[] = {X0_21100, X1_21101}; invoke(t34054, NM(663), SITE(21885), t34055, uint32_t(2)); }); })); t34053.next();) { Value t_21124 = t34053.now();
if (equal(get(t_21124, NM(93), SITE(21886)), TX(42))) {
(void)({ double t34056 = Jmax(num(X0_21100), num(get(t_21124, NM(60), SITE(21887)))); f2156(K2_21087, R6_21088, t_21124, t34056, Jmin(num(X1_21101), num(get(t_21124, NM(129), SITE(21888))))); });
}
}
if ((shown3_21103 > 0.05)) {
{

Value fade_21126 = construct(global(NM(653), SITE(21889)), nullptr, uint32_t(0));
for (Walk t34057(({ const Value t34058 = A3_21105; ({ const Value t34059[] = {X0_21100, X1_21101}; invoke(t34058, NM(1417), SITE(21890), t34059, uint32_t(2)); }); })); t34057.next();) { Value q2_21146 = t34057.now();
if (({ Value t34060 = get(q2_21146, NM(1418), SITE(21891)); equal(t34060, ({ 0.0; undefined; })); })) {
{
(void)f2140(listed({q2_21146}), q2_21146, c2_21089, K2_21087, R6_21088, PX_21090, css12_21093, shown3_21103, parts5_21110);
if (truthy(get(q2_21146, NM(725), SITE(21892)))) {
(void)({ const Value t34061 = get(all6_21109, NM(124), SITE(21893)); ({ const Value t34062[] = {listed({listed({get(q2_21146, NM(60), SITE(21894)), ({ const Value t34063 = q2_21146; ({ const Value t34064[] = {get(q2_21146, NM(60), SITE(21895))}; invoke(t34063, NM(1096), SITE(21896), t34064, uint32_t(1)); }); })}), listed({get(q2_21146, NM(129), SITE(21897)), ({ const Value t34065 = q2_21146; ({ const Value t34066[] = {get(q2_21146, NM(129), SITE(21898))}; invoke(t34065, NM(1096), SITE(21899), t34066, uint32_t(1)); }); })})})}; invoke(t34061, NM(2), SITE(21900), t34062, uint32_t(1)); }); });
}
}
} else {
{
Value k_21147 = get(q2_21146, NM(81), SITE(21901));
if (!truthy(({ const Value t34067 = fade_21126; ({ const Value t34068[] = {k_21147}; invoke(t34067, NM(84), SITE(21902), t34068, uint32_t(1)); }); }))) {
(void)({ const Value t34069 = fade_21126; ({ const Value t34070[] = {k_21147, Value(array())}; invoke(t34069, NM(76), SITE(21903), t34070, uint32_t(2)); }); });
}
(void)({ const Value t34073 = ({ const Value t34071 = fade_21126; ({ const Value t34072[] = {k_21147}; invoke(t34071, NM(75), SITE(21904), t34072, uint32_t(1)); }); }); ({ const Value t34074[] = {q2_21146}; invoke(t34073, NM(2), SITE(21905), t34074, uint32_t(1)); }); });
}
}
}
for (Walk t34075(({ const Value t34076 = fade_21126; invoke(t34076, NM(1419), SITE(21906), nullptr, uint32_t(0)); })); t34075.next();) { Value l_21148 = t34075.now();
(void)f2140(l_21148, element(l_21148, 0.0), c2_21089, K2_21087, R6_21088, PX_21090, css12_21093, shown3_21103, parts5_21110);
}
for (Walk t34077(solid__21111); t34077.next();) { const Value t34078 = t34077.now(); needObject(t34078); Value a2_21149 = get(t34078, NM(60), SITE(21907)); Value b_21150 = get(t34078, NM(129), SITE(21908)); Value k_21151 = get(t34078, NM(152), SITE(21909));
if ((equal(get(k_21151, NM(93), SITE(21910)), TX(46)) && less(b_21150, a2_21149, 1))) {
(void)f2154(K2_21087, R6_21088, a2_21149, b_21150, calm2_21102, near14_21106, far8_21107);
}
}
Value by3_21128 = construct(global(NM(653), SITE(21911)), nullptr, uint32_t(0)); Value lines7_21129 = construct(global(NM(653), SITE(21912)), nullptr, uint32_t(0)); Value open11_21130 = Value(array()); double sm_21131 = (num(smear_21096) * 0.35); Value thin4_21132 = ({ const Value t34079[] = {Value((1.0 - (num(smear_21096) / 7.0))), Value(0.25)}; call(G.clamp12_2559, undefined, t34079, uint32_t(2)); });
{ double j_21152 = std::floor(({ double t34081 = (num(X0_21100) - 80.0); (t34081 / G.CELL8_1903); }));
for (; less(Value(({ double t34082 = j_21152; (t34082 * G.CELL8_1903); })), X1_21101, 0); (j_21152 = (j_21152 + 1.0))) {
for (Walk t34083(({ const Value t34084 = A3_21105; ({ const Value t34085[] = {Value(j_21152)}; invoke(t34084, NM(1224), SITE(21913), t34085, uint32_t(1)); }); })); t34083.next();) { Value m3_21153 = t34083.now();
{
if ((({ Value t34086 = get(m3_21153, NM(129), SITE(21914)); less(t34086, Value((num(X0_21100) - 1.0)), 0); }) || ({ Value t34087 = get(m3_21153, NM(60), SITE(21915)); less(t34087, add(X1_21101, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t34089; t34089 = ({ const Value t34090 = get(m3_21153, NM(621), SITE(21916)); if (t34090.none()) goto L34088; get(t34090, NM(152), SITE(21917)); }); L34088: t34089; }), Value(0.0))) {
{
(void)({ const Value t34091 = open11_21130; ({ const Value t34092[] = {m3_21153}; invoke(t34091, NM(2), SITE(21918), t34092, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_21153, NM(174), SITE(21919)), TX(1959))) {
{
Value a2_21154 = (truthy(get(m3_21153, NM(707), SITE(21922))) ? calm2_21102 : (truthy(get(m3_21153, NM(111), SITE(21921))) ? ({ const Value t34093[] = {Value((1.15 - (num(smear_21096) / ((2.2 * num(get(m3_21153, NM(111), SITE(21920)))) + 0.8))))}; call(G.clamp12_2559, undefined, t34093, uint32_t(1)); }) : thin4_21132));
if (less(a2_21154, Value(0.06), 0)) {
continue;
}
Value k_21155 = f2138(get(m3_21153, NM(60), SITE(21923)), parts5_21110); Value key7_21156 = ({ Value t34097 = add(({ Value t34096 = add(get(k_21155, NM(221), SITE(21924)), TX(254)); add(t34096, ({ const Value t34094 = get(m3_21153, NM(116), SITE(21925)); ({ const Value t34095[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t34094, NM(16), SITE(21926), t34095, uint32_t(1)); }); })); }), TX(254)); add(t34097, Value(Jround((num(a2_21154) * 6.0)))); });
Value g_21157 = ({ const Value t34098 = by3_21128; ({ const Value t34099[] = {key7_21156}; invoke(t34098, NM(75), SITE(21927), t34099, uint32_t(1)); }); });
if (!truthy(g_21157)) {
(void)({ const Value t34100 = by3_21128; ({ const Value t34101[] = {key7_21156, (g_21157 = (equal(get(k_21155, NM(83), SITE(21933)), TX(42)) ? made(SHAPE(414), {(less(element(get(m3_21153, NM(116), SITE(21928)), 0.0), Value(1.0), 0) ? BLACK23_21098 : WHITE36_21097), Value(({ double t34102 = (num(a2_21154) * std::fabs((1.0 - num(element(get(m3_21153, NM(116), SITE(21929)), 0.0))))); (t34102 * (less(element(get(m3_21153, NM(116), SITE(21930)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(414), {f2133(({ const Value t34103 = get(k_21155, NM(168), SITE(21931)); ({ const Value t34104[] = {Value(function(w2143, "", 2, {m3_21153}, 2))}; invoke(t34103, NM(16), SITE(21932), t34104, uint32_t(1)); }); }), K2_21087), a2_21154, Value(array())})))}; invoke(t34100, NM(76), SITE(21934), t34101, uint32_t(2)); }); });
}
(void)({ const Value t34105 = get(g_21157, NM(117), SITE(21935)); ({ const Value t34106[] = {m3_21153}; invoke(t34105, NM(2), SITE(21936), t34106, uint32_t(1)); }); });
if (truthy(({ const bool t34107 = (less(get(m3_21153, NM(68), SITE(21937)), Value(0.5), 1) && !truthy(get(m3_21153, NM(282), SITE(21938)))); t34107 ? Value(t34107) : get(m3_21153, NM(282), SITE(21939)); }))) {
(void)({ const Value t34108 = get(all6_21109, NM(779), SITE(21940)); ({ const Value t34109[] = {m3_21153}; invoke(t34108, NM(2), SITE(21941), t34109, uint32_t(1)); }); });
}
}
} else {
{
Value a2_21161 = (truthy(get(m3_21153, NM(707), SITE(21942))) ? calm2_21102 : ({ const Value t34110[] = {Value((1.1 - (num(smear_21096) / 9.0)))}; call(G.clamp12_2559, undefined, t34110, uint32_t(1)); }));
if (less(a2_21161, Value(0.06), 0)) {
continue;
}
double px3_21162 = (({ Value t34111 = get(m3_21153, NM(4), SITE(21943)); (num(t34111) * num(get(K2_21087, NM(116), SITE(21944)))); }) / 32.0); double wide4_21163 = ({ double t34112 = (truthy(get(m3_21153, NM(707), SITE(21945))) ? 0.95 : 0.7); Jmax(t34112, (truthy(get(m3_21153, NM(707), SITE(21946))) ? px3_21162 : (px3_21162 * 0.32))); }); Value key7_21164 = ({ Value t34113 = add(add(add(Value(Jround((num(element(get(m3_21153, NM(116), SITE(21947)), 0.0)) * 12.0))), TX(254)), Value(Jround((wide4_21163 * 4.0)))), TX(254)); add(t34113, Value(Jround((num(a2_21161) * 8.0)))); });
Value g_21165 = ({ const Value t34114 = lines7_21129; ({ const Value t34115[] = {key7_21164}; invoke(t34114, NM(75), SITE(21948), t34115, uint32_t(1)); }); });
if (!truthy(g_21165)) {
(void)({ const Value t34116 = lines7_21129; ({ const Value t34117[] = {key7_21164, (g_21165 = made(SHAPE(415), {element(get(m3_21153, NM(116), SITE(21949)), 0.0), Value(wide4_21163), Value((num(a2_21161) * Jmin(1.0, (truthy(get(m3_21153, NM(707), SITE(21950))) ? 1.0 : (0.45 + (px3_21162 * 0.32)))))), Value(array())}))}; invoke(t34116, NM(76), SITE(21951), t34117, uint32_t(2)); }); });
}
(void)({ const Value t34118 = get(g_21165, NM(117), SITE(21952)); ({ const Value t34119[] = {m3_21153}; invoke(t34118, NM(2), SITE(21953), t34119, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t34120(({ const Value t34121 = by3_21128; invoke(t34121, NM(1419), SITE(21954), nullptr, uint32_t(0)); })); t34120.next();) { Value g_21173 = t34120.now();
{
(void)({ const Value t34122 = c2_21089; invoke(t34122, NM(119), SITE(21955), nullptr, uint32_t(0)); });
for (Walk t34123(get(g_21173, NM(117), SITE(21956))); t34123.next();) { Value m3_21174 = t34123.now();
{
(void)f2144(m3_21174, sm_21131, c2_21089, PX_21090, PY_21091, H7_21099);
(void)({ const Value t34124 = c2_21089; invoke(t34124, NM(277), SITE(21957), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34126 = ({ const Value t34125[] = {get(g_21173, NM(186), SITE(21958)), Value((num(get(g_21173, NM(60), SITE(21959))) * shown3_21103))}; call(css12_21093, undefined, t34125, uint32_t(2)); }); set(c2_21089, NM(27), t34126, SITE(21960)); t34126; });
(void)({ const Value t34127 = c2_21089; invoke(t34127, NM(204), SITE(21961), nullptr, uint32_t(0)); });
if (less(wet7_21104, Value(0.2), 1)) {
{
(void)({ const Value t34128 = c2_21089; invoke(t34128, NM(119), SITE(21962), nullptr, uint32_t(0)); });
bool any2_21175 = false;
for (Walk t34129(get(g_21173, NM(117), SITE(21963))); t34129.next();) { Value m3_21176 = t34129.now();
if (truthy(get(m3_21176, NM(433), SITE(21964)))) {
{
(void)f2144(m3_21176, sm_21131, c2_21089, PX_21090, PY_21091, H7_21099);
(void)({ const Value t34130 = c2_21089; invoke(t34130, NM(277), SITE(21965), nullptr, uint32_t(0)); });
(void)(any2_21175 = true);
}
}
}
if (any2_21175) {
{
(void)({ const Value t34134 = ({ const Value t34131[] = {({ const Value t34132[] = {get(L5_21095, NM(506), SITE(21966)), WHITE36_21097, Value(0.1)}; call(mixc18_21094, undefined, t34132, uint32_t(3)); }), Value((({ double t34133 = (0.2 * num(wet7_21104)); (t34133 * num(get(g_21173, NM(60), SITE(21967)))); }) * shown3_21103))}; call(css12_21093, undefined, t34131, uint32_t(2)); }); set(c2_21089, NM(27), t34134, SITE(21968)); t34134; });
(void)({ const Value t34135 = c2_21089; invoke(t34135, NM(204), SITE(21969), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t34136 = lengthOf(open11_21130, SITE(21970)); !truthy(t34136) ? t34136 : Value(less(calm2_21102, Value(0.05), 1)); }))) {
{
double M7_21177 = (num(calm2_21102) * shown3_21103); Value hash3_21178 = get(K2_21087, NM(1420), SITE(21971)); Value day17_21179 = ({ const Value t34137[] = {({ const Value t34138 = get(get(K2_21087, NM(207), SITE(21972)), NM(513), SITE(21973)); truthy(t34138) ? t34138 : Value(0.0); })}; call(G.clamp12_2559, undefined, t34137, uint32_t(1)); });
(void)({ const Value t34139 = c2_21089; invoke(t34139, NM(119), SITE(21974), nullptr, uint32_t(0)); });
(void)f2146(open11_21130, sm_21131, c2_21089, PX_21090, PY_21091, H7_21099);
(void)({ const Value t34141 = ({ const Value t34140[] = {BLACK23_21098, Value((0.16 * M7_21177))}; call(css12_21093, undefined, t34140, uint32_t(2)); }); set(c2_21089, NM(289), t34141, SITE(21975)); t34141; });
(void)({ const double t34142 = 3.2; set(c2_21089, NM(290), Value(t34142), SITE(21976)); t34142; });
(void)({ const Value t34143 = c2_21089; invoke(t34143, NM(291), SITE(21977), nullptr, uint32_t(0)); });
(void)({ const Value t34147 = ({ const Value t34144[] = {({ const Value t34145[] = {({ const Value t34146[] = {K2_21087, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2563, undefined, t34146, uint32_t(2)); }), BLACK23_21098, Value((0.25 - (0.1 * num(day17_21179))))}; call(mixc18_21094, undefined, t34145, uint32_t(3)); }), Value(M7_21177)}; call(css12_21093, undefined, t34144, uint32_t(2)); }); set(c2_21089, NM(27), t34147, SITE(21978)); t34147; });
(void)({ const Value t34148 = c2_21089; invoke(t34148, NM(204), SITE(21979), nullptr, uint32_t(0)); });
(void)({ const Value t34149 = c2_21089; invoke(t34149, NM(35), SITE(21980), nullptr, uint32_t(0)); });
(void)({ const Value t34150 = c2_21089; invoke(t34150, NM(121), SITE(21981), nullptr, uint32_t(0)); });
(void)({ const Value t34151 = c2_21089; invoke(t34151, NM(119), SITE(21982), nullptr, uint32_t(0)); });
for (Walk t34152(open11_21130); t34152.next();) { Value m3_21183 = t34152.now();
{
double y_21184 = ({ double t34156 = ({ double t34153 = (num(get(get(m3_21183, NM(621), SITE(21983)), NM(64), SITE(21984))) * 0.8); (t34153 * num(get(K2_21087, NM(116), SITE(21985)))); }); (t34156 / num(({ double t34155 = ({ double t34154 = G.OURS_289; (t34154 - num(get(get(m3_21183, NM(621), SITE(21986)), NM(7), SITE(21987)))); }); add(Value(t34155), get(K2_21087, NM(517), SITE(21988))); }))); });
(void)({ const Value t34157 = c2_21089; ({ const Value t34158[] = {Value(0.0), Value(y_21184)}; invoke(t34157, NM(187), SITE(21989), t34158, uint32_t(2)); }); });
(void)f2144(m3_21183, sm_21131, c2_21089, PX_21090, PY_21091, H7_21099);
(void)({ const Value t34159 = c2_21089; invoke(t34159, NM(277), SITE(21990), nullptr, uint32_t(0)); });
(void)({ const Value t34160 = c2_21089; ({ const Value t34161[] = {Value(0.0), Value((-y_21184))}; invoke(t34160, NM(187), SITE(21991), t34161, uint32_t(2)); }); });
}
}
Value k_21181 = f2138(get(element(open11_21130, 0.0), NM(60), SITE(21992)), parts5_21110);
(void)({ const Value t34165 = ({ const Value t34162[] = {f2133(({ const Value t34163 = get(k_21181, NM(168), SITE(21993)); ({ const Value t34164[] = {Value(function(w2147, "", 2, {K2_21087, world_21092, open11_21130, wet7_21104}, 2))}; invoke(t34163, NM(16), SITE(21994), t34164, uint32_t(1)); }); }), K2_21087), Value(M7_21177)}; call(css12_21093, undefined, t34162, uint32_t(2)); }); set(c2_21089, NM(27), t34165, SITE(21995)); t34165; });
(void)({ const Value t34166 = c2_21089; invoke(t34166, NM(204), SITE(21996), nullptr, uint32_t(0)); });
(void)({ const Value t34167 = c2_21089; invoke(t34167, NM(40), SITE(21997), nullptr, uint32_t(0)); });
(void)({ const Value t34168 = c2_21089; invoke(t34168, NM(119), SITE(21998), nullptr, uint32_t(0)); });
for (Walk t34169(open11_21130); t34169.next();) { Value m3_21187 = t34169.now();
if (!truthy(get(get(m3_21187, NM(621), SITE(21999)), NM(452), SITE(22000)))) {
{ Box* i_21188 = box(Value(0.0));
for (bool t34170 = false;; t34170 = true) { if (t34170) { i_21188 = box(i_21188->v); (i_21188->v = Value((num(i_21188->v) + 1.0)));
 } if (!less(i_21188->v, Value(9.0), 0)) break;
{
double a2_21190 = (num(f2148(0.0, hash3_21178, m3_21187, i_21188)) * 6.283); Value X_21191 = ({ Value t34172 = get(get(m3_21187, NM(621), SITE(22001)), NM(103), SITE(22002)); add(t34172, Value(({ double t34171 = (std::cos(a2_21190) * num(get(get(m3_21187, NM(621), SITE(22003)), NM(85), SITE(22004)))); (t34171 * (1.0 + (0.5 * num(f2148(1.0, hash3_21178, m3_21187, i_21188))))); }))); }); double z_21192 = ({ double t34175 = ({ double t34173 = G.OURS_289; (t34173 - num(get(get(m3_21187, NM(621), SITE(22005)), NM(7), SITE(22006)))); }); (t34175 + ({ double t34174 = (std::sin(a2_21190) * num(get(get(m3_21187, NM(621), SITE(22007)), NM(4), SITE(22008)))); (t34174 * (1.0 + (0.5 * num(f2148(1.0, hash3_21178, m3_21187, i_21188))))); })); });
(void)({ const Value t34176 = c2_21089; ({ const Value t34177[] = {({ const Value t34178[] = {X_21191, Value(z_21192)}; call(PX_21090, undefined, t34178, uint32_t(2)); }), ({ const Value t34179[] = {({ const Value t34180[] = {X_21191}; call(H7_21099, undefined, t34180, uint32_t(1)); }), Value(z_21192)}; call(PY_21091, undefined, t34179, uint32_t(2)); }), add(Value(0.7), f2148(2.0, hash3_21178, m3_21187, i_21188)), Value((0.7 + (0.5 * num(f2148(3.0, hash3_21178, m3_21187, i_21188)))))}; invoke(t34176, NM(120), SITE(22009), t34177, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t34182 = ({ const Value t34181[] = {BLACK23_21098, Value((0.45 * M7_21177))}; call(css12_21093, undefined, t34181, uint32_t(2)); }); set(c2_21089, NM(27), t34182, SITE(22010)); t34182; });
(void)({ const Value t34183 = c2_21089; invoke(t34183, NM(204), SITE(22011), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t34185 = less(calm2_21102, Value(0.12), 1); !t34185 ? Value(t34185) : ({ const Value t34184 = lengthOf(get(all6_21109, NM(124), SITE(22012)), SITE(22013)); truthy(t34184) ? t34184 : lengthOf(get(all6_21109, NM(779), SITE(22014)), SITE(22015)); }); }))) {
{
(void)({ const Value t34186 = c2_21089; invoke(t34186, NM(119), SITE(22016), nullptr, uint32_t(0)); });
for (Walk t34187(get(all6_21109, NM(124), SITE(22017))); t34187.next();) { Value p_21194 = t34187.now();
for (Walk t34188(({ const Value t34191 = p_21194; invoke(t34191, NM(71), SITE(22018), nullptr, uint32_t(0)); })); t34188.next();) { const Value t34189 = listOf(t34188.now()); Value i_21195 = element(t34189, 0.0); const Value t34190 = listOf(element(t34189, 1.0)); Value X_21196 = element(t34190, 0.0); Value o_21197 = element(t34190, 1.0);
(void)({ const Value t34192 = c2_21089; const Value t34193 = element(t34192, (truthy(i_21195) ? TX(257) : TX(258))); ({ const Value t34194[] = {({ const Value t34195[] = {X_21196, add(Value(G.OURS_289), o_21197)}; call(PX_21090, undefined, t34195, uint32_t(2)); }), f2135(X_21196, o_21197, PY_21091, H7_21099)}; call(t34193, t34192, t34194, uint32_t(2)); }); });
}
}
for (Walk t34196(get(all6_21109, NM(779), SITE(22019))); t34196.next();) { Value m3_21198 = t34196.now();
{
(void)f2144(m3_21198, sm_21131, c2_21089, PX_21090, PY_21091, H7_21099);
(void)({ const Value t34197 = c2_21089; invoke(t34197, NM(277), SITE(22020), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34199 = ({ const Value t34198[] = {BLACK23_21098, Value(((0.3 * num(calm2_21102)) * shown3_21103))}; call(css12_21093, undefined, t34198, uint32_t(2)); }); set(c2_21089, NM(289), t34199, SITE(22021)); t34199; });
(void)({ const double t34200 = 0.8; set(c2_21089, NM(290), Value(t34200), SITE(22022)); t34200; });
(void)({ const Value t34201 = c2_21089; invoke(t34201, NM(291), SITE(22023), nullptr, uint32_t(0)); });
}
}
for (Walk t34202(({ const Value t34203 = lines7_21129; invoke(t34203, NM(1419), SITE(22024), nullptr, uint32_t(0)); })); t34202.next();) { Value g_21199 = t34202.now();
{
(void)({ const Value t34204 = c2_21089; invoke(t34204, NM(119), SITE(22025), nullptr, uint32_t(0)); });
for (Walk t34205(get(g_21199, NM(117), SITE(22026))); t34205.next();) { Value m3_21200 = t34205.now();
(void)f2144(m3_21200, MISSING, c2_21089, PX_21090, PY_21091, H7_21099);
}
(void)({ const Value t34209 = ({ const Value t34206[] = {(less(get(g_21199, NM(116), SITE(22029)), Value(1.0), 1) ? ({ const Value t34207[] = {get(L5_21095, NM(49), SITE(22027)), WHITE36_21097, Value((0.4 * num(get(L5_21095, NM(502), SITE(22028)))))}; call(mixc18_21094, undefined, t34207, uint32_t(3)); }) : BLACK23_21098), Value((({ double t34208 = (std::fabs((1.0 - num(get(g_21199, NM(116), SITE(22030))))) * 0.85); (t34208 * num(get(g_21199, NM(60), SITE(22031)))); }) * shown3_21103))}; call(css12_21093, undefined, t34206, uint32_t(2)); }); set(c2_21089, NM(289), t34209, SITE(22032)); t34209; });
(void)({ const Value t34210 = get(g_21199, NM(4), SITE(22033)); set(c2_21089, NM(290), t34210, SITE(22034)); t34210; });
(void)({ const Value t34211 = c2_21089; invoke(t34211, NM(291), SITE(22035), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R6_21088, NM(528), SITE(22036))) || less(calm2_21102, Value(2.0), 0))) {
for (Walk t34212(solid__21111); t34212.next();) { const Value t34213 = t34212.now(); needObject(t34213); Value a2_21201 = get(t34213, NM(60), SITE(22037)); Value b_21202 = get(t34213, NM(129), SITE(22038)); Value k_21203 = get(t34213, NM(152), SITE(22039));
{
Value Q6_21204 = ({ const Value t34214 = world_21092; ({ const Value t34215[] = {Value((num(add(a2_21201, b_21202)) / 2.0))}; invoke(t34214, NM(661), SITE(22040), t34215, uint32_t(1)); }); }); double n3_21205 = std::floor(num(add(get(Q6_21204, NM(126), SITE(22041)), Value(0.02)))); double m3_21206 = std::floor(num(add(get(Q6_21204, NM(302), SITE(22042)), Value(0.02)))); bool pale2_21207 = (equal(get(k_21203, NM(83), SITE(22043)), TX(46)) || equal(get(k_21203, NM(83), SITE(22044)), TX(1960)));
if (less(get(k_21203, NM(150), SITE(22045)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t34216 = c2_21089; invoke(t34216, NM(119), SITE(22046), nullptr, uint32_t(0)); });
{ double l_21211 = 0.0;
for (; (l_21211 < (n3_21205 + m3_21206)); (l_21211 = (l_21211 + 1.0))) {
for (Walk t34218(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t34218.next();) { Value e_21212 = t34218.now();
{
Value z_21213 = f2149(l_21211, n3_21205, world_21092);
(void)({ const Value t34219[] = {K2_21087, R6_21088, a2_21201, b_21202, Value(function(w2152, "", 1, {z_21213, e_21212}, 2)), Value(function(w2153, "", 1, {z_21213, e_21212}, 2))}; call(G.piece_2565, undefined, t34219, uint32_t(6)); });
}
}
} }
(void)({ const Value t34221 = ({ const Value t34220[] = {(pale2_21207 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_21098), Value((((pale2_21207 ? 0.11 : 0.085) * num(get(k_21203, NM(150), SITE(22047)))) * shown3_21103))}; call(css12_21093, undefined, t34220, uint32_t(2)); }); set(c2_21089, NM(27), t34221, SITE(22048)); t34221; });
(void)({ const Value t34222 = c2_21089; invoke(t34222, NM(204), SITE(22049), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 82791
Value w2299(const Call& c) { (void)c;   const double X_22647 = num(c.fn->held_()[0]);  Value i_22653 = c[0]; 
return Value((((equal(get(i_22653, NM(83), SITE(24240)), TX(61)) || equal(get(i_22653, NM(83), SITE(24241)), TX(592))) && (X_22647 > (num(get(i_22653, NM(103), SITE(24242))) - 5.0))) && less(Value(X_22647), add(get(i_22653, NM(101), SITE(24243)), Value(5.0)), 0)));
}
// function 83468
Value w2329(const Call& c) { (void)c;   const double lit8_22812 = num(c.fn->held_()[0]);  Value v2_22897 = c[0]; 
return Value(((num(v2_22897) * lit8_22812) * 0.72));
}
// ribs3 83745
Value f2353(double n3_23090, Value z_23091, double dx_23092, double i0_23093, double N8_23094, Value x02_23095, Value col_23096, Value k2_23097, Box* c2_22179, Box* Y_22347, Box* SP_22282, Box* B14_22348, Value world_22181, Box* airy2_22278, Box* L5_22237, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(k2_23097)) k2_23097 = Value(1.0); 
(void)({ const Value t38690 = c2_22179->v; invoke(t38690, NM(119), SITE(24666), nullptr, uint32_t(0)); });
{ Box* i_23098 = box(Value(2.0));
for (bool t38691 = false;; t38691 = true) { if (t38691) { i_23098 = box(i_23098->v); (i_23098->v = Value((num(i_23098->v) + 1.0)));
 } if (!less(i_23098->v, Value((N8_23094 - 2.0)), 0)) break;
{
double up6_23099 = ({ Value t38692 = element(Y_22347->v, i_23098->v); (num(t38692) - num(element(Y_22347->v, (num(i_23098->v) - 1.0)))); }); double dn_23100 = ({ Value t38693 = element(Y_22347->v, add(i_23098->v, Value(1.0))); (num(t38693) - num(element(Y_22347->v, i_23098->v))); });
if ((((up6_23099 < (-0.6)) && (dn_23100 > 0.2)) || ((up6_23099 < (-1.5)) && (dn_23100 > (-0.5))))) {
{
Value X_23101 = add(x02_23095, Value(({ Value t38694 = i_23098->v; (num(t38694) * num(SP_22282->v)); }))); double j_23102 = num(add(Value(i0_23093), i_23098->v)); double l_23103 = ({ Value t38698 = ({ const Value t38695[] = {Value((({ Value t38696 = element(B14_22348->v, i_23098->v); (num(t38696) - num(element(Y_22347->v, i_23098->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38695, uint32_t(3)); }); (num(t38698) * (0.5 + (0.7 * num(({ const Value t38697[] = {get(world_22181, NM(516), SITE(24667)), Value(733.0), Value(j_23102), Value(n3_23090)}; call(G.hash_268, undefined, t38697, uint32_t(4)); }))))); });
double e_23104 = (0.7 + (0.6 * num(({ const Value t38699[] = {get(world_22181, NM(516), SITE(24668)), Value(734.0), Value(j_23102), Value(n3_23090)}; call(G.hash_268, undefined, t38699, uint32_t(4)); }))));

(void)({ const Value t38700 = c2_22179->v; ({ const Value t38701[] = {X_23101, element(Y_22347->v, i_23098->v)}; invoke(t38700, NM(326), SITE(24669), t38701, uint32_t(2)); }); });
(void)f2354(0.1, (0.34 * e_23104), X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.05, 0.52, X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.19, 1.0, X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.23, (0.62 * e_23104), X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.33, 0.74, X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.34, 0.45, X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.5, (0.52 * e_23104), X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
double m3_23106 = num(i_23098->v);
while (((m3_23106 < (N8_23094 - 1.0)) && ({ Value t38703 = add(x02_23095, Value(({ double t38702 = m3_23106; (t38702 * num(SP_22282->v)); }))); less(t38703, add(X_23101, Value((l_23103 * 0.45))), 0); }))) {
(m3_23106 = (m3_23106 + 1.0));
}
(void)({ const Value t38704 = c2_22179->v; ({ const Value t38705[] = {add(x02_23095, Value(({ double t38706 = m3_23106; (t38706 * num(SP_22282->v)); }))), Value(({ Value t38707 = element(Y_22347->v, m3_23106); Jmax(num(t38707), num(element(Y_22347->v, i_23098->v))); }))}; invoke(t38704, NM(276), SITE(24670), t38705, uint32_t(2)); }); });
(void)({ const Value t38708 = c2_22179->v; invoke(t38708, NM(277), SITE(24671), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38714 = c2_22179->v; ({ const Value t38713 = ({ const Value t38709[] = {({ const Value t38710[] = {col_23096, G.BLACK8_2658, Value(0.5)}; call(G.mixc3_2579, undefined, t38710, uint32_t(3)); }), Value(({ double t38712 = ({ double t38711 = (0.17 * num(k2_23097)); (t38711 * (1.0 - f2609(z_23091, st6_22182, here3_22207))); }); (t38712 * (0.35 + (0.65 * num(get(L5_22237->v, NM(502), SITE(24672)))))); }))}; call(G.css2_2578, undefined, t38709, uint32_t(2)); }); set(t38714, NM(27), t38713, SITE(24673)); t38713; }); });
(void)({ const Value t38715 = c2_22179->v; invoke(t38715, NM(204), SITE(24674), nullptr, uint32_t(0)); });
return undefined;
}
// shrubs 84169
Value f2395(Value z_23371, Value sets2_23372, Box* land3_22197, Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Value world_22181, Box* blocked_22337, Box* PX_22215, Box* PY_22216, Box* smear_22281, Box* mo_22186, Box* L5_22237, Box* airy2_22278, Box* LEAFS2_22265, Box* tone3_22280, Box* frost_22270, Box* WX_22238, Box* c2_22179, Box* tunnels_22333, Box* stations_22334, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* here3_22207, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* behind6_22222, Box* sunX_22221, Box* w_22184) { Globals& G = *now_; 
Value C7_23373 = ({ const Value t39348 = land3_22197->v; Value t39347 = get(t39348, NM(1546), SITE(25009)); if (!truthy(t39347)) { t39347 = construct(global(NM(653), SITE(25011)), nullptr, uint32_t(0)); set(t39348, NM(1546), t39347, SITE(25010)); } t39347; }); Value tiny_23374 = ({ const Value t39350 = G.drawRoad_7658; Value t39349 = get(t39350, NM(1547), SITE(25012)); if (!truthy(t39349)) { t39349 = construct(global(NM(653), SITE(25014)), nullptr, uint32_t(0)); set(t39350, NM(1547), t39349, SITE(25013)); } t39349; });
for (Walk t39351((less(z_23371, Value(100.0), 1) ? listed({Value(150.0), Value(134.0), Value(120.0), Value(108.0)}) : (less(z_23371, Value(80.0), 1) ? listed({Value(95.0), Value(88.0), Value(81.0), Value(75.0)}) : (less(z_23371, Value(60.0), 1) ? listed({Value(68.0), Value(64.0), Value(60.0), Value(57.0)}) : listed({Value(53.0), Value(49.0)}))))); t39351.next();) { Value zz_23378 = t39351.now();
{
double m3_23379 = (num(f3_22200->v) / num(add(zz_23378, dz_22192->v))); double G23_23380 = (6.2 + (Jmax(0.0, (num(zz_23378) - 60.0)) * 0.035));
Value K2_23381 = ({ const Value t39352 = C7_23373; ({ const Value t39353[] = {zz_23378}; invoke(t39352, NM(75), SITE(25015), t39353, uint32_t(1)); }); });
if (!truthy(K2_23381)) {
(void)({ const Value t39354 = C7_23373; ({ const Value t39355[] = {zz_23378, (K2_23381 = made(SHAPE(411), {({ const Value t39357 = ({ const Value t39356[] = {Value(1024.0)}; construct(global(NM(1411), SITE(25016)), t39356, uint32_t(1)); }); ({ const Value t39358[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39357, NM(204), SITE(25017), t39358, uint32_t(1)); }); }), Value(array())}))}; invoke(t39354, NM(76), SITE(25018), t39355, uint32_t(2)); }); });
}
double a2_23382 = std::floor(((num(s2_22202->v) - (((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(25019)))) + 60.0) / m3_23379)) / G23_23380)); double b_23383 = std::ceil((num(add(s2_22202->v, Value((((num(right3_22214->v) - num(carX_22210->v)) + 60.0) / m3_23379)))) / G23_23380));
{ Box* q2_23384 = box(Value(a2_23382));
for (bool t39359 = false;; t39359 = true) { if (t39359) { q2_23384 = box(q2_23384->v); (q2_23384->v = Value((num(q2_23384->v) + 1.0)));
 } if (!less(q2_23384->v, Value(b_23383), 2)) break;
{
double at19_23385 = double(i32(num(q2_23384->v)) & i32(1023.0));
if (({ Value t39360 = element(get(K2_23381, NM(532), SITE(25020)), at19_23385); !equal(t39360, q2_23384->v); })) {
{
(void)({ Value t39362 = get(K2_23381, NM(532), SITE(25021)); ({ const Value t39361 = q2_23384->v; put(t39362, Value(at19_23385), t39361); t39361; }); });
double X_23395 = (num(({ Value t39363 = add(q2_23384->v, Value(0.5)); add(t39363, Value((0.6 * (num(f2396(0.0, world_22181, q2_23384, zz_23378)) - 0.5)))); })) * G23_23380); Value T7_23396 = ({ const Value t39364[] = {world_22181, Value(X_23395)}; call(G.shrubsAt_1499, undefined, t39364, uint32_t(2)); }); Value u_23397 = f2396(1.0, world_22181, q2_23384, zz_23378); Value k2_23398 = ({ const Value t39367 = T7_23396; !truthy(t39367) ? t39367 : ({ const Value t39365 = element(T7_23396, 1.0); ({ const Value t39366[] = {Value(function(w2397, "", 1, {u_23397}, 2))}; invoke(t39365, NM(208), SITE(25022), t39366, uint32_t(1)); }); }); });
(void)({ const Value t39368 = null; put(get(K2_23381, NM(296), SITE(25023)), Value(at19_23385), t39368); t39368; });
if (truthy(({ const Value t39378 = ({ const Value t39375 = ({ const bool t39372 = ((((!truthy(T7_23396) || (({ Value t39369 = f2396(2.0, world_22181, q2_23384, zz_23378); (num(t39369) * num(element(T7_23396, 0.0))); }) > 3.3)) || less(zz_23378, add(f2634(Value(X_23395), world_22181), Value(2.5)), 0)) || (less(element(k2_23398, 3.0), Value(2.3), 1) && less(zz_23378, Value(62.0), 0))) || f2647(Value(X_23395), tunnels_22333, stations_22334)); t39372 ? Value(t39372) : ({ const Value t39370 = get(land3_22197->v, NM(561), SITE(25024)); ({ const Value t39371[] = {Value(X_23395), zz_23378}; invoke(t39370, NM(729), SITE(25025), t39371, uint32_t(2)); }); }); }); truthy(t39375) ? t39375 : Value(less(({ const Value t39373 = land3_22197->v; ({ const Value t39374[] = {Value(X_23395), zz_23378}; invoke(t39373, NM(531), SITE(25026), t39374, uint32_t(2)); }); }), Value(1.5), 1)); }); truthy(t39378) ? t39378 : lengthOf(({ const Value t39376 = world_22181; ({ const Value t39377[] = {Value((X_23395 - 3.0)), Value((X_23395 + 3.0)), TX(486)}; invoke(t39376, NM(100), SITE(25027), t39377, uint32_t(3)); }); }), SITE(25028)); }))) {
continue;
}
(void)({ Value t39383 = get(K2_23381, NM(296), SITE(25030)); ({ const Value t39382 = made(SHAPE(470), {Value(X_23395), ({ const Value t39379 = land3_22197->v; ({ const Value t39380[] = {Value(X_23395), zz_23378}; invoke(t39379, NM(81), SITE(25029), t39380, uint32_t(2)); }); }), element(k2_23398, 0.0), ({ const Value t39381[] = {element(k2_23398, 2.0), element(k2_23398, 3.0), f2396(3.0, world_22181, q2_23384, zz_23378)}; call(G.mix3_265, undefined, t39381, uint32_t(3)); }), f2396(4.0, world_22181, q2_23384, zz_23378), Value(double(i32((num(f2396(5.0, world_22181, q2_23384, zz_23378)) * 3.0)) | i32(0.0)))}); put(t39383, Value(at19_23385), t39382); t39382; }); });
}
}
Value o_23386 = element(get(K2_23381, NM(296), SITE(25031)), at19_23385);
if ((!truthy(o_23386) || !truthy(({ Value t39384 = G.SHAPES2_2685; element(t39384, get(o_23386, NM(91), SITE(25032))); })))) {
continue;
}
double tall2_23387 = (num(get(o_23386, NM(227), SITE(25033))) * m3_23379); Value px3_23388 = f2590(get(o_23386, NM(481), SITE(25034)), zz_23378, carX_22210, s2_22202, f3_22200, dz_22192); Value l_23389 = ({ Value t39385 = G.SHAPES2_2685; element(t39385, get(o_23386, NM(91), SITE(25035))); }); Value sh4_23390 = element(l_23389, std::floor(({ Value t39386 = get(o_23386, NM(1137), SITE(25036)); (num(t39386) * num(lengthOf(l_23389, SITE(25037)))); })));
if ((less(px3_23388, Value((num(get(box11_22180, NM(7), SITE(25038))) - tall2_23387)), 0) || less(px3_23388, add(right3_22214->v, Value(tall2_23387)), 1))) {
continue;
}
Value key7_23391 = ({ Value t39389 = get(o_23386, NM(91), SITE(25039)); add(t39389, ({ const Value t39387 = global(NM(1548), SITE(25040)); ({ const Value t39388[] = {add(Value(48.0), get(o_23386, NM(580), SITE(25041)))}; invoke(t39387, NM(1549), SITE(25042), t39388, uint32_t(1)); }); })); }); Value to2_23392 = ((tall2_23387 < (truthy(get(sh4_23390, NM(1550), SITE(25043))) ? 40.0 : 14.0)) ? tiny_23374 : sets2_23372);
Value d_23393 = ({ const Value t39390 = to2_23392; ({ const Value t39391[] = {key7_23391}; invoke(t39390, NM(75), SITE(25044), t39391, uint32_t(1)); }); });
if (!truthy(d_23393)) {
(void)({ const Value t39392 = to2_23392; ({ const Value t39393[] = {key7_23391, (d_23393 = Value(array()))}; invoke(t39392, NM(76), SITE(25045), t39393, uint32_t(2)); }); });
}
(void)({ const Value t39394 = d_23393; ({ const Value t39395[] = {({ const Value t39399 = ({ const Value t39398 = ({ const bool t39396 = (tall2_23387 < 8.0); !t39396 ? Value(t39396) : get(sh4_23390, NM(57), SITE(25046)); }); truthy(t39398) ? t39398 : ({ const bool t39397 = (tall2_23387 < 40.0); !t39397 ? Value(t39397) : get(sh4_23390, NM(1550), SITE(25047)); }); }); truthy(t39399) ? t39399 : sh4_23390; }), px3_23388, Value((f2591(get(o_23386, NM(552), SITE(25048)), zz_23378, yh_22212, H0_22209, f3_22200, dz_22192) + 1.0)), Value(tall2_23387), q2_23384->v}; invoke(t39394, NM(2), SITE(25049), t39395, uint32_t(5)); }); });
}
} }
}
}
double blur3_23375 = ({ double t39400 = (num(smear_22281->v) * num(f3_22200->v)); (t39400 / num(add(z_23371, dz_22192->v))); }); Value soft9_23376 = (truthy(({ const Value t39403 = mo_22186->v; !truthy(t39403) ? t39403 : Value(less(z_23371, Value(200.0), 0)); })) ? ({ const Value t39401 = mo_22186->v; ({ const Value t39402[] = {Value((num(f3_22200->v) / num(add(z_23371, dz_22192->v))))}; invoke(t39401, NM(211), SITE(25050), t39402, uint32_t(1)); }); }) : Value(0.0)); double tk_23377 = ((blur3_23375 < 12.0) ? ({ double t39404 = (num(get(L5_22237->v, NM(1447), SITE(25051))) * (1.0 - (blur3_23375 / 12.0))); (t39404 * (1.0 - (0.6 * f2609(z_23371, st6_22182, here3_22207)))); }) : 0.0);
for (Walk t39405(tiny_23374); t39405.next();) { const Value t39406 = listOf(t39405.now()); Value key7_23401 = element(t39406, 0.0); Value l_23402 = element(t39406, 1.0);
{
if (!truthy(lengthOf(l_23402, SITE(25052)))) {
continue;
}
Value name_23403 = ({ const Value t39407 = key7_23401; ({ const Value t39408[] = {Value(0.0), Value((-1.0))}; invoke(t39407, NM(74), SITE(25053), t39408, uint32_t(2)); }); }); double u_23404 = (0.86 + (0.14 * (num(({ const Value t39409 = key7_23401; ({ const Value t39410[] = {Value((num(lengthOf(key7_23401, SITE(25054))) - 1.0))}; invoke(t39409, NM(738), SITE(25055), t39410, uint32_t(1)); }); })) - 48.0))); Value leaf4_23405 = ({ const Value t39411 = element(LEAFS2_22265->v, name_23403); truthy(t39411) ? t39411 : get(LEAFS2_22265->v, NM(15), SITE(25056)); }); Value day17_23406 = ({ const Value t39412 = L5_22237->v; ({ const Value t39413[] = {({ const Value t39414 = leaf4_23405; ({ const Value t39415[] = {Value(function(w2398, "", 1, {Value(u_23404)}, 2))}; invoke(t39414, NM(16), SITE(25057), t39415, uint32_t(1)); }); })}; invoke(t39412, NM(193), SITE(25058), t39413, uint32_t(1)); }); }); Value paint4_23407 = ({ const Value t39416[] = {f2611(z_23371, f2607(day17_23406, Value(0.45), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25059)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25060))))))}; call(G.mixc3_2579, undefined, t39416, uint32_t(3)); });
if (less(soft9_23376, Value(1.5), 1)) {
{
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39417 = WX_22238->v; ({ const Value t39418[] = {carX_22210->v, Value(0.0), name_23403}; invoke(t39417, NM(683), SITE(25061), t39418, uint32_t(3)); }); }));
}
(void)({ const Value t39419[] = {c2_22179->v, G.css2_2578, G.area4_2695, l_23402, soft9_23376, paint4_23407, name_23403}; call(G.soften_339, undefined, t39419, uint32_t(7)); });
(void)(G.BEND_2694 = Value(0.0));
(void)({ const double t39420 = 0.0; set(l_23402, NM(82), Value(t39420), SITE(25062)); t39420; });
continue;
}
}
for (Walk t39421((((tk_23377 > 0.02) && !truthy(get(element(l_23402, 0.0), NM(162), SITE(25063)))) ? listed({Value(1.0), Value(0.0)}) : listed({Value(0.0)}))); t39421.next();) { Value e_23409 = t39421.now();
{
(void)({ const Value t39422 = c2_22179->v; invoke(t39422, NM(119), SITE(25064), nullptr, uint32_t(0)); });
{ double i_23410 = 0.0;
for (; ({ double t39424 = i_23410; less(Value(t39424), lengthOf(l_23402, SITE(25065)), 0); }); (void)(i_23410 = (i_23410 + 5.0))) {
{
Value T7_23411 = element(l_23402, (i_23410 + 3.0)); double v2_23412 = ({ double t39425 = (num(e_23409) * tk_23377); (t39425 * Jmin(2.4, (0.7 + (num(T7_23411) * 0.016)))); });
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39426 = WX_22238->v; ({ const Value t39427[] = {element(l_23402, (i_23410 + 1.0)), element(l_23402, (i_23410 + 4.0)), name_23403}; invoke(t39426, NM(683), SITE(25066), t39427, uint32_t(3)); }); }));
}
(void)({ const Value t39428[] = {c2_22179->v, element(l_23402, i_23410), Value(({ Value t39429 = element(l_23402, (i_23410 + 1.0)); (num(t39429) - (v2_23412 * f2593(element(l_23402, (i_23410 + 1.0)), behind6_22222, sunX_22221, w_22184))); })), add(element(l_23402, (i_23410 + 2.0)), Value((v2_23412 * 0.45))), T7_23411, Value((1.0 + (blur3_23375 / ((num(T7_23411) * 0.5) + 4.0))))}; call(G.area4_2695, undefined, t39428, uint32_t(6)); });
}
} }
(void)({ Value t39436 = c2_22179->v; ({ const Value t39435 = ({ const Value t39430[] = {(truthy(e_23409) ? ({ const Value t39431[] = {paint4_23407, ({ const Value t39432[] = {({ const Value t39433 = L5_22237->v; ({ const Value t39434[] = {leaf4_23405}; invoke(t39433, NM(66), SITE(25067), t39434, uint32_t(1)); }); }), get(L5_22237->v, NM(349), SITE(25068)), Value(0.68)}; call(G.mixc3_2579, undefined, t39432, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23377)))}; call(G.mixc3_2579, undefined, t39431, uint32_t(3)); }) : paint4_23407)}; call(G.css2_2578, undefined, t39430, uint32_t(1)); }); set(t39436, NM(27), t39435, SITE(25069)); t39435; }); });
(void)({ const Value t39437[] = {Value(function(w2399, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t39437, uint32_t(1)); });
}
}
(void)(G.BEND_2694 = Value(0.0));
(void)({ const double t39438 = 0.0; set(l_23402, NM(82), Value(t39438), SITE(25070)); t39438; });
}
}
return undefined;
}
// dim22 85333
Value f2471(Value q2_23990, Box* L5_22237) { Globals& G = *now_; 
return ({ const Value t41191 = L5_22237->v; ({ const Value t41192[] = {({ const Value t41193[] = {q2_23990}; call(G.hex5_2577, undefined, t41193, uint32_t(1)); })}; invoke(t41191, NM(193), SITE(26123), t41192, uint32_t(1)); }); });
}
// function 85814
Value w2507(const Call& c) { (void)c;   const Value z__24194 = c.fn->held_()[0];   
return z__24194;
}
// function 86403
Value w2558(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24505 = c.fn->held_()[1]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_24543 = c[0]; 
return f2590(X_24543, z_24505, carX_22210, s2_22202, f3_22200, dz_22192);
}
// PY 82277
double f2591(Value H7_24812, Value z_24813, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192) { 
return (num(yh_22212->v) - ({ double t43260 = ((num(H7_24812) - num(H0_22209->v)) * num(f3_22200->v)); (t43260 / num(add(z_24813, dz_22192->v))); }));
}
Value w2591(const Call& c) { (void)c; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2591(c[0], c[1], yh_22212, H0_22209, f3_22200, dz_22192)); }
// beamOf 82284
Value f2601(Value o_24830, Box* L5_22237, Value world_22181, Box* need3_22245) { Globals& G = *now_; 
return (f2600(o_24830) ? Value(0.0) : ({ const Value t43282[] = {L5_22237->v, ({ const Value t43283[] = {get(world_22181, NM(516), SITE(27340)), Value(991.0), Value(double(i32(num(get(o_24830, NM(80), SITE(27341)))) | i32(0.0)))}; call(G.hash_268, undefined, t43283, uint32_t(3)); }), need3_22245->v}; call(G.driver2_2618, undefined, t43282, uint32_t(3)); }));
}
// mead 82287
Value f2602(Value q2_24831, Box* L5_22237) { Globals& G = *now_; 
return ({ const Value t43284[] = {q2_24831, get(L5_22237->v, NM(1467), SITE(27342))}; call(G.meadow_1599, undefined, t43284, uint32_t(2)); });
}
// seaRaw 82349
bool f2628(Value X_24888, Value world_22181, Box* RG_22193) { 
const Value t43361 = listOf(({ const Value t43359 = world_22181; ({ const Value t43360[] = {X_24888}; invoke(t43359, NM(658), SITE(27379), t43360, uint32_t(1)); }); })); Value a2_24889 = element(t43361, 0.0); Value b_24890 = element(t43361, 1.0); Value t_24891 = element(t43361, 2.0);
return !!truthy(({ const Value t43364 = ({ const Value t43362 = get(element(RG_22193->v, a2_24889), NM(699), SITE(27380)); !truthy(t43362) ? t43362 : Value(less(t_24891, Value(0.985), 0)); }); truthy(t43364) ? t43364 : ({ const Value t43363 = get(element(RG_22193->v, b_24890), NM(699), SITE(27381)); !truthy(t43363) ? t43363 : Value(less(t_24891, Value(0.015), 1)); }); }));
}
// Yb 88582
double f2758(Value b_25583, Value y_25558, Value m3_25559) { 
return (num(y_25558) - (num(b_25583) * num(m3_25559)));
}
Value w2758(const Call& c) { (void)c; const Value y_25558 = c.fn->held_()[0]; const Value m3_25559 = c.fn->held_()[1]; return Value(f2758(c[0], y_25558, m3_25559)); }
// rounds 92049
Value f2859(Value K2_26233, Value n3_26234, Value z_26235, Value i0_26236, Value N8_26237, Value x02_26238, Value dx_26239, Value SP_26240, Value Y_26241) { Globals& G = *now_; 
const Value t45796 = K2_26233; needObject(t45796); Value c2_26242 = get(t45796, NM(186), SITE(29029)); Value css12_26243 = get(t45796, NM(479), SITE(29030)); Value L5_26244 = get(t45796, NM(207), SITE(29031)); Value sd_26245 = get(get(K2_26233, NM(515), SITE(29032)), NM(516), SITE(29033)); Value z2_26246 = element(made(SHAPE(510), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_26235); Value G23_26247 = element(made(SHAPE(510), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_26235);
if (!truthy(z2_26246)) {
return undefined;
}
Value on14_26248 = ({ const Value t45797[] = {K2_26233, TX(2101)}; call(G.share3_2917, undefined, t45797, uint32_t(2)); }); double zc_26249 = (num(add(z_26235, z2_26246)) / 2.0); double m3_26250 = ({ Value t45798 = get(K2_26233, NM(116), SITE(29034)); (num(t45798) / num(add(Value(zc_26249), get(K2_26233, NM(517), SITE(29035))))); }); Value green5_26251 = ({ const Value t45799[] = {({ double t45800 = (num(get(get(K2_26233, NM(268), SITE(29036)), NM(174), SITE(29037))) / 24.0); add(Value(t45800), get(get(K2_26233, NM(515), SITE(29038)), NM(576), SITE(29039))); }), Value(90.0), Value(130.0)}; call(G.ease_267, undefined, t45799, uint32_t(3)); });
(void)({ green5_26251; undefined; });
{ Box* j_26252 = box(Value((std::floor(((num(i0_26236) * num(dx_26239)) / num(G23_26247))) - 1.0)));
for (bool t45801 = false;; t45801 = true) { if (t45801) { j_26252 = box(j_26252->v); (j_26252->v = Value((num(j_26252->v) + 1.0)));
 } if (!({ Value t45802 = j_26252->v; less(t45802, Value((std::ceil(((num(add(i0_26236, N8_26237)) * num(dx_26239)) / num(G23_26247))) + 1.0)), 2); })) break;
{
double X_26254 = (num(({ Value t45803 = add(j_26252->v, Value(0.5)); add(t45803, Value((0.3 * (num(f2860(1.0, sd_26245, j_26252, n3_26234)) - 0.5)))); })) * num(G23_26247));
if ((less(f2860(0.0, sd_26245, j_26252, n3_26234), Value(0.74), 1) || less(({ const Value t45804[] = {Value(X_26254)}; call(on14_26248, undefined, t45804, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R6_26255 = (num(G23_26247) * 0.42); Value x_26256 = ({ const Value t45805 = K2_26233; ({ const Value t45806[] = {Value(X_26254), Value(zc_26249)}; invoke(t45805, NM(523), SITE(29040), t45806, uint32_t(2)); }); }); Value y02_26257 = ({ const Value t45807 = K2_26233; ({ const Value t45808[] = {({ const Value t45809 = get(K2_26233, NM(104), SITE(29041)); ({ const Value t45810[] = {Value(X_26254), z_26235}; invoke(t45809, NM(81), SITE(29042), t45810, uint32_t(2)); }); }), z_26235}; invoke(t45807, NM(524), SITE(29043), t45808, uint32_t(2)); }); }); Value y12_26258 = ({ const Value t45811 = K2_26233; ({ const Value t45812[] = {({ const Value t45813 = get(K2_26233, NM(104), SITE(29044)); ({ const Value t45814[] = {Value(X_26254), z2_26246}; invoke(t45813, NM(81), SITE(29045), t45814, uint32_t(2)); }); }), z2_26246}; invoke(t45811, NM(524), SITE(29046), t45812, uint32_t(2)); }); }); double ry_26259 = Jmax(1.2, ((num(y12_26258) - num(y02_26257)) * 0.44)); double y_26260 = (num(add(y02_26257, y12_26258)) / 2.0);
if ((({ Value t45815 = add(x_26256, Value((R6_26255 * m3_26250))); less(t45815, get(get(K2_26233, NM(488), SITE(29047)), NM(7), SITE(29048)), 0); }) || ({ double t45816 = (num(x_26256) - (R6_26255 * m3_26250)); less(Value(t45816), get(K2_26233, NM(526), SITE(29049)), 1); }))) {
continue;
}
Value q2_26261 = ({ Value t45817 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t45817, double(i32((num(f2860(2.0, sd_26245, j_26252, n3_26234)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45818 = c2_26242; invoke(t45818, NM(35), SITE(29050), nullptr, uint32_t(0)); });
(void)({ const Value t45819 = c2_26242; invoke(t45819, NM(119), SITE(29051), nullptr, uint32_t(0)); });
(void)({ const Value t45820 = c2_26242; ({ const Value t45821[] = {x_26256, Value(y_26260), Value((R6_26255 * m3_26250)), Value(ry_26259), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45820, NM(324), SITE(29052), t45821, uint32_t(7)); }); });
(void)({ const Value t45829 = ({ const Value t45822[] = {({ const Value t45823 = K2_26233; ({ const Value t45824[] = {Value(zc_26249), ({ const Value t45825 = K2_26233; ({ const Value t45826[] = {({ const Value t45827 = L5_26244; ({ const Value t45828[] = {q2_26261}; invoke(t45827, NM(193), SITE(29053), t45828, uint32_t(1)); }); }), Value(0.8)}; invoke(t45825, NM(512), SITE(29054), t45826, uint32_t(2)); }); })}; invoke(t45823, NM(372), SITE(29055), t45824, uint32_t(2)); }); }), Value(0.9)}; call(css12_26243, undefined, t45822, uint32_t(2)); }); set(c2_26242, NM(27), t45829, SITE(29056)); t45829; });
(void)({ const Value t45830 = c2_26242; invoke(t45830, NM(204), SITE(29057), nullptr, uint32_t(0)); });
if ((less(f2860(3.0, sd_26245, j_26252, n3_26234), Value(0.5), 0) && (ry_26259 > 3.0))) {
{
(void)({ const Value t45831 = c2_26242; invoke(t45831, NM(121), SITE(29058), nullptr, uint32_t(0)); });
(void)({ const Value t45832 = c2_26242; invoke(t45832, NM(119), SITE(29059), nullptr, uint32_t(0)); });
{ double e_26263 = 1.0;
for (; (e_26263 < 6.0); (e_26263 = (e_26263 + 1.0))) {
{
double yy_26264 = ((y_26260 - ry_26259) + (((2.0 * ry_26259) * e_26263) / 6.0));
(void)({ const Value t45834 = c2_26242; ({ const Value t45835[] = {Value((num(x_26256) - (R6_26255 * m3_26250))), Value(yy_26264), Value(((2.0 * R6_26255) * m3_26250)), Value(Jmax(0.7, (ry_26259 * 0.12)))}; invoke(t45834, NM(120), SITE(29060), t45835, uint32_t(4)); }); });
}
} }
(void)({ const Value t45843 = ({ const Value t45836[] = {({ const Value t45837 = K2_26233; ({ const Value t45838[] = {Value(zc_26249), ({ const Value t45839 = K2_26233; ({ const Value t45840[] = {({ const Value t45841 = L5_26244; ({ const Value t45842[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t45841, NM(193), SITE(29061), t45842, uint32_t(1)); }); }), Value(0.8)}; invoke(t45839, NM(512), SITE(29062), t45840, uint32_t(2)); }); })}; invoke(t45837, NM(372), SITE(29063), t45838, uint32_t(2)); }); }), Value(0.5)}; call(css12_26243, undefined, t45836, uint32_t(2)); }); set(c2_26242, NM(27), t45843, SITE(29064)); t45843; });
(void)({ const Value t45844 = c2_26242; invoke(t45844, NM(204), SITE(29065), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45845 = c2_26242; invoke(t45845, NM(40), SITE(29066), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dim15 92206
Value f2875(Value q2_26407, Value css12_26395, Value mixc18_26396, Value K2_26389, Value o_26393, Value L5_26397) { 
return ({ const Value t46080[] = {({ const Value t46081[] = {({ const Value t46082 = K2_26389; ({ const Value t46083[] = {get(o_26393, NM(522), SITE(29203)), ({ const Value t46084 = L5_26397; ({ const Value t46085[] = {q2_26407}; invoke(t46084, NM(193), SITE(29204), t46085, uint32_t(1)); }); })}; invoke(t46082, NM(372), SITE(29205), t46083, uint32_t(2)); }); }), get(L5_26397, NM(104), SITE(29206)), Value((0.5 * (1.0 - num(get(L5_26397, NM(502), SITE(29207))))))}; call(mixc18_26396, undefined, t46081, uint32_t(3)); })}; call(css12_26395, undefined, t46080, uint32_t(1)); });
}
// function 98111
Value w2994(const Call& c) { (void)c;   const Value x_27145 = c.fn->held_()[0]; const Value w_27146 = c.fn->held_()[1]; const Value h4_27147 = c.fn->held_()[2];  Value a2_27160 = c[0]; 
return listed({listed({add(x_27145, Value((num(a2_27160) * num(w_27146)))), Value(0.0)}), listed({add(x_27145, Value((num(a2_27160) * num(w_27146)))), Value((num(h4_27147) - 0.3))})});
}
// function 98326
Value w3006(const Call& c) { (void)c;   const Value cl_27278 = c.fn->held_()[0];  Value e_27285 = c[0]; 
return ({ const Value t48046[] = {({ const Value t48047 = cl_27278; ({ const Value t48048[] = {e_27285, add(e_27285, Value(2.0))}; invoke(t48047, NM(74), SITE(30352), t48048, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30351)), undefined, t48046, uint32_t(2)); });
}
// eyes 98883
Value f3010(Value K2_27298, Value q2_27299, Value T6_27300, double r4_27301, double h4_27302) { Globals& G = *now_; 
Value see3_27303 = ({ const Value t48069 = get(K2_27298, NM(207), SITE(30367)); ({ const Value t48070[] = {({ const Value t48071 = T6_27300; ({ const Value t48072[] = {Value(89.0)}; invoke(t48071, NM(61), SITE(30368), t48072, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t48069, NM(220), SITE(30369), t48070, uint32_t(4)); }); });
if (less(see3_27303, Value(0.01), 0)) {
return undefined;
}
{ double j_27304 = 0.0;
for (; (j_27304 < 2.0); (j_27304 = (j_27304 + 1.0))) {
{
Value P15_27305 = ({ const Value t48074[] = {K2_27298, ({ Value t48077 = get(q2_27299, NM(103), SITE(30370)); add(t48077, Value(((r4_27301 * (num(({ const Value t48075 = T6_27300; ({ const Value t48076[] = {Value((90.0 + j_27304))}; invoke(t48075, NM(61), SITE(30371), t48076, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_27299, NM(522), SITE(30372))}; call(G.spot_3115, undefined, t48074, uint32_t(3)); });
if ((std::sin(({ double t48078 = (num(get(K2_27298, NM(507), SITE(30373))) * 0.7); (t48078 + (j_27304 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t48079(listed({Value(0.0), Value(0.14)})); t48079.next();) { Value a2_27306 = t48079.now();
{
(void)({ Value t48083 = get(K2_27298, NM(186), SITE(30375)); ({ const Value t48082 = ({ const Value t48080 = K2_27298; ({ const Value t48081[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_27303)))}; invoke(t48080, NM(479), SITE(30374), t48081, uint32_t(2)); }); }); set(t48083, NM(27), t48082, SITE(30376)); t48082; }); });
(void)({ const Value t48084 = get(K2_27298, NM(186), SITE(30377)); ({ const Value t48085[] = {({ const Value t48086 = P15_27305; ({ const Value t48087[] = {a2_27306}; invoke(t48086, NM(481), SITE(30378), t48087, uint32_t(1)); }); }), ({ const Value t48088 = P15_27305; ({ const Value t48089[] = {Value(h4_27302)}; invoke(t48088, NM(485), SITE(30379), t48089, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t48084, NM(46), SITE(30380), t48085, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// over11 99835
Value f3040(Value K2_27463, Value n3_27464, Value z_27465, Value i0_27466, Value N8_27467, Value x02_27468, Value dx_27469, Value SP_27470, Value Y_27471) { Globals& G = *now_; 
if ((equal(z_27465, Value(480.0)) && (less(({ Value t48478; t48478 = ({ const Value t48480 = get(({ Value t48479 = get(K2_27463, NM(619), SITE(30604)); element(t48479, get(K2_27463, NM(620), SITE(30605))); }), NM(676), SITE(30606)); if (t48480.none()) goto L48477; get(t48480, NM(677), SITE(30607)); }); L48477: t48478; }), Value(1.0), 1) || less(({ Value t48482; t48482 = ({ const Value t48484 = get(({ Value t48483 = get(K2_27463, NM(619), SITE(30608)); element(t48483, get(K2_27463, NM(622), SITE(30609))); }), NM(676), SITE(30610)); if (t48484.none()) goto L48481; get(t48484, NM(677), SITE(30611)); }); L48481: t48482; }), Value(1.0), 1)))) {
(void)f3034(K2_27463);
}
Value A3_27472 = ({ Value t48485 = get(K2_27463, NM(619), SITE(30612)); element(t48485, get(K2_27463, NM(620), SITE(30613))); }); Value B14_27473 = ({ Value t48486 = get(K2_27463, NM(619), SITE(30614)); element(t48486, get(K2_27463, NM(622), SITE(30615))); }); const Value t48487 = K2_27463; needObject(t48487); Value c2_27474 = get(t48487, NM(186), SITE(30616)); Value css12_27475 = get(t48487, NM(479), SITE(30617)); Value mixc18_27476 = get(t48487, NM(480), SITE(30618)); Value L5_27477 = get(t48487, NM(207), SITE(30619)); Value sharp_27478 = ({ const Value t48488[] = {({ const Value t48489 = get(A3_27472, NM(1596), SITE(30620)); truthy(t48489) ? t48489 : Value(0.0); }), ({ const Value t48490 = get(B14_27473, NM(1596), SITE(30621)); truthy(t48490) ? t48490 : Value(0.0); }), ({ const Value t48491 = get(K2_27463, NM(1600), SITE(30622)); truthy(t48491) ? t48491 : Value(0.0); })}; call(G.mix3_265, undefined, t48488, uint32_t(3)); }); Value tables_27479 = ({ const Value t48492[] = {({ const Value t48493 = get(A3_27472, NM(1671), SITE(30623)); truthy(t48493) ? t48493 : Value(0.0); }), ({ const Value t48494 = get(B14_27473, NM(1671), SITE(30624)); truthy(t48494) ? t48494 : Value(0.0); }), ({ const Value t48495 = get(K2_27463, NM(1600), SITE(30625)); truthy(t48495) ? t48495 : Value(0.0); })}; call(G.mix3_265, undefined, t48492, uint32_t(3)); }); Value air_27480 = ({ const Value t48496 = K2_27463; ({ const Value t48497[] = {z_27465}; invoke(t48496, NM(519), SITE(30626), t48497, uint32_t(1)); }); }); Value sun_27481 = ({ const Value t48498[] = {Value(0.35), Value(1.0), ({ const Value t48499[] = {get(L5_27477, NM(501), SITE(30627)), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t48499, uint32_t(3)); })}; call(G.mix3_265, undefined, t48498, uint32_t(3)); });
if ((less(sharp_27478, Value(0.05), 1) && less(z_27465, Value(200.0), 1))) {
{
double M7_27482 = 100.0; Value R6_27483 = ({ Value t48501; t48501 = ({ const Value t48502 = get(get(K2_27463, NM(104), SITE(30628)), NM(871), SITE(30629)); if (t48502.none()) goto L48500; element(t48502, n3_27464); }); L48500: t48501; }); Value lv_27484 = ({ const Value t48510 = ({ const Value t48509 = ({ Value t48504; t48504 = ({ const Value t48505 = get(A3_27472, NM(676), SITE(30630)); if (t48505.none()) goto L48503; get(t48505, NM(677), SITE(30631)); }); L48503: t48504; }); truthy(t48509) ? t48509 : ({ Value t48507; t48507 = ({ const Value t48508 = get(B14_27473, NM(676), SITE(30632)); if (t48508.none()) goto L48506; get(t48508, NM(677), SITE(30633)); }); L48506: t48507; }); }); truthy(t48510) ? t48510 : Value(0.0); }); Value V5_27485 = ({ const Value t48512 = G.over11_7727; Value t48511 = get(t48512, NM(296), SITE(30634)); if (!truthy(t48511)) { t48511 = ({ const Value t48513[] = {Value(1200.0)}; construct(global(NM(205), SITE(30636)), t48513, uint32_t(1)); }); set(t48512, NM(296), t48511, SITE(30635)); } t48511; });
{ double k_27489 = ((-2.0) * M7_27482);
for (; ({ double t48515 = k_27489; less(Value(t48515), add(add(N8_27467, Value(M7_27482)), Value(1.0)), 2); }); (k_27489 = (k_27489 + 1.0))) {
if (((k_27489 >= 0.0) && less(Value(k_27489), N8_27467, 0))) {
(void)({ double t48517 = (k_27489 + (2.0 * M7_27482)); ({ const Value t48516 = element(Y_27471, k_27489); put(V5_27485, Value(t48517), t48516); t48516; }); });
} else {
if (!truthy(R6_27483)) {
(void)({ double t48519 = (k_27489 + (2.0 * M7_27482)); ({ const Value t48518 = element(Y_27471, ((k_27489 < 0.0) ? 0.0 : (num(N8_27467) - 1.0))); put(V5_27485, Value(t48519), t48518); t48518; }); });
} else {
{
Value q2_27490 = ({ const Value t48520 = get(K2_27463, NM(104), SITE(30637)); ({ const Value t48521[] = {n3_27464, get(K2_27463, NM(116), SITE(30638)), add(i0_27466, Value(k_27489))}; invoke(t48520, NM(1502), SITE(30639), t48521, uint32_t(3)); }); });
(void)({ double t48526 = (k_27489 + (2.0 * M7_27482)); ({ const Value t48525 = ({ const Value t48522 = K2_27463; ({ const Value t48523[] = {(truthy(element(get(R6_27483, NM(699), SITE(30643)), q2_27490)) ? Value(({ Value t48524 = element(get(R6_27483, NM(140), SITE(30640)), q2_27490); Jmax(num(t48524), num((less(element(get(R6_27483, NM(699), SITE(30641)), q2_27490), Value(1.0), 1) ? lv_27484 : Value(0.0)))); })) : element(get(R6_27483, NM(140), SITE(30642)), q2_27490)), z_27465}; invoke(t48522, NM(524), SITE(30644), t48523, uint32_t(2)); }); }); put(V5_27485, Value(t48526), t48525); t48525; }); });
}
}
}
} }
double from4_27487 = 0.0;
while (((from4_27487 > (-M7_27482)) && !({ Value t48527 = f3041(from4_27487, V5_27485, M7_27482); less(t48527, Value((num(f3041((from4_27487 - 1.0), V5_27485, M7_27482)) - 0.3)), 0); }))) {
(from4_27487 = (from4_27487 - 1.0));
}
if ((from4_27487 == (-M7_27482))) {
(void)(from4_27487 = ((-Jmod((Jmod(num(i0_27466), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t48528 = c2_27474; invoke(t48528, NM(119), SITE(30645), nullptr, uint32_t(0)); });
{ double i_27491 = from4_27487;
for (; ({ double t48530 = i_27491; less(Value(t48530), add(N8_27467, Value(3.0)), 0); }); (i_27491 = (i_27491 + 1.0))) {
{
if (!(({ Value t48531 = f3041(i_27491, V5_27485, M7_27482); less(t48531, f3041((i_27491 - 1.0), V5_27485, M7_27482), 0); }) && ({ Value t48532 = f3041(i_27491, V5_27485, M7_27482); less(t48532, f3041((i_27491 + 1.0), V5_27485, M7_27482), 2); }))) {
continue;
}
double e_27492 = i_27491; Value top3_27493 = f3041(i_27491, V5_27485, M7_27482);
while ((({ double t48533 = e_27492; less(Value(t48533), add(N8_27467, Value(M7_27482)), 0); }) && ({ Value t48534 = f3041((e_27492 + 1.0), V5_27485, M7_27482); less(t48534, Value((num(f3041(e_27492, V5_27485, M7_27482)) - 0.3)), 3); }))) {
(e_27492 = (e_27492 + 1.0));
}
double fall3_27494 = (num(f3041(e_27492, V5_27485, M7_27482)) - num(top3_27493));
if (((fall3_27494 < 3.0) || (e_27492 < (-1.0)))) {
{
(void)(i_27491 = ({ double t48535 = i_27491; Jmax(t48535, e_27492); }));
continue;
}
}
Value x_27495 = add(x02_27468, Value((i_27491 * num(SP_27470)))); Value xe_27496 = add(x02_27468, Value((e_27492 * num(SP_27470))));
(void)({ const Value t48536 = c2_27474; ({ const Value t48537[] = {x_27495, top3_27493}; invoke(t48536, NM(326), SITE(30646), t48537, uint32_t(2)); }); });
{ double q2_27498 = (i_27491 + 1.0);
for (; ({ double t48539 = q2_27498; (t48539 <= e_27492); }); (q2_27498 = (q2_27498 + 1.0))) {
(void)({ const Value t48540 = c2_27474; ({ const Value t48541[] = {add(x02_27468, Value((q2_27498 * num(SP_27470)))), f3041(q2_27498, V5_27485, M7_27482)}; invoke(t48540, NM(276), SITE(30647), t48541, uint32_t(2)); }); });
} }
double lean6_27497 = (({ double t48543 = (num(({ const Value t48542[] = {get(get(K2_27463, NM(515), SITE(30648)), NM(516), SITE(30649)), add(Value(1801.0), n3_27464), add(i0_27466, Value(i_27491))}; call(G.hash_268, undefined, t48542, uint32_t(3)); })) - 0.35); (t48543 * (num(xe_27496) - num(x_27495))); }) * 0.7);
(void)({ const Value t48544 = c2_27474; ({ const Value t48545[] = {({ const Value t48546[] = {x_27495, xe_27496, Value(0.72)}; call(G.mix3_265, undefined, t48546, uint32_t(3)); }), add(f3041(e_27492, V5_27485, M7_27482), Value((fall3_27494 * 0.16))), add(x_27495, Value(lean6_27497)), add(top3_27493, Value((fall3_27494 * 0.9))), add(x_27495, Value((lean6_27497 * 0.4))), add(top3_27493, Value((fall3_27494 * 0.45)))}; invoke(t48544, NM(338), SITE(30650), t48545, uint32_t(6)); }); });
(void)({ const Value t48547 = c2_27474; ({ const Value t48548[] = {Value((num(x_27495) - ((num(xe_27496) - num(x_27495)) * 0.06))), add(top3_27493, Value((fall3_27494 * 0.2))), x_27495, top3_27493}; invoke(t48547, NM(327), SITE(30651), t48548, uint32_t(4)); }); });
(void)(i_27491 = e_27492);
}
} }
(void)({ const Value t48553 = ({ const Value t48549[] = {({ const Value t48550[] = {({ const Value t48551[] = {get(L5_27477, NM(104), SITE(30652)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc18_27476, undefined, t48551, uint32_t(3)); }), get(L5_27477, NM(506), SITE(30653)), Value((num(air_27480) * 0.7))}; call(mixc18_27476, undefined, t48550, uint32_t(3)); }), Value(({ double t48552 = ((0.42 * num(sharp_27478)) * num(sun_27481)); (t48552 * (0.3 + (0.7 * num(get(L5_27477, NM(502), SITE(30654)))))); }))}; call(css12_27475, undefined, t48549, uint32_t(2)); }); set(c2_27474, NM(27), t48553, SITE(30655)); t48553; });
(void)({ const Value t48554 = c2_27474; invoke(t48554, NM(204), SITE(30656), nullptr, uint32_t(0)); });
if (less(z_27465, Value(2700.0), 0)) {
{
(void)({ const Value t48555 = c2_27474; invoke(t48555, NM(119), SITE(30657), nullptr, uint32_t(0)); });
{ double i_27499 = 1.0;
for (; ({ double t48557 = i_27499; (t48557 < (num(N8_27467) - 1.0)); }); (i_27499 = (i_27499 + 1.0))) {
if ((({ Value t48558 = element(Y_27471, i_27499); less(t48558, element(Y_27471, (i_27499 - 1.0)), 0); }) || ({ Value t48559 = element(Y_27471, i_27499); less(t48559, element(Y_27471, (i_27499 + 1.0)), 0); }))) {
{
(void)({ const Value t48560 = c2_27474; ({ const Value t48561[] = {add(x02_27468, Value(((i_27499 - 0.5) * num(SP_27470)))), Value((num(({ Value t48562 = element(Y_27471, i_27499); add(t48562, element(Y_27471, (i_27499 - 1.0))); })) / 2.0))}; invoke(t48560, NM(326), SITE(30658), t48561, uint32_t(2)); }); });
(void)({ const Value t48563 = c2_27474; ({ const Value t48564[] = {add(x02_27468, Value((i_27499 * num(SP_27470)))), element(Y_27471, i_27499)}; invoke(t48563, NM(276), SITE(30659), t48564, uint32_t(2)); }); });
(void)({ const Value t48565 = c2_27474; ({ const Value t48566[] = {add(x02_27468, Value(((i_27499 + 0.5) * num(SP_27470)))), Value((num(({ Value t48567 = element(Y_27471, i_27499); add(t48567, element(Y_27471, (i_27499 + 1.0))); })) / 2.0))}; invoke(t48565, NM(276), SITE(30660), t48566, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t48572 = ({ const Value t48568[] = {({ const Value t48569[] = {G.WARM13_3110, G.WHITE12_3109, Value(0.4)}; call(mixc18_27476, undefined, t48569, uint32_t(3)); }), Value(({ double t48571 = ({ double t48570 = ((0.25 * num(sharp_27478)) * num(sun_27481)); (t48570 * num(get(L5_27477, NM(502), SITE(30661)))); }); (t48571 * (1.0 - num(air_27480))); }))}; call(css12_27475, undefined, t48568, uint32_t(2)); }); set(c2_27474, NM(289), t48572, SITE(30662)); t48572; });
(void)({ const double t48573 = 1.0; set(c2_27474, NM(290), Value(t48573), SITE(30663)); t48573; });
(void)({ const Value t48574 = c2_27474; invoke(t48574, NM(291), SITE(30664), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_27479, Value(0.05), 1) && less(z_27465, Value(1300.0), 1))) {
{
double m3_27500 = ({ Value t48575 = get(K2_27463, NM(116), SITE(30665)); (num(t48575) / num(add(z_27465, get(K2_27463, NM(517), SITE(30666))))); }); Value base11_27501 = ({ Value t48578 = ({ const Value t48576 = get(K2_27463, NM(515), SITE(30667)); ({ const Value t48577[] = {get(K2_27463, NM(103), SITE(30668))}; invoke(t48576, NM(42), SITE(30669), t48577, uint32_t(1)); }); }); add(t48578, Value((Jmin((num(z_27465) - 45.0), 5000.0) * 0.004))); }); double sheet10_27502 = (less(z_27465, Value(2600.0), 0) ? 120.0 : (less(z_27465, Value(5000.0), 0) ? 190.0 : (less(z_27465, Value(9000.0), 0) ? 330.0 : (less(z_27465, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_27503 = ({ const Value t48579[] = {({ const Value t48580[] = {get(L5_27477, NM(104), SITE(30670)), ({ const Value t48581 = L5_27477; ({ const Value t48582[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t48581, NM(193), SITE(30671), t48582, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_27476, undefined, t48580, uint32_t(3)); }), get(L5_27477, NM(506), SITE(30672)), Value((num(air_27480) * 0.75))}; call(mixc18_27476, undefined, t48579, uint32_t(3)); }); Value F6_27504 = ({ const Value t48583[] = {Value(0.65), Value(0.3), get(L5_27477, NM(549), SITE(30673))}; call(G.mix3_265, undefined, t48583, uint32_t(3)); });
Value T_2_27505 = ({ const Value t48584[] = {N8_27467}; construct(global(NM(205), SITE(30674)), t48584, uint32_t(1)); });
{ double i_27508 = 0.0;
for (; less(Value(i_27508), N8_27467, 0); (i_27508 = (i_27508 + 1.0))) {
(void)({ double t48589 = i_27508; ({ const double t48588 = ((num(({ const Value t48586 = get(K2_27463, NM(104), SITE(30675)); ({ const Value t48587[] = {Value((num(add(i0_27466, Value(i_27508))) * num(dx_27469))), z_27465}; invoke(t48586, NM(81), SITE(30676), t48587, uint32_t(2)); }); })) - num(base11_27501)) / sheet10_27502); put(T_2_27505, Value(t48589), Value(t48588)); t48588; }); });
} }

(void)({ const Value t48590 = c2_27474; invoke(t48590, NM(119), SITE(30677), nullptr, uint32_t(0)); });
Value cr_27507 = Value(array());
{ double i_27510 = 0.0;
for (; less(Value(i_27510), N8_27467, 0); (i_27510 = (i_27510 + 1.0))) {
{
if (less(f3042(i_27510, T_2_27505), Value(0.84), 2)) {
continue;
}
double e_27511 = i_27510;
while ((({ double t48592 = e_27511; (t48592 < (num(N8_27467) - 1.0)); }) && less(f3042((e_27511 + 1.0), T_2_27505), Value(0.84), 1))) {
(e_27511 = (e_27511 + 1.0));
}
double h4_27512 = Jmax(2.0, ((0.34 * sheet10_27502) * m3_27500)); Value u_27515 = ({ double t48593 = i_27510; f3044(t48593, (i_27510 - 1.0), N8_27467, T_2_27505); }); Value v_27516 = ({ double t48594 = e_27511; f3044(t48594, (e_27511 + 1.0), N8_27467, T_2_27505); }); Value P15_27518 = ({ double t48595 = i_27510; f3045(t48595, (i_27510 - 1.0), u_27515, x02_27468, SP_27470, Y_27471, K2_27463, n3_27464, i0_27466); }); Value Q6_27519 = ({ double t48596 = e_27511; f3045(t48596, (e_27511 + 1.0), v_27516, x02_27468, SP_27470, Y_27471, K2_27463, n3_27464, i0_27466); });
(void)({ const Value t48597 = c2_27474; ({ const Value t48598[] = {Value(({ Value t48599 = element(P15_27518, 0.0); (num(t48599) - (0.4 * num(SP_27470))); })), ({ Value t48600 = element(P15_27518, 1.0); add(t48600, Value((h4_27512 * num(element(P15_27518, 2.0))))); })}; invoke(t48597, NM(326), SITE(30678), t48598, uint32_t(2)); }); });
(void)({ const Value t48601 = c2_27474; ({ const Value t48602[] = {element(P15_27518, 0.0), element(P15_27518, 1.0)}; invoke(t48601, NM(276), SITE(30679), t48602, uint32_t(2)); }); });
{ double q2_27526 = i_27510;
for (; ({ double t48604 = q2_27526; (t48604 <= e_27511); }); (q2_27526 = (q2_27526 + 1.0))) {
(void)({ const Value t48605 = c2_27474; ({ const Value t48606[] = {add(x02_27468, Value((q2_27526 * num(SP_27470)))), element(Y_27471, q2_27526)}; invoke(t48605, NM(276), SITE(30680), t48606, uint32_t(2)); }); });
} }
(void)({ const Value t48607 = c2_27474; ({ const Value t48608[] = {element(Q6_27519, 0.0), element(Q6_27519, 1.0)}; invoke(t48607, NM(276), SITE(30681), t48608, uint32_t(2)); }); });
(void)({ const Value t48609 = c2_27474; ({ const Value t48610[] = {({ Value t48611 = element(Q6_27519, 0.0); add(t48611, Value((0.4 * num(SP_27470)))); }), ({ Value t48612 = element(Q6_27519, 1.0); add(t48612, Value((h4_27512 * num(element(Q6_27519, 2.0))))); })}; invoke(t48609, NM(276), SITE(30682), t48610, uint32_t(2)); }); });
{ double q2_27527 = e_27511;
for (; ({ double t48614 = q2_27527; (t48614 >= i_27510); }); (q2_27527 = (q2_27527 - 1.0))) {
(void)({ const Value t48615 = c2_27474; ({ const Value t48616[] = {add(x02_27468, Value((q2_27527 * num(SP_27470)))), ({ Value t48617 = element(Y_27471, q2_27527); add(t48617, Value((h4_27512 * f3043(q2_27527, K2_27463, n3_27464, i0_27466)))); })}; invoke(t48615, NM(276), SITE(30683), t48616, uint32_t(2)); }); });
} }
(void)({ const Value t48618 = c2_27474; invoke(t48618, NM(277), SITE(30684), nullptr, uint32_t(0)); });
{ double q2_27528 = i_27510;
for (; ({ double t48620 = q2_27528; (t48620 <= e_27511); }); (q2_27528 = (q2_27528 + 1.0))) {
if (less(({ const Value t48621[] = {get(get(K2_27463, NM(515), SITE(30685)), NM(516), SITE(30686)), add(Value(1812.0), n3_27464), add(i0_27466, Value(q2_27528))}; call(G.hash_268, undefined, t48621, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48622 = cr_27507; ({ const Value t48623[] = {listed({add(x02_27468, Value((q2_27528 * num(SP_27470)))), element(Y_27471, q2_27528), Value((h4_27512 * ({ Value t48628 = (truthy(({ const bool t48625 = ({ double t48624 = q2_27528; (t48624 == i_27510); }); !t48625 ? Value(t48625) : Value(i_27510); })) ? u_27515 : Value(1.0)); Jmin(num(t48628), num(((({ double t48626 = q2_27528; (t48626 == e_27511); }) && ({ double t48627 = e_27511; (t48627 < (num(N8_27467) - 1.0)); })) ? v_27516 : Value(1.0)))); })))})}; invoke(t48622, NM(2), SITE(30687), t48623, uint32_t(1)); }); });
}
} }
(void)(i_27510 = e_27511);
}
} }
(void)({ const Value t48630 = ({ const Value t48629[] = {dark5_27503, Value((num(F6_27504) * num(tables_27479)))}; call(css12_27475, undefined, t48629, uint32_t(2)); }); set(c2_27474, NM(27), t48630, SITE(30688)); t48630; });
(void)({ const Value t48631 = c2_27474; invoke(t48631, NM(204), SITE(30689), nullptr, uint32_t(0)); });
if (less(z_27465, Value(9000.0), 0)) {
{
(void)({ const Value t48632 = c2_27474; invoke(t48632, NM(119), SITE(30690), nullptr, uint32_t(0)); });
for (Walk t48633(cr_27507); t48633.next();) { const Value t48634 = listOf(t48633.now()); Value x_27529 = element(t48634, 0.0); Value y_27530 = element(t48634, 1.0); Value h4_27531 = element(t48634, 2.0);
{
(void)({ const Value t48635 = c2_27474; ({ const Value t48636[] = {x_27529, add(y_27530, Value((num(h4_27531) * 0.2)))}; invoke(t48635, NM(326), SITE(30691), t48636, uint32_t(2)); }); });
(void)({ const Value t48637 = c2_27474; ({ const Value t48638[] = {add(x_27529, Value(1.0)), add(y_27530, Value((num(h4_27531) * 0.9)))}; invoke(t48637, NM(276), SITE(30692), t48638, uint32_t(2)); }); });
}
}
(void)({ const Value t48641 = ({ const Value t48639[] = {({ const Value t48640[] = {dark5_27503, G.BLACK10_3111, Value(0.4)}; call(mixc18_27476, undefined, t48640, uint32_t(3)); }), Value((0.5 * num(tables_27479)))}; call(css12_27475, undefined, t48639, uint32_t(2)); }); set(c2_27474, NM(289), t48641, SITE(30693)); t48641; });
(void)({ const double t48642 = 0.8; set(c2_27474, NM(290), Value(t48642), SITE(30694)); t48642; });
(void)({ const Value t48643 = c2_27474; invoke(t48643, NM(291), SITE(30695), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48644 = c2_27474; invoke(t48644, NM(119), SITE(30696), nullptr, uint32_t(0)); });
{ double i_27532 = 1.0;
for (; less(Value(i_27532), N8_27467, 0); (i_27532 = (i_27532 + 1.0))) {
for (Walk t48646(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t48646.next();) { const Value t48647 = listOf(t48646.now()); Value u_27533 = element(t48647, 0.0); Value t_27534 = element(t48647, 1.0);
{
Value a2_27535 = f3042(i_27532, T_2_27505); Value b_27536 = f3042((i_27532 - 1.0), T_2_27505);
if ((less(a2_27535, add(u_27533, Value(0.05)), 1) && less(b_27536, add(u_27533, Value(0.05)), 1))) {
{
(void)({ const Value t48648 = c2_27474; ({ const Value t48649[] = {add(x02_27468, Value(((i_27532 - 1.0) * num(SP_27470)))), ({ Value t48650 = element(Y_27471, (i_27532 - 1.0)); add(t48650, Value((((num(b_27536) - num(u_27533)) * sheet10_27502) * m3_27500))); })}; invoke(t48648, NM(326), SITE(30697), t48649, uint32_t(2)); }); });
(void)({ const Value t48651 = c2_27474; ({ const Value t48652[] = {add(x02_27468, Value((i_27532 * num(SP_27470)))), ({ Value t48653 = element(Y_27471, i_27532); add(t48653, Value((((num(a2_27535) - num(u_27533)) * sheet10_27502) * m3_27500))); })}; invoke(t48651, NM(276), SITE(30698), t48652, uint32_t(2)); }); });
}
}
(void)({ t_27534; undefined; });
}
}
} }
(void)({ const Value t48656 = ({ const Value t48654[] = {dark5_27503, Value(({ double t48655 = (0.3 * num(tables_27479)); (t48655 * (1.0 - num(air_27480))); }))}; call(css12_27475, undefined, t48654, uint32_t(2)); }); set(c2_27474, NM(289), t48656, SITE(30699)); t48656; });
(void)({ const double t48657 = Jmax(0.8, (5.0 * m3_27500)); set(c2_27474, NM(290), Value(t48657), SITE(30700)); t48657; });
(void)({ const Value t48658 = c2_27474; invoke(t48658, NM(291), SITE(30701), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3040(const Call& c) { (void)c;  return Value(f3040(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 101781
Value f3140(double e_28308, Value sd_28293, Value n3_28277, Box* i_28297) { Globals& G = *now_; 
return ({ const Value t50164[] = {sd_28293, Value(((1960.0 + (num(n3_28277) * 10.0)) + e_28308)), i_28297->v}; call(G.hash_268, undefined, t50164, uint32_t(3)); });
}
// r4 103275
Value f3160(double n3_28467, double id_28458) { Globals& G = *now_; 
return ({ const Value t50641[] = {Value(id_28458), Value(n3_28467), Value(91.0)}; call(G.hash_268, undefined, t50641, uint32_t(3)); });
}
// function 103782
Value w3182(const Call& c) { (void)c;   const Value z_28671 = c.fn->held_()[0];  Value q2_28694 = c[0]; 
return Value(((((equal(get(q2_28694, NM(83), SITE(32146)), TX(587)) && ({ Value t51059 = get(q2_28694, NM(522), SITE(32147)); less(t51059, add(z_28671, Value(60.0)), 0); })) && ({ Value t51060 = get(q2_28694, NM(522), SITE(32148)); less(t51060, Value((num(z_28671) - 60.0)), 1); })) || equal(get(q2_28694, NM(83), SITE(32149)), TX(54))) || equal(get(q2_28694, NM(83), SITE(32150)), TX(55))));
}
// windows3 104100
Value f3211(double a2_28948, double b_28949, double w_28950, double h4_28951, double cols3_28952, double rows6_28953, Value dark5_28954, double k0_28955, double i_28939, Value c2_28943, Value P15_28936, Value K2_28935, Value L5_28942) { Globals& G = *now_; 
Value q2_28956 = Value(object());
{ double e_28959 = 0.0;
for (; (e_28959 < rows6_28953); (e_28959 = (e_28959 + 1.0))) {
{ double k_28960 = 0.0;
for (; (k_28960 < cols3_28952); (k_28960 = (k_28960 + 1.0))) {
{
Value v_28961 = ({ const Value t51718[] = {Value(i_28939), Value(((e_28959 * 17.0) + k0_28955)), Value(k_28960)}; call(G.hash_268, undefined, t51718, uint32_t(3)); }); double key7_28962 = std::floor((num(v_28961) * 6.0));
(void)({ const Value t51722 = ({ const Value t51720 = q2_28956; const Value t51721 = Value(key7_28962); Value t51719 = element(t51720, t51721); if (!truthy(t51719)) { t51719 = Value(array()); put(t51720, t51721, t51719); } t51719; }); ({ const Value t51723[] = {listed({Value((a2_28948 + (((k_28960 + 0.16) * w_28950) / cols3_28952))), Value((b_28949 + (((e_28959 + 0.24) * h4_28951) / rows6_28953)))})}; invoke(t51722, NM(2), SITE(32464), t51723, uint32_t(1)); }); });
}
} }
} }
double ww_28957 = ((w_28950 / cols3_28952) * 0.68); double hh_28958 = ((h4_28951 / rows6_28953) * 0.56);
for (Keys t51724(q2_28956); t51724.next();) { Value key7_28963 = t51724.now();
{
(void)({ const Value t51725 = c2_28943; invoke(t51725, NM(119), SITE(32465), nullptr, uint32_t(0)); });
for (Walk t51726(element(q2_28956, key7_28963)); t51726.next();) { const Value t51727 = listOf(t51726.now()); Value x_28964 = element(t51727, 0.0); Value y_28965 = element(t51727, 1.0);
(void)({ const Value t51728 = c2_28943; ({ const Value t51729[] = {({ const Value t51730 = P15_28936; ({ const Value t51731[] = {x_28964}; invoke(t51730, NM(481), SITE(32466), t51731, uint32_t(1)); }); }), ({ const Value t51732 = P15_28936; ({ const Value t51733[] = {add(y_28965, Value(hh_28958))}; invoke(t51732, NM(485), SITE(32467), t51733, uint32_t(1)); }); }), Value((ww_28957 * num(get(P15_28936, NM(302), SITE(32468))))), Value((hh_28958 * num(get(P15_28936, NM(302), SITE(32469)))))}; invoke(t51728, NM(120), SITE(32470), t51729, uint32_t(4)); }); });
}
(void)({ const Value t51744 = ({ const Value t51734 = K2_28935; ({ const Value t51735[] = {({ const Value t51736 = K2_28935; ({ const Value t51737[] = {({ const Value t51738 = K2_28935; ({ const Value t51739[] = {({ const Value t51740 = L5_28942; ({ const Value t51741[] = {dark5_28954}; invoke(t51740, NM(193), SITE(32471), t51741, uint32_t(1)); }); }), get(L5_28942, NM(506), SITE(32472)), Value((0.18 + (0.05 * num(key7_28963))))}; invoke(t51738, NM(480), SITE(32473), t51739, uint32_t(3)); }); }), ((Jmod(num(key7_28963), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3275), Value((0.9 * num(({ const Value t51742 = L5_28942; ({ const Value t51743[] = {Value(((num(key7_28963) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28963))))}; invoke(t51742, NM(154), SITE(32474), t51743, uint32_t(2)); }); }))))}; invoke(t51736, NM(480), SITE(32475), t51737, uint32_t(3)); }); })}; invoke(t51734, NM(479), SITE(32476), t51735, uint32_t(1)); }); }); set(c2_28943, NM(27), t51744, SITE(32477)); t51744; });
(void)({ const Value t51745 = c2_28943; invoke(t51745, NM(204), SITE(32478), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 105566
double f3239(double j_29205, Value D11_29177, Value sd_29172, Value n3_29159, Value i0_29161, Value dx_29164, Value z_29160, Value S44_29178) { Globals& G = *now_; 
return (less(element(D11_29177, j_29205), Value(40.0), 1) ? ({ double t52158 = (Jmax(0.0, (num(({ const Value t52156[] = {sd_29172, add(Value(2520.0), n3_29159), Value(({ double t52157 = (num(add(i0_29161, Value(j_29205))) * num(dx_29164)); (t52157 / (num(z_29160) * 0.021)); }))}; call(G.noise_269, undefined, t52156, uint32_t(3)); })) - 0.22)) * 46.0); (t52158 * num(element(S44_29178, j_29205))); }) : 0.0);
}
// function 110928
Value w3308(const Call& c) { (void)c;   const Value c2_29918 = c.fn->held_()[0]; const Value P15_29910 = c.fn->held_()[1]; const Value a2_29911 = c.fn->held_()[2]; const Value h4_29912 = c.fn->held_()[3];  const Value t53595 = listOf(c[0]); Value x_29927 = element(t53595, 0.0); Value y_29928 = element(t53595, 1.0); Value i_29929 = c[1]; 
return ({ const Value t53596 = c2_29918; const Value t53597 = element(t53596, (truthy(i_29929) ? TX(257) : TX(258))); ({ const Value t53598[] = {({ const Value t53599 = P15_29910; ({ const Value t53600[] = {add(a2_29911, Value((num(x_29927) * num(h4_29912))))}; invoke(t53599, NM(481), SITE(33561), t53600, uint32_t(1)); }); }), ({ const Value t53601 = P15_29910; ({ const Value t53602[] = {Value((num(y_29928) * num(h4_29912)))}; invoke(t53601, NM(485), SITE(33562), t53602, uint32_t(1)); }); })}; call(t53597, t53596, t53598, uint32_t(2)); }); });
}
// function 111737
Value w3334(const Call& c) { (void)c;   const double a2_30088 = num(c.fn->held_()[0]); const double w_30089 = num(c.fn->held_()[1]);  Value __30105 = c[0]; Value e_30106 = c[1]; 
return Value(((a2_30088 - 0.5) + ((num(e_30106) * (w_30089 + 1.0)) / 4.0)));
}
// cane 112173
Value f3348(Value K2_30234, Value n3_30235, Value z_30236, Value i0_30237, Value N8_30238, Value x02_30239, Value dx_30240, Value SP_30241, Value Y_30242) { Globals& G = *now_; 
const Value t54224 = K2_30234; needObject(t54224); Value c2_30243 = get(t54224, NM(186), SITE(33915)); Value css12_30244 = get(t54224, NM(479), SITE(33916)); Value mixc18_30245 = get(t54224, NM(480), SITE(33917)); Value L5_30246 = get(t54224, NM(207), SITE(33918)); Value world_30247 = get(t54224, NM(515), SITE(33919)); Value tone3_30248 = get(t54224, NM(372), SITE(33920)); Value f3_30249 = get(t54224, NM(116), SITE(33921)); Value dz_30250 = get(t54224, NM(517), SITE(33922)); double m3_30251 = (num(f3_30249) / num(add(z_30236, dz_30250))); Value F6_30252 = element(G.CANE_3540, z_30236); Value sd_30253 = get(world_30247, NM(516), SITE(33923)); Value ripe_30254 = ({ const Value t54225[] = {K2_30234}; call(G.season2_3512, undefined, t54225, uint32_t(1)); }); double wind_30255 = (std::sin((num(get(K2_30234, NM(507), SITE(33924))) * 0.8)) * 0.12);

Value green5_30258 = ({ const Value t54226[] = {z_30236, ({ const Value t54227 = L5_30246; ({ const Value t54228[] = {({ const Value t54229[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_30254) * 0.4))}; call(mixc18_30245, undefined, t54229, uint32_t(3)); })}; invoke(t54227, NM(193), SITE(33925), t54228, uint32_t(1)); }); })}; call(tone3_30248, undefined, t54226, uint32_t(2)); }); Value soil_30259 = ({ const Value t54230[] = {z_30236, ({ const Value t54231 = L5_30246; ({ const Value t54232[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t54231, NM(193), SITE(33926), t54232, uint32_t(1)); }); })}; call(tone3_30248, undefined, t54230, uint32_t(2)); }); Value run9_30260 = Value(array());
Box* l_30261 = box(Value(array())); Box* what_30262 = box(Value(0.0));

{ double i_30267 = 0.0;
for (; less(Value(i_30267), N8_30238, 0); (i_30267 = (i_30267 + 1.0))) {
{
double X_30268 = (num(add(i0_30237, Value(i_30267))) * num(dx_30240)); double u_30269 = ({ double t54234 = (X_30268 / num(F6_30252)); (t54234 - std::floor((X_30268 / num(F6_30252)))); }); Value on14_30270 = ({ const Value t54242 = ({ const bool t54239 = ((less(({ const Value t54235[] = {K2_30234, Value(X_30268), TX(2252)}; call(G.share6_3538, undefined, t54235, uint32_t(3)); }), Value(0.55), 1) && (u_30269 > 0.05)) && (u_30269 < 0.95)); !t54239 ? Value(t54239) : ({ const bool t54238 = less(z_30236, Value(130.0), 1); t54238 ? Value(t54238) : ({ const Value t54236 = K2_30234; ({ const Value t54237[] = {Value(X_30268), Value(26.0)}; invoke(t54236, NM(530), SITE(33927), t54237, uint32_t(2)); }); }); }); }); !truthy(t54242) ? t54242 : Value(less(({ const Value t54240 = get(K2_30234, NM(104), SITE(33928)); ({ const Value t54241[] = {Value(X_30268), z_30236}; invoke(t54240, NM(531), SITE(33929), t54241, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30271 = (truthy(on14_30270) ? f3350(X_30268, sd_30253, F6_30252, n3_30235) : (-1.0)); double w_30272 = ((h4_30271 < 0.0) ? 0.0 : ((h4_30271 == 0.0) ? 1.0 : ((h4_30271 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30272), what_30262->v)) {
{
(void)f3351(l_30261, run9_30260, what_30262);
(void)(what_30262->v = Value(w_30272));
}
}
if (truthy(w_30272)) {
(void)({ const Value t54243 = l_30261->v; ({ const Value t54244[] = {listed({add(x02_30239, Value((i_30267 * num(SP_30241)))), element(Y_30242, i_30267), Value(h4_30271), add(i0_30237, Value(i_30267))})}; invoke(t54243, NM(2), SITE(33930), t54244, uint32_t(1)); }); });
}
}
} }
(void)f3351(l_30261, run9_30260, what_30262);
for (Walk t54245(run9_30260); t54245.next();) { const Value t54246 = listOf(t54245.now()); Value w_30273 = element(t54246, 0.0); Value q2_30274 = element(t54246, 1.0);
{
(void)({ const Value t54247 = c2_30243; invoke(t54247, NM(119), SITE(33931), nullptr, uint32_t(0)); });
if (equal(w_30273, Value(1.0))) {
{
double d_30275 = Jmax(1.4, (({ Value t54252 = ({ const Value t54248 = K2_30234; ({ const Value t54249[] = {Value(0.0), Value((num(z_30236) * 0.84))}; invoke(t54248, NM(524), SITE(33932), t54249, uint32_t(2)); }); }); (num(t54252) - num(({ const Value t54250 = K2_30234; ({ const Value t54251[] = {Value(0.0), z_30236}; invoke(t54250, NM(524), SITE(33933), t54251, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t54253 = c2_30243; ({ const Value t54254[] = {element(element(q2_30274, 0.0), 0.0), element(element(q2_30274, 0.0), 1.0)}; invoke(t54253, NM(326), SITE(33934), t54254, uint32_t(2)); }); });
for (Walk t54255(q2_30274); t54255.next();) { Value p_30276 = t54255.now();
(void)({ const Value t54256 = c2_30243; ({ const Value t54257[] = {element(p_30276, 0.0), element(p_30276, 1.0)}; invoke(t54256, NM(276), SITE(33935), t54257, uint32_t(2)); }); });
}
for (Walk t54258(({ const Value t54260 = ({ const Value t54259 = q2_30274; invoke(t54259, NM(74), SITE(33936), nullptr, uint32_t(0)); }); invoke(t54260, NM(59), SITE(33937), nullptr, uint32_t(0)); })); t54258.next();) { Value p_30277 = t54258.now();
(void)({ const Value t54261 = c2_30243; ({ const Value t54262[] = {element(p_30277, 0.0), add(element(p_30277, 1.0), Value(d_30275))}; invoke(t54261, NM(276), SITE(33938), t54262, uint32_t(2)); }); });
}
(void)({ const Value t54263 = c2_30243; invoke(t54263, NM(277), SITE(33939), nullptr, uint32_t(0)); });
(void)({ const Value t54265 = ({ const Value t54264[] = {soil_30259, Value(0.9)}; call(css12_30244, undefined, t54264, uint32_t(2)); }); set(c2_30243, NM(27), t54265, SITE(33940)); t54265; });
(void)({ const Value t54266[] = {Value(function(w3352, "", 0, {c2_30243}, 2))}; call(G.plain2_1077, undefined, t54266, uint32_t(1)); });
continue;
}
}
(void)({ const Value t54267 = c2_30243; ({ const Value t54268[] = {element(element(q2_30274, 0.0), 0.0), add(element(element(q2_30274, 0.0), 1.0), Value(2.0))}; invoke(t54267, NM(326), SITE(33941), t54268, uint32_t(2)); }); });
for (Walk t54269(q2_30274); t54269.next();) { Value p_30278 = t54269.now();
{
Value j_30279 = ({ const Value t54270[] = {element(p_30278, 3.0), n3_30235}; call(G.hash_268, undefined, t54270, uint32_t(2)); }); double k_30280 = (equal(w_30273, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t54271 = c2_30243; ({ const Value t54272[] = {Value((({ Value t54273 = element(p_30278, 0.0); (num(t54273) - (num(SP_30241) * 0.3)); }) + ((wind_30255 * m3_30251) * k_30280))), Value(({ Value t54275 = element(p_30278, 1.0); (num(t54275) - (num(({ Value t54274 = element(p_30278, 2.0); add(t54274, Value((k_30280 * ((0.7 * num(j_30279)) - 0.2)))); })) * m3_30251)); }))}; invoke(t54271, NM(276), SITE(33942), t54272, uint32_t(2)); }); });
(void)({ const Value t54276 = c2_30243; ({ const Value t54277[] = {({ Value t54278 = element(p_30278, 0.0); add(t54278, Value((num(SP_30241) * 0.2))); }), Value(({ Value t54280 = element(p_30278, 1.0); (num(t54280) - (({ Value t54279 = element(p_30278, 2.0); (num(t54279) - (k_30280 * (0.2 + (0.3 * num(j_30279))))); }) * m3_30251)); }))}; invoke(t54276, NM(276), SITE(33943), t54277, uint32_t(2)); }); });
}
}
(void)({ const Value t54281 = c2_30243; ({ const Value t54282[] = {element(({ const Value t54283 = q2_30274; ({ const Value t54284[] = {Value((-1.0))}; invoke(t54283, NM(81), SITE(33944), t54284, uint32_t(1)); }); }), 0.0), add(element(({ const Value t54285 = q2_30274; ({ const Value t54286[] = {Value((-1.0))}; invoke(t54285, NM(81), SITE(33945), t54286, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t54281, NM(276), SITE(33946), t54282, uint32_t(2)); }); });
(void)({ const Value t54287 = c2_30243; invoke(t54287, NM(277), SITE(33947), nullptr, uint32_t(0)); });
(void)({ const Value t54292 = ({ const Value t54288[] = {(equal(w_30273, Value(3.0)) ? green5_30258 : ({ const Value t54289[] = {z_30236, ({ const Value t54290 = L5_30246; ({ const Value t54291[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t54290, NM(193), SITE(33948), t54291, uint32_t(1)); }); })}; call(tone3_30248, undefined, t54289, uint32_t(2)); }))}; call(css12_30244, undefined, t54288, uint32_t(1)); }); set(c2_30243, NM(27), t54292, SITE(33949)); t54292; });
(void)({ const Value t54293[] = {Value(function(w3353, "", 0, {c2_30243}, 2))}; call(G.row_1074, undefined, t54293, uint32_t(1)); });
if (less(z_30236, Value(300.0), 0)) {
{
(void)({ const Value t54295 = ({ const Value t54294[] = {get(K2_30234, NM(49), SITE(33950)), Value(0.3)}; call(css12_30244, undefined, t54294, uint32_t(2)); }); set(c2_30243, NM(289), t54295, SITE(33951)); t54295; });
(void)({ const double t54296 = 0.7; set(c2_30243, NM(290), Value(t54296), SITE(33952)); t54296; });
(void)({ const Value t54297 = c2_30243; invoke(t54297, NM(291), SITE(33953), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30273, Value(3.0)) && less(z_30236, Value(300.0), 0))) {
{
(void)({ const Value t54298 = c2_30243; invoke(t54298, NM(119), SITE(33954), nullptr, uint32_t(0)); });
for (Walk t54299(q2_30274); t54299.next();) { Value p_30281 = t54299.now();
{ double e_30282 = 0.0;
for (; ({ double t54301 = e_30282; (t54301 < (less(z_30236, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30282 = (e_30282 + 1.0))) {
{
Value x_30283 = ({ Value t54303 = element(p_30281, 0.0); add(t54303, Value((num(SP_30241) * num(({ const Value t54302[] = {element(p_30281, 3.0), Value(e_30282), Value(7.0)}; call(G.hash_268, undefined, t54302, uint32_t(3)); }))))); }); double t_30284 = (({ double t54305 = (0.5 + (0.45 * num(({ const Value t54304[] = {element(p_30281, 3.0), Value(e_30282), Value(8.0)}; call(G.hash_268, undefined, t54304, uint32_t(3)); })))); (t54305 * num(element(p_30281, 2.0))); }) * m3_30251);
(void)({ const Value t54306 = c2_30243; ({ const Value t54307[] = {x_30283, add(element(p_30281, 1.0), Value(1.0))}; invoke(t54306, NM(326), SITE(33955), t54307, uint32_t(2)); }); });
(void)({ const Value t54308 = c2_30243; ({ const Value t54309[] = {add(x_30283, Value(((wind_30255 * m3_30251) * 0.4))), Value((num(element(p_30281, 1.0)) - t_30284))}; invoke(t54308, NM(276), SITE(33956), t54309, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t54312 = ({ const Value t54310[] = {({ const Value t54311[] = {green5_30258, G.BLACK16_3502, Value(0.3)}; call(mixc18_30245, undefined, t54311, uint32_t(3)); }), Value(0.5)}; call(css12_30244, undefined, t54310, uint32_t(2)); }); set(c2_30243, NM(289), t54312, SITE(33957)); t54312; });
(void)({ const double t54313 = 0.8; set(c2_30243, NM(290), Value(t54313), SITE(33958)); t54313; });
(void)({ const Value t54314 = c2_30243; invoke(t54314, NM(291), SITE(33959), nullptr, uint32_t(0)); });
if (less(ripe_30254, Value(0.4), 1)) {
{
(void)({ const Value t54315 = c2_30243; invoke(t54315, NM(119), SITE(33960), nullptr, uint32_t(0)); });
for (Walk t54316(q2_30274); t54316.next();) { Value p_30285 = t54316.now();
if (less(({ const Value t54317[] = {element(p_30285, 3.0), Value(9.0)}; call(G.hash_268, undefined, t54317, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30286 = ({ Value t54318 = element(p_30285, 1.0); (num(t54318) - (num(add(element(p_30285, 2.0), Value(0.5))) * m3_30251)); });
(void)({ const Value t54319 = c2_30243; ({ const Value t54320[] = {element(p_30285, 0.0), Value((y_30286 + (0.6 * m3_30251)))}; invoke(t54319, NM(326), SITE(33961), t54320, uint32_t(2)); }); });
(void)({ const Value t54321 = c2_30243; ({ const Value t54322[] = {add(add(element(p_30285, 0.0), Value((wind_30255 * m3_30251))), Value((0.3 * m3_30251))), Value((y_30286 - (0.3 * m3_30251)))}; invoke(t54321, NM(276), SITE(33962), t54322, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54327 = ({ const Value t54323[] = {({ const Value t54324[] = {z_30236, ({ const Value t54325 = L5_30246; ({ const Value t54326[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t54325, NM(193), SITE(33963), t54326, uint32_t(1)); }); })}; call(tone3_30248, undefined, t54324, uint32_t(2)); }), Value((0.75 * num(ripe_30254)))}; call(css12_30244, undefined, t54323, uint32_t(2)); }); set(c2_30243, NM(289), t54327, SITE(33964)); t54327; });
(void)({ const double t54328 = Jmax(0.9, (0.2 * m3_30251)); set(c2_30243, NM(290), Value(t54328), SITE(33965)); t54328; });
(void)({ const Value t54329 = c2_30243; invoke(t54329, NM(291), SITE(33966), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// fly2 115323
Value w3388(const Call& c) { Globals& G = *now_; (void)c;     Value world_30642 = c[0]; Value who3_30643 = c[1]; Value X_30644 = c[2]; Value v_30645 = c[3]; Value t_30646 = c[4]; const Value t55327 = c[5]; needObject(t55327); Value t55328 = get(t55327, NM(3), SITE(34411)); if (t55328.undef()) t55328 = Value(90.0); Value most2_30647 = t55328; Value t55329 = get(t55327, NM(474), SITE(34412)); if (t55329.undef()) t55329 = Value(function(w3389, "much2", 0, {}, 2)); Value much2_30648 = t55329; Value t55330 = get(t55327, NM(158), SITE(34413)); if (t55330.undef()) t55330 = Value(40.0); Value back6_30649 = t55330; Value r4_30650 = get(t55327, NM(61), SITE(34414)); 
Value all6_30651 = ({ const Value t55331 = G.flights_3599; ({ const Value t55332[] = {world_30642}; invoke(t55331, NM(75), SITE(34415), t55332, uint32_t(1)); }); });
if (!truthy(all6_30651)) {
(void)({ const Value t55333 = G.flights_3599; ({ const Value t55334[] = {world_30642, (all6_30651 = construct(global(NM(653), SITE(34416)), nullptr, uint32_t(0)))}; invoke(t55333, NM(76), SITE(34417), t55334, uint32_t(2)); }); });
}
if (less(get(all6_30651, NM(111), SITE(34418)), Value(60.0), 1)) {
{
for (Walk t55335(all6_30651); t55335.next();) { const Value t55336 = listOf(t55335.now()); Value k_30655 = element(t55336, 0.0); Value q2_30656 = element(t55336, 1.0);
if ((std::fabs((num(t_30646) - num(get(q2_30656, NM(174), SITE(34419))))) > 4.0)) {
(void)({ const Value t55337 = all6_30651; ({ const Value t55338[] = {k_30655}; invoke(t55337, NM(115), SITE(34420), t55338, uint32_t(1)); }); });
}
}
}
}
Value f3_30652 = ({ const Value t55339 = all6_30651; ({ const Value t55340[] = {who3_30643}; invoke(t55339, NM(75), SITE(34421), t55340, uint32_t(1)); }); });
double dt_30653 = (truthy(f3_30652) ? (num(t_30646) - num(get(f3_30652, NM(174), SITE(34422)))) : 0.0); double run9_30654 = (truthy(f3_30652) ? (num(X_30644) - num(get(f3_30652, NM(481), SITE(34423)))) : 0.0);
if ((((!truthy(f3_30652) || (dt_30653 < 0.0)) || (dt_30653 > 0.5)) || (std::fabs(run9_30654) > (40.0 + std::fabs(num(v_30645)))))) {
{
(void)({ const Value t55341 = all6_30651; ({ const Value t55342[] = {who3_30643, (f3_30652 = ({ const Value t55343[] = {X_30644, t_30646}; call(G.fresh_3600, undefined, t55343, uint32_t(2)); }))}; invoke(t55341, NM(76), SITE(34424), t55342, uint32_t(2)); }); });
return get(f3_30652, NM(117), SITE(34425));
}
}
if ((dt_30653 > 0.0)) {
{
if ((std::fabs(num(v_30645)) > 3.0)) {
{
double s2_30657 = ({ const double t55344 = Jsign(run9_30654); truthy(t55344) ? t55344 : 1.0; }); double n0_30658 = std::floor(({ double t55345 = (num(get(f3_30652, NM(481), SITE(34426))) * s2_30657); (t55345 / G.STEP9_3602); })); double n12_30659 = std::floor(({ double t55346 = (num(X_30644) * s2_30657); (t55346 / G.STEP9_3602); })); double first4_30660 = Jmax((n0_30658 + 1.0), (n12_30659 - num(most2_30647)));
{ double i_30661 = first4_30660;
for (; (i_30661 <= n12_30659); (i_30661 = (i_30661 + 1.0))) {
{
double at19_30662 = (({ double t55348 = i_30661; (t55348 * G.STEP9_3602); }) * s2_30657); double u_30663 = Jmin(1.0, Jmax(0.0, ({ double t55350 = (at19_30662 - num(get(f3_30652, NM(481), SITE(34427)))); (t55350 / ({ const double t55349 = run9_30654; truthy(t55349) ? t55349 : 1.0; })); }))); double id_30664 = ({ const Value t55351 = f3_30652; const double t55353 = num(get(t55351, NM(126), SITE(34428))); const double t55354 = (t55353 + 1.0); set(t55351, NM(126), Value(t55354), SITE(34429)); t55353; });
if (({ Value t55357 = ({ const Value t55355[] = {Value(id_30664), Value(1.0)}; call(r4_30650, undefined, t55355, uint32_t(2)); }); less(t55357, ({ const Value t55356[] = {Value(at19_30662)}; call(much2_30648, undefined, t55356, uint32_t(1)); }), 1); })) {
continue;
}
double a2_30665 = (0.04 + (0.32 * Jpow(num(({ const Value t55358[] = {Value(id_30664), Value(2.0)}; call(r4_30650, undefined, t55358, uint32_t(2)); })), 2.0))); double k_30666 = (std::fabs(num(v_30645)) * (0.45 + (0.55 * num(({ const Value t55359[] = {Value(id_30664), Value(3.0)}; call(r4_30650, undefined, t55359, uint32_t(2)); })))));
(void)({ const Value t55360 = get(f3_30652, NM(117), SITE(34430)); ({ const Value t55361[] = {made(SHAPE(541), {Value(at19_30662), add(get(f3_30652, NM(174), SITE(34431)), Value((u_30663 * dt_30653))), Value(((s2_30657 * k_30666) * (1.0 - std::cos(a2_30665)))), Value((k_30666 * std::sin(a2_30665))), ({ const Value t55362[] = {Value(id_30664), Value(4.0)}; call(r4_30650, undefined, t55362, uint32_t(2)); }), Value(id_30664)})}; invoke(t55360, NM(2), SITE(34432), t55361, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t55363 = X_30644; set(f3_30652, NM(481), t55363, SITE(34433)); t55363; });
(void)({ const Value t55364 = t_30646; set(f3_30652, NM(174), t55364, SITE(34434)); t55364; });
(void)({ Value t55368 = f3_30652; ({ const Value t55367 = ({ const Value t55365 = get(f3_30652, NM(117), SITE(34435)); ({ const Value t55366[] = {Value(function(w3390, "", 1, {t_30646, X_30644, back6_30649}, 2))}; invoke(t55365, NM(70), SITE(34436), t55366, uint32_t(1)); }); }); set(t55368, NM(117), t55367, SITE(34437)); t55367; }); });
if (less(lengthOf(get(f3_30652, NM(117), SITE(34438)), SITE(34439)), most2_30647, 1)) {
(void)({ const Value t55369 = get(f3_30652, NM(117), SITE(34440)); ({ const Value t55370[] = {Value(0.0), Value((num(lengthOf(get(f3_30652, NM(117), SITE(34441)), SITE(34442))) - num(most2_30647)))}; invoke(t55369, NM(540), SITE(34443), t55370, uint32_t(2)); }); });
}
}
}
return get(f3_30652, NM(117), SITE(34444));
}
// down5 115546
bool f3406(Value k_30783, Box* S44_30700) { 
return ((equal(element(get(S44_30700->v, NM(171), SITE(34774)), k_30783), Value(0.0)) && equal(element(get(S44_30700->v, NM(296), SITE(34775)), k_30783), Value(0.0))) && !truthy(element(get(S44_30700->v, NM(527), SITE(34776)), k_30783)));
}
// hanging 117183
Value f3443(Value K2_31033, Value Q6_31034, double z_31035, Value o_31036) { Globals& G = *now_; 
const Value t56180 = listOf(({ const Value t56179[] = {K2_31033, Value(z_31035), Value(40.0)}; call(G.span3_3705, undefined, t56179, uint32_t(3)); })); Value x02_31037 = element(t56180, 0.0); Value x12_31038 = element(t56180, 1.0); double m3_31039 = ({ Value t56181 = get(K2_31033, NM(116), SITE(35058)); (num(t56181) / num(add(Value(z_31035), get(K2_31033, NM(517), SITE(35059))))); }); Value see3_31040 = add(({ const Value t56182[] = {K2_31033, Value(z_31035)}; call(G.up2_3718, undefined, t56182, uint32_t(2)); }), Value(5.0));
{ Box* i_31041 = box(Value(std::floor((num(x02_31037) / num(get(o_31036, NM(1734), SITE(35060)))))));
for (bool t56183 = false;; t56183 = true) { if (t56183) { i_31041 = box(i_31041->v); (i_31041->v = Value((num(i_31041->v) + 1.0)));
 } if (!({ Value t56184 = i_31041->v; less(t56184, Value(std::ceil((num(x12_31038) / num(get(o_31036, NM(1734), SITE(35061)))))), 2); })) break;
{

if (({ Value t56186 = f3444(0.0, Q6_31034, z_31035, i_31041); less(t56186, ({ const Value t56185 = get(o_31036, NM(87), SITE(35062)); !t56185.none() ? t56185 : Value(0.4); }), 1); })) {
continue;
}
double X_31043 = ({ Value t56188 = ({ Value t56187 = add(i_31041->v, Value(0.5)); add(t56187, Value((0.3 * (num(f3444(1.0, Q6_31034, z_31035, i_31041)) - 0.5)))); }); (num(t56188) * num(get(o_31036, NM(1734), SITE(35063)))); }); Value R6_31044 = ({ const Value t56189 = Q6_31034; ({ const Value t56190[] = {Value(X_31043), Value(z_31035)}; invoke(t56189, NM(491), SITE(35064), t56190, uint32_t(2)); }); }); Value D11_31045 = ({ double t56193 = double(i32((num(f3444(2.0, Q6_31034, z_31035, i_31041)) * 5.0)) | i32(0.0)); f3434(Q6_31034, Value((z_31035 + 1.0)), t56193, ({ Obj* t56191 = object(2); copyInto(t56191, o_31036); t56191->put(NM(83), ({ const Value t56192 = get(o_31036, NM(83), SITE(35065)); truthy(t56192) ? t56192 : TX(2301); })); Value{t56191}; })); });
if ((((less(R6_31044, ({ Value t56195 = get(D11_31045, NM(140), SITE(35066)); add(t56195, ({ const Value t56194 = get(o_31036, NM(710), SITE(35067)); !t56194.none() ? t56194 : Value(34.0); })); }), 0) || less(Value(((num(R6_31044) - num(get(D11_31045, NM(140), SITE(35068)))) - 8.0)), see3_31040, 1)) || less(Value(X_31043), add(({ const Value t56196 = Q6_31034; ({ const Value t56197[] = {Value(z_31035)}; invoke(t56196, NM(60), SITE(35069), t56197, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_31043 > (num(({ const Value t56198 = Q6_31034; ({ const Value t56199[] = {Value(z_31035)}; invoke(t56198, NM(129), SITE(35070), t56199, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t56200[] = {K2_31033, glue({get(D11_31045, NM(83), SITE(35071)), TX(254), get(D11_31045, NM(4), SITE(35072)), TX(254), get(D11_31045, NM(140), SITE(35073)), TX(254), get(D11_31045, NM(1731), SITE(35074))}), Value((num(get(D11_31045, NM(4), SITE(35075))) * 1.5)), Value(((-num(get(D11_31045, NM(140), SITE(35076)))) - 24.0)), Value(9.0), ({ const Value t56201 = K2_31033; ({ const Value t56202[] = {Value(X_31043), Value(z_31035)}; invoke(t56201, NM(523), SITE(35077), t56202, uint32_t(2)); }); }), ({ const Value t56203 = K2_31033; ({ const Value t56204[] = {add(add(add(({ const Value t56205 = Q6_31034; ({ const Value t56206[] = {Value(X_31043)}; invoke(t56205, NM(611), SITE(35078), t56206, uint32_t(1)); }); }), R6_31044), Value(5.0)), Value((z_31035 * 0.015))), Value(z_31035)}; invoke(t56203, NM(524), SITE(35079), t56204, uint32_t(2)); }); }), Value(m3_31039), Value(function(w3445, "", 1, {D11_31045}, 2))}; call(G.lay2_7829, undefined, t56200, uint32_t(9)); });
}
} }
return undefined;
}
// y 117318
Value f3456(double X_31158, double h4_31159, Value K2_31140, Value Q6_31141, double H7_31143, double z_31142) { 
return ({ const Value t56491 = K2_31140; ({ const Value t56492[] = {add(add(({ const Value t56493 = Q6_31141; ({ const Value t56494[] = {Value(X_31158)}; invoke(t56493, NM(611), SITE(35262), t56494, uint32_t(1)); }); }), Value(H7_31143)), Value(h4_31159)), Value(z_31142)}; invoke(t56491, NM(524), SITE(35263), t56492, uint32_t(2)); }); });
}
// house4 117465
Value f3471(Value B14_31272, double w_31273, double h4_31274, double sd_31275, bool rock3_31276, Value n3_31277) { Globals& G = *now_; if (missing(n3_31277)) n3_31277 = Value(0.0); 
Value st6_31279 = ({ Value t56698 = listed({element(G.STONE3_3655, 0.0), element(G.STONE3_3655, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t56698, double(i32((num(f3472(1.0, sd_31275)) * 6.0)) | i32(0.0))); }); Value what_31280 = ({ const Value t56699[] = {G.SHOPS2_3726, n3_31277}; call(G.nameAt_3681, undefined, t56699, uint32_t(2)); }); double a2_31281 = ((-w_31273) / 2.0); double g_31282 = 4.1; Value tint4_31283 = ({ Value t56700 = listed({G.WARM21_3648, G.WARM21_3648, G.COOL2_3649, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t56700, double(i32((num(f3472(3.0, sd_31275)) * 4.0)) | i32(0.0))); }); Value sign4_31284 = ({ Value t56701 = listed({G.TEAL_3651, G.ROSE_3650, G.AMBER_3652, G.WARM21_3648, G.VIOLET_3653, G.COOL2_3649}); element(t56701, double(i32((num(f3472(4.0, sd_31275)) * 6.0)) | i32(0.0))); }); double floors2_31285 = Jround(((h4_31274 - g_31282) / 3.3));
if (less(f3472(5.0, sd_31275), Value(0.3), 0)) {
(void)({ const Value t56702 = B14_31272; ({ const Value t56703[] = {listed({listed({Value(a2_31281), Value(0.0)}), listed({Value(a2_31281), Value((h4_31274 - 3.0))}), listed({Value(a2_31281), Value(h4_31274), Value((a2_31281 + 3.0)), Value(h4_31274)}), listed({Value(((-a2_31281) - 3.0)), Value(h4_31274)}), listed({Value((-a2_31281)), Value(h4_31274), Value((-a2_31281)), Value((h4_31274 - 3.0))}), listed({Value((-a2_31281)), Value(0.0)})}), st6_31279}; invoke(t56702, NM(487), SITE(35424), t56703, uint32_t(2)); }); });
} else {
(void)({ const Value t56704 = B14_31272; ({ const Value t56705[] = {Value(a2_31281), Value(0.0), Value(w_31273), Value(h4_31274), st6_31279}; invoke(t56704, NM(488), SITE(35425), t56705, uint32_t(5)); }); });
}
(void)({ const Value t56706 = B14_31272; ({ const Value t56707[] = {Value((a2_31281 + 0.5)), Value(0.35), Value((w_31273 - 1.0)), Value((g_31282 - 1.0)), ({ const Value t56708 = B14_31272; ({ const Value t56709[] = {tint4_31283, Value(1.0), Value(0.42)}; invoke(t56708, NM(220), SITE(35426), t56709, uint32_t(3)); }); }), Value(0.6)}; invoke(t56706, NM(488), SITE(35427), t56707, uint32_t(6)); }); });
{ double e_31287 = 0.0;
for (; (e_31287 < 3.0); (e_31287 = (e_31287 + 1.0))) {
{
double y_31288 = (0.75 + (e_31287 * 0.72)); double X0_31289 = (a2_31281 + 1.0); double n4_31290 = std::floor(((w_31273 * 0.42) / 0.42));
(void)({ const Value t56711 = B14_31272; ({ const Value t56712[] = {Value(X0_31289), Value((y_31288 - 0.1)), Value((n4_31290 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t56711, NM(488), SITE(35428), t56712, uint32_t(6)); }); });
{ double i_31291 = 0.0;
for (; (i_31291 < n4_31290); (i_31291 = (i_31291 + 1.0))) {
{
if (less(({ const Value t56714[] = {Value(sd_31275), Value(81.0), Value(i_31291), Value(e_31287)}; call(G.hash_268, undefined, t56714, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_31292 = ({ Value t56716 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t56716, double(i32((num(({ const Value t56715[] = {Value(sd_31275), Value(82.0), Value(i_31291), Value(e_31287)}; call(G.hash_268, undefined, t56715, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t56717 = B14_31272; ({ const Value t56718[] = {Value(((X0_31289 + (i_31291 * 0.42)) + 0.04)), Value(y_31288), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t56719[] = {Value(sd_31275), Value(83.0), Value(i_31291), Value(e_31287)}; call(G.hash_268, undefined, t56719, uint32_t(4)); }))))), (truthy(get(B14_31272, NM(126), SITE(35429))) ? ({ const Value t56720[] = {listed({Value(((num(element(q2_31292, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_31292, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_31292, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3728, undefined, t56720, uint32_t(1)); }) : q2_31292), Value(0.0)}; invoke(t56717, NM(488), SITE(35430), t56718, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t56721 = B14_31272; ({ const Value t56722[] = {Value((w_31273 * 0.08)), Value(0.35), Value((w_31273 * 0.22)), Value(1.05), (truthy(get(B14_31272, NM(126), SITE(35431))) ? ({ const Value t56723[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3728, undefined, t56723, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t56721, NM(488), SITE(35432), t56722, uint32_t(6)); }); });
{ double i_31293 = 0.0;
for (; (i_31293 < 4.0); (i_31293 = (i_31293 + 1.0))) {
{
double x_31294 = ((a2_31281 + 1.5) + ((i_31293 * (w_31273 - 3.0)) / 3.0));
(void)({ const Value t56725 = B14_31272; ({ const Value t56726[] = {listed({listed({Value(x_31294), Value((g_31282 - 0.7))}), listed({Value(x_31294), Value((g_31282 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t56725, NM(49), SITE(35433), t56726, uint32_t(3)); }); });
(void)({ const Value t56727 = B14_31272; ({ const Value t56728[] = {Value(x_31294), Value((g_31282 - 1.4)), Value(0.22), ({ const Value t56729 = B14_31272; ({ const Value t56730[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t56729, NM(220), SITE(35434), t56730, uint32_t(3)); }); })}; invoke(t56727, NM(349), SITE(35435), t56728, uint32_t(4)); }); });
if (truthy(get(B14_31272, NM(126), SITE(35436)))) {
(void)({ const Value t56731 = B14_31272; ({ const Value t56732[] = {Value(x_31294), Value((g_31282 - 1.4)), Value(2.2), tint4_31283, Value(0.5)}; invoke(t56731, NM(470), SITE(35437), t56732, uint32_t(5)); }); });
}
}
} }
{ double x_31295 = (a2_31281 + 0.5);
for (; (x_31295 <= ((-a2_31281) - 0.4)); (void)(x_31295 = (x_31295 + ((w_31273 - 1.0) / 4.0)))) {
(void)({ const Value t56734 = B14_31272; ({ const Value t56735[] = {listed({listed({Value(x_31295), Value(0.35)}), listed({Value(x_31295), Value((g_31282 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t56734, NM(49), SITE(35438), t56735, uint32_t(3)); }); });
} }
(void)({ const Value t56736 = B14_31272; ({ const Value t56737[] = {Value(((-a2_31281) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t56738 = B14_31272; ({ const Value t56739[] = {tint4_31283, Value(1.0), Value(0.5)}; invoke(t56738, NM(220), SITE(35439), t56739, uint32_t(3)); }); }), Value(0.7)}; invoke(t56736, NM(488), SITE(35440), t56737, uint32_t(6)); }); });
(void)({ const Value t56740 = B14_31272; ({ const Value t56741[] = {Value(a2_31281), Value((g_31282 - 0.7)), Value(w_31273), Value(0.75), (less(f3472(6.0, sd_31275), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t56742 = sign4_31284; ({ const Value t56743[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t56742, NM(16), SITE(35441), t56743, uint32_t(1)); }); })), Value(0.4)}; invoke(t56740, NM(488), SITE(35442), t56741, uint32_t(6)); }); });
(void)({ const Value t56744 = B14_31272; ({ const Value t56745[] = {what_31280, Value((a2_31281 + (w_31273 * 0.36))), Value((g_31282 - 0.55)), Value(0.66), (truthy(get(B14_31272, NM(126), SITE(35444))) ? ({ const Value t56746 = sign4_31284; ({ const Value t56747[] = {Value(function(w3474, "", 1, {}, 2))}; invoke(t56746, NM(16), SITE(35443), t56747, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t56744, NM(39), SITE(35445), t56745, uint32_t(5)); }); });
if (less(f3472(7.0, sd_31275), Value(0.5), 0)) {
(void)({ const Value t56748 = B14_31272; ({ const Value t56749[] = {listed({listed({Value((a2_31281 + 0.3)), Value((g_31282 - 0.7))}), listed({Value(((a2_31281 - 0.2) + 0.3)), Value((g_31282 - 1.4))}), listed({Value((a2_31281 + (w_31273 * 0.62))), Value((g_31282 - 1.4))}), listed({Value((a2_31281 + (w_31273 * 0.6))), Value((g_31282 - 0.7))})}), ({ Value t56750 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t56750, double(i32((num(f3472(8.0, sd_31275)) * 3.0)) | i32(0.0))); })}; invoke(t56748, NM(487), SITE(35446), t56749, uint32_t(2)); }); });
}
{ double f3_31298 = 0.0;
for (; (f3_31298 < floors2_31285); (f3_31298 = (f3_31298 + 1.0))) {
{
double y_31299 = ((g_31282 + 0.5) + (f3_31298 * 3.3)); Value k_31300 = f3472((20.0 + f3_31298), sd_31275);
(void)({ const Value t56752 = B14_31272; ({ const Value t56753[] = {Value((a2_31281 + 0.5)), Value(((-a2_31281) - 0.5)), Value(y_31299), Value((y_31299 + 2.7)), Value((2.2 + (1.2 * num(f3472(9.0, sd_31275))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_31275 + (f3_31298 * 5.0))), Value((rock3_31276 ? 0.72 : 0.56))}; invoke(t56752, NM(1738), SITE(35447), t56753, uint32_t(10)); }); });
if (less(k_31300, Value(0.62), 0)) {
{
double X_31301 = (a2_31281 + (w_31273 * (0.06 + (0.3 * num(f3472((30.0 + f3_31298), sd_31275)))))); double W9_31302 = (w_31273 * (0.3 + (0.4 * num(f3472((40.0 + f3_31298), sd_31275)))));
(void)({ const Value t56754 = B14_31272; ({ const Value t56755[] = {Value(X_31301), Value((y_31299 - 0.35)), Value(W9_31302), Value(0.22), element(G.STONE3_3655, 2.0), Value(0.5)}; invoke(t56754, NM(488), SITE(35448), t56755, uint32_t(6)); }); });
(void)({ const Value t56756 = B14_31272; ({ const Value t56757[] = {listed({listed({Value(X_31301), Value((y_31299 + 0.65))}), listed({Value((X_31301 + W9_31302)), Value((y_31299 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t56756, NM(49), SITE(35449), t56757, uint32_t(3)); }); });
{ double e_31303 = 0.0;
for (; (e_31303 <= W9_31302); (void)(e_31303 = (e_31303 + 0.5))) {
(void)({ const Value t56759 = B14_31272; ({ const Value t56760[] = {listed({listed({Value((X_31301 + e_31303)), Value((y_31299 - 0.2))}), listed({Value((X_31301 + e_31303)), Value((y_31299 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t56759, NM(49), SITE(35450), t56760, uint32_t(4)); }); });
} }
if (less(k_31300, Value(0.34), 0)) {
(void)({ const Value t56761 = B14_31272; ({ const Value t56762[] = {Value((X_31301 + 0.1)), Value((y_31299 - 0.15)), Value((W9_31302 * 0.6)), Value(0.8), Value((sd_31275 + f3_31298))}; invoke(t56761, NM(97), SITE(35451), t56762, uint32_t(5)); }); });
} else {
if (less(k_31300, Value(0.5), 0)) {
{
(void)({ const Value t56763 = B14_31272; ({ const Value t56764[] = {listed({listed({Value((X_31301 + 0.3)), Value((y_31299 + 1.5))}), listed({Value(((X_31301 + W9_31302) - 0.3)), Value((y_31299 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t56763, NM(49), SITE(35452), t56764, uint32_t(3)); }); });
{ double e_31304 = 0.0;
for (; (e_31304 < ((W9_31302 / 0.7) - 1.0)); (e_31304 = (e_31304 + 1.0))) {
{
Value q2_31305 = ({ Value t56767 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t56767, double(i32((num(({ const Value t56766[] = {Value(sd_31275), Value(84.0), Value(e_31304), Value(f3_31298)}; call(G.hash_268, undefined, t56766, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t56768 = B14_31272; ({ const Value t56769[] = {Value(((X_31301 + 0.5) + (e_31304 * 0.7))), Value((y_31299 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_31304) & i32(1.0))))), q2_31305, Value(0.0)}; invoke(t56768, NM(488), SITE(35453), t56769, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3472(10.0, sd_31275), Value(0.6), 0)) {
(void)({ const Value t56770 = B14_31272; ({ const Value t56771[] = {Value(a2_31281), Value(h4_31274), Value(w_31273), Value(1.5), Value(sd_31275)}; invoke(t56770, NM(97), SITE(35454), t56771, uint32_t(5)); }); });
} else {
{
(void)({ const Value t56772 = B14_31272; ({ const Value t56773[] = {Value((a2_31281 + 1.0)), Value(h4_31274), Value(2.0), Value(1.4), element(G.METAL2_3656, 0.0)}; invoke(t56772, NM(488), SITE(35455), t56773, uint32_t(5)); }); });
(void)({ const Value t56774 = B14_31272; ({ const Value t56775[] = {listed({listed({Value(((-a2_31281) - 2.0)), Value(h4_31274)}), listed({Value(((-a2_31281) - 2.0)), Value((h4_31274 + 4.0))})}), null}; invoke(t56774, NM(49), SITE(35456), t56775, uint32_t(2)); }); });
}
}
if (less(f3472(11.0, sd_31275), Value(0.4), 0)) {
{
(void)({ const Value t56776 = B14_31272; ({ const Value t56777[] = {Value(((-a2_31281) - 1.1)), Value((g_31282 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_31274 - g_31282) - 2.0))), (truthy(get(B14_31272, NM(126), SITE(35458))) ? ({ const Value t56778[] = {({ const Value t56779 = sign4_31284; ({ const Value t56780[] = {Value(function(w3475, "", 1, {}, 2))}; invoke(t56779, NM(16), SITE(35457), t56780, uint32_t(1)); }); })}; call(G.css32_3728, undefined, t56778, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t56776, NM(488), SITE(35459), t56777, uint32_t(6)); }); });
{ double e_31307 = 0.0;
for (; (e_31307 < 3.0); (e_31307 = (e_31307 + 1.0))) {
(void)({ const Value t56782 = B14_31272; ({ const Value t56783[] = {Value(((-a2_31281) - 0.7)), Value(((g_31282 + 1.7) + (e_31307 * 1.4))), Value(0.26), ({ const Value t56784 = B14_31272; ({ const Value t56785[] = {sign4_31284, Value(1.0), Value(0.7)}; invoke(t56784, NM(220), SITE(35460), t56785, uint32_t(3)); }); })}; invoke(t56782, NM(349), SITE(35461), t56783, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B14_31272, NM(126), SITE(35462)))) {
(void)({ const Value t56786 = B14_31272; ({ const Value t56787[] = {Value(0.0), Value(0.4), Value((w_31273 * 0.6)), tint4_31283, Value(0.22)}; invoke(t56786, NM(470), SITE(35463), t56787, uint32_t(5)); }); });
}
return undefined;
}
// function 117702
Value w3495(const Call& c) { (void)c;   const double X_31396 = num(c.fn->held_()[0]); const Value K2_31308 = c.fn->held_()[1]; const Value Q6_31309 = c.fn->held_()[2]; const double z_31398 = num(c.fn->held_()[3]); const Value r4_31395 = c.fn->held_()[4]; const Value busy3_31315 = c.fn->held_()[5];   
{ double e_31406 = 0.0;
for (; (e_31406 < 2.0); (e_31406 = (e_31406 + 1.0))) {
{
double x_31407 = ((X_31396 + (e_31406 * 3.0)) - 1.5);
(void)f3514(K2_31308, Q6_31309, x_31407, z_31398, less(({ const Value t57060[] = {Value((5.0 + e_31406))}; call(r4_31395, undefined, t57060, uint32_t(1)); }), busy3_31315, 0));
}
} }
return undefined;
}
// r4 117753
Value f3511(double n4_31439, Value Q6_31425, Value key7_31430, Box* i_31434) { Globals& G = *now_; 
return ({ const Value t57131[] = {add(get(Q6_31425, NM(516), SITE(35663)), key7_31430), Value((7380.0 + n4_31439)), i_31434->v}; call(G.hash_268, undefined, t57131, uint32_t(3)); });
}
// el2 121007
Value f3727(Value l2_33035, double k_33036, Value c2_32930) { Globals& G = *now_; 
(void)({ const Value t60784 = c2_32930; invoke(t60784, NM(119), SITE(37853), nullptr, uint32_t(0)); });
{ double i_33037 = 0.0;
for (; ({ double t60786 = i_33037; less(Value(t60786), lengthOf(l2_33035, SITE(37854)), 0); }); (void)(i_33037 = (i_33037 + 3.0))) {
{
(void)({ const Value t60787 = c2_32930; ({ const Value t60788[] = {({ Value t60789 = element(l2_33035, i_33037); add(t60789, element(l2_33035, (i_33037 + 2.0))); }), element(l2_33035, (i_33037 + 1.0))}; invoke(t60787, NM(326), SITE(37855), t60788, uint32_t(2)); }); });
(void)({ const Value t60790 = c2_32930; ({ const Value t60791[] = {element(l2_33035, i_33037), element(l2_33035, (i_33037 + 1.0)), element(l2_33035, (i_33037 + 2.0)), Value(Jmax(0.5, (num(element(l2_33035, (i_33037 + 2.0))) * k_33036))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60790, NM(324), SITE(37856), t60791, uint32_t(7)); }); });
}
} }
(void)({ const Value t60792 = c2_32930; invoke(t60792, NM(204), SITE(37857), nullptr, uint32_t(0)); });
return undefined;
}
// high4 122851
Value f3794(double v_33548, Value R6_33519, Value land3_33513, Value n3_33500, Value K2_33499, Value i0_33502) { Globals& G = *now_; 
double j_33549 = std::floor(v_33548);
return ({ const Value t61918[] = {f3795(j_33549, R6_33519, land3_33513, n3_33500, K2_33499, i0_33502), f3795((j_33549 + 1.0), R6_33519, land3_33513, n3_33500, K2_33499, i0_33502), Value((v_33548 - j_33549))}; call(G.mix3_265, undefined, t61918, uint32_t(3)); });
}
// there2 122871
Value f3802(double i_33569, double q2_33570, double a2_33520, double b_33521, Value TH2_33529, Value all6_33528, Value sd_33518, Value n3_33500, Value top3_33526) { Globals& G = *now_; 
Value o_33571 = ({ const Value t61939[] = {Value((i_33569 - a2_33520)), Value(0.0), Value((b_33521 - a2_33520))}; call(G.clamp4_264, undefined, t61939, uint32_t(3)); }); double at19_33572 = ((((q2_33570 * ((b_33521 - a2_33520) + 3.0)) + i_33569) - a2_33520) + 1.0);
if (({ Value t61940 = element(TH2_33529, at19_33572); !equal(t61940, ({ 0.0; undefined; })); })) {
return element(TH2_33529, at19_33572);
}
Value D11_33573 = element(all6_33528, o_33571); Value way4_33574 = (((i_33569 < a2_33520) || (i_33569 > b_33521)) ? ({ const Value t61941[] = {sd_33518, add(Value(3587.0), n3_33500), Value(((i_33569 * 0.09) + (q2_33570 * 1.3)))}; call(G.noise_269, undefined, t61941, uint32_t(3)); }) : ({ const Value t61943 = get(D11_33573, NM(762), SITE(38571)); const Value t61944 = Value(q2_33570); Value t61942 = element(t61943, t61944); if (t61942.none()) { t61942 = ({ const Value t61945[] = {sd_33518, add(Value(3587.0), n3_33500), Value(((i_33569 * 0.09) + (q2_33570 * 1.3)))}; call(G.noise_269, undefined, t61945, uint32_t(3)); }); put(t61943, t61944, t61942); } t61942; }));
return Value(({ const double t61952 = ({ double t61951 = ({ Value t61947 = element(top3_33526, o_33571); Jmin(num(t61947), num(element(top3_33526, ({ const Value t61946[] = {add(o_33571, Value(Jround((11.0 * num(way4_33574))))), Value(0.0), Value((b_33521 - a2_33520))}; call(G.clamp4_264, undefined, t61946, uint32_t(3)); })))); }); (t61951 * (truthy(q2_33570) ? 1.0 : ({ double t61950 = (0.55 + (0.45 * num(({ const Value t61948 = element(top3_33526, Jmax(0.0, (num(o_33571) - 2.0))); truthy(t61948) ? t61948 : Value(0.0); })))); Jmin(Jmin(1.0, t61950), (0.55 + (0.45 * num(({ const Value t61949 = element(top3_33526, Jmin((b_33521 - a2_33520), num(add(o_33571, Value(2.0))))); truthy(t61949) ? t61949 : Value(0.0); }))))); }))); }); put(TH2_33529, Value(at19_33572), Value(t61952)); t61952; }));
}
// temple 124286
Value f3937(Value K2_34534, Value P15_34535, double x_34536, double w_34537, Value o_34538) { Globals& G = *now_; if (missing(o_34538)) o_34538 = Value(object()); 
Value f3_34539 = ({ const Value t64203[] = {K2_34534}; call(G.near6_3195, undefined, t64203, uint32_t(1)); }); Value h4_34540 = ({ const Value t64204 = get(o_34538, NM(140), SITE(39738)); truthy(t64204) ? t64204 : Value((w_34537 * 0.3)); }); Value s2_34541 = ({ const Value t64205 = get(o_34538, NM(103), SITE(39739)); truthy(t64205) ? t64205 : Value(3.0); }); Value red_34542 = get(o_34538, NM(24), SITE(39740)); Value R6_34543 = ({ const Value t64206 = get(o_34538, NM(491), SITE(39741)); truthy(t64206) ? t64206 : Value((w_34537 * 0.36)); }); Value tile2_34544 = ({ const Value t64207[] = {({ const Value t64210 = get(o_34538, NM(1778), SITE(39742)); truthy(t64210) ? t64210 : ({ Value t64209 = G.TILE5_4024; element(t64209, ({ const Value t64208[] = {s2_34541, Value(3.0)}; call(G.mod2_3982, undefined, t64208, uint32_t(2)); })); }); })}; call(f3_34539, undefined, t64207, uint32_t(1)); });
(void)({ const Value t64211 = P15_34535; ({ const Value t64212[] = {Value(((x_34536 - (w_34537 / 2.0)) - 1.8)), Value(0.0), Value((w_34537 + 3.6)), Value(1.0), ({ const Value t64213[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34539, undefined, t64213, uint32_t(1)); })}; invoke(t64211, NM(488), SITE(39743), t64212, uint32_t(5)); }); });
(void)({ const Value t64214 = P15_34535; ({ const Value t64215[] = {listed({listed({Value((x_34536 - (w_34537 * 0.17))), Value(0.0)}), listed({Value((x_34536 - (w_34537 * 0.15))), Value(1.0)}), listed({Value((x_34536 + (w_34537 * 0.15))), Value(1.0)}), listed({Value((x_34536 + (w_34537 * 0.17))), Value(0.0)})}), ({ const Value t64216[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_34539, undefined, t64216, uint32_t(1)); })}; invoke(t64214, NM(487), SITE(39744), t64215, uint32_t(2)); }); });
(void)({ const Value t64217 = P15_34535; ({ const Value t64218[] = {({ const Value t64219 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t64220[] = {Value(function(w3938, "", 1, {Value(x_34536), Value(w_34537)}, 2))}; invoke(t64219, NM(16), SITE(39745), t64220, uint32_t(1)); }); }), ({ const Value t64221[] = {K2_34534, Value(0.25)}; call(G.shade9_3936, undefined, t64221, uint32_t(2)); }), Value(0.8)}; invoke(t64217, NM(210), SITE(39746), t64218, uint32_t(3)); }); });
(void)({ const Value t64222[] = {K2_34534, P15_34535, Value(x_34536), Value(w_34537), Value(1.0), h4_34540, ({ const Value t64223 = get(o_34538, NM(1562), SITE(39747)); truthy(t64223) ? t64223 : Value(7.0); }), red_34542, s2_34541}; call(G.bays_4032, undefined, t64222, uint32_t(9)); });
if (less(get(P15_34535, NM(302), SITE(39748)), Value(3.0), 1)) {
(void)({ const Value t64224 = P15_34535; ({ const Value t64225[] = {listed({listed({listed({Value(((x_34536 - (w_34537 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_34536 - (w_34537 * 0.17))), Value(1.7)})}), listed({listed({Value((x_34536 + (w_34537 * 0.17))), Value(1.7)}), listed({Value(((x_34536 + (w_34537 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t64226[] = {(truthy(red_34542) ? G.VERM_3913 : element(G.WOOD5_4025, 0.0))}; call(f3_34539, undefined, t64226, uint32_t(1)); }), Value(1.2)}; invoke(t64224, NM(210), SITE(39749), t64225, uint32_t(3)); }); });
}
(void)({ const Value t64227[] = {K2_34534, P15_34535, Value(x_34536), Value(w_34537), Value((num(add(Value(1.0), h4_34540)) - 0.1)), Value(0.9), red_34542}; call(G.brackets_4033, undefined, t64227, uint32_t(7)); });
(void)({ const Value t64228[] = {K2_34534, P15_34535, Value(x_34536), Value(w_34537), add(add(Value(1.0), h4_34540), Value(0.6)), R6_34543, tile2_34544, made(SHAPE(627), {Value((w_34537 * 0.13)), Value((w_34537 * 0.035)), (truthy(red_34542) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof4_3937, undefined, t64228, uint32_t(8)); });
if (!equal(get(o_34538, NM(1692), SITE(39750)), Value(false))) {
{
double pw_34546 = (w_34537 * 0.32); double y_34547 = (1.0 + (num(h4_34540) * 0.78));
(void)({ const Value t64229 = P15_34535; ({ const Value t64230[] = {({ const Value t64231 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64232[] = {Value(function(w3939, "", 1, {Value(x_34536), Value(pw_34546), Value(y_34547)}, 2))}; invoke(t64231, NM(16), SITE(39751), t64232, uint32_t(1)); }); }), ({ const Value t64233[] = {(truthy(red_34542) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_34539, undefined, t64233, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_34535, NM(302), SITE(39752))))))}; invoke(t64229, NM(210), SITE(39753), t64230, uint32_t(3)); }); });
(void)({ const Value t64234 = P15_34535; ({ const Value t64235[] = {listed({listed({Value((x_34536 - (pw_34546 * 0.66))), Value(y_34547)}), listed({Value((x_34536 - (pw_34546 * 0.36))), Value((y_34547 + 0.1)), Value((x_34536 - (pw_34546 * 0.2))), Value((y_34547 + (pw_34546 * 0.15)))}), listed({Value(x_34536), Value((y_34547 + (pw_34546 * 0.36))), Value((x_34536 + (pw_34546 * 0.2))), Value((y_34547 + (pw_34546 * 0.15)))}), listed({Value((x_34536 + (pw_34546 * 0.36))), Value((y_34547 + 0.1)), Value((x_34536 + (pw_34546 * 0.66))), Value(y_34547)}), listed({Value((x_34536 + (pw_34546 * 0.4))), Value((y_34547 - 0.5)), Value((x_34536 + (pw_34546 * 0.2))), Value((y_34547 - 0.1))}), listed({Value(x_34536), Value((y_34547 + (pw_34546 * 0.12))), Value((x_34536 - (pw_34546 * 0.2))), Value((y_34547 - 0.1))}), listed({Value((x_34536 - (pw_34546 * 0.4))), Value((y_34547 - 0.5)), Value((x_34536 - (pw_34546 * 0.66))), Value(y_34547)})}), tile2_34544}; invoke(t64234, NM(722), SITE(39754), t64235, uint32_t(2)); }); });
if (truthy(({ const Value t64236 = get(o_34538, NM(91), SITE(39755)); !truthy(t64236) ? t64236 : Value(less(get(P15_34535, NM(302), SITE(39756)), Value(4.0), 1)); }))) {
{
(void)({ const Value t64237 = P15_34535; ({ const Value t64238[] = {Value((x_34536 - 1.5)), Value((y_34547 - 0.9)), Value(3.0), Value(0.9), ({ const Value t64239[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34539, undefined, t64239, uint32_t(1)); })}; invoke(t64237, NM(488), SITE(39757), t64238, uint32_t(5)); }); });
(void)({ const Value t64240 = P15_34535; ({ const Value t64241[] = {get(o_34538, NM(91), SITE(39758)), Value(x_34536), Value((y_34547 - 0.7)), Value(0.6), ({ const Value t64242 = K2_34534; ({ const Value t64243[] = {({ const Value t64244 = get(K2_34534, NM(207), SITE(39759)); ({ const Value t64245[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64244, NM(193), SITE(39760), t64245, uint32_t(1)); }); })}; invoke(t64242, NM(479), SITE(39761), t64243, uint32_t(1)); }); })}; invoke(t64240, NM(39), SITE(39762), t64241, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_34538, NM(1779), SITE(39763)), Value(false))) {
{
(void)({ const Value t64246 = P15_34535; ({ const Value t64247[] = {Value((x_34536 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t64248[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_34539, undefined, t64248, uint32_t(1)); })}; invoke(t64246, NM(488), SITE(39764), t64247, uint32_t(5)); }); });
(void)({ const Value t64249 = P15_34535; ({ const Value t64250[] = {listed({listed({listed({Value((x_34536 - 1.1)), Value(0.0)}), listed({Value((x_34536 - 1.1)), Value(2.6)})}), listed({listed({Value((x_34536 + 1.1)), Value(0.0)}), listed({Value((x_34536 + 1.1)), Value(2.6)})})}), ({ const Value t64251[] = {element(G.WOOD5_4025, 1.0)}; call(f3_34539, undefined, t64251, uint32_t(1)); }), Value(1.5)}; invoke(t64249, NM(210), SITE(39765), t64250, uint32_t(3)); }); });
(void)({ const Value t64252[] = {K2_34534, P15_34535, Value(x_34536), Value(2.2), Value(2.5), Value(0.9), ({ const Value t64253[] = {G.COPPER3_4027}; call(f3_34539, undefined, t64253, uint32_t(1)); }), made(SHAPE(628), {Value(0.5), Value(true), Value(false)})}; call(G.roof4_3937, undefined, t64252, uint32_t(8)); });
(void)({ const Value t64254[] = {K2_34534, P15_34535, Value(x_34536), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_34541}; call(G.steam_3977, undefined, t64254, uint32_t(8)); });
}
}
return undefined;
}
// centre 126171
Value w4017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_35188 = c[0]; const Value t66216 = c[1]; needObject(t66216); Value P15_35189 = get(t66216, NM(892), SITE(40635)); Value M7_35190 = get(t66216, NM(1424), SITE(40636)); Value X0_35191 = get(t66216, NM(613), SITE(40637)); Value dX_35192 = get(t66216, NM(1422), SITE(40638)); 
const Value t66217 = K2_35188; needObject(t66217); Value c2_35193 = get(t66217, NM(186), SITE(40639)); Value L5_35194 = get(t66217, NM(207), SITE(40640)); Value css12_35195 = get(t66217, NM(479), SITE(40641)); Value mixc18_35196 = get(t66217, NM(480), SITE(40642)); Value PX_35197 = get(t66217, NM(523), SITE(40643)); Value PY_35198 = get(t66217, NM(524), SITE(40644)); double z_35199 = ({ double t66221 = ({ double t66218 = G.OURS_289; (t66218 + (G.LANE_288 / 2.0)); }); (t66221 + (num(get(({ const Value t66219 = get(K2_35188, NM(515), SITE(40645)); ({ const Value t66220[] = {get(K2_35188, NM(103), SITE(40646))}; invoke(t66219, NM(661), SITE(40647), t66220, uint32_t(1)); }); }), NM(1430), SITE(40648))) / 2.0)); }); Value col_35200 = ({ const Value t66222[] = {({ const Value t66223[] = {({ const Value t66224 = L5_35194; ({ const Value t66225[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t66224, NM(193), SITE(40649), t66225, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t66226[] = {K2_35188}; call(G.eve3_3928, undefined, t66226, uint32_t(1)); }))))}; call(mixc18_35196, undefined, t66223, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t66227[] = {Value(((num(get(K2_35188, NM(559), SITE(40650))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t66227, uint32_t(1)); })))))}; call(css12_35195, undefined, t66222, uint32_t(2)); });
Value on14_35201 = Value(false); bool any2_35202 = false;
(void)({ const Value t66228 = c2_35193; invoke(t66228, NM(119), SITE(40651), nullptr, uint32_t(0)); });
{ double i_35203 = 0.0;
for (; less(Value(i_35203), M7_35190, 2); (i_35203 = (i_35203 + 1.0))) {
{
Value X_35204 = add(X0_35191, Value((i_35203 * num(dX_35192)))); Value q2_35205 = ({ const Value t66237 = ({ const Value t66234 = ({ const Value t66230[] = {K2_35188, X_35204}; call(G.solid2_4066, undefined, t66230, uint32_t(2)); }); !truthy(t66234) ? t66234 : ({ const Value t66231[] = {({ const Value t66232 = get(K2_35188, NM(515), SITE(40652)); ({ const Value t66233[] = {X_35204}; invoke(t66232, NM(661), SITE(40653), t66233, uint32_t(1)); }); })}; call(G.plain8_4064, undefined, t66231, uint32_t(1)); }); }); !truthy(t66237) ? t66237 : ({ const Value t66235 = K2_35188; ({ const Value t66236[] = {X_35204, Value(10.0)}; invoke(t66235, NM(530), SITE(40654), t66236, uint32_t(2)); }); }); });
if (truthy(q2_35205)) {
{
Value x_35206 = ({ const Value t66238[] = {X_35204, Value(z_35199)}; call(PX_35197, undefined, t66238, uint32_t(2)); }); Value y_35207 = ({ const Value t66239[] = {element(P15_35189, i_35203), Value(z_35199)}; call(PY_35198, undefined, t66239, uint32_t(2)); });
if (truthy(on14_35201)) { (void)({ const Value t66240 = c2_35193; ({ const Value t66241[] = {x_35206, y_35207}; invoke(t66240, NM(276), SITE(40655), t66241, uint32_t(2)); }); });
 } else { (void)({ const Value t66242 = c2_35193; ({ const Value t66243[] = {x_35206, y_35207}; invoke(t66242, NM(326), SITE(40656), t66243, uint32_t(2)); }); });
 }
(void)(any2_35202 = true);
}
}
(void)(on14_35201 = q2_35205);
}
} }
if (!any2_35202) {
return undefined;
}
(void)({ const Value t66248 = ({ const Value t66244[] = {(truthy(get(K2_35188, NM(611), SITE(40659))) ? ({ const Value t66245[] = {({ const Value t66246 = L5_35194; ({ const Value t66247[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66246, NM(193), SITE(40657), t66247, uint32_t(1)); }); }), get(L5_35194, NM(104), SITE(40658)), Value(0.1)}; call(mixc18_35196, undefined, t66245, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_35195, undefined, t66244, uint32_t(1)); }); set(c2_35193, NM(289), t66248, SITE(40660)); t66248; });
(void)({ const double t66249 = 2.4; set(c2_35193, NM(290), Value(t66249), SITE(40661)); t66249; });
(void)({ const Value t66250 = c2_35193; invoke(t66250, NM(291), SITE(40662), nullptr, uint32_t(0)); });
(void)({ const Value t66251 = col_35200; set(c2_35193, NM(289), t66251, SITE(40663)); t66251; });
(void)({ const double t66252 = 2.0; set(c2_35193, NM(290), Value(t66252), SITE(40664)); t66252; });
(void)({ const Value t66253 = c2_35193; invoke(t66253, NM(291), SITE(40665), nullptr, uint32_t(0)); });
return undefined;
}
// function 126410
Value w4032(const Call& c) { (void)c;     Value v_35355 = c[0]; 
return Value((num(v_35355) * 0.9));
}
// box11 129645
Value f4089(Value a0_35820, Value a1_35821, double b0_35822, double b1_35823, Value H8_35824, Value R7_35825, Value wall7_35826, Value roof7_35827, Value flat12_35828, Value snow2_35767, Box* y02_35796, Value out10_35758, Value L5_35757, Value wood5_35792, Value sc_35756, Value q2_35783, Value v_35794, Value side8_35772, double X_35777) { Globals& G = *now_; 
Value top3_35829 = ({ const Value t67277 = snow2_35767; truthy(t67277) ? t67277 : roof7_35827; }); double m3_35830 = (num(add(a0_35820, a1_35821)) / 2.0); double d_35831 = ((b0_35822 + b1_35823) / 2.0);
{
Value F7_35835 = listed({f4086(a0_35820, Value(b0_35822), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777), f4086(Value(m3_35830), Value(b0_35822), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777), f4086(a1_35821, Value(b0_35822), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777)}); Value B14_35836 = listed({f4086(a0_35820, Value(b1_35823), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777), f4086(Value(m3_35830), Value(b1_35823), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777), f4086(a1_35821, Value(b1_35823), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777)});
(void)(y02_35796->v = Value(({ double t67283 = (num(({ const Value t67278 = global(NM(14), SITE(41284)); ({ Arr* t67279 = array(1); spread(t67279, F7_35835); const Value t67279r = invoke(t67278, NM(130), SITE(41285), t67279->a, uint32_t(t67279->n)); keep(t67279); t67279r; }); })) - 0.15); Jmax(t67283, ({ Value t67282 = ({ const Value t67280 = global(NM(14), SITE(41286)); ({ Arr* t67281 = array(1); spread(t67281, B14_35836); const Value t67281r = invoke(t67280, NM(130), SITE(41287), t67281->a, uint32_t(t67281->n)); keep(t67281); t67281r; }); }); (num(t67282) - (num(H8_35824) * 0.5)); })); })));
}
Value under13_35832 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4090(a0_35820, b0_35822, a1_35821, b0_35822, 0.92, wall7_35826, under13_35832, out10_35758, L5_35757, y02_35796, sc_35756, q2_35783, v_35794, side8_35772, X_35777);
(void)f4090(a0_35820, b1_35823, a0_35820, b0_35822, 0.76, wall7_35826, under13_35832, out10_35758, L5_35757, y02_35796, sc_35756, q2_35783, v_35794, side8_35772, X_35777);
(void)f4090(a1_35821, b0_35822, a1_35821, b1_35823, 0.7, wall7_35826, under13_35832, out10_35758, L5_35757, y02_35796, sc_35756, q2_35783, v_35794, side8_35772, X_35777);
(void)f4090(a1_35821, b1_35823, a0_35820, b1_35823, 0.66, wall7_35826, under13_35832, out10_35758, L5_35757, y02_35796, sc_35756, q2_35783, v_35794, side8_35772, X_35777);
(void)({ const Value t67284 = L5_35757; ({ const Value t67285[] = {f4087(a0_35820, b0_35822, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a1_35821, b0_35822, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a1_35821, b0_35822, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a0_35820, b0_35822, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4083(wall7_35826, 0.92), Value(3.0)}; invoke(t67284, NM(767), SITE(41288), t67285, uint32_t(6)); }); });
(void)({ const Value t67286 = L5_35757; ({ const Value t67287[] = {f4087(a0_35820, b1_35823, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a0_35820, b0_35822, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a0_35820, b0_35822, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a0_35820, b1_35823, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4083(wall7_35826, 0.76), Value(3.0)}; invoke(t67286, NM(767), SITE(41289), t67287, uint32_t(6)); }); });
(void)({ const Value t67288 = L5_35757; ({ const Value t67289[] = {f4087(a1_35821, b0_35822, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a1_35821, b1_35823, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a1_35821, b1_35823, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a1_35821, b0_35822, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4083(wall7_35826, 0.7), Value(3.0)}; invoke(t67288, NM(767), SITE(41290), t67289, uint32_t(6)); }); });
if (truthy(flat12_35828)) {
{
(void)({ const Value t67290 = L5_35757; ({ const Value t67291[] = {({ double t67292 = (num(a0_35820) - 0.5); f4087(Value(t67292), (b0_35822 - 0.5), Value((num(H8_35824) - 0.1)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ Value t67293 = add(a1_35821, Value(0.5)); f4087(t67293, (b0_35822 - 0.5), Value((num(H8_35824) - 0.1)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ double t67294 = (num(a1_35821) - 0.6); f4087(Value(t67294), d_35831, add(H8_35824, R7_35825), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ Value t67295 = add(a0_35820, Value(0.6)); f4087(t67295, d_35831, add(H8_35824, R7_35825), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), f4083(top3_35829, 1.0), Value(3.0)}; invoke(t67290, NM(767), SITE(41291), t67291, uint32_t(6)); }); });
(void)({ const Value t67296 = L5_35757; ({ const Value t67297[] = {f4087(Value((num(a0_35820) - 0.5)), b1_35823, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), ({ double t67298 = (num(a0_35820) - 0.5); f4087(Value(t67298), (b0_35822 - 0.5), Value((num(H8_35824) - 0.1)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ Value t67299 = add(a0_35820, Value(0.6)); f4087(t67299, d_35831, add(H8_35824, R7_35825), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ Value t67300 = add(a0_35820, Value(0.6)); f4087(t67300, d_35831, add(H8_35824, R7_35825), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), f4083(top3_35829, 0.84), Value(3.0)}; invoke(t67296, NM(767), SITE(41292), t67297, uint32_t(6)); }); });
(void)({ const Value t67301 = L5_35757; ({ const Value t67302[] = {({ Value t67303 = add(a1_35821, Value(0.5)); f4087(t67303, (b0_35822 - 0.5), Value((num(H8_35824) - 0.1)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), f4087(add(a1_35821, Value(0.5)), b1_35823, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), ({ double t67304 = (num(a1_35821) - 0.6); f4087(Value(t67304), d_35831, add(H8_35824, R7_35825), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ double t67305 = (num(a1_35821) - 0.6); f4087(Value(t67305), d_35831, add(H8_35824, R7_35825), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), f4083(top3_35829, 0.8), Value(3.0)}; invoke(t67301, NM(767), SITE(41293), t67302, uint32_t(6)); }); });
}
} else {
{
Value g_35848 = f4083(({ const Value t67306 = wood5_35792; truthy(t67306) ? t67306 : wall7_35826; }), 0.9);
(void)({ const Value t67307 = L5_35757; ({ const Value t67308[] = {f4087(a0_35820, b0_35822, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a1_35821, b0_35822, H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(Value(m3_35830), b0_35822, add(H8_35824, R7_35825), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(Value(m3_35830), b0_35822, add(H8_35824, R7_35825), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), g_35848, Value(3.0)}; invoke(t67307, NM(767), SITE(41294), t67308, uint32_t(6)); }); });
if (truthy(wood5_35792)) {
(void)({ const Value t67309 = L5_35757; ({ const Value t67310[] = {f4087(a0_35820, (b0_35822 - 0.05), Value((num(H8_35824) * 0.45)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a1_35821, (b0_35822 - 0.05), Value((num(H8_35824) * 0.45)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a1_35821, (b0_35822 - 0.05), H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a0_35820, (b0_35822 - 0.05), H8_35824, q2_35783, v_35794, side8_35772, y02_35796, out10_35758), g_35848, Value(3.0)}; invoke(t67309, NM(767), SITE(41295), t67310, uint32_t(6)); }); });
}
(void)({ const Value t67311 = L5_35757; ({ const Value t67312[] = {({ double t67313 = (num(a0_35820) - 0.6); f4087(Value(t67313), b1_35823, Value((num(H8_35824) - 0.5)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ double t67314 = (num(a0_35820) - 0.6); f4087(Value(t67314), (b0_35822 - 0.7), Value((num(H8_35824) - 0.5)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), f4087(Value(m3_35830), (b0_35822 - 0.7), add(add(H8_35824, R7_35825), Value(0.2)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(Value(m3_35830), b1_35823, add(add(H8_35824, R7_35825), Value(0.2)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4083(top3_35829, 0.98), Value(3.0)}; invoke(t67311, NM(767), SITE(41296), t67312, uint32_t(6)); }); });
(void)({ const Value t67315 = L5_35757; ({ const Value t67316[] = {({ Value t67317 = add(a1_35821, Value(0.6)); f4087(t67317, (b0_35822 - 0.7), Value((num(H8_35824) - 0.5)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ Value t67318 = add(a1_35821, Value(0.6)); f4087(t67318, b1_35823, Value((num(H8_35824) - 0.5)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), f4087(Value(m3_35830), b1_35823, add(add(H8_35824, R7_35825), Value(0.2)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(Value(m3_35830), (b0_35822 - 0.7), add(add(H8_35824, R7_35825), Value(0.2)), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4083(top3_35829, 0.86), Value(3.0)}; invoke(t67315, NM(767), SITE(41297), t67316, uint32_t(6)); }); });
}
}
double N8_35834 = Jmax(1.0, Jround(((num(a1_35821) - num(a0_35820)) / 3.4)));
{ double f3_35849 = 0.0;
for (; ({ double t67320 = f3_35849; (t67320 < (less(H8_35824, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_35849 = (f3_35849 + 1.0))) {
{ double e_35850 = 0.0;
for (; (e_35850 < N8_35834); (e_35850 = (e_35850 + 1.0))) {
{
Value c2_35851 = ({ const Value t67322[] = {a0_35820, a1_35821, Value(((e_35850 + 0.5) / N8_35834))}; call(G.mix3_265, undefined, t67322, uint32_t(3)); });
(void)({ const Value t67323 = L5_35757; ({ const Value t67324[] = {({ double t67325 = (num(c2_35851) - 0.5); f4087(Value(t67325), (b0_35822 - 0.08), Value((1.0 + (f3_35849 * 2.7))), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ Value t67326 = add(c2_35851, Value(0.5)); f4087(t67326, (b0_35822 - 0.08), Value((1.0 + (f3_35849 * 2.7))), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ Value t67327 = add(c2_35851, Value(0.5)); f4087(t67327, (b0_35822 - 0.08), Value((2.2 + (f3_35849 * 2.7))), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), ({ double t67328 = (num(c2_35851) - 0.5); f4087(Value(t67328), (b0_35822 - 0.08), Value((2.2 + (f3_35849 * 2.7))), q2_35783, v_35794, side8_35772, y02_35796, out10_35758); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t67323, NM(767), SITE(41298), t67324, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// build4 129735
Value f4094(Value sc_35871, Value L5_35872, Value P15_35873, Value at__35874, Value out10_35875, Value step5_35876) { Globals& G = *now_; 
Value w_35877 = get(sc_35871, NM(4), SITE(41315)); Value S03_35878 = get(out10_35875, NM(103), SITE(41316)); Value S110_35879 = add(S03_35878, get(out10_35875, NM(85), SITE(41317))); Value C7_35880 = construct(global(NM(653), SITE(41318)), nullptr, uint32_t(0)); Value F6_35881 = Value(function(w4095, "F6", 1, {C7_35880, sc_35871, out10_35875}, 2)); Value R6_35882 = Value(function(w4096, "R6", 3, {at__35874}, 2));
for (Walk t67373(({ const Value t67374 = w_35877; ({ const Value t67375[] = {S03_35878, S110_35879, TX(592)}; invoke(t67374, NM(100), SITE(41319), t67375, uint32_t(3)); }); })); t67373.next();) { Value b_35894 = t67373.now();
{
double a0_35895 = Jmax(num(get(b_35894, NM(103), SITE(41320))), num(S03_35878)); double a1_35896 = Jmin(num(get(b_35894, NM(101), SITE(41321))), num(S110_35879));
if (((a1_35896 - a0_35895) < 0.05)) {
continue;
}
Value X_35897 = listed({Value(a0_35895)});
{ Value s2_35900 = Value((std::ceil(((a0_35895 + 0.5) / num(step5_35876))) * num(step5_35876)));
for (; less(s2_35900, Value((a1_35896 - 0.5)), 0); (void)(s2_35900 = add(s2_35900, step5_35876))) {
(void)({ const Value t67377 = X_35897; ({ const Value t67378[] = {s2_35900}; invoke(t67377, NM(2), SITE(41322), t67378, uint32_t(1)); }); });
} }
(void)({ const Value t67379 = X_35897; ({ const Value t67380[] = {Value(a1_35896)}; invoke(t67379, NM(2), SITE(41323), t67380, uint32_t(1)); }); });
double deep4_35898 = (less(get(b_35894, NM(85), SITE(41324)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35901 = 0.0;
for (; ({ double t67382 = (i_35901 + 1.0); less(Value(t67382), lengthOf(X_35897, SITE(41325)), 0); }); (i_35901 = (i_35901 + 1.0))) {
{
Value p_35902 = f4095(element(X_35897, i_35901), C7_35880, sc_35871, out10_35875); Value q2_35903 = f4095(element(X_35897, (i_35901 + 1.0)), C7_35880, sc_35871, out10_35875);
for (Walk t67383(listed({Value((-1.0)), Value(1.0)})); t67383.next();) { Value side8_35910 = t67383.now();
{
double s__35912 = (less(side8_35910, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t67385 = f4099(0.02, side8_35910); Value t67386 = f4099(0.02, side8_35910); f4098(t67385, 0.0, t67386, 0.17, ({ const Value t67384[] = {G.CONCRETE2_4204, Value(0.8)}; call(G.dim5_4208, undefined, t67384, uint32_t(2)); }), R6_35882, p_35902, q2_35903, at__35874, L5_35872); });
(void)({ Value t67390 = f4099(0.02, side8_35910); Value t67391 = f4099(0.55, side8_35910); f4098(t67390, 0.17, t67391, 0.17, ({ const Value t67387 = sc_35871; ({ const Value t67388[] = {({ const Value t67389[] = {G.CONCRETE2_4204, Value(1.1)}; call(G.dim5_4208, undefined, t67389, uint32_t(2)); }), Value(0.9)}; invoke(t67387, NM(512), SITE(41326), t67388, uint32_t(2)); }); }), R6_35882, p_35902, q2_35903, at__35874, L5_35872); });
(void)({ Value t67393 = f4099(0.55, side8_35910); Value t67394 = f4099(0.55, side8_35910); f4098(t67393, 0.17, t67394, (-0.5), ({ const Value t67392[] = {G.CONCRETE2_4204, Value(s__35912)}; call(G.dim5_4208, undefined, t67392, uint32_t(2)); }), R6_35882, p_35902, q2_35903, at__35874, L5_35872); });
(void)({ Value t67396 = f4099(0.55, side8_35910); Value t67397 = f4099((-1.1), side8_35910); f4098(t67396, (-0.5), t67397, (-0.72), ({ const Value t67395[] = {G.CONCRETE2_4204, Value(0.42)}; call(G.dim5_4208, undefined, t67395, uint32_t(2)); }), R6_35882, p_35902, q2_35903, at__35874, L5_35872); });
(void)({ Value t67399 = f4099((-1.1), side8_35910); Value t67400 = f4099((-1.1), side8_35910); f4098(t67399, (-0.72), t67400, (-deep4_35898), ({ const Value t67398[] = {G.CONCRETE2_4204, Value((0.68 * s__35912))}; call(G.dim5_4208, undefined, t67398, uint32_t(2)); }), R6_35882, p_35902, q2_35903, at__35874, L5_35872); });

(void)f4101(0.24, 0.82, 0.94, ({ const Value t67401[] = {G.STEEL5_4205, Value(0.86)}; call(G.dim5_4208, undefined, t67401, uint32_t(2)); }), L5_35872, R6_35882, p_35902, q2_35903, side8_35910, at__35874);
(void)f4101(0.24, 0.94, 1.1, G.STEEL5_4205, L5_35872, R6_35882, p_35902, q2_35903, side8_35910, at__35874);
(void)f4101(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35872, R6_35882, p_35902, q2_35903, side8_35910, at__35874);
(void)f4101(0.26, 0.48, 0.56, ({ const Value t67402[] = {G.STEEL5_4205, Value(0.84)}; call(G.dim5_4208, undefined, t67402, uint32_t(2)); }), L5_35872, R6_35882, p_35902, q2_35903, side8_35910, at__35874);
}
}
(void)({ Value t67404 = f4096(p_35902, Value(((-num(get(p_35902, NM(768), SITE(41327)))) + 1.1)), Value((-deep4_35898)), at__35874); Value t67405 = f4096(p_35902, Value((num(get(p_35902, NM(770), SITE(41328))) - 1.1)), Value((-deep4_35898)), at__35874); Value t67406 = f4096(q2_35903, Value((num(get(q2_35903, NM(770), SITE(41329))) - 1.1)), Value((-deep4_35898)), at__35874); Value t67407 = f4096(q2_35903, Value(((-num(get(q2_35903, NM(768), SITE(41330)))) + 1.1)), Value((-deep4_35898)), at__35874); f4097(t67404, t67405, t67406, t67407, ({ const Value t67403[] = {G.CONCRETE2_4204, Value(0.36)}; call(G.dim5_4208, undefined, t67403, uint32_t(2)); }), L5_35872); });
}
} }
{ double s2_35920 = (std::ceil((a0_35895 / 4.0)) * 4.0);
for (; (s2_35920 < a1_35896); (void)(s2_35920 = (s2_35920 + 4.0))) {
{
Value p_35921 = f4095(Value(s2_35920), C7_35880, sc_35871, out10_35875);
for (Walk t67409(listed({Value((-1.0)), Value(1.0)})); t67409.next();) { Value side8_35922 = t67409.now();
(void)({ const Value t67410 = sc_35871; ({ const Value t67411[] = {L5_35872, p_35921, at__35874, Value((num(side8_35922) * num(add((less(side8_35922, Value(0.0), 0) ? get(p_35921, NM(768), SITE(41331)) : get(p_35921, NM(770), SITE(41332))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_4206, Value(0.17)}; invoke(t67410, NM(766), SITE(41333), t67411, uint32_t(9)); }); });
}
}
} }
double n3_35899 = Jmax(1.0, Jround(({ Value t67412 = get(b_35894, NM(85), SITE(41334)); (num(t67412) / G.SPAN3_4209); })));
{ double i_35923 = 1.0;
for (; (i_35923 < n3_35899); (i_35923 = (i_35923 + 1.0))) {
{
Value s2_35924 = ({ Value t67415 = get(b_35894, NM(103), SITE(41335)); add(t67415, Value((({ Value t67414 = get(b_35894, NM(85), SITE(41336)); (num(t67414) * i_35923); }) / n3_35899))); });
if ((less(s2_35924, S03_35878, 0) || less(s2_35924, S110_35879, 3))) {
continue;
}
(void)f4102(sc_35871, L5_35872, F6_35881, R6_35882, b_35894, s2_35924, deep4_35898, out10_35875);
}
} }
for (Walk t67416(listed({listed({get(b_35894, NM(103), SITE(41337)), Value(1.0)}), listed({get(b_35894, NM(101), SITE(41338)), Value((-1.0))})})); t67416.next();) { const Value t67417 = listOf(t67416.now()); Value m3_35925 = element(t67417, 0.0); Value dir_35926 = element(t67417, 1.0);
if ((((less(m3_35925, Value((num(S03_35878) - 2.1)), 3) && less(m3_35925, add(S110_35879, Value(2.1)), 0)) && less(add(m3_35925, Value((num(dir_35926) * 2.0))), S03_35878, 3)) && less(add(m3_35925, Value((num(dir_35926) * 2.0))), S110_35879, 0))) {
{
Value p_35927 = f4095(add(m3_35925, Value((num(dir_35926) * 2.0))), C7_35880, sc_35871, out10_35875); Value g_35928 = f4095(Value((num(m3_35925) - (num(dir_35926) * 0.6))), C7_35880, sc_35871, out10_35875); double l_35929 = ((-num(get(p_35927, NM(768), SITE(41339)))) - 0.55); Value r4_35930 = add(get(p_35927, NM(770), SITE(41340)), Value(0.55)); double D11_35931 = ((-G.HEAD3_4210) - 1.0);
(void)({ Value t67419 = f4096(p_35927, Value(l_35929), Value(D11_35931), at__35874); Value t67420 = f4096(p_35927, r4_35930, Value(D11_35931), at__35874); Value t67421 = f4096(p_35927, r4_35930, Value((-0.5)), at__35874); Value t67422 = f4096(p_35927, Value(l_35929), Value((-0.5)), at__35874); f4097(t67419, t67420, t67421, t67422, ({ const Value t67418[] = {G.CONCRETE2_4204, Value(0.72)}; call(G.dim5_4208, undefined, t67418, uint32_t(2)); }), L5_35872); });
for (Walk t67423(listed({listed({Value(l_35929), Value(0.9)}), listed({r4_35930, Value(0.8)})})); t67423.next();) { const Value t67424 = listOf(t67423.now()); Value o_35932 = element(t67424, 0.0); Value k_35933 = element(t67424, 1.0);
(void)({ Value t67426 = f4096(g_35928, o_35932, Value(D11_35931), at__35874); Value t67427 = f4096(p_35927, o_35932, Value(D11_35931), at__35874); Value t67428 = f4096(p_35927, o_35932, Value(0.17), at__35874); Value t67429 = f4096(g_35928, o_35932, Value(0.17), at__35874); f4097(t67426, t67427, t67428, t67429, ({ const Value t67425[] = {G.CONCRETE2_4204, k_35933}; call(G.dim5_4208, undefined, t67425, uint32_t(2)); }), L5_35872); });
}
}
}
}
}
}
return undefined;
}
// function 130151
Value w4165(const Call& c) { (void)c;   const Value o_36283 = c.fn->held_()[0]; const Value sc_36278 = c.fn->held_()[1];  Value e_36315 = c[0]; 
return listed({Value((0.22 * num(({ Value t68219 = ({ const Value t68217 = o_36283; ({ const Value t68218[] = {e_36315}; invoke(t68217, NM(7), SITE(41977), t68218, uint32_t(1)); }); }); add(t68219, Value((0.35 * num(get(e_36315, NM(522), SITE(41978)))))); })))), Value((2150.0 + (2.6 * ({ Value t68222 = get(e_36315, NM(140), SITE(41979)); (num(t68222) - num(({ const Value t68220 = get(sc_36278, NM(4), SITE(41980)); ({ const Value t68221[] = {get(e_36315, NM(103), SITE(41981))}; invoke(t68220, NM(42), SITE(41982), t68221, uint32_t(1)); }); }))); }))))});
}
// to2 130298
double f4214(Value p_36519, double bx4_36460, double bz_36461) { 
return ({ double t68497 = (num(element(p_36519, 0.0)) * bx4_36460); (t68497 + (num(element(p_36519, 2.0)) * bz_36461)); });
}
// function 130668
Value w4275(const Call& c) { (void)c;   const double X_37044 = num(c.fn->held_()[0]);  Value q3_37058 = c[0]; 
return Value((std::fabs((X_37044 - num(get(q3_37058, NM(103), SITE(42827))))) < 170.0));
}
// function 130868
Value w4304(const Call& c) { (void)c;   const Value tun_37299 = c.fn->held_()[0]; const Value bri_37300 = c.fn->held_()[1]; const Value town2_37301 = c.fn->held_()[2]; const Value stops2_37302 = c.fn->held_()[3];  Value X_37316 = c[0]; Value r4_37317 = c[1]; 
return Value((((!truthy(({ const Value t69788 = tun_37299; ({ const Value t69789[] = {Value(function(w4305, "", 1, {X_37316, r4_37317}, 2))}; invoke(t69788, NM(73), SITE(43094), t69789, uint32_t(1)); }); })) && !truthy(({ const Value t69790 = bri_37300; ({ const Value t69791[] = {Value(function(w4306, "", 1, {X_37316, r4_37317}, 2))}; invoke(t69790, NM(73), SITE(43095), t69791, uint32_t(1)); }); }))) && !truthy(({ const Value t69792 = town2_37301; ({ const Value t69793[] = {Value(function(w4307, "", 1, {X_37316, r4_37317}, 2))}; invoke(t69792, NM(73), SITE(43096), t69793, uint32_t(1)); }); }))) && !truthy(({ const Value t69794 = stops2_37302; ({ const Value t69795[] = {Value(function(w4308, "", 1, {X_37316, r4_37317}, 2))}; invoke(t69794, NM(73), SITE(43097), t69795, uint32_t(1)); }); }))));
}
// function 131500
Value w4358(const Call& c) { (void)c;   const Value W9_37681 = c.fn->held_()[0];  const Value t70382 = listOf(c[0]); Value x_37686 = element(t70382, 0.0); Value o_37687 = element(t70382, 1.0); 
return ({ const Value t70383 = W9_37681; ({ const Value t70384[] = {x_37686, o_37687}; invoke(t70383, NM(140), SITE(43516), t70384, uint32_t(2)); }); });
}
// line10 135213
Value f4515(Value p_38926, Value wide4_38927, Value f3_38928, Value shut3_38929, double step5_38835, double S03_38830, Value S110_38831, Value V5_38834, Value P15_38828, Value at19_38829) { Globals& G = *now_; 
Value l_38930 = Value(array());
for (Walk t72329(({ const Value t72331 = p_38926; invoke(t72331, NM(71), SITE(44371), nullptr, uint32_t(0)); })); t72329.next();) { const Value t72330 = listOf(t72329.now()); Value i_38935 = element(t72330, 0.0); Value q2_38936 = element(t72330, 1.0);
{
if (truthy(i_38935)) {
{
Value r4_38937 = element(p_38926, (num(i_38935) - 1.0)); double d_38938 = ({ Value t72332 = element(q2_38936, 0.0); (num(t72332) - num(element(r4_38937, 0.0))); }); Value n3_38939 = ({ const Value t72333[] = {Value(1.0), ({ const Value t72334[] = {Value((std::fabs(d_38938) / step5_38835))}; call(G.ceil_4421, undefined, t72334, uint32_t(1)); }), Value(((std::fabs(({ Value t72335 = element(q2_38936, 1.0); (num(t72335) - num(element(r4_38937, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4419, undefined, t72333, uint32_t(3)); });
{ double k_38940 = 1.0;
for (; less(Value(k_38940), n3_38939, 0); (k_38940 = (k_38940 + 1.0))) {
(void)({ const Value t72337 = l_38930; ({ const Value t72338[] = {listed({({ Value t72339 = element(r4_38937, 0.0); add(t72339, Value(((d_38938 * k_38940) / num(n3_38939)))); }), ({ Value t72342 = element(r4_38937, 1.0); add(t72342, Value((({ double t72341 = ({ Value t72340 = element(q2_38936, 1.0); (num(t72340) - num(element(r4_38937, 1.0))); }); (t72341 * k_38940); }) / num(n3_38939)))); })})}; invoke(t72337, NM(2), SITE(44372), t72338, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72343 = l_38930; ({ const Value t72344[] = {q2_38936}; invoke(t72343, NM(2), SITE(44373), t72344, uint32_t(1)); }); });
}
}
if (truthy(shut3_38929)) {
(void)({ const Value t72345 = l_38930; ({ const Value t72346[] = {element(l_38930, 0.0)}; invoke(t72345, NM(2), SITE(44374), t72346, uint32_t(1)); }); });
}
Value c2_38931 = f4502(f3_38928, undefined); Value N8_38932 = lengthOf(l_38930, SITE(44375)); Value X_38933 = ({ const Value t72347 = l_38930; ({ const Value t72348[] = {Value(function(w4516, "", 1, {Value(S03_38830), S110_38831, P15_38828, Value(step5_38835), at19_38829}, 2))}; invoke(t72347, NM(16), SITE(44376), t72348, uint32_t(1)); }); });
{ Box* i_38949 = box(Value(1.0));
for (bool t72349 = false;; t72349 = true) { if (t72349) { i_38949 = box(i_38949->v); (i_38949->v = Value((num(i_38949->v) + 1.0)));
 } if (!less(i_38949->v, N8_38932, 0)) break;
{
Value a2_38950 = element(X_38933, (num(i_38949->v) - 1.0)); Value b_38951 = element(X_38933, i_38949->v); Value n3_38952 = ({ double t72350 = (num(i_38949->v) - 1.0); f4517(t72350, num(i_38949->v), X_38933); });
if (!truthy(n3_38952)) {
continue;
}
Value p2_38954 = f4518((num(i_38949->v) - 1.0), N8_38932, i_38949, n3_38952, X_38933); Value q2_38955 = f4518(num(i_38949->v), N8_38932, i_38949, n3_38952, X_38933); double h4_38956 = (num(wide4_38927) / 2.0);
for (Walk t72351(listed({listed({a2_38950, p2_38954, Value((-1.0))}), listed({a2_38950, p2_38954, Value(1.0)}), listed({b_38951, q2_38955, Value(1.0)}), listed({a2_38950, p2_38954, Value((-1.0))}), listed({b_38951, q2_38955, Value(1.0)}), listed({b_38951, q2_38955, Value((-1.0))})})); t72351.next();) { const Value t72352 = listOf(t72351.now()); Value v_38962 = element(t72352, 0.0); Value m3_38963 = element(t72352, 1.0); Value e_38964 = element(t72352, 2.0);
(void)({ double t72353 = (num(element(m3_38963, 0.0)) * num(e_38964)); double t72354 = (num(element(m3_38963, 1.0)) * num(e_38964)); f4501(v_38962, t72353, t72354, (h4_38956 * (less(e_38964, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38931, V5_38834); });
}
}
} }
return undefined;
}
// parkedAt 135821
Value f4568(Value w_39509, Value i_39510) { Globals& G = *now_; 
Value l_39511 = ({ const Value t73163 = G.kept12_4471; ({ const Value t73164[] = {i_39510}; invoke(t73163, NM(75), SITE(44752), t73164, uint32_t(1)); }); });
if (truthy(l_39511)) {
return l_39511;
}
(void)({ const Value t73165 = G.kept12_4471; ({ const Value t73166[] = {i_39510, (l_39511 = Value(array()))}; invoke(t73165, NM(76), SITE(44753), t73166, uint32_t(2)); }); });
if (!equal(get(i_39510, NM(83), SITE(44754)), TX(54))) {
return l_39511;
}
Value land3_39512 = get(get(w_39509, NM(104), SITE(44755)), NM(843), SITE(44756)); Value kinds4_39513 = ({ const Value t73175 = ({ const Value t73174 = ({ const Value t73173 = ({ const Value t73172 = ({ Value t73168; t73168 = ({ const Value t73169 = get(w_39509, NM(104), SITE(44757)); const Value t73170 = get(t73169, NM(601), SITE(44758)); if (t73170.none()) goto L73167; ({ const Value t73171[] = {w_39509, get(i_39510, NM(103), SITE(44759))}; call(t73170, t73169, t73171, uint32_t(2)); }); }); L73167: t73168; }); !truthy(t73172) ? t73172 : get(land3_39512, NM(1863), SITE(44760)); }); truthy(t73173) ? t73173 : get(land3_39512, NM(1524), SITE(44761)); }); truthy(t73174) ? t73174 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73176[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t73175, NM(70), SITE(44762), t73176, uint32_t(1)); }); });
double n3_39515 = 0.0; Value last4_39516 = TX(2);
for (Walk t73177(G.BAYS_4459); t73177.next();) { const Value t73178 = listOf(t73177.now()); Value b0_39519 = element(t73178, 0.0); Value b1_39520 = element(t73178, 1.0);
{ Value q2_39521 = b0_39519; double e_39522 = 0.0;
for (; ({ Value t73182 = ({ Value t73181 = q2_39521; add(t73181, Value(G.BAY3_4456)); }); less(t73182, add(b1_39520, Value(0.1)), 2); }); (void)(q2_39521 = ({ Value t73179 = q2_39521; add(t73179, Value(G.BAY3_4456)); })), (e_39522 = (e_39522 + 1.0))) {
{
if ((less(f4570(({ double t73183 = e_39522; (t73183 + (less(b0_39519, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39509, i_39510), Value(0.3), 1) || (n3_39515 > 5.0))) {
continue;
}
Value k_39523 = element(({ const Value t73184[] = {kinds4_39513, f4570(({ double t73185 = (100.0 + e_39522); (t73185 + (n3_39515 * 7.0)); }), w_39509, i_39510)}; call(G.pick2_1698, undefined, t73184, uint32_t(2)); }), 0.0); Value paint4_39524 = ({ Value t73188 = get(land3_39512, NM(193), SITE(44763)); element(t73188, double(i32(({ Value t73187 = f4570(({ double t73186 = (200.0 + e_39522); (t73186 + (n3_39515 * 5.0)); }), w_39509, i_39510); (num(t73187) * num(lengthOf(get(land3_39512, NM(193), SITE(44764)), SITE(44765)))); })) | i32(0.0))); });
if (({ Value t73189 = add(k_39523, paint4_39524); equal(t73189, last4_39516); })) {
continue;
}
(void)(last4_39516 = add(k_39523, paint4_39524));
(n3_39515 = (n3_39515 + 1.0));
(void)({ const Value t73190 = l_39511; ({ const Value t73191[] = {made(SHAPE(701), {k_39523, TX(2), Value(1.0), ({ Value t73193 = ({ Value t73192 = get(i_39510, NM(103), SITE(44766)); add(t73192, q2_39521); }); add(t73193, Value((G.BAY3_4456 / 2.0))); }), Value(21.7), Value((less(f4570((300.0 + n3_39515), w_39509, i_39510), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39524, TX(2611), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39515))})}; invoke(t73190, NM(2), SITE(44767), t73191, uint32_t(1)); }); });
}
} }
}
return l_39511;
}
// order 137764
Value f4601(Value l_39680) { Globals& G = *now_; 
Value g_39681 = ({ const Value t73784 = l_39680; ({ const Value t73785[] = {Value(function(w4602, "", 1, {}, 2))}; invoke(t73784, NM(70), SITE(45533), t73785, uint32_t(1)); }); });
{ double i_39685 = (num(lengthOf(g_39681, SITE(45534))) - 1.0);
for (; (i_39685 >= 0.0); (i_39685 = (i_39685 - 1.0))) {
{
Value s2_39686 = element(g_39681, i_39685);
double b_39687 = 0.0;
{ double e_39688 = (i_39685 + 1.0);
for (; ({ double t73788 = e_39688; less(Value(t73788), lengthOf(g_39681, SITE(45535)), 0); }); (e_39688 = (e_39688 + 1.0))) {
{
Value q2_39689 = element(g_39681, e_39688); Value c2_39690 = ({ const Value t73789[] = {get(s2_39686, NM(321), SITE(45536)), get(s2_39686, NM(322), SITE(45537)), get(q2_39689, NM(321), SITE(45538)), get(q2_39689, NM(322), SITE(45539))}; call(G.cross4_4518, undefined, t73789, uint32_t(4)); });
if (less(c2_39690, Value(0.2), 2)) {
continue;
}
if ((less(c2_39690, Value((0.8 * ({ Value t73790 = get(s2_39686, NM(4), SITE(45540)); Jmin(num(t73790), num(get(q2_39689, NM(4), SITE(45541)))); }))), 1) && (((equal(get(q2_39689, NM(83), SITE(45542)), TX(143)) && ({ Value t73791 = get(s2_39686, NM(140), SITE(45543)); less(t73791, Value((0.5 * num(get(q2_39689, NM(140), SITE(45544))))), 0); })) && ({ Value t73792 = get(s2_39686, NM(4), SITE(45545)); less(t73792, Value((num(get(q2_39689, NM(4), SITE(45546))) * 0.7)), 1); })) || ((equal(get(s2_39686, NM(83), SITE(45547)), TX(143)) && ({ Value t73793 = get(q2_39689, NM(140), SITE(45548)); less(t73793, Value((0.5 * num(get(s2_39686, NM(140), SITE(45549))))), 0); })) && ({ Value t73794 = get(q2_39689, NM(4), SITE(45550)); less(t73794, Value((num(get(s2_39686, NM(4), SITE(45551))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_39689, NM(83), SITE(45552)), TX(143))) {
{
(void)({ const double t73796 = ({ Value t73795 = get(s2_39686, NM(1084), SITE(45553)); Jmax(num(t73795), (num(get(q2_39689, NM(1084), SITE(45554))) * 0.8)); }); set(s2_39686, NM(1084), Value(t73796), SITE(45555)); t73796; });
(void)(b_39687 = ({ double t73799 = b_39687; Jmax(t73799, num(({ Value t73798 = get(q2_39689, NM(129), SITE(45556)); add(t73798, Value((({ Value t73797 = get(q2_39689, NM(1084), SITE(45557)); (num(t73797) - num(get(s2_39686, NM(1084), SITE(45558)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t73801 = ({ Value t73800 = get(q2_39689, NM(1084), SITE(45559)); Jmax(num(t73800), (num(get(s2_39686, NM(1084), SITE(45560))) * 0.8)); }); set(q2_39689, NM(1084), Value(t73801), SITE(45561)); t73801; });
(void)(b_39687 = ({ double t73804 = b_39687; Jmax(t73804, num(({ Value t73803 = get(q2_39689, NM(129), SITE(45562)); add(t73803, Value((({ Value t73802 = get(q2_39689, NM(1084), SITE(45563)); (num(t73802) - num(get(s2_39686, NM(1084), SITE(45564)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_39690, Value((0.45 * num(get(s2_39686, NM(4), SITE(45565))))), 1) && !(({ Value t73805 = get(q2_39689, NM(140), SITE(45566)); less(t73805, Value((0.55 * num(get(s2_39686, NM(140), SITE(45567))))), 0); }) && ({ Value t73806 = get(q2_39689, NM(4), SITE(45568)); less(t73806, Value((0.5 * num(get(s2_39686, NM(4), SITE(45569))))), 0); })))) {
(void)(b_39687 = ({ double t73808 = b_39687; Jmax(t73808, num(add(({ Value t73807 = get(q2_39689, NM(129), SITE(45570)); add(t73807, get(q2_39689, NM(1084), SITE(45571))); }), Value(0.8)))); }));
} else {
if (((({ Value t73809 = get(q2_39689, NM(4), SITE(45572)); less(t73809, Value((0.6 * num(get(s2_39686, NM(4), SITE(45573))))), 0); }) && less(c2_39690, Value((0.8 * num(get(q2_39689, NM(4), SITE(45574))))), 1)) && ({ Value t73810 = get(q2_39689, NM(140), SITE(45575)); less(t73810, Value((0.8 * num(get(s2_39686, NM(140), SITE(45576))))), 0); }))) {
(void)({ const Value t73811 = s2_39686; set(q2_39689, NM(656), t73811, SITE(45577)); t73811; });
}
}
}
} }
(void)({ const double t73812 = b_39687; set(s2_39686, NM(129), Value(t73812), SITE(45578)); t73812; });
}
} }
for (Walk t73813(g_39681); t73813.next();) { Value q2_39691 = t73813.now();
if (truthy(({ const Value t73814 = get(q2_39691, NM(656), SITE(45579)); !truthy(t73814) ? t73814 : Value(equal(get(q2_39691, NM(129), SITE(45580)), Value(0.0))); }))) {
{
(void)({ const double t73816 = ({ Value t73815 = get(q2_39691, NM(1084), SITE(45581)); Jmin(num(t73815), (less(get(q2_39691, NM(140), SITE(45583)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_39691, NM(4), SITE(45582)))) : 1.8)); }); set(q2_39691, NM(1084), Value(t73816), SITE(45584)); t73816; });
(void)({ const double t73818 = ({ Value t73817 = get(get(q2_39691, NM(656), SITE(45585)), NM(129), SITE(45586)); (num(t73817) - num(get(q2_39691, NM(1084), SITE(45587)))); }); set(q2_39691, NM(129), Value(t73818), SITE(45588)); t73818; });
}
}
}
double base11_39682 = num(({ const Value t73819 = global(NM(14), SITE(45589)); ({ Arr* t73820 = array(2); t73820->push(Value(0.0)); spread(t73820, ({ const Value t73821 = g_39681; ({ const Value t73822[] = {Value(function(w4603, "", 1, {}, 2))}; invoke(t73821, NM(16), SITE(45590), t73822, uint32_t(1)); }); })); const Value t73820r = invoke(t73819, NM(134), SITE(45591), t73820->a, uint32_t(t73820->n)); keep(t73820); t73820r; }); }));
for (Walk t73823(g_39681); t73823.next();) { Value s2_39693 = t73823.now();
(void)({ const Value t73824 = s2_39693; const Value t73826 = get(t73824, NM(129), SITE(45592)); const double t73827 = (num(t73826) - base11_39682); set(t73824, NM(129), Value(t73827), SITE(45593)); t73827; });
}

for (Walk t73828(l_39680); t73828.next();) { Value s2_39697 = t73828.now();
if (equal(get(s2_39697, NM(1870), SITE(45594)), TX(2613))) {
(void)f4604(s2_39697);
}
}
for (Walk t73829(l_39680); t73829.next();) { Value s2_39698 = t73829.now();
if (equal(get(s2_39698, NM(1870), SITE(45595)), TX(2612))) {
{
Value u_39699 = ({ const Value t73830 = g_39681; ({ const Value t73831[] = {Value(function(w4605, "", 1, {s2_39698}, 2))}; invoke(t73830, NM(208), SITE(45596), t73831, uint32_t(1)); }); });
(void)({ const double t73832 = (truthy(u_39699) ? (num(get(u_39699, NM(129), SITE(45597))) - 0.5) : 0.0); set(s2_39698, NM(129), Value(t73832), SITE(45598)); t73832; });
}
}
}
return undefined;
}
// function 137830
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39706 = c.fn->held_()[0]; const Value b_39707 = c.fn->held_()[1]; const Value c2_39708 = c.fn->held_()[2];  Value q2_39710 = c[0]; 
return ({ const bool t73870 = ((!equal(q2_39710, a2_39706) && !equal(q2_39710, b_39707)) && !equal(q2_39710, c2_39708)); !t73870 ? Value(t73870) : ({ const Value t73869[] = {listed({a2_39706, b_39707, c2_39708}), element(q2_39710, 0.0), element(q2_39710, 1.0)}; call(G.inside10_4513, undefined, t73869, uint32_t(3)); }); });
}
// function 138237
Value w4695(const Call& c) { (void)c;     Value a2_40152 = c[0]; Value q2_40153 = c[1]; 
return listed({Value(({ Value t74527 = element(a2_40152, 0.0); Jmin(num(t74527), num(element(q2_40153, 0.0))); })), Value(({ Value t74528 = element(a2_40152, 1.0); Jmin(num(t74528), num(element(q2_40153, 1.0))); })), Value(({ Value t74529 = element(a2_40152, 2.0); Jmax(num(t74529), num(element(q2_40153, 2.0))); })), Value(({ Value t74530 = element(a2_40152, 3.0); Jmax(num(t74530), num(element(q2_40153, 3.0))); }))});
}
// function 138238
Value w4696(const Call& c) { (void)c;     Value s2_40154 = c[0]; 
return made(SHAPE(704), {s2_40154, listed({Value(({ Value t74535 = get(s2_40154, NM(321), SITE(46124)); Jmin(num(t74535), num(({ const Value t74534 = ({ Value t74532; t74532 = ({ const Value t74533 = get(s2_40154, NM(491), SITE(46125)); if (t74533.none()) goto L74531; get(t74533, NM(321), SITE(46126)); }); L74531: t74532; }); !t74534.none() ? t74534 : Value(1000000000.0); }))); })), get(s2_40154, NM(368), SITE(46127)), Value(({ Value t74540 = get(s2_40154, NM(322), SITE(46128)); Jmax(num(t74540), num(({ const Value t74539 = ({ Value t74537; t74537 = ({ const Value t74538 = get(s2_40154, NM(491), SITE(46129)); if (t74538.none()) goto L74536; get(t74538, NM(322), SITE(46130)); }); L74536: t74537; }); !t74539.none() ? t74539 : Value((-1000000000.0)); }))); })), f4693(s2_40154)}), Value((!equal(get(f4692(s2_40154), NM(1870), SITE(46131)), TX(2612)) && !equal(get(f4692(s2_40154), NM(1870), SITE(46132)), TX(2301))))});
}
// function 138709
Value w4765(const Call& c) { (void)c;   const Value t_40566 = c.fn->held_()[0];  Value v_40578 = c[0]; Value k_40579 = c[1]; 
return Value(({ double t75071 = (num(v_40578) * 0.55); (t75071 + (num(element(get(t_40566, NM(1113), SITE(46614)), k_40579)) * 0.25)); }));
}
// function 139433
Value w4798(const Call& c) { (void)c;   const Value X_40802 = c.fn->held_()[0]; const double u_40805 = num(c.fn->held_()[1]); const Value d_40803 = c.fn->held_()[2]; const double v_40806 = num(c.fn->held_()[3]);  const Value t75578 = listOf(c[0]); Value x_40809 = element(t75578, 0.0); Value y_40810 = element(t75578, 1.0); Value e_40811 = element(t75578, 2.0); 
return listed({Value(({ Value t75579 = add(X_40802, Value(((num(x_40809) - num(X_40802)) * u_40805))); (num(t75579) - ((num(e_40811) - num(d_40803)) * v_40806)); })), y_40810, ({ Value t75580 = add(d_40803, Value(((num(x_40809) - num(X_40802)) * v_40806))); add(t75580, Value(((num(e_40811) - num(d_40803)) * u_40805))); })});
}
// pole3 140070
Value f4849(double o_41065, double h4_41066, double lean6_41067, Value L5_40965, Value F6_40981, Value bam_41058, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { 
for (Walk t76364(listed({Value(0.0), Value(0.13)})); t76364.next();) { Value e_41068 = t76364.now();
(void)({ const Value t76365 = L5_40965; ({ const Value t76366[] = {f4853(F6_40981, Value((num(add(Value(o_41065), e_41068)) - 0.05)), Value(0.0), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(F6_40981, add(add(Value(o_41065), e_41068), Value(0.05)), Value(0.0), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(F6_40981, add(add(add(Value(o_41065), e_41068), Value(0.05)), Value(lean6_41067)), Value(h4_41066), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(F6_40981, Value(((num(add(Value(o_41065), e_41068)) - 0.05) + lean6_41067)), Value(h4_41066), out10_40966, cache2_40971, sc_40964, S03_40968), f4854(bam_41058, (truthy(e_41068) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76365, NM(767), SITE(47429), t76366, uint32_t(6)); }); });
}
return undefined;
}
// Q6 140373
Value f4894(Value x_41418, Value y_41419, Value c2_41406, Value X_41408, double r4_41404) { 
return listed({({ Value t76865 = element(c2_41406, 0.0); add(t76865, Value(((num(element(X_41408, 0.0)) * num(x_41418)) * r4_41404))); }), ({ Value t76866 = element(c2_41406, 1.0); add(t76866, Value(((num(y_41419) * r4_41404) * 0.92))); }), ({ Value t76867 = element(c2_41406, 2.0); add(t76867, Value(((num(element(X_41408, 2.0)) * num(x_41418)) * r4_41404))); })});
}
// poles2 140823
Value f4956(Value sc_41845, Value L5_41846, Value at19_41847, Value out10_41848, Value q2_41849, Value V5_41850) { Globals& G = *now_; 
Value w_41851 = get(sc_41845, NM(4), SITE(48166)); double G23_41852 = 31.0; Value S03_41853 = get(out10_41848, NM(103), SITE(48167)); Value S110_41854 = add(S03_41853, get(out10_41848, NM(85), SITE(48168))); double H7_41855 = 10.4;
{ Box* i_41860 = box(Value((std::floor((num(S03_41853) / G23_41852)) - 1.0)));
for (bool t77422 = false;; t77422 = true) { if (t77422) { i_41860 = box(i_41860->v); (i_41860->v = Value((num(i_41860->v) + 1.0)));
 } if (!less(Value(((num(i_41860->v) * G23_41852) + 4.0)), S110_41854, 0)) break;
{
double X_41861 = ((num(i_41860->v) * G23_41852) + 4.0);
if ((less(Value(X_41861), S03_41853, 0) || !truthy(f4957(X_41861, q2_41849, out10_41848)))) {
continue;
}
Value p_41862 = ({ const Value t77423 = sc_41845; ({ const Value t77424[] = {Value(X_41861), out10_41848}; invoke(t77423, NM(178), SITE(48169), t77424, uint32_t(2)); }); }); double o_41863 = f4958(p_41862);
(void)({ const Value t77425 = sc_41845; ({ const Value t77426[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(0.3), Value(H7_41855), Value(0.3), G.GREY4_4678}; invoke(t77425, NM(766), SITE(48170), t77426, uint32_t(8)); }); });
(void)({ const Value t77427 = sc_41845; ({ const Value t77428[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77427, NM(766), SITE(48171), t77428, uint32_t(9)); }); });
(void)({ const Value t77429 = sc_41845; ({ const Value t77430[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77429, NM(766), SITE(48172), t77430, uint32_t(9)); }); });
(void)({ const Value t77431 = sc_41845; ({ const Value t77432[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77431, NM(766), SITE(48173), t77432, uint32_t(9)); }); });
(void)({ const Value t77433 = sc_41845; ({ const Value t77434[] = {L5_41846, p_41862, at19_41847, Value(o_41863), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77433, NM(766), SITE(48174), t77434, uint32_t(9)); }); });
if (less(f4959(2.0, w_41851, i_41860), Value(0.55), 0)) {
for (Walk t77435(listed({Value((-0.52)), Value(0.52)})); t77435.next();) { Value d_41867 = t77435.now();
(void)({ const Value t77436 = sc_41845; ({ const Value t77437[] = {L5_41846, p_41862, at19_41847, add(Value(o_41863), d_41867), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77436, NM(766), SITE(48175), t77437, uint32_t(9)); }); });
}
}
if (less(f4959(5.0, w_41851, i_41860), Value(0.6), 0)) {
{
(void)({ const Value t77438 = sc_41845; ({ const Value t77439[] = {L5_41846, p_41862, at19_41847, Value((o_41863 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4678, Value(5.6)}; invoke(t77438, NM(766), SITE(48176), t77439, uint32_t(9)); }); });
(void)({ const Value t77440 = get(out10_41848, NM(197), SITE(48177)); ({ const Value t77441[] = {made(SHAPE(660), {({ const Value t77442[] = {p_41862, Value((o_41863 + 1.2)), add(get(p_41862, NM(552), SITE(48178)), Value(5.5))}; call(at19_41847, undefined, t77442, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77440, NM(2), SITE(48179), t77441, uint32_t(1)); }); });
}
}
if (!truthy(f4957((X_41861 + G23_41852), q2_41849, out10_41848))) {
continue;
}
Value n3_41865 = ({ const Value t77443 = sc_41845; ({ const Value t77444[] = {Value((X_41861 + G23_41852)), out10_41848}; invoke(t77443, NM(178), SITE(48180), t77444, uint32_t(2)); }); });
for (Walk t77445(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77445.next();) { const Value t77446 = listOf(t77445.now()); Value d_41868 = element(t77446, 0.0); Value h4_41869 = element(t77446, 1.0); Value sag_41870 = element(t77446, 2.0);
(void)({ Value t77449 = ({ const Value t77447[] = {sc_41845, out10_41848, Value(X_41861), add(Value(o_41863), d_41868), add(get(p_41862, NM(552), SITE(48181)), h4_41869)}; call(G.place5_4669, undefined, t77447, uint32_t(5)); }); f4931(V5_41850, t77449, ({ const Value t77448[] = {sc_41845, out10_41848, Value((X_41861 + G23_41852)), add(Value(f4958(n3_41865)), d_41868), add(get(n3_41865, NM(552), SITE(48182)), h4_41869)}; call(G.place5_4669, undefined, t77448, uint32_t(5)); }), sag_41870, 5.0); });
}
}
} }
return undefined;
}
// tone3 140918
Value f4976(double i2_41966, double j_41967, double ledge_41968, Value l_41916, Value sd_41903, double z_41912, Value N8_41950, double i0_41945, Value ga_41954, Value gb_41955, Value c2_41948) { Globals& G = *now_; 
Value s2_41969 = get(element(l_41916, i2_41966), NM(103), SITE(48264)); Value p_41970 = ({ const Value t77573 = element(l_41916, (i2_41966 - 1.0)); truthy(t77573) ? t77573 : element(l_41916, i2_41966); }); Value q2_41971 = ({ const Value t77574 = element(l_41916, (i2_41966 + 1.0)); truthy(t77574) ? t77574 : element(l_41916, i2_41966); }); double turn8_41972 = ({ double t77577 = ({ Value t77575 = element(get(q2_41971, NM(171), SITE(48265)), j_41967); (num(t77575) - num(element(get(p_41970, NM(171), SITE(48266)), j_41967))); }); (t77577 / Jmax(6.0, ({ Value t77576 = get(q2_41971, NM(103), SITE(48267)); (num(t77576) - num(get(p_41970, NM(103), SITE(48268)))); }))); }); double k_41973 = (num(({ double t77583 = ({ double t77581 = ({ double t77580 = (0.95 + (0.13 * num(({ const Value t77578[] = {sd_41903, Value(1619.0), Value(((num(s2_41969) / 41.0) + (j_41967 * 0.8))), Value((z_41912 + (j_41967 * 0.9)))}; call(G.noise2_270, undefined, t77578, uint32_t(4)); })))); (t77580 + (0.05 * num(({ const Value t77579[] = {sd_41903, Value(1623.0), Value(((num(s2_41969) / 12.0) + (j_41967 * 3.0)))}; call(G.noise_269, undefined, t77579, uint32_t(3)); })))); }); (t77581 + ((0.06 * j_41967) / num(N8_41950))); }); add(Value(t77583), ({ const Value t77582[] = {Value((turn8_41972 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77582, uint32_t(3)); })); })) * (truthy(ledge_41968) ? 1.1 : 1.0)); Value u_41974 = (truthy(ledge_41968) ? ({ const Value t77584[] = {Value((0.24 + (0.5 * num(({ const Value t77585[] = {sd_41903, Value(1622.0), Value((num(s2_41969) / 26.0)), Value(j_41967)}; call(G.noise2_270, undefined, t77585, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77584, uint32_t(1)); }) : Value(0.0)); Value g_41975 = ((i2_41966 == i0_41945) ? ga_41954 : gb_41955);
return listed({Value((num(({ Value t77587 = element(c2_41948, 0.0); add(t77587, Value((({ Value t77586 = element(g_41975, 0.0); (num(t77586) - num(element(c2_41948, 0.0))); }) * num(u_41974)))); })) * k_41973)), Value((num(({ Value t77589 = element(c2_41948, 1.0); add(t77589, Value((({ Value t77588 = element(g_41975, 1.0); (num(t77588) - num(element(c2_41948, 1.0))); }) * num(u_41974)))); })) * k_41973)), Value((num(({ Value t77591 = element(c2_41948, 2.0); add(t77591, Value((({ Value t77590 = element(g_41975, 2.0); (num(t77590) - num(element(c2_41948, 2.0))); }) * num(u_41974)))); })) * k_41973))});
}
// function 144318
Value w5048(const Call& c) { (void)c;     Value v_42395 = c[0]; 
return Value((equal(v_42395, null) ? 0.0 : 1.0));
}
// a2 144448
double f5078(double q2_42522, double H7_42491, Value d_42492, double W9_42490, double i2_42519) { 
return (((q2_42522 >= 0.0) && (q2_42522 < H7_42491)) ? (num(element(d_42492, ((q2_42522 * W9_42490) + i2_42519))) / 255.0) : 0.0);
}
// put7 144739
Value f5117(Value p_42769, Value uv_42770, Value k_42771, Value m3_42772, Value n3_42773, Value V5_42603, Value len3_42562) { 
return ({ const Value t79368 = V5_42603; ({ const Value t79369[] = {Value((num(element(p_42769, 0.0)) / 100.0)), Value((num(element(p_42769, 1.0)) / 100.0)), Value((({ double t79370 = (num(len3_42562) / 2.0); (t79370 - num(element(p_42769, 2.0))); }) / 100.0)), element(uv_42770, 0.0), element(uv_42770, 1.0), k_42771, m3_42772, element(n3_42773, 0.0), element(n3_42773, 1.0), Value((-num(element(n3_42773, 2.0))))}; invoke(t79368, NM(2), SITE(49301), t79369, uint32_t(10)); }); });
}
Value w5117(const Call& c) { (void)c; const Value V5_42603 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1]; return Value(f5117(c[0], c[1], c[2], c[3], c[4], V5_42603, len3_42562)); }
// function 144770
Value w5123(const Call& c) { (void)c;   const Value O2_42803 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value __42846 = c[0]; Value i_42847 = c[1]; 
return element(({ const Value t79379 = O2_42803; ({ const Value t79380[] = {Value((num(len3_42562) * (0.36 + (num(i_42847) * 0.012))))}; invoke(t79379, NM(81), SITE(49306), t79380, uint32_t(1)); }); }), 1.0);
}
// back6 145196
Value f5219(Value p_43362, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
return ({ Value t79838 = element(p_43362, 0.0); f5116(t79838, element(p_43362, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
Value w5219(const Call& c) { (void)c; const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]); return Value(f5219(c[0], tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558)); }
// function 146199
Value w5290(const Call& c) { Globals& G = *now_; (void)c;     Value e_43708 = c[0]; 
return Value(!truthy(({ const Value t80134 = G.SPECIAL_4800; ({ const Value t80135[] = {element(e_43708, 1.0)}; invoke(t80134, NM(84), SITE(49673), t80135, uint32_t(1)); }); })));
}
// sheet7 154835
Value w5371(const Call& c) { Globals& G = *now_; (void)c;     Value x_44493 = c[0]; Value w_44494 = c[1]; const Value t81799 = c[2]; needObject(t81799); Value k_44495 = get(t81799, NM(152), SITE(50847)); Value cx_44496 = get(t81799, NM(331), SITE(50848)); Value cy_44497 = get(t81799, NM(330), SITE(50849)); Value mid6_44498 = get(t81799, NM(58), SITE(50850)); Value light5_44499 = get(t81799, NM(189), SITE(50851)); 
Value f3_44500 = get(get(w_44494, NM(124), SITE(50852)), NM(1991), SITE(50853));
if (less(f3_44500, Value(0.08), 0)) {
return undefined;
}
Value s2_44501 = get(w_44494, NM(516), SITE(50854)); double up6_44502 = (num(f3_44500) * 24.0); double y02_44503 = (-19.0); double N8_44504 = 7.0; double half6_44505 = 62.0; Value top3_44506 = Value(array()); Value c2_44507 = get(w_44494, NM(193), SITE(50855)); Value P15_44508 = Value(function(w5372, "P15", 2, {cx_44496, k_44495, cy_44497}, 2));
{ double i_44515 = 0.0;
for (; (i_44515 <= N8_44504); (i_44515 = (i_44515 + 1.0))) {
{
double u_44516 = (((i_44515 / N8_44504) * 2.0) - 1.0);
(void)({ const Value t81801 = top3_44506; ({ const Value t81802[] = {listed({add(mid6_44498, Value(((u_44516 * half6_44505) * (1.0 - (0.1 * num(f3_44500)))))), Value(({ double t81805 = (y02_44503 + ((up6_44502 * (1.0 - ((0.55 * u_44516) * u_44516))) * (0.82 + (0.3 * num(({ const Value t81803[] = {Value(({ double t81804 = i_44515; (t81804 + (num(element(s2_44501, 5.0)) * 50.0)); }))}; call(G.rand_5116, undefined, t81803, uint32_t(1)); })))))); (t81805 + (((num(element(s2_44501, 0.0)) * u_44516) * 5.0) * num(f3_44500))); }))})}; invoke(t81801, NM(2), SITE(50856), t81802, uint32_t(1)); }); });
}
} }
Value fold2_44510 = ({ const Value t81806 = top3_44506; ({ const Value t81807[] = {Value(function(w5375, "", 2, {mid6_44498, s2_44501, Value(y02_44503)}, 2))}; invoke(t81806, NM(16), SITE(50857), t81807, uint32_t(1)); }); });
(void)({ const Value t81808 = TX(225); set(x_44493, NM(303), t81808, SITE(50858)); t81808; });
{ double i_44520 = 0.0;
for (; (i_44520 < N8_44504); (i_44520 = (i_44520 + 1.0))) {
{
Value n3_44522 = ({ const Value t81810[] = {Value(({ double t81811 = (i_44520 * 7.0); (t81811 + (num(element(s2_44501, 5.0)) * 20.0)); }))}; call(G.rand_5116, undefined, t81810, uint32_t(1)); });
(void)({ Value t81812 = listed({element(top3_44506, i_44520), element(top3_44506, (i_44520 + 1.0)), element(fold2_44510, (i_44520 + 1.0)), element(fold2_44510, i_44520)}); f5376(t81812, (0.62 + (0.34 * num(n3_44522))), x_44493, P15_44508, light5_44499, c2_44507); });
(void)({ Value t81814 = listed({element(fold2_44510, i_44520), element(fold2_44510, (i_44520 + 1.0)), listed({element(element(top3_44506, (i_44520 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_44506, i_44520), 0.0), Value((-40.0))})}); f5376(t81814, (0.34 + (0.22 * num(({ const Value t81813[] = {Value(((i_44520 * 11.0) + 3.0))}; call(G.rand_5116, undefined, t81813, uint32_t(1)); })))), x_44493, P15_44508, light5_44499, c2_44507); });
}
} }
(void)({ const Value t81815 = TX(2787); set(x_44493, NM(289), t81815, SITE(50859)); t81815; });
(void)({ const double t81816 = Jmax(1.0, (0.28 * num(k_44495))); set(x_44493, NM(290), Value(t81816), SITE(50860)); t81816; });
(void)({ const Value t81817 = x_44493; invoke(t81817, NM(119), SITE(50861), nullptr, uint32_t(0)); });
(void)({ const Value t81818 = top3_44506; ({ const Value t81819[] = {Value(function(w5378, "", 2, {x_44493, P15_44508}, 2))}; invoke(t81818, NM(21), SITE(50862), t81819, uint32_t(1)); }); });
(void)({ const Value t81820 = x_44493; invoke(t81820, NM(291), SITE(50863), nullptr, uint32_t(0)); });
(void)({ const double t81821 = Jmax(0.8, (0.18 * num(k_44495))); set(x_44493, NM(290), Value(t81821), SITE(50864)); t81821; });
(void)({ const Value t81822 = x_44493; invoke(t81822, NM(119), SITE(50865), nullptr, uint32_t(0)); });
(void)({ const Value t81823 = fold2_44510; ({ const Value t81824[] = {Value(function(w5379, "", 2, {x_44493, P15_44508}, 2))}; invoke(t81823, NM(21), SITE(50866), t81824, uint32_t(1)); }); });
{ double i_44531 = 1.0;
for (; (i_44531 < N8_44504); (i_44531 = (i_44531 + 1.0))) {
if (truthy(Jmod(i_44531, 2.0))) {
{
(void)({ const Value t81826 = x_44493; ({ Arr* t81827 = array(1); spread(t81827, ({ Arr* t81828 = array(1); spread(t81828, element(top3_44506, i_44531)); const Value t81828r = call(P15_44508, undefined, t81828->a, uint32_t(t81828->n)); keep(t81828); t81828r; })); const Value t81827r = invoke(t81826, NM(326), SITE(50867), t81827->a, uint32_t(t81827->n)); keep(t81827); t81827r; }); });
(void)({ const Value t81829 = x_44493; ({ Arr* t81830 = array(1); spread(t81830, ({ Arr* t81831 = array(1); spread(t81831, element(fold2_44510, i_44531)); const Value t81831r = call(P15_44508, undefined, t81831->a, uint32_t(t81831->n)); keep(t81831); t81831r; })); const Value t81830r = invoke(t81829, NM(276), SITE(50868), t81830->a, uint32_t(t81830->n)); keep(t81830); t81830r; }); });
}
}
} }
(void)({ const Value t81832 = x_44493; invoke(t81832, NM(291), SITE(50869), nullptr, uint32_t(0)); });
(void)({ const Value t81834 = ({ const Value t81833[] = {f5373(1.25, light5_44499, c2_44507), Value(0.8)}; call(G.css8_5121, undefined, t81833, uint32_t(2)); }); set(x_44493, NM(289), t81834, SITE(50870)); t81834; });
(void)({ const double t81835 = Jmax(0.7, (0.16 * num(k_44495))); set(x_44493, NM(290), Value(t81835), SITE(50871)); t81835; });
(void)({ const Value t81836 = x_44493; invoke(t81836, NM(119), SITE(50872), nullptr, uint32_t(0)); });
(void)({ const Value t81837 = top3_44506; ({ const Value t81838[] = {Value(function(w5380, "", 2, {x_44493, P15_44508}, 2))}; invoke(t81837, NM(21), SITE(50873), t81838, uint32_t(1)); }); });
(void)({ const Value t81839 = x_44493; invoke(t81839, NM(291), SITE(50874), nullptr, uint32_t(0)); });
return undefined;
}
// function 154895
Value w5384(const Call& c) { (void)c;   const Value x_44535 = c.fn->held_()[0]; const Value o_44563 = c.fn->held_()[1]; const Value cx_44538 = c.fn->held_()[2]; const Value k_44537 = c.fn->held_()[3]; const Value cy_44539 = c.fn->held_()[4];  const Value t81963 = listOf(c[0]); Value a2_44567 = element(t81963, 0.0); Value b_44568 = element(t81963, 1.0); Value i_44569 = c[1]; 
return ({ const Value t81964 = x_44535; const Value t81965 = element(t81964, (truthy(i_44569) ? TX(257) : TX(258))); ({ Arr* t81966 = array(1); spread(t81966, ({ Value t81967 = add(a2_44567, o_44563); f5382(t81967, Value((num(b_44568) - num(o_44563))), cx_44538, k_44537, cy_44539); })); const Value t81966r = call(t81965, t81964, t81966->a, uint32_t(t81966->n)); keep(t81966); t81966r; }); });
}
// function 156773
Value w5429(const Call& c) { (void)c;     Value a2_44779 = c[0]; Value v_44780 = c[1]; 
return add(a2_44779, Value((num(v_44780) * num(v_44780))));
}
// at19 165435
Value f5506(Value s2_45413, Value c2_45395, double n3_45397, Value L5_45396) { Globals& G = *now_; 
double q2_45414 = (num(({ const Value t83584[] = {Value(({ double t83585 = (num(s2_45413) - num(get(c2_45395, NM(103), SITE(52170)))); (t83585 / num(get(c2_45395, NM(85), SITE(52171)))); }))}; call(G.clamp30_5469, undefined, t83584, uint32_t(1)); })) * n3_45397); double i_45415 = Jmin((n3_45397 - 1.0), double(i32(q2_45414) | i32(0.0)));
return ({ Value t83587 = element(L5_45396, i_45415); add(t83587, Value((({ Value t83586 = element(L5_45396, (i_45415 + 1.0)); (num(t83586) - num(element(L5_45396, i_45415))); }) * (q2_45414 - i_45415)))); });
}
// function 171169
Value w5542(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45625 = c.fn->held_()[0]; const Value r4_45623 = c.fn->held_()[1];  Value i_45627 = c[0]; 
Value k_45628 = ({ const Value t84021[] = {i_45627}; call(G.bodyOf_127, undefined, t84021, uint32_t(1)); });
const Value t84023 = listOf(f5545(({ const Value t84022 = element(G.PAINTS_371, k_45628); truthy(t84022) ? t84022 : G.PLAIN2_376; }), r4_45623, has10_45625)); Value q2_45631 = element(t84023, 0.0); Value d_45632 = element(t84023, 1.0);
if (less(d_45632, Value(G.APART5_5694), 0)) {
{
const Value t84024 = listOf(f5545(G.PLAIN2_376, r4_45623, has10_45625)); Value p_45642 = element(t84024, 0.0); Value e_45643 = element(t84024, 1.0);
if (less(e_45643, d_45632, 1)) {
(void)(q2_45631 = ({ const Value t84025[] = {k_45628, get(p_45642, NM(186), SITE(52542))}; call(G.paintOf_378, undefined, t84025, uint32_t(2)); }));
}
}
}
(void)({ const Value t84026 = has10_45625; ({ const Value t84027[] = {get(q2_45631, NM(186), SITE(52543))}; invoke(t84026, NM(2), SITE(52544), t84027, uint32_t(1)); }); });
return q2_45631;
}
// gradeOf 173369
Value f5717(Value c2_46262, Value speedOf_46243, Value D11_46220) { Globals& G = *now_; 
return ({ const Value t85340 = G.GRADES_5737; ({ const Value t85341[] = {Value(function(w5718, "", 1, {speedOf_46243, c2_46262, D11_46220}, 2))}; invoke(t85340, NM(686), SITE(53944), t85341, uint32_t(1)); }); });
}
// function 173540
Value w5755(const Call& c) { (void)c;   const Value D11_46220 = c.fn->held_()[0];  Value c3_46390 = c[0]; 
return ({ const Value t85732 = D11_46220; ({ const Value t85733[] = {get(c3_46390, NM(532), SITE(54304))}; invoke(t85732, NM(2247), SITE(54305), t85733, uint32_t(1)); }); });
}
// function 176223
Value w5932(const Call& c) { (void)c;     Value x_47054 = c[0]; 
return get(x_47054, NM(2105), SITE(56831));
}
// function 177698
Value w6061(const Call& c) { (void)c;     Value p2_47476 = c[0]; 
(void)({ const Value t89596 = p2_47476; ({ const Value t89597[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4128)}; invoke(t89596, NM(61), SITE(57848), t89597, uint32_t(5)); }); });
(void)({ const Value t89598 = p2_47476; ({ const Value t89599[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4157)}; invoke(t89598, NM(61), SITE(57849), t89599, uint32_t(5)); }); });
(void)({ const Value t89600 = p2_47476; ({ const Value t89601[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4158)}; invoke(t89600, NM(61), SITE(57850), t89601, uint32_t(5)); }); });
(void)({ const Value t89602 = p2_47476; ({ const Value t89603[] = {TX(4159), Value(0.46), Value(1.45), Value(0.12), TX(4160)}; invoke(t89602, NM(174), SITE(57851), t89603, uint32_t(5)); }); });
(void)({ const Value t89604 = p2_47476; ({ const Value t89605[] = {TX(4161), Value(0.46), Value(1.32), Value(0.055), TX(4160), TX(11), Value(500.0)}; invoke(t89604, NM(174), SITE(57852), t89605, uint32_t(7)); }); });
(void)({ const Value t89606 = p2_47476; ({ const Value t89607[] = {Value(0.83), Value(1.0), Value(0.028), TX(4162)}; invoke(t89606, NM(171), SITE(57853), t89607, uint32_t(4)); }); });
return undefined;
}
// function 179103
Value w6185(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47913 = c[0]; 
return ({ const Value t90572[] = {p2_47913, made(SHAPE(1019), {get(s2_47812, NM(167), SITE(58433))})}; call(G.under9_6130, undefined, t90572, uint32_t(2)); });
}
// at 179544
Value w6226(const Call& c) { Globals& G = *now_; (void)c;   const double y02_48038 = num(c.fn->held_()[0]); const Value clear2_48039 = c.fn->held_()[1]; const Value far8_48040 = c.fn->held_()[2]; const Value d_48037 = c.fn->held_()[3]; const Value mx_48041 = c.fn->held_()[4]; const Value G23_48032 = c.fn->held_()[5]; const Value i1_48033 = c.fn->held_()[6]; const Value i2_48034 = c.fn->held_()[7]; const Value H1_48035 = c.fn->held_()[8]; const Value H22_48036 = c.fn->held_()[9];  Value t_48045 = c[0]; 
bool old3_48046 = less(t_48045, Value(3.75), 0); Value y_48047 = (old3_48046 ? ({ const Value t90833[] = {Value(y02_48038), clear2_48039, ({ const Value t90834[] = {t_48045, Value(0.3), Value(2.1)}; call(G.S35_6105, undefined, t90834, uint32_t(3)); })}; call(G.mix21_6101, undefined, t90833, uint32_t(3)); }) : ({ const Value t90835[] = {clear2_48039, Value(y02_48038), ({ const Value t90836[] = {t_48045, Value(5.4), Value(7.0)}; call(G.S35_6105, undefined, t90836, uint32_t(3)); })}; call(G.mix21_6101, undefined, t90835, uint32_t(3)); })); double dx_48048 = (old3_48046 ? (1.5 * num(({ const Value t90837[] = {t_48045, Value(2.3), Value(3.7)}; call(G.S35_6105, undefined, t90837, uint32_t(3)); }))) : (less(t_48045, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t90838[] = {t_48045, Value(3.8), Value(5.3)}; call(G.S35_6105, undefined, t90838, uint32_t(3)); })))) : (1.2 * num(({ const Value t90839[] = {t_48045, Value(7.5), Value(8.6)}; call(G.S35_6105, undefined, t90839, uint32_t(3)); }))))); Value pull2_48049 = ({ const Value t90842 = ({ const Value t90840[] = {t_48045, Value(0.3), Value(2.1)}; call(G.on5_6106, undefined, t90840, uint32_t(3)); }); truthy(t90842) ? t90842 : ({ const Value t90841[] = {t_48045, Value(5.4), Value(7.0)}; call(G.on5_6106, undefined, t90841, uint32_t(3)); }); }); Value a2_48050 = add(far8_48040, Value((num(d_48037) * 0.07))); Value turn8_48051 = ({ const Value t90843[] = {t_48045, Value(9.7), Value(10.6)}; call(G.on5_6106, undefined, t90843, uint32_t(3)); }); bool run9_48052 = less(t_48045, Value(10.6), 1);
Value m3_48053 = undefined;
if (less(t_48045, Value(8.7), 0)) {
{
(void)(m3_48053 = made(SHAPE(1012), {TX(3160), add(mx_48041, Value((truthy(pull2_48049) ? 0.0 : ({ double t90845 = (num(d_48037) * 0.2); (t90845 * num(({ const Value t90844[] = {Value(dx_48048), Value(0.0), Value(1.0)}; call(G.S35_6105, undefined, t90844, uint32_t(3)); }))); })))), Value((-num(d_48037))), t_48045, TX(4392)}));
if (truthy(pull2_48049)) {
(void)({ const Value t90846[] = {m3_48053, a2_48050, t_48045}; call(G.haul3_6158, undefined, t90846, uint32_t(3)); });
}
}
} else {
(void)(m3_48053 = ({ Value t90847 = listed({listed({Value(8.7), add(far8_48040, Value((num(d_48037) * 0.55))), TX(4392)}), listed({Value(9.0), add(far8_48040, Value((num(d_48037) * 0.55))), TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), add(far8_48040, Value((num(d_48037) * 1.3))), TX(272)}), listed({Value(10.7), add(far8_48040, Value((num(d_48037) * 1.3))), TX(272)}), listed({Value(11.4), add(far8_48040, Value((num(d_48037) * 1.3))), TX(1432)})}); f6115(t_48045, TX(3160), t90847, made(SHAPE(273), {Value((-num(d_48037)))})); }));
}
double gx_48054 = ({ Value t90848 = get(G23_48032, NM(186), SITE(58582)); (num(t90848) - (num(d_48037) * 0.9)); }); Value g_48055 = ({ Value t90849 = (less(t_48045, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_48054), TX(1400)})}) : listed({listed({Value(7.1), Value(gx_48054), TX(1400)}), listed({Value(8.9), Value(gx_48054), TX(509), Value(object())}), listed({Value(9.6), Value((gx_48054 - (num(d_48037) * 0.6))), TX(272)}), listed({Value(11.3), Value((gx_48054 - (num(d_48037) * 0.6))), TX(1432)})})); f6115(t_48045, TX(3637), t90849, made(SHAPE(1029), {d_48037, Value(1.0)})); });
return made(SHAPE(1030), {made(SHAPE(1031), {Value(less(t_48045, Value(8.7), 0)), Value(less(t_48045, Value(7.2), 0)), Value((truthy(turn8_48051) ? (std::sin((num(t_48045) * 24.0)) * 0.018) : (run9_48052 ? ({ double t90850 = (std::sin((num(t_48045) * 61.0)) * 0.012); (t90850 * (1.0 + (2.0 * std::exp(((-(num(t_48045) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_48052)}), Value(less(t_48045, Value(8.7), 0)), listed({m3_48053, g_48055}), (less(t_48045, Value(8.7), 0) ? listed({({ const Value t90851[] = {G23_48032, (old3_48046 ? i1_48033 : (less(t_48045, Value(7.2), 0) ? i2_48034 : ({ 0.0; undefined; }))), y_48047, ({ Value t90852 = get(G23_48032, NM(2149), SITE(58583)); add(t90852, Value((num(d_48037) * dx_48048))); }), (old3_48046 ? H1_48035 : H22_48036), t_48045, Value((truthy(pull2_48049) ? 1.0 : 0.0)), made(SHAPE(1032), {Value((0.03 * std::sin((num(t_48045) * 4.0)))), Value((old3_48046 && equal(i1_48033, ({ const Value t90853[] = {get(G23_48032, NM(532), SITE(58584))}; call(G.bodyOf_127, undefined, t90853, uint32_t(1)); }))))}), d_48037}; call(G.slung_6157, undefined, t90851, uint32_t(9)); })}) : Value(array())), (truthy(pull2_48049) ? listed({({ const Value t90854[] = {({ Value t90855 = get(G23_48032, NM(2149), SITE(58585)); add(t90855, Value((num(d_48037) * 0.1))); }), a2_48050, t_48045}; call(G.handchain_6160, undefined, t90854, uint32_t(3)); })}) : Value(array())), (run9_48052 ? made(SHAPE(929), {Value((num(t_48045) - 10.6))}) : null)});
}
// function 180653
Value w6285(const Call& c) { (void)c;     Value p2_48295 = c[0]; 
(void)({ const Value t91765 = p2_48295; ({ const Value t91766[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4541), Value(0.02)}; invoke(t91765, NM(496), SITE(59057), t91766, uint32_t(3)); }); });
(void)({ const Value t91767 = p2_48295; ({ const Value t91768[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4542)}; invoke(t91767, NM(171), SITE(59058), t91768, uint32_t(4)); }); });
(void)({ const Value t91769 = p2_48295; ({ const Value t91770[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4543), Value(0.005)}; invoke(t91769, NM(117), SITE(59059), t91770, uint32_t(3)); }); });
return undefined;
}
// function 180714
Value w6303(const Call& c) { (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48322 = c[0]; 
(void)({ const Value t91844 = p2_48322; ({ const Value t91845[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4568)}; invoke(t91844, NM(61), SITE(59097), t91845, uint32_t(5)); }); });
(void)({ const Value t91846 = p2_48322; ({ const Value t91847[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4569), Value(0.0)}; invoke(t91846, NM(61), SITE(59098), t91847, uint32_t(6)); }); });
(void)({ const Value t91848 = p2_48322; ({ const Value t91849[] = {TX(4570), Value(0.15), Value(0.33), Value(0.055), TX(4378)}; invoke(t91848, NM(174), SITE(59099), t91849, uint32_t(5)); }); });
{ double n3_48323 = 0.0;
for (; (n3_48323 < 6.0); (n3_48323 = (n3_48323 + 1.0))) {
(void)({ const Value t91851 = p2_48322; ({ const Value t91852[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48323 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48323 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48323 * 0.035)))})}), TX(4571), Value(0.005)}; invoke(t91851, NM(117), SITE(59100), t91852, uint32_t(3)); }); });
} }
(void)({ const Value t91853 = p2_48322; ({ const Value t91854[] = {(less(get(H7_48258, NM(1224), SITE(59102)), Value(1.0), 1) ? add(get(H7_48258, NM(1224), SITE(59101)), TX(4572)) : TX(4573)), Value(0.15), Value(0.03), Value(0.05), TX(4551)}; invoke(t91853, NM(174), SITE(59103), t91854, uint32_t(5)); }); });
return undefined;
}
// function 180774
Value w6317(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48342 = c.fn->held_()[0];  Value p3_48343 = c[0]; 
return ({ const Value t91940[] = {p3_48343, L5_48342}; call(G.spanner_2463, undefined, t91940, uint32_t(2)); });
}
// function 181849
Value w6375(const Call& c) { (void)c;   const Value u_48499 = c.fn->held_()[0]; const Value t_48498 = c.fn->held_()[1];  Value p2_48505 = c[0]; 
return f6357(p2_48505, Value(0.74), Value(1.06), u_48499, 1.02, 0.95, t_48498);
}
// function 182283
Value w6504(const Call& c) { (void)c;   const Value P15_48868 = c.fn->held_()[0];  Value p_48893 = c[0]; 
(void)({ const Value t93088 = p_48893; ({ const Value t93089[] = {glue({TX(89), Value((num(get(P15_48868, NM(12), SITE(59856))) - 0.2)), TX(4738), Value((num(get(P15_48868, NM(186), SITE(59857))) - 2.7)), TX(4739), Value((num(get(P15_48868, NM(186), SITE(59858))) - 1.9)), TX(4740), get(P15_48868, NM(186), SITE(59859)), TX(4741), add(get(P15_48868, NM(526), SITE(59860)), Value(1.0)), TX(4742), Value((num(get(P15_48868, NM(12), SITE(59861))) - 0.2)), TX(4008)}), TX(4743), Value(0.0)}; invoke(t93088, NM(473), SITE(59862), t93089, uint32_t(3)); }); });
return undefined;
}
// function 182614
Value w6558(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49131 = c.fn->held_()[0]; const Value hx7_49117 = c.fn->held_()[1]; const Value hy2_49118 = c.fn->held_()[2]; const Value G23_49113 = c.fn->held_()[3]; const bool off3_49132 = truthy(c.fn->held_()[4]); const Value ox_49135 = c.fn->held_()[5]; const Value oy_49137 = c.fn->held_()[6]; const Value r4_49119 = c.fn->held_()[7]; const Value n3_49114 = c.fn->held_()[8]; const Value c2_49112 = c.fn->held_()[9]; const Value nx_49139 = c.fn->held_()[10]; const Value ny_49140 = c.fn->held_()[11]; const double wait_49122 = num(c.fn->held_()[12]);  Value p_49148 = c[0]; 
if (less(t_49131, Value(0.95), 0)) {
(void)({ const Value t93592[] = {p_49148, hx7_49117, hy2_49118, t_49131, Value(0.054), Value(equal(get(G23_49113, NM(83), SITE(60180)), TX(776)))}; call(G.nuts_6306, undefined, t93592, uint32_t(6)); });
}
if (off3_49132) {
{
if (less(ox_49135, add(hx7_49117, Value(5.0)), 0)) {
{
if (less(oy_49137, add(r4_49119, Value(0.02)), 0)) {
(void)({ const Value t93593 = p_49148; ({ const Value t93594[] = {ox_49135, Value(0.0), Value(function(w6559, "", 1, {}, 2))}; invoke(t93593, NM(638), SITE(60181), t93594, uint32_t(3)); }); });
}
(void)({ const Value t93595 = p_49148; ({ const Value t93596[] = {ox_49135, oy_49137, Value(function(w6560, "", 1, {G23_49113, n3_49114, ox_49135, hx7_49117, r4_49119, c2_49112}, 2))}; invoke(t93595, NM(638), SITE(60182), t93596, uint32_t(3)); }); });
}
}
}
}
if (less(t_49131, Value(2.98), 0)) {
{
(void)({ const Value t93597 = p_49148; ({ const Value t93598[] = {nx_49139, Value(0.0), Value(function(w6561, "", 1, {t_49131}, 2))}; invoke(t93597, NM(638), SITE(60183), t93598, uint32_t(3)); }); });
(void)({ const Value t93599 = p_49148; ({ const Value t93600[] = {nx_49139, ny_49140, Value(function(w6562, "", 1, {G23_49113, n3_49114, nx_49139, Value(wait_49122), r4_49119, c2_49112}, 2))}; invoke(t93599, NM(638), SITE(60184), t93600, uint32_t(3)); }); });
}
}
return undefined;
}
// view 182669
Value w6575(const Call& c) { (void)c;   const double cut3_49198 = num(c.fn->held_()[0]); const Value ex_49194 = c.fn->held_()[1]; const bool lift6_49195 = truthy(c.fn->held_()[2]); const Value mx_49193 = c.fn->held_()[3]; const Value d_49192 = c.fn->held_()[4];  Value t_49203 = c[0]; 
return (less(t_49203, Value(cut3_49198), 0) ? listed({ex_49194, Value((lift6_49195 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_49193) - (num(d_49192) * 0.25))), Value(1.1), Value(1.8)}));
}
// at 182777
Value w6605(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49297 = c.fn->held_()[0]; const Value c2_49296 = c.fn->held_()[1]; const Value mx_49299 = c.fn->held_()[2]; const Value d_49298 = c.fn->held_()[3]; const double gx_49300 = num(c.fn->held_()[4]);  Value t_49301 = c[0]; 
Value out10_49302 = ({ const Value t93858[] = {t_49301, Value(0.75), Value(1.2)}; call(G.S39_6300, undefined, t93858, uint32_t(3)); }); Value away3_49303 = ({ const Value t93859[] = {t_49301, Value(2.0), Value(2.35)}; call(G.S39_6300, undefined, t93859, uint32_t(3)); }); Value put7_49304 = ({ const Value t93860[] = {t_49301, Value(2.75), Value(3.15)}; call(G.S39_6300, undefined, t93860, uint32_t(3)); }); Value y_49305 = get(G23_49297, NM(2419), SITE(60325)); Value m3_49306 = ({ Value t93861 = get(c2_49296, NM(425), SITE(60326)); Value t93862 = listed({listed({Value(0.0), mx_49299, TX(1567)}), listed({Value(0.7), mx_49299, TX(4392)}), listed({Value(2.35), mx_49299, TX(4392)}), listed({Value(3.15), mx_49299, TX(1567)}), listed({Value(4.0), mx_49299, TX(4670)})}); f6115(t_49301, t93861, t93862, made(SHAPE(273), {Value((-num(d_49298)))})); }); Value hy2_49307 = (less(t_49301, Value(2.35), 0) ? ({ const Value t93863[] = {Value((num(y_49305) - 0.1)), Value(1.36), out10_49302}; call(G.mix26_6296, undefined, t93863, uint32_t(3)); }) : ({ const Value t93864[] = {Value(1.36), Value((num(y_49305) - 0.1)), put7_49304}; call(G.mix26_6296, undefined, t93864, uint32_t(3)); })); Value hx7_49308 = ({ const Value t93865[] = {Value((gx_49300 - (num(d_49298) * 0.06))), Value((num(mx_49299) - (num(d_49298) * 0.44))), (less(t_49301, Value(2.35), 0) ? out10_49302 : Value((1.0 - num(put7_49304))))}; call(G.mix26_6296, undefined, t93865, uint32_t(3)); });
if ((less(t_49301, Value(0.7), 1) && less(t_49301, Value(3.15), 0))) {
(void)({ Value t93866 = add(hx7_49308, Value((num(d_49298) * 0.03))); Value t93867 = add(hy2_49307, Value(0.02)); f6116(m3_49306, t93866, t93867, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)({ const Value t93868 = made(SHAPE(1137), {Value(0.6)}); set(m3_49306, NM(892), t93868, SITE(60327)); t93868; });
(void)f6116(m3_49306, Value(gx_49300), add(y_49305, Value((less(t_49301, Value(4.0), 0) ? (0.035 * num(({ const Value t93869[] = {t_49301, Value((less(t_49301, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6077, undefined, t93869, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93870 = TX(4242); set(m3_49306, NM(84), t93870, SITE(60328)); t93870; });
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93873 = ({ const Value t93871[] = {t_49301, Value(0.08), Value(0.38)}; call(G.S39_6300, undefined, t93871, uint32_t(3)); }); (num(t93873) * (less(t_49301, Value(4.1), 1) ? (1.0 - num(({ const Value t93872[] = {t_49301, Value(4.1), Value(4.45)}; call(G.S39_6300, undefined, t93872, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49306}), listed({Value(function(w6606, "", 1, {t_49301, hx7_49308, hy2_49307}, 2))})});
}
// function 190023
Value w6782(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_50064 = c.fn->held_()[0];  Value p3_50083 = c[0]; 
return ({ const Value t95345[] = {p3_50083, Value(0.0), Value(0.0), Value(0.043), get(f3_50064, NM(911), SITE(61438)), Value(less(get(f3_50064, NM(1245), SITE(61439)), Value(0.3), 1))}; call(G.patch5_6617, undefined, t95345, uint32_t(6)); });
}
// spray2 195311
Value f6858(Value v_50335) { Globals& G = *now_; 
(void)(v_50335 = ({ const Value t96135 = v_50335; !truthy(t96135) ? t96135 : call(G.nosOn_6875, undefined, nullptr, uint32_t(0)); }));
if (({ Value t96136 = v_50335; equal(t96136, G.spraying_6876); })) {
return undefined;
}
(void)(G.spraying_6876 = v_50335);
(void)({ const Value t96137 = G.host4_6791; ({ const Value t96138[] = {TX(3010), made(SHAPE(1211), {Value(11.0), Value(num(v_50335))})}; invoke(t96137, NM(2539), SITE(62224), t96138, uint32_t(2)); }); });
if (truthy(v_50335)) {
(void)({ const Value t96139[] = {Value(15.0)}; call(G.buzz_6849, undefined, t96139, uint32_t(1)); });
}
return undefined;
}
// buttons 197075
Value f6873() { Globals& G = *now_; 
(void)({ const Value t96405 = get(G.body2_6784, NM(18), SITE(62515)); ({ const Value t96406[] = {TX(2647), Value(!!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))))}; invoke(t96405, NM(19), SITE(62516), t96406, uint32_t(2)); }); });
(void)({ Value t96408 = get(G.body2_6784, NM(105), SITE(62519)); ({ const Value t96407 = (truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))) ? get(G.S43_6810, NM(1230), SITE(62517)) : get(G.S43_6810, NM(545), SITE(62518))); set(t96408, NM(545), t96407, SITE(62520)); t96407; }); });
(void)({ Value t96410 = get(G.body2_6784, NM(105), SITE(62522)); ({ const Value t96409 = get(G.S43_6810, NM(2589), SITE(62521)); set(t96410, NM(2589), t96409, SITE(62523)); t96409; }); });
(void)({ const Value t96413 = ({ const Value t96411 = global(NM(5), SITE(62524)); ({ const Value t96412[] = {TX(5157)}; invoke(t96411, NM(2590), SITE(62525), t96412, uint32_t(1)); }); }); ({ const Value t96414[] = {Value(function(w6874, "", 1, {}, 2))}; invoke(t96413, NM(21), SITE(62526), t96414, uint32_t(1)); }); });
(void)({ const Value t96417 = ({ const Value t96415 = global(NM(5), SITE(62527)); ({ const Value t96416[] = {TX(5158)}; invoke(t96415, NM(2590), SITE(62528), t96416, uint32_t(1)); }); }); ({ const Value t96418[] = {Value(function(w6875, "", 1, {}, 2))}; invoke(t96417, NM(21), SITE(62529), t96418, uint32_t(1)); }); });
Value R6_50374 = call(G.ruled2_6894, undefined, nullptr, uint32_t(0));
(void)({ Value t96422 = ({ const Value t96419[] = {TX(5159)}; call(G.__6783, undefined, t96419, uint32_t(1)); }); f61(t96422, (truthy(get(R6_50374, NM(488), SITE(62532))) ? ({ Value t96420 = listed({TX(2), TX(5160), TX(5161)}); element(t96420, get(R6_50374, NM(488), SITE(62530))); }) : ({ Value t96421 = listed({TX(5162), TX(5163), TX(5164)}); element(t96421, get(R6_50374, NM(1495), SITE(62531))); })), TX(5165)); });
(void)f61(({ const Value t96423[] = {TX(5166)}; call(G.__6783, undefined, t96423, uint32_t(1)); }), TX(5167), undefined);
for (Walk t96424(listed({TX(5168), TX(5169)})); t96424.next();) { Value k_50377 = t96424.now();
{
(void)({ const Value t96426 = get(({ const Value t96425[] = {add(TX(1791), k_50377)}; call(G.__6783, undefined, t96425, uint32_t(1)); }), NM(18), SITE(62533)); ({ const Value t96427[] = {TX(2613), Value(!!truthy(element(R6_50374, k_50377)))}; invoke(t96426, NM(19), SITE(62534), t96427, uint32_t(2)); }); });
(void)({ const Value t96429 = ({ const Value t96428[] = {add(TX(1791), k_50377)}; call(G.__6783, undefined, t96428, uint32_t(1)); }); ({ const Value t96430[] = {TX(5170), Value(!!truthy(element(R6_50374, k_50377)))}; invoke(t96429, NM(106), SITE(62535), t96430, uint32_t(2)); }); });
}
}
(void)({ Value t96437 = ({ const Value t96435[] = {TX(5172)}; call(G.__6783, undefined, t96435, uint32_t(1)); }); ({ const Value t96436 = ({ Value t96434 = ({ const Value t96432[] = {TX(5171)}; call(G.__6783, undefined, t96432, uint32_t(1)); }); ({ const Value t96433 = ({ Value t96431 = call(G.ears3_6995, undefined, nullptr, uint32_t(0)); element(t96431, get(G.S43_6810, NM(972), SITE(62536))); }); set(t96434, NM(109), t96433, SITE(62537)); t96433; }); }); set(t96437, NM(109), t96436, SITE(62538)); t96436; }); });
for (Walk t96438(listed({TX(5173), TX(5174)})); t96438.next();) { Value q2_50378 = t96438.now();
(void)({ Value t96443 = get(({ const Value t96441[] = {q2_50378}; call(G.__6783, undefined, t96441, uint32_t(1)); }), NM(105), SITE(62543)); ({ const Value t96442 = ((equal(get(G.S43_6810, NM(972), SITE(62540)), Value(1.0)) && !truthy(({ const Value t96439 = G.BIKE_6906; ({ const Value t96440[] = {get(G.S43_6810, NM(532), SITE(62541))}; invoke(t96439, NM(443), SITE(62542), t96440, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S43_6810, NM(972), SITE(62539))); set(t96443, NM(1464), t96442, SITE(62544)); t96442; }); });
}
{
Value on14_50379 = ({ const bool t96444 = (equal(get(G.S43_6810, NM(545), SITE(62545)), TX(3063)) || equal(get(G.S43_6810, NM(545), SITE(62546)), TX(52))); !t96444 ? Value(t96444) : get(G.tour_7129, NM(1850), SITE(62547)); });
(void)({ const Value t96445 = get(G.body2_6784, NM(18), SITE(62548)); ({ const Value t96446[] = {TX(2904), Value(!!truthy(on14_50379))}; invoke(t96445, NM(19), SITE(62549), t96446, uint32_t(2)); }); });
(void)({ const Value t96447 = get(G.body2_6784, NM(18), SITE(62550)); ({ const Value t96448[] = {TX(5116), Value(!!truthy(({ const Value t96449 = on14_50379; !truthy(t96449) ? t96449 : Value(equal(get(G.S43_6810, NM(972), SITE(62551)), Value(2.0))); })))}; invoke(t96447, NM(19), SITE(62552), t96448, uint32_t(2)); }); });
(void)({ Value t96452 = ({ const Value t96450[] = {TX(5175)}; call(G.__6783, undefined, t96450, uint32_t(1)); }); ({ const bool t96451 = (!truthy(on14_50379) || !equal(get(G.S43_6810, NM(545), SITE(62553)), TX(3063))); set(t96452, NM(1167), Value(t96451), SITE(62554)); t96451; }); });
if (!equal(get(G.S43_6810, NM(545), SITE(62555)), TX(52))) {
(void)({ const Value t96453 = G.strip5_6802; invoke(t96453, NM(2591), SITE(62556), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S43_6810, NM(545), SITE(62557)), TX(3063))) {
(void)({ const Value t96454 = G.tour_7129; invoke(t96454, NM(2592), SITE(62558), nullptr, uint32_t(0)); });
}
for (Walk t96455(listed({TX(5176), TX(5177)})); t96455.next();) { Value q2_50380 = t96455.now();
(void)({ Value t96458 = get(({ const Value t96456[] = {q2_50380}; call(G.__6783, undefined, t96456, uint32_t(1)); }), NM(105), SITE(62559)); ({ const double t96457 = (truthy(on14_50379) ? 1.0 : 0.0); set(t96458, NM(220), Value(t96457), SITE(62560)); t96457; }); });
}
}
(void)({ const Value t96459 = get(G.body2_6784, NM(18), SITE(62561)); ({ const Value t96460[] = {TX(5130), Value(!!truthy(get(R6_50374, NM(780), SITE(62562))))}; invoke(t96459, NM(19), SITE(62563), t96460, uint32_t(2)); }); });
{
Value i_50381 = ({ const Value t96461[] = {TX(5178)}; call(G.__6783, undefined, t96461, uint32_t(1)); });
if (({ Value t96462 = get(get(i_50381, NM(105), SITE(62564)), NM(126), SITE(62565)); !equal(t96462, Value(toStr(get(G.S43_6810, NM(677), SITE(62566))))); })) {
{
(void)({ Value t96464 = get(i_50381, NM(105), SITE(62568)); ({ const Value t96463 = get(G.S43_6810, NM(677), SITE(62567)); set(t96464, NM(126), t96463, SITE(62569)); t96463; }); });
(void)({ const Value t96469 = glue({TX(5179), ({ const Value t96467 = ({ const Value t96465 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t96466[] = {Value(function(w6876, "", 1, {}, 2))}; invoke(t96465, NM(16), SITE(62570), t96466, uint32_t(1)); }); }); ({ const Value t96468[] = {TX(2)}; invoke(t96467, NM(17), SITE(62571), t96468, uint32_t(1)); }); }), TX(5180)}); set(i_50381, NM(108), t96469, SITE(62572)); t96469; });
}
}
}
(void)({ Value t96473 = ({ const Value t96471[] = {TX(5181)}; call(G.__6783, undefined, t96471, uint32_t(1)); }); ({ const Value t96472 = get(({ Value t96470 = G.LEVELS3_4808; element(t96470, get(G.S43_6810, NM(677), SITE(62573))); }), NM(91), SITE(62574)); set(t96473, NM(109), t96472, SITE(62575)); t96472; }); });
(void)({ const Value t96475 = get(({ const Value t96474[] = {TX(5182)}; call(G.__6783, undefined, t96474, uint32_t(1)); }), NM(18), SITE(62576)); ({ const Value t96476[] = {TX(5183), Value(less(lengthOf(({ const Value t96477[] = {get(G.S43_6810, NM(677), SITE(62577)), R6_50374}; call(G.changed_4809, undefined, t96477, uint32_t(2)); }), SITE(62578)), Value(0.0), 1))}; invoke(t96475, NM(19), SITE(62579), t96476, uint32_t(2)); }); });
(void)({ Value t96481 = ({ const Value t96479[] = {TX(5182)}; call(G.__6783, undefined, t96479, uint32_t(1)); }); ({ const Value t96480 = add(TX(5184), ({ const Value t96478[] = {get(G.S43_6810, NM(677), SITE(62580)), R6_50374}; call(G.levelName_4810, undefined, t96478, uint32_t(2)); })); set(t96481, NM(107), t96480, SITE(62581)); t96480; }); });
(void)({ const Value t96482 = get(G.body2_6784, NM(18), SITE(62582)); ({ const Value t96483[] = {TX(5185), Value(!truthy(get(R6_50374, NM(63), SITE(62583))))}; invoke(t96482, NM(19), SITE(62584), t96483, uint32_t(2)); }); });
(void)({ const Value t96485 = get(({ const Value t96484[] = {TX(5186)}; call(G.__6783, undefined, t96484, uint32_t(1)); }), NM(18), SITE(62585)); ({ const Value t96486[] = {TX(2613), Value(!!truthy(get(G.S43_6810, NM(2545), SITE(62586))))}; invoke(t96485, NM(19), SITE(62587), t96486, uint32_t(2)); }); });
if ((!equal(get(G.S43_6810, NM(1230), SITE(62588)), TX(3063)) || !truthy(({ Value t96488; t96488 = ({ const Value t96490 = get(get(({ const Value t96489[] = {TX(5186)}; call(G.__6783, undefined, t96489, uint32_t(1)); }), NM(105), SITE(62589)), NM(103), SITE(62590)); if (t96490.none()) goto L96487; ({ const Value t96491[] = {TX(5187)}; invoke(t96490, NM(201), SITE(62591), t96491, uint32_t(1)); }); }); L96487: t96488; })))) {
(void)({ Value t96493 = ({ const Value t96492[] = {TX(5186)}; call(G.__6783, undefined, t96492, uint32_t(1)); }); f61(t96493, (equal(get(G.S43_6810, NM(1230), SITE(62592)), TX(3063)) ? TX(5187) : TX(5188)), undefined); });
}
(void)({ Value t96497 = ({ const Value t96495[] = {TX(5189)}; call(G.__6783, undefined, t96495, uint32_t(1)); }); ({ const Value t96496 = get(({ Value t96494 = G.DIST2_24; element(t96494, get(G.S43_6810, NM(1458), SITE(62593))); }), NM(91), SITE(62594)); set(t96497, NM(109), t96496, SITE(62595)); t96496; }); });
(void)f6901();
return undefined;
}
// function 197104
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     Value k_50382 = c[0]; 
return glue({TX(3000), Value(((num(k_50382) * 4.0) + 0.5)), TX(2988), Value((11.0 - (2.5 * num(k_50382)))), TX(5190), Value((4.0 + (2.5 * num(k_50382)))), TX(5191), Value((less(k_50382, get(G.S43_6810, NM(677), SITE(62605)), 2) ? 1.0 : 0.28)), TX(3002)});
}
// worry 936
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value k_50994 = c[0]; Value v_50995 = c[1]; Value warn_50996 = c[2]; Value alarm_50997 = c[3]; 
return (equal(k_50994, TX(3303)) ? (less(v_50995, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(65198)) : (less(v_50995, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(65199)) : get(G.C_30, NM(211), SITE(65200)))) : (truthy(({ const Value t98994 = alarm_50997; !truthy(t98994) ? t98994 : Value(less(v_50995, alarm_50997, 3)); })) ? get(G.C_30, NM(24), SITE(65201)) : (truthy(({ const Value t98993 = warn_50996; !truthy(t98993) ? t98993 : Value(less(v_50995, warn_50996, 3)); })) ? get(G.C_30, NM(32), SITE(65202)) : get(G.C_30, NM(211), SITE(65203)))));
}
// function 992
Value w7091(const Call& c) { (void)c;   const Value k_51062 = c.fn->held_()[0];  Value c2_51063 = c[0]; 
return Value(equal(get(c2_51063, NM(152), SITE(65467)), k_51062));
}
// function 996
Value w7095(const Call& c) { (void)c;     Value q2_51068 = c[0]; 
return ({ Value t99226 = element(q2_51068, 0.0); add(t99226, Value(std::ceil(num(element(q2_51068, 1.0))))); });
}
// function 1404
Value w7148(const Call& c) { (void)c;   const Value b_51337 = c.fn->held_()[0]; const Value X_51331 = c.fn->held_()[1]; const Value Y_51344 = c.fn->held_()[2]; const Value ys2_51350 = c.fn->held_()[3];  Value r4_51354 = c[0]; Value i_51355 = c[1]; 
return (truthy(i_51355) ? ({ const Value t99811 = b_51337; ({ const Value t99812[] = {({ const Value t99813[] = {r4_51354}; call(X_51331, undefined, t99813, uint32_t(1)); }), ({ const Value t99814[] = {element(ys2_51350, i_51355)}; call(Y_51344, undefined, t99814, uint32_t(1)); })}; invoke(t99811, NM(276), SITE(65979), t99812, uint32_t(2)); }); }) : ({ const Value t99815 = b_51337; ({ const Value t99816[] = {({ const Value t99817[] = {r4_51354}; call(X_51331, undefined, t99817, uint32_t(1)); }), ({ const Value t99818[] = {element(ys2_51350, i_51355)}; call(Y_51344, undefined, t99818, uint32_t(1)); })}; invoke(t99815, NM(326), SITE(65980), t99816, uint32_t(2)); }); }));
}
// live 2206
Value w7217(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value TAU90_51412 = c.fn->held_()[4]; const Value clk2_51402 = c.fn->held_()[5]; const Value SOFT11_51420 = c.fn->held_()[6]; const Value TOP17_51424 = c.fn->held_()[7]; const Value bodyOf3_51414 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_51802 = c[0]; Value S44_51803 = c[1]; Value D11_51804 = c[2]; Value v_51805 = c[3]; 
Value t_51806 = get(v_51805, NM(174), SITE(66638)); Value N8_51807 = TX(5783); Value d_51808 = construct(global(NM(745), SITE(66639)), nullptr, uint32_t(0));
(void)({ const Value t100920 = listed({({ const Value t100916[] = {t_51806, D11_51804}; call(fuel2_51408, undefined, t100916, uint32_t(2)); }), ({ const Value t100917[] = {t_51806}; call(water5_51407, undefined, t100917, uint32_t(1)); }), ({ const Value t100918[] = {t_51806}; call(oilP2_51405, undefined, t100918, uint32_t(1)); }), ({ const Value t100919[] = {Value((truthy(get(t_51806, NM(2543), SITE(66641))) ? 0.56 : (truthy(get(v_51805, NM(220), SITE(66640))) ? 0.36 : 0.5)))}; call(clamp67_51404, undefined, t100919, uint32_t(1)); })}); ({ const Value t100921[] = {Value(function(w7218, "", 2, {p_51802, N8_51807, self}, 2))}; invoke(t100920, NM(21), SITE(66642), t100921, uint32_t(1)); }); });
double h4_51809 = ({ double t100924 = Jmod(num(({ const Value t100922 = d_51808; invoke(t100922, NM(1389), SITE(66643), nullptr, uint32_t(0)); })), 12.0); (t100924 + (num(({ const Value t100923 = d_51808; invoke(t100923, NM(1390), SITE(66644), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51810 = ({ const Value t100925 = d_51808; invoke(t100925, NM(1390), SITE(66645), nullptr, uint32_t(0)); });
(void)({ const Value t100926 = p_51802; ({ const Value t100927[] = {Value((-110.0)), Value(2.0), Value((((h4_51809 / 12.0) * num(TAU90_51412)) - (M_PI / 2.0))), TX(5537), Value(14.0), Value(2.4), TX(5784), Value(0.0)}; invoke(t100926, NM(1520), SITE(66646), t100927, uint32_t(8)); }); });
(void)({ const Value t100928 = p_51802; ({ const Value t100929[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51810) / 60.0) * num(TAU90_51412)) - (M_PI / 2.0))), TX(5537), Value(21.0), Value(1.8), TX(5784), Value(0.0)}; invoke(t100928, NM(1520), SITE(66647), t100929, uint32_t(8)); }); });
(void)({ const Value t100930 = p_51802; ({ const Value t100931[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5785)}; invoke(t100930, NM(349), SITE(66648), t100931, uint32_t(4)); }); });
{
Value a2_51813 = ({ const Value t100932 = p_51802; ({ const Value t100933[] = {S44_51803, get(v_51805, NM(0), SITE(66649))}; invoke(t100932, NM(1510), SITE(66650), t100933, uint32_t(2)); }); }); double c2_51814 = std::cos(num(a2_51813)); double s2_51815 = std::sin(num(a2_51813));
(void)({ const Value t100934 = p_51802; ({ const Value t100935[] = {TX(5786), Value(4.6), Value(((-110.0) + (c2_51814 * 34.0))), Value((2.0 + (s2_51815 * 34.0))), Value(((-110.0) + (c2_51814 * 50.0))), Value((2.0 + (s2_51815 * 50.0)))}; invoke(t100934, NM(49), SITE(66651), t100935, uint32_t(6)); }); });
(void)({ const Value t100936 = p_51802; ({ const Value t100937[] = {TX(5786), Value(3.0), Value(((-110.0) + (c2_51814 * 48.0))), Value((2.0 + (s2_51815 * 48.0))), Value(((-110.0) + (c2_51814 * 64.0))), Value((2.0 + (s2_51815 * 64.0)))}; invoke(t100936, NM(49), SITE(66652), t100937, uint32_t(6)); }); });
}
(void)f7160(p_51802, get(v_51805, NM(1119), SITE(66653)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ Value t100940 = get(v_51805, NM(38), SITE(66654)); f7160(p_51802, t100940, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100938 = v_51805; ({ const Value t100939[] = {TX(5515), TX(5536)}; invoke(t100938, NM(190), SITE(66655), t100939, uint32_t(2)); }); }), undefined, SOFT11_51420); });
(void)({ const Value t100941 = p_51802; ({ const Value t100942[] = {Value(26.0), Value(2.0), ({ const Value t100943[] = {Value(((-130.0) + (260.0 * num(f7165(v_51805, f7161(D11_51804, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100943, uint32_t(1)); }), TX(5537), Value(52.0), Value(4.0), N8_51807, Value(9.0)}; invoke(t100941, NM(1520), SITE(66656), t100942, uint32_t(8)); }); });
(void)({ const Value t100944 = p_51802; ({ const Value t100945[] = {Value(26.0), Value(2.0), Value(7.0), TX(5539)}; invoke(t100944, NM(349), SITE(66657), t100945, uint32_t(4)); }); });
(void)({ const Value t100946 = p_51802; ({ const Value t100947[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5540)}; invoke(t100946, NM(48), SITE(66658), t100947, uint32_t(5)); }); });
return undefined;
}
// function 2987
Value w7283(const Call& c) { (void)c;   const Value p_52283 = c.fn->held_()[0]; const Value v_52286 = c.fn->held_()[1]; const Value on14_52290 = c.fn->held_()[2];  const Value t102127 = listOf(c[0]); Value x_52291 = element(t102127, 0.0); Value y_52292 = element(t102127, 1.0); Value c2_52293 = element(t102127, 2.0); Value i_52294 = c[1]; 
(void)({ const Value t102128 = p_52283; ({ const Value t102129[] = {x_52291, y_52292, Value(7.4), TX(4832)}; invoke(t102128, NM(349), SITE(67355), t102129, uint32_t(4)); }); });
(void)({ const Value t102130 = p_52283; ({ const Value t102131[] = {x_52291, y_52292, Value(6.0), c2_52293, ({ const Value t102132 = get(v_52286, NM(72), SITE(67356)); truthy(t102132) ? t102132 : element(on14_52290, i_52294); }), TX(5986)}; invoke(t102130, NM(133), SITE(67357), t102131, uint32_t(6)); }); });
return undefined;
}
// back 3638
Value w7345(const Call& c) { (void)c;   const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1];  Value p_52714 = c[0]; Value S44_52715 = c[1]; Value D11_52716 = c[2]; 
Value I2_52717 = TX(1897); Value st6_52718 = made(SHAPE(1271), {Value(0.58), Value(0.15), Value(1.0)}); Value x_52719 = get(p_52714, NM(7), SITE(67906));
(void)({ const Value t103096 = p_52714; ({ const Value t103097[] = {row({-138.0, 64.0, -128.0, -84.0, 130.0, -74.0, 150.0, 40.0, 120.0, 70.0}), listed({Value(14.0), Value(30.0), Value(30.0), Value(20.0), Value(10.0)}), TX(685), TX(5517), Value(1.2)}; invoke(t103096, NM(509), SITE(67907), t103097, uint32_t(5)); }); });
Value bar4_52720 = row({-164.0, 62.0, -96.0, 66.0, -46.0, 90.0, 46.0, 90.0, 96.0, 66.0, 164.0, 62.0});
(void)({ const Value t103098 = TX(225); set(x_52719, NM(303), t103098, SITE(67908)); t103098; });
for (Walk t103099(listed({listed({Value(17.0), TX(5527), Value(0.0)}), listed({Value(14.4), ({ const Value t103101 = p_52714; ({ const Value t103102[] = {Value(0.0), Value(54.0), Value(0.0), Value(98.0), TX(6008), TX(670), TX(6124)}; invoke(t103101, NM(335), SITE(67909), t103102, uint32_t(7)); }); }), Value(0.0)}), listed({Value(3.0), TX(4809), Value((-3.4))})})); t103099.next();) { const Value t103100 = listOf(t103099.now()); Value w_52721 = element(t103100, 0.0); Value c2_52722 = element(t103100, 1.0); Value o_52723 = element(t103100, 2.0);
{
(void)({ const Value t103103 = c2_52722; set(x_52719, NM(289), t103103, SITE(67910)); t103103; });
(void)({ const Value t103104 = w_52721; set(x_52719, NM(290), t103104, SITE(67911)); t103104; });
(void)({ const Value t103105 = x_52719; invoke(t103105, NM(119), SITE(67912), nullptr, uint32_t(0)); });
{ double i_52724 = 0.0;
for (; ({ double t103107 = i_52724; less(Value(t103107), lengthOf(bar4_52720, SITE(67913)), 0); }); (void)(i_52724 = (i_52724 + 2.0))) {
(void)({ const Value t103108 = x_52719; ({ const Value t103109[] = {element(bar4_52720, i_52724), add(element(bar4_52720, (i_52724 + 1.0)), o_52723)}; invoke(t103108, NM(276), SITE(67914), t103109, uint32_t(2)); }); });
} }
if (!truthy(get(p_52714, NM(66), SITE(67915)))) {
(void)({ const Value t103110 = x_52719; invoke(t103110, NM(291), SITE(67916), nullptr, uint32_t(0)); });
}
}
}
for (Walk t103111(listed({listed({Value((-66.0)), Value((-12.0)), Value(84.0)}), listed({Value(84.0), Value(2.0), Value(67.0)})})); t103111.next();) { const Value t103112 = listOf(t103111.now()); Value X_52725 = element(t103112, 0.0); Value Y_52726 = element(t103112, 1.0); Value r4_52727 = element(t103112, 2.0);
{
(void)({ const Value t103113 = p_52714; ({ const Value t103114[] = {X_52725, Y_52726, r4_52727, TX(5517)}; invoke(t103113, NM(349), SITE(67917), t103114, uint32_t(4)); }); });
(void)({ const Value t103115 = p_52714; ({ const Value t103116[] = {X_52725, Y_52726, Value((num(r4_52727) - 1.2)), ({ const Value t103117 = p_52714; ({ const Value t103118[] = {Value(0.0), Value((num(Y_52726) - num(r4_52727))), Value(0.0), add(Y_52726, r4_52727), TX(5903), TX(5790), TX(5773)}; invoke(t103117, NM(335), SITE(67918), t103118, uint32_t(7)); }); })}; invoke(t103115, NM(349), SITE(67919), t103116, uint32_t(4)); }); });
(void)({ const Value t103119 = p_52714; ({ const Value t103120[] = {X_52725, Y_52726, Value((num(r4_52727) - 7.0)), TX(5551)}; invoke(t103119, NM(349), SITE(67920), t103120, uint32_t(4)); }); });
}
}
(void)({ const Value t103121 = p_52714; ({ const Value t103122[] = {Value((-66.0)), Value((-12.0)), Value(75.0), TX(6125), TX(6126)}; invoke(t103121, NM(930), SITE(67921), t103122, uint32_t(5)); }); });
(void)({ const Value t103123[] = {p_52714, Value((-66.0)), Value((-12.0)), Value(73.0), Value(220.0), made(SHAPE(1338), {Value((-140.0)), Value(140.0), Value(20.0), Value(11.0), st6_52718, I2_52717, listed({Value(0.15), Value(0.09)}), listed({Value(2.8), Value(1.5)}), Value(0.7), Value(0.36)})}; call(figured_51432, undefined, t103123, uint32_t(6)); });
(void)({ const Value t103124 = p_52714; ({ const Value t103125[] = {get(U2_51413, NM(126), SITE(67922)), Value((-66.0)), Value((-36.0)), Value(8.0), TX(4834)}; invoke(t103124, NM(440), SITE(67923), t103125, uint32_t(5)); }); });
(void)({ const Value t103126 = p_52714; ({ const Value t103127[] = {Value(84.0), Value(2.0), Value(59.0), TX(408), TX(5527)}; invoke(t103126, NM(930), SITE(67924), t103127, uint32_t(5)); }); });
(void)({ const Value t103128 = p_52714; ({ const Value t103129[] = {S44_52715, get(S44_52715, NM(24), SITE(67925)), get(S44_52715, NM(130), SITE(67926)), Value(50.0), Value(4.0), TX(6066)}; invoke(t103128, NM(1121), SITE(67927), t103129, uint32_t(6)); }); });
(void)({ const Value t103130 = p_52714; ({ const Value t103131[] = {S44_52715, Value(56.0), made(SHAPE(1300), {listed({Value(9.0), Value(5.4), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5481), TX(6127), TX(6127)})})}; invoke(t103130, NM(2748), SITE(67928), t103131, uint32_t(3)); }); });
(void)({ const Value t103132 = p_52714; ({ const Value t103133[] = {S44_52715, Value(38.5), Value(11.0), TX(5481), made(SHAPE(1298), {st6_52718, TX(5795)})}; invoke(t103132, NM(2749), SITE(67929), t103133, uint32_t(5)); }); });
(void)({ const Value t103134 = p_52714; ({ const Value t103135[] = {add(TX(5781), get(S44_52715, NM(2750), SITE(67930))), Value(84.0), Value((-15.0)), Value(6.4), TX(6128), made(SHAPE(1301), {Value(44.0)})}; invoke(t103134, NM(440), SITE(67931), t103135, uint32_t(6)); }); });
(void)({ const Value t103136 = p_52714; ({ const Value t103137[] = {Value((-31.0)), Value(76.0), Value(62.0), Value(22.0), Value(4.0), ({ const Value t103138 = p_52714; ({ const Value t103139[] = {Value(0.0), Value(76.0), Value(0.0), Value(98.0), TX(5875), TX(685)}; invoke(t103138, NM(335), SITE(67932), t103139, uint32_t(6)); }); }), TX(5517), Value(1.2)}; invoke(t103136, NM(488), SITE(67933), t103137, uint32_t(8)); }); });
for (Walk t103140(listed({Value((-23.0)), Value(23.0)})); t103140.next();) { Value X_52728 = t103140.now();
{
(void)({ const Value t103141 = p_52714; ({ const Value t103142[] = {X_52728, Value(87.0), Value(4.2), TX(6129)}; invoke(t103141, NM(349), SITE(67934), t103142, uint32_t(4)); }); });
(void)({ const Value t103143 = p_52714; ({ const Value t103144[] = {X_52728, Value(87.0), Value(2.0), TX(5527)}; invoke(t103143, NM(349), SITE(67935), t103144, uint32_t(4)); }); });
}
}
return undefined;
}
// disc 4612
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52982 = c[0]; Value py2_52983 = c[1]; Value r4_52984 = c[2]; Value c2_52985 = c[3]; 
if (truthy(({ const Value t103586 = self; ({ const Value t103587[] = {px3_52982, py2_52983}; invoke(t103586, NM(1144), SITE(68221), t103587, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52986 = get(self, NM(7), SITE(68222));
(void)({ const Value t103588 = c2_52985; set(x_52986, NM(27), t103588, SITE(68223)); t103588; });
(void)({ const Value t103589 = x_52986; invoke(t103589, NM(119), SITE(68224), nullptr, uint32_t(0)); });
(void)({ const Value t103590 = x_52986; ({ const Value t103591[] = {px3_52982, py2_52983, r4_52984, Value(0.0), Value(G.TAU2_135)}; invoke(t103590, NM(275), SITE(68225), t103591, uint32_t(5)); }); });
(void)({ const Value t103592 = x_52986; invoke(t103592, NM(204), SITE(68226), nullptr, uint32_t(0)); });
return undefined;
}
// box 4952
Value w7433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53252 = c[0]; Value t_53253 = c[1]; Value w_53254 = c[2]; Value h4_53255 = c[3]; Value r4_53256 = c[4]; Value c2_53257 = c[5]; Value e_53258 = c[6]; Value ew_53259 = c[7]; 
if (truthy(({ const Value t104060 = get(self, NM(36), SITE(68547)); !truthy(t104060) ? t104060 : ({ const Value t104058 = self; ({ const Value t104059[] = {add(l_53252, Value((num(w_53254) / 2.0))), add(t_53253, Value((num(h4_53255) / 2.0)))}; invoke(t104058, NM(159), SITE(68548), t104059, uint32_t(2)); }); }); }))) {
(void)({ const Value t104061[] = {l_53252, t_53253, w_53254, h4_53255, r4_53256, c2_53257, e_53258, ew_53259}; call(superGet(HOMECLASS, NM(488), false, self), self, t104061, uint32_t(8)); });
} else {
if (truthy(({ const Value t104062 = c2_53257; !truthy(t104062) ? t104062 : Value(equal(get(self, NM(947), SITE(68549)), c2_53257)); }))) {
(void)({ const Value t104063[] = {l_53252, t_53253, w_53254, h4_53255, r4_53256, ({ const Value t104067 = get(self, NM(116), SITE(68550)); truthy(t104067) ? t104067 : ({ const Value t104064[] = {({ const Value t104065[] = {TX(5757), ({ const Value t104066 = get(self, NM(126), SITE(68551)); truthy(t104066) ? t104066 : TX(6163); }), Value(0.5)}; call(G.toward_152, undefined, t104065, uint32_t(3)); }), TX(365), Value(0.25)}; call(G.toward_152, undefined, t104064, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(488), false, self), self, t104063, uint32_t(6)); });
} else {
if (truthy(({ const Value t104075 = ({ const Value t104068 = c2_53257; !truthy(t104068) ? t104068 : Value(equal(get(self, NM(2772), SITE(68552)), c2_53257)); }); truthy(t104075) ? t104075 : ({ const bool t104074 = equal(Value(kindOf(c2_53257)), TX(495)); !t104074 ? Value(t104074) : ({ const Value t104073 = ({ const Value t104069 = self; ({ const Value t104070[] = {c2_53257}; invoke(t104069, NM(1752), SITE(68553), t104070, uint32_t(1)); }); }); truthy(t104073) ? t104073 : Value((less(get(({ const Value t104071[] = {c2_53257}; call(G.hue_149, undefined, t104071, uint32_t(1)); }), NM(103), SITE(68554)), Value(0.6), 1) && less(get(({ const Value t104072[] = {c2_53257}; call(G.hue_149, undefined, t104072, uint32_t(1)); }), NM(117), SITE(68555)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t104076[] = {l_53252, t_53253, w_53254, h4_53255, r4_53256, c2_53257}; call(superGet(HOMECLASS, NM(488), false, self), self, t104076, uint32_t(6)); });
} else {
{
(void)({ const Value t104077 = get(self, NM(7), SITE(68556)); invoke(t104077, NM(119), SITE(68557), nullptr, uint32_t(0)); });
(void)({ const Value t104078 = get(self, NM(7), SITE(68558)); ({ const Value t104079[] = {l_53252, t_53253, w_53254, h4_53255}; invoke(t104078, NM(120), SITE(68559), t104079, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// water 5006
Value w7446(const Call& c) { (void)c;     Value t_53294 = c[0]; 
return Value(((num(({ const Value t104132 = get(t_53294, NM(2710), SITE(68598)); !t104132.none() ? t104132 : Value(20.0); })) - 20.0) / 110.0));
}
// live 6334
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value p_53859 = c[0]; Value S44_53860 = c[1]; Value D11_53861 = c[2]; Value v_53862 = c[3]; 
Value t_53863 = get(v_53862, NM(174), SITE(69855));
(void)({ const Value t106121 = listed({({ const Value t106116[] = {t_53863, D11_53861}; call(G.press_158, undefined, t106116, uint32_t(2)); }), ({ const Value t106117[] = {t_53863}; call(G.oilP_154, undefined, t106117, uint32_t(1)); }), ({ const Value t106118[] = {t_53863}; call(G.volt_159, undefined, t106118, uint32_t(1)); }), ({ const Value t106119[] = {t_53863}; call(G.water_156, undefined, t106119, uint32_t(1)); }), ({ const Value t106120[] = {t_53863, D11_53861}; call(G.fuel_157, undefined, t106120, uint32_t(2)); })}); ({ const Value t106122[] = {Value(function(w7555, "", 2, {p_53859}, 2))}; invoke(t106121, NM(21), SITE(69856), t106122, uint32_t(1)); }); });
(void)({ const Value t106123 = p_53859; ({ const Value t106124[] = {get(v_53862, NM(38), SITE(69857)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t106125 = v_53862; ({ const Value t106126[] = {TX(6017), TX(6397)}; invoke(t106125, NM(190), SITE(69858), t106126, uint32_t(2)); }); }), ({ Obj* t106127 = object(2); copyInto(t106127, G.SANS_166); t106127->put(NM(1961), Value(15.0)); Value{t106127}; })}; invoke(t106123, NM(2747), SITE(69859), t106124, uint32_t(6)); }); });
(void)({ const Value t106128 = p_53859; ({ const Value t106129[] = {get(v_53862, NM(1119), SITE(69860)), Value(1.0), Value(68.8), Value(10.5), TX(6017), ({ Obj* t106130 = object(2); copyInto(t106130, G.SANS_166); t106130->put(NM(1961), Value(21.0)); Value{t106130}; })}; invoke(t106128, NM(2747), SITE(69861), t106129, uint32_t(6)); }); });
(void)({ const Value t106131 = p_53859; ({ const Value t106132[] = {get(v_53862, NM(2755), SITE(69862)), Value(24.0), Value(69.2), Value(6.0), TX(6395), made(SHAPE(1301), {Value(19.0)})}; invoke(t106131, NM(39), SITE(69863), t106132, uint32_t(6)); }); });
(void)({ const Value t106133 = p_53859; ({ const Value t106134[] = {Value(0.0), Value(4.0), ({ const Value t106135 = p_53859; ({ const Value t106136[] = {S44_53860, get(v_53862, NM(0), SITE(69864))}; invoke(t106135, NM(1510), SITE(69865), t106136, uint32_t(2)); }); }), TX(5537), Value(47.0), Value(4.4), TX(5562), Value(9.0)}; invoke(t106133, NM(1520), SITE(69866), t106134, uint32_t(8)); }); });
(void)({ const Value t106137 = p_53859; ({ const Value t106138[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t106139 = p_53859; ({ const Value t106140[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t106139, NM(312), SITE(69867), t106140, uint32_t(3)); }); })}; invoke(t106137, NM(349), SITE(69868), t106138, uint32_t(4)); }); });
return undefined;
}
// back 6649
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value p_54013 = c[0]; Value S44_54014 = c[1]; 
(void)({ const Value t106583 = p_54013; ({ const Value t106584[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t106585 = p_54013; ({ const Value t106586[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6076), TX(5847)}; invoke(t106585, NM(335), SITE(70171), t106586, uint32_t(6)); }); }), TX(6215), Value(1.4)}; invoke(t106583, NM(488), SITE(70172), t106584, uint32_t(8)); }); });
(void)({ const Value t106587 = p_54013; ({ const Value t106588[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t106589 = p_54013; ({ const Value t106590[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t106589, NM(312), SITE(70173), t106590, uint32_t(3)); }); })}; invoke(t106587, NM(488), SITE(70174), t106588, uint32_t(6)); }); });
(void)({ const Value t106591 = p_54013; ({ const Value t106592[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5517)}; invoke(t106591, NM(488), SITE(70175), t106592, uint32_t(6)); }); });
for (Walk t106593(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t106593.next();) { const Value t106594 = listOf(t106593.now()); Value y_54015 = element(t106594, 0.0); Value h4_54016 = element(t106594, 1.0);
{
(void)({ const Value t106595 = p_54013; ({ const Value t106596[] = {Value(38.0), y_54015, Value(70.0), h4_54016, Value(8.0), ({ const Value t106597 = p_54013; ({ const Value t106598[] = {Value(73.0), add(y_54015, Value(20.0)), Value(40.0)}; invoke(t106597, NM(312), SITE(70176), t106598, uint32_t(3)); }); })}; invoke(t106595, NM(488), SITE(70177), t106596, uint32_t(6)); }); });
(void)({ const Value t106599 = p_54013; ({ const Value t106600[] = {Value(42.0), add(y_54015, Value(4.0)), Value(62.0), Value((num(h4_54016) - 8.0)), Value(5.0), TX(5544)}; invoke(t106599, NM(488), SITE(70178), t106600, uint32_t(6)); }); });
}
}
(void)({ const Value t106601 = p_54013; ({ const Value t106602[] = {TX(5732), Value(73.0), Value((-31.0)), Value(7.4), TX(6149), made(SHAPE(1374), {TX(5979), Value(5.0)})}; invoke(t106601, NM(440), SITE(70179), t106602, uint32_t(6)); }); });
(void)({ const Value t106603 = p_54013; ({ const Value t106604[] = {add(TX(5781), get(S44_54014, NM(2750), SITE(70180))), Value(73.0), Value(53.0), Value(8.0), TX(6634), made(SHAPE(1364), {TX(5979), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t106603, NM(440), SITE(70181), t106604, uint32_t(6)); }); });
(void)({ const Value t106605 = p_54013; ({ const Value t106606[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5856)}; invoke(t106605, NM(120), SITE(70182), t106606, uint32_t(5)); }); });
(void)({ const Value t106607 = p_54013; ({ const Value t106608[] = {Value((Jround((num(get(S44_54014, NM(24), SITE(70183))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6635), ({ Obj* t106609 = object(2); copyInto(t106609, G.SANS_166); t106609->put(NM(1961), Value(60.0)); Value{t106609}; })}; invoke(t106607, NM(2747), SITE(70184), t106608, uint32_t(6)); }); });
return undefined;
}
// function 6730
Value w7607(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_54055 = c.fn->held_()[0]; const Value S44_54053 = c.fn->held_()[1]; const Value p_54052 = c.fn->held_()[2];  Value i_54057 = c[0]; Value f4_54058 = c[1]; 
if (truthy(({ const Value t106717 = v_54055; ({ const Value t106718[] = {Value((num(f4_54058) * num(get(S44_54053, NM(130), SITE(70256)))))}; invoke(t106717, NM(66), SITE(70257), t106718, uint32_t(1)); }); }))) {
(void)({ const Value t106719 = self; ({ const Value t106720[] = {p_54052, f4_54058, (({ double t106721 = (num(f4_54058) * num(get(S44_54053, NM(130), SITE(70258)))); less(Value(t106721), get(S44_54053, NM(24), SITE(70259)), 3); }) ? TX(6651) : TX(6652))}; invoke(t106719, NM(1734), SITE(70260), t106720, uint32_t(3)); }); });
}
return undefined;
}
// on 7762
Value w7712(const Call& c) { Globals& G = *now_; (void)c;     Value p_54611 = c[0]; Value v_54612 = c[1]; Value t_54613 = c[2]; 
Value I2_54614 = TX(6747); double n3_54616 = 38.0;
{ double i_54618 = 0.0;
for (; (i_54618 < n3_54616); (i_54618 = (i_54618 + 1.0))) {
(void)({ const Value t107972[] = {p_54611, Value(0.0), Value(4.2), Value((({ double t107974 = (i_54618 / n3_54616); (t107974 >= ({ Value t107973 = get(v_54612, NM(24), SITE(71487)); (num(t107973) / num(get(v_54612, NM(130), SITE(71488)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7713((i_54618 / n3_54616)), Value(0.012)), Value((num(f7713(((i_54618 + 1.0) / n3_54616))) - 0.012)), (({ double t107976 = (i_54618 / n3_54616); (t107976 < ({ Value t107975 = get(v_54612, NM(0), SITE(71489)); (num(t107975) / num(get(v_54612, NM(130), SITE(71490)))); })); }) ? I2_54614 : TX(6748))}; call(G.wedge_217, undefined, t107972, uint32_t(8)); });
} }
{ double i_54619 = 0.0;
for (; ({ double t107978 = i_54619; (t107978 <= (num(get(v_54612, NM(130), SITE(71491))) / 1000.0)); }); (void)(i_54619 = (i_54619 + 2.0))) {
{
Value g_54620 = f7713(({ double t107979 = (i_54619 * 1000.0); (t107979 / num(get(v_54612, NM(130), SITE(71492)))); }));
(void)({ const Value t107980 = p_54611; ({ const Value t107981[] = {Value(i_54619), Value((std::cos(num(g_54620)) * 5.9)), Value((3.8 + (std::sin(num(g_54620)) * 5.7))), Value(1.1), I2_54614}; invoke(t107980, NM(2681), SITE(71493), t107981, uint32_t(5)); }); });
}
} }
(void)({ const Value t107982 = p_54611; ({ const Value t107983[] = {get(v_54612, NM(1119), SITE(71494)), Value(0.0), Value(1.4), Value(2.4), I2_54614, Value(0.0), made(SHAPE(1370), {Value(0.06)})}; invoke(t107982, NM(2754), SITE(71495), t107983, uint32_t(7)); }); });
(void)({ const Value t107984 = p_54611; ({ const Value t107985[] = {get(G.U_21, NM(126), SITE(71496)), Value(0.0), Value(3.6), Value(1.05), I2_54614}; invoke(t107984, NM(2791), SITE(71497), t107985, uint32_t(5)); }); });
(void)({ const Value t107986 = p_54611; ({ const Value t107987[] = {TX(5976), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54614}; invoke(t107986, NM(1630), SITE(71498), t107987, uint32_t(5)); }); });
(void)({ const Value t107988 = p_54611; ({ const Value t107989[] = {Value(Jround(num(get(v_54612, NM(777), SITE(71499))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54614, Value(0.0)}; invoke(t107988, NM(2754), SITE(71500), t107989, uint32_t(6)); }); });
(void)({ const Value t107990 = p_54611; ({ const Value t107991[] = {TX(5977), Value(6.0), Value((-4.6)), Value(1.5), I2_54614}; invoke(t107990, NM(1630), SITE(71501), t107991, uint32_t(5)); }); });
(void)({ const Value t107992 = p_54611; ({ const Value t107993[] = {Value(Jround(num(get(v_54612, NM(2544), SITE(71502))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54614, Value(0.0)}; invoke(t107992, NM(2754), SITE(71503), t107993, uint32_t(6)); }); });
return undefined;
}
// reset 9747
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109946 = null; set(self, NM(2594), t109946, SITE(73241)); t109946; });
return undefined;
}
// constructor 10238
Value w7953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110628 = 0.0; set(self, NM(1230), Value(t110628), SITE(73806)); t110628; });
(void)({ const bool t110629 = false; set(self, NM(1892), Value(t110629), SITE(73807)); t110629; });
(void)({ const double t110630 = 0.0; set(self, NM(81), Value(t110630), SITE(73808)); t110630; });
(void)({ const bool t110631 = false; set(self, NM(158), Value(t110631), SITE(73809)); t110631; });
(void)({ const double t110632 = 0.0; set(self, NM(174), Value(t110632), SITE(73810)); t110632; });
(void)({ const double t110633 = 0.0; set(self, NM(1136), Value(t110633), SITE(73811)); t110633; });
(void)({ const double t110634 = 0.0; set(self, NM(698), Value(t110634), SITE(73812)); t110634; });
(void)({ const double t110635 = 0.0; set(self, NM(729), Value(t110635), SITE(73813)); t110635; });
(void)({ const double t110636 = 0.0; set(self, NM(1804), Value(t110636), SITE(73814)); t110636; });
(void)({ const double t110637 = 0.0; set(self, NM(2880), Value(t110637), SITE(73815)); t110637; });
(void)({ const Value t110638 = element(G.WAY_358, 2.0); set(self, NM(762), t110638, SITE(73816)); t110638; });
(void)({ const double t110639 = 9.0; set(self, NM(2251), Value(t110639), SITE(73817)); t110639; });
(void)({ const double t110640 = 99.0; set(self, NM(446), Value(t110640), SITE(73818)); t110640; });
return self;
}
// bars 10693
Value w8009(const Call& c) { (void)c;     Value P15_56031 = c[0]; Value w_56032 = c[1]; Value h4_56033 = c[2]; Value n3_56034 = c[3]; 
{ double e_56035 = 0.0;
for (; less(Value(e_56035), n3_56034, 2); (e_56035 = (e_56035 + 1.0))) {
(void)({ const Value t111071 = P15_56031; ({ const Value t111072[] = {glue({TX(89), Value(((num(w_56032) * e_56035) / num(n3_56034))), TX(6906), Value(((num(w_56032) * e_56035) / num(n3_56034))), TX(1), add(h4_56033, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111071, NM(117), SITE(74050), t111072, uint32_t(4)); }); });
} }
for (Walk t111073(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t111073.next();) { Value y_56036 = t111073.now();
(void)({ const Value t111074 = P15_56031; ({ const Value t111075[] = {glue({TX(6907), Value((num(h4_56033) * num(y_56036))), TX(69), add(w_56032, Value(3.0)), TX(1), Value((num(h4_56033) * num(y_56036)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111074, NM(117), SITE(74051), t111075, uint32_t(4)); }); });
}
return undefined;
}
// first 12456
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56571 = c[0]; 
(void)({ const Value t112610 = P15_56571; ({ const Value t112611[] = {({ const Value t112612[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112612, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112610, NM(116), SITE(74503), t112611, uint32_t(2)); }); });
(void)({ const Value t112613 = P15_56571; ({ const Value t112614[] = {({ const Value t112615[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112615, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112613, NM(127), SITE(74504), t112614, uint32_t(4)); }); });
(void)({ const Value t112616 = P15_56571; ({ const Value t112617[] = {({ const Value t112618[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112618, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112616, NM(117), SITE(74505), t112617, uint32_t(4)); }); });
return undefined;
}
// nose 12483
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56575 = c[0]; 
(void)({ const Value t112661 = P15_56575; ({ const Value t112662[] = {({ const Value t112663[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112663, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112661, NM(116), SITE(74518), t112662, uint32_t(3)); }); });
(void)({ Value t112664 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56575, t112664, made(SHAPE(1417), {Value(0.0)})); });
(void)({ const Value t112665 = P15_56575; ({ const Value t112666[] = {TX(7012), Value(2.6), TX(70), Value(1.0)}; invoke(t112665, NM(117), SITE(74519), t112666, uint32_t(4)); }); });
(void)({ const Value t112667[] = {P15_56575, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112667, uint32_t(3)); });
(void)({ const Value t112668 = P15_56575; ({ const Value t112669[] = {TX(7013), Value(0.7), TX(123), Value(0.7)}; invoke(t112668, NM(117), SITE(74520), t112669, uint32_t(4)); }); });
Value d_56576 = ({ const Value t112670[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112670, uint32_t(7)); });
(void)({ const Value t112671[] = {P15_56575, d_56576, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112671, uint32_t(4)); });
(void)({ const Value t112672[] = {P15_56575, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112672, uint32_t(9)); });
(void)({ const Value t112673 = P15_56575; ({ const Value t112674[] = {d_56576, Value(1.6), TX(116), Value(0.8)}; invoke(t112673, NM(117), SITE(74521), t112674, uint32_t(4)); }); });
for (Walk t112675(listed({Value(82.0), Value(102.0)})); t112675.next();) { Value x_56577 = t112675.now();
{
(void)({ const Value t112676 = P15_56575; ({ const Value t112677[] = {TX(117), ({ const Value t112678[] = {Value((num(x_56577) - 8.0)), Value(98.0), add(x_56577, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112678, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112676, NM(133), SITE(74522), t112677, uint32_t(3)); }); });
(void)({ const Value t112679 = P15_56575; ({ const Value t112680[] = {({ const Value t112681[] = {Value((num(x_56577) - 8.0)), Value(98.0), add(x_56577, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112681, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112679, NM(128), SITE(74523), t112680, uint32_t(4)); }); });
}
}
(void)({ const Value t112682 = P15_56575; ({ const Value t112683[] = {TX(143), ({ const Value t112684[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112684, uint32_t(5)); })}; invoke(t112682, NM(133), SITE(74524), t112683, uint32_t(2)); }); });
(void)({ const Value t112685 = P15_56575; ({ const Value t112686[] = {({ const Value t112687[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112687, uint32_t(5)); }), TX(119)}; invoke(t112685, NM(129), SITE(74525), t112686, uint32_t(2)); }); });
(void)({ const Value t112688[] = {P15_56575, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7286, undefined, t112688, uint32_t(7)); });
(void)({ const Value t112689 = P15_56575; ({ const Value t112690[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112689, NM(136), SITE(74526), t112690, uint32_t(4)); }); });
for (Walk t112691(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112691.next();) { Value x_56578 = t112691.now();
(void)({ const Value t112692 = P15_56575; ({ const Value t112693[] = {({ const Value t112694[] = {Value((num(x_56578) - 3.0)), Value(352.0), add(x_56578, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112694, uint32_t(5)); }), TX(149)}; invoke(t112692, NM(116), SITE(74527), t112693, uint32_t(2)); }); });
}
(void)({ const Value t112695 = P15_56575; ({ const Value t112696[] = {({ const Value t112697[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112697, uint32_t(5)); }), TX(149)}; invoke(t112695, NM(129), SITE(74528), t112696, uint32_t(2)); }); });
return undefined;
}
// back 12787
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56609 = c[0]; 
(void)({ const Value t113019[] = {P15_56609, TX(7031)}; call(G.line_468, undefined, t113019, uint32_t(2)); });
(void)({ const Value t113020[] = {P15_56609, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7032), Value(true), Value(2.0), TX(6947)}; call(G.lam_7283, undefined, t113020, uint32_t(6)); });
(void)({ const Value t113021 = P15_56609; ({ const Value t113022[] = {({ const Value t113023[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t113023, uint32_t(5)); }), TX(116)}; invoke(t113021, NM(116), SITE(74617), t113022, uint32_t(2)); }); });
(void)({ const Value t113024 = P15_56609; ({ const Value t113025[] = {TX(287), ({ const Value t113026[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t113026, uint32_t(5)); })}; invoke(t113024, NM(133), SITE(74618), t113025, uint32_t(2)); }); });
(void)({ const Value t113027 = P15_56609; ({ const Value t113028[] = {({ const Value t113029[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t113029, uint32_t(5)); }), TX(6947)}; invoke(t113027, NM(129), SITE(74619), t113028, uint32_t(2)); }); });
return undefined;
}
// nose 13121
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56671 = c[0]; 
Value v_56672 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56671, v_56672, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113462 = P15_56671; ({ const Value t113463[] = {TX(7058), Value(2.4), TX(70), Value(1.0)}; invoke(t113462, NM(117), SITE(74747), t113463, uint32_t(4)); }); });
(void)({ const Value t113464[] = {P15_56671, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113464, uint32_t(3)); });
(void)({ const Value t113465 = P15_56671; ({ const Value t113466[] = {({ const Value t113467[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113467, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113465, NM(116), SITE(74748), t113466, uint32_t(2)); }); });
(void)({ const Value t113468 = P15_56671; ({ const Value t113469[] = {({ const Value t113470[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113470, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113468, NM(116), SITE(74749), t113469, uint32_t(3)); }); });
for (Walk t113471(listed({Value(80.0), Value(102.0)})); t113471.next();) { Value x_56673 = t113471.now();
{
(void)({ const Value t113472 = P15_56671; ({ const Value t113473[] = {TX(117), ({ const Value t113474[] = {x_56673, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113474, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113472, NM(133), SITE(74750), t113473, uint32_t(3)); }); });
(void)({ const Value t113475 = P15_56671; ({ const Value t113476[] = {({ const Value t113477[] = {x_56673, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113477, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113475, NM(128), SITE(74751), t113476, uint32_t(4)); }); });
}
}
(void)({ const Value t113478 = P15_56671; ({ const Value t113479[] = {TX(143), ({ const Value t113480[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113480, uint32_t(5)); })}; invoke(t113478, NM(133), SITE(74752), t113479, uint32_t(2)); }); });
(void)({ const Value t113481 = P15_56671; ({ const Value t113482[] = {({ const Value t113483[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113483, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113481, NM(129), SITE(74753), t113482, uint32_t(3)); }); });
(void)({ const Value t113484[] = {P15_56671, ({ const Value t113485[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113485, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113484, uint32_t(4)); });
(void)({ const Value t113486[] = {P15_56671, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113486, uint32_t(6)); });
(void)({ const Value t113487[] = {P15_56671, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7286, undefined, t113487, uint32_t(7)); });
(void)({ const Value t113488 = P15_56671; ({ const Value t113489[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113488, NM(136), SITE(74754), t113489, uint32_t(4)); }); });
(void)({ const Value t113490 = P15_56671; ({ const Value t113491[] = {({ const Value t113492[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113492, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113490, NM(116), SITE(74755), t113491, uint32_t(2)); }); });
(void)({ const Value t113493 = P15_56671; ({ const Value t113494[] = {({ const Value t113495[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113495, uint32_t(5)); }), TX(149)}; invoke(t113493, NM(129), SITE(74756), t113494, uint32_t(2)); }); });
return undefined;
}
// function 13832
Value w8271(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56776 = c.fn->held_()[0]; const Value x12_56777 = c.fn->held_()[1]; const Value y02_56778 = c.fn->held_()[2]; const Value y12_56779 = c.fn->held_()[3]; const Value r4_56780 = c.fn->held_()[4];  Value P15_56781 = c[0]; 
Value m3_56782 = ({ const Value t114050[] = {x02_56776, x12_56777, Value(0.74)}; call(G.I_443, undefined, t114050, uint32_t(3)); }); Value d_56783 = ({ const Value t114051[] = {x02_56776, y02_56778, m3_56782, y12_56779, r4_56780}; call(G.bx3_445, undefined, t114051, uint32_t(5)); });
(void)({ const Value t114052 = P15_56781; ({ const Value t114053[] = {({ const Value t114054[] = {Value((num(x02_56776) - 2.0)), Value((num(y02_56778) - 2.0)), add(x12_56777, Value(2.0)), add(y12_56779, Value(2.0)), add(r4_56780, Value(1.0))}; call(G.bx3_445, undefined, t114054, uint32_t(5)); }), TX(70)}; invoke(t114052, NM(129), SITE(74910), t114053, uint32_t(2)); }); });
(void)({ Value t114057 = ({ const Value t114055[] = {x02_56776, m3_56782, Value(0.3)}; call(G.I_443, undefined, t114055, uint32_t(3)); }); Value t114058 = ({ const Value t114056[] = {y02_56778, y12_56779, Value(0.5)}; call(G.I_443, undefined, t114056, uint32_t(3)); }); double t114059 = ((num(y12_56779) - num(y02_56778)) * 0.32); f97(P15_56781, d_56783, y02_56778, y12_56779, t114057, t114058, t114059, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114060 = P15_56781; ({ const Value t114061[] = {({ const Value t114062[] = {({ const Value t114063[] = {x02_56776, m3_56782, Value(0.74)}; call(G.I_443, undefined, t114063, uint32_t(3)); }), ({ const Value t114064[] = {y02_56778, y12_56779, Value(0.5)}; call(G.I_443, undefined, t114064, uint32_t(3)); }), Value(((num(y12_56779) - num(y02_56778)) * 0.26))}; call(G.ov3_446, undefined, t114062, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t114060, NM(128), SITE(74911), t114061, uint32_t(4)); }); });
(void)({ const Value t114065 = P15_56781; ({ const Value t114066[] = {TX(143), ({ const Value t114067[] = {add(m3_56782, Value(1.0)), y02_56778, x12_56777, y12_56779, r4_56780}; call(G.bx3_445, undefined, t114067, uint32_t(5)); })}; invoke(t114065, NM(133), SITE(74912), t114066, uint32_t(2)); }); });
return undefined;
}
// nose 14607
Value w8335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56947 = c[0]; 
(void)({ Value t114889 = ({ const Value t114888[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_444, undefined, t114888, uint32_t(4)); }); f97(P15_56947, t114889, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114890 = P15_56947; ({ const Value t114891[] = {TX(143), ({ const Value t114892[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_444, undefined, t114892, uint32_t(4)); })}; invoke(t114890, NM(133), SITE(75173), t114891, uint32_t(2)); }); });
Value d_56948 = ({ const Value t114893[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_447, undefined, t114893, uint32_t(7)); });
(void)({ const Value t114894[] = {P15_56947, d_56948, Value(58.0), Value(67.0)}; call(G.hole_470, undefined, t114894, uint32_t(4)); });
(void)({ const Value t114895[] = {P15_56947, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_469, undefined, t114895, uint32_t(6)); });
(void)({ const Value t114896[] = {P15_56947, ({ const Value t114897[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t114897, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole_470, undefined, t114896, uint32_t(4)); });
(void)({ const Value t114898 = P15_56947; ({ const Value t114899[] = {({ const Value t114900[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_445, undefined, t114900, uint32_t(5)); }), TX(119)}; invoke(t114898, NM(129), SITE(75174), t114899, uint32_t(2)); }); });
(void)({ const Value t114901 = P15_56947; ({ const Value t114902[] = {TX(7136), Value(3.4), TX(129), Value(1.0)}; invoke(t114901, NM(128), SITE(75175), t114902, uint32_t(4)); }); });
(void)({ const Value t114903 = P15_56947; ({ const Value t114904[] = {({ const Value t114905[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t114905, uint32_t(5)); }), TX(119)}; invoke(t114903, NM(116), SITE(75176), t114904, uint32_t(2)); }); });
(void)({ const Value t114906 = P15_56947; ({ const Value t114907[] = {({ const Value t114908[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t114908, uint32_t(5)); }), TX(119)}; invoke(t114906, NM(116), SITE(75177), t114907, uint32_t(2)); }); });
return undefined;
}
// lid 14955
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57020 = c[0]; Value y_57021 = c[1]; Value col_57022 = c[2]; Value front7_57023 = c[3]; Value t115300 = c[4]; if (t115300.undef()) t115300 = TX(119); Value stripe_57024 = t115300; Value t115301 = c[5]; if (t115301.undef()) t115301 = Value(12.6); Value r4_57025 = t115301; 
if (truthy(({ const Value t115302 = P15_57020; invoke(t115302, NM(200), SITE(75308), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115303 = P15_57020; ({ const Value t115304[] = {({ const Value t115305[] = {Value((-7.0)), Value((num(y_57021) - 18.0)), Value(7.0), Value((num(y_57021) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t115305, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t115303, NM(116), SITE(75309), t115304, uint32_t(2)); }); });
Value d_57026 = ({ const Value t115306[] = {listed({Value(((-num(r4_57025)) * 0.78)), Value((num(y_57021) - (num(r4_57025) * 1.12))), Value(5.0)}), listed({Value((num(r4_57025) * 0.78)), Value((num(y_57021) - (num(r4_57025) * 1.12))), Value(5.0)}), listed({r4_57025, Value((num(y_57021) - 1.0)), Value(9.0)}), listed({Value((num(r4_57025) * 0.86)), add(y_57021, Value((num(r4_57025) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_57021, Value((num(r4_57025) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_57025)) * 0.86)), add(y_57021, Value((num(r4_57025) * 0.9))), Value(10.0)}), listed({Value((-num(r4_57025))), Value((num(y_57021) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t115306, uint32_t(7)); });
(void)({ const Value t115307 = P15_57020; ({ const Value t115308[] = {d_57026, col_57022}; invoke(t115307, NM(116), SITE(75310), t115308, uint32_t(2)); }); });
if (!truthy(front7_57023)) {
{
(void)({ const Value t115309 = P15_57020; ({ const Value t115310[] = {({ const Value t115311[] = {Value((-1.8)), Value((num(y_57021) - num(r4_57025))), Value(1.8), add(y_57021, Value((num(r4_57025) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t115311, uint32_t(5)); }), stripe_57024, Value(0.8)}; invoke(t115309, NM(116), SITE(75311), t115310, uint32_t(3)); }); });
(void)({ const Value t115312 = P15_57020; ({ const Value t115313[] = {({ const Value t115314[] = {Value(((-num(r4_57025)) * 0.7)), Value((num(y_57021) - (num(r4_57025) * 1.05))), Value((num(r4_57025) * 0.7)), Value((num(y_57021) - (num(r4_57025) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t115314, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t115312, NM(116), SITE(75312), t115313, uint32_t(3)); }); });
}
}
(void)({ const Value t115315 = P15_57020; ({ const Value t115316[] = {d_57026, Value((num(y_57021) - (num(r4_57025) * 1.2))), add(y_57021, Value((num(r4_57025) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t115315, NM(127), SITE(75313), t115316, uint32_t(4)); }); });
if (truthy(front7_57023)) {
{
Value v_57027 = ({ const Value t115317[] = {Value((num(y_57021) - 4.6)), Value((num(r4_57025) * 0.82)), add(y_57021, Value(5.0)), Value((num(r4_57025) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t115317, uint32_t(7)); });
(void)({ const Value t115318 = P15_57020; ({ const Value t115319[] = {v_57027, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t115318, NM(116), SITE(75314), t115319, uint32_t(2)); }); });
(void)({ const Value t115320 = P15_57020; ({ const Value t115321[] = {v_57027, Value((num(y_57021) - 5.0)), add(y_57021, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t115320, NM(127), SITE(75315), t115321, uint32_t(4)); }); });
(void)({ const Value t115322 = P15_57020; ({ const Value t115323[] = {v_57027, Value(0.6), TX(70), Value(0.8)}; invoke(t115322, NM(117), SITE(75316), t115323, uint32_t(4)); }); });
for (Walk t115324(listed({Value(0.0)})); t115324.next();) { Value x_57028 = t115324.now();
(void)({ const Value t115325 = P15_57020; ({ const Value t115326[] = {({ const Value t115327[] = {Value((-4.0)), Value((num(y_57021) - (num(r4_57025) * 0.92))), Value(4.0), Value((num(y_57021) - (num(r4_57025) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t115327, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t115325, NM(116), SITE(75317), t115326, uint32_t(3)); }); });
}
}
}
(void)({ const Value t115328 = P15_57020; ({ const Value t115329[] = {d_57026, Value(0.5), TX(70), Value(0.6)}; invoke(t115328, NM(117), SITE(75318), t115329, uint32_t(4)); }); });
return undefined;
}
// lid 15548
Value w8392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57131 = c[0]; 
(void)({ const Value t116099 = P15_57131; ({ const Value t116100[] = {({ const Value t116101[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116101, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116099, NM(116), SITE(75637), t116100, uint32_t(3)); }); });
return undefined;
}
// lid 16054
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57233 = c[0]; 
(void)({ const Value t116622 = P15_57233; ({ const Value t116623[] = {({ const Value t116624[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116624, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116622, NM(116), SITE(75785), t116623, uint32_t(3)); }); });
return undefined;
}
// nose 16115
Value w8447(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57244 = c[0]; 
(void)({ const Value t116690 = P15_57244; ({ const Value t116691[] = {({ const Value t116692[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116692, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116690, NM(117), SITE(75805), t116691, uint32_t(4)); }); });
(void)({ const Value t116693[] = {P15_57244, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116693, uint32_t(3)); });
(void)({ const Value t116694 = P15_57244; ({ const Value t116695[] = {({ const Value t116696[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116696, uint32_t(4)); }), TX(119)}; invoke(t116694, NM(129), SITE(75806), t116695, uint32_t(2)); }); });
return undefined;
}
// nose 16150
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57251 = c[0]; 
(void)({ const Value t116724[] = {P15_57251, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116724, uint32_t(5)); });
(void)({ const Value t116725[] = {P15_57251, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116725, uint32_t(5)); });
(void)({ const Value t116726[] = {P15_57251, ({ const Value t116727[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116727, uint32_t(4)); }), Value(function(w8451, "", 0, {P15_57251}, 2))}; call(G.inside3_452, undefined, t116726, uint32_t(3)); });
for (Walk t116728(listed({Value(40.0), Value(84.0)})); t116728.next();) { Value x_57252 = t116728.now();
{
(void)({ const Value t116729 = P15_57251; ({ const Value t116730[] = {({ const Value t116731[] = {Value((num(x_57252) - 9.0)), Value(312.0), add(x_57252, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116731, uint32_t(5)); }), TX(70)}; invoke(t116729, NM(129), SITE(75815), t116730, uint32_t(2)); }); });
(void)({ const Value t116732 = P15_57251; ({ const Value t116733[] = {({ const Value t116734[] = {Value((num(x_57252) - 7.0)), Value(313.4), add(x_57252, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116734, uint32_t(5)); }), TX(118)}; invoke(t116732, NM(129), SITE(75816), t116733, uint32_t(2)); }); });
}
}
return undefined;
}
// box3 16263
Value w8469(const Call& c) { (void)c;     Value x_57283 = c[0]; Value y_57284 = c[1]; Value w_57285 = c[2]; Value h4_57286 = c[3]; Value t116810 = c[4]; if (t116810.undef()) t116810 = Value(0.0); Value r4_57287 = t116810; 
return glue({TX(89), add(Value((num(x_57283) - (num(w_57285) / 2.0))), r4_57287), TX(1), Value((num(y_57284) - (num(h4_57286) / 2.0))), TX(2726), Value((num(w_57285) - (2.0 * num(r4_57287)))), TX(483), r4_57287, TX(484), r4_57287, TX(1), r4_57287, TX(2727), Value((num(h4_57286) - (2.0 * num(r4_57287)))), TX(7252), r4_57287, TX(67), Value((-num(r4_57287))), TX(1), r4_57287, TX(2726), Value(((2.0 * num(r4_57287)) - num(w_57285))), TX(483), Value((-num(r4_57287))), TX(484), Value((-num(r4_57287))), TX(1), Value((-num(r4_57287))), TX(2727), Value(((2.0 * num(r4_57287)) - num(h4_57286))), TX(7252), Value((-num(r4_57287))), TX(67), r4_57287, TX(1), Value((-num(r4_57287))), TX(91)});
}
// SHAFT 19719
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value l_57947 = c[0]; 
return listed({({ const Value t121458[] = {({ const Value t121459[] = {get(l_57947, NM(250), SITE(77501)), get(l_57947, NM(262), SITE(77502)), Value(0.56)}; call(G.at2_635, undefined, t121459, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121458, uint32_t(3)); }), ({ const Value t121460[] = {({ const Value t121461[] = {get(l_57947, NM(250), SITE(77503)), get(l_57947, NM(262), SITE(77504)), Value(0.8)}; call(G.at2_635, undefined, t121461, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121460, uint32_t(3)); }), ({ const Value t121462[] = {get(l_57947, NM(262), SITE(77505)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121462, uint32_t(3)); })});
}
// bonnet 26838
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58661 = c[0]; 
Value b_58662 = ({ const Value t125269[] = {TX(8757)}; call(G.shut_739, undefined, t125269, uint32_t(1)); });
(void)({ const Value t125270 = P15_58661; ({ const Value t125271[] = {b_58662, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t125270, NM(127), SITE(78940), t125271, uint32_t(4)); }); });
(void)({ const Value t125272 = P15_58661; ({ const Value t125273[] = {({ const Value t125274[] = {TX(8758)}; call(G.run2_740, undefined, t125274, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125272, NM(117), SITE(78941), t125273, uint32_t(4)); }); });
(void)({ const Value t125275 = P15_58661; ({ const Value t125276[] = {({ const Value t125277[] = {TX(8759)}; call(G.run2_740, undefined, t125277, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125275, NM(117), SITE(78942), t125276, uint32_t(4)); }); });
(void)({ const Value t125278 = P15_58661; ({ const Value t125279[] = {({ const Value t125280[] = {TX(8760)}; call(G.run2_740, undefined, t125280, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125278, NM(117), SITE(78943), t125279, uint32_t(4)); }); });
return undefined;
}
// hex 27348
Value w8802(const Call& c) { (void)c;     Value s2_58764 = c[0]; 
return ({ const Value t126173 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126174[] = {Value(function(w8803, "", 1, {s2_58764}, 2))}; invoke(t126173, NM(16), SITE(79253), t126174, uint32_t(1)); }); });
}
// draw 31117
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59712 = c[0]; 
Value d_59713 = TX(9998);
(void)({ const Value t131824 = P15_59712; ({ const Value t131825[] = {d_59713, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131824, NM(116), SITE(81471), t131825, uint32_t(2)); }); });
(void)({ const Value t131826 = P15_59712; ({ const Value t131827[] = {d_59713, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131826, NM(127), SITE(81472), t131827, uint32_t(4)); }); });
(void)({ const Value t131828 = P15_59712; ({ const Value t131829[] = {d_59713, Value(0.45), TX(70), Value(0.85)}; invoke(t131828, NM(117), SITE(81473), t131829, uint32_t(4)); }); });
(void)({ const Value t131830 = P15_59712; ({ const Value t131831[] = {TX(9999), Value(0.35), TX(70), Value(0.7)}; invoke(t131830, NM(117), SITE(81474), t131831, uint32_t(4)); }); });
(void)({ const Value t131832[] = {P15_59712, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131832, uint32_t(5)); });
(void)({ const Value t131833 = P15_59712; ({ const Value t131834[] = {({ const Value t131835[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131835, uint32_t(3)); }), TX(70)}; invoke(t131833, NM(116), SITE(81475), t131834, uint32_t(2)); }); });
(void)({ const Value t131836 = P15_59712; ({ const Value t131837[] = {({ const Value t131838[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131838, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131836, NM(117), SITE(81476), t131837, uint32_t(4)); }); });
return undefined;
}
// strip6 32531
Value f9043(double y02_60126, double y12_60127) { 
Value d_60128 = glue({TX(89), ({ const Value t134245 = f9042(y02_60126, 0.0); ({ const Value t134246[] = {Value(1.0)}; invoke(t134245, NM(437), SITE(82431), t134246, uint32_t(1)); }); }), TX(1), Value(y02_60126)});
{ double y_60129 = y02_60126;
for (; (y_60129 <= (y12_60127 + 0.01)); (void)(y_60129 = (y_60129 + ((y12_60127 - y02_60126) / 4.0)))) {
(void)(d_60128 = ({ Value t134252 = d_60128; add(t134252, glue({TX(69), ({ const Value t134248 = f9042(y_60129, 1.0); ({ const Value t134249[] = {Value(1.0)}; invoke(t134248, NM(437), SITE(82432), t134249, uint32_t(1)); }); }), TX(1), ({ const Value t134250 = Value(y_60129); ({ const Value t134251[] = {Value(1.0)}; invoke(t134250, NM(437), SITE(82433), t134251, uint32_t(1)); }); })})); }));
} }
{ double y_60130 = y12_60127;
for (; (y_60130 >= (y02_60126 - 0.01)); (void)(y_60130 = (y_60130 - ((y12_60127 - y02_60126) / 4.0)))) {
(void)(d_60128 = ({ Value t134258 = d_60128; add(t134258, glue({TX(69), ({ const Value t134254 = f9042(y_60130, 0.0); ({ const Value t134255[] = {Value(1.0)}; invoke(t134254, NM(437), SITE(82434), t134255, uint32_t(1)); }); }), TX(1), ({ const Value t134256 = Value(y_60130); ({ const Value t134257[] = {Value(1.0)}; invoke(t134256, NM(437), SITE(82435), t134257, uint32_t(1)); }); })})); }));
} }
return add(d_60128, TX(91));
}
// draw 35314
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60971 = c[0]; Value L5_60972 = c[1]; Value X_60973 = c[2]; 
Value q2_60974 = ({ const Value t139405[] = {Value((num(L5_60972) * 0.5))}; call(X_60973, undefined, t139405, uint32_t(1)); }); double y_60975 = (num(L5_60972) * 0.34);
for (Walk t139406(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139406.next();) { Value e_60976 = t139406.now();
(void)({ const Value t139407[] = {P15_60971, Value((num(e_60976) * 24.0)), Value(y_60975), Value((y_60975 + (num(L5_60972) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t139407, uint32_t(7)); });
}
(void)({ const Value t139408[] = {P15_60971, Value((num(q2_60974) * 0.86)), Value((num(q2_60974) * 0.84)), Value(0.0), add(L5_60972, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139408, uint32_t(8)); });
(void)({ const Value t139409[] = {P15_60971, glue({TX(89), ({ const Value t139410[] = {Value((num(q2_60974) * 0.74))}; call(G.N3_922, undefined, t139410, uint32_t(1)); }), TX(6916), ({ const Value t139411[] = {Value((num(q2_60974) * 0.62))}; call(G.N3_922, undefined, t139411, uint32_t(1)); }), TX(1), ({ const Value t139412[] = {Value((num(L5_60972) - 12.0))}; call(G.N3_922, undefined, t139412, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t139409, uint32_t(4)); });
(void)({ const Value t139413[] = {P15_60971, Value((num(q2_60974) * 0.44)), Value((num(q2_60974) * 0.8)), Value((num(L5_60972) * 0.7)), Value((num(L5_60972) * 0.9))}; call(G.lid3_933, undefined, t139413, uint32_t(5)); });
return undefined;
}
// q2 35441
Value f9194(Value d_61070, Value c2_61071, Value a2_61072, Value P15_61058) { 
return ({ const Value t139641 = P15_61058; ({ const Value t139642[] = {d_61070, c2_61071, a2_61072}; invoke(t139641, NM(129), SITE(84233), t139642, uint32_t(3)); }); });
}
// function 35734
Value w9249(const Call& c) { (void)c;     const Value t140128 = listOf(c[0]); Value u_61334 = element(t140128, 0.0); Value v_61335 = element(t140128, 1.0); Value c2_61336 = element(t140128, 2.0); 
return listed({Value((num(u_61334) - 4.6)), v_61335, c2_61336});
}
// function 36569
Value w9314(const Call& c) { (void)c;   const Value u_61589 = c.fn->held_()[0]; const Value v_61590 = c.fn->held_()[1];  const Value t141276 = listOf(c[0]); Value a2_61591 = element(t141276, 0.0); Value b_61592 = element(t141276, 1.0); 
return listed({add(u_61589, a2_61591), add(v_61590, b_61592)});
}
// door 36637
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61617 = c[0]; 
(void)({ const Value t141357 = D11_61617; ({ const Value t141358[] = {TX(11476), Value(0.45), TX(70), Value(0.75)}; invoke(t141357, NM(117), SITE(85009), t141358, uint32_t(4)); }); });
Value I2_61618 = TX(11477);
(void)({ const Value t141359 = D11_61617; ({ const Value t141360[] = {I2_61618, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t141359, NM(116), SITE(85010), t141360, uint32_t(2)); }); });
(void)({ const Value t141361 = D11_61617; ({ const Value t141362[] = {I2_61618, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t141361, NM(127), SITE(85011), t141362, uint32_t(2)); }); });
(void)({ const Value t141363 = D11_61617; ({ const Value t141364[] = {I2_61618, Value(0.4), TX(70), Value(0.7)}; invoke(t141363, NM(48), SITE(85012), t141364, uint32_t(4)); }); });
(void)({ const Value t141365 = D11_61617; ({ const Value t141366[] = {({ const Value t141367 = D11_61617; ({ const Value t141368[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t141367, NM(488), SITE(85013), t141368, uint32_t(5)); }); }), TX(70)}; invoke(t141365, NM(116), SITE(85014), t141366, uint32_t(2)); }); });
(void)({ const Value t141369 = D11_61617; ({ const Value t141370[] = {({ const Value t141371 = D11_61617; ({ const Value t141372[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t141371, NM(488), SITE(85015), t141372, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t141369, NM(116), SITE(85016), t141370, uint32_t(4)); }); });
(void)({ const Value t141373 = D11_61617; ({ const Value t141374[] = {TX(11478), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141373, NM(116), SITE(85017), t141374, uint32_t(4)); }); });
(void)({ const Value t141375 = D11_61617; ({ const Value t141376[] = {TX(11479), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t141375, NM(117), SITE(85018), t141376, uint32_t(5)); }); });
for (Walk t141377(listed({Value(13.0), Value(17.0)})); t141377.next();) { Value b_61619 = t141377.now();
(void)({ const Value t141378 = D11_61617; ({ const Value t141379[] = {({ const Value t141380 = D11_61617; ({ const Value t141381[] = {b_61619, Value(19.8), add(b_61619, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t141380, NM(488), SITE(85019), t141381, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t141378, NM(116), SITE(85020), t141379, uint32_t(4)); }); });
}
(void)({ const Value t141382[] = {D11_61617, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_962, undefined, t141382, uint32_t(4)); });
return undefined;
}
// before 36744
Value w9326(const Call& c) { (void)c;     Value D11_61631 = c[0]; Value P15_61632 = c[1]; Value isFar_61633 = c[2]; 
Value p_61634 = (truthy(isFar_61633) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t141482 = P15_61632; ({ const Value t141483[] = {({ const Value t141484 = D11_61631; ({ const Value t141485[] = {p_61634, Value(false)}; invoke(t141484, NM(124), SITE(85068), t141485, uint32_t(2)); }); }), Value(1.7), TX(281), Value(1.0)}; invoke(t141482, NM(117), SITE(85069), t141483, uint32_t(4)); }); });
(void)({ const Value t141486 = P15_61632; ({ const Value t141487[] = {({ const Value t141488 = D11_61631; ({ const Value t141489[] = {({ const Value t141490 = p_61634; ({ const Value t141491[] = {Value(function(w9327, "", 1, {}, 2))}; invoke(t141490, NM(16), SITE(85070), t141491, uint32_t(1)); }); }), Value(false)}; invoke(t141488, NM(124), SITE(85071), t141489, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.9)}; invoke(t141486, NM(117), SITE(85072), t141487, uint32_t(4)); }); });
if (!truthy(isFar_61633)) {
{
(void)({ const Value t141492 = P15_61632; ({ const Value t141493[] = {({ const Value t141494 = D11_61631; ({ const Value t141495[] = {TX(11494)}; invoke(t141494, NM(124), SITE(85073), t141495, uint32_t(1)); }); }), TX(70)}; invoke(t141492, NM(116), SITE(85074), t141493, uint32_t(2)); }); });
}
}
return undefined;
}
// shores 38981
Value w9459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62147 = c[0]; Value X_62148 = c[1]; Value t142846 = c[2]; if (t142846.undef()) t142846 = Value(false); Value on14_62149 = t142846; 
double u_62150 = ({ double t142847 = (num(X_62148) - num(get(b_62147, NM(103), SITE(85946)))); (t142847 / num(get(b_62147, NM(295), SITE(85947)))); }); double a2_62151 = Jmin(1.0, std::fabs(u_62150));
if (((a2_62151 >= 1.0) && !truthy(on14_62149))) {
return null;
}
Value sd_62152 = get(get(self, NM(4), SITE(85948)), NM(516), SITE(85949)); double n3_62153 = double(i32(num(get(b_62147, NM(532), SITE(85950)))) & i32(65535.0));
if (truthy(get(get(b_62147, NM(152), SITE(85951)), NM(563), SITE(85952)))) {
{
double away3_62158 = (1.0 + (4.5 * Jpow(num(({ const Value t142848[] = {Value(a2_62151), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t142848, uint32_t(3)); })), 2.0))); double bend4_62159 = (truthy(get(get(b_62147, NM(152), SITE(85955)), NM(682), SITE(85956))) ? 1.0 : ({ double t142851 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t142849[] = {sd_62152, Value((2640.0 + n3_62153)), Value((num(X_62148) / (num(get(b_62147, NM(450), SITE(85953))) * 1.9)))}; call(G.noise_269, undefined, t142849, uint32_t(3)); }))))); (t142851 + (0.05 * num(({ const Value t142850[] = {sd_62152, Value((2641.0 + n3_62153)), Value((num(X_62148) / (num(get(b_62147, NM(450), SITE(85954))) * 0.5)))}; call(G.noise_269, undefined, t142850, uint32_t(3)); })))); })); double z_62160 = ((num(get(b_62147, NM(450), SITE(85957))) * away3_62158) * bend4_62159);
return listed({Value(z_62160), Value((z_62160 + ({ double t142856 = ({ double t142854 = ({ Value t142852 = get(b_62147, NM(57), SITE(85958)); (num(t142852) - num(get(b_62147, NM(450), SITE(85959)))); }); (t142854 * (truthy(get(get(b_62147, NM(152), SITE(85961)), NM(682), SITE(85962))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t142853[] = {sd_62152, Value((2642.0 + n3_62153)), Value((num(X_62148) / (num(get(b_62147, NM(450), SITE(85960))) * 0.8)))}; call(G.noise_269, undefined, t142853, uint32_t(3)); })))))); }); (t142856 * (1.0 - num(({ const Value t142855[] = {Value(a2_62151), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t142855, uint32_t(3)); })))); })))});
}
}
double v_62154 = (truthy(get(get(b_62147, NM(152), SITE(85963)), NM(682), SITE(85964))) ? (1.0 - num(({ const Value t142857[] = {Value(a2_62151), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t142857, uint32_t(3)); }))) : Jpow((1.0 - (a2_62151 * a2_62151)), 0.42)); double s1_62155 = (90.0 + (num(get(b_62147, NM(450), SITE(85965))) * 0.5)); double p_62156 = (v_62154 * num(({ const Value t142858[] = {Value(({ double t142861 = (0.86 + (0.14 * num(({ const Value t142859[] = {sd_62152, Value((2643.0 + n3_62153)), Value((num(X_62148) / s1_62155))}; call(G.noise_269, undefined, t142859, uint32_t(3)); })))); (t142861 - (0.05 * std::fabs(num(({ const Value t142860[] = {sd_62152, Value((2645.0 + n3_62153)), Value(((num(X_62148) / s1_62155) * 3.3))}; call(G.noise_269, undefined, t142860, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t142858, uint32_t(3)); }))); double q2_62157 = (v_62154 * num(({ const Value t142862[] = {Value(({ double t142865 = (0.8 + (0.24 * num(({ const Value t142863[] = {sd_62152, Value((2644.0 + n3_62153)), Value((num(X_62148) / (s1_62155 * 1.3)))}; call(G.noise_269, undefined, t142863, uint32_t(3)); })))); (t142865 + (0.07 * num(({ const Value t142864[] = {sd_62152, Value((2646.0 + n3_62153)), Value(((num(X_62148) / s1_62155) * 3.1))}; call(G.noise_269, undefined, t142864, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t142862, uint32_t(3)); })));
return listed({Value(({ Value t142867 = get(b_62147, NM(58), SITE(85966)); (num(t142867) * std::exp(({ double t142866 = (-num(get(b_62147, NM(329), SITE(85967)))); (t142866 * (truthy(get(get(b_62147, NM(152), SITE(85968)), NM(682), SITE(85969))) ? v_62154 : p_62156)); }))); })), Value(({ Value t142869 = get(b_62147, NM(58), SITE(85970)); (num(t142869) * std::exp(({ Value t142868 = get(b_62147, NM(329), SITE(85971)); (num(t142868) * (truthy(get(get(b_62147, NM(152), SITE(85972)), NM(682), SITE(85973))) ? v_62154 : q2_62157)); }))); }))});
}
// roughOf 39061
Value w9467(const Call& c) { (void)c;     Value K2_62196 = c[0]; 
return ({ const Value t142945 = K2_62196; Value t142944 = get(t142945, NM(2918), SITE(86039)); if (t142944.none()) { t142944 = ({ Value t142946 = get(K2_62196, NM(504), SITE(86041)); f465(t142946, get(get(K2_62196, NM(268), SITE(86042)), NM(174), SITE(86043))); }); set(t142945, NM(2918), t142944, SITE(86040)); } t142944; });
}
// at19 39666
Value f9515(Value u_62534, Value v_62535, Value L1_62519, Value R1_62520, Value l2_62521, Value r22_62522, Value ya_62523, Value yb_62524, Value yc_62525, Value yd_62526) { Globals& G = *now_; 
return listed({({ const Value t143844[] = {({ const Value t143845[] = {L1_62519, R1_62520, u_62534}; call(G.mix3_265, undefined, t143845, uint32_t(3)); }), ({ const Value t143846[] = {l2_62521, r22_62522, u_62534}; call(G.mix3_265, undefined, t143846, uint32_t(3)); }), v_62535}; call(G.mix3_265, undefined, t143844, uint32_t(3)); }), ({ const Value t143847[] = {({ const Value t143848[] = {ya_62523, yb_62524, u_62534}; call(G.mix3_265, undefined, t143848, uint32_t(3)); }), ({ const Value t143849[] = {yc_62525, yd_62526, u_62534}; call(G.mix3_265, undefined, t143849, uint32_t(3)); }), v_62535}; call(G.mix3_265, undefined, t143847, uint32_t(3)); })});
}
// schnucken 39886
Value w9521(const Call& c) { (void)c;     Value K2_62565 = c[0]; Value q2_62566 = c[1]; Value T6_62567 = c[2]; 
(void)({ const Value t143864 = K2_62565; ({ const Value t143865[] = {q2_62566, TX(1688), made(SHAPE(1516), {Value((11.0 + double(i32((num(({ const Value t143866 = T6_62567; ({ const Value t143867[] = {Value(2.0)}; invoke(t143866, NM(61), SITE(86665), t143867, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11594), TX(11595)}), listed({TX(11596), TX(11597)}), listed({TX(11598), TX(11595)})})})}; invoke(t143864, NM(1579), SITE(86666), t143865, uint32_t(3)); }); });
if (less(get(get(K2_62565, NM(207), SITE(86667)), NM(577), SITE(86668)), Value((-3.0)), 1)) {
{
Value X_62568 = ({ Value t143870 = add(get(T6_62567, NM(481), SITE(86669)), Value(21.0)); add(t143870, Value((4.0 * num(({ const Value t143868 = T6_62567; ({ const Value t143869[] = {Value(3.0)}; invoke(t143868, NM(61), SITE(86670), t143869, uint32_t(1)); }); }))))); });
(void)({ const Value t143871 = K2_62565; ({ const Value t143872[] = {X_62568, get(T6_62567, NM(522), SITE(86671)), made(SHAPE(1517), {TX(11599), TX(11600), TX(1194), TX(374), Value(2.0), TX(11601), TX(1393), TX(509), Value((-1.0))})}; invoke(t143871, NM(579), SITE(86672), t143872, uint32_t(3)); }); });
(void)({ const Value t143873 = K2_62565; ({ const Value t143874[] = {TX(970), Value(({ double t143876 = (num(X_62568) - 3.0); (t143876 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t143875 = (num(get(K2_62565, NM(507), SITE(86673))) * 0.07); add(Value(t143875), get(q2_62566, NM(532), SITE(86674))); }))))))); })), get(T6_62567, NM(522), SITE(86675)), made(SHAPE(1518), {TX(11602), Value((num(get(K2_62565, NM(507), SITE(86676))) * 3.0))})}; invoke(t143873, NM(1161), SITE(86677), t143874, uint32_t(4)); }); });
}
}
return undefined;
}
// oldfront 40412
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62804 = c[0]; Value l_62805 = c[1]; Value T6_62806 = c[2]; 
Value p_62807 = element(l_62805, 0.0); Value P15_62808 = f419(K2_62804, made(SHAPE(76), {get(p_62807, NM(7), SITE(87005)), get(p_62807, NM(8), SITE(87006)), get(T6_62806, NM(302), SITE(87007)), ({ const Value t144511[] = {K2_62804, get(T6_62806, NM(522), SITE(87008))}; call(G.matAt_1150, undefined, t144511, uint32_t(2)); }), get(T6_62806, NM(190), SITE(87009)), get(T6_62806, NM(61), SITE(87010))}), undefined); double G23_62809 = 58.0;
double a2_62810 = 0.0; Box* e_62811 = box(Value(0.0));
if (less(({ const Value t144512 = T6_62806; ({ const Value t144513[] = {Value(3.0)}; invoke(t144512, NM(61), SITE(87011), t144513, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t144514 = P15_62808; ({ const Value t144515[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t144514, NM(500), SITE(87012), t144515, uint32_t(5)); }); });
(void)({ const Value t144516 = P15_62808; ({ const Value t144517[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t144516, NM(500), SITE(87013), t144517, uint32_t(5)); }); });
(void)({ const Value t144518 = P15_62808; ({ const Value t144519[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t144518, NM(500), SITE(87014), t144519, uint32_t(5)); }); });
(void)({ const Value t144520 = P15_62808; ({ const Value t144521[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t144520, NM(500), SITE(87015), t144521, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_62810 < (G23_62809 - 6.0))) {
{
double w_62813 = ({ double t144522 = (G23_62809 - a2_62810); Jmin(t144522, (5.6 + (3.0 * num(f9570(1.0, T6_62806, e_62811))))); });
if (less(f9570(5.0, T6_62806, e_62811), Value(0.13), 0)) {
{
(void)({ double t144524 = a2_62810; double t144525 = Jmin((G23_62809 - a2_62810), 14.0); double t144526 = (15.0 + (4.0 * num(f9570(2.0, T6_62806, e_62811)))); double t144527 = double(i32(num(({ double t144523 = (num(get(T6_62806, NM(127), SITE(87016))) * 9.0); add(Value(t144523), e_62811->v); }))) & i32(1023.0)); f520(P15_62808, t144524, t144525, t144526, t144527, get(T6_62806, NM(302), SITE(87017)), undefined); });
(void)(a2_62810 = ({ double t144528 = a2_62810; (t144528 + Jmin((G23_62809 - a2_62810), 14.0)); }));
}
} else {
{
(void)({ double t144531 = a2_62810; double t144532 = (13.0 + (5.5 * num(f9570(2.0, T6_62806, e_62811)))); Value t144533 = ({ Value t144529 = G.TINTS_1158; element(t144529, double(i32((num(f9570(3.0, T6_62806, e_62811)) * 9.0)) | i32(0.0))); }); double t144534 = double(i32(num(({ double t144530 = (num(get(T6_62806, NM(127), SITE(87018))) * 13.0); add(Value(t144530), e_62811->v); }))) & i32(4095.0)); f518(P15_62808, t144531, w_62813, t144532, t144533, t144534, get(T6_62806, NM(302), SITE(87019))); });
(void)(a2_62810 = (a2_62810 + w_62813));
}
}
(e_62811->v = Value((num(e_62811->v) + 1.0)));
}
}
(void)({ const Value t144535 = P15_62808; ({ const Value t144536[] = {Value((-1.0)), Value((-6.0)), Value((G23_62809 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t144535, NM(488), SITE(87020), t144536, uint32_t(5)); }); });
(void)({ const Value t144537 = P15_62808; ({ const Value t144538[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_1031, Value(0.2)}; invoke(t144537, NM(498), SITE(87021), t144538, uint32_t(5)); }); });
{ double q2_62815 = 0.0;
for (; (q2_62815 < 6.0); (q2_62815 = (q2_62815 + 1.0))) {
(void)({ const Value t144540 = P15_62808; ({ const Value t144541[] = {Value((3.0 + (q2_62815 * 10.0))), Value(2.6), Value(1.6), G.WARM3_1031, Value(0.9), Value((0.2 + (0.1 * q2_62815)))}; invoke(t144540, NM(133), SITE(87022), t144541, uint32_t(6)); }); });
} }
return undefined;
}
// has 40480
Value w9580(const Call& c) { (void)c;     Value R6_62854 = c[0]; 
return get(R6_62854, NM(2920), SITE(87085));
}
// function 41178
Value w9680(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63213 = c.fn->held_()[0];   
return (truthy(get(S44_63213, NM(627), SITE(87638))) ? ({ const Value t145466[] = {S44_63213, Value((num(({ Value t145467 = get(S44_63213, NM(1095), SITE(87635)); add(t145467, get(S44_63213, NM(1096), SITE(87636))); })) / 2.0))}; call(G.slabTop_1180, undefined, t145466, uint32_t(2)); }) : ({ const Value t145468[] = {S44_63213, get(S44_63213, NM(1095), SITE(87637))}; call(G.slabTop_1180, undefined, t145468, uint32_t(2)); }));
}
// isTrain 41660
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value i_63551 = c[0]; 
return Value(!!truthy(({ Value t146433 = G.KINDS2_1277; element(t146433, get(i_63551, NM(603), SITE(88205))); })));
}
// fountain 42717
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64027 = c[0]; Value q2_64028 = c[1]; Value T6_64029 = c[2]; 
const Value t147621 = K2_64027; needObject(t147621); Value c2_64030 = get(t147621, NM(186), SITE(89055)); Value css12_64031 = get(t147621, NM(479), SITE(89056)); Value L5_64032 = get(t147621, NM(207), SITE(89057)); const Value t147622 = T6_64029; needObject(t147622); Value x_64033 = get(t147622, NM(7), SITE(89058)); Value y_64034 = get(t147622, NM(8), SITE(89059)); Value m3_64035 = get(t147622, NM(302), SITE(89060)); Value fill_64036 = get(t147622, NM(204), SITE(89061)); Value ink2_64037 = get(t147622, NM(190), SITE(89062));
(void)({ const Value t147623 = T6_64029; ({ const Value t147624[] = {x_64033, y_64034, Value(1.6)}; invoke(t147623, NM(239), SITE(89063), t147624, uint32_t(3)); }); });
(void)({ const Value t147625 = ink2_64037; set(c2_64030, NM(289), t147625, SITE(89064)); t147625; });
(void)({ const double t147626 = 1.0; set(c2_64030, NM(290), Value(t147626), SITE(89065)); t147626; });
(void)({ const Value t147628 = ({ const Value t147627[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_64036, undefined, t147627, uint32_t(1)); }); set(c2_64030, NM(27), t147628, SITE(89066)); t147628; });
(void)({ const Value t147629 = c2_64030; invoke(t147629, NM(119), SITE(89067), nullptr, uint32_t(0)); });
(void)({ const Value t147630 = c2_64030; ({ const Value t147631[] = {Value((num(x_64033) - (1.5 * num(m3_64035)))), Value((num(y_64034) - (0.75 * num(m3_64035))))}; invoke(t147630, NM(326), SITE(89068), t147631, uint32_t(2)); }); });
(void)({ const Value t147632 = c2_64030; ({ const Value t147633[] = {add(x_64033, Value((1.5 * num(m3_64035)))), Value((num(y_64034) - (0.75 * num(m3_64035))))}; invoke(t147632, NM(276), SITE(89069), t147633, uint32_t(2)); }); });
(void)({ const Value t147634 = c2_64030; ({ const Value t147635[] = {add(x_64033, Value((1.35 * num(m3_64035)))), y_64034}; invoke(t147634, NM(276), SITE(89070), t147635, uint32_t(2)); }); });
(void)({ const Value t147636 = c2_64030; ({ const Value t147637[] = {Value((num(x_64033) - (1.35 * num(m3_64035)))), y_64034}; invoke(t147636, NM(276), SITE(89071), t147637, uint32_t(2)); }); });
(void)({ const Value t147638 = c2_64030; invoke(t147638, NM(277), SITE(89072), nullptr, uint32_t(0)); });
(void)({ const Value t147639 = c2_64030; invoke(t147639, NM(204), SITE(89073), nullptr, uint32_t(0)); });
(void)({ const Value t147640 = c2_64030; invoke(t147640, NM(291), SITE(89074), nullptr, uint32_t(0)); });
(void)({ const Value t147641 = c2_64030; invoke(t147641, NM(119), SITE(89075), nullptr, uint32_t(0)); });
(void)({ const Value t147642 = c2_64030; ({ const Value t147643[] = {add(x_64033, Value((1.05 * num(m3_64035)))), Value((num(y_64034) - (1.9 * num(m3_64035)))), Value((0.26 * num(m3_64035))), Value((1.9 * num(m3_64035)))}; invoke(t147642, NM(120), SITE(89076), t147643, uint32_t(4)); }); });
(void)({ const Value t147644 = c2_64030; invoke(t147644, NM(204), SITE(89077), nullptr, uint32_t(0)); });
(void)({ const Value t147645 = c2_64030; invoke(t147645, NM(291), SITE(89078), nullptr, uint32_t(0)); });
if (less(get(K2_64027, NM(559), SITE(89079)), Value(0.8), 0)) {
{
(void)({ const Value t147649 = ({ const Value t147646[] = {({ const Value t147647 = K2_64027; ({ const Value t147648[] = {get(L5_64032, NM(506), SITE(89080)), G.WHITE6_1282, Value(0.5)}; invoke(t147647, NM(480), SITE(89081), t147648, uint32_t(3)); }); }), Value(0.9)}; call(css12_64031, undefined, t147646, uint32_t(2)); }); set(c2_64030, NM(289), t147649, SITE(89082)); t147649; });
(void)({ const double t147650 = Jmax(1.0, (0.07 * num(m3_64035))); set(c2_64030, NM(290), Value(t147650), SITE(89083)); t147650; });
(void)({ const Value t147651 = c2_64030; invoke(t147651, NM(119), SITE(89084), nullptr, uint32_t(0)); });
(void)({ const Value t147652 = c2_64030; ({ const Value t147653[] = {add(x_64033, Value((1.05 * num(m3_64035)))), Value((num(y_64034) - (1.5 * num(m3_64035))))}; invoke(t147652, NM(326), SITE(89085), t147653, uint32_t(2)); }); });
(void)({ const Value t147654 = c2_64030; ({ const Value t147655[] = {add(x_64033, Value((0.55 * num(m3_64035)))), Value((num(y_64034) - (1.55 * num(m3_64035)))), add(x_64033, Value((0.5 * num(m3_64035)))), Value((num(y_64034) - (0.75 * num(m3_64035))))}; invoke(t147654, NM(327), SITE(89086), t147655, uint32_t(4)); }); });
(void)({ const Value t147656 = c2_64030; invoke(t147656, NM(291), SITE(89087), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_64027, NM(559), SITE(89088)), Value(0.4), 0)) {
{
(void)({ const Value t147658 = ({ const Value t147657[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_64036, undefined, t147657, uint32_t(1)); }); set(c2_64030, NM(27), t147658, SITE(89089)); t147658; });
{ double e_64038 = 0.0;
for (; (e_64038 < 5.0); (e_64038 = (e_64038 + 1.0))) {
{
(void)({ const Value t147660 = c2_64030; invoke(t147660, NM(119), SITE(89090), nullptr, uint32_t(0)); });
(void)({ const Value t147661 = c2_64030; ({ const Value t147662[] = {add(x_64033, Value(((0.95 + (Jmod(e_64038, 3.0) * 0.16)) * num(m3_64035)))), Value((num(y_64034) - ((1.95 + (double(i32(e_64038) & i32(1.0)) * 0.1)) * num(m3_64035)))), Value((0.1 * num(m3_64035))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147661, NM(275), SITE(89091), t147662, uint32_t(5)); }); });
(void)({ const Value t147663 = c2_64030; invoke(t147663, NM(204), SITE(89092), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// top3 44336
double f9921(Value a2_64780) { 
return (52.0 + (10.0 * std::cos((num(a2_64780) / 120.0))));
}
// bikes 46456
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65736 = c[0]; Value q2_65737 = c[1]; Value T6_65738 = c[2]; 
Value P15_65739 = f419(K2_65736, T6_65738, undefined);
(void)({ const Value t152488 = P15_65739; ({ const Value t152489[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_65739, NM(190), SITE(92235)), Value(1.2)}; invoke(t152488, NM(210), SITE(92236), t152489, uint32_t(3)); }); });
{ double e_65740 = 0.0;
for (; (e_65740 < 7.0); (e_65740 = (e_65740 + 1.0))) {
{
double a2_65741 = ((-3.6) + (e_65740 * 1.2));
(void)({ const Value t152491 = P15_65739; ({ const Value t152492[] = {Value((a2_65741 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t152491, NM(349), SITE(92237), t152492, uint32_t(4)); }); });
(void)({ const Value t152493 = P15_65739; ({ const Value t152494[] = {Value((a2_65741 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t152493, NM(349), SITE(92238), t152494, uint32_t(4)); }); });
(void)({ const Value t152495 = P15_65739; ({ const Value t152496[] = {listed({listed({listed({Value((a2_65741 - 0.3)), Value(0.34)}), listed({Value(a2_65741), Value(0.8)}), listed({Value((a2_65741 + 0.45)), Value(0.8)}), listed({Value((a2_65741 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_65741), Value(0.8)}), listed({Value((a2_65741 + 0.2)), Value(0.34)}), listed({Value((a2_65741 + 0.45)), Value(0.8)})})}), ({ Value t152497 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t152497, Jmod(e_65740, 3.0)); }), Value(1.2)}; invoke(t152495, NM(210), SITE(92239), t152496, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152500 = ({ const Value t152498[] = {K2_65736}; call(G.out_1386, undefined, t152498, uint32_t(1)); }); !truthy(t152500) ? t152500 : ({ const Value t152499[] = {K2_65736}; call(G.warm3_1387, undefined, t152499, uint32_t(1)); }); }))) {
{
Value g_65742 = ({ const Value t152501[] = {K2_65736, Value(60.0), Value(4.2), Value((num(({ const Value t152502 = T6_65738; ({ const Value t152503[] = {Value(1.0)}; invoke(t152502, NM(61), SITE(92240), t152503, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152501, uint32_t(4)); });
(void)({ const Value t152504[] = {K2_65736, q2_65737, ({ Value t152505 = get(q2_65737, NM(103), SITE(92241)); add(t152505, get(g_65742, NM(7), SITE(92242))); }), get(g_65742, NM(370), SITE(92243)), get(g_65742, NM(762), SITE(92244)), Value(1.0)}; call(G.cyc_1389, undefined, t152504, uint32_t(6)); });
(void)({ const Value t152506[] = {K2_65736, q2_65737, Value(({ Value t152508 = ({ Value t152507 = get(q2_65737, NM(103), SITE(92245)); add(t152507, get(g_65742, NM(7), SITE(92246))); }); (num(t152508) - (num(get(g_65742, NM(370), SITE(92247))) * 3.0)); })), get(g_65742, NM(370), SITE(92248)), get(g_65742, NM(762), SITE(92249)), Value(2.0)}; call(G.cyc_1389, undefined, t152506, uint32_t(6)); });
}
}
return undefined;
}
// reedstacks 46660
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65858 = c[0]; Value q2_65859 = c[1]; Value T6_65860 = c[2]; 
Value P15_65861 = f419(K2_65858, T6_65860, undefined);
{ double e_65862 = 0.0;
for (; (e_65862 < 6.0); (e_65862 = (e_65862 + 1.0))) {
{
double a2_65863 = ((e_65862 - 2.5) * 2.2);
(void)({ const Value t152795 = P15_65861; ({ const Value t152796[] = {listed({listed({Value((a2_65863 - 0.9)), Value(0.0)}), listed({Value((a2_65863 - 0.16)), Value(2.2)}), listed({Value((a2_65863 - 0.3)), Value(2.8)}), listed({Value((a2_65863 + 0.3)), Value(2.8)}), listed({Value((a2_65863 + 0.16)), Value(2.2)}), listed({Value((a2_65863 + 0.9)), Value(0.0)})}), ({ Value t152797 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t152797, double(i32(e_65862) & i32(1.0))); })}; invoke(t152795, NM(487), SITE(92416), t152796, uint32_t(2)); }); });
(void)({ const Value t152798 = P15_65861; ({ const Value t152799[] = {listed({listed({listed({Value((a2_65863 - 0.2)), Value(2.1)}), listed({Value((a2_65863 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_65863 - 0.5)), Value(0.1)}), listed({Value((a2_65863 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_65863 + 0.5)), Value(0.1)}), listed({Value((a2_65863 + 0.1)), Value(2.0)})})}), get(P15_65861, NM(190), SITE(92417)), Value(0.7)}; invoke(t152798, NM(210), SITE(92418), t152799, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t152801 = less(get(K2_65858, NM(294), SITE(92419)), Value(0.5), 1); !t152801 ? Value(t152801) : ({ const Value t152800[] = {K2_65858}; call(G.out_1386, undefined, t152800, uint32_t(1)); }); }))) {
(void)({ const Value t152802[] = {K2_65858, q2_65859, Value(8.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(11763), Value((-1.0))})}; call(G.one4_1388, undefined, t152802, uint32_t(4)); });
}
return undefined;
}
// disc 46682
Value w10115(const Call& c) { (void)c;   const Value P15_65867 = c.fn->held_()[0];  Value a2_65870 = c[0]; Value b_65871 = c[1]; Value r4_65872 = c[2]; Value k_65873 = c[3]; Value s2_65874 = c[4]; 
return ({ const Value t152835 = P15_65867; ({ const Value t152836[] = {a2_65870, Value(((num(b_65871) * 0.25) + 0.5)), r4_65872, k_65873, s2_65874}; invoke(t152835, NM(349), SITE(92434), t152836, uint32_t(5)); }); });
}
// up 48879
Value w10235(const Call& c) { Globals& G = *now_; (void)c;   const Value l_66389 = c.fn->held_()[0]; const Value A3_66387 = c.fn->held_()[1]; const Value r4_66390 = c.fn->held_()[2]; const Value B14_66388 = c.fn->held_()[3];  Value X_66391 = c[0]; 
return ({ const Value t153979[] = {({ const Value t153980[] = {Value((({ double t153981 = (truthy(l_66389) ? (num(X_66391) - num(A3_66387)) : 99.0); Jmin(t153981, (truthy(r4_66390) ? (num(B14_66388) - num(X_66391)) : 99.0)); }) / 9.0))}; call(G.clamp4_264, undefined, t153980, uint32_t(1)); })}; call(G.S2_266, undefined, t153979, uint32_t(1)); });
}
// function 50429
Value w10384(const Call& c) { (void)c;   const Value c2_67162 = c.fn->held_()[0];  Value q2_67164 = c[0]; Value i_67165 = c[1]; 
return ({ const Value t155353 = c2_67162; const Value t155354 = element(t155353, (truthy(i_67165) ? TX(257) : TX(258))); ({ const Value t155355[] = {element(q2_67164, 0.0), element(q2_67164, 1.0)}; call(t155354, t155353, t155355, uint32_t(2)); }); });
}
// row2 50652
Value w10405(const Call& c) { (void)c;     Value a2_67200 = c[0]; Value b_67201 = c[1]; Value n3_67202 = c[2]; Value y_67203 = c[3]; 
return ({ const Value t155422 = global(NM(122), SITE(94136)); ({ const Value t155423[] = {made(SHAPE(6), {n3_67202}), Value(function(w10406, "", 2, {a2_67200, b_67201, n3_67202, y_67203}, 2))}; invoke(t155422, NM(123), SITE(94137), t155423, uint32_t(2)); }); });
}
// manned 50655
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value k_67206 = c[0]; 
return ({ const Value t155429 = ({ const Value t155428 = ({ const Value t155427 = ({ const Value t155425 = G.OPEN4_1658; ({ const Value t155426[] = {k_67206}; invoke(t155425, NM(84), SITE(94138), t155426, uint32_t(1)); }); }); truthy(t155427) ? t155427 : Value(isIn(k_67206, G.RIDER_1660)); }); truthy(t155428) ? t155428 : Value(equal(k_67206, TX(11811))); }); truthy(t155429) ? t155429 : Value(equal(k_67206, TX(2386))); });
}
// function 52885
Value w10602(const Call& c) { (void)c;   const Value w_67952 = c.fn->held_()[0]; const Value T6_67951 = c.fn->held_()[1];  Value s2_67953 = c[0]; 
Value i_67954 = element(({ const Value t157370 = w_67952; ({ const Value t157371[] = {Value((num(s2_67953) - 150.0)), add(s2_67953, Value(150.0)), TX(616)}; invoke(t157370, NM(100), SITE(96045), t157371, uint32_t(3)); }); }), 0.0);
return (truthy(i_67954) ? ({ const Value t157375 = ({ Value t157374 = made(SHAPE(1647), {Value(0.0), Value(1.0)}); element(t157374, element(({ Value t157373 = ({ const Value t157372 = get(T6_67951, NM(507), SITE(96046)); truthy(t157372) ? t157372 : Value(0.0); }); f58(i_67954, t157373, get(w_67952, NM(104), SITE(96047))); }), 0.0)); }); !t157375.none() ? t157375 : Value(2.0); }) : Value(0.0));
}
// function 52941
Value w10607(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_67971 = c.fn->held_()[0]; Box* far8_67972 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_67973 = c[0]; Value i_67974 = c[1]; 
if (({ double t157424 = std::fabs((num(get(q2_67973, NM(103), SITE(96106))) - num(s2_67971))); (t157424 > std::fabs((num(get(({ Value t157423 = get(self, NM(117), SITE(96107)); element(t157423, far8_67972->v); }), NM(103), SITE(96108))) - num(s2_67971)))); })) {
(void)(far8_67972->v = i_67974);
}
return undefined;
}
// lag 53327
Value w10637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68137 = c[0]; Value dz_68138 = c[1]; Value a2_68139 = c[2]; 
double u_68140 = (({ Value t157840 = ({ const Value t157839 = get(o_68137, NM(803), SITE(96527)); truthy(t157839) ? t157839 : Value(0.0); }); (num(t157840) * num(get(o_68137, NM(370), SITE(96528)))); }) * Jsign(num(dz_68138)));
return Value(((u_68140 < (-0.05)) ? (((-2.0) * u_68140) / num(a2_68139)) : 0.0));
}
// lane 53556
Value w10668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68307 = c[0]; 
(void)({ const Value t158172 = null; set(self, NM(152), t158172, SITE(96814)); t158172; });
(void)({ const Value t158173 = x_68307; set(self, NM(117), t158173, SITE(96815)); t158173; });
(void)({ const bool t158174 = false; set(self, NM(3030), Value(t158174), SITE(96816)); t158174; });
return undefined;
}
// gas_ 54954
Value w10765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68971 = c[0]; Value a2_68972 = c[1]; Value gap3_68973 = c[2]; Value A3_68974 = c[3]; Value was_68975 = c[4]; 
Value T6_68976 = get(self, NM(807), SITE(98964)); Value v_68977 = get(T6_68976, NM(296), SITE(98965));
if (equal(get(o_68971, NM(3009), SITE(98966)), Value(3.0))) {
return Value(Jmin(num(a2_68972), num(({ const Value t160216[] = {Value((({ double t160217 = Jmax(0.0, (num(v_68977) - 2.5)); (t160217 - num(get(o_68971, NM(296), SITE(98967)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t160216, uint32_t(3)); }))));
}
if ((!less(get(o_68971, NM(3009), SITE(98968)), Value(0.0), 1) || less(get(o_68971, NM(296), SITE(98969)), Value(4.0), 1))) {
return a2_68972;
}
double miss_68978 = ({ Value t160220 = ({ const Value t160218 = self; ({ const Value t160219[] = {o_68971}; invoke(t160218, NM(1328), SITE(98970), t160219, uint32_t(1)); }); }); (num(t160220) - num(get(o_68971, NM(81), SITE(98971)))); });
if (equal(get(o_68971, NM(3009), SITE(98972)), Value(2.0))) {
(void)({ const double t160221 = 1.0; set(o_68971, NM(3089), Value(t160221), SITE(98973)); t160221; });
}
if (((miss_68978 > 0.03) && less(gap3_68973, Value(14.0), 0))) {
{
Value run9_68979 = ({ const Value t160222 = self; ({ const Value t160223[] = {o_68971, Value(miss_68978)}; invoke(t160222, NM(563), SITE(98974), t160223, uint32_t(2)); }); });
if (((((less(get(o_68971, NM(296), SITE(98975)), Value(0.1), 0) && (std::fabs(num(v_68977)) < 0.3)) && less(gap3_68973, ({ Value t160224 = add(Value(0.5), run9_68979); add(t160224, Value((equal(was_68975, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68974, NM(158), SITE(98976)), Value(2.5), 1)) && ({ Value t160226 = ({ const Value t160225 = get(o_68971, NM(3085), SITE(98977)); truthy(t160225) ? t160225 : Value(0.0); }); less(t160226, Value((G.BACK2_1830 - 0.1)), 0); }))) {
{
(void)({ const double t160227 = 2.0; set(o_68971, NM(3089), Value(t160227), SITE(98978)); t160227; });
return Value(Jmin(num(a2_68972), 0.0));
}
}
if (equal(get(o_68971, NM(3009), SITE(98979)), Value(2.0))) {
return Value(((less(gap3_68973, add(Value(0.3), run9_68979), 1) || (less(get(o_68971, NM(296), SITE(98982)), Value(0.5), 0) && less(gap3_68973, Value((0.3 + (num(run9_68979) * 0.8))), 1))) ? Jmin(num(a2_68972), ((2.4 - num(get(o_68971, NM(296), SITE(98980)))) * 1.5)) : Jmin(num(a2_68972), (less(get(o_68971, NM(296), SITE(98981)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68972;
}
// soft42 57109
Value f10927(Value h4_69832, double r4_69833, double long4_69834) { 
double a2_69835 = (less(({ const Value t162868[] = {Value(20.0)}; call(h4_69832, undefined, t162868, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69836 = (less(({ const Value t162869[] = {Value(21.0)}; call(h4_69832, undefined, t162869, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69833 * 0.74)), Value(((r4_69833 * 0.74) * long4_69834)), Value(((a2_69835 * r4_69833) * (0.3 + (0.3 * num(({ const Value t162870[] = {Value(22.0)}; call(h4_69832, undefined, t162870, uint32_t(1)); })))))), Value((((b_69836 * r4_69833) * long4_69834) * (0.42 + (0.2 * num(({ const Value t162871[] = {Value(23.0)}; call(h4_69832, undefined, t162871, uint32_t(1)); })))))), Value((r4_69833 * (0.42 + (0.2 * num(({ const Value t162872[] = {Value(24.0)}; call(h4_69832, undefined, t162872, uint32_t(1)); })))))), Value(((r4_69833 * long4_69834) * (0.36 + (0.2 * num(({ const Value t162873[] = {Value(25.0)}; call(h4_69832, undefined, t162873, uint32_t(1)); })))))), Value((((-a2_69835) * r4_69833) * (0.35 + (0.3 * num(({ const Value t162874[] = {Value(26.0)}; call(h4_69832, undefined, t162874, uint32_t(1)); })))))), Value(((((-b_69836) * r4_69833) * long4_69834) * (0.4 + (0.25 * num(({ const Value t162875[] = {Value(27.0)}; call(h4_69832, undefined, t162875, uint32_t(1)); })))))), Value((r4_69833 * (0.36 + (0.22 * num(({ const Value t162876[] = {Value(28.0)}; call(h4_69832, undefined, t162876, uint32_t(1)); })))))), Value(((r4_69833 * long4_69834) * (0.34 + (0.2 * num(({ const Value t162877[] = {Value(29.0)}; call(h4_69832, undefined, t162877, uint32_t(1)); })))))), Value((((a2_69835 * r4_69833) * 0.2) * num(({ const Value t162878[] = {Value(30.0)}; call(h4_69832, undefined, t162878, uint32_t(1)); })))), Value(((((-b_69836) * r4_69833) * long4_69834) * (0.75 + (0.15 * num(({ const Value t162879[] = {Value(31.0)}; call(h4_69832, undefined, t162879, uint32_t(1)); })))))), Value((r4_69833 * 0.3)), Value(((r4_69833 * long4_69834) * 0.26))});
}
// hole 57383
Value w10977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_70138 = c[0]; Value s1_70139 = c[1]; Value t163392 = c[2]; if (t163392.undef()) t163392 = Value(0.0); Value side8_70140 = t163392; Value t163393 = c[3]; if (t163393.undef()) t163393 = Value(false); Value two11_70141 = t163393; 
Value hard_70142 = Value(0.0);
(void)({ const double t163394 = 0.0; set(self, NM(1633), Value(t163394), SITE(102052)); t163394; });
for (Walk t163395(({ const Value t163396 = self; ({ const Value t163397[] = {Value((num(s0_70138) - 1.0)), add(s1_70139, Value(1.0))}; invoke(t163396, NM(1975), SITE(102053), t163397, uint32_t(2)); }); })); t163395.next();) { Value q2_70143 = t163395.now();
if ((equal(get(q2_70143, NM(152), SITE(102054)), Value(0.0)) && !truthy(get(q2_70143, NM(452), SITE(102055))))) {
{
for (Walk t163398((truthy(two11_70141) ? G.MID_1907 : G.BOTH_1906)); t163398.next();) { Value e_70144 = t163398.now();
for (Walk t163399(listed({Value((-0.06)), Value(0.06)})); t163399.next();) { Value t_70145 = t163399.now();
if (({ Value t163402 = ({ const Value t163400[] = {Value(({ Value t163401 = add(add(side8_70140, e_70144), t_70145); (num(t163401) - num(get(q2_70143, NM(7), SITE(102056)))); }))}; call(G.abs2_1914, undefined, t163400, uint32_t(1)); }); less(t163402, get(q2_70143, NM(4), SITE(102057)), 0); })) {
{
{ Value s2_70146 = s0_70138;
for (; less(s2_70146, s1_70139, 0); (void)(s2_70146 = add(s2_70146, Value(0.12)))) {
if ((({ Value t163406 = ({ const Value t163404[] = {Value(({ Value t163405 = s2_70146; (num(t163405) - num(get(q2_70143, NM(103), SITE(102058)))); }))}; call(G.abs2_1914, undefined, t163404, uint32_t(1)); }); less(t163406, get(q2_70143, NM(85), SITE(102059)), 0); }) && ({ double t163409 = ({ Value t163407 = add(add(side8_70140, e_70144), t_70145); (num(t163407) - num(get(q2_70143, NM(7), SITE(102060)))); }); double t163410 = ({ Value t163408 = s2_70146; (num(t163408) - num(get(q2_70143, NM(103), SITE(102061)))); }); f956(q2_70143, t163409, t163410, get(q2_70143, NM(365), SITE(102062))); }))) {
{
Value h4_70147 = ({ const Value t163411[] = {Value((0.35 + (12.0 * (num(get(q2_70143, NM(64), SITE(102063))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t163411, uint32_t(3)); });
if (less(h4_70147, hard_70142, 1)) {
(void)({ const double t163412 = Jsign(num(e_70144)); set(self, NM(1633), Value(t163412), SITE(102064)); t163412; });
}
(void)(hard_70142 = ({ const Value t163413[] = {hard_70142, h4_70147}; call(G.max3_1913, undefined, t163413, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_70142;
}
// crouch 57485
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value t_70215 = c[0]; 
return made(SHAPE(1715), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t163523[] = {Value((num(t_70215) * 5.0))}; call(G.sin4_1932, undefined, t163523, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// clamp7 61697
Value w11187(const Call& c) { (void)c;     Value x_70633 = c[0]; Value t164238 = c[1]; if (t164238.undef()) t164238 = Value(0.0); Value a2_70634 = t164238; Value t164239 = c[2]; if (t164239.undef()) t164239 = Value(1.0); Value b_70635 = t164239; 
return (less(x_70633, a2_70634, 0) ? a2_70634 : (less(x_70633, b_70635, 1) ? b_70635 : x_70633));
}
// stream 62570
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70937 = c[0]; Value i_70938 = c[1]; Value B14_70939 = c[2]; Value T6_70940 = c[3]; 
Value P15_70941 = get(T6_70940, NM(892), SITE(103014)); const Value t165296 = K2_70937; needObject(t165296); Value L5_70942 = get(t165296, NM(207), SITE(103015)); Value cream_70943 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_70944 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_70945 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t165297 = B14_70939; ({ const Value t165298[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t165299[] = {({ const Value t165300 = cream_70943; ({ const Value t165301[] = {Value(function(w11253, "", 1, {}, 2))}; invoke(t165300, NM(16), SITE(103016), t165301, uint32_t(1)); }); })}; call(P15_70941, undefined, t165299, uint32_t(1)); })}; invoke(t165297, NM(120), SITE(103017), t165298, uint32_t(5)); }); });
(void)({ const Value t165302 = B14_70939; ({ const Value t165303[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t165304[] = {sea_70944}; call(P15_70941, undefined, t165304, uint32_t(1)); })}; invoke(t165302, NM(120), SITE(103018), t165303, uint32_t(5)); }); });
(void)({ const Value t165305 = B14_70939; ({ const Value t165306[] = {({ const Value t165307[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows3_2091, undefined, t165307, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t165305, NM(210), SITE(103019), t165306, uint32_t(3)); }); });
(void)({ const Value t165308 = B14_70939; ({ const Value t165309[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t165310[] = {cream_70943}; call(P15_70941, undefined, t165310, uint32_t(1)); })}; invoke(t165308, NM(120), SITE(103020), t165309, uint32_t(5)); }); });
(void)({ const Value t165311 = B14_70939; ({ const Value t165312[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t165313[] = {sea_70944}; call(P15_70941, undefined, t165313, uint32_t(1)); }), Value(false)}; invoke(t165311, NM(120), SITE(103021), t165312, uint32_t(6)); }); });
for (Walk t165314(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t165314.next();) { const Value t165315 = listOf(t165314.now()); Value x_70950 = element(t165315, 0.0); Value w_70951 = element(t165315, 1.0); Value k_70952 = element(t165315, 2.0);
(void)({ const Value t165316 = B14_70939; ({ const Value t165317[] = {x_70950, Value(0.42), w_70951, Value(3.68), ({ const Value t165318[] = {({ const Value t165319 = cream_70943; ({ const Value t165320[] = {Value(function(w11254, "", 1, {k_70952}, 2))}; invoke(t165319, NM(16), SITE(103022), t165320, uint32_t(1)); }); })}; call(P15_70941, undefined, t165318, uint32_t(1)); }), Value(false)}; invoke(t165316, NM(120), SITE(103023), t165317, uint32_t(6)); }); });
}
(void)({ const Value t165321 = T6_70940; ({ const Value t165322[] = {B14_70939}; invoke(t165321, NM(647), SITE(103024), t165322, uint32_t(1)); }); });
(void)({ const Value t165323 = B14_70939; ({ const Value t165324[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t165325[] = {cream_70943}; call(P15_70941, undefined, t165325, uint32_t(1)); })}; invoke(t165323, NM(120), SITE(103025), t165324, uint32_t(5)); }); });
(void)({ const Value t165326 = B14_70939; ({ const Value t165327[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t165328[] = {cream_70943}; call(P15_70941, undefined, t165328, uint32_t(1)); })}; invoke(t165326, NM(120), SITE(103026), t165327, uint32_t(5)); }); });
{ double e_70954 = 0.0;
for (; (e_70954 < 3.0); (e_70954 = (e_70954 + 1.0))) {
(void)({ const Value t165330 = B14_70939; ({ const Value t165331[] = {Value((-7.8)), Value((3.26 + (e_70954 * 0.24))), Value(13.6), Value(0.1), ({ const Value t165332[] = {(truthy(double(i32(e_70954) & i32(1.0))) ? sea_70944 : coral_70945)}; call(P15_70941, undefined, t165332, uint32_t(1)); }), Value(false)}; invoke(t165330, NM(120), SITE(103027), t165331, uint32_t(6)); }); });
} }
(void)({ const Value t165333 = B14_70939; ({ const Value t165334[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t165335[] = {cream_70943}; call(P15_70941, undefined, t165335, uint32_t(1)); })}; invoke(t165333, NM(509), SITE(103028), t165334, uint32_t(2)); }); });
(void)({ const Value t165336 = B14_70939; ({ const Value t165337[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t165338[] = {coral_70945}; call(P15_70941, undefined, t165338, uint32_t(1)); })}; invoke(t165336, NM(509), SITE(103029), t165337, uint32_t(2)); }); });
(void)({ const Value t165341 = ({ const Value t165339 = TX(518); ({ const Value t165340[] = {TX(2)}; invoke(t165339, NM(20), SITE(103030), t165340, uint32_t(1)); }); }); ({ const Value t165342[] = {Value(function(w11255, "", 2, {K2_70937, B14_70939, T6_70940}, 2))}; invoke(t165341, NM(21), SITE(103031), t165342, uint32_t(1)); }); });
(void)({ Value t165343 = listed({Value(255.0), Value(120.0), Value(150.0)}); f11252(t165343, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_70942, B14_70939); });
(void)({ Value t165344 = listed({Value(120.0), Value(230.0), Value(220.0)}); f11252(t165344, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_70942, B14_70939); });
if (!truthy(get(T6_70940, NM(656), SITE(103032)))) {
for (Walk t165345(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t165345.next();) { const Value t165346 = listOf(t165345.now()); Value x_70957 = element(t165346, 0.0); Value h4_70958 = element(t165346, 1.0);
{
(void)({ const Value t165347[] = {B14_70939, T6_70940, x_70957, h4_70958, add(get(K2_70937, NM(507), SITE(103033)), x_70957)}; call(G.palm_2098, undefined, t165347, uint32_t(5)); });
(void)({ const Value t165348 = B14_70939; ({ const Value t165349[] = {Value((num(x_70957) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t165350[] = {cream_70943}; call(P15_70941, undefined, t165350, uint32_t(1)); })}; invoke(t165348, NM(120), SITE(103034), t165349, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 68707
Value w11458(const Call& c) { (void)c;   const Value S44_71667 = c.fn->held_()[0];  Value a2_71672 = c[0]; Value i_71673 = c[1]; 
return ({ const Value t168682 = a2_71672; ({ const Value t168683[] = {Value(({ Value t168684 = get(S44_71667, NM(7), SITE(105637)); (num(t168684) - (num(i_71673) * 0.5)); })), get(S44_71667, NM(522), SITE(105638))}; invoke(t168682, NM(1136), SITE(105639), t168683, uint32_t(2)); }); });
}
// flap 69990
Value w11530(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71906 = c.fn->held_()[0];  Value dt_71919 = c[0]; 
(void)({ const Value t169814 = self; const Value t169816 = get(t169814, NM(1054), SITE(106506)); const Value t169817 = add(t169816, Value(({ double t169821 = ({ double t169820 = ({ double t169818 = (num(dt_71919) * G.TAU20_2217); (t169818 * num(get(q2_71906, NM(2706), SITE(106507)))); }); (t169820 / Jpow(num(({ const Value t169819 = get(self, NM(152), SITE(106508)); truthy(t169819) ? t169819 : Value(1.0); })), 0.5)); }); (t169821 * (less(get(self, NM(714), SITE(106509)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t169814, NM(1054), t169817, SITE(106510)); t169817; });
return undefined;
}
// half 70169
Value w11548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71978 = c[0]; 
return element(f1909(a2_71978), 0.0);
}
// pace 70539
Value w11605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_72127 = get(self, NM(219), SITE(107236)); Value H7_72128 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_72129 = Jmod(num(({ const Value t170589 = get(N8_72127, NM(633), SITE(107237)); !t170589.none() ? t170589 : Value(13.0); })), 24.0); Value i_72130 = ({ const Value t170590 = H7_72128; ({ const Value t170591[] = {Value(function(w11606, "", 1, {Value(h4_72129)}, 2))}; invoke(t170590, NM(686), SITE(107238), t170591, uint32_t(1)); }); }); const Value t170592 = listOf(element(H7_72128, (num(i_72130) - 1.0))); Value a2_72131 = element(t170592, 0.0); Value p_72132 = element(t170592, 1.0); const Value t170593 = listOf(element(H7_72128, i_72130)); Value b_72133 = element(t170593, 0.0); Value q2_72134 = element(t170593, 1.0); double c2_72135 = (Jmod((num(({ const Value t170597 = ({ Value t170595; t170595 = ({ const Value t170596 = get(self, NM(1145), SITE(107239)); if (t170596.none()) goto L170594; get(t170596, NM(516), SITE(107240)); }); L170594: t170595; }); truthy(t170597) ? t170597 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t170598[] = {Value(({ double t170605 = (({ Value t170603 = add(p_72132, Value(({ double t170600 = ({ double t170599 = (num(q2_72134) - num(p_72132)); (t170599 * (h4_72129 - num(a2_72131))); }); (t170600 / (num(b_72133) - num(a2_72131))); }))); (num(t170603) * num(({ const Value t170602 = ({ Value t170601 = made(SHAPE(1800), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t170601, get(N8_72127, NM(104), SITE(107241))); }); truthy(t170602) ? t170602 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_72135))); (t170605 * (truthy(({ const bool t170604 = less(get(N8_72127, NM(542), SITE(107242)), Value(0.3), 1); t170604 ? Value(t170604) : get(N8_72127, NM(486), SITE(107243)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp8_2218, undefined, t170598, uint32_t(3)); });
}
// way 70742
Value w11650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_72287 = box(c[0]); Box* z0_72288 = box(c[1]); Value x12_72289 = c[2]; Value z1_72290 = c[3]; Value a2_72291 = c[4]; Value into2_72292 = c[5]; 
Value R6_72293 = get(self, NM(647), SITE(107618));
if (truthy(({ const Value t170974 = R6_72293; !truthy(t170974) ? t170974 : ({ const Value t170973 = ({ Value t170971; t170971 = ({ const Value t170972 = a2_72291; if (t170972.none()) goto L170970; get(t170972, NM(638), SITE(107619)); }); L170970: t170971; }); truthy(t170973) ? t170973 : into2_72292; }); }))) {
{
Value D11_72301 = get(get(self, NM(1145), SITE(107620)), NM(1083), SITE(107621));
if (truthy(({ const Value t170975 = get(a2_72291, NM(638), SITE(107622)); !truthy(t170975) ? t170975 : into2_72292; }))) {
return ({ const Value t170976 = R6_72293; ({ const Value t170977[] = {x02_72287->v, z0_72288->v, x12_72289, z1_72290}; invoke(t170976, NM(314), SITE(107623), t170977, uint32_t(4)); }); });
}
if (truthy(get(a2_72291, NM(638), SITE(107624)))) {
return ({ Arr* t170978 = array(3); spread(t170978, ({ const Value t170979 = R6_72293; ({ const Value t170980[] = {x02_72287->v, z0_72288->v, D11_72301, get(G.IN_2080, NM(149), SITE(107625))}; invoke(t170979, NM(314), SITE(107626), t170980, uint32_t(4)); }); })); t170978->push(listed({D11_72301, Value(24.35)})); spread(t170978, ({ const Value t170981 = self; ({ const Value t170982[] = {D11_72301, Value(24.35), x12_72289, z1_72290}; invoke(t170981, NM(762), SITE(107627), t170982, uint32_t(4)); }); })); Value{t170978}; });
}
return ({ Arr* t170983 = array(3); spread(t170983, ({ const Value t170984 = self; ({ const Value t170985[] = {x02_72287->v, z0_72288->v, D11_72301, Value(24.35)}; invoke(t170984, NM(762), SITE(107628), t170985, uint32_t(4)); }); })); t170983->push(listed({D11_72301, get(G.IN_2080, NM(149), SITE(107629)), Value(true)})); spread(t170983, ({ const Value t170986 = R6_72293; ({ const Value t170987[] = {D11_72301, get(G.IN_2080, NM(149), SITE(107630)), x12_72289, z1_72290}; invoke(t170986, NM(314), SITE(107631), t170987, uint32_t(4)); }); })); Value{t170983}; });
}
}
Value B14_72294 = Value(array());
if (truthy(get(self, NM(1077), SITE(107632)))) {
(void)({ const Value t170988 = B14_72294; ({ const Value t170989[] = {listed({get(get(self, NM(1077), SITE(107633)), NM(522), SITE(107634)), Value((({ Value t170990 = get(get(self, NM(1077), SITE(107635)), NM(7), SITE(107636)); (num(t170990) - (num(get(get(self, NM(1077), SITE(107637)), NM(85), SITE(107638))) / 2.0)); }) - 0.5)), add(({ Value t170991 = get(get(self, NM(1077), SITE(107639)), NM(7), SITE(107640)); add(t170991, Value((num(get(get(self, NM(1077), SITE(107641)), NM(85), SITE(107642))) / 2.0))); }), Value(0.5))})}; invoke(t170988, NM(2), SITE(107643), t170989, uint32_t(1)); }); });
}
for (Walk t170992(get(get(self, NM(1524), SITE(107644)), NM(117), SITE(107645))); t170992.next();) { Value g_72302 = t170992.now();
if (((less(get(g_72302, NM(174), SITE(107646)), Value(0.0), 3) && !truthy(get(g_72302, NM(1144), SITE(107647)))) || less(get(g_72302, NM(296), SITE(107648)), Value(0.1), 0))) {
(void)({ const Value t170993 = B14_72294; ({ const Value t170994[] = {listed({Value((30.0 - num(get(g_72302, NM(442), SITE(107649))))), Value((({ double t170996 = ({ Value t170995 = get(g_72302, NM(103), SITE(107650)); (num(t170995) - num(get(get(self, NM(1145), SITE(107651)), NM(103), SITE(107652)))); }); (t170996 - (num(get(g_72302, NM(85), SITE(107653))) / 2.0)); }) - 0.45)), Value((({ double t170998 = ({ Value t170997 = get(g_72302, NM(103), SITE(107654)); (num(t170997) - num(get(get(self, NM(1145), SITE(107655)), NM(103), SITE(107656)))); }); (t170998 + (num(get(g_72302, NM(85), SITE(107657))) / 2.0)); }) + 0.45)), ({ const Value t170999[] = {Value(1.28), Value(((num(({ const Value t171000[] = {g_72302}; call(G.width_1758, undefined, t171000, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max9_2213, undefined, t170999, uint32_t(2)); })})}; invoke(t170993, NM(2), SITE(107658), t170994, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1145), SITE(107659)), NM(568), SITE(107660)))) {
(void)({ const Value t171001 = B14_72294; ({ const Value t171002[] = {get(get(self, NM(1145), SITE(107661)), NM(568), SITE(107662))}; invoke(t171001, NM(2), SITE(107663), t171002, uint32_t(1)); }); });
}
{ double i_72303 = 0.0;
for (; ({ double t171004 = i_72303; less(Value(t171004), lengthOf(B14_72294, SITE(107664)), 0); }); (i_72303 = (i_72303 + 1.0))) {
{ double j_72304 = 0.0;
for (; ({ double t171006 = j_72304; less(Value(t171006), lengthOf(B14_72294, SITE(107665)), 0); }); (j_72304 = (j_72304 + 1.0))) {
{
Value p_72305 = element(B14_72294, i_72303); Value q2_72306 = element(B14_72294, j_72304);
if (((((({ double t171007 = i_72303; !(t171007 == j_72304); }) && less(({ const Value t171008[] = {Value(({ Value t171009 = element(p_72305, 0.0); (num(t171009) - num(element(q2_72306, 0.0))); }))}; call(G.abs8_2214, undefined, t171008, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t171010 = element(p_72305, 1.0); less(t171010, add(element(q2_72306, 2.0), Value(0.1)), 0); })) && ({ Value t171011 = element(q2_72306, 1.0); less(t171011, add(element(p_72305, 2.0), Value(0.1)), 0); })) && (({ Value t171012 = element(p_72305, 1.0); !equal(t171012, element(q2_72306, 1.0)); }) || ({ Value t171013 = element(p_72305, 2.0); !equal(t171013, element(q2_72306, 2.0)); })))) {
{
(void)({ double t171020 = i_72303; ({ const Value t171019 = listed({element(p_72305, 0.0), ({ const Value t171014[] = {element(p_72305, 1.0), element(q2_72306, 1.0)}; call(G.min9_2212, undefined, t171014, uint32_t(2)); }), ({ const Value t171015[] = {element(p_72305, 2.0), element(q2_72306, 2.0)}; call(G.max9_2213, undefined, t171015, uint32_t(2)); }), ({ const Value t171016[] = {({ const Value t171017 = element(p_72305, 3.0); truthy(t171017) ? t171017 : Value(1.28); }), ({ const Value t171018 = element(q2_72306, 3.0); truthy(t171018) ? t171018 : Value(1.28); })}; call(G.max9_2213, undefined, t171016, uint32_t(2)); })}); put(B14_72294, Value(t171020), t171019); t171019; }); });
(void)({ double t171022 = j_72304; ({ const Value t171021 = listed({element(q2_72306, 0.0), element(element(B14_72294, i_72303), 1.0), element(element(B14_72294, i_72303), 2.0), element(element(B14_72294, i_72303), 3.0)}); put(B14_72294, Value(t171022), t171021); t171021; }); });
(void)(i_72303 = (-1.0));
break;
}
}
}
} }
} }
Value out10_72295 = Value(array()); Value beside8_72296 = ({ const Value t171023 = B14_72294; ({ const Value t171024[] = {Value(function(w11651, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72288), 0), Value(reinterpret_cast<uint64_t>(x02_72287), 0)}, 2))}; invoke(t171023, NM(208), SITE(107666), t171024, uint32_t(1)); }); }); Value nose2_72297 = (truthy(beside8_72296) ? null : ({ const Value t171025 = B14_72294; ({ const Value t171026[] = {Value(function(w11652, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72288), 0), Value(reinterpret_cast<uint64_t>(x02_72287), 0), x12_72289}, 2))}; invoke(t171025, NM(208), SITE(107667), t171026, uint32_t(1)); }); }));
if (truthy(beside8_72296)) {
{
(void)(z0_72288->v = ({ Value t171031 = element(beside8_72296, 0.0); add(t171031, Value(({ double t171030 = ({ const double t171028 = Jsign(({ Value t171027 = z0_72288->v; (num(t171027) - num(element(beside8_72296, 0.0))); })); truthy(t171028) ? t171028 : 1.0; }); (t171030 * num(add(({ const Value t171029 = element(beside8_72296, 3.0); truthy(t171029) ? t171029 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t171032 = out10_72295; ({ const Value t171033[] = {listed({x02_72287->v, z0_72288->v})}; invoke(t171032, NM(2), SITE(107668), t171033, uint32_t(1)); }); });
}
}
if (truthy(nose2_72297)) {
{
const Value t171034 = listOf(nose2_72297); Value zb_72313 = element(t171034, 0.0); Value a3_72314 = element(t171034, 1.0); Value b_72315 = element(t171034, 2.0); Value t171035 = element(t171034, 3.0); if (t171035.undef()) t171035 = Value(1.28); Value h4_72316 = t171035; Value e_72317 = (less(x02_72287->v, a3_72314, 2) ? ({ const Value t171036[] = {x02_72287->v, a3_72314}; call(G.min9_2212, undefined, t171036, uint32_t(2)); }) : ({ const Value t171037[] = {x02_72287->v, b_72315}; call(G.max9_2213, undefined, t171037, uint32_t(2)); })); double sg_72318 = ({ const double t171038 = Jsign((num(z1_72290) - num(zb_72313))); truthy(t171038) ? t171038 : 1.0; });
(void)({ const Value t171039 = out10_72295; ({ const Value t171040[] = {listed({e_72317, add(zb_72313, Value((sg_72318 * num(h4_72316))))})}; invoke(t171039, NM(2), SITE(107669), t171040, uint32_t(1)); }); });
(void)(x02_72287->v = e_72317);
(void)(z0_72288->v = add(zb_72313, Value((sg_72318 * num(h4_72316)))));
}
}
Value cross6_72298 = ({ const Value t171043 = ({ const Value t171041 = B14_72294; ({ const Value t171042[] = {Value(function(w11653, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72288), 0), z1_72290}, 2))}; invoke(t171041, NM(70), SITE(107670), t171042, uint32_t(1)); }); }); ({ const Value t171044[] = {Value(function(w11654, "", 2, {Value(reinterpret_cast<uint64_t>(z0_72288), 0)}, 2))}; invoke(t171043, NM(78), SITE(107671), t171044, uint32_t(1)); }); });
Box* x_72299 = box(x02_72287->v); Box* z_72300 = box(z0_72288->v);
for (Walk t171045(cross6_72298); t171045.next();) { const Value t171046 = listOf(t171045.now()); Value zb_72322 = element(t171046, 0.0); Value a3_72323 = element(t171046, 1.0); Value b_72324 = element(t171046, 2.0); Value t171047 = element(t171046, 3.0); if (t171047.undef()) t171047 = Value(1.28); Value h4_72325 = t171047;
{
Value U2_72327 = f11655(Value((num(zb_72322) - 0.65)), x_72299, x12_72289, z_72300, z1_72290); Value V5_72328 = f11655(add(zb_72322, Value(0.65)), x_72299, x12_72289, z_72300, z1_72290);
if ((less(({ const Value t171048[] = {U2_72327, V5_72328}; call(G.max9_2213, undefined, t171048, uint32_t(2)); }), a3_72323, 1) && less(({ const Value t171049[] = {U2_72327, V5_72328}; call(G.min9_2212, undefined, t171049, uint32_t(2)); }), b_72324, 0))) {
{
Value e_72330 = (({ Value t171056 = ({ Value t171052 = ({ const Value t171050[] = {Value((num(x_72299->v) - num(a3_72323)))}; call(G.abs8_2214, undefined, t171050, uint32_t(1)); }); add(t171052, ({ const Value t171051[] = {Value((num(x12_72289) - num(a3_72323)))}; call(G.abs8_2214, undefined, t171051, uint32_t(1)); })); }); less(t171056, ({ Value t171055 = ({ const Value t171053[] = {Value((num(x_72299->v) - num(b_72324)))}; call(G.abs8_2214, undefined, t171053, uint32_t(1)); }); add(t171055, ({ const Value t171054[] = {Value((num(x12_72289) - num(b_72324)))}; call(G.abs8_2214, undefined, t171054, uint32_t(1)); })); }), 0); }) ? a3_72323 : b_72324); double sg_72331 = Jsign((num(z1_72290) - num(z0_72288->v)));
(void)({ const Value t171057 = out10_72295; ({ const Value t171058[] = {listed({e_72330, Value((num(zb_72322) - (sg_72331 * num(h4_72325))))}), listed({e_72330, add(zb_72322, Value((sg_72331 * num(h4_72325))))})}; invoke(t171057, NM(2), SITE(107672), t171058, uint32_t(2)); }); });
(void)(x_72299->v = e_72330);
(void)(z_72300->v = add(zb_72322, Value((sg_72331 * num(h4_72325)))));
}
}
}
}
(void)({ const Value t171059 = out10_72295; ({ const Value t171060[] = {listed({x12_72289, z1_72290})}; invoke(t171059, NM(2), SITE(107673), t171060, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1145), SITE(107674)), NM(83), SITE(107675)), TX(55)) && !truthy(get(self, NM(662), SITE(107676)))) ? ({ Value t171061 = x02_72287->v; f1914(t171061, z0_72288->v, out10_72295); }) : out10_72295);
}
// function 70763
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72287 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t171062 = listOf(c[0]); Value zb_72307 = element(t171062, 0.0); Value a3_72308 = element(t171062, 1.0); Value b_72309 = element(t171062, 2.0); 
return Value(((less(({ const Value t171063[] = {Value((num(zb_72307) - num(z0_72288->v)))}; call(G.abs8_2214, undefined, t171063, uint32_t(1)); }), Value(1.0), 0) && less(x02_72287->v, a3_72308, 1)) && less(x02_72287->v, b_72309, 0)));
}
// water 71284
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72857 = c[0]; Value a2_72858 = c[1]; Value x_72859 = c[2]; Value y_72860 = c[3]; Value m3_72861 = c[4]; 
Value P15_72862 = ({ const Value t171868[] = {K2_72857, a2_72858, x_72859, y_72860, m3_72861}; call(G.pen2_2236, undefined, t171868, uint32_t(5)); }); Value u_72863 = ({ const Value t171869[] = {Value((num(get(a2_72858, NM(174), SITE(108122))) / 0.5))}; call(G.clamp8_2218, undefined, t171869, uint32_t(1)); });
(void)({ const Value t171870 = get(K2_72857, NM(186), SITE(108123)); invoke(t171870, NM(35), SITE(108124), nullptr, uint32_t(0)); });
(void)({ const Value t171871 = get(K2_72857, NM(186), SITE(108125)); const Value t171873 = get(t171871, NM(30), SITE(108126)); const double t171874 = (num(t171873) * (1.0 - num(({ const Value t171875[] = {Value(((num(get(a2_72858, NM(174), SITE(108127))) - 0.4) / 0.4))}; call(G.clamp8_2218, undefined, t171875, uint32_t(1)); })))); set(t171871, NM(30), Value(t171874), SITE(108128)); t171874; });
{ double i_72864 = 0.0;
for (; (i_72864 < 12.0); (i_72864 = (i_72864 + 1.0))) {
(void)({ const Value t171877 = P15_72862; ({ const Value t171878[] = {Value((0.1 + (num(u_72863) * (1.4 + (Jmod(i_72864, 4.0) * 0.2))))), Value(({ double t171880 = ({ double t171879 = (1.0 + (0.5 * num(u_72863))); (t171879 - ((1.6 * num(u_72863)) * num(u_72863))); }); (t171880 + (Jmod(i_72864, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171881 = K2_72857; ({ const Value t171882[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171881, NM(479), SITE(108129), t171882, uint32_t(2)); }); }), Value(false)}; invoke(t171877, NM(349), SITE(108130), t171878, uint32_t(5)); }); });
} }
(void)({ const Value t171883 = get(K2_72857, NM(186), SITE(108131)); invoke(t171883, NM(40), SITE(108132), nullptr, uint32_t(0)); });
return undefined;
}
// television 72969
Value w11873(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2469;
}
// read3 73043
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value T6_73262 = c[0]; Value x_73263 = c[1]; Value y_73264 = c[2]; 
(void)(x_73263 = Value((({ Value t172964 = x_73263; (num(t172964) * G.N4_2276); }) + 65536.0)));
(void)(y_73264 = Value((({ Value t172965 = y_73264; (num(t172965) * G.N4_2276); }) + 65536.0)));
double i_73265 = double(i32(num(x_73263)) | i32(0.0)); double j_73266 = double(i32(num(y_73264)) | i32(0.0)); double u_73267 = (num(x_73263) - i_73265); double v_73268 = (num(y_73264) - j_73266); double a2_73269 = double(i32(i_73265) & i32(G.NM2_2277)); double b_73270 = double(i32((i_73265 + 1.0)) & i32(G.NM2_2277)); double c2_73271 = ({ double t172966 = double(i32(j_73266) & i32(G.NM2_2277)); (t172966 * G.N4_2276); }); double d_73272 = ({ double t172967 = double(i32((j_73266 + 1.0)) & i32(G.NM2_2277)); (t172967 * G.N4_2276); }); Value p_73273 = element(T6_73262, (c2_73271 + a2_73269)); Value q2_73274 = element(T6_73262, (d_73272 + a2_73269));
Value l_73275 = add(p_73273, Value(((num(element(T6_73262, (c2_73271 + b_73270))) - num(p_73273)) * u_73267)));
return add(l_73275, Value(((num(add(q2_73274, Value(((num(element(T6_73262, (d_73272 + b_73270))) - num(q2_73274)) * u_73267)))) - num(l_73275)) * v_73268)));
}
// len 73433
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73506 = c[0]; Value seed2_73507 = c[1]; Value ph_73508 = c[2]; 
Value r4_73509 = ({ const Value t173387[] = {seed2_73507, Value(16.0)}; call(G.dice3_2294, undefined, t173387, uint32_t(2)); }); Value s2_73510 = ({ const Value t173388[] = {seed2_73507, Value(3.0)}; call(G.hash_268, undefined, t173388, uint32_t(2)); }); Value tilt2_73511 = ({ const Value t173389[] = {Value((-0.07)), Value(0.07)}; call(r4_73509, undefined, t173389, uint32_t(2)); }); Value lay5_73512 = ({ const Value t173390[] = {Value(5.0), Value(8.0)}; call(r4_73509, undefined, t173390, uint32_t(2)); }); bool cap5_73513 = less(call(r4_73509, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73514 = (num(W9_73506) * num(({ const Value t173391[] = {Value(0.46), Value(0.54)}; call(r4_73509, undefined, t173391, uint32_t(2)); }))); double rx_73515 = (num(W9_73506) * num(({ const Value t173392[] = {Value(0.38), Value(0.43)}; call(r4_73509, undefined, t173392, uint32_t(2)); }))); Value hi_73516 = ({ const Value t173393[] = {Value(0.24), Value(0.32)}; call(r4_73509, undefined, t173393, uint32_t(2)); }); Value lo_73517 = ({ const Value t173394[] = {Value(0.13), Value(0.2)}; call(r4_73509, undefined, t173394, uint32_t(2)); }); double off3_73518 = (num(({ const Value t173395[] = {Value((-0.1)), Value(0.1)}; call(r4_73509, undefined, t173395, uint32_t(2)); })) * num(W9_73506));
return Value(function(w11913, "", 2, {s2_73510, ph_73508, Value(cx_73514), Value(rx_73515), tilt2_73511, hi_73516, lo_73517, lay5_73512, Value(cap5_73513), Value(off3_73518)}, 2));
}
// con 73531
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73657 = c[0]; Value seed2_73658 = c[1]; Value ph_73659 = c[2]; 
Value r4_73660 = ({ const Value t173564[] = {seed2_73658, Value(22.0)}; call(G.dice3_2294, undefined, t173564, uint32_t(2)); }); Value a2_73661 = ({ const Value t173565[] = {Value((-0.13)), Value(0.13)}; call(r4_73660, undefined, t173565, uint32_t(2)); }); Value w_73662 = ({ const Value t173566[] = {Value(0.05), Value(0.13)}; call(r4_73660, undefined, t173566, uint32_t(2)); }); Value s2_73663 = ({ const Value t173567[] = {Value(0.0), Value(9.0)}; call(r4_73660, undefined, t173567, uint32_t(2)); }); Value old3_73664 = ({ const Value t173568[] = {Value(0.3), Value(1.0)}; call(r4_73660, undefined, t173568, uint32_t(2)); });
return Value(function(w11923, "", 2, {W9_73657, a2_73661, s2_73663, w_73662, ph_73659, old3_73664}, 2));
}
// show 74639
Value w11989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73927 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74059 = c[0]; Value d_74060 = c[1]; 
if (truthy(get(d_74060, NM(1257), SITE(109739)))) {
{
if (!truthy(get(q2_74059, NM(1398), SITE(109740)))) {
{
Value e_74061 = ({ Value t174407 = get(q2_74059, NM(879), SITE(109741)); Value t174408 = get(q2_74059, NM(1261), SITE(109742)); Value t174409 = get(q2_74059, NM(923), SITE(109743)); f1990(t174407, t174408, t174409, get(q2_74059, NM(127), SITE(109744))); });
(void)({ const Value t174410 = get(e_74061, NM(923), SITE(109745)); set(q2_74059, NM(923), t174410, SITE(109746)); t174410; });
(void)({ const Value t174411 = get(e_74061, NM(127), SITE(109747)); set(q2_74059, NM(127), t174411, SITE(109748)); t174411; });
}
}
(void)({ const Value t174412 = get(q2_74059, NM(127), SITE(109749)); ({ const Value t174413[] = {get(d_74060, NM(1257), SITE(109750)), Value(0.0), Value(0.0)}; invoke(t174412, NM(243), SITE(109751), t174413, uint32_t(3)); }); });
}
}
if (truthy(get(q2_74059, NM(1398), SITE(109752)))) {
{
(void)({ const bool t174414 = false; set(q2_74059, NM(1398), Value(t174414), SITE(109753)); t174414; });
(void)({ const Value t174415 = (truthy(get(_Heaven_73927->v, NM(1164), SITE(109755))) ? Value((-9.0)) : get(self, NM(507), SITE(109754))); set(q2_74059, NM(1324), t174415, SITE(109756)); t174415; });
}
}
(void)({ const Value t174416 = get(d_74060, NM(126), SITE(109757)); set(q2_74059, NM(126), t174416, SITE(109758)); t174416; });
(void)({ const Value t174417 = get(self, NM(126), SITE(109759)); set(q2_74059, NM(81), t174417, SITE(109760)); t174417; });
(void)({ const Value t174418 = get(self, NM(507), SITE(109761)); set(q2_74059, NM(3185), t174418, SITE(109762)); t174418; });
(void)({ const Value t174419 = get(d_74060, NM(125), SITE(109763)); set(q2_74059, NM(125), t174419, SITE(109764)); t174419; });
if (truthy(({ const bool t174420 = less(get(d_74060, NM(125), SITE(109765)), Value(1.0), 3); !t174420 ? Value(t174420) : get(q2_74059, NM(129), SITE(109766)); }))) {
{
(void)({ const Value t174421 = get(q2_74059, NM(129), SITE(109767)); set(q2_74059, NM(60), t174421, SITE(109768)); t174421; });
(void)({ const Value t174422 = null; set(q2_74059, NM(129), t174422, SITE(109769)); t174422; });
(void)({ const Value t174423 = get(q2_74059, NM(3183), SITE(109770)); set(q2_74059, NM(628), t174423, SITE(109771)); t174423; });
(void)({ const double t174424 = 0.0; set(q2_74059, NM(125), Value(t174424), SITE(109772)); t174424; });
({ const Value t174425 = q2_74059; const Value t174427 = get(t174425, NM(2875), SITE(109773)); const double t174428 = (num(t174427) + 1.0); set(t174425, NM(2875), Value(t174428), SITE(109774)); t174428; });
(void)({ const Value t174429 = self; const Value t174431 = get(t174429, NM(1576), SITE(109775)); const double t174432 = (num(t174431) - ({ Value t174433 = get(q2_74059, NM(879), SITE(109776)); (num(t174433) * num(get(q2_74059, NM(1261), SITE(109777)))); })); set(t174429, NM(1576), Value(t174432), SITE(109778)); t174432; });
}
}
return undefined;
}
// air 75461
Value w12023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74213 = c[0]; Value s2_74214 = c[1]; Value t_74215 = c[2]; 
(void)({ const Value t174981 = (truthy(get(o_74213, NM(695), SITE(110261))) ? ({ const Value t174980 = get(o_74213, NM(733), SITE(110259)); !t174980.none() ? t174980 : Value(0.0); }) : get(o_74213, NM(542), SITE(110260))); set(o_74213, NM(456), t174981, SITE(110262)); t174981; });
{
Value q2_74226 = ({ const Value t174982 = get(self, NM(515), SITE(110263)); ({ const Value t174983[] = {s2_74214, t_74215}; invoke(t174982, NM(667), SITE(110264), t174983, uint32_t(2)); }); });
(void)({ const Value t174984 = element(q2_74226, 1.0); set(o_74213, NM(370), t174984, SITE(110265)); t174984; });
(void)({ const Value t174985 = element(q2_74226, 2.0); set(o_74213, NM(1005), t174985, SITE(110266)); t174985; });
}
Value F6_74216 = ({ const Value t174986 = self; ({ const Value t174987[] = {get(self, NM(219), SITE(110267)), s2_74214, t_74215, o_74213, get(self, NM(1510), SITE(110268))}; invoke(t174986, NM(1567), SITE(110269), t174987, uint32_t(5)); }); });
Value mixS_74217 = null;
if (less(get(self, NM(125), SITE(110270)), Value(1.0), 0)) {
{
Value G23_74227 = ({ const Value t174988 = self; ({ const Value t174989[] = {get(self, NM(1313), SITE(110271)), s2_74214, t_74215, o_74213, get(self, NM(365), SITE(110272))}; invoke(t174988, NM(1567), SITE(110273), t174989, uint32_t(5)); }); }); Value u_74228 = get(self, NM(125), SITE(110274));
for (Walk t174990(G.KEYS_2370); t174990.next();) { Value k_74231 = t174990.now();
{
bool more8_74232 = ({ Value t174991 = element(F6_74216, k_74231); less(t174991, element(G23_74227, k_74231), 1); }); bool late3_74233 = ((equal(k_74231, TX(12055)) || equal(k_74231, TX(12056))) || equal(k_74231, TX(1968)));
(void)({ const Value t174998 = ({ const Value t174992[] = {element(G23_74227, k_74231), element(F6_74216, k_74231), (late3_74233 ? (more8_74232 ? ({ const Value t174993[] = {u_74228, Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174993, uint32_t(3)); }) : ({ const Value t174994[] = {u_74228, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t174994, uint32_t(3)); })) : (((equal(k_74231, TX(12057)) || equal(k_74231, TX(12058))) || equal(k_74231, TX(12059))) ? (more8_74232 ? ({ const Value t174995[] = {u_74228, Value(0.0), Value(0.75)}; call(G.ease_267, undefined, t174995, uint32_t(3)); }) : ({ const Value t174996[] = {u_74228, Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t174996, uint32_t(3)); })) : ({ const Value t174997[] = {u_74228, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174997, uint32_t(3)); })))}; call(G.mix3_265, undefined, t174992, uint32_t(3)); }); put(F6_74216, k_74231, t174998); t174998; });
}
}
(void)({ const Value t175000 = ({ const Value t174999[] = {get(G23_74227, NM(612), SITE(110275)), get(F6_74216, NM(612), SITE(110276)), u_74228}; call(G.mix3_265, undefined, t174999, uint32_t(3)); }); set(F6_74216, NM(612), t175000, SITE(110277)); t175000; });
Value own9_74229 = get(F6_74216, NM(608), SITE(110278));
(void)({ const Value t175003 = ({ const Value t175001[] = {get(G23_74227, NM(608), SITE(110279)), get(F6_74216, NM(608), SITE(110280)), ({ const Value t175002[] = {u_74228, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t175002, uint32_t(3)); })}; call(G.mix3_265, undefined, t175001, uint32_t(3)); }); set(F6_74216, NM(608), t175003, SITE(110281)); t175003; });
(void)(mixS_74217 = ({ const Value t175004[] = {Value((1.0 - num(({ const Value t175005[] = {get(G23_74227, NM(608), SITE(110282)), Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t175005, uint32_t(3)); })))), Value((1.0 - num(({ const Value t175006[] = {own9_74229, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t175006, uint32_t(3)); })))), ({ const Value t175007[] = {u_74228, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t175007, uint32_t(3)); })}; call(G.mix3_265, undefined, t175004, uint32_t(3)); }));
double d_74230 = ({ Value t175008 = get(F6_74216, NM(370), SITE(110283)); (num(t175008) - num(get(G23_74227, NM(370), SITE(110284)))); });
(void)(d_74230 = ({ double t175009 = d_74230; (t175009 - ((2.0 * M_PI) * Jround(((d_74230 / 2.0) / M_PI)))); }));
(void)({ const Value t175011 = ({ Value t175010 = get(G23_74227, NM(370), SITE(110285)); add(t175010, Value((d_74230 * num(u_74228)))); }); set(F6_74216, NM(370), t175011, SITE(110286)); t175011; });
}
}
if ((less(element(get(self, NM(3194), SITE(110287)), 1.0), Value(0.001), 1) && !equal(get(self, NM(219), SITE(110288)), TX(12031)))) {
{
double u_74234 = ({ double t175015 = ({ Value t175013 = element(get(self, NM(3194), SITE(110289)), 1.0); (num(t175013) * (1.0 - num(({ const Value t175012[] = {get(F6_74216, NM(542), SITE(110290)), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t175012, uint32_t(3)); })))); }); (t175015 * (1.0 - num(({ const Value t175014[] = {get(F6_74216, NM(564), SITE(110291)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t175014, uint32_t(3)); })))); }); Value c2_74235 = element(get(self, NM(3194), SITE(110292)), 0.0);
(void)({ const Value t175017 = ({ const Value t175016[] = {get(F6_74216, NM(551), SITE(110293)), c2_74235, Value(u_74234)}; call(G.mix3_265, undefined, t175016, uint32_t(3)); }); set(F6_74216, NM(551), t175017, SITE(110294)); t175017; });
(void)({ const Value t175020 = ({ const Value t175018[] = {get(F6_74216, NM(1374), SITE(110295)), ({ const Value t175019[] = {Value(((num(c2_74235) * 1.25) - 0.3))}; call(G.clamp4_264, undefined, t175019, uint32_t(1)); }), Value(u_74234)}; call(G.mix3_265, undefined, t175018, uint32_t(3)); }); set(F6_74216, NM(1374), t175020, SITE(110296)); t175020; });
(void)({ const Value t175023 = ({ const Value t175021[] = {get(F6_74216, NM(1375), SITE(110297)), ({ const Value t175022[] = {Value((num(c2_74235) * 0.8))}; call(G.clamp4_264, undefined, t175022, uint32_t(1)); }), Value(u_74234)}; call(G.mix3_265, undefined, t175021, uint32_t(3)); }); set(F6_74216, NM(1375), t175023, SITE(110298)); t175023; });
(void)({ const Value t175026 = ({ const Value t175024[] = {get(F6_74216, NM(705), SITE(110299)), ({ const Value t175025[] = {Value((1.12 - (0.95 * num(c2_74235))))}; call(G.clamp4_264, undefined, t175025, uint32_t(1)); }), Value(u_74234)}; call(G.mix3_265, undefined, t175024, uint32_t(3)); }); set(F6_74216, NM(705), t175026, SITE(110300)); t175026; });
(void)({ const Value t175029 = ({ const Value t175027[] = {get(F6_74216, NM(359), SITE(110301)), ({ const Value t175028[] = {Value((1.05 - (0.8 * num(c2_74235))))}; call(G.clamp4_264, undefined, t175028, uint32_t(1)); }), Value(u_74234)}; call(G.mix3_265, undefined, t175027, uint32_t(3)); }); set(F6_74216, NM(359), t175029, SITE(110302)); t175029; });
}
}
Value g_74218 = get(self, NM(611), SITE(110303)); bool in__74219 = !!truthy(get(o_74213, NM(695), SITE(110304))); Value T6_74220 = (less(get(F6_74216, NM(608), SITE(110309)), Value(3.0), 1) ? Value(({ Value t175032 = get(F6_74216, NM(608), SITE(110305)); (num(t175032) - ({ double t175031 = (0.7 * (num(get(F6_74216, NM(608), SITE(110306))) - 3.0)); (t175031 * num(({ const Value t175030[] = {get(g_74218, NM(2954), SITE(110307)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t175030, uint32_t(3)); }))); })); })) : get(F6_74216, NM(608), SITE(110308))); Value snowy7_74221 = ({ const Value t175034 = mixS_74217; !t175034.none() ? t175034 : Value((1.0 - num(({ const Value t175033[] = {T6_74220, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t175033, uint32_t(3)); })))); }); double w10_74222 = ({ Value t175036 = get(F6_74216, NM(505), SITE(110310)); (num(t175036) * (1.0 + ({ Value t175035 = get(self, NM(127), SITE(110311)); (num(t175035) * (0.22 + (0.4 * num(get(F6_74216, NM(1377), SITE(110312)))))); }))); }); double along4_74223 = std::cos(({ Value t175037 = get(F6_74216, NM(370), SITE(110313)); (num(t175037) - num(get(o_74213, NM(669), SITE(110314)))); }));
(void)({ const Value t175038 = get(o_74213, NM(608), SITE(110315)); set(o_74213, NM(1757), t175038, SITE(110316)); t175038; });
(void)({ const Value t175039 = T6_74220; set(o_74213, NM(608), t175039, SITE(110317)); t175039; });
(void)({ const double t175041 = ({ Value t175040 = get(o_74213, NM(727), SITE(110318)); (num(t175040) / (287.05 * num(add(T6_74220, Value(273.15))))); }); set(o_74213, NM(728), Value(t175041), SITE(110319)); t175041; });
(void)({ const Value t175042 = get(F6_74216, NM(551), SITE(110320)); set(o_74213, NM(551), t175042, SITE(110321)); t175042; });
(void)({ const Value t175043 = get(F6_74216, NM(612), SITE(110322)); set(o_74213, NM(612), t175043, SITE(110323)); t175043; });
for (Walk t175044(G.LAY_2369); t175044.next();) { Value k_74236 = t175044.now();
(void)({ const Value t175045 = element(F6_74216, k_74236); put(o_74213, k_74236, t175045); t175045; });
}
(void)({ const Value t175046 = get(F6_74216, NM(1255), SITE(110324)); set(o_74213, NM(1285), t175046, SITE(110325)); t175046; });
(void)({ const Value t175049 = ({ const Value t175047 = self; ({ const Value t175048[] = {s2_74214}; invoke(t175047, NM(175), SITE(110326), t175048, uint32_t(1)); }); }); set(o_74213, NM(175), t175049, SITE(110327)); t175049; });
(void)({ const double t175053 = ({ double t175052 = (60.0 + (60.0 * num(get(F6_74216, NM(1255), SITE(110328))))); (t175052 + (45.0 * num(({ const Value t175050[] = {get(self, NM(516), SITE(110329)), Value(114.0), Value(({ double t175051 = (num(s2_74214) / 5200.0); (t175051 + (num(t_74215) * 0.5)); }))}; call(G.noise_269, undefined, t175050, uint32_t(3)); })))); }); set(o_74213, NM(3214), Value(t175053), SITE(110330)); t175053; });
if (less(get(self, NM(1316), SITE(110331)), Value(0.0), 1)) {
(void)({ const Value t175057 = ({ const Value t175054[] = {get(o_74213, NM(3214), SITE(110332)), Value(({ Value t175056 = get(o_74213, NM(3214), SITE(110333)); Jmax(num(t175056), (({ Value t175055 = get(o_74213, NM(42), SITE(110334)); (num(t175055) - num(get(o_74213, NM(175), SITE(110335)))); }) / 0.7)); })), get(self, NM(1316), SITE(110336))}; call(G.mix3_265, undefined, t175054, uint32_t(3)); }); set(o_74213, NM(3214), t175057, SITE(110337)); t175057; });
}
Value above2_74224 = ({ const Value t175058[] = {Value(({ Value t175059 = get(o_74213, NM(42), SITE(110338)); (num(t175059) - num(get(o_74213, NM(175), SITE(110339)))); })), Value((num(get(o_74213, NM(3214), SITE(110340))) * 0.75)), Value((num(get(o_74213, NM(3214), SITE(110341))) * 1.15))}; call(G.ease_267, undefined, t175058, uint32_t(3)); });
(void)({ const double t175061 = (in__74219 ? 0.0 : ({ Value t175060 = get(F6_74216, NM(1255), SITE(110342)); (num(t175060) * (1.0 - (0.97 * num(above2_74224)))); })); set(o_74213, NM(1255), Value(t175061), SITE(110343)); t175061; });
(void)({ const Value t175062 = (in__74219 ? Value(0.0) : get(F6_74216, NM(564), SITE(110344))); set(o_74213, NM(564), t175062, SITE(110345)); t175062; });
(void)({ const Value t175063 = (in__74219 ? Value(0.0) : get(F6_74216, NM(1376), SITE(110346))); set(o_74213, NM(1376), t175063, SITE(110347)); t175063; });
(void)({ const Value t175064 = get(F6_74216, NM(1271), SITE(110348)); set(o_74213, NM(1271), t175064, SITE(110349)); t175064; });
(void)({ const Value t175065 = get(F6_74216, NM(1466), SITE(110350)); set(o_74213, NM(1466), t175065, SITE(110351)); t175065; });
(void)({ const Value t175067 = ({ const Value t175066[] = {Value(((num(get(F6_74216, NM(505), SITE(110352))) - 8.0) / 24.0))}; call(G.clamp4_264, undefined, t175066, uint32_t(1)); }); set(o_74213, NM(1286), t175067, SITE(110353)); t175067; });
(void)({ const Value t175068 = get(F6_74216, NM(1377), SITE(110354)); set(o_74213, NM(1377), t175068, SITE(110355)); t175068; });
(void)({ const Value t175069 = get(F6_74216, NM(433), SITE(110356)); set(o_74213, NM(433), t175069, SITE(110357)); t175069; });
(void)({ const Value t175070 = snowy7_74221; set(o_74213, NM(1111), t175070, SITE(110358)); t175070; });
(void)({ const Value t175071 = (in__74219 ? Value(0.0) : get(F6_74216, NM(542), SITE(110359))); set(o_74213, NM(542), t175071, SITE(110360)); t175071; });
(void)({ const bool t175072 = (less(get(F6_74216, NM(542), SITE(110361)), Value(0.0), 1) && less(T6_74220, Value(1.5), 0)); set(o_74213, NM(486), Value(t175072), SITE(110362)); t175072; });
(void)({ const double t175073 = Jmax(0.2, w10_74222); set(o_74213, NM(541), Value(t175073), SITE(110363)); t175073; });
(void)({ const double t175074 = (in__74219 ? 0.0 : ((w10_74222 * 0.72) * along4_74223)); set(o_74213, NM(505), Value(t175074), SITE(110364)); t175074; });
(void)({ const double t175076 = (in__74219 ? 0.0 : ((w10_74222 * 0.72) * std::sin(({ Value t175075 = get(F6_74216, NM(370), SITE(110365)); (num(t175075) - num(get(o_74213, NM(669), SITE(110366)))); })))); set(o_74213, NM(271), Value(t175076), SITE(110367)); t175076; });
(void)({ const Value t175080 = ({ const Value t175077[] = {Value((42000.0 * std::exp(({ double t175079 = ((-2.6) * num(get(F6_74216, NM(612), SITE(110368)))); (t175079 * num(({ const Value t175078 = get(get(self, NM(104), SITE(110369)), NM(731), SITE(110370)); !t175078.none() ? t175078 : Value(1.0); }))); })))), get(o_74213, NM(542), SITE(110371)), snowy7_74221, get(o_74213, NM(1255), SITE(110372)), get(o_74213, NM(564), SITE(110373))}; call(G.seeing_2385, undefined, t175077, uint32_t(5)); }); set(o_74213, NM(730), t175080, SITE(110374)); t175080; });
double wet7_74225 = (in__74219 ? 0.0 : (1.0 - std::exp(((-num(get(g_74218, NM(744), SITE(110375)))) / 0.16))));
(void)({ const double t175081 = wet7_74225; set(o_74213, NM(729), Value(t175081), SITE(110376)); t175081; });
(void)({ const double t175082 = Jmin(0.45, wet7_74225); set(o_74213, NM(744), Value(t175082), SITE(110377)); t175082; });
(void)({ const Value t175084 = (in__74219 ? Value(0.0) : ({ Value t175083 = get(g_74218, NM(744), SITE(110378)); add(t175083, Value((0.025 * num(get(g_74218, NM(769), SITE(110379)))))); })); set(o_74213, NM(2018), t175084, SITE(110380)); t175084; });
(void)({ const Value t175085 = get(g_74218, NM(769), SITE(110381)); set(o_74213, NM(769), t175085, SITE(110382)); t175085; });
(void)({ const Value t175086 = get(g_74218, NM(493), SITE(110383)); set(o_74213, NM(493), t175086, SITE(110384)); t175086; });
(void)({ const Value t175087 = get(g_74218, NM(2954), SITE(110385)); set(o_74213, NM(2954), t175087, SITE(110386)); t175087; });
(void)({ const double t175091 = ({ Value t175089 = ({ const Value t175088[] = {get(g_74218, NM(2954), SITE(110387)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t175088, uint32_t(3)); }); double t175090 = (1.0 - Jpow((1.0 - num(get(g_74218, NM(486), SITE(110388)))), 2.0)); Jmax(Jmax(num(t175089), t175090), (0.62 * num(get(g_74218, NM(3191), SITE(110389))))); }); set(o_74213, NM(1078), Value(t175091), SITE(110390)); t175091; });
(void)({ const Value t175092 = get(g_74218, NM(3191), SITE(110391)); set(o_74213, NM(3191), t175092, SITE(110392)); t175092; });
(void)({ const Value t175093 = (in__74219 ? Value(0.0) : get(g_74218, NM(486), SITE(110393))); set(o_74213, NM(1393), t175093, SITE(110394)); t175093; });
(void)({ const Value t175094 = (in__74219 ? Value(0.0) : get(g_74218, NM(3189), SITE(110395))); set(o_74213, NM(3189), t175094, SITE(110396)); t175094; });
(void)({ const Value t175095 = get(g_74218, NM(564), SITE(110397)); set(o_74213, NM(915), t175095, SITE(110398)); t175095; });
(void)({ const Value t175096 = get(g_74218, NM(1274), SITE(110399)); set(o_74213, NM(1274), t175096, SITE(110400)); t175096; });
return o_74213;
}
// when 75932
Value w12056(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74397 = c[0]; 
return ({ const Value t175602[] = {get(q2_74397, NM(268), SITE(110821)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175602, uint32_t(3)); });
}
// function 76500
Value w12101(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74574 = c.fn->held_()[0]; const double side8_74592 = num(c.fn->held_()[1]); const Value st6_74582 = c.fn->held_()[2]; const Value time_74577 = c.fn->held_()[3]; const Value P15_74579 = c.fn->held_()[4]; const Value snow2_74590 = c.fn->held_()[5];   
(void)({ const Value t176461 = c2_74574; ({ const Value t176462[] = {Value(({ double t176464 = ((side8_74592 * 0.35) * num(({ const Value t176463[] = {st6_74582, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t176463, uint32_t(3)); }))); (t176464 * std::fabs(std::sin((num(time_74577) * 2.2)))); }))}; invoke(t176461, NM(279), SITE(111450), t176462, uint32_t(1)); }); });
(void)({ const Value t176465 = c2_74574; invoke(t176465, NM(119), SITE(111451), nullptr, uint32_t(0)); });
for (Walk t176466(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t176466.next();) { Value X_74616 = t176466.now();
{
(void)({ const Value t176467 = c2_74574; ({ const Value t176468[] = {X_74616, Value(0.0)}; invoke(t176467, NM(326), SITE(111452), t176468, uint32_t(2)); }); });
(void)({ const Value t176469 = c2_74574; ({ const Value t176470[] = {Value((num(X_74616) * 0.95)), Value(0.82)}; invoke(t176469, NM(276), SITE(111453), t176470, uint32_t(2)); }); });
}
}
(void)({ const Value t176471 = c2_74574; invoke(t176471, NM(291), SITE(111454), nullptr, uint32_t(0)); });
(void)({ const Value t176473 = ({ const Value t176472[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74579, undefined, t176472, uint32_t(1)); }); set(c2_74574, NM(27), t176473, SITE(111455)); t176473; });
(void)({ const Value t176474 = c2_74574; invoke(t176474, NM(119), SITE(111456), nullptr, uint32_t(0)); });
(void)({ const Value t176475 = c2_74574; ({ const Value t176476[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2404)}; invoke(t176475, NM(324), SITE(111457), t176476, uint32_t(7)); }); });
(void)({ const Value t176477 = c2_74574; invoke(t176477, NM(204), SITE(111458), nullptr, uint32_t(0)); });
(void)({ const Value t176478 = snow2_74590; set(c2_74574, NM(27), t176478, SITE(111459)); t176478; });
(void)({ const Value t176479 = c2_74574; invoke(t176479, NM(204), SITE(111460), nullptr, uint32_t(0)); });
(void)({ const Value t176480 = c2_74574; invoke(t176480, NM(291), SITE(111461), nullptr, uint32_t(0)); });
return undefined;
}
// herd 77094
Value w12151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74948 = c[0]; 
return ({ const Value t177301 = get(self, NM(110), SITE(112195)); ({ const Value t177302[] = {o_74948}; invoke(t177301, NM(1579), SITE(112196), t177302, uint32_t(1)); }); });
}
// bench 78368
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value p_75948 = c[0]; Value t179129 = c[1]; if (t179129.undef()) t179129 = Value(object()); Value s2_75949 = t179129; 
(void)({ const Value t179130 = p_75948; ({ const Value t179131[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t179130, NM(239), SITE(113611), t179131, uint32_t(3)); }); });
for (Walk t179132(listed({Value(0.06), Value(1.46)})); t179132.next();) { Value a2_75950 = t179132.now();
(void)({ const Value t179133 = p_75948; ({ const Value t179134[] = {a2_75950, Value(0.0), Value(0.08), Value(0.8), G.OLD_2433}; invoke(t179133, NM(61), SITE(113612), t179134, uint32_t(5)); }); });
}
(void)({ const Value t179135 = p_75948; ({ const Value t179136[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12118)}; invoke(t179135, NM(61), SITE(113613), t179136, uint32_t(5)); }); });
(void)({ const Value t179137 = p_75948; ({ const Value t179138[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t179139 = p_75948; ({ const Value t179140[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12119)}), listed({Value(1.0), TX(4544)})}; invoke(t179139, NM(127), SITE(113614), t179140, uint32_t(6)); }); })}; invoke(t179137, NM(61), SITE(113615), t179138, uint32_t(5)); }); });
for (Walk t179141(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t179141.next();) { const Value t179142 = listOf(t179141.now()); Value a2_75951 = element(t179142, 0.0); Value b_75952 = element(t179142, 1.0);
(void)({ const Value t179143 = p_75948; ({ const Value t179144[] = {listed({listed({a2_75951, Value(0.868)}), listed({b_75952, Value(0.866)})}), TX(12120), Value(0.012)}; invoke(t179143, NM(117), SITE(113616), t179144, uint32_t(3)); }); });
}
(void)({ const Value t179145 = p_75948; ({ const Value t179146[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4145)}; invoke(t179145, NM(61), SITE(113617), t179146, uint32_t(5)); }); });
(void)({ const Value t179147 = p_75948; ({ const Value t179148[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2435}; invoke(t179147, NM(171), SITE(113618), t179148, uint32_t(4)); }); });
return undefined;
}
// function 78545
Value w12276(const Call& c) { (void)c;   const Value p_76022 = c.fn->held_()[0]; const Value l_76025 = c.fn->held_()[1];  Value q2_76026 = c[0]; Value n3_76027 = c[1]; 
return ({ const Value t179425 = p_76022; ({ const Value t179426[] = {q2_76026, Value(0.21), Value(({ double t179427 = (less(lengthOf(l_76025, SITE(113771)), Value(1.0), 1) ? 0.135 : 0.09); (t179427 - (num(n3_76027) * 0.085)); })), Value(((less(lengthOf(l_76025, SITE(113772)), Value(1.0), 1) || less(lengthOf(q2_76026, SITE(113773)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4310)}; invoke(t179425, NM(174), SITE(113774), t179426, uint32_t(5)); }); });
}
// function 79026
Value w12353(const Call& c) { (void)c;   const double L5_76244 = num(c.fn->held_()[0]); const Value R6_76242 = c.fn->held_()[1];  Value p2_76246 = c[0]; 
{ double a2_76247 = (-0.2);
for (; (a2_76247 < L5_76244); (void)(a2_76247 = (a2_76247 + 0.5))) {
(void)({ const Value t179932 = p2_76246; ({ const Value t179933[] = {Value(a2_76247), Value((0.3 + (num(call(R6_76242, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12318), Value(0.0)}; invoke(t179932, NM(171), SITE(114067), t179933, uint32_t(5)); }); });
} }
(void)({ const Value t179934 = p2_76246; ({ const Value t179935[] = {Value(0.0), Value(0.0), Value(L5_76244), Value(0.42), TX(12319), Value(0.0)}; invoke(t179934, NM(61), SITE(114068), t179935, uint32_t(6)); }); });
(void)({ const Value t179936 = p2_76246; ({ const Value t179937[] = {Value(0.0), Value(0.1), Value(L5_76244), Value(0.24), TX(1903), Value(0.0)}; invoke(t179936, NM(61), SITE(114069), t179937, uint32_t(6)); }); });
(void)({ const Value t179938 = p2_76246; ({ const Value t179939[] = {Value(0.0), Value(0.16), Value(L5_76244), Value(0.03), TX(1843), Value(0.0)}; invoke(t179938, NM(61), SITE(114070), t179939, uint32_t(6)); }); });
(void)({ const Value t179940 = p2_76246; ({ const Value t179941[] = {Value((L5_76244 * 0.3)), Value(0.3), Value(function(w12354, "", 1, {}, 2))}; invoke(t179940, NM(638), SITE(114071), t179941, uint32_t(3)); }); });
(void)({ const Value t179942 = p2_76246; ({ const Value t179943[] = {Value((L5_76244 - 1.0)), Value(0.3), Value(function(w12355, "", 1, {}, 2))}; invoke(t179942, NM(638), SITE(114072), t179943, uint32_t(3)); }); });
for (Walk t179944(listed({Value(0.4), Value((L5_76244 * 0.55)), Value((L5_76244 - 0.3))})); t179944.next();) { Value a2_76251 = t179944.now();
(void)({ const Value t179945 = p2_76246; ({ const Value t179946[] = {a2_76251, Value(0.3), Value(function(w12356, "", 1, {}, 2))}; invoke(t179945, NM(638), SITE(114073), t179946, uint32_t(3)); }); });
}
return undefined;
}
// function 79096
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value m3_76270 = c[0]; 
(void)(G.W3_2518 = m3_76270);
return m3_76270;
}
// r4 79217
Value f12375(double e_76320, Value s2_76312) { Globals& G = *now_; 
return ({ const Value t180077[] = {s2_76312, Value(e_76320)}; call(G.hash_268, undefined, t180077, uint32_t(2)); });
}
// due2 79764
double f12403(double i_76444, Value e_76440, Value rnd5_76438) { 
double n3_76445 = 0.0;
while (less(element(e_76440, i_76444), Value(0.0), 1)) {
{
(void)({ const Value t180253 = e_76440; const Value t180254 = Value(i_76444); const Value t180255 = element(t180253, t180254); const double t180256 = (num(t180255) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))))); put(t180253, t180254, Value(t180256)); t180256; });
(n3_76445 = (n3_76445 + 1.0));
}
}
return Jmin(n3_76445, 8.0);
}
// cloud 79921
Value w12413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76568 = c[0]; 
const Value t180605 = K2_76568; needObject(t180605); Value L5_76569 = get(t180605, NM(207), SITE(114458)); Value mixc18_76570 = get(t180605, NM(480), SITE(114459)); Value world_76571 = get(t180605, NM(515), SITE(114460)); Value S44_76572 = get(world_76571, NM(1903), SITE(114461)); Value t_76573 = get(S44_76572, NM(168), SITE(114462)); bool salt_76574 = equal(get(S44_76572, NM(724), SITE(114463)), TX(2607)); Value c2_76575 = ({ const Value t180606[] = {({ const Value t180607 = L5_76569; ({ const Value t180608[] = {(salt_76574 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t180609 = t_76573; ({ const Value t180610[] = {Value(function(w12414, "", 2, {}, 2))}; invoke(t180609, NM(16), SITE(114464), t180610, uint32_t(1)); }); }))}; invoke(t180607, NM(193), SITE(114465), t180608, uint32_t(1)); }); }), get(L5_76569, NM(506), SITE(114466)), Value((salt_76574 ? 0.06 : 0.08))}; call(mixc18_76570, undefined, t180606, uint32_t(3)); });
return ({ const Value t180611[] = {c2_76575, ({ const Value t180612 = t_76573; ({ const Value t180613[] = {Value(function(w12415, "", 1, {}, 2))}; invoke(t180612, NM(16), SITE(114467), t180613, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76569, NM(65), SITE(114468)))))}; call(mixc18_76570, undefined, t180611, uint32_t(3)); });
}
// function 82118
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77336 = c[0]; 
return ({ const Value t182023[] = {s2_77336, Value(0.5)}; call(G.branches_2679, undefined, t182023, uint32_t(2)); });
}
// oldfort 87592
Value w12602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77714 = c[0]; Value i_77715 = c[1]; Value T6_77716 = c[2]; 
Value P15_77717 = f419(K2_77714, T6_77716, made(SHAPE(1560), {({ const Value t183004 = K2_77714; ({ const Value t183005[] = {Value(0.7), get(T6_77716, NM(302), SITE(115923))}; invoke(t183004, NM(34), SITE(115924), t183005, uint32_t(2)); }); }), Value((less(({ const Value t183006 = T6_77716; ({ const Value t183007[] = {Value(1.0)}; invoke(t183006, NM(61), SITE(115925), t183007, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77718 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t183008 = P15_77717; ({ const Value t183009[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77718}; invoke(t183008, NM(487), SITE(115926), t183009, uint32_t(2)); }); });
if (less(get(K2_77714, NM(559), SITE(115927)), Value(0.3), 1)) {
(void)({ const Value t183010[] = {K2_77714, P15_77717, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12603, "", 1, {T6_77716}, 2))}; call(G.cap_1296, undefined, t183010, uint32_t(4)); });
}
(void)({ const Value t183011 = P15_77717; ({ const Value t183012[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77715, NM(516), SITE(115928)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t183011, NM(495), SITE(115929), t183012, uint32_t(10)); }); });
for (Walk t183013(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t183013.next();) { Value a2_77720 = t183013.now();
(void)({ const Value t183014 = P15_77717; ({ const Value t183015[] = {listed({listed({Value((num(a2_77720) - 4.0)), Value(11.0)}), listed({Value((num(a2_77720) - 3.0)), Value(14.0)}), listed({a2_77720, Value(15.0)}), listed({add(a2_77720, Value(3.0)), Value(14.0)}), listed({add(a2_77720, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t183014, NM(487), SITE(115930), t183015, uint32_t(2)); }); });
}
(void)({ const Value t183016 = P15_77717; ({ const Value t183017[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77717, NM(190), SITE(115931)), Value(0.8)}; invoke(t183016, NM(210), SITE(115932), t183017, uint32_t(3)); }); });
(void)({ const Value t183018 = P15_77717; ({ const Value t183019[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t183018, NM(210), SITE(115933), t183019, uint32_t(3)); }); });
return undefined;
}
// box 90000
Value w12864(const Call& c) { (void)c; Value self = c.self;    Value a2_78926 = c[0]; Value b_78927 = c[1]; Value w_78928 = c[2]; Value h4_78929 = c[3]; Value f3_78930 = c[4]; Value s2_78931 = c[5]; 
(void)({ const Value t185824 = self; ({ const Value t185825[] = {listed({listed({a2_78926, b_78927}), listed({add(a2_78926, w_78928), b_78927}), listed({add(a2_78926, w_78928), add(b_78927, h4_78929)}), listed({a2_78926, add(b_78927, h4_78929)})}), f3_78930, s2_78931}; invoke(t185824, NM(487), SITE(117693), t185825, uint32_t(3)); }); });
return undefined;
}
// function 92391
Value w13074(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80072 = c.fn->held_()[0]; const Value t_80073 = c.fn->held_()[1];  Value q2_80077 = c[0]; Value i_80078 = c[1]; 
return listed({({ const Value t188802[] = {get(get(K2_80072, NM(515), SITE(119469)), NM(516), SITE(119470)), add(Value(1935.0), i_80078), Value(double(i32(num(get(t_80073, NM(103), SITE(119471)))) | i32(0.0)))}; call(G.hash_268, undefined, t188802, uint32_t(3)); }), q2_80077});
}
// placed4 92683
Value w13094(const Call& c) { (void)c;     Value things21_80135 = c[0]; 
return ({ const Value t188883 = global(NM(50), SITE(119550)); ({ const Value t188884[] = {({ const Value t188887 = ({ const Value t188885 = global(NM(50), SITE(119551)); ({ const Value t188886[] = {things21_80135}; invoke(t188885, NM(71), SITE(119552), t188886, uint32_t(1)); }); }); ({ const Value t188888[] = {Value(function(w13095, "", 1, {}, 2))}; invoke(t188887, NM(16), SITE(119553), t188888, uint32_t(1)); }); })}; invoke(t188883, NM(1388), SITE(119554), t188884, uint32_t(1)); }); });
}
// summer2 92700
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value e_80150 = c[0]; 
return ({ const bool t188917 = (less(get(e_80150, NM(560), SITE(119578)), Value(130.0), 1) && less(get(e_80150, NM(560), SITE(119579)), Value(270.0), 0)); !t188917 ? Value(t188917) : ({ const Value t188916[] = {e_80150}; call(G.dry_2963, undefined, t188916, uint32_t(1)); }); });
}
// haulroad 94962
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81061 = c[0]; Value i_81062 = c[1]; Value T6_81063 = c[2]; 
Value P15_81064 = ({ const Value t191220[] = {K2_81061, T6_81063, made(SHAPE(273), {Value((less(({ const Value t191221 = T6_81063; ({ const Value t191222[] = {Value(1.0)}; invoke(t191221, NM(61), SITE(120928), t191222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191220, uint32_t(3)); });
(void)({ const Value t191223 = P15_81064; ({ const Value t191224[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t191225 = K2_81061; ({ const Value t191226[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t191225, NM(512), SITE(120929), t191226, uint32_t(2)); }); })}; invoke(t191223, NM(487), SITE(120930), t191224, uint32_t(2)); }); });
(void)({ const Value t191227 = P15_81064; ({ const Value t191228[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t191229 = K2_81061; ({ const Value t191230[] = {({ const Value t191231 = get(K2_81061, NM(207), SITE(120931)); ({ const Value t191232[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t191231, NM(193), SITE(120932), t191232, uint32_t(1)); }); }), Value(0.6)}; invoke(t191229, NM(479), SITE(120933), t191230, uint32_t(2)); }); }), Value(1.0)}; invoke(t191227, NM(210), SITE(120934), t191228, uint32_t(3)); }); });
{ double e_81065 = 0.0;
for (; (e_81065 < 2.0); (e_81065 = (e_81065 + 1.0))) {
{
double d_81066 = (truthy(e_81065) ? (-1.0) : 1.0); Value x_81067 = ({ const Value t191234[] = {K2_81061, Value(250.0), Value(6.0), ({ const Value t191235 = T6_81063; ({ const Value t191236[] = {Value((3.0 + e_81065))}; invoke(t191235, NM(61), SITE(120935), t191236, uint32_t(1)); }); }), Value(d_81066)}; call(G.run3_1037, undefined, t191234, uint32_t(5)); });
if ((std::fabs(num(x_81067)) > 82.0)) {
continue;
}
double al_81068 = (1.0 - num(({ const Value t191237[] = {Value(std::fabs(num(x_81067))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t191237, uint32_t(3)); })));
(void)({ const Value t191238 = get(K2_81061, NM(186), SITE(120936)); const Value t191240 = get(t191238, NM(30), SITE(120937)); const double t191241 = (num(t191240) * al_81068); set(t191238, NM(30), Value(t191241), SITE(120938)); t191241; });
(void)({ double t191242 = (4.6 + (num(x_81067) * 0.012)); f2947(P15_81064, x_81067, t191242, d_81066, !truthy(e_81065)); });
(void)({ const Value t191243 = get(K2_81061, NM(186), SITE(120939)); const Value t191245 = get(t191243, NM(30), SITE(120940)); const double t191246 = (num(t191245) / ({ const double t191247 = al_81068; truthy(t191247) ? t191247 : 1.0; })); set(t191243, NM(30), Value(t191246), SITE(120941)); t191246; });
}
} }
(void)({ const Value t191248 = P15_81064; ({ const Value t191249[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t191248, NM(488), SITE(120942), t191249, uint32_t(5)); }); });
(void)({ const Value t191250 = P15_81064; ({ const Value t191251[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t191250, NM(133), SITE(120943), t191251, uint32_t(4)); }); });
return undefined;
}
// mudspires 94992
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81080 = c[0]; Value i_81081 = c[1]; Value T6_81082 = c[2]; 
Value P15_81083 = ({ const Value t191269[] = {K2_81080, T6_81082}; call(G.kit3_3002, undefined, t191269, uint32_t(2)); }); Value s2_81084 = get(i_81081, NM(516), SITE(120953));
for (Walk t191270(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t191270.next();) { const Value t191271 = listOf(t191270.now()); Value a2_81085 = element(t191271, 0.0); Value h4_81086 = element(t191271, 1.0); Value w_81087 = element(t191271, 2.0); Value e_81088 = element(t191271, 3.0);
{
Value l_81089 = listed({listed({Value((num(a2_81085) - (num(w_81087) * 0.72))), Value((-2.0))})}); Value c2_81090 = get(K2_81080, NM(186), SITE(120954)); double n3_81091 = 7.0; double q0_81092 = (((num(({ const Value t191272[] = {s2_81084, e_81088}; call(G.hash_268, undefined, t191272, uint32_t(2)); })) - 0.5) * 0.2) * num(w_81087));
{ double q2_81094 = 0.0;
for (; (q2_81094 <= n3_81091); (q2_81094 = (q2_81094 + 1.0))) {
(void)({ const Value t191274 = l_81089; ({ const Value t191275[] = {listed({Value(({ Value t191278 = add(a2_81085, Value(((q0_81092 * q2_81094) / n3_81091))); (num(t191278) - ({ double t191277 = (num(w_81087) * (0.62 - (0.55 * Jpow((q2_81094 / n3_81091), 1.25)))); (t191277 * (0.93 + (0.16 * num(({ const Value t191276[] = {s2_81084, e_81088, Value(q2_81094)}; call(G.hash_268, undefined, t191276, uint32_t(3)); }))))); })); })), Value((num(h4_81086) * (q2_81094 / n3_81091)))})}; invoke(t191274, NM(2), SITE(120955), t191275, uint32_t(1)); }); });
} }
{ double q2_81095 = n3_81091;
for (; (q2_81095 >= 0.0); (q2_81095 = (q2_81095 - 1.0))) {
(void)({ const Value t191280 = l_81089; ({ const Value t191281[] = {listed({({ Value t191284 = add(a2_81085, Value(((q0_81092 * q2_81095) / n3_81091))); add(t191284, Value(({ double t191283 = (num(w_81087) * (0.62 - (0.55 * Jpow((q2_81095 / n3_81091), 1.25)))); (t191283 * (0.93 + (0.16 * num(({ const Value t191282[] = {s2_81084, e_81088, Value((q2_81095 + 20.0))}; call(G.hash_268, undefined, t191282, uint32_t(3)); }))))); }))); }), Value(({ double t191286 = (num(h4_81086) * (q2_81095 / n3_81091)); (t191286 * (0.97 + (0.05 * num(({ const Value t191285[] = {s2_81084, Value(q2_81095)}; call(G.hash_268, undefined, t191285, uint32_t(2)); }))))); }))})}; invoke(t191280, NM(2), SITE(120956), t191281, uint32_t(1)); }); });
} }
(void)({ const Value t191287 = l_81089; ({ const Value t191288[] = {listed({add(a2_81085, Value((num(w_81087) * 0.72))), Value((-2.0))})}; invoke(t191287, NM(2), SITE(120957), t191288, uint32_t(1)); }); });
(void)({ const Value t191289 = P15_81083; ({ const Value t191290[] = {l_81089, ({ const Value t191291 = K2_81080; ({ const Value t191292[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t191291, NM(512), SITE(120958), t191292, uint32_t(2)); }); })}; invoke(t191289, NM(487), SITE(120959), t191290, uint32_t(2)); }); });
(void)({ const Value t191293 = c2_81090; invoke(t191293, NM(35), SITE(120960), nullptr, uint32_t(0)); });
(void)({ const Value t191294 = P15_81083; ({ const Value t191295[] = {l_81089}; invoke(t191294, NM(314), SITE(120961), t191295, uint32_t(1)); }); });
(void)({ const Value t191296 = c2_81090; invoke(t191296, NM(121), SITE(120962), nullptr, uint32_t(0)); });
{ double q2_81096 = 0.0;
for (; (q2_81096 < 5.0); (q2_81096 = (q2_81096 + 1.0))) {
{
double y_81097 = (num(h4_81086) * ({ double t191299 = (q2_81096 * 0.19); (t191299 + (0.07 * num(({ const Value t191298[] = {s2_81084, Value(q2_81096)}; call(G.hash_268, undefined, t191298, uint32_t(2)); })))); })); double y2_81098 = (y_81097 + (num(h4_81086) * (0.04 + (0.07 * num(({ const Value t191300[] = {s2_81084, e_81088, Value((q2_81096 + 40.0))}; call(G.hash_268, undefined, t191300, uint32_t(3)); }))))));
(void)({ const Value t191301 = P15_81083; ({ const Value t191302[] = {listed({listed({Value((num(a2_81085) - num(w_81087))), Value(y_81097)}), listed({Value((num(a2_81085) - (num(w_81087) * 0.2))), Value((y_81097 + 0.3))}), listed({add(a2_81085, Value((num(w_81087) * 0.3))), Value((y_81097 - 0.2))}), listed({add(a2_81085, w_81087), Value((y_81097 + 0.2))}), listed({add(a2_81085, w_81087), Value(y2_81098)}), listed({a2_81085, Value((y2_81098 + 0.4))}), listed({Value((num(a2_81085) - num(w_81087))), Value(y2_81098)})}), ({ const Value t191303 = K2_81080; ({ const Value t191304[] = {({ const Value t191305 = get(K2_81080, NM(207), SITE(120963)); ({ const Value t191306[] = {({ Value t191307 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t191307, double(i32(num(add(Value(q2_81096), e_81088))) & i32(3.0))); })}; invoke(t191305, NM(193), SITE(120964), t191306, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_81080, NM(207), SITE(120965)), NM(502), SITE(120966)))))))}; invoke(t191303, NM(479), SITE(120967), t191304, uint32_t(2)); }); }), Value(false)}; invoke(t191301, NM(487), SITE(120968), t191302, uint32_t(3)); }); });
}
} }
(void)({ const Value t191308 = P15_81083; ({ const Value t191309[] = {listed({listed({add(add(a2_81085, Value((num(w_81087) * 0.06))), Value(q0_81092)), Value((num(h4_81086) * 1.1))}), listed({add(a2_81085, w_81087), Value((num(h4_81086) * 1.1))}), listed({add(a2_81085, w_81087), Value((-2.0))}), listed({add(a2_81085, Value((num(w_81087) * 0.16))), Value((-2.0))}), listed({add(a2_81085, Value((num(w_81087) * 0.22))), Value((num(h4_81086) * 0.3))})}), Value(0.15)}; invoke(t191308, NM(215), SITE(120969), t191309, uint32_t(2)); }); });
(void)({ const Value t191310 = c2_81090; invoke(t191310, NM(40), SITE(120970), nullptr, uint32_t(0)); });
Value p_81093 = Value(array());
{ double q2_81099 = 0.0;
for (; (q2_81099 < 6.0); (q2_81099 = (q2_81099 + 1.0))) {
{
double u_81100 = ({ double t191313 = ((q2_81099 - 2.5) / 3.0); (t191313 + (0.2 * (num(({ const Value t191312[] = {s2_81084, e_81088, Value((q2_81099 + 60.0))}; call(G.hash_268, undefined, t191312, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t191314 = p_81093; ({ const Value t191315[] = {listed({listed({({ Value t191316 = add(a2_81085, Value(q0_81092)); add(t191316, Value(((u_81100 * num(w_81087)) * 0.06))); }), Value((num(h4_81086) * 0.88))}), listed({({ Value t191317 = add(a2_81085, Value((q0_81092 * 0.5))); add(t191317, Value(((u_81100 * num(w_81087)) * 0.32))); }), Value((num(h4_81086) * 0.44))}), listed({add(a2_81085, Value(((u_81100 * num(w_81087)) * 0.55))), Value(0.0)})})}; invoke(t191314, NM(2), SITE(120971), t191315, uint32_t(1)); }); });
}
} }
(void)({ const Value t191318 = P15_81083; ({ const Value t191319[] = {p_81093, ({ const Value t191320 = K2_81080; ({ const Value t191321[] = {get(get(K2_81080, NM(207), SITE(120972)), NM(104), SITE(120973)), Value(0.24)}; invoke(t191320, NM(479), SITE(120974), t191321, uint32_t(2)); }); }), Value(0.8)}; invoke(t191318, NM(210), SITE(120975), t191319, uint32_t(3)); }); });
if ((equal(e_81088, Value(2.0)) || equal(e_81088, Value(1.0)))) {
(void)({ const Value t191322[] = {K2_81080, P15_81083, add(a2_81085, Value(q0_81092)), Value((num(h4_81086) - 0.5)), Value((num(w_81087) * 0.16)), Value((num(h4_81086) * 0.1)), add(s2_81084, e_81088), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_3013, undefined, t191322, uint32_t(8)); });
}
}
}
return undefined;
}
// doer 95274
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81262 = c[0]; Value q2_81263 = c[1]; Value d_81264 = c[2]; Value o_81265 = c[3]; Value t191799 = c[4]; if (t191799.undef()) t191799 = Value(0.0); Value i_81266 = t191799; 
if ((less(get(get(K2_81262, NM(207), SITE(121295)), NM(577), SITE(121296)), Value((-14.0)), 0) && !truthy(get(o_81265, NM(549), SITE(121297))))) {
return undefined;
}
Value z_81267 = get(q2_81263, NM(522), SITE(121298)); Value X_81268 = add(get(q2_81263, NM(103), SITE(121299)), d_81264); Value x_81269 = ({ const Value t191800 = K2_81262; ({ const Value t191801[] = {X_81268, z_81267}; invoke(t191800, NM(523), SITE(121300), t191801, uint32_t(2)); }); }); Value y_81270 = (less(z_81267, Value(52.0), 0) ? ({ const Value t191802 = K2_81262; ({ const Value t191803[] = {({ const Value t191804 = get(K2_81262, NM(515), SITE(121301)); ({ const Value t191805[] = {X_81268}; invoke(t191804, NM(42), SITE(121302), t191805, uint32_t(1)); }); }), z_81267}; invoke(t191802, NM(524), SITE(121303), t191803, uint32_t(2)); }); }) : add(({ const Value t191806 = K2_81262; ({ const Value t191807[] = {({ const Value t191808 = get(K2_81262, NM(104), SITE(121304)); ({ const Value t191809[] = {X_81268, z_81267}; invoke(t191808, NM(81), SITE(121305), t191809, uint32_t(2)); }); }), z_81267}; invoke(t191806, NM(524), SITE(121306), t191807, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t191810[] = {K2_81262, z_81267, x_81269, y_81270, add(Value((num(get(q2_81263, NM(532), SITE(121307))) * 3.0)), i_81266), o_81265}; call(G.manAt_3029, undefined, t191810, uint32_t(6)); });
return undefined;
}
// lemonade 95783
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81613 = c[0]; Value q2_81614 = c[1]; Value T6_81615 = c[2]; 
Value P15_81616 = f419(K2_81613, T6_81615, undefined);
if (truthy(({ const Value t192554[] = {K2_81613}; call(G.out5_3025, undefined, t192554, uint32_t(1)); }))) {
(void)({ const Value t192555 = K2_81613; ({ const Value t192556[] = {add(get(q2_81614, NM(103), SITE(121798)), Value(0.3)), add(get(q2_81614, NM(522), SITE(121799)), Value(0.5)), ({ const Value t192557[] = {K2_81613, get(q2_81614, NM(532), SITE(121800)), made(SHAPE(1951), {Value(1.0), Value(0.78)})}; call(G.kids_1040, undefined, t192557, uint32_t(3)); })}; invoke(t192555, NM(579), SITE(121801), t192556, uint32_t(3)); }); });
}
(void)({ const Value t192558 = P15_81616; ({ const Value t192559[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t192558, NM(488), SITE(121802), t192559, uint32_t(5)); }); });
(void)({ const Value t192560[] = {P15_81616, TX(12908), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3034, undefined, t192560, uint32_t(7)); });
(void)({ const Value t192561 = P15_81616; ({ const Value t192562[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t192561, NM(496), SITE(121803), t192562, uint32_t(5)); }); });
if (!truthy(({ const Value t192563[] = {K2_81613}; call(G.out5_3025, undefined, t192563, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t192564 = K2_81613; ({ const Value t192565[] = {Value((num(get(q2_81614, NM(103), SITE(121804))) - 1.5)), get(q2_81614, NM(522), SITE(121805)), ({ const Value t192566[] = {K2_81613, add(get(q2_81614, NM(532), SITE(121806)), Value(1.0)), made(SHAPE(1574), {Value(1.0), TX(1417)})}; call(G.kids_1040, undefined, t192566, uint32_t(3)); })}; invoke(t192564, NM(579), SITE(121807), t192565, uint32_t(3)); }); });
(void)({ const Value t192567[] = {K2_81613, q2_81614, Value(1.9), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one7_3028, undefined, t192567, uint32_t(4)); });
return undefined;
}
// oldwreck 95905
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81673 = c[0]; Value q2_81674 = c[1]; Value T6_81675 = c[2]; 
if (!truthy(({ const Value t192744[] = {K2_81673, q2_81674}; call(G.byWater_3023, undefined, t192744, uint32_t(2)); }))) {
return undefined;
}
Value P15_81676 = f419(K2_81673, T6_81675, undefined);
(void)({ const Value t192745 = P15_81676; ({ const Value t192746[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t192745, NM(487), SITE(121903), t192746, uint32_t(2)); }); });
(void)({ const Value t192747 = P15_81676; ({ const Value t192748[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t192747, NM(487), SITE(121904), t192748, uint32_t(2)); }); });
(void)({ const Value t192749 = P15_81676; ({ const Value t192750[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t192749, NM(487), SITE(121905), t192750, uint32_t(3)); }); });
(void)({ const Value t192751 = P15_81676; ({ const Value t192752[] = {({ const Value t192753 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t192754[] = {Value(function(w13383, "", 1, {}, 2))}; invoke(t192753, NM(16), SITE(121906), t192754, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t192751, NM(210), SITE(121907), t192752, uint32_t(3)); }); });
(void)({ const Value t192755 = P15_81676; ({ const Value t192756[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t192755, NM(487), SITE(121908), t192756, uint32_t(3)); }); });
if (truthy(({ const Value t192760 = ({ const Value t192757[] = {K2_81673}; call(G.out5_3025, undefined, t192757, uint32_t(1)); }); !truthy(t192760) ? t192760 : Value(less(({ const Value t192758 = T6_81675; ({ const Value t192759[] = {Value(1.0)}; invoke(t192758, NM(61), SITE(121909), t192759, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t192761[] = {K2_81673, q2_81674, Value((-6.4)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192761, uint32_t(4)); });
}
return undefined;
}
// rvbreak 96438
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82027 = c[0]; Value q2_82028 = c[1]; Value T6_82029 = c[2]; 
Value P15_82030 = f419(K2_82027, T6_82029, undefined);
(void)({ const Value t193645 = T6_82029; ({ const Value t193646[] = {get(T6_82029, NM(7), SITE(122462)), get(T6_82029, NM(8), SITE(122463)), Value(5.4)}; invoke(t193645, NM(239), SITE(122464), t193646, uint32_t(3)); }); });
(void)({ const Value t193647 = P15_82030; ({ const Value t193648[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t193647, NM(487), SITE(122465), t193648, uint32_t(2)); }); });
(void)({ const Value t193649 = P15_82030; ({ const Value t193650[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t193651 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t193651, Jmod(std::fabs(num(get(q2_82028, NM(532), SITE(122466)))), 3.0)); }), Value(false)}; invoke(t193649, NM(487), SITE(122467), t193650, uint32_t(3)); }); });
(void)({ const Value t193652 = P15_82030; ({ const Value t193653[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_82028, NM(532), SITE(122468)), made(SHAPE(514), {Value(1.0)})}; invoke(t193652, NM(495), SITE(122469), t193653, uint32_t(10)); }); });
(void)({ const Value t193654 = P15_82030; ({ const Value t193655[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193654, NM(487), SITE(122470), t193655, uint32_t(2)); }); });
for (Walk t193656(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t193656.next();) { Value a2_82031 = t193656.now();
{
(void)({ const Value t193657 = P15_82030; ({ const Value t193658[] = {a2_82031, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193657, NM(349), SITE(122471), t193658, uint32_t(4)); }); });
(void)({ const Value t193659 = P15_82030; ({ const Value t193660[] = {a2_82031, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t193659, NM(349), SITE(122472), t193660, uint32_t(4)); }); });
}
}
(void)({ const Value t193661 = P15_82030; ({ const Value t193662[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t193661, NM(487), SITE(122473), t193662, uint32_t(2)); }); });
if (less(get(get(K2_82027, NM(504), SITE(122474)), NM(542), SITE(122475)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t193663[] = {K2_82027, q2_82028, Value((-3.6)), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.one7_3028, undefined, t193663, uint32_t(4)); });
(void)({ const Value t193664[] = {K2_82027, q2_82028, Value((-1.6)), made(SHAPE(1908), {TX(1324), Value((-1.0)), TX(1078)}), Value(1.0)}; call(G.one7_3028, undefined, t193664, uint32_t(5)); });
(void)({ const Value t193665 = K2_82027; ({ const Value t193666[] = {TX(970), add(get(q2_82028, NM(103), SITE(122476)), Value(0.6)), Value((num(get(q2_82028, NM(522), SITE(122477))) - 0.5)), made(SHAPE(2012), {Value((-1.0)), Value(0.6), TX(514), Value((num(get(K2_82027, NM(507), SITE(122478))) * 8.0))})}; invoke(t193665, NM(1161), SITE(122479), t193666, uint32_t(4)); }); });
return undefined;
}
// function 96892
Value w13488(const Call& c) { (void)c;   const Value K2_82259 = c.fn->held_()[0]; const Value i_82260 = c.fn->held_()[1];  const Value t194439 = listOf(c[0]); Value a2_82319 = element(t194439, 0.0); Value o_82320 = element(t194439, 1.0); Value e_82321 = c[1]; 
return ({ const Value t194440 = K2_82259; ({ const Value t194441[] = {add(get(i_82260, NM(103), SITE(122932)), a2_82319), Value(({ double t194442 = (num(get(i_82260, NM(522), SITE(122933))) - 1.5); (t194442 + (Jmod(num(e_82321), 3.0) * 0.7)); })), ({ Obj* t194443 = object(2); copyInto(t194443, ({ const Value t194444 = K2_82259; ({ const Value t194445[] = {({ Value t194446 = get(i_82260, NM(516), SITE(122934)); add(t194446, Value((num(e_82321) * 5.0))); })}; invoke(t194444, NM(578), SITE(122935), t194445, uint32_t(1)); }); })); copyInto(t194443, o_82320); Value{t194443}; })}; invoke(t194440, NM(579), SITE(122936), t194441, uint32_t(3)); }); });
}
// busstop 98572
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83162 = c[0]; Value q2_83163 = c[1]; Value T6_83164 = c[2]; 
Value P15_83165 = ({ const Value t195846[] = {K2_83162, q2_83163, T6_83164}; call(G.straight3_3121, undefined, t195846, uint32_t(3)); });
(void)({ const Value t195847[] = {K2_83162, P15_83165, Value(0.0), Value(3.4), Value(2.3), ({ const Value t195848 = T6_83164; ({ const Value t195849[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195848, NM(204), SITE(123660), t195849, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t195847, uint32_t(6)); });
(void)({ const Value t195850 = P15_83165; ({ const Value t195851[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t195852 = T6_83164; ({ const Value t195853[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195852, NM(204), SITE(123661), t195853, uint32_t(1)); }); })}; invoke(t195850, NM(488), SITE(123662), t195851, uint32_t(5)); }); });
{ double j_83166 = 0.0;
for (; ({ double t195856 = j_83166; less(Value(t195856), ({ const Value t195855[] = {T6_83164, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3122, undefined, t195855, uint32_t(4)); }), 0); }); (j_83166 = (j_83166 + 1.0))) {
if ((j_83166 < 2.0)) { (void)({ const Value t195857 = K2_83162; ({ const Value t195858[] = {Value(({ double t195859 = (num(get(q2_83163, NM(103), SITE(123663))) - 0.9); (t195859 + (j_83166 * 1.1)); })), get(q2_83163, NM(522), SITE(123664)), ({ Obj* t195860 = object(2); copyInto(t195860, ({ const Value t195861 = K2_83162; ({ const Value t195862[] = {({ Value t195863 = get(q2_83163, NM(532), SITE(123665)); add(t195863, Value(j_83166)); })}; invoke(t195861, NM(578), SITE(123666), t195862, uint32_t(1)); }); })); t195860->put(NM(361), TX(1324)); Value{t195860}; })}; invoke(t195857, NM(579), SITE(123667), t195858, uint32_t(3)); }); });
 } else { if ((j_83166 == 2.0)) { (void)({ Value t195865 = add(get(q2_83163, NM(103), SITE(123668)), Value(2.3)); Value t195866 = get(q2_83163, NM(522), SITE(123669)); Value t195867 = ({ Value t195864 = get(q2_83163, NM(532), SITE(123670)); add(t195864, Value(j_83166)); }); f3005(K2_83162, t195865, t195866, t195867, made(SHAPE(273), {Value(1.0)})); });
 } else { (void)({ const Value t195868 = K2_83162; ({ const Value t195869[] = {Value((num(get(q2_83163, NM(103), SITE(123671))) - 2.4)), get(q2_83163, NM(522), SITE(123672)), ({ Obj* t195870 = object(2); copyInto(t195870, ({ const Value t195871 = K2_83162; ({ const Value t195872[] = {({ Value t195873 = get(q2_83163, NM(532), SITE(123673)); add(t195873, Value(j_83166)); })}; invoke(t195871, NM(578), SITE(123674), t195872, uint32_t(1)); }); })); t195870->put(NM(361), ((std::sin((num(get(K2_83162, NM(507), SITE(123675))) * 0.4)) > 0.4) ? TX(636) : TX(509))); Value{t195870}; })}; invoke(t195868, NM(579), SITE(123676), t195869, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t195874 = get(q2_83163, NM(103), SITE(123677)); (num(t195874) - num(get(K2_83162, NM(103), SITE(123678)))); })) < 60.0) && less(({ const Value t195875 = T6_83164; ({ const Value t195876[] = {Value(5.0)}; invoke(t195875, NM(61), SITE(123679), t195876, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t195877 = K2_83162; ({ const Value t195878[] = {add(get(q2_83163, NM(103), SITE(123680)), Value(3.2)), Value((num(get(q2_83163, NM(522), SITE(123681))) - 0.4)), ({ Obj* t195879 = object(2); copyInto(t195879, ({ const Value t195880 = K2_83162; ({ const Value t195881[] = {add(get(q2_83163, NM(532), SITE(123682)), Value(8.0))}; invoke(t195880, NM(578), SITE(123683), t195881, uint32_t(1)); }); })); t195879->put(NM(361), TX(1417)); Value{t195879}; })}; invoke(t195877, NM(579), SITE(123684), t195878, uint32_t(3)); }); });
}
(void)({ const Value t195882 = P15_83165; ({ const Value t195883[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t195884 = T6_83164; ({ const Value t195885[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t195884, NM(204), SITE(123685), t195885, uint32_t(1)); }); })}; invoke(t195882, NM(488), SITE(123686), t195883, uint32_t(5)); }); });
return undefined;
}
// function 98763
Value w13703(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83293 = c.fn->held_()[0]; Box* e_83296 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83299 = c[0]; 
return ({ const Value t196377[] = {({ const Value t196380 = ({ Value t196379 = G.CLOTH4_3123; element(t196379, Jmod(num(({ Value t196378 = get(q2_83293, NM(532), SITE(124004)); add(t196378, e_83296->v); })), 8.0)); }); ({ const Value t196381[] = {n3_83299, add(n3_83299, Value(2.0))}; invoke(t196380, NM(74), SITE(124005), t196381, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(124003)), undefined, t196377, uint32_t(2)); });
}
// function 100407
Value w13857(const Call& c) { (void)c;   const Value P15_84093 = c.fn->held_()[0]; const Value S44_84092 = c.fn->held_()[1]; const Value mat5_84094 = c.fn->held_()[2];   

{ double e_84101 = 0.0;
for (; (e_84101 < 4.0); (e_84101 = (e_84101 + 1.0))) {
(void)({ double t198819 = ((-1.2) + (e_84101 * 0.8)); f13858(t198819, 1.2, 0.95, ((e_84101 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_84093, S44_84092, mat5_84094); });
} }
{ double e_84102 = 0.0;
for (; (e_84102 < 5.0); (e_84102 = (e_84102 + 1.0))) {
(void)({ double t198821 = ((-1.7) + (e_84102 * 0.82)); f13858(t198821, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_84102) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_84093, S44_84092, mat5_84094); });
} }
return undefined;
}
// function 100850
Value w13916(const Call& c) { (void)c;   const Value K2_84279 = c.fn->held_()[0]; const Value z_84282 = c.fn->held_()[1];  Value X_84286 = c[0]; 
return ({ const Value t199463 = get(K2_84279, NM(104), SITE(126016)); ({ const Value t199464[] = {X_84286, Value((num(z_84282) - 0.8))}; invoke(t199463, NM(81), SITE(126017), t199464, uint32_t(2)); }); });
}
// function 101233
Value w13969(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84599 = c.fn->held_()[0]; const double y02_84600 = num(c.fn->held_()[1]); const Value bark2_84602 = c.fn->held_()[2]; const Value m3_84603 = c.fn->held_()[3];  const Value t199963 = listOf(c[0]); Value a2_84605 = element(t199963, 0.0); Value b_84606 = element(t199963, 1.0); Value i_84607 = c[1]; 
Value x_84608 = add(a2_84605, Value((0.05 * (num(({ const Value t199964[] = {s2_84599, i_84607, Value(2.0)}; call(G.hash_268, undefined, t199964, uint32_t(3)); })) - 0.5)))); double y_84609 = Jmin(0.95, num(add(b_84606, Value((0.05 * (num(({ const Value t199965[] = {s2_84599, i_84607, Value(3.0)}; call(G.hash_268, undefined, t199965, uint32_t(3)); })) - 0.5)))))); double kx2_84610 = (num(x_84608) * 0.5); Value ky2_84611 = ({ const Value t199966[] = {Value(y02_84600), Value(y_84609), Value(0.55)}; call(G.mix3_265, undefined, t199966, uint32_t(3)); });
if ((!equal(i_84607, Value(4.0)) && !equal(i_84607, Value(5.0)))) {
(void)({ const Value t199967 = bark2_84602; ({ const Value t199968[] = {({ const Value t199969[] = {Value(0.0), Value(y02_84600), Value(kx2_84610), ky2_84611, Value(0.013), Value(0.009)}; call(G.stick3_3208, undefined, t199969, uint32_t(6)); }), ({ const Value t199970[] = {Value(kx2_84610), ky2_84611, x_84608, Value(y_84609), Value(0.009), Value(0.004)}; call(G.stick3_3208, undefined, t199970, uint32_t(6)); })}; invoke(t199967, NM(2), SITE(126219), t199968, uint32_t(2)); }); });
}
double r4_84612 = (0.085 + (0.035 * num(({ const Value t199971[] = {s2_84599, i_84607, Value(4.0)}; call(G.hash_268, undefined, t199971, uint32_t(3)); }))));
(void)({ const Value t199972 = m3_84603; ({ const Value t199973[] = {({ const Value t199974[] = {add(Value((num(s2_84599) * 9.0)), i_84607), x_84608, Value(y_84609), Value(r4_84612), Value((r4_84612 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t199974, uint32_t(7)); }), ({ const Value t199975[] = {add(Value((num(s2_84599) * 5.0)), i_84607), add(x_84608, Value((((less(({ const Value t199976[] = {s2_84599, i_84607, Value(5.0)}; call(G.hash_268, undefined, t199976, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r4_84612) * 0.9))), Value((y_84609 - 0.035)), Value((r4_84612 * 0.62)), Value((r4_84612 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t199975, uint32_t(7)); })}; invoke(t199972, NM(2), SITE(126220), t199973, uint32_t(2)); }); });
return undefined;
}
// tarp2 102717
Value w14058(const Call& c) { (void)c;     Value K2_85242 = c[0]; Value P15_85243 = c[1]; Value a2_85244 = c[2]; Value w_85245 = c[3]; Value h4_85246 = c[4]; Value col_85247 = c[5]; Value t201865 = c[6]; if (t201865.undef()) t201865 = Value(0.25); Value sag_85248 = t201865; 
(void)({ const Value t201866 = P15_85243; ({ const Value t201867[] = {listed({listed({a2_85244, h4_85246}), listed({add(a2_85244, Value((num(w_85245) / 2.0))), Value((num(h4_85246) - num(sag_85248))), add(a2_85244, w_85245), add(h4_85246, Value(0.15))}), listed({add(a2_85244, Value((num(w_85245) * 0.96))), add(h4_85246, Value(0.32))}), listed({add(a2_85244, Value((num(w_85245) / 2.0))), add(h4_85246, Value(0.06)), add(a2_85244, Value((num(w_85245) * 0.04))), add(h4_85246, Value(0.18))})}), col_85247}; invoke(t201866, NM(722), SITE(127428), t201867, uint32_t(2)); }); });
return undefined;
}
// glasshouses 104673
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86106 = c[0]; Value i_86107 = c[1]; Value T6_86108 = c[2]; 
const Value t204363 = T6_86108; needObject(t204363); Value r4_86109 = get(t204363, NM(61), SITE(129036)); const Value t204364 = K2_86106; needObject(t204364); Value L5_86110 = get(t204364, NM(207), SITE(129037)); Value c2_86111 = get(t204364, NM(186), SITE(129038)); Value P15_86112 = ({ const Value t204365[] = {K2_86106, T6_86108}; call(G.P0_3278, undefined, t204365, uint32_t(2)); }); double n3_86113 = 9.0;
{ double y_86114 = 2.0;
for (; (y_86114 >= 0.0); (y_86114 = (y_86114 - 1.0))) {
{
double b_86115 = (y_86114 * 3.4);
{ double e_86116 = 0.0;
for (; (e_86116 < n3_86113); (e_86116 = (e_86116 + 1.0))) {
{
double a2_86117 = ({ double t204368 = ((e_86116 - (n3_86113 / 2.0)) * 8.4); (t204368 + (y_86114 * 2.0)); }); Value k_86118 = ({ const Value t204369[] = {get(i_86107, NM(516), SITE(129039)), Value(y_86114), Value(e_86116)}; call(G.hash_268, undefined, t204369, uint32_t(3)); }); Value q2_86119 = (less(k_86118, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_86118, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t204370 = P15_86112; ({ const Value t204371[] = {listed({listed({Value(a2_86117), Value(b_86115)}), listed({Value(a2_86117), Value((b_86115 + 2.4))}), listed({Value((a2_86117 + 0.4)), Value((b_86115 + 4.4)), Value((a2_86117 + 4.0)), Value((b_86115 + 4.5))}), listed({Value((a2_86117 + 7.6)), Value((b_86115 + 4.4)), Value((a2_86117 + 8.0)), Value((b_86115 + 2.4))}), listed({Value((a2_86117 + 8.0)), Value(b_86115)})}), ({ const Value t204372 = K2_86106; ({ const Value t204373[] = {({ const Value t204374 = K2_86106; ({ const Value t204375[] = {({ const Value t204376 = K2_86106; ({ const Value t204377[] = {({ const Value t204378 = L5_86110; ({ const Value t204379[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t204378, NM(193), SITE(129040), t204379, uint32_t(1)); }); }), get(L5_86110, NM(506), SITE(129041)), Value(0.25)}; invoke(t204376, NM(480), SITE(129042), t204377, uint32_t(3)); }); }), q2_86119, Value(({ double t204382 = (0.75 * num(get(L5_86110, NM(65), SITE(129043)))); (t204382 * num(({ const Value t204380 = L5_86110; ({ const Value t204381[] = {k_86118, Value(0.4)}; invoke(t204380, NM(154), SITE(129044), t204381, uint32_t(2)); }); }))); }))}; invoke(t204374, NM(480), SITE(129045), t204375, uint32_t(3)); }); })}; invoke(t204372, NM(479), SITE(129046), t204373, uint32_t(1)); }); })}; invoke(t204370, NM(722), SITE(129047), t204371, uint32_t(2)); }); });
if (less(get(T6_86108, NM(302), SITE(129048)), Value(1.8), 1)) {
(void)({ const Value t204383 = P15_86112; ({ const Value t204384[] = {listed({listed({listed({Value((a2_86117 + 2.6)), Value(b_86115)}), listed({Value((a2_86117 + 2.6)), Value((b_86115 + 4.3))})}), listed({listed({Value((a2_86117 + 5.4)), Value(b_86115)}), listed({Value((a2_86117 + 5.4)), Value((b_86115 + 4.3))})}), listed({listed({Value(a2_86117), Value((b_86115 + 2.4))}), listed({Value((a2_86117 + 8.0)), Value((b_86115 + 2.4))})})}), ({ const Value t204385 = K2_86106; ({ const Value t204386[] = {get(K2_86106, NM(49), SITE(129049)), Value(0.3)}; invoke(t204385, NM(479), SITE(129050), t204386, uint32_t(2)); }); }), Value(0.7)}; invoke(t204383, NM(210), SITE(129051), t204384, uint32_t(3)); }); });
}
(void)({ const Value t204387 = P15_86112; ({ const Value t204388[] = {Value((a2_86117 + 0.5)), Value((b_86115 + 0.1)), Value(7.0), Value(0.9), ({ const Value t204389 = T6_86108; ({ const Value t204390[] = {({ Value t204393 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t204393, Jmod(num(({ double t204392 = ({ double t204391 = e_86116; (t204391 + y_86114); }); add(Value(t204392), get(i_86107, NM(516), SITE(129052))); })), 4.0)); })}; invoke(t204389, NM(484), SITE(129053), t204390, uint32_t(1)); }); }), Value(false)}; invoke(t204387, NM(488), SITE(129054), t204388, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_86110, NM(65), SITE(129055)), Value(0.01), 1)) {
(void)({ const Value t204394[] = {K2_86106, ({ const Value t204395 = P15_86112; ({ const Value t204396[] = {Value(0.0)}; invoke(t204395, NM(481), SITE(129056), t204396, uint32_t(1)); }); }), ({ const Value t204397 = P15_86112; ({ const Value t204398[] = {Value(6.0)}; invoke(t204397, NM(485), SITE(129057), t204398, uint32_t(1)); }); }), Value((40.0 * num(get(T6_86108, NM(302), SITE(129058))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_86110, NM(65), SITE(129059)))))}; call(G.glow3_3199, undefined, t204394, uint32_t(6)); });
}
(void)({ r4_86109; undefined; });
(void)({ c2_86111; undefined; });
return undefined;
}
// tapper 105213
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86503 = c[0]; Value q2_86504 = c[1]; Value T6_86505 = c[2]; 
Value f3_86506 = get(T6_86505, NM(204), SITE(129758)); const Value t205508 = K2_86503; needObject(t205508); Value L5_86507 = get(t205508, NM(207), SITE(129759)); const Value t205510 = listOf(({ const Value t205509[] = {K2_86503, get(q2_86504, NM(103), SITE(129760)), get(q2_86504, NM(522), SITE(129761))}; call(G.foot4_3249, undefined, t205509, uint32_t(3)); })); Value x_86508 = element(t205510, 0.0); Value y_86509 = element(t205510, 1.0); Value m3_86510 = element(t205510, 2.0); Value P15_86511 = ({ const Value t205511[] = {K2_86503, x_86508, y_86509, m3_86510, get(T6_86505, NM(190), SITE(129762))}; call(G.pen5_3198, undefined, t205511, uint32_t(5)); });
(void)({ const Value t205512 = K2_86503; ({ const Value t205513[] = {get(q2_86504, NM(103), SITE(129763)), get(q2_86504, NM(522), SITE(129764)), ({ Obj* t205514 = object(4); copyInto(t205514, ({ const Value t205515 = K2_86503; ({ const Value t205516[] = {get(q2_86504, NM(532), SITE(129765))}; invoke(t205515, NM(578), SITE(129766), t205516, uint32_t(1)); }); })); t205514->put(NM(361), TX(1080)); t205514->put(NM(370), Value(1.0)); t205514->put(NM(297), Value(1.0)); Value{t205514}; })}; invoke(t205512, NM(579), SITE(129767), t205513, uint32_t(3)); }); });
(void)({ const Value t205517 = P15_86511; ({ const Value t205518[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t205519[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86506, undefined, t205519, uint32_t(1)); })}; invoke(t205517, NM(487), SITE(129768), t205518, uint32_t(2)); }); });
(void)({ const Value t205520 = P15_86511; ({ const Value t205521[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t205522[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86506, undefined, t205522, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_86510))))}; invoke(t205520, NM(210), SITE(129769), t205521, uint32_t(3)); }); });
{ double e_86512 = 0.0;
for (; (e_86512 < 6.0); (e_86512 = (e_86512 + 1.0))) {
(void)({ const Value t205524 = P15_86511; ({ const Value t205525[] = {Value(((-1.7) + (e_86512 * 1.0))), Value(({ double t205528 = (9.9 + (1.5 * std::sin((((e_86512 + 0.5) / 6.0) * M_PI)))); (t205528 + (0.4 * num(({ const Value t205526 = T6_86505; ({ const Value t205527[] = {Value((20.0 + e_86512))}; invoke(t205526, NM(61), SITE(129770), t205527, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t205529 = T6_86505; ({ const Value t205530[] = {Value((30.0 + e_86512))}; invoke(t205529, NM(61), SITE(129771), t205530, uint32_t(1)); }); }))))), ({ const Value t205531[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_86506, undefined, t205531, uint32_t(1)); }), Value(false)}; invoke(t205524, NM(349), SITE(129772), t205525, uint32_t(5)); }); });
} }
(void)({ const Value t205532 = P15_86511; ({ const Value t205533[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t205534[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_86506, undefined, t205534, uint32_t(1)); }), Value(1.4)}; invoke(t205532, NM(210), SITE(129773), t205533, uint32_t(3)); }); });
(void)({ const Value t205535 = P15_86511; ({ const Value t205536[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t205537[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_86506, undefined, t205537, uint32_t(1)); })}; invoke(t205535, NM(488), SITE(129774), t205536, uint32_t(5)); }); });
(void)({ const Value t205538 = P15_86511; ({ const Value t205539[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t205540[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_86506, undefined, t205540, uint32_t(1)); })}; invoke(t205538, NM(487), SITE(129775), t205539, uint32_t(2)); }); });
if (less(({ const Value t205541 = T6_86505; ({ const Value t205542[] = {Value(1.0)}; invoke(t205541, NM(61), SITE(129776), t205542, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t205543 = K2_86503; ({ const Value t205544[] = {made(SHAPE(521), {TX(1618), Value((num(get(q2_86504, NM(103), SITE(129777))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t205546 = G.BIKES_3261; element(t205546, ({ double t205545 = Jmod(num(get(q2_86504, NM(532), SITE(129778))), 7.0); (t205545 + ((Jmod(num(get(q2_86504, NM(532), SITE(129779))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86504, NM(522), SITE(129780)), ({ const Value t205547[] = {K2_86503, q2_86504}; call(G.verge3_3302, undefined, t205547, uint32_t(2)); })}; invoke(t205543, NM(1604), SITE(129781), t205544, uint32_t(3)); }); });
}
if (less(get(L5_86507, NM(65), SITE(129782)), Value(0.01), 1)) {
{
(void)({ const Value t205548[] = {K2_86503, ({ const Value t205549 = P15_86511; ({ const Value t205550[] = {Value(0.55)}; invoke(t205549, NM(481), SITE(129783), t205550, uint32_t(1)); }); }), ({ const Value t205551 = P15_86511; ({ const Value t205552[] = {Value(1.3)}; invoke(t205551, NM(485), SITE(129784), t205552, uint32_t(1)); }); }), Value((1.9 * num(m3_86510))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L5_86507, NM(65), SITE(129785)))))}; call(G.glow3_3199, undefined, t205548, uint32_t(6)); });
(void)({ const Value t205553[] = {K2_86503, P15_86511, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_3258, undefined, t205553, uint32_t(6)); });
}
}
return undefined;
}
// function 105425
Value w14239(const Call& c) { (void)c;   const Value d_86644 = c.fn->held_()[0]; const Value P15_86641 = c.fn->held_()[1];  const Value t205875 = listOf(c[0]); Value x_86646 = element(t205875, 0.0); Value y_86647 = element(t205875, 1.0); 
return listed({Value(({ double t205876 = (num(x_86646) * (-num(d_86644))); (t205876 * num(get(P15_86641, NM(370), SITE(130015)))); })), y_86647});
}
// function 105427
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86648 = c[0]; 
return ({ const Value t205881[] = {add(s2_86648, Value(40.0))}; call(G.palm4_3213, undefined, t205881, uint32_t(1)); });
}
// fishercots 105957
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86784 = c[0]; Value i_86785 = c[1]; Value T6_86786 = c[2]; 
const Value t206111 = T6_86786; needObject(t206111); Value r4_86787 = get(t206111, NM(61), SITE(130105)); Value P15_86788 = ({ const Value t206112[] = {K2_86784, T6_86786, ({ const Value t206113[] = {T6_86786}; call(G.flip2_3317, undefined, t206113, uint32_t(1)); })}; call(G.P02_3314, undefined, t206112, uint32_t(3)); }); Value w_86789 = ({ const Value t206114 = T6_86786; ({ const Value t206115[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206114, NM(484), SITE(130106), t206115, uint32_t(1)); }); }); Value th2_86790 = ({ const Value t206116 = T6_86786; ({ const Value t206117[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t206116, NM(484), SITE(130107), t206117, uint32_t(1)); }); });
{ double e_86791 = 0.0;
for (; (e_86791 < 5.0); (e_86791 = (e_86791 + 1.0))) {
{
double a2_86792 = ({ double t206120 = ((-26.0) + (e_86791 * 10.4)); (t206120 + (2.0 * num(({ const Value t206119[] = {Value(e_86791)}; call(r4_86787, undefined, t206119, uint32_t(1)); })))); }); double ww_86793 = (7.0 + (2.0 * num(({ const Value t206121[] = {Value((e_86791 + 10.0))}; call(r4_86787, undefined, t206121, uint32_t(1)); }))));
(void)({ const Value t206122 = P15_86788; ({ const Value t206123[] = {Value(a2_86792), Value(0.0), Value(ww_86793), Value(2.5), w_86789}; invoke(t206122, NM(488), SITE(130108), t206123, uint32_t(5)); }); });
(void)({ const Value t206124 = P15_86788; ({ const Value t206125[] = {listed({listed({Value((a2_86792 - 0.5)), Value(2.4)}), listed({Value((a2_86792 + 0.2)), Value(4.9)}), listed({Value(((a2_86792 + ww_86793) - 0.2)), Value(4.9)}), listed({Value(((a2_86792 + ww_86793) + 0.5)), Value(2.4)})}), th2_86790}; invoke(t206124, NM(487), SITE(130109), t206125, uint32_t(2)); }); });
(void)({ const Value t206126 = P15_86788; ({ const Value t206127[] = {Value((a2_86792 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_86789}; invoke(t206126, NM(488), SITE(130110), t206127, uint32_t(5)); }); });
(void)({ const Value t206128 = P15_86788; ({ const Value t206129[] = {Value((a2_86792 + (ww_86793 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t206130 = T6_86786; ({ const Value t206131[] = {({ Value t206133 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t206133, double(i32((num(({ const Value t206132[] = {Value((e_86791 + 20.0))}; call(r4_86787, undefined, t206132, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t206130, NM(484), SITE(130111), t206131, uint32_t(1)); }); })}; invoke(t206128, NM(488), SITE(130112), t206129, uint32_t(5)); }); });
(void)({ const Value t206134 = P15_86788; ({ const Value t206135[] = {Value((a2_86792 + (ww_86793 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t206136[] = {K2_86784, ({ const Value t206137[] = {Value((e_86791 + 30.0))}; call(r4_86787, undefined, t206137, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206136, uint32_t(3)); })}; invoke(t206134, NM(488), SITE(130113), t206135, uint32_t(5)); }); });
(void)({ const Value t206138 = P15_86788; ({ const Value t206139[] = {Value((a2_86792 + (ww_86793 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t206140[] = {K2_86784, ({ const Value t206141[] = {Value((e_86791 + 40.0))}; call(r4_86787, undefined, t206141, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206140, uint32_t(3)); })}; invoke(t206138, NM(488), SITE(130114), t206139, uint32_t(5)); }); });
}
} }
{ double e_86794 = 0.0;
for (; (e_86794 < 3.0); (e_86794 = (e_86794 + 1.0))) {
{
Value Q6_86795 = ({ const Value t206143[] = {K2_86784, ({ const Value t206144 = K2_86784; ({ const Value t206145[] = {Value(({ double t206146 = (num(get(i_86785, NM(103), SITE(130115))) - 14.0); (t206146 + (e_86794 * 13.0)); })), Value((num(get(i_86785, NM(522), SITE(130116))) - 4.0))}; invoke(t206144, NM(523), SITE(130117), t206145, uint32_t(2)); }); }), add(({ const Value t206147 = K2_86784; ({ const Value t206148[] = {({ const Value t206149 = get(K2_86784, NM(104), SITE(130118)); ({ const Value t206150[] = {Value(({ double t206151 = (num(get(i_86785, NM(103), SITE(130119))) - 14.0); (t206151 + (e_86794 * 13.0)); })), Value((num(get(i_86785, NM(522), SITE(130120))) - 4.0))}; invoke(t206149, NM(81), SITE(130121), t206150, uint32_t(2)); }); }), Value((num(get(i_86785, NM(522), SITE(130122))) - 4.0))}; invoke(t206147, NM(524), SITE(130123), t206148, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t206153 = get(K2_86784, NM(116), SITE(130124)); (num(t206153) / num(({ double t206152 = (num(get(i_86785, NM(522), SITE(130125))) - 4.0); add(Value(t206152), get(K2_86784, NM(517), SITE(130126))); }))); })), get(T6_86786, NM(49), SITE(130127)), Value((truthy(double(i32(e_86794) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t206143, uint32_t(6)); });
(void)({ const Value t206154[] = {K2_86784, Q6_86795, Value(0.0), Value(5.4), ({ const Value t206155 = T6_86786; ({ const Value t206156[] = {({ Value t206157 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t206157, e_86794); })}; invoke(t206155, NM(484), SITE(130128), t206156, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t206154, uint32_t(5)); });
(void)({ const Value t206158 = Q6_86795; ({ const Value t206159[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_86789, Value(1.3)}; invoke(t206158, NM(210), SITE(130129), t206159, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 108657
Value w14496(const Call& c) { (void)c;     Value e_87887 = c[0]; 
return Value(less(get(e_87887, NM(65), SITE(131863)), Value(0.4), 1));
}
// function 108722
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value e_87968 = c[0]; 
return ({ const Value t209228 = ({ const Value t209227[] = {e_87968}; call(G.day12_3407, undefined, t209227, uint32_t(1)); }); !truthy(t209228) ? t209228 : Value(less(get(get(e_87968, NM(504), SITE(131875)), NM(729), SITE(131876)), Value(0.1), 0)); });
}
// species 108891
Value w14530(const Call& c) { (void)c;     Value r4_87979 = c[0]; 
return (less(r4_87979, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87979, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87979, Value(0.74), 0) ? listed({TX(2566), Value(8.0), Value(14.0)}) : (less(r4_87979, Value(0.86), 0) ? listed({TX(1494), Value(2.6), Value(5.0)}) : (less(r4_87979, Value(0.94), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(13314), Value(1.2), Value(2.6)}))))));
}
// function 109510
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87995 = c[0]; Value n3_87996 = c[1]; Value z_87997 = c[2]; Value l_87998 = restArgs(c, 3); 
(void)({ const Value t209241 = G.more4_3304; ({ Arr* t209242 = array(4); t209242->push(K2_87995); t209242->push(n3_87996); t209242->push(z_87997); spread(t209242, l_87998); const Value t209242r = invoke(t209241, NM(159), SITE(131879), t209242->a, uint32_t(t209242->n)); keep(t209242); t209242r; }); });
if ((equal(get(({ Value t209243 = get(K2_87995, NM(619), SITE(131880)); element(t209243, get(K2_87995, NM(620), SITE(131881))); }), NM(256), SITE(131882)), TX(2180)) || equal(get(({ Value t209244 = get(K2_87995, NM(619), SITE(131883)); element(t209244, get(K2_87995, NM(622), SITE(131884))); }), NM(256), SITE(131885)), TX(2180)))) {
(void)({ const Value t209245[] = {K2_87995, z_87997}; call(G.back2_3394, undefined, t209245, uint32_t(2)); });
}
return undefined;
}
// liveoak 109703
Value w14578(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209490[] = {Value(5.0), ({ const Value t209491[] = {G.liveoak_3455}; call(G.mid3_3228, undefined, t209491, uint32_t(1)); })}; call(G.set7_3205, undefined, t209490, uint32_t(2)); });
}
// function 110182
Value w14602(const Call& c) { (void)c;     Value y_88244 = c[0]; 
return listed({listed({Value((-138.0)), y_88244}), listed({Value((88.0 - ((num(y_88244) - 18.0) * 0.6))), y_88244})});
}
// panther 111402
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89140 = c[0]; Value q2_89141 = c[1]; Value T6_89142 = c[2]; 
const Value t212615 = listOf(({ const Value t212611[] = {({ Value t212614 = get(K2_89140, NM(507), SITE(133952)); add(t212614, Value((60.0 * num(({ const Value t212612 = T6_89142; ({ const Value t212613[] = {Value(1.0)}; invoke(t212612, NM(61), SITE(133953), t212613, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3477, undefined, t212611, uint32_t(3)); })); Value at19_89143 = element(t212615, 0.0); Value dir_89144 = element(t212615, 1.0);
(void)({ const Value t212616 = K2_89140; ({ const Value t212617[] = {TX(13431), add(get(q2_89141, NM(103), SITE(133954)), at19_89143), get(q2_89141, NM(522), SITE(133955)), made(SHAPE(2129), {dir_89144, Value((num(get(K2_89140, NM(507), SITE(133956))) * 5.0)), TX(13432), Value(0.2)})}; invoke(t212616, NM(1161), SITE(133957), t212617, uint32_t(4)); }); });
return undefined;
}
// dark3 111933
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89323 = c[0]; Value a2_89324 = c[1]; 
return ({ const Value t213194 = K2_89323; ({ const Value t213195[] = {G.BLACK16_3502, a2_89324}; invoke(t213194, NM(479), SITE(134367), t213195, uint32_t(2)); }); });
}
// function 113077
Value w14819(const Call& c) { (void)c;     Value x_89805 = c[0]; 
return listed({x_89805, Value(3.2)});
}
// function 113605
Value w14874(const Call& c) { Globals& G = *now_; (void)c;   const double H7_90197 = num(c.fn->held_()[0]); const double a0_90199 = num(c.fn->held_()[1]); const double R6_90196 = num(c.fn->held_()[2]);  Value __90205 = c[0]; Value e_90206 = c[1]; 
return listed({listed({Value(0.0), Value(H7_90197)}), f14873((a0_90199 + ({ double t215883 = (num(e_90206) / 24.0); (t215883 * G.TAU45_3499); })), MISSING, R6_90196, H7_90197)});
}
// isCity 114157
Value w14933(const Call& c) { (void)c;     Value K2_90565 = c[0]; Value X_90566 = c[1]; 
return Value(equal(get(({ const Value t216906 = get(K2_90565, NM(515), SITE(136332)); ({ const Value t216907[] = {X_90566, Value(12.0)}; invoke(t216906, NM(81), SITE(136333), t216907, uint32_t(2)); }); }), NM(623), SITE(136334)), TX(488)));
}
// function 115994
Value w15093(const Call& c) { (void)c;     Value v_91058 = c[0]; Value i_91059 = c[1]; 
return (truthy(double(i32(num(i_91059)) & i32(1.0))) ? v_91058 : Value((-num(v_91058))));
}
// garden 116302
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91304 = c[0]; Value w_91305 = c[1]; Value h4_91306 = c[2]; Value sd_91307 = c[3]; 
double W9_91309 = (7.6 + (num(f15135(Value(1.0), sd_91307)) * 1.6)); double x_91310 = ((-6.6) + (num(f15135(Value(2.0), sd_91307)) * 1.2)); double H7_91311 = (less(h4_91306, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_91312 = ({ Value t218185 = G.PLASTER3_3678; element(t218185, std::floor((6.0 * num(f15135(Value(3.0), sd_91307))))); }); Value roof6_91313 = (less(f15135(Value(4.0), sd_91307), Value(0.4), 0) ? null : ({ Value t218186 = G.ROOFS4_3679; element(t218186, std::floor((4.0 * num(f15135(Value(5.0), sd_91307))))); }));
(void)({ const Value t218187 = B14_91304; ({ const Value t218188[] = {Value(x_91310), Value(0.0), Value(W9_91309), Value(H7_91311), wall6_91312}; invoke(t218187, NM(488), SITE(137103), t218188, uint32_t(5)); }); });
(void)({ const Value t218189[] = {B14_91304, Value((x_91310 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM21_3648, Value(less(f15135(Value(6.0), sd_91307), Value(0.8), 0))}; call(G.win2_3675, undefined, t218189, uint32_t(7)); });
(void)({ const Value t218190[] = {B14_91304, Value((x_91310 + 3.0)), Value(1.0), Value(2.1), ({ Value t218191 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t218191, std::floor((3.0 * num(f15135(Value(7.0), sd_91307))))); })}; call(G.door2_3676, undefined, t218190, uint32_t(5)); });
(void)({ const Value t218192[] = {B14_91304, Value((x_91310 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM21_3648, Value(less(f15135(Value(8.0), sd_91307), Value(0.7), 0))}; call(G.win2_3675, undefined, t218192, uint32_t(7)); });
if ((H7_91311 > 4.0)) {
for (Walk t218193(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t218193.next();) { const Value t218194 = listOf(t218193.now()); Value e_91317 = element(t218194, 0.0); Value k_91318 = element(t218194, 1.0);
(void)({ const Value t218195[] = {B14_91304, add(Value(x_91310), e_91317), Value(3.5), Value(1.3), Value(1.3), G.WARM21_3648, Value(less(f15135(k_91318, sd_91307), Value(0.6), 0))}; call(G.win2_3675, undefined, t218195, uint32_t(7)); });
}
}
if (truthy(roof6_91313)) {
{
(void)({ const Value t218196[] = {B14_91304, listed({listed({Value((x_91310 - 0.5)), Value(H7_91311)}), listed({Value((x_91310 + (W9_91309 * 0.2))), Value((H7_91311 + 2.4))}), listed({Value((x_91310 + (W9_91309 * 0.8))), Value((H7_91311 + 2.4))}), listed({Value(((x_91310 + W9_91309) + 0.5)), Value(H7_91311)})}), roof6_91313}; call(G.tiles2_3677, undefined, t218196, uint32_t(3)); });
(void)({ const Value t218197[] = {B14_91304, Value((x_91310 + (W9_91309 * 0.42))), Value((H7_91311 + 0.5)), Value(1.2), Value(1.1), G.WARM21_3648, Value(less(f15135(Value(12.0), sd_91307), Value(0.5), 0))}; call(G.win2_3675, undefined, t218197, uint32_t(7)); });
}
} else {
{
(void)({ const Value t218198 = B14_91304; ({ const Value t218199[] = {Value((x_91310 - 0.3)), Value(H7_91311), Value((W9_91309 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218198, NM(488), SITE(137104), t218199, uint32_t(5)); }); });
(void)({ const Value t218200 = B14_91304; ({ const Value t218201[] = {Value((x_91310 - 0.2)), Value((H7_91311 + 0.3)), Value((W9_91309 + 0.4)), Value(1.0), sd_91307, Value(1.0)}; invoke(t218200, NM(97), SITE(137105), t218201, uint32_t(6)); }); });
}
}
double gx_91314 = ((x_91310 + W9_91309) + 0.7); double gw_91315 = (6.9 - gx_91314);
if ((gw_91315 > 3.0)) {
{
if (less(f15135(Value(13.0), sd_91307), Value(0.5), 0)) {
{
(void)({ const Value t218202 = B14_91304; ({ const Value t218203[] = {listed({listed({Value(gx_91314), Value(0.0)}), listed({Value(gx_91314), Value(1.7)}), listed({Value((gx_91314 + (gw_91315 / 2.0))), Value(2.6)}), listed({Value((gx_91314 + gw_91315)), Value(1.7)}), listed({Value((gx_91314 + gw_91315)), Value(0.0)})}), ({ const Value t218204 = B14_91304; ({ const Value t218205[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t218204, NM(220), SITE(137106), t218205, uint32_t(3)); }); }), Value(0.7)}; invoke(t218202, NM(487), SITE(137107), t218203, uint32_t(3)); }); });
(void)({ const Value t218206 = B14_91304; ({ const Value t218207[] = {Value((gx_91314 + 0.2)), Value(0.1), Value((gw_91315 - 0.4)), Value(0.9), add(sd_91307, Value(2.0)), Value(1.0)}; invoke(t218206, NM(97), SITE(137108), t218207, uint32_t(6)); }); });
{ double e_91319 = (gx_91314 + 0.9);
for (; (e_91319 < (gx_91314 + gw_91315)); (void)(e_91319 = (e_91319 + 0.9))) {
(void)({ const Value t218209 = B14_91304; ({ const Value t218210[] = {listed({listed({Value(e_91319), Value(0.0)}), listed({Value(e_91319), Value(2.1)})}), G.WHITE19_3668, Value(0.05), Value(0.8)}; invoke(t218209, NM(49), SITE(137109), t218210, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t218211 = B14_91304; ({ const Value t218212[] = {listed({listed({Value((gx_91314 + (gw_91315 / 2.0))), Value(0.0)}), listed({Value((gx_91314 + (gw_91315 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t218211, NM(49), SITE(137110), t218212, uint32_t(3)); }); });
for (Walk t218213(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t218213.next();) { const Value t218214 = listOf(t218213.now()); Value a2_91320 = element(t218214, 0.0); Value b_91321 = element(t218214, 1.0); Value q2_91322 = element(t218214, 2.0);
(void)({ const Value t218215 = B14_91304; ({ const Value t218216[] = {add(Value((gx_91314 + (gw_91315 / 2.0))), a2_91320), b_91321, q2_91322, ({ Value t218217 = G.LEAFS_3654; element(t218217, double(i32(num(add(sd_91307, Value(less(a2_91320, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t218215, NM(349), SITE(137111), t218216, uint32_t(4)); }); });
}
{ double i_91323 = 0.0;
for (; (i_91323 < 12.0); (i_91323 = (i_91323 + 1.0))) {
(void)({ const Value t218219 = B14_91304; ({ const Value t218220[] = {Value(((gx_91314 + (gw_91315 / 2.0)) + (1.5 * ((num(f15135(Value((20.0 + i_91323)), sd_91307)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f15135(Value((40.0 + i_91323)), sd_91307))))), Value(0.13), (less(f15135(Value(14.0), sd_91307), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t218219, NM(349), SITE(137112), t218220, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t218221 = B14_91304; ({ const Value t218222[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_91307, Value(5.0)), Value(1.3)}; invoke(t218221, NM(97), SITE(137113), t218222, uint32_t(6)); }); });
{ double e_91324 = (x_91310 + 2.6);
for (; (e_91324 < (x_91310 + 4.4)); (void)(e_91324 = (e_91324 + 0.26))) {
(void)({ const Value t218224 = B14_91304; ({ const Value t218225[] = {Value(e_91324), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218224, NM(488), SITE(137114), t218225, uint32_t(6)); }); });
} }
return undefined;
}
// r4 116410
Value f15141(double i_91388, Value sd_91375, Box* s2_91378) { Globals& G = *now_; 
return ({ const Value t218403[] = {add(sd_91375, Value((num(s2_91378->v) * 11.0))), Value(63.0), Value(i_91388)}; call(G.hash_268, undefined, t218403, uint32_t(3)); });
}
// dive 116926
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91651 = c[0]; 
(void)({ const Value t219095 = E2_91651; ({ const Value t219096[] = {TX(13615), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t219095, NM(691), SITE(137595), t219096, uint32_t(5)); }); });
if ((!truthy(get(E2_91651, NM(502), SITE(137596))) || less(get(E2_91651, NM(1141), SITE(137597)), Value(0.3), 0))) {
return undefined;
}
double T6_91652 = 9.0; double u_91653 = Jmod(num(({ Value t219099 = get(E2_91651, NM(174), SITE(137598)); add(t219099, Value((5.0 * num(({ const Value t219097 = E2_91651; ({ const Value t219098[] = {Value(4.0)}; invoke(t219097, NM(61), SITE(137599), t219098, uint32_t(1)); }); }))))); })), T6_91652); double F6_91654 = 3.9;
Value o_91655 = made(SHAPE(2171), {Value(1.0), TX(2321), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91653 < 2.4)) {
(void)({ const Value t219100 = E2_91651; ({ const Value t219101[] = {Value(1.0), ({ const Value t219102[] = {Value((-0.4)), Value(2.0), ({ const Value t219103[] = {Value((u_91653 / 1.6))}; call(G.clamp4_264, undefined, t219103, uint32_t(1)); })}; call(G.mix3_265, undefined, t219102, uint32_t(3)); }), ({ Obj* t219104 = object(5); copyInto(t219104, o_91655); t219104->put(NM(361), ((u_91653 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t219104->put(NM(784), ((u_91653 < 1.6) ? Value((u_91653 * 5.0)) : ({ 0.0; undefined; }))); t219104->put(NM(370), Value(1.0)); t219104->put(NM(145), Value(7.55)); Value{t219104}; })}; invoke(t219100, NM(425), SITE(137600), t219101, uint32_t(3)); }); });
} else {
if ((u_91653 < (2.4 + F6_91654))) {
{
double q2_91656 = (u_91653 - 2.4); double y_91657 = ((7.55 + (1.2 * q2_91656)) - (((G.G10_3667 / 2.0) * q2_91656) * q2_91656)); const Value t219105 = get(E2_91651, NM(1204), SITE(137601)); needObject(t219105); Value c2_91658 = get(t219105, NM(186), SITE(137602));
if ((y_91657 > (-0.6))) {
{
(void)({ const Value t219106 = c2_91658; invoke(t219106, NM(35), SITE(137603), nullptr, uint32_t(0)); });
(void)({ const Value t219107 = c2_91658; ({ const Value t219108[] = {({ const Value t219109 = get(E2_91651, NM(892), SITE(137604)); ({ const Value t219110[] = {Value((2.1 + (0.5 * q2_91656)))}; invoke(t219109, NM(481), SITE(137605), t219110, uint32_t(1)); }); }), ({ const Value t219111 = get(E2_91651, NM(892), SITE(137606)); ({ const Value t219112[] = {Value((y_91657 + 0.9))}; invoke(t219111, NM(485), SITE(137607), t219112, uint32_t(1)); }); })}; invoke(t219107, NM(187), SITE(137608), t219108, uint32_t(2)); }); });
(void)({ const Value t219113 = c2_91658; ({ const Value t219114[] = {Value((((q2_91656 / F6_91654) * M_PI) * 3.0))}; invoke(t219113, NM(279), SITE(137609), t219114, uint32_t(1)); }); });
(void)({ const Value t219115 = E2_91651; ({ const Value t219116[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91651, NM(302), SITE(137610))))), ({ Obj* t219117 = object(3); copyInto(t219117, o_91655); t219117->put(NM(361), TX(286)); t219117->put(NM(370), Value(1.0)); Value{t219117}; })}; invoke(t219115, NM(1729), SITE(137611), t219116, uint32_t(4)); }); });
(void)({ const Value t219118 = c2_91658; invoke(t219118, NM(40), SITE(137612), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t219119 = E2_91651; ({ const Value t219120[] = {Value(2.0), Value((-1.6)), ({ Obj* t219121 = object(3); copyInto(t219121, o_91655); t219121->put(NM(361), TX(637)); t219121->put(NM(370), Value(1.0)); Value{t219121}; })}; invoke(t219119, NM(425), SITE(137613), t219120, uint32_t(3)); }); });
return undefined;
}
// span3 117090
Value w15220(const Call& c) { (void)c;     Value K2_91684 = c[0]; Value z_91685 = c[1]; Value t219168 = c[2]; if (t219168.undef()) t219168 = Value(0.0); Value pad3_91686 = t219168; 
if (truthy(get(K2_91684, NM(604), SITE(137638)))) {
return ({ const Value t219169 = K2_91684; ({ const Value t219170[] = {z_91685, pad3_91686}; invoke(t219169, NM(604), SITE(137639), t219170, uint32_t(2)); }); });
}
double q2_91687 = ({ Value t219171 = add(z_91685, get(K2_91684, NM(517), SITE(137640))); (num(t219171) / num(get(K2_91684, NM(116), SITE(137641)))); }); Value c2_91688 = ({ const Value t219172 = K2_91684; ({ const Value t219173[] = {get(K2_91684, NM(103), SITE(137642)), z_91685}; invoke(t219172, NM(523), SITE(137643), t219173, uint32_t(2)); }); });
return listed({Value((({ Value t219174 = get(K2_91684, NM(103), SITE(137644)); (num(t219174) - ((num(c2_91688) - num(get(get(K2_91684, NM(488), SITE(137645)), NM(7), SITE(137646)))) * q2_91687)); }) - num(pad3_91686))), add(({ Value t219175 = get(K2_91684, NM(103), SITE(137647)); add(t219175, Value(((num(get(K2_91684, NM(526), SITE(137648))) - num(c2_91688)) * q2_91687))); }), pad3_91686)});
}
// quadOf 119640
Value w15330(const Call& c) { (void)c;     Value K2_92036 = c[0]; Value X_92037 = c[1]; 
Value G23_92038 = ({ const Value t219873 = get(K2_92036, NM(515), SITE(138061)); ({ const Value t219874[] = {X_92037}; invoke(t219873, NM(42), SITE(138062), t219874, uint32_t(1)); }); }); Value p_92039 = Value(function(w15331, "p", 2, {K2_92036, X_92037, G23_92038}, 2));
return made(SHAPE(2183), {G23_92038, p_92039, Value(function(w15332, "quad", 5, {K2_92036, p_92039, X_92037, G23_92038}, 2))});
}
// cityGlow 124173
Value w15646(const Call& c) { (void)c;     Value K2_93722 = c[0]; 
return f3920(K2_93722, Value((0.42 * Jmin(1.0, num(({ const Value t223625 = get(K2_93722, NM(515), SITE(140136)); ({ const Value t223626[] = {get(K2_93722, NM(103), SITE(140137)), Value(function(w15647, "", 1, {}, 2))}; invoke(t223625, NM(267), SITE(140138), t223626, uint32_t(2)); }); }))))));
}
// function 125907
Value w15736(const Call& c) { (void)c;   const double w_94414 = num(c.fn->held_()[0]);  Value __94417 = c[0]; Value e_94418 = c[1]; 
return listed({listed({Value((((-w_94414) / 2.0) + ((num(e_94418) * w_94414) / 5.0))), Value(0.4)}), listed({Value((((-w_94414) / 2.0) + ((num(e_94418) * w_94414) / 5.0))), Value(3.8)})});
}
// behind 127875
Value w15925(const Call& c) { (void)c;     Value K2_95583 = c[0]; 
(void)f3955(K2_95583);
(void)f3925(K2_95583, undefined);
(void)f4018(K2_95583);
(void)f4033(K2_95583);
return undefined;
}
// breathe 128993
Value w16017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95945 = c[0]; 
(void)({ const Value t229412 = self; ({ const Value t229413[] = {s2_95945, Value(function(w16018, "", 1, {self}, 2))}; invoke(t229412, NM(1937), SITE(143295), t229413, uint32_t(2)); }); });
return undefined;
}
// quad2 131815
Value f16214(Value o0_96921, Value h0_96922, Value k0_96923, Value o1_96924, Value h1_96925, Value k1_96926, Value col_96927, double k_96928, Value L5_96888, Value at19_96890, Value a2_96908, Value b_96909, Value o_96898) { if (missing(k_96928)) k_96928 = 3.0; 
return ({ const Value t230938 = L5_96888; ({ const Value t230939[] = {({ const Value t230940[] = {a2_96908, o0_96921, h0_96922}; call(at19_96890, undefined, t230940, uint32_t(3)); }), ({ const Value t230941[] = {b_96909, o1_96924, h1_96925}; call(at19_96890, undefined, t230941, uint32_t(3)); }), ({ const Value t230942[] = {b_96909, element(k1_96926, 0.0), element(k1_96926, 1.0)}; call(at19_96890, undefined, t230942, uint32_t(3)); }), ({ const Value t230943[] = {a2_96908, element(k0_96923, 0.0), element(k0_96923, 1.0)}; call(at19_96890, undefined, t230943, uint32_t(3)); }), col_96927, Value(k_96928), f16213(a2_96908, o_96898), f16213(b_96909, o_96898), f16213(b_96909, o_96898), f16213(a2_96908, o_96898)}; invoke(t230938, NM(767), SITE(144294), t230939, uint32_t(10)); }); });
}
// slope 132961
Value w16266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97229 = c[0]; Value X1_97230 = c[1]; Value d0_97231 = c[2]; Value d1_97232 = c[3]; Value y02_97233 = c[4]; Value y12_97234 = c[5]; Value c2_97235 = c[6]; Value t231209 = c[7]; if (t231209.undef()) t231209 = Value(3.0); Value k_97236 = t231209; 
(void)({ const Value t231210 = self; ({ const Value t231211[] = {listed({listed({X0_97229, y02_97233, d0_97231}), listed({X0_97229, y12_97234, d1_97232}), listed({X1_97230, y12_97234, d1_97232}), listed({X1_97230, y02_97233, d0_97231})}), c2_97235, k_97236, Value(1.0)}; invoke(t231210, NM(169), SITE(144488), t231211, uint32_t(4)); }); });
return undefined;
}
// crowd 133005
Value w16274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97291 = c[0]; Value X1_97292 = c[1]; Value d_97293 = c[2]; Value t231268 = c[3]; if (t231268.undef()) t231268 = Value(0.8); Value each4_97294 = t231268; Value t231269 = c[4]; if (t231269.undef()) t231269 = Value(0.38); Value y_97295 = t231269; 
if (truthy(({ const Value t231270 = get(self, NM(137), SITE(144515)); !truthy(t231270) ? t231270 : Value(less(y_97295, Value(0.4), 0)); }))) {
{
if (less(({ const Value t231271 = get(self, NM(280), SITE(144516)); !t231271.none() ? t231271 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t231272 = G.FENCE_4403; ({ const Value t231273[] = {self, X0_97291, X1_97292, Value((num(d_97293) - 0.18))}; invoke(t231272, NM(1070), SITE(144517), t231273, uint32_t(4)); }); });
}
}
{ Value X_97296 = add(X0_97291, Value(0.3));
for (; less(X_97296, X1_97292, 0); (void)(X_97296 = ({ Value t231275 = X_97296; add(t231275, Value((num(each4_97294) * (0.7 + (0.6 * num(({ const Value t231274 = self; invoke(t231274, NM(61), SITE(144518), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t231279 = ({ const Value t231277 = self; invoke(t231277, NM(61), SITE(144519), nullptr, uint32_t(0)); }); less(t231279, ({ const Value t231278 = get(self, NM(280), SITE(144520)); !t231278.none() ? t231278 : Value(1.0); }), 0); })) {
(void)({ const Value t231280 = self; ({ const Value t231281[] = {X_97296, add(d_97293, Value((0.35 * num(({ const Value t231282 = self; invoke(t231282, NM(61), SITE(144521), nullptr, uint32_t(0)); }))))), y_97295}; invoke(t231280, NM(1785), SITE(144522), t231281, uint32_t(3)); }); });
}
} }
return undefined;
}
// crowdOn 133638
Value w16333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97778 = c[0]; Value X1_97779 = c[1]; Value d_97780 = c[2]; Value y_97781 = c[3]; 
{ Value X_97782 = add(X0_97778, Value(0.3));
for (; less(X_97782, X1_97779, 0); (void)(X_97782 = add(X_97782, Value(0.62)))) {
if (({ Value t232289 = ({ const Value t232287 = self; invoke(t232287, NM(61), SITE(145002), nullptr, uint32_t(0)); }); less(t232289, Value((0.82 * num(({ const Value t232288 = get(self, NM(280), SITE(145003)); !t232288.none() ? t232288 : Value(1.0); })))), 0); })) {
(void)({ const Value t232290 = self; ({ const Value t232291[] = {({ Value t232293 = X_97782; add(t232293, Value((0.12 * (num(({ const Value t232292 = self; invoke(t232292, NM(61), SITE(145004), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97780, y_97781, Value(1.0)}; invoke(t232290, NM(1785), SITE(145005), t232291, uint32_t(4)); }); });
}
} }
return undefined;
}
// blk 133737
Value f16347(Value X0_97860, Value X1_97861, double d0_97862, double d1_97863, double y02_97864, double y12_97865, Value c2_97866, Value top3_97867, Value K2_97841) { Globals& G = *now_; 
(void)({ const Value t232446 = K2_97841; ({ const Value t232447[] = {X0_97860, X1_97861, Value(y02_97864), Value(y12_97865), Value(d0_97862), ({ const Value t232448[] = {c2_97866, Value(0.92)}; call(G.dim10_4391, undefined, t232448, uint32_t(2)); })}; invoke(t232446, NM(568), SITE(145069), t232447, uint32_t(6)); }); });
(void)({ const Value t232449 = K2_97841; ({ const Value t232450[] = {X0_97860, Value(d0_97862), Value(d1_97863), Value(y02_97864), Value(y12_97865), ({ const Value t232451[] = {c2_97866, Value(0.74)}; call(G.dim10_4391, undefined, t232451, uint32_t(2)); })}; invoke(t232449, NM(271), SITE(145070), t232450, uint32_t(6)); }); });
if (truthy(top3_97867)) {
(void)({ const Value t232452 = K2_97841; ({ const Value t232453[] = {X0_97860, X1_97861, Value(d0_97862), Value(d1_97863), Value(y12_97865), Value(y12_97865), ({ const Value t232454[] = {c2_97866, Value(1.06)}; call(G.dim10_4391, undefined, t232454, uint32_t(2)); })}; invoke(t232452, NM(675), SITE(145071), t232453, uint32_t(7)); }); });
}
return undefined;
}
// build 134249
Value w16389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98116 = c[0]; Value X_98117 = c[1]; Value near14_98118 = c[2]; Value s2_98119 = c[3]; 
Value n3_98120 = get(K2_98116, NM(126), SITE(145448));
(void)({ const Value t233206 = K2_98116; ({ const Value t233207[] = {add(X_98117, Value(12.0)), Value(1.0)}; invoke(t233206, NM(81), SITE(145449), t233207, uint32_t(2)); }); });
(void)({ const double t233208 = (0.15 + (0.85 * num(near14_98118))); set(K2_98116, NM(280), Value(t233208), SITE(145450)); t233208; });
(void)({ const Value t233209 = K2_98116; ({ const Value t233210[] = {X_98117, add(X_98117, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t233209, NM(1838), SITE(145451), t233210, uint32_t(4)); }); });
if (less(near14_98118, Value(0.5), 1)) {
(void)({ const Value t233211 = K2_98116; ({ const Value t233212[] = {X_98117, add(X_98117, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t233211, NM(1838), SITE(145452), t233212, uint32_t(5)); }); });
}
(void)({ const double t233213 = 1.0; set(K2_98116, NM(280), Value(t233213), SITE(145453)); t233213; });
Value x_98121 = add(X_98117, Value(1.0));
double m3_98122 = Jmod((Jmod(num(n3_98120), 5.0) + 5.0), 5.0);
if (less(near14_98118, Value(0.25), 1)) {
while (({ Value t233214 = x_98121; less(t233214, add(X_98117, Value(23.0)), 0); })) {
{
Value q2_98123 = ({ const Value t233215 = K2_98116; invoke(t233215, NM(61), SITE(145454), nullptr, uint32_t(0)); });
if (less(q2_98123, Value(0.22), 0)) {
{
(void)({ const Value t233216 = K2_98116; ({ const Value t233217[] = {x_98121, Value(4.4), ({ const Value t233218 = K2_98116; ({ const Value t233219[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t233218, NM(1137), SITE(145455), t233219, uint32_t(1)); }); })}; invoke(t233216, NM(1839), SITE(145456), t233217, uint32_t(3)); }); });
(void)(x_98121 = add(x_98121, Value(7.0)));
}
} else {
if (less(q2_98123, Value(0.5), 0)) {
{
(void)({ const Value t233220 = K2_98116; ({ const Value t233221[] = {x_98121, add(Value(4.0), ({ const Value t233222 = K2_98116; invoke(t233222, NM(61), SITE(145457), nullptr, uint32_t(0)); })), ({ const Value t233223 = K2_98116; ({ const Value t233224[] = {G.CARS3_4395}; invoke(t233223, NM(1137), SITE(145458), t233224, uint32_t(1)); }); }), Value(less(({ const Value t233225 = K2_98116; invoke(t233225, NM(61), SITE(145459), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t233220, NM(1146), SITE(145460), t233221, uint32_t(4)); }); });
(void)(x_98121 = add(x_98121, Value(5.2)));
}
} else {
if (less(q2_98123, Value(0.66), 0)) {
{
(void)({ const Value t233226 = K2_98116; ({ const Value t233227[] = {x_98121, Value(4.0)}; invoke(t233226, NM(81), SITE(145461), t233227, uint32_t(2)); }); });
{ double i_98124 = 0.0;
for (; (i_98124 < 3.0); (i_98124 = (i_98124 + 1.0))) {
{
(void)({ const Value t233229 = K2_98116; ({ const Value t233230[] = {({ Value t233231 = x_98121; add(t233231, Value((i_98124 * 1.05))); }), ({ Value t233232 = add(x_98121, Value(1.0)); add(t233232, Value((i_98124 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t233233 = K2_98116; ({ const Value t233234[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t233233, NM(1137), SITE(145462), t233234, uint32_t(1)); }); })}; invoke(t233229, NM(488), SITE(145463), t233230, uint32_t(7)); }); });
(void)({ const Value t233235 = K2_98116; ({ const Value t233236[] = {({ Value t233237 = add(x_98121, Value(0.1)); add(t233237, Value((i_98124 * 1.05))); }), ({ Value t233238 = add(x_98121, Value(0.9)); add(t233238, Value((i_98124 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t233235, NM(568), SITE(145464), t233236, uint32_t(7)); }); });
}
} }
(void)({ const Value t233239 = get(K2_98116, NM(197), SITE(145465)); ({ const Value t233240[] = {made(SHAPE(2253), {add(x_98121, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t233239, NM(2), SITE(145466), t233240, uint32_t(1)); }); });
(void)(x_98121 = add(x_98121, Value(4.0)));
}
} else {
{
(void)(x_98121 = add(x_98121, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_98119, Value(0.0), 1) && ((m3_98122 == 1.0) || (m3_98122 == 2.0)))) {
{
(void)({ const Value t233241 = K2_98116; ({ const Value t233242[] = {add(X_98117, Value(12.0)), Value(9.0)}; invoke(t233241, NM(81), SITE(145467), t233242, uint32_t(2)); }); });
Value c2_98125 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t233243 = K2_98116; ({ const Value t233244[] = {Value((num(X_98117) - 4.0)), add(X_98117, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_98125}; invoke(t233243, NM(488), SITE(145468), t233244, uint32_t(7)); }); });
(void)({ const Value t233245 = K2_98116; ({ const Value t233246[] = {Value((num(X_98117) - 4.2)), add(X_98117, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t233247[] = {get(G.C2_4392, NM(1848), SITE(145469)), Value(0.8)}; call(G.dim10_4391, undefined, t233247, uint32_t(2)); })}; invoke(t233245, NM(675), SITE(145470), t233246, uint32_t(7)); }); });
{ double i_98126 = 0.0;
for (; (i_98126 < 3.0); (i_98126 = (i_98126 + 1.0))) {
{
(void)({ const Value t233249 = K2_98116; ({ const Value t233250[] = {({ Value t233251 = add(X_98117, Value(1.0)); add(t233251, Value((i_98126 * 9.5))); }), ({ Value t233252 = add(X_98117, Value(6.0)); add(t233252, Value((i_98126 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_98126 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t233249, NM(568), SITE(145471), t233250, uint32_t(6)); }); });
(void)({ const Value t233253 = K2_98116; ({ const Value t233254[] = {({ Value t233255 = add(X_98117, Value(7.3)); add(t233255, Value((i_98126 * 9.5))); }), ({ Value t233256 = add(X_98117, Value(9.0)); add(t233256, Value((i_98126 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_4392, NM(228), SITE(145472))}; invoke(t233253, NM(568), SITE(145473), t233254, uint32_t(6)); }); });
}
} }
(void)({ Value t233257 = add(X_98117, Value(11.6)); f4450(K2_98116, t233257, 5.0, 8.94, (m3_98122 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_98119, Value(0.0), 0) && (m3_98122 == 3.0))) {
{
(void)({ const Value t233258 = K2_98116; ({ const Value t233259[] = {add(X_98117, Value(12.0)), Value(10.0)}; invoke(t233258, NM(81), SITE(145474), t233259, uint32_t(2)); }); });
(void)f4449(K2_98116, add(X_98117, Value(1.0)), 12.0);
}
} else {
{ double i_98127 = 0.0;
for (; (i_98127 < 2.0); (i_98127 = (i_98127 + 1.0))) {
{
double a2_98128 = ({ double t233261 = (num(X_98117) - 3.0); (t233261 + (i_98127 * 16.5)); }); double h4_98129 = (2.0 + double(i32((num(({ const Value t233262 = K2_98116; invoke(t233262, NM(61), SITE(145475), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t233263 = K2_98116; ({ const Value t233264[] = {Value((a2_98128 + 6.0)), Value(9.0)}; invoke(t233263, NM(81), SITE(145476), t233264, uint32_t(2)); }); });
{ double j_98130 = 0.0;
for (; (j_98130 < h4_98129); (j_98130 = (j_98130 + 1.0))) {
if (less(({ const Value t233266 = K2_98116; invoke(t233266, NM(61), SITE(145477), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t233267 = K2_98116; ({ const Value t233268[] = {Value(a2_98128), Value(9.5), Value((j_98130 * 2.6)), ({ const Value t233269 = K2_98116; ({ const Value t233270[] = {G.BOXES2_4394}; invoke(t233269, NM(1137), SITE(145478), t233270, uint32_t(1)); }); }), Value(6.0)}; invoke(t233267, NM(1849), SITE(145479), t233268, uint32_t(5)); }); });
(void)({ const Value t233271 = K2_98116; ({ const Value t233272[] = {Value((a2_98128 + 6.15)), Value(9.5), Value((j_98130 * 2.6)), ({ const Value t233273 = K2_98116; ({ const Value t233274[] = {G.BOXES2_4394}; invoke(t233273, NM(1137), SITE(145480), t233274, uint32_t(1)); }); }), Value(6.0)}; invoke(t233271, NM(1849), SITE(145481), t233272, uint32_t(5)); }); });
}
} else {
(void)({ const Value t233275 = K2_98116; ({ const Value t233276[] = {Value(a2_98128), Value(9.5), Value((j_98130 * 2.6)), ({ const Value t233277 = K2_98116; ({ const Value t233278[] = {G.BOXES2_4394}; invoke(t233277, NM(1137), SITE(145482), t233278, uint32_t(1)); }); })}; invoke(t233275, NM(1849), SITE(145483), t233276, uint32_t(4)); }); });
}
} }
if ((h4_98129 < 5.0)) {
{ double j_98131 = 0.0;
for (; (j_98131 < (h4_98129 + 1.0)); (j_98131 = (j_98131 + 1.0))) {
(void)({ const Value t233280 = K2_98116; ({ const Value t233281[] = {Value((a2_98128 + 1.0)), Value((a2_98128 + 13.2)), Value((j_98131 * 2.6)), Value(((j_98131 * 2.6) + 2.59)), Value(12.4), ({ const Value t233282[] = {({ const Value t233283 = K2_98116; ({ const Value t233284[] = {G.BOXES2_4394}; invoke(t233283, NM(1137), SITE(145484), t233284, uint32_t(1)); }); }), Value(0.8)}; call(G.dim10_4391, undefined, t233282, uint32_t(2)); })}; invoke(t233280, NM(568), SITE(145485), t233281, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_98120), 2.0) == 0.0)) {
{
(void)({ const Value t233285 = K2_98116; ({ const Value t233286[] = {Value((num(X_98117) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2260), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t233285, NM(720), SITE(145486), t233286, uint32_t(4)); }); });
}
}
return undefined;
}
// function 135713
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value k_98415 = c[0]; 
return element(G.BAR_4468, k_98415);
}
// function 136050
Value w16490(const Call& c) { (void)c;   const Value s2_98555 = c.fn->held_()[0];  Value q2_98578 = c[0]; 
return Value((less(s2_98555, add(get(q2_98578, NM(103), SITE(146240)), Value(40.0)), 1) && less(s2_98555, Value((num(get(q2_98578, NM(101), SITE(146241))) - 40.0)), 0)));
}
// function 136405
Value w16562(const Call& c) { (void)c;     Value f3_98904 = c[0]; 
return add(get(f3_98904, NM(770), SITE(146596)), Value(0.8));
}
// function 136849
Value w16671(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0]; const Value e_99532 = c.fn->held_()[1];  Value f3_99534 = c[0]; 
return add(({ const Value t235879[] = {f3_99534}; call(o_99528, undefined, t235879, uint32_t(1)); }), e_99532);
}
// function 137021
Value w16725(const Call& c) { (void)c;   Box* d_99777 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99778 = c[0]; 
(void)(d_99777->v = get(get(K2_99778, NM(207), SITE(147253)), NM(65), SITE(147254)));
return Value(1.0);
}
// crowd 137130
Value w16736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99810 = c[0]; Value b_99811 = c[1]; 
Value w_99812 = get(get(self, NM(1424), SITE(147423)), NM(4), SITE(147424)); Value q2_99813 = get(self, NM(779), SITE(147425)); Value sd_99814 = ({ const Value t236268 = get(q2_99813, NM(516), SITE(147426)); truthy(t236268) ? t236268 : Value(1.0); }); double gap3_99815 = (equal(get(q2_99813, NM(83), SITE(147428)), TX(2297)) ? 46.0 : (equal(get(q2_99813, NM(83), SITE(147427)), TX(599)) ? 26.0 : 17.0));
{ Box* i_99816 = box(Value(0.0));
for (bool t236269 = false;; t236269 = true) { if (t236269) { i_99816 = box(i_99816->v); (i_99816->v = Value((num(i_99816->v) + 1.0)));
 } if (!less(i_99816->v, Value(12.0), 0)) break;
(void)({ const Value t236270 = get(self, NM(1084), SITE(147429)); ({ const Value t236271[] = {add(TX(13888), i_99816->v), made(SHAPE(2296), {add(TX(13888), i_99816->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w16737, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_99816), 0)}, 2)), TX(1123)})}; invoke(t236270, NM(76), SITE(147430), t236271, uint32_t(2)); }); });
} }
for (Walk t236272(listed({Value((-1.0)), Value(1.0)})); t236272.next();) { Value side8_99818 = t236272.now();
{ Box* i_99819 = box(Value(std::ceil((num(add(a2_99810, Value(30.0))) / gap3_99815))));
for (bool t236273 = false;; t236273 = true) { if (t236273) { i_99819 = box(i_99819->v); (i_99819->v = Value((num(i_99819->v) + 1.0)));
 } if (!({ double t236274 = (num(i_99819->v) * gap3_99815); (t236274 < (num(b_99811) - 30.0)); })) break;
{

if (less(f16738(0.0, sd_99814, side8_99818, i_99819), Value(0.3), 1)) {
continue;
}
double n3_99821 = (less(f16738(1.0, sd_99814, side8_99818, i_99819), Value(0.3), 0) ? 1.0 : (less(f16738(1.0, sd_99814, side8_99818, i_99819), Value(0.8), 0) ? 2.0 : 3.0)); double s0_99822 = (num(({ Value t236275 = i_99819->v; add(t236275, Value((0.8 * num(f16738(2.0, sd_99814, side8_99818, i_99819))))); })) * gap3_99815); double z0_99823 = (truthy(({ const bool t236277 = less(side8_99818, Value(0.0), 0); !t236277 ? Value(t236277) : get(({ const Value t236276[] = {w_99812, q2_99813, side8_99818}; call(G.linesOf_4503, undefined, t236276, uint32_t(3)); }), NM(1744), SITE(147431)); })) ? (less(f16738(3.0, sd_99814, side8_99818, i_99819), Value(0.5), 0) ? (41.4 + (5.4 * num(f16738(3.0, sd_99814, side8_99818, i_99819)))) : (50.2 + (1.6 * num(f16738(3.0, sd_99814, side8_99818, i_99819))))) : (42.0 + (9.0 * num(f16738(3.0, sd_99814, side8_99818, i_99819)))));
if (truthy(({ const Value t236280 = ({ const Value t236278 = get(q2_99813, NM(331), SITE(147432)); !truthy(t236278) ? t236278 : Value((less(Value(s0_99822), add(get(q2_99813, NM(103), SITE(147433)), Value(40.0)), 0) || (s0_99822 > (num(get(q2_99813, NM(101), SITE(147434))) - 40.0)))); }); truthy(t236280) ? t236280 : lengthOf(({ const Value t236279[] = {w_99812, Value((s0_99822 - 3.0)), Value((s0_99822 + 3.0))}; call(G.locksNear_3614, undefined, t236279, uint32_t(3)); }), SITE(147435)); }))) {
continue;
}
{ double e_99825 = 0.0;
for (; (e_99825 < n3_99821); (e_99825 = (e_99825 + 1.0))) {
{
double s2_99826 = (s0_99822 + (e_99825 * 0.95)); double k_99827 = std::floor((s2_99826 / G.CHUNK_4486)); Value d_99828 = ({ const Value t236282 = get(self, NM(1084), SITE(147436)); ({ const Value t236283[] = {add(TX(13888), Value(std::floor((12.0 * num(f16738((4.0 + e_99825), sd_99814, side8_99818, i_99819))))))}; invoke(t236282, NM(75), SITE(147437), t236283, uint32_t(1)); }); });
Value l_99829 = ({ const Value t236284 = get(self, NM(425), SITE(147438)); ({ const Value t236285[] = {Value(k_99827)}; invoke(t236284, NM(75), SITE(147439), t236285, uint32_t(1)); }); });
if (!truthy(l_99829)) {
(void)({ const Value t236286 = get(self, NM(425), SITE(147440)); ({ const Value t236287[] = {Value(k_99827), (l_99829 = Value(array()))}; invoke(t236286, NM(76), SITE(147441), t236287, uint32_t(2)); }); });
}
(void)({ const Value t236288 = l_99829; ({ const Value t236289[] = {made(SHAPE(2295), {d_99828, Value(s2_99826), Value((z0_99823 + (0.5 * double(i32(e_99825) & i32(1.0))))), add(({ const Value t236290 = w_99812; ({ const Value t236291[] = {Value(s2_99826)}; invoke(t236290, NM(42), SITE(147442), t236291, uint32_t(1)); }); }), Value(0.1)), side8_99818, Value((double(i32(e_99825) & i32(1.0)) == 1.0))})}; invoke(t236288, NM(2), SITE(147443), t236289, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// function 137216
Value w16745(const Call& c) { (void)c;     Value a2_99876 = c[0]; Value b_99877 = c[1]; 
return Value(({ const double t236383 = ({ Value t236381 = get(b_99877, NM(552), SITE(147514)); (num(t236381) - num(get(a2_99876, NM(552), SITE(147515)))); }); truthy(t236383) ? t236383 : ({ Value t236382 = get(b_99877, NM(1013), SITE(147516)); (num(t236382) - num(get(a2_99876, NM(1013), SITE(147517)))); }); }));
}
// function 137280
Value w16751(const Call& c) { (void)c;     Value a2_99906 = c[0]; Value b_99907 = c[1]; 
return Value(({ Value t236474 = element(b_99907, 0.0); (num(t236474) - num(element(a2_99906, 0.0))); }));
}
// v 137284
double f16754(Value h4_99931, Value d_99909, Value NH2_99900) { 
return (num(({ Value t236481 = get(d_99909, NM(8), SITE(147622)); add(t236481, Value(({ double t236480 = (num(element(get(d_99909, NM(488), SITE(147623)), 3.0)) - num(h4_99931)); (t236480 * num(get(d_99909, NM(779), SITE(147624)))); }))); })) / num(NH2_99900));
}
// BACK 138795
Value w16825(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4618);
}
// function 140940
Value w16920(const Call& c) { (void)c;     Value q2_100508 = c[0]; 
return Value((truthy(get(q2_100508, NM(3343), SITE(148417))) ? 1.0 : 0.0));
}
// lot 141761
Value w17015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101056 = c[0]; Value z_101057 = c[1]; Value side8_101058 = c[2]; 
Value w_101059 = get(self, NM(4), SITE(149317)); Value sd_101060 = add(get(w_101059, NM(516), SITE(149318)), side8_101058); double i_101061 = std::floor((num(X_101056) / 64.0)); Value n3_101062 = ({ const Value t238761[] = {z_101057}; call(G.rowOf2_4189, undefined, t238761, uint32_t(1)); }); Value r4_101063 = ({ const Value t238762[] = {sd_101060, Value(91.0), Value(i_101061), n3_101062}; call(G.hash_268, undefined, t238762, uint32_t(4)); }); double k_101064 = (0.96 + (0.08 * num(({ const Value t238763[] = {sd_101060, Value(92.0), Value(i_101061), n3_101062}; call(G.hash_268, undefined, t238763, uint32_t(4)); })))); Value M7_101065 = ({ const Value t238765 = self; Value t238764 = get(t238765, NM(1952), SITE(149319)); if (t238764.none()) { t238764 = construct(global(NM(653), SITE(149321)), nullptr, uint32_t(0)); set(t238765, NM(1952), t238764, SITE(149320)); } t238764; }); double q2_101066 = std::floor((num(X_101056) / 100.0));
Value on14_101067 = ({ const Value t238766 = M7_101065; ({ const Value t238767[] = {Value(q2_101066)}; invoke(t238766, NM(75), SITE(149322), t238767, uint32_t(1)); }); });
if (({ Value t238768 = on14_101067; equal(t238768, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_101065, NM(111), SITE(149323)), Value(900.0), 1)) {
(void)({ const Value t238769 = M7_101065; invoke(t238769, NM(478), SITE(149324), nullptr, uint32_t(0)); });
}
(void)({ const Value t238770 = M7_101065; ({ const Value t238771[] = {Value(q2_101066), (on14_101067 = Value(less(lengthOf(({ const Value t238772 = w_101059; ({ const Value t238773[] = {Value(((q2_101066 * 100.0) - 250.0)), Value(((q2_101066 * 100.0) + 350.0)), TX(486)}; invoke(t238772, NM(100), SITE(149325), t238773, uint32_t(3)); }); }), SITE(149326)), Value(0.0), 1)))}; invoke(t238770, NM(76), SITE(149327), t238771, uint32_t(2)); }); });
}
}

if (!truthy(on14_101067)) {
return ((((less(r4_101063, Value(0.12), 0) && less(z_101057, Value(95.0), 1)) && less(X_101056, Value(((i_101061 * 64.0) + 8.0)), 1)) && less(X_101056, Value(((i_101061 * 64.0) + 50.0)), 0)) ? f17016(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_101061 * 64.0) + 8.0), ((i_101061 * 64.0) + 50.0), 0.0, k_101064, i_101061, n3_101062) : null);
}
return (((num(X_101056) - (i_101061 * 64.0)) < 11.0) ? f17016(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_101061 * 64.0), ((i_101061 * 64.0) + 11.0), 1.0, k_101064, i_101061, n3_101062) : f17016(((less(r4_101063, Value(0.16), 0) && less(z_101057, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_101063, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_101063, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_101061 * 64.0) + 11.0), ((i_101061 * 64.0) + 64.0), 0.0, k_101064, i_101061, n3_101062));
}
// cut3 142006
Value f17060(Value q2_101305, Value r4_101306, Value p_101307, double u_101296, double w0_101295, Value at19_101132, Value side8_101171, Value oy_101110) { Globals& G = *now_; 
Value h4_101308 = ({ const Value t239458[] = {get(q2_101305, NM(140), SITE(149986)), get(r4_101306, NM(140), SITE(149987)), Value(u_101296)}; call(G.mix3_265, undefined, t239458, uint32_t(3)); });
return ({ Obj* t239459 = object(4); copyInto(t239459, q2_101305); t239459->put(NM(473), Value(w0_101295)); t239459->put(NM(140), h4_101308); t239459->put(NM(124), f17036(p_101307, Value((num(side8_101171) * num(add((less(side8_101171, Value(0.0), 0) ? get(p_101307, NM(768), SITE(149988)) : get(p_101307, NM(774), SITE(149989))), Value(w0_101295))))), h4_101308, oy_101110)); Value{t239459}; });
}
// function 142118
Value w17085(const Call& c) { (void)c;   const Value X2_101379 = c.fn->held_()[0]; const Value r4_101380 = c.fn->held_()[1];  Value q2_101383 = c[0]; 
return Value((less(X2_101379, Value((num(get(q2_101383, NM(103), SITE(150036))) - num(r4_101380))), 1) && less(X2_101379, add(get(q2_101383, NM(101), SITE(150037)), r4_101380), 0)));
}
// function 142120
Value w17091(const Call& c) { (void)c;   const Value X2_101386 = c.fn->held_()[0]; const Value r4_101387 = c.fn->held_()[1];  Value q2_101391 = c[0]; 
return Value(({ double t239508 = std::fabs((num(X2_101386) - num(get(q2_101391, NM(103), SITE(150049))))); less(Value(t239508), add(Value(60.0), r4_101387), 0); }));
}
// m3 142345
Value f17129(Value q2_101570, Value e_101568) { Globals& G = *now_; 
return add(add(Value((((-({ double t240003 = ({ double t240002 = G.LANE_288; (t240002 * num(get(get(q2_101570, NM(779), SITE(150445)), NM(126), SITE(150446)))); }); (t240003 + (num(get(get(q2_101570, NM(779), SITE(150447)), NM(1430), SITE(150448))) / 2.0)); })) + 1.85) - 0.0)), e_101568), Value(0.0));
}
// function 142959
Value w17233(const Call& c) { (void)c;   const Value st6_102119 = c.fn->held_()[0];  Value K2_102178 = c[0]; 
return ({ const Value t241321 = get(get(st6_102119, NM(4), SITE(151859)), NM(104), SITE(151860)); ({ const Value t241322[] = {K2_102178}; invoke(t241321, NM(1507), SITE(151861), t241322, uint32_t(1)); }); });
}
// function 145942
Value w17471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103391 = c[0]; 
(void)({ const Value t243800 = global(NM(2510), SITE(154239)); ({ const Value t243801[] = {TX(13949), get(e_103391, NM(2831), SITE(154240))}; invoke(t243800, NM(32), SITE(154241), t243801, uint32_t(2)); }); });
(void)({ const Value t243802 = self; invoke(t243802, NM(690), SITE(154242), nullptr, uint32_t(0)); });
return undefined;
}
// add 146283
Value w17511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103490 = c[0]; Value o_103491 = c[1]; 
if (({ Value t244151 = get(get(self, NM(302), SITE(154561)), NM(111), SITE(154562)); less(t244151, Value(G.LAST_4818), 1); })) {
(void)({ const Value t244152 = get(self, NM(302), SITE(154563)); ({ const Value t244153[] = {get(({ const Value t244155 = ({ const Value t244154 = get(self, NM(302), SITE(154564)); invoke(t244154, NM(112), SITE(154565), nullptr, uint32_t(0)); }); invoke(t244155, NM(113), SITE(154566), nullptr, uint32_t(0)); }), NM(114), SITE(154567))}; invoke(t244152, NM(115), SITE(154568), t244153, uint32_t(1)); }); });
}
(void)({ const Value t244156 = call(G.now3_4819, undefined, nullptr, uint32_t(0)); set(o_103491, NM(81), t244156, SITE(154569)); t244156; });
(void)({ const Value t244158 = (truthy(get(o_103491, NM(1231), SITE(154571))) ? Value(0.5) : ({ const Value t244157[] = {Value((2.6 / Jmax(1.0, num(get(o_103491, NM(296), SITE(154570)))))), Value(0.14), Value(0.7)}; call(G.clamp15_4820, undefined, t244157, uint32_t(3)); })); set(o_103491, NM(1009), t244158, SITE(154572)); t244158; });
(void)({ const Value t244159 = get(self, NM(302), SITE(154573)); ({ const Value t244160[] = {k_103490, o_103491}; invoke(t244159, NM(76), SITE(154574), t244160, uint32_t(2)); }); });
if (truthy(get(o_103491, NM(792), SITE(154575)))) {
(void)({ const Value t244161 = o_103491; set(get(o_103491, NM(792), SITE(154576)), NM(2139), t244161, SITE(154577)); t244161; });
}
return o_103491;
}
// step 147141
Value w17597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104081 = c[0]; Value K2_104082 = c[1]; Value st6_104083 = c[2]; 
(void)({ const Value t245486 = get(get(A3_104081, NM(1195), SITE(155625)), NM(271), SITE(155626)); set(self, NM(1892), t245486, SITE(155627)); t245486; });
Value w_104084 = get(A3_104081, NM(4), SITE(155628)); Value land3_104085 = get(K2_104082, NM(104), SITE(155629)); Value L5_104086 = get(K2_104082, NM(207), SITE(155630)); Value here3_104087 = get(K2_104082, NM(504), SITE(155631)); Value s2_104088 = get(st6_104083, NM(103), SITE(155632)); Value off3_104089 = ({ const Value t245487 = get(st6_104083, NM(442), SITE(155633)); truthy(t245487) ? t245487 : Value(0.0); }); Value v_104090 = ({ const Value t245488[] = {({ const Value t245489 = get(st6_104083, NM(296), SITE(155634)); truthy(t245489) ? t245489 : Value(0.0); })}; call(G.abs11_4844, undefined, t245488, uint32_t(1)); }); Value i_104091 = ({ Value t245491; t245491 = ({ const Value t245492 = get(st6_104083, NM(685), SITE(155635)); if (t245492.none()) goto L245490; get(t245492, NM(756), SITE(155636)); }); L245490: t245491; }); Value at19_104092 = (truthy(({ const Value t245494 = i_104091; !truthy(t245494) ? t245494 : Value(less(({ const Value t245493[] = {Value((num(get(i_104091, NM(103), SITE(155637))) - num(s2_104088)))}; call(G.abs11_4844, undefined, t245493, uint32_t(1)); }), Value(300.0), 0)); })) ? i_104091 : null); Value stand9_104093 = ({ const bool t245496 = (!!truthy(at19_104092) && less(v_104090, Value(0.3), 0)); !t245496 ? Value(t245496) : ({ const Value t245495[] = {Value((num(s2_104088) - num(get(at19_104092, NM(103), SITE(155638))))), off3_104089}; call(G.inYard_1747, undefined, t245495, uint32_t(2)); }); }); Value len3_104094 = ({ const Value t245497 = get(st6_104083, NM(85), SITE(155639)); truthy(t245497) ? t245497 : Value(4.5); }); bool rest5_104095 = equal(({ Value t245499; t245499 = ({ const Value t245500 = at19_104092; if (t245500.none()) goto L245498; get(t245500, NM(83), SITE(155640)); }); L245498: t245499; }), TX(55));
if (!truthy(get(land3_104085, NM(1093), SITE(155641)))) {
return undefined;
}
bool air_104096 = (!!truthy(at19_104092) && !!truthy(({ Value t245502; t245502 = ({ const Value t245503 = get(w_104084, NM(104), SITE(155642)); const Value t245504 = get(t245503, NM(601), SITE(155643)); if (t245504.none()) goto L245501; ({ const Value t245505[] = {w_104084, get(at19_104092, NM(103), SITE(155644))}; call(t245504, t245503, t245505, uint32_t(2)); }); }); L245501: t245502; })));
if (truthy(({ const Value t245510 = at19_104092; !truthy(t245510) ? t245510 : Value(({ Value t245509 = ({ Value t245507; t245507 = ({ const Value t245508 = get(self, NM(1059), SITE(155645)); if (t245508.none()) goto L245506; get(t245508, NM(103), SITE(155646)); }); L245506: t245507; }); !equal(t245509, get(at19_104092, NM(103), SITE(155647))); })); }))) {
(void)({ const Value t245514 = made(SHAPE(2394), {get(at19_104092, NM(103), SITE(155648)), (rest5_104095 ? TX(55) : TX(54)), get(at19_104092, NM(516), SITE(155649)), (rest5_104095 ? get(G.WC_2131, NM(1083), SITE(155650)) : ({ const Value t245511[] = {w_104084, at19_104092}; call(G.doorOf_2118, undefined, t245511, uint32_t(2)); })), (rest5_104095 ? null : ({ const Value t245512[] = {w_104084, at19_104092}; call(G.roomOf_2112, undefined, t245512, uint32_t(2)); })), ({ const Value t245513[] = {get(get(w_104084, NM(104), SITE(155651)), NM(80), SITE(155652)), at19_104092, Value(true)}; call(G.roofTop_2117, undefined, t245513, uint32_t(3)); })}); set(self, NM(1059), t245514, SITE(155653)); t245514; });
}
(void)({ const Value t245515 = get(land3_104085, NM(1093), SITE(155654)); ({ const Value t245516[] = {made(SHAPE(448), {({ 0.0; undefined; }), Value(0.0), ({ const Value t245517 = get(st6_104083, NM(507), SITE(155655)); truthy(t245517) ? t245517 : Value(0.0); }), ({ const Value t245518 = get(st6_104083, NM(296), SITE(155656)); truthy(t245518) ? t245518 : Value(0.0); }), stand9_104093, listed({Value((-30.0)), Value(30.0)}), ({ const Value t245519 = at19_104092; !truthy(t245519) ? t245519 : get(self, NM(1059), SITE(155657)); }), (truthy(({ const Value t245522 = at19_104092; !truthy(t245522) ? t245522 : ({ const bool t245521 = less(off3_104089, Value(8.0), 1); t245521 ? Value(t245521) : ({ const Value t245520[] = {Value((num(s2_104088) - num(get(at19_104092, NM(103), SITE(155659))))), off3_104089}; call(G.inYard_1747, undefined, t245520, uint32_t(2)); }); }); })) ? made(SHAPE(450), {Value((num(s2_104088) - num(get(at19_104092, NM(103), SITE(155658))))), Value((30.0 - num(off3_104089))), len3_104094}) : null), made(SHAPE(451), {get(get(w_104084, NM(104), SITE(155660)), NM(80), SITE(155661)), Value(air_104096), (air_104096 ? Value(21.0) : get(here3_104087, NM(608), SITE(155662))), (less(get(here3_104087, NM(486), SITE(155664)), Value(0.1), 1) ? Value(0.0) : get(here3_104087, NM(542), SITE(155663))), Value((less(get(here3_104087, NM(486), SITE(155665)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_104082, NM(559), SITE(155666)), get(L5_104086, NM(65), SITE(155667)), Value(Jmod(num(({ const Value t245523 = get(st6_104083, NM(174), SITE(155668)); !t245523.none() ? t245523 : Value(13.0); })), 24.0)), ({ const Value t245528 = ({ const Value t245527 = ({ Value t245525; t245525 = ({ const Value t245526 = get(here3_104087, NM(505), SITE(155669)); if (t245526.none()) goto L245524; get(t245526, NM(1119), SITE(155670)); }); L245524: t245525; }); !t245527.none() ? t245527 : get(here3_104087, NM(505), SITE(155671)); }); !t245528.none() ? t245528 : Value(3.0); }), ({ const Value t245529 = get(here3_104087, NM(1271), SITE(155672)); truthy(t245529) ? t245529 : Value(0.0); }), get(K2_104082, NM(560), SITE(155673)), ({ const Value t245530 = get(st6_104083, NM(1162), SITE(155674)); truthy(t245530) ? t245530 : Value(0.0); }), Value(!!truthy(get(st6_104083, NM(1028), SITE(155675)))), get(L5_104086, NM(501), SITE(155676))})})}; invoke(t245515, NM(655), SITE(155677), t245516, uint32_t(1)); }); });
(void)({ const Value t245531 = at19_104092; set(self, NM(81), t245531, SITE(155678)); t245531; });
(void)({ const Value t245532 = stand9_104093; set(self, NM(504), t245532, SITE(155679)); t245532; });
return undefined;
}
// clamp18 150626
Value w17882(const Call& c) { (void)c;     Value x_105814 = c[0]; Value t250281 = c[1]; if (t250281.undef()) t250281 = Value(0.0); Value a2_105815 = t250281; Value t250282 = c[2]; if (t250282.undef()) t250282 = Value(1.0); Value b_105816 = t250282; 
return (less(x_105814, a2_105815, 0) ? a2_105815 : (less(x_105814, b_105816, 1) ? b_105816 : x_105814));
}
// heads 151838
Value w17972(const Call& c) { Globals& G = *now_; (void)c;     Value o_106407 = c[0]; 
return ({ const Value t251422[] = {o_106407, Value(G.STAND2_5056), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5072, undefined, t251422, uint32_t(6)); });
}
// options 152476
Value w18010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106552 = c[0]; 
if (({ Value t251802 = get(o_106552, NM(677), SITE(161051)); !equal(t251802, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t251803 = get(o_106552, NM(677), SITE(161052)); set(self, NM(677), t251803, SITE(161053)); t251803; });
if (!truthy(get(self, NM(677), SITE(161054)))) {
(void)({ const Value t251804 = self; invoke(t251804, NM(1764), SITE(161055), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 152806
Value w18037(const Call& c) { (void)c;     Value s2_106709 = c[0]; 
(void)({ const double t252398 = 1.0; set(s2_106709, NM(1964), Value(t252398), SITE(161593)); t252398; });
return undefined;
}
// tyres 153054
Value w18059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106832 = c[0]; Value dt_106833 = c[1]; Value v_106834 = c[2]; Value w_106835 = c[3]; 
Value g_106836 = get(self, NM(3464), SITE(162002)); Value x_106837 = get(self, NM(321), SITE(162003)); double spin_106838 = Jmax(0.0, (num(w_106835) - num(v_106834))); bool slick_106839 = less(get(t_106832, NM(3821), SITE(162004)), Value(100.0), 0); Value warm16_106840 = ({ const Value t252957[] = {Value(((num(({ const Value t252958 = get(t_106832, NM(2635), SITE(162005)); !t252958.none() ? t252958 : Value(60.0); })) - (slick_106839 ? 28.0 : 45.0)) / (slick_106839 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp21_5037, undefined, t252957, uint32_t(3)); }); Value ax2_106841 = (equal(get(self, NM(2009), SITE(162008)), Value(1.0)) ? get(g_106836, NM(149), SITE(162006)) : get(g_106836, NM(148), SITE(162007))); Value lock2_106842 = ({ const Value t252959 = get(t_106832, NM(1193), SITE(162009)); truthy(t252959) ? t252959 : Value(0.0); }); bool moving_106843 = (less(v_106834, Value(1.2), 1) && !truthy(get(self, NM(2210), SITE(162010)))); Value u_106844 = get(self, NM(855), SITE(162011));
(void)({ const double t252960 = ((less(lock2_106842, Value(0.3), 1) && moving_106843) ? 2.0 : (((spin_106838 > 1.2) && !equal(get(self, NM(2009), SITE(162012)), Value(1.0))) ? 1.0 : 0.0)); put(u_106844, Value(0.0), Value(t252960)); t252960; });
(void)({ const double t252961 = ((less(lock2_106842, Value(0.3), 1) && moving_106843) ? 2.0 : (((spin_106838 > 1.2) && less(get(self, NM(2009), SITE(162013)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_106844, Value(1.0), Value(t252961)); t252961; });
if (((spin_106838 > 1.2) && !truthy(get(self, NM(2210), SITE(162014))))) {
{
double p_106845 = (num(({ const Value t252962[] = {Value((spin_106838 / 14.0))}; call(G.clamp21_5037, undefined, t252962, uint32_t(1)); })) * num(warm16_106840));
{ Value n3_106846 = ({ const Value t252964 = self; ({ const Value t252965[] = {Value(1.0), Value((8.0 + (44.0 * p_106845))), dt_106833}; invoke(t252964, NM(643), SITE(162015), t252965, uint32_t(3)); }); });
for (; truthy(({ const double t252966 = num(n3_106846); n3_106846 = Value((t252966 - 1.0)); t252966; })); ) {
{
Value f3_106847 = ((equal(get(self, NM(2009), SITE(162017)), Value(2.0)) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_106836, NM(149), SITE(162016)) : ax2_106841);
(void)({ const Value t252967 = self; ({ const Value t252968[] = {Value(0.0), Value(({ double t252969 = (num(add(x_106837, f3_106847)) - 0.15); (t252969 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_106834) - (spin_106838 * num(({ const Value t252970[] = {Value(0.05), Value(0.16)}; call(G.between4_4578, undefined, t252970, uint32_t(2)); }))))), ({ const Value t252971[] = {Value(0.1), Value(0.5)}; call(G.between4_4578, undefined, t252971, uint32_t(2)); }), ({ const Value t252972[] = {Value(1.0), Value((1.5 + (2.6 * p_106845)))}; call(G.between4_4578, undefined, t252972, uint32_t(2)); }), Value((0.55 + (0.75 * p_106845)))}; invoke(t252967, NM(1033), SITE(162018), t252968, uint32_t(7)); }); });
}
} }
if (((less(v_106834, Value(1.0), 0) && !truthy(get(self, NM(86), SITE(162019)))) && less(get(t_106832, NM(2635), SITE(162020)), Value((slick_106839 ? 40.0 : 60.0)), 0))) {
{ Value n3_106848 = ({ const Value t252974 = self; ({ const Value t252975[] = {Value(2.0), Value(10.0), dt_106833}; invoke(t252974, NM(643), SITE(162021), t252975, uint32_t(3)); }); });
for (; truthy(({ const double t252976 = num(n3_106848); n3_106848 = Value((t252976 - 1.0)); t252976; })); ) {
(void)({ const Value t252977 = self; ({ const Value t252978[] = {Value(7.0), Value((num(add(x_106837, ax2_106841)) - 0.3)), Value(0.05), Value(((-spin_106838) * 0.2)), ({ const Value t252979[] = {Value(0.5), Value(1.6)}; call(G.between4_4578, undefined, t252979, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t252977, NM(1033), SITE(162022), t252978, uint32_t(7)); }); });
} }
}
(void)({ const Value t252983 = ({ const Value t252980 = self; ({ const Value t252981[] = {get(self, NM(3782), SITE(162023)), add(x_106837, ax2_106841), ({ const Value t252982[] = {Value((0.25 + (p_106845 * 0.8)))}; call(G.clamp21_5037, undefined, t252982, uint32_t(1)); }), Value(0.0)}; invoke(t252980, NM(1002), SITE(162024), t252981, uint32_t(4)); }); }); set(self, NM(3782), t252983, SITE(162025)); t252983; });
}
} else {
if ((!moving_106843 || less(lock2_106842, Value(0.3), 0))) {
(void)({ const double t252984 = (-1.0); set(self, NM(3782), Value(t252984), SITE(162026)); t252984; });
}
}
if ((less(lock2_106842, Value(0.3), 1) && moving_106843)) {
{
double p_106849 = ({ Value t252987 = ({ const Value t252985[] = {Value((num(v_106834) / 30.0))}; call(G.clamp21_5037, undefined, t252985, uint32_t(1)); }); (num(t252987) * num(({ const Value t252986[] = {lock2_106842}; call(G.clamp21_5037, undefined, t252986, uint32_t(1)); }))); });
{ Value n3_106850 = ({ const Value t252989 = self; ({ const Value t252990[] = {Value(3.0), Value((14.0 + (46.0 * p_106849))), dt_106833}; invoke(t252989, NM(643), SITE(162027), t252990, uint32_t(3)); }); });
for (; truthy(({ const double t252991 = num(n3_106850); n3_106850 = Value((t252991 - 1.0)); t252991; })); ) {
(void)({ const Value t252992 = self; ({ const Value t252993[] = {Value(0.0), Value((num(add(x_106837, (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_106836, NM(149), SITE(162028)) : get(g_106836, NM(148), SITE(162029))))) - 0.1)), Value(0.05), Value((num(v_106834) * num(({ const Value t252994[] = {Value(0.25), Value(0.6)}; call(G.between4_4578, undefined, t252994, uint32_t(2)); })))), ({ const Value t252995[] = {Value(0.1), Value(0.5)}; call(G.between4_4578, undefined, t252995, uint32_t(2)); }), ({ const Value t252996[] = {Value(0.9), Value(2.3)}; call(G.between4_4578, undefined, t252996, uint32_t(2)); }), Value((0.5 + (0.55 * p_106849)))}; invoke(t252992, NM(1033), SITE(162030), t252993, uint32_t(7)); }); });
} }
(void)({ const Value t253000 = ({ const Value t252997 = self; ({ const Value t252998[] = {get(self, NM(3781), SITE(162031)), add(x_106837, get(g_106836, NM(149), SITE(162032))), ({ const Value t252999[] = {Value((0.3 + (0.6 * p_106849)))}; call(G.clamp21_5037, undefined, t252999, uint32_t(1)); }), Value(0.0)}; invoke(t252997, NM(1002), SITE(162033), t252998, uint32_t(4)); }); }); set(self, NM(3781), t253000, SITE(162034)); t253000; });
(void)({ const Value t253004 = ({ const Value t253001 = self; ({ const Value t253002[] = {get(self, NM(3782), SITE(162035)), add(x_106837, get(g_106836, NM(148), SITE(162036))), ({ const Value t253003[] = {Value((0.2 + (0.5 * p_106849)))}; call(G.clamp21_5037, undefined, t253003, uint32_t(1)); }), Value(0.0)}; invoke(t253001, NM(1002), SITE(162037), t253002, uint32_t(4)); }); }); set(self, NM(3782), t253004, SITE(162038)); t253004; });
}
} else {
(void)({ const double t253005 = (-1.0); set(self, NM(3781), Value(t253005), SITE(162039)); t253005; });
}
if (truthy(({ const Value t253007 = ({ const Value t253006 = get(self, NM(86), SITE(162040)); !truthy(t253006) ? t253006 : Value(less(v_106834, Value(4.0), 1)); }); !truthy(t253007) ? t253007 : Value(!truthy(get(self, NM(2210), SITE(162041)))); }))) {
{
Value q2_106851 = ({ const Value t253008[] = {Value(((num(v_106834) - 12.0) / 34.0))}; call(G.clamp21_5037, undefined, t253008, uint32_t(1)); });
{ Value n3_106852 = ({ const Value t253010 = self; ({ const Value t253011[] = {Value(4.0), Value(({ double t253013 = (10.0 + (26.0 * num(({ const Value t253012[] = {Value((num(v_106834) / 45.0))}; call(G.clamp21_5037, undefined, t253012, uint32_t(1)); })))); (t253013 + (46.0 * num(q2_106851))); })), dt_106833}; invoke(t253010, NM(643), SITE(162042), t253011, uint32_t(3)); }); });
for (; truthy(({ const double t253014 = num(n3_106852); n3_106852 = Value((t253014 - 1.0)); t253014; })); ) {
(void)({ const Value t253015 = self; ({ const Value t253016[] = {Value(5.0), Value(({ double t253017 = (num(add(x_106837, (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_106836, NM(149), SITE(162043)) : get(g_106836, NM(148), SITE(162044))))) - 0.3); (t253017 - ((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * num(v_106834)) * num(dt_106833))); })), Value((0.05 + ({ double t253018 = (0.25 * num(q2_106851)); (t253018 * num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_106834) * num(({ const Value t253019[] = {Value(0.12), Value(0.4)}; call(G.between4_4578, undefined, t253019, uint32_t(2)); })))), ({ const Value t253020[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_106851))))}; call(G.between4_4578, undefined, t253020, uint32_t(2)); }), ({ const Value t253021[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_106851))))}; call(G.between4_4578, undefined, t253021, uint32_t(2)); }), Value(({ Value t253023 = ({ const Value t253022[] = {Value(0.6), Value(1.3)}; call(G.between4_4578, undefined, t253022, uint32_t(2)); }); (num(t253023) * (1.0 + (0.55 * num(q2_106851)))); }))}; invoke(t253015, NM(1033), SITE(162045), t253016, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_106834, Value(22.0), 1) && !truthy(get(self, NM(3822), SITE(162046))))) {
{ Value n3_106853 = ({ const Value t253025 = self; ({ const Value t253026[] = {Value(4.0), Value(({ Value t253028 = ({ const Value t253027[] = {Value(((num(v_106834) - 22.0) / 50.0))}; call(G.clamp21_5037, undefined, t253027, uint32_t(1)); }); (num(t253028) * (equal(get(self, NM(83), SITE(162047)), TX(770)) ? 9.0 : 4.0)); })), dt_106833}; invoke(t253025, NM(643), SITE(162048), t253026, uint32_t(3)); }); });
for (; truthy(({ const double t253029 = num(n3_106853); n3_106853 = Value((t253029 - 1.0)); t253029; })); ) {
(void)({ const Value t253030 = self; ({ const Value t253031[] = {Value(5.0), Value((num(add(x_106837, get(g_106836, NM(148), SITE(162049)))) - 0.3)), Value(0.04), Value((num(v_106834) * 0.45)), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t253032[] = {Value(0.5), Value(0.9)}; call(G.between4_4578, undefined, t253032, uint32_t(2)); }), Value(0.55)}; invoke(t253030, NM(1033), SITE(162050), t253031, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// bits 153952
Value w18106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107299 = c[0]; Value v_107300 = c[1]; Value layer_107301 = c[2]; 
Value B14_107302 = get(self, NM(365), SITE(163291)); Value k_107303 = get(v_107300, NM(152), SITE(163292)); Value y_107304 = get(v_107300, NM(8), SITE(163293));
(void)({ const double t254321 = 1.0; set(x_107299, NM(290), Value(t254321), SITE(163294)); t254321; });
(void)({ const Value t254322 = TX(225); set(x_107299, NM(303), t254322, SITE(163295)); t254322; });
{ double i_107305 = 0.0;
for (; ({ double t254324 = i_107305; less(Value(t254324), lengthOf(B14_107302, SITE(163296)), 0); }); (void)(i_107305 = (i_107305 + 11.0))) {
if (less(element(B14_107302, (i_107305 + 9.0)), Value(0.0), 1)) {
{
Value X_107306 = ({ const Value t254325 = v_107300; ({ const Value t254326[] = {element(B14_107302, i_107305)}; invoke(t254325, NM(481), SITE(163297), t254326, uint32_t(1)); }); }); Value ty_107307 = element(B14_107302, (i_107305 + 8.0));
if (((less(X_107306, Value((-20.0)), 0) || less(X_107306, add(get(v_107300, NM(4), SITE(163298)), Value(20.0)), 1)) || !equal(Value((equal(ty_107307, get(G.BIT_4584, NM(995), SITE(163299))) ? 0.0 : 1.0)), layer_107301))) {
continue;
}
double Y_107308 = (num(y_107304) - (num(element(B14_107302, (i_107305 + 1.0))) * num(k_107303))); double a2_107309 = Jmax(1.0, (num(element(B14_107302, (i_107305 + 6.0))) * num(k_107303))); double b_107310 = Jmax(0.8, (num(element(B14_107302, (i_107305 + 7.0))) * num(k_107303)));
(void)({ const Value t254327 = x_107299; invoke(t254327, NM(35), SITE(163300), nullptr, uint32_t(0)); });
(void)({ const Value t254328 = x_107299; ({ const Value t254329[] = {X_107306, Value(Y_107308)}; invoke(t254328, NM(187), SITE(163301), t254329, uint32_t(2)); }); });
Value T6_107311 = ({ const Value t254330 = get(self, NM(372), SITE(163302)); truthy(t254330) ? t254330 : Value(function(w18107, "", 1, {}, 2)); });
(void)({ const Value t254331 = G.EDGE6_5075; set(x_107299, NM(289), t254331, SITE(163303)); t254331; });
(void)({ const double t254332 = 0.8; set(x_107299, NM(290), Value(t254332), SITE(163304)); t254332; });
(void)({ const Value t254336 = ((((equal(ty_107307, get(G.BIT_4584, NM(3462), SITE(163306))) || equal(ty_107307, get(G.BIT_4584, NM(390), SITE(163307)))) || equal(ty_107307, get(G.BIT_4584, NM(599), SITE(163308)))) || equal(ty_107307, get(G.BIT_4584, NM(3467), SITE(163309)))) ? ({ const Value t254333 = get(self, NM(1232), SITE(163305)); truthy(t254333) ? t254333 : TX(4321); }) : ({ const Value t254334[] = {({ const Value t254335 = element(G.BITCOL_5101, ty_107307); truthy(t254335) ? t254335 : TX(4321); })}; call(T6_107311, undefined, t254334, uint32_t(1)); })); set(x_107299, NM(27), t254336, SITE(163310)); t254336; });
(void)({ const Value t254337 = x_107299; invoke(t254337, NM(119), SITE(163311), nullptr, uint32_t(0)); });
if (((equal(ty_107307, get(G.BIT_4584, NM(440), SITE(163312))) || equal(ty_107307, get(G.BIT_4584, NM(38), SITE(163313)))) || equal(ty_107307, get(G.BIT_4584, NM(150), SITE(163314))))) {
{
Value st6_107313 = element(B14_107302, (i_107305 + 9.0)); Value left_107314 = (equal(st6_107313, Value(2.0)) ? ({ const Value t254338[] = {Value(((2.3 - num(element(B14_107302, (i_107305 + 10.0)))) / 2.3))}; call(G.clamp21_5037, undefined, t254338, uint32_t(1)); }) : Value((equal(st6_107313, Value(3.0)) ? 0.0 : 1.0))); double tilt2_107315 = (equal(st6_107313, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_107314)) * 0.9))); Value q2_107316 = element(B14_107302, (i_107305 + 4.0));
if (less(st6_107313, Value(1.0), 1)) {
{
if (equal(st6_107313, Value(2.0))) {
(void)({ const Value t254339 = x_107299; ({ const Value t254340[] = {Value(0.0), Value((a2_107309 * (1.0 - tilt2_107315)))}; invoke(t254339, NM(187), SITE(163315), t254340, uint32_t(2)); }); });
}
(void)({ const Value t254341 = x_107299; ({ const Value t254342[] = {Value((((std::cos(num(q2_107316)) * 0.5) * (1.0 - tilt2_107315)) * num(left_107314)))}; invoke(t254341, NM(279), SITE(163316), t254342, uint32_t(1)); }); });
}
}
if (equal(ty_107307, get(G.BIT_4584, NM(38), SITE(163317)))) {
{
(void)({ const Value t254343 = x_107299; ({ const Value t254344[] = {Value(1.0), Value(tilt2_107315)}; invoke(t254343, NM(188), SITE(163318), t254344, uint32_t(2)); }); });
(void)f5369(x_107299, Value(0.0), 0.0, a2_107309, (equal(st6_107313, Value(1.0)) ? (-num(q2_107316)) : (num(q2_107316) * 0.15)));
(void)({ const Value t254345 = x_107299; ({ const Value t254346[] = {TX(194)}; invoke(t254345, NM(204), SITE(163319), t254346, uint32_t(1)); }); });
(void)({ const Value t254347 = x_107299; invoke(t254347, NM(291), SITE(163320), nullptr, uint32_t(0)); });
(void)({ const Value t254348 = x_107299; invoke(t254348, NM(40), SITE(163321), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_107307, get(G.BIT_4584, NM(150), SITE(163322)))) {
{
(void)({ const Value t254349 = x_107299; ({ const Value t254350[] = {Value(0.0), Value(0.0), Value(a2_107309), Value((a2_107309 * tilt2_107315)), Value(0.0), Value(0.0), Value(G.TAU63_5032)}; invoke(t254349, NM(324), SITE(163323), t254350, uint32_t(7)); }); });
(void)({ const Value t254352 = ({ const Value t254351[] = {TX(446)}; call(T6_107311, undefined, t254351, uint32_t(1)); }); set(x_107299, NM(27), t254352, SITE(163324)); t254352; });
(void)({ const Value t254353 = x_107299; invoke(t254353, NM(204), SITE(163325), nullptr, uint32_t(0)); });
(void)({ const Value t254354 = x_107299; invoke(t254354, NM(291), SITE(163326), nullptr, uint32_t(0)); });
(void)({ const Value t254355 = x_107299; invoke(t254355, NM(119), SITE(163327), nullptr, uint32_t(0)); });
(void)({ const Value t254357 = ({ const Value t254356[] = {TX(4199)}; call(T6_107311, undefined, t254356, uint32_t(1)); }); set(x_107299, NM(27), t254357, SITE(163328)); t254357; });
(void)({ const Value t254358 = x_107299; ({ const Value t254359[] = {Value(0.66), Value(0.66)}; invoke(t254358, NM(188), SITE(163329), t254359, uint32_t(2)); }); });
}
}
(void)({ const Value t254360 = x_107299; ({ const Value t254361[] = {Value(0.0), Value(0.0), Value(a2_107309), Value((a2_107309 * tilt2_107315)), Value(0.0), Value(0.0), Value(G.TAU63_5032)}; invoke(t254360, NM(324), SITE(163330), t254361, uint32_t(7)); }); });
(void)({ const Value t254362 = x_107299; invoke(t254362, NM(204), SITE(163331), nullptr, uint32_t(0)); });
(void)({ const Value t254363 = x_107299; invoke(t254363, NM(291), SITE(163332), nullptr, uint32_t(0)); });
(void)({ const Value t254364 = x_107299; invoke(t254364, NM(119), SITE(163333), nullptr, uint32_t(0)); });
{ double n3_107317 = 0.0;
for (; (n3_107317 < 5.0); (n3_107317 = (n3_107317 + 1.0))) {
{
double e_107318 = ({ double t254367 = (equal(st6_107313, Value(1.0)) ? (-num(q2_107316)) : (num(q2_107316) * 0.15)); (t254367 + (({ double t254366 = n3_107317; (t254366 * G.TAU63_5032); }) / 5.0)); });
(void)({ const Value t254368 = x_107299; ({ const Value t254369[] = {Value(0.0), Value(0.0)}; invoke(t254368, NM(326), SITE(163334), t254369, uint32_t(2)); }); });
(void)({ const Value t254370 = x_107299; ({ const Value t254371[] = {Value(((std::cos(e_107318) * a2_107309) * 0.8)), Value((((std::sin(e_107318) * a2_107309) * 0.8) * tilt2_107315))}; invoke(t254370, NM(276), SITE(163335), t254371, uint32_t(2)); }); });
}
} }
(void)({ const double t254372 = 0.7; set(x_107299, NM(30), Value(t254372), SITE(163336)); t254372; });
(void)({ const Value t254373 = x_107299; invoke(t254373, NM(291), SITE(163337), nullptr, uint32_t(0)); });
(void)({ const Value t254374 = x_107299; invoke(t254374, NM(40), SITE(163338), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t254375 = x_107299; ({ const Value t254376[] = {Value((-num(element(B14_107302, (i_107305 + 4.0)))))}; invoke(t254375, NM(279), SITE(163339), t254376, uint32_t(1)); }); });
if (equal(ty_107307, get(G.BIT_4584, NM(995), SITE(163340)))) {
{
(void)({ const Value t254377 = x_107299; ({ const Value t254378[] = {Value(0.0), Value(0.0), Value(a2_107309), Value(0.0), Value(G.TAU63_5032)}; invoke(t254377, NM(275), SITE(163341), t254378, uint32_t(5)); }); });
(void)({ const Value t254379 = x_107299; ({ const Value t254380[] = {Value((a2_107309 * 0.55)), Value(0.0)}; invoke(t254379, NM(326), SITE(163342), t254380, uint32_t(2)); }); });
(void)({ const Value t254381 = x_107299; ({ const Value t254382[] = {Value(0.0), Value(0.0), Value((a2_107309 * 0.55)), Value(0.0), Value(G.TAU63_5032)}; invoke(t254381, NM(275), SITE(163343), t254382, uint32_t(5)); }); });
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(228), SITE(163344)))) {
{
(void)({ const Value t254383 = x_107299; ({ const Value t254384[] = {Value((-a2_107309)), Value(0.0)}; invoke(t254383, NM(326), SITE(163345), t254384, uint32_t(2)); }); });
(void)({ const Value t254385 = x_107299; ({ const Value t254386[] = {Value((a2_107309 * 0.4)), Value((-b_107310))}; invoke(t254385, NM(276), SITE(163346), t254386, uint32_t(2)); }); });
(void)({ const Value t254387 = x_107299; ({ const Value t254388[] = {Value(a2_107309), Value((b_107310 * 0.6))}; invoke(t254387, NM(276), SITE(163347), t254388, uint32_t(2)); }); });
(void)({ const Value t254389 = x_107299; invoke(t254389, NM(277), SITE(163348), nullptr, uint32_t(0)); });
(void)({ const Value t254390 = TX(14067); set(x_107299, NM(289), t254390, SITE(163349)); t254390; });
(void)({ const double t254391 = 0.5; set(x_107299, NM(290), Value(t254391), SITE(163350)); t254391; });
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(3462), SITE(163351)))) {
{
(void)({ const Value t254392 = x_107299; ({ const Value t254393[] = {Value((-a2_107309)), Value((-b_107310))}; invoke(t254392, NM(326), SITE(163352), t254393, uint32_t(2)); }); });
(void)({ const Value t254394 = x_107299; ({ const Value t254395[] = {Value((a2_107309 * 0.5)), Value(((-b_107310) * 0.7))}; invoke(t254394, NM(276), SITE(163353), t254395, uint32_t(2)); }); });
(void)({ const Value t254396 = x_107299; ({ const Value t254397[] = {Value(a2_107309), Value((b_107310 * 0.4))}; invoke(t254396, NM(276), SITE(163354), t254397, uint32_t(2)); }); });
(void)({ const Value t254398 = x_107299; ({ const Value t254399[] = {Value(((-a2_107309) * 0.4)), Value(b_107310)}; invoke(t254398, NM(276), SITE(163355), t254399, uint32_t(2)); }); });
(void)({ const Value t254400 = x_107299; invoke(t254400, NM(277), SITE(163356), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(961), SITE(163357)))) {
{
(void)({ const Value t254401 = x_107299; ({ const Value t254402[] = {Value(((-a2_107309) * 0.5)), Value(0.0), Value((a2_107309 * 0.16)), Value(0.0), Value(G.TAU63_5032)}; invoke(t254401, NM(275), SITE(163358), t254402, uint32_t(5)); }); });
(void)({ const Value t254403 = x_107299; ({ const Value t254404[] = {Value(((-a2_107309) * 0.34)), Value(0.0)}; invoke(t254403, NM(326), SITE(163359), t254404, uint32_t(2)); }); });
(void)({ const Value t254405 = x_107299; ({ const Value t254406[] = {Value((a2_107309 * 0.3)), Value(0.0)}; invoke(t254405, NM(276), SITE(163360), t254406, uint32_t(2)); }); });
(void)({ const Value t254407 = x_107299; ({ const Value t254408[] = {Value(((a2_107309 * 0.52) + ((a2_107309 * 0.24) * std::cos((-0.8))))), Value(((a2_107309 * 0.24) * std::sin((-0.8))))}; invoke(t254407, NM(326), SITE(163361), t254408, uint32_t(2)); }); });
(void)({ const Value t254409 = x_107299; ({ const Value t254410[] = {Value((a2_107309 * 0.52)), Value(0.0), Value((a2_107309 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t254409, NM(275), SITE(163362), t254410, uint32_t(6)); }); });
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(3791), SITE(163363)))) {
{
(void)({ const Value t254411 = x_107299; ({ const Value t254412[] = {Value(((-a2_107309) * 0.5)), Value(((-b_107310) * 0.5)), Value(a2_107309), Value(b_107310)}; invoke(t254411, NM(120), SITE(163364), t254412, uint32_t(4)); }); });
(void)({ const Value t254413 = x_107299; ({ const Value t254414[] = {Value(((-a2_107309) * 0.5)), Value(((-b_107310) * 0.2))}; invoke(t254413, NM(326), SITE(163365), t254414, uint32_t(2)); }); });
(void)({ const Value t254415 = x_107299; ({ const Value t254416[] = {Value((a2_107309 * 0.5)), Value(((-b_107310) * 0.2))}; invoke(t254415, NM(276), SITE(163366), t254416, uint32_t(2)); }); });
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(3467), SITE(163367)))) {
{
(void)({ const Value t254417 = x_107299; ({ const Value t254418[] = {Value(((-a2_107309) * 0.5)), Value((b_107310 * 0.5))}; invoke(t254417, NM(326), SITE(163368), t254418, uint32_t(2)); }); });
(void)({ const Value t254419 = x_107299; ({ const Value t254420[] = {Value(0.0), Value(((-b_107310) * 1.4)), Value((a2_107309 * 0.5)), Value((b_107310 * 0.5))}; invoke(t254419, NM(327), SITE(163369), t254420, uint32_t(4)); }); });
(void)({ const Value t254421 = x_107299; ({ const Value t254422[] = {Value(0.0), Value(((-b_107310) * 0.3)), Value(((-a2_107309) * 0.5)), Value((b_107310 * 0.5))}; invoke(t254421, NM(327), SITE(163370), t254422, uint32_t(4)); }); });
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(599), SITE(163371)))) {
{
(void)({ const Value t254423 = x_107299; ({ const Value t254424[] = {Value(((-a2_107309) * 0.5)), Value(((-b_107310) * 0.5))}; invoke(t254423, NM(326), SITE(163372), t254424, uint32_t(2)); }); });
(void)({ const Value t254425 = x_107299; ({ const Value t254426[] = {Value((a2_107309 * 0.5)), Value(((-b_107310) * 0.05))}; invoke(t254425, NM(276), SITE(163373), t254426, uint32_t(2)); }); });
(void)({ const Value t254427 = x_107299; ({ const Value t254428[] = {Value((a2_107309 * 0.5)), Value((b_107310 * 0.2))}; invoke(t254427, NM(276), SITE(163374), t254428, uint32_t(2)); }); });
(void)({ const Value t254429 = x_107299; ({ const Value t254430[] = {Value(((-a2_107309) * 0.5)), Value((b_107310 * 0.5))}; invoke(t254429, NM(276), SITE(163375), t254430, uint32_t(2)); }); });
(void)({ const Value t254431 = x_107299; invoke(t254431, NM(277), SITE(163376), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(1537), SITE(163377)))) {
{
(void)({ const Value t254432 = x_107299; ({ const Value t254433[] = {Value(((-a2_107309) * 0.5)), Value(0.0)}; invoke(t254432, NM(326), SITE(163378), t254433, uint32_t(2)); }); });
(void)({ const Value t254434 = x_107299; ({ const Value t254435[] = {Value(0.0), Value((-b_107310)), Value((a2_107309 * 0.5)), Value(((-b_107310) * 0.3))}; invoke(t254434, NM(327), SITE(163379), t254435, uint32_t(4)); }); });
(void)({ const Value t254436 = x_107299; ({ const Value t254437[] = {Value((a2_107309 * 0.42)), Value((b_107310 * 0.3))}; invoke(t254436, NM(276), SITE(163380), t254437, uint32_t(2)); }); });
(void)({ const Value t254438 = x_107299; ({ const Value t254439[] = {Value(0.0), Value((b_107310 * 0.5)), Value(((-a2_107309) * 0.5)), Value(0.0)}; invoke(t254438, NM(327), SITE(163381), t254439, uint32_t(4)); }); });
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(1274), SITE(163382)))) {
{
(void)({ Value t254440 = element(B14_107302, (i_107305 + 4.0)); double t254441 = i_107305; f5366(x_107299, a2_107309, b_107310, t254440, t254441, k_107303, T6_107311, get(self, NM(1311), SITE(163383))); });
(void)({ const Value t254442 = x_107299; invoke(t254442, NM(40), SITE(163384), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_107307, get(G.BIT_4584, NM(3792), SITE(163385)))) {
{
(void)({ const Value t254443 = x_107299; ({ const Value t254444[] = {Value(((-a2_107309) * 0.5)), Value(0.0)}; invoke(t254443, NM(326), SITE(163386), t254444, uint32_t(2)); }); });
(void)({ const Value t254445 = x_107299; ({ const Value t254446[] = {Value(((-a2_107309) * 0.1)), Value(((-a2_107309) * 0.3)), Value((a2_107309 * 0.1)), Value(0.0)}; invoke(t254445, NM(327), SITE(163387), t254446, uint32_t(4)); }); });
(void)({ const Value t254447 = x_107299; ({ const Value t254448[] = {Value((a2_107309 * 0.3)), Value((a2_107309 * 0.2)), Value((a2_107309 * 0.5)), Value(((-a2_107309) * 0.05))}; invoke(t254447, NM(327), SITE(163388), t254448, uint32_t(4)); }); });
(void)({ const Value t254449 = TX(225); set(x_107299, NM(325), t254449, SITE(163389)); t254449; });
(void)({ const double t254450 = 1.4; set(x_107299, NM(290), Value(t254450), SITE(163390)); t254450; });
(void)({ const Value t254452 = ({ const Value t254451[] = {TX(1840)}; call(T6_107311, undefined, t254451, uint32_t(1)); }); set(x_107299, NM(289), t254452, SITE(163391)); t254452; });
(void)({ const Value t254453 = x_107299; invoke(t254453, NM(291), SITE(163392), nullptr, uint32_t(0)); });
(void)({ const Value t254454 = x_107299; invoke(t254454, NM(40), SITE(163393), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t254455 = x_107299; ({ const Value t254456[] = {Value(((-a2_107309) * 0.5)), Value(((-b_107310) * 0.5)), Value(a2_107309), Value(b_107310)}; invoke(t254455, NM(120), SITE(163394), t254456, uint32_t(4)); }); });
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
(void)({ const Value t254457 = x_107299; invoke(t254457, NM(204), SITE(163395), nullptr, uint32_t(0)); });
(void)({ const Value t254458 = x_107299; invoke(t254458, NM(291), SITE(163396), nullptr, uint32_t(0)); });
(void)({ const Value t254459 = x_107299; invoke(t254459, NM(40), SITE(163397), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 154363
Value w18132(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107454 = c.fn->held_()[0];  Value i_107458 = c[0]; 
return Value(((num(({ const Value t254921[] = {add(Value((num(n3_107454) * 7.0)), i_107458)}; call(G.rand_5116, undefined, t254921, uint32_t(1)); })) * 2.0) - 1.0));
}
// swipe 156351
Value w18315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_108463 = box(null); Box* x02_108464 = box(Value(0.0)); Box* y02_108465 = box(Value(0.0)); Box* dx_108466 = box(Value(0.0)); Box* vx_108467 = box(Value(0.0)); Box* last4_108468 = box(Value(0.0)); Box* on14_108469 = box(Value(false)); Box* W9_108470 = box(Value(1.0)); Box* way4_108471 = box(Value(0.0)); Box* land3_108472 = box(null);
Value at19_108473 = Value(function(w18316, "at19", 0, {self}, 2)); Value side8_108474 = Value(object());
Value beside8_108475 = Value(function(w18317, "beside8", 1, {self}, 2));
Value show4_108476 = Value(function(w18318, "show4", 1, {side8_108474, at19_108473, beside8_108475, self}, 2));

Value settle5_108479 = Value(function(w18321, "settle5", 0, {Value(reinterpret_cast<uint64_t>(land3_108472), 0)}, 2));
Value end2_108480 = Value(function(w18322, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), Value(reinterpret_cast<uint64_t>(on14_108469), 0), Value(reinterpret_cast<uint64_t>(way4_108471), 0), Value(reinterpret_cast<uint64_t>(dx_108466), 0), Value(reinterpret_cast<uint64_t>(W9_108470), 0), Value(reinterpret_cast<uint64_t>(vx_108467), 0), beside8_108475, settle5_108479, Value(reinterpret_cast<uint64_t>(land3_108472), 0), at19_108473, side8_108474, self}, 2));
(void)({ const Value t257841 = get(self, NM(488), SITE(166666)); ({ const Value t257842[] = {TX(5109), Value(function(w18324, "", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), settle5_108479, Value(reinterpret_cast<uint64_t>(x02_108464), 0), Value(reinterpret_cast<uint64_t>(y02_108465), 0), Value(reinterpret_cast<uint64_t>(way4_108471), 0), Value(reinterpret_cast<uint64_t>(vx_108467), 0), Value(reinterpret_cast<uint64_t>(dx_108466), 0), Value(reinterpret_cast<uint64_t>(on14_108469), 0), Value(reinterpret_cast<uint64_t>(last4_108468), 0), at19_108473, Value(reinterpret_cast<uint64_t>(W9_108470), 0), Value(reinterpret_cast<uint64_t>(land3_108472), 0)}, 2))}; invoke(t257841, NM(2572), SITE(166667), t257842, uint32_t(2)); }); });
(void)({ const Value t257843[] = {TX(5110), Value(function(w18325, "", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), Value(reinterpret_cast<uint64_t>(x02_108464), 0), Value(reinterpret_cast<uint64_t>(on14_108469), 0), Value(reinterpret_cast<uint64_t>(y02_108465), 0), at19_108473, Value(reinterpret_cast<uint64_t>(last4_108468), 0), Value(reinterpret_cast<uint64_t>(dx_108466), 0), Value(reinterpret_cast<uint64_t>(vx_108467), 0), Value(reinterpret_cast<uint64_t>(W9_108470), 0), Value(reinterpret_cast<uint64_t>(way4_108471), 0), show4_108476}, 2))}; call(global(NM(2572), SITE(166668)), undefined, t257843, uint32_t(2)); });
(void)({ const Value t257844[] = {TX(5111), Value(function(w18326, "", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), Value(reinterpret_cast<uint64_t>(last4_108468), 0), Value(reinterpret_cast<uint64_t>(vx_108467), 0), end2_108480}, 2))}; call(global(NM(2572), SITE(166669)), undefined, t257844, uint32_t(2)); });
(void)({ const Value t257845[] = {TX(5112), Value(function(w18327, "", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), end2_108480}, 2))}; call(global(NM(2572), SITE(166670)), undefined, t257845, uint32_t(2)); });
return undefined;
}
// leave 157387
Value w18415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(167589)))) {
return undefined;
}
(void)({ const Value t258782 = self; ({ const Value t258783[] = {get(G.SAY4_5229, NM(3930), SITE(167590))}; invoke(t258782, NM(1182), SITE(167591), t258783, uint32_t(1)); }); });
(void)({ const bool t258784 = false; set(self, NM(450), Value(t258784), SITE(167592)); t258784; });
return undefined;
}
// fresh3 158127
Value w18468(const Call& c) { (void)c;     Value f3_108999 = c[0]; 
return Value((less(f3_108999, Value(0.45), 0) ? 1.0 : (less(f3_108999, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_108999) - 0.45) / 0.12)))));
}
// tell 158582
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_109273 = c[0]; 
(void)({ const Value t260063 = get(self, NM(126), SITE(168754)); ({ const Value t260064[] = {l_109273}; invoke(t260063, NM(2356), SITE(168755), t260064, uint32_t(1)); }); });
return undefined;
}
// function 159830
Value w18618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109631 = c[0]; 
return Value(((num(get(self, NM(174), SITE(170450))) - num(t_109631)) < 60.0));
}
// function 160433
Value w18879(const Call& c) { Globals& G = *now_; (void)c;     Value e_110023 = c[0]; 
return Value(({ Value t263734 = ({ const Value t263732[] = {e_110023}; call(G.eve5_5383, undefined, t263732, uint32_t(1)); }); (num(t263734) * num(({ const Value t263733[] = {e_110023}; call(G.dry5_5381, undefined, t263733, uint32_t(1)); }))); }));
}
// function 160536
Value w18928(const Call& c) { (void)c;     Value e_110077 = c[0]; 
return Value(({ double t263983 = ({ double t263980 = ({ bool t263977 = less(get(e_110077, NM(140), SITE(171917)), Value(1750.0), 1); (double(t263977) * num(({ const Value t263975 = e_110077; ({ const Value t263976[] = {TX(14450)}; invoke(t263975, NM(81), SITE(171918), t263976, uint32_t(1)); }); }))); }); (t263980 * num(({ const Value t263978 = e_110077; ({ const Value t263979[] = {Value(0.0), Value(5.0)}; invoke(t263978, NM(624), SITE(171919), t263979, uint32_t(2)); }); }))); }); (t263983 * num(({ const Value t263981 = e_110077; ({ const Value t263982[] = {Value(105.0), Value(205.0)}; invoke(t263981, NM(652), SITE(171920), t263982, uint32_t(2)); }); }))); }));
}
// function 160565
Value w18954(const Call& c) { (void)c;     Value e_110103 = c[0]; 
return Value(({ Value t264176 = ({ const Value t264172 = e_110103; ({ const Value t264173[] = {TX(179), TX(600), TX(486), TX(2103), TX(13078)}; invoke(t264172, NM(81), SITE(172025), t264173, uint32_t(5)); }); }); (num(t264176) * ({ double t264175 = ({ double t264174 = (num(get(e_110103, NM(4086), SITE(172026))) * 2.0); (t264174 + (num(get(e_110103, NM(426), SITE(172027))) * 1.8)); }); (t264175 + (0.25 * num(get(e_110103, NM(502), SITE(172028))))); })); }));
}
// function 160597
Value w18985(const Call& c) { (void)c;     Value e_110134 = c[0]; 
return Value(({ double t264356 = ({ double t264353 = (truthy(get(e_110134, NM(1449), SITE(172130))) ? 1.6 : 0.15); (t264353 * num(({ Value t264352 = ({ Value t264351 = get(e_110134, NM(549), SITE(172131)); add(t264351, get(e_110134, NM(426), SITE(172132))); }); add(t264352, Value((0.3 * num(get(e_110134, NM(502), SITE(172133)))))); }))); }); (t264356 * num(({ const Value t264354 = e_110134; ({ const Value t264355[] = {TX(3654), TX(600), TX(486), TX(634)}; invoke(t264354, NM(81), SITE(172134), t264355, uint32_t(4)); }); }))); }));
}
// function 160631
Value w19016(const Call& c) { (void)c;     Value e_110165 = c[0]; 
return Value((({ double t264573 = ({ Value t264570 = ({ const Value t264567 = e_110165; ({ const Value t264568[] = {TX(14457)}; invoke(t264567, NM(81), SITE(172249), t264568, uint32_t(1)); }); }); (num(t264570) * num(({ Value t264569 = get(e_110165, NM(4086), SITE(172250)); add(t264569, Value((0.3 * num(get(e_110165, NM(549), SITE(172251)))))); }))); }); (t264573 * num(({ const Value t264571 = e_110165; ({ const Value t264572[] = {Value(90.0), Value(170.0)}; invoke(t264571, NM(652), SITE(172252), t264572, uint32_t(2)); }); }))); }) * 0.6));
}
// function 161742
Value w19171(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value k2_110692 = c[0]; 
return element(element(H7_110677, k2_110692), 0.0);
}
// function 161898
Value w19198(const Call& c) { (void)c;      
return null;
}
// function 162713
Value w19277(const Call& c) { (void)c;     Value w_111111 = c[0]; 
return Value(!equal(w_111111, TX(1974)));
}
// pick 162877
Value w19316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_111227 = c[0]; Box* g_111228 = box(c[1]); 
if (truthy(({ Value t268397; t268397 = ({ const Value t268398 = get(self, NM(892), SITE(175735)); if (t268398.none()) goto L268396; get(t268398, NM(459), SITE(175736)); }); L268396: t268397; }))) {
return ({ const Value t268408 = ({ const Value t268399 = self; ({ const Value t268400[] = {g_111228->v}; invoke(t268399, NM(3579), SITE(175737), t268400, uint32_t(1)); }); }); truthy(t268408) ? t268408 : (truthy(({ const Value t268407 = ({ Value t268404 = G.ELSE_5433; element(t268404, g_111228->v); }); !truthy(t268407) ? t268407 : Value(!truthy(({ const Value t268405 = G.NOELSE_5439; ({ const Value t268406[] = {g_111228->v}; invoke(t268405, NM(84), SITE(175739), t268406, uint32_t(1)); }); }))); })) ? ({ const Value t268401 = self; ({ const Value t268402[] = {({ Value t268403 = G.ELSE_5433; element(t268403, g_111228->v); })}; invoke(t268401, NM(3579), SITE(175738), t268402, uint32_t(1)); }); }) : null); });
}
Value V5_111229 = element(get(self, NM(296), SITE(175740)), who3_111227);
if (!truthy(V5_111229)) {
return null;
}
if (truthy(({ const Value t268409 = g_111228->v; ({ const Value t268410[] = {TX(2884)}; invoke(t268409, NM(443), SITE(175741), t268410, uint32_t(1)); }); }))) {
{
const Value t268413 = listOf(({ const Value t268411 = g_111228->v; ({ const Value t268412[] = {TX(2884)}; invoke(t268411, NM(20), SITE(175742), t268412, uint32_t(1)); }); })); Value grp_111244 = element(t268413, 0.0); Value c2_111245 = ({ Value t268415; t268415 = ({ const Value t268416 = element(V5_111229, grp_111244); if (t268416.none()) goto L268414; ({ const Value t268417[] = {Value(function(w19317, "", 1, {Value(reinterpret_cast<uint64_t>(g_111228), 0)}, 2))}; invoke(t268416, NM(208), SITE(175743), t268417, uint32_t(1)); }); }); L268414: t268415; });
if (truthy(c2_111245)) {
return c2_111245;
}
(void)(g_111228->v = grp_111244);
}
}
Value l_111230 = element(V5_111229, g_111228->v);
if (!truthy(l_111230)) {
return (truthy(({ Value t268421 = G.ELSE_5433; element(t268421, g_111228->v); })) ? ({ const Value t268418 = self; ({ const Value t268419[] = {who3_111227, ({ Value t268420 = G.ELSE_5433; element(t268420, g_111228->v); })}; invoke(t268418, NM(1137), SITE(175744), t268419, uint32_t(2)); }); }) : null);
}
{
Value q2_111247 = ({ const Value t268422 = l_111230; ({ const Value t268423[] = {Value(function(w19318, "", 1, {who3_111227, self}, 2))}; invoke(t268422, NM(70), SITE(175745), t268423, uint32_t(1)); }); });
if (truthy(lengthOf(q2_111247, SITE(175746)))) {
(void)(l_111230 = q2_111247);
}
}
Value lim9_111231 = ({ Value t268424 = G.LIMIT_5432; element(t268424, get(get(self, NM(76), SITE(175747)), NM(110), SITE(175748))); }); Value tame2_111232 = ({ const Value t268425 = l_111230; ({ const Value t268426[] = {Value(function(w19319, "", 1, {lim9_111231}, 2))}; invoke(t268425, NM(70), SITE(175749), t268426, uint32_t(1)); }); }); double low9_111233 = num(({ const Value t268427 = global(NM(14), SITE(175750)); ({ Arr* t268428 = array(1); spread(t268428, ({ const Value t268429 = l_111230; ({ const Value t268430[] = {Value(function(w19320, "", 1, {}, 2))}; invoke(t268429, NM(16), SITE(175751), t268430, uint32_t(1)); }); })); const Value t268428r = invoke(t268427, NM(134), SITE(175752), t268428->a, uint32_t(t268428->n)); keep(t268428); t268428r; }); }));
(void)(l_111230 = (truthy(lengthOf(tame2_111232, SITE(175754))) ? tame2_111232 : ({ const Value t268431 = l_111230; ({ const Value t268432[] = {Value(function(w19321, "", 1, {Value(low9_111233)}, 2))}; invoke(t268431, NM(70), SITE(175753), t268432, uint32_t(1)); }); })));
Value past_111234 = ({ const Value t268434 = get(self, NM(3036), SITE(175755)); const Value t268435 = add(who3_111227, g_111228->v); Value t268433 = element(t268434, t268435); if (!truthy(t268433)) { t268433 = Value(array()); put(t268434, t268435, t268433); } t268433; }); double rare4_111235 = Jmin(1.0, ({ Value t268442 = lengthOf(l_111230, SITE(175756)); (num(t268442) / num(({ const Value t268441 = ({ Value t268437; t268437 = lengthOf(({ const Value t268439 = ({ const Value t268438 = get(self, NM(292), SITE(175757)); if (t268438.none()) goto L268436; element(t268438, add(who3_111227, g_111228->v)); }); if (t268439.none()) goto L268436; ({ const Value t268440[] = {Value(function(w19322, "", 1, {lim9_111231}, 2))}; invoke(t268439, NM(70), SITE(175758), t268440, uint32_t(1)); }); }), SITE(175759)); L268436: t268437; }); truthy(t268441) ? t268441 : Value(1.0); }))); })); Value ago_111236 = Value(function(w19323, "ago", 1, {past_111234, Value(rare4_111235)}, 2)); Value old3_111237 = ({ Value t268447 = ({ const Value t268445 = ({ const Value t268443 = l_111230; ({ const Value t268444[] = {ago_111236}; invoke(t268443, NM(16), SITE(175760), t268444, uint32_t(1)); }); }); ({ const Value t268446[] = {Value(function(w19324, "", 2, {}, 2))}; invoke(t268445, NM(78), SITE(175761), t268446, uint32_t(1)); }); }); element(t268447, Jmax(0.0, (std::ceil((num(lengthOf(l_111230, SITE(175762))) * 0.3)) - 1.0))); }); Value pool4_111238 = ({ const Value t268448 = l_111230; ({ const Value t268449[] = {Value(function(w19325, "", 1, {ago_111236, old3_111237, past_111234, Value(rare4_111235)}, 2))}; invoke(t268448, NM(70), SITE(175763), t268449, uint32_t(1)); }); }); Value w_111239 = ({ const Value t268450 = pool4_111238; ({ const Value t268451[] = {Value(function(w19326, "", 1, {self}, 2))}; invoke(t268450, NM(16), SITE(175764), t268451, uint32_t(1)); }); });
double r4_111240 = ({ Value t268455 = ({ const Value t268452 = self; invoke(t268452, NM(1391), SITE(175765), nullptr, uint32_t(0)); }); (num(t268455) * num(({ const Value t268453 = w_111239; ({ const Value t268454[] = {Value(function(w19327, "", 2, {}, 2)), Value(0.0)}; invoke(t268453, NM(132), SITE(175766), t268454, uint32_t(2)); }); }))); }); double k_111241 = 0.0;
while ((({ double t268456 = k_111241; (t268456 < (num(lengthOf(pool4_111238, SITE(175767))) - 1.0)); }) && ((r4_111240 = ({ double t268457 = r4_111240; (t268457 - num(element(w_111239, k_111241))); })) > 0.0))) {
(k_111241 = (k_111241 + 1.0));
}
Value id_111242 = get(element(pool4_111238, k_111241), NM(80), SITE(175768)); Value n3_111243 = ({ const Value t268458 = past_111234; ({ const Value t268459[] = {id_111242}; invoke(t268458, NM(229), SITE(175769), t268459, uint32_t(1)); }); });
if (less(n3_111243, Value(0.0), 3)) {
(void)({ const Value t268460 = past_111234; ({ const Value t268461[] = {n3_111243, Value(1.0)}; invoke(t268460, NM(540), SITE(175770), t268461, uint32_t(2)); }); });
}
(void)({ const Value t268462 = past_111234; ({ const Value t268463[] = {id_111242}; invoke(t268462, NM(1190), SITE(175771), t268463, uint32_t(1)); }); });
(void)({ const double t268464 = Jmin(num(lengthOf(past_111234, SITE(175772))), 40.0); set(past_111234, NM(82), Value(t268464), SITE(175773)); t268464; });
(void)({ const Value t268465 = self; invoke(t268465, NM(400), SITE(175774), nullptr, uint32_t(0)); });
return element(pool4_111238, k_111241);
}
// function 163320
Value w19395(const Call& c) { (void)c;     Value a2_111448 = c[0]; 
return listed({a2_111448, get(a2_111448, NM(7), SITE(176409))});
}
// mood 164393
Value w19463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111902 = get(get(self, NM(3870), SITE(177537)), NM(633), SITE(177538));
return made(SHAPE(2681), {Value((less(h4_111902, Value(5.5), 1) && less(h4_111902, Value(17.5), 0))), Value(less(({ const Value t270567 = ({ Value t270565; t270565 = ({ const Value t270566 = get(self, NM(504), SITE(177539)); if (t270566.none()) goto L270564; get(t270566, NM(608), SITE(177540)); }); L270564: t270565; }); !t270567.none() ? t270567 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(611), SITE(177541)), NM(176), SITE(177542)), Value(2.0), 3))});
}
// seen 164425
Value w19471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270624 = ({ Value t270622; t270622 = ({ const Value t270623 = get(self, NM(515), SITE(177586)); if (t270623.none()) goto L270621; get(t270623, NM(1197), SITE(177587)); }); L270621: t270622; }); truthy(t270624) ? t270624 : get(self, NM(515), SITE(177588)); });
}
// PY 164756
double f19521(Value y_112224, Value d_112225, Value foot8_112181, double lift6_112195, Value sc_112197, Value m3_112183) { Globals& G = *now_; 
return ({ double t271394 = (num(foot8_112181) - ({ double t271393 = (lift6_112195 * num(d_112225)); (t271393 / num(add(Value(G.Z02_5464), d_112225))); })); (t271394 - (num(y_112224) * f19519(d_112225, m3_112183))); });
}
Value w19521(const Call& c) { (void)c; const Value foot8_112181 = c.fn->held_()[0]; const double lift6_112195 = num(c.fn->held_()[1]); const Value sc_112197 = c.fn->held_()[2]; const Value m3_112183 = c.fn->held_()[3]; return Value(f19521(c[0], c[1], foot8_112181, lift6_112195, sc_112197, m3_112183)); }
// tone3 164908
Value f19541(Value q2_112358, Value I2_112355, Value L5_112352) { Globals& G = *now_; 
Value v_112359 = ({ const Value t271560 = I2_112355; ({ const Value t271561[] = {q2_112358}; invoke(t271560, NM(75), SITE(178376), t271561, uint32_t(1)); }); });
if (!truthy(v_112359)) {
(void)({ const Value t271562 = I2_112355; ({ const Value t271563[] = {q2_112358, (v_112359 = ({ const Value t271564[] = {({ const Value t271565[] = {({ const Value t271566 = L5_112352; ({ const Value t271567[] = {({ const Value t271568[] = {q2_112358}; call(G.hex5_2577, undefined, t271568, uint32_t(1)); })}; invoke(t271566, NM(193), SITE(178377), t271567, uint32_t(1)); }); }), get(L5_112352, NM(104), SITE(178378)), Value((0.3 * num(get(L5_112352, NM(65), SITE(178379)))))}; call(G.mixc3_2579, undefined, t271565, uint32_t(3)); })}; call(G.css2_2578, undefined, t271564, uint32_t(1)); }))}; invoke(t271562, NM(76), SITE(178380), t271563, uint32_t(2)); }); });
}
return v_112359;
}
Value w19541(const Call& c) { (void)c; const Value I2_112355 = c.fn->held_()[0]; const Value L5_112352 = c.fn->held_()[1]; return Value(f19541(c[0], I2_112355, L5_112352)); }
// function 165043
Value w19561(const Call& c) { (void)c;   const Value base11_112466 = c.fn->held_()[0]; const double m4_112463 = num(c.fn->held_()[1]); const Value f3_112465 = c.fn->held_()[2]; const Value c2_112434 = c.fn->held_()[3]; const Value box11_112435 = c.fn->held_()[4]; const Value K2_112433 = c.fn->held_()[5]; const Value s2_112437 = c.fn->held_()[6]; const Value k_112432 = c.fn->held_()[7];  const Value t271790 = listOf(c[0]); Value a2_112468 = element(t271790, 0.0); Value h4_112469 = element(t271790, 1.0); Value d_112470 = element(t271790, 2.0); Value i_112471 = c[1]; 
Value x_112472 = f19556(a2_112468, box11_112435, K2_112433, s2_112437, k_112432); double y_112473 = ({ double t271791 = (num(base11_112466) - (num(h4_112469) * m4_112463)); (t271791 + (((num(element(get(f3_112465, NM(127), SITE(178590)), 1.0)) - num(d_112470)) * m4_112463) * 0.25)); });
if (truthy(i_112471)) { (void)({ const Value t271792 = c2_112434; ({ const Value t271793[] = {x_112472, Value(y_112473)}; invoke(t271792, NM(276), SITE(178591), t271793, uint32_t(2)); }); });
 } else { (void)({ const Value t271794 = c2_112434; ({ const Value t271795[] = {x_112472, Value(y_112473)}; invoke(t271794, NM(326), SITE(178592), t271795, uint32_t(2)); }); });
 }
return undefined;
}
// air 166483
Value w19673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112988 = c[0]; Value ours3_112989 = c[1]; 
Value P15_112990 = ({ const Value t273203 = self; Value t273202 = get(t273203, NM(892), SITE(179961)); if (!truthy(t273202)) { t273202 = construct(global(NM(653), SITE(179963)), nullptr, uint32_t(0)); set(t273203, NM(892), t273202, SITE(179962)); } t273202; }); Value out10_112991 = ({ const Value t273205 = self; Value t273204 = get(t273205, NM(1736), SITE(179964)); if (!truthy(t273204)) { t273204 = Value(array()); set(t273205, NM(1736), t273204, SITE(179965)); } t273204; });
(void)({ const double t273206 = 0.0; set(out10_112991, NM(82), Value(t273206), SITE(179966)); t273206; });

(void)f19674(TX(1087), get(ours3_112989, NM(83), SITE(179967)), TX(313), ours3_112989, P15_112990, dt_112988, out10_112991);
for (Walk t273207(get(self, NM(1516), SITE(179968))); t273207.next();) { Value o_113000 = t273207.now();
if (truthy(o_113000)) {
(void)({ Value t273210 = get(o_113000, NM(80), SITE(179969)); Value t273211 = get(o_113000, NM(152), SITE(179970)); Value t273212 = get(o_113000, NM(193), SITE(179971)); f19674(t273210, t273211, t273212, made(SHAPE(2709), {get(o_113000, NM(103), SITE(179972)), Value(({ Value t273208 = get(o_113000, NM(81), SITE(179973)); (num(t273208) * G.LANE_288); })), get(o_113000, NM(296), SITE(179974)), ({ const Value t273209 = get(o_113000, NM(1184), SITE(179975)); truthy(t273209) ? t273209 : Value(0.0); }), Value((less(get(o_113000, NM(2034), SITE(179977)), Value(30.0), 0) ? (1.0 - (num(get(o_113000, NM(2034), SITE(179976))) / 30.0)) : 0.0)), Value(equal(get(o_113000, NM(2373), SITE(179978)), TX(2936)))}), P15_112990, dt_112988, out10_112991); });
}
}
(void)({ const Value t273213 = out10_112991; set(get(self, NM(807), SITE(179979)), NM(732), t273213, SITE(179980)); t273213; });
return out10_112991;
}
// free 166729
Value w19694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_113085 = get(self, NM(3870), SITE(180256)); Value H7_113086 = get(t_113085, NM(2540), SITE(180257));
return ({ const Value t273497 = get(t_113085, NM(2600), SITE(180258)); !truthy(t273497) ? t273497 : (truthy(H7_113086) ? Value(!truthy(({ const Value t273496 = get(t_113085, NM(662), SITE(180259)); !truthy(t273496) ? t273496 : get(H7_113086, NM(2609), SITE(180260)); }))) : get(t_113085, NM(2652), SITE(180261))); });
}
// function 166775
Value w19698(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_113101 = c.fn->held_()[0];  Value a2_113108 = c[0]; Value b_113109 = c[1]; Value o_113110 = c[2]; 
Value B14_113111 = ({ const Value t273556 = get(({ const Value t273554 = global(NM(50), SITE(180323)); ({ const Value t273555[] = {H7_113101}; invoke(t273554, NM(463), SITE(180324), t273555, uint32_t(1)); }); }), NM(1274), SITE(180325)); ({ const Value t273557[] = {H7_113101, a2_113108, b_113109, o_113110}; invoke(t273556, NM(467), SITE(180326), t273557, uint32_t(4)); }); });
(void)({ const Value t273558 = B14_113111; const Value t273560 = get(t273558, NM(60), SITE(180327)); const double t273561 = (num(t273560) - G.ROOM13_5551); set(t273558, NM(60), Value(t273561), SITE(180328)); t273561; });
(void)({ const Value t273562 = B14_113111; const Value t273564 = get(t273562, NM(129), SITE(180329)); const Value t273565 = add(t273564, Value(G.ROOM13_5551)); set(t273562, NM(129), t273565, SITE(180330)); t273565; });
return B14_113111;
}
// wide_ 169018
Value f19901(Value q2_114110, Value x_113866) { 
return ({ double t277372 = (truthy(element(q2_114110, 4.0)) ? 16.0 : 0.0); add(Value(t277372), get(({ const Value t277370 = x_113866; ({ const Value t277371[] = {element(q2_114110, 1.0)}; invoke(t277370, NM(28), SITE(184572), t277371, uint32_t(1)); }); }), NM(29), SITE(184573))); });
}
// fetch 169709
static Sleeper g19980(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_114375 = c[0]; 
{ bool t278007 = false; Value t278006; try {
Value r4_114376 = (co_await Wait{({ const Value t278008[] = {({ const Value t278009[] = {glue({TX(14853), n3_114375, TX(14854)}), TX(13947)}; construct(global(NM(3575), SITE(185153)), t278009, uint32_t(2)); })}; call(global(NM(1329), SITE(185152)), undefined, t278008, uint32_t(1)); })});
if (!truthy(get(r4_114376, NM(1336), SITE(185154)))) {
throw Thrown{({ const Value t278010[] = {get(r4_114376, NM(2865), SITE(185155))}; construct(global(NM(1619), SITE(185156)), t278010, uint32_t(1)); })};
}
Value b_114377 = (co_await Wait{({ const Value t278011 = r4_114376; invoke(t278011, NM(4053), SITE(185157), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(185158)))) {
(void)({ const Value t278012 = get(self, NM(3394), SITE(185159)); ({ const Value t278013[] = {listed({n3_114375, ({ const Value t278014[] = {({ const Value t278015[] = {b_114377}; construct(global(NM(77), SITE(185160)), t278015, uint32_t(1)); })}; construct(G.Jpg_5610, t278014, uint32_t(1)); })})}; invoke(t278012, NM(2), SITE(185161), t278013, uint32_t(1)); }); });
}
}
 catch (Thrown& t278005) { t278007 = true; t278006 = t278005.v; } if (t278007) { Value e_114378 = t278006;
(void)({ const Value t278016 = global(NM(2510), SITE(185162)); ({ const Value t278017[] = {TX(14855), n3_114375, get(e_114378, NM(2831), SITE(185163))}; invoke(t278016, NM(32), SITE(185164), t278017, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// read 169720
Value w19981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114379 = c[0]; 
Value l_114380 = get(self, NM(3394), SITE(185165));
if (!truthy(lengthOf(l_114380, SITE(185166)))) {
return undefined;
}
Value i_114381 = ({ const Value t278018 = l_114380; ({ const Value t278019[] = {Value(function(w19982, "", 1, {}, 2))}; invoke(t278018, NM(686), SITE(185167), t278019, uint32_t(1)); }); });
if (less(i_114381, Value(0.0), 0)) {
(void)(i_114381 = ({ const Value t278020 = l_114380; ({ const Value t278021[] = {Value(function(w19983, "", 1, {self}, 2))}; invoke(t278020, NM(686), SITE(185168), t278021, uint32_t(1)); }); }));
}
if (less(i_114381, Value(0.0), 0)) {
(void)(i_114381 = Value(0.0));
}
const Value t278022 = listOf(element(l_114380, i_114381)); Value n3_114382 = element(t278022, 0.0); Value j_114383 = element(t278022, 1.0);
if (!truthy(({ const Value t278023 = j_114383; ({ const Value t278024[] = {ms_114379}; invoke(t278023, NM(655), SITE(185169), t278024, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t278025 = l_114380; ({ const Value t278026[] = {i_114381, Value(1.0)}; invoke(t278025, NM(540), SITE(185170), t278026, uint32_t(2)); }); });
if (equal(n3_114382, TX(2744))) {
(void)({ const Value t278027 = f5536(j_114383); set(self, NM(1146), t278027, SITE(185171)); t278027; });
} else {
(void)({ const Value t278028 = j_114383; put(get(self, NM(4292), SITE(185172)), n3_114382, t278028); t278028; });
}
(void)({ const Value t278029 = self; ({ const Value t278030[] = {n3_114382, j_114383}; invoke(t278029, NM(691), SITE(185173), t278030, uint32_t(2)); }); });
return undefined;
}
// function 170171
Value w20023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_114600 = c.fn->held_()[0]; const Value now5_114601 = c.fn->held_()[1];  Value b_114602 = c[0]; Value n3_114603 = c[1]; 
(void)({ const bool t278559 = false; put(get(self, NM(4301), SITE(185622)), n3_114603, Value(t278559)); t278559; });
if (truthy(({ const Value t278561 = get(b_114602, NM(3047), SITE(185623)); truthy(t278561) ? t278561 : Value(({ Value t278560 = get(b_114602, NM(114), SITE(185624)); less(t278560, Value(G.ON2_5641), 1); })); }))) {
{
Value t_114604 = element(get(self, NM(1009), SITE(185625)), n3_114603);
(void)({ Value t278565 = get(self, NM(1009), SITE(185626)); ({ const Value t278564 = (truthy(({ const Value t278563 = used_114600; truthy(t278563) ? t278563 : Value(equal(t_114604, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t278562 = t_114604; !t278562.none() ? t278562 : now5_114601; })); put(t278565, n3_114603, t278564); t278564; }); });
(void)({ Value t278568 = get(self, NM(282), SITE(185629)); ({ const bool t278567 = (less(element(get(self, NM(1009), SITE(185627)), n3_114603), Value(0.0), 3) && ({ double t278566 = (num(now5_114601) - num(element(get(self, NM(1009), SITE(185628)), n3_114603))); (t278566 >= (G.HELD2_5631 * 1000.0)); })); put(t278568, n3_114603, Value(t278567)); t278567; }); });
}
} else {
if (({ Value t278569 = element(get(self, NM(1009), SITE(185630)), n3_114603); !equal(t278569, ({ 0.0; undefined; })); })) {
{
(void)({ Value t278571 = get(self, NM(4301), SITE(185633)); ({ const bool t278570 = ((!truthy(used_114600) && less(element(get(self, NM(1009), SITE(185631)), n3_114603), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(185632)), n3_114603))); put(t278571, n3_114603, Value(t278570)); t278570; }); });
(void)({ const bool t278572 = false; put(get(self, NM(282), SITE(185634)), n3_114603, Value(t278572)); t278572; });
(void)eraseAt(get(self, NM(1009), SITE(185635)), n3_114603);
}
}
}
return undefined;
}
// rumble 170339
Value w20042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114660 = c[0]; Value t278800 = c[1]; if (t278800.undef()) t278800 = Value(0.7); Value strong_114661 = t278800; Value t278801 = c[2]; if (t278801.undef()) t278801 = Value(0.5); Value weak2_114662 = t278801; 
if (!truthy(get(self, NM(220), SITE(185862)))) {
return undefined;
}
Value p_114663 = ({ const Value t278802 = self; invoke(t278802, NM(208), SITE(185863), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t278805; t278805 = ({ const Value t278810 = ({ const Value t278807 = ({ const Value t278806 = p_114663; if (t278806.none()) goto L278804; get(t278806, NM(4318), SITE(185864)); }); if (t278807.none()) goto L278804; const Value t278808 = get(t278807, NM(4319), SITE(185865)); if (t278808.none()) goto L278804; ({ const Value t278809[] = {TX(14925), made(SHAPE(2785), {Value(Jmin(1500.0, num(ms_114660))), strong_114661, weak2_114662})}; call(t278808, t278807, t278809, uint32_t(2)); }); }); if (t278810.none()) goto L278804; const Value t278811 = get(t278810, NM(2830), SITE(185866)); if (t278811.none()) goto L278804; ({ const Value t278812[] = {Value(function(w20043, "", 0, {}, 2))}; call(t278811, t278810, t278812, uint32_t(1)); }); }); L278804: t278805; });
}
 catch (Thrown& t278803) { (void)t278803; 
} }
return undefined;
}
// know 172204
Value w20147(const Call& c) { (void)c;     Value x_115119 = c[0]; 
return Value(!!truthy(get(get(x_115119, NM(116), SITE(187559)), NM(2229), SITE(187560))));
}
// act 172351
Value w20188(const Call& c) { (void)c;     Value x_115155 = c[0]; Value k_115156 = c[1]; 
(void)({ Value t280345 = get(x_115155, NM(116), SITE(187585)); ({ const double t280344 = (equal(k_115156, TX(15099)) ? 1.0 : 0.0); set(t280345, NM(100), Value(t280344), SITE(187586)); t280344; }); });
return undefined;
}
// none 172404
Value w20206(const Call& c) { (void)c;      
return TX(15165);
}
// then 172631
Value w20277(const Call& c) { (void)c;     Value x_115232 = c[0]; Value k_115233 = c[1]; 
return (equal(k_115233, TX(3232)) ? listed({listed({TX(248), TX(15394)}), listed({TX(2), TX(15383)}), listed({TX(2652), TX(15306), TX(15124)}), listed({TX(2652), TX(15384), TX(15124)})}) : listed({listed({TX(2652), TX(15445), TX(6779)}), listed({TX(2), TX(15446)})}));
}
// tease 172644
Value w20282(const Call& c) { (void)c;      
return TX(15450);
}
// none 172813
Value w20328(const Call& c) { (void)c;     Value x_115285 = c[0]; Value D11_115286 = c[1]; 
(void)({ const Value t280436 = TX(3238); set(get(get(x_115285, NM(103), SITE(187731)), NM(2212), SITE(187732)), NM(101), t280436, SITE(187733)); t280436; });
(void)({ const double t280437 = 1.0; set(get(x_115285, NM(116), SITE(187734)), NM(2230), Value(t280437), SITE(187735)); t280437; });
(void)({ const Value t280438 = D11_115286; ({ const Value t280439[] = {get(x_115285, NM(103), SITE(187736))}; invoke(t280438, NM(2744), SITE(187737), t280439, uint32_t(1)); }); });
return TX(15659);
}
// function 173097
Value w20419(const Call& c) { (void)c;     Value x_115376 = c[0]; 
return Value(equal(get(x_115376, NM(1458), SITE(187921)), Value(1.0)));
}
// function 174070
Value w20547(const Call& c) { (void)c;     const Value t280881 = listOf(c[0]); Value n3_115619 = element(t280881, 0.0); Value name_115620 = element(t280881, 1.0); Value note2_115621 = element(t280881, 2.0); Value price2_115622 = element(t280881, 3.0); Value joke_115623 = element(t280881, 4.0); Value too_115624 = element(t280881, 5.0); 
return made(SHAPE(2826), {n3_115619, name_115620, note2_115621, price2_115622, Value(!!truthy(joke_115623)), listed({TX(2744), too_115624}), Value(true)});
}
// ok 174523
Value w20627(const Call& c) { (void)c;     Value s2_115737 = c[0]; 
return Value((Jmod(num(get(s2_115737, NM(2136), SITE(188345))), 2.0) == 0.0));
}
// text 174534
Value w20657(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115753 = c[0]; 
return glue({TX(16003), ({ const Value t281142[] = {({ const Value t281143[] = {r4_115753}; call(G.he_5828, undefined, t281143, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281142, uint32_t(1)); }), TX(16004)});
}
// function 174711
Value w20717(const Call& c) { (void)c;   const Value id_115820 = c.fn->held_()[0];  Value x_115828 = c[0]; 
return Value(({ Value t281333 = get(x_115828, NM(80), SITE(188519)); equal(t281333, Value(num(id_115820))); }));
}
// function 175270
Value w20777(const Call& c) { (void)c;     Value x_116015 = c[0]; 
return Value(!truthy(get(x_116015, NM(833), SITE(189159))));
}
// function 176529
Value w20859(const Call& c) { (void)c;     Value x_116198 = c[0]; 
return get(x_116198, NM(2311), SITE(189519));
}
// ch 176603
Value w20876(const Call& c) { (void)c;     Value label2_116227 = c[0]; Value d_116228 = c[1]; Value t282700 = c[2]; if (t282700.undef()) t282700 = Value(object()); Value x_116229 = t282700; 
return ({ Obj* t282701 = object(7); t282701->put(NM(2184), label2_116227); t282701->put(NM(1140), d_116228); t282701->put(NM(717), TX(2)); t282701->put(NM(718), Value(0.0)); t282701->put(NM(2188), Value(0.0)); t282701->put(NM(442), TX(2)); copyInto(t282701, x_116229); Value{t282701}; });
}
// function 176686
Value w20909(const Call& c) { Globals& G = *now_; (void)c;     Value x_116311 = c[0]; 
return ({ const Value t283200[] = {x_116311}; call(G.sec5_5758, undefined, t283200, uint32_t(1)); });
}
// function 176765
Value w20976(const Call& c) { Globals& G = *now_; (void)c;     Value x_116429 = c[0]; 
return get(element(G.GEAR_5872, x_116429), NM(91), SITE(190708));
}
// function 176794
Value w20989(const Call& c) { (void)c;   const Value c2_116448 = c.fn->held_()[0]; const Value now5_116449 = c.fn->held_()[1]; const Value s2_116446 = c.fn->held_()[2];  const Value t283847 = listOf(c[0]); Value k_116455 = element(t283847, 0.0); Value p_116456 = element(t283847, 1.0); 
return ({ Value t283848 = add(TX(4768), k_116455); f20987(t283848, get(p_116456, NM(126), SITE(190776)), c2_116448, now5_116449, s2_116446); });
}
// function 176822
Value w21015(const Call& c) { (void)c;     Value x_116500 = c[0]; 
return element(x_116500, 1.0);
}
// race 176910
Value w21055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116563 = c[0]; const Value t284158 = c[1]; needObject(t284158); Value began_116564 = get(t284158, NM(3077), SITE(191110)); Value done2_116565 = get(t284158, NM(862), SITE(191111)); Value home2_116566 = get(t284158, NM(690), SITE(191112)); 
const Value t284159 = get(self, NM(3876), SITE(191113)); needObject(t284159); Value S44_116567 = get(t284159, NM(863), SITE(191114)); Value applyCar2_116568 = get(t284159, NM(3972), SITE(191115)); Value go4_116569 = get(t284159, NM(1136), SITE(191116)); Value l_116570 = ({ const Value t284161 = ({ Value t284160 = G.LEVELS3_4808; element(t284160, get(run9_116563, NM(677), SITE(191117))); }); truthy(t284161) ? t284161 : element(G.LEVELS3_4808, 1.0); });
(void)({ const Value t284162 = self; ({ const Value t284163[] = {made(SHAPE(2915), {run9_116563, get(run9_116563, NM(1146), SITE(191118)), began_116564, done2_116565, home2_116566})}; invoke(t284162, NM(137), SITE(191119), t284163, uint32_t(1)); }); });
(void)({ const Value t284164 = get(run9_116563, NM(1458), SITE(191120)); set(S44_116567, NM(1458), t284164, SITE(191121)); t284164; });
(void)({ const Value t284165 = get(run9_116563, NM(677), SITE(191122)); set(S44_116567, NM(677), t284165, SITE(191123)); t284165; });
(void)({ const double t284166 = double(equal(get(run9_116563, NM(500), SITE(191124)), TX(3655))); set(S44_116567, NM(1895), Value(t284166), SITE(191125)); t284166; });
(void)({ const Value t284172 = ({ Obj* t284167 = object(7); copyInto(t284167, get(l_116570, NM(76), SITE(191126))); t284167->put(NM(488), get(get(S44_116567, NM(2548), SITE(191127)), NM(488), SITE(191128))); t284167->put(NM(63), get(get(S44_116567, NM(2548), SITE(191129)), NM(63), SITE(191130))); t284167->put(NM(189), get(get(S44_116567, NM(2548), SITE(191131)), NM(189), SITE(191132))); copyInto(t284167, ({ const Value t284168 = global(NM(50), SITE(191133)); ({ const Value t284169[] = {({ const Value t284170 = G.TASTE_4807; ({ const Value t284171[] = {Value(function(w21056, "", 1, {S44_116567}, 2))}; invoke(t284170, NM(16), SITE(191134), t284171, uint32_t(1)); }); })}; invoke(t284168, NM(1388), SITE(191135), t284169, uint32_t(1)); }); })); t284167->put(NM(2549), Value(2.0)); t284167->put(NM(2359), Value(1.0)); Value{t284167}; }); set(S44_116567, NM(2548), t284172, SITE(191136)); t284172; });
(void)({ const Value t284173 = self; ({ const Value t284174[] = {run9_116563}; invoke(t284173, NM(1145), SITE(191137), t284174, uint32_t(1)); }); });
(void)({ Value t284180 = get(S44_116567, NM(654), SITE(191141)); ({ const double t284179 = (truthy(get(run9_116563, NM(177), SITE(191140))) ? 62.0 : Jmax(40.0, ({ double t284178 = G.ROOM16_6031; (t284178 + ({ double t284177 = ({ Value t284176 = ({ const Value t284175 = get(self, NM(2540), SITE(191138)); truthy(t284175) ? t284175 : Value(80.0); }); (num(t284176) - G.ROOM16_6031); }); (t284177 * std::exp(((-num(get(run9_116563, NM(2370), SITE(191139)))) / 15.0))); })); }))); set(t284180, NM(2540), Value(t284179), SITE(191142)); t284179; }); });
(void)({ const Value t284181 = TX(52); set(S44_116567, NM(1230), t284181, SITE(191143)); t284181; });
(void)({ const Value t284182[] = {TX(52)}; call(go4_116569, undefined, t284182, uint32_t(1)); });
(void)call(applyCar2_116568, undefined, nullptr, uint32_t(0));
(void)({ const bool t284183 = true; set(get(S44_116567, NM(654), SITE(191144)), NM(220), Value(t284183), SITE(191145)); t284183; });
(void)({ const Value t284184 = get(self, NM(3876), SITE(191146)); ({ const Value t284185[] = {get(run9_116563, NM(467), SITE(191147)), get(S44_116567, NM(532), SITE(191148)), ({ Value t284187; t284187 = ({ const Value t284188 = get(run9_116563, NM(2211), SITE(191149)); if (t284188.none()) goto L284186; get(t284188, NM(532), SITE(191150)); }); L284186: t284187; })}; invoke(t284184, NM(2356), SITE(191151), t284185, uint32_t(3)); }); });
return undefined;
}
// function 177812
Value w21130(const Call& c) { (void)c;   const Value c2_116758 = c.fn->held_()[0];  Value p_116759 = c[0]; 
return ({ const Value t284787 = p_116759; ({ const Value t284788[] = {Value(0.37), Value(0.28), Value(function(w21131, "", 1, {}, 2)), ({ Value t284790 = ({ const Value t284789 = get(get(c2_116758, NM(103), SITE(191954)), NM(1237), SITE(191955)); !t284789.none() ? t284789 : Value((-0.02)); }); add(t284790, Value((0.003 * std::sin((num(get(c2_116758, NM(174), SITE(191956))) * 2.2))))); })}; invoke(t284787, NM(638), SITE(191957), t284788, uint32_t(4)); }); });
}
// function 178332
Value w21205(const Call& c) { (void)c;   const Value c2_116983 = c.fn->held_()[0];  Value p_116984 = c[0]; 
(void)({ const Value t285373 = p_116984; ({ const Value t285374[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_116983, NM(103), SITE(192526)), NM(2553), SITE(192527)), Value(false)) ? TX(16821) : TX(16822)), Value(0.0)}; invoke(t285373, NM(61), SITE(192528), t285374, uint32_t(6)); }); });
(void)({ const Value t285375 = p_116984; ({ const Value t285376[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116983, NM(174), SITE(192529))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116983, NM(174), SITE(192530))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4219), Value(0.006)}; invoke(t285375, NM(117), SITE(192531), t285376, uint32_t(3)); }); });
if (!equal(get(get(c2_116983, NM(103), SITE(192532)), NM(2553), SITE(192533)), Value(false))) {
{
double f3_116985 = Jmod((num(get(c2_116983, NM(174), SITE(192534))) * 0.7), 1.0);
(void)({ const Value t285377 = p_116984; ({ const Value t285378[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_116985 * 0.1))), Value(0.5), Value(1.3), glue({TX(16823), Value((0.5 * (1.0 - f3_116985))), TX(22)}), Value(0.008)}; invoke(t285377, NM(275), SITE(192535), t285378, uint32_t(7)); }); });
}
}
return undefined;
}
// key 178525
Value w21264(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6150;
}
// lift 178527
Value w21266(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6141;
}
// function 178808
Value w21302(const Call& c) { Globals& G = *now_; (void)c;   const double R6_117139 = num(c.fn->held_()[0]);  Value p2_117141 = c[0]; 
(void)({ const Value t285742 = p2_117141; ({ const Value t285743[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1843)}; invoke(t285742, NM(61), SITE(192821), t285743, uint32_t(5)); }); });
{ double e_117142 = 0.0;
for (; (e_117142 < 9.0); (e_117142 = (e_117142 + 1.0))) {
(void)({ const Value t285745 = p2_117141; ({ const Value t285746[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_117142 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_117142 * 0.024)))})}), TX(4321), Value(0.009)}; invoke(t285745, NM(117), SITE(192822), t285746, uint32_t(3)); }); });
} }
(void)({ const Value t285747 = p2_117141; ({ const Value t285748[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_117139)}), listed({Value((-0.07)), Value(R6_117139)})}), TX(16859)}; invoke(t285747, NM(124), SITE(192823), t285748, uint32_t(2)); }); });
for (Walk t285749(listed({Value((-0.048)), Value(0.048)})); t285749.next();) { Value q2_117143 = t285749.now();
{
(void)({ const Value t285750 = p2_117141; ({ const Value t285751[] = {listed({listed({Value((num(q2_117143) * 0.75)), Value(0.15)}), listed({q2_117143, Value(0.47)})}), TX(1867), Value(0.013)}; invoke(t285750, NM(496), SITE(192824), t285751, uint32_t(3)); }); });
(void)({ const Value t285752 = p2_117141; ({ const Value t285753[] = {Value((num(q2_117143) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1836), Value(1.0), Value(0.012)}; invoke(t285752, NM(61), SITE(192825), t285753, uint32_t(7)); }); });
}
}
(void)({ const Value t285754 = p2_117141; ({ const Value t285755[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6116, Value(0.0)}; invoke(t285754, NM(61), SITE(192826), t285755, uint32_t(6)); }); });
return undefined;
}
// function 179606
Value w21401(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117432 = c[0]; 
const Value t286418 = c2_117432; needObject(t286418); Value P15_117433 = get(t286418, NM(892), SITE(193315)); Value w_117434 = ({ const Value t286419[] = {TX(3160), get(P15_117433, NM(690), SITE(193316))}; construct(G.Way2_6083, t286419, uint32_t(2)); });
(void)({ const Value t286442 = ({ const Value t286440 = ({ const Value t286438 = ({ const Value t286436 = ({ const Value t286434 = ({ const Value t286432 = ({ const Value t286430 = ({ const Value t286428 = ({ const Value t286426 = ({ const Value t286424 = ({ const Value t286422 = ({ const Value t286420 = w_117434; ({ const Value t286421[] = {Value((-1.0))}; invoke(t286420, NM(169), SITE(193317), t286421, uint32_t(1)); }); }); ({ const Value t286423[] = {TX(117), Value(1.6)}; invoke(t286422, NM(1140), SITE(193318), t286423, uint32_t(2)); }); }); ({ const Value t286425[] = {Value(1.0)}; invoke(t286424, NM(169), SITE(193319), t286425, uint32_t(1)); }); }); ({ const Value t286427[] = {TX(1446), Value(1.2)}; invoke(t286426, NM(1140), SITE(193320), t286427, uint32_t(2)); }); }); ({ const Value t286429[] = {Value((num(get(P15_117433, NM(186), SITE(193321))) - 0.8)), Value(1.0)}; invoke(t286428, NM(1136), SITE(193322), t286429, uint32_t(2)); }); }); ({ const Value t286431[] = {Value(1.0)}; invoke(t286430, NM(169), SITE(193323), t286431, uint32_t(1)); }); }); ({ const Value t286433[] = {TX(1238), Value(1.8)}; invoke(t286432, NM(1140), SITE(193324), t286433, uint32_t(2)); }); }); ({ const Value t286435[] = {TX(1386), Value(1.4)}; invoke(t286434, NM(1140), SITE(193325), t286435, uint32_t(2)); }); }); ({ const Value t286437[] = {TX(1446), Value(1.2)}; invoke(t286436, NM(1140), SITE(193326), t286437, uint32_t(2)); }); }); ({ const Value t286439[] = {TX(1241), Value(1.6)}; invoke(t286438, NM(1140), SITE(193327), t286439, uint32_t(2)); }); }); ({ const Value t286441[] = {get(P15_117433, NM(690), SITE(193328)), Value(1.0)}; invoke(t286440, NM(1136), SITE(193329), t286441, uint32_t(2)); }); }); invoke(t286442, NM(101), SITE(193330), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117434, NM(174), SITE(193331)), listed({listed({Value((num(get(w_117434, NM(174), SITE(193332))) - 5.6)), TX(3160), TX(16952)})}), Value(array()), Value(function(w21402, "at", 1, {w_117434}, 2))});
}
// function 179639
Value w21413(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117455 = c[0]; 
const Value t286503 = c2_117455; needObject(t286503); Value P15_117456 = get(t286503, NM(892), SITE(193375)); double x_117457 = (num(get(P15_117456, NM(1799), SITE(193376))) - 0.5); Value w_117458 = ({ const Value t286504[] = {TX(3160), get(P15_117456, NM(690), SITE(193377))}; construct(G.Way2_6083, t286504, uint32_t(2)); });
(void)({ const Value t286507 = ({ const Value t286505 = w_117458; ({ const Value t286506[] = {Value(x_117457), Value(1.05)}; invoke(t286505, NM(1136), SITE(193378), t286506, uint32_t(2)); }); }); ({ const Value t286508[] = {Value(1.0)}; invoke(t286507, NM(169), SITE(193379), t286508, uint32_t(1)); }); });
Value t0_117459 = get(w_117458, NM(174), SITE(193380));
(void)({ const Value t286519 = ({ const Value t286517 = ({ const Value t286515 = ({ const Value t286513 = ({ const Value t286511 = ({ const Value t286509 = w_117458; ({ const Value t286510[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t286509, NM(1140), SITE(193381), t286510, uint32_t(3)); }); }); ({ const Value t286512[] = {TX(1604), Value(0.5)}; invoke(t286511, NM(1140), SITE(193382), t286512, uint32_t(2)); }); }); ({ const Value t286514[] = {TX(272), Value(1.6)}; invoke(t286513, NM(1140), SITE(193383), t286514, uint32_t(2)); }); }); ({ const Value t286516[] = {TX(1213), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.4))})})}; invoke(t286515, NM(1140), SITE(193384), t286516, uint32_t(3)); }); }); ({ const Value t286518[] = {get(P15_117456, NM(690), SITE(193385)), Value(1.05)}; invoke(t286517, NM(1136), SITE(193386), t286518, uint32_t(2)); }); }); invoke(t286519, NM(101), SITE(193387), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117458, NM(174), SITE(193388)), listed({listed({add(t0_117459, Value(1.1)), TX(3160), TX(16959)})}), listed({listed({add(t0_117459, Value(1.6)), TX(4710), Value(0.0), Value(0.8), add(t0_117459, Value(3.2))})}), Value(function(w21414, "at", 1, {w_117458, t0_117459, Value(x_117457)}, 2))});
}
// function 179669
Value w21424(const Call& c) { (void)c;   const Value P15_117477 = c.fn->held_()[0]; const Value t_117480 = c.fn->held_()[1];  Value p_117481 = c[0]; 
return ({ const Value t286581 = p_117481; ({ const Value t286582[] = {add(get(P15_117477, NM(690), SITE(193431)), Value(0.36)), Value(1.5), Value(function(w21425, "", 1, {t_117480}, 2))}; invoke(t286581, NM(638), SITE(193432), t286582, uint32_t(3)); }); });
}
// function 179719
Value w21443(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 179738
Value w21456(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8407;
}
// tyres 181640
Value w21713(const Call& c) { Globals& G = *now_; (void)c;     Value p_118094 = c[0]; Value x02_118095 = c[1]; Value n3_118096 = c[2]; Value hit3_118097 = c[3]; Value near14_118098 = c[4]; 
{ double q2_118099 = 0.0;
for (; less(Value(q2_118099), n3_118096, 0); (q2_118099 = (q2_118099 + 1.0))) {
{
double x_118100 = ({ double t288446 = (num(x02_118095) - (0.58 * q2_118099)); (t288446 - (num((truthy(q2_118099) ? Value(0.0) : hit3_118097)) * 0.8)); });
{ double e_118101 = 0.0;
for (; (e_118101 < 4.0); (e_118101 = (e_118101 + 1.0))) {
{
double y_118102 = (e_118101 * 0.215); double j_118103 = ((q2_118099 == 0.0) ? ({ double t288448 = (num(hit3_118097) * 0.12); (t288448 * std::sin((e_118101 * 2.4))); }) : 0.0);
(void)({ const Value t288449 = p_118094; ({ const Value t288450[] = {Value(((x_118100 - 0.57) + j_118103)), Value(y_118102), Value(0.56), Value(0.21), TX(1916), G.INK14_6241, Value(0.08)}; invoke(t288449, NM(61), SITE(194745), t288450, uint32_t(7)); }); });
(void)({ const Value t288451 = p_118094; ({ const Value t288452[] = {Value(((x_118100 - 0.57) + j_118103)), Value((y_118102 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t288453 = q2_118099; (t288453 + e_118101); })) & i32(1.0))) ? TX(5818) : TX(4749)), Value(0.0)}; invoke(t288451, NM(61), SITE(194746), t288452, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t288454 = p_118094; ({ const Value t288455[] = {Value((num(x02_118095) - (0.58 * num(n3_118096)))), Value(0.24), Value(({ double t288456 = ((0.58 * num(n3_118096)) - 0.02); (t288456 - (num(hit3_118097) * 0.5)); })), Value(0.05), TX(4430), Value(0.0)}; invoke(t288454, NM(61), SITE(194747), t288455, uint32_t(6)); }); });
return undefined;
}
// function 181775
Value w21732(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118181 = c.fn->held_()[0];   
Value g_118182 = get(({ Value t288661 = G.ART2_708; element(t288661, get(G23_118181, NM(532), SITE(194855))); }), NM(228), SITE(194856)); Value l_118183 = ({ const Value t288667 = ({ const Value t288666 = ({ const Value t288664 = (truthy(({ const Value t288662 = global(NM(122), SITE(194857)); ({ const Value t288663[] = {g_118182}; invoke(t288662, NM(773), SITE(194858), t288663, uint32_t(1)); }); })) ? g_118182 : listed({g_118182})); ({ const Value t288665[] = {Value(function(w21733, "", 1, {}, 2))}; invoke(t288664, NM(16), SITE(194859), t288665, uint32_t(1)); }); }); invoke(t288666, NM(212), SITE(194860), nullptr, uint32_t(0)); }); ({ const Value t288668[] = {Value(function(w21736, "", 1, {G23_118181}, 2))}; invoke(t288667, NM(70), SITE(194861), t288668, uint32_t(1)); }); });
if ((!equal(get(G23_118181, NM(83), SITE(194862)), TX(2744)) || !truthy(lengthOf(l_118183, SITE(194863))))) {
return listed({Value((num(get(get(G23_118181, NM(149), SITE(194864)), NM(7), SITE(194865))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_118184 = ({ const Value t288669 = l_118183; ({ const Value t288670[] = {Value(function(w21737, "", 2, {}, 2))}; invoke(t288669, NM(132), SITE(194866), t288670, uint32_t(1)); }); }); double top3_118185 = num(({ const Value t288671 = global(NM(14), SITE(194867)); ({ Arr* t288672 = array(1); spread(t288672, ({ const Value t288673 = l_118183; ({ const Value t288674[] = {Value(function(w21738, "", 1, {}, 2))}; invoke(t288673, NM(16), SITE(194868), t288674, uint32_t(1)); }); })); const Value t288672r = invoke(t288671, NM(130), SITE(194869), t288672->a, uint32_t(t288672->n)); keep(t288672); t288672r; }); })); Value head6_118186 = ({ const Value t288677 = ({ const Value t288675 = l_118183; ({ const Value t288676[] = {Value(function(w21739, "", 1, {Value(top3_118185)}, 2))}; invoke(t288675, NM(70), SITE(194870), t288676, uint32_t(1)); }); }); ({ const Value t288678[] = {Value(function(w21740, "", 2, {}, 2))}; invoke(t288677, NM(132), SITE(194871), t288678, uint32_t(1)); }); }); double a2_118187 = ({ double t288681 = ({ Value t288679 = element(head6_118186, 1.0); (num(t288679) - num(element(foot8_118184, 1.0))); }); std::atan2(t288681, ({ Value t288680 = element(foot8_118184, 0.0); (num(t288680) - num(element(head6_118186, 0.0))); })); });
return listed({Value((num(element(foot8_118184, 0.0)) - 0.06)), add(element(foot8_118184, 1.0), Value(0.13)), Value(a2_118187)});
}
// S38 182383
Value w21792(const Call& c) { Globals& G = *now_; (void)c;     Value t_118316 = c[0]; Value a2_118317 = c[1]; Value b_118318 = c[2]; 
return ({ const Value t288918[] = {Value(({ double t288919 = (num(t_118316) - num(a2_118317)); (t288919 / (num(b_118318) - num(a2_118317))); }))}; call(G.ease5_2424, undefined, t288918, uint32_t(1)); });
}
// at 183457
Value w21888(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118572 = c.fn->held_()[0]; const Value x_118571 = c.fn->held_()[1]; const Value G23_118570 = c.fn->held_()[2]; const Value t0_118573 = c.fn->held_()[3];  Value t_118574 = c[0]; 
Value m3_118575 = ({ const Value t289379 = w_118572; ({ const Value t289380[] = {t_118574}; invoke(t289379, NM(81), SITE(195374), t289380, uint32_t(1)); }); });
if (equal(get(m3_118575, NM(361), SITE(195375)), TX(1142))) {
(void)({ double t289382 = (num(x_118571) - 0.42); f6116(m3_118575, Value(t289382), Value(({ double t289381 = Jmin(1.25, (num(get(G23_118570, NM(227), SITE(195376))) * 0.72)); (t289381 + (0.06 * std::sin((num(t_118574) * 5.0)))); })), undefined); });
}
return made(SHAPE(2952), {m3_118575, (truthy(({ const Value t289383[] = {t_118574, add(t0_118573, Value(3.2)), add(t0_118573, Value(4.0))}; call(G.on10_6328, undefined, t289383, uint32_t(3)); })) ? listed({Value(function(w21889, "", 1, {t_118574, t0_118573, x_118571, G23_118570}, 2))}) : Value(array()))});
}
// function 183667
Value w21961(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118749 = c[0]; 
return listed({r4_118749, ({ const Value t289823 = get(element(G.OWN9_6281, r4_118749), NM(4429), SITE(195729)); truthy(t289823) ? t289823 : Value(array()); })});
}
// function 184203
Value w22022(const Call& c) { (void)c;   const Value b_118918 = c.fn->held_()[0]; const double m3_118921 = num(c.fn->held_()[1]); Box* e_118922 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118923 = c[0]; Value i_118924 = c[1]; 
(void)({ const Value t290367 = ({ const Value t290365 = b_118918; ({ const Value t290366[] = {i_118924}; invoke(t290365, NM(4164), SITE(196200), t290366, uint32_t(1)); }); }); ({ const Value t290368[] = {q2_118923}; invoke(t290367, NM(76), SITE(196201), t290368, uint32_t(1)); }); });
{ double n3_118925 = m3_118921;
for (; ({ double t290370 = n3_118925; less(Value(t290370), lengthOf(q2_118923, SITE(196202)), 2); }); (n3_118925 = (n3_118925 + 1.0))) {
{
Value s2_118926 = Value(0.0);
{ double k_118927 = (n3_118925 - m3_118921);
for (; ({ double t290372 = k_118927; (t290372 < n3_118925); }); (k_118927 = (k_118927 + 1.0))) {
(void)(s2_118926 = ({ Value t290373 = s2_118926; add(t290373, element(q2_118923, k_118927)); }));
} }
(void)(e_118922->v = ({ Value t290375 = e_118922->v; add(t290375, Value((({ Value t290374 = s2_118926; (num(t290374) * num(s2_118926)); }) / m3_118921))); }));
}
} }
return undefined;
}
// function 184309
Value w22031(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1482), SITE(196392)), NM(111), SITE(196393)))) {
{
(void)({ const Value t290544[] = {get(self, NM(2327), SITE(196395))}; call(global(NM(2556), SITE(196394)), undefined, t290544, uint32_t(1)); });
(void)({ const Value t290545 = null; set(self, NM(2327), t290545, SITE(196396)); t290545; });
}
} else {
if ((!truthy(get(self, NM(2220), SITE(196397))) || (({ Value t290546 = get(get(self, NM(2220), SITE(196398)), NM(4048), SITE(196399)); (num(t290546) - num(get(self, NM(1054), SITE(196400)))); }) > 0.4))) {
(void)({ const Value t290547 = self; invoke(t290547, NM(4435), SITE(196401), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line 184608
Value w22067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_119051 = c[0]; Value id_119052 = c[1]; 
Value w_119053 = who3_119051; Value got_119054 = (truthy(element(G.BY_6321, id_119052)) ? id_119052 : ({ Value t290997 = ({ const Value t290996 = get(self, NM(2855), SITE(196843)); Value t290995 = get(t290996, NM(2253), SITE(196841)); if (!truthy(t290995)) { t290995 = Value(object()); set(t290996, NM(2253), t290995, SITE(196842)); } t290995; }); f6655(t290997, who3_119051, id_119052, get(get(self, NM(296), SITE(196844)), NM(126), SITE(196845)), undefined); }));
if (truthy(got_119054)) {
(void)({ const Value t290998 = self; ({ const Value t290999[] = {w_119053, got_119054}; invoke(t290998, NM(4408), SITE(196846), t290999, uint32_t(2)); }); });
}
return undefined;
}
// function 184643
Value w22077(const Call& c) { (void)c;   const Value V5_119063 = c.fn->held_()[0];  Value q2_119066 = c[0]; 
return made(SHAPE(2941), {get(q2_119066, NM(80), SITE(196934)), ({ const Value t291076 = V5_119063; ({ const Value t291077[] = {get(q2_119066, NM(7), SITE(196935))}; invoke(t291076, NM(481), SITE(196936), t291077, uint32_t(1)); }); }), Value(({ Value t291080 = get(V5_119063, NM(456), SITE(196937)); (num(t291080) - ({ Value t291079 = ({ Value t291078 = get(q2_119066, NM(8), SITE(196938)); add(t291078, get(q2_119066, NM(140), SITE(196939))); }); (num(t291079) * num(get(V5_119063, NM(152), SITE(196940)))); })); })), Value(({ Value t291081 = get(q2_119066, NM(4), SITE(196941)); (num(t291081) * num(get(V5_119063, NM(152), SITE(196942)))); })), Value(({ Value t291082 = get(q2_119066, NM(140), SITE(196943)); (num(t291082) * num(get(V5_119063, NM(152), SITE(196944)))); }))});
}
// sec6 185606
Value w22253(const Call& c) { (void)c;     Value v_119567 = c[0]; 
return ({ const Value t292430 = Value(num(v_119567)); ({ const Value t292431[] = {Value(3.0)}; invoke(t292430, NM(437), SITE(198237), t292431, uint32_t(1)); }); });
}
// function 185696
Value w22260(const Call& c) { Globals& G = *now_; (void)c;   const double w_119589 = num(c.fn->held_()[0]); const double l_119588 = num(c.fn->held_()[1]);  Value p3_119590 = c[0]; 
return ({ const Value t292508 = p3_119590; ({ const Value t292509[] = {Value(0.0), Value(((-w_119589) / 2.0)), Value(l_119588), Value(w_119589), TX(4450), G.INK16_6411, Value((w_119589 / 2.0))}; invoke(t292508, NM(61), SITE(198274), t292509, uint32_t(7)); }); });
}
// box 186535
Value w22387(const Call& c) { (void)c;     Value v_120070 = c[0]; 
return listed({Value((((-num(v_120070)) / 2.0) - 0.5)), Value(((num(v_120070) / 2.0) + 1.8))});
}
// glass 187288
Value w22462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_120406 = c[0]; 
const Value t294795 = self; needObject(t294795); Value x_120407 = get(t294795, NM(7), SITE(200034)); Value T6_120408 = get(t294795, NM(807), SITE(200035)); double s2_120409 = ({ Value t294796 = get(get(self, NM(1464), SITE(200036)), NM(103), SITE(200037)); (num(t294796) * (truthy(get(self, NM(34), SITE(200038))) ? 1.5 : 1.0)); }); Value R6_120410 = ({ const Value t294798 = self; Value t294797 = get(t294798, NM(1983), SITE(200039)); if (!truthy(t294797)) { t294797 = ({ const Value t294799 = global(NM(122), SITE(200041)); ({ const Value t294800[] = {made(SHAPE(6), {Value(150.0)}), Value(function(w22463, "", 2, {}, 2))}; invoke(t294799, NM(123), SITE(200042), t294800, uint32_t(2)); }); }); set(t294798, NM(1983), t294797, SITE(200040)); } t294797; }); double n3_120411 = Jmin(150.0, Jround((({ Value t294801 = get(get(get(self, NM(207), SITE(200043)), NM(2962), SITE(200044)), NM(4), SITE(200045)); (num(t294801) * num(get(get(get(self, NM(207), SITE(200046)), NM(2962), SITE(200047)), NM(140), SITE(200048)))); }) / 850.0))); double rest5_120412 = (1.0 - num(get(get(self, NM(1464), SITE(200049)), NM(125), SITE(200050))));
if ((rest5_120412 > 0.02)) {
{
Value X_120415 = ({ Value t294802 = get(V5_120406, NM(7), SITE(200051)); add(t294802, Value((num(get(V5_120406, NM(4), SITE(200052))) * 0.62))); }); Value Y_120416 = ({ Value t294803 = get(V5_120406, NM(8), SITE(200053)); add(t294803, Value((num(get(V5_120406, NM(140), SITE(200054))) * 0.2))); });
(void)({ double t294804 = (num(get(V5_120406, NM(4), SITE(200055))) * 0.2); double t294805 = (num(get(V5_120406, NM(4), SITE(200056))) * 0.15); f2046(x_120407, X_120415, Y_120416, Value(t294804), Value(t294805), G.WARM28_6501, Value((0.17 * rest5_120412))); });
(void)({ Value t294806 = add(Y_120416, Value(5.0)); f2046(x_120407, X_120415, t294806, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_120412))); });
}
}
(void)({ const Value t294807 = TX(17654); set(x_120407, NM(27), t294807, SITE(200057)); t294807; });
(void)({ const Value t294808 = x_120407; invoke(t294808, NM(119), SITE(200058), nullptr, uint32_t(0)); });
{ double i_120417 = 0.0;
for (; (i_120417 < n3_120411); (i_120417 = (i_120417 + 1.0))) {
{
const Value t294810 = listOf(element(R6_120410, i_120417)); Value a2_120418 = element(t294810, 0.0); Value b_120419 = element(t294810, 1.0); Value r4_120420 = element(t294810, 2.0); Value X_120421 = ({ Value t294811 = get(V5_120406, NM(7), SITE(200059)); add(t294811, Value((num(a2_120418) * num(get(V5_120406, NM(4), SITE(200060)))))); }); Value Y_120422 = ({ Value t294812 = get(V5_120406, NM(8), SITE(200061)); add(t294812, Value((num(b_120419) * num(get(V5_120406, NM(140), SITE(200062)))))); });
(void)({ const Value t294813 = x_120407; ({ const Value t294814[] = {add(X_120421, Value((num(r4_120420) * s2_120409))), Y_120422}; invoke(t294813, NM(326), SITE(200063), t294814, uint32_t(2)); }); });
(void)({ const Value t294815 = x_120407; ({ const Value t294816[] = {X_120421, Y_120422, Value((num(r4_120420) * s2_120409)), Value(((num(r4_120420) * s2_120409) * 1.2)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294815, NM(324), SITE(200064), t294816, uint32_t(7)); }); });
}
} }
(void)({ const Value t294817 = x_120407; invoke(t294817, NM(204), SITE(200065), nullptr, uint32_t(0)); });
(void)({ const Value t294818 = TX(17655); set(x_120407, NM(27), t294818, SITE(200066)); t294818; });
(void)({ const Value t294819 = x_120407; invoke(t294819, NM(119), SITE(200067), nullptr, uint32_t(0)); });
{ double i_120423 = 0.0;
for (; (i_120423 < n3_120411); (i_120423 = (i_120423 + 1.0))) {
{
const Value t294821 = listOf(element(R6_120410, i_120423)); Value a2_120424 = element(t294821, 0.0); Value b_120425 = element(t294821, 1.0); Value r4_120426 = element(t294821, 2.0); Value X_120427 = ({ Value t294822 = get(V5_120406, NM(7), SITE(200068)); add(t294822, Value((num(a2_120424) * num(get(V5_120406, NM(4), SITE(200069)))))); }); Value Y_120428 = ({ Value t294824 = ({ Value t294823 = get(V5_120406, NM(8), SITE(200070)); add(t294823, Value((num(b_120425) * num(get(V5_120406, NM(140), SITE(200071)))))); }); add(t294824, Value(((num(r4_120426) * s2_120409) * 0.5))); });
(void)({ const Value t294825 = x_120407; ({ const Value t294826[] = {add(X_120427, Value(((num(r4_120426) * s2_120409) * 0.62))), Y_120428}; invoke(t294825, NM(326), SITE(200072), t294826, uint32_t(2)); }); });
(void)({ const Value t294827 = x_120407; ({ const Value t294828[] = {X_120427, Y_120428, Value(((num(r4_120426) * s2_120409) * 0.62)), Value(((num(r4_120426) * s2_120409) * 0.45)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294827, NM(324), SITE(200073), t294828, uint32_t(7)); }); });
}
} }
(void)({ const Value t294829 = x_120407; invoke(t294829, NM(204), SITE(200074), nullptr, uint32_t(0)); });
{ Box* j_120429 = box(Value(0.0));
for (bool t294830 = false;; t294830 = true) { if (t294830) { j_120429 = box(j_120429->v); (j_120429->v = Value((num(j_120429->v) + 1.0)));
 } if (!({ Value t294831 = j_120429->v; less(t294831, Value((truthy(get(self, NM(433), SITE(200075))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t294832 = listOf(f380(T6_120408, Value(0.075), j_120429->v, Value(5.0))); Value u_120430 = element(t294832, 0.0); Value r4_120431 = element(t294832, 1.0); double y_120432 = ((num(u_120430) * 1.15) - 0.06); double go4_120433 = ({ double t294834 = (y_120432 + (0.022 * std::sin(num(({ double t294833 = (num(u_120430) * 41.0); add(Value(t294833), j_120429->v); }))))); (t294834 + (0.012 * std::sin((num(u_120430) * 97.0)))); }); double q2_120435 = ((1.7 + (1.1 * num(({ const Value t294835[] = {Value(2.0)}; call(r4_120431, undefined, t294835, uint32_t(1)); })))) * s2_120409);
{ double e_120437 = 0.0;
for (; (e_120437 < 7.0); (e_120437 = (e_120437 + 1.0))) {
{
double v0_120438 = (go4_120433 - (e_120437 * 0.032)); double v1_120439 = (v0_120438 - 0.032);
(void)({ const Value t294837 = glue({TX(17652), Value((0.24 * (1.0 - (e_120437 / 7.0)))), TX(22)}); set(x_120407, NM(289), t294837, SITE(200076)); t294837; });
(void)({ const double t294838 = ((q2_120435 * 0.7) * (1.0 - (e_120437 * 0.08))); set(x_120407, NM(290), Value(t294838), SITE(200077)); t294838; });
(void)({ const Value t294839 = x_120407; invoke(t294839, NM(119), SITE(200078), nullptr, uint32_t(0)); });
(void)({ const Value t294840 = x_120407; ({ const Value t294841[] = {f22464(v0_120438, V5_120406, r4_120431, j_120429, s2_120409), ({ Value t294842 = get(V5_120406, NM(8), SITE(200079)); add(t294842, Value((v0_120438 * num(get(V5_120406, NM(140), SITE(200080)))))); })}; invoke(t294840, NM(326), SITE(200081), t294841, uint32_t(2)); }); });
(void)({ const Value t294843 = x_120407; ({ const Value t294844[] = {f22464(v1_120439, V5_120406, r4_120431, j_120429, s2_120409), ({ Value t294845 = get(V5_120406, NM(8), SITE(200082)); add(t294845, Value((v1_120439 * num(get(V5_120406, NM(140), SITE(200083)))))); })}; invoke(t294843, NM(276), SITE(200084), t294844, uint32_t(2)); }); });
(void)({ const Value t294846 = x_120407; invoke(t294846, NM(291), SITE(200085), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t294847 = TX(17656); set(x_120407, NM(27), t294847, SITE(200086)); t294847; });
(void)({ const Value t294848 = x_120407; invoke(t294848, NM(119), SITE(200087), nullptr, uint32_t(0)); });
(void)({ const Value t294849 = x_120407; ({ const Value t294850[] = {f22464(go4_120433, V5_120406, r4_120431, j_120429, s2_120409), ({ Value t294851 = get(V5_120406, NM(8), SITE(200088)); add(t294851, Value((go4_120433 * num(get(V5_120406, NM(140), SITE(200089)))))); }), Value(q2_120435), Value((q2_120435 * 1.5)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294849, NM(324), SITE(200090), t294850, uint32_t(7)); }); });
(void)({ const Value t294852 = x_120407; invoke(t294852, NM(204), SITE(200091), nullptr, uint32_t(0)); });
(void)({ const Value t294853 = TX(17657); set(x_120407, NM(27), t294853, SITE(200092)); t294853; });
(void)({ const Value t294854 = x_120407; invoke(t294854, NM(119), SITE(200093), nullptr, uint32_t(0)); });
(void)({ const Value t294855 = x_120407; ({ const Value t294856[] = {f22464(go4_120433, V5_120406, r4_120431, j_120429, s2_120409), add(({ Value t294857 = get(V5_120406, NM(8), SITE(200094)); add(t294857, Value((go4_120433 * num(get(V5_120406, NM(140), SITE(200095)))))); }), Value((q2_120435 * 0.7))), Value((q2_120435 * 0.6)), Value((q2_120435 * 0.5)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294855, NM(324), SITE(200096), t294856, uint32_t(7)); }); });
(void)({ const Value t294858 = x_120407; invoke(t294858, NM(204), SITE(200097), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// still 187730
Value w22537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t295404 = ({ Value t295401; t295401 = ({ const Value t295402 = get(self, NM(3876), SITE(200423)); const Value t295403 = get(t295402, NM(2584), SITE(200424)); if (t295403.none()) goto L295400; call(t295403, t295402, nullptr, uint32_t(0)); }); L295400: t295401; }); !t295404.none() ? t295404 : Value(2.0); })));
}
// constructor 188165
Value w22593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120904 = c[0]; 
(void)({ const Value t295978[] = {app_120904, TX(17811), listed({TX(4825), TX(1143), TX(4714), TX(4709), TX(1442), TX(4934), TX(1240), TX(4685)})}; superCall(self, c.fn, t295978, uint32_t(3), fresh); });
(void)({ const Value t295979 = get(self, NM(488), SITE(200885)); ({ const Value t295980[] = {TX(17615), TX(17812)}; invoke(t295979, NM(106), SITE(200886), t295980, uint32_t(2)); }); });
return self;
}
// kid 189373
Value w22775(const Call& c) { (void)c;     Value q2_121576 = c[0]; 
return made(SHAPE(3117), {Value(8.6), Value(9.0), listed({TX(11733), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1442), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4242), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1442), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4242), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1442), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4242), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4727), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11919), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22776, "live", 2, {}, 2)), Value(function(w22783, "over", 1, {}, 2))});
}
// function 189859
Value w22862(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_121803 = c[0]; 
Value a2_121804 = ({ const Value t298302 = self; invoke(t298302, NM(270), SITE(201997), nullptr, uint32_t(0)); });
if (truthy(a2_121804)) {
(void)({ const Value t298303 = self; ({ const Value t298304[] = {p2_121803, a2_121804}; invoke(t298303, NM(214), SITE(201998), t298304, uint32_t(2)); }); });
}
return undefined;
}
// shed3 190375
Value w22911(const Call& c) { Globals& G = *now_; (void)c;     Value p_122038 = c[0]; Value w_122039 = c[1]; Value h4_122040 = c[2]; Value wet7_122041 = c[3]; 
(void)({ const Value t298732[] = {p_122038, Value((-0.1)), add(w_122039, Value(0.2)), add(h4_122040, Value(0.2)), TX(18174), Value(0.26)}; call(G.planks3_6598, undefined, t298732, uint32_t(6)); });
(void)({ const Value t298733 = p_122038; ({ const Value t298734[] = {Value((-0.1)), Value((-2.0)), add(w_122039, Value(0.2)), Value(2.0), ({ const Value t298735 = p_122038; ({ const Value t298736[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18175)}), listed({Value(1.0), TX(18176)})}; invoke(t298735, NM(127), SITE(202187), t298736, uint32_t(6)); }); }), Value(0.0)}; invoke(t298733, NM(61), SITE(202188), t298734, uint32_t(6)); }); });
{ double i_122042 = 0.0;
for (; (i_122042 < 6.0); (i_122042 = (i_122042 + 1.0))) {
(void)({ const Value t298738 = p_122038; ({ const Value t298739[] = {Value((num(({ const Value t298740[] = {Value(i_122042), Value(1.0)}; call(G.hash_268, undefined, t298740, uint32_t(2)); })) * num(w_122039))), Value(((-0.1) - (0.25 * num(({ const Value t298741[] = {Value(i_122042), Value(2.0)}; call(G.hash_268, undefined, t298741, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18177), Value(0.0)}; invoke(t298738, NM(472), SITE(202189), t298739, uint32_t(6)); }); });
} }
(void)({ const Value t298742 = p_122038; ({ const Value t298743[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_122041) ? ({ const Value t298744 = p_122038; ({ const Value t298745[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18178)}), listed({Value(1.0), TX(18179)})}; invoke(t298744, NM(127), SITE(202190), t298745, uint32_t(6)); }); }) : ({ const Value t298746 = p_122038; ({ const Value t298747[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18180)}), listed({Value(0.4), TX(18181)}), listed({Value(1.0), TX(18182)})}; invoke(t298746, NM(127), SITE(202191), t298747, uint32_t(7)); }); })), TX(12118), Value(0.0), Value(0.07)}; invoke(t298742, NM(61), SITE(202192), t298743, uint32_t(8)); }); });
(void)({ const Value t298748 = p_122038; ({ const Value t298749[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_122041) ? TX(18183) : TX(18184)), Value(0.0)}; invoke(t298748, NM(61), SITE(202193), t298749, uint32_t(6)); }); });
(void)({ const Value t298750 = p_122038; ({ const Value t298751[] = {Value(2.15), Value(1.3), Value(function(w22912, "", 1, {}, 2))}; invoke(t298750, NM(638), SITE(202194), t298751, uint32_t(3)); }); });
(void)({ const Value t298752 = p_122038; ({ const Value t298753[] = {Value(2.0), Value(0.0), Value(function(w22913, "", 1, {}, 2))}; invoke(t298752, NM(638), SITE(202195), t298753, uint32_t(3)); }); });
(void)({ const Value t298754 = p_122038; ({ const Value t298755[] = {Value(4.05), Value(0.0), Value(function(w22914, "", 1, {}, 2))}; invoke(t298754, NM(638), SITE(202196), t298755, uint32_t(3)); }); });
(void)({ const Value t298756 = p_122038; ({ const Value t298757[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18185)}; invoke(t298756, NM(61), SITE(202197), t298757, uint32_t(5)); }); });
(void)({ const Value t298758 = p_122038; ({ const Value t298759[] = {TX(4147), Value(4.78), Value(2.36), Value(0.16), TX(4133)}; invoke(t298758, NM(174), SITE(202198), t298759, uint32_t(5)); }); });
(void)({ const Value t298760 = p_122038; ({ const Value t298761[] = {TX(18186), Value(4.78), Value(2.14), Value(0.11), TX(17752)}; invoke(t298760, NM(174), SITE(202199), t298761, uint32_t(5)); }); });
(void)({ const Value t298762 = p_122038; ({ const Value t298763[] = {TX(18187), Value(4.78), Value(1.98), Value(0.11), TX(17752)}; invoke(t298762, NM(174), SITE(202200), t298763, uint32_t(5)); }); });
return undefined;
}
// function 192063
Value w23221(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122901 = c[0]; 
(void)({ const Value t301167 = p2_122901; ({ const Value t301168[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1867), Value(0.014)}; invoke(t301167, NM(496), SITE(203308), t301168, uint32_t(3)); }); });
(void)({ const Value t301169 = p2_122901; ({ const Value t301170[] = {Value(0.0), Value(0.0), Value(0.022), TX(5025), G.INK22_6622, Value(0.002)}; invoke(t301169, NM(171), SITE(203309), t301170, uint32_t(6)); }); });
(void)f6786(p2_122901, TX(4985), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t301171 = object(2); copyInto(t301171, get(G.CUFF_6675, NM(2233), SITE(203310))); t301171->put(NM(370), Value((-1.0))); Value{t301171}; }));
return undefined;
}
// sweet 192134
Value w23237(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122947 = c[0]; 
return ({ const Value t301269[] = {Value(0.8), Value(0.0), Value(function(w23238, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4709), Value((-4.0)), Value(0.5)})}), Value(function(w23239, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301269, uint32_t(4)); });
}
// function 192134
Value w23238(const Call& c) { Globals& G = *now_; (void)c;     Value p_122948 = c[0]; Value w_122949 = c[1]; Value h4_122950 = c[2]; 
(void)({ const Value t301270[] = {p_122948, w_122949, h4_122950, TX(18607)}; call(G.boards11_6678, undefined, t301270, uint32_t(4)); });
return undefined;
}
// function 192556
Value w23308(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123162 = c.fn->held_()[0];  const Value t301870 = listOf(c[0]); Value w_123163 = element(t301870, 0.0); Value t_123164 = element(t301870, 1.0); 
return glue({TX(2862), (truthy(w_123163) ? glue({TX(14165), ({ const Value t301871[] = {({ const Value t301872[] = {w_123163}; call(G.NAME3_6690, undefined, t301872, uint32_t(1)); })}; call(h4_123162, undefined, t301871, uint32_t(1)); }), TX(18652)}) : TX(2)), ({ const Value t301873[] = {t_123164}; call(h4_123162, undefined, t301873, uint32_t(1)); }), TX(2804)});
}
// function 192634
Value w23318(const Call& c) { (void)c;   const Value h4_123177 = c.fn->held_()[0];  Value c2_123180 = c[0]; 
return glue({TX(18662), get(c2_123180, NM(152), SITE(203988)), TX(14238), (truthy(get(c2_123180, NM(442), SITE(203989))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t301996[] = {get(c2_123180, NM(2184), SITE(203990))}; call(h4_123177, undefined, t301996, uint32_t(1)); }), TX(2964), ({ const Value t301997[] = {({ const Value t301998 = get(c2_123180, NM(442), SITE(203991)); truthy(t301998) ? t301998 : get(c2_123180, NM(717), SITE(203992)); })}; call(h4_123177, undefined, t301997, uint32_t(1)); }), TX(14231)});
}
// course 192737
Value w23336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123212 = c[0]; 
Value q2_123213 = ({ const Value t302102 = get(self, NM(833), SITE(204087)); ({ const Value t302103[] = {id_123212}; invoke(t302102, NM(75), SITE(204088), t302103, uint32_t(1)); }); });
if (!truthy(q2_123213)) {
{
Value course2_123214 = ({ const Value t302104[] = {id_123212}; call(G.courseOf_5326, undefined, t302104, uint32_t(1)); }); Value t_123215 = f5517(course2_123214, MISSING);
(void)({ const Value t302105 = get(self, NM(833), SITE(204089)); ({ const Value t302106[] = {id_123212, (q2_123213 = ({ Obj* t302107 = object(4); t302107->put(NM(1831), course2_123214); t302107->put(NM(1565), ({ const Value t302108[] = {course2_123214, get(course2_123214, NM(515), SITE(204090))}; construct(G.Track2_5656, t302108, uint32_t(2)); })); copyInto(t302107, t_123215); t302107->put(NM(2090), ({ const Value t302109[] = {f5522(course2_123214, MISSING)}; call(G.ways_5500, undefined, t302109, uint32_t(1)); })); Value{t302107}; }))}; invoke(t302105, NM(76), SITE(204091), t302106, uint32_t(2)); }); });
}
}
return q2_123213;
}
// sky2 192853
Value w23373(const Call& c) { Globals& G = *now_; (void)c;     Value p_123335 = c[0]; Value w_123336 = c[1]; Value h4_123337 = c[2]; Value o_123338 = c[3]; 
Value H7_123339 = ({ const Value t302445 = ({ Value t302444 = G.SKY4_6732; element(t302444, get(o_123338, NM(633), SITE(204445))); }); truthy(t302445) ? t302445 : element(G.SKY4_6732, 2.0); });
(void)({ Arr* t302446 = array(4); t302446->push(p_123335); t302446->push(w_123336); t302446->push(h4_123337); spread(t302446, H7_123339); const Value t302446r = call(G.night10_6586, undefined, t302446->a, uint32_t(t302446->n)); keep(t302446); t302446r; });
if (equal(get(o_123338, NM(633), SITE(204446)), Value(6.0))) {
(void)({ const Value t302447[] = {p_123335, w_123336, h4_123337, Value(2.2), Value(26.0)}; call(G.stars2_6716, undefined, t302447, uint32_t(5)); });
} else {
{
(void)({ const Value t302448[] = {p_123335, Value((num(w_123336) * 0.2)), Value((num(h4_123337) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6715, undefined, t302448, uint32_t(5)); });
(void)({ const Value t302449[] = {p_123335, Value((num(w_123336) * 0.74)), Value((num(h4_123337) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6715, undefined, t302449, uint32_t(5)); });
}
}
return undefined;
}
// live 193409
Value w23470(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123688 = c.fn->held_()[0]; const Value W9_123687 = c.fn->held_()[1]; const Value q2_123686 = c.fn->held_()[2];  Value p_123690 = c[0]; Value t_123691 = c[1]; 
for (Walk t303174(listed({listed({Value((num(e_123688) - 1.2)), TX(3235), TX(1240)}), listed({add(e_123688, Value(0.1)), TX(18871), TX(1432)}), listed({add(e_123688, Value(2.2)), TX(15140), TX(1432)}), listed({add(e_123688, Value(3.3)), TX(3496), TX(1240)})})); t303174.next();) { const Value t303175 = listOf(t303174.now()); Value a2_123692 = element(t303175, 0.0); Value who3_123693 = element(t303175, 1.0); Value pose4_123694 = element(t303175, 2.0);
if (less(a2_123692, Value((num(W9_123687) - 0.2)), 0)) {
(void)({ const Value t303176[] = {p_123690, a2_123692, who3_123693, made(SHAPE(3242), {add(t_123691, a2_123692), pose4_123694, Value((less(a2_123692, add(e_123688, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6711 - 0.06))}; call(G.man2_6577, undefined, t303176, uint32_t(5)); });
}
}
(void)({ const Value t303177[] = {p_123690, q2_123686, Value((0.5 + (num(({ const Value t303178[] = {get(q2_123686, NM(1077), SITE(204738))}; call(G.long3_6579, undefined, t303178, uint32_t(1)); })) / 2.0))), t_123691, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6755, undefined, t303177, uint32_t(5)); });
(void)({ const Value t303179[] = {p_123690, add(e_123688, Value(0.62)), TX(3155), made(SHAPE(1202), {t_123691, (less(t_123691, Value(1.8), 0) ? TX(1240) : (less(t_123691, Value(3.4), 0) ? TX(1379) : TX(1240)))})}; call(G.man2_6577, undefined, t303179, uint32_t(4)); });
(void)({ const Value t303180[] = {p_123690, add(e_123688, Value(2.15)), TX(3160), made(SHAPE(3101), {t_123691, Value((-1.0)), (less(t_123691, Value(3.4), 0) ? TX(1379) : TX(1432))})}; call(G.man2_6577, undefined, t303180, uint32_t(4)); });
if (less(t_123691, Value(3.6), 0)) {
(void)({ const Value t303181[] = {p_123690, ({ const Value t303182[] = {add(e_123688, Value(1.72)), add(e_123688, Value(1.08)), ({ const Value t303183[] = {t_123691, Value(1.8), Value(2.8)}; call(G.st5_6524, undefined, t303183, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303182, uint32_t(3)); }), Value(1.04)}; call(G.pack_6751, undefined, t303181, uint32_t(3)); });
}
(void)({ const Value t303184[] = {p_123690, Value((num(W9_123687) - 0.55)), TX(15136), made(SHAPE(3101), {t_123691, Value((-1.0)), TX(1432)})}; call(G.man2_6577, undefined, t303184, uint32_t(4)); });
return undefined;
}
// function 193600
Value w23514(const Call& c) { (void)c;      
return Value(0.0);
}
// box 194074
Value w23597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123938 = c[0]; Value t304207 = c[1]; if (t304207.undef()) t304207 = get(g_123938, NM(2183), SITE(205809)); Value rows6_123939 = t304207; 
if (equal(get(g_123938, NM(83), SITE(205810)), TX(3224))) {
return ({ const Value t304208 = self; ({ const Value t304209[] = {g_123938}; invoke(t304208, NM(1687), SITE(205811), t304209, uint32_t(1)); }); });
}
return glue({TX(18958), (truthy(get(g_123938, NM(1459), SITE(205812))) ? TX(18959) : TX(2)), TX(5098), (truthy(get(g_123938, NM(107), SITE(205814))) ? glue({TX(18960), ({ const Value t304210[] = {get(g_123938, NM(107), SITE(205813))}; call(G.h3_6769, undefined, t304210, uint32_t(1)); }), TX(18961)}) : TX(2)), (truthy(get(g_123938, NM(39), SITE(205816))) ? glue({TX(2862), ({ const Value t304211[] = {get(g_123938, NM(39), SITE(205815))}; call(G.h3_6769, undefined, t304211, uint32_t(1)); }), TX(2804)}) : TX(2)), ({ const Value t304214 = ({ const Value t304212 = rows6_123939; ({ const Value t304213[] = {Value(function(w23598, "", 1, {self}, 2))}; invoke(t304212, NM(16), SITE(205817), t304213, uint32_t(1)); }); }); ({ const Value t304215[] = {TX(2)}; invoke(t304214, NM(17), SITE(205818), t304215, uint32_t(1)); }); }), TX(2849)});
}
// function 194258
Value w23692(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_124147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_124151 = c[0]; 
return glue({(truthy(({ const bool t304865 = ({ Value t304864 = get(l_124151, NM(8), SITE(206476)); !equal(t304864, y_124147->v); }); !t304865 ? Value(t304865) : (y_124147->v = get(l_124151, NM(8), SITE(206477))); })) ? glue({TX(19128), get(l_124151, NM(8), SITE(206475)), TX(2849)}) : TX(2)), TX(19129), get(l_124151, NM(152), SITE(206478)), TX(19130), get(l_124151, NM(4), SITE(206479)), TX(19131), ({ const Value t304866[] = {get(l_124151, NM(174), SITE(206480))}; call(G.h3_6769, undefined, t304866, uint32_t(1)); }), ({ const Value t304870 = ({ const Value t304868 = ({ const Value t304867[] = {get(get(self, NM(3876), SITE(206481)), NM(1645), SITE(206482)), get(self, NM(103), SITE(206483)), l_124151}; call(G.kept16_6436, undefined, t304867, uint32_t(3)); }); ({ const Value t304869[] = {Value(function(w23693, "", 1, {self}, 2))}; invoke(t304868, NM(16), SITE(206484), t304869, uint32_t(1)); }); }); ({ const Value t304871[] = {TX(2)}; invoke(t304870, NM(17), SITE(206485), t304871, uint32_t(1)); }); }), TX(18680)});
}
// function 194299
Value w23714(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_124192 = c.fn->held_()[0];  Value c2_124195 = c[0]; 
bool sure3_124196 = ({ Value t305096 = get(self, NM(527), SITE(206695)); equal(t305096, ({ const Value t305094 = global(NM(2616), SITE(206696)); ({ const Value t305095[] = {get(c2_124195, NM(1140), SITE(206697))}; invoke(t305094, NM(2617), SITE(206698), t305095, uint32_t(1)); }); })); });
return glue({TX(19004), Value((num(({ const Value t305097 = get(self, NM(100), SITE(206699)); ({ const Value t305098[] = {c2_124195}; invoke(t305097, NM(2), SITE(206700), t305098, uint32_t(1)); }); })) - 1.0)), TX(5155), (sure3_124196 ? TX(15061) : TX(2)), TX(67), (equal(get(c2_124195, NM(442), SITE(206701)), TX(16044)) ? TX(5281) : TX(2)), TX(14238), (truthy(get(c2_124195, NM(442), SITE(206702))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t305099[] = {made(SHAPE(1201), {get(g_124192, NM(1396), SITE(206703)), get(c2_124195, NM(1232), SITE(206704))})}; call(G.pic3_6762, undefined, t305099, uint32_t(1)); }), TX(14165), (sure3_124196 ? TX(19171) : ({ const Value t305100[] = {get(c2_124195, NM(2184), SITE(206705))}; call(G.h3_6769, undefined, t305100, uint32_t(1)); })), TX(17617), (truthy(get(c2_124195, NM(442), SITE(206707))) ? ({ const Value t305101[] = {get(c2_124195, NM(442), SITE(206706))}; call(G.h3_6769, undefined, t305101, uint32_t(1)); }) : ({ const Value t305102[] = {c2_124195}; call(G.sum4_6772, undefined, t305102, uint32_t(1)); })), TX(18998)});
}
// unpark 195608
Value w23847(const Call& c) { Globals& G = *now_; (void)c;     Value t_124392 = c[0]; 
if (truthy(({ const Value t306010 = ({ const Value t306009 = ({ const bool t306008 = !truthy(G.handOn_6909); t306008 ? Value(t306008) : G.aided_6861; }); truthy(t306009) ? t306009 : Value(G.pulled_6914); }); truthy(t306010) ? t306010 : Value((!G.handSelf_6912 && less(G.drawn_6931, Value(0.0), 1))); }))) {
return undefined;
}
Value g_124393 = get(t_124392, NM(38), SITE(207592));
if (!truthy(g_124393)) {
(void)(G.heldIn_6929 = Value(0.0));
}
if (!G.handSelf_6912) {
{
if ((((((!equal(get(G.S43_6810, NM(1230), SITE(207593)), TX(52)) && less(get(G.S43_6810, NM(2027), SITE(207594)), Value(0.05), 1)) && !equal(g_124393, Value(0.0))) && less(get(G.S43_6810, NM(2152), SITE(207595)), Value(0.6), 0)) && less(get(t_124392, NM(2543), SITE(207596)), Value(0.0), 1)) && (std::fabs(num(get(t_124392, NM(1992), SITE(207597)))) < 4.0))) {
(void)({ const Value t306011[] = {Value(false)}; call(G.hand6_6913, undefined, t306011, uint32_t(1)); });
}
return undefined;
}
}
double up6_124394 = (num(({ const Value t306015 = ({ Value t306013; t306013 = ({ const Value t306014 = get(G.tour_7129, NM(504), SITE(207598)); if (t306014.none()) goto L306012; element(t306014, 0.0); }); L306012: t306013; }); truthy(t306015) ? t306015 : Value(0.0); })) * Jsign(num(g_124393)));
if (truthy((less(get(G.S43_6810, NM(2027), SITE(207605)), Value(0.05), 1) ? Value(((!equal(g_124393, Value(0.0)) && less(get(G.S43_6810, NM(2152), SITE(207599)), Value(0.6), 0)) && less(get(t_124392, NM(2543), SITE(207600)), Value(0.0), 1))) : ({ const Value t306018 = ({ const bool t306017 = ((((!equal(g_124393, Value(0.0)) && !equal(g_124393, G.heldIn_6929)) && !truthy(get(t_124392, NM(2608), SITE(207601)))) && less(get(G.S43_6810, NM(2152), SITE(207602)), Value(0.6), 0)) && less(get(t_124392, NM(2543), SITE(207603)), Value(0.0), 1)); !t306017 ? Value(t306017) : ({ const Value t306016 = call(G.easy_6981, undefined, nullptr, uint32_t(0)); truthy(t306016) ? t306016 : get(G.S43_6810, NM(1905), SITE(207604)); }); }); !truthy(t306018) ? t306018 : Value((up6_124394 < 0.02)); })))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306019[] = {Value(false)}; call(G.hand6_6913, undefined, t306019, uint32_t(1)); });
}
}
return undefined;
}
// nudge 195683
Value w23860(const Call& c) { Globals& G = *now_; (void)c;     Value k_124406 = c[0]; Value s2_124407 = c[1]; Value a2_124408 = c[2]; 
if (truthy(({ const Value t306082 = ({ const Value t306080 = ({ const Value t306079 = ({ const Value t306078 = element(G.nudged2_6942, k_124406); truthy(t306078) ? t306078 : Value(!truthy(get(G.S43_6810, NM(2558), SITE(207628)))); }); truthy(t306079) ? t306079 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t306080) ? t306080 : G.sheet9_7036; }); truthy(t306082) ? t306082 : Value(less(({ const Value t306081 = get(get(G.host4_6791, NM(219), SITE(207629)), NM(1913), SITE(207630)); truthy(t306081) ? t306081 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t306083 = 1.0; put(G.nudged2_6942, k_124406, Value(t306083)); t306083; });
Value c2_124409 = element(({ const Value t306084[] = {element(get(G.pad2_7200, NM(16), SITE(207631)), a2_124408)}; call(G.codes_5630, undefined, t306084, uint32_t(1)); }), 0.0); Value n3_124410 = (truthy(get(G.pad2_7200, NM(220), SITE(207634))) ? ({ Value t306089 = (truthy(({ const Value t306085 = regex(TX(19264), ""); ({ const Value t306086[] = {c2_124409}; invoke(t306085, NM(72), SITE(207632), t306086, uint32_t(1)); }); })) ? TX(19263) : TX(2)); add(t306089, ({ const Value t306087 = G.pad2_7200; ({ const Value t306088[] = {c2_124409}; invoke(t306087, NM(91), SITE(207633), t306088, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t306090[] = {(truthy(n3_124410) ? (equal(a2_124408, TX(5256)) ? glue({n3_124410, TX(2954), s2_124407}) : glue({s2_124407, TX(2954), n3_124410})) : s2_124407), TX(2), Value(4200.0)}; call(G.say4_8514, undefined, t306090, uint32_t(3)); });
return undefined;
}
// function 196494
Value w24028(const Call& c) { (void)c;     Value e_124619 = c[0]; 
return glue({get(e_124619, NM(91), SITE(208499)), TX(2835), get(e_124619, NM(711), SITE(208500)), TX(67), get(e_124619, NM(652), SITE(208501))});
}
// function 196524
Value w24050(const Call& c) { Globals& G = *now_; (void)c;     Value p_124650 = c[0]; Value i_124651 = c[1]; 
return ({ const Value t307157[] = {p_124650, i_124651, TX(9)}; call(G.padPart_7079, undefined, t307157, uint32_t(3)); });
}
// function 196837
Value w24118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124733 = c[0]; 
return Value(!equal(q2_124733, G.chosen_7076));
}
// pick 197262
Value w24153(const Call& c) { Globals& G = *now_; (void)c;     Value i_124763 = c[0]; 
(void)({ const Value t307831 = i_124763; set(G.S43_6810, NM(532), t307831, SITE(209170)); t307831; });
(void)f6823(undefined);
(void)f6836();
return undefined;
}
// function 197804
Value w24286(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_7016, undefined, nullptr, uint32_t(0));
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w106, "traffic.js:56 function"},
{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)w438, "germanykit.js:26 tube"},
{(const void*)w479, "waterface.js:38 function"},
{(const void*)f549, "alpsview.js:115 crest3"},
{(const void*)w564, "window.js:9 function"},
{(const void*)f577, "germanyland.js:83 h4"},
{(const void*)w620, "road.js:10 function"},
{(const void*)f627, "road.js:65 run9"},
{(const void*)w679, "road.js:161 function"},
{(const void*)w689, "road.js:169 function"},
{(const void*)w702, "road.js:27 function"},
{(const void*)f801, "gallery.js:15 lo"}, {(const void*)w801, "gallery.js:15 lo"},
{(const void*)f834, "townfolk.js:49 poolsIn"},
{(const void*)f981, "figure.js:171 at19"},
{(const void*)w1086, "figure.js:215 jerry"},
{(const void*)f1264, "roadstop.js:44 shopCard"},
{(const void*)w1386, "stationlocal.js:71 function"},
{(const void*)w1409, "stationlocal.js:92 function"},
{(const void*)g1430, "stationlocal.js:109 function"}, {(const void*)w1430, "stationlocal.js:109 function"},
{(const void*)w1455, "stationlocal.js:123 function"},
{(const void*)w1631, "stationwild.js:54 function"},
{(const void*)w1898, "stationmoon.js:33 function"},
{(const void*)w1903, "stationmoon.js:35 function"},
{(const void*)w1955, "africabeasts.js:102 function"},
{(const void*)f1964, "roadherd.js:73 board2"},
{(const void*)f2130, "roadpaint.js:15 surface"},
{(const void*)w2299, "roadview.js:301 function"},
{(const void*)w2329, "roadview.js:407 function"},
{(const void*)f2353, "roadview.js:461 ribs3"},
{(const void*)f2395, "roadview.js:524 shrubs"},
{(const void*)f2471, "roadview.js:657 dim22"},
{(const void*)w2507, "roadview.js:747 function"},
{(const void*)w2558, "roadview.js:832 function"},
{(const void*)f2591, "roadview.js:194 PY"}, {(const void*)w2591, "roadview.js:194 PY"},
{(const void*)f2601, "roadview.js:204 beamOf"},
{(const void*)f2602, "roadview.js:205 mead"},
{(const void*)f2628, "roadview.js:223 seaRaw"},
{(const void*)f2758, "alpsland.js:50 Yb"}, {(const void*)w2758, "alpsland.js:50 Yb"},
{(const void*)f2859, "nevadaland.js:56 rounds"},
{(const void*)f2875, "nevadaland.js:89 dim15"},
{(const void*)w2994, "africahouses.js:26 function"},
{(const void*)w3006, "africalittles.js:16 function"},
{(const void*)f3010, "africalittles.js:102 eyes"},
{(const void*)f3040, "africaview.js:115 over11"}, {(const void*)w3040, "africaview.js:115 over11"},
{(const void*)f3140, "asiaview.js:182 r4"},
{(const void*)f3160, "asiaview.js:418 r4"},
{(const void*)w3182, "asiaplaces.js:49 function"},
{(const void*)f3211, "asiaplaces.js:109 windows3"},
{(const void*)f3239, "africaplaces.js:46 f3"},
{(const void*)w3308, "floridaview.js:216 function"},
{(const void*)w3334, "floridaview.js:345 function"},
{(const void*)f3348, "floridaplaces.js:69 cane"},
{(const void*)w3388, "grains.js:7 fly2"},
{(const void*)f3406, "moonlock.js:61 down5"},
{(const void*)f3443, "mooncity.js:38 hanging"},
{(const void*)f3456, "mooncity.js:52 y"},
{(const void*)f3471, "mooncity.js:78 house4"},
{(const void*)w3495, "mooncity.js:108 function"},
{(const void*)f3511, "mooncity.js:115 r4"},
{(const void*)f3727, "dreamview.js:43 el2"},
{(const void*)f3794, "japankit.js:170 high4"},
{(const void*)f3802, "japankit.js:176 there2"},
{(const void*)f3937, "japantowns.js:15 temple"},
{(const void*)w4017, "japanroad.js:7 centre"},
{(const void*)w4032, "japanlittles.js:23 function"},
{(const void*)f4089, "coarse.js:95 box11"},
{(const void*)f4094, "bridges.js:11 build4"},
{(const void*)w4165, "earth.js:77 function"},
{(const void*)f4214, "earth.js:126 to2"},
{(const void*)w4275, "stand.js:29 function"},
{(const void*)w4304, "sown.js:48 function"},
{(const void*)w4358, "roofs.js:139 function"},
{(const void*)f4515, "mend.js:22 line10"},
{(const void*)f4568, "stop.js:86 parkedAt"},
{(const void*)f4601, "form3.js:81 order"},
{(const void*)w4607, "form3.js:89 function"},
{(const void*)w4695, "form3.js:172 function"},
{(const void*)w4696, "form3.js:173 function"},
{(const void*)w4765, "houses.js:47 function"},
{(const void*)w4798, "storypeople.js:13 function"},
{(const void*)f4849, "meet.js:68 pole3"},
{(const void*)f4894, "meet.js:127 Q6"},
{(const void*)f4956, "tokyo.js:40 poles2"},
{(const void*)f4976, "cliffs.js:17 tone3"},
{(const void*)w5048, "skin.js:35 function"},
{(const void*)f5078, "solid.js:21 a2"},
{(const void*)f5117, "solid.js:59 put7"}, {(const void*)w5117, "solid.js:59 put7"},
{(const void*)w5123, "solid.js:65 function"},
{(const void*)f5219, "solid.js:134 back6"}, {(const void*)w5219, "solid.js:134 back6"},
{(const void*)w5290, "rows.js:10 function"},
{(const void*)w5371, "crash.js:128 sheet7"},
{(const void*)w5384, "crash.js:137 function"},
{(const void*)w5429, "rival.js:13 function"},
{(const void*)f5506, "board.js:79 at19"},
{(const void*)w5542, "heat.js:28 function"},
{(const void*)f5717, "careerroad.js:19 gradeOf"},
{(const void*)w5755, "careerroad.js:66 function"},
{(const void*)w5932, "career.js:843 function"},
{(const void*)w6061, "shoprudy.js:37 function"},
{(const void*)w6185, "shopollie.js:72 function"},
{(const void*)w6226, "shopollie.js:161 at"},
{(const void*)w6285, "shophome.js:52 function"},
{(const void*)w6303, "shophome.js:59 function"},
{(const void*)w6317, "shophome.js:64 function"},
{(const void*)w6375, "shopshed.js:130 function"},
{(const void*)w6504, "shopshed.js:280 function"},
{(const void*)w6558, "shopacts.js:23 function"},
{(const void*)w6575, "shopacts.js:46 view"},
{(const void*)w6605, "shopacts.js:82 at"},
{(const void*)w6782, "storynear.js:70 function"},
{(const void*)f6858, "main.js:230 spray2"},
{(const void*)f6873, "main.js:525 buttons"},
{(const void*)w6876, "main.js:529 function"},
{(const void*)w7072, "draw.js:252 worry"},
{(const void*)w7091, "draw.js:265 function"},
{(const void*)w7095, "draw.js:267 function"},
{(const void*)w7148, "draw.js:364 function"},
{(const void*)w7217, "dials2.js:145 live"},
{(const void*)w7283, "dials2.js:316 function"},
{(const void*)w7345, "dials2.js:454 back"},
{(const void*)w7385, "dials.js:77 disc"},
{(const void*)w7433, "dials.js:142 box"},
{(const void*)w7446, "dials.js:151 water"},
{(const void*)w7554, "dials.js:396 live"},
{(const void*)w7597, "dials.js:436 back"},
{(const void*)w7607, "dials.js:446 function"},
{(const void*)w7712, "clocks.js:114 on"},
{(const void*)w7918, "motion.js:41 reset"},
{(const void*)w7953, "wipers.js:8 constructor"},
{(const void*)w8009, "loads.js:25 bars"},
{(const void*)w8170, "traffic.js:215 first"},
{(const void*)w8173, "traffic.js:218 nose"},
{(const void*)w8191, "traffic.js:253 back"},
{(const void*)w8217, "traffic.js:285 nose"},
{(const void*)w8271, "traffic.js:391 function"},
{(const void*)w8335, "traffic.js:497 nose"},
{(const void*)w8359, "traffic.js:540 lid"},
{(const void*)w8392, "traffic.js:606 lid"},
{(const void*)w8439, "traffic.js:663 lid"},
{(const void*)w8447, "traffic.js:667 nose"},
{(const void*)w8450, "traffic.js:670 nose"},
{(const void*)w8469, "eight.js:17 box3"},
{(const void*)w8570, "bones.js:22 SHAFT"},
{(const void*)w8778, "young.js:530 bonnet"},
{(const void*)w8802, "bikes.js:8 hex"},
{(const void*)w8986, "icons.js:575 draw"},
{(const void*)f9043, "cars3.js:292 strip6"},
{(const void*)w9175, "hoods.js:68 draw"},
{(const void*)f9194, "hoods.js:87 q2"},
{(const void*)w9249, "room.js:45 function"},
{(const void*)w9314, "eight.js:85 function"},
{(const void*)w9321, "icons.js:10 door"},
{(const void*)w9326, "icons.js:40 before"},
{(const void*)w9459, "water.js:66 shores"},
{(const void*)w9467, "waterface.js:6 roughOf"},
{(const void*)f9515, "germanyview.js:93 at19"},
{(const void*)w9521, "germanyview.js:126 schnucken"},
{(const void*)w9569, "germanydom.js:36 oldfront"},
{(const void*)w9580, "germanydom.js:45 has"},
{(const void*)w9680, "pumproofs.js:40 function"},
{(const void*)w9754, "trains.js:9 isTrain"},
{(const void*)w9838, "alpsview.js:136 fountain"},
{(const void*)f9921, "germanysights.js:97 top3"},
{(const void*)w10095, "germanylittles.js:36 bikes"},
{(const void*)w10113, "germanylittles.js:69 reedstacks"},
{(const void*)w10115, "germanylittles.js:71 disc"},
{(const void*)w10235, "roadside.js:66 up"},
{(const void*)w10384, "roadfine.js:7 function"},
{(const void*)w10405, "roadfine.js:56 row2"},
{(const void*)w10407, "roadfine.js:58 manned"},
{(const void*)w10602, "roadclose.js:93 function"},
{(const void*)w10607, "roadknown.js:9 function"},
{(const void*)w10637, "roadroom.js:22 lag"},
{(const void*)w10668, "roadhand.js:15 lane"},
{(const void*)w10765, "roadpast.js:77 gas_"},
{(const void*)f10927, "roadage.js:99 soft42"},
{(const void*)w10977, "roadage.js:173 hole"},
{(const void*)w11014, "figure.js:36 crouch"},
{(const void*)w11187, "stationroom.js:5 clamp7"},
{(const void*)w11251, "stationkinds.js:108 stream"},
{(const void*)w11458, "stationplays.js:107 function"},
{(const void*)w11530, "stationlife.js:61 flap"},
{(const void*)w11548, "stationlife.js:92 half"},
{(const void*)w11605, "stationlife.js:156 pace"},
{(const void*)w11650, "stationlife.js:207 way"},
{(const void*)w11651, "stationlife.js:210 function"},
{(const void*)w11741, "stationlife.js:267 water"},
{(const void*)w11873, "shopthings.js:1 television"},
{(const void*)w11887, "cloudpaint.js:18 read3"},
{(const void*)w11912, "cloudpaint.js:144 len"},
{(const void*)w11922, "cloudpaint.js:172 con"},
{(const void*)w11989, "clouds.js:192 show"},
{(const void*)w12023, "weather.js:134 air"},
{(const void*)w12056, "wild.js:19 when"},
{(const void*)w12101, "wild.js:95 function"},
{(const void*)w12151, "weatherview.js:64 herd"},
{(const void*)w12255, "shopthings.js:100 bench"},
{(const void*)w12276, "shopthings.js:118 function"},
{(const void*)w12353, "shopwrecks.js:110 function"},
{(const void*)w12361, "outside.js:8 function"},
{(const void*)f12375, "cropforms.js:9 r4"},
{(const void*)f12403, "roaddust.js:37 due2"},
{(const void*)w12413, "roaddust.js:77 cloud"},
{(const void*)w12548, "roadview.js:159 function"},
{(const void*)w12602, "alpssights.js:59 oldfort"},
{(const void*)w12864, "nevadaview.js:15 box"},
{(const void*)w13074, "nevadaland.js:124 function"},
{(const void*)w13094, "nevadaland.js:181 placed4"},
{(const void*)w13104, "nevadaregions.js:6 summer2"},
{(const void*)w13273, "nevadasights.js:139 haulroad"},
{(const void*)w13275, "nevadasights.js:144 mudspires"},
{(const void*)w13310, "nevadalittles.js:16 doer"},
{(const void*)w13371, "nevadalittles.js:97 lemonade"},
{(const void*)w13382, "nevadalittles.js:109 oldwreck"},
{(const void*)w13447, "nevadalittles.js:186 rvbreak"},
{(const void*)w13488, "nevadacity.js:72 function"},
{(const void*)w13677, "africalittles.js:63 busstop"},
{(const void*)w13703, "africalittles.js:83 function"},
{(const void*)w13857, "africamarket.js:12 function"},
{(const void*)w13916, "africamarket.js:82 function"},
{(const void*)w13969, "asiaview.js:61 function"},
{(const void*)w14058, "asiaview.js:340 tarp2"},
{(const void*)w14175, "asiaplaces.js:187 glasshouses"},
{(const void*)w14217, "asiaplaces.js:237 tapper"},
{(const void*)w14239, "africaplaces.js:8 function"},
{(const void*)w14242, "africaplaces.js:11 function"},
{(const void*)w14264, "africaplaces.js:126 fishercots"},
{(const void*)w14496, "asiabazaar.js:80 function"},
{(const void*)w14516, "asia.js:25 function"},
{(const void*)w14530, "asia.js:54 species"},
{(const void*)w14546, "asia.js:150 function"},
{(const void*)w14578, "floridaview.js:30 liveoak"},
{(const void*)w14602, "floridaview.js:144 function"},
{(const void*)w14713, "floridaview.js:274 panther"},
{(const void*)w14748, "floridaplaces.js:7 dark3"},
{(const void*)w14819, "floridaplaces.js:188 function"},
{(const void*)w14874, "floridaplaces.js:238 function"},
{(const void*)w14933, "floridacity.js:8 isCity"},
{(const void*)w15093, "moonstamp.js:54 function"},
{(const void*)w15134, "moontown.js:25 garden"},
{(const void*)f15141, "moontown.js:40 r4"},
{(const void*)w15207, "moontown.js:114 dive"},
{(const void*)w15220, "mooncity.js:6 span3"},
{(const void*)w15330, "moonlockview.js:73 quadOf"},
{(const void*)w15646, "japantokyo.js:230 cityGlow"},
{(const void*)w15736, "japanplaces.js:74 function"},
{(const void*)w15925, "japanview.js:38 behind"},
{(const void*)w16017, "stamps.js:15 breathe"},
{(const void*)f16214, "rails.js:30 quad2"},
{(const void*)w16266, "sites.js:25 slope"},
{(const void*)w16274, "sites.js:36 crowd"},
{(const void*)w16333, "sites.js:119 crowdOn"},
{(const void*)f16347, "sites.js:137 blk"},
{(const void*)w16389, "sites.js:206 build"},
{(const void*)w16452, "stop.js:58 function"},
{(const void*)w16490, "close.js:26 function"},
{(const void*)w16562, "moon.js:74 function"},
{(const void*)w16671, "moon.js:157 function"},
{(const void*)w16725, "moon.js:180 function"},
{(const void*)w16736, "moon.js:200 crowd"},
{(const void*)w16745, "moon.js:214 function"},
{(const void*)w16751, "moon.js:221 function"},
{(const void*)f16754, "moon.js:222 v"},
{(const void*)w16825, "meet.js:1 BACK"},
{(const void*)w16920, "wetland.js:6 function"},
{(const void*)w17015, "scene.js:175 lot"},
{(const void*)f17060, "scene.js:210 cut3"},
{(const void*)w17085, "scene.js:231 function"},
{(const void*)w17091, "scene.js:232 function"},
{(const void*)f17129, "scene.js:274 m3"},
{(const void*)w17233, "scene.js:385 function"},
{(const void*)w17471, "mirror.js:12 function"},
{(const void*)w17511, "fallen.js:11 add"},
{(const void*)w17597, "yard.js:8 step"},
{(const void*)w17882, "glass.js:7 clamp18"},
{(const void*)w17972, "scene.js:141 heads"},
{(const void*)w18010, "scene.js:272 options"},
{(const void*)w18037, "scene.js:377 function"},
{(const void*)w18059, "scene.js:443 tyres"},
{(const void*)w18106, "scene.js:624 bits"},
{(const void*)w18132, "crash.js:33 function"},
{(const void*)w18315, "garage.js:30 swipe"},
{(const void*)w18415, "link.js:59 leave"},
{(const void*)w18468, "rivals.js:60 fresh3"},
{(const void*)w18500, "eveningroad.js:5 tell"},
{(const void*)w18618, "crowd.js:227 function"},
{(const void*)w18879, "surroundlife.js:209 function"},
{(const void*)w18928, "surround.js:61 function"},
{(const void*)w18954, "surround.js:89 function"},
{(const void*)w18985, "surround.js:121 function"},
{(const void*)w19016, "surround.js:154 function"},
{(const void*)w19171, "station.js:127 function"},
{(const void*)w19198, "station.js:155 function"},
{(const void*)w19277, "announcer.js:31 function"},
{(const void*)w19316, "announcer.js:76 pick"},
{(const void*)w19395, "stage.js:60 function"},
{(const void*)w19463, "venue.js:39 mood"},
{(const void*)w19471, "venue.js:50 seen"},
{(const void*)f19521, "venue.js:121 PY"}, {(const void*)w19521, "venue.js:121 PY"},
{(const void*)f19541, "venue.js:151 tone3"}, {(const void*)w19541, "venue.js:151 tone3"},
{(const void*)w19561, "venue.js:166 function"},
{(const void*)w19673, "cast.js:10 air"},
{(const void*)w19694, "reins.js:16 free"},
{(const void*)w19698, "reins.js:25 function"},
{(const void*)f19901, "tour.js:311 wide_"},
{(const void*)g19980, "hello.js:53 fetch"}, {(const void*)w19980, "hello.js:53 fetch"},
{(const void*)w19981, "hello.js:55 read"},
{(const void*)w20023, "pad.js:49 function"},
{(const void*)w20042, "pad.js:82 rumble"},
{(const void*)w20147, "story.js:24 know"},
{(const void*)w20188, "story.js:108 act"},
{(const void*)w20206, "story.js:136 none"},
{(const void*)w20277, "story.js:269 then"},
{(const void*)w20282, "story.js:275 tease"},
{(const void*)w20328, "story.js:350 none"},
{(const void*)w20419, "story.js:511 function"},
{(const void*)w20547, "career.js:299 function"},
{(const void*)w20627, "career.js:489 ok"},
{(const void*)w20657, "career.js:497 text"},
{(const void*)w20717, "career.js:557 function"},
{(const void*)w20777, "career.js:615 function"},
{(const void*)w20859, "career.js:913 function"},
{(const void*)w20876, "career.js:956 ch"},
{(const void*)w20909, "career.js:997 function"},
{(const void*)w20976, "career.js:1031 function"},
{(const void*)w20989, "career.js:1044 function"},
{(const void*)w21015, "career.js:1056 function"},
{(const void*)w21055, "careerrun.js:25 race"},
{(const void*)w21130, "shoprudy.js:61 function"},
{(const void*)w21205, "shopmarta.js:36 function"},
{(const void*)w21264, "shopollie.js:1 key"},
{(const void*)w21266, "shopollie.js:1 lift"},
{(const void*)w21302, "shopollie.js:33 function"},
{(const void*)w21401, "shopollie.js:179 function"},
{(const void*)w21413, "shopollie.js:182 function"},
{(const void*)w21424, "shopollie.js:184 function"},
{(const void*)w21443, "shopollie.js:192 function"},
{(const void*)w21456, "shophome.js:1 extras"},
{(const void*)w21713, "shopshed.js:75 tyres"},
{(const void*)w21732, "shopshed.js:101 function"},
{(const void*)w21792, "shoppaint.js:5 S38"},
{(const void*)w21888, "shoplife.js:34 at"},
{(const void*)w21961, "shoplife.js:61 function"},
{(const void*)w22022, "shopsound.js:41 function"},
{(const void*)w22031, "shopsound.js:58 function"},
{(const void*)w22067, "shop.js:50 line"},
{(const void*)w22077, "shop.js:57 function"},
{(const void*)w22253, "shopbig.js:38 sec6"},
{(const void*)w22260, "shopbig.js:57 function"},
{(const void*)w22387, "firstplaces.js:142 box"},
{(const void*)w22462, "firstevening.js:137 glass"},
{(const void*)w22537, "tin.js:42 still"},
{(const void*)w22593, "lastweek.js:24 constructor"},
{(const void*)w22775, "weekcard.js:149 kid"},
{(const void*)w22862, "weekcard.js:214 function"},
{(const void*)w22911, "storyart.js:59 shed3"},
{(const void*)w23221, "storyart.js:214 function"},
{(const void*)w23237, "storyart.js:220 sweet"},
{(const void*)w23238, "storyart.js:220 function"},
{(const void*)w23308, "storyview.js:40 function"},
{(const void*)w23318, "storyview.js:59 function"},
{(const void*)w23336, "roadpages.js:22 course"},
{(const void*)w23373, "roadcards.js:22 sky2"},
{(const void*)w23470, "roadcards.js:101 live"},
{(const void*)w23514, "careerview.js:70 function"},
{(const void*)w23597, "careerview.js:168 box"},
{(const void*)w23692, "careerview.js:264 function"},
{(const void*)w23714, "careerview.js:281 function"},
{(const void*)w23847, "main.js:278 unpark"},
{(const void*)w23860, "main.js:284 nudge"},
{(const void*)w24028, "main.js:431 function"},
{(const void*)w24050, "main.js:447 function"},
{(const void*)w24118, "main.js:497 function"},
{(const void*)w24153, "main.js:548 pick"},
{(const void*)w24286, "main.js:634 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
