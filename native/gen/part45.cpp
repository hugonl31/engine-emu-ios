#include "game.hpp"
// function 13542
Value w123(const Call& c) { (void)c;     Value v_9468 = c[0]; 
return add(v_9468, Value(((255.0 - num(v_9468)) * 0.28)));
}
// function 23860
Value w281(const Call& c) { (void)c;   const Value p_10695 = c.fn->held_()[0]; const double H7_10698 = num(c.fn->held_()[1]); const Value q2_10693 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10711 = element(t3876, 0.0); Value y_10712 = element(t3876, 1.0); Value r4_10713 = element(t3876, 2.0); Value i_10714 = c[1]; 
return ({ const Value t3877 = p_10695; ({ const Value t3878[] = {add(x_10711, Value((num(r4_10713) * std::cos((f280(i_10714, q2_10693) + H7_10698))))), add(y_10712, Value((num(r4_10713) * std::sin((f280(i_10714, q2_10693) + H7_10698)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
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
// function 25248
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10794 = c.fn->held_()[0];  Value c2_11172 = c[0]; 
return ({ const Value t5706[] = {c2_11172, get(P15_10794, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// function 39122
Value w471(const Call& c) { (void)c;   const Value sun_11977 = c.fn->held_()[0]; const Value lo_11978 = c.fn->held_()[1]; const Value hi_11979 = c.fn->held_()[2];  Value g_11980 = c[0]; 
return Value(((equal(element(g_11980, 5.0), sun_11977) && less(element(g_11980, 4.0), lo_11978, 1)) && less(element(g_11980, 4.0), hi_11979, 2)));
}
// function 39224
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12095 = c.fn->held_()[0]; const Value b_12016 = c.fn->held_()[1]; const Value c2_12017 = c.fn->held_()[2];  Value p_12096 = c[0]; Value i_12097 = c[1]; 
Value y_12098 = ({ Value t7194 = ({ const Value t7191[] = {element(p_12096, 3.0), element(p_12096, 1.0), u_12095}; call(G.mix3_265, undefined, t7191, uint32_t(3)); }); add(t7194, Value((1.2 * num(({ const Value t7192[] = {get(b_12016, NM(532), SITE(4407)), Value(3110.0), Value(({ Value t7193 = element(p_12096, 4.0); (num(t7193) / (num(get(b_12016, NM(450), SITE(4408))) * 0.3)); }))}; call(G.noise_269, undefined, t7192, uint32_t(3)); }))))); }); Value x_12099 = ({ const Value t7195[] = {element(p_12096, 2.0), element(p_12096, 0.0), u_12095}; call(G.mix3_265, undefined, t7195, uint32_t(3)); });
(void)({ const Value t7196 = c2_12017; const Value t7197 = element(t7196, (truthy(i_12097) ? TX(257) : TX(258))); ({ const Value t7198[] = {x_12099, y_12098}; call(t7197, t7196, t7198, uint32_t(2)); }); });
return undefined;
}
// hold4 47706
Value f635(double q2_13318, double m3_13241, double lim9_13229, Value X_13239, Value H7_13245) { Globals& G = *now_; 
{ double i_13319 = 2.0;
for (; (i_13319 < (m3_13241 - 1.0)); (i_13319 = (i_13319 + 1.0))) {
{
double d_13320 = ((lim9_13229 * q2_13318) * ({ Value t10020 = element(X_13239, i_13319); (num(t10020) - num(element(X_13239, (i_13319 - 1.0)))); }));
(void)({ double t10023 = i_13319; ({ const Value t10022 = ({ const Value t10021[] = {element(H7_13245, i_13319), Value((num(element(H7_13245, (i_13319 - 1.0))) - d_13320)), add(element(H7_13245, (i_13319 - 1.0)), Value(d_13320))}; call(G.clamp4_264, undefined, t10021, uint32_t(3)); }); put(H7_13245, Value(t10023), t10022); t10022; }); });
}
} }
{ double i_13321 = (m3_13241 - 2.0);
for (; (i_13321 > 1.0); (i_13321 = (i_13321 - 1.0))) {
{
double d_13322 = ((lim9_13229 * q2_13318) * ({ Value t10025 = element(X_13239, (i_13321 + 1.0)); (num(t10025) - num(element(X_13239, i_13321))); }));
(void)({ double t10028 = i_13321; ({ const Value t10027 = ({ const Value t10026[] = {element(H7_13245, i_13321), Value((num(element(H7_13245, (i_13321 + 1.0))) - d_13322)), add(element(H7_13245, (i_13321 + 1.0)), Value(d_13322))}; call(G.clamp4_264, undefined, t10026, uint32_t(3)); }); put(H7_13245, Value(t10028), t10027); t10027; }); });
}
} }
return undefined;
}
// W9 48588
Value f811(double o0_14035, double h0_14036, Value o1_14037, double h1_14038, double h22_14039, double h32_14040, Value c2_14041, Value L5_13986, Value p_14031, Value out10_13987) { 
return ({ const Value t10855 = L5_13986; ({ const Value t10856[] = {f800(p_14031, Value(o0_14035), h0_14036, out10_13987), f800(p_14031, o1_14037, h1_14038, out10_13987), f800(p_14031, o1_14037, h22_14039, out10_13987), f800(p_14031, Value(o0_14035), h32_14040, out10_13987), c2_14041, Value(3.0)}; invoke(t10855, NM(767), SITE(6746), t10856, uint32_t(6)); }); });
}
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
// sketch 56423
Value f931(Value c2_15102, Value name_15103, Value x_15104, Value y_15105, Value m3_15106, Value o_15107) { Globals& G = *now_; if (missing(o_15107)) o_15107 = Value(object()); 
Value q2_15108 = element(G.LIFE_1873, name_15103);
if (!truthy(q2_15108)) {
return undefined;
}
(void)({ const Value t13031 = c2_15102; invoke(t13031, NM(35), SITE(8468), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_15107, NM(375), SITE(8469)), null)) {
(void)({ const Value t13032 = c2_15102; const Value t13034 = get(t13032, NM(30), SITE(8470)); const double t13035 = (num(t13034) * num(get(o_15107, NM(375), SITE(8471)))); set(t13032, NM(30), Value(t13035), SITE(8472)); t13035; });
}
(void)({ const Value t13036 = c2_15102; ({ const Value t13037[] = {x_15104, y_15105}; invoke(t13036, NM(187), SITE(8473), t13037, uint32_t(2)); }); });
if (truthy(get(o_15107, NM(380), SITE(8474)))) {
(void)({ const Value t13038 = c2_15102; ({ const Value t13039[] = {Value((-num(get(o_15107, NM(380), SITE(8475)))))}; invoke(t13038, NM(279), SITE(8476), t13039, uint32_t(1)); }); });
}
(void)({ const Value t13040 = c2_15102; ({ const Value t13041[] = {Value((num(({ const Value t13042 = get(o_15107, NM(370), SITE(8477)); truthy(t13042) ? t13042 : Value(1.0); })) * num(m3_15106))), Value((-num(m3_15106)))}; invoke(t13040, NM(188), SITE(8478), t13041, uint32_t(2)); }); });
(void)({ const Value t13043 = TX(225); set(c2_15102, NM(303), t13043, SITE(8479)); t13043; });
(void)({ const Value t13044 = get(o_15107, NM(49), SITE(8480)); set(c2_15102, NM(289), t13044, SITE(8481)); t13044; });
(void)({ const Value t13045 = get(o_15107, NM(204), SITE(8482)); set(c2_15102, NM(27), t13045, SITE(8483)); t13045; });
double w_15109 = (num(({ const Value t13046 = get(o_15107, NM(4), SITE(8484)); truthy(t13046) ? t13046 : Value(1.1); })) / num(m3_15106));
(void)({ const double t13047 = w_15109; set(c2_15102, NM(290), Value(t13047), SITE(8485)); t13047; });
if (truthy(get(q2_15108, NM(129), SITE(8486)))) {
{
(void)({ const Value t13048 = c2_15102; ({ const Value t13049[] = {get(q2_15108, NM(129), SITE(8487))}; invoke(t13048, NM(204), SITE(8488), t13049, uint32_t(1)); }); });
(void)({ const Value t13050 = c2_15102; ({ const Value t13051[] = {get(q2_15108, NM(129), SITE(8489))}; invoke(t13050, NM(291), SITE(8490), t13051, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15108, NM(117), SITE(8491)))) {
{
(void)({ const Value t13052 = c2_15102; const Value t13054 = get(t13052, NM(30), SITE(8492)); const double t13055 = (num(t13054) * 0.85); set(t13052, NM(30), Value(t13055), SITE(8493)); t13055; });
(void)({ const double t13056 = (w_15109 * 0.75); set(c2_15102, NM(290), Value(t13056), SITE(8494)); t13056; });
(void)({ const Value t13057 = c2_15102; ({ const Value t13058[] = {get(q2_15108, NM(117), SITE(8495))}; invoke(t13057, NM(291), SITE(8496), t13058, uint32_t(1)); }); });
}
}
(void)({ const Value t13059 = c2_15102; invoke(t13059, NM(40), SITE(8497), nullptr, uint32_t(0)); });
return undefined;
}
Value w931(const Call& c) { (void)c;  return Value(f931(c[0], c[1], c[2], c[3], c[4], c[5])); }
// corn 58266
Value w1010(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14344 = (num(x_15593) - 0.02); double t14345 = (num(y_15594) - 0.02); f991(Value(t14344), Value(t14345), 0.05, 0.2, ({ const Value t14343[] = {TX(819)}; call(tint4_15585, undefined, t14343, uint32_t(1)); }), undefined, area6_15588); });
}
// accordion 58449
Value w1060(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value L5_15581 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
Value a2_15647 = listed({add(element(S44_15590, 0.0), Value(0.06)), Value((num(element(S44_15590, 1.0)) - 0.44))}); Value W9_15648 = ({ const Value t14549[] = {Value(0.18), Value(({ Value t14550 = element(L5_15581, 0.0); (num(t14550) - num(element(a2_15647, 0.0))); }))}; call(G.max4_1935, undefined, t14549, uint32_t(2)); });
{ double i_15649 = 0.0;
for (; (i_15649 < 5.0); (i_15649 = (i_15649 + 1.0))) {
(void)({ Value t14555 = ({ Value t14553 = add(element(a2_15647, 0.0), Value(0.06)); add(t14553, Value((({ double t14552 = i_15649; (t14552 * (num(W9_15648) - 0.06)); }) / 5.0))); }); Value t14556 = add(element(a2_15647, 1.0), Value(0.02)); double t14557 = ((num(W9_15648) - 0.06) / 5.0); f991(t14555, t14556, t14557, 0.3, ({ const Value t14554[] = {(truthy(double(i32(i_15649) & i32(1.0))) ? TX(873) : TX(874))}; call(tint4_15585, undefined, t14554, uint32_t(1)); }), Value(false), area6_15588); });
} }
(void)({ Value t14559 = element(a2_15647, 0.0); Value t14560 = element(a2_15647, 1.0); f991(t14559, t14560, 0.08, 0.34, ({ const Value t14558[] = {TX(649)}; call(tint4_15585, undefined, t14558, uint32_t(1)); }), undefined, area6_15588); });
(void)({ Value t14562 = add(element(a2_15647, 0.0), W9_15648); Value t14563 = element(a2_15647, 1.0); f991(t14562, t14563, 0.08, 0.34, ({ const Value t14561[] = {TX(649)}; call(tint4_15585, undefined, t14561, uint32_t(1)); }), undefined, area6_15588); });
return undefined;
}
// probe 58486
Value w1069(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value it_15595 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ Value t14605 = listed({listed({Value((num(x_15593) - 0.05)), y_15594}), listed({add(x_15593, Value(0.2)), Value((num(y_15594) - 0.06))})}); f992(t14605, 0.02, ({ const Value t14604[] = {TX(856)}; call(tint4_15585, undefined, t14604, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14606[] = {Value((num(x_15593) - 0.05)), y_15594, Value(0.03), it_15595, Value(false)}; call(disc2_15589, undefined, t14606, uint32_t(5)); });
return undefined;
}
// function 61649
Value w1184(const Call& c) { (void)c;     Value q2_16613 = c[0]; 
return (less(lengthOf(q2_16613, SITE(11620)), Value(4.0), 1) ? ({ Arr* t18309 = array(3); spread(t18309, ({ const Value t18310 = q2_16613; ({ const Value t18311[] = {Value(0.0), Value(4.0)}; invoke(t18310, NM(74), SITE(11618), t18311, uint32_t(2)); }); })); t18309->push(f1179(element(q2_16613, 4.0), true)); spread(t18309, ({ const Value t18312 = q2_16613; ({ const Value t18313[] = {Value(5.0)}; invoke(t18312, NM(74), SITE(11619), t18313, uint32_t(1)); }); })); Value{t18309}; }) : q2_16613);
}
// function 61734
Value w1191(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16626 = c.fn->held_()[0];  Value q2_16652 = c[0]; Value u_16653 = c[1]; 
return ((!truthy(q2_16652) || (({ Value t18393 = ({ const Value t18391[] = {Value((num(get(u_16653, NM(7), SITE(11670))) - num(D11_16626)))}; call(G.abs6_2073, undefined, t18391, uint32_t(1)); }); less(t18393, ({ const Value t18392[] = {Value((num(get(q2_16652, NM(7), SITE(11671))) - num(D11_16626)))}; call(G.abs6_2073, undefined, t18392, uint32_t(1)); }), 1); }) && less(({ const Value t18394[] = {Value((num(({ Value t18395 = get(u_16653, NM(7), SITE(11672)); add(t18395, Value((num(get(u_16653, NM(4), SITE(11673))) / 2.0))); })) - num(D11_16626)))}; call(G.abs6_2073, undefined, t18394, uint32_t(1)); }), Value(6.5), 0))) ? u_16653 : q2_16652);
}
// function 63689
Value w1306(const Call& c) { (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value x_17297 = c.fn->held_()[2]; const Value r4_17269 = c.fn->held_()[3]; const Value q2_17298 = c.fn->held_()[4]; const Value i_17256 = c.fn->held_()[5];  Value K3_17301 = c[0]; Value B14_17302 = c[1]; 
return f1332(B14_17302, look7_17267, P15_17268, x_17297, f1295(add(Value(20.0), q2_17298), i_17256));
}
// shade4 63891
Value f1334(Value B14_17437, Value look7_17438, Value P15_17439, Value x_17440, double front7_17441) { Globals& G = *now_; 
for (Walk t20198((truthy(front7_17441) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20198.next();) { Value q2_17442 = t20198.now();
(void)({ const Value t20199 = B14_17437; ({ const Value t20200[] = {Value((num(add(x_17440, q2_17442)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20201[] = {({ const Value t20202 = get(look7_17438, NM(53), SITE(12854)); ({ const Value t20203[] = {Value(function(w1335, "", 1, {}, 2))}; invoke(t20202, NM(16), SITE(12855), t20203, uint32_t(1)); }); })}; call(P15_17439, undefined, t20201, uint32_t(1)); })}; invoke(t20199, NM(120), SITE(12856), t20200, uint32_t(5)); }); });
}
if (!truthy(front7_17441)) {
return undefined;
}
(void)({ const Value t20204[] = {B14_17437, ({ Obj* t20205 = object(2); copyInto(t20205, look7_17438); t20205->put(NM(83), get(look7_17438, NM(239), SITE(12857))); Value{t20205}; }), P15_17439, Value((num(x_17440) - 1.8)), add(x_17440, Value(1.8)), Value(2.4), Value((equal(get(look7_17438, NM(239), SITE(12858)), TX(1116)) ? 1.05 : 0.7))}; call(G.lid4_2147, undefined, t20204, uint32_t(7)); });
return undefined;
}
// function 64871
Value w1463(const Call& c) { (void)c;   const Value s2_17742 = c.fn->held_()[0]; const Value S44_17737 = c.fn->held_()[1];  Value a2_17743 = c[0]; 
return (equal(a2_17743, s2_17742) ? ({ const Value t22018 = a2_17743; ({ const Value t22019[] = {TX(1188), Value(8.0), made(SHAPE(182), {TX(1452)})}; invoke(t22018, NM(1140), SITE(13968), t22019, uint32_t(3)); }); }) : ({ const Value t22020 = a2_17743; ({ const Value t22021[] = {({ const Value t22022 = S44_17737; ({ const Value t22023[] = {TX(1432), TX(1431), TX(1183), TX(1386)}; invoke(t22022, NM(1137), SITE(13969), t22023, uint32_t(4)); }); }), Value(8.0)}; invoke(t22020, NM(1140), SITE(13970), t22021, uint32_t(2)); }); }));
}
// function 64976
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17781 = c[0]; 
Value o_17782 = ({ const Value t22223 = S44_17781; ({ const Value t22224[] = {({ Obj* t22225 = object(3); copyInto(t22225, ({ const Value t22226 = S44_17781; ({ const Value t22227[] = {TX(53)}; invoke(t22226, NM(425), SITE(14119), t22227, uint32_t(1)); }); })); t22225->put(NM(297), Value(6.0)); t22225->put(NM(597), TX(646)); Value{t22225}; }), TX(13)}; invoke(t22223, NM(1138), SITE(14120), t22224, uint32_t(2)); }); });
(void)({ const Value t22228 = TX(1393); set(o_17782, NM(84), t22228, SITE(14121)); t22228; });
Value l_17783 = Value(array());
{ double i_17784 = 0.0;
for (; (i_17784 < 9.0); (i_17784 = (i_17784 + 1.0))) {
(void)({ const Value t22230 = l_17783; ({ const Value t22231[] = {({ const Value t22232 = S44_17781; ({ const Value t22233[] = {TX(1488), null, made(SHAPE(298), {({ Value t22234 = add(get(o_17782, NM(7), SITE(14122)), Value(1.0)); add(t22234, Value((i_17784 * 0.42))); }), ({ double t22237 = (num(get(S44_17781, NM(522), SITE(14123))) - 0.1); add(Value(t22237), ({ const Value t22235 = S44_17781; ({ const Value t22236[] = {Value((-0.2)), Value(0.2)}; invoke(t22235, NM(126), SITE(14124), t22236, uint32_t(2)); }); })); }), TX(654), ({ const Value t22238 = S44_17781; ({ const Value t22239[] = {Value(0.9), Value(1.1)}; invoke(t22238, NM(126), SITE(14125), t22239, uint32_t(2)); }); })})}; invoke(t22232, NM(1139), SITE(14126), t22233, uint32_t(3)); }); })}; invoke(t22230, NM(2), SITE(14127), t22231, uint32_t(1)); }); });
} }
(void)({ const Value t22240 = S44_17781; ({ const Value t22241[] = {TX(1489), Value((-18.0)), element(l_17783, 5.0)}; invoke(t22240, NM(1122), SITE(14128), t22241, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22242 = S44_17781; ({ Arr* t22243 = array(2); t22243->push(({ const Value t22244 = o_17782; ({ const Value t22245[] = {Value((num(get(S44_17781, NM(7), SITE(14129))) - 3.0)), get(S44_17781, NM(522), SITE(14130)), made(SHAPE(271), {Value(0.8)})}; invoke(t22244, NM(1136), SITE(14131), t22245, uint32_t(3)); }); })); spread(t22243, ({ const Value t22246 = l_17783; ({ const Value t22247[] = {Value(function(w1483, "", 2, {S44_17781}, 2))}; invoke(t22246, NM(16), SITE(14132), t22247, uint32_t(1)); }); })); const Value t22243r = invoke(t22242, NM(292), SITE(14133), t22243->a, uint32_t(t22243->n)); keep(t22243); t22243r; }); })});
(void)(co_await Each{({ const Value t22248 = S44_17781; ({ Arr* t22249 = array(2); t22249->push(({ const Value t22250 = o_17782; ({ const Value t22251[] = {TX(1187), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22250, NM(1140), SITE(14134), t22251, uint32_t(3)); }); })); spread(t22249, ({ const Value t22252 = l_17783; ({ const Value t22253[] = {Value(function(w1484, "", 1, {S44_17781}, 2))}; invoke(t22252, NM(16), SITE(14135), t22253, uint32_t(1)); }); })); const Value t22249r = invoke(t22248, NM(292), SITE(14136), t22249->a, uint32_t(t22249->n)); keep(t22249); t22249r; }); })});
(void)(co_await Each{({ const Value t22254 = S44_17781; ({ Arr* t22255 = array(2); spread(t22255, ({ const Value t22256 = l_17783; ({ const Value t22257[] = {Value(function(w1486, "", 1, {S44_17781}, 2))}; invoke(t22256, NM(16), SITE(14137), t22257, uint32_t(1)); }); })); t22255->push(({ const Value t22258 = o_17782; ({ const Value t22259[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t22258, NM(143), SITE(14138), t22259, uint32_t(2)); }); })); const Value t22255r = invoke(t22254, NM(292), SITE(14139), t22255->a, uint32_t(t22255->n)); keep(t22255); t22255r; }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65016
Value w1491(const Call& c) { (void)c;   const Value S44_17793 = c.fn->held_()[0];  Value a2_17799 = c[0]; Value i_17800 = c[1]; 
return ({ const Value t22353 = a2_17799; ({ const Value t22354[] = {Value(({ Value t22355 = add(get(S44_17793, NM(7), SITE(14205)), Value(1.2)); (num(t22355) - (num(i_17800) * 0.8)); })), get(S44_17793, NM(522), SITE(14206))}; invoke(t22353, NM(1136), SITE(14207), t22354, uint32_t(2)); }); });
}
// function 65125
Value w1511(const Call& c) { (void)c;   const Value l_17833 = c.fn->held_()[0];   
return ({ const Value t22581 = l_17833; ({ const Value t22582[] = {Value(function(w1512, "", 1, {}, 2))}; invoke(t22581, NM(529), SITE(14361), t22582, uint32_t(1)); }); });
}
// function 65235
static Sleeper g1532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17882 = c[0]; 
Value a2_17883 = ({ const Value t22875 = S44_17882; ({ const Value t22876[] = {({ const Value t22877 = S44_17882; ({ const Value t22878[] = {TX(1123), made(SHAPE(302), {TX(1514), TX(1514), Value(1.0), Value(1.0), Value(6.0), TX(1515), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22877, NM(425), SITE(14542), t22878, uint32_t(2)); }); }), TX(13)}; invoke(t22875, NM(1138), SITE(14543), t22876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22879 = a2_17883; ({ const Value t22880[] = {get(S44_17882, NM(7), SITE(14544)), get(S44_17882, NM(522), SITE(14545))}; invoke(t22879, NM(1136), SITE(14546), t22880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22881 = a2_17883; ({ const Value t22882[] = {TX(1516), Value(6.0)}; invoke(t22881, NM(1140), SITE(14547), t22882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22883 = a2_17883; ({ const Value t22884[] = {TX(1368), Value(3.4)}; invoke(t22883, NM(1140), SITE(14548), t22884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22885 = a2_17883; ({ const Value t22886[] = {Value(1.0)}; invoke(t22885, NM(143), SITE(14549), t22886, uint32_t(1)); }); })});
co_return undefined;
}
Value w1532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65948
static Sleeper g1621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18080 = c.fn->held_()[0]; const Value c2_18084 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24386 = a2_18080; ({ const Value t24387[] = {Value((num(get(c2_18084, NM(7), SITE(15557))) - 0.6)), get(c2_18084, NM(271), SITE(15558))}; invoke(t24386, NM(1136), SITE(15559), t24387, uint32_t(2)); }); })});
(void)({ const bool t24388 = true; set(a2_18080, NM(1144), Value(t24388), SITE(15560)); t24388; });
co_return undefined;
}
Value w1621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66839
Value w1714(const Call& c) { (void)c;     Value a2_18313 = c[0]; Value i_18314 = c[1]; 
return Value(({ const double t26148 = (truthy(i_18314) ? (-1.0) : 1.0); set(a2_18313, NM(370), Value(t26148), SITE(16737)); t26148; }));
}
// function 66860
static Sleeper g1718(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18322 = c[0]; 
Value l_18323 = listed({({ const Value t26198 = S44_18322; ({ const Value t26199[] = {({ const Value t26200 = S44_18322; ({ const Value t26201[] = {TX(1123), TX(53), TX(1346)}; invoke(t26200, NM(1137), SITE(16765), t26201, uint32_t(3)); }); }), ({ const Value t26202 = S44_18322; ({ const Value t26203[] = {TX(13), TX(9)}; invoke(t26202, NM(1137), SITE(16766), t26203, uint32_t(2)); }); })}; invoke(t26198, NM(1138), SITE(16767), t26199, uint32_t(2)); }); }), ({ const Value t26204 = S44_18322; ({ const Value t26205[] = {({ const Value t26206 = S44_18322; ({ const Value t26207[] = {TX(1346), TX(1122), TX(1169)}; invoke(t26206, NM(1137), SITE(16768), t26207, uint32_t(3)); }); }), TX(13)}; invoke(t26204, NM(1138), SITE(16769), t26205, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26208 = S44_18322; ({ const Value t26209[] = {({ const Value t26210 = element(l_18323, 0.0); ({ const Value t26211[] = {Value((num(get(S44_18322, NM(7), SITE(16770))) - 0.4)), get(S44_18322, NM(522), SITE(16771))}; invoke(t26210, NM(1136), SITE(16772), t26211, uint32_t(2)); }); }), ({ const Value t26212 = element(l_18323, 1.0); ({ const Value t26213[] = {add(get(S44_18322, NM(7), SITE(16773)), Value(0.5)), get(S44_18322, NM(522), SITE(16774))}; invoke(t26212, NM(1136), SITE(16775), t26213, uint32_t(2)); }); })}; invoke(t26208, NM(292), SITE(16776), t26209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26214 = S44_18322; ({ const Value t26215[] = {({ const Value t26216 = element(l_18323, 0.0); ({ const Value t26217[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26216, NM(1140), SITE(16777), t26217, uint32_t(3)); }); }), ({ const Value t26218 = element(l_18323, 1.0); ({ const Value t26219[] = {TX(1213), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26218, NM(1140), SITE(16778), t26219, uint32_t(3)); }); })}; invoke(t26214, NM(292), SITE(16779), t26215, uint32_t(2)); }); })});
(void)({ const Value t26220 = S44_18322; ({ const Value t26221[] = {TX(1668), Value((-26.0)), element(l_18323, 1.0), Value(1.0)}; invoke(t26220, NM(1122), SITE(16780), t26221, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26222 = S44_18322; ({ const Value t26223[] = {({ const Value t26224 = element(l_18323, 0.0); ({ const Value t26225[] = {TX(1182), Value(3.4)}; invoke(t26224, NM(1140), SITE(16781), t26225, uint32_t(2)); }); }), ({ const Value t26226 = element(l_18323, 1.0); ({ const Value t26227[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(1079)})}; invoke(t26226, NM(1140), SITE(16782), t26227, uint32_t(3)); }); })}; invoke(t26222, NM(292), SITE(16783), t26223, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26228[] = {S44_18322, element(l_18323, 0.0), element(l_18323, 1.0), ({ const Value t26229 = S44_18322; ({ const Value t26230[] = {Value(8.0), Value(20.0)}; invoke(t26229, NM(126), SITE(16784), t26230, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t26228, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26231 = S44_18322; ({ Arr* t26232 = array(1); spread(t26232, ({ const Value t26233 = l_18323; ({ const Value t26234[] = {Value(function(w1719, "", 1, {}, 2))}; invoke(t26233, NM(16), SITE(16785), t26234, uint32_t(1)); }); })); const Value t26232r = invoke(t26231, NM(292), SITE(16786), t26232->a, uint32_t(t26232->n)); keep(t26232); t26232r; }); })});
co_return undefined;
}
Value w1718(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1718(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69302
Value w1868(const Call& c) { (void)c;     Value a2_18807 = c[0]; 
return ({ const Value t29247 = ({ 0.0; undefined; }); set(a2_18807, NM(84), t29247, SITE(18747)); t29247; });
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
// function 79410
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const Value m3_20710 = c.fn->held_()[1]; const Value lit8_20837 = c.fn->held_()[2]; const Value dip2_20722 = c.fn->held_()[3]; const Value c2_20699 = c.fn->held_()[4]; const Value PX_20703 = c.fn->held_()[5]; const Value z_20709 = c.fn->held_()[6]; const Value PY_20704 = c.fn->held_()[7]; const Value world_20705 = c.fn->held_()[8];  Value X_20838 = c[0]; Value t_20839 = c[1]; Value i_20840 = c[2]; 
Value u_20841 = ({ const Value t33735[] = {sd_20720, Value(1022.0), i_20840}; call(G.hash_268, undefined, t33735, uint32_t(3)); }); Value g_20842 = ({ const Value t33736[] = {sd_20720, Value(1023.0), i_20840}; call(G.hash_268, undefined, t33736, uint32_t(3)); }); double l_20843 = (0.7 + (1.9 * num(g_20842))); const Value t33737 = listOf(f2101(X_20838, Value((num(t_20839) * (0.25 + (0.65 * num(u_20841))))), PX_20703, z_20709, m3_20710, PY_20704, world_20705)); Value x_20844 = element(t33737, 0.0); Value y_20845 = element(t33737, 1.0); double wd_20846 = ({ double t33738 = ((0.05 + (0.16 * num(u_20841))) * num(m3_20710)); (t33738 * (truthy(lit8_20837) ? (-0.8) : 1.0)); }); double lean6_20847 = ((({ double t33739 = (-num(dip2_20722)); (t33739 + ((num(g_20842) - 0.5) * 0.35)); }) * l_20843) * num(m3_20710));
(void)({ const Value t33740 = c2_20699; ({ const Value t33741[] = {x_20844, y_20845}; invoke(t33740, NM(326), SITE(21667), t33741, uint32_t(2)); }); });
(void)({ const Value t33742 = c2_20699; ({ const Value t33743[] = {add(add(x_20844, Value(wd_20846)), Value((lean6_20847 * 0.4))), add(y_20845, Value(((l_20843 * 0.42) * num(m3_20710))))}; invoke(t33742, NM(276), SITE(21668), t33743, uint32_t(2)); }); });
(void)({ const Value t33744 = c2_20699; ({ const Value t33745[] = {add(x_20844, Value(lean6_20847)), add(y_20845, Value((l_20843 * num(m3_20710))))}; invoke(t33744, NM(276), SITE(21669), t33745, uint32_t(2)); }); });
(void)({ const Value t33746 = c2_20699; ({ const Value t33747[] = {add(x_20844, Value((lean6_20847 * 0.4))), add(y_20845, Value(((l_20843 * 0.45) * num(m3_20710))))}; invoke(t33746, NM(276), SITE(21670), t33747, uint32_t(2)); }); });
(void)({ const Value t33748 = c2_20699; invoke(t33748, NM(277), SITE(21671), nullptr, uint32_t(0)); });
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
// g 80206
double f2160(Value X_21274, Value t_21240) { 
return f2159(X_21274, 7.0, t_21240);
}
Value w2160(const Call& c) { (void)c; const Value t_21240 = c.fn->held_()[0]; return Value(f2160(c[0], t_21240)); }
// edge9 82690
Value f2293(double dir_22598, Value own__22593, Box* s2_22202, double wide4_22592) { 
double q2_22599 = 0.0;
{ double i_22602 = 1.0;
for (; (i_22602 <= 8.0); (i_22602 = (i_22602 + 1.0))) {
if (({ Value t37629 = ({ const Value t37627[] = {add(s2_22202->v, Value((((dir_22598 * wide4_22592) * i_22602) / 8.0)))}; call(own__22593, undefined, t37627, uint32_t(1)); }); !equal(t37629, ({ const Value t37628[] = {s2_22202->v}; call(own__22593, undefined, t37628, uint32_t(1)); })); })) {
{
(void)(q2_22599 = i_22602);
break;
}
}
} }
if (!truthy(q2_22599)) {
return null;
}
double lo_22600 = ((wide4_22592 * (q2_22599 - 1.0)) / 8.0); double hi_22601 = ((wide4_22592 * q2_22599) / 8.0);
{ double i_22603 = 0.0;
for (; (i_22603 < 9.0); (i_22603 = (i_22603 + 1.0))) {
{
double m3_22604 = (({ double t37631 = lo_22600; (t37631 + hi_22601); }) / 2.0);
if (({ Value t37634 = ({ const Value t37632[] = {add(s2_22202->v, Value((dir_22598 * m3_22604)))}; call(own__22593, undefined, t37632, uint32_t(1)); }); !equal(t37634, ({ const Value t37633[] = {s2_22202->v}; call(own__22593, undefined, t37633, uint32_t(1)); })); })) { (void)(hi_22601 = m3_22604);
 } else { (void)(lo_22600 = m3_22604);
 }
}
} }
return add(s2_22202->v, Value((dir_22598 * hi_22601)));
}
// clod 83504
Value f2333(Box* RG_22193, Box* rt_22234, Box* ra_22232, Box* rb_22233, Value world_22181, Box* frost_22270, Box* L5_22237, Box* dry6_22271, Box* now5_22262, Box* bare6_22228, Box* carX_22210, Value rill_22261, Box* ground9_22273, Box* rock3_22274, Box* here3_22207, Box* autumn2_22227, Box* doy_22226, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
Value R6_22922 = element(RG_22193->v, (less(rt_22234->v, Value(0.5), 0) ? ra_22232->v : rb_22233->v)); Value id_22923 = (less(rt_22234->v, Value(0.5), 0) ? ra_22232->v : rb_22233->v); Value so_22924 = ({ const Value t38292[] = {get(get(world_22181, NM(104), SITE(24468)), NM(80), SITE(24469)), id_22923}; call(G.soilOf2_2542, undefined, t38292, uint32_t(2)); }); Value leaf4_22925 = f2607(({ const Value t38293 = L5_22237->v; ({ const Value t38294[] = {f2608(({ const Value t38295 = f2603(get(R6_22922, NM(1537), SITE(24470)), doy_22226); truthy(t38295) ? t38295 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22181, bare6_22228, doy_22226, here3_22207)}; invoke(t38293, NM(193), SITE(24471), t38294, uint32_t(1)); }); }), undefined, snowy7_22269, white2_22231); double warm16_22926 = (1.0 - num(bare6_22228->v));
return made(SHAPE(463), {carX_22210->v, rill_22261, ground9_22273->v, f2607(rock3_22274->v, Value(0.3), snowy7_22269, white2_22231), f2607(({ const Value t38296 = L5_22237->v; ({ const Value t38297[] = {({ const Value t38300 = so_22924; truthy(t38300) ? t38300 : (truthy(({ const Value t38299 = ({ const Value t38298 = get(R6_22922, NM(719), SITE(24473)); truthy(t38298) ? t38298 : get(R6_22922, NM(1538), SITE(24474)); }); truthy(t38299) ? t38299 : get(R6_22922, NM(1395), SITE(24475)); })) ? get(R6_22922, NM(566), SITE(24472)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38296, NM(193), SITE(24476), t38297, uint32_t(1)); }); }), Value(0.4), snowy7_22269, white2_22231), ({ const Value t38301[] = {leaf4_22925, ground9_22273->v, Value(0.3)}; call(G.mixc3_2579, undefined, t38301, uint32_t(3)); }), (truthy(({ const Value t38302 = get(R6_22922, NM(719), SITE(24477)); truthy(t38302) ? t38302 : get(R6_22922, NM(1538), SITE(24478)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22922, NM(719), SITE(24480))) ? 0.55 : (truthy(get(R6_22922, NM(1395), SITE(24479))) ? 0.3 : 0.62))), ({ const Value t38303[] = {Value((num(({ const Value t38304 = get(here3_22207->v, NM(541), SITE(24481)); truthy(t38304) ? t38304 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38303, uint32_t(3)); }), ((((warm16_22926 > 0.3) && less(autumn2_22227->v, Value(0.7), 0)) && !truthy(get(R6_22922, NM(1395), SITE(24483)))) ? (truthy(get(R6_22922, NM(719), SITE(24482))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 83922
Value w2374(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23243 = c[0]; Value q2_23244 = c[1]; 
return ({ const Value t38989 = c2_22179->v; const Value t38990 = element(t38989, (truthy(q2_23244) ? TX(257) : TX(258))); ({ const Value t38991[] = {element(p_23243, 0.0), element(p_23243, 1.0)}; call(t38990, t38989, t38991, uint32_t(2)); }); });
}
// streamAt 84156
Value f2390(Value b_23362, Value z_23363, Box* land3_22197) { Globals& G = *now_; 
return ({ Value t39333 = ({ double t39331 = (num(({ Value t39328 = get(b_23362, NM(103), SITE(24993)); add(t39328, get(b_23362, NM(101), SITE(24994))); })) / 2.0); add(Value(t39331), ({ const Value t39329 = land3_22197->v; ({ const Value t39330[] = {b_23362, z_23363, Value(0.0)}; invoke(t39329, NM(245), SITE(24995), t39330, uint32_t(3)); }); })); }); add(t39333, Value(((less(({ const Value t39332[] = {Value(double(i32(num(get(b_23362, NM(103), SITE(24996)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39332, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23363)) * 3.4))))); });
}
// function 84160
Value w2392(const Call& c) { (void)c;   const double X_23364 = num(c.fn->held_()[0]); const Value z_23365 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23366 = c[0]; 
return Value((((!truthy(get(b_23366, NM(137), SITE(24999))) && less(get(b_23366, NM(693), SITE(25000)), Value(15.0), 3)) && (std::fabs((X_23364 - num(f2390(b_23366, z_23365, land3_22197)))) < 13.0)) && ({ Value t39339 = ({ const Value t39337 = land3_22197->v; ({ const Value t39338[] = {Value(X_23364), z_23365}; invoke(t39337, NM(531), SITE(25001), t39338, uint32_t(2)); }); }); less(t39339, Value((num(get(b_23366, NM(693), SITE(25002))) * 0.4)), 1); })));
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
// function 84198
Value w2398(const Call& c) { (void)c;   const double u_23404 = num(c.fn->held_()[0]);  Value v2_23408 = c[0]; 
return Value((num(v2_23408) * u_23404));
}
// eachTree 84382
Value f2410(Value l_23513, Value draw5_23514, Value line11_23515, Box* c2_22179) { Globals& G = *now_; 

{ double i_23519 = 0.0;
for (; ({ double t39744 = i_23519; less(Value(t39744), lengthOf(l_23513, SITE(25268)), 0); }); (void)(i_23519 = (i_23519 + 5.0))) {
if (less(element(l_23513, (i_23519 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39745 = c2_22179->v; invoke(t39745, NM(119), SITE(25269), nullptr, uint32_t(0)); });
(void)({ const Value t39746[] = {Value(i_23519)}; call(draw5_23514, undefined, t39746, uint32_t(1)); });
(void)({ const Value t39747 = c2_22179->v; invoke(t39747, NM(204), SITE(25270), nullptr, uint32_t(0)); });
}
}
} }
(void)f2411(34.0, c2_22179, l_23513, draw5_23514);
(void)({ const Value t39748[] = {Value(function(w2412, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t39748, uint32_t(1)); });
if (truthy(line11_23515)) {
(void)f2411(1000000000.0, c2_22179, l_23513, draw5_23514);
}
return undefined;
}
// slew 86308
Value f2544(Value dir_24467, Value side8_24468, Value v__24469, Value x_24470, double y_24471, Value long5_24472, Box* c2_22179, Box* eye5_22208) { Globals& G = *now_; if (missing(long5_24472)) long5_24472 = Value(4.5); 
double a2_24473 = ({ Value t42438 = ({ const Value t42437[] = {Value((num(side8_24468) / Jmax(9.0, std::fabs(num(v__24469))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42437, uint32_t(3)); }); (num(t42438) * Jmin(1.0, (5.0 / num(long5_24472)))); });
if ((std::fabs(a2_24473) < 0.01)) {
return undefined;
}
(void)({ const Value t42439 = c2_22179->v; ({ const Value t42440[] = {x_24470, Value(y_24471)}; invoke(t42439, NM(187), SITE(26854), t42440, uint32_t(2)); }); });
(void)({ const Value t42441 = c2_22179->v; ({ const Value t42442[] = {Value((((((-num(dir_24467)) * a2_24473) * num(eye5_22208->v)) / 30.0) * 1.2))}; invoke(t42441, NM(279), SITE(26855), t42442, uint32_t(1)); }); });
(void)({ const Value t42443 = c2_22179->v; ({ const Value t42444[] = {Value(std::cos(a2_24473)), Value(1.0)}; invoke(t42443, NM(188), SITE(26856), t42444, uint32_t(2)); }); });
(void)({ const Value t42445 = c2_22179->v; ({ const Value t42446[] = {Value((-num(x_24470))), Value((-y_24471))}; invoke(t42445, NM(187), SITE(26857), t42446, uint32_t(2)); }); });
return undefined;
}
// frost 82288
Value f2607(Value q2_24837, Value a2_24838, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; if (missing(a2_24838)) a2_24838 = Value(1.0); 
return (truthy(snowy7_22269->v) ? ({ const Value t43290[] = {q2_24837, snowy7_22269->v, Value(((num(white2_22231->v) * 0.86) * num(a2_24838)))}; call(G.mixc3_2579, undefined, t43290, uint32_t(3)); }) : q2_24837);
}
Value w2607(const Call& c) { (void)c; Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2607(c[0], c[1], snowy7_22269, white2_22231)); }
// RZ 85475
Value f2679(double i_25150, Value z_25151) { 
return (equal(Value(kindOf(z_25151)), TX(1963)) ? z_25151 : element(z_25151, i_25150));
}
// function 85536
Value w2687(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22314 = num(c.fn->held_()[2]); const Value N__22321 = c.fn->held_()[3]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22318 = c.fn->held_()[5]; const Value V5_22319 = c.fn->held_()[6]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25188 = c[0]; Value k2_25189 = c[1]; 
Value x_25190 = ({ Value t43688 = add(X0_22315->v, Value((num(i_25188) * dX_22314))); f2590(t43688, element(N__22321, i_25188), carX_22210, s2_22202, f3_22200, dz_22192); }); double y_25191 = ({ double t43691 = ({ double t43690 = ({ Value t43689 = element(P15_22318, i_25188); (num(t43689) - num(element(V5_22319, i_25188))); }); (t43690 + (less(element(V5_22319, i_25188), Value(1.0), 1) ? 0.0 : 0.02)); }); f2591(Value(t43691), element(N__22321, i_25188), yh_22212, H0_22209, f3_22200, dz_22192); });
if (truthy(k2_25189)) { (void)({ const Value t43692 = c2_22179->v; ({ const Value t43693[] = {x_25190, Value(y_25191)}; invoke(t43692, NM(276), SITE(27594), t43693, uint32_t(2)); }); });
 } else { (void)({ const Value t43694 = c2_22179->v; ({ const Value t43695[] = {x_25190, Value(y_25191)}; invoke(t43694, NM(326), SITE(27595), t43695, uint32_t(2)); }); });
 }
return undefined;
}
// feet4 86982
Value f2726(Value v_25424, Value st6_25361) { 
return (equal(get(st6_25361, NM(1087), SITE(27982)), TX(1110)) ? add(Value(Jround((num(v_25424) * 3.281))), TX(2045)) : add(v_25424, TX(1967)));
}
// r4 88727
Value f2772(Value n3_25649, Value sd_25615, Box* g_25626, Box* e_25637) { Globals& G = *now_; 
return ({ const Value t44589[] = {sd_25615, add(Value(1745.0), n3_25649), ({ double t44590 = (num(g_25626->v) * 9.0); add(Value(t44590), e_25637->v); })}; call(G.hash_268, undefined, t44589, uint32_t(3)); });
}
Value w2772(const Call& c) { (void)c; const Value sd_25615 = c.fn->held_()[0]; Box* g_25626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25637 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2772(c[0], sd_25615, g_25626, e_25637)); }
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
// function 97335
Value w2971(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_27035 = c.fn->held_()[0]; const double H7_27039 = num(c.fn->held_()[1]); const double W9_27037 = num(c.fn->held_()[2]); const Value L5_27016 = c.fn->held_()[3]; Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_27023 = num(c.fn->held_()[5]); const Value sd_27015 = c.fn->held_()[6]; const Value zr_27012 = c.fn->held_()[7];  Value K3_27047 = c[0]; Value P15_27048 = c[1]; 
Value q2_27049 = ({ Value t47552 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t47552, double(i32((num(f2968(Value(5.0), sd_27015, zr_27012, g_27034)) * 5.0)) | i32(0.0))); }); double k_27050 = double(i32((num(f2968(Value(4.0), sd_27015, zr_27012, g_27034)) * 5.0)) | i32(0.0));
(void)({ const Value t47553 = P15_27048; ({ const Value t47554[] = {((k_27050 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27039 * 0.9))}), listed({Value((W9_27037 * 0.3)), Value(H7_27039)}), listed({Value((W9_27037 * 0.7)), Value(H7_27039)}), listed({Value(W9_27037), Value((H7_27039 * 0.9))}), listed({Value(W9_27037), Value((-9.0))})}) : ((k_27050 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27039 * 0.7))}), listed({Value((W9_27037 * 0.4)), Value((H7_27039 * 0.7))}), listed({Value((W9_27037 * 0.4)), Value(H7_27039)}), listed({Value((W9_27037 * 0.8)), Value(H7_27039)}), listed({Value((W9_27037 * 0.8)), Value((H7_27039 * 0.82))}), listed({Value(W9_27037), Value((H7_27039 * 0.82))}), listed({Value(W9_27037), Value((-9.0))})}) : ((k_27050 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27039 * 0.8))}), listed({Value((W9_27037 * 0.5)), Value(H7_27039)}), listed({Value(W9_27037), Value((H7_27039 * 0.86))}), listed({Value(W9_27037), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H7_27039)}), listed({Value(W9_27037), Value(H7_27039)}), listed({Value(W9_27037), Value((-9.0))})})))), q2_27049}; invoke(t47553, NM(487), SITE(30057), t47554, uint32_t(2)); }); });
if (less(get(L5_27016, NM(65), SITE(30058)), Value(0.02), 0)) {
return undefined;
}
Value l_27051 = get(get(K3_27047, NM(207), SITE(30059)), NM(65), SITE(30060));
if (less(f2968(Value(6.0), sd_27015, zr_27012, g_27034), Value(0.5), 0)) {
(void)f2972(K3_27047, P15_27048, listed({Value(255.0), Value(206.0), Value(140.0)}), H7_27039, W9_27037);
} else {
(void)({ const Value t47555[] = {K3_27047, P15_27048, Value(function(w2973, "", 2, {Value(reinterpret_cast<uint64_t>(g_27034), 0), Value(H7_27039), Value(W9_27037)}, 2))}; call(G.alive_2632, undefined, t47555, uint32_t(3)); });
}
{ double e_27058 = 0.0;
for (; (e_27058 < 7.0); (e_27058 = (e_27058 + 1.0))) {
(void)({ const Value t47557 = P15_27048; ({ const Value t47558[] = {Value((W9_27037 * (0.1 + (0.8 * num(({ const Value t47559[] = {g_27034->v, Value(e_27058), Value(1.0)}; call(G.hash_268, undefined, t47559, uint32_t(3)); })))))), Value(((H7_27039 * 0.72) * num(({ const Value t47560[] = {g_27034->v, Value(e_27058), Value(2.0)}; call(G.hash_268, undefined, t47560, uint32_t(3)); })))), ({ const Value t47561[] = {Value(((2.4 * m3_27023) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_264, undefined, t47561, uint32_t(3)); }), G.WARM3_1031, Value(0.75), ({ const Value t47562[] = {g_27034->v, Value(e_27058), Value(3.0)}; call(G.hash_268, undefined, t47562, uint32_t(3)); })}; invoke(t47557, NM(133), SITE(30061), t47558, uint32_t(6)); }); });
} }
(void)({ const Value t47563[] = {K3_27047, P15_27048, Value(function(w2974, "", 2, {Value(H7_27039), Value(W9_27037), Value(reinterpret_cast<uint64_t>(g_27034), 0), l_27051}, 2))}; call(G.alive_2632, undefined, t47563, uint32_t(3)); });
(void)({ const Value t47564 = P15_27048; ({ const Value t47565[] = {Value((W9_27037 / 2.0)), Value(H7_27039), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t47564, NM(133), SITE(30062), t47565, uint32_t(5)); }); });
return undefined;
}
// tank2 98114
Value f2995(Value K2_27161, Value P15_27162, Value mat5_27163, double x_27164, double up6_27165) { Globals& G = *now_; if (missing(up6_27165)) up6_27165 = 1.6; 
(void)({ const Value t47812 = P15_27162; ({ const Value t47813[] = {listed({listed({listed({Value((x_27164 - 0.7)), Value(0.0)}), listed({Value((x_27164 - 0.6)), Value(up6_27165)})}), listed({listed({Value((x_27164 + 0.7)), Value(0.0)}), listed({Value((x_27164 + 0.6)), Value(up6_27165)})}), listed({listed({Value((x_27164 - 0.7)), Value(0.1)}), listed({Value((x_27164 + 0.6)), Value(up6_27165)})})}), ({ const Value t47814[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_27163, undefined, t47814, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_27162, NM(302), SITE(30204))))))}; invoke(t47812, NM(210), SITE(30205), t47813, uint32_t(3)); }); });
(void)({ const Value t47815 = P15_27162; ({ const Value t47816[] = {listed({listed({Value((x_27164 - 0.8)), Value(up6_27165)}), listed({Value((x_27164 - 0.8)), Value((up6_27165 + 1.5))}), listed({Value((x_27164 - 0.5)), Value((up6_27165 + 1.8))}), listed({Value((x_27164 + 0.5)), Value((up6_27165 + 1.8))}), listed({Value((x_27164 + 0.8)), Value((up6_27165 + 1.5))}), listed({Value((x_27164 + 0.8)), Value(up6_27165)})}), ({ const Value t47817[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_27163, undefined, t47817, uint32_t(1)); })}; invoke(t47815, NM(487), SITE(30206), t47816, uint32_t(2)); }); });
if (truthy(({ const Value t47818[] = {P15_27162}; call(G.all2_3116, undefined, t47818, uint32_t(1)); }))) {
(void)({ const Value t47819 = P15_27162; ({ const Value t47820[] = {listed({listed({listed({Value((x_27164 - 0.8)), Value((up6_27165 + 0.5))}), listed({Value((x_27164 + 0.8)), Value((up6_27165 + 0.5))})}), listed({listed({Value((x_27164 - 0.8)), Value((up6_27165 + 1.0))}), listed({Value((x_27164 + 0.8)), Value((up6_27165 + 1.0))})})}), ({ const Value t47821 = K2_27161; ({ const Value t47822[] = {G.BLACK10_3111, Value(0.2)}; invoke(t47821, NM(479), SITE(30207), t47822, uint32_t(2)); }); }), Value(0.7)}; invoke(t47819, NM(210), SITE(30208), t47820, uint32_t(3)); }); });
}
return undefined;
}
// function 99740
Value w3025(const Call& c) { (void)c;   const double W9_27350 = num(c.fn->held_()[0]);  Value __27371 = c[0]; Value e_27372 = c[1]; 
return listed({listed({Value(((W9_27350 * num(e_27372)) / 12.0)), Value(3.3)}), listed({Value(((W9_27350 * num(e_27372)) / 12.0)), Value(4.2)})});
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
// function 101330
Value w3102(const Call& c) { (void)c;   const Value c2_27899 = c.fn->held_()[0];   
return ({ const Value t49435 = c2_27899; invoke(t49435, NM(204), SITE(31211), nullptr, uint32_t(0)); });
}
// sells 103999
Value f3202(double a2_28871, double b_28872, double h4_28873, Value P15_28856, bool open11_28866, Value K2_28855, Value L5_28862, Value wood5_28868, double i_28859, Value mat5_28858, bool big4_28863, Value r4_28857, double X_28861, double w_28864) { Globals& G = *now_; 
(void)({ const Value t51486 = P15_28856; ({ const Value t51487[] = {Value(a2_28871), Value(0.1), Value((b_28872 - a2_28871)), Value(h4_28873), (open11_28866 ? ({ const Value t51488 = K2_28855; ({ const Value t51489[] = {({ const Value t51490 = K2_28855; ({ const Value t51491[] = {({ const Value t51492 = L5_28862; ({ const Value t51493[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51492, NM(193), SITE(32362), t51493, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28862, NM(65), SITE(32363)))))}; invoke(t51490, NM(480), SITE(32364), t51491, uint32_t(3)); }); })}; invoke(t51488, NM(479), SITE(32365), t51489, uint32_t(1)); }); }) : wood5_28868)}; invoke(t51486, NM(488), SITE(32366), t51487, uint32_t(5)); }); });
if (open11_28866) {
{ double e_28874 = 0.0;
for (; (e_28874 < ((b_28872 - a2_28871) / 0.8)); (e_28874 = (e_28874 + 1.0))) {
{
double x_28875 = ((a2_28871 + 0.2) + (e_28874 * 0.78)); Value k_28876 = ({ const Value t51495[] = {Value(i_28859), Value(e_28874)}; call(G.hash_268, undefined, t51495, uint32_t(2)); });
if (less(k_28876, Value(0.55), 0)) {
(void)({ const Value t51496 = P15_28856; ({ const Value t51497[] = {Value(x_28875), Value((h4_28873 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51498[] = {({ Value t51499 = G.FRUIT3_3260; element(t51499, Jmod(double(i32((i_28859 + e_28874)) & i32(255.0)), 5.0)); })}; call(mat5_28858, undefined, t51498, uint32_t(1)); }), Value(false)}; invoke(t51496, NM(488), SITE(32367), t51497, uint32_t(6)); }); });
} else {
(void)({ const Value t51500 = P15_28856; ({ const Value t51501[] = {Value(x_28875), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28876)))), ({ const Value t51502[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28858, undefined, t51502, uint32_t(1)); }), Value(false)}; invoke(t51500, NM(488), SITE(32368), t51501, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28863) {
(void)({ const Value t51503 = P15_28856; ({ const Value t51504[] = {({ const Value t51505 = global(NM(122), SITE(32369)); ({ const Value t51506[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3203, "", 2, {Value(a2_28871), Value(b_28872), Value(h4_28873)}, 2))}; invoke(t51505, NM(123), SITE(32370), t51506, uint32_t(2)); }); }), ({ const Value t51507[] = {K2_28855, Value(0.3)}; call(G.shade7_3279, undefined, t51507, uint32_t(2)); }), Value(0.6)}; invoke(t51503, NM(210), SITE(32371), t51504, uint32_t(3)); }); });
}
}
if ((open11_28866 && less(({ const Value t51508[] = {Value(11.0)}; call(r4_28857, undefined, t51508, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51509 = K2_28855; ({ const Value t51510[] = {Value((X_28861 + (w_28864 * (0.25 + (0.5 * num(({ const Value t51511[] = {Value(12.0)}; call(r4_28857, undefined, t51511, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51512 = object(3); copyInto(t51512, ({ const Value t51513 = K2_28855; ({ const Value t51514[] = {Value(i_28859)}; invoke(t51513, NM(578), SITE(32372), t51514, uint32_t(1)); }); })); t51512->put(NM(361), (less(({ const Value t51515[] = {Value(13.0)}; call(r4_28857, undefined, t51515, uint32_t(1)); }), Value(0.5), 0) ? TX(1324) : TX(509))); t51512->put(NM(370), Value((less(({ const Value t51516[] = {Value(14.0)}; call(r4_28857, undefined, t51516, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51512}; })}; invoke(t51509, NM(579), SITE(32373), t51510, uint32_t(3)); }); });
}
return undefined;
}
// hut6 105700
Value f3249(Value K2_29325, Value x_29326, Value y_29327, Value m3_29328, Value o_29329) { Globals& G = *now_; 
Value R6_29330 = get(get(({ const Value t52329 = get(K2_29325, NM(515), SITE(32824)); ({ const Value t52330[] = {get(o_29329, NM(481), SITE(32825))}; invoke(t52329, NM(455), SITE(32826), t52330, uint32_t(1)); }); }), NM(329), SITE(32827)), NM(1545), SITE(32828));
if (!truthy(R6_29330)) {
return ({ const Value t52331 = G.view4_3156; ({ const Value t52332[] = {K2_29325, x_29326, y_29327, m3_29328, o_29329}; invoke(t52331, NM(1545), SITE(32829), t52332, uint32_t(5)); }); });
}
const Value t52333 = o_29329; needObject(t52333); Value i_29331 = get(t52333, NM(532), SITE(32830)); Value n3_29332 = get(t52333, NM(126), SITE(32831)); Value z_29333 = get(t52333, NM(522), SITE(32832)); Value lit8_29334 = get(t52333, NM(66), SITE(32833)); Value P15_29335 = ({ const Value t52334[] = {K2_29325, x_29326, y_29327, m3_29328, ({ const Value t52335 = K2_29325; ({ const Value t52336[] = {({ const Value t52337 = K2_29325; ({ const Value t52338[] = {({ const Value t52339 = K2_29325; ({ const Value t52340[] = {get(get(K2_29325, NM(207), SITE(32834)), NM(104), SITE(32835)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52339, NM(480), SITE(32836), t52340, uint32_t(3)); }); }), get(get(K2_29325, NM(207), SITE(32837)), NM(506), SITE(32838)), ({ const Value t52341 = K2_29325; ({ const Value t52342[] = {z_29333}; invoke(t52341, NM(519), SITE(32839), t52342, uint32_t(1)); }); })}; invoke(t52337, NM(480), SITE(32840), t52338, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52343 = K2_29325; ({ const Value t52344[] = {z_29333}; invoke(t52343, NM(519), SITE(32841), t52344, uint32_t(1)); }); })))))}; invoke(t52335, NM(479), SITE(32842), t52336, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t52334, uint32_t(5)); }); Value mat5_29336 = Value(function(w3250, "mat5", 1, {K2_29325, z_29333}, 2)); Value r4_29337 = Value(function(w3251, "r4", 1, {i_29331, n3_29332}, 2));
(void)({ const double t52345 = 0.7; set(get(K2_29325, NM(186), SITE(32843)), NM(290), Value(t52345), SITE(32844)); t52345; });
(void)({ lit8_29334; undefined; });
if (equal(R6_29330, TX(2218))) {
(void)({ double t52346 = (13.0 + (5.0 * num(f3251(Value(1.0), i_29331, n3_29332)))); f3247(K2_29325, P15_29335, mat5_29336, r4_29337, t52346, double(i32((num(f3251(Value(2.0), i_29331, n3_29332)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29330, TX(1954))) {
{ Box* e_29340 = box(Value(0.0));
for (bool t52347 = false;; t52347 = true) { if (t52347) { e_29340 = box(e_29340->v); (e_29340->v = Value((num(e_29340->v) + 1.0)));
 } if (!({ Value t52348 = e_29340->v; less(t52348, Value((1.0 + double(i32((num(f3251(Value(3.0), i_29331, n3_29332)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29341 = ({ const Value t52349[] = {K2_29325, add(x_29326, Value(((num(e_29340->v) * 8.0) * num(m3_29328)))), y_29327, m3_29328, get(P15_29335, NM(190), SITE(32845))}; call(G.pen5_3198, undefined, t52349, uint32_t(5)); });
(void)({ Value t52351 = Value(function(w3252, "", 1, {r4_29337, Value(reinterpret_cast<uint64_t>(e_29340), 0), i_29331, n3_29332}, 2)); double t52352 = (5.0 + (3.0 * num(f3251(add(Value(4.0), e_29340->v), i_29331, n3_29332)))); double t52353 = (3.0 + (2.6 * num(f3251(add(Value(9.0), e_29340->v), i_29331, n3_29332)))); Value t52354 = ({ Value t52350 = G.MUD_3331; element(t52350, double(i32((num(f3251(Value(20.0), i_29331, n3_29332)) * 4.0)) | i32(0.0))); }); f3248(K2_29325, Q6_29341, mat5_29336, t52351, Value(t52352), Value(t52353), t52354, less(m3_29328, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52355[] = {K2_29325, P15_29335, mat5_29336, Value((num(i_29331) * 5.0)), made(SHAPE(536), {Value((-4.0)), Value((8.0 + (4.0 * num(f3251(Value(5.0), i_29331, n3_29332))))), ({ Value t52356 = G.LIME_3332; element(t52356, double(i32((num(f3251(Value(6.0), i_29331, n3_29332)) * 3.0)) | i32(0.0))); }), ({ Value t52357 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52357, double(i32((num(f3251(Value(7.0), i_29331, n3_29332)) * 3.0)) | i32(0.0))); }), lit8_29334, Value(less(f3251(Value(8.0), i_29331, n3_29332), Value(0.5), 0))})}; call(G.tinhouse_7711, undefined, t52355, uint32_t(5)); });
}
}
return undefined;
}
Value w3249(const Call& c) { (void)c;  return Value(f3249(c[0], c[1], c[2], c[3], c[4])); }
// shops 105801
Value f3261(double a2_29426, double ww_29427, double n3_29428, Value i_29399, Value P15_29396, Value K2_29395, Value L5_29402, Value mat5_29398) { Globals& G = *now_; 
{ double e_29429 = 0.0;
for (; (e_29429 < n3_29428); (e_29429 = (e_29429 + 1.0))) {
{
double x_29430 = (a2_29426 + ((ww_29427 * e_29429) / n3_29428)); Value q2_29431 = ({ Value t52685 = G.STRONG_3112; element(t52685, Jmod(double(i32(({ double t52684 = (num(i_29399) * 3.0); (t52684 + e_29429); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52686 = P15_29396; ({ const Value t52687[] = {Value((x_29430 + 0.1)), Value(0.0), Value(((ww_29427 / n3_29428) - 0.2)), Value(3.3), ({ const Value t52688 = K2_29395; ({ const Value t52689[] = {({ const Value t52690 = K2_29395; ({ const Value t52691[] = {({ const Value t52692 = L5_29402; ({ const Value t52693[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52692, NM(193), SITE(32977), t52693, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52696 = (0.8 * num(get(L5_29402, NM(65), SITE(32978)))); (t52696 * num(({ const Value t52694 = L5_29402; ({ const Value t52695[] = {Value(0.3), Value(0.6)}; invoke(t52694, NM(154), SITE(32979), t52695, uint32_t(2)); }); }))); }))}; invoke(t52690, NM(480), SITE(32980), t52691, uint32_t(3)); }); })}; invoke(t52688, NM(479), SITE(32981), t52689, uint32_t(1)); }); })}; invoke(t52686, NM(488), SITE(32982), t52687, uint32_t(5)); }); });
(void)({ const Value t52697 = P15_29396; ({ const Value t52698[] = {Value((x_29430 + 0.1)), Value(2.6), Value(((ww_29427 / n3_29428) - 0.2)), Value(0.8), ({ const Value t52699[] = {q2_29431}; call(mat5_29398, undefined, t52699, uint32_t(1)); })}; invoke(t52697, NM(488), SITE(32983), t52698, uint32_t(5)); }); });
if (less(get(P15_29396, NM(302), SITE(32984)), Value(4.0), 1)) {
(void)({ const Value t52700 = P15_29396; ({ const Value t52701[] = {({ Value t52703 = G.FIRMS_3334; element(t52703, Jmod(double(i32(({ double t52702 = (num(i_29399) * 7.0); (t52702 + (e_29429 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29430 + ((ww_29427 / n3_29428) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52704 = K2_29395; ({ const Value t52705[] = {(less(({ Value t52707 = ({ Value t52706 = element(q2_29431, 0.0); add(t52706, element(q2_29431, 1.0)); }); add(t52707, element(q2_29431, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3309), Value(0.95)}; invoke(t52704, NM(479), SITE(32985), t52705, uint32_t(2)); }); })}; invoke(t52700, NM(39), SITE(32986), t52701, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 111744
Value w3337(const Call& c) { (void)c;   const double y_30108 = num(c.fn->held_()[0]); const double w_30089 = num(c.fn->held_()[1]);  Value x_30112 = c[0]; 
return listed({listed({listed({x_30112, Value((y_30108 + 2.3))}), listed({add(x_30112, Value(0.5)), Value((y_30108 + 2.8))})}), listed({listed({add(x_30112, Value(((w_30089 + 1.0) / 4.0))), Value((y_30108 + 2.3))}), listed({Value((num(add(x_30112, Value(((w_30089 + 1.0) / 4.0)))) - 0.5)), Value((y_30108 + 2.8))})})});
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
// line10 117318
Value f3457(double h4_31160, double w_31161, Value col_31162, Value c2_31145, Value K2_31140, double a2_31151, double z_31142, double G23_31154, double b_31152, Value Q6_31141, double H7_31143) { 
(void)({ const Value t56495 = c2_31145; invoke(t56495, NM(119), SITE(35264), nullptr, uint32_t(0)); });
(void)({ const Value t56496 = c2_31145; ({ const Value t56497[] = {({ const Value t56498 = K2_31140; ({ const Value t56499[] = {Value(a2_31151), Value(z_31142)}; invoke(t56498, NM(523), SITE(35265), t56499, uint32_t(2)); }); }), f3456(a2_31151, h4_31160, K2_31140, Q6_31141, H7_31143, z_31142)}; invoke(t56496, NM(326), SITE(35266), t56497, uint32_t(2)); }); });
{ double X_31163 = (std::ceil((a2_31151 / G23_31154)) * G23_31154);
for (; (X_31163 < b_31152); (void)(X_31163 = (X_31163 + G23_31154))) {
(void)({ const Value t56501 = c2_31145; ({ const Value t56502[] = {({ const Value t56503 = K2_31140; ({ const Value t56504[] = {Value(X_31163), Value(z_31142)}; invoke(t56503, NM(523), SITE(35267), t56504, uint32_t(2)); }); }), f3456(X_31163, h4_31160, K2_31140, Q6_31141, H7_31143, z_31142)}; invoke(t56501, NM(276), SITE(35268), t56502, uint32_t(2)); }); });
} }
(void)({ const Value t56505 = c2_31145; ({ const Value t56506[] = {({ const Value t56507 = K2_31140; ({ const Value t56508[] = {Value(b_31152), Value(z_31142)}; invoke(t56507, NM(523), SITE(35269), t56508, uint32_t(2)); }); }), f3456(b_31152, h4_31160, K2_31140, Q6_31141, H7_31143, z_31142)}; invoke(t56505, NM(276), SITE(35270), t56506, uint32_t(2)); }); });
(void)({ const Value t56509 = col_31162; set(c2_31145, NM(289), t56509, SITE(35271)); t56509; });
(void)({ const double t56510 = w_31161; set(c2_31145, NM(290), Value(t56510), SITE(35272)); t56510; });
(void)({ const Value t56511 = c2_31145; invoke(t56511, NM(291), SITE(35273), nullptr, uint32_t(0)); });
return undefined;
}
// q2 117397
Value f3462(Value l_31215, double i_31216, Value id_31208) { 
return element(l_31215, double(i32(({ Value t56601 = f3461(i_31216, id_31208); (num(t56601) * num(lengthOf(l_31215, SITE(35333)))); })) | i32(0.0)));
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
// y 117966
Value f3539(double X_31597, double h4_31598, Value K2_31583, Value Q6_31584, double z_31586) { 
return ({ const Value t57607 = K2_31583; ({ const Value t57608[] = {add(({ const Value t57609 = Q6_31584; ({ const Value t57610[] = {Value(X_31597)}; invoke(t57609, NM(611), SITE(35899), t57610, uint32_t(1)); }); }), Value(h4_31598)), Value(z_31586)}; invoke(t57607, NM(524), SITE(35900), t57608, uint32_t(2)); }); });
}
// function 122580
Value w3768(const Call& c) { (void)c;     Value q2_33313 = c[0]; 
return Value((truthy(get(q2_33313, NM(1759), SITE(38255))) ? 1.0 : 0.0));
}
// function 123430
Value w3844(const Call& c) { (void)c;   const Value K2_33913 = c.fn->held_()[0];  Value __33944 = c[0]; Value e_33945 = c[1]; 
return Value(Jmod(num(add(e_33945, Value(std::floor((num(get(K2_33913, NM(507), SITE(39048))) * 3.0))))), 3.0));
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
// brookAt 129809
Value f4107(Value land3_35988, Value b_35989, double z_35990, Value side8_35991) { Globals& G = *now_; 
if (less(get(b_35989, NM(693), SITE(41362)), Value(15.0), 0)) {
return null;
}
Value M7_35992 = ({ const Value t67504 = land3_35988; Value t67503 = get(t67504, NM(1793), SITE(41363)); if (!truthy(t67503)) { t67503 = construct(global(NM(653), SITE(41365)), nullptr, uint32_t(0)); set(t67504, NM(1793), t67503, SITE(41364)); } t67503; }); double key7_35993 = (num(get(b_35989, NM(103), SITE(41366))) * num(side8_35991));
Value end2_35994 = ({ const Value t67505 = M7_35992; ({ const Value t67506[] = {Value(key7_35993)}; invoke(t67505, NM(75), SITE(41367), t67506, uint32_t(1)); }); }); double c2_35995 = (num(({ Value t67507 = get(b_35989, NM(103), SITE(41368)); add(t67507, get(b_35989, NM(101), SITE(41369))); })) / 2.0); Value bend4_35996 = ({ const Value t67508[] = {b_35989}; call(G.winds_4213, undefined, t67508, uint32_t(1)); });
if (({ Value t67509 = end2_35994; equal(t67509, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35992, NM(111), SITE(41370)), Value(60.0), 1)) {
(void)({ const Value t67510 = M7_35992; invoke(t67510, NM(478), SITE(41371), nullptr, uint32_t(0)); });
}
(void)(end2_35994 = Value(38.0));
while ((less(end2_35994, Value(900.0), 0) && ({ Value t67517 = ({ const Value t67511 = land3_35988; ({ const Value t67512[] = {({ Value t67516 = add(Value(c2_35995), ({ const Value t67513 = land3_35988; ({ const Value t67514[] = {b_35989, end2_35994, side8_35991}; invoke(t67513, NM(245), SITE(41372), t67514, uint32_t(3)); }); })); add(t67516, ({ const Value t67515[] = {end2_35994}; call(bend4_35996, undefined, t67515, uint32_t(1)); })); }), end2_35994, side8_35991}; invoke(t67511, NM(531), SITE(41373), t67512, uint32_t(3)); }); }); less(t67517, Value((num(get(b_35989, NM(693), SITE(41374))) * 0.45)), 3); }))) {
(void)(end2_35994 = Value((num(end2_35994) * 1.09)));
}
(void)({ const Value t67518 = M7_35992; ({ const Value t67519[] = {Value(key7_35993), end2_35994}; invoke(t67518, NM(76), SITE(41375), t67519, uint32_t(2)); }); });
}
}
return (less(Value(z_35990), end2_35994, 0) ? ({ Value t67523 = add(Value(c2_35995), ({ const Value t67520 = land3_35988; ({ const Value t67521[] = {b_35989, Value(z_35990), side8_35991}; invoke(t67520, NM(245), SITE(41376), t67521, uint32_t(3)); }); })); add(t67523, ({ const Value t67522[] = {Value(z_35990)}; call(bend4_35996, undefined, t67522, uint32_t(1)); })); }) : null);
}
// wordCard 131525
Value f4359(Value K2_37691, Value i_37692) { Globals& G = *now_; 
Value q2_37693 = ({ const Value t70385[] = {get(K2_37691, NM(515), SITE(43517)), i_37692}; call(G.wordFor_4319, undefined, t70385, uint32_t(2)); }); Value H7_37694 = ({ const Value t70386 = get(K2_37691, NM(515), SITE(43518)); ({ const Value t70387[] = {get(i_37692, NM(103), SITE(43519))}; invoke(t70386, NM(42), SITE(43520), t70387, uint32_t(1)); }); });
if (truthy(q2_37693)) {
(void)f527(K2_37691, ({ const Value t70390 = f1251(K2_37691, i_37692, ({ const Value t70388 = K2_37691; ({ const Value t70389[] = {get(K2_37691, NM(49), SITE(43521)), Value(0.0)}; invoke(t70388, NM(479), SITE(43522), t70389, uint32_t(2)); }); }), H7_37694); ({ const Value t70391[] = {Value(25.0)}; call(t70390, undefined, t70391, uint32_t(1)); }); }), q2_37693);
}
return undefined;
}
// lerp 132272
Value f4387(Value q2_37979, Value r5_37980, double t2_37981) { 
return ({ const Value t70887 = q2_37979; ({ const Value t70888[] = {Value(function(w4388, "", 2, {r5_37980, Value(t2_37981)}, 2))}; invoke(t70887, NM(16), SITE(43750), t70888, uint32_t(1)); }); });
}
// digits 134805
Value f4450(Value K2_38523, Value X_38524, double y_38525, double d_38526, double n3_38527, Value c2_38528) { Globals& G = *now_; 
Value q2_38529 = element(G.SEG2_4408, n3_38527); double w_38530 = 0.9; double h4_38531 = 0.8; double t_38532 = 0.22;
for (Walk t71750(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38530), Value((2.0 * h4_38531)), Value(((2.0 * h4_38531) + t_38532))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38532), Value(h4_38531), Value((2.0 * h4_38531))})}), listed({Value(2.0), listed({Value((w_38530 - t_38532)), Value(w_38530), Value(h4_38531), Value((2.0 * h4_38531))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38530), Value(h4_38531), Value((h4_38531 + t_38532))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38532), Value(0.0), Value(h4_38531)})}), listed({Value(5.0), listed({Value((w_38530 - t_38532)), Value(w_38530), Value(0.0), Value(h4_38531)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38530), Value(0.0), Value(t_38532)})})})); t71750.next();) { const Value t71751 = listOf(t71750.now()); Value i_38533 = element(t71751, 0.0); Value a2_38534 = element(t71751, 1.0);
if (truthy(element(q2_38529, i_38533))) {
(void)({ const Value t71752 = K2_38523; ({ const Value t71753[] = {(less(get(K2_38523, NM(103), SITE(44199)), Value(0.0), 1) ? Value(({ Value t71754 = add(X_38524, Value(w_38530)); (num(t71754) - num(element(a2_38534, 1.0))); })) : add(X_38524, element(a2_38534, 0.0))), (less(get(K2_38523, NM(103), SITE(44200)), Value(0.0), 1) ? Value(({ Value t71755 = add(X_38524, Value(w_38530)); (num(t71755) - num(element(a2_38534, 0.0))); })) : add(X_38524, element(a2_38534, 1.0))), Value(((y_38525 - 0.15) + (num(element(a2_38534, 2.0)) * 0.62))), Value(((y_38525 - 0.15) + (num(element(a2_38534, 3.0)) * 0.62))), Value(d_38526), c2_38528}; invoke(t71752, NM(568), SITE(44201), t71753, uint32_t(6)); }); });
}
}
return undefined;
}
// on14 135142
Value f4500(Value s2_38845, Value o_38846, Value P15_38828, double S03_38830, double step5_38835, Value at19_38829) { Globals& G = *now_; 
Value i_38847 = ({ const Value t72227[] = {Value(0.0), ({ const Value t72228[] = {Value((num(lengthOf(P15_38828, SITE(44340))) - 2.0)), ({ const Value t72229[] = {Value(((num(s2_38845) - S03_38830) / step5_38835))}; call(G.floor7_4420, undefined, t72229, uint32_t(1)); })}; call(G.min10_4418, undefined, t72228, uint32_t(2)); })}; call(G.max10_4419, undefined, t72227, uint32_t(2)); }); double u_38848 = ((num(s2_38845) - num(get(element(P15_38828, i_38847), NM(103), SITE(44341)))) / step5_38835); Value a2_38849 = ({ const Value t72230[] = {element(P15_38828, i_38847), Value((-num(o_38846))), get(element(P15_38828, i_38847), NM(552), SITE(44342))}; call(at19_38829, undefined, t72230, uint32_t(3)); }); Value b_38850 = ({ const Value t72231[] = {element(P15_38828, add(i_38847, Value(1.0))), Value((-num(o_38846))), get(element(P15_38828, add(i_38847, Value(1.0))), NM(552), SITE(44343))}; call(at19_38829, undefined, t72231, uint32_t(3)); });
return listed({({ Value t72233 = element(a2_38849, 0.0); add(t72233, Value((({ Value t72232 = element(b_38850, 0.0); (num(t72232) - num(element(a2_38849, 0.0))); }) * u_38848))); }), ({ Value t72235 = element(a2_38849, 1.0); add(t72235, Value((({ Value t72234 = element(b_38850, 1.0); (num(t72234) - num(element(a2_38849, 1.0))); }) * u_38848))); }), ({ Value t72237 = element(a2_38849, 2.0); add(t72237, Value((({ Value t72236 = element(b_38850, 2.0); (num(t72236) - num(element(a2_38849, 2.0))); }) * u_38848))); })});
}
// x 135704
double f4560(double q2_39411) { 
return ((-16.0) + (q2_39411 * 2.35));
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
// function 137908
Value w4609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39726 = c[0]; 
return Value(({ Value t73908 = get(q2_39726, NM(140), SITE(45650)); less(t73908, Value(({ double t73907 = G.SLIM2_4532; (t73907 * num(get(q2_39726, NM(4), SITE(45651)))); })), 0); }));
}
// spread3 138264
Value f4708(Value free4_40146, Value T6_40147) { 
{ bool go4_40183 = true;
for (; go4_40183; ) {
{
(void)(go4_40183 = false);
for (Walk t74573(free4_40146); t74573.next();) { Value p_40184 = t74573.now();
if (truthy(({ const bool t74578 = !truthy(get(p_40184, NM(1336), SITE(46203))); !t74578 ? Value(t74578) : ({ const Value t74576 = ({ const Value t74574 = T6_40147; ({ const Value t74575[] = {p_40184}; invoke(t74574, NM(75), SITE(46204), t74575, uint32_t(1)); }); }); ({ const Value t74577[] = {Value(function(w4709, "", 1, {p_40184}, 2))}; invoke(t74576, NM(73), SITE(46205), t74577, uint32_t(1)); }); }); }))) {
(void)({ const bool t74579 = (go4_40183 = true); set(p_40184, NM(1336), Value(t74579), SITE(46206)); t74579; });
}
}
}
} }
return undefined;
}
// mould 138494
Value f4726(Value i_40331, Value what_40332, Value ground9_40333) { Globals& G = *now_; 
Value c2_40334 = get(i_40331, NM(778), SITE(46334)); Value H7_40335 = (truthy(ground9_40333) ? ({ Obj* t74768 = object(2); copyInto(t74768, ({ const Value t74769[] = {what_40332}; call(G.hintOf_4551, undefined, t74769, uint32_t(1)); })); t74768->put(NM(611), ground9_40333); Value{t74768}; }) : ({ const Value t74770[] = {what_40332}; call(G.hintOf_4551, undefined, t74770, uint32_t(1)); }));
if (truthy(get(H7_40335, NM(212), SITE(46335)))) {
return null;
}
if (!truthy(get(i_40331, NM(628), SITE(46336)))) {
{
Value f3_40336 = ({ const Value t74774 = get(c2_40334, NM(628), SITE(46337)); truthy(t74774) ? t74774 : ({ const Value t74772 = ({ const Value t74771[] = {what_40332, ground9_40333}; call(G.read4_4550, undefined, t74771, uint32_t(2)); }); ({ const Value t74773[] = {c2_40334}; call(t74772, undefined, t74773, uint32_t(1)); }); }); });
if (!truthy(f3_40336)) {
return null;
}
(void)({ const Value t74776 = ({ const Value t74775 = get(i_40331, NM(677), SITE(46338)); !t74775.none() ? t74775 : Value(9.0); }); set(f3_40336, NM(677), t74776, SITE(46339)); t74776; });
(void)({ const Value t74777 = f3_40336; set(i_40331, NM(628), t74777, SITE(46340)); t74777; });
if (truthy(get(i_40331, NM(294), SITE(46341)))) {
for (Walk t74778(get(f3_40336, NM(117), SITE(46342))); t74778.next();) { Value s2_40337 = t74778.now();
(void)({ const Value t74779 = Value(array()); set(s2_40337, NM(495), t74779, SITE(46343)); t74779; });
}
}
if (truthy(get(c2_40334, NM(628), SITE(46344)))) {
(void)({ const Value t74780[] = {f3_40336, c2_40334}; call(G.recolour_4549, undefined, t74780, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74781[] = {get(i_40331, NM(628), SITE(46345)), c2_40334}; call(G.recolour_4549, undefined, t74781, uint32_t(2)); });
if (({ Value t74782 = get(i_40331, NM(677), SITE(46346)); less(t74782, get(get(i_40331, NM(628), SITE(46347)), NM(677), SITE(46348)), 1); })) {
{
(void)({ Value t74786 = get(i_40331, NM(628), SITE(46351)); ({ const Value t74785 = ({ Value t74783 = get(c2_40334, NM(775), SITE(46349)); Value t74784 = get(i_40331, NM(628), SITE(46350)); f4712(t74783, c2_40334, t74784, G.sheet4_4547, H7_40335); }); set(t74786, NM(1538), t74785, SITE(46352)); t74785; }); });
(void)({ Value t74788 = get(i_40331, NM(628), SITE(46354)); ({ const Value t74787 = get(i_40331, NM(677), SITE(46353)); set(t74788, NM(677), t74787, SITE(46355)); t74787; }); });
}
}
}
}
return get(i_40331, NM(628), SITE(46356));
}
// col 138604
Value f4747(Value x_40478, Value cols3_40467, Value sc_40457, Value M7_40466, Value sg_40465, Value out10_40459) { 
double k_40479 = Jround((num(x_40478) * 50.0));
Value p_40480 = ({ const Value t74958 = cols3_40467; ({ const Value t74959[] = {Value(k_40479)}; invoke(t74958, NM(75), SITE(46513), t74959, uint32_t(1)); }); });
if (!truthy(p_40480)) {
(void)({ const Value t74960 = cols3_40467; ({ const Value t74961[] = {Value(k_40479), (p_40480 = ({ const Value t74962 = sc_40457; ({ const Value t74963[] = {Value((num(M7_40466) - (num(sg_40465) * num(x_40478)))), out10_40459}; invoke(t74962, NM(178), SITE(46514), t74963, uint32_t(2)); }); }))}; invoke(t74960, NM(76), SITE(46515), t74961, uint32_t(2)); }); });
}
return p_40480;
}
// body 138647
Value w4753(const Call& c) { (void)c;   const Value at19_40469 = c.fn->held_()[0]; const Value out10_40459 = c.fn->held_()[1]; const Value sg_40465 = c.fn->held_()[2]; const Value lots_40471 = c.fn->held_()[3]; const Value drawn2_40463 = c.fn->held_()[4]; const Value ground9_40462 = c.fn->held_()[5]; const Value off3_40461 = c.fn->held_()[6]; const Value M7_40466 = c.fn->held_()[7]; const Value cols3_40467 = c.fn->held_()[8]; const Value sc_40457 = c.fn->held_()[9];  Value s2_40502 = c[0]; 
const Value t74990 = listOf(f4752(s2_40502, lots_40471, drawn2_40463, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459)); Value y02_40503 = element(t74990, 0.0); Value d_40504 = element(t74990, 1.0); Value p_40505 = f4747(Value((num(({ Value t74991 = get(s2_40502, NM(321), SITE(46537)); add(t74991, get(s2_40502, NM(322), SITE(46538))); })) / 2.0)), cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459);
return made(SHAPE(711), {Value(function(w4754, "at", 3, {at19_40469, y02_40503, out10_40459, off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466}, 2)), listed({Value(({ double t74992 = (-num(sg_40465)); (t74992 * num(get(p_40505, NM(126), SITE(46539)))); })), Value((num(sg_40465) * num(get(p_40505, NM(186), SITE(46540)))))}), listed({Value((num(sg_40465) * num(get(p_40505, NM(186), SITE(46541))))), Value((num(sg_40465) * num(get(p_40505, NM(126), SITE(46542)))))}), Value((truthy(({ const Value t74997 = ({ const Value t74996 = get(s2_40502, NM(176), SITE(46546)); truthy(t74996) ? t74996 : Value(equal(get(s2_40502, NM(1870), SITE(46547)), TX(2612))); }); truthy(t74997) ? t74997 : Value(equal(get(s2_40502, NM(1870), SITE(46548)), TX(2301))); })) ? 0.0 : ({ double t74995 = ({ double t74994 = (0.3 + ((num(d_40504) * ({ Value t74993 = get(s2_40502, NM(322), SITE(46543)); (num(t74993) - num(get(s2_40502, NM(321), SITE(46544)))); })) / 14.0)); Jmax(t74994, ((num(y02_40503) - f4751(s2_40502, off3_40461, sg_40465, sc_40457, M7_40466, cols3_40467, out10_40459)) + 0.3)); }); (t74995 + Jmax(0.0, num(get(s2_40502, NM(368), SITE(46545))))); })))});
}
// turn4 139429
Value f4797(Value K2_40800, Value i0_40801, Value X_40802, Value d_40803, double a2_40804) { 
double u_40805 = std::cos(a2_40804); double v_40806 = std::sin(a2_40804);
{ Value i_40807 = i0_40801;
for (; ({ Value t75569 = i_40807; less(t75569, lengthOf(get(K2_40800, NM(116), SITE(47011)), SITE(47012)), 0); }); (i_40807 = Value((num(i_40807) + 1.0)))) {
{
Value f3_40808 = ({ Value t75570 = get(K2_40800, NM(116), SITE(47013)); element(t75570, i_40807); });
(void)({ const Value t75573 = ({ const Value t75571 = get(f3_40808, NM(124), SITE(47014)); ({ const Value t75572[] = {Value(function(w4798, "", 1, {X_40802, Value(u_40805), d_40803, Value(v_40806)}, 2))}; invoke(t75571, NM(16), SITE(47015), t75572, uint32_t(1)); }); }); set(f3_40808, NM(124), t75573, SITE(47016)); t75573; });
(void)({ const double t75577 = ({ Value t75574 = element(element(get(f3_40808, NM(124), SITE(47017)), 0.0), 2.0); Value t75575 = element(element(get(f3_40808, NM(124), SITE(47018)), 1.0), 2.0); Value t75576 = element(element(get(f3_40808, NM(124), SITE(47019)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75574), num(t75575)), num(t75576)), num(element(element(get(f3_40808, NM(124), SITE(47020)), 3.0), 2.0))); }); set(f3_40808, NM(473), Value(t75577), SITE(47021)); t75577; });
}
} }
return undefined;
}
// find2 144140
Value f5009(Value y_42173, double dir_42174, Value from4_42152, Value len3_42151, Value corner5_42156, Value turn8_42160, Value W9_42148, double reach9_42159, Value X_42149) { Globals& G = *now_; 
Value z0_42175 = ((dir_42174 > 0.0) ? from4_42152 : len3_42151);
double q2_42176 = 0.0;
if (((!truthy(corner5_42156) || (dir_42174 < 0.0)) || !truthy(({ const Value t77786[] = {corner5_42156, y_42173}; call(G.round12_4761, undefined, t77786, uint32_t(2)); })))) {
{
Value l_42177 = element(turn8_42160, ((dir_42174 > 0.0) ? 0.0 : 1.0)); Value w_42178 = ({ const Value t77787[] = {y_42173}; call(W9_42148, undefined, t77787, uint32_t(1)); });
{ double i_42179 = (num(lengthOf(l_42177, SITE(48355))) - 1.0);
for (; (i_42179 >= 0.0); (i_42179 = (i_42179 - 1.0))) {
if (((num(w_42178) * num(element(l_42177, i_42179))) > 0.43)) {
return add(z0_42175, Value(((dir_42174 * (i_42179 + 1.0)) / 2.0)));
}
} }
return z0_42175;
}
}
{ double d_42180 = 0.0;
for (; (d_42180 < reach9_42159); (void)(d_42180 = (d_42180 + 0.5))) {
if ((std::fabs(({ Value t77792 = ({ const Value t77790[] = {y_42173, add(z0_42175, Value((dir_42174 * (d_42180 + 0.5))))}; call(X_42149, undefined, t77790, uint32_t(2)); }); (num(t77792) - num(({ const Value t77791[] = {y_42173, add(z0_42175, Value((dir_42174 * d_42180)))}; call(X_42149, undefined, t77791, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42176 = (d_42180 + 0.5));
}
} }
return add(z0_42175, Value((dir_42174 * q2_42176)));
}
// function 144327
Value w5049(const Call& c) { (void)c;   const Value q2_42402 = c.fn->held_()[0];  Value x_42405 = c[0]; 
return Value((Jround((num(x_42405) - num(element(get(q2_42402, NM(7), SITE(48505)), 0.0)))) * 4.0));
}
// tone 144399
Value w5068(const Call& c) { (void)c;     Value q2_42479 = c[0]; 
return q2_42479;
}
// uS 144739
Value f5115(Value x_42764, Value y_42765, double kS_42564, double S44_42556, double sideY_42565, double TT_42558) { 
return listed({Value((((3.0 * kS_42564) + (num(x_42764) * kS_42564)) / S44_42556)), Value((((sideY_42565 - 3.0) - (num(y_42765) * kS_42564)) / TT_42558))});
}
// function 145156
Value w5214(const Call& c) { (void)c;   const Value roof6_42808 = c.fn->held_()[0]; const double H7_43302 = num(c.fn->held_()[1]); Box* run9_43303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43289 = c.fn->held_()[3]; const double dz_43293 = num(c.fn->held_()[4]); Box* best2_43304 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43305 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43312 = c[0]; Value i_43313 = c[1]; 
(void)(run9_43303->v = (truthy(({ const Value t79813 = ({ const Value t79812 = t_43312; !truthy(t79812) ? t79812 : Value(less(t_43312, add(roof6_42808, Value(((H7_43302 - num(roof6_42808)) * 0.55))), 1)); }); !truthy(t79813) ? t79813 : Value((!truthy(run9_43303->v) || (std::fabs((num(t_43312) - num(element(top3_43289, (num(i_43313) - 1.0))))) < 9.0))); })) ? add(run9_43303->v, Value(dz_43293)) : Value(0.0)));
if (({ Value t79814 = run9_43303->v; less(t79814, best2_43304->v, 1); })) {
{
(void)(best2_43304->v = run9_43303->v);
(void)(end2_43305->v = i_43313);
}
}
return undefined;
}
// function 146623
Value w5303(const Call& c) { (void)c;     Value d_43763 = c[0]; 
return listed({add(get(d_43763, NM(103), SITE(49721)), Value(40.0)), Value((num(get(d_43763, NM(101), SITE(49722))) - 40.0))});
}
// function 148784
Value w5334(const Call& c) { (void)c;   const Value T6_44071 = c.fn->held_()[0];  Value n3_44092 = c[0]; Value i_44093 = c[1]; 
return add(n3_44092, Value(((num(element(get(T6_44071, NM(133), SITE(50231)), i_44093)) - num(n3_44092)) * 0.38)));
}
// cog 152336
Value f5369(Value c2_44471, Value x_44472, double y_44473, double r4_44474, double a2_44475) { Globals& G = *now_; 
{ double n3_44476 = 0.0;
for (; (n3_44476 < 10.0); (n3_44476 = (n3_44476 + 1.0))) {
for (Walk t81717(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81717.next();) { const Value t81718 = listOf(t81717.now()); Value u_44477 = element(t81718, 0.0); Value q2_44478 = element(t81718, 1.0);
{
double e_44479 = (a2_44475 + (({ double t81720 = ({ double t81719 = n3_44476; (t81719 + (num(u_44477) * 1.6)); }); (t81720 * G.TAU63_5032); }) / 10.0));
(void)({ const Value t81721 = c2_44471; ({ const Value t81722[] = {add(x_44472, Value(((std::cos(e_44479) * r4_44474) * num(q2_44478)))), Value((y_44473 + ((std::sin(e_44479) * r4_44474) * num(q2_44478))))}; invoke(t81721, NM(276), SITE(50787), t81722, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81723 = c2_44471; invoke(t81723, NM(277), SITE(50788), nullptr, uint32_t(0)); });
(void)({ const Value t81724 = c2_44471; ({ const Value t81725[] = {add(x_44472, Value((r4_44474 * 0.3))), Value(y_44473)}; invoke(t81724, NM(326), SITE(50789), t81725, uint32_t(2)); }); });
(void)({ const Value t81726 = c2_44471; ({ const Value t81727[] = {x_44472, Value(y_44473), Value((r4_44474 * 0.3)), Value(0.0), Value(G.TAU63_5032), Value(true)}; invoke(t81726, NM(275), SITE(50790), t81727, uint32_t(6)); }); });
return undefined;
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
// theirs 156869
Value f5435(Value net5_44823, Value cars6_44824, Value shape12_44825) { Globals& G = *now_; 
Value i_44826 = get(net5_44823, NM(2028), SITE(51257));
if ((looseEqual(i_44826, null) || !truthy(element(cars6_44824, i_44826)))) {
return null;
}
Value kind3_44827 = ({ const Value t82471[] = {i_44826}; call(shape12_44825, undefined, t82471, uint32_t(1)); }); Value pos_44828 = Value(array()); Value tape2_44829 = ({ const Value t82472[] = {pos_44828, Value(10.0), Value(3.0)}; construct(G.Tape_5197, t82472, uint32_t(3)); }); Value coat3_44830 = ({ const Value t82473[] = {kind3_44827, ({ const Value t82474 = net5_44823; ({ const Value t82475[] = {TX(2592)}; invoke(t82474, NM(2029), SITE(51258), t82475, uint32_t(1)); }); })}; call(G.coatOf_5205, undefined, t82473, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44826, get(net5_44823, NM(2030), SITE(51259)), kind3_44827, coat3_44830, pos_44828, get(net5_44823, NM(707), SITE(51260)), Value(function(w5436, "now", 1, {net5_44823, tape2_44829, kind3_44827, coat3_44830}, 0))});
}
// touch2 156957
bool f5440(Value l_44844, double n3_44845, Value dt_44846, Value track3_44847, Value damage_44848, Value hit3_44849, double free4_44850) { Globals& G = *now_; if (missing(free4_44850)) free4_44850 = 2.0; 
(void)(G.FREE2_5227 = free4_44850);
(void)(G.T4_5224 = add(G.T4_5224, dt_44846));
{ double i_44852 = 1.0;
for (; (i_44852 < n3_44845); (i_44852 = (i_44852 + 1.0))) {
{
Value o_44853 = element(l_44844, i_44852);
double j_44854 = (i_44852 - 1.0);
while (((j_44854 >= 0.0) && ({ Value t82518 = get(element(l_44844, j_44854), NM(103), SITE(51294)); less(t82518, get(o_44853, NM(103), SITE(51295)), 1); }))) {
{
(void)({ double t82520 = (j_44854 + 1.0); ({ const Value t82519 = element(l_44844, j_44854); put(l_44844, Value(t82520), t82519); t82519; }); });
(j_44854 = (j_44854 - 1.0));
}
}
(void)({ const Value t82521 = o_44853; put(l_44844, Value((j_44854 + 1.0)), t82521); t82521; });
}
} }
bool any2_44851 = false;
{ double round14_44855 = 0.0;
for (; (round14_44855 < 4.0); (round14_44855 = (round14_44855 + 1.0))) {
{
bool more8_44856 = false;
{ double i_44857 = 0.0;
for (; (i_44857 < n3_44845); (i_44857 = (i_44857 + 1.0))) {
{
Value a2_44858 = element(l_44844, i_44857);
{ double j_44859 = (i_44857 + 1.0);
for (; (j_44859 < n3_44845); (j_44859 = (j_44859 + 1.0))) {
{
Value b_44860 = element(l_44844, j_44859); double ds_44861 = ({ Value t82525 = get(b_44860, NM(103), SITE(51296)); (num(t82525) - num(get(a2_44858, NM(103), SITE(51297)))); });
if ((ds_44861 > 26.0)) {
break;
}
double hs_44862 = (num(({ Value t82526 = get(a2_44858, NM(85), SITE(51298)); add(t82526, get(b_44860, NM(85), SITE(51299))); })) / 2.0); double ox_44863 = (hs_44862 - std::fabs(ds_44861));
if ((ox_44863 <= 0.0)) {
continue;
}
Value hw_44864 = ({ Value t82529 = ({ const Value t82527[] = {a2_44858}; call(G.halfWide_5220, undefined, t82527, uint32_t(1)); }); add(t82529, ({ const Value t82528[] = {b_44860}; call(G.halfWide_5220, undefined, t82528, uint32_t(1)); })); }); double dy_44865 = ({ Value t82530 = get(b_44860, NM(8), SITE(51300)); (num(t82530) - num(get(a2_44858, NM(8), SITE(51301)))); }); double oy_44866 = (num(hw_44864) - std::fabs(dy_44865));
if ((oy_44866 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82531 = get(a2_44858, NM(2039), SITE(51302)); !truthy(t82531) ? t82531 : get(b_44860, NM(2039), SITE(51303)); }))) {
continue;
}
(void)(more8_44856 = (any2_44851 = true));
if (!truthy(round14_44855)) {
(void)f5442(a2_44858, b_44860, ds_44861, dy_44865, ox_44863, oy_44866, hs_44862, hw_44864, dt_44846, damage_44848, hit3_44849);
} else {
(void)f5445(a2_44858, b_44860, ds_44861, dy_44865, ox_44863, oy_44866, hs_44862, hw_44864, undefined);
}
}
} }
}
} }
{ double i_44867 = 0.0;
for (; (i_44867 < n3_44845); (i_44867 = (i_44867 + 1.0))) {
(void)({ Value t82533 = element(l_44844, i_44867); f5447(t82533, track3_44847, damage_44848, round14_44855); });
} }
if (!more8_44856) {
break;
}
}
} }
if (any2_44851) {
(void)f5448(l_44844, n3_44845);
}
return any2_44851;
}
// thin2 166354
double f5532(Value B14_45544, double n3_45545, Value w_45546, Value h4_45547, Value most2_45548) { Globals& G = *now_; if (missing(most2_45548)) most2_45548 = Value(G.MOST22_5534); 
double sum5_45549 = 0.0;
{ double j_45551 = 0.0;
for (; (j_45551 < n3_45545); (void)(j_45551 = (j_45551 + 6.0))) {
{
Value r4_45552 = element(B14_45544, (j_45551 + 2.0)); double on14_45553 = ({ Value t83846 = ({ const Value t83838[] = {Value(({ double t83841 = ({ double t83840 = ({ double t83839 = (num(w_45546) / 2.0); (t83839 + (0.75 * num(r4_45552))); }); (t83840 - std::fabs(num(element(B14_45544, j_45551)))); }); (t83841 / ((0.5 * num(r4_45552)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83838, uint32_t(1)); }); (num(t83846) * num(({ const Value t83842[] = {Value(({ double t83845 = ({ double t83844 = ({ double t83843 = (num(h4_45547) / 2.0); (t83843 + (0.75 * num(r4_45552))); }); (t83844 - std::fabs(num(element(B14_45544, (j_45551 + 1.0))))); }); (t83845 / ((0.5 * num(r4_45552)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83842, uint32_t(1)); }))); }); double part3_45554 = ({ double t83848 = ((0.85 * num(r4_45552)) * num(r4_45552)); (t83848 / ({ double t83847 = (num(r4_45552) * num(r4_45552)); (t83847 + ((0.4 * num(w_45546)) * num(h4_45547))); })); });
(void)({ const double t83849 = on14_45553; put(B14_45544, Value((j_45551 + 4.0)), Value(t83849)); t83849; });
(void)(sum5_45549 = ({ double t83850 = sum5_45549; (t83850 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45544, (j_45551 + 3.0))) * on14_45553) * part3_45554))))); }));
}
} }
double k_45550 = ((sum5_45549 > 0.0) ? Jmin(1.0, ({ double t83851 = (-std::log((1.0 - num(most2_45548)))); (t83851 / sum5_45549); })) : 1.0);
{ double j_45555 = 0.0;
for (; (j_45555 < n3_45545); (void)(j_45555 = (j_45555 + 6.0))) {
(void)({ double t83854 = (j_45555 + 5.0); ({ const double t83853 = (1.0 - (num(element(B14_45544, (j_45555 + 4.0))) * (1.0 - k_45550))); put(B14_45544, Value(t83854), Value(t83853)); t83853; }); });
} }
return (1.0 - std::exp(((-sum5_45549) * k_45550)));
}
// door5 172104
Value f5576(Value s2_45828, Value c2_45829, Box* cap5_45690, Box* stamp3_45672, Box* die2_45678) { Globals& G = *now_; 
if (truthy(({ const Value t84364 = get(c2_45829, NM(2182), SITE(52960)); truthy(t84364) ? t84364 : Value((less(get(c2_45829, NM(532), SITE(52961)), Value((-10.0)), 1) && !truthy(({ const Value t84362 = ({ Arr* t84357 = array(2); spread(t84357, ({ const Value t84358 = global(NM(50), SITE(52962)); ({ const Value t84359[] = {G.KITS_130}; invoke(t84358, NM(1419), SITE(52963), t84359, uint32_t(1)); }); })); spread(t84357, ({ const Value t84360 = global(NM(50), SITE(52964)); ({ const Value t84361[] = {G.DOOMED_131}; invoke(t84360, NM(1419), SITE(52965), t84361, uint32_t(1)); }); })); Value{t84357}; }); ({ const Value t84363[] = {Value(function(w5577, "", 1, {c2_45829}, 2))}; invoke(t84362, NM(73), SITE(52966), t84363, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45830 = ({ const Value t84365[] = {get(c2_45829, NM(532), SITE(52967))}; call(G.kitOf_132, undefined, t84365, uint32_t(1)); }); Value off3_45831 = (!truthy(f5602(s2_45828, c2_45829, stamp3_45672)) ? TX(3086) : TX(2));
if (truthy(k_45830)) {
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3087), listed({TX(1567), Value(toStr(get(c2_45829, NM(80), SITE(52968))))}), glue({({ const Value t84366[] = {get(element(G.KITS_130, k_45830), NM(1313), SITE(52969))}; call(cap5_45690->v, undefined, t84366, uint32_t(1)); }), TX(3088)}), off3_45831})})})});
}
Value l_45832 = ({ const Value t84369 = ({ const Value t84367 = global(NM(50), SITE(52970)); ({ const Value t84368[] = {G.KITS_130}; invoke(t84367, NM(112), SITE(52971), t84368, uint32_t(1)); }); }); ({ const Value t84370[] = {Value(function(w5578, "", 1, {c2_45829, s2_45828}, 2))}; invoke(t84369, NM(70), SITE(52972), t84370, uint32_t(1)); }); }); Value d_45833 = f5613(s2_45828, c2_45829, die2_45678); Value more8_45834 = ({ const Value t84373 = ({ const Value t84371 = global(NM(50), SITE(52973)); ({ const Value t84372[] = {G.KITS_130}; invoke(t84371, NM(112), SITE(52974), t84372, uint32_t(1)); }); }); ({ const Value t84374[] = {Value(function(w5579, "", 1, {c2_45829, s2_45828}, 2))}; invoke(t84373, NM(73), SITE(52975), t84374, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45832, SITE(52976))) && !truthy(d_45833)) && !truthy(more8_45834))) {
return Value(array());
}
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3087), listed({TX(1567), Value(toStr(get(c2_45829, NM(80), SITE(52977))))}), ({ const Value t84380 = ({ const Value t84378 = ({ Arr* t84375 = array(2); spread(t84375, ({ const Value t84376 = l_45832; ({ const Value t84377[] = {Value(function(w5580, "", 1, {}, 2))}; invoke(t84376, NM(16), SITE(52978), t84377, uint32_t(1)); }); })); spread(t84375, (truthy(d_45833) ? listed({get(element(G.DOOMED_131, d_45833), NM(91), SITE(52979))}) : Value(array()))); Value{t84375}; }); ({ const Value t84379[] = {TX(3039)}; invoke(t84378, NM(17), SITE(52980), t84379, uint32_t(1)); }); }); truthy(t84380) ? t84380 : TX(3089); }), off3_45831})})})});
}
Value w5576(const Call& c) { (void)c; Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45678 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5576(c[0], c[1], cap5_45690, stamp3_45672, die2_45678)); }
// function 171727
Value w5611(const Call& c) { (void)c;   const Value l_45923 = c.fn->held_()[0]; const double n3_45925 = num(c.fn->held_()[1]);  Value __45927 = c[0]; Value k_45928 = c[1]; 
return element(l_45923, ({ Value t84626 = add(Value(n3_45925), k_45928); Jmod(num(t84626), num(lengthOf(l_45923, SITE(53257)))); }));
}
// function 171925
Value w5641(const Call& c) { (void)c;     Value x2_46010 = c[0]; 
return get(x2_46010, NM(815), SITE(53482));
}
// sponsorTick 174481
Value f5853(Value s2_46725, Value what_46726, Value d_46727) { Globals& G = *now_; if (missing(d_46727)) d_46727 = Value(object()); 

for (Walk t86814(({ Arr* t86815 = array(1); spread(t86815, get(s2_46725, NM(2160), SITE(55227))); Value{t86815}; })); t86814.next();) { Value p_46731 = t86814.now();
{
Value was_46732 = get(p_46731, NM(219), SITE(55228));
if (((equal(get(p_46731, NM(127), SITE(55229)), what_46726) && (!equal(get(p_46731, NM(127), SITE(55230)), TX(3502)) || ({ Value t86816 = get(d_46727, NM(425), SITE(55231)); equal(t86816, get(p_46731, NM(425), SITE(55232))); }))) && (!equal(get(p_46731, NM(127), SITE(55233)), TX(3503)) || (({ Value t86817 = get(d_46727, NM(532), SITE(55234)); equal(t86817, get(p_46731, NM(532), SITE(55235))); }) && ({ Value t86818 = get(d_46727, NM(2105), SITE(55236)); less(t86818, get(p_46731, NM(2105), SITE(55237)), 2); }))))) {
({ const Value t86819 = p_46731; const Value t86821 = get(t86819, NM(219), SITE(55238)); const double t86822 = (num(t86821) + 1.0); set(t86819, NM(219), Value(t86822), SITE(55239)); t86822; });
}
if ((equal(get(p_46731, NM(127), SITE(55240)), TX(3499)) && equal(what_46726, TX(3504)))) {
(void)({ const double t86823 = 0.0; set(p_46731, NM(219), Value(t86823), SITE(55241)); t86823; });
}
Value lost2_46733 = ({ const Value t86824 = get(p_46731, NM(1572), SITE(55242)); !truthy(t86824) ? t86824 : Value(equal(what_46726, TX(2019))); });
if ((({ Value t86825 = get(p_46731, NM(219), SITE(55243)); less(t86825, get(p_46731, NM(1328), SITE(55244)), 3); }) && less(was_46732, get(p_46731, NM(1328), SITE(55245)), 0))) {
{
(void)({ const Value t86826 = get(s2_46725, NM(2160), SITE(55246)); ({ const Value t86827[] = {({ const Value t86828 = get(s2_46725, NM(2160), SITE(55247)); ({ const Value t86829[] = {p_46731}; invoke(t86828, NM(229), SITE(55248), t86829, uint32_t(1)); }); }), Value(1.0)}; invoke(t86826, NM(540), SITE(55249), t86827, uint32_t(2)); }); });
(void)f5775(s2_46725, Value(({ Value t86830 = get(p_46731, NM(1085), SITE(55250)); (num(t86830) - num(get(p_46731, NM(145), SITE(55251)))); })), TX(3505), Value(false));
(void)({ const Value t86831[] = {s2_46725, Value(1.5)}; call(G.known3_5837, undefined, t86831, uint32_t(2)); });
(void)f5854(({ const Value t86832[] = {s2_46725, TX(3506), listed({glue({({ const Value t86833[] = {get(p_46731, NM(1633), SITE(55252))}; call(G.cap3_5830, undefined, t86833, uint32_t(1)); }), TX(3507), ({ const Value t86834[] = {Value(({ Value t86835 = get(p_46731, NM(1085), SITE(55253)); (num(t86835) - num(get(p_46731, NM(145), SITE(55254)))); }))}; call(G.money_5756, undefined, t86834, uint32_t(1)); }), TX(3508)}), glue({TX(3509), get(p_46731, NM(1633), SITE(55255)), TX(3510), ({ const Value t86836[] = {Value(({ Value t86837 = get(p_46731, NM(1085), SITE(55256)); (num(t86837) - num(get(p_46731, NM(145), SITE(55257)))); }))}; call(G.money_5756, undefined, t86836, uint32_t(1)); }), TX(3511)}), glue({({ const Value t86838[] = {get(p_46731, NM(1633), SITE(55258))}; call(G.cap3_5830, undefined, t86838, uint32_t(1)); }), TX(3512), ({ const Value t86839[] = {Value(({ Value t86840 = get(p_46731, NM(1085), SITE(55259)); (num(t86840) - num(get(p_46731, NM(145), SITE(55260)))); }))}; call(G.money_5756, undefined, t86839, uint32_t(1)); }), TX(2884)})})}; call(G.say3_5765, undefined, t86832, uint32_t(3)); }), TX(3062), s2_46725);
}
} else {
if (truthy(({ const Value t86842 = lost2_46733; truthy(t86842) ? t86842 : Value((equal(what_46726, TX(3167)) && ({ Value t86841 = get(s2_46725, NM(2136), SITE(55261)); less(t86841, get(p_46731, NM(1091), SITE(55262)), 3); }))); }))) {
{
(void)({ const Value t86843 = get(s2_46725, NM(2160), SITE(55263)); ({ const Value t86844[] = {({ const Value t86845 = get(s2_46725, NM(2160), SITE(55264)); ({ const Value t86846[] = {p_46731}; invoke(t86845, NM(229), SITE(55265), t86846, uint32_t(1)); }); }), Value(1.0)}; invoke(t86843, NM(540), SITE(55266), t86844, uint32_t(2)); }); });
(void)({ const Value t86847[] = {s2_46725, Value((-6.0))}; call(G.known3_5837, undefined, t86847, uint32_t(2)); });
(void)({ const Value t86849 = add(({ const Value t86848[] = {s2_46725}; call(G.stamp2_5870, undefined, t86848, uint32_t(1)); }), Value(6.0)); set(s2_46725, NM(2292), t86849, SITE(55267)); t86849; });
(void)({ Value t86851 = get(s2_46725, NM(2158), SITE(55268)); ({ const double t86850 = 1.0; put(t86851, add(TX(3059), get(p_46731, NM(1633), SITE(55269))), Value(t86850)); t86850; }); });
(void)f5854(({ const Value t86852[] = {s2_46725, TX(3513), listed({glue({({ const Value t86853[] = {get(p_46731, NM(1633), SITE(55270))}; call(G.cap3_5830, undefined, t86853, uint32_t(1)); }), TX(3514)}), glue({TX(3515), get(p_46731, NM(1633), SITE(55271)), TX(3516)}), glue({({ const Value t86854[] = {get(p_46731, NM(1633), SITE(55272))}; call(G.cap3_5830, undefined, t86854, uint32_t(1)); }), TX(3517)})})}; call(G.say3_5765, undefined, t86852, uint32_t(3)); }), TX(3031), s2_46725);
}
}
}
}
}
return undefined;
}
// clear2 174594
Value f5863(Value p_46781, Value car3_46769) { 
return ({ const Value t87001 = ({ const Value t86999 = get(car3_46769, NM(2147), SITE(55404)); ({ const Value t87000[] = {Value(function(w5864, "", 1, {p_46781}, 2))}; invoke(t86999, NM(70), SITE(55405), t87000, uint32_t(1)); }); }); set(car3_46769, NM(2147), t87001, SITE(55406)); t87001; });
}
// function 174594
Value w5864(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46781 = c.fn->held_()[0];  Value x_46782 = c[0]; 
return Value(!equal(get(({ Value t87002 = G.FAULTS_5789; element(t87002, get(x_46782, NM(116), SITE(55407))); }), NM(1946), SITE(55408)), p_46781));
}
// function 175693
Value w5891(const Call& c) { (void)c;     Value x_46867 = c[0]; 
return get(x_46867, NM(126), SITE(55794));
}
// finishLadder 176275
Value f5940(Value s2_47068, Value e_47069) { Globals& G = *now_; 
if (truthy(get(e_47069, NM(2266), SITE(56839)))) {
{
(void)({ const Value t88344 = TX(3155); set(e_47069, NM(2391), t88344, SITE(56840)); t88344; });
if (truthy(get(e_47069, NM(2347), SITE(56841)))) {
(void)({ const Value t88345[] = {s2_47068, e_47069, get(e_47069, NM(2347), SITE(56842)), Value(2.0)}; call(G.gain_5980, undefined, t88345, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_47070 = (equal(get(e_47069, NM(1913), SITE(56843)), TX(3307)) || equal(get(e_47069, NM(1913), SITE(56844)), TX(2896)));
if ((!wonIt_47070 && ({ Value t88346 = get(e_47069, NM(2377), SITE(56845)); !equal(t88346, get(e_47069, NM(15), SITE(56846))); }))) {
(void)({ const Value t88347[] = {s2_47068, e_47069, get(e_47069, NM(2347), SITE(56847)), Value(10.0)}; call(G.gain_5980, undefined, t88347, uint32_t(4)); });
}
if (truthy(get(e_47069, NM(2378), SITE(56848)))) {
{
(void)({ const Value t88348 = get(e_47069, NM(2347), SITE(56849)); set(e_47069, NM(2391), t88348, SITE(56850)); t88348; });
(void)({ const Value t88349[] = {s2_47068, e_47069, get(e_47069, NM(2347), SITE(56851)), Value(5.0)}; call(G.gain_5980, undefined, t88349, uint32_t(4)); });
return undefined;
}
}
Value l_47071 = f5901(s2_47068, e_47069, (wonIt_47070 ? TX(3155) : get(e_47069, NM(2347), SITE(56852))));
while (less(lengthOf(l_47071, SITE(56853)), Value(1.0), 1)) {
{
Value next3_47072 = Value(array());
{ double j_47073 = 0.0;
for (; ({ double t88351 = j_47073; less(Value(t88351), lengthOf(l_47071, SITE(56854)), 0); }); (void)(j_47073 = (j_47073 + 2.0))) {
{
Value x_47074 = ({ Value t88352 = l_47071; element(t88352, j_47073); }); Value y_47075 = ({ Value t88353 = l_47071; element(t88353, (j_47073 + 1.0)); }); Value w_47076 = (equal(x_47074, TX(3155)) ? y_47075 : (equal(y_47075, TX(3155)) ? x_47074 : f5905(s2_47068, e_47069, x_47074, y_47075)));
(void)({ const Value t88354[] = {s2_47068, e_47069, w_47076, Value(10.0)}; call(G.gain_5980, undefined, t88354, uint32_t(4)); });
if (((equal(lengthOf(l_47071, SITE(56855)), Value(2.0)) && !equal(x_47074, TX(3155))) && !equal(y_47075, TX(3155)))) {
(void)({ const Value t88355[] = {s2_47068, e_47069, (equal(w_47076, x_47074) ? y_47075 : x_47074), Value(2.0)}; call(G.gain_5980, undefined, t88355, uint32_t(4)); });
}
(void)({ const Value t88356 = next3_47072; ({ const Value t88357[] = {w_47076}; invoke(t88356, NM(2), SITE(56856), t88357, uint32_t(1)); }); });
}
} }
(void)(l_47071 = next3_47072);
}
}
(void)({ const Value t88358 = element(l_47071, 0.0); set(e_47069, NM(2391), t88358, SITE(56857)); t88358; });
(void)({ const Value t88359[] = {s2_47068, e_47069, element(l_47071, 0.0), Value(5.0)}; call(G.gain_5980, undefined, t88359, uint32_t(4)); });
return undefined;
}
// function 177715
Value w6067(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47482 = c[0]; 
return ({ const Value t89616[] = {p3_47482, Value(2.0)}; call(G.lying_2438, undefined, t89616, uint32_t(2)); });
}
// function 178277
Value w6110(const Call& c) { (void)c;     Value p2_47635 = c[0]; 
return undefined;
}
// down3 178568
Value f6118(Value c2_47680, Value what_47681) { Globals& G = *now_; 
const Value t90035 = c2_47680; needObject(t90035); Value G23_47682 = get(t90035, NM(678), SITE(58159)); Value up6_47683 = ({ const Value t90036[] = {G23_47682}; call(G.heightFor_6094, undefined, t90036, uint32_t(1)); }); Value X_47684 = ({ const Value t90037[] = {get(G23_47682, NM(488), SITE(58160)), Value((num(get(G23_47682, NM(186), SITE(58161))) - 1.1)), add(get(G23_47682, NM(186), SITE(58162)), Value(1.1))}; call(G.clamp48_6087, undefined, t90037, uint32_t(3)); }); double d_47685 = (({ Value t90038 = get(G23_47682, NM(488), SITE(58163)); less(t90038, get(G23_47682, NM(186), SITE(58164)), 1); }) ? (-1.0) : 1.0); double y02_47686 = (num(add(up6_47683, get(G23_47682, NM(813), SITE(58165)))) - 0.03); double y12_47687 = 0.19; Value x_47688 = add(X_47684, Value((d_47685 * 0.66))); bool clu_47689 = equal(what_47681, TX(3007)); double s2_47690 = (equal(what_47681, TX(3006)) ? 1.0 : 0.0);
return made(SHAPE(1005), {what_47681, listed({add(X_47684, Value((d_47685 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t90039 = get(c2_47680, NM(1481), SITE(58166)); truthy(t90039) ? t90039 : get(c2_47680, NM(425), SITE(58167)); }), what_47681})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.92), TX(4243), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(622)}), listed({Value(3.8), TX(622)}), listed({Value(4.22), TX(4242)})}), Value(function(w6119, "at", 1, {Value(y02_47686), Value(y12_47687), c2_47680, x_47688, Value(d_47685), X_47684, up6_47683, G23_47682, Value(clu_47689)}, 0))});
}
// view 179544
Value w6225(const Call& c) { (void)c;   const Value near14_48042 = c.fn->held_()[0]; const Value all6_48043 = c.fn->held_()[1];  Value t_48044 = c[0]; 
return (less(t_48044, Value(8.7), 0) ? near14_48042 : all6_48043);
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
// function 182287
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48896 = c[0]; 
(void)({ const Value t93104 = p2_48896; ({ const Value t93105[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4449), G.INK14_6241, Value(0.03)}; invoke(t93104, NM(61), SITE(59870), t93105, uint32_t(7)); }); });
(void)({ const Value t93106 = p2_48896; ({ const Value t93107[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1867)}; invoke(t93106, NM(61), SITE(59871), t93107, uint32_t(5)); }); });
return undefined;
}
// function 182364
Value w6528(const Call& c) { (void)c;   const Value c2_48950 = c.fn->held_()[0];  Value q2_48955 = c[0]; 
return Value(({ Value t93296 = get(q2_48955, NM(80), SITE(59979)); equal(t93296, ({ Value t93294; t93294 = ({ const Value t93295 = c2_48950; if (t93295.none()) goto L93293; get(t93295, NM(80), SITE(59980)); }); L93293: t93294; })); }));
}
// painter 182401
Value f6531(Value who3_48975, Value q2_48976, Value t_48977, double v_48978, Value more8_48979) { Globals& G = *now_; 
Value m3_48980 = ({ Obj* t93301 = object(9); t93301->put(NM(425), who3_48975); t93301->put(NM(7), Value(((({ Value t93302 = get(q2_48976, NM(7), SITE(59997)); (num(t93302) - G.GAP5_6290); }) - 0.115) - 0.42))); t93301->put(NM(370), Value(1.0)); t93301->put(NM(361), TX(1217)); t93301->put(NM(174), t_48977); t93301->put(NM(84), TX(4767)); t93301->put(NM(784), Value((num(get(q2_48976, NM(7), SITE(59998))) / 0.42))); t93301->put(NM(893), Value((truthy(get(q2_48976, NM(145), SITE(59999))) ? 0.0 : 0.58))); copyInto(t93301, more8_48979); Value{t93301}; });
(void)({ const Value t93303 = made(SHAPE(1099), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48976, NM(145), SITE(60000))) ? 0.06 : 1.15)), Value((truthy(get(q2_48976, NM(145), SITE(60001))) ? 0.0 : (-0.35)))}); set(m3_48980, NM(892), t93303, SITE(60002)); t93303; });
double h4_48981 = ((truthy(get(q2_48976, NM(145), SITE(60003))) ? 0.9 : 0.58) - 0.01); double a2_48982 = ((num(get(get(m3_48980, NM(892), SITE(60004)), NM(245), SITE(60005))) * 0.6) + 0.04); Value k_48983 = ({ const Value t93307 = ({ Value t93305; t93305 = ({ const Value t93306 = more8_48979; if (t93306.none()) goto L93304; get(t93306, NM(152), SITE(60006)); }); L93304: t93305; }); truthy(t93307) ? t93307 : Value(1.0); }); double sx_48984 = (std::sin(a2_48982) * 0.52); double sy_48985 = (h4_48981 + (std::cos(a2_48982) * 0.52));
(void)({ Value t93311 = get(m3_48980, NM(892), SITE(60010)); ({ const Value t93310 = listed({Value(((({ double t93309 = (({ Value t93308 = get(q2_48976, NM(7), SITE(60007)); (num(t93308) - G.GAP5_6290); }) - 0.115); (t93309 - num(get(m3_48980, NM(7), SITE(60008)))); }) / num(k_48983)) - sx_48984)), Value((((num(get(q2_48976, NM(8), SITE(60009))) - 0.03) / num(k_48983)) - sy_48985))}); set(t93311, NM(329), t93310, SITE(60011)); t93310; }); });
return m3_48980;
}
// function 182684
Value w6580(const Call& c) { (void)c;   const double hx7_49208 = num(c.fn->held_()[0]); const Value hy2_49209 = c.fn->held_()[1]; const Value c2_49190 = c.fn->held_()[2]; const double tilt2_49207 = num(c.fn->held_()[3]); const Value d_49192 = c.fn->held_()[4]; const Value G23_49191 = c.fn->held_()[5];  Value p_49216 = c[0]; 
(void)({ const Value t93724 = p_49216; ({ const Value t93725[] = {Value(hx7_49208), hy2_49209, Value(function(w6581, "", 1, {c2_49190}, 2)), Value(((tilt2_49207 * num(d_49192)) * 1.75)), Value(1.0)}; invoke(t93724, NM(638), SITE(60249), t93725, uint32_t(5)); }); });
if ((tilt2_49207 > 0.8)) {
{
double a2_49218 = (hx7_49208 - (num(d_49192) * 0.13)); double y_49219 = (num(hy2_49209) - 0.03);
(void)({ const Value t93726 = p_49216; ({ const Value t93727[] = {listed({listed({Value(a2_49218), Value(y_49219)}), listed({Value((a2_49218 - (num(d_49192) * 0.03))), Value((num(get(G23_49191, NM(2419), SITE(60250))) - 0.12))})}), TX(4814), Value(0.014)}; invoke(t93726, NM(117), SITE(60251), t93727, uint32_t(3)); }); });
}
}
return undefined;
}
// function 185209
Value w6674(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49593 = c.fn->held_()[0]; const double x12_49594 = num(c.fn->held_()[1]); const Value G23_49586 = c.fn->held_()[2]; const Value R6_49591 = c.fn->held_()[3];  Value a2_49598 = c[0]; Value r4_49599 = c[1]; 
return listed({({ const Value t94370[] = {x02_49593, Value(x12_49594), Value(((num(a2_49598) - 0.3) / 2.4))}; call(G.mix29_6383, undefined, t94370, uint32_t(3)); }), Value((num(add(get(G23_49586, NM(813), SITE(60622)), r4_49599)) - num(R6_49591)))});
}
// function 185514
Value w6711(const Call& c) { (void)c;   const Value l2_49776 = c.fn->held_()[0];  Value q2_49777 = c[0]; 
return Value(({ Value t94752 = get(q2_49777, NM(80), SITE(60948)); equal(t94752, get(l2_49776, NM(80), SITE(60949))); }));
}
// function 185557
Value w6720(const Call& c) { (void)c;   const Value said2_49791 = c.fn->held_()[0]; const Value d_49789 = c.fn->held_()[1];  const Value t94772 = listOf(c[0]); Value t_49792 = element(t94772, 0.0); Value w_49793 = element(t94772, 1.0); Value when2_49794 = element(t94772, 2.0); 
return listed({t_49792, w_49793, ({ Value t94773 = get(d_49789, NM(1463), SITE(60977)); f6655(said2_49791, w_49793, when2_49794, t94773, Value(function(w6721, "", 0, {}, 2))); })});
}
// function 185674
Value w6756(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49911 = c.fn->held_()[0]; const double B14_49907 = num(c.fn->held_()[1]); const Value d_49900 = c.fn->held_()[2];  Value p3_49932 = c[0]; 
return ({ const Value t94928[] = {p3_49932, Value(0.46), made(SHAPE(1181), {Value(less(t_49911, Value(B14_49907), 1)), Value(toStr(get(d_49900, NM(126), SITE(61071))))})}; call(G.trophy_6416, undefined, t94928, uint32_t(3)); });
}
// function 185751
Value w6763(const Call& c) { (void)c;     Value c3_49959 = c[0]; 
return Value(!truthy(get(c3_49959, NM(2161), SITE(61167))));
}
// function 190031
Value w6783(const Call& c) { (void)c;   const double W9_50070 = num(c.fn->held_()[0]); const Value fat_50069 = c.fn->held_()[1]; const Value c2_50071 = c.fn->held_()[2]; const double lw_50072 = num(c.fn->held_()[3]); const Value f3_50064 = c.fn->held_()[4];  Value p3_50084 = c[0]; 
(void)({ const Value t95346 = p3_50084; ({ const Value t95347[] = {glue({TX(5002), Value(((-0.225) * W9_50070)), TX(4230), Value(((-0.27) * W9_50070)), TX(5003), Value(((-0.25) * W9_50070)), TX(5004), Value(((0.2 * W9_50070) + (0.1 * num(fat_50069)))), TX(393), Value(((0.21 * W9_50070) + (0.13 * num(fat_50069)))), TX(5005), Value(((0.17 * W9_50070) + (0.06 * num(fat_50069)))), TX(5006), Value((0.15 * W9_50070)), TX(5007)}), c2_50071, Value(1.0), Value(lw_50072)}; invoke(t95346, NM(473), SITE(61440), t95347, uint32_t(4)); }); });
(void)({ const Value t95348 = p3_50084; ({ const Value t95349[] = {glue({TX(5002), Value(((-0.225) * W9_50070)), TX(4230), Value(((-0.27) * W9_50070)), TX(5003), Value(((-0.25) * W9_50070)), TX(5004), Value(((-0.12) * W9_50070)), TX(393), Value(((-0.13) * W9_50070)), TX(5003), Value(((-0.09) * W9_50070)), TX(5008)}), TX(5009), Value(0.0)}; invoke(t95348, NM(473), SITE(61441), t95349, uint32_t(3)); }); });
if (!equal(get(f3_50064, NM(176), SITE(61442)), c2_50071)) {
(void)({ const Value t95350 = p3_50084; ({ const Value t95351[] = {glue({TX(5010), Value(((0.18 * W9_50070) + (0.08 * num(fat_50069)))), TX(5011), Value(((0.18 * W9_50070) + (0.06 * num(fat_50069)))), TX(5012), Value((0.15 * W9_50070)), TX(5013)}), get(f3_50064, NM(176), SITE(61443)), TX(5014), Value(0.003)}; invoke(t95350, NM(473), SITE(61444), t95351, uint32_t(4)); }); });
}
if (truthy(get(f3_50064, NM(2523), SITE(61445)))) {
(void)({ const Value t95352 = p3_50084; ({ const Value t95353[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_50064, NM(2523), SITE(61446)), Value(0.022)}; invoke(t95352, NM(117), SITE(61447), t95353, uint32_t(3)); }); });
}
if (truthy(get(f3_50064, NM(908), SITE(61448)))) {
(void)({ const Value t95354 = p3_50084; ({ const Value t95355[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_50064, NM(908), SITE(61449)), Value(1.0), Value(0.003)}; invoke(t95354, NM(124), SITE(61450), t95355, uint32_t(4)); }); });
}
return undefined;
}
// card4 195108
Value f6844(bool on14_50271, Value asked6_50272) { Globals& G = *now_; if (missing(asked6_50272)) asked6_50272 = Value(false); 
if (truthy(({ const bool t95946 = on14_50271; !t95946 ? Value(t95946) : get(({ const Value t95945[] = {TX(5066)}; call(G.__6783, undefined, t95945, uint32_t(1)); }), NM(1167), SITE(62039)); }))) {
(void)(G.cardAt_6856 = (truthy(asked6_50272) ? Value((-9000000000.0)) : ({ const Value t95947 = global(NM(218), SITE(62040)); invoke(t95947, NM(219), SITE(62041), nullptr, uint32_t(0)); })));
}
Value H7_50273 = call(G.overHeat_6855, undefined, nullptr, uint32_t(0)); Value r4_50274 = ({ const Value t95948 = H7_50273; truthy(t95948) ? t95948 : get(G.S43_6810, NM(563), SITE(62042)); }); Value el2_50275 = ({ const Value t95949[] = {TX(5066)}; call(G.__6783, undefined, t95949, uint32_t(1)); }); Value b_50276 = ({ const Value t95950[] = {TX(5067)}; call(G.__6783, undefined, t95950, uint32_t(1)); }); bool can5_50277 = (!!truthy(({ Value t95952; t95952 = ({ const Value t95953 = r4_50274; if (t95953.none()) goto L95951; get(t95953, NM(555), SITE(62043)); }); L95951: t95952; })) && (!!truthy(H7_50273) || !equal(get(G.S43_6810, NM(545), SITE(62044)), TX(3063))));
if (truthy(({ const Value t95954 = r4_50274; !truthy(t95954) ? t95954 : Value(can5_50277); }))) {
(void)({ const bool t95955 = on14_50271; set(r4_50274, NM(778), Value(t95955), SITE(62045)); t95955; });
}
(void)({ const bool t95956 = !on14_50271; set(el2_50275, NM(1167), Value(t95956), SITE(62046)); t95956; });
(void)({ const bool t95957 = (on14_50271 || !can5_50277); set(b_50276, NM(1167), Value(t95957), SITE(62047)); t95957; });
(void)({ const Value t95962 = (truthy(get(G.pad2_7200, NM(220), SITE(62051))) ? glue({({ const Value t95961 = ({ const Value t95958 = G.pad2_7200; ({ const Value t95959[] = {element(({ const Value t95960[] = {get(get(G.pad2_7200, NM(16), SITE(62048)), NM(972), SITE(62049))}; call(G.codes_5630, undefined, t95960, uint32_t(1)); }), 0.0)}; invoke(t95958, NM(91), SITE(62050), t95959, uint32_t(1)); }); }); truthy(t95961) ? t95961 : TX(5068); }), TX(5069)}) : TX(5070)); set(b_50276, NM(109), t95962, SITE(62052)); t95962; });
return undefined;
}
// function 195160
Value w6848(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50279 = c.fn->held_()[0]; const Value old3_50292 = c.fn->held_()[1];  const Value t96041 = listOf(c[0]); Value n3_50297 = element(t96041, 0.0); Value k_50298 = c[1]; 
Value s2_50299 = element(get(r4_50279, NM(2560), SITE(62132)), k_50298); Value o_50300 = element(old3_50292, k_50298);
Value d_50301 = (truthy(({ const Value t96043 = s2_50299; !truthy(t96043) ? t96043 : o_50300; })) ? Value(({ Value t96042 = element(s2_50299, 0.0); (num(t96042) - num(element(o_50300, 0.0))); })) : null);
return glue({TX(2855), n3_50297, TX(2970), (truthy(s2_50299) ? ({ const Value t96044[] = {element(s2_50299, 0.0)}; call(G.f2_6850, undefined, t96044, uint32_t(1)); }) : TX(2921)), TX(2975), (truthy(s2_50299) ? ({ const Value t96045 = G.U_21; ({ const Value t96046[] = {element(s2_50299, 1.0), Value(1.0)}; invoke(t96045, NM(296), SITE(62133), t96046, uint32_t(2)); }); }) : TX(2)), TX(2856), (looseEqual(d_50301, null) ? TX(2) : ({ Value t96048 = (less(d_50301, Value(0.0), 1) ? TX(2974) : TX(5096)); add(t96048, ({ const Value t96047[] = {Value(std::fabs(num(d_50301)))}; call(G.f2_6850, undefined, t96047, uint32_t(1)); })); })), TX(2857)});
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
// el2 10
Value f6933(Value no_50583) { 
return made(SHAPE(1254), {Value(object()), made(SHAPE(1255), {Value(function(w6934, "contains", 0, {}, 2)), no_50583, no_50583}), Value(object()), no_50583, no_50583, no_50583, Value(function(w6935, "getContext", 0, {}, 2))});
}
Value w6933(const Call& c) { (void)c; const Value no_50583 = c.fn->held_()[0]; return Value(f6933(no_50583)); }
// function 464
Value w6991(const Call& c) { (void)c;   const Value d_50695 = c.fn->held_()[0];  Value k_50696 = c[0]; 
return ({ const Value t98398 = get(d_50695, NM(0), SITE(64705)); ({ const Value t98399[] = {Value(function(w6992, "", 3, {k_50696, d_50695}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t98398, NM(132), SITE(64706), t98399, uint32_t(2)); }); });
}
// function 562
Value w7010(const Call& c) { (void)c;     Value c2_50760 = c[0]; 
return made(SHAPE(1035), {c2_50760});
}
// roundel 860
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value x_50933 = c[0]; Value X_50934 = c[1]; Value y_50935 = c[2]; Value r4_50936 = c[3]; Value v_50937 = c[4]; Value us_50938 = c[5]; Value over25_50939 = c[6]; 
Value s2_50940 = Value(toStr(v_50937)); Value b_50941 = get(x_50933, NM(25), SITE(65126)); Value c2_50942 = (truthy(over25_50939) ? G.OVER_104 : TX(5444)); double q2_50943 = (num(r4_50936) - 1.4);
(void)({ const double t98897 = 0.0; set(x_50933, NM(25), Value(t98897), SITE(65127)); t98897; });
if (truthy(us_50938)) {
{
double w_50944 = (num(r4_50936) * 0.92);
(void)f7061(0.1, TX(5445), x_50933, X_50934, w_50944, y_50935, r4_50936);
(void)f7061(1.4, TX(5446), x_50933, X_50934, w_50944, y_50935, r4_50936);
(void)({ const Value t98898 = TX(5444); set(x_50933, NM(289), t98898, SITE(65128)); t98898; });
(void)({ const double t98899 = 1.1; set(x_50933, NM(290), Value(t98899), SITE(65129)); t98899; });
(void)({ const Value t98900 = x_50933; ({ const Value t98901[] = {Value(((num(X_50934) - w_50944) + 2.9)), Value(((num(y_50935) - num(r4_50936)) + 2.9)), Value(((2.0 * w_50944) - 5.8)), Value(((num(r4_50936) * 2.0) - 5.8))}; invoke(t98900, NM(607), SITE(65130), t98901, uint32_t(4)); }); });
(void)({ const Value t98903 = ({ const Value t98902[] = {Value((num(r4_50936) * 0.53)), Value(700.0)}; call(G.F_31, undefined, t98902, uint32_t(2)); }); set(x_50933, NM(26), t98903, SITE(65131)); t98903; });
(void)({ const Value t98904 = TX(11); set(x_50933, NM(31), t98904, SITE(65132)); t98904; });
(void)({ const Value t98905 = TX(5444); set(x_50933, NM(27), t98905, SITE(65133)); t98905; });
(void)({ const Value t98906 = x_50933; ({ const Value t98907[] = {TX(2043), X_50934, Value((num(y_50935) - (num(r4_50936) * 0.27)))}; invoke(t98906, NM(33), SITE(65134), t98907, uint32_t(3)); }); });
(void)({ const Value t98908 = TX(13); set(x_50933, NM(31), t98908, SITE(65135)); t98908; });
(void)({ Value t98910 = add(y_50935, Value((num(r4_50936) * 0.7))); f4(x_50933, s2_50940, X_50934, t98910, ({ const Value t98909[] = {Value((num(r4_50936) * (less(lengthOf(s2_50940, SITE(65136)), Value(2.0), 1) ? 0.96 : 1.1))), Value(700.0)}; call(G.F_31, undefined, t98909, uint32_t(2)); }), c2_50942, TX(11)); });
}
} else {
{
for (Walk t98911(listed({listed({Value((num(r4_50936) - 0.1)), TX(5445)}), listed({Value(q2_50943), TX(5447)}), listed({Value((q2_50943 * 0.78)), TX(5446)})})); t98911.next();) { const Value t98912 = listOf(t98911.now()); Value e_50949 = element(t98912, 0.0); Value f3_50950 = element(t98912, 1.0);
{
(void)({ const Value t98913 = f3_50950; set(x_50933, NM(27), t98913, SITE(65137)); t98913; });
(void)({ const Value t98914 = x_50933; invoke(t98914, NM(119), SITE(65138), nullptr, uint32_t(0)); });
(void)({ const Value t98915 = x_50933; ({ const Value t98916[] = {X_50934, y_50935, e_50949, Value(0.0), Value(G.TAU_33)}; invoke(t98915, NM(275), SITE(65139), t98916, uint32_t(5)); }); });
(void)({ const Value t98917 = x_50933; invoke(t98917, NM(204), SITE(65140), nullptr, uint32_t(0)); });
}
}
double z_50948 = (q2_50943 * (less(lengthOf(s2_50940, SITE(65141)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98919 = add(y_50935, Value((z_50948 * 0.36))); f4(x_50933, s2_50940, X_50934, t98919, ({ const Value t98918[] = {Value(z_50948), Value(700.0)}; call(G.F_31, undefined, t98918, uint32_t(2)); }), c2_50942, TX(11)); });
}
}
(void)({ const Value t98920 = b_50941; set(x_50933, NM(25), t98920, SITE(65142)); t98920; });
return undefined;
}
// function 1112
Value w7108(const Call& c) { (void)c;   const double dot4_51132 = num(c.fn->held_()[0]); const double minus_51133 = num(c.fn->held_()[1]); const double n3_51131 = num(c.fn->held_()[2]);  Value a2_51141 = c[0]; Value c2_51142 = c[1]; 
return add(a2_51141, Value((equal(c2_51142, TX(2884)) ? dot4_51132 : (equal(c2_51142, TX(114)) ? minus_51133 : n3_51131))));
}
// function 1117
Value w7109(const Call& c) { (void)c;   const Value all6_51117 = c.fn->held_()[0]; const double ch2_51123 = num(c.fn->held_()[1]); const double foot8_51127 = num(c.fn->held_()[2]); const double fs_51126 = num(c.fn->held_()[3]); const double over25_51128 = num(c.fn->held_()[4]); const Value cw_51122 = c.fn->held_()[5]; const Value row9_51121 = c.fn->held_()[6]; const Value h4_51119 = c.fn->held_()[7]; const double L5_51120 = num(c.fn->held_()[8]); const Value w_51118 = c.fn->held_()[9]; const double y02_51124 = num(c.fn->held_()[10]);  Value b_51143 = c[0]; 
return ({ const Value t99317 = all6_51117; ({ const Value t99318[] = {Value(function(w7110, "", 2, {Value(ch2_51123), Value(foot8_51127), b_51143, Value(fs_51126), Value(over25_51128), cw_51122, row9_51121, h4_51119, Value(L5_51120), w_51118, Value(y02_51124)}, 2))}; invoke(t99317, NM(21), SITE(65553), t99318, uint32_t(1)); }); });
}
// setCar 1256
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51249 = c[0]; 
(void)({ const Value t99555 = car3_51249; set(self, NM(1146), t99555, SITE(65746)); t99555; });
(void)({ const Value t99563 = listed({listed({TX(5463), TX(5466), Value((num(get(car3_51249, NM(2006), SITE(65747))) * 1.1)), get(G.C_30, NM(211), SITE(65748)), Value(0.0), Value(1.0), TX(5427)}), listed({TX(5464), TX(5467), get(car3_51249, NM(2536), SITE(65749)), get(G.C_30, NM(1119), SITE(65750)), Value(0.0), get(G.U_21, NM(152), SITE(65751)), get(G.U_21, NM(126), SITE(65752))}), listed({TX(5465), TX(5468), Value(1.0), get(G.C_30, NM(2027), SITE(65753)), Value(0.0), Value(100.0), TX(5114)}), listed({TX(5218), TX(5469), Value(1.0), get(G.C_30, NM(392), SITE(65754)), Value(0.0), Value(100.0), TX(5114)}), (equal(get(car3_51249, NM(2073), SITE(65770)), TX(1330)) ? (truthy(get(car3_51249, NM(1574), SITE(65761))) ? listed({TX(5385), TX(2826), get(car3_51249, NM(2533), SITE(65755)), get(G.C_30, NM(2070), SITE(65756)), Value(0.0), element(get(get(G.U_21, NM(779), SITE(65757)), NM(2676), SITE(65758)), 0.0), ({ const Value t99556 = G.U_21; ({ const Value t99557[] = {TX(2827)}; invoke(t99556, NM(91), SITE(65759), t99557, uint32_t(1)); }); })}) : listed({TX(199), TX(5470), Value(1.6), get(G.C_30, NM(2070), SITE(65760)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5228), TX(5401), Value((num(get(car3_51249, NM(2070), SITE(65762))) * 1.8)), get(G.C_30, NM(2070), SITE(65763)), Value(0.0), element(get(get(G.U_21, NM(779), SITE(65764)), NM(2070), SITE(65765)), 0.0), ({ const Value t99558 = G.U_21; ({ const Value t99559[] = {TX(5228)}; invoke(t99558, NM(91), SITE(65766), t99559, uint32_t(1)); }); }), ({ const Value t99560 = element(get(get(G.U_21, NM(779), SITE(65767)), NM(2070), SITE(65768)), 2.0); truthy(t99560) ? t99560 : Value(0.0); }), ({ const Value t99561 = G.U_21; ({ const Value t99562[] = {TX(5228), Value(2.0)}; invoke(t99561, NM(2680), SITE(65769), t99562, uint32_t(2)); }); })}))}); set(self, NM(659), t99563, SITE(65771)); t99563; });
(void)({ const Value t99564 = self; invoke(t99564, NM(478), SITE(65772), nullptr, uint32_t(0)); });
(void)({ const bool t99565 = true; set(get(self, NM(103), SITE(65773)), NM(2580), Value(t99565), SITE(65774)); t99565; });
return undefined;
}
// constructor 1363
Value w7137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51315 = c[0]; 
(void)({ const Value t99719 = ({ const Value t99718[] = {el2_51315}; construct(G.Surface_53, t99718, uint32_t(1)); }); set(self, NM(103), t99719, SITE(65880)); t99719; });
return self;
}
// function 1598
Value w7176(const Call& c) { (void)c;   const Value p_51530 = c.fn->held_()[0];  Value f3_51535 = c[0]; Value i_51536 = c[1]; 
return ({ const Value t100031 = p_51530; ({ const Value t100032[] = {Value(((num(i_51536) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_51535, TX(5538)}; invoke(t100031, NM(2753), SITE(66129), t100032, uint32_t(7)); }); });
}
// live 2418
Value w7236(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51930 = c[0]; Value S44_51931 = c[1]; Value D11_51932 = c[2]; Value v_51933 = c[3]; 
Value t_51934 = get(v_51933, NM(174), SITE(66814)); Value N8_51935 = TX(5843); Value hub2_51936 = TX(1916);
(void)({ const Value t101211 = listed({({ const Value t101209[] = {t_51934, D11_51932}; call(fuel2_51408, undefined, t101209, uint32_t(2)); }), ({ const Value t101210[] = {t_51934}; call(water5_51407, undefined, t101210, uint32_t(1)); })}); ({ const Value t101212[] = {Value(function(w7237, "", 2, {p_51930, clk2_51402, clamp67_51404, N8_51935, hub2_51936, self}, 2))}; invoke(t101211, NM(21), SITE(66815), t101212, uint32_t(1)); }); });
(void)({ const Value t101218 = listed({listed({TX(5833), ({ const Value t101213 = get(v_51933, NM(220), SITE(66816)); !truthy(t101213) ? t101213 : Value(!truthy(get(t_51934, NM(2543), SITE(66817)))); })}), listed({TX(5833), ({ const Value t101216 = ({ const Value t101214 = get(v_51933, NM(220), SITE(66818)); !truthy(t101214) ? t101214 : get(t_51934, NM(2543), SITE(66819)); }); !truthy(t101216) ? t101216 : Value(less(({ const Value t101215 = get(t_51934, NM(2711), SITE(66820)); truthy(t101215) ? t101215 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101217 = get(v_51933, NM(220), SITE(66821)); !truthy(t101217) ? t101217 : Value(!!truthy(get(t_51934, NM(2712), SITE(66822)))); })}), listed({TX(5833), Value(!!truthy(get(t_51934, NM(1520), SITE(66823))))})}); ({ const Value t101219[] = {Value(function(w7238, "", 2, {p_51930}, 2))}; invoke(t101218, NM(21), SITE(66824), t101219, uint32_t(1)); }); });
(void)f7160(p_51930, get(v_51933, NM(1119), SITE(66825)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t101220 = p_51930; ({ const Value t101221[] = {get(v_51933, NM(38), SITE(66826)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t101222 = v_51933; ({ const Value t101223[] = {TX(5836), TX(5844)}; invoke(t101222, NM(190), SITE(66827), t101223, uint32_t(2)); }); }), ({ Obj* t101224 = object(2); copyInto(t101224, SANS3_51416); t101224->put(NM(1961), Value(14.0)); Value{t101224}; })}; invoke(t101220, NM(2747), SITE(66828), t101221, uint32_t(6)); }); });
for (Walk t101225(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t101227[] = {Value(((-128.0) + (256.0 * num(f7165(v_51933, f7161(D11_51932, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101227, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t101228 = p_51930; ({ const Value t101229[] = {S44_51931, get(v_51933, NM(0), SITE(66829))}; invoke(t101228, NM(1510), SITE(66830), t101229, uint32_t(2)); }); })})})); t101225.next();) { const Value t101226 = listOf(t101225.now()); Value X_51944 = element(t101226, 0.0); Value y_51945 = element(t101226, 1.0); Value L5_51946 = element(t101226, 2.0); Value w_51947 = element(t101226, 3.0);
{
(void)({ const Value t101230 = p_51930; ({ const Value t101231[] = {X_51944, y_51945, w_51947, TX(5566), L5_51946, Value(3.0), N8_51935, Value(0.0)}; invoke(t101230, NM(1520), SITE(66831), t101231, uint32_t(8)); }); });
(void)({ const Value t101232 = p_51930; ({ const Value t101233[] = {X_51944, y_51945, Value(9.0), hub2_51936}; invoke(t101232, NM(349), SITE(66832), t101233, uint32_t(4)); }); });
(void)({ const Value t101234 = p_51930; ({ const Value t101235[] = {X_51944, y_51945, Value(9.0), Value(0.9), TX(5845)}; invoke(t101234, NM(48), SITE(66833), t101235, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2545
Value w7247(const Call& c) { (void)c;   const Value p_52011 = c.fn->held_()[0];  const Value t101432 = listOf(c[0]); Value c2_52023 = element(t101432, 0.0); Value on14_52024 = element(t101432, 1.0); Value i_52025 = c[1]; 
return ({ const Value t101433 = p_52011; ({ const Value t101434[] = {Value(((-24.0) + (num(i_52025) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_52024) ? c2_52023 : TX(409))}; invoke(t101433, NM(349), SITE(66952), t101434, uint32_t(4)); }); });
}
// max 2609
Value w7253(const Call& c) { (void)c;      
return Value(11000.0);
}
// tape2 2952
Value f7281(Value s2_52271, double x_52272, double y_52273, double w_52274, Value p_52266) { 
(void)({ const Value t102093 = p_52266; ({ const Value t102094[] = {Value((x_52272 - (w_52274 / 2.0))), Value((y_52273 - 6.0)), Value(w_52274), Value(12.0), Value(1.0), TX(6001), TX(5615), Value(0.5)}; invoke(t102093, NM(488), SITE(67331), t102094, uint32_t(8)); }); });
(void)({ const Value t102095 = p_52266; ({ const Value t102096[] = {s2_52271, Value(x_52272), Value(y_52273), Value(8.4), TX(5985), made(SHAPE(1332), {TX(5979), Value(700.0), Value((w_52274 - 4.0)), Value(4.5)})}; invoke(t102095, NM(440), SITE(67332), t102096, uint32_t(6)); }); });
return undefined;
}
// function 3080
Value w7292(const Call& c) { (void)c;     Value q2_52344 = c[0]; 
return listed({element(q2_52344, 0.0), element(q2_52344, 1.0), add(element(q2_52344, 5.0), Value(2.0))});
}
// live 3225
Value w7304(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51405 = c.fn->held_()[0]; const Value volt2_51410 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value SANS3_51416 = c.fn->held_()[6]; const Value SOFT11_51420 = c.fn->held_()[7]; const Value TOP17_51424 = c.fn->held_()[8]; const Value bodyOf3_51414 = c.fn->held_()[9]; const Value U2_51413 = c.fn->held_()[10];  Value p_52446 = c[0]; Value S44_52447 = c[1]; Value D11_52448 = c[2]; Value v_52449 = c[3]; 
Value t_52450 = get(v_52449, NM(174), SITE(67537)); Value N8_52451 = TX(5635); Value hub2_52452 = TX(6046);
(void)({ const Value t102471 = listed({({ const Value t102467[] = {t_52450}; call(oilP2_51405, undefined, t102467, uint32_t(1)); }), ({ const Value t102468[] = {t_52450}; call(volt2_51410, undefined, t102468, uint32_t(1)); }), ({ const Value t102469[] = {t_52450}; call(water5_51407, undefined, t102469, uint32_t(1)); }), ({ const Value t102470[] = {t_52450, D11_52448}; call(fuel2_51408, undefined, t102470, uint32_t(2)); })}); ({ const Value t102472[] = {Value(function(w7305, "", 2, {p_52446, clk2_51402, clamp67_51404, N8_52451, hub2_52452, self}, 2))}; invoke(t102471, NM(21), SITE(67538), t102472, uint32_t(1)); }); });
(void)({ const Value t102478 = listed({listed({TX(5833), ({ const Value t102473 = get(v_52449, NM(220), SITE(67539)); !truthy(t102473) ? t102473 : Value(!truthy(get(t_52450, NM(2543), SITE(67540)))); })}), listed({TX(5833), ({ const Value t102476 = ({ const Value t102474 = get(v_52449, NM(220), SITE(67541)); !truthy(t102474) ? t102474 : get(t_52450, NM(2543), SITE(67542)); }); !truthy(t102476) ? t102476 : Value(less(({ const Value t102475 = get(t_52450, NM(2711), SITE(67543)); truthy(t102475) ? t102475 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102477 = get(v_52449, NM(220), SITE(67544)); !truthy(t102477) ? t102477 : Value(!!truthy(get(t_52450, NM(2712), SITE(67545)))); })}), listed({TX(5833), Value(!!truthy(get(t_52450, NM(1520), SITE(67546))))})}); ({ const Value t102479[] = {Value(function(w7306, "", 2, {p_52446}, 2))}; invoke(t102478, NM(21), SITE(67547), t102479, uint32_t(1)); }); });
(void)f7160(p_52446, get(v_52449, NM(1119), SITE(67548)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102480 = p_52446; ({ const Value t102481[] = {get(v_52449, NM(38), SITE(67549)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102482 = v_52449; ({ const Value t102483[] = {TX(6043), TX(5958)}; invoke(t102482, NM(190), SITE(67550), t102483, uint32_t(2)); }); }), ({ Obj* t102484 = object(2); copyInto(t102484, SANS3_51416); t102484->put(NM(1961), Value(16.0)); Value{t102484}; })}; invoke(t102480, NM(2747), SITE(67551), t102481, uint32_t(6)); }); });
for (Walk t102485(listed({listed({Value(58.0), ({ const Value t102487[] = {Value(((-140.0) + (268.0 * num(f7165(v_52449, f7161(D11_52448, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102487, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102488 = p_52446; ({ const Value t102489[] = {S44_52447, get(v_52449, NM(0), SITE(67552))}; invoke(t102488, NM(1510), SITE(67553), t102489, uint32_t(2)); }); })})})); t102485.next();) { const Value t102486 = listOf(t102485.now()); Value X_52460 = element(t102486, 0.0); Value w_52461 = element(t102486, 1.0);
{
(void)({ const Value t102490 = p_52446; ({ const Value t102491[] = {X_52460, Value(6.0), w_52461, TX(5537), Value(52.0), Value(3.2), N8_52451, Value(0.0)}; invoke(t102490, NM(1520), SITE(67554), t102491, uint32_t(8)); }); });
(void)({ const Value t102492 = p_52446; ({ const Value t102493[] = {X_52460, Value(6.0), Value(10.6), hub2_52452}; invoke(t102492, NM(349), SITE(67555), t102493, uint32_t(4)); }); });
(void)({ const Value t102494 = p_52446; ({ const Value t102495[] = {X_52460, Value(6.0), Value(10.6), Value(0.9), TX(5957)}; invoke(t102494, NM(48), SITE(67556), t102495, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3233
Value w7306(const Call& c) { (void)c;   const Value p_52446 = c.fn->held_()[0];  const Value t102505 = listOf(c[0]); Value c2_52457 = element(t102505, 0.0); Value on14_52458 = element(t102505, 1.0); Value i_52459 = c[1]; 
return ({ const Value t102506 = p_52446; ({ const Value t102507[] = {Value(((-20.0) + (num(i_52459) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52458) ? c2_52457 : TX(5539))}; invoke(t102506, NM(488), SITE(67561), t102507, uint32_t(6)); }); });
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
// chrome 4695
Value w7395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53036 = c[0]; Value py2_53037 = c[1]; Value r4_53038 = c[2]; 
if (truthy(get(self, NM(549), SITE(68287)))) {
return TX(5798);
}
Value g_53039 = ({ const Value t103670 = get(self, NM(7), SITE(68288)); ({ const Value t103671[] = {Value((num(px3_53036) - (num(r4_53038) * 0.6))), Value((num(py2_53037) - num(r4_53038))), add(px3_53036, Value((num(r4_53038) * 0.6))), add(py2_53037, r4_53038)}; invoke(t103670, NM(301), SITE(68289), t103671, uint32_t(4)); }); });
(void)({ const Value t103672 = listed({listed({Value(0.0), TX(2893)}), listed({Value(0.2), TX(6149)}), listed({Value(0.42), TX(6150)}), listed({Value(0.55), TX(6008)}), listed({Value(0.74), TX(6151)}), listed({Value(1.0), TX(5999)})}); ({ const Value t103673[] = {Value(function(w7396, "", 1, {g_53039}, 2))}; invoke(t103672, NM(21), SITE(68290), t103673, uint32_t(1)); }); });
return g_53039;
}
// live 5151
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value p_53347 = c[0]; Value S44_53348 = c[1]; Value D11_53349 = c[2]; Value v_53350 = c[3]; 
(void)({ const Value t104349 = p_53347; ({ const Value t104350[] = {get(v_53350, NM(38), SITE(68735)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t104351 = v_53350; ({ const Value t104352[] = {TX(6210), TX(6211)}; invoke(t104351, NM(190), SITE(68736), t104352, uint32_t(2)); }); }), ({ Obj* t104353 = object(2); copyInto(t104353, G.SQUARE_169); t104353->put(NM(1961), Value(27.0)); Value{t104353}; })}; invoke(t104349, NM(2747), SITE(68737), t104350, uint32_t(6)); }); });
(void)({ const Value t104354 = p_53347; ({ const Value t104355[] = {get(v_53350, NM(1119), SITE(68738)), Value(32.5), Value(19.5), Value(12.0), TX(6202), ({ Obj* t104356 = object(3); copyInto(t104356, G.SQUARE_169); t104356->put(NM(174), Value(0.15)); t104356->put(NM(1961), Value(37.0)); Value{t104356}; })}; invoke(t104354, NM(2747), SITE(68739), t104355, uint32_t(6)); }); });
(void)({ const Value t104357 = p_53347; ({ const Value t104358[] = {get(v_53350, NM(2755), SITE(68740)), Value(55.0), Value(37.0), Value(7.6), TX(6212), made(SHAPE(1346), {Value(700.0), Value(20.0)})}; invoke(t104357, NM(39), SITE(68741), t104358, uint32_t(6)); }); });
(void)({ const Value t104359 = p_53347; ({ const Value t104360[] = {Value(0.0), Value(1.0), ({ const Value t104361 = p_53347; ({ const Value t104362[] = {S44_53348, get(v_53350, NM(0), SITE(68742))}; invoke(t104361, NM(1510), SITE(68743), t104362, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(6.0), TX(6204), Value(14.0)}; invoke(t104359, NM(1520), SITE(68744), t104360, uint32_t(8)); }); });
(void)({ const Value t104363 = p_53347; ({ const Value t104364[] = {Value(0.0), Value(1.0), Value(12.0), TX(6213)}; invoke(t104363, NM(349), SITE(68745), t104364, uint32_t(4)); }); });
(void)({ const Value t104365 = p_53347; ({ const Value t104366[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6214)}; invoke(t104365, NM(48), SITE(68746), t104366, uint32_t(5)); }); });
return undefined;
}
// T 6531
Value w7580(const Call& c) { (void)c;     Value f3_53959 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_53959))));
}
// function 7231
Value w7649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54305 = c.fn->held_()[0]; const Value c2_54310 = c.fn->held_()[1]; const Value s2_54308 = c.fn->held_()[2]; const Value face7_54307 = c.fn->held_()[3]; const Value D11_54302 = c.fn->held_()[4]; const Value S44_54303 = c.fn->held_()[5];  Value k_54311 = c[0]; 
(void)({ const Value t107436 = add(({ const Value t107435 = n3_54305; truthy(t107435) ? t107435 : TX(6691); }), TX(6692)); set(c2_54310, NM(37), t107436, SITE(70977)); t107436; });
(void)({ const double t107438 = ({ double t107437 = Jmax(2.0, (5.0 * num(k_54311))); (t107437 * num(get(s2_54308, NM(473), SITE(70978)))); }); set(c2_54310, NM(25), Value(t107438), SITE(70979)); t107438; });
Value p_54312 = ({ const Value t107439[] = {c2_54310, k_54311, n3_54305, face7_54307}; construct(G.Glow_153, t107439, uint32_t(4)); });
(void)({ const Value t107440 = get(self, NM(219), SITE(70980)); set(p_54312, NM(382), t107440, SITE(70981)); t107440; });
(void)({ const Value t107441 = get(self, NM(2595), SITE(70982)); set(p_54312, NM(2349), t107441, SITE(70983)); t107441; });
(void)({ const Value t107442 = get(D11_54302, NM(158), SITE(70984)); ({ const Value t107443[] = {D11_54302, p_54312, S44_54303, self}; invoke(t107442, NM(467), SITE(70985), t107443, uint32_t(4)); }); });
return undefined;
}
// function 7555
Value w7694(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54520 = c.fn->held_()[0]; const Value x_54522 = c.fn->held_()[1]; const Value y_54523 = c.fn->held_()[2]; const Value gap3_54527 = c.fn->held_()[3]; const Value dim15_54526 = c.fn->held_()[4]; const Value w_54524 = c.fn->held_()[5]; const Value col_54525 = c.fn->held_()[6];  const Value t107819 = listOf(c[0]); Value k_54528 = element(t107819, 0.0); Value f3_54529 = element(t107819, 1.0); Value hot3_54530 = element(t107819, 2.0); Value i_54531 = c[1]; 
(void)({ const Value t107820 = p_54520; ({ const Value t107821[] = {k_54528, add(x_54522, Value(0.9)), add(y_54523, Value((num(i_54531) * num(gap3_54527)))), Value(1.6), (truthy(hot3_54530) ? TX(6717) : dim15_54526)}; invoke(t107820, NM(1630), SITE(71363), t107821, uint32_t(5)); }); });
(void)({ const Value t107822[] = {p_54520, add(x_54522, Value(2.4)), Value((num(add(y_54523, Value((num(i_54531) * num(gap3_54527))))) - 0.3)), Value((num(w_54524) - 2.4)), Value(0.6), f3_54529, (truthy(hot3_54530) ? TX(6717) : col_54525)}; call(G.bar_214, undefined, t107822, uint32_t(7)); });
return undefined;
}
// on 7706
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value p_54577 = c[0]; Value v_54578 = c[1]; Value t_54579 = c[2]; Value c2_54580 = c[3]; Value D11_54581 = c[4]; 
double n3_54582 = 40.0; double L5_54585 = (({ Value t107922 = get(v_54578, NM(0), SITE(71444)); (num(t107922) / num(get(v_54578, NM(130), SITE(71445)))); }) * n3_54582); double R6_54586 = (({ Value t107923 = get(v_54578, NM(24), SITE(71446)); (num(t107923) / num(get(v_54578, NM(130), SITE(71447)))); }) * n3_54582);
{ double i_54590 = 0.0;
for (; (i_54590 < n3_54582); (i_54590 = (i_54590 + 1.0))) {
{
Value h4_54591 = f7709((i_54590 + 0.5));
(void)({ const Value t107925 = p_54577; ({ const Value t107926[] = {Value(f7708(i_54590, n3_54582)), Value(((-3.6) - num(h4_54591))), Value(((26.4 / n3_54582) * 0.8)), h4_54591, ((i_54590 < L5_54585) ? ((i_54590 >= R6_54586) ? TX(5861) : TX(6731)) : ((i_54590 >= R6_54586) ? TX(6732) : TX(6733)))}; invoke(t107925, NM(120), SITE(71448), t107926, uint32_t(5)); }); });
}
} }
double s2_54587 = std::ceil((num(get(v_54578, NM(130), SITE(71449))) / 8000.0));
{ double i_54592 = 0.0;
for (; ({ double t107928 = i_54592; (t107928 <= (num(get(v_54578, NM(130), SITE(71450))) / 1000.0)); }); (void)(i_54592 = (i_54592 + s2_54587))) {
(void)({ const Value t107929 = p_54577; ({ const Value t107930[] = {Value(i_54592), Value(f7708((({ double t107931 = i_54592; (t107931 / (num(get(v_54578, NM(130), SITE(71451))) / 1000.0)); }) * n3_54582), n3_54582)), Value((-2.4)), Value(1.1), (({ double t107932 = (i_54592 * 1000.0); less(Value(t107932), get(v_54578, NM(24), SITE(71452)), 3); }) ? TX(6734) : TX(6735)), G.LEAN_203}; invoke(t107929, NM(2681), SITE(71453), t107930, uint32_t(6)); }); });
} }
(void)({ const Value t107933 = p_54577; ({ const Value t107934[] = {get(v_54578, NM(1119), SITE(71454)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107933, NM(2681), SITE(71455), t107934, uint32_t(6)); }); });
(void)({ const Value t107935 = p_54577; ({ const Value t107936[] = {get(G.U_21, NM(126), SITE(71456)), Value((-2.6)), Value(6.2), Value(1.2), TX(6736)}; invoke(t107935, NM(2791), SITE(71457), t107936, uint32_t(5)); }); });
(void)({ const Value t107937 = p_54577; ({ const Value t107938[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54578, NM(38), SITE(71458)), TX(18)) ? TX(6737) : TX(6738))}; invoke(t107937, NM(488), SITE(71459), t107938, uint32_t(6)); }); });
(void)({ const Value t107939 = p_54577; ({ const Value t107940[] = {get(v_54578, NM(38), SITE(71460)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1271), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107939, NM(2681), SITE(71461), t107940, uint32_t(6)); }); });
(void)({ const Value t107941 = p_54577; ({ const Value t107942[] = {TX(5976), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54578, NM(777), SITE(71462)), Value(112.0), 1) ? TX(6717) : TX(6736))}; invoke(t107941, NM(1630), SITE(71463), t107942, uint32_t(5)); }); });
(void)({ const Value t107943 = p_54577; ({ const Value t107944[] = {Value(Jround(num(({ const Value t107945 = G.U_21; ({ const Value t107946[] = {TX(5297), get(v_54578, NM(777), SITE(71464))}; invoke(t107945, NM(267), SITE(71465), t107946, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6739)}; invoke(t107943, NM(2681), SITE(71466), t107944, uint32_t(5)); }); });
(void)({ const Value t107947 = p_54577; ({ const Value t107948[] = {TX(622), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54578, NM(685), SITE(71467)), Value(0.12), 0) ? TX(6718) : TX(6736))}; invoke(t107947, NM(1630), SITE(71468), t107948, uint32_t(5)); }); });
(void)({ const Value t107949[] = {p_54577, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54578, NM(685), SITE(71469)), TX(6739)}; call(G.bar_214, undefined, t107949, uint32_t(7)); });
return undefined;
}
// function 7998
Value w7727(const Call& c) { (void)c;     Value c2_54674 = c[0]; 
return ({ const Value t108106 = ({ const Value t108105 = get(c2_54674, NM(2191), SITE(71588)); truthy(t108105) ? t108105 : get(c2_54674, NM(1100), SITE(71589)); }); !truthy(t108106) ? t108106 : Value(!truthy(get(c2_54674, NM(150), SITE(71590)))); });
}
// function 8111
Value w7758(const Call& c) { (void)c;     Value c2_54770 = c[0]; 
return Value(equal(get(c2_54770, NM(152), SITE(71809)), TX(5464)));
}
// at19 8326
Value w7785(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_54866 = c.fn->held_()[0]; Box* h4_54888 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_54878 = num(c.fn->held_()[2]); const Value r4_54871 = c.fn->held_()[3]; const Value X_54869 = c.fn->held_()[4]; const Value Y_54870 = c.fn->held_()[5]; const Value far8_54891 = c.fn->held_()[6];  Value v_54913 = c[0]; 
Value s2_54914 = Value(toStr(Value(Jround((num(v_54913) / num(get(c2_54866, NM(2756), SITE(72158)))))))); Value a2_54915 = ({ const Value t108685 = self; ({ const Value t108686[] = {c2_54866, v_54913}; invoke(t108685, NM(2664), SITE(72159), t108686, uint32_t(2)); }); }); double C7_54916 = std::cos(num(a2_54915)); double q2_54917 = std::sin(num(a2_54915)); double wd_54918 = f7784(s2_54914, far8_54891, c2_54866, h4_54888); double ext_54919 = Jmin(((wd_54918 / 2.0) / Jmax(0.001, std::fabs(C7_54916))), ((num(h4_54888->v) / 2.0) / Jmax(0.001, std::fabs(q2_54917)))); double R6_54920 = ({ double t108688 = (ro_54878 - (num(r4_54871) * 0.165)); (t108688 - num(({ const Value t108687[] = {Value(ext_54919), Value((Jhypot(wd_54918, num(h4_54888->v)) / 2.0)), Value(0.35)}; call(G.mix2_189, undefined, t108687, uint32_t(3)); }))); });
return listed({s2_54914, add(X_54869, Value((C7_54916 * R6_54920))), add(Y_54870, Value((q2_54917 * R6_54920))), Value(wd_54918), v_54913});
}
// function 8639
Value w7817(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55094 = c[0]; 
return ({ const Value t109167 = self; ({ const Value t109168[] = {TX(5299), t_55094}; invoke(t109167, NM(2832), SITE(72649), t109168, uint32_t(2)); }); });
}
// open11 10046
Value w7938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55622 = c.fn->held_()[0];  Value X_55658 = c[0]; 
return ({ const Value t110495 = self; ({ const Value t110496[] = {K2_55622, X_55658}; invoke(t110495, NM(137), SITE(73716), t110496, uint32_t(2)); }); });
}
// own 10255
Value w7954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55789 = c[0]; 
if (equal(mine7_55789, get(self, NM(1892), SITE(73819)))) {
return undefined;
}
(void)({ const Value t110641 = mine7_55789; set(self, NM(1892), t110641, SITE(73820)); t110641; });
if (truthy(({ const Value t110642 = mine7_55789; !truthy(t110642) ? t110642 : Value(equal(get(self, NM(1230), SITE(73821)), Value(0.0))); }))) {
(void)({ const double t110644 = (truthy(({ const Value t110643 = get(self, NM(1136), SITE(73822)); truthy(t110643) ? t110643 : Value(less(get(self, NM(729), SITE(73823)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1230), Value(t110644), SITE(73824)); t110644; });
} else {
if (!truthy(mine7_55789)) {
(void)({ const double t110645 = 0.0; set(self, NM(1230), Value(t110645), SITE(73825)); t110645; });
}
}
return undefined;
}
// function 11124
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56238 = c[0]; 
(void)({ const Value t111366[] = {K2_56231, listed({Value(90.0), Value(100.0), Value((num(s2_56238) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56238) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111366, uint32_t(5)); });
(void)({ const Value t111367[] = {K2_56231, listed({Value((-40.0)), Value(44.0), Value((num(s2_56238) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56238) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111367, uint32_t(5)); });
(void)({ const Value t111368[] = {K2_56231, listed({Value((-143.0)), Value(96.0), Value((num(s2_56238) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56238) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111368, uint32_t(5)); });
(void)({ const Value t111369[] = {K2_56231, listed({Value((-143.0)), Value(112.0), Value((num(s2_56238) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56238) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111369, uint32_t(5)); });
return undefined;
}
// function 11204
Value w8065(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56265 = c[0]; 
return ({ const Value t111479[] = {K2_56247, listed({Value(87.0), Value(99.0), Value((num(s2_56265) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56265) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111479, uint32_t(5)); });
}
// function 11860
Value w8125(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56439 = c.fn->held_()[0]; const Value P15_56437 = c.fn->held_()[1];   
for (Walk t112012((equal(Value(kindOf(k_56439)), TX(495)) ? ({ const Value t112014 = element(G.LIV_477, k_56439); truthy(t112014) ? t112014 : Value(array()); }) : k_56439)); t112012.next();) { const Value t112013 = listOf(t112012.now()); Value a2_56440 = element(t112013, 0.0); Value b_56441 = element(t112013, 1.0); Value col_56442 = element(t112013, 2.0);
(void)({ const Value t112015 = P15_56437; ({ const Value t112016[] = {({ const Value t112017[] = {Value((-110.0)), a2_56440, Value(110.0), b_56441}; call(G.bx3_445, undefined, t112017, uint32_t(4)); }), col_56442}; invoke(t112015, NM(116), SITE(74328), t112016, uint32_t(2)); }); });
}
return undefined;
}
// back 12750
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56606 = c[0]; 
(void)({ const Value t113000[] = {P15_56606, TX(7029)}; call(G.line_468, undefined, t113000, uint32_t(2)); });
(void)({ const Value t113001[] = {P15_56606, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7030), Value(true), Value(1.6)}; call(G.lam_7283, undefined, t113001, uint32_t(5)); });
(void)({ const Value t113002 = P15_56606; ({ const Value t113003[] = {({ const Value t113004[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t113004, uint32_t(5)); }), TX(119)}; invoke(t113002, NM(116), SITE(74613), t113003, uint32_t(2)); }); });
(void)({ const Value t113005 = P15_56606; ({ const Value t113006[] = {TX(287), ({ const Value t113007[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t113007, uint32_t(5)); })}; invoke(t113005, NM(133), SITE(74614), t113006, uint32_t(2)); }); });
return undefined;
}
// back 13314
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56698 = c[0]; 
(void)({ const Value t113674[] = {P15_56698, TX(7066)}; call(G.line_468, undefined, t113674, uint32_t(2)); });
(void)({ const Value t113675[] = {P15_56698, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6937), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t113675, uint32_t(5)); });
(void)({ const Value t113676 = P15_56698; ({ const Value t113677[] = {({ const Value t113678[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113678, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113676, NM(116), SITE(74806), t113677, uint32_t(3)); }); });
(void)({ const Value t113679[] = {P15_56698, Value(74.0)}; call(G.keip_516, undefined, t113679, uint32_t(2)); });
(void)({ const Value t113680 = P15_56698; ({ const Value t113681[] = {({ const Value t113682[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113682, uint32_t(5)); }), TX(119)}; invoke(t113680, NM(116), SITE(74807), t113681, uint32_t(2)); }); });
(void)({ const Value t113683 = P15_56698; ({ const Value t113684[] = {TX(287), ({ const Value t113685[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113685, uint32_t(5)); })}; invoke(t113683, NM(133), SITE(74808), t113684, uint32_t(2)); }); });
return undefined;
}
// nose 13511
Value w8249(const Call& c) { (void)c;   const Value q2_56731 = c.fn->held_()[0];  Value P15_56732 = c[0]; 
(void)({ Value t113840 = get(q2_56731, NM(103), SITE(74845)); f119(P15_56732, t113840, get(q2_56731, NM(2755), SITE(74846))); });
return undefined;
}
// lamps 14245
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56867 = c[0]; 
(void)({ const Value t114554 = P16_56867; ({ const Value t114555[] = {({ const Value t114556[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114556, uint32_t(5)); }), TX(119)}; invoke(t114554, NM(129), SITE(75074), t114555, uint32_t(2)); }); });
for (Walk t114557(listed({Value(82.0), Value(103.0)})); t114557.next();) { Value x_56868 = t114557.now();
(void)f96(P16_56867, TX(117), x_56868, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114558 = P16_56867; ({ const Value t114559[] = {TX(143), ({ const Value t114560[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114560, uint32_t(5)); })}; invoke(t114558, NM(133), SITE(75075), t114559, uint32_t(2)); }); });
return undefined;
}
// function 17192
Value w8499(const Call& c) { (void)c;   const Value k_57506 = c.fn->held_()[0];  Value t_57508 = c[0]; 
const Value t118893 = listOf(({ const Value t118891 = ({ const Value t118889 = t_57508; ({ const Value t118890[] = {TX(1)}; invoke(t118889, NM(20), SITE(76547), t118890, uint32_t(1)); }); }); ({ const Value t118892[] = {global(NM(305), SITE(76548))}; invoke(t118891, NM(16), SITE(76549), t118892, uint32_t(1)); }); })); Value a2_57509 = element(t118893, 0.0); Value b_57510 = element(t118893, 1.0);
return glue({Value((num(a2_57509) * num(k_57506))), TX(1), b_57510});
}
// function 17248
Value w8502(const Call& c) { (void)c;   const Value k_57525 = c.fn->held_()[0];  Value p_57528 = c[0]; 
if (equal(p_57528, TX(247))) {
return p_57528;
}
Value h4_57529 = ({ const Value t118943 = p_57528; ({ const Value t118944[] = {TX(253)}; invoke(t118943, NM(202), SITE(76569), t118944, uint32_t(1)); }); }); const Value t118951 = listOf(({ const Value t118949 = ({ const Value t118947 = ({ const Value t118945 = p_57528; ({ const Value t118946[] = {TX(253), TX(2)}; invoke(t118945, NM(1662), SITE(76570), t118946, uint32_t(2)); }); }); ({ const Value t118948[] = {TX(1)}; invoke(t118947, NM(20), SITE(76571), t118948, uint32_t(1)); }); }); ({ const Value t118950[] = {global(NM(305), SITE(76572))}; invoke(t118949, NM(16), SITE(76573), t118950, uint32_t(1)); }); })); Value a2_57530 = element(t118951, 0.0); Value b_57531 = element(t118951, 1.0);
return glue({Value((num(a2_57530) * num(k_57525))), TX(1), b_57531, (truthy(h4_57529) ? TX(253) : TX(2))});
}
// function 25431
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58348 = c[0]; 
return ({ const Value t122289[] = {({ const Value t122290[] = {s2_58348}; call(G.list_734, undefined, t122290, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t122289, uint32_t(2)); });
}
// secOf 25434
Value w8718(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58358 = c[0]; Value t122293 = c[1]; if (t122293.undef()) t122293 = Value(1.0); Value from4_58359 = t122293; 
Value a2_58360 = ({ const Value t122294[] = {s2_58358}; call(G.list_734, undefined, t122294, uint32_t(1)); }); Value out10_58361 = Value(array());
{ Value i_58362 = from4_58359;
for (; ({ Value t122296 = i_58362; less(t122296, lengthOf(a2_58360, SITE(77967)), 0); }); (i_58362 = Value((num(i_58362) + 1.0)))) {
{
Value p_58363 = element(a2_58360, i_58362); Value q2_58364 = element(a2_58360, add(i_58362, Value(1.0)));
(void)({ const Value t122297 = out10_58361; ({ const Value t122298[] = {listed({element(p_58363, 0.0), element(p_58363, 1.0)})}; invoke(t122297, NM(2), SITE(77968), t122298, uint32_t(1)); }); });
if (!truthy(q2_58364)) {
break;
}
Value u_58365 = ({ const Value t122299 = element(a2_58360, (num(i_58362) - 1.0)); truthy(t122299) ? t122299 : p_58363; }); Value v_58366 = ({ const Value t122300 = element(a2_58360, add(i_58362, Value(2.0))); truthy(t122300) ? t122300 : listed({Value((-num(element(p_58363, 0.0)))), element(p_58363, 1.0)}); }); double l_58368 = f8719(p_58363, q2_58364); Value A3_58370 = f8720(u_58365, p_58363, q2_58364, element(p_58363, 2.0), q2_58364, p_58363, l_58368); Value B14_58371 = f8720(p_58363, q2_58364, v_58366, element(q2_58364, 2.0), q2_58364, p_58363, l_58368);
if (!truthy(({ const Value t122301 = element(p_58363, 2.0); !truthy(t122301) ? t122301 : element(q2_58364, 2.0); }))) {
for (Walk t122302(listed({Value(0.33), Value(0.67)})); t122302.next();) { Value k_58378 = t122302.now();
{
double k2_58379 = (num(k_58378) * num(k_58378)); double k3_58380 = (k2_58379 * num(k_58378));
(void)({ const Value t122303 = out10_58361; ({ const Value t122304[] = {listed({({ const Value t122305[] = {Value(f8721(0.0, k3_58380, k2_58379, p_58363, k_58378, A3_58370, q2_58364, B14_58371))}; call(G.R_733, undefined, t122305, uint32_t(1)); }), ({ const Value t122306[] = {Value(f8721(1.0, k3_58380, k2_58379, p_58363, k_58378, A3_58370, q2_58364, B14_58371))}; call(G.R_733, undefined, t122306, uint32_t(1)); })})}; invoke(t122303, NM(2), SITE(77969), t122304, uint32_t(1)); }); });
}
}
}
}
} }
return out10_58361;
}
// t 25440
Value f8720(Value m3_58374, Value n3_58375, Value o_58376, Value c2_58377, Value q2_58364, Value p_58363, double l_58368) { 
return (truthy(c2_58377) ? listed({Value(({ Value t122311 = element(q2_58364, 0.0); (num(t122311) - num(element(p_58363, 0.0))); })), Value(({ Value t122312 = element(q2_58364, 1.0); (num(t122312) - num(element(p_58363, 1.0))); }))}) : listed({Value((({ double t122315 = ({ Value t122313 = element(o_58376, 0.0); (num(t122313) - num(element(m3_58374, 0.0))); }); (t122315 / ({ double t122314 = f8719(m3_58374, n3_58375); (t122314 + f8719(n3_58375, o_58376)); })); }) * l_58368)), Value((({ double t122318 = ({ Value t122316 = element(o_58376, 1.0); (num(t122316) - num(element(m3_58374, 1.0))); }); (t122318 / ({ double t122317 = f8719(m3_58374, n3_58375); (t122317 + f8719(n3_58375, o_58376)); })); }) * l_58368))}));
}
// draw 27162
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58727 = c[0]; 
(void)({ const Value t125884 = P15_58727; ({ const Value t125885[] = {TX(8840), Value(1.0), TX(116), Value(1.0)}; invoke(t125884, NM(128), SITE(79153), t125885, uint32_t(4)); }); });
(void)({ const Value t125886 = P15_58727; ({ const Value t125887[] = {({ const Value t125888[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125888, uint32_t(4)); }), TX(116)}; invoke(t125886, NM(129), SITE(79154), t125887, uint32_t(2)); }); });
(void)({ const Value t125889 = P15_58727; ({ const Value t125890[] = {({ const Value t125891[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_741, undefined, t125891, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t125889, NM(148), SITE(79155), t125890, uint32_t(4)); }); });
(void)({ const Value t125892 = P15_58727; ({ const Value t125893[] = {({ const Value t125894[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125894, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125892, NM(128), SITE(79156), t125893, uint32_t(4)); }); });
(void)({ const Value t125895[] = {P15_58727, ({ const Value t125896[] = {TX(8841)}; call(G.run2_740, undefined, t125896, uint32_t(1)); }), Value(2.8), TX(116), Value(0.7)}; call(G.tube4_756, undefined, t125895, uint32_t(5)); });
Value grip2_58728 = ({ const Value t125897[] = {TX(8842)}; call(G.half_737, undefined, t125897, uint32_t(1)); });
(void)({ const Value t125898 = P15_58727; ({ const Value t125899[] = {grip2_58728, TX(116)}; invoke(t125898, NM(116), SITE(79157), t125899, uint32_t(2)); }); });
(void)({ const Value t125900 = P15_58727; ({ const Value t125901[] = {grip2_58728, Value((-1.2)), Value(6.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(83.0)})}), listed({Value(0.45), TX(116)}), listed({Value(0.6), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125900, NM(127), SITE(79158), t125901, uint32_t(4)); }); });
(void)({ const Value t125902 = P15_58727; ({ const Value t125903[] = {grip2_58728, Value(0.4), TX(70), Value(0.65)}; invoke(t125902, NM(117), SITE(79159), t125903, uint32_t(4)); }); });
for (Walk t125904(listed({Value(0.6), Value(4.2)})); t125904.next();) { Value y_58729 = t125904.now();
{
(void)({ const Value t125905 = P15_58727; ({ const Value t125906[] = {({ const Value t125907[] = {Value(4.9), y_58729, Value(1.0)}; call(G.ov4_741, undefined, t125907, uint32_t(3)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t125905, NM(129), SITE(79160), t125906, uint32_t(2)); }); });
(void)({ const Value t125908 = P15_58727; ({ const Value t125909[] = {({ const Value t125910[] = {Value(4.9), y_58729, Value(1.0)}; call(G.ov4_741, undefined, t125910, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t125908, NM(128), SITE(79161), t125909, uint32_t(4)); }); });
(void)({ const Value t125911 = P15_58727; ({ const Value t125912[] = {({ const Value t125913[] = {Value(4.9), y_58729, Value(0.45)}; call(G.ov4_741, undefined, t125913, uint32_t(3)); }), TX(70)}; invoke(t125911, NM(129), SITE(79162), t125912, uint32_t(2)); }); });
}
}
(void)({ const Value t125914 = P15_58727; ({ const Value t125915[] = {({ const Value t125916[] = {Value((-2.8)), Value(1.5), Value(5.6), Value(1.8), Value(0.9)}; call(G.box4_742, undefined, t125916, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125914, NM(116), SITE(79163), t125915, uint32_t(2)); }); });
(void)({ const Value t125917[] = {P15_58727, ({ const Value t125918[] = {TX(8843)}; call(G.run2_740, undefined, t125918, uint32_t(1)); }), Value(1.1), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125917, uint32_t(5)); });
(void)({ const Value t125919 = P15_58727; ({ const Value t125920[] = {({ const Value t125921[] = {TX(8844)}; call(G.shut_739, undefined, t125921, uint32_t(1)); }), TX(116)}; invoke(t125919, NM(129), SITE(79164), t125920, uint32_t(2)); }); });
(void)({ const Value t125922 = P15_58727; ({ const Value t125923[] = {({ const Value t125924[] = {TX(8844)}; call(G.shut_739, undefined, t125924, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125922, NM(128), SITE(79165), t125923, uint32_t(4)); }); });
(void)({ const Value t125925[] = {P15_58727, TX(8845), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125925, uint32_t(5)); });
(void)({ const Value t125926[] = {P15_58727, TX(8846), Value(5.6), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125926, uint32_t(5)); });
return undefined;
}
// draw 30593
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59593 = c[0]; 
Value c2_59594 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59595 = TX(9818);
(void)({ const Value t130959 = P15_59593; ({ const Value t130960[] = {d_59595, c2_59594}; invoke(t130959, NM(116), SITE(81126), t130960, uint32_t(2)); }); });
(void)({ const Value t130961 = P15_59593; ({ const Value t130962[] = {d_59595, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130961, NM(127), SITE(81127), t130962, uint32_t(4)); }); });
(void)({ const Value t130963 = P15_59593; ({ const Value t130964[] = {d_59595, Value(0.4), TX(70), Value(0.8)}; invoke(t130963, NM(117), SITE(81128), t130964, uint32_t(4)); }); });
(void)({ const Value t130965 = P15_59593; ({ const Value t130966[] = {({ const Value t130967[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130967, uint32_t(3)); }), TX(70)}; invoke(t130965, NM(116), SITE(81129), t130966, uint32_t(2)); }); });
(void)({ const Value t130968 = P15_59593; ({ const Value t130969[] = {({ const Value t130970[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130970, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130968, NM(117), SITE(81130), t130969, uint32_t(4)); }); });
(void)({ const Value t130971[] = {P15_59593, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130971, uint32_t(5)); });
(void)({ const Value t130972 = P15_59593; ({ const Value t130973[] = {({ const Value t130974[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130974, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130972, NM(116), SITE(81131), t130973, uint32_t(2)); }); });
(void)({ const Value t130975 = P15_59593; ({ const Value t130976[] = {({ const Value t130977[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130977, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130975, NM(127), SITE(81132), t130976, uint32_t(4)); }); });
(void)({ const Value t130978 = P15_59593; ({ const Value t130979[] = {({ const Value t130980[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130980, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130978, NM(117), SITE(81133), t130979, uint32_t(4)); }); });
return undefined;
}
// draw 33692
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60396 = c[0]; 
(void)({ const Value t136339[] = {P15_60396, Value(3.4), Value(25.0)}; call(G.stalks_751, undefined, t136339, uint32_t(3)); });
Value c2_60397 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t136340(listed({Value((-1.0)), Value(1.0)})); t136340.next();) { Value k_60399 = t136340.now();
{
(void)({ const Value t136341[] = {P15_60396, listed({listed({Value((num(k_60399) * 4.0)), Value(2.4)}), listed({Value((num(k_60399) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_60397}; call(G.spoke2_749, undefined, t136341, uint32_t(5)); });
(void)({ const Value t136342 = P15_60396; ({ const Value t136343[] = {glue({TX(89), Value((num(k_60399) * 8.0)), TX(10870), Value((num(k_60399) * 16.4)), TX(10871)}), Value(0.4), TX(92), Value(0.25)}; invoke(t136342, NM(117), SITE(83203), t136343, uint32_t(4)); }); });
}
}
(void)({ const Value t136344[] = {P15_60396, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_60397}; call(G.spoke2_749, undefined, t136344, uint32_t(5)); });
(void)({ const Value t136345[] = {P15_60396, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim_748, undefined, t136345, uint32_t(4)); });
Value h4_60398 = ({ const Value t136346[] = {TX(10872)}; call(G.half_737, undefined, t136346, uint32_t(1)); });
(void)({ const Value t136347 = P15_60396; ({ const Value t136348[] = {h4_60398, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t136347, NM(127), SITE(83204), t136348, uint32_t(4)); }); });
(void)({ const Value t136349 = P15_60396; ({ const Value t136350[] = {h4_60398, Value(0.45), TX(70), Value(0.8)}; invoke(t136349, NM(117), SITE(83205), t136350, uint32_t(4)); }); });
(void)({ const Value t136351 = P15_60396; ({ const Value t136352[] = {({ const Value t136353[] = {TX(10873)}; call(G.half_737, undefined, t136353, uint32_t(1)); }), Value(0.3), TX(70), Value(0.5)}; invoke(t136351, NM(117), SITE(83206), t136352, uint32_t(4)); }); });
return undefined;
}
// draw 35291
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60955 = c[0]; Value L5_60956 = c[1]; Value X_60957 = c[2]; 
const Value t139351 = listOf(({ const Value t139350[] = {P15_60955, L5_60956, X_60957, made(SHAPE(1479), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139350, uint32_t(4)); })); Value x_60958 = element(t139351, 0.0); Value y_60959 = element(t139351, 1.0);
(void)({ const Value t139352[] = {P15_60955, glue({TX(122), ({ const Value t139353[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139353, uint32_t(1)); }), TX(124), ({ const Value t139354[] = {Value((num(x_60958) * 0.62))}; call(G.N3_922, undefined, t139354, uint32_t(1)); }), TX(1), ({ const Value t139355[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139355, uint32_t(1)); }), TX(67), ({ const Value t139356[] = {Value((num(x_60958) * 0.56))}; call(G.N3_922, undefined, t139356, uint32_t(1)); }), TX(1), ({ const Value t139357[] = {Value((num(y_60959) * 0.9))}; call(G.N3_922, undefined, t139357, uint32_t(1)); }), TX(160), ({ const Value t139358[] = {Value((num(y_60959) * 0.94))}; call(G.N3_922, undefined, t139358, uint32_t(1)); }), TX(124), ({ const Value t139359[] = {Value(((-num(x_60958)) * 0.56))}; call(G.N3_922, undefined, t139359, uint32_t(1)); }), TX(1), ({ const Value t139360[] = {Value((num(y_60959) * 0.9))}; call(G.N3_922, undefined, t139360, uint32_t(1)); }), TX(67), ({ const Value t139361[] = {Value(((-num(x_60958)) * 0.62))}; call(G.N3_922, undefined, t139361, uint32_t(1)); }), TX(1), ({ const Value t139362[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139362, uint32_t(1)); }), TX(160), ({ const Value t139363[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139363, uint32_t(1)); }), TX(91)}), Value(0.0), y_60959, Value(0.15)}; call(G.raise_929, undefined, t139352, uint32_t(5)); });
(void)({ const Value t139364[] = {P15_60955, Value(0.0), Value(0.0), Value((num(y_60959) * 0.14)), Value((num(y_60959) * 0.96)), Value(5.0), Value((num(x_60958) * 0.5)), made(SHAPE(1488), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t139364, uint32_t(8)); });
(void)({ const Value t139365[] = {P15_60955, Value((num(x_60958) * 1.42)), Value((num(x_60958) * 1.4)), Value(0.0), add(L5_60956, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139365, uint32_t(8)); });
if (!truthy(get(get(P15_60955, NM(171), SITE(84200)), NM(628), SITE(84201)))) {
(void)({ const Value t139366[] = {P15_60955, glue({TX(122), ({ const Value t139367[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139367, uint32_t(1)); }), TX(124), ({ const Value t139368[] = {Value((num(x_60958) * 0.62))}; call(G.N3_922, undefined, t139368, uint32_t(1)); }), TX(1), ({ const Value t139369[] = {Value((num(y_60959) * 0.18))}; call(G.N3_922, undefined, t139369, uint32_t(1)); }), TX(67), ({ const Value t139370[] = {Value((num(x_60958) * 0.56))}; call(G.N3_922, undefined, t139370, uint32_t(1)); }), TX(1), ({ const Value t139371[] = {Value((num(y_60959) * 0.9))}; call(G.N3_922, undefined, t139371, uint32_t(1)); }), TX(160), ({ const Value t139372[] = {Value((num(y_60959) * 0.94))}; call(G.N3_922, undefined, t139372, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t139366, uint32_t(4)); });
}

(void)({ const Value t139373 = P15_60955; ({ const Value t139374[] = {f9173(0.0, 8.0, L5_60956), TX(70), Value(0.9)}; invoke(t139373, NM(116), SITE(84202), t139374, uint32_t(3)); }); });
(void)({ const Value t139375 = P15_60955; ({ const Value t139376[] = {f9173(21.0, 8.0, L5_60956), TX(70), Value(0.9)}; invoke(t139375, NM(129), SITE(84203), t139376, uint32_t(3)); }); });
(void)({ const Value t139377 = P15_60955; ({ const Value t139378[] = {f9173(0.0, 8.0, L5_60956), Value(0.7), TX(116), Value(0.8)}; invoke(t139377, NM(117), SITE(84204), t139378, uint32_t(4)); }); });
(void)({ const Value t139379 = P15_60955; ({ const Value t139380[] = {f9173(21.0, 8.0, L5_60956), Value(0.7), TX(116), Value(0.8)}; invoke(t139379, NM(128), SITE(84205), t139380, uint32_t(4)); }); });
(void)({ const Value t139381[] = {P15_60955, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1492), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t139381, uint32_t(3)); });
(void)({ const Value t139382 = P15_60955; ({ const Value t139383[] = {TX(11326), Value(0.8), TX(128), Value(1.0)}; invoke(t139382, NM(128), SITE(84206), t139383, uint32_t(4)); }); });
return undefined;
}
// function 35802
Value w9267(const Call& c) { (void)c;   const double low9_61436 = num(c.fn->held_()[0]);  Value p_61447 = c[0]; 
return Value(less(element(p_61447, 1.0), Value(low9_61436), 0));
}
// door 36481
Value w9305(const Call& c) { (void)c;     Value D11_61560 = c[0]; 
(void)({ const Value t141100 = D11_61560; ({ const Value t141101[] = {TX(11456), Value(0.5), TX(70), Value(0.75)}; invoke(t141100, NM(117), SITE(84885), t141101, uint32_t(4)); }); });
(void)({ const Value t141102 = D11_61560; ({ const Value t141103[] = {({ const Value t141104 = D11_61560; ({ const Value t141105[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t141104, NM(488), SITE(84886), t141105, uint32_t(5)); }); }), TX(70)}; invoke(t141102, NM(116), SITE(84887), t141103, uint32_t(2)); }); });
(void)({ const Value t141106 = D11_61560; ({ const Value t141107[] = {TX(11457), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t141106, NM(127), SITE(84888), t141107, uint32_t(3)); }); });
(void)({ const Value t141108 = D11_61560; ({ const Value t141109[] = {({ const Value t141110 = D11_61560; ({ const Value t141111[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141110, NM(15), SITE(84889), t141111, uint32_t(3)); }); }), TX(70)}; invoke(t141108, NM(116), SITE(84890), t141109, uint32_t(2)); }); });
(void)({ const Value t141112 = D11_61560; ({ const Value t141113[] = {({ const Value t141114 = D11_61560; ({ const Value t141115[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141114, NM(15), SITE(84891), t141115, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t141112, NM(48), SITE(84892), t141113, uint32_t(4)); }); });
(void)({ const Value t141116 = D11_61560; ({ const Value t141117[] = {TX(11458), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t141116, NM(116), SITE(84893), t141117, uint32_t(4)); }); });
(void)({ const Value t141118 = D11_61560; ({ const Value t141119[] = {TX(11458), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t141118, NM(127), SITE(84894), t141119, uint32_t(3)); }); });
(void)({ const Value t141120 = D11_61560; ({ const Value t141121[] = {TX(11459), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t141120, NM(116), SITE(84895), t141121, uint32_t(4)); }); });
(void)({ const Value t141122 = D11_61560; ({ const Value t141123[] = {TX(11460), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t141122, NM(117), SITE(84896), t141123, uint32_t(5)); }); });
(void)({ const Value t141124 = D11_61560; ({ const Value t141125[] = {({ const Value t141126 = D11_61560; ({ const Value t141127[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t141126, NM(15), SITE(84897), t141127, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141124, NM(116), SITE(84898), t141125, uint32_t(2)); }); });
return undefined;
}
// source 38004
Value w9400(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61916 = c[0]; Value x_61917 = c[1]; Value y_61918 = c[2]; Value dx_61919 = c[3]; Value dy_61920 = c[4]; Value r0_61921 = c[5]; Value r12_61922 = c[6]; Value col_61923 = c[7]; Value a2_61924 = c[8]; 
if (!truthy(G.list3_1021)) {
return Value(false);
}
Value M7_61925 = ({ const Value t142489 = c2_61916; invoke(t142489, NM(471), SITE(85640), nullptr, uint32_t(0)); }); double k_61926 = ({ Value t142490 = get(M7_61925, NM(60), SITE(85641)); Jhypot(num(t142490), num(get(M7_61925, NM(129), SITE(85642)))); });
(void)(G.last_1022 = null);
(void)({ const Value t142491 = G.list3_1021; ({ const Value t142492[] = {listed({({ double t142494 = ({ double t142493 = (num(get(M7_61925, NM(60), SITE(85643))) * num(x_61917)); (t142493 + (num(get(M7_61925, NM(186), SITE(85644))) * num(y_61918))); }); add(Value(t142494), get(M7_61925, NM(472), SITE(85645))); }), ({ double t142496 = ({ double t142495 = (num(get(M7_61925, NM(129), SITE(85646))) * num(x_61917)); (t142495 + (num(get(M7_61925, NM(473), SITE(85647))) * num(y_61918))); }); add(Value(t142496), get(M7_61925, NM(116), SITE(85648))); }), Value(({ double t142497 = (num(get(M7_61925, NM(60), SITE(85649))) * num(dx_61919)); (t142497 + (num(get(M7_61925, NM(186), SITE(85650))) * num(dy_61920))); })), Value(({ double t142498 = (num(get(M7_61925, NM(129), SITE(85651))) * num(dx_61919)); (t142498 + (num(get(M7_61925, NM(473), SITE(85652))) * num(dy_61920))); })), Value((num(r0_61921) * k_61926)), Value((num(r12_61922) * k_61926)), col_61923, Value((num(a2_61924) * num(get(c2_61916, NM(30), SITE(85653)))))})}; invoke(t142491, NM(2), SITE(85654), t142492, uint32_t(1)); }); });
return Value(true);
}
// doyOf 38350
Value w9408(const Call& c) { (void)c;     Value K2_61965 = c[0]; 
return Value(Jmod(num(({ Value t142548 = get(get(K2_61965, NM(515), SITE(85688)), NM(576), SITE(85689)); add(t142548, Value((num(get(get(K2_61965, NM(268), SITE(85690)), NM(174), SITE(85691))) / 24.0))); })), 365.0));
}
// r4 38904
Value f9447(double n3_62083, Value sd_62080, Value i_62077) { Globals& G = *now_; 
return ({ const Value t142731[] = {sd_62080, Value((2600.0 + n3_62083)), i_62077}; call(G.hash_268, undefined, t142731, uint32_t(3)); });
}
// matAt 40212
Value w9555(const Call& c) { (void)c;     Value K2_62742 = c[0]; Value z_62743 = c[1]; 
const Value t144350 = K2_62742; needObject(t144350); Value css12_62744 = get(t144350, NM(479), SITE(86904)); Value mixc18_62745 = get(t144350, NM(480), SITE(86905)); Value L5_62746 = get(t144350, NM(207), SITE(86906)); double dark5_62747 = (0.5 * (1.0 - num(get(L5_62746, NM(502), SITE(86907))))); Value mat5_62748 = Value(function(w9556, "mat5", 1, {css12_62744, mixc18_62745, K2_62742, z_62743, L5_62746, Value(dark5_62747)}, 2));
(void)({ const Value t144351 = Value(function(w9557, "", 1, {K2_62742, mat5_62748, css12_62744, mixc18_62745, z_62743, L5_62746, Value(dark5_62747)}, 2)); set(mat5_62748, NM(501), t144351, SITE(86908)); t144351; });
return mat5_62748;
}
// h4 40454
Value f9572(double q3_62828, Value T6_62818, Box* e_62823) { Globals& G = *now_; 
return ({ const Value t144566[] = {get(T6_62818, NM(127), SITE(87045)), e_62823->v, Value((q3_62828 + 80.0))}; call(G.hash_268, undefined, t144566, uint32_t(3)); });
}
// domview 40534
Value w9592(const Call& c) { (void)c;     Value K2_62894 = c[0]; Value i_62895 = c[1]; Value T6_62896 = c[2]; 
Value P15_62897 = f419(K2_62894, T6_62896, made(SHAPE(1085), {Value((-72.0))}));
(void)({ const Value t144715 = P15_62897; ({ const Value t144716[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t144715, NM(488), SITE(87159), t144716, uint32_t(5)); }); });
(void)({ Value t144720 = ({ Obj* t144717 = object(3); copyInto(t144717, T6_62896); t144717->put(NM(481), Value(({ Value t144718 = get(T6_62896, NM(481), SITE(87160)); (num(t144718) - (72.0 * num(get(T6_62896, NM(302), SITE(87161))))); }))); t144717->put(NM(8), Value(({ Value t144719 = get(T6_62896, NM(8), SITE(87162)); (num(t144719) - (6.0 * num(get(T6_62896, NM(302), SITE(87163))))); }))); Value{t144717}; }); f514(K2_62894, t144720, get(i_62895, NM(516), SITE(87164))); });
return undefined;
}
// vn 40953
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value p_63116 = c[0]; 
return ({ const Value t145293[] = {Value(((num(p_63116) * 250.0) * 50.0)), TX(2884)}; call(G.dots_1192, undefined, t145293, uint32_t(2)); });
}
// function 41364
Value w9712(const Call& c) { (void)c;   const Value c2_63363 = c.fn->held_()[0]; const double q2_63373 = num(c.fn->held_()[1]);  Value p_63375 = c[0]; Value n3_63376 = c[1]; 
return ({ const Value t145887 = c2_63363; const Value t145888 = element(t145887, (truthy(n3_63376) ? TX(257) : TX(258))); ({ const Value t145889[] = {element(p_63375, 0.0), element(p_63375, q2_63373)}; call(t145888, t145887, t145889, uint32_t(2)); }); });
}
// function 41685
Value w9757(const Call& c) { (void)c;   const Value K2_63555 = c.fn->held_()[0];  Value q2_63556 = c[0]; 
return ({ const Value t146437 = K2_63555; ({ const Value t146438[] = {({ const Value t146439 = K2_63555; ({ const Value t146440[] = {({ const Value t146441 = get(K2_63555, NM(207), SITE(88209)); ({ const Value t146442[] = {q2_63556}; invoke(t146441, NM(193), SITE(88210), t146442, uint32_t(1)); }); }), get(get(K2_63555, NM(207), SITE(88211)), NM(104), SITE(88212)), Value(0.14)}; invoke(t146439, NM(480), SITE(88213), t146440, uint32_t(3)); }); })}; invoke(t146437, NM(479), SITE(88214), t146438, uint32_t(1)); }); });
}
// smoke 41692
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63572 = c[0]; Value x_63573 = c[1]; Value y_63574 = c[2]; Value m3_63575 = c[3]; Value h4_63576 = c[4]; 
const Value t146460 = K2_63572; needObject(t146460); Value c2_63577 = get(t146460, NM(186), SITE(88228)); Value css12_63578 = get(t146460, NM(479), SITE(88229)); Value mixc18_63579 = get(t146460, NM(480), SITE(88230)); Value L5_63580 = get(t146460, NM(207), SITE(88231));
Value col_63581 = ({ const Value t146461[] = {get(L5_63580, NM(506), SITE(88232)), G.WHITE6_1282, Value(0.3)}; call(mixc18_63579, undefined, t146461, uint32_t(3)); });
{ double e_63582 = 0.0;
for (; (e_63582 < 9.0); (e_63582 = (e_63582 + 1.0))) {
{
Value u_63583 = ({ Value t146463 = get(K2_63572, NM(507), SITE(88233)); f379(t146463, 0.09, e_63582, Value(9.0), h4_63576); });
Value X_63584 = add(x_63573, Value((({ double t146467 = (({ double t146465 = (num(u_63583) * 9.0); (t146465 + (std::sin(({ double t146464 = (num(u_63583) * 7.0); (t146464 + (num(h4_63576) * 9.0)); })) * 0.7)); }) * num(m3_63575)); (t146467 * (-Jsign(num(({ const Value t146466 = get(get(K2_63572, NM(504), SITE(88234)), NM(505), SITE(88235)); truthy(t146466) ? t146466 : Value(1.0); }))))); }) * 0.5))); double Y_63585 = (num(y_63574) - ((num(u_63583) * 7.0) * num(m3_63575))); double r4_63586 = ((0.22 + (num(u_63583) * 1.25)) * num(m3_63575));
(void)({ double t146468 = (0.34 * Jpow((1.0 - num(u_63583)), 1.4)); f417(c2_63577, X_63584, Value(Y_63585), r4_63586, col_63581, Value(t146468), Value(e_63582)); });
}
} }
(void)({ css12_63578; undefined; });
return undefined;
}
// q2 42001
Value f9776(Value l_63650, Value f3_63651, Value c2_63643, Value X_63645, Value m3_63644, Value y_63646) { 
(void)({ const Value t146628 = c2_63643; invoke(t146628, NM(119), SITE(88360), nullptr, uint32_t(0)); });
(void)({ const Value t146629 = l_63650; ({ const Value t146630[] = {Value(function(w9777, "", 2, {c2_63643, X_63645, m3_63644, y_63646}, 2))}; invoke(t146629, NM(21), SITE(88361), t146630, uint32_t(1)); }); });
(void)({ const Value t146631 = c2_63643; invoke(t146631, NM(277), SITE(88362), nullptr, uint32_t(0)); });
(void)({ const Value t146632 = f3_63651; set(c2_63643, NM(27), t146632, SITE(88363)); t146632; });
(void)({ const Value t146633 = c2_63643; invoke(t146633, NM(204), SITE(88364), nullptr, uint32_t(0)); });
(void)({ const Value t146634 = c2_63643; invoke(t146634, NM(291), SITE(88365), nullptr, uint32_t(0)); });
return undefined;
}
// function 42180
Value w9799(const Call& c) { (void)c;   const double peak3_63739 = num(c.fn->held_()[0]);  Value q2_63788 = c[0]; 
return Value(less(element(q2_63788, 0.0), Value(peak3_63739), 1));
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
// pickers 46479
Value w10097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65748 = c[0]; Value q2_65749 = c[1]; Value T6_65750 = c[2]; 
Value P15_65751 = f419(K2_65748, T6_65750, undefined); Value doy_65752 = ({ const Value t152522[] = {K2_65748}; call(G.doyOf_1039, undefined, t152522, uint32_t(1)); }); bool on14_65753 = (less(doy_65752, Value(236.0), 1) && less(doy_65752, Value(300.0), 0));
{ double e_65754 = 0.0;
for (; (e_65754 < 3.0); (e_65754 = (e_65754 + 1.0))) {
{
(void)({ const Value t152524 = P15_65751; ({ const Value t152525[] = {Value((3.0 + (e_65754 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t152524, NM(488), SITE(92264), t152525, uint32_t(5)); }); });
if (on14_65753) {
(void)({ const Value t152526[] = {({ Obj* t152527 = object(2); copyInto(t152527, P15_65751); t152527->put(NM(349), Value(function(w10098, "disc", 5, {P15_65751}, 2))); Value{t152527}; }), Value((3.1 + (e_65754 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1395, undefined, t152526, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t152528[] = {K2_65748}; call(G.out_1386, undefined, t152528, uint32_t(1)); }))) {
return undefined;
}
if (on14_65753) {
{
for (Walk t152529(listed({Value((-3.0)), Value(0.0)})); t152529.next();) { Value a2_65760 = t152529.now();
(void)({ const Value t152530 = P15_65751; ({ const Value t152531[] = {listed({listed({listed({a2_65760, Value(0.0)}), listed({add(a2_65760, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65760, Value(1.4)), Value(0.0)}), listed({add(a2_65760, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65760, Value(0.2)), Value(1.0)}), listed({add(a2_65760, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_65760, Value(0.45)), Value(2.0)}), listed({add(a2_65760, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t152530, NM(210), SITE(92265), t152531, uint32_t(3)); }); });
}
(void)({ const Value t152532[] = {K2_65748, q2_65749, Value(1.4), made(SHAPE(1580), {TX(1080), TX(510), Value(1.0)})}; call(G.one4_1388, undefined, t152532, uint32_t(4)); });
(void)({ const Value t152533[] = {K2_65748, q2_65749, Value((-1.4)), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(2.0), TX(11749)}), Value(1.0)}; call(G.one4_1388, undefined, t152533, uint32_t(5)); });
(void)({ const Value t152534[] = {K2_65748, q2_65749, Value(2.6), made(SHAPE(124), {TX(1080), Value(1.0)}), Value(2.0)}; call(G.one4_1388, undefined, t152534, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152535[] = {K2_65748, q2_65749, Value(0.0), made(SHAPE(1580), {TX(1080), TX(1393), Value(1.0)})}; call(G.one4_1388, undefined, t152535, uint32_t(4)); });
}
}
(void)({ const Value t152536 = K2_65748; ({ const Value t152537[] = {made(SHAPE(521), {TX(180), add(get(q2_65749, NM(103), SITE(92266)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11750), Value(0.0), Value(1.0), Value(true)}), get(q2_65749, NM(522), SITE(92267)), get(T6_65750, NM(1567), SITE(92268))}; invoke(t152536, NM(1604), SITE(92269), t152537, uint32_t(3)); }); });
return undefined;
}
// kerb 48895
Value w10237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66398 = c[0]; Value side8_66399 = c[1]; 
Value w_66400 = get(self, NM(4), SITE(93183)); Value c2_66401 = ({ const Value t153999 = w_66400; ({ const Value t154000[] = {X_66398}; invoke(t153999, NM(455), SITE(93184), t154000, uint32_t(1)); }); });
if (truthy(({ const Value t154004 = ({ const Value t154003 = ({ const Value t154002 = ({ const Value t154001 = get(w_66400, NM(457), SITE(93185)); truthy(t154001) ? t154001 : get(self, NM(548), SITE(93186)); }); truthy(t154002) ? t154002 : Value(!truthy(get(get(c2_66401, NM(329), SITE(93187)), NM(462), SITE(93188)))); }); truthy(t154003) ? t154003 : Value(((num(X_66398) - num(get(c2_66401, NM(461), SITE(93189)))) < 420.0)); }); truthy(t154004) ? t154004 : Value(((num(get(c2_66401, NM(101), SITE(93190))) - num(X_66398)) < 420.0)); }))) {
return Value(false);
}
Value q2_66402 = ({ const Value t154005 = w_66400; ({ const Value t154006[] = {X_66398}; invoke(t154005, NM(661), SITE(93191), t154006, uint32_t(1)); }); });
if (less(get(q2_66402, NM(740), SITE(93192)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t154007(({ const Value t154008 = w_66400; ({ const Value t154009[] = {Value((num(X_66398) - 300.0)), add(X_66398, Value(300.0))}; invoke(t154008, NM(100), SITE(93193), t154009, uint32_t(2)); }); })); t154007.next();) { Value i_66403 = t154007.now();
if (((((equal(get(i_66403, NM(83), SITE(93194)), TX(616)) && (std::fabs((num(get(i_66403, NM(103), SITE(93195))) - num(X_66398))) < 55.0)) || ((equal(get(i_66403, NM(83), SITE(93196)), TX(54)) || equal(get(i_66403, NM(83), SITE(93197)), TX(55))) && ({ double t154010 = std::fabs((num(get(i_66403, NM(103), SITE(93198))) - num(X_66398))); less(Value(t154010), add(get(G.STOP_1423, NM(123), SITE(93199)), Value(45.0)), 0); }))) || (((equal(get(i_66403, NM(83), SITE(93200)), TX(592)) || equal(get(i_66403, NM(83), SITE(93201)), TX(61))) && less(X_66398, Value((num(get(i_66403, NM(103), SITE(93202))) - 40.0)), 1)) && less(X_66398, add(get(i_66403, NM(101), SITE(93203)), Value(40.0)), 0))) || (((equal(get(i_66403, NM(83), SITE(93204)), TX(587)) && less(get(i_66403, NM(522), SITE(93205)), Value(62.0), 0)) && less(side8_66399, Value(0.0), 0)) && (std::fabs((num(get(i_66403, NM(103), SITE(93206))) - num(X_66398))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// brink 49164
Value w10277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66599 = c[0]; Value M7_66600 = c[1]; Value s2_66601 = c[2]; Value v_66602 = c[3]; Value side8_66603 = c[4]; 
Value w_66604 = get(T6_66599, NM(4), SITE(93494)); double l_66605 = (num(get(T6_66599, NM(85), SITE(93495))) / 2.0); double d_66606 = (less(v_66602, Value(0.0), 0) ? (-1.0) : 1.0); double a2_66607 = std::fabs(num(v_66602)); double far8_66608 = ((l_66605 + 6.0) + (a2_66607 * 2.5)); double rate_66609 = Jmin(3.0, (0.16 * a2_66607));
double y_66610 = 99.0;
{ double x_66611 = (-l_66605);
for (; ; (void)(x_66611 = Jmin(far8_66608, (x_66611 + 5.0)))) {
{
Value X_66612 = add(s2_66601, Value((d_66606 * x_66611))); Value q2_66613 = ({ const Value t154453 = w_66604; ({ const Value t154454[] = {X_66612}; invoke(t154453, NM(661), SITE(93496), t154454, uint32_t(1)); }); });
(void)(y_66610 = ({ double t154463 = y_66610; Jmin(t154463, num(({ Value t154462 = ({ double t154461 = (less(side8_66603, Value(0.0), 1) ? ({ double t154456 = G.OURS2_1529; (t154456 - num(({ const Value t154455[] = {q2_66613}; call(G.nearOf_298, undefined, t154455, uint32_t(1)); }))); }) : ({ Value t154458 = ({ const Value t154457[] = {q2_66613}; call(G.farOf_299, undefined, t154457, uint32_t(1)); }); (num(t154458) - G.OURS2_1529); })); add(Value(t154461), ({ const Value t154459 = self; ({ const Value t154460[] = {T6_66599, M7_66600, X_66612, side8_66603}; invoke(t154459, NM(57), SITE(93497), t154460, uint32_t(4)); }); })); }); add(t154462, Value((((a2_66607 > 3.0) && (x_66611 > (a2_66607 * 0.4))) ? (rate_66609 * ((x_66611 / a2_66607) - 0.4)) : 0.0))); }))); }));
if ((x_66611 >= far8_66608)) {
break;
}
}
} }
return Value(y_66610);
}
// right 49220
Value w10283(const Call& c) { (void)c;     Value p_66662 = c[0]; 
return ({ const Value t154569 = get(p_66662, NM(770), SITE(93556)); !t154569.none() ? t154569 : get(p_66662, NM(774), SITE(93557)); });
}
// high4 49729
Value w10327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66869 = c[0]; 
return ({ const Value t154996 = self; ({ const Value t154997[] = {X_66869}; invoke(t154996, NM(227), SITE(93853), t154997, uint32_t(1)); }); });
}
// clad2 50691
Value w10412(const Call& c) { Globals& G = *now_; (void)c;     Value o_67221 = c[0]; 
double id_67222 = double(i32(num(get(o_67221, NM(80), SITE(94146)))) | i32(0.0));
return made(SHAPE(1620), {({ Value t155453 = G.SKIN3_1632; element(t155453, ({ const Value t155450[] = {({ const Value t155452 = ({ Value t155451 = G.LOOK3_1641; element(t155451, get(o_67221, NM(256), SITE(94147))); }); truthy(t155452) ? t155452 : get(G.LOOK3_1641, NM(816), SITE(94148)); }), Value(id_67222), Value(1.0)}; call(G.of_1631, undefined, t155450, uint32_t(3)); })); }), ({ const Value t155454[] = {G.JACKET_1635, Value(id_67222), Value(2.0)}; call(G.of_1631, undefined, t155454, uint32_t(3)); }), ({ const Value t155455[] = {G.LEGS2_1637, Value(id_67222), Value(3.0)}; call(G.of_1631, undefined, t155455, uint32_t(3)); }), (truthy(get(o_67221, NM(297), SITE(94150))) ? ({ const Value t155456[] = {get(o_67221, NM(256), SITE(94149)), Value(id_67222)}; call(G.hairOf_1638, undefined, t155456, uint32_t(2)); }) : ({ const Value t155457[] = {G.HELM3_1636, Value(id_67222), Value(4.0)}; call(G.of_1631, undefined, t155457, uint32_t(3)); }))});
}
// function 52152
Value w10512(const Call& c) { (void)c;   const Value s2_67555 = c.fn->held_()[0];  Value o_67579 = c[0]; 
return Value(({ Value t156443 = get(o_67579, NM(103), SITE(95097)); less(t156443, add(s2_67555, Value(200.0)), 1); }));
}
// choice 52281
Value w10533(const Call& c) { (void)c;     Value kind3_67661 = c[0]; 
return (equal(kind3_67661, TX(55)) ? listed({TX(17), TX(11838), TX(392)}) : listed({TX(1391), TX(1565), TX(11838), TX(392)}));
}
// takes 55332
Value w10802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69111 = c[0]; Value D11_69112 = c[1]; Value up6_69113 = c[2]; Value u0_69114 = c[3]; 
double acc_69115 = (less(get(o_69111, NM(85), SITE(99447)), Value(6.0), 1) ? 0.8 : 1.6); double w_69116 = Jmax(0.0, Jmin(num(up6_69113), num(u0_69114))); double t_69117 = ((num(up6_69113) - w_69116) / acc_69115); double x_69118 = ((num(add(up6_69113, Value(w_69116))) / 2.0) * t_69117); double T6_69119 = (less(Value(x_69118), D11_69112, 1) ? ((std::sqrt(((w_69116 * w_69116) + ((2.0 * acc_69115) * num(D11_69112)))) - w_69116) / acc_69115) : (t_69117 + ((num(D11_69112) - x_69118) / num(up6_69113))));
return listed({Value(T6_69119), Value((truthy(({ const Value t160707[] = {o_69111}; call(G.slimmer_1861, undefined, t160707, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t160705[] = {made(SHAPE(1676), {get(o_69111, NM(85), SITE(99448)), ({ Value t160706 = get(o_69111, NM(296), SITE(99449)); add(t160706, Value((num(up6_69113) * 0.6))); })})}; call(G.slide_1809, undefined, t160705, uint32_t(1)); }))))))))});
}
// function 56959
Value w10884(const Call& c) { (void)c;     Value i_69642 = c[0]; 
return Value(equal(get(i_69642, NM(83), SITE(101689)), TX(62)));
}
// function 57401
Value w10982(const Call& c) { (void)c;     Value p_70156 = c[0]; Value q2_70157 = c[1]; 
return Value((num(p_70156) - num(q2_70157)));
}
// back 57652
Value w11113(const Call& c) { (void)c;     Value t_70331 = c[0]; 
return made(SHAPE(1749), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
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
// prop 70172
Value w11549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71979 = c[0]; Value t170034 = c[1]; if (t170034.undef()) t170034 = get(self, NM(7), SITE(106675)); Value x_71980 = t170034; Value t170035 = c[2]; if (t170035.undef()) t170035 = get(self, NM(522), SITE(106676)); Value z_71981 = t170035; Value t170036 = c[3]; if (t170036.undef()) t170036 = Value(object()); Value o_71982 = t170036; 
return ({ const Value t170037 = self; ({ const Value t170038[] = {({ Obj* t170039 = object(2); t170039->put(NM(1152), kind3_71979); copyInto(t170039, o_71982); Value{t170039}; }), x_71980, z_71981}; invoke(t170037, NM(691), SITE(106677), t170038, uint32_t(3)); }); });
}
// function 70525
Value w11601(const Call& c) { (void)c;     Value S44_72124 = c[0]; 
return Value(!truthy(get(get(S44_72124, NM(1112), SITE(107220)), NM(459), SITE(107221))));
}
// pick 70620
Value w11618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_72169 = c[0]; Value only2_72170 = c[1]; 
Value H7_72171 = get(self, NM(2131), SITE(107362)); Value all6_72172 = ({ const Value t170722 = G.PLAYS_2173; ({ const Value t170723[] = {Value(function(w11619, "", 1, {r4_72169, only2_72170, self}, 2))}; invoke(t170722, NM(70), SITE(107363), t170723, uint32_t(1)); }); }); Value known5_72173 = ({ const Value t170724 = all6_72172; ({ const Value t170725[] = {Value(function(w11621, "", 1, {H7_72171}, 2))}; invoke(t170724, NM(70), SITE(107364), t170725, uint32_t(1)); }); }); Value base11_72174 = (truthy(lengthOf(known5_72173, SITE(107366))) ? ({ Arr* t170726 = array(1); spread(t170726, ({ const Value t170727 = known5_72173; ({ const Value t170728[] = {Value(function(w11622, "", 1, {H7_72171}, 2))}; invoke(t170727, NM(16), SITE(107365), t170728, uint32_t(1)); }); })); const Value t170726r = call(G.min9_2212, undefined, t170726->a, uint32_t(t170726->n)); keep(t170726); t170726r; }) : Value(0.0)); Value L5_72175 = ({ const Value t170731 = ({ const Value t170729 = all6_72172; ({ const Value t170730[] = {Value(function(w11623, "", 1, {H7_72171, base11_72174}, 2))}; invoke(t170729, NM(16), SITE(107367), t170730, uint32_t(1)); }); }); ({ const Value t170732[] = {Value(function(w11624, "", 2, {}, 2))}; invoke(t170731, NM(78), SITE(107368), t170732, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_72175, SITE(107369)))) {
return null;
}
Value few2_72176 = ({ const Value t170733 = L5_72175; ({ const Value t170734[] = {Value(function(w11625, "", 1, {L5_72175}, 2))}; invoke(t170733, NM(70), SITE(107370), t170734, uint32_t(1)); }); }); Value late3_72177 = ({ const Value t170735[] = {({ const Value t170741 = ({ const Value t170739 = ({ const Value t170737 = ({ Arr* t170736 = array(1); spread(t170736, L5_72175); Value{t170736}; }); ({ const Value t170738[] = {Value(function(w11626, "", 1, {}, 2))}; invoke(t170737, NM(70), SITE(107371), t170738, uint32_t(1)); }); }); ({ const Value t170740[] = {Value(function(w11627, "", 2, {}, 2))}; invoke(t170739, NM(78), SITE(107372), t170740, uint32_t(1)); }); }); ({ const Value t170742[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_72175, SITE(107373))) * 0.55)) | i32(0.0)))}; invoke(t170741, NM(74), SITE(107374), t170742, uint32_t(2)); }); })}; construct(global(NM(306), SITE(107375)), t170735, uint32_t(1)); }); Value F6_72178 = ({ const Value t170743 = few2_72176; ({ const Value t170744[] = {Value(function(w11628, "", 1, {late3_72177}, 2))}; invoke(t170743, NM(70), SITE(107376), t170744, uint32_t(1)); }); }); Value from4_72179 = (truthy(lengthOf(F6_72178, SITE(107377))) ? F6_72178 : few2_72176);
Value like_72180 = Value(function(w11629, "like", 1, {self}, 2));
if (!truthy(only2_72170)) {
(void)({ const Value t170745 = from4_72179; ({ const Value t170746[] = {Value(function(w11630, "", 2, {like_72180}, 2))}; invoke(t170745, NM(78), SITE(107378), t170746, uint32_t(1)); }); });
}
{ double n3_72198 = 0.0;
for (; truthy(({ const bool t170748 = (n3_72198 < 6.0); !t170748 ? Value(t170748) : lengthOf(from4_72179, SITE(107379)); })); (n3_72198 = (n3_72198 + 1.0))) {
{
const Value t170754 = listOf(({ const Value t170749 = from4_72179; ({ const Value t170750[] = {Value(double(i32(({ Value t170753 = (truthy(only2_72170) ? ({ const Value t170751 = self; invoke(t170751, NM(1391), SITE(107380), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t170752 = self; invoke(t170752, NM(1391), SITE(107381), nullptr, uint32_t(0)); })), 1.7))); (num(t170753) * num(lengthOf(from4_72179, SITE(107382)))); })) | i32(0.0))), Value(1.0)}; invoke(t170749, NM(540), SITE(107383), t170750, uint32_t(2)); }); })); Value q2_72199 = element(t170754, 0.0); Value spot7_72200 = ({ const Value t170755 = self; ({ const Value t170756[] = {get(q2_72199, NM(124), SITE(107384))}; invoke(t170755, NM(1059), SITE(107385), t170756, uint32_t(1)); }); });
if (!truthy(spot7_72200)) {
continue;
}
(void)({ Value t170760 = get(get(q2_72199, NM(124), SITE(107389)), NM(80), SITE(107390)); ({ const Value t170759 = listed({add(element(get(q2_72199, NM(140), SITE(107386)), 0.0), Value(1.0)), ({ const Value t170758 = add(({ const Value t170757 = get(H7_72171, NM(81), SITE(107387)); truthy(t170757) ? t170757 : Value(0.0); }), Value(1.0)); set(H7_72171, NM(81), t170758, SITE(107388)); t170758; })}); put(H7_72171, t170760, t170759); t170759; }); });
(void)({ Value t170762; t170762 = ({ const Value t170763 = self; const Value t170764 = get(t170763, NM(3170), SITE(107391)); if (t170764.none()) goto L170761; ({ const Value t170765[] = {H7_72171}; call(t170764, t170763, t170765, uint32_t(1)); }); }); L170761: t170762; });
return ({ Obj* t170766 = object(2); copyInto(t170766, get(q2_72199, NM(124), SITE(107392))); t170766->put(NM(1059), spot7_72200); Value{t170766}; });
}
} }
return null;
}
// function 70654
Value w11633(const Call& c) { (void)c;   const Value E2_72205 = c.fn->held_()[0]; const double near14_72206 = num(c.fn->held_()[1]);  Value q2_72218 = c[0]; 
return (truthy(E2_72205) ? ({ Value t170853 = get(E2_72205, NM(103), SITE(107491)); add(t170853, Value(((num(q2_72218) - num(get(E2_72205, NM(103), SITE(107492)))) * near14_72206))); }) : q2_72218);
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
// function 73666
Value w11945(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73864 = c.fn->held_()[0]; const Value s1_73865 = c.fn->held_()[1]; const Value ph_73863 = c.fn->held_()[2];  Value U2_73866 = c[0]; Value Z7_73867 = c[1]; Value lod_73868 = c[2]; 
Value m3_73869 = ({ const Value t173783[] = {add(Value((num(U2_73866) * 0.035)), s0_73864), ({ Value t173784 = add(Value((num(Z7_73867) * 0.06)), s1_73865); add(t173784, Value((num(ph_73863) * 0.006))); })}; call(G.fb_2288, undefined, t173783, uint32_t(2)); }); Value n3_73870 = ({ const Value t173785[] = {add(Value((num(U2_73866) * 0.16)), s1_73865), Value(({ double t173786 = (num(Z7_73867) * 0.3); (t173786 + (0.2 * num(m3_73869))); }))}; call(G.fb_2288, undefined, t173785, uint32_t(2)); }); Value f3_73871 = ({ const Value t173787[] = {Value(({ double t173788 = (num(U2_73866) * 0.1); (t173788 + (0.3 * num(m3_73869))); })), add(Value((num(Z7_73867) * 1.5)), s0_73864)}; call(G.fb_2288, undefined, t173787, uint32_t(2)); }); Value band7_73872 = ({ const Value t173789[] = {({ const Value t173790[] = {add(Value((num(U2_73866) * 0.045)), s1_73865), add(Value(({ double t173791 = (num(Z7_73867) * 0.1); (t173791 + (0.25 * num(m3_73869))); })), s0_73864)}; call(G.fb_2288, undefined, t173790, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t173789, uint32_t(3)); }); double y_73873 = ({ double t173793 = ({ double t173792 = (num(Z7_73867) * 1.0); (t173792 + (2.2 * num(m3_73869))); }); (t173793 + (0.22 * num(U2_73866))); }); double w_73874 = (0.5 + (0.5 * std::sin(((y_73873 * 13.0) + (3.5 * num(n3_73870)))))); double w2_73875 = (0.5 + (0.5 * std::sin(({ double t173795 = (({ double t173794 = (num(Z7_73867) * 0.8); (t173794 - (num(U2_73866) * 0.8)); }) * 15.0); (t173795 + (9.0 * num(m3_73869))); })))); Value side8_73876 = ({ const Value t173796[] = {({ const Value t173797[] = {Value(((num(U2_73866) * 0.08) - num(s0_73864))), Value((num(Z7_73867) * 0.08))}; call(G.fb_2288, undefined, t173797, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t173796, uint32_t(3)); });
(void)(G.A_2290 = ({ const Value t173798[] = {Value(({ double t173804 = ((({ double t173802 = ({ double t173801 = ({ double t173800 = (0.16 + ({ double t173799 = ((0.42 * Jpow(w_73874, 1.6)) * num(lod_73868)); (t173799 * (1.0 - (0.6 * num(side8_73876)))); })); (t173800 + (((0.3 * Jpow(w2_73875, 2.0)) * num(lod_73868)) * num(side8_73876))); }); (t173801 + (0.55 * num(f3_73871))); }); (t173802 + (0.3 * num(n3_73870))); }) * num(band7_73872)) * 1.35); (t173804 * num(({ const Value t173803[] = {Z7_73867, Value(2.7), Value(5.5)}; call(G.ease_267, undefined, t173803, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t173798, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.45 * (1.0 - num(G.A_2290)))));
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
// silencer 78278
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value p_75911 = c[0]; Value t178980 = c[1]; if (t178980.undef()) t178980 = Value(object()); Value s2_75912 = t178980; 
Value C7_75913 = (truthy(get(s2_75912, NM(1398), SITE(113536))) ? TX(1867) : TX(4132));
(void)({ const Value t178981 = p_75911; ({ const Value t178982[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75912, NM(1398), SITE(113537))) ? TX(4613) : G.RUST_2431), Value(0.05)}; invoke(t178981, NM(496), SITE(113538), t178982, uint32_t(3)); }); });
(void)({ const Value t178983 = p_75911; ({ const Value t178984[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178985 = p_75911; ({ const Value t178986[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12104)}), listed({Value(0.6), C7_75913}), listed({Value(1.0), (truthy(get(s2_75912, NM(1398), SITE(113539))) ? TX(12105) : TX(12106))})}; invoke(t178985, NM(127), SITE(113540), t178986, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178983, NM(61), SITE(113541), t178984, uint32_t(7)); }); });
(void)({ const Value t178987 = p_75911; ({ const Value t178988[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75913, Value(0.055)}; invoke(t178987, NM(496), SITE(113542), t178988, uint32_t(3)); }); });
if (!truthy(get(s2_75912, NM(1398), SITE(113543)))) {
{
(void)({ const Value t178989 = p_75911; ({ const Value t178990[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12107), Value(0.0)}; invoke(t178989, NM(171), SITE(113544), t178990, uint32_t(5)); }); });
(void)({ const Value t178991 = p_75911; ({ const Value t178992[] = {Value(0.12), Value(0.06), Value(0.016), TX(12107), Value(0.0)}; invoke(t178991, NM(171), SITE(113545), t178992, uint32_t(5)); }); });
}
}
return undefined;
}
// things 78697
Value w12309(const Call& c) { (void)c;      
return Value(array());
}
// function 78930
Value w12342(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_76204 = c.fn->held_()[0]; const Value t_76205 = c.fn->held_()[1]; const bool late3_76196 = truthy(c.fn->held_()[2]);  Value p3_76206 = c[0]; 
(void)({ const Value t179847 = p3_76206; ({ const Value t179848[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12340(c2_76204, TX(12294), late3_76196), G.INK5_2494, Value(0.008)}; invoke(t179847, NM(124), SITE(114019), t179848, uint32_t(4)); }); });
(void)({ const Value t179849 = p3_76206; ({ const Value t179850[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12340(TX(12295), TX(12296), late3_76196), G.INK5_2494, Value(0.008)}; invoke(t179849, NM(124), SITE(114020), t179850, uint32_t(4)); }); });
if (truthy(t_76205)) {
(void)({ const Value t179851 = p3_76206; ({ const Value t179852[] = {t_76205, Value(0.0), Value(0.1), Value(0.15), TX(12297)}; invoke(t179851, NM(174), SITE(114021), t179852, uint32_t(5)); }); });
}
return undefined;
}
// fetchOut 79096
Value w12360(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t180003 = G.asked3_2519; if (!truthy(t180003)) { t180003 = ({ const Value t180006 = ({ const Value t180004 = global(NM(3257), SITE(114096)); ({ const Value t180005[] = {G.shopwrecks_exports_2274}; invoke(t180004, NM(3258), SITE(114097), t180005, uint32_t(1)); }); }); ({ const Value t180007[] = {Value(function(w12361, "", 1, {}, 2))}; invoke(t180006, NM(1340), SITE(114098), t180007, uint32_t(1)); }); }); G.asked3_2519 = t180003; } t180003; });
}
// haze 79925
Value w12416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76579 = c[0]; Value s2_76580 = c[1]; 
const Value t180614 = K2_76579; needObject(t180614); Value L5_76581 = get(t180614, NM(207), SITE(114469)); Value mixc18_76582 = get(t180614, NM(480), SITE(114470)); Value world_76583 = get(t180614, NM(515), SITE(114471)); Value t_76584 = ({ const Value t180615[] = {get(world_76583, NM(104), SITE(114472)), ({ const Value t180616 = world_76583; ({ const Value t180617[] = {s2_76580}; invoke(t180616, NM(665), SITE(114473), t180617, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180615, uint32_t(2)); });
return ({ const Value t180618[] = {({ const Value t180619 = L5_76581; ({ const Value t180620[] = {({ const Value t180621 = t_76584; ({ const Value t180622[] = {Value(function(w12417, "", 2, {}, 2))}; invoke(t180621, NM(16), SITE(114474), t180622, uint32_t(1)); }); })}; invoke(t180619, NM(193), SITE(114475), t180620, uint32_t(1)); }); }), get(L5_76581, NM(506), SITE(114476)), Value(0.07)}; call(mixc18_76582, undefined, t180618, uint32_t(3)); });
}
// alive 81243
Value w12478(const Call& c) { (void)c;     Value K2_76864 = c[0]; Value P15_76865 = c[1]; Value f3_76866 = c[2]; 
if (truthy(get(K2_76864, NM(737), SITE(114742)))) {
(void)({ const Value t181082 = get(K2_76864, NM(737), SITE(114743)); ({ const Value t181083[] = {f3_76866}; invoke(t181082, NM(2), SITE(114744), t181083, uint32_t(1)); }); });
} else {
(void)({ const Value t181084[] = {K2_76864, P15_76865}; call(f3_76866, undefined, t181084, uint32_t(2)); });
}
return undefined;
}
// clear 81276
Value w12483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t181118(get(self, NM(302), SITE(114780))); t181118.next();) { const Value t181119 = listOf(t181118.now()); Value k_76882 = element(t181119, 0.0); Value e_76883 = element(t181119, 1.0);
(void)({ const Value t181120 = self; ({ const Value t181121[] = {k_76882, e_76883}; invoke(t181120, NM(1131), SITE(114781), t181121, uint32_t(2)); }); });
}
return undefined;
}
// fill 81338
Value w12487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76911 = c[0]; Value x_76912 = c[1]; Value y_76913 = c[2]; Value turn8_76914 = c[3]; Value paint4_76915 = c[4]; 
const Value t181199 = e_76911; needObject(t181199); Value X_76916 = get(t181199, NM(481), SITE(114866)); Value d_76917 = get(self, NM(473), SITE(114867));
(void)({ const Value t181200 = self; const Value t181202 = get(t181200, NM(12), SITE(114868)); const double t181203 = (num(t181202) - (({ Value t181204 = get(e_76911, NM(1013), SITE(114869)); (num(t181204) * num(get(e_76911, NM(552), SITE(114870)))); }) + 40000.0)); set(t181200, NM(12), Value(t181203), SITE(114871)); t181203; });
({ const Value t181205 = self; const Value t181207 = get(t181205, NM(93), SITE(114872)); const double t181208 = (num(t181207) + 1.0); set(t181205, NM(93), Value(t181208), SITE(114873)); t181208; });
(void)({ const Value t181209 = get(self, NM(2715), SITE(114874)); set(e_76911, NM(2715), t181209, SITE(114875)); t181209; });
(void)({ const Value t181210 = get(self, NM(126), SITE(114876)); set(e_76911, NM(81), t181210, SITE(114877)); t181210; });
(void)({ const Value t181211 = X_76916; invoke(t181211, NM(35), SITE(114878), nullptr, uint32_t(0)); });
(void)({ const Value t181212 = X_76916; ({ const Value t181213[] = {d_76917, Value(0.0), Value(0.0), d_76917, Value(({ Value t181214 = get(e_76911, NM(1860), SITE(114879)); (num(t181214) - (num(x_76912) * num(d_76917))); })), Value(({ Value t181215 = get(e_76911, NM(1862), SITE(114880)); (num(t181215) - (num(y_76913) * num(d_76917))); }))}; invoke(t181212, NM(118), SITE(114881), t181213, uint32_t(6)); }); });
(void)({ const Value t181216 = TX(225); set(X_76916, NM(303), t181216, SITE(114882)); t181216; });
(void)({ const Value t181217 = TX(241); set(X_76916, NM(325), t181217, SITE(114883)); t181217; });
{ Finally fin_181218([&] {
(void)({ const Value t181219 = X_76916; invoke(t181219, NM(40), SITE(114884), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t181220 = f464(X_76916, Value(function(w12488, "", 0, {turn8_76914, X_76916, paint4_76915}, 2))); set(e_76911, NM(737), t181220, SITE(114885)); t181220; });
return Value(!truthy(get(e_76911, NM(737), SITE(114886))));
}
}
}
// function 82079
Value w12540(const Call& c) { (void)c;     Value q2_77308 = c[0]; 
return element(q2_77308, 3.0);
}
// H7 88268
Value f12673(double u_78146, Value K2_78134, Value i_78135, double d_78137) { 
return add(add(({ const Value t184287 = get(K2_78134, NM(104), SITE(116734)); ({ const Value t184288[] = {f12672(u_78146, i_78135, d_78137), Value(f12671(u_78146))}; invoke(t184287, NM(81), SITE(116735), t184288, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_78146 * 21.0))))));
}
// warm7 89533
Value w12820(const Call& c) { (void)c;     Value e_78800 = c[0]; 
return Value(less(get(e_78800, NM(559), SITE(117530)), Value(0.25), 0));
}
// function 89923
Value w12847(const Call& c) { (void)c;      
return Value(0.0);
}
// low3 90063
Value w12875(const Call& c) { (void)c;     Value g_78984 = c[0]; Value w_78985 = c[1]; 
(void)({ const Value t185937 = listed({listed({Value(((-0.1) * num(w_78985))), Value(0.0)}), listed({Value(((-0.7) * num(w_78985))), Value(0.34)}), listed({Value(((-0.62) * num(w_78985))), Value(0.68)}), listed({Value(((-0.2) * num(w_78985))), Value(0.95)}), listed({Value((0.24 * num(w_78985))), Value(1.0)}), listed({Value((0.66 * num(w_78985))), Value(0.7)}), listed({Value((0.72 * num(w_78985))), Value(0.36)}), listed({Value((0.1 * num(w_78985))), Value(0.0)})}); set(g_78984, NM(57), t185937, SITE(117767)); t185937; });
return g_78984;
}
// function 91581
Value w13009(const Call& c) { (void)c;   const Value k_79792 = c.fn->held_()[0];  Value q2_79797 = c[0]; 
return Value(equal(q2_79797, k_79792));
}
// sierra 91810
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79850 = c[0]; Value X_79851 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t188512[] = {sd_79850, Value(1428.0), Value((num(X_79851) / 3200.0))}; call(G.noise_269, undefined, t188512, uint32_t(3)); })))));
}
// stem 91879
Value w13047(const Call& c) { (void)c;     Value x02_79960 = c[0]; Value y02_79961 = c[1]; Value x12_79962 = c[2]; Value y12_79963 = c[3]; Value w0_79964 = c[4]; Value w1_79965 = c[5]; 
return listed({listed({Value((num(x02_79960) - num(w0_79964))), y02_79961}), listed({Value((num(x12_79962) - num(w1_79965))), y12_79963}), listed({add(x12_79962, w1_79965), y12_79963}), listed({add(x02_79960, w0_79964), y02_79961})});
}
// castlepark 94262
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80666 = c[0]; Value i_80667 = c[1]; Value T6_80668 = c[2]; 
Value P15_80669 = ({ const Value t190028[] = {K2_80666, T6_80668}; call(G.kit3_3002, undefined, t190028, uint32_t(2)); }); Value W9_80670 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t190029 = P15_80669; ({ const Value t190030[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80670}; invoke(t190029, NM(488), SITE(120199), t190030, uint32_t(5)); }); });
(void)({ const Value t190031 = P15_80669; ({ const Value t190032[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80667, NM(516), SITE(120200))}; invoke(t190031, NM(495), SITE(120201), t190032, uint32_t(9)); }); });
for (Walk t190033(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t190033.next();) { const Value t190034 = listOf(t190033.now()); Value a2_80675 = element(t190034, 0.0); Value w_80676 = element(t190034, 1.0); Value h4_80677 = element(t190034, 2.0); Value q2_80678 = element(t190034, 3.0);
{
(void)({ const Value t190035 = P15_80669; ({ const Value t190036[] = {a2_80675, Value((-20.0)), w_80676, add(h4_80677, Value(20.0)), W9_80670}; invoke(t190035, NM(488), SITE(120202), t190036, uint32_t(5)); }); });
(void)({ const Value t190037 = P15_80669; ({ const Value t190038[] = {add(a2_80675, Value((num(w_80676) * 0.66))), Value(0.0), Value((num(w_80676) * 0.34)), h4_80677, Value(0.14)}; invoke(t190037, NM(492), SITE(120203), t190038, uint32_t(5)); }); });
(void)({ const Value t190039 = P15_80669; ({ const Value t190040[] = {add(a2_80675, Value((num(w_80676) * 0.3))), Value((num(h4_80677) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80676) * 0.4)), Value(4.0), add(get(i_80667, NM(516), SITE(120204)), a2_80675), made(SHAPE(514), {Value(1.0)})}; invoke(t190039, NM(495), SITE(120205), t190040, uint32_t(10)); }); });
(void)({ const Value t190041 = P15_80669; ({ const Value t190042[] = {Value((num(a2_80675) - 0.7)), Value((num(h4_80677) - 1.4)), add(w_80676, Value(1.4)), Value(1.6), W9_80670}; invoke(t190041, NM(488), SITE(120206), t190042, uint32_t(5)); }); });
(void)({ const Value t190043 = P15_80669; ({ const Value t190044[] = {listed({listed({Value((num(a2_80675) - 1.0)), h4_80677}), listed({add(a2_80675, Value((num(w_80676) / 2.0))), add(h4_80677, Value(17.0))}), listed({add(add(a2_80675, w_80676), Value(1.0)), h4_80677})}), q2_80678}; invoke(t190043, NM(487), SITE(120207), t190044, uint32_t(2)); }); });
(void)({ const Value t190045 = P15_80669; ({ const Value t190046[] = {listed({listed({a2_80675, Value(0.0)}), listed({a2_80675, h4_80677}), listed({add(a2_80675, w_80676), h4_80677}), listed({add(a2_80675, w_80676), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t190045, NM(493), SITE(120208), t190046, uint32_t(3)); }); });
}
}
Value l_80672 = Value(array()); Value s2_80673 = Value(array());
{ double a2_80680 = (-64.0);
for (; (a2_80680 <= 64.0); (void)(a2_80680 = (a2_80680 + 2.0))) {
(void)({ const Value t190048 = l_80672; ({ const Value t190049[] = {listed({Value(a2_80680), Value(f13212(a2_80680))})}; invoke(t190048, NM(2), SITE(120209), t190049, uint32_t(1)); }); });
} }
{ double a2_80681 = (-64.0);
for (; (a2_80681 <= 64.0); (void)(a2_80681 = (a2_80681 + 6.0))) {
(void)({ const Value t190051 = s2_80673; ({ const Value t190052[] = {listed({listed({Value(a2_80681), Value((-10.0))}), listed({Value(a2_80681), Value(f13212(a2_80681))})})}; invoke(t190051, NM(2), SITE(120210), t190052, uint32_t(1)); }); });
} }
(void)({ const Value t190053 = P15_80669; ({ const Value t190054[] = {s2_80673, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t190053, NM(210), SITE(120211), t190054, uint32_t(3)); }); });
(void)({ const Value t190055 = P15_80669; ({ const Value t190056[] = {listed({l_80672}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80669, NM(302), SITE(120212))))))}; invoke(t190055, NM(210), SITE(120213), t190056, uint32_t(3)); }); });
Value X_80674 = ({ const Value t190057[] = {K2_80666, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1037, undefined, t190057, uint32_t(5)); });
{ double e_80682 = 0.0;
for (; (e_80682 < 5.0); (e_80682 = (e_80682 + 1.0))) {
{
double a2_80683 = (num(X_80674) - (e_80682 * 2.6));
if ((std::fabs(a2_80683) < 63.0)) {
(void)({ const Value t190059 = P15_80669; ({ const Value t190060[] = {Value(a2_80683), Value((f13212(a2_80683) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t190059, NM(488), SITE(120214), t190060, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// localcasino 94372
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80722 = c[0]; Value i_80723 = c[1]; Value T6_80724 = c[2]; 
(void)({ const Value t190196[] = {K2_80722, i_80723, Value(function(w13219, "", 0, {K2_80722, T6_80724, i_80723}, 2))}; call(G.rooted_3011, undefined, t190196, uint32_t(3)); });
(void)({ const Value t190197[] = {K2_80722, i_80723, Value(Jmax(53.0, (num(get(i_80723, NM(522), SITE(120309))) - 5.0))), ({ const Value t190198 = global(NM(122), SITE(120310)); ({ const Value t190199[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13220, "", 2, {i_80723}, 2))}; invoke(t190198, NM(123), SITE(120311), t190199, uint32_t(2)); }); })}; call(G.cars2_3009, undefined, t190197, uint32_t(4)); });
return undefined;
}
// controltower 94847
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80987 = c[0]; Value i_80988 = c[1]; Value T6_80989 = c[2]; 
(void)({ const Value t191016[] = {K2_80987, i_80988, Value(function(w13260, "", 0, {K2_80987, T6_80989, i_80988}, 2))}; call(G.rooted_3011, undefined, t191016, uint32_t(3)); });
(void)({ const Value t191017[] = {K2_80987, i_80988, Value(Jmax(53.0, (num(get(i_80988, NM(522), SITE(120821))) - 5.0))), listed({listed({Value((-22.0)), TX(1738), TX(11718)}), listed({Value(4.0), TX(772), TX(12869)})})}; call(G.cars2_3009, undefined, t191017, uint32_t(4)); });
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
// ranger 96246
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81887 = c[0]; Value q2_81888 = c[1]; Value T6_81889 = c[2]; 
(void)({ const Value t193266[] = {K2_81887, q2_81888, Value((-4.6)), TX(186), Value(4.9), TX(2287)}; call(G.lying2_3033, undefined, t193266, uint32_t(6)); });
(void)({ const Value t193267[] = {K2_81887, q2_81888, Value(0.2), made(SHAPE(2007), {Value(1.0), Value(2.0), TX(12955), TX(12956), TX(12957), TX(1080)})}; call(G.one7_3028, undefined, t193267, uint32_t(4)); });
{ double e_81890 = 0.0;
for (; (e_81890 < 4.0); (e_81890 = (e_81890 + 1.0))) {
(void)({ const Value t193269[] = {K2_81887, q2_81888, Value((2.0 + (e_81890 * 0.9))), made(SHAPE(1980), {Value((-1.0)), Value((((e_81890 == 1.0) || (e_81890 == 3.0)) ? 0.7 : 1.0)), ((e_81890 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))}), Value((e_81890 + 1.0))}; call(G.one7_3028, undefined, t193269, uint32_t(5)); });
} }
return undefined;
}
// mopane 97954
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82733 = c[0]; 
Value L5_82735 = Value(array()); Value W9_82736 = Value(array());
{ double i_82738 = 0.0;
for (; (i_82738 < 5.0); (i_82738 = (i_82738 + 1.0))) {
{
double a2_82739 = ((-0.7) + ((1.4 * i_82738) / 4.0)); double x_82740 = (std::sin(a2_82739) * 0.6); double y_82741 = (0.5 + ((0.34 * std::cos(a2_82739)) * num(f13563((3.0 + i_82738), s2_82733))));
(void)({ const Value t195160 = W9_82736; ({ const Value t195161[] = {({ const Value t195162[] = {Value(0.0), Value(0.0), Value((x_82740 * 0.8)), Value(y_82741), Value(0.016), Value(0.008)}; call(G.stick2_3079, undefined, t195162, uint32_t(6)); })}; invoke(t195160, NM(2), SITE(123308), t195161, uint32_t(1)); }); });
(void)({ const Value t195163 = L5_82735; ({ const Value t195164[] = {({ const Value t195165[] = {Value(({ double t195166 = (num(s2_82733) * 5.0); (t195166 + i_82738); })), Value(x_82740), Value((y_82741 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13563((9.0 + i_82738), s2_82733))))), Value(12.0), Value(0.2)}; call(G.lobe_3080, undefined, t195165, uint32_t(7)); })}; invoke(t195163, NM(2), SITE(123309), t195164, uint32_t(1)); }); });
}
} }
return ({ const Value t195167[] = {({ const Value t195168[] = {L5_82735, W9_82736}; call(G.many2_3078, undefined, t195168, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195167, uint32_t(2)); });
}
// ostriches 98404
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82993 = c[0]; Value q2_82994 = c[1]; Value T6_82995 = c[2]; 
if ((less(({ const Value t195503 = T6_82995; ({ const Value t195504[] = {Value(2.0)}; invoke(t195503, NM(61), SITE(123450), t195504, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_82993, NM(207), SITE(123451)), NM(502), SITE(123452)), Value(0.3), 1))) {
{
const Value t195508 = listOf(({ Value t195506 = listed({TX(1335), TX(13033), TX(13033)}); Value t195507 = ({ const Value t195505[] = {T6_82995, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195505, uint32_t(4)); }); f3004(K2_82993, q2_82994, T6_82995, t195506, t195507, 4.0, 9.0, 190.0, made(SHAPE(282), {Value(1.0)})); })); Value X_82996 = element(t195508, 0.0); Value dir_82997 = element(t195508, 1.0);
if (less(get(get(K2_82993, NM(504), SITE(123453)), NM(729), SITE(123454)), Value(0.2), 0)) {
(void)({ const Value t195509 = K2_82993; ({ const Value t195510[] = {Value((num(X_82996) - (num(dir_82997) * 1.0))), Value(function(w13642, "", 1, {q2_82994, K2_82993}, 2)), get(q2_82994, NM(522), SITE(123455)), dir_82997, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t195509, NM(915), SITE(123456), t195510, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t195512 = listed({TX(1335), TX(13033)}); f3002(K2_82993, q2_82994, T6_82995, t195512, ({ const Value t195511[] = {T6_82995, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195511, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// function 104784
Value w14183(const Call& c) { (void)c;     Value __86201 = c[0]; Value e_86202 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_86202) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_86202) * 2.92))), Value(2.6)})});
}
// function 104983
Value w14201(const Call& c) { (void)c;     const Value t205094 = listOf(c[0]); Value x_86349 = element(t205094, 0.0); Value b_86350 = element(t205094, 1.0); 
return listed({x_86349, Value(Jmax((-0.2), num(b_86350)))});
}
// function 104991
Value w14203(const Call& c) { (void)c;   const Value l_86343 = c.fn->held_()[0];  Value e_86356 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_86343, e_86356), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_86343, e_86356), 0.0), Value(0.3)), add(element(element(l_86343, e_86356), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_86343, e_86356), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_86343, e_86356), 0.0)) - 0.3)), add(element(element(l_86343, e_86356), 1.0), Value(1.2))})})});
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
// shade8 105422
Value w14235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86636 = c[0]; Value a2_86637 = c[1]; 
return ({ const Value t205862 = K2_86636; ({ const Value t205863[] = {G.BLACK14_3311, a2_86637}; invoke(t205862, NM(479), SITE(130007), t205863, uint32_t(2)); }); });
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
// dry 107131
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value d_87588 = c[0]; 
return Value(((0.16 * num(({ const Value t208338[] = {d_87588}; call(G.green3_3348, undefined, t208338, uint32_t(1)); }))) - 0.42));
}
// function 108502
Value w14477(const Call& c) { (void)c;   const Value f3_87780 = c.fn->held_()[0];  Value S44_87781 = c[0]; 
(void)({ const bool t208833 = true; set(S44_87781, NM(3340), Value(t208833), SITE(131712)); t208833; });
(void)({ const Value t208834[] = {S44_87781}; call(f3_87780, undefined, t208834, uint32_t(1)); });
return undefined;
}
// deep2 108693
Value w14509(const Call& c) { (void)c;     Value d_87932 = c[0]; Value z_87933 = c[1]; 
return Value(((-num(d_87932)) - (Jmin(num(z_87933), 6000.0) * 0.07)));
}
// ground 108931
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value d_87980 = c[0]; 
return ({ const Value t209235[] = {d_87980, Value(26.0), Value(1.0)}; call(G.rice_3204, undefined, t209235, uint32_t(3)); });
}
// dolphins 111104
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88891 = c[0]; Value q2_88892 = c[1]; Value T6_88893 = c[2]; 
{ double j_88894 = 0.0;
for (; (j_88894 < 4.0); (j_88894 = (j_88894 + 1.0))) {
{
Value t0_88895 = ({ Value t211936 = ({ double t211935 = (num(get(K2_88891, NM(507), SITE(133466))) * 0.3); add(Value(t211935), ({ const Value t211933 = T6_88893; ({ const Value t211934[] = {Value(j_88894)}; invoke(t211933, NM(61), SITE(133467), t211934, uint32_t(1)); }); })); }); add(t211936, Value((j_88894 * 0.11))); }); double t_88896 = Jmod(num(t0_88895), 1.0); Value X_88897 = ({ Value t211939 = ({ Value t211938 = get(q2_88892, NM(103), SITE(133468)); add(t211938, element(({ const Value t211937[] = {Value((std::floor(num(t0_88895)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3477, undefined, t211937, uint32_t(3)); }), 0.0)); }); add(t211939, Value((j_88894 * 4.0))); }); Value z_88898 = ({ Value t211940 = get(q2_88892, NM(522), SITE(133469)); add(t211940, Value((j_88894 * 3.0))); }); double m3_88899 = ({ Value t211941 = get(K2_88891, NM(116), SITE(133470)); (num(t211941) / num(add(z_88898, get(K2_88891, NM(517), SITE(133471))))); }); double u_88900 = (t_88896 / 0.34);
if ((u_88900 > 1.0)) {
{
continue;
}
}
double h4_88901 = ((std::sin((M_PI * u_88900)) * 1.5) - 0.4); double a2_88902 = (std::cos((M_PI * u_88900)) * 0.7); const Value t211942 = K2_88891; needObject(t211942); Value c2_88903 = get(t211942, NM(186), SITE(133472));
Value x_88904 = ({ const Value t211943 = K2_88891; ({ const Value t211944[] = {add(X_88897, Value((u_88900 * 4.0))), z_88898}; invoke(t211943, NM(523), SITE(133473), t211944, uint32_t(2)); }); }); Value y02_88905 = ({ const Value t211945 = K2_88891; ({ const Value t211946[] = {Value(0.0), z_88898}; invoke(t211945, NM(524), SITE(133474), t211946, uint32_t(2)); }); });
(void)({ const Value t211947 = c2_88903; invoke(t211947, NM(35), SITE(133475), nullptr, uint32_t(0)); });
(void)({ const Value t211948 = c2_88903; invoke(t211948, NM(119), SITE(133476), nullptr, uint32_t(0)); });
(void)({ const Value t211949 = c2_88903; ({ const Value t211950[] = {Value((num(x_88904) - (5.0 * m3_88899))), Value((num(y02_88905) - (5.0 * m3_88899))), Value((10.0 * m3_88899)), Value((5.0 * m3_88899))}; invoke(t211949, NM(120), SITE(133477), t211950, uint32_t(4)); }); });
(void)({ const Value t211951 = c2_88903; invoke(t211951, NM(121), SITE(133478), nullptr, uint32_t(0)); });
(void)({ const Value t211952 = c2_88903; ({ const Value t211953[] = {x_88904, Value((num(y02_88905) - (h4_88901 * m3_88899)))}; invoke(t211952, NM(187), SITE(133479), t211953, uint32_t(2)); }); });
(void)({ const Value t211954 = c2_88903; ({ const Value t211955[] = {Value((-a2_88902))}; invoke(t211954, NM(279), SITE(133480), t211955, uint32_t(1)); }); });
Value P15_88906 = ({ const Value t211956[] = {K2_88891, Value(0.0), Value(0.0), Value((m3_88899 * 1.15)), get(T6_88893, NM(190), SITE(133481))}; call(G.pen5_3198, undefined, t211956, uint32_t(5)); });
(void)({ const double t211957 = 0.8; set(c2_88903, NM(290), Value(t211957), SITE(133482)); t211957; });
(void)({ const Value t211958 = P15_88906; ({ const Value t211959[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211960 = T6_88893; ({ const Value t211961[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211960, NM(204), SITE(133483), t211961, uint32_t(1)); }); })}; invoke(t211958, NM(722), SITE(133484), t211959, uint32_t(2)); }); });
(void)({ const Value t211962 = c2_88903; invoke(t211962, NM(40), SITE(133485), nullptr, uint32_t(0)); });
(void)({ Value t211966 = get(K2_88891, NM(186), SITE(133489)); ({ const Value t211965 = ({ const Value t211963 = K2_88891; ({ const Value t211964[] = {G.WHITE17_3434, Value(((0.5 * num(get(get(K2_88891, NM(207), SITE(133486)), NM(502), SITE(133487)))) * (1.0 - (std::fabs((u_88900 - 0.5)) * 1.4))))}; invoke(t211963, NM(479), SITE(133488), t211964, uint32_t(2)); }); }); set(t211966, NM(27), t211965, SITE(133490)); t211965; }); });
(void)({ const Value t211967 = get(K2_88891, NM(186), SITE(133491)); ({ const Value t211968[] = {Value((num(x_88904) - (1.2 * m3_88899))), Value((num(y02_88905) - 1.0)), Value((2.4 * m3_88899)), Value(1.4)}; invoke(t211967, NM(46), SITE(133492), t211968, uint32_t(4)); }); });
}
} }
return undefined;
}
// keydeer 111241
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89011 = c[0]; Value q2_89012 = c[1]; Value T6_89013 = c[2]; 
double n3_89014 = (1.0 + double(i32((num(({ const Value t212221 = T6_89013; ({ const Value t212222[] = {Value(1.0)}; invoke(t212221, NM(61), SITE(133694), t212222, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_89016 = 0.0;
for (; (j_89016 < n3_89014); (j_89016 = (j_89016 + 1.0))) {
(void)({ const Value t212224 = K2_89011; ({ const Value t212225[] = {TX(2034), ({ Value t212226 = get(q2_89012, NM(103), SITE(133695)); add(t212226, Value((j_89016 * 1.8))); }), ({ Value t212227 = get(q2_89012, NM(522), SITE(133696)); add(t212227, Value((0.4 * j_89016))); }), made(SHAPE(2124), {Value((less(({ const Value t212228 = T6_89013; ({ const Value t212229[] = {Value((4.0 + j_89016))}; invoke(t212228, NM(61), SITE(133697), t212229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212230 = (num(get(K2_89011, NM(507), SITE(133698))) * 0.3); (t212230 + (j_89016 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13413), Value(({ double t212231 = (num(get(K2_89011, NM(507), SITE(133699))) * 2.0); (t212231 + j_89016); }))})}; invoke(t212224, NM(1161), SITE(133700), t212225, uint32_t(4)); }); });
} }
Value P15_89015 = ({ const Value t212232[] = {K2_89011, T6_89013}; call(G.small6_3446, undefined, t212232, uint32_t(2)); });
(void)({ const Value t212233 = P15_89015; ({ const Value t212234[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t212235 = T6_89013; ({ const Value t212236[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t212235, NM(204), SITE(133701), t212236, uint32_t(1)); }); }), Value(1.6)}; invoke(t212233, NM(210), SITE(133702), t212234, uint32_t(3)); }); });
(void)({ const Value t212237 = P15_89015; ({ const Value t212238[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t212239 = T6_89013; ({ const Value t212240[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t212239, NM(204), SITE(133703), t212240, uint32_t(1)); }); })}; invoke(t212237, NM(487), SITE(133704), t212238, uint32_t(2)); }); });
(void)({ const Value t212241 = P15_89015; ({ const Value t212242[] = {TX(13414), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t212243 = K2_89011; ({ const Value t212244[] = {G.BLACK15_3436}; invoke(t212243, NM(479), SITE(133705), t212244, uint32_t(1)); }); })}; invoke(t212241, NM(39), SITE(133706), t212242, uint32_t(5)); }); });
return undefined;
}
// function 112850
Value w14804(const Call& c) { (void)c;     Value __89671 = c[0]; Value e_89672 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89672) * 0.09))), Value((0.5 + (num(e_89672) * 0.5)))}), listed({Value((19.7 - (num(e_89672) * 0.09))), Value((0.5 + (num(e_89672) * 0.5)))})});
}
// D11 113259
double f14840(Value x_89964) { Globals& G = *now_; 
double a2_89965 = std::fabs(num(x_89964));
return ((a2_89965 < 183.0) ? 57.0 : ({ double t215078 = (57.0 * (1.0 - num(({ const Value t215076[] = {Value(a2_89965), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t215076, uint32_t(3)); })))); (t215078 + (6.0 * num(({ const Value t215077[] = {Value(a2_89965), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t215077, uint32_t(3)); })))); }));
}
// function 114003
Value w14921(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90495 = c.fn->held_()[0]; const Value q2_90496 = c.fn->held_()[1]; const double dir_90498 = num(c.fn->held_()[2]); const Value u_90499 = c.fn->held_()[3]; const Value T6_90497 = c.fn->held_()[4]; const Value f3_90501 = c.fn->held_()[5];   
const Value t216754 = listOf(({ const Value t216752[] = {K2_90495, ({ Value t216753 = get(q2_90496, NM(103), SITE(136255)); add(t216753, Value((dir_90498 * num(u_90499)))); }), get(q2_90496, NM(522), SITE(136256))}; call(G.foot4_3249, undefined, t216752, uint32_t(3)); })); Value x_90502 = element(t216754, 0.0); Value y_90503 = element(t216754, 1.0); Value m3_90504 = element(t216754, 2.0); Value P15_90505 = ({ const Value t216755[] = {K2_90495, x_90502, y_90503, m3_90504, get(T6_90497, NM(190), SITE(136257)), Value(dir_90498)}; call(G.pen5_3198, undefined, t216755, uint32_t(6)); }); Value c0_90506 = ({ const Value t216756[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90501, undefined, t216756, uint32_t(1)); }); double w_90507 = (num(u_90499) * 3.4);
(void)({ const double t216757 = 0.9; set(get(K2_90495, NM(186), SITE(136258)), NM(290), Value(t216757), SITE(136259)); t216757; });
for (Walk t216758(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t216758.next();) { const Value t216759 = listOf(t216758.now()); Value a__90508 = element(t216759, 0.0); Value ph_90509 = element(t216759, 1.0); Value far8_90510 = element(t216759, 2.0);
{
double s2_90511 = (0.16 * std::sin(num(add(Value(w_90507), ph_90509))));
(void)({ const Value t216760 = P15_90505; ({ const Value t216761[] = {listed({listed({listed({a__90508, Value(0.5)}), listed({add(a__90508, Value(s2_90511)), Value(0.06)}), listed({add(add(a__90508, Value(s2_90511)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90510) ? ({ const Value t216762[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90501, undefined, t216762, uint32_t(1)); }) : c0_90506), Value(Jmax(2.0, (0.22 * num(m3_90504))))}; invoke(t216760, NM(210), SITE(136260), t216761, uint32_t(3)); }); });
}
}
(void)({ const Value t216763 = P15_90505; ({ const Value t216764[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90506}; invoke(t216763, NM(722), SITE(136261), t216764, uint32_t(2)); }); });
(void)({ const Value t216765 = P15_90505; ({ const Value t216766[] = {Value(0.82), Value(0.8), Value(0.2), c0_90506}; invoke(t216765, NM(349), SITE(136262), t216766, uint32_t(4)); }); });
(void)({ const Value t216767 = P15_90505; ({ const Value t216768[] = {Value(0.74), Value(0.98), Value(0.07), c0_90506, Value(false)}; invoke(t216767, NM(349), SITE(136263), t216768, uint32_t(5)); }); });
(void)({ const Value t216769 = P15_90505; ({ const Value t216770[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t216771[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90501, undefined, t216771, uint32_t(1)); })}; invoke(t216769, NM(487), SITE(136264), t216770, uint32_t(2)); }); });
return undefined;
}
// plain7 114454
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value X_90707 = c[0]; Value z_90708 = c[1]; Value base11_90709 = c[2]; Value k_90710 = c[3]; Value sd_90711 = c[4]; 
Value n3_90712 = ({ const Value t217226[] = {sd_90711, k_90710, X_90707, Value(((num(z_90708) * 0.42) + 230.0)), Value(((num(z_90708) * 0.15) + 70.0)), Value(((num(z_90708) * 0.05) + 22.0))}; call(G.N33_3588, undefined, t217226, uint32_t(6)); });
return Value(({ double t217229 = ({ double t217227 = (num(base11_90709) - 0.8); (t217227 + ((Jmin(num(z_90708), 1400.0) * 0.0011) * num(n3_90712))); }); (t217229 + (less(z_90708, Value(1500.0), 1) ? (4.0 + ({ double t217228 = (0.0009 * num(z_90708)); (t217228 * num(add(Value(1.0), n3_90712))); })) : 0.0)); }));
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
// beds 116673
Value w15178(const Call& c) { (void)c;     Value E2_91533 = c[0]; 
for (Walk t218742(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t218742.next();) { const Value t218743 = listOf(t218742.now()); Value e_91534 = element(t218743, 0.0); Value dz_91535 = element(t218743, 1.0);
(void)({ const Value t218744 = E2_91533; ({ const Value t218745[] = {TX(11807), e_91534, dz_91535, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91533, NM(532), SITE(137325))) * 3.0)), e_91534), Value(9.0)))) & i32(3.0)))}; invoke(t218744, NM(691), SITE(137326), t218745, uint32_t(6)); }); });
}
if (less(get(E2_91533, NM(1141), SITE(137327)), Value(0.3), 1)) {
{
(void)({ const Value t218746 = E2_91533; ({ const Value t218747[] = {Value(1.0), Value((-1.2)), made(SHAPE(2147), {(truthy(double(i32(num(get(E2_91533, NM(532), SITE(137328)))) & i32(1.0))) ? TX(1239) : TX(11936)), Value(2.0), TX(1201), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t218746, NM(425), SITE(137329), t218747, uint32_t(4)); }); });
if (less(({ const Value t218748 = E2_91533; ({ const Value t218749[] = {Value(3.0)}; invoke(t218748, NM(61), SITE(137330), t218749, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218750 = E2_91533; ({ const Value t218751[] = {Value(2.0), Value(3.6), made(SHAPE(2148), {TX(1213), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t218750, NM(425), SITE(137331), t218751, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lampDay 117095
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91689 = c[0]; 
return Value(({ Value t219178 = ({ const Value t219176[] = {h4_91689, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t219176, uint32_t(3)); }); (num(t219178) * (1.0 - num(({ const Value t219177[] = {h4_91689, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t219177, uint32_t(3)); })))); }));
}
// function 120598
Value w15394(const Call& c) { (void)c;   const double y_92438 = num(c.fn->held_()[0]);  Value __92441 = c[0]; Value e_92442 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92442) * 2.0))), Value((y_92438 + (truthy(double(i32(num(e_92442)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92442) * 2.0))), Value((y_92438 + (truthy(double(i32(num(e_92442)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// pieces 121059
Value w15426(const Call& c) { (void)c;     Value K2_92578 = c[0]; 
return ({ Arr* t221391 = array(2); spread(t221391, f3671(K2_92578)); spread(t221391, f3615(K2_92578)); Value{t221391}; });
}
// higan 122464
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93384 = c[0]; 
Value m3_93385 = Value(array());
{ double i_93386 = 0.0;
for (; (i_93386 < 5.0); (i_93386 = (i_93386 + 1.0))) {
{
double x_93387 = ((((i_93386 / 4.0) * 2.0) - 1.0) * 0.4); double y_93388 = (0.8 + (0.16 * num(({ const Value t223106[] = {s2_93384, Value(i_93386)}; call(G.hash_268, undefined, t223106, uint32_t(2)); }))));
(void)({ const Value t223107 = m3_93385; ({ const Value t223108[] = {({ const Value t223109[] = {Value((x_93387 * 0.8)), Value(0.0), Value(x_93387), Value(y_93388), Value(0.012), Value(0.01)}; call(G.stick3_3208, undefined, t223109, uint32_t(6)); })}; invoke(t223107, NM(2), SITE(139894), t223108, uint32_t(1)); }); });
{ double e_93389 = 0.0;
for (; (e_93389 < 5.0); (e_93389 = (e_93389 + 1.0))) {
{
double a2_93390 = ((-1.2) + ((2.4 * e_93389) / 4.0));
(void)({ const Value t223111 = m3_93385; ({ const Value t223112[] = {({ const Value t223113[] = {Value(x_93387), Value(y_93388), Value((x_93387 + (std::sin(a2_93390) * 0.16))), Value((y_93388 + (std::cos(a2_93390) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_3208, undefined, t223113, uint32_t(6)); })}; invoke(t223111, NM(2), SITE(139895), t223112, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t223114[] = {m3_93385}; call(G.many3_3207, undefined, t223114, uint32_t(1)); });
}
// flats2 123554
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value l_93651 = restArgs(c, 0); 
return ({ Arr* t223560 = array(3); t223560->push(TX(2400)); t223560->push(G.flats__7959); spread(t223560, l_93651); const Value t223560r = call(G.whole_3986, undefined, t223560->a, uint32_t(t223560->n)); keep(t223560); t223560r; });
}
// pair2 123664
Value w15622(const Call& c) { (void)c;     Value K2_93654 = c[0]; Value X_93655 = c[1]; Value G23_93656 = c[2]; Value p_93657 = c[3]; Value q2_93658 = c[4]; 
if (({ Value t223563 = add(X_93655, Value((num(G23_93656) / 2.0))); less(t223563, get(K2_93654, NM(103), SITE(140124)), 0); })) {
{
(void)call(p_93657, undefined, nullptr, uint32_t(0));
(void)call(q2_93658, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_93658, undefined, nullptr, uint32_t(0));
(void)call(p_93657, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// mat5 127638
Value f15912(Value q2_95535, Value K2_95522, Value T6_95525) { 
return ({ const Value t228708 = K2_95522; ({ const Value t228709[] = {({ const Value t228710 = T6_95525; ({ const Value t228711[] = {q2_95535}; invoke(t228710, NM(892), SITE(142878), t228711, uint32_t(1)); }); })}; invoke(t228708, NM(479), SITE(142879), t228709, uint32_t(1)); }); });
}
// function 128497
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value e_95719 = c[0]; 
return ({ const Value t228878 = ({ const Value t228876[] = {e_95719}; call(G.white_4122, undefined, t228876, uint32_t(1)); }); !truthy(t228878) ? t228878 : ({ const Value t228877[] = {e_95719}; call(G.day16_4118, undefined, t228877, uint32_t(1)); }); });
}
// aside 128841
Value w15996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95840 = c[0]; Value s2_95841 = c[1]; Value o_95842 = c[2]; 
return ({ const Value t229271[] = {({ Obj* t229272 = object(3); t229272->put(NM(186), Value(std::cos(num(get(p_95840, NM(60), SITE(143180)))))); t229272->put(NM(126), Value(std::sin(num(get(p_95840, NM(60), SITE(143181)))))); copyInto(t229272, ({ const Value t229273 = self; ({ const Value t229274[] = {s2_95841, Value(object())}; invoke(t229273, NM(1197), SITE(143182), t229274, uint32_t(2)); }); })); Value{t229272}; }), o_95842}; call(G.lay3_4171, undefined, t229271, uint32_t(2)); });
}
// room_ 128895
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95882 = c[0]; Value l_95883 = c[1]; 
double h4_95884 = Jmax(1.0, (std::fabs(num(l_95883)) * 0.03)); Value q2_95885 = ({ const Value t229330 = self; ({ const Value t229331[] = {add(s2_95882, Value(h4_95884)), l_95883}; invoke(t229330, NM(1059), SITE(143221), t229331, uint32_t(2)); }); }); Value x_95886 = element(q2_95885, 0.0); Value z_95887 = element(q2_95885, 2.0); Value r4_95888 = ({ const Value t229332 = self; ({ const Value t229333[] = {Value((num(s2_95882) - h4_95884)), l_95883}; invoke(t229332, NM(1059), SITE(143222), t229333, uint32_t(2)); }); }); Value a2_95889 = ({ const Value t229334 = self; ({ const Value t229335[] = {s2_95882, Value(std::fabs(num(l_95883)))}; invoke(t229334, NM(169), SITE(143223), t229335, uint32_t(2)); }); });
return Value((({ double t229336 = ((num(x_95886) - num(element(r4_95888, 0.0))) * std::sin(num(a2_95889))); (t229336 - ((num(z_95887) - num(element(r4_95888, 2.0))) * std::cos(num(a2_95889)))); }) / (2.0 * h4_95884)));
}
// curved 128922
Value w16006(const Call& c) { (void)c;     Value q2_95902 = c[0]; Value s2_95903 = c[1]; 
Value L5_95904 = Value(0.0); double x_95905 = (num(s2_95903) - num(get(q2_95902, NM(123), SITE(143247)))); Value a2_95906 = ({ const Value t229355 = get(q2_95902, NM(60), SITE(143248)); truthy(t229355) ? t229355 : Value(0.0); }); Value turn8_95907 = Value(0.0);
Value one11_95908 = Value(function(w16007, "one11", 2, {}, 2));
for (Walk t229356(get(q2_95902, NM(100), SITE(143249))); t229356.next();) { Value c2_95918 = t229356.now();
{
(void)(L5_95904 = ({ Value t229357 = L5_95904; add(t229357, element(c2_95918, 0.0)); }));
(void)(turn8_95907 = ({ Value t229359 = turn8_95907; add(t229359, ({ const Value t229358[] = {c2_95918, element(c2_95918, 0.0)}; call(one11_95908, undefined, t229358, uint32_t(2)); })); }));
}
}
if ((x_95905 < 0.0)) {
return a2_95906;
}
double n3_95909 = std::floor(({ double t229360 = x_95905; (t229360 / num(L5_95904)); }));
(void)(a2_95906 = ({ Value t229361 = a2_95906; add(t229361, Value((n3_95909 * num(turn8_95907)))); }));
(void)(x_95905 = ({ double t229362 = x_95905; (t229362 - (n3_95909 * num(L5_95904))); }));
for (Walk t229363(get(q2_95902, NM(100), SITE(143250))); t229363.next();) { Value c2_95919 = t229363.now();
{
if ((x_95905 <= 0.0)) {
break;
}
(void)(a2_95906 = ({ Value t229366 = a2_95906; add(t229366, ({ const Value t229364[] = {c2_95919, Value(({ double t229365 = x_95905; Jmin(t229365, num(element(c2_95919, 0.0))); }))}; call(one11_95908, undefined, t229364, uint32_t(2)); })); }));
(void)(x_95905 = ({ double t229367 = x_95905; (t229367 - num(element(c2_95919, 0.0))); }));
}
}
return a2_95906;
}
// function 131013
Value w16123(const Call& c) { (void)c;   const Value k_96338 = c.fn->held_()[0];  Value v_96339 = c[0]; 
return Value((num(v_96339) * num(k_96338)));
}
// function 131417
Value w16176(const Call& c) { (void)c;   const Value T6_96733 = c.fn->held_()[0]; const double m3_96739 = num(c.fn->held_()[1]); const Value x_96745 = c.fn->held_()[2]; const double O2_96740 = num(c.fn->held_()[3]);  Value z_96746 = c[0]; 
return ({ const Value t230610 = T6_96733; ({ const Value t230611[] = {add(Value(m3_96739), x_96745), add(Value(O2_96740), z_96746)}; invoke(t230610, NM(145), SITE(144092), t230611, uint32_t(2)); }); });
}
// truck 133155
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97400 = c[0]; Value d_97401 = c[1]; Value c2_97402 = c[2]; 
(void)({ const Value t231527 = self; ({ const Value t231528[] = {X_97400, d_97401}; invoke(t231527, NM(81), SITE(144655), t231528, uint32_t(2)); }); });
(void)({ const Value t231529 = self; ({ const Value t231530[] = {X_97400, d_97401, c2_97402, Value(6.2), Value(2.75)}; invoke(t231529, NM(1843), SITE(144656), t231530, uint32_t(5)); }); });
(void)({ const Value t231531 = self; ({ const Value t231532[] = {add(X_97400, Value(0.9)), add(X_97400, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_97401) - 0.025)), ({ const Value t231533[] = {get(G.C2_4392, NM(65), SITE(144657)), Value(1.1)}; call(G.dim10_4391, undefined, t231533, uint32_t(2)); })}; invoke(t231531, NM(568), SITE(144658), t231532, uint32_t(6)); }); });
(void)({ const Value t231534 = self; ({ const Value t231535[] = {add(X_97400, Value(0.9)), add(X_97400, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_97401) - 0.035)), get(G.C2_4392, NM(133), SITE(144659)), Value(2.0)}; invoke(t231534, NM(568), SITE(144660), t231535, uint32_t(7)); }); });
(void)({ const Value t231536 = self; ({ const Value t231537[] = {add(X_97400, Value(0.8)), add(X_97400, Value(3.8)), Value((num(d_97401) - 1.0)), Value((num(d_97401) - 0.02)), Value(2.3), Value(2.45), ({ const Value t231538[] = {({ const Value t231539 = self; ({ const Value t231540[] = {G.TENTS_4393}; invoke(t231539, NM(1137), SITE(144661), t231540, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4391, undefined, t231538, uint32_t(2)); })}; invoke(t231536, NM(675), SITE(144662), t231537, uint32_t(7)); }); });
(void)({ const Value t231541 = self; ({ const Value t231542[] = {add(X_97400, Value(0.8)), add(X_97400, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_97401) - 0.22)), get(G.C2_4392, NM(1848), SITE(144663))}; invoke(t231541, NM(568), SITE(144664), t231542, uint32_t(6)); }); });
(void)({ const Value t231543 = self; ({ const Value t231544[] = {add(X_97400, Value(1.7)), add(d_97401, Value(0.1)), Value(0.92)}; invoke(t231543, NM(1785), SITE(144665), t231544, uint32_t(3)); }); });
(void)({ const Value t231545 = get(self, NM(197), SITE(144666)); ({ const Value t231546[] = {made(SHAPE(2253), {add(X_97400, Value(2.3)), Value((num(d_97401) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t231545, NM(2), SITE(144667), t231546, uint32_t(1)); }); });
return undefined;
}
// parasol 133166
Value w16288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97403 = c[0]; Value d_97404 = c[1]; Value c2_97405 = c[2]; Value t231547 = c[3]; if (t231547.undef()) t231547 = Value(2.3); Value y_97406 = t231547; Value t231548 = c[4]; if (t231548.undef()) t231548 = Value(1.35); Value r4_97407 = t231548; 
(void)({ const Value t231549 = self; ({ const Value t231550[] = {X_97403, d_97404}; invoke(t231549, NM(81), SITE(144668), t231550, uint32_t(2)); }); });
(void)({ const Value t231551 = self; ({ const Value t231552[] = {X_97403, d_97404, Value(0.0), add(y_97406, Value(0.35)), Value(0.05), get(G.C2_4392, NM(559), SITE(144669))}; invoke(t231551, NM(700), SITE(144670), t231552, uint32_t(6)); }); });
for (Walk t231553(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t231553.next();) { const Value t231554 = listOf(t231553.now()); Value a2_97408 = element(t231554, 0.0); Value b_97409 = element(t231554, 1.0); Value q2_97410 = element(t231554, 2.0);
(void)({ const Value t231555 = self; ({ const Value t231556[] = {listed({listed({add(X_97403, Value((num(a2_97408) * num(r4_97407)))), y_97406, Value((num(d_97404) - 0.5))}), listed({add(X_97403, Value((num(b_97409) * num(r4_97407)))), y_97406, Value((num(d_97404) - 0.5))}), listed({add(X_97403, Value((num(b_97409) * 0.06))), add(y_97406, Value(0.5)), d_97404}), listed({add(X_97403, Value((num(a2_97408) * 0.06))), add(y_97406, Value(0.5)), d_97404})}), ({ const Value t231557[] = {c2_97405, q2_97410}; call(G.dim10_4391, undefined, t231557, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231555, NM(169), SITE(144671), t231556, uint32_t(4)); }); });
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
// B12 135116
Value w16426(const Call& c) { Globals& G = *now_; (void)c;     Value v_98299 = c[0]; 
return ({ const Value t233945[] = {Value(0.0), ({ const Value t233946[] = {Value(255.0), Value(Jround(num(v_98299)))}; call(G.min10_4418, undefined, t233946, uint32_t(2)); })}; call(G.max10_4419, undefined, t233945, uint32_t(2)); });
}
// seamOn 135125
Value w16428(const Call& c) { (void)c;     Value f3_98304 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_98304)))));
}
// box 135531
Value w16449(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_98379 = c.fn->held_()[0]; const Value a2_98382 = c.fn->held_()[1]; const Value sc_98378 = c.fn->held_()[2]; const Value out10_98381 = c.fn->held_()[3]; const Value at19_98380 = c.fn->held_()[4];  Value s0_98404 = c[0]; Value s1_98405 = c[1]; Value o0_98406 = c[2]; Value o1_98407 = c[3]; Value y02_98408 = c[4]; Value y12_98409 = c[5]; Value c2_98410 = c[6]; Value t234075 = c[7]; if (t234075.undef()) t234075 = Value(3.0); Value k_98411 = t234075; Value t234076 = c[8]; if (t234076.undef()) t234076 = Value(0.0); Value lamps4_98412 = t234076; 
(void)({ const Value t234077 = L5_98379; ({ const Value t234078[] = {f16445(s0_98404, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 0.86, k_98411), k_98411}; invoke(t234077, NM(767), SITE(145929), t234078, uint32_t(6)); }); });
(void)({ const Value t234079 = L5_98379; ({ const Value t234080[] = {f16445(s1_98405, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 0.7, k_98411), k_98411}; invoke(t234079, NM(767), SITE(145930), t234080, uint32_t(6)); }); });
(void)({ const Value t234081 = L5_98379; ({ const Value t234082[] = {f16445(s1_98405, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 0.76, k_98411), k_98411}; invoke(t234081, NM(767), SITE(145931), t234082, uint32_t(6)); }); });
if (less(y12_98409, Value(0.5), 1)) {
(void)({ const Value t234083 = L5_98379; ({ const Value t234084[] = {f16445(s0_98404, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 0.92, k_98411), k_98411}; invoke(t234083, NM(767), SITE(145932), t234084, uint32_t(6)); }); });
}
(void)({ const Value t234085 = L5_98379; ({ const Value t234086[] = {f16445(s0_98404, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 1.05, k_98411), k_98411}; invoke(t234085, NM(767), SITE(145933), t234086, uint32_t(6)); }); });
if (truthy(({ const bool t234087 = less(y02_98408, Value(1.0), 1); !t234087 ? Value(t234087) : lamps4_98412; }))) {
{
double x_98413 = ((num(s1_98405) - num(s0_98404)) / 2.0);
(void)({ const Value t234088[] = {made(SHAPE(2277), {a2_98382}), L5_98379, add(s0_98404, Value(x_98413)), listed({listed({Value(x_98413), o0_98406}), listed({Value(x_98413), o1_98407}), listed({Value((-x_98413)), o1_98407}), listed({Value((-x_98413)), o0_98406})}), Value(function(w16450, "", 0, {y02_98408}, 2)), c2_98410, listed({Value((-x_98413)), Value(x_98413), o0_98406, o1_98407}), lamps4_98412}; call(G.soffit_4300, undefined, t234088, uint32_t(8)); });
}
} else {
if (less(y02_98408, Value(1.0), 1)) {
(void)({ const Value t234089 = L5_98379; ({ const Value t234090[] = {f16445(s1_98405, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16447(c2_98410, (equal(k_98411, Value(3.0)) ? 0.95 : 0.55), k_98411), (equal(k_98411, Value(3.0)) ? Value(G.CEIL_4299) : k_98411)}; invoke(t234089, NM(767), SITE(145934), t234090, uint32_t(6)); }); });
}
}
return undefined;
}
// function 135841
Value w16455(const Call& c) { (void)c;     const Value t234102 = listOf(c[0]); Value a2_98420 = element(t234102, 0.0); Value b_98421 = element(t234102, 1.0); Value c2_98422 = element(t234102, 2.0); Value d_98423 = element(t234102, 3.0); 
return listed({a2_98420, b_98421, c2_98422, d_98423, b_98421});
}
// cell 135884
Value w16467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98439 = c[0]; Value pick7_98440 = c[1]; Value draw5_98441 = c[2]; Value t234144 = c[3]; if (t234144.undef()) t234144 = Value(1.0); Value wide4_98442 = t234144; 
Value key7_98443 = add(name_98439, pick7_98440);
Value q2_98444 = ({ const Value t234145 = get(self, NM(1743), SITE(145980)); ({ const Value t234146[] = {key7_98443}; invoke(t234145, NM(75), SITE(145981), t234146, uint32_t(1)); }); });
if (truthy(q2_98444)) {
return q2_98444;
}
Value n3_98445 = get(get(self, NM(1743), SITE(145982)), NM(111), SITE(145983));
if (less(n3_98445, Value(({ double t234147 = G.ROW5_4480; (t234147 * G.ROW5_4480); })), 3)) {
return get(({ const Value t234149 = ({ const Value t234148 = get(self, NM(1743), SITE(145984)); invoke(t234148, NM(1419), SITE(145985), nullptr, uint32_t(0)); }); invoke(t234149, NM(113), SITE(145986), nullptr, uint32_t(0)); }), NM(114), SITE(145987));
}
Value c2_98446 = get(self, NM(186), SITE(145988)); double k_98447 = ((G.CELL16_4479 / Jmax(num(wide4_98442), 1.02)) * 0.97);
(void)({ const Value t234150 = c2_98446; ({ const Value t234151[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t234150, NM(118), SITE(145989), t234151, uint32_t(6)); }); });
(void)({ const Value t234152 = c2_98446; ({ const Value t234153[] = {Value(0.0), Value(0.0), Value(G.CELL16_4479), Value(G.CELL16_4479)}; invoke(t234152, NM(1928), SITE(145990), t234153, uint32_t(4)); }); });
(void)({ const Value t234154 = c2_98446; ({ const Value t234155[] = {Value(k_98447), Value(0.0), Value(0.0), Value((-k_98447)), Value((G.CELL16_4479 / 2.0)), Value((G.CELL16_4479 - 1.0))}; invoke(t234154, NM(118), SITE(145991), t234155, uint32_t(6)); }); });
(void)({ const Value t234157 = ({ const Value t234156 = TX(225); set(c2_98446, NM(325), t234156, SITE(145992)); t234156; }); set(c2_98446, NM(303), t234157, SITE(145993)); t234157; });
(void)({ const Value t234158[] = {c2_98446, pick7_98440}; call(draw5_98441, undefined, t234158, uint32_t(2)); });
(void)(q2_98444 = made(SHAPE(2278), {Value(({ double t234159 = Jmod(num(n3_98445), G.ROW5_4480); (t234159 / G.ROW5_4480); })), Value(({ double t234160 = double(i32((num(n3_98445) / G.ROW5_4480)) | i32(0.0)); (t234160 / G.ROW5_4480); })), Value((G.CELL16_4479 / k_98447)), Value((G.CELL16_4479 / k_98447))}));
(void)({ const Value t234161 = get(self, NM(1743), SITE(145994)); ({ const Value t234162[] = {key7_98443, q2_98444}; invoke(t234161, NM(76), SITE(145995), t234162, uint32_t(2)); }); });
(void)({ const Value t234163 = get(self, NM(537), SITE(145996)); ({ const Value t234164[] = {get(self, NM(1442), SITE(145997)), get(c2_98446, NM(1626), SITE(145998)), Value(({ double t234165 = Jmod(num(n3_98445), G.ROW5_4480); (t234165 * G.CELL16_4479); })), Value(({ double t234166 = double(i32((num(n3_98445) / G.ROW5_4480)) | i32(0.0)); (t234166 * G.CELL16_4479); })), Value(false)}; invoke(t234163, NM(204), SITE(145999), t234164, uint32_t(5)); }); });
(void)({ const bool t234167 = true; set(self, NM(1476), Value(t234167), SITE(146000)); t234167; });
return q2_98444;
}
// g 136296
Value f16529(Value v_98779, Value f3_98780) { 
return (equal(Value(kindOf(v_98779)), TX(505)) ? ({ const Value t234805[] = {f3_98780}; call(v_98779, undefined, t234805, uint32_t(1)); }) : v_98779);
}
// veil 136351
Value w16539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98827 = c[0]; Value b_98828 = c[1]; Value c2_98829 = c[2]; Value d_98830 = c[3]; Value col_98831 = c[4]; Value ka_98832 = c[5]; Value t234851 = c[6]; if (t234851.undef()) t234851 = ka_98832; Value kb_98833 = t234851; Value t234852 = c[7]; if (t234852.undef()) t234852 = kb_98833; Value kc_98834 = t234852; Value t234853 = c[8]; if (t234853.undef()) t234853 = ka_98832; Value kd_98835 = t234853; 
Value q2_98836 = Value(function(w16540, "q2", 2, {col_98831, self}, 2));
(void)({ const Value t234854[] = {a2_98827, ka_98832}; call(q2_98836, undefined, t234854, uint32_t(2)); });
(void)({ const Value t234855[] = {b_98828, kb_98833}; call(q2_98836, undefined, t234855, uint32_t(2)); });
(void)({ const Value t234856[] = {c2_98829, kc_98834}; call(q2_98836, undefined, t234856, uint32_t(2)); });
(void)({ const Value t234857[] = {a2_98827, ka_98832}; call(q2_98836, undefined, t234857, uint32_t(2)); });
(void)({ const Value t234858[] = {c2_98829, kc_98834}; call(q2_98836, undefined, t234858, uint32_t(2)); });
(void)({ const Value t234859[] = {d_98830, kd_98835}; call(q2_98836, undefined, t234859, uint32_t(2)); });
return undefined;
}
// MOUTH 136366
Value w16544(const Call& c) { (void)c;   Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98846 = c[0]; Value t234866 = c[1]; if (t234866.undef()) t234866 = Value(24.0); Value n3_98847 = t234866; 
Value l_98848 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98849 = 0.0;
for (; less(Value(j_98849), n3_98847, 2); (j_98849 = (j_98849 + 1.0))) {
(void)({ const Value t234868 = l_98848; ({ const Value t234869[] = {({ const Value t234870 = _Moon_98659->v; ({ const Value t234871[] = {f3_98846, Value((j_98849 / num(n3_98847)))}; invoke(t234870, NM(3447), SITE(146535), t234871, uint32_t(2)); }); })}; invoke(t234868, NM(2), SITE(146536), t234869, uint32_t(1)); }); });
} }
(void)({ const Value t234872 = l_98848; ({ const Value t234873[] = {listed({add(get(f3_98846, NM(770), SITE(146537)), Value(1.4)), Value((-0.02))})}; invoke(t234872, NM(2), SITE(146538), t234873, uint32_t(1)); }); });
return l_98848;
}
// function 136481
Value w16577(const Call& c) { (void)c;   const Value lats_98980 = c.fn->held_()[0]; const Value R6_98989 = c.fn->held_()[1]; const Value l_98978 = c.fn->held_()[2]; const Value h4_98962 = c.fn->held_()[3]; const Value side8_98988 = c.fn->held_()[4]; const Value base11_98976 = c.fn->held_()[5];  Value s2_98993 = c[0]; Value i_98994 = c[1]; 
return ({ const Value t235271 = lats_98980; ({ const Value t235272[] = {Value(function(w16578, "", 2, {R6_98989, i_98994, lats_98980, l_98978, h4_98962, s2_98993, side8_98988, base11_98976}, 2))}; invoke(t235271, NM(16), SITE(146691), t235272, uint32_t(1)); }); });
}
// function 136546
Value w16588(const Call& c) { (void)c;   const Value pt_98968 = c.fn->held_()[0]; const Value q2_99096 = c.fn->held_()[1]; const Value o_99085 = c.fn->held_()[2]; const double R6_99086 = num(c.fn->held_()[3]);  Value e_99097 = c[0]; Value u_99098 = c[1]; 
return ({ const Value t235309[] = {q2_99096, add(({ const Value t235310[] = {q2_99096}; call(o_99085, undefined, t235310, uint32_t(1)); }), e_99097), add(Value(R6_99086), u_99098)}; call(pt_98968, undefined, t235309, uint32_t(3)); });
}
// function 136565
Value w16590(const Call& c) { (void)c;   const Value hits2_99113 = c.fn->held_()[0];  Value what_99114 = c[0]; Value e_99115 = c[1]; 
if ((!equal(what_99114, TX(2298)) && !equal(what_99114, TX(597)))) {
(void)({ const Value t235330 = hits2_99113; ({ const Value t235331[] = {listed({what_99114, e_99115})}; invoke(t235330, NM(2), SITE(146712), t235331, uint32_t(1)); }); });
}
return undefined;
}
// function 136773
Value w16642(const Call& c) { (void)c;   Box* s2_99418 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_99420 = c[0]; 
return Value((({ Value t235715 = s2_99418->v; less(t235715, Value((num(get(e_99420, NM(60), SITE(146914))) - 2.0)), 1); }) && ({ Value t235716 = s2_99418->v; less(t235716, add(get(e_99420, NM(129), SITE(146915)), Value(2.0)), 0); })));
}
// o 136830
Value w16658(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99482 = c.fn->held_()[0]; const Value z_99484 = c.fn->held_()[1];  Value f3_99498 = c[0]; 
return ({ const Value t235842 = self; ({ const Value t235843[] = {get(Q6_99482, NM(271), SITE(147026)), f3_99498, z_99484}; invoke(t235842, NM(651), SITE(147027), t235843, uint32_t(3)); }); });
}
// d 137842
double f16795(Value q2_100127, Value b_100123, Value a2_100122, Value keep4_100124) { 
return (({ double t236724 = ({ double t236720 = ({ Value t236718 = element(b_100123, 0.0); (num(t236718) - num(element(a2_100122, 0.0))); }); (t236720 * ({ Value t236719 = element(q2_100127, 1.0); (num(t236719) - num(element(a2_100122, 1.0))); })); }); (t236724 - ({ double t236723 = ({ Value t236721 = element(b_100123, 1.0); (num(t236721) - num(element(a2_100122, 1.0))); }); (t236723 * ({ Value t236722 = element(q2_100127, 0.0); (num(t236722) - num(element(a2_100122, 0.0))); })); })); }) * num(keep4_100124));
}
// levelAt 141042
Value w16925(const Call& c) { Globals& G = *now_; (void)c;     Value d_100517 = c[0]; 
return Value((less(d_100517, element(element(G.LEVELS2_4704, 1.0), 0.0), 1) ? 0.0 : (less(d_100517, element(element(G.LEVELS2_4704, 2.0), 0.0), 1) ? 1.0 : (less(d_100517, element(element(G.LEVELS2_4704, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// left_ 141243
Value w16950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100589 = c[0]; Value z_100590 = c[1]; 
Value h4_100591 = ({ const Value t237852 = self; ({ const Value t237853[] = {X_100589, z_100590, Value((-1.0)), (truthy(({ const bool t237865 = (less(z_100590, Value(57.0), 1) && less(z_100590, Value(83.0), 0)); !t237865 ? Value(t237865) : ({ const Value t237864[] = {get(self, NM(4), SITE(148662)), X_100589}; call(G.ditch_4690, undefined, t237864, uint32_t(2)); }); })) ? Value(({ Value t237861 = ({ const Value t237854 = self; ({ const Value t237855[] = {X_100589, z_100590}; invoke(t237854, NM(3478), SITE(148660), t237855, uint32_t(2)); }); }); Jmin(num(t237861), ({ Value t237860 = ({ const Value t237856[] = {self, X_100589}; call(G.levelOf_4691, undefined, t237856, uint32_t(2)); }); (num(t237860) - ({ double t237859 = (0.9 * num(({ const Value t237857[] = {z_100590, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t237857, uint32_t(3)); }))); (t237859 * (1.0 - num(({ const Value t237858[] = {z_100590, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t237858, uint32_t(3)); })))); })); })); })) : ({ const Value t237862 = self; ({ const Value t237863[] = {X_100589, z_100590}; invoke(t237862, NM(3478), SITE(148661), t237863, uint32_t(2)); }); }))}; invoke(t237852, NM(176), SITE(148663), t237853, uint32_t(4)); }); });
return ((less(z_100590, Value(30.0), 1) && less(z_100590, Value(340.0), 0)) ? ({ Value t237869 = get(self, NM(4), SITE(148664)); double t237870 = (num(z_100590) - num(({ const Value t237866[] = {({ const Value t237867 = get(self, NM(4), SITE(148665)); ({ const Value t237868[] = {X_100589}; invoke(t237867, NM(661), SITE(148666), t237868, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237866, uint32_t(1)); }))); f4369(t237869, X_100589, Value(t237870), (less(z_100590, Value(230.0), 0) ? f797(get(self, NM(4), SITE(148667)), X_100589, z_100590, h4_100591) : h4_100591), Value((-1.0))); }) : h4_100591);
}
// bankAt 141599
Value w16995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100873 = c[0]; Value side8_100874 = c[1]; Value o_100875 = c[2]; Value X_100876 = c[3]; 
Value C7_100877 = get(self, NM(1734), SITE(149089));
(void)({ const Value t238427 = null; set(C7_100877, NM(60), t238427, SITE(149090)); t238427; });
Value h4_100878 = ({ const Value t238428 = self; ({ const Value t238429[] = {p_100873, side8_100874, o_100875, X_100876}; invoke(t238428, NM(775), SITE(149091), t238429, uint32_t(4)); }); }); Value A3_100879 = get(C7_100877, NM(60), SITE(149092)); Value B14_100880 = get(C7_100877, NM(129), SITE(149093)); Value j_100881 = get(C7_100877, NM(580), SITE(149094)); Value v_100882 = get(C7_100877, NM(296), SITE(149095)); Value u_100883 = get(C7_100877, NM(125), SITE(149096));
if (truthy(({ const bool t238430 = (!truthy(A3_100879) || !truthy(B14_100880)); t238430 ? Value(t238430) : get(self, NM(548), SITE(149097)); }))) {
return h4_100878;
}
Value wets_100884 = listed({({ const Value t238431 = self; ({ const Value t238432[] = {A3_100879, side8_100874, j_100881}; invoke(t238431, NM(3493), SITE(149098), t238432, uint32_t(3)); }); }), ({ const Value t238433 = self; ({ const Value t238434[] = {A3_100879, side8_100874, add(j_100881, Value(1.0))}; invoke(t238433, NM(3493), SITE(149099), t238434, uint32_t(3)); }); }), ({ const Value t238435 = self; ({ const Value t238436[] = {B14_100880, side8_100874, j_100881}; invoke(t238435, NM(3493), SITE(149100), t238436, uint32_t(3)); }); }), ({ const Value t238437 = self; ({ const Value t238438[] = {B14_100880, side8_100874, add(j_100881, Value(1.0))}; invoke(t238437, NM(3493), SITE(149101), t238438, uint32_t(3)); }); })});
if (truthy(({ const Value t238439 = wets_100884; ({ const Value t238440[] = {Value(function(w16996, "", 1, {}, 2))}; invoke(t238439, NM(529), SITE(149102), t238440, uint32_t(1)); }); }))) {
return h4_100878;
}
double n3_100885 = (less(side8_100874, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100886 = Value(function(w16997, "line10", 3, {Value(n3_100885), j_100881, v_100882, side8_100874, self}, 2));
Value a2_100887 = ({ const Value t238441[] = {A3_100879, element(wets_100884, 0.0), element(wets_100884, 1.0)}; call(line10_100886, undefined, t238441, uint32_t(3)); }); Value b_100888 = ({ const Value t238442[] = {B14_100880, element(wets_100884, 2.0), element(wets_100884, 3.0)}; call(line10_100886, undefined, t238442, uint32_t(3)); });
return ((equal(a2_100887, null) || equal(b_100888, null)) ? null : ({ const Value t238443[] = {a2_100887, b_100888, u_100883}; call(G.mix3_265, undefined, t238443, uint32_t(3)); }));
}
// closing 141739
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101019 = c[0]; Value z_101020 = c[1]; Value h4_101021 = c[2]; Value side8_101022 = c[3]; Value top3_101023 = c[4]; 
if (truthy(({ const Value t238691 = ({ const Value t238690 = ({ const Value t238689 = ({ const Value t238688 = ({ const bool t238687 = !truthy(get(get(get(self, NM(4), SITE(149287)), NM(104), SITE(149288)), NM(870), SITE(149289))); t238687 ? Value(t238687) : get(self, NM(548), SITE(149290)); }); truthy(t238688) ? t238688 : get(get(self, NM(4), SITE(149291)), NM(457), SITE(149292)); }); truthy(t238689) ? t238689 : Value(less(z_101020, Value(260.0), 0)); }); truthy(t238690) ? t238690 : Value(less(top3_101023, Value(1.0), 0)); }); truthy(t238691) ? t238691 : Value(less(h4_101021, add(top3_101023, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_101024 = ({ const Value t238692 = self; ({ const Value t238693[] = {X_101019, G.EMPTY_4701}; invoke(t238692, NM(178), SITE(149293), t238693, uint32_t(2)); }); }); double o_101025 = std::fabs(num(({ const Value t238694[] = {p_101024, Value((less(side8_101022, Value(0.0), 0) ? (30.0 - num(z_101020)) : (num(z_101020) - 35.6)))}; call(G.unbow_4177, undefined, t238694, uint32_t(2)); })));
if (((o_101025 < 215.0) || (o_101025 > 3000.0))) {
return Value(0.0);
}
Value e_101026 = (less(side8_101022, Value(0.0), 0) ? get(p_101024, NM(768), SITE(149294)) : get(p_101024, NM(774), SITE(149295))); Value d_101027 = ({ const Value t238695[] = {Value((o_101025 - num(e_101026))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t238695, uint32_t(3)); }); double n3_101028 = (less(d_101027, Value(860.0), 0) ? 0.0 : (less(d_101027, Value(1250.0), 0) ? 1.0 : (less(d_101027, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_101029 = element(G.FARD_4706, (4.0 + n3_101028)); Value b_101030 = element(G.FARD_4706, (5.0 + n3_101028)); double v_101031 = ({ double t238696 = (num(d_101027) - num(a2_101029)); (t238696 / (num(b_101030) - num(a2_101029))); }); double x_101032 = (num(X_101019) / 40.0); double i_101033 = std::floor(x_101032); Value f3_101034 = Value(function(w17012, "f3", 1, {Value(v_101031), side8_101022, e_101026, a2_101029, b_101030, self}, 2));
return Value(({ double t238707 = ({ double t238704 = ({ Value t238702 = ({ const Value t238697[] = {({ const Value t238698[] = {({ const Value t238699[] = {Value(i_101033)}; call(f3_101034, undefined, t238699, uint32_t(1)); }), ({ const Value t238700[] = {Value((i_101033 + 1.0))}; call(f3_101034, undefined, t238700, uint32_t(1)); }), Value((x_101032 - i_101033))}; call(G.mix3_265, undefined, t238698, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t238697, uint32_t(3)); }); (num(t238702) * num(({ const Value t238701[] = {Value(o_101025), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t238701, uint32_t(3)); }))); }); (t238704 * (1.0 - num(({ const Value t238703[] = {h4_101021, Value((num(top3_101023) - 60.0)), add(top3_101023, Value(10.0))}; call(G.ease_267, undefined, t238703, uint32_t(3)); })))); }); (t238707 * num(({ const Value t238705 = self; ({ const Value t238706[] = {X_101019}; invoke(t238705, NM(3483), SITE(149296), t238706, uint32_t(1)); }); }))); }));
}
// function 142785
Value w17204(const Call& c) { Globals& G = *now_; (void)c;   Box* X_102071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_102080 = c[0]; 
return Value(({ double t240792 = std::fabs(({ Value t240791 = get(e_102080, NM(103), SITE(151145)); (num(t240791) - num(X_102071->v)); })); less(Value(t240792), add(get(G.STOP_1423, NM(123), SITE(151146)), Value(40.0)), 0); }));
}
// key7 145422
Value f17386(Value p_103083) { 
return ({ const Value t243164 = ({ const Value t243162 = p_103083; ({ const Value t243163[] = {Value(function(w17387, "", 1, {}, 2))}; invoke(t243162, NM(16), SITE(153661), t243163, uint32_t(1)); }); }); invoke(t243164, NM(17), SITE(153662), nullptr, uint32_t(0)); });
}
// function 145999
Value w17478(const Call& c) { (void)c;   const Value now5_103400 = c.fn->held_()[0];  const Value t243862 = listOf(c[0]); Value q2_103402 = element(t243862, 1.0); 
return ({ const Value t243863 = get(q2_103402, NM(815), SITE(154313)); !truthy(t243863) ? t243863 : Value(((num(now5_103400) - num(get(q2_103402, NM(446), SITE(154314)))) > 4000.0)); });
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
// of4 149088
Value f17718(Value R6_104804, Value K2_104797) { 
Value g_104805 = ({ Value t247412; t247412 = ({ const Value t247413 = R6_104804; if (t247413.none()) goto L247411; get(t247413, NM(611), SITE(157368)); }); L247411: t247412; });
return ({ const Value t247415 = (equal(Value(kindOf(g_104805)), TX(505)) ? ({ const Value t247414[] = {get(K2_104797, NM(560), SITE(157369))}; call(g_104805, undefined, t247414, uint32_t(1)); }) : g_104805); truthy(t247415) ? t247415 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// all6 149661
Value f17787(Value edge8_105132, Value gl_105126, Value O2_105123, Value lit8_105122) { 
for (Walk t248654(edge8_105132); t248654.next();) { Value q2_105144 = t248654.now();
{
(void)({ const Value t248655 = gl_105126; ({ const Value t248656[] = {TX(624), ({ const Value t248657[] = {q2_105144}; call(O2_105123, undefined, t248657, uint32_t(1)); })}; invoke(t248655, NM(76), SITE(158478), t248656, uint32_t(2)); }); });
for (Walk t248658(get(q2_105144, NM(637), SITE(158479))); t248658.next();) { Value i_105145 = t248658.now();
if (truthy(({ Value t248660; t248660 = ({ const Value t248661 = i_105145; if (t248661.none()) goto L248659; get(t248661, NM(688), SITE(158480)); }); L248659: t248660; }))) {
(void)f17783(i_105145, gl_105126, lit8_105122);
}
}
}
}
return undefined;
}
// function 149780
Value w17794(const Call& c) { (void)c;     Value v_105217 = c[0]; 
return Value((num(v_105217) * 0.9));
}
// crystals 151055
Value w17907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106088 = c[0]; 
Value q2_106089 = construct(global(NM(274), SITE(160444)), nullptr, uint32_t(0)); Value S44_106090 = get(p_106088, NM(192), SITE(160445));
Box* seed2_106091 = box(Value(7.0));
double mx_106093 = ({ Value t250855 = ({ const Value t250853 = S44_106090; ({ const Value t250854[] = {Value(function(w17909, "", 2, {}, 2)), Value(0.0)}; invoke(t250853, NM(132), SITE(160446), t250854, uint32_t(2)); }); }); (num(t250855) / num(lengthOf(S44_106090, SITE(160447)))); }); double my_106094 = 14.0;
{ double i_106097 = 0.0;
for (; ({ double t250857 = i_106097; less(Value(t250857), lengthOf(S44_106090, SITE(160448)), 0); }); (i_106097 = (i_106097 + 1.0))) {
{
const Value t250858 = listOf(element(S44_106090, i_106097)); Value x02_106098 = element(t250858, 0.0); Value y02_106099 = element(t250858, 1.0); const Value t250860 = listOf(element(S44_106090, ({ double t250859 = (i_106097 + 1.0); Jmod(t250859, num(lengthOf(S44_106090, SITE(160449)))); }))); Value x12_106100 = element(t250860, 0.0); Value y12_106101 = element(t250860, 1.0); double n3_106102 = Jmax(1.0, Jround((({ double t250861 = (num(x12_106100) - num(x02_106098)); Jhypot(t250861, (num(y12_106101) - num(y02_106099))); }) / 0.55)));
{ double j_106103 = 0.0;
for (; (j_106103 < n3_106102); (j_106103 = (j_106103 + 1.0))) {
{
double t_106104 = (({ double t250863 = j_106103; (t250863 + f17908(seed2_106091)); }) / n3_106102); Value x_106105 = add(x02_106098, Value(((num(x12_106100) - num(x02_106098)) * t_106104))); Value y_106106 = add(y02_106099, Value(((num(y12_106101) - num(y02_106099)) * t_106104))); double a2_106107 = ({ double t250865 = ({ double t250864 = (my_106094 - num(y_106106)); std::atan2(t250864, (mx_106093 - num(x_106105))); }); (t250865 + ((f17908(seed2_106091) - 0.5) * 1.5)); }); double l_106108 = (1.5 + ({ double t250867 = ({ double t250866 = (7.0 * f17908(seed2_106091)); (t250866 * f17908(seed2_106091)); }); (t250867 * f17908(seed2_106091)); })); double ca_106109 = std::cos(a2_106107); double sa_106110 = std::sin(a2_106107);
(void)({ const Value t250868 = q2_106089; ({ const Value t250869[] = {x_106105, y_106106}; invoke(t250868, NM(326), SITE(160450), t250869, uint32_t(2)); }); });
(void)({ const Value t250870 = q2_106089; ({ const Value t250871[] = {add(x_106105, Value((ca_106109 * l_106108))), add(y_106106, Value((sa_106110 * l_106108)))}; invoke(t250870, NM(276), SITE(160451), t250871, uint32_t(2)); }); });
{ double k_106111 = 1.0;
for (; (k_106111 < 5.0); (k_106111 = (k_106111 + 1.0))) {
{
double d_106112 = ((l_106108 * k_106111) / 5.0); double b_106113 = ((l_106108 - d_106112) * 0.42); double e_106114 = (truthy(Jmod(k_106111, 2.0)) ? 1.0 : (-1.0)); Value px3_106115 = add(x_106105, Value((ca_106109 * d_106112))); Value py2_106116 = add(y_106106, Value((sa_106110 * d_106112)));
(void)({ const Value t250873 = q2_106089; ({ const Value t250874[] = {px3_106115, py2_106116}; invoke(t250873, NM(326), SITE(160452), t250874, uint32_t(2)); }); });
(void)({ const Value t250875 = q2_106089; ({ const Value t250876[] = {add(px3_106115, Value((std::cos((a2_106107 + e_106114)) * b_106113))), add(py2_106116, Value((std::sin((a2_106107 + e_106114)) * b_106113)))}; invoke(t250875, NM(276), SITE(160453), t250876, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_106089;
}
// ease10 151587
Value w17943(const Call& c) { (void)c;     Value x_106320 = c[0]; 
return Value((less(x_106320, Value(0.0), 2) ? 0.0 : (less(x_106320, Value(1.0), 3) ? 1.0 : ({ double t251256 = (num(x_106320) * num(x_106320)); (t251256 * (3.0 - (2.0 * num(x_106320)))); }))));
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
// behind 153314
Value w18069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106957 = c[0]; Value v_106958 = c[1]; 
if ((!truthy(get(self, NM(677), SITE(162434))) || !truthy(get(self, NM(3464), SITE(162435))))) {
return undefined;
}
Value y_106959 = get(v_106958, NM(8), SITE(162436)); Value X_106960 = get(v_106958, NM(481), SITE(162437)); Value M7_106961 = get(self, NM(1424), SITE(162438));
(void)({ const Value t253453 = x_106957; invoke(t253453, NM(35), SITE(162439), nullptr, uint32_t(0)); });
(void)({ const Value t253454 = TX(241); set(x_106957, NM(325), t253454, SITE(162440)); t253454; });
(void)({ const Value t253455 = TX(225); set(x_106957, NM(303), t253455, SITE(162441)); t253455; });
if (!truthy(get(self, NM(3822), SITE(162442)))) {
{
{ double i_106962 = 0.0;
for (; ({ double t253457 = i_106962; (t253457 < (G.NM3_4583 * 4.0)); }); (void)(i_106962 = (i_106962 + 4.0))) {
if (truthy(element(M7_106961, (i_106962 + 3.0)))) {
{
Value a2_106963 = ({ const Value t253458[] = {element(M7_106961, i_106962)}; call(X_106960, undefined, t253458, uint32_t(1)); }); Value b_106964 = ({ const Value t253459[] = {element(M7_106961, (i_106962 + 1.0))}; call(X_106960, undefined, t253459, uint32_t(1)); });
if ((less(b_106964, Value(0.0), 0) || less(a2_106963, get(v_106958, NM(4), SITE(162443)), 1))) {
continue;
}
bool oil3_106965 = equal(element(M7_106961, (i_106962 + 3.0)), Value(2.0));
(void)({ const Value t253460 = element(M7_106961, (i_106962 + 2.0)); set(x_106957, NM(30), t253460, SITE(162444)); t253460; });
(void)({ const Value t253465 = (truthy(get(self, NM(372), SITE(162446))) ? ({ const Value t253461 = self; ({ const Value t253462[] = {({ Value t253463 = G.MARKR_5108; element(t253463, (num(element(M7_106961, (i_106962 + 3.0))) - 1.0)); })}; invoke(t253461, NM(372), SITE(162445), t253462, uint32_t(1)); }); }) : ({ Value t253464 = G.MARK_5107; element(t253464, (num(element(M7_106961, (i_106962 + 3.0))) - 1.0)); })); set(x_106957, NM(27), t253465, SITE(162447)); t253465; });
(void)({ const Value t253466 = x_106957; ({ const Value t253467[] = {a2_106963, add(y_106959, Value((oil3_106965 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106964) - num(a2_106963)))), Value((oil3_106965 ? 1.5 : 2.0))}; invoke(t253466, NM(46), SITE(162448), t253467, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t253468 = 1.0; set(x_106957, NM(30), Value(t253468), SITE(162449)); t253468; });
if (truthy(get(self, NM(101), SITE(162450)))) {
{
Value p_106966 = ({ const Value t253469[] = {get(self, NM(101), SITE(162451))}; call(X_106960, undefined, t253469, uint32_t(1)); });
if ((less(p_106966, add(get(v_106958, NM(4), SITE(162452)), Value(20.0)), 0) && less(p_106966, Value((-400.0)), 1))) {
(void)({ const Value t253470 = self; ({ const Value t253471[] = {x_106957, v_106958, p_106966}; invoke(t253470, NM(568), SITE(162453), t253471, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(162454)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(162455)), NM(1913), SITE(162456)), Value(3.0), 0))) {
(void)({ const Value t253472 = self; ({ const Value t253473[] = {x_106957, v_106958}; invoke(t253472, NM(489), SITE(162457), t253473, uint32_t(2)); }); });
}
}
}
(void)({ const Value t253474 = self; ({ const Value t253475[] = {x_106957, v_106958}; invoke(t253474, NM(2905), SITE(162458), t253475, uint32_t(2)); }); });
(void)({ const Value t253476 = self; ({ const Value t253477[] = {x_106957, v_106958}; invoke(t253476, NM(1839), SITE(162459), t253477, uint32_t(2)); }); });
(void)({ const Value t253478 = self; ({ const Value t253479[] = {x_106957, v_106958, Value(0.0)}; invoke(t253478, NM(3259), SITE(162460), t253479, uint32_t(3)); }); });
{ double i_106967 = 0.0;
for (; ({ double t253481 = i_106967; less(Value(t253481), lengthOf(get(self, NM(200), SITE(162461)), SITE(162462)), 0); }); (i_106967 = (i_106967 + 1.0))) {
if (!truthy(get(({ Value t253482 = get(self, NM(200), SITE(162463)); element(t253482, i_106967); }), NM(1964), SITE(162464)))) {
(void)({ const Value t253483 = self; ({ const Value t253484[] = {x_106957, v_106958, ({ Value t253485 = get(self, NM(200), SITE(162465)); element(t253485, i_106967); })}; invoke(t253483, NM(764), SITE(162466), t253484, uint32_t(3)); }); });
}
} }
(void)({ const Value t253486 = x_106957; invoke(t253486, NM(40), SITE(162467), nullptr, uint32_t(0)); });
return undefined;
}
// function 153852
Value w18092(const Call& c) { (void)c;   const Value lh_107234 = c.fn->held_()[0];  Value p_107243 = c[0]; 
return Value(less(element(p_107243, 1.0), lh_107234, 3));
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
// function 154823
Value w18161(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107849 = c.fn->held_()[0]; const double turn8_107854 = num(c.fn->held_()[1]); const double W9_107851 = num(c.fn->held_()[2]); const double H7_107852 = num(c.fn->held_()[3]); const double m3_107850 = num(c.fn->held_()[4]);  Value c2_107855 = c[0]; 
Value f3_107856 = get(a2_107849, NM(169), SITE(164499)); Value L5_107857 = get(a2_107849, NM(256), SITE(164500)); Value hm_107858 = get(a2_107849, NM(310), SITE(164501));
(void)({ const Value t255731 = add(f3_107856, Value(turn8_107854)); set(a2_107849, NM(169), t255731, SITE(164502)); t255731; });
(void)({ const Value t255732 = get(a2_107849, NM(456), SITE(164503)); set(a2_107849, NM(256), t255732, SITE(164504)); t255732; });
(void)({ const Value t255733 = G.people7_5095; ({ const Value t255734[] = {c2_107855, Value((W9_107851 / 2.0)), Value((H7_107852 - 10.0)), Value(m3_107850), a2_107849}; invoke(t255733, NM(1614), SITE(164505), t255734, uint32_t(5)); }); });
(void)({ const Value t255735 = f3_107856; set(a2_107849, NM(169), t255735, SITE(164506)); t255735; });
(void)({ const Value t255736 = L5_107857; set(a2_107849, NM(256), t255736, SITE(164507)); t255736; });
(void)({ const Value t255737 = hm_107858; set(a2_107849, NM(310), t255737, SITE(164508)); t255737; });
return undefined;
}
// showing 155084
Value w18183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1510), SITE(164659))) && less(get(self, NM(152), SITE(164660)), Value(0.5), 1)) && !!truthy(get(self, NM(446), SITE(164661)))));
}
// right 155179
Value w18200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t256006; t256006 = ({ const Value t256009 = ({ const Value t256008 = ({ Value t256007 = G.ENDS_940; element(t256007, get(self, NM(1146), SITE(164777))); }); if (t256008.none()) goto L256005; get(t256008, NM(1582), SITE(164778)); }); if (t256009.none()) goto L256005; get(t256009, NM(271), SITE(164779)); }); L256005: t256006; }), TX(9)));
}
// function 156107
Value w18268(const Call& c) { (void)c;     Value c2_108395 = c[0]; 
return Value(equal(get(get(c2_108395, NM(1274), SITE(166447)), NM(3886), SITE(166448)), Value(5.0)));
}
// read5 156128
Value w18279(const Call& c) { (void)c;     Value k_108407 = c[0]; Value d_108408 = c[1]; 
{ try {
return ({ const Value t257640 = ({ const Value t257636 = global(NM(2616), SITE(166464)); ({ const Value t257637[] = {({ const Value t257638 = global(NM(3887), SITE(166465)); ({ const Value t257639[] = {k_108407}; invoke(t257638, NM(3888), SITE(166466), t257639, uint32_t(1)); }); })}; invoke(t257636, NM(3889), SITE(166467), t257637, uint32_t(1)); }); }); !t257640.none() ? t257640 : d_108408; });
}
 catch (Thrown& t257635) { (void)t257635; 
return d_108408;
} }
}
// now 156157
Value w18292(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257683 = ({ const Value t257681 = get(G.D8_5169, NM(100), SITE(166488)); ({ const Value t257682[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t257681, NM(208), SITE(166489), t257682, uint32_t(1)); }); }); truthy(t257683) ? t257683 : element(get(G.D8_5169, NM(100), SITE(166490)), 0.0); });
}
// setup 156608
Value w18355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258259 = c[0]; if (t258259.undef()) t258259 = TX(52); Value to2_108583 = t258259; 
Value e_108584 = ({ const Value t258264 = ({ const Value t258260 = get(self, NM(488), SITE(167084)); ({ const Value t258261[] = {TX(14265)}; invoke(t258260, NM(2586), SITE(167085), t258261, uint32_t(1)); }); }); truthy(t258264) ? t258264 : ({ const Value t258262 = get(self, NM(488), SITE(167086)); ({ const Value t258263[] = {TX(14266)}; invoke(t258262, NM(2586), SITE(167087), t258263, uint32_t(1)); }); }); }); Value b_108585 = ({ const Value t258265 = global(NM(5), SITE(167088)); ({ const Value t258266[] = {TX(14267)}; invoke(t258265, NM(41), SITE(167089), t258266, uint32_t(1)); }); });
(void)({ const Value t258267 = TX(14268); set(b_108585, NM(2566), t258267, SITE(167090)); t258267; });
(void)({ const Value t258268 = glue({TX(14269), to2_108583, TX(5098), (equal(to2_108583, TX(52)) ? TX(14270) : TX(14271)), TX(5149)}); set(b_108585, NM(108), t258268, SITE(167091)); t258268; });
(void)({ const Value t258269 = e_108584; ({ const Value t258270[] = {b_108585}; invoke(t258269, NM(1299), SITE(167092), t258270, uint32_t(1)); }); });
(void)({ const Value t258271 = b_108585; ({ const Value t258272[] = {made(SHAPE(2532), {TX(3027)})}; invoke(t258271, NM(3902), SITE(167093), t258272, uint32_t(1)); }); });
return undefined;
}
// roll 158232
Value w18479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109052 = c[0]; Value k_109053 = c[1]; 
Value X_109054 = get(self, NM(1565), SITE(168354)); double to2_109055 = ({ Value t259662 = add(({ Value t259660 = element(get(X_109054, NM(2049), SITE(168355)), k_109053); add(t259660, Value((num(get(self, NM(4), SITE(168356))) / 2.0))); }), Value(0.1)); Jmax(num(t259662), (({ Value t259661 = element(get(X_109054, NM(526), SITE(168357)), k_109053); (num(t259661) - (num(get(self, NM(4), SITE(168358))) / 2.0)); }) - 0.4)); }); Value v_109056 = get(self, NM(296), SITE(168359));
(void)({ const double t259663 = 0.0; set(self, NM(2027), Value(t259663), SITE(168360)); t259663; });
(void)({ const double t259664 = 0.2; set(self, NM(392), Value(t259664), SITE(168361)); t259664; });
(void)({ Value t259667 = get(self, NM(302), SITE(168364)); ({ const double t259666 = Jmax(0.0, ({ Value t259665 = get(get(self, NM(302), SITE(168362)), NM(0), SITE(168363)); (num(t259665) - (4000.0 * num(dt_109052))); })); set(t259667, NM(0), Value(t259666), SITE(168365)); t259666; }); });
(void)({ const double t259668 = Jmax(0.0, (num(v_109056) - ((2.2 + ((0.004 * num(v_109056)) * num(v_109056))) * num(dt_109052)))); set(self, NM(296), Value(t259668), SITE(168366)); t259668; });
double d_109057 = (to2_109055 - num(get(self, NM(8), SITE(168367))));
(void)({ const Value t259669 = self; const Value t259671 = get(t259669, NM(866), SITE(168368)); const Value t259672 = add(t259671, ({ const Value t259673[] = {Value(({ Value t259675 = ({ const Value t259674[] = {Value((d_109057 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(168369))))), Value((0.25 * num(get(self, NM(296), SITE(168370)))))}; call(G.clamp4_264, undefined, t259674, uint32_t(3)); }); (num(t259675) - num(get(self, NM(866), SITE(168371)))); })), Value(((-4.0) * num(dt_109052))), Value((4.0 * num(dt_109052)))}; call(G.clamp4_264, undefined, t259673, uint32_t(3)); })); set(t259669, NM(866), t259672, SITE(168372)); t259672; });
if (less(get(self, NM(296), SITE(168373)), Value(0.05), 0)) {
(void)({ const double t259676 = 0.0; set(self, NM(866), Value(t259676), SITE(168374)); t259676; });
}
(void)({ const Value t259677 = self; const Value t259679 = get(t259677, NM(8), SITE(168375)); const Value t259680 = add(t259679, Value((num(get(self, NM(866), SITE(168376))) * num(dt_109052)))); set(t259677, NM(8), t259680, SITE(168377)); t259680; });
(void)({ const Value t259681 = self; const Value t259683 = get(t259681, NM(103), SITE(168378)); const Value t259684 = add(t259683, Value(((num(add(v_109056, get(self, NM(296), SITE(168379)))) / 2.0) * num(dt_109052)))); set(t259681, NM(103), t259684, SITE(168380)); t259684; });
(void)({ const Value t259685 = self; const Value t259687 = get(t259685, NM(857), SITE(168381)); const Value t259688 = add(t259687, Value(({ double t259691 = ({ double t259690 = ({ Value t259689 = get(self, NM(866), SITE(168382)); std::atan2(num(t259689), Jmax(4.0, num(get(self, NM(296), SITE(168383))))); }); (t259690 - num(get(self, NM(857), SITE(168384)))); }); (t259691 * Jmin(1.0, (num(dt_109052) * 8.0))); }))); set(t259685, NM(857), t259688, SITE(168385)); t259688; });
if (less(get(self, NM(296), SITE(168386)), Value(0.05), 0)) {
(void)({ const Value t259692 = self; const Value t259694 = get(t259692, NM(3944), SITE(168387)); const Value t259695 = add(t259694, dt_109052); set(t259692, NM(3944), t259695, SITE(168388)); t259695; });
}
return undefined;
}
// function 160303
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value e_109902 = c[0]; 
return Value((({ Value t262938 = ({ Value t262935 = ({ const Value t262933[] = {e_109902, TX(14462), TX(13078)}; call(G.at16_5367, undefined, t262933, uint32_t(3)); }); add(t262935, Value((0.4 * num(({ const Value t262934[] = {e_109902, TX(13074), TX(14467), TX(14463)}; call(G.at16_5367, undefined, t262934, uint32_t(4)); }))))); }); (num(t262938) * num(({ Value t262937 = ({ double t262936 = (0.6 * num(get(e_109902, NM(502), SITE(171428)))); add(Value(t262936), get(e_109902, NM(426), SITE(171429))); }); add(t262937, Value((0.5 * num(get(e_109902, NM(549), SITE(171430)))))); }))); }) * 0.7));
}
// function 160316
Value w18772(const Call& c) { (void)c;     Value e_109913 = c[0]; 
return Value(({ Value t263000 = ({ Value t262996 = ({ const Value t262992 = e_109913; ({ const Value t262993[] = {TX(3654), TX(634)}; invoke(t262992, NM(81), SITE(171463), t262993, uint32_t(2)); }); }); add(t262996, Value((0.4 * num(({ const Value t262994 = e_109913; ({ const Value t262995[] = {TX(600)}; invoke(t262994, NM(81), SITE(171464), t262995, uint32_t(1)); }); }))))); }); (num(t263000) * num(({ Value t262999 = ({ Value t262998 = ({ Value t262997 = get(e_109913, NM(4086), SITE(171465)); add(t262997, get(e_109913, NM(426), SITE(171466))); }); add(t262998, Value((0.35 * num(get(e_109913, NM(549), SITE(171467)))))); }); add(t262999, Value((0.15 * num(get(e_109913, NM(502), SITE(171468)))))); }))); }));
}
// function 160317
Value w18773(const Call& c) { (void)c;     Value e_109914 = c[0]; 
return Value((({ Value t263005 = ({ const Value t263001 = e_109914; ({ const Value t263002[] = {TX(3654), TX(34), TX(600)}; invoke(t263001, NM(81), SITE(171469), t263002, uint32_t(3)); }); }); (num(t263005) * num(({ const Value t263003 = e_109914; ({ const Value t263004[] = {Value((-3.0)), Value(2.0)}; invoke(t263003, NM(624), SITE(171470), t263004, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160423
Value w18875(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_110017 = c.fn->held_()[0]; const Value b_110018 = c.fn->held_()[1];  Value e_110019 = c[0]; 
return ({ const Value t263728[] = {e_110019, a2_110017, b_110018, Value(0.3)}; call(G.hours_5368, undefined, t263728, uint32_t(4)); });
}
// function 160514
Value w18906(const Call& c) { (void)c;     Value e_110055 = c[0]; 
return Value(({ double t263812 = ({ Value t263809 = ({ const Value t263803 = e_110055; ({ const Value t263804[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263803, NM(81), SITE(171830), t263804, uint32_t(4)); }); }); (num(t263809) * ({ double t263808 = ({ double t263806 = ({ double t263805 = (num(get(e_110055, NM(426), SITE(171831))) * 2.6); (t263805 + (num(get(e_110055, NM(4086), SITE(171832))) * 2.2)); }); (t263806 + (0.25 * num(get(e_110055, NM(502), SITE(171833))))); }); (t263808 + ({ double t263807 = (truthy(get(e_110055, NM(1449), SITE(171834))) ? 0.9 : 0.0); (t263807 * num(get(e_110055, NM(502), SITE(171835)))); })); })); }); (t263812 * num(({ const Value t263810 = e_110055; ({ const Value t263811[] = {Value(60.0), Value(200.0)}; invoke(t263810, NM(652), SITE(171836), t263811, uint32_t(2)); }); }))); }));
}
// function 160585
Value w18974(const Call& c) { (void)c;     Value e_110123 = c[0]; 
return Value(({ Value t264297 = ({ double t264293 = (0.25 * num(({ const Value t264289 = e_110123; ({ const Value t264290[] = {TX(600), TX(179), TX(486)}; invoke(t264289, NM(81), SITE(172091), t264290, uint32_t(3)); }); }))); add(Value(t264293), ({ const Value t264291 = e_110123; ({ const Value t264292[] = {Value(1500.0)}; invoke(t264291, NM(450), SITE(172092), t264292, uint32_t(1)); }); })); }); (num(t264297) * ({ double t264296 = ({ double t264294 = (num(get(e_110123, NM(4086), SITE(172093))) * 1.8); (t264294 + (0.35 * num(get(e_110123, NM(502), SITE(172094))))); }); (t264296 + ({ double t264295 = (equal(get(e_110123, NM(104), SITE(172095)), TX(2601)) ? 0.4 : 0.12); (t264295 * num(get(e_110123, NM(549), SITE(172096)))); })); })); }));
}
// function 161227
Value w19116(const Call& c) { (void)c;     Value a2_110478 = c[0]; Value b_110479 = c[1]; 
return Value(({ Value t265906 = get(b_110479, NM(4110), SITE(173412)); (num(t265906) - num(get(a2_110478, NM(4110), SITE(173413)))); }));
}
// function 162697
Value w19271(const Call& c) { (void)c;     Value r4_111105 = c[0]; 
return (truthy(get(r4_111105, NM(1336), SITE(175486))) ? ({ const Value t268050 = r4_111105; invoke(t268050, NM(1337), SITE(175485), nullptr, uint32_t(0)); }) : Value(object()));
}
// drop 162767
Value w19288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268165 = add(({ const Value t268164 = get(self, NM(610), SITE(175593)); truthy(t268164) ? t268164 : Value(0.0); }), Value(1.0)); set(self, NM(610), t268165, SITE(175594)); t268165; });
(void)({ const bool t268167 = ({ const bool t268166 = false; set(self, NM(2113), Value(t268166), SITE(175595)); t268166; }); set(self, NM(2558), Value(t268167), SITE(175596)); t268167; });
(void)({ const double t268168 = 0.0; set(self, NM(1144), Value(t268168), SITE(175597)); t268168; });
(void)({ const Value t268169 = Value(object()); set(self, NM(296), t268169, SITE(175598)); t268169; });
(void)({ const Value t268170 = self; invoke(t268170, NM(2595), SITE(175599), nullptr, uint32_t(0)); });
(void)({ const Value t268171 = get(self, NM(140), SITE(175600)); ({ const Value t268172[] = {TX(14559), made(SHAPE(2655), {Value(object()), Value(24000.0), Value(true)})}; invoke(t268171, NM(2539), SITE(175601), t268172, uint32_t(2)); }); });
return undefined;
}
// fits 162872
Value w19315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_111225 = c[0]; 
Value m3_111226 = ({ Value t268386; t268386 = ({ const Value t268387 = self; const Value t268388 = get(t268387, NM(2237), SITE(175730)); if (t268388.none()) goto L268385; call(t268388, t268387, nullptr, uint32_t(0)); }); L268385: t268386; });
return Value((!truthy(m3_111226) || !truthy(({ const Value t268395 = ({ const Value t268391 = get(m3_111226, NM(502), SITE(175731)); !truthy(t268391) ? t268391 : ({ const Value t268389 = G.NIGHT3_5427; ({ const Value t268390[] = {name_111225}; invoke(t268389, NM(72), SITE(175732), t268390, uint32_t(1)); }); }); }); truthy(t268395) ? t268395 : ({ const Value t268394 = get(m3_111226, NM(1538), SITE(175733)); !truthy(t268394) ? t268394 : ({ const Value t268392 = G.RUBBER2_5428; ({ const Value t268393[] = {name_111225}; invoke(t268392, NM(72), SITE(175734), t268393, uint32_t(1)); }); }); }); }))));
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
// says 163369
Value w19399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111478 = c[0]; Value w_111479 = c[1]; 
Value T6_111480 = get(self, NM(2515), SITE(176463));
if (truthy(T6_111480)) {
(void)({ Value t269156 = get(T6_111480, NM(103), SITE(176464)); Value t269157 = ({ const Value t269150 = get(self, NM(296), SITE(176465)); ({ const Value t269151[] = {get(get(self, NM(1785), SITE(176466)), NM(7), SITE(176467))}; invoke(t269150, NM(481), SITE(176468), t269151, uint32_t(1)); }); }); double t269158 = ({ Value t269152 = get(get(self, NM(296), SITE(176469)), NM(8), SITE(176470)); (num(t269152) - (1.92 * num(get(get(self, NM(296), SITE(176471)), NM(152), SITE(176472))))); }); f5472(x_111478, t269156, t269157, t269158, w_111479, ({ Value t269155 = ({ const Value t269153[] = {Value((num(get(T6_111480, NM(174), SITE(176473))) * 4.0))}; call(G.clamp29_5442, undefined, t269153, uint32_t(1)); }); (num(t269155) * num(({ const Value t269154[] = {Value(((3.4 - num(get(T6_111480, NM(174), SITE(176474)))) * 6.0))}; call(G.clamp29_5442, undefined, t269154, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// q_ 164650
double f19503(Value v_112118) { 
return (Jround((num(v_112118) / 10.0)) * 10.0);
}
Value w19503(const Call& c) { (void)c;  return Value(f19503(c[0])); }
// clamp32 165975
Value w19642(const Call& c) { (void)c;     Value x_112802 = c[0]; Value t272503 = c[1]; if (t272503.undef()) t272503 = Value(0.0); Value a2_112803 = t272503; Value t272504 = c[2]; if (t272504.undef()) t272504 = Value(1.0); Value b_112804 = t272504; 
return (less(x_112802, a2_112803, 0) ? a2_112803 : (less(x_112802, b_112804, 1) ? b_112804 : x_112802));
}
// dry 168366
Value w19824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113687 = c[0]; Value v_113688 = c[1]; Value i_113689 = c[2]; 
Value g_113690 = ({ const Value t275937 = get(self, NM(3876), SITE(182812)); invoke(t275937, NM(4223), SITE(182813), nullptr, uint32_t(0)); }); Value w_113691 = get(self, NM(515), SITE(182814)); Value s2_113692 = get(self, NM(1912), SITE(182815)); Value R6_113693 = ({ const Value t275939 = self; Value t275938 = get(t275939, NM(4258), SITE(182816)); if (!truthy(t275938)) { t275938 = construct(G.Refuel_5532, nullptr, uint32_t(0)); set(t275939, NM(4258), t275938, SITE(182817)); } t275938; });
if (!equal(get(self, NM(4259), SITE(182818)), i_113689)) {
{
(void)({ const Value t275940 = i_113689; set(self, NM(4259), t275940, SITE(182819)); t275940; });
(void)({ const Value t275941 = R6_113693; invoke(t275941, NM(478), SITE(182820), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_113690, NM(677), SITE(182821)), Value(0.0))) {
return Value(false);
}
Value c2_113694 = get(self, NM(1102), SITE(182822));
if ((((!truthy(c2_113694) || !equal(get(c2_113694, NM(4), SITE(182823)), w_113691)) || less(s2_113692, Value((num(get(c2_113694, NM(123), SITE(182824))) - 50.0)), 0)) || (truthy(get(c2_113694, NM(81), SITE(182829))) ? less(s2_113692, Value(({ Value t275942 = get(get(c2_113694, NM(81), SITE(182825)), NM(103), SITE(182826)); (num(t275942) - num(get(G.STOP_1423, NM(123), SITE(182827)))); })), 1) : less(s2_113692, add(get(c2_113694, NM(123), SITE(182828)), Value(5000.0)), 1)))) {
{
Value at19_113696 = ({ const Value t275943 = w_113691; ({ const Value t275944[] = {add(s2_113692, get(G.STOP_1423, NM(123), SITE(182830))), TX(54)}; invoke(t275943, NM(656), SITE(182831), t275944, uint32_t(2)); }); });
(void)(c2_113694 = ({ const Value t275948 = made(SHAPE(2762), {w_113691, s2_113692, at19_113696, ({ const Value t275947 = at19_113696; !truthy(t275947) ? t275947 : ({ const Value t275945 = w_113691; ({ const Value t275946[] = {add(get(at19_113696, NM(103), SITE(182832)), Value(1.0)), TX(54)}; invoke(t275945, NM(656), SITE(182833), t275946, uint32_t(2)); }); }); })}); set(self, NM(1102), t275948, SITE(182834)); t275948; }));
}
}
Value D11_113695 = get(self, NM(1107), SITE(182835));
return ({ const Value t275949 = R6_113693; ({ const Value t275950[] = {made(SHAPE(2763), {s2_113692, v_113688, get(c2_113694, NM(81), SITE(182836)), get(c2_113694, NM(1449), SITE(182837)), get(t_113687, NM(2628), SITE(182838)), get(t_113687, NM(2596), SITE(182839)), ({ const Value t275951 = get(self, NM(3876), SITE(182840)); invoke(t275951, NM(752), SITE(182841), nullptr, uint32_t(0)); }), get(D11_113695, NM(610), SITE(182842)), get(D11_113695, NM(638), SITE(182843)), ({ const Value t275966 = ({ const Value t275958 = ({ const Value t275957 = ({ const Value t275956 = ({ const Value t275955 = ({ const Value t275954 = ({ const Value t275953 = ({ const Value t275952[] = {get(g_113690, NM(2548), SITE(182844))}; call(G.helps_5527, undefined, t275952, uint32_t(1)); }); !truthy(t275953) ? t275953 : Value(!truthy(get(self, NM(2600), SITE(182845)))); }); !truthy(t275954) ? t275954 : Value(!truthy(get(g_113690, NM(654), SITE(182846)))); }); !truthy(t275955) ? t275955 : Value(!truthy(get(self, NM(1128), SITE(182847)))); }); !truthy(t275956) ? t275956 : Value(!truthy(get(w_113691, NM(457), SITE(182848)))); }); !truthy(t275957) ? t275957 : Value(!truthy(get(self, NM(143), SITE(182849)))); }); !truthy(t275958) ? t275958 : Value(less(v_113688, Value(3.0), 1)); }); !truthy(t275966) ? t275966 : Value(({ Value t275965 = ({ Value t275960; t275960 = ({ const Value t275961 = get(D11_113695, NM(81), SITE(182850)); if (t275961.none()) goto L275959; get(t275961, NM(103), SITE(182851)); }); L275959: t275960; }); equal(t275965, ({ Value t275963; t275963 = ({ const Value t275964 = get(c2_113694, NM(81), SITE(182852)); if (t275964.none()) goto L275962; get(t275964, NM(103), SITE(182853)); }); L275962: t275963; })); })); })})}; invoke(t275949, NM(655), SITE(182854), t275950, uint32_t(1)); }); });
}
// reset 169196
Value w19917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277425 = null; set(self, NM(58), t277425, SITE(184618)); t277425; });
(void)({ const double t277426 = 0.0; set(self, NM(143), Value(t277426), SITE(184619)); t277426; });
(void)({ const double t277427 = 0.0; set(self, NM(296), Value(t277427), SITE(184620)); t277427; });
(void)({ const double t277428 = 0.0; set(self, NM(174), Value(t277428), SITE(184621)); t277428; });
(void)({ const Value t277429 = null; set(self, NM(2664), t277429, SITE(184622)); t277429; });
return undefined;
}
// steer 169696
Value w19979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_114373 = c[0]; 
if (truthy(({ const Value t277993 = ({ const Value t277992 = get(get(self, NM(171), SITE(185136)), NM(1339), SITE(185137)); truthy(t277992) ? t277992 : Value(!equal(get(self, NM(2140), SITE(185138)), Value(0.0))); }); truthy(t277993) ? t277993 : Value((!equal(get(self, NM(1230), SITE(185139)), TX(5130)) && !equal(get(self, NM(1230), SITE(185140)), TX(14843)))); }))) {
return undefined;
}
Value n3_114374 = ({ const Value t277994[] = {add(get(self, NM(753), SITE(185141)), side8_114373), Value(0.0), Value(2.0)}; call(G.clamp39_5612, undefined, t277994, uint32_t(3)); });
if (equal(n3_114374, get(self, NM(753), SITE(185142)))) {
{
(void)({ const Value t277995 = side8_114373; set(self, NM(2784), t277995, SITE(185143)); t277995; });
if (equal(get(self, NM(1230), SITE(185144)), TX(5130))) {
(void)({ const Value t277996 = self; ({ const Value t277997[] = {TX(83)}; invoke(t277996, NM(2356), SITE(185145), t277997, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t277998 = n3_114374; set(self, NM(753), t277998, SITE(185146)); t277998; });
(void)({ const Value t277999 = self; const Value t278001 = get(t277999, NM(2792), SITE(185147)); const double t278002 = double(i32(num(t278001)) | i32((less(side8_114373, Value(0.0), 0) ? 1.0 : 2.0))); set(t277999, NM(2792), Value(t278002), SITE(185148)); t278002; });
if (equal(get(self, NM(1230), SITE(185149)), TX(5130))) {
(void)({ const Value t278003 = self; ({ const Value t278004[] = {(equal(get(self, NM(2792), SITE(185150)), Value(3.0)) ? TX(60) : TX(3021))}; invoke(t278003, NM(2356), SITE(185151), t278004, uint32_t(1)); }); });
}
return undefined;
}
// clutch2 170086
Value w20007(const Call& c) { (void)c;     Value v_114567 = c[0]; 
return Value((less(v_114567, Value(0.2), 0) ? (num(v_114567) * 2.25) : (less(v_114567, Value(0.85), 0) ? (0.45 + (((num(v_114567) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_114567) - 0.85) / 0.75)))));
}
// function 170183
Value w20025(const Call& c) { (void)c;     Value c2_114606 = c[0]; 
return ({ const Value t278575 = c2_114606; ({ const Value t278576[] = {Value(0.0), Value((-1.0))}; invoke(t278575, NM(74), SITE(185637), t278576, uint32_t(2)); }); });
}
// function 170217
Value w20033(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_114622 = c[0]; Value i_114623 = c[1]; 
if ((!truthy(hit3_114618->v) && (std::fabs((num(v_114622) - num(element(get(get(self, NM(456), SITE(185768)), NM(60), SITE(185769)), i_114623)))) > 0.6))) {
(void)(hit3_114618->v = ({ Value t278709 = add(TX(72), i_114623); add(t278709, (less(v_114622, element(get(get(self, NM(456), SITE(185770)), NM(60), SITE(185771)), i_114623), 1) ? TX(2974) : TX(114))); }));
}
return undefined;
}
// function 170523
Value w20059(const Call& c) { (void)c;     Value p_114715 = c[0]; 
return get(p_114715, NM(126), SITE(186009));
}
// bump 171332
Value w20115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_114985 = c[0]; 
Value m3_114986 = get(self, NM(1077), SITE(187039));
if (truthy(({ const Value t279907 = ({ const Value t279906 = get(m3_114986, NM(143), SITE(187040)); truthy(t279906) ? t279906 : Value(!equal(get(get(self, NM(219), SITE(187041)), NM(1913), SITE(187042)), TX(2897))); }); truthy(t279907) ? t279907 : Value(less(Value(std::fabs(num(dv3_114985))), get(self, NM(710), SITE(187043)), 0)); }))) {
return undefined;
}
if (({ Value t279908 = G.WALL6_5223; f5439(m3_114986, t279908, Value(std::fabs(num(dv3_114985))), get(self, NM(3904), SITE(187044))); })) {
({ const Value t279909 = get(self, NM(860), SITE(187045)); const Value t279911 = get(t279909, NM(126), SITE(187046)); const double t279912 = (num(t279911) + 1.0); set(t279909, NM(126), Value(t279912), SITE(187047)); t279912; });
}
return undefined;
}
// lines 172212
Value w20150(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14940)}), listed({TX(2651), TX(14941), TX(14942)}), listed({TX(2651), TX(14943), TX(14942)}), listed({TX(2), TX(14944)}), listed({TX(2651), TX(14945), TX(14946)}), listed({TX(2651), TX(14947), TX(113)}), listed({TX(2), TX(14948)}), listed({TX(14949), TX(14950), TX(14048)}), listed({TX(2651), TX(14951), TX(14952)}), listed({TX(2651), TX(14953), TX(117)}), listed({TX(14949), TX(14954), TX(14048)}), listed({TX(2651), TX(14955), TX(4260)})});
}
// with 172409
Value w20207(const Call& c) { (void)c;      
return made(SHAPE(2806), {TX(15166)});
}
// act 172475
Value w20226(const Call& c) { (void)c;     Value x_115188 = c[0]; Value k_115189 = c[1]; 
if (equal(k_115189, TX(52))) {
(void)({ Value t280364 = get(x_115188, NM(116), SITE(187629)); ({ const double t280363 = ({ const double t280362 = 1.0; set(get(x_115188, NM(116), SITE(187627)), NM(4338), Value(t280362), SITE(187628)); t280362; }); set(t280364, NM(2229), Value(t280363), SITE(187630)); t280363; }); });
}
return undefined;
}
// only 172778
Value w20320(const Call& c) { (void)c;     Value x_115277 = c[0]; 
return Value(equal(get(get(x_115277, NM(116), SITE(187720)), NM(142), SITE(187721)), TX(3238)));
}
// function 173061
Value w20395(const Call& c) { (void)c;     Value x_115351 = c[0]; 
return get(get(x_115351, NM(116), SITE(187865)), NM(100), SITE(187866));
}
// ours2 173695
Value w20458(const Call& c) { Globals& G = *now_; (void)c;     Value i_115446 = c[0]; Value lent2_115447 = c[1]; 
return ({ const Value t280575 = ({ const bool t280573 = !truthy(lent2_115447); !t280573 ? Value(t280573) : ({ const Value t280572[] = {i_115446}; call(G.given_5774, undefined, t280572, uint32_t(1)); }); }); truthy(t280575) ? t280575 : ({ const Value t280574[] = {i_115446}; call(G.carName_5773, undefined, t280574, uint32_t(1)); }); });
}
// function 174105
Value w20572(const Call& c) { (void)c;     Value q2_115658 = c[0]; 
return get(q2_115658, NM(758), SITE(188226));
}
// function 174350
Value w20595(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115688 = c[0]; 
return ({ const Value t281039 = ({ const Value t281038 = ({ const Value t281037[] = {q2_115688}; call(G.wet5_5922, undefined, t281037, uint32_t(1)); }); truthy(t281038) ? t281038 : Value(equal(get(q2_115688, NM(532), SITE(188274)), Value(30.0))); }); truthy(t281039) ? t281039 : Value(equal(get(q2_115688, NM(532), SITE(188275)), Value(22.0))); });
}
// function 174800
Value w20733(const Call& c) { (void)c;   const Value c2_115862 = c.fn->held_()[0];  Value g_115865 = c[0]; 
return Value(({ Value t281473 = get(g_115865, NM(1146), SITE(188619)); !equal(t281473, get(c2_115862, NM(80), SITE(188620))); }));
}
// mixture 175002
Value w20750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115943 = c[0]; Value id_115944 = c[1]; Value k_115945 = c[2]; Value who3_115946 = c[3]; 
(void)({ const Value t281789[] = {s2_115943}; call(G.free2_5944, undefined, t281789, uint32_t(1)); });
Value c2_115947 = ({ const Value t281790[] = {s2_115943, id_115944}; call(G.own8_5871, undefined, t281790, uint32_t(2)); }); Value q2_115948 = ({ const Value t281791[] = {s2_115943, c2_115947, who3_115946}; call(G.mixJob_5951, undefined, t281791, uint32_t(3)); });
(void)({ const Value t281792[] = {Value(!truthy(({ Value t281794; t281794 = ({ const Value t281795 = c2_115947; if (t281795.none()) goto L281793; get(t281795, NM(2161), SITE(188835)); }); L281793: t281794; }))), TX(16107)}; call(G.need2_5943, undefined, t281792, uint32_t(2)); });
(void)({ const Value t281796[] = {({ const Value t281807 = ({ const Value t281801 = ({ const Value t281798 = c2_115947; !truthy(t281798) ? t281798 : ({ const Value t281797[] = {s2_115943, c2_115947}; call(G.ready6_5868, undefined, t281797, uint32_t(2)); }); }); !truthy(t281801) ? t281801 : ({ const Value t281799 = listed({TX(15160), TX(14433)}); ({ const Value t281800[] = {k_115945}; invoke(t281799, NM(443), SITE(188836), t281800, uint32_t(1)); }); }); }); !truthy(t281807) ? t281807 : Value(!truthy(({ const Value t281806 = ({ const bool t281805 = equal(({ Value t281803; t281803 = ({ const Value t281804 = get(c2_115947, NM(845), SITE(188837)); if (t281804.none()) goto L281802; get(t281804, NM(152), SITE(188838)); }); L281802: t281803; }), k_115945); !t281805 ? Value(t281805) : get(get(c2_115947, NM(845), SITE(188839)), NM(1336), SITE(188840)); }); !truthy(t281806) ? t281806 : get(get(c2_115947, NM(845), SITE(188841)), NM(2251), SITE(188842)); }))); }), TX(16108)}; call(G.need2_5943, undefined, t281796, uint32_t(2)); });
(void)({ const Value t281808[] = {s2_115943, get(q2_115948, NM(758), SITE(188843))}; call(G.cash_5946, undefined, t281808, uint32_t(2)); });
if (equal(who3_115946, TX(3155))) {
{
(void)({ const Value t281809[] = {s2_115943}; call(G.evening_5945, undefined, t281809, uint32_t(1)); });
(void)({ const Value t281812 = ({ const Value t281810[] = {({ Value t281811 = get(s2_115943, NM(260), SITE(188844)); add(t281811, Value(((100.0 - num(get(s2_115943, NM(260), SITE(188845)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t281810, uint32_t(3)); }); set(s2_115943, NM(260), t281812, SITE(188846)); t281812; });
}
}
if (truthy(get(q2_115948, NM(758), SITE(188847)))) {
(void)f5774(s2_115943, Value((-num(get(q2_115948, NM(758), SITE(188848))))), TX(3206));
}
(void)({ const Value t281814 = made(SHAPE(2839), {k_115945, Value(!truthy(({ const Value t281813[] = {s2_115943, get(q2_115948, NM(1134), SITE(188849))}; call(G.hit_5763, undefined, t281813, uint32_t(2)); }))), Value((equal(who3_115946, TX(3161)) || !!truthy(get(c2_115947, NM(2066), SITE(188850)))))}); set(c2_115947, NM(845), t281814, SITE(188851)); t281814; });
return undefined;
}
// clampDial 175964
Value w20843(const Call& c) { Globals& G = *now_; (void)c;     Value e_116158 = c[0]; Value v_116159 = c[1]; 
Value c2_116160 = ({ Value t282562 = G.CLASSES_5803; element(t282562, get(e_116158, NM(2310), SITE(189460))); });
return ({ const Value t282563[] = {(truthy(({ const Value t282565 = c2_116160; !truthy(t282565) ? t282565 : Value(equal(get(e_116158, NM(1458), SITE(189463)), Value(2.0))); })) ? ({ const Value t282564[] = {v_116159, get(c2_116160, NM(319), SITE(189461)), get(c2_116160, NM(320), SITE(189462))}; call(G.clamp43_5752, undefined, t282564, uint32_t(3)); }) : v_116159)}; call(G.r2_5753, undefined, t282563, uint32_t(1)); });
}
// function 176630
Value w20886(const Call& c) { (void)c;   const Value s2_116246 = c.fn->held_()[0];  Value k_116252 = c[0]; 
return made(SHAPE(2324), {k_116252, f5871(s2_116246, k_116252)});
}
// function 176707
Value w20918(const Call& c) { (void)c;     Value x_116335 = c[0]; Value y_116336 = c[1]; 
return Value(({ Value t283308 = ({ const Value t283306 = get(y_116336, NM(2201), SITE(190248)); truthy(t283306) ? t283306 : Value(0.0); }); (num(t283308) - num(({ const Value t283307 = get(x_116335, NM(2201), SITE(190249)); truthy(t283307) ? t283307 : Value(0.0); }))); }));
}
// function 176723
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     const Value t283375 = listOf(c[0]); Value k_116357 = element(t283375, 0.0); Value v_116358 = element(t283375, 1.0); 
return listed({({ const Value t283376[] = {k_116357}; call(G.cap3_5830, undefined, t283376, uint32_t(1)); }), ({ const Value t283377[] = {v_116358}; call(G.plus_5835, undefined, t283377, uint32_t(1)); })});
}
// function 176775
Value w20982(const Call& c) { (void)c;     Value x_116438 = c[0]; 
return ({ const Value t283810 = ({ const Value t283806 = ({ const Value t283805 = get(x_116438, NM(779), SITE(190731)); !truthy(t283805) ? t283805 : Value(!truthy(get(get(x_116438, NM(779), SITE(190732)), NM(1128), SITE(190733)))); }); !truthy(t283806) ? t283806 : Value(!truthy(get(get(x_116438, NM(779), SITE(190734)), NM(127), SITE(190735)))); }); !truthy(t283810) ? t283810 : ({ const bool t283809 = !truthy(get(get(x_116438, NM(302), SITE(190736)), NM(442), SITE(190737))); t283809 ? Value(t283809) : ({ const Value t283807 = regex(TX(16328), ""); ({ const Value t283808[] = {get(get(x_116438, NM(302), SITE(190738)), NM(442), SITE(190739))}; invoke(t283807, NM(72), SITE(190740), t283808, uint32_t(1)); }); }); }); });
}
// function 176806
Value w21003(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116470 = c.fn->held_()[0];  Value k2_116481 = c[0]; 
return (equal(k2_116481, TX(280)) ? ({ const Value t283979[] = {get(c2_116470, NM(532), SITE(190937)), TX(16679), get(G.SAW_5938, NM(390), SITE(190938))}; call(G.by2_5784, undefined, t283979, uint32_t(3)); }) : element(G.SAW_5938, k2_116481));
}
// at 179684
Value w21428(const Call& c) { (void)c;   const Value h4_117491 = c.fn->held_()[0]; const Value k_117490 = c.fn->held_()[1];  Value t_117493 = c[0]; 
return made(SHAPE(2953), {({ const Value t286630 = h4_117491; ({ const Value t286631[] = {t_117493}; invoke(t286630, NM(81), SITE(193460), t286631, uint32_t(1)); }); }), listed({({ const Value t286632 = k_117490; ({ const Value t286633[] = {t_117493}; invoke(t286632, NM(81), SITE(193461), t286633, uint32_t(1)); }); })})});
}
// LOW 179760
Value w21473(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6174);
}
// state 179768
Value w21481(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6187;
}
// function 180892
Value w21573(const Call& c) { (void)c;     Value c2_117754 = c[0]; 
return ({ const Value t287413 = c2_117754; ({ const Value t287414[] = {TX(4096), Value(function(w21574, "", 1, {c2_117754}, 2))}; invoke(t287413, NM(2445), SITE(194020), t287414, uint32_t(2)); }); });
}
// view 181797
Value w21745(const Call& c) { Globals& G = *now_; (void)c;   const double a2_118208 = num(c.fn->held_()[0]);  Value t_118214 = c[0]; 
return listed({Value((a2_118208 + 0.9)), Value(1.15), ({ const Value t288729[] = {Value(1.35), Value(1.6), ({ const Value t288730[] = {t_118214, Value(0.0), Value(5.0)}; call(G.S37_6242, undefined, t288730, uint32_t(3)); })}; call(G.mix24_6237, undefined, t288729, uint32_t(3)); })});
}
// long2 183298
Value w21833(const Call& c) { (void)c;     Value w_118431 = restArgs(c, 0); 
return ({ const Value t289049 = global(NM(14), SITE(195098)); ({ Arr* t289050 = array(1); spread(t289050, ({ const Value t289051 = w_118431; ({ const Value t289052[] = {Value(function(w21834, "", 1, {}, 2))}; invoke(t289051, NM(16), SITE(195099), t289052, uint32_t(1)); }); })); const Value t289050r = invoke(t289049, NM(130), SITE(195100), t289050->a, uint32_t(t289050->n)); keep(t289050); t289050r; }); });
}
// function 183551
Value w21915(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118656 = c[0]; 
const Value t289628 = c2_118656; needObject(t289628); Value P15_118657 = get(t289628, NM(892), SITE(195561)); Value g_118658 = ({ const Value t289629[] = {get(c2_118656, NM(1128), SITE(195562)), Value((num(get(P15_118657, NM(12), SITE(195563))) - 0.5))}; construct(G.Way2_6083, t289629, uint32_t(2)); }); Value h4_118659 = ({ const Value t289630[] = {TX(3161), get(P15_118657, NM(690), SITE(195564))}; construct(G.Way2_6083, t289630, uint32_t(2)); }); Value a2_118660 = get(P15_118657, NM(4425), SITE(195565));
(void)({ const Value t289633 = ({ const Value t289631 = g_118658; ({ const Value t289632[] = {a2_118660, Value(1.35)}; invoke(t289631, NM(1136), SITE(195566), t289632, uint32_t(2)); }); }); ({ const Value t289634[] = {Value(1.0)}; invoke(t289633, NM(169), SITE(195567), t289634, uint32_t(1)); }); });
Value t0_118661 = get(g_118658, NM(174), SITE(195568));
(void)({ const Value t289643 = ({ const Value t289641 = ({ const Value t289639 = ({ const Value t289637 = ({ const Value t289635 = g_118658; ({ const Value t289636[] = {TX(635), Value(3.0)}; invoke(t289635, NM(1140), SITE(195569), t289636, uint32_t(2)); }); }); ({ const Value t289638[] = {TX(1386), Value(0.8)}; invoke(t289637, NM(1140), SITE(195570), t289638, uint32_t(2)); }); }); ({ const Value t289640[] = {TX(1199), Value(3.0)}; invoke(t289639, NM(1140), SITE(195571), t289640, uint32_t(2)); }); }); ({ const Value t289642[] = {Value((num(get(P15_118657, NM(12), SITE(195572))) - 0.5)), Value(1.35)}; invoke(t289641, NM(1136), SITE(195573), t289642, uint32_t(2)); }); }); ({ const Value t289644[] = {Value(1.0)}; invoke(t289643, NM(101), SITE(195574), t289644, uint32_t(1)); }); });
(void)({ const Value t289653 = ({ const Value t289651 = ({ const Value t289649 = ({ const Value t289647 = ({ const Value t289645 = h4_118659; ({ const Value t289646[] = {Value((num(t0_118661) - 0.3))}; invoke(t289645, NM(1151), SITE(195575), t289646, uint32_t(1)); }); }); ({ const Value t289648[] = {Value((-1.0))}; invoke(t289647, NM(169), SITE(195576), t289648, uint32_t(1)); }); }); ({ const Value t289650[] = {TX(1400), Value(3.0)}; invoke(t289649, NM(1140), SITE(195577), t289650, uint32_t(2)); }); }); ({ const Value t289652[] = {TX(1380), Value(4.2), made(SHAPE(185), {TX(4621), TX(881)})}; invoke(t289651, NM(1140), SITE(195578), t289652, uint32_t(3)); }); }); invoke(t289653, NM(101), SITE(195579), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t289654[] = {g_118658, h4_118659}; call(G.long2_6330, undefined, t289654, uint32_t(2)); }), listed({listed({add(t0_118661, Value(0.2)), TX(3637), TX(17261)}), listed({add(t0_118661, Value(3.2)), TX(3161), TX(17286)})}), Value(array()), Value(function(w21916, "at", 1, {h4_118659, g_118658}, 2))});
}
// function 184488
Value w22050(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_119013 = c[0]; 
return Value(({ Value t290759 = element(l_119013, 1.0); !equal(t290759, ({ const Value t290758[] = {get(self, NM(647), SITE(196618))}; call(G.HOST_6373, undefined, t290758, uint32_t(1)); })); }));
}
// w 184634
Value w22073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t291030 = ({ const Value t291029 = ({ Value t291024; t291024 = ({ const Value t291025 = get(self, NM(103), SITE(196886)); if (t291025.none()) goto L291023; get(t291025, NM(4), SITE(196887)); }); L291023: t291024; }); truthy(t291029) ? t291029 : ({ Value t291027; t291027 = ({ const Value t291028 = get(self, NM(111), SITE(196888)); if (t291028.none()) goto L291026; element(t291028, 0.0); }); L291026: t291027; }); }); truthy(t291030) ? t291030 : Value(0.0); });
}
// function 185009
Value w22141(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119307 = c[0]; 
return ({ const Value t291826[] = {p2_119307, made(SHAPE(3039), {Value(1.0)})}; call(G.mug_2465, undefined, t291826, uint32_t(2)); });
}
// function 185434
Value w22234(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119527 = c[0]; 
return ({ const Value t292371 = p3_119527; ({ const Value t292372[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6398, G.INK15_6385, Value(0.005)}; invoke(t292371, NM(61), SITE(198194), t292372, uint32_t(7)); }); });
}
// ring5 185692
Value w22257(const Call& c) { (void)c;     Value p_119578 = c[0]; Value x_119579 = c[1]; Value y_119580 = c[2]; Value d_119581 = c[3]; Value u_119582 = c[4]; 
(void)({ const Value t292476 = p_119578; ({ const Value t292477[] = {Value((num(x_119579) - 3.0)), Value((num(y_119580) - 1.3)), Value(6.0), Value(4.0), TX(1836), Value(0.0)}; invoke(t292476, NM(61), SITE(198261), t292477, uint32_t(6)); }); });
(void)({ const Value t292478 = p_119578; ({ const Value t292479[] = {x_119579, y_119580, Value(function(w22258, "", 1, {u_119582, d_119581}, 2))}; invoke(t292478, NM(638), SITE(198262), t292479, uint32_t(3)); }); });
return undefined;
}
// function 186438
Value w22378(const Call& c) { (void)c;   const Value a2_120033 = c.fn->held_()[0];  Value p2_120037 = c[0]; 
for (Walk t293591(listed({Value((-0.6)), Value(0.6)})); t293591.next();) { Value s2_120038 = t293591.now();
(void)({ const Value t293592 = p2_120037; ({ const Value t293593[] = {add(a2_120033, s2_120038), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t293592, NM(470), SITE(198936), t293593, uint32_t(6)); }); });
}
return undefined;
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
// function 187538
Value w22504(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_120616 = c[0]; 
return ({ const Value t295248 = self; ({ const Value t295249[] = {p3_120616, Value(true)}; invoke(t295248, NM(717), SITE(200339), t295249, uint32_t(2)); }); });
}
// function 187638
Value w22528(const Call& c) { (void)c;     Value q2_120702 = c[0]; 
return element(q2_120702, 1.0);
}
// block 188008
Value w22574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120844 = c[0]; Value a2_120845 = c[1]; Value b_120846 = c[2]; 
(void)({ const Value t295819 = p_120844; ({ const Value t295820[] = {Value((num(a2_120845) - 0.08)), b_120846, Value(0.16), Value(0.07), ({ const Value t295821 = p_120844; ({ const Value t295822[] = {Value(0.0), b_120846, Value(0.0), add(b_120846, Value(0.07)), listed({Value(0.0), TX(4544)}), listed({Value(1.0), TX(17793)})}; invoke(t295821, NM(127), SITE(200771), t295822, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t295819, NM(61), SITE(200772), t295820, uint32_t(8)); }); });
(void)({ const Value t295823 = p_120844; ({ const Value t295824[] = {listed({listed({Value((num(a2_120845) - 0.08)), add(b_120846, Value(0.055))}), listed({Value((num(a2_120845) - 0.03)), add(b_120846, Value(0.07))})}), TX(17714), Value(0.0014)}; invoke(t295823, NM(117), SITE(200773), t295824, uint32_t(3)); }); });
(void)({ const Value t295825 = p_120844; ({ const Value t295826[] = {listed({listed({add(a2_120845, Value(0.08)), add(b_120846, Value(0.055))}), listed({add(a2_120845, Value(0.03)), add(b_120846, Value(0.07))})}), TX(17714), Value(0.0014)}; invoke(t295825, NM(117), SITE(200774), t295826, uint32_t(3)); }); });
for (Walk t295827(listed({Value((-0.042)), Value(0.042)})); t295827.next();) { Value d_120847 = t295827.now();
(void)({ const Value t295828 = p_120844; ({ const Value t295829[] = {Value((num(add(a2_120845, d_120847)) - 0.003)), b_120846, Value(0.006), Value(0.07), TX(4133), Value(0.0)}; invoke(t295828, NM(61), SITE(200775), t295829, uint32_t(6)); }); });
}
(void)({ const Value t295830 = self; ({ const Value t295831[] = {p_120844, TX(17794), a2_120845, add(b_120846, Value(0.024)), Value(0.024), Value(0.07), TX(4920), Value(700.0)}; invoke(t295830, NM(39), SITE(200776), t295831, uint32_t(8)); }); });
return undefined;
}
// grip 188084
Value w22589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120890 = c[0]; Value a2_120891 = c[1]; 
if (((({ double t295952 = (num(get(a2_120891, NM(8), SITE(200863))) - 0.156); (t295952 > G.TOP15_6530); }) || ({ Value t295953 = get(a2_120891, NM(7), SITE(200864)); less(t295953, Value((G.TIN6_6529 - 0.1)), 0); })) || ({ Value t295954 = get(a2_120891, NM(7), SITE(200865)); less(t295954, Value((G.TIN6_6529 + 0.1)), 1); }))) {
(void)({ const Value t295955 = self; ({ const Value t295956[] = {p_120890, a2_120891}; invoke(t295955, NM(1576), SITE(200866), t295956, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120891, NM(737), SITE(200867)))), TX(1963))) {
{
(void)({ const Value t295957 = get(p_120890, NM(7), SITE(200868)); invoke(t295957, NM(35), SITE(200869), nullptr, uint32_t(0)); });
(void)({ const Value t295958 = get(p_120890, NM(7), SITE(200870)); invoke(t295958, NM(119), SITE(200871), nullptr, uint32_t(0)); });
(void)({ const Value t295959 = get(p_120890, NM(7), SITE(200872)); ({ const Value t295960[] = {Value((-1.0)), Value((G.TOP15_6530 + 0.004)), Value(4.0), Value(1.0)}; invoke(t295959, NM(120), SITE(200873), t295960, uint32_t(4)); }); });
(void)({ const Value t295961 = get(p_120890, NM(7), SITE(200874)); invoke(t295961, NM(121), SITE(200875), nullptr, uint32_t(0)); });
(void)({ const Value t295962 = self; ({ const Value t295963[] = {p_120890, a2_120891}; invoke(t295962, NM(1576), SITE(200876), t295963, uint32_t(2)); }); });
(void)({ const Value t295964 = get(p_120890, NM(7), SITE(200877)); invoke(t295964, NM(40), SITE(200878), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// live 189319
Value w22764(const Call& c) { (void)c;      
return Value(0.0);
}
// function 189668
Value w22825(const Call& c) { (void)c;     Value p3_121708 = c[0]; 
(void)({ const Value t298053 = p3_121708; ({ const Value t298054[] = {TX(18060), TX(4666)}; invoke(t298053, NM(473), SITE(201799), t298054, uint32_t(2)); }); });
(void)({ const Value t298055 = p3_121708; ({ const Value t298056[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4667), Value(0.026)}; invoke(t298055, NM(117), SITE(201800), t298056, uint32_t(3)); }); });
return undefined;
}
// at19 189855
Value w22860(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_121799 = c.fn->held_()[0];  Value f3_121801 = c[0]; 
return ({ const Value t298298 = p_121799; ({ const Value t298299[] = {Value(0.0), get(self, NM(368), SITE(201994)), f3_121801}; invoke(t298298, NM(81), SITE(201995), t298299, uint32_t(3)); }); });
}
// function 190269
Value w22893(const Call& c) { (void)c;   const Value x02_121951 = c.fn->held_()[0]; const Value x12_121953 = c.fn->held_()[1]; const Value y02_121952 = c.fn->held_()[2]; const Value y12_121954 = c.fn->held_()[3]; const Value sag_121955 = c.fn->held_()[4];  Value __121960 = c[0]; Value i_121961 = c[1]; 
return f22892((num(i_121961) / 20.0), x02_121951, x12_121953, y02_121952, y12_121954, sag_121955);
}
// function 190365
Value w22908(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122035 = c[0]; 
(void)({ const Value t298725 = p2_122035; ({ const Value t298726[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18173), G.INK22_6622, Value(0.01)}; invoke(t298725, NM(61), SITE(202184), t298726, uint32_t(7)); }); });
(void)({ const Value t298727 = p2_122035; ({ const Value t298728[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4786), Value(0.0)}; invoke(t298727, NM(61), SITE(202185), t298728, uint32_t(6)); }); });
return undefined;
}
// back 190676
Value w22966(const Call& c) { Globals& G = *now_; (void)c;     Value p_122172 = c[0]; Value w_122173 = c[1]; Value h4_122174 = c[2]; 
(void)({ const Value t299168[] = {p_122172, w_122173, h4_122174, made(SHAPE(3143), {listed({TX(5034), TX(18248)}), listed({TX(18249), TX(18250)}), TX(18251), TX(18252), Value(0.7), Value(0.2)})}; call(G.strip3_6659, undefined, t299168, uint32_t(4)); });
(void)({ const Value t299169[] = {p_122172, Value(4.5), Value(0.42)}; call(G.eye4_6636, undefined, t299169, uint32_t(3)); });
(void)({ const Value t299170[] = {p_122172, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6637, undefined, t299170, uint32_t(4)); });
(void)({ const Value t299171[] = {p_122172, w_122173, Value((-0.42)), TX(18200), TX(18201), Value(30.0)}; call(G.grass2_6630, undefined, t299171, uint32_t(6)); });
return undefined;
}
// tower 190764
Value w22982(const Call& c) { (void)c;      
return made(SHAPE(3149), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(5031), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22983, "back", 3, {}, 2)), Value(function(w22984, "live", 3, {}, 2)), Value(function(w22985, "over", 1, {}, 2))});
}
// back 190989
Value w23021(const Call& c) { Globals& G = *now_; (void)c;     Value p_122290 = c[0]; Value w_122291 = c[1]; Value h4_122292 = c[2]; 
(void)({ const Value t299588[] = {p_122290, w_122291, h4_122292, ({ Obj* t299589 = object(5); copyInto(t299589, G.NIGHTFIELD_6664); t299589->put(NM(2525), Value(1.0)); t299589->put(NM(2526), Value(5.2)); t299589->put(NM(2527), Value(0.42)); t299589->put(NM(507), listed({Value(10.0), Value(0.0)})); Value{t299589}; })}; call(G.strip3_6659, undefined, t299588, uint32_t(4)); });
(void)({ const Value t299590 = p_122290; ({ const Value t299591[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18243), Value(0.0)}; invoke(t299590, NM(61), SITE(202580), t299591, uint32_t(6)); }); });
(void)({ const Value t299592 = p_122290; ({ const Value t299593[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5932), Value(0.05)}; invoke(t299592, NM(496), SITE(202581), t299593, uint32_t(3)); }); });
(void)({ const Value t299594 = p_122290; ({ const Value t299595[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5879), G.INK22_6622, Value(0.03)}; invoke(t299594, NM(61), SITE(202582), t299595, uint32_t(7)); }); });
{ double i_122293 = 0.0;
for (; (i_122293 < 4.0); (i_122293 = (i_122293 + 1.0))) {
(void)({ const Value t299597 = p_122290; ({ const Value t299598[] = {Value(4.42), Value((1.44 - (i_122293 * 0.15))), Value(0.045), ((i_122293 == 3.0) ? TX(18336) : TX(18337)), Value(0.0)}; invoke(t299597, NM(171), SITE(202583), t299598, uint32_t(5)); }); });
} }
return undefined;
}
// over 191095
Value w23041(const Call& c) { (void)c;     Value p_122339 = c[0]; 
(void)({ const Value t299736 = p_122339; ({ const Value t299737[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4786), Value(0.015)}; invoke(t299736, NM(117), SITE(202638), t299737, uint32_t(3)); }); });
(void)({ const Value t299738 = p_122339; ({ const Value t299739[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t299738, NM(470), SITE(202639), t299739, uint32_t(5)); }); });
(void)({ const Value t299740 = p_122339; ({ const Value t299741[] = {Value(1.6), Value(2.36), Value(0.045), TX(17568), Value(0.0)}; invoke(t299740, NM(171), SITE(202640), t299741, uint32_t(5)); }); });
return undefined;
}
// function 191246
Value w23063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122395 = c[0]; 
return ({ const Value t299937[] = {p2_122395, Value(2.0)}; call(G.lying_2438, undefined, t299937, uint32_t(2)); });
}
// over 191792
Value w23164(const Call& c) { (void)c;     Value p_122719 = c[0]; Value t_122720 = c[1]; Value q3_122721 = c[2]; 
return ({ const Value t300737 = p_122719; ({ const Value t300738[] = {Value(1.36), Value((num(get(q3_122721, NM(552), SITE(203099))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t300737, NM(470), SITE(203100), t300738, uint32_t(5)); }); });
}
// live 191863
Value w23182(const Call& c) { Globals& G = *now_; (void)c;     Value p_122775 = c[0]; Value t_122776 = c[1]; Value q3_122777 = c[2]; 
double y_122778 = (num(get(q3_122777, NM(552), SITE(203147))) * 0.44);
(void)({ const Value t300840 = p_122775; ({ const Value t300841[] = {Value((-0.1)), Value(y_122778), Value(function(w23183, "", 1, {}, 2)), Value(0.02)}; invoke(t300840, NM(638), SITE(203148), t300841, uint32_t(4)); }); });
(void)({ const Value t300842 = p_122775; ({ const Value t300843[] = {listed({listed({Value(0.4), Value((y_122778 + 0.07))}), listed({Value(0.405), Value((num(get(q3_122777, NM(552), SITE(203149))) * 0.7))})}), TX(4333), Value(0.012)}; invoke(t300842, NM(117), SITE(203150), t300843, uint32_t(3)); }); });
(void)f6786(p_122775, TX(5017), Value(0.14), Value((y_122778 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6675, NM(2214), SITE(203151)));
(void)({ const Value t300844 = p_122775; ({ const Value t300845[] = {listed({listed({Value((-0.1)), Value((y_122778 - 0.32))}), listed({Value(0.12), Value((y_122778 - 0.19))}), listed({Value(0.1), Value((y_122778 - 0.1))}), listed({Value((-0.1)), Value((y_122778 - 0.16))})}), TX(4996), G.INK22_6622, Value(0.003)}; invoke(t300844, NM(124), SITE(203152), t300845, uint32_t(4)); }); });
(void)f6786(p_122775, TX(5017), Value(0.62), Value((y_122778 + 0.24)), Value(0.64), 1.0, ({ Obj* t300846 = object(2); copyInto(t300846, get(G.CUFF_6675, NM(2214), SITE(203153))); t300846->put(NM(370), Value((-1.0))); Value{t300846}; }));
(void)({ const Value t300847 = p_122775; ({ const Value t300848[] = {Value(0.415), Value(((num(get(q3_122777, NM(552), SITE(203154))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4333), G.INK22_6622, Value(0.002), Value(0.001)}; invoke(t300847, NM(61), SITE(203155), t300848, uint32_t(8)); }); });
(void)({ const Value t300849[] = {p_122775, t_122776, Value(0.9), get(q3_122777, NM(552), SITE(203156)), Value(26.0)}; call(G.drops2_6644, undefined, t300849, uint32_t(5)); });
return undefined;
}
// live 191902
Value w23190(const Call& c) { Globals& G = *now_; (void)c;     Value p_122797 = c[0]; Value t_122798 = c[1]; Value q3_122799 = c[2]; 
double y_122800 = (num(get(q3_122799, NM(552), SITE(203184))) * 0.22); bool fence_122801 = (equal(get(q3_122799, NM(1137), SITE(203185)), TX(14033)) && less(({ const Value t300905[] = {q3_122799, t_122798}; call(G.now4_6672, undefined, t300905, uint32_t(2)); }), Value(0.4), 1)); Value what_122802 = (equal(get(q3_122799, NM(1137), SITE(203186)), TX(13892)) ? ({ const Value t300906[] = {({ const Value t300907[] = {q3_122799, t_122798}; call(G.now4_6672, undefined, t300907, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6524, undefined, t300906, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300908[] = {p_122797, Value(1.24), Value((y_122800 - 0.1)), Value((-0.12)), Value(function(w23191, "", 1, {}, 2))}; call(G.slipOf_6682, undefined, t300908, uint32_t(5)); });
(void)({ double t300914 = (num(({ const Value t300909[] = {q3_122799, Value(1.25)}; call(G.pit2_6670, undefined, t300909, uint32_t(2)); })) - 0.04); f6778(p_122797, TX(2650), 0.56, Value(t300914), 1.25, made(SHAPE(3208), {t_122798, TX(1379), (fence_122801 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4985), (fence_122801 ? Value(0.0) : Value(function(w23192, "", 2, {}, 2))), ({ const Value t300910 = q3_122799; ({ const Value t300911[] = {TX(2650), t_122798}; invoke(t300910, NM(2515), SITE(203187), t300911, uint32_t(2)); }); }), (fence_122801 ? TX(2) : (truthy(({ const Value t300912 = q3_122799; ({ const Value t300913[] = {TX(2650), t_122798}; invoke(t300912, NM(2515), SITE(203188), t300913, uint32_t(2)); }); })) ? TX(2) : TX(3003))), Value((truthy(what_122802) ? 1.0 : (-0.2))), (truthy(what_122802) ? TX(4958) : TX(4957)), Value((fence_122801 ? (-0.06) : 0.05))})); });
if (truthy(what_122802)) {
(void)({ const Value t300915 = p_122797; ({ const Value t300916[] = {Value(1.52), Value(((y_122800 - 0.02) + (0.3 * (1.0 - num(what_122802))))), Value(function(w23194, "", 1, {}, 2))}; invoke(t300915, NM(638), SITE(203189), t300916, uint32_t(3)); }); });
}
(void)({ const Value t300917[] = {p_122797, t_122798, Value(0.98), Value((num(get(q3_122799, NM(552), SITE(203190))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6619, undefined, t300917, uint32_t(6)); });
return undefined;
}
// live 192176
Value w23248(const Call& c) { Globals& G = *now_; (void)c;     Value p_122974 = c[0]; Value t_122975 = c[1]; Value q3_122976 = c[2]; 
double j_122977 = (truthy(get(q3_122976, NM(757), SITE(203370))) ? 0.0 : ({ double t301325 = (std::fabs(num(({ const Value t301323[] = {Value((num(t_122975) * 7.0))}; call(G.sin12_6625, undefined, t301323, uint32_t(1)); }))) * 0.012); (t301325 * (0.6 + (0.4 * num(({ const Value t301324[] = {Value((num(t_122975) * 0.9))}; call(G.sin12_6625, undefined, t301324, uint32_t(1)); }))))); }));
(void)({ double t301329 = ((num(({ const Value t301326[] = {q3_122976, Value(1.2)}; call(G.pit2_6670, undefined, t301326, uint32_t(2)); })) - 0.12) + j_122977); f6778(p_122974, TX(2652), 0.54, Value(t301329), 1.2, made(SHAPE(3216), {t_122975, TX(1379), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4985), TX(4985), Value(function(w23249, "what", 1, {}, 2)), TX(4958), ((Jmod(num(t_122975), 5.0) < 3.0) ? TX(4938) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t301327 = q3_122976; ({ const Value t301328[] = {TX(2652), t_122975}; invoke(t301327, NM(2515), SITE(203371), t301328, uint32_t(2)); }); }), Value(!truthy(get(q3_122976, NM(757), SITE(203372)))), Value(0.0)})); });
(void)({ const Value t301330 = p_122974; ({ const Value t301331[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122976, NM(552), SITE(203373))) * 0.16)), TX(18486), G.INK22_6622, Value(0.0), Value(0.005)}; invoke(t301330, NM(61), SITE(203374), t301331, uint32_t(8)); }); });
(void)({ const Value t301332 = p_122974; ({ const Value t301333[] = {Value((-0.1)), Value(((num(get(q3_122976, NM(552), SITE(203375))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5879), Value(0.0)}; invoke(t301332, NM(61), SITE(203376), t301333, uint32_t(6)); }); });
return undefined;
}
// function 192217
Value w23254(const Call& c) { Globals& G = *now_; (void)c;     Value p_122997 = c[0]; Value w_122998 = c[1]; Value h4_122999 = c[2]; 
(void)({ const Value t301381[] = {p_122997, Value((-0.1)), add(w_122998, Value(0.2)), add(h4_122999, Value(0.2)), TX(17466), Value(0.17)}; call(G.planks3_6598, undefined, t301381, uint32_t(6)); });
(void)({ const Value t301382 = p_122997; ({ const Value t301383[] = {Value((-0.1)), Value((num(h4_122999) * 0.94)), add(w_122998, Value(0.2)), Value(0.2), TX(17854), G.INK22_6622}; invoke(t301382, NM(61), SITE(203405), t301383, uint32_t(6)); }); });
return undefined;
}
// live 193125
Value w23418(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123542 = c.fn->held_()[0]; const Value z_123545 = c.fn->held_()[1]; const Value o_123544 = c.fn->held_()[2];  Value p_123550 = c[0]; Value t_123551 = c[1]; 
if (truthy(get(({ Value t302857 = G.LAND3_6743; element(t302857, get(q2_123542, NM(104), SITE(204600))); }), NM(780), SITE(204601)))) {
(void)({ const Value t302858 = p_123550; ({ const Value t302859[] = {Value(0.0), Value(({ double t302860 = G.FAR16_6711; (t302860 - (G.FAR16_6711 * num(z_123545))); })), Value(function(w23419, "", 1, {q2_123542, t_123551, o_123544}, 2)), Value(0.0), z_123545}; invoke(t302858, NM(638), SITE(204602), t302859, uint32_t(5)); }); });
}
(void)({ const Value t302861 = o_123544; ({ const Value t302862[] = {p_123550, t_123551}; invoke(t302861, NM(780), SITE(204603), t302862, uint32_t(2)); }); });
return undefined;
}
// out 193419
Value w23471(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123695 = c[0]; 
Value W9_123696 = ({ const Value t303185[] = {q2_123695, Value(9.6)}; call(G.fit4_6753, undefined, t303185, uint32_t(2)); }); double c2_123697 = (0.9 + (num(({ const Value t303186[] = {get(q2_123695, NM(1077), SITE(204739))}; call(G.long3_6579, undefined, t303186, uint32_t(1)); })) / 2.0)); Value e_123698 = add(Value(0.9), ({ const Value t303187[] = {get(q2_123695, NM(1077), SITE(204740))}; call(G.long3_6579, undefined, t303187, uint32_t(1)); }));
return ({ const Value t303188[] = {q2_123695, W9_123696, made(SHAPE(3250), {Value(7.5), listed({listed({Value(1.4), TX(5031), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4709), Value((-10.0)), Value(0.6)})}), Value((num(W9_123696) - 1.4)), Value(function(w23472, "back", 1, {W9_123696}, 2)), Value(function(w23473, "live", 2, {W9_123696, q2_123695, Value(c2_123697), e_123698}, 2))})}; call(G.at18_6758, undefined, t303188, uint32_t(3)); });
}
// way 193917
Value w23556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303854 = self; invoke(t303854, NM(2349), SITE(205376), nullptr, uint32_t(0)); });
(void)({ const Value t303855 = listed({TX(3167)}); set(self, NM(81), t303855, SITE(205377)); t303855; });
(void)({ const Value t303856 = get(self, NM(3876), SITE(205378)); ({ const Value t303857[] = {({ const Value t303858 = get(self, NM(670), SITE(205379)); ({ const Value t303859[] = {get(self, NM(103), SITE(205380))}; invoke(t303858, NM(1148), SITE(205381), t303859, uint32_t(1)); }); }), made(SHAPE(3259), {Value(function(w23557, "began", 0, {self}, 2)), Value(function(w23558, "held", 1, {self}, 2)), Value(function(w23559, "done", 1, {self}, 2))})}; invoke(t303856, NM(762), SITE(205382), t303857, uint32_t(2)); }); });
return undefined;
}
// function 194265
Value w23699(const Call& c) { (void)c;     Value g_124170 = c[0]; 
return Value(equal(get(g_124170, NM(107), SITE(206557)), TX(16479)));
}
// function 194482
Value w23742(const Call& c) { Globals& G = *now_; (void)c;     Value o_124247 = c[0]; 
if (!looseEqual(get(o_124247, NM(2675), SITE(206790)), null)) {
{
(void)({ const Value t305219 = o_124247; Value t305218 = get(t305219, NM(1087), SITE(206791)); if (t305218.none()) { t305218 = get(o_124247, NM(2675), SITE(206793)); set(t305219, NM(1087), t305218, SITE(206792)); } t305218; });
(void)eraseName(o_124247, NM(2675));
}
}
return ({ Obj* t305220 = object(2); copyInto(t305220, G.DISPLAY_6807); copyInto(t305220, o_124247); Value{t305220}; });
}
// function 194694
Value w23768(const Call& c) { Globals& G = *now_; (void)c;     Value t_124276 = c[0]; Value sec7_124277 = c[1]; Value who3_124278 = c[2]; 
Value e_124279 = ({ const Value t305348[] = {TX(14090)}; call(G.__6783, undefined, t305348, uint32_t(1)); });
(void)({ const Value t305349[] = {G.capT_6836}; call(global(NM(1335), SITE(206960)), undefined, t305349, uint32_t(1)); });
(void)({ const bool t305350 = !truthy(t_124276); set(e_124279, NM(1167), Value(t305350), SITE(206961)); t305350; });
if (!truthy(t_124276)) {
return undefined;
}
(void)({ const Value t305351 = t_124276; set(e_124279, NM(109), t305351, SITE(206962)); t305351; });
if (truthy(who3_124278)) {
{
Value b_124280 = ({ const Value t305352 = global(NM(5), SITE(206963)); ({ const Value t305353[] = {TX(74)}; invoke(t305352, NM(41), SITE(206964), t305353, uint32_t(1)); }); });
(void)({ const Value t305354 = who3_124278; set(b_124280, NM(109), t305354, SITE(206965)); t305354; });
(void)({ const Value t305355 = e_124279; ({ const Value t305356[] = {b_124280, TX(67)}; invoke(t305355, NM(4516), SITE(206966), t305356, uint32_t(2)); }); });
}
}
(void)(G.capT_6836 = ({ const Value t305357[] = {Value(function(w23769, "", 0, {e_124279}, 2)), Value((num(sec7_124277) * 1000.0))}; call(global(NM(223), SITE(206967)), undefined, t305357, uint32_t(2)); }));
return undefined;
}
// far7 195254
Value w23802(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t305772 = element(G.FULL4_6870, 0.0); Jmax(num(t305772), num(({ const Value t305766 = global(NM(14), SITE(207315)); ({ Arr* t305767 = array(2); t305767->push(element(G.FULL4_6870, 1.0)); spread(t305767, ({ const Value t305770 = listed({({ const Value t305768[] = {TX(5107)}; call(G.__6783, undefined, t305768, uint32_t(1)); }), ({ const Value t305769[] = {TX(5108)}; call(G.__6783, undefined, t305769, uint32_t(1)); })}); ({ const Value t305771[] = {Value(function(w23803, "", 1, {}, 2))}; invoke(t305770, NM(16), SITE(207316), t305771, uint32_t(1)); }); })); const Value t305767r = invoke(t305766, NM(134), SITE(207317), t305767->a, uint32_t(t305767->n)); keep(t305767); t305767r; }); }))); }));
}
// keeps2 195560
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6825 && (std::fabs(num(({ const Value t305981 = get(get(G.host4_6791, NM(219), SITE(207555)), NM(1992), SITE(207556)); truthy(t305981) ? t305981 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6810, NM(2027), SITE(207557)), Value(0.05), 0)) && !truthy(get(get(G.host4_6791, NM(219), SITE(207558)), NM(38), SITE(207559)))));
}
// noBack 195878
Value w23892(const Call& c) { Globals& G = *now_; (void)c;     Value t_124435 = c[0]; 
return Value(((((!!truthy(get(G.S43_6810, NM(1905), SITE(207797))) && equal(get(G.S43_6810, NM(1230), SITE(207798)), TX(52))) && equal(get(t_124435, NM(38), SITE(207799)), Value(0.0))) && !truthy(G.back5_6972)) && !truthy(({ const bool t306262 = equal(get(t_124435, NM(1913), SITE(207800)), Value(0.0)); !t306262 ? Value(t306262) : get(({ const Value t306261[] = {get(t_124435, NM(2634), SITE(207801))}; call(G.beams2_4561, undefined, t306261, uint32_t(1)); }), NM(159), SITE(207802)); }))));
}
// standStill 196018
Value w23930(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124460 = c[0]; 
Value h4_124461 = ((equal(get(G.S43_6810, NM(545), SITE(207929)), TX(3063)) && equal(get(G.S43_6810, NM(1230), SITE(207930)), TX(3063))) ? get(G.tour_7129, NM(2540), SITE(207928)) : null); Value blind_124462 = ({ const bool t306404 = !!truthy(h4_124461); !t306404 ? Value(t306404) : get(G.tour_7129, NM(662), SITE(207931)); }); bool two11_124463 = !!truthy(({ Value t306406; t306406 = ({ const Value t306407 = h4_124461; if (t306407.none()) goto L306405; get(t306407, NM(2609), SITE(207932)); }); L306405: t306406; }));
if ((two11_124463 && !equal(blind_124462, get(G.halt_7001, NM(736), SITE(207933))))) {
{
(void)({ const Value t306408 = blind_124462; set(G.halt_7001, NM(736), t306408, SITE(207934)); t306408; });
(void)({ const Value t306409[] = {(truthy(blind_124462) ? TX(19284) : TX(19285)), (truthy(blind_124462) ? TX(5299) : TX(3062)), Value((truthy(blind_124462) ? 9000.0 : 1800.0))}; call(G.say4_8514, undefined, t306409, uint32_t(3)); });
}
}
if (!truthy(h4_124461)) {
(void)({ const bool t306410 = false; set(G.halt_7001, NM(736), Value(t306410), SITE(207935)); t306410; });
}
if (!truthy(get(G.halt_7001, NM(220), SITE(207936)))) {
{
if ((!truthy(blind_124462) || two11_124463)) {
return undefined;
}
(void)({ const bool t306411 = true; set(G.halt_7001, NM(220), Value(t306411), SITE(207937)); t306411; });
(void)({ const double t306412 = 0.0; set(G.halt_7001, NM(174), Value(t306412), SITE(207938)); t306412; });
(void)({ Value t306414 = G.halt_7001; ({ const double t306413 = G.COUNT_7003; set(t306414, NM(12), Value(t306413), SITE(207939)); t306413; }); });
(void)({ const Value t306415 = G.rum_7199; invoke(t306415, NM(757), SITE(207940), nullptr, uint32_t(0)); });
(void)({ const Value t306416 = G.host4_6791; ({ const Value t306417[] = {Value(true)}; invoke(t306416, NM(1577), SITE(207941), t306417, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_124461) || two11_124463)) {
{
(void)({ const bool t306418 = false; set(G.halt_7001, NM(220), Value(t306418), SITE(207942)); t306418; });
return ({ const Value t306419 = G.host4_6791; ({ const Value t306420[] = {({ const Value t306421 = get(global(NM(5), SITE(207943)), NM(1167), SITE(207944)); truthy(t306421) ? t306421 : Value(!!truthy(G.hello_7031)); })}; invoke(t306419, NM(1577), SITE(207945), t306420, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(207946)), NM(1167), SITE(207947)))) {
return undefined;
}
if (truthy(blind_124462)) {
{
(void)({ Value t306423 = G.halt_7001; ({ const double t306422 = G.COUNT_7003; set(t306423, NM(12), Value(t306422), SITE(207948)); t306422; }); });
if (less(({ const Value t306424 = G.halt_7001; const Value t306426 = get(t306424, NM(174), SITE(207949)); const Value t306427 = add(t306426, dt_124460); set(t306424, NM(174), t306427, SITE(207950)); t306427; }), Value(45.0), 1)) {
(void)({ const Value t306428[] = {TX(2), Value(true)}; call(G.no3D_7000, undefined, t306428, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t306429 = G.halt_7001; const Value t306431 = get(t306429, NM(12), SITE(207951)); const double t306432 = (num(t306431) - num(dt_124460)); set(t306429, NM(12), Value(t306432), SITE(207952)); t306432; });
if (less(get(G.halt_7001, NM(12), SITE(207953)), Value(0.0), 1)) {
return ({ const Value t306433[] = {glue({TX(19286), Value(std::ceil(num(get(G.halt_7001, NM(12), SITE(207954)))))}), TX(2), Value(1200.0)}; call(G.say4_8514, undefined, t306433, uint32_t(3)); });
}
(void)({ const bool t306434 = false; set(G.halt_7001, NM(220), Value(t306434), SITE(207955)); t306434; });
(void)({ const Value t306435 = G.host4_6791; ({ const Value t306436[] = {Value(!!truthy(G.hello_7031))}; invoke(t306435, NM(1577), SITE(207956), t306436, uint32_t(1)); }); });
(void)({ const Value t306437[] = {TX(3342), TX(3062), Value(900.0)}; call(G.say4_8514, undefined, t306437, uint32_t(3)); });
return undefined;
}
// flip3 196184
Value w23937(const Call& c) { Globals& G = *now_; (void)c;     Value k_124478 = c[0]; Value t306512 = c[1]; if (t306512.undef()) t306512 = Value(2.0); Value n3_124479 = t306512; 
return f6864(k_124478, Value(Jmod(num(add(element(get(G.S43_6810, NM(2548), SITE(208052)), k_124478), Value(1.0))), num(n3_124479))));
}
// function 196385
Value w23972(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124513 = c.fn->held_()[0];  const Value t306649 = listOf(c[0]); Value v_124520 = element(t306649, 0.0); 
return ({ const Value t306650[] = {v_124520, on14_124513}; call(G.isOn_7052, undefined, t306650, uint32_t(2)); });
}
// function 196476
Value w24019(const Call& c) { (void)c;   const Value k_124607 = c.fn->held_()[0];  Value q2_124608 = c[0]; 
return Value(equal(element(q2_124608, 0.0), k_124607));
}
// nextTab 197064
Value w24134(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124750 = ({ const Value t307793 = G.TABS_7123; ({ const Value t307794[] = {Value(function(w24135, "", 1, {}, 2))}; invoke(t307793, NM(16), SITE(209127), t307794, uint32_t(1)); }); });
(void)({ const Value t307795[] = {element(k_124750, ({ Value t307798 = add(({ const Value t307796 = k_124750; ({ const Value t307797[] = {get(G.S43_6810, NM(2589), SITE(209128))}; invoke(t307796, NM(229), SITE(209129), t307797, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t307798), num(lengthOf(k_124750, SITE(209130)))); }))}; call(G.toTab_7124, undefined, t307795, uint32_t(1)); });
return undefined;
}
// airless 197189
Value w24147(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6823);
}
// pageNow 197732
Value w24252(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308306 = listed({get(call(G.room8_7170, undefined, nullptr, uint32_t(0)), NM(80), SITE(209549)), G.sheet9_7036, (equal(get(G.S43_6810, NM(545), SITE(209556)), TX(5101)) ? listed({get(G.career_7138, NM(81), SITE(209550)), ({ Value t308297; t308297 = ({ const Value t308298 = get(G.career_7138, NM(744), SITE(209551)); if (t308298.none()) goto L308296; get(t308298, NM(220), SITE(209552)); }); L308296: t308297; }), ({ Value t308300; t308300 = ({ const Value t308301 = get(G.career_7138, NM(2251), SITE(209553)); if (t308301.none()) goto L308299; get(t308301, NM(220), SITE(209554)); }); L308299: t308300; }), ({ Value t308303; t308303 = ({ const Value t308305 = ({ const Value t308304[] = {TX(19819)}; call(G.__6783, undefined, t308304, uint32_t(1)); }); if (t308305.none()) goto L308302; get(t308305, NM(109), SITE(209555)); }); L308302: t308303; })}) : TX(2))}); invoke(t308306, NM(17), SITE(209557), nullptr, uint32_t(0)); });
}
// function 197828
Value w24300(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308404 = ({ const Value t308402 = ({ const Value t308399[] = {Value(1.0)}; call(G.across3_7196, undefined, t308399, uint32_t(1)); }); truthy(t308402) ? t308402 : ({ const Value t308401 = call(G.still12_7195, undefined, nullptr, uint32_t(0)); !truthy(t308401) ? t308401 : ({ const Value t308400[] = {Value(1.0)}; call(G.turn7_7197, undefined, t308400, uint32_t(1)); }); }); }); truthy(t308404) ? t308404 : ({ const bool t308403 = equal(get(G.S43_6810, NM(545), SITE(209618)), TX(3063)); !t308403 ? Value(t308403) : call(G.togDemo_7019, undefined, nullptr, uint32_t(0)); }); });
}
// nameOf 198947
Value w24351(const Call& c) { Globals& G = *now_; (void)c;     Value i_124993 = c[0]; 
return ({ const Value t308788[] = {element(G.cars5_6788, i_124993)}; call(G.called_5178, undefined, t308788, uint32_t(1)); });
}
// function 199049
Value w24379(const Call& c) { (void)c;     Value w_125007 = c[0]; 
Value f3_125008 = ({ const Value t308865[] = {TX(19857), glue({TX(19858), ({ const Value t308866[] = {add(add(TX(19859), w_125007), TX(19860)), TX(13947)}; construct(global(NM(3575), SITE(210078)), t308866, uint32_t(2)); }), TX(22)}), made(SHAPE(3310), {w_125007})}; construct(global(NM(4555), SITE(210079)), t308865, uint32_t(3)); });
(void)({ const Value t308867 = get(global(NM(4554), SITE(210080)), NM(4458), SITE(210081)); ({ const Value t308868[] = {f3_125008}; invoke(t308867, NM(307), SITE(210082), t308868, uint32_t(1)); }); });
return ({ const Value t308869 = f3_125008; invoke(t308869, NM(834), SITE(210083), nullptr, uint32_t(0)); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w123, "traffic.js:350 function"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)w471, "waterface.js:22 function"},
{(const void*)w482, "waterface.js:43 function"},
{(const void*)f635, "road.js:76 hold4"},
{(const void*)f811, "gallery.js:19 W9"},
{(const void*)f834, "townfolk.js:49 poolsIn"},
{(const void*)f931, "roadlife.js:24 sketch"}, {(const void*)w931, "roadlife.js:24 sketch"},
{(const void*)w1010, "figure.js:207 corn"},
{(const void*)w1060, "figure.js:213 accordion"},
{(const void*)w1069, "figure.js:214 probe"},
{(const void*)w1184, "nature.js:22 function"},
{(const void*)w1191, "stationroom.js:15 function"},
{(const void*)w1306, "restplace.js:43 function"},
{(const void*)f1334, "restplace.js:83 shade4"},
{(const void*)w1463, "stationlocal.js:125 function"},
{(const void*)g1482, "stationlocal.js:134 function"}, {(const void*)w1482, "stationlocal.js:134 function"},
{(const void*)w1491, "stationlocal.js:139 function"},
{(const void*)w1511, "stationlocal.js:151 function"},
{(const void*)g1532, "stationlocal.js:164 function"}, {(const void*)w1532, "stationlocal.js:164 function"},
{(const void*)g1621, "stationwild.js:47 function"}, {(const void*)w1621, "stationwild.js:47 function"},
{(const void*)w1714, "stationrest.js:54 function"},
{(const void*)g1718, "stationrest.js:56 function"}, {(const void*)w1718, "stationrest.js:56 function"},
{(const void*)w1868, "stationmoon.js:25 function"},
{(const void*)f1964, "roadherd.js:73 board2"},
{(const void*)w2103, "roadcut.js:37 function"},
{(const void*)f2130, "roadpaint.js:15 surface"},
{(const void*)f2160, "roadpaint.js:49 g"}, {(const void*)w2160, "roadpaint.js:49 g"},
{(const void*)f2293, "roadview.js:277 edge9"},
{(const void*)f2333, "roadview.js:412 clod"},
{(const void*)w2374, "roadview.js:489 function"},
{(const void*)f2390, "roadview.js:520 streamAt"},
{(const void*)w2392, "roadview.js:521 function"},
{(const void*)f2395, "roadview.js:524 shrubs"},
{(const void*)w2398, "roadview.js:531 function"},
{(const void*)f2410, "roadview.js:563 eachTree"},
{(const void*)f2544, "roadview.js:814 slew"},
{(const void*)f2607, "roadview.js:206 frost"}, {(const void*)w2607, "roadview.js:206 frost"},
{(const void*)f2679, "roadview.js:689 RZ"},
{(const void*)w2687, "roadview.js:701 function"},
{(const void*)f2726, "roadview.js:943 feet4"},
{(const void*)f2772, "alpsland.js:83 r4"}, {(const void*)w2772, "alpsland.js:83 r4"},
{(const void*)f2859, "nevadaland.js:56 rounds"},
{(const void*)w2971, "nevadacity.js:155 function"},
{(const void*)f2995, "africahouses.js:29 tank2"},
{(const void*)w3025, "africaview.js:91 function"},
{(const void*)f3040, "africaview.js:115 over11"}, {(const void*)w3040, "africaview.js:115 over11"},
{(const void*)w3102, "asiaview.js:104 function"},
{(const void*)f3202, "asiaplaces.js:87 sells"},
{(const void*)f3249, "africaplaces.js:75 hut6"}, {(const void*)w3249, "africaplaces.js:75 hut6"},
{(const void*)f3261, "africaplaces.js:97 shops"},
{(const void*)w3337, "floridaview.js:345 function"},
{(const void*)f3348, "floridaplaces.js:69 cane"},
{(const void*)w3388, "grains.js:7 fly2"},
{(const void*)f3457, "mooncity.js:52 line10"},
{(const void*)f3462, "mooncity.js:62 q2"},
{(const void*)f3471, "mooncity.js:78 house4"},
{(const void*)f3539, "mooncity.js:142 y"},
{(const void*)w3768, "japankit.js:124 function"},
{(const void*)w3844, "japantokyo.js:101 function"},
{(const void*)f3937, "japantowns.js:15 temple"},
{(const void*)f4089, "coarse.js:95 box11"},
{(const void*)f4094, "bridges.js:11 build4"},
{(const void*)f4107, "bridges.js:37 brookAt"},
{(const void*)f4359, "roofs.js:149 wordCard"},
{(const void*)f4387, "portal.js:54 lerp"},
{(const void*)f4450, "sites.js:298 digits"},
{(const void*)f4500, "mend.js:14 on14"},
{(const void*)f4560, "stop.js:55 x"},
{(const void*)f4601, "form3.js:81 order"},
{(const void*)w4609, "form3.js:102 function"},
{(const void*)f4708, "form3.js:179 spread3"},
{(const void*)f4726, "houses.js:11 mould"},
{(const void*)f4747, "houses.js:32 col"},
{(const void*)w4753, "houses.js:36 body"},
{(const void*)f4797, "storypeople.js:13 turn4"},
{(const void*)f5009, "skin.js:10 find2"},
{(const void*)w5049, "skin.js:37 function"},
{(const void*)w5068, "solid.js:13 tone"},
{(const void*)f5115, "solid.js:59 uS"},
{(const void*)w5214, "solid.js:123 function"},
{(const void*)w5303, "moonview.js:38 function"},
{(const void*)w5334, "rear.js:56 function"},
{(const void*)f5369, "scene.js:236 cog"},
{(const void*)w5371, "crash.js:128 sheet7"},
{(const void*)f5435, "together.js:12 theirs"},
{(const void*)f5440, "body.js:22 touch2"},
{(const void*)f5532, "plume.js:10 thin2"},
{(const void*)f5576, "builder.js:101 door5"}, {(const void*)w5576, "builder.js:101 door5"},
{(const void*)w5611, "builder.js:15 function"},
{(const void*)w5641, "builder.js:51 function"},
{(const void*)f5853, "career.js:472 sponsorTick"},
{(const void*)f5863, "career.js:535 clear2"},
{(const void*)w5864, "career.js:535 function"},
{(const void*)w5891, "career.js:722 function"},
{(const void*)f5940, "career.js:853 finishLadder"},
{(const void*)w6067, "shoprudy.js:39 function"},
{(const void*)w6110, "shopmarta.js:22 function"},
{(const void*)f6118, "shopunder.js:15 down3"},
{(const void*)w6225, "shopollie.js:161 view"},
{(const void*)w6226, "shopollie.js:161 at"},
{(const void*)w6507, "shopshed.js:280 function"},
{(const void*)w6528, "shopshed.js:301 function"},
{(const void*)f6531, "shoppaint.js:18 painter"},
{(const void*)w6580, "shopacts.js:48 function"},
{(const void*)w6674, "shopdeal.js:9 function"},
{(const void*)w6711, "shopdeal.js:112 function"},
{(const void*)w6720, "shopbig.js:12 function"},
{(const void*)w6756, "shopbig.js:54 function"},
{(const void*)w6763, "shopbig.js:78 function"},
{(const void*)w6783, "storynear.js:73 function"},
{(const void*)f6844, "main.js:180 card4"},
{(const void*)w6848, "main.js:196 function"},
{(const void*)f6873, "main.js:525 buttons"},
{(const void*)f6933, "shim.js:2 el2"}, {(const void*)w6933, "shim.js:2 el2"},
{(const void*)w6991, "draw.js:91 function"},
{(const void*)w7010, "draw.js:124 function"},
{(const void*)w7060, "draw.js:230 roundel"},
{(const void*)w7108, "draw.js:293 function"},
{(const void*)w7109, "draw.js:294 function"},
{(const void*)w7124, "draw.js:319 setCar"},
{(const void*)w7137, "draw.js:353 constructor"},
{(const void*)w7176, "dials2.js:29 function"},
{(const void*)w7236, "dials2.js:193 live"},
{(const void*)w7247, "dials2.js:220 function"},
{(const void*)w7253, "dials2.js:234 max"},
{(const void*)f7281, "dials2.js:310 tape2"},
{(const void*)w7292, "dials2.js:335 function"},
{(const void*)w7304, "dials2.js:363 live"},
{(const void*)w7306, "dials2.js:365 function"},
{(const void*)w7345, "dials2.js:454 back"},
{(const void*)w7395, "dials.js:86 chrome"},
{(const void*)w7461, "dials.js:186 live"},
{(const void*)w7580, "dials.js:421 T"},
{(const void*)w7649, "dials.js:562 function"},
{(const void*)w7694, "clocks.js:40 function"},
{(const void*)w7707, "clocks.js:94 on"},
{(const void*)w7727, "clocks.js:210 function"},
{(const void*)w7758, "clocks.js:238 function"},
{(const void*)w7785, "clocks.js:290 at19"},
{(const void*)w7817, "report.js:17 function"},
{(const void*)w7938, "motion.js:121 open11"},
{(const void*)w7954, "wipers.js:10 own"},
{(const void*)w8054, "threewheel.js:36 function"},
{(const void*)w8065, "threewheel.js:52 function"},
{(const void*)w8125, "traffic.js:113 function"},
{(const void*)w8189, "traffic.js:249 back"},
{(const void*)w8235, "traffic.js:312 back"},
{(const void*)w8249, "traffic.js:345 nose"},
{(const void*)w8301, "traffic.js:436 lamps"},
{(const void*)w8499, "eight.js:363 function"},
{(const void*)w8502, "eight.js:379 function"},
{(const void*)w8715, "young.js:13 function"},
{(const void*)w8718, "young.js:16 secOf"},
{(const void*)f8720, "young.js:16 t"},
{(const void*)w8790, "young.js:619 draw"},
{(const void*)w8969, "icons.js:369 draw"},
{(const void*)w9085, "cars2.js:203 draw"},
{(const void*)w9172, "hoods.js:64 draw"},
{(const void*)w9267, "room.js:68 function"},
{(const void*)w9305, "eight.js:57 door"},
{(const void*)w9400, "puff.js:12 source"},
{(const void*)w9408, "germanykit.js:43 doyOf"},
{(const void*)f9447, "water.js:47 r4"},
{(const void*)w9555, "germanydom.js:6 matAt"},
{(const void*)f9572, "germanydom.js:40 h4"},
{(const void*)w9592, "germanydom.js:61 domview"},
{(const void*)w9622, "peoples.js:21 vn"},
{(const void*)w9712, "germanystation.js:38 function"},
{(const void*)w9757, "alpsview.js:7 function"},
{(const void*)w9763, "alpsview.js:9 smoke"},
{(const void*)f9776, "alpsview.js:41 q2"},
{(const void*)w9799, "alpsview.js:67 function"},
{(const void*)w9838, "alpsview.js:136 fountain"},
{(const void*)w10097, "germanylittles.js:41 pickers"},
{(const void*)w10237, "roadside.js:71 kerb"},
{(const void*)w10277, "openland.js:26 brink"},
{(const void*)w10283, "openland.js:44 right"},
{(const void*)w10327, "townside.js:59 high4"},
{(const void*)w10412, "roadfine.js:77 clad2"},
{(const void*)w10512, "roadfast.js:62 function"},
{(const void*)w10533, "roadyard.js:9 choice"},
{(const void*)w10802, "traffic.js:66 takes"},
{(const void*)w10884, "roadage.js:53 function"},
{(const void*)w10982, "roadage.js:174 function"},
{(const void*)w11113, "figure.js:137 back"},
{(const void*)w11251, "stationkinds.js:108 stream"},
{(const void*)w11549, "stationlife.js:93 prop"},
{(const void*)w11601, "stationlife.js:151 function"},
{(const void*)w11618, "stationlife.js:176 pick"},
{(const void*)w11633, "stationlife.js:186 function"},
{(const void*)w11650, "stationlife.js:207 way"},
{(const void*)w11945, "cloudpaint.js:201 function"},
{(const void*)w12023, "weather.js:134 air"},
{(const void*)w12245, "shopthings.js:87 silencer"},
{(const void*)w12309, "shopwrecks.js:4 things"},
{(const void*)w12342, "shopwrecks.js:87 function"},
{(const void*)w12360, "outside.js:8 fetchOut"},
{(const void*)w12416, "roaddust.js:78 haze"},
{(const void*)w12478, "stills.js:10 alive"},
{(const void*)w12483, "stills.js:20 clear"},
{(const void*)w12487, "stills.js:32 fill"},
{(const void*)w12540, "roadview.js:151 function"},
{(const void*)f12673, "alpsvillage.js:67 H7"},
{(const void*)w12820, "alps.js:4 warm7"},
{(const void*)w12847, "alps.js:88 function"},
{(const void*)w12875, "nevadaview.js:27 low3"},
{(const void*)w13009, "nevadaview.js:317 function"},
{(const void*)w13025, "nevadaland.js:4 sierra"},
{(const void*)w13047, "nevadaland.js:26 stem"},
{(const void*)w13211, "nevadasights.js:68 castlepark"},
{(const void*)w13218, "nevadasights.js:79 localcasino"},
{(const void*)w13259, "nevadasights.js:128 controltower"},
{(const void*)w13275, "nevadasights.js:144 mudspires"},
{(const void*)w13423, "nevadalittles.js:155 ranger"},
{(const void*)w13562, "africaplants.js:26 mopane"},
{(const void*)w13641, "africalittles.js:38 ostriches"},
{(const void*)w14183, "asiaplaces.js:197 function"},
{(const void*)w14201, "asiaplaces.js:212 function"},
{(const void*)w14203, "asiaplaces.js:212 function"},
{(const void*)w14217, "asiaplaces.js:237 tapper"},
{(const void*)w14235, "africaplaces.js:7 shade8"},
{(const void*)w14264, "africaplaces.js:126 fishercots"},
{(const void*)w14392, "africa.js:62 dry"},
{(const void*)w14477, "asiabazaar.js:55 function"},
{(const void*)w14509, "asia.js:15 deep2"},
{(const void*)w14531, "asia.js:58 ground"},
{(const void*)w14676, "floridaview.js:236 dolphins"},
{(const void*)w14692, "floridaview.js:252 keydeer"},
{(const void*)w14804, "floridaplaces.js:167 function"},
{(const void*)f14840, "floridaplaces.js:209 D11"},
{(const void*)w14921, "floridaplaces.js:290 function"},
{(const void*)w14971, "florida.js:18 plain7"},
{(const void*)w15134, "moontown.js:25 garden"},
{(const void*)w15178, "moontown.js:79 beds"},
{(const void*)w15221, "mooncity.js:7 lampDay"},
{(const void*)w15394, "moonstation.js:64 function"},
{(const void*)w15426, "dreamview.js:54 pieces"},
{(const void*)w15571, "japankit.js:101 higan"},
{(const void*)w15619, "japantokyo.js:134 flats2"},
{(const void*)w15622, "japantokyo.js:151 pair2"},
{(const void*)f15912, "japancars.js:43 mat5"},
{(const void*)w15969, "japan.js:91 function"},
{(const void*)w15996, "track.js:48 aside"},
{(const void*)w16001, "track.js:58 room_"},
{(const void*)w16006, "track.js:69 curved"},
{(const void*)w16123, "shuto.js:4 function"},
{(const void*)w16176, "roofs.js:112 function"},
{(const void*)w16287, "sites.js:55 truck"},
{(const void*)w16288, "sites.js:57 parasol"},
{(const void*)w16389, "sites.js:206 build"},
{(const void*)w16426, "mend.js:5 B12"},
{(const void*)w16428, "mend.js:8 seamOn"},
{(const void*)w16449, "stop.js:16 box"},
{(const void*)w16455, "backs.js:4 function"},
{(const void*)w16467, "close.js:9 cell"},
{(const void*)f16529, "moon.js:48 g"},
{(const void*)w16539, "moon.js:62 veil"},
{(const void*)w16544, "moon.js:66 MOUTH"},
{(const void*)w16577, "moon.js:91 function"},
{(const void*)w16588, "moon.js:101 function"},
{(const void*)w16590, "moon.js:108 function"},
{(const void*)w16642, "moon.js:146 function"},
{(const void*)w16658, "moon.js:155 o"},
{(const void*)f16795, "form3.js:90 d"},
{(const void*)w16925, "scene.js:12 levelAt"},
{(const void*)w16950, "scene.js:54 left_"},
{(const void*)w16995, "scene.js:137 bankAt"},
{(const void*)w17011, "scene.js:167 closing"},
{(const void*)w17204, "scene.js:360 function"},
{(const void*)f17386, "out.js:17 key7"},
{(const void*)w17478, "mirror.js:21 function"},
{(const void*)w17597, "yard.js:8 step"},
{(const void*)f17718, "view.js:12 of4"},
{(const void*)f17787, "view.js:100 all6"},
{(const void*)w17794, "view.js:123 function"},
{(const void*)w17907, "glass.js:86 crystals"},
{(const void*)w17943, "scene.js:15 ease10"},
{(const void*)w18059, "scene.js:443 tyres"},
{(const void*)w18069, "scene.js:524 behind"},
{(const void*)w18092, "scene.js:605 function"},
{(const void*)w18106, "scene.js:624 bits"},
{(const void*)w18161, "crash.js:122 function"},
{(const void*)w18183, "ride.js:32 showing"},
{(const void*)w18200, "ride.js:68 right"},
{(const void*)w18268, "order.js:4 function"},
{(const void*)w18279, "profile.js:2 read5"},
{(const void*)w18292, "profile.js:13 now"},
{(const void*)w18355, "garage.js:81 setup"},
{(const void*)w18479, "rivals.js:91 roll"},
{(const void*)w18761, "surroundlife.js:96 function"},
{(const void*)w18772, "surroundlife.js:108 function"},
{(const void*)w18773, "surroundlife.js:109 function"},
{(const void*)w18875, "surroundlife.js:206 function"},
{(const void*)w18906, "surround.js:39 function"},
{(const void*)w18974, "surround.js:109 function"},
{(const void*)w19116, "surround.js:286 function"},
{(const void*)w19271, "announcer.js:27 function"},
{(const void*)w19288, "announcer.js:50 drop"},
{(const void*)w19315, "announcer.js:74 fits"},
{(const void*)w19316, "announcer.js:76 pick"},
{(const void*)w19399, "stage.js:72 says"},
{(const void*)f19503, "venue.js:107 q_"}, {(const void*)w19503, "venue.js:107 q_"},
{(const void*)w19642, "roadaid.js:8 clamp32"},
{(const void*)w19824, "tour.js:139 dry"},
{(const void*)w19917, "tilt.js:16 reset"},
{(const void*)w19979, "hello.js:51 steer"},
{(const void*)w20007, "pad.js:27 clutch2"},
{(const void*)w20025, "pad.js:50 function"},
{(const void*)w20033, "pad.js:59 function"},
{(const void*)w20059, "news.js:10 function"},
{(const void*)w20115, "heat.js:57 bump"},
{(const void*)w20150, "story.js:30 lines"},
{(const void*)w20207, "story.js:140 with"},
{(const void*)w20226, "story.js:178 act"},
{(const void*)w20320, "story.js:339 only"},
{(const void*)w20395, "story.js:474 function"},
{(const void*)w20458, "career.js:81 ours2"},
{(const void*)w20572, "career.js:322 function"},
{(const void*)w20595, "career.js:409 function"},
{(const void*)w20733, "career.js:564 function"},
{(const void*)w20750, "career.js:584 mixture"},
{(const void*)w20843, "career.js:785 clampDial"},
{(const void*)w20886, "career.js:970 function"},
{(const void*)w20918, "career.js:1007 function"},
{(const void*)w20933, "career.js:1014 function"},
{(const void*)w20982, "career.js:1037 function"},
{(const void*)w21003, "career.js:1052 function"},
{(const void*)w21428, "shopollie.js:185 at"},
{(const void*)w21473, "shopdrive.js:1 LOW"},
{(const void*)w21481, "shopdrive.js:1 state"},
{(const void*)w21573, "shophome.js:88 function"},
{(const void*)w21745, "shopshed.js:109 view"},
{(const void*)w21833, "shoplife.js:16 long2"},
{(const void*)w21915, "shoplife.js:42 function"},
{(const void*)w22050, "shop.js:30 function"},
{(const void*)w22073, "shop.js:56 w"},
{(const void*)w22141, "shop.js:116 function"},
{(const void*)w22234, "shopdeal.js:83 function"},
{(const void*)w22257, "shopbig.js:57 ring5"},
{(const void*)w22378, "firstplaces.js:121 function"},
{(const void*)w22462, "firstevening.js:137 glass"},
{(const void*)w22504, "firstevening.js:179 function"},
{(const void*)w22528, "tin.js:16 function"},
{(const void*)w22574, "tin.js:103 block"},
{(const void*)w22589, "tin.js:116 grip"},
{(const void*)w22764, "weekcard.js:144 live"},
{(const void*)w22825, "weekcard.js:182 function"},
{(const void*)w22860, "weekcard.js:214 at19"},
{(const void*)w22893, "storyart.js:37 function"},
{(const void*)w22908, "storyart.js:57 function"},
{(const void*)w22966, "storyart.js:96 back"},
{(const void*)w22982, "storyart.js:103 tower"},
{(const void*)w23021, "storyart.js:123 back"},
{(const void*)w23041, "storyart.js:132 over"},
{(const void*)w23063, "storyart.js:142 function"},
{(const void*)w23164, "storyart.js:195 over"},
{(const void*)w23182, "storyart.js:201 live"},
{(const void*)w23190, "storyart.js:205 live"},
{(const void*)w23248, "storyart.js:224 live"},
{(const void*)w23254, "storyart.js:228 function"},
{(const void*)w23418, "roadcards.js:59 live"},
{(const void*)w23471, "roadcards.js:102 out"},
{(const void*)w23556, "careerview.js:125 way"},
{(const void*)w23699, "careerview.js:268 function"},
{(const void*)w23742, "main.js:34 function"},
{(const void*)w23768, "main.js:93 function"},
{(const void*)w23802, "main.js:216 far7"},
{(const void*)w23840, "main.js:273 keeps2"},
{(const void*)w23892, "main.js:305 noBack"},
{(const void*)w23930, "main.js:325 standStill"},
{(const void*)w23937, "main.js:348 flip3"},
{(const void*)w23972, "main.js:389 function"},
{(const void*)w24019, "main.js:425 function"},
{(const void*)w24134, "main.js:522 nextTab"},
{(const void*)w24147, "main.js:539 airless"},
{(const void*)w24252, "main.js:625 pageNow"},
{(const void*)w24300, "main.js:636 function"},
{(const void*)w24351, "main.js:831 nameOf"},
{(const void*)w24379, "makerwork.js:6 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
