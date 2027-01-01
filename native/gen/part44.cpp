#include "game.hpp"
// function 23912
Value w291(const Call& c) { (void)c;     Value t_10720 = c[0]; 
return ({ const Value t3976 = t_10720; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// rimOf2 24532
Value f334(Value sp_10976, Value m3_10977, Value roll6_10772, Value dir_10754, Value base11_10773, Value ctx_10745, Value o_10750, Value tone3_10763, Value lv_10758, double fin2_10760, Value P15_10762) { Globals& G = *now_; 
double back6_10978 = (num(roll6_10772) * num(dir_10754));
(void)({ const Value t4925 = base11_10773; set(ctx_10745, NM(30), t4925, SITE(2895)); t4925; });
(void)({ const Value t4926 = ctx_10745; invoke(t4926, NM(119), SITE(2896), nullptr, uint32_t(0)); });
(void)({ const Value t4927 = ctx_10745; ({ const Value t4928[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4927, NM(275), SITE(2897), t4928, uint32_t(5)); }); });
(void)({ const Value t4929 = G.VOID_683; set(ctx_10745, NM(27), t4929, SITE(2898)); t4929; });
(void)({ const Value t4930 = ctx_10745; invoke(t4930, NM(204), SITE(2899), nullptr, uint32_t(0)); });
if (({ Value t4931 = get(o_10750, NM(382), SITE(2900)); !equal(t4931, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t4933 = ({ const Value t4932[] = {TX(406)}; call(tone3_10763, undefined, t4932, uint32_t(1)); }); set(ctx_10745, NM(289), t4933, SITE(2901)); t4933; });
(void)({ const double t4934 = 0.12; set(ctx_10745, NM(290), Value(t4934), SITE(2902)); t4934; });
(void)({ const Value t4935 = ctx_10745; invoke(t4935, NM(119), SITE(2903), nullptr, uint32_t(0)); });
(void)({ const Value t4936 = ctx_10745; ({ const Value t4937[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU6_678)}; invoke(t4936, NM(275), SITE(2904), t4937, uint32_t(5)); }); });
(void)({ const Value t4938 = ctx_10745; invoke(t4938, NM(291), SITE(2905), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_10976, NM(343), SITE(2906)))) {
{
double C7_10980 = (({ Value t4939 = element(get(get(sp_10976, NM(343), SITE(2907)), NM(438), SITE(2908)), 0.0); (num(t4939) * G.TAU6_678); }) / 360.0);
(void)({ const Value t4941 = ({ const Value t4940[] = {TX(407)}; call(tone3_10763, undefined, t4940, uint32_t(1)); }); set(ctx_10745, NM(27), t4941, SITE(2909)); t4941; });
(void)({ const Value t4942 = ctx_10745; invoke(t4942, NM(119), SITE(2910), nullptr, uint32_t(0)); });
(void)({ const Value t4943 = ctx_10745; ({ const Value t4944[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t4943, NM(275), SITE(2911), t4944, uint32_t(5)); }); });
(void)({ const Value t4945 = ctx_10745; invoke(t4945, NM(204), SITE(2912), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4946 = get(o_10750, NM(233), SITE(2913)); !truthy(t4946) ? t4946 : get(ctx_10745, NM(436), SITE(2914)); }))) {
{
(void)({ const Value t4947 = f330((back6_10978 + 0.7), 0.12, ctx_10745); set(ctx_10745, NM(27), t4947, SITE(2915)); t4947; });
(void)({ const Value t4948 = ctx_10745; invoke(t4948, NM(204), SITE(2916), nullptr, uint32_t(0)); });
}
}
if (equal(lv_10758, Value(2.0))) {
{
(void)({ const Value t4950 = ({ const Value t4949[] = {TX(408)}; call(tone3_10763, undefined, t4949, uint32_t(1)); }); set(ctx_10745, NM(27), t4950, SITE(2917)); t4950; });
(void)({ const Value t4951 = ctx_10745; invoke(t4951, NM(119), SITE(2918), nullptr, uint32_t(0)); });
{ double k2_10982 = 0.0;
for (; (k2_10982 < 72.0); (k2_10982 = (k2_10982 + 1.0))) {
{
Value R6_10983 = ({ Value t4953 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t4953, Jmod(k2_10982, 4.0)); }); double t_10984 = (({ double t4954 = k2_10982; (t4954 * G.TAU6_678); }) / 72.0);
(void)({ const Value t4955 = ctx_10745; ({ const Value t4956[] = {Value(((num(R6_10983) * std::cos(t_10984)) + 0.009)), Value((num(R6_10983) * std::sin(t_10984)))}; invoke(t4955, NM(326), SITE(2919), t4956, uint32_t(2)); }); });
(void)({ const Value t4957 = ctx_10745; ({ const Value t4958[] = {Value((num(R6_10983) * std::cos(t_10984))), Value((num(R6_10983) * std::sin(t_10984))), Value(0.009), Value(0.0), Value(G.TAU6_678)}; invoke(t4957, NM(275), SITE(2920), t4958, uint32_t(5)); }); });
}
} }
(void)({ const double t4959 = (num(base11_10773) * fin2_10760); set(ctx_10745, NM(30), Value(t4959), SITE(2921)); t4959; });
(void)({ const Value t4960 = ctx_10745; invoke(t4960, NM(204), SITE(2922), nullptr, uint32_t(0)); });
(void)({ const Value t4961 = base11_10773; set(ctx_10745, NM(30), t4961, SITE(2923)); t4961; });
}
}
(void)({ const Value t4963 = ({ const Value t4962[] = {TX(409)}; call(tone3_10763, undefined, t4962, uint32_t(1)); }); set(ctx_10745, NM(27), t4963, SITE(2924)); t4963; });
(void)({ const Value t4964 = ctx_10745; invoke(t4964, NM(119), SITE(2925), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = ctx_10745; ({ const Value t4966[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t4965, NM(275), SITE(2926), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = ctx_10745; invoke(t4967, NM(204), SITE(2927), nullptr, uint32_t(0)); });
(void)({ const Value t4968 = ctx_10745; invoke(t4968, NM(35), SITE(2928), nullptr, uint32_t(0)); });
(void)({ const Value t4969 = ctx_10745; ({ const Value t4970[] = {Value(((back6_10978 + (less(dir_10754, Value(0.0), 0) ? 0.0 : 0.0)) + C7_10980))}; invoke(t4969, NM(279), SITE(2929), t4970, uint32_t(1)); }); });
(void)({ const Value t4971 = TX(241); set(ctx_10745, NM(325), t4971, SITE(2930)); t4971; });

(void)({ const Value t4972 = TX(225); set(ctx_10745, NM(303), t4972, SITE(2931)); t4972; });
(void)f335(0.5, 0.775, 0.74, TX(315), MISSING, ctx_10745, tone3_10763, base11_10773);
(void)f335(0.6, 0.755, 0.71, ({ const Value t4973[] = {get(P15_10762, NM(392), SITE(2932)), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4973, uint32_t(3)); }), MISSING, ctx_10745, tone3_10763, base11_10773);
(void)f335(0.515, 0.755, 0.56, get(P15_10762, NM(392), SITE(2933)), MISSING, ctx_10745, tone3_10763, base11_10773);
(void)f335(0.7, 0.755, 0.53, ({ const Value t4974[] = {get(P15_10762, NM(392), SITE(2934)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4974, uint32_t(3)); }), MISSING, ctx_10745, tone3_10763, base11_10773);
(void)f335(0.515, 0.56, 0.53, ({ const Value t4975[] = {get(P15_10762, NM(392), SITE(2935)), TX(365), Value(0.42)}; call(G.mix4_712, undefined, t4975, uint32_t(3)); }), MISSING, ctx_10745, tone3_10763, base11_10773);
if (equal(lv_10758, Value(2.0))) {
{
for (Walk t4976(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t4976.next();) { Value e_10990 = t4976.now();
{
(void)({ const Value t4977 = ctx_10745; invoke(t4977, NM(119), SITE(2936), nullptr, uint32_t(0)); });
(void)({ const Value t4978 = ctx_10745; ({ const Value t4979[] = {Value((0.6 * std::cos(num(e_10990)))), Value((0.6 * std::sin(num(e_10990)))), Value(0.062), Value(0.0), Value(G.TAU6_678)}; invoke(t4978, NM(275), SITE(2937), t4979, uint32_t(5)); }); });
(void)({ const Value t4982 = ({ const Value t4980[] = {({ const Value t4981[] = {get(P15_10762, NM(392), SITE(2938)), TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4981, uint32_t(3)); })}; call(tone3_10763, undefined, t4980, uint32_t(1)); }); set(ctx_10745, NM(27), t4982, SITE(2939)); t4982; });
(void)({ const double t4983 = ((num(base11_10773) * fin2_10760) * 0.8); set(ctx_10745, NM(30), Value(t4983), SITE(2940)); t4983; });
(void)({ const Value t4984 = ctx_10745; invoke(t4984, NM(204), SITE(2941), nullptr, uint32_t(0)); });
(void)({ const Value t4985 = ctx_10745; invoke(t4985, NM(119), SITE(2942), nullptr, uint32_t(0)); });
(void)({ const Value t4986 = ctx_10745; ({ const Value t4987[] = {Value((0.608 * std::cos(num(e_10990)))), Value((0.608 * std::sin(num(e_10990)))), Value(0.046), Value(0.0), Value(G.TAU6_678)}; invoke(t4986, NM(275), SITE(2943), t4987, uint32_t(5)); }); });
(void)({ const Value t4990 = ({ const Value t4988[] = {({ const Value t4989[] = {get(P15_10762, NM(392), SITE(2944)), TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4989, uint32_t(3)); })}; call(tone3_10763, undefined, t4988, uint32_t(1)); }); set(ctx_10745, NM(27), t4990, SITE(2945)); t4990; });
(void)({ const Value t4991 = ctx_10745; invoke(t4991, NM(204), SITE(2946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4993 = ({ const Value t4992[] = {TX(315)}; call(tone3_10763, undefined, t4992, uint32_t(1)); }); set(ctx_10745, NM(27), t4993, SITE(2947)); t4993; });
for (Walk t4994(listed({Value((-0.63)), Value(0.63)})); t4994.next();) { Value e_10991 = t4994.now();
{
(void)({ const Value t4995 = ctx_10745; invoke(t4995, NM(119), SITE(2948), nullptr, uint32_t(0)); });
(void)({ const Value t4996 = ctx_10745; ({ const Value t4997[] = {Value((0.68 * std::cos(num(e_10991)))), Value((0.68 * std::sin(num(e_10991)))), Value(0.024), Value(0.0), Value(G.TAU6_678)}; invoke(t4996, NM(275), SITE(2949), t4997, uint32_t(5)); }); });
(void)({ const Value t4998 = ctx_10745; invoke(t4998, NM(204), SITE(2950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4999 = base11_10773; set(ctx_10745, NM(30), t4999, SITE(2951)); t4999; });
(void)({ const Value t5000 = ctx_10745; invoke(t5000, NM(40), SITE(2952), nullptr, uint32_t(0)); });
(void)({ const Value t5001 = TX(225); set(ctx_10745, NM(325), t5001, SITE(2953)); t5001; });
}
} else {
if (truthy(({ const Value t5002 = element(sp_10976, 3.0); truthy(t5002) ? t5002 : element(sp_10976, 4.0); }))) {
{
(void)({ const Value t5004 = ({ const Value t5003[] = {TX(410)}; call(tone3_10763, undefined, t5003, uint32_t(1)); }); set(ctx_10745, NM(27), t5004, SITE(2954)); t5004; });
(void)({ const Value t5005 = ctx_10745; invoke(t5005, NM(119), SITE(2955), nullptr, uint32_t(0)); });
(void)({ const Value t5006 = ctx_10745; ({ const Value t5007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t5006, NM(275), SITE(2956), t5007, uint32_t(5)); }); });
(void)({ const Value t5008 = ctx_10745; invoke(t5008, NM(204), SITE(2957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t5009 = get(o_10750, NM(233), SITE(2958)); !truthy(t5009) ? t5009 : get(ctx_10745, NM(436), SITE(2959)); }))) {
{
(void)({ const Value t5010 = f330((back6_10978 + 0.7), 0.8, ctx_10745); set(ctx_10745, NM(27), t5010, SITE(2960)); t5010; });
(void)({ const Value t5011 = ctx_10745; invoke(t5011, NM(204), SITE(2961), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5013 = ({ const Value t5012[] = {TX(411)}; call(tone3_10763, undefined, t5012, uint32_t(1)); }); set(ctx_10745, NM(27), t5013, SITE(2962)); t5013; });
(void)({ const Value t5014 = ctx_10745; invoke(t5014, NM(119), SITE(2963), nullptr, uint32_t(0)); });
(void)({ const Value t5015 = ctx_10745; ({ const Value t5016[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t5015, NM(275), SITE(2964), t5016, uint32_t(5)); }); });
(void)({ const Value t5017 = ctx_10745; invoke(t5017, NM(204), SITE(2965), nullptr, uint32_t(0)); });
(void)({ const Value t5018 = ctx_10745; invoke(t5018, NM(35), SITE(2966), nullptr, uint32_t(0)); });
(void)({ const Value t5019 = ctx_10745; ({ const Value t5020[] = {Value(back6_10978)}; invoke(t5019, NM(279), SITE(2967), t5020, uint32_t(1)); }); });
(void)({ const Value t5022 = ({ const Value t5021[] = {get(P15_10762, NM(392), SITE(2968))}; call(tone3_10763, undefined, t5021, uint32_t(1)); }); set(ctx_10745, NM(289), t5022, SITE(2969)); t5022; });
(void)({ const Value t5023 = TX(241); set(ctx_10745, NM(325), t5023, SITE(2970)); t5023; });
(void)({ const double t5024 = 0.24; set(ctx_10745, NM(290), Value(t5024), SITE(2971)); t5024; });
(void)({ const Value t5025 = ctx_10745; invoke(t5025, NM(119), SITE(2972), nullptr, uint32_t(0)); });
(void)({ const Value t5026 = ctx_10745; ({ const Value t5027[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t5026, NM(275), SITE(2973), t5027, uint32_t(5)); }); });
(void)({ const Value t5028 = ctx_10745; invoke(t5028, NM(291), SITE(2974), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = ctx_10745; invoke(t5029, NM(40), SITE(2975), nullptr, uint32_t(0)); });
(void)({ const Value t5030 = TX(225); set(ctx_10745, NM(325), t5030, SITE(2976)); t5030; });
}
}
}
}
Value g_10979 = ({ const Value t5031 = ctx_10745; ({ const Value t5032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t5031, NM(44), SITE(2977), t5032, uint32_t(6)); }); });
(void)({ const Value t5033 = g_10979; ({ const Value t5034[] = {Value(0.0), ({ const Value t5035[] = {({ const Value t5036[] = {m3_10977, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5036, uint32_t(3)); })}; call(tone3_10763, undefined, t5035, uint32_t(1)); })}; invoke(t5033, NM(45), SITE(2978), t5034, uint32_t(2)); }); });
(void)({ const Value t5037 = g_10979; ({ const Value t5038[] = {Value(0.35), ({ const Value t5039[] = {m3_10977}; call(tone3_10763, undefined, t5039, uint32_t(1)); })}; invoke(t5037, NM(45), SITE(2979), t5038, uint32_t(2)); }); });
(void)({ const Value t5040 = g_10979; ({ const Value t5041[] = {Value(0.82), ({ const Value t5042[] = {({ const Value t5043[] = {m3_10977, TX(365), Value(0.18)}; call(G.mix4_712, undefined, t5043, uint32_t(3)); })}; call(tone3_10763, undefined, t5042, uint32_t(1)); })}; invoke(t5040, NM(45), SITE(2980), t5041, uint32_t(2)); }); });
(void)({ const Value t5044 = g_10979; ({ const Value t5045[] = {Value(0.93), ({ const Value t5046[] = {({ const Value t5047[] = {m3_10977, TX(309), Value(0.28)}; call(G.mix4_712, undefined, t5047, uint32_t(3)); })}; call(tone3_10763, undefined, t5046, uint32_t(1)); })}; invoke(t5044, NM(45), SITE(2981), t5045, uint32_t(2)); }); });
(void)({ const Value t5048 = g_10979; ({ const Value t5049[] = {Value(1.0), ({ const Value t5050[] = {({ const Value t5051[] = {m3_10977, TX(365), Value(0.4)}; call(G.mix4_712, undefined, t5051, uint32_t(3)); })}; call(tone3_10763, undefined, t5050, uint32_t(1)); })}; invoke(t5048, NM(45), SITE(2982), t5049, uint32_t(2)); }); });
if (truthy(element(sp_10976, 4.0))) {
{
(void)({ const Value t5052 = g_10979; set(ctx_10745, NM(289), t5052, SITE(2983)); t5052; });
(void)({ const Value t5053 = TX(241); set(ctx_10745, NM(325), t5053, SITE(2984)); t5053; });
(void)({ const Value t5054 = element(sp_10976, 4.0); set(ctx_10745, NM(290), t5054, SITE(2985)); t5054; });
(void)({ const Value t5055 = ctx_10745; ({ const Value t5056[] = {element(sp_10976, 0.0)}; invoke(t5055, NM(291), SITE(2986), t5056, uint32_t(1)); }); });
(void)({ const double t5057 = 0.11; set(ctx_10745, NM(290), Value(t5057), SITE(2987)); t5057; });
(void)({ const Value t5058 = ctx_10745; invoke(t5058, NM(119), SITE(2988), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = ctx_10745; ({ const Value t5060[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU6_678)}; invoke(t5059, NM(275), SITE(2989), t5060, uint32_t(5)); }); });
(void)({ const Value t5061 = ctx_10745; invoke(t5061, NM(291), SITE(2990), nullptr, uint32_t(0)); });
(void)({ const Value t5062 = TX(225); set(ctx_10745, NM(325), t5062, SITE(2991)); t5062; });
(void)({ const Value t5065 = ({ const Value t5063[] = {({ const Value t5064[] = {m3_10977, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5064, uint32_t(3)); })}; call(tone3_10763, undefined, t5063, uint32_t(1)); }); set(ctx_10745, NM(27), t5065, SITE(2992)); t5065; });
(void)({ const Value t5066 = ctx_10745; invoke(t5066, NM(119), SITE(2993), nullptr, uint32_t(0)); });
(void)({ const Value t5067 = ctx_10745; ({ const Value t5068[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU6_678)}; invoke(t5067, NM(275), SITE(2994), t5068, uint32_t(5)); }); });
(void)({ const Value t5069 = ctx_10745; invoke(t5069, NM(204), SITE(2995), nullptr, uint32_t(0)); });
(void)({ const Value t5072 = ({ const Value t5070[] = {({ const Value t5071[] = {m3_10977, TX(365), Value(0.7)}; call(G.mix4_712, undefined, t5071, uint32_t(3)); })}; call(tone3_10763, undefined, t5070, uint32_t(1)); }); set(ctx_10745, NM(27), t5072, SITE(2996)); t5072; });
(void)({ const Value t5073 = ctx_10745; invoke(t5073, NM(119), SITE(2997), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ctx_10745; ({ const Value t5075[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU6_678)}; invoke(t5074, NM(275), SITE(2998), t5075, uint32_t(5)); }); });
(void)({ const Value t5076 = ctx_10745; invoke(t5076, NM(204), SITE(2999), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5077 = g_10979; set(ctx_10745, NM(27), t5077, SITE(3000)); t5077; });
if (truthy(element(sp_10976, 3.0))) {
{
(void)({ const Value t5078 = ctx_10745; ({ const Value t5079[] = {element(sp_10976, 3.0), TX(194)}; invoke(t5078, NM(204), SITE(3001), t5079, uint32_t(2)); }); });
if (truthy(({ const Value t5080 = get(o_10750, NM(233), SITE(3002)); !truthy(t5080) ? t5080 : get(ctx_10745, NM(436), SITE(3003)); }))) {
{
(void)({ const Value t5081 = ctx_10745; invoke(t5081, NM(35), SITE(3004), nullptr, uint32_t(0)); });
(void)({ const Value t5082 = ctx_10745; invoke(t5082, NM(119), SITE(3005), nullptr, uint32_t(0)); });
(void)({ const Value t5083 = ctx_10745; ({ const Value t5084[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5083, NM(275), SITE(3006), t5084, uint32_t(5)); }); });
double hub2_10992 = (truthy(get(sp_10976, NM(343), SITE(3007))) ? 0.1 : 0.3);
(void)({ const Value t5085 = ctx_10745; ({ const Value t5086[] = {Value(hub2_10992), Value(0.0)}; invoke(t5085, NM(326), SITE(3008), t5086, uint32_t(2)); }); });
(void)({ const Value t5087 = ctx_10745; ({ const Value t5088[] = {Value(0.0), Value(0.0), Value(hub2_10992), Value(0.0), Value(G.TAU6_678)}; invoke(t5087, NM(275), SITE(3009), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = ctx_10745; ({ const Value t5090[] = {TX(194)}; invoke(t5089, NM(121), SITE(3010), t5090, uint32_t(1)); }); });
(void)({ const Value t5093 = f330(back6_10978, ({ Value t5092 = ({ const Value t5091[] = {m3_10977}; call(G.lumOf_722, undefined, t5091, uint32_t(1)); }); (num(t5092) * (truthy(get(sp_10976, NM(343), SITE(3011))) ? 0.6 : 1.0)); }), ctx_10745); set(ctx_10745, NM(27), t5093, SITE(3012)); t5093; });
(void)({ const Value t5094 = ctx_10745; ({ const Value t5095[] = {element(sp_10976, 3.0), TX(194)}; invoke(t5094, NM(204), SITE(3013), t5095, uint32_t(2)); }); });
(void)({ const Value t5096 = ctx_10745; invoke(t5096, NM(40), SITE(3014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_10976, NM(343), SITE(3015)))) {
{
Value S44_10993 = get(sp_10976, NM(343), SITE(3016)); Value up6_10995 = listed({Value(std::sin(back6_10978)), Value(std::cos(back6_10978))});
if (equal(lv_10758, Value(2.0))) {
{
(void)({ const Value t5097 = ctx_10745; invoke(t5097, NM(35), SITE(3017), nullptr, uint32_t(0)); });
(void)({ const Value t5098 = ctx_10745; ({ const Value t5099[] = {element(sp_10976, 3.0), TX(194)}; invoke(t5098, NM(121), SITE(3018), t5099, uint32_t(2)); }); });
(void)({ const Value t5102 = ({ const Value t5100[] = {({ const Value t5101[] = {m3_10977, TX(365), Value(0.62)}; call(G.mix4_712, undefined, t5101, uint32_t(3)); })}; call(tone3_10763, undefined, t5100, uint32_t(1)); }); set(ctx_10745, NM(289), t5102, SITE(3019)); t5102; });
for (Walk t5103(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t5103.next();) { const Value t5104 = listOf(t5103.now()); Value w_11008 = element(t5104, 0.0); Value v_11009 = element(t5104, 1.0);
{
(void)({ const Value t5105 = w_11008; set(ctx_10745, NM(290), t5105, SITE(3020)); t5105; });
(void)({ const double t5106 = ((num(base11_10773) * fin2_10760) * num(v_11009)); set(ctx_10745, NM(30), Value(t5106), SITE(3021)); t5106; });
(void)({ const Value t5107 = ctx_10745; ({ const Value t5108[] = {element(sp_10976, 0.0)}; invoke(t5107, NM(291), SITE(3022), t5108, uint32_t(1)); }); });
}
}
(void)({ const double t5109 = (num(base11_10773) * fin2_10760); set(ctx_10745, NM(30), Value(t5109), SITE(3023)); t5109; });
for (Walk t5110(listed({listed({Value(0.91), Value(0.04), TX(412), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(413), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(309), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(413), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(309), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(412), Value(0.6)})})); t5110.next();) { const Value t5111 = listOf(t5110.now()); Value R7_11010 = element(t5111, 0.0); Value w_11011 = element(t5111, 1.0); Value h4_11012 = element(t5111, 2.0); Value v_11013 = element(t5111, 3.0);
{
(void)({ const Value t5112 = ctx_10745; invoke(t5112, NM(119), SITE(3024), nullptr, uint32_t(0)); });
{ double k2_11014 = 0.0;
for (; (k2_11014 < 5.0); (k2_11014 = (k2_11014 + 1.0))) {
{
double t_11015 = ({ double t5115 = ((G.TAU6_678 / 4.0) - (back6_10978 * 0.0)); (t5115 + (({ double t5114 = k2_11014; (t5114 * G.TAU6_678); }) / 5.0)); }); double e_11016 = 0.0;
(void)({ const Value t5116 = ctx_10745; ({ const Value t5117[] = {Value((num(R7_11010) * std::cos((t_11015 + e_11016)))), Value((num(R7_11010) * std::sin((t_11015 + e_11016))))}; invoke(t5116, NM(326), SITE(3025), t5117, uint32_t(2)); }); });
(void)({ const Value t5118 = ctx_10745; ({ const Value t5119[] = {Value(0.0), Value(0.0), R7_11010, Value((t_11015 + e_11016)), Value(((t_11015 + (G.TAU6_678 / 5.0)) - e_11016))}; invoke(t5118, NM(275), SITE(3026), t5119, uint32_t(5)); }); });
}
} }
(void)({ const Value t5121 = ({ const Value t5120[] = {h4_11012}; call(tone3_10763, undefined, t5120, uint32_t(1)); }); set(ctx_10745, NM(289), t5121, SITE(3027)); t5121; });
(void)({ const Value t5122 = w_11011; set(ctx_10745, NM(290), t5122, SITE(3028)); t5122; });
(void)({ const Value t5123 = TX(241); set(ctx_10745, NM(325), t5123, SITE(3029)); t5123; });
(void)({ const double t5124 = ((num(base11_10773) * fin2_10760) * num(v_11013)); set(ctx_10745, NM(30), Value(t5124), SITE(3030)); t5124; });
(void)({ const Value t5125 = ctx_10745; invoke(t5125, NM(291), SITE(3031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5126 = TX(225); set(ctx_10745, NM(325), t5126, SITE(3032)); t5126; });
(void)({ const Value t5127 = ctx_10745; invoke(t5127, NM(40), SITE(3033), nullptr, uint32_t(0)); });
(void)({ const double t5128 = (num(base11_10773) * fin2_10760); set(ctx_10745, NM(30), Value(t5128), SITE(3034)); t5128; });
(void)({ const Value t5129 = g_10979; set(ctx_10745, NM(27), t5129, SITE(3035)); t5129; });
(void)({ const Value t5130 = ctx_10745; ({ const Value t5131[] = {get(S44_10993, NM(340), SITE(3036))}; invoke(t5130, NM(204), SITE(3037), t5131, uint32_t(1)); }); });
if (truthy(get(ctx_10745, NM(436), SITE(3038)))) {
{
(void)({ const Value t5133 = f330(back6_10978, (num(({ const Value t5132[] = {m3_10977}; call(G.lumOf_722, undefined, t5132, uint32_t(1)); })) * 0.6), ctx_10745); set(ctx_10745, NM(27), t5133, SITE(3039)); t5133; });
(void)({ const Value t5134 = ctx_10745; ({ const Value t5135[] = {get(S44_10993, NM(340), SITE(3040))}; invoke(t5134, NM(204), SITE(3041), t5135, uint32_t(1)); }); });
}
}
(void)({ const double t5136 = 0.012; set(ctx_10745, NM(290), Value(t5136), SITE(3042)); t5136; });
(void)({ const Value t5139 = ({ const Value t5137[] = {({ const Value t5138[] = {m3_10977, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t5138, uint32_t(3)); })}; call(tone3_10763, undefined, t5137, uint32_t(1)); }); set(ctx_10745, NM(289), t5139, SITE(3043)); t5139; });
(void)({ const double t5140 = ((num(base11_10773) * fin2_10760) * 0.6); set(ctx_10745, NM(30), Value(t5140), SITE(3044)); t5140; });
(void)({ const Value t5141 = ctx_10745; ({ const Value t5142[] = {get(S44_10993, NM(342), SITE(3045))}; invoke(t5141, NM(291), SITE(3046), t5142, uint32_t(1)); }); });
for (Walk t5143(listed({listed({Value(0.042), TX(309), Value(0.2)}), listed({Value(0.013), TX(309), Value(0.55)})})); t5143.next();) { const Value t5144 = listOf(t5143.now()); Value w_11017 = element(t5144, 0.0); Value h4_11018 = element(t5144, 1.0); Value v_11019 = element(t5144, 2.0);
{
(void)({ const Value t5145 = w_11017; set(ctx_10745, NM(290), t5145, SITE(3047)); t5145; });
(void)({ const Value t5147 = ({ const Value t5146[] = {h4_11018}; call(tone3_10763, undefined, t5146, uint32_t(1)); }); set(ctx_10745, NM(289), t5147, SITE(3048)); t5147; });
(void)({ const double t5148 = ((num(base11_10773) * fin2_10760) * num(v_11019)); set(ctx_10745, NM(30), Value(t5148), SITE(3049)); t5148; });
(void)({ const Value t5149 = ctx_10745; ({ const Value t5150[] = {get(S44_10993, NM(341), SITE(3050))}; invoke(t5149, NM(291), SITE(3051), t5150, uint32_t(1)); }); });
}
}
(void)({ const Value t5152 = ({ const Value t5151[] = {TX(413)}; call(tone3_10763, undefined, t5151, uint32_t(1)); }); set(ctx_10745, NM(289), t5152, SITE(3052)); t5152; });
(void)({ const double t5153 = 0.036; set(ctx_10745, NM(290), Value(t5153), SITE(3053)); t5153; });
(void)({ const double t5154 = ((num(base11_10773) * fin2_10760) * 0.3); set(ctx_10745, NM(30), Value(t5154), SITE(3054)); t5154; });
(void)({ const Value t5155 = ctx_10745; invoke(t5155, NM(119), SITE(3055), nullptr, uint32_t(0)); });
{ double k2_11020 = 0.0;
for (; (k2_11020 < 5.0); (k2_11020 = (k2_11020 + 1.0))) {
{
double t_11021 = ({ double t5158 = (G.TAU6_678 / 4.0); (t5158 + (({ double t5157 = k2_11020; (t5157 * G.TAU6_678); }) / 5.0)); });
(void)({ const Value t5159 = ctx_10745; ({ const Value t5160[] = {Value((0.36 * std::cos(t_11021))), Value((0.36 * std::sin(t_11021)))}; invoke(t5159, NM(326), SITE(3056), t5160, uint32_t(2)); }); });
(void)({ const Value t5161 = ctx_10745; ({ const Value t5162[] = {Value((0.21 * std::cos(t_11021))), Value((0.21 * std::sin(t_11021)))}; invoke(t5161, NM(276), SITE(3057), t5162, uint32_t(2)); }); });
}
} }
(void)({ const Value t5163 = ctx_10745; invoke(t5163, NM(291), SITE(3058), nullptr, uint32_t(0)); });
}
}
const Value t5164 = listOf(get(S44_10993, NM(439), SITE(3059))); Value N8_10996 = element(t5164, 0.0); Value R6_10997 = element(t5164, 1.0); Value size3_10998 = element(t5164, 2.0); Value from4_10999 = element(t5164, 3.0);
(void)({ const double t5165 = (num(base11_10773) * (equal(lv_10758, Value(2.0)) ? fin2_10760 : 0.6)); set(ctx_10745, NM(30), Value(t5165), SITE(3060)); t5165; });
{ double k2_11022 = 0.0;
for (; less(Value(k2_11022), N8_10996, 0); (k2_11022 = (k2_11022 + 1.0))) {
{
double t_11023 = (({ Value t5167 = add(from4_10999, Value(((k2_11022 * 360.0) / num(N8_10996)))); (num(t5167) * G.TAU6_678); }) / 360.0); double x2_11024 = ((num(R6_10997) / 100.0) * std::cos(t_11023)); double y2_11025 = ((num(R6_10997) / 100.0) * std::sin(t_11023)); double z_11026 = (num(size3_10998) / 100.0);
(void)({ const Value t5168 = ctx_10745; invoke(t5168, NM(119), SITE(3061), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = ctx_10745; ({ const Value t5170[] = {Value(x2_11024), Value(y2_11025), Value((z_11026 * 1.25)), Value(0.0), Value(G.TAU6_678)}; invoke(t5169, NM(275), SITE(3062), t5170, uint32_t(5)); }); });
(void)({ const Value t5172 = ({ const Value t5171[] = {TX(414)}; call(tone3_10763, undefined, t5171, uint32_t(1)); }); set(ctx_10745, NM(27), t5172, SITE(3063)); t5172; });
(void)({ const Value t5173 = ctx_10745; invoke(t5173, NM(204), SITE(3064), nullptr, uint32_t(0)); });
(void)({ const Value t5174 = ctx_10745; invoke(t5174, NM(119), SITE(3065), nullptr, uint32_t(0)); });
(void)({ const Value t5175 = ctx_10745; ({ const Value t5176[] = {Value(x2_11024), Value(y2_11025), Value((z_11026 * 0.86)), Value(0.0), Value(G.TAU6_678)}; invoke(t5175, NM(275), SITE(3066), t5176, uint32_t(5)); }); });
(void)({ const Value t5179 = ({ double t5177 = (x2_11024 + ((num(element(up6_10995, 0.0)) * z_11026) * 0.3)); double t5178 = (y2_11025 + ((num(element(up6_10995, 1.0)) * z_11026) * 0.3)); f336(t5177, t5178, z_11026, listed({listed({Value(0.0), TX(415)}), listed({Value(0.55), TX(416)}), listed({Value(1.0), TX(417)})}), ctx_10745, tone3_10763); }); set(ctx_10745, NM(27), t5179, SITE(3067)); t5179; });
(void)({ const Value t5180 = ctx_10745; invoke(t5180, NM(204), SITE(3068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5181 = base11_10773; set(ctx_10745, NM(30), t5181, SITE(3069)); t5181; });
double c2_11000 = (num(element(get(S44_10993, NM(440), SITE(3070)), 0.0)) / 100.0);
(void)({ const Value t5182 = ctx_10745; invoke(t5182, NM(119), SITE(3071), nullptr, uint32_t(0)); });
(void)({ const Value t5183 = ctx_10745; ({ const Value t5184[] = {Value(0.0), Value(0.0), Value((c2_11000 * 1.12)), Value(0.0), Value(G.TAU6_678)}; invoke(t5183, NM(275), SITE(3072), t5184, uint32_t(5)); }); });
(void)({ const Value t5187 = ({ const Value t5185[] = {({ const Value t5186[] = {m3_10977, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t5186, uint32_t(3)); })}; call(tone3_10763, undefined, t5185, uint32_t(1)); }); set(ctx_10745, NM(27), t5187, SITE(3073)); t5187; });
(void)({ const Value t5188 = ctx_10745; invoke(t5188, NM(204), SITE(3074), nullptr, uint32_t(0)); });
(void)({ const Value t5189 = ctx_10745; invoke(t5189, NM(119), SITE(3075), nullptr, uint32_t(0)); });
(void)({ const Value t5190 = ctx_10745; ({ const Value t5191[] = {Value(0.0), Value(0.0), Value(c2_11000), Value(0.0), Value(G.TAU6_678)}; invoke(t5190, NM(275), SITE(3076), t5191, uint32_t(5)); }); });
(void)({ const Value t5196 = ({ double t5194 = ((num(element(up6_10995, 0.0)) * c2_11000) * 0.4); double t5195 = ((num(element(up6_10995, 1.0)) * c2_11000) * 0.4); f336(t5194, t5195, (c2_11000 * 1.5), listed({listed({Value(0.0), ({ const Value t5192[] = {element(get(S44_10993, NM(440), SITE(3077)), 1.0), TX(309), Value(0.25)}; call(G.mix4_712, undefined, t5192, uint32_t(3)); })}), listed({Value(0.6), element(get(S44_10993, NM(440), SITE(3078)), 1.0)}), listed({Value(1.0), ({ const Value t5193[] = {element(get(S44_10993, NM(440), SITE(3079)), 1.0), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5193, uint32_t(3)); })})}), ctx_10745, tone3_10763); }); set(ctx_10745, NM(27), t5196, SITE(3080)); t5196; });
(void)({ const Value t5197 = ctx_10745; invoke(t5197, NM(204), SITE(3081), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t5198 = ctx_10745; invoke(t5198, NM(119), SITE(3082), nullptr, uint32_t(0)); });
(void)({ const Value t5199 = ctx_10745; ({ const Value t5200[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5199, NM(275), SITE(3083), t5200, uint32_t(5)); }); });
(void)({ const Value t5201 = ctx_10745; invoke(t5201, NM(204), SITE(3084), nullptr, uint32_t(0)); });
if (less(element(sp_10976, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t5202 = G.VOID_683; set(ctx_10745, NM(27), t5202, SITE(3085)); t5202; });
(void)({ const Value t5203 = ctx_10745; ({ const Value t5204[] = {element(sp_10976, 0.0)}; invoke(t5203, NM(204), SITE(3086), t5204, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 25325
Value w363(const Call& c) { (void)c;     Value v_11173 = c[0]; 
return Value((num(v_11173) * 100.0));
}
// function 37894
Value w386(const Call& c) { (void)c;     Value p_11340 = c[0]; Value q2_11341 = c[1]; 
return Value(({ const double t5993 = ({ Value t5991 = get(p_11340, NM(477), SITE(3666)); (num(t5991) - num(get(q2_11341, NM(477), SITE(3667)))); }); truthy(t5993) ? t5993 : ({ Value t5992 = get(p_11340, NM(495), SITE(3668)); (num(t5992) - num(get(q2_11341, NM(495), SITE(3669)))); }); }));
}
// h4 37918
Value f388(double e_11387, Value w_11354, Value side8_11358, double f3_11356, double j_11357) { Globals& G = *now_; 
return ({ const Value t6017[] = {get(w_11354, NM(492), SITE(3683)), Value(((5210.0 + e_11387) + (less(side8_11358, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_11356), Value(j_11357)}; call(G.hash_268, undefined, t6017, uint32_t(4)); });
}
// lamps 39771
Value w501(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11911 = c.fn->held_()[0]; const Value X_11919 = c.fn->held_()[1]; const Value Y_11920 = c.fn->held_()[2]; const Value c2_11908 = c.fn->held_()[3]; const Value css12_11909 = c.fn->held_()[4]; const Value x_11915 = c.fn->held_()[5]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11913 = num(c.fn->held_()[7]); const Value dir_11914 = c.fn->held_()[8]; const double y_11916 = num(c.fn->held_()[9]);  Value n3_12055 = c[0]; Value at19_12056 = c[1]; Value t6917 = c[2]; if (t6917.undef()) t6917 = Value(1.5); Value r4_12057 = t6917; Value t6918 = c[3]; if (t6918.undef()) t6918 = G.WARM4_1157; Value q2_12058 = t6918; Value t6919 = c[4]; if (t6919.undef()) t6919 = Value(0.4); Value p_12059 = t6919; 
Value v_12060 = ({ const Value t6920 = L5_11911; ({ const Value t6921[] = {p_12059, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6920, NM(220), SITE(4306), t6921, uint32_t(4)); }); }); Value l_12061 = Value(array());
{ double k_12062 = 0.0;
for (; less(Value(k_12062), n3_12055, 0); (k_12062 = (k_12062 + 1.0))) {
{
const Value t6924 = listOf(({ const Value t6923[] = {Value(k_12062)}; call(at19_12056, undefined, t6923, uint32_t(1)); })); Value a2_12063 = element(t6924, 0.0); Value b_12064 = element(t6924, 1.0); Value al_12065 = element(t6924, 2.0); double e_12066 = Jround((num(({ const Value t6925[] = {Value((num(v_12060) * num(al_12065)))}; call(G.clamp4_264, undefined, t6925, uint32_t(1)); })) * 20.0));
if (truthy(e_12066)) {
(void)({ const Value t6929 = ({ const Value t6927 = l_12061; const Value t6928 = Value(e_12066); Value t6926 = element(t6927, t6928); if (!truthy(t6926)) { t6926 = Value(array()); put(t6927, t6928, t6926); } t6926; }); ({ const Value t6930[] = {Value(({ Value t6931 = f478(a2_12063, x_11915, ox_11925, m3_11913, dir_11914); (num(t6931) - (num(r4_12057) / 2.0)); })), Value(({ double t6932 = f479(b_12064, y_11916, m3_11913); (t6932 - (num(r4_12057) / 2.0)); }))}; invoke(t6929, NM(2), SITE(4307), t6930, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6933 = l_12061; ({ const Value t6934[] = {Value(function(w502, "", 2, {c2_11908, r4_12057, css12_11909, q2_12058}, 2))}; invoke(t6933, NM(21), SITE(4308), t6934, uint32_t(1)); }); });
return undefined;
}
// function 40911
Value w542(const Call& c) { (void)c;   const Value c2_12520 = c.fn->held_()[0];  const Value t7916 = listOf(c[0]); Value x_12545 = element(t7916, 0.0); Value y_12546 = element(t7916, 1.0); Value e_12547 = c[1]; 
return ({ const Value t7917 = c2_12520; const Value t7918 = element(t7917, (truthy(e_12547) ? TX(257) : TX(258))); ({ const Value t7919[] = {x_12545, y_12546}; call(t7918, t7917, t7919, uint32_t(2)); }); });
}
// flag 42657
Value f582(Value K2_12803, Value x_12804, Value y_12805, Value m3_12806, double h4_12807, Value seed2_12808) { Globals& G = *now_; 
const Value t8452 = K2_12803; needObject(t8452); Value c2_12809 = get(t8452, NM(186), SITE(5280)); Value css12_12810 = get(t8452, NM(555), SITE(5281)); Value L5_12811 = get(t8452, NM(207), SITE(5282)); Value mixc18_12812 = get(t8452, NM(556), SITE(5283)); Value red_12813 = ({ const Value t8454 = ({ const Value t8453[] = {K2_12803}; call(G.near2_1345, undefined, t8453, uint32_t(1)); }); ({ const Value t8455[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8454, undefined, t8455, uint32_t(1)); }); }); Value wh_12814 = ({ const Value t8457 = ({ const Value t8456[] = {K2_12803}; call(G.near2_1345, undefined, t8456, uint32_t(1)); }); ({ const Value t8458[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8457, undefined, t8458, uint32_t(1)); }); }); double w_12815 = (1.5 * num(m3_12806)); Value t_12816 = add(Value((num(get(K2_12803, NM(502), SITE(5284))) * 3.0)), seed2_12808);
(void)({ const Value t8459 = get(K2_12803, NM(190), SITE(5285)); set(c2_12809, NM(289), t8459, SITE(5286)); t8459; });
(void)({ const double t8460 = Jmax(0.8, (0.07 * num(m3_12806))); set(c2_12809, NM(290), Value(t8460), SITE(5287)); t8460; });
(void)({ const Value t8461 = c2_12809; invoke(t8461, NM(119), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t8462 = c2_12809; ({ const Value t8463[] = {x_12804, y_12805}; invoke(t8462, NM(326), SITE(5289), t8463, uint32_t(2)); }); });
(void)({ const Value t8464 = c2_12809; ({ const Value t8465[] = {x_12804, Value((num(y_12805) - (h4_12807 * num(m3_12806))))}; invoke(t8464, NM(276), SITE(5290), t8465, uint32_t(2)); }); });
(void)({ const Value t8466 = c2_12809; invoke(t8466, NM(291), SITE(5291), nullptr, uint32_t(0)); });
double d_12817 = (-Jsign(num(({ const Value t8467 = get(get(K2_12803, NM(501), SITE(5292)), NM(578), SITE(5293)); truthy(t8467) ? t8467 : Value(1.0); }))));
for (Walk t8468((equal(get(get(get(K2_12803, NM(500), SITE(5294)), NM(104), SITE(5295)), NM(80), SITE(5296)), TX(49)) ? (truthy(Jmod(num(seed2_12808), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12814}), listed({Value(0.5), Value(1.0), ({ const Value t8471 = ({ const Value t8470[] = {K2_12803}; call(G.near2_1345, undefined, t8470, uint32_t(1)); }); ({ const Value t8472[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8471, undefined, t8472, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8474 = ({ const Value t8473[] = {K2_12803}; call(G.near2_1345, undefined, t8473, uint32_t(1)); }); ({ const Value t8475[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8474, undefined, t8475, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12813}), listed({Value(0.67), Value(1.0), ({ const Value t8477 = ({ const Value t8476[] = {K2_12803}; call(G.near2_1345, undefined, t8476, uint32_t(1)); }); ({ const Value t8478[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8477, undefined, t8478, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12808), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12813}), listed({Value(0.5), Value(1.0), wh_12814})}) : listed({listed({Value(0.0), Value(0.33), red_12813}), listed({Value(0.33), Value(0.67), wh_12814}), listed({Value(0.67), Value(1.0), red_12813})})))); t8468.next();) { const Value t8469 = listOf(t8468.now()); Value a2_12818 = element(t8469, 0.0); Value b_12819 = element(t8469, 1.0); Value col_12820 = element(t8469, 2.0);
{
(void)({ const Value t8479 = col_12820; set(c2_12809, NM(27), t8479, SITE(5297)); t8479; });
(void)({ const Value t8480 = c2_12809; invoke(t8480, NM(119), SITE(5298), nullptr, uint32_t(0)); });
double H7_12821 = (1.1 * num(m3_12806));
{ double e_12822 = 0.0;
for (; (e_12822 <= 6.0); (e_12822 = (e_12822 + 1.0))) {
(void)({ const Value t8482 = c2_12809; ({ const Value t8483[] = {add(x_12804, Value((((d_12817 * e_12822) / 6.0) * w_12815))), Value(({ double t8487 = ({ double t8486 = ({ double t8484 = (num(y_12805) - (h4_12807 * num(m3_12806))); (t8484 + (num(a2_12818) * H7_12821)); }); (t8486 + (({ double t8485 = ((std::sin((num(t_12816) - e_12822)) * 0.07) * num(m3_12806)); (t8485 * e_12822); }) / 3.0)); }); (t8487 + ((e_12822 * 0.04) * num(m3_12806))); }))}; invoke(t8482, NM(276), SITE(5299), t8483, uint32_t(2)); }); });
} }
{ double e_12823 = 6.0;
for (; (e_12823 >= 0.0); (e_12823 = (e_12823 - 1.0))) {
(void)({ const Value t8489 = c2_12809; ({ const Value t8490[] = {add(x_12804, Value((((d_12817 * e_12823) / 6.0) * w_12815))), Value(({ double t8494 = ({ double t8493 = ({ double t8491 = (num(y_12805) - (h4_12807 * num(m3_12806))); (t8491 + (num(b_12819) * H7_12821)); }); (t8493 + (({ double t8492 = ((std::sin((num(t_12816) - e_12823)) * 0.07) * num(m3_12806)); (t8492 * e_12823); }) / 3.0)); }); (t8494 + ((e_12823 * 0.04) * num(m3_12806))); }))}; invoke(t8489, NM(276), SITE(5300), t8490, uint32_t(2)); }); });
} }
(void)({ const Value t8495 = c2_12809; invoke(t8495, NM(204), SITE(5301), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12812; undefined; });
(void)({ css12_12810; undefined; });
(void)({ L5_12811; undefined; });
return undefined;
}
// level_ 48641
double f678(Value a2_13613, Value b_13614, Box* REG_13459) { 
return (truthy(({ const Value t10439 = f740(a2_13613, TX(634), REG_13459); truthy(t10439) ? t10439 : f740(b_13614, TX(634), REG_13459); })) ? 0.0 : 0.012);
}
// function 48854
Value w711(const Call& c) { (void)c;   const Value was_13580 = c.fn->held_()[0];  Value q2_13771 = c[0]; 
return Value(!truthy(({ const Value t10610 = was_13580; ({ const Value t10611[] = {element(q2_13771, 0.0)}; invoke(t10610, NM(443), SITE(6579), t10611, uint32_t(1)); }); })));
}
// lone3 48961
Value f729(Value out10_13822, Value put7_13823, Box* seed2_13456) { 
const Value t10641 = listOf(get(get(out10_13822, NM(329), SITE(6602)), NM(738), SITE(6603))); Value what_13824 = element(t10641, 0.0); Value z0_13825 = element(t10641, 1.0); Value z1_13826 = element(t10641, 2.0); Value gap3_13827 = element(t10641, 3.0); Value by3_13828 = element(t10641, 4.0); Value was_13830 = Value(array());
(void)({ const Value t10644 = ({ const Value t10642 = get(out10_13822, NM(663), SITE(6604)); ({ const Value t10643[] = {Value(function(w735, "", 1, {}, 2))}; invoke(t10642, NM(70), SITE(6605), t10643, uint32_t(1)); }); }); ({ const Value t10645[] = {Value(function(w736, "", 2, {by3_13828, z0_13825, z1_13826, Value(reinterpret_cast<uint64_t>(seed2_13456), 0), out10_13822, was_13830, what_13824, put7_13823}, 2))}; invoke(t10644, NM(21), SITE(6606), t10645, uint32_t(1)); }); });
{ double i_13847 = 0.0;
for (; ({ double t10647 = ((i_13847 + 1.0) * num(gap3_13827)); less(Value(t10647), get(out10_13822, NM(207), SITE(6607)), 0); }); (i_13847 = (i_13847 + 1.0))) {
{
double x_13848 = (({ double t10648 = (i_13847 + 0.15); (t10648 + (0.7 * num(f730(5.0, Value(i_13847), seed2_13456, out10_13822)))); }) * num(gap3_13827));
if (truthy(f731(Value(x_13848), 130.0, out10_13822, was_13830, what_13824))) {
(void)({ Value t10650 = add(z0_13825, Value(({ double t10649 = (num(z1_13826) - num(z0_13825)); (t10649 * num(f730(6.0, Value(i_13847), seed2_13456, out10_13822))); }))); f734(Value(x_13848), t10650, 7.0, Value(i_13847), was_13830, put7_13823, what_13824, seed2_13456, out10_13822); });
}
}
} }
return undefined;
}
// function 48966
Value w735(const Call& c) { (void)c;     Value i_13843 = c[0]; 
return Value((equal(get(i_13843, NM(83), SITE(6622)), TX(616)) && equal(get(i_13843, NM(478), SITE(6623)), TX(643))));
}
// function 48559
Value w748(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13896 = c.fn->held_()[1];  const Value t10759 = listOf(c[0]); Value km_13902 = element(t10759, 1.0); Value i_13903 = c[1]; 
return Value((num(km_13902) * num(({ const Value t10760[] = {Value(0.78), Value(1.28), ({ const Value t10761[] = {seed2_13456->v, Value(21.0), j_13896, i_13903}; call(G.hash_268, undefined, t10761, uint32_t(4)); })}; call(G.mix3_265, undefined, t10760, uint32_t(3)); }))));
}
// function 49193
Value w823(const Call& c) { (void)c;   const double x_14120 = num(c.fn->held_()[0]);  Value w_14121 = c[0]; 
return Value((less(Value(x_14120), get(w_14121, NM(7), SITE(6948)), 3) && less(Value(x_14120), get(w_14121, NM(101), SITE(6949)), 0)));
}
// every 51086
Value f884(Value w_14730, Value X_14731, Value kind3_14732) { Globals& G = *now_; 
Value p_14733 = ({ const Value t12374 = w_14730; ({ const Value t12375[] = {X_14731, Value(12.0)}; invoke(t12374, NM(81), SITE(8020), t12375, uint32_t(2)); }); }); double r4_14734 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_14733, NM(747), SITE(8021))))));
{ const Value t12376 = kind3_14732; int t12377 = -1; if (t12377 < 0 && equal(t12376, TX(758))) t12377 = 0; if (t12377 < 0 && equal(t12376, TX(759))) t12377 = 1; if (t12377 < 0 && equal(t12376, TX(760))) t12377 = 2; if (t12377 < 0 && equal(t12376, TX(126))) t12377 = 3; if (t12377 < 0 && equal(t12376, TX(25))) t12377 = 4; if (t12377 < 0 && equal(t12376, TX(452))) t12377 = 5; if (t12377 < 0 && equal(t12376, TX(761))) t12377 = 6; if (t12377 < 0) t12377 = 7; switch (t12377) {
case 0: {
return Value(((r4_14734 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r4_14734 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t12378(G.TIGHT_1653); t12378.next();) { const Value t12379 = listOf(t12378.now()); Value a2_14735 = element(t12379, 0.0); Value e_14736 = element(t12379, 1.0);
if (less(Value(r4_14734), a2_14735, 2)) {
return e_14736;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_14733, NM(695), SITE(8022)), TX(621)) ? 50.0 : ((r4_14734 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r4_14734 < 30.0) ? (10.0 / 3.0) : (((r4_14734 < 100.0) || (std::fabs(num(get(p_14733, NM(674), SITE(8023)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r4_14734 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r4_14734 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r4_14734 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// function 51188
Value w889(const Call& c) { (void)c;   const Value b_14764 = c.fn->held_()[0];  Value q2_14773 = c[0]; 
Value c2_14774 = ({ const Value t12435 = b_14764; ({ const Value t12436[] = {Value(function(w890, "", 1, {q2_14773}, 2))}; invoke(t12435, NM(208), SITE(8065), t12436, uint32_t(1)); }); });
return (truthy(c2_14774) ? listed({({ Obj* t12437 = object(2); copyInto(t12437, q2_14773); t12437->put(NM(271), Value((-num(get(c2_14774, NM(271), SITE(8066)))))); Value{t12437}; })}) : listed({q2_14773}));
}
// alone 56900
Value f941(Value f4_15264, Box* few2_15211, Value got_15212, Value c2_15185, bool big4_15198, double w_15192, Value line10_15195) { 
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
bool k2_15265 = truthy(few2_15211->v);
(void)(few2_15211->v = Value(false));
(void)call(f4_15264, undefined, nullptr, uint32_t(0));
(void)(few2_15211->v = Value(k2_15265));
return undefined;
}
// gascan 57447
Value w989(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
(void)({ double t13989 = (num(x_15361) - 0.14); double t13990 = (num(y_15362) - 0.34); f963(Value(t13989), Value(t13990), 0.3, 0.3, ({ const Value t13988[] = {TX(822)}; call(tint4_15353, undefined, t13988, uint32_t(1)); }), undefined, area6_15356); });
(void)f964(listed({listed({Value((num(x_15361) - 0.06)), Value((num(y_15362) - 0.04))}), listed({add(x_15361, Value(0.04)), Value((num(y_15362) - 0.04))})}), 0.03, undefined, line10_15354, c2_15350, w_15351);
return undefined;
}
// mic 57585
Value w1027(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value disc2_15357 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
(void)({ Value t14132 = listed({listed({x_15361, Value((num(y_15362) - 0.06))}), listed({add(x_15361, Value(0.02)), add(y_15362, Value(0.05))})}); f964(t14132, 0.03, ({ const Value t14131[] = {TX(514)}; call(tint4_15353, undefined, t14131, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14133[] = {add(x_15361, Value(0.02)), add(y_15362, Value(0.08)), Value(0.035), ({ const Value t14134[] = {TX(520)}; call(tint4_15353, undefined, t14134, uint32_t(1)); })}; call(disc2_15357, undefined, t14133, uint32_t(4)); });
return undefined;
}
// harp 57623
Value w1036(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value tint4_15353 = c.fn->held_()[1]; const Value area6_15356 = c.fn->held_()[2];   
return ({ Value t14191 = add(element(S44_15358, 0.0), Value(0.12)); Value t14192 = add(element(S44_15358, 1.0), Value(0.13)); f963(t14191, t14192, 0.06, 0.045, ({ const Value t14190[] = {TX(842)}; call(tint4_15353, undefined, t14190, uint32_t(1)); }), undefined, area6_15356); });
}
// locks2 58347
Value f1078(Value l_15664, double len3_15665, double gap3_15666, Box* c2_15442) { Globals& G = *now_; 
double n3_15667 = 0.0;
{ double i_15668 = 0.0;
for (; ({ double t15103 = (i_15668 + 1.0); less(Value(t15103), lengthOf(l_15664, SITE(9621)), 0); }); (i_15668 = (i_15668 + 1.0))) {
{
const Value t15104 = listOf(listed({element(l_15664, i_15668), element(l_15664, (i_15668 + 1.0))})); Value a2_15669 = element(t15104, 0.0); Value b_15670 = element(t15104, 1.0); Value k2_15671 = ({ const Value t15105[] = {Value(1.0), Value(Jround((num(({ const Value t15106[] = {Value(({ Value t15107 = element(b_15670, 0.0); (num(t15107) - num(element(a2_15669, 0.0))); })), Value(({ Value t15108 = element(b_15670, 1.0); (num(t15108) - num(element(a2_15669, 1.0))); }))}; call(G.hypot3_1871, undefined, t15106, uint32_t(2)); })) / gap3_15666)))}; call(G.max4_1867, undefined, t15105, uint32_t(2)); });
{ double e_15672 = 0.0;
for (; less(Value(e_15672), k2_15671, 0); (e_15672 = (e_15672 + 1.0))) {
{
Value x02_15673 = ({ const Value t15110[] = {element(a2_15669, 0.0), element(b_15670, 0.0), Value((e_15672 / num(k2_15671)))}; call(G.mix3_265, undefined, t15110, uint32_t(3)); }); Value y02_15674 = ({ const Value t15111[] = {element(a2_15669, 1.0), element(b_15670, 1.0), Value((e_15672 / num(k2_15671)))}; call(G.mix3_265, undefined, t15111, uint32_t(3)); }); Value x12_15675 = ({ const Value t15112[] = {element(a2_15669, 0.0), element(b_15670, 0.0), Value(((e_15672 + 1.0) / num(k2_15671)))}; call(G.mix3_265, undefined, t15112, uint32_t(3)); }); Value y12_15676 = ({ const Value t15113[] = {element(a2_15669, 1.0), element(b_15670, 1.0), Value(((e_15672 + 1.0) / num(k2_15671)))}; call(G.mix3_265, undefined, t15113, uint32_t(3)); }); double h4_15677 = (len3_15665 * (0.65 + (0.7 * num(({ const Value t15114[] = {Value(({ const double t15115 = n3_15667; n3_15667 = (t15115 + 1.0); t15115; })), Value(95.0)}; call(G.hash_268, undefined, t15114, uint32_t(2)); }))))); double X_15678 = ((num(add(x02_15673, x12_15675)) / 2.0) - (h4_15677 * 0.25)); Value Y_15679 = ({ const Value t15116[] = {Value(0.015), Value(((num(add(y02_15674, y12_15676)) / 2.0) - h4_15677))}; call(G.max4_1867, undefined, t15116, uint32_t(2)); });
(void)({ const Value t15117 = c2_15442->v; ({ const Value t15118[] = {add(x02_15673, Value(((X_15678 - num(x02_15673)) * 0.2))), add(y02_15674, Value(((num(Y_15679) - num(y02_15674)) * 0.6))), Value(X_15678), Y_15679}; invoke(t15117, NM(327), SITE(9622), t15118, uint32_t(4)); }); });
(void)({ const Value t15119 = c2_15442->v; ({ const Value t15120[] = {add(x12_15675, Value(((X_15678 - num(x12_15675)) * 0.6))), add(y12_15676, Value(((num(Y_15679) - num(y12_15676)) * 0.4))), x12_15675, y12_15676}; invoke(t15119, NM(327), SITE(9623), t15120, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 58475
Value w1087(const Call& c) { (void)c;   const Value face7_15516 = c.fn->held_()[0]; Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15448 = c.fn->held_()[2];   
if (!truthy(face7_15516)) {
(void)({ const Value t15248 = c2_15442->v; ({ const Value t15249[] = {get(q2_15448, NM(542), SITE(9704))}; invoke(t15248, NM(291), SITE(9705), t15249, uint32_t(1)); }); });
}
return undefined;
}
// part3 59836
Value f1126(Value key7_16089, Value box11_16090, Value f3_16091, Box* c2_16012, Value q2_16017, Value base11_16022, Value fine2_16025, Value near14_16024, Value close3_16026, Value al_16027, Box* A3_16047, Value K2_16019) { Globals& G = *now_; 
return ({ const Value t16936[] = {c2_16012->v, add(add(add(add(add(key7_16089, (truthy(get(q2_16017, NM(1006), SITE(10720))) ? TX(1031) : TX(1032))), base11_16022), fine2_16025), near14_16024), close3_16026), box11_16090, Value(function(w1127, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16012), 0), al_16027, Value(reinterpret_cast<uint64_t>(A3_16047), 0), K2_16019, f3_16091}, 2))}; call(G.still5_1884, undefined, t16936, uint32_t(4)); });
}
// layout 61571
Value f1185(Value R6_16568, Value seed2_16569) { Globals& G = *now_; if (missing(seed2_16569)) seed2_16569 = Value(1.0); 
if (truthy(get(R6_16568, NM(142), SITE(11575)))) {
return get(R6_16568, NM(142), SITE(11576));
}
const Value t18271 = listOf(get(R6_16568, NM(1078), SITE(11577))); Value dx_16570 = element(t18271, 0.0); Value dw_16571 = element(t18271, 1.0); Value D11_16572 = add(dx_16570, Value((num(dw_16571) / 2.0))); Value L5_16574 = f1186((-1.0), R6_16568, D11_16572); Value Q6_16575 = f1186(1.0, R6_16568, D11_16572); bool big4_16576 = less(({ const Value t18272[] = {L5_16574, Q6_16575}; call(G.max7_2060, undefined, t18272, uint32_t(2)); }), Value(8.5), 1); Value s2_16577 = ({ const Value t18274 = get(R6_16568, NM(271), SITE(11578)); truthy(t18274) ? t18274 : Value((big4_16576 ? (less(L5_16574, Q6_16575, 1) ? (-1.0) : 1.0) : (less(({ const Value t18273[] = {seed2_16569, Value(5.0)}; call(G.hash2_2069, undefined, t18273, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16578 = (-num(s2_16577)); Value own9_16579 = (less(s2_16577, Value(0.0), 0) ? L5_16574 : Q6_16575); Value other2_16580 = (less(s2_16577, Value(0.0), 0) ? Q6_16575 : L5_16574);
Value p_16581 = made(SHAPE(171), {D11_16572, s2_16577, add(D11_16572, Value((num(s2_16577) * num(({ const Value t18275[] = {Value((num(own9_16579) - 1.7)), Value((big4_16576 ? 3.3 : 2.9))}; call(G.min7_2059, undefined, t18275, uint32_t(2)); })))))});
(void)({ const double t18277 = ({ Value t18276 = get(p_16581, NM(794), SITE(11579)); (num(t18276) - (num(s2_16577) * 0.95)); }); set(p_16581, NM(1080), Value(t18277), SITE(11580)); t18277; });
(void)({ const Value t18279 = ({ Value t18278 = get(p_16581, NM(794), SITE(11581)); add(t18278, Value((num(s2_16577) * 0.92))); }); set(p_16581, NM(1081), t18279, SITE(11582)); t18279; });
Value G23_16582 = (big4_16576 ? listed({({ Value t18280 = get(p_16581, NM(794), SITE(11583)); add(t18280, Value((num(s2_16577) * 2.6))); }), ({ Value t18284 = get(p_16581, NM(794), SITE(11584)); add(t18284, Value((num(s2_16577) * num(({ const Value t18281[] = {Value(({ double t18283 = (num(own9_16579) - 1.2); (t18283 - num(({ const Value t18282[] = {Value((num(get(p_16581, NM(794), SITE(11585))) - num(D11_16572)))}; call(G.abs6_2061, undefined, t18282, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2059, undefined, t18281, uint32_t(2)); }))))); })}) : (less(other2_16580, Value(5.0), 1) ? listed({add(D11_16572, Value((o_16578 * 1.5))), add(D11_16572, Value((o_16578 * (num(other2_16580) - 2.2))))}) : null));
(void)({ const Value t18290 = (truthy(({ const Value t18289 = G23_16582; !truthy(t18289) ? t18289 : Value(less(({ const Value t18287[] = {Value(({ Value t18288 = element(G23_16582, 1.0); (num(t18288) - num(element(G23_16582, 0.0))); }))}; call(G.abs6_2061, undefined, t18287, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18285 = array(1); spread(t18285, G23_16582); const Value t18285r = call(G.min7_2059, undefined, t18285->a, uint32_t(t18285->n)); keep(t18285); t18285r; }), ({ Arr* t18286 = array(1); spread(t18286, G23_16582); const Value t18286r = call(G.max7_2060, undefined, t18286->a, uint32_t(t18286->n)); keep(t18286); t18286r; })}) : null); set(p_16581, NM(703), t18290, SITE(11586)); t18290; });
(void)({ const Value t18291 = (less(other2_16580, Value(2.6), 1) ? add(D11_16572, Value((o_16578 * (num(other2_16580) - 1.15)))) : null); set(p_16581, NM(790), t18291, SITE(11587)); t18291; });
(void)({ const Value t18292 = Value(array()); set(p_16581, NM(1082), t18292, SITE(11588)); t18292; });
Value x_16583 = add(get(R6_16568, NM(60), SITE(11589)), Value(0.15)); double n3_16584 = 0.0;

while (({ Value t18293 = x_16583; less(t18293, Value((num(get(R6_16568, NM(129), SITE(11590))) - 0.8)), 0); })) {
{
Value w_16594 = ({ const Value t18294[] = {Value(({ double t18295 = (num(get(R6_16568, NM(129), SITE(11591))) - 0.1); (t18295 - num(x_16583)); })), Value((1.25 + (0.3 * num(({ const Value t18296[] = {seed2_16569, Value(11.0), Value(n3_16584)}; call(G.hash2_2069, undefined, t18296, uint32_t(3)); })))))}; call(G.min7_2059, undefined, t18294, uint32_t(2)); }); Value m3_16595 = ({ Value t18297 = x_16583; add(t18297, Value((num(w_16594) / 2.0))); }); Value k_16596 = (f1187(m3_16595, 1.1, p_16581) ? TX(1088) : (less(({ const Value t18300[] = {seed2_16569, Value(12.0), Value(n3_16584)}; call(G.hash2_2069, undefined, t18300, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18299[] = {seed2_16569, Value(13.0), Value(n3_16584)}; call(G.hash2_2069, undefined, t18299, uint32_t(3)); }), Value(0.16), 0) ? TX(1089) : (less(({ const Value t18298[] = {seed2_16569, Value(14.0), Value(n3_16584)}; call(G.hash2_2069, undefined, t18298, uint32_t(3)); }), Value(0.14), 0) ? TX(1090) : TX(596)))));
(void)({ const Value t18301 = get(p_16581, NM(1082), SITE(11592)); ({ const Value t18302[] = {made(SHAPE(172), {x_16583, w_16594, k_16596, Value(n3_16584)})}; invoke(t18301, NM(2), SITE(11593), t18302, uint32_t(1)); }); });
(void)(x_16583 = ({ Value t18303 = x_16583; add(t18303, add(w_16594, Value(0.04))); }));
(n3_16584 = (n3_16584 + 1.0));
}
}
Value free4_16586 = ({ const Value t18304 = get(p_16581, NM(1082), SITE(11594)); ({ const Value t18305[] = {Value(function(w1188, "", 1, {}, 2))}; invoke(t18304, NM(70), SITE(11595), t18305, uint32_t(1)); }); }); Value far8_16587 = ({ const Value t18306 = free4_16586; ({ const Value t18307[] = {Value(function(w1189, "", 2, {D11_16572}, 2)), null}; invoke(t18306, NM(132), SITE(11596), t18307, uint32_t(2)); }); });
if (truthy(({ const Value t18308 = far8_16587; !truthy(t18308) ? t18308 : Value(less(lengthOf(free4_16586, SITE(11597)), Value(3.0), 1)); }))) {
(void)({ const Value t18309 = TX(1091); set(far8_16587, NM(152), t18309, SITE(11598)); t18309; });
}
{
double one11_16600 = 0.0;
for (Walk t18310(get(p_16581, NM(1082), SITE(11599))); t18310.next();) { Value u_16601 = t18310.now();
if (truthy(({ const bool t18312 = equal(get(u_16601, NM(152), SITE(11600)), TX(1089)); !t18312 ? Value(t18312) : Value(({ const double t18311 = one11_16600; one11_16600 = (t18311 + 1.0); t18311; })); }))) {
(void)({ const Value t18313 = TX(596); set(u_16601, NM(152), t18313, SITE(11601)); t18313; });
}
}
}
for (Walk t18314(listed({TX(77), TX(1089)})); t18314.next();) { Value k_16602 = t18314.now();
if ((less(lengthOf(free4_16586, SITE(11602)), Value(4.0), 1) && !truthy(({ const Value t18315 = free4_16586; ({ const Value t18316[] = {Value(function(w1190, "", 1, {k_16602}, 2))}; invoke(t18315, NM(73), SITE(11603), t18316, uint32_t(1)); }); })))) {
{
Value u_16604 = ({ const Value t18317 = free4_16586; ({ const Value t18318[] = {Value(function(w1191, "", 1, {}, 2))}; invoke(t18317, NM(208), SITE(11604), t18318, uint32_t(1)); }); });
if (truthy(u_16604)) {
(void)({ const Value t18319 = k_16602; set(u_16604, NM(152), t18319, SITE(11605)); t18319; });
}
}
}
}
(void)({ const Value t18321 = (truthy(far8_16587) ? ({ Value t18320 = get(far8_16587, NM(7), SITE(11606)); add(t18320, Value((num(get(far8_16587, NM(4), SITE(11607))) / 2.0))); }) : get(p_16581, NM(1081), SITE(11608))); set(p_16581, NM(473), t18321, SITE(11609)); t18321; });
return ({ const Value t18322 = p_16581; set(R6_16568, NM(142), t18322, SITE(11610)); t18322; });
}
// P15 62810
Value f1266(Value q2_17069, Value mixc18_17057, Value L5_17058) { Globals& G = *now_; 
Value o_17070 = ({ const Value t19401[] = {({ const Value t19402 = L5_17058; ({ const Value t19403[] = {q2_17069}; invoke(t19402, NM(193), SITE(12304), t19403, uint32_t(1)); }); }), get(L5_17058, NM(104), SITE(12305)), Value(0.12)}; call(mixc18_17057, undefined, t19401, uint32_t(3)); });
return (less(get(L5_17058, NM(65), SITE(12307)), Value(0.01), 1) ? ({ const Value t19404[] = {o_17070, ({ const Value t19405[] = {q2_17069}; call(G.lampOn_2093, undefined, t19405, uint32_t(1)); }), Value((0.42 * num(get(L5_17058, NM(65), SITE(12306)))))}; call(mixc18_17057, undefined, t19404, uint32_t(3)); }) : o_17070);
}
Value w1266(const Call& c) { (void)c; const Value mixc18_17057 = c.fn->held_()[0]; const Value L5_17058 = c.fn->held_()[1]; return Value(f1266(c[0], mixc18_17057, L5_17058)); }
// function 64266
Value w1381(const Call& c) { (void)c;     Value S45_17527 = c[0]; 
return ({ Obj* t20977 = object(4); copyInto(t20977, ({ const Value t20978 = S45_17527; ({ const Value t20979[] = {({ const Value t20980 = S45_17527; ({ const Value t20981[] = {TX(1119), TX(1342)}; invoke(t20980, NM(1132), SITE(13226), t20981, uint32_t(2)); }); })}; invoke(t20978, NM(425), SITE(13227), t20979, uint32_t(1)); }); })); t20977->put(NM(510), ({ const Value t20982 = S45_17527; ({ const Value t20983[] = {TX(887), TX(1415)}; invoke(t20982, NM(1132), SITE(13228), t20983, uint32_t(2)); }); })); t20977->put(NM(297), Value(4.0)); t20977->put(NM(469), ({ const Value t20984 = S45_17527; ({ const Value t20985[] = {TX(1283), TX(887)}; invoke(t20984, NM(1132), SITE(13229), t20985, uint32_t(2)); }); })); Value{t20977}; });
}
// function 64734
Value w1462(const Call& c) { (void)c;     Value a2_17690 = c[0]; 
return ({ const Value t21960 = a2_17690; ({ const Value t21961[] = {TX(1236), Value(2.0)}; invoke(t21960, NM(1135), SITE(13915), t21961, uint32_t(2)); }); });
}
// cuff 65196
static Sleeper g1539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17853 = c[0]; Value c2_17854 = c[1]; Value r4_17855 = c[2]; 
(void)(co_await Each{({ const Value t22952 = c2_17854; ({ const Value t22953[] = {Value(({ Value t22954 = get(r4_17855, NM(7), SITE(14578)); (num(t22954) - (num(get(r4_17855, NM(370), SITE(14579))) * 0.55)); })), get(r4_17855, NM(493), SITE(14580)), made(SHAPE(282), {Value(true)})}; invoke(t22952, NM(1131), SITE(14581), t22953, uint32_t(3)); }); })});
(void)({ const double t22956 = (({ Value t22955 = get(r4_17855, NM(7), SITE(14582)); less(t22955, get(c2_17854, NM(7), SITE(14583)), 1); }) ? 1.0 : (-1.0)); set(c2_17854, NM(370), Value(t22956), SITE(14584)); t22956; });
(void)({ const Value t22957 = get(c2_17854, NM(370), SITE(14585)); set(r4_17855, NM(370), t22957, SITE(14586)); t22957; });
(void)({ const Value t22958 = S44_17853; ({ const Value t22959[] = {TX(1516), Value((-16.0)), r4_17855}; invoke(t22958, NM(1117), SITE(14587), t22959, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22960 = S44_17853; ({ const Value t22961[] = {({ const Value t22962 = c2_17854; ({ const Value t22963[] = {TX(1517), Value(3.0)}; invoke(t22962, NM(1135), SITE(14588), t22963, uint32_t(2)); }); }), ({ const Value t22964 = r4_17855; ({ const Value t22965[] = {TX(1518), Value(3.0)}; invoke(t22964, NM(1135), SITE(14589), t22965, uint32_t(2)); }); })}; invoke(t22960, NM(292), SITE(14590), t22961, uint32_t(2)); }); })});
(void)({ const Value t22967 = ({ const Value t22966 = TX(1518); set(r4_17855, NM(361), t22966, SITE(14591)); t22966; }); set(r4_17855, NM(723), t22967, SITE(14592)); t22967; });
(void)({ const double t22968 = 0.0; set(r4_17855, NM(896), Value(t22968), SITE(14593)); t22968; });
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65586
Value w1587(const Call& c) { (void)c;   const Value o_17968 = c.fn->held_()[0];   
return get(o_17968, NM(1139), SITE(15196));
}
// function 66333
Value w1669(const Call& c) { (void)c;   const Value l_18141 = c.fn->held_()[0];   
return ({ const Value t25415 = l_18141; ({ const Value t25416[] = {Value(function(w1670, "", 1, {}, 2))}; invoke(t25415, NM(597), SITE(16283), t25416, uint32_t(1)); }); });
}
// function 66355
static Sleeper g1672(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18147 = c.fn->held_()[0]; const Value S44_18146 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25460 = b_18147; ({ const Value t25461[] = {add(element(get(S44_18146, NM(603), SITE(16317)), 1.0), Value(4.0)), get(S44_18146, NM(493), SITE(16318)), made(SHAPE(271), {Value(1.1)})}; invoke(t25460, NM(1131), SITE(16319), t25461, uint32_t(3)); }); })});
(void)({ const bool t25462 = true; set(b_18147, NM(1139), Value(t25462), SITE(16320)); t25462; });
co_return undefined;
}
Value w1672(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1672(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66399
Value w1682(const Call& c) { (void)c;     Value a2_18172 = c[0]; 
return ({ const Value t25595 = a2_18172; ({ const Value t25596[] = {TX(117), Value(3.0)}; invoke(t25595, NM(1135), SITE(16399), t25596, uint32_t(2)); }); });
}
// function 67451
Value w1799(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18520 = c.fn->held_()[0]; const Value at19_18526 = c.fn->held_()[1];  Value a2_18527 = c[0]; Value i_18528 = c[1]; 
return ({ const Value t27805[] = {S44_18520, a2_18527, add(at19_18526, Value(((num(i_18528) - 1.0) * 0.9))), ({ const Value t27806 = S44_18520; ({ const Value t27807[] = {Value(0.3), Value(0.6)}; invoke(t27806, NM(126), SITE(17783), t27807, uint32_t(2)); }); })}; call(G.leap_7520, undefined, t27805, uint32_t(4)); });
}
// r4 69427
Value f1910(Value n3_18864, Value P15_18849) { Globals& G = *now_; 
return ({ const Value t29690[] = {({ const Value t29691 = get(P15_18849, NM(492), SITE(19042)); truthy(t29691) ? t29691 : Value(1.0); }), n3_18864}; call(G.hash_268, undefined, t29690, uint32_t(2)); });
}
// function 69583
Value w1925(const Call& c) { (void)c;   const Value last4_18964 = c.fn->held_()[0];  Value q2_18990 = c[0]; 
return Value(((num(q2_18990) * num(last4_18964)) > 0.0));
}
// wild2 71977
Value f1941(Value c2_19084, Value name_19085, Value x_19086, Value y_19087, Value m0_19088, Value o_19089) { Globals& G = *now_; if (missing(o_19089)) o_19089 = Value(object()); 
Value q2_19090 = ({ const Value t30210[] = {element(G.WILD3_2242, name_19085)}; call(G.ready3_2243, undefined, t30210, uint32_t(1)); }); Value k_19091 = ({ const Value t30211 = get(o_19089, NM(152), SITE(19511)); truthy(t30211) ? t30211 : Value(1.0); }); double m3_19092 = (num(m0_19088) * num(k_19091)); Value C7_19093 = get(o_19089, NM(1204), SITE(19512)); double w_19094 = (num(({ const Value t30212 = get(o_19089, NM(4), SITE(19513)); truthy(t30212) ? t30212 : Value(0.8); })) / m3_19092); bool big4_19095 = (m3_19092 > 4.4); Value wag_19096 = ({ const Value t30213 = get(o_19089, NM(983), SITE(19514)); truthy(t30213) ? t30213 : Value(0.0); }); bool moving_19097 = (({ Value t30214 = get(o_19089, NM(496), SITE(19515)); !equal(t30214, ({ 0.0; undefined; })); }) && !truthy(get(q2_19090, NM(780), SITE(19516)))); Value run9_19098 = ({ const bool t30215 = moving_19097; !t30215 ? Value(t30215) : get(o_19089, NM(617), SITE(19517)); }); Value gait_19099 = (less(get(o_19089, NM(1206), SITE(19520)), Value(0.02), 1) ? TX(1790) : (truthy(run9_19098) ? ({ const Value t30216 = get(q2_19090, NM(617), SITE(19518)); truthy(t30216) ? t30216 : TX(909); }) : ({ const Value t30217 = get(q2_19090, NM(1205), SITE(19519)); truthy(t30217) ? t30217 : TX(501); }))); double S44_19100 = (num(({ Value t30218 = get(q2_19090, NM(1207), SITE(19521)); element(t30218, (truthy(run9_19098) ? 1.0 : 0.0)); })) * num(k_19091)); double ph_19101 = (moving_19097 ? (num(get(o_19089, NM(496), SITE(19522))) / S44_19100) : 0.0); Value duty_19102 = element(G.DUTY_2238, gait_19099); double bob_19103 = (moving_19097 ? (truthy(run9_19098) ? ({ double t30219 = (num(get(q2_19090, NM(227), SITE(19523))) * 0.035); (t30219 * std::sin(((ph_19101 * G.TAU22_2234) * 1.0))); }) : ({ double t30220 = (num(get(q2_19090, NM(227), SITE(19524))) * 0.008); (t30220 * std::sin(((ph_19101 * G.TAU22_2234) * 2.0))); })) : 0.0); Value lift6_19104 = ({ const Value t30221 = get(o_19089, NM(1206), SITE(19525)); truthy(t30221) ? t30221 : Value(0.0); });
(void)({ const Value t30222 = c2_19084; invoke(t30222, NM(35), SITE(19526), nullptr, uint32_t(0)); });
(void)({ const Value t30223 = c2_19084; ({ const Value t30224[] = {x_19086, y_19087}; invoke(t30223, NM(187), SITE(19527), t30224, uint32_t(2)); }); });
if (truthy(get(o_19089, NM(380), SITE(19528)))) {
(void)({ const Value t30225 = c2_19084; ({ const Value t30226[] = {Value((-num(get(o_19089, NM(380), SITE(19529)))))}; invoke(t30225, NM(279), SITE(19530), t30226, uint32_t(1)); }); });
}
(void)({ const Value t30227 = c2_19084; ({ const Value t30228[] = {Value((num(({ const Value t30229 = get(o_19089, NM(370), SITE(19531)); truthy(t30229) ? t30229 : Value(1.0); })) * m3_19092)), Value((-m3_19092))}; invoke(t30227, NM(188), SITE(19532), t30228, uint32_t(2)); }); });
(void)({ const Value t30231 = ({ const Value t30230 = TX(225); set(c2_19084, NM(325), t30230, SITE(19533)); t30230; }); set(c2_19084, NM(303), t30231, SITE(19534)); t30231; });
Value al_19105 = get(c2_19084, NM(30), SITE(19535));
Value legs_19106 = Value(array());
if (truthy(get(q2_19090, NM(258), SITE(19536)))) {
(void)({ const Value t30232 = get(q2_19090, NM(258), SITE(19537)); ({ const Value t30233[] = {Value(function(w1942, "", 2, {q2_19090, Value(ph_19101), Value(S44_19100), k_19091, duty_19102, Value(moving_19097), run9_19098, legs_19106, gait_19099, lift6_19104}, 2))}; invoke(t30232, NM(21), SITE(19538), t30233, uint32_t(1)); }); });
}

if (truthy(lift6_19104)) {
(void)({ const Value t30234 = c2_19084; ({ const Value t30235[] = {Value(0.0), Value((num(lift6_19104) / num(k_19091)))}; invoke(t30234, NM(187), SITE(19539), t30235, uint32_t(2)); }); });
}
if (truthy(({ const Value t30237 = ({ const Value t30236 = run9_19098; !truthy(t30236) ? t30236 : Value(!truthy(get(q2_19090, NM(1208), SITE(19540)))); }); !truthy(t30237) ? t30237 : Value(equal(gait_19099, TX(909))); }))) {
(void)({ const Value t30238 = c2_19084; ({ const Value t30239[] = {Value((0.07 * std::sin(((ph_19101 * G.TAU22_2234) + 1.0))))}; invoke(t30238, NM(279), SITE(19541), t30239, uint32_t(1)); }); });
}

double turn8_19109 = (truthy(get(q2_19090, NM(124), SITE(19545))) ? ({ double t30247 = ({ double t30245 = ({ double t30242 = (-num(({ const Value t30240 = get(o_19089, NM(990), SITE(19542)); truthy(t30240) ? t30240 : Value(0.0); }))); (t30242 * num(({ const Value t30241 = get(q2_19090, NM(990), SITE(19543)); truthy(t30241) ? t30241 : Value(0.0); }))); }); (t30245 + (moving_19097 ? ({ double t30244 = ({ double t30243 = std::sin((((ph_19101 * G.TAU22_2234) * 2.0) + 1.0)); (t30243 * (equal(name_19085, TX(1791)) ? 0.035 : 0.025)); }); (t30244 * (truthy(run9_19098) ? 2.0 : 1.0)); }) : 0.0)); }); (t30247 - (truthy(({ const Value t30246 = run9_19098; !truthy(t30246) ? t30246 : Value(!truthy(get(q2_19090, NM(248), SITE(19544)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_19111 = (std::sin((num(wag_19096) * 1.3)) * 0.5);




if (truthy(({ const bool t30248 = big4_19095; !t30248 ? Value(t30248) : get(C7_19093, NM(49), SITE(19546)); }))) {
{
(void)({ const Value t30249 = get(C7_19093, NM(49), SITE(19547)); set(c2_19084, NM(289), t30249, SITE(19548)); t30249; });
double W9_19170 = (w_19094 * 1.5);
(void)({ const double t30250 = (num(al_19105) * 0.75); set(c2_19084, NM(30), Value(t30250), SITE(19549)); t30250; });
for (Walk t30251(legs_19106); t30251.next();) { const Value t30252 = listOf(t30251.now()); Value l_19171 = element(t30252, 1.0);
{
(void)f1943(l_19171, c2_19084);
(void)({ const double t30253 = W9_19170; set(c2_19084, NM(290), Value(t30253), SITE(19550)); t30253; });
(void)({ const Value t30254 = c2_19084; invoke(t30254, NM(291), SITE(19551), nullptr, uint32_t(0)); });
}
}
(void)f1949(W9_19170, q2_19090, c2_19084, swing3_19111, run9_19098, moving_19097, o_19089);
(void)f1944(Value(function(w1951, "", 0, {Value(W9_19170), c2_19084, q2_19090}, 2)), c2_19084, bob_19103);
if (truthy(get(q2_19090, NM(248), SITE(19552)))) {
(void)f1945(Value(function(w1952, "", 0, {q2_19090, Value(W9_19170), o_19089, c2_19084}, 2)), c2_19084, q2_19090, turn8_19109, bob_19103);
} else {
if (truthy(get(q2_19090, NM(140), SITE(19553)))) {
(void)f1945(Value(function(w1953, "", 0, {Value(W9_19170), c2_19084, q2_19090, o_19089, wag_19096, Value(moving_19097), Value(ph_19101)}, 2)), c2_19084, q2_19090, turn8_19109, bob_19103);
}
}
(void)({ const Value t30255 = al_19105; set(c2_19084, NM(30), t30255, SITE(19554)); t30255; });
}
}

(void)({ const Value t30256 = get(C7_19093, NM(239), SITE(19555)); set(c2_19084, NM(289), t30256, SITE(19556)); t30256; });
for (Walk t30257(legs_19106); t30257.next();) { const Value t30258 = listOf(t30257.now()); Value i_19178 = element(t30258, 0.0); Value l_19179 = element(t30258, 1.0);
if (!truthy(double(i32(num(i_19178)) & i32(1.0)))) {
(void)f1954(i_19178, l_19179, true, q2_19090, C7_19093, c2_19084, big4_19095);
}
}
(void)({ const Value t30260 = (truthy(({ const Value t30259 = get(q2_19090, NM(174), SITE(19559)); !truthy(t30259) ? t30259 : Value(less(element(get(q2_19090, NM(174), SITE(19560)), 5.0), Value(0.08), 1)); })) ? get(C7_19093, NM(550), SITE(19557)) : get(C7_19093, NM(116), SITE(19558))); set(c2_19084, NM(289), t30260, SITE(19561)); t30260; });
(void)f1949(0.0, q2_19090, c2_19084, swing3_19111, run9_19098, moving_19097, o_19089);
if (truthy(({ const Value t30262 = ({ const Value t30261 = get(q2_19090, NM(174), SITE(19562)); !truthy(t30261) ? t30261 : element(get(q2_19090, NM(174), SITE(19563)), 5.0); }); !truthy(t30262) ? t30262 : Value(!truthy(run9_19098)); }))) {
{
const Value t30263 = listOf(get(q2_19090, NM(174), SITE(19564))); Value X_19180 = element(t30263, 0.0); Value Y_19181 = element(t30263, 1.0); Value dx_19182 = element(t30263, 2.0); Value dy_19183 = element(t30263, 3.0); Value T6_19184 = element(t30263, 5.0);
(void)({ const Value t30264 = get(C7_19093, NM(550), SITE(19565)); set(c2_19084, NM(289), t30264, SITE(19566)); t30264; });
(void)({ const Value t30265 = T6_19184; set(c2_19084, NM(290), t30265, SITE(19567)); t30265; });
(void)({ const Value t30266 = c2_19084; invoke(t30266, NM(119), SITE(19568), nullptr, uint32_t(0)); });
Value ex_19185 = add(add(X_19180, dx_19182), Value(((swing3_19111 * 0.16) * std::fabs(num(dy_19183))))); Value up6_19186 = ({ const Value t30267 = get(q2_19090, NM(145), SITE(19569)); !truthy(t30267) ? t30267 : Value(moving_19097); });
if (truthy(up6_19186)) {
{
(void)({ const Value t30268 = c2_19084; ({ const Value t30269[] = {add(X_19180, element(get(q2_19090, NM(145), SITE(19570)), 0.0)), add(Y_19181, element(get(q2_19090, NM(145), SITE(19571)), 1.0))}; invoke(t30268, NM(326), SITE(19572), t30269, uint32_t(2)); }); });
(void)({ const Value t30270 = c2_19084; ({ const Value t30271[] = {add(add(X_19180, element(get(q2_19090, NM(145), SITE(19573)), 0.0)), Value(0.02)), add(add(Y_19181, element(get(q2_19090, NM(145), SITE(19574)), 1.0)), Value(0.06))}; invoke(t30270, NM(276), SITE(19575), t30271, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30272 = c2_19084; ({ const Value t30273[] = {ex_19185, add(Y_19181, Value((num(dy_19183) * 0.82)))}; invoke(t30272, NM(326), SITE(19576), t30273, uint32_t(2)); }); });
(void)({ const Value t30274 = c2_19084; ({ const Value t30275[] = {ex_19185, add(Y_19181, dy_19183)}; invoke(t30274, NM(276), SITE(19577), t30275, uint32_t(2)); }); });
}
}
(void)({ const Value t30276 = c2_19084; invoke(t30276, NM(291), SITE(19578), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_19090, NM(248), SITE(19579)))) {
(void)f1945(Value(function(w1956, "", 0, {C7_19093, c2_19084, q2_19090, o_19089}, 2)), c2_19084, q2_19090, turn8_19109, bob_19103);
}
(void)f1944(Value(function(w1957, "", 0, {C7_19093, c2_19084, q2_19090}, 2)), c2_19084, bob_19103);
for (Walk t30277(legs_19106); t30277.next();) { const Value t30278 = listOf(t30277.now()); Value i_19193 = element(t30278, 0.0); Value l_19194 = element(t30278, 1.0);
if (truthy(double(i32(num(i_19193)) & i32(1.0)))) {
(void)f1954(i_19193, l_19194, false, q2_19090, C7_19093, c2_19084, big4_19095);
}
}
(void)f1944(Value(function(w1958, "", 0, {q2_19090, C7_19093, c2_19084, o_19089, Value(big4_19095), name_19085}, 2)), c2_19084, bob_19103);
if (truthy(get(q2_19090, NM(248), SITE(19580)))) {
(void)f1945(Value(function(w1959, "", 0, {c2_19084, C7_19093, q2_19090, o_19089}, 2)), c2_19084, q2_19090, turn8_19109, bob_19103);
} else {
if (truthy(get(q2_19090, NM(140), SITE(19581)))) {
(void)f1945(Value(function(w1960, "", 0, {q2_19090, o_19089, Value(big4_19095), c2_19084, name_19085, C7_19093, Value(m3_19092), al_19105, Value(w_19094), wag_19096, Value(turn8_19109), Value(moving_19097), Value(ph_19101)}, 2)), c2_19084, q2_19090, turn8_19109, bob_19103);
}
}
if (truthy(({ const Value t30279 = get(q2_19090, NM(270), SITE(19582)); !truthy(t30279) ? t30279 : Value(big4_19095); }))) {
{
(void)({ const Value t30280 = get(C7_19093, NM(239), SITE(19583)); set(c2_19084, NM(289), t30280, SITE(19584)); t30280; });
(void)({ const double t30281 = (num(get(q2_19090, NM(227), SITE(19585))) * 0.1); set(c2_19084, NM(290), Value(t30281), SITE(19586)); t30281; });
(void)({ const Value t30282 = c2_19084; ({ const Value t30283[] = {get(q2_19090, NM(270), SITE(19587))}; invoke(t30282, NM(291), SITE(19588), t30283, uint32_t(1)); }); });
}
}
(void)({ const Value t30284 = c2_19084; invoke(t30284, NM(40), SITE(19589), nullptr, uint32_t(0)); });
return undefined;
}
// paint4 72623
Value f1965(Value col2_19266, Value dark5_19267, Value mixc18_19252, Value kind3_19241, Value L5_19253, double g_19246) { if (missing(dark5_19267)) dark5_19267 = Value(0.55); 
return ({ const Value t30765[] = {((equal(kind3_19241, TX(758)) || equal(kind3_19241, TX(761))) ? ({ const Value t30766 = L5_19253; ({ const Value t30767[] = {col2_19266}; invoke(t30766, NM(193), SITE(20075), t30767, uint32_t(1)); }); }) : col2_19266), get(L5_19253, NM(104), SITE(20076)), Value(((num(dark5_19267) * num(get(L5_19253, NM(65), SITE(20077)))) * (1.0 - Jmin(1.0, g_19246))))}; call(mixc18_19252, undefined, t30765, uint32_t(3)); });
}
Value w1965(const Call& c) { (void)c; const Value mixc18_19252 = c.fn->held_()[0]; const Value kind3_19241 = c.fn->held_()[1]; const Value L5_19253 = c.fn->held_()[2]; const double g_19246 = num(c.fn->held_()[3]); return Value(f1965(c[0], c[1], mixc18_19252, kind3_19241, L5_19253, g_19246)); }
// tint3 73587
Value w1986(const Call& c) { Globals& G = *now_; (void)c;     Value a2_19629 = c[0]; Value b_19630 = c[1]; Value u_19631 = c[2]; Value dst_19632 = c[3]; Value lut_19633 = c[4]; const Value t31334 = c[5]; needObject(t31334); Value lx2_19634 = get(t31334, NM(1244), SITE(20213)); Value ly2_19635 = get(t31334, NM(1245), SITE(20214)); Value lz_19636 = get(t31334, NM(1246), SITE(20215)); Value t31335 = get(t31334, NM(484), SITE(20216)); if (t31335.undef()) t31335 = Value(1.0); Value own9_19637 = t31335; Value t31336 = get(t31334, NM(68), SITE(20217)); if (t31336.undef()) t31336 = Value(0.0); Value rim4_19638 = t31336; Value t31337 = get(t31334, NM(1247), SITE(20218)); if (t31337.undef()) t31337 = Value(0.5); Value amb_19639 = t31337; Value t31338 = get(t31334, NM(870), SITE(20219)); if (t31338.undef()) t31338 = Value(0.5); Value gain2_19640 = t31338; Value t31339 = get(t31334, NM(162), SITE(20220)); if (t31339.undef()) t31339 = Value(1.0); Value thin4_19641 = t31339; Value from4_19642 = c[6]; Value to2_19643 = c[7]; 
double amp_19644 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin4_19641)))); double U2_19645 = (truthy(b_19630) ? double(i32((num(u_19631) * 256.0)) | i32(0.0)) : 0.0); double V5_19646 = (256.0 - U2_19645); double kx2_19647 = ((num(lx2_19634) * num(gain2_19640)) * 2.0); double ky2_19648 = ((num(ly2_19635) * num(gain2_19640)) * 2.0); double kz_19649 = ((num(lz_19636) * num(gain2_19640)) * 2.0); double k0_19650 = (num(amb_19639) * 256.0); Value ko_19651 = own9_19637; Value kr_19652 = rim4_19638;
{ double i_19653 = (num(from4_19642) * 4.0); double e_19654 = (num(to2_19643) * 4.0);
for (; (i_19653 < e_19654); (void)(i_19653 = (i_19653 + 4.0))) {
{
Value A3_19655 = element(a2_19629, i_19653); Value x_19656 = element(a2_19629, (i_19653 + 1.0)); Value y_19657 = element(a2_19629, (i_19653 + 2.0)); Value o_19658 = element(a2_19629, (i_19653 + 3.0));
if (truthy(U2_19645)) {
{
(void)(A3_19655 = Value(double(i32(({ double t31341 = (num(A3_19655) * V5_19646); (t31341 + (num(element(b_19630, i_19653)) * U2_19645)); })) >> (u32(8.0) & 31))));
(void)(x_19656 = Value(double(i32(({ double t31342 = (num(x_19656) * V5_19646); (t31342 + (num(element(b_19630, (i_19653 + 1.0))) * U2_19645)); })) >> (u32(8.0) & 31))));
(void)(y_19657 = Value(double(i32(({ double t31343 = (num(y_19657) * V5_19646); (t31343 + (num(element(b_19630, (i_19653 + 2.0))) * U2_19645)); })) >> (u32(8.0) & 31))));
(void)(o_19658 = Value(double(i32(({ double t31344 = (num(o_19658) * V5_19646); (t31344 + (num(element(b_19630, (i_19653 + 3.0))) * U2_19645)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_19655)) {
{
(void)({ const double t31345 = 0.0; put(dst_19632, Value((i_19653 + 3.0)), Value(t31345)); t31345; });
continue;
}
}
(void)({ double t31353 = (i_19653 + 3.0); ({ const Value t31352 = (less(A3_19655, Value(250.0), 1) ? A3_19655 : ({ Value t31351 = A3_19655; add(t31351, Value(({ double t31350 = (num(({ Value t31347 = G.GRAIN_271; element(t31347, double(i32(({ double t31346 = (double(i32(i_19653) >> (u32(2.0) & 31)) * 5.0); (t31346 + (double(i32(i_19653) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t31350 * num((less(({ Value t31349 = A3_19655; add(t31349, A3_19655); }), Value(amp_19644), 0) ? ({ Value t31348 = A3_19655; add(t31348, A3_19655); }) : Value(amp_19644)))); }))); })); put(dst_19632, Value(t31353), t31352); t31352; }); });
(void)(x_19656 = Value((num(x_19656) - 128.0)));
(void)(y_19657 = Value((num(y_19657) - 128.0)));
Value n3_19659 = ({ Value t31355 = G.NZ_2293; element(t31355, ({ double t31354 = (num((less(y_19657, Value(0.0), 0) ? Value((-num(y_19657))) : y_19657)) * 129.0); add(Value(t31354), (less(x_19656, Value(0.0), 0) ? Value((-num(x_19656))) : x_19656)); })); });
double v_19660 = double(i32(({ double t31359 = ({ double t31358 = ({ double t31357 = ({ double t31356 = (k0_19650 + (num(x_19656) * kx2_19647)); (t31356 + (num(y_19657) * ky2_19648)); }); (t31357 + (num(n3_19659) * kz_19649)); }); (t31358 - (num(o_19658) * num(ko_19651))); }); (t31359 + ((255.0 - num(A3_19655)) * num(kr_19652))); })) | i32(0.0));
(void)(v_19660 = ((v_19660 < 0.0) ? 0.0 : ((v_19660 > 255.0) ? 255.0 : v_19660)));
(void)(v_19660 = (v_19660 * 3.0));
(void)({ double t31361 = i_19653; ({ const Value t31360 = element(lut_19633, v_19660); put(dst_19632, Value(t31361), t31360); t31360; }); });
(void)({ double t31363 = (i_19653 + 1.0); ({ const Value t31362 = element(lut_19633, (v_19660 + 1.0)); put(dst_19632, Value(t31363), t31362); t31362; }); });
(void)({ double t31365 = (i_19653 + 2.0); ({ const Value t31364 = element(lut_19633, (v_19660 + 2.0)); put(dst_19632, Value(t31365), t31364); t31364; }); });
}
} }
return undefined;
}
// function 75700
Value w2038(const Call& c) { (void)c;     Value d_20390 = c[0]; 
return ({ Value t32672 = ({ const Value t32670 = d_20390; invoke(t32670, NM(1385), SITE(21148), nullptr, uint32_t(0)); }); add(t32672, Value((num(({ const Value t32671 = d_20390; invoke(t32671, NM(1386), SITE(21149), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 79163
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const double v_20691 = num(c.fn->held_()[0]); const Value sd_20666 = c.fn->held_()[1]; const Value m3_20656 = c.fn->held_()[2];  Value p_20694 = c[0]; 
return Value(({ Value t33617 = element(p_20694, 1.0); (num(t33617) - (((v_20691 + 1.7) + (0.5 * num(({ const Value t33616[] = {sd_20666, Value(1012.0), Value((num(element(p_20694, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33616, uint32_t(3)); })))) * num(m3_20656))); }));
}
// mine7 80234
bool f2198(Value q2_21393) { 
return (less(get(q2_21393, NM(58), SITE(22265)), Value(0.4), 1) && less(get(q2_21393, NM(763), SITE(22266)), Value(0.4), 0));
}
// die2 80629
Value f2238(double k_21708, Value seed2_21598, Value t_21597) { Globals& G = *now_; 
return ({ const Value t35386[] = {seed2_21598, Value((2100.0 + k_21708)), Value((((num(t_21597) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35386, uint32_t(3)); });
}
// q3 80861
Value f2246(Value p_21823, Value u_21824, double b_21821) { Globals& G = *now_; 
return ({ const Value t35445[] = {({ const Value t35446[] = {element(p_21823, 0.0), Value((num(element(u_21824, 0.0)) * 0.86)), Value(b_21821)}; call(G.mix3_265, undefined, t35446, uint32_t(3)); }), ({ const Value t35447[] = {element(p_21823, 1.0), Value(((num(element(u_21824, 1.0)) * 0.7) + 0.004)), Value(b_21821)}; call(G.mix3_265, undefined, t35447, uint32_t(3)); }), ({ const Value t35448[] = {element(p_21823, 2.0), Value(Jmin(num(element(u_21824, 2.0)), (-0.034))), Value(b_21821)}; call(G.mix3_265, undefined, t35448, uint32_t(3)); })}; call(G.rgb7_2578, undefined, t35445, uint32_t(3)); });
}
// veh_ 86228
Value f2547(Value o_24450, Value z_24451, Value H7_24452, Value beam2_24453, Box* f3_22146, Box* dz_22138, Value world_22127, Box* tone3_22226, Box* L5_22183, Box* airy2_22224, Box* pale2_22221, Box* time_22140, Box* c2_22125, Box* PX_22161, Box* PY_22162, Box* mo_22132, Box* need3_22191, Box* LIT6_22268, Box* near14_22277, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Box* facing_22170, Box* sunX_22167, Box* w_22130, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Value box11_22126, Box* right2_22160, Box* land2_22143, Box* v_22135, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* line10_22222, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; if (missing(beam2_24453)) beam2_24453 = Value(less(f2599(o_24450, L5_22183, world_22127, need3_22191), Value(0.5), 1)); 
double m3_24454 = (num(f3_22146->v) / num(add(z_24451, dz_22138->v))); double kin6_24455 = (less(z_24451, Value(52.0), 1) ? 0.0 : f60(world_22127, get(o_24450, NM(103), SITE(26877)))); double lit__24456 = (less(z_24451, Value(52.0), 1) ? 0.0 : f2637(get(o_24450, NM(103), SITE(26878)), z_24451, LIT6_22268, near14_22277, L5_22183, doy_22172, world_22127, now4_22208, RG_22139)); Value own__24458 = f2548(get(o_24450, NM(193), SITE(26879)), kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153); Value ink2_24460 = ({ const Value t42485[] = {f2549(({ const Value t42486[] = {own__24458, f2548(TX(438), kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153)}; call(G.edgeOf_2695, undefined, t42486, uint32_t(2)); }), L5_22183, z_24451, airy2_22224, st6_22128, here3_22153), Value(0.95)}; call(G.css2_2566, undefined, t42485, uint32_t(2)); }); Value metal_24461 = ({ const Value t42487[] = {f2549(({ const Value t42488[] = {f2548(TX(432), kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153), G.WHITE10_2643, Value((0.22 * num(get(L5_22183->v, NM(576), SITE(26880)))))}; call(G.mixc3_2567, undefined, t42488, uint32_t(3)); }), L5_22183, z_24451, airy2_22224, st6_22128, here3_22153), Value(0.9)}; call(G.css2_2566, undefined, t42487, uint32_t(2)); }); Value foot8_24462 = ({ const Value t42489[] = {f2549(({ const Value t42490[] = {own__24458, G.BLACK8_2646, Value(0.72)}; call(G.mixc3_2567, undefined, t42490, uint32_t(3)); }), L5_22183, z_24451, airy2_22224, st6_22128, here3_22153), Value(0.95)}; call(G.css2_2566, undefined, t42489, uint32_t(2)); }); Value pen7_24463 = ({ const Value t42491[] = {f2549(({ const Value t42492[] = {({ const Value t42493[] = {pale2_22221->v, G.WHITE10_2643, Value(0.3)}; call(G.mixc3_2567, undefined, t42493, uint32_t(3)); }), get(L5_22183->v, NM(104), SITE(26881)), Value((0.5 * num(get(L5_22183->v, NM(65), SITE(26882)))))}; call(G.mixc3_2567, undefined, t42492, uint32_t(3)); }), L5_22183, z_24451, airy2_22224, st6_22128, here3_22153), Value(0.95)}; call(G.css2_2566, undefined, t42491, uint32_t(2)); }); Value body3_24464 = ({ const Value t42494[] = {own__24458}; call(G.css2_2566, undefined, t42494, uint32_t(1)); }); bool on14_24465 = less(get(o_24450, NM(392), SITE(26883)), Value(0.3), 1); Value wink_24466 = ({ const Value t42497 = get(o_24450, NM(820), SITE(26884)); truthy(t42497) ? t42497 : ({ const Value t42496 = get(o_24450, NM(653), SITE(26885)); !truthy(t42496) ? t42496 : Value((Jmod(num(add(time_22140->v, Value((num(({ const Value t42495 = get(o_24450, NM(80), SITE(26886)); truthy(t42495) ? t42495 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_24467 = ({ const Value t42498 = get(o_24450, NM(399), SITE(26887)); !truthy(t42498) ? t42498 : Value((Jmod((num(time_22140->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_24450, NM(1514), SITE(26888)))) {
{
Value q2_24476 = ({ Value t42499 = G.ART2_708; element(t42499, get(o_24450, NM(152), SITE(26889))); }); Value x_24477 = f2588(get(o_24450, NM(103), SITE(26890)), z_24451, carX_22156, s2_22148, f3_22146, dz_22138); double y_24478 = f2589(({ const Value t42500[] = {get(o_24450, NM(103), SITE(26891))}; call(H7_24452, undefined, t42500, uint32_t(1)); }), z_24451, yh_22158, H0_22155, f3_22146, dz_22138); double g_24479 = (({ Value t42503 = ({ const Value t42501[] = {add(get(o_24450, NM(103), SITE(26892)), Value(1.0))}; call(H7_24452, undefined, t42501, uint32_t(1)); }); (num(t42503) - num(({ const Value t42502[] = {Value((num(get(o_24450, NM(103), SITE(26893))) - 1.0))}; call(H7_24452, undefined, t42502, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t42504 = c2_22125->v; invoke(t42504, NM(35), SITE(26894), nullptr, uint32_t(0)); });
(void)({ const Value t42505 = c2_22125->v; ({ const Value t42506[] = {x_24477, Value(y_24478)}; invoke(t42505, NM(187), SITE(26895), t42506, uint32_t(2)); }); });
(void)({ const Value t42507 = c2_22125->v; ({ const Value t42508[] = {Value((-std::atan(g_24479)))}; invoke(t42507, NM(279), SITE(26896), t42508, uint32_t(1)); }); });
double sh4_24480 = ((({ double t42510 = (-num(get(o_24450, NM(370), SITE(26897)))); (t42510 * num(({ Value t42509 = get(q2_24476, NM(166), SITE(26898)); add(t42509, get(q2_24476, NM(394), SITE(26899))); }))); }) / 2.0) * m3_24454);
(void)({ Value t42514 = c2_22125->v; Value t42515 = get(o_24450, NM(152), SITE(26900)); f2071(t42514, t42515, Value(sh4_24480), Value(0.0), Value(m3_24454), made(SHAPE(485), {get(o_24450, NM(370), SITE(26901)), ({ Value t42512; t42512 = ({ const Value t42513 = get(o_24450, NM(1227), SITE(26902)); if (t42513.none()) goto L42511; get(t42513, NM(186), SITE(26903)); }); L42511: t42512; })})); });
(void)({ Value t42525 = c2_22125->v; Value t42526 = get(o_24450, NM(152), SITE(26904)); f301(t42525, t42526, Value(sh4_24480), Value(0.0), Value(m3_24454), made(SHAPE(486), {get(o_24450, NM(370), SITE(26905)), f2544(get(o_24450, NM(103), SITE(26906)), x_24477, undefined, world_22127, L5_22183, facing_22170, sunX_22167, w_22130, near14_22277), pen7_24463, ({ const Value t42517 = o_24450; Value t42516 = get(t42517, NM(1227), SITE(26907)); if (!truthy(t42516)) { t42516 = ({ const Value t42518[] = {get(o_24450, NM(152), SITE(26909)), ({ const Value t42519 = get(o_24450, NM(80), SITE(26910)); truthy(t42519) ? t42519 : Value(0.0); })}; call(G.other_387, undefined, t42518, uint32_t(2)); }); set(t42517, NM(1227), t42516, SITE(26908)); } t42516; }), Value(function(w2552, "tone", 1, {Value(kin6_24455), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), z_24451, Value(reinterpret_cast<uint64_t>(L5_22183), 0), o_24450, Value(lit__24456), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2)), Value(({ Value t42521 = get(o_24450, NM(374), SITE(26911)); (num(t42521) / num(({ const Value t42520 = get(element(get(q2_24476, NM(236), SITE(26912)), 0.0), NM(61), SITE(26913)); truthy(t42520) ? t42520 : Value(0.33); }))); })), (truthy(mo_22132->v) ? ({ const Value t42522 = mo_22132->v; ({ const Value t42523[] = {get(o_24450, NM(296), SITE(26914)), get(element(get(q2_24476, NM(236), SITE(26915)), 0.0), NM(61), SITE(26916))}; invoke(t42522, NM(1585), SITE(26917), t42523, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t42524 = beam2_24453; truthy(t42524) ? t42524 : flash4_24467; }), Value(on14_24465), Value(!truthy(get(o_24450, NM(172), SITE(26918)))), Value(1.0)})); });
if (truthy(wink_24466)) {
for (Walk t42527(listed({get(q2_24476, NM(166), SITE(26919)), get(q2_24476, NM(394), SITE(26920))})); t42527.next();) { Value e_24482 = t42527.now();
{
double X_24483 = ({ double t42528 = (sh4_24480 + ((num(get(o_24450, NM(370), SITE(26921))) * num(e_24482)) * m3_24454)); (t42528 - (num((less(e_24482, Value(0.0), 1) ? get(o_24450, NM(370), SITE(26922)) : Value((-num(get(o_24450, NM(370), SITE(26923))))))) * 2.0)); });
(void)f2639(c2_22125->v, L5_22183, c2_22125, st6_22128, w_22130);
(void)({ const Value t42529 = TX(697); set(c2_22125->v, NM(27), t42529, SITE(26924)); t42529; });
(void)({ const Value t42530 = c2_22125->v; ({ const Value t42531[] = {Value((X_24483 - 1.5)), Value((((-0.68) * m3_24454) - 1.4)), Value(3.0), Value(2.8)}; invoke(t42530, NM(46), SITE(26925), t42531, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_24467)) {
{
(void)({ Value t42534 = c2_22125->v; (void)(({ double t42533 = (sh4_24480 + (({ Value t42532 = get(o_24450, NM(370), SITE(26926)); (num(t42532) * num(get(q2_24476, NM(166), SITE(26927)))); }) * m3_24454)); (t42533 - num(get(o_24450, NM(370), SITE(26928)))); })), f2639(t42534, L5_22183, c2_22125, st6_22128, w_22130); });
(void)({ const Value t42535 = TX(309); set(c2_22125->v, NM(27), t42535, SITE(26929)); t42535; });
(void)({ const Value t42536 = c2_22125->v; ({ const Value t42537[] = {Value(({ double t42539 = ((sh4_24480 + (({ Value t42538 = get(o_24450, NM(370), SITE(26930)); (num(t42538) * num(get(q2_24476, NM(166), SITE(26931)))); }) * m3_24454)) - 2.0); (t42539 - num(get(o_24450, NM(370), SITE(26932)))); })), Value(((-0.72) * m3_24454)), Value(4.0), Value(4.0)}; invoke(t42536, NM(46), SITE(26933), t42537, uint32_t(4)); }); });
}
}
(void)({ const Value t42540 = c2_22125->v; invoke(t42540, NM(40), SITE(26934), nullptr, uint32_t(0)); });
(void)f2550(q2_24476, c2_22125, o_24450, PX_22161, z_24451, PY_22162, H7_24452, m3_24454, L5_22183, time_22140, ink2_24460, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, kin6_24455, tone3_22226, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153);
return undefined;
}
}
Value T_2_24469 = (less(z_24451, Value(52.0), 1) ? null : ({ Value t42541 = get(o_24450, NM(103), SITE(26935)); f2544(t42541, f2588(get(o_24450, NM(103), SITE(26936)), z_24451, carX_22156, s2_22148, f3_22146, dz_22138), undefined, world_22127, L5_22183, facing_22170, sunX_22167, w_22130, near14_22277); }));
(void)({ Value t42553 = c2_22125->v; Value t42554 = ({ Obj* t42542 = object(19); copyInto(t42542, o_24450); t42542->put(NM(602), ({ const Value t42545 = ({ const Value t42543 = f2549(f2548(TX(2053), kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153), L5_22183, z_24451, airy2_22224, st6_22128, here3_22153); ({ const Value t42544[] = {Value(function(w2554, "", 1, {}, 2))}; invoke(t42543, NM(16), SITE(26937), t42544, uint32_t(1)); }); }); ({ const Value t42546[] = {TX(1)}; invoke(t42545, NM(17), SITE(26938), t42546, uint32_t(1)); }); })); t42542->put(NM(811), f2553(own__24458, T_2_24469, L5_22183, z_24451, airy2_22224, st6_22128, here3_22153, kin6_24455, tone3_22226, o_24450, lit__24456, ground8_22219)); t42542->put(NM(812), (truthy(get(o_24450, NM(1145), SITE(26940))) ? f2553(f2548(get(o_24450, NM(1145), SITE(26939)), kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153), T_2_24469, L5_22183, z_24451, airy2_22224, st6_22128, here3_22153, kin6_24455, tone3_22226, o_24450, lit__24456, ground8_22219) : null)); t42542->put(NM(607), get(L5_22183->v, NM(65), SITE(26941))); t42542->put(NM(372), Value(function(w2555, "tone", 1, {Value(kin6_24455), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), z_24451, Value(reinterpret_cast<uint64_t>(L5_22183), 0), o_24450, Value(lit__24456), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2))); t42542->put(NM(49), ink2_24460); t42542->put(NM(808), metal_24461); t42542->put(NM(191), foot8_24462); t42542->put(NM(204), body3_24464); t42542->put(NM(810), ({ const Value t42547[] = {f2548(({ const Value t42548 = get(o_24450, NM(1145), SITE(26942)); truthy(t42548) ? t42548 : get(o_24450, NM(193), SITE(26943)); }), kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153)}; call(G.css2_2566, undefined, t42547, uint32_t(1)); })); t42542->put(NM(65), ({ const Value t42549[] = {({ const Value t42550[] = {({ const Value t42551 = L5_22183->v; ({ const Value t42552[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t42551, NM(193), SITE(26944), t42552, uint32_t(1)); }); }), G.BLACK8_2646, Value(0.3)}; call(G.mixc3_2567, undefined, t42550, uint32_t(3)); })}; call(G.css2_2566, undefined, t42549, uint32_t(1)); })); t42542->put(NM(4), Value((less(z_24451, Value(52.0), 1) ? 0.8 : 1.1))); t42542->put(NM(563), beam2_24453); t42542->put(NM(392), Value(on14_24465)); t42542->put(NM(399), flash4_24467); t42542->put(NM(820), wink_24466); t42542->put(NM(412), Value((std::fabs(num(get(o_24450, NM(296), SITE(26945)))) * 0.03))); t42542->put(NM(502), time_22140->v); Value{t42542}; }); Value t42555 = Value(function(w2556, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22161), 0), z_24451, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0)}, 2)); f861(t42553, t42554, t42555, Value(function(w2557, "", 1, {Value(reinterpret_cast<uint64_t>(PY_22162), 0), z_24451, Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0)}, 2)), m3_24454, H7_24452); });
(void)f2550(null, c2_22125, o_24450, PX_22161, z_24451, PY_22162, H7_24452, m3_24454, L5_22183, time_22140, ink2_24460, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, kin6_24455, tone3_22226, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153);
(void)({ Value t42557; t42557 = ({ const Value t42558 = get(world_22127, NM(104), SITE(26946)); const Value t42559 = get(t42558, NM(1571), SITE(26947)); if (t42559.none()) goto L42556; ({ const Value t42560[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), o_24450, z_24451, H7_24452}; call(t42559, t42558, t42560, uint32_t(4)); }); }); L42556: t42557; });
return undefined;
}
// function 82755
Value w2653(const Call& c) { (void)c;     Value i_24963 = c[0]; 
return Value(less(get(i_24963, NM(493), SITE(27492)), Value(45.0), 1));
}
// inTown2 85900
Value f2694(Value X_25190, Box* near14_22277) { 
return ({ const Value t43658 = near14_22277->v; ({ const Value t43659[] = {Value(function(w2695, "", 1, {X_25190}, 2))}; invoke(t43658, NM(73), SITE(27552), t43659, uint32_t(1)); }); });
}
// skyline2 92266
Value f2887(Value K2_26429, Value zr_26430) { Globals& G = *now_; 
const Value t46162 = K2_26429; needObject(t46162); Value world_26431 = get(t46162, NM(500), SITE(29231)); Value sd_26432 = get(world_26431, NM(492), SITE(29232)); Value on14_26433 = ({ const Value t46163[] = {K2_26429, TX(2108)}; call(G.share3_2905, undefined, t46163, uint32_t(2)); }); Value towns2_26434 = ({ const Value t46164 = get(K2_26429, NM(450), SITE(29233)); ({ const Value t46165[] = {Value(function(w2888, "", 1, {}, 2))}; invoke(t46164, NM(70), SITE(29234), t46165, uint32_t(1)); }); }); Value great__26435 = ({ const Value t46166 = towns2_26434; ({ const Value t46167[] = {Value(function(w2889, "", 1, {K2_26429}, 2))}; invoke(t46166, NM(206), SITE(29235), t46167, uint32_t(1)); }); });
Value set__26437 = (equal(zr_26430, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26430, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46168(set__26437); t46168.next();) { const Value t46169 = listOf(t46168.now()); Value z_26445 = element(t46169, 0.0); Value G23_26446 = element(t46169, 1.0); Value lo_26447 = element(t46169, 2.0); Value hi_26448 = element(t46169, 3.0); Value w0_26449 = element(t46169, 4.0); Value w1_26450 = element(t46169, 5.0); Value p_26451 = element(t46169, 6.0);
{
double m3_26452 = ({ Value t46170 = get(K2_26429, NM(116), SITE(29236)); (num(t46170) / num(add(z_26445, get(K2_26429, NM(587), SITE(29237))))); }); Value xl_26453 = ({ const Value t46171 = K2_26429; ({ const Value t46172[] = {get(K2_26429, NM(103), SITE(29238)), z_26445}; invoke(t46171, NM(592), SITE(29239), t46172, uint32_t(2)); }); }); double a2_26454 = (std::floor((({ Value t46173 = get(K2_26429, NM(103), SITE(29240)); (num(t46173) - ((num(xl_26453) - num(get(get(K2_26429, NM(476), SITE(29241)), NM(7), SITE(29242)))) / m3_26452)); }) / num(G23_26446))) - 2.0); double b_26455 = (std::ceil((num(({ Value t46174 = get(K2_26429, NM(103), SITE(29243)); add(t46174, Value(((num(get(K2_26429, NM(595), SITE(29244))) - num(xl_26453)) / m3_26452))); })) / num(G23_26446))) + 1.0);
{ Box* g_26456 = box(Value(a2_26454));
for (bool t46175 = false;; t46175 = true) { if (t46175) { g_26456 = box(g_26456->v); (g_26456->v = Value((num(g_26456->v) + 1.0)));
 } if (!less(g_26456->v, Value(b_26455), 2)) break;
{
Value r4_26457 = Value(function(w2893, "r4", 1, {sd_26432, zr_26430, Value(reinterpret_cast<uint64_t>(g_26456), 0)}, 2)); double X_26458 = (num(({ Value t46176 = g_26456->v; add(t46176, Value((0.24 * num(f2893(Value(1.0), sd_26432, zr_26430, g_26456))))); })) * num(G23_26446)); Value W9_26459 = ({ const Value t46177[] = {w0_26449, w1_26450, f2893(Value(2.0), sd_26432, zr_26430, g_26456)}; call(G.mix3_265, undefined, t46177, uint32_t(3)); }); Value H7_26460 = ({ const Value t46178[] = {lo_26447, hi_26448, Value(Jpow(num(f2893(Value(3.0), sd_26432, zr_26430, g_26456)), 1.3))}; call(G.mix3_265, undefined, t46178, uint32_t(3)); });
if ((((less(f2893(Value(0.0), sd_26432, zr_26430, g_26456), p_26451, 1) || less(({ const Value t46179[] = {Value((X_26458 + (num(W9_26459) / 2.0)))}; call(on14_26433, undefined, t46179, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46180 = towns2_26434; ({ const Value t46181[] = {Value(function(w2894, "", 1, {Value(X_26458), W9_26459}, 2))}; invoke(t46180, NM(73), SITE(29245), t46181, uint32_t(1)); }); }))) || !f2890(X_26458, W9_26459, z_26445, great__26435, K2_26429))) {
continue;
}
Value x_26461 = ({ const Value t46182 = K2_26429; ({ const Value t46183[] = {Value(X_26458), z_26445}; invoke(t46182, NM(592), SITE(29246), t46183, uint32_t(2)); }); }); Value y_26462 = add(({ const Value t46184 = K2_26429; ({ const Value t46185[] = {({ const Value t46186 = get(K2_26429, NM(104), SITE(29247)); ({ const Value t46187[] = {Value((X_26458 + (num(W9_26459) / 2.0))), z_26445}; invoke(t46186, NM(81), SITE(29248), t46187, uint32_t(2)); }); }), z_26445}; invoke(t46184, NM(593), SITE(29249), t46185, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26461, add(get(K2_26429, NM(595), SITE(29250)), Value(20.0)), 1) || ({ Value t46188 = add(x_26461, Value((num(W9_26459) * m3_26452))); less(t46188, Value((num(get(get(K2_26429, NM(476), SITE(29251)), NM(7), SITE(29252))) - 20.0)), 0); }))) {
continue;
}
double s2_26463 = double(i32(num(add(Value((num(g_26456->v) * 13.0)), zr_26430))) & i32(1023.0));
(void)({ const Value t46189 = K2_26429; ({ const Value t46190[] = {glue({TX(1718), zr_26430, TX(115), g_26456->v}), x_26461, y_26462, Value(m3_26452), listed({Value((-2.0)), add(H7_26460, Value(6.0)), add(W9_26459, Value(3.0)), Value((equal(zr_26430, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2895, "", 2, {zr_26430, W9_26459, H7_26460, Value(s2_26463), world_26431, Value(X_26458), towns2_26434, G23_26446, Value(reinterpret_cast<uint64_t>(g_26456), 0), sd_26432}, 2)), Value(function(w2896, "", 1, {x_26461, y_26462, Value(m3_26452), z_26445, r4_26457}, 2))}; invoke(t46189, NM(400), SITE(29253), t46190, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// rocks 93119
Value f2926(Value K2_26614, Value n3_26615, Value z_26616, Value i0_26617, Value N8_26618, Value x02_26619, Value dx_26620, Value SP_26621, Value Y_26622) { Globals& G = *now_; 
Value deep4_26623 = ({ const Value t46661 = get(({ Value t46659 = get(K2_26614, NM(646), SITE(29511)); element(t46659, get(K2_26614, NM(647), SITE(29512))); }), NM(1638), SITE(29513)); truthy(t46661) ? t46661 : get(({ Value t46660 = get(K2_26614, NM(646), SITE(29514)); element(t46660, get(K2_26614, NM(649), SITE(29515))); }), NM(1638), SITE(29516)); });
if (((!truthy(deep4_26623) || less(z_26616, Value(150.0), 0)) || less(z_26616, Value(20000.0), 1))) {
return undefined;
}
const Value t46662 = K2_26614; needObject(t46662); Value c2_26624 = get(t46662, NM(186), SITE(29517)); Value css12_26625 = get(t46662, NM(555), SITE(29518)); Value mixc18_26626 = get(t46662, NM(556), SITE(29519)); Value L5_26627 = get(t46662, NM(207), SITE(29520)); Value world_26628 = get(t46662, NM(500), SITE(29521)); Value tone3_26629 = get(t46662, NM(372), SITE(29522)); Value sd_26630 = get(world_26628, NM(492), SITE(29523)); double m3_26631 = ({ Value t46663 = get(K2_26614, NM(116), SITE(29524)); (num(t46663) / num(add(z_26616, get(K2_26614, NM(587), SITE(29525))))); }); Value on14_26632 = ({ const Value t46664[] = {K2_26614, TX(1972)}; call(G.share4_2971, undefined, t46664, uint32_t(2)); }); double st6_26633 = Jmax(1.0, Jround((3.0 / num(SP_26621)))); bool rim4_26634 = equal(deep4_26623, TX(2137)); Value D11_26635 = ({ const Value t46665[] = {z_26616}; call(G.dip_2967, undefined, t46665, uint32_t(1)); }); double sh4_26636 = (rim4_26634 ? 0.0 : 0.0);

double a2_26638 = (-1.0);
{ double i_26775 = 0.0;
for (; less(Value(i_26775), N8_26618, 2); (i_26775 = (i_26775 + 1.0))) {
{
bool q2_26776 = (less(Value(i_26775), N8_26618, 0) && f2940(i_26775, i0_26617, dx_26620, Y_26622, K2_26614, on14_26632, rim4_26634, z_26616, sd_26630));
if ((q2_26776 && (a2_26638 < 0.0))) {
(void)(a2_26638 = i_26775);
}
if ((q2_26776 || (a2_26638 < 0.0))) {
continue;
}
double b_26777 = (i_26775 - 1.0);
if (((b_26777 - a2_26638) > 2.0)) {
(void)f2927(a2_26638, b_26777, K2_26614, D11_26635, sh4_26636, z_26616, m3_26631, sd_26630, i0_26617, dx_26620, on14_26632, css12_26625, c2_26624, x02_26619, SP_26621, Y_26622, st6_26633, tone3_26629, L5_26627, n3_26615, mixc18_26626);
}
(void)(a2_26638 = (-1.0));
}
} }
return undefined;
}
// bottom 93318
Value f2941(Value K2_26778, Value z_26779, Value i0_26780, Value N8_26781, Value x02_26782, Value dx_26783) { Globals& G = *now_; 
if ((!equal(z_26779, Value(15000.0)) || !(equal(get(({ Value t46944 = get(K2_26778, NM(646), SITE(29629)); element(t46944, get(K2_26778, NM(647), SITE(29630))); }), NM(1638), SITE(29631)), TX(2137)) || equal(get(({ Value t46945 = get(K2_26778, NM(646), SITE(29632)); element(t46945, get(K2_26778, NM(649), SITE(29633))); }), NM(1638), SITE(29634)), TX(2137))))) {
return undefined;
}
const Value t46946 = K2_26778; needObject(t46946); Value c2_26784 = get(t46946, NM(186), SITE(29635)); Value css12_26785 = get(t46946, NM(555), SITE(29636)); Value L5_26786 = get(t46946, NM(207), SITE(29637)); Value on14_26787 = ({ const Value t46947[] = {K2_26778, TX(1972)}; call(G.share4_2971, undefined, t46947, uint32_t(2)); }); Value al_26788 = ({ const Value t46948[] = {get(K2_26778, NM(103), SITE(29638))}; call(on14_26787, undefined, t46948, uint32_t(1)); });
if (less(al_26788, Value(0.02), 0)) {
return undefined;
}
Value y02_26789 = ({ const Value t46949 = K2_26778; ({ const Value t46950[] = {Value(1700.0), z_26779}; invoke(t46949, NM(593), SITE(29639), t46950, uint32_t(2)); }); }); Value y12_26790 = ({ const Value t46951 = K2_26778; ({ const Value t46952[] = {Value(G.RIVER_2962), z_26779}; invoke(t46951, NM(593), SITE(29640), t46952, uint32_t(2)); }); }); Value g_26791 = ({ const Value t46953 = c2_26784; ({ const Value t46954[] = {Value(0.0), y02_26789, Value(0.0), y12_26790}; invoke(t46953, NM(301), SITE(29641), t46954, uint32_t(4)); }); });
(void)({ const Value t46955 = g_26791; ({ const Value t46956[] = {Value(0.0), ({ const Value t46957[] = {get(L5_26786, NM(579), SITE(29642)), Value(0.0)}; call(css12_26785, undefined, t46957, uint32_t(2)); })}; invoke(t46955, NM(45), SITE(29643), t46956, uint32_t(2)); }); });
(void)({ const Value t46958 = g_26791; ({ const Value t46959[] = {Value(1.0), ({ const Value t46960[] = {({ const Value t46961 = K2_26778; ({ const Value t46962[] = {get(L5_26786, NM(579), SITE(29644)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26786, NM(576), SITE(29645)))))}; invoke(t46961, NM(556), SITE(29646), t46962, uint32_t(3)); }); }), Value((0.34 * num(al_26788)))}; call(css12_26785, undefined, t46960, uint32_t(2)); })}; invoke(t46958, NM(45), SITE(29647), t46959, uint32_t(2)); }); });
(void)({ const Value t46963 = g_26791; set(c2_26784, NM(27), t46963, SITE(29648)); t46963; });
(void)({ const Value t46964 = c2_26784; ({ const Value t46965[] = {get(get(K2_26778, NM(476), SITE(29649)), NM(7), SITE(29650)), y02_26789, Value(({ Value t46966 = get(K2_26778, NM(595), SITE(29651)); (num(t46966) - num(get(get(K2_26778, NM(476), SITE(29652)), NM(7), SITE(29653)))); })), Value((num(get(K2_26778, NM(591), SITE(29654))) - num(y02_26789)))}; invoke(t46964, NM(46), SITE(29655), t46965, uint32_t(4)); }); });
double m3_26792 = ({ Value t46967 = get(K2_26778, NM(116), SITE(29656)); (num(t46967) / num(add(z_26779, get(K2_26778, NM(587), SITE(29657))))); }); Value sd_26793 = get(get(K2_26778, NM(500), SITE(29658)), NM(492), SITE(29659)); double G23_26794 = 900.0;
(void)({ const Value t46968 = c2_26784; invoke(t46968, NM(119), SITE(29660), nullptr, uint32_t(0)); });
{ Box* j_26795 = box(Value((std::floor(((num(i0_26780) * num(dx_26783)) / G23_26794)) - 1.0)));
for (bool t46969 = false;; t46969 = true) { if (t46969) { j_26795 = box(j_26795->v); (j_26795->v = Value((num(j_26795->v) + 1.0)));
 } if (!({ Value t46970 = j_26795->v; less(t46970, Value((((num(add(i0_26780, N8_26781)) * num(dx_26783)) / G23_26794) + 1.0)), 2); })) break;
{

if (less(f2942(0.0, sd_26793, j_26795), Value(0.42), 1)) {
continue;
}
double X_26797 = (num(({ Value t46971 = j_26795->v; add(t46971, f2942(1.0, sd_26793, j_26795)); })) * G23_26794); Value x_26798 = ({ const Value t46972 = K2_26778; ({ const Value t46973[] = {Value(X_26797), z_26779}; invoke(t46972, NM(592), SITE(29661), t46973, uint32_t(2)); }); }); double w_26799 = ((200.0 + (500.0 * num(f2942(2.0, sd_26793, j_26795)))) * m3_26792); Value y_26800 = ({ const Value t46974 = K2_26778; ({ const Value t46975[] = {Value(({ double t46976 = (G.RIVER_2962 - 40.0); (t46976 + (90.0 * num(f2942(3.0, sd_26793, j_26795)))); })), z_26779}; invoke(t46974, NM(593), SITE(29662), t46975, uint32_t(2)); }); });
(void)({ const Value t46977 = c2_26784; ({ const Value t46978[] = {Value((num(x_26798) - (w_26799 / 2.0))), y_26800}; invoke(t46977, NM(326), SITE(29663), t46978, uint32_t(2)); }); });
(void)({ const Value t46979 = c2_26784; ({ const Value t46980[] = {x_26798, Value((num(y_26800) - 1.3)), add(x_26798, Value((w_26799 / 2.0))), add(y_26800, Value(0.4))}; invoke(t46979, NM(327), SITE(29664), t46980, uint32_t(4)); }); });
(void)({ const Value t46981 = c2_26784; ({ const Value t46982[] = {x_26798, add(y_26800, Value(1.0)), Value((num(x_26798) - (w_26799 / 2.0))), y_26800}; invoke(t46981, NM(327), SITE(29665), t46982, uint32_t(4)); }); });
}
} }
(void)({ const Value t46986 = ({ const Value t46983[] = {({ const Value t46984 = K2_26778; ({ const Value t46985[] = {get(L5_26786, NM(579), SITE(29666)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26786, NM(576), SITE(29667)))))}; invoke(t46984, NM(556), SITE(29668), t46985, uint32_t(3)); }); }), Value((0.6 * num(al_26788)))}; call(css12_26785, undefined, t46983, uint32_t(2)); }); set(c2_26784, NM(27), t46986, SITE(29669)); t46986; });
(void)({ const Value t46987 = c2_26784; invoke(t46987, NM(204), SITE(29670), nullptr, uint32_t(0)); });
return undefined;
}
// haul2 95073
Value f2945(Value P15_26832, Value x_26833, double y_26834, double d_26835, bool full_26836) { 
Value q2_26837 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26836) {
(void)({ const Value t47070 = P15_26832; ({ const Value t47071[] = {f2946(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26833, d_26835, y_26834), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t47070, NM(562), SITE(29731), t47071, uint32_t(2)); }); });
}
(void)({ const Value t47072 = P15_26832; ({ const Value t47073[] = {f2946(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26833, d_26835, y_26834), q2_26837}; invoke(t47072, NM(562), SITE(29732), t47073, uint32_t(2)); }); });
(void)({ const Value t47074 = P15_26832; ({ const Value t47075[] = {f2946(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26833, d_26835, y_26834), q2_26837}; invoke(t47074, NM(562), SITE(29733), t47075, uint32_t(2)); }); });
(void)({ const Value t47076 = P15_26832; ({ const Value t47077[] = {f2946(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26833, d_26835, y_26834), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t47076, NM(562), SITE(29734), t47077, uint32_t(2)); }); });
(void)({ const Value t47078 = P15_26832; ({ const Value t47079[] = {f2946(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26833, d_26835, y_26834), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t47078, NM(562), SITE(29735), t47079, uint32_t(3)); }); });
for (Walk t47080(listed({Value((-3.6)), Value(3.8)})); t47080.next();) { Value a2_26842 = t47080.now();
{
(void)({ const Value t47081 = P15_26832; ({ const Value t47082[] = {add(x_26833, Value((num(a2_26842) * d_26835))), Value((y_26834 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t47081, NM(349), SITE(29736), t47082, uint32_t(4)); }); });
(void)({ const Value t47083 = P15_26832; ({ const Value t47084[] = {add(x_26833, Value((num(a2_26842) * d_26835))), Value((y_26834 + 1.75)), Value(0.8), q2_26837}; invoke(t47083, NM(349), SITE(29737), t47084, uint32_t(4)); }); });
}
}
(void)({ const Value t47085 = P15_26832; ({ const Value t47086[] = {add(x_26833, Value((6.4 * d_26835))), Value((y_26834 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t47085, NM(133), SITE(29738), t47086, uint32_t(4)); }); });
(void)({ const Value t47087 = P15_26832; ({ const Value t47088[] = {add(x_26833, Value((7.4 * d_26835))), Value((y_26834 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t47087, NM(572), SITE(29739), t47088, uint32_t(5)); }); });
return undefined;
}
// back 97987
Value w2996(const Call& c) { (void)c;   const double x_27115 = num(c.fn->held_()[0]); const double r4_27116 = num(c.fn->held_()[1]); const Value s2_27117 = c.fn->held_()[2]; const Value P15_27113 = c.fn->held_()[3]; const Value wood5_27118 = c.fn->held_()[4];   
return f2995(0.9, 3.0, x_27115, r4_27116, s2_27117, P15_27113, wood5_27118);
}
// function 101639
Value w3139(const Call& c) { (void)c;     Value q2_28255 = c[0]; 
return ({ const Value t50101 = get(q2_28255, NM(1687), SITE(31590)); truthy(t50101) ? t50101 : Value(0.0); });
}
// tar 101741
Value f3152(Value K2_28328) { Globals& G = *now_; 
const Value t50259 = K2_28328; needObject(t50259); Value c2_28329 = get(t50259, NM(186), SITE(31685)); Value L5_28330 = get(t50259, NM(207), SITE(31686)); Value css12_28331 = get(t50259, NM(555), SITE(31687)); Value mixc18_28332 = get(t50259, NM(556), SITE(31688)); Value world_28333 = get(t50259, NM(500), SITE(31689)); Value PX_28334 = get(t50259, NM(592), SITE(31690)); Value PY_28335 = get(t50259, NM(593), SITE(31691)); Value X0_28336 = get(t50259, NM(498), SITE(31692)); Value X1_28337 = get(t50259, NM(499), SITE(31693)); Value FARS2_28338 = get(t50259, NM(1598), SITE(31694)); Value f3_28339 = get(t50259, NM(116), SITE(31695)); Value dz_28340 = get(t50259, NM(587), SITE(31696)); Value here3_28341 = get(t50259, NM(501), SITE(31697)); Value sd_28342 = get(world_28333, NM(492), SITE(31698));
if (truthy(get(here3_28341, NM(720), SITE(31699)))) {
return undefined;
}
Value b0_28344 = f3153(get(K2_28328, NM(103), SITE(31700)), world_28333);
if (less(b0_28344, Value(0.05), 0)) {
return undefined;
}
Value fast_28345 = ({ const Value t50260[] = {Value((num(get(K2_28328, NM(645), SITE(31701))) / 1.3))}; call(G.clamp4_264, undefined, t50260, uint32_t(1)); }); double calm2_28346 = (1.0 - (0.8 * num(fast_28345))); double sm_28347 = (num(get(K2_28328, NM(645), SITE(31702))) * 0.45); Value wet7_28349 = get(here3_28341, NM(754), SITE(31703));
if (less(b0_28344, Value(0.25), 1)) {
for (Walk t50261(listed({listed({add(FARS2_28338, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50261.next();) { const Value t50262 = listOf(t50261.now()); Value z_28353 = element(t50262, 0.0); Value dir_28354 = element(t50262, 1.0); Value w_28355 = element(t50262, 2.0);
{
if (less(FARS2_28338, Value(40.0), 1)) {
break;
}
Value a2_28356 = Value(array()); double n0_28357 = std::floor((num(X0_28336) / 1.1)); double n12_28358 = std::ceil((num(X1_28337) / 1.1));
(void)({ const Value t50263 = c2_28329; invoke(t50263, NM(119), SITE(31704), nullptr, uint32_t(0)); });
{ double i_28359 = n0_28357;
for (; (i_28359 <= n12_28358); (i_28359 = (i_28359 + 1.0))) {
{
double X_28360 = (i_28359 * 1.1); double q2_28361 = (Jmax(0.0, ({ double t50268 = (num(w_28355) * num(f3153(Value(X_28360), world_28333))); (t50268 * ({ double t50267 = ((1.1 * num(({ const Value t50265[] = {sd_28342, Value(1320.0), Value(((X_28360 / 6.0) + (num(dir_28354) * 40.0)))}; call(G.noise_269, undefined, t50265, uint32_t(3)); }))) + 0.5); (t50267 + ((0.7 * num(({ const Value t50266[] = {sd_28342, Value(1321.0), Value((X_28360 / 1.7))}; call(G.noise_269, undefined, t50266, uint32_t(3)); }))) * calm2_28346)); })); })) * 1.7); double zz_28362 = (num(z_28353) - (num(dir_28354) * q2_28361));
(void)({ const Value t50269 = c2_28329; const Value t50270 = element(t50269, ((i_28359 > n0_28357) ? TX(257) : TX(258))); ({ const Value t50271[] = {({ const Value t50272[] = {Value(X_28360), Value(zz_28362)}; call(PX_28334, undefined, t50272, uint32_t(2)); }), ({ const Value t50273[] = {f3155(Value(X_28360), world_28333), Value(zz_28362)}; call(PY_28335, undefined, t50273, uint32_t(2)); })}; call(t50270, t50269, t50271, uint32_t(2)); }); });
(void)({ const Value t50274 = a2_28356; ({ const Value t50275[] = {Value(X_28360)}; invoke(t50274, NM(2), SITE(31705), t50275, uint32_t(1)); }); });
}
} }
for (Walk t50276(({ const Value t50277 = a2_28356; invoke(t50277, NM(59), SITE(31706), nullptr, uint32_t(0)); })); t50276.next();) { Value X_28363 = t50276.now();
(void)({ const Value t50278 = c2_28329; ({ const Value t50279[] = {({ const Value t50280[] = {X_28363, add(z_28353, Value((num(dir_28354) * 0.5)))}; call(PX_28334, undefined, t50280, uint32_t(2)); }), ({ const Value t50281[] = {f3155(X_28363, world_28333), add(z_28353, Value((num(dir_28354) * 0.5)))}; call(PY_28335, undefined, t50281, uint32_t(2)); })}; invoke(t50278, NM(276), SITE(31707), t50279, uint32_t(2)); }); });
}
(void)({ const Value t50282 = c2_28329; invoke(t50282, NM(277), SITE(31708), nullptr, uint32_t(0)); });
(void)({ const Value t50290 = ({ const Value t50283[] = {({ const Value t50284[] = {({ const Value t50285 = K2_28328; ({ const Value t50286[] = {({ const Value t50287 = L5_28330; ({ const Value t50288[] = {({ const Value t50289[] = {G.RUST3_3229, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28349)))}; call(mixc18_28332, undefined, t50289, uint32_t(3)); })}; invoke(t50287, NM(193), SITE(31709), t50288, uint32_t(1)); }); })}; invoke(t50285, NM(584), SITE(31710), t50286, uint32_t(1)); }); }), get(K2_28328, NM(640), SITE(31711)), Value(0.25)}; call(mixc18_28332, undefined, t50284, uint32_t(3)); })}; call(css12_28331, undefined, t50283, uint32_t(1)); }); set(c2_28329, NM(27), t50290, SITE(31712)); t50290; });
(void)({ const Value t50291 = c2_28329; invoke(t50291, NM(204), SITE(31713), nullptr, uint32_t(0)); });
if ((calm2_28346 > 0.4)) {
{
(void)({ const Value t50293 = ({ const Value t50292[] = {G.BLACK12_3178, Value((0.3 * calm2_28346))}; call(css12_28331, undefined, t50292, uint32_t(2)); }); set(c2_28329, NM(289), t50293, SITE(31714)); t50293; });
(void)({ const double t50294 = 0.7; set(c2_28329, NM(290), Value(t50294), SITE(31715)); t50294; });
(void)({ const Value t50295 = c2_28329; invoke(t50295, NM(291), SITE(31716), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28344, Value(0.5), 1) && (calm2_28346 > 0.35)) && less(FARS2_28338, Value(40.0), 0))) {
{
(void)({ const Value t50296 = c2_28329; invoke(t50296, NM(119), SITE(31717), nullptr, uint32_t(0)); });
{ double i_28364 = std::floor((num(X0_28336) / 1.3));
for (; ({ double t50298 = i_28364; (t50298 < (num(X1_28337) / 1.3)); }); (i_28364 = (i_28364 + 1.0))) {
{
if (({ Value t50300 = ({ const Value t50299[] = {sd_28342, Value(1350.0), Value(i_28364)}; call(G.hash_268, undefined, t50299, uint32_t(3)); }); less(t50300, Value((num(f3153(Value((i_28364 * 1.3)), world_28333)) * 0.5)), 1); })) {
continue;
}
double X_28365 = (num(({ double t50302 = i_28364; add(Value(t50302), ({ const Value t50301[] = {sd_28342, Value(1351.0), Value(i_28364)}; call(G.hash_268, undefined, t50301, uint32_t(3)); })); })) * 1.3); double z_28366 = ({ double t50304 = (num(FARS2_28338) - 0.1); (t50304 - (0.7 * num(({ const Value t50303[] = {sd_28342, Value(1352.0), Value(i_28364)}; call(G.hash_268, undefined, t50303, uint32_t(3)); })))); }); double m3_28367 = (num(f3_28339) / num(add(Value(z_28366), dz_28340))); Value x_28368 = ({ const Value t50305[] = {Value(X_28365), Value(z_28366)}; call(PX_28334, undefined, t50305, uint32_t(2)); }); Value y_28369 = ({ const Value t50306[] = {f3155(Value(X_28365), world_28333), Value(z_28366)}; call(PY_28335, undefined, t50306, uint32_t(2)); }); double t_28370 = ((0.12 + (0.4 * num(({ const Value t50307[] = {sd_28342, Value(1353.0), Value(i_28364)}; call(G.hash_268, undefined, t50307, uint32_t(3)); })))) * m3_28367);
{ double e_28371 = (-2.0);
for (; (e_28371 < 3.0); (e_28371 = (e_28371 + 1.0))) {
{
(void)({ const Value t50309 = c2_28329; ({ const Value t50310[] = {x_28368, y_28369}; invoke(t50309, NM(326), SITE(31718), t50310, uint32_t(2)); }); });
(void)({ const Value t50311 = c2_28329; ({ const Value t50312[] = {add(x_28368, Value((e_28371 * 1.2))), Value((num(y_28369) - (t_28370 * 0.7))), ({ Value t50314 = add(x_28368, Value((e_28371 * 2.4))); add(t50314, Value((std::sin(({ double t50313 = (num(get(K2_28328, NM(502), SITE(31719))) * 1.4); (t50313 + i_28364); })) * 0.5))); }), Value((num(y_28369) - (t_28370 * (1.0 - (0.1 * std::fabs(e_28371))))))}; invoke(t50311, NM(327), SITE(31720), t50312, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50319 = ({ const Value t50315[] = {({ const Value t50316[] = {({ const Value t50317 = L5_28330; ({ const Value t50318[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50317, NM(193), SITE(31721), t50318, uint32_t(1)); }); }), get(L5_28330, NM(104), SITE(31722)), Value(0.1)}; call(mixc18_28332, undefined, t50316, uint32_t(3)); }), Value((0.9 * calm2_28346))}; call(css12_28331, undefined, t50315, uint32_t(2)); }); set(c2_28329, NM(289), t50319, SITE(31723)); t50319; });
(void)({ const double t50320 = 1.0; set(c2_28329, NM(290), Value(t50320), SITE(31724)); t50320; });
(void)({ const Value t50321 = c2_28329; invoke(t50321, NM(291), SITE(31725), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3152(const Call& c) { (void)c;  return Value(f3152(c[0])); }
// r4 103250
Value f3166(Value n3_28485, Value world_28462, Box* i_28481) { Globals& G = *now_; 
return ({ const Value t50616[] = {get(world_28462, NM(492), SITE(31887)), add(Value(2100.0), n3_28485), i_28481->v}; call(G.hash_268, undefined, t50616, uint32_t(3)); });
}
Value w3166(const Call& c) { (void)c; const Value world_28462 = c.fn->held_()[0]; Box* i_28481 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3166(c[0], world_28462, i_28481)); }
// airboat 110793
Value f3307(Value K2_29876, Value P15_29877, Value mat5_29878, Value seed2_29879, Value run9_29880, bool on14_29881) { Globals& G = *now_; 
const Value t53539 = K2_29876; needObject(t53539); Value c2_29882 = get(t53539, NM(186), SITE(33507)); Value css12_29883 = get(t53539, NM(555), SITE(33508)); Value time_29884 = get(t53539, NM(502), SITE(33509));
(void)({ const Value t53540 = P15_29877; ({ const Value t53541[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53542[] = {({ Value t53543 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53543, Jmod(num(seed2_29879), 3.0)); })}; call(mat5_29878, undefined, t53542, uint32_t(1)); })}; invoke(t53540, NM(747), SITE(33510), t53541, uint32_t(2)); }); });
(void)({ const Value t53544 = P15_29877; ({ const Value t53545[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53546[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29878, undefined, t53546, uint32_t(1)); }), Value(1.2)}; invoke(t53544, NM(210), SITE(33511), t53545, uint32_t(3)); }); });
(void)({ const Value t53547 = P15_29877; ({ const Value t53548[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53549[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29878, undefined, t53549, uint32_t(1)); })}; invoke(t53547, NM(476), SITE(33512), t53548, uint32_t(5)); }); });
(void)({ const Value t53550 = c2_29882; invoke(t53550, NM(119), SITE(33513), nullptr, uint32_t(0)); });
(void)({ const Value t53551 = c2_29882; ({ const Value t53552[] = {({ const Value t53553 = P15_29877; ({ const Value t53554[] = {Value((-2.3))}; invoke(t53553, NM(477), SITE(33514), t53554, uint32_t(1)); }); }), ({ const Value t53555 = P15_29877; ({ const Value t53556[] = {Value(1.7)}; invoke(t53555, NM(560), SITE(33515), t53556, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29877, NM(302), SITE(33516))))), Value((1.12 * num(get(P15_29877, NM(302), SITE(33517))))), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t53551, NM(324), SITE(33518), t53552, uint32_t(7)); }); });
(void)({ const Value t53557 = get(P15_29877, NM(190), SITE(33519)); set(c2_29882, NM(289), t53557, SITE(33520)); t53557; });
(void)({ const Value t53563 = ({ const Value t53558[] = {({ const Value t53559 = K2_29876; ({ const Value t53560[] = {({ const Value t53561 = get(K2_29876, NM(207), SITE(33521)); ({ const Value t53562[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53561, NM(193), SITE(33522), t53562, uint32_t(1)); }); }), get(get(K2_29876, NM(207), SITE(33523)), NM(104), SITE(33524)), Value(0.1)}; invoke(t53559, NM(556), SITE(33525), t53560, uint32_t(3)); }); }), Value((on14_29881 ? 0.5 : 0.18))}; call(css12_29883, undefined, t53558, uint32_t(2)); }); set(c2_29882, NM(27), t53563, SITE(33526)); t53563; });
(void)({ const Value t53564 = c2_29882; invoke(t53564, NM(204), SITE(33527), nullptr, uint32_t(0)); });
(void)({ const Value t53565 = c2_29882; invoke(t53565, NM(291), SITE(33528), nullptr, uint32_t(0)); });
if (!on14_29881) {
(void)({ const Value t53566 = P15_29877; ({ const Value t53567[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53568[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29878, undefined, t53568, uint32_t(1)); }), Value(1.4)}; invoke(t53566, NM(210), SITE(33529), t53567, uint32_t(3)); }); });
}
(void)({ const Value t53569 = P15_29877; ({ const Value t53570[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53571[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29878, undefined, t53571, uint32_t(1)); })}; invoke(t53569, NM(562), SITE(33530), t53570, uint32_t(2)); }); });
if (on14_29881) {
{
(void)({ const Value t53572 = P15_29877; ({ const Value t53573[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53574[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29878, undefined, t53574, uint32_t(1)); }), Value(false)}; invoke(t53572, NM(349), SITE(33531), t53573, uint32_t(5)); }); });
(void)({ const Value t53575 = P15_29877; ({ const Value t53576[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53577[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29878, undefined, t53577, uint32_t(1)); }), Value(false)}; invoke(t53575, NM(476), SITE(33532), t53576, uint32_t(6)); }); });
for (Walk t53578(listed({Value(0.55), Value(0.95)})); t53578.next();) { Value x_29885 = t53578.now();
{
(void)({ const Value t53579 = P15_29877; ({ const Value t53580[] = {x_29885, Value(1.85), Value(0.14), ({ const Value t53581[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29878, undefined, t53581, uint32_t(1)); }), Value(false)}; invoke(t53579, NM(349), SITE(33533), t53580, uint32_t(5)); }); });
(void)({ const Value t53582 = P15_29877; ({ const Value t53583[] = {Value((num(x_29885) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53584[] = {({ Value t53585 = G.SHADE_3429; element(t53585, Jmod(num(add(seed2_29879, Value((less(x_29885, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29878, undefined, t53584, uint32_t(1)); }), Value(false)}; invoke(t53582, NM(476), SITE(33534), t53583, uint32_t(6)); }); });
}
}
(void)({ const Value t53586 = P15_29877; ({ const Value t53587[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53588[] = {({ const Value t53589 = K2_29876; ({ const Value t53590[] = {get(get(K2_29876, NM(207), SITE(33535)), NM(579), SITE(33536)), G.WHITE17_3422, Value((0.5 * num(get(get(K2_29876, NM(207), SITE(33537)), NM(576), SITE(33538)))))}; invoke(t53589, NM(556), SITE(33539), t53590, uint32_t(3)); }); }), Value(0.5)}; call(css12_29883, undefined, t53588, uint32_t(2)); }), Value(false)}; invoke(t53586, NM(562), SITE(33540), t53587, uint32_t(3)); }); });
}
}
(void)({ run9_29880; undefined; });
(void)({ time_29884; undefined; });
return undefined;
}
// cane 112031
Value f3346(Value K2_30180, Value n3_30181, Value z_30182, Value i0_30183, Value N8_30184, Value x02_30185, Value dx_30186, Value SP_30187, Value Y_30188) { Globals& G = *now_; 
const Value t54160 = K2_30180; needObject(t54160); Value c2_30189 = get(t54160, NM(186), SITE(33859)); Value css12_30190 = get(t54160, NM(555), SITE(33860)); Value mixc18_30191 = get(t54160, NM(556), SITE(33861)); Value L5_30192 = get(t54160, NM(207), SITE(33862)); Value world_30193 = get(t54160, NM(500), SITE(33863)); Value tone3_30194 = get(t54160, NM(372), SITE(33864)); Value f3_30195 = get(t54160, NM(116), SITE(33865)); Value dz_30196 = get(t54160, NM(587), SITE(33866)); double m3_30197 = (num(f3_30195) / num(add(z_30182, dz_30196))); Value F6_30198 = element(G.CANE_3528, z_30182); Value sd_30199 = get(world_30193, NM(492), SITE(33867)); Value ripe_30200 = ({ const Value t54161[] = {K2_30180}; call(G.season2_3500, undefined, t54161, uint32_t(1)); }); double wind_30201 = (std::sin((num(get(K2_30180, NM(502), SITE(33868))) * 0.8)) * 0.12);

Value green5_30204 = ({ const Value t54162[] = {z_30182, ({ const Value t54163 = L5_30192; ({ const Value t54164[] = {({ const Value t54165[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_30200) * 0.4))}; call(mixc18_30191, undefined, t54165, uint32_t(3)); })}; invoke(t54163, NM(193), SITE(33869), t54164, uint32_t(1)); }); })}; call(tone3_30194, undefined, t54162, uint32_t(2)); }); Value soil_30205 = ({ const Value t54166[] = {z_30182, ({ const Value t54167 = L5_30192; ({ const Value t54168[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t54167, NM(193), SITE(33870), t54168, uint32_t(1)); }); })}; call(tone3_30194, undefined, t54166, uint32_t(2)); }); Value run9_30206 = Value(array());
Box* l_30207 = box(Value(array())); Box* what_30208 = box(Value(0.0));

{ double i_30213 = 0.0;
for (; less(Value(i_30213), N8_30184, 0); (i_30213 = (i_30213 + 1.0))) {
{
double X_30214 = (num(add(i0_30183, Value(i_30213))) * num(dx_30186)); double u_30215 = ({ double t54170 = (X_30214 / num(F6_30198)); (t54170 - std::floor((X_30214 / num(F6_30198)))); }); Value on14_30216 = ({ const Value t54178 = ({ const bool t54175 = ((less(({ const Value t54171[] = {K2_30180, Value(X_30214), TX(2250)}; call(G.share6_3526, undefined, t54171, uint32_t(3)); }), Value(0.55), 1) && (u_30215 > 0.05)) && (u_30215 < 0.95)); !t54175 ? Value(t54175) : ({ const bool t54174 = less(z_30182, Value(130.0), 1); t54174 ? Value(t54174) : ({ const Value t54172 = K2_30180; ({ const Value t54173[] = {Value(X_30214), Value(26.0)}; invoke(t54172, NM(598), SITE(33871), t54173, uint32_t(2)); }); }); }); }); !truthy(t54178) ? t54178 : Value(less(({ const Value t54176 = get(K2_30180, NM(104), SITE(33872)); ({ const Value t54177[] = {Value(X_30214), z_30182}; invoke(t54176, NM(599), SITE(33873), t54177, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30217 = (truthy(on14_30216) ? f3348(X_30214, sd_30199, F6_30198, n3_30181) : (-1.0)); double w_30218 = ((h4_30217 < 0.0) ? 0.0 : ((h4_30217 == 0.0) ? 1.0 : ((h4_30217 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30218), what_30208->v)) {
{
(void)f3349(l_30207, run9_30206, what_30208);
(void)(what_30208->v = Value(w_30218));
}
}
if (truthy(w_30218)) {
(void)({ const Value t54179 = l_30207->v; ({ const Value t54180[] = {listed({add(x02_30185, Value((i_30213 * num(SP_30187)))), element(Y_30188, i_30213), Value(h4_30217), add(i0_30183, Value(i_30213))})}; invoke(t54179, NM(2), SITE(33874), t54180, uint32_t(1)); }); });
}
}
} }
(void)f3349(l_30207, run9_30206, what_30208);
for (Walk t54181(run9_30206); t54181.next();) { const Value t54182 = listOf(t54181.now()); Value w_30219 = element(t54182, 0.0); Value q2_30220 = element(t54182, 1.0);
{
(void)({ const Value t54183 = c2_30189; invoke(t54183, NM(119), SITE(33875), nullptr, uint32_t(0)); });
if (equal(w_30219, Value(1.0))) {
{
double d_30221 = Jmax(1.4, (({ Value t54188 = ({ const Value t54184 = K2_30180; ({ const Value t54185[] = {Value(0.0), Value((num(z_30182) * 0.84))}; invoke(t54184, NM(593), SITE(33876), t54185, uint32_t(2)); }); }); (num(t54188) - num(({ const Value t54186 = K2_30180; ({ const Value t54187[] = {Value(0.0), z_30182}; invoke(t54186, NM(593), SITE(33877), t54187, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t54189 = c2_30189; ({ const Value t54190[] = {element(element(q2_30220, 0.0), 0.0), element(element(q2_30220, 0.0), 1.0)}; invoke(t54189, NM(326), SITE(33878), t54190, uint32_t(2)); }); });
for (Walk t54191(q2_30220); t54191.next();) { Value p_30222 = t54191.now();
(void)({ const Value t54192 = c2_30189; ({ const Value t54193[] = {element(p_30222, 0.0), element(p_30222, 1.0)}; invoke(t54192, NM(276), SITE(33879), t54193, uint32_t(2)); }); });
}
for (Walk t54194(({ const Value t54196 = ({ const Value t54195 = q2_30220; invoke(t54195, NM(74), SITE(33880), nullptr, uint32_t(0)); }); invoke(t54196, NM(59), SITE(33881), nullptr, uint32_t(0)); })); t54194.next();) { Value p_30223 = t54194.now();
(void)({ const Value t54197 = c2_30189; ({ const Value t54198[] = {element(p_30223, 0.0), add(element(p_30223, 1.0), Value(d_30221))}; invoke(t54197, NM(276), SITE(33882), t54198, uint32_t(2)); }); });
}
(void)({ const Value t54199 = c2_30189; invoke(t54199, NM(277), SITE(33883), nullptr, uint32_t(0)); });
(void)({ const Value t54201 = ({ const Value t54200[] = {soil_30205, Value(0.9)}; call(css12_30190, undefined, t54200, uint32_t(2)); }); set(c2_30189, NM(27), t54201, SITE(33884)); t54201; });
(void)({ const Value t54202[] = {Value(function(w3350, "", 0, {c2_30189}, 2))}; call(G.plain2_1087, undefined, t54202, uint32_t(1)); });
continue;
}
}
(void)({ const Value t54203 = c2_30189; ({ const Value t54204[] = {element(element(q2_30220, 0.0), 0.0), add(element(element(q2_30220, 0.0), 1.0), Value(2.0))}; invoke(t54203, NM(326), SITE(33885), t54204, uint32_t(2)); }); });
for (Walk t54205(q2_30220); t54205.next();) { Value p_30224 = t54205.now();
{
Value j_30225 = ({ const Value t54206[] = {element(p_30224, 3.0), n3_30181}; call(G.hash_268, undefined, t54206, uint32_t(2)); }); double k_30226 = (equal(w_30219, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t54207 = c2_30189; ({ const Value t54208[] = {Value((({ Value t54209 = element(p_30224, 0.0); (num(t54209) - (num(SP_30187) * 0.3)); }) + ((wind_30201 * m3_30197) * k_30226))), Value(({ Value t54211 = element(p_30224, 1.0); (num(t54211) - (num(({ Value t54210 = element(p_30224, 2.0); add(t54210, Value((k_30226 * ((0.7 * num(j_30225)) - 0.2)))); })) * m3_30197)); }))}; invoke(t54207, NM(276), SITE(33886), t54208, uint32_t(2)); }); });
(void)({ const Value t54212 = c2_30189; ({ const Value t54213[] = {({ Value t54214 = element(p_30224, 0.0); add(t54214, Value((num(SP_30187) * 0.2))); }), Value(({ Value t54216 = element(p_30224, 1.0); (num(t54216) - (({ Value t54215 = element(p_30224, 2.0); (num(t54215) - (k_30226 * (0.2 + (0.3 * num(j_30225))))); }) * m3_30197)); }))}; invoke(t54212, NM(276), SITE(33887), t54213, uint32_t(2)); }); });
}
}
(void)({ const Value t54217 = c2_30189; ({ const Value t54218[] = {element(({ const Value t54219 = q2_30220; ({ const Value t54220[] = {Value((-1.0))}; invoke(t54219, NM(81), SITE(33888), t54220, uint32_t(1)); }); }), 0.0), add(element(({ const Value t54221 = q2_30220; ({ const Value t54222[] = {Value((-1.0))}; invoke(t54221, NM(81), SITE(33889), t54222, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t54217, NM(276), SITE(33890), t54218, uint32_t(2)); }); });
(void)({ const Value t54223 = c2_30189; invoke(t54223, NM(277), SITE(33891), nullptr, uint32_t(0)); });
(void)({ const Value t54228 = ({ const Value t54224[] = {(equal(w_30219, Value(3.0)) ? green5_30204 : ({ const Value t54225[] = {z_30182, ({ const Value t54226 = L5_30192; ({ const Value t54227[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t54226, NM(193), SITE(33892), t54227, uint32_t(1)); }); })}; call(tone3_30194, undefined, t54225, uint32_t(2)); }))}; call(css12_30190, undefined, t54224, uint32_t(1)); }); set(c2_30189, NM(27), t54228, SITE(33893)); t54228; });
(void)({ const Value t54229[] = {Value(function(w3351, "", 0, {c2_30189}, 2))}; call(G.row_1084, undefined, t54229, uint32_t(1)); });
if (less(z_30182, Value(300.0), 0)) {
{
(void)({ const Value t54231 = ({ const Value t54230[] = {get(K2_30180, NM(49), SITE(33894)), Value(0.3)}; call(css12_30190, undefined, t54230, uint32_t(2)); }); set(c2_30189, NM(289), t54231, SITE(33895)); t54231; });
(void)({ const double t54232 = 0.7; set(c2_30189, NM(290), Value(t54232), SITE(33896)); t54232; });
(void)({ const Value t54233 = c2_30189; invoke(t54233, NM(291), SITE(33897), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30219, Value(3.0)) && less(z_30182, Value(300.0), 0))) {
{
(void)({ const Value t54234 = c2_30189; invoke(t54234, NM(119), SITE(33898), nullptr, uint32_t(0)); });
for (Walk t54235(q2_30220); t54235.next();) { Value p_30227 = t54235.now();
{ double e_30228 = 0.0;
for (; ({ double t54237 = e_30228; (t54237 < (less(z_30182, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30228 = (e_30228 + 1.0))) {
{
Value x_30229 = ({ Value t54239 = element(p_30227, 0.0); add(t54239, Value((num(SP_30187) * num(({ const Value t54238[] = {element(p_30227, 3.0), Value(e_30228), Value(7.0)}; call(G.hash_268, undefined, t54238, uint32_t(3)); }))))); }); double t_30230 = (({ double t54241 = (0.5 + (0.45 * num(({ const Value t54240[] = {element(p_30227, 3.0), Value(e_30228), Value(8.0)}; call(G.hash_268, undefined, t54240, uint32_t(3)); })))); (t54241 * num(element(p_30227, 2.0))); }) * m3_30197);
(void)({ const Value t54242 = c2_30189; ({ const Value t54243[] = {x_30229, add(element(p_30227, 1.0), Value(1.0))}; invoke(t54242, NM(326), SITE(33899), t54243, uint32_t(2)); }); });
(void)({ const Value t54244 = c2_30189; ({ const Value t54245[] = {add(x_30229, Value(((wind_30201 * m3_30197) * 0.4))), Value((num(element(p_30227, 1.0)) - t_30230))}; invoke(t54244, NM(276), SITE(33900), t54245, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t54248 = ({ const Value t54246[] = {({ const Value t54247[] = {green5_30204, G.BLACK16_3490, Value(0.3)}; call(mixc18_30191, undefined, t54247, uint32_t(3)); }), Value(0.5)}; call(css12_30190, undefined, t54246, uint32_t(2)); }); set(c2_30189, NM(289), t54248, SITE(33901)); t54248; });
(void)({ const double t54249 = 0.8; set(c2_30189, NM(290), Value(t54249), SITE(33902)); t54249; });
(void)({ const Value t54250 = c2_30189; invoke(t54250, NM(291), SITE(33903), nullptr, uint32_t(0)); });
if (less(ripe_30200, Value(0.4), 1)) {
{
(void)({ const Value t54251 = c2_30189; invoke(t54251, NM(119), SITE(33904), nullptr, uint32_t(0)); });
for (Walk t54252(q2_30220); t54252.next();) { Value p_30231 = t54252.now();
if (less(({ const Value t54253[] = {element(p_30231, 3.0), Value(9.0)}; call(G.hash_268, undefined, t54253, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30232 = ({ Value t54254 = element(p_30231, 1.0); (num(t54254) - (num(add(element(p_30231, 2.0), Value(0.5))) * m3_30197)); });
(void)({ const Value t54255 = c2_30189; ({ const Value t54256[] = {element(p_30231, 0.0), Value((y_30232 + (0.6 * m3_30197)))}; invoke(t54255, NM(326), SITE(33905), t54256, uint32_t(2)); }); });
(void)({ const Value t54257 = c2_30189; ({ const Value t54258[] = {add(add(element(p_30231, 0.0), Value((wind_30201 * m3_30197))), Value((0.3 * m3_30197))), Value((y_30232 - (0.3 * m3_30197)))}; invoke(t54257, NM(276), SITE(33906), t54258, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54263 = ({ const Value t54259[] = {({ const Value t54260[] = {z_30182, ({ const Value t54261 = L5_30192; ({ const Value t54262[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t54261, NM(193), SITE(33907), t54262, uint32_t(1)); }); })}; call(tone3_30194, undefined, t54260, uint32_t(2)); }), Value((0.75 * num(ripe_30200)))}; call(css12_30190, undefined, t54259, uint32_t(2)); }); set(c2_30189, NM(289), t54263, SITE(33908)); t54263; });
(void)({ const double t54264 = Jmax(0.9, (0.2 * m3_30197)); set(c2_30189, NM(290), Value(t54264), SITE(33909)); t54264; });
(void)({ const Value t54265 = c2_30189; invoke(t54265, NM(291), SITE(33910), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// either3 112137
Value f3355(Value k_30288, Value A3_30285, Value B14_30286) { 
return ({ const Value t54330 = element(A3_30285, k_30288); truthy(t54330) ? t54330 : element(B14_30286, k_30288); });
}
// who 116867
Value w3422(const Call& c) { (void)c;   const Value K2_30831 = c.fn->held_()[0]; const double X_30835 = num(c.fn->held_()[1]); const double z_30836 = num(c.fn->held_()[2]); const Value Q6_30832 = c.fn->held_()[3]; const Value i_30838 = c.fn->held_()[4];  Value k_30849 = c[0]; Value x_30850 = c[1]; Value t55867 = c[2]; if (t55867.undef()) t55867 = Value(object()); Value o_30851 = t55867; Value t55868 = c[3]; if (t55868.undef()) t55868 = Value(0.0); Value up6_30852 = t55868; Value t55869 = c[4]; if (t55869.undef()) t55869 = Value(0.0); Value dz_30853 = t55869; 
Value q2_30854 = ({ Obj* t55870 = object(3); copyInto(t55870, f3458(Value(f3419(k_30849, Q6_30832, i_30838)))); copyInto(t55870, o_30851); t55870->put(NM(80), Value(Jmod(f3419(k_30849, Q6_30832, i_30838), 97.0))); Value{t55870}; });
if ((({ Value t55871 = get(o_30851, NM(152), SITE(34829)); equal(t55871, ({ 0.0; undefined; })); }) && less(get(q2_30854, NM(152), SITE(34830)), Value(0.8), 0))) {
(void)({ const double t55872 = 0.94; set(q2_30854, NM(152), Value(t55872), SITE(34831)); t55872; });
}
(void)({ Value t55874 = add(Value(X_30835), x_30850); double t55875 = (num(add(Value(z_30836), dz_30853)) - 0.15); f3461(K2_30831, t55874, Value(t55875), q2_30854, (num(add(add(({ const Value t55873 = get(o_30851, NM(145), SITE(34832)); truthy(t55873) ? t55873 : Value(0.0); }), up6_30852), Value(0.3))) - 0.3)); });
return undefined;
}
// tree 116874
Value w3426(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30833 = c.fn->held_()[0]; const double X_30835 = num(c.fn->held_()[1]); const double z_30836 = num(c.fn->held_()[2]);  Value x_30866 = c[0]; Value dz_30867 = c[1]; Value w_30868 = c[2]; Value h4_30869 = c[3]; Value sd_30870 = c[4]; 
return ({ const Value t55884 = U2_30833; ({ const Value t55885[] = {TX(691), add(Value(X_30835), x_30866), add(Value(z_30836), dz_30867), w_30868, h4_30869, sd_30870, get(G.TOWER2_3653, NM(574), SITE(34834))}; invoke(t55884, NM(1147), SITE(34835), t55885, uint32_t(7)); }); });
}
// r4 118147
Value f3563(double n3_31746, Value Q6_31732, Value z_31733, Box* i_31739) { Globals& G = *now_; 
return ({ const Value t58062[] = {get(Q6_31732, NM(492), SITE(36144)), Value((7650.0 + n3_31746)), z_31733, i_31739->v}; call(G.hash_268, undefined, t58062, uint32_t(4)); });
}
// P15 118541
Value f3601(Value q2_32028, Value K2_32021, Value L5_32026) { 
return ({ const Value t58733 = K2_32021; ({ const Value t58734[] = {({ const Value t58735 = L5_32026; ({ const Value t58736[] = {q2_32028}; invoke(t58735, NM(193), SITE(36586), t58736, uint32_t(1)); }); }), get(L5_32026, NM(104), SITE(36587)), Value(0.12)}; invoke(t58733, NM(556), SITE(36588), t58734, uint32_t(3)); }); });
}
Value w3601(const Call& c) { (void)c; const Value K2_32021 = c.fn->held_()[0]; const Value L5_32026 = c.fn->held_()[1]; return Value(f3601(c[0], K2_32021, L5_32026)); }
// nebula 118844
Value f3644(Value sd_32235) { Globals& G = *now_; 
if (!equal(({ Value t59106; t59106 = ({ const Value t59107 = G.cloudy2_3751; if (t59107.none()) goto L59105; get(t59107, NM(1728), SITE(36858)); }); L59105: t59106; }), sd_32235)) {
{
(void)(G.cloudy2_3751 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32239 = ({ const Value t59108 = global(NM(5), SITE(36859)); ({ const Value t59109[] = {TX(19)}; invoke(t59108, NM(41), SITE(36860), t59109, uint32_t(1)); }); });
(void)({ const double t59110 = G.NW_3752; set(el2_32239, NM(29), Value(t59110), SITE(36861)); t59110; });
(void)({ const double t59111 = G.NT_3754; set(el2_32239, NM(42), Value(t59111), SITE(36862)); t59111; });
Value g_32240 = ({ const Value t59112 = el2_32239; ({ const Value t59113[] = {TX(20)}; invoke(t59112, NM(43), SITE(36863), t59113, uint32_t(1)); }); }); Value im2_32241 = ({ Value t59115; t59115 = ({ const Value t59116 = g_32240; if (t59116.none()) goto L59114; const Value t59117 = get(t59116, NM(871), SITE(36864)); if (t59117.none()) goto L59114; ({ const Value t59118[] = {Value(G.NW_3752), Value(G.NT_3754)}; call(t59117, t59116, t59118, uint32_t(2)); }); }); L59114: t59115; });
if (!truthy(({ Value t59120; t59120 = ({ const Value t59121 = im2_32241; if (t59121.none()) goto L59119; get(t59121, NM(235), SITE(36865)); }); L59119: t59120; }))) {
return null;
}
(void)(G.cloudy2_3751 = made(SHAPE(585), {sd_32235, el2_32239, g_32240, im2_32241, Value(0.0)}));
}
}
Value q2_32236 = G.cloudy2_3751;
if (({ Value t59122 = get(q2_32236, NM(632), SITE(36866)); less(t59122, Value(G.NT_3754), 3); })) {
return get(q2_32236, NM(605), SITE(36867));
}
Value im_32238 = get(q2_32236, NM(1753), SITE(36868));
{ double n3_32251 = 0.0;
for (; ((n3_32251 < 6.0) && ({ Value t59128 = get(q2_32236, NM(632), SITE(36871)); less(t59128, Value(G.NT_3754), 0); })); (n3_32251 = (n3_32251 + 1.0)), ({ const Value t59123 = q2_32236; const Value t59125 = get(t59123, NM(632), SITE(36869)); const double t59126 = (num(t59125) + 1.0); set(t59123, NM(632), Value(t59126), SITE(36870)); t59126; })) {
{ double i_32252 = 0.0;
for (; ({ double t59130 = i_32252; (t59130 < G.NW_3752); }); (i_32252 = (i_32252 + 1.0))) {
{
Value j_32253 = get(q2_32236, NM(632), SITE(36872)); double x_32254 = ({ double t59132 = ({ double t59131 = i_32252; (t59131 / G.NW_3752); }); (t59132 * G.TAU50_3738); }); double y_32255 = (((num(j_32253) / G.NH_3753) - 0.5) * 2.0); double line10_32256 = ((y_32255 + 0.42) - (0.52 * std::sin((x_32254 + 1.0)))); double o_32257 = (({ double t59133 = (num(j_32253) * G.NW_3752); (t59133 + i_32252); }) * 4.0);
if ((std::fabs(line10_32256) > 0.75)) {
{
(void)({ const double t59134 = 0.0; put(get(im_32238, NM(235), SITE(36873)), Value((o_32257 + 3.0)), Value(t59134)); t59134; });
continue;
}
}
double f1_32258 = f3645(3300.0, (x_32254 * 1.4), (y_32255 * 2.4), sd_32235); double f22_32259 = f3645(3330.0, ((x_32254 * 2.0) + 2.0), (y_32255 * 3.0), sd_32235); double w_32260 = (line10_32256 + (0.07 * f1_32258)); double band7_32261 = ((0.62 * std::exp((-Jpow((w_32260 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32256 / 0.3), 2.0))))); double core2_32262 = (std::exp((-Jpow((w_32260 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32254 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32263 = (num(({ const Value t59135[] = {Value((f22_32259 + (0.3 * f1_32258))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t59135, uint32_t(3)); })) * std::exp((-Jpow(((line10_32256 - (0.06 * f22_32259)) / 0.07), 2.0)))); double k_32264 = (((band7_32261 + (0.45 * core2_32262)) * ({ double t59138 = (0.22 + (0.55 * num(({ const Value t59136[] = {Value(f1_32258), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t59136, uint32_t(3)); })))); (t59138 + (0.5 * num(({ const Value t59137[] = {Value(f22_32259), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t59137, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32263)));
(void)({ const double t59139 = 150.0; put(get(im_32238, NM(235), SITE(36874)), Value(o_32257), Value(t59139)); t59139; });
(void)({ const double t59140 = (152.0 - (6.0 * core2_32262)); put(get(im_32238, NM(235), SITE(36875)), Value((o_32257 + 1.0)), Value(t59140)); t59140; });
(void)({ const double t59141 = (170.0 - (40.0 * core2_32262)); put(get(im_32238, NM(235), SITE(36876)), Value((o_32257 + 2.0)), Value(t59141)); t59141; });
(void)({ const double t59142 = (215.0 * (1.0 - std::exp(((-1.3) * k_32264)))); put(get(im_32238, NM(235), SITE(36877)), Value((o_32257 + 3.0)), Value(t59142)); t59142; });
}
} }
} }
if (({ Value t59143 = get(q2_32236, NM(632), SITE(36878)); less(t59143, Value(G.NT_3754), 3); })) {
(void)({ const Value t59144 = get(q2_32236, NM(127), SITE(36879)); ({ const Value t59145[] = {im_32238, Value(0.0), Value(0.0)}; invoke(t59144, NM(243), SITE(36880), t59145, uint32_t(3)); }); });
}
return null;
}
// there2 122729
Value f3800(double i_33515, double q2_33516, double a2_33466, double b_33467, Value TH2_33475, Value all6_33474, Value sd_33464, Value n3_33446, Value top3_33472) { Globals& G = *now_; 
Value o_33517 = ({ const Value t61875[] = {Value((i_33515 - a2_33466)), Value(0.0), Value((b_33467 - a2_33466))}; call(G.clamp4_264, undefined, t61875, uint32_t(3)); }); double at19_33518 = ((((q2_33516 * ((b_33467 - a2_33466) + 3.0)) + i_33515) - a2_33466) + 1.0);
if (({ Value t61876 = element(TH2_33475, at19_33518); !equal(t61876, ({ 0.0; undefined; })); })) {
return element(TH2_33475, at19_33518);
}
Value D11_33519 = element(all6_33474, o_33517); Value way4_33520 = (((i_33515 < a2_33466) || (i_33515 > b_33467)) ? ({ const Value t61877[] = {sd_33464, add(Value(3587.0), n3_33446), Value(((i_33515 * 0.09) + (q2_33516 * 1.3)))}; call(G.noise_269, undefined, t61877, uint32_t(3)); }) : ({ const Value t61879 = get(D11_33519, NM(474), SITE(38515)); const Value t61880 = Value(q2_33516); Value t61878 = element(t61879, t61880); if (t61878.none()) { t61878 = ({ const Value t61881[] = {sd_33464, add(Value(3587.0), n3_33446), Value(((i_33515 * 0.09) + (q2_33516 * 1.3)))}; call(G.noise_269, undefined, t61881, uint32_t(3)); }); put(t61879, t61880, t61878); } t61878; }));
return Value(({ const double t61888 = ({ double t61887 = ({ Value t61883 = element(top3_33472, o_33517); Jmin(num(t61883), num(element(top3_33472, ({ const Value t61882[] = {add(o_33517, Value(Jround((11.0 * num(way4_33520))))), Value(0.0), Value((b_33467 - a2_33466))}; call(G.clamp4_264, undefined, t61882, uint32_t(3)); })))); }); (t61887 * (truthy(q2_33516) ? 1.0 : ({ double t61886 = (0.55 + (0.45 * num(({ const Value t61884 = element(top3_33472, Jmax(0.0, (num(o_33517) - 2.0))); truthy(t61884) ? t61884 : Value(0.0); })))); Jmin(Jmin(1.0, t61886), (0.55 + (0.45 * num(({ const Value t61885 = element(top3_33472, Jmin((b_33467 - a2_33466), num(add(o_33517, Value(2.0))))); truthy(t61885) ? t61885 : Value(0.0); }))))); }))); }); put(TH2_33475, Value(at19_33518), Value(t61888)); t61888; }));
}
// function 123618
Value w3880(const Call& c) { (void)c;     Value v_34117 = c[0]; 
return Value((num(v_34117) * 0.8));
}
// zn 123661
double f3886(Value X_34170, double Zn_34132, double H7_34134, Value a0_34157, Value b0_34158) { Globals& G = *now_; 
return (Zn_34132 + (5.5 * (1.0 - num(({ const Value t63468[] = {Value(f3885(X_34170, H7_34134, a0_34157, b0_34158)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t63468, uint32_t(3)); })))));
}
Value w3886(const Call& c) { (void)c; const double Zn_34132 = num(c.fn->held_()[0]); const double H7_34134 = num(c.fn->held_()[1]); const Value a0_34157 = c.fn->held_()[2]; const Value b0_34158 = c.fn->held_()[3]; return Value(f3886(c[0], Zn_34132, H7_34134, a0_34157, b0_34158)); }
// function 124148
Value w3936(const Call& c) { (void)c;   const double x_34482 = num(c.fn->held_()[0]); const double w_34483 = num(c.fn->held_()[1]);  Value y_34491 = c[0]; 
return listed({listed({Value((x_34482 - (w_34483 * 0.165))), y_34491}), listed({Value((x_34482 + (w_34483 * 0.165))), y_34491})});
}
// function 130098
Value w4202(const Call& c) { (void)c;     Value e_36366 = c[0]; 
return ({ const Value t68276 = get(e_36366, NM(58), SITE(42101)); truthy(t68276) ? t68276 : Value(equal(get(e_36366, NM(754), SITE(42102)), null)); });
}
// f3 130710
Value f4300(Value c2_37235, double y02_37236, double y12_37237, double k0_37238, double k1_37239, Value H7_37224, double a2_37228, Value p_37215, Value v_37226, double y_37229) { 
return ({ const Value t69659 = H7_37224; ({ const Value t69660[] = {f4299((a2_37228 - k0_37238), y02_37236, p_37215, v_37226, y_37229), f4299((a2_37228 + k0_37238), y02_37236, p_37215, v_37226, y_37229), f4299((a2_37228 + k1_37239), y12_37237, p_37215, v_37226, y_37229), f4299((a2_37228 - k1_37239), y12_37237, p_37215, v_37226, y_37229), c2_37235, Value(3.0)}; invoke(t69659, NM(1069), SITE(42977), t69660, uint32_t(6)); }); });
}
// marks3 132001
Value f4368(Value w_37763, Value a2_37764, Value b_37765) { Globals& G = *now_; 
Value l_37766 = Value(array());
for (Walk t70530((truthy(({ const Value t70533 = get(w_37763, NM(482), SITE(43577)); truthy(t70533) ? t70533 : get(get(w_37763, NM(104), SITE(43578)), NM(1064), SITE(43579)); })) ? G.NONE6_4339 : ({ const Value t70531 = w_37763; ({ const Value t70532[] = {Value((num(a2_37764) - 90.0)), add(b_37765, Value(90.0)), TX(61)}; invoke(t70531, NM(100), SITE(43576), t70532, uint32_t(3)); }); }))); t70530.next();) { Value t_37767 = t70530.now();
for (Walk t70534(listed({listed({get(t_37767, NM(103), SITE(43580)), Value(1.0)}), listed({get(t_37767, NM(101), SITE(43581)), Value((-1.0))})})); t70534.next();) { const Value t70535 = listOf(t70534.now()); Value m3_37768 = element(t70535, 0.0); Value dir_37769 = element(t70535, 1.0);
for (Walk t70536(listed({Value((-26.0)), Value((-G.RUN3_4335)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t70536.next();) { Value e_37770 = t70536.now();
(void)({ const Value t70537 = l_37766; ({ const Value t70538[] = {add(m3_37768, Value((num(dir_37769) * num(e_37770))))}; invoke(t70537, NM(2), SITE(43582), t70538, uint32_t(1)); }); });
}
}
}
return l_37766;
}
// one11 132054
Value f4379(double x02_37847, Value x12_37848, double k0_37849, Value B14_37794, Value i_37843, Value at19_37800, Value y02_37841, Value y12_37842, Value wall6_37799, double sd_37798, Value L5_37788) { Globals& G = *now_; 
double n3_37850 = Jmax(1.0, Jround(({ double t70744 = std::fabs((num(x12_37848) - x02_37847)); (t70744 / num(get(B14_37794, NM(1108), SITE(43674)))); }))); Value cuts2_37851 = listed({Value(0.0)});
{ double k_37852 = (truthy(double(i32(num(i_37843)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37852 < n3_37850); (k_37852 = (k_37852 + 1.0))) {
(void)({ const Value t70746 = cuts2_37851; ({ const Value t70747[] = {Value((k_37852 / n3_37850))}; invoke(t70746, NM(2), SITE(43675), t70747, uint32_t(1)); }); });
} }
(void)({ const Value t70748 = cuts2_37851; ({ const Value t70749[] = {Value(1.0)}; invoke(t70748, NM(2), SITE(43676), t70749, uint32_t(1)); }); });
{ double k_37853 = 0.0;
for (; ({ double t70751 = (k_37853 + 1.0); less(Value(t70751), lengthOf(cuts2_37851, SITE(43677)), 0); }); (k_37853 = (k_37853 + 1.0))) {
(void)({ Value t70761 = ({ const Value t70752[] = {({ const Value t70753[] = {Value(x02_37847), x12_37848, element(cuts2_37851, k_37853)}; call(G.mix3_265, undefined, t70753, uint32_t(3)); }), y02_37841}; call(at19_37800, undefined, t70752, uint32_t(2)); }); Value t70762 = ({ const Value t70754[] = {({ const Value t70755[] = {Value(x02_37847), x12_37848, element(cuts2_37851, (k_37853 + 1.0))}; call(G.mix3_265, undefined, t70755, uint32_t(3)); }), y02_37841}; call(at19_37800, undefined, t70754, uint32_t(2)); }); Value t70763 = ({ const Value t70756[] = {({ const Value t70757[] = {Value(x02_37847), x12_37848, element(cuts2_37851, (k_37853 + 1.0))}; call(G.mix3_265, undefined, t70757, uint32_t(3)); }), y12_37842}; call(at19_37800, undefined, t70756, uint32_t(2)); }); Value t70764 = ({ const Value t70758[] = {({ const Value t70759[] = {Value(x02_37847), x12_37848, element(cuts2_37851, k_37853)}; call(G.mix3_265, undefined, t70759, uint32_t(3)); }), y12_37842}; call(at19_37800, undefined, t70758, uint32_t(2)); }); f4376(t70761, t70762, t70763, t70764, ({ double t70760 = (k_37853 + k0_37849); f4375(wall6_37799, i_37843, t70760, (num(add(y02_37841, y12_37842)) / 2.0), B14_37794, sd_37798); }), L5_37788); });
} }
return undefined;
}
// function 134925
Value w4490(const Call& c) { (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value R6_38496 = c.fn->held_()[1]; const Value out10_38494 = c.fn->held_()[2];  Value i_38745 = c[0]; Value X_38746 = c[1]; Value h4_38747 = c[2]; 
Value o_38748 = ({ Value t72046 = listed({add(L5_38495, Value(0.2)), Value((-2.2)), Value((num(R6_38496) - 1.2))}); element(t72046, double(i32((num(({ const Value t72045[] = {Value(0.0)}; call(h4_38747, undefined, t72045, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38749 = listed({X_38746, o_38748});
{ double k_38750 = 0.0;
for (; (k_38750 < 3.0); (k_38750 = (k_38750 + 1.0))) {
{
Value t_38751 = listed({({ Value t72049 = add(element(p_38749, 0.0), Value(1.0)); add(t72049, Value((1.4 * num(({ const Value t72048[] = {Value(1.0), Value(k_38750)}; call(h4_38747, undefined, t72048, uint32_t(2)); }))))); }), add(o_38748, Value((1.3 * num(({ const Value t72050[] = {Value(2.0), Value(k_38750)}; call(h4_38747, undefined, t72050, uint32_t(2)); })))))});
(void)({ const Value t72051 = out10_38494; ({ const Value t72052[] = {made(SHAPE(684), {listed({p_38749, t_38751}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t72051, NM(2), SITE(44204), t72052, uint32_t(1)); }); });
(void)(p_38749 = t_38751);
}
} }
if (less(({ const Value t72053[] = {Value(4.0)}; call(h4_38747, undefined, t72053, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t72057 = add(L5_38495, Value((9.0 * num(({ const Value t72054[] = {Value(5.0)}; call(h4_38747, undefined, t72054, uint32_t(1)); }))))); double t72058 = (2.0 + (2.0 * num(({ const Value t72055[] = {Value(6.0)}; call(h4_38747, undefined, t72055, uint32_t(1)); })))); double t72059 = (0.6 + (0.5 * num(({ const Value t72056[] = {Value(7.0)}; call(h4_38747, undefined, t72056, uint32_t(1)); })))); f4451(X_38746, t72057, t72058, t72059, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38494); });
}
return undefined;
}
// find 134951
Value f4492(Value w_38761, Value from4_38762, Value site_38763) { 

Value s2_38765 = from4_38762;
for (Walk t72074(({ const Value t72075 = get(site_38763, NM(650), SITE(44205)); truthy(t72075) ? t72075 : Value(array()); })); t72074.next();) { Value r4_38769 = t72074.now();
{
if (!truthy(({ Value t72077; t72077 = ({ const Value t72078 = get(get(w_38761, NM(104), SITE(44206)), NM(675), SITE(44207)); if (t72078.none()) goto L72076; element(t72078, r4_38769); }); L72076: t72077; }))) {
continue;
}
bool now4_38770 = (equal(get(({ const Value t72079 = w_38761; ({ const Value t72080[] = {from4_38762, Value(12.0)}; invoke(t72079, NM(81), SITE(44208), t72080, uint32_t(2)); }); }), NM(650), SITE(44209)), r4_38769) && equal(get(({ const Value t72081 = w_38761; ({ const Value t72082[] = {add(from4_38762, Value(1500.0)), Value(12.0)}; invoke(t72081, NM(81), SITE(44210), t72082, uint32_t(2)); }); }), NM(650), SITE(44211)), r4_38769)); Value q2_38771 = (now4_38770 ? from4_38762 : ({ Value t72084; t72084 = ({ const Value t72085 = w_38761; const Value t72086 = get(t72085, NM(686), SITE(44212)); if (t72086.none()) goto L72083; ({ const Value t72087[] = {r4_38769, from4_38762}; call(t72086, t72085, t72087, uint32_t(2)); }); }); L72083: t72084; }));
if (((equal(q2_38771, null) || equal(q2_38771, ({ 0.0; undefined; }))) || ((num(q2_38771) - num(from4_38762)) > 2500000.0))) {
continue;
}
(void)(s2_38765 = (now4_38770 ? from4_38762 : add(q2_38771, Value(2700.0))));
break;
}
}
{ double i_38772 = 0.0;
for (; ((i_38772 < 60.0) && !f4493(s2_38765, w_38761)); (i_38772 = (i_38772 + 1.0))) {
(void)(s2_38765 = add(s2_38765, Value(250.0)));
} }
return s2_38765;
}
// line10 135393
Value f4547(double s0_39205, Value s1_39206, Value f3_39207, double w_39208, Value c2_39209, bool seen4_39197, Value S03_39192, Value S110_39193, Value flat12_39190) { Globals& G = *now_; if (missing(w_39208)) w_39208 = 0.07; if (missing(c2_39209)) c2_39209 = G.WHITE29_4440; 
if (seen4_39197) {
{ double s2_39210 = Jmax(s0_39205, num(S03_39192));
for (; (s2_39210 < (Jmin(num(s1_39206), num(S110_39193)) - 0.01)); (void)(s2_39210 = (s2_39210 + 5.0))) {
{
double e_39211 = Jmin(Jmin((s2_39210 + 5.0), num(s1_39206)), num(S110_39193)); Value o_39212 = ({ const Value t72730[] = {Value(s2_39210)}; call(f3_39207, undefined, t72730, uint32_t(1)); }); Value q2_39213 = ({ const Value t72731[] = {Value(e_39211)}; call(f3_39207, undefined, t72731, uint32_t(1)); });
if ((equal(o_39212, null) || equal(q2_39213, null))) {
continue;
}
(void)({ const Value t72732[] = {Value(s2_39210), Value(e_39211), Value((num(o_39212) - w_39208)), add(o_39212, Value(w_39208)), c2_39209, Value(0.03), Value(3.0), Value((num(q2_39213) - w_39208)), add(q2_39213, Value(w_39208))}; call(flat12_39190, undefined, t72732, uint32_t(9)); });
}
} }
}
return undefined;
}
// H7 135549
Value f4559(double q2_39358, Value up6_39262, Value m3_39265, double o_39354) { 
return ({ const Value t72887[] = {add(m3_39265, Value(f4558(q2_39358))), Value(o_39354)}; call(up6_39262, undefined, t72887, uint32_t(2)); });
}
// h4 135620
Value f4563(Value o_39445, Value top3_39435, Value o0_39432) { 
return add(top3_39435, Value(((num(o_39445) - num(o0_39432)) * 0.055)));
}
// function 137952
Value w4665(const Call& c) { (void)c;     Value a2_39952 = c[0]; Value b_39953 = c[1]; 
return Value(({ Value t74239 = element(a2_39952, 0.0); (num(t74239) - num(element(b_39953, 0.0))); }));
}
// q2 140453
Value f4924(Value v_41598, Value K2_41595, Value L5_41596) { 
return ({ const Value t77106 = K2_41595; ({ const Value t77107[] = {({ const Value t77108 = K2_41595; ({ const Value t77109[] = {({ const Value t77110 = L5_41596; ({ const Value t77111[] = {v_41598}; invoke(t77110, NM(193), SITE(47938), t77111, uint32_t(1)); }); }), get(L5_41596, NM(104), SITE(47939)), Value((0.5 * (1.0 - num(get(L5_41596, NM(576), SITE(47940))))))}; invoke(t77108, NM(556), SITE(47941), t77109, uint32_t(3)); }); })}; invoke(t77106, NM(555), SITE(47942), t77107, uint32_t(1)); }); });
}
// r4 140673
Value f4957(double n4_41812, Value w_41797, Box* i_41806) { Globals& G = *now_; 
return ({ const Value t77388[] = {get(w_41797, NM(492), SITE(48131)), Value((4700.0 + n4_41812)), i_41806->v}; call(G.hash_268, undefined, t77388, uint32_t(3)); });
}
// function 144002
Value w5018(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42143 = c.fn->held_()[0]; const double k_42146 = num(c.fn->held_()[1]);  Value e_42148 = c[0]; Value j_42149 = c[1]; 
return ({ const Value t77756[] = {e_42148, element(get(r4_42143, NM(124), SITE(48319)), j_42149), Value(k_42146)}; call(G.mix3_265, undefined, t77756, uint32_t(3)); });
}
// bare6 144014
double f5026(Value i_42193, Value p_42194, Value least_42195, Value D11_42172) { if (missing(least_42195)) least_42195 = Value(0.16); 
if (less(element(D11_42172, add(i_42193, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_42196 = element(D11_42172, i_42193); Value v_42197 = element(D11_42172, add(i_42193, Value(1.0))); Value w_42198 = element(D11_42172, add(i_42193, Value(2.0))); double k_42199 = ({ double t77982 = ({ double t77981 = ({ double t77980 = (num(u_42196) * num(element(p_42194, 0.0))); (t77980 + (num(v_42197) * num(element(p_42194, 1.0)))); }); (t77981 + (num(w_42198) * num(element(p_42194, 2.0)))); }); (t77982 / num(element(p_42194, 3.0))); });
if (less(Value(k_42199), least_42195, 2)) {
return 0.0;
}
double a2_42200 = (num(u_42196) - (k_42199 * num(element(p_42194, 0.0)))); double b_42201 = (num(v_42197) - (k_42199 * num(element(p_42194, 1.0)))); double g_42202 = (num(w_42198) - (k_42199 * num(element(p_42194, 2.0)))); double r4_42203 = (((a2_42200 * a2_42200) + (b_42201 * b_42201)) + (g_42202 * g_42202)); double far8_42204 = (less(least_42195, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_42194, 4.0)) * 0.2))); double near14_42205 = (far8_42204 * 0.52);
return ((r4_42203 >= (far8_42204 * far8_42204)) ? 0.0 : ((less(Value(k_42199), add(least_42195, Value(0.16)), 3) ? 1.0 : ((k_42199 - num(least_42195)) / 0.16)) * ((r4_42203 <= (near14_42205 * near14_42205)) ? 1.0 : ((far8_42204 - std::sqrt(r4_42203)) / (far8_42204 - near14_42205)))));
}
// draw 144220
Value w5058(const Call& c) { (void)c;   const double tail4_42403 = num(c.fn->held_()[0]); const Value all6_42404 = c.fn->held_()[1];  Value c2_42406 = c[0]; Value k_42407 = c[1]; 
(void)({ const Value t78119 = c2_42406; invoke(t78119, NM(35), SITE(48562), nullptr, uint32_t(0)); });
(void)({ const Value t78120 = c2_42406; ({ const Value t78121[] = {Value((((-tail4_42403) * 100.0) * num(k_42407))), Value(0.0)}; invoke(t78120, NM(187), SITE(48563), t78121, uint32_t(2)); }); });
(void)({ const Value t78122 = all6_42404; ({ const Value t78123[] = {c2_42406, k_42407}; invoke(t78122, NM(451), SITE(48564), t78123, uint32_t(2)); }); });
(void)({ const Value t78124 = c2_42406; invoke(t78124, NM(40), SITE(48565), nullptr, uint32_t(0)); });
return undefined;
}
// uS 144575
Value f5113(Value x_42710, Value y_42711, double kS_42510, double S44_42502, double sideY_42511, double TT_42504) { 
return listed({Value((((3.0 * kS_42510) + (num(x_42710) * kS_42510)) / S44_42502)), Value((((sideY_42511 - 3.0) - (num(y_42711) * kS_42510)) / TT_42504))});
}
// W9 144601
Value f5119(Value y_42788, Value E2_42493) { Globals& G = *now_; 
Value s2_42789 = get(E2_42493, NM(141), SITE(49246));
if (less(y_42788, element(element(s2_42789, 0.0), 1.0), 2)) {
return element(element(s2_42789, 0.0), 0.0);
}
{ double i_42790 = 1.0;
for (; ({ double t79310 = i_42790; less(Value(t79310), lengthOf(s2_42789, SITE(49247)), 0); }); (i_42790 = (i_42790 + 1.0))) {
if (less(y_42788, element(element(s2_42789, i_42790), 1.0), 2)) {
return ({ const Value t79311[] = {element(element(s2_42789, (i_42790 - 1.0)), 0.0), element(element(s2_42789, i_42790), 0.0), Value(({ double t79313 = (num(y_42788) - num(element(element(s2_42789, (i_42790 - 1.0)), 1.0))); (t79313 / Jmax(0.01, ({ Value t79312 = element(element(s2_42789, i_42790), 1.0); (num(t79312) - num(element(element(s2_42789, (i_42790 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79311, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5119(const Call& c) { (void)c; const Value E2_42493 = c.fn->held_()[0]; return Value(f5119(c[0], E2_42493)); }
// prof 144633
Value f5127(Value z_42815, Value O2_42749, Value len3_42508, Box* topH_42545, Value base11_42753, Value E2_42493, Box* hem_42759, Value roof6_42754, Value bay4_42755) { Globals& G = *now_; 
const Value t79329 = listOf(({ const Value t79326 = O2_42749; ({ const Value t79327[] = {({ const Value t79328[] = {z_42815, Value(1.0), Value((num(len3_42508) - 1.0))}; call(G.clamp4_264, undefined, t79328, uint32_t(3)); })}; invoke(t79326, NM(81), SITE(49257), t79327, uint32_t(1)); }); })); Value t_42816 = element(t79329, 0.0); Value b_42817 = element(t79329, 1.0);
(void)(t_42816 = ({ const Value t79334 = ({ Value t79331; t79331 = ({ const Value t79332 = topH_42545->v; if (t79332.none()) goto L79330; ({ const Value t79333[] = {z_42815}; call(t79332, undefined, t79333, uint32_t(1)); }); }); L79330: t79331; }); !t79334.none() ? t79334 : t_42816; }));
(void)(b_42817 = Value(Jmax(num(base11_42753), ({ Value t79335 = b_42817; Jmin(num(t79335), (num(t_42816) - 6.0)); }))));
if (truthy(({ const Value t79338 = get(E2_42493, NM(889), SITE(49258)); !truthy(t79338) ? t79338 : Value(less(z_42815, element(({ const Value t79336 = get(E2_42493, NM(889), SITE(49259)); ({ const Value t79337[] = {Value((-1.0))}; invoke(t79336, NM(81), SITE(49260), t79337, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_42817 = Value(({ double t79340 = (num(t_42816) - 6.0); Jmin(t79340, num(({ const Value t79339[] = {get(E2_42493, NM(889), SITE(49261)), z_42815}; call(G.line6_4753, undefined, t79339, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t79341 = hem_42759->v; !truthy(t79341) ? t79341 : Value(less(z_42815, add(element(hem_42759->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_42817 = ({ const Value t79342[] = {Value(({ Value t79343 = b_42817; Jmin(num(t79343), num(element(hem_42759->v, 1.0))); })), b_42817, ({ const Value t79344[] = {Value(((num(z_42815) - num(element(hem_42759->v, 0.0))) / 26.0))}; call(G.clamp4_264, undefined, t79344, uint32_t(1)); })}; call(G.mix3_265, undefined, t79342, uint32_t(3)); }));
}
}
(void)(t_42816 = Value(Jmin(({ Value t79345 = t_42816; Jmax(num(t79345), num(add(b_42817, Value(5.0)))); }), num(roof6_42754))));
if (truthy(({ const Value t79348 = get(E2_42493, NM(1248), SITE(49262)); !truthy(t79348) ? t79348 : Value(less(z_42815, element(({ const Value t79346 = get(E2_42493, NM(1248), SITE(49263)); ({ const Value t79347[] = {Value((-1.0))}; invoke(t79346, NM(81), SITE(49264), t79347, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_42816 = Value(({ Value t79351 = t_42816; Jmin(num(t79351), ({ Value t79350 = add(b_42817, Value(5.0)); Jmax(num(t79350), num(({ const Value t79349[] = {get(E2_42493, NM(1248), SITE(49265)), z_42815}; call(G.line6_4753, undefined, t79349, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t79353 = ({ const Value t79352 = get(E2_42493, NM(191), SITE(49266)); !truthy(t79352) ? t79352 : Value(less(z_42815, element(get(E2_42493, NM(191), SITE(49267)), 0.0), 1)); }); !truthy(t79353) ? t79353 : Value(less(z_42815, element(get(E2_42493, NM(191), SITE(49268)), 1.0), 0)); }))) {
(void)(t_42816 = Value(({ Value t79354 = t_42816; Jmax(num(t79354), num(element(get(E2_42493, NM(191), SITE(49269)), 2.0))); })));
}
if (truthy(({ const Value t79356 = ({ const Value t79355 = bay4_42755; !truthy(t79355) ? t79355 : Value(less(z_42815, element(bay4_42755, 0.0), 1)); }); !truthy(t79356) ? t79356 : Value(less(z_42815, element(bay4_42755, 1.0), 0)); }))) {
(void)(t_42816 = Value(({ Value t79357 = t_42816; Jmin(num(t79357), num(get(get(E2_42493, NM(1956), SITE(49270)), NM(13), SITE(49271)))); })));
}
return listed({t_42816, b_42817});
}
// function 144888
Value w5199(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43106 = c.fn->held_()[0]; const double X_43103 = num(c.fn->held_()[1]); const Value w0_43104 = c.fn->held_()[2]; const Value p_43101 = c.fn->held_()[3]; const Value w1_43105 = c.fn->held_()[4];  const Value t79704 = listOf(c[0]); Value z_43125 = element(t79704, 0.0); Value t_43126 = element(t79704, 1.0); Value i_43127 = c[1]; 
Value u_43128 = element(l_43106, Jmax(0.0, (num(i_43127) - 1.0))); Value v_43129 = element(l_43106, ({ double t79705 = (num(lengthOf(l_43106, SITE(49431))) - 1.0); Jmin(t79705, num(add(i_43127, Value(1.0)))); })); double k_43130 = ({ double t79708 = ({ Value t79706 = element(v_43129, 1.0); (num(t79706) - num(element(u_43128, 1.0))); }); (t79708 / Jmax(0.1, ({ Value t79707 = element(v_43129, 0.0); (num(t79707) - num(element(u_43128, 0.0))); }))); }); Value o_43131 = listed({listed({listed({add(Value(X_43103), w0_43104), get(p_43101, NM(8), SITE(49432)), z_43125}), ({ const Value t79709[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4754, undefined, t79709, uint32_t(1)); })})});
{ double e_43132 = 0.0;
for (; (e_43132 <= 6.0); (e_43132 = (e_43132 + 1.0))) {
{
double A3_43133 = (((e_43132 / 6.0) * M_PI) / 2.0);
(void)({ const Value t79711 = o_43131; ({ const Value t79712[] = {listed({listed({Value(({ double t79714 = ({ Value t79713 = add(Value(X_43103), w1_43105); (num(t79713) - num(get(p_43101, NM(61), SITE(49433)))); }); (t79714 + (num(get(p_43101, NM(61), SITE(49434))) * std::cos(A3_43133))); })), Value(({ double t79716 = ({ double t79715 = (num(t_43126) - 1.0); (t79715 - num(get(p_43101, NM(61), SITE(49435)))); }); (t79716 + (num(get(p_43101, NM(61), SITE(49436))) * std::sin(A3_43133))); })), z_43125}), ({ const Value t79717[] = {listed({Value(std::cos(A3_43133)), Value(std::sin(A3_43133)), Value(((-k_43130) * std::sin(A3_43133)))})}; call(G.norm2_4754, undefined, t79717, uint32_t(1)); })})}; invoke(t79711, NM(2), SITE(49437), t79712, uint32_t(1)); }); });
}
} }
(void)({ const Value t79718 = o_43131; ({ const Value t79719[] = {listed({listed({Value((X_43103 + ((num(w1_43105) - num(get(p_43101, NM(61), SITE(49438)))) * 0.5))), Value((num(t_43126) - 0.25)), z_43125}), ({ const Value t79720[] = {listed({Value(0.05), Value(1.0), Value((-k_43130))})}; call(G.norm2_4754, undefined, t79720, uint32_t(1)); })}), listed({listed({Value(X_43103), t_43126, z_43125}), ({ const Value t79721[] = {listed({Value(0.0), Value(1.0), Value((-k_43130))})}; call(G.norm2_4754, undefined, t79721, uint32_t(1)); })})}; invoke(t79718, NM(2), SITE(49439), t79719, uint32_t(2)); }); });
{ double e_43134 = (num(lengthOf(o_43131, SITE(49440))) - 2.0);
for (; (e_43134 >= 0.0); (e_43134 = (e_43134 - 1.0))) {
(void)({ const Value t79723 = o_43131; ({ const Value t79724[] = {listed({listed({Value(((2.0 * X_43103) - num(element(element(element(o_43131, e_43134), 0.0), 0.0)))), element(element(element(o_43131, e_43134), 0.0), 1.0), z_43125}), listed({Value((-num(element(element(element(o_43131, e_43134), 1.0), 0.0)))), element(element(element(o_43131, e_43134), 1.0), 1.0), element(element(element(o_43131, e_43134), 1.0), 2.0)})})}; invoke(t79723, NM(2), SITE(49441), t79724, uint32_t(1)); }); });
} }
return o_43131;
}
// top 145158
Value w5258(const Call& c) { (void)c;   const Value Ol_42516 = c.fn->held_()[0]; const double h4_42507 = num(c.fn->held_()[1]); const Value len3_42508 = c.fn->held_()[2];  Value z_43517 = c[0]; 
return (truthy(Ol_42516) ? f5099(z_43517, Ol_42516, len3_42508) : Value(h4_42507));
}
// function 165383
Value w5527(const Call& c) { (void)c;   const Value fx2_45460 = c.fn->held_()[0]; const Value i_45471 = c.fn->held_()[1]; const Value fy2_45461 = c.fn->held_()[2];  Value j_45472 = c[0]; 
return glue({TX(2999), ({ const Value t83714 = add(fx2_45460, Value((num(i_45471) * 3.0))); ({ const Value t83715[] = {Value(1.0)}; invoke(t83714, NM(437), SITE(52320), t83715, uint32_t(1)); }); }), TX(2987), ({ const Value t83717 = Value(({ double t83716 = (num(fy2_45461) - 13.0); (t83716 + (num(j_45472) * 3.5)); })); ({ const Value t83718[] = {Value(1.0)}; invoke(t83717, NM(437), SITE(52321), t83718, uint32_t(1)); }); }), TX(3000), (truthy(Jmod(num(add(i_45471, j_45472)), 2.0)) ? TX(376) : TX(2892)), TX(3001)});
}
// function 171641
Value w5578(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45779 = c[0]; 
return get(element(G.KITS_130, k2_45779), NM(91), SITE(52928));
}
// function 171663
Value w5583(const Call& c) { (void)c;   const Value s2_45780 = c.fn->held_()[0];  Value k_45799 = c[0]; 
return Value((!truthy(element(f5603(s2_45780), k_45799)) && f5604(s2_45780, k_45799)));
}
// function 171396
Value w5634(const Call& c) { (void)c;     Value x_45928 = c[0]; 
return get(x_45928, NM(80), SITE(53339));
}
// function 171506
Value w5650(const Call& c) { (void)c;     Value n3_45977 = c[0]; Value x_45978 = c[1]; 
return add(n3_45977, get(x_45978, NM(2187), SITE(53478)));
}
// scene3 172715
Value f5701(Value s2_46135, Value id_46136, Box* ctx_46021, Value text2_46030, Box* n3_46020, Value D11_46019, Value run9_46022) { Globals& G = *now_; 
Value x_46137 = f5693(s2_46135, n3_46020, D11_46019); Value c2_46138 = element(G.SCENES_5690, id_46136); Value a2_46139 = ({ Value t85200; t85200 = ({ const Value t85201 = c2_46138; const Value t85202 = get(t85201, NM(774), SITE(53823)); if (t85202.none()) goto L85199; ({ const Value t85203[] = {x_46137}; call(t85202, t85201, t85203, uint32_t(1)); }); }); L85199: t85200; });
return ({ Obj* t85204 = object(4); copyInto(t85204, f5700(s2_46135, id_46136, ctx_46021, run9_46022, n3_46020, D11_46019)); t85204->put(NM(2041), ({ const Value t85210 = ({ Value t85206; t85206 = ({ const Value t85207 = c2_46138; const Value t85208 = get(t85207, NM(2041), SITE(53824)); if (t85208.none()) goto L85205; ({ const Value t85209[] = {x_46137}; call(t85208, t85207, t85209, uint32_t(1)); }); }); L85205: t85206; }); truthy(t85210) ? t85210 : Value(object()); })); t85204->put(NM(210), ({ const Value t85211 = c2_46138; ({ const Value t85212[] = {x_46137}; invoke(t85211, NM(210), SITE(53825), t85212, uint32_t(1)); }); })); t85204->put(NM(774), (truthy(a2_46139) ? made(SHAPE(884), {element(a2_46139, 0.0), ({ const Value t85213 = element(a2_46139, 1.0); ({ const Value t85214[] = {Value(function(w5702, "", 1, {}, 2))}; invoke(t85213, NM(16), SITE(53826), t85214, uint32_t(1)); }); })}) : null)); Value{t85204}; });
}
Value w5701(const Call& c) { (void)c; Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_46030 = c.fn->held_()[1]; Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46019 = c.fn->held_()[3]; const Value run9_46022 = c.fn->held_()[4]; return Value(f5701(c[0], c[1], ctx_46021, text2_46030, n3_46020, D11_46019, run9_46022)); }
// function 173071
Value w5750(const Call& c) { (void)c;   const Value may_46187 = c.fn->held_()[0]; const Value s2_46317 = c.fn->held_()[1]; const Value D11_46161 = c.fn->held_()[2]; const Value stamp3_46164 = c.fn->held_()[3]; const Value ready7_46174 = c.fn->held_()[4];  Value c3_46327 = c[0]; 
return Value(!truthy(f5718(s2_46317, c3_46327, D11_46161, stamp3_46164, ready7_46174)));
}
// function 173097
Value w5758(const Call& c) { (void)c;   const Value D11_46161 = c.fn->held_()[0]; const Value s2_46335 = c.fn->held_()[1];  Value v_46339 = c[0]; 
return ({ const Value t85668 = D11_46161; ({ const Value t85669[] = {s2_46335, v_46339}; invoke(t85668, NM(2272), SITE(54271), t85669, uint32_t(2)); }); });
}
// function 173926
Value w5839(const Call& c) { Globals& G = *now_; (void)c;     Value i_46621 = c[0]; 
return made(SHAPE(936), {i_46621, ({ const Value t86641[] = {Value(((num(get(element(G.CARS6_5739, i_46621), NM(2260), SITE(55099))) * 0.0075) + 45.0))}; call(G.round52_5729, undefined, t86641, uint32_t(1)); }), ({ const Value t86642[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5739, i_46621), NM(2260), SITE(55100))) * 0.12)))}; call(G.round52_5729, undefined, t86642, uint32_t(1)); })});
}
// function 175227
Value w5891(const Call& c) { (void)c;     Value x_46812 = c[0]; 
return get(x_46812, NM(126), SITE(55741));
}
// function 177217
Value w6053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47411 = c[0]; 
return ({ const Value t89494[] = {p2_47411, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1832), TX(4146)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1834), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4147), TX(4148)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4149), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1835), TX(4150)})})}; call(G.tins_2464, undefined, t89494, uint32_t(2)); });
}
// function 178994
Value w6203(const Call& c) { (void)c;     Value p2_47920 = c[0]; 
(void)({ const Value t90646 = p2_47920; ({ const Value t90647[] = {Value(0.06), Value(0.02), Value(function(w6204, "", 1, {}, 2)), Value((-0.5))}; invoke(t90646, NM(664), SITE(58465), t90647, uint32_t(4)); }); });
return undefined;
}
// function 180116
Value w6279(const Call& c) { (void)c;     Value p3_48224 = c[0]; 
(void)({ const Value t91655 = p3_48224; ({ const Value t91656[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1873), Value(1.0), Value(0.03)}; invoke(t91655, NM(61), SITE(58985), t91656, uint32_t(7)); }); });
for (Walk t91657(listed({Value(0.1), Value(0.36)})); t91657.next();) { Value a2_48225 = t91657.now();
(void)({ const Value t91658 = p3_48224; ({ const Value t91659[] = {a2_48225, Value(0.0), Value(0.04), Value(0.36), TX(4531), Value(0.0)}; invoke(t91658, NM(61), SITE(58986), t91659, uint32_t(6)); }); });
}
(void)({ const Value t91660 = p3_48224; ({ const Value t91661[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4531), Value(0.02)}; invoke(t91660, NM(275), SITE(58987), t91661, uint32_t(7)); }); });
(void)({ const Value t91662 = p3_48224; ({ const Value t91663[] = {TX(4532), Value(0.25), Value(0.2), Value(0.05), TX(4533)}; invoke(t91662, NM(174), SITE(58988), t91663, uint32_t(5)); }); });
(void)({ const Value t91664 = p3_48224; ({ const Value t91665[] = {TX(4534), Value(0.25), Value(0.13), Value(0.038), TX(4533)}; invoke(t91664, NM(174), SITE(58989), t91665, uint32_t(5)); }); });
return undefined;
}
// function 180346
Value w6325(const Call& c) { (void)c;     Value p2_48301 = c[0]; 
return ({ const Value t91920 = p2_48301; ({ const Value t91921[] = {Value(0.0), Value(0.0), Value(function(w6326, "", 1, {}, 2)), Value((-0.02))}; invoke(t91920, NM(664), SITE(59117), t91921, uint32_t(4)); }); });
}
// function 180830
Value w6349(const Call& c) { Globals& G = *now_; (void)c;     Value i_48375 = c[0]; 
return listed({Value((std::cos(((num(i_48375) * num(G.TAU76_6212)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48375) * num(G.TAU76_6212)) / 6.0)) * 0.007))});
}
// function 181659
Value w6444(const Call& c) { (void)c;     Value p2_48658 = c[0]; 
(void)({ const Value t92719 = p2_48658; ({ const Value t92720[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1864), Value(0.014)}; invoke(t92719, NM(117), SITE(59586), t92720, uint32_t(3)); }); });
for (Walk t92721(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t92721.next();) { Value a2_48659 = t92721.now();
(void)({ const Value t92722 = p2_48658; ({ const Value t92723[] = {listed({listed({a2_48659, Value(0.11)}), listed({a2_48659, Value(0.17)})}), TX(1864), Value(0.006)}; invoke(t92722, NM(117), SITE(59587), t92723, uint32_t(3)); }); });
}
return undefined;
}
// function 182425
Value w6629(const Call& c) { (void)c;   const Value wx_49325 = c.fn->held_()[0]; const Value wy_49326 = c.fn->held_()[1]; const Value t_49328 = c.fn->held_()[2]; const Value wux_49331 = c.fn->held_()[3]; const Value arc2_49329 = c.fn->held_()[4]; const Value gx_49334 = c.fn->held_()[5];  Value p_49336 = c[0]; 
(void)({ const Value t93936 = p_49336; ({ const Value t93937[] = {Value((num(wx_49325) - 0.03)), Value((num(wy_49326) - 0.055)), Value(0.27), Value(0.1), (less(t_49328, Value(3.0), 0) ? TX(4830) : TX(4831)), Value(0.6), Value(0.01)}; invoke(t93936, NM(61), SITE(60349), t93937, uint32_t(7)); }); });
if (less(t_49328, Value(0.5), 1)) {
(void)({ const Value t93938 = p_49336; ({ const Value t93939[] = {listed({listed({Value((num(wx_49325) - 0.03)), add(wy_49326, Value(0.045))}), listed({wux_49331, add(wy_49326, Value(0.045))})}), (truthy(arc2_49329) ? TX(4832) : TX(4833)), Value(0.012)}; invoke(t93938, NM(117), SITE(60350), t93939, uint32_t(3)); }); });
}
if (less(t_49328, Value(3.4), 1)) {
(void)({ const Value t93940 = p_49336; ({ const Value t93941[] = {listed({listed({Value((num(wx_49325) - 0.03)), add(wy_49326, Value(0.045))}), listed({gx_49334, add(wy_49326, Value(0.045))})}), TX(1864), Value(0.014)}; invoke(t93940, NM(117), SITE(60351), t93941, uint32_t(3)); }); });
}
return undefined;
}
// swapBelow 182467
Value f6639(Value c2_49376, Value i1_49377, Value i2_49378) { Globals& G = *now_; 
const Value t94006 = c2_49376; needObject(t94006); Value G23_49379 = get(t94006, NM(703), SITE(60397)); Value d_49380 = ({ const Value t94007[] = {G23_49379}; call(G.side7_6279, undefined, t94007, uint32_t(1)); }); double up6_49381 = (equal(get(c2_49376, NM(425), SITE(60398)), TX(3160)) ? 1.62 : 0.0); double F6_49382 = (truthy(up6_49381) ? 0.0 : (-G.DEEP5_6020)); Value X_49383 = get(G23_49379, NM(2148), SITE(60399)); double y02_49384 = (up6_49381 + 0.22); double y12_49385 = (F6_49382 + 0.98); double s2_49386 = ({ const double t94008 = Jsign((num(get(G23_49379, NM(186), SITE(60400))) - num(X_49383))); truthy(t94008) ? t94008 : 1.0; }); Value mx_49387 = add(X_49383, Value((s2_49386 * 0.62))); Value far8_49388 = (less(d_49380, Value(0.0), 1) ? get(G23_49379, NM(166), SITE(60401)) : get(G23_49379, NM(394), SITE(60402))); double away3_49389 = 1.05;
return made(SHAPE(1027), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6640, "view", 1, {X_49383, Value(s2_49386), Value(up6_49381), G23_49379}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49376, NM(425), SITE(60403)), TX(3019)}), listed({Value(8.7), get(c2_49376, NM(425), SITE(60404)), TX(3026)}), listed({Value(11.3), get(c2_49376, NM(425), SITE(60405)), TX(4393)})}), ({ Arr* t94009 = array(8); t94009->push(listed({Value(0.02), TX(4241)})); t94009->push(listed({Value(0.96), TX(4242), Value(0.0), Value(0.5), Value(2.05)})); t94009->push(listed({Value(2.36), TX(4248), Value(0.0), Value(0.5), Value(3.54)})); t94009->push(listed({Value(3.86), TX(4248), Value(0.0), Value(0.5), Value(4.94)})); spread(t94009, ({ const Value t94010[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(650)}; call(G.cue_6054, undefined, t94010, uint32_t(2)); })); spread(t94009, ({ const Value t94011[] = {({ const Value t94012[] = {Value(6.72), Value(7.9)}; call(G.backs2_6050, undefined, t94012, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t94011, uint32_t(2)); })); t94009->push(listed({Value(7.95), TX(4242), Value((-2.0)), Value(0.5), Value(8.44)})); t94009->push(listed({Value(11.4), TX(1236)})); Value{t94009}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6641, "at", 1, {c2_49376, d_49380, G23_49379, far8_49388, Value(y02_49384), Value(y12_49385), Value(s2_49386), Value(away3_49389), mx_49387, Value(F6_49382), X_49383, Value(up6_49381), i1_49377, i2_49378}, 0))});
}
// function 183255
Value w6662(const Call& c) { (void)c;   const Value R6_49469 = c.fn->held_()[0];  Value v_49478 = c[0]; Value i_49479 = c[1]; 
return Value((num(v_49478) - num(element(get(R6_49469, NM(144), SITE(60513)), i_49479))));
}
// dx 184985
Value f6695(Value t_49667, Value G23_49655, Value go4_49663) { Globals& G = *now_; 
return ({ const Value t94526[] = {G23_49655, Value((num(t_49667) - num(go4_49663)))}; call(G.away_6374, undefined, t94526, uint32_t(2)); });
}
// filmsFor 185456
Value f6762(Value a2_49901, Value s2_49902, Value n3_49903, Value show4_49904) { 
Value l_49905 = Value(array());
for (Walk t94929(listed({Value(function(w6763, "", 0, {a2_49901, s2_49902, n3_49903, show4_49904}, 2)), Value(function(w6764, "", 0, {a2_49901, s2_49902, n3_49903}, 2)), Value(function(w6765, "", 0, {a2_49901, s2_49902, n3_49903}, 2))})); t94929.next();) { Value f3_49906 = t94929.now();
{ try {
Value q2_49907 = call(f3_49906, undefined, nullptr, uint32_t(0));
if (truthy(q2_49907)) {
(void)({ const Value t94931 = l_49905; ({ const Value t94932[] = {q2_49907}; invoke(t94931, NM(2), SITE(61109), t94932, uint32_t(1)); }); });
}
}
 catch (Thrown& t94930) { (void)t94930; Value e_49908 = t94930.v;
(void)({ const Value t94933 = global(NM(2509), SITE(61110)); ({ const Value t94934[] = {TX(4924), e_49908}; invoke(t94933, NM(32), SITE(61111), t94934, uint32_t(2)); }); });
} }
}
for (Walk t94935(l_49905); t94935.next();) { Value f3_49909 = t94935.now();
{
Value c2_49910 = (equal(get(f3_49909, NM(80), SITE(61122)), TX(4765)) ? ({ const Value t94936 = get(n3_49903, NM(1512), SITE(61112)); ({ const Value t94937[] = {Value((-1.0))}; invoke(t94936, NM(81), SITE(61113), t94937, uint32_t(1)); }); }) : (equal(get(f3_49909, NM(80), SITE(61121)), TX(4890)) ? ({ const Value t94938 = get(n3_49903, NM(1512), SITE(61114)); ({ const Value t94939[] = {Value((-1.0))}; invoke(t94938, NM(81), SITE(61115), t94939, uint32_t(1)); }); }) : (equal(get(f3_49909, NM(80), SITE(61120)), TX(3026)) ? ({ const Value t94940 = get(n3_49903, NM(1512), SITE(61116)); ({ const Value t94941[] = {Value(function(w6766, "", 1, {f3_49909}, 2))}; invoke(t94940, NM(208), SITE(61117), t94941, uint32_t(1)); }); }) : ({ const Value t94942 = get(s2_49902, NM(1512), SITE(61118)); ({ const Value t94943[] = {Value(function(w6767, "", 1, {f3_49909}, 2))}; invoke(t94942, NM(208), SITE(61119), t94943, uint32_t(1)); }); }))));
if (less(({ Value t94945; t94945 = ({ const Value t94946 = c2_49910; if (t94946.none()) goto L94944; get(t94946, NM(2001), SITE(61123)); }); L94944: t94945; }), Value(0.0), 1)) {
(void)({ const Value t94947 = f5905(n3_49903, c2_49910); set(f3_49909, NM(2510), t94947, SITE(61124)); t94947; });
}
}
}
return l_49905;
}
// live 190940
Value w6798(const Call& c) { Globals& G = *now_; (void)c;   const double go4_50073 = num(c.fn->held_()[0]);  Value p_50077 = c[0]; Value t_50078 = c[1]; Value q2_50079 = c[2]; 
if ((go4_50073 > 1.0)) {
{
Value away3_50083 = ({ const Value t95355 = q2_50079; ({ const Value t95356[] = {TX(2743)}; invoke(t95355, NM(2054), SITE(61425), t95356, uint32_t(1)); }); }); double x_50084 = (4.6 + (less(away3_50083, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t95357[] = {away3_50083, Value(0.0), Value(7.0)}; call(G.st5_6496, undefined, t95357, uint32_t(3)); })))));
if (less(away3_50083, Value(0.0), 0)) {
(void)({ const Value t95358[] = {p_50077, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(x_50084), Value(1.0), listed({listed({Value(1.17), TX(2651), made(SHAPE(1202), {t_50078, TX(2385)})})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6622, undefined, t95358, uint32_t(6)); });
} else {
{
(void)({ const Value t95359[] = {p_50077, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(x_50084), Value(1.0), made(SHAPE(1203), {Value((x_50084 * 3.0)), Value(1.0)})}; call(G.auto_6553, undefined, t95359, uint32_t(5)); });
(void)({ const Value t95360 = q2_50079; ({ const Value t95361[] = {p_50077, t_50078, TX(2651), Value(3.35), made(SHAPE(1196), {TX(4997), Value(1.0)})}; invoke(t95360, NM(2204), SITE(61426), t95361, uint32_t(5)); }); });
}
}
(void)({ const Value t95362[] = {p_50077, Value(x_50084), t_50078}; call(G.chalk_6630, undefined, t95362, uint32_t(3)); });
(void)({ const Value t95363 = q2_50079; ({ const Value t95364[] = {p_50077, t_50078, TX(3492), Value(1.0), made(SHAPE(1196), {TX(1381), Value(1.0)})}; invoke(t95363, NM(2204), SITE(61427), t95364, uint32_t(5)); }); });
(void)({ const Value t95365 = q2_50079; ({ const Value t95366[] = {p_50077, t_50078, TX(3051), Value(2.0), made(SHAPE(1196), {TX(1396), Value(1.0)})}; invoke(t95365, NM(2204), SITE(61428), t95366, uint32_t(5)); }); });
if (equal(get(q2_50079, NM(1132), SITE(61429)), TX(5041))) {
(void)({ const Value t95367[] = {p_50077, t_50078, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6556, undefined, t95367, uint32_t(11)); });
}
return undefined;
}
}
double u_50080 = (truthy(go4_50073) ? Jmin(1.0, (Jmax(0.0, (num(t_50078) - 1.0)) / 2.6)) : 0.0); double a2_50081 = (3.6 + ((9.0 * u_50080) * u_50080)); double z_50082 = (truthy(({ const double t95368 = go4_50073; !truthy(t95368) ? Value(t95368) : Value(less(t_50078, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t95369 = z_50082; !truthy(t95369) ? Value(t95369) : Value((u_50080 < 1.0)); }))) {
(void)({ const Value t95370[] = {p_50077, t_50078, Value((Jmin(a2_50081, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_50080))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6556, undefined, t95370, uint32_t(11)); });
}
if ((a2_50081 < 11.0)) {
{
(void)({ const Value t95371[] = {p_50077, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_50081), Value(1.0), (truthy(({ const double t95374 = go4_50073; truthy(t95374) ? Value(t95374) : ({ const Value t95372 = get(q2_50079, NM(501), SITE(61430)); ({ const Value t95373[] = {TX(3437)}; invoke(t95372, NM(84), SITE(61431), t95373, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2651), made(SHAPE(1204), {t_50078, TX(2385), Value(1.0)})})}) : Value(array())), made(SHAPE(1205), {Value((a2_50081 * 3.0)), Value(1.0), Value((truthy(go4_50073) ? (0.03 * num(({ const Value t95375[] = {t_50078, Value(0.9), Value(1.2)}; call(G.st5_6496, undefined, t95375, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_6622, undefined, t95371, uint32_t(6)); });
if ((!truthy(go4_50073) || less(t_50078, Value(1.0), 0))) {
(void)({ const Value t95376[] = {p_50077, Value(a2_50081), t_50078}; call(G.chalk_6630, undefined, t95376, uint32_t(3)); });
}
if (truthy(({ const Value t95377 = get(q2_50079, NM(501), SITE(61432)); ({ const Value t95378[] = {TX(3437)}; invoke(t95377, NM(84), SITE(61433), t95378, uint32_t(1)); }); }))) {
{
(void)({ const Value t95379[] = {p_50077, t_50078, Value((a2_50081 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6556, undefined, t95379, uint32_t(11)); });
(void)({ const Value t95380 = p_50077; ({ const Value t95381[] = {Value((a2_50081 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t95380, NM(524), SITE(61434), t95381, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t95382 = go4_50073; !truthy(t95382) ? Value(t95382) : Value((u_50080 >= 1.0)); }))) {
(void)({ const Value t95383 = p_50077; ({ const Value t95384[] = {Value(7.1), Value(0.72), Value(0.02), TX(5042), Value(0.0)}; invoke(t95383, NM(171), SITE(61435), t95384, uint32_t(5)); }); });
}
(void)({ const Value t95385 = q2_50079; ({ const Value t95386[] = {p_50077, t_50078, TX(3051), Value(1.35), made(SHAPE(1196), {(truthy(go4_50073) ? TX(1396) : TX(1375)), Value(1.0)})}; invoke(t95385, NM(2204), SITE(61436), t95386, uint32_t(5)); }); });
(void)({ const Value t95387 = q2_50079; ({ const Value t95388[] = {p_50077, t_50078, TX(3492), Value((truthy(go4_50073) ? 2.1 : 0.6)), made(SHAPE(1196), {(truthy(go4_50073) ? TX(1381) : TX(499)), Value(1.0)})}; invoke(t95387, NM(2204), SITE(61437), t95388, uint32_t(5)); }); });
if ((!truthy(go4_50073) && !truthy(({ const Value t95389 = get(q2_50079, NM(501), SITE(61438)); ({ const Value t95390[] = {TX(3437)}; invoke(t95389, NM(84), SITE(61439), t95390, uint32_t(1)); }); })))) {
(void)({ const Value t95391 = q2_50079; ({ const Value t95392[] = {p_50077, t_50078, TX(2651), Value(6.3), made(SHAPE(1206), {Value((-1.0)), TX(499), Value(1.0)})}; invoke(t95391, NM(2204), SITE(61440), t95392, uint32_t(5)); }); });
}
return undefined;
}
// starters 192220
Value f6801(Value me_50092, Value track3_50093, Value e_50094, Value level2_50095, Value prices_50096) { Globals& G = *now_; 
double n3_50097 = (truthy(get(e_50094, NM(2249), SITE(61453))) ? 1.0 : 3.0); Value time_50098 = ({ const Value t95415[] = {me_50092, track3_50093}; call(G.timeFor_6665, undefined, t95415, uint32_t(2)); }); Value who3_50099 = ({ Obj* t95416 = object(2); copyInto(t95416, me_50092); t95416->put(NM(502), time_50098); Value{t95416}; }); Value P15_50100 = ({ const Value t95417 = element(prices_50096, get(me_50092, NM(495), SITE(61454))); truthy(t95417) ? t95417 : Value(1.0); }); Value all6_50101 = ({ const Value t95422 = ({ const Value t95420 = ({ const Value t95418 = global(NM(50), SITE(61455)); ({ const Value t95419[] = {prices_50096}; invoke(t95418, NM(112), SITE(61456), t95419, uint32_t(1)); }); }); ({ const Value t95421[] = {global(NM(305), SITE(61457))}; invoke(t95420, NM(16), SITE(61458), t95421, uint32_t(1)); }); }); ({ const Value t95423[] = {Value(function(w6802, "", 1, {prices_50096}, 2))}; invoke(t95422, NM(70), SITE(61459), t95423, uint32_t(1)); }); }); Value out10_50103 = Value(array());
Box* m3_50104 = box(Value(0.0));
Value r4_50105 = Value(function(w6805, "r4", 0, {e_50094, Value(reinterpret_cast<uint64_t>(m3_50104), 0)}, 2));
Value q2_50106 = ({ const Value t95425 = get(e_50094, NM(1914), SITE(61460)); !truthy(t95425) ? t95425 : ({ Value t95424 = G.RIVALS_5792; element(t95424, get(e_50094, NM(1914), SITE(61461))); }); });
if (truthy(q2_50106)) {
{
Value l_50111 = element(f5452(who3_50099, track3_50093, listed({get(q2_50106, NM(495), SITE(61462))}), 1.0, level2_50095, r4_50105), 0.0);
if (truthy(({ const Value t95427 = l_50111; !truthy(t95427) ? t95427 : Value(({ Value t95426 = get(l_50111, NM(495), SITE(61463)); equal(t95426, get(q2_50106, NM(495), SITE(61464))); })); }))) {
(void)({ const Value t95428 = out10_50103; ({ const Value t95429[] = {({ Obj* t95430 = object(3); copyInto(t95430, l_50111); t95430->put(NM(80), get(e_50094, NM(1914), SITE(61465))); t95430->put(NM(425), ({ Obj* t95431 = object(3); t95431->put(NM(91), get(q2_50106, NM(126), SITE(61466))); copyInto(t95431, ({ Value t95432 = G.MANNER_6664; element(t95432, get(e_50094, NM(1914), SITE(61467))); })); t95431->put(NM(49), get(({ Value t95433 = G.MEET_5706; element(t95433, get(e_50094, NM(1914), SITE(61468))); }), NM(1295), SITE(61469))); Value{t95431}; })); Value{t95430}; })}; invoke(t95428, NM(2), SITE(61470), t95429, uint32_t(1)); }); });
}
}
}

for (Walk t95434(listed({Value(2.5), Value(8.0)})); t95434.next();) { Value k_50113 = t95434.now();
if (less(lengthOf(out10_50103, SITE(61471)), Value(n3_50097), 0)) {
{
(void)(m3_50104->v = Value((100.0 * num(k_50113))));
(void)({ const Value t95435 = out10_50103; ({ Arr* t95436 = array(1); spread(t95436, ({ const Value t95440 = ({ Value t95439 = ({ const Value t95437 = f6803(k_50113, all6_50101, prices_50096, P15_50100); ({ const Value t95438[] = {Value(function(w6807, "", 1, {out10_50103}, 2))}; invoke(t95437, NM(70), SITE(61472), t95438, uint32_t(1)); }); }); f5452(who3_50099, track3_50093, t95439, (n3_50097 - num(lengthOf(out10_50103, SITE(61473)))), level2_50095, r4_50105); }); ({ const Value t95441[] = {Value(function(w6809, "", 1, {out10_50103}, 2))}; invoke(t95440, NM(70), SITE(61474), t95441, uint32_t(1)); }); })); const Value t95436r = invoke(t95435, NM(2), SITE(61475), t95436->a, uint32_t(t95436->n)); keep(t95436); t95436r; }); });
}
}
}
while (less(lengthOf(out10_50103, SITE(61476)), Value(n3_50097), 0)) {
{
Value o_50118 = element(f5452(who3_50099, track3_50093, Value(array()), 1.0, level2_50095, r4_50105), 0.0);
if (!truthy(({ const Value t95442 = out10_50103; ({ const Value t95443[] = {Value(function(w6811, "", 1, {o_50118}, 2))}; invoke(t95442, NM(73), SITE(61477), t95443, uint32_t(1)); }); }))) {
(void)({ const Value t95444 = out10_50103; ({ const Value t95445[] = {o_50118}; invoke(t95444, NM(2), SITE(61478), t95445, uint32_t(1)); }); });
}
}
}
return out10_50103;
}
// r4 192223
Value f6805(Value e_50094, Box* m3_50104) { Globals& G = *now_; 
return ({ const Value t95452[] = {get(e_50094, NM(492), SITE(61480)), Value(977.0), (m3_50104->v = Value((num(m3_50104->v) + 1.0)))}; call(G.hash_268, undefined, t95452, uint32_t(3)); });
}
Value w6805(const Call& c) { (void)c; const Value e_50094 = c.fn->held_()[0]; Box* m3_50104 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6805(e_50094, m3_50104)); }
// function 193925
Value w6813(const Call& c) { (void)c;   const Value l_50123 = c.fn->held_()[0];   
return ({ const Value t95466 = l_50123; const Value t95467 = element(t95466, get(global(NM(2529), SITE(61497)), NM(2530), SITE(61498))); call(t95467, t95466, nullptr, uint32_t(0)); });
}
// pedal 194800
Value f6850(Value el2_50259, Value key7_50260) { 
Box* id_50261 = box(null);
Value set8_50262 = Value(function(w6851, "set8", 1, {key7_50260, el2_50259}, 2));

(void)({ const Value t96019 = el2_50259; ({ const Value t96020[] = {TX(5108), Value(function(w6853, "", 1, {Value(reinterpret_cast<uint64_t>(id_50261), 0), el2_50259, set8_50262, key7_50260}, 2))}; invoke(t96019, NM(2571), SITE(62136), t96020, uint32_t(2)); }); });
(void)({ const Value t96021 = el2_50259; ({ const Value t96022[] = {TX(5109), Value(function(w6854, "", 1, {Value(reinterpret_cast<uint64_t>(id_50261), 0), el2_50259, set8_50262, key7_50260}, 2))}; invoke(t96021, NM(2571), SITE(62137), t96022, uint32_t(2)); }); });
for (Walk t96023(listed({TX(5110), TX(5111), TX(5112)})); t96023.next();) { Value n3_50274 = t96023.now();
(void)({ const Value t96024 = el2_50259; ({ const Value t96025[] = {n3_50274, Value(function(w6855, "", 1, {Value(reinterpret_cast<uint64_t>(id_50261), 0), set8_50262, key7_50260, el2_50259}, 2))}; invoke(t96024, NM(2571), SITE(62138), t96025, uint32_t(2)); }); });
}
return set8_50262;
}
// getElementById 11
Value w6936(const Call& c) { (void)c;      
return null;
}
// channels 548
Value w7002(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50686 = c[0]; 
return ({ const Value t98411 = ({ const Value t98410[] = {car3_50686}; call(G.metric_61, undefined, t98410, uint32_t(1)); }); ({ const Value t98412[] = {Value(function(w7003, "", 1, {}, 2))}; invoke(t98411, NM(16), SITE(64725), t98412, uint32_t(1)); }); });
}
// roundel 860
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value x_50873 = c[0]; Value X_50874 = c[1]; Value y_50875 = c[2]; Value r4_50876 = c[3]; Value v_50877 = c[4]; Value us_50878 = c[5]; Value over25_50879 = c[6]; 
Value s2_50880 = Value(toStr(v_50877)); Value b_50881 = get(x_50873, NM(25), SITE(65061)); Value c2_50882 = (truthy(over25_50879) ? G.OVER_104 : TX(5443)); double q2_50883 = (num(r4_50876) - 1.4);
(void)({ const double t98811 = 0.0; set(x_50873, NM(25), Value(t98811), SITE(65062)); t98811; });
if (truthy(us_50878)) {
{
double w_50884 = (num(r4_50876) * 0.92);
(void)f7059(0.1, TX(5444), x_50873, X_50874, w_50884, y_50875, r4_50876);
(void)f7059(1.4, TX(5445), x_50873, X_50874, w_50884, y_50875, r4_50876);
(void)({ const Value t98812 = TX(5443); set(x_50873, NM(289), t98812, SITE(65063)); t98812; });
(void)({ const double t98813 = 1.1; set(x_50873, NM(290), Value(t98813), SITE(65064)); t98813; });
(void)({ const Value t98814 = x_50873; ({ const Value t98815[] = {Value(((num(X_50874) - w_50884) + 2.9)), Value(((num(y_50875) - num(r4_50876)) + 2.9)), Value(((2.0 * w_50884) - 5.8)), Value(((num(r4_50876) * 2.0) - 5.8))}; invoke(t98814, NM(637), SITE(65065), t98815, uint32_t(4)); }); });
(void)({ const Value t98817 = ({ const Value t98816[] = {Value((num(r4_50876) * 0.53)), Value(700.0)}; call(G.F_31, undefined, t98816, uint32_t(2)); }); set(x_50873, NM(26), t98817, SITE(65066)); t98817; });
(void)({ const Value t98818 = TX(11); set(x_50873, NM(31), t98818, SITE(65067)); t98818; });
(void)({ const Value t98819 = TX(5443); set(x_50873, NM(27), t98819, SITE(65068)); t98819; });
(void)({ const Value t98820 = x_50873; ({ const Value t98821[] = {TX(2040), X_50874, Value((num(y_50875) - (num(r4_50876) * 0.27)))}; invoke(t98820, NM(33), SITE(65069), t98821, uint32_t(3)); }); });
(void)({ const Value t98822 = TX(13); set(x_50873, NM(31), t98822, SITE(65070)); t98822; });
(void)({ Value t98824 = add(y_50875, Value((num(r4_50876) * 0.7))); f4(x_50873, s2_50880, X_50874, t98824, ({ const Value t98823[] = {Value((num(r4_50876) * (less(lengthOf(s2_50880, SITE(65071)), Value(2.0), 1) ? 0.96 : 1.1))), Value(700.0)}; call(G.F_31, undefined, t98823, uint32_t(2)); }), c2_50882, TX(11)); });
}
} else {
{
for (Walk t98825(listed({listed({Value((num(r4_50876) - 0.1)), TX(5444)}), listed({Value(q2_50883), TX(5446)}), listed({Value((q2_50883 * 0.78)), TX(5445)})})); t98825.next();) { const Value t98826 = listOf(t98825.now()); Value e_50889 = element(t98826, 0.0); Value f3_50890 = element(t98826, 1.0);
{
(void)({ const Value t98827 = f3_50890; set(x_50873, NM(27), t98827, SITE(65072)); t98827; });
(void)({ const Value t98828 = x_50873; invoke(t98828, NM(119), SITE(65073), nullptr, uint32_t(0)); });
(void)({ const Value t98829 = x_50873; ({ const Value t98830[] = {X_50874, y_50875, e_50889, Value(0.0), Value(G.TAU_33)}; invoke(t98829, NM(275), SITE(65074), t98830, uint32_t(5)); }); });
(void)({ const Value t98831 = x_50873; invoke(t98831, NM(204), SITE(65075), nullptr, uint32_t(0)); });
}
}
double z_50888 = (q2_50883 * (less(lengthOf(s2_50880, SITE(65076)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98833 = add(y_50875, Value((z_50888 * 0.36))); f4(x_50873, s2_50880, X_50874, t98833, ({ const Value t98832[] = {Value(z_50888), Value(700.0)}; call(G.F_31, undefined, t98832, uint32_t(2)); }), c2_50882, TX(11)); });
}
}
(void)({ const Value t98834 = b_50881; set(x_50873, NM(25), t98834, SITE(65077)); t98834; });
return undefined;
}
// at19 1104
Value f7103(Value i_51070, Value row9_51061, Value cw_51062, Value h4_51059, double ch2_51063, double L5_51060, Value w_51058, double y02_51064) { 
return (truthy(row9_51061) ? listed({Value((num(i_51070) * num(add(cw_51062, Value(14.0))))), Value((num(h4_51059) - ch2_51063))}) : listed({Value((less(i_51070, Value(L5_51060), 0) ? 0.0 : (num(w_51058) - num(cw_51062)))), Value((y02_51064 + (num((less(i_51070, Value(L5_51060), 0) ? i_51070 : Value((num(i_51070) - L5_51060)))) * ch2_51063)))}));
}
// live 2206
Value w7215(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51348 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value oilP2_51345 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value TAU90_51352 = c.fn->held_()[4]; const Value clk2_51342 = c.fn->held_()[5]; const Value SOFT11_51360 = c.fn->held_()[6]; const Value TOP17_51364 = c.fn->held_()[7]; const Value bodyOf3_51354 = c.fn->held_()[8]; const Value U2_51353 = c.fn->held_()[9];  Value p_51742 = c[0]; Value S44_51743 = c[1]; Value D11_51744 = c[2]; Value v_51745 = c[3]; 
Value t_51746 = get(v_51745, NM(174), SITE(66573)); Value N8_51747 = TX(5782); Value d_51748 = construct(global(NM(768), SITE(66574)), nullptr, uint32_t(0));
(void)({ const Value t100834 = listed({({ const Value t100830[] = {t_51746, D11_51744}; call(fuel2_51348, undefined, t100830, uint32_t(2)); }), ({ const Value t100831[] = {t_51746}; call(water5_51347, undefined, t100831, uint32_t(1)); }), ({ const Value t100832[] = {t_51746}; call(oilP2_51345, undefined, t100832, uint32_t(1)); }), ({ const Value t100833[] = {Value((truthy(get(t_51746, NM(2542), SITE(66576))) ? 0.56 : (truthy(get(v_51745, NM(220), SITE(66575))) ? 0.36 : 0.5)))}; call(clamp65_51344, undefined, t100833, uint32_t(1)); })}); ({ const Value t100835[] = {Value(function(w7216, "", 2, {p_51742, N8_51747, self}, 2))}; invoke(t100834, NM(21), SITE(66577), t100835, uint32_t(1)); }); });
double h4_51749 = ({ double t100838 = Jmod(num(({ const Value t100836 = d_51748; invoke(t100836, NM(1385), SITE(66578), nullptr, uint32_t(0)); })), 12.0); (t100838 + (num(({ const Value t100837 = d_51748; invoke(t100837, NM(1386), SITE(66579), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51750 = ({ const Value t100839 = d_51748; invoke(t100839, NM(1386), SITE(66580), nullptr, uint32_t(0)); });
(void)({ const Value t100840 = p_51742; ({ const Value t100841[] = {Value((-110.0)), Value(2.0), Value((((h4_51749 / 12.0) * num(TAU90_51352)) - (M_PI / 2.0))), TX(5536), Value(14.0), Value(2.4), TX(5783), Value(0.0)}; invoke(t100840, NM(1516), SITE(66581), t100841, uint32_t(8)); }); });
(void)({ const Value t100842 = p_51742; ({ const Value t100843[] = {Value((-110.0)), Value(2.0), Value((((num(m3_51750) / 60.0) * num(TAU90_51352)) - (M_PI / 2.0))), TX(5536), Value(21.0), Value(1.8), TX(5783), Value(0.0)}; invoke(t100842, NM(1516), SITE(66582), t100843, uint32_t(8)); }); });
(void)({ const Value t100844 = p_51742; ({ const Value t100845[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5784)}; invoke(t100844, NM(349), SITE(66583), t100845, uint32_t(4)); }); });
{
Value a2_51753 = ({ const Value t100846 = p_51742; ({ const Value t100847[] = {S44_51743, get(v_51745, NM(0), SITE(66584))}; invoke(t100846, NM(1506), SITE(66585), t100847, uint32_t(2)); }); }); double c2_51754 = std::cos(num(a2_51753)); double s2_51755 = std::sin(num(a2_51753));
(void)({ const Value t100848 = p_51742; ({ const Value t100849[] = {TX(5785), Value(4.6), Value(((-110.0) + (c2_51754 * 34.0))), Value((2.0 + (s2_51755 * 34.0))), Value(((-110.0) + (c2_51754 * 50.0))), Value((2.0 + (s2_51755 * 50.0)))}; invoke(t100848, NM(49), SITE(66586), t100849, uint32_t(6)); }); });
(void)({ const Value t100850 = p_51742; ({ const Value t100851[] = {TX(5785), Value(3.0), Value(((-110.0) + (c2_51754 * 48.0))), Value((2.0 + (s2_51755 * 48.0))), Value(((-110.0) + (c2_51754 * 64.0))), Value((2.0 + (s2_51755 * 64.0)))}; invoke(t100850, NM(49), SITE(66587), t100851, uint32_t(6)); }); });
}
(void)f7158(p_51742, get(v_51745, NM(1114), SITE(66588)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ Value t100854 = get(v_51745, NM(38), SITE(66589)); f7158(p_51742, t100854, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t100852 = v_51745; ({ const Value t100853[] = {TX(5514), TX(5535)}; invoke(t100852, NM(190), SITE(66590), t100853, uint32_t(2)); }); }), undefined, SOFT11_51360); });
(void)({ const Value t100855 = p_51742; ({ const Value t100856[] = {Value(26.0), Value(2.0), ({ const Value t100857[] = {Value(((-130.0) + (260.0 * num(f7163(v_51745, f7159(D11_51744, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t100857, uint32_t(1)); }), TX(5536), Value(52.0), Value(4.0), N8_51747, Value(9.0)}; invoke(t100855, NM(1516), SITE(66591), t100856, uint32_t(8)); }); });
(void)({ const Value t100858 = p_51742; ({ const Value t100859[] = {Value(26.0), Value(2.0), Value(7.0), TX(5538)}; invoke(t100858, NM(349), SITE(66592), t100859, uint32_t(4)); }); });
(void)({ const Value t100860 = p_51742; ({ const Value t100861[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5539)}; invoke(t100860, NM(48), SITE(66593), t100861, uint32_t(5)); }); });
return undefined;
}
// max 3686
Value w7345(const Call& c) { (void)c;      
return Value(20000.0);
}
// Y 4484
double f7374(double i_52831, double T6_52819, Value q2_52826, double ih_52818, Value jit_52809, Value py2_52796, Box* h4_52797) { 
return ({ double t103365 = (T6_52819 + (num(element(q2_52826, ((i_52831 * 2.0) + 1.0))) * ih_52818)); (t103365 + (truthy(jit_52809) ? ({ double t103364 = (std::cos(num(add(Value((i_52831 * 5.1)), py2_52796))) * num(jit_52809)); (t103364 * num(h4_52797->v)); }) : 0.0)); });
}
// rnd5 4723
double f7400(Box* s2_53005) { 
return (num((s2_53005->v = Value(Jmod((num(s2_53005->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// constructor 4919
Value w7421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_53152 = c[0]; Value k_53153 = c[1]; Value n3_53154 = c[2]; Value f3_53155 = c[3]; 
(void)({ const Value t103927[] = {x_53152, k_53153}; superCall(self, c.fn, t103927, uint32_t(2), fresh); });
(void)({ const Value t103928 = n3_53154; set(self, NM(126), t103928, SITE(68455)); t103928; });
(void)({ const Value t103929 = f3_53155; set(self, NM(116), t103929, SITE(68456)); t103929; });
(void)({ const bool t103930 = true; set(self, NM(66), Value(t103930), SITE(68457)); t103930; });
return self;
}
// function 6249
Value w7545(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53765 = c.fn->held_()[0]; const Value S44_53763 = c.fn->held_()[1]; const Value p_53762 = c.fn->held_()[2];  Value i_53767 = c[0]; Value f3_53768 = c[1]; 
if (truthy(({ const Value t105928 = v_53765; ({ const Value t105929[] = {Value((num(f3_53768) * num(get(S44_53763, NM(130), SITE(69730)))))}; invoke(t105928, NM(66), SITE(69731), t105929, uint32_t(1)); }); }))) {
(void)({ const Value t105930 = self; ({ const Value t105931[] = {p_53762, f3_53768, (({ double t105932 = (num(f3_53768) * num(get(S44_53763, NM(130), SITE(69732)))); less(Value(t105932), get(S44_53763, NM(24), SITE(69733)), 3); }) ? TX(6225) : TX(6280))}; invoke(t105930, NM(1731), SITE(69734), t105931, uint32_t(3)); }); });
}
return undefined;
}
// back 6311
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value p_53791 = c[0]; Value S44_53792 = c[1]; Value D11_53793 = c[2]; 
(void)({ const Value t105991 = p_53791; ({ const Value t105992[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6545)}; invoke(t105991, NM(48), SITE(69771), t105992, uint32_t(5)); }); });
(void)({ const Value t105993 = p_53791; ({ const Value t105994[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6546)}; invoke(t105993, NM(48), SITE(69772), t105994, uint32_t(5)); }); });
(void)({ const Value t105995 = p_53791; ({ const Value t105996[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6547)}; invoke(t105995, NM(48), SITE(69773), t105996, uint32_t(5)); }); });
{ double i_53794 = 0.0;
for (; (i_53794 < 40.0); (i_53794 = (i_53794 + 1.0))) {
{
double a2_53795 = (({ double t105998 = i_53794; (t105998 * G.TAU2_135); }) / 40.0);
(void)({ const Value t105999 = p_53791; ({ const Value t106000[] = {TX(6548), Value(1.0), Value((std::cos(a2_53795) * 89.0)), Value((std::sin(a2_53795) * 89.0)), Value((std::cos(a2_53795) * 99.0)), Value((std::sin(a2_53795) * 99.0))}; invoke(t105999, NM(49), SITE(69774), t106000, uint32_t(6)); }); });
}
} }
for (Walk t106001(listed({Value((-1.0)), Value(1.0)})); t106001.next();) { Value m3_53796 = t106001.now();
(void)({ const Value t106002 = p_53791; ({ const Value t106003[] = {listed({Value((num(m3_53796) * 70.0)), Value((-9.0)), Value((num(m3_53796) * 90.0)), Value((-7.0)), Value((num(m3_53796) * 90.0)), Value(7.0), Value((num(m3_53796) * 70.0)), Value(9.0)}), Value(0.0), TX(6143)}; invoke(t106002, NM(581), SITE(69775), t106003, uint32_t(3)); }); });
}
(void)({ const Value t106004 = p_53791; ({ const Value t106005[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t106006 = p_53791; ({ const Value t106007[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t106006, NM(1848), SITE(69776), t106007, uint32_t(3)); }); })}; invoke(t106004, NM(349), SITE(69777), t106005, uint32_t(4)); }); });
(void)({ const Value t106008 = p_53791; ({ const Value t106009[] = {Value(0.0), Value(0.0), Value(82.5), TX(1913)}; invoke(t106008, NM(349), SITE(69778), t106009, uint32_t(4)); }); });
(void)({ const Value t106010 = p_53791; ({ const Value t106011[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t106012 = p_53791; ({ const Value t106013[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t106012, NM(312), SITE(69779), t106013, uint32_t(3)); }); })}; invoke(t106010, NM(349), SITE(69780), t106011, uint32_t(4)); }); });
(void)({ const Value t106014 = p_53791; ({ const Value t106015[] = {Value(0.0), Value(4.0), Value(52.0), TX(5543)}; invoke(t106014, NM(349), SITE(69781), t106015, uint32_t(4)); }); });
(void)({ const Value t106016 = p_53791; ({ const Value t106017[] = {S44_53792, Value(51.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6016), TX(6016), Value(0.0)}), TX(6549)})}; invoke(t106016, NM(2747), SITE(69782), t106017, uint32_t(3)); }); });
(void)({ const Value t106018 = p_53791; ({ const Value t106019[] = {S44_53792, get(S44_53792, NM(24), SITE(69783)), get(S44_53792, NM(130), SITE(69784)), Value(50.6), Value(2.0), TX(6549)}; invoke(t106018, NM(1116), SITE(69785), t106019, uint32_t(6)); }); });
(void)({ const Value t106020 = p_53791; ({ const Value t106021[] = {S44_53792, Value(35.0), Value(11.5), TX(6016), made(SHAPE(1298), {G.SANS_166, TX(6550)})}; invoke(t106020, NM(2748), SITE(69786), t106021, uint32_t(5)); }); });
{ double i_53797 = 0.0;
for (; (i_53797 < 5.0); (i_53797 = (i_53797 + 1.0))) {
{
Value a2_53798 = ({ const Value t106023[] = {Value(((-76.0) + (i_53797 * 38.0)))}; call(G.clk_137, undefined, t106023, uint32_t(1)); });
(void)({ const Value t106024 = p_53791; ({ const Value t106025[] = {Value((std::cos(num(a2_53798)) * 68.0)), Value((4.0 + (std::sin(num(a2_53798)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1371), {Value(4.0), TX(5733), Value(1.0)})}; invoke(t106024, NM(461), SITE(69787), t106025, uint32_t(6)); }); });
}
} }
(void)({ const Value t106026 = p_53791; ({ const Value t106027[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5516), TX(6350)}; invoke(t106026, NM(476), SITE(69788), t106027, uint32_t(7)); }); });
(void)({ const Value t106028 = p_53791; ({ const Value t106029[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5516), TX(6350)}; invoke(t106028, NM(476), SITE(69789), t106029, uint32_t(7)); }); });
return undefined;
}
// cog 6985
Value w7629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54085 = c[0]; Value gear_54086 = c[1]; Value X_54087 = c[2]; Value y_54088 = c[3]; Value c2_54089 = c[4]; Value r4_54090 = c[5]; 
(void)({ const Value t106947 = TX(6688); set(x_54085, NM(27), t106947, SITE(70421)); t106947; });
(void)({ const Value t106948 = x_54085; invoke(t106948, NM(119), SITE(70422), nullptr, uint32_t(0)); });
(void)({ const Value t106949 = x_54085; ({ const Value t106950[] = {X_54087, y_54088, r4_54090, Value(0.0), Value(G.TAU2_135)}; invoke(t106949, NM(275), SITE(70423), t106950, uint32_t(5)); }); });
(void)({ const Value t106951 = x_54085; invoke(t106951, NM(204), SITE(70424), nullptr, uint32_t(0)); });
(void)({ Value t106953 = add(y_54088, Value(7.3)); f4(x_54085, gear_54086, X_54087, t106953, ({ const Value t106952[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t106952, uint32_t(2)); }), c2_54089, TX(11)); });
return undefined;
}
// function 8006
Value w7736(const Call& c) { (void)c;     Value c2_54633 = c[0]; 
return element(c2_54633, 1.0);
}
// tints 8263
Value w7771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108415 = get(self, NM(207), SITE(71935)); ({ const Value t108416[] = {Value(function(w7772, "", 1, {}, 2))}; invoke(t108415, NM(16), SITE(71936), t108416, uint32_t(1)); }); });
}
// function 8661
Value w7821(const Call& c) { (void)c;     Value r4_55039 = c[0]; 
return ({ const Value t109105 = r4_55039; invoke(t109105, NM(1333), SITE(72605), nullptr, uint32_t(0)); });
}
// look7 8753
Value w7831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_55068 = c.fn->held_()[0]; const Value s2_55069 = c.fn->held_()[1]; const Value t_55058 = c.fn->held_()[2]; Box* look7_55070 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_55071 = Value(true);
{ try {
(void)(done2_55071 = ({ const Value t109264 = ({ const Value t109260 = g_55068; invoke(t109260, NM(2848), SITE(72749), nullptr, uint32_t(0)); }); truthy(t109264) ? t109264 : Value(({ Value t109263 = ({ const Value t109261 = g_55068; ({ const Value t109262[] = {s2_55069, get(g_55068, NM(2838), SITE(72750))}; invoke(t109261, NM(2839), SITE(72751), t109262, uint32_t(2)); }); }); equal(t109263, get(g_55068, NM(2840), SITE(72752))); })); }));
}
 catch (Thrown& t109259) { (void)t109259; 
} }
double d_55072 = (num(call(G.now_242, undefined, nullptr, uint32_t(0))) - num(t_55058));
if (truthy(({ const Value t109265 = done2_55071; truthy(t109265) ? t109265 : Value((d_55072 > 120.0)); }))) {
{
(void)({ const bool t109266 = false; set(self, NM(968), Value(t109266), SITE(72753)); t109266; });
(void)({ const Value t109267 = get(self, NM(2808), SITE(72754)); ({ const Value t109268[] = {Value(d_55072)}; invoke(t109267, NM(2), SITE(72755), t109268, uint32_t(1)); }); });
{ try {
(void)({ const Value t109270 = g_55068; ({ const Value t109271[] = {s2_55069}; invoke(t109270, NM(2841), SITE(72756), t109271, uint32_t(1)); }); });
}
 catch (Thrown& t109269) { (void)t109269; 
} }
}
} else {
(void)({ const Value t109272[] = {look7_55070->v, Value(1.0)}; call(global(NM(223), SITE(72757)), undefined, t109272, uint32_t(2)); });
}
return undefined;
}
// constructor 8967
Value w7867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109502 = 0.0; set(self, NM(152), Value(t109502), SITE(72990)); t109502; });
(void)({ const double t109503 = 0.0; set(self, NM(145), Value(t109503), SITE(72991)); t109503; });
return self;
}
// pipe 11425
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56310 = c[0]; Value x_56311 = c[1]; Value y_56312 = c[2]; Value t111615 = c[3]; if (t111615.undef()) t111615 = Value(2.6); Value r4_56313 = t111615; 
(void)({ const Value t111616 = P15_56310; ({ const Value t111617[] = {({ const Value t111618[] = {x_56311, y_56312, r4_56313}; call(G.ov3_446, undefined, t111618, uint32_t(3)); }), TX(152)}; invoke(t111616, NM(116), SITE(74173), t111617, uint32_t(2)); }); });
(void)({ const Value t111619 = P15_56310; ({ const Value t111620[] = {({ const Value t111621[] = {x_56311, y_56312, Value((num(r4_56313) * 0.74))}; call(G.ov3_446, undefined, t111621, uint32_t(3)); }), TX(70)}; invoke(t111619, NM(116), SITE(74174), t111620, uint32_t(2)); }); });
(void)({ const Value t111622 = P15_56310; ({ const Value t111623[] = {({ const Value t111624[] = {x_56311, y_56312, r4_56313}; call(G.ov3_446, undefined, t111624, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111622, NM(117), SITE(74175), t111623, uint32_t(4)); }); });
return undefined;
}
// line 11531
Value w8098(const Call& c) { (void)c;     Value P15_56326 = c[0]; Value l_56327 = restArgs(c, 1); 
for (Walk t111644(l_56327); t111644.next();) { Value d_56328 = t111644.now();
(void)({ const Value t111645 = P15_56326; ({ const Value t111646[] = {d_56328, Value(0.5), TX(123), Value(0.75)}; invoke(t111645, NM(128), SITE(74182), t111646, uint32_t(4)); }); });
}
return undefined;
}
// lid 11891
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56392 = c[0]; 
(void)({ const Value t111949 = P15_56392; ({ const Value t111950[] = {({ const Value t111951[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111951, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111949, NM(127), SITE(74269), t111950, uint32_t(4)); }); });
return undefined;
}
// TR 13510
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value t113748 = c[0]; if (t113748.undef()) t113748 = Value(127.5); Value x_56667 = t113748; Value t113749 = c[1]; if (t113749.undef()) t113749 = Value(400.0); Value h4_56668 = t113749; Value t113750 = c[2]; if (t113750.undef()) t113750 = Value(118.0); Value y_56669 = t113750; Value t113751 = c[3]; if (t113751.undef()) t113751 = Value(3.0); Value r4_56670 = t113751; 
return ({ const Value t113752[] = {listed({Value((num(x_56667) - 2.0)), y_56669}), listed({x_56667, add(y_56669, Value(2.0)), Value(2.0)}), listed({x_56667, Value((num(h4_56668) - 2.0)), r4_56670}), listed({Value((num(x_56667) - 4.0)), h4_56668, r4_56670}), listed({Value(0.0), h4_56668})}; call(G.sec_448, undefined, t113752, uint32_t(5)); });
}
// lamps 14080
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56770 = c[0]; 
(void)({ const Value t114259 = P16_56770; ({ const Value t114260[] = {({ const Value t114261[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t114261, uint32_t(5)); }), TX(119)}; invoke(t114259, NM(129), SITE(74938), t114260, uint32_t(2)); }); });
for (Walk t114262(listed({Value(82.0), Value(102.0)})); t114262.next();) { Value x_56771 = t114262.now();
(void)f96(P16_56770, TX(117), x_56771, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114263 = P16_56770; ({ const Value t114264[] = {TX(143), ({ const Value t114265[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t114265, uint32_t(5)); })}; invoke(t114263, NM(133), SITE(74939), t114264, uint32_t(2)); }); });
return undefined;
}
// nose 14402
Value w8308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56835 = c[0]; 
(void)({ const Value t114537 = P15_56835; ({ const Value t114538[] = {({ const Value t114539[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114539, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t114537, NM(127), SITE(75030), t114538, uint32_t(4)); }); });
(void)({ const Value t114540 = P15_56835; ({ const Value t114541[] = {({ const Value t114542[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114542, uint32_t(7)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t114540, NM(117), SITE(75031), t114541, uint32_t(4)); }); });
for (Walk t114543(listed({Value(36.0)})); t114543.next();) { Value x_56836 = t114543.now();
(void)({ const Value t114544[] = {P15_56835, ({ const Value t114545[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_445, undefined, t114545, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one_488, undefined, t114544, uint32_t(5)); });
}
(void)f135(P15_56835, TX(120), undefined);
return undefined;
}
// nose 14709
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56900 = c[0]; 
(void)({ Value t114919 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f115(P15_56900, t114919, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
(void)({ const Value t114920 = P15_56900; ({ const Value t114921[] = {TX(7142), Value(1.4), TX(70), Value(0.9)}; invoke(t114920, NM(117), SITE(75144), t114921, uint32_t(4)); }); });
(void)({ const Value t114922 = P15_56900; ({ const Value t114923[] = {({ const Value t114924[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114924, uint32_t(5)); }), TX(70)}; invoke(t114922, NM(129), SITE(75145), t114923, uint32_t(2)); }); });
(void)({ const Value t114925 = P15_56900; ({ const Value t114926[] = {({ const Value t114927[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114927, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114925, NM(129), SITE(75146), t114926, uint32_t(3)); }); });
(void)f139(P15_56900);
(void)f138(P15_56900, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t114928 = P15_56900; ({ const Value t114929[] = {({ const Value t114930[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_445, undefined, t114930, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t114928, NM(116), SITE(75147), t114929, uint32_t(2)); }); });
(void)({ const Value t114931 = P15_56900; ({ const Value t114932[] = {({ const Value t114933[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_445, undefined, t114933, uint32_t(5)); }), TX(120)}; invoke(t114931, NM(129), SITE(75148), t114932, uint32_t(2)); }); });
Value h4_56901 = ({ const Value t114934[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_444, undefined, t114934, uint32_t(6)); });
(void)({ const Value t114935 = P15_56900; ({ const Value t114936[] = {h4_56901, TX(120)}; invoke(t114935, NM(116), SITE(75149), t114936, uint32_t(2)); }); });
(void)({ const Value t114937 = P15_56900; ({ const Value t114938[] = {h4_56901, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114937, NM(127), SITE(75150), t114938, uint32_t(4)); }); });
(void)({ const Value t114939 = P15_56900; ({ const Value t114940[] = {h4_56901, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t114939, NM(131), SITE(75151), t114940, uint32_t(4)); }); });
(void)({ const Value t114941 = P15_56900; ({ const Value t114942[] = {h4_56901, Value(0.6), TX(123), Value(0.7)}; invoke(t114941, NM(117), SITE(75152), t114942, uint32_t(4)); }); });
Value g_56902 = ({ const Value t114943[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_447, undefined, t114943, uint32_t(5)); });
(void)({ const Value t114944[] = {P15_56900, g_56902, Value(82.0), Value(144.0)}; call(G.hole_470, undefined, t114944, uint32_t(4)); });
(void)({ const Value t114945[] = {P15_56900, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(129), Value(0.6), Value(0.9)}; call(G.slats_469, undefined, t114945, uint32_t(9)); });
(void)({ const Value t114946 = P15_56900; ({ const Value t114947[] = {g_56902, Value(0.7), TX(70), Value(0.7)}; invoke(t114946, NM(117), SITE(75153), t114947, uint32_t(4)); }); });
(void)f97(P15_56900, ({ const Value t114948[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_444, undefined, t114948, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t114949 = P15_56900; ({ const Value t114950[] = {TX(143), ({ const Value t114951[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_445, undefined, t114951, uint32_t(5)); })}; invoke(t114949, NM(133), SITE(75154), t114950, uint32_t(2)); }); });
Value w_56903 = ({ const Value t114952[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t114952, uint32_t(5)); });
(void)({ const Value t114953 = P15_56900; ({ const Value t114954[] = {w_56903, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t114953, NM(116), SITE(75155), t114954, uint32_t(2)); }); });
{ double x_56904 = (-24.0);
for (; (x_56904 < 30.0); (void)(x_56904 = (x_56904 + 8.0))) {
(void)({ const Value t114956 = P15_56900; ({ const Value t114957[] = {glue({TX(89), Value(x_56904), TX(7143), Value(x_56904), TX(7144)}), Value(0.9), TX(70), Value(0.6)}; invoke(t114956, NM(117), SITE(75156), t114957, uint32_t(4)); }); });
} }
(void)({ const Value t114958 = P15_56900; ({ const Value t114959[] = {w_56903, Value(0.6), TX(70), Value(0.7)}; invoke(t114958, NM(117), SITE(75157), t114959, uint32_t(4)); }); });
(void)({ const Value t114960 = P15_56900; ({ const Value t114961[] = {({ const Value t114962[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t114962, uint32_t(5)); }), TX(119)}; invoke(t114960, NM(116), SITE(75158), t114961, uint32_t(2)); }); });
(void)({ const Value t114963 = P15_56900; ({ const Value t114964[] = {({ const Value t114965[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t114965, uint32_t(5)); }), TX(129)}; invoke(t114963, NM(116), SITE(75159), t114964, uint32_t(2)); }); });
(void)({ const Value t114966[] = {P15_56900, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_490, undefined, t114966, uint32_t(7)); });
return undefined;
}
// head 14979
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56973 = c[0]; Value y_56974 = c[1]; Value front7_56975 = c[2]; Value skin4_56976 = c[3]; Value top3_56977 = c[4]; Value brim_56978 = c[5]; 
if (truthy(({ const Value t115253 = P15_56973; invoke(t115253, NM(200), SITE(75263), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115254 = P15_56973; ({ const Value t115255[] = {({ const Value t115256[] = {Value((-5.0)), Value((num(y_56974) - 17.0)), Value(5.0), Value((num(y_56974) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t115256, uint32_t(5)); }), skin4_56976}; invoke(t115254, NM(116), SITE(75264), t115255, uint32_t(2)); }); });
(void)({ const Value t115257 = P15_56973; ({ const Value t115258[] = {({ const Value t115259[] = {Value(0.0), y_56974, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115259, uint32_t(4)); }), (truthy(front7_56975) ? skin4_56976 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t115257, NM(116), SITE(75265), t115258, uint32_t(2)); }); });
if (truthy(front7_56975)) {
(void)({ const Value t115260 = P15_56973; ({ const Value t115261[] = {({ const Value t115262[] = {Value(0.0), y_56974, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115262, uint32_t(4)); }), Value((num(y_56974) - 11.0)), add(y_56974, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t115260, NM(127), SITE(75266), t115261, uint32_t(4)); }); });
}
Value d_56979 = glue({TX(7158), Value((num(y_56974) - (truthy(front7_56975) ? (-2.0) : 3.0))), TX(7159), add(y_56974, Value(15.0)), TX(7160), add(y_56974, Value(15.0)), TX(7161), Value((num(y_56974) - (truthy(front7_56975) ? (-2.0) : 3.0))), TX(125), add(y_56974, Value((truthy(front7_56975) ? 4.0 : (-4.4)))), TX(7162), Value((num(y_56974) - (truthy(front7_56975) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t115263 = P15_56973; ({ const Value t115264[] = {d_56979, top3_56977}; invoke(t115263, NM(116), SITE(75267), t115264, uint32_t(2)); }); });
(void)({ const Value t115265 = P15_56973; ({ const Value t115266[] = {d_56979, Value((num(y_56974) - 4.0)), add(y_56974, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t115265, NM(127), SITE(75268), t115266, uint32_t(4)); }); });
(void)({ const Value t115267 = P15_56973; ({ const Value t115268[] = {d_56979, Value(0.4), TX(70), Value(0.6)}; invoke(t115267, NM(117), SITE(75269), t115268, uint32_t(4)); }); });
if (truthy(brim_56978)) {
(void)({ const Value t115269 = P15_56973; ({ const Value t115270[] = {({ const Value t115271[] = {Value(0.0), add(y_56974, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t115271, uint32_t(4)); }), top3_56977}; invoke(t115269, NM(116), SITE(75270), t115270, uint32_t(2)); }); });
}
return undefined;
}
// nose 15457
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57062 = c[0]; 
(void)({ const Value t115915 = P15_57062; ({ const Value t115916[] = {({ const Value t115917[] = {({ const Value t115918[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_448, undefined, t115918, uint32_t(5)); })}; call(G.shell_450, undefined, t115917, uint32_t(1)); }), TX(70), Value(0.34)}; invoke(t115915, NM(116), SITE(75541), t115916, uint32_t(3)); }); });
(void)({ const Value t115919 = P15_57062; ({ const Value t115920[] = {TX(7216), Value(3.6), TX(152), Value(1.0)}; invoke(t115919, NM(128), SITE(75542), t115920, uint32_t(4)); }); });
(void)({ const Value t115921[] = {P15_57062, Value(30.0), Value(12.0)}; call(G.tyre_546, undefined, t115921, uint32_t(3)); });
Value f3_57063 = ({ const Value t115922[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_444, undefined, t115922, uint32_t(6)); });
(void)({ const Value t115923 = P15_57062; ({ const Value t115924[] = {f3_57063, TX(120)}; invoke(t115923, NM(116), SITE(75543), t115924, uint32_t(2)); }); });
(void)({ const Value t115925 = P15_57062; ({ const Value t115926[] = {f3_57063, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115925, NM(127), SITE(75544), t115926, uint32_t(4)); }); });
(void)({ const Value t115927 = P15_57062; ({ const Value t115928[] = {f3_57063, Value(0.6), TX(123), Value(0.7)}; invoke(t115927, NM(117), SITE(75545), t115928, uint32_t(4)); }); });
(void)({ const Value t115929 = P15_57062; ({ const Value t115930[] = {({ const Value t115931[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_446, undefined, t115931, uint32_t(4)); }), TX(70)}; invoke(t115929, NM(116), SITE(75546), t115930, uint32_t(2)); }); });
(void)({ const Value t115932 = P15_57062; ({ const Value t115933[] = {TX(117), ({ const Value t115934[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_445, undefined, t115934, uint32_t(5)); })}; invoke(t115932, NM(133), SITE(75547), t115933, uint32_t(2)); }); });
(void)({ const Value t115935 = P15_57062; ({ const Value t115936[] = {TX(143), ({ const Value t115937[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115937, uint32_t(4)); })}; invoke(t115935, NM(133), SITE(75548), t115936, uint32_t(2)); }); });
(void)({ const Value t115938 = P15_57062; ({ const Value t115939[] = {TX(7217), Value(3.0), TX(119), Value(1.0)}; invoke(t115938, NM(117), SITE(75549), t115939, uint32_t(4)); }); });
if (!truthy(get(get(P15_57062, NM(171), SITE(75550)), NM(172), SITE(75551)))) {
{
(void)({ const Value t115940 = P15_57062; ({ const Value t115941[] = {TX(7218), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t115940, NM(128), SITE(75552), t115941, uint32_t(4)); }); });
(void)({ const Value t115942 = P15_57062; ({ const Value t115943[] = {({ const Value t115944[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_446, undefined, t115944, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t115942, NM(129), SITE(75553), t115943, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 15531
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57070 = c[0]; 
(void)({ const Value t116003 = P15_57070; ({ const Value t116004[] = {({ const Value t116005[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t116005, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t116003, NM(116), SITE(75569), t116004, uint32_t(3)); }); });
(void)f96(P15_57070, TX(117), Value(54.0), 74.0, 11.0, TX(152), undefined);
(void)f96(P15_57070, TX(143), Value(54.0), 54.0, 4.6, TX(119), undefined);
(void)({ const Value t116006 = P15_57070; ({ const Value t116007[] = {({ const Value t116008[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_447, undefined, t116008, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116006, NM(117), SITE(75570), t116007, uint32_t(4)); }); });
(void)({ const Value t116009 = P15_57070; ({ const Value t116010[] = {({ const Value t116011[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_445, undefined, t116011, uint32_t(5)); }), TX(119)}; invoke(t116009, NM(116), SITE(75571), t116010, uint32_t(2)); }); });
(void)({ const Value t116012[] = {P15_57070, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7256, undefined, t116012, uint32_t(6)); });
return undefined;
}
// back 16060
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57175 = c[0]; 
(void)({ const Value t116542 = P15_57175; ({ const Value t116543[] = {({ const Value t116544[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx3_445, undefined, t116544, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t116542, NM(117), SITE(75722), t116543, uint32_t(4)); }); });
(void)({ const Value t116545[] = {P15_57175, ({ const Value t116546[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx3_445, undefined, t116546, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one_488, undefined, t116545, uint32_t(5)); });
(void)({ const Value t116547 = P15_57175; ({ const Value t116548[] = {({ const Value t116549[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116549, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116547, NM(116), SITE(75723), t116548, uint32_t(2)); }); });
(void)({ const Value t116550 = P15_57175; ({ const Value t116551[] = {({ const Value t116552[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116552, uint32_t(4)); }), TX(129)}; invoke(t116550, NM(116), SITE(75724), t116551, uint32_t(2)); }); });
(void)({ const Value t116553 = P15_57175; ({ const Value t116554[] = {({ const Value t116555[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116555, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116553, NM(127), SITE(75725), t116554, uint32_t(4)); }); });
(void)({ const Value t116556 = P15_57175; ({ const Value t116557[] = {({ const Value t116558[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx3_445, undefined, t116558, uint32_t(4)); }), TX(70)}; invoke(t116556, NM(116), SITE(75726), t116557, uint32_t(2)); }); });
(void)({ const Value t116559[] = {P15_57175, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116559, uint32_t(6)); });
(void)({ const Value t116560[] = {P15_57175, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116560, uint32_t(6)); });
(void)({ const Value t116561[] = {P15_57175, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_569, undefined, t116561, uint32_t(5)); });
(void)({ const Value t116562[] = {P15_57175, Value(108.0), Value(82.0)}; call(G.moontail_567, undefined, t116562, uint32_t(3)); });
return undefined;
}
// front 18223
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57705 = c[0]; 
Value B14_57706 = ({ const Value t120750[] = {G.S4_593, TX(8074)}; call(G.hull_578, undefined, t120750, uint32_t(2)); });
(void)({ const Value t120751 = P15_57705; ({ const Value t120752[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t120751, NM(150), SITE(77180), t120752, uint32_t(3)); }); });
(void)({ const Value t120753 = P15_57705; ({ const Value t120754[] = {({ const Value t120755[] = {TX(8075)}; call(G.m_577, undefined, t120755, uint32_t(1)); }), TX(70)}; invoke(t120753, NM(116), SITE(77181), t120754, uint32_t(2)); }); });
(void)({ const Value t120756 = P15_57705; ({ const Value t120757[] = {B14_57706}; invoke(t120756, NM(116), SITE(77182), t120757, uint32_t(1)); }); });
(void)({ const Value t120758[] = {P15_57705, B14_57706, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round3_581, undefined, t120758, uint32_t(6)); });
(void)({ const Value t120759 = P15_57705; ({ const Value t120760[] = {({ const Value t120761[] = {TX(8076)}; call(G.s_576, undefined, t120761, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120759, NM(128), SITE(77183), t120760, uint32_t(4)); }); });
(void)({ const Value t120762 = P15_57705; ({ const Value t120763[] = {({ const Value t120764[] = {TX(8077)}; call(G.m_577, undefined, t120764, uint32_t(1)); }), TX(70)}; invoke(t120762, NM(116), SITE(77184), t120763, uint32_t(2)); }); });
(void)({ const Value t120765 = P15_57705; ({ const Value t120766[] = {({ const Value t120767[] = {TX(8078)}; call(G.m_577, undefined, t120767, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t120765, NM(127), SITE(77185), t120766, uint32_t(4)); }); });
(void)({ const Value t120768 = P15_57705; ({ const Value t120769[] = {({ const Value t120770[] = {TX(8079)}; call(G.s_576, undefined, t120770, uint32_t(1)); }), Value(0.7), TX(70), Value(1.0)}; invoke(t120768, NM(117), SITE(77186), t120769, uint32_t(4)); }); });
(void)({ const Value t120771 = P15_57705; ({ const Value t120772[] = {({ const Value t120773[] = {TX(8080)}; call(G.s_576, undefined, t120773, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120771, NM(117), SITE(77187), t120772, uint32_t(4)); }); });
(void)({ const Value t120774 = P15_57705; ({ const Value t120775[] = {({ const Value t120776[] = {TX(8081)}; call(G.s_576, undefined, t120776, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120774, NM(128), SITE(77188), t120775, uint32_t(4)); }); });
Value R6_57707 = ({ const Value t120777[] = {TX(8082)}; call(G.s_576, undefined, t120777, uint32_t(1)); });
(void)({ const Value t120778 = P15_57705; ({ const Value t120779[] = {({ const Value t120780[] = {TX(8083)}; call(G.s_576, undefined, t120780, uint32_t(1)); }), Value(1.4), TX(281), Value(1.0)}; invoke(t120778, NM(128), SITE(77189), t120779, uint32_t(4)); }); });
(void)({ const Value t120781 = P15_57705; ({ const Value t120782[] = {R6_57707}; invoke(t120781, NM(129), SITE(77190), t120782, uint32_t(1)); }); });
(void)({ const Value t120783 = P15_57705; ({ const Value t120784[] = {R6_57707, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120783, NM(135), SITE(77191), t120784, uint32_t(4)); }); });
(void)({ const Value t120785 = P15_57705; ({ const Value t120786[] = {R6_57707, Value(0.35), TX(123), Value(0.6)}; invoke(t120785, NM(128), SITE(77192), t120786, uint32_t(4)); }); });
Value K2_57708 = ({ const Value t120787[] = {TX(8084)}; call(G.m_577, undefined, t120787, uint32_t(1)); });
(void)({ const Value t120788 = P15_57705; ({ const Value t120789[] = {K2_57708, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.35), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t120788, NM(127), SITE(77193), t120789, uint32_t(4)); }); });
(void)({ const Value t120790 = P15_57705; ({ const Value t120791[] = {({ const Value t120792[] = {TX(8085)}; call(G.s_576, undefined, t120792, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t120790, NM(135), SITE(77194), t120791, uint32_t(4)); }); });
(void)({ const Value t120793 = P15_57705; ({ const Value t120794[] = {({ const Value t120795[] = {TX(8086)}; call(G.s_576, undefined, t120795, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120793, NM(128), SITE(77195), t120794, uint32_t(4)); }); });
(void)({ const Value t120796 = P15_57705; ({ const Value t120797[] = {({ const Value t120798[] = {TX(8087)}; call(G.s_576, undefined, t120798, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t120796, NM(117), SITE(77196), t120797, uint32_t(4)); }); });
(void)({ const Value t120799 = P15_57705; ({ const Value t120800[] = {TX(8088), Value(0.45), TX(123), Value(0.75)}; invoke(t120799, NM(128), SITE(77197), t120800, uint32_t(4)); }); });
(void)({ const Value t120801 = P15_57705; ({ const Value t120802[] = {({ const Value t120803[] = {TX(8089)}; call(G.s_576, undefined, t120803, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120801, NM(128), SITE(77198), t120802, uint32_t(4)); }); });
(void)({ const Value t120804 = P15_57705; ({ const Value t120805[] = {({ const Value t120806[] = {TX(8090)}; call(G.s_576, undefined, t120806, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120804, NM(135), SITE(77199), t120805, uint32_t(4)); }); });
(void)({ const Value t120807 = P15_57705; ({ const Value t120808[] = {({ const Value t120809[] = {TX(8091)}; call(G.m_577, undefined, t120809, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120807, NM(127), SITE(77200), t120808, uint32_t(4)); }); });
Value A3_57709 = ({ const Value t120810[] = {TX(8092)}; call(G.s_576, undefined, t120810, uint32_t(1)); });
(void)({ const Value t120811 = P15_57705; ({ const Value t120812[] = {A3_57709, TX(70)}; invoke(t120811, NM(129), SITE(77201), t120812, uint32_t(2)); }); });
(void)({ const Value t120813 = P15_57705; ({ const Value t120814[] = {A3_57709, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120813, NM(135), SITE(77202), t120814, uint32_t(4)); }); });
(void)({ const Value t120815 = P15_57705; ({ const Value t120816[] = {A3_57709, Value(0.4), TX(123), Value(0.7)}; invoke(t120815, NM(128), SITE(77203), t120816, uint32_t(4)); }); });
Value L5_57710 = ({ const Value t120817[] = {TX(8093)}; call(G.s_576, undefined, t120817, uint32_t(1)); });
(void)({ const Value t120818 = P15_57705; ({ const Value t120819[] = {L5_57710, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t120818, NM(129), SITE(77204), t120819, uint32_t(2)); }); });
(void)({ const Value t120820 = P15_57705; ({ const Value t120821[] = {L5_57710, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t120820, NM(135), SITE(77205), t120821, uint32_t(4)); }); });
(void)({ const Value t120822 = P15_57705; ({ const Value t120823[] = {({ const Value t120824[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring_579, undefined, t120824, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t120822, NM(129), SITE(77206), t120823, uint32_t(2)); }); });
(void)({ const Value t120825 = P15_57705; ({ const Value t120826[] = {TX(117), ({ const Value t120827[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring_579, undefined, t120827, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t120825, NM(133), SITE(77207), t120826, uint32_t(3)); }); });
(void)({ const Value t120828 = P15_57705; ({ const Value t120829[] = {({ const Value t120830[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring_579, undefined, t120830, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t120828, NM(128), SITE(77208), t120829, uint32_t(4)); }); });
{ double q2_57716 = 0.0;
for (; (q2_57716 < 3.0); (q2_57716 = (q2_57716 + 1.0))) {
(void)({ const Value t120832 = P15_57705; ({ const Value t120833[] = {({ const Value t120834[] = {Value((80.6 + (q2_57716 * 0.5))), Value((75.4 - (q2_57716 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box3_580, undefined, t120834, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t120832, NM(129), SITE(77209), t120833, uint32_t(2)); }); });
} }
(void)({ const Value t120835 = P15_57705; ({ const Value t120836[] = {TX(143), ({ const Value t120837[] = {TX(8094)}; call(G.s_576, undefined, t120837, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t120835, NM(133), SITE(77210), t120836, uint32_t(3)); }); });
(void)({ const Value t120838 = P15_57705; ({ const Value t120839[] = {TX(7019), ({ const Value t120840[] = {TX(8095)}; call(G.s_576, undefined, t120840, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t120838, NM(133), SITE(77211), t120839, uint32_t(3)); }); });
(void)({ const Value t120841 = P15_57705; ({ const Value t120842[] = {L5_57710, Value(0.5), TX(123), Value(0.9)}; invoke(t120841, NM(128), SITE(77212), t120842, uint32_t(4)); }); });
Value M7_57711 = ({ const Value t120843[] = {TX(8096)}; call(G.m_577, undefined, t120843, uint32_t(1)); });
(void)({ const Value t120844 = P15_57705; ({ const Value t120845[] = {M7_57711, TX(70)}; invoke(t120844, NM(116), SITE(77213), t120845, uint32_t(2)); }); });
(void)({ const Value t120846 = P15_57705; ({ const Value t120847[] = {M7_57711, Value(0.5), TX(123), Value(0.8)}; invoke(t120846, NM(117), SITE(77214), t120847, uint32_t(4)); }); });
Value N8_57712 = ({ const Value t120848[] = {TX(8097)}; call(G.m_577, undefined, t120848, uint32_t(1)); });
(void)({ const Value t120849 = P15_57705; ({ const Value t120850[] = {N8_57712, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t120849, NM(116), SITE(77215), t120850, uint32_t(2)); }); });
{ double y_57717 = 26.2; double q2_57718 = 0.0;
for (; (y_57717 < 47.4); (void)(y_57717 = (y_57717 + 1.2)), (q2_57718 = (q2_57718 + 1.0))) {
{ double x_57719 = (Jmod(q2_57718, 2.0) * 1.1);
for (; (x_57719 < 60.0); (void)(x_57719 = (x_57719 + 2.2))) {
if ((x_57719 < 0.1)) {
(void)({ const Value t120853 = P15_57705; ({ const Value t120854[] = {glue({TX(8098), Value(y_57717), TX(127), Value((y_57717 + 0.5)), TX(8099), Value(y_57717), TX(127), Value((y_57717 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120853, NM(116), SITE(77216), t120854, uint32_t(3)); }); });
} else {
if (({ double t120855 = x_57719; (t120855 < ((y_57717 < 32.0) ? (42.0 + ((y_57717 - 25.4) * 1.6)) : (52.6 + ((y_57717 - 32.0) * 0.52)))); })) {
(void)({ const Value t120856 = P15_57705; ({ const Value t120857[] = {glue({TX(89), Value((x_57719 - 0.9)), TX(1), Value(y_57717), TX(69), Value(x_57719), TX(1), Value((y_57717 + 0.5)), TX(69), Value((x_57719 + 0.9)), TX(1), Value(y_57717), TX(69), Value(x_57719), TX(1), Value((y_57717 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120856, NM(129), SITE(77217), t120857, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t120858 = P15_57705; ({ const Value t120859[] = {({ const Value t120860[] = {TX(8100)}; call(G.s_576, undefined, t120860, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t120858, NM(117), SITE(77218), t120859, uint32_t(4)); }); });
Value T6_57713 = ({ const Value t120861[] = {TX(8101)}; call(G.s_576, undefined, t120861, uint32_t(1)); });
(void)({ const Value t120862 = P15_57705; ({ const Value t120863[] = {T6_57713, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120862, NM(129), SITE(77219), t120863, uint32_t(2)); }); });
(void)({ const Value t120864 = P15_57705; ({ const Value t120865[] = {T6_57713, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t120864, NM(135), SITE(77220), t120865, uint32_t(4)); }); });
(void)({ const Value t120866 = P15_57705; ({ const Value t120867[] = {({ const Value t120868[] = {TX(8102)}; call(G.s_576, undefined, t120868, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120866, NM(128), SITE(77221), t120867, uint32_t(4)); }); });
{ double y_57720 = 27.0; double q2_57721 = 0.0;
for (; (y_57720 < 46.6); (void)(y_57720 = (y_57720 + 1.2)), (q2_57721 = (q2_57721 + 1.0))) {
{ double x_57722 = (58.0 + (Jmod(q2_57721, 2.0) * 1.1));
for (; (x_57722 < 74.0); (void)(x_57722 = (x_57722 + 2.2))) {
if ((({ double t120871 = x_57722; (t120871 > (57.6 + ((y_57720 - 27.0) * 0.42))); }) && ({ double t120872 = x_57722; (t120872 < (66.6 + ((y_57720 - 26.0) * 0.44))); }))) {
(void)({ const Value t120873 = P15_57705; ({ const Value t120874[] = {glue({TX(89), Value((x_57722 - 0.9)), TX(1), Value(y_57720), TX(69), Value(x_57722), TX(1), Value((y_57720 + 0.5)), TX(69), Value((x_57722 + 0.9)), TX(1), Value(y_57720), TX(69), Value(x_57722), TX(1), Value((y_57720 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120873, NM(129), SITE(77222), t120874, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120875 = P15_57705; ({ const Value t120876[] = {({ const Value t120877[] = {TX(8103)}; call(G.s_576, undefined, t120877, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120875, NM(129), SITE(77223), t120876, uint32_t(2)); }); });
(void)({ const Value t120878[] = {P15_57705, ({ const Value t120879[] = {TX(8104)}; call(G.m_577, undefined, t120879, uint32_t(1)); }), Value(46.0), Value(53.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t120878, uint32_t(6)); });
(void)({ const Value t120880 = P15_57705; ({ const Value t120881[] = {({ const Value t120882[] = {TX(8105)}; call(G.s_576, undefined, t120882, uint32_t(1)); }), Value(0.3), TX(123), Value(0.45)}; invoke(t120880, NM(117), SITE(77224), t120881, uint32_t(4)); }); });
(void)({ const Value t120883 = P15_57705; ({ const Value t120884[] = {({ const Value t120885[] = {TX(8106)}; call(G.s_576, undefined, t120885, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120883, NM(135), SITE(77225), t120884, uint32_t(4)); }); });
Value Y_57714 = ({ const Value t120886[] = {TX(8107)}; call(G.m_577, undefined, t120886, uint32_t(1)); });
(void)({ const Value t120887 = P15_57705; ({ const Value t120888[] = {Y_57714}; invoke(t120887, NM(116), SITE(77226), t120888, uint32_t(1)); }); });
(void)({ const Value t120889 = P15_57705; ({ const Value t120890[] = {Y_57714, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.3)}), listed({Value(0.36), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t120889, NM(127), SITE(77227), t120890, uint32_t(4)); }); });
(void)({ const Value t120891 = P15_57705; ({ const Value t120892[] = {({ const Value t120893[] = {TX(8108)}; call(G.s_576, undefined, t120893, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120891, NM(117), SITE(77228), t120892, uint32_t(4)); }); });
Value W9_57715 = ({ const Value t120894[] = {TX(8109)}; call(G.s_576, undefined, t120894, uint32_t(1)); });
(void)({ const Value t120895 = P15_57705; ({ const Value t120896[] = {W9_57715, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t120895, NM(129), SITE(77229), t120896, uint32_t(2)); }); });
(void)({ const Value t120897 = P15_57705; ({ const Value t120898[] = {W9_57715, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120897, NM(135), SITE(77230), t120898, uint32_t(4)); }); });
(void)({ const Value t120899 = P15_57705; ({ const Value t120900[] = {({ const Value t120901[] = {TX(8110)}; call(G.s_576, undefined, t120901, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t120899, NM(128), SITE(77231), t120900, uint32_t(4)); }); });
return undefined;
}
// unit2 19680
Value w8558(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57848 = c[0]; 
Value g_57849 = ({ const Value t121295 = ({ const Value t121294[] = {a2_57848}; call(G.len_629, undefined, t121294, uint32_t(1)); }); truthy(t121295) ? t121295 : Value(1.0); });
return listed({Value((num(element(a2_57848, 0.0)) / num(g_57849))), Value((num(element(a2_57848, 1.0)) / num(g_57849))), Value((num(element(a2_57848, 2.0)) / num(g_57849)))});
}
// armTo 19689
Value w8561(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57863 = c[0]; Value g_57864 = c[1]; Value pole3_57865 = c[2]; 
Value w_57866 = g_57864; Value r4_57867 = undefined;
{ double i_57868 = 0.0;
for (; (i_57868 < 4.0); (i_57868 = (i_57868 + 1.0))) {
{
(void)(r4_57867 = ({ const Value t121317[] = {sh4_57863, w_57866, get(G.BODY_624, NM(2890), SITE(77382)), get(G.BODY_624, NM(2891), SITE(77383)), pole3_57865}; call(G.two2_632, undefined, t121317, uint32_t(5)); }));
(void)(w_57866 = ({ const Value t121318[] = {g_57864, ({ const Value t121319[] = {({ const Value t121320[] = {g_57864, get(r4_57867, NM(58), SITE(77384))}; call(G.sub_627, undefined, t121320, uint32_t(2)); })}; call(G.unit2_630, undefined, t121319, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1516), SITE(77385)))))}; call(G.add_626, undefined, t121318, uint32_t(3)); }));
}
} }
(void)(r4_57867 = ({ const Value t121321[] = {sh4_57863, w_57866, get(G.BODY_624, NM(2890), SITE(77386)), get(G.BODY_624, NM(2891), SITE(77387)), pole3_57865}; call(G.two2_632, undefined, t121321, uint32_t(5)); }));
return made(SHAPE(1442), {sh4_57863, get(r4_57867, NM(58), SITE(77388)), get(r4_57867, NM(101), SITE(77389)), g_57864, get(r4_57867, NM(214), SITE(77390))});
}
// SHAFT 19719
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value l_57887 = c[0]; 
return listed({({ const Value t121372[] = {({ const Value t121373[] = {get(l_57887, NM(250), SITE(77436)), get(l_57887, NM(262), SITE(77437)), Value(0.56)}; call(G.at2_635, undefined, t121373, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121372, uint32_t(3)); }), ({ const Value t121374[] = {({ const Value t121375[] = {get(l_57887, NM(250), SITE(77438)), get(l_57887, NM(262), SITE(77439)), Value(0.8)}; call(G.at2_635, undefined, t121375, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121374, uint32_t(3)); }), ({ const Value t121376[] = {get(l_57887, NM(262), SITE(77440)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121376, uint32_t(3)); })});
}
// headOf 23955
Value w8654(const Call& c) { (void)c;     Value d_58151 = c[0]; 
return ({ const Value t121886 = ({ const Value t121884 = get(f185(({ const Value t121883 = get(d_58151, NM(311), SITE(77713)); truthy(t121883) ? t121883 : get(d_58151, NM(362), SITE(77714)); })), NM(255), SITE(77715)); ({ const Value t121885[] = {Value(0.0), Value(2.0)}; invoke(t121884, NM(74), SITE(77716), t121885, uint32_t(2)); }); }); ({ const Value t121887[] = {Value(function(w8655, "", 1, {}, 2))}; invoke(t121886, NM(16), SITE(77717), t121887, uint32_t(1)); }); });
}
// t 24044
Value f8695(double f3_58235, double o_58236, double r4_58237, Value a2_58227, double ux_58232, double uy_58233) { 
return ({ const Value t122124 = ({ const Value t122122 = listed({Value((num(add(element(get(a2_58227, NM(183), SITE(77880)), 0.0), Value((ux_58232 * f3_58235)))) - (uy_58233 * o_58236))), add(add(element(get(a2_58227, NM(183), SITE(77881)), 1.0), Value((uy_58233 * f3_58235))), Value((ux_58232 * o_58236))), Value(r4_58237)}); ({ const Value t122123[] = {Value(function(w8696, "", 1, {}, 2))}; invoke(t122122, NM(16), SITE(77882), t122123, uint32_t(1)); }); }); invoke(t122124, NM(17), SITE(77883), nullptr, uint32_t(0)); });
}
// paint 25448
Value w8720(const Call& c) { (void)c;     Value P15_58323 = c[0]; Value d_58324 = c[1]; Value w_58325 = c[2]; Value y02_58326 = c[3]; Value y12_58327 = c[4]; Value belt2_58328 = c[5]; 
(void)({ const Value t122237 = P15_58323; ({ const Value t122238[] = {d_58324}; invoke(t122237, NM(116), SITE(77905), t122238, uint32_t(1)); }); });
(void)({ const Value t122239 = P15_58323; ({ const Value t122240[] = {d_58324, y02_58326, y12_58327, listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value((({ double t122241 = (num(belt2_58328) - num(y02_58326)); (t122241 / (num(y12_58327) - num(y02_58326))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t122242 = (num(belt2_58328) - num(y02_58326)); (t122242 / (num(y12_58327) - num(y02_58326))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t122243 = (num(belt2_58328) - num(y02_58326)); (t122243 / (num(y12_58327) - num(y02_58326))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122239, NM(127), SITE(77906), t122240, uint32_t(4)); }); });
(void)({ const Value t122244 = P15_58323; ({ const Value t122245[] = {d_58324, Value(((-num(w_58325)) / 2.0)), Value((num(w_58325) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.1), TX(1971), Value(0.16)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.9), TX(1971), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t122244, NM(131), SITE(77907), t122245, uint32_t(4)); }); });
return undefined;
}
// bonnet 26705
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58584 = c[0]; 
(void)({ const Value t124891[] = {P15_58584, get(get(P15_58584, NM(171), SITE(78781)), NM(328), SITE(78782)), Value(function(w8771, "", 0, {P15_58584}, 2))}; call(G.dress2_747, undefined, t124891, uint32_t(3)); });
return undefined;
}
// bonnet 27252
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58683 = c[0]; 
Value g_58684 = ({ const Value t125934[] = {TX(8862)}; call(G.half_737, undefined, t125934, uint32_t(1)); });
(void)({ const Value t125935 = P15_58683; ({ const Value t125936[] = {g_58684}; invoke(t125935, NM(116), SITE(79133), t125936, uint32_t(1)); }); });
(void)({ const Value t125937 = P15_58683; ({ const Value t125938[] = {g_58684, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125937, NM(127), SITE(79134), t125938, uint32_t(4)); }); });
(void)({ const Value t125939 = P15_58683; ({ const Value t125940[] = {g_58684, Value(0.45), TX(123), Value(0.7)}; invoke(t125939, NM(117), SITE(79135), t125940, uint32_t(4)); }); });
(void)({ const Value t125941 = P15_58683; ({ const Value t125942[] = {TX(8863), Value(0.35), TX(123), Value(0.4)}; invoke(t125941, NM(128), SITE(79136), t125942, uint32_t(4)); }); });
return undefined;
}
// bars3 28263
Value w8860(const Call& c) { (void)c;     Value P15_58958 = c[0]; Value y02_58959 = c[1]; Value y12_58960 = c[2]; Value n3_58961 = c[3]; Value x_58962 = c[4]; Value t126899 = c[5]; if (t126899.undef()) t126899 = TX(119); Value col_58963 = t126899; Value t126900 = c[6]; if (t126900.undef()) t126900 = Value(0.8); Value w_58964 = t126900; Value t126901 = c[7]; if (t126901.undef()) t126901 = Value(0.9); Value a2_58965 = t126901; 
{ double i_58966 = 0.0;
for (; less(Value(i_58966), n3_58961, 0); (i_58966 = (i_58966 + 1.0))) {
{
Value y_58967 = add(y02_58959, Value(({ double t126904 = ({ double t126903 = (num(y12_58960) - num(y02_58959)); (t126903 * i_58966); }); (t126904 / (num(n3_58961) - 1.0)); })));
(void)({ const Value t126905 = P15_58958; ({ const Value t126906[] = {glue({TX(89), Value((-num(x_58962))), TX(1), y_58967, TX(69), x_58962, TX(1), y_58967}), w_58964, col_58963, a2_58965}; invoke(t126905, NM(117), SITE(79497), t126906, uint32_t(4)); }); });
}
} }
return undefined;
}
// vent3 28287
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58968 = c[0]; Value x_58969 = c[1]; Value y_58970 = c[2]; Value r4_58971 = c[3]; Value t126907 = c[4]; if (t126907.undef()) t126907 = TX(119); Value rim4_58972 = t126907; 
(void)({ const Value t126908 = P15_58968; ({ const Value t126909[] = {({ const Value t126910[] = {x_58969, y_58970, r4_58971}; call(G.ell_805, undefined, t126910, uint32_t(3)); }), TX(70)}; invoke(t126908, NM(116), SITE(79498), t126909, uint32_t(2)); }); });
(void)({ const Value t126911 = P15_58968; ({ const Value t126912[] = {({ const Value t126913[] = {x_58969, y_58970, r4_58971}; call(G.ell_805, undefined, t126913, uint32_t(3)); }), Value(1.0), rim4_58972, Value(1.0)}; invoke(t126911, NM(117), SITE(79499), t126912, uint32_t(4)); }); });
for (Walk t126914(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t126914.next();) { Value q2_58973 = t126914.now();
(void)({ const Value t126915 = P15_58968; ({ const Value t126916[] = {glue({TX(89), Value(((num(x_58969) - (num(r4_58971) * std::sqrt((1.0 - (num(q2_58973) * num(q2_58973)))))) + 0.8)), TX(1), add(y_58970, Value((num(q2_58973) * num(r4_58971)))), TX(69), Value((num(add(x_58969, Value((num(r4_58971) * std::sqrt((1.0 - (num(q2_58973) * num(q2_58973)))))))) - 0.8)), TX(1), add(y_58970, Value((num(q2_58973) * num(r4_58971))))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126915, NM(117), SITE(79500), t126916, uint32_t(4)); }); });
}
(void)({ const Value t126917 = P15_58968; ({ const Value t126918[] = {glue({TX(89), x_58969, TX(1), Value(((num(y_58970) - num(r4_58971)) + 1.0)), TX(2726), Value(((2.0 * num(r4_58971)) - 2.0))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126917, NM(117), SITE(79501), t126918, uint32_t(4)); }); });
return undefined;
}
// rear 28629
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59040 = c[0]; 
Value D11_59041 = ({ const Value t127440[] = {G.B19_817}; call(G.sym_803, undefined, t127440, uint32_t(1)); });
(void)({ const Value t127441 = P15_59040; ({ const Value t127442[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127441, NM(150), SITE(79717), t127442, uint32_t(3)); }); });
(void)({ const Value t127443[] = {P15_59040, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127443, uint32_t(4)); });
(void)({ const Value t127444 = P15_59040; ({ const Value t127445[] = {TX(9107), TX(128)}; invoke(t127444, NM(116), SITE(79718), t127445, uint32_t(2)); }); });
(void)({ const Value t127446 = P15_59040; ({ const Value t127447[] = {D11_59041}; invoke(t127446, NM(116), SITE(79719), t127447, uint32_t(1)); }); });
(void)({ const Value t127448[] = {P15_59040, D11_59041, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127448, uint32_t(5)); });
(void)({ const Value t127449[] = {P15_59040, D11_59041, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127449, uint32_t(7)); });
(void)({ const Value t127450[] = {P15_59040, D11_59041, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127450, uint32_t(7)); });
Value W9_59042 = TX(9108);
(void)({ const Value t127451[] = {P15_59040, W9_59042, TX(9109), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127451, uint32_t(5)); });
(void)({ const Value t127452 = P15_59040; ({ const Value t127453[] = {W9_59042, Value(0.45), TX(123), Value(0.6)}; invoke(t127452, NM(117), SITE(79720), t127453, uint32_t(4)); }); });
(void)({ const Value t127454 = P15_59040; ({ const Value t127455[] = {({ const Value t127456[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127456, uint32_t(4)); }), TX(70)}; invoke(t127454, NM(116), SITE(79721), t127455, uint32_t(2)); }); });
(void)({ const Value t127457 = P15_59040; ({ const Value t127458[] = {TX(9110), Value(1.2), TX(70), Value(1.0)}; invoke(t127457, NM(117), SITE(79722), t127458, uint32_t(4)); }); });
(void)({ const Value t127459 = P15_59040; ({ const Value t127460[] = {TX(9111), Value(0.8), TX(70), Value(1.0)}; invoke(t127459, NM(117), SITE(79723), t127460, uint32_t(4)); }); });
(void)({ const Value t127461 = P15_59040; ({ const Value t127462[] = {TX(9112), Value(0.4), TX(123), Value(0.5)}; invoke(t127461, NM(117), SITE(79724), t127462, uint32_t(4)); }); });
(void)({ const Value t127463 = P15_59040; ({ const Value t127464[] = {TX(9113), Value(0.5), TX(123), Value(0.7)}; invoke(t127463, NM(128), SITE(79725), t127464, uint32_t(4)); }); });
(void)({ const Value t127465 = P15_59040; ({ const Value t127466[] = {TX(9114), Value(0.55), TX(123), Value(0.85)}; invoke(t127465, NM(128), SITE(79726), t127466, uint32_t(4)); }); });
(void)({ const Value t127467 = P15_59040; ({ const Value t127468[] = {TX(9115), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127467, NM(135), SITE(79727), t127468, uint32_t(4)); }); });
Value H7_59043 = ({ const Value t127469[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127469, uint32_t(5)); });
(void)({ const Value t127470 = P15_59040; ({ const Value t127471[] = {H7_59043, TX(281), Value(0.7)}; invoke(t127470, NM(116), SITE(79728), t127471, uint32_t(3)); }); });
(void)({ const Value t127472 = P15_59040; ({ const Value t127473[] = {H7_59043, Value(0.4), TX(123), Value(0.7)}; invoke(t127472, NM(117), SITE(79729), t127473, uint32_t(4)); }); });
(void)({ const Value t127474 = P15_59040; ({ const Value t127475[] = {({ const Value t127476[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127476, uint32_t(5)); }), TX(70)}; invoke(t127474, NM(116), SITE(79730), t127475, uint32_t(2)); }); });
(void)({ const Value t127477 = P15_59040; ({ const Value t127478[] = {({ const Value t127479[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127479, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127477, NM(116), SITE(79731), t127478, uint32_t(3)); }); });
(void)({ const Value t127480 = P15_59040; ({ const Value t127481[] = {TX(9116), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127480, NM(127), SITE(79732), t127481, uint32_t(4)); }); });
Value L5_59044 = TX(9117);
(void)({ const Value t127482 = P15_59040; ({ const Value t127483[] = {L5_59044, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127482, NM(129), SITE(79733), t127483, uint32_t(2)); }); });
(void)({ const Value t127484 = P15_59040; ({ const Value t127485[] = {TX(60), TX(9118), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127484, NM(133), SITE(79734), t127485, uint32_t(3)); }); });
(void)({ const Value t127486 = P15_59040; ({ const Value t127487[] = {TX(143), TX(9119), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127486, NM(133), SITE(79735), t127487, uint32_t(3)); }); });
(void)({ const Value t127488 = P15_59040; ({ const Value t127489[] = {TX(144), TX(9120), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127488, NM(133), SITE(79736), t127489, uint32_t(3)); }); });
(void)({ const Value t127490 = P15_59040; ({ const Value t127491[] = {TX(9121), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127490, NM(129), SITE(79737), t127491, uint32_t(3)); }); });
for (Walk t127492(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127492.next();) { Value y_59048 = t127492.now();
(void)({ const Value t127493 = P15_59040; ({ const Value t127494[] = {glue({TX(89), Value(((less(y_59048, Value(80.0), 0) && less(y_59048, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_59048, TX(69), Value((79.6 - (Jmax(0.0, (num(y_59048) - 76.0)) * 0.45))), TX(1), y_59048}), Value(0.3), TX(6946), Value(0.55)}; invoke(t127493, NM(128), SITE(79738), t127494, uint32_t(4)); }); });
}
(void)({ const Value t127495 = P15_59040; ({ const Value t127496[] = {TX(9122), Value(0.25), TX(129), Value(0.8)}; invoke(t127495, NM(128), SITE(79739), t127496, uint32_t(4)); }); });
(void)({ const Value t127497 = P15_59040; ({ const Value t127498[] = {L5_59044, Value(0.45), TX(123), Value(0.8)}; invoke(t127497, NM(128), SITE(79740), t127498, uint32_t(4)); }); });
(void)({ const Value t127499 = P15_59040; ({ const Value t127500[] = {TX(9123), Value(0.5), TX(123), Value(0.75)}; invoke(t127499, NM(128), SITE(79741), t127500, uint32_t(4)); }); });
Value S44_59045 = TX(9124);
(void)({ const Value t127501 = P15_59040; ({ const Value t127502[] = {S44_59045, TX(119)}; invoke(t127501, NM(129), SITE(79742), t127502, uint32_t(2)); }); });
(void)({ const Value t127503 = P15_59040; ({ const Value t127504[] = {S44_59045, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127503, NM(135), SITE(79743), t127504, uint32_t(4)); }); });
(void)({ const Value t127505 = P15_59040; ({ const Value t127506[] = {S44_59045, Value(0.4), TX(123), Value(0.8)}; invoke(t127505, NM(128), SITE(79744), t127506, uint32_t(4)); }); });
Value N8_59046 = TX(9125);
(void)({ const Value t127507 = P15_59040; ({ const Value t127508[] = {N8_59046, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t127507, NM(127), SITE(79745), t127508, uint32_t(4)); }); });
(void)({ const Value t127509 = P15_59040; ({ const Value t127510[] = {N8_59046, Value(0.35), TX(123), Value(0.4)}; invoke(t127509, NM(117), SITE(79746), t127510, uint32_t(4)); }); });
(void)({ const Value t127511 = P15_59040; ({ const Value t127512[] = {({ const Value t127513[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127513, uint32_t(5)); }), TX(70)}; invoke(t127511, NM(116), SITE(79747), t127512, uint32_t(2)); }); });
(void)({ const Value t127514 = P15_59040; ({ const Value t127515[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127514, NM(136), SITE(79748), t127515, uint32_t(4)); }); });
Value U2_59047 = ({ const Value t127516[] = {TX(9126)}; call(G.sym_803, undefined, t127516, uint32_t(1)); });
(void)({ const Value t127517 = P15_59040; ({ const Value t127518[] = {U2_59047, TX(119)}; invoke(t127517, NM(116), SITE(79749), t127518, uint32_t(2)); }); });
(void)({ const Value t127519 = P15_59040; ({ const Value t127520[] = {U2_59047, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127519, NM(127), SITE(79750), t127520, uint32_t(4)); }); });
(void)({ const Value t127521 = P15_59040; ({ const Value t127522[] = {TX(9127), TX(70)}; invoke(t127521, NM(116), SITE(79751), t127522, uint32_t(2)); }); });
return undefined;
}
// draw 28765
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59064 = c[0]; 
Value o_59065 = ({ const Value t127670[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127670, uint32_t(3)); });
(void)({ const Value t127671 = P15_59064; ({ const Value t127672[] = {o_59065, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127671, NM(117), SITE(79811), t127672, uint32_t(4)); }); });
(void)({ const Value t127673 = P15_59064; ({ const Value t127674[] = {({ const Value t127675[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127675, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127673, NM(117), SITE(79812), t127674, uint32_t(4)); }); });
Value H7_59066 = TX(9165);
(void)({ const Value t127676 = P15_59064; ({ const Value t127677[] = {H7_59066, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127676, NM(116), SITE(79813), t127677, uint32_t(2)); }); });
(void)({ const Value t127678 = P15_59064; ({ const Value t127679[] = {H7_59066, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127678, NM(127), SITE(79814), t127679, uint32_t(4)); }); });
(void)({ const Value t127680 = P15_59064; ({ const Value t127681[] = {H7_59066, Value(0.4), TX(70), Value(0.7)}; invoke(t127680, NM(117), SITE(79815), t127681, uint32_t(4)); }); });
(void)({ const Value t127682 = P15_59064; ({ const Value t127683[] = {TX(9166), Value(0.4), TX(70), Value(0.6)}; invoke(t127682, NM(117), SITE(79816), t127683, uint32_t(4)); }); });
(void)({ const Value t127684 = P15_59064; ({ const Value t127685[] = {({ const Value t127686[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127686, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127684, NM(116), SITE(79817), t127685, uint32_t(3)); }); });
(void)({ const Value t127687 = P15_59064; ({ const Value t127688[] = {({ const Value t127689[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127689, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127687, NM(116), SITE(79818), t127688, uint32_t(2)); }); });
return undefined;
}
// dash 29360
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59187 = c[0]; 
(void)({ const Value t128689 = P15_59187; ({ const Value t128690[] = {TX(9385), Value(1.6), TX(70), Value(1.0)}; invoke(t128689, NM(117), SITE(80214), t128690, uint32_t(4)); }); });
(void)({ const Value t128691 = P15_59187; ({ const Value t128692[] = {TX(9386), Value(0.7), TX(152), Value(0.95)}; invoke(t128691, NM(117), SITE(80215), t128692, uint32_t(4)); }); });
(void)({ const Value t128693 = P15_59187; ({ const Value t128694[] = {TX(9387), Value(0.7), TX(152), Value(0.95)}; invoke(t128693, NM(117), SITE(80216), t128694, uint32_t(4)); }); });
(void)({ const Value t128695 = P15_59187; ({ const Value t128696[] = {TX(9388), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128695, NM(116), SITE(80217), t128696, uint32_t(2)); }); });
(void)({ const Value t128697 = P15_59187; ({ const Value t128698[] = {TX(9389), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128697, NM(127), SITE(80218), t128698, uint32_t(4)); }); });
(void)({ const Value t128699 = P15_59187; ({ const Value t128700[] = {({ const Value t128701[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128701, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128699, NM(116), SITE(80219), t128700, uint32_t(2)); }); });
(void)({ const Value t128702 = P15_59187; ({ const Value t128703[] = {({ const Value t128704[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128704, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128702, NM(117), SITE(80220), t128703, uint32_t(4)); }); });
(void)({ const Value t128705[] = {P15_59187, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128705, uint32_t(5)); });
(void)({ const Value t128706 = P15_59187; ({ const Value t128707[] = {({ const Value t128708[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128708, uint32_t(5)); }), TX(70)}; invoke(t128706, NM(116), SITE(80221), t128707, uint32_t(2)); }); });
(void)({ const Value t128709 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128710[] = {Value(function(w8901, "", 2, {P15_59187}, 2))}; invoke(t128709, NM(21), SITE(80222), t128710, uint32_t(1)); }); });
(void)({ const Value t128711 = P15_59187; ({ const Value t128712[] = {({ const Value t128713[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128713, uint32_t(5)); }), TX(70)}; invoke(t128711, NM(116), SITE(80223), t128712, uint32_t(2)); }); });
(void)({ const Value t128714 = P15_59187; ({ const Value t128715[] = {({ const Value t128716[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128716, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128714, NM(116), SITE(80224), t128715, uint32_t(2)); }); });
for (Walk t128717(listed({Value(37.8), Value(56.2)})); t128717.next();) { Value x_59192 = t128717.now();
(void)({ const Value t128718 = P15_59187; ({ const Value t128719[] = {({ const Value t128720[] = {x_59192, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128720, uint32_t(3)); }), TX(152)}; invoke(t128718, NM(116), SITE(80225), t128719, uint32_t(2)); }); });
}
Value H7_59188 = TX(9390);
(void)({ const Value t128721 = P15_59187; ({ const Value t128722[] = {H7_59188, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128721, NM(116), SITE(80226), t128722, uint32_t(2)); }); });
(void)({ const Value t128723 = P15_59187; ({ const Value t128724[] = {H7_59188, Value(0.5), TX(70), Value(0.8)}; invoke(t128723, NM(117), SITE(80227), t128724, uint32_t(4)); }); });
(void)({ const Value t128725 = P15_59187; ({ const Value t128726[] = {TX(9391), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128725, NM(116), SITE(80228), t128726, uint32_t(2)); }); });
(void)({ const Value t128727 = P15_59187; ({ const Value t128728[] = {TX(9392)}; invoke(t128727, NM(116), SITE(80229), t128728, uint32_t(1)); }); });
(void)({ const Value t128729 = P15_59187; ({ const Value t128730[] = {TX(9392), TX(281), Value(0.6)}; invoke(t128729, NM(116), SITE(80230), t128730, uint32_t(3)); }); });
(void)({ const Value t128731 = P15_59187; ({ const Value t128732[] = {TX(9393), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128731, NM(117), SITE(80231), t128732, uint32_t(4)); }); });
(void)({ const Value t128733[] = {P15_59187, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128733, uint32_t(5)); });
return undefined;
}
// rear 29564
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59227 = c[0]; 
Value D11_59228 = ({ const Value t129031[] = {G.B23_829}; call(G.sym_803, undefined, t129031, uint32_t(1)); }); Value T6_59229 = (truthy(get(get(P15_59227, NM(171), SITE(80354)), NM(328), SITE(80355))) ? TX(165) : TX(120));
(void)({ const Value t129032 = P15_59227; ({ const Value t129033[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t129032, NM(150), SITE(80356), t129033, uint32_t(3)); }); });
(void)({ const Value t129034 = P15_59227; ({ const Value t129035[] = {TX(9468), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t129034, NM(116), SITE(80357), t129035, uint32_t(2)); }); });
(void)({ const Value t129036 = P15_59227; ({ const Value t129037[] = {TX(9469), Value(0.5), TX(129), Value(0.7)}; invoke(t129036, NM(117), SITE(80358), t129037, uint32_t(4)); }); });
(void)({ const Value t129038 = P15_59227; ({ const Value t129039[] = {D11_59228, T6_59229}; invoke(t129038, NM(116), SITE(80359), t129039, uint32_t(2)); }); });
(void)f8909(D11_59228, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_59227);
(void)({ const Value t129040 = P15_59227; ({ const Value t129041[] = {TX(9470), TX(70), Value(0.6)}; invoke(t129040, NM(116), SITE(80360), t129041, uint32_t(3)); }); });
(void)({ const Value t129042 = P15_59227; ({ const Value t129043[] = {TX(9471), TX(120)}; invoke(t129042, NM(129), SITE(80361), t129043, uint32_t(2)); }); });
(void)({ const Value t129044 = P15_59227; ({ const Value t129045[] = {TX(9471), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129044, NM(135), SITE(80362), t129045, uint32_t(4)); }); });
(void)({ const Value t129046 = P15_59227; ({ const Value t129047[] = {TX(9472), Value(0.4), TX(70), Value(0.4)}; invoke(t129046, NM(128), SITE(80363), t129047, uint32_t(4)); }); });
Value C7_59231 = TX(9473);
(void)({ const Value t129048 = P15_59227; ({ const Value t129049[] = {C7_59231, TX(120)}; invoke(t129048, NM(129), SITE(80364), t129049, uint32_t(2)); }); });
(void)({ const Value t129050 = P15_59227; ({ const Value t129051[] = {TX(9474), T6_59229}; invoke(t129050, NM(129), SITE(80365), t129051, uint32_t(2)); }); });
(void)({ const Value t129052 = P15_59227; ({ const Value t129053[] = {C7_59231, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t129052, NM(135), SITE(80366), t129053, uint32_t(4)); }); });
(void)({ const Value t129054 = P15_59227; ({ const Value t129055[] = {TX(9475), TX(70)}; invoke(t129054, NM(129), SITE(80367), t129055, uint32_t(2)); }); });
{ double i_59239 = 0.0;
for (; (i_59239 < 4.0); (i_59239 = (i_59239 + 1.0))) {
(void)({ const Value t129057 = P15_59227; ({ const Value t129058[] = {glue({TX(89), Value((62.6 - i_59239)), TX(1), Value((55.6 - (i_59239 * 7.0))), TX(9476)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129057, NM(128), SITE(80368), t129058, uint32_t(4)); }); });
} }
(void)({ const Value t129059 = P15_59227; ({ const Value t129060[] = {C7_59231, Value(0.4), TX(123), Value(0.7)}; invoke(t129059, NM(128), SITE(80369), t129060, uint32_t(4)); }); });
Value O2_59232 = TX(9477);
(void)({ const Value t129061 = P15_59227; ({ const Value t129062[] = {O2_59232, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t129061, NM(116), SITE(80370), t129062, uint32_t(2)); }); });
(void)({ const Value t129063 = P15_59227; ({ const Value t129064[] = {O2_59232, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(129), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t129063, NM(127), SITE(80371), t129064, uint32_t(4)); }); });
(void)({ const Value t129065 = P15_59227; ({ const Value t129066[] = {TX(9478), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t129065, NM(116), SITE(80372), t129066, uint32_t(2)); }); });
(void)({ const Value t129067 = P15_59227; ({ const Value t129068[] = {({ const Value t129069[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t129069, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t129067, NM(116), SITE(80373), t129068, uint32_t(2)); }); });
(void)({ const Value t129070 = P15_59227; ({ const Value t129071[] = {({ const Value t129072[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t129072, uint32_t(3)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t129070, NM(117), SITE(80374), t129071, uint32_t(4)); }); });
(void)({ const Value t129073 = P15_59227; ({ const Value t129074[] = {({ const Value t129075[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_805, undefined, t129075, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t129073, NM(116), SITE(80375), t129074, uint32_t(2)); }); });
(void)({ const Value t129076 = P15_59227; ({ const Value t129077[] = {TX(9479), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t129076, NM(128), SITE(80376), t129077, uint32_t(4)); }); });
(void)({ const Value t129078 = P15_59227; ({ const Value t129079[] = {TX(9480), Value(0.4), TX(152), Value(0.6)}; invoke(t129078, NM(128), SITE(80377), t129079, uint32_t(4)); }); });
(void)({ const Value t129080 = P15_59227; ({ const Value t129081[] = {TX(9481), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t129080, NM(128), SITE(80378), t129081, uint32_t(4)); }); });
(void)({ const Value t129082 = P15_59227; ({ const Value t129083[] = {TX(9482), TX(152)}; invoke(t129082, NM(116), SITE(80379), t129083, uint32_t(2)); }); });
(void)({ const Value t129084 = P15_59227; ({ const Value t129085[] = {TX(9483), Value(0.4), TX(123), Value(0.7)}; invoke(t129084, NM(117), SITE(80380), t129085, uint32_t(4)); }); });
(void)({ const Value t129086 = P15_59227; ({ const Value t129087[] = {({ const Value t129088[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box5_806, undefined, t129088, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129086, NM(129), SITE(80381), t129087, uint32_t(2)); }); });
(void)({ const Value t129089 = P15_59227; ({ const Value t129090[] = {TX(143), ({ const Value t129091[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box5_806, undefined, t129091, uint32_t(5)); })}; invoke(t129089, NM(133), SITE(80382), t129090, uint32_t(2)); }); });
(void)({ const Value t129092 = P15_59227; ({ const Value t129093[] = {({ const Value t129094[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box5_806, undefined, t129094, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129092, NM(129), SITE(80383), t129093, uint32_t(2)); }); });
(void)({ const Value t129095 = P15_59227; ({ const Value t129096[] = {TX(60), ({ const Value t129097[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box5_806, undefined, t129097, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t129095, NM(133), SITE(80384), t129096, uint32_t(3)); }); });
(void)({ const Value t129098 = P15_59227; ({ const Value t129099[] = {({ const Value t129100[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t129100, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129098, NM(116), SITE(80385), t129099, uint32_t(2)); }); });
(void)({ const Value t129101 = P15_59227; ({ const Value t129102[] = {TX(287), ({ const Value t129103[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t129103, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t129101, NM(133), SITE(80386), t129102, uint32_t(3)); }); });
if (!truthy(get(get(P15_59227, NM(171), SITE(80387)), NM(1189), SITE(80388)))) {
{
(void)({ const Value t129104 = P15_59227; ({ const Value t129105[] = {TX(9484), Value(1.6), TX(70), Value(1.0)}; invoke(t129104, NM(128), SITE(80389), t129105, uint32_t(4)); }); });
(void)({ const Value t129106 = P15_59227; ({ const Value t129107[] = {TX(9485), Value(0.35), TX(129), Value(0.8)}; invoke(t129106, NM(128), SITE(80390), t129107, uint32_t(4)); }); });
Value W9_59240 = TX(9486);
(void)({ const Value t129108 = P15_59227; ({ const Value t129109[] = {W9_59240, TX(120)}; invoke(t129108, NM(116), SITE(80391), t129109, uint32_t(2)); }); });
(void)({ const Value t129110 = P15_59227; ({ const Value t129111[] = {W9_59240, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.8), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t129110, NM(127), SITE(80392), t129111, uint32_t(4)); }); });
(void)({ const Value t129112 = P15_59227; ({ const Value t129113[] = {W9_59240, Value(0.4), TX(123), Value(0.7)}; invoke(t129112, NM(117), SITE(80393), t129113, uint32_t(4)); }); });
(void)({ const Value t129114 = P15_59227; ({ const Value t129115[] = {TX(9487), Value(0.4), TX(123), Value(0.4)}; invoke(t129114, NM(117), SITE(80394), t129115, uint32_t(4)); }); });
for (Walk t129116(listed({Value(1.0), Value((-1.0))})); t129116.next();) { Value s2_59241 = t129116.now();
{
(void)({ const Value t129117 = P15_59227; ({ const Value t129118[] = {glue({TX(89), Value((num(s2_59241) * 90.6)), TX(9488), Value((num(s2_59241) * 93.0)), TX(9488), Value((num(s2_59241) * 93.0)), TX(9489), Value((num(s2_59241) * 90.6)), TX(9490)}), TX(120)}; invoke(t129117, NM(116), SITE(80395), t129118, uint32_t(2)); }); });
(void)({ const Value t129119 = P15_59227; ({ const Value t129120[] = {glue({TX(89), Value((num(s2_59241) * 90.6)), TX(9488), Value((num(s2_59241) * 93.0)), TX(9488), Value((num(s2_59241) * 93.0)), TX(9489), Value((num(s2_59241) * 90.6)), TX(9490)}), TX(281), Value(0.3)}; invoke(t129119, NM(116), SITE(80396), t129120, uint32_t(3)); }); });
(void)({ const Value t129121 = P15_59227; ({ const Value t129122[] = {glue({TX(89), Value((num(s2_59241) * 90.6)), TX(9488), Value((num(s2_59241) * 93.0)), TX(9488), Value((num(s2_59241) * 93.0)), TX(9489), Value((num(s2_59241) * 90.6)), TX(9490)}), Value(0.35), TX(123), Value(0.7)}; invoke(t129121, NM(117), SITE(80397), t129122, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t129123 = P15_59227; ({ const Value t129124[] = {TX(9491), TX(120)}; invoke(t129123, NM(129), SITE(80398), t129124, uint32_t(2)); }); });
(void)({ const Value t129125 = P15_59227; ({ const Value t129126[] = {TX(9492), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129125, NM(129), SITE(80399), t129126, uint32_t(2)); }); });
return undefined;
}
// arc 29853
Value w8940(const Call& c) { (void)c;     Value x_59401 = c[0]; Value y_59402 = c[1]; Value r4_59403 = c[2]; Value R6_59404 = c[3]; Value a2_59405 = c[4]; Value b_59406 = c[5]; 
double n3_59408 = Jmax(2.0, std::ceil((std::fabs((num(b_59406) - num(a2_59405))) / 8.0))); Value o_59409 = Value(array());
{ double i_59412 = 0.0;
for (; (i_59412 <= n3_59408); (i_59412 = (i_59412 + 1.0))) {
(void)({ const Value t129542 = o_59409; ({ const Value t129543[] = {f8941(R6_59404, add(a2_59405, Value((({ double t129544 = (num(b_59406) - num(a2_59405)); (t129544 * i_59412); }) / n3_59408))), x_59401, y_59402)}; invoke(t129542, NM(2), SITE(80559), t129543, uint32_t(1)); }); });
} }
{ double i_59413 = n3_59408;
for (; (i_59413 >= 0.0); (i_59413 = (i_59413 - 1.0))) {
(void)({ const Value t129546 = o_59409; ({ const Value t129547[] = {f8941(r4_59403, add(a2_59405, Value((({ double t129548 = (num(b_59406) - num(a2_59405)); (t129548 * i_59413); }) / n3_59408))), x_59401, y_59402)}; invoke(t129546, NM(2), SITE(80560), t129547, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129549 = o_59409; ({ const Value t129550[] = {TX(69)}; invoke(t129549, NM(17), SITE(80561), t129550, uint32_t(1)); }); })), TX(91));
}
// oil 31510
Value w8997(const Call& c) { (void)c;     Value t_59747 = c[0]; 
return Value(less(({ const Value t132413 = get(t_59747, NM(2710), SITE(81670)); truthy(t132413) ? t132413 : Value(0.0); }), Value(0.7), 0));
}
// p 32920
Value f9053(double r4_60187, double t_60188, double c2_60183, double s2_60184) { 
return glue({({ const Value t134830 = Value(((r4_60187 * c2_60183) - (t_60188 * s2_60184))); ({ const Value t134831[] = {Value(2.0)}; invoke(t134830, NM(437), SITE(82626), t134831, uint32_t(1)); }); }), TX(1), ({ const Value t134832 = Value(((r4_60187 * s2_60184) + (t_60188 * c2_60183))); ({ const Value t134833[] = {Value(2.0)}; invoke(t134832, NM(437), SITE(82627), t134833, uint32_t(1)); }); })});
}
// dash 34185
Value w9097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60447 = c[0]; 
(void)({ const Value t137236 = P15_60447; ({ const Value t137237[] = {({ const Value t137238[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box4_742, undefined, t137238, uint32_t(5)); }), TX(70)}; invoke(t137236, NM(116), SITE(83462), t137237, uint32_t(2)); }); });
(void)({ const Value t137239 = P15_60447; ({ const Value t137240[] = {({ const Value t137241[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box4_742, undefined, t137241, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137239, NM(127), SITE(83463), t137240, uint32_t(4)); }); });
(void)({ const Value t137242 = P15_60447; ({ const Value t137243[] = {({ const Value t137244[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t137244, uint32_t(4)); }), TX(70)}; invoke(t137242, NM(116), SITE(83464), t137243, uint32_t(2)); }); });
Value T6_60448 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_60449 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_60450 = ({ const Value t137245[] = {TX(11045)}; call(G.shut_739, undefined, t137245, uint32_t(1)); });
(void)({ const Value t137246 = P15_60447; ({ const Value t137247[] = {d_60450, K2_60449}; invoke(t137246, NM(116), SITE(83465), t137247, uint32_t(2)); }); });
(void)({ const Value t137248 = P15_60447; ({ const Value t137249[] = {d_60450, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t137248, NM(127), SITE(83466), t137249, uint32_t(4)); }); });
for (Walk t137250(listed({Value(58.0), Value(78.0), Value(98.0)})); t137250.next();) { Value x_60454 = t137250.now();
{
(void)({ const Value t137251 = P15_60447; ({ const Value t137252[] = {({ const Value t137253[] = {x_60454, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box4_742, undefined, t137253, uint32_t(5)); }), TX(70)}; invoke(t137251, NM(116), SITE(83467), t137252, uint32_t(2)); }); });
(void)({ const Value t137254 = P15_60447; ({ const Value t137255[] = {glue({TX(89), x_60454, TX(11046), add(x_60454, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t137254, NM(117), SITE(83468), t137255, uint32_t(4)); }); });
}
}
Value L5_60451 = ({ const Value t137256[] = {TX(11047)}; call(G.shut_739, undefined, t137256, uint32_t(1)); });
(void)({ const Value t137257 = P15_60447; ({ const Value t137258[] = {L5_60451, T6_60448}; invoke(t137257, NM(116), SITE(83469), t137258, uint32_t(2)); }); });
(void)({ const Value t137259 = P15_60447; ({ const Value t137260[] = {L5_60451, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137259, NM(127), SITE(83470), t137260, uint32_t(4)); }); });
(void)({ const Value t137261 = P15_60447; ({ const Value t137262[] = {({ const Value t137263[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box4_742, undefined, t137263, uint32_t(5)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137261, NM(117), SITE(83471), t137262, uint32_t(4)); }); });
(void)({ const Value t137264 = P15_60447; ({ const Value t137265[] = {TX(11048), Value(0.5), TX(70), Value(0.7)}; invoke(t137264, NM(117), SITE(83472), t137265, uint32_t(4)); }); });
(void)({ const Value t137266[] = {P15_60447, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t137266, uint32_t(7)); });
(void)({ const Value t137267 = P15_60447; ({ const Value t137268[] = {({ const Value t137269[] = {TX(11049)}; call(G.shut_739, undefined, t137269, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t137267, NM(116), SITE(83473), t137268, uint32_t(2)); }); });
(void)({ const Value t137270 = P15_60447; ({ const Value t137271[] = {({ const Value t137272[] = {TX(11050)}; call(G.shut_739, undefined, t137272, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t137270, NM(116), SITE(83474), t137271, uint32_t(2)); }); });
(void)({ const Value t137273 = P15_60447; ({ const Value t137274[] = {({ const Value t137275[] = {TX(11051)}; call(G.shut_739, undefined, t137275, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_60448})})}; invoke(t137273, NM(127), SITE(83475), t137274, uint32_t(4)); }); });
(void)({ const Value t137276[] = {P15_60447, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_750, undefined, t137276, uint32_t(7)); });
Value H7_60452 = ({ const Value t137277[] = {TX(11052)}; call(G.shut_739, undefined, t137277, uint32_t(1)); });
(void)({ const Value t137278 = P15_60447; ({ const Value t137279[] = {H7_60452, K2_60449}; invoke(t137278, NM(116), SITE(83476), t137279, uint32_t(2)); }); });
(void)({ const Value t137280 = P15_60447; ({ const Value t137281[] = {H7_60452, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t137280, NM(127), SITE(83477), t137281, uint32_t(4)); }); });
(void)({ const Value t137282 = P15_60447; ({ const Value t137283[] = {({ const Value t137284[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137284, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t137282, NM(116), SITE(83478), t137283, uint32_t(2)); }); });
(void)({ const Value t137285 = P15_60447; ({ const Value t137286[] = {({ const Value t137287[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box4_742, undefined, t137287, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t137285, NM(117), SITE(83479), t137286, uint32_t(4)); }); });
(void)({ const Value t137288 = P15_60447; ({ const Value t137289[] = {({ const Value t137290[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137290, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137288, NM(117), SITE(83480), t137289, uint32_t(4)); }); });
(void)({ const Value t137291 = P15_60447; ({ const Value t137292[] = {({ const Value t137293[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137293, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137291, NM(116), SITE(83481), t137292, uint32_t(2)); }); });
(void)({ const Value t137294 = P15_60447; ({ const Value t137295[] = {({ const Value t137296[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137296, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137294, NM(116), SITE(83482), t137295, uint32_t(2)); }); });
for (Walk t137297(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t137297.next();) { const Value t137298 = listOf(t137297.now()); Value x_60455 = element(t137298, 0.0); Value c2_60456 = element(t137298, 1.0);
(void)({ const Value t137299 = P15_60447; ({ const Value t137300[] = {({ const Value t137301[] = {x_60455, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t137301, uint32_t(5)); }), c2_60456, Value(0.75)}; invoke(t137299, NM(116), SITE(83483), t137300, uint32_t(3)); }); });
}
(void)({ const Value t137302 = P15_60447; ({ const Value t137303[] = {({ const Value t137304[] = {TX(11053)}; call(G.shut_739, undefined, t137304, uint32_t(1)); }), T6_60448}; invoke(t137302, NM(116), SITE(83484), t137303, uint32_t(2)); }); });
(void)({ const Value t137305 = P15_60447; ({ const Value t137306[] = {({ const Value t137307[] = {TX(11053)}; call(G.shut_739, undefined, t137307, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137305, NM(127), SITE(83485), t137306, uint32_t(4)); }); });
for (Walk t137308(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t137308.next();) { const Value t137309 = listOf(t137308.now()); Value k_60457 = element(t137309, 0.0); Value c2_60458 = element(t137309, 1.0);
(void)({ const Value t137310 = P15_60447; ({ const Value t137311[] = {({ const Value t137312[] = {k_60457, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137312, uint32_t(5)); }), c2_60458}; invoke(t137310, NM(116), SITE(83486), t137311, uint32_t(2)); }); });
}
(void)({ const Value t137313 = P15_60447; ({ const Value t137314[] = {({ const Value t137315[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t137315, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137313, NM(116), SITE(83487), t137314, uint32_t(2)); }); });
(void)({ const Value t137316 = P15_60447; ({ const Value t137317[] = {({ const Value t137318[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t137318, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t137316, NM(116), SITE(83488), t137317, uint32_t(3)); }); });
for (Walk t137319(listed({Value(50.6), Value(65.4)})); t137319.next();) { Value x_60459 = t137319.now();
(void)({ const Value t137320 = P15_60447; ({ const Value t137321[] = {({ const Value t137322[] = {x_60459, Value((-41.4)), Value(1.3)}; call(G.ov4_741, undefined, t137322, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137320, NM(116), SITE(83489), t137321, uint32_t(2)); }); });
}
Value C7_60453 = ({ const Value t137323[] = {TX(11054)}; call(G.shut_739, undefined, t137323, uint32_t(1)); });
(void)({ const Value t137324 = P15_60447; ({ const Value t137325[] = {C7_60453, T6_60448}; invoke(t137324, NM(116), SITE(83490), t137325, uint32_t(2)); }); });
(void)({ const Value t137326 = P15_60447; ({ const Value t137327[] = {C7_60453, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137326, NM(127), SITE(83491), t137327, uint32_t(4)); }); });
(void)({ const Value t137328 = P15_60447; ({ const Value t137329[] = {({ const Value t137330[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box4_742, undefined, t137330, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137328, NM(116), SITE(83492), t137329, uint32_t(2)); }); });
{ double k_60460 = 0.0;
for (; (k_60460 < 5.0); (k_60460 = (k_60460 + 1.0))) {
(void)({ const Value t137332 = P15_60447; ({ const Value t137333[] = {({ const Value t137334[] = {Value((49.8 + (k_60460 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137334, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t137332, NM(116), SITE(83493), t137333, uint32_t(2)); }); });
} }
(void)({ const Value t137335 = P15_60447; ({ const Value t137336[] = {({ const Value t137337[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137337, uint32_t(4)); }), TX(128)}; invoke(t137335, NM(116), SITE(83494), t137336, uint32_t(2)); }); });
(void)({ const Value t137338 = P15_60447; ({ const Value t137339[] = {({ const Value t137340[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137340, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137338, NM(117), SITE(83495), t137339, uint32_t(4)); }); });
for (Walk t137341(listed({Value(52.4), Value(56.0), Value(59.6)})); t137341.next();) { Value x_60461 = t137341.now();
(void)({ const Value t137342 = P15_60447; ({ const Value t137343[] = {glue({TX(89), x_60461, TX(11055)}), Value(1.1), TX(70), Value(1.0)}; invoke(t137342, NM(117), SITE(83496), t137343, uint32_t(4)); }); });
}
(void)({ const Value t137344 = P15_60447; ({ const Value t137345[] = {TX(11056), Value(0.9), TX(70), Value(1.0)}; invoke(t137344, NM(117), SITE(83497), t137345, uint32_t(4)); }); });
(void)({ const Value t137346 = P15_60447; ({ const Value t137347[] = {TX(11057), Value(1.1), TX(116), Value(1.0)}; invoke(t137346, NM(117), SITE(83498), t137347, uint32_t(4)); }); });
(void)({ const Value t137348 = P15_60447; ({ const Value t137349[] = {({ const Value t137350[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_741, undefined, t137350, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t137348, NM(127), SITE(83499), t137349, uint32_t(4)); }); });
return undefined;
}
// bonnet 34983
Value w9128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60654 = c[0]; 
for (Walk t138694(listed({Value(1.0), Value((-1.0))})); t138694.next();) { Value s2_60656 = t138694.now();
{
(void)({ const Value t138695[] = {P15_60654, Value((num(s2_60656) * 14.0)), Value((-15.0)), Value((num(s2_60656) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138695, uint32_t(6)); });
(void)({ const Value t138696[] = {P15_60654, Value((num(s2_60656) * 15.0)), Value((-21.0)), Value((num(s2_60656) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138696, uint32_t(6)); });
Value T6_60657 = ({ const Value t138697[] = {glue({Value((num(s2_60656) * 33.0)), TX(11304), Value((num(s2_60656) * 33.0)), TX(11305), Value((num(s2_60656) * 34.4)), TX(8770), Value((num(s2_60656) * 47.0)), TX(8770), Value((num(s2_60656) * 48.4)), TX(11305), Value((num(s2_60656) * 48.4)), TX(11306)})}; call(G.shut_739, undefined, t138697, uint32_t(1)); });
(void)({ const Value t138698 = P15_60654; ({ const Value t138699[] = {T6_60657, TX(154)}; invoke(t138698, NM(116), SITE(83991), t138699, uint32_t(2)); }); });
(void)({ const Value t138700 = P15_60654; ({ const Value t138701[] = {T6_60657, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138700, NM(127), SITE(83992), t138701, uint32_t(4)); }); });
{ double y_60658 = (-42.0);
for (; (y_60658 < (-7.0)); (void)(y_60658 = (y_60658 + 2.6))) {
for (Walk t138703(listed({Value(35.4), Value(40.4)})); t138703.next();) { Value x_60659 = t138703.now();
(void)({ const Value t138704 = P15_60654; ({ const Value t138705[] = {glue({TX(89), Value((num(s2_60656) * num(x_60659))), TX(1), Value(y_60658), TX(2725), Value((num(s2_60656) * 2.5)), TX(11307), Value((num(s2_60656) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138704, NM(117), SITE(83993), t138705, uint32_t(4)); }); });
}
} }
}
}
Value N8_60655 = ({ const Value t138706[] = {TX(11308)}; call(G.half_737, undefined, t138706, uint32_t(1)); });
(void)({ const Value t138707 = P15_60654; ({ const Value t138708[] = {N8_60655, TX(120)}; invoke(t138707, NM(116), SITE(83994), t138708, uint32_t(2)); }); });
(void)({ const Value t138709 = P15_60654; ({ const Value t138710[] = {N8_60655, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138709, NM(127), SITE(83995), t138710, uint32_t(4)); }); });
(void)({ const Value t138711 = P15_60654; ({ const Value t138712[] = {N8_60655, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138711, NM(131), SITE(83996), t138712, uint32_t(4)); }); });
(void)({ const Value t138713 = P15_60654; ({ const Value t138714[] = {({ const Value t138715[] = {TX(11309)}; call(G.half_737, undefined, t138715, uint32_t(1)); }), ({ const Value t138716[] = {P15_60654}; call(G.T44_916, undefined, t138716, uint32_t(1)); })}; invoke(t138713, NM(116), SITE(83997), t138714, uint32_t(2)); }); });
(void)({ const Value t138717 = P15_60654; ({ const Value t138718[] = {({ const Value t138719[] = {TX(11309)}; call(G.half_737, undefined, t138719, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138717, NM(127), SITE(83998), t138718, uint32_t(4)); }); });
(void)({ const Value t138720 = P15_60654; ({ const Value t138721[] = {({ const Value t138722[] = {TX(11310)}; call(G.shut_739, undefined, t138722, uint32_t(1)); }), TX(70)}; invoke(t138720, NM(116), SITE(83999), t138721, uint32_t(2)); }); });
(void)({ const Value t138723 = P15_60654; ({ const Value t138724[] = {({ const Value t138725[] = {TX(11311)}; call(G.run2_740, undefined, t138725, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138723, NM(117), SITE(84000), t138724, uint32_t(4)); }); });
return undefined;
}
// draw 35322
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60917 = c[0]; Value L5_60918 = c[1]; Value X_60919 = c[2]; 
const Value t139329 = listOf(({ const Value t139328[] = {P15_60917, L5_60918, X_60919, made(SHAPE(1479), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139328, uint32_t(4)); })); Value x_60920 = element(t139329, 0.0); Value y_60921 = element(t139329, 1.0);
for (Walk t139330(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t139330.next();) { Value e_60922 = t139330.now();
{
Value d_60923 = ({ const Value t139331[] = {Value(((num(x_60920) * num(add(e_60922, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60920) * num(add(e_60922, Value(0.08)))) * 0.92)), Value((num(y_60921) - 5.0))}; call(G.two3_935, undefined, t139331, uint32_t(4)); });
if (truthy(get(get(P15_60917, NM(171), SITE(84144)), NM(655), SITE(84145)))) {
{
if (truthy(e_60922)) {
(void)({ const Value t139332[] = {P15_60917, Value(((num(x_60920) * num(e_60922)) * 1.12)), Value(((num(x_60920) * num(e_60922)) * 0.92)), Value(6.0), Value((num(y_60921) - 5.0)), Value(1.5), Value((num(x_60920) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139332, uint32_t(8)); });
} else {
(void)({ const Value t139333[] = {P15_60917, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60921) - 5.0)), Value(1.5), Value((num(x_60920) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139333, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t139334 = P15_60917; ({ const Value t139335[] = {d_60923, Value(1.5), TX(92), Value(0.24)}; invoke(t139334, NM(128), SITE(84146), t139335, uint32_t(4)); }); });
(void)({ const Value t139336[] = {P15_60917, ({ const Value t139337[] = {Value(((num(x_60920) * num(add(e_60922, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60920) * num(add(e_60922, Value(0.16)))) * 0.92)), Value((num(y_60921) - 5.0))}; call(G.two3_935, undefined, t139337, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t139336, uint32_t(4)); });
}
}
return undefined;
}
// mirror 35799
Value w9261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61351 = c[0]; 
const Value t140176 = self; needObject(t140176); Value P15_61352 = get(t140176, NM(876), SITE(84412)); Value O2_61353 = get(t140176, NM(2899), SITE(84413)); Value s2_61354 = get(t140176, NM(103), SITE(84414)); const Value t140177 = listOf(get(q2_61351, NM(81), SITE(84415))); Value u_61355 = element(t140177, 0.0); Value v_61356 = element(t140177, 1.0); const Value t140178 = listOf(get(q2_61351, NM(111), SITE(84416))); Value w_61357 = element(t140178, 0.0); Value h4_61358 = element(t140178, 1.0); Value col_61359 = ({ const Value t140179 = get(q2_61351, NM(178), SITE(84417)); truthy(t140179) ? t140179 : TX(120); }); Value k_61360 = ({ const Value t140180 = get(q2_61351, NM(68), SITE(84418)); truthy(t140180) ? t140180 : Value(0.86); }); double e_61361 = (({ double t140181 = (1.0 - num(k_61360)); (t140181 * num(add(w_61357, h4_61358))); }) / 4.0); Value a2_61362 = ({ Value t140184 = ({ const Value t140182 = get(q2_61351, NM(655), SITE(84419)); truthy(t140182) ? t140182 : TX(178); }); f365(t140184, w_61357, h4_61358, ({ const Value t140183 = get(q2_61351, NM(639), SITE(84420)); truthy(t140183) ? t140183 : Value(0.0); })); }); Value S44_61363 = Value(function(w9262, "S44", 1, {a2_61362, u_61355, v_61356, self}, 2));
if (truthy(get(q2_61351, NM(191), SITE(84421)))) {
{
Value t_61375 = ({ const Value t140185[] = {get(q2_61351, NM(191), SITE(84422))}; call(G.list2_948, undefined, t140185, uint32_t(1)); }); double low9_61376 = num(add(({ const Value t140186 = global(NM(14), SITE(84423)); ({ Arr* t140187 = array(1); spread(t140187, ({ const Value t140188 = t_61375; ({ const Value t140189[] = {Value(function(w9264, "", 1, {}, 2))}; invoke(t140188, NM(16), SITE(84424), t140189, uint32_t(1)); }); })); const Value t140187r = invoke(t140186, NM(134), SITE(84425), t140187->a, uint32_t(t140187->n)); keep(t140187); t140187r; }); }), Value(2.3))); Value us_61377 = ({ const Value t140192 = ({ const Value t140190 = t_61375; ({ const Value t140191[] = {Value(function(w9265, "", 1, {Value(low9_61376)}, 2))}; invoke(t140190, NM(70), SITE(84426), t140191, uint32_t(1)); }); }); ({ const Value t140193[] = {Value(function(w9266, "", 1, {}, 2))}; invoke(t140192, NM(16), SITE(84427), t140193, uint32_t(1)); }); }); double b0_61378 = num(({ const Value t140194 = global(NM(14), SITE(84428)); ({ Arr* t140195 = array(1); spread(t140195, us_61377); const Value t140195r = invoke(t140194, NM(134), SITE(84429), t140195->a, uint32_t(t140195->n)); keep(t140195); t140195r; }); })); double b1_61379 = num(({ const Value t140196 = global(NM(14), SITE(84430)); ({ Arr* t140197 = array(1); spread(t140197, us_61377); const Value t140197r = invoke(t140196, NM(130), SITE(84431), t140197->a, uint32_t(t140197->n)); keep(t140197); t140197r; }); })); double n3_61380 = ((b1_61379 - b0_61378) * 0.36); Value m3_61381 = add(u_61355, Value((num(({ const Value t140198[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t140200 = ({ double t140199 = (b0_61378 - num(u_61355)); (t140199 + (num(w_61357) * 0.7)); }); (t140200 / (num(w_61357) * 0.7)); }))))}; call(G.mix5_947, undefined, t140198, uint32_t(3)); })) * num(w_61357)))); double y_61382 = (num(v_61356) - (num(h4_61358) * 0.2)); Value g_61383 = ({ const Value t140201 = self; ({ const Value t140202[] = {Value(((b0_61378 + b1_61379) / 2.0))}; invoke(t140201, NM(13), SITE(84432), t140202, uint32_t(1)); }); });
Value sink_61384 = Value(function(w9267, "sink", 1, {self}, 2)); Value f3_61385 = ({ const Value t140203 = self; ({ const Value t140204[] = {listed({listed({Value(b0_61378), ({ const Value t140205[] = {Value(b0_61378)}; call(sink_61384, undefined, t140205, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_61381) - n3_61380)), Value(y_61382), Value(true)}), listed({add(m3_61381, Value(n3_61380)), Value(y_61382), Value(true)}), listed({Value(b1_61379), ({ const Value t140206[] = {Value(b1_61379)}; call(sink_61384, undefined, t140206, uint32_t(1)); }), Value(true)})})}; invoke(t140203, NM(124), SITE(84433), t140204, uint32_t(1)); }); });
(void)({ const Value t140207 = O2_61353; ({ const Value t140208[] = {f3_61385, ({ const Value t140209 = get(q2_61351, NM(270), SITE(84434)); truthy(t140209) ? t140209 : col_61359; })}; invoke(t140207, NM(116), SITE(84435), t140208, uint32_t(2)); }); });
(void)({ const Value t140210 = O2_61353; ({ const Value t140211[] = {f3_61385, Value((num(g_61383) - 1.0)), Value(y_61382), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t140210, NM(127), SITE(84436), t140211, uint32_t(4)); }); });
(void)({ const Value t140212 = O2_61353; ({ const Value t140213[] = {f3_61385, Value(0.35), TX(70), Value(0.7)}; invoke(t140212, NM(117), SITE(84437), t140213, uint32_t(4)); }); });
}
}
Value shell5_61364 = ({ const Value t140214[] = {Value(0.0)}; call(S44_61363, undefined, t140214, uint32_t(1)); });
(void)({ const Value t140215 = O2_61353; ({ const Value t140216[] = {shell5_61364, col_61359}; invoke(t140215, NM(116), SITE(84438), t140216, uint32_t(2)); }); });
(void)({ const Value t140217 = O2_61353; ({ const Value t140218[] = {shell5_61364, Value((num(v_61356) - (num(h4_61358) / 2.0))), add(v_61356, Value((num(h4_61358) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t140217, NM(127), SITE(84439), t140218, uint32_t(4)); }); });
(void)({ const Value t140219 = O2_61353; ({ const Value t140220[] = {shell5_61364, Value(0.35), TX(70), Value(0.8)}; invoke(t140219, NM(117), SITE(84440), t140220, uint32_t(4)); }); });
Value glass3_61365 = ({ const Value t140221[] = {Value(e_61361)}; call(S44_61363, undefined, t140221, uint32_t(1)); }); double lo_61366 = ((num(v_61356) - (num(h4_61358) / 2.0)) + e_61361); double hi_61367 = (num(add(v_61356, Value((num(h4_61358) / 2.0)))) - e_61361);
(void)({ const Value t140222 = O2_61353; ({ const Value t140223[] = {({ const Value t140224[] = {Value((e_61361 - 0.4))}; call(S44_61363, undefined, t140224, uint32_t(1)); }), TX(70)}; invoke(t140222, NM(116), SITE(84441), t140223, uint32_t(2)); }); });
(void)({ const Value t140225 = O2_61353; ({ const Value t140226[] = {glass3_61365, Value(lo_61366), Value(hi_61367)}; invoke(t140225, NM(148), SITE(84442), t140226, uint32_t(3)); }); });
Value B14_61368 = get(get(O2_61353, NM(171), SITE(84443)), NM(1503), SITE(84444)); Value flank4_61369 = ({ const Value t140227 = self; ({ const Value t140228[] = {listed({listed({Value((num(u_61355) - (num(w_61357) * 0.6))), Value((lo_61366 - 1.0)), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.6))), add(v_61356, Value((num(h4_61358) * 0.6))), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.46))), add(v_61356, Value((num(h4_61358) * 0.6))), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.3))), Value((num(v_61356) - (num(h4_61358) * 0.04))), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.24))), Value((lo_61366 - 1.0)), Value(true)})})}; invoke(t140227, NM(124), SITE(84445), t140228, uint32_t(1)); }); });
(void)({ Value t140230; t140230 = ({ const Value t140231 = get(get(O2_61353, NM(171), SITE(84446)), NM(2516), SITE(84447)); if (t140231.none()) goto L140229; ({ const Value t140232[] = {made(SHAPE(1503), {glass3_61365, flank4_61369, Value((num(add(u_61355, Value((num(w_61357) * 0.1)))) * num(s2_61354))), Value((num(v_61356) - (num(h4_61358) * 0.04))), w_61357, s2_61354})}; invoke(t140231, NM(2), SITE(84448), t140232, uint32_t(1)); }); }); L140229: t140230; });
Value c2_61370 = get(O2_61353, NM(186), SITE(84449));
(void)({ const Value t140233 = c2_61370; invoke(t140233, NM(35), SITE(84450), nullptr, uint32_t(0)); });
(void)({ const Value t140234 = c2_61370; ({ const Value t140235[] = {({ const Value t140236[] = {glass3_61365}; construct(global(NM(274), SITE(84451)), t140236, uint32_t(1)); })}; invoke(t140234, NM(121), SITE(84452), t140235, uint32_t(1)); }); });
Value way4_61371 = ({ const Value t140237 = self; ({ const Value t140238[] = {listed({listed({add(u_61355, Value((num(w_61357) * 0.02))), Value((lo_61366 - 1.0)), Value(true)}), listed({add(u_61355, Value((num(w_61357) * 0.17))), Value((num(v_61356) - (num(h4_61358) * 0.03))), Value(true)}), listed({add(u_61355, Value((num(w_61357) * 0.21))), Value((num(v_61356) - (num(h4_61358) * 0.03))), Value(true)}), listed({add(u_61355, Value((num(w_61357) * 0.6))), Value((lo_61366 - 1.0)), Value(true)})})}; invoke(t140237, NM(124), SITE(84453), t140238, uint32_t(1)); }); });
if (truthy(({ Value t140240; t140240 = ({ const Value t140241 = B14_61368; if (t140241.none()) goto L140239; get(t140241, NM(1015), SITE(84454)); }); L140239: t140240; }))) {
{
}
} else {
if (truthy(({ const Value t140242 = B14_61368; !truthy(t140242) ? t140242 : Value(!truthy(get(B14_61368, NM(664), SITE(84455)))); }))) {
{
(void)({ const Value t140245 = glue({TX(470), ({ const Value t140243 = get(B14_61368, NM(695), SITE(84456)); ({ const Value t140244[] = {Value(function(w9268, "", 1, {}, 2))}; invoke(t140243, NM(16), SITE(84457), t140244, uint32_t(1)); }); }), TX(22)}); set(c2_61370, NM(27), t140245, SITE(84458)); t140245; });
(void)({ const Value t140246 = c2_61370; ({ const Value t140247[] = {({ const Value t140248[] = {way4_61371}; construct(global(NM(274), SITE(84459)), t140248, uint32_t(1)); })}; invoke(t140246, NM(204), SITE(84460), t140247, uint32_t(1)); }); });
}
} else {
(void)({ const Value t140249 = O2_61353; ({ const Value t140250[] = {way4_61371, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t140249, NM(116), SITE(84461), t140250, uint32_t(3)); }); });
}
}
if (truthy(({ Value t140252; t140252 = ({ const Value t140253 = B14_61368; if (t140253.none()) goto L140251; get(t140253, NM(664), SITE(84462)); }); L140251: t140252; }))) {
for (Walk t140254(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t140254.next();) { const Value t140255 = listOf(t140254.now()); Value t_61391 = element(t140255, 0.0); Value r4_61392 = element(t140255, 1.0);
{
Value x_61393 = add(u_61355, Value((num(w_61357) * (0.19 + (0.13 * num(t_61391)))))); Value y_61394 = add(v_61356, Value((num(h4_61358) * (0.02 + (0.5 * num(t_61391)))))); double a3_61395 = ((num(w_61357) * num(r4_61392)) * 1.5); double b_61396 = ((num(w_61357) * num(r4_61392)) * 0.6);
(void)({ const Value t140256 = O2_61353; ({ const Value t140257[] = {({ const Value t140258 = self; ({ const Value t140259[] = {listed({listed({Value((num(x_61393) - a3_61395)), Value((num(y_61394) - b_61396)), Value(true)}), listed({add(x_61393, Value(a3_61395)), Value((num(y_61394) - b_61396)), Value(true)}), listed({add(x_61393, Value(a3_61395)), add(y_61394, Value(b_61396)), Value(true)}), listed({Value((num(x_61393) - a3_61395)), add(y_61394, Value(b_61396)), Value(true)})})}; invoke(t140258, NM(124), SITE(84463), t140259, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t140256, NM(116), SITE(84464), t140257, uint32_t(2)); }); });
}
}
}
(void)({ const Value t140260 = O2_61353; ({ const Value t140261[] = {({ const Value t140262 = self; ({ const Value t140263[] = {listed({listed({Value((num(u_61355) - (num(w_61357) * 0.6))), Value((lo_61366 - 1.0)), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.6))), add(v_61356, Value((num(h4_61358) * 0.24))), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.3))), Value((num(v_61356) - (num(h4_61358) * 0.04))), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.24))), Value((lo_61366 - 1.0)), Value(true)})})}; invoke(t140262, NM(124), SITE(84465), t140263, uint32_t(1)); }); }), ({ const Value t140264 = get(q2_61351, NM(2060), SITE(84466)); truthy(t140264) ? t140264 : TX(120); })}; invoke(t140260, NM(116), SITE(84467), t140261, uint32_t(2)); }); });
(void)({ const Value t140265 = O2_61353; ({ const Value t140266[] = {({ const Value t140267 = self; ({ const Value t140268[] = {listed({listed({Value((num(u_61355) - (num(w_61357) * 0.6))), add(v_61356, Value((num(h4_61358) * 0.24))), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.6))), add(v_61356, Value((num(h4_61358) * 0.6))), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.46))), add(v_61356, Value((num(h4_61358) * 0.6))), Value(true)}), listed({Value((num(u_61355) - (num(w_61357) * 0.3))), Value((num(v_61356) - (num(h4_61358) * 0.04))), Value(true)})})}; invoke(t140267, NM(124), SITE(84468), t140268, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t140265, NM(116), SITE(84469), t140266, uint32_t(2)); }); });
(void)({ const Value t140269 = c2_61370; invoke(t140269, NM(40), SITE(84470), nullptr, uint32_t(0)); });
(void)({ P15_61352; undefined; });
(void)({ s2_61354; undefined; });
return undefined;
}
// door 36082
Value w9280(const Call& c) { (void)c;     Value D11_61429 = c[0]; 
(void)({ const Value t140544 = D11_61429; ({ const Value t140545[] = {TX(11378), Value(0.5), TX(70), Value(0.7)}; invoke(t140544, NM(117), SITE(84602), t140545, uint32_t(4)); }); });
(void)({ const Value t140546 = D11_61429; ({ const Value t140547[] = {TX(11379), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140546, NM(116), SITE(84603), t140547, uint32_t(2)); }); });
(void)({ const Value t140548 = D11_61429; ({ const Value t140549[] = {TX(11379), Value(0.4), TX(70), Value(0.7)}; invoke(t140548, NM(48), SITE(84604), t140549, uint32_t(4)); }); });
(void)({ const Value t140550 = D11_61429; ({ const Value t140551[] = {({ const Value t140552 = D11_61429; ({ const Value t140553[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140552, NM(476), SITE(84605), t140553, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140550, NM(116), SITE(84606), t140551, uint32_t(2)); }); });
(void)({ const Value t140554 = D11_61429; ({ const Value t140555[] = {TX(11380), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140554, NM(127), SITE(84607), t140555, uint32_t(3)); }); });
(void)({ const Value t140556 = D11_61429; ({ const Value t140557[] = {TX(11381), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140556, NM(116), SITE(84608), t140557, uint32_t(4)); }); });
(void)({ const Value t140558 = D11_61429; ({ const Value t140559[] = {TX(11382), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140558, NM(117), SITE(84609), t140559, uint32_t(5)); }); });
(void)({ const Value t140560 = D11_61429; ({ const Value t140561[] = {({ const Value t140562 = D11_61429; ({ const Value t140563[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140562, NM(15), SITE(84610), t140563, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140560, NM(116), SITE(84611), t140561, uint32_t(2)); }); });
(void)({ const Value t140564 = D11_61429; ({ const Value t140565[] = {({ const Value t140566 = D11_61429; ({ const Value t140567[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140566, NM(15), SITE(84612), t140567, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140564, NM(48), SITE(84613), t140565, uint32_t(4)); }); });
return undefined;
}
// door 36823
Value w9329(const Call& c) { (void)c;     Value D11_61583 = c[0]; 
Value I2_61584 = TX(11508);
(void)({ const Value t141478 = D11_61583; ({ const Value t141479[] = {I2_61584, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141478, NM(116), SITE(85042), t141479, uint32_t(2)); }); });
{ double i_61585 = 0.0;
for (; (i_61585 < 8.0); (i_61585 = (i_61585 + 1.0))) {
(void)({ const Value t141481 = D11_61583; ({ const Value t141482[] = {listed({listed({Value(((-8.0) + (i_61585 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_61585 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t141481, NM(117), SITE(85043), t141482, uint32_t(4)); }); });
} }
(void)({ const Value t141483 = D11_61583; ({ const Value t141484[] = {TX(11509), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t141483, NM(117), SITE(85044), t141484, uint32_t(4)); }); });
(void)({ const Value t141485 = D11_61583; ({ const Value t141486[] = {TX(11510), TX(70), Value(1.0), Value(1.0)}; invoke(t141485, NM(116), SITE(85045), t141486, uint32_t(4)); }); });
(void)({ const Value t141487 = D11_61583; ({ const Value t141488[] = {TX(11511), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141487, NM(117), SITE(85046), t141488, uint32_t(5)); }); });
return undefined;
}
// lay 37455
Value w9355(const Call& c) { (void)c;     Value P15_61673 = c[0]; Value Q6_61674 = c[1]; 
Value M7_61675 = Value(array());
{ double i_61676 = 0.0;
for (; (i_61676 < 4.0); (i_61676 = (i_61676 + 1.0))) {
{
const Value t142091 = listOf(element(P15_61673, i_61676)); Value u_61677 = element(t142091, 0.0); Value w_61678 = element(t142091, 1.0); const Value t142092 = listOf(element(Q6_61674, i_61676)); Value x_61679 = element(t142092, 0.0); Value y_61680 = element(t142092, 1.0);
(void)({ const Value t142093 = M7_61675; ({ const Value t142094[] = {listed({u_61677, w_61678, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61677)) * num(x_61679))), Value(((-num(w_61678)) * num(x_61679))), x_61679}), listed({Value(0.0), Value(0.0), Value(0.0), u_61677, w_61678, Value(1.0), Value(((-num(u_61677)) * num(y_61680))), Value(((-num(w_61678)) * num(y_61680))), y_61680})}; invoke(t142093, NM(2), SITE(85343), t142094, uint32_t(2)); }); });
}
} }
{ double i_61681 = 0.0;
for (; (i_61681 < 8.0); (i_61681 = (i_61681 + 1.0))) {
{
double p_61682 = i_61681;
{ double j_61684 = (i_61681 + 1.0);
for (; (j_61684 < 8.0); (j_61684 = (j_61684 + 1.0))) {
if (({ double t142099 = std::fabs(num(({ Value t142097 = element(M7_61675, j_61684); element(t142097, i_61681); }))); (t142099 > std::fabs(num(({ Value t142098 = element(M7_61675, p_61682); element(t142098, i_61681); })))); })) {
(void)(p_61682 = j_61684);
}
} }
Value r4_61683 = element(M7_61675, p_61682);
(void)({ double t142101 = p_61682; ({ const Value t142100 = element(M7_61675, i_61681); put(M7_61675, Value(t142101), t142100); t142100; }); });
(void)({ const Value t142102 = r4_61683; put(M7_61675, Value(i_61681), t142102); t142102; });
{ double j_61685 = 0.0;
for (; (j_61685 < 8.0); (j_61685 = (j_61685 + 1.0))) {
if (({ double t142104 = j_61685; !(t142104 == i_61681); })) {
{
double f3_61686 = ({ Value t142106 = ({ Value t142105 = element(M7_61675, j_61685); element(t142105, i_61681); }); (num(t142106) / num(element(r4_61683, i_61681))); });
{ double n3_61687 = i_61681;
for (; (n3_61687 < 9.0); (n3_61687 = (n3_61687 + 1.0))) {
(void)({ const Value t142108 = element(M7_61675, j_61685); const Value t142109 = Value(n3_61687); const Value t142110 = element(t142108, t142109); const double t142111 = (num(t142110) - (f3_61686 * num(element(r4_61683, n3_61687)))); put(t142108, t142109, Value(t142111)); t142111; });
} }
}
}
} }
}
} }
return ({ const Value t142112 = M7_61675; ({ const Value t142113[] = {Value(function(w9356, "", 2, {}, 2))}; invoke(t142112, NM(16), SITE(85344), t142113, uint32_t(1)); }); });
}
// function 38755
Value w9494(const Call& c) { (void)c;     Value p_62200 = c[0]; 
return Value(equal(get(p_62200, NM(83), SITE(85927)), TX(11597)));
}
// gateAt 38952
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value i_62338 = c[0]; Value time_62339 = c[1]; 
double t_62340 = Jmod(num(add(time_62339, Value((74.0 * num(({ const Value t143169[] = {get(i_62338, NM(492), SITE(86149)), Value(4.0)}; call(G.hash_268, undefined, t143169, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1517), {Value(t_62340), Value(((t_62340 > 4.0) && (t_62340 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// still4 40307
Value w9586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62623 = c[0]; Value H7_62624 = c[1]; Value far8_62625 = c[2]; Value own9_62626 = c[3]; 
return ({ Value t143621 = ({ const Value t143616 = K2_62623; ({ const Value t143617[] = {H7_62624, far8_62625}; invoke(t143616, NM(593), SITE(86519), t143617, uint32_t(2)); }); }); double t143622 = (0.58 - (0.5 * num(({ const Value t143618[] = {K2_62623}; call(G.roughOf_1183, undefined, t143618, uint32_t(1)); })))); f525(K2_62623, H7_62624, far8_62625, t143621, t143622, ({ const Value t143619 = get(K2_62623, NM(207), SITE(86520)); ({ const Value t143620[] = {own9_62626}; invoke(t143619, NM(193), SITE(86521), t143620, uint32_t(1)); }); }), Value(90.0)); });
}
// area 40458
Value w9593(const Call& c) { (void)c;   const Value c2_62636 = c.fn->held_()[0]; const Value X_62637 = c.fn->held_()[1]; const Value Y_62638 = c.fn->held_()[2]; const Value ink2_62634 = c.fn->held_()[3]; const Value x_62631 = c.fn->held_()[4]; const Value m3_62633 = c.fn->held_()[5]; const Value dir_62635 = c.fn->held_()[6]; const Value y_62632 = c.fn->held_()[7];  Value l_62641 = c[0]; Value f3_62642 = c[1]; Value t143639 = c[2]; if (t143639.undef()) t143639 = Value(true); Value s2_62643 = t143639; 
(void)({ const Value t143640 = c2_62636; invoke(t143640, NM(119), SITE(86537), nullptr, uint32_t(0)); });
(void)({ const Value t143641 = l_62641; ({ const Value t143642[] = {Value(function(w9594, "", 2, {c2_62636, X_62637, Y_62638, x_62631, m3_62633, dir_62635, y_62632}, 2))}; invoke(t143641, NM(21), SITE(86538), t143642, uint32_t(1)); }); });
(void)({ const Value t143643 = c2_62636; invoke(t143643, NM(277), SITE(86539), nullptr, uint32_t(0)); });
for (Walk t143644((truthy(({ const Value t143645 = global(NM(122), SITE(86540)); ({ const Value t143646[] = {f3_62642}; invoke(t143645, NM(785), SITE(86541), t143646, uint32_t(1)); }); })) ? f3_62642 : listed({f3_62642}))); t143644.next();) { Value q2_62647 = t143644.now();
{
(void)({ const Value t143647 = q2_62647; set(c2_62636, NM(27), t143647, SITE(86542)); t143647; });
(void)({ const Value t143648 = c2_62636; invoke(t143648, NM(204), SITE(86543), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62643)) {
{
(void)({ const Value t143649 = ink2_62634; set(c2_62636, NM(289), t143649, SITE(86544)); t143649; });
(void)({ const Value t143650 = c2_62636; invoke(t143650, NM(291), SITE(86545), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40791
Value w9622(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62877 = c.fn->held_()[0]; const Value K2_62876 = c.fn->held_()[1]; const Value h4_62878 = c.fn->held_()[2];  Value a2_62880 = c[0]; 
Value u_62881 = ({ const Value t144319[] = {Value((((num(a2_62880) - num(X_62877)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t144319, uint32_t(3)); }); double j_62882 = double(i32(num(u_62881)) | i32(0.0));
return listed({({ const Value t144320 = K2_62876; ({ const Value t144321[] = {a2_62880, Value(54.0)}; invoke(t144320, NM(592), SITE(86973), t144321, uint32_t(2)); }); }), add(({ const Value t144322 = K2_62876; ({ const Value t144323[] = {({ const Value t144324[] = {element(h4_62878, j_62882), element(h4_62878, (j_62882 + 1.0)), Value((num(u_62881) - j_62882))}; call(G.mix3_265, undefined, t144324, uint32_t(3)); }), Value(54.0)}; invoke(t144322, NM(593), SITE(86974), t144323, uint32_t(2)); }); }), Value(1.0))});
}
// below2 42287
Value w9792(const Call& c) { (void)c;     Value K2_63691 = c[0]; Value P15_63692 = c[1]; Value q2_63693 = c[2]; 
return ({ const Value t146309 = K2_63691; ({ const Value t146310[] = {({ const Value t146311 = K2_63691; ({ const Value t146312[] = {({ const Value t146313[] = {({ const Value t146314 = q2_63693; ({ const Value t146315[] = {Value(function(w9793, "", 1, {}, 2))}; invoke(t146314, NM(16), SITE(88260), t146315, uint32_t(1)); }); })}; call(P15_63692, undefined, t146313, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63691, NM(207), SITE(88261)), NM(65), SITE(88262)))))}; invoke(t146311, NM(556), SITE(88263), t146312, uint32_t(3)); }); })}; invoke(t146309, NM(555), SITE(88264), t146310, uint32_t(1)); }); });
}
// function 42425
Value w9812(const Call& c) { (void)c;     Value __63791 = c[0]; Value e_63792 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_63792) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_63792) * 0.6))), Value(3.9)})});
}
// sleigh 43884
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64483 = c[0]; Value q2_64484 = c[1]; Value T6_64485 = c[2]; 
Value a2_64486 = ({ const Value t148578[] = {K2_64483, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t148579 = T6_64485; ({ const Value t148580[] = {Value(1.0)}; invoke(t148579, NM(61), SITE(89794), t148580, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148578, uint32_t(5)); }); Value X_64487 = ({ Value t148581 = get(q2_64484, NM(103), SITE(89795)); add(t148581, get(a2_64486, NM(7), SITE(89796))); }); Value d_64488 = get(a2_64486, NM(370), SITE(89797)); const Value t148582 = K2_64483; needObject(t148582); Value c2_64489 = get(t148582, NM(186), SITE(89798)); const Value t148583 = T6_64485; needObject(t148583); Value m3_64490 = get(t148583, NM(302), SITE(89799)); const Value t148586 = listOf(({ const Value t148584 = T6_64485; ({ const Value t148585[] = {Value((num(X_64487) - (num(d_64488) * 3.2)))}; invoke(t148584, NM(81), SITE(89800), t148585, uint32_t(1)); }); })); Value x_64491 = element(t148586, 0.0); Value y_64492 = element(t148586, 1.0);
(void)({ const Value t148587 = K2_64483; ({ const Value t148588[] = {TX(1431), X_64487, get(q2_64484, NM(493), SITE(89801)), made(SHAPE(482), {d_64488, Value((num(get(a2_64486, NM(474), SITE(89802))) * 1.6)), TX(11700), get(K2_64483, NM(502), SITE(89803))})}; invoke(t148587, NM(1156), SITE(89804), t148588, uint32_t(4)); }); });
(void)({ const Value t148589 = c2_64489; invoke(t148589, NM(35), SITE(89805), nullptr, uint32_t(0)); });
(void)({ const Value t148590 = c2_64489; invoke(t148590, NM(119), SITE(89806), nullptr, uint32_t(0)); });
(void)({ const Value t148591 = c2_64489; ({ const Value t148592[] = {Value((num(x_64491) - (4.0 * num(m3_64490)))), Value((num(y_64492) - (4.0 * num(m3_64490)))), Value((8.0 * num(m3_64490))), Value((3.5 * num(m3_64490)))}; invoke(t148591, NM(120), SITE(89807), t148592, uint32_t(4)); }); });
(void)({ const Value t148593 = c2_64489; invoke(t148593, NM(121), SITE(89808), nullptr, uint32_t(0)); });
for (Walk t148594(listed({Value((-0.7)), Value(0.5)})); t148594.next();) { Value e_64493 = t148594.now();
(void)({ const Value t148595 = K2_64483; ({ const Value t148596[] = {Value((num(X_64487) - (num(d_64488) * (3.2 - num(e_64493))))), get(q2_64484, NM(493), SITE(89809)), ({ Obj* t148597 = object(6); copyInto(t148597, ({ const Value t148598 = K2_64483; ({ const Value t148599[] = {({ Value t148600 = get(q2_64484, NM(495), SITE(89810)); add(t148600, Value((less(e_64493, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t148598, NM(631), SITE(89811), t148599, uint32_t(1)); }); })); t148597->put(NM(361), TX(1320)); t148597->put(NM(370), d_64488); t148597->put(NM(297), Value(3.0)); t148597->put(NM(469), ({ Value t148601 = G.HATS_1355; element(t148601, (less(e_64493, Value(0.0), 1) ? 1.0 : 3.0)); })); t148597->put(NM(152), Value(0.95)); Value{t148597}; })}; invoke(t148595, NM(505), SITE(89812), t148596, uint32_t(3)); }); });
}
(void)({ const Value t148602 = c2_64489; invoke(t148602, NM(40), SITE(89813), nullptr, uint32_t(0)); });
(void)({ const Value t148603 = get(T6_64485, NM(190), SITE(89814)); set(c2_64489, NM(289), t148603, SITE(89815)); t148603; });
(void)({ const double t148604 = 1.0; set(c2_64489, NM(290), Value(t148604), SITE(89816)); t148604; });
(void)({ const Value t148607 = ({ const Value t148605 = T6_64485; ({ const Value t148606[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t148605, NM(204), SITE(89817), t148606, uint32_t(1)); }); }); set(c2_64489, NM(27), t148607, SITE(89818)); t148607; });
(void)({ const Value t148608 = c2_64489; invoke(t148608, NM(119), SITE(89819), nullptr, uint32_t(0)); });
(void)({ const Value t148609 = c2_64489; ({ const Value t148610[] = {Value((num(x_64491) - ((num(d_64488) * 1.5) * num(m3_64490)))), Value((num(y_64492) - (1.3 * num(m3_64490))))}; invoke(t148609, NM(326), SITE(89820), t148610, uint32_t(2)); }); });
(void)({ const Value t148611 = c2_64489; ({ const Value t148612[] = {Value((num(x_64491) - ((num(d_64488) * 1.4) * num(m3_64490)))), Value((num(y_64492) - (0.35 * num(m3_64490)))), x_64491, Value((num(y_64492) - (0.4 * num(m3_64490))))}; invoke(t148611, NM(327), SITE(89821), t148612, uint32_t(4)); }); });
(void)({ const Value t148613 = c2_64489; ({ const Value t148614[] = {add(x_64491, Value(((num(d_64488) * 1.1) * num(m3_64490)))), Value((num(y_64492) - (0.45 * num(m3_64490))))}; invoke(t148613, NM(276), SITE(89822), t148614, uint32_t(2)); }); });
(void)({ const Value t148615 = c2_64489; ({ const Value t148616[] = {add(x_64491, Value(((num(d_64488) * 1.3) * num(m3_64490)))), Value((num(y_64492) - (1.05 * num(m3_64490))))}; invoke(t148615, NM(276), SITE(89823), t148616, uint32_t(2)); }); });
(void)({ const Value t148617 = c2_64489; ({ const Value t148618[] = {add(x_64491, Value(((num(d_64488) * 0.4) * num(m3_64490)))), Value((num(y_64492) - (0.8 * num(m3_64490))))}; invoke(t148617, NM(276), SITE(89824), t148618, uint32_t(2)); }); });
(void)({ const Value t148619 = c2_64489; ({ const Value t148620[] = {Value((num(x_64491) - ((num(d_64488) * 0.6) * num(m3_64490)))), Value((num(y_64492) - (0.8 * num(m3_64490))))}; invoke(t148619, NM(276), SITE(89825), t148620, uint32_t(2)); }); });
(void)({ const Value t148621 = c2_64489; invoke(t148621, NM(277), SITE(89826), nullptr, uint32_t(0)); });
(void)({ const Value t148622 = c2_64489; invoke(t148622, NM(204), SITE(89827), nullptr, uint32_t(0)); });
(void)({ const Value t148623 = c2_64489; invoke(t148623, NM(291), SITE(89828), nullptr, uint32_t(0)); });
(void)({ const Value t148624 = c2_64489; invoke(t148624, NM(119), SITE(89829), nullptr, uint32_t(0)); });
(void)({ const Value t148625 = c2_64489; ({ const Value t148626[] = {Value((num(x_64491) - ((num(d_64488) * 1.5) * num(m3_64490)))), y_64492}; invoke(t148625, NM(326), SITE(89830), t148626, uint32_t(2)); }); });
(void)({ const Value t148627 = c2_64489; ({ const Value t148628[] = {add(x_64491, Value(((num(d_64488) * 1.3) * num(m3_64490)))), y_64492}; invoke(t148627, NM(276), SITE(89831), t148628, uint32_t(2)); }); });
(void)({ const Value t148629 = c2_64489; ({ const Value t148630[] = {add(x_64491, Value(((num(d_64488) * 1.8) * num(m3_64490)))), Value((num(y_64492) - (0.1 * num(m3_64490)))), add(x_64491, Value(((num(d_64488) * 1.7) * num(m3_64490)))), Value((num(y_64492) - (0.6 * num(m3_64490))))}; invoke(t148629, NM(327), SITE(89832), t148630, uint32_t(4)); }); });
for (Walk t148631(listed({Value((-0.9)), Value(0.7)})); t148631.next();) { Value e_64494 = t148631.now();
{
(void)({ const Value t148632 = c2_64489; ({ const Value t148633[] = {add(x_64491, Value(((num(d_64488) * num(e_64494)) * num(m3_64490)))), y_64492}; invoke(t148632, NM(326), SITE(89833), t148633, uint32_t(2)); }); });
(void)({ const Value t148634 = c2_64489; ({ const Value t148635[] = {add(x_64491, Value(((num(d_64488) * num(e_64494)) * num(m3_64490)))), Value((num(y_64492) - (0.45 * num(m3_64490))))}; invoke(t148634, NM(276), SITE(89834), t148635, uint32_t(2)); }); });
}
}
(void)({ const Value t148636 = c2_64489; ({ const Value t148637[] = {add(x_64491, Value(((num(d_64488) * 1.2) * num(m3_64490)))), Value((num(y_64492) - (0.6 * num(m3_64490))))}; invoke(t148636, NM(326), SITE(89835), t148637, uint32_t(2)); }); });
(void)({ const Value t148638 = c2_64489; ({ const Value t148639[] = {add(x_64491, Value(((num(d_64488) * 3.6) * num(m3_64490)))), Value((num(y_64492) - (1.05 * num(m3_64490))))}; invoke(t148638, NM(276), SITE(89836), t148639, uint32_t(2)); }); });
(void)({ const Value t148640 = c2_64489; invoke(t148640, NM(291), SITE(89837), nullptr, uint32_t(0)); });
return undefined;
}
// cairn 44221
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64633 = c[0]; Value q2_64634 = c[1]; Value T6_64635 = c[2]; 
const Value t149201 = K2_64633; needObject(t149201); Value c2_64636 = get(t149201, NM(186), SITE(90266)); const Value t149202 = T6_64635; needObject(t149202); Value x_64637 = get(t149202, NM(7), SITE(90267)); Value y_64638 = get(t149202, NM(8), SITE(90268)); Value m3_64639 = get(t149202, NM(302), SITE(90269));
(void)({ const Value t149203 = T6_64635; ({ const Value t149204[] = {x_64637, y_64638, Value(0.6)}; invoke(t149203, NM(239), SITE(90270), t149204, uint32_t(3)); }); });
(void)({ const Value t149205 = get(T6_64635, NM(190), SITE(90271)); set(c2_64636, NM(289), t149205, SITE(90272)); t149205; });
(void)({ const double t149206 = 0.8; set(c2_64636, NM(290), Value(t149206), SITE(90273)); t149206; });
{ double e_64640 = 0.0;
for (; (e_64640 < 5.0); (e_64640 = (e_64640 + 1.0))) {
{
(void)({ const Value t149210 = ({ const Value t149208 = T6_64635; ({ const Value t149209[] = {listed({Value((124.0 + (e_64640 * 6.0))), Value((122.0 + (e_64640 * 5.0))), Value(118.0)})}; invoke(t149208, NM(204), SITE(90274), t149209, uint32_t(1)); }); }); set(c2_64636, NM(27), t149210, SITE(90275)); t149210; });
(void)({ const Value t149211 = c2_64636; invoke(t149211, NM(119), SITE(90276), nullptr, uint32_t(0)); });
(void)({ const Value t149212 = c2_64636; ({ const Value t149213[] = {add(x_64637, Value((((num(({ const Value t149214 = T6_64635; ({ const Value t149215[] = {Value(e_64640)}; invoke(t149214, NM(61), SITE(90277), t149215, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_64639)))), Value((num(y_64638) - ((0.16 + (e_64640 * 0.27)) * num(m3_64639)))), Value(((0.62 - (e_64640 * 0.1)) * num(m3_64639))), Value((0.16 * num(m3_64639))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t149212, NM(324), SITE(90278), t149213, uint32_t(7)); }); });
(void)({ const Value t149216 = c2_64636; invoke(t149216, NM(204), SITE(90279), nullptr, uint32_t(0)); });
(void)({ const Value t149217 = c2_64636; invoke(t149217, NM(291), SITE(90280), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 45315
Value w10005(const Call& c) { (void)c;   const double W9_65154 = num(c.fn->held_()[0]);  Value __65156 = c[0]; Value q2_65157 = c[1]; 
return listed({listed({Value(((-W9_65154) + ((num(q2_65157) * W9_65154) / 11.0))), Value(0.0)}), listed({Value(((-W9_65154) + ((num(q2_65157) * W9_65154) / 11.0))), Value(1.5)})});
}
// when 53058
Value w10571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67889 = c[0]; 
Value T6_67890 = get(self, NM(790), SITE(96434)); double d_67891 = ({ Value t157438 = get(o_67889, NM(103), SITE(96435)); (num(t157438) - num(get(T6_67890, NM(103), SITE(96436)))); }); double u_67892 = ({ Value t157440 = get(T6_67890, NM(296), SITE(96437)); (num(t157440) - ({ Value t157439 = get(o_67889, NM(296), SITE(96438)); (num(t157439) * num(get(o_67889, NM(370), SITE(96439)))); })); }); double L5_67893 = (num(({ Value t157441 = get(o_67889, NM(85), SITE(96440)); add(t157441, get(T6_67890, NM(85), SITE(96441))); })) / 2.0);
if ((std::fabs(d_67891) < L5_67893)) {
return listed({Value(0.0), Value(((u_67892 > 0.1) ? ((d_67891 + L5_67893) / u_67892) : 9.0))});
}
if (((d_67891 < 0.0) || (u_67892 < 0.1))) {
return null;
}
return listed({Value(((d_67891 - L5_67893) / u_67892)), Value(((d_67891 + L5_67893) / u_67892))});
}
// way_ 53378
Value w10597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68078 = c[0]; Value t_68079 = c[1]; Value me_68080 = c[2]; Value W9_68081 = c[3]; Value ask2_68082 = c[4]; 
Value S44_68083 = get(self, NM(846), SITE(96969)); Value l_68084 = ({ const Value t157962 = S44_68083; ({ const Value t157963[] = {o_68078, t_68079, me_68080, W9_68081}; invoke(t157962, NM(100), SITE(96970), t157963, uint32_t(4)); }); }); Value a2_68085 = ({ const Value t157964 = S44_68083; ({ const Value t157965[] = {o_68078, t_68079, me_68080, W9_68081, l_68084}; invoke(t157964, NM(208), SITE(96971), t157965, uint32_t(5)); }); });
if (truthy(({ const Value t157966 = a2_68085; !truthy(t157966) ? t157966 : Value(!truthy(get(a2_68085, NM(3028), SITE(96972)))); }))) {
return a2_68085;
}
if (truthy(ask2_68082)) {
return ({ const Value t157969 = a2_68085; truthy(t157969) ? t157969 : ({ const Value t157967 = S44_68083; ({ const Value t157968[] = {o_68078, t_68079, me_68080, W9_68081, l_68084}; invoke(t157967, NM(86), SITE(96973), t157968, uint32_t(5)); }); }); });
}
Value c2_68086 = ({ const bool t157972 = less(t_68079, Value(1.6), 0); !t157972 ? Value(t157972) : ({ const Value t157970 = S44_68083; ({ const Value t157971[] = {o_68078, t_68079, me_68080, W9_68081}; invoke(t157970, NM(3054), SITE(96974), t157971, uint32_t(4)); }); }); });
return ({ const Value t157985 = ({ const Value t157984 = ({ const Value t157980 = ({ const Value t157977 = ({ const Value t157973 = c2_68086; truthy(t157973) ? t157973 : a2_68085; }); truthy(t157977) ? t157977 : ({ const bool t157976 = less(t_68079, Value(1.6), 0); !t157976 ? Value(t157976) : ({ const Value t157974 = S44_68083; ({ const Value t157975[] = {o_68078, t_68079, me_68080, W9_68081}; invoke(t157974, NM(245), SITE(96975), t157975, uint32_t(4)); }); }); }); }); truthy(t157980) ? t157980 : ({ const Value t157978 = S44_68083; ({ const Value t157979[] = {o_68078, t_68079, me_68080, W9_68081, l_68084}; invoke(t157978, NM(86), SITE(96976), t157979, uint32_t(5)); }); }); }); truthy(t157984) ? t157984 : ({ const bool t157983 = less(t_68079, Value(1.6), 0); !t157983 ? Value(t157983) : ({ const Value t157981 = S44_68083; ({ const Value t157982[] = {o_68078, t_68079, me_68080, W9_68081, Value(true)}; invoke(t157981, NM(245), SITE(96977), t157982, uint32_t(5)); }); }); }); }); truthy(t157985) ? t157985 : null; });
}
// function 56320
Value w10820(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69172 = num(c.fn->held_()[0]); const Value someLane_69186 = c.fn->held_()[1]; const Value on14_69198 = c.fn->held_()[2]; const Value pit3_69187 = c.fn->held_()[3]; const Value D11_69195 = c.fn->held_()[4]; const Value w_69170 = c.fn->held_()[5]; const Value free4_69180 = c.fn->held_()[6]; const Value N8_69173 = c.fn->held_()[7];  Value h4_69325 = c[0]; Value i_69326 = c[1]; 
double X_69327 = (S03_69172 + ({ Value t161825 = ({ const Value t161824[] = {Value(0.0)}; call(h4_69325, undefined, t161824, uint32_t(1)); }); (num(t161825) * G.CELL6_1813); })); double o_69328 = ({ double t161831 = f10807(Value(X_69327), ({ const Value t161826[] = {Value(1.0)}; call(h4_69325, undefined, t161826, uint32_t(1)); }), w_69170); (t161831 + ({ double t161830 = ({ double t161828 = (less(({ const Value t161827[] = {Value(2.0)}; call(h4_69325, undefined, t161827, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161828 * G.TRACK_313); }); (t161830 * (0.8 + (0.4 * num(({ const Value t161829[] = {Value(3.0)}; call(h4_69325, undefined, t161829, uint32_t(1)); }))))); })); }); double n3_69329 = (less(({ const Value t161832[] = {Value(4.0)}; call(h4_69325, undefined, t161832, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10814(Value((X_69327 - 3.0)), Value((X_69327 + 5.0)), free4_69180, N8_69173))) {
{ Box* e_69330 = box(Value(0.0));
for (bool t161833 = false;; t161833 = true) { if (t161833) { e_69330 = box(e_69330->v); (e_69330->v = Value((num(e_69330->v) + 1.0)));
 } if (!less(e_69330->v, Value(n3_69329), 0)) break;
(void)({ const Value t161834[] = {Value(1.0), Value((X_69327 + ({ Value t161836 = e_69330->v; (num(t161836) * (1.1 + (1.3 * num(({ const Value t161835[] = {Value(5.0)}; call(h4_69325, undefined, t161835, uint32_t(1)); }))))); }))), Value((o_69328 + (({ Value t161838 = e_69330->v; (num(t161838) * (num(({ const Value t161837[] = {Value(6.0)}; call(h4_69325, undefined, t161837, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t161842 = Value(function(w10821, "", 1, {h4_69325, Value(reinterpret_cast<uint64_t>(e_69330), 0)}, 2)); double t161843 = (0.26 + ({ double t161840 = (0.3 * num(({ const Value t161839[] = {Value(7.0)}; call(h4_69325, undefined, t161839, uint32_t(1)); }))); (t161840 / num(add(Value(1.0), e_69330->v))); })); f10811(t161842, t161843, (1.0 + (0.7 * num(({ const Value t161841[] = {Value(8.0)}; call(h4_69325, undefined, t161841, uint32_t(1)); }))))); }), made(SHAPE(1491), {Value(({ double t161845 = (num(D11_69195) * 0.86); (t161845 + (0.16 * num(({ const Value t161844[] = {Value(10.0)}; call(h4_69325, undefined, t161844, uint32_t(1)); })))); }))})}; call(pit3_69187, undefined, t161834, uint32_t(5)); });
} }
}
return undefined;
}
// clap 56703
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value t_69686 = c[0]; 
Value u_69687 = ({ const Value t162468[] = {({ const Value t162469[] = {Value((num(t_69686) * 8.0))}; call(G.sin3_1842, undefined, t162469, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162468, uint32_t(1)); });
return made(SHAPE(1699), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_69687))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_69687))))}), Value((0.04 * num(({ const Value t162470[] = {Value((num(t_69686) * 4.0))}; call(G.sin3_1842, undefined, t162470, uint32_t(1)); }))))});
}
// spray 56732
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value t_69705 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t162494[] = {Value((num(t_69705) * 2.0))}; call(G.sin3_1842, undefined, t162494, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// function 60066
Value w11037(const Call& c) { (void)c;     Value u_69965 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_69965)), 1.1)) + 0.009));
}
// monkey 60402
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69971 = c[0]; Value x_69972 = c[1]; Value y_69973 = c[2]; Value m3_69974 = c[3]; Value o_69975 = c[4]; 
return f1121(c2_69971, x_69972, y_69973, m3_69974, o_69975, get(G.KINDS4_1934, NM(3124), SITE(101443)), 0.0);
}
// ridge 60470
Value w11054(const Call& c) { (void)c;     Value s2_70017 = c[0]; Value high4_70018 = c[1]; 
Value n3_70019 = ({ const Value t163009 = ({ const Value t163008 = ({ const Value t163006 = s2_70017; ({ const Value t163007[] = {regex(TX(7214), "g")}; invoke(t163006, NM(309), SITE(101488), t163007, uint32_t(1)); }); }); truthy(t163008) ? t163008 : Value(array()); }); ({ const Value t163010[] = {global(NM(305), SITE(101489))}; invoke(t163009, NM(16), SITE(101490), t163010, uint32_t(1)); }); });
double y_70020 = 0.0;
{ double i_70021 = 0.0;
for (; ({ double t163012 = (i_70021 + 1.0); less(Value(t163012), lengthOf(n3_70019, SITE(101491)), 0); }); (void)(i_70021 = (i_70021 + 2.0))) {
if ((({ Value t163013 = element(n3_70019, i_70021); less(t163013, Value(((-0.5) * num(high4_70018))), 1); }) && ({ Value t163014 = element(n3_70019, i_70021); less(t163014, Value((0.12 * num(high4_70018))), 0); }))) {
(void)(y_70020 = ({ double t163015 = y_70020; Jmax(t163015, num(element(n3_70019, (i_70021 + 1.0)))); }));
}
} }
return Value(y_70020);
}
// room9 63133
Value f11287(Value x_70982, Value l_70973, Value len3_70966, Value lane3_70965, bool rest5_70971) { 
return ({ const Value t165738 = l_70973; ({ const Value t165739[] = {Value(function(w11288, "", 1, {x_70982, len3_70966, lane3_70965, Value(rest5_70971)}, 2))}; invoke(t165738, NM(597), SITE(103343), t165739, uint32_t(1)); }); });
}
// inCar 70086
Value w11544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71828 = c[0]; 
Value L5_71829 = self; bool near14_71831 = (equal(get(g_71828, NM(776), SITE(106557)), TX(1561)) || equal(get(g_71828, NM(776), SITE(106558)), TX(1387)));
return ({ Obj* t169803 = object(12); t169803->put(NM(127), g_71828); accessor(t169803, NM(7), Value(function(w11546, "x", 0, {g_71828, L5_71829}, 0)), false); accessor(t169803, NM(493), Value(function(w11547, "z", 0, {g_71828}, 0)), false); accessor(t169803, NM(271), Value(function(w11548, "side", 0, {g_71828, Value(near14_71831)}, 0)), false); t169803->put(NM(85), get(g_71828, NM(85), SITE(106559))); accessor(t169803, NM(158), Value(function(w11549, "back", 0, {g_71828}, 0)), false); accessor(t169803, NM(149), Value(function(w11550, "front", 0, {g_71828}, 0)), false); t169803->put(NM(143), Value(function(w11551, "out", 1, {L5_71829, Value(near14_71831)}, 0))); t169803->put(NM(1142), Value(function(w11552, "into", 1, {L5_71829, g_71828}, 0))); t169803->put(NM(1143), Value(function(w11553, "start", 0, {L5_71829}, 0))); t169803->put(NM(1144), Value(function(w11554, "leave", 0, {g_71828, L5_71829}, 0))); t169803->put(NM(1165), Value(function(w11555, "dash", 0, {g_71828, L5_71829}, 0))); Value{t169803}; });
}
// function 70157
Value w11561(const Call& c) { (void)c;     Value a2_71852 = c[0]; 
return Value(!truthy(get(a2_71852, NM(1139), SITE(106663))));
}
// function 71291
Value w11743(const Call& c) { (void)c;   const Value K2_72788 = c.fn->held_()[0];  Value g_72789 = c[0]; 
return made(SHAPE(1814), {get(g_72789, NM(493), SITE(108197)), g_72789, Value(function(w11744, "draw", 0, {K2_72788, g_72789}, 2))});
}
// propeller 71421
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72814 = c[0]; Value x_72815 = c[1]; Value y_72816 = c[2]; Value m3_72817 = c[3]; Value d_72818 = c[4]; Value o_72819 = c[5]; 
double k_72820 = Jmax(num(m3_72817), 0.8);
(void)({ const Value t171958 = c2_72814; invoke(t171958, NM(35), SITE(108271), nullptr, uint32_t(0)); });
(void)({ const Value t171959 = c2_72814; ({ const Value t171960[] = {x_72815, y_72816}; invoke(t171959, NM(187), SITE(108272), t171960, uint32_t(2)); }); });
(void)({ const Value t171961 = c2_72814; ({ const Value t171962[] = {Value((num(d_72818) * k_72820)), Value(k_72820)}; invoke(t171961, NM(188), SITE(108273), t171962, uint32_t(2)); }); });
(void)({ const Value t171963 = get(o_72819, NM(190), SITE(108274)); set(c2_72814, NM(289), t171963, SITE(108275)); t171963; });
(void)({ const double t171964 = (0.7 / k_72820); set(c2_72814, NM(290), Value(t171964), SITE(108276)); t171964; });
(void)({ const Value t171965 = get(o_72819, NM(190), SITE(108277)); set(c2_72814, NM(27), t171965, SITE(108278)); t171965; });
(void)({ const Value t171966 = c2_72814; invoke(t171966, NM(119), SITE(108279), nullptr, uint32_t(0)); });
for (Walk t171967(listed({Value(2.5), Value(0.4)})); t171967.next();) { Value e_72821 = t171967.now();
{
(void)({ const Value t171968 = c2_72814; ({ const Value t171969[] = {add(e_72821, Value(0.28)), Value(1.25)}; invoke(t171968, NM(326), SITE(108280), t171969, uint32_t(2)); }); });
(void)({ const Value t171970 = c2_72814; ({ const Value t171971[] = {e_72821, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_2230)}; invoke(t171970, NM(275), SITE(108281), t171971, uint32_t(5)); }); });
}
}
(void)({ const Value t171972 = c2_72814; invoke(t171972, NM(204), SITE(108282), nullptr, uint32_t(0)); });
(void)({ const Value t171973 = c2_72814; invoke(t171973, NM(119), SITE(108283), nullptr, uint32_t(0)); });
(void)({ const Value t171974 = c2_72814; ({ const Value t171975[] = {Value(2.5), Value(0.5)}; invoke(t171974, NM(326), SITE(108284), t171975, uint32_t(2)); }); });
(void)({ const Value t171976 = c2_72814; ({ const Value t171977[] = {Value(2.5), Value(1.2)}; invoke(t171976, NM(276), SITE(108285), t171977, uint32_t(2)); }); });
(void)({ const Value t171978 = c2_72814; ({ const Value t171979[] = {Value(0.8), Value(0.5)}; invoke(t171978, NM(326), SITE(108286), t171979, uint32_t(2)); }); });
(void)({ const Value t171980 = c2_72814; ({ const Value t171981[] = {Value(0.4), Value(1.2)}; invoke(t171980, NM(276), SITE(108287), t171981, uint32_t(2)); }); });
(void)({ const Value t171982 = c2_72814; invoke(t171982, NM(291), SITE(108288), nullptr, uint32_t(0)); });
(void)({ const Value t171985 = ({ const Value t171983 = o_72819; ({ const Value t171984[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t171983, NM(178), SITE(108289), t171984, uint32_t(1)); }); }); set(c2_72814, NM(27), t171985, SITE(108290)); t171985; });
(void)({ const Value t171986 = c2_72814; invoke(t171986, NM(119), SITE(108291), nullptr, uint32_t(0)); });
(void)({ const Value t171987 = c2_72814; ({ const Value t171988[] = {Value(3.3), Value(0.3)}; invoke(t171987, NM(326), SITE(108292), t171988, uint32_t(2)); }); });
(void)({ const Value t171989 = c2_72814; ({ const Value t171990[] = {Value(3.4), Value((-0.35))}; invoke(t171989, NM(276), SITE(108293), t171990, uint32_t(2)); }); });
(void)({ const Value t171991 = c2_72814; ({ const Value t171992[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t171991, NM(327), SITE(108294), t171992, uint32_t(4)); }); });
(void)({ const Value t171993 = c2_72814; ({ const Value t171994[] = {Value(1.3), Value((-1.2))}; invoke(t171993, NM(276), SITE(108295), t171994, uint32_t(2)); }); });
(void)({ const Value t171995 = c2_72814; ({ const Value t171996[] = {Value((-0.6)), Value((-1.2))}; invoke(t171995, NM(276), SITE(108296), t171996, uint32_t(2)); }); });
(void)({ const Value t171997 = c2_72814; ({ const Value t171998[] = {Value((-3.4)), Value((-0.45))}; invoke(t171997, NM(276), SITE(108297), t171998, uint32_t(2)); }); });
(void)({ const Value t171999 = c2_72814; ({ const Value t172000[] = {Value((-4.3)), Value((-1.75))}; invoke(t171999, NM(276), SITE(108298), t172000, uint32_t(2)); }); });
(void)({ const Value t172001 = c2_72814; ({ const Value t172002[] = {Value((-4.75)), Value((-1.75))}; invoke(t172001, NM(276), SITE(108299), t172002, uint32_t(2)); }); });
(void)({ const Value t172003 = c2_72814; ({ const Value t172004[] = {Value((-4.4)), Value((-0.05))}; invoke(t172003, NM(276), SITE(108300), t172004, uint32_t(2)); }); });
(void)({ const Value t172005 = c2_72814; ({ const Value t172006[] = {Value((-1.0)), Value(0.6)}; invoke(t172005, NM(276), SITE(108301), t172006, uint32_t(2)); }); });
(void)({ const Value t172007 = c2_72814; ({ const Value t172008[] = {Value(2.4), Value(0.6)}; invoke(t172007, NM(276), SITE(108302), t172008, uint32_t(2)); }); });
(void)({ const Value t172009 = c2_72814; invoke(t172009, NM(277), SITE(108303), nullptr, uint32_t(0)); });
(void)({ const Value t172010 = c2_72814; invoke(t172010, NM(204), SITE(108304), nullptr, uint32_t(0)); });
(void)({ const Value t172011 = c2_72814; invoke(t172011, NM(291), SITE(108305), nullptr, uint32_t(0)); });
(void)({ const Value t172014 = ({ const Value t172012 = o_72819; ({ const Value t172013[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t172012, NM(178), SITE(108306), t172013, uint32_t(1)); }); }); set(c2_72814, NM(27), t172014, SITE(108307)); t172014; });
(void)({ const Value t172015 = c2_72814; invoke(t172015, NM(119), SITE(108308), nullptr, uint32_t(0)); });
(void)({ const Value t172016 = c2_72814; ({ const Value t172017[] = {Value(1.7), Value((-0.5))}; invoke(t172016, NM(326), SITE(108309), t172017, uint32_t(2)); }); });
(void)({ const Value t172018 = c2_72814; ({ const Value t172019[] = {Value(1.2), Value((-1.05))}; invoke(t172018, NM(276), SITE(108310), t172019, uint32_t(2)); }); });
(void)({ const Value t172020 = c2_72814; ({ const Value t172021[] = {Value((-0.7)), Value((-1.05))}; invoke(t172020, NM(276), SITE(108311), t172021, uint32_t(2)); }); });
(void)({ const Value t172022 = c2_72814; ({ const Value t172023[] = {Value((-1.0)), Value((-0.5))}; invoke(t172022, NM(276), SITE(108312), t172023, uint32_t(2)); }); });
(void)({ const Value t172024 = c2_72814; invoke(t172024, NM(277), SITE(108313), nullptr, uint32_t(0)); });
(void)({ const Value t172025 = c2_72814; invoke(t172025, NM(204), SITE(108314), nullptr, uint32_t(0)); });
(void)({ const Value t172028 = ({ const Value t172026 = o_72819; ({ const Value t172027[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t172026, NM(178), SITE(108315), t172027, uint32_t(1)); }); }); set(c2_72814, NM(27), t172028, SITE(108316)); t172028; });
(void)({ const Value t172029 = c2_72814; ({ const Value t172030[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t172029, NM(46), SITE(108317), t172030, uint32_t(4)); }); });
(void)({ const Value t172031 = c2_72814; ({ const Value t172032[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t172031, NM(46), SITE(108318), t172032, uint32_t(4)); }); });
(void)({ const double t172033 = 0.5; set(c2_72814, NM(30), Value(t172033), SITE(108319)); t172033; });
(void)({ const Value t172034 = c2_72814; invoke(t172034, NM(119), SITE(108320), nullptr, uint32_t(0)); });
(void)({ const Value t172035 = c2_72814; ({ const Value t172036[] = {Value(3.5), Value((-1.0))}; invoke(t172035, NM(326), SITE(108321), t172036, uint32_t(2)); }); });
(void)({ const Value t172037 = c2_72814; ({ const Value t172038[] = {Value(3.5), Value(1.0)}; invoke(t172037, NM(276), SITE(108322), t172038, uint32_t(2)); }); });
(void)({ const Value t172039 = c2_72814; invoke(t172039, NM(291), SITE(108323), nullptr, uint32_t(0)); });
(void)({ const double t172040 = 1.0; set(c2_72814, NM(30), Value(t172040), SITE(108324)); t172040; });
(void)({ const Value t172041 = c2_72814; invoke(t172041, NM(40), SITE(108325), nullptr, uint32_t(0)); });
if (less(get(o_72819, NM(65), SITE(108326)), Value(0.1), 1)) {
(void)({ const Value t172042[] = {c2_72814, x_72815, y_72816, o_72819}; call(G.blink_2233, undefined, t172042, uint32_t(4)); });
}
return undefined;
}
// starSide 72770
Value w11804(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7592;
}
// dice3 72915
Value w11874(const Call& c) { (void)c;     Value seed2_73101 = c[0]; Value k_73102 = c[1]; 
Box* n3_73103 = box(Value(0.0));
return Value(function(w11875, "", 0, {seed2_73101, k_73102, Value(reinterpret_cast<uint64_t>(n3_73103), 0)}, 2));
}
// pour 73248
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73265 = c[0]; Value seed2_73266 = c[1]; Value ph_73267 = c[2]; 
Value r4_73268 = ({ const Value t172993[] = {seed2_73266, Value(18.0)}; call(G.dice3_2282, undefined, t172993, uint32_t(2)); }); Value s2_73269 = ({ const Value t172994[] = {seed2_73266, Value(5.0)}; call(G.hash_268, undefined, t172994, uint32_t(2)); }); Value lean6_73270 = ({ const Value t172995[] = {Value(0.1), Value(0.42)}; call(r4_73268, undefined, t172995, uint32_t(2)); }); double n3_73271 = (less(call(r4_73268, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_73272 = Value(array());
{ double i_73274 = 0.0;
for (; (i_73274 < n3_73271); (i_73274 = (i_73274 + 1.0))) {
(void)({ const Value t172997 = C7_73272; ({ const Value t172998[] = {listed({Value(({ double t173000 = (num(W9_73265) * ((n3_73271 > 1.0) ? (0.33 + (0.34 * i_73274)) : 0.48)); (t173000 + (num(({ const Value t172999[] = {Value((-0.05)), Value(0.05)}; call(r4_73268, undefined, t172999, uint32_t(2)); })) * num(W9_73265))); })), Value((num(W9_73265) * num(({ const Value t173001[] = {Value(0.09), Value(0.15)}; call(r4_73268, undefined, t173001, uint32_t(2)); })))), ({ const Value t173002[] = {Value(0.7), Value(1.0)}; call(r4_73268, undefined, t173002, uint32_t(2)); })})}; invoke(t172997, NM(2), SITE(108887), t172998, uint32_t(1)); }); });
} }
double reach9_73273 = ({ Value t173004 = ({ const Value t173003[] = {Value(0.0), Value(0.35)}; call(r4_73268, undefined, t173003, uint32_t(2)); }); (num(t173004) * (less(call(r4_73268, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w11892, "", 2, {lean6_73270, s2_73269, ph_73267, C7_73272, Value(reach9_73273)}, 2));
}
// pick 75136
Value w11989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_73966 = c[0]; 
double r4_73967 = ({ Value t174375 = ({ const Value t174372 = self; invoke(t174372, NM(1387), SITE(109834), nullptr, uint32_t(0)); }); (num(t174375) * num(({ const Value t174373 = l_73966; ({ const Value t174374[] = {Value(function(w11990, "", 2, {}, 2)), Value(0.0)}; invoke(t174373, NM(132), SITE(109835), t174374, uint32_t(2)); }); }))); });
for (Walk t174376(l_73966); t174376.next();) { Value e_73970 = t174376.now();
if (((r4_73967 = ({ double t174377 = r4_73967; (t174377 - num(element(e_73970, 1.0))); })) <= 0.0)) {
return element(e_73970, 0.0);
}
}
return ({ Value t174379; t174379 = ({ const Value t174380 = element(l_73966, 0.0); if (t174380.none()) goto L174378; element(t174380, 0.0); }); L174378: t174379; });
}
// function 76671
Value w12112(const Call& c) { (void)c;   const double tip2_74593 = num(c.fn->held_()[0]); const double H7_74590 = num(c.fn->held_()[1]); const double N8_74600 = num(c.fn->held_()[2]);  Value __74613 = c[0]; Value i_74614 = c[1]; 
return Value((tip2_74593 + ((H7_74590 - tip2_74593) * Jpow((num(i_74614) / N8_74600), 1.35))));
}
// function 77104
Value w12152(const Call& c) { (void)c;   const Value R6_74841 = c.fn->held_()[0];  Value i_74897 = c[0]; 
return add(element(get(R6_74841, NM(1507), SITE(112282)), i_74897), Value(0.55));
}
// constructor 77745
Value w12188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75552 = c[0]; Value k_75553 = c[1]; 
(void)({ const Value t178325 = x_75552; set(self, NM(7), t178325, SITE(113133)); t178325; });
(void)({ const Value t178326 = k_75553; set(self, NM(152), t178326, SITE(113134)); t178326; });
(void)({ const bool t178327 = less(k_75553, Value(74.0), 1); set(self, NM(285), Value(t178327), SITE(113135)); t178327; });
return self;
}
// o 77819
Value w12199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75597 = c[0]; Value b_75598 = c[1]; Value r4_75599 = c[2]; Value f3_75600 = c[3]; Value t178412 = c[4]; if (t178412.undef()) t178412 = Value(1.0); Value s2_75601 = t178412; Value lw_75602 = c[5]; 
Value x_75603 = get(self, NM(7), SITE(113199));
(void)({ const Value t178413 = x_75603; invoke(t178413, NM(119), SITE(113200), nullptr, uint32_t(0)); });
(void)({ const Value t178414 = x_75603; ({ const Value t178415[] = {a2_75597, b_75598, r4_75599, Value(0.0), Value(G.TAU29_2409)}; invoke(t178414, NM(275), SITE(113201), t178415, uint32_t(5)); }); });
if (truthy(f3_75600)) {
{
(void)({ const Value t178416 = f3_75600; set(x_75603, NM(27), t178416, SITE(113202)); t178416; });
(void)({ const Value t178417 = x_75603; invoke(t178417, NM(204), SITE(113203), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178418 = self; ({ const Value t178419[] = {s2_75601, lw_75602}; invoke(t178418, NM(190), SITE(113204), t178419, uint32_t(2)); }); });
return undefined;
}
// laptop 78515
Value w12280(const Call& c) { (void)c;     Value p_75913 = c[0]; 
(void)({ const Value t179328 = p_75913; ({ const Value t179329[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4223)}; invoke(t179328, NM(61), SITE(113717), t179329, uint32_t(5)); }); });
(void)({ const Value t179330 = p_75913; ({ const Value t179331[] = {Value(0.17), Value(0.018), Value(function(w12281, "", 1, {}, 2)), Value((-0.25))}; invoke(t179330, NM(664), SITE(113718), t179331, uint32_t(4)); }); });
return undefined;
}
// function 81207
Value w12472(const Call& c) { (void)c;   const Value turn8_76733 = c.fn->held_()[0]; const Value X_76735 = c.fn->held_()[1]; const Value paint4_76734 = c.fn->held_()[2];   
return ({ const Value t180921[] = {X_76735, paint4_76734}; call(turn8_76733, undefined, t180921, uint32_t(2)); });
}
// cone2 81859
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77058 = c[0]; 
Value l_77059 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77060 = 0.0;
for (; (i_77060 < 30.0); (i_77060 = (i_77060 + 1.0))) {
{
double y_77061 = (0.14 + ((0.82 * i_77060) / 30.0)); double d_77062 = (truthy(double(i32(i_77060) & i32(1.0))) ? 1.0 : (-1.0)); double w_77063 = ((((1.0 - y_77061) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181595[] = {s2_77058, Value(i_77060)}; call(G.hash_268, undefined, t181595, uint32_t(2)); })))));
(void)({ const Value t181596 = l_77059; ({ const Value t181597[] = {listed({Value(0.0), Value(y_77061), Value(((d_77062 * w_77063) * 0.6)), Value((y_77061 - 0.012)), Value(1.0)}), listed({Value(((d_77062 * w_77063) * 0.6)), Value((y_77061 - 0.012)), Value((d_77062 * w_77063)), Value((y_77061 + 0.012)), Value(1.0)})}; invoke(t181596, NM(2), SITE(115143), t181597, uint32_t(2)); }); });
if ((y_77061 < 0.75)) {
(void)({ const Value t181598 = l_77059; ({ const Value t181599[] = {listed({Value(((d_77062 * w_77063) * 0.55)), Value((y_77061 - 0.01)), Value(((d_77062 * w_77063) * 0.62)), Value((y_77061 - 0.035)), Value(1.0)})}; invoke(t181598, NM(2), SITE(115144), t181599, uint32_t(1)); }); });
}
}
} }
return l_77059;
}
// cactus 81891
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77079 = c[0]; 
double a2_77080 = (0.3 + (0.2 * num(({ const Value t181623[] = {s2_77079, Value(1.0)}; call(G.hash_268, undefined, t181623, uint32_t(2)); })))); double b_77081 = (0.4 + (0.2 * num(({ const Value t181624[] = {s2_77079, Value(2.0)}; call(G.hash_268, undefined, t181624, uint32_t(2)); })))); double w_77082 = 0.045;
return listed({listed({Value((-w_77082)), Value(0.0)}), listed({Value((-w_77082)), Value(a2_77080)}), listed({Value((-0.2)), Value(a2_77080)}), listed({Value((-0.2)), Value((a2_77080 + 0.3))}), listed({Value((-0.13)), Value((a2_77080 + 0.3))}), listed({Value((-0.13)), Value((a2_77080 + 0.08))}), listed({Value((-w_77082)), Value((a2_77080 + 0.08))}), listed({Value((-w_77082)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_77082), Value(0.97)}), listed({Value(w_77082), Value((b_77081 + 0.08))}), listed({Value(0.14), Value((b_77081 + 0.08))}), listed({Value(0.14), Value((b_77081 + 0.24))}), listed({Value(0.21), Value((b_77081 + 0.24))}), listed({Value(0.21), Value(b_77081)}), listed({Value(w_77082), Value(b_77081)}), listed({Value(w_77082), Value(0.0)})});
}
// function 87358
Value w12580(const Call& c) { (void)c;   const Value x_77480 = c.fn->held_()[0];  Value q2_77482 = c[0]; 
return Value(equal(element(q2_77482, 0.0), x_77480));
}
// threepeaks 87392
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77496 = c[0]; Value i_77497 = c[1]; Value T6_77498 = c[2]; 
Value g_77499 = ({ const Value t182608 = K2_77496; ({ const Value t182609[] = {Value(0.3), get(T6_77498, NM(302), SITE(115695)), Value(2.6)}; invoke(t182608, NM(34), SITE(115696), t182609, uint32_t(3)); }); }); Value P15_77500 = f477(K2_77496, T6_77498, made(SHAPE(1567), {g_77499, Value((less(({ const Value t182610 = T6_77498; ({ const Value t182611[] = {Value(1.0)}; invoke(t182610, NM(61), SITE(115697), t182611, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182612[] = {K2_77496, P15_77500, Value(330.0), Value(64.0), get(i_77497, NM(492), SITE(115698))}; call(G.scree_2720, undefined, t182612, uint32_t(5)); });
(void)({ const Value t182613[] = {K2_77496, P15_77500, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77497, NM(492), SITE(115699)), Value(1.0))}; call(G.tower2_2719, undefined, t182613, uint32_t(6)); });
(void)({ const Value t182614[] = {K2_77496, P15_77500, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77497, NM(492), SITE(115700)), Value(2.0))}; call(G.tower2_2719, undefined, t182614, uint32_t(6)); });
(void)({ const Value t182615[] = {K2_77496, P15_77500, Value(150.0), Value(150.0), Value(214.0), add(get(i_77497, NM(492), SITE(115701)), Value(3.0))}; call(G.tower2_2719, undefined, t182615, uint32_t(6)); });
(void)({ const Value t182616[] = {K2_77496, P15_77500, Value(40.0), Value(110.0), Value(252.0), add(get(i_77497, NM(492), SITE(115702)), Value(4.0))}; call(G.tower2_2719, undefined, t182616, uint32_t(6)); });
(void)({ const Value t182617[] = {K2_77496, P15_77500, Value(300.0), Value(34.0), add(get(i_77497, NM(492), SITE(115703)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2720, undefined, t182617, uint32_t(6)); });
return undefined;
}
// observatory 87829
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77783 = c[0]; Value i_77784 = c[1]; Value T6_77785 = c[2]; 
Value P15_77786 = f477(K2_77783, T6_77785, made(SHAPE(965), {({ const Value t183456 = K2_77783; ({ const Value t183457[] = {Value(0.8), get(T6_77785, NM(302), SITE(116221))}; invoke(t183456, NM(34), SITE(116222), t183457, uint32_t(2)); }); })}));
(void)({ const Value t183458 = P15_77786; ({ const Value t183459[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2710}; invoke(t183458, NM(562), SITE(116223), t183459, uint32_t(2)); }); });
(void)({ const Value t183460 = P15_77786; ({ const Value t183461[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t183460, NM(476), SITE(116224), t183461, uint32_t(5)); }); });
(void)({ const Value t183462 = P15_77786; ({ const Value t183463[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t183464 = P15_77786; ({ const Value t183465[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t183464, NM(565), SITE(116225), t183465, uint32_t(1)); }); })}; invoke(t183462, NM(562), SITE(116226), t183463, uint32_t(2)); }); });
(void)({ const Value t183466 = P15_77786; ({ const Value t183467[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77784, NM(492), SITE(116227))}; invoke(t183466, NM(569), SITE(116228), t183467, uint32_t(9)); }); });
(void)({ const Value t183468 = P15_77786; ({ const Value t183469[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t183468, NM(570), SITE(116229), t183469, uint32_t(5)); }); });
Value l_77787 = Value(array());
{ double e_77788 = 0.0;
for (; (e_77788 <= 12.0); (e_77788 = (e_77788 + 1.0))) {
{
double u_77789 = ((M_PI * e_77788) / 12.0);
(void)({ const Value t183471 = l_77787; ({ const Value t183472[] = {listed({Value((12.0 + (std::cos(u_77789) * 6.6))), Value((10.0 + (std::sin(u_77789) * 6.4)))})}; invoke(t183471, NM(2), SITE(116230), t183472, uint32_t(1)); }); });
}
} }
(void)({ const Value t183473 = P15_77786; ({ const Value t183474[] = {l_77787, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t183473, NM(562), SITE(116231), t183474, uint32_t(2)); }); });
(void)({ const Value t183475 = P15_77786; ({ const Value t183476[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77786, NM(190), SITE(116232)), Value(0.8)}; invoke(t183475, NM(210), SITE(116233), t183476, uint32_t(3)); }); });
return undefined;
}
// species 88831
Value w12740(const Call& c) { (void)c;     Value r4_78311 = c[0]; 
return (less(r4_78311, Value(0.16), 0) ? listed({TX(1982), Value(4.0), Value(9.0)}) : (less(r4_78311, Value(0.4), 0) ? listed({TX(12454), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.7), Value(3.4)})));
}
// postbus 89289
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78557 = c[0]; Value q2_78558 = c[1]; Value T6_78559 = c[2]; 
(void)({ const Value t185072 = K2_78557; ({ const Value t185073[] = {made(SHAPE(1555), {TX(2191), get(q2_78558, NM(103), SITE(117239)), Value(1.0), Value(0.0), Value(11.0), TX(12484), Value(0.0), Value(less(get(get(K2_78557, NM(207), SITE(117240)), NM(630), SITE(117241)), Value(1.0), 1))}), get(q2_78558, NM(493), SITE(117242)), Value(function(w12794, "", 1, {K2_78557, q2_78558}, 2))}; invoke(t185072, NM(1601), SITE(117243), t185073, uint32_t(3)); }); });
if (truthy(({ const Value t185074[] = {K2_78557}; call(G.out4_2801, undefined, t185074, uint32_t(1)); }))) {
{ double e_78561 = 0.0;
for (; (e_78561 < 4.0); (e_78561 = (e_78561 + 1.0))) {
(void)({ const Value t185076[] = {K2_78557, q2_78558, Value((7.2 + (e_78561 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_78561) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78561) & i32(1.0))) ? TX(511) : TX(1389))}), Value(e_78561)}; call(G.one6_2804, undefined, t185076, uint32_t(5)); });
} }
}
return undefined;
}
// creosote 90059
Value w12877(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185786[] = {Value(6.0), Value(function(w12878, "", 1, {}, 2))}; call(G.set4_2842, undefined, t185786, uint32_t(2)); });
}
// stem 91737
Value w13031(const Call& c) { (void)c;     Value x02_79779 = c[0]; Value y02_79780 = c[1]; Value x12_79781 = c[2]; Value y12_79782 = c[3]; Value w0_79783 = c[4]; Value w1_79784 = c[5]; 
return listed({listed({Value((num(x02_79779) - num(w0_79783))), y02_79780}), listed({Value((num(x12_79781) - num(w1_79784))), y12_79782}), listed({add(x12_79781, w1_79784), y12_79782}), listed({add(x02_79779, w0_79783), y02_79780})});
}
// function 92122
Value w13053(const Call& c) { Globals& G = *now_; (void)c;   const Value l_79850 = c.fn->held_()[0]; const Value q2_79851 = c.fn->held_()[1]; const Value w_79852 = c.fn->held_()[2];  Value K3_79854 = c[0]; Value P16_79855 = c[1]; 
return ({ const Value t188423[] = {K3_79854, P16_79855, l_79850, ({ const Value t188424[] = {K3_79854, q2_79851}; call(G.hue2_2924, undefined, t188424, uint32_t(2)); }), w_79852}; call(G.lightLine_2925, undefined, t188423, uint32_t(5)); });
}
// broad 93585
Value w13130(const Call& c) { (void)c;     Value h4_80079 = c[0]; Value t188745 = c[1]; if (t188745.undef()) t188745 = Value(0.2); Value beam2_80080 = t188745; 
return Value(((less(h4_80079, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_80080), std::fabs(num(h4_80079)))));
}
// rise 93587
double f13132(Value d_80091, double L5_80083, double R6_80084) { 
double a2_80092 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_80091)) - 105.0) / ((L5_80083 + R6_80084) - 105.0))));
return (5.0 + (((30.0 * a2_80092) * a2_80092) * (3.0 - (2.0 * a2_80092))));
}
// function 94464
Value w13224(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80664 = c.fn->held_()[0]; const Value T6_80666 = c.fn->held_()[1]; const Value i_80665 = c.fn->held_()[2];   
Value P15_80667 = ({ const Value t190307[] = {K2_80664, T6_80666}; call(G.kit3_2990, undefined, t190307, uint32_t(2)); }); Value log_80668 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t190308 = P15_80667; ({ const Value t190309[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80668, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t190308, NM(282), SITE(120408), t190309, uint32_t(9)); }); });
(void)({ const Value t190310 = P15_80667; ({ const Value t190311[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80668, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t190310, NM(568), SITE(120409), t190311, uint32_t(8)); }); });
(void)({ const Value t190312 = P15_80667; ({ const Value t190313[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t190314 = K2_80664; ({ const Value t190315[] = {({ const Value t190316 = K2_80664; ({ const Value t190317[] = {({ const Value t190318 = get(K2_80664, NM(207), SITE(120410)); ({ const Value t190319[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t190318, NM(193), SITE(120411), t190319, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t190320 = get(K2_80664, NM(207), SITE(120412)); ({ const Value t190321[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190320, NM(220), SITE(120413), t190321, uint32_t(4)); }); }))))}; invoke(t190316, NM(556), SITE(120414), t190317, uint32_t(3)); }); })}; invoke(t190314, NM(555), SITE(120415), t190315, uint32_t(1)); }); })}; invoke(t190312, NM(562), SITE(120416), t190313, uint32_t(2)); }); });
(void)({ const Value t190322 = P15_80667; ({ const Value t190323[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80668, Value(1.4)}; invoke(t190322, NM(210), SITE(120417), t190323, uint32_t(3)); }); });
(void)({ const Value t190324 = P15_80667; ({ const Value t190325[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t190324, NM(476), SITE(120418), t190325, uint32_t(5)); }); });
(void)({ const Value t190326 = P15_80667; ({ const Value t190327[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80665, NM(492), SITE(120419))}; invoke(t190326, NM(569), SITE(120420), t190327, uint32_t(9)); }); });
(void)({ const Value t190328 = P15_80667; ({ const Value t190329[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t190328, NM(573), SITE(120421), t190329, uint32_t(7)); }); });
(void)({ const Value t190330 = P15_80667; ({ const Value t190331[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t190330, NM(210), SITE(120422), t190331, uint32_t(3)); }); });
for (Walk t190332(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t190332.next();) { const Value t190333 = listOf(t190332.now()); Value a2_80669 = element(t190333, 0.0); Value h4_80670 = element(t190333, 1.0);
(void)({ const Value t190334 = P15_80667; ({ const Value t190335[] = {a2_80669, Value((-1.0)), h4_80670, TX(537), Value(double(i32(num(a2_80669)) & i32(7.0)))}; invoke(t190334, NM(574), SITE(120423), t190335, uint32_t(5)); }); });
}
return undefined;
}
// fossilhall 94877
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80920 = c[0]; Value i_80921 = c[1]; Value T6_80922 = c[2]; 
Value P15_80923 = ({ const Value t191023[] = {K2_80920, T6_80922}; call(G.kit3_2990, undefined, t191023, uint32_t(2)); }); Value q2_80924 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t191024 = P15_80923; ({ const Value t191025[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_80924}; invoke(t191024, NM(476), SITE(120804), t191025, uint32_t(5)); }); });
(void)({ const Value t191026 = P15_80923; ({ const Value t191027[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191026, NM(476), SITE(120805), t191027, uint32_t(5)); }); });
(void)({ const Value t191028 = P15_80923; ({ const Value t191029[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t191030 = K2_80920; ({ const Value t191031[] = {({ const Value t191032 = K2_80920; ({ const Value t191033[] = {({ const Value t191034 = get(K2_80920, NM(207), SITE(120806)); ({ const Value t191035[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t191034, NM(193), SITE(120807), t191035, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t191036 = get(K2_80920, NM(207), SITE(120808)); ({ const Value t191037[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t191036, NM(220), SITE(120809), t191037, uint32_t(4)); }); }))))}; invoke(t191032, NM(556), SITE(120810), t191033, uint32_t(3)); }); })}; invoke(t191030, NM(555), SITE(120811), t191031, uint32_t(1)); }); })}; invoke(t191028, NM(562), SITE(120812), t191029, uint32_t(2)); }); });
(void)({ const Value t191038 = P15_80923; ({ const Value t191039[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191038, NM(476), SITE(120813), t191039, uint32_t(5)); }); });
Value b_80925 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t191040 = P15_80923; ({ const Value t191041[] = {({ Arr* t191042 = array(4); t191042->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t191042->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t191042->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t191042, ({ const Value t191043 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t191044[] = {Value(function(w13261, "", 1, {}, 2))}; invoke(t191043, NM(16), SITE(120814), t191044, uint32_t(1)); }); })); Value{t191042}; }), b_80925, Value(Jmax(1.4, (0.3 * num(get(P15_80923, NM(302), SITE(120815))))))}; invoke(t191040, NM(210), SITE(120816), t191041, uint32_t(3)); }); });
(void)({ const Value t191045 = P15_80923; ({ const Value t191046[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_80925, Value(false)}; invoke(t191045, NM(562), SITE(120817), t191046, uint32_t(3)); }); });
(void)({ const Value t191047 = P15_80923; ({ const Value t191048[] = {({ const Value t191049 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t191050[] = {Value(function(w13262, "", 1, {}, 2))}; invoke(t191049, NM(16), SITE(120818), t191050, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t191047, NM(210), SITE(120819), t191048, uint32_t(3)); }); });
(void)({ const Value t191051 = P15_80923; ({ const Value t191052[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_80921, NM(492), SITE(120820))}; invoke(t191051, NM(569), SITE(120821), t191052, uint32_t(9)); }); });
(void)({ const Value t191053 = P15_80923; ({ const Value t191054[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191053, NM(476), SITE(120822), t191054, uint32_t(5)); }); });
(void)({ const Value t191055 = P15_80923; ({ const Value t191056[] = {TX(12869), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t191055, NM(39), SITE(120823), t191056, uint32_t(5)); }); });
(void)({ const Value t191057 = P15_80923; ({ const Value t191058[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t191057, NM(210), SITE(120824), t191058, uint32_t(3)); }); });
(void)({ const Value t191059 = P15_80923; ({ const Value t191060[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t191059, NM(562), SITE(120825), t191060, uint32_t(2)); }); });
(void)({ const Value t191061 = K2_80920; ({ const Value t191062[] = {made(SHAPE(521), {TX(12855), Value((num(get(i_80921, NM(103), SITE(120826))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12856), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80921, NM(493), SITE(120827))) - 1.0)), Value(function(w13263, "", 1, {K2_80920, i_80921}, 2))}; invoke(t191061, NM(1601), SITE(120828), t191062, uint32_t(3)); }); });
(void)({ const Value t191063[] = {K2_80920, i_80921, Value((num(get(i_80921, NM(493), SITE(120829))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1959), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1959), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1959), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(749)})})})}; call(G.people3_2996, undefined, t191063, uint32_t(4)); });
return undefined;
}
// tent 95167
Value w13301(const Call& c) { (void)c;     Value P15_81131 = c[0]; Value a2_81132 = c[1]; Value w_81133 = c[2]; Value h4_81134 = c[3]; Value q2_81135 = c[4]; 
(void)({ const Value t191562 = P15_81131; ({ const Value t191563[] = {listed({listed({Value((num(a2_81132) - (num(w_81133) / 2.0))), Value(0.0)}), listed({Value((num(a2_81132) - (num(w_81133) * 0.14))), h4_81134}), listed({add(a2_81132, Value((num(w_81133) * 0.16))), h4_81134}), listed({add(a2_81132, Value((num(w_81133) / 2.0))), Value(0.0)})}), q2_81135}; invoke(t191562, NM(562), SITE(121174), t191563, uint32_t(2)); }); });
(void)({ const Value t191564 = P15_81131; ({ const Value t191565[] = {listed({listed({Value((num(a2_81132) - (num(w_81133) * 0.12))), Value(0.0)}), listed({a2_81132, Value((num(h4_81134) * 0.8))}), listed({add(a2_81132, Value((num(w_81133) * 0.14))), Value(0.0)})}), ({ const Value t191566 = q2_81135; ({ const Value t191567[] = {Value(function(w13302, "", 1, {}, 2))}; invoke(t191566, NM(16), SITE(121175), t191567, uint32_t(1)); }); }), Value(false)}; invoke(t191564, NM(562), SITE(121176), t191565, uint32_t(3)); }); });
return undefined;
}
// guardpost 95951
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81609 = c[0]; Value q2_81610 = c[1]; Value T6_81611 = c[2]; 
Value P15_81612 = f477(K2_81609, T6_81611, undefined);
(void)({ const Value t192729 = P15_81612; ({ const Value t192730[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t192729, NM(476), SITE(121897), t192730, uint32_t(5)); }); });
(void)({ const Value t192731 = P15_81612; ({ const Value t192732[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t192731, NM(476), SITE(121898), t192732, uint32_t(5)); }); });
(void)({ const Value t192733 = P15_81612; ({ const Value t192734[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81610, NM(495), SITE(121899)), made(SHAPE(514), {Value(1.0)})}; invoke(t192733, NM(569), SITE(121900), t192734, uint32_t(10)); }); });
(void)({ const Value t192735 = P15_81612; ({ const Value t192736[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81612, NM(190), SITE(121901)), Value(2.0)}; invoke(t192735, NM(210), SITE(121902), t192736, uint32_t(3)); }); });
{ double e_81614 = 0.0;
for (; (e_81614 < 7.0); (e_81614 = (e_81614 + 1.0))) {
(void)({ const Value t192738 = P15_81612; ({ const Value t192739[] = {Value((2.0 + (e_81614 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81614) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t192738, NM(476), SITE(121903), t192739, uint32_t(6)); }); });
} }
Value l_81613 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81615 = (-9.0);
for (; (a2_81615 <= (-2.0)); (void)(a2_81615 = (a2_81615 + 1.75))) {
(void)({ const Value t192741 = l_81613; ({ const Value t192742[] = {listed({listed({Value(a2_81615), Value(0.0)}), listed({Value(a2_81615), Value(2.2)}), listed({Value((a2_81615 - 0.3)), Value(2.5)})})}; invoke(t192741, NM(2), SITE(121904), t192742, uint32_t(1)); }); });
} }
(void)({ const Value t192743 = P15_81612; ({ const Value t192744[] = {l_81613, get(P15_81612, NM(190), SITE(121905)), Value(0.9)}; invoke(t192743, NM(210), SITE(121906), t192744, uint32_t(3)); }); });
(void)({ const Value t192745 = P15_81612; ({ const Value t192746[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t192745, NM(133), SITE(121907), t192746, uint32_t(4)); }); });
(void)({ const Value t192747[] = {K2_81609, q2_81610, Value(1.7), made(SHAPE(1975), {Value(1.0), TX(12942), TX(12942), Value(1.0), TX(12943)})}; call(G.one7_3016, undefined, t192747, uint32_t(4)); });
return undefined;
}
// function 96173
Value w13417(const Call& c) { (void)c;   const Value a2_81763 = c.fn->held_()[0]; const Value d_81761 = c.fn->held_()[1]; const double w_81764 = num(c.fn->held_()[2]);  Value __81766 = c[0]; Value e_81767 = c[1]; 
return listed({({ Value t193101 = add(a2_81763, Value((0.4 * num(d_81761)))); add(t193101, Value((1.1 * std::cos(((num(e_81767) * 0.628) + w_81764))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81767) * 0.628) + w_81764)))))});
}
// gasruin 96283
Value w13430(const Call& c) { (void)c;     Value K2_81840 = c[0]; Value q2_81841 = c[1]; Value T6_81842 = c[2]; 
Value P15_81843 = f477(K2_81840, T6_81842, made(SHAPE(273), {Value((less(({ const Value t193316 = T6_81842; ({ const Value t193317[] = {Value(1.0)}; invoke(t193316, NM(61), SITE(122273), t193317, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_81844 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t193318 = P15_81843; ({ const Value t193319[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_81844}; invoke(t193318, NM(562), SITE(122274), t193319, uint32_t(2)); }); });
(void)({ const Value t193320 = P15_81843; ({ const Value t193321[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t193322 = K2_81840; ({ const Value t193323[] = {({ const Value t193324 = get(K2_81840, NM(207), SITE(122275)); ({ const Value t193325[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193324, NM(193), SITE(122276), t193325, uint32_t(1)); }); })}; invoke(t193322, NM(555), SITE(122277), t193323, uint32_t(1)); }); })}; invoke(t193320, NM(562), SITE(122278), t193321, uint32_t(2)); }); });
(void)({ const Value t193326 = P15_81843; ({ const Value t193327[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t193328 = K2_81840; ({ const Value t193329[] = {({ const Value t193330 = get(K2_81840, NM(207), SITE(122279)); ({ const Value t193331[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193330, NM(193), SITE(122280), t193331, uint32_t(1)); }); })}; invoke(t193328, NM(555), SITE(122281), t193329, uint32_t(1)); }); })}; invoke(t193326, NM(562), SITE(122282), t193327, uint32_t(2)); }); });
(void)({ const Value t193332 = P15_81843; ({ const Value t193333[] = {TX(548), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t193332, NM(39), SITE(122283), t193333, uint32_t(7)); }); });
(void)({ const Value t193334 = P15_81843; ({ const Value t193335[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t193334, NM(476), SITE(122284), t193335, uint32_t(5)); }); });
(void)({ const Value t193336 = P15_81843; ({ const Value t193337[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t193336, NM(562), SITE(122285), t193337, uint32_t(2)); }); });
(void)({ const Value t193338 = P15_81843; ({ const Value t193339[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_81843, NM(190), SITE(122286)), Value(1.6)}; invoke(t193338, NM(210), SITE(122287), t193339, uint32_t(3)); }); });
(void)({ const Value t193340 = P15_81843; ({ const Value t193341[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t193340, NM(349), SITE(122288), t193341, uint32_t(4)); }); });
{ double e_81845 = 0.0;
for (; (e_81845 < 5.0); (e_81845 = (e_81845 + 1.0))) {
(void)({ const Value t193343 = P15_81843; ({ const Value t193344[] = {listed({listed({Value((1.0 + (e_81845 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_81845 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_81845 * 0.5))), Value(0.0)})}), w_81844, Value(false)}; invoke(t193343, NM(562), SITE(122289), t193344, uint32_t(3)); }); });
} }
return undefined;
}
// lightvault 96678
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82078 = c[0]; Value i_82079 = c[1]; Value T6_82080 = c[2]; 
Value P15_82081 = ({ const Value t193973[] = {K2_82078, T6_82080}; call(G.kit4_3032, undefined, t193973, uint32_t(2)); }); Value c2_82082 = get(K2_82078, NM(186), SITE(122667)); Value d_82083 = get(get(K2_82078, NM(207), SITE(122668)), NM(65), SITE(122669)); Value L5_82084 = get(K2_82078, NM(207), SITE(122670)); double W9_82085 = 19.0; double H7_82086 = 27.0; double vx_82087 = 0.0; double vy_82088 = 6.0; double n3_82089 = 7.0; double lum2_82090 = (0.35 + (0.65 * num(d_82083)));
(void)({ const Value t193974 = P15_82081; ({ const Value t193975[] = {listed({listed({Value(((-W9_82085) - 6.0)), Value((-0.6))}), f13468(((-W9_82085) - 6.0), 0.0, Value(f13469(n3_82089)), vx_82087, vy_82088), f13468((W9_82085 + 6.0), 0.0, Value(f13469(n3_82089)), vx_82087, vy_82088), listed({Value((W9_82085 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t193974, NM(562), SITE(122671), t193975, uint32_t(3)); }); });
(void)({ const Value t193976 = P15_82081; ({ const Value t193977[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t193978[] = {K2_82078, Value(2.0), Value(12.0)}; call(G.hue2_2924, undefined, t193978, uint32_t(3)); }), Value(0.3)}; invoke(t193976, NM(572), SITE(122672), t193977, uint32_t(5)); }); });
{ double e_82102 = (n3_82089 - 1.0);
for (; (e_82102 >= 0.0); (e_82102 = (e_82102 - 1.0))) {
{
double u0_82103 = f13469(e_82102); double u1_82104 = f13469((e_82102 + 1.0));
for (Walk t193980(listed({Value((-1.0)), Value(1.0)})); t193980.next();) { Value s2_82105 = t193980.now();
{
double h4_82106 = (11.0 + (7.0 * num(({ const Value t193981[] = {get(i_82079, NM(492), SITE(122673)), Value(e_82102), add(s2_82105, Value(2.0))}; call(G.hash_268, undefined, t193981, uint32_t(3)); })))); Value q2_82107 = ({ Value t193983 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t193983, double(i32((num(({ const Value t193982[] = {get(i_82079, NM(492), SITE(122674)), Value(e_82102), add(s2_82105, Value(5.0))}; call(G.hash_268, undefined, t193982, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_82108 = ({ Value t193987 = G.NEON2_2834; element(t193987, ({ Value t193986 = G.COLS2_2869; element(t193986, Jmod(num(({ double t193985 = ({ double t193984 = (e_82102 * 2.0); (t193984 + (less(s2_82105, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t193985), get(i_82079, NM(492), SITE(122675))); })), 6.0)); })); }); double X_82109 = (W9_82085 * num(s2_82105));
(void)({ const Value t193988 = P15_82081; ({ const Value t193989[] = {listed({f13468(X_82109, 0.0, Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, h4_82106, Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, h4_82106, Value(u1_82104), vx_82087, vy_82088), f13468(X_82109, 0.0, Value(u1_82104), vx_82087, vy_82088)}), ({ const Value t193990 = K2_82078; ({ const Value t193991[] = {({ const Value t193992 = K2_82078; ({ const Value t193993[] = {({ const Value t193994 = get(K2_82078, NM(207), SITE(122676)); ({ const Value t193995[] = {q2_82107}; invoke(t193994, NM(193), SITE(122677), t193995, uint32_t(1)); }); }), get(get(K2_82078, NM(207), SITE(122678)), NM(104), SITE(122679)), Value((0.3 * num(get(L5_82084, NM(65), SITE(122680)))))}; invoke(t193992, NM(556), SITE(122681), t193993, uint32_t(3)); }); })}; invoke(t193990, NM(555), SITE(122682), t193991, uint32_t(1)); }); })}; invoke(t193988, NM(562), SITE(122683), t193989, uint32_t(2)); }); });
(void)({ const Value t193996[] = {K2_82078, P15_82081, listed({f13468(X_82109, 0.0, Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, h4_82106, Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, h4_82106, Value(u1_82104), vx_82087, vy_82088), f13468(X_82109, 0.0, Value(u1_82104), vx_82087, vy_82088)}), C7_82108, Value(0.5)}; call(G.wash3_3037, undefined, t193996, uint32_t(5)); });
(void)({ const Value t193997 = P15_82081; ({ const Value t193998[] = {listed({f13468(X_82109, 0.3, Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, 3.4, Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, 3.4, Value(u1_82104), vx_82087, vy_82088), f13468(X_82109, 0.3, Value(u1_82104), vx_82087, vy_82088)}), ({ const Value t193999 = K2_82078; ({ const Value t194000[] = {({ const Value t194001 = K2_82078; ({ const Value t194002[] = {({ const Value t194003 = L5_82084; ({ const Value t194004[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t194003, NM(193), SITE(122684), t194004, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t194005 = L5_82084; ({ const Value t194006[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t194005, NM(220), SITE(122685), t194006, uint32_t(4)); }); }))))}; invoke(t194001, NM(556), SITE(122686), t194002, uint32_t(3)); }); })}; invoke(t193999, NM(555), SITE(122687), t194000, uint32_t(1)); }); }), Value(false)}; invoke(t193997, NM(562), SITE(122688), t193998, uint32_t(3)); }); });
(void)({ const Value t194007[] = {K2_82078, P15_82081, listed({listed({f13468(X_82109, 4.2, Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, 4.2, Value(u1_82104), vx_82087, vy_82088)}), listed({f13468(X_82109, h4_82106, Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, h4_82106, Value(u1_82104), vx_82087, vy_82088)}), listed({f13468(X_82109, (h4_82106 * 0.6), Value(u0_82103), vx_82087, vy_82088), f13468(X_82109, (h4_82106 * 0.74), Value(((u0_82103 + u1_82104) / 2.0)), vx_82087, vy_82088), f13468(X_82109, (h4_82106 * 0.6), Value(u1_82104), vx_82087, vy_82088)})}), C7_82108, Value(((e_82102 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2839, undefined, t194007, uint32_t(5)); });
{ double k_82110 = 0.0;
for (; (k_82110 < 4.0); (k_82110 = (k_82110 + 1.0))) {
{
Value v_82111 = ({ const Value t194009[] = {Value(u0_82103), Value(u1_82104), Value(((k_82110 + 0.5) / 4.0))}; call(G.mix3_265, undefined, t194009, uint32_t(3)); }); Value p_82112 = f13468(X_82109, 4.8, v_82111, vx_82087, vy_82088);
(void)({ const Value t194010 = P15_82081; ({ const Value t194011[] = {element(p_82112, 0.0), element(p_82112, 1.0), Value(((e_82102 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t194013 = ({ double t194012 = (num(get(K2_82078, NM(502), SITE(122689))) * 2.4); (t194012 - k_82110); }); (t194013 - (e_82102 * 4.0)); })))))}; invoke(t194010, NM(133), SITE(122690), t194011, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_82113 = (n3_82089 - 1.0);
for (; (e_82113 >= 0.0); (e_82113 = (e_82113 - 1.0))) {
{
Value A3_82114 = f13470(f13469(e_82113), W9_82085, vx_82087, vy_82088); Value B14_82115 = f13470(f13469((e_82113 + 1.0)), W9_82085, vx_82087, vy_82088); Value g_82116 = ({ const Value t194015 = c2_82082; ({ const Value t194016[] = {({ const Value t194017 = P15_82081; ({ const Value t194018[] = {Value((-W9_82085))}; invoke(t194017, NM(477), SITE(122691), t194018, uint32_t(1)); }); }), Value(0.0), ({ const Value t194019 = P15_82081; ({ const Value t194020[] = {Value(W9_82085)}; invoke(t194019, NM(477), SITE(122692), t194020, uint32_t(1)); }); }), Value(0.0)}; invoke(t194015, NM(301), SITE(122693), t194016, uint32_t(4)); }); });
{ double k_82117 = 0.0;
for (; (k_82117 <= 6.0); (k_82117 = (k_82117 + 1.0))) {
{
double v_82118 = (0.5 + (0.5 * std::sin(({ double t194023 = ({ double t194022 = (num(get(K2_82078, NM(502), SITE(122694))) * 0.7); (t194022 + (e_82113 * 0.9)); }); (t194023 - (k_82117 * 0.8)); })))); double w_82119 = (0.5 + (0.5 * std::sin(({ double t194025 = ({ double t194024 = (num(get(K2_82078, NM(502), SITE(122695))) * 0.37); (t194024 - (e_82113 * 0.6)); }); (t194025 + (k_82117 * 1.3)); }))));
(void)({ const Value t194026 = g_82116; ({ const Value t194027[] = {Value((k_82117 / 6.0)), ({ const Value t194028 = K2_82078; ({ const Value t194029[] = {({ const Value t194030 = K2_82078; ({ const Value t194031[] = {({ const Value t194032 = K2_82078; ({ const Value t194033[] = {({ const Value t194034[] = {K2_82078, Value(Jmod(num(get(i_82079, NM(492), SITE(122696))), 5.0)), Value(12.0)}; call(G.hue2_2924, undefined, t194034, uint32_t(3)); }), ({ const Value t194035[] = {K2_82078, Value((Jmod(num(get(i_82079, NM(492), SITE(122697))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2924, undefined, t194035, uint32_t(3)); }), Value(v_82118)}; invoke(t194032, NM(556), SITE(122698), t194033, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_82119))}; invoke(t194030, NM(556), SITE(122699), t194031, uint32_t(3)); }); }), Value(lum2_82090)}; invoke(t194028, NM(555), SITE(122700), t194029, uint32_t(2)); }); })}; invoke(t194026, NM(45), SITE(122701), t194027, uint32_t(2)); }); });
}
} }
(void)({ const Value t194036 = c2_82082; invoke(t194036, NM(119), SITE(122702), nullptr, uint32_t(0)); });
for (Walk t194037(({ Arr* t194038 = array(2); spread(t194038, A3_82114); spread(t194038, ({ const Value t194040 = ({ const Value t194039 = B14_82115; invoke(t194039, NM(74), SITE(122703), nullptr, uint32_t(0)); }); invoke(t194040, NM(59), SITE(122704), nullptr, uint32_t(0)); })); Value{t194038}; })); t194037.next();) { Value p_82120 = t194037.now();
(void)({ const Value t194041 = c2_82082; ({ const Value t194042[] = {({ const Value t194043 = P15_82081; ({ const Value t194044[] = {element(p_82120, 0.0)}; invoke(t194043, NM(477), SITE(122705), t194044, uint32_t(1)); }); }), ({ const Value t194045 = P15_82081; ({ const Value t194046[] = {element(p_82120, 1.0)}; invoke(t194045, NM(560), SITE(122706), t194046, uint32_t(1)); }); })}; invoke(t194041, NM(276), SITE(122707), t194042, uint32_t(2)); }); });
}
(void)({ const Value t194047 = c2_82082; invoke(t194047, NM(277), SITE(122708), nullptr, uint32_t(0)); });
if (less(d_82083, Value(0.9), 0)) {
{
(void)({ const Value t194050 = ({ const Value t194048 = P15_82081; ({ const Value t194049[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t194048, NM(178), SITE(122709), t194049, uint32_t(1)); }); }); set(c2_82082, NM(27), t194050, SITE(122710)); t194050; });
(void)({ const Value t194051 = c2_82082; invoke(t194051, NM(204), SITE(122711), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t194052 = g_82116; set(c2_82082, NM(27), t194052, SITE(122712)); t194052; });
(void)({ const Value t194053 = c2_82082; invoke(t194053, NM(204), SITE(122713), nullptr, uint32_t(0)); });
{ double q2_82121 = 0.0;
for (; (q2_82121 < 9.0); (q2_82121 = (q2_82121 + 1.0))) {
{
double s2_82122 = Jmod(num(get(i_82079, NM(492), SITE(122714))), 3.0); Value v_82123 = ({ Value t194055 = get(K2_82078, NM(502), SITE(122715)); f417(t194055, 0.06, q2_82121, Value(9.0), undefined); }); double a2_82124 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t194056[] = {Value(e_82113), Value(q2_82121), Value(7.0)}; call(G.hash_268, undefined, t194056, uint32_t(3)); }), v_82123)), 1.0)))); Value u_82125 = ({ const Value t194057[] = {Value(f13469(e_82113)), Value(f13469((e_82113 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t194058[] = {Value(e_82113), Value(q2_82121), Value(8.0)}; call(G.hash_268, undefined, t194058, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t194057, uint32_t(3)); }); const Value t194059 = listOf(f13468(((std::cos(a2_82124) * W9_82085) * 0.985), (15.0 + (std::sin(a2_82124) * 11.8)), u_82125, vx_82087, vy_82088)); Value px3_82126 = element(t194059, 0.0); Value py2_82127 = element(t194059, 1.0); double R6_82128 = ({ double t194062 = ({ double t194061 = (1.0 - num(u_82125)); (t194061 * (1.1 + (1.5 * num(({ const Value t194060[] = {Value(e_82113), Value(q2_82121), Value(9.0)}; call(G.hash_268, undefined, t194060, uint32_t(3)); }))))); }); (t194062 * num(get(P15_82081, NM(302), SITE(122716)))); }); double al_82129 = (lum2_82090 * ({ double t194063 = (num(v_82123) * 6.0); Jmin(Jmin(1.0, t194063), ((1.0 - num(v_82123)) * 6.0)); }));
if ((R6_82128 < 1.0)) {
continue;
}
(void)({ const Value t194064 = c2_82082; invoke(t194064, NM(35), SITE(122717), nullptr, uint32_t(0)); });
(void)({ const Value t194065 = c2_82082; ({ const Value t194066[] = {({ const Value t194067 = P15_82081; ({ const Value t194068[] = {px3_82126}; invoke(t194067, NM(477), SITE(122718), t194068, uint32_t(1)); }); }), ({ const Value t194069 = P15_82081; ({ const Value t194070[] = {py2_82127}; invoke(t194069, NM(560), SITE(122719), t194070, uint32_t(1)); }); })}; invoke(t194065, NM(187), SITE(122720), t194066, uint32_t(2)); }); });
(void)({ const Value t194071 = c2_82082; ({ const Value t194072[] = {Value(((-a2_82124) + (M_PI / 2.0)))}; invoke(t194071, NM(279), SITE(122721), t194072, uint32_t(1)); }); });
(void)({ const Value t194073 = c2_82082; ({ const Value t194074[] = {Value(1.0), Value(0.55)}; invoke(t194073, NM(188), SITE(122722), t194074, uint32_t(2)); }); });
(void)({ const Value t194075 = c2_82082; invoke(t194075, NM(119), SITE(122723), nullptr, uint32_t(0)); });
if ((s2_82122 == 0.0)) {
{ double k_82130 = 0.0;
for (; (k_82130 < 10.0); (k_82130 = (k_82130 + 1.0))) {
{
double b_82131 = ({ double t194078 = ({ double t194077 = (k_82130 / 10.0); (t194077 * G.TAU8_1155); }); (t194078 + (num(get(K2_82078, NM(502), SITE(122724))) * 0.3)); }); double rr2_82132 = (truthy(double(i32(k_82130) & i32(1.0))) ? (R6_82128 * 0.42) : R6_82128);
(void)({ const Value t194079 = c2_82082; ({ const Value t194080[] = {Value((std::cos(b_82131) * rr2_82132)), Value((std::sin(b_82131) * rr2_82132))}; invoke(t194079, NM(276), SITE(122725), t194080, uint32_t(2)); }); });
}
} }
} else {
if ((s2_82122 == 1.0)) {
{ double k_82133 = 0.0;
for (; (k_82133 <= 20.0); (k_82133 = (k_82133 + 1.0))) {
{
double b_82134 = ({ double t194082 = (k_82133 / 20.0); (t194082 * G.TAU8_1155); }); double rr2_82135 = (R6_82128 * (0.55 + (0.45 * std::fabs(std::cos((b_82134 * 2.5))))));
(void)({ const Value t194083 = c2_82082; ({ const Value t194084[] = {Value((std::cos(b_82134) * rr2_82135)), Value((std::sin(b_82134) * rr2_82135))}; invoke(t194083, NM(276), SITE(122726), t194084, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t194085 = c2_82082; ({ const Value t194086[] = {Value(0.0), Value(0.0), Value((R6_82128 * 0.8)), Value(0.0), Value(G.TAU8_1155)}; invoke(t194085, NM(275), SITE(122727), t194086, uint32_t(5)); }); });
}
}
(void)({ const Value t194087 = c2_82082; invoke(t194087, NM(277), SITE(122728), nullptr, uint32_t(0)); });
(void)({ const Value t194094 = ({ const Value t194088 = K2_82078; ({ const Value t194089[] = {({ const Value t194090 = K2_82078; ({ const Value t194091[] = {({ Value t194093 = G.HOT_3043; element(t194093, Jmod(({ double t194092 = q2_82121; (t194092 + e_82113); }), 5.0)); }), G.WHITE3_1156, Value(0.15)}; invoke(t194090, NM(556), SITE(122729), t194091, uint32_t(3)); }); }), Value(al_82129)}; invoke(t194088, NM(555), SITE(122730), t194089, uint32_t(2)); }); }); set(c2_82082, NM(27), t194094, SITE(122731)); t194094; });
(void)({ const Value t194095 = c2_82082; invoke(t194095, NM(204), SITE(122732), nullptr, uint32_t(0)); });
(void)({ const Value t194096 = c2_82082; invoke(t194096, NM(40), SITE(122733), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t194097 = P15_82081; ({ const Value t194098[] = {listed({A3_82114}), (truthy(e_82113) ? ({ const Value t194099 = K2_82078; ({ const Value t194100[] = {G.BLACK3_1158, Value(0.3)}; invoke(t194099, NM(555), SITE(122734), t194100, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_82113) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_82081, NM(302), SITE(122735)))))))}; invoke(t194097, NM(210), SITE(122736), t194098, uint32_t(3)); }); });
}
} }
for (Walk t194101(listed({Value((-1.0)), Value(1.0)})); t194101.next();) { Value s2_82136 = t194101.now();
{
(void)({ const Value t194102 = P15_82081; ({ const Value t194103[] = {listed({listed({listed({Value((num(s2_82136) * W9_82085)), Value(0.0)}), listed({Value((num(s2_82136) * W9_82085)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_82081, NM(302), SITE(122737))))))}; invoke(t194102, NM(210), SITE(122738), t194103, uint32_t(3)); }); });
(void)({ const Value t194104 = P15_82081; ({ const Value t194105[] = {listed({listed({listed({Value((num(s2_82136) * W9_82085)), Value(9.0)}), listed({Value((num(s2_82136) * (W9_82085 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t194104, NM(210), SITE(122739), t194105, uint32_t(3)); }); });
}
}
if (less(d_82083, Value(0.02), 1)) {
(void)({ const Value t194106[] = {K2_82078, ({ const Value t194107 = P15_82081; ({ const Value t194108[] = {Value(0.0)}; invoke(t194107, NM(477), SITE(122740), t194108, uint32_t(1)); }); }), ({ const Value t194109 = P15_82081; ({ const Value t194110[] = {Value(16.0)}; invoke(t194109, NM(560), SITE(122741), t194110, uint32_t(1)); }); }), Value((34.0 * num(get(P15_82081, NM(302), SITE(122742))))), ({ const Value t194111[] = {K2_82078, Value(Jmod(num(get(i_82079, NM(492), SITE(122743))), 5.0)), Value(12.0)}; call(G.hue2_2924, undefined, t194111, uint32_t(3)); }), Value((0.32 * num(d_82083)))}; call(G.glow2_2838, undefined, t194106, uint32_t(6)); });
}
(void)({ const Value t194112[] = {K2_82078, P15_82081, listed({f13470(0.0, W9_82085, vx_82087, vy_82088)}), get(G.NEON2_2834, NM(1111), SITE(122744)), Value(2.0)}; call(G.tube5_2839, undefined, t194112, uint32_t(5)); });
(void)({ const Value t194113 = P15_82081; ({ const Value t194114[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t194113, NM(210), SITE(122745), t194114, uint32_t(3)); }); });
(void)({ const Value t194115 = P15_82081; ({ const Value t194116[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t194115, NM(476), SITE(122746), t194116, uint32_t(5)); }); });
(void)({ const Value t194117[] = {K2_82078, P15_82081, TX(12974), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2834, NM(1027), SITE(122747)), ({ const Value t194118[] = {K2_82078, get(i_82079, NM(492), SITE(122748))}; call(G.flick2_2841, undefined, t194118, uint32_t(2)); })}; call(G.word2_3039, undefined, t194117, uint32_t(8)); });
(void)({ const Value t194119[] = {K2_82078, P15_82081, ({ Value t194120 = listed({TX(12975), TX(12976), TX(12977)}); element(t194120, Jmod(num(get(i_82079, NM(492), SITE(122749))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2834, NM(1660), SITE(122750))}; call(G.word2_3039, undefined, t194119, uint32_t(7)); });
Value l_82094 = Value(array());
{ double e_82137 = 0.0;
for (; (e_82137 < 15.0); (e_82137 = (e_82137 + 1.0))) {
(void)({ const Value t194122 = l_82094; ({ const Value t194123[] = {listed({Value(((num(({ const Value t194124[] = {get(i_82079, NM(492), SITE(122751)), Value(e_82137), Value(11.0)}; call(G.hash_268, undefined, t194124, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1914), {Value((less(({ const Value t194125[] = {Value(e_82137), Value(12.0)}; call(G.hash_268, undefined, t194125, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t194127 = listed({TX(500), TX(501), TX(1413), TX(500)}); element(t194127, double(i32((num(({ const Value t194126[] = {Value(e_82137), Value(13.0)}; call(G.hash_268, undefined, t194126, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t194129[] = {Value(e_82137), Value(14.0)}; call(G.hash_268, undefined, t194129, uint32_t(2)); }), Value(0.3), 0) ? TX(1074) : (less(({ const Value t194128[] = {Value(e_82137), Value(14.0)}; call(G.hash_268, undefined, t194128, uint32_t(2)); }), Value(0.8), 1) ? TX(1075) : ({ 0.0; undefined; })))})})}; invoke(t194122, NM(2), SITE(122752), t194123, uint32_t(1)); }); });
} }
(void)({ const Value t194130 = l_82094; ({ const Value t194131[] = {Value(function(w13472, "", 2, {K2_82078, i_82079}, 2))}; invoke(t194130, NM(21), SITE(122753), t194131, uint32_t(1)); }); });
(void)({ Value t194132 = get(G.NEON2_2834, NM(1111), SITE(122754)); Value t194133 = get(G.NEON2_2834, NM(24), SITE(122755)); f2949(K2_82078, P15_82081, 23.0, 22.0, 15.0, t194132, t194133, TX(12978), get(i_82079, NM(492), SITE(122756))); });
(void)({ Value t194134 = get(G.NEON2_2834, NM(1660), SITE(122757)); Value t194135 = get(G.NEON2_2834, NM(1027), SITE(122758)); f2949(K2_82078, P15_82081, (-45.0), 22.0, 13.0, t194134, t194135, TX(12979), add(get(i_82079, NM(492), SITE(122759)), Value(3.0))); });
return undefined;
}
// oldtower 96796
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82162 = c[0]; Value i_82163 = c[1]; Value T6_82164 = c[2]; 
Value P15_82165 = ({ const Value t194216[] = {K2_82162, T6_82164}; call(G.kit4_3032, undefined, t194216, uint32_t(2)); }); double H7_82166 = 92.0; Value d_82167 = get(get(K2_82162, NM(207), SITE(122812)), NM(65), SITE(122813)); Value C7_82168 = ({ Value t194218 = G.NEON2_2834; element(t194218, ({ Value t194217 = G.COLS2_2869; element(t194217, Jmod(num(get(i_82163, NM(492), SITE(122814))), 6.0)); })); });
(void)({ const Value t194219 = P15_82165; ({ const Value t194220[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_82166 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t194219, NM(476), SITE(122815), t194220, uint32_t(5)); }); });
(void)({ const Value t194221 = P15_82165; ({ const Value t194222[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_82163, NM(492), SITE(122816))}; invoke(t194221, NM(569), SITE(122817), t194222, uint32_t(9)); }); });
(void)({ const Value t194223 = P15_82165; ({ const Value t194224[] = {Value((-16.0)), Value((H7_82166 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t194223, NM(476), SITE(122818), t194224, uint32_t(5)); }); });
(void)({ const Value t194225[] = {K2_82162, P15_82165, ({ Value t194226 = listed({TX(12982), TX(12983), TX(12984)}); element(t194226, Jmod(num(get(i_82163, NM(492), SITE(122819))), 3.0)); }), Value(0.0), Value((H7_82166 + 1.4)), Value(5.2), C7_82168}; call(G.word2_3039, undefined, t194225, uint32_t(7)); });
(void)({ const Value t194227[] = {K2_82162, P15_82165, listed({listed({listed({Value((-16.0)), Value((H7_82166 + 8.0))}), listed({Value(16.0), Value((H7_82166 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_82166 - 1.0))}), listed({Value(16.0), Value((H7_82166 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_82166 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_82166 - 1.0))})})}), C7_82168, Value(1.8)}; call(G.tube5_2839, undefined, t194227, uint32_t(5)); });
(void)({ const Value t194228[] = {K2_82162, P15_82165, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_82166)}), listed({Value(15.0), Value(H7_82166)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3037, undefined, t194228, uint32_t(5)); });
(void)({ const Value t194229 = P15_82165; ({ const Value t194230[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t194229, NM(476), SITE(122820), t194230, uint32_t(5)); }); });
{ double e_82169 = 0.0;
for (; (e_82169 < 4.0); (e_82169 = (e_82169 + 1.0))) {
(void)({ const Value t194232[] = {K2_82162, P15_82165, Value((-39.0)), Value((1.6 + (e_82169 * 1.7))), Value(39.0), Value((1.6 + (e_82169 * 1.7))), Value(34.0), (truthy(double(i32(e_82169) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3038, undefined, t194232, uint32_t(9)); });
} }
(void)({ const Value t194233 = P15_82165; ({ const Value t194234[] = {Value(0.0), Value((H7_82166 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t194233, NM(133), SITE(122821), t194234, uint32_t(5)); }); });
if (less(d_82167, Value(0.02), 1)) {
(void)({ const Value t194235 = P15_82165; ({ const Value t194236[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_1157, Value(0.3)}; invoke(t194235, NM(572), SITE(122822), t194236, uint32_t(5)); }); });
}
return undefined;
}
// function 97886
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82624 = c[0]; 
return ({ const Value t194944[] = {add(s2_82624, Value(40.0)), made(SHAPE(2018), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3074, undefined, t194944, uint32_t(2)); });
}
// impala 98255
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82803 = c[0]; Value q2_82804 = c[1]; Value T6_82805 = c[2]; 
(void)({ Value t195197 = ({ const Value t195196[] = {T6_82805, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3110, undefined, t195196, uint32_t(4)); }); f3000(K2_82803, q2_82804, T6_82805, TX(1795), t195197, 22.0, made(SHAPE(2020), {Value(function(w13623, "each", 2, {}, 2))})); });
return undefined;
}
// dam 98823
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83231 = c[0]; Value P15_83232 = c[1]; Value mat5_83233 = c[2]; Value x_83234 = c[3]; Value w_83235 = c[4]; 
(void)({ const Value t196381 = P15_83232; ({ const Value t196382[] = {x_83234, Value(0.0), w_83235, Value(1.3), ({ const Value t196383[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_83233, undefined, t196383, uint32_t(1)); })}; invoke(t196381, NM(476), SITE(124026), t196382, uint32_t(5)); }); });
if (less(get(P15_83232, NM(302), SITE(124027)), Value(3.0), 1)) {
(void)({ const Value t196384 = P15_83232; ({ const Value t196385[] = {listed({listed({listed({x_83234, Value(0.65)}), listed({add(x_83234, w_83235), Value(0.65)})})}), ({ const Value t196386 = K2_83231; ({ const Value t196387[] = {G.BLACK10_3099, Value(0.2)}; invoke(t196386, NM(555), SITE(124028), t196387, uint32_t(2)); }); }), Value(0.7)}; invoke(t196384, NM(210), SITE(124029), t196385, uint32_t(3)); }); });
}
(void)({ const Value t196388 = get(K2_83231, NM(186), SITE(124030)); invoke(t196388, NM(119), SITE(124031), nullptr, uint32_t(0)); });
(void)({ const Value t196389 = get(K2_83231, NM(186), SITE(124032)); ({ const Value t196390[] = {({ const Value t196391 = P15_83232; ({ const Value t196392[] = {add(x_83234, Value((num(w_83235) / 2.0)))}; invoke(t196391, NM(477), SITE(124033), t196392, uint32_t(1)); }); }), ({ const Value t196393 = P15_83232; ({ const Value t196394[] = {Value(1.3)}; invoke(t196393, NM(560), SITE(124034), t196394, uint32_t(1)); }); }), Value(({ double t196395 = (num(w_83235) / 2.0); (t196395 * num(get(P15_83232, NM(302), SITE(124035)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_83232, NM(302), SITE(124036)))))), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t196389, NM(324), SITE(124037), t196390, uint32_t(7)); }); });
(void)({ Value t196401 = get(K2_83231, NM(186), SITE(124044)); ({ const Value t196400 = ({ const Value t196396 = K2_83231; ({ const Value t196397[] = {({ const Value t196398 = K2_83231; ({ const Value t196399[] = {get(get(K2_83231, NM(207), SITE(124038)), NM(579), SITE(124039)), get(get(K2_83231, NM(207), SITE(124040)), NM(13), SITE(124041)), Value(0.4)}; invoke(t196398, NM(556), SITE(124042), t196399, uint32_t(3)); }); })}; invoke(t196396, NM(555), SITE(124043), t196397, uint32_t(1)); }); }); set(t196401, NM(27), t196400, SITE(124045)); t196400; }); });
(void)({ const Value t196402 = get(K2_83231, NM(186), SITE(124046)); invoke(t196402, NM(204), SITE(124047), nullptr, uint32_t(0)); });
(void)({ const Value t196403 = get(K2_83231, NM(186), SITE(124048)); invoke(t196403, NM(291), SITE(124049), nullptr, uint32_t(0)); });
return undefined;
}
// function 100265
Value w13841(const Call& c) { (void)c;   const Value P15_83912 = c.fn->held_()[0]; const Value S44_83911 = c.fn->held_()[1]; const Value mat5_83913 = c.fn->held_()[2];   

{ double e_83920 = 0.0;
for (; (e_83920 < 4.0); (e_83920 = (e_83920 + 1.0))) {
(void)({ double t198519 = ((-1.2) + (e_83920 * 0.8)); f13842(t198519, 1.2, 0.95, ((e_83920 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_83912, S44_83911, mat5_83913); });
} }
{ double e_83921 = 0.0;
for (; (e_83921 < 5.0); (e_83921 = (e_83921 + 1.0))) {
(void)({ double t198521 = ((-1.7) + (e_83921 * 0.82)); f13842(t198521, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_83921) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_83912, S44_83911, mat5_83913); });
} }
return undefined;
}
// stemOf 100972
Value w13937(const Call& c) { Globals& G = *now_; (void)c;     Value x_84311 = c[0]; Value w_84312 = c[1]; Value top3_84313 = c[2]; Value lean6_84314 = c[3]; Value foot8_84315 = c[4]; Value s2_84316 = c[5]; Value t199497 = c[6]; if (t199497.undef()) t199497 = Value(0.12); Value tip2_84317 = t199497; 
double f3_84319 = (num(foot8_84315) * (0.8 + (0.5 * num(({ const Value t199498[] = {s2_84316, Value(91.0)}; call(G.hash_268, undefined, t199498, uint32_t(2)); }))))); double g_84320 = (num(foot8_84315) * (0.8 + (0.5 * num(({ const Value t199499[] = {s2_84316, Value(92.0)}; call(G.hash_268, undefined, t199499, uint32_t(2)); }))))); Value l_84321 = listed({listed({Value((num(x_84311) - f3_84319)), Value(0.0)}), listed({Value(((num(x_84311) - num(w_84312)) - (f3_84319 * 0.28))), Value(0.035)}), listed({Value((num(x_84311) - (num(w_84312) * 1.1))), Value(0.1)})}); Value r4_84322 = listed({listed({add(x_84311, Value((num(w_84312) * 1.1))), Value(0.1)}), listed({add(add(x_84311, w_84312), Value((g_84320 * 0.28))), Value(0.035)}), listed({add(x_84311, Value(g_84320)), Value(0.0)})});
{ double i_84324 = 1.0;
for (; (i_84324 <= 4.0); (i_84324 = (i_84324 + 1.0))) {
{
Value y_84325 = ({ const Value t199501[] = {Value(0.1), top3_84313, Value((i_84324 / 4.0))}; call(G.mix3_265, undefined, t199501, uint32_t(3)); }); double k_84326 = ((i_84324 > 3.0) ? (num(w_84312) * num(tip2_84317)) : (num(w_84312) * (1.0 - ((0.35 * i_84324) / 4.0))));
(void)({ const Value t199502 = l_84321; ({ const Value t199503[] = {listed({Value((num(f13938(y_84325, x_84311, lean6_84314)) - k_84326)), y_84325})}; invoke(t199502, NM(2), SITE(126006), t199503, uint32_t(1)); }); });
(void)({ const Value t199504 = r4_84322; ({ const Value t199505[] = {listed({add(f13938(y_84325, x_84311, lean6_84314), Value(k_84326)), y_84325})}; invoke(t199504, NM(1185), SITE(126007), t199505, uint32_t(1)); }); });
}
} }
return ({ Arr* t199506 = array(2); spread(t199506, l_84321); spread(t199506, r4_84322); Value{t199506}; });
}
// street2 101872
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84542 = c[0]; Value i_84543 = c[1]; Value T6_84544 = c[2]; Value w_84545 = c[3]; Value t199901 = c[4]; if (t199901.undef()) t199901 = Value(1.0); Value dir_84546 = t199901; 
Value y_84547 = (truthy(({ const Value t199909 = get(({ const Value t199907 = get(K2_84542, NM(500), SITE(126198)); ({ const Value t199908[] = {get(i_84543, NM(103), SITE(126199)), Value(12.0)}; invoke(t199907, NM(81), SITE(126200), t199908, uint32_t(2)); }); }), NM(487), SITE(126201)); !truthy(t199909) ? t199909 : Value(less(get(i_84543, NM(493), SITE(126202)), Value(90.0), 0)); })) ? Value(({ Value t199906 = get(T6_84544, NM(8), SITE(126191)); Jmin(num(t199906), num(({ const Value t199902 = K2_84542; ({ const Value t199903[] = {({ const Value t199904 = get(K2_84542, NM(500), SITE(126192)); ({ const Value t199905[] = {get(i_84543, NM(103), SITE(126193))}; invoke(t199904, NM(42), SITE(126194), t199905, uint32_t(1)); }); }), get(i_84543, NM(493), SITE(126195))}; invoke(t199902, NM(593), SITE(126196), t199903, uint32_t(2)); }); }))); })) : get(T6_84544, NM(8), SITE(126197))); Value P15_84548 = ({ const Value t199910[] = {K2_84542, get(T6_84544, NM(477), SITE(126203)), add(y_84547, Value(1.0)), get(T6_84544, NM(302), SITE(126204)), get(T6_84544, NM(49), SITE(126205)), dir_84546}; call(G.pen5_3186, undefined, t199910, uint32_t(6)); });
if (less(y_84547, Value((num(get(T6_84544, NM(8), SITE(126206))) - 1.0)), 0)) {
(void)({ const Value t199911 = P15_84548; ({ const Value t199912[] = {Value((-num(w_84545))), Value((-7.0)), Value((num(w_84545) * 2.0)), Value(7.05), ({ const Value t199914 = ({ const Value t199913[] = {K2_84542}; call(G.near6_3183, undefined, t199913, uint32_t(1)); }); ({ const Value t199915[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t199914, undefined, t199915, uint32_t(1)); }); }), Value(false)}; invoke(t199911, NM(476), SITE(126207), t199912, uint32_t(6)); }); });
}
return P15_84548;
}
// function 102506
Value w14038(const Call& c) { (void)c;   const double a2_85018 = num(c.fn->held_()[0]); const double h4_85019 = num(c.fn->held_()[1]);  Value __85021 = c[0]; Value e_85022 = c[1]; 
return listed({listed({Value((a2_85018 - 12.0)), Value(((h4_85019 * num(e_85022)) / 7.0))}), listed({Value((a2_85018 + 12.0)), Value(((h4_85019 * num(e_85022)) / 7.0))})});
}
// noodles 102612
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85098 = c[0]; Value q2_85099 = c[1]; Value T6_85100 = c[2]; 
const Value t201652 = T6_85100; needObject(t201652); Value r4_85101 = get(t201652, NM(61), SITE(127309)); Value m3_85102 = get(t201652, NM(302), SITE(127310)); Value P15_85103 = ({ const Value t201653[] = {K2_85098, get(T6_85100, NM(7), SITE(127311)), get(T6_85100, NM(8), SITE(127312)), m3_85102, get(T6_85100, NM(190), SITE(127313))}; call(G.pen5_3186, undefined, t201653, uint32_t(5)); }); Value f3_85104 = get(T6_85100, NM(204), SITE(127314)); const Value t201654 = K2_85098; needObject(t201654); Value c2_85105 = get(t201654, NM(186), SITE(127315)); Value L5_85106 = get(t201654, NM(207), SITE(127316)); Value time_85107 = get(t201654, NM(502), SITE(127317)); bool red_85108 = less(({ const Value t201655[] = {Value(1.0)}; call(r4_85101, undefined, t201655, uint32_t(1)); }), Value(0.5), 0); Value st6_85109 = ({ const Value t201656[] = {(red_85108 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_85104, undefined, t201656, uint32_t(1)); });
(void)({ const Value t201657 = T6_85100; ({ const Value t201658[] = {get(T6_85100, NM(7), SITE(127318)), get(T6_85100, NM(8), SITE(127319)), Value(3.0)}; invoke(t201657, NM(239), SITE(127320), t201658, uint32_t(3)); }); });
(void)({ const double t201659 = 0.9; set(c2_85105, NM(290), Value(t201659), SITE(127321)); t201659; });
(void)({ const Value t201660 = P15_85103; ({ const Value t201661[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201662[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_85104, undefined, t201662, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_85102))))}; invoke(t201660, NM(210), SITE(127322), t201661, uint32_t(3)); }); });
(void)({ const Value t201663[] = {K2_85098, P15_85103, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201664[] = {({ Value t201666 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201666, double(i32((num(({ const Value t201665[] = {Value(2.0)}; call(r4_85101, undefined, t201665, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_85104, undefined, t201664, uint32_t(1)); })}; call(G.tarp2_3250, undefined, t201663, uint32_t(6)); });
(void)({ const Value t201667 = P15_85103; ({ const Value t201668[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201669[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_85104, undefined, t201669, uint32_t(1)); })}; invoke(t201667, NM(476), SITE(127323), t201668, uint32_t(5)); }); });
(void)({ const Value t201670 = P15_85103; ({ const Value t201671[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201672 = K2_85098; ({ const Value t201673[] = {({ const Value t201674 = K2_85098; ({ const Value t201675[] = {({ const Value t201676 = L5_85106; ({ const Value t201677[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201676, NM(193), SITE(127324), t201677, uint32_t(1)); }); }), G.WARM15_3177, Value((0.6 * num(get(L5_85106, NM(65), SITE(127325)))))}; invoke(t201674, NM(556), SITE(127326), t201675, uint32_t(3)); }); }), Value(0.6)}; invoke(t201672, NM(555), SITE(127327), t201673, uint32_t(2)); }); })}; invoke(t201670, NM(476), SITE(127328), t201671, uint32_t(5)); }); });
Value sells_85110 = ({ const Value t201679 = ({ const Value t201678[] = {get(K2_85098, NM(500), SITE(127329)), get(q2_85099, NM(103), SITE(127330)), TX(1272)}; call(G.wordAt_998, undefined, t201678, uint32_t(3)); }); truthy(t201679) ? t201679 : TX(13126); });
(void)({ const Value t201680 = P15_85103; ({ const Value t201681[] = {sells_85110, Value((-1.3)), Value(0.3), ({ const Value t201682[] = {sells_85110, Value(1.8), Value(0.38)}; call(G.fitOf_1007, undefined, t201682, uint32_t(3)); }), ({ const Value t201683 = K2_85098; ({ const Value t201684[] = {({ const Value t201685 = L5_85106; ({ const Value t201686[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t201685, NM(193), SITE(127331), t201686, uint32_t(1)); }); })}; invoke(t201683, NM(555), SITE(127332), t201684, uint32_t(1)); }); })}; invoke(t201680, NM(39), SITE(127333), t201681, uint32_t(5)); }); });
(void)({ const Value t201687 = P15_85103; ({ const Value t201688[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t201689[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_85104, undefined, t201689, uint32_t(1)); })}; invoke(t201687, NM(747), SITE(127334), t201688, uint32_t(2)); }); });
{ double e_85113 = 0.0;
for (; (e_85113 < 5.0); (e_85113 = (e_85113 + 1.0))) {
{
Value u_85114 = f417(time_85107, 0.22, e_85113, Value(5.0), undefined);
(void)({ Value t201698 = ({ const Value t201691 = P15_85103; ({ const Value t201692[] = {Value(((-1.65) + (0.3 * std::sin(({ double t201693 = (num(u_85114) * 5.0); (t201693 + e_85113); })))))}; invoke(t201691, NM(477), SITE(127335), t201692, uint32_t(1)); }); }); Value t201699 = ({ const Value t201694 = P15_85103; ({ const Value t201695[] = {Value((1.4 + (num(u_85114) * 1.7)))}; invoke(t201694, NM(560), SITE(127336), t201695, uint32_t(1)); }); }); double t201700 = ((0.14 + (num(u_85114) * 0.5)) * num(m3_85102)); Value t201701 = ({ const Value t201696 = K2_85098; ({ const Value t201697[] = {get(L5_85106, NM(579), SITE(127337)), G.WHITE14_3176, Value(0.35)}; invoke(t201696, NM(556), SITE(127338), t201697, uint32_t(3)); }); }); double t201702 = (0.34 * (1.0 - num(u_85114))); f425(c2_85105, t201698, t201699, t201700, t201701, Value(t201702), Value(e_85113)); });
}
} }
(void)({ const Value t201703 = K2_85098; ({ const Value t201704[] = {Value((num(get(q2_85099, NM(103), SITE(127339))) - 0.75)), add(get(q2_85099, NM(493), SITE(127340)), Value(0.3)), ({ Obj* t201705 = object(3); copyInto(t201705, ({ const Value t201706 = K2_85098; ({ const Value t201707[] = {get(q2_85099, NM(495), SITE(127341))}; invoke(t201706, NM(631), SITE(127342), t201707, uint32_t(1)); }); })); t201705->put(NM(361), TX(1076)); t201705->put(NM(370), Value((-1.0))); Value{t201705}; })}; invoke(t201703, NM(505), SITE(127343), t201704, uint32_t(3)); }); });
double h4_85111 = Jmod((Jmod(num(get(get(K2_85098, NM(268), SITE(127344)), NM(174), SITE(127345))), 24.0) + 24.0), 24.0); bool eats_85112 = ((h4_85111 > 5.2) && (h4_85111 < 23.5));
for (Walk t201708(listed({Value(1.1), Value(3.1)})); t201708.next();) { Value a2_85115 = t201708.now();
{
(void)({ const Value t201709 = P15_85103; ({ const Value t201710[] = {Value((num(a2_85115) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_85109}; invoke(t201709, NM(476), SITE(127346), t201710, uint32_t(5)); }); });
(void)({ const Value t201711 = P15_85103; ({ const Value t201712[] = {listed({listed({listed({Value((num(a2_85115) - 0.33)), Value(0.0)}), listed({Value((num(a2_85115) - 0.33)), Value(0.42)})}), listed({listed({add(a2_85115, Value(0.33)), Value(0.0)}), listed({add(a2_85115, Value(0.33)), Value(0.42)})})}), st6_85109, Value(Jmax(1.0, (0.06 * num(m3_85102))))}; invoke(t201711, NM(210), SITE(127347), t201712, uint32_t(3)); }); });
(void)({ const Value t201713 = P15_85103; ({ const Value t201714[] = {Value((num(a2_85115) - 0.1)), Value(0.52), Value(0.08), ({ const Value t201715[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_85104, undefined, t201715, uint32_t(1)); }), Value(false)}; invoke(t201713, NM(349), SITE(127348), t201714, uint32_t(5)); }); });
for (Walk t201716(listed({Value((-0.72)), Value(0.72)})); t201716.next();) { Value d_85116 = t201716.now();
{
(void)({ const Value t201717[] = {P15_85103, add(a2_85115, d_85116), st6_85109}; call(G.stool_3251, undefined, t201717, uint32_t(3)); });
if ((eats_85112 && less(({ const Value t201718[] = {get(q2_85099, NM(495), SITE(127349)), Value(double(i32((num(a2_85115) * 9.0)) | i32(0.0))), Value((less(d_85116, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t201718, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t201719 = K2_85098; ({ const Value t201720[] = {({ Value t201721 = add(get(q2_85099, NM(103), SITE(127350)), a2_85115); add(t201721, Value((num(d_85116) * 1.08))); }), Value((num(get(q2_85099, NM(493), SITE(127351))) - 0.1)), ({ Obj* t201722 = object(4); copyInto(t201722, ({ const Value t201723 = K2_85098; ({ const Value t201724[] = {Value(double(i32(num(({ Value t201726 = ({ Value t201725 = get(q2_85099, NM(495), SITE(127352)); add(t201725, Value((num(a2_85115) * 5.0))); }); add(t201726, Value((num(d_85116) * 3.0))); }))) | i32(0.0)))}; invoke(t201723, NM(631), SITE(127353), t201724, uint32_t(1)); }); })); t201722->put(NM(361), TX(1320)); t201722->put(NM(370), Value((less(d_85116, Value(0.0), 0) ? 1.0 : (-1.0)))); t201722->put(NM(152), Value(0.86)); Value{t201722}; })}; invoke(t201719, NM(505), SITE(127354), t201720, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_85106, NM(65), SITE(127355)), Value(0.01), 1)) {
{
(void)({ const Value t201727[] = {K2_85098, P15_85103, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3177, Value(1.0), Value(2.6)}; call(G.lampRow_3246, undefined, t201727, uint32_t(6)); });
(void)({ const Value t201728 = P15_85103; ({ const Value t201729[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_85100, NM(190), SITE(127356)), Value(0.7)}; invoke(t201728, NM(210), SITE(127357), t201729, uint32_t(3)); }); });
}
}
return undefined;
}
// bunch 105101
Value f14205(double a2_86348, double b_86349, double e_86350, Value q2_86343, Value P15_86345, Value f3_86346, Value T6_86344) { Globals& G = *now_; 
Value l_86351 = Value(array());
{ double k_86352 = 0.0;
for (; (k_86352 < 11.0); (k_86352 = (k_86352 + 1.0))) {
{
double g_86353 = ({ double t205307 = (k_86352 / 11.0); (t205307 * G.TAU42_3261); }); double R6_86354 = ({ double t205309 = (truthy(double(i32(k_86352) & i32(1.0))) ? 0.25 : 0.2); (t205309 * (1.0 + (0.2 * num(({ const Value t205308[] = {get(q2_86343, NM(495), SITE(129653)), Value(e_86350), Value(k_86352)}; call(G.hash_268, undefined, t205308, uint32_t(3)); }))))); });
(void)({ const Value t205310 = l_86351; ({ const Value t205311[] = {listed({Value((a2_86348 + ((std::cos(g_86353) * R6_86354) * 1.1))), Value((b_86349 + (std::sin(g_86353) * R6_86354)))})}; invoke(t205310, NM(2), SITE(129654), t205311, uint32_t(1)); }); });
}
} }
(void)({ const Value t205312 = P15_86345; ({ const Value t205313[] = {l_86351, ({ const Value t205314[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86350, 3.0))}; call(f3_86346, undefined, t205314, uint32_t(1)); }), Value(less(get(T6_86344, NM(302), SITE(129655)), Value(6.0), 1))}; invoke(t205312, NM(562), SITE(129656), t205313, uint32_t(3)); }); });
return undefined;
}
// atlas 105322
Value w14236(const Call& c) { Globals& G = *now_; (void)c;     Value X_86521 = c[0]; Value z_86522 = c[1]; Value base11_86523 = c[2]; Value k_86524 = c[3]; Value sd_86525 = c[4]; 
Value n3_86526 = ({ const Value t205648[] = {sd_86525, k_86524, X_86521, z_86522}; call(G.roll2_3309, undefined, t205648, uint32_t(4)); }); double off3_86527 = Jmax(0.0, (num(z_86522) - 45.0)); double low9_86528 = (({ double t205654 = (num(base11_86523) - ({ double t205651 = (5.0 * num(({ const Value t205649[] = {z_86522, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t205649, uint32_t(3)); }))); (t205651 * (1.0 - num(({ const Value t205650[] = {z_86522, Value(260.0), Value(420.0)}; call(G.ease_267, undefined, t205650, uint32_t(3)); })))); })); (t205654 + ({ Value t205653 = ({ const Value t205652[] = {z_86522, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t205652, uint32_t(3)); }); (num(t205653) * (34.0 + (30.0 * num(n3_86526)))); })); }) + (Jmin(off3_86527, 4000.0) * 0.02));
if (less(z_86522, Value(3000.0), 0)) {
return Value((low9_86528 + (less(z_86522, Value(1000.0), 1) ? (60.0 * num(({ const Value t205655[] = {({ const Value t205656[] = {sd_86525, add(k_86524, Value(300.0)), Value((num(X_86521) / ((num(z_86522) * 0.1) + 200.0)))}; call(G.noise_269, undefined, t205656, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_267, undefined, t205655, uint32_t(3)); }))) : 0.0)));
}
Value a2_86529 = ({ const Value t205657[] = {sd_86525, k_86524, Value((num(X_86521) / ((num(z_86522) * 0.13) + 900.0)))}; call(G.ridge4_3310, undefined, t205657, uint32_t(3)); }); Value b_86530 = ({ const Value t205658[] = {sd_86525, add(k_86524, Value(40.0)), Value((num(X_86521) / ((num(z_86522) * 0.04) + 260.0)))}; call(G.ridge4_3310, undefined, t205658, uint32_t(3)); });
return Value((low9_86528 + ({ double t205660 = (less(z_86522, Value(7000.0), 0) ? 300.0 : (less(z_86522, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t205660 * ({ double t205659 = (0.3 + (0.55 * Jpow(num(a2_86529), 1.5))); (t205659 + ((0.2 * num(b_86530)) * num(b_86530))); })); })));
}
// citygate 106112
Value w14278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86828 = c[0]; Value i_86829 = c[1]; Value T6_86830 = c[2]; 
Value P15_86831 = ({ const Value t206525[] = {K2_86828, i_86829, T6_86830}; call(G.PT2_3303, undefined, t206525, uint32_t(3)); }); Value q2_86832 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_86833 = ({ const Value t206526 = T6_86830; ({ const Value t206527[] = {q2_86832}; invoke(t206526, NM(559), SITE(130330), t206527, uint32_t(1)); }); }); Value pale2_86834 = ({ const Value t206528 = T6_86830; ({ const Value t206529[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t206528, NM(559), SITE(130331), t206529, uint32_t(1)); }); });
(void)({ const Value t206530 = P15_86831; ({ const Value t206531[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_86833}; invoke(t206530, NM(476), SITE(130332), t206531, uint32_t(5)); }); });
(void)({ const Value t206532 = P15_86831; ({ const Value t206533[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_86833}; invoke(t206532, NM(476), SITE(130333), t206533, uint32_t(5)); }); });

(void)f14279((-16.0), (-7.0), 7.0, P15_86831, col_86833);
(void)f14279(7.0, 16.0, 7.0, P15_86831, col_86833);
(void)f14279((-7.0), 7.0, 10.4, P15_86831, col_86833);
{ double e_86840 = 0.0;
for (; (e_86840 < 3.0); (e_86840 = (e_86840 + 1.0))) {
(void)({ const Value t206535 = P15_86831; ({ const Value t206536[] = {listed({listed({Value(((-3.4) - (e_86840 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_86840 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_86840 * 0.7))), Value((7.0 + (e_86840 * 0.6))), Value(0.0), Value((7.6 + (e_86840 * 0.6)))}), listed({Value((4.7 + (e_86840 * 0.7))), Value((7.0 + (e_86840 * 0.6))), Value((3.4 + (e_86840 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_86840 * 0.7))), Value(0.0)})}), (truthy(e_86840) ? null : ({ const Value t206537 = K2_86828; ({ const Value t206538[] = {({ const Value t206539 = K2_86828; ({ const Value t206540[] = {({ const Value t206541 = get(K2_86828, NM(207), SITE(130334)); ({ const Value t206542[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t206541, NM(193), SITE(130335), t206542, uint32_t(1)); }); }), G.OIL_3301, Value((0.4 * num(get(get(K2_86828, NM(207), SITE(130336)), NM(65), SITE(130337)))))}; invoke(t206539, NM(556), SITE(130338), t206540, uint32_t(3)); }); })}; invoke(t206537, NM(555), SITE(130339), t206538, uint32_t(1)); }); })), pale2_86834}; invoke(t206535, NM(747), SITE(130340), t206536, uint32_t(3)); }); });
} }
(void)({ const Value t206543 = P15_86831; ({ const Value t206544[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_86834, Value(1.0)}; invoke(t206543, NM(210), SITE(130341), t206544, uint32_t(3)); }); });
for (Walk t206545(listed({Value((-12.0)), Value(12.0)})); t206545.next();) { Value a2_86841 = t206545.now();
(void)({ Value t206548 = add(get(i_86829, NM(103), SITE(130342)), a2_86841); double t206549 = (num(get(i_86829, NM(493), SITE(130343))) - 0.4); double t206550 = double(i32(num(a2_86841)) & i32(7.0)); Value t206551 = get(T6_86830, NM(559), SITE(130344)); Value t206552 = ({ 0.0; undefined; }); f2999(K2_86828, TX(13189), t206548, Value(t206549), Value(8.0), Value(t206550), t206551, t206552, ({ const Value t206546 = P15_86831; ({ const Value t206547[] = {Value(0.0)}; invoke(t206546, NM(560), SITE(130345), t206547, uint32_t(1)); }); })); });
}
if (less(get(get(K2_86828, NM(207), SITE(130346)), NM(65), SITE(130347)), Value(0.01), 1)) {
(void)({ const Value t206553[] = {K2_86828, P15_86831, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3301, Value(1.0), Value(4.0)}; call(G.lampRow_3246, undefined, t206553, uint32_t(6)); });
}
return undefined;
}
// seaweed 106262
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86940 = c[0]; Value i_86941 = c[1]; Value T6_86942 = c[2]; 
const Value t206914 = K2_86940; needObject(t206914); Value c2_86943 = get(t206914, NM(186), SITE(130567));
{ double j_86944 = 0.0;
for (; (j_86944 < 4.0); (j_86944 = (j_86944 + 1.0))) {
{
Value z_86945 = ({ Value t206916 = get(i_86941, NM(493), SITE(130568)); add(t206916, Value((j_86944 * 9.0))); }); double m3_86946 = ({ Value t206917 = get(K2_86940, NM(116), SITE(130569)); (num(t206917) / num(add(z_86945, get(K2_86940, NM(587), SITE(130570))))); }); Value y_86947 = ({ const Value t206918 = K2_86940; ({ const Value t206919[] = {Value(0.0), z_86945}; invoke(t206918, NM(593), SITE(130571), t206919, uint32_t(2)); }); });
(void)({ const Value t206920 = c2_86943; invoke(t206920, NM(119), SITE(130572), nullptr, uint32_t(0)); });
{ double e_86948 = (-14.0);
for (; (e_86948 <= 14.0); (e_86948 = (e_86948 + 1.0))) {
{
Value x_86949 = ({ const Value t206922 = K2_86940; ({ const Value t206923[] = {({ Value t206925 = ({ Value t206924 = get(i_86941, NM(103), SITE(130573)); add(t206924, Value((e_86948 * 3.0))); }); add(t206925, Value((double(i32(j_86944) & i32(1.0)) * 1.5))); }), z_86945}; invoke(t206922, NM(592), SITE(130574), t206923, uint32_t(2)); }); });
(void)({ const Value t206926 = c2_86943; ({ const Value t206927[] = {x_86949, y_86947}; invoke(t206926, NM(326), SITE(130575), t206927, uint32_t(2)); }); });
(void)({ const Value t206928 = c2_86943; ({ const Value t206929[] = {x_86949, Value((num(y_86947) - (0.7 * m3_86946)))}; invoke(t206928, NM(276), SITE(130576), t206929, uint32_t(2)); }); });
}
} }
(void)({ const Value t206932 = ({ const Value t206930 = T6_86942; ({ const Value t206931[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t206930, NM(559), SITE(130577), t206931, uint32_t(1)); }); }); set(c2_86943, NM(289), t206932, SITE(130578)); t206932; });
(void)({ const double t206933 = Jmax(0.8, (0.08 * m3_86946)); set(c2_86943, NM(290), Value(t206933), SITE(130579)); t206933; });
(void)({ const Value t206934 = c2_86943; invoke(t206934, NM(291), SITE(130580), nullptr, uint32_t(0)); });
(void)({ const Value t206935 = c2_86943; invoke(t206935, NM(119), SITE(130581), nullptr, uint32_t(0)); });
(void)({ const Value t206936 = c2_86943; ({ const Value t206937[] = {({ const Value t206938 = K2_86940; ({ const Value t206939[] = {Value((num(get(i_86941, NM(103), SITE(130582))) - 42.0)), z_86945}; invoke(t206938, NM(592), SITE(130583), t206939, uint32_t(2)); }); }), Value((num(y_86947) - (0.3 * m3_86946)))}; invoke(t206936, NM(326), SITE(130584), t206937, uint32_t(2)); }); });
(void)({ const Value t206940 = c2_86943; ({ const Value t206941[] = {({ const Value t206942 = K2_86940; ({ const Value t206943[] = {add(get(i_86941, NM(103), SITE(130585)), Value(42.0)), z_86945}; invoke(t206942, NM(592), SITE(130586), t206943, uint32_t(2)); }); }), Value((num(y_86947) - (0.3 * m3_86946)))}; invoke(t206940, NM(276), SITE(130587), t206941, uint32_t(2)); }); });
(void)({ const Value t206946 = ({ const Value t206944 = T6_86942; ({ const Value t206945[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t206944, NM(559), SITE(130588), t206945, uint32_t(1)); }); }); set(c2_86943, NM(289), t206946, SITE(130589)); t206946; });
(void)({ const double t206947 = Jmax(1.0, (0.24 * m3_86946)); set(c2_86943, NM(290), Value(t206947), SITE(130590)); t206947; });
(void)({ const Value t206948 = c2_86943; invoke(t206948, NM(291), SITE(130591), nullptr, uint32_t(0)); });
if ((less(({ const Value t206949[] = {K2_86940, ({ Value t206950 = get(i_86941, NM(492), SITE(130592)); add(t206950, Value(j_86944)); })}; call(G.day10_3092, undefined, t206949, uint32_t(2)); }), Value(0.4), 1) && (m3_86946 > 2.0))) {
{
double X_86950 = ({ double t206951 = (num(get(i_86941, NM(103), SITE(130593))) - 24.0); (t206951 + (j_86944 * 15.0)); }); Value q2_86951 = ({ const Value t206952 = T6_86942; ({ const Value t206953[] = {({ Value t206955 = G.STRONG_3100; element(t206955, Jmod(num(({ double t206954 = (j_86944 * 2.0); add(Value(t206954), get(i_86941, NM(492), SITE(130594))); })), 7.0)); })}; invoke(t206952, NM(559), SITE(130595), t206953, uint32_t(1)); }); }); Value P15_86952 = ({ const Value t206956[] = {K2_86940, ({ const Value t206957 = K2_86940; ({ const Value t206958[] = {Value(X_86950), z_86945}; invoke(t206957, NM(592), SITE(130596), t206958, uint32_t(2)); }); }), y_86947, Value(m3_86946), get(T6_86942, NM(49), SITE(130597)), Value((truthy(double(i32(j_86944) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3186, undefined, t206956, uint32_t(6)); });
(void)({ const Value t206959 = P15_86952; ({ const Value t206960[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_86951}; invoke(t206959, NM(562), SITE(130598), t206960, uint32_t(2)); }); });
(void)({ const Value t206961 = P15_86952; ({ const Value t206962[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t206963 = T6_86942; ({ const Value t206964[] = {({ Value t206966 = G.STRONG_3100; element(t206966, Jmod(num(({ double t206965 = ((j_86944 * 2.0) + 3.0); add(Value(t206965), get(i_86941, NM(492), SITE(130599))); })), 7.0)); })}; invoke(t206963, NM(559), SITE(130600), t206964, uint32_t(1)); }); })}; invoke(t206961, NM(562), SITE(130601), t206962, uint32_t(2)); }); });
(void)({ const Value t206967 = P15_86952; ({ const Value t206968[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t206969 = T6_86942; ({ const Value t206970[] = {({ Value t206971 = G.STRONG_3100; element(t206971, Jmod((j_86944 + 5.0), 7.0)); })}; invoke(t206969, NM(559), SITE(130602), t206970, uint32_t(1)); }); })}; invoke(t206967, NM(349), SITE(130603), t206968, uint32_t(4)); }); });
(void)({ const Value t206972 = P15_86952; ({ const Value t206973[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t206974 = T6_86942; ({ const Value t206975[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206974, NM(559), SITE(130604), t206975, uint32_t(1)); }); }), Value(1.2)}; invoke(t206972, NM(210), SITE(130605), t206973, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// lorry 108249
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87547 = c[0]; 
const Value t208427 = S44_87547; needObject(t208427); Value K2_87548 = get(t208427, NM(1199), SITE(131456)); Value P15_87549 = get(t208427, NM(876), SITE(131457));
(void)({ const Value t208428 = K2_87548; ({ const Value t208429[] = {made(SHAPE(521), {TX(1735), get(S44_87547, NM(477), SITE(131458)), Value((less(({ const Value t208430 = S44_87547; ({ const Value t208431[] = {Value(4.0)}; invoke(t208430, NM(61), SITE(131459), t208431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t208432 = listed({TX(13120), TX(13216), TX(13131)}); element(t208432, Jmod(num(get(S44_87547, NM(495), SITE(131460))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87547, NM(493), SITE(131461)), get(get(K2_87548, NM(500), SITE(131462)), NM(42), SITE(131463))}; invoke(t208428, NM(1601), SITE(131464), t208429, uint32_t(3)); }); });
double d_87550 = (less(({ const Value t208433 = S44_87547; ({ const Value t208434[] = {Value(4.0)}; invoke(t208433, NM(61), SITE(131465), t208434, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t208435 = S44_87547; ({ const Value t208436[] = {Value(function(w14444, "", 0, {S44_87547, Value(d_87550)}, 2))}; invoke(t208435, NM(233), SITE(131466), t208436, uint32_t(1)); }); });
(void)({ const Value t208437[] = {S44_87547, listed({Value((d_87550 * 1.6))})}; call(G.buyers2_3371, undefined, t208437, uint32_t(2)); });
(void)({ P15_87549; undefined; });
return undefined;
}
// regions7 108514
Value w14479(const Call& c) { (void)c;     Value town2_87703 = c[0]; 
Value people9_87704 = listed({listed({TX(13222), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13223), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13224), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13225), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1544), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13226), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14480, "", 1, {}, 2))})});
Value own9_87705 = ({ Obj* t208848 = object(7); copyInto(t208848, town2_87703); t208848->put(NM(87), Value(2.4)); t208848->put(NM(746), Value(8.5)); t208848->put(NM(727), Value(true)); t208848->put(NM(1688), Value(0.3)); t208848->put(NM(177), listed({Value(900.0), Value(1400.0)})); t208848->put(NM(552), Value(0.1)); Value{t208848}; });
return made(SHAPE(2116), {({ Obj* t208849 = object(5); copyInto(t208849, own9_87705); t208849->put(NM(91), TX(13227)); t208849->put(NM(256), TX(2178)); t208849->put(NM(721), listed({listed({TX(13228), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13229), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13230), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13231), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1302), Value(76.0), Value(80.0), Value(1.0)})})); t208849->put(NM(461), ({ Arr* t208850 = array(2); spread(t208850, people9_87704); t208850->push(listed({TX(13232), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14481, "", 1, {}, 2))})); Value{t208850}; })); Value{t208849}; }), ({ Obj* t208851 = object(6); copyInto(t208851, own9_87705); t208851->put(NM(91), TX(13233)); t208851->put(NM(256), TX(13218)); t208851->put(NM(87), Value(1.8)); t208851->put(NM(721), listed({listed({TX(13218), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13234), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13231), Value(64.0), Value(68.0), Value(1.0)})})); t208851->put(NM(461), ({ Arr* t208852 = array(2); spread(t208852, people9_87704); t208852->push(listed({TX(1300), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14482, "", 1, {}, 2))})); Value{t208852}; })); Value{t208851}; })});
}
// function 108518
Value w14481(const Call& c) { (void)c;     Value e_87707 = c[0]; 
return Value(less(get(e_87707, NM(65), SITE(131692)), Value(0.4), 0));
}
// function 109607
Value w14574(const Call& c) { (void)c;   const Value k_87975 = c.fn->held_()[0];  Value q2_87976 = c[0]; 
return Value((truthy(element(q2_87976, k_87975)) ? 1.0 : 0.0));
}
// function 110346
Value w14612(const Call& c) { (void)c;   const double w_88307 = num(c.fn->held_()[0]);  Value __88310 = c[0]; Value e_88311 = c[1]; 
return listed({listed({Value(((((-w_88307) / 2.0) - 2.0) + ((num(e_88311) * (w_88307 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88307) / 2.0) - 2.0) + ((num(e_88311) * (w_88307 + 4.0)) / 6.0))), Value(3.4)})});
}
// mat5 111652
Value f14727(Value q2_89123, Value K2_89112, Value T6_89115) { 
return ({ const Value t212880 = K2_89112; ({ const Value t212881[] = {({ const Value t212882 = T6_89115; ({ const Value t212883[] = {q2_89123}; invoke(t212882, NM(876), SITE(134177), t212883, uint32_t(1)); }); })}; invoke(t212880, NM(555), SITE(134178), t212881, uint32_t(1)); }); });
}
// function 112679
Value w14784(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89459 = c.fn->held_()[0]; const Value P15_89462 = c.fn->held_()[1];  Value l_89470 = c[0]; Value e_89471 = c[1]; 
return ({ const Value t213720[] = {K2_89459, P15_89462, l_89470, Value(0.0), Value((17.6 - (num(e_89471) * 1.9))), Value(1.6), get(G.NEON3_3181, NM(1027), SITE(134630))}; call(G.neonText2_3189, undefined, t213720, uint32_t(7)); });
}
// function 113770
Value w14894(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90249 = c.fn->held_()[0]; const double dir_90251 = num(c.fn->held_()[1]); const Value u_90252 = c.fn->held_()[2]; const Value K2_90248 = c.fn->held_()[3]; const Value T6_90250 = c.fn->held_()[4]; const Value f3_90254 = c.fn->held_()[5];   
Value X_90255 = ({ Value t216261 = get(q2_90249, NM(103), SITE(135981)); add(t216261, Value((dir_90251 * num(u_90252)))); }); const Value t216263 = listOf(({ const Value t216262[] = {K2_90248, X_90255, get(q2_90249, NM(493), SITE(135982))}; call(G.foot4_3237, undefined, t216262, uint32_t(3)); })); Value x_90256 = element(t216263, 0.0); Value y_90257 = element(t216263, 1.0); Value m3_90258 = element(t216263, 2.0); Value P15_90259 = ({ const Value t216264[] = {K2_90248, x_90256, y_90257, m3_90258, get(T6_90250, NM(190), SITE(135983)), Value(dir_90251)}; call(G.pen5_3186, undefined, t216264, uint32_t(6)); }); Value w_90260 = ({ const Value t216265[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90254, undefined, t216265, uint32_t(1)); }); Value red_90261 = ({ const Value t216266[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_90254, undefined, t216266, uint32_t(1)); });
(void)({ const Value t216267 = K2_90248; ({ const Value t216268[] = {TX(1431), add(X_90255, Value((dir_90251 * 3.4))), get(q2_90249, NM(493), SITE(135984)), made(SHAPE(2133), {Value(dir_90251), Value((num(u_90252) * 1.6)), get(K2_90248, NM(502), SITE(135985)), ({ Value t216269 = listed({TX(11720), TX(12512), TX(12513)}); element(t216269, Jmod(double(i32(num(get(q2_90249, NM(495), SITE(135986)))) & i32(1023.0)), 3.0)); }), TX(1084)})}; invoke(t216267, NM(1156), SITE(135987), t216268, uint32_t(4)); }); });
(void)({ const Value t216270 = P15_90259; ({ const Value t216271[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t216272[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90254, undefined, t216272, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90258))))}; invoke(t216270, NM(210), SITE(135988), t216271, uint32_t(3)); }); });
(void)({ const Value t216273 = P15_90259; ({ const Value t216274[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90260}; invoke(t216273, NM(747), SITE(135989), t216274, uint32_t(2)); }); });
(void)({ const Value t216275 = P15_90259; ({ const Value t216276[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90261, Value(false)}; invoke(t216275, NM(476), SITE(135990), t216276, uint32_t(6)); }); });
(void)({ const Value t216277 = P15_90259; ({ const Value t216278[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t216279[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90254, undefined, t216279, uint32_t(1)); }), Value(1.2)}; invoke(t216277, NM(210), SITE(135991), t216278, uint32_t(3)); }); });
(void)({ const Value t216280 = P15_90259; ({ const Value t216281[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90261}; invoke(t216280, NM(562), SITE(135992), t216281, uint32_t(2)); }); });
if (less(m3_90258, Value(4.0), 1)) {
(void)({ const Value t216282 = P15_90259; ({ const Value t216283[] = {listed({({ const Value t216284 = global(NM(122), SITE(135993)); ({ const Value t216285[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14895, "", 2, {}, 2))}; invoke(t216284, NM(123), SITE(135994), t216285, uint32_t(2)); }); })}), w_90260, Value(1.0)}; invoke(t216282, NM(210), SITE(135995), t216283, uint32_t(3)); }); });
}
for (Walk t216286(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t216286.next();) { const Value t216287 = listOf(t216286.now()); Value a__90264 = element(t216287, 0.0); Value r4_90265 = element(t216287, 1.0);
{
const Value t216288 = K2_90248; needObject(t216288); Value c2_90266 = get(t216288, NM(186), SITE(135996));
(void)({ const Value t216289 = c2_90266; invoke(t216289, NM(119), SITE(135997), nullptr, uint32_t(0)); });
(void)({ const Value t216290 = c2_90266; ({ const Value t216291[] = {({ const Value t216292 = P15_90259; ({ const Value t216293[] = {a__90264}; invoke(t216292, NM(477), SITE(135998), t216293, uint32_t(1)); }); }), ({ const Value t216294 = P15_90259; ({ const Value t216295[] = {r4_90265}; invoke(t216294, NM(560), SITE(135999), t216295, uint32_t(1)); }); }), Value((num(r4_90265) * num(m3_90258))), Value(0.0), Value(G.TAU45_3487)}; invoke(t216290, NM(275), SITE(136000), t216291, uint32_t(5)); }); });
(void)({ const Value t216297 = ({ const Value t216296[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_90254, undefined, t216296, uint32_t(1)); }); set(c2_90266, NM(289), t216297, SITE(136001)); t216297; });
(void)({ const double t216298 = Jmax(1.2, (0.09 * num(m3_90258))); set(c2_90266, NM(290), Value(t216298), SITE(136002)); t216298; });
(void)({ const Value t216299 = c2_90266; invoke(t216299, NM(291), SITE(136003), nullptr, uint32_t(0)); });
(void)({ const double t216300 = 0.8; set(c2_90266, NM(290), Value(t216300), SITE(136004)); t216300; });
(void)({ const Value t216301 = c2_90266; invoke(t216301, NM(119), SITE(136005), nullptr, uint32_t(0)); });
{ double e_90267 = 0.0;
for (; (e_90267 < 4.0); (e_90267 = (e_90267 + 1.0))) {
{
double g_90268 = ({ double t216303 = (num(u_90252) / num(r4_90265)); (t216303 + ((e_90267 * M_PI) / 4.0)); });
(void)({ const Value t216304 = c2_90266; ({ const Value t216305[] = {({ const Value t216306 = P15_90259; ({ const Value t216307[] = {Value((num(a__90264) - (std::cos(g_90268) * num(r4_90265))))}; invoke(t216306, NM(477), SITE(136006), t216307, uint32_t(1)); }); }), ({ const Value t216308 = P15_90259; ({ const Value t216309[] = {Value((num(r4_90265) - (std::sin(g_90268) * num(r4_90265))))}; invoke(t216308, NM(560), SITE(136007), t216309, uint32_t(1)); }); })}; invoke(t216304, NM(326), SITE(136008), t216305, uint32_t(2)); }); });
(void)({ const Value t216310 = c2_90266; ({ const Value t216311[] = {({ const Value t216312 = P15_90259; ({ const Value t216313[] = {add(a__90264, Value((std::cos(g_90268) * num(r4_90265))))}; invoke(t216312, NM(477), SITE(136009), t216313, uint32_t(1)); }); }), ({ const Value t216314 = P15_90259; ({ const Value t216315[] = {add(r4_90265, Value((std::sin(g_90268) * num(r4_90265))))}; invoke(t216314, NM(560), SITE(136010), t216315, uint32_t(1)); }); })}; invoke(t216310, NM(276), SITE(136011), t216311, uint32_t(2)); }); });
}
} }
(void)({ const Value t216316 = c2_90266; invoke(t216316, NM(291), SITE(136012), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216317[] = {K2_90248, P15_90259, Value(0.7), Value(1.24), ({ const Value t216318[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_90254, undefined, t216318, uint32_t(1)); }), ({ const Value t216319[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_90254, undefined, t216319, uint32_t(1)); })}; call(G.body_3506, undefined, t216317, uint32_t(6)); });
(void)({ const Value t216320 = P15_90259; ({ const Value t216321[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t216322[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_90254, undefined, t216322, uint32_t(1)); }), Value(false)}; invoke(t216320, NM(476), SITE(136013), t216321, uint32_t(6)); }); });
(void)({ const Value t216323[] = {K2_90248, P15_90259, Value((-1.5)), Value(1.26), ({ const Value t216324[] = {({ Value t216325 = G.SHADE_3429; element(t216325, Jmod(double(i32(num(get(q2_90249, NM(495), SITE(136014)))) & i32(1023.0)), 6.0)); })}; call(f3_90254, undefined, t216324, uint32_t(1)); }), ({ const Value t216326[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_90254, undefined, t216326, uint32_t(1)); })}; call(G.body_3506, undefined, t216323, uint32_t(6)); });
(void)({ const Value t216327[] = {K2_90248, P15_90259, Value((-0.9)), Value(1.2), ({ const Value t216328[] = {({ Value t216329 = G.SHADE_3429; element(t216329, Jmod((double(i32(num(get(q2_90249, NM(495), SITE(136015)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_90254, undefined, t216328, uint32_t(1)); }), ({ const Value t216330[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90254, undefined, t216330, uint32_t(1)); })}; call(G.body_3506, undefined, t216327, uint32_t(6)); });
(void)({ const Value t216331[] = {K2_90248, P15_90259, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t216331, uint32_t(6)); });
return undefined;
}
// r 114086
Value w14925(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90412 = c.fn->held_()[0];  Value n3_90417 = c[0]; 
return ({ const Value t216669[] = {seed2_90412, n3_90417}; call(G.hash_268, undefined, t216669, uint32_t(2)); });
}
// function 114458
Value w14964(const Call& c) { (void)c;     Value e_90539 = c[0]; 
return Value(less(get(get(e_90539, NM(501), SITE(136352)), NM(489), SITE(136353)), Value(0.3), 0));
}
// lampDay 116953
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91508 = c[0]; 
return Value(({ Value t218878 = ({ const Value t218876[] = {h4_91508, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t218876, uint32_t(3)); }); (num(t218878) * (1.0 - num(({ const Value t218877[] = {h4_91508, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t218877, uint32_t(3)); })))); }));
}
// look 117664
Value w15243(const Call& c) { (void)c;     Value id_91620 = c[0]; 
return ({ Obj* t219072 = object(8); copyInto(t219072, f3458(id_91620)); t219072->put(NM(152), Value(1.0)); t219072->put(NM(890), (truthy(Jmod(num(id_91620), 2.0)) ? TX(1777) : TX(13616))); t219072->put(NM(151), Value(0.0)); t219072->put(NM(258), (truthy(Jmod(num(id_91620), 2.0)) ? TX(13617) : TX(13618))); t219072->put(NM(297), Value(4.0)); t219072->put(NM(469), (truthy(Jmod(num(id_91620), 3.0)) ? TX(2377) : TX(13619))); t219072->put(NM(508), Value(0.0)); Value{t219072}; });
}
// a 117696
Value w15253(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// function 118325
Value w15260(const Call& c) { (void)c;   const Value K2_91662 = c.fn->held_()[0];  Value h4_91664 = c[0]; 
return Value((({ Value t219128 = get(K2_91662, NM(498), SITE(137663)); less(t219128, add(get(h4_91664, NM(60), SITE(137664)), Value(14.0)), 1); }) && ({ Value t219129 = get(K2_91662, NM(499), SITE(137665)); less(t219129, Value((num(get(h4_91664, NM(129), SITE(137666))) - 14.0)), 0); })));
}
// ribs 119108
Value w15291(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91728 = c[0]; Value col_91729 = c[1]; 
for (Walk t219224(listed({Value((-6.0)), Value(5.66)})); t219224.next();) { Value x_91730 = t219224.now();
{
(void)({ const Value t219225 = B14_91728; ({ const Value t219226[] = {x_91730, Value(0.0), Value(0.34), Value(G.H4_3761), col_91729, Value(0.3)}; invoke(t219225, NM(476), SITE(137745), t219226, uint32_t(6)); }); });
{ double y_91731 = 0.5;
for (; ({ double t219228 = y_91731; (t219228 < G.H4_3761); }); (void)(y_91731 = (y_91731 + 0.8))) {
(void)({ const Value t219229 = B14_91728; ({ const Value t219230[] = {add(x_91730, Value(0.17)), Value(y_91731), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t219229, NM(349), SITE(137746), t219230, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// mixc 119744
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91883 = c[0]; Value b_91884 = c[1]; Value t_91885 = c[2]; 
return listed({({ const Value t219607[] = {element(a2_91883, 0.0), element(b_91884, 0.0), t_91885}; call(G.mix3_265, undefined, t219607, uint32_t(3)); }), ({ const Value t219608[] = {element(a2_91883, 1.0), element(b_91884, 1.0), t_91885}; call(G.mix3_265, undefined, t219608, uint32_t(3)); }), ({ const Value t219609[] = {element(a2_91883, 2.0), element(b_91884, 2.0), t_91885}; call(G.mix3_265, undefined, t219609, uint32_t(3)); })});
}
// add6 120188
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value name_92127 = c[0]; Value q2_92128 = c[1]; Value can5_92129 = c[2]; 
for (Walk t220340(listed({TX(74), TX(11806), TX(199), TX(2562), TX(2397), TX(11807), TX(11808)})); t220340.next();) { Value k_92130 = t220340.now();
if (equal(Value(kindOf(element(q2_92128, k_92130))), TX(523))) {
(void)({ const Value t220342 = ({ const Value t220341[] = {element(q2_92128, k_92130)}; call(G.P23_2824, undefined, t220341, uint32_t(1)); }); put(q2_92128, k_92130, t220342); t220342; });
}
}
(void)({ const Value t220344 = G.CARS_1592; const Value t220345 = name_92127; Value t220343 = element(t220344, t220345); if (!truthy(t220343)) { t220343 = q2_92128; put(t220344, t220345, t220343); } t220343; });
(void)({ const Value t220347 = G.CAN_1626; const Value t220348 = name_92127; Value t220346 = element(t220347, t220348); if (!truthy(t220346)) { t220346 = can5_92129; put(t220347, t220348, t220346); } t220346; });
return undefined;
}
// glowAt 120535
Value w15389(const Call& c) { (void)c;     Value K2_92313 = c[0]; Value X_92314 = c[1]; Value Y_92315 = c[2]; Value r4_92316 = c[3]; Value q2_92317 = c[4]; Value a2_92318 = c[5]; 
const Value t220973 = K2_92313; needObject(t220973); Value c2_92319 = get(t220973, NM(186), SITE(138694)); Value g_92320 = ({ const Value t220974 = c2_92319; ({ const Value t220975[] = {X_92314, Y_92315, Value(0.0), X_92314, Y_92315, r4_92316}; invoke(t220974, NM(44), SITE(138695), t220975, uint32_t(6)); }); });
(void)({ const Value t220976 = g_92320; ({ const Value t220977[] = {Value(0.0), ({ const Value t220978 = K2_92313; ({ const Value t220979[] = {q2_92317, a2_92318}; invoke(t220978, NM(555), SITE(138696), t220979, uint32_t(2)); }); })}; invoke(t220976, NM(45), SITE(138697), t220977, uint32_t(2)); }); });
(void)({ const Value t220980 = g_92320; ({ const Value t220981[] = {Value(1.0), ({ const Value t220982 = K2_92313; ({ const Value t220983[] = {q2_92317, Value(0.0)}; invoke(t220982, NM(555), SITE(138698), t220983, uint32_t(2)); }); })}; invoke(t220980, NM(45), SITE(138699), t220981, uint32_t(2)); }); });
(void)({ const Value t220984 = g_92320; set(c2_92319, NM(27), t220984, SITE(138700)); t220984; });
(void)({ const Value t220985 = c2_92319; ({ const Value t220986[] = {Value((num(X_92314) - num(r4_92316))), Value((num(Y_92315) - num(r4_92316))), Value((2.0 * num(r4_92316))), Value((2.0 * num(r4_92316)))}; invoke(t220985, NM(46), SITE(138701), t220986, uint32_t(4)); }); });
return undefined;
}
// sacks 120542
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92321 = c[0]; Value P15_92322 = c[1]; Value line10_92323 = c[2]; Value h4_92324 = c[3]; Value sd_92325 = c[4]; 
Value p_92326 = line10_92323; Value up6_92327 = ({ const Value t220987 = p_92326; ({ const Value t220988[] = {Value(function(w15391, "", 2, {h4_92324, p_92326}, 2))}; invoke(t220987, NM(16), SITE(138702), t220988, uint32_t(1)); }); });
(void)({ const Value t220989 = B14_92321; ({ const Value t220990[] = {({ Arr* t220991 = array(2); spread(t220991, p_92326); spread(t220991, ({ const Value t220993 = ({ const Value t220992 = up6_92327; invoke(t220992, NM(74), SITE(138703), nullptr, uint32_t(0)); }); invoke(t220993, NM(59), SITE(138704), nullptr, uint32_t(0)); })); Value{t220991}; }), ({ const Value t220994[] = {G.GREY3_3829}; call(P15_92322, undefined, t220994, uint32_t(1)); })}; invoke(t220989, NM(581), SITE(138705), t220990, uint32_t(2)); }); });
Value l_92328 = Value(array());
for (Walk t220995(listed({Value(0.36), Value(0.68)})); t220995.next();) { Value u_92332 = t220995.now();
(void)({ const Value t220996 = l_92328; ({ const Value t220997[] = {({ const Value t220998 = p_92326; ({ const Value t220999[] = {Value(function(w15392, "", 2, {up6_92327, u_92332}, 2))}; invoke(t220998, NM(16), SITE(138706), t220999, uint32_t(1)); }); })}; invoke(t220996, NM(2), SITE(138707), t220997, uint32_t(1)); }); });
}
{ double i_92336 = 1.0;
for (; ({ double t221001 = i_92336; (t221001 < (num(lengthOf(p_92326, SITE(138708))) - 1.0)); }); (i_92336 = (i_92336 + 1.0))) {
{ double r4_92337 = 0.0;
for (; (r4_92337 < 3.0); (r4_92337 = (r4_92337 + 1.0))) {
{
double v_92338 = ({ double t221005 = ({ double t221004 = ({ double t221003 = i_92336; (t221003 + (double(i32(r4_92337) & i32(1.0)) * 0.5)); }); (t221004 / (num(lengthOf(p_92326, SITE(138709))) - 1.0)); }); (t221005 * (num(lengthOf(p_92326, SITE(138710))) - 1.0)); }); double a2_92339 = Jmin((num(lengthOf(p_92326, SITE(138711))) - 2.0), std::floor(v_92338)); double f3_92340 = (v_92338 - a2_92339); Value x_92341 = ({ Value t221007 = element(element(p_92326, a2_92339), 0.0); add(t221007, Value((({ Value t221006 = element(element(p_92326, (a2_92339 + 1.0)), 0.0); (num(t221006) - num(element(element(p_92326, a2_92339), 0.0))); }) * f3_92340))); }); Value y_92342 = ({ Value t221009 = element(element(p_92326, a2_92339), 1.0); add(t221009, Value((({ Value t221008 = element(element(p_92326, (a2_92339 + 1.0)), 1.0); (num(t221008) - num(element(element(p_92326, a2_92339), 1.0))); }) * f3_92340))); }); double H7_92343 = ({ Value t221010 = element(element(up6_92327, a2_92339), 1.0); (num(t221010) - num(element(element(p_92326, a2_92339), 1.0))); });
(void)({ const Value t221011 = l_92328; ({ const Value t221012[] = {listed({listed({x_92341, add(y_92342, Value((H7_92343 * num(({ Value t221013 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t221013, r4_92337); })))))}), listed({add(x_92341, Value((0.02 * (num(({ const Value t221014[] = {sd_92325, Value(i_92336)}; call(G.hash_268, undefined, t221014, uint32_t(2)); })) - 0.5)))), add(y_92342, Value((H7_92343 * num(({ Value t221015 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t221015, r4_92337); })))))})})}; invoke(t221011, NM(2), SITE(138712), t221012, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t221016 = B14_92321; ({ const Value t221017[] = {l_92328, Value(0.7), Value(0.42)}; invoke(t221016, NM(210), SITE(138713), t221017, uint32_t(3)); }); });
return undefined;
}
// bigdome 121308
Value w15440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92580 = c[0]; Value i_92581 = c[1]; Value T6_92582 = c[2]; 
Value P15_92583 = ({ const Value t221613[] = {K2_92580, i_92581, T6_92582}; call(G.begin2_3850, undefined, t221613, uint32_t(3)); }); Value mat5_92584 = ({ const Value t221614[] = {K2_92580, T6_92582}; call(G.matOf_3867, undefined, t221614, uint32_t(2)); }); const Value t221615 = K2_92580; needObject(t221615); Value c2_92585 = get(t221615, NM(186), SITE(139083)); Value L5_92586 = get(t221615, NM(207), SITE(139084)); double R6_92587 = 52.0; Value r4_92588 = get(T6_92582, NM(61), SITE(139085));
(void)f3737(K2_92580, P15_92583, Value(0.0), Value(R6_92587), made(SHAPE(2196), {mat5_92584, get(i_92581, NM(492), SITE(139086)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92589 = 0.0;
for (; (e_92589 < 7.0); (e_92589 = (e_92589 + 1.0))) {
{
double x_92590 = ({ double t221618 = ((e_92589 - 3.0) * 12.0); (t221618 + (4.0 * (num(({ const Value t221617[] = {Value(e_92589)}; call(r4_92588, undefined, t221617, uint32_t(1)); })) - 0.5))); }); double h4_92591 = (12.0 + ({ double t221620 = (20.0 * num(({ const Value t221619[] = {Value((e_92589 + 9.0))}; call(r4_92588, undefined, t221619, uint32_t(1)); }))); (t221620 * (1.0 - (std::fabs((e_92589 - 3.0)) / 4.4))); })); double w_92592 = (3.4 + (2.0 * num(({ const Value t221621[] = {Value((e_92589 + 20.0))}; call(r4_92588, undefined, t221621, uint32_t(1)); }))));
(void)({ const Value t221622 = P15_92583; ({ const Value t221623[] = {Value((x_92590 - w_92592)), Value(1.0), Value((2.0 * w_92592)), Value(h4_92591), ({ const Value t221624[] = {({ Value t221625 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221625, Jmod(e_92589, 3.0)); })}; call(mat5_92584, undefined, t221624, uint32_t(1)); })}; invoke(t221622, NM(476), SITE(139087), t221623, uint32_t(5)); }); });
if (less(get(P15_92583, NM(302), SITE(139088)), Value(0.7), 1)) {
{ double y_92593 = 3.0;
for (; (y_92593 < (h4_92591 - 1.0)); (void)(y_92593 = (y_92593 + 3.4))) {
{ double q2_92594 = (-1.0);
for (; (q2_92594 <= 1.0); (q2_92594 = (q2_92594 + 1.0))) {
{
(void)({ const Value t221631 = ({ const Value t221628[] = {K2_92580, ({ const Value t221629[] = {({ Value t221630 = get(i_92581, NM(492), SITE(139089)); add(t221630, Value(e_92589)); }), Value(double(i32(y_92593) | i32(0.0))), Value((q2_92594 + 2.0))}; call(G.hash_268, undefined, t221629, uint32_t(3)); })}; call(G.pane7_3185, undefined, t221628, uint32_t(2)); }); set(c2_92585, NM(27), t221631, SITE(139090)); t221631; });
(void)({ const Value t221632 = c2_92585; ({ const Value t221633[] = {({ const Value t221634 = P15_92583; ({ const Value t221635[] = {Value(((x_92590 + ((q2_92594 * w_92592) * 0.6)) - 0.7))}; invoke(t221634, NM(477), SITE(139091), t221635, uint32_t(1)); }); }), ({ const Value t221636 = P15_92583; ({ const Value t221637[] = {Value((y_92593 + 1.8))}; invoke(t221636, NM(560), SITE(139092), t221637, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92583, NM(302), SITE(139093))))), Value((1.7 * num(get(P15_92583, NM(302), SITE(139094)))))}; invoke(t221632, NM(46), SITE(139095), t221633, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221638(listed({Value(((-R6_92587) - 15.0)), Value((R6_92587 + 15.0))})); t221638.next();) { Value x_92595 = t221638.now();
(void)f3737(K2_92580, P15_92583, x_92595, Value(13.0), made(SHAPE(2197), {mat5_92584, add(get(i_92581, NM(492), SITE(139096)), x_92595), Value(0.66)}));
}
return undefined;
}
// function 122201
Value w15538(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93082 = c.fn->held_()[0];  Value K3_93083 = c[0]; Value P16_93084 = c[1]; 
return ({ Arr* t222637 = array(3); t222637->push(K3_93083); t222637->push(P16_93084); spread(t222637, o_93082); const Value t222637r = call(G.curtain_3931, undefined, t222637->a, uint32_t(t222637->n)); keep(t222637); t222637r; });
}
// nightTex 122978
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93412 = c[0]; Value px3_93413 = c[1]; Value a2_93414 = c[2]; Value b_93415 = c[3]; Value d_93416 = c[4]; 
double key7_93417 = ({ Value t223186 = add(Value(({ double t223185 = ({ double t223184 = (num(px3_93413) * 1000.0); (t223184 + (num(a2_93414) * 100.0)); }); (t223185 + (num(b_93415) * 10.0)); })), d_93416); (num(t223186) * (equal(get(get(K2_93412, NM(186), SITE(139911)), NM(522), SITE(139912)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93418 = ({ const Value t223187 = G.NIGHT2_3983; ({ const Value t223188[] = {Value(key7_93417)}; invoke(t223187, NM(75), SITE(139913), t223188, uint32_t(1)); }); });
if (({ Value t223189 = t_93418; !equal(t223189, ({ 0.0; undefined; })); })) {
return t_93418;
}
Value o_93419 = ({ const Value t223190[] = {Value((16.0 * num(px3_93413))), Value((32.0 * num(px3_93413)))}; call(G.can3_3980, undefined, t223190, uint32_t(2)); }); Value g_93420 = ({ Value t223192; t223192 = ({ const Value t223193 = o_93419; if (t223193.none()) goto L223191; const Value t223194 = get(t223193, NM(43), SITE(139914)); if (t223194.none()) goto L223191; ({ const Value t223195[] = {TX(20)}; call(t223194, t223193, t223195, uint32_t(1)); }); }); L223191: t223192; });
if ((!truthy(g_93420) || !truthy(get(get(K2_93412, NM(186), SITE(139915)), NM(3259), SITE(139916))))) {
return null;
}

{ double e_93425 = 0.0;
for (; (e_93425 < 32.0); (e_93425 = (e_93425 + 1.0))) {
{ double k_93426 = 0.0;
for (; (k_93426 < 16.0); (k_93426 = (k_93426 + 1.0))) {
{
Value v_93427 = ({ double t223198 = e_93425; f15595(t223198, k_93426, 1.0); }); Value al_93428 = (less(v_93427, Value(0.3), 0) ? a2_93414 : (less(v_93427, Value(0.62), 0) ? b_93415 : (less(v_93427, Value(0.74), 0) ? d_93416 : Value(0.0)))); Value u_93429 = ({ double t223199 = e_93425; f15595(t223199, k_93426, 3.0); }); Value col_93430 = (less(v_93427, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93429)))), Value(110.0)}) : (less(u_93429, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93429, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93431 = ((less(v_93427, Value(0.3), 3) && less(v_93427, Value(0.62), 0)) && less(f15595(e_93425, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t223203 = (truthy(al_93428) ? glue({TX(218), ({ const Value t223200 = col_93430; ({ const Value t223201[] = {Value(function(w15596, "", 1, {}, 2))}; invoke(t223200, NM(16), SITE(139917), t223201, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t223202 = e_93425; f15595(t223202, k_93426, 4.0); })))) * num(al_93428)) / 6.0)), TX(22)}) : TX(13672)); set(g_93420, NM(27), t223203, SITE(139918)); t223203; });
(void)({ const Value t223204 = g_93420; ({ const Value t223205[] = {Value(({ double t223206 = (k_93426 * num(px3_93413)); (t223206 + (row9_93431 ? 0.0 : (num(px3_93413) * 0.14))); })), Value(({ double t223207 = (e_93425 * num(px3_93413)); (t223207 + (num(px3_93413) * 0.24)); })), (row9_93431 ? px3_93413 : Value((num(px3_93413) * 0.72))), Value((num(px3_93413) * 0.56))}; invoke(t223204, NM(46), SITE(139919), t223205, uint32_t(4)); }); });
}
} }
} }
(void)(t_93418 = ({ const Value t223208 = get(K2_93412, NM(186), SITE(139920)); ({ const Value t223209[] = {o_93419, TX(12328)}; invoke(t223208, NM(3259), SITE(139921), t223209, uint32_t(2)); }); }));
(void)({ const Value t223210 = G.NIGHT2_3983; ({ const Value t223211[] = {Value(key7_93417), t_93418}; invoke(t223210, NM(76), SITE(139922), t223211, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3983, NM(111), SITE(139923)), Value(70.0), 1)) {
(void)({ const Value t223212 = G.NIGHT2_3983; ({ const Value t223213[] = {get(({ const Value t223215 = ({ const Value t223214 = G.NIGHT2_3983; invoke(t223214, NM(112), SITE(139924), nullptr, uint32_t(0)); }); invoke(t223215, NM(113), SITE(139925), nullptr, uint32_t(0)); }), NM(114), SITE(139926))}; invoke(t223212, NM(115), SITE(139927), t223213, uint32_t(1)); }); });
}
return t_93418;
}
// r4 122984
Value f15595(double e_93422, double k_93423, double n3_93424) { Globals& G = *now_; 
return ({ const Value t223216[] = {Value((777.0 + n3_93424)), Value(e_93422), Value(k_93423)}; call(G.hash_268, undefined, t223216, uint32_t(3)); });
}
// vending 126357
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94562 = c[0]; Value q2_94563 = c[1]; Value T6_94564 = c[2]; 
Value P15_94565 = ({ const Value t226009[] = {K2_94562, T6_94564}; call(G.at11_4063, undefined, t226009, uint32_t(2)); }); double n3_94566 = (1.0 + double(i32((num(({ const Value t226010 = T6_94564; ({ const Value t226011[] = {Value(1.0)}; invoke(t226010, NM(61), SITE(141335), t226011, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94567 = ({ const Value t226012[] = {K2_94562}; call(G.near6_3183, undefined, t226012, uint32_t(1)); }); const Value t226013 = K2_94562; needObject(t226013); Value L5_94568 = get(t226013, NM(207), SITE(141336));
(void)({ const Value t226014 = T6_94564; ({ const Value t226015[] = {get(T6_94564, NM(7), SITE(141337)), get(T6_94564, NM(8), SITE(141338)), Value((n3_94566 * 0.7))}; invoke(t226014, NM(239), SITE(141339), t226015, uint32_t(3)); }); });
(void)({ const Value t226016 = P15_94565; ({ const Value t226017[] = {Value((((-n3_94566) * 0.55) - 0.1)), Value(0.0), Value(((n3_94566 * 1.1) + 0.2)), Value(0.08), ({ const Value t226018[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94567, undefined, t226018, uint32_t(1)); })}; invoke(t226016, NM(476), SITE(141340), t226017, uint32_t(5)); }); });
{ double e_94569 = 0.0;
for (; (e_94569 < n3_94566); (e_94569 = (e_94569 + 1.0))) {
(void)({ double t226021 = (((-n3_94566) * 0.55) + (e_94569 * 1.1)); f3844(K2_94562, P15_94565, Value(t226021), ({ Value t226020 = get(q2_94563, NM(495), SITE(141341)); add(t226020, Value(e_94569)); }), MISSING); });
} }
(void)({ const Value t226022 = P15_94565; ({ const Value t226023[] = {Value(((n3_94566 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t226024[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94567, undefined, t226024, uint32_t(1)); })}; invoke(t226022, NM(476), SITE(141342), t226023, uint32_t(5)); }); });
(void)({ const Value t226025 = P15_94565; ({ const Value t226026[] = {Value(((n3_94566 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t226027[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94567, undefined, t226027, uint32_t(1)); }), Value(false)}; invoke(t226025, NM(349), SITE(141343), t226026, uint32_t(5)); }); });
(void)({ const Value t226028 = P15_94565; ({ const Value t226029[] = {Value(((n3_94566 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t226030[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94567, undefined, t226030, uint32_t(1)); }), Value(false)}; invoke(t226028, NM(349), SITE(141344), t226029, uint32_t(5)); }); });
if (less(({ const Value t226031[] = {K2_94562}; call(G.eve3_3916, undefined, t226031, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226032 = get(K2_94562, NM(186), SITE(141345)); invoke(t226032, NM(35), SITE(141346), nullptr, uint32_t(0)); });
(void)({ const Value t226033 = get(K2_94562, NM(186), SITE(141347)); ({ const Value t226034[] = {({ const Value t226035 = P15_94565; ({ const Value t226036[] = {Value(0.0)}; invoke(t226035, NM(477), SITE(141348), t226036, uint32_t(1)); }); }), ({ const Value t226037 = P15_94565; ({ const Value t226038[] = {Value((-0.05))}; invoke(t226037, NM(560), SITE(141349), t226038, uint32_t(1)); }); })}; invoke(t226033, NM(187), SITE(141350), t226034, uint32_t(2)); }); });
(void)({ const Value t226039 = get(K2_94562, NM(186), SITE(141351)); ({ const Value t226040[] = {Value(1.0), Value(0.16)}; invoke(t226039, NM(188), SITE(141352), t226040, uint32_t(2)); }); });
(void)({ const Value t226041[] = {K2_94562, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94565, NM(302), SITE(141353))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t226042[] = {K2_94562}; call(G.eve3_3916, undefined, t226042, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t226041, uint32_t(6)); });
(void)({ const Value t226043 = get(K2_94562, NM(186), SITE(141354)); invoke(t226043, NM(40), SITE(141355), nullptr, uint32_t(0)); });
{ double e_94570 = 0.0;
for (; (e_94570 < 4.0); (e_94570 = (e_94570 + 1.0))) {
{
double a2_94571 = ({ double t226046 = ({ Value t226045 = get(K2_94562, NM(502), SITE(141356)); (num(t226045) * (1.7 + (e_94570 * 0.3))); }); (t226046 + (e_94570 * 2.0)); });
(void)({ const Value t226047 = P15_94565; ({ const Value t226048[] = {Value((std::sin(a2_94571) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94571 * 1.7) + e_94570))))), Value(0.03), ({ const Value t226049 = K2_94562; ({ const Value t226050[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t226051[] = {K2_94562}; call(G.eve3_3916, undefined, t226051, uint32_t(1)); }))))}; invoke(t226049, NM(555), SITE(141357), t226050, uint32_t(2)); }); }), Value(false)}; invoke(t226047, NM(349), SITE(141358), t226048, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t226052 = T6_94564; ({ const Value t226053[] = {Value(3.0)}; invoke(t226052, NM(61), SITE(141359), t226053, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t226054[] = {K2_94562}; call(G.hourOf_3905, undefined, t226054, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t226055 = K2_94562; ({ const Value t226056[] = {Value((num(get(q2_94563, NM(103), SITE(141360))) - 0.3)), Value((num(get(q2_94563, NM(493), SITE(141361))) - 0.3)), ({ Obj* t226057 = object(3); copyInto(t226057, ({ const Value t226058 = K2_94562; ({ const Value t226059[] = {get(q2_94563, NM(495), SITE(141362))}; invoke(t226058, NM(631), SITE(141363), t226059, uint32_t(1)); }); })); t226057->put(NM(361), TX(530)); t226057->put(NM(370), Value(1.0)); Value{t226057}; })}; invoke(t226055, NM(505), SITE(141364), t226056, uint32_t(3)); }); });
}
return undefined;
}
// jizo 126378
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94572 = c[0]; Value q2_94573 = c[1]; Value T6_94574 = c[2]; 
Value P15_94575 = ({ const Value t226060[] = {K2_94572, T6_94574}; call(G.at11_4063, undefined, t226060, uint32_t(2)); }); Value f3_94576 = ({ const Value t226061[] = {K2_94572}; call(G.near6_3183, undefined, t226061, uint32_t(1)); }); double n3_94577 = (1.0 + double(i32((num(({ const Value t226062 = T6_94574; ({ const Value t226063[] = {Value(1.0)}; invoke(t226062, NM(61), SITE(141365), t226063, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_94578 = ({ const Value t226064[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_94576, undefined, t226064, uint32_t(1)); });
(void)({ const Value t226065 = T6_94574; ({ const Value t226066[] = {get(T6_94574, NM(7), SITE(141366)), get(T6_94574, NM(8), SITE(141367)), Value((n3_94577 * 0.4))}; invoke(t226065, NM(239), SITE(141368), t226066, uint32_t(3)); }); });
{ double e_94579 = 0.0;
for (; (e_94579 < n3_94577); (e_94579 = (e_94579 + 1.0))) {
{
double a2_94580 = ((e_94579 - ((n3_94577 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t226068 = P15_94575; ({ const Value t226069[] = {Value((a2_94580 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_94578}; invoke(t226068, NM(476), SITE(141369), t226069, uint32_t(5)); }); });
(void)({ const Value t226070 = P15_94575; ({ const Value t226071[] = {listed({listed({Value((a2_94580 - 0.2)), Value(0.2)}), listed({Value((a2_94580 - 0.26)), Value(0.5), Value((a2_94580 - 0.15)), Value(0.72)}), listed({Value((a2_94580 + 0.15)), Value(0.72)}), listed({Value((a2_94580 + 0.26)), Value(0.5), Value((a2_94580 + 0.2)), Value(0.2)})}), st6_94578}; invoke(t226070, NM(747), SITE(141370), t226071, uint32_t(2)); }); });
(void)({ const Value t226072 = P15_94575; ({ const Value t226073[] = {Value(a2_94580), Value(0.86), Value(0.15), st6_94578}; invoke(t226072, NM(349), SITE(141371), t226073, uint32_t(4)); }); });
if (less(get(P15_94575, NM(302), SITE(141372)), Value(14.0), 1)) {
(void)({ const Value t226074 = P15_94575; ({ const Value t226075[] = {listed({listed({listed({Value((a2_94580 - 0.09)), Value(0.87)}), listed({Value((a2_94580 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_94580 + 0.03)), Value(0.855)}), listed({Value((a2_94580 + 0.09)), Value(0.87)})})}), ({ const Value t226076[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_94576, undefined, t226076, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_94575, NM(302), SITE(141373))))))}; invoke(t226074, NM(210), SITE(141374), t226075, uint32_t(3)); }); });
}
(void)({ const Value t226077 = P15_94575; ({ const Value t226078[] = {listed({listed({Value((a2_94580 - 0.17)), Value(0.72)}), listed({Value((a2_94580 - 0.15)), Value(0.44)}), listed({Value((a2_94580 + 0.15)), Value(0.44)}), listed({Value((a2_94580 + 0.17)), Value(0.72)})}), ({ const Value t226079[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_94576, undefined, t226079, uint32_t(1)); }), Value(false)}; invoke(t226077, NM(562), SITE(141375), t226078, uint32_t(3)); }); });
if (less(({ const Value t226080[] = {get(q2_94573, NM(495), SITE(141376)), Value(e_94579)}; call(G.hash_268, undefined, t226080, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t226081 = P15_94575; ({ const Value t226082[] = {listed({listed({Value((a2_94580 - 0.16)), Value(0.9)}), listed({Value((a2_94580 - 0.13)), Value(1.1), Value(a2_94580), Value(1.08)}), listed({Value((a2_94580 + 0.13)), Value(1.1), Value((a2_94580 + 0.16)), Value(0.9)})}), ({ const Value t226083[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_94576, undefined, t226083, uint32_t(1)); }), null}; invoke(t226081, NM(747), SITE(141377), t226082, uint32_t(3)); }); });
}
}
} }
{
double v_94581 = ((n3_94577 * 0.36) + 0.34);
(void)({ const Value t226084 = P15_94575; ({ const Value t226085[] = {listed({listed({listed({Value(v_94581), Value(0.16)}), listed({Value((v_94581 - 0.05)), Value(0.32)})}), listed({listed({Value(v_94581), Value(0.16)}), listed({Value((v_94581 + 0.07)), Value(0.36)})})}), ({ const Value t226086[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_94576, undefined, t226086, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_94575, NM(302), SITE(141378))))))}; invoke(t226084, NM(210), SITE(141379), t226085, uint32_t(3)); }); });
(void)({ const Value t226087 = P15_94575; ({ const Value t226088[] = {listed({listed({Value((v_94581 - 0.06)), Value(0.0)}), listed({Value((v_94581 - 0.05)), Value(0.18)}), listed({Value((v_94581 + 0.05)), Value(0.18)}), listed({Value((v_94581 + 0.06)), Value(0.0)})}), ({ const Value t226089[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_94576, undefined, t226089, uint32_t(1)); })}; invoke(t226087, NM(562), SITE(141380), t226088, uint32_t(2)); }); });
(void)({ const Value t226090 = P15_94575; ({ const Value t226091[] = {Value((v_94581 - 0.05)), Value(0.34), Value(0.06), ({ const Value t226092[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_94576, undefined, t226092, uint32_t(1)); }), Value(false)}; invoke(t226090, NM(349), SITE(141381), t226091, uint32_t(5)); }); });
(void)({ const Value t226093 = P15_94575; ({ const Value t226094[] = {Value((v_94581 + 0.07)), Value(0.38), Value(0.055), ({ const Value t226095[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_94576, undefined, t226095, uint32_t(1)); }), Value(false)}; invoke(t226093, NM(349), SITE(141382), t226094, uint32_t(5)); }); });
}
if (less(({ const Value t226096 = T6_94574; ({ const Value t226097[] = {Value(2.0)}; invoke(t226096, NM(61), SITE(141383), t226097, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t226098 = P15_94575; ({ const Value t226099[] = {listed({listed({listed({Value((((-n3_94577) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_94577) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_94577 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_94577 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t226100[] = {element(G.WOOD5_4013, 0.0)}; call(f3_94576, undefined, t226100, uint32_t(1)); }), Value(1.6)}; invoke(t226098, NM(210), SITE(141384), t226099, uint32_t(3)); }); });
(void)({ const Value t226101 = P15_94575; ({ const Value t226102[] = {listed({listed({Value((((-n3_94577) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_94577 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t226103[] = {element(G.TILE5_4012, 1.0)}; call(f3_94576, undefined, t226103, uint32_t(1)); })}; invoke(t226101, NM(562), SITE(141385), t226102, uint32_t(2)); }); });
}
}
return undefined;
}
// busstop 126413
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94591 = c[0]; Value q2_94592 = c[1]; Value T6_94593 = c[2]; 
Value P15_94594 = ({ const Value t226132[] = {K2_94591, T6_94593}; call(G.at11_4063, undefined, t226132, uint32_t(2)); }); Value f3_94595 = ({ const Value t226133[] = {K2_94591}; call(G.near6_3183, undefined, t226133, uint32_t(1)); }); bool hut8_94596 = (less(({ const Value t226134 = T6_94593; ({ const Value t226135[] = {Value(1.0)}; invoke(t226134, NM(61), SITE(141403), t226135, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94592, NM(493), SITE(141404)), Value(52.0), 0));
(void)({ const Value t226136 = P15_94594; ({ const Value t226137[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t226138[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94595, undefined, t226138, uint32_t(1)); })}; invoke(t226136, NM(562), SITE(141405), t226137, uint32_t(2)); }); });
(void)({ const Value t226139 = P15_94594; ({ const Value t226140[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t226141[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94595, undefined, t226141, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94594, NM(302), SITE(141406))))))}; invoke(t226139, NM(210), SITE(141407), t226140, uint32_t(3)); }); });
(void)({ const Value t226142 = P15_94594; ({ const Value t226143[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t226144[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94595, undefined, t226144, uint32_t(1)); })}; invoke(t226142, NM(349), SITE(141408), t226143, uint32_t(4)); }); });
(void)({ const Value t226145 = P15_94594; ({ const Value t226146[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t226147[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94595, undefined, t226147, uint32_t(1)); }), Value(false)}; invoke(t226145, NM(349), SITE(141409), t226146, uint32_t(5)); }); });
(void)({ const Value t226148 = P15_94594; ({ const Value t226149[] = {TX(13732), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t226150[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94595, undefined, t226150, uint32_t(1)); })}; invoke(t226148, NM(39), SITE(141410), t226149, uint32_t(5)); }); });
(void)({ const Value t226151 = P15_94594; ({ const Value t226152[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t226153[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94595, undefined, t226153, uint32_t(1)); })}; invoke(t226151, NM(476), SITE(141411), t226152, uint32_t(5)); }); });
if (hut8_94596) {
{
(void)({ const Value t226154 = P15_94594; ({ const Value t226155[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t226156[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94595, undefined, t226156, uint32_t(1)); })}; invoke(t226154, NM(476), SITE(141412), t226155, uint32_t(5)); }); });
(void)({ const Value t226157 = P15_94594; ({ const Value t226158[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t226159[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94595, undefined, t226159, uint32_t(1)); }), Value(false)}; invoke(t226157, NM(476), SITE(141413), t226158, uint32_t(6)); }); });
(void)({ const Value t226160 = P15_94594; ({ const Value t226161[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t226162[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94595, undefined, t226162, uint32_t(1)); })}; invoke(t226160, NM(476), SITE(141414), t226161, uint32_t(5)); }); });
(void)({ const Value t226163 = P15_94594; ({ const Value t226164[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t226165[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94595, undefined, t226165, uint32_t(1)); })}; invoke(t226163, NM(562), SITE(141415), t226164, uint32_t(2)); }); });
}
} else {
(void)({ const Value t226166 = P15_94594; ({ const Value t226167[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t226168[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94595, undefined, t226168, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94594, NM(302), SITE(141416))))))}; invoke(t226166, NM(210), SITE(141417), t226167, uint32_t(3)); }); });
}
Value t_94597 = ({ const Value t226169[] = {K2_94591}; call(G.hourOf_3905, undefined, t226169, uint32_t(1)); });
if (((less(t_94597, Value(5.5), 1) && less(t_94597, Value(22.0), 0)) && less(({ const Value t226170 = T6_94593; ({ const Value t226171[] = {Value(2.0)}; invoke(t226170, NM(61), SITE(141418), t226171, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t226172 = K2_94591; ({ const Value t226173[] = {add(get(q2_94592, NM(103), SITE(141419)), Value(0.4)), Value((num(get(q2_94592, NM(493), SITE(141420))) - 0.1)), ({ Obj* t226174 = object(3); copyInto(t226174, ({ const Value t226175 = K2_94591; ({ const Value t226176[] = {get(q2_94592, NM(495), SITE(141421))}; invoke(t226175, NM(631), SITE(141422), t226176, uint32_t(1)); }); })); t226174->put(NM(361), TX(1320)); t226174->put(NM(370), Value((-1.0))); Value{t226174}; })}; invoke(t226172, NM(505), SITE(141423), t226173, uint32_t(3)); }); });
}
return undefined;
}
// function 126483
Value w15791(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94648 = c.fn->held_()[0]; const Value q2_94649 = c.fn->held_()[1]; const Value T6_94650 = c.fn->held_()[2];  Value X_94651 = c[0]; Value d_94652 = c[1]; Value u_94653 = c[2]; 
(void)({ const Value t226302 = K2_94648; ({ const Value t226303[] = {X_94651, get(q2_94649, NM(493), SITE(141508)), ({ Obj* t226304 = object(9); copyInto(t226304, ({ const Value t226305 = K2_94648; ({ const Value t226306[] = {get(q2_94649, NM(495), SITE(141509))}; invoke(t226305, NM(631), SITE(141510), t226306, uint32_t(1)); }); })); t226304->put(NM(152), Value(0.84)); t226304->put(NM(361), TX(501)); t226304->put(NM(496), ({ const Value t226307[] = {u_94653}; call(G.step3_4068, undefined, t226307, uint32_t(1)); })); t226304->put(NM(370), d_94652); t226304->put(NM(283), TX(13743)); t226304->put(NM(297), Value(2.0)); t226304->put(NM(469), TX(13744)); t226304->put(NM(460), ({ Value t226308 = listed({TX(13745), TX(13746), TX(13747)}); element(t226308, double(i32(Jmod(num(get(q2_94649, NM(495), SITE(141511))), 3.0)) | i32(0.0))); })); Value{t226304}; })}; invoke(t226302, NM(505), SITE(141512), t226303, uint32_t(3)); }); });
Value P15_94654 = ({ const Value t226309[] = {K2_94648, ({ const Value t226310 = K2_94648; ({ const Value t226311[] = {X_94651, get(q2_94649, NM(493), SITE(141513))}; invoke(t226310, NM(592), SITE(141514), t226311, uint32_t(2)); }); }), ({ const Value t226312 = K2_94648; ({ const Value t226313[] = {({ const Value t226314 = get(K2_94648, NM(500), SITE(141515)); ({ const Value t226315[] = {X_94651}; invoke(t226314, NM(42), SITE(141516), t226315, uint32_t(1)); }); }), get(q2_94649, NM(493), SITE(141517))}; invoke(t226312, NM(593), SITE(141518), t226313, uint32_t(2)); }); }), get(T6_94650, NM(302), SITE(141519)), get(T6_94650, NM(190), SITE(141520)), d_94652}; call(G.pen6_3907, undefined, t226309, uint32_t(6)); }); Value f3_94655 = ({ const Value t226316[] = {K2_94648}; call(G.near6_3183, undefined, t226316, uint32_t(1)); });
(void)({ const Value t226317 = P15_94654; ({ const Value t226318[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t226319[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_94655, undefined, t226319, uint32_t(1)); })}; invoke(t226317, NM(476), SITE(141521), t226318, uint32_t(5)); }); });
(void)({ const Value t226320 = P15_94654; ({ const Value t226321[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t226322[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_94655, undefined, t226322, uint32_t(1)); }), Value(1.0)}; invoke(t226320, NM(210), SITE(141522), t226321, uint32_t(3)); }); });
(void)({ const Value t226323 = P15_94654; ({ const Value t226324[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t226325[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94655, undefined, t226325, uint32_t(1)); }), Value(false)}; invoke(t226323, NM(349), SITE(141523), t226324, uint32_t(5)); }); });
(void)({ const Value t226326 = P15_94654; ({ const Value t226327[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t226328[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94655, undefined, t226328, uint32_t(1)); }), Value(false)}; invoke(t226326, NM(349), SITE(141524), t226327, uint32_t(5)); }); });
return undefined;
}
// scarecrow 126571
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94704 = c[0]; Value q2_94705 = c[1]; Value T6_94706 = c[2]; 
Value P15_94707 = ({ const Value t226529[] = {K2_94704, T6_94706}; call(G.at11_4063, undefined, t226529, uint32_t(2)); }); Value f3_94708 = ({ const Value t226530[] = {K2_94704}; call(G.near6_3183, undefined, t226530, uint32_t(1)); });
(void)({ const Value t226531 = P15_94707; ({ const Value t226532[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t226533[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94708, undefined, t226533, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94707, NM(302), SITE(141645))))))}; invoke(t226531, NM(210), SITE(141646), t226532, uint32_t(3)); }); });
(void)({ const Value t226534 = P15_94707; ({ const Value t226535[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t226536[] = {({ Value t226537 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t226537, double(i32(Jmod(num(get(q2_94705, NM(495), SITE(141647))), 3.0)) | i32(0.0))); })}; call(f3_94708, undefined, t226536, uint32_t(1)); })}; invoke(t226534, NM(562), SITE(141648), t226535, uint32_t(2)); }); });
(void)({ const Value t226538 = P15_94707; ({ const Value t226539[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t226540[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94708, undefined, t226540, uint32_t(1)); })}; invoke(t226538, NM(349), SITE(141649), t226539, uint32_t(4)); }); });
(void)({ const Value t226541 = P15_94707; ({ const Value t226542[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t226543[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94708, undefined, t226543, uint32_t(1)); })}; invoke(t226541, NM(562), SITE(141650), t226542, uint32_t(2)); }); });
if (less(get(P15_94707, NM(302), SITE(141651)), Value(9.0), 1)) {
(void)({ const Value t226544 = P15_94707; ({ const Value t226545[] = {TX(13753), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t226544, NM(39), SITE(141652), t226545, uint32_t(5)); }); });
}
{ double e_94709 = 0.0;
for (; (e_94709 < 5.0); (e_94709 = (e_94709 + 1.0))) {
{
double a2_94710 = (3.0 + (e_94709 * 1.2));
(void)({ const Value t226547 = P15_94707; ({ const Value t226548[] = {listed({listed({listed({Value(a2_94710), Value(0.0)}), listed({Value(a2_94710), Value(0.9)})})}), ({ const Value t226549[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94708, undefined, t226549, uint32_t(1)); }), Value(1.0)}; invoke(t226547, NM(210), SITE(141653), t226548, uint32_t(3)); }); });
double s2_94711 = std::sin(({ double t226550 = (num(get(K2_94704, NM(502), SITE(141654))) * 6.0); (t226550 + e_94709); }));
(void)({ const Value t226551 = P15_94707; ({ const Value t226552[] = {listed({listed({listed({Value(a2_94710), Value(0.9)}), listed({Value((a2_94710 + 0.5)), Value((0.8 + (0.06 * s2_94711)))})})}), ({ const Value t226553 = K2_94704; ({ const Value t226554[] = {({ const Value t226555 = K2_94704; ({ const Value t226556[] = {({ const Value t226557 = get(K2_94704, NM(207), SITE(141655)); ({ const Value t226558[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t226557, NM(193), SITE(141656), t226558, uint32_t(1)); }); }), G.WHITE25_3896, Value((0.3 + ((0.3 * s2_94711) * s2_94711)))}; invoke(t226555, NM(556), SITE(141657), t226556, uint32_t(3)); }); })}; invoke(t226553, NM(555), SITE(141658), t226554, uint32_t(1)); }); }), Value(1.2)}; invoke(t226551, NM(210), SITE(141659), t226552, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 127541
Value w15903(const Call& c) { (void)c;   const Value K2_95380 = c.fn->held_()[0]; const Value n3_95381 = c.fn->held_()[1]; const Value z_95382 = c.fn->held_()[2]; const Value i0_95383 = c.fn->held_()[3]; const Value N8_95384 = c.fn->held_()[4]; const Value x02_95385 = c.fn->held_()[5]; const Value dx_95386 = c.fn->held_()[6]; const Value SP_95387 = c.fn->held_()[7]; const Value Y_95388 = c.fn->held_()[8];   
return f3789(K2_95380, n3_95381, z_95382, i0_95383, N8_95384, x02_95385, dx_95386, SP_95387, Y_95388);
}
// function 128355
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value e_95540 = c[0]; 
return ({ const Value t228584 = ({ const Value t228582[] = {e_95540}; call(G.night8_4107, undefined, t228582, uint32_t(1)); }); !truthy(t228584) ? t228584 : Value(!truthy(({ const Value t228583[] = {e_95540}; call(G.white_4110, undefined, t228583, uint32_t(1)); }))); });
}
// function 129267
Value w16052(const Call& c) { (void)c;   const Value a2_95982 = c.fn->held_()[0]; const Value b_95983 = c.fn->held_()[1]; const Value side8_95984 = c.fn->held_()[2]; Box* out10_95985 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_95986 = c[0]; 
(void)(out10_95985->v = ({ const Value t229490 = ({ const Value t229488 = K2_95986; ({ const Value t229489[] = {a2_95982, b_95983, side8_95984}; invoke(t229488, NM(1482), SITE(143462), t229489, uint32_t(3)); }); }); ({ const Value t229491[] = {Value(function(w16053, "", 1, {a2_95982, b_95983}, 2))}; invoke(t229490, NM(70), SITE(143463), t229491, uint32_t(1)); }); }));
return Value(1.0);
}
// bedOf 129778
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96035 = c[0]; Value C7_96036 = c[1]; 
Value R6_96037 = ({ const Value t229546 = get(C7_96036, NM(619), SITE(143510)); truthy(t229546) ? t229546 : G.STONE4_4204; });
return ((equal(get(get(get(sc_96035, NM(4), SITE(143514)), NM(104), SITE(143515)), NM(80), SITE(143516)), TX(48)) && !truthy(get(sc_96035, NM(606), SITE(143517)))) ? ({ const Value t229547[] = {({ const Value t229548[] = {get(C7_96036, NM(186), SITE(143511)), Value(0.87)}; call(G.dim6_4203, undefined, t229548, uint32_t(2)); }), R6_96037, Value((0.85 * num(({ const Value t229549[] = {Value(({ Value t229550 = element(get(C7_96036, NM(186), SITE(143512)), 0.0); (num(t229550) / Jmax(1.0, num(element(get(C7_96036, NM(186), SITE(143513)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t229549, uint32_t(3)); }))))}; call(G.mixc7_4202, undefined, t229547, uint32_t(3)); }) : R6_96037);
}
// bare 131736
Value w16203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96800 = c[0]; Value X_96801 = c[1]; Value z_96802 = c[2]; 
for (Walk t230650(lines7_96800); t230650.next();) { Value l_96803 = t230650.now();
if ((({ double t230651 = std::fabs((num(X_96801) - num(get(l_96803, NM(103), SITE(144128))))); (t230651 < (num(get(l_96803, NM(295), SITE(144129))) - 60.0)); }) && less(z_96802, Value(((num(get(l_96803, NM(493), SITE(144130))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// side8 131810
Value f16219(Value u0_96905, Value u1_96906, double y02_96907, double y12_96908, double w2_96909, Value c3_96910, double k_96911, double e_96912, Value L5_96872, double near14_96880, Value m3_96877, Value U2_96875, Value V5_96876) { if (missing(k_96911)) k_96911 = 3.0; if (missing(e_96912)) e_96912 = 0.0; 
return ({ const Value t230805 = L5_96872; ({ const Value t230806[] = {f16216(u0_96905, Value(y02_96907), Value((near14_96880 * (w2_96909 + e_96912))), m3_96877, U2_96875, V5_96876), f16216(u1_96906, Value(y02_96907), Value((near14_96880 * (w2_96909 + e_96912))), m3_96877, U2_96875, V5_96876), f16216(u1_96906, Value(y12_96908), Value((near14_96880 * (w2_96909 + e_96912))), m3_96877, U2_96875, V5_96876), f16216(u0_96905, Value(y12_96908), Value((near14_96880 * (w2_96909 + e_96912))), m3_96877, U2_96875, V5_96876), c3_96910, Value(k_96911)}; invoke(t230805, NM(1069), SITE(144242), t230806, uint32_t(6)); }); });
}
// function 132786
Value w16239(const Call& c) { (void)c;     Value q2_97023 = c[0]; 
return listed({element(q2_97023, 0.0), ({ const Value t230871 = ({ const Value t230869 = ({ const Value t230867 = q2_97023; ({ const Value t230868[] = {Value(2.0)}; invoke(t230867, NM(74), SITE(144288), t230868, uint32_t(1)); }); }); ({ const Value t230870[] = {TX(67)}; invoke(t230869, NM(20), SITE(144289), t230870, uint32_t(1)); }); }); ({ const Value t230872[] = {Value(function(w16240, "", 1, {}, 2))}; invoke(t230871, NM(16), SITE(144290), t230872, uint32_t(1)); }); })});
}
// lorry 132926
Value w16265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97162 = c[0]; Value d_97163 = c[1]; Value c2_97164 = c[2]; Value t231053 = c[3]; if (t231053.undef()) t231053 = Value(6.0); Value people9_97165 = t231053; 
(void)({ const Value t231054 = self; ({ const Value t231055[] = {add(X_97162, Value(3.0)), d_97163}; invoke(t231054, NM(81), SITE(144395), t231055, uint32_t(2)); }); });
Value D11_97166 = add(d_97163, Value(2.2)); Value hue3_97167 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t231056 = self; ({ const Value t231057[] = {X_97162, add(X_97162, Value(5.0)), d_97163, D11_97166, Value(0.95), Value(1.15), get(G.C2_4380, NM(53), SITE(144396))}; invoke(t231056, NM(476), SITE(144397), t231057, uint32_t(7)); }); });
(void)({ const Value t231058 = self; ({ const Value t231059[] = {X_97162, add(X_97162, Value(5.0)), Value(1.15), Value(1.95), d_97163, c2_97164}; invoke(t231058, NM(621), SITE(144398), t231059, uint32_t(6)); }); });
(void)({ const Value t231060 = self; ({ const Value t231061[] = {X_97162, add(X_97162, Value(5.0)), Value(1.15), Value(1.95), D11_97166, ({ const Value t231062[] = {c2_97164, Value(0.7)}; call(G.dim10_4379, undefined, t231062, uint32_t(2)); })}; invoke(t231060, NM(621), SITE(144399), t231061, uint32_t(6)); }); });
(void)({ const Value t231063 = self; ({ const Value t231064[] = {X_97162, d_97163, D11_97166, Value(1.15), Value(1.95), ({ const Value t231065[] = {c2_97164, Value(0.8)}; call(G.dim10_4379, undefined, t231065, uint32_t(2)); })}; invoke(t231063, NM(271), SITE(144400), t231064, uint32_t(6)); }); });
{ double i_97168 = 0.0;
for (; (i_97168 < 5.0); (i_97168 = (i_97168 + 1.0))) {
{
(void)({ const Value t231067 = self; ({ const Value t231068[] = {({ Value t231069 = add(X_97162, Value(0.12)); add(t231069, Value(i_97168)); }), ({ Value t231070 = add(X_97162, Value(0.88)); add(t231070, Value(i_97168)); }), Value(1.28), Value(1.8), Value((num(d_97163) - 0.012)), element(hue3_97167, Jmod(i_97168, 3.0))}; invoke(t231067, NM(621), SITE(144401), t231068, uint32_t(6)); }); });
(void)({ const Value t231071 = self; ({ const Value t231072[] = {({ Value t231073 = add(X_97162, Value(0.5)); add(t231073, Value(i_97168)); }), Value(1.54), Value(0.18), Value((num(d_97163) - 0.02)), (truthy(double(i32(i_97168) & i32(1.0))) ? c2_97164 : ({ const Value t231074[] = {c2_97164, Value(1.25)}; call(G.dim10_4379, undefined, t231074, uint32_t(2)); }))}; invoke(t231071, NM(349), SITE(144402), t231072, uint32_t(5)); }); });
}
} }
(void)({ const Value t231075 = self; ({ const Value t231076[] = {add(X_97162, Value(5.15)), add(X_97162, Value(6.9)), d_97163, D11_97166, Value(0.6), Value(2.5), ({ const Value t231077[] = {c2_97164, Value(1.04)}; call(G.dim10_4379, undefined, t231077, uint32_t(2)); })}; invoke(t231075, NM(476), SITE(144403), t231076, uint32_t(7)); }); });
(void)({ const Value t231078 = self; ({ const Value t231079[] = {add(X_97162, Value(5.5)), add(X_97162, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_97163) - 0.015)), get(G.C2_4380, NM(228), SITE(144404))}; invoke(t231078, NM(621), SITE(144405), t231079, uint32_t(6)); }); });
(void)({ const Value t231080 = self; ({ const Value t231081[] = {add(X_97162, Value(5.15)), add(X_97162, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_97163) - 0.1)), element(hue3_97167, 0.0)}; invoke(t231080, NM(621), SITE(144406), t231081, uint32_t(6)); }); });
{ double i_97169 = 0.0;
for (; (i_97169 < 6.0); (i_97169 = (i_97169 + 1.0))) {
(void)({ const Value t231083 = self; ({ const Value t231084[] = {({ Value t231085 = add(X_97162, Value(5.3)); add(t231085, Value((i_97169 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_97163) - 0.12)), (truthy(double(i32(i_97169) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4380, NM(613), SITE(144407)))}; invoke(t231083, NM(349), SITE(144408), t231084, uint32_t(5)); }); });
} }
(void)({ const Value t231086 = self; ({ const Value t231087[] = {add(X_97162, Value(6.9)), add(d_97163, Value(0.1)), Value((num(D11_97166) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4380, NM(228), SITE(144409))}; invoke(t231086, NM(271), SITE(144410), t231087, uint32_t(6)); }); });
(void)({ const Value t231088 = self; ({ const Value t231089[] = {listed({add(X_97162, Value(1.1)), add(X_97162, Value(5.9))}), Value((num(d_97163) - 0.03)), Value(0.5)}; invoke(t231088, NM(1560), SITE(144411), t231089, uint32_t(3)); }); });
{ double i_97170 = 0.0;
for (; less(Value(i_97170), people9_97165, 0); (i_97170 = (i_97170 + 1.0))) {
(void)({ const Value t231091 = self; ({ const Value t231092[] = {({ Value t231093 = add(X_97162, Value(0.35)); add(t231093, Value((Jmod(i_97170, 6.0) * 0.82))); }), ({ Value t231094 = add(d_97163, Value(0.45)); add(t231094, Value(((i_97170 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t231091, NM(1782), SITE(144412), t231092, uint32_t(3)); }); });
} }
return undefined;
}
// nose 132946
Value w16266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97171 = c[0]; Value d_97172 = c[1]; Value c2_97173 = c[2]; Value t231095 = c[3]; if (t231095.undef()) t231095 = Value(0.0); Value h4_97174 = t231095; 
(void)({ const Value t231096 = self; ({ const Value t231097[] = {add(X_97171, Value(1.2)), d_97172}; invoke(t231096, NM(81), SITE(144413), t231097, uint32_t(2)); }); });
double w_97175 = 1.76; Value x_97176 = add(X_97171, Value(0.35)); Value D11_97177 = add(d_97172, Value(4.2)); double T6_97178 = (less(h4_97174, Value(0.4), 0) ? 1.62 : 1.4); bool on14_97179 = less(h4_97174, Value(0.5), 0);
(void)({ const Value t231098 = self; ({ const Value t231099[] = {x_97176, add(x_97176, Value(w_97175)), d_97172, D11_97177, Value(0.28), Value(0.82), c2_97173}; invoke(t231098, NM(476), SITE(144414), t231099, uint32_t(7)); }); });
(void)({ const Value t231100 = self; ({ const Value t231101[] = {listed({listed({add(x_97176, Value(0.1)), Value(0.82), add(d_97172, Value((on14_97179 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97176, Value(w_97175))) - 0.1)), Value(0.82), add(d_97172, Value((on14_97179 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97176, Value(w_97175))) - 0.24)), Value(T6_97178), add(d_97172, Value((on14_97179 ? 0.95 : 1.9)))}), listed({add(x_97176, Value(0.24)), Value(T6_97178), add(d_97172, Value((on14_97179 ? 0.95 : 1.9)))})}), get(G.C2_4380, NM(228), SITE(144415))}; invoke(t231100, NM(169), SITE(144416), t231101, uint32_t(2)); }); });
(void)({ const Value t231102 = self; ({ const Value t231103[] = {add(x_97176, Value(0.24)), Value((num(add(x_97176, Value(w_97175))) - 0.24)), add(d_97172, Value((on14_97179 ? 0.95 : 1.9))), Value((num(D11_97177) - 1.0)), Value(T6_97178), Value(T6_97178), ({ const Value t231104[] = {c2_97173, Value(1.05)}; call(G.dim10_4379, undefined, t231104, uint32_t(2)); })}; invoke(t231102, NM(700), SITE(144417), t231103, uint32_t(7)); }); });
for (Walk t231105(listed({listed({add(x_97176, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_97176, Value(w_97175))) - 0.1)), Value(0.78)})})); t231105.next();) { const Value t231106 = listOf(t231105.now()); Value q2_97180 = element(t231106, 0.0); Value f3_97181 = element(t231106, 1.0);
(void)({ const Value t231107 = self; ({ const Value t231108[] = {listed({listed({q2_97180, Value(0.82), add(d_97172, Value(0.6))}), listed({q2_97180, Value(0.82), Value((num(D11_97177) - 0.4))}), listed({add(q2_97180, Value((less(f3_97181, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97178), Value((num(D11_97177) - 1.0))}), listed({add(q2_97180, Value((less(f3_97181, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97178), add(d_97172, Value(1.4))})}), ({ const Value t231109[] = {get(G.C2_4380, NM(228), SITE(144418)), f3_97181}; call(G.dim10_4379, undefined, t231109, uint32_t(2)); })}; invoke(t231107, NM(169), SITE(144419), t231108, uint32_t(2)); }); });
}
for (Walk t231110(listed({Value(0.08), Value((w_97175 - 0.42))})); t231110.next();) { Value q2_97182 = t231110.now();
(void)({ const Value t231111 = self; ({ const Value t231112[] = {add(x_97176, q2_97182), add(add(x_97176, q2_97182), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_97172) - 0.015)), (on14_97179 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t231111, NM(621), SITE(144420), t231112, uint32_t(6)); }); });
}
(void)({ const Value t231113 = self; ({ const Value t231114[] = {Value((num(add(x_97176, Value((w_97175 / 2.0)))) - 0.26)), add(add(x_97176, Value((w_97175 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_97172) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t231113, NM(621), SITE(144421), t231114, uint32_t(6)); }); });
for (Walk t231115(listed({Value(0.06), Value((w_97175 - 0.28))})); t231115.next();) { Value q2_97183 = t231115.now();
(void)({ const Value t231116 = self; ({ const Value t231117[] = {add(x_97176, q2_97183), add(add(x_97176, q2_97183), Value(0.22)), Value(0.0), Value(0.3), add(d_97172, Value(0.1)), get(G.C2_4380, NM(979), SITE(144422))}; invoke(t231116, NM(621), SITE(144423), t231117, uint32_t(6)); }); });
}
(void)({ const Value t231118 = self; ({ const Value t231119[] = {Value((num(x_97176) - 0.01)), add(d_97172, Value(0.5)), add(d_97172, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4380, NM(979), SITE(144424))}; invoke(t231118, NM(271), SITE(144425), t231119, uint32_t(6)); }); });
(void)({ const Value t231120 = self; ({ const Value t231121[] = {Value((num(x_97176) - 0.01)), Value((num(D11_97177) - 1.2)), Value((num(D11_97177) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4380, NM(979), SITE(144426))}; invoke(t231120, NM(271), SITE(144427), t231121, uint32_t(6)); }); });
(void)({ const Value t231122 = self; ({ const Value t231123[] = {add(add(x_97176, Value(w_97175)), Value(0.01)), add(d_97172, Value(0.5)), add(d_97172, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4380, NM(979), SITE(144428))}; invoke(t231122, NM(271), SITE(144429), t231123, uint32_t(6)); }); });
(void)({ const Value t231124 = self; ({ const Value t231125[] = {add(add(x_97176, Value(w_97175)), Value(0.01)), Value((num(D11_97177) - 1.2)), Value((num(D11_97177) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4380, NM(979), SITE(144430))}; invoke(t231124, NM(271), SITE(144431), t231125, uint32_t(6)); }); });
return undefined;
}
// ladder 133370
Value w16306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97503 = c[0]; Value d_97504 = c[1]; Value h4_97505 = c[2]; Value t231800 = c[3]; if (t231800.undef()) t231800 = add(d_97504, Value(0.7)); Value D11_97506 = t231800; 
for (Walk t231801(listed({Value(0.0), Value(0.42)})); t231801.next();) { Value e_97507 = t231801.now();
(void)({ const Value t231802 = self; ({ const Value t231803[] = {add(X_97503, e_97507), Value(0.0), d_97504, add(add(X_97503, e_97507), Value(0.12)), h4_97505, D11_97506, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231802, NM(146), SITE(144737), t231803, uint32_t(8)); }); });
}
{ double i_97508 = 1.0;
for (; ({ double t231805 = i_97508; (t231805 < (num(h4_97505) / 0.32)); }); (i_97508 = (i_97508 + 1.0))) {
{
double u_97509 = ((i_97508 * 0.32) / num(h4_97505));
(void)({ const Value t231806 = self; ({ const Value t231807[] = {add(X_97503, Value((u_97509 * 0.12))), Value((i_97508 * 0.32)), Value((num(add(d_97504, Value(((num(D11_97506) - num(d_97504)) * u_97509)))) - 0.02)), add(add(X_97503, Value(0.42)), Value((u_97509 * 0.12))), Value((i_97508 * 0.32)), Value((num(add(d_97504, Value(((num(D11_97506) - num(d_97504)) * u_97509)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t231806, NM(146), SITE(144738), t231807, uint32_t(8)); }); });
}
} }
return undefined;
}
// sheet 133440
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97545 = c[0]; Value d_97546 = c[1]; Value w_97547 = c[2]; Value deep4_97548 = c[3]; Value c2_97549 = c[4]; Value t231901 = c[5]; if (t231901.undef()) t231901 = Value(2.3); Value y_97550 = t231901; 
(void)({ const Value t231902 = self; ({ const Value t231903[] = {add(X_97545, Value((num(w_97547) / 2.0))), d_97546}; invoke(t231902, NM(81), SITE(144788), t231903, uint32_t(2)); }); });
Value h4_97551 = listed({y_97550, add(y_97550, Value((0.25 * num(({ const Value t231904 = self; invoke(t231904, NM(61), SITE(144789), nullptr, uint32_t(0)); }))))), add(y_97550, Value(0.5)), add(y_97550, Value(0.35))}); Value bam_97552 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t231905 = self; ({ const Value t231906[] = {X_97545, d_97546, Value(0.0), element(h4_97551, 0.0), Value(0.07), bam_97552}; invoke(t231905, NM(725), SITE(144790), t231906, uint32_t(6)); }); });
(void)({ const Value t231907 = self; ({ const Value t231908[] = {add(X_97545, w_97547), d_97546, Value(0.0), element(h4_97551, 1.0), Value(0.07), bam_97552}; invoke(t231907, NM(725), SITE(144791), t231908, uint32_t(6)); }); });
(void)({ const Value t231909 = self; ({ const Value t231910[] = {X_97545, add(d_97546, deep4_97548), Value(0.0), element(h4_97551, 3.0), Value(0.07), bam_97552}; invoke(t231909, NM(725), SITE(144792), t231910, uint32_t(6)); }); });
(void)({ const Value t231911 = self; ({ const Value t231912[] = {add(X_97545, w_97547), add(d_97546, deep4_97548), Value(0.0), element(h4_97551, 2.0), Value(0.07), bam_97552}; invoke(t231911, NM(725), SITE(144793), t231912, uint32_t(6)); }); });
double m3_97553 = (({ Value t231913 = element(h4_97551, 0.0); Jmin(num(t231913), num(element(h4_97551, 1.0))); }) - 0.22);
(void)({ const Value t231914 = self; ({ const Value t231915[] = {listed({listed({Value((num(X_97545) - 0.15)), element(h4_97551, 0.0), Value((num(d_97546) - 0.1))}), listed({add(X_97545, Value((num(w_97547) / 2.0))), Value(m3_97553), Value((num(d_97546) - 0.15))}), listed({add(X_97545, Value((num(w_97547) / 2.0))), Value((m3_97553 + 0.3)), add(d_97546, deep4_97548)}), listed({Value((num(X_97545) - 0.15)), element(h4_97551, 3.0), add(d_97546, deep4_97548)})}), c2_97549, Value(3.0), Value(1.0)}; invoke(t231914, NM(169), SITE(144794), t231915, uint32_t(4)); }); });
(void)({ const Value t231916 = self; ({ const Value t231917[] = {listed({listed({add(X_97545, Value((num(w_97547) / 2.0))), Value(m3_97553), Value((num(d_97546) - 0.15))}), listed({add(add(X_97545, w_97547), Value(0.15)), element(h4_97551, 1.0), Value((num(d_97546) - 0.1))}), listed({add(add(X_97545, w_97547), Value(0.15)), element(h4_97551, 2.0), add(d_97546, deep4_97548)}), listed({add(X_97545, Value((num(w_97547) / 2.0))), Value((m3_97553 + 0.3)), add(d_97546, deep4_97548)})}), ({ const Value t231918[] = {c2_97549, Value(0.92)}; call(G.dim10_4379, undefined, t231918, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231916, NM(169), SITE(144795), t231917, uint32_t(4)); }); });
(void)({ const Value t231919 = self; ({ const Value t231920[] = {listed({listed({Value((num(X_97545) - 0.15)), Value((num(element(h4_97551, 0.0)) - 0.22)), Value((num(d_97546) - 0.1))}), listed({add(X_97545, Value((num(w_97547) / 2.0))), Value((m3_97553 - 0.16)), Value((num(d_97546) - 0.15))}), listed({add(X_97545, Value((num(w_97547) / 2.0))), Value(m3_97553), Value((num(d_97546) - 0.15))}), listed({Value((num(X_97545) - 0.15)), element(h4_97551, 0.0), Value((num(d_97546) - 0.1))})}), ({ const Value t231921[] = {c2_97549, Value(0.8)}; call(G.dim10_4379, undefined, t231921, uint32_t(2)); })}; invoke(t231919, NM(169), SITE(144796), t231920, uint32_t(2)); }); });
(void)({ const Value t231922 = self; ({ const Value t231923[] = {listed({listed({add(X_97545, Value((num(w_97547) / 2.0))), Value((m3_97553 - 0.16)), Value((num(d_97546) - 0.15))}), listed({add(add(X_97545, w_97547), Value(0.15)), Value((num(element(h4_97551, 1.0)) - 0.2)), Value((num(d_97546) - 0.1))}), listed({add(add(X_97545, w_97547), Value(0.15)), element(h4_97551, 1.0), Value((num(d_97546) - 0.1))}), listed({add(X_97545, Value((num(w_97547) / 2.0))), Value(m3_97553), Value((num(d_97546) - 0.15))})}), ({ const Value t231924[] = {c2_97549, Value(0.76)}; call(G.dim10_4379, undefined, t231924, uint32_t(2)); })}; invoke(t231922, NM(169), SITE(144797), t231923, uint32_t(2)); }); });
return undefined;
}
// function 133687
Value w16351(const Call& c) { (void)c;   const Value B14_97781 = c.fn->held_()[0]; const Value K2_97660 = c.fn->held_()[1];  Value X_97782 = c[0]; Value i_97783 = c[1]; Value h4_97784 = c[2]; 
if (less(add(X_97782, Value(7.0)), B14_97781, 0)) {
(void)({ const Value t232296 = K2_97660; ({ const Value t232297[] = {add(X_97782, Value(0.8)), Value(0.9), (less(call(h4_97784, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t232296, NM(1122), SITE(144935), t232297, uint32_t(3)); }); });
}
return undefined;
}
// function 136424
Value w16579(const Call& c) { (void)c;     Value f3_98952 = c[0]; 
return get(f3_98952, NM(1072), SITE(146562));
}
// function 136640
Value w16630(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_99242 = c.fn->held_()[0]; const Value flat12_99243 = c.fn->held_()[1]; const Value X2_99241 = c.fn->held_()[2];  Value K2_99245 = c[0]; 
(void)({ const Value t235435 = get(get(K2_99245, NM(207), SITE(146782)), NM(65), SITE(146783)); set(self, NM(65), t235435, SITE(146784)); t235435; });
(void)f3624(({ Obj* t235436 = object(2); copyInto(t235436, K2_99245); t235436->put(NM(500), ({ Obj* t235437 = object(2); copyInto(t235437, get(K2_99245, NM(500), SITE(146785))); t235437->put(NM(42), Value(function(w16631, "height", 0, {g_99242}, 2))); Value{t235437}; })); Value{t235436}; }), flat12_99243, X2_99241, 50.0);
return undefined;
}
// function 137164
Value w16744(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99772 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99773 = c[0]; 
return ({ const Value t236189[] = {i_99772->v, B14_99773}; call(G.lockHull_3791, undefined, t236189, uint32_t(2)); });
}
// recolour 138308
Value w16800(const Call& c) { Globals& G = *now_; (void)c;     Value f3_100012 = c[0]; Value c2_100013 = c[1]; 
if (!truthy(get(c2_100013, NM(1884), SITE(147722)))) {
return undefined;
}
Value m3_100014 = construct(global(NM(679), SITE(147723)), nullptr, uint32_t(0));
for (Walk t236540(get(c2_100013, NM(1884), SITE(147724))); t236540.next();) { Value q2_100015 = t236540.now();
if (truthy(get(q2_100015, NM(186), SITE(147725)))) {
(void)({ const Value t236541 = m3_100014; ({ const Value t236542[] = {({ const Value t236543[] = {q2_100015}; call(G.key2_4536, undefined, t236543, uint32_t(1)); }), get(q2_100015, NM(186), SITE(147726))}; invoke(t236541, NM(76), SITE(147727), t236542, uint32_t(2)); }); });
}
}
for (Walk t236544(get(f3_100012, NM(117), SITE(147728))); t236544.next();) { Value s2_100016 = t236544.now();
for (Walk t236545(listed({s2_100016, get(s2_100016, NM(565), SITE(147729)), get(s2_100016, NM(1270), SITE(147730))})); t236545.next();) { Value q2_100017 = t236545.now();
if (truthy(q2_100017)) {
(void)({ const Value t236553 = ({ const Value t236552 = ({ const Value t236546 = m3_100014; ({ const Value t236547[] = {({ const Value t236548[] = {q2_100017}; call(G.key2_4536, undefined, t236548, uint32_t(1)); })}; invoke(t236546, NM(75), SITE(147731), t236547, uint32_t(1)); }); }); truthy(t236552) ? t236552 : (truthy(({ const Value t236551 = get(q2_100017, NM(1886), SITE(147735)); !truthy(t236551) ? t236551 : get(c2_100013, NM(1201), SITE(147736)); })) ? ({ const Value t236549 = c2_100013; ({ const Value t236550[] = {get(q2_100017, NM(1886), SITE(147732))}; invoke(t236549, NM(1201), SITE(147733), t236550, uint32_t(1)); }); }) : get(q2_100017, NM(186), SITE(147734))); }); set(q2_100017, NM(186), t236553, SITE(147737)); t236553; });
}
}
}
return undefined;
}
// function 138322
Value w16804(const Call& c) { (void)c;     Value s2_100024 = c[0]; 
return get(s2_100024, NM(1883), SITE(147768));
}
// function 138820
Value w16841(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100061 = c.fn->held_()[0]; const Value Q6_100060 = c.fn->held_()[1]; const Value dt_100055 = c.fn->held_()[2];  Value i_100068 = c[0]; 
return ({ const Value t236638[] = {element(get(P15_100061, NM(549), SITE(147813)), i_100068), element(get(Q6_100060, NM(549), SITE(147814)), i_100068), Value(f16840(11.0, dt_100055))}; call(G.mix9_4542, undefined, t236638, uint32_t(3)); });
}
// function 141930
Value w17056(const Call& c) { (void)c;     Value v_101172 = c[0]; 
return Value((num(v_101172) * 0.8));
}
// function 142253
Value w17121(const Call& c) { (void)c;   const Value X_101442 = c.fn->held_()[0];  Value q2_101446 = c[0]; 
return Value((less(X_101442, Value((num(get(q2_101446, NM(60), SITE(150252))) - 5.0)), 1) && less(X_101442, add(get(q2_101446, NM(129), SITE(150253)), Value(5.0)), 0)));
}
// lift6 142315
double f17143(Value X_101521, Value g_101504, Value to2_101507) { 
double u_101522 = 0.0;
if (!truthy(get(g_101504, NM(83), SITE(150422)))) {
for (Walk t239882(to2_101507); t239882.next();) { Value i_101523 = t239882.now();
(void)(u_101522 = ({ double t239883 = u_101522; Jmax(t239883, (1.0 - ((less(X_101521, add(get(i_101523, NM(103), SITE(150426)), Value(0.1)), 2) ? (num(get(i_101523, NM(103), SITE(150423))) - num(X_101521)) : (less(X_101521, Value((num(get(i_101523, NM(101), SITE(150425))) - 0.1)), 3) ? (num(X_101521) - num(get(i_101523, NM(101), SITE(150424)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101522);
}
// function 142748
Value w17209(const Call& c) { (void)c;   const Value i_101912 = c.fn->held_()[0];  Value K2_101965 = c[0]; 
return f4569(K2_101965, i_101912, get(i_101912, NM(1938), SITE(151619)));
}
// u 143151
double f17254(Value m3_102365, Value c2_102354) { 
return ({ double t241520 = (num(m3_102365) - num(get(c2_102354, NM(321), SITE(152199)))); (t241520 / ({ Value t241519 = get(c2_102354, NM(322), SITE(152200)); (num(t241519) - num(get(c2_102354, NM(321), SITE(152201)))); })); });
}
Value w17254(const Call& c) { (void)c; const Value c2_102354 = c.fn->held_()[0]; return Value(f17254(c[0], c2_102354)); }
// draw 143697
Value w17296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102600 = c[0]; const Value t242290 = c[1]; needObject(t242290); Value yaw_102601 = get(t242290, NM(847), SITE(153050)); Value f3_102602 = get(t242290, NM(116), SITE(153051)); Value w_102603 = get(t242290, NM(4), SITE(153052)); Value h4_102604 = get(t242290, NM(140), SITE(153053)); Value yh_102605 = get(t242290, NM(856), SITE(153054)); Value t242291 = get(t242290, NM(374), SITE(153055)); if (t242291.undef()) t242291 = Value(0.0); Value roll6_102606 = t242291; Value t242292 = get(t242290, NM(58), SITE(153056)); if (t242292.undef()) t242292 = Value(0.0); Value mid6_102607 = t242292; Value hor_102608 = get(t242290, NM(579), SITE(153057)); Value t242293 = get(t242290, NM(1446), SITE(153058)); if (t242293.undef()) t242293 = Value(0.0); Value mist5_102609 = t242293; Value t242294 = get(t242290, NM(502), SITE(153059)); if (t242294.undef()) t242294 = Value(0.0); Value time_102610 = t242294; Value t242295 = get(t242290, NM(65), SITE(153060)); if (t242295.undef()) t242295 = Value(0.0); Value dark5_102611 = t242295; Value t242296 = get(t242290, NM(530), SITE(153061)); if (t242296.undef()) t242296 = Value(1.0); Value clear2_102612 = t242296; 
(void)({ const double t242297 = std::atan(((num(w_102603) / 2.0) / num(f3_102602))); set(self, NM(295), Value(t242297), SITE(153062)); t242297; });
const Value t242298 = listOf(get(self, NM(152), SITE(153063))); Value p_102613 = element(t242298, 0.0); Value q2_102614 = element(t242298, 1.0);
Value A3_102617 = ({ Value t242300; t242300 = ({ const Value t242301 = p_102613; if (t242301.none()) goto L242299; get(t242301, NM(174), SITE(153064)); }); L242299: t242300; }); Value B14_102618 = ({ Value t242303; t242303 = ({ const Value t242304 = q2_102614; if (t242304.none()) goto L242302; get(t242304, NM(174), SITE(153065)); }); L242302: t242303; });
if (!truthy(A3_102617)) {
return Value(false);
}
Value g_102619 = get(gl_102600, NM(127), SITE(153066)); Value lean6_102620 = listed({Value(std::sin(num(roll6_102606))), Value(std::cos(num(roll6_102606))), Value((num(w_102603) / num(h4_102604))), mid6_102607});
(void)({ const Value t242305 = g_102619; ({ const Value t242306[] = {get(g_102619, NM(3543), SITE(153067))}; invoke(t242305, NM(1984), SITE(153068), t242306, uint32_t(1)); }); });
(void)({ const Value t242307 = g_102619; ({ const Value t242308[] = {get(g_102619, NM(1826), SITE(153069))}; invoke(t242307, NM(1984), SITE(153070), t242308, uint32_t(1)); }); });
(void)({ const Value t242309 = gl_102600; ({ const Value t242310[] = {A3_102617, Value(0.0)}; invoke(t242309, NM(1132), SITE(153071), t242310, uint32_t(2)); }); });
(void)({ const Value t242311 = gl_102600; ({ const Value t242312[] = {({ const Value t242313 = B14_102618; truthy(t242313) ? t242313 : A3_102617; }), Value(1.0)}; invoke(t242311, NM(1132), SITE(153072), t242312, uint32_t(2)); }); });
(void)({ const Value t242314 = gl_102600; ({ const Value t242315[] = {TX(1718), made(SHAPE(2362), {Value(0.0), Value(1.0), (truthy(B14_102618) ? get(self, NM(174), SITE(153073)) : Value(0.0)), f17297(p_102613, yaw_102601), f17297((truthy(B14_102618) ? q2_102614 : p_102613), yaw_102601), listed({Value(f17298(p_102613)), Value(f17298((truthy(B14_102618) ? q2_102614 : p_102613)))}), listed({Value(((num(w_102603) / 2.0) / num(f3_102602))), Value(((num(h4_102604) / 2.0) / num(f3_102602))), Value((1.0 - ((2.0 * num(yh_102605)) / num(h4_102604))))}), hor_102608, listed({Value((1.0 - ((2.0 * num(yh_102605)) / num(h4_102604)))), mist5_102609}), lean6_102620})}; invoke(t242314, NM(839), SITE(153074), t242315, uint32_t(2)); }); });
(void)({ const Value t242316 = g_102619; ({ const Value t242317[] = {get(get(gl_102600, NM(1069), SITE(153075)), NM(296), SITE(153076))}; invoke(t242316, NM(3544), SITE(153077), t242317, uint32_t(1)); }); });
(void)({ const Value t242318 = g_102619; ({ const Value t242319[] = {get(g_102619, NM(3545), SITE(153078)), Value(0.0), Value(4.0)}; invoke(t242318, NM(3546), SITE(153079), t242319, uint32_t(3)); }); });
(void)({ const Value t242320 = g_102619; ({ const Value t242321[] = {get(g_102619, NM(1826), SITE(153080))}; invoke(t242320, NM(1827), SITE(153081), t242321, uint32_t(1)); }); });
(void)({ const Value t242322 = g_102619; ({ const Value t242323[] = {get(g_102619, NM(3555), SITE(153082)), get(g_102619, NM(3556), SITE(153083)), get(g_102619, NM(3557), SITE(153084)), get(g_102619, NM(3555), SITE(153085))}; invoke(t242322, NM(3558), SITE(153086), t242323, uint32_t(4)); }); });
Value see3_102621 = made(SHAPE(2363), {listed({Value(((num(w_102603) / 2.0) / num(f3_102602))), Value(((num(h4_102604) / 2.0) / num(f3_102602))), Value((1.0 - ((2.0 * num(yh_102605)) / num(h4_102604))))}), hor_102608, listed({Value((1.0 - ((2.0 * num(yh_102605)) / num(h4_102604)))), mist5_102609}), lean6_102620});
if (truthy(({ Value t242325; t242325 = ({ const Value t242326 = get(self, NM(3536), SITE(153087)); if (t242326.none()) goto L242324; get(t242326, NM(111), SITE(153088)); }); L242324: t242325; }))) {
{
Value net5_102624 = ({ const Value t242328 = self; Value t242327 = get(t242328, NM(1396), SITE(153089)); if (!truthy(t242327)) { t242327 = ({ const Value t242329 = Value(function(w17299, "", 0, {gl_102600}, 2)); call(t242329, undefined, nullptr, uint32_t(0)); }); set(t242328, NM(1396), t242327, SITE(153090)); } t242327; });
(void)({ const Value t242330 = gl_102600; ({ const Value t242331[] = {TX(12056), ({ Obj* t242332 = object(3); copyInto(t242332, see3_102621); t242332->put(NM(60), Value(0.0)); t242332->put(NM(129), Value(1.0)); Value{t242332}; })}; invoke(t242330, NM(839), SITE(153091), t242331, uint32_t(2)); }); });
for (Walk t242333(({ const Value t242336 = ({ Arr* t242334 = array(1); spread(t242334, ({ const Value t242335 = get(self, NM(3536), SITE(153092)); invoke(t242335, NM(1415), SITE(153093), nullptr, uint32_t(0)); })); Value{t242334}; }); ({ const Value t242337[] = {Value(function(w17300, "", 2, {}, 2))}; invoke(t242336, NM(78), SITE(153094), t242337, uint32_t(1)); }); })); t242333.next();) { Value e_102630 = t242333.now();
{
Value d_102631 = ({ const Value t242338[] = {Value((num(get(e_102630, NM(1506), SITE(153095))) - num(yaw_102601)))}; call(G.wrap_4724, undefined, t242338, uint32_t(1)); }); double g1_102632 = (0.8 + (0.2 * num(get(e_102630, NM(1088), SITE(153096))))); double wide4_102633 = (({ Value t242339 = get(e_102630, NM(4), SITE(153097)); (num(t242339) / num(get(e_102630, NM(493), SITE(153098)))); }) * g1_102632); double o_102634 = (({ Value t242340 = get(e_102630, NM(171), SITE(153099)); (num(t242340) * num(get(e_102630, NM(1088), SITE(153100)))); }) * num(clear2_102612));
if (((o_102634 < 0.004) || less(Value((std::fabs(num(d_102631)) - (wide4_102633 / 2.0))), add(get(self, NM(295), SITE(153101)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t242341 = gl_102600; ({ const Value t242342[] = {get(e_102630, NM(174), SITE(153102)), Value(0.0)}; invoke(t242341, NM(1132), SITE(153103), t242342, uint32_t(2)); }); });
(void)({ const Value t242343 = gl_102600; ({ const Value t242344[] = {({ const Value t242345 = get(e_102630, NM(2077), SITE(153104)); truthy(t242345) ? t242345 : get(e_102630, NM(174), SITE(153105)); }), Value(1.0)}; invoke(t242343, NM(1132), SITE(153106), t242344, uint32_t(2)); }); });
(void)({ const Value t242346 = gl_102600; ({ const Value t242347[] = {TX(12056), made(SHAPE(2364), {listed({d_102631, Value(({ Value t242348 = get(e_102630, NM(1301), SITE(153107)); (num(t242348) / num(get(e_102630, NM(493), SITE(153108)))); })), Value(wide4_102633), Value((({ Value t242349 = get(e_102630, NM(140), SITE(153109)); (num(t242349) / num(get(e_102630, NM(493), SITE(153110)))); }) * g1_102632))}), get(e_102630, NM(302), SITE(153111)), Value(o_102634), (truthy(get(e_102630, NM(1276), SITE(153113))) ? ({ const Value t242350 = self; ({ const Value t242351[] = {e_102630, time_102610, dark5_102611}; invoke(t242350, NM(3461), SITE(153112), t242351, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t242346, NM(839), SITE(153114), t242347, uint32_t(2)); }); });
(void)({ const Value t242352 = gl_102600; ({ const Value t242353[] = {net5_102624}; invoke(t242352, NM(451), SITE(153115), t242353, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t242354 = get(p_102613, NM(140), SITE(153116)); !truthy(t242354) ? t242354 : Value(less(clear2_102612, Value(0.01), 1)); }))) {
{
Value q22_102637 = (truthy(({ Value t242356; t242356 = ({ const Value t242357 = q2_102614; if (t242357.none()) goto L242355; get(t242357, NM(140), SITE(153117)); }); L242355: t242356; })) ? q2_102614 : p_102613);
(void)({ const Value t242358 = gl_102600; ({ const Value t242359[] = {get(p_102613, NM(140), SITE(153118)), Value(0.0)}; invoke(t242358, NM(1132), SITE(153119), t242359, uint32_t(2)); }); });
(void)({ const Value t242360 = gl_102600; ({ const Value t242361[] = {get(q22_102637, NM(140), SITE(153120)), Value(1.0)}; invoke(t242360, NM(1132), SITE(153121), t242361, uint32_t(2)); }); });
(void)({ const Value t242362 = gl_102600; ({ const Value t242363[] = {TX(13073), ({ Obj* t242364 = object(8); copyInto(t242364, see3_102621); t242364->put(NM(60), Value(0.0)); t242364->put(NM(129), Value(1.0)); t242364->put(NM(174), (truthy(q2_102614) ? get(self, NM(174), SITE(153122)) : Value(0.0))); t242364->put(NM(2553), f17301(p_102613, yaw_102601)); t242364->put(NM(3553), f17301(q22_102637, yaw_102601)); t242364->put(NM(3554), listed({Value(f17302(p_102613)), Value(f17302(q22_102637))})); t242364->put(NM(530), clear2_102612); Value{t242364}; })}; invoke(t242362, NM(839), SITE(153123), t242363, uint32_t(2)); }); });
(void)({ const Value t242365 = g_102619; ({ const Value t242366[] = {get(get(gl_102600, NM(1069), SITE(153124)), NM(296), SITE(153125))}; invoke(t242365, NM(3544), SITE(153126), t242366, uint32_t(1)); }); });
(void)({ const Value t242367 = g_102619; ({ const Value t242368[] = {get(g_102619, NM(3545), SITE(153127)), Value(0.0), Value(4.0)}; invoke(t242367, NM(3546), SITE(153128), t242368, uint32_t(3)); }); });
}
}
return Value(true);
}
// from3 145501
Value w17423(const Call& c) { Globals& G = *now_; (void)c;     Value n3_103099 = c[0]; 
(void)(G.ids_4775 = n3_103099);
return undefined;
}
// beside5 147583
Value w17607(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104082 = c[0]; Value s2_104083 = c[1]; Value o_104084 = c[2]; Value half6_104085 = c[3]; 
if (truthy(get(A3_104082, NM(606), SITE(155864)))) {
return Value(0.0);
}
Value q2_104086 = ({ const Value t245688 = get(A3_104082, NM(4), SITE(155865)); ({ const Value t245689[] = {s2_104083}; invoke(t245688, NM(497), SITE(155866), t245689, uint32_t(1)); }); }); double z_104087 = (30.0 - num(o_104084)); Value d_104088 = add(Value(({ double t245692 = (num(({ const Value t245690[] = {q2_104086}; call(G.nearOf_298, undefined, t245690, uint32_t(1)); })) - z_104087); Jmax(t245692, (z_104087 - num(({ const Value t245691[] = {q2_104086}; call(G.farOf_299, undefined, t245691, uint32_t(1)); })))); })), half6_104085);
return Value((less(d_104088, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t245693 = G.LIFT_4871; (t245693 * Jmin(1.0, ((num(d_104088) - 0.2) / 1.4))); }))));
}
// function 147955
Value w17622(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104165 = c.fn->held_()[0]; const Value H7_104158 = c.fn->held_()[1];   
return ({ const Value t246140[] = {o_104165, H7_104158}; call(G.stands2_4903, undefined, t246140, uint32_t(2)); });
}
// function 149271
Value w17740(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_104693 = c.fn->held_()[0]; const Value near14_104755 = c.fn->held_()[1]; const Value s2_104692 = c.fn->held_()[2]; const Value f3_104727 = c.fn->held_()[3]; const Value O2_104754 = c.fn->held_()[4]; const Value lit8_104738 = c.fn->held_()[5]; const Value ex_104722 = c.fn->held_()[6]; const Value ey_104723 = c.fn->held_()[7]; const Value ez_104724 = c.fn->held_()[8];  Value w2_104841 = c[0]; 
(void)({ const Value t248058 = gl_104693; ({ const Value t248059[] = {TX(13955), listed({Value(0.0), Value(0.0), Value((G.SEE2_4681 * 0.98)), w2_104841})}; invoke(t248058, NM(76), SITE(158020), t248059, uint32_t(2)); }); });
for (Walk t248060(near14_104755); t248060.next();) { Value q2_104842 = t248060.now();
if ((less(w2_104841, Value(2.0), 0) || ((num(get(q2_104842, NM(103), SITE(158021))) - num(s2_104692)) < 420.0))) {
{
for (Walk t248061(get(q2_104842, NM(663), SITE(158022))); t248061.next();) { Value i_104843 = t248061.now();
if (truthy(({ const Value t248069 = ({ const Value t248066 = ({ const Value t248065 = ({ Value t248063; t248063 = ({ const Value t248064 = i_104843; if (t248064.none()) goto L248062; get(t248064, NM(302), SITE(158023)); }); L248062: t248063; }); !truthy(t248065) ? t248065 : get(i_104843, NM(174), SITE(158024)); }); !truthy(t248066) ? t248066 : Value(equal(get(get(i_104843, NM(302), SITE(158025)), NM(83), SITE(158026)), TX(2617))); }); !truthy(t248069) ? t248069 : Value(!truthy(({ const Value t248068 = get(i_104843, NM(226), SITE(158027)); !truthy(t248068) ? t248068 : Value(({ double t248067 = (num(get(i_104843, NM(226), SITE(158028))) * num(f3_104727)); (t248067 < (0.42 * (num(get(q2_104842, NM(103), SITE(158029))) - num(s2_104692)))); })); }))); }))) {
{
(void)({ const Value t248070 = gl_104693; ({ const Value t248071[] = {get(i_104843, NM(174), SITE(158030))}; invoke(t248070, NM(1132), SITE(158031), t248071, uint32_t(1)); }); });
(void)f17731(i_104843, gl_104693, lit8_104738);
(void)({ const Value t248072 = gl_104693; ({ const Value t248073[] = {TX(759), f17717(q2_104842, ex_104722, ey_104723, ez_104724)}; invoke(t248072, NM(76), SITE(158032), t248073, uint32_t(2)); }); });
(void)({ const Value t248074 = gl_104693; ({ const Value t248075[] = {get(i_104843, NM(302), SITE(158033))}; invoke(t248074, NM(451), SITE(158034), t248075, uint32_t(1)); }); });
if (truthy(get(i_104843, NM(2791), SITE(158035)))) {
{
(void)({ const Value t248076 = gl_104693; ({ const Value t248077[] = {TX(3275), ({ const Value t248079 = ({ const Value t248078 = get(i_104843, NM(66), SITE(158036)); truthy(t248078) ? t248078 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t248080[] = {Value(function(w17741, "", 2, {lit8_104738}, 2))}; invoke(t248079, NM(16), SITE(158037), t248080, uint32_t(1)); }); })}; invoke(t248076, NM(76), SITE(158038), t248077, uint32_t(2)); }); });
(void)({ const Value t248081 = gl_104693; ({ const Value t248082[] = {get(i_104843, NM(2791), SITE(158039))}; invoke(t248081, NM(451), SITE(158040), t248082, uint32_t(1)); }); });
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
// function 149280
Value w17741(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_104738 = c.fn->held_()[0];  Value v2_104844 = c[0]; Value k_104845 = c[1]; 
return Value((num(({ const Value t248083[] = {Value((num(element(lit8_104738, k_104845)) / Jmax(0.04, num(v2_104844)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248083, uint32_t(3)); })) * 0.74));
}
// Wreck 151117
Value w17898(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5100;
}
// scratch 151493
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value o_106112 = c[0]; Value u_106113 = c[1]; 
(void)({ const Value t250817[] = {o_106112, Value(G.STAND2_5036), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t250818[] = {u_106113}; call(G.ease10_5019, undefined, t250818, uint32_t(1)); }))))), TX(1209), TX(278)}; call(G.pose3_5052, undefined, t250817, uint32_t(6)); });
(void)({ const Value t250819 = o_106112; const Value t250820 = Value(11.0); const Value t250821 = element(t250819, t250820); const Value t250822 = add(t250821, Value(({ double t250824 = (0.025 * std::sin((num(u_106113) * 19.0))); (t250824 * num(({ const Value t250823[] = {Value(((num(u_106113) * 3.0) - 0.8))}; call(G.ease10_5019, undefined, t250823, uint32_t(1)); }))); }))); put(t250819, t250820, t250822); t250822; });
(void)({ const Value t250825 = o_106112; const Value t250826 = Value(12.0); const Value t250827 = element(t250825, t250826); const Value t250828 = add(t250827, Value((0.02 * std::cos((num(u_106113) * 19.0))))); put(t250825, t250826, t250828); t250828; });
return undefined;
}
// outside 154132
Value w18107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(83), SITE(163445)), TX(14074)) && less(get(get(self, NM(124), SITE(163446)), NM(380), SITE(163447)), Value(0.8), 1)));
}
// crush 154344
Value w18117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107372 = c[0]; 
Value f3_107373 = get(get(self, NM(124), SITE(163782)), NM(1991), SITE(163783));
if (truthy(({ const bool t254814 = less(f3_107373, Value(0.01), 0); t254814 ? Value(t254814) : get(sh4_107372, NM(212), SITE(163784)); }))) {
return null;
}
double nose2_107374 = ((-num(get(sh4_107372, NM(85), SITE(163785)))) / 2.0); double l_107375 = ({ double t254815 = (num(get(sh4_107372, NM(85), SITE(163786))) * 0.27); Jmax(t254815, (num(f3_107373) * 1.6)); }); Value o_107376 = ({ const Value t254817 = self; Value t254816 = get(t254817, NM(1765), SITE(163787)); if (!truthy(t254816)) { t254816 = made(SHAPE(1649), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t254817, NM(1765), t254816, SITE(163788)); } t254816; });
(void)({ const double t254818 = (nose2_107374 + l_107375); put(get(o_107376, NM(60), SITE(163789)), Value(0.0), Value(t254818)); t254818; });
(void)({ const Value t254819 = f3_107373; put(get(o_107376, NM(60), SITE(163790)), Value(1.0), t254819); t254819; });
(void)({ Value t254821 = get(o_107376, NM(60), SITE(163792)); ({ const double t254820 = (num(element(get(self, NM(492), SITE(163791)), 5.0)) * 9.0); put(t254821, Value(2.0), Value(t254820)); t254820; }); });
(void)({ Value t254823 = get(o_107376, NM(60), SITE(163794)); ({ const Value t254822 = get(self, NM(441), SITE(163793)); put(t254823, Value(3.0), t254822); t254822; }); });
(void)({ Value t254830 = get(o_107376, NM(129), SITE(163800)); ({ const Value t254829 = (truthy(({ Value t254827; t254827 = ({ const Value t254828 = get(sh4_107372, NM(236), SITE(163798)); if (t254828.none()) goto L254826; lengthOf(t254828, SITE(163799)); }); L254826: t254827; })) ? ({ const Value t254824 = global(NM(14), SITE(163795)); ({ Arr* t254825 = array(1); spread(t254825, get(sh4_107372, NM(236), SITE(163796))); const Value t254825r = invoke(t254824, NM(134), SITE(163797), t254825->a, uint32_t(t254825->n)); keep(t254825); t254825r; }); }) : Value((nose2_107374 + 0.8))); put(t254830, Value(0.0), t254829); t254829; }); });
(void)({ Value t254832 = get(o_107376, NM(129), SITE(163803)); ({ const Value t254831 = get(get(self, NM(186), SITE(163801)), NM(61), SITE(163802)); put(t254832, Value(1.0), t254831); t254831; }); });
(void)({ const double t254833 = nose2_107374; put(get(o_107376, NM(129), SITE(163804)), Value(2.0), Value(t254833)); t254833; });
(void)({ Value t254835 = get(o_107376, NM(129), SITE(163806)); ({ const Value t254834 = get(sh4_107372, NM(140), SITE(163805)); put(t254835, Value(3.0), t254834); t254834; }); });
return o_107376;
}
// lost 154758
Value w18148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_107620 = c[0]; 
(void)({ const Value t255298 = ({ const Value t255296 = ({ const Value t255295 = get(self, NM(2138), SITE(164187)); truthy(t255295) ? t255295 : Value(array()); }); ({ const Value t255297[] = {Value(function(w18149, "", 1, {now4_107620}, 2))}; invoke(t255296, NM(70), SITE(164188), t255297, uint32_t(1)); }); }); set(self, NM(2138), t255298, SITE(164189)); t255298; });
(void)({ const Value t255299 = get(self, NM(2138), SITE(164190)); ({ const Value t255300[] = {now4_107620}; invoke(t255299, NM(2), SITE(164191), t255300, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2138), SITE(164192)), SITE(164193)), Value(2.0), 1)) {
(void)({ const Value t255301 = TX(14075); set(self, NM(2372), t255301, SITE(164194)); t255301; });
}
return undefined;
}
// wear 155142
Value w18199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107829 = restArgs(c, 0); 
(void)({ Arr* t255940 = array(1); spread(t255940, a2_107829); const Value t255940r = call(G.wear_112, undefined, t255940->a, uint32_t(t255940->n)); keep(t255940); t255940r; });
return undefined;
}
// gate3 155300
Value f18211(Value m3_107949, Value c2_107950, Value name_107951, Value dash_107952, Value X_107891, Value w_107854, Value x_107853, Value sky3_107875, Value ve_107895, double foot8_107937, Value wide4_107861, Value h4_107855, Value lane3_107893, Value f3_107860, Value t_107850, double eye5_107890, double k_107889) { Globals& G = *now_; 
double p_107953 = f18208(m3_107949, eye5_107890, k_107889);
if (((p_107953 < (-60.0)) || less(Value(p_107953), add(w_107854, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t256715 = c2_107950; set(x_107853, NM(289), t256715, SITE(165679)); t256715; });
(void)({ const double t256716 = 1.5; set(x_107853, NM(290), Value(t256716), SITE(165680)); t256716; });
(void)({ const Value t256717 = x_107853; ({ const Value t256718[] = {({ const Value t256719 = dash_107952; truthy(t256719) ? t256719 : Value(array()); })}; invoke(t256717, NM(445), SITE(165681), t256718, uint32_t(1)); }); });
(void)({ const Value t256720 = x_107853; invoke(t256720, NM(119), SITE(165682), nullptr, uint32_t(0)); });
(void)({ const Value t256721 = x_107853; ({ const Value t256722[] = {Value(p_107953), sky3_107875}; invoke(t256721, NM(326), SITE(165683), t256722, uint32_t(2)); }); });
(void)({ const Value t256723 = x_107853; ({ const Value t256724[] = {Value(p_107953), (truthy(ve_107895) ? Value(foot8_107937) : (truthy(wide4_107861) ? Value(Jmin(num(h4_107855), num(add(element(lane3_107893, 1.0), Value(24.0))))) : h4_107855))}; invoke(t256723, NM(276), SITE(165684), t256724, uint32_t(2)); }); });
(void)({ const Value t256725 = x_107853; invoke(t256725, NM(291), SITE(165685), nullptr, uint32_t(0)); });
(void)({ const Value t256726 = x_107853; ({ const Value t256727[] = {Value(array())}; invoke(t256726, NM(445), SITE(165686), t256727, uint32_t(1)); }); });
if (truthy(({ const Value t256730 = ({ const Value t256728 = wide4_107861; !truthy(t256728) ? t256728 : Value((((p_107953 + 5.0) < (num(get(f3_107860, NM(3869), SITE(165687))) - 8.0)) || ((p_107953 + 40.0) > ((num(w_107854) - num(get(f3_107860, NM(1680), SITE(165688)))) + 8.0)))); }); truthy(t256730) ? t256730 : Value(((!truthy(m3_107949) && equal(get(t_107850, NM(1913), SITE(165689)), Value(0.0))) && ({ Value t256729 = get(t_107850, NM(2632), SITE(165690)); !equal(t256729, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t256732 = ({ const Value t256731[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256731, uint32_t(2)); }); set(x_107853, NM(26), t256732, SITE(165691)); t256732; });
if (truthy(ve_107895)) {
(void)({ const Value t256733 = ve_107895; ({ const Value t256734[] = {x_107853, name_107951, Value((p_107953 + 5.0)), add(sky3_107875, Value(10.0)), get(G.C_30, NM(39), SITE(165692))}; invoke(t256733, NM(39), SITE(165693), t256734, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256735 = get(G.C_30, NM(211), SITE(165694)); set(x_107853, NM(27), t256735, SITE(165695)); t256735; });
(void)({ const Value t256736 = x_107853; ({ const Value t256737[] = {name_107951, Value((p_107953 + 5.0)), add(sky3_107875, Value(10.0))}; invoke(t256736, NM(33), SITE(165696), t256737, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155832
Value w18246(const Call& c) { (void)c;   const Value c2_108136 = c.fn->held_()[0];  Value h4_108137 = c[0]; 
return ({ const Value t257098 = h4_108137; const Value t257099 = element(t257098, Value(1.0)); ({ const Value t257100[] = {c2_108136}; call(t257099, t257098, t257100, uint32_t(1)); }); });
}
// save 155879
Value w18264(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257153[] = {G.G18_5138, G.D8_5147}; call(G.write_5141, undefined, t257153, uint32_t(2)); });
}
// cell3 158826
Value f18532(Value q2_109198, Value k_109199, Value f3_109189, Value speed_109190) { 
return (!truthy(q2_109198) ? TX(14397) : (equal(k_109199, Value(0.0)) ? (truthy(({ const Value t260214 = element(q2_109198, 3.0); truthy(t260214) ? t260214 : element(q2_109198, 0.0); })) ? ({ const Value t260213[] = {element(q2_109198, 0.0)}; call(f3_109189, undefined, t260213, uint32_t(1)); }) : TX(2920)) : (!truthy(element(q2_109198, 3.0)) ? TX(2920) : (equal(k_109199, Value(1.0)) ? ({ const Value t260215[] = {element(q2_109198, 1.0)}; call(f3_109189, undefined, t260215, uint32_t(1)); }) : ({ const Value t260216[] = {element(q2_109198, 2.0)}; call(speed_109190, undefined, t260216, uint32_t(1)); })))));
}
// sound 159747
static Sleeper g18628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109474 = c[0]; 
if (!truthy(({ const Value t261504 = self; invoke(t261504, NM(4042), SITE(170446), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t261505 = self; invoke(t261505, NM(3784), SITE(170447), nullptr, uint32_t(0)); });
Value c2_109475 = get(self, NM(2219), SITE(170448)); Value p_109476 = get(v_109474, NM(124), SITE(170449)); Value t0_109477 = get(self, NM(174), SITE(170450)); Value buf2_109478 = (co_await Wait{({ const Value t261506 = self; ({ const Value t261507[] = {get(v_109474, NM(80), SITE(170451))}; invoke(t261506, NM(4060), SITE(170452), t261507, uint32_t(1)); }); })});
if (truthy(({ const Value t261512 = ({ const Value t261511 = ({ const Value t261509 = ({ const bool t261508 = (!truthy(buf2_109478) || !equal(c2_109475, get(self, NM(2219), SITE(170453)))); t261508 ? Value(t261508) : get(v_109474, NM(2372), SITE(170454)); }); truthy(t261509) ? t261509 : Value(((num(get(self, NM(174), SITE(170455))) - num(t0_109477)) > 1.3)); }); truthy(t261511) ? t261511 : Value(!truthy(({ const Value t261510 = self; invoke(t261510, NM(4006), SITE(170456), nullptr, uint32_t(0)); }))); }); truthy(t261512) ? t261512 : Value(!equal(get(c2_109475, NM(777), SITE(170457)), TX(14431))); }))) {
co_return undefined;
}
Value over25_109479 = ({ const Value t261515 = get(get(p_109476, NM(186), SITE(170458)), NM(425), SITE(170459)); !truthy(t261515) ? t261515 : ({ const Value t261513 = get(self, NM(1478), SITE(170460)); ({ const Value t261514[] = {Value(function(w18629, "", 1, {}, 2))}; invoke(t261513, NM(73), SITE(170461), t261514, uint32_t(1)); }); }); });
Value s2_109480 = ({ const Value t261516 = c2_109475; invoke(t261516, NM(4061), SITE(170462), nullptr, uint32_t(0)); }); Value f3_109481 = ({ const Value t261517 = c2_109475; invoke(t261517, NM(4057), SITE(170463), nullptr, uint32_t(0)); }); Value g_109482 = ({ const Value t261518 = c2_109475; invoke(t261518, NM(4056), SITE(170464), nullptr, uint32_t(0)); }); Value at19_109483 = add(get(c2_109475, NM(4038), SITE(170465)), Value(0.01));
(void)({ const Value t261519 = buf2_109478; set(s2_109480, NM(1785), t261519, SITE(170466)); t261519; });
(void)({ Value t261521 = get(s2_109480, NM(4062), SITE(170468)); ({ const Value t261520 = get(p_109476, NM(1720), SITE(170467)); set(t261521, NM(114), t261520, SITE(170469)); t261520; }); });
(void)({ const Value t261522 = TX(14429); set(f3_109481, NM(199), t261522, SITE(170470)); t261522; });
(void)({ Value t261525 = get(f3_109481, NM(4058), SITE(170475)); ({ const double t261524 = (truthy(get(get(p_109476, NM(186), SITE(170473)), NM(425), SITE(170474))) ? ({ double t261523 = (2600.0 * (1.0 - num(get(p_109476, NM(57), SITE(170471))))); (t261523 + (truthy(over25_109479) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109476, NM(57), SITE(170472)))), 1.5)) + 1700.0)); set(t261525, NM(114), Value(t261524), SITE(170476)); t261524; }); });
(void)({ const Value t261526 = get(g_109482, NM(870), SITE(170477)); ({ const Value t261527[] = {Value(0.0), at19_109483}; invoke(t261526, NM(4063), SITE(170478), t261527, uint32_t(2)); }); });
(void)({ const Value t261528 = get(g_109482, NM(870), SITE(170479)); ({ const Value t261529[] = {({ const Value t261530[] = {({ Value t261531 = get(p_109476, NM(1118), SITE(170480)); add(t261531, Value((truthy(over25_109479) ? 12.0 : 0.0))); })}; call(G.db_5336, undefined, t261530, uint32_t(1)); }), add(at19_109483, Value(0.008))}; invoke(t261528, NM(4064), SITE(170481), t261529, uint32_t(2)); }); });
(void)({ const Value t261532 = s2_109480; ({ const Value t261533[] = {f3_109481}; invoke(t261532, NM(4048), SITE(170482), t261533, uint32_t(1)); }); });
(void)({ const Value t261534 = f3_109481; ({ const Value t261535[] = {g_109482}; invoke(t261534, NM(4048), SITE(170483), t261535, uint32_t(1)); }); });
(void)({ const Value t261536 = s2_109480; set(v_109474, NM(1061), t261536, SITE(170484)); t261536; });
(void)({ const Value t261537 = g_109482; set(v_109474, NM(870), t261537, SITE(170485)); t261537; });
double len3_109484 = ({ Value t261538 = get(buf2_109478, NM(4065), SITE(170486)); (num(t261538) / num(get(p_109476, NM(1720), SITE(170487)))); }); double held6_109485 = Jmin(len3_109484, num(get(p_109476, NM(1127), SITE(170488))));
(void)({ const Value t261539 = add(get(self, NM(174), SITE(170489)), Value(held6_109485)); set(v_109474, NM(428), t261539, SITE(170490)); t261539; });
Value till2_109486 = add(at19_109483, Value(held6_109485));
Box* end2_109487 = box(g_109482);
if (truthy(({ const Value t261540 = get(c2_109475, NM(4066), SITE(170491)); !truthy(t261540) ? t261540 : Value((std::fabs(num(get(p_109476, NM(971), SITE(170492)))) > 0.05)); }))) {
{
(void)(end2_109487->v = ({ const Value t261541 = c2_109475; invoke(t261541, NM(4066), SITE(170493), nullptr, uint32_t(0)); }));
(void)({ Value t261543 = get(end2_109487->v, NM(971), SITE(170495)); ({ const Value t261542 = get(p_109476, NM(971), SITE(170494)); set(t261543, NM(114), t261542, SITE(170496)); t261542; }); });
(void)({ const Value t261544 = g_109482; ({ const Value t261545[] = {end2_109487->v}; invoke(t261544, NM(4048), SITE(170497), t261545, uint32_t(1)); }); });
}
}
(void)({ const Value t261546 = end2_109487->v; ({ const Value t261547[] = {(truthy(({ const Value t261549 = ({ const Value t261548 = get(v_109474, NM(51), SITE(170500)); !truthy(t261548) ? t261548 : Value(equal(get(buf2_109478, NM(4067), SITE(170501)), Value(1.0))); }); !truthy(t261549) ? t261549 : Value(less(get(get(p_109476, NM(186), SITE(170502)), NM(111), SITE(170503)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(170498)) : get(self, NM(450), SITE(170499)))}; invoke(t261546, NM(4048), SITE(170504), t261547, uint32_t(1)); }); });
(void)({ const Value t261550 = Value(function(w18630, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109487), 0), g_109482, f3_109481, s2_109480}, 2)); set(s2_109480, NM(4068), t261550, SITE(170505)); t261550; });
(void)({ const Value t261551 = s2_109480; ({ const Value t261552[] = {at19_109483}; invoke(t261551, NM(1143), SITE(170506), t261552, uint32_t(1)); }); });
if ((held6_109485 < (len3_109484 - 0.3))) {
{
(void)({ const Value t261553 = get(g_109482, NM(870), SITE(170507)); ({ const Value t261554[] = {Value(0.0), Value((num(till2_109486) - 1.8)), Value(0.5)}; invoke(t261553, NM(4040), SITE(170508), t261554, uint32_t(3)); }); });
(void)({ const Value t261555 = s2_109480; ({ const Value t261556[] = {add(till2_109486, Value(0.3))}; invoke(t261555, NM(1154), SITE(170509), t261556, uint32_t(1)); }); });
}
} else {
(void)({ const Value t261557 = get(g_109482, NM(870), SITE(170510)); ({ const Value t261558[] = {Value(0.0), Value((num(add(at19_109483, Value(len3_109484))) - 0.025)), Value(0.006)}; invoke(t261557, NM(4040), SITE(170511), t261558, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159969
Value w18696(const Call& c) { Globals& G = *now_; (void)c;     Value e_109593 = c[0]; 
return Value(({ double t262167 = (equal(get(e_109593, NM(104), SITE(170904)), TX(48)) ? (num(({ const Value t262162[] = {e_109593, TX(14443), TX(14444), TX(11886)}; call(G.at16_5343, undefined, t262162, uint32_t(4)); })) * 0.5) : (num(({ const Value t262163 = e_109593; ({ const Value t262164[] = {TX(628)}; invoke(t262163, NM(81), SITE(170903), t262164, uint32_t(1)); }); })) * 0.5)); (t262167 * num(({ Value t262166 = ({ Value t262165 = get(e_109593, NM(576), SITE(170905)); add(t262165, get(e_109593, NM(426), SITE(170906))); }); add(t262166, Value((0.3 * num(get(e_109593, NM(607), SITE(170907)))))); }))); }));
}
// function 160018
Value w18740(const Call& c) { (void)c;     Value e_109637 = c[0]; 
return Value(({ Value t262443 = ({ Value t262439 = ({ const Value t262435 = e_109637; ({ const Value t262436[] = {TX(3653), TX(496)}; invoke(t262435, NM(81), SITE(171037), t262436, uint32_t(2)); }); }); add(t262439, Value((0.4 * num(({ const Value t262437 = e_109637; ({ const Value t262438[] = {TX(628)}; invoke(t262437, NM(81), SITE(171038), t262438, uint32_t(1)); }); }))))); }); (num(t262443) * num(({ Value t262442 = ({ Value t262441 = ({ Value t262440 = get(e_109637, NM(4076), SITE(171039)); add(t262440, get(e_109637, NM(426), SITE(171040))); }); add(t262441, Value((0.35 * num(get(e_109637, NM(607), SITE(171041)))))); }); add(t262442, Value((0.15 * num(get(e_109637, NM(576), SITE(171042)))))); }))); }));
}
// function 160256
Value w18913(const Call& c) { (void)c;     Value e_109818 = c[0]; 
return Value((({ double t263561 = ({ Value t263558 = ({ const Value t263554 = e_109818; ({ const Value t263555[] = {TX(26)}; invoke(t263554, NM(81), SITE(171565), t263555, uint32_t(1)); }); }); (num(t263558) * num(({ const Value t263556 = e_109818; ({ const Value t263557[] = {Value((-3.0)), Value(2.0)}; invoke(t263556, NM(651), SITE(171566), t263557, uint32_t(2)); }); }))); }); (t263561 * num(add(Value(0.25), ({ const Value t263559 = e_109818; ({ const Value t263560[] = {Value(55.0), Value(210.0)}; invoke(t263559, NM(678), SITE(171567), t263560, uint32_t(2)); }); })))); }) * 1.6));
}
// function 160285
Value w18940(const Call& c) { (void)c;     Value e_109845 = c[0]; 
return Value((({ Value t263726 = ({ const Value t263722 = e_109845; ({ const Value t263723[] = {TX(628), TX(179), TX(13077)}; invoke(t263722, NM(81), SITE(171661), t263723, uint32_t(3)); }); }); (num(t263726) * num(({ const Value t263724 = e_109845; ({ const Value t263725[] = {Value((-2.0)), Value(3.0)}; invoke(t263724, NM(651), SITE(171662), t263725, uint32_t(2)); }); }))); }) * 0.8));
}
// function 161208
Value w19119(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_110320 = c.fn->held_()[0]; const Value what_110314 = c.fn->held_()[1];  Value k2_110326 = c[0]; 
return Value((less(lengthOf(all6_110320, SITE(173411)), Value(2.0), 0) || !equal(k2_110326, ({ Value t265802; t265802 = ({ const Value t265803 = get(self, NM(2130), SITE(173412)); if (t265803.none()) goto L265801; element(t265803, what_110314); }); L265801: t265802; }))));
}
// make6 162004
Value f19199(double sec7_110676, Value f3_110677, Value c2_110655) { 
double n3_110678 = double(i32((num(get(c2_110655, NM(4152), SITE(174587))) * sec7_110676)) | i32(0.0)); double h4_110679 = double(i32((num(get(c2_110655, NM(4152), SITE(174588))) * 0.4)) | i32(0.0)); Value b_110680 = ({ const Value t267017 = c2_110655; ({ const Value t267018[] = {Value(2.0), Value(n3_110678), get(c2_110655, NM(4152), SITE(174589))}; invoke(t267017, NM(4153), SITE(174590), t267018, uint32_t(3)); }); });
{ double ch2_110682 = 0.0;
for (; (ch2_110682 < 2.0); (ch2_110682 = (ch2_110682 + 1.0))) {
{
Value x_110683 = ({ const Value t267020 = b_110680; ({ const Value t267021[] = {Value(ch2_110682)}; invoke(t267020, NM(4154), SITE(174591), t267021, uint32_t(1)); }); });
(void)({ const Value t267022[] = {x_110683, Value(n3_110678)}; call(f3_110677, undefined, t267022, uint32_t(2)); });
{ double i_110684 = 0.0;
for (; (i_110684 < h4_110679); (i_110684 = (i_110684 + 1.0))) {
{
double w_110685 = (i_110684 / h4_110679);
(void)({ double t267026 = i_110684; ({ const double t267025 = ({ double t267024 = (num(element(x_110683, i_110684)) * std::sqrt(w_110685)); (t267024 + (num(element(x_110683, ((n3_110678 - h4_110679) + i_110684))) * std::sqrt((1.0 - w_110685)))); }); put(x_110683, Value(t267026), Value(t267025)); t267025; }); });
}
} }
}
} }
Value s2_110681 = ({ const Value t267027 = c2_110655; invoke(t267027, NM(4061), SITE(174592), nullptr, uint32_t(0)); });
(void)({ const Value t267028 = b_110680; set(s2_110681, NM(1785), t267028, SITE(174593)); t267028; });
(void)({ const bool t267029 = true; set(s2_110681, NM(1148), Value(t267029), SITE(174594)); t267029; });
(void)({ const double t267030 = (sec7_110676 - 0.4); set(s2_110681, NM(4071), Value(t267030), SITE(174595)); t267030; });
(void)({ const Value t267031 = s2_110681; invoke(t267031, NM(1143), SITE(174596), nullptr, uint32_t(0)); });
return s2_110681;
}
// function 162385
Value w19236(const Call& c) { (void)c;     Value id_110823 = c[0]; 
return ({ const Value t267470 = id_110823; ({ const Value t267471[] = {add(({ const Value t267472 = id_110823; ({ const Value t267473[] = {TX(2883)}; invoke(t267472, NM(230), SITE(175030), t267473, uint32_t(1)); }); }), Value(1.0))}; invoke(t267470, NM(74), SITE(175031), t267471, uint32_t(1)); }); });
}
// now 162451
Value w19250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t267566; t267566 = ({ const Value t267567 = get(self, NM(876), SITE(175134)); if (t267567.none()) goto L267565; get(t267567, NM(484), SITE(175135)); }); L267565: t267566; })) ? ({ Obj* t267564 = object(1); { const Name k_ = nameOf(get(get(self, NM(876), SITE(175129)), NM(80), SITE(175130))); t267564->put(k_, get(get(self, NM(876), SITE(175131)), NM(789), SITE(175132))); } Value{t267564}; }) : get(self, NM(296), SITE(175133)));
}
// of4 162507
Value f19263(Value n3_110898, Value all6_110896) { 
return ({ const Value t267738 = all6_110896; ({ const Value t267739[] = {Value(function(w19264, "", 1, {n3_110898}, 2))}; invoke(t267738, NM(70), SITE(175246), t267739, uint32_t(1)); }); });
}
// setCar 162848
Value w19350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_111112 = c[0]; Value car3_111113 = c[1]; 
if (!equal(i_111112, get(self, NM(495), SITE(175651)))) {
{
(void)({ const Value t268296 = Value(array()); set(self, NM(2052), t268296, SITE(175652)); t268296; });
(void)({ const Value t268297 = Value(array()); set(self, NM(1290), t268297, SITE(175653)); t268297; });
(void)({ const double t268298 = 0.0; set(self, NM(524), Value(t268298), SITE(175654)); t268298; });
(void)({ const Value t268299 = get(self, NM(989), SITE(175655)); invoke(t268299, NM(530), SITE(175656), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268300 = i_111112; set(self, NM(495), t268300, SITE(175657)); t268300; });
(void)({ const Value t268301 = car3_111113; set(self, NM(1141), t268301, SITE(175658)); t268301; });
(void)({ const Value t268309 = ({ const Value t268308 = ({ Value t268303; t268303 = ({ const Value t268304 = car3_111113; if (t268304.none()) goto L268302; get(t268304, NM(2101), SITE(175659)); }); L268302: t268303; }); truthy(t268308) ? t268308 : ({ Value t268306; t268306 = ({ const Value t268307 = car3_111113; if (t268307.none()) goto L268305; get(t268307, NM(2065), SITE(175660)); }); L268305: t268306; }); }); set(self, NM(2251), t268309, SITE(175661)); t268309; });
(void)({ const Value t268310 = get(self, NM(2216), SITE(175662)); ({ const Value t268311[] = {i_111112, ({ Obj* t268312 = object(2); copyInto(t268312, car3_111113); t268312->put(NM(1561), null); Value{t268312}; })}; invoke(t268310, NM(2537), SITE(175663), t268311, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(175664)))) {
(void)({ const bool t268313 = true; set(get(self, NM(103), SITE(175665)), NM(2579), Value(t268313), SITE(175666)); t268313; });
}
Value d_111114 = get(self, NM(2251), SITE(175667));
if (truthy(d_111114)) {
{
(void)({ const Value t268316 = ({ const Value t268314 = get(d_111114, NM(1), SITE(175668)); ({ const Value t268315[] = {Value(function(w19351, "", 2, {d_111114}, 2))}; invoke(t268314, NM(16), SITE(175669), t268315, uint32_t(1)); }); }); set(self, NM(2003), t268316, SITE(175670)); t268316; });
(void)({ const Value t268321 = listed({Value((num(({ const Value t268317 = global(NM(14), SITE(175671)); ({ Arr* t268318 = array(1); spread(t268318, get(self, NM(2003), SITE(175672))); const Value t268318r = invoke(t268317, NM(130), SITE(175673), t268318->a, uint32_t(t268318->n)); keep(t268318); t268318r; }); })) * 1.12)), Value((num(({ const Value t268319 = global(NM(14), SITE(175674)); ({ Arr* t268320 = array(1); spread(t268320, get(d_111114, NM(1), SITE(175675))); const Value t268320r = invoke(t268319, NM(130), SITE(175676), t268320->a, uint32_t(t268320->n)); keep(t268320); t268320r; }); })) * 1.12))}); set(self, NM(13), t268321, SITE(175677)); t268321; });
}
}
return undefined;
}
// stands 164306
Value w19467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_111784 = c[0]; Value finish2_111785 = c[1]; Value k_111786 = c[2]; 
(void)({ const Value t270415 = finish2_111785; set(self, NM(1755), t270415, SITE(177497)); t270415; });
if (({ Value t270416 = get(get(self, NM(1199), SITE(177498)), NM(1903), SITE(177499)); !equal(t270416, get(G.SITES_4394, NM(715), SITE(177500))); })) {
return ({ const Value t270417 = self; ({ const Value t270418[] = {y_111784, finish2_111785, Value((num(k_111786) * 0.62))}; invoke(t270417, NM(1140), SITE(177501), t270418, uint32_t(3)); }); });
}
const Value t270419 = get(self, NM(1199), SITE(177502)); needObject(t270419); Value c2_111787 = get(t270419, NM(186), SITE(177503)); Value box11_111788 = get(t270419, NM(476), SITE(177504)); Value right2_111789 = get(t270419, NM(595), SITE(177505)); Value L5_111790 = get(t270419, NM(207), SITE(177506)); Value here3_111791 = get(t270419, NM(501), SITE(177507)); Value s2_111792 = get(t270419, NM(103), SITE(177508)); Value line10_111793 = get(t270419, NM(49), SITE(177509)); Value lit8_111794 = get(t270419, NM(66), SITE(177510)); double m3_111795 = (num(k_111786) * 0.62); Value X_111796 = Value(function(w19468, "X", 1, {box11_111788, s2_111792, Value(m3_111795)}, 2)); double W9_111797 = 25.0; double hazy2_111798 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_111791, NM(531), SITE(177511)))))); Value tone3_111799 = Value(function(w19469, "tone3", 1, {L5_111790, lit8_111794, Value(hazy2_111798)}, 2)); double rows6_111800 = 5.0; double step5_111801 = (0.62 * m3_111795); double n0_111802 = (std::floor(({ double t270420 = (num(s2_111792) - (num(get(box11_111788, NM(4), SITE(177512))) / m3_111795)); (t270420 / G.G13_4378); })) - 1.0); double n12_111803 = (std::ceil(({ Value t270421 = add(s2_111792, Value((num(get(box11_111788, NM(4), SITE(177513))) / m3_111795))); (num(t270421) / G.G13_4378); })) + 1.0); Value now4_111804 = get(self, NM(502), SITE(177514)); Value wetish_111805 = ({ const Value t270422[] = {get(here3_111791, NM(489), SITE(177515)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t270422, uint32_t(3)); }); Value folk4_111806 = Value(array()); Value heads2_111807 = construct(global(NM(679), SITE(177516)), nullptr, uint32_t(0));
Value late3_111809 = null;
{ double n3_111819 = n0_111802;
for (; (n3_111819 <= n12_111803); (n3_111819 = (n3_111819 + 1.0))) {
{
double a2_111820 = (({ double t270424 = n3_111819; (t270424 * G.G13_4378); }) + 4.0);
if (((a2_111820 < (-34.0)) || less(Value(a2_111820), add(finish2_111785, Value(60.0)), 1))) {
continue;
}
Value x_111821 = f19468(Value(a2_111820), box11_111788, s2_111792, m3_111795); double w_111822 = (W9_111797 * m3_111795);
if ((less(x_111821, add(right2_111789, Value(20.0)), 1) || ({ Value t270425 = add(x_111821, Value(w_111822)); less(t270425, Value((num(get(box11_111788, NM(7), SITE(177517))) - 20.0)), 0); }))) {
continue;
}
if ((n3_111819 == 1.0)) {
{
(void)(late3_111809 = ({ const Value t270426 = self; ({ const Value t270427[] = {Value(1.0), finish2_111785}; invoke(t270426, NM(1946), SITE(177518), t270427, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t270428 = f19469(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_111790, lit8_111794, hazy2_111798); set(c2_111787, NM(27), t270428, SITE(177519)); t270428; });
(void)({ const Value t270429 = c2_111787; invoke(t270429, NM(119), SITE(177520), nullptr, uint32_t(0)); });
(void)({ const Value t270430 = c2_111787; ({ const Value t270431[] = {x_111821, y_111784}; invoke(t270430, NM(326), SITE(177521), t270431, uint32_t(2)); }); });
(void)({ const Value t270432 = c2_111787; ({ const Value t270433[] = {x_111821, Value((num(y_111784) - step5_111801))}; invoke(t270432, NM(276), SITE(177522), t270433, uint32_t(2)); }); });
(void)({ const Value t270434 = c2_111787; ({ const Value t270435[] = {add(x_111821, Value(step5_111801)), Value((num(y_111784) - (rows6_111800 * step5_111801)))}; invoke(t270434, NM(276), SITE(177523), t270435, uint32_t(2)); }); });
(void)({ const Value t270436 = c2_111787; ({ const Value t270437[] = {Value((num(add(x_111821, Value(w_111822))) - step5_111801)), Value((num(y_111784) - (rows6_111800 * step5_111801)))}; invoke(t270436, NM(276), SITE(177524), t270437, uint32_t(2)); }); });
(void)({ const Value t270438 = c2_111787; ({ const Value t270439[] = {add(x_111821, Value(w_111822)), Value((num(y_111784) - step5_111801))}; invoke(t270438, NM(276), SITE(177525), t270439, uint32_t(2)); }); });
(void)({ const Value t270440 = c2_111787; ({ const Value t270441[] = {add(x_111821, Value(w_111822)), y_111784}; invoke(t270440, NM(276), SITE(177526), t270441, uint32_t(2)); }); });
(void)({ const Value t270442 = c2_111787; invoke(t270442, NM(204), SITE(177527), nullptr, uint32_t(0)); });
(void)({ const Value t270443 = f19469(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_111790, lit8_111794, hazy2_111798); set(c2_111787, NM(289), t270443, SITE(177528)); t270443; });
(void)({ const double t270444 = 0.7; set(c2_111787, NM(290), Value(t270444), SITE(177529)); t270444; });
(void)({ const Value t270445 = c2_111787; invoke(t270445, NM(119), SITE(177530), nullptr, uint32_t(0)); });
{ double r4_111823 = 1.0;
for (; (r4_111823 <= rows6_111800); (r4_111823 = (r4_111823 + 1.0))) {
{
(void)({ const Value t270447 = c2_111787; ({ const Value t270448[] = {add(x_111821, Value(((r4_111823 * 0.2) * step5_111801))), Value((num(y_111784) - (r4_111823 * step5_111801)))}; invoke(t270447, NM(326), SITE(177531), t270448, uint32_t(2)); }); });
(void)({ const Value t270449 = c2_111787; ({ const Value t270450[] = {Value(({ Value t270451 = add(x_111821, Value(w_111822)); (num(t270451) - ((r4_111823 * 0.2) * step5_111801)); })), Value((num(y_111784) - (r4_111823 * step5_111801)))}; invoke(t270449, NM(276), SITE(177532), t270450, uint32_t(2)); }); });
}
} }
(void)({ const Value t270452 = c2_111787; invoke(t270452, NM(291), SITE(177533), nullptr, uint32_t(0)); });
{ double r4_111824 = 0.0;
for (; (r4_111824 < rows6_111800); (r4_111824 = (r4_111824 + 1.0))) {
{ double i_111825 = 0.0;
for (; (i_111825 < 30.0); (i_111825 = (i_111825 + 1.0))) {
{
Value h4_111826 = ({ const Value t270455[] = {Value(n3_111819), Value(r4_111824), Value(i_111825)}; call(G.hash_268, undefined, t270455, uint32_t(3)); }); double full_111827 = (1.0 - (0.45 * num(({ const Value t270456[] = {Value((std::fabs((a2_111820 - (num(finish2_111785) * 0.15))) / num(finish2_111785)))}; call(G.clamp4_264, undefined, t270456, uint32_t(1)); })))); Value a__111828 = ({ const Value t270457[] = {Value(((num(get(self, NM(3137), SITE(177534))) * full_111827) - num(h4_111826))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t270457, uint32_t(3)); });
if (less(a__111828, Value(0.02), 2)) {
continue;
}
Value px3_111829 = ({ Value t270460 = add(x_111821, Value((step5_111801 * (0.5 + (0.2 * r4_111824))))); add(t270460, Value(((({ double t270459 = (i_111825 + 0.25); (t270459 + (0.5 * num(({ const Value t270458[] = {Value(n3_111819), Value(r4_111824), Value(i_111825), Value(1.0)}; call(G.hash_268, undefined, t270458, uint32_t(4)); })))); }) * (w_111822 - (2.0 * step5_111801))) / 30.0))); }); double py2_111830 = (num(y_111784) - ((r4_111824 + 1.0) * step5_111801)); Value die2_111831 = ({ const Value t270461[] = {Value(n3_111819), Value(i_111825), Value(r4_111824), Value(2.0)}; call(G.hash_268, undefined, t270461, uint32_t(4)); }); double up6_111832 = (({ double t270465 = (std::fabs(std::sin(({ double t270462 = (num(now4_111804) * (3.0 + (2.0 * num(h4_111826)))); (t270462 + i_111825); }))) * 0.1); (t270465 * num(({ const Value t270463[] = {({ const Value t270464 = get(self, NM(403), SITE(177535)); truthy(t270464) ? t270464 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t270463, uint32_t(3)); }))); }) * m3_111795);
(void)({ const Value t270466 = folk4_111806; ({ const Value t270467[] = {listed({Value(r4_111824), px3_111829, Value((py2_111830 - up6_111832)), a__111828, Value(double(i32(({ Value t270469 = ({ const Value t270468[] = {Value(n3_111819), Value(i_111825), Value(r4_111824), Value(5.0)}; call(G.hash_268, undefined, t270468, uint32_t(4)); }); (num(t270469) * G.FANS_4358); })) | i32(0.0))), die2_111831})}; invoke(t270466, NM(2), SITE(177536), t270467, uint32_t(1)); }); });
double o_111833 = (num(({ const Value t270470[] = {Value(({ double t270472 = (0.6 * num(wetish_111805)); (t270472 - num(({ const Value t270471[] = {Value(n3_111819), Value(i_111825), Value(r4_111824), Value(3.0)}; call(G.hash_268, undefined, t270471, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t270470, uint32_t(3)); })) * num(a__111828));
if ((o_111833 > 0.05)) {
(void)({ Value t270475 = add(TX(2583), f19469(({ Value t270474 = G.BROLLY_5438; element(t270474, double(i32((num(({ const Value t270473[] = {Value(n3_111819), Value(i_111825), Value(r4_111824), Value(4.0)}; call(G.hash_268, undefined, t270473, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_111790, lit8_111794, hazy2_111798)); f19470(t270475, listed({px3_111829, Value((py2_111830 - up6_111832)), Value(o_111833)}), heads2_111807); });
}
}
} }
} }
}
} }
double hw_111810 = Jmax(1.4, (0.42 * m3_111795)); double hh_111811 = (1.5 * m3_111795);
if (truthy(lengthOf(folk4_111806, SITE(177537)))) {
{
Value q__111834 = Value(function(w19471, "q_", 1, {}, 2)); Value g_111835 = ({ const Value t270480 = listed({({ const Value t270476 = L5_111790; ({ const Value t270477[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t270476, NM(193), SITE(177538), t270477, uint32_t(1)); }); }), ({ const Value t270478 = L5_111790; ({ const Value t270479[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t270478, NM(193), SITE(177539), t270479, uint32_t(1)); }); }), get(L5_111790, NM(579), SITE(177540))}); ({ const Value t270481[] = {Value(function(w19472, "", 1, {q__111834}, 2))}; invoke(t270480, NM(16), SITE(177541), t270481, uint32_t(1)); }); }); double hz_111836 = (Jround((num(({ const Value t270482[] = {Value((hazy2_111798 + 0.06))}; call(G.clamp4_264, undefined, t270482, uint32_t(1)); })) * 20.0)) / 20.0); double li_111837 = (Jround((num(lit8_111794) * 10.0)) / 10.0); double w_111838 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_111795) * num(({ const Value t270483 = get(global(NM(2419), SITE(177542)), NM(422), SITE(177543)); truthy(t270483) ? t270483 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_111839 = ({ Value t270486 = Value(function(w19473, "", 1, {L5_111790, Value(li_111837), Value(hz_111836)}, 2)); f4443(t270486, ({ const Value t270484 = global(NM(2614), SITE(177544)); ({ const Value t270485[] = {listed({Value(w_111838), g_111835, Value(hz_111836), Value(li_111837)})}; invoke(t270484, NM(2615), SITE(177545), t270485, uint32_t(1)); }); }), w_111838, undefined); }); double W1_111840 = (1.1 * m3_111795); double H1_111841 = (2.2 * m3_111795);
(void)({ const Value t270487 = Value(function(w19474, "", 4, {c2_111787, I2_111839, Value(w_111838), now4_111804, Value(W1_111840), Value(H1_111841), self}, 2)); set(self, NM(844), t270487, SITE(177546)); t270487; });
(void)({ const Value t270488 = folk4_111806; ({ const Value t270489[] = {Value(function(w19475, "", 2, {}, 2))}; invoke(t270488, NM(78), SITE(177547), t270489, uint32_t(1)); }); });
for (Walk t270490(folk4_111806); t270490.next();) { const Value t270491 = listOf(t270490.now()); Value px3_111851 = element(t270491, 1.0); Value py2_111852 = element(t270491, 2.0); Value a__111853 = element(t270491, 3.0); Value k__111854 = element(t270491, 4.0); Value die2_111855 = element(t270491, 5.0);
(void)({ const Value t270492 = c2_111787; ({ const Value t270493[] = {I2_111839, Value((num(k__111854) * w_111838)), Value(((f4442(now4_111804, die2_111855, ({ const Value t270494 = get(self, NM(403), SITE(177548)); truthy(t270494) ? t270494 : Value(0.0); })) * 2.0) * w_111838)), Value(w_111838), Value((2.0 * w_111838)), Value((num(px3_111851) - ((W1_111840 / 2.0) * num(a__111853)))), Value(({ Value t270495 = add(py2_111852, Value((0.55 * m3_111795))); (num(t270495) - (H1_111841 * num(a__111853))); })), Value((W1_111840 * num(a__111853))), Value((H1_111841 * num(a__111853)))}; invoke(t270492, NM(47), SITE(177549), t270493, uint32_t(9)); }); });
}
}
}
for (Walk t270496(heads2_111807); t270496.next();) { const Value t270497 = listOf(t270496.now()); Value col_111856 = element(t270497, 0.0); Value l_111857 = element(t270497, 1.0);
if (equal(element(col_111856, 0.0), TX(2583))) {
{
(void)({ const Value t270500 = ({ const Value t270498 = col_111856; ({ const Value t270499[] = {Value(1.0)}; invoke(t270498, NM(74), SITE(177550), t270499, uint32_t(1)); }); }); set(c2_111787, NM(27), t270500, SITE(177551)); t270500; });
(void)({ const Value t270501 = c2_111787; invoke(t270501, NM(119), SITE(177552), nullptr, uint32_t(0)); });
for (Walk t270502(l_111857); t270502.next();) { const Value t270503 = listOf(t270502.now()); Value px3_111858 = element(t270503, 0.0); Value py2_111859 = element(t270503, 1.0); Value o_111860 = element(t270503, 2.0);
{
double q2_111861 = ((hw_111810 * 0.95) * num(o_111860));
(void)({ const Value t270504 = c2_111787; ({ const Value t270505[] = {Value((num(px3_111858) - q2_111861)), Value((num(py2_111859) - (hh_111811 * 1.05)))}; invoke(t270504, NM(326), SITE(177553), t270505, uint32_t(2)); }); });
(void)({ const Value t270506 = c2_111787; ({ const Value t270507[] = {px3_111858, Value((num(py2_111859) - (hh_111811 * 1.9))), add(px3_111858, Value(q2_111861)), Value((num(py2_111859) - (hh_111811 * 1.05)))}; invoke(t270506, NM(327), SITE(177554), t270507, uint32_t(4)); }); });
}
}
(void)({ const Value t270508 = c2_111787; invoke(t270508, NM(204), SITE(177555), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_111809)) {
{
Value men_111862 = (truthy(get(self, NM(425), SITE(177558))) ? Value(array()) : ({ const Value t270509 = get(late3_111809, NM(505), SITE(177556)); invoke(t270509, NM(74), SITE(177557), nullptr, uint32_t(0)); }));
for (Walk t270510(get(late3_111809, NM(117), SITE(177559))); t270510.next();) { Value f3_111867 = t270510.now();
{
if (truthy(({ const Value t270512 = get(self, NM(425), SITE(177560)); !truthy(t270512) ? t270512 : Value(({ Value t270511 = element(element(get(f3_111867, NM(124), SITE(177561)), 0.0), 0.0); less(t270511, Value(G.STALL_4397), 1); })); }))) {
continue;
}
while (truthy(({ const Value t270514 = lengthOf(men_111862, SITE(177562)); !truthy(t270514) ? t270514 : Value(({ Value t270513 = element(element(men_111862, 0.0), 1.0); less(t270513, get(f3_111867, NM(550), SITE(177563)), 1); })); }))) {
{
const Value t270516 = listOf(({ const Value t270515 = men_111862; invoke(t270515, NM(224), SITE(177564), nullptr, uint32_t(0)); })); Value mx_111868 = element(t270516, 0.0); Value my_111869 = element(t270516, 2.0); Value who3_111870 = element(t270516, 3.0); Value die2_111871 = element(t270516, 4.0);
(void)({ Value t270518; t270518 = ({ const Value t270519 = self; const Value t270520 = get(t270519, NM(844), SITE(177565)); if (t270520.none()) goto L270517; ({ const Value t270521[] = {f19468(mx_111868, box11_111788, s2_111792, m3_111795), Value((num(y_111784) - (num(my_111869) * m3_111795))), who3_111870, die2_111871}; call(t270520, t270519, t270521, uint32_t(4)); }); }); L270517: t270518; });
}
}
(void)({ const Value t270522 = (equal(get(f3_111867, NM(152), SITE(177568)), Value(2.0)) ? f19477(get(f3_111867, NM(186), SITE(177566)), L5_111790, lit8_111794, hazy2_111798) : f19476(get(f3_111867, NM(186), SITE(177567)), tone3_111799, L5_111790, lit8_111794, hazy2_111798)); set(c2_111787, NM(27), t270522, SITE(177569)); t270522; });
(void)({ const Value t270523 = c2_111787; invoke(t270523, NM(119), SITE(177570), nullptr, uint32_t(0)); });
if (truthy(get(f3_111867, NM(171), SITE(177571)))) {
{
double r4_111872 = (({ Value t270524 = element(element(get(f3_111867, NM(124), SITE(177572)), 1.0), 0.0); (num(t270524) - num(element(element(get(f3_111867, NM(124), SITE(177573)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t270525 = c2_111787; ({ const Value t270526[] = {f19468(add(element(element(get(f3_111867, NM(124), SITE(177574)), 0.0), 0.0), Value(r4_111872)), box11_111788, s2_111792, m3_111795), Value((num(y_111784) - (num(add(element(element(get(f3_111867, NM(124), SITE(177575)), 0.0), 1.0), Value(r4_111872))) * m3_111795))), Value(Jmax(0.3, (r4_111872 * m3_111795))), Value(0.0), Value(G.TAU67_5432)}; invoke(t270525, NM(275), SITE(177576), t270526, uint32_t(5)); }); });
}
} else {
(void)({ const Value t270527 = get(f3_111867, NM(124), SITE(177577)); ({ const Value t270528[] = {Value(function(w19478, "", 2, {c2_111787, X_111796, y_111784, Value(m3_111795), box11_111788, s2_111792}, 2))}; invoke(t270527, NM(21), SITE(177578), t270528, uint32_t(1)); }); });
}
(void)({ const Value t270529 = c2_111787; invoke(t270529, NM(204), SITE(177579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t270530 = f19469(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_111790, lit8_111794, hazy2_111798); set(c2_111787, NM(27), t270530, SITE(177580)); t270530; });
for (Walk t270531(({ const Value t270532[] = {get(get(self, NM(3860), SITE(177581)), NM(488), SITE(177582))}; call(G.hands_4400, undefined, t270532, uint32_t(1)); })); t270531.next();) { Value q2_111876 = t270531.now();
{
(void)({ const Value t270533 = c2_111787; invoke(t270533, NM(119), SITE(177583), nullptr, uint32_t(0)); });
(void)({ const Value t270534 = q2_111876; ({ const Value t270535[] = {Value(function(w19479, "", 2, {X_111796, y_111784, Value(m3_111795), c2_111787, box11_111788, s2_111792}, 2))}; invoke(t270534, NM(21), SITE(177584), t270535, uint32_t(1)); }); });
(void)({ const Value t270536 = c2_111787; invoke(t270536, NM(204), SITE(177585), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t270538 = ({ const Value t270537[] = {line10_111793, Value((0.75 * (1.0 - hazy2_111798)))}; call(G.css2_2566, undefined, t270537, uint32_t(2)); }); set(c2_111787, NM(289), t270538, SITE(177586)); t270538; });
(void)({ const double t270539 = 1.0; set(c2_111787, NM(290), Value(t270539), SITE(177587)); t270539; });
double T6_111812 = Jmin((7.5 * m3_111795), ((num(y_111784) - num(get(box11_111788, NM(8), SITE(177588)))) * 0.82));
(void)({ const Value t270540 = Value(array()); set(self, NM(1932), t270540, SITE(177589)); t270540; });
(void)({ const Value t270541 = c2_111787; invoke(t270541, NM(119), SITE(177590), nullptr, uint32_t(0)); });
{ double n3_111882 = n0_111802;
for (; (n3_111882 <= n12_111803); (n3_111882 = (n3_111882 + 1.0))) {
{
Value x_111883 = f19468(Value((({ double t270543 = n3_111882; (t270543 * G.G13_4378); }) + 1.5)), box11_111788, s2_111792, m3_111795);
if (((((({ double t270544 = n3_111882; (t270544 * G.G13_4378); }) < (-34.0)) || ({ double t270546 = ({ double t270545 = n3_111882; (t270545 * G.G13_4378); }); less(Value(t270546), add(finish2_111785, Value(170.0)), 1); })) || less(x_111883, Value((num(get(box11_111788, NM(7), SITE(177591))) - 40.0)), 0)) || less(x_111883, add(right2_111789, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t270547 = c2_111787; ({ const Value t270548[] = {x_111883, y_111784}; invoke(t270547, NM(326), SITE(177592), t270548, uint32_t(2)); }); });
(void)({ const Value t270549 = c2_111787; ({ const Value t270550[] = {x_111883, Value((num(y_111784) - T6_111812))}; invoke(t270549, NM(276), SITE(177593), t270550, uint32_t(2)); }); });
(void)({ const Value t270551 = c2_111787; ({ const Value t270552[] = {Value((num(x_111883) - 4.0)), Value((num(y_111784) - T6_111812))}; invoke(t270551, NM(326), SITE(177594), t270552, uint32_t(2)); }); });
(void)({ const Value t270553 = c2_111787; ({ const Value t270554[] = {add(x_111883, Value(4.0)), Value((num(y_111784) - T6_111812))}; invoke(t270553, NM(276), SITE(177595), t270554, uint32_t(2)); }); });
(void)({ const Value t270555 = get(self, NM(1932), SITE(177596)); ({ const Value t270556[] = {listed({x_111883, Value((num(y_111784) - T6_111812))})}; invoke(t270555, NM(2), SITE(177597), t270556, uint32_t(1)); }); });
}
} }
(void)({ const Value t270557 = c2_111787; invoke(t270557, NM(291), SITE(177598), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(177599)))) {
(void)({ Value t270558 = made(SHAPE(2691), {X_111796, Value(m3_111795), y_111784, Value((num(y_111784) - num(get(get(self, NM(1199), SITE(177600)), NM(856), SITE(177601))))), tone3_111799, get(box11_111788, NM(7), SITE(177602)), right2_111789}); f4804(c2_111787, t270558, finish2_111785, get(self, NM(425), SITE(177603))); });
}
(void)({ const Value t270559 = f19469(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_111790, lit8_111794, hazy2_111798); set(c2_111787, NM(27), t270559, SITE(177604)); t270559; });
(void)({ const Value t270560 = c2_111787; ({ const Value t270561[] = {get(box11_111788, NM(7), SITE(177605)), Value((num(y_111784) - (0.5 * m3_111795))), get(box11_111788, NM(4), SITE(177606)), Value((0.5 * m3_111795))}; invoke(t270560, NM(46), SITE(177607), t270561, uint32_t(4)); }); });
(void)({ const Value t270563 = ({ const Value t270562[] = {get(get(self, NM(1199), SITE(177608)), NM(36), SITE(177609)), Value(0.3)}; call(G.css2_2566, undefined, t270562, uint32_t(2)); }); set(c2_111787, NM(27), t270563, SITE(177610)); t270563; });
(void)({ const Value t270564 = c2_111787; ({ const Value t270565[] = {get(box11_111788, NM(7), SITE(177611)), Value((num(y_111784) - (0.5 * m3_111795))), get(box11_111788, NM(4), SITE(177612)), Value(1.0)}; invoke(t270564, NM(46), SITE(177613), t270565, uint32_t(4)); }); });
if ((std::fabs((num(finish2_111785) - 400.0)) < 0.5)) {
{
Value x_111884 = f19468(add(finish2_111785, Value(2.336)), box11_111788, s2_111792, m3_111795);
if ((less(x_111884, Value((num(get(box11_111788, NM(7), SITE(177614))) - 20.0)), 1) && less(x_111884, add(right2_111789, Value(20.0)), 0))) {
{
(void)({ const Value t270566 = f19469(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_111790, lit8_111794, hazy2_111798); set(c2_111787, NM(27), t270566, SITE(177615)); t270566; });
for (Walk t270567(listed({Value((-0.22)), Value(0.22)})); t270567.next();) { Value e_111885 = t270567.now();
for (Walk t270568(listed({Value(0.16), Value(0.36)})); t270568.next();) { Value v_111886 = t270568.now();
{
(void)({ const Value t270569 = c2_111787; invoke(t270569, NM(119), SITE(177616), nullptr, uint32_t(0)); });
(void)({ const Value t270570 = c2_111787; ({ const Value t270571[] = {add(x_111884, Value((num(e_111885) * m3_111795))), Value((num(y_111784) - (num(v_111886) * m3_111795))), Value(Jmax(1.0, (0.06 * m3_111795))), Value(0.0), Value(G.TAU67_5432)}; invoke(t270570, NM(275), SITE(177617), t270571, uint32_t(5)); }); });
(void)({ const Value t270572 = c2_111787; invoke(t270572, NM(204), SITE(177618), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t270573 = f19469(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_111790, lit8_111794, hazy2_111798); set(c2_111787, NM(289), t270573, SITE(177619)); t270573; });
(void)({ const double t270574 = Jmax(1.0, (0.05 * m3_111795)); set(c2_111787, NM(290), Value(t270574), SITE(177620)); t270574; });
for (Walk t270575(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t270575.next();) { const Value t270576 = listOf(t270575.now()); Value a2_111887 = element(t270576, 0.0); Value v_111888 = element(t270576, 1.0);
{
(void)({ const Value t270577 = c2_111787; invoke(t270577, NM(119), SITE(177621), nullptr, uint32_t(0)); });
(void)({ const Value t270578 = c2_111787; ({ const Value t270579[] = {add(x_111884, Value((0.75 * m3_111795))), y_111784}; invoke(t270578, NM(326), SITE(177622), t270579, uint32_t(2)); }); });
(void)({ const Value t270580 = c2_111787; ({ const Value t270581[] = {add(x_111884, Value((num(add(Value(0.75), a2_111887)) * m3_111795))), Value((num(y_111784) - (num(v_111888) * m3_111795)))}; invoke(t270580, NM(276), SITE(177623), t270581, uint32_t(2)); }); });
(void)({ const Value t270582 = c2_111787; invoke(t270582, NM(291), SITE(177624), nullptr, uint32_t(0)); });
(void)({ const Value t270583 = f19469(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_111790, lit8_111794, hazy2_111798); set(c2_111787, NM(27), t270583, SITE(177625)); t270583; });
(void)({ const Value t270584 = c2_111787; invoke(t270584, NM(119), SITE(177626), nullptr, uint32_t(0)); });
(void)({ const Value t270585 = c2_111787; ({ const Value t270586[] = {add(x_111884, Value((num(add(Value(0.75), a2_111887)) * m3_111795))), Value((num(y_111784) - (num(v_111888) * m3_111795))), Value(Jmax(1.2, (0.07 * m3_111795))), Value(0.0), Value(G.TAU67_5432)}; invoke(t270585, NM(275), SITE(177627), t270586, uint32_t(5)); }); });
(void)({ const Value t270587 = c2_111787; invoke(t270587, NM(204), SITE(177628), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// X 164714
Value f19524(Value q2_112178, Value box11_112159, Value K2_112157, Value s2_112161, Value k_112156) { 
return ({ Value t271224 = ({ Value t271223 = get(box11_112159, NM(7), SITE(178157)); add(t271223, Value(({ Value t271222 = get(box11_112159, NM(4), SITE(178158)); (num(t271222) * num(get(K2_112157, NM(81), SITE(178159)))); }))); }); add(t271224, Value(((num(q2_112178) - num(s2_112161)) * num(k_112156)))); });
}
// ask 165451
Value w19589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112430 = c[0]; 
return (!truthy(get(self, NM(664), SITE(178600))) ? null : (less(get(self, NM(550), SITE(178599)), Value(120.0), 1) ? Value(false) : ({ const Value t271682 = get(self, NM(2466), SITE(178597)); ({ const Value t271683[] = {side8_112430}; invoke(t271682, NM(774), SITE(178598), t271683, uint32_t(1)); }); })));
}
// past 165627
Value w19607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112509 = c[0]; Value v_112510 = c[1]; Value dt_112511 = c[2]; Value d_112512 = c[3]; Value len3_112513 = c[4]; Value things21_112514 = c[5]; Value kind3_112515 = c[6]; Value t271922 = c[7]; if (t271922.undef()) t271922 = Value(array()); Value folk4_112516 = t271922; 
if (truthy(get(self, NM(664), SITE(178871)))) {
(void)({ const double t271923 = (num(s2_112509) - num(d_112512)); set(self, NM(58), Value(t271923), SITE(178872)); t271923; });
} else {
(void)(d_112512 = Value((num(s2_112509) - num(get(self, NM(58), SITE(178873))))));
}
double pump_112517 = 0.0;
if (equal(kind3_112515, TX(54))) {
{
(void)(pump_112517 = 99.0);
{ double q2_112519 = 0.0;
for (; ({ double t271925 = q2_112519; less(Value(t271925), get(G.STOP_1480, NM(1094), SITE(178874)), 0); }); (q2_112519 = (q2_112519 + 1.0))) {
{
double e_112520 = (num(({ const Value t271926[] = {made(SHAPE(516), {Value((num(s2_112509) - num(d_112512)))}), Value(q2_112519)}; call(G.dockAt_1486, undefined, t271926, uint32_t(2)); })) - num(s2_112509));
if (((e_112520 > (-0.6)) && (e_112520 < pump_112517))) {
(void)(pump_112517 = e_112520);
}
}
} }
}
} else {
(void)(pump_112517 = (-9.0));
}
Value x_112518 = ({ const Value t271927 = get(self, NM(2466), SITE(178875)); ({ const Value t271928[] = {made(SHAPE(2702), {s2_112509, v_112510, dt_112511, len3_112513, d_112512, (truthy(get(self, NM(664), SITE(178876))) ? things21_112514 : Value(array())), Value(pump_112517), get(self, NM(664), SITE(178877)), kind3_112515, (truthy(({ const Value t271934 = get(self, NM(664), SITE(178881)); !truthy(t271934) ? t271934 : get(get(self, NM(2466), SITE(178882)), NM(2192), SITE(178883)); })) ? ({ const Value t271929 = self; ({ const Value t271930[] = {kind3_112515, Value((num(s2_112509) - num(d_112512))), Value(std::fabs(({ Value t271933 = get(self, NM(481), SITE(178878)); (num(t271933) - ({ Value t271932 = ({ const Value t271931[] = {d_112512}; call(G.slip_1485, undefined, t271931, uint32_t(1)); }); (num(t271932) * num(get(G.STOP_1480, NM(442), SITE(178879)))); })); })))}; invoke(t271929, NM(1986), SITE(178880), t271930, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(664), SITE(178884))) ? folk4_112516 : Value(array()))})}; invoke(t271927, NM(681), SITE(178885), t271928, uint32_t(1)); }); });
(void)({ const Value t271938 = (less(x_112518, Value(0.0), 0) ? Value(({ Value t271935 = get(self, NM(481), SITE(178886)); (num(t271935) * (1.0 + (num(x_112518) / num(get(G.STOP_1480, NM(442), SITE(178887)))))); })) : ({ Value t271937 = get(self, NM(481), SITE(178888)); add(t271937, Value((num(x_112518) * num(({ const Value t271936[] = {d_112512}; call(G.beside2_2019, undefined, t271936, uint32_t(1)); }))))); })); set(self, NM(442), t271938, SITE(178889)); t271938; });
(void)({ const Value t271939 = self; ({ const Value t271940[] = {s2_112509, d_112512}; invoke(t271939, NM(452), SITE(178890), t271940, uint32_t(2)); }); });
return undefined;
}
// function 168016
Value w19797(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113387 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(182413)), Value(1.0), 0) ? (less(m3_113387, Value(800.0), 1) ? add(({ const Value t275343 = Value((num(m3_113387) / 1609.34)); ({ const Value t275344[] = {Value(1.0)}; invoke(t275343, NM(437), SITE(182411), t275344, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m3_113387) * 1.0936) / 10.0)) * 10.0)), TX(14634))) : (less(m3_113387, Value(1000.0), 3) ? add(({ const Value t275345 = Value((num(m3_113387) / 1000.0)); ({ const Value t275346[] = {Value(1.0)}; invoke(t275345, NM(437), SITE(182412), t275346, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m3_113387) / 10.0)) * 10.0)), TX(1964))));
}
// put7 168583
Value f19862(double y2_113749, Value L5_113750, Value L0__113751, Value L0_113570, double e_113542, Value x_113515, Value at19_113746, Value soft9_113540, Value range3_113576, Box* pour_113557, Box* fuel2_113558, Box* level2_113560) { if (missing(L0__113751)) L0__113751 = L0_113570; 
double W0_113752 = (e_113542 - num(L0__113751)); double air_113754 = (truthy(at19_113746) ? 5.0 : 11.0);
while ((less(lengthOf(L5_113750, SITE(183982)), Value(1.0), 1) && less(f19864(L5_113750, air_113754, x_113515), Value(W0_113752), 1))) {
{
Box* k_113762 = box(Value(0.0));
(void)({ const Value t276599 = L5_113750; ({ const Value t276600[] = {Value(function(w19866, "", 2, {L5_113750, Value(reinterpret_cast<uint64_t>(k_113762), 0)}, 2))}; invoke(t276599, NM(21), SITE(183983), t276600, uint32_t(1)); }); });
(void)({ const Value t276601 = L5_113750; ({ const Value t276602[] = {k_113762->v, Value(1.0)}; invoke(t276601, NM(526), SITE(183984), t276602, uint32_t(2)); }); });
}
}
double n3_113756 = (num(lengthOf(L5_113750, SITE(183985))) - 1.0); double gap3_113757 = (truthy(n3_113756) ? ((W0_113752 - num(({ const Value t276603 = L5_113750; ({ const Value t276604[] = {Value(function(w19867, "", 2, {x_113515}, 2)), Value(0.0)}; invoke(t276603, NM(132), SITE(183986), t276604, uint32_t(2)); }); }))) / n3_113756) : 0.0);
Box* X_113758 = box(L0__113751);
(void)({ const Value t276605 = L5_113750; ({ const Value t276606[] = {Value(function(w19868, "", 2, {soft9_113540, x_113515, Value(n3_113756), range3_113576, Value(e_113542), Value(y2_113749), Value(reinterpret_cast<uint64_t>(X_113758), 0), Value(reinterpret_cast<uint64_t>(pour_113557), 0), Value(reinterpret_cast<uint64_t>(fuel2_113558), 0), Value(reinterpret_cast<uint64_t>(level2_113560), 0), L5_113750, Value(gap3_113757)}, 2))}; invoke(t276605, NM(21), SITE(183987), t276606, uint32_t(1)); }); });
return undefined;
}
// tint 168985
Value w19895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113904 = c[0]; Value y_113905 = c[1]; Value out10_113906 = c[2]; 
double k_113907 = ({ Value t276879 = get(c2_113904, NM(140), SITE(184210)); (num(t276879) / num(get(self, NM(542), SITE(184211)))); }); double m3_113908 = ({ Value t276880 = get(c2_113904, NM(296), SITE(184212)); (num(t276880) / num(get(self, NM(789), SITE(184213)))); }); Value S44_113909 = get(c2_113904, NM(1207), SITE(184214)); Value px3_113910 = get(c2_113904, NM(185), SITE(184215)); double W9_113911 = (std::ceil((num(get(self, NM(4), SITE(184216))) * k_113907)) - 1.0); double L5_113912 = (std::ceil((num(get(self, NM(140), SITE(184217))) * m3_113908)) - 1.0);
if (((k_113907 == 1.0) && (m3_113908 == 1.0))) {
{
{ double x_113917 = 0.0;
for (; ({ double t276882 = x_113917; less(Value(t276882), get(self, NM(4), SITE(184218)), 0); }); (x_113917 = (x_113917 + 1.0))) {
(void)({ double t276885 = x_113917; ({ const double t276884 = (num(element(px3_113910, ({ double t276883 = (num(y_113905) * num(S44_113909)); (t276883 + x_113917); }))) * 16.0); put(out10_113906, Value(t276885), Value(t276884)); t276884; }); });
} }
return undefined;
}
}
double Y_113913 = double(i32((num(y_113905) * m3_113908)) | i32(0.0)); double Y2_113914 = ((m3_113908 == 1.0) ? Y_113913 : Jmax(0.0, Jmin(L5_113912, (truthy(double(i32(num(y_113905)) & i32(1.0))) ? (Y_113913 + 1.0) : (Y_113913 - 1.0))))); double a2_113915 = (Y_113913 * num(S44_113909)); double b_113916 = (Y2_113914 * num(S44_113909));
{ double x_113918 = 0.0;
for (; ({ double t276887 = x_113918; less(Value(t276887), get(self, NM(4), SITE(184219)), 0); }); (x_113918 = (x_113918 + 1.0))) {
{
double X_113919 = double(i32((x_113918 * k_113907)) | i32(0.0)); double X2_113920 = ((k_113907 == 1.0) ? X_113919 : Jmax(0.0, Jmin(W9_113911, (truthy(double(i32(x_113918) & i32(1.0))) ? (X_113919 + 1.0) : (X_113919 - 1.0)))));
(void)({ double t276892 = x_113918; ({ const Value t276891 = ({ double t276890 = ({ double t276889 = ({ double t276888 = (9.0 * num(element(px3_113910, (a2_113915 + X_113919)))); (t276888 + (3.0 * num(element(px3_113910, (a2_113915 + X2_113920))))); }); (t276889 + (3.0 * num(element(px3_113910, (b_113916 + X_113919))))); }); add(Value(t276890), element(px3_113910, (b_113916 + X2_113920))); }); put(out10_113906, Value(t276892), t276891); t276891; }); });
}
} }
return undefined;
}
// function 171246
Value w20093(const Call& c) { (void)c;     Value n3_114747 = c[0]; Value x_114748 = c[1]; 
return add(n3_114747, get(x_114748, NM(743), SITE(186899)));
}
// act 172163
Value w20232(const Call& c) { (void)c;     Value x_114872 = c[0]; Value k_114873 = c[1]; 
if (equal(k_114873, TX(3231))) {
(void)({ const double t279596 = 1.0; set(get(x_114872, NM(116), SITE(187024)), NM(2229), Value(t279596), SITE(187025)); t279596; });
} else {
(void)({ const double t279597 = 1.0; set(get(x_114872, NM(116), SITE(187026)), NM(4323), Value(t279597), SITE(187027)); t279597; });
}
return undefined;
}
// with 172454
Value w20307(const Call& c) { (void)c;     Value x_114957 = c[0]; 
return made(SHAPE(2809), {glue({TX(2649), (equal(get(get(get(x_114957, NM(103), SITE(187148)), NM(2211), SITE(187149)), NM(101), SITE(187150)), TX(3237)) ? TX(15740) : TX(2)), (equal(get(get(x_114957, NM(116), SITE(187151)), NM(2209), SITE(187152)), TX(3233)) ? TX(15741) : TX(2))})});
}
// function 172627
Value w20372(const Call& c) { (void)c;     Value x_115013 = c[0]; 
return Value((less(get(x_115013, NM(126), SITE(187273)), Value(9.0), 1) && less(get(x_115013, NM(126), SITE(187274)), Value(19.0), 0)));
}
// worded 173281
Value w20429(const Call& c) { Globals& G = *now_; (void)c;     Value x_115110 = c[0]; Value i_115111 = c[1]; 
return ({ const Value t279841 = x_115110; !truthy(t279841) ? t279841 : ({ Obj* t279834 = object(2); copyInto(t279834, x_115110); copyInto(t279834, ({ const Value t279840 = element(x_115110, ({ const Value t279835[] = {i_115111}; call(G.kindOf8_5752, undefined, t279835, uint32_t(1)); })); truthy(t279840) ? t279840 : (truthy(({ const Value t279839 = get(x_115110, NM(2910), SITE(187346)); !truthy(t279839) ? t279839 : ({ const Value t279836 = G.TWIN_5769; ({ const Value t279837[] = {({ const Value t279838[] = {i_115111}; call(G.bodyOf_127, undefined, t279838, uint32_t(1)); })}; invoke(t279836, NM(443), SITE(187347), t279837, uint32_t(1)); }); }); })) ? get(x_115110, NM(2910), SITE(187345)) : Value(object())); })); Value{t279834}; }); });
}
// horn 174460
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115548 = c[0]; Value id_115549 = c[1]; Value n3_115550 = c[2]; 
(void)({ const Value t280870[] = {s2_115548}; call(G.free2_5916, undefined, t280870, uint32_t(1)); });
Value c2_115551 = ({ const Value t280871[] = {s2_115548, id_115549}; call(G.own8_5843, undefined, t280871, uint32_t(2)); }); Value h4_115552 = ({ const Value t280872[] = {Value(num(n3_115550))}; call(G.hornAt_5855, undefined, t280872, uint32_t(1)); });
(void)({ const Value t280873[] = {({ const Value t280877 = ({ const Value t280874 = c2_115551; !truthy(t280874) ? t280874 : Value(!truthy(get(c2_115551, NM(2147), SITE(188122)))); }); !truthy(t280877) ? t280877 : Value(({ Value t280876 = get(c2_115551, NM(143), SITE(188123)); less(t280876, ({ const Value t280875[] = {s2_115548}; call(G.stamp2_5842, undefined, t280875, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5915, undefined, t280873, uint32_t(2)); });
(void)({ const Value t280878[] = {({ const Value t280882 = h4_115552; !truthy(t280882) ? t280882 : ({ const Value t280880 = ({ const Value t280879[] = {get(c2_115551, NM(495), SITE(188124))}; call(G.hornsFor_5857, undefined, t280879, uint32_t(1)); }); ({ const Value t280881[] = {h4_115552}; invoke(t280880, NM(443), SITE(188125), t280881, uint32_t(1)); }); }); }), TX(16069)}; call(G.need2_5915, undefined, t280878, uint32_t(2)); });
(void)({ const Value t280883[] = {Value(({ Value t280884 = get(c2_115551, NM(1012), SITE(188126)); !equal(t280884, get(h4_115552, NM(126), SITE(188127))); })), TX(16070)}; call(G.need2_5915, undefined, t280883, uint32_t(2)); });
(void)({ const Value t280886 = s2_115548; Value t280885 = get(t280886, NM(3418), SITE(188128)); if (!truthy(t280885)) { t280885 = Value(array()); set(t280886, NM(3418), t280885, SITE(188129)); } t280885; });
Value k_115553 = ({ const Value t280887 = get(s2_115548, NM(3418), SITE(188130)); ({ const Value t280888[] = {get(h4_115552, NM(126), SITE(188131))}; invoke(t280887, NM(229), SITE(188132), t280888, uint32_t(1)); }); });
if (less(k_115553, Value(0.0), 0)) {
{
(void)({ const Value t280889[] = {s2_115548, get(h4_115552, NM(743), SITE(188133))}; call(G.cash_5918, undefined, t280889, uint32_t(2)); });
(void)f5772(s2_115548, Value((-num(get(h4_115552, NM(743), SITE(188134))))), TX(3193));
}
} else {
(void)({ const Value t280890 = get(s2_115548, NM(3418), SITE(188135)); ({ const Value t280891[] = {k_115553, Value(1.0)}; invoke(t280890, NM(526), SITE(188136), t280891, uint32_t(2)); }); });
}
if (truthy(({ const Value t280892[] = {c2_115551}; call(G.hornOf_5856, undefined, t280892, uint32_t(1)); }))) {
(void)({ const Value t280893 = get(s2_115548, NM(3418), SITE(188137)); ({ const Value t280894[] = {get(c2_115551, NM(1012), SITE(188138))}; invoke(t280893, NM(2), SITE(188139), t280894, uint32_t(1)); }); });
}
(void)({ const Value t280895 = get(h4_115552, NM(126), SITE(188140)); set(c2_115551, NM(1012), t280895, SITE(188141)); t280895; });
if (less(k_115553, Value(0.0), 0)) {
(void)({ const Value t280896[] = {s2_115548, (truthy(get(h4_115552, NM(2319), SITE(188150))) ? ({ const Value t280897[] = {s2_115548, TX(16071), listed({glue({get(h4_115552, NM(91), SITE(188142)), TX(16072), ({ const Value t280898[] = {get(c2_115551, NM(495), SITE(188143))}; call(G.the_5749, undefined, t280898, uint32_t(1)); }), TX(3038), ({ const Value t280899[] = {get(h4_115552, NM(743), SITE(188144))}; call(G.money_5728, undefined, t280899, uint32_t(1)); }), TX(16073)}), glue({TX(16074), ({ const Value t280900[] = {get(h4_115552, NM(91), SITE(188145))}; call(G.low6_5803, undefined, t280900, uint32_t(1)); }), TX(16075)})})}; call(G.say3_5737, undefined, t280897, uint32_t(3)); }) : ({ const Value t280901[] = {s2_115548, TX(774), listed({glue({TX(16076), ({ const Value t280902[] = {get(c2_115551, NM(495), SITE(188146))}; call(G.the_5749, undefined, t280902, uint32_t(1)); }), TX(2953), ({ const Value t280903[] = {get(h4_115552, NM(91), SITE(188147))}; call(G.low6_5803, undefined, t280903, uint32_t(1)); }), TX(16077)}), glue({get(h4_115552, NM(91), SITE(188148)), TX(2834), ({ const Value t280904[] = {get(h4_115552, NM(743), SITE(188149))}; call(G.money_5728, undefined, t280904, uint32_t(1)); }), TX(16078)})})}; call(G.say3_5737, undefined, t280901, uint32_t(3)); }))}; call(G.note_5805, undefined, t280896, uint32_t(2)); });
}
return undefined;
}
// dial 174911
Value w20741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115683 = c[0]; Value v_115684 = c[1]; 
Value e_115685 = get(s2_115683, NM(2254), SITE(188604));
(void)({ const Value t281527[] = {({ const Value t281529 = ({ const Value t281528 = e_115685; !truthy(t281528) ? t281528 : Value(equal(get(e_115685, NM(1913), SITE(188605)), TX(3637))); }); !truthy(t281529) ? t281529 : get(e_115685, NM(2304), SITE(188606)); }), TX(16199)}; call(G.need2_5915, undefined, t281527, uint32_t(2)); });
(void)(v_115684 = ({ const Value t281530[] = {Value(num(v_115684))}; call(G.r2_5725, undefined, t281530, uint32_t(1)); }));
Value c2_115686 = ({ Value t281531 = G.CLASSES_5775; element(t281531, get(e_115685, NM(2309), SITE(188607))); });
if (truthy(({ const Value t281532 = c2_115686; !truthy(t281532) ? t281532 : Value(equal(get(e_115685, NM(1454), SITE(188608)), Value(2.0))); }))) {
(void)(v_115684 = ({ const Value t281533[] = {v_115684, get(c2_115686, NM(319), SITE(188609)), get(c2_115686, NM(320), SITE(188610))}; call(G.clamp41_5724, undefined, t281533, uint32_t(3)); }));
}
(void)({ const Value t281534 = v_115684; set(e_115685, NM(2305), t281534, SITE(188611)); t281534; });
return undefined;
}
// function 175010
Value w20765(const Call& c) { (void)c;     Value x_115734 = c[0]; 
return element(x_115734, 1.0);
}
// pays 176068
Value w20818(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115841 = c[0]; Value v_115842 = c[1]; 
return Value(Jround((num(v_115842) * num(({ Value t281855 = G.LEVELPAY_5778; element(t281855, get(s2_115841, NM(702), SITE(188905))); })))));
}
// function 176264
Value w20903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116015 = c.fn->held_()[0];  Value k2_116030 = c[0]; 
return Value((equal(get(element(G.GEAR_5844, k2_116030), NM(425), SITE(189960)), TX(3154)) && !truthy(element(get(s2_116015, NM(38), SITE(189961)), k2_116030))));
}
// hit3 176631
Value w21037(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_116281 = c.fn->held_()[0];  Value k_116296 = c[0]; 
if (truthy(({ const Value t283732 = get(r4_116281, NM(2137), SITE(190942)); ({ const Value t283733[] = {k_116296}; invoke(t283732, NM(84), SITE(190943), t283733, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t283734 = get(r4_116281, NM(2137), SITE(190944)); ({ const Value t283735[] = {k_116296}; invoke(t283734, NM(307), SITE(190945), t283735, uint32_t(1)); }); });
Value x_116297 = ({ Value t283737; t283737 = ({ const Value t283738 = get(get(r4_116281, NM(147), SITE(190946)), NM(2170), SITE(190947)); if (t283738.none()) goto L283736; ({ const Value t283739[] = {Value(function(w21038, "", 1, {k_116296}, 2))}; invoke(t283738, NM(208), SITE(190948), t283739, uint32_t(1)); }); }); L283736: t283737; });
if (truthy(x_116297)) {
{
(void)({ const bool t283740 = true; set(x_116297, NM(2250), Value(t283740), SITE(190949)); t283740; });
(void)({ const Value t283741 = get(self, NM(3866), SITE(190950)); ({ const Value t283742[] = {get(x_116297, NM(174), SITE(190951)), TX(5298), Value(6000.0)}; invoke(t283741, NM(1177), SITE(190952), t283742, uint32_t(3)); }); });
}
}
return undefined;
}
// function 177384
Value w21097(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116427 = c.fn->held_()[0];  Value p_116428 = c[0]; 
(void)({ const Value t284062[] = {p_116428, ({ Obj* t284063 = object(4); t284063->put(NM(174), get(c2_116427, NM(174), SITE(191381))); t284063->put(NM(1962), ({ const Value t284064 = get(get(c2_116427, NM(103), SITE(191382)), NM(1962), SITE(191383)); !t284064.none() ? t284064 : Value(0.75); })); t284063->put(NM(442), get(get(c2_116427, NM(103), SITE(191384)), NM(4368), SITE(191385))); copyInto(t284063, ({ const Value t284065 = get(get(c2_116427, NM(103), SITE(191386)), NM(680), SITE(191387)); truthy(t284065) ? t284065 : Value(object()); })); Value{t284063}; })}; call(G.television_2457, undefined, t284062, uint32_t(2)); });
if (!truthy(get(get(c2_116427, NM(103), SITE(191388)), NM(4368), SITE(191389)))) {
(void)({ const Value t284066 = p_116428; ({ const Value t284067[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t284068 = (0.05 * std::sin((num(get(c2_116427, NM(174), SITE(191390))) * 9.0))); (t284068 * std::sin((num(get(c2_116427, NM(174), SITE(191391))) * 5.3))); })))}; invoke(t284066, NM(524), SITE(191392), t284067, uint32_t(5)); }); });
}
return undefined;
}
// cat 177461
Value w21123(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_8352;
}
// function 177589
Value w21137(const Call& c) { (void)c;   const Value B14_116537 = c.fn->held_()[0];  Value a2_116539 = c[0]; Value b_116540 = c[1]; Value i_116541 = c[2]; 
return (({ double t284407 = ({ double t284403 = ({ Value t284401 = element(b_116540, 2.0); (num(t284401) - num(element(b_116540, 0.0))); }); (t284403 * ({ Value t284402 = element(b_116540, 3.0); (num(t284402) - num(element(b_116540, 1.0))); })); }); (t284407 > ({ double t284406 = ({ Value t284404 = element(element(B14_116537, a2_116539), 2.0); (num(t284404) - num(element(element(B14_116537, a2_116539), 0.0))); }); (t284406 * ({ Value t284405 = element(element(B14_116537, a2_116539), 3.0); (num(t284405) - num(element(element(B14_116537, a2_116539), 1.0))); })); })); }) ? i_116541 : a2_116539);
}
// on5 178206
Value w21245(const Call& c) { (void)c;     Value t_116743 = c[0]; Value a2_116744 = c[1]; Value b_116745 = c[2]; 
return Value((less(t_116743, a2_116744, 3) && less(t_116743, b_116745, 0)));
}
// handchain 179054
Value w21343(const Call& c) { (void)c;     Value x_117046 = c[0]; Value a2_117047 = c[1]; Value t_117048 = c[2]; 
return Value(function(w21344, "", 1, {t_117048, x_117046, a2_117047}, 2));
}
// function 179189
Value w21371(const Call& c) { (void)c;     Value q2_117108 = c[0]; Value n3_117109 = c[1]; 
return listed({q2_117108, TX(16928), Value((truthy(double(i32(num(n3_117109)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 179191
Value w21373(const Call& c) { (void)c;   const Value m3_117111 = c.fn->held_()[0]; const Value t_117110 = c.fn->held_()[1]; const Value t0_117104 = c.fn->held_()[2]; const Value t1_117107 = c.fn->held_()[3];  Value p_117112 = c[0]; 
return ({ const Value t285759 = p_117112; ({ const Value t285760[] = {add(get(m3_117111, NM(7), SITE(192771)), Value(0.14)), add(({ Value t285761 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t285761, (less(t_117110, add(t0_117104, Value(1.6)), 0) ? 0.0 : (less(t_117110, Value((num(t1_117107) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21374, "", 1, {}, 2))}; invoke(t285759, NM(664), SITE(192772), t285760, uint32_t(3)); }); });
}
// host 179273
Value w21414(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6169;
}
// rng4 179304
Value w21438(const Call& c) { (void)c;     Box* s2_117152 = box(c[0]); 
return Value(function(w21439, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117152), 0)}, 2));
}
// function 179833
Value w21486(const Call& c) { (void)c;     Value t_117278 = c[0]; 
return get(t_117278, NM(91), SITE(193157));
}
// function 181016
Value w21641(const Call& c) { (void)c;     Value p4_117661 = c[0]; 
(void)({ const Value t287452 = p4_117661; ({ const Value t287453[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17150)}; invoke(t287452, NM(61), SITE(193964), t287453, uint32_t(5)); }); });
for (Walk t287454(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t287454.next();) { const Value t287455 = listOf(t287454.now()); Value a2_117662 = element(t287455, 0.0); Value b_117663 = element(t287455, 1.0);
(void)({ const Value t287456 = p4_117661; ({ const Value t287457[] = {a2_117662, b_117663, Value(0.018), TX(1864)}; invoke(t287456, NM(171), SITE(193965), t287457, uint32_t(4)); }); });
}
(void)({ const Value t287458 = p4_117661; ({ const Value t287459[] = {TX(4750), Value(0.0), Value(0.12), Value(0.04), TX(1913)}; invoke(t287458, NM(174), SITE(193966), t287459, uint32_t(5)); }); });
return undefined;
}
// play 181336
Value w21707(const Call& c) { (void)c;   const Value d_117863 = c.fn->held_()[0];  Value c2_117864 = c[0]; 
return f6391(c2_117864, d_117863);
}
// function 181503
Value w21731(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_117907 = c.fn->held_()[0];  Value p2_117908 = c[0]; 
(void)({ const Value t288020 = p2_117908; ({ const Value t288021[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17213), G.INK14_6213, Value(0.12)}; invoke(t288020, NM(61), SITE(194310), t288021, uint32_t(7)); }); });
(void)({ const Value t288022 = p2_117908; ({ const Value t288023[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17214), Value(0.0), Value(0.06)}; invoke(t288022, NM(61), SITE(194311), t288023, uint32_t(7)); }); });
{ double a2_117909 = (-0.24);
for (; (a2_117909 < 0.3); (void)(a2_117909 = (a2_117909 + 0.12))) {
{
(void)({ const Value t288025 = p2_117908; ({ const Value t288026[] = {listed({listed({Value(a2_117909), Value((-0.25))}), listed({Value(a2_117909), Value(0.29)})}), TX(17215), Value(0.016)}; invoke(t288025, NM(117), SITE(194312), t288026, uint32_t(3)); }); });
(void)({ const Value t288027 = p2_117908; ({ const Value t288028[] = {listed({listed({Value((-0.29)), Value(a2_117909)}), listed({Value(0.29), Value(a2_117909)})}), TX(17216), Value(0.009)}; invoke(t288027, NM(117), SITE(194313), t288028, uint32_t(3)); }); });
}
} }
(void)({ const Value t288029 = p2_117908; ({ const Value t288030[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(652), G.INK14_6213, Value(0.03)}; invoke(t288029, NM(61), SITE(194314), t288030, uint32_t(7)); }); });
(void)({ const Value t288031 = p2_117908; ({ const Value t288032[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4748), G.INK14_6213, Value(0.01)}; invoke(t288031, NM(61), SITE(194315), t288032, uint32_t(7)); }); });
if (truthy(bottle2_117907)) {
(void)({ const Value t288033 = p2_117908; ({ const Value t288034[] = {Value((-0.02)), Value(0.02), Value(function(w21732, "", 1, {}, 2)), Value(0.4)}; invoke(t288033, NM(664), SITE(194316), t288034, uint32_t(4)); }); });
} else {
(void)({ const Value t288035 = p2_117908; ({ const Value t288036[] = {Value(0.02), Value(0.02), Value(function(w21733, "", 1, {}, 2)), Value(0.5)}; invoke(t288035, NM(664), SITE(194317), t288036, uint32_t(4)); }); });
}
return undefined;
}
// silence 183901
Value w21988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t289768(({ Arr* t289769 = array(1); spread(t289769, get(self, NM(1478), SITE(195770))); Value{t289769}; })); t289768.next();) { Value v_118608 = t289768.now();
(void)({ const Value t289770 = self; ({ const Value t289771[] = {v_118608, Value(0.05)}; invoke(t289770, NM(1126), SITE(195771), t289771, uint32_t(2)); }); });
}
(void)({ const Value t289772 = Value(object()); set(self, NM(1572), t289772, SITE(195772)); t289772; });
return undefined;
}
// sound 184582
Value w22105(const Call& c) { (void)c;   const Value snd_118956 = c.fn->held_()[0];  Value q2_118959 = restArgs(c, 0); 
return ({ const Value t291082 = snd_118956; ({ Arr* t291083 = array(1); spread(t291083, q2_118959); const Value t291083r = invoke(t291082, NM(1107), SITE(197087), t291083->a, uint32_t(t291083->n)); keep(t291083); t291083r; }); });
}
// function 184641
Value w22124(const Call& c) { (void)c;   const Value next3_118986 = c.fn->held_()[0];  Value c3_118997 = c[0]; 
return Value((!truthy(get(c3_118997, NM(2181), SITE(197243))) && !truthy(({ const Value t291235 = get(next3_118986, NM(1512), SITE(197244)); ({ const Value t291236[] = {Value(function(w22125, "", 1, {c3_118997}, 2))}; invoke(t291235, NM(73), SITE(197245), t291236, uint32_t(1)); }); }))));
}
// function 185243
Value w22217(const Call& c) { Globals& G = *now_; (void)c;   const Value play_119237 = c.fn->held_()[0]; const Value d_119236 = c.fn->held_()[1];  Value c2_119238 = c[0]; 
Value a2_119239 = ({ const Value t291713[] = {c2_119238, d_119236}; call(play_119237, undefined, t291713, uint32_t(2)); }); Value b_119240 = ({ const Value t291714[] = {get(d_119236, NM(495), SITE(197630))}; call(G.bodyOf_127, undefined, t291714, uint32_t(1)); }); Value q2_119241 = ({ const Value t291715[] = {b_119240, get(({ const Value t291716[] = {get(d_119236, NM(495), SITE(197631)), get(d_119236, NM(1227), SITE(197632))}; call(G.paintOf_378, undefined, t291716, uint32_t(2)); }), NM(186), SITE(197633))}; call(G.dress_726, undefined, t291715, uint32_t(2)); }); Value own9_119242 = ({ Obj* t291717 = object(5); t291717->put(NM(460), get(q2_119241, NM(204), SITE(197634))); t291717->put(NM(258), get(q2_119241, NM(204), SITE(197635))); t291717->put(NM(273), TX(376)); copyInto(t291717, (truthy(get(q2_119241, NM(49), SITE(197637))) ? made(SHAPE(2268), {get(q2_119241, NM(49), SITE(197636))}) : Value(0.0))); t291717->put(NM(160), ({ const Value t291718 = get(q2_119241, NM(297), SITE(197638)); truthy(t291718) ? t291718 : (truthy(get(element(G.ART2_708, b_119240), NM(137), SITE(197639))) ? TX(314) : TX(438)); })); Value{t291717}; }); Value was_119243 = get(a2_119239, NM(81), SITE(197640));
return ({ Obj* t291719 = object(2); copyInto(t291719, a2_119239); t291719->put(NM(81), Value(function(w22218, "at", 1, {was_119243, own9_119242}, 2))); Value{t291719}; });
}
// tick 185375
Value w22242(const Call& c) { (void)c;   const Value snd_119289 = c.fn->held_()[0];  Value l_119293 = c[0]; 
return ({ Value t291866; t291866 = ({ const Value t291867 = snd_119289; if (t291867.none()) goto L291865; ({ const Value t291868[] = {l_119293}; invoke(t291867, NM(1311), SITE(197776), t291868, uint32_t(1)); }); }); L291865: t291866; });
}
// live 185597
Value w22282(const Call& c) { (void)c;      
return undefined;
}
// function 187322
Value w22498(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120365 = c.fn->held_()[0];   
return Value((num(at19_120365) - num(get(self, NM(174), SITE(199861)))));
}
// make6 187331
Value f22501(Value w_120374, double d_120373, double h4_120375) { 
Value c2_120377 = ({ const Value t294690 = global(NM(5), SITE(199878)); ({ const Value t294691[] = {TX(19)}; invoke(t294690, NM(41), SITE(199879), t294691, uint32_t(1)); }); });
(void)({ const double t294692 = Jround((num(w_120374) * d_120373)); set(c2_120377, NM(29), Value(t294692), SITE(199880)); t294692; });
(void)({ const double t294693 = Jround((h4_120375 * d_120373)); set(c2_120377, NM(42), Value(t294693), SITE(199881)); t294693; });
return c2_120377;
}
// shine 187965
Value w22582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120735 = c[0]; 
return (less(u_120735, Value(0.0), 0) ? Value(0.0) : ({ const Value t295636 = global(NM(14), SITE(200532)); ({ Arr* t295637 = array(2); t295637->push(Value(0.0)); spread(t295637, ({ const Value t295638 = G.FIRE_6535; ({ const Value t295639[] = {Value(function(w22583, "", 1, {u_120735}, 2))}; invoke(t295638, NM(16), SITE(200533), t295639, uint32_t(1)); }); })); const Value t295637r = invoke(t295636, NM(130), SITE(200534), t295637->a, uint32_t(t295637->n)); keep(t295637); t295637r; }); }));
}
// smoke5 188045
Value w22594(const Call& c) { Globals& G = *now_; (void)c;     Value p_120790 = c[0]; Value t_120791 = c[1]; Value a2_120792 = c[2]; Value y_120793 = c[3]; Value n3_120794 = c[4]; Value rate_120795 = c[5]; Value size2_120796 = c[6]; Value col_120797 = c[7]; Value al_120798 = c[8]; Value t295716 = c[9]; if (t295716.undef()) t295716 = Value(0.4); Value way4_120799 = t295716; Value t295717 = c[10]; if (t295717.undef()) t295717 = Value(0.5); Value up6_120800 = t295717; Value t295718 = c[11]; if (t295718.undef()) t295718 = Value(3.0); Value seed2_120801 = t295718; 
return ({ const Value t295719[] = {p_120790, a2_120792, y_120793, Value(function(w22595, "", 2, {n3_120794, t_120791, rate_120795, seed2_120801, way4_120799, up6_120800, size2_120796, col_120797, al_120798}, 2))}; call(G.px2_6421, undefined, t295719, uint32_t(4)); });
}
// function 188411
Value w22642(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120995 = c.fn->held_()[0]; const Value h4_120996 = c.fn->held_()[1]; const Value c2_120997 = c.fn->held_()[2];  Value p2_120999 = c[0]; 
(void)({ const Value t296247 = p2_120999; ({ const Value t296248[] = {Value(0.0), Value(0.0), w_120995, h4_120996, c2_120997, G.INK21_6539, Value(0.004)}; invoke(t296247, NM(61), SITE(200775), t296248, uint32_t(7)); }); });
(void)({ const Value t296249[] = {(truthy(get(p2_120999, NM(664), SITE(200776))) ? p2_120999 : p2_120999), Value(0.03), Value((num(h4_120996) - 0.06)), Value((num(w_120995) - 0.07)), Value(4.0)}; call(G.lines6_6573, undefined, t296249, uint32_t(5)); });
(void)({ const Value t296250 = p2_120999; ({ const Value t296251[] = {Value((num(w_120995) / 2.0)), Value((num(h4_120996) - 0.015)), Value(0.012), TX(17414), Value(0.0)}; invoke(t296250, NM(171), SITE(200777), t296251, uint32_t(5)); }); });
return undefined;
}
// live 188417
Value w22643(const Call& c) { Globals& G = *now_; (void)c;     Value p_121000 = c[0]; Value t_121001 = c[1]; 
double f3_121002 = ({ double t296253 = (0.05 * num(({ const Value t296252[] = {Value((num(t_121001) * 2.3))}; call(G.sin10_6544, undefined, t296252, uint32_t(1)); }))); (t296253 * (less(t_121001, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t296254 = p_121000; ({ const Value t296255[] = {Value(2.13), Value(0.96), Value(function(w22644, "", 1, {Value(f3_121002)}, 2)), Value((-0.02))}; invoke(t296254, NM(664), SITE(200778), t296255, uint32_t(4)); }); });
(void)({ const Value t296256[] = {p_121000, t_121001, TX(3154), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t296257 = object(3); t296257->put(NM(370), Value((-1.0))); t296257->put(NM(361), (less(t_121001, Value(4.0), 0) ? TX(500) : TX(925))); copyInto(t296257, (less(t_121001, Value(4.0), 1) ? made(SHAPE(1041), {made(SHAPE(2941), {listed({({ const Value t296258[] = {Value(0.1), Value(0.5), ({ const Value t296259[] = {t_121001, Value(4.0), Value(4.5)}; call(G.st5_6496, undefined, t296259, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296258, uint32_t(3)); }), ({ const Value t296260[] = {Value((-0.4)), Value((-0.22)), ({ const Value t296261[] = {t_121001, Value(4.0), Value(4.5)}; call(G.st5_6496, undefined, t296261, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296260, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t296257}; })}; call(G.walk4_6550, undefined, t296256, uint32_t(5)); });
return undefined;
}
// function 188880
Value w22723(const Call& c) { (void)c;     Value p2_121204 = c[0]; 
(void)({ const Value t296775 = p2_121204; ({ const Value t296776[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(986), {Value(1.0), Value(1.0)})}; invoke(t296775, NM(1141), SITE(200994), t296776, uint32_t(5)); }); });
(void)({ const Value t296777 = p2_121204; ({ const Value t296778[] = {TX(17971), Value(0.0), Value(0.36), Value(0.1), TX(1840)}; invoke(t296777, NM(174), SITE(200995), t296778, uint32_t(5)); }); });
return undefined;
}
// function 188895
Value w22728(const Call& c) { (void)c;      
return Value(0.0);
}
// back 189927
Value w22870(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121684 = c.fn->held_()[0];  Value p_121685 = c[0]; Value w_121686 = c[1]; Value h4_121687 = c[2]; 
return ({ const Value t297968[] = {p_121685, w_121686, h4_121687, wet7_121684}; call(G.shed3_6625, undefined, t297968, uint32_t(4)); });
}
// towerin 190321
Value w22940(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6633;
}
// bus 190373
Value w22952(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4708), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4708), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4897), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22953, "back", 3, {}, 2)), Value(function(w22957, "live", 3, {}, 2)), Value(function(w22958, "over", 1, {}, 2))});
}
// function 190608
Value w22991(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121969 = c[0]; 
return ({ const Value t298913[] = {p2_121969}; call(G.pegboard_2452, undefined, t298913, uint32_t(1)); });
}
// function 191033
Value w23053(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_122150 = c.fn->held_()[0];  Value p2_122151 = c[0]; 
(void)({ const Value t299420 = p2_122151; ({ const Value t299421[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18145), G.INK22_6594, Value(0.002), Value(0.0016)}; invoke(t299420, NM(61), SITE(202216), t299421, uint32_t(8)); }); });
(void)({ const Value t299422[] = {p2_122151}; call(f3_122150, undefined, t299422, uint32_t(1)); });
return undefined;
}
// field 192288
Value w23294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122861 = c[0]; 
Value e_122862 = get(s2_122861, NM(2254), SITE(203469)); Value car3_122863 = ({ const Value t301331 = get(s2_122861, NM(1512), SITE(203470)); ({ const Value t301332[] = {Value(function(w23295, "", 1, {e_122862}, 2))}; invoke(t301331, NM(208), SITE(203471), t301332, uint32_t(1)); }); }); Value key7_122864 = ({ const Value t301333 = listed({get(s2_122861, NM(492), SITE(203472)), get(e_122862, NM(492), SITE(203473)), get(e_122862, NM(80), SITE(203474)), get(car3_122863, NM(80), SITE(203475)), get(s2_122861, NM(702), SITE(203476))}); invoke(t301333, NM(17), SITE(203477), nullptr, uint32_t(0)); });
if (equal(({ Value t301335; t301335 = ({ const Value t301336 = get(self, NM(219), SITE(203478)); if (t301336.none()) goto L301334; get(t301336, NM(221), SITE(203479)); }); L301334: t301335; }), key7_122864)) {
return get(self, NM(219), SITE(203480));
}
Value q2_122865 = ({ const Value t301337 = self; ({ const Value t301338[] = {get(e_122862, NM(80), SITE(203481))}; invoke(t301337, NM(1831), SITE(203482), t301338, uint32_t(1)); }); }); Value me_122866 = ({ const Value t301339 = self; ({ const Value t301340[] = {car3_122863}; invoke(t301339, NM(1062), SITE(203483), t301340, uint32_t(1)); }); }); Value picks_122867 = ({ Value t301342 = get(q2_122865, NM(1561), SITE(203484)); Value t301343 = get(s2_122861, NM(702), SITE(203485)); f6801(me_122866, t301342, e_122862, t301343, ({ const Value t301341 = self; invoke(t301341, NM(4470), SITE(203486), nullptr, uint32_t(0)); })); });
Box* n3_122868 = box(Value(0.0));
Value mine7_122869 = ({ const Value t301350 = ({ const Value t301344[] = {get(me_122866, NM(495), SITE(203487)), (truthy(({ const Value t301347 = regex(TX(6774), ""); ({ const Value t301348[] = {Value(toStr(({ const Value t301349[] = {car3_122863}; call(G.coatOf2_5818, undefined, t301349, uint32_t(1)); })))}; invoke(t301347, NM(72), SITE(203488), t301348, uint32_t(1)); }); })) ? Value(num(({ const Value t301345[] = {car3_122863}; call(G.coatOf2_5818, undefined, t301345, uint32_t(1)); }))) : ({ const Value t301346[] = {car3_122863}; call(G.coatOf2_5818, undefined, t301346, uint32_t(1)); }))}; call(G.paintOf_378, undefined, t301344, uint32_t(2)); }); truthy(t301350) ? t301350 : made(SHAPE(1035), {TX(18644)}); }); Value l_122870 = ({ Value t301353 = ({ const Value t301351 = picks_122867; ({ const Value t301352[] = {Value(function(w23296, "", 1, {}, 2))}; invoke(t301351, NM(16), SITE(203489), t301352, uint32_t(1)); }); }); f5539(t301353, mine7_122869, Value(function(w23297, "", 0, {e_122862, Value(reinterpret_cast<uint64_t>(n3_122868), 0)}, 2)), undefined); });
(void)({ const Value t301354 = picks_122867; ({ const Value t301355[] = {Value(function(w23298, "", 2, {l_122870}, 2))}; invoke(t301354, NM(21), SITE(203490), t301355, uint32_t(1)); }); });
return ({ const Value t301357 = made(SHAPE(3224), {key7_122864, me_122866, picks_122867, l_122870, ({ const Value t301356[] = {me_122866, get(q2_122865, NM(1561), SITE(203491))}; call(G.timeFor_6665, undefined, t301356, uint32_t(2)); })}); set(self, NM(219), t301357, SITE(203492)); t301357; });
}
// function 192815
Value w23408(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123279 = c.fn->held_()[0]; const Value a2_123281 = c.fn->held_()[1];  Value p2_123282 = c[0]; 
return ({ const Value t302237[] = {p2_123282, v_123279, Value(0.0), Value(1.0), made(SHAPE(3240), {Value(true), Value((num(a2_123281) * 3.0))}), Value(0.0001)}; call(G.auto_6553, undefined, t302237, uint32_t(6)); });
}
// live 193002
Value w23435(const Call& c) { Globals& G = *now_; (void)c;     Value p_123359 = c[0]; Value t_123360 = c[1]; 
(void)({ const Value t302450 = p_123359; ({ const Value t302451[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5931), Value(0.015)}; invoke(t302450, NM(117), SITE(204118), t302451, uint32_t(3)); }); });
(void)({ const Value t302452 = p_123359; ({ const Value t302453[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18150), G.INK23_6677, Value(0.012)}; invoke(t302452, NM(124), SITE(204119), t302453, uint32_t(4)); }); });
(void)({ const Value t302454[] = {p_123359, Value(5.0), TX(3154), made(SHAPE(3097), {t_123360, Value((-1.0)), (less(t_123360, Value(2.4), 0) ? TX(1209) : (less(t_123360, Value(4.6), 0) ? TX(1442) : TX(4997)))})}; call(G.man2_6549, undefined, t302454, uint32_t(4)); });
(void)({ const Value t302455 = p_123359; ({ const Value t302456[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17914), Value(0.04)}; invoke(t302455, NM(570), SITE(204120), t302456, uint32_t(3)); }); });
(void)({ const Value t302457 = p_123359; ({ const Value t302458[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4161)}; invoke(t302457, NM(124), SITE(204121), t302458, uint32_t(2)); }); });
return undefined;
}
// function 193175
Value w23478(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_123415 = c.fn->held_()[0];   
return ({ const bool t302681 = !truthy(get(el2_123415, NM(1162), SITE(204314))); !t302681 ? Value(t302681) : ({ const Value t302680 = self; invoke(t302680, NM(4275), SITE(204315), nullptr, uint32_t(0)); }); });
}
// function 193579
Value w23538(const Call& c) { (void)c;   const Value j_123547 = c.fn->held_()[0];  Value p_123548 = c[0]; 
return element(p_123548, j_123547);
}
// function 193650
Value w23572(const Call& c) { (void)c;   const Value car3_123618 = c.fn->held_()[0];  Value c2_123627 = c[0]; 
return Value(!equal(c2_123627, car3_123618));
}
// function 193658
Value w23578(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123636 = c[0]; 
return ({ const Value t303642 = self; ({ const Value t303643[] = {c2_123636}; invoke(t303642, NM(1498), SITE(205404), t303643, uint32_t(1)); }); });
}
// plain 193815
Value w23663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123822 = c[0]; 
Value s2_123823 = get(self, NM(103), SITE(205930)); Value out10_123824 = listed({({ const Value t304174 = self; invoke(t304174, NM(2322), SITE(205931), nullptr, uint32_t(0)); })}); Value main_123825 = ({ const Value t304177 = ({ const Value t304175 = get(v_123822, NM(2185), SITE(205932)); ({ const Value t304176[] = {Value(function(w23664, "", 1, {}, 2))}; invoke(t304175, NM(206), SITE(205933), t304176, uint32_t(1)); }); }); ({ const Value t304178[] = {Value(function(w23665, "", 1, {}, 2))}; invoke(t304177, NM(208), SITE(205934), t304178, uint32_t(1)); }); });
Value shop2_123826 = ({ const Value t304183 = ({ const Value t304179 = G.ShopView_6352; ({ const Value t304180[] = {v_123822}; invoke(t304179, NM(4496), SITE(205935), t304180, uint32_t(1)); }); }); !truthy(t304183) ? t304183 : ({ const Value t304181 = get(self, NM(636), SITE(205936)); ({ const Value t304182[] = {s2_123823, element(get(self, NM(81), SITE(205937)), 1.0), get(get(get(self, NM(636), SITE(205938)), NM(476), SITE(205939)), NM(2017), SITE(205940))}; invoke(t304181, NM(716), SITE(205941), t304182, uint32_t(3)); }); }); });
if (truthy(shop2_123826)) {
{
(void)({ const Value t304184 = out10_123824; ({ const Value t304185[] = {({ const Value t304186 = get(self, NM(636), SITE(205942)); invoke(t304186, NM(1716), SITE(205943), nullptr, uint32_t(0)); })}; invoke(t304184, NM(2), SITE(205944), t304185, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(636), SITE(205945)), NM(1188), SITE(205946)))) {
(void)({ const Value t304187 = out10_123824; ({ const Value t304188[] = {({ const Value t304189 = self; ({ const Value t304190[] = {v_123822}; invoke(t304189, NM(501), SITE(205947), t304190, uint32_t(1)); }); })}; invoke(t304187, NM(2), SITE(205948), t304188, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_123822, NM(495), SITE(205949)), null)) {
(void)({ const Value t304191 = out10_123824; ({ const Value t304192[] = {glue({TX(19132), ({ const Value t304193[] = {v_123822}; call(G.pic3_6734, undefined, t304193, uint32_t(1)); }), TX(2848)})}; invoke(t304191, NM(2), SITE(205950), t304192, uint32_t(1)); }); });
}
}
if (equal(get(v_123822, NM(2184), SITE(205951)), TX(3353))) {
(void)({ const Value t304194 = out10_123824; ({ const Value t304195[] = {({ const Value t304196 = self; ({ const Value t304197[] = {glue({TX(19133), get(s2_123823, NM(2120), SITE(205952)), TX(67), ({ Value t304199; t304199 = ({ const Value t304200 = get(s2_123823, NM(2189), SITE(205953)); if (t304200.none()) goto L304198; get(t304200, NM(12), SITE(205954)); }); L304198: t304199; })}), Value(array())}; invoke(t304196, NM(1085), SITE(205955), t304197, uint32_t(2)); }); })}; invoke(t304194, NM(2), SITE(205956), t304195, uint32_t(1)); }); });
}
if (truthy(({ const Value t304201 = get(v_123822, NM(39), SITE(205957)); !truthy(t304201) ? t304201 : Value(!equal(get(v_123822, NM(2184), SITE(205958)), TX(3062))); }))) {
(void)({ const Value t304202 = out10_123824; ({ const Value t304203[] = {glue({TX(18672), ({ const Value t304204[] = {get(v_123822, NM(39), SITE(205959))}; call(G.h3_6741, undefined, t304204, uint32_t(1)); }), TX(2803)})}; invoke(t304202, NM(2), SITE(205960), t304203, uint32_t(1)); }); });
}
if (truthy(({ const Value t304205 = get(v_123822, NM(2200), SITE(205961)); !truthy(t304205) ? t304205 : Value(equal(get(v_123822, NM(2184), SITE(205962)), TX(3062))); }))) {
(void)({ const Value t304206 = out10_123824; ({ const Value t304207[] = {({ const Value t304208 = self; ({ const Value t304209[] = {get(v_123822, NM(2200), SITE(205963))}; invoke(t304208, NM(2200), SITE(205964), t304209, uint32_t(1)); }); })}; invoke(t304206, NM(2), SITE(205965), t304207, uint32_t(1)); }); });
}
if (truthy(({ const Value t304213 = ({ Value t304211; t304211 = ({ const Value t304212 = get(v_123822, NM(1998), SITE(205966)); if (t304212.none()) goto L304210; lengthOf(t304212, SITE(205967)); }); L304210: t304211; }); !truthy(t304213) ? t304213 : Value(!truthy(get(v_123822, NM(4352), SITE(205968)))); }))) {
(void)({ const Value t304214 = out10_123824; ({ const Value t304215[] = {({ const Value t304216 = self; ({ const Value t304217[] = {({ const Value t304218 = get(v_123822, NM(1998), SITE(205969)); ({ const Value t304219[] = {Value(function(w23666, "", 1, {}, 2))}; invoke(t304218, NM(70), SITE(205970), t304219, uint32_t(1)); }); })}; invoke(t304216, NM(1998), SITE(205971), t304217, uint32_t(1)); }); })}; invoke(t304214, NM(2), SITE(205972), t304215, uint32_t(1)); }); });
}
if (truthy(({ const Value t304220 = get(v_123822, NM(2193), SITE(205973)); !truthy(t304220) ? t304220 : Value(!looseEqual(get(v_123822, NM(2194), SITE(205974)), null)); }))) {
(void)({ const Value t304221 = out10_123824; ({ const Value t304222[] = {(({ Value t304227 = get(self, NM(220), SITE(205980)); equal(t304227, get(v_123822, NM(2194), SITE(205981))); }) ? glue({TX(19134), ({ const Value t304223 = global(NM(2614), SITE(205975)); ({ const Value t304224[] = {get(self, NM(81), SITE(205976))}; invoke(t304223, NM(2615), SITE(205977), t304224, uint32_t(1)); }); }), TX(19135)}) : glue({TX(19136), get(v_123822, NM(2194), SITE(205978)), TX(19137), ({ const Value t304225[] = {({ const Value t304226 = get(v_123822, NM(2195), SITE(205979)); truthy(t304226) ? t304226 : TX(2); })}; call(G.h3_6741, undefined, t304225, uint32_t(1)); }), TX(19138)}))}; invoke(t304221, NM(2), SITE(205982), t304222, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_123822, NM(2194), SITE(205983)), null) && !equal(({ Value t304229; t304229 = ({ const Value t304230 = get(self, NM(3866), SITE(205984)); const Value t304231 = get(t304230, NM(2583), SITE(205985)); if (t304231.none()) goto L304228; call(t304231, t304230, nullptr, uint32_t(0)); }); L304228: t304229; }), Value(0.0)))) {
(void)({ const Value t304232 = out10_123824; ({ const Value t304233[] = {TX(19139)}; invoke(t304232, NM(2), SITE(205986), t304233, uint32_t(1)); }); });
}
(void)({ const Value t304234 = get(v_123822, NM(2185), SITE(205987)); ({ const Value t304235[] = {Value(function(w23667, "", 2, {out10_123824, main_123825, v_123822, self}, 2))}; invoke(t304234, NM(21), SITE(205988), t304235, uint32_t(1)); }); });
if (truthy(({ const bool t304236 = equal(get(v_123822, NM(2184), SITE(205989)), TX(3062)); !t304236 ? Value(t304236) : lengthOf(get(v_123822, NM(2137), SITE(205990)), SITE(205991)); }))) {
(void)({ const Value t304237 = out10_123824; ({ const Value t304238[] = {glue({TX(19140), ({ const Value t304239 = self; ({ const Value t304240[] = {get(v_123822, NM(2137), SITE(205992))}; invoke(t304239, NM(2817), SITE(205993), t304240, uint32_t(1)); }); })})}; invoke(t304237, NM(2), SITE(205994), t304238, uint32_t(1)); }); });
}
if (equal(get(v_123822, NM(2184), SITE(205995)), TX(3353))) {
(void)({ const Value t304241 = out10_123824; ({ const Value t304242[] = {glue({TX(19141), (equal(get(self, NM(596), SITE(205996)), TX(5258)) ? TX(15040) : TX(2)), TX(19142), (equal(get(self, NM(596), SITE(205997)), TX(5258)) ? TX(18936) : TX(19143)), TX(19144)})}; invoke(t304241, NM(2), SITE(205998), t304242, uint32_t(1)); }); });
}
return made(SHAPE(3274), {get(v_123822, NM(107), SITE(205999)), get(v_123822, NM(1640), SITE(206000)), get(v_123822, NM(1455), SITE(206001)), ({ const Value t304243 = get(v_123822, NM(158), SITE(206002)); truthy(t304243) ? t304243 : listed({TX(3166)}); }), ({ const Value t304244 = out10_123824; ({ const Value t304245[] = {TX(2)}; invoke(t304244, NM(17), SITE(206003), t304245, uint32_t(1)); }); }), shop2_123826, (truthy(main_123825) ? ({ const Value t304246 = self; ({ const Value t304247[] = {main_123825, get(main_123825, NM(742), SITE(206004))}; invoke(t304246, NM(2190), SITE(206005), t304247, uint32_t(2)); }); }) : TX(2))});
}
// built2 193932
Value w23691(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304407 = ({ const Value t304406 = ({ Value t304402; t304402 = ({ const Value t304405 = ({ const Value t304403 = G.store4_5148; ({ const Value t304404[] = {TX(5100), null}; invoke(t304403, NM(75), SITE(206133), t304404, uint32_t(2)); }); }); if (t304405.none()) goto L304401; get(t304405, NM(1512), SITE(206134)); }); L304401: t304402; }); truthy(t304406) ? t304406 : Value(array()); }); ({ const Value t304408[] = {Value(function(w23692, "", 1, {}, 2))}; invoke(t304407, NM(70), SITE(206135), t304408, uint32_t(1)); }); });
}
// ask 194179
static Sleeper g23714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t304514 = get(global(NM(5), SITE(206264)), NM(1162), SITE(206265)); truthy(t304514) ? t304514 : get(self, NM(2978), SITE(206266)); }))) {
co_return undefined;
}
{ bool t304517 = false; Value t304516; try {
Value r4_123908 = (co_await Wait{({ const Value t304518[] = {TX(6811), made(SHAPE(3279), {TX(6822)})}; call(global(NM(1325), SITE(206267)), undefined, t304518, uint32_t(2)); })});
if (!truthy(get(r4_123908, NM(1332), SITE(206268)))) {
co_return undefined;
}
const Value t304520 = (co_await Wait{({ const Value t304519 = r4_123908; invoke(t304519, NM(1333), SITE(206269), nullptr, uint32_t(0)); })}); needObject(t304520); Value v_123909 = get(t304520, NM(296), SITE(206270));
if (!truthy(v_123909)) {
co_return undefined;
}
if (equal(get(self, NM(296), SITE(206271)), null)) {
(void)({ const Value t304521 = v_123909; set(self, NM(296), t304521, SITE(206272)); t304521; });
} else {
if (!equal(v_123909, get(self, NM(296), SITE(206273)))) {
(void)({ const bool t304522 = true; set(self, NM(2978), Value(t304522), SITE(206274)); t304522; });
}
}
}
 catch (Thrown& t304515) { t304517 = true; t304516 = t304515.v; } if (t304517) { 
} }
co_return undefined;
}
Value w23714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// handTo 194886
Value w23769(const Call& c) { Globals& G = *now_; (void)c;     Value to2_123999 = c[0]; Value e_124000 = c[1]; 
(void)(G.passing_6853 = true);
(void)({ const Value t305030 = to2_123999; ({ const Value t305031[] = {({ const Value t305032[] = {TX(5108), made(SHAPE(3281), {get(e_124000, NM(2574), SITE(206721)), get(e_124000, NM(2569), SITE(206722)), get(e_124000, NM(2570), SITE(206723)), get(e_124000, NM(2691), SITE(206724)), Value(true)})}; construct(global(NM(2695), SITE(206725)), t305032, uint32_t(2)); })}; invoke(t305030, NM(2618), SITE(206726), t305031, uint32_t(1)); }); });
(void)(G.passing_6853 = false);
return undefined;
}
// nightOf 195207
Value w23811(const Call& c) { Globals& G = *now_; (void)c;     Value i_124040 = c[0]; 
Value q2_124041 = ({ Value t305253; t305253 = ({ const Value t305254 = G.panels_6909; if (t305254.none()) goto L305252; element(t305254, i_124040); }); L305252: t305253; }); Value c2_124042 = ({ const Value t305260 = ({ Value t305256; t305256 = ({ const Value t305258 = ({ const Value t305257 = q2_124041; if (t305257.none()) goto L305255; get(t305257, NM(100), SITE(206972)); }); ({ const Value t305259[] = {Value(function(w23812, "", 1, {}, 2))}; invoke(t305258, NM(208), SITE(206973), t305259, uint32_t(1)); }); }); L305255: t305256; }); truthy(t305260) ? t305260 : q2_124041; });
return made(SHAPE(3284), {({ const Value t305268 = (({ Value t305267 = ({ Value t305265; t305265 = ({ const Value t305266 = c2_124042; if (t305266.none()) goto L305264; get(t305266, NM(126), SITE(206976)); }); L305264: t305265; }); equal(t305267, ({ 0.0; undefined; })); }) ? ({ Value t305262; t305262 = ({ const Value t305263 = q2_124041; if (t305263.none()) goto L305261; get(t305263, NM(126), SITE(206974)); }); L305261: t305262; }) : get(c2_124042, NM(126), SITE(206975))); truthy(t305268) ? t305268 : null; }), ({ const Value t305278 = ({ const Value t305277 = ({ Value t305270; t305270 = ({ const Value t305272 = ({ const Value t305271 = c2_124042; if (t305271.none()) goto L305269; get(t305271, NM(2794), SITE(206977)); }); if (t305272.none()) goto L305269; element(t305272, 0.0); }); L305269: t305270; }); truthy(t305277) ? t305277 : ({ Value t305274; t305274 = ({ const Value t305276 = ({ const Value t305275 = q2_124041; if (t305275.none()) goto L305273; get(t305275, NM(2794), SITE(206978)); }); if (t305276.none()) goto L305273; element(t305276, 0.0); }); L305273: t305274; }); }); truthy(t305278) ? t305278 : null; })});
}
// function 195371
Value w23838(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t305435 = G.holdA_6936; truthy(t305435) ? Value(t305435) : Value(!truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6939, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195483
Value w23869(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124081 = c.fn->held_()[0];   
(void)(G.woke_6965 = ({ const Value t305537 = global(NM(218), SITE(207226)); invoke(t305537, NM(219), SITE(207227), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t305540 = equal(q2_124081, TX(14102)); !t305540 ? Value(t305540) : ({ const Value t305538 = get(G.body2_6756, NM(18), SITE(207228)); ({ const Value t305539[] = {TX(5058)}; invoke(t305538, NM(2096), SITE(207229), t305539, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6966, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195987
Value w23966(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124227 = c.fn->held_()[0]; const Value m3_124226 = c.fn->held_()[1];  Value k_124233 = c[0]; 
const Value t306076 = listOf(({ const Value t306074 = G.RULES_4793; ({ const Value t306075[] = {Value(function(w23967, "", 1, {k_124233}, 2))}; invoke(t306074, NM(208), SITE(207711), t306075, uint32_t(1)); }); })); Value name_124234 = element(t306076, 1.0); Value o_124235 = element(t306076, 2.0); Value note2_124236 = element(t306076, 4.0);
return ({ const Value t306077[] = {add(TX(19290), k_124233), (equal(k_124233, TX(113)) ? TX(19413) : (equal(k_124233, TX(13952)) ? TX(19414) : name_124234)), o_124235, element(get(G.S43_6782, NM(2547), SITE(207712)), k_124233), add(note2_124236, (truthy(({ const Value t306078 = fr_124227; ({ const Value t306079[] = {k_124233}; invoke(t306078, NM(443), SITE(207713), t306079, uint32_t(1)); }); })) ? TX(19415) : TX(2))), (truthy(({ const Value t306080 = m3_124226; ({ const Value t306081[] = {k_124233}; invoke(t306080, NM(443), SITE(207714), t306081, uint32_t(1)); }); })) ? TX(5182) : TX(2))}; call(G.ask_7029, undefined, t306077, uint32_t(6)); });
}
// display 196150
Value w24029(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306474[] = {made(SHAPE(3291), {({ Obj* t306475 = object(1); copyInto(t306475, G.DISPLAY_6779); Value{t306475}; }), ({ Obj* t306476 = object(2); copyInto(t306476, get(G.S43_6782, NM(2576), SITE(208048))); copyInto(t306476, ({ const Value t306477[] = {G.CONTROLS_6780, G.TOUCH_7077}; call(G.only_7079, undefined, t306477, uint32_t(2)); })); Value{t306476}; })})}; call(G.put6_7073, undefined, t306474, uint32_t(1)); });
(void)({ const Value t306478 = G.tour_7099; ({ const Value t306479[] = {TX(2903), get(G.TOUR_5563, NM(682), SITE(208049))}; invoke(t306478, NM(716), SITE(208050), t306479, uint32_t(2)); }); });
(void)({ const Value t306480 = G.tour_7099; invoke(t306480, NM(137), SITE(208051), nullptr, uint32_t(0)); });
(void)f6866();
return undefined;
}
// sky 196160
Value w24031(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t306487(G.SKYPAGE_7076); t306487.next();) { Value k_124327 = t306487.now();
(void)({ const Value t306488 = G.tour_7099; ({ const Value t306489[] = {k_124327, element(G.TOUR_5563, k_124327)}; invoke(t306488, NM(716), SITE(208055), t306489, uint32_t(2)); }); });
}
(void)({ const Value t306490 = G.tour_7099; invoke(t306490, NM(137), SITE(208056), nullptr, uint32_t(0)); });
return undefined;
}
// function 196574
Value w24083(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124383 = ({ const Value t306972 = G.shEl_7009; ({ const Value t306973[] = {TX(19734)}; invoke(t306972, NM(2585), SITE(208466), t306973, uint32_t(1)); }); });
if (truthy(({ const Value t306975 = b_124383; !truthy(t306975) ? t306975 : ({ Value t306974 = G.isStd_7081; element(t306974, G.sheet9_7007); }); }))) {
(void)({ const Value t306978 = ({ const Value t306976 = G.isStd_7081; const Value t306977 = element(t306976, G.sheet9_7007); call(t306977, t306976, nullptr, uint32_t(0)); }); set(b_124383, NM(2611), t306978, SITE(208467)); t306978; });
}
return undefined;
}
// function 196591
Value w24089(const Call& c) { Globals& G = *now_; (void)c;     Value e_124389 = c[0]; 
if (truthy(get(get(get(e_124389, NM(3885), SITE(208483)), NM(105), SITE(208484)), NM(1131), SITE(208485)))) {
(void)({ const Value t306989[] = {get(get(get(e_124389, NM(3885), SITE(208486)), NM(105), SITE(208487)), NM(1131), SITE(208488))}; call(G.toward2_7133, undefined, t306989, uint32_t(1)); });
}
return undefined;
}
// hereFirst 196829
Value w24141(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_124423 = get(get(G.tour_7099, NM(76), SITE(208590)), NM(104), SITE(208591));
if (truthy(({ const Value t307100 = ({ const Value t307098 = ({ const Value t307097 = ({ const Value t307096 = ({ const Value t307095 = get(G.S43_6782, NM(680), SITE(208592)); truthy(t307095) ? t307095 : get(G.tour_7099, NM(2539), SITE(208593)); }); truthy(t307096) ? t307096 : get(G.tour_7099, NM(715), SITE(208594)); }); truthy(t307097) ? t307097 : get(G.evening2_7018, NM(760), SITE(208595)); }); truthy(t307098) ? t307098 : Value(equal(get(G.pick6_7109, NM(123), SITE(208596)), n3_124423)); }); truthy(t307100) ? t307100 : Value(!truthy(lengthOf(({ const Value t307099[] = {n3_124423}; call(G.coursesIn_7112, undefined, t307099, uint32_t(1)); }), SITE(208597)))); }))) {
return undefined;
}
(void)({ Value t307103 = G.pick6_7109; ({ const Value t307102 = ({ const Value t307101 = n3_124423; set(G.pick6_7109, NM(104), t307101, SITE(208598)); t307101; }); set(t307103, NM(123), t307102, SITE(208599)); t307102; }); });
(void)call(G.keepPick_7110, undefined, nullptr, uint32_t(0));
return undefined;
}
// heatBest 197035
Value w24162(const Call& c) { Globals& G = *now_; (void)c;     Value id_124456 = c[0]; Value t307206 = c[1]; if (t307206.undef()) t307206 = get(G.S43_6782, NM(702), SITE(208708)); Value level2_124457 = t307206; 
return ({ const Value t307207 = G.store4_5148; ({ const Value t307208[] = {({ const Value t307209[] = {id_124456, level2_124457}; call(G.heatKey_7128, undefined, t307209, uint32_t(2)); }), null}; invoke(t307207, NM(75), SITE(208709), t307208, uint32_t(2)); }); });
}
// function 197245
Value w24194(const Call& c) { Globals& G = *now_; (void)c;     Value e_124503 = c[0]; 
return ({ const bool t307456 = !truthy(({ const Value t307454[] = {e_124503}; call(G.still__7157, undefined, t307454, uint32_t(1)); })); !t307456 ? Value(t307456) : ({ const Value t307455[] = {e_124503}; call(G.inSight_7147, undefined, t307455, uint32_t(1)); }); });
}
// state 198285
Value w24290(const Call& c) { Globals& G = *now_; (void)c;      
Value w_124611 = (equal(get(G.S43_6782, NM(1225), SITE(209262)), TX(52)) ? get(G.strip5_6774, NM(500), SITE(209260)) : get(G.tour_7099, NM(500), SITE(209261))); Value x_124612 = get(G.tour_7099, NM(2474), SITE(209263));
return made(SHAPE(3303), {get(G.S43_6782, NM(603), SITE(209264)), (equal(get(G.S43_6782, NM(1225), SITE(209270)), TX(3062)) ? (truthy(({ const Value t307912 = get(G.tour_7099, NM(1850), SITE(209265)); !truthy(t307912) ? t307912 : ({ Value t307910; t307910 = ({ const Value t307911 = get(G.tour_7099, NM(1600), SITE(209266)); if (t307911.none()) goto L307909; get(t307911, NM(2640), SITE(209267)); }); L307909: t307910; }); })) ? TX(19824) : TX(19825)) : (truthy(({ Value t307914; t307914 = ({ const Value t307915 = get(G.strip5_6774, NM(1600), SITE(209268)); if (t307915.none()) goto L307913; get(t307915, NM(2640), SITE(209269)); }); L307913: t307914; })) ? TX(19824) : TX(19825))), get(G.S43_6782, NM(956), SITE(209271)), ({ Value t307917; t307917 = ({ const Value t307919 = ({ const Value t307918 = w_124611; if (t307918.none()) goto L307916; get(t307918, NM(104), SITE(209272)); }); if (t307919.none()) goto L307916; get(t307919, NM(80), SITE(209273)); }); L307916: t307917; }), ({ Value t307921; t307921 = ({ const Value t307922 = get(G.tour_7099, NM(500), SITE(209274)); if (t307922.none()) goto L307920; get(t307922, NM(492), SITE(209275)); }); L307920: t307921; }), Value(Jround(num(get(G.tour_7099, NM(1912), SITE(209276))))), Value((Jround((num(({ const Value t307923 = get(G.tour_7099, NM(488), SITE(209277)); truthy(t307923) ? t307923 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t307925; t307925 = ({ const Value t307926 = x_124612; if (t307926.none()) goto L307924; get(t307926, NM(219), SITE(209278)); }); L307924: t307925; }), Value(Jround(num(({ const Value t307927 = get(get(G.host4_6763, NM(219), SITE(209279)), NM(1992), SITE(209280)); truthy(t307927) ? t307927 : Value(0.0); })))), get(G.S43_6782, NM(495), SITE(209281)), get(G.HUD_71, NM(551), SITE(209282)), Value((truthy(get(G.pad2_7170, NM(220), SITE(209283))) ? 1.0 : 0.0)), Value((truthy(({ const Value t307928 = get(G.body2_6756, NM(18), SITE(209284)); ({ const Value t307929[] = {TX(5195)}; invoke(t307928, NM(2096), SITE(209285), t307929, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t307930 = get(G.host4_6763, NM(2662), SITE(209286)); truthy(t307930) ? t307930 : Value(0.0); })) * 100.0))), get(G.host4_6763, NM(176), SITE(209287)), get(get(G.S43_6782, NM(2514), SITE(209288)), NM(2514), SITE(209289))});
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w291, "carart.js:1461 function"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)w386, "townfolk.js:25 function"},
{(const void*)f388, "townfolk.js:32 h4"},
{(const void*)w501, "germanykit.js:31 lamps"},
{(const void*)w542, "germanyview.js:107 function"},
{(const void*)f582, "alpsview.js:10 flag"},
{(const void*)f678, "road.js:71 level_"},
{(const void*)w711, "road.js:143 function"},
{(const void*)f729, "road.js:168 lone3"},
{(const void*)w735, "road.js:169 function"},
{(const void*)w748, "road.js:27 function"},
{(const void*)w823, "road.js:222 function"},
{(const void*)f884, "roadkit.js:38 every"},
{(const void*)w889, "roadkit.js:58 function"},
{(const void*)f941, "figure.js:156 alone"},
{(const void*)w989, "figure.js:208 gascan"},
{(const void*)w1027, "figure.js:212 mic"},
{(const void*)w1036, "figure.js:213 harp"},
{(const void*)f1078, "fauna.js:185 locks2"},
{(const void*)w1087, "fauna.js:195 function"},
{(const void*)f1126, "wildkin.js:55 part3"},
{(const void*)f1185, "stationroom.js:10 layout"},
{(const void*)f1266, "roadstop.js:52 P15"}, {(const void*)w1266, "roadstop.js:52 P15"},
{(const void*)w1381, "stationlocal.js:71 function"},
{(const void*)w1462, "stationlocal.js:125 function"},
{(const void*)g1539, "stationwild.js:11 cuff"}, {(const void*)w1539, "stationwild.js:11 cuff"},
{(const void*)w1587, "stationwild.js:31 function"},
{(const void*)w1669, "stationwild.js:62 function"},
{(const void*)g1672, "stationwild.js:63 function"}, {(const void*)w1672, "stationwild.js:63 function"},
{(const void*)w1682, "stationwild.js:65 function"},
{(const void*)w1799, "stationmoonrest.js:38 function"},
{(const void*)f1910, "stationway.js:22 r4"},
{(const void*)w1925, "stationway.js:57 function"},
{(const void*)f1941, "africabeasts.js:83 wild2"},
{(const void*)f1965, "roadposts.js:6 paint4"}, {(const void*)w1965, "roadposts.js:6 paint4"},
{(const void*)w1986, "cloudpaint.js:221 tint3"},
{(const void*)w2038, "weather.js:259 function"},
{(const void*)w2086, "roadcut.js:18 function"},
{(const void*)f2198, "roadpaint.js:78 mine7"},
{(const void*)f2238, "light.js:60 die2"},
{(const void*)f2246, "light.js:115 q3"},
{(const void*)f2547, "roadview.js:828 veh_"},
{(const void*)w2653, "roadview.js:320 function"},
{(const void*)f2694, "roadview.js:775 inTown2"},
{(const void*)f2887, "nevadaland.js:127 skyline2"},
{(const void*)f2926, "nevadacanyon.js:31 rocks"},
{(const void*)f2941, "nevadacanyon.js:57 bottom"},
{(const void*)f2945, "nevadasights.js:168 haul2"},
{(const void*)w2996, "africahouses.js:31 back"},
{(const void*)w3139, "asiaview.js:182 function"},
{(const void*)f3152, "asiaview.js:201 tar"}, {(const void*)w3152, "asiaview.js:201 tar"},
{(const void*)f3166, "asiaview.js:437 r4"}, {(const void*)w3166, "asiaview.js:437 r4"},
{(const void*)f3307, "floridaview.js:218 airboat"},
{(const void*)f3346, "floridaplaces.js:69 cane"},
{(const void*)f3355, "floridaplaces.js:83 either3"},
{(const void*)w3422, "moontown.js:141 who"},
{(const void*)w3426, "moontown.js:143 tree"},
{(const void*)f3563, "mooncity.js:180 r4"},
{(const void*)f3601, "mooncity.js:224 P15"}, {(const void*)w3601, "mooncity.js:224 P15"},
{(const void*)f3644, "moonsky.js:54 nebula"},
{(const void*)f3800, "japankit.js:176 there2"},
{(const void*)w3880, "japantokyo.js:164 function"},
{(const void*)f3886, "japantokyo.js:174 zn"}, {(const void*)w3886, "japantokyo.js:174 zn"},
{(const void*)w3936, "japantowns.js:16 function"},
{(const void*)w4202, "earth.js:101 function"},
{(const void*)f4300, "sown.js:45 f3"},
{(const void*)f4368, "portal.js:20 marks3"},
{(const void*)f4379, "portal.js:37 one11"},
{(const void*)w4490, "sites.js:350 function"},
{(const void*)f4492, "sites.js:360 find"},
{(const void*)f4547, "stop.js:18 line10"},
{(const void*)f4559, "stop.js:55 H7"},
{(const void*)f4563, "stop.js:74 h4"},
{(const void*)w4665, "form3.js:131 function"},
{(const void*)f4924, "lines.js:8 q2"},
{(const void*)f4957, "tokyo.js:42 r4"},
{(const void*)w5018, "skin.js:15 function"},
{(const void*)f5026, "skin.js:20 bare6"},
{(const void*)w5058, "solid.js:9 draw"},
{(const void*)f5113, "solid.js:59 uS"},
{(const void*)f5119, "solid.js:65 W9"}, {(const void*)w5119, "solid.js:65 W9"},
{(const void*)f5127, "solid.js:68 prof"},
{(const void*)w5199, "solid.js:102 function"},
{(const void*)w5258, "solid.js:157 top"},
{(const void*)w5527, "board.js:142 function"},
{(const void*)w5578, "builder.js:105 function"},
{(const void*)w5583, "builder.js:113 function"},
{(const void*)w5634, "builder.js:46 function"},
{(const void*)w5650, "builder.js:59 function"},
{(const void*)f5701, "story.js:550 scene3"}, {(const void*)w5701, "story.js:550 scene3"},
{(const void*)w5750, "careerroad.js:66 function"},
{(const void*)w5758, "careerroad.js:70 function"},
{(const void*)w5839, "career.js:426 function"},
{(const void*)w5891, "career.js:723 function"},
{(const void*)w6053, "shoprudy.js:34 function"},
{(const void*)w6203, "shopollie.js:129 function"},
{(const void*)w6279, "shophome.js:48 function"},
{(const void*)w6325, "shophome.js:69 function"},
{(const void*)w6349, "shopshed.js:17 function"},
{(const void*)w6444, "shopshed.js:226 function"},
{(const void*)w6629, "shopacts.js:133 function"},
{(const void*)f6639, "shopacts.js:156 swapBelow"},
{(const void*)w6662, "shopvoice.js:19 function"},
{(const void*)f6695, "shopdeal.js:87 dx"},
{(const void*)f6762, "shopfilm.js:50 filmsFor"},
{(const void*)w6798, "storyart.js:155 live"},
{(const void*)f6801, "careerfield.js:11 starters"},
{(const void*)f6805, "careerfield.js:12 r4"}, {(const void*)w6805, "careerfield.js:12 r4"},
{(const void*)w6813, "main.js:19 function"},
{(const void*)f6850, "main.js:222 pedal"},
{(const void*)w6936, "shim.js:2 getElementById"},
{(const void*)w7002, "draw.js:119 channels"},
{(const void*)w7058, "draw.js:230 roundel"},
{(const void*)f7103, "draw.js:292 at19"},
{(const void*)w7215, "dials2.js:145 live"},
{(const void*)w7345, "dials2.js:464 max"},
{(const void*)f7374, "dials.js:51 Y"},
{(const void*)f7400, "dials.js:91 rnd5"},
{(const void*)w7421, "dials.js:133 constructor"},
{(const void*)w7545, "dials.js:383 function"},
{(const void*)w7551, "dials.js:392 back"},
{(const void*)w7629, "dials.js:502 cog"},
{(const void*)w7736, "clocks.js:215 function"},
{(const void*)w7771, "clocks.js:273 tints"},
{(const void*)w7821, "report.js:20 function"},
{(const void*)w7831, "report.js:36 look7"},
{(const void*)w7867, "ready.js:28 constructor"},
{(const void*)w8095, "traffic.js:37 pipe"},
{(const void*)w8098, "traffic.js:59 line"},
{(const void*)w8125, "traffic.js:124 lid"},
{(const void*)w8245, "traffic.js:344 TR"},
{(const void*)w8286, "traffic.js:421 lamps"},
{(const void*)w8308, "traffic.js:465 nose"},
{(const void*)w8340, "traffic.js:506 nose"},
{(const void*)w8361, "traffic.js:544 head"},
{(const void*)w8384, "traffic.js:594 nose"},
{(const void*)w8389, "traffic.js:603 nose"},
{(const void*)w8439, "traffic.js:664 back"},
{(const void*)w8526, "v12.js:42 front"},
{(const void*)w8558, "bones.js:5 unit2"},
{(const void*)w8561, "bones.js:8 armTo"},
{(const void*)w8568, "bones.js:22 SHAFT"},
{(const void*)w8654, "carart.js:1469 headOf"},
{(const void*)f8695, "carart.js:1505 t"},
{(const void*)w8720, "young.js:19 paint"},
{(const void*)w8770, "young.js:481 bonnet"},
{(const void*)w8792, "young.js:643 bonnet"},
{(const void*)w8860, "street.js:18 bars3"},
{(const void*)w8861, "street.js:48 vent3"},
{(const void*)w8874, "street.js:165 rear"},
{(const void*)w8878, "street.js:207 draw"},
{(const void*)w8900, "street.js:410 dash"},
{(const void*)w8908, "street.js:484 rear"},
{(const void*)w8940, "icons.js:40 arc"},
{(const void*)w8997, "tells.js:5 oil"},
{(const void*)f9053, "cars3.js:398 p"},
{(const void*)w9097, "cars2.js:373 dash"},
{(const void*)w9128, "groupc.js:185 bonnet"},
{(const void*)w9174, "hoods.js:70 draw"},
{(const void*)w9261, "room.js:64 mirror"},
{(const void*)w9280, "young.js:63 door"},
{(const void*)w9329, "icons.js:60 door"},
{(const void*)w9355, "blades.js:22 lay"},
{(const void*)w9494, "townside.js:72 function"},
{(const void*)w9524, "trains.js:15 gateAt"},
{(const void*)w9586, "waterface.js:29 still4"},
{(const void*)w9593, "germanyview.js:6 area"},
{(const void*)w9622, "germanyview.js:87 function"},
{(const void*)w9792, "germanystation.js:20 below2"},
{(const void*)w9812, "germanystation.js:62 function"},
{(const void*)w9929, "alpsview.js:146 sleigh"},
{(const void*)w9947, "alpsview.js:163 cairn"},
{(const void*)w10005, "germanysights.js:99 function"},
{(const void*)w10571, "roadhand.js:74 when"},
{(const void*)w10597, "roadhand.js:143 way_"},
{(const void*)w10820, "roadage.js:118 function"},
{(const void*)w10929, "figure.js:68 clap"},
{(const void*)w10949, "figure.js:88 spray"},
{(const void*)w11037, "wildkin.js:92 function"},
{(const void*)w11039, "wildkin.js:137 monkey"},
{(const void*)w11054, "roadbeasts.js:34 ridge"},
{(const void*)f11287, "roadstop.js:134 room9"},
{(const void*)w11544, "stationlife.js:106 inCar"},
{(const void*)w11561, "stationlife.js:112 function"},
{(const void*)w11743, "roadsky.js:51 function"},
{(const void*)w11748, "roadsky.js:73 propeller"},
{(const void*)w11804, "shopwrecks.js:1 starSide"},
{(const void*)w11874, "cloudpaint.js:24 dice3"},
{(const void*)w11891, "cloudpaint.js:134 pour"},
{(const void*)w11989, "weather.js:84 pick"},
{(const void*)w12112, "wild.js:146 function"},
{(const void*)w12152, "weatherview.js:89 function"},
{(const void*)w12188, "shopthings.js:19 constructor"},
{(const void*)w12199, "shopthings.js:29 o"},
{(const void*)w12280, "shopthings.js:135 laptop"},
{(const void*)w12472, "stills.js:32 function"},
{(const void*)w12513, "roadview.js:139 cone2"},
{(const void*)w12517, "roadview.js:145 cactus"},
{(const void*)w12580, "alpssights.js:46 function"},
{(const void*)w12581, "alpssights.js:51 threepeaks"},
{(const void*)w12613, "alpssights.js:104 observatory"},
{(const void*)w12740, "alpsregions.js:32 species"},
{(const void*)w12793, "alpslittles.js:68 postbus"},
{(const void*)w12877, "nevadaview.js:46 creosote"},
{(const void*)w13031, "nevadaland.js:26 stem"},
{(const void*)w13053, "nevadaland.js:101 function"},
{(const void*)w13130, "lap.js:11 broad"},
{(const void*)f13132, "lap.js:14 rise"},
{(const void*)w13224, "nevadasights.js:102 function"},
{(const void*)w13260, "nevadasights.js:146 fossilhall"},
{(const void*)w13301, "nevadalittles.js:22 tent"},
{(const void*)w13391, "nevadalittles.js:135 guardpost"},
{(const void*)w13417, "nevadalittles.js:166 function"},
{(const void*)w13430, "nevadalittles.js:184 gasruin"},
{(const void*)w13467, "nevadacity.js:64 lightvault"},
{(const void*)w13477, "nevadacity.js:82 oldtower"},
{(const void*)w13566, "africaplants.js:35 function"},
{(const void*)w13622, "africalittles.js:37 impala"},
{(const void*)w13709, "africaview.js:10 dam"},
{(const void*)w13841, "africamarket.js:12 function"},
{(const void*)w13937, "asiaview.js:48 stemOf"},
{(const void*)w13994, "asiaview.js:233 street2"},
{(const void*)w14038, "asiaview.js:332 function"},
{(const void*)w14049, "asiaview.js:349 noodles"},
{(const void*)f14205, "asiaplaces.js:241 bunch"},
{(const void*)w14236, "africaplaces.js:27 atlas"},
{(const void*)w14278, "africaplaces.js:158 citygate"},
{(const void*)w14293, "africaplaces.js:174 seaweed"},
{(const void*)w14443, "asiabazaar.js:34 lorry"},
{(const void*)w14479, "asiabazaar.js:80 regions7"},
{(const void*)w14481, "asiabazaar.js:81 function"},
{(const void*)w14574, "floridaview.js:62 function"},
{(const void*)w14612, "floridaview.js:177 function"},
{(const void*)f14727, "floridaview.js:353 mat5"},
{(const void*)w14784, "floridaplaces.js:165 function"},
{(const void*)w14894, "floridaplaces.js:278 function"},
{(const void*)w14925, "floridacity.js:25 r"},
{(const void*)w14964, "florida.js:41 function"},
{(const void*)w15205, "mooncity.js:7 lampDay"},
{(const void*)w15243, "mooncity.js:123 look"},
{(const void*)w15253, "mooncity.js:127 a"},
{(const void*)w15260, "mooncity.js:196 function"},
{(const void*)w15291, "moonlockview.js:15 ribs"},
{(const void*)w15322, "moonlockview.js:118 mixc"},
{(const void*)w15362, "mooncars.js:4 add6"},
{(const void*)w15389, "moonrest.js:7 glowAt"},
{(const void*)w15390, "moonrest.js:9 sacks"},
{(const void*)w15440, "dreamview.js:124 bigdome"},
{(const void*)w15538, "japankit.js:84 function"},
{(const void*)w15594, "japantokyo.js:32 nightTex"},
{(const void*)f15595, "japantokyo.js:32 r4"},
{(const void*)w15777, "japanlittles.js:51 vending"},
{(const void*)w15778, "japanlittles.js:52 jizo"},
{(const void*)w15780, "japanlittles.js:54 busstop"},
{(const void*)w15791, "japanlittles.js:62 function"},
{(const void*)w15797, "japanlittles.js:69 scarecrow"},
{(const void*)w15903, "japanview.js:9 function"},
{(const void*)w15955, "japan.js:91 function"},
{(const void*)w16052, "stamps.js:79 function"},
{(const void*)w16072, "earth.js:15 bedOf"},
{(const void*)w16203, "rails.js:49 bare"},
{(const void*)f16219, "rails.js:76 side8"},
{(const void*)w16239, "sites.js:15 function"},
{(const void*)w16265, "sites.js:45 lorry"},
{(const void*)w16266, "sites.js:47 nose"},
{(const void*)w16306, "sites.js:104 ladder"},
{(const void*)w16311, "sites.js:113 sheet"},
{(const void*)w16351, "sites.js:148 function"},
{(const void*)w16579, "moon.js:112 function"},
{(const void*)w16630, "moon.js:150 function"},
{(const void*)w16744, "moon.js:235 function"},
{(const void*)w16800, "houses.js:6 recolour"},
{(const void*)w16804, "houses.js:8 function"},
{(const void*)w16841, "lineup.js:35 function"},
{(const void*)w17056, "scene.js:221 function"},
{(const void*)w17121, "scene.js:283 function"},
{(const void*)f17143, "scene.js:296 lift6"},
{(const void*)w17209, "scene.js:382 function"},
{(const void*)f17254, "scene.js:456 u"}, {(const void*)w17254, "scene.js:456 u"},
{(const void*)w17296, "sky.js:68 draw"},
{(const void*)w17423, "maker.js:4 from3"},
{(const void*)w17607, "marks.js:11 beside5"},
{(const void*)w17622, "others.js:44 function"},
{(const void*)w17740, "view.js:80 function"},
{(const void*)w17741, "view.js:80 function"},
{(const void*)w17898, "crash.js:1 Wreck"},
{(const void*)w17931, "scene.js:127 scratch"},
{(const void*)w18107, "crash.js:42 outside"},
{(const void*)w18117, "crash.js:84 crush"},
{(const void*)w18148, "ride.js:20 lost"},
{(const void*)w18199, "strip.js:33 wear"},
{(const void*)f18211, "strip.js:58 gate3"},
{(const void*)w18246, "order.js:7 function"},
{(const void*)w18264, "profile.js:13 save"},
{(const void*)f18532, "evening.js:120 cell3"},
{(const void*)g18628, "crowd.js:280 sound"}, {(const void*)w18628, "crowd.js:280 sound"},
{(const void*)w18696, "surroundlife.js:61 function"},
{(const void*)w18740, "surroundlife.js:108 function"},
{(const void*)w18913, "surround.js:79 function"},
{(const void*)w18940, "surround.js:107 function"},
{(const void*)w19119, "station.js:76 function"},
{(const void*)f19199, "station.js:225 make6"},
{(const void*)w19236, "announcer.js:24 function"},
{(const void*)w19250, "announcer.js:44 now"},
{(const void*)f19263, "announcer.js:62 of4"},
{(const void*)w19350, "stage.js:24 setCar"},
{(const void*)w19467, "venue.js:103 stands"},
{(const void*)f19524, "venue.js:164 X"},
{(const void*)w19589, "roaddock.js:23 ask"},
{(const void*)w19607, "roaddock.js:66 past"},
{(const void*)w19797, "tour.js:167 function"},
{(const void*)f19862, "tour.js:308 put7"},
{(const void*)w19895, "jpg.js:48 tint"},
{(const void*)w20093, "builder.js:10 function"},
{(const void*)w20232, "story.js:270 act"},
{(const void*)w20307, "story.js:391 with"},
{(const void*)w20372, "story.js:510 function"},
{(const void*)w20429, "career.js:120 worded"},
{(const void*)w20697, "career.js:576 horn"},
{(const void*)w20741, "career.js:630 dial"},
{(const void*)w20765, "career.js:652 function"},
{(const void*)w20818, "career.js:918 pays"},
{(const void*)w20903, "career.js:1017 function"},
{(const void*)w21037, "careerrun.js:76 hit3"},
{(const void*)w21097, "shoprudy.js:66 function"},
{(const void*)w21123, "shopmarta.js:1 cat"},
{(const void*)w21137, "shopcar.js:33 function"},
{(const void*)w21245, "shopollie.js:5 on5"},
{(const void*)w21343, "shopollie.js:151 handchain"},
{(const void*)w21371, "shopollie.js:183 function"},
{(const void*)w21373, "shopollie.js:183 function"},
{(const void*)w21414, "shophome.js:1 host"},
{(const void*)w21438, "shopdrive.js:4 rng4"},
{(const void*)w21486, "shophome.js:8 function"},
{(const void*)w21641, "shopshed.js:52 function"},
{(const void*)w21707, "shopshed.js:113 play"},
{(const void*)w21731, "shopshed.js:177 function"},
{(const void*)w21988, "shopsound.js:67 silence"},
{(const void*)w22105, "shopview.js:18 sound"},
{(const void*)w22124, "shopview.js:34 function"},
{(const void*)w22217, "shopbig.js:60 function"},
{(const void*)w22242, "shopfilm.js:37 tick"},
{(const void*)w22282, "firstplaces.js:36 live"},
{(const void*)w22498, "tin.js:51 function"},
{(const void*)f22501, "tin.js:54 make6"},
{(const void*)w22582, "lastweek.js:91 shine"},
{(const void*)w22594, "weekcard.js:30 smoke5"},
{(const void*)w22642, "weekcard.js:94 function"},
{(const void*)w22643, "weekcard.js:95 live"},
{(const void*)w22723, "weekcard.js:146 function"},
{(const void*)w22728, "weekcard.js:147 function"},
{(const void*)w22870, "storyart.js:63 back"},
{(const void*)w22940, "storyart.js:106 towerin"},
{(const void*)w22952, "storyart.js:113 bus"},
{(const void*)w22991, "storyart.js:132 function"},
{(const void*)w23053, "storyart.js:168 function"},
{(const void*)w23294, "roadpages.js:27 field"},
{(const void*)w23408, "roadcards.js:83 function"},
{(const void*)w23435, "roadcards.js:107 live"},
{(const void*)w23478, "careerview.js:72 function"},
{(const void*)w23538, "careerview.js:152 function"},
{(const void*)w23572, "careerview.js:192 function"},
{(const void*)w23578, "careerview.js:195 function"},
{(const void*)w23663, "careerview.js:275 plain"},
{(const void*)w23691, "main.js:21 built2"},
{(const void*)g23714, "main.js:86 ask"}, {(const void*)w23714, "main.js:86 ask"},
{(const void*)w23769, "main.js:237 handTo"},
{(const void*)w23811, "main.js:282 nightOf"},
{(const void*)w23838, "main.js:302 function"},
{(const void*)w23869, "main.js:315 function"},
{(const void*)w23966, "main.js:422 function"},
{(const void*)w24029, "main.js:470 display"},
{(const void*)w24031, "main.js:470 sky"},
{(const void*)w24083, "main.js:520 function"},
{(const void*)w24089, "main.js:522 function"},
{(const void*)w24141, "main.js:556 hereFirst"},
{(const void*)w24162, "main.js:583 heatBest"},
{(const void*)w24194, "main.js:620 function"},
{(const void*)w24290, "main.js:809 state"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
