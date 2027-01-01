#include "game.hpp"
// at19 10834
Value f74(double i_9171, double j_9172, double N8_9167, double M7_9168, Value m3_9169) { Globals& G = *now_; 
double a2_9173 = (((i_9171 / N8_9167) * 2.0) * M_PI); double b_9174 = (((j_9172 / M7_9168) - 0.5) * M_PI); double r4_9175 = (truthy(Jmod(j_9172, M7_9168)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9169, Value(3.0)), Value(Jmod(i_9171, N8_9167)), Value(j_9172)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9176 = (std::cos(b_9174) * std::cos(a2_9173)); double z_9177 = (std::cos(b_9174) * std::sin(a2_9173)); double y_9178 = std::sin(b_9174);
return made(SHAPE(7), {listed({Value((num(m3_9169) * (27.0 + ((17.0 * r4_9175) * x_9176)))), Value((107.0 + ((33.0 * y_9178) * (truthy(Jmod(j_9172, M7_9168)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9175) * z_9177)))}), ({ const Value t839[] = {listed({Value(((num(m3_9169) * x_9176) / 15.0)), Value((y_9178 / 35.0)), Value((z_9177 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9177) * (std::fabs(x_9176) + 0.5)) / 1.5)) + ((x_9176 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9178)))})});
}
// edge7 19800
Value f196(Value p_10020, Value o_10016, Value c2_10013) { 
if (!truthy(get(o_10016, NM(212), SITE(1306)))) {
{
(void)({ const Value t2775 = get(o_10016, NM(49), SITE(1307)); set(c2_10013, NM(289), t2775, SITE(1308)); t2775; });
(void)({ const double t2776 = (num(get(o_10016, NM(4), SITE(1309))) * 2.0); set(c2_10013, NM(290), Value(t2776), SITE(1310)); t2776; });
(void)({ const Value t2777 = c2_10013; ({ const Value t2778[] = {p_10020}; invoke(t2777, NM(291), SITE(1311), t2778, uint32_t(1)); }); });
}
}
return undefined;
}
// bow 23413
Value f238(Value p_10313, Value a2_10314, Value b_10315) { 
double t_10316 = (4.0 * std::atan(num(get(b_10315, NM(129), SITE(1618))))); double d_10317 = ({ double t3274 = ({ Value t3272 = get(b_10315, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10314, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10315, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10314, NM(8), SITE(1622)))); })); }); double R6_10318 = ((d_10317 / 2.0) / std::sin((t_10316 / 2.0))); double h4_10319 = ((({ double t3277 = ({ Value t3275 = get(b_10315, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10314, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10315, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10314, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10316 / 2.0)); Value x_10320 = add(get(a2_10314, NM(7), SITE(1627)), Value((R6_10318 * std::cos(h4_10319)))); Value y_10321 = add(get(a2_10314, NM(8), SITE(1628)), Value((R6_10318 * std::sin(h4_10319)))); double s2_10322 = ({ double t3278 = (num(get(a2_10314, NM(8), SITE(1629))) - num(y_10321)); std::atan2(t3278, (num(get(a2_10314, NM(7), SITE(1630))) - num(x_10320))); });
(void)({ const Value t3279 = p_10313; ({ const Value t3280[] = {x_10320, y_10321, Value(std::fabs(R6_10318)), Value(s2_10322), Value((s2_10322 + t_10316)), Value((t_10316 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// f3 23630
Value f263(Value x_10533, Value y_10534, double c2_10530, double d_10531) { 
return listed({Value(({ double t3685 = (num(x_10533) * c2_10530); (t3685 - (num(y_10534) * d_10531)); })), Value(({ double t3686 = (num(x_10533) * d_10531); (t3686 + (num(y_10534) * c2_10530)); }))});
}
// function 23857
Value w279(const Call& c) { (void)c;   const Value b_10649 = c.fn->held_()[0]; const Value c2_10650 = c.fn->held_()[1]; const Value a2_10648 = c.fn->held_()[2]; const double t_10647 = num(c.fn->held_()[3]); const Value d_10651 = c.fn->held_()[4];  Value j_10652 = c[0]; 
return Value((0.5 * ({ double t3871 = ({ double t3867 = ({ double t3863 = (2.0 * num(element(b_10649, j_10652))); (t3863 + (({ Value t3862 = element(c2_10650, j_10652); (num(t3862) - num(element(a2_10648, j_10652))); }) * t_10647)); }); (t3867 + ((({ double t3866 = ({ double t3865 = ({ double t3864 = (2.0 * num(element(a2_10648, j_10652))); (t3864 - (5.0 * num(element(b_10649, j_10652)))); }); (t3865 + (4.0 * num(element(c2_10650, j_10652)))); }); (t3866 - num(element(d_10651, j_10652))); }) * t_10647) * t_10647)); }); (t3871 + (num(({ double t3870 = ({ double t3869 = ({ double t3868 = (3.0 * num(element(b_10649, j_10652))); (t3868 - num(element(a2_10648, j_10652))); }); (t3869 - (3.0 * num(element(c2_10650, j_10652)))); }); add(Value(t3870), element(d_10651, j_10652)); })) * Jpow(t_10647, 3.0))); })));
}
// put7 24072
Value f304(Value q2_10797, Value f3_10798, Value w_10799, Value al_10800, Value base11_10750, Value ctx_10722, Value P15_10739, Value grey2_10761, Value edge7_10755, Value ink2_10741, double u_10748) { Globals& G = *now_; 
if (!truthy(q2_10797)) {
return undefined;
}
if (truthy(f3_10798)) {
{
(void)({ const Value t4324 = base11_10750; set(ctx_10722, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10798; set(ctx_10722, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10722; ({ const Value t4327[] = {q2_10797}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10799)) {
{
(void)f303(w_10799, al_10800, u_10748, ctx_10722, base11_10750);
(void)({ const Value t4328 = (truthy(P15_10739) ? (((equal(q2_10797, G.hat_696) || equal(q2_10797, G.visor_697)) || equal(q2_10797, G.peak_698)) ? grey2_10761 : edge7_10755) : ink2_10741); set(ctx_10722, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10722; ({ const Value t4330[] = {q2_10797}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// crease 24246
Value f322(Value q2_10879, double al_10880, Value lit8_10757, Value ctx_10722, Value lum2_10743, double u_10748, Value base11_10750, Value topL_10753, Value footL_10754, Value fill_10742, Value d_10729) { 
if ((!truthy(q2_10879) || !truthy(lengthOf(lit8_10757, SITE(2602))))) {
return undefined;
}
(void)({ const Value t4577 = TX(371); set(ctx_10722, NM(289), t4577, SITE(2603)); t4577; });
(void)f303(Value(1.0), Value((al_10880 * 0.8)), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4578 = ctx_10722; ({ const Value t4579[] = {q2_10879}; invoke(t4578, NM(291), SITE(2604), t4579, uint32_t(1)); }); });
(void)f320(q2_10879, 0.9, (al_10880 * (less(lum2_10743, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_10757, ctx_10722, u_10748, topL_10753, footL_10754, lum2_10743, fill_10742, d_10729, base11_10750);
return undefined;
}
// rimOf2 24536
Value f334(Value sp_10953, Value m3_10954, Value roll5_10749, Value dir_10731, Value base11_10750, Value ctx_10722, Value o_10727, Value tone3_10740, Value lv_10735, double fin2_10737, Value P15_10739) { Globals& G = *now_; 
double back6_10955 = (num(roll5_10749) * num(dir_10731));
(void)({ const Value t4925 = base11_10750; set(ctx_10722, NM(30), t4925, SITE(2895)); t4925; });
(void)({ const Value t4926 = ctx_10722; invoke(t4926, NM(119), SITE(2896), nullptr, uint32_t(0)); });
(void)({ const Value t4927 = ctx_10722; ({ const Value t4928[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4927, NM(275), SITE(2897), t4928, uint32_t(5)); }); });
(void)({ const Value t4929 = G.VOID_683; set(ctx_10722, NM(27), t4929, SITE(2898)); t4929; });
(void)({ const Value t4930 = ctx_10722; invoke(t4930, NM(204), SITE(2899), nullptr, uint32_t(0)); });
if (({ Value t4931 = get(o_10727, NM(382), SITE(2900)); !equal(t4931, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t4933 = ({ const Value t4932[] = {TX(406)}; call(tone3_10740, undefined, t4932, uint32_t(1)); }); set(ctx_10722, NM(289), t4933, SITE(2901)); t4933; });
(void)({ const double t4934 = 0.12; set(ctx_10722, NM(290), Value(t4934), SITE(2902)); t4934; });
(void)({ const Value t4935 = ctx_10722; invoke(t4935, NM(119), SITE(2903), nullptr, uint32_t(0)); });
(void)({ const Value t4936 = ctx_10722; ({ const Value t4937[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU6_678)}; invoke(t4936, NM(275), SITE(2904), t4937, uint32_t(5)); }); });
(void)({ const Value t4938 = ctx_10722; invoke(t4938, NM(291), SITE(2905), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_10953, NM(343), SITE(2906)))) {
{
double C7_10957 = (({ Value t4939 = element(get(get(sp_10953, NM(343), SITE(2907)), NM(438), SITE(2908)), 0.0); (num(t4939) * G.TAU6_678); }) / 360.0);
(void)({ const Value t4941 = ({ const Value t4940[] = {TX(407)}; call(tone3_10740, undefined, t4940, uint32_t(1)); }); set(ctx_10722, NM(27), t4941, SITE(2909)); t4941; });
(void)({ const Value t4942 = ctx_10722; invoke(t4942, NM(119), SITE(2910), nullptr, uint32_t(0)); });
(void)({ const Value t4943 = ctx_10722; ({ const Value t4944[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t4943, NM(275), SITE(2911), t4944, uint32_t(5)); }); });
(void)({ const Value t4945 = ctx_10722; invoke(t4945, NM(204), SITE(2912), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4946 = get(o_10727, NM(233), SITE(2913)); !truthy(t4946) ? t4946 : get(ctx_10722, NM(436), SITE(2914)); }))) {
{
(void)({ const Value t4947 = f330((back6_10955 + 0.7), 0.12, ctx_10722); set(ctx_10722, NM(27), t4947, SITE(2915)); t4947; });
(void)({ const Value t4948 = ctx_10722; invoke(t4948, NM(204), SITE(2916), nullptr, uint32_t(0)); });
}
}
if (equal(lv_10735, Value(2.0))) {
{
(void)({ const Value t4950 = ({ const Value t4949[] = {TX(408)}; call(tone3_10740, undefined, t4949, uint32_t(1)); }); set(ctx_10722, NM(27), t4950, SITE(2917)); t4950; });
(void)({ const Value t4951 = ctx_10722; invoke(t4951, NM(119), SITE(2918), nullptr, uint32_t(0)); });
{ double k2_10959 = 0.0;
for (; (k2_10959 < 72.0); (k2_10959 = (k2_10959 + 1.0))) {
{
Value R6_10960 = ({ Value t4953 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t4953, Jmod(k2_10959, 4.0)); }); double t_10961 = (({ double t4954 = k2_10959; (t4954 * G.TAU6_678); }) / 72.0);
(void)({ const Value t4955 = ctx_10722; ({ const Value t4956[] = {Value(((num(R6_10960) * std::cos(t_10961)) + 0.009)), Value((num(R6_10960) * std::sin(t_10961)))}; invoke(t4955, NM(326), SITE(2919), t4956, uint32_t(2)); }); });
(void)({ const Value t4957 = ctx_10722; ({ const Value t4958[] = {Value((num(R6_10960) * std::cos(t_10961))), Value((num(R6_10960) * std::sin(t_10961))), Value(0.009), Value(0.0), Value(G.TAU6_678)}; invoke(t4957, NM(275), SITE(2920), t4958, uint32_t(5)); }); });
}
} }
(void)({ const double t4959 = (num(base11_10750) * fin2_10737); set(ctx_10722, NM(30), Value(t4959), SITE(2921)); t4959; });
(void)({ const Value t4960 = ctx_10722; invoke(t4960, NM(204), SITE(2922), nullptr, uint32_t(0)); });
(void)({ const Value t4961 = base11_10750; set(ctx_10722, NM(30), t4961, SITE(2923)); t4961; });
}
}
(void)({ const Value t4963 = ({ const Value t4962[] = {TX(409)}; call(tone3_10740, undefined, t4962, uint32_t(1)); }); set(ctx_10722, NM(27), t4963, SITE(2924)); t4963; });
(void)({ const Value t4964 = ctx_10722; invoke(t4964, NM(119), SITE(2925), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = ctx_10722; ({ const Value t4966[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t4965, NM(275), SITE(2926), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = ctx_10722; invoke(t4967, NM(204), SITE(2927), nullptr, uint32_t(0)); });
(void)({ const Value t4968 = ctx_10722; invoke(t4968, NM(35), SITE(2928), nullptr, uint32_t(0)); });
(void)({ const Value t4969 = ctx_10722; ({ const Value t4970[] = {Value(((back6_10955 + (less(dir_10731, Value(0.0), 0) ? 0.0 : 0.0)) + C7_10957))}; invoke(t4969, NM(279), SITE(2929), t4970, uint32_t(1)); }); });
(void)({ const Value t4971 = TX(241); set(ctx_10722, NM(325), t4971, SITE(2930)); t4971; });

(void)({ const Value t4972 = TX(225); set(ctx_10722, NM(303), t4972, SITE(2931)); t4972; });
(void)f335(0.5, 0.775, 0.74, TX(315), MISSING, ctx_10722, tone3_10740, base11_10750);
(void)f335(0.6, 0.755, 0.71, ({ const Value t4973[] = {get(P15_10739, NM(392), SITE(2932)), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4973, uint32_t(3)); }), MISSING, ctx_10722, tone3_10740, base11_10750);
(void)f335(0.515, 0.755, 0.56, get(P15_10739, NM(392), SITE(2933)), MISSING, ctx_10722, tone3_10740, base11_10750);
(void)f335(0.7, 0.755, 0.53, ({ const Value t4974[] = {get(P15_10739, NM(392), SITE(2934)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4974, uint32_t(3)); }), MISSING, ctx_10722, tone3_10740, base11_10750);
(void)f335(0.515, 0.56, 0.53, ({ const Value t4975[] = {get(P15_10739, NM(392), SITE(2935)), TX(365), Value(0.42)}; call(G.mix4_712, undefined, t4975, uint32_t(3)); }), MISSING, ctx_10722, tone3_10740, base11_10750);
if (equal(lv_10735, Value(2.0))) {
{
for (Walk t4976(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t4976.next();) { Value e_10967 = t4976.now();
{
(void)({ const Value t4977 = ctx_10722; invoke(t4977, NM(119), SITE(2936), nullptr, uint32_t(0)); });
(void)({ const Value t4978 = ctx_10722; ({ const Value t4979[] = {Value((0.6 * std::cos(num(e_10967)))), Value((0.6 * std::sin(num(e_10967)))), Value(0.062), Value(0.0), Value(G.TAU6_678)}; invoke(t4978, NM(275), SITE(2937), t4979, uint32_t(5)); }); });
(void)({ const Value t4982 = ({ const Value t4980[] = {({ const Value t4981[] = {get(P15_10739, NM(392), SITE(2938)), TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4981, uint32_t(3)); })}; call(tone3_10740, undefined, t4980, uint32_t(1)); }); set(ctx_10722, NM(27), t4982, SITE(2939)); t4982; });
(void)({ const double t4983 = ((num(base11_10750) * fin2_10737) * 0.8); set(ctx_10722, NM(30), Value(t4983), SITE(2940)); t4983; });
(void)({ const Value t4984 = ctx_10722; invoke(t4984, NM(204), SITE(2941), nullptr, uint32_t(0)); });
(void)({ const Value t4985 = ctx_10722; invoke(t4985, NM(119), SITE(2942), nullptr, uint32_t(0)); });
(void)({ const Value t4986 = ctx_10722; ({ const Value t4987[] = {Value((0.608 * std::cos(num(e_10967)))), Value((0.608 * std::sin(num(e_10967)))), Value(0.046), Value(0.0), Value(G.TAU6_678)}; invoke(t4986, NM(275), SITE(2943), t4987, uint32_t(5)); }); });
(void)({ const Value t4990 = ({ const Value t4988[] = {({ const Value t4989[] = {get(P15_10739, NM(392), SITE(2944)), TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4989, uint32_t(3)); })}; call(tone3_10740, undefined, t4988, uint32_t(1)); }); set(ctx_10722, NM(27), t4990, SITE(2945)); t4990; });
(void)({ const Value t4991 = ctx_10722; invoke(t4991, NM(204), SITE(2946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4993 = ({ const Value t4992[] = {TX(315)}; call(tone3_10740, undefined, t4992, uint32_t(1)); }); set(ctx_10722, NM(27), t4993, SITE(2947)); t4993; });
for (Walk t4994(listed({Value((-0.63)), Value(0.63)})); t4994.next();) { Value e_10968 = t4994.now();
{
(void)({ const Value t4995 = ctx_10722; invoke(t4995, NM(119), SITE(2948), nullptr, uint32_t(0)); });
(void)({ const Value t4996 = ctx_10722; ({ const Value t4997[] = {Value((0.68 * std::cos(num(e_10968)))), Value((0.68 * std::sin(num(e_10968)))), Value(0.024), Value(0.0), Value(G.TAU6_678)}; invoke(t4996, NM(275), SITE(2949), t4997, uint32_t(5)); }); });
(void)({ const Value t4998 = ctx_10722; invoke(t4998, NM(204), SITE(2950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4999 = base11_10750; set(ctx_10722, NM(30), t4999, SITE(2951)); t4999; });
(void)({ const Value t5000 = ctx_10722; invoke(t5000, NM(40), SITE(2952), nullptr, uint32_t(0)); });
(void)({ const Value t5001 = TX(225); set(ctx_10722, NM(325), t5001, SITE(2953)); t5001; });
}
} else {
if (truthy(({ const Value t5002 = element(sp_10953, 3.0); truthy(t5002) ? t5002 : element(sp_10953, 4.0); }))) {
{
(void)({ const Value t5004 = ({ const Value t5003[] = {TX(410)}; call(tone3_10740, undefined, t5003, uint32_t(1)); }); set(ctx_10722, NM(27), t5004, SITE(2954)); t5004; });
(void)({ const Value t5005 = ctx_10722; invoke(t5005, NM(119), SITE(2955), nullptr, uint32_t(0)); });
(void)({ const Value t5006 = ctx_10722; ({ const Value t5007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t5006, NM(275), SITE(2956), t5007, uint32_t(5)); }); });
(void)({ const Value t5008 = ctx_10722; invoke(t5008, NM(204), SITE(2957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t5009 = get(o_10727, NM(233), SITE(2958)); !truthy(t5009) ? t5009 : get(ctx_10722, NM(436), SITE(2959)); }))) {
{
(void)({ const Value t5010 = f330((back6_10955 + 0.7), 0.8, ctx_10722); set(ctx_10722, NM(27), t5010, SITE(2960)); t5010; });
(void)({ const Value t5011 = ctx_10722; invoke(t5011, NM(204), SITE(2961), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5013 = ({ const Value t5012[] = {TX(411)}; call(tone3_10740, undefined, t5012, uint32_t(1)); }); set(ctx_10722, NM(27), t5013, SITE(2962)); t5013; });
(void)({ const Value t5014 = ctx_10722; invoke(t5014, NM(119), SITE(2963), nullptr, uint32_t(0)); });
(void)({ const Value t5015 = ctx_10722; ({ const Value t5016[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t5015, NM(275), SITE(2964), t5016, uint32_t(5)); }); });
(void)({ const Value t5017 = ctx_10722; invoke(t5017, NM(204), SITE(2965), nullptr, uint32_t(0)); });
(void)({ const Value t5018 = ctx_10722; invoke(t5018, NM(35), SITE(2966), nullptr, uint32_t(0)); });
(void)({ const Value t5019 = ctx_10722; ({ const Value t5020[] = {Value(back6_10955)}; invoke(t5019, NM(279), SITE(2967), t5020, uint32_t(1)); }); });
(void)({ const Value t5022 = ({ const Value t5021[] = {get(P15_10739, NM(392), SITE(2968))}; call(tone3_10740, undefined, t5021, uint32_t(1)); }); set(ctx_10722, NM(289), t5022, SITE(2969)); t5022; });
(void)({ const Value t5023 = TX(241); set(ctx_10722, NM(325), t5023, SITE(2970)); t5023; });
(void)({ const double t5024 = 0.24; set(ctx_10722, NM(290), Value(t5024), SITE(2971)); t5024; });
(void)({ const Value t5025 = ctx_10722; invoke(t5025, NM(119), SITE(2972), nullptr, uint32_t(0)); });
(void)({ const Value t5026 = ctx_10722; ({ const Value t5027[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t5026, NM(275), SITE(2973), t5027, uint32_t(5)); }); });
(void)({ const Value t5028 = ctx_10722; invoke(t5028, NM(291), SITE(2974), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = ctx_10722; invoke(t5029, NM(40), SITE(2975), nullptr, uint32_t(0)); });
(void)({ const Value t5030 = TX(225); set(ctx_10722, NM(325), t5030, SITE(2976)); t5030; });
}
}
}
}
Value g_10956 = ({ const Value t5031 = ctx_10722; ({ const Value t5032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t5031, NM(44), SITE(2977), t5032, uint32_t(6)); }); });
(void)({ const Value t5033 = g_10956; ({ const Value t5034[] = {Value(0.0), ({ const Value t5035[] = {({ const Value t5036[] = {m3_10954, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5036, uint32_t(3)); })}; call(tone3_10740, undefined, t5035, uint32_t(1)); })}; invoke(t5033, NM(45), SITE(2978), t5034, uint32_t(2)); }); });
(void)({ const Value t5037 = g_10956; ({ const Value t5038[] = {Value(0.35), ({ const Value t5039[] = {m3_10954}; call(tone3_10740, undefined, t5039, uint32_t(1)); })}; invoke(t5037, NM(45), SITE(2979), t5038, uint32_t(2)); }); });
(void)({ const Value t5040 = g_10956; ({ const Value t5041[] = {Value(0.82), ({ const Value t5042[] = {({ const Value t5043[] = {m3_10954, TX(365), Value(0.18)}; call(G.mix4_712, undefined, t5043, uint32_t(3)); })}; call(tone3_10740, undefined, t5042, uint32_t(1)); })}; invoke(t5040, NM(45), SITE(2980), t5041, uint32_t(2)); }); });
(void)({ const Value t5044 = g_10956; ({ const Value t5045[] = {Value(0.93), ({ const Value t5046[] = {({ const Value t5047[] = {m3_10954, TX(309), Value(0.28)}; call(G.mix4_712, undefined, t5047, uint32_t(3)); })}; call(tone3_10740, undefined, t5046, uint32_t(1)); })}; invoke(t5044, NM(45), SITE(2981), t5045, uint32_t(2)); }); });
(void)({ const Value t5048 = g_10956; ({ const Value t5049[] = {Value(1.0), ({ const Value t5050[] = {({ const Value t5051[] = {m3_10954, TX(365), Value(0.4)}; call(G.mix4_712, undefined, t5051, uint32_t(3)); })}; call(tone3_10740, undefined, t5050, uint32_t(1)); })}; invoke(t5048, NM(45), SITE(2982), t5049, uint32_t(2)); }); });
if (truthy(element(sp_10953, 4.0))) {
{
(void)({ const Value t5052 = g_10956; set(ctx_10722, NM(289), t5052, SITE(2983)); t5052; });
(void)({ const Value t5053 = TX(241); set(ctx_10722, NM(325), t5053, SITE(2984)); t5053; });
(void)({ const Value t5054 = element(sp_10953, 4.0); set(ctx_10722, NM(290), t5054, SITE(2985)); t5054; });
(void)({ const Value t5055 = ctx_10722; ({ const Value t5056[] = {element(sp_10953, 0.0)}; invoke(t5055, NM(291), SITE(2986), t5056, uint32_t(1)); }); });
(void)({ const double t5057 = 0.11; set(ctx_10722, NM(290), Value(t5057), SITE(2987)); t5057; });
(void)({ const Value t5058 = ctx_10722; invoke(t5058, NM(119), SITE(2988), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = ctx_10722; ({ const Value t5060[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU6_678)}; invoke(t5059, NM(275), SITE(2989), t5060, uint32_t(5)); }); });
(void)({ const Value t5061 = ctx_10722; invoke(t5061, NM(291), SITE(2990), nullptr, uint32_t(0)); });
(void)({ const Value t5062 = TX(225); set(ctx_10722, NM(325), t5062, SITE(2991)); t5062; });
(void)({ const Value t5065 = ({ const Value t5063[] = {({ const Value t5064[] = {m3_10954, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5064, uint32_t(3)); })}; call(tone3_10740, undefined, t5063, uint32_t(1)); }); set(ctx_10722, NM(27), t5065, SITE(2992)); t5065; });
(void)({ const Value t5066 = ctx_10722; invoke(t5066, NM(119), SITE(2993), nullptr, uint32_t(0)); });
(void)({ const Value t5067 = ctx_10722; ({ const Value t5068[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU6_678)}; invoke(t5067, NM(275), SITE(2994), t5068, uint32_t(5)); }); });
(void)({ const Value t5069 = ctx_10722; invoke(t5069, NM(204), SITE(2995), nullptr, uint32_t(0)); });
(void)({ const Value t5072 = ({ const Value t5070[] = {({ const Value t5071[] = {m3_10954, TX(365), Value(0.7)}; call(G.mix4_712, undefined, t5071, uint32_t(3)); })}; call(tone3_10740, undefined, t5070, uint32_t(1)); }); set(ctx_10722, NM(27), t5072, SITE(2996)); t5072; });
(void)({ const Value t5073 = ctx_10722; invoke(t5073, NM(119), SITE(2997), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ctx_10722; ({ const Value t5075[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU6_678)}; invoke(t5074, NM(275), SITE(2998), t5075, uint32_t(5)); }); });
(void)({ const Value t5076 = ctx_10722; invoke(t5076, NM(204), SITE(2999), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5077 = g_10956; set(ctx_10722, NM(27), t5077, SITE(3000)); t5077; });
if (truthy(element(sp_10953, 3.0))) {
{
(void)({ const Value t5078 = ctx_10722; ({ const Value t5079[] = {element(sp_10953, 3.0), TX(194)}; invoke(t5078, NM(204), SITE(3001), t5079, uint32_t(2)); }); });
if (truthy(({ const Value t5080 = get(o_10727, NM(233), SITE(3002)); !truthy(t5080) ? t5080 : get(ctx_10722, NM(436), SITE(3003)); }))) {
{
(void)({ const Value t5081 = ctx_10722; invoke(t5081, NM(35), SITE(3004), nullptr, uint32_t(0)); });
(void)({ const Value t5082 = ctx_10722; invoke(t5082, NM(119), SITE(3005), nullptr, uint32_t(0)); });
(void)({ const Value t5083 = ctx_10722; ({ const Value t5084[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5083, NM(275), SITE(3006), t5084, uint32_t(5)); }); });
double hub2_10969 = (truthy(get(sp_10953, NM(343), SITE(3007))) ? 0.1 : 0.3);
(void)({ const Value t5085 = ctx_10722; ({ const Value t5086[] = {Value(hub2_10969), Value(0.0)}; invoke(t5085, NM(326), SITE(3008), t5086, uint32_t(2)); }); });
(void)({ const Value t5087 = ctx_10722; ({ const Value t5088[] = {Value(0.0), Value(0.0), Value(hub2_10969), Value(0.0), Value(G.TAU6_678)}; invoke(t5087, NM(275), SITE(3009), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = ctx_10722; ({ const Value t5090[] = {TX(194)}; invoke(t5089, NM(121), SITE(3010), t5090, uint32_t(1)); }); });
(void)({ const Value t5093 = f330(back6_10955, ({ Value t5092 = ({ const Value t5091[] = {m3_10954}; call(G.lumOf_722, undefined, t5091, uint32_t(1)); }); (num(t5092) * (truthy(get(sp_10953, NM(343), SITE(3011))) ? 0.6 : 1.0)); }), ctx_10722); set(ctx_10722, NM(27), t5093, SITE(3012)); t5093; });
(void)({ const Value t5094 = ctx_10722; ({ const Value t5095[] = {element(sp_10953, 3.0), TX(194)}; invoke(t5094, NM(204), SITE(3013), t5095, uint32_t(2)); }); });
(void)({ const Value t5096 = ctx_10722; invoke(t5096, NM(40), SITE(3014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_10953, NM(343), SITE(3015)))) {
{
Value S44_10970 = get(sp_10953, NM(343), SITE(3016)); Value up6_10972 = listed({Value(std::sin(back6_10955)), Value(std::cos(back6_10955))});
if (equal(lv_10735, Value(2.0))) {
{
(void)({ const Value t5097 = ctx_10722; invoke(t5097, NM(35), SITE(3017), nullptr, uint32_t(0)); });
(void)({ const Value t5098 = ctx_10722; ({ const Value t5099[] = {element(sp_10953, 3.0), TX(194)}; invoke(t5098, NM(121), SITE(3018), t5099, uint32_t(2)); }); });
(void)({ const Value t5102 = ({ const Value t5100[] = {({ const Value t5101[] = {m3_10954, TX(365), Value(0.62)}; call(G.mix4_712, undefined, t5101, uint32_t(3)); })}; call(tone3_10740, undefined, t5100, uint32_t(1)); }); set(ctx_10722, NM(289), t5102, SITE(3019)); t5102; });
for (Walk t5103(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t5103.next();) { const Value t5104 = listOf(t5103.now()); Value w_10985 = element(t5104, 0.0); Value v_10986 = element(t5104, 1.0);
{
(void)({ const Value t5105 = w_10985; set(ctx_10722, NM(290), t5105, SITE(3020)); t5105; });
(void)({ const double t5106 = ((num(base11_10750) * fin2_10737) * num(v_10986)); set(ctx_10722, NM(30), Value(t5106), SITE(3021)); t5106; });
(void)({ const Value t5107 = ctx_10722; ({ const Value t5108[] = {element(sp_10953, 0.0)}; invoke(t5107, NM(291), SITE(3022), t5108, uint32_t(1)); }); });
}
}
(void)({ const double t5109 = (num(base11_10750) * fin2_10737); set(ctx_10722, NM(30), Value(t5109), SITE(3023)); t5109; });
for (Walk t5110(listed({listed({Value(0.91), Value(0.04), TX(412), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(413), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(309), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(413), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(309), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(412), Value(0.6)})})); t5110.next();) { const Value t5111 = listOf(t5110.now()); Value R7_10987 = element(t5111, 0.0); Value w_10988 = element(t5111, 1.0); Value h4_10989 = element(t5111, 2.0); Value v_10990 = element(t5111, 3.0);
{
(void)({ const Value t5112 = ctx_10722; invoke(t5112, NM(119), SITE(3024), nullptr, uint32_t(0)); });
{ double k2_10991 = 0.0;
for (; (k2_10991 < 5.0); (k2_10991 = (k2_10991 + 1.0))) {
{
double t_10992 = ({ double t5115 = ((G.TAU6_678 / 4.0) - (back6_10955 * 0.0)); (t5115 + (({ double t5114 = k2_10991; (t5114 * G.TAU6_678); }) / 5.0)); }); double e_10993 = 0.0;
(void)({ const Value t5116 = ctx_10722; ({ const Value t5117[] = {Value((num(R7_10987) * std::cos((t_10992 + e_10993)))), Value((num(R7_10987) * std::sin((t_10992 + e_10993))))}; invoke(t5116, NM(326), SITE(3025), t5117, uint32_t(2)); }); });
(void)({ const Value t5118 = ctx_10722; ({ const Value t5119[] = {Value(0.0), Value(0.0), R7_10987, Value((t_10992 + e_10993)), Value(((t_10992 + (G.TAU6_678 / 5.0)) - e_10993))}; invoke(t5118, NM(275), SITE(3026), t5119, uint32_t(5)); }); });
}
} }
(void)({ const Value t5121 = ({ const Value t5120[] = {h4_10989}; call(tone3_10740, undefined, t5120, uint32_t(1)); }); set(ctx_10722, NM(289), t5121, SITE(3027)); t5121; });
(void)({ const Value t5122 = w_10988; set(ctx_10722, NM(290), t5122, SITE(3028)); t5122; });
(void)({ const Value t5123 = TX(241); set(ctx_10722, NM(325), t5123, SITE(3029)); t5123; });
(void)({ const double t5124 = ((num(base11_10750) * fin2_10737) * num(v_10990)); set(ctx_10722, NM(30), Value(t5124), SITE(3030)); t5124; });
(void)({ const Value t5125 = ctx_10722; invoke(t5125, NM(291), SITE(3031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5126 = TX(225); set(ctx_10722, NM(325), t5126, SITE(3032)); t5126; });
(void)({ const Value t5127 = ctx_10722; invoke(t5127, NM(40), SITE(3033), nullptr, uint32_t(0)); });
(void)({ const double t5128 = (num(base11_10750) * fin2_10737); set(ctx_10722, NM(30), Value(t5128), SITE(3034)); t5128; });
(void)({ const Value t5129 = g_10956; set(ctx_10722, NM(27), t5129, SITE(3035)); t5129; });
(void)({ const Value t5130 = ctx_10722; ({ const Value t5131[] = {get(S44_10970, NM(340), SITE(3036))}; invoke(t5130, NM(204), SITE(3037), t5131, uint32_t(1)); }); });
if (truthy(get(ctx_10722, NM(436), SITE(3038)))) {
{
(void)({ const Value t5133 = f330(back6_10955, (num(({ const Value t5132[] = {m3_10954}; call(G.lumOf_722, undefined, t5132, uint32_t(1)); })) * 0.6), ctx_10722); set(ctx_10722, NM(27), t5133, SITE(3039)); t5133; });
(void)({ const Value t5134 = ctx_10722; ({ const Value t5135[] = {get(S44_10970, NM(340), SITE(3040))}; invoke(t5134, NM(204), SITE(3041), t5135, uint32_t(1)); }); });
}
}
(void)({ const double t5136 = 0.012; set(ctx_10722, NM(290), Value(t5136), SITE(3042)); t5136; });
(void)({ const Value t5139 = ({ const Value t5137[] = {({ const Value t5138[] = {m3_10954, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t5138, uint32_t(3)); })}; call(tone3_10740, undefined, t5137, uint32_t(1)); }); set(ctx_10722, NM(289), t5139, SITE(3043)); t5139; });
(void)({ const double t5140 = ((num(base11_10750) * fin2_10737) * 0.6); set(ctx_10722, NM(30), Value(t5140), SITE(3044)); t5140; });
(void)({ const Value t5141 = ctx_10722; ({ const Value t5142[] = {get(S44_10970, NM(342), SITE(3045))}; invoke(t5141, NM(291), SITE(3046), t5142, uint32_t(1)); }); });
for (Walk t5143(listed({listed({Value(0.042), TX(309), Value(0.2)}), listed({Value(0.013), TX(309), Value(0.55)})})); t5143.next();) { const Value t5144 = listOf(t5143.now()); Value w_10994 = element(t5144, 0.0); Value h4_10995 = element(t5144, 1.0); Value v_10996 = element(t5144, 2.0);
{
(void)({ const Value t5145 = w_10994; set(ctx_10722, NM(290), t5145, SITE(3047)); t5145; });
(void)({ const Value t5147 = ({ const Value t5146[] = {h4_10995}; call(tone3_10740, undefined, t5146, uint32_t(1)); }); set(ctx_10722, NM(289), t5147, SITE(3048)); t5147; });
(void)({ const double t5148 = ((num(base11_10750) * fin2_10737) * num(v_10996)); set(ctx_10722, NM(30), Value(t5148), SITE(3049)); t5148; });
(void)({ const Value t5149 = ctx_10722; ({ const Value t5150[] = {get(S44_10970, NM(341), SITE(3050))}; invoke(t5149, NM(291), SITE(3051), t5150, uint32_t(1)); }); });
}
}
(void)({ const Value t5152 = ({ const Value t5151[] = {TX(413)}; call(tone3_10740, undefined, t5151, uint32_t(1)); }); set(ctx_10722, NM(289), t5152, SITE(3052)); t5152; });
(void)({ const double t5153 = 0.036; set(ctx_10722, NM(290), Value(t5153), SITE(3053)); t5153; });
(void)({ const double t5154 = ((num(base11_10750) * fin2_10737) * 0.3); set(ctx_10722, NM(30), Value(t5154), SITE(3054)); t5154; });
(void)({ const Value t5155 = ctx_10722; invoke(t5155, NM(119), SITE(3055), nullptr, uint32_t(0)); });
{ double k2_10997 = 0.0;
for (; (k2_10997 < 5.0); (k2_10997 = (k2_10997 + 1.0))) {
{
double t_10998 = ({ double t5158 = (G.TAU6_678 / 4.0); (t5158 + (({ double t5157 = k2_10997; (t5157 * G.TAU6_678); }) / 5.0)); });
(void)({ const Value t5159 = ctx_10722; ({ const Value t5160[] = {Value((0.36 * std::cos(t_10998))), Value((0.36 * std::sin(t_10998)))}; invoke(t5159, NM(326), SITE(3056), t5160, uint32_t(2)); }); });
(void)({ const Value t5161 = ctx_10722; ({ const Value t5162[] = {Value((0.21 * std::cos(t_10998))), Value((0.21 * std::sin(t_10998)))}; invoke(t5161, NM(276), SITE(3057), t5162, uint32_t(2)); }); });
}
} }
(void)({ const Value t5163 = ctx_10722; invoke(t5163, NM(291), SITE(3058), nullptr, uint32_t(0)); });
}
}
const Value t5164 = listOf(get(S44_10970, NM(439), SITE(3059))); Value N8_10973 = element(t5164, 0.0); Value R6_10974 = element(t5164, 1.0); Value size3_10975 = element(t5164, 2.0); Value from4_10976 = element(t5164, 3.0);
(void)({ const double t5165 = (num(base11_10750) * (equal(lv_10735, Value(2.0)) ? fin2_10737 : 0.6)); set(ctx_10722, NM(30), Value(t5165), SITE(3060)); t5165; });
{ double k2_10999 = 0.0;
for (; less(Value(k2_10999), N8_10973, 0); (k2_10999 = (k2_10999 + 1.0))) {
{
double t_11000 = (({ Value t5167 = add(from4_10976, Value(((k2_10999 * 360.0) / num(N8_10973)))); (num(t5167) * G.TAU6_678); }) / 360.0); double x2_11001 = ((num(R6_10974) / 100.0) * std::cos(t_11000)); double y2_11002 = ((num(R6_10974) / 100.0) * std::sin(t_11000)); double z_11003 = (num(size3_10975) / 100.0);
(void)({ const Value t5168 = ctx_10722; invoke(t5168, NM(119), SITE(3061), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = ctx_10722; ({ const Value t5170[] = {Value(x2_11001), Value(y2_11002), Value((z_11003 * 1.25)), Value(0.0), Value(G.TAU6_678)}; invoke(t5169, NM(275), SITE(3062), t5170, uint32_t(5)); }); });
(void)({ const Value t5172 = ({ const Value t5171[] = {TX(414)}; call(tone3_10740, undefined, t5171, uint32_t(1)); }); set(ctx_10722, NM(27), t5172, SITE(3063)); t5172; });
(void)({ const Value t5173 = ctx_10722; invoke(t5173, NM(204), SITE(3064), nullptr, uint32_t(0)); });
(void)({ const Value t5174 = ctx_10722; invoke(t5174, NM(119), SITE(3065), nullptr, uint32_t(0)); });
(void)({ const Value t5175 = ctx_10722; ({ const Value t5176[] = {Value(x2_11001), Value(y2_11002), Value((z_11003 * 0.86)), Value(0.0), Value(G.TAU6_678)}; invoke(t5175, NM(275), SITE(3066), t5176, uint32_t(5)); }); });
(void)({ const Value t5179 = ({ double t5177 = (x2_11001 + ((num(element(up6_10972, 0.0)) * z_11003) * 0.3)); double t5178 = (y2_11002 + ((num(element(up6_10972, 1.0)) * z_11003) * 0.3)); f336(t5177, t5178, z_11003, listed({listed({Value(0.0), TX(415)}), listed({Value(0.55), TX(416)}), listed({Value(1.0), TX(417)})}), ctx_10722, tone3_10740); }); set(ctx_10722, NM(27), t5179, SITE(3067)); t5179; });
(void)({ const Value t5180 = ctx_10722; invoke(t5180, NM(204), SITE(3068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5181 = base11_10750; set(ctx_10722, NM(30), t5181, SITE(3069)); t5181; });
double c2_10977 = (num(element(get(S44_10970, NM(440), SITE(3070)), 0.0)) / 100.0);
(void)({ const Value t5182 = ctx_10722; invoke(t5182, NM(119), SITE(3071), nullptr, uint32_t(0)); });
(void)({ const Value t5183 = ctx_10722; ({ const Value t5184[] = {Value(0.0), Value(0.0), Value((c2_10977 * 1.12)), Value(0.0), Value(G.TAU6_678)}; invoke(t5183, NM(275), SITE(3072), t5184, uint32_t(5)); }); });
(void)({ const Value t5187 = ({ const Value t5185[] = {({ const Value t5186[] = {m3_10954, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t5186, uint32_t(3)); })}; call(tone3_10740, undefined, t5185, uint32_t(1)); }); set(ctx_10722, NM(27), t5187, SITE(3073)); t5187; });
(void)({ const Value t5188 = ctx_10722; invoke(t5188, NM(204), SITE(3074), nullptr, uint32_t(0)); });
(void)({ const Value t5189 = ctx_10722; invoke(t5189, NM(119), SITE(3075), nullptr, uint32_t(0)); });
(void)({ const Value t5190 = ctx_10722; ({ const Value t5191[] = {Value(0.0), Value(0.0), Value(c2_10977), Value(0.0), Value(G.TAU6_678)}; invoke(t5190, NM(275), SITE(3076), t5191, uint32_t(5)); }); });
(void)({ const Value t5196 = ({ double t5194 = ((num(element(up6_10972, 0.0)) * c2_10977) * 0.4); double t5195 = ((num(element(up6_10972, 1.0)) * c2_10977) * 0.4); f336(t5194, t5195, (c2_10977 * 1.5), listed({listed({Value(0.0), ({ const Value t5192[] = {element(get(S44_10970, NM(440), SITE(3077)), 1.0), TX(309), Value(0.25)}; call(G.mix4_712, undefined, t5192, uint32_t(3)); })}), listed({Value(0.6), element(get(S44_10970, NM(440), SITE(3078)), 1.0)}), listed({Value(1.0), ({ const Value t5193[] = {element(get(S44_10970, NM(440), SITE(3079)), 1.0), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5193, uint32_t(3)); })})}), ctx_10722, tone3_10740); }); set(ctx_10722, NM(27), t5196, SITE(3080)); t5196; });
(void)({ const Value t5197 = ctx_10722; invoke(t5197, NM(204), SITE(3081), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t5198 = ctx_10722; invoke(t5198, NM(119), SITE(3082), nullptr, uint32_t(0)); });
(void)({ const Value t5199 = ctx_10722; ({ const Value t5200[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5199, NM(275), SITE(3083), t5200, uint32_t(5)); }); });
(void)({ const Value t5201 = ctx_10722; invoke(t5201, NM(204), SITE(3084), nullptr, uint32_t(0)); });
if (less(element(sp_10953, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t5202 = G.VOID_683; set(ctx_10722, NM(27), t5202, SITE(3085)); t5202; });
(void)({ const Value t5203 = ctx_10722; ({ const Value t5204[] = {element(sp_10953, 0.0)}; invoke(t5203, NM(204), SITE(3086), t5204, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// still13 24774
Value f339(Value f3_11015, Value ctx_10722, double turn8_11007) { 
(void)({ const Value t5268 = ctx_10722; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10722; ({ const Value t5270[] = {Value(turn8_11007)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11015, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10722; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// function 39515
Value w466(const Call& c) { (void)c;   const Value t_11825 = c.fn->held_()[0]; const Value o_11821 = c.fn->held_()[1]; const Value m3_11822 = c.fn->held_()[2]; const Value q2_11823 = c.fn->held_()[3]; const Value z_11824 = c.fn->held_()[4];  Value i_11826 = c[0]; 
return Value(({ double t6662 = ({ double t6660 = ({ double t6657 = ({ double t6654 = Jpow((1.0 - num(t_11825)), 3.0); (t6654 * num(element(o_11821, i_11826))); }); (t6657 + ({ double t6656 = ({ double t6655 = (3.0 * num(t_11825)); (t6655 * Jpow((1.0 - num(t_11825)), 2.0)); }); (t6656 * num(element(m3_11822, i_11826))); })); }); (t6660 + ({ double t6659 = ({ double t6658 = ((3.0 * num(t_11825)) * num(t_11825)); (t6658 * (1.0 - num(t_11825))); }); (t6659 * num(element(q2_11823, i_11826))); })); }); (t6662 + ({ double t6661 = Jpow(num(t_11825), 3.0); (t6661 * num(element(z_11824, i_11826))); })); }));
}
// function 48825
Value w702(const Call& c) { (void)c;   Box* top3_13515 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13713 = c[0]; 
return Value(({ Value t10593 = get(q2_13713, NM(7), SITE(6566)); less(t10593, top3_13515->v, 0); }));
}
// function 48904
Value w717(const Call& c) { (void)c;   const Value high4_13533 = c.fn->held_()[0]; const double y_13763 = num(c.fn->held_()[1]); const Value humps_13531 = c.fn->held_()[2]; const double m3_13522 = num(c.fn->held_()[3]); const Value X_13520 = c.fn->held_()[4]; const Value E2_13528 = c.fn->held_()[5]; const Value H7_13526 = c.fn->held_()[6]; const Value G22_13527 = c.fn->held_()[7];  Value u_13765 = c[0]; 
return Value(std::fabs(num(element(f684(add(Value(y_13763), u_13765), humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527), 1.0))));
}
// houses 49600
Value f841(Value c2_14301, Value q2_14302, Value T6_14303, Value k_14304) { Globals& G = *now_; 
if (truthy(({ const Value t11329 = ({ const Value t11328 = ({ const Value t11327 = ({ const Value t11326 = get(q2_14302, NM(162), SITE(7179)); truthy(t11326) ? t11326 : get(q2_14302, NM(795), SITE(7180)); }); truthy(t11327) ? t11327 : get(q2_14302, NM(294), SITE(7181)); }); truthy(t11328) ? t11328 : Value(isIn(k_14304, G.RIDER_1570)); }); truthy(t11329) ? t11329 : Value(equal(k_14304, TX(651))); }))) {
return undefined;
}
Value sill3_14305 = ({ const Value t11331 = ({ const Value t11330 = get(q2_14302, NM(796), SITE(7182)); truthy(t11330) ? t11330 : element(G.SILL_1552, k_14304); }); truthy(t11331) ? t11331 : Value(0.0); });
(void)({ const Value t11333 = ({ const Value t11332[] = {TX(451)}; call(T6_14303, undefined, t11332, uint32_t(1)); }); set(c2_14301, NM(27), t11333, SITE(7183)); t11333; });
(void)({ const Value t11334 = c2_14301; invoke(t11334, NM(119), SITE(7184), nullptr, uint32_t(0)); });
for (Walk t11335(get(q2_14302, NM(4), SITE(7185))); t11335.next();) { const Value t11336 = listOf(t11335.now()); Value x_14306 = element(t11336, 0.0); Value r4_14307 = element(t11336, 1.0);
{
Value R6_14308 = add(r4_14307, ({ const Value t11337 = get(q2_14302, NM(797), SITE(7186)); !t11337.none() ? t11337 : Value(0.13); })); Value y_14309 = add(r4_14307, Value(0.03)); double u_14310 = std::asin(num(({ const Value t11338[] = {Value(0.9), Value((num(({ const Value t11339[] = {Value(0.0), Value((num(sill3_14305) - num(y_14309)))}; call(G.max_1536, undefined, t11339, uint32_t(2)); })) / num(R6_14308)))}; call(G.min_1535, undefined, t11338, uint32_t(2)); })));
(void)({ const Value t11340 = c2_14301; ({ const Value t11341[] = {add(x_14306, Value((num(R6_14308) * num(({ const Value t11342[] = {Value(u_14310)}; call(G.cos_1540, undefined, t11342, uint32_t(1)); }))))), add(y_14309, Value((num(R6_14308) * num(({ const Value t11343[] = {Value(u_14310)}; call(G.sin_1539, undefined, t11343, uint32_t(1)); })))))}; invoke(t11340, NM(326), SITE(7187), t11341, uint32_t(2)); }); });
(void)({ const Value t11344 = c2_14301; ({ const Value t11345[] = {x_14306, y_14309, R6_14308, Value(u_14310), Value((M_PI - u_14310))}; invoke(t11344, NM(275), SITE(7188), t11345, uint32_t(5)); }); });
(void)({ const Value t11346 = c2_14301; invoke(t11346, NM(277), SITE(7189), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11347 = sill3_14305; !truthy(t11347) ? t11347 : Value(equal(lengthOf(get(q2_14302, NM(4), SITE(7190)), SITE(7191)), Value(2.0))); }))) {
{
const Value t11348 = listOf(get(q2_14302, NM(4), SITE(7192))); Value a2_14311 = element(t11348, 0.0); Value b_14312 = element(t11348, 1.0);
(void)({ const Value t11349 = c2_14301; ({ const Value t11350[] = {element(a2_14311, 0.0), Value((num(sill3_14305) - 0.06)), Value(({ Value t11351 = element(b_14312, 0.0); (num(t11351) - num(element(a2_14311, 0.0))); })), Value(0.16)}; invoke(t11349, NM(120), SITE(7193), t11350, uint32_t(4)); }); });
}
}
(void)({ const Value t11352 = c2_14301; invoke(t11352, NM(204), SITE(7194), nullptr, uint32_t(0)); });
return undefined;
}
// X 55593
Value f908(double i_14916, Value x02_14877, double SP_14878) { 
return add(x02_14877, Value((i_14916 * SP_14878)));
}
// caps 56836
Value f936(Value l2_15225, double more8_15226, double least_15227, Value c2_15162) { Globals& G = *now_; 
(void)({ const Value t13417 = c2_15162; invoke(t13417, NM(119), SITE(8760), nullptr, uint32_t(0)); });
for (Walk t13418(l2_15225); t13418.next();) { const Value t13419 = listOf(t13418.now()); Value p_15228 = element(t13419, 0.0); Value T6_15229 = element(t13419, 1.0);
{
double r4_15230 = (num(({ const Value t13420[] = {add(T6_15229, Value(more8_15226)), Value(least_15227)}; call(G.max3_1845, undefined, t13420, uint32_t(2)); })) / 2.0);
{ double i_15231 = 0.0;
for (; ({ double t13423 = i_15231; less(Value(t13423), ({ const Value t13422[] = {Value(1.0), Value((num(lengthOf(p_15228, SITE(8761))) - 1.0))}; call(G.max3_1845, undefined, t13422, uint32_t(2)); }), 0); }); (i_15231 = (i_15231 + 1.0))) {
{
const Value t13424 = listOf(element(p_15228, i_15231)); Value x02_15232 = element(t13424, 0.0); Value y02_15233 = element(t13424, 1.0); const Value t13426 = listOf(({ const Value t13425 = element(p_15228, (i_15231 + 1.0)); truthy(t13425) ? t13425 : element(p_15228, i_15231); })); Value x12_15234 = element(t13426, 0.0); Value y12_15235 = element(t13426, 1.0); double t2_15236 = ({ double t13427 = (num(y12_15235) - num(y02_15233)); std::atan2(t13427, (num(x12_15234) - num(x02_15232))); });
(void)({ const Value t13428 = c2_15162; ({ const Value t13429[] = {add(x12_15234, Value((r4_15230 * num(({ const Value t13430[] = {Value(t2_15236)}; call(G.sin3_1842, undefined, t13430, uint32_t(1)); }))))), Value((num(y12_15235) - (r4_15230 * num(({ const Value t13431[] = {Value(t2_15236)}; call(G.cos2_1843, undefined, t13431, uint32_t(1)); })))))}; invoke(t13428, NM(326), SITE(8762), t13429, uint32_t(2)); }); });
(void)({ const Value t13432 = c2_15162; ({ const Value t13433[] = {x12_15234, y12_15235, Value(r4_15230), Value((t2_15236 - (num(G.PI3_1847) / 2.0))), Value((t2_15236 + (num(G.PI3_1847) / 2.0)))}; invoke(t13432, NM(275), SITE(8763), t13433, uint32_t(5)); }); });
(void)({ const Value t13434 = c2_15162; ({ const Value t13435[] = {x02_15232, y02_15233, Value(r4_15230), Value((t2_15236 + (num(G.PI3_1847) / 2.0))), Value((t2_15236 + (num(G.PI3_1847) * 1.5)))}; invoke(t13434, NM(275), SITE(8764), t13435, uint32_t(5)); }); });
(void)({ const Value t13436 = c2_15162; invoke(t13436, NM(277), SITE(8765), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// ticket 57545
Value w1026(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t14129 = (num(y_15339) - 0.02); f963(x_15338, Value(t14129), 0.08, 0.13, ({ const Value t14128[] = {TX(860)}; call(tint4_15330, undefined, t14128, uint32_t(1)); }), undefined, area6_15333); });
}
// tail4 58159
Value f1072(Value q2_15425, Value R6_15474, bool step5_15433, double ph_15459, Value T6_15432, Value id_15431, bool fine2_15434, Value itch_15451, Value o_15424, double tilt2_15469, double m3_15428, Value base11_15442, Box* c2_15419, Value pat_15443, Value other2_15444, Value al_15457, Value line10_15438, double lw_15437, bool near15_15435) { Globals& G = *now_; 
Value t_15606 = get(q2_15425, NM(394), SITE(9476)); Value p_15607 = ({ Arr* t14912 = array(1); spread(t14912, get(t_15606, NM(124), SITE(9477))); const Value t14912r = call(R6_15474, undefined, t14912->a, uint32_t(t14912->n)); keep(t14912); t14912r; });
const Value t14913 = listOf(get(t_15606, NM(550), SITE(9478))); Value dx_15608 = element(t14913, 0.0); Value dy_15609 = element(t14913, 1.0);
double sw_15610 = ({ double t14920 = (step5_15433 ? (0.12 * num(({ const Value t14914[] = {Value((ph_15459 * G.TAU17_1863))}; call(G.sin4_1864, undefined, t14914, uint32_t(1)); }))) : 0.0); (t14920 + (truthy(get(t_15606, NM(1015), SITE(9481))) ? (0.3 * num(({ const Value t14915[] = {add(Value((num(T6_15432) * 1.6)), id_15431)}; call(G.sin4_1864, undefined, t14915, uint32_t(1)); }))) : (fine2_15434 ? (({ Value t14919 = ({ const Value t14916[] = {T6_15432, id_15431, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1903, undefined, t14916, uint32_t(8)); }); (num(t14919) * num(({ const Value t14917[] = {Value((num(T6_15432) * (truthy(({ const Value t14918 = get(t_15606, NM(1014), SITE(9479)); truthy(t14918) ? t14918 : get(t_15606, NM(283), SITE(9480)); })) ? 5.0 : 9.0)))}; call(G.sin4_1864, undefined, t14917, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_15611 = (truthy(({ const Value t14924 = ({ const Value t14923 = get(q2_15425, NM(1016), SITE(9483)); !truthy(t14923) ? t14923 : Value(!step5_15433); }); !truthy(t14924) ? t14924 : Value(!truthy(itch_15451)); })) ? (num(({ const Value t14921[] = {Value((num(({ const Value t14922 = get(o_15424, NM(983), SITE(9482)); truthy(t14922) ? t14922 : Value(0.0); })) * 1.7))}; call(G.sin4_1864, undefined, t14921, uint32_t(1)); })) * 0.16) : 0.0); double a2_15612 = (sw_15610 + wagd_15611); Value l_15613 = ({ const Value t14925[] = {dx_15608, dy_15609}; call(G.hypot3_1871, undefined, t14925, uint32_t(2)); }); Value b_15614 = ({ Value t14927 = add(add(({ const Value t14926[] = {dy_15609, dx_15608}; call(G.atan2_1870, undefined, t14926, uint32_t(2)); }), Value(a2_15612)), Value((tilt2_15469 * 0.6))); add(t14927, Value((truthy(get(o_15424, NM(991), SITE(9484))) ? (-0.5) : 0.0))); }); Value ex_15615 = ({ Value t14929 = element(p_15607, 0.0); add(t14929, Value((num(({ const Value t14928[] = {b_15614}; call(G.cos3_1865, undefined, t14928, uint32_t(1)); })) * num(l_15613)))); }); Value ey_15616 = ({ const Value t14930[] = {Value(0.03), ({ Value t14932 = element(p_15607, 1.0); add(t14932, Value((num(({ const Value t14931[] = {b_15614}; call(G.sin4_1864, undefined, t14931, uint32_t(1)); })) * num(l_15613)))); })}; call(G.max4_1867, undefined, t14930, uint32_t(2)); }); double mx_15617 = ({ Value t14934 = ({ Value t14933 = element(p_15607, 0.0); add(t14933, Value((num(dx_15608) * 0.5))); }); (num(t14934) - (less(dy_15609, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_15618 = ({ Value t14936 = ({ Value t14935 = element(p_15607, 1.0); add(t14935, Value((num(dy_15609) * 0.5))); }); add(t14936, Value((less(dy_15609, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_15619 = ({ const Value t14937[] = {get(t_15606, NM(4), SITE(9485)), Value((0.7 / m3_15428))}; call(G.max4_1867, undefined, t14937, uint32_t(2)); });
(void)({ const Value t14938 = base11_15442; set(c2_15419->v, NM(289), t14938, SITE(9486)); t14938; });
(void)({ const Value t14939 = base11_15442; set(c2_15419->v, NM(27), t14939, SITE(9487)); t14939; });
if (truthy(({ const Value t14942 = ({ const Value t14941 = ({ const Value t14940 = get(t_15606, NM(157), SITE(9488)); truthy(t14940) ? t14940 : get(t_15606, NM(283), SITE(9489)); }); truthy(t14941) ? t14941 : get(t_15606, NM(1003), SITE(9490)); }); truthy(t14942) ? t14942 : get(t_15606, NM(145), SITE(9491)); }))) {
{
Value n3_15620 = listed({Value((-(num(ey_15616) - num(element(p_15607, 1.0))))), Value((num(ex_15615) - num(element(p_15607, 0.0))))}); Value d_15621 = ({ const Value t14944 = ({ Arr* t14943 = array(1); spread(t14943, n3_15620); const Value t14943r = call(G.hypot3_1871, undefined, t14943->a, uint32_t(t14943->n)); keep(t14943); t14943r; }); truthy(t14944) ? t14944 : Value(1.0); }); double u_15622 = ((num(element(n3_15620, 0.0)) / num(d_15621)) * num(w_15619)); double v_15623 = ((num(element(n3_15620, 1.0)) / num(d_15621)) * num(w_15619));
(void)({ const Value t14945 = c2_15419->v; invoke(t14945, NM(119), SITE(9492), nullptr, uint32_t(0)); });
(void)({ const Value t14946 = c2_15419->v; ({ const Value t14947[] = {add(element(p_15607, 0.0), Value(0.06)), element(p_15607, 1.0)}; invoke(t14946, NM(326), SITE(9493), t14947, uint32_t(2)); }); });
(void)({ const Value t14948 = c2_15419->v; ({ const Value t14949[] = {Value((mx_15617 + (u_15622 * 1.5))), add(my_15618, Value((v_15623 * 1.5))), ex_15615, ey_15616}; invoke(t14948, NM(327), SITE(9494), t14949, uint32_t(4)); }); });
(void)({ const Value t14950 = c2_15419->v; ({ const Value t14951[] = {Value((mx_15617 - (u_15622 * 1.5))), Value((num(my_15618) - (v_15623 * 1.5))), add(element(p_15607, 0.0), Value(0.05)), Value((num(element(p_15607, 1.0)) - 0.05))}; invoke(t14950, NM(327), SITE(9495), t14951, uint32_t(4)); }); });
(void)({ const Value t14952 = c2_15419->v; invoke(t14952, NM(277), SITE(9496), nullptr, uint32_t(0)); });
(void)({ Value t14955 = c2_15419->v; ({ const Value t14954 = (truthy(get(t_15606, NM(283), SITE(9497))) ? (equal(pat_15443, TX(920)) ? other2_15444 : ({ const Value t14953[] = {base11_15442, TX(900), Value((equal(pat_15443, TX(905)) ? 0.2 : 0.6))}; call(G.blend3_1878, undefined, t14953, uint32_t(3)); })) : base11_15442); set(t14955, NM(27), t14954, SITE(9498)); t14954; }); });
if (fine2_15434) {
{
(void)({ Value t14957 = c2_15419->v; ({ const double t14956 = (num(al_15457) * 0.55); set(t14957, NM(30), Value(t14956), SITE(9499)); t14956; }); });
(void)({ const Value t14958 = line10_15438; set(c2_15419->v, NM(289), t14958, SITE(9500)); t14958; });
(void)({ const double t14959 = (lw_15437 * 2.0); set(c2_15419->v, NM(290), Value(t14959), SITE(9501)); t14959; });
(void)({ const Value t14960 = c2_15419->v; invoke(t14960, NM(291), SITE(9502), nullptr, uint32_t(0)); });
(void)({ const Value t14961 = al_15457; set(c2_15419->v, NM(30), t14961, SITE(9503)); t14961; });
}
}
(void)({ const Value t14962 = c2_15419->v; invoke(t14962, NM(204), SITE(9504), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14963 = get(t_15606, NM(278), SITE(9505)); !truthy(t14963) ? t14963 : Value(fine2_15434); }))) {
{
(void)({ const Value t14964 = c2_15419->v; invoke(t14964, NM(35), SITE(9506), nullptr, uint32_t(0)); });
(void)({ const Value t14965 = c2_15419->v; invoke(t14965, NM(121), SITE(9507), nullptr, uint32_t(0)); });
(void)({ const Value t14966 = c2_15419->v; invoke(t14966, NM(119), SITE(9508), nullptr, uint32_t(0)); });
(void)({ const Value t14967 = c2_15419->v; ({ const Value t14968[] = {ex_15615, ey_15616, Value((num(l_15613) * 0.3)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14967, NM(275), SITE(9509), t14968, uint32_t(5)); }); });
(void)({ Value t14972 = c2_15419->v; ({ const Value t14971 = (truthy(get(o_15424, NM(168), SITE(9513))) ? ({ const Value t14969 = o_15424; ({ const Value t14970[] = {get(t_15606, NM(278), SITE(9510))}; invoke(t14969, NM(168), SITE(9511), t14970, uint32_t(1)); }); }) : get(t_15606, NM(278), SITE(9512))); set(t14972, NM(27), t14971, SITE(9514)); t14971; }); });
(void)({ const Value t14973 = c2_15419->v; invoke(t14973, NM(204), SITE(9515), nullptr, uint32_t(0)); });
(void)({ const Value t14974 = c2_15419->v; invoke(t14974, NM(40), SITE(9516), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14975 = get(t_15606, NM(541), SITE(9517)); !truthy(t14975) ? t14975 : Value(fine2_15434); }))) {
{
(void)({ const Value t14976 = c2_15419->v; invoke(t14976, NM(35), SITE(9518), nullptr, uint32_t(0)); });
(void)({ const Value t14977 = c2_15419->v; invoke(t14977, NM(121), SITE(9519), nullptr, uint32_t(0)); });
(void)({ Value t14980 = c2_15419->v; ({ const Value t14979 = ({ const Value t14978[] = {base11_15442, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t14978, uint32_t(3)); }); set(t14980, NM(289), t14979, SITE(9520)); t14979; }); });
(void)({ Value t14982 = c2_15419->v; ({ const double t14981 = (num(l_15613) * 0.09); set(t14982, NM(290), Value(t14981), SITE(9521)); t14981; }); });
{ double i_15624 = 1.0;
for (; (i_15624 < 6.0); (i_15624 = (i_15624 + 1.0))) {
{
double f3_15625 = (i_15624 / 5.4); Value X_15626 = ({ const Value t14984[] = {element(p_15607, 0.0), ex_15615, Value(f3_15625)}; call(G.mix3_265, undefined, t14984, uint32_t(3)); }); Value Y_15627 = ({ const Value t14985[] = {element(p_15607, 1.0), ey_15616, Value(f3_15625)}; call(G.mix3_265, undefined, t14985, uint32_t(3)); });
(void)({ const Value t14986 = c2_15419->v; invoke(t14986, NM(119), SITE(9522), nullptr, uint32_t(0)); });
(void)({ const Value t14987 = c2_15419->v; ({ const Value t14988[] = {add(X_15626, Value((u_15622 * 2.4))), add(Y_15627, Value((v_15623 * 2.4)))}; invoke(t14987, NM(326), SITE(9523), t14988, uint32_t(2)); }); });
(void)({ const Value t14989 = c2_15419->v; ({ const Value t14990[] = {Value((num(X_15626) - (u_15622 * 2.4))), Value((num(Y_15627) - (v_15623 * 2.4)))}; invoke(t14989, NM(276), SITE(9524), t14990, uint32_t(2)); }); });
(void)({ const Value t14991 = c2_15419->v; invoke(t14991, NM(291), SITE(9525), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t14992 = c2_15419->v; invoke(t14992, NM(40), SITE(9526), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15606, NM(48), SITE(9527)))) {
{
(void)({ const Value t14993 = c2_15419->v; invoke(t14993, NM(119), SITE(9528), nullptr, uint32_t(0)); });
(void)({ const Value t14994 = c2_15419->v; ({ const Value t14995[] = {add(element(p_15607, 0.0), Value(0.06)), add(element(p_15607, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t14994, NM(275), SITE(9529), t14995, uint32_t(5)); }); });
(void)({ Value t14997 = c2_15419->v; ({ const double t14996 = (num(w_15619) * 1.6); set(t14997, NM(290), Value(t14996), SITE(9530)); t14996; }); });
(void)({ const Value t14998 = c2_15419->v; invoke(t14998, NM(291), SITE(9531), nullptr, uint32_t(0)); });
if (near15_15435) {
{
(void)({ const Value t14999 = c2_15419->v; invoke(t14999, NM(119), SITE(9532), nullptr, uint32_t(0)); });
(void)({ const Value t15000 = c2_15419->v; ({ const Value t15001[] = {add(element(p_15607, 0.0), Value(0.06)), add(element(p_15607, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t15000, NM(275), SITE(9533), t15001, uint32_t(5)); }); });
(void)({ const Value t15002 = other2_15444; set(c2_15419->v, NM(289), t15002, SITE(9534)); t15002; });
(void)({ Value t15004 = c2_15419->v; ({ const double t15003 = (num(w_15619) * 0.6); set(t15004, NM(290), Value(t15003), SITE(9535)); t15003; }); });
(void)({ const Value t15005 = c2_15419->v; invoke(t15005, NM(291), SITE(9536), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15606, NM(1017), SITE(9537)))) {
{
(void)({ const Value t15006 = c2_15419->v; invoke(t15006, NM(119), SITE(9538), nullptr, uint32_t(0)); });
(void)({ const Value t15007 = c2_15419->v; ({ const Value t15008[] = {add(element(p_15607, 0.0), Value(0.03)), element(p_15607, 1.0)}; invoke(t15007, NM(326), SITE(9539), t15008, uint32_t(2)); }); });
(void)({ const Value t15009 = c2_15419->v; ({ const Value t15010[] = {Value((num(element(p_15607, 0.0)) - 0.16)), add(element(p_15607, 1.0), Value(0.02)), Value((num(element(p_15607, 0.0)) - 0.13)), add(element(p_15607, 1.0), Value(0.16)), Value((num(element(p_15607, 0.0)) - 0.06)), add(element(p_15607, 1.0), Value(0.1))}; invoke(t15009, NM(338), SITE(9540), t15010, uint32_t(6)); }); });
(void)({ const Value t15011 = c2_15419->v; ({ const Value t15012[] = {Value((num(element(p_15607, 0.0)) - 0.02)), add(element(p_15607, 1.0), Value(0.04)), Value((num(element(p_15607, 0.0)) - 0.12)), Value((num(element(p_15607, 1.0)) - 0.02)), Value((num(element(p_15607, 0.0)) - 0.17)), add(add(element(p_15607, 1.0), Value(0.05)), Value((0.03 * a2_15612)))}; invoke(t15011, NM(338), SITE(9541), t15012, uint32_t(6)); }); });
(void)({ const Value t15013 = w_15619; set(c2_15419->v, NM(290), t15013, SITE(9542)); t15013; });
(void)({ const Value t15014 = c2_15419->v; invoke(t15014, NM(291), SITE(9543), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15015 = c2_15419->v; invoke(t15015, NM(119), SITE(9544), nullptr, uint32_t(0)); });
(void)({ const Value t15016 = c2_15419->v; ({ const Value t15017[] = {add(element(p_15607, 0.0), Value(0.04)), Value((num(element(p_15607, 1.0)) - 0.01))}; invoke(t15016, NM(326), SITE(9545), t15017, uint32_t(2)); }); });
(void)({ const Value t15018 = c2_15419->v; ({ const Value t15019[] = {Value(mx_15617), my_15618, ex_15615, ey_15616}; invoke(t15018, NM(327), SITE(9546), t15019, uint32_t(4)); }); });
(void)({ Value t15021 = c2_15419->v; ({ const double t15020 = (num(w_15619) * 1.7); set(t15021, NM(290), Value(t15020), SITE(9547)); t15020; }); });
(void)({ const Value t15022 = c2_15419->v; invoke(t15022, NM(291), SITE(9548), nullptr, uint32_t(0)); });
if (truthy(get(t_15606, NM(1014), SITE(9549)))) {
{
(void)({ const Value t15023 = c2_15419->v; invoke(t15023, NM(119), SITE(9550), nullptr, uint32_t(0)); });
(void)({ const Value t15024 = c2_15419->v; ({ const Value t15025[] = {ex_15615, Value((num(ey_15616) - (num(get(t_15606, NM(1014), SITE(9551))) * 0.6))), Value((num(get(t_15606, NM(1014), SITE(9552))) * 0.7)), Value((num(get(t_15606, NM(1014), SITE(9553))) * 1.7)), Value((a2_15612 * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15024, NM(324), SITE(9554), t15025, uint32_t(7)); }); });
(void)({ Value t15028 = c2_15419->v; ({ const Value t15027 = ({ const Value t15026[] = {base11_15442, TX(939), Value(0.5)}; call(G.blend3_1878, undefined, t15026, uint32_t(3)); }); set(t15028, NM(27), t15027, SITE(9555)); t15027; }); });
(void)({ const Value t15029 = c2_15419->v; invoke(t15029, NM(204), SITE(9556), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_15606, NM(1018), SITE(9557)))) {
{
(void)({ const Value t15030 = c2_15419->v; invoke(t15030, NM(119), SITE(9558), nullptr, uint32_t(0)); });
(void)({ const Value t15031 = c2_15419->v; ({ const Value t15032[] = {ex_15615, ey_15616, get(t_15606, NM(1018), SITE(9559)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15031, NM(275), SITE(9560), t15032, uint32_t(5)); }); });
(void)({ const Value t15033 = c2_15419->v; invoke(t15033, NM(204), SITE(9561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15035 = ({ const Value t15034 = get(t_15606, NM(1015), SITE(9562)); !truthy(t15034) ? t15034 : get(t_15606, NM(278), SITE(9563)); }); !truthy(t15035) ? t15035 : Value(fine2_15434); }))) {
{
(void)({ const Value t15036 = c2_15419->v; invoke(t15036, NM(119), SITE(9564), nullptr, uint32_t(0)); });
(void)({ const Value t15037 = c2_15419->v; ({ const Value t15038[] = {ex_15615, ey_15616, Value((num(w_15619) * 0.9)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15037, NM(275), SITE(9565), t15038, uint32_t(5)); }); });
(void)({ Value t15040 = c2_15419->v; ({ const Value t15039 = get(t_15606, NM(278), SITE(9566)); set(t15040, NM(27), t15039, SITE(9567)); t15039; }); });
(void)({ const Value t15041 = c2_15419->v; invoke(t15041, NM(204), SITE(9568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R6 59118
Value f1104(Value u_15871, Value v_15872, Value bx4_15811, Value ct_15820, Value st6_15821, double by3_15818) { 
return listed({Value(({ Value t16302 = add(bx4_15811, Value((num(u_15871) * num(ct_15820)))); (num(t16302) - (num(v_15872) * num(st6_15821))); })), Value(({ double t16303 = (by3_15818 + (num(u_15871) * num(st6_15821))); (t16303 + (num(v_15872) * num(ct_15820))); }))});
}
// function 59797
Value w1127(const Call& c) { (void)c;   Box* c2_15989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16004 = c.fn->held_()[1]; Box* A3_16024 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_15996 = c.fn->held_()[3]; const Value f3_16068 = c.fn->held_()[4];  Value g_16069 = c[0]; 
Value k_16070 = c2_15989->v;
(void)(A3_16024->v = (equal(g_16069, c2_15989->v) ? al_16004 : Value(1.0)));
(void)(c2_15989->v = g_16069);
(void)({ const Value t16936 = K2_15996; ({ const Value t16937[] = {g_16069}; invoke(t16936, NM(220), SITE(10721), t16937, uint32_t(1)); }); });
(void)call(f3_16068, undefined, nullptr, uint32_t(0));
(void)(c2_15989->v = k_16070);
(void)({ const Value t16938 = K2_15996; ({ const Value t16939[] = {k_16070}; invoke(t16938, NM(220), SITE(10722), t16939, uint32_t(1)); }); });
return undefined;
}
// function 60767
Value w1157(const Call& c) { (void)c;     Value q2_16359 = c[0]; Value i_16360 = c[1]; 
return (equal(i_16360, Value(2.0)) ? f1151(q2_16359, false) : q2_16359);
}
// function 63293
Value w1275(const Call& c) { (void)c;   const Value near15_17058 = c.fn->held_()[0]; const Value i_17043 = c.fn->held_()[1];  Value X_17089 = c[0]; 
return add(f1267(X_17089, i_17043), Value(0.25));
}
// table2 63529
Value f1314(Value B14_17271, Value look7_17272, Value P15_17273, Value x_17274, Value r4_17275) { 
Value w_17276 = ({ const Value t20007[] = {get(look7_17272, NM(53), SITE(12737))}; call(P15_17273, undefined, t20007, uint32_t(1)); }); Value leg3_17277 = ({ const Value t20008[] = {({ const Value t20009 = get(look7_17272, NM(53), SITE(12738)); ({ const Value t20010[] = {Value(function(w1315, "", 1, {}, 2))}; invoke(t20009, NM(16), SITE(12739), t20010, uint32_t(1)); }); })}; call(P15_17273, undefined, t20008, uint32_t(1)); });
for (Walk t20011(listed({Value((-1.0)), Value(1.0)})); t20011.next();) { Value q2_17279 = t20011.now();
{
(void)({ const Value t20012 = B14_17271; ({ const Value t20013[] = {Value((num(add(x_17274, Value((num(q2_17279) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_17276}; invoke(t20012, NM(120), SITE(12740), t20013, uint32_t(5)); }); });
(void)({ const Value t20014 = B14_17271; ({ const Value t20015[] = {Value((num(add(x_17274, Value((num(q2_17279) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_17277, Value(false)}; invoke(t20014, NM(120), SITE(12741), t20015, uint32_t(6)); }); });
(void)({ const Value t20016 = B14_17271; ({ const Value t20017[] = {add(add(x_17274, Value((num(q2_17279) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_17277, Value(false)}; invoke(t20016, NM(120), SITE(12742), t20017, uint32_t(6)); }); });
}
}
(void)({ const Value t20018 = B14_17271; ({ const Value t20019[] = {Value((num(x_17274) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_17276}; invoke(t20018, NM(120), SITE(12743), t20019, uint32_t(5)); }); });
(void)({ const Value t20020 = B14_17271; ({ const Value t20021[] = {Value((num(x_17274) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_17277, Value(false)}; invoke(t20020, NM(120), SITE(12744), t20021, uint32_t(6)); }); });
(void)({ const Value t20022 = B14_17271; ({ const Value t20023[] = {add(x_17274, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_17277, Value(false)}; invoke(t20022, NM(120), SITE(12745), t20023, uint32_t(6)); }); });
(void)({ r4_17275; undefined; });
return undefined;
}
// shade4 63541
Value f1316(Value B14_17280, Value look7_17281, Value P15_17282, Value x_17283, double front7_17284) { Globals& G = *now_; 
for (Walk t20024((truthy(front7_17284) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20024.next();) { Value q2_17285 = t20024.now();
(void)({ const Value t20025 = B14_17280; ({ const Value t20026[] = {Value((num(add(x_17283, q2_17285)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20027[] = {({ const Value t20028 = get(look7_17281, NM(53), SITE(12746)); ({ const Value t20029[] = {Value(function(w1317, "", 1, {}, 2))}; invoke(t20028, NM(16), SITE(12747), t20029, uint32_t(1)); }); })}; call(P15_17282, undefined, t20027, uint32_t(1)); })}; invoke(t20025, NM(120), SITE(12748), t20026, uint32_t(5)); }); });
}
if (!truthy(front7_17284)) {
return undefined;
}
(void)({ const Value t20030[] = {B14_17280, ({ Obj* t20031 = object(2); copyInto(t20031, look7_17281); t20031->put(NM(83), get(look7_17281, NM(239), SITE(12749))); Value{t20031}; }), P15_17282, Value((num(x_17283) - 1.8)), add(x_17283, Value(1.8)), Value(2.4), Value((equal(get(look7_17281, NM(239), SITE(12750)), TX(1112)) ? 1.05 : 0.7))}; call(G.lid4_2123, undefined, t20030, uint32_t(7)); });
return undefined;
}
// function 64473
Value w1433(const Call& c) { (void)c;   const Value cloth4_17560 = c.fn->held_()[0];  Value S45_17563 = c[0]; 
return ({ Obj* t21738 = object(12); copyInto(t21738, ({ const Value t21739 = S45_17563; ({ const Value t21740[] = {TX(1119)}; invoke(t21739, NM(425), SITE(13786), t21740, uint32_t(1)); }); })); t21738->put(NM(460), cloth4_17560); t21738->put(NM(258), cloth4_17560); t21738->put(NM(151), Value(1.0)); t21738->put(NM(900), Value(1.0)); t21738->put(NM(297), Value(0.0)); t21738->put(NM(506), Value(0.0)); t21738->put(NM(507), Value(0.0)); t21738->put(NM(466), Value(0.0)); t21738->put(NM(462), Value(0.0)); t21738->put(NM(286), Value(0.0)); t21738->put(NM(273), TX(1481)); Value{t21738}; });
}
// function 64814
static Sleeper g1497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17329 = c.fn->held_()[0]; Value S44_17693 = c[0]; 
Value a2_17694 = ({ const Value t22467 = S44_17693; ({ const Value t22468[] = {({ const Value t22469 = S44_17693; ({ const Value t22470[] = {TX(1126), ({ Obj* t22471 = object(2); copyInto(t22471, CREW_17329); t22471->put(NM(890), ({ 0.0; undefined; })); Value{t22471}; })}; invoke(t22469, NM(425), SITE(14300), t22470, uint32_t(2)); }); }), TX(78)}; invoke(t22467, NM(1129), SITE(14301), t22468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22472 = a2_17694; ({ const Value t22473[] = {get(S44_17693, NM(7), SITE(14302)), get(S44_17693, NM(493), SITE(14303)), made(SHAPE(281), {Value(true)})}; invoke(t22472, NM(1127), SITE(14304), t22473, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22474 = a2_17694; ({ const Value t22475[] = {TX(1364), Value(1.7)}; invoke(t22474, NM(1131), SITE(14305), t22475, uint32_t(2)); }); })});
(void)({ const Value t22476 = S44_17693; ({ const Value t22477[] = {TX(1153), Value((-24.0)), a2_17694, Value(0.6)}; invoke(t22476, NM(1113), SITE(14306), t22477, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22478 = a2_17694; ({ const Value t22479[] = {TX(1138), ({ const Value t22480 = S44_17693; ({ const Value t22481[] = {Value(5.0), Value(8.0)}; invoke(t22480, NM(126), SITE(14307), t22481, uint32_t(2)); }); }), made(SHAPE(181), {TX(1227)})}; invoke(t22478, NM(1131), SITE(14308), t22479, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22482 = a2_17694; ({ const Value t22483[] = {TX(925), Value(1.6)}; invoke(t22482, NM(1131), SITE(14309), t22483, uint32_t(2)); }); })});
if (truthy(({ const Value t22484 = S44_17693; ({ const Value t22485[] = {Value(0.5)}; invoke(t22484, NM(124), SITE(14310), t22485, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22486 = a2_17694; ({ const Value t22487[] = {TX(1375), Value(3.0), made(SHAPE(181), {TX(1139)})}; invoke(t22486, NM(1131), SITE(14311), t22487, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22488 = a2_17694; ({ const Value t22489[] = {TX(1364), Value(1.7)}; invoke(t22488, NM(1131), SITE(14312), t22489, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22490 = a2_17694; ({ const Value t22491[] = {TX(1364), Value(1.7)}; invoke(t22490, NM(1131), SITE(14313), t22491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22492 = a2_17694; ({ const Value t22493[] = {TX(78), made(SHAPE(281), {Value(true)})}; invoke(t22492, NM(143), SITE(14314), t22493, uint32_t(2)); }); })});
co_return undefined;
}
Value w1497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66860
static Sleeper g1741(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18282 = c[0]; 
Value T6_18283 = ({ const Value t26802 = get(S44_18282, NM(1083), SITE(17182)); ({ const Value t26803[] = {S44_18282, get(S44_18282, NM(7), SITE(17183))}; invoke(t26802, NM(1165), SITE(17184), t26803, uint32_t(2)); }); });
if (!truthy(T6_18283)) {
co_return undefined;
}
double z_18284 = (G.TZ_2106 - 0.05); Value o_18285 = ({ const Value t26804 = S44_18282; ({ const Value t26805[] = {({ const Value t26806 = S44_18282; ({ const Value t26807[] = {TX(53), TX(1119), TX(1168)}; invoke(t26806, NM(1128), SITE(17185), t26807, uint32_t(3)); }); }), TX(13)}; invoke(t26804, NM(1129), SITE(17186), t26805, uint32_t(2)); }); }); Value g_18286 = ({ const Value t26808 = S44_18282; ({ const Value t26809[] = {TX(1142), null, made(SHAPE(295), {add(get(o_18285, NM(7), SITE(17187)), Value(2.4)), Value(z_18284), Value(1.0)})}; invoke(t26808, NM(1130), SITE(17188), t26809, uint32_t(3)); }); });
(void)({ const Value t26810 = S44_18282; ({ const Value t26811[] = {TX(1142), Value((-18.0)), g_18286}; invoke(t26810, NM(1113), SITE(17189), t26811, uint32_t(3)); }); });
(void)({ const Value t26812 = S44_18282; ({ const Value t26813[] = {({ const Value t26814 = o_18285; ({ const Value t26815[] = {Value((num(get(T6_18283, NM(7), SITE(17190))) - 3.4)), Value(z_18284), made(SHAPE(270), {Value(0.75)})}; invoke(t26814, NM(1127), SITE(17191), t26815, uint32_t(3)); }); })}; invoke(t26812, NM(453), SITE(17192), t26813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26816 = g_18286; ({ const Value t26817[] = {Value((num(get(T6_18283, NM(7), SITE(17193))) - 1.75)), Value(z_18284), made(SHAPE(270), {Value(0.95)})}; invoke(t26816, NM(1127), SITE(17194), t26817, uint32_t(3)); }); })});
(void)({ const double t26818 = 1.0; set(g_18286, NM(256), Value(t26818), SITE(17195)); t26818; });
(void)(co_await Each{({ const Value t26819 = S44_18282; ({ const Value t26820[] = {Value(1.6)}; invoke(t26819, NM(1069), SITE(17196), t26820, uint32_t(1)); }); })});
(void)({ const Value t26821 = ({ 0.0; undefined; }); set(g_18286, NM(256), t26821, SITE(17197)); t26821; });
(void)(co_await Each{({ const Value t26822[] = {S44_18282, g_18286, Value((num(get(T6_18283, NM(7), SITE(17198))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7486, undefined, t26822, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26823 = S44_18282; ({ const Value t26824[] = {Value(1.2)}; invoke(t26823, NM(1069), SITE(17199), t26824, uint32_t(1)); }); })});
(void)({ const double t26825 = 1.0; set(g_18286, NM(256), Value(t26825), SITE(17200)); t26825; });
(void)({ const Value t26826 = S44_18282; ({ const Value t26827[] = {TX(1142), Value((-14.0)), g_18286}; invoke(t26826, NM(1113), SITE(17201), t26827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26828 = S44_18282; ({ const Value t26829[] = {({ const Value t26830 = S44_18282; ({ const Value t26831[] = {Value(2.5), Value(4.0)}; invoke(t26830, NM(126), SITE(17202), t26831, uint32_t(2)); }); })}; invoke(t26828, NM(1069), SITE(17203), t26829, uint32_t(1)); }); })});
(void)({ const Value t26832 = ({ 0.0; undefined; }); set(g_18286, NM(256), t26832, SITE(17204)); t26832; });
Value b_18287 = ({ const Value t26833 = S44_18282; ({ const Value t26834[] = {TX(1131), TX(9)}; invoke(t26833, NM(1129), SITE(17205), t26834, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26835 = b_18287; ({ const Value t26836[] = {add(get(T6_18283, NM(7), SITE(17206)), Value(2.7)), Value(z_18284)}; invoke(t26835, NM(1127), SITE(17207), t26836, uint32_t(2)); }); })});
(void)({ const double t26837 = (-1.0); set(b_18287, NM(370), Value(t26837), SITE(17208)); t26837; });
(void)(co_await Each{({ const Value t26838 = S44_18282; ({ const Value t26839[] = {({ const Value t26840 = b_18287; ({ const Value t26841[] = {TX(1071), ({ const Value t26842 = S44_18282; ({ const Value t26843[] = {Value(4.0), Value(7.0)}; invoke(t26842, NM(126), SITE(17209), t26843, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t26840, NM(1131), SITE(17210), t26841, uint32_t(3)); }); }), ({ const Value t26844 = Value(function(w1742, "", 0, {S44_18282, g_18286}, 0)); call(t26844, undefined, nullptr, uint32_t(0)); })}; invoke(t26838, NM(292), SITE(17211), t26839, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26845 = o_18285; ({ const Value t26846[] = {TX(1183), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t26845, NM(1131), SITE(17212), t26846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26847 = S44_18282; ({ const Value t26848[] = {({ const Value t26849 = S44_18282; ({ const Value t26850[] = {Value(2.0), Value(5.0)}; invoke(t26849, NM(126), SITE(17213), t26850, uint32_t(2)); }); })}; invoke(t26847, NM(1069), SITE(17214), t26848, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26851 = o_18285; ({ const Value t26852[] = {TX(1413), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t26851, NM(1131), SITE(17215), t26852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26853 = o_18285; ({ const Value t26854[] = {TX(1237), Value(1.5)}; invoke(t26853, NM(1131), SITE(17216), t26854, uint32_t(2)); }); })});
(void)({ const double t26855 = (-1.0); set(g_18286, NM(370), Value(t26855), SITE(17217)); t26855; });
(void)(co_await Each{({ const Value t26856 = S44_18282; ({ const Value t26857[] = {Value(0.6)}; invoke(t26856, NM(1069), SITE(17218), t26857, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26858[] = {S44_18282, g_18286, Value((num(get(T6_18283, NM(7), SITE(17219))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7486, undefined, t26858, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26859 = S44_18282; ({ const Value t26860[] = {Value(0.5)}; invoke(t26859, NM(1069), SITE(17220), t26860, uint32_t(1)); }); })});
(void)({ const Value t26861 = S44_18282; ({ const Value t26862[] = {({ const Value t26863 = b_18287; ({ const Value t26864[] = {Value(1.0)}; invoke(t26863, NM(143), SITE(17221), t26864, uint32_t(1)); }); })}; invoke(t26861, NM(453), SITE(17222), t26862, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26865 = S44_18282; ({ const Value t26866[] = {({ const Value t26867 = o_18285; ({ const Value t26868[] = {Value((-1.0)), made(SHAPE(270), {Value(0.9)})}; invoke(t26867, NM(143), SITE(17223), t26868, uint32_t(2)); }); }), ({ const Value t26869 = Value(function(w1743, "", 0, {S44_18282, g_18286}, 0)); call(t26869, undefined, nullptr, uint32_t(0)); })}; invoke(t26865, NM(292), SITE(17224), t26866, uint32_t(2)); }); })});
co_return undefined;
}
Value w1741(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1741(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69127
static Sleeper g1882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18726 = c.fn->held_()[0]; const Value a2_18727 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29498 = S44_18726; ({ const Value t29499[] = {Value(1.0)}; invoke(t29498, NM(1069), SITE(18933), t29499, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29500 = a2_18727; ({ const Value t29501[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t29500, NM(143), SITE(18934), t29501, uint32_t(2)); }); })});
co_return undefined;
}
Value w1882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 69321
Value w1907(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18840 = c[0]; Value a2_18841 = c[1]; Value X_18842 = c[2]; Value Z7_18843 = c[3]; Value step5_18844 = c[4]; Value t29700 = c[5]; if (t29700.undef()) t29700 = Value(object()); const Value t29701 = t29700; needObject(t29701); Value t29702 = get(t29701, NM(162), SITE(19077)); if (t29702.undef()) t29702 = Value(1.0); Value thin4_18845 = t29702; Value t29703 = get(t29701, NM(1073), SITE(19078)); if (t29703.undef()) t29703 = Value(false); Value door5_18846 = t29703; Value t29704 = get(t29701, NM(1189), SITE(19079)); if (t29704.undef()) t29704 = Value(false); Value ghost2_18847 = t29704; 
double dx_18848 = (num(X_18842) - num(get(a2_18841, NM(7), SITE(19080)))); double dz_18849 = (num(Z7_18843) - num(get(a2_18841, NM(493), SITE(19081)))); Value D11_18850 = ({ const Value t29706 = ({ const Value t29705[] = {Value(dx_18848), Value(dz_18849)}; call(G.hypot4_2173, undefined, t29705, uint32_t(2)); }); truthy(t29706) ? t29706 : Value(0.000001); }); double ux_18851 = (dx_18848 / num(D11_18850)); double uz_18852 = (dz_18849 / num(D11_18850)); const Value t29708 = listOf(({ const Value t29707 = f1891(a2_18841); truthy(t29707) ? t29707 : listed({Value(0.2), Value(0.15)}); })); Value w_18853 = element(t29708, 0.0); Value d_18854 = element(t29708, 1.0); Value near15_18855 = Value(array()); bool rest5_18856 = equal(({ Value t29710; t29710 = ({ const Value t29711 = get(L5_18840, NM(1136), SITE(19082)); if (t29711.none()) goto L29709; get(t29711, NM(83), SITE(19083)); }); L29709: t29710; }), TX(55));
if (!truthy(ghost2_18847)) {
for (Walk t29712(f1903(L5_18840)); t29712.next();) { Value b_18866 = t29712.now();
{
Value o_18867 = get(b_18866, NM(60), SITE(19084));
if (truthy(({ const bool t29716 = equal(o_18867, a2_18841); t29716 ? Value(t29716) : ({ const Value t29715 = ({ const Value t29714 = get(o_18867, NM(1163), SITE(19085)); !truthy(t29714) ? t29714 : Value(({ Value t29713 = get(o_18867, NM(1163), SITE(19086)); equal(t29713, get(a2_18841, NM(1163), SITE(19087))); })); }); !truthy(t29715) ? t29715 : Value(!truthy(get(a2_18841, NM(1132), SITE(19088)))); }); }))) {
continue;
}
Value mine7_18868 = ({ const Value t29717[] = {a2_18841, o_18867}; call(G.own5_2182, undefined, t29717, uint32_t(2)); });
if (truthy(({ const Value t29729 = ({ const Value t29726 = ({ const Value t29724 = ({ const Value t29722 = ({ const Value t29718 = mine7_18868; !truthy(t29718) ? t29718 : get(o_18867, NM(1143), SITE(19089)); }); !truthy(t29722) ? t29722 : ({ const Value t29721 = ({ const Value t29719 = G.WHEELS2_2178; ({ const Value t29720[] = {get(o_18867, NM(1143), SITE(19090))}; invoke(t29719, NM(84), SITE(19091), t29720, uint32_t(1)); }); }); truthy(t29721) ? t29721 : get(o_18867, NM(1177), SITE(19092)); }); }); truthy(t29724) ? t29724 : Value((({ Value t29723 = get(o_18867, NM(7), SITE(19093)); (num(t29723) - num(get(a2_18841, NM(7), SITE(19094)))); }) > 3.0)); }); truthy(t29726) ? t29726 : Value((({ Value t29725 = get(a2_18841, NM(7), SITE(19095)); (num(t29725) - num(get(o_18867, NM(7), SITE(19096)))); }) > 3.0)); }); truthy(t29729) ? t29729 : Value(less(({ const Value t29727[] = {Value(({ Value t29728 = get(o_18867, NM(493), SITE(19097)); (num(t29728) - num(get(a2_18841, NM(493), SITE(19098)))); }))}; call(G.abs7_2170, undefined, t29727, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_18869 = (num(({ Value t29730 = add(w_18853, get(b_18866, NM(4), SITE(19099))); add(t29730, Value((truthy(mine7_18868) ? 0.02 : G.AIR5_2181))); })) * num(thin4_18845)); double G22_18870 = (num(({ Value t29731 = add(d_18854, get(b_18866, NM(550), SITE(19100))); add(t29731, Value((truthy(mine7_18868) ? 0.03 : G.AIR5_2181))); })) * num(thin4_18845));
if (truthy(({ const Value t29732 = mine7_18868; !truthy(t29732) ? t29732 : Value(!truthy(get(o_18867, NM(1143), SITE(19101)))); }))) {
{
(void)(W9_18869 = (W9_18869 * 0.86));
(void)(G22_18870 = (G22_18870 * 0.86));
}
}
Value goal_18871 = ({ const Value t29733[] = {X_18842, Z7_18843, b_18866, get(o_18867, NM(7), SITE(19102)), get(o_18867, NM(493), SITE(19103)), Value(W9_18869), Value(G22_18870)}; call(G.deep_2183, undefined, t29733, uint32_t(7)); });
if (less(goal_18871, Value(1.05), 0)) {
{
double k_18874 = std::sqrt((num(goal_18871) / 1.08));
if ((k_18874 < 0.25)) {
continue;
}
(void)(W9_18869 = (W9_18869 * k_18874));
(void)(G22_18870 = (G22_18870 * k_18874));
}
}
Value now4_18872 = ({ const Value t29734[] = {get(a2_18841, NM(7), SITE(19104)), get(a2_18841, NM(493), SITE(19105)), b_18866, get(o_18867, NM(7), SITE(19106)), get(o_18867, NM(493), SITE(19107)), Value(W9_18869), Value(G22_18870)}; call(G.deep_2183, undefined, t29734, uint32_t(7)); });
Value v2_18873 = (truthy(({ const bool t29736 = ({ Value t29735 = get(o_18867, NM(496), SITE(19109)); equal(t29735, ({ 0.0; undefined; })); }); t29736 ? Value(t29736) : get(o_18867, NM(1143), SITE(19110)); })) ? null : get(o_18867, NM(1190), SITE(19108)));
(void)({ const Value t29737 = near15_18855; ({ const Value t29738[] = {listed({get(o_18867, NM(7), SITE(19111)), get(o_18867, NM(493), SITE(19112)), Value(W9_18869), Value(G22_18870), now4_18872, v2_18873})}; invoke(t29737, NM(2), SITE(19113), t29738, uint32_t(1)); }); });
}
}
}
for (Walk t29739(({ const Value t29740 = L5_18840; invoke(t29740, NM(1187), SITE(19114), nullptr, uint32_t(0)); })); t29739.next();) { Value s2_18875 = t29739.now();
{
if ((({ Value t29743 = ({ const Value t29741[] = {Value(({ Value t29742 = get(s2_18875, NM(7), SITE(19115)); (num(t29742) - num(get(a2_18841, NM(7), SITE(19116)))); }))}; call(G.abs7_2170, undefined, t29741, uint32_t(1)); }); less(t29743, add(Value(3.0), get(s2_18875, NM(4), SITE(19117))), 1); }) || ({ Value t29746 = ({ const Value t29744[] = {Value(({ Value t29745 = get(s2_18875, NM(493), SITE(19118)); (num(t29745) - num(get(a2_18841, NM(493), SITE(19119)))); }))}; call(G.abs7_2170, undefined, t29744, uint32_t(1)); }); less(t29746, add(Value(2.5), get(s2_18875, NM(550), SITE(19120))), 1); }))) {
continue;
}
Value W9_18876 = ({ Value t29747 = get(s2_18875, NM(4), SITE(19121)); add(t29747, Value(((num(w_18853) * 0.85) * num(thin4_18845)))); }); Value G22_18877 = ({ Value t29748 = get(s2_18875, NM(550), SITE(19122)); add(t29748, Value(((num(d_18854) * 0.85) * num(thin4_18845)))); });
if (truthy(({ const bool t29749 = equal(get(s2_18875, NM(91), SITE(19123)), TX(1107)); t29749 ? Value(t29749) : door5_18846; }))) {
{
if (truthy(door5_18846)) {
continue;
}
}
}
if ((less(({ const Value t29750[] = {Value((num(X_18842) - num(get(s2_18875, NM(7), SITE(19124)))))}; call(G.abs7_2170, undefined, t29750, uint32_t(1)); }), W9_18876, 0) && less(({ const Value t29751[] = {Value((num(Z7_18843) - num(get(s2_18875, NM(493), SITE(19125)))))}; call(G.abs7_2170, undefined, t29751, uint32_t(1)); }), G22_18877, 0))) {
{
if (!equal(get(s2_18875, NM(91), SITE(19126)), TX(1107))) {
continue;
}
}
}
(void)({ const Value t29752 = near15_18855; ({ const Value t29753[] = {listed({get(s2_18875, NM(7), SITE(19127)), get(s2_18875, NM(493), SITE(19128)), W9_18876, G22_18877, Value(0.0), null, Value(((less(({ const Value t29754[] = {Value(({ Value t29755 = get(a2_18841, NM(7), SITE(19129)); (num(t29755) - num(get(s2_18875, NM(7), SITE(19130)))); }))}; call(G.abs7_2170, undefined, t29754, uint32_t(1)); }), W9_18876, 0) && less(({ const Value t29756[] = {Value(({ Value t29757 = get(a2_18841, NM(493), SITE(19131)); (num(t29757) - num(get(s2_18875, NM(493), SITE(19132)))); }))}; call(G.abs7_2170, undefined, t29756, uint32_t(1)); }), G22_18877, 0)) ? 2.0 : 1.0))})}; invoke(t29752, NM(2), SITE(19133), t29753, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near15_18855, SITE(19134)))) {
{
(void)({ const double t29758 = 0.0; set(a2_18841, NM(271), Value(t29758), SITE(19135)); t29758; });
return listed({Value(ux_18851), Value(uz_18852), Value(0.0)});
}
}

Value v_18858 = ({ const Value t29759 = get(step5_18844, NM(296), SITE(19136)); truthy(t29759) ? t29759 : Value(1.2); }); double lo_18859 = (rest5_18856 ? 9.6 : 9.7); Value hi_18860 = ({ const Value t29760[] = {Value((rest5_18856 ? 28.0 : 24.32)), get(a2_18841, NM(493), SITE(19137)), Z7_18843}; call(G.max8_2172, undefined, t29760, uint32_t(3)); }); Value last4_18861 = ({ const Value t29761 = get(a2_18841, NM(271), SITE(19138)); truthy(t29761) ? t29761 : Value(0.0); }); Value order3_18862 = (truthy(last4_18861) ? ({ Arr* t29762 = array(3); t29762->push(Value(0.0)); spread(t29762, ({ const Value t29763 = G.TRY_2186; ({ const Value t29764[] = {Value(function(w1909, "", 1, {last4_18861}, 2))}; invoke(t29763, NM(70), SITE(19139), t29764, uint32_t(1)); }); })); spread(t29762, ({ const Value t29765 = G.TRY_2186; ({ const Value t29766[] = {Value(function(w1910, "", 1, {last4_18861}, 2))}; invoke(t29765, NM(70), SITE(19140), t29766, uint32_t(1)); }); })); Value{t29762}; }) : G.TRY_2186);
Value R6_18864 = ({ const bool t29770 = (!rest5_18856 && !truthy(door5_18846)); !t29770 ? Value(t29770) : ({ Value t29768; t29768 = ({ const Value t29769 = get(L5_18840, NM(1136), SITE(19141)); if (t29769.none()) goto L29767; get(t29769, NM(673), SITE(19142)); }); L29767: t29768; }); });
for (Walk t29771(order3_18862); t29771.next();) { Value q2_18893 = t29771.now();
{
Value c2_18894 = ({ const Value t29772[] = {q2_18893}; call(G.cos7_2175, undefined, t29772, uint32_t(1)); }); double s2_18895 = (-num(({ const Value t29773[] = {q2_18893}; call(G.sin8_2174, undefined, t29773, uint32_t(1)); }))); double vx_18896 = ((ux_18851 * num(c2_18894)) - (uz_18852 * s2_18895)); double vz_18897 = ((ux_18851 * s2_18895) + (uz_18852 * num(c2_18894)));
bool ok2_18898 = true;
for (Walk t29774(G.FAR4_2187); t29774.next();) { Value f3_18899 = t29774.now();
{
Value r4_18900 = ({ const Value t29775[] = {f3_18899, D11_18850}; call(G.min8_2171, undefined, t29775, uint32_t(2)); });
if (truthy(({ const Value t29776 = q2_18893; !truthy(t29776) ? t29776 : Value(less(f3_18899, Value(0.8), 1)); }))) {
break;
}
Value px3_18901 = ({ Value t29777 = get(a2_18841, NM(7), SITE(19143)); add(t29777, Value((vx_18896 * num(r4_18900)))); }); Value pz_18902 = ({ Value t29778 = get(a2_18841, NM(493), SITE(19144)); add(t29778, Value((vz_18897 * num(r4_18900)))); });
if (truthy(({ const Value t29781 = ({ const Value t29780 = f1912(px3_18901, pz_18902, R6_18864, L5_18840); !truthy(t29780) ? t29780 : Value(!truthy(({ Value t29779 = get(a2_18841, NM(7), SITE(19145)); f1912(t29779, get(a2_18841, NM(493), SITE(19146)), R6_18864, L5_18840); }))); }); !truthy(t29781) ? t29781 : Value(!truthy(f1912(X_18842, Z7_18843, R6_18864, L5_18840))); }))) {
{
(void)(ok2_18898 = false);
break;
}
}
if ((((less(pz_18902, Value(lo_18859), 0) && less(pz_18902, get(a2_18841, NM(493), SITE(19147)), 0)) || (less(pz_18902, hi_18860, 1) && less(pz_18902, get(a2_18841, NM(493), SITE(19148)), 1))) || !f1908(px3_18901, pz_18902, (num(r4_18900) / num(v_18858)), near15_18855, a2_18841))) {
{
(void)(ok2_18898 = false);
break;
}
}
if (truthy(({ const Value t29785 = ({ const Value t29784 = ({ const bool t29782 = !truthy(q2_18893); !t29782 ? Value(t29782) : f1911(px3_18901, pz_18902, L5_18840, w_18853, d_18854); }); !truthy(t29784) ? t29784 : Value(!truthy(({ Value t29783 = get(a2_18841, NM(7), SITE(19149)); f1911(t29783, get(a2_18841, NM(493), SITE(19150)), L5_18840, w_18853, d_18854); }))); }); !truthy(t29785) ? t29785 : Value(!truthy(f1911(X_18842, Z7_18843, L5_18840, w_18853, d_18854))); }))) {
{
(void)(ok2_18898 = false);
break;
}
}
if (truthy(({ const Value t29795 = q2_18893; !truthy(t29795) ? t29795 : ({ const Value t29794 = ({ const Value t29790 = ({ const Value t29786 = L5_18840; ({ const Value t29787[] = {px3_18901, pz_18902, get(a2_18841, NM(7), SITE(19151)), get(a2_18841, NM(493), SITE(19152))}; invoke(t29786, NM(1147), SITE(19153), t29787, uint32_t(4)); }); }); truthy(t29790) ? t29790 : ({ const Value t29788 = L5_18840; ({ const Value t29789[] = {px3_18901, pz_18902}; invoke(t29788, NM(1188), SITE(19154), t29789, uint32_t(2)); }); }); }); truthy(t29794) ? t29794 : ({ const Value t29793 = ({ const Value t29791[] = {L5_18840, px3_18901, pz_18902}; call(G.ours_2185, undefined, t29791, uint32_t(3)); }); !truthy(t29793) ? t29793 : Value(!truthy(({ const Value t29792[] = {L5_18840, get(a2_18841, NM(7), SITE(19155)), get(a2_18841, NM(493), SITE(19156))}; call(G.ours_2185, undefined, t29792, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_18898 = false);
break;
}
}
if (equal(r4_18900, D11_18850)) {
break;
}
}
}
if (ok2_18898) {
{
(void)({ const Value t29799 = (truthy(q2_18893) ? Value(Jsign(num(q2_18893))) : (truthy(({ const Value t29798 = last4_18861; !truthy(t29798) ? t29798 : ({ const Value t29796 = near15_18855; ({ const Value t29797[] = {Value(function(w1913, "", 1, {a2_18841}, 2))}; invoke(t29796, NM(73), SITE(19157), t29797, uint32_t(1)); }); }); })) ? last4_18861 : Value(0.0))); set(a2_18841, NM(271), t29799, SITE(19158)); t29799; });
return listed({Value(vx_18896), Value(vz_18897), q2_18893});
}
}
}
}
return null;
}
// limb4 71896
Value f1938(Value i_19069, Value l_19070, bool far8_19071, Value q2_18987, Value C7_18990, Value c2_18981, bool big4_18992) { 
Value f3_19072 = (truthy(get(q2_18987, NM(294), SITE(19638))) ? (far8_19071 ? get(C7_18990, NM(1211), SITE(19634)) : get(C7_18990, NM(294), SITE(19635))) : (far8_19071 ? get(C7_18990, NM(239), SITE(19636)) : get(C7_18990, NM(116), SITE(19637))));
(void)f1927(l_19070, c2_18981);
(void)({ const Value t30309 = f3_19072; set(c2_18981, NM(27), t30309, SITE(19639)); t30309; });
(void)({ const Value t30310 = c2_18981; invoke(t30310, NM(204), SITE(19640), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30312 = ({ const Value t30311 = get(q2_18987, NM(1212), SITE(19641)); truthy(t30311) ? t30311 : get(q2_18987, NM(1213), SITE(19642)); }); truthy(t30312) ? t30312 : get(q2_18987, NM(1054), SITE(19643)); }))) {
{
(void)({ const Value t30313 = c2_18981; invoke(t30313, NM(35), SITE(19644), nullptr, uint32_t(0)); });
(void)({ const Value t30314 = c2_18981; invoke(t30314, NM(121), SITE(19645), nullptr, uint32_t(0)); });
Value H7_19073 = element(element(get(q2_18987, NM(258), SITE(19646)), i_19069), 1.0);
if (truthy(get(q2_18987, NM(1212), SITE(19647)))) {
{
(void)({ const Value t30315 = (far8_19071 ? get(C7_18990, NM(1214), SITE(19648)) : element(C7_18990, element(get(q2_18987, NM(1212), SITE(19649)), 0.0))); set(c2_18981, NM(27), t30315, SITE(19650)); t30315; });
(void)({ const Value t30316 = c2_18981; ({ const Value t30317[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19073) * num(element(get(q2_18987, NM(1212), SITE(19651)), 1.0))) + 0.1))}; invoke(t30316, NM(46), SITE(19652), t30317, uint32_t(4)); }); });
}
}
if (truthy(get(q2_18987, NM(1213), SITE(19653)))) {
{
(void)({ const Value t30318 = get(C7_18990, NM(550), SITE(19654)); set(c2_18981, NM(27), t30318, SITE(19655)); t30318; });
(void)({ const Value t30319 = c2_18981; ({ const Value t30320[] = {Value((-3.0)), Value((num(H7_19073) * 0.42)), Value(6.0), Value((num(H7_19073) * 0.16))}; invoke(t30319, NM(46), SITE(19656), t30320, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30321 = get(q2_18987, NM(1054), SITE(19657)); !truthy(t30321) ? t30321 : Value(big4_18992); }))) {
{
(void)({ const Value t30322 = get(C7_18990, NM(550), SITE(19658)); set(c2_18981, NM(289), t30322, SITE(19659)); t30322; });
(void)({ const double t30323 = (num(get(q2_18987, NM(1054), SITE(19660))) * 0.5); set(c2_18981, NM(290), Value(t30323), SITE(19661)); t30323; });
(void)({ const Value t30324 = c2_18981; invoke(t30324, NM(119), SITE(19662), nullptr, uint32_t(0)); });
{ Value h4_19074 = Value(0.08);
for (; ({ Value t30327 = h4_19074; less(t30327, Value((num(H7_19073) * 0.95)), 0); }); (void)(h4_19074 = ({ Value t30325 = h4_19074; add(t30325, get(q2_18987, NM(1054), SITE(19663))); }))) {
{
(void)({ const Value t30328 = c2_18981; ({ const Value t30329[] = {Value((-3.0)), h4_19074}; invoke(t30328, NM(326), SITE(19664), t30329, uint32_t(2)); }); });
(void)({ const Value t30330 = c2_18981; ({ const Value t30331[] = {Value(3.0), h4_19074}; invoke(t30330, NM(276), SITE(19665), t30331, uint32_t(2)); }); });
}
} }
(void)({ const Value t30332 = c2_18981; invoke(t30332, NM(291), SITE(19666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30333 = c2_18981; invoke(t30333, NM(40), SITE(19667), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crossings 80146
Value f2212(Value K2_21381, Value R6_21382, Value col_21383) { Globals& G = *now_; 
const Value t34566 = K2_21381; needObject(t34566); Value c2_21384 = get(t34566, NM(186), SITE(22270)); Value PX_21385 = get(t34566, NM(592), SITE(22271)); Value PY_21386 = get(t34566, NM(593), SITE(22272)); Value world_21387 = get(t34566, NM(500), SITE(22273)); Value css12_21388 = get(t34566, NM(555), SITE(22274)); Value near15_21389 = get(t34566, NM(450), SITE(22275)); Value smear_21390 = get(t34566, NM(645), SITE(22276)); Value H7_21391 = get(world_21387, NM(42), SITE(22277));
for (Walk t34567(near15_21389); t34567.next();) { Value i_21397 = t34567.now();
{
if (((!equal(get(i_21397, NM(83), SITE(22278)), TX(644)) || ({ Value t34568 = get(i_21397, NM(103), SITE(22279)); less(t34568, Value((num(get(R6_21382, NM(498), SITE(22280))) - 14.0)), 0); })) || ({ Value t34569 = get(i_21397, NM(103), SITE(22281)); less(t34569, add(get(R6_21382, NM(499), SITE(22282)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21398 = ({ const Value t34570 = world_21387; ({ const Value t34571[] = {get(i_21397, NM(103), SITE(22283))}; invoke(t34570, NM(497), SITE(22284), t34571, uint32_t(1)); }); }); Value a2_21399 = ({ const Value t34572[] = {q2_21398}; call(G.nearOf_298, undefined, t34572, uint32_t(1)); }); Value b_21400 = ({ const Value t34573[] = {q2_21398}; call(G.farOf_299, undefined, t34573, uint32_t(1)); }); double m3_21401 = ({ double t34576 = ({ double t34575 = G.OURS_289; (t34575 + ({ double t34574 = G.LANE_288; (t34574 * (num(get(q2_21398, NM(126), SITE(22285))) - 0.5)); })); }); (t34576 + (num(get(q2_21398, NM(1422), SITE(22286))) / 2.0)); });
(void)({ const Value t34577 = c2_21384; invoke(t34577, NM(119), SITE(22287), nullptr, uint32_t(0)); });
(void)({ double t34578 = (num(get(i_21397, NM(103), SITE(22288))) - 3.4); Value t34579 = add(get(i_21397, NM(103), SITE(22289)), Value(3.4)); double t34580 = (num(b_21400) - 0.1); f2213(Value(t34578), t34579, Value(t34580), add(b_21400, Value(5.0)), c2_21384, PX_21385, PY_21386, H7_21391); });
(void)({ const Value t34582 = ({ const Value t34581[] = {get(R6_21382, NM(1420), SITE(22290))}; call(css12_21388, undefined, t34581, uint32_t(1)); }); set(c2_21384, NM(27), t34582, SITE(22291)); t34582; });
(void)({ const Value t34583 = c2_21384; invoke(t34583, NM(204), SITE(22292), nullptr, uint32_t(0)); });
(void)({ const Value t34584 = c2_21384; invoke(t34584, NM(119), SITE(22293), nullptr, uint32_t(0)); });
{ Value z_21402 = add(a2_21399, Value(0.5));
for (; ({ Value t34586 = z_21402; less(t34586, Value((num(b_21400) - 0.4)), 0); }); (void)(z_21402 = add(z_21402, Value(1.0)))) {
{
(void)({ double t34589 = ({ double t34587 = (num(get(i_21397, NM(103), SITE(22294))) - 7.0); (t34587 - (num(smear_21390) * 0.2)); }); double t34590 = ({ double t34588 = (num(get(i_21397, NM(103), SITE(22295))) - 4.2); (t34588 + (num(smear_21390) * 0.2)); }); Value t34591 = z_21402; f2213(Value(t34589), Value(t34590), t34591, add(z_21402, Value(0.5)), c2_21384, PX_21385, PY_21386, H7_21391); });
(void)({ double t34594 = ({ Value t34592 = add(get(i_21397, NM(103), SITE(22296)), Value(4.2)); (num(t34592) - (num(smear_21390) * 0.2)); }); Value t34595 = ({ Value t34593 = add(get(i_21397, NM(103), SITE(22297)), Value(7.0)); add(t34593, Value((num(smear_21390) * 0.2))); }); Value t34596 = z_21402; f2213(Value(t34594), t34595, t34596, add(z_21402, Value(0.5)), c2_21384, PX_21385, PY_21386, H7_21391); });
}
} }
(void)({ double t34597 = (num(get(i_21397, NM(103), SITE(22298))) - 8.6); double t34598 = (num(get(i_21397, NM(103), SITE(22299))) - 8.1); f2213(Value(t34597), Value(t34598), add(a2_21399, Value(0.3)), Value((m3_21401 - 0.2)), c2_21384, PX_21385, PY_21386, H7_21391); });
(void)({ Value t34599 = add(get(i_21397, NM(103), SITE(22300)), Value(8.1)); Value t34600 = add(get(i_21397, NM(103), SITE(22301)), Value(8.6)); f2213(t34599, t34600, Value((m3_21401 + 0.2)), Value((num(b_21400) - 0.3)), c2_21384, PX_21385, PY_21386, H7_21391); });
(void)({ const Value t34602 = ({ const Value t34601[] = {col_21383, Value((0.8 / (1.0 + (num(smear_21390) * 0.3))))}; call(css12_21388, undefined, t34601, uint32_t(2)); }); set(c2_21384, NM(27), t34602, SITE(22302)); t34602; });
(void)({ const Value t34603 = c2_21384; invoke(t34603, NM(204), SITE(22303), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// one11 80147
Value f2213(Value X0_21393, Value X1_21394, Value z0_21395, Value z1_21396, Value c2_21384, Value PX_21385, Value PY_21386, Value H7_21391) { 
(void)({ const Value t34604 = c2_21384; ({ const Value t34605[] = {({ const Value t34606[] = {X0_21393, z0_21395}; call(PX_21385, undefined, t34606, uint32_t(2)); }), ({ const Value t34607[] = {({ const Value t34608[] = {X0_21393}; call(H7_21391, undefined, t34608, uint32_t(1)); }), z0_21395}; call(PY_21386, undefined, t34607, uint32_t(2)); })}; invoke(t34604, NM(326), SITE(22304), t34605, uint32_t(2)); }); });
(void)({ const Value t34609 = c2_21384; ({ const Value t34610[] = {({ const Value t34611[] = {X1_21394, z0_21395}; call(PX_21385, undefined, t34611, uint32_t(2)); }), ({ const Value t34612[] = {({ const Value t34613[] = {X1_21394}; call(H7_21391, undefined, t34613, uint32_t(1)); }), z0_21395}; call(PY_21386, undefined, t34612, uint32_t(2)); })}; invoke(t34609, NM(276), SITE(22305), t34610, uint32_t(2)); }); });
(void)({ const Value t34614 = c2_21384; ({ const Value t34615[] = {({ const Value t34616[] = {X1_21394, z1_21396}; call(PX_21385, undefined, t34616, uint32_t(2)); }), ({ const Value t34617[] = {({ const Value t34618[] = {X1_21394}; call(H7_21391, undefined, t34618, uint32_t(1)); }), z1_21396}; call(PY_21386, undefined, t34617, uint32_t(2)); })}; invoke(t34614, NM(276), SITE(22306), t34615, uint32_t(2)); }); });
(void)({ const Value t34619 = c2_21384; ({ const Value t34620[] = {({ const Value t34621[] = {X0_21393, z1_21396}; call(PX_21385, undefined, t34621, uint32_t(2)); }), ({ const Value t34622[] = {({ const Value t34623[] = {X0_21393}; call(H7_21391, undefined, t34623, uint32_t(1)); }), z1_21396}; call(PY_21386, undefined, t34622, uint32_t(2)); })}; invoke(t34619, NM(276), SITE(22307), t34620, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_21384; invoke(t34624, NM(277), SITE(22308), nullptr, uint32_t(0)); });
return undefined;
}
// rimmed2 81131
Value f2256(Value K2_21995, Value ink2_21996, Value a2_21997) { Globals& G = *now_; 
const Value t35731 = K2_21995; needObject(t35731); Value c2_21998 = get(t35731, NM(186), SITE(22776)); Value L5_21999 = get(t35731, NM(207), SITE(22777)); Value css12_22000 = get(t35731, NM(555), SITE(22778)); Value mixc18_22001 = get(t35731, NM(556), SITE(22779)); Value box11_22002 = get(t35731, NM(476), SITE(22780)); Value right2_22003 = get(t35731, NM(595), SITE(22781));
if (less(get(L5_21999, NM(68), SITE(22782)), Value(0.02), 0)) {
return ({ const Value t35732[] = {ink2_21996, a2_21997}; call(css12_22000, undefined, t35732, uint32_t(2)); });
}
Value g_22004 = ({ const Value t35733 = c2_21998; ({ const Value t35734[] = {get(box11_22002, NM(7), SITE(22783)), Value(0.0), right2_22003, Value(0.0)}; invoke(t35733, NM(301), SITE(22784), t35734, uint32_t(4)); }); }); Value S44_22005 = get(L5_21999, NM(271), SITE(22785));
{ double i_22006 = 0.0;
for (; (i_22006 <= 2.0); (i_22006 = (i_22006 + 1.0))) {
(void)({ const Value t35736 = g_22004; ({ const Value t35737[] = {Value((i_22006 / 2.0)), ({ const Value t35738[] = {({ const Value t35739[] = {ink2_21996, get(L5_21999, NM(349), SITE(22786)), Value(({ Value t35742 = get(L5_21999, NM(68), SITE(22787)); (num(t35742) * num(({ const Value t35740[] = {Value((0.35 + ({ double t35741 = (0.45 * num(S44_22005)); (t35741 * (i_22006 - 1.0)); })))}; call(G.clamp4_264, undefined, t35740, uint32_t(1)); }))); }))}; call(mixc18_22001, undefined, t35739, uint32_t(3)); }), a2_21997}; call(css12_22000, undefined, t35738, uint32_t(2)); })}; invoke(t35736, NM(45), SITE(22788), t35737, uint32_t(2)); }); });
} }
return g_22004;
}
// tan 82198
double f2264(Value X_22315, Value box11_22023, Box* w_22027, Box* f3_22043) { 
return (({ double t37280 = (num(X_22315) - num(get(box11_22023, NM(7), SITE(23902)))); (t37280 - (num(w_22027->v) / 2.0)); }) / num(f3_22043->v));
}
Value w2264(const Call& c) { (void)c; const Value box11_22023 = c.fn->held_()[0]; Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2264(c[0], box11_22023, w_22027, f3_22043)); }
// H7 82874
double f2287(Value i_22522, Value P15_22161, Value V5_22162) { 
return ({ Value t37758 = element(P15_22161, i_22522); (num(t37758) - num(element(V5_22162, i_22522))); });
}
// h22 82954
Value f2298(double X_22615, Value R22_22613, Box* land2_22040, double n3_22594, Box* f3_22043, double dx2_22612, Value world_22024) { 
return (truthy(R22_22613) ? ({ Value t37957 = get(R22_22613, NM(140), SITE(24281)); element(t37957, ({ const Value t37955 = land2_22040->v; ({ const Value t37956[] = {Value((n3_22594 + 1.0)), f3_22043->v, Value(Jround((X_22615 / dx2_22612)))}; invoke(t37955, NM(1494), SITE(24282), t37956, uint32_t(3)); }); })); }) : Value(({ Value t37962 = ({ const Value t37958 = world_22024; ({ const Value t37959[] = {Value(X_22615)}; invoke(t37958, NM(42), SITE(24283), t37959, uint32_t(1)); }); }); (num(t37962) - num(({ const Value t37960 = land2_22040->v; ({ const Value t37961[] = {Value(X_22615), Value(30.0)}; invoke(t37960, NM(599), SITE(24284), t37961, uint32_t(2)); }); }))); })));
}
// sideStreets 83190
Value f2321(Value za_22802, Value zb_22803, Value Ha_22804, Value Hb_22805, Box* near15_22174, Value box11_22023, Box* right2_22057, Box* c2_22022, Box* tone3_22123, Box* line10_22119, Box* L5_22080, Box* airy2_22121, Box* PX_22058, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* frost_22113, Box* snowy7_22112, Box* white2_22074, Box* ground8_22116, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
for (Walk t38177(near15_22174->v); t38177.next();) { Value i_22806 = t38177.now();
{
if (!equal(get(i_22806, NM(83), SITE(24399)), TX(644))) {
continue;
}
Value p_22807 = f2319(get(i_22806, NM(103), SITE(24400)), za_22802, zb_22803, Ha_22804, Hb_22805, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
if (((({ double t38179 = ({ Value t38178 = element(element(p_22807, 1.0), 0.0); Jmax(num(t38178), num(element(element(p_22807, 2.0), 0.0))); }); less(Value(t38179), get(box11_22023, NM(7), SITE(24401)), 0); }) || less(Value(({ Value t38180 = element(element(p_22807, 0.0), 0.0); Jmin(num(t38180), num(element(element(p_22807, 3.0), 0.0))); })), right2_22057->v, 1)) || ({ Value t38181 = element(element(p_22807, 2.0), 1.0); less(t38181, element(element(p_22807, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38182 = c2_22022->v; invoke(t38182, NM(119), SITE(24402), nullptr, uint32_t(0)); });
(void)({ const Value t38183 = c2_22022->v; ({ Arr* t38184 = array(1); spread(t38184, element(p_22807, 0.0)); const Value t38184r = invoke(t38183, NM(326), SITE(24403), t38184->a, uint32_t(t38184->n)); keep(t38184); t38184r; }); });
{ double e_22808 = 1.0;
for (; (e_22808 < 4.0); (e_22808 = (e_22808 + 1.0))) {
(void)({ const Value t38186 = c2_22022->v; ({ Arr* t38187 = array(1); spread(t38187, element(p_22807, e_22808)); const Value t38187r = invoke(t38186, NM(276), SITE(24404), t38187->a, uint32_t(t38187->n)); keep(t38187); t38187r; }); });
} }
(void)({ const Value t38188 = c2_22022->v; invoke(t38188, NM(277), SITE(24405), nullptr, uint32_t(0)); });
if (less(za_22802, Value(60.5), 1)) {
{
Value g_22809 = ({ const Value t38189 = c2_22022->v; ({ const Value t38190[] = {Value(0.0), Value(({ Value t38191 = element(element(p_22807, 0.0), 1.0); Jmin(num(t38191), num(element(element(p_22807, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38192 = element(element(p_22807, 2.0), 1.0); Jmax(num(t38192), num(element(element(p_22807, 3.0), 1.0))); }))}; invoke(t38189, NM(301), SITE(24406), t38190, uint32_t(4)); }); });
(void)({ const Value t38193 = g_22809; ({ const Value t38194[] = {Value(0.0), ({ const Value t38195[] = {f2592(za_22802, f2318(frost_22113, L5_22080, snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t38195, uint32_t(1)); })}; invoke(t38193, NM(45), SITE(24407), t38194, uint32_t(2)); }); });
(void)({ const Value t38196 = g_22809; ({ const Value t38197[] = {Value(1.0), ({ const Value t38198[] = {(less(zb_22803, Value(60.0), 1) ? f2592(zb_22803, f2318(frost_22113, L5_22080, snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050) : f2318(frost_22113, L5_22080, snowy7_22112, white2_22074))}; call(G.css2_2554, undefined, t38198, uint32_t(1)); })}; invoke(t38196, NM(45), SITE(24408), t38197, uint32_t(2)); }); });
(void)({ const Value t38199 = g_22809; set(c2_22022->v, NM(27), t38199, SITE(24409)); t38199; });
}
} else {
(void)({ Value t38202 = c2_22022->v; ({ const Value t38201 = ({ const Value t38200[] = {f2318(frost_22113, L5_22080, snowy7_22112, white2_22074)}; call(G.css2_2554, undefined, t38200, uint32_t(1)); }); set(t38202, NM(27), t38201, SITE(24410)); t38201; }); });
}
(void)({ const Value t38203[] = {Value(function(w2322, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t38203, uint32_t(1)); });
(void)({ const Value t38204 = c2_22022->v; invoke(t38204, NM(119), SITE(24411), nullptr, uint32_t(0)); });
(void)({ const Value t38205 = c2_22022->v; ({ Arr* t38206 = array(1); spread(t38206, element(p_22807, 0.0)); const Value t38206r = invoke(t38205, NM(326), SITE(24412), t38206->a, uint32_t(t38206->n)); keep(t38206); t38206r; }); });
(void)({ const Value t38207 = c2_22022->v; ({ Arr* t38208 = array(1); spread(t38208, element(p_22807, 3.0)); const Value t38208r = invoke(t38207, NM(276), SITE(24413), t38208->a, uint32_t(t38208->n)); keep(t38208); t38208r; }); });
(void)({ const Value t38209 = c2_22022->v; ({ Arr* t38210 = array(1); spread(t38210, element(p_22807, 1.0)); const Value t38210r = invoke(t38209, NM(326), SITE(24414), t38210->a, uint32_t(t38210->n)); keep(t38210); t38210r; }); });
(void)({ const Value t38211 = c2_22022->v; ({ Arr* t38212 = array(1); spread(t38212, element(p_22807, 2.0)); const Value t38212r = invoke(t38211, NM(276), SITE(24415), t38212->a, uint32_t(t38212->n)); keep(t38212); t38212r; }); });
(void)({ Value t38216 = c2_22022->v; ({ const Value t38215 = ({ const Value t38213[] = {({ const Value t38214[] = {line10_22119->v, get(L5_22080->v, NM(104), SITE(24416)), Value(0.3)}; call(G.mixc3_2555, undefined, t38214, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2590(za_22802, st6_22025, here3_22050)))))}; call(G.css2_2554, undefined, t38213, uint32_t(2)); }); set(t38216, NM(289), t38215, SITE(24417)); t38215; }); });
(void)({ const double t38217 = 1.0; set(c2_22022->v, NM(290), Value(t38217), SITE(24418)); t38217; });
(void)({ const Value t38218 = c2_22022->v; invoke(t38218, NM(291), SITE(24419), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 82047
Value w2613(const Call& c) { (void)c;   const Value q2_24757 = c.fn->held_()[0];  Value a2_24759 = c[0]; Value i_24760 = c[1]; 
return Value(({ double t43191 = std::fabs((num(a2_24759) - num(element(get(q2_24757, NM(81), SITE(27265)), i_24760)))); (t43191 > (less(i_24760, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 86058
Value w2681(const Call& c) { (void)c;   Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25089 = c.fn->held_()[1]; const Value laneZ2_22288 = c.fn->held_()[2]; const Value world_22024 = c.fn->held_()[3]; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22023 = c.fn->held_()[7]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22088 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22087 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22083 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22086 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22025 = c.fn->held_()[28]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22051 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22026 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22165 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22067 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2526(o_25089, f2679(o_25089, world_22024), undefined, world_22024, f3_22043, dz_22035, PX_22058, box11_22023, right2_22057, PY_22059, vel_22031, headlamp_22295, glare2_22097, thick_22099, c2_22022, L5_22080, time_22037, own9_22030, mo_22029, veh_22293, carX_22053, s2_22045, yh_22055, H0_22052, need3_22088, bore2_22087, SOFT11_22083, onGround_22086, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, land2_22040, v_22032, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, near15_22174, clearOf_22181, kit__22130, eye5_22051, note2_22128, rests_22026, LIT6_22165, facing_22067, w_22027);
}
// win3 97719
Value f2972(double a2_26989, double n3_26990, Value K2_26974, Value P15_26975, Value x_26978, Value mat5_26976, Value s2_26977, Value lit8_26983) { Globals& G = *now_; 
(void)({ const Value t47601[] = {K2_26974, P15_26975, add(x_26978, Value(a2_26989)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47602[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_26976, undefined, t47602, uint32_t(1)); }), Value(((num(s2_26977) * 3.0) + n3_26990)), lit8_26983, ({ const Value t47603[] = {P15_26975}; call(G.all2_3092, undefined, t47603, uint32_t(1)); })}; call(G.window2_3083, undefined, t47601, uint32_t(10)); });
if (truthy(({ const Value t47604[] = {P15_26975}; call(G.all2_3092, undefined, t47604, uint32_t(1)); }))) {
(void)({ const Value t47605 = P15_26975; ({ const Value t47606[] = {listed({listed({listed({add(add(x_26978, Value(a2_26989)), Value(0.55)), Value(1.0)}), listed({add(add(x_26978, Value(a2_26989)), Value(0.55)), Value(1.95)})})}), ({ const Value t47607 = K2_26974; ({ const Value t47608[] = {G.BLACK10_3087, Value(0.4)}; invoke(t47607, NM(555), SITE(30070), t47608, uint32_t(2)); }); }), Value(0.6)}; invoke(t47605, NM(210), SITE(30071), t47606, uint32_t(3)); }); });
}
return undefined;
}
// tank2 97740
Value f2974(Value K2_26994, Value P15_26995, Value mat5_26996, double x_26997, double up6_26998) { Globals& G = *now_; if (missing(up6_26998)) up6_26998 = 1.6; 
(void)({ const Value t47609 = P15_26995; ({ const Value t47610[] = {listed({listed({listed({Value((x_26997 - 0.7)), Value(0.0)}), listed({Value((x_26997 - 0.6)), Value(up6_26998)})}), listed({listed({Value((x_26997 + 0.7)), Value(0.0)}), listed({Value((x_26997 + 0.6)), Value(up6_26998)})}), listed({listed({Value((x_26997 - 0.7)), Value(0.1)}), listed({Value((x_26997 + 0.6)), Value(up6_26998)})})}), ({ const Value t47611[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_26996, undefined, t47611, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_26995, NM(302), SITE(30072))))))}; invoke(t47609, NM(210), SITE(30073), t47610, uint32_t(3)); }); });
(void)({ const Value t47612 = P15_26995; ({ const Value t47613[] = {listed({listed({Value((x_26997 - 0.8)), Value(up6_26998)}), listed({Value((x_26997 - 0.8)), Value((up6_26998 + 1.5))}), listed({Value((x_26997 - 0.5)), Value((up6_26998 + 1.8))}), listed({Value((x_26997 + 0.5)), Value((up6_26998 + 1.8))}), listed({Value((x_26997 + 0.8)), Value((up6_26998 + 1.5))}), listed({Value((x_26997 + 0.8)), Value(up6_26998)})}), ({ const Value t47614[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_26996, undefined, t47614, uint32_t(1)); })}; invoke(t47612, NM(562), SITE(30074), t47613, uint32_t(2)); }); });
if (truthy(({ const Value t47615[] = {P15_26995}; call(G.all2_3092, undefined, t47615, uint32_t(1)); }))) {
(void)({ const Value t47616 = P15_26995; ({ const Value t47617[] = {listed({listed({listed({Value((x_26997 - 0.8)), Value((up6_26998 + 0.5))}), listed({Value((x_26997 + 0.8)), Value((up6_26998 + 0.5))})}), listed({listed({Value((x_26997 - 0.8)), Value((up6_26998 + 1.0))}), listed({Value((x_26997 + 0.8)), Value((up6_26998 + 1.0))})})}), ({ const Value t47618 = K2_26994; ({ const Value t47619[] = {G.BLACK10_3087, Value(0.2)}; invoke(t47618, NM(555), SITE(30075), t47619, uint32_t(2)); }); }), Value(0.7)}; invoke(t47616, NM(210), SITE(30076), t47617, uint32_t(3)); }); });
}
return undefined;
}
// function 99366
Value w3004(const Call& c) { (void)c;   const double W9_27183 = num(c.fn->held_()[0]);  Value __27204 = c[0]; Value e_27205 = c[1]; 
return listed({listed({Value(((W9_27183 * num(e_27205)) / 12.0)), Value(3.3)}), listed({Value(((W9_27183 * num(e_27205)) / 12.0)), Value(4.2)})});
}
// function 101324
Value w3110(const Call& c) { (void)c;     Value q2_28071 = c[0]; 
return ({ const Value t49911 = get(q2_28071, NM(1106), SITE(31473)); truthy(t49911) ? t49911 : Value(0.0); });
}
// function 105518
Value w3251(const Call& c) { (void)c;     Value v_29333 = c[0]; 
return Value((num(v_29333) * 0.94));
}
// r4 113859
Value f3363(double n4_30445, Value sd_30435, Value b_30434) { Globals& G = *now_; 
return ({ const Value t55045[] = {sd_30435, Value((2740.0 + n4_30445)), b_30434}; call(G.hash_268, undefined, t55045, uint32_t(3)); });
}
// towers 116781
Value f3417(Value K2_30827, Value Q6_30828, Value z_30829, Value o_30830) { Globals& G = *now_; 
const Value t55918 = listOf(({ const Value t55917[] = {K2_30827, z_30829, Value(46.0)}; call(G.span3_3681, undefined, t55917, uint32_t(3)); })); Value x02_30831 = element(t55918, 0.0); Value x12_30832 = element(t55918, 1.0); Value a2_30833 = ({ const Value t55919 = Q6_30828; ({ const Value t55920[] = {z_30829}; invoke(t55919, NM(60), SITE(34889), t55920, uint32_t(1)); }); }); Value b_30834 = ({ const Value t55921 = Q6_30828; ({ const Value t55922[] = {z_30829}; invoke(t55921, NM(129), SITE(34890), t55922, uint32_t(1)); }); }); double i0_30835 = std::floor((Jmax(num(x02_30831), num(a2_30833)) / num(get(o_30830, NM(1726), SITE(34891))))); double i1_30836 = std::ceil((Jmin(num(x12_30832), num(b_30834)) / num(get(o_30830, NM(1726), SITE(34892)))));
{ Box* i_30837 = box(Value(i0_30835));
for (bool t55923 = false;; t55923 = true) { if (t55923) { i_30837 = box(i_30837->v); (i_30837->v = Value((num(i_30837->v) + 1.0)));
 } if (!less(i_30837->v, Value(i1_30836), 2)) break;
{

if (({ Value t55925 = f3418(0.0, Q6_30828, z_30829, i_30837); less(t55925, ({ const Value t55924 = get(o_30830, NM(87), SITE(34893)); !t55924.none() ? t55924 : Value(0.85); }), 1); })) {
continue;
}
double X_30840 = ({ Value t55927 = ({ Value t55926 = add(i_30837->v, Value(0.5)); add(t55926, Value((0.3 * (num(f3418(1.0, Q6_30828, z_30829, i_30837)) - 0.5)))); }); (num(t55927) * num(get(o_30830, NM(1726), SITE(34894)))); }); Value D11_30841 = ({ Obj* t55928 = object(1); copyInto(t55928, f3413(Q6_30828, z_30829, (({ double t55929 = f3419(num(i_30837->v), Q6_30828, z_30829, o_30830); (t55929 == f3419((num(i_30837->v) - 1.0), Q6_30828, z_30829, o_30830)); }) ? (f3419(num(i_30837->v), Q6_30828, z_30829, o_30830) + 1.0) : f3419(num(i_30837->v), Q6_30828, z_30829, o_30830)), o_30830)); Value{t55928}; });
if ((({ double t55930 = (X_30840 - (num(get(D11_30841, NM(4), SITE(34895))) / 2.0)); less(Value(t55930), add(a2_30833, Value(3.0)), 0); }) || ({ double t55931 = (X_30840 + (num(get(D11_30841, NM(4), SITE(34896))) / 2.0)); (t55931 > (num(b_30834) - 3.0)); }))) {
continue;
}
Value most2_30842 = ({ const Value t55932 = Q6_30828; ({ const Value t55933[] = {Value(X_30840), z_30829}; invoke(t55932, NM(1306), SITE(34897), t55933, uint32_t(2)); }); });
if (less(get(D11_30841, NM(140), SITE(34898)), most2_30842, 1)) {
{
if (less(most2_30842, Value(7.0), 0)) {
continue;
}
(void)({ const double t55934 = Jmax(6.0, (std::floor((num(most2_30842) / 12.0)) * 12.0)); set(D11_30841, NM(140), Value(t55934), SITE(34899)); t55934; });
}
}
(void)({ Value t55939 = ({ Value t55938 = ({ const Value t55935 = Q6_30828; ({ const Value t55936[] = {Value(X_30840)}; invoke(t55935, NM(640), SITE(34900), t55936, uint32_t(1)); }); }); add(t55938, ({ const Value t55937 = get(o_30830, NM(882), SITE(34901)); truthy(t55937) ? t55937 : Value(0.0); })); }); f3415(K2_30827, Q6_30828, D11_30841, Value(X_30840), z_30829, t55939, ((equal(get(o_30830, NM(83), SITE(34902)), TX(2295)) && less(f3418(8.0, Q6_30828, z_30829, i_30837), Value(0.5), 0)) ? made(SHAPE(550), {Value(true)}) : Value(object()))); });
if (({ Value t55940 = get(o_30830, NM(397), SITE(34903)); !equal(t55940, ({ 0.0; undefined; })); })) {
(void)f3420(K2_30827, Q6_30828, D11_30841, X_30840, z_30829, o_30830);
}
if (truthy(({ const Value t55943 = ({ const Value t55942 = get(o_30830, NM(1178), SITE(34904)); !truthy(t55942) ? t55942 : Value(({ Value t55941 = f3418(5.0, Q6_30828, z_30829, i_30837); less(t55941, get(o_30830, NM(1178), SITE(34905)), 0); })); }); !truthy(t55943) ? t55943 : Value(less(get(D11_30841, NM(140), SITE(34906)), Value(40.0), 1)); }))) {
(void)({ double t55949 = (X_30840 + (({ double t55944 = (num(f3418(6.0, Q6_30828, z_30829, i_30837)) - 0.5); (t55944 * num(get(D11_30841, NM(4), SITE(34907)))); }) * 0.8)); Value t55950 = ({ const Value t55945 = Q6_30828; ({ const Value t55946[] = {Value(X_30840)}; invoke(t55945, NM(640), SITE(34908), t55946, uint32_t(1)); }); }); double t55951 = ({ double t55948 = (num(get(D11_30841, NM(140), SITE(34909))) - 4.0); Jmin(t55948, num(({ const Value t55947[] = {K2_30827, z_30829}; call(G.up2_3694, undefined, t55947, uint32_t(2)); }))); }); f3421(K2_30827, t55949, z_30829, t55950, t55951, f3418(7.0, Q6_30828, z_30829, i_30837)); });
}
}
} }
return undefined;
}
// inside8 117664
Value f3523(Value K2_31460, Value Q6_31461) { Globals& G = *now_; 
const Value t57503 = Q6_31461; needObject(t57503); Value h4_31462 = get(t57503, NM(140), SITE(35826)); const Value t57504 = K2_31460; needObject(t57504); Value L5_31463 = get(t57504, NM(207), SITE(35827)); Value css12_31464 = get(t57504, NM(555), SITE(35828)); Value mixc18_31465 = get(t57504, NM(556), SITE(35829)); Value box11_31466 = get(t57504, NM(476), SITE(35830)); Value right2_31467 = get(t57504, NM(595), SITE(35831)); Value bot_31468 = get(t57504, NM(591), SITE(35832)); Value yh_31469 = get(t57504, NM(856), SITE(35833)); Value c2_31470 = get(t57504, NM(186), SITE(35834)); Value time_31471 = get(t57504, NM(502), SITE(35835)); Value day17_31472 = ({ const Value t57505[] = {get(K2_31460, NM(488), SITE(35836))}; call(G.lampDay_3682, undefined, t57505, uint32_t(1)); }); Value D11_31473 = get(h4_31462, NM(64), SITE(35837)); Value warm16_31476 = ({ Value t57506 = made(SHAPE(565), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t57506, get(h4_31462, NM(83), SITE(35838))); }); Value fog_31477 = ({ const Value t57507[] = {({ const Value t57508[] = {warm16_31476, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc18_31465, undefined, t57508, uint32_t(3)); }), warm16_31476, day17_31472}; call(mixc18_31465, undefined, t57507, uint32_t(3)); });
Value back6_31480 = ({ const Value t57509[] = {f3524(0.9, mixc18_31465, day17_31472), fog_31477, Value(0.5)}; call(mixc18_31465, undefined, t57509, uint32_t(3)); });
(void)({ const Value t57511 = ({ const Value t57510[] = {back6_31480}; call(css12_31464, undefined, t57510, uint32_t(1)); }); set(c2_31470, NM(27), t57511, SITE(35839)); t57511; });
(void)({ const Value t57512 = c2_31470; ({ const Value t57513[] = {get(box11_31466, NM(7), SITE(35840)), get(box11_31466, NM(8), SITE(35841)), Value((num(right2_31467) - num(get(box11_31466, NM(7), SITE(35842))))), Value((num(bot_31468) - num(get(box11_31466, NM(8), SITE(35843)))))}; invoke(t57512, NM(46), SITE(35844), t57513, uint32_t(4)); }); });
(void)({ yh_31469; undefined; });
{
Value z_31488 = D11_31473; double T6_31489 = 150.0; const Value t57515 = listOf(({ const Value t57514[] = {K2_31460, z_31488, Value(T6_31489)}; call(G.span3_3681, undefined, t57514, uint32_t(3)); })); Value x02_31490 = element(t57515, 0.0); Value x12_31491 = element(t57515, 1.0); double hi_31492 = Jmin(num(({ const Value t57516[] = {K2_31460, z_31488}; call(G.up2_3694, undefined, t57516, uint32_t(2)); })), 240.0);
{ double i_31493 = std::floor((num(x02_31490) / T6_31489));
for (; ({ double t57518 = i_31493; (t57518 <= std::ceil((num(x12_31491) / T6_31489))); }); (i_31493 = (i_31493 + 1.0))) {
{
double v_31494 = std::floor((num(({ const Value t57519[] = {get(h4_31462, NM(492), SITE(35845)), Value(7500.0), Value(i_31493)}; call(G.hash_268, undefined, t57519, uint32_t(3)); })) * 4.0)); double X_31495 = ((i_31493 + 0.5) * T6_31489);
(void)({ const Value t57520[] = {K2_31460, glue({TX(2333), get(h4_31462, NM(83), SITE(35846)), TX(254), get(h4_31462, NM(492), SITE(35847)), TX(254), Value(v_31494), TX(254), Value(hi_31492)}), Value((T6_31489 + 1.0)), Value((-4.0)), Value(hi_31492), ({ const Value t57521 = K2_31460; ({ const Value t57522[] = {Value(X_31495), z_31488}; invoke(t57521, NM(592), SITE(35848), t57522, uint32_t(2)); }); }), ({ const Value t57523 = K2_31460; ({ const Value t57524[] = {({ const Value t57525 = Q6_31461; ({ const Value t57526[] = {Value(X_31495)}; invoke(t57525, NM(640), SITE(35849), t57526, uint32_t(1)); }); }), z_31488}; invoke(t57523, NM(593), SITE(35850), t57524, uint32_t(2)); }); }), Value(({ Value t57527 = get(K2_31460, NM(116), SITE(35851)); (num(t57527) / num(add(z_31488, get(K2_31460, NM(587), SITE(35852))))); })), Value(function(w3528, "", 1, {Value(T6_31489), h4_31462, Value(v_31494)}, 2))}; call(G.lay2_7774, undefined, t57520, uint32_t(9)); });
}
} }
}
(void)({ Value t57530 = ({ const Value t57528[] = {f3524(0.8, mixc18_31465, day17_31472), fog_31477, Value(0.4)}; call(mixc18_31465, undefined, t57528, uint32_t(3)); }); f3429(K2_31460, Q6_31461, D11_31473, t57530, ({ const Value t57529[] = {f3525(0.8, mixc18_31465, day17_31472), fog_31477, Value(0.3)}; call(mixc18_31465, undefined, t57529, uint32_t(3)); })); });

if (equal(get(h4_31462, NM(83), SITE(35853)), TX(601))) {
{
{ double i_31499 = 0.0;
for (; (i_31499 < 3.0); (i_31499 = (i_31499 + 1.0))) {
(void)({ Value t57538 = ({ Value t57536 = get(h4_31462, NM(60), SITE(35854)); add(t57536, Value(({ double t57535 = ({ Value t57532 = get(h4_31462, NM(129), SITE(35855)); (num(t57532) - num(get(h4_31462, NM(60), SITE(35856)))); }); (t57535 * ({ double t57534 = (0.2 + (0.3 * i_31499)); (t57534 + (0.08 * num(({ const Value t57533[] = {get(h4_31462, NM(492), SITE(35857)), Value(i_31499)}; call(G.hash_268, undefined, t57533, uint32_t(2)); })))); })); }))); }); double t57539 = (num(D11_31473) - 6.0); f3437(K2_31460, Q6_31461, t57538, t57539, 22.0, 120.0, ({ Value t57537 = get(h4_31462, NM(492), SITE(35858)); add(t57537, Value(i_31499)); })); });
} }
(void)({ const Value t57540[] = {K2_31460, fog_31477, Value(0.2)}; call(G.haze_3695, undefined, t57540, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(690.0), f3527(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3425(K2_31460, Q6_31461, 690.0, made(SHAPE(566), {Value(330.0), Value(0.5)}));
(void)f3417(K2_31460, Q6_31461, Value(680.0), made(SHAPE(567), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3422(K2_31460, Q6_31461, 624.0, made(SHAPE(568), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3529(620.0, 0.7, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)f3432(K2_31460, Q6_31461, 600.0, 190.0, day17_31472, MISSING);
(void)({ const Value t57541[] = {K2_31460, fog_31477, Value(0.16)}; call(G.haze_3695, undefined, t57541, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(500.0), f3527(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3433(K2_31460, Q6_31461, Value(505.0), MISSING);
(void)f3417(K2_31460, Q6_31461, Value(480.0), made(SHAPE(567), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3422(K2_31460, Q6_31461, 424.0, made(SHAPE(568), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3434(K2_31460, Q6_31461, 430.0, 44.0, undefined);
(void)f3529(420.0, 0.5, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)f3432(K2_31460, Q6_31461, 400.0, 170.0, day17_31472, MISSING);
(void)({ const Value t57542[] = {K2_31460, fog_31477, Value(0.13)}; call(G.haze_3695, undefined, t57542, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(350.0), f3527(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3425(K2_31460, Q6_31461, 345.0, made(SHAPE(566), {Value(260.0), Value(0.42)}));
(void)f3417(K2_31460, Q6_31461, Value(330.0), made(SHAPE(567), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3422(K2_31460, Q6_31461, 294.0, made(SHAPE(568), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3529(290.0, 0.35, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)f3432(K2_31460, Q6_31461, 270.0, 150.0, day17_31472, MISSING);
(void)({ const Value t57543[] = {K2_31460, fog_31477, Value(0.1)}; call(G.haze_3695, undefined, t57543, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(235.0), f3527(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3433(K2_31460, Q6_31461, Value(240.0), 0.7);
(void)f3417(K2_31460, Q6_31461, Value(220.0), made(SHAPE(567), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3422(K2_31460, Q6_31461, 173.0, made(SHAPE(569), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3529(170.0, 0.22, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)({ const Value t57544[] = {K2_31460, fog_31477, Value(0.06)}; call(G.haze_3695, undefined, t57544, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(160.0), f3527(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3532(K2_31460, Q6_31461, 150.0, 0.7);
(void)f3417(K2_31460, Q6_31461, Value(140.0), made(SHAPE(570), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3434(K2_31460, Q6_31461, 112.0, 15.0, made(SHAPE(3), {Value(1.0)}));
(void)f3426(K2_31460, Q6_31461, Value(105.0), f3527(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3433(K2_31460, Q6_31461, Value(104.0), 0.75);
(void)f3417(K2_31460, Q6_31461, Value(92.0), made(SHAPE(571), {TX(117), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3532(K2_31460, Q6_31461, 78.0, 0.6);
}
} else {
if (equal(get(h4_31462, NM(83), SITE(35859)), TX(627))) {
{
{ double i_31500 = 0.0;
for (; (i_31500 < 5.0); (i_31500 = (i_31500 + 1.0))) {
(void)({ Value t57554 = ({ Value t57550 = get(h4_31462, NM(60), SITE(35860)); add(t57550, Value(({ double t57549 = ({ Value t57546 = get(h4_31462, NM(129), SITE(35861)); (num(t57546) - num(get(h4_31462, NM(60), SITE(35862)))); }); (t57549 * ({ double t57548 = (0.1 + (0.2 * i_31500)); (t57548 + (0.08 * num(({ const Value t57547[] = {get(h4_31462, NM(492), SITE(35863)), Value(i_31500)}; call(G.hash_268, undefined, t57547, uint32_t(2)); })))); })); }))); }); double t57555 = (num(D11_31473) - 6.0); double t57556 = (10.0 + (16.0 * num(({ const Value t57551[] = {get(h4_31462, NM(492), SITE(35864)), Value(i_31500), Value(2.0)}; call(G.hash_268, undefined, t57551, uint32_t(3)); })))); double t57557 = (60.0 + (40.0 * num(({ const Value t57552[] = {get(h4_31462, NM(492), SITE(35865)), Value(i_31500), Value(3.0)}; call(G.hash_268, undefined, t57552, uint32_t(3)); })))); f3437(K2_31460, Q6_31461, t57554, t57555, t57556, t57557, ({ Value t57553 = get(h4_31462, NM(492), SITE(35866)); add(t57553, Value(i_31500)); })); });
} }
(void)({ const Value t57558[] = {K2_31460, fog_31477, Value(0.2)}; call(G.haze_3695, undefined, t57558, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(600.0), f3527(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3417(K2_31460, Q6_31461, Value(585.0), made(SHAPE(567), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3422(K2_31460, Q6_31461, 544.0, made(SHAPE(568), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3529(540.0, 0.65, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)f3432(K2_31460, Q6_31461, 520.0, 200.0, day17_31472, MISSING);
(void)({ const Value t57559[] = {K2_31460, fog_31477, Value(0.12)}; call(G.haze_3695, undefined, t57559, uint32_t(3)); });
(void)f3532(K2_31460, Q6_31461, 500.0, 0.6);
(void)f3535(K2_31460, Q6_31461, day17_31472, fog_31477);
for (Walk t57560(listed({Value(330.0), Value(205.0)})); t57560.next();) { Value z_31501 = t57560.now();
{
(void)f3537(K2_31460, Q6_31461, z_31501, fog_31477);
(void)({ double t57561 = (num(z_31501) - 30.0); f3529(t57561, (num(z_31501) / 700.0), K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472); });
(void)f3432(K2_31460, Q6_31461, (num(z_31501) - 40.0), 170.0, day17_31472, MISSING);
}
}
(void)f3541(K2_31460, Q6_31461, 255.0);
(void)f3543(K2_31460, Q6_31461);
(void)f3547(K2_31460, Q6_31461);
(void)f3426(K2_31460, Q6_31461, Value(62.0), f3526(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc18_31465, L5_31463), MISSING);
}
} else {
if (equal(get(h4_31462, NM(83), SITE(35867)), TX(2295))) {
{
(void)({ const Value t57562[] = {K2_31460, fog_31477, Value(0.16)}; call(G.haze_3695, undefined, t57562, uint32_t(3)); });

(void)f3426(K2_31460, Q6_31461, Value(330.0), f3527(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3530(325.0, 46.0, K2_31460, Q6_31461);
(void)f3531(300.0, 60.0, 26.0, 58.0, 0.8, K2_31460, Q6_31461);
(void)f3422(K2_31460, Q6_31461, 263.0, made(SHAPE(572), {TX(2334), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3529(260.0, 0.6, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)({ const Value t57563[] = {K2_31460, fog_31477, Value(0.12)}; call(G.haze_3695, undefined, t57563, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(215.0), f3527(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3531(205.0, 52.0, 18.0, 46.0, 0.7, K2_31460, Q6_31461);
(void)f3434(K2_31460, Q6_31461, 180.0, 9.0, made(SHAPE(3), {Value(1.0)}));
(void)f3529(160.0, 0.4, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)({ const Value t57564[] = {K2_31460, fog_31477, Value(0.07)}; call(G.haze_3695, undefined, t57564, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(142.0), f3527(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3530(140.0, 11.0, K2_31460, Q6_31461);
(void)f3548(K2_31460, Q6_31461, 120.0);
(void)f3531(108.0, 44.0, 8.0, 26.0, 0.6, K2_31460, Q6_31461);
(void)f3417(K2_31460, Q6_31461, Value(100.0), made(SHAPE(571), {TX(117), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3426(K2_31460, Q6_31461, Value(84.0), f3526(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc18_31465, L5_31463), MISSING);
(void)f3531(72.0, 38.0, 3.0, 12.0, 0.6, K2_31460, Q6_31461);
(void)f3529(66.0, 0.15, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
}
} else {
{
(void)({ const Value t57565[] = {K2_31460, fog_31477, Value(0.2)}; call(G.haze_3695, undefined, t57565, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(420.0), f3527(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3417(K2_31460, Q6_31461, Value(410.0), made(SHAPE(570), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3529(360.0, 0.6, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)f3432(K2_31460, Q6_31461, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_31472)))), 0.3);
(void)({ const Value t57566[] = {K2_31460, fog_31477, Value(0.14)}; call(G.haze_3695, undefined, t57566, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(290.0), f3527(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3417(K2_31460, Q6_31461, Value(280.0), made(SHAPE(570), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3549(K2_31460, Q6_31461, 240.0, 46.0);
(void)f3529(210.0, 0.35, K2_31460, Q6_31461, mixc18_31465, fog_31477, day17_31472);
(void)({ const Value t57567[] = {K2_31460, fog_31477, Value(0.08)}; call(G.haze_3695, undefined, t57567, uint32_t(3)); });
(void)f3426(K2_31460, Q6_31461, Value(190.0), f3527(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc18_31465, fog_31477, L5_31463), MISSING);
(void)f3417(K2_31460, Q6_31461, Value(180.0), made(SHAPE(570), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3552(K2_31460, Q6_31461, 140.0);
(void)f3426(K2_31460, Q6_31461, Value(122.0), f3526(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc18_31465, L5_31463), MISSING);
(void)f3433(K2_31460, Q6_31461, Value(126.0), 0.5);
(void)f3417(K2_31460, Q6_31461, Value(104.0), made(SHAPE(570), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3549(K2_31460, Q6_31461, 88.0, 19.0);
{ double k_31511 = std::floor(((num(get(K2_31460, NM(103), SITE(35868))) - 150.0) / 140.0));
for (; ({ double t57569 = (k_31511 * 140.0); less(Value(t57569), add(get(K2_31460, NM(103), SITE(35869)), Value(240.0)), 0); }); (k_31511 = (k_31511 + 1.0))) {
(void)({ double t57572 = ((k_31511 * 140.0) + 40.0); Value t57573 = add(({ const Value t57570 = Q6_31461; ({ const Value t57571[] = {Value(((k_31511 * 140.0) + 40.0))}; invoke(t57570, NM(640), SITE(35870), t57571, uint32_t(1)); }); }), Value(10.0)); f3438(K2_31460, t57572, 104.0, t57573, 1.4, (5.0 + double(i32(k_31511) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K2_31460, NM(1720), SITE(35871)))) {
return undefined;
}
(void)f3455(K2_31460, Q6_31461);
(void)({ Value t57575 = ({ const Value t57574[] = {f3524(0.0, mixc18_31465, day17_31472), G.BLACK17_3679, Value(0.12)}; call(mixc18_31465, undefined, t57574, uint32_t(3)); }); f3429(K2_31460, Q6_31461, Value(41.0), t57575, f3525(0.0, mixc18_31465, day17_31472)); });
return undefined;
}
// function 119351
Value w3653(const Call& c) { (void)c;   const Value K2_32460 = c.fn->held_()[0]; const Value q2_32464 = c.fn->held_()[1]; const Value S44_32465 = c.fn->held_()[2]; Box* k_32466 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3663(K2_32460, q2_32464, S44_32465, num(k_32466->v));
}
// r4 121352
Value f3734(Value n3_33067, Value world_33043, Box* i_33062) { Globals& G = *now_; 
return ({ const Value t60956[] = {get(world_33043, NM(492), SITE(37989)), add(Value(3700.0), n3_33067), i_33062->v}; call(G.hash_268, undefined, t60956, uint32_t(3)); });
}
Value w3734(const Call& c) { (void)c; const Value world_33043 = c.fn->held_()[0]; Box* i_33062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3734(c[0], world_33043, i_33062)); }
// hi 122309
Value f3755(double X_33211, Value dx_33188, Value i0_33185, Value N8_33186, Value Y_33190) { Globals& G = *now_; 
Value u_33212 = ({ const Value t61346[] = {Value(((X_33211 / num(dx_33188)) - num(i0_33185))), Value(0.0), Value((num(N8_33186) - 1.001))}; call(G.clamp4_264, undefined, t61346, uint32_t(3)); }); double j_33213 = double(i32(num(u_33212)) | i32(0.0));
return ({ const Value t61347[] = {element(Y_33190, j_33213), element(Y_33190, (j_33213 + 1.0)), Value((num(u_33212) - j_33213))}; call(G.mix3_265, undefined, t61347, uint32_t(3)); });
}
// cornershrine 123241
Value f3850(Value K2_33935, Value P15_33936, double a2_33937, double w_33938, double s2_33939) { Globals& G = *now_; 
Value f3_33940 = ({ const Value t62909[] = {K2_33935}; call(G.near6_3171, undefined, t62909, uint32_t(1)); }); const Value t62910 = K2_33935; needObject(t62910); Value L5_33941 = get(t62910, NM(207), SITE(39039));
(void)({ const Value t62911 = P15_33936; ({ const Value t62912[] = {Value(a2_33937), Value(0.0), Value(w_33938), Value(0.25), ({ const Value t62913[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_33940, undefined, t62913, uint32_t(1)); })}; invoke(t62911, NM(476), SITE(39040), t62912, uint32_t(5)); }); });
(void)({ const Value t62914[] = {K2_33935, P15_33936, Value(((a2_33937 + w_33938) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t62915[] = {Value(s2_33939), Value(1.0)}; call(G.hash_268, undefined, t62915, uint32_t(2)); }))))), TX(2431), ({ const Value t62916[] = {Value(s2_33939), Value(6.0)}; call(G.mod2_3958, undefined, t62916, uint32_t(2)); })}; call(G.grow2_3945, undefined, t62914, uint32_t(6)); });
(void)({ const Value t62917 = P15_33936; ({ const Value t62918[] = {Value((a2_33937 + (w_33938 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t62919[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_33940, undefined, t62919, uint32_t(1)); })}; invoke(t62917, NM(476), SITE(39041), t62918, uint32_t(5)); }); });
(void)({ const Value t62920 = P15_33936; ({ const Value t62921[] = {Value(((a2_33937 + (w_33938 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t62922 = K2_33935; ({ const Value t62923[] = {({ const Value t62924 = K2_33935; ({ const Value t62925[] = {({ const Value t62926 = L5_33941; ({ const Value t62927[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t62926, NM(193), SITE(39042), t62927, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t62928[] = {K2_33935}; call(G.eve3_3904, undefined, t62928, uint32_t(1)); }))))}; invoke(t62924, NM(556), SITE(39043), t62925, uint32_t(3)); }); })}; invoke(t62922, NM(555), SITE(39044), t62923, uint32_t(1)); }); })}; invoke(t62920, NM(476), SITE(39045), t62921, uint32_t(5)); }); });
(void)({ const Value t62929[] = {K2_33935, P15_33936, Value(((a2_33937 + (w_33938 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t62930[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_33940, undefined, t62930, uint32_t(1)); }), made(SHAPE(622), {Value(0.8)})}; call(G.roof4_3913, undefined, t62929, uint32_t(8)); });
(void)({ const Value t62931[] = {K2_33935, P15_33936, Value((a2_33937 + (w_33938 * 0.3))), Value(3.6), G.VERM_3889, made(SHAPE(105), {TX(2432)})}; call(G.torii_3915, undefined, t62931, uint32_t(6)); });
for (Walk t62932(listed({Value(1.2), Value((w_33938 * 0.56))})); t62932.next();) { Value d_33942 = t62932.now();
{
(void)({ const Value t62933 = P15_33936; ({ const Value t62934[] = {Value((num(add(Value(a2_33937), d_33942)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t62935[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_33940, undefined, t62935, uint32_t(1)); })}; invoke(t62933, NM(476), SITE(39046), t62934, uint32_t(5)); }); });
(void)({ const Value t62936 = P15_33936; ({ const Value t62937[] = {listed({listed({Value((num(add(Value(a2_33937), d_33942)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_33937), d_33942)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_33937), d_33942)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_33937), d_33942), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_33937), d_33942), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_33937), d_33942), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_33937), d_33942), Value(0.26)), Value(1.0)})}), ({ const Value t62938[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_33940, undefined, t62938, uint32_t(1)); })}; invoke(t62936, NM(562), SITE(39047), t62937, uint32_t(2)); }); });
}
}
{ double e_33943 = 0.0;
for (; (e_33943 < 5.0); (e_33943 = (e_33943 + 1.0))) {
(void)({ const Value t62940[] = {K2_33935, P15_33936, Value(((a2_33937 + 0.8) + ((e_33943 * (w_33938 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_33943) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3917, undefined, t62940, uint32_t(8)); });
} }
(void)({ const Value t62941 = P15_33936; ({ const Value t62942[] = {listed({listed({listed({Value(a2_33937), Value(0.0)}), listed({Value(a2_33937), Value(1.1)}), listed({Value((a2_33937 + (w_33938 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_33937 + w_33938)), Value(0.0)}), listed({Value((a2_33937 + w_33938)), Value(1.1)})})}), ({ const Value t62943[] = {G.VERM_3889}; call(f3_33940, undefined, t62943, uint32_t(1)); }), Value(1.4)}; invoke(t62941, NM(210), SITE(39048), t62942, uint32_t(3)); }); });
return undefined;
}
// r4 123383
Value f3859(double n3_34002, Value s2_33990) { Globals& G = *now_; 
return ({ const Value t63150[] = {s2_33990, Value(n3_34002), Value(41.0)}; call(G.hash_268, undefined, t63150, uint32_t(3)); });
}
// poles 123666
Value f3889(Value K2_34206) { Globals& G = *now_; 
const Value t63669 = K2_34206; needObject(t63669); Value PX_34207 = get(t63669, NM(592), SITE(39364)); Value PY_34208 = get(t63669, NM(593), SITE(39365)); Value f3_34209 = get(t63669, NM(116), SITE(39366)); Value dz_34210 = get(t63669, NM(587), SITE(39367)); Value world_34211 = get(t63669, NM(500), SITE(39368)); Value c2_34212 = get(t63669, NM(186), SITE(39369)); Value z_34213 = add(get(K2_34206, NM(1593), SITE(39370)), Value(3.2)); double m3_34214 = (num(f3_34209) / num(add(z_34213, dz_34210))); double G22_34215 = 31.0; double a2_34216 = std::floor(((num(get(K2_34206, NM(498), SITE(39371))) - 40.0) / G22_34215)); double b_34217 = std::ceil((num(add(get(K2_34206, NM(499), SITE(39372)), Value(40.0))) / G22_34215)); Value f__34218 = ({ const Value t63670[] = {K2_34206}; call(G.near6_3171, undefined, t63670, uint32_t(1)); }); Value wire4_34219 = ({ const Value t63671 = K2_34206; ({ const Value t63672[] = {get(K2_34206, NM(49), SITE(39373)), Value(0.62)}; invoke(t63671, NM(555), SITE(39374), t63672, uint32_t(2)); }); });
{ Box* i_34223 = box(Value(a2_34216));
for (bool t63673 = false;; t63673 = true) { if (t63673) { i_34223 = box(i_34223->v); (i_34223->v = Value((num(i_34223->v) + 1.0)));
 } if (!less(i_34223->v, Value(b_34217), 2)) break;
{
double X_34224 = ((num(i_34223->v) * G22_34215) + 4.0);
if (!truthy(f3890(X_34224, K2_34206))) {
continue;
}
Value P15_34225 = ({ const Value t63674[] = {K2_34206, ({ const Value t63675[] = {Value(X_34224), z_34213}; call(PX_34207, undefined, t63675, uint32_t(2)); }), ({ const Value t63676[] = {({ const Value t63677 = world_34211; ({ const Value t63678[] = {Value(X_34224)}; invoke(t63677, NM(42), SITE(39375), t63678, uint32_t(1)); }); }), z_34213}; call(PY_34208, undefined, t63676, uint32_t(2)); }), Value(m3_34214)}; call(G.pen6_3895, undefined, t63674, uint32_t(4)); }); Value q2_34227 = ({ const Value t63679[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__34218, undefined, t63679, uint32_t(1)); }); double H7_34228 = 10.4;
if (truthy(f3890((X_34224 + G22_34215), K2_34206))) {
{
Value l_34230 = Value(array()); double dy_34231 = ({ Value t63684 = ({ const Value t63680 = world_34211; ({ const Value t63681[] = {Value((X_34224 + G22_34215))}; invoke(t63680, NM(42), SITE(39376), t63681, uint32_t(1)); }); }); (num(t63684) - num(({ const Value t63682 = world_34211; ({ const Value t63683[] = {Value(X_34224)}; invoke(t63682, NM(42), SITE(39377), t63683, uint32_t(1)); }); }))); });
for (Walk t63685(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t63685.next();) { const Value t63686 = listOf(t63685.now()); Value h4_34232 = element(t63686, 0.0); Value sag_34233 = element(t63686, 1.0);
{
Value w_34234 = Value(array());
{ double e_34235 = 0.0;
for (; (e_34235 <= 6.0); (e_34235 = (e_34235 + 1.0))) {
{
double u_34236 = (e_34235 / 6.0);
(void)({ const Value t63688 = w_34234; ({ const Value t63689[] = {listed({Value((u_34236 * G22_34215)), Value(({ Value t63690 = add(h4_34232, Value((dy_34231 * u_34236))); (num(t63690) - (((num(sag_34233) * 4.0) * u_34236) * (1.0 - u_34236))); }))})}; invoke(t63688, NM(2), SITE(39378), t63689, uint32_t(1)); }); });
}
} }
(void)({ const Value t63691 = l_34230; ({ const Value t63692[] = {w_34234}; invoke(t63691, NM(2), SITE(39379), t63692, uint32_t(1)); }); });
}
}
(void)({ const Value t63693 = P15_34225; ({ const Value t63694[] = {l_34230, wire4_34219, Value(0.9)}; invoke(t63693, NM(210), SITE(39380), t63694, uint32_t(3)); }); });
if (less(f3891(1.0, world_34211, i_34223), Value(0.7), 0)) {
(void)({ const Value t63695 = P15_34225; ({ const Value t63696[] = {listed({listed({listed({Value((G22_34215 * 0.3)), Value((6.6 + (dy_34231 * 0.3)))}), listed({Value((G22_34215 * 0.34)), Value(5.2)}), listed({Value((G22_34215 * 0.42)), Value(4.4)})})}), wire4_34219, Value(0.7)}; invoke(t63695, NM(210), SITE(39381), t63696, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63697 = P15_34225; ({ const Value t63698[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H7_34228)}), listed({Value(0.11), Value(H7_34228)}), listed({Value(0.17), Value(0.0)})}), q2_34227}; invoke(t63697, NM(562), SITE(39382), t63698, uint32_t(2)); }); });
(void)({ const Value t63699 = P15_34225; ({ const Value t63700[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t63701[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__34218, undefined, t63701, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_34214)))}; invoke(t63699, NM(210), SITE(39383), t63700, uint32_t(3)); }); });
if (less(f3891(2.0, world_34211, i_34223), Value(0.55), 0)) {
{
(void)({ const Value t63702 = P15_34225; ({ const Value t63703[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63704[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34218, undefined, t63704, uint32_t(1)); })}; invoke(t63702, NM(476), SITE(39384), t63703, uint32_t(5)); }); });
(void)({ const Value t63705 = P15_34225; ({ const Value t63706[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63707[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34218, undefined, t63707, uint32_t(1)); })}; invoke(t63705, NM(476), SITE(39385), t63706, uint32_t(5)); }); });
}
}
(void)({ const Value t63708 = P15_34225; ({ const Value t63709[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t63710[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__34218, undefined, t63710, uint32_t(1)); }), Value(false)}; invoke(t63708, NM(476), SITE(39386), t63709, uint32_t(6)); }); });
if (less(f3891(3.0, world_34211, i_34223), Value(0.4), 0)) {
(void)({ const Value t63711[] = {K2_34206, P15_34225, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t63712[] = {listed({TX(2446), TX(2447), TX(2448), TX(2449), TX(2450), TX(2451)}), f3891(4.0, world_34211, i_34223)}; call(G.pickOf3_3959, undefined, t63712, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(624), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate5_3910, undefined, t63711, uint32_t(9)); });
}
if (less(f3891(5.0, world_34211, i_34223), Value(0.6), 0)) {
{
(void)({ const Value t63713 = P15_34225; ({ const Value t63714[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_34227, Value(1.4)}; invoke(t63713, NM(210), SITE(39387), t63714, uint32_t(3)); }); });
if (less(({ const Value t63715[] = {K2_34206}; call(G.eve3_3904, undefined, t63715, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t63716[] = {K2_34206, ({ const Value t63717 = P15_34225; ({ const Value t63718[] = {Value(1.2)}; invoke(t63717, NM(477), SITE(39388), t63718, uint32_t(1)); }); }), ({ const Value t63719 = P15_34225; ({ const Value t63720[] = {Value(5.6)}; invoke(t63719, NM(560), SITE(39389), t63720, uint32_t(1)); }); }), Value((3.0 * m3_34214)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t63721[] = {K2_34206}; call(G.eve3_3904, undefined, t63721, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63716, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// ok2 123667
Value f3890(double X_34221, Value K2_34206) { Globals& G = *now_; 
Value q2_34222 = ({ const Value t63722[] = {K2_34206, Value(X_34221)}; call(G.lookAt2_3961, undefined, t63722, uint32_t(2)); });
return ({ const Value t63728 = ({ const Value t63725 = q2_34222; !truthy(t63725) ? t63725 : ({ const Value t63723 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t63724[] = {get(q2_34222, NM(256), SITE(39390))}; invoke(t63723, NM(443), SITE(39391), t63724, uint32_t(1)); }); }); }); !truthy(t63728) ? t63728 : ({ const Value t63726 = K2_34206; ({ const Value t63727[] = {Value(X_34221), Value(14.0)}; invoke(t63726, NM(598), SITE(39392), t63727, uint32_t(2)); }); }); });
}
// plot2 129055
Value f4027(Value sc_35346, Value X_35347, Value n3_35348, Value side8_35349) { Globals& G = *now_; 
Value w_35350 = get(sc_35346, NM(4), SITE(40904)); Value id_35351 = get(get(w_35350, NM(104), SITE(40905)), NM(80), SITE(40906)); Value T6_35352 = element(G.PLOTS_4163, id_35351); Value W9_35353 = ({ Value t66690; t66690 = ({ const Value t66691 = T6_35352; if (t66691.none()) goto L66689; element(t66691, element(G.Z4_4160, n3_35348)); }); L66689: t66690; });
if (((!truthy(W9_35353) || less(element(G.Z4_4160, n3_35348), Value(900.0), 1)) || less(({ const Value t66692 = w_35350; ({ const Value t66693[] = {X_35347, Value(function(w4028, "", 1, {}, 2))}; invoke(t66692, NM(267), SITE(40907), t66693, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_35354 = equal(id_35351, TX(509)); double k_35355 = (less(side8_35349, Value(0.0), 1) ? G.OTHER2_4161 : 0.0); Value sd_35356 = get(w_35350, NM(492), SITE(40908));
Box* i_35357 = box(Value(std::floor((num(X_35347) / num(W9_35353)))));
if (less(({ const Value t66694[] = {w_35350, i_35357->v, W9_35353, n3_35348, Value(asia2_35354), Value(k_35355)}; call(G.cross3_4167, undefined, t66694, uint32_t(6)); }), X_35347, 1)) {
(i_35357->v = Value((num(i_35357->v) - 1.0)));
}

Value a2_35359 = ({ const Value t66695[] = {w_35350, i_35357->v, W9_35353, n3_35348, Value(asia2_35354), Value(k_35355)}; call(G.cross3_4167, undefined, t66695, uint32_t(6)); }); Value b_35360 = ({ const Value t66696[] = {w_35350, add(i_35357->v, Value(1.0)), W9_35353, n3_35348, Value(asia2_35354), Value(k_35355)}; call(G.cross3_4167, undefined, t66696, uint32_t(6)); });
if ((less(f4029(0.0, sd_35356, asia2_35354, i_35357, k_35355, n3_35348), Value((asia2_35354 ? 0.93 : 0.9)), 1) || less(({ const Value t66697 = get(sc_35346, NM(104), SITE(40909)); ({ const Value t66698[] = {X_35347, element(G.Z4_4160, n3_35348)}; invoke(t66697, NM(599), SITE(40910), t66698, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t66702 = listOf(({ const Value t66699 = (asia2_35354 ? G.crop_7686 : G.crop2_3898); ({ const Value t66700[] = {({ Value t66701 = get(sc_35346, NM(614), SITE(40911)); add(t66701, Value(((num(f4029(1.0, sd_35356, asia2_35354, i_35357, k_35355, n3_35348)) - 0.5) * (asia2_35354 ? 34.0 : 16.0)))); })}; call(t66699, undefined, t66700, uint32_t(1)); }); })); Value c2_35361 = element(t66702, 0.0); Value u_35362 = element(t66702, 1.0);
if ((!asia2_35354 && less(f4029(7.0, sd_35356, asia2_35354, i_35357, k_35355, n3_35348), Value(0.1), 0))) {
(void)(c2_35361 = TX(2386));
}
Value q2_35363 = (equal(c2_35361, TX(2386)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_35361, TX(496)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_35361, TX(50)) ? ({ const Value t66703[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_35362))))}; call(G.mixc6_4162, undefined, t66703, uint32_t(3)); }) : (equal(c2_35361, TX(57)) ? (asia2_35354 ? ({ const Value t66704[] = {({ const Value t66705[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_35362}; call(G.mixc6_4162, undefined, t66705, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f4029(3.0, sd_35356, asia2_35354, i_35357, k_35355, n3_35348)) * 0.5))}; call(G.mixc6_4162, undefined, t66704, uint32_t(3)); }) : ({ const Value t66706[] = {({ const Value t66707[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t66708[] = {u_35362, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t66708, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66707, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t66710 = (num(({ const Value t66709[] = {u_35362, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t66709, uint32_t(3)); })) * 0.7); (t66710 + (num(f4029(3.0, sd_35356, asia2_35354, i_35357, k_35355, n3_35348)) * 0.12)); }))}; call(G.mixc6_4162, undefined, t66706, uint32_t(3)); })) : (equal(c2_35361, TX(2180)) ? (asia2_35354 ? ({ const Value t66711[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t66712[] = {add(u_35362, Value((0.3 * (num(f4029(3.0, sd_35356, asia2_35354, i_35357, k_35355, n3_35348)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t66712, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66711, uint32_t(3)); }) : ({ const Value t66713[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t66714[] = {add(u_35362, Value((0.3 * (num(f4029(3.0, sd_35356, asia2_35354, i_35357, k_35355, n3_35348)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t66714, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66713, uint32_t(3)); })) : (asia2_35354 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t66715[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f4029(4.0, sd_35356, asia2_35354, i_35357, k_35355, n3_35348)}; call(G.mixc6_4162, undefined, t66715, uint32_t(3)); })))))));
return listed({(equal(c2_35361, TX(57)) ? q2_35363 : (asia2_35354 ? ({ const Value t66716 = sc_35346; ({ const Value t66717[] = {f1150(q2_35363, undefined)}; invoke(t66716, NM(628), SITE(40912), t66717, uint32_t(1)); }); }) : f1150(q2_35363, undefined))), Value((equal(c2_35361, TX(496)) && less(get(sc_35346, NM(613), SITE(40913)), Value(0.35), 0))), a2_35359, b_35360});
}
// function 129681
Value w4117(const Call& c) { (void)c;     Value l_36058 = c[0]; 
return ({ const Value t67830 = l_36058; ({ const Value t67831[] = {Value(function(w4118, "", 1, {}, 2))}; invoke(t67830, NM(16), SITE(41634), t67831, uint32_t(1)); }); });
}
// part 129710
Value f4122(Value e_36082, Value g_36083, bool along4_36084) { Globals& G = *now_; 
if (along4_36084) {
{
double d_36090 = ({ Value t67842 = get(g_36083, NM(103), SITE(41642)); (num(t67842) - num(get(e_36082, NM(103), SITE(41643)))); }); Value own9_36091 = get(get(e_36082, NM(1195), SITE(41644)), NM(586), SITE(41645)); Value his2_36092 = get(get(g_36083, NM(1195), SITE(41646)), NM(586), SITE(41647)); double x_36093 = (truthy(({ const Value t67850 = own9_36091; !truthy(t67850) ? t67850 : Value(({ Value t67849 = get(own9_36091, NM(61), SITE(41657)); !equal(t67849, ({ 0.0; undefined; })); })); })) ? ((d_36090 > 0.0) ? ({ Value t67843 = get(own9_36091, NM(61), SITE(41648)); (num(t67843) - num(get(e_36082, NM(103), SITE(41649)))); }) : ({ Value t67844 = get(e_36082, NM(103), SITE(41650)); (num(t67844) - num(get(own9_36091, NM(117), SITE(41651)))); })) : (truthy(({ const Value t67848 = his2_36092; !truthy(t67848) ? t67848 : Value(({ Value t67847 = get(his2_36092, NM(61), SITE(41656)); !equal(t67847, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36090) - ((d_36090 > 0.0) ? ({ Value t67845 = get(g_36083, NM(103), SITE(41652)); (num(t67845) - num(get(his2_36092, NM(117), SITE(41653)))); }) : ({ Value t67846 = get(his2_36092, NM(61), SITE(41654)); (num(t67846) - num(get(g_36083, NM(103), SITE(41655)))); }))) : (std::fabs(d_36090) / 2.0)));
return ({ const Value t67851[] = {Value((x_36093 / std::fabs(d_36090))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67851, uint32_t(3)); });
}
}
double a2_36085 = ({ Value t67852 = get(e_36082, NM(493), SITE(41658)); Jmin(num(t67852), num(get(g_36083, NM(493), SITE(41659)))); }); double b_36086 = ({ Value t67853 = get(e_36082, NM(493), SITE(41660)); Jmax(num(t67853), num(get(g_36083, NM(493), SITE(41661)))); }); Value n3_36087 = ({ const Value t67854[] = {Value(b_36086)}; call(G.rowOf2_4165, undefined, t67854, uint32_t(1)); }); Value q2_36088 = ((a2_36085 < 57.0) ? Value(57.0) : ({ Value t67855 = G.ROWS_3_4164; element(t67855, add(n3_36087, Value(1.0))); }));
double v_36089 = ((less(q2_36088, Value(a2_36085), 1) && less(q2_36088, Value(b_36086), 0)) ? ((num(q2_36088) - a2_36085) / (b_36086 - a2_36085)) : 0.5);
return ({ const Value t67856[] = {Value((({ Value t67857 = get(e_36082, NM(493), SITE(41662)); less(t67857, get(g_36083, NM(493), SITE(41663)), 0); }) ? v_36089 : (1.0 - v_36089))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67856, uint32_t(3)); });
}
// function 129866
Value w4183(const Call& c) { (void)c;     Value e_36253 = c[0]; 
return ({ const Value t68137 = get(e_36253, NM(58), SITE(42025)); truthy(t68137) ? t68137 : Value(equal(get(e_36253, NM(754), SITE(42026)), null)); });
}
// r4 130166
Value f4216(Value e_36647, Value sd_36616, Box* i_36629, Box* j_36625, Value side8_36627) { Globals& G = *now_; 
return ({ const Value t68791[] = {sd_36616, add(Value(1690.0), e_36647), ({ double t68792 = (num(i_36629->v) * 128.0); add(Value(t68792), j_36625->v); }), side8_36627}; call(G.hash_268, undefined, t68791, uint32_t(4)); });
}
Value w4216(const Call& c) { (void)c; const Value sd_36616 = c.fn->held_()[0]; Box* i_36629 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36625 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36627 = c.fn->held_()[3]; return Value(f4216(c[0], sd_36616, i_36629, j_36625, side8_36627)); }
// function 130294
Value w4254(const Call& c) { (void)c;   const double X_36877 = num(c.fn->held_()[0]);  Value q3_36891 = c[0]; 
return Value((std::fabs((X_36877 - num(get(q3_36891, NM(103), SITE(42695))))) < 170.0));
}
// H7 135334
Value f4549(double u_39261, Value g_39246) { 
return add(add(g_39246, Value(2.36)), Value((0.34 * (1.0 - (u_39261 * u_39261)))));
}
// U2 138452
double f4769(Value x_40549, Value c2_40535) { 
return ({ double t75087 = (num(x_40549) - num(get(c2_40535, NM(321), SITE(46676)))); (t75087 / ({ Value t75086 = get(c2_40535, NM(322), SITE(46677)); (num(t75086) - num(get(c2_40535, NM(321), SITE(46678)))); })); });
}
// sky 139531
Value w4819(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40856 = c.fn->held_()[0]; const Value a0_40861 = c.fn->held_()[1];  Value t_40867 = c[0]; 
return ({ const Value t75842[] = {({ const Value t75843 = w_40856; ({ const Value t75844[] = {t_40867}; invoke(t75843, NM(602), SITE(47214), t75844, uint32_t(1)); }); }), Value((num(a0_40861) - (M_PI / 2.0)))}; call(G.swing_2605, undefined, t75842, uint32_t(2)); });
}
// dim15 139842
Value f4861(Value q2_41135, double f3_41136) { 
return ({ const Value t76366 = q2_41135; ({ const Value t76367[] = {Value(function(w4862, "", 1, {Value(f3_41136)}, 2))}; invoke(t76366, NM(16), SITE(47408), t76367, uint32_t(1)); }); });
}
// function 140501
Value w4948(const Call& c) { (void)c;   const Value near15_41729 = c.fn->held_()[0]; const Value hh_41728 = c.fn->held_()[1]; const double H7_41712 = num(c.fn->held_()[2]); const Value a0_41724 = c.fn->held_()[3]; const Value b0_41725 = c.fn->held_()[4];  Value p_41748 = c[0]; 
return Value((f4943(p_41748, hh_41728, H7_41712, a0_41724, b0_41725) - 0.3));
}
// cliffs 140588
Value f4959(Value sc_41810, Value L5_41811, Value P15_41812, Value at19_41813, Value D11_41814) { Globals& G = *now_; 
Value w_41815 = get(sc_41810, NM(4), SITE(48131)); Value sd_41816 = get(w_41815, NM(492), SITE(48132)); double s0_41817 = Jmod(num(get(element(P15_41812, 0.0), NM(103), SITE(48133))), 4000.0);
for (Keys t77401(G.CLIFFS_1389); t77401.next();) { Value name_41818 = t77401.now();
{
Value C7_41819 = element(G.CLIFFS_1389, name_41818); Value on14_41820 = ({ const Value t77402 = P15_41812; ({ const Value t77403[] = {Value(function(w4960, "", 1, {w_41815, name_41818}, 2))}; invoke(t77402, NM(16), SITE(48134), t77403, uint32_t(1)); }); });
if (less(({ const Value t77404 = global(NM(14), SITE(48135)); ({ Arr* t77405 = array(1); spread(t77405, on14_41820); const Value t77405r = invoke(t77404, NM(130), SITE(48136), t77405->a, uint32_t(t77405->n)); keep(t77405); t77405r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t77406(listed({Value((-1.0)), Value(1.0)})); t77406.next();) { Value side8_41823 = t77406.now();
for (Keys t77407(get(C7_41819, NM(64), SITE(48137))); t77407.next();) { Value key7_41824 = t77407.now();
{
double z_41825 = num(key7_41824); Value top3_41826 = ({ const Value t77408 = D11_41814; ({ const Value t77409[] = {Value(function(w4962, "", 1, {Value(z_41825)}, 2))}; invoke(t77408, NM(711), SITE(48138), t77409, uint32_t(1)); }); }); Value far8_41827 = element(D11_41814, top3_41826); Value near15_41828 = element(D11_41814, (num(top3_41826) - 1.0));
if (less(top3_41826, Value(1.0), 0)) {
continue;
}
Value l_41829 = ({ const Value t77410 = P15_41812; ({ const Value t77411[] = {Value(function(w4963, "", 2, {on14_41820, C7_41819, sd_41816, side8_41823, Value(z_41825), far8_41827, sc_41810, near15_41828, at19_41813}, 2))}; invoke(t77410, NM(16), SITE(48139), t77411, uint32_t(1)); }); });
{ double i_41857 = 0.0;
for (; ({ double t77413 = (i_41857 + 1.0); less(Value(t77413), lengthOf(l_41829, SITE(48140)), 0); }); (i_41857 = (i_41857 + 1.0))) {
{
double i0_41858 = i_41857; Value a2_41859 = element(l_41829, i_41857); Value b_41860 = element(l_41829, (i_41857 + 1.0));
if (((!truthy(a2_41859) || !truthy(b_41860)) || (({ Value t77416 = ({ double t77415 = ({ Value t77414 = get(a2_41859, NM(140), SITE(48141)); (num(t77414) - num(get(a2_41859, NM(191), SITE(48142)))); }); add(Value(t77415), get(b_41860, NM(140), SITE(48143))); }); (num(t77416) - num(get(b_41860, NM(191), SITE(48144)))); }) < 5.0))) {
continue;
}
Value c2_41861 = ({ const Value t77417 = sc_41810; ({ const Value t77418[] = {get(C7_41819, NM(178), SITE(48145)), Value(0.3)}; invoke(t77417, NM(584), SITE(48146), t77418, uint32_t(2)); }); }); Value N8_41863 = lengthOf(get(a2_41859, NM(549), SITE(48147)), SITE(48148));
Value ga_41867 = f4969(i_41857, sc_41810, l_41829, z_41825, side8_41823, sd_41816); Value gb_41868 = f4969((i_41857 + 1.0), sc_41810, l_41829, z_41825, side8_41823, sd_41816);

{ double j_41896 = 0.0;
for (; less(Value((j_41896 + 1.0)), N8_41863, 0); (j_41896 = (j_41896 + 1.0))) {
{
double ledge_41897 = double(i32(j_41896) & i32(1.0));
(void)({ Value t77432 = listed({({ Value t77420 = get(a2_41859, NM(549), SITE(48149)); element(t77420, j_41896); }), ({ Value t77421 = get(b_41860, NM(549), SITE(48150)); element(t77421, j_41896); }), ({ Value t77422 = get(b_41860, NM(549), SITE(48151)); element(t77422, (j_41896 + 1.0)); }), ({ Value t77423 = get(a2_41859, NM(549), SITE(48152)); element(t77423, (j_41896 + 1.0)); })}); Value t77433 = listed({({ double t77424 = i_41857; f4971(t77424, j_41896, ledge_41897, l_41829, sd_41816, z_41825, N8_41863, i0_41858, ga_41867, gb_41868, c2_41861); }), ({ double t77425 = (i_41857 + 1.0); f4971(t77425, j_41896, ledge_41897, l_41829, sd_41816, z_41825, N8_41863, i0_41858, ga_41867, gb_41868, c2_41861); }), ({ double t77426 = (i_41857 + 1.0); f4971(t77426, (j_41896 + 1.0), ledge_41897, l_41829, sd_41816, z_41825, N8_41863, i0_41858, ga_41867, gb_41868, c2_41861); }), ({ double t77427 = i_41857; f4971(t77427, (j_41896 + 1.0), ledge_41897, l_41829, sd_41816, z_41825, N8_41863, i0_41858, ga_41867, gb_41868, c2_41861); })}); f4973(t77432, t77433, 16.0, listed({({ double t77428 = i_41857; f4968(t77428, j_41896, s0_41817, l_41829, P15_41812, N8_41863); }), ({ double t77429 = (i_41857 + 1.0); f4968(t77429, j_41896, s0_41817, l_41829, P15_41812, N8_41863); }), ({ double t77430 = (i_41857 + 1.0); f4968(t77430, (j_41896 + 1.0), s0_41817, l_41829, P15_41812, N8_41863); }), ({ double t77431 = i_41857; f4968(t77431, (j_41896 + 1.0), s0_41817, l_41829, P15_41812, N8_41863); })}), side8_41823, L5_41811); });
}
} }
(void)({ Value t77436 = listed({({ Value t77434 = get(a2_41859, NM(549), SITE(48153)); element(t77434, (num(N8_41863) - 1.0)); }), ({ Value t77435 = get(b_41860, NM(549), SITE(48154)); element(t77435, (num(N8_41863) - 1.0)); }), get(b_41860, NM(129), SITE(48155)), get(a2_41859, NM(129), SITE(48156))}); Value t77437 = listed({ga_41867, gb_41868, gb_41868, ga_41867}); f4973(t77436, t77437, 4.0, listed({f4972(i_41857, (z_41825 - 60.0), side8_41823, s0_41817, l_41829, P15_41812), f4972((i_41857 + 1.0), (z_41825 - 60.0), side8_41823, s0_41817, l_41829, P15_41812), f4972((i_41857 + 1.0), z_41825, side8_41823, s0_41817, l_41829, P15_41812), f4972(i_41857, z_41825, side8_41823, s0_41817, l_41829, P15_41812)}), side8_41823, L5_41811); });
}
} }
}
}
}
}
}
return undefined;
}
// inside 144135
Value w5074(const Call& c) { Globals& G = *now_; (void)c;   const double H7_42404 = num(c.fn->held_()[0]); const double k_42402 = num(c.fn->held_()[1]); const double W9_42403 = num(c.fn->held_()[2]); const Value d_42405 = c.fn->held_()[3];  Value y_42436 = c[0]; Value x_42437 = c[1]; Value dir_42438 = c[2]; 
double r4_42439 = Jround(((H7_42404 - 2.0) - (num(y_42436) * k_42402)));
if (((r4_42439 < 0.0) || (r4_42439 >= H7_42404))) {
return x_42437;
}
{ double q2_42440 = 0.0;
for (; (q2_42440 < 18.0); (void)(q2_42440 = (q2_42440 + (1.0 / k_42402)))) {
{
Value i_42441 = ({ const Value t78189[] = {Value(Jround(((num(add(x_42437, Value((num(dir_42438) * q2_42440)))) * k_42402) + 4.0))), Value(0.0), Value((W9_42403 - 1.0))}; call(G.clamp4_264, undefined, t78189, uint32_t(3)); });
if (less(element(d_42405, add(Value((r4_42439 * W9_42403)), i_42441)), Value(150.0), 1)) {
return add(x_42437, Value((num(dir_42438) * q2_42440)));
}
}
} }
return x_42437;
}
// thin4 144392
double f5106(double z_42652, Value E2_42460) { 
return (truthy(({ const Value t79264 = get(E2_42460, NM(1081), SITE(49212)); !truthy(t79264) ? t79264 : Value(less(Value(z_42652), get(E2_42460, NM(1081), SITE(49213)), 1)); })) ? 0.5 : 1.0);
}
// on14 144662
Value f5177(Value z_42969, double x_42970, Value n3_42733, Value m3_42734, double M7_42727, Value ring7_42731) { Globals& G = *now_; 
double i_42971 = 0.0;
while ((({ double t79611 = i_42971; (t79611 < (num(n3_42733) - 2.0)); }) && less(f5146(Value((i_42971 + 1.0)), ring7_42731), z_42969, 0))) {
(i_42971 = (i_42971 + 1.0));
}
Value u_42972 = ({ const Value t79612[] = {Value(({ double t79614 = (num(z_42969) - num(f5146(Value(i_42971), ring7_42731))); (t79614 / ({ Value t79613 = f5146(Value((i_42971 + 1.0)), ring7_42731); (num(t79613) - num(f5146(Value(i_42971), ring7_42731))); })); }))}; call(G.clamp4_264, undefined, t79612, uint32_t(1)); });
return add(({ const Value t79615[] = {f5178(element(ring7_42731, i_42971), m3_42734, M7_42727, x_42970), f5178(element(ring7_42731, (i_42971 + 1.0)), m3_42734, M7_42727, x_42970), u_42972}; call(G.mix3_265, undefined, t79615, uint32_t(3)); }), Value(0.5));
}
// function 147635
Value w5314(const Call& c) { (void)c;   const Value p_43901 = c.fn->held_()[0]; const Value x_43900 = c.fn->held_()[1]; const Value e_43902 = c.fn->held_()[2]; const Value q2_43896 = c.fn->held_()[3]; const Value at19_43899 = c.fn->held_()[4]; const Value v_43898 = c.fn->held_()[5];  Value o2_43903 = c[0]; 
return Value(({ double t80556 = ({ Value t80554 = add(add(x_43900, Value(((num(e_43902) * num(get(get(q2_43896, NM(124), SITE(49924)), NM(4), SITE(49925)))) * 0.42))), o2_43903); (num(t80554) - num(get(p_43901, NM(7), SITE(49926)))); }); f927(p_43901, t80556, ({ Value t80555 = add(at19_43899, Value(((Jsign(num(v_43898)) * 0.28) * num(get(get(q2_43896, NM(124), SITE(49927)), NM(85), SITE(49928)))))); (num(t80555) - num(get(p_43901, NM(103), SITE(49929)))); }), undefined); }));
}
// drops 148381
Value f5330(Value R6_44009, Value B14_44010) { Globals& G = *now_; 
Value sky3_44011 = (truthy(get(B14_44010, NM(664), SITE(50154))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80796 = get(B14_44010, NM(602), SITE(50152)); ({ const Value t80797[] = {Value(function(w5331, "", 1, {}, 2))}; invoke(t80796, NM(16), SITE(50153), t80797, uint32_t(1)); }); })); double at19_44012 = std::floor((num(get(R6_44009, NM(219), SITE(50155))) * 2.0)); double n3_44013 = Jround((80.0 * Jmin(1.0, (num(get(R6_44009, NM(754), SITE(50156))) * 1.2)))); Value key7_44014 = glue({Value(at19_44012), TX(67), Value(n3_44013), TX(67), ({ const Value t80800 = ({ const Value t80798 = sky3_44011; ({ const Value t80799[] = {Value(function(w5332, "", 1, {}, 2))}; invoke(t80798, NM(16), SITE(50157), t80799, uint32_t(1)); }); }); invoke(t80800, NM(17), SITE(50158), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4938, NM(221), SITE(50159)), key7_44014)) {
return get(G.DROPS2_4938, NM(186), SITE(50160));
}
(void)({ const Value t80801 = key7_44014; set(G.DROPS2_4938, NM(221), t80801, SITE(50161)); t80801; });
if (!truthy(get(G.DROPS2_4938, NM(186), SITE(50162)))) {
{
Value c2_44019 = ({ Value t80805 = G.DROPS2_4938; ({ const Value t80804 = ({ const Value t80802 = global(NM(5), SITE(50163)); ({ const Value t80803[] = {TX(19)}; invoke(t80802, NM(41), SITE(50164), t80803, uint32_t(1)); }); }); set(t80805, NM(186), t80804, SITE(50165)); t80804; }); });
(void)({ const double t80806 = (G.DW_4939 * 32.0); set(c2_44019, NM(29), Value(t80806), SITE(50166)); t80806; });
(void)({ const double t80807 = (G.DH_4940 * 32.0); set(c2_44019, NM(42), Value(t80807), SITE(50167)); t80807; });
(void)({ Value t80811 = G.DROPS2_4938; ({ const Value t80810 = ({ const Value t80808 = c2_44019; ({ const Value t80809[] = {TX(20)}; invoke(t80808, NM(43), SITE(50168), t80809, uint32_t(1)); }); }); set(t80811, NM(7), t80810, SITE(50169)); t80810; }); });
(void)({ const Value t80812 = get(G.DROPS2_4938, NM(7), SITE(50170)); ({ const Value t80813[] = {Value(32.0), Value(32.0)}; invoke(t80812, NM(188), SITE(50171), t80813, uint32_t(2)); }); });
}
}
Value x_44015 = get(G.DROPS2_4938, NM(7), SITE(50172)); double t_44016 = (at19_44012 / 2.0);
(void)({ const Value t80814 = x_44015; ({ const Value t80815[] = {Value(0.0), Value(0.0), Value(G.DW_4939), Value(G.DH_4940)}; invoke(t80814, NM(1927), SITE(50173), t80815, uint32_t(4)); }); });
for (Walk t80816(listed({Value(0.0), Value(1.0)})); t80816.next();) { Value k_44020 = t80816.now();
{
(void)({ const Value t80818 = (truthy(k_44020) ? ({ const Value t80817[] = {sky3_44011, Value(0.6)}; call(G.css6_4935, undefined, t80817, uint32_t(2)); }) : TX(2767)); set(x_44015, NM(27), t80818, SITE(50174)); t80818; });
(void)({ const Value t80819 = x_44015; invoke(t80819, NM(119), SITE(50175), nullptr, uint32_t(0)); });
{ double i_44021 = 0.0;
for (; (i_44021 < n3_44013); (i_44021 = (i_44021 + 1.0))) {
{
Value e_44022 = ({ double t80823 = (t_44016 / (4.0 + (5.0 * num(({ const Value t80821[] = {Value(i_44021), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80821, uint32_t(3)); }))))); add(Value(t80823), ({ const Value t80822[] = {Value(i_44021), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80822, uint32_t(3)); })); }); double q2_44023 = std::floor(num(e_44022)); double u_44024 = (num(e_44022) - q2_44023); double r4_44025 = (0.07 + (0.17 * Jpow(num(({ const Value t80824[] = {Value(i_44021), Value(5.0), Value(q2_44023)}; call(G.hash_268, undefined, t80824, uint32_t(3)); })), 2.5))); double cx_44026 = ({ Value t80826 = ({ const Value t80825[] = {Value(i_44021), Value(6.0), Value(q2_44023)}; call(G.hash_268, undefined, t80825, uint32_t(3)); }); (num(t80826) * G.DW_4939); }); double cy_44027 = (({ Value t80828 = ({ const Value t80827[] = {Value(i_44021), Value(7.0), Value(q2_44023)}; call(G.hash_268, undefined, t80827, uint32_t(3)); }); (num(t80828) * G.DH_4940); }) + ((r4_44025 > 0.14) ? ((u_44024 * u_44024) * 0.9) : 0.0)); double d_44028 = (truthy(k_44020) ? (r4_44025 * 0.36) : 0.0);
(void)({ const Value t80829 = x_44015; ({ const Value t80830[] = {Value((cx_44026 + (r4_44025 * (truthy(k_44020) ? 0.5 : 1.0)))), Value((cy_44027 + d_44028))}; invoke(t80829, NM(326), SITE(50176), t80830, uint32_t(2)); }); });
(void)({ const Value t80831 = x_44015; ({ const Value t80832[] = {Value(cx_44026), Value((cy_44027 + d_44028)), Value((r4_44025 * (truthy(k_44020) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80831, NM(275), SITE(50177), t80832, uint32_t(5)); }); });
}
} }
(void)({ const Value t80833 = x_44015; invoke(t80833, NM(204), SITE(50178), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4938, NM(186), SITE(50179));
}
// P15 150781
Value w5343(const Call& c) { (void)c;   const Value B14_44120 = c.fn->held_()[0]; const double turn8_44124 = num(c.fn->held_()[1]); const Value cx_44123 = c.fn->held_()[2]; const Value f3_44121 = c.fn->held_()[3]; const Value box11_44118 = c.fn->held_()[4]; const Value hy2_44122 = c.fn->held_()[5];  Value X_44133 = c[0]; Value h4_44134 = c[1]; Value z_44135 = c[2]; 
double Z7_44136 = Jmax(0.12, num(z_44135)); Value a2_44137 = add(X_44133, Value(((num(z_44135) - (num(get(B14_44120, NM(81), SITE(50515))) * 0.55)) * turn8_44124)));
return listed({add(cx_44123, Value(((num(a2_44137) / Z7_44136) * num(f3_44121)))), ({ Value t81266 = add(get(box11_44118, NM(8), SITE(50516)), hy2_44122); add(t81266, Value((((num(get(B14_44120, NM(145), SITE(50517))) - num(h4_44134)) / Z7_44136) * num(f3_44121)))); })});
}
// function 154444
Value w5379(const Call& c) { (void)c;   const Value x_44446 = c.fn->held_()[0]; const Value o_44474 = c.fn->held_()[1]; const Value cx_44449 = c.fn->held_()[2]; const Value k_44448 = c.fn->held_()[3]; const Value cy_44450 = c.fn->held_()[4];  const Value t81865 = listOf(c[0]); Value a2_44478 = element(t81865, 0.0); Value b_44479 = element(t81865, 1.0); Value i_44480 = c[1]; 
return ({ const Value t81866 = x_44446; const Value t81867 = element(t81866, (truthy(i_44480) ? TX(257) : TX(258))); ({ Arr* t81868 = array(1); spread(t81868, ({ Value t81869 = add(a2_44478, o_44474); f5377(t81869, Value((num(b_44479) - num(o_44474))), cx_44449, k_44448, cy_44450); })); const Value t81868r = call(t81867, t81866, t81868->a, uint32_t(t81868->n)); keep(t81868); t81868r; }); });
}
// D11 156272
Value f5422(Value x2_44683, Value n3_44676, double hold4_44675) { 
Value o_44684 = ({ const Value t82309[] = {n3_44676}; construct(global(NM(213), SITE(51153)), t82309, uint32_t(1)); });
{ double i_44685 = 0.0;
for (; ({ double t82311 = i_44685; (t82311 < (num(n3_44676) - 3.0)); }); (i_44685 = (i_44685 + 1.0))) {
{
double e_44686 = (hold4_44675 * ({ double t82314 = ({ double t82313 = ({ Value t82312 = element(x2_44683, (i_44685 + 3.0)); (num(t82312) - (3.0 * num(element(x2_44683, (i_44685 + 2.0))))); }); (t82313 + (3.0 * num(element(x2_44683, (i_44685 + 1.0))))); }); (t82314 - num(element(x2_44683, i_44685))); }));
(void)({ const Value t82315 = o_44684; const Value t82316 = Value(i_44685); const Value t82317 = element(t82315, t82316); const double t82318 = (num(t82317) - e_44686); put(t82315, t82316, Value(t82318)); t82318; });
(void)({ const Value t82319 = o_44684; const Value t82320 = Value((i_44685 + 1.0)); const Value t82321 = element(t82319, t82320); const Value t82322 = add(t82321, Value((3.0 * e_44686))); put(t82319, t82320, t82322); t82322; });
(void)({ const Value t82323 = o_44684; const Value t82324 = Value((i_44685 + 2.0)); const Value t82325 = element(t82323, t82324); const double t82326 = (num(t82325) - (3.0 * e_44686)); put(t82323, t82324, Value(t82326)); t82326; });
(void)({ const Value t82327 = o_44684; const Value t82328 = Value((i_44685 + 3.0)); const Value t82329 = element(t82327, t82328); const Value t82330 = add(t82329, Value(e_44686)); put(t82327, t82328, t82330); t82330; });
}
} }
{ double i_44687 = 0.0;
for (; less(Value(i_44687), n3_44676, 0); (i_44687 = (i_44687 + 1.0))) {
(void)({ const Value t82332 = o_44684; const Value t82333 = Value(i_44687); const Value t82334 = element(t82332, t82333); const Value t82335 = add(t82334, element(x2_44683, i_44687)); put(t82332, t82333, t82335); t82335; });
} }
return o_44684;
}
// function 156285
Value w5424(const Call& c) { (void)c;     Value a2_44690 = c[0]; Value v_44691 = c[1]; 
return add(a2_44690, Value((num(v_44691) * num(v_44691))));
}
// row6 164685
Value w5486(const Call& c) { (void)c;     Value x_45145 = c[0]; Value L5_45146 = c[1]; Value l_45147 = c[2]; Value e_45148 = c[3]; Value y_45149 = c[4]; Value t83073 = c[5]; if (t83073.undef()) t83073 = Value(object()); const Value t83074 = t83073; needObject(t83074); Value t83075 = get(t83074, NM(2068), SITE(51750)); if (t83075.undef()) t83075 = Value(19.0); Value fz_45150 = t83075; Value t83076 = get(t83074, NM(1268), SITE(51751)); if (t83076.undef()) t83076 = TX(2922); Value grey2_45151 = t83076; Value t83077 = get(t83074, NM(3), SITE(51752)); if (t83077.undef()) t83077 = Value(46.0); Value most2_45152 = t83077; Value out10_45153 = get(t83074, NM(143), SITE(51753)); 
Box* T6_45154 = box(undefined); Value sum5_45155 = undefined; Box* z_45156 = box(undefined); Box* nz_45157 = box(undefined); Box* short2_45158 = box(undefined);
for (Walk t83078(listed({listed({fz_45150, Value(12.0), Value(0.0)}), listed({Value((num(fz_45150) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45150) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45150) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45150) - 3.0)), Value(11.5), Value(1.0)})})); t83078.next();) { Value t_45162 = t83078.now();
{
(void)({ const Value t83079 = t_45162; const Value t83080 = listOf(t83079); z_45156->v = element(t83080, 0.0); nz_45157->v = element(t83080, 1.0); short2_45158->v = element(t83080, 2.0); t83079; });
(void)(T6_45154->v = ({ const Value t83081 = L5_45146; ({ const Value t83082[] = {Value(function(w5487, "", 1, {x_45145, Value(reinterpret_cast<uint64_t>(z_45156), 0), Value(reinterpret_cast<uint64_t>(nz_45157), 0), Value(reinterpret_cast<uint64_t>(short2_45158), 0)}, 2))}; invoke(t83081, NM(16), SITE(51754), t83082, uint32_t(1)); }); }));
(void)(sum5_45155 = ({ const Value t83083 = T6_45154->v; ({ const Value t83084[] = {Value(function(w5488, "", 2, {}, 2)), Value(0.0)}; invoke(t83083, NM(132), SITE(51755), t83084, uint32_t(2)); }); }));
if (({ Value t83086 = ({ Value t83085 = sum5_45155; add(t83085, Value((7.0 * (num(lengthOf(L5_45146, SITE(51756))) - 1.0)))); }); less(t83086, Value((num(e_45148) - num(l_45147))), 2); })) {
break;
}
}
}
double gap3_45159 = (less(lengthOf(L5_45146, SITE(51758)), Value(1.0), 1) ? Jmin(num(most2_45152), ({ double t83088 = ({ double t83087 = (num(e_45148) - num(l_45147)); (t83087 - num(sum5_45155)); }); (t83088 / (num(lengthOf(L5_45146, SITE(51757))) - 1.0)); })) : 0.0);
Box* X_45160 = box(add(l_45147, Value((truthy(out10_45153) ? Jmax(0.0, ({ double t83090 = ({ double t83089 = (num(e_45148) - num(l_45147)); (t83089 - num(sum5_45155)); }); (t83090 - (gap3_45159 * (num(lengthOf(L5_45146, SITE(51759))) - 1.0))); })) : 0.0))));
Value at19_45161 = Value(array());
(void)({ const Value t83091 = L5_45146; ({ const Value t83092[] = {Value(function(w5489, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45154), 0), y_45149, Value(reinterpret_cast<uint64_t>(z_45156), 0), x_45145, Value(reinterpret_cast<uint64_t>(short2_45158), 0), Value(reinterpret_cast<uint64_t>(X_45160), 0), Value(reinterpret_cast<uint64_t>(nz_45157), 0), grey2_45151, at19_45161, Value(gap3_45159)}, 2))}; invoke(t83091, NM(21), SITE(51760), t83092, uint32_t(1)); }); });
return at19_45161;
}
// function 165016
Value w5518(const Call& c) { (void)c;     const Value t83436 = listOf(c[0]); Value a3_45342 = element(t83436, 0.0); Value b_45343 = element(t83436, 1.0); 
return glue({({ const Value t83437 = a3_45342; ({ const Value t83438[] = {Value(1.0)}; invoke(t83437, NM(437), SITE(52109), t83438, uint32_t(1)); }); }), TX(1), ({ const Value t83439 = b_45343; ({ const Value t83440[] = {Value(1.0)}; invoke(t83439, NM(437), SITE(52110), t83440, uint32_t(1)); }); })});
}
// level 172226
Value w5704(const Call& c) { (void)c;   Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45897 = c.fn->held_()[1];  Value s2_46036 = c[0]; 
return Value((!!truthy(({ Value t84976; t84976 = get(({ const Value t84977 = get(s2_46036, NM(2197), SITE(53649)); if (t84977.none()) goto L84975; get(t84977, NM(116), SITE(53650)); }), NM(702), SITE(53651)); L84975: t84976; })) || (f5687(s2_46036, D11_45897) > 8.0)));
}
// function 172450
Value w5742(const Call& c) { (void)c;   const Value may_46065 = c.fn->held_()[0]; const Value s2_46188 = c.fn->held_()[1]; const Value D11_46039 = c.fn->held_()[2]; const Value stamp3_46042 = c.fn->held_()[3]; const Value ready7_46052 = c.fn->held_()[4];  Value c3_46192 = c[0]; 
return Value(!truthy(f5713(s2_46188, c3_46192, D11_46039, stamp3_46042, ready7_46052)));
}
// function 173082
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46383 = c.fn->held_()[0]; const Value now4_46385 = c.fn->held_()[1]; const Value car3_46384 = c.fn->held_()[2];  Value id2_46392 = c[0]; 
return Value((((!truthy(({ const Value t85951 = get(s2_46383, NM(2151), SITE(54499)); ({ const Value t85952[] = {Value(function(w5799, "", 1, {id2_46392}, 2))}; invoke(t85951, NM(73), SITE(54500), t85952, uint32_t(1)); }); })) && less(get(element(get(s2_46383, NM(2166), SITE(54501)), id2_46392), NM(2284), SITE(54502)), now4_46385, 2)) && less(get(element(get(s2_46383, NM(2166), SITE(54503)), id2_46392), NM(2233), SITE(54504)), Value(50.0), 3)) && (std::fabs(({ double t85955 = ({ Value t85954 = element(get(({ Value t85953 = G.T5_5725; element(t85953, get(element(G.RIVALS_5773, id2_46392), NM(495), SITE(54505))); }), NM(2021), SITE(54506)), 0.0); (num(t85954) * num(get(element(G.RIVALS_5773, id2_46392), NM(442), SITE(54507)))); }); (t85955 - f5772(car3_46384, Value(0.0), undefined)); })) < 1.6)));
}
// function 173118
Value w5811(const Call& c) { (void)c;   const Value trip4_46402 = c.fn->held_()[0];  Value k2_46435 = c[0]; 
return ({ const Value t86210 = ({ const Value t86209 = get(trip4_46402, NM(2123), SITE(54755)); truthy(t86209) ? t86209 : Value(array()); }); ({ const Value t86211[] = {k2_46435}; invoke(t86210, NM(443), SITE(54756), t86211, uint32_t(1)); }); });
}
// function 173275
Value w5821(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46470 = c.fn->held_()[0];  Value l_46478 = c[0]; 
return ({ const Value t86268[] = {i_46470, l_46478}; call(G.sellsFor_5878, undefined, t86268, uint32_t(2)); });
}
// p 174733
Value f5908(Value s2_46760) { 
return ({ const Value t87275 = ({ Value t87273; t87273 = ({ const Value t87274 = get(s2_46760, NM(2164), SITE(55774)); if (t87274.none()) goto L87272; get(t87274, NM(2352), SITE(55775)); }); L87272: t87273; }); truthy(t87275) ? t87275 : Value(0.0); });
}
// function 175116
Value w5923(const Call& c) { (void)c;   const Value car3_46857 = c.fn->held_()[0];  Value x_46869 = c[0]; 
return Value(!equal(x_46869, car3_46857));
}
// function 178996
Value w6264(const Call& c) { Globals& G = *now_; (void)c;   const double L5_47921 = num(c.fn->held_()[0]); const Value X_47909 = c.fn->held_()[1]; const Value P15_47906 = c.fn->held_()[2]; const Value k_47908 = c.fn->held_()[3]; const Value dim15_47918 = c.fn->held_()[4]; const Value D11_47916 = c.fn->held_()[5]; const bool sn_47922 = truthy(c.fn->held_()[6]); const Value d_47917 = c.fn->held_()[7];  Value p2_48030 = c[0]; 
double e_48031 = Jmax(0.4, ((L5_47921 - (num(({ const Value t91124[] = {get(P15_47906, NM(2329), SITE(58617))}; call(X_47909, undefined, t91124, uint32_t(1)); })) / num(k_47908))) + 0.3));
(void)({ const Value t91125 = p2_48030; ({ const Value t91126[] = {Value(0.0), Value(0.0), Value(e_48031), Value(2.3), ({ const Value t91127[] = {({ const Value t91128[] = {({ const Value t91129[] = {get(D11_47916, NM(621), SITE(58618))}; call(G.hex13_6132, undefined, t91129, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6130, undefined, t91128, uint32_t(3)); })}; call(dim15_47918, undefined, t91127, uint32_t(1)); })}; invoke(t91125, NM(61), SITE(58619), t91126, uint32_t(5)); }); });
{ double y_48032 = 0.2;
for (; (y_48032 < 2.2); (void)(y_48032 = (y_48032 + 0.2))) {
(void)({ const Value t91131 = p2_48030; ({ const Value t91132[] = {listed({listed({Value(0.0), Value(y_48032)}), listed({Value(e_48031), Value(y_48032)})}), TX(4485), Value(0.008)}; invoke(t91131, NM(117), SITE(58620), t91132, uint32_t(3)); }); });
} }
(void)({ const Value t91133 = p2_48030; ({ const Value t91134[] = {Value((-0.12)), Value(2.28), Value((e_48031 + 0.2)), Value(0.13), ({ const Value t91135[] = {(sn_47922 ? TX(4380) : TX(4486))}; call(dim15_47918, undefined, t91135, uint32_t(1)); })}; invoke(t91133, NM(61), SITE(58621), t91134, uint32_t(5)); }); });
(void)({ const Value t91136 = p2_48030; ({ const Value t91137[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91138[] = {get(D11_47916, NM(1073), SITE(58622))}; call(dim15_47918, undefined, t91138, uint32_t(1)); })}; invoke(t91136, NM(61), SITE(58623), t91137, uint32_t(5)); }); });
if ((e_48031 > 0.75)) {
{
(void)({ const Value t91139 = p2_48030; ({ const Value t91140[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91141[] = {get(D11_47916, NM(328), SITE(58624))}; call(dim15_47918, undefined, t91141, uint32_t(1)); })}; invoke(t91139, NM(61), SITE(58625), t91140, uint32_t(5)); }); });
(void)({ const Value t91142 = p2_48030; ({ const Value t91143[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_47917, Value(0.4), 0) ? TX(4487) : ({ const Value t91144[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_47918, undefined, t91144, uint32_t(1)); }))}; invoke(t91142, NM(61), SITE(58626), t91143, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180796
Value w6380(const Call& c) { (void)c;   const Value X_48341 = c.fn->held_()[0];  Value p_48348 = c[0]; 
return ({ const Value t92170 = p_48348; ({ const Value t92171[] = {X_48341, Value(0.19), Value(function(w6381, "", 1, {}, 2))}; invoke(t92170, NM(664), SITE(59159), t92171, uint32_t(3)); }); });
}
// fx 180998
Value w6421(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48477 = c.fn->held_()[0]; const Value G22_48479 = c.fn->held_()[1]; const Value t_48485 = c.fn->held_()[2];  Value x_48488 = c[0]; Value V5_48489 = c[1]; 
if (equal(get(d_48477, NM(152), SITE(59342)), TX(2747))) {
(void)({ const Value t92389[] = {x_48488, V5_48489, G22_48479, t_48485, Value(0.5)}; call(G.fumes2_6228, undefined, t92389, uint32_t(5)); });
}
return undefined;
}
// function 181163
Value w6487(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48658 = c.fn->held_()[0]; const Value t_48668 = c.fn->held_()[1]; const double dx_48669 = num(c.fn->held_()[2]); const Value G22_48659 = c.fn->held_()[3]; const double hit3_48660 = num(c.fn->held_()[4]); const double q2_48673 = num(c.fn->held_()[5]);  Value p_48677 = c[0]; 
(void)({ const Value t92691[] = {p_48677, get(P15_48658, NM(621), SITE(59566)), f6482(t_48668, hit3_48660), Value(1.0)}; call(G.mesh2_2490, undefined, t92691, uint32_t(4)); });
(void)({ const Value t92692 = p_48677; ({ const Value t92693[] = {add(add(Value(dx_48669), get(G22_48659, NM(394), SITE(59567))), Value(0.16)), Value(0.86), Value(function(w6488, "", 1, {}, 2))}; invoke(t92692, NM(664), SITE(59568), t92693, uint32_t(3)); }); });
if (less(t_48668, Value(hit3_48660), 1)) {
(void)({ const Value t92694 = p_48677; ({ const Value t92695[] = {add(add(get(P15_48658, NM(621), SITE(59569)), Value(0.55)), Value((1.1 * q2_48673))), Value(0.1), Value(function(w6489, "", 1, {}, 2)), Value(((-q2_48673) * 11.0))}; invoke(t92694, NM(664), SITE(59570), t92695, uint32_t(4)); }); });
}
return undefined;
}
// function 181714
Value w6605(const Call& c) { (void)c;   const Value t_49139 = c.fn->held_()[0];  Value q2_49146 = c[0]; 
return Value((less(t_49139, q2_49146, 0) ? 0.0 : std::exp(((-(num(t_49139) - num(q2_49146))) * 14.0))));
}
// function 181747
Value w6614(const Call& c) { (void)c;   const Value t_49167 = c.fn->held_()[0]; const Value hx7_49170 = c.fn->held_()[1]; const Value hy2_49171 = c.fn->held_()[2]; const bool gas_49165 = truthy(c.fn->held_()[3]);  Value p_49172 = c[0]; 
if (less(t_49167, Value(1.62), 0)) {
(void)({ const Value t93606 = p_49172; ({ const Value t93607[] = {hx7_49170, hy2_49171, Value(function(w6615, "", 1, {Value(gas_49165)}, 2))}; invoke(t93606, NM(664), SITE(60102), t93607, uint32_t(3)); }); });
}
return undefined;
}
// choose2 182176
Value f6648(Value mem_49300, Value who3_49301, Value when2_49302, Value visit3_49303, Value rnd5_49304) { Globals& G = *now_; if (missing(rnd5_49304)) rnd5_49304 = get(global(NM(14), SITE(60243)), NM(1384), SITE(60244)); 
Value l_49305 = ({ const Value t93828[] = {who3_49301, when2_49302}; call(G.about_6275, undefined, t93828, uint32_t(2)); });
if (!truthy(lengthOf(l_49305, SITE(60245)))) {
return null;
}
Value fresh5_49306 = ({ const Value t93829 = l_49305; ({ const Value t93830[] = {Value(function(w6649, "", 1, {visit3_49303, mem_49300}, 2))}; invoke(t93829, NM(70), SITE(60246), t93830, uint32_t(1)); }); }); Value old3_49307 = ({ const Value t93832 = ({ Arr* t93831 = array(1); spread(t93831, l_49305); Value{t93831}; }); ({ const Value t93833[] = {Value(function(w6650, "", 2, {mem_49300}, 2))}; invoke(t93832, NM(78), SITE(60247), t93833, uint32_t(1)); }); });
Value id_49308 = (truthy(lengthOf(fresh5_49306, SITE(60249))) ? element(fresh5_49306, double(i32(({ Value t93834 = call(rnd5_49304, undefined, nullptr, uint32_t(0)); (num(t93834) * num(lengthOf(fresh5_49306, SITE(60248)))); })) | i32(0.0))) : null);
if (equal(id_49308, null)) {
return null;
}
(void)({ const Value t93835 = visit3_49303; put(mem_49300, id_49308, t93835); t93835; });
return ({ const Value t93836 = id_49308; truthy(t93836) ? t93836 : element(old3_49307, 0.0); });
}
// rivalNow 193738
Value f6834(Value t_50070) { Globals& G = *now_; 
Value r4_50071 = get(G.S43_6763, NM(2551), SITE(61710));
return (truthy(({ const Value t95529 = r4_50071; !truthy(t95529) ? t95529 : get(r4_50071, NM(1015), SITE(61719)); })) ? ({ const Value t95523 = r4_50071; ({ const Value t95524[] = {t_50070}; invoke(t95523, NM(219), SITE(61711), t95524, uint32_t(1)); }); }) : ({ const Value t95528 = r4_50071; !truthy(t95528) ? t95528 : made(SHAPE(1222), {get(r4_50071, NM(91), SITE(61712)), ({ const Value t95525[] = {get(r4_50071, NM(1911), SITE(61713)), Value((Jmax(0.0, ({ Value t95527 = get(t_50070, NM(97), SITE(61714)); (num(t95527) - num(({ const Value t95526 = get(r4_50071, NM(1069), SITE(61715)); truthy(t95526) ? t95526 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5171, undefined, t95525, uint32_t(2)); }), get(r4_50071, NM(83), SITE(61716)), get(r4_50071, NM(2147), SITE(61717)), get(r4_50071, NM(1223), SITE(61718))}); }));
}
// shows 721
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value k_50650 = c[0]; 
return Value((!(((equal(k_50650, TX(5441)) && !truthy(get(G.EYE_113, NM(680), SITE(64702)))) && equal(get(G.HUD_71, NM(551), SITE(64703)), Value(1.0))) && !truthy(get(G.HUD_71, NM(147), SITE(64704)))) && ({ Value t98314 = ({ const Value t98312 = element(({ Value t98311 = G.SHOWN_80; element(t98311, (truthy(get(G.EYE_113, NM(680), SITE(64705))) ? TX(3355) : TX(3062))); }), k_50650); !t98312.none() ? t98312 : Value((-1.0)); }); less(t98314, (truthy(({ const Value t98313 = get(G.HUD_71, NM(147), SITE(64707)); !truthy(t98313) ? t98313 : Value(less(global(NM(10), SITE(64708)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_71, NM(551), SITE(64706))), 3); })));
}
// second 840
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value x_50737 = c[0]; Value t_50738 = c[1]; Value l_50739 = c[2]; Value e_50740 = c[3]; Value y_50741 = c[4]; Value calm2_50742 = c[5]; Value had_50743 = c[6]; 
return ({ const Value t98509[] = {x_50737, t_50738, add(l_50739, Value(8.0)), Value((num(e_50740) - 8.0)), y_50741, made(SHAPE(1265), {Value(1.0), Value(1.0)}), ({ const Value t98513 = ({ const Value t98511 = ({ const Value t98510 = get(G.HUD_71, NM(271), SITE(64849)); truthy(t98510) ? t98510 : Value(array()); }); ({ const Value t98512[] = {Value(function(w7049, "", 1, {had_50743}, 2))}; invoke(t98511, NM(70), SITE(64850), t98512, uint32_t(1)); }); }); ({ const Value t98514[] = {Value(function(w7050, "", 1, {t_50738, calm2_50742}, 2))}; invoke(t98513, NM(16), SITE(64851), t98514, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98509, uint32_t(12)); });
}
// function 958
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50821 = c[0]; Value b_50822 = c[1]; 
return Value(({ Value t98739 = ({ const Value t98735 = G.GROUPED_118; ({ const Value t98736[] = {a2_50821}; invoke(t98735, NM(229), SITE(65013), t98736, uint32_t(1)); }); }); (num(t98739) - num(({ const Value t98737 = G.GROUPED_118; ({ const Value t98738[] = {b_50822}; invoke(t98737, NM(229), SITE(65014), t98738, uint32_t(1)); }); }))); }));
}
// bodyOf 3731
Value w7342(const Call& c) { Globals& G = *now_; (void)c;     Value i_52567 = c[0]; 
return (truthy(({ const bool t102902 = less(i_52567, Value((-10.0)), 0); !t102902 ? Value(t102902) : element(G.ROWS_126, i_52567); })) ? element(element(G.ROWS_126, i_52567), 0.0) : i_52567);
}
// bowl 4711
Value w7391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52862 = c[0]; Value py2_52863 = c[1]; Value r4_52864 = c[2]; Value c0_52865 = c[3]; Value c1_52866 = c[4]; 
Value g_52867 = ({ const Value t103350 = get(self, NM(7), SITE(68054)); ({ const Value t103351[] = {px3_52862, Value((num(py2_52863) - (num(r4_52864) * 0.3))), Value((num(r4_52864) * 0.1)), px3_52862, py2_52863, r4_52864}; invoke(t103350, NM(44), SITE(68055), t103351, uint32_t(6)); }); });
(void)({ const Value t103352 = g_52867; ({ const Value t103353[] = {Value(0.0), c0_52865}; invoke(t103352, NM(45), SITE(68056), t103353, uint32_t(2)); }); });
(void)({ const Value t103354 = g_52867; ({ const Value t103355[] = {Value(1.0), c1_52866}; invoke(t103354, NM(45), SITE(68057), t103355, uint32_t(2)); }); });
(void)({ const Value t103356 = self; ({ const Value t103357[] = {px3_52862, py2_52863, r4_52864, g_52867}; invoke(t103356, NM(349), SITE(68058), t103357, uint32_t(4)); }); });
return undefined;
}
// c 4929
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53032 = c[0]; 
Value h4_53033 = ({ const Value t103685[] = {q2_53032}; call(G.hue_149, undefined, t103685, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68281))) || less(get(h4_53033, NM(103), SITE(68282)), Value(0.26), 1)) || less(get(h4_53033, NM(117), SITE(68283)), Value(0.3), 0)) ? q2_53032 : ({ const Value t103686[] = {q2_53032, get(self, NM(126), SITE(68280)), Value(0.82)}; call(G.toward_152, undefined, t103686, uint32_t(3)); }));
}
// function 4941
Value w7420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53045 = c[0]; 
return ({ const Value t103699 = self; ({ const Value t103700[] = {q2_53045}; invoke(t103699, NM(186), SITE(68292), t103700, uint32_t(1)); }); });
}
// poly 4965
Value w7426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_53076 = c[0]; Value r4_53077 = c[1]; Value c2_53078 = c[2]; Value e_53079 = c[3]; Value ew_53080 = c[4]; 
if (truthy(({ const Value t103750 = get(self, NM(36), SITE(68317)); !truthy(t103750) ? t103750 : ({ const Value t103748 = self; ({ const Value t103749[] = {element(q2_53076, 0.0), element(q2_53076, 1.0)}; invoke(t103748, NM(159), SITE(68318), t103749, uint32_t(2)); }); }); }))) {
(void)({ const Value t103751[] = {q2_53076, r4_53077, c2_53078, e_53079, ew_53080}; call(superGet(HOMECLASS, NM(581), false, self), self, t103751, uint32_t(5)); });
} else {
(void)({ const Value t103752 = self; ({ const Value t103753[] = {q2_53076, r4_53077}; invoke(t103752, NM(314), SITE(68319), t103753, uint32_t(2)); }); });
}
return undefined;
}
// live 6432
Value w7557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53714 = c[0]; Value S44_53715 = c[1]; Value D11_53716 = c[2]; Value v_53717 = c[3]; 
(void)({ const Value t105937[] = {Value(46.0), Value(function(w7558, "", 2, {v_53717, S44_53715, p_53714, self}, 2))}; call(G.rowOf_175, undefined, t105937, uint32_t(2)); });
(void)({ const Value t105938 = p_53714; ({ const Value t105939[] = {get(v_53717, NM(1110), SITE(69707)), Value(24.0), Value(64.0), Value(30.0), TX(6569), TX(6568), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t105938, NM(2739), SITE(69708), t105939, uint32_t(7)); }); });
(void)({ const Value t105940 = p_53714; ({ const Value t105941[] = {get(v_53717, NM(2740), SITE(69709)), Value(75.0), Value(73.0), Value(8.6), TX(6565), made(SHAPE(1299), {Value(24.0)})}; invoke(t105940, NM(39), SITE(69710), t105941, uint32_t(6)); }); });
(void)({ const Value t105942 = p_53714; ({ const Value t105943[] = {get(v_53717, NM(38), SITE(69711)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t105944 = v_53717; ({ const Value t105945[] = {TX(6569), TX(6570)}; invoke(t105944, NM(190), SITE(69712), t105945, uint32_t(2)); }); }), TX(6568), made(SHAPE(1299), {Value(32.0)})}; invoke(t105942, NM(2739), SITE(69713), t105943, uint32_t(7)); }); });
Value f3_53718 = (truthy(get(v_53717, NM(220), SITE(69715))) ? ({ const Value t105946[] = {get(v_53717, NM(174), SITE(69714)), D11_53716}; call(G.fuel_157, undefined, t105946, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t105947[] = {Value(6.0), Value(function(w7559, "", 2, {p_53714, f3_53718, v_53717}, 2))}; call(G.rowOf_175, undefined, t105947, uint32_t(2)); });
return undefined;
}
// function 8010
Value w7730(const Call& c) { (void)c;     Value c2_54509 = c[0]; 
return element(c2_54509, 1.0);
}
// live 8493
Value w7789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54848 = c[0]; Value t_54849 = c[1]; Value dt_54850 = c[2]; Value t108600 = c[3]; if (t108600.undef()) t108600 = Value(object()); const Value t108601 = t108600; needObject(t108601); Value hour_54851 = get(t108601, NM(488), SITE(72147)); Value kc_54852 = get(t108601, NM(2775), SITE(72148)); Value k_54853 = get(t108601, NM(152), SITE(72149)); Value only2_54854 = get(t108601, NM(382), SITE(72150)); Value hid_54855 = get(t108601, NM(1875), SITE(72151)); 
Value p_54856 = get(self, NM(124), SITE(72152));
(void)({ const Value t108602 = x_54848; set(p_54856, NM(7), t108602, SITE(72153)); t108602; });
(void)({ const Value t108603 = k_54853; set(p_54856, NM(152), t108603, SITE(72154)); t108603; });
(void)({ const Value t108604 = kc_54852; set(p_54856, NM(2775), t108604, SITE(72155)); t108604; });
(void)({ const Value t108608 = ({ const Value t108607 = hour_54851; !t108607.none() ? t108607 : ({ const Value t108605 = Value(function(w7790, "", 1, {}, 2)); ({ const Value t108606[] = {construct(global(NM(768), SITE(72156)), nullptr, uint32_t(0))}; call(t108605, undefined, t108606, uint32_t(1)); }); }); }); set(self, NM(488), t108608, SITE(72157)); t108608; });
if ((equal(only2_54854, ({ 0.0; undefined; })) || !truthy(only2_54854))) {
(void)({ const Value t108609 = self; ({ const Value t108610[] = {t_54849, dt_54850}; invoke(t108609, NM(681), SITE(72158), t108610, uint32_t(2)); }); });
}
Value on14_54857 = ({ const Value t108611[] = {t_54849}; call(G.lit_238, undefined, t108611, uint32_t(1)); });
for (Walk t108612(get(self, NM(207), SITE(72159))); t108612.next();) { Value c2_54859 = t108612.now();
{
if (truthy(({ const bool t108618 = (({ bool t108613 = !!truthy(get(c2_54859, NM(150), SITE(72160))); !(t108613 == !!truthy(only2_54854)); }) || (!truthy(get(c2_54859, NM(1280), SITE(72161))) && !equal(get(c2_54859, NM(152), SITE(72162)), TX(6761)))); t108618 ? Value(t108618) : ({ Value t108615; t108615 = ({ const Value t108616 = hid_54855; if (t108616.none()) goto L108614; ({ const Value t108617[] = {c2_54859}; call(t108616, undefined, t108617, uint32_t(1)); }); }); L108614: t108615; }); }))) {
continue;
}
if (equal(get(c2_54859, NM(152), SITE(72163)), TX(6760))) {
{
if (truthy(get(c2_54859, NM(150), SITE(72164)))) {
{
(void)({ const Value t108619 = p_54856; ({ const Value t108620[] = {Value(({ Value t108621 = get(c2_54859, NM(7), SITE(72165)); (num(t108621) - (num(get(c2_54859, NM(4), SITE(72166))) / 2.0)); })), Value(({ Value t108622 = get(c2_54859, NM(560), SITE(72167)); (num(t108622) - (num(get(c2_54859, NM(140), SITE(72168))) / 2.0)); })), get(c2_54859, NM(4), SITE(72169)), get(c2_54859, NM(140), SITE(72170)), Value(0.5), (truthy(on14_54857) ? element(get(c2_54859, NM(1280), SITE(72171)), 1.0) : element(get(c2_54859, NM(1280), SITE(72172)), 0.0))}; invoke(t108619, NM(476), SITE(72173), t108620, uint32_t(6)); }); });
}
}
if (!truthy(on14_54857)) {
continue;
}
(void)({ const Value t108623 = x_54848; invoke(t108623, NM(35), SITE(72174), nullptr, uint32_t(0)); });
(void)({ const Value t108624 = x_54848; ({ const Value t108625[] = {get(c2_54859, NM(7), SITE(72175)), get(c2_54859, NM(560), SITE(72176))}; invoke(t108624, NM(187), SITE(72177), t108625, uint32_t(2)); }); });
(void)({ const Value t108626 = c2_54859; ({ const Value t108627[] = {p_54856, get(self, NM(296), SITE(72178)), t_54849, c2_54859, self}; invoke(t108626, NM(220), SITE(72179), t108627, uint32_t(5)); }); });
(void)({ const Value t108628 = x_54848; invoke(t108628, NM(40), SITE(72180), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_54859, NM(152), SITE(72181)), TX(6761))) {
{
if (truthy(on14_54857)) {
(void)({ const Value t108629 = self; ({ const Value t108630[] = {p_54856, c2_54859}; invoke(t108629, NM(2760), SITE(72182), t108630, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_54859, NM(152), SITE(72183)), TX(5441))) {
{
Value h4_54860 = get(self, NM(488), SITE(72184)); double a2_54861 = (({ double t108631 = (Jmod(num(h4_54860), 12.0) / 12.0); (t108631 * G.TAU3_187); }) - (M_PI / 2.0)); double b_54862 = (({ double t108632 = Jmod(num(h4_54860), 1.0); (t108632 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108633(listed({listed({Value(a2_54861), Value(0.5), Value(0.1)}), listed({Value(b_54862), Value(0.78), Value(0.07)})})); t108633.next();) { const Value t108634 = listOf(t108633.now()); Value q2_54863 = element(t108634, 0.0); Value l_54864 = element(t108634, 1.0); Value w_54865 = element(t108634, 2.0);
(void)({ const Value t108635 = p_54856; ({ const Value t108636[] = {element(get(c2_54859, NM(1280), SITE(72185)), 0.0), Value(({ double t108637 = (num(get(c2_54859, NM(61), SITE(72186))) * num(w_54865)); Jmax(t108637, (1.2 / num(kc_54852))); })), get(c2_54859, NM(7), SITE(72187)), get(c2_54859, NM(560), SITE(72188)), ({ Value t108638 = get(c2_54859, NM(7), SITE(72189)); add(t108638, Value(((std::cos(num(q2_54863)) * num(get(c2_54859, NM(61), SITE(72190)))) * num(l_54864)))); }), ({ Value t108639 = get(c2_54859, NM(560), SITE(72191)); add(t108639, Value(((std::sin(num(q2_54863)) * num(get(c2_54859, NM(61), SITE(72192)))) * num(l_54864)))); })}; invoke(t108635, NM(49), SITE(72193), t108636, uint32_t(6)); }); });
}
(void)({ const Value t108640 = p_54856; ({ const Value t108641[] = {get(c2_54859, NM(7), SITE(72194)), get(c2_54859, NM(560), SITE(72195)), Value((num(get(c2_54859, NM(61), SITE(72196))) * 0.1)), element(get(c2_54859, NM(1280), SITE(72197)), 1.0)}; invoke(t108640, NM(349), SITE(72198), t108641, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54859, NM(2785), SITE(72199)))) {
(void)({ const Value t108642 = self; ({ const Value t108643[] = {p_54856, c2_54859}; invoke(t108642, NM(2785), SITE(72200), t108643, uint32_t(2)); }); });
}
if (truthy(({ const Value t108644 = get(c2_54859, NM(154), SITE(72201)); !truthy(t108644) ? t108644 : on14_54857; }))) {
(void)({ const Value t108645 = self; ({ const Value t108646[] = {p_54856, get(c2_54859, NM(154), SITE(72202))}; invoke(t108645, NM(2760), SITE(72203), t108646, uint32_t(2)); }); });
}
if (truthy(({ const Value t108647 = get(c2_54859, NM(2007), SITE(72204)); !truthy(t108647) ? t108647 : on14_54857; }))) {
{
(void)({ const Value t108648 = p_54856; ({ const Value t108649[] = {({ Value t108650 = get(c2_54859, NM(7), SITE(72205)); add(t108650, Value((num(get(c2_54859, NM(61), SITE(72206))) * 0.12))); }), ({ Value t108651 = get(c2_54859, NM(560), SITE(72207)); add(t108651, Value((num(get(c2_54859, NM(61), SITE(72208))) * 0.16))); }), Value((num(get(c2_54859, NM(61), SITE(72209))) * 0.44)), Value((num(get(c2_54859, NM(61), SITE(72210))) * 0.46)), Value(0.3), TX(6238)}; invoke(t108648, NM(476), SITE(72211), t108649, uint32_t(6)); }); });
(void)({ const Value t108652 = p_54856; ({ const Value t108653[] = {get(get(self, NM(296), SITE(72212)), NM(38), SITE(72213)), ({ Value t108654 = get(c2_54859, NM(7), SITE(72214)); add(t108654, Value((num(get(c2_54859, NM(61), SITE(72215))) * 0.34))); }), ({ Value t108655 = get(c2_54859, NM(560), SITE(72216)); add(t108655, Value((num(get(c2_54859, NM(61), SITE(72217))) * 0.39))); }), Value((num(get(c2_54859, NM(61), SITE(72218))) * 0.32)), (equal(get(self, NM(1137), SITE(72219)), Value(2.0)) ? TX(6796) : TX(309)), G.WIDE2_200}; invoke(t108652, NM(2665), SITE(72220), t108653, uint32_t(6)); }); });
}
}
if (truthy(get(c2_54859, NM(476), SITE(72221)))) {
{
(void)({ const Value t108656 = x_54848; invoke(t108656, NM(35), SITE(72222), nullptr, uint32_t(0)); });
(void)({ const Value t108657 = x_54848; invoke(t108657, NM(119), SITE(72223), nullptr, uint32_t(0)); });
(void)({ const Value t108658 = x_54848; ({ const Value t108659[] = {Value((({ Value t108660 = get(c2_54859, NM(7), SITE(72224)); (num(t108660) - (num(element(get(c2_54859, NM(476), SITE(72225)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t108661 = get(c2_54859, NM(560), SITE(72226)); (num(t108661) - (num(element(get(c2_54859, NM(476), SITE(72227)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_54859, NM(476), SITE(72228)), 0.0)) - 0.4)), Value((num(element(get(c2_54859, NM(476), SITE(72229)), 1.0)) - 0.4))}; invoke(t108658, NM(120), SITE(72230), t108659, uint32_t(4)); }); });
(void)({ const Value t108662 = x_54848; invoke(t108662, NM(121), SITE(72231), nullptr, uint32_t(0)); });
(void)({ const Value t108663 = self; ({ const Value t108664[] = {p_54856, c2_54859, element(get(c2_54859, NM(1280), SITE(72232)), 0.0), ({ const Value t108665 = self; ({ const Value t108666[] = {c2_54859, get(c2_54859, NM(2779), SITE(72233))}; invoke(t108665, NM(2640), SITE(72234), t108666, uint32_t(2)); }); })}; invoke(t108663, NM(1627), SITE(72235), t108664, uint32_t(4)); }); });
(void)({ const Value t108667 = x_54848; invoke(t108667, NM(40), SITE(72236), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t108668 = self; ({ const Value t108669[] = {p_54856, c2_54859, element(get(c2_54859, NM(1280), SITE(72237)), 0.0), ({ const Value t108670 = self; ({ const Value t108671[] = {c2_54859, get(c2_54859, NM(2779), SITE(72238))}; invoke(t108670, NM(2640), SITE(72239), t108671, uint32_t(2)); }); })}; invoke(t108668, NM(1627), SITE(72240), t108669, uint32_t(4)); }); });
if (!equal(get(c2_54859, NM(350), SITE(72241)), Value(0.0))) {
{
double q2_54866 = ({ Value t108673 = get(c2_54859, NM(61), SITE(72242)); (num(t108673) * num(({ const Value t108672 = get(c2_54859, NM(350), SITE(72243)); truthy(t108672) ? t108672 : Value((truthy(get(c2_54859, NM(2176), SITE(72244))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t108674 = p_54856; ({ const Value t108675[] = {({ Value t108676 = get(c2_54859, NM(7), SITE(72245)); add(t108676, element(get(c2_54859, NM(442), SITE(72246)), 0.0)); }), ({ Value t108677 = get(c2_54859, NM(560), SITE(72247)); add(t108677, element(get(c2_54859, NM(442), SITE(72248)), 1.0)); }), Value(q2_54866), element(get(c2_54859, NM(1280), SITE(72249)), 1.0)}; invoke(t108674, NM(349), SITE(72250), t108675, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// fault 8679
Value w7819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54918 = c[0]; Value t_54919 = c[1]; 
(void)(t_54919 = ({ const Value t108870 = Value(toStr(t_54919)); ({ const Value t108871[] = {Value(0.0), Value(900.0)}; invoke(t108870, NM(74), SITE(72437), t108871, uint32_t(2)); }); }));
Value id_54920 = ({ const Value t108872 = t_54919; ({ const Value t108873[] = {Value(0.0), Value(120.0)}; invoke(t108872, NM(74), SITE(72438), t108873, uint32_t(2)); }); }); Value n3_54921 = add(({ const Value t108876 = ({ const Value t108874 = get(self, NM(2236), SITE(72439)); ({ const Value t108875[] = {id_54920}; invoke(t108874, NM(75), SITE(72440), t108875, uint32_t(1)); }); }); truthy(t108876) ? t108876 : Value(0.0); }), Value(1.0));
(void)({ const Value t108877 = get(self, NM(2236), SITE(72441)); ({ const Value t108878[] = {id_54920, n3_54921}; invoke(t108877, NM(76), SITE(72442), t108878, uint32_t(2)); }); });
if ((((equal(n3_54921, Value(1.0)) || equal(n3_54921, Value(10.0))) || equal(n3_54921, Value(100.0))) || equal(n3_54921, Value(1000.0)))) {
(void)({ const Value t108879 = self; ({ const Value t108880[] = {k_54918, made(SHAPE(1396), {n3_54921, t_54919})}; invoke(t108879, NM(2240), SITE(72443), t108880, uint32_t(2)); }); });
}
return undefined;
}
// loadOf 10643
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value id_55789 = c[0]; 
Value k_55790 = ({ const Value t110672[] = {id_55789, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110672, uint32_t(3)); });
return (less(k_55790, Value(0.16), 0) ? TX(93) : (less(k_55790, Value(0.28), 0) ? TX(71) : (less(k_55790, Value(0.35), 0) ? TX(77) : (less(k_55790, Value(0.43), 0) ? TX(81) : (less(k_55790, Value(0.436), 0) ? TX(87) : (less(k_55790, Value(0.49), 0) ? null : (less(k_55790, Value(0.58), 0) ? TX(84) : null)))))));
}
// cut3 11321
Value f8073(Value o_56118, Value q2_56113) { Globals& G = *now_; 
double l_56119 = ({ const double t111246 = ({ double t111245 = ({ Value t111243 = element(o_56118, 0.0); (num(t111243) - num(element(q2_56113, 0.0))); }); Jhypot(t111245, ({ Value t111244 = element(o_56118, 1.0); (num(t111244) - num(element(q2_56113, 1.0))); })); }); truthy(t111246) ? t111246 : 1.0; }); double k_56120 = (Jmin(num(({ const Value t111247 = element(q2_56113, 2.0); truthy(t111247) ? t111247 : Value(0.0); })), (l_56119 / 2.0)) / l_56119);
return glue({({ const Value t111248[] = {({ Value t111250 = element(q2_56113, 0.0); add(t111250, Value((({ Value t111249 = element(o_56118, 0.0); (num(t111249) - num(element(q2_56113, 0.0))); }) * k_56120))); })}; call(G.N2_442, undefined, t111248, uint32_t(1)); }), TX(1), ({ const Value t111251[] = {({ Value t111253 = element(q2_56113, 1.0); add(t111253, Value((({ Value t111252 = element(o_56118, 1.0); (num(t111252) - num(element(q2_56113, 1.0))); }) * k_56120))); })}; call(G.N2_442, undefined, t111251, uint32_t(1)); })});
}
// put 11546
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value o_56221 = c[0]; 
return ({ const Value t111416 = global(NM(50), SITE(74007)); ({ const Value t111417[] = {G.KINDS_471, o_56221}; invoke(t111416, NM(55), SITE(74008), t111417, uint32_t(2)); }); });
}
// back 11570
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56222 = c[0]; 
(void)({ const Value t111418 = P15_56222; ({ const Value t111419[] = {({ const Value t111420[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx3_445, undefined, t111420, uint32_t(4)); }), TX(119)}; invoke(t111418, NM(116), SITE(74009), t111419, uint32_t(2)); }); });
(void)({ const Value t111421[] = {P15_56222, TX(6933), TX(6934)}; call(G.line_468, undefined, t111421, uint32_t(3)); });
(void)({ const Value t111422 = P15_56222; ({ const Value t111423[] = {({ const Value t111424[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111424, uint32_t(4)); }), TX(119)}; invoke(t111422, NM(129), SITE(74010), t111423, uint32_t(2)); }); });
(void)({ const Value t111425[] = {P15_56222, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(6935), Value(true), Value(0.8)}; call(G.lam_7232, undefined, t111425, uint32_t(5)); });
(void)({ const Value t111426 = P15_56222; ({ const Value t111427[] = {({ const Value t111428[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t111428, uint32_t(5)); }), TX(116)}; invoke(t111426, NM(116), SITE(74011), t111427, uint32_t(2)); }); });
return undefined;
}
// nose 12798
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56426 = c[0]; 
(void)({ Value t112699 = ({ const Value t112698[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_444, undefined, t112698, uint32_t(4)); }); f97(P15_56426, t112699, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112700 = P15_56426; ({ const Value t112701[] = {TX(143), ({ const Value t112702[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_444, undefined, t112702, uint32_t(4)); })}; invoke(t112700, NM(133), SITE(74377), t112701, uint32_t(2)); }); });
Value d_56427 = ({ const Value t112703[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112703, uint32_t(7)); });
(void)({ const Value t112704[] = {P15_56426, d_56427, Value(74.0), Value(94.0)}; call(G.hole_470, undefined, t112704, uint32_t(4)); });
(void)({ const Value t112705[] = {P15_56426, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(116), Value(0.85), Value(2.0)}; call(G.slats_469, undefined, t112705, uint32_t(9)); });
(void)({ const Value t112706[] = {P15_56426, ({ const Value t112707[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112707, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole_470, undefined, t112706, uint32_t(4)); });
(void)({ const Value t112708 = P15_56426; ({ const Value t112709[] = {({ const Value t112710[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112710, uint32_t(4)); }), TX(70)}; invoke(t112708, NM(129), SITE(74378), t112709, uint32_t(2)); }); });
(void)f107(P15_56426, 72.0, 52.0, 4.0);
return undefined;
}
// first 12818
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56428 = c[0]; 
(void)({ const Value t112711 = P15_56428; ({ const Value t112712[] = {({ const Value t112713[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t112713, uint32_t(5)); }), TX(152)}; invoke(t112711, NM(116), SITE(74379), t112712, uint32_t(2)); }); });
(void)({ const Value t112714 = P15_56428; ({ const Value t112715[] = {({ const Value t112716[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t112716, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112714, NM(116), SITE(74380), t112715, uint32_t(2)); }); });
for (Walk t112717(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t112717.next();) { Value x_56429 = t112717.now();
(void)({ const Value t112718 = P15_56428; ({ const Value t112719[] = {glue({TX(89), x_56429, TX(7033), ({ const Value t112720[] = {Value((num(x_56429) * 0.3))}; call(G.N2_442, undefined, t112720, uint32_t(1)); }), TX(7034)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t112718, NM(117), SITE(74381), t112719, uint32_t(4)); }); });
}
(void)({ const Value t112721 = P15_56428; ({ const Value t112722[] = {TX(7035), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t112721, NM(116), SITE(74382), t112722, uint32_t(2)); }); });
(void)({ const Value t112723 = P15_56428; ({ const Value t112724[] = {TX(7035), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112723, NM(127), SITE(74383), t112724, uint32_t(4)); }); });
return undefined;
}
// rear 15010
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56864 = c[0]; 
(void)({ const Value t115040 = P15_56864; ({ const Value t115041[] = {({ const Value t115042[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t115042, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115040, NM(116), SITE(75103), t115041, uint32_t(2)); }); });
if (truthy(get(get(P15_56864, NM(171), SITE(75104)), NM(172), SITE(75105)))) {
{
Value q2_56866 = ({ const Value t115043[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t115043, uint32_t(4)); });
(void)({ const Value t115044 = P15_56864; ({ const Value t115045[] = {q2_56866, TX(120)}; invoke(t115044, NM(116), SITE(75106), t115045, uint32_t(2)); }); });
(void)({ const Value t115046 = P15_56864; ({ const Value t115047[] = {q2_56866, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115046, NM(127), SITE(75107), t115047, uint32_t(4)); }); });
(void)({ const Value t115048 = P15_56864; ({ const Value t115049[] = {q2_56866, Value(0.5), TX(123), Value(0.7)}; invoke(t115048, NM(117), SITE(75108), t115049, uint32_t(4)); }); });
}
}
(void)({ const Value t115050[] = {P15_56864, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115050, uint32_t(4)); });
(void)({ const Value t115051[] = {P15_56864, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t115051, uint32_t(3)); });
(void)({ const Value t115052[] = {P15_56864, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t115052, uint32_t(3)); });
(void)({ const Value t115053 = P15_56864; ({ const Value t115054[] = {TX(7166), Value(4.0), TX(119), Value(1.0)}; invoke(t115053, NM(128), SITE(75109), t115054, uint32_t(4)); }); });
(void)({ const Value t115055 = P15_56864; ({ const Value t115056[] = {({ const Value t115057[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t115057, uint32_t(3)); }), TX(128)}; invoke(t115055, NM(129), SITE(75110), t115056, uint32_t(2)); }); });
(void)({ const Value t115058[] = {P15_56864, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115058, uint32_t(5)); });
(void)({ const Value t115059[] = {P15_56864, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t115059, uint32_t(5)); });
(void)({ const Value t115060 = P15_56864; ({ const Value t115061[] = {({ const Value t115062[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t115062, uint32_t(4)); }), TX(128)}; invoke(t115060, NM(116), SITE(75111), t115061, uint32_t(2)); }); });
(void)({ const Value t115063 = P15_56864; ({ const Value t115064[] = {({ const Value t115065[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t115065, uint32_t(4)); }), TX(70)}; invoke(t115063, NM(116), SITE(75112), t115064, uint32_t(2)); }); });
(void)({ const Value t115066[] = {P15_56864, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115066, uint32_t(6)); });
if (!truthy(get(get(P15_56864, NM(171), SITE(75113)), NM(172), SITE(75114)))) {
(void)({ const Value t115067 = P15_56864; ({ const Value t115068[] = {TX(7167), Value(0.6), TX(70), Value(0.7)}; invoke(t115067, NM(117), SITE(75115), t115068, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_56864, NM(171), SITE(75116)), NM(172), SITE(75117)))) {
(void)({ const Value t115069 = P15_56864; ({ const Value t115070[] = {({ const Value t115071[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t115071, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t115069, NM(116), SITE(75118), t115070, uint32_t(3)); }); });
}
Value t_56865 = ({ const Value t115072[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t115072, uint32_t(4)); });
(void)({ const Value t115073 = P15_56864; ({ const Value t115074[] = {t_56865, TX(120)}; invoke(t115073, NM(116), SITE(75119), t115074, uint32_t(2)); }); });
(void)({ const Value t115075 = P15_56864; ({ const Value t115076[] = {t_56865, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115075, NM(127), SITE(75120), t115076, uint32_t(4)); }); });
(void)({ const Value t115077 = P15_56864; ({ const Value t115078[] = {t_56865, Value(0.5), TX(123), Value(0.7)}; invoke(t115077, NM(117), SITE(75121), t115078, uint32_t(4)); }); });
(void)({ const Value t115079 = P15_56864; ({ const Value t115080[] = {TX(60), ({ const Value t115081[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t115081, uint32_t(5)); })}; invoke(t115079, NM(133), SITE(75122), t115080, uint32_t(2)); }); });
(void)({ const Value t115082 = P15_56864; ({ const Value t115083[] = {TX(143), ({ const Value t115084[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t115084, uint32_t(4)); })}; invoke(t115082, NM(133), SITE(75123), t115083, uint32_t(2)); }); });
(void)({ const Value t115085 = P15_56864; ({ const Value t115086[] = {TX(7168), Value(1.4), TX(119), Value(1.0)}; invoke(t115085, NM(128), SITE(75124), t115086, uint32_t(4)); }); });
(void)({ const Value t115087 = P15_56864; ({ const Value t115088[] = {({ const Value t115089[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115089, uint32_t(4)); }), TX(119)}; invoke(t115087, NM(116), SITE(75125), t115088, uint32_t(2)); }); });
(void)({ const Value t115090 = P15_56864; ({ const Value t115091[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t115090, NM(136), SITE(75126), t115091, uint32_t(4)); }); });
(void)({ const Value t115092[] = {P15_56864, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t115092, uint32_t(5)); });
return undefined;
}
// lid 15552
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56947 = c[0]; 
(void)({ const Value t115767 = P15_56947; ({ const Value t115768[] = {({ const Value t115769[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t115769, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115767, NM(116), SITE(75394), t115768, uint32_t(3)); }); });
return undefined;
}
// nose 15598
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56955 = c[0]; 
(void)({ Value t115816 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_56955, t115816, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_56956 = ({ const Value t115817[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t115817, uint32_t(6)); });
(void)({ const Value t115818 = P15_56955; ({ const Value t115819[] = {n3_56956, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115818, NM(127), SITE(75407), t115819, uint32_t(4)); }); });
(void)({ const Value t115820 = P15_56955; ({ const Value t115821[] = {n3_56956, Value(0.6), TX(123), Value(0.6)}; invoke(t115820, NM(117), SITE(75408), t115821, uint32_t(4)); }); });
(void)({ const Value t115822 = P15_56955; ({ const Value t115823[] = {({ const Value t115824[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t115824, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115822, NM(116), SITE(75409), t115823, uint32_t(2)); }); });
(void)({ const Value t115825[] = {P15_56955, TX(117), ({ const Value t115826[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t115826, uint32_t(5)); })}; call(G.strip_564, undefined, t115825, uint32_t(3)); });
(void)({ const Value t115827[] = {P15_56955, TX(143), ({ const Value t115828[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t115828, uint32_t(5)); })}; call(G.strip_564, undefined, t115827, uint32_t(3)); });
(void)({ const Value t115829 = P15_56955; ({ const Value t115830[] = {({ const Value t115831[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t115831, uint32_t(5)); }), TX(165)}; invoke(t115829, NM(116), SITE(75410), t115830, uint32_t(2)); }); });
(void)({ const Value t115832[] = {P15_56955, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7235, undefined, t115832, uint32_t(6)); });
return undefined;
}
// first 15626
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56959 = c[0]; 
(void)({ const Value t115833 = P15_56959; ({ const Value t115834[] = {TX(7224), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t115833, NM(116), SITE(75411), t115834, uint32_t(3)); }); });
(void)({ const Value t115835 = P15_56959; ({ const Value t115836[] = {TX(7225), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t115835, NM(116), SITE(75412), t115836, uint32_t(3)); }); });
(void)({ const Value t115837 = P15_56959; ({ const Value t115838[] = {({ const Value t115839[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t115839, uint32_t(5)); }), TX(165)}; invoke(t115837, NM(129), SITE(75413), t115838, uint32_t(2)); }); });
(void)({ const Value t115840 = P15_56959; ({ const Value t115841[] = {({ const Value t115842[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t115842, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115840, NM(135), SITE(75414), t115841, uint32_t(4)); }); });
return undefined;
}
// first 15902
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57018 = c[0]; 
(void)({ const Value t116118[] = {P15_57018, Value(0.0), Value(217.0)}; call(G.beacon_568, undefined, t116118, uint32_t(3)); });
return undefined;
}
// hull 16265
Value w8458(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57091 = c[0]; Value low9_57092 = c[1]; 
return ({ const Value t116470[] = {({ Value t116475 = add(low9_57092, TX(67)); add(t116475, ({ const Value t116473 = ({ const Value t116471 = sec7_57091; ({ const Value t116472[] = {Value(function(w8459, "", 1, {}, 2))}; invoke(t116471, NM(16), SITE(75599), t116472, uint32_t(1)); }); }); ({ const Value t116474[] = {TX(67)}; invoke(t116473, NM(17), SITE(75600), t116474, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116470, uint32_t(1)); });
}
// dash 17617
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57415 = c[0]; 
(void)({ const Value t119320 = P15_57415; ({ const Value t119321[] = {({ const Value t119322[] = {TX(7879)}; call(G.s_576, undefined, t119322, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119320, NM(116), SITE(76583), t119321, uint32_t(2)); }); });
(void)({ const Value t119323 = P15_57415; ({ const Value t119324[] = {({ const Value t119325[] = {TX(7880)}; call(G.s_576, undefined, t119325, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119323, NM(116), SITE(76584), t119324, uint32_t(2)); }); });
(void)({ const Value t119326 = P15_57415; ({ const Value t119327[] = {({ const Value t119328[] = {TX(7880)}; call(G.s_576, undefined, t119328, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119326, NM(127), SITE(76585), t119327, uint32_t(4)); }); });
(void)({ const Value t119329 = P15_57415; ({ const Value t119330[] = {({ const Value t119331[] = {TX(7881)}; call(G.s_576, undefined, t119331, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119329, NM(117), SITE(76586), t119330, uint32_t(4)); }); });
Value R6_57416 = ({ const Value t119332[] = {TX(7882)}; call(G.s_576, undefined, t119332, uint32_t(1)); });
(void)({ const Value t119333 = P15_57415; ({ const Value t119334[] = {R6_57416, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119333, NM(116), SITE(76587), t119334, uint32_t(2)); }); });
(void)({ const Value t119335 = P15_57415; ({ const Value t119336[] = {R6_57416, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119335, NM(127), SITE(76588), t119336, uint32_t(4)); }); });
for (Walk t119337(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119337.next();) { Value x_57418 = t119337.now();
(void)({ const Value t119338 = P15_57415; ({ const Value t119339[] = {glue({TX(89), x_57418, TX(7883)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119338, NM(117), SITE(76589), t119339, uint32_t(4)); }); });
}
Value A3_57417 = ({ const Value t119340[] = {TX(7884)}; call(G.s_576, undefined, t119340, uint32_t(1)); });
(void)({ const Value t119341 = P15_57415; ({ const Value t119342[] = {A3_57417, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119341, NM(116), SITE(76590), t119342, uint32_t(2)); }); });
(void)({ const Value t119343 = P15_57415; ({ const Value t119344[] = {A3_57417, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119343, NM(127), SITE(76591), t119344, uint32_t(4)); }); });
(void)({ const Value t119345 = P15_57415; ({ const Value t119346[] = {A3_57417, Value(0.4), TX(70), Value(0.7)}; invoke(t119345, NM(117), SITE(76592), t119346, uint32_t(4)); }); });
(void)({ const Value t119347 = P15_57415; ({ const Value t119348[] = {({ const Value t119349[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119349, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119347, NM(116), SITE(76593), t119348, uint32_t(2)); }); });
(void)({ const Value t119350 = P15_57415; ({ const Value t119351[] = {({ const Value t119352[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119352, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119350, NM(127), SITE(76594), t119351, uint32_t(4)); }); });
(void)({ const Value t119353 = P15_57415; ({ const Value t119354[] = {({ const Value t119355[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119355, uint32_t(3)); }), TX(70)}; invoke(t119353, NM(116), SITE(76595), t119354, uint32_t(2)); }); });
(void)({ const Value t119356 = P15_57415; ({ const Value t119357[] = {({ const Value t119358[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119358, uint32_t(3)); }), TX(59)}; invoke(t119356, NM(116), SITE(76596), t119357, uint32_t(2)); }); });
(void)({ const Value t119359 = P15_57415; ({ const Value t119360[] = {({ const Value t119361[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119361, uint32_t(3)); }), TX(70)}; invoke(t119359, NM(116), SITE(76597), t119360, uint32_t(2)); }); });
(void)({ const Value t119362 = P15_57415; ({ const Value t119363[] = {TX(7885), Value(0.9), TX(116), Value(1.0)}; invoke(t119362, NM(117), SITE(76598), t119363, uint32_t(4)); }); });
(void)({ const Value t119364 = P15_57415; ({ const Value t119365[] = {({ const Value t119366[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119366, uint32_t(3)); }), TX(70)}; invoke(t119364, NM(116), SITE(76599), t119365, uint32_t(2)); }); });
(void)({ const Value t119367 = P15_57415; ({ const Value t119368[] = {({ const Value t119369[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119369, uint32_t(3)); }), TX(116)}; invoke(t119367, NM(116), SITE(76600), t119368, uint32_t(2)); }); });
for (Walk t119370(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119370.next();) { const Value t119371 = listOf(t119370.now()); Value x_57419 = element(t119371, 0.0); Value y_57420 = element(t119371, 1.0);
(void)({ const Value t119372 = P15_57415; ({ const Value t119373[] = {({ const Value t119374[] = {x_57419, y_57420, Value(0.5)}; call(G.ring_579, undefined, t119374, uint32_t(3)); }), TX(70)}; invoke(t119372, NM(116), SITE(76601), t119373, uint32_t(2)); }); });
}
for (Walk t119375(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119375.next();) { Value x_57421 = t119375.now();
{
(void)({ const Value t119376 = P15_57415; ({ const Value t119377[] = {({ const Value t119378[] = {x_57421, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119378, uint32_t(5)); }), TX(70)}; invoke(t119376, NM(116), SITE(76602), t119377, uint32_t(2)); }); });
(void)({ const Value t119379 = P15_57415; ({ const Value t119380[] = {({ const Value t119381[] = {x_57421, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119381, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119379, NM(117), SITE(76603), t119380, uint32_t(4)); }); });
}
}
(void)({ const Value t119382 = P15_57415; ({ const Value t119383[] = {({ const Value t119384[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119384, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119382, NM(116), SITE(76604), t119383, uint32_t(2)); }); });
(void)({ const Value t119385 = P15_57415; ({ const Value t119386[] = {({ const Value t119387[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119387, uint32_t(3)); }), TX(70)}; invoke(t119385, NM(116), SITE(76605), t119386, uint32_t(2)); }); });
(void)({ const Value t119388 = P15_57415; ({ const Value t119389[] = {({ const Value t119390[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119390, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119388, NM(117), SITE(76606), t119389, uint32_t(4)); }); });
(void)({ const Value t119391 = P15_57415; ({ const Value t119392[] = {({ const Value t119393[] = {TX(7886)}; call(G.s_576, undefined, t119393, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119391, NM(116), SITE(76607), t119392, uint32_t(2)); }); });
(void)({ const Value t119394 = P15_57415; ({ const Value t119395[] = {({ const Value t119396[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119396, uint32_t(5)); }), TX(128)}; invoke(t119394, NM(116), SITE(76608), t119395, uint32_t(2)); }); });
(void)({ const Value t119397 = P15_57415; ({ const Value t119398[] = {({ const Value t119399[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119399, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119397, NM(117), SITE(76609), t119398, uint32_t(4)); }); });
(void)({ const Value t119400 = P15_57415; ({ const Value t119401[] = {({ const Value t119402[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119402, uint32_t(3)); }), TX(116)}; invoke(t119400, NM(116), SITE(76610), t119401, uint32_t(2)); }); });
(void)({ const Value t119403 = P15_57415; ({ const Value t119404[] = {({ const Value t119405[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119405, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119403, NM(127), SITE(76611), t119404, uint32_t(4)); }); });
(void)({ const Value t119406 = P15_57415; ({ const Value t119407[] = {({ const Value t119408[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119408, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119406, NM(117), SITE(76612), t119407, uint32_t(4)); }); });
(void)({ const Value t119409 = P15_57415; ({ const Value t119410[] = {({ const Value t119411[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119411, uint32_t(3)); }), TX(70)}; invoke(t119409, NM(116), SITE(76613), t119410, uint32_t(2)); }); });
(void)({ const Value t119412 = P15_57415; ({ const Value t119413[] = {({ const Value t119414[] = {TX(7887)}; call(G.s_576, undefined, t119414, uint32_t(1)); }), TX(70)}; invoke(t119412, NM(116), SITE(76614), t119413, uint32_t(2)); }); });
(void)({ const Value t119415 = P15_57415; ({ const Value t119416[] = {({ const Value t119417[] = {TX(7888)}; call(G.s_576, undefined, t119417, uint32_t(1)); }), TX(70)}; invoke(t119415, NM(116), SITE(76615), t119416, uint32_t(2)); }); });
(void)({ const Value t119418 = P15_57415; ({ const Value t119419[] = {({ const Value t119420[] = {TX(7889)}; call(G.s_576, undefined, t119420, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119418, NM(116), SITE(76616), t119419, uint32_t(2)); }); });
return undefined;
}
// TORSO 19728
Value w8565(const Call& c) { (void)c;     Value J4_57768 = c[0]; 
Value n3_57769 = listed({Value((-num(element(get(J4_57768, NM(145), SITE(77266)), 1.0)))), element(get(J4_57768, NM(145), SITE(77267)), 0.0), Value(0.0)}); Value c2_57771 = get(J4_57768, NM(15), SITE(77268));
return listed({listed({f8566((-0.12), Value(1.5), 8.6, 13.5, J4_57768, n3_57769), f8566(0.02, Value(1.0), 10.6, 16.0, J4_57768, n3_57769), f8566(0.2, Value(0.8), 10.6, 15.4, J4_57768, n3_57769)}), listed({f8566(0.1, Value(0.8), 11.6, 16.6, J4_57768, n3_57769), f8566(0.35, Value((num(c2_57771) * 0.7)), 10.6, 14.8, J4_57768, n3_57769), f8566(0.62, c2_57771, 11.8, 16.6, J4_57768, n3_57769), f8566(0.84, Value((num(c2_57771) * 0.8)), 11.4, 18.2, J4_57768, n3_57769), f8566(1.0, Value(0.8), 8.4, 15.0, J4_57768, n3_57769), f8566(1.08, Value(0.0), 5.8, 7.0, J4_57768, n3_57769)})});
}
// function 20001
Value w8596(const Call& c) { (void)c;     Value q2_57852 = c[0]; 
return get(q2_57852, NM(268), SITE(77388));
}
// lowOf 24028
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value i_58079 = c[0]; 
return ({ const Value t121785 = G.LOW2_717; const Value t121786 = i_58079; Value t121784 = element(t121785, t121786); if (t121784.none()) { t121784 = ({ const Value t121787 = global(NM(14), SITE(77659)); ({ Arr* t121788 = array(1); spread(t121788, ({ const Value t121797 = ({ const Value t121795 = ({ const Value t121793 = ({ const Value t121791 = ({ const Value t121789 = Value(array()); ({ const Value t121790[] = {get(element(G.D_685, i_58079), NM(143), SITE(77660))}; invoke(t121789, NM(358), SITE(77661), t121790, uint32_t(1)); }); }); ({ const Value t121792[] = {TX(67)}; invoke(t121791, NM(17), SITE(77662), t121792, uint32_t(1)); }); }); ({ const Value t121794[] = {regex(TX(343), "")}; invoke(t121793, NM(20), SITE(77663), t121794, uint32_t(1)); }); }); ({ const Value t121796[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t121795, NM(70), SITE(77664), t121796, uint32_t(1)); }); }); ({ const Value t121798[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t121797, NM(16), SITE(77665), t121798, uint32_t(1)); }); })); const Value t121788r = invoke(t121787, NM(134), SITE(77666), t121788->a, uint32_t(t121788->n)); keep(t121788); t121788r; }); }); put(t121785, t121786, t121784); } t121784; });
}
// function 24031
Value w8679(const Call& c) { (void)c;     Value q2_58086 = c[0]; 
return ({ const Value t121822[] = {q2_58086, Value(16.0)}; call(global(NM(414), SITE(77678)), undefined, t121822, uint32_t(2)); });
}
// function 26632
Value w8761(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58450 = c.fn->held_()[0];   
Value b_58451 = ({ const Value t124480[] = {G.U60r_771}; call(G.half_737, undefined, t124480, uint32_t(1)); });
(void)({ const Value t124481[] = {P15_58450, b_58451, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124481, uint32_t(6)); });
(void)({ const Value t124482[] = {P15_58450, ({ const Value t124483[] = {TX(8658)}; call(G.half_737, undefined, t124483, uint32_t(1)); }), ({ const Value t124484[] = {TX(8659)}; call(G.half_737, undefined, t124484, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane2_746, undefined, t124482, uint32_t(5)); });
for (Walk t124485(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t124485.next();) { Value y_58452 = t124485.now();
(void)({ const Value t124486 = P15_58450; ({ const Value t124487[] = {({ const Value t124488[] = {glue({TX(8485), add(y_58452, Value(0.4)), TX(67), Value((66.0 - ((num(y_58452) - 93.0) * 0.6))), TX(1), y_58452})}; call(G.arch_738, undefined, t124488, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t124486, NM(117), SITE(78550), t124487, uint32_t(4)); }); });
}
(void)({ const Value t124489 = P15_58450; ({ const Value t124490[] = {({ const Value t124491[] = {TX(8660)}; call(G.half_737, undefined, t124491, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124489, NM(127), SITE(78551), t124490, uint32_t(4)); }); });
(void)({ const Value t124492 = P15_58450; ({ const Value t124493[] = {({ const Value t124494[] = {TX(8661)}; call(G.arch_738, undefined, t124494, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124492, NM(117), SITE(78552), t124493, uint32_t(4)); }); });
(void)({ const Value t124495 = P15_58450; ({ const Value t124496[] = {({ const Value t124497[] = {TX(8662)}; call(G.run2_740, undefined, t124497, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t124495, NM(128), SITE(78553), t124496, uint32_t(4)); }); });
(void)({ const Value t124498 = P15_58450; ({ const Value t124499[] = {({ const Value t124500[] = {TX(8663)}; call(G.half_737, undefined, t124500, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t124498, NM(127), SITE(78554), t124499, uint32_t(4)); }); });
(void)({ const Value t124501 = P15_58450; ({ const Value t124502[] = {({ const Value t124503[] = {TX(8664)}; call(G.shut_739, undefined, t124503, uint32_t(1)); }), TX(70)}; invoke(t124501, NM(129), SITE(78555), t124502, uint32_t(2)); }); });
(void)({ const Value t124504 = P15_58450; ({ const Value t124505[] = {({ const Value t124506[] = {TX(8665)}; call(G.shut_739, undefined, t124506, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t124504, NM(129), SITE(78556), t124505, uint32_t(2)); }); });
(void)({ const Value t124507 = P15_58450; ({ const Value t124508[] = {TX(60), ({ const Value t124509[] = {TX(8666)}; call(G.shut_739, undefined, t124509, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t124507, NM(133), SITE(78557), t124508, uint32_t(3)); }); });
(void)({ const Value t124510 = P15_58450; ({ const Value t124511[] = {TX(143), ({ const Value t124512[] = {TX(8667)}; call(G.shut_739, undefined, t124512, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t124510, NM(133), SITE(78558), t124511, uint32_t(3)); }); });
(void)({ const Value t124513 = P15_58450; ({ const Value t124514[] = {TX(144), ({ const Value t124515[] = {TX(8668)}; call(G.shut_739, undefined, t124515, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t124513, NM(133), SITE(78559), t124514, uint32_t(3)); }); });
for (Walk t124516(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t124516.next();) { Value y_58453 = t124516.now();
(void)({ const Value t124517 = P15_58450; ({ const Value t124518[] = {glue({TX(8669), y_58453, TX(8670)}), Value(0.22), TX(70), Value(0.45)}; invoke(t124517, NM(128), SITE(78560), t124518, uint32_t(4)); }); });
}
(void)({ const Value t124519 = P15_58450; ({ const Value t124520[] = {({ const Value t124521[] = {TX(8671)}; call(G.shut_739, undefined, t124521, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124519, NM(135), SITE(78561), t124520, uint32_t(4)); }); });
(void)({ const Value t124522 = P15_58450; ({ const Value t124523[] = {({ const Value t124524[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_741, undefined, t124524, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t124522, NM(116), SITE(78562), t124523, uint32_t(3)); }); });
(void)({ const Value t124525 = P15_58450; ({ const Value t124526[] = {({ const Value t124527[] = {TX(8672)}; call(G.arch_738, undefined, t124527, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124525, NM(117), SITE(78563), t124526, uint32_t(4)); }); });
(void)({ const Value t124528 = P15_58450; ({ const Value t124529[] = {({ const Value t124530[] = {TX(8673)}; call(G.half_737, undefined, t124530, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124528, NM(127), SITE(78564), t124529, uint32_t(4)); }); });
(void)({ const Value t124531 = P15_58450; ({ const Value t124532[] = {({ const Value t124533[] = {TX(8674)}; call(G.arch_738, undefined, t124533, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124531, NM(117), SITE(78565), t124532, uint32_t(4)); }); });
(void)({ const Value t124534 = P15_58450; ({ const Value t124535[] = {({ const Value t124536[] = {TX(8675)}; call(G.arch_738, undefined, t124536, uint32_t(1)); }), Value(0.4), TX(123), Value(0.45)}; invoke(t124534, NM(117), SITE(78566), t124535, uint32_t(4)); }); });
return undefined;
}
// dash 28411
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58875 = c[0]; 
(void)({ const Value t126853 = P15_58875; ({ const Value t126854[] = {TX(9029), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t126853, NM(116), SITE(79397), t126854, uint32_t(2)); }); });
(void)({ const Value t126855 = P15_58875; ({ const Value t126856[] = {TX(9030), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t126855, NM(127), SITE(79398), t126856, uint32_t(4)); }); });
(void)({ const Value t126857 = P15_58875; ({ const Value t126858[] = {TX(9031), TX(70)}; invoke(t126857, NM(116), SITE(79399), t126858, uint32_t(2)); }); });
(void)({ const Value t126859 = P15_58875; ({ const Value t126860[] = {TX(9032), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t126859, NM(117), SITE(79400), t126860, uint32_t(4)); }); });

(void)f8861(30.0, (-24.0), 9.0, 8.0, P15_58875);
(void)({ const Value t126861 = P15_58875; ({ const Value t126862[] = {TX(9033), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t126861, NM(127), SITE(79401), t126862, uint32_t(4)); }); });
(void)({ const Value t126863 = P15_58875; ({ const Value t126864[] = {TX(9034), Value(0.5), TX(70), Value(0.6)}; invoke(t126863, NM(117), SITE(79402), t126864, uint32_t(4)); }); });
(void)f8861((-47.0), (-22.0), 12.4, 5.0, P15_58875);
(void)f8861((-33.6), (-22.0), 12.4, 5.0, P15_58875);
(void)f8861((-73.0), (-22.6), 9.4, 5.6, P15_58875);
for (Walk t126865(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t126865.next();) { Value x_58882 = t126865.now();
{
(void)({ const Value t126866 = P15_58875; ({ const Value t126867[] = {({ const Value t126868[] = {x_58882, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t126868, uint32_t(3)); }), TX(70)}; invoke(t126866, NM(116), SITE(79403), t126867, uint32_t(2)); }); });
(void)({ const Value t126869 = P15_58875; ({ const Value t126870[] = {({ const Value t126871[] = {x_58882, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t126871, uint32_t(3)); }), TX(119)}; invoke(t126869, NM(116), SITE(79404), t126870, uint32_t(2)); }); });
(void)({ const Value t126872 = P15_58875; ({ const Value t126873[] = {glue({TX(89), x_58882, TX(9035), add(x_58882, Value(0.9)), TX(9036)}), Value(0.4), TX(152), Value(0.9)}; invoke(t126872, NM(117), SITE(79405), t126873, uint32_t(4)); }); });
}
}
(void)({ const Value t126874 = P15_58875; ({ const Value t126875[] = {({ const Value t126876[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t126876, uint32_t(5)); }), TX(70)}; invoke(t126874, NM(116), SITE(79406), t126875, uint32_t(2)); }); });
(void)({ const Value t126877 = P15_58875; ({ const Value t126878[] = {({ const Value t126879[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t126879, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t126877, NM(116), SITE(79407), t126878, uint32_t(2)); }); });
(void)({ const Value t126880 = P15_58875; ({ const Value t126881[] = {({ const Value t126882[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t126882, uint32_t(5)); }), TX(70)}; invoke(t126880, NM(116), SITE(79408), t126881, uint32_t(2)); }); });
(void)({ const Value t126883 = P15_58875; ({ const Value t126884[] = {({ const Value t126885[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t126885, uint32_t(3)); }), TX(59)}; invoke(t126883, NM(116), SITE(79409), t126884, uint32_t(2)); }); });
(void)({ const Value t126886 = P15_58875; ({ const Value t126887[] = {({ const Value t126888[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t126888, uint32_t(3)); }), TX(70)}; invoke(t126886, NM(116), SITE(79410), t126887, uint32_t(2)); }); });
(void)({ const Value t126889 = P15_58875; ({ const Value t126890[] = {({ const Value t126891[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t126891, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t126889, NM(117), SITE(79411), t126890, uint32_t(4)); }); });
(void)({ const Value t126892 = P15_58875; ({ const Value t126893[] = {TX(9037), Value(1.4), TX(128), Value(1.0)}; invoke(t126892, NM(117), SITE(79412), t126893, uint32_t(4)); }); });
(void)({ const Value t126894 = P15_58875; ({ const Value t126895[] = {({ const Value t126896[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t126896, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t126894, NM(127), SITE(79413), t126895, uint32_t(4)); }); });
(void)({ const Value t126897 = P15_58875; ({ const Value t126898[] = {TX(9038), Value(0.5), TX(70), Value(0.7)}; invoke(t126897, NM(117), SITE(79414), t126898, uint32_t(4)); }); });
(void)({ const Value t126899[] = {P15_58875, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t126899, uint32_t(3)); });
return undefined;
}
// dash 30087
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59319 = c[0]; 
(void)({ const Value t129703[] = {P15_59319, TX(9641), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t129703, uint32_t(4)); });
(void)({ const Value t129704 = P15_59319; ({ const Value t129705[] = {TX(9642), TX(70)}; invoke(t129704, NM(116), SITE(80536), t129705, uint32_t(2)); }); });
(void)({ const Value t129706 = P15_59319; ({ const Value t129707[] = {TX(9643), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t129706, NM(127), SITE(80537), t129707, uint32_t(4)); }); });
(void)({ const Value t129708 = P15_59319; ({ const Value t129709[] = {TX(9644), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129708, NM(116), SITE(80538), t129709, uint32_t(2)); }); });
(void)({ const Value t129710 = P15_59319; ({ const Value t129711[] = {({ const Value t129712[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129712, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t129710, NM(116), SITE(80539), t129711, uint32_t(2)); }); });
(void)({ const Value t129713 = P15_59319; ({ const Value t129714[] = {({ const Value t129715[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129715, uint32_t(5)); }), TX(70)}; invoke(t129713, NM(116), SITE(80540), t129714, uint32_t(2)); }); });
(void)({ const Value t129716 = P15_59319; ({ const Value t129717[] = {({ const Value t129718[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129718, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t129716, NM(116), SITE(80541), t129717, uint32_t(2)); }); });
{ double i_59320 = 0.0;
for (; (i_59320 < 9.0); (i_59320 = (i_59320 + 1.0))) {
(void)({ const Value t129720 = P15_59319; ({ const Value t129721[] = {({ const Value t129722[] = {Value((34.0 + (Jmod(i_59320, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59320 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129722, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t129720, NM(116), SITE(80542), t129721, uint32_t(2)); }); });
} }
(void)({ const Value t129723[] = {P15_59319, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129723, uint32_t(7)); });
(void)({ const Value t129724[] = {P15_59319, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129724, uint32_t(7)); });
(void)({ const Value t129725 = P15_59319; ({ const Value t129726[] = {TX(9645), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129725, NM(116), SITE(80543), t129726, uint32_t(2)); }); });
(void)({ const Value t129727 = P15_59319; ({ const Value t129728[] = {TX(9646), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t129727, NM(117), SITE(80544), t129728, uint32_t(4)); }); });
(void)({ const Value t129729 = P15_59319; ({ const Value t129730[] = {({ const Value t129731[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t129731, uint32_t(5)); }), TX(70)}; invoke(t129729, NM(116), SITE(80545), t129730, uint32_t(2)); }); });
for (Walk t129732(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t129732.next();) { Value x_59321 = t129732.now();
(void)({ const Value t129733 = P15_59319; ({ const Value t129734[] = {({ const Value t129735[] = {x_59321, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t129735, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t129733, NM(116), SITE(80546), t129734, uint32_t(2)); }); });
}
(void)({ const Value t129736[] = {P15_59319, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129736, uint32_t(7)); });
(void)({ const Value t129737 = P15_59319; ({ const Value t129738[] = {TX(9647), Value(0.5), TX(70), Value(0.8)}; invoke(t129737, NM(117), SITE(80547), t129738, uint32_t(4)); }); });
(void)({ const Value t129739[] = {P15_59319, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t129739, uint32_t(4)); });
(void)({ const Value t129740 = P15_59319; ({ const Value t129741[] = {TX(9648), Value(0.5), TX(70), Value(0.8)}; invoke(t129740, NM(117), SITE(80548), t129741, uint32_t(4)); }); });
(void)({ const Value t129742[] = {P15_59319, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t129742, uint32_t(7)); });
(void)({ const Value t129743 = P15_59319; ({ const Value t129744[] = {TX(9649), Value(0.5), TX(70), Value(0.7)}; invoke(t129743, NM(117), SITE(80549), t129744, uint32_t(4)); }); });
(void)({ const Value t129745[] = {P15_59319, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t129745, uint32_t(5)); });
return undefined;
}
// draw 30442
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59371 = c[0]; 

for (Walk t130351(listed({Value(14.0), Value(166.0), Value(270.0)})); t130351.next();) { Value a2_59382 = t130351.now();
(void)f8954(a2_59382, undefined, P15_59371);
}
(void)({ const Value t130352[] = {P15_59371, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130352, uint32_t(5)); });
(void)({ const Value t130353 = P15_59371; ({ const Value t130354[] = {({ const Value t130355[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130355, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130353, NM(117), SITE(80779), t130354, uint32_t(4)); }); });
(void)({ const Value t130356 = P15_59371; ({ const Value t130357[] = {({ const Value t130358[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130358, uint32_t(3)); }), TX(116)}; invoke(t130356, NM(116), SITE(80780), t130357, uint32_t(2)); }); });
(void)({ const Value t130359 = P15_59371; ({ const Value t130360[] = {({ const Value t130361[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130361, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130359, NM(127), SITE(80781), t130360, uint32_t(4)); }); });
(void)({ const Value t130362 = P15_59371; ({ const Value t130363[] = {({ const Value t130364[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130364, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130362, NM(117), SITE(80782), t130363, uint32_t(4)); }); });
(void)({ const Value t130365 = P15_59371; ({ const Value t130366[] = {({ const Value t130367[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130367, uint32_t(3)); }), TX(70)}; invoke(t130365, NM(116), SITE(80783), t130366, uint32_t(2)); }); });
(void)({ const Value t130368 = P15_59371; ({ const Value t130369[] = {({ const Value t130370[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130370, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130368, NM(116), SITE(80784), t130369, uint32_t(2)); }); });
return undefined;
}
// H7 31927
Value f9017(double k_59778) { 
return glue({TX(89), Value(((-9.6) * k_59778)), TX(1), Value((65.4 + ((k_59778 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59778)), TX(1), Value((66.4 + ((k_59778 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59778)), TX(1), Value((66.4 + ((k_59778 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59778)), TX(1), Value((65.4 + ((k_59778 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59778)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59778)), TX(10273), Value((8.4 * k_59778)), TX(10274), Value((6.0 * k_59778)), TX(10275), Value((3.0 * k_59778)), TX(1), Value((52.6 - ((k_59778 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59778 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59778)), TX(1), Value((52.6 - ((k_59778 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59778)), TX(10275), Value(((-8.4) * k_59778)), TX(10274), Value(((-9.8) * k_59778)), TX(10273), Value(((-10.6) * k_59778)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59778)), TX(1), Value((65.4 + ((k_59778 - 1.0) * 4.0))), TX(91)});
}
// draw 33359
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60165 = c[0]; 
Value c2_60166 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135320[] = {P15_60165, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135320, uint32_t(3)); });
for (Walk t135321(listed({Value((-1.0)), Value(1.0)})); t135321.next();) { Value k_60168 = t135321.now();
{
(void)({ const Value t135322[] = {P15_60165, listed({listed({Value((num(k_60168) * 3.0)), Value(0.0)}), listed({Value((num(k_60168) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60166}; call(G.spoke2_749, undefined, t135322, uint32_t(5)); });
(void)({ const Value t135323 = P15_60165; ({ const Value t135324[] = {glue({TX(89), Value((num(k_60168) * 7.0)), TX(10741), Value((num(k_60168) * 15.0)), TX(10742)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135323, NM(117), SITE(82721), t135324, uint32_t(4)); }); });
}
}
(void)({ const Value t135325[] = {P15_60165, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60166}; call(G.spoke2_749, undefined, t135325, uint32_t(5)); });
(void)({ const Value t135326[] = {P15_60165, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135326, uint32_t(4)); });
Value h4_60167 = ({ const Value t135327[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135327, uint32_t(3)); });
(void)({ const Value t135328 = P15_60165; ({ const Value t135329[] = {h4_60167, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135328, NM(127), SITE(82722), t135329, uint32_t(4)); }); });
(void)({ const Value t135330 = P15_60165; ({ const Value t135331[] = {({ const Value t135332[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135332, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135330, NM(127), SITE(82723), t135331, uint32_t(4)); }); });
(void)({ const Value t135333 = P15_60165; ({ const Value t135334[] = {h4_60167, Value(0.35), TX(70), Value(0.7)}; invoke(t135333, NM(117), SITE(82724), t135334, uint32_t(4)); }); });
(void)({ const Value t135335 = P15_60165; ({ const Value t135336[] = {({ const Value t135337[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135337, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135335, NM(117), SITE(82725), t135336, uint32_t(4)); }); });
return undefined;
}
// front 34307
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60350 = c[0]; 
(void)({ const Value t137230 = P15_60350; ({ const Value t137231[] = {({ const Value t137232[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137232, uint32_t(4)); }), TX(70)}; invoke(t137230, NM(116), SITE(83363), t137231, uint32_t(2)); }); });
(void)({ const Value t137233 = P15_60350; ({ const Value t137234[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137233, NM(150), SITE(83364), t137234, uint32_t(3)); }); });
(void)({ const Value t137235[] = {P15_60350, ({ const Value t137236[] = {G.E54f_901}; call(G.half_737, undefined, t137236, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137235, uint32_t(6)); });
Value T6_60351 = ({ const Value t137237[] = {TX(11081)}; call(G.half_737, undefined, t137237, uint32_t(1)); });
(void)({ const Value t137238 = P15_60350; ({ const Value t137239[] = {T6_60351, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137238, NM(116), SITE(83365), t137239, uint32_t(2)); }); });
(void)({ const Value t137240 = P15_60350; ({ const Value t137241[] = {T6_60351, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137240, NM(127), SITE(83366), t137241, uint32_t(4)); }); });
(void)({ const Value t137242[] = {P15_60350, ({ const Value t137243[] = {TX(11082)}; call(G.half_737, undefined, t137243, uint32_t(1)); }), ({ const Value t137244[] = {TX(11083)}; call(G.half_737, undefined, t137244, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137242, uint32_t(5)); });
(void)({ const Value t137245 = P15_60350; ({ const Value t137246[] = {({ const Value t137247[] = {TX(11084)}; call(G.run2_740, undefined, t137247, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137245, NM(117), SITE(83367), t137246, uint32_t(4)); }); });
(void)({ const Value t137248 = P15_60350; ({ const Value t137249[] = {({ const Value t137250[] = {TX(11085)}; call(G.run2_740, undefined, t137250, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137248, NM(117), SITE(83368), t137249, uint32_t(4)); }); });
(void)({ const Value t137251 = P15_60350; ({ const Value t137252[] = {({ const Value t137253[] = {TX(11086)}; call(G.half_737, undefined, t137253, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137251, NM(127), SITE(83369), t137252, uint32_t(4)); }); });
(void)({ const Value t137254 = P15_60350; ({ const Value t137255[] = {({ const Value t137256[] = {TX(11087)}; call(G.shut_739, undefined, t137256, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137254, NM(135), SITE(83370), t137255, uint32_t(4)); }); });
(void)({ const Value t137257 = P15_60350; ({ const Value t137258[] = {({ const Value t137259[] = {TX(11088)}; call(G.arch_738, undefined, t137259, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137257, NM(117), SITE(83371), t137258, uint32_t(4)); }); });
(void)({ const Value t137260 = P15_60350; ({ const Value t137261[] = {({ const Value t137262[] = {TX(11089)}; call(G.run2_740, undefined, t137262, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137260, NM(128), SITE(83372), t137261, uint32_t(4)); }); });
Value lid6_60352 = ({ const Value t137263[] = {TX(11090)}; call(G.shut_739, undefined, t137263, uint32_t(1)); });
if (truthy(({ const Value t137264[] = {P15_60350}; call(G.LIT2_752, undefined, t137264, uint32_t(1)); }))) {
{
(void)({ const Value t137265 = P15_60350; ({ const Value t137266[] = {({ const Value t137267[] = {TX(11091)}; call(G.shut_739, undefined, t137267, uint32_t(1)); }), TX(70)}; invoke(t137265, NM(129), SITE(83373), t137266, uint32_t(2)); }); });
(void)({ const Value t137268 = P15_60350; ({ const Value t137269[] = {({ const Value t137270[] = {TX(11092)}; call(G.shut_739, undefined, t137270, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137268, NM(135), SITE(83374), t137269, uint32_t(4)); }); });
for (Walk t137271(listed({Value(49.6), Value(63.0)})); t137271.next();) { Value x_60355 = t137271.now();
{
(void)({ const Value t137272 = P15_60350; ({ const Value t137273[] = {({ const Value t137274[] = {x_60355, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137274, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137272, NM(129), SITE(83375), t137273, uint32_t(2)); }); });
(void)({ const Value t137275 = P15_60350; ({ const Value t137276[] = {TX(117), ({ const Value t137277[] = {x_60355, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137277, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137275, NM(133), SITE(83376), t137276, uint32_t(3)); }); });
}
}
(void)({ const Value t137278 = P15_60350; ({ const Value t137279[] = {({ const Value t137280[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137280, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137278, NM(128), SITE(83377), t137279, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137281 = P15_60350; ({ const Value t137282[] = {lid6_60352, Value(0.45), TX(123), Value(0.8)}; invoke(t137281, NM(128), SITE(83378), t137282, uint32_t(4)); }); });
(void)({ const Value t137283 = P15_60350; ({ const Value t137284[] = {lid6_60352, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137283, NM(135), SITE(83379), t137284, uint32_t(4)); }); });
(void)({ Value t137286; t137286 = ({ const Value t137287 = get(get(P15_60350, NM(171), SITE(83380)), NM(742), SITE(83381)); if (t137287.none()) goto L137285; ({ const Value t137288[] = {made(SHAPE(1461), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137287, NM(2), SITE(83382), t137288, uint32_t(1)); }); }); L137285: t137286; });
}
}
(void)({ const Value t137289 = P15_60350; ({ const Value t137290[] = {({ const Value t137291[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137291, uint32_t(4)); }), TX(70)}; invoke(t137289, NM(129), SITE(83383), t137290, uint32_t(2)); }); });
Value L5_60353 = ({ const Value t137292[] = {TX(11093)}; call(G.shut_739, undefined, t137292, uint32_t(1)); });
(void)({ const Value t137293 = P15_60350; ({ const Value t137294[] = {L5_60353, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137293, NM(129), SITE(83384), t137294, uint32_t(2)); }); });
(void)({ const Value t137295 = P15_60350; ({ const Value t137296[] = {TX(7020), ({ const Value t137297[] = {TX(11094)}; call(G.shut_739, undefined, t137297, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137295, NM(133), SITE(83385), t137296, uint32_t(3)); }); });
(void)({ const Value t137298 = P15_60350; ({ const Value t137299[] = {TX(143), ({ const Value t137300[] = {TX(11095)}; call(G.shut_739, undefined, t137300, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137298, NM(133), SITE(83386), t137299, uint32_t(3)); }); });
{ double x_60356 = 45.0;
for (; (x_60356 < 74.0); (void)(x_60356 = (x_60356 + 3.0))) {
(void)({ const Value t137302 = P15_60350; ({ const Value t137303[] = {glue({TX(89), Value(x_60356), TX(11096)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137302, NM(128), SITE(83387), t137303, uint32_t(4)); }); });
} }
(void)({ const Value t137304 = P15_60350; ({ const Value t137305[] = {L5_60353, Value(0.4), TX(123), Value(0.85)}; invoke(t137304, NM(128), SITE(83388), t137305, uint32_t(4)); }); });
(void)({ const Value t137306 = P15_60350; ({ const Value t137307[] = {({ const Value t137308[] = {TX(11097)}; call(G.half_737, undefined, t137308, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137306, NM(127), SITE(83389), t137307, uint32_t(4)); }); });
(void)({ const Value t137309 = P15_60350; ({ const Value t137310[] = {({ const Value t137311[] = {TX(11098)}; call(G.arch_738, undefined, t137311, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137309, NM(117), SITE(83390), t137310, uint32_t(4)); }); });
(void)({ const Value t137312 = P15_60350; ({ const Value t137313[] = {({ const Value t137314[] = {TX(11099)}; call(G.half_737, undefined, t137314, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137312, NM(127), SITE(83391), t137313, uint32_t(4)); }); });
(void)({ const Value t137315 = P15_60350; ({ const Value t137316[] = {({ const Value t137317[] = {TX(11100)}; call(G.half_737, undefined, t137317, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137315, NM(116), SITE(83392), t137316, uint32_t(2)); }); });
for (Walk t137318(listed({Value(26.6), Value(31.0)})); t137318.next();) { Value y_60357 = t137318.now();
(void)({ const Value t137319 = P15_60350; ({ const Value t137320[] = {glue({TX(9702), y_60357, TX(11101)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137319, NM(117), SITE(83393), t137320, uint32_t(4)); }); });
}
(void)({ const Value t137321 = P15_60350; ({ const Value t137322[] = {({ const Value t137323[] = {TX(11100)}; call(G.half_737, undefined, t137323, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137321, NM(117), SITE(83394), t137322, uint32_t(4)); }); });
(void)({ const Value t137324 = P15_60350; ({ const Value t137325[] = {({ const Value t137326[] = {TX(11102)}; call(G.shut_739, undefined, t137326, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137324, NM(129), SITE(83395), t137325, uint32_t(2)); }); });
(void)({ const Value t137327 = P15_60350; ({ const Value t137328[] = {({ const Value t137329[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137329, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137327, NM(129), SITE(83396), t137328, uint32_t(2)); }); });
{ double x_60358 = 46.0;
for (; (x_60358 < 58.0); (void)(x_60358 = (x_60358 + 2.6))) {
(void)({ const Value t137331 = P15_60350; ({ const Value t137332[] = {glue({TX(89), Value(x_60358), TX(11103)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137331, NM(128), SITE(83397), t137332, uint32_t(4)); }); });
} }
(void)({ const Value t137333 = P15_60350; ({ const Value t137334[] = {({ const Value t137335[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137335, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137333, NM(128), SITE(83398), t137334, uint32_t(4)); }); });
Value lip_60354 = ({ const Value t137336[] = {TX(11104)}; call(G.half_737, undefined, t137336, uint32_t(1)); });
(void)({ const Value t137337 = P15_60350; ({ const Value t137338[] = {lip_60354, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137337, NM(116), SITE(83399), t137338, uint32_t(2)); }); });
(void)({ const Value t137339 = P15_60350; ({ const Value t137340[] = {lip_60354, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137339, NM(127), SITE(83400), t137340, uint32_t(4)); }); });
(void)({ const Value t137341 = P15_60350; ({ const Value t137342[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137341, NM(136), SITE(83401), t137342, uint32_t(4)); }); });
(void)({ const Value t137343 = P15_60350; ({ const Value t137344[] = {({ const Value t137345[] = {TX(11105)}; call(G.run2_740, undefined, t137345, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137343, NM(128), SITE(83402), t137344, uint32_t(4)); }); });
return undefined;
}
// front 34514
Value w9111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60410 = c[0]; 
Value T6_60411 = ({ const Value t137610[] = {P15_60410}; call(G.top_909, undefined, t137610, uint32_t(1)); }); Value S44_60412 = get(get(P15_60410, NM(171), SITE(83511)), NM(328), SITE(83512));
(void)({ const Value t137611 = P15_60410; ({ const Value t137612[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t137611, NM(150), SITE(83513), t137612, uint32_t(3)); }); });
if (!truthy(get(get(P15_60410, NM(171), SITE(83514)), NM(1185), SITE(83515)))) {
{
(void)({ const Value t137613 = P15_60410; ({ const Value t137614[] = {TX(11144), T6_60411}; invoke(t137613, NM(129), SITE(83516), t137614, uint32_t(2)); }); });
Value W9_60420 = TX(11145);
(void)({ const Value t137615 = P15_60410; ({ const Value t137616[] = {W9_60420, TX(120)}; invoke(t137615, NM(116), SITE(83517), t137616, uint32_t(2)); }); });
(void)({ const Value t137617 = P15_60410; ({ const Value t137618[] = {W9_60420, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137617, NM(127), SITE(83518), t137618, uint32_t(4)); }); });
}
}
Value H7_60413 = ({ const Value t137619[] = {TX(11146)}; call(G.half_737, undefined, t137619, uint32_t(1)); });
(void)({ const Value t137620 = P15_60410; ({ const Value t137621[] = {H7_60413, T6_60411}; invoke(t137620, NM(116), SITE(83519), t137621, uint32_t(2)); }); });
(void)({ const Value t137622 = P15_60410; ({ const Value t137623[] = {H7_60413, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137622, NM(127), SITE(83520), t137623, uint32_t(4)); }); });
(void)({ const Value t137624 = P15_60410; ({ const Value t137625[] = {({ const Value t137626[] = {TX(11147)}; call(G.shut_739, undefined, t137626, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t137624, NM(129), SITE(83521), t137625, uint32_t(2)); }); });
for (Walk t137627(listed({Value(66.0), Value(72.0), Value(78.0)})); t137627.next();) { Value x_60421 = t137627.now();
(void)({ const Value t137628 = P15_60410; ({ const Value t137629[] = {glue({TX(89), x_60421, TX(11148)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t137628, NM(128), SITE(83522), t137629, uint32_t(4)); }); });
}
Value B14_60414 = ({ const Value t137630[] = {TX(11149)}; call(G.half_737, undefined, t137630, uint32_t(1)); });
(void)({ const Value t137631 = P15_60410; ({ const Value t137632[] = {B14_60414, T6_60411}; invoke(t137631, NM(116), SITE(83523), t137632, uint32_t(2)); }); });
(void)({ const Value t137633 = P15_60410; ({ const Value t137634[] = {B14_60414, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.02)}), listed({Value(0.62), TX(92), Value(0.12)}), listed({Value(0.66), TX(70), Value(0.12)}), listed({Value(0.8), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137633, NM(127), SITE(83524), t137634, uint32_t(4)); }); });
(void)({ const Value t137635 = P15_60410; ({ const Value t137636[] = {B14_60414, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.07), TX(70), Value(0.05)}), listed({Value(0.2), TX(92), Value(0.05)}), listed({Value(0.36), TX(70), Value(0.07)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.64), TX(70), Value(0.07)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(0.93), TX(70), Value(0.05)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137635, NM(131), SITE(83525), t137636, uint32_t(4)); }); });
Value F6_60415 = ({ const Value t137637[] = {TX(11150)}; call(G.half_737, undefined, t137637, uint32_t(1)); }); Value g_60416 = ({ const Value t137638[] = {TX(11151)}; call(G.half_737, undefined, t137638, uint32_t(1)); });
(void)({ const Value t137639[] = {P15_60410, F6_60415, g_60416, Value(64.0), Value(94.0)}; call(G.pane2_746, undefined, t137639, uint32_t(5)); });
(void)({ const Value t137640 = P15_60410; ({ const Value t137641[] = {({ const Value t137642[] = {TX(11152)}; call(G.shut_739, undefined, t137642, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137640, NM(127), SITE(83526), t137641, uint32_t(4)); }); });
(void)({ const Value t137643 = P15_60410; ({ const Value t137644[] = {({ const Value t137645[] = {TX(11153)}; call(G.run2_740, undefined, t137645, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137643, NM(117), SITE(83527), t137644, uint32_t(4)); }); });
(void)({ const Value t137646 = P15_60410; ({ const Value t137647[] = {({ const Value t137648[] = {TX(11154)}; call(G.run2_740, undefined, t137648, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137646, NM(117), SITE(83528), t137647, uint32_t(4)); }); });
(void)({ const Value t137649 = P15_60410; ({ const Value t137650[] = {({ const Value t137651[] = {TX(11155)}; call(G.half_737, undefined, t137651, uint32_t(1)); }), T6_60411}; invoke(t137649, NM(116), SITE(83529), t137650, uint32_t(2)); }); });
(void)({ const Value t137652 = P15_60410; ({ const Value t137653[] = {({ const Value t137654[] = {TX(11155)}; call(G.half_737, undefined, t137654, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137652, NM(127), SITE(83530), t137653, uint32_t(4)); }); });
(void)({ const Value t137655 = P15_60410; ({ const Value t137656[] = {({ const Value t137657[] = {TX(11156)}; call(G.shut_739, undefined, t137657, uint32_t(1)); }), TX(70), Value(0.82)}; invoke(t137655, NM(129), SITE(83531), t137656, uint32_t(3)); }); });
for (Walk t137658(listed({Value(1.0), Value((-1.0))})); t137658.next();) { Value s2_60422 = t137658.now();
{
(void)({ const Value t137659 = P15_60410; ({ const Value t137660[] = {({ const Value t137661[] = {glue({Value((num(s2_60422) * 58.0)), TX(11157), Value((num(s2_60422) * 66.0)), TX(11158), Value((num(s2_60422) * 60.0)), TX(11159), Value((num(s2_60422) * 58.0)), TX(11160), Value((num(s2_60422) * 50.0)), TX(11160), Value((num(s2_60422) * 50.0)), TX(11161)})}; call(G.shut_739, undefined, t137661, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t137659, NM(127), SITE(83532), t137660, uint32_t(4)); }); });
}
}
(void)({ const Value t137662 = P15_60410; ({ const Value t137663[] = {({ const Value t137664[] = {TX(11162)}; call(G.run2_740, undefined, t137664, uint32_t(1)); }), Value(0.45), TX(70), Value(0.4)}; invoke(t137662, NM(117), SITE(83533), t137663, uint32_t(4)); }); });
Value C7_60417 = ({ const Value t137665[] = {TX(11163)}; call(G.shut_739, undefined, t137665, uint32_t(1)); });
(void)({ const Value t137666 = P15_60410; ({ const Value t137667[] = {C7_60417, TX(120)}; invoke(t137666, NM(129), SITE(83534), t137667, uint32_t(2)); }); });
(void)({ const Value t137668 = P15_60410; ({ const Value t137669[] = {C7_60417, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137668, NM(135), SITE(83535), t137669, uint32_t(4)); }); });
if (truthy(S44_60412)) {
{
(void)({ const Value t137670 = P15_60410; ({ const Value t137671[] = {({ const Value t137672[] = {TX(11164)}; call(G.run2_740, undefined, t137672, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137670, NM(128), SITE(83536), t137671, uint32_t(3)); }); });
(void)({ const Value t137673 = P15_60410; ({ const Value t137674[] = {({ const Value t137675[] = {TX(11165)}; call(G.run2_740, undefined, t137675, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t137673, NM(128), SITE(83537), t137674, uint32_t(3)); }); });
(void)({ const Value t137676 = P15_60410; ({ const Value t137677[] = {({ const Value t137678[] = {TX(11166)}; call(G.run2_740, undefined, t137678, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137676, NM(128), SITE(83538), t137677, uint32_t(3)); }); });
}
}
Value K2_60418 = ({ const Value t137679[] = {TX(11167)}; call(G.shut_739, undefined, t137679, uint32_t(1)); });
(void)({ const Value t137680 = P15_60410; ({ const Value t137681[] = {K2_60418, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t137680, NM(129), SITE(83539), t137681, uint32_t(2)); }); });
(void)({ const Value t137682 = P15_60410; ({ const Value t137683[] = {K2_60418, Value(0.5), TX(123), Value(0.7)}; invoke(t137682, NM(128), SITE(83540), t137683, uint32_t(4)); }); });
(void)({ const Value t137684 = P15_60410; ({ const Value t137685[] = {K2_60418, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.5), TX(92), Value(0.0)})})}; invoke(t137684, NM(135), SITE(83541), t137685, uint32_t(4)); }); });
Value L5_60419 = ({ const Value t137686[] = {TX(11168)}; call(G.shut_739, undefined, t137686, uint32_t(1)); });
(void)({ const Value t137687 = P15_60410; ({ const Value t137688[] = {L5_60419, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t137687, NM(129), SITE(83542), t137688, uint32_t(2)); }); });
(void)({ const Value t137689 = P15_60410; ({ const Value t137690[] = {L5_60419, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137689, NM(135), SITE(83543), t137690, uint32_t(4)); }); });
for (Walk t137691(listed({Value(71.8), Value(87.0)})); t137691.next();) { Value x_60423 = t137691.now();
{
(void)({ const Value t137692 = P15_60410; ({ const Value t137693[] = {({ const Value t137694[] = {x_60423, Value(39.0), Value(7.0)}; call(G.ov4_741, undefined, t137694, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t137692, NM(129), SITE(83544), t137693, uint32_t(2)); }); });
(void)({ const Value t137695 = P15_60410; ({ const Value t137696[] = {({ const Value t137697[] = {x_60423, Value(39.0), Value(6.4)}; call(G.ov4_741, undefined, t137697, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t137695, NM(129), SITE(83545), t137696, uint32_t(2)); }); });
(void)({ const Value t137698 = P15_60410; ({ const Value t137699[] = {TX(117), ({ const Value t137700[] = {x_60423, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137700, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t137698, NM(133), SITE(83546), t137699, uint32_t(3)); }); });
(void)({ const Value t137701 = P15_60410; ({ const Value t137702[] = {({ const Value t137703[] = {x_60423, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137703, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137701, NM(135), SITE(83547), t137702, uint32_t(4)); }); });
(void)({ const Value t137704 = P15_60410; ({ const Value t137705[] = {glue({TX(89), Value((num(x_60423) - 3.0)), TX(11169), x_60423, TX(11170), add(x_60423, Value(3.0)), TX(11171)}), Value(0.25), TX(129), Value(0.5)}; invoke(t137704, NM(128), SITE(83548), t137705, uint32_t(4)); }); });
}
}
(void)({ const Value t137706 = P15_60410; ({ const Value t137707[] = {TX(143), ({ const Value t137708[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t137708, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t137706, NM(133), SITE(83549), t137707, uint32_t(3)); }); });
(void)({ const Value t137709 = P15_60410; ({ const Value t137710[] = {({ const Value t137711[] = {TX(11172)}; call(G.shut_739, undefined, t137711, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137709, NM(135), SITE(83550), t137710, uint32_t(4)); }); });
(void)({ const Value t137712 = P15_60410; ({ const Value t137713[] = {L5_60419, Value(0.5), TX(70), Value(0.85)}; invoke(t137712, NM(128), SITE(83551), t137713, uint32_t(4)); }); });
(void)({ const Value t137714 = P15_60410; ({ const Value t137715[] = {({ const Value t137716[] = {TX(11173)}; call(G.half_737, undefined, t137716, uint32_t(1)); }), T6_60411}; invoke(t137714, NM(116), SITE(83552), t137715, uint32_t(2)); }); });
(void)({ const Value t137717 = P15_60410; ({ const Value t137718[] = {({ const Value t137719[] = {TX(11174)}; call(G.half_737, undefined, t137719, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137717, NM(127), SITE(83553), t137718, uint32_t(4)); }); });
(void)({ const Value t137720 = P15_60410; ({ const Value t137721[] = {({ const Value t137722[] = {TX(11175)}; call(G.half_737, undefined, t137722, uint32_t(1)); }), TX(70)}; invoke(t137720, NM(116), SITE(83554), t137721, uint32_t(2)); }); });
(void)({ const Value t137723 = P15_60410; ({ const Value t137724[] = {({ const Value t137725[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_741, undefined, t137725, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t137723, NM(116), SITE(83555), t137724, uint32_t(2)); }); });
(void)({ const Value t137726 = P15_60410; ({ const Value t137727[] = {({ const Value t137728[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_741, undefined, t137728, uint32_t(4)); }), TX(70)}; invoke(t137726, NM(116), SITE(83556), t137727, uint32_t(2)); }); });
return undefined;
}
// door 35932
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61289 = c[0]; 
(void)({ const Value t140121 = D11_61289; ({ const Value t140122[] = {TX(11344), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140121, NM(117), SITE(84339), t140122, uint32_t(4)); }); });
(void)({ const Value t140123 = D11_61289; ({ const Value t140124[] = {({ const Value t140125 = D11_61289; ({ const Value t140126[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140125, NM(476), SITE(84340), t140126, uint32_t(5)); }); }), TX(70)}; invoke(t140123, NM(116), SITE(84341), t140124, uint32_t(2)); }); });
(void)({ const Value t140127 = D11_61289; ({ const Value t140128[] = {({ const Value t140129 = D11_61289; ({ const Value t140130[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140129, NM(476), SITE(84342), t140130, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140127, NM(48), SITE(84343), t140128, uint32_t(4)); }); });
(void)({ const Value t140131 = D11_61289; ({ const Value t140132[] = {({ const Value t140133 = D11_61289; ({ const Value t140134[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140133, NM(476), SITE(84344), t140134, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140131, NM(116), SITE(84345), t140132, uint32_t(4)); }); });
{ double h4_61292 = 8.6;
for (; (h4_61292 < 17.0); (void)(h4_61292 = (h4_61292 + 1.5))) {
(void)({ const Value t140136 = D11_61289; ({ const Value t140137[] = {listed({listed({Value(2.0), Value(h4_61292)}), listed({Value(11.4), Value(h4_61292)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140136, NM(117), SITE(84346), t140137, uint32_t(4)); }); });
} }
Value I2_61290 = TX(11348);
(void)({ const Value t140138 = D11_61289; ({ const Value t140139[] = {I2_61290, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140138, NM(116), SITE(84347), t140139, uint32_t(2)); }); });
(void)({ const Value t140140 = D11_61289; ({ const Value t140141[] = {I2_61290, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140140, NM(127), SITE(84348), t140141, uint32_t(2)); }); });
(void)({ const Value t140142 = D11_61289; ({ const Value t140143[] = {I2_61290, Value(0.35), TX(70), Value(0.7)}; invoke(t140142, NM(48), SITE(84349), t140143, uint32_t(4)); }); });
(void)({ const Value t140144 = D11_61289; ({ const Value t140145[] = {TX(11349), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140144, NM(116), SITE(84350), t140145, uint32_t(4)); }); });
(void)({ const Value t140146 = D11_61289; ({ const Value t140147[] = {TX(11350), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140146, NM(117), SITE(84351), t140147, uint32_t(5)); }); });
Value C7_61291 = TX(11351);
(void)({ const Value t140148 = D11_61289; ({ const Value t140149[] = {C7_61291, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140148, NM(116), SITE(84352), t140149, uint32_t(2)); }); });
(void)({ const Value t140150 = D11_61289; ({ const Value t140151[] = {C7_61291, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140150, NM(127), SITE(84353), t140151, uint32_t(2)); }); });
(void)({ const Value t140152 = D11_61289; ({ const Value t140153[] = {TX(11352), Value(0.4), TX(70), Value(0.8)}; invoke(t140152, NM(117), SITE(84354), t140153, uint32_t(4)); }); });
(void)({ const Value t140154[] = {D11_61289, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140154, uint32_t(4)); });
return undefined;
}
// function 37862
Value w9405(const Call& c) { (void)c;   const Value X_61742 = c.fn->held_()[0]; const Value r4_61743 = c.fn->held_()[1];  Value i_61744 = c[0]; 
return Value(((({ Value t142140 = get(i_61744, NM(101), SITE(85371)); !equal(t142140, ({ 0.0; undefined; })); }) && !equal(get(i_61744, NM(83), SITE(85372)), TX(492))) ? (less(X_61742, Value((num(get(i_61744, NM(103), SITE(85363))) - num(r4_61743))), 1) && less(X_61742, add(get(i_61744, NM(101), SITE(85364)), r4_61743), 0)) : (((!equal(get(i_61744, NM(83), SITE(85365)), TX(492)) && !equal(get(i_61744, NM(83), SITE(85366)), TX(616))) || less(Value(std::fabs((num(X_61742) - num(get(i_61744, NM(103), SITE(85367)))))), r4_61743, 0)) && ({ double t142139 = std::fabs((num(X_61742) - num(get(i_61744, NM(103), SITE(85368))))); less(Value(t142139), ((equal(get(i_61744, NM(83), SITE(85369)), TX(54)) || equal(get(i_61744, NM(83), SITE(85370)), TX(55))) ? Value(90.0) : r4_61743), 0); }))));
}
// townOf 37916
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61757 = c[0]; 
Value t_61758 = ({ const Value t142161 = G.towns_1044; ({ const Value t142162[] = {c2_61757}; invoke(t142161, NM(75), SITE(85385), t142162, uint32_t(1)); }); });
if (({ Value t142163 = t_61758; equal(t142163, ({ 0.0; undefined; })); })) {
(void)({ const Value t142164 = G.towns_1044; ({ const Value t142165[] = {c2_61757, (t_61758 = ({ const Value t142170 = ({ Value t142167; t142167 = ({ const Value t142168 = get(c2_61757, NM(663), SITE(85386)); if (t142168.none()) goto L142166; ({ const Value t142169[] = {Value(function(w9411, "", 1, {}, 2))}; invoke(t142168, NM(208), SITE(85387), t142169, uint32_t(1)); }); }); L142166: t142167; }); truthy(t142170) ? t142170 : null; }))}; invoke(t142164, NM(76), SITE(85388), t142165, uint32_t(2)); }); });
}
return t_61758;
}
// function 38713
Value w9483(const Call& c) { (void)c;   const Value KB_62003 = c.fn->held_()[0];  Value X_62050 = c[0]; 
return Value((num(({ const Value t142684[] = {X_62050}; call(KB_62003, undefined, t142684, uint32_t(1)); })) - 0.02));
}
// n 38947
Value w9516(const Call& c) { (void)c;     Value r4_62212 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t142921[] = {Value(4.0)}; call(r4_62212, undefined, t142921, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// rings 39187
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_62289 = c[0]; 
return ({ Value t143016 = G.RINGS_1124; element(t143016, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_62289) / 1.6))))); });
}
// function 41171
Value w9651(const Call& c) { (void)c;     Value __62963 = c[0]; Value e_62964 = c[1]; 
return listed({Value((14.0 + (num(e_62964) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// function 42160
Value w9758(const Call& c) { (void)c;      
return Value(5.9);
}
// function 42164
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value x_63455 = c[0]; 
return ({ Value t145816 = ({ const Value t145814 = G.SWEPT_1304; ({ const Value t145815[] = {x_63455, Value(19.4)}; invoke(t145814, NM(140), SITE(87907), t145815, uint32_t(2)); }); }); add(t145816, get(G.SWEPT_1304, NM(68), SITE(87908))); });
}
// hill2 43353
Value f9898(double d_64173, Value c2_64163, Value X_64167, double w_64169, Value m3_64166, Value y_64168, double h4_64170, double top3_64171, Value i_64161, Value K2_64160, Value L5_64165, Value T6_64162, Value css12_64164) { Globals& G = *now_; 
(void)({ const Value t147696 = c2_64163; invoke(t147696, NM(119), SITE(89119), nullptr, uint32_t(0)); });
(void)({ const Value t147697 = c2_64163; ({ const Value t147698[] = {add(X_64167, Value((((d_64173 * w_64169) * 0.55) * num(m3_64166)))), add(y_64168, Value((8.0 * num(m3_64166))))}; invoke(t147697, NM(326), SITE(89120), t147698, uint32_t(2)); }); });
(void)({ const Value t147699 = c2_64163; ({ const Value t147700[] = {add(X_64167, Value((((d_64173 * w_64169) * 0.8) * num(m3_64166)))), Value((num(y_64168) - ((h4_64170 * 0.5) * num(m3_64166))))}; invoke(t147699, NM(276), SITE(89121), t147700, uint32_t(2)); }); });
(void)({ const Value t147701 = c2_64163; ({ const Value t147702[] = {add(X_64167, Value((((d_64173 * w_64169) * 0.97) * num(m3_64166)))), Value((top3_64171 - (3.0 * num(m3_64166))))}; invoke(t147701, NM(276), SITE(89122), t147702, uint32_t(2)); }); });
{ double e_64176 = 1.0;
for (; (e_64176 <= 6.0); (e_64176 = (e_64176 + 1.0))) {
(void)({ const Value t147704 = c2_64163; ({ const Value t147705[] = {add(X_64167, Value(((d_64173 * (w_64169 + (e_64176 * 34.0))) * num(m3_64166)))), Value((top3_64171 - (({ double t147709 = ({ double t147707 = (10.0 + (26.0 * std::sin((e_64176 * 0.52)))); (t147707 - (({ double t147706 = e_64176; (t147706 * e_64176); }) * 1.6)); }); (t147709 + (9.0 * num(({ const Value t147708[] = {add(get(i_64161, NM(492), SITE(89123)), Value(d_64173)), Value(5.0), Value((e_64176 * 1.3))}; call(G.noise_269, undefined, t147708, uint32_t(3)); })))); }) * num(m3_64166))))}; invoke(t147704, NM(276), SITE(89124), t147705, uint32_t(2)); }); });
} }
Value g_64174 = ({ const Value t147710 = c2_64163; ({ const Value t147711[] = {Value(0.0), Value(top3_64171), Value(0.0), add(y_64168, Value((8.0 * num(m3_64166))))}; invoke(t147710, NM(301), SITE(89125), t147711, uint32_t(4)); }); }); Value far8_64175 = ({ const Value t147712 = K2_64160; ({ const Value t147713[] = {get(K2_64160, NM(640), SITE(89126)), get(L5_64165, NM(579), SITE(89127)), get(T6_64162, NM(641), SITE(89128))}; invoke(t147712, NM(556), SITE(89129), t147713, uint32_t(3)); }); });
(void)({ const Value t147714 = g_64174; ({ const Value t147715[] = {Value(0.0), ({ const Value t147716[] = {K2_64160, get(i_64161, NM(493), SITE(89130)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147716, uint32_t(3)); })}; invoke(t147714, NM(45), SITE(89131), t147715, uint32_t(2)); }); });
(void)({ const Value t147717 = g_64174; ({ const Value t147718[] = {Value(0.72), ({ const Value t147719[] = {K2_64160, get(i_64161, NM(493), SITE(89132)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147719, uint32_t(3)); })}; invoke(t147717, NM(45), SITE(89133), t147718, uint32_t(2)); }); });
(void)({ const Value t147720 = g_64174; ({ const Value t147721[] = {Value(1.0), ({ const Value t147722[] = {far8_64175}; call(css12_64164, undefined, t147722, uint32_t(1)); })}; invoke(t147720, NM(45), SITE(89134), t147721, uint32_t(2)); }); });
(void)({ const Value t147723 = get(T6_64162, NM(49), SITE(89135)); set(c2_64163, NM(289), t147723, SITE(89136)); t147723; });
(void)({ const double t147724 = 0.8; set(c2_64163, NM(290), Value(t147724), SITE(89137)); t147724; });
(void)({ const Value t147725 = c2_64163; invoke(t147725, NM(291), SITE(89138), nullptr, uint32_t(0)); });
(void)({ const Value t147726 = c2_64163; ({ const Value t147727[] = {add(X_64167, Value(((d_64173 * (w_64169 + 260.0)) * num(m3_64166)))), add(y_64168, Value((8.0 * num(m3_64166))))}; invoke(t147726, NM(276), SITE(89139), t147727, uint32_t(2)); }); });
(void)({ const Value t147728 = c2_64163; invoke(t147728, NM(277), SITE(89140), nullptr, uint32_t(0)); });
(void)({ const Value t147729 = g_64174; set(c2_64163, NM(27), t147729, SITE(89141)); t147729; });
(void)({ const Value t147730 = c2_64163; invoke(t147730, NM(204), SITE(89142), nullptr, uint32_t(0)); });
return undefined;
}
// heap 44749
Value w9966(const Call& c) { (void)c;     Value K2_64704 = c[0]; Value i_64705 = c[1]; Value T6_64706 = c[2]; 
Value P15_64707 = f477(K2_64704, T6_64706, made(SHAPE(1558), {Value(1.0), Value(0.0)})); double h4_64708 = (62.0 + (26.0 * num(({ const Value t149459 = T6_64706; ({ const Value t149460[] = {Value(1.0)}; invoke(t149459, NM(61), SITE(90442), t149460, uint32_t(1)); }); })))); double W9_64709 = (270.0 + (90.0 * num(({ const Value t149461 = T6_64706; ({ const Value t149462[] = {Value(2.0)}; invoke(t149461, NM(61), SITE(90443), t149462, uint32_t(1)); }); })))); Value l_64710 = listed({listed({Value((-W9_64709)), Value((-14.0))}), listed({Value(((-W9_64709) * 0.72)), Value((h4_64708 * 0.28))}), listed({Value(((-W9_64709) * 0.55)), Value((h4_64708 * 0.3))}), listed({Value(((-W9_64709) * 0.3)), Value((h4_64708 * 0.82))}), listed({Value(((-W9_64709) * 0.2)), Value((h4_64708 * 0.97))}), listed({Value((-20.0)), Value(h4_64708)}), listed({Value((W9_64709 * 0.16)), Value(h4_64708)}), listed({Value((W9_64709 * 0.34)), Value((h4_64708 * 0.7))}), listed({Value((W9_64709 * 0.5)), Value((h4_64708 * 0.66))}), listed({Value((W9_64709 * 0.76)), Value((h4_64708 * 0.2))}), listed({Value(W9_64709), Value((-14.0))})});
(void)({ const Value t149463 = P15_64707; ({ const Value t149464[] = {l_64710, ({ const Value t149465 = K2_64704; ({ const Value t149466[] = {({ const Value t149467 = K2_64704; ({ const Value t149468[] = {({ const Value t149469 = K2_64704; ({ const Value t149470[] = {get(i_64705, NM(493), SITE(90444)), ({ const Value t149471 = K2_64704; ({ const Value t149472[] = {({ const Value t149473 = get(K2_64704, NM(207), SITE(90445)); ({ const Value t149474[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t149473, NM(193), SITE(90446), t149474, uint32_t(1)); }); })}; invoke(t149471, NM(584), SITE(90447), t149472, uint32_t(1)); }); })}; invoke(t149469, NM(372), SITE(90448), t149470, uint32_t(2)); }); }), get(get(K2_64704, NM(207), SITE(90449)), NM(104), SITE(90450)), Value((0.5 * (1.0 - num(get(get(K2_64704, NM(207), SITE(90451)), NM(576), SITE(90452))))))}; invoke(t149467, NM(556), SITE(90453), t149468, uint32_t(3)); }); })}; invoke(t149465, NM(555), SITE(90454), t149466, uint32_t(1)); }); })}; invoke(t149463, NM(562), SITE(90455), t149464, uint32_t(2)); }); });
(void)({ const Value t149475 = P15_64707; ({ const Value t149476[] = {listed({listed({Value((W9_64709 * 0.16)), Value(h4_64708)}), listed({Value((W9_64709 * 0.34)), Value((h4_64708 * 0.7))}), listed({Value((W9_64709 * 0.5)), Value((h4_64708 * 0.66))}), listed({Value((W9_64709 * 0.76)), Value((h4_64708 * 0.2))}), listed({Value(W9_64709), Value((-14.0))}), listed({Value((W9_64709 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t149475, NM(215), SITE(90456), t149476, uint32_t(2)); }); });
(void)({ const Value t149477 = P15_64707; ({ const Value t149478[] = {listed({listed({listed({Value(((-W9_64709) * 0.72)), Value((h4_64708 * 0.2))}), listed({Value(((-W9_64709) * 0.1)), Value((h4_64708 * 0.5))}), listed({Value((W9_64709 * 0.3)), Value((h4_64708 * 0.5))})}), listed({listed({Value((W9_64709 * 0.5)), Value((h4_64708 * 0.4))}), listed({Value(((-W9_64709) * 0.05)), Value((h4_64708 * 0.72))}), listed({Value(((-W9_64709) * 0.2)), Value((h4_64708 * 0.95))})})}), ({ const Value t149479 = K2_64704; ({ const Value t149480[] = {({ const Value t149481 = K2_64704; ({ const Value t149482[] = {get(i_64705, NM(493), SITE(90457)), ({ const Value t149483 = get(K2_64704, NM(207), SITE(90458)); ({ const Value t149484[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t149483, NM(193), SITE(90459), t149484, uint32_t(1)); }); })}; invoke(t149481, NM(372), SITE(90460), t149482, uint32_t(2)); }); }), Value(0.8)}; invoke(t149479, NM(555), SITE(90461), t149480, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_64706, NM(302), SITE(90462))))))}; invoke(t149477, NM(210), SITE(90463), t149478, uint32_t(3)); }); });
double k_64711 = double(i32((num(({ const Value t149485 = T6_64706; ({ const Value t149486[] = {Value(3.0)}; invoke(t149485, NM(61), SITE(90464), t149486, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_64712 = (-6.0);
if ((k_64711 == 0.0)) {
{
(void)({ const Value t149487 = P15_64707; ({ const Value t149488[] = {listed({listed({Value((a2_64712 - 28.0)), Value(h4_64708)}), listed({Value(a2_64712), Value((h4_64708 + 50.0))})}), listed({listed({Value((a2_64712 + 28.0)), Value(h4_64708)}), listed({Value(a2_64712), Value((h4_64708 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149487, NM(571), SITE(90465), t149488, uint32_t(5)); }); });
(void)({ const Value t149489 = P15_64707; ({ const Value t149490[] = {listed({listed({listed({Value((a2_64712 - 28.0)), Value(h4_64708)}), listed({Value(a2_64712), Value((h4_64708 + 50.0))}), listed({Value((a2_64712 + 28.0)), Value(h4_64708)}), listed({Value((a2_64712 - 28.0)), Value(h4_64708)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_64706, NM(302), SITE(90466))))))}; invoke(t149489, NM(210), SITE(90467), t149490, uint32_t(3)); }); });
}
} else {
if ((k_64711 == 1.0)) {
{
(void)({ const Value t149491 = P15_64707; ({ const Value t149492[] = {listed({listed({Value((a2_64712 - 8.0)), Value((h4_64708 - 2.0))}), listed({Value((a2_64712 - 8.6)), Value((h4_64708 + 15.0))}), listed({Value((a2_64712 + 8.0)), Value((h4_64708 + 14.0))}), listed({Value((a2_64712 + 8.4)), Value((h4_64708 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t149491, NM(562), SITE(90468), t149492, uint32_t(2)); }); });
}
} else {
{
Value q2_64713 = Value(array());
{ double e_64714 = 0.0;
for (; (e_64714 <= 26.0); (e_64714 = (e_64714 + 1.0))) {
{
double u_64715 = (e_64714 / 26.0);
(void)({ const Value t149494 = q2_64713; ({ const Value t149495[] = {listed({Value(((a2_64712 - 21.0) + (42.0 * u_64715))), Value(((h4_64708 + 3.0) + ((15.0 * std::fabs(std::sin((u_64715 * 7.2)))) * (0.4 + (0.6 * u_64715)))))})}; invoke(t149494, NM(2), SITE(90469), t149495, uint32_t(1)); }); });
}
} }
(void)({ const Value t149496 = P15_64707; ({ const Value t149497[] = {listed({q2_64713, ({ const Value t149498 = q2_64713; ({ const Value t149499[] = {Value(function(w9967, "", 1, {}, 2))}; invoke(t149498, NM(16), SITE(90470), t149499, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64706, NM(302), SITE(90471))))))}; invoke(t149496, NM(210), SITE(90472), t149497, uint32_t(3)); }); });
(void)({ const Value t149500 = P15_64707; ({ const Value t149501[] = {listed({listed({listed({Value((a2_64712 - 14.0)), Value(h4_64708)}), listed({Value((a2_64712 - 14.0)), Value((h4_64708 + 11.0))})}), listed({listed({Value((a2_64712 + 2.0)), Value(h4_64708)}), listed({Value((a2_64712 + 2.0)), Value((h4_64708 + 10.0))})}), listed({listed({Value((a2_64712 + 17.0)), Value(h4_64708)}), listed({Value((a2_64712 + 17.0)), Value((h4_64708 + 15.0))})})}), get(P15_64707, NM(190), SITE(90473)), Value(0.7)}; invoke(t149500, NM(210), SITE(90474), t149501, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_64704, NM(207), SITE(90475)), NM(630), SITE(90476)), Value((-4.0)), 1) && less(get(T6_64706, NM(302), SITE(90477)), Value(0.3), 1))) {
{ double e_64718 = 0.0;
for (; (e_64718 < 5.0); (e_64718 = (e_64718 + 1.0))) {
{
(void)({ Value t149507 = get(K2_64704, NM(186), SITE(90479)); ({ const Value t149506 = ({ const Value t149503 = T6_64706; ({ const Value t149504[] = {({ Value t149505 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t149505, Jmod(e_64718, 3.0)); })}; invoke(t149503, NM(559), SITE(90478), t149504, uint32_t(1)); }); }); set(t149507, NM(27), t149506, SITE(90480)); t149506; }); });
(void)({ const Value t149508 = get(K2_64704, NM(186), SITE(90481)); ({ const Value t149509[] = {({ const Value t149510 = P15_64707; ({ const Value t149511[] = {Value(({ double t149513 = ((-40.0) + (e_64718 * 13.0)); (t149513 + (5.0 * std::sin(({ double t149512 = (num(get(K2_64704, NM(502), SITE(90482))) * 0.05); (t149512 + (e_64718 * 2.0)); })))); }))}; invoke(t149510, NM(477), SITE(90483), t149511, uint32_t(1)); }); }), ({ const Value t149514 = P15_64707; ({ const Value t149515[] = {Value((h4_64708 + 1.8))}; invoke(t149514, NM(560), SITE(90484), t149515, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_64706, NM(302), SITE(90485)))))), Value(Jmax(1.5, (1.8 * num(get(T6_64706, NM(302), SITE(90486))))))}; invoke(t149508, NM(46), SITE(90487), t149509, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t149516 = P15_64707; ({ const Value t149517[] = {Value(a2_64712), Value((h4_64708 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t149516, NM(572), SITE(90488), t149517, uint32_t(5)); }); });
return undefined;
}
// drydock 44914
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64789 = c[0]; Value i_64790 = c[1]; Value T6_64791 = c[2]; 
Value R6_64792 = ({ const Value t149740[] = {K2_64789}; call(G.river2_1370, undefined, t149740, uint32_t(1)); }); Value y_64793 = (truthy(R6_64792) ? ({ const Value t149741 = K2_64789; ({ const Value t149742[] = {get(R6_64792, NM(702), SITE(90619)), get(i_64790, NM(493), SITE(90620))}; invoke(t149741, NM(593), SITE(90621), t149742, uint32_t(2)); }); }) : get(T6_64791, NM(8), SITE(90622))); Value P15_64794 = ({ Value t149746 = ({ Obj* t149743 = object(2); copyInto(t149743, T6_64791); t149743->put(NM(8), y_64793); Value{t149743}; }); f477(K2_64789, t149746, made(SHAPE(272), {Value((less(({ const Value t149744 = T6_64791; ({ const Value t149745[] = {Value(1.0)}; invoke(t149744, NM(61), SITE(90623), t149745, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64795 = ({ Value t149749 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149749, double(i32((num(({ const Value t149747 = T6_64791; ({ const Value t149748[] = {Value(2.0)}; invoke(t149747, NM(61), SITE(90624), t149748, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149750 = P15_64794; ({ const Value t149751[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149750, NM(476), SITE(90625), t149751, uint32_t(5)); }); });
for (Walk t149752(listed({Value((-44.0)), Value(34.0)})); t149752.next();) { Value a2_64796 = t149752.now();
(void)({ const Value t149753 = P15_64794; ({ const Value t149754[] = {listed({listed({Value((num(a2_64796) - 2.4)), Value(11.0)}), listed({Value((num(a2_64796) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64796, Value(2.4)), Value(11.0)}), listed({add(a2_64796, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149753, NM(571), SITE(90626), t149754, uint32_t(5)); }); });
}
(void)({ const Value t149755 = P15_64794; ({ const Value t149756[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64795}; invoke(t149755, NM(562), SITE(90627), t149756, uint32_t(2)); }); });
(void)({ const Value t149757 = P15_64794; ({ const Value t149758[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t149757, NM(562), SITE(90628), t149758, uint32_t(3)); }); });
(void)({ const Value t149759 = P15_64794; ({ const Value t149760[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t149759, NM(476), SITE(90629), t149760, uint32_t(5)); }); });
(void)({ const Value t149761 = P15_64794; ({ const Value t149762[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64790, NM(492), SITE(90630))}; invoke(t149761, NM(569), SITE(90631), t149762, uint32_t(9)); }); });
(void)({ const Value t149763 = P15_64794; ({ const Value t149764[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t149763, NM(476), SITE(90632), t149764, uint32_t(5)); }); });
for (Walk t149765(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t149765.next();) { const Value t149766 = listOf(t149765.now()); Value a2_64797 = element(t149766, 0.0); Value w_64798 = element(t149766, 1.0);
{
(void)({ const Value t149767 = P15_64794; ({ const Value t149768[] = {a2_64797, Value(5.0), w_64798, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t149767, NM(476), SITE(90633), t149768, uint32_t(5)); }); });
(void)({ const Value t149769 = P15_64794; ({ const Value t149770[] = {add(a2_64797, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64790, NM(492), SITE(90634)), a2_64797)}; invoke(t149769, NM(569), SITE(90635), t149770, uint32_t(9)); }); });
}
}
for (Walk t149771(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t149771.next();) { const Value t149772 = listOf(t149771.now()); Value a2_64799 = element(t149772, 0.0); Value d_64800 = element(t149772, 1.0); Value hook_64801 = element(t149772, 2.0);
{
(void)({ const Value t149773 = P15_64794; ({ const Value t149774[] = {listed({listed({Value((num(a2_64799) - 2.4)), Value(35.0)}), listed({Value((num(a2_64799) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64799, Value(2.4)), Value(35.0)}), listed({add(a2_64799, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149773, NM(571), SITE(90636), t149774, uint32_t(5)); }); });
(void)({ const Value t149775 = P15_64794; ({ const Value t149776[] = {listed({listed({listed({Value((num(a2_64799) - (14.0 * num(d_64800)))), Value(72.0)}), listed({a2_64799, Value(78.0)}), listed({add(a2_64799, Value((52.0 * num(d_64800)))), Value(90.0)})}), listed({listed({Value((num(a2_64799) - (14.0 * num(d_64800)))), Value(72.0)}), listed({a2_64799, Value(90.0)}), listed({add(a2_64799, Value((52.0 * num(d_64800)))), Value(90.0)})}), listed({listed({a2_64799, Value(78.0)}), listed({a2_64799, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64791, NM(302), SITE(90637))))))}; invoke(t149775, NM(210), SITE(90638), t149776, uint32_t(3)); }); });
(void)({ const Value t149777 = P15_64794; ({ const Value t149778[] = {listed({listed({listed({add(a2_64799, Value((48.0 * num(d_64800)))), Value(90.0)}), listed({add(a2_64799, Value((48.0 * num(d_64800)))), hook_64801})})}), get(P15_64794, NM(190), SITE(90639)), Value(0.7)}; invoke(t149777, NM(210), SITE(90640), t149778, uint32_t(3)); }); });
(void)({ const Value t149779 = P15_64794; ({ const Value t149780[] = {add(a2_64799, Value((47.2 * num(d_64800)))), Value((num(hook_64801) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t149779, NM(476), SITE(90641), t149780, uint32_t(6)); }); });
(void)({ const Value t149781 = P15_64794; ({ const Value t149782[] = {a2_64799, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149781, NM(133), SITE(90642), t149782, uint32_t(4)); }); });
}
}
(void)({ const Value t149783 = P15_64794; ({ const Value t149784[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t149783, NM(476), SITE(90643), t149784, uint32_t(5)); }); });
(void)({ const Value t149785 = P15_64794; ({ const Value t149786[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t149785, NM(476), SITE(90644), t149786, uint32_t(6)); }); });
if ((less(get(get(K2_64789, NM(207), SITE(90645)), NM(65), SITE(90646)), Value(0.3), 1) && (std::sin((num(get(K2_64789, NM(502), SITE(90647))) * 17.0)) > 0.55))) {
(void)({ const Value t149787 = P15_64794; ({ const Value t149788[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64789, NM(502), SITE(90648))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t149787, NM(133), SITE(90649), t149788, uint32_t(5)); }); });
}
(void)({ const Value t149789[] = {K2_64789, P15_64794, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1168, undefined, t149789, uint32_t(5)); });
return undefined;
}
// church2 46587
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value world_65743 = c[0]; Value t_65744 = c[1]; 
double G22_65745 = 60.0; double g_65746 = Jround(((num(({ Value t152323 = get(t_65744, NM(103), SITE(92150)); add(t152323, get(t_65744, NM(101), SITE(92151))); })) / 2.0) / G22_65745)); double A3_65747 = (g_65746 * G22_65745); Value look7_65748 = ({ const Value t152324[] = {world_65743, Value((A3_65747 + (G22_65745 / 2.0))), Value(g_65746)}; call(G.lookOf2_1408, undefined, t152324, uint32_t(3)); });
if (truthy(({ const Value t152326 = ({ const Value t152325 = get(t_65744, NM(484), SITE(92152)); truthy(t152325) ? t152325 : Value(equal(look7_65748, TX(601))); }); truthy(t152326) ? t152326 : Value(equal(look7_65748, TX(545))); }))) {
return null;
}
const Value t152327 = listOf(f382(world_65743, t_65744)); Value a2_65749 = element(t152327, 0.0); Value b_65750 = element(t152327, 1.0);
if (((less(Value(A3_65747), a2_65749, 2) || less(Value((A3_65747 + G22_65745)), b_65750, 3)) || !truthy(({ const Value t152328[] = {({ const Value t152329 = world_65743; ({ const Value t152330[] = {Value((A3_65747 - 3000.0)), Value((A3_65747 + 3000.0))}; invoke(t152329, NM(100), SITE(92153), t152330, uint32_t(2)); }); }), Value((A3_65747 + (G22_65745 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t152328, uint32_t(3)); })))) {
return null;
}
Value kind3_65751 = ({ const Value t152331[] = {world_65743, Value(function(w10105, "", 1, {world_65743}, 2)), Value(A3_65747)}; call(G.heartOf_1237, undefined, t152331, uint32_t(3)); });
return made(SHAPE(1576), {TX(11736), kind3_65751, Value(g_65746), Value((A3_65747 + 30.0)), Value((truthy(({ const Value t152332 = listed({TX(11737), TX(11738), TX(11739), TX(775), TX(11740)}); ({ const Value t152333[] = {kind3_65751}; invoke(t152332, NM(443), SITE(92154), t152333, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65746) & i32(1023.0)))});
}
// function 46775
Value w10123(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65815 = c.fn->held_()[0];  Value K2_65816 = c[0]; Value i_65817 = c[1]; Value T6_65818 = c[2]; 
(void)({ const Value t152523 = get(K2_65816, NM(186), SITE(92304)); invoke(t152523, NM(35), SITE(92305), nullptr, uint32_t(0)); });
(void)({ const Value t152524 = G.sights3_1378; const Value t152525 = element(t152524, k_65815); ({ const Value t152526[] = {K2_65816, i_65817, T6_65818}; call(t152525, t152524, t152526, uint32_t(3)); }); });
(void)({ const Value t152527 = get(K2_65816, NM(186), SITE(92306)); invoke(t152527, NM(40), SITE(92307), nullptr, uint32_t(0)); });
return undefined;
}
// function 47254
Value w10153(const Call& c) { (void)c;   const Value K2_65857 = c.fn->held_()[0]; const Value q2_65858 = c.fn->held_()[1];  Value X2_65864 = c[0]; 
return ({ const Value t152560 = get(K2_65857, NM(104), SITE(92345)); ({ const Value t152561[] = {X2_65864, get(q2_65858, NM(493), SITE(92346))}; invoke(t152560, NM(81), SITE(92347), t152561, uint32_t(2)); }); });
}
// beergarden 47504
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66018 = c[0]; Value q2_66019 = c[1]; Value T6_66020 = c[2]; 
Value P15_66021 = f477(K2_66018, T6_66020, undefined);
(void)({ const Value t152952 = P15_66021; ({ const Value t152953[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t152952, NM(574), SITE(92584), t152953, uint32_t(5)); }); });
(void)({ const Value t152954 = P15_66021; ({ const Value t152955[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t152954, NM(574), SITE(92585), t152955, uint32_t(5)); }); });
{ double e_66022 = 0.0;
for (; (e_66022 < 4.0); (e_66022 = (e_66022 + 1.0))) {
(void)({ const Value t152957[] = {P15_66021, Value(((-6.6) + (e_66022 * 3.6))), Value(2.2)}; call(G.table_1449, undefined, t152957, uint32_t(3)); });
} }
if ((!truthy(({ const Value t152958[] = {K2_66018}; call(G.warm3_1444, undefined, t152958, uint32_t(1)); })) || less(get(get(K2_66018, NM(501), SITE(92586)), NM(489), SITE(92587)), Value(0.2), 1))) {
return undefined;
}
for (Walk t152959(listed({Value((-3.6)), Value(3.6)})); t152959.next();) { Value a2_66023 = t152959.now();
(void)({ const Value t152960[] = {P15_66021, a2_66023, Value(2.9), Value(1.7), ({ Value t152961 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t152961, (less(a2_66023, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1448, undefined, t152960, uint32_t(5)); });
}
if (less(get(get(K2_66018, NM(207), SITE(92588)), NM(630), SITE(92589)), Value((-9.0)), 1)) {
{
{ double e_66025 = 0.0;
for (; (e_66025 < 8.0); (e_66025 = (e_66025 + 1.0))) {
if (less(({ const Value t152963 = T6_66020; ({ const Value t152964[] = {Value((e_66025 + 3.0))}; invoke(t152963, NM(61), SITE(92590), t152964, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t152965[] = {K2_66018, q2_66019, Value(((-7.0) + (e_66025 * 1.85))), made(SHAPE(1586), {TX(1320), Value((truthy(double(i32(e_66025) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_66025, 3.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; })), Value(((e_66025 == 4.0) ? 2.0 : 0.0)), TX(11761)}), Value(e_66025)}; call(G.one5_1445, undefined, t152965, uint32_t(5)); });
}
} }
Value g_66024 = ({ const Value t152966[] = {K2_66018, Value(6.0), Value(0.9), ({ const Value t152967 = T6_66020; ({ const Value t152968[] = {Value(1.0)}; invoke(t152967, NM(61), SITE(92591), t152968, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t152966, uint32_t(4)); });
(void)({ const Value t152969 = K2_66018; ({ const Value t152970[] = {({ Value t152971 = get(q2_66019, NM(103), SITE(92592)); add(t152971, get(g_66024, NM(7), SITE(92593))); }), get(q2_66019, NM(493), SITE(92594)), made(SHAPE(1587), {TX(814), TX(11762), TX(522), TX(1074), Value((num(get(g_66024, NM(474), SITE(92595))) * 4.4)), get(g_66024, NM(370), SITE(92596))})}; invoke(t152969, NM(505), SITE(92597), t152970, uint32_t(3)); }); });
{ double e_66026 = 0.0;
for (; (e_66026 < 4.0); (e_66026 = (e_66026 + 1.0))) {
(void)({ const Value t152973 = P15_66021; ({ const Value t152974[] = {Value(((-6.0) + (e_66026 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t152973, NM(564), SITE(92598), t152974, uint32_t(6)); }); });
} }
}
}
{ double e_66027 = 0.0;
for (; (e_66027 <= 16.0); (e_66027 = (e_66027 + 1.0))) {
(void)({ const Value t152976 = P15_66021; ({ const Value t152977[] = {Value(((-8.0) + e_66027)), Value((3.7 + (0.5 * std::cos((e_66027 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t152976, NM(133), SITE(92599), t152977, uint32_t(6)); }); });
} }
return undefined;
}
// slip 49239
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value d_66418 = c[0]; 
return ({ const Value t153986[] = {Value((num(get(G.STOP_1480, NM(123), SITE(93204))) - std::fabs(num(d_66418)))), Value(0.0), Value(({ Value t153987 = get(G.STOP_1480, NM(123), SITE(93205)); (num(t153987) - num(get(G.STOP_1480, NM(428), SITE(93206)))); }))}; call(G.ease_267, undefined, t153986, uint32_t(3)); });
}
// songthaew 49781
Value w10302(const Call& c) { (void)c;      
return ({ const Value t154189 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t154190[] = {Value(function(w10303, "", 1, {}, 2))}; invoke(t154189, NM(16), SITE(93288), t154190, uint32_t(1)); }); });
}
// hashOf 49908
Value w10315(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66602 = c[0]; Value b_66603 = c[1]; 
return ({ const Value t154249[] = {Value(double(i32(num(a2_66602)) | i32(0.0))), Value(47.0), b_66603}; call(G.hash_268, undefined, t154249, uint32_t(3)); });
}
// function 51260
Value w10390(const Call& c) { (void)c;     Value __66833 = c[0]; Value i_66834 = c[1]; 
return add(i_66834, Value(5.0));
}
// function 51852
Value w10460(const Call& c) { (void)c;     Value i_67178 = c[0]; 
return Value((((equal(get(i_67178, NM(83), SITE(94855)), TX(54)) || equal(get(i_67178, NM(83), SITE(94856)), TX(55))) || equal(get(i_67178, NM(83), SITE(94857)), TX(369))) || equal(get(i_67178, NM(83), SITE(94858)), TX(495))));
}
// fresh 52219
Value w10487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156114 = null; set(self, NM(1851), t156114, SITE(95200)); t156114; });
(void)({ const double t156115 = 0.0; set(self, NM(2958), Value(t156115), SITE(95201)); t156115; });
(void)({ const double t156116 = 0.0; set(self, NM(1081), Value(t156116), SITE(95202)); t156116; });
return undefined;
}
// function 52325
Value w10496(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_67352 = c.fn->held_()[0]; const double u_67362 = num(c.fn->held_()[1]); const double far8_67364 = num(c.fn->held_()[2]); const Value o_67361 = c.fn->held_()[3]; const Value T6_67351 = c.fn->held_()[4]; const Value want_67350 = c.fn->held_()[5]; Box* when2_67355 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_67354 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_67356 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_67365 = c[0]; Value n3_67366 = c[1]; 
double t0_67367 = Jmax(0.0, (({ double t156250 = ({ double t156249 = ({ Value t156248 = get(b_67365, NM(103), SITE(95364)); (num(t156248) - num(get(b_67365, NM(140), SITE(95365)))); }); (t156249 - num(get(me_67352, NM(103), SITE(95366)))); }); (t156250 - num(get(me_67352, NM(140), SITE(95367)))); }) / u_67362)); double t1_67368 = (num(({ double t156253 = ({ Value t156252 = ({ Value t156251 = get(b_67365, NM(103), SITE(95368)); add(t156251, get(b_67365, NM(140), SITE(95369))); }); (num(t156252) - num(get(me_67352, NM(103), SITE(95370)))); }); add(Value(t156253), get(me_67352, NM(140), SITE(95371))); })) / u_67362);
if (((t0_67367 > far8_67364) || (t1_67368 < 0.0))) {
return undefined;
}
double near15_67369 = ((({ double t156255 = ({ Value t156254 = get(b_67365, NM(103), SITE(95372)); (num(t156254) - num(get(b_67365, NM(140), SITE(95373)))); }); (t156255 - num(get(me_67352, NM(103), SITE(95374)))); }) < 0.0) ? 0.02 : t0_67367); Value y2_67370 = ({ const Value t156256 = self; ({ const Value t156257[] = {o_67361, b_67365, n3_67366, Value(near15_67369), Value(less(get(o_67361, NM(370), SITE(95375)), Value(0.0), 1))}; invoke(t156256, NM(2222), SITE(95376), t156257, uint32_t(5)); }); }); double dy_67371 = (num(({ const Value t156258 = self; ({ const Value t156259[] = {Value(near15_67369)}; invoke(t156258, NM(491), SITE(95377), t156259, uint32_t(1)); }); })) - num(y2_67370));
double p_67372 = (num(({ Value t156261 = ({ Value t156260 = get(b_67365, NM(4), SITE(95378)); add(t156260, get(me_67352, NM(4), SITE(95379))); }); add(t156261, Value(G.AIR3_1693)); })) - std::fabs(dy_67371));
bool home2_67373 = (((((less(get(o_67361, NM(370), SITE(95380)), Value(0.0), 0) && (dy_67371 < 0.0)) && (p_67372 > 0.0)) && less(get(T6_67351, NM(143), SITE(95381)), Value(0.3), 1)) && !truthy(({ const Value t156262 = get(get(T6_67351, NM(1512), SITE(95382)), NM(220), SITE(95383)); !truthy(t156262) ? t156262 : Value(!equal(get(get(T6_67351, NM(1512), SITE(95384)), NM(152), SITE(95385)), null)); }))) && ({ double t156268 = (num(({ Value t156265 = ({ const Value t156263 = self; ({ const Value t156264[] = {Value(near15_67369)}; invoke(t156263, NM(491), SITE(95386), t156264, uint32_t(1)); }); }); add(t156265, Value(p_67372)); })) - (2.0 * dy_67371)); less(Value(t156268), element(({ const Value t156266 = self; ({ const Value t156267[] = {Value((near15_67369 + 0.1))}; invoke(t156266, NM(673), SITE(95387), t156267, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_67373) {
(void)(p_67372 = (p_67372 - (2.0 * dy_67371)));
}
if (((p_67372 <= 0.0) || ((p_67372 > 2.3) && !home2_67373))) {
return undefined;
}
double side8_67374 = (home2_67373 ? 1.0 : (((std::fabs(dy_67371) < 0.9) && (std::fabs((num(want_67350) - num(get(T6_67351, NM(143), SITE(95391))))) > 0.3)) ? Jsign((num(get(T6_67351, NM(143), SITE(95388))) - num(want_67350))) : ((std::fabs(dy_67371) > 0.25) ? Jsign(dy_67371) : ({ const double t156270 = Jsign(({ Value t156269 = get(me_67352, NM(8), SITE(95389)); (num(t156269) - num(get(b_67365, NM(8), SITE(95390)))); })); truthy(t156270) ? t156270 : 1.0; }))));
if (((t0_67367 < (num(when2_67355->v) - 0.05)) || ((std::fabs((t0_67367 - num(when2_67355->v))) <= 0.05) && ({ double t156271 = p_67372; (t156271 > std::fabs(num(need3_67354->v))); })))) {
{
(void)(when2_67355->v = Value(t0_67367));
(void)(need3_67354->v = Value((p_67372 * side8_67374)));
(void)(who3_67356->v = o_67361);
}
}
return undefined;
}
// when 53043
Value w10564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67758 = c[0]; 
Value T6_67759 = get(self, NM(790), SITE(96219)); double d_67760 = ({ Value t157144 = get(o_67758, NM(103), SITE(96220)); (num(t157144) - num(get(T6_67759, NM(103), SITE(96221)))); }); double u_67761 = ({ Value t157146 = get(T6_67759, NM(296), SITE(96222)); (num(t157146) - ({ Value t157145 = get(o_67758, NM(296), SITE(96223)); (num(t157145) * num(get(o_67758, NM(370), SITE(96224)))); })); }); double L5_67762 = (num(({ Value t157147 = get(o_67758, NM(85), SITE(96225)); add(t157147, get(T6_67759, NM(85), SITE(96226))); })) / 2.0);
if ((std::fabs(d_67760) < L5_67762)) {
return listed({Value(0.0), Value(((u_67761 > 0.1) ? ((d_67760 + L5_67762) / u_67761) : 9.0))});
}
if (((d_67760 < 0.0) || (u_67761 < 0.1))) {
return null;
}
return listed({Value(((d_67760 - L5_67762) / u_67761)), Value(((d_67760 + L5_67762) / u_67761))});
}
// function 53174
Value w10573(const Call& c) { (void)c;     Value __67845 = c[0]; Value i_67846 = c[1]; 
return Value((Jmod(num(i_67846), 3.0) < 2.0));
}
// slow 53641
Value w10600(const Call& c) { (void)c;     Value q2_68064 = c[0]; 
return Value(equal(get(q2_68064, NM(152), SITE(97240)), TX(2164)));
}
// over 53828
Value w10618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68149 = c[0]; 
return Value((({ Value t158382 = ({ const Value t158380 = self; ({ const Value t158381[] = {o_68149, Value(0.02)}; invoke(t158380, NM(1320), SITE(97511), t158381, uint32_t(2)); }); }); less(t158382, get(o_68149, NM(81), SITE(97512)), 2); }) || ({ Value t158386 = ({ double t158385 = ({ Value t158383 = get(o_68149, NM(81), SITE(97513)); (num(t158383) * G.LANE4_1723); }); add(Value(t158385), ({ const Value t158384[] = {o_68149}; call(G.halfOf_1700, undefined, t158384, uint32_t(1)); })); }); less(t158386, get(self, NM(595), SITE(97514)), 0); })));
}
// go4 54547
double f10686(Value o_68457, Value a2_68459) { 
(void)({ const double t159377 = 1.0; set(o_68457, NM(3068), Value(t159377), SITE(98558)); t159377; });
return (less(get(o_68457, NM(296), SITE(98559)), Value(1.3), 0) ? Jmax(num(a2_68459), 0.8) : Jmin(num(a2_68459), 0.0));
}
// stays 54834
Value w10709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68582 = c[0]; 
if (truthy(({ const Value t159759 = get(self, NM(1140), SITE(99095)); truthy(t159759) ? t159759 : Value((equal(get(self, NM(1930), SITE(99096)), Value(2.0)) && less(v_68582, Value(1.3), 1))); }))) {
(void)({ const double t159760 = 0.0; set(self, NM(1930), Value(t159760), SITE(99097)); t159760; });
}
return Value(!!truthy(get(self, NM(1930), SITE(99098))));
}
// toned 55906
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_68872 = c[0]; 
return (G.l__1796 = ({ const Value t160907 = G.WARM8_1789; ({ const Value t160908[] = {Value(function(w10733, "", 2, {tint4_68872}, 2))}; invoke(t160907, NM(16), SITE(100563), t160908, uint32_t(1)); }); }));
}
// ageOf 56526
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value w_69443 = c[0]; 
Value a2_69444 = ({ const Value t161963 = G.own3_1839; ({ const Value t161964[] = {w_69443}; invoke(t161963, NM(75), SITE(101028), t161964, uint32_t(1)); }); });
if (!truthy(a2_69444)) {
(void)({ const Value t161965 = G.own3_1839; ({ const Value t161966[] = {w_69443, (a2_69444 = ({ const Value t161967[] = {w_69443}; construct(G.Age_1838, t161967, uint32_t(1)); }))}; invoke(t161965, NM(76), SITE(101029), t161966, uint32_t(2)); }); });
}
return a2_69444;
}
// begin 61521
static Sleeper g11170(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70313 = c[0]; 
Value p_70314 = get(self, NM(124), SITE(102030)); Value N8_70315 = get(S44_70313, NM(219), SITE(102031)); Value k_70316 = ({ const Value t163671 = S44_70313; ({ const Value t163672[] = {({ Obj* t163673 = object(8); copyInto(t163673, ({ const Value t163674 = S44_70313; ({ const Value t163675[] = {({ const Value t163676 = S44_70313; ({ const Value t163677[] = {TX(1363), TX(1342), TX(1119), TX(1161)}; invoke(t163676, NM(1128), SITE(102032), t163677, uint32_t(4)); }); })}; invoke(t163674, NM(425), SITE(102033), t163675, uint32_t(1)); }); })); t163673->put(NM(84), ({ 0.0; undefined; })); t163673->put(NM(297), ({ const Value t163678 = S44_70313; ({ const Value t163679[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t163678, NM(1128), SITE(102034), t163679, uint32_t(3)); }); })); t163673->put(NM(286), Value(0.0)); t163673->put(NM(462), Value(0.0)); t163673->put(NM(510), Value(0.0)); t163673->put(NM(891), ({ const Value t163680 = S44_70313; ({ const Value t163681[] = {TX(1158), TX(11885), TX(1678), TX(513)}; invoke(t163680, NM(1128), SITE(102035), t163681, uint32_t(4)); }); })); t163673->put(NM(152), Value(1.0)); Value{t163673}; }), get(p_70314, NM(1076), SITE(102036)), get(G.IN_2056, NM(1081), SITE(102037))}; invoke(t163671, NM(716), SITE(102038), t163672, uint32_t(3)); }); });
(void)({ const bool t163682 = true; set(k_70316, NM(664), Value(t163682), SITE(102039)); t163682; });
(void)({ const double t163683 = (-num(get(p_70314, NM(103), SITE(102040)))); set(k_70316, NM(370), Value(t163683), SITE(102041)); t163683; });
(void)({ const Value t163684 = k_70316; set(self, NM(3120), t163684, SITE(102042)); t163684; });
(void)({ const Value t163685 = S44_70313; ({ const Value t163686[] = {({ const Value t163687 = self; ({ const Value t163688[] = {S44_70313, k_70316}; invoke(t163687, NM(400), SITE(102043), t163688, uint32_t(2)); }); })}; invoke(t163685, NM(453), SITE(102044), t163686, uint32_t(1)); }); });
bool wide4_70317 = (({ Value t163689 = get(get(self, NM(2431), SITE(102045)), NM(129), SITE(102046)); (num(t163689) - num(get(get(self, NM(2431), SITE(102047)), NM(60), SITE(102048)))); }) > 12.5);

{ double i_70322 = 0.0; Value n3_70323 = (f11172(S44_70313) ? ({ const Value t163691 = S44_70313; ({ const Value t163692[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t163691, NM(1128), SITE(102049), t163692, uint32_t(3)); }); }) : (wide4_70317 ? ({ const Value t163693 = S44_70313; ({ const Value t163694[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t163693, NM(1128), SITE(102050), t163694, uint32_t(3)); }); }) : ({ const Value t163695 = S44_70313; ({ const Value t163696[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t163695, NM(1128), SITE(102051), t163696, uint32_t(3)); }); })));
for (; less(Value(i_70322), n3_70323, 0); (i_70322 = (i_70322 + 1.0))) {
(void)({ const Value t163697 = S44_70313; ({ const Value t163698[] = {({ const Value t163699 = self; ({ const Value t163700[] = {S44_70313, Value(true), Value(i_70322)}; invoke(t163699, NM(1119), SITE(102052), t163700, uint32_t(3)); }); })}; invoke(t163697, NM(453), SITE(102053), t163698, uint32_t(1)); }); });
} }
if (wide4_70317) {
(void)({ const Value t163701 = S44_70313; ({ const Value t163702[] = {({ const Value t163703 = self; ({ const Value t163704[] = {S44_70313}; invoke(t163703, NM(1512), SITE(102054), t163704, uint32_t(1)); }); })}; invoke(t163701, NM(453), SITE(102055), t163702, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t163706 = S44_70313; ({ const Value t163707[] = {Value(({ Value t163710 = ({ const Value t163708 = S44_70313; ({ const Value t163709[] = {Value(40.0), Value(120.0)}; invoke(t163708, NM(126), SITE(102056), t163709, uint32_t(2)); }); }); (num(t163710) / std::sqrt(num(get(get(self, NM(1083), SITE(102057)), NM(746), SITE(102058))))); }))}; invoke(t163706, NM(1069), SITE(102059), t163707, uint32_t(1)); }); })});
if (truthy(({ const bool t163713 = (({ Value t163711 = f11173(S44_70313, k_70316); less(t163711, Value(f11171(wide4_70317, S44_70313)), 0); }) && !truthy(get(self, NM(3118), SITE(102060)))); !t163713 ? Value(t163713) : ({ const Value t163712 = get(self, NM(1083), SITE(102061)); invoke(t163712, NM(2335), SITE(102062), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t163714 = S44_70313; ({ const Value t163715[] = {({ const Value t163716 = self; ({ const Value t163717[] = {S44_70313, Value(false)}; invoke(t163716, NM(1119), SITE(102063), t163717, uint32_t(2)); }); })}; invoke(t163714, NM(453), SITE(102064), t163715, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11170(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11170(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// room9 62924
Value f11262(Value x_70774, Value l_70765, Value len3_70758, Value lane3_70757, bool rest5_70763) { 
return ({ const Value t165245 = l_70765; ({ const Value t165246[] = {Value(function(w11263, "", 1, {x_70774, len3_70758, lane3_70757, Value(rest5_70763)}, 2))}; invoke(t165245, NM(597), SITE(102977), t165246, uint32_t(1)); }); });
}
// function 64956
static Sleeper g11343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_71073 = c.fn->held_()[0]; const Value S44_71071 = c.fn->held_()[1]; const Value p_71075 = c.fn->held_()[2]; const Value o_71074 = c.fn->held_()[3];  
while (truthy(({ const Value t166436 = ({ const bool t166435 = less(get(car3_71073, NM(7), SITE(104047)), Value(85.0), 0); !t166435 ? Value(t166435) : ({ const Value t166433 = get(get(get(S44_71071, NM(1083), SITE(104048)), NM(1516), SITE(104049)), NM(117), SITE(104050)); ({ const Value t166434[] = {get(car3_71073, NM(127), SITE(104051))}; invoke(t166433, NM(443), SITE(104052), t166434, uint32_t(1)); }); }); }); !truthy(t166436) ? t166436 : Value(!truthy(get(p_71075, NM(1135), SITE(104053)))); }))) {
{
(void)({ const Value t166439 = ({ Value t166438 = get(car3_71073, NM(7), SITE(104054)); add(t166438, ({ const Value t166437 = get(o_71074, NM(557), SITE(104055)); truthy(t166437) ? t166437 : Value(0.0); })); }); set(p_71075, NM(7), t166439, SITE(104056)); t166439; });
(void)({ const double t166440 = (num(get(car3_71073, NM(493), SITE(104057))) - 0.1); set(p_71075, NM(493), Value(t166440), SITE(104058)); t166440; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t166441 = true; set(p_71075, NM(1135), Value(t166441), SITE(104059)); t166441; });
co_return undefined;
}
Value w11343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 69556
static Sleeper g11482(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71486 = c[0]; Value t168878 = c[1]; if (t168878.undef()) t168878 = Value(2.0); Value secs2_71487 = t168878; Value t168879 = c[2]; if (t168879.undef()) t168879 = Value(object()); Value o_71488 = t168879; 
if (truthy(({ const bool t168880 = !truthy(get(self, NM(664), SITE(105836))); !t168880 ? Value(t168880) : get(get(self, NM(1083), SITE(105837)), NM(1126), SITE(105838)); }))) {
{
if (truthy(({ const Value t168881 = G.NOAIR_2199; ({ const Value t168882[] = {pose4_71486}; invoke(t168881, NM(84), SITE(105839), t168882, uint32_t(1)); }); }))) {
{
(void)(pose4_71486 = TX(499));
(void)(o_71488 = ({ Obj* t168883 = object(2); copyInto(t168883, o_71488); t168883->put(NM(84), ({ 0.0; undefined; })); Value{t168883}; }));
}
} else {
(void)(pose4_71486 = ({ const Value t168885 = ({ Value t168884 = G.SIP_2200; element(t168884, pose4_71486); }); truthy(t168885) ? t168885 : pose4_71486; }));
}
}
}
const Value t168886 = o_71488; needObject(t168886); Value dir_71489 = get(t168886, NM(370), SITE(105840)); Value t168887 = get(t168886, NM(3), SITE(105841)); if (t168887.undef()) t168887 = Value(90.0); Value most2_71490 = t168887; Value more8_71491 = restOf(t168886, {NM(370), NM(3)});
if ((equal(pose4_71486, TX(1122)) && equal(get(o_71488, NM(84), SITE(105842)), TX(1136)))) {
(void)({ const Value t168888 = get(self, NM(846), SITE(105843)); ({ const Value t168889[] = {TX(4721), Value((-30.0)), self, Value(0.8)}; invoke(t168888, NM(1113), SITE(105844), t168889, uint32_t(4)); }); });
}
if (truthy(dir_71489)) {
(void)({ const Value t168890 = dir_71489; set(self, NM(370), t168890, SITE(105845)); t168890; });
}
if (({ Value t168891 = get(self, NM(361), SITE(105846)); !equal(t168891, pose4_71486); })) {
(void)({ const double t168892 = 0.0; set(self, NM(174), Value(t168892), SITE(105847)); t168892; });
}
(void)({ const Value t168893 = pose4_71486; set(self, NM(361), t168893, SITE(105848)); t168893; });
Value was_71492 = Value(object());
for (Keys t168894(more8_71491); t168894.next();) { Value k_71494 = t168894.now();
{
(void)({ const Value t168895 = element(self, k_71494); put(was_71492, k_71494, t168895); t168895; });
(void)({ const Value t168896 = element(more8_71491, k_71494); put(self, k_71494, t168896); t168896; });
}
}
Value t_71493 = Value(0.0);
while ((equal(Value(kindOf(secs2_71487)), TX(543)) ? (!truthy(call(secs2_71487, undefined, nullptr, uint32_t(0))) && less(t_71493, most2_71490, 0)) : less(t_71493, secs2_71487, 0))) {
(void)(t_71493 = ({ Value t168897 = t_71493; add(t168897, (co_await Rest{undefined})); }));
}
(void)({ const Value t168898 = global(NM(50), SITE(105849)); ({ const Value t168899[] = {self, was_71492}; invoke(t168898, NM(55), SITE(105850), t168899, uint32_t(2)); }); });
if (!truthy(get(o_71488, NM(1123), SITE(105851)))) {
{
(void)({ const Value t168901 = ({ const Value t168900 = get(self, NM(723), SITE(105852)); truthy(t168900) ? t168900 : TX(500); }); set(self, NM(361), t168901, SITE(105853)); t168901; });
(void)({ const double t168902 = 0.0; set(self, NM(174), Value(t168902), SITE(105854)); t168902; });
}
}
co_return undefined;
}
Value w11482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 69716
Value w11495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105998)), NM(1062), SITE(105999));
}
// prop 69822
Value w11508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71592 = c[0]; Value t169254 = c[1]; if (t169254.undef()) t169254 = get(self, NM(7), SITE(106142)); Value x_71593 = t169254; Value t169255 = c[2]; if (t169255.undef()) t169255 = get(self, NM(493), SITE(106143)); Value z_71594 = t169255; Value t169256 = c[3]; if (t169256.undef()) t169256 = Value(object()); Value o_71595 = t169256; 
return ({ const Value t169257 = self; ({ const Value t169258[] = {({ Obj* t169259 = object(2); t169259->put(NM(1143), kind3_71592); copyInto(t169259, o_71595); Value{t169259}; }), x_71593, z_71594}; invoke(t169257, NM(716), SITE(106144), t169258, uint32_t(3)); }); });
}
// until 69847
static Sleeper g11512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_71609 = c[0]; Value t169284 = c[1]; if (t169284.undef()) t169284 = Value(60.0); Value most2_71610 = t169284; 
Value t_71611 = Value(0.0);
while ((!truthy(call(f3_71609, undefined, nullptr, uint32_t(0))) && less(t_71611, most2_71610, 0))) {
(void)(t_71611 = ({ Value t169285 = t_71611; add(t169285, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69869
Value w11518(const Call& c) { (void)c;   const Value g_71619 = c.fn->held_()[0];   
return Value(less(get(g_71619, NM(174), SITE(106190)), Value(0.0), 3));
}
// function 70442
Value w11617(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71947 = c[0]; 
return ({ const Value t170307 = self; ({ const Value t170308[] = {a2_71947}; invoke(t170307, NM(844), SITE(107151), t170308, uint32_t(1)); }); });
}
// function 70520
Value w11635(const Call& c) { (void)c;     Value v_71981 = c[0]; 
return ({ const Value t170417 = ({ const Value t170415 = Value(Jround((num(v_71981) * 0.62))); ({ const Value t170416[] = {Value(16.0)}; invoke(t170415, NM(1193), SITE(107251), t170416, uint32_t(1)); }); }); ({ const Value t170418[] = {Value(2.0), TX(10)}; invoke(t170417, NM(1194), SITE(107252), t170418, uint32_t(2)); }); });
}
// gasflask 70631
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72065 = c[0]; Value a2_72066 = c[1]; Value x_72067 = c[2]; Value y_72068 = c[3]; Value m3_72069 = c[4]; Value t_72070 = c[5]; Value line10_72071 = c[6]; 
Value P15_72072 = ({ const Value t170539[] = {K2_72065, a2_72066, x_72067, y_72068, m3_72069, line10_72071}; call(G.pen2_2212, undefined, t170539, uint32_t(6)); });
(void)({ const Value t170540 = P15_72072; ({ const Value t170541[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t170542[] = {({ const Value t170543 = get(a2_72066, NM(512), SITE(107317)); truthy(t170543) ? t170543 : TX(11973); })}; call(t_72070, undefined, t170542, uint32_t(1)); })}; invoke(t170540, NM(581), SITE(107318), t170541, uint32_t(2)); }); });
(void)({ const Value t170544 = P15_72072; ({ const Value t170545[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t170546[] = {TX(11974)}; call(t_72070, undefined, t170546, uint32_t(1)); })}; invoke(t170544, NM(476), SITE(107319), t170545, uint32_t(5)); }); });
(void)({ const Value t170547 = P15_72072; ({ const Value t170548[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t170549[] = {TX(11975)}; call(t_72070, undefined, t170549, uint32_t(1)); }), Value(0.07)}; invoke(t170547, NM(49), SITE(107320), t170548, uint32_t(3)); }); });
return undefined;
}
// boxjack 72577
Value w11790(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2433;
}
// dent 75334
Value w11991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_73915 = c[0]; 
Value h4_73916 = Value(function(w11992, "h4", 1, {i_73915, self}, 2)); Value w_73917 = get(self, NM(500), SITE(110139)); double s2_73918 = ({ double t174608 = ((num(i_73915) * G.CELL9_2355) + 8.0); (t174608 + ({ double t174607 = (G.CELL9_2355 - 16.0); (t174607 * num(({ const Value t174606[] = {Value(2102.0)}; call(h4_73916, undefined, t174606, uint32_t(1)); }))); })); }); Value r4_73919 = ({ const Value t174609[] = {Value(2104.0)}; call(h4_73916, undefined, t174609, uint32_t(1)); }); Value q2_73920 = ({ const Value t174610 = w_73917; ({ const Value t174611[] = {Value(s2_73918)}; invoke(t174610, NM(497), SITE(110140), t174611, uint32_t(1)); }); }); double right2_73921 = ({ double t174613 = G.OURS_289; (t174613 - num(({ const Value t174612[] = {q2_73920}; call(G.nearOf_298, undefined, t174612, uint32_t(1)); }))); }); double left_73922 = ({ double t174615 = G.OURS_289; (t174615 - num(({ const Value t174614[] = {q2_73920}; call(G.farOf_299, undefined, t174614, uint32_t(1)); }))); });
if (truthy(({ const Value t174629 = ({ const Value t174620 = lengthOf(({ const Value t174616 = w_73917; ({ const Value t174617[] = {Value((s2_73918 - 8.0)), Value((s2_73918 + 8.0)), TX(61)}; invoke(t174616, NM(100), SITE(110141), t174617, uint32_t(3)); }); }), SITE(110142)); truthy(t174620) ? t174620 : lengthOf(({ const Value t174618 = w_73917; ({ const Value t174619[] = {Value((s2_73918 - 8.0)), Value((s2_73918 + 8.0)), TX(495)}; invoke(t174618, NM(100), SITE(110143), t174619, uint32_t(3)); }); }), SITE(110144)); }); truthy(t174629) ? t174629 : ({ const Value t174621 = regex(TX(12059), ""); ({ const Value t174622[] = {({ const Value t174628 = ({ Value t174624; t174624 = ({ const Value t174625 = w_73917; const Value t174626 = get(t174625, NM(93), SITE(110145)); if (t174626.none()) goto L174623; ({ const Value t174627[] = {Value(s2_73918)}; call(t174626, t174625, t174627, uint32_t(1)); }); }); L174623: t174624; }); truthy(t174628) ? t174628 : TX(2); })}; invoke(t174621, NM(72), SITE(110146), t174622, uint32_t(1)); }); }); }))) {
return null;
}
double edge7_73923 = (((less(r4_73919, Value(0.5), 1) && less(r4_73919, Value(0.74), 0)) && (right2_73921 < 2.6)) ? 1.0 : (less(r4_73919, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_73924 = (1.15 + (1.35 * Jpow(num(({ const Value t174630[] = {Value(2103.0)}; call(h4_73916, undefined, t174630, uint32_t(1)); })), 0.8))); double W9_73925 = Jmin((truthy(edge7_73923) ? (0.52 + (0.18 * num(({ const Value t174631[] = {Value(2105.0)}; call(h4_73916, undefined, t174631, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t174632[] = {Value(2105.0)}; call(h4_73916, undefined, t174632, uint32_t(1)); }))))), (L5_73924 * 0.5)); double way4_73927 = (less(({ const Value t174633[] = {Value(2107.0)}; call(h4_73916, undefined, t174633, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_73928 = (({ Value t174638 = ({ const Value t174634 = w_73917; ({ const Value t174635[] = {Value((s2_73918 + 4.0))}; invoke(t174634, NM(42), SITE(110147), t174635, uint32_t(1)); }); }); less(t174638, ({ const Value t174636 = w_73917; ({ const Value t174637[] = {Value((s2_73918 - 4.0))}; invoke(t174636, NM(42), SITE(110148), t174637, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_73929 = (less(({ const Value t174639[] = {Value(2108.0)}; call(h4_73916, undefined, t174639, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_73930 = ((way4_73927 * L5_73924) * num(f11993(2109.0, 0.05, 0.2, h4_73916))); double y12_73931 = (y02_73930 - ((way4_73927 * L5_73924) * num(f11993(2110.0, 0.52, 0.68, h4_73916)))); double y2_73932 = (y02_73930 + ((way4_73927 * L5_73924) * num(f11993(2111.0, 0.42, 0.56, h4_73916)))); double side8_73933 = ((edge7_73923 * W9_73925) * 0.55);
Value B14_73934 = listed({Value((side8_73933 + (W9_73925 * num(f11993(2112.0, (-0.12), 0.12, h4_73916))))), Value(y02_73930), Value((W9_73925 * num(f11993(2113.0, 0.74, 0.88, h4_73916)))), Value((L5_73924 * num(f11993(2114.0, 0.36, 0.46, h4_73916)))), Value((truthy(edge7_73923) ? (side8_73933 - ((edge7_73923 * W9_73925) * 0.1)) : ((off3_73929 * W9_73925) * num(f11993(2115.0, 0.3, 0.55, h4_73916))))), Value(y12_73931), Value((W9_73925 * num(f11993(2116.0, 0.42, 0.62, h4_73916)))), Value((L5_73924 * num(f11993(2117.0, 0.22, 0.32, h4_73916)))), Value((truthy(edge7_73923) ? (side8_73933 + ((edge7_73923 * W9_73925) * 0.1)) : (((-off3_73929) * W9_73925) * num(f11993(2118.0, 0.35, 0.62, h4_73916))))), Value(y2_73932), Value((W9_73925 * num(f11993(2119.0, 0.32, 0.5, h4_73916)))), Value((L5_73924 * num(f11993(2120.0, 0.15, 0.25, h4_73916)))), Value((side8_73933 + ((off3_73929 * W9_73925) * num(f11993(2121.0, 0.05, 0.3, h4_73916))))), Value(((end2_73928 * L5_73924) * num(f11993(2122.0, 0.78, 0.92, h4_73916)))), f11993(2123.0, 0.13, 0.19, h4_73916), Value((L5_73924 * num(f11993(2124.0, 0.22, 0.34, h4_73916))))});
double cut3_73935 = (edge7_73923 * W9_73925); double x_73936 = (truthy(edge7_73923) ? ((edge7_73923 > 0.0) ? ((right2_73921 - 0.04) - W9_73925) : ((left_73922 + 0.04) + W9_73925)) : Jmax((left_73922 + (W9_73925 * 1.25)), Jmin((right2_73921 - (W9_73925 * 1.25)), (less(r4_73919, Value(0.27), 0) ? 0.78 : (less(r4_73919, Value(0.5), 0) ? (-0.78) : (less(r4_73919, Value(0.74), 0) ? 0.85 : ({ double t174640 = (-G.LANE_288); (t174640 + (less(r4_73919, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t174641 = listOf(f928(B14_73934)); Value len3_73937 = element(t174641, 0.0); Value wide4_73938 = element(t174641, 1.0);
if (truthy(({ const Value t174644 = ({ const Value t174642 = self; ({ const Value t174643[] = {Value((s2_73918 - num(len3_73937))), add(Value(s2_73918), len3_73937)}; invoke(t174642, NM(3202), SITE(110149), t174643, uint32_t(2)); }); }); ({ const Value t174645[] = {Value(function(w11994, "", 1, {Value(x_73936), wide4_73938}, 2))}; invoke(t174644, NM(73), SITE(110150), t174645, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1853), {i_73915, Value(s2_73918), Value(x_73936), len3_73937, wide4_73938, Value((0.6 + (5.0 * num(({ const Value t174646[] = {Value(2101.0)}; call(h4_73916, undefined, t174646, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t174647[] = {Value(2106.0)}; call(h4_73916, undefined, t174647, uint32_t(1)); })))), Value(cut3_73935), B14_73934, B14_73934, Value((-1.0)), Value(0.0)});
}
// P15 75664
Value w12026(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74059 = c.fn->held_()[0]; const Value e_74060 = c.fn->held_()[1];  Value col_74070 = c[0]; 
return ({ const Value t175004 = self; ({ const Value t175005[] = {K2_74059, get(e_74060, NM(493), SITE(110478)), col_74070}; invoke(t175004, NM(193), SITE(110479), t175005, uint32_t(3)); }); });
}
// jacket 78174
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value p_75624 = c[0]; 
(void)({ const Value t178598 = p_75624; ({ const Value t178599[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2406}; invoke(t178598, NM(171), SITE(113215), t178599, uint32_t(4)); }); });
(void)({ const Value t178600 = p_75624; ({ const Value t178601[] = {TX(12168), ({ const Value t178602 = p_75624; ({ const Value t178603[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12169)}), listed({Value(0.5), TX(12170)}), listed({Value(1.0), TX(12171)})}; invoke(t178602, NM(127), SITE(113216), t178603, uint32_t(7)); }); })}; invoke(t178600, NM(550), SITE(113217), t178601, uint32_t(2)); }); });
(void)({ const Value t178604 = p_75624; ({ const Value t178605[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12172), Value(0.012)}; invoke(t178604, NM(117), SITE(113218), t178605, uint32_t(3)); }); });
(void)({ const Value t178606 = p_75624; ({ const Value t178607[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2643)}; invoke(t178606, NM(61), SITE(113219), t178607, uint32_t(5)); }); });
(void)({ const Value t178608 = p_75624; ({ const Value t178609[] = {TX(12173), Value((-0.1)), Value(0.508), Value(0.034), TX(4134)}; invoke(t178608, NM(174), SITE(113220), t178609, uint32_t(5)); }); });
(void)({ const Value t178610 = p_75624; ({ const Value t178611[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12174), Value(0.01)}; invoke(t178610, NM(117), SITE(113221), t178611, uint32_t(3)); }); });
(void)({ const Value t178612 = p_75624; ({ const Value t178613[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12174), Value(0.01)}; invoke(t178612, NM(117), SITE(113222), t178613, uint32_t(3)); }); });
return undefined;
}
// function 79322
Value w12351(const Call& c) { (void)c;   Box* seed2_75986 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_75986->v = Value(({ Value t179345 = seed2_75986->v; double(i32(num(t179345)) ^ i32(double(int32_t(u32(num(seed2_75986->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_75986->v = Value(({ Value t179346 = seed2_75986->v; double(i32(num(t179346)) ^ i32(double(u32(num(seed2_75986->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_75986->v = Value(({ Value t179347 = seed2_75986->v; double(i32(num(t179347)) ^ i32(double(int32_t(u32(num(seed2_75986->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_75986->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// lab 80309
Value w12403(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76346 = c[0]; 
Value r4_76347 = ({ const Value t180020[] = {element(c2_76346, 0.0)}; call(G.lin1_2562, undefined, t180020, uint32_t(1)); }); Value g_76348 = ({ const Value t180021[] = {element(c2_76346, 1.0)}; call(G.lin1_2562, undefined, t180021, uint32_t(1)); }); Value b_76349 = ({ const Value t180022[] = {element(c2_76346, 2.0)}; call(G.lin1_2562, undefined, t180022, uint32_t(1)); }); double l_76350 = Jcbrt(({ double t180024 = ({ double t180023 = (0.4122214708 * num(r4_76347)); (t180023 + (0.5363325363 * num(g_76348))); }); (t180024 + (0.0514459929 * num(b_76349))); })); double m3_76351 = Jcbrt(({ double t180026 = ({ double t180025 = (0.2119034982 * num(r4_76347)); (t180025 + (0.6806995451 * num(g_76348))); }); (t180026 + (0.1073969566 * num(b_76349))); })); double s2_76352 = Jcbrt(({ double t180028 = ({ double t180027 = (0.0883024619 * num(r4_76347)); (t180027 + (0.2817188376 * num(g_76348))); }); (t180028 + (0.6299787005 * num(b_76349))); }));
return listed({Value((((0.2104542553 * l_76350) + (0.793617785 * m3_76351)) - (0.0040720468 * s2_76352))), Value((((1.9779984951 * l_76350) - (2.428592205 * m3_76351)) + (0.4505937099 * s2_76352))), Value((((0.0259040371 * l_76350) + (0.7827717662 * m3_76351)) - (0.808675766 * s2_76352)))});
}
// cactus 81682
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76871 = c[0]; 
double a2_76872 = (0.3 + (0.2 * num(({ const Value t181130[] = {s2_76871, Value(1.0)}; call(G.hash_268, undefined, t181130, uint32_t(2)); })))); double b_76873 = (0.4 + (0.2 * num(({ const Value t181131[] = {s2_76871, Value(2.0)}; call(G.hash_268, undefined, t181131, uint32_t(2)); })))); double w_76874 = 0.045;
return listed({listed({Value((-w_76874)), Value(0.0)}), listed({Value((-w_76874)), Value(a2_76872)}), listed({Value((-0.2)), Value(a2_76872)}), listed({Value((-0.2)), Value((a2_76872 + 0.3))}), listed({Value((-0.13)), Value((a2_76872 + 0.3))}), listed({Value((-0.13)), Value((a2_76872 + 0.08))}), listed({Value((-w_76874)), Value((a2_76872 + 0.08))}), listed({Value((-w_76874)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_76874), Value(0.97)}), listed({Value(w_76874), Value((b_76873 + 0.08))}), listed({Value(0.14), Value((b_76873 + 0.08))}), listed({Value(0.14), Value((b_76873 + 0.24))}), listed({Value(0.21), Value((b_76873 + 0.24))}), listed({Value(0.21), Value(b_76873)}), listed({Value(w_76874), Value(b_76873)}), listed({Value(w_76874), Value(0.0)})});
}
// function 81731
Value w12502(const Call& c) { (void)c;   const Value l_76921 = c.fn->held_()[0];  Value a2_76922 = c[0]; Value p_76923 = c[1]; Value i_76924 = c[2]; 
Value q2_76925 = element(l_76921, ({ Value t181179 = add(i_76924, Value(1.0)); Jmod(num(t181179), num(lengthOf(l_76921, SITE(114803)))); }));
return Value(({ Value t181182 = add(a2_76922, Value(({ Value t181180 = element(p_76923, 0.0); (num(t181180) * num(element(q2_76925, 1.0))); }))); (num(t181182) - ({ Value t181181 = element(q2_76925, 0.0); (num(t181181) * num(element(p_76923, 1.0))); })); }));
}
// function 88979
Value w12761(const Call& c) { (void)c;   const Value P15_78305 = c.fn->held_()[0];  const Value t184494 = listOf(c[0]); Value t_78306 = element(t184494, 0.0); Value a2_78307 = element(t184494, 1.0); 
(void)({ const Value t184495 = P15_78305; ({ const Value t184496[] = {Value((num(a2_78307) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t184495, NM(476), SITE(116823), t184496, uint32_t(5)); }); });
(void)({ const Value t184497 = P15_78305; ({ const Value t184498[] = {Value((num(a2_78307) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t184497, NM(476), SITE(116824), t184498, uint32_t(5)); }); });
(void)({ const Value t184499 = P15_78305; ({ const Value t184500[] = {t_78306, a2_78307, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t184499, NM(39), SITE(116825), t184500, uint32_t(5)); }); });
return undefined;
}
// neonText 89666
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78574 = c[0]; Value P15_78575 = c[1]; Value t_78576 = c[2]; Value a2_78577 = c[3]; Value b_78578 = c[4]; Value h4_78579 = c[5]; Value col_78580 = c[6]; Value t185096 = c[7]; if (t185096.undef()) t185096 = Value(1.0); Value on14_78581 = t185096; Value t185097 = c[8]; if (t185097.undef()) t185097 = TX(11); Value al_78582 = t185097; 
double n3_78583 = (num(get(get(K2_78574, NM(207), SITE(117195)), NM(65), SITE(117196))) * num(on14_78581)); const Value t185098 = K2_78574; needObject(t185098); Value c2_78584 = get(t185098, NM(186), SITE(117197));
if (((num(h4_78579) * num(get(P15_78575, NM(302), SITE(117198)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185101 = ({ const Value t185099 = K2_78574; ({ const Value t185100[] = {Value((num(h4_78579) * num(get(P15_78575, NM(302), SITE(117199))))), Value(700.0)}; invoke(t185099, NM(586), SITE(117200), t185100, uint32_t(2)); }); }); set(c2_78584, NM(26), t185101, SITE(117201)); t185101; });
(void)({ const Value t185102 = al_78582; set(c2_78584, NM(31), t185102, SITE(117202)); t185102; });
Value q2_78585 = ({ const Value t185103[] = {Value(n3_78583), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185103, uint32_t(3)); });
if ((n3_78583 > 0.02)) {
{
(void)({ const Value t185106 = ({ const Value t185104 = K2_78574; ({ const Value t185105[] = {col_78580, Value((0.3 * n3_78583))}; invoke(t185104, NM(555), SITE(117203), t185105, uint32_t(2)); }); }); set(c2_78584, NM(289), t185106, SITE(117204)); t185106; });
(void)({ const double t185107 = 3.0; set(c2_78584, NM(290), Value(t185107), SITE(117205)); t185107; });
(void)({ const Value t185108 = c2_78584; ({ const Value t185109[] = {t_78576, ({ const Value t185110 = P15_78575; ({ const Value t185111[] = {a2_78577}; invoke(t185110, NM(477), SITE(117206), t185111, uint32_t(1)); }); }), ({ const Value t185112 = P15_78575; ({ const Value t185113[] = {b_78578}; invoke(t185112, NM(560), SITE(117207), t185113, uint32_t(1)); }); })}; invoke(t185108, NM(1895), SITE(117208), t185109, uint32_t(3)); }); });
}
}
(void)({ const Value t185126 = ({ const Value t185114 = K2_78574; ({ const Value t185115[] = {({ const Value t185116 = K2_78574; ({ const Value t185117[] = {({ const Value t185118 = K2_78574; ({ const Value t185119[] = {({ const Value t185120 = get(K2_78574, NM(207), SITE(117209)); ({ const Value t185121[] = {({ const Value t185122 = K2_78574; ({ const Value t185123[] = {col_78580, G.WHITE11_2818, Value(0.3)}; invoke(t185122, NM(556), SITE(117210), t185123, uint32_t(3)); }); })}; invoke(t185120, NM(193), SITE(117211), t185121, uint32_t(1)); }); }), get(get(K2_78574, NM(207), SITE(117212)), NM(104), SITE(117213)), Value(0.15)}; invoke(t185118, NM(556), SITE(117214), t185119, uint32_t(3)); }); }), ({ const Value t185124 = K2_78574; ({ const Value t185125[] = {col_78580, G.WHITE11_2818, Value(0.45)}; invoke(t185124, NM(556), SITE(117215), t185125, uint32_t(3)); }); }), q2_78585}; invoke(t185116, NM(556), SITE(117216), t185117, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78585) * 0.7) * (1.0 - n3_78583))))}; invoke(t185114, NM(555), SITE(117217), t185115, uint32_t(2)); }); }); set(c2_78584, NM(27), t185126, SITE(117218)); t185126; });
(void)({ const Value t185127 = c2_78584; ({ const Value t185128[] = {t_78576, ({ const Value t185129 = P15_78575; ({ const Value t185130[] = {a2_78577}; invoke(t185129, NM(477), SITE(117219), t185130, uint32_t(1)); }); }), ({ const Value t185131 = P15_78575; ({ const Value t185132[] = {b_78578}; invoke(t185131, NM(560), SITE(117220), t185132, uint32_t(1)); }); })}; invoke(t185127, NM(33), SITE(117221), t185128, uint32_t(3)); }); });
(void)({ const Value t185133 = TX(13); set(c2_78584, NM(31), t185133, SITE(117222)); t185133; });
(void)({ const double t185134 = 1.0; set(c2_78584, NM(290), Value(t185134), SITE(117223)); t185134; });
return undefined;
}
// jeffrey 91517
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79586 = c[0]; 
double lean6_79587 = ((num(({ const Value t187820[] = {s2_79586, Value(1.0)}; call(G.hash_268, undefined, t187820, uint32_t(2)); })) - 0.5) * 0.03); Value m3_79588 = listed({({ const Value t187821[] = {Value(0.0), Value(0.0), Value(lean6_79587), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2896, undefined, t187821, uint32_t(6)); })});
{ double e_79590 = 0.0;
for (; (e_79590 < 9.0); (e_79590 = (e_79590 + 1.0))) {
{
double u_79591 = (e_79590 / 8.0); double w_79592 = ((0.155 - (0.115 * u_79591)) * (0.75 + (0.5 * num(({ const Value t187823[] = {s2_79586, Value(e_79590), Value(3.0)}; call(G.hash_268, undefined, t187823, uint32_t(3)); }))))); double d_79593 = (truthy(double(i32(e_79590) & i32(1.0))) ? 1.0 : (-1.0)); double y_79594 = (0.36 + (0.6 * u_79591));
(void)({ const Value t187824 = m3_79588; ({ const Value t187825[] = {({ const Value t187826 = listed({listed({Value(((d_79593 * w_79592) * 0.06)), Value((y_79594 + 0.045))}), listed({Value(((d_79593 * w_79592) * 0.6)), Value((y_79594 + 0.05))}), listed({Value(((d_79593 * w_79592) * 1.02)), Value((y_79594 + 0.012))}), listed({Value(((d_79593 * w_79592) * 0.84)), Value((y_79594 - 0.028))}), listed({Value(((d_79593 * w_79592) * 0.3)), Value((y_79594 - 0.034))}), listed({Value((((-d_79593) * w_79592) * 0.5)), Value((y_79594 - 0.02))}), listed({Value((((-d_79593) * w_79592) * 0.62)), Value((y_79594 + 0.014))}), listed({Value((((-d_79593) * w_79592) * 0.3)), Value((y_79594 + 0.04))})}); ({ const Value t187827[] = {Value(function(w13010, "", 1, {Value(lean6_79587), Value(y_79594)}, 2))}; invoke(t187826, NM(16), SITE(118849), t187827, uint32_t(1)); }); })}; invoke(t187824, NM(2), SITE(118850), t187825, uint32_t(1)); }); });
}
} }
(void)({ const Value t187828 = m3_79588; ({ const Value t187829[] = {listed({listed({Value(((-0.03) + lean6_79587)), Value(0.93)}), listed({Value(lean6_79587), Value(1.0)}), listed({Value((0.03 + lean6_79587)), Value(0.93)})})}; invoke(t187828, NM(2), SITE(118851), t187829, uint32_t(1)); }); });
Value g_79589 = ({ const Value t187830[] = {m3_79588}; call(G.group6_2897, undefined, t187830, uint32_t(1)); });
(void)({ const Value t187833 = listed({({ const Value t187831[] = {Value(0.0), Value(0.0), Value((lean6_79587 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2896, undefined, t187831, uint32_t(6)); }), ({ const Value t187832[] = {Value((lean6_79587 * 0.5)), Value(0.51), Value(lean6_79587), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2896, undefined, t187832, uint32_t(6)); })}); set(g_79589, NM(53), t187833, SITE(118852)); t187833; });
return g_79589;
}
// function 92096
Value w13039(const Call& c) { (void)c;   const Value town2_79702 = c.fn->held_()[0];  Value K2_79703 = c[0]; Value l_79704 = c[1]; Value T6_79705 = c[2]; 
for (Walk t188024(l_79704); t188024.next();) { Value p_79706 = t188024.now();
(void)({ const Value t188025 = K2_79703; ({ const Value t188026[] = {glue({TX(12610), get(T6_79705, NM(493), SITE(118945)), TX(115), get(T6_79705, NM(127), SITE(118946)), TX(115), get(p_79706, NM(495), SITE(118947))}), get(p_79706, NM(7), SITE(118948)), get(p_79706, NM(8), SITE(118949)), get(T6_79705, NM(302), SITE(118950)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13040, "", 2, {p_79706, T6_79705, town2_79702}, 2)), Value(function(w13042, "", 1, {p_79706, T6_79705}, 2))}; invoke(t188025, NM(400), SITE(118951), t188026, uint32_t(7)); }); });
}
return undefined;
}
// species 92637
Value w13076(const Call& c) { (void)c;     Value r4_79785 = c[0]; 
return (less(r4_79785, Value(0.74), 0) ? listed({TX(12814), Value(17.0), Value(34.0)}) : (less(r4_79785, Value(0.86), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : listed({TX(542), Value(0.8), Value(3.6)})));
}
// framing 93973
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80321 = c[0]; Value i_80322 = c[1]; Value T6_80323 = c[2]; 
Value P15_80324 = ({ const Value t189372[] = {K2_80321, T6_80323}; call(G.kit3_2978, undefined, t189372, uint32_t(2)); }); Value w_80325 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80326 = 0.0;
for (; (h4_80326 < 2.0); (h4_80326 = (h4_80326 + 1.0))) {
{
double a2_80327 = ((-22.0) + (h4_80326 * 24.0)); Value l_80328 = Value(array()); bool done2_80329 = ({ double t189374 = h4_80326; (t189374 == Jmod(num(get(i_80322, NM(492), SITE(119754))), 2.0)); });
if (done2_80329) {
{
(void)({ const Value t189375 = P15_80324; ({ const Value t189376[] = {Value(a2_80327), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t189375, NM(476), SITE(119755), t189376, uint32_t(5)); }); });
(void)({ const Value t189377 = P15_80324; ({ const Value t189378[] = {Value((a2_80327 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t189377, NM(569), SITE(119756), t189378, uint32_t(10)); }); });
(void)({ const Value t189379 = P15_80324; ({ const Value t189380[] = {Value((a2_80327 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t189379, NM(476), SITE(119757), t189380, uint32_t(5)); }); });
(void)({ const Value t189381 = P15_80324; ({ const Value t189382[] = {TX(12858), Value((a2_80327 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t189381, NM(39), SITE(119758), t189382, uint32_t(5)); }); });
}
} else {
{
{ double e_80331 = 0.0;
for (; (e_80331 <= 12.0); (e_80331 = (e_80331 + 1.0))) {
(void)({ const Value t189384 = l_80328; ({ const Value t189385[] = {listed({listed({Value((a2_80327 + (e_80331 * 1.4))), Value(0.0)}), listed({Value((a2_80327 + (e_80331 * 1.4))), Value(5.8)})})}; invoke(t189384, NM(2), SITE(119759), t189385, uint32_t(1)); }); });
} }
(void)({ const Value t189386 = l_80328; ({ const Value t189387[] = {listed({listed({Value(a2_80327), Value(2.9)}), listed({Value((a2_80327 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80327), Value(5.8)}), listed({Value((a2_80327 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80327), Value(0.0)}), listed({Value((a2_80327 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80327 + 15.4)), Value(2.9)}), listed({Value((a2_80327 + 17.0)), Value(0.0)})})}; invoke(t189386, NM(2), SITE(119760), t189387, uint32_t(4)); }); });
(void)({ const Value t189388 = P15_80324; ({ const Value t189389[] = {l_80328, w_80325, Value(Jmax(1.1, (0.14 * num(get(P15_80324, NM(302), SITE(119761))))))}; invoke(t189388, NM(210), SITE(119762), t189389, uint32_t(3)); }); });
}
}
Value t_80330 = Value(array());
{ double e_80332 = 0.0;
for (; (e_80332 <= 6.0); (e_80332 = (e_80332 + 1.0))) {
(void)({ const Value t189391 = t_80330; ({ const Value t189392[] = {listed({listed({Value((a2_80327 + (e_80332 * 1.4))), Value(5.8)}), listed({Value((a2_80327 + 8.5)), Value(9.2)}), listed({Value(((a2_80327 + 17.0) - (e_80332 * 1.4))), Value(5.8)})})}; invoke(t189391, NM(2), SITE(119763), t189392, uint32_t(1)); }); });
} }
(void)({ const Value t189393 = P15_80324; ({ const Value t189394[] = {t_80330, w_80325, Value(Jmax(1.0, (0.12 * num(get(P15_80324, NM(302), SITE(119764))))))}; invoke(t189393, NM(210), SITE(119765), t189394, uint32_t(3)); }); });
}
} }
(void)({ const Value t189395 = P15_80324; ({ const Value t189396[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80325}; invoke(t189395, NM(476), SITE(119766), t189396, uint32_t(5)); }); });
(void)({ const Value t189397 = P15_80324; ({ const Value t189398[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80325}; invoke(t189397, NM(476), SITE(119767), t189398, uint32_t(5)); }); });
(void)({ const Value t189399 = P15_80324; ({ const Value t189400[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t189399, NM(476), SITE(119768), t189400, uint32_t(5)); }); });
(void)({ const Value t189401[] = {K2_80321, i_80322, Value((num(get(i_80322, NM(493), SITE(119769))) - 1.0)), listed({listed({Value((-10.0)), TX(1735), element(G.PAINT_2988, 2.0)}), listed({Value(20.0), TX(1735), element(G.PAINT_2988, 0.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189401, uint32_t(4)); });
(void)({ const Value t189402[] = {K2_80321, i_80322, Value((num(get(i_80322, NM(493), SITE(119770))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(12486), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(12486), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1953), {TX(12859), Value(3.0), TX(12860), Value(1.0)})})})}; call(G.people3_2984, undefined, t189402, uint32_t(4)); });
return undefined;
}
// jetwatchers 95682
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81384 = c[0]; Value q2_81385 = c[1]; Value T6_81386 = c[2]; 
Value P15_81387 = f477(K2_81384, T6_81386, undefined);
(void)({ const Value t192187[] = {K2_81384, q2_81385, Value((-5.0)), TX(757), Value(7.0), TX(12867)}; call(G.lying2_3009, undefined, t192187, uint32_t(6)); });
(void)({ const Value t192188 = P15_81387; ({ const Value t192189[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81387, NM(190), SITE(121506)), Value(1.0)}; invoke(t192188, NM(210), SITE(121507), t192189, uint32_t(3)); }); });
(void)({ const Value t192190 = P15_81387; ({ const Value t192191[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t192190, NM(563), SITE(121508), t192191, uint32_t(6)); }); });
(void)({ const Value t192192[] = {K2_81384, q2_81385, Value(0.8), made(SHAPE(1962), {Value(1.0), TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t192192, uint32_t(4)); });
(void)({ const Value t192193[] = {K2_81384, q2_81385, Value(3.6), made(SHAPE(276), {Value(1.0), TX(1075)}), Value(1.0)}; call(G.one7_3004, undefined, t192193, uint32_t(5)); });
(void)({ const Value t192194[] = {K2_81384, q2_81385, Value(5.0), made(SHAPE(1579), {Value(1.0), TX(1320)}), Value(2.0)}; call(G.one7_3004, undefined, t192194, uint32_t(5)); });
return undefined;
}
// function 95747
Value w13370(const Call& c) { (void)c;   const Value K2_81416 = c.fn->held_()[0]; const Value q2_81417 = c.fn->held_()[1];  Value X_81423 = c[0]; 
return ({ const Value t192281 = get(K2_81416, NM(104), SITE(121561)); ({ const Value t192282[] = {X_81423, get(q2_81417, NM(493), SITE(121562))}; invoke(t192281, NM(81), SITE(121563), t192282, uint32_t(2)); }); });
}
// wash3 96128
Value w13417(const Call& c) { (void)c;     Value K2_81680 = c[0]; Value P15_81681 = c[1]; Value l_81682 = c[2]; Value col_81683 = c[3]; Value t192927 = c[4]; if (t192927.undef()) t192927 = Value(0.5); Value al_81684 = t192927; 
double v_81685 = (num(get(get(K2_81680, NM(207), SITE(121988)), NM(65), SITE(121989))) * num(al_81684));
if ((v_81685 < 0.02)) {
return undefined;
}
Value c2_81686 = get(K2_81680, NM(186), SITE(121990));
double a0_81687 = 1000000000.0; double a1_81688 = (-1000000000.0);
for (Walk t192928(l_81682); t192928.next();) { const Value t192929 = listOf(t192928.now()); Value b_81690 = element(t192929, 1.0);
{
(void)(a0_81687 = Jmin(a0_81687, Jmax(0.0, num(b_81690))));
(void)(a1_81688 = Jmax(a1_81688, num(b_81690)));
}
}
Value g_81689 = ({ const Value t192930 = c2_81686; ({ const Value t192931[] = {Value(0.0), ({ const Value t192932 = P15_81681; ({ const Value t192933[] = {Value(a0_81687)}; invoke(t192932, NM(560), SITE(121991), t192933, uint32_t(1)); }); }), Value(0.0), ({ const Value t192934 = P15_81681; ({ const Value t192935[] = {Value(a1_81688)}; invoke(t192934, NM(560), SITE(121992), t192935, uint32_t(1)); }); })}; invoke(t192930, NM(301), SITE(121993), t192931, uint32_t(4)); }); });
(void)({ const Value t192936 = g_81689; ({ const Value t192937[] = {Value(0.0), ({ const Value t192938 = K2_81680; ({ const Value t192939[] = {col_81683, Value(v_81685)}; invoke(t192938, NM(555), SITE(121994), t192939, uint32_t(2)); }); })}; invoke(t192936, NM(45), SITE(121995), t192937, uint32_t(2)); }); });
(void)({ const Value t192940 = g_81689; ({ const Value t192941[] = {Value(0.5), ({ const Value t192942 = K2_81680; ({ const Value t192943[] = {col_81683, Value((v_81685 * 0.55))}; invoke(t192942, NM(555), SITE(121996), t192943, uint32_t(2)); }); })}; invoke(t192940, NM(45), SITE(121997), t192941, uint32_t(2)); }); });
(void)({ const Value t192944 = g_81689; ({ const Value t192945[] = {Value(1.0), ({ const Value t192946 = K2_81680; ({ const Value t192947[] = {col_81683, Value((v_81685 * 0.22))}; invoke(t192946, NM(555), SITE(121998), t192947, uint32_t(2)); }); })}; invoke(t192944, NM(45), SITE(121999), t192945, uint32_t(2)); }); });
(void)({ const Value t192948 = P15_81681; ({ const Value t192949[] = {l_81682}; invoke(t192948, NM(314), SITE(122000), t192949, uint32_t(1)); }); });
(void)({ const Value t192950 = g_81689; set(c2_81686, NM(27), t192950, SITE(122001)); t192950; });
(void)({ const Value t192951 = c2_81686; invoke(t192951, NM(204), SITE(122002), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 96368
Value f13435(double s2_81837, Value P15_81827, Value K2_81824, Value i_81825, Value q2_81829) { Globals& G = *now_; 
Value o_81838 = ({ const Value t193371[] = {Value(8.0), Value(function(w13436, "", 1, {Value(s2_81837)}, 2))}; call(G.ring2_3029, undefined, t193371, uint32_t(2)); }); Value n3_81839 = ({ const Value t193372[] = {Value(8.0), Value(function(w13437, "", 1, {Value(s2_81837)}, 2))}; call(G.ring2_3029, undefined, t193372, uint32_t(2)); });
(void)({ const Value t193373 = P15_81827; ({ const Value t193374[] = {({ Arr* t193375 = array(2); spread(t193375, o_81838); spread(t193375, ({ const Value t193377 = ({ const Value t193376 = n3_81839; invoke(t193376, NM(74), SITE(122241), nullptr, uint32_t(0)); }); invoke(t193377, NM(59), SITE(122242), nullptr, uint32_t(0)); })); Value{t193375}; }), ({ const Value t193378 = K2_81824; ({ const Value t193379[] = {({ const Value t193380 = K2_81824; ({ const Value t193381[] = {({ const Value t193382 = K2_81824; ({ const Value t193383[] = {get(i_81825, NM(493), SITE(122243)), ({ const Value t193384 = get(K2_81824, NM(207), SITE(122244)); ({ const Value t193385[] = {q2_81829}; invoke(t193384, NM(193), SITE(122245), t193385, uint32_t(1)); }); })}; invoke(t193382, NM(372), SITE(122246), t193383, uint32_t(2)); }); }), get(get(K2_81824, NM(207), SITE(122247)), NM(104), SITE(122248)), Value(0.3)}; invoke(t193380, NM(556), SITE(122249), t193381, uint32_t(3)); }); }), Value(0.34)}; invoke(t193378, NM(555), SITE(122250), t193379, uint32_t(2)); }); }), Value(false)}; invoke(t193373, NM(562), SITE(122251), t193374, uint32_t(3)); }); });
(void)({ const Value t193386 = P15_81827; ({ const Value t193387[] = {o_81838, n3_81839, Value(9.0), q2_81829, Value(1.0)}; invoke(t193386, NM(571), SITE(122252), t193387, uint32_t(5)); }); });
return undefined;
}
// lightvault 96446
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81870 = c[0]; Value i_81871 = c[1]; Value T6_81872 = c[2]; 
Value P15_81873 = ({ const Value t193480[] = {K2_81870, T6_81872}; call(G.kit4_3020, undefined, t193480, uint32_t(2)); }); Value c2_81874 = get(K2_81870, NM(186), SITE(122301)); Value d_81875 = get(get(K2_81870, NM(207), SITE(122302)), NM(65), SITE(122303)); Value L5_81876 = get(K2_81870, NM(207), SITE(122304)); double W9_81877 = 19.0; double H7_81878 = 27.0; double vx_81879 = 0.0; double vy_81880 = 6.0; double n3_81881 = 7.0; double lum2_81882 = (0.35 + (0.65 * num(d_81875)));
(void)({ const Value t193481 = P15_81873; ({ const Value t193482[] = {listed({listed({Value(((-W9_81877) - 6.0)), Value((-0.6))}), f13443(((-W9_81877) - 6.0), 0.0, Value(f13444(n3_81881)), vx_81879, vy_81880), f13443((W9_81877 + 6.0), 0.0, Value(f13444(n3_81881)), vx_81879, vy_81880), listed({Value((W9_81877 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t193481, NM(562), SITE(122305), t193482, uint32_t(3)); }); });
(void)({ const Value t193483 = P15_81873; ({ const Value t193484[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t193485[] = {K2_81870, Value(2.0), Value(12.0)}; call(G.hue2_2912, undefined, t193485, uint32_t(3)); }), Value(0.3)}; invoke(t193483, NM(572), SITE(122306), t193484, uint32_t(5)); }); });
{ double e_81894 = (n3_81881 - 1.0);
for (; (e_81894 >= 0.0); (e_81894 = (e_81894 - 1.0))) {
{
double u0_81895 = f13444(e_81894); double u1_81896 = f13444((e_81894 + 1.0));
for (Walk t193487(listed({Value((-1.0)), Value(1.0)})); t193487.next();) { Value s2_81897 = t193487.now();
{
double h4_81898 = (11.0 + (7.0 * num(({ const Value t193488[] = {get(i_81871, NM(492), SITE(122307)), Value(e_81894), add(s2_81897, Value(2.0))}; call(G.hash_268, undefined, t193488, uint32_t(3)); })))); Value q2_81899 = ({ Value t193490 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t193490, double(i32((num(({ const Value t193489[] = {get(i_81871, NM(492), SITE(122308)), Value(e_81894), add(s2_81897, Value(5.0))}; call(G.hash_268, undefined, t193489, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_81900 = ({ Value t193494 = G.NEON2_2822; element(t193494, ({ Value t193493 = G.COLS2_2857; element(t193493, Jmod(num(({ double t193492 = ({ double t193491 = (e_81894 * 2.0); (t193491 + (less(s2_81897, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t193492), get(i_81871, NM(492), SITE(122309))); })), 6.0)); })); }); double X_81901 = (W9_81877 * num(s2_81897));
(void)({ const Value t193495 = P15_81873; ({ const Value t193496[] = {listed({f13443(X_81901, 0.0, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u1_81896), vx_81879, vy_81880), f13443(X_81901, 0.0, Value(u1_81896), vx_81879, vy_81880)}), ({ const Value t193497 = K2_81870; ({ const Value t193498[] = {({ const Value t193499 = K2_81870; ({ const Value t193500[] = {({ const Value t193501 = get(K2_81870, NM(207), SITE(122310)); ({ const Value t193502[] = {q2_81899}; invoke(t193501, NM(193), SITE(122311), t193502, uint32_t(1)); }); }), get(get(K2_81870, NM(207), SITE(122312)), NM(104), SITE(122313)), Value((0.3 * num(get(L5_81876, NM(65), SITE(122314)))))}; invoke(t193499, NM(556), SITE(122315), t193500, uint32_t(3)); }); })}; invoke(t193497, NM(555), SITE(122316), t193498, uint32_t(1)); }); })}; invoke(t193495, NM(562), SITE(122317), t193496, uint32_t(2)); }); });
(void)({ const Value t193503[] = {K2_81870, P15_81873, listed({f13443(X_81901, 0.0, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u1_81896), vx_81879, vy_81880), f13443(X_81901, 0.0, Value(u1_81896), vx_81879, vy_81880)}), C7_81900, Value(0.5)}; call(G.wash3_3025, undefined, t193503, uint32_t(5)); });
(void)({ const Value t193504 = P15_81873; ({ const Value t193505[] = {listed({f13443(X_81901, 0.3, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, 3.4, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, 3.4, Value(u1_81896), vx_81879, vy_81880), f13443(X_81901, 0.3, Value(u1_81896), vx_81879, vy_81880)}), ({ const Value t193506 = K2_81870; ({ const Value t193507[] = {({ const Value t193508 = K2_81870; ({ const Value t193509[] = {({ const Value t193510 = L5_81876; ({ const Value t193511[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t193510, NM(193), SITE(122318), t193511, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t193512 = L5_81876; ({ const Value t193513[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t193512, NM(220), SITE(122319), t193513, uint32_t(4)); }); }))))}; invoke(t193508, NM(556), SITE(122320), t193509, uint32_t(3)); }); })}; invoke(t193506, NM(555), SITE(122321), t193507, uint32_t(1)); }); }), Value(false)}; invoke(t193504, NM(562), SITE(122322), t193505, uint32_t(3)); }); });
(void)({ const Value t193514[] = {K2_81870, P15_81873, listed({listed({f13443(X_81901, 4.2, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, 4.2, Value(u1_81896), vx_81879, vy_81880)}), listed({f13443(X_81901, h4_81898, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u1_81896), vx_81879, vy_81880)}), listed({f13443(X_81901, (h4_81898 * 0.6), Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, (h4_81898 * 0.74), Value(((u0_81895 + u1_81896) / 2.0)), vx_81879, vy_81880), f13443(X_81901, (h4_81898 * 0.6), Value(u1_81896), vx_81879, vy_81880)})}), C7_81900, Value(((e_81894 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2827, undefined, t193514, uint32_t(5)); });
{ double k_81902 = 0.0;
for (; (k_81902 < 4.0); (k_81902 = (k_81902 + 1.0))) {
{
Value v_81903 = ({ const Value t193516[] = {Value(u0_81895), Value(u1_81896), Value(((k_81902 + 0.5) / 4.0))}; call(G.mix3_265, undefined, t193516, uint32_t(3)); }); Value p_81904 = f13443(X_81901, 4.8, v_81903, vx_81879, vy_81880);
(void)({ const Value t193517 = P15_81873; ({ const Value t193518[] = {element(p_81904, 0.0), element(p_81904, 1.0), Value(((e_81894 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t193520 = ({ double t193519 = (num(get(K2_81870, NM(502), SITE(122323))) * 2.4); (t193519 - k_81902); }); (t193520 - (e_81894 * 4.0)); })))))}; invoke(t193517, NM(133), SITE(122324), t193518, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_81905 = (n3_81881 - 1.0);
for (; (e_81905 >= 0.0); (e_81905 = (e_81905 - 1.0))) {
{
Value A3_81906 = f13445(f13444(e_81905), W9_81877, vx_81879, vy_81880); Value B14_81907 = f13445(f13444((e_81905 + 1.0)), W9_81877, vx_81879, vy_81880); Value g_81908 = ({ const Value t193522 = c2_81874; ({ const Value t193523[] = {({ const Value t193524 = P15_81873; ({ const Value t193525[] = {Value((-W9_81877))}; invoke(t193524, NM(477), SITE(122325), t193525, uint32_t(1)); }); }), Value(0.0), ({ const Value t193526 = P15_81873; ({ const Value t193527[] = {Value(W9_81877)}; invoke(t193526, NM(477), SITE(122326), t193527, uint32_t(1)); }); }), Value(0.0)}; invoke(t193522, NM(301), SITE(122327), t193523, uint32_t(4)); }); });
{ double k_81909 = 0.0;
for (; (k_81909 <= 6.0); (k_81909 = (k_81909 + 1.0))) {
{
double v_81910 = (0.5 + (0.5 * std::sin(({ double t193530 = ({ double t193529 = (num(get(K2_81870, NM(502), SITE(122328))) * 0.7); (t193529 + (e_81905 * 0.9)); }); (t193530 - (k_81909 * 0.8)); })))); double w_81911 = (0.5 + (0.5 * std::sin(({ double t193532 = ({ double t193531 = (num(get(K2_81870, NM(502), SITE(122329))) * 0.37); (t193531 - (e_81905 * 0.6)); }); (t193532 + (k_81909 * 1.3)); }))));
(void)({ const Value t193533 = g_81908; ({ const Value t193534[] = {Value((k_81909 / 6.0)), ({ const Value t193535 = K2_81870; ({ const Value t193536[] = {({ const Value t193537 = K2_81870; ({ const Value t193538[] = {({ const Value t193539 = K2_81870; ({ const Value t193540[] = {({ const Value t193541[] = {K2_81870, Value(Jmod(num(get(i_81871, NM(492), SITE(122330))), 5.0)), Value(12.0)}; call(G.hue2_2912, undefined, t193541, uint32_t(3)); }), ({ const Value t193542[] = {K2_81870, Value((Jmod(num(get(i_81871, NM(492), SITE(122331))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2912, undefined, t193542, uint32_t(3)); }), Value(v_81910)}; invoke(t193539, NM(556), SITE(122332), t193540, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_81911))}; invoke(t193537, NM(556), SITE(122333), t193538, uint32_t(3)); }); }), Value(lum2_81882)}; invoke(t193535, NM(555), SITE(122334), t193536, uint32_t(2)); }); })}; invoke(t193533, NM(45), SITE(122335), t193534, uint32_t(2)); }); });
}
} }
(void)({ const Value t193543 = c2_81874; invoke(t193543, NM(119), SITE(122336), nullptr, uint32_t(0)); });
for (Walk t193544(({ Arr* t193545 = array(2); spread(t193545, A3_81906); spread(t193545, ({ const Value t193547 = ({ const Value t193546 = B14_81907; invoke(t193546, NM(74), SITE(122337), nullptr, uint32_t(0)); }); invoke(t193547, NM(59), SITE(122338), nullptr, uint32_t(0)); })); Value{t193545}; })); t193544.next();) { Value p_81912 = t193544.now();
(void)({ const Value t193548 = c2_81874; ({ const Value t193549[] = {({ const Value t193550 = P15_81873; ({ const Value t193551[] = {element(p_81912, 0.0)}; invoke(t193550, NM(477), SITE(122339), t193551, uint32_t(1)); }); }), ({ const Value t193552 = P15_81873; ({ const Value t193553[] = {element(p_81912, 1.0)}; invoke(t193552, NM(560), SITE(122340), t193553, uint32_t(1)); }); })}; invoke(t193548, NM(276), SITE(122341), t193549, uint32_t(2)); }); });
}
(void)({ const Value t193554 = c2_81874; invoke(t193554, NM(277), SITE(122342), nullptr, uint32_t(0)); });
if (less(d_81875, Value(0.9), 0)) {
{
(void)({ const Value t193557 = ({ const Value t193555 = P15_81873; ({ const Value t193556[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t193555, NM(178), SITE(122343), t193556, uint32_t(1)); }); }); set(c2_81874, NM(27), t193557, SITE(122344)); t193557; });
(void)({ const Value t193558 = c2_81874; invoke(t193558, NM(204), SITE(122345), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193559 = g_81908; set(c2_81874, NM(27), t193559, SITE(122346)); t193559; });
(void)({ const Value t193560 = c2_81874; invoke(t193560, NM(204), SITE(122347), nullptr, uint32_t(0)); });
{ double q2_81913 = 0.0;
for (; (q2_81913 < 9.0); (q2_81913 = (q2_81913 + 1.0))) {
{
double s2_81914 = Jmod(num(get(i_81871, NM(492), SITE(122348))), 3.0); Value v_81915 = ({ Value t193562 = get(K2_81870, NM(502), SITE(122349)); f417(t193562, 0.06, q2_81913, Value(9.0), undefined); }); double a2_81916 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t193563[] = {Value(e_81905), Value(q2_81913), Value(7.0)}; call(G.hash_268, undefined, t193563, uint32_t(3)); }), v_81915)), 1.0)))); Value u_81917 = ({ const Value t193564[] = {Value(f13444(e_81905)), Value(f13444((e_81905 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t193565[] = {Value(e_81905), Value(q2_81913), Value(8.0)}; call(G.hash_268, undefined, t193565, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t193564, uint32_t(3)); }); const Value t193566 = listOf(f13443(((std::cos(a2_81916) * W9_81877) * 0.985), (15.0 + (std::sin(a2_81916) * 11.8)), u_81917, vx_81879, vy_81880)); Value px3_81918 = element(t193566, 0.0); Value py2_81919 = element(t193566, 1.0); double R6_81920 = ({ double t193569 = ({ double t193568 = (1.0 - num(u_81917)); (t193568 * (1.1 + (1.5 * num(({ const Value t193567[] = {Value(e_81905), Value(q2_81913), Value(9.0)}; call(G.hash_268, undefined, t193567, uint32_t(3)); }))))); }); (t193569 * num(get(P15_81873, NM(302), SITE(122350)))); }); double al_81921 = (lum2_81882 * ({ double t193570 = (num(v_81915) * 6.0); Jmin(Jmin(1.0, t193570), ((1.0 - num(v_81915)) * 6.0)); }));
if ((R6_81920 < 1.0)) {
continue;
}
(void)({ const Value t193571 = c2_81874; invoke(t193571, NM(35), SITE(122351), nullptr, uint32_t(0)); });
(void)({ const Value t193572 = c2_81874; ({ const Value t193573[] = {({ const Value t193574 = P15_81873; ({ const Value t193575[] = {px3_81918}; invoke(t193574, NM(477), SITE(122352), t193575, uint32_t(1)); }); }), ({ const Value t193576 = P15_81873; ({ const Value t193577[] = {py2_81919}; invoke(t193576, NM(560), SITE(122353), t193577, uint32_t(1)); }); })}; invoke(t193572, NM(187), SITE(122354), t193573, uint32_t(2)); }); });
(void)({ const Value t193578 = c2_81874; ({ const Value t193579[] = {Value(((-a2_81916) + (M_PI / 2.0)))}; invoke(t193578, NM(279), SITE(122355), t193579, uint32_t(1)); }); });
(void)({ const Value t193580 = c2_81874; ({ const Value t193581[] = {Value(1.0), Value(0.55)}; invoke(t193580, NM(188), SITE(122356), t193581, uint32_t(2)); }); });
(void)({ const Value t193582 = c2_81874; invoke(t193582, NM(119), SITE(122357), nullptr, uint32_t(0)); });
if ((s2_81914 == 0.0)) {
{ double k_81922 = 0.0;
for (; (k_81922 < 10.0); (k_81922 = (k_81922 + 1.0))) {
{
double b_81923 = ({ double t193585 = ({ double t193584 = (k_81922 / 10.0); (t193584 * G.TAU8_1155); }); (t193585 + (num(get(K2_81870, NM(502), SITE(122358))) * 0.3)); }); double rr2_81924 = (truthy(double(i32(k_81922) & i32(1.0))) ? (R6_81920 * 0.42) : R6_81920);
(void)({ const Value t193586 = c2_81874; ({ const Value t193587[] = {Value((std::cos(b_81923) * rr2_81924)), Value((std::sin(b_81923) * rr2_81924))}; invoke(t193586, NM(276), SITE(122359), t193587, uint32_t(2)); }); });
}
} }
} else {
if ((s2_81914 == 1.0)) {
{ double k_81925 = 0.0;
for (; (k_81925 <= 20.0); (k_81925 = (k_81925 + 1.0))) {
{
double b_81926 = ({ double t193589 = (k_81925 / 20.0); (t193589 * G.TAU8_1155); }); double rr2_81927 = (R6_81920 * (0.55 + (0.45 * std::fabs(std::cos((b_81926 * 2.5))))));
(void)({ const Value t193590 = c2_81874; ({ const Value t193591[] = {Value((std::cos(b_81926) * rr2_81927)), Value((std::sin(b_81926) * rr2_81927))}; invoke(t193590, NM(276), SITE(122360), t193591, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t193592 = c2_81874; ({ const Value t193593[] = {Value(0.0), Value(0.0), Value((R6_81920 * 0.8)), Value(0.0), Value(G.TAU8_1155)}; invoke(t193592, NM(275), SITE(122361), t193593, uint32_t(5)); }); });
}
}
(void)({ const Value t193594 = c2_81874; invoke(t193594, NM(277), SITE(122362), nullptr, uint32_t(0)); });
(void)({ const Value t193601 = ({ const Value t193595 = K2_81870; ({ const Value t193596[] = {({ const Value t193597 = K2_81870; ({ const Value t193598[] = {({ Value t193600 = G.HOT_3031; element(t193600, Jmod(({ double t193599 = q2_81913; (t193599 + e_81905); }), 5.0)); }), G.WHITE3_1156, Value(0.15)}; invoke(t193597, NM(556), SITE(122363), t193598, uint32_t(3)); }); }), Value(al_81921)}; invoke(t193595, NM(555), SITE(122364), t193596, uint32_t(2)); }); }); set(c2_81874, NM(27), t193601, SITE(122365)); t193601; });
(void)({ const Value t193602 = c2_81874; invoke(t193602, NM(204), SITE(122366), nullptr, uint32_t(0)); });
(void)({ const Value t193603 = c2_81874; invoke(t193603, NM(40), SITE(122367), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t193604 = P15_81873; ({ const Value t193605[] = {listed({A3_81906}), (truthy(e_81905) ? ({ const Value t193606 = K2_81870; ({ const Value t193607[] = {G.BLACK3_1158, Value(0.3)}; invoke(t193606, NM(555), SITE(122368), t193607, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_81905) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_81873, NM(302), SITE(122369)))))))}; invoke(t193604, NM(210), SITE(122370), t193605, uint32_t(3)); }); });
}
} }
for (Walk t193608(listed({Value((-1.0)), Value(1.0)})); t193608.next();) { Value s2_81928 = t193608.now();
{
(void)({ const Value t193609 = P15_81873; ({ const Value t193610[] = {listed({listed({listed({Value((num(s2_81928) * W9_81877)), Value(0.0)}), listed({Value((num(s2_81928) * W9_81877)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_81873, NM(302), SITE(122371))))))}; invoke(t193609, NM(210), SITE(122372), t193610, uint32_t(3)); }); });
(void)({ const Value t193611 = P15_81873; ({ const Value t193612[] = {listed({listed({listed({Value((num(s2_81928) * W9_81877)), Value(9.0)}), listed({Value((num(s2_81928) * (W9_81877 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t193611, NM(210), SITE(122373), t193612, uint32_t(3)); }); });
}
}
if (less(d_81875, Value(0.02), 1)) {
(void)({ const Value t193613[] = {K2_81870, ({ const Value t193614 = P15_81873; ({ const Value t193615[] = {Value(0.0)}; invoke(t193614, NM(477), SITE(122374), t193615, uint32_t(1)); }); }), ({ const Value t193616 = P15_81873; ({ const Value t193617[] = {Value(16.0)}; invoke(t193616, NM(560), SITE(122375), t193617, uint32_t(1)); }); }), Value((34.0 * num(get(P15_81873, NM(302), SITE(122376))))), ({ const Value t193618[] = {K2_81870, Value(Jmod(num(get(i_81871, NM(492), SITE(122377))), 5.0)), Value(12.0)}; call(G.hue2_2912, undefined, t193618, uint32_t(3)); }), Value((0.32 * num(d_81875)))}; call(G.glow2_2826, undefined, t193613, uint32_t(6)); });
}
(void)({ const Value t193619[] = {K2_81870, P15_81873, listed({f13445(0.0, W9_81877, vx_81879, vy_81880)}), get(G.NEON2_2822, NM(1107), SITE(122378)), Value(2.0)}; call(G.tube5_2827, undefined, t193619, uint32_t(5)); });
(void)({ const Value t193620 = P15_81873; ({ const Value t193621[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t193620, NM(210), SITE(122379), t193621, uint32_t(3)); }); });
(void)({ const Value t193622 = P15_81873; ({ const Value t193623[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t193622, NM(476), SITE(122380), t193623, uint32_t(5)); }); });
(void)({ const Value t193624[] = {K2_81870, P15_81873, TX(12975), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2822, NM(1027), SITE(122381)), ({ const Value t193625[] = {K2_81870, get(i_81871, NM(492), SITE(122382))}; call(G.flick2_2829, undefined, t193625, uint32_t(2)); })}; call(G.word2_3027, undefined, t193624, uint32_t(8)); });
(void)({ const Value t193626[] = {K2_81870, P15_81873, ({ Value t193627 = listed({TX(12976), TX(12977), TX(12978)}); element(t193627, Jmod(num(get(i_81871, NM(492), SITE(122383))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2822, NM(1655), SITE(122384))}; call(G.word2_3027, undefined, t193626, uint32_t(7)); });
Value l_81886 = Value(array());
{ double e_81929 = 0.0;
for (; (e_81929 < 15.0); (e_81929 = (e_81929 + 1.0))) {
(void)({ const Value t193629 = l_81886; ({ const Value t193630[] = {listed({Value(((num(({ const Value t193631[] = {get(i_81871, NM(492), SITE(122385)), Value(e_81929), Value(11.0)}; call(G.hash_268, undefined, t193631, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1912), {Value((less(({ const Value t193632[] = {Value(e_81929), Value(12.0)}; call(G.hash_268, undefined, t193632, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t193634 = listed({TX(500), TX(501), TX(1413), TX(500)}); element(t193634, double(i32((num(({ const Value t193633[] = {Value(e_81929), Value(13.0)}; call(G.hash_268, undefined, t193633, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t193636[] = {Value(e_81929), Value(14.0)}; call(G.hash_268, undefined, t193636, uint32_t(2)); }), Value(0.3), 0) ? TX(1074) : (less(({ const Value t193635[] = {Value(e_81929), Value(14.0)}; call(G.hash_268, undefined, t193635, uint32_t(2)); }), Value(0.8), 1) ? TX(1075) : ({ 0.0; undefined; })))})})}; invoke(t193629, NM(2), SITE(122386), t193630, uint32_t(1)); }); });
} }
(void)({ const Value t193637 = l_81886; ({ const Value t193638[] = {Value(function(w13447, "", 2, {K2_81870, i_81871}, 2))}; invoke(t193637, NM(21), SITE(122387), t193638, uint32_t(1)); }); });
(void)({ Value t193639 = get(G.NEON2_2822, NM(1107), SITE(122388)); Value t193640 = get(G.NEON2_2822, NM(24), SITE(122389)); f2930(K2_81870, P15_81873, 23.0, 22.0, 15.0, t193639, t193640, TX(12979), get(i_81871, NM(492), SITE(122390))); });
(void)({ Value t193641 = get(G.NEON2_2822, NM(1655), SITE(122391)); Value t193642 = get(G.NEON2_2822, NM(1027), SITE(122392)); f2930(K2_81870, P15_81873, (-45.0), 22.0, 13.0, t193641, t193642, TX(12980), add(get(i_81871, NM(492), SITE(122393)), Value(3.0))); });
return undefined;
}
// lobe 97433
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82163 = c[0]; Value x_82164 = c[1]; Value y_82165 = c[2]; Value rx_82166 = c[3]; Value ry_82167 = c[4]; Value t194159 = c[5]; if (t194159.undef()) t194159 = Value(14.0); Value n3_82168 = t194159; Value t194160 = c[6]; if (t194160.undef()) t194160 = Value(0.16); Value rough_82169 = t194160; 
Value l_82170 = Value(array());
{ double e_82171 = 0.0;
for (; less(Value(e_82171), n3_82168, 0); (e_82171 = (e_82171 + 1.0))) {
{
double a2_82172 = ({ double t194162 = (e_82171 / num(n3_82168)); (t194162 * G.TAU38_3052); }); double k_82173 = ({ double t194166 = (1.0 - num(rough_82169)); (t194166 + ({ double t194165 = ({ double t194164 = (2.0 * num(rough_82169)); (t194164 * num(({ const Value t194163[] = {s2_82163, Value(e_82171), n3_82168}; call(G.hash_268, undefined, t194163, uint32_t(3)); }))); }); (t194165 * (truthy(double(i32(e_82171) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194167 = l_82170; ({ const Value t194168[] = {listed({add(x_82164, Value(((std::cos(a2_82172) * num(rx_82166)) * k_82173))), Value(Jmax(0.01, num(add(y_82165, Value(((std::sin(a2_82172) * num(ry_82167)) * k_82173))))))})}; invoke(t194167, NM(2), SITE(122728), t194168, uint32_t(1)); }); });
}
} }
return l_82170;
}
// fig 97654
Value w13540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194450[] = {Value(5.0), Value(function(w13541, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194450, uint32_t(2)); });
}
// smoke2 97779
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82450 = c[0]; Value P15_82451 = c[1]; Value x_82452 = c[2]; Value y_82453 = c[3]; Value t194506 = c[4]; if (t194506.undef()) t194506 = Value(9.0); Value tall2_82454 = t194506; Value t194507 = c[5]; if (t194507.undef()) t194507 = Value(0.22); Value a0_82455 = t194507; 
const Value t194508 = K2_82450; needObject(t194508); Value c2_82456 = get(t194508, NM(186), SITE(122809)); double w_82457 = ((-num(get(get(K2_82450, NM(501), SITE(122810)), NM(578), SITE(122811)))) * 0.25);
{ double j_82458 = 0.0;
for (; (j_82458 < 9.0); (j_82458 = (j_82458 + 1.0))) {
{
Value u_82459 = ({ Value t194510 = get(K2_82450, NM(502), SITE(122812)); f417(t194510, 0.09, j_82458, Value(9.0), undefined); });
(void)({ Value t194521 = ({ const Value t194511 = P15_82451; ({ const Value t194512[] = {({ Value t194514 = add(x_82452, Value((((w_82457 * num(u_82459)) * num(u_82459)) * 2.0))); add(t194514, Value((0.3 * num(({ const Value t194513[] = {Value(j_82458), Value(3.0), Value((num(get(K2_82450, NM(502), SITE(122813))) * 0.4))}; call(G.noise_269, undefined, t194513, uint32_t(3)); }))))); })}; invoke(t194511, NM(477), SITE(122814), t194512, uint32_t(1)); }); }); Value t194522 = ({ const Value t194515 = P15_82451; ({ const Value t194516[] = {add(y_82453, Value((num(u_82459) * num(tall2_82454))))}; invoke(t194515, NM(560), SITE(122815), t194516, uint32_t(1)); }); }); double t194523 = ({ double t194517 = (0.2 + (num(u_82459) * 1.1)); (t194517 * num(get(P15_82451, NM(302), SITE(122816)))); }); Value t194524 = ({ const Value t194518 = K2_82450; ({ const Value t194519[] = {get(get(K2_82450, NM(207), SITE(122817)), NM(579), SITE(122818)), G.WHITE12_3085, Value(0.3)}; invoke(t194518, NM(556), SITE(122819), t194519, uint32_t(3)); }); }); double t194525 = ({ double t194520 = (num(a0_82455) * 1.5); (t194520 * (1.0 - num(u_82459))); }); f425(c2_82456, t194521, t194522, t194523, t194524, Value(t194525), Value(j_82458)); });
}
} }
return undefined;
}
// bikeman 98182
Value w13632(const Call& c) { (void)c;     Value K2_82752 = c[0]; Value q2_82753 = c[1]; Value T6_82754 = c[2]; 
double far8_82755 = 90.0; double v_82756 = 4.2; double u_82757 = Jmod(num(({ double t195010 = ((num(get(K2_82752, NM(502), SITE(123100))) * v_82756) / far8_82755); add(Value(t195010), ({ const Value t195008 = T6_82754; ({ const Value t195009[] = {Value(1.0)}; invoke(t195008, NM(61), SITE(123101), t195009, uint32_t(1)); }); })); })), 2.0); double dir_82758 = ((u_82757 < 1.0) ? 1.0 : (-1.0)); double a2_82759 = (((u_82757 < 1.0) ? u_82757 : (2.0 - u_82757)) * far8_82755); Value k_82760 = ({ const Value t195011 = T6_82754; ({ const Value t195012[] = {Value(2.0)}; invoke(t195011, NM(61), SITE(123102), t195012, uint32_t(1)); }); });
(void)({ double t195013 = (num(add(get(q2_82753, NM(103), SITE(123103)), Value(a2_82759))) - (far8_82755 / 2.0)); Value t195014 = get(q2_82753, NM(493), SITE(123104)); Value t195015 = Value(function(w13633, "", 1, {k_82760, T6_82754}, 2)); f2986(K2_82752, t195013, t195014, dir_82758, a2_82759, t195015, get(q2_82753, NM(495), SITE(123105))); });
return undefined;
}
// function 98184
Value w13633(const Call& c) { Globals& G = *now_; (void)c;   const Value k_82760 = c.fn->held_()[0]; const Value T6_82754 = c.fn->held_()[1];  Value P15_82761 = c[0]; 
if (less(k_82760, Value(0.3), 0)) {
{
(void)({ const Value t195016[] = {P15_82761, ({ const Value t195017 = T6_82754; ({ const Value t195018[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195017, NM(204), SITE(123106), t195018, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3103, undefined, t195016, uint32_t(3)); });
(void)({ const Value t195019 = P15_82761; ({ const Value t195020[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t195021 = T6_82754; ({ const Value t195022[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195021, NM(204), SITE(123107), t195022, uint32_t(1)); }); })}; invoke(t195019, NM(476), SITE(123108), t195020, uint32_t(5)); }); });
}
} else {
if (less(k_82760, Value(0.55), 0)) {
{
{ double e_82762 = 0.0;
for (; (e_82762 < 3.0); (e_82762 = (e_82762 + 1.0))) {
(void)({ const Value t195024 = P15_82761; ({ const Value t195025[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_82762 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_82762 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_82762 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_82762 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_82762 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_82762 * 0.2)))})}), ({ const Value t195026 = T6_82754; ({ const Value t195027[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195026, NM(204), SITE(123109), t195027, uint32_t(1)); }); })}; invoke(t195024, NM(562), SITE(123110), t195025, uint32_t(2)); }); });
} }
}
} else {
if (less(k_82760, Value(0.75), 0)) {
(void)({ const Value t195028 = P15_82761; ({ const Value t195029[] = {({ const Value t195030 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t195031[] = {Value(function(w13634, "", 1, {}, 2))}; invoke(t195030, NM(16), SITE(123111), t195031, uint32_t(1)); }); }), ({ const Value t195032 = T6_82754; ({ const Value t195033[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t195032, NM(204), SITE(123112), t195033, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_82761, NM(302), SITE(123113))))))}; invoke(t195028, NM(210), SITE(123114), t195029, uint32_t(3)); }); });
}
}
}
return undefined;
}
// fireside 98285
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82828 = c[0]; Value q2_82829 = c[1]; Value T6_82830 = c[2]; 
Value P15_82831 = ({ const Value t195285[] = {K2_82828, q2_82829, T6_82830}; call(G.straight3_3097, undefined, t195285, uint32_t(3)); });
(void)({ const Value t195286[] = {K2_82828, P15_82831, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3093, undefined, t195286, uint32_t(6)); });
{ double j_82832 = 0.0;
for (; (j_82832 < 3.0); (j_82832 = (j_82832 + 1.0))) {
(void)({ const Value t195288 = K2_82828; ({ const Value t195289[] = {({ Value t195291 = get(q2_82829, NM(103), SITE(123270)); add(t195291, ({ Value t195290 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t195290, j_82832); })); }), ({ Value t195293 = get(q2_82829, NM(493), SITE(123271)); add(t195293, ({ Value t195292 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t195292, j_82832); })); }), ({ Obj* t195294 = object(4); copyInto(t195294, ({ const Value t195295 = K2_82828; ({ const Value t195296[] = {({ Value t195297 = get(q2_82829, NM(495), SITE(123272)); add(t195297, Value(j_82832)); })}; invoke(t195295, NM(631), SITE(123273), t195296, uint32_t(1)); }); })); t195294->put(NM(361), TX(1320)); t195294->put(NM(801), TX(2171)); t195294->put(NM(370), Value((truthy(j_82832) ? (-1.0) : 1.0))); Value{t195294}; })}; invoke(t195288, NM(505), SITE(123274), t195289, uint32_t(3)); }); });
} }
(void)f2979(K2_82828, P15_82831, 0.0, 1.0);
(void)({ const Value t195298 = P15_82831; ({ const Value t195299[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t195300 = K2_82828; ({ const Value t195301[] = {G.BLACK10_3087, Value(0.85)}; invoke(t195300, NM(555), SITE(123275), t195301, uint32_t(2)); }); })}; invoke(t195298, NM(562), SITE(123276), t195299, uint32_t(2)); }); });
if (less(({ const Value t195302 = T6_82830; ({ const Value t195303[] = {Value(3.0)}; invoke(t195302, NM(61), SITE(123277), t195303, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195304 = K2_82828; ({ const Value t195305[] = {Value((num(get(q2_82829, NM(103), SITE(123278))) - 2.9)), add(get(q2_82829, NM(493), SITE(123279)), Value(0.3)), ({ Obj* t195306 = object(2); copyInto(t195306, ({ const Value t195307 = K2_82828; ({ const Value t195308[] = {add(get(q2_82829, NM(495), SITE(123280)), Value(6.0))}; invoke(t195307, NM(631), SITE(123281), t195308, uint32_t(1)); }); })); t195306->put(NM(361), TX(1413)); Value{t195306}; })}; invoke(t195304, NM(505), SITE(123282), t195305, uint32_t(3)); }); });
}
return undefined;
}
// pumpkids 98309
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82843 = c[0]; Value q2_82844 = c[1]; Value T6_82845 = c[2]; 
Value P15_82846 = ({ const Value t195345[] = {K2_82843, q2_82844, T6_82845}; call(G.straight3_3097, undefined, t195345, uint32_t(3)); }); Value iron_82847 = ({ const Value t195346 = T6_82845; ({ const Value t195347[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t195346, NM(204), SITE(123302), t195347, uint32_t(1)); }); }); double a2_82848 = (std::sin((num(get(K2_82843, NM(502), SITE(123303))) * 3.0)) * 0.3);
(void)({ const Value t195348 = P15_82846; ({ const Value t195349[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t195350 = T6_82845; ({ const Value t195351[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t195350, NM(204), SITE(123304), t195351, uint32_t(1)); }); })}; invoke(t195348, NM(476), SITE(123305), t195349, uint32_t(5)); }); });
(void)({ const Value t195352 = P15_82846; ({ const Value t195353[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_82847}; invoke(t195352, NM(476), SITE(123306), t195353, uint32_t(5)); }); });
(void)({ const Value t195354 = P15_82846; ({ const Value t195355[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_82848))})})}), iron_82847, Value(Jmax(1.8, (0.08 * num(get(P15_82846, NM(302), SITE(123307))))))}; invoke(t195354, NM(210), SITE(123308), t195355, uint32_t(3)); }); });
if (less(get(get(K2_82843, NM(207), SITE(123309)), NM(576), SITE(123310)), Value(0.2), 1)) {
(void)({ const Value t195356 = P15_82846; ({ const Value t195357[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t195358 = K2_82843; ({ const Value t195359[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t195358, NM(555), SITE(123311), t195359, uint32_t(2)); }); }), Value(1.4)}; invoke(t195356, NM(210), SITE(123312), t195357, uint32_t(3)); }); });
}
(void)({ const Value t195360[] = {P15_82846, ({ const Value t195361 = T6_82845; ({ const Value t195362[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195361, NM(204), SITE(123313), t195362, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3103, undefined, t195360, uint32_t(3)); });
(void)({ const Value t195363 = P15_82846; ({ const Value t195364[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t195365 = T6_82845; ({ const Value t195366[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195365, NM(204), SITE(123314), t195366, uint32_t(1)); }); })}; invoke(t195363, NM(562), SITE(123315), t195364, uint32_t(2)); }); });
(void)({ const Value t195367 = K2_82843; ({ const Value t195368[] = {Value((num(get(q2_82844, NM(103), SITE(123316))) - 1.25)), get(q2_82844, NM(493), SITE(123317)), ({ Obj* t195369 = object(4); copyInto(t195369, ({ const Value t195370 = K2_82843; ({ const Value t195371[] = {get(q2_82844, NM(495), SITE(123318))}; invoke(t195370, NM(631), SITE(123319), t195371, uint32_t(1)); }); })); t195369->put(NM(152), Value(0.74)); t195369->put(NM(361), TX(1076)); t195369->put(NM(370), Value(1.0)); Value{t195369}; })}; invoke(t195367, NM(505), SITE(123320), t195368, uint32_t(3)); }); });
{ double j_82849 = 0.0;
for (; ({ double t195374 = j_82849; less(Value(t195374), ({ const Value t195373[] = {T6_82845, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t195373, uint32_t(4)); }), 0); }); (j_82849 = (j_82849 + 1.0))) {
(void)({ const Value t195375 = K2_82843; ({ const Value t195376[] = {({ Value t195377 = add(get(q2_82844, NM(103), SITE(123321)), Value(1.5)); add(t195377, Value((j_82849 * 0.8))); }), ({ Value t195378 = get(q2_82844, NM(493), SITE(123322)); add(t195378, Value((0.2 * j_82849))); }), ({ Obj* t195379 = object(4); copyInto(t195379, ({ const Value t195380 = K2_82843; ({ const Value t195381[] = {add(({ Value t195382 = get(q2_82844, NM(495), SITE(123323)); add(t195382, Value(j_82849)); }), Value(1.0))}; invoke(t195380, NM(631), SITE(123324), t195381, uint32_t(1)); }); })); t195379->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t195383 = T6_82845; ({ const Value t195384[] = {Value((9.0 + j_82849))}; invoke(t195383, NM(61), SITE(123325), t195384, uint32_t(1)); }); })))))); t195379->put(NM(361), ((j_82849 == 1.0) ? TX(1413) : TX(500))); t195379->put(NM(370), Value((-1.0))); Value{t195379}; })}; invoke(t195375, NM(505), SITE(123326), t195376, uint32_t(3)); }); });
} }
return undefined;
}
// function 98889
Value w13723(const Call& c) { (void)c;     Value __83234 = c[0]; Value e_83235 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83235) * 1.07))), Value((truthy(double(i32(num(e_83235)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83235) * 1.07))), Value((truthy(double(i32(num(e_83235)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// camping 98987
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83293 = c[0]; Value i_83294 = c[1]; Value T6_83295 = c[2]; 
if (truthy(({ const Value t196788[] = {K2_83293, i_83294, Value((-14.0)), Value(16.0)}; call(G.wide2_3118, undefined, t196788, uint32_t(4)); }))) {
(void)({ Value t196789 = get(i_83294, NM(103), SITE(124308)); Value t196790 = get(i_83294, NM(493), SITE(124309)); Value t196791 = get(i_83294, NM(492), SITE(124310)); f2992(K2_83293, t196789, t196790, t196791, made(SHAPE(2062), {get(T6_83295, NM(559), SITE(124311)), get(T6_83295, NM(49), SITE(124312))})); });
}
return undefined;
}
// streetAll 99867
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value land2_83669 = c[0]; Value t197901 = c[1]; if (t197901.undef()) t197901 = TX(2); Value own9_83670 = t197901; 
(void)(own9_83670 = ({ const Value t197902 = own9_83670; ({ const Value t197903[] = {TX(67)}; invoke(t197902, NM(20), SITE(125036), t197903, uint32_t(1)); }); }));
for (Walk t197904(({ const Value t197906 = global(NM(50), SITE(125037)); ({ const Value t197907[] = {get(land2_83669, NM(1477), SITE(125038))}; invoke(t197906, NM(71), SITE(125039), t197907, uint32_t(1)); }); })); t197904.next();) { const Value t197905 = listOf(t197904.now()); Value k_83671 = element(t197905, 0.0); Value f3_83672 = element(t197905, 1.0);
{
Value b_83673 = ({ Value t197909; t197909 = ({ const Value t197910 = get(land2_83669, NM(1183), SITE(125040)); if (t197910.none()) goto L197908; element(t197910, k_83671); }); L197908: t197909; }); Value w_83674 = ({ const Value t197915 = ({ Value t197912; t197912 = ({ const Value t197914 = ({ const Value t197913 = b_83673; if (t197913.none()) goto L197911; get(t197913, NM(111), SITE(125041)); }); if (t197914.none()) goto L197911; element(t197914, 0.0); }); L197911: t197912; }); truthy(t197915) ? t197915 : Value(0.0); }); Value heap5_83675 = ({ const Value t197921 = ({ const Value t197918 = ({ const Value t197917 = ({ const Value t197916 = b_83673; !truthy(t197916) ? t197916 : Value(less(w_83674, Value(7.0), 1)); }); !truthy(t197917) ? t197917 : Value(less(w_83674, Value(130.0), 0)); }); !truthy(t197918) ? t197918 : Value(!equal(get(b_83673, NM(81), SITE(125042)), Value((-1.0)))); }); !truthy(t197921) ? t197921 : Value(!truthy(({ const Value t197919 = own9_83670; ({ const Value t197920[] = {k_83671}; invoke(t197919, NM(443), SITE(125043), t197920, uint32_t(1)); }); }))); });
(void)({ Value t197932 = get(land2_83669, NM(1477), SITE(125046)); ({ const Value t197931 = ({ const Value t197922[] = {f3_83672, ({ const Value t197927 = ({ Value t197924; t197924 = ({ const Value t197925 = b_83673; if (t197925.none()) goto L197923; get(t197925, NM(191), SITE(125044)); }); L197923: t197924; }); truthy(t197927) ? t197927 : Value(((num(({ const Value t197926 = w_83674; truthy(t197926) ? t197926 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t197929; t197929 = ({ const Value t197930 = b_83673; if (t197930.none()) goto L197928; get(t197930, NM(702), SITE(125045)); }); L197928: t197929; }))), Value(function(w13804, "", 0, {heap5_83675, land2_83669, k_83671}, 2))}; call(G.onStreet_3140, undefined, t197922, uint32_t(4)); }); put(t197932, k_83671, t197931); t197931; }); });
}
}
return undefined;
}
// pen5 100518
Value w13882(const Call& c) { (void)c;     Value K2_83911 = c[0]; Value x_83912 = c[1]; Value y_83913 = c[2]; Value m3_83914 = c[3]; Value ink2_83915 = c[4]; Value t198710 = c[5]; if (t198710.undef()) t198710 = Value(1.0); Value dir_83916 = t198710; 
const Value t198711 = K2_83911; needObject(t198711); Value c2_83917 = get(t198711, NM(186), SITE(125509)); Value X_83918 = Value(function(w13883, "X", 1, {x_83912, m3_83914, dir_83916}, 2)); Value Y_83919 = Value(function(w13884, "Y", 1, {y_83913, m3_83914}, 2));
return made(SHAPE(2075), {X_83918, Y_83919, m3_83914, ink2_83915, dir_83916, Value(function(w13885, "area", 2, {c2_83917, X_83918, Y_83919, ink2_83915, x_83912, m3_83914, dir_83916, y_83913}, 0)), Value(function(w13886, "lines", 3, {c2_83917, X_83918, Y_83919, ink2_83915, x_83912, m3_83914, dir_83916, y_83913}, 0)), Value(function(w13887, "curve", 2, {c2_83917, X_83918, Y_83919, ink2_83915, x_83912, m3_83914, dir_83916, y_83913}, 0)), Value(function(w13888, "box", 6, {}, 0)), Value(function(w13889, "disc", 5, {c2_83917, X_83918, Y_83919, m3_83914, ink2_83915, x_83912, dir_83916, y_83913}, 0)), Value(function(w13890, "text", 5, {m3_83914, K2_83911, c2_83917, X_83918, Y_83919, x_83912, dir_83916, y_83913}, 0))});
}
// curve 100549
Value w13887(const Call& c) { (void)c;   const Value c2_83917 = c.fn->held_()[0]; const Value X_83918 = c.fn->held_()[1]; const Value Y_83919 = c.fn->held_()[2]; const Value ink2_83915 = c.fn->held_()[3]; const Value x_83912 = c.fn->held_()[4]; const Value m3_83914 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value l_83932 = c[0]; Value f3_83933 = c[1]; Value t198737 = c[2]; if (t198737.undef()) t198737 = Value(true); Value s2_83934 = t198737; 
(void)({ const Value t198738 = c2_83917; invoke(t198738, NM(119), SITE(125524), nullptr, uint32_t(0)); });
(void)({ const Value t198739 = c2_83917; ({ const Value t198740[] = {f13883(element(element(l_83932, 0.0), 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(element(l_83932, 0.0), 1.0), y_83913, m3_83914))}; invoke(t198739, NM(326), SITE(125525), t198740, uint32_t(2)); }); });
{ double i_83935 = 1.0;
for (; ({ double t198742 = i_83935; less(Value(t198742), lengthOf(l_83932, SITE(125526)), 0); }); (i_83935 = (i_83935 + 1.0))) {
{
Value q2_83936 = element(l_83932, i_83935);
if (less(lengthOf(q2_83936, SITE(125527)), Value(2.0), 1)) { (void)({ const Value t198743 = c2_83917; ({ const Value t198744[] = {f13883(element(q2_83936, 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(q2_83936, 1.0), y_83913, m3_83914)), f13883(element(q2_83936, 2.0), x_83912, m3_83914, dir_83916), Value(f13884(element(q2_83936, 3.0), y_83913, m3_83914))}; invoke(t198743, NM(327), SITE(125528), t198744, uint32_t(4)); }); });
 } else { (void)({ const Value t198745 = c2_83917; ({ const Value t198746[] = {f13883(element(q2_83936, 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(q2_83936, 1.0), y_83913, m3_83914))}; invoke(t198745, NM(276), SITE(125529), t198746, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_83933)) {
{
(void)({ const Value t198747 = c2_83917; invoke(t198747, NM(277), SITE(125530), nullptr, uint32_t(0)); });
(void)({ const Value t198748 = f3_83933; set(c2_83917, NM(27), t198748, SITE(125531)); t198748; });
(void)({ const Value t198749 = c2_83917; invoke(t198749, NM(204), SITE(125532), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83934)) {
{
(void)({ const Value t198750 = (equal(s2_83934, Value(true)) ? ink2_83915 : s2_83934); set(c2_83917, NM(289), t198750, SITE(125533)); t198750; });
(void)({ const Value t198751 = c2_83917; invoke(t198751, NM(291), SITE(125534), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bamboo 100719
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84082 = c[0]; 
Value m3_84083 = Value(array());
{ double i_84085 = 0.0;
for (; (i_84085 < 9.0); (i_84085 = (i_84085 + 1.0))) {
{
double u_84086 = (((i_84085 / 8.0) * 2.0) - 1.0); double a2_84087 = ((u_84086 * 0.34) + (0.1 * (num(({ const Value t198973[] = {s2_84082, Value(i_84085)}; call(G.hash_268, undefined, t198973, uint32_t(2)); })) - 0.5))); double L5_84088 = (0.78 + (0.22 * num(({ const Value t198974[] = {s2_84082, Value(i_84085), Value(2.0)}; call(G.hash_268, undefined, t198974, uint32_t(3)); })))); double x12_84089 = ((std::sin(a2_84087) * L5_84088) * 0.7); double y12_84090 = ((std::cos(a2_84087) * L5_84088) * 0.78); double x2_84091 = ((x12_84089 + (u_84086 * 0.17)) + (0.06 * (num(({ const Value t198975[] = {s2_84082, Value(i_84085), Value(5.0)}; call(G.hash_268, undefined, t198975, uint32_t(3)); })) - 0.5))); double y2_84092 = (y12_84090 + 0.1);
(void)({ const Value t198976 = m3_84083; ({ const Value t198977[] = {({ const Value t198978[] = {Value((u_84086 * 0.06)), Value(0.0), Value(x12_84089), Value(y12_84090), Value(0.008), Value(0.006)}; call(G.stick3_3184, undefined, t198978, uint32_t(6)); }), ({ const Value t198979[] = {Value(x12_84089), Value(y12_84090), Value(x2_84091), Value(y2_84092), Value(0.006), Value(0.003)}; call(G.stick3_3184, undefined, t198979, uint32_t(6)); })}; invoke(t198976, NM(2), SITE(125633), t198977, uint32_t(2)); }); });
{ double e_84093 = 0.0;
for (; (e_84093 < 4.0); (e_84093 = (e_84093 + 1.0))) {
{
double v_84094 = (0.45 + (0.18 * e_84093)); Value px3_84095 = ({ const Value t198981[] = {Value((u_84086 * 0.06)), Value(x12_84089), Value(v_84094)}; call(G.mix3_265, undefined, t198981, uint32_t(3)); }); double py2_84096 = (y12_84090 * v_84094);
(void)({ const Value t198982 = m3_84083; ({ const Value t198983[] = {({ const Value t198984[] = {Value(({ double t198986 = ({ double t198985 = (num(s2_84082) * 9.0); (t198985 + (i_84085 * 5.0)); }); (t198986 + e_84093); })), add(px3_84095, Value((0.06 * (num(({ const Value t198987[] = {s2_84082, Value(i_84085), Value((e_84093 + 9.0))}; call(G.hash_268, undefined, t198987, uint32_t(3)); })) - 0.5)))), Value((py2_84096 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3187, undefined, t198984, uint32_t(7)); })}; invoke(t198982, NM(2), SITE(125634), t198983, uint32_t(1)); }); });
}
} }
(void)({ const Value t198988 = m3_84083; ({ const Value t198989[] = {({ const Value t198990[] = {Value(({ double t198991 = (num(s2_84082) * 7.0); (t198991 + i_84085); })), Value((x2_84091 * 0.95)), Value((y2_84092 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t198990, uint32_t(7)); })}; invoke(t198988, NM(2), SITE(125635), t198989, uint32_t(1)); }); });
}
} }
Value g_84084 = ({ const Value t198992[] = {m3_84083}; call(G.many3_3183, undefined, t198992, uint32_t(1)); });
(void)({ const double t198993 = 14.0; set(g_84084, NM(56), Value(t198993), SITE(125636)); t198993; });
(void)({ const Value t198994 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84084, NM(57), t198994, SITE(125637)); t198994; });
return g_84084;
}
// draw5 101579
Value f13964(Value l_84304, Value c2_84301, Value P15_84296, Value a2_84297, Value h4_84298) { 
(void)({ const Value t199359 = c2_84301; invoke(t199359, NM(119), SITE(125799), nullptr, uint32_t(0)); });
for (Walk t199360(l_84304); t199360.next();) { Value g_84305 = t199360.now();
{ double i_84306 = 0.0;
for (; ({ double t199362 = i_84306; less(Value(t199362), lengthOf(g_84305, SITE(125800)), 0); }); (i_84306 = (i_84306 + 1.0))) {
(void)({ const Value t199363 = c2_84301; const Value t199364 = element(t199363, (truthy(i_84306) ? TX(257) : TX(258))); ({ const Value t199365[] = {({ const Value t199366 = P15_84296; ({ const Value t199367[] = {add(a2_84297, Value((num(element(element(g_84305, i_84306), 0.0)) * num(h4_84298))))}; invoke(t199366, NM(477), SITE(125801), t199367, uint32_t(1)); }); }), ({ const Value t199368 = P15_84296; ({ const Value t199369[] = {Value((num(element(element(g_84305, i_84306), 1.0)) * num(h4_84298)))}; invoke(t199368, NM(560), SITE(125802), t199369, uint32_t(1)); }); })}; call(t199364, t199363, t199365, uint32_t(2)); }); });
} }
}
(void)({ const Value t199370 = c2_84301; invoke(t199370, NM(204), SITE(125803), nullptr, uint32_t(0)); });
return undefined;
}
// tarp2 102343
Value w14017(const Call& c) { (void)c;     Value K2_84853 = c[0]; Value P15_84854 = c[1]; Value a2_84855 = c[2]; Value w_84856 = c[3]; Value h4_84857 = c[4]; Value col_84858 = c[5]; Value t201072 = c[6]; if (t201072.undef()) t201072 = Value(0.25); Value sag_84859 = t201072; 
(void)({ const Value t201073 = P15_84854; ({ const Value t201074[] = {listed({listed({a2_84855, h4_84857}), listed({add(a2_84855, Value((num(w_84856) / 2.0))), Value((num(h4_84857) - num(sag_84859))), add(a2_84855, w_84856), add(h4_84857, Value(0.15))}), listed({add(a2_84855, Value((num(w_84856) * 0.96))), add(h4_84857, Value(0.32))}), listed({add(a2_84855, Value((num(w_84856) / 2.0))), add(h4_84857, Value(0.06)), add(a2_84855, Value((num(w_84856) * 0.04))), add(h4_84857, Value(0.18))})}), col_84858}; invoke(t201073, NM(747), SITE(126890), t201074, uint32_t(2)); }); });
return undefined;
}
// plain5 103331
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value X_85402 = c[0]; Value z_85403 = c[1]; Value base11_85404 = c[2]; Value k_85405 = c[3]; Value sd_85406 = c[4]; 
double n3_85407 = ({ double t202542 = (num(({ const Value t202540[] = {sd_85406, k_85405, Value((num(X_85402) / ((num(z_85403) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t202540, uint32_t(3)); })) * 0.7); (t202542 + (num(({ const Value t202541[] = {sd_85406, add(k_85405, Value(40.0)), Value((num(X_85402) / ((num(z_85403) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t202541, uint32_t(3)); })) * 0.3)); }); double r4_85408 = (1.06 - Jhypot(num(({ const Value t202543[] = {sd_85406, add(k_85405, Value(100.0)), Value((num(X_85402) / ((num(z_85403) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t202543, uint32_t(3)); })), 0.16));
return Value(({ double t202544 = ((num(base11_85404) - 0.8) + ((Jmin(num(z_85403), 900.0) * 0.004) * n3_85407)); (t202544 + (less(z_85403, Value(5000.0), 0) ? 0.0 : ((less(z_85403, Value(9000.0), 0) ? 90.0 : (less(z_85403, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85408) * r4_85408)) + (0.3 * n3_85407))))); }));
}
// fair 108297
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value e_87503 = c[0]; 
return ({ const Value t208361 = ({ const Value t208360[] = {e_87503}; call(G.day12_3383, undefined, t208360, uint32_t(1)); }); !truthy(t208361) ? t208361 : Value(less(get(get(e_87503, NM(501), SITE(131330)), NM(489), SITE(131331)), Value(0.15), 0)); });
}
// in 108358
Value w14480(const Call& c) { (void)c;      
return listed({listed({TX(13297), TX(13298), TX(13299), TX(13300), TX(13301)}), listed({TX(13302), TX(13303), TX(13304), TX(13305)})});
}
// marina 110053
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88057 = c[0]; Value i_88058 = c[1]; Value T6_88059 = c[2]; 
const Value t209521 = T6_88059; needObject(t209521); Value r4_88060 = get(t209521, NM(61), SITE(131982)); const Value t209522 = K2_88057; needObject(t209522); Value c2_88061 = get(t209522, NM(186), SITE(131983)); Value L5_88062 = get(t209522, NM(207), SITE(131984)); Value time_88063 = get(t209522, NM(502), SITE(131985)); Value P15_88064 = ({ const Value t209523[] = {K2_88057, i_88058, T6_88059}; call(G.float_3423, undefined, t209523, uint32_t(3)); }); Value mat5_88065 = ({ const Value t209524[] = {K2_88057}; call(G.near6_3171, undefined, t209524, uint32_t(1)); });
{ double e_88066 = 8.0;
for (; (e_88066 >= 0.0); (e_88066 = (e_88066 - 1.0))) {
{
Value x_88067 = ({ double t209527 = ((-21.0) + (e_88066 * 5.4)); add(Value(t209527), ({ const Value t209526[] = {Value(e_88066)}; call(r4_88060, undefined, t209526, uint32_t(1)); })); }); double b_88068 = (0.12 * std::sin(({ double t209528 = (num(time_88063) * 0.9); (t209528 + e_88066); }))); bool sail2_88069 = less(({ const Value t209529[] = {Value((20.0 + e_88066))}; call(r4_88060, undefined, t209529, uint32_t(1)); }), Value(0.4), 0); Value col_88070 = ({ const Value t209530[] = {(truthy(Jmod(e_88066, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t209531 = G.TRIM_3415; element(t209531, Jmod(e_88066, 5.0)); }))}; call(mat5_88065, undefined, t209530, uint32_t(1)); });
Value B_2_88071 = ({ const Value t209532[] = {K2_88057, ({ const Value t209533 = P15_88064; ({ const Value t209534[] = {Value(0.0)}; invoke(t209533, NM(477), SITE(131986), t209534, uint32_t(1)); }); }), ({ const Value t209535 = P15_88064; ({ const Value t209536[] = {Value(b_88068)}; invoke(t209535, NM(560), SITE(131987), t209536, uint32_t(1)); }); }), get(P15_88064, NM(302), SITE(131988)), get(P15_88064, NM(190), SITE(131989))}; call(G.pen5_3174, undefined, t209532, uint32_t(5)); });
(void)({ const Value t209537[] = {K2_88057, B_2_88071, x_88067, Value(6.4), col_88070, made(SHAPE(574), {Value(1.0)})}; call(G.boat2_3408, undefined, t209537, uint32_t(6)); });
if (sail2_88069) {
(void)({ const Value t209538 = B_2_88071; ({ const Value t209539[] = {listed({listed({listed({x_88067, Value(1.2)}), listed({x_88067, Value((11.0 + (3.0 * num(({ const Value t209540[] = {Value((30.0 + e_88066))}; call(r4_88060, undefined, t209540, uint32_t(1)); })))))})}), listed({listed({x_88067, Value(2.3)}), listed({Value((num(x_88067) - 2.6)), Value(2.4)})})}), ({ const Value t209541 = K2_88057; ({ const Value t209542[] = {({ const Value t209543 = K2_88057; ({ const Value t209544[] = {({ const Value t209545 = get(K2_88057, NM(207), SITE(131990)); ({ const Value t209546[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t209545, NM(193), SITE(131991), t209546, uint32_t(1)); }); }), get(K2_88057, NM(49), SITE(131992)), Value(0.3)}; invoke(t209543, NM(556), SITE(131993), t209544, uint32_t(3)); }); })}; invoke(t209541, NM(555), SITE(131994), t209542, uint32_t(1)); }); }), Value(1.0)}; invoke(t209538, NM(210), SITE(131995), t209539, uint32_t(3)); }); });
} else {
{
(void)({ const Value t209547 = B_2_88071; ({ const Value t209548[] = {listed({listed({Value((num(x_88067) - 1.4)), Value(1.2)}), listed({Value((num(x_88067) - 1.1)), Value(2.7)}), listed({add(x_88067, Value(0.8)), Value(2.7)}), listed({add(x_88067, Value(1.5)), Value(1.2)})}), ({ const Value t209549[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_88065, undefined, t209549, uint32_t(1)); })}; invoke(t209547, NM(562), SITE(131996), t209548, uint32_t(2)); }); });
(void)({ const Value t209550 = B_2_88071; ({ const Value t209551[] = {listed({listed({Value((num(x_88067) - 0.9)), Value(1.7)}), listed({Value((num(x_88067) - 0.8)), Value(2.4)}), listed({add(x_88067, Value(0.7)), Value(2.4)}), listed({add(x_88067, Value(1.0)), Value(1.7)})}), ({ const Value t209552 = K2_88057; ({ const Value t209553[] = {({ const Value t209554 = K2_88057; ({ const Value t209555[] = {({ const Value t209556 = L5_88062; ({ const Value t209557[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t209556, NM(193), SITE(131997), t209557, uint32_t(1)); }); }), G.WARM18_3411, Value((0.5 * num(get(L5_88062, NM(65), SITE(131998)))))}; invoke(t209554, NM(556), SITE(131999), t209555, uint32_t(3)); }); })}; invoke(t209552, NM(555), SITE(132000), t209553, uint32_t(1)); }); }), Value(false)}; invoke(t209550, NM(562), SITE(132001), t209551, uint32_t(3)); }); });
if (truthy(double(i32(e_88066) & i32(1.0)))) {
(void)({ const Value t209558 = B_2_88071; ({ const Value t209559[] = {listed({listed({listed({Value((num(x_88067) - 0.8)), Value(2.7)}), listed({Value((num(x_88067) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_88067) - 0.2)), Value(2.7)}), listed({Value((num(x_88067) - 2.0)), Value(6.4)})})}), ({ const Value t209560 = K2_88057; ({ const Value t209561[] = {get(K2_88057, NM(49), SITE(132002)), Value(0.7)}; invoke(t209560, NM(555), SITE(132003), t209561, uint32_t(2)); }); }), Value(0.8)}; invoke(t209558, NM(210), SITE(132004), t209559, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t209562 = P15_88064; ({ const Value t209563[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t209564[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_88065, undefined, t209564, uint32_t(1)); })}; invoke(t209562, NM(476), SITE(132005), t209563, uint32_t(5)); }); });
(void)({ const Value t209565 = P15_88064; ({ const Value t209566[] = {({ const Value t209567 = global(NM(122), SITE(132006)); ({ const Value t209568[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14581, "", 2, {}, 2))}; invoke(t209567, NM(123), SITE(132007), t209568, uint32_t(2)); }); }), ({ const Value t209569[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_88065, undefined, t209569, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_88064, NM(302), SITE(132008))))))}; invoke(t209565, NM(210), SITE(132009), t209566, uint32_t(3)); }); });
(void)({ const Value t209570 = P15_88064; ({ const Value t209571[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t209572[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_88065, undefined, t209572, uint32_t(1)); })}; invoke(t209570, NM(476), SITE(132010), t209571, uint32_t(5)); }); });
(void)({ const Value t209573 = P15_88064; ({ const Value t209574[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t209575[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88065, undefined, t209575, uint32_t(1)); })}; invoke(t209573, NM(562), SITE(132011), t209574, uint32_t(2)); }); });
(void)({ const Value t209576 = P15_88064; ({ const Value t209577[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t209578[] = {K2_88057, ({ const Value t209579[] = {Value(3.0)}; call(r4_88060, undefined, t209579, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209578, uint32_t(2)); })}; invoke(t209576, NM(476), SITE(132012), t209577, uint32_t(5)); }); });
(void)({ const Value t209580 = P15_88064; ({ const Value t209581[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t209582[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_88065, undefined, t209582, uint32_t(1)); })}; invoke(t209580, NM(476), SITE(132013), t209581, uint32_t(5)); }); });
(void)({ const Value t209583 = P15_88064; ({ const Value t209584[] = {TX(13353), Value(20.0), Value(2.92), Value(0.5), ({ const Value t209585 = K2_88057; ({ const Value t209586[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t209585, NM(555), SITE(132014), t209586, uint32_t(1)); }); })}; invoke(t209583, NM(39), SITE(132015), t209584, uint32_t(5)); }); });
(void)({ const Value t209587[] = {K2_88057, P15_88064, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_3169, NM(1655), SITE(132016)), Value(1.2)}; call(G.tube6_3176, undefined, t209587, uint32_t(5)); });
{ double e_88074 = 0.0;
for (; (e_88074 < 3.0); (e_88074 = (e_88074 + 1.0))) {
if (less(({ const Value t209589[] = {Value((50.0 + e_88074))}; call(r4_88060, undefined, t209589, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t209590 = K2_88057; ({ const Value t209591[] = {TX(1247), Value(({ double t209592 = (num(get(i_88058, NM(103), SITE(132017))) - 20.0); (t209592 + (e_88074 * 12.0)); })), get(i_88058, NM(493), SITE(132018)), made(SHAPE(2116), {({ const Value t209593 = P15_88064; ({ const Value t209594[] = {Value(1.7)}; invoke(t209593, NM(560), SITE(132019), t209594, uint32_t(1)); }); }), Value((less(({ const Value t209595[] = {Value((54.0 + e_88074))}; call(r4_88060, undefined, t209595, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13354)})}; invoke(t209590, NM(1152), SITE(132020), t209591, uint32_t(4)); }); });
}
} }
(void)({ const Value t209596[] = {K2_88057, P15_88064, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209596, uint32_t(4)); });
return undefined;
}
// mailbox 110931
Value w14659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88668 = c[0]; Value q2_88669 = c[1]; Value T6_88670 = c[2]; 
Value P15_88671 = ({ const Value t211583[] = {K2_88668, T6_88670}; call(G.small6_3422, undefined, t211583, uint32_t(2)); }); Value f3_88672 = get(T6_88670, NM(204), SITE(133252)); double k_88673 = (truthy(({ const Value t211590 = get(({ Value t211588 = get(K2_88668, NM(646), SITE(133255)); element(t211588, get(K2_88668, NM(647), SITE(133256))); }), NM(724), SITE(133257)); truthy(t211590) ? t211590 : get(({ Value t211589 = get(K2_88668, NM(646), SITE(133258)); element(t211589, get(K2_88668, NM(647), SITE(133259))); }), NM(3326), SITE(133260)); })) ? double(i32((num(({ const Value t211584 = T6_88670; ({ const Value t211585[] = {Value(1.0)}; invoke(t211584, NM(61), SITE(133253), t211585, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t211586 = T6_88670; ({ const Value t211587[] = {Value(1.0)}; invoke(t211586, NM(61), SITE(133254), t211587, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t211591 = P15_88671; ({ const Value t211592[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t211593[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_88672, undefined, t211593, uint32_t(1)); }), Value(1.8)}; invoke(t211591, NM(210), SITE(133261), t211592, uint32_t(3)); }); });
if ((k_88673 == 0.0)) {
{
Value g_88674 = ({ const Value t211594[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_88672, undefined, t211594, uint32_t(1)); });
(void)({ const Value t211595 = P15_88671; ({ const Value t211596[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_88674}; invoke(t211595, NM(562), SITE(133262), t211596, uint32_t(2)); }); });
(void)({ const Value t211597 = P15_88671; ({ const Value t211598[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_88674}; invoke(t211597, NM(747), SITE(133263), t211598, uint32_t(2)); }); });
(void)({ const Value t211599 = P15_88671; ({ const Value t211600[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t211601 = K2_88668; ({ const Value t211602[] = {G.BLACK15_3412}; invoke(t211601, NM(555), SITE(133264), t211602, uint32_t(1)); }); }), Value(false)}; invoke(t211599, NM(349), SITE(133265), t211600, uint32_t(5)); }); });
}
} else {
if ((k_88673 == 1.0)) {
{
(void)({ const Value t211603 = P15_88671; ({ const Value t211604[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t211605[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_88672, undefined, t211605, uint32_t(1)); })}; invoke(t211603, NM(349), SITE(133266), t211604, uint32_t(4)); }); });
(void)({ const Value t211606 = P15_88671; ({ const Value t211607[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t211608[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_88672, undefined, t211608, uint32_t(1)); })}; invoke(t211606, NM(562), SITE(133267), t211607, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t211609 = P15_88671; ({ const Value t211610[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t211611[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_88672, undefined, t211611, uint32_t(1)); })}; invoke(t211609, NM(747), SITE(133268), t211610, uint32_t(2)); }); });
(void)({ const Value t211612 = P15_88671; ({ const Value t211613[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t211614[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88672, undefined, t211614, uint32_t(1)); }), Value(false)}; invoke(t211612, NM(476), SITE(133269), t211613, uint32_t(6)); }); });
}
}
}
return undefined;
}
// evac 110947
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88675 = c[0]; Value q2_88676 = c[1]; Value T6_88677 = c[2]; 
Value P15_88678 = ({ const Value t211615[] = {K2_88675, T6_88677}; call(G.small6_3422, undefined, t211615, uint32_t(2)); }); const Value t211616 = K2_88675; needObject(t211616); Value c2_88679 = get(t211616, NM(186), SITE(133270));
(void)({ const Value t211617 = P15_88678; ({ const Value t211618[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t211619 = T6_88677; ({ const Value t211620[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t211619, NM(204), SITE(133271), t211620, uint32_t(1)); }); }), Value(1.7)}; invoke(t211617, NM(210), SITE(133272), t211618, uint32_t(3)); }); });
(void)({ const Value t211621 = P15_88678; ({ const Value t211622[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t211623 = T6_88677; ({ const Value t211624[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t211623, NM(204), SITE(133273), t211624, uint32_t(1)); }); })}; invoke(t211621, NM(476), SITE(133274), t211622, uint32_t(5)); }); });
(void)({ const Value t211625 = c2_88679; invoke(t211625, NM(119), SITE(133275), nullptr, uint32_t(0)); });
(void)({ const Value t211626 = c2_88679; ({ const Value t211627[] = {({ const Value t211628 = P15_88678; ({ const Value t211629[] = {Value(0.0)}; invoke(t211628, NM(477), SITE(133276), t211629, uint32_t(1)); }); }), ({ const Value t211630 = P15_88678; ({ const Value t211631[] = {Value(2.75)}; invoke(t211630, NM(560), SITE(133277), t211631, uint32_t(1)); }); }), Value((0.34 * num(get(P15_88678, NM(302), SITE(133278))))), Value(0.0), Value(G.TAU44_3409)}; invoke(t211626, NM(275), SITE(133279), t211627, uint32_t(5)); }); });
(void)({ const Value t211634 = ({ const Value t211632 = K2_88675; ({ const Value t211633[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211632, NM(555), SITE(133280), t211633, uint32_t(2)); }); }); set(c2_88679, NM(289), t211634, SITE(133281)); t211634; });
(void)({ const double t211635 = Jmax(1.0, (0.09 * num(get(P15_88678, NM(302), SITE(133282))))); set(c2_88679, NM(290), Value(t211635), SITE(133283)); t211635; });
(void)({ const Value t211636 = c2_88679; invoke(t211636, NM(291), SITE(133284), nullptr, uint32_t(0)); });
(void)({ const double t211637 = 0.9; set(c2_88679, NM(290), Value(t211637), SITE(133285)); t211637; });
(void)({ const Value t211638 = P15_88678; ({ const Value t211639[] = {TX(13422), Value(0.0), Value(2.1), Value(0.2), ({ const Value t211640 = K2_88675; ({ const Value t211641[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211640, NM(555), SITE(133286), t211641, uint32_t(2)); }); })}; invoke(t211638, NM(39), SITE(133287), t211639, uint32_t(5)); }); });
(void)({ const Value t211642 = P15_88678; ({ const Value t211643[] = {TX(13423), Value(0.0), Value(1.84), Value(0.22), ({ const Value t211644 = K2_88675; ({ const Value t211645[] = {G.WHITE17_3410, Value(0.95)}; invoke(t211644, NM(555), SITE(133288), t211645, uint32_t(2)); }); })}; invoke(t211642, NM(39), SITE(133289), t211643, uint32_t(5)); }); });
return undefined;
}
// gatorswim 110965
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88685 = c[0]; Value q2_88686 = c[1]; Value T6_88687 = c[2]; 
Value lev_88688 = ({ const Value t211658[] = {K2_88685, get(q2_88686, NM(103), SITE(133296))}; call(G.lev__3460, undefined, t211658, uint32_t(2)); }); Value z_88689 = get(q2_88686, NM(493), SITE(133297)); double m3_88690 = ({ Value t211659 = get(K2_88685, NM(116), SITE(133298)); (num(t211659) / num(add(z_88689, get(K2_88685, NM(587), SITE(133299))))); }); const Value t211664 = listOf(({ const Value t211660[] = {({ Value t211663 = get(K2_88685, NM(502), SITE(133300)); add(t211663, Value((num(({ const Value t211661 = T6_88687; ({ const Value t211662[] = {Value(2.0)}; invoke(t211661, NM(61), SITE(133301), t211662, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3453, undefined, t211660, uint32_t(3)); })); Value at19_88691 = element(t211664, 0.0); Value dir_88692 = element(t211664, 1.0); Value P15_88693 = ({ const Value t211665[] = {K2_88685, ({ const Value t211666 = K2_88685; ({ const Value t211667[] = {add(get(q2_88686, NM(103), SITE(133302)), at19_88691), z_88689}; invoke(t211666, NM(592), SITE(133303), t211667, uint32_t(2)); }); }), ({ const Value t211668 = K2_88685; ({ const Value t211669[] = {lev_88688, z_88689}; invoke(t211668, NM(593), SITE(133304), t211669, uint32_t(2)); }); }), Value(m3_88690), get(T6_88687, NM(190), SITE(133305)), dir_88692}; call(G.pen5_3174, undefined, t211665, uint32_t(6)); });
(void)({ const Value t211670 = P15_88693; ({ const Value t211671[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t211672 = T6_88687; ({ const Value t211673[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t211672, NM(204), SITE(133306), t211673, uint32_t(1)); }); })}; invoke(t211670, NM(562), SITE(133307), t211671, uint32_t(2)); }); });
(void)({ const Value t211674 = P15_88693; ({ const Value t211675[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t211676 = K2_88685; ({ const Value t211677[] = {({ const Value t211678 = K2_88685; ({ const Value t211679[] = {get(get(K2_88685, NM(207), SITE(133308)), NM(579), SITE(133309)), G.WHITE17_3410, Value(0.3)}; invoke(t211678, NM(556), SITE(133310), t211679, uint32_t(3)); }); }), Value(0.5)}; invoke(t211676, NM(555), SITE(133311), t211677, uint32_t(2)); }); }), Value(0.8)}; invoke(t211674, NM(210), SITE(133312), t211675, uint32_t(3)); }); });
return undefined;
}
// brickfort 112636
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89372 = c[0]; Value i_89373 = c[1]; Value T6_89374 = c[2]; 
Value P15_89375 = ({ const Value t213605[] = {K2_89372, T6_89374}; call(G.P04_3484, undefined, t213605, uint32_t(2)); }); const Value t213606 = T6_89374; needObject(t213606); Value mat5_89376 = get(t213606, NM(559), SITE(134443)); Value br_89377 = ({ const Value t213607[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89376, undefined, t213607, uint32_t(1)); }); Value dk_89378 = ({ const Value t213608[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89376, undefined, t213608, uint32_t(1)); }); Value g_89379 = ({ const Value t213609[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89376, undefined, t213609, uint32_t(1)); });
(void)({ const Value t213610 = P15_89375; ({ const Value t213611[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89377}; invoke(t213610, NM(562), SITE(134444), t213611, uint32_t(2)); }); });
(void)({ const Value t213612 = P15_89375; ({ const Value t213613[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89379}; invoke(t213612, NM(562), SITE(134445), t213613, uint32_t(2)); }); });
{ double e_89381 = 0.0;
for (; (e_89381 < 13.0); (e_89381 = (e_89381 + 1.0))) {
{
double x_89382 = ((-39.0) + (e_89381 * 6.5));
if ((e_89381 == 6.0)) {
continue;
}
(void)({ const Value t213615 = P15_89375; ({ const Value t213616[] = {listed({listed({Value((x_89382 - 1.9)), Value(0.4)}), listed({Value((x_89382 - 1.9)), Value(3.0)}), listed({Value(x_89382), Value(5.4), Value((x_89382 + 1.9)), Value(3.0)}), listed({Value((x_89382 + 1.9)), Value(0.4)})}), dk_89378}; invoke(t213615, NM(747), SITE(134446), t213616, uint32_t(2)); }); });
}
} }
(void)({ const Value t213617 = P15_89375; ({ const Value t213618[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t213619[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89376, undefined, t213619, uint32_t(1)); })}; invoke(t213617, NM(476), SITE(134447), t213618, uint32_t(5)); }); });
(void)({ const Value t213620 = P15_89375; ({ const Value t213621[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89378}; invoke(t213620, NM(747), SITE(134448), t213621, uint32_t(2)); }); });
(void)({ const Value t213622 = P15_89375; ({ const Value t213623[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t213624[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89376, undefined, t213624, uint32_t(1)); }), Value(false)}; invoke(t213622, NM(476), SITE(134449), t213623, uint32_t(6)); }); });
(void)({ const Value t213625 = P15_89375; ({ const Value t213626[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t213627[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89376, undefined, t213627, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89375, NM(302), SITE(134450))))))}; invoke(t213625, NM(210), SITE(134451), t213626, uint32_t(3)); }); });
(void)({ const Value t213628 = P15_89375; ({ const Value t213629[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t213630[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89376, undefined, t213630, uint32_t(1)); })}; invoke(t213628, NM(476), SITE(134452), t213629, uint32_t(5)); }); });
(void)({ const Value t213631 = P15_89375; ({ const Value t213632[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t213633[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89376, undefined, t213633, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89375, NM(302), SITE(134453))))))}; invoke(t213631, NM(210), SITE(134454), t213632, uint32_t(3)); }); });
(void)({ const Value t213634 = P15_89375; ({ const Value t213635[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t213636[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89376, undefined, t213636, uint32_t(1)); })}; invoke(t213634, NM(476), SITE(134455), t213635, uint32_t(5)); }); });
(void)({ const Value t213637 = P15_89375; ({ const Value t213638[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t213639[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89376, undefined, t213639, uint32_t(1)); }), Value(1.4)}; invoke(t213637, NM(210), SITE(134456), t213638, uint32_t(3)); }); });
double s2_89380 = (0.3 * std::sin((num(get(K2_89372, NM(502), SITE(134457))) * 2.0)));
{ double e_89383 = 0.0;
for (; (e_89383 < 5.0); (e_89383 = (e_89383 + 1.0))) {
(void)({ const Value t213641 = P15_89375; ({ const Value t213642[] = {listed({listed({Value(0.0), Value((18.8 - (e_89383 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89383 * 0.7)) + s2_89380))}), listed({Value(5.6), Value(((18.8 - (e_89383 * 0.7)) - (s2_89380 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89383 * 0.7)) - (s2_89380 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89383 * 0.7)) + s2_89380))}), listed({Value(0.0), Value((18.1 - (e_89383 * 0.7)))})}), ({ const Value t213643[] = {(truthy(double(i32(e_89383) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89376, undefined, t213643, uint32_t(1)); }), Value(false)}; invoke(t213641, NM(562), SITE(134458), t213642, uint32_t(3)); }); });
} }
(void)({ const Value t213644 = P15_89375; ({ const Value t213645[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t213646[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89376, undefined, t213646, uint32_t(1)); }), Value(false)}; invoke(t213644, NM(476), SITE(134459), t213645, uint32_t(6)); }); });
return undefined;
}
// crawler 113163
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89758 = c[0]; Value i_89759 = c[1]; Value T6_89760 = c[2]; 
const Value t214900 = T6_89760; needObject(t214900); Value mat5_89761 = get(t214900, NM(559), SITE(135103)); Value r4_89762 = get(t214900, NM(61), SITE(135104)); Value m3_89763 = get(t214900, NM(302), SITE(135105)); Value u_89764 = element(({ const Value t214901[] = {({ Value t214903 = get(K2_89758, NM(502), SITE(135106)); add(t214903, Value((num(({ const Value t214902[] = {Value(1.0)}; call(r4_89762, undefined, t214902, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3453, undefined, t214901, uint32_t(3)); }), 0.0); Value P15_89765 = ({ const Value t214904[] = {K2_89758, ({ Value t214905 = get(T6_89760, NM(477), SITE(135107)); add(t214905, Value((num(u_89764) * num(m3_89763)))); }), add(get(T6_89760, NM(8), SITE(135108)), Value(1.0)), m3_89763, get(T6_89760, NM(49), SITE(135109))}; call(G.pen5_3174, undefined, t214904, uint32_t(5)); }); Value st6_89766 = ({ const Value t214906[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_89761, undefined, t214906, uint32_t(1)); }); Value or_89767 = ({ const Value t214907[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_89761, undefined, t214907, uint32_t(1)); }); Value w_89768 = ({ const Value t214908[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89761, undefined, t214908, uint32_t(1)); });
for (Walk t214909(listed({Value((-17.0)), Value(9.0)})); t214909.next();) { Value x_89769 = t214909.now();
{
(void)({ const Value t214910 = P15_89765; ({ const Value t214911[] = {x_89769, Value(0.4), Value(9.0), Value(3.0), ({ const Value t214912[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_89761, undefined, t214912, uint32_t(1)); })}; invoke(t214910, NM(476), SITE(135110), t214911, uint32_t(5)); }); });
(void)({ const Value t214913 = P15_89765; ({ const Value t214914[] = {listed({listed({listed({add(x_89769, Value(0.6)), Value(1.9)}), listed({add(x_89769, Value(8.4)), Value(1.9)})})}), ({ const Value t214915[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89761, undefined, t214915, uint32_t(1)); }), Value(1.4)}; invoke(t214913, NM(210), SITE(135111), t214914, uint32_t(3)); }); });
}
}
(void)({ const Value t214916 = P15_89765; ({ const Value t214917[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_89766}; invoke(t214916, NM(476), SITE(135112), t214917, uint32_t(5)); }); });
(void)({ const Value t214918 = P15_89765; ({ const Value t214919[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_89766}; invoke(t214918, NM(476), SITE(135113), t214919, uint32_t(5)); }); });
if (less(m3_89763, Value(0.7), 1)) {
(void)({ const Value t214920 = P15_89765; ({ const Value t214921[] = {({ const Value t214922[] = {P15_89765, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3524, undefined, t214922, uint32_t(6)); }), ({ const Value t214923[] = {K2_89758, Value(0.2)}; call(G.dark3_3486, undefined, t214923, uint32_t(2)); }), Value(0.8)}; invoke(t214920, NM(210), SITE(135114), t214921, uint32_t(3)); }); });
}
(void)({ const Value t214924 = P15_89765; ({ const Value t214925[] = {({ Arr* t214926 = array(4); t214926->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t214926->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t214926, ({ const Value t214927 = global(NM(122), SITE(135115)); ({ const Value t214928[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14825, "", 2, {}, 2))}; invoke(t214927, NM(123), SITE(135116), t214928, uint32_t(2)); }); })); spread(t214926, ({ const Value t214929 = global(NM(122), SITE(135117)); ({ const Value t214930[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14826, "", 2, {}, 2))}; invoke(t214929, NM(123), SITE(135118), t214930, uint32_t(2)); }); })); Value{t214926}; }), st6_89766, Value(Jmax(1.1, (0.9 * num(m3_89763))))}; invoke(t214924, NM(210), SITE(135119), t214925, uint32_t(3)); }); });
(void)({ const Value t214931 = P15_89765; ({ const Value t214932[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_89766, Value(Jmax(1.1, (1.2 * num(m3_89763))))}; invoke(t214931, NM(210), SITE(135120), t214932, uint32_t(3)); }); });
(void)({ const Value t214933 = P15_89765; ({ const Value t214934[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_89767}; invoke(t214933, NM(562), SITE(135121), t214934, uint32_t(2)); }); });
(void)({ const Value t214935 = P15_89765; ({ const Value t214936[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_89768}; invoke(t214935, NM(562), SITE(135122), t214936, uint32_t(2)); }); });
(void)({ const Value t214937 = P15_89765; ({ const Value t214938[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_89768}; invoke(t214937, NM(562), SITE(135123), t214938, uint32_t(2)); }); });
for (Walk t214939(listed({Value((-2.6)), Value(11.9)})); t214939.next();) { Value x_89774 = t214939.now();
{
(void)({ const Value t214940 = P15_89765; ({ const Value t214941[] = {x_89774, Value(15.0), Value(3.9), Value(50.0), w_89768}; invoke(t214940, NM(476), SITE(135124), t214941, uint32_t(5)); }); });
(void)({ const Value t214942 = P15_89765; ({ const Value t214943[] = {listed({listed({x_89774, Value(65.0)}), listed({add(x_89774, Value(1.95)), Value(71.0)}), listed({add(x_89774, Value(3.9)), Value(65.0)})}), w_89768}; invoke(t214942, NM(562), SITE(135125), t214943, uint32_t(2)); }); });
(void)({ const Value t214944 = P15_89765; ({ const Value t214945[] = {x_89774, Value(40.0), Value(3.9), Value(1.4), ({ const Value t214946[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_89761, undefined, t214946, uint32_t(1)); }), Value(false)}; invoke(t214944, NM(476), SITE(135126), t214945, uint32_t(6)); }); });
}
}
(void)({ const Value t214947 = P15_89765; ({ const Value t214948[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t214949[] = {K2_89758, Value(0.1)}; call(G.dark3_3486, undefined, t214949, uint32_t(2)); }), Value(false)}; invoke(t214947, NM(562), SITE(135127), t214948, uint32_t(3)); }); });
(void)({ const Value t214950 = P15_89765; ({ const Value t214951[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t214952[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_89761, undefined, t214952, uint32_t(1)); }), Value(false)}; invoke(t214950, NM(562), SITE(135128), t214951, uint32_t(3)); }); });
if (less(get(get(K2_89758, NM(207), SITE(135129)), NM(65), SITE(135130)), Value(0.01), 1)) {
{
(void)({ const Value t214953[] = {K2_89758, ({ const Value t214954 = P15_89765; ({ const Value t214955[] = {Value(5.0)}; invoke(t214954, NM(477), SITE(135131), t214955, uint32_t(1)); }); }), ({ const Value t214956 = P15_89765; ({ const Value t214957[] = {Value(50.0)}; invoke(t214956, NM(560), SITE(135132), t214957, uint32_t(1)); }); }), Value((56.0 * num(m3_89763))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_89758, NM(207), SITE(135133)), NM(65), SITE(135134)))))}; call(G.glow3_3175, undefined, t214953, uint32_t(6)); });
(void)({ const Value t214958[] = {K2_89758, P15_89765, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214958, uint32_t(4)); });
}
}
return undefined;
}
// function 113172
Value w14826(const Call& c) { (void)c;     Value __89772 = c[0]; Value e_89773 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_89773)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_89773) * 8.0)))}), listed({Value((truthy(double(i32(num(e_89773)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_89773) * 8.0)))})});
}
// function 114226
Value w14939(const Call& c) { (void)c;     Value e_90331 = c[0]; 
return Value(less(get(get(e_90331, NM(501), SITE(135986)), NM(489), SITE(135987)), Value(0.3), 0));
}
// row4 114993
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value x_90399 = c[0]; Value n3_90400 = c[1]; Value t216508 = c[2]; if (t216508.undef()) t216508 = Value(G.ROOM9_3580); Value d_90401 = t216508; 
return ({ const Value t216509 = global(NM(122), SITE(136075)); ({ const Value t216510[] = {made(SHAPE(6), {add(n3_90400, Value(1.0))}), Value(function(w14988, "", 2, {x_90399, d_90401}, 2))}; invoke(t216509, NM(123), SITE(136076), t216510, uint32_t(2)); }); });
}
// ends3 115035
Value w14994(const Call& c) { (void)c;     Value q2_90427 = c[0]; 
return (less(get(q2_90427, NM(271), SITE(136094)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90427, NM(271), SITE(136093)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// roomAt 115036
Value w14995(const Call& c) { (void)c;     Value q2_90428 = c[0]; Value s2_90429 = c[1]; 
{ double i_90430 = 0.0;
for (; ({ double t216538 = i_90430; less(Value(t216538), get(q2_90428, NM(1711), SITE(136095)), 0); }); (i_90430 = (i_90430 + 1.0))) {
if ((less(s2_90429, ({ Value t216539 = get(q2_90428, NM(1710), SITE(136096)); element(t216539, i_90430); }), 3) && less(s2_90429, ({ Value t216540 = get(q2_90428, NM(1710), SITE(136097)); element(t216540, (i_90430 + 1.0)); }), 0))) {
return Value(i_90430);
}
} }
return (less(s2_90429, element(get(q2_90428, NM(1710), SITE(136099)), 0.0), 0) ? Value((-1.0)) : get(q2_90428, NM(1711), SITE(136098)));
}
// round 115480
Value w15040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90595 = c[0]; Value y_90596 = c[1]; Value w_90597 = c[2]; Value h4_90598 = c[3]; Value t216836 = c[4]; if (t216836.undef()) t216836 = Value(0.3); Value a2_90599 = t216836; 
const Value t216837 = self; needObject(t216837); Value c2_90600 = get(t216837, NM(186), SITE(136326)); Value g_90601 = ({ const Value t216838 = c2_90600; ({ const Value t216839[] = {x_90595, Value(0.0), add(x_90595, w_90597), Value(0.0)}; invoke(t216838, NM(301), SITE(136327), t216839, uint32_t(4)); }); });
(void)({ const Value t216840 = g_90601; ({ const Value t216841[] = {Value(0.0), ({ const Value t216842[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_90599}; call(G.css3_3622, undefined, t216842, uint32_t(2)); })}; invoke(t216840, NM(45), SITE(136328), t216841, uint32_t(2)); }); });
(void)({ const Value t216843 = g_90601; ({ const Value t216844[] = {Value(0.3), ({ const Value t216845[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(126), SITE(136329)))))))}; call(G.css3_3622, undefined, t216845, uint32_t(2)); })}; invoke(t216843, NM(45), SITE(136330), t216844, uint32_t(2)); }); });
(void)({ const Value t216846 = g_90601; ({ const Value t216847[] = {Value(0.62), ({ const Value t216848[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90599) * 0.15))}; call(G.css3_3622, undefined, t216848, uint32_t(2)); })}; invoke(t216846, NM(45), SITE(136331), t216847, uint32_t(2)); }); });
(void)({ const Value t216849 = g_90601; ({ const Value t216850[] = {Value(1.0), ({ const Value t216851[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90599) * 1.25))}; call(G.css3_3622, undefined, t216851, uint32_t(2)); })}; invoke(t216849, NM(45), SITE(136332), t216850, uint32_t(2)); }); });
(void)({ const Value t216852 = g_90601; set(c2_90600, NM(27), t216852, SITE(136333)); t216852; });
(void)({ const Value t216853 = c2_90600; ({ const Value t216854[] = {x_90595, y_90596, w_90597, h4_90598}; invoke(t216853, NM(46), SITE(136334), t216854, uint32_t(4)); }); });
return undefined;
}
// sail 115659
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90696 = c[0]; Value w_90697 = c[1]; Value h4_90698 = c[2]; Value sd_90699 = c[3]; 
double s2_90700 = (truthy(double(i32(num(sd_90699)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_90703 = Value(array()); double n3_90704 = 14.0;
{ double i_90708 = 0.0;
for (; (i_90708 <= n3_90704); (i_90708 = (i_90708 + 1.0))) {
(void)({ const Value t216997 = l_90703; ({ const Value t216998[] = {listed({Value((s2_90700 * f15058((i_90708 / n3_90704), w_90697))), Value(((num(h4_90698) * i_90708) / n3_90704))})}; invoke(t216997, NM(2), SITE(136399), t216998, uint32_t(1)); }); });
} }
{ double i_90709 = n3_90704;
for (; (i_90709 >= 0.0); (i_90709 = (i_90709 - 1.0))) {
(void)({ const Value t217000 = l_90703; ({ const Value t217001[] = {listed({Value((s2_90700 * f15059((i_90709 / n3_90704), w_90697))), Value(((num(h4_90698) * i_90709) / n3_90704))})}; invoke(t217000, NM(2), SITE(136400), t217001, uint32_t(1)); }); });
} }
(void)({ const Value t217002 = B14_90696; ({ const Value t217003[] = {l_90703, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t217002, NM(562), SITE(136401), t217003, uint32_t(2)); }); });
Value c2_90705 = get(B14_90696, NM(186), SITE(136402));
(void)({ const Value t217004 = c2_90705; invoke(t217004, NM(35), SITE(136403), nullptr, uint32_t(0)); });
(void)({ const Value t217005 = B14_90696; ({ const Value t217006[] = {l_90703}; invoke(t217005, NM(314), SITE(136404), t217006, uint32_t(1)); }); });
(void)({ const Value t217007 = c2_90705; invoke(t217007, NM(277), SITE(136405), nullptr, uint32_t(0)); });
(void)({ const Value t217008 = c2_90705; invoke(t217008, NM(121), SITE(136406), nullptr, uint32_t(0)); });
(void)({ const Value t217009 = B14_90696; ({ const Value t217010[] = {Value(((-num(w_90697)) / 2.0)), Value((num(w_90697) / 2.0)), Value(3.0), Value((num(h4_90698) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_90699, Value(0.56), (truthy(Jmod(num(sd_90699), 3.0)) ? G.WARM21_3624 : G.TEAL_3627)}; invoke(t217009, NM(1730), SITE(136407), t217010, uint32_t(11)); }); });
{ double y_90710 = (-num(w_90697));
for (; ({ double t217013 = y_90710; less(Value(t217013), add(h4_90698, w_90697), 0); }); (void)(y_90710 = ({ double t217011 = y_90710; (t217011 + (num(w_90697) * 0.62)); }))) {
{
(void)({ const Value t217014 = B14_90696; ({ const Value t217015[] = {listed({listed({Value(((-num(w_90697)) / 2.0)), Value(y_90710)}), listed({Value((num(w_90697) / 2.0)), Value(({ double t217016 = y_90710; (t217016 + (num(w_90697) * 0.8)); }))})}), element(G.STONE3_3631, 2.0), Value(0.8), Value(0.9)}; invoke(t217014, NM(49), SITE(136408), t217015, uint32_t(4)); }); });
(void)({ const Value t217017 = B14_90696; ({ const Value t217018[] = {listed({listed({Value((num(w_90697) / 2.0)), Value(y_90710)}), listed({Value(((-num(w_90697)) / 2.0)), Value(({ double t217019 = y_90710; (t217019 + (num(w_90697) * 0.8)); }))})}), element(G.STONE3_3631, 2.0), Value(0.8), Value(0.9)}; invoke(t217017, NM(49), SITE(136409), t217018, uint32_t(4)); }); });
}
} }
(void)({ const Value t217020 = c2_90705; invoke(t217020, NM(40), SITE(136410), nullptr, uint32_t(0)); });
(void)({ const Value t217021 = B14_90696; ({ const Value t217022[] = {({ const Value t217023 = l_90703; ({ const Value t217024[] = {Value(0.0), Value((n3_90704 + 1.0))}; invoke(t217023, NM(74), SITE(136411), t217024, uint32_t(2)); }); }), element(G.STONE3_3631, 2.0), Value(1.1)}; invoke(t217021, NM(49), SITE(136412), t217022, uint32_t(3)); }); });
(void)({ const Value t217025 = B14_90696; ({ const Value t217026[] = {({ const Value t217027 = l_90703; ({ const Value t217028[] = {Value((n3_90704 + 1.0))}; invoke(t217027, NM(74), SITE(136413), t217028, uint32_t(1)); }); }), element(G.STONE3_3631, 2.0), Value(1.1)}; invoke(t217025, NM(49), SITE(136414), t217026, uint32_t(3)); }); });
return undefined;
}
// R6 115660
double f15059(double u_90707, Value w_90697) { 
return ({ double t217030 = (num(w_90697) / 2.0); (t217030 - ((num(w_90697) * 0.34) * Jpow(u_90707, 1.3))); });
}
// easel 116235
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91087 = c[0]; 
(void)({ const Value t217852 = B14_91087; ({ const Value t217853[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3664, Value(0.05)}; invoke(t217852, NM(49), SITE(136737), t217853, uint32_t(3)); }); });
(void)({ const Value t217854 = B14_91087; ({ const Value t217855[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE19_3644, Value(0.4)}; invoke(t217854, NM(476), SITE(136738), t217855, uint32_t(6)); }); });
(void)({ const Value t217856 = B14_91087; ({ const Value t217857[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t217856, NM(476), SITE(136739), t217857, uint32_t(6)); }); });
(void)({ const Value t217858 = B14_91087; ({ const Value t217859[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t217858, NM(476), SITE(136740), t217859, uint32_t(6)); }); });
(void)({ const Value t217860 = B14_91087; ({ const Value t217861[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t217860, NM(349), SITE(136741), t217861, uint32_t(4)); }); });
return undefined;
}
// basket 116470
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91224 = c[0]; 
(void)({ const Value t218200 = E2_91224; ({ const Value t218201[] = {TX(13609), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t218200, NM(716), SITE(136976), t218201, uint32_t(5)); }); });
if (less(get(E2_91224, NM(1132), SITE(136977)), Value(0.25), 0)) {
return undefined;
}
double T6_91225 = 7.0; double u_91226 = Jmod(num(({ Value t218204 = get(E2_91224, NM(174), SITE(136978)); add(t218204, Value((3.0 * num(({ const Value t218202 = E2_91224; ({ const Value t218203[] = {Value(4.0)}; invoke(t218202, NM(61), SITE(136979), t218203, uint32_t(1)); }); }))))); })), T6_91225);
Value fly3_91227 = ({ const Value t218205[] = {Value(((u_91226 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t218205, uint32_t(1)); }); double up6_91228 = (((u_91226 > 2.0) && (u_91226 < 5.2)) ? ({ double t218206 = ((((G.G10_3643 / 2.0) * 3.2) * 3.2) * num(fly3_91227)); (t218206 * (1.0 - num(fly3_91227))); }) : 0.0); Value x_91229 = ((u_91226 < 2.0) ? ({ const Value t218207[] = {Value((-3.0)), Value(1.6), Value((u_91226 / 2.0))}; call(G.mix3_265, undefined, t218207, uint32_t(3)); }) : ((u_91226 < 5.2) ? ({ const Value t218208[] = {Value(1.6), Value(3.4), fly3_91227}; call(G.mix3_265, undefined, t218208, uint32_t(3)); }) : ({ const Value t218209[] = {Value(3.4), Value(1.4), Value(((u_91226 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t218209, uint32_t(3)); })));
(void)({ const Value t218210 = E2_91224; ({ const Value t218211[] = {Value(1.0), x_91229, made(SHAPE(2161), {(truthy(up6_91228) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91228)), (truthy(up6_91228) ? ({ 0.0; undefined; }) : Value((num(get(E2_91224, NM(174), SITE(136980))) * 7.0))), Value(((u_91226 > 5.2) ? (-1.0) : 1.0)), TX(13610), TX(12506), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91228)})}; invoke(t218210, NM(425), SITE(136981), t218211, uint32_t(3)); }); });
bool held6_91230 = (u_91226 < 3.6); Value bu_91231 = ({ const Value t218212[] = {Value(((u_91226 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t218212, uint32_t(1)); });
if (held6_91230) {
(void)({ const Value t218213[] = {E2_91224, add(x_91229, Value(0.2)), Value((truthy(up6_91228) ? (up6_91228 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91224, NM(174), SITE(136982))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3669, undefined, t218213, uint32_t(5)); });
} else {
(void)({ const Value t218214[] = {E2_91224, Value((3.9 + (0.2 * num(bu_91231)))), Value((6.2 - ((6.0 * num(bu_91231)) * num(bu_91231)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3669, undefined, t218214, uint32_t(5)); });
}
(void)({ const Value t218215 = E2_91224; ({ const Value t218216[] = {Value(2.0), Value((-1.2)), made(SHAPE(2162), {TX(1209), Value(1.0), TX(13611), TX(12930), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218215, NM(425), SITE(136983), t218216, uint32_t(3)); }); });
return undefined;
}
// function 117055
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value k_91363 = c[0]; 
return element(G.BEASTS_1948, k_91363);
}
// r4 117087
Value f15206(double i_91369, Value sd_91364) { Globals& G = *now_; 
return ({ const Value t218459[] = {sd_91364, Value(80.0), Value(i_91369)}; call(G.hash_268, undefined, t218459, uint32_t(3)); });
}
// bright2 120013
Value w15338(const Call& c) { (void)c;     Value L5_91923 = c[0]; Value k_91924 = c[1]; 
return (less(get(L5_91923, NM(65), SITE(138010)), k_91924, 3) ? L5_91923 : ({ const Value t219856 = global(NM(50), SITE(138008)); ({ const Value t219857[] = {L5_91923, made(SHAPE(2189), {made(SHAPE(2190), {k_91924})})}; invoke(t219856, NM(1608), SITE(138009), t219857, uint32_t(2)); }); }));
}
// vine 120037
Value w15342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91944 = c[0]; Value P15_91945 = c[1]; Value x_91946 = c[2]; Value y_91947 = c[3]; Value l_91948 = c[4]; Value sd_91949 = c[5]; Value mat5_91950 = c[6]; 
const Value t219895 = K2_91944; needObject(t219895); Value c2_91951 = get(t219895, NM(186), SITE(138026));
(void)({ const Value t219898 = ({ const Value t219896[] = {({ Value t219897 = G.LEAF4_3801; element(t219897, Jmod(num(sd_91949), 3.0)); })}; call(mat5_91950, undefined, t219896, uint32_t(1)); }); set(c2_91951, NM(27), t219898, SITE(138027)); t219898; });
(void)({ const Value t219899 = c2_91951; invoke(t219899, NM(119), SITE(138028), nullptr, uint32_t(0)); });
{ double e_91952 = 0.0;
for (; ({ double t219901 = e_91952; (t219901 < (num(l_91948) / 0.24)); }); (e_91952 = (e_91952 + 1.0))) {
{
Value u_91953 = add(x_91946, Value((0.12 * std::sin(num(add(Value((e_91952 * 1.3)), sd_91949)))))); double v_91954 = (num(y_91947) - (e_91952 * 0.24)); double r4_91955 = (0.15 - (0.02 * double(i32(e_91952) & i32(1.0))));
(void)({ const Value t219902 = c2_91951; ({ const Value t219903[] = {({ Value t219906 = ({ const Value t219904 = P15_91945; ({ const Value t219905[] = {u_91953}; invoke(t219904, NM(477), SITE(138029), t219905, uint32_t(1)); }); }); add(t219906, Value((r4_91955 * num(get(P15_91945, NM(302), SITE(138030)))))); }), ({ const Value t219907 = P15_91945; ({ const Value t219908[] = {Value(v_91954)}; invoke(t219907, NM(560), SITE(138031), t219908, uint32_t(1)); }); })}; invoke(t219902, NM(326), SITE(138032), t219903, uint32_t(2)); }); });
(void)({ const Value t219909 = c2_91951; ({ const Value t219910[] = {({ const Value t219911 = P15_91945; ({ const Value t219912[] = {u_91953}; invoke(t219911, NM(477), SITE(138033), t219912, uint32_t(1)); }); }), ({ const Value t219913 = P15_91945; ({ const Value t219914[] = {Value(v_91954)}; invoke(t219913, NM(560), SITE(138034), t219914, uint32_t(1)); }); }), Value((r4_91955 * num(get(P15_91945, NM(302), SITE(138035))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t219909, NM(275), SITE(138036), t219910, uint32_t(5)); }); });
}
} }
(void)({ const Value t219915 = c2_91951; invoke(t219915, NM(204), SITE(138037), nullptr, uint32_t(0)); });
return undefined;
}
// relay 121049
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92345 = c[0]; Value i_92346 = c[1]; Value T6_92347 = c[2]; 
Value P15_92348 = ({ const Value t221069[] = {K2_92345, i_92346, T6_92347}; call(G.begin2_3838, undefined, t221069, uint32_t(3)); }); Value mat5_92349 = ({ const Value t221070[] = {K2_92345, T6_92347}; call(G.matOf_3855, undefined, t221070, uint32_t(2)); });
(void)({ const Value t221071 = P15_92348; ({ const Value t221072[] = {f3724(P15_92348, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t221071, NM(210), SITE(138699), t221072, uint32_t(3)); }); });
for (Walk t221073(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t221073.next();) { const Value t221074 = listOf(t221073.now()); Value y_92350 = element(t221074, 0.0); Value a2_92351 = element(t221074, 1.0); Value R6_92352 = element(t221074, 2.0);
(void)({ double t221076 = (less(a2_92351, Value(1.0), 0) ? 2.0 : (-2.0)); f3722(K2_92345, P15_92348, t221076, y_92350, R6_92352, a2_92351, ({ const Value t221075[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92349, undefined, t221075, uint32_t(1)); }), undefined); });
}
(void)({ const Value t221077[] = {K2_92345, P15_92348, Value(0.0), Value(53.0)}; call(G.blinker_3856, undefined, t221077, uint32_t(4)); });
(void)({ const Value t221078 = P15_92348; ({ const Value t221079[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t221080[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92349, undefined, t221080, uint32_t(1)); })}; invoke(t221078, NM(476), SITE(138700), t221079, uint32_t(5)); }); });
(void)({ const Value t221081 = P15_92348; ({ const Value t221082[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t221083[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92349, undefined, t221083, uint32_t(1)); })}; invoke(t221081, NM(476), SITE(138701), t221082, uint32_t(5)); }); });
return undefined;
}
// dish 121262
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92506 = c[0]; Value q2_92507 = c[1]; Value T6_92508 = c[2]; 
Value P15_92509 = ({ const Value t221453[] = {K2_92506, T6_92508}; call(G.small8_3839, undefined, t221453, uint32_t(2)); }); Value mat5_92510 = get(T6_92508, NM(204), SITE(138951));
(void)({ const Value t221454 = T6_92508; ({ const Value t221455[] = {get(T6_92508, NM(7), SITE(138952)), get(T6_92508, NM(8), SITE(138953)), Value(2.4)}; invoke(t221454, NM(239), SITE(138954), t221455, uint32_t(3)); }); });
(void)({ double t221460 = (0.5 + (0.5 * num(({ const Value t221456 = q2_92507; ({ const Value t221457[] = {Value(1.0)}; invoke(t221456, NM(61), SITE(138955), t221457, uint32_t(1)); }); })))); Value t221461 = ({ const Value t221458[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92510, undefined, t221458, uint32_t(1)); }); f3722(K2_92506, P15_92509, 0.0, Value(3.6), Value(2.5), Value(t221460), t221461, ({ const Value t221459[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92510, undefined, t221459, uint32_t(1)); })); });
(void)({ const Value t221462 = P15_92509; ({ const Value t221463[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t221464[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92510, undefined, t221464, uint32_t(1)); })}; invoke(t221462, NM(476), SITE(138956), t221463, uint32_t(5)); }); });
(void)({ const Value t221465[] = {K2_92506, P15_92509, Value((-2.6)), Value(1.4), G.MINT2_3834, Value(((Jmod(num(({ Value t221466 = get(K2_92506, NM(502), SITE(138957)); add(t221466, get(q2_92507, NM(495), SITE(138958))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3857, undefined, t221465, uint32_t(6)); });
return undefined;
}
// nanohana 121755
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value d_92663 = c[0]; 
return ({ const Value t221749[] = {d_92663, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3896, undefined, t221749, uint32_t(5)); });
}
// r4 122752
Value f15570(double e_93214, double k_93215, double n3_93216) { Globals& G = *now_; 
return ({ const Value t222723[] = {Value((777.0 + n3_93216)), Value(e_93214), Value(k_93215)}; call(G.hash_268, undefined, t222723, uint32_t(3)); });
}
// f3 128453
Value f15953(Value F6_95441, Value X_95442, Value q3_95443) { Globals& G = *now_; 
return ({ Value t228471 = element(F6_95441, get(q3_95443, NM(495), SITE(142634))); add(t228471, Value(({ Value t228470 = get(q3_95443, NM(125), SITE(142635)); (num(t228470) * num(({ Value t228469 = element(X_95442, get(q3_95443, NM(495), SITE(142636))); add(t228469, Value(({ double t228468 = ({ Value t228467 = get(q3_95443, NM(125), SITE(142637)); (num(t228467) * ({ Value t228466 = element(X_95442, add(get(q3_95443, NM(495), SITE(142638)), Value(1.0))); (num(t228466) - num(element(X_95442, get(q3_95443, NM(495), SITE(142639))))); })); }); (t228468 / (2.0 * G.STEP9_4130)); }))); }))); }))); });
}
// function 128620
Value w15977(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95557 = c[0]; 
(void)({ const Value t228622 = ({ const Value t228621[] = {get(self, NM(4), SITE(142758))}; call(G.heavenOf_2335, undefined, t228621, uint32_t(1)); }); ({ const Value t228623[] = {K2_95557}; invoke(t228622, NM(1285), SITE(142759), t228623, uint32_t(1)); }); });
return Value(1.0);
}
// function 128678
Value w15991(const Call& c) { (void)c;   const Value oy2_95631 = c.fn->held_()[0]; const Value k22_95633 = c.fn->held_()[1]; const Value m4_95629 = c.fn->held_()[2];  Value Y_95642 = c[0]; 
return Value(((num(oy2_95631) - (num(Y_95642) / num(k22_95633))) / num(m4_95629)));
}
// ring4 130736
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96016 = c[0]; Value L5_96017 = c[1]; Value s0_96018 = c[2]; Value s1_96019 = c[3]; Value o0_96020 = c[4]; Value o1_96021 = c[5]; Value y02_96022 = c[6]; Value y12_96023 = c[7]; Value c2_96024 = c[8]; 
const Value t229269 = T6_96016; needObject(t229269); Value a2_96025 = get(t229269, NM(60), SITE(143289));
(void)({ const Value t229270 = L5_96017; ({ const Value t229271[] = {({ const Value t229272[] = {s0_96018, o0_96020, y02_96022}; call(a2_96025, undefined, t229272, uint32_t(3)); }), ({ const Value t229273[] = {s0_96018, o1_96021, y02_96022}; call(a2_96025, undefined, t229273, uint32_t(3)); }), ({ const Value t229274[] = {s0_96018, o1_96021, y12_96023}; call(a2_96025, undefined, t229274, uint32_t(3)); }), ({ const Value t229275[] = {s0_96018, o0_96020, y12_96023}; call(a2_96025, undefined, t229275, uint32_t(3)); }), ({ const Value t229276[] = {c2_96024, Value(0.86)}; call(G.dim6_4271, undefined, t229276, uint32_t(2)); }), Value(3.0)}; invoke(t229270, NM(1749), SITE(143290), t229271, uint32_t(6)); }); });
(void)({ const Value t229277 = L5_96017; ({ const Value t229278[] = {({ const Value t229279[] = {s1_96019, o0_96020, y02_96022}; call(a2_96025, undefined, t229279, uint32_t(3)); }), ({ const Value t229280[] = {s0_96018, o0_96020, y02_96022}; call(a2_96025, undefined, t229280, uint32_t(3)); }), ({ const Value t229281[] = {s0_96018, o0_96020, y12_96023}; call(a2_96025, undefined, t229281, uint32_t(3)); }), ({ const Value t229282[] = {s1_96019, o0_96020, y12_96023}; call(a2_96025, undefined, t229282, uint32_t(3)); }), ({ const Value t229283[] = {c2_96024, Value(0.76)}; call(G.dim6_4271, undefined, t229283, uint32_t(2)); }), Value(3.0)}; invoke(t229277, NM(1749), SITE(143291), t229278, uint32_t(6)); }); });
(void)({ const Value t229284 = L5_96017; ({ const Value t229285[] = {({ const Value t229286[] = {s1_96019, o1_96021, y02_96022}; call(a2_96025, undefined, t229286, uint32_t(3)); }), ({ const Value t229287[] = {s1_96019, o0_96020, y02_96022}; call(a2_96025, undefined, t229287, uint32_t(3)); }), ({ const Value t229288[] = {s1_96019, o0_96020, y12_96023}; call(a2_96025, undefined, t229288, uint32_t(3)); }), ({ const Value t229289[] = {s1_96019, o1_96021, y12_96023}; call(a2_96025, undefined, t229289, uint32_t(3)); }), ({ const Value t229290[] = {c2_96024, Value(0.7)}; call(G.dim6_4271, undefined, t229290, uint32_t(2)); }), Value(3.0)}; invoke(t229284, NM(1749), SITE(143292), t229285, uint32_t(6)); }); });
(void)({ const Value t229291 = L5_96017; ({ const Value t229292[] = {({ const Value t229293[] = {s0_96018, o1_96021, y02_96022}; call(a2_96025, undefined, t229293, uint32_t(3)); }), ({ const Value t229294[] = {s1_96019, o1_96021, y02_96022}; call(a2_96025, undefined, t229294, uint32_t(3)); }), ({ const Value t229295[] = {s1_96019, o1_96021, y12_96023}; call(a2_96025, undefined, t229295, uint32_t(3)); }), ({ const Value t229296[] = {s0_96018, o1_96021, y12_96023}; call(a2_96025, undefined, t229296, uint32_t(3)); }), ({ const Value t229297[] = {c2_96024, Value(0.92)}; call(G.dim6_4271, undefined, t229297, uint32_t(2)); }), Value(3.0)}; invoke(t229291, NM(1749), SITE(143293), t229292, uint32_t(6)); }); });
return undefined;
}
// sheet 133293
Value w16291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97348 = c[0]; Value d_97349 = c[1]; Value w_97350 = c[2]; Value deep4_97351 = c[3]; Value c2_97352 = c[4]; Value t231427 = c[5]; if (t231427.undef()) t231427 = Value(2.3); Value y_97353 = t231427; 
(void)({ const Value t231428 = self; ({ const Value t231429[] = {add(X_97348, Value((num(w_97350) / 2.0))), d_97349}; invoke(t231428, NM(81), SITE(144437), t231429, uint32_t(2)); }); });
Value h4_97354 = listed({y_97353, add(y_97353, Value((0.25 * num(({ const Value t231430 = self; invoke(t231430, NM(61), SITE(144438), nullptr, uint32_t(0)); }))))), add(y_97353, Value(0.5)), add(y_97353, Value(0.35))}); Value bam_97355 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t231431 = self; ({ const Value t231432[] = {X_97348, d_97349, Value(0.0), element(h4_97354, 0.0), Value(0.07), bam_97355}; invoke(t231431, NM(725), SITE(144439), t231432, uint32_t(6)); }); });
(void)({ const Value t231433 = self; ({ const Value t231434[] = {add(X_97348, w_97350), d_97349, Value(0.0), element(h4_97354, 1.0), Value(0.07), bam_97355}; invoke(t231433, NM(725), SITE(144440), t231434, uint32_t(6)); }); });
(void)({ const Value t231435 = self; ({ const Value t231436[] = {X_97348, add(d_97349, deep4_97351), Value(0.0), element(h4_97354, 3.0), Value(0.07), bam_97355}; invoke(t231435, NM(725), SITE(144441), t231436, uint32_t(6)); }); });
(void)({ const Value t231437 = self; ({ const Value t231438[] = {add(X_97348, w_97350), add(d_97349, deep4_97351), Value(0.0), element(h4_97354, 2.0), Value(0.07), bam_97355}; invoke(t231437, NM(725), SITE(144442), t231438, uint32_t(6)); }); });
double m3_97356 = (({ Value t231439 = element(h4_97354, 0.0); Jmin(num(t231439), num(element(h4_97354, 1.0))); }) - 0.22);
(void)({ const Value t231440 = self; ({ const Value t231441[] = {listed({listed({Value((num(X_97348) - 0.15)), element(h4_97354, 0.0), Value((num(d_97349) - 0.1))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value(m3_97356), Value((num(d_97349) - 0.15))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value((m3_97356 + 0.3)), add(d_97349, deep4_97351)}), listed({Value((num(X_97348) - 0.15)), element(h4_97354, 3.0), add(d_97349, deep4_97351)})}), c2_97352, Value(3.0), Value(1.0)}; invoke(t231440, NM(169), SITE(144443), t231441, uint32_t(4)); }); });
(void)({ const Value t231442 = self; ({ const Value t231443[] = {listed({listed({add(X_97348, Value((num(w_97350) / 2.0))), Value(m3_97356), Value((num(d_97349) - 0.15))}), listed({add(add(X_97348, w_97350), Value(0.15)), element(h4_97354, 1.0), Value((num(d_97349) - 0.1))}), listed({add(add(X_97348, w_97350), Value(0.15)), element(h4_97354, 2.0), add(d_97349, deep4_97351)}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value((m3_97356 + 0.3)), add(d_97349, deep4_97351)})}), ({ const Value t231444[] = {c2_97352, Value(0.92)}; call(G.dim10_4378, undefined, t231444, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231442, NM(169), SITE(144444), t231443, uint32_t(4)); }); });
(void)({ const Value t231445 = self; ({ const Value t231446[] = {listed({listed({Value((num(X_97348) - 0.15)), Value((num(element(h4_97354, 0.0)) - 0.22)), Value((num(d_97349) - 0.1))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value((m3_97356 - 0.16)), Value((num(d_97349) - 0.15))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value(m3_97356), Value((num(d_97349) - 0.15))}), listed({Value((num(X_97348) - 0.15)), element(h4_97354, 0.0), Value((num(d_97349) - 0.1))})}), ({ const Value t231447[] = {c2_97352, Value(0.8)}; call(G.dim10_4378, undefined, t231447, uint32_t(2)); })}; invoke(t231445, NM(169), SITE(144445), t231446, uint32_t(2)); }); });
(void)({ const Value t231448 = self; ({ const Value t231449[] = {listed({listed({add(X_97348, Value((num(w_97350) / 2.0))), Value((m3_97356 - 0.16)), Value((num(d_97349) - 0.15))}), listed({add(add(X_97348, w_97350), Value(0.15)), Value((num(element(h4_97354, 1.0)) - 0.2)), Value((num(d_97349) - 0.1))}), listed({add(add(X_97348, w_97350), Value(0.15)), element(h4_97354, 1.0), Value((num(d_97349) - 0.1))}), listed({add(X_97348, Value((num(w_97350) / 2.0))), Value(m3_97356), Value((num(d_97349) - 0.15))})}), ({ const Value t231450[] = {c2_97352, Value(0.76)}; call(G.dim10_4378, undefined, t231450, uint32_t(2)); })}; invoke(t231448, NM(169), SITE(144446), t231449, uint32_t(2)); }); });
return undefined;
}
// siteOf 134802
Value w16388(const Call& c) { Globals& G = *now_; (void)c;     Value w_97919 = c[0]; 
return (truthy(({ Value t233159; t233159 = ({ const Value t233161 = ({ const Value t233160 = w_97919; if (t233160.none()) goto L233158; get(t233160, NM(1902), SITE(145296)); }); if (t233161.none()) goto L233158; get(t233161, NM(717), SITE(145297)); }); L233158: t233159; })) ? get(w_97919, NM(1902), SITE(145291)) : ({ const Value t233157 = ({ const Value t233156 = ({ Value t233150 = G.SITES_4393; element(t233150, ({ Value t233148; t233148 = ({ const Value t233149 = w_97919; if (t233149.none()) goto L233147; get(t233149, NM(1902), SITE(145292)); }); L233147: t233148; })); }); truthy(t233156) ? t233156 : ({ Value t233155 = G.SITES_4393; element(t233155, ({ Value t233154 = G.LANDS3_4394; element(t233154, ({ Value t233152; t233152 = get(({ const Value t233153 = w_97919; if (t233153.none()) goto L233151; get(t233153, NM(104), SITE(145293)); }), NM(80), SITE(145294)); L233151: t233152; })); })); }); }); truthy(t233157) ? t233157 : get(G.SITES_4393, NM(715), SITE(145295)); }));
}
// coat2 134837
Value w16393(const Call& c) { Globals& G = *now_; (void)c;     Value w_97927 = c[0]; Value a2_97928 = c[1]; Value b_97929 = c[2]; 
if (truthy(get(w_97927, NM(482), SITE(145307)))) {
{
Value t2_97936 = ({ const Value t233189 = get(({ const Value t233188[] = {w_97927}; call(G.siteOf_4402, undefined, t233188, uint32_t(1)); }), NM(168), SITE(145308)); truthy(t233189) ? t233189 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233190 = array(2); spread(t233190, t2_97936); t233190->push(Value(250.0)); const Value t233190r = call(G.four2_4411, undefined, t233190->a, uint32_t(t233190->n)); keep(t233190); t233190r; }), ({ Arr* t233191 = array(2); spread(t233191, t2_97936); t233191->push(Value(100.0)); const Value t233191r = call(G.four2_4411, undefined, t233191->a, uint32_t(t233191->n)); keep(t233191); t233191r; }), ({ const Value t233192[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4411, undefined, t233192, uint32_t(4)); })});
}
}
Value A3_97930 = ({ const Value t233193[] = {w_97927}; call(G.ageOf_1840, undefined, t233193, uint32_t(1)); }); double m3_97931 = (num(add(a2_97928, b_97929)) / 2.0); Value k_97932 = ({ const Value t233194 = A3_97930; ({ const Value t233195[] = {Value(m3_97931)}; invoke(t233194, NM(256), SITE(145309), t233195, uint32_t(1)); }); }); Value t_97933 = (less(get(({ const Value t233198 = w_97927; ({ const Value t233199[] = {Value(m3_97931)}; invoke(t233198, NM(497), SITE(145311), t233199, uint32_t(1)); }); }), NM(763), SITE(145312)), Value(0.5), 1) ? ({ const Value t233196 = A3_97930; ({ const Value t233197[] = {Value(m3_97931), Value((-1.0))}; invoke(t233196, NM(256), SITE(145310), t233197, uint32_t(2)); }); }) : k_97932); Value s2_97934 = ({ const Value t233202 = ({ const Value t233200 = A3_97930; ({ const Value t233201[] = {a2_97928, b_97929}; invoke(t233200, NM(1409), SITE(145313), t233201, uint32_t(2)); }); }); ({ const Value t233203[] = {Value(function(w16394, "", 1, {}, 2))}; invoke(t233202, NM(208), SITE(145314), t233203, uint32_t(1)); }); }); Value f3_97935 = (truthy(s2_97934) ? get(s2_97934, NM(116), SITE(145315)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233204 = array(2); spread(t233204, get(k_97932, NM(168), SITE(145316))); t233204->push(Value((250.0 * num(get(k_97932, NM(193), SITE(145317)))))); const Value t233204r = call(G.four2_4411, undefined, t233204->a, uint32_t(t233204->n)); keep(t233204); t233204r; }), ({ Arr* t233205 = array(2); spread(t233205, get(t_97933, NM(168), SITE(145318))); t233205->push(Value((160.0 * num(get(k_97932, NM(150), SITE(145319)))))); const Value t233205r = call(G.four2_4411, undefined, t233205->a, uint32_t(t233205->n)); keep(t233205); t233205r; }), ({ const Value t233206[] = {Value((128.0 * num(element(f3_97935, 0.0)))), Value((128.0 * num(element(f3_97935, 1.0)))), Value((128.0 * num(element(f3_97935, 2.0)))), Value((truthy(s2_97934) ? 200.0 : 0.0))}; call(G.four2_4411, undefined, t233206, uint32_t(4)); })});
}
// grass 135607
Value w16433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98062 = c[0]; Value pick7_98063 = c[1]; 
return ({ const Value t233385 = self; ({ const Value t233386[] = {add(TX(1116), kind3_98062), pick7_98063, Value(function(w16434, "", 2, {kind3_98062, self}, 2)), Value(1.7)}; invoke(t233385, NM(1726), SITE(145466), t233386, uint32_t(4)); }); });
}
// function 135770
Value w16457(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98145 = c.fn->held_()[0]; Box* i_98202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98166 = c.fn->held_()[2]; const Value side8_98164 = c.fn->held_()[3];  Value v_98204 = c[0]; 
return Value((num(v_98204) * (0.9 + (0.3 * num(({ const Value t233760[] = {get(w_98145, NM(492), SITE(145718)), add(Value(6230.0), i_98202->v), s2_98166, side8_98164}; call(G.hash_268, undefined, t233760, uint32_t(4)); }))))));
}
// function 136179
Value w16541(const Call& c) { (void)c;   const Value lats_98591 = c.fn->held_()[0]; const Value R6_98600 = c.fn->held_()[1]; const Value l_98589 = c.fn->held_()[2]; const Value h4_98573 = c.fn->held_()[3]; const Value side8_98599 = c.fn->held_()[4]; const Value base11_98587 = c.fn->held_()[5];  Value s2_98604 = c[0]; Value i_98605 = c[1]; 
return ({ const Value t234479 = lats_98591; ({ const Value t234480[] = {Value(function(w16542, "", 2, {R6_98600, i_98605, lats_98591, l_98589, h4_98573, s2_98604, side8_98599, base11_98587}, 2))}; invoke(t234479, NM(16), SITE(146152), t234480, uint32_t(1)); }); });
}
// v 136982
double f16718(Value h4_99542, Value d_99520, Value NH2_99511) { 
return (num(({ Value t235689 = get(d_99520, NM(8), SITE(147083)); add(t235689, Value(({ double t235688 = (num(element(get(d_99520, NM(476), SITE(147084)), 3.0)) - num(h4_99542)); (t235688 * num(get(d_99520, NM(806), SITE(147085)))); }))); })) / num(NH2_99511));
}
// gather 137009
Value w16722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99562 = construct(global(NM(679), SITE(147092)), nullptr, uint32_t(0)); Value q2_99563 = get(self, NM(806), SITE(147093));
(void)({ const Value t235699 = f3671(q2_99563); set(self, NM(3443), t235699, SITE(147094)); t235699; });
(void)({ const Value t235701 = ({ const Value t235700[] = {q2_99563}; call(G.lockFolk_3780, undefined, t235700, uint32_t(1)); }); set(self, NM(2413), t235701, SITE(147095)); t235701; });
for (Walk t235702(get(self, NM(3443), SITE(147096))); t235702.next();) { Value e_99573 = t235702.now();
(void)({ Value t235703 = get(e_99573, NM(221), SITE(147097)); f16723(t235703, 12.0, 0.0, 6.2, 33.0, get(e_99573, NM(193), SITE(147098)), undefined, D11_99562); });
}
for (Walk t235704(get(self, NM(2413), SITE(147099))); t235704.next();) { Value e_99574 = t235704.now();
(void)({ Value t235705 = get(e_99574, NM(221), SITE(147100)); f16723(t235705, 2.4, 0.1, 2.5, 58.0, get(e_99574, NM(193), SITE(147101)), undefined, D11_99562); });
}
if (equal(get(q2_99563, NM(83), SITE(147102)), TX(273))) {
{ Box* i_99575 = box(Value(0.0));
for (bool t235706 = false;; t235706 = true) { if (t235706) { i_99575 = box(i_99575->v); (i_99575->v = Value((num(i_99575->v) + 1.0)));
 } if (!less(i_99575->v, Value(6.0), 0)) break;
(void)({ Value t235707 = add(TX(13890), i_99575->v); f16723(t235707, 12.0, 0.0, 3.2, 13.0, Value(function(w16724, "", 1, {Value(reinterpret_cast<uint64_t>(i_99575), 0)}, 2)), Value(true), D11_99562); });
} }
}

(void)f16723(TX(13891), 6.4, 0.0, 1.05, 44.0, f16725(6.4, 1.05, ({ const Value t235708 = get(q2_99563, NM(91), SITE(147103)); invoke(t235708, NM(1689), SITE(147104), nullptr, uint32_t(0)); }), undefined), undefined, D11_99562);
(void)f16723(TX(13892), 3.6, 0.0, 0.52, 60.0, f16725(3.6, 0.52, (truthy(get(q2_99563, NM(271), SITE(147105))) ? TX(13893) : TX(13894)), undefined), undefined, D11_99562);
(void)({ const Value t235709 = get(q2_99563, NM(1710), SITE(147106)); ({ const Value t235710[] = {Value(function(w16727, "", 2, {D11_99562}, 2))}; invoke(t235709, NM(21), SITE(147107), t235710, uint32_t(1)); }); });
return D11_99562;
}
// go 138654
Value w16817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236117 = 3.4; set(self, NM(103), Value(t236117), SITE(147428)); t236117; });
(void)({ const double t236118 = 1.5; set(self, NM(171), Value(t236118), SITE(147429)); t236118; });
(void)({ const double t236119 = 0.0; set(self, NM(174), Value(t236119), SITE(147430)); t236119; });
(void)({ const Value t236120 = null; set(self, NM(876), t236120, SITE(147431)); t236120; });
(void)({ const double t236121 = 0.0; set(self, NM(220), Value(t236121), SITE(147432)); t236121; });
return undefined;
}
// aside3 138827
Value w16828(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99881 = c[0]; 
double a2_99883 = ((f16829(1.0, n3_99881) * 2.0) - 1.0);
return listed({Value((a2_99883 * 0.75)), Value(((a2_99883 * 1.2) + (((f16829(2.0, n3_99881) * 2.0) - 1.0) * 1.6))), Value(({ double t236172 = f16829(3.0, n3_99881); (t236172 * G.TAU58_4558); }))});
}
// function 141672
Value w17023(const Call& c) { (void)c;   const Value col_100783 = c.fn->held_()[0]; const Value side8_100781 = c.fn->held_()[1];  Value p_100890 = c[0]; Value i_100891 = c[1]; 
(void)({ Value t238663 = (less(side8_100781, Value(0.0), 0) ? TX(13919) : TX(13920)); ({ const Value t238662 = element(element(col_100783, i_100891), 0.0); put(p_100890, t238663, t238662); t238662; }); });
return undefined;
}
// back 142129
Value w17106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101263 = c[0]; Value m3_101264 = c[1]; 
return ({ Obj* t239234 = object(3); copyInto(t239234, p_101263); t239234->put(NM(7), Value(({ Value t239235 = get(p_101263, NM(7), SITE(149919)); (num(t239235) - (num(get(p_101263, NM(126), SITE(149920))) * num(m3_101264))); }))); t239234->put(NM(493), ({ Value t239236 = get(p_101263, NM(493), SITE(149921)); add(t239236, Value((num(get(p_101263, NM(186), SITE(149922))) * num(m3_101264)))); })); Value{t239234}; });
}
// function 142149
Value w17114(const Call& c) { (void)c;     Value i_101296 = c[0]; 
return Value(equal(get(i_101296, NM(83), SITE(150036)), TX(495)));
}
// e 142225
Value f17131(Value p_101380, Value side8_101292) { 
return (less(side8_101292, Value(0.0), 0) ? get(p_101380, NM(1784), SITE(150091)) : get(p_101380, NM(1788), SITE(150092)));
}
// hex8 144050
Value w17326(const Call& c) { (void)c;     Value s2_102610 = c[0]; 
return ({ const Value t242217 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242218[] = {Value(function(w17327, "", 1, {s2_102610}, 2))}; invoke(t242217, NM(16), SITE(153010), t242218, uint32_t(1)); }); });
}
// function 145126
Value w17359(const Call& c) { (void)c;     Value v_102720 = c[0]; 
return Value((num(v_102720) / 2.0));
}
// moves 146423
Value w17529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103449 = c[0]; Value s2_103450 = c[1]; Value time_103451 = c[2]; 
Value w_103452 = get(self, NM(4), SITE(154579)); Value t_103453 = get(self, NM(174), SITE(154580)); Value halls_103454 = (truthy(t_103453) ? get(t_103453, NM(102), SITE(154581)) : Value(array())); Value M7_103455 = ({ const Value t244056 = self; Value t244055 = get(t244056, NM(3578), SITE(154582)); if (!truthy(t244055)) { t244055 = construct(G.Movers_4815, nullptr, uint32_t(0)); set(t244056, NM(3578), t244055, SITE(154583)); } t244055; }); Value n3_103456 = ({ const Value t244057 = M7_103455; ({ const Value t244058[] = {get(self, NM(1502), SITE(154584)), w_103452, halls_103454, ({ const Value t244059[] = {w_103452, Value((num(s2_103450) - 100.0)), add(s2_103450, Value(2400.0))}; call(G.domesNear_3617, undefined, t244059, uint32_t(3)); }), s2_103450, time_103451, (truthy(({ const Value t244068 = t_103453; !truthy(t244068) ? t244068 : ({ const Value t244067[] = {w_103452, s2_103450}; call(G.underAt_3606, undefined, t244067, uint32_t(2)); }); })) ? ({ const Value t244060[] = {Value(Jmod((Jmod(num(get(st6_103449, NM(174), SITE(154585))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t244060, uint32_t(1)); }) : ({ const Value t244061[] = {Value(((num(({ const Value t244066 = ({ Value t244063; t244063 = ({ const Value t244065 = ({ const Value t244064 = get(get(self, NM(522), SITE(154586)), NM(3576), SITE(154587)); if (t244064.none()) goto L244062; get(t244064, NM(3577), SITE(154588)); }); if (t244065.none()) goto L244062; element(t244065, 1.0); }); L244062: t244063; }); !t244066.none() ? t244066 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t244061, uint32_t(1)); }))}; invoke(t244057, NM(451), SITE(154589), t244058, uint32_t(7)); }); }); Value gl_103457 = get(self, NM(522), SITE(154590));
if (truthy(n3_103456)) {
{
(void)({ const Value t244069 = gl_103457; ({ const Value t244070[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244069, NM(76), SITE(154591), t244070, uint32_t(2)); }); });
(void)({ const Value t244071 = gl_103457; ({ const Value t244072[] = {TX(2687), Value(1.0)}; invoke(t244071, NM(76), SITE(154592), t244072, uint32_t(2)); }); });
(void)({ const Value t244073 = gl_103457; ({ const Value t244074[] = {TX(1968), get(get(M7_103455, NM(207), SITE(154593)), NM(116), SITE(154594)), Value((num(n3_103456) * 7.0))}; invoke(t244073, NM(1015), SITE(154595), t244074, uint32_t(3)); }); });
}
}
return undefined;
}
// dumb 147666
Value w17587(const Call& c) { (void)c;     Value p_103888 = c[0]; Value lit8_103889 = c[1]; 
return Value((!!truthy(get(p_103888, NM(393), SITE(155509))) && less(lit8_103889, Value(0.1), 2)));
}
// gl2 148614
Value w17660(const Call& c) { (void)c;     Value A3_104328 = c[0]; 
return ((less(({ Value t246364; t246364 = ({ const Value t246365 = get(get(A3_104328, NM(522), SITE(156552)), NM(3576), SITE(156553)); if (t246365.none()) goto L246363; get(t246365, NM(3573), SITE(156554)); }); L246363: t246364; }), Value(0.02), 1) && ({ Value t246366 = get(get(get(A3_104328, NM(522), SITE(156555)), NM(3576), SITE(156556)), NM(3572), SITE(156557)); !equal(t246366, get(get(get(A3_104328, NM(522), SITE(156558)), NM(3576), SITE(156559)), NM(66), SITE(156560))); })) ? get(get(get(A3_104328, NM(522), SITE(156549)), NM(3576), SITE(156550)), NM(3572), SITE(156551)) : null);
}
// function 149224
Value w17735(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_104648 = c.fn->held_()[0]; const Value seen4_104652 = c.fn->held_()[1];  Value q2_104669 = c[0]; 
return ({ const bool t247637 = ({ double t247634 = ({ Value t247633 = ({ Value t247632 = get(q2_104669, NM(103), SITE(157703)); add(t247632, Value((G.PIECE_4679 * 1.5))); }); (num(t247633) - num(get(K2_104648, NM(103), SITE(157704)))); }); (t247634 > (num(seen4_104652) * 0.82)); }); !t247637 ? Value(t247637) : ({ const Value t247635 = get(q2_104669, NM(663), SITE(157705)); ({ const Value t247636[] = {Value(function(w17736, "", 1, {}, 2))}; invoke(t247635, NM(73), SITE(157706), t247636, uint32_t(1)); }); }); });
}
// run 149250
Value w17738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104675 = c[0]; Value g_104676 = c[1]; const Value t247649 = c[2]; needObject(t247649); Value v_104677 = get(t247649, NM(296), SITE(157711)); Value f3_104678 = get(t247649, NM(116), SITE(157712)); Value w_104679 = get(t247649, NM(4), SITE(157713)); Value h4_104680 = get(t247649, NM(140), SITE(157714)); Value yh_104681 = get(t247649, NM(856), SITE(157715)); Value gr_104682 = get(t247649, NM(1791), SITE(157716)); Value up6_104683 = get(t247649, NM(145), SITE(157717)); Value dir_104684 = get(t247649, NM(370), SITE(157718)); Value chase_104685 = get(t247649, NM(2971), SITE(157719)); Value hood_104686 = get(t247649, NM(164), SITE(157720)); Value K2_104687 = get(t247649, NM(1195), SITE(157721)); Value L5_104688 = get(t247649, NM(207), SITE(157722)); 
double far8_104689 = ((std::fabs(num(v_104677)) * 0.024) * num(({ const Value t247650[] = {Value(std::fabs(num(v_104677))), Value(22.0), Value(72.0)}; call(G.ease_267, undefined, t247650, uint32_t(3)); })));
(void)({ const Value t247651 = g_104676; ({ const Value t247652[] = {get(g_104676, NM(3531), SITE(157723))}; invoke(t247651, NM(1983), SITE(157724), t247652, uint32_t(1)); }); });
if ((far8_104689 > 0.06)) {
{
{
(void)({ const Value t247653 = g_104676; ({ const Value t247654[] = {get(g_104676, NM(3531), SITE(157725))}; invoke(t247653, NM(1826), SITE(157726), t247654, uint32_t(1)); }); });
(void)({ const Value t247655 = g_104676; ({ const Value t247656[] = {get(g_104676, NM(3594), SITE(157727))}; invoke(t247655, NM(3595), SITE(157728), t247656, uint32_t(1)); }); });
(void)({ const Value t247657 = g_104676; ({ const Value t247658[] = {Value(false)}; invoke(t247657, NM(1827), SITE(157729), t247658, uint32_t(1)); }); });
(void)({ const Value t247659 = g_104676; ({ const Value t247660[] = {get(g_104676, NM(1825), SITE(157730))}; invoke(t247659, NM(1983), SITE(157731), t247660, uint32_t(1)); }); });
(void)({ const Value t247661 = g_104676; ({ const Value t247662[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247661, NM(3655), SITE(157732), t247662, uint32_t(4)); }); });
(void)({ const Value t247663 = g_104676; ({ const Value t247664[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t247663, NM(3597), SITE(157733), t247664, uint32_t(4)); }); });
(void)({ const Value t247665 = g_104676; ({ const Value t247666[] = {get(g_104676, NM(3603), SITE(157734))}; invoke(t247665, NM(530), SITE(157735), t247666, uint32_t(1)); }); });
{ double n3_104692 = 1.0;
for (; (n3_104692 < 9.0); (n3_104692 = (n3_104692 + 1.0))) {
{
(void)({ const Value t247668 = gl_104675; ({ const Value t247669[] = {TX(14012), made(SHAPE(2427), {({ const Value t247670 = gl_104675; ({ const Value t247671[] = {Value((4.0 * Jpow(1.7, (n3_104692 - 1.0))))}; invoke(t247670, NM(64), SITE(157736), t247671, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_104692)))})}; invoke(t247668, NM(839), SITE(157737), t247669, uint32_t(2)); }); });
(void)({ const Value t247672 = g_104676; ({ const Value t247673[] = {get(get(gl_104675, NM(1749), SITE(157738)), NM(296), SITE(157739))}; invoke(t247672, NM(3532), SITE(157740), t247673, uint32_t(1)); }); });
(void)({ const Value t247674 = g_104676; ({ const Value t247675[] = {get(g_104676, NM(3533), SITE(157741)), Value(0.0), Value(4.0)}; invoke(t247674, NM(3534), SITE(157742), t247675, uint32_t(3)); }); });
}
} }
(void)({ const Value t247676 = g_104676; ({ const Value t247677[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247676, NM(3655), SITE(157743), t247677, uint32_t(4)); }); });
(void)({ const Value t247678 = g_104676; ({ const Value t247679[] = {Value(true)}; invoke(t247678, NM(1827), SITE(157744), t247679, uint32_t(1)); }); });
(void)({ const Value t247680 = g_104676; ({ const Value t247681[] = {get(g_104676, NM(3531), SITE(157745))}; invoke(t247680, NM(1983), SITE(157746), t247681, uint32_t(1)); }); });
}
Value pace5_104690 = ({ const Value t247682 = get(get(self, NM(1186), SITE(157747)), NM(117), SITE(157748)); ({ const Value t247683[] = {Value(function(w17739, "", 1, {v_104677}, 2))}; invoke(t247682, NM(70), SITE(157749), t247683, uint32_t(1)); }); });
if (truthy(chase_104685)) {
(void)({ const Value t247684 = pace5_104690; ({ const Value t247685[] = {chase_104685}; invoke(t247684, NM(2), SITE(157750), t247685, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_104690, SITE(157751)))) {
{
(void)({ const Value t247686 = g_104676; ({ const Value t247687[] = {get(g_104676, NM(3531), SITE(157752))}; invoke(t247686, NM(1826), SITE(157753), t247687, uint32_t(1)); }); });
(void)({ const Value t247688 = g_104676; ({ const Value t247689[] = {Value(false)}; invoke(t247688, NM(1827), SITE(157754), t247689, uint32_t(1)); }); });
(void)({ const Value t247690 = g_104676; ({ const Value t247691[] = {get(g_104676, NM(1825), SITE(157755))}; invoke(t247690, NM(1983), SITE(157756), t247691, uint32_t(1)); }); });
(void)({ const Value t247692 = g_104676; ({ const Value t247693[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247692, NM(3655), SITE(157757), t247693, uint32_t(4)); }); });
for (Walk t247694(pace5_104690); t247694.next();) { Value q2_104694 = t247694.now();
(void)({ const Value t247695 = self; ({ const Value t247696[] = {get(q2_104694, NM(124), SITE(157758)), listed({get(q2_104694, NM(7), SITE(157759)), get(q2_104694, NM(8), SITE(157760)), get(q2_104694, NM(493), SITE(157761))}), get(q2_104694, NM(60), SITE(157762)), get(q2_104694, NM(380), SITE(157763)), get(q2_104694, NM(374), SITE(157764)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104687, L5_104688, Value(2.0), get(q2_104694, NM(3382), SITE(157765)), get(q2_104694, NM(171), SITE(157766))}; invoke(t247695, NM(6), SITE(157767), t247696, uint32_t(11)); }); });
}
(void)({ const Value t247697 = g_104676; ({ const Value t247698[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247697, NM(3655), SITE(157768), t247698, uint32_t(4)); }); });
(void)({ const Value t247699 = g_104676; ({ const Value t247700[] = {Value(true)}; invoke(t247699, NM(1827), SITE(157769), t247700, uint32_t(1)); }); });
(void)({ const Value t247701 = g_104676; ({ const Value t247702[] = {get(g_104676, NM(3531), SITE(157770))}; invoke(t247701, NM(1983), SITE(157771), t247702, uint32_t(1)); }); });
}
}
Value t_104691 = ({ const Value t247703 = gl_104675; invoke(t247703, NM(3666), SITE(157772), nullptr, uint32_t(0)); });
(void)({ const Value t247704 = g_104676; ({ const Value t247705[] = {get(g_104676, NM(1825), SITE(157773))}; invoke(t247704, NM(1983), SITE(157774), t247705, uint32_t(1)); }); });
(void)({ const Value t247706 = gl_104675; ({ const Value t247707[] = {TX(6830), made(SHAPE(2428), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t247708[] = {dir_104684, Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t247708, uint32_t(3)); }))) * num(f3_104678)) / num(w_104679)))), Value((1.0 - ((num(yh_104681) - (num(gr_104682) * num(f3_104678))) / num(h4_104680))))}), listed({Value(({ double t247709 = (far8_104689 * num(h4_104680)); (t247709 / (num(up6_104683) * num(f3_104678))); })), Value(({ double t247710 = (far8_104689 * num(w_104679)); (t247710 / (8.5 * num(f3_104678))); })), Value(0.3), Value(far8_104689)})})}; invoke(t247706, NM(839), SITE(157775), t247707, uint32_t(2)); }); });
(void)({ const Value t247711 = gl_104675; ({ const Value t247712[] = {t_104691}; invoke(t247711, NM(1128), SITE(157776), t247712, uint32_t(1)); }); });
(void)({ const Value t247713 = gl_104675; ({ const Value t247714[] = {({ Obj* t247715 = object(2); copyInto(t247715, get(gl_104675, NM(1749), SITE(157777))); t247715->put(NM(126), Value(0.0)); Value{t247715}; }), Value(0.0), Value(0.0)}; invoke(t247713, NM(451), SITE(157778), t247714, uint32_t(3)); }); });
(void)({ const Value t247716 = g_104676; ({ const Value t247717[] = {get(get(gl_104675, NM(1749), SITE(157779)), NM(296), SITE(157780))}; invoke(t247716, NM(3532), SITE(157781), t247717, uint32_t(1)); }); });
(void)({ const Value t247718 = g_104676; ({ const Value t247719[] = {get(g_104676, NM(3533), SITE(157782)), Value(0.0), Value(4.0)}; invoke(t247718, NM(3534), SITE(157783), t247719, uint32_t(3)); }); });
(void)({ const Value t247720 = g_104676; ({ const Value t247721[] = {get(g_104676, NM(1825), SITE(157784))}; invoke(t247720, NM(1826), SITE(157785), t247721, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t247722 = g_104676; ({ const Value t247723[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247722, NM(3655), SITE(157786), t247723, uint32_t(4)); }); });
(void)({ const Value t247724 = g_104676; ({ const Value t247725[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t247724, NM(3597), SITE(157787), t247725, uint32_t(4)); }); });
(void)({ const Value t247726 = g_104676; ({ const Value t247727[] = {get(g_104676, NM(3603), SITE(157788))}; invoke(t247726, NM(530), SITE(157789), t247727, uint32_t(1)); }); });
(void)({ const Value t247728 = g_104676; ({ const Value t247729[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247728, NM(3655), SITE(157790), t247729, uint32_t(4)); }); });
if (truthy(({ const Value t247730 = hood_104686; !truthy(t247730) ? t247730 : Value(double(i32(num(get(self, NM(126), SITE(157791)))) & i32(1.0))); }))) {
(void)({ const Value t247731 = gl_104675; invoke(t247731, NM(3666), SITE(157792), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t247732 = g_104676; ({ const Value t247733[] = {get(g_104676, NM(3531), SITE(157793))}; invoke(t247732, NM(1826), SITE(157794), t247733, uint32_t(1)); }); });
return undefined;
}
// function 149271
Value w17739(const Call& c) { (void)c;   const Value v_104677 = c.fn->held_()[0];  Value q2_104693 = c[0]; 
return ({ const Value t247738 = ({ const Value t247736 = ({ const Value t247734 = get(q2_104693, NM(171), SITE(157795)); !truthy(t247734) ? t247734 : Value(less(get(q2_104693, NM(550), SITE(157796)), Value(90.0), 0)); }); !truthy(t247736) ? t247736 : Value(less(({ const Value t247735 = get(get(q2_104693, NM(171), SITE(157797)), NM(370), SITE(157798)); !t247735.none() ? t247735 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t247738) ? t247738 : Value((std::fabs((num(({ const Value t247737 = get(get(q2_104693, NM(171), SITE(157799)), NM(296), SITE(157800)); truthy(t247737) ? t247737 : Value(0.0); })) - num(v_104677))) < (std::fabs(num(v_104677)) * 0.28))); });
}
// T6 152307
double f17984(double s2_106198, double w_106184) { 
return (s2_106198 / w_106184);
}
// function 152411
Value w17994(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t251557 = get(self, NM(2039), SITE(160868)); const Value t251559 = get(t251557, NM(3761), SITE(160869)); const double t251560 = (num(t251559) - 0.35); set(t251557, NM(3761), Value(t251560), SITE(160870)); t251560; });
(void)({ const Value t251561 = get(self, NM(2039), SITE(160871)); const Value t251563 = get(t251561, NM(3762), SITE(160872)); const double t251564 = (num(t251563) - 0.3); set(t251561, NM(3762), Value(t251564), SITE(160873)); t251564; });
return undefined;
}
// T6 153363
Value f18038(Value p_106742, Value ox_106724, Value k_106726, Value y_106725, Box* m3_106735) { 
Value X_106743 = add(ox_106724, Value((num(element(p_106742, 0.0)) * num(k_106726)))); double Y_106744 = (num(y_106725) - (num(element(p_106742, 1.0)) * num(k_106726)));
return listed({({ double t253136 = ({ double t253135 = (num(element(m3_106735->v, 0.0)) * num(X_106743)); (t253135 + (num(element(m3_106735->v, 2.0)) * Y_106744)); }); add(Value(t253136), element(m3_106735->v, 4.0)); }), ({ double t253138 = ({ double t253137 = (num(element(m3_106735->v, 1.0)) * num(X_106743)); (t253137 + (num(element(m3_106735->v, 3.0)) * Y_106744)); }); add(Value(t253138), element(m3_106735->v, 5.0)); })});
}
Value w18038(const Call& c) { (void)c; const Value ox_106724 = c.fn->held_()[0]; const Value k_106726 = c.fn->held_()[1]; const Value y_106725 = c.fn->held_()[2]; Box* m3_106735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18038(c[0], ox_106724, k_106726, y_106725, m3_106735)); }
// lid 153420
Value w18042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106763 = c[0]; Value ox_106764 = c[1]; Value y_106765 = c[2]; Value k_106766 = c[3]; 
Value q2_106767 = get(self, NM(1067), SITE(162369)); bool back6_106768 = ({ Value t253149 = get(get(self, NM(186), SITE(162370)), NM(2134), SITE(162371)); less(t253149, Value((num(get(self, NM(435), SITE(162372))) * 0.45)), 0); }); Value L5_106769 = (back6_106768 ? get(q2_106767, NM(408), SITE(162373)) : get(q2_106767, NM(164), SITE(162374)));
if ((!truthy(L5_106769) || less(lengthOf(L5_106769, SITE(162375)), Value(3.0), 0))) {
return undefined;
}
Value nose2_106770 = (back6_106768 ? get(q2_106767, NM(394), SITE(162376)) : get(q2_106767, NM(166), SITE(162377))); Value P15_106771 = (truthy(nose2_106770) ? ({ const Value t253151 = ({ Arr* t253150 = array(1); spread(t253150, L5_106769); Value{t253150}; }); invoke(t253151, NM(59), SITE(162378), nullptr, uint32_t(0)); }) : L5_106769); double dir_106772 = Jsign(({ Value t253154 = element(({ const Value t253152 = P15_106771; ({ const Value t253153[] = {Value((-1.0))}; invoke(t253152, NM(81), SITE(162379), t253153, uint32_t(1)); }); }), 0.0); (num(t253154) - num(element(element(P15_106771, 0.0), 0.0))); })); double a2_106773 = (({ double t253156 = ({ double t253155 = (-num(get(self, NM(164), SITE(162380)))); (t253155 * (truthy(nose2_106770) ? 42.0 : 47.0)); }); (t253156 * G.D6_5011); }) * dir_106772); double C1_106774 = std::cos(a2_106773); double S110_106775 = std::sin(a2_106773); Value hx7_106776 = add(ox_106764, Value((num(element(element(P15_106771, 0.0), 0.0)) * num(k_106766)))); double hy2_106777 = (num(y_106765) - (num(element(element(P15_106771, 0.0), 1.0)) * num(k_106766))); Value n3_106779 = lengthOf(P15_106771, SITE(162381));
(void)({ const Value t253157 = x_106763; invoke(t253157, NM(35), SITE(162382), nullptr, uint32_t(0)); });
(void)({ const Value t253159 = ({ const Value t253158 = TX(225); set(x_106763, NM(325), t253158, SITE(162383)); t253158; }); set(x_106763, NM(303), t253159, SITE(162384)); t253159; });
{
Value f3_106786 = element(P15_106771, Jround(((num(n3_106779) - 1.0) * 0.72))); Value b_106787 = listed({add(ox_106764, Value((num(({ const Value t253160[] = {element(element(P15_106771, 0.0), 0.0), element(({ const Value t253161 = P15_106771; ({ const Value t253162[] = {Value((-1.0))}; invoke(t253161, NM(81), SITE(162385), t253162, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5016, undefined, t253160, uint32_t(3)); })) * num(k_106766)))), Value((num(y_106765) - ((num(element(f3_106786, 1.0)) - 0.06) * num(k_106766))))}); Value t_106788 = f18043(f3_106786, 0.05, P15_106771, k_106766, hx7_106776, C1_106774, S110_106775, hy2_106777);
(void)({ const Value t253163 = TX(4320); set(x_106763, NM(289), t253163, SITE(162386)); t253163; });
(void)({ const double t253164 = Jmax(1.0, (0.022 * num(k_106766))); set(x_106763, NM(290), Value(t253164), SITE(162387)); t253164; });
(void)({ const Value t253165 = x_106763; invoke(t253165, NM(119), SITE(162388), nullptr, uint32_t(0)); });
(void)({ const Value t253166 = x_106763; ({ Arr* t253167 = array(1); spread(t253167, b_106787); const Value t253167r = invoke(t253166, NM(326), SITE(162389), t253167->a, uint32_t(t253167->n)); keep(t253167); t253167r; }); });
(void)({ const Value t253168 = x_106763; ({ Arr* t253169 = array(1); spread(t253169, t_106788); const Value t253169r = invoke(t253168, NM(276), SITE(162390), t253169->a, uint32_t(t253169->n)); keep(t253169); t253169r; }); });
(void)({ const Value t253170 = x_106763; invoke(t253170, NM(291), SITE(162391), nullptr, uint32_t(0)); });
}
(void)({ const Value t253171 = x_106763; invoke(t253171, NM(119), SITE(162392), nullptr, uint32_t(0)); });
(void)({ const Value t253172 = P15_106771; ({ const Value t253173[] = {Value(function(w18045, "", 2, {x_106763, P15_106771, k_106766, hx7_106776, Value(C1_106774), Value(S110_106775), Value(hy2_106777)}, 2))}; invoke(t253172, NM(21), SITE(162393), t253173, uint32_t(1)); }); });
{ Value i_106791 = n3_106779;
for (; truthy(({ const double t253175 = num(i_106791); i_106791 = Value((t253175 - 1.0)); t253175; })); ) {
(void)({ const Value t253176 = x_106763; ({ Arr* t253177 = array(1); spread(t253177, ({ Value t253178 = element(P15_106771, i_106791); f18043(t253178, f18044(i_106791, n3_106779), P15_106771, k_106766, hx7_106776, C1_106774, S110_106775, hy2_106777); })); const Value t253177r = invoke(t253176, NM(276), SITE(162394), t253177->a, uint32_t(t253177->n)); keep(t253177); t253177r; }); });
} }
(void)({ const Value t253179 = x_106763; invoke(t253179, NM(277), SITE(162395), nullptr, uint32_t(0)); });
(void)({ const Value t253181 = ({ const Value t253180 = get(self, NM(1223), SITE(162396)); truthy(t253180) ? t253180 : G.FILL2_5013; }); set(x_106763, NM(27), t253181, SITE(162397)); t253181; });
(void)({ const Value t253182 = x_106763; invoke(t253182, NM(204), SITE(162398), nullptr, uint32_t(0)); });
(void)({ const Value t253183 = TX(14062); set(x_106763, NM(27), t253183, SITE(162399)); t253183; });
(void)({ const Value t253184 = x_106763; invoke(t253184, NM(204), SITE(162400), nullptr, uint32_t(0)); });
(void)({ const Value t253186 = ({ const Value t253185 = self; invoke(t253185, NM(750), SITE(162401), nullptr, uint32_t(0)); }); set(x_106763, NM(289), t253186, SITE(162402)); t253186; });
(void)({ const double t253187 = 1.1; set(x_106763, NM(290), Value(t253187), SITE(162403)); t253187; });
(void)({ const Value t253188 = x_106763; invoke(t253188, NM(291), SITE(162404), nullptr, uint32_t(0)); });
(void)({ const Value t253189 = TX(1852); set(x_106763, NM(289), t253189, SITE(162405)); t253189; });
(void)({ const double t253190 = 0.8; set(x_106763, NM(290), Value(t253190), SITE(162406)); t253190; });
(void)({ const Value t253191 = x_106763; invoke(t253191, NM(119), SITE(162407), nullptr, uint32_t(0)); });
(void)({ const Value t253194 = ({ const Value t253192 = P15_106771; ({ const Value t253193[] = {Value(1.0), Value((-1.0))}; invoke(t253192, NM(74), SITE(162408), t253193, uint32_t(2)); }); }); ({ const Value t253195[] = {Value(function(w18046, "", 1, {x_106763, P15_106771, k_106766, hx7_106776, Value(C1_106774), Value(S110_106775), Value(hy2_106777)}, 2))}; invoke(t253194, NM(21), SITE(162409), t253195, uint32_t(1)); }); });
(void)({ const Value t253196 = x_106763; invoke(t253196, NM(291), SITE(162410), nullptr, uint32_t(0)); });
(void)({ const Value t253197 = TX(2693); set(x_106763, NM(289), t253197, SITE(162411)); t253197; });
(void)({ const double t253198 = Jmax(1.5, (0.035 * num(k_106766))); set(x_106763, NM(290), Value(t253198), SITE(162412)); t253198; });
(void)({ const Value t253199 = x_106763; invoke(t253199, NM(119), SITE(162413), nullptr, uint32_t(0)); });
(void)({ const Value t253200 = P15_106771; ({ const Value t253201[] = {Value(function(w18047, "", 2, {n3_106779, x_106763, ox_106764, k_106766, y_106765}, 2))}; invoke(t253200, NM(21), SITE(162414), t253201, uint32_t(1)); }); });
(void)({ const Value t253202 = x_106763; invoke(t253202, NM(291), SITE(162415), nullptr, uint32_t(0)); });
(void)({ const Value t253203 = x_106763; invoke(t253203, NM(40), SITE(162416), nullptr, uint32_t(0)); });
return undefined;
}
// function 154567
Value w18124(const Call& c) { (void)c;   const Value now4_107390 = c.fn->held_()[0];  Value t_107391 = c[0]; 
return Value(((num(now4_107390) - num(t_107391)) < 60000.0));
}
// free 154675
Value w18143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107457 = c[0]; Value t_107458 = c[1]; Value r4_107459 = c[2]; Value b_107460 = c[3]; Value words2_107461 = c[4]; 
return (truthy(get(self, NM(2630), SITE(163903))) ? ({ const Value t254871 = ({ Arr* t254868 = array(2); spread(t254868, ({ const Value t254869 = get(get(self, NM(1573), SITE(163898)), NM(1022), SITE(163899)); truthy(t254869) ? t254869 : Value(array()); })); spread(t254868, (truthy(words2_107461) ? Value(array()) : ({ const Value t254870 = get(get(self, NM(1573), SITE(163900)), NM(3712), SITE(163901)); truthy(t254870) ? t254870 : Value(array()); }))); Value{t254868}; }); ({ const Value t254872[] = {Value(function(w18144, "", 2, {t_107458, b_107460, r4_107459}, 2)), l_107457}; invoke(t254871, NM(132), SITE(163902), t254872, uint32_t(2)); }); }) : l_107457);
}
// function 155651
Value w18224(const Call& c) { (void)c;     Value c2_107911 = c[0]; 
return get(c2_107911, NM(495), SITE(165621));
}
// side 156093
Value w18296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257095 = c[0]; if (t257095.undef()) t257095 = ({ const Value t257096 = get(self, NM(476), SITE(166172)); ({ const Value t257097[] = {TX(14253)}; invoke(t257096, NM(2575), SITE(166173), t257097, uint32_t(1)); }); }); Value el2_108063 = t257095; Value t257098 = c[1]; if (t257098.undef()) t257098 = get(self, NM(495), SITE(166174)); Value i_108064 = t257098; 
Value p_108065 = ({ const Value t257099 = el2_108063; !truthy(t257099) ? t257099 : f5407(el2_108063, i_108064, made(SHAPE(2527), {Value(50.0), Value(true), Value(function(w18297, "again", 0, {self}, 2))})); });
if (!truthy(p_108065)) {
return undefined;
}
const Value t257100 = p_108065; needObject(t257100); Value x_108066 = get(t257100, NM(7), SITE(166175)); Value k_108067 = get(t257100, NM(152), SITE(166176)); Value w_108068 = get(t257100, NM(4), SITE(166177)); Value h4_108069 = get(t257100, NM(140), SITE(166178)); Value a2_108070 = get(t257100, NM(60), SITE(166179)); Value q2_108071 = get(t257100, NM(806), SITE(166180)); Value l_108072 = get(t257100, NM(117), SITE(166181)); double x02_108073 = ({ double t257101 = ((num(w_108068) - ((num(q2_108071) - num(l_108072)) * num(k_108067))) / 2.0); (t257101 - (num(l_108072) * num(k_108067))); }); double y_108074 = (num(h4_108069) - 19.0); bool ft_108075 = less(get(G.U_21, NM(152), SITE(166182)), Value(1.0), 0);
(void)({ const Value t257102 = get(G.C_30, NM(1621), SITE(166183)); set(x_108066, NM(289), t257102, SITE(166184)); t257102; });
double A3_108077 = (x02_108073 + (num(get(element(get(a2_108070, NM(236), SITE(166185)), 0.0), NM(7), SITE(166186))) * num(k_108067))); double B14_108078 = (x02_108073 + (num(get(({ Value t257103 = get(a2_108070, NM(236), SITE(166187)); element(t257103, (num(lengthOf(get(a2_108070, NM(236), SITE(166188)), SITE(166189))) - 1.0)); }), NM(7), SITE(166190))) * num(k_108067)));
(void)({ const double t257104 = 1.0; set(x_108066, NM(290), Value(t257104), SITE(166191)); t257104; });
if ((B14_108078 > A3_108077)) {
{
(void)({ const Value t257105 = x_108066; invoke(t257105, NM(119), SITE(166192), nullptr, uint32_t(0)); });
for (Walk t257106(listed({Value(A3_108077), Value(B14_108078)})); t257106.next();) { Value p2_108083 = t257106.now();
{
(void)({ const Value t257107 = x_108066; ({ const Value t257108[] = {p2_108083, Value((y_108074 + 3.0))}; invoke(t257107, NM(326), SITE(166193), t257108, uint32_t(2)); }); });
(void)({ const Value t257109 = x_108066; ({ const Value t257110[] = {p2_108083, Value((y_108074 + 14.0))}; invoke(t257109, NM(276), SITE(166194), t257110, uint32_t(2)); }); });
}
}
(void)({ const Value t257111 = x_108066; ({ const Value t257112[] = {Value(A3_108077), Value((y_108074 + 9.0))}; invoke(t257111, NM(326), SITE(166195), t257112, uint32_t(2)); }); });
(void)({ const Value t257113 = x_108066; ({ const Value t257114[] = {Value(B14_108078), Value((y_108074 + 9.0))}; invoke(t257113, NM(276), SITE(166196), t257114, uint32_t(2)); }); });
(void)({ const Value t257115 = x_108066; invoke(t257115, NM(291), SITE(166197), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257117 = ({ const Value t257116[] = {Value(12.0)}; call(G.F_31, undefined, t257116, uint32_t(1)); }); set(x_108066, NM(26), t257117, SITE(166198)); t257117; });
(void)({ const Value t257118 = TX(11); set(x_108066, NM(31), t257118, SITE(166199)); t257118; });
Value s2_108079 = f18298(({ const Value t257122 = ({ const Value t257119[] = {i_108064}; call(G.base8_5126, undefined, t257119, uint32_t(1)); }); truthy(t257122) ? t257122 : Value(std::fabs(({ Value t257121 = get(({ Value t257120 = get(a2_108070, NM(236), SITE(166200)); element(t257120, (num(lengthOf(get(a2_108070, NM(236), SITE(166201)), SITE(166202))) - 1.0)); }), NM(7), SITE(166203)); (num(t257121) - num(get(element(get(a2_108070, NM(236), SITE(166204)), 0.0), NM(7), SITE(166205)))); }))); }), ft_108075); Value tw_108080 = add(get(({ const Value t257123 = x_108066; ({ const Value t257124[] = {s2_108079}; invoke(t257123, NM(28), SITE(166206), t257124, uint32_t(1)); }); }), NM(29), SITE(166207)), Value(10.0));
if ((B14_108078 > A3_108077)) {
{
(void)({ const Value t257125 = x_108066; ({ const Value t257126[] = {Value((((A3_108077 + B14_108078) / 2.0) - (num(tw_108080) / 2.0))), Value((y_108074 + 2.0)), tw_108080, Value(15.0)}; invoke(t257125, NM(1927), SITE(166208), t257126, uint32_t(4)); }); });
(void)({ const Value t257127 = get(G.C_30, NM(215), SITE(166209)); set(x_108066, NM(27), t257127, SITE(166210)); t257127; });
(void)({ const Value t257128 = x_108066; ({ const Value t257129[] = {s2_108079, Value(((A3_108077 + B14_108078) / 2.0)), Value((y_108074 + 13.0))}; invoke(t257128, NM(33), SITE(166211), t257129, uint32_t(3)); }); });
}
}
(void)({ const Value t257130 = get(G.C_30, NM(215), SITE(166212)); set(x_108066, NM(27), t257130, SITE(166213)); t257130; });
(void)({ const Value t257131 = TX(9); set(x_108066, NM(31), t257131, SITE(166214)); t257131; });
(void)({ const Value t257132 = x_108066; ({ const Value t257133[] = {glue({f18298(({ const Value t257135 = ({ const Value t257134[] = {i_108064}; call(G.long_5125, undefined, t257134, uint32_t(1)); }); truthy(t257135) ? t257135 : lengthOf(a2_108070, SITE(166215)); }), ft_108075), TX(14254)}), Value((num(w_108068) - 4.0)), Value(12.0)}; invoke(t257132, NM(33), SITE(166216), t257133, uint32_t(3)); }); });
(void)({ const Value t257136 = TX(13); set(x_108066, NM(31), t257136, SITE(166217)); t257136; });
Value c2_108081 = element(get(get(self, NM(3851), SITE(166218)), NM(1508), SITE(166219)), i_108064);
if (truthy(get(c2_108081, NM(678), SITE(166220)))) {
(void)({ const Value t257137 = x_108066; ({ const Value t257138[] = {get(c2_108081, NM(678), SITE(166221)), Value(4.0), Value(12.0)}; invoke(t257137, NM(33), SITE(166222), t257138, uint32_t(3)); }); });
}
return undefined;
}
// num5 156678
Value w18338(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108184 = c[0]; Value i_108185 = c[1]; Value lo_108186 = c[2]; Value hi_108187 = c[3]; Value t257352 = c[4]; if (t257352.undef()) t257352 = Value(1.0); Value k_108188 = t257352; 
return ({ const Value t257353[] = {Value((num(({ const Value t257354 = element(a2_108184, i_108185); truthy(t257354) ? t257354 : Value(0.0); })) / num(k_108188))), lo_108186, hi_108187}; call(G.clamp4_264, undefined, t257353, uint32_t(3)); });
}
// changed 158049
Value w18450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t259052 = false; set(self, NM(1892), Value(t259052), SITE(168035)); t259052; });
if (truthy(get(self, NM(1891), SITE(168036)))) {
(void)({ const Value t259053 = self; ({ const Value t259054[] = {Value(false)}; invoke(t259053, NM(2526), SITE(168037), t259054, uint32_t(1)); }); });
}
return undefined;
}
// function 158904
Value w18529(const Call& c) { (void)c;     Value p_109002 = c[0]; 
return Value(!equal(get(p_109002, NM(4009), SITE(169150)), Value(2.0)));
}
// function 159281
Value w18581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109175 = c.fn->held_()[0];  Value x_109178 = c[0]; 
if (!truthy(x_109178)) {
(void)({ const Value t260718 = get(self, NM(3246), SITE(169828)); ({ const Value t260719[] = {id_109175}; invoke(t260718, NM(115), SITE(169829), t260719, uint32_t(1)); }); });
}
return x_109178;
}
// function 159588
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value e_109316 = c[0]; 
return Value(({ double t261405 = ({ Value t261402 = ({ const Value t261400[] = {e_109316, TX(11894)}; call(G.at16_5326, undefined, t261400, uint32_t(2)); }); (num(t261402) * num(({ Value t261401 = get(e_109316, NM(607), SITE(170364)); add(t261401, Value((0.5 * num(get(e_109316, NM(426), SITE(170365)))))); }))); }); (t261405 * num(({ const Value t261403 = e_109316; ({ const Value t261404[] = {Value(95.0), Value(215.0)}; invoke(t261403, NM(678), SITE(170366), t261404, uint32_t(2)); }); }))); }));
}
// function 159696
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value e_109415 = c[0]; 
return Value((({ double t262088 = ({ Value t262086 = ({ Value t262084 = ({ const Value t262080 = e_109415; ({ const Value t262081[] = {Value(1800.0)}; invoke(t262080, NM(450), SITE(170686), t262081, uint32_t(1)); }); }); add(t262084, Value((0.5 * num(({ const Value t262082 = e_109415; ({ const Value t262083[] = {TX(492)}; invoke(t262082, NM(81), SITE(170687), t262083, uint32_t(1)); }); }))))); }); (num(t262086) * num(({ const Value t262085[] = {e_109415}; call(G.work_5329, undefined, t262085, uint32_t(1)); }))); }); (t262088 * num(({ const Value t262087[] = {get(e_109415, NM(490), SITE(170688)), Value((-4.0)), Value(3.0)}; call(G.up3_5324, undefined, t262087, uint32_t(3)); }))); }) * 0.5));
}
// function 159702
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value e_109421 = c[0]; 
return Value((({ double t262165 = ({ double t262162 = ({ Value t262159 = ({ Value t262158 = ({ const Value t262155 = e_109421; ({ const Value t262156[] = {Value(2200.0)}; invoke(t262155, NM(450), SITE(170711), t262156, uint32_t(1)); }); }); add(t262158, Value((0.3 * num(({ const Value t262157[] = {e_109421, TX(2104), TX(2105)}; call(G.at16_5326, undefined, t262157, uint32_t(3)); }))))); }); (num(t262159) * ((!equal(get(e_109421, NM(104), SITE(170712)), TX(48)) && equal(get(e_109421, NM(2121), SITE(170713)), Value(0.0))) ? 0.0 : 1.0)); }); (t262162 * num(({ const Value t262160 = e_109421; ({ const Value t262161[] = {Value(4.0), Value(10.0)}; invoke(t262160, NM(651), SITE(170714), t262161, uint32_t(2)); }); }))); }); (t262165 * num(({ const Value t262163 = e_109421; ({ const Value t262164[] = {Value(265.0), Value(112.0)}; invoke(t262163, NM(678), SITE(170715), t262164, uint32_t(2)); }); }))); }) * 0.35));
}
// wet4 159741
Value w18788(const Call& c) { (void)c;     Value e_109457 = c[0]; 
return Value((truthy(get(e_109457, NM(1441), SITE(170835))) ? 1.0 : 0.0));
}
// function 159852
Value w18842(const Call& c) { (void)c;     Value e_109519 = c[0]; 
return Value((({ double t262622 = ({ double t262619 = ({ Value t262616 = ({ const Value t262614 = e_109519; ({ const Value t262615[] = {TX(2054)}; invoke(t262614, NM(81), SITE(170928), t262615, uint32_t(1)); }); }); (num(t262616) * (equal(get(e_109519, NM(104), SITE(170929)), TX(56)) ? 1.0 : 0.3)); }); (t262619 * num(({ const Value t262617 = e_109519; ({ const Value t262618[] = {Value((-2.0)), Value(3.0)}; invoke(t262617, NM(651), SITE(170930), t262618, uint32_t(2)); }); }))); }); (t262622 * num(add(({ const Value t262620 = e_109519; ({ const Value t262621[] = {Value(30.0), Value(190.0)}; invoke(t262620, NM(678), SITE(170931), t262621, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 159887
Value w18876(const Call& c) { (void)c;     Value e_109553 = c[0]; 
return Value((({ bool t262884 = equal(get(e_109553, NM(650), SITE(171070)), TX(11894)); (double(t262884) * num(({ const Value t262882 = e_109553; ({ const Value t262883[] = {Value(0.0), Value(5.0)}; invoke(t262882, NM(651), SITE(171071), t262883, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159959
Value w18942(const Call& c) { (void)c;     Value e_109619 = c[0]; 
return Value((({ Value t263313 = ({ const Value t263309 = e_109619; ({ const Value t263310[] = {TX(14446), TX(492), TX(646)}; invoke(t263309, NM(81), SITE(171312), t263310, uint32_t(3)); }); }); (num(t263313) * num(({ const Value t263311 = e_109619; ({ const Value t263312[] = {Value((-1.0)), Value(3.0)}; invoke(t263311, NM(651), SITE(171313), t263312, uint32_t(2)); }); }))); }) * 1.1));
}
// spl 160094
Value w18996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_109700 = c[0]; Value x_109701 = c[1]; Value z_109702 = c[2]; Value t263773 = c[3]; if (t263773.undef()) t263773 = Value(0.0); Value h4_109703 = t263773; 
Value e_109704 = get(self, NM(549), SITE(171611)); double d_109705 = Jmax(5.0, Jhypot({(num(x_109701) - num(get(self, NM(1911), SITE(171612)))), num(z_109702), num(h4_109703)})); double low9_109706 = (less(h4_109703, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t263782 = ({ double t263780 = ({ double t263779 = (num(L5_109700) - (20.0 * std::log10(d_109705))); (t263779 - (low9_109706 * Jmin(9.0, (d_109705 * (truthy(({ const Value t263778 = ({ const Value t263774 = get(e_109704, NM(4072), SITE(171613)); ({ const Value t263775[] = {TX(2054)}; invoke(t263774, NM(84), SITE(171614), t263775, uint32_t(1)); }); }); truthy(t263778) ? t263778 : ({ const Value t263776 = get(e_109704, NM(4072), SITE(171615)); ({ const Value t263777[] = {TX(34)}; invoke(t263776, NM(84), SITE(171616), t263777, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t263780 - (truthy(get(e_109704, NM(4074), SITE(171617))) ? (Jmin(7.0, (1.5 + (d_109705 * 0.008))) * low9_109706) : 0.0)); }); (t263782 - (3.0 * num(({ const Value t263781[] = {Value(((num(get(e_109704, NM(578), SITE(171618))) - 4.0) / 8.0))}; call(G.lim4_5345, undefined, t263781, uint32_t(1)); })))); }));
}
// takes 160180
Value w19000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109724 = c[0]; 
return ({ const Value t263920 = get(self, NM(171), SITE(171756)); ({ const Value t263921[] = {({ const Value t263922 = get(element(element(G.VOX_5352, v_109724), 7.0), NM(304), SITE(171757)); truthy(t263922) ? t263922 : v_109724; })}; invoke(t263920, NM(3102), SITE(171758), t263921, uint32_t(1)); }); });
}
// function 160307
Value w19022(const Call& c) { (void)c;   const Value r4_109775 = c.fn->held_()[0];  Value q2_109800 = c[0]; 
return Value(({ Value t264223 = get(q2_109800, NM(296), SITE(172060)); equal(t264223, get(r4_109775, NM(296), SITE(172061))); }));
}
// function 162233
Value w19259(const Call& c) { (void)c;   const Value ago_110698 = c.fn->held_()[0]; const Value old3_110699 = c.fn->held_()[1]; const Value past_110696 = c.fn->held_()[2]; const double rare4_110697 = num(c.fn->held_()[3]);  Value c2_110719 = c[0]; 
return Value(less(Value(f19257(c2_110719, past_110696, rare4_110697)), old3_110699, 3));
}
// function 162315
Value w19287(const Call& c) { (void)c;     Value c2_110778 = c[0]; 
return (equal(Value(kindOf(c2_110778)), TX(1960)) ? c2_110778 : get(c2_110778, NM(80), SITE(175023)));
}
// one11 163183
Value w19364(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_111158 = c.fn->held_()[0]; const Value X_111149 = c.fn->held_()[1]; const Value o_111157 = c.fn->held_()[2]; const Value g_111150 = c.fn->held_()[3]; const Value k_111148 = c.fn->held_()[4]; const Value x_111147 = c.fn->held_()[5];  Value a2_111160 = c[0]; Value ya_111161 = c[1]; Value b_111162 = c[2]; Value far8_111163 = c[3]; 
double way4_111164 = (Jsign((num(a2_111160) - num(b_111162))) * num(u_111158)); double L5_111165 = Jhypot((num(a2_111160) - num(b_111162)), num(ya_111161)); double sag_111166 = ((way4_111164 < 0.0) ? std::sqrt(((0.375 * L5_111165) * (0.0015 - way4_111164))) : (0.024 * std::exp(((-way4_111164) * 90.0)))); Value tight2_111167 = ({ const Value t268604[] = {Value((way4_111164 / 0.05))}; call(G.clamp26_5401, undefined, t268604, uint32_t(1)); }); double hum2_111168 = ({ double t268606 = (num(tight2_111167) * 0.8); (t268606 * std::sin(({ double t268605 = (num(get(self, NM(502), SITE(176016))) * 173.0); (t268605 + (num(b_111162) * 9.0)); }))); }); Value xa_111169 = ({ const Value t268607[] = {add(a2_111160, o_111157)}; call(X_111149, undefined, t268607, uint32_t(1)); }); double y02_111170 = (num(g_111150) - (num(ya_111161) * num(k_111148))); Value xb_111171 = ({ const Value t268608[] = {b_111162}; call(X_111149, undefined, t268608, uint32_t(1)); }); double mx_111172 = (num(add(xa_111169, xb_111171)) / 2.0); double my_111173 = ({ Value t268610 = add(g_111150, Value(1.2)); Jmin(num(t268610), (({ double t268609 = (num(add(Value(y02_111170), g_111150)) / 2.0); (t268609 + ((2.0 * sag_111166) * num(k_111148))); }) + hum2_111168)); }); double q2_111174 = (((way4_111164 < 0.0) && less(Value(my_111173), g_111150, 1)) ? 1.1 : 1.0);
for (Walk t268611(listed({listed({TX(14595), Value((truthy(far8_111163) ? 2.4 : 3.2))}), listed({(truthy(far8_111163) ? TX(14596) : (less(tight2_111167, Value(0.5), 1) ? TX(14597) : TX(14598))), Value(((truthy(far8_111163) ? 1.2 : 1.8) * q2_111174))})})); t268611.next();) { const Value t268612 = listOf(t268611.now()); Value c2_111179 = element(t268612, 0.0); Value l_111180 = element(t268612, 1.0);
{
(void)({ const Value t268613 = c2_111179; set(x_111147, NM(289), t268613, SITE(176017)); t268613; });
(void)({ const Value t268614 = l_111180; set(x_111147, NM(290), t268614, SITE(176018)); t268614; });
(void)({ const Value t268615 = x_111147; invoke(t268615, NM(119), SITE(176019), nullptr, uint32_t(0)); });
(void)({ const Value t268616 = x_111147; ({ const Value t268617[] = {xa_111169, Value(y02_111170)}; invoke(t268616, NM(326), SITE(176020), t268617, uint32_t(2)); }); });
(void)({ const Value t268618 = x_111147; ({ const Value t268619[] = {Value(mx_111172), Value(my_111173), xb_111171, Value((num(g_111150) - 1.5))}; invoke(t268618, NM(327), SITE(176021), t268619, uint32_t(4)); }); });
(void)({ const Value t268620 = x_111147; invoke(t268620, NM(291), SITE(176022), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_111163)) {
return undefined;
}
double f3_111175 = 0.7; double h4_111176 = (1.0 - f3_111175); double rx_111177 = ({ double t268621 = (((h4_111176 * h4_111176) * num(xa_111169)) + (((2.0 * h4_111176) * f3_111175) * mx_111172)); (t268621 + ((f3_111175 * f3_111175) * num(xb_111171))); }); double ry_111178 = ((((h4_111176 * h4_111176) * y02_111170) + (((2.0 * h4_111176) * f3_111175) * my_111173)) + ((f3_111175 * f3_111175) * (num(g_111150) - 1.5)));
(void)({ const Value t268622 = x_111147; invoke(t268622, NM(35), SITE(176023), nullptr, uint32_t(0)); });
(void)({ const Value t268623 = x_111147; ({ const Value t268624[] = {Value(rx_111177), Value(ry_111178)}; invoke(t268623, NM(187), SITE(176024), t268624, uint32_t(2)); }); });
(void)({ const Value t268625 = x_111147; ({ const Value t268626[] = {Value(({ double t268628 = ((h4_111176 * (my_111173 - y02_111170)) + (f3_111175 * ((num(g_111150) - 1.5) - my_111173))); std::atan2(t268628, ({ double t268627 = (h4_111176 * (mx_111172 - num(xa_111169))); (t268627 + (f3_111175 * (num(xb_111171) - mx_111172))); })); }))}; invoke(t268625, NM(279), SITE(176025), t268626, uint32_t(1)); }); });
(void)({ const Value t268629 = TX(14060); set(x_111147, NM(27), t268629, SITE(176026)); t268629; });
(void)({ const Value t268630 = G.INK8_5404; set(x_111147, NM(289), t268630, SITE(176027)); t268630; });
(void)({ const double t268631 = 0.7; set(x_111147, NM(290), Value(t268631), SITE(176028)); t268631; });
(void)({ const Value t268632 = x_111147; invoke(t268632, NM(119), SITE(176029), nullptr, uint32_t(0)); });
(void)({ const Value t268633 = x_111147; ({ const Value t268634[] = {Value(((-0.08) * num(k_111148))), Value(((-0.055) * num(k_111148))), Value((0.16 * num(k_111148))), Value((0.1 * num(k_111148)))}; invoke(t268633, NM(120), SITE(176030), t268634, uint32_t(4)); }); });
(void)({ const Value t268635 = x_111147; invoke(t268635, NM(204), SITE(176031), nullptr, uint32_t(0)); });
(void)({ const Value t268636 = x_111147; invoke(t268636, NM(291), SITE(176032), nullptr, uint32_t(0)); });
(void)({ const Value t268637 = x_111147; invoke(t268637, NM(40), SITE(176033), nullptr, uint32_t(0)); });
(void)({ const Value t268638 = TX(14583); set(x_111147, NM(289), t268638, SITE(176034)); t268638; });
(void)({ const double t268639 = 1.4; set(x_111147, NM(290), Value(t268639), SITE(176035)); t268639; });
(void)({ const Value t268640 = x_111147; invoke(t268640, NM(119), SITE(176036), nullptr, uint32_t(0)); });
(void)({ const Value t268641 = x_111147; ({ const Value t268642[] = {xb_111171, Value((num(g_111150) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_111148)))), Value(M_PI), Value(G.TAU66_5402)}; invoke(t268641, NM(275), SITE(176037), t268642, uint32_t(5)); }); });
(void)({ const Value t268643 = x_111147; invoke(t268643, NM(291), SITE(176038), nullptr, uint32_t(0)); });
return undefined;
}
// stands 163940
Value w19433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_111522 = c[0]; Value finish2_111523 = c[1]; Value k_111524 = c[2]; 
(void)({ const Value t269765 = finish2_111523; set(self, NM(1751), t269765, SITE(177011)); t269765; });
if (({ Value t269766 = get(get(self, NM(1195), SITE(177012)), NM(1902), SITE(177013)); !equal(t269766, get(G.SITES_4393, NM(715), SITE(177014))); })) {
return ({ const Value t269767 = self; ({ const Value t269768[] = {y_111522, finish2_111523, Value((num(k_111524) * 0.62))}; invoke(t269767, NM(1136), SITE(177015), t269768, uint32_t(3)); }); });
}
const Value t269769 = get(self, NM(1195), SITE(177016)); needObject(t269769); Value c2_111525 = get(t269769, NM(186), SITE(177017)); Value box11_111526 = get(t269769, NM(476), SITE(177018)); Value right2_111527 = get(t269769, NM(595), SITE(177019)); Value L5_111528 = get(t269769, NM(207), SITE(177020)); Value here3_111529 = get(t269769, NM(501), SITE(177021)); Value s2_111530 = get(t269769, NM(103), SITE(177022)); Value line10_111531 = get(t269769, NM(49), SITE(177023)); Value lit8_111532 = get(t269769, NM(66), SITE(177024)); double m3_111533 = (num(k_111524) * 0.62); Value X_111534 = Value(function(w19434, "X", 1, {box11_111526, s2_111530, Value(m3_111533)}, 2)); double W9_111535 = 25.0; double hazy2_111536 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_111529, NM(531), SITE(177025)))))); Value tone3_111537 = Value(function(w19435, "tone3", 1, {L5_111528, lit8_111532, Value(hazy2_111536)}, 2)); double rows6_111538 = 5.0; double step5_111539 = (0.62 * m3_111533); double n0_111540 = (std::floor(({ double t269770 = (num(s2_111530) - (num(get(box11_111526, NM(4), SITE(177026))) / m3_111533)); (t269770 / G.G13_4377); })) - 1.0); double n12_111541 = (std::ceil(({ Value t269771 = add(s2_111530, Value((num(get(box11_111526, NM(4), SITE(177027))) / m3_111533))); (num(t269771) / G.G13_4377); })) + 1.0); Value now4_111542 = get(self, NM(502), SITE(177028)); Value wetish_111543 = ({ const Value t269772[] = {get(here3_111529, NM(489), SITE(177029)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t269772, uint32_t(3)); }); Value folk4_111544 = Value(array()); Value heads2_111545 = construct(global(NM(679), SITE(177030)), nullptr, uint32_t(0));
Value late3_111547 = null;
{ double n3_111557 = n0_111540;
for (; (n3_111557 <= n12_111541); (n3_111557 = (n3_111557 + 1.0))) {
{
double a2_111558 = (({ double t269774 = n3_111557; (t269774 * G.G13_4377); }) + 4.0);
if (((a2_111558 < (-34.0)) || less(Value(a2_111558), add(finish2_111523, Value(60.0)), 1))) {
continue;
}
Value x_111559 = f19434(Value(a2_111558), box11_111526, s2_111530, m3_111533); double w_111560 = (W9_111535 * m3_111533);
if ((less(x_111559, add(right2_111527, Value(20.0)), 1) || ({ Value t269775 = add(x_111559, Value(w_111560)); less(t269775, Value((num(get(box11_111526, NM(7), SITE(177031))) - 20.0)), 0); }))) {
continue;
}
if ((n3_111557 == 1.0)) {
{
(void)(late3_111547 = ({ const Value t269776 = self; ({ const Value t269777[] = {Value(1.0), finish2_111523}; invoke(t269776, NM(1945), SITE(177032), t269777, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t269778 = f19435(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_111528, lit8_111532, hazy2_111536); set(c2_111525, NM(27), t269778, SITE(177033)); t269778; });
(void)({ const Value t269779 = c2_111525; invoke(t269779, NM(119), SITE(177034), nullptr, uint32_t(0)); });
(void)({ const Value t269780 = c2_111525; ({ const Value t269781[] = {x_111559, y_111522}; invoke(t269780, NM(326), SITE(177035), t269781, uint32_t(2)); }); });
(void)({ const Value t269782 = c2_111525; ({ const Value t269783[] = {x_111559, Value((num(y_111522) - step5_111539))}; invoke(t269782, NM(276), SITE(177036), t269783, uint32_t(2)); }); });
(void)({ const Value t269784 = c2_111525; ({ const Value t269785[] = {add(x_111559, Value(step5_111539)), Value((num(y_111522) - (rows6_111538 * step5_111539)))}; invoke(t269784, NM(276), SITE(177037), t269785, uint32_t(2)); }); });
(void)({ const Value t269786 = c2_111525; ({ const Value t269787[] = {Value((num(add(x_111559, Value(w_111560))) - step5_111539)), Value((num(y_111522) - (rows6_111538 * step5_111539)))}; invoke(t269786, NM(276), SITE(177038), t269787, uint32_t(2)); }); });
(void)({ const Value t269788 = c2_111525; ({ const Value t269789[] = {add(x_111559, Value(w_111560)), Value((num(y_111522) - step5_111539))}; invoke(t269788, NM(276), SITE(177039), t269789, uint32_t(2)); }); });
(void)({ const Value t269790 = c2_111525; ({ const Value t269791[] = {add(x_111559, Value(w_111560)), y_111522}; invoke(t269790, NM(276), SITE(177040), t269791, uint32_t(2)); }); });
(void)({ const Value t269792 = c2_111525; invoke(t269792, NM(204), SITE(177041), nullptr, uint32_t(0)); });
(void)({ const Value t269793 = f19435(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_111528, lit8_111532, hazy2_111536); set(c2_111525, NM(289), t269793, SITE(177042)); t269793; });
(void)({ const double t269794 = 0.7; set(c2_111525, NM(290), Value(t269794), SITE(177043)); t269794; });
(void)({ const Value t269795 = c2_111525; invoke(t269795, NM(119), SITE(177044), nullptr, uint32_t(0)); });
{ double r4_111561 = 1.0;
for (; (r4_111561 <= rows6_111538); (r4_111561 = (r4_111561 + 1.0))) {
{
(void)({ const Value t269797 = c2_111525; ({ const Value t269798[] = {add(x_111559, Value(((r4_111561 * 0.2) * step5_111539))), Value((num(y_111522) - (r4_111561 * step5_111539)))}; invoke(t269797, NM(326), SITE(177045), t269798, uint32_t(2)); }); });
(void)({ const Value t269799 = c2_111525; ({ const Value t269800[] = {Value(({ Value t269801 = add(x_111559, Value(w_111560)); (num(t269801) - ((r4_111561 * 0.2) * step5_111539)); })), Value((num(y_111522) - (r4_111561 * step5_111539)))}; invoke(t269799, NM(276), SITE(177046), t269800, uint32_t(2)); }); });
}
} }
(void)({ const Value t269802 = c2_111525; invoke(t269802, NM(291), SITE(177047), nullptr, uint32_t(0)); });
{ double r4_111562 = 0.0;
for (; (r4_111562 < rows6_111538); (r4_111562 = (r4_111562 + 1.0))) {
{ double i_111563 = 0.0;
for (; (i_111563 < 30.0); (i_111563 = (i_111563 + 1.0))) {
{
Value h4_111564 = ({ const Value t269805[] = {Value(n3_111557), Value(r4_111562), Value(i_111563)}; call(G.hash_268, undefined, t269805, uint32_t(3)); }); double full_111565 = (1.0 - (0.45 * num(({ const Value t269806[] = {Value((std::fabs((a2_111558 - (num(finish2_111523) * 0.15))) / num(finish2_111523)))}; call(G.clamp4_264, undefined, t269806, uint32_t(1)); })))); Value a__111566 = ({ const Value t269807[] = {Value(((num(get(self, NM(3121), SITE(177048))) * full_111565) - num(h4_111564))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t269807, uint32_t(3)); });
if (less(a__111566, Value(0.02), 2)) {
continue;
}
Value px3_111567 = ({ Value t269810 = add(x_111559, Value((step5_111539 * (0.5 + (0.2 * r4_111562))))); add(t269810, Value(((({ double t269809 = (i_111563 + 0.25); (t269809 + (0.5 * num(({ const Value t269808[] = {Value(n3_111557), Value(r4_111562), Value(i_111563), Value(1.0)}; call(G.hash_268, undefined, t269808, uint32_t(4)); })))); }) * (w_111560 - (2.0 * step5_111539))) / 30.0))); }); double py2_111568 = (num(y_111522) - ((r4_111562 + 1.0) * step5_111539)); Value die2_111569 = ({ const Value t269811[] = {Value(n3_111557), Value(i_111563), Value(r4_111562), Value(2.0)}; call(G.hash_268, undefined, t269811, uint32_t(4)); }); double up6_111570 = (({ double t269815 = (std::fabs(std::sin(({ double t269812 = (num(now4_111542) * (3.0 + (2.0 * num(h4_111564)))); (t269812 + i_111563); }))) * 0.1); (t269815 * num(({ const Value t269813[] = {({ const Value t269814 = get(self, NM(403), SITE(177049)); truthy(t269814) ? t269814 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t269813, uint32_t(3)); }))); }) * m3_111533);
(void)({ const Value t269816 = folk4_111544; ({ const Value t269817[] = {listed({Value(r4_111562), px3_111567, Value((py2_111568 - up6_111570)), a__111566, Value(double(i32(({ Value t269819 = ({ const Value t269818[] = {Value(n3_111557), Value(i_111563), Value(r4_111562), Value(5.0)}; call(G.hash_268, undefined, t269818, uint32_t(4)); }); (num(t269819) * G.FANS_4357); })) | i32(0.0))), die2_111569})}; invoke(t269816, NM(2), SITE(177050), t269817, uint32_t(1)); }); });
double o_111571 = (num(({ const Value t269820[] = {Value(({ double t269822 = (0.6 * num(wetish_111543)); (t269822 - num(({ const Value t269821[] = {Value(n3_111557), Value(i_111563), Value(r4_111562), Value(3.0)}; call(G.hash_268, undefined, t269821, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t269820, uint32_t(3)); })) * num(a__111566));
if ((o_111571 > 0.05)) {
(void)({ Value t269825 = add(TX(2583), f19435(({ Value t269824 = G.BROLLY_5421; element(t269824, double(i32((num(({ const Value t269823[] = {Value(n3_111557), Value(i_111563), Value(r4_111562), Value(4.0)}; call(G.hash_268, undefined, t269823, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_111528, lit8_111532, hazy2_111536)); f19436(t269825, listed({px3_111567, Value((py2_111568 - up6_111570)), Value(o_111571)}), heads2_111545); });
}
}
} }
} }
}
} }
double hw_111548 = Jmax(1.4, (0.42 * m3_111533)); double hh_111549 = (1.5 * m3_111533);
if (truthy(lengthOf(folk4_111544, SITE(177051)))) {
{
Value q__111572 = Value(function(w19437, "q_", 1, {}, 2)); Value g_111573 = ({ const Value t269830 = listed({({ const Value t269826 = L5_111528; ({ const Value t269827[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t269826, NM(193), SITE(177052), t269827, uint32_t(1)); }); }), ({ const Value t269828 = L5_111528; ({ const Value t269829[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t269828, NM(193), SITE(177053), t269829, uint32_t(1)); }); }), get(L5_111528, NM(579), SITE(177054))}); ({ const Value t269831[] = {Value(function(w19438, "", 1, {q__111572}, 2))}; invoke(t269830, NM(16), SITE(177055), t269831, uint32_t(1)); }); }); double hz_111574 = (Jround((num(({ const Value t269832[] = {Value((hazy2_111536 + 0.06))}; call(G.clamp4_264, undefined, t269832, uint32_t(1)); })) * 20.0)) / 20.0); double li_111575 = (Jround((num(lit8_111532) * 10.0)) / 10.0); double w_111576 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_111533) * num(({ const Value t269833 = get(global(NM(2407), SITE(177056)), NM(422), SITE(177057)); truthy(t269833) ? t269833 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_111577 = ({ Value t269836 = Value(function(w19439, "", 1, {L5_111528, Value(li_111575), Value(hz_111574)}, 2)); f4440(t269836, ({ const Value t269834 = global(NM(2604), SITE(177058)); ({ const Value t269835[] = {listed({Value(w_111576), g_111573, Value(hz_111574), Value(li_111575)})}; invoke(t269834, NM(2605), SITE(177059), t269835, uint32_t(1)); }); }), w_111576, undefined); }); double W1_111578 = (1.1 * m3_111533); double H1_111579 = (2.2 * m3_111533);
(void)({ const Value t269837 = Value(function(w19440, "", 4, {c2_111525, I2_111577, Value(w_111576), now4_111542, Value(W1_111578), Value(H1_111579), self}, 2)); set(self, NM(844), t269837, SITE(177060)); t269837; });
(void)({ const Value t269838 = folk4_111544; ({ const Value t269839[] = {Value(function(w19441, "", 2, {}, 2))}; invoke(t269838, NM(78), SITE(177061), t269839, uint32_t(1)); }); });
for (Walk t269840(folk4_111544); t269840.next();) { const Value t269841 = listOf(t269840.now()); Value px3_111589 = element(t269841, 1.0); Value py2_111590 = element(t269841, 2.0); Value a__111591 = element(t269841, 3.0); Value k__111592 = element(t269841, 4.0); Value die2_111593 = element(t269841, 5.0);
(void)({ const Value t269842 = c2_111525; ({ const Value t269843[] = {I2_111577, Value((num(k__111592) * w_111576)), Value(((f4439(now4_111542, die2_111593, ({ const Value t269844 = get(self, NM(403), SITE(177062)); truthy(t269844) ? t269844 : Value(0.0); })) * 2.0) * w_111576)), Value(w_111576), Value((2.0 * w_111576)), Value((num(px3_111589) - ((W1_111578 / 2.0) * num(a__111591)))), Value(({ Value t269845 = add(py2_111590, Value((0.55 * m3_111533))); (num(t269845) - (H1_111579 * num(a__111591))); })), Value((W1_111578 * num(a__111591))), Value((H1_111579 * num(a__111591)))}; invoke(t269842, NM(47), SITE(177063), t269843, uint32_t(9)); }); });
}
}
}
for (Walk t269846(heads2_111545); t269846.next();) { const Value t269847 = listOf(t269846.now()); Value col_111594 = element(t269847, 0.0); Value l_111595 = element(t269847, 1.0);
if (equal(element(col_111594, 0.0), TX(2583))) {
{
(void)({ const Value t269850 = ({ const Value t269848 = col_111594; ({ const Value t269849[] = {Value(1.0)}; invoke(t269848, NM(74), SITE(177064), t269849, uint32_t(1)); }); }); set(c2_111525, NM(27), t269850, SITE(177065)); t269850; });
(void)({ const Value t269851 = c2_111525; invoke(t269851, NM(119), SITE(177066), nullptr, uint32_t(0)); });
for (Walk t269852(l_111595); t269852.next();) { const Value t269853 = listOf(t269852.now()); Value px3_111596 = element(t269853, 0.0); Value py2_111597 = element(t269853, 1.0); Value o_111598 = element(t269853, 2.0);
{
double q2_111599 = ((hw_111548 * 0.95) * num(o_111598));
(void)({ const Value t269854 = c2_111525; ({ const Value t269855[] = {Value((num(px3_111596) - q2_111599)), Value((num(py2_111597) - (hh_111549 * 1.05)))}; invoke(t269854, NM(326), SITE(177067), t269855, uint32_t(2)); }); });
(void)({ const Value t269856 = c2_111525; ({ const Value t269857[] = {px3_111596, Value((num(py2_111597) - (hh_111549 * 1.9))), add(px3_111596, Value(q2_111599)), Value((num(py2_111597) - (hh_111549 * 1.05)))}; invoke(t269856, NM(327), SITE(177068), t269857, uint32_t(4)); }); });
}
}
(void)({ const Value t269858 = c2_111525; invoke(t269858, NM(204), SITE(177069), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_111547)) {
{
Value men_111600 = (truthy(get(self, NM(425), SITE(177072))) ? Value(array()) : ({ const Value t269859 = get(late3_111547, NM(505), SITE(177070)); invoke(t269859, NM(74), SITE(177071), nullptr, uint32_t(0)); }));
for (Walk t269860(get(late3_111547, NM(117), SITE(177073))); t269860.next();) { Value f3_111605 = t269860.now();
{
if (truthy(({ const Value t269862 = get(self, NM(425), SITE(177074)); !truthy(t269862) ? t269862 : Value(({ Value t269861 = element(element(get(f3_111605, NM(124), SITE(177075)), 0.0), 0.0); less(t269861, Value(G.STALL_4396), 1); })); }))) {
continue;
}
while (truthy(({ const Value t269864 = lengthOf(men_111600, SITE(177076)); !truthy(t269864) ? t269864 : Value(({ Value t269863 = element(element(men_111600, 0.0), 1.0); less(t269863, get(f3_111605, NM(550), SITE(177077)), 1); })); }))) {
{
const Value t269866 = listOf(({ const Value t269865 = men_111600; invoke(t269865, NM(224), SITE(177078), nullptr, uint32_t(0)); })); Value mx_111606 = element(t269866, 0.0); Value my_111607 = element(t269866, 2.0); Value who3_111608 = element(t269866, 3.0); Value die2_111609 = element(t269866, 4.0);
(void)({ Value t269868; t269868 = ({ const Value t269869 = self; const Value t269870 = get(t269869, NM(844), SITE(177079)); if (t269870.none()) goto L269867; ({ const Value t269871[] = {f19434(mx_111606, box11_111526, s2_111530, m3_111533), Value((num(y_111522) - (num(my_111607) * m3_111533))), who3_111608, die2_111609}; call(t269870, t269869, t269871, uint32_t(4)); }); }); L269867: t269868; });
}
}
(void)({ const Value t269872 = (equal(get(f3_111605, NM(152), SITE(177082)), Value(2.0)) ? f19443(get(f3_111605, NM(186), SITE(177080)), L5_111528, lit8_111532, hazy2_111536) : f19442(get(f3_111605, NM(186), SITE(177081)), tone3_111537, L5_111528, lit8_111532, hazy2_111536)); set(c2_111525, NM(27), t269872, SITE(177083)); t269872; });
(void)({ const Value t269873 = c2_111525; invoke(t269873, NM(119), SITE(177084), nullptr, uint32_t(0)); });
if (truthy(get(f3_111605, NM(171), SITE(177085)))) {
{
double r4_111610 = (({ Value t269874 = element(element(get(f3_111605, NM(124), SITE(177086)), 1.0), 0.0); (num(t269874) - num(element(element(get(f3_111605, NM(124), SITE(177087)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t269875 = c2_111525; ({ const Value t269876[] = {f19434(add(element(element(get(f3_111605, NM(124), SITE(177088)), 0.0), 0.0), Value(r4_111610)), box11_111526, s2_111530, m3_111533), Value((num(y_111522) - (num(add(element(element(get(f3_111605, NM(124), SITE(177089)), 0.0), 1.0), Value(r4_111610))) * m3_111533))), Value(Jmax(0.3, (r4_111610 * m3_111533))), Value(0.0), Value(G.TAU67_5415)}; invoke(t269875, NM(275), SITE(177090), t269876, uint32_t(5)); }); });
}
} else {
(void)({ const Value t269877 = get(f3_111605, NM(124), SITE(177091)); ({ const Value t269878[] = {Value(function(w19444, "", 2, {c2_111525, X_111534, y_111522, Value(m3_111533), box11_111526, s2_111530}, 2))}; invoke(t269877, NM(21), SITE(177092), t269878, uint32_t(1)); }); });
}
(void)({ const Value t269879 = c2_111525; invoke(t269879, NM(204), SITE(177093), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269880 = f19435(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_111528, lit8_111532, hazy2_111536); set(c2_111525, NM(27), t269880, SITE(177094)); t269880; });
for (Walk t269881(({ const Value t269882[] = {get(get(self, NM(3845), SITE(177095)), NM(488), SITE(177096))}; call(G.hands_4399, undefined, t269882, uint32_t(1)); })); t269881.next();) { Value q2_111614 = t269881.now();
{
(void)({ const Value t269883 = c2_111525; invoke(t269883, NM(119), SITE(177097), nullptr, uint32_t(0)); });
(void)({ const Value t269884 = q2_111614; ({ const Value t269885[] = {Value(function(w19445, "", 2, {X_111534, y_111522, Value(m3_111533), c2_111525, box11_111526, s2_111530}, 2))}; invoke(t269884, NM(21), SITE(177098), t269885, uint32_t(1)); }); });
(void)({ const Value t269886 = c2_111525; invoke(t269886, NM(204), SITE(177099), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269888 = ({ const Value t269887[] = {line10_111531, Value((0.75 * (1.0 - hazy2_111536)))}; call(G.css2_2554, undefined, t269887, uint32_t(2)); }); set(c2_111525, NM(289), t269888, SITE(177100)); t269888; });
(void)({ const double t269889 = 1.0; set(c2_111525, NM(290), Value(t269889), SITE(177101)); t269889; });
double T6_111550 = Jmin((7.5 * m3_111533), ((num(y_111522) - num(get(box11_111526, NM(8), SITE(177102)))) * 0.82));
(void)({ const Value t269890 = Value(array()); set(self, NM(1931), t269890, SITE(177103)); t269890; });
(void)({ const Value t269891 = c2_111525; invoke(t269891, NM(119), SITE(177104), nullptr, uint32_t(0)); });
{ double n3_111620 = n0_111540;
for (; (n3_111620 <= n12_111541); (n3_111620 = (n3_111620 + 1.0))) {
{
Value x_111621 = f19434(Value((({ double t269893 = n3_111620; (t269893 * G.G13_4377); }) + 1.5)), box11_111526, s2_111530, m3_111533);
if (((((({ double t269894 = n3_111620; (t269894 * G.G13_4377); }) < (-34.0)) || ({ double t269896 = ({ double t269895 = n3_111620; (t269895 * G.G13_4377); }); less(Value(t269896), add(finish2_111523, Value(170.0)), 1); })) || less(x_111621, Value((num(get(box11_111526, NM(7), SITE(177105))) - 40.0)), 0)) || less(x_111621, add(right2_111527, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t269897 = c2_111525; ({ const Value t269898[] = {x_111621, y_111522}; invoke(t269897, NM(326), SITE(177106), t269898, uint32_t(2)); }); });
(void)({ const Value t269899 = c2_111525; ({ const Value t269900[] = {x_111621, Value((num(y_111522) - T6_111550))}; invoke(t269899, NM(276), SITE(177107), t269900, uint32_t(2)); }); });
(void)({ const Value t269901 = c2_111525; ({ const Value t269902[] = {Value((num(x_111621) - 4.0)), Value((num(y_111522) - T6_111550))}; invoke(t269901, NM(326), SITE(177108), t269902, uint32_t(2)); }); });
(void)({ const Value t269903 = c2_111525; ({ const Value t269904[] = {add(x_111621, Value(4.0)), Value((num(y_111522) - T6_111550))}; invoke(t269903, NM(276), SITE(177109), t269904, uint32_t(2)); }); });
(void)({ const Value t269905 = get(self, NM(1931), SITE(177110)); ({ const Value t269906[] = {listed({x_111621, Value((num(y_111522) - T6_111550))})}; invoke(t269905, NM(2), SITE(177111), t269906, uint32_t(1)); }); });
}
} }
(void)({ const Value t269907 = c2_111525; invoke(t269907, NM(291), SITE(177112), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(177113)))) {
(void)({ Value t269908 = made(SHAPE(2687), {X_111534, Value(m3_111533), y_111522, Value((num(y_111522) - num(get(get(self, NM(1195), SITE(177114)), NM(856), SITE(177115))))), tone3_111537, get(box11_111526, NM(7), SITE(177116)), right2_111527}); f4801(c2_111525, t269908, finish2_111523, get(self, NM(425), SITE(177117))); });
}
(void)({ const Value t269909 = f19435(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_111528, lit8_111532, hazy2_111536); set(c2_111525, NM(27), t269909, SITE(177118)); t269909; });
(void)({ const Value t269910 = c2_111525; ({ const Value t269911[] = {get(box11_111526, NM(7), SITE(177119)), Value((num(y_111522) - (0.5 * m3_111533))), get(box11_111526, NM(4), SITE(177120)), Value((0.5 * m3_111533))}; invoke(t269910, NM(46), SITE(177121), t269911, uint32_t(4)); }); });
(void)({ const Value t269913 = ({ const Value t269912[] = {get(get(self, NM(1195), SITE(177122)), NM(36), SITE(177123)), Value(0.3)}; call(G.css2_2554, undefined, t269912, uint32_t(2)); }); set(c2_111525, NM(27), t269913, SITE(177124)); t269913; });
(void)({ const Value t269914 = c2_111525; ({ const Value t269915[] = {get(box11_111526, NM(7), SITE(177125)), Value((num(y_111522) - (0.5 * m3_111533))), get(box11_111526, NM(4), SITE(177126)), Value(1.0)}; invoke(t269914, NM(46), SITE(177127), t269915, uint32_t(4)); }); });
if ((std::fabs((num(finish2_111523) - 400.0)) < 0.5)) {
{
Value x_111622 = f19434(add(finish2_111523, Value(2.336)), box11_111526, s2_111530, m3_111533);
if ((less(x_111622, Value((num(get(box11_111526, NM(7), SITE(177128))) - 20.0)), 1) && less(x_111622, add(right2_111527, Value(20.0)), 0))) {
{
(void)({ const Value t269916 = f19435(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_111528, lit8_111532, hazy2_111536); set(c2_111525, NM(27), t269916, SITE(177129)); t269916; });
for (Walk t269917(listed({Value((-0.22)), Value(0.22)})); t269917.next();) { Value e_111623 = t269917.now();
for (Walk t269918(listed({Value(0.16), Value(0.36)})); t269918.next();) { Value v_111624 = t269918.now();
{
(void)({ const Value t269919 = c2_111525; invoke(t269919, NM(119), SITE(177130), nullptr, uint32_t(0)); });
(void)({ const Value t269920 = c2_111525; ({ const Value t269921[] = {add(x_111622, Value((num(e_111623) * m3_111533))), Value((num(y_111522) - (num(v_111624) * m3_111533))), Value(Jmax(1.0, (0.06 * m3_111533))), Value(0.0), Value(G.TAU67_5415)}; invoke(t269920, NM(275), SITE(177131), t269921, uint32_t(5)); }); });
(void)({ const Value t269922 = c2_111525; invoke(t269922, NM(204), SITE(177132), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t269923 = f19435(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_111528, lit8_111532, hazy2_111536); set(c2_111525, NM(289), t269923, SITE(177133)); t269923; });
(void)({ const double t269924 = Jmax(1.0, (0.05 * m3_111533)); set(c2_111525, NM(290), Value(t269924), SITE(177134)); t269924; });
for (Walk t269925(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t269925.next();) { const Value t269926 = listOf(t269925.now()); Value a2_111625 = element(t269926, 0.0); Value v_111626 = element(t269926, 1.0);
{
(void)({ const Value t269927 = c2_111525; invoke(t269927, NM(119), SITE(177135), nullptr, uint32_t(0)); });
(void)({ const Value t269928 = c2_111525; ({ const Value t269929[] = {add(x_111622, Value((0.75 * m3_111533))), y_111522}; invoke(t269928, NM(326), SITE(177136), t269929, uint32_t(2)); }); });
(void)({ const Value t269930 = c2_111525; ({ const Value t269931[] = {add(x_111622, Value((num(add(Value(0.75), a2_111625)) * m3_111533))), Value((num(y_111522) - (num(v_111626) * m3_111533)))}; invoke(t269930, NM(276), SITE(177137), t269931, uint32_t(2)); }); });
(void)({ const Value t269932 = c2_111525; invoke(t269932, NM(291), SITE(177138), nullptr, uint32_t(0)); });
(void)({ const Value t269933 = f19435(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_111528, lit8_111532, hazy2_111536); set(c2_111525, NM(27), t269933, SITE(177139)); t269933; });
(void)({ const Value t269934 = c2_111525; invoke(t269934, NM(119), SITE(177140), nullptr, uint32_t(0)); });
(void)({ const Value t269935 = c2_111525; ({ const Value t269936[] = {add(x_111622, Value((num(add(Value(0.75), a2_111625)) * m3_111533))), Value((num(y_111522) - (num(v_111626) * m3_111533))), Value(Jmax(1.2, (0.07 * m3_111533))), Value(0.0), Value(G.TAU67_5415)}; invoke(t269935, NM(275), SITE(177141), t269936, uint32_t(5)); }); });
(void)({ const Value t269937 = c2_111525; invoke(t269937, NM(204), SITE(177142), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 164127
Value w19464(const Call& c) { (void)c;      
return Value(0.0);
}
// to2 164583
Value w19525(const Call& c) { (void)c;   const Value X_112017 = c.fn->held_()[0]; const Value s2_112019 = c.fn->held_()[1]; const Value side8_112020 = c.fn->held_()[2]; const double x02_112037 = num(c.fn->held_()[3]); const double x12_112038 = num(c.fn->held_()[4]); const double k_112041 = num(c.fn->held_()[5]); const Value y_112018 = c.fn->held_()[6]; const double y02_112039 = num(c.fn->held_()[7]); const double y12_112040 = num(c.fn->held_()[8]);  const Value t270751 = listOf(c[0]); Value p_112051 = element(t270751, 0.0); Value q2_112052 = element(t270751, 1.0); 
return listed({({ Value t270752 = add(X_112017, Value((num(s2_112019) / 2.0))); add(t270752, Value(((num(side8_112020) * (num(p_112051) - ((x02_112037 + x12_112038) / 2.0))) * k_112041))); }), Value(({ double t270753 = (num(y_112018) - (num(s2_112019) / 2.0)); (t270753 - ((num(q2_112052) - ((y02_112039 + y12_112040) / 2.0)) * k_112041)); }))});
}
// bar2 164707
Value w19533(const Call& c) { Globals& G = *now_; (void)c;     Value x_112092 = c[0]; Value X_112093 = c[1]; Value y_112094 = c[2]; Value W9_112095 = c[3]; Value q2_112096 = c[4]; 
Value sh4_112097 = get(x_112092, NM(37), SITE(177846)); Value sb_112098 = get(x_112092, NM(25), SITE(177847));
(void)({ const Value t270817[] = {x_112092}; call(G.thin_5446, undefined, t270817, uint32_t(1)); });
(void)({ const Value t270818 = TX(5449); set(x_112092, NM(27), t270818, SITE(177848)); t270818; });
(void)({ const Value t270819 = x_112092; ({ const Value t270820[] = {X_112093, y_112094, W9_112095, Value(3.0)}; invoke(t270819, NM(46), SITE(177849), t270820, uint32_t(4)); }); });
(void)({ const Value t270821 = get(q2_112096, NM(372), SITE(177850)); set(x_112092, NM(27), t270821, SITE(177851)); t270821; });
(void)({ const Value t270822 = x_112092; ({ const Value t270823[] = {X_112093, y_112094, Value((num(W9_112095) * num(get(q2_112096, NM(146), SITE(177852))))), Value(3.0)}; invoke(t270822, NM(46), SITE(177853), t270823, uint32_t(4)); }); });
(void)({ const Value t270824 = sh4_112097; set(x_112092, NM(37), t270824, SITE(177854)); t270824; });
(void)({ const Value t270825 = sb_112098; set(x_112092, NM(25), t270825, SITE(177855)); t270825; });
return undefined;
}
// three2 164744
Value w19534(const Call& c) { Globals& G = *now_; (void)c;     Value x_112099 = c[0]; Value L5_112100 = c[1]; Value l_112101 = c[2]; Value e_112102 = c[3]; Value y_112103 = c[4]; Value grey2_112104 = c[5]; 

if (((num(e_112102) - num(l_112101)) < 190.0)) {
{
(void)({ const Value t270826[] = {x_112099, L5_112100, l_112101, e_112102, Value((num(y_112103) - 43.0)), made(SHAPE(817), {Value(13.5), Value(22.0), grey2_112104, f19535(TX(13), L5_112100)})}; call(G.big3_8215, undefined, t270826, uint32_t(6)); });
(void)({ const Value t270827[] = {x_112099, L5_112100, l_112101, e_112102, Value((num(y_112103) - 27.0)), made(SHAPE(816), {Value(15.5), grey2_112104, Value(1.0)})}; call(G.curve5_8216, undefined, t270827, uint32_t(6)); });
(void)({ Value t270828 = listed({listed({f19535(TX(2903), L5_112100), f19535(TX(2906), L5_112100)}), listed({f19535(TX(2916), L5_112100)})}); f5490(x_112099, t270828, l_112101, e_112102, Value((num(y_112103) - 12.0)), Value(14.0), grey2_112104, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t270829[] = {x_112099, L5_112100, l_112101, e_112102, Value((num(y_112103) - 39.0)), made(SHAPE(2692), {Value(19.0), Value(25.0), grey2_112104})}; call(G.big3_8215, undefined, t270829, uint32_t(6)); });
(void)({ Value t270830 = listed({listed({f19535(TX(2903), L5_112100), f19535(TX(2906), L5_112100)}), listed({f19535(TX(13), L5_112100), f19535(TX(2916), L5_112100)})}); f5490(x_112099, t270830, l_112101, e_112102, Value((num(y_112103) - 18.0)), Value(17.0), grey2_112104, undefined); });
return undefined;
}
// function 166671
Value w19675(const Call& c) { (void)c;     Value n3_112786 = c[0]; 
return (equal(n3_112786, TX(12035)) ? TX(14671) : n3_112786);
}
// goTo 166726
Value w19680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_112797 = c[0]; 
Value g_112798 = ({ Value t273282; t273282 = ({ const Value t273284 = ({ Value t273283 = G.GO3_5547; element(t273283, get(get(self, NM(76), SITE(180278)), NM(104), SITE(180279))); }); if (t273284.none()) goto L273281; ({ const Value t273285[] = {Value(function(w19681, "", 1, {type_112797}, 2))}; invoke(t273284, NM(208), SITE(180280), t273285, uint32_t(1)); }); }); L273281: t273282; });
if (!truthy(g_112798)) {
return Value(false);
}
if (!truthy(get(self, NM(500), SITE(180281)))) {
(void)({ const Value t273286 = self; invoke(t273286, NM(137), SITE(180282), nullptr, uint32_t(0)); });
}
Value w_112799 = get(self, NM(500), SITE(180283)); Value s0_112800 = ({ const Value t273287 = w_112799; ({ const Value t273288[] = {type_112797, add(get(self, NM(1911), SITE(180284)), Value(400.0))}; invoke(t273287, NM(686), SITE(180285), t273288, uint32_t(2)); }); });
if (looseEqual(s0_112800, null)) {
return Value(false);
}
Value l_112801 = ({ const Value t273289 = w_112799; ({ const Value t273290[] = {Value((num(s0_112800) - 500.0)), add(s0_112800, Value(4000.0))}; invoke(t273289, NM(100), SITE(180286), t273290, uint32_t(2)); }); }); Value door5_112802 = element(({ const Value t273293 = ({ const Value t273291 = l_112801; ({ const Value t273292[] = {Value(function(w19682, "", 1, {s0_112800, type_112797}, 2))}; invoke(t273291, NM(70), SITE(180287), t273292, uint32_t(1)); }); }); ({ const Value t273294[] = {Value(function(w19683, "", 2, {}, 2))}; invoke(t273293, NM(78), SITE(180288), t273294, uint32_t(1)); }); }), 0.0); Value edge7_112803 = (truthy(door5_112802) ? Value(({ Value t273295 = get(door5_112802, NM(103), SITE(180289)); (num(t273295) - (equal(get(door5_112802, NM(83), SITE(180290)), TX(492)) ? 90.0 : 130.0)); })) : add(s0_112800, Value(400.0)));
Value p_112804 = edge7_112803; Value best2_112805 = Value(1000000000.0);
{ double n3_112810 = 0.0;
for (; (n3_112810 < 24.0); (n3_112810 = (n3_112810 + 1.0))) {
{
Value q2_112811 = add(edge7_112803, Value((truthy(door5_112802) ? ((-n3_112810) * 25.0) : (n3_112810 * 50.0)))); Value bad_112812 = ({ Value t273302 = ({ Value t273301 = ({ const Value t273297 = l_112801; ({ const Value t273298[] = {Value(function(w19684, "", 2, {door5_112802, q2_112811}, 2)), Value(0.0)}; invoke(t273297, NM(132), SITE(180291), t273298, uint32_t(2)); }); }); add(t273301, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t273299 = w_112799; ({ const Value t273300[] = {q2_112811, Value(12.0)}; invoke(t273299, NM(81), SITE(180292), t273300, uint32_t(2)); }); }), NM(674), SITE(180293)))) - 0.06)) * 10.0))); }); add(t273302, Value((n3_112810 / 40.0))); });
if (less(bad_112812, best2_112805, 0)) {
{
(void)(best2_112805 = bad_112812);
(void)(p_112804 = q2_112811);
}
}
}
} }
(void)({ const double t273303 = Jmax(1200.0, num(p_112804)); set(self, NM(1911), Value(t273303), SITE(180294)); t273303; });
(void)({ const Value t273304 = listed({get(self, NM(1911), SITE(180295)), element(g_112798, 1.0), get(get(self, NM(76), SITE(180296)), NM(104), SITE(180297))}); set(self, NM(4196), t273304, SITE(180298)); t273304; });
(void)({ const Value t273305 = self; ({ const Value t273306[] = {Value(true)}; invoke(t273305, NM(35), SITE(180299), t273306, uint32_t(1)); }); });
(void)({ const Value t273307 = null; set(self, NM(500), t273307, SITE(180300)); t273307; });
return element(g_112798, 1.0);
}
// event 167104
Value w19729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_112892 = c[0]; Value a2_112893 = c[1]; Value b_112894 = c[2]; 
(void)({ const Value t273734 = get(self, NM(2202), SITE(180857)); ({ const Value t273735[] = {e_112892, a2_112893, b_112894}; invoke(t273734, NM(2240), SITE(180858), t273735, uint32_t(3)); }); });
(void)({ const Value t273736 = get(self, NM(1452), SITE(180859)); ({ const Value t273737[] = {e_112892, a2_112893, b_112894}; invoke(t273736, NM(2240), SITE(180860), t273737, uint32_t(3)); }); });
return undefined;
}
// function 167927
Value w19807(const Call& c) { (void)c;   Box* L5_113346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_113354 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_113355 = c[0]; Value i2_113356 = c[1]; 
if (({ Value t275560 = element(q3_113355, 2.0); less(t275560, element(({ Value t275559 = L5_113346->v; element(t275559, k_113354->v); }), 2.0), 3); })) {
(void)(k_113354->v = i2_113356);
}
return undefined;
}
// function 170131
Value w20001(const Call& c) { (void)c;     Value b_114207 = c[0]; 
return get(b_114207, NM(85), SITE(185347));
}
// none 171148
Value w20056(const Call& c) { (void)c;     Value x_114384 = c[0]; 
(void)({ const double t278514 = 1.0; set(get(x_114384, NM(116), SITE(186033)), NM(845), Value(t278514), SITE(186034)); t278514; });
return TX(14949);
}
// log 171414
Value w20135(const Call& c) { (void)c;     Value x_114457 = c[0]; Value k_114458 = c[1]; 
return glue({TX(15288), (equal(k_114458, TX(3231)) ? TX(15289) : (equal(get(get(x_114457, NM(116), SITE(186098)), NM(2195), SITE(186099)), TX(3232)) ? TX(15290) : TX(15291)))});
}
// none 171486
Value w20157(const Call& c) { (void)c;      
return TX(15381);
}
// lines 171561
Value w20184(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(15431), TX(606)}), listed({TX(2), TX(15432)}), listed({TX(2651), TX(15433), TX(606)})});
}
// tease 171626
Value w20206(const Call& c) { (void)c;      
return TX(15526);
}
// lines 171842
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value x_114577 = c[0]; 
Value e_114578 = get(get(get(x_114577, NM(103), SITE(186264)), NM(2197), SITE(186265)), NM(101), SITE(186266));
return ({ Arr* t278654 = array(10); t278654->push(listed({TX(248), TX(15744)})); t278654->push(listed({TX(2), TX(15745)})); t278654->push(listed({TX(2649), TX(15746), TX(14954)})); t278654->push(listed({TX(2), TX(15747)})); t278654->push(listed({TX(248), TX(15748)})); spread(t278654, (equal(e_114578, TX(3237)) ? listed({listed({TX(2), TX(15749)}), listed({TX(2), TX(15750)}), listed({TX(2650), TX(15751), TX(15752)})}) : (equal(e_114578, TX(2593)) ? listed({listed({TX(2), TX(15753)}), listed({TX(2650), TX(15754), TX(14922)})}) : (equal(e_114578, TX(3238)) ? listed({listed({TX(2), TX(15755)}), listed({TX(2), TX(15756)}), listed({TX(2650), TX(15757), TX(15758)})}) : listed({listed({TX(2), TX(15759)}), listed({TX(2), TX(15760)}), listed({TX(2650), TX(15761), TX(6779)}), listed({TX(14929), TX(15762), TX(14045)})}))))); spread(t278654, (equal(get(get(x_114577, NM(116), SITE(186267)), NM(2195), SITE(186268)), TX(3233)) ? listed({listed({TX(2), TX(15763)})}) : (truthy(({ const Value t278655[] = {x_114577}; call(G.told2_5666, undefined, t278655, uint32_t(1)); })) ? listed({listed({TX(3234), TX(15764), TX(15765)})}) : Value(array())))); spread(t278654, (equal(get(get(x_114577, NM(550), SITE(186271)), NM(478), SITE(186272)), TX(52)) ? listed({listed({TX(14952), TX(15766), TX(15767)})}) : (equal(get(get(x_114577, NM(550), SITE(186269)), NM(478), SITE(186270)), TX(13598)) ? listed({listed({TX(14952), TX(15768), TX(15767)})}) : Value(array())))); t278654->push(listed({TX(248), TX(15769)})); t278654->push(listed({TX(2650), TX(15770), TX(113)})); Value{t278654}; });
}
// with 171934
Value w20289(const Call& c) { Globals& G = *now_; (void)c;     Value x_114603 = c[0]; 
return made(SHAPE(2805), {glue({TX(15879), (truthy(({ const Value t278668[] = {x_114603}; call(G.comes_5670, undefined, t278668, uint32_t(1)); })) ? TX(15880) : TX(2))})});
}
// function 171993
Value w20307(const Call& c) { (void)c;     Value x_114619 = c[0]; 
return Value((equal(get(get(get(x_114619, NM(103), SITE(186354)), NM(2197), SITE(186355)), NM(101), SITE(186356)), TX(3237)) || equal(get(get(get(x_114619, NM(103), SITE(186357)), NM(2197), SITE(186358)), NM(101), SITE(186359)), TX(2593))));
}
// basis 172883
Value w20425(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114830 = c[0]; Value t278988 = c[1]; if (t278988.undef()) t278988 = Value(2.0); Value dist_114831 = t278988; Value t278989 = c[2]; if (t278989.undef()) t278989 = TX(2); Value ground8_114832 = t278989; 
Value n3_114833 = lengthOf(({ const Value t278990[] = {car3_114830, dist_114831, ground8_114832}; call(G.lastRuns_5816, undefined, t278990, uint32_t(3)); }), SITE(186582));
if (truthy(n3_114833)) {
return (less(n3_114833, Value(1.0), 1) ? TX(3170) : TX(2593));
}
return (truthy(({ const Value t278995 = ({ const Value t278991 = listed({dist_114831, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t278992[] = {Value(function(w20426, "", 1, {car3_114830}, 2))}; invoke(t278991, NM(73), SITE(186583), t278992, uint32_t(1)); }); }); truthy(t278995) ? t278995 : ({ const Value t278994 = ground8_114832; !truthy(t278994) ? t278994 : lengthOf(({ const Value t278993[] = {car3_114830, dist_114831}; call(G.lastRuns_5816, undefined, t278993, uint32_t(2)); }), SITE(186584)); }); })) ? TX(3050) : TX(15503));
}
// few 173370
Value w20508(const Call& c) { (void)c;     Value s2_114967 = c[0]; Value t279257 = c[1]; if (t279257.undef()) t279257 = Value(4.0); Value n3_114968 = t279257; 
return made(SHAPE(2820), {TX(3500), n3_114968, glue({TX(15947), n3_114968, TX(15948)})});
}
// need2 173569
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_115043 = c[0]; Value why_115044 = c[1]; 
return ({ const Value t279385 = ok2_115043; truthy(t279385) ? t279385 : ({ const Value t279384[] = {why_115044}; call(G.stop_5895, undefined, t279384, uint32_t(1)); }); });
}
// buy 173647
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115089 = c[0]; Value id_115090 = c[1]; 
(void)({ const Value t279517[] = {s2_115089}; call(G.free2_5897, undefined, t279517, uint32_t(1)); });
Value l_115091 = ({ const Value t279518 = get(s2_115089, NM(1310), SITE(186987)); ({ const Value t279519[] = {Value(function(w20623, "", 1, {id_115090}, 2))}; invoke(t279518, NM(208), SITE(186988), t279519, uint32_t(1)); }); });
(void)({ const Value t279520[] = {l_115091, TX(16005)}; call(G.need2_5896, undefined, t279520, uint32_t(2)); });
(void)({ const Value t279521[] = {Value(less(lengthOf(get(s2_115089, NM(1508), SITE(186989)), SITE(186990)), Value(4.0), 0)), TX(16013)}; call(G.need2_5896, undefined, t279521, uint32_t(2)); });
(void)({ const Value t279522[] = {s2_115089, get(l_115091, NM(774), SITE(186991))}; call(G.cash_5899, undefined, t279522, uint32_t(2)); });
(void)f5767(s2_115089, Value((-num(get(l_115091, NM(774), SITE(186992))))), TX(3572));
Value car3_115092 = get(l_115091, NM(1137), SITE(186993));
for (Walk t279523(get(l_115091, NM(2116), SITE(186994))); t279523.next();) { Value f3_115094 = t279523.now();
{
Value x_115095 = ({ const Value t279524 = get(car3_115092, NM(2132), SITE(186995)); ({ const Value t279525[] = {Value(function(w20624, "", 1, {f3_115094}, 2))}; invoke(t279524, NM(208), SITE(186996), t279525, uint32_t(1)); }); });
if (truthy(x_115095)) {
(void)({ const bool t279526 = true; set(x_115095, NM(2116), Value(t279526), SITE(186997)); t279526; });
}
}
}
(void)({ const Value t279527 = get(l_115091, NM(774), SITE(186998)); set(car3_115092, NM(2150), t279527, SITE(186999)); t279527; });
(void)({ const Value t279528 = get(s2_115089, NM(1508), SITE(187000)); ({ const Value t279529[] = {car3_115092}; invoke(t279528, NM(2), SITE(187001), t279529, uint32_t(1)); }); });
(void)({ const Value t279532 = ({ const Value t279530 = get(s2_115089, NM(1310), SITE(187002)); ({ const Value t279531[] = {Value(function(w20625, "", 1, {l_115091}, 2))}; invoke(t279530, NM(70), SITE(187003), t279531, uint32_t(1)); }); }); set(s2_115089, NM(1310), t279532, SITE(187004)); t279532; });
(void)({ Value t279535 = get(s2_115089, NM(2143), SITE(187007)); ({ const Value t279534 = add(({ const Value t279533 = get(get(s2_115089, NM(2143), SITE(187005)), NM(2349), SITE(187006)); truthy(t279533) ? t279533 : Value(0.0); }), Value(1.0)); set(t279535, NM(2349), t279534, SITE(187008)); t279534; }); });
(void)({ const Value t279536[] = {s2_115089, ({ const Value t279537[] = {s2_115089, TX(4890), listed({glue({TX(16014), ({ const Value t279538[] = {get(car3_115092, NM(495), SITE(187009))}; call(G.a_5738, undefined, t279538, uint32_t(1)); }), TX(3448), ({ const Value t279539[] = {get(l_115091, NM(774), SITE(187010))}; call(G.money_5709, undefined, t279539, uint32_t(1)); }), TX(3038), (truthy(({ const Value t279541 = get(l_115091, NM(2116), SITE(187012)); ({ const Value t279542[] = {Value(function(w20626, "", 1, {}, 2))}; invoke(t279541, NM(73), SITE(187013), t279542, uint32_t(1)); }); })) ? TX(16015) : ({ const Value t279540[] = {get(car3_115092, NM(495), SITE(187011)), TX(16016), TX(16017)}; call(G.by2_5737, undefined, t279540, uint32_t(3)); }))}), glue({({ const Value t279543[] = {get(l_115091, NM(774), SITE(187014))}; call(G.money_5709, undefined, t279543, uint32_t(1)); }), TX(16018), ({ const Value t279544[] = {get(car3_115092, NM(495), SITE(187015))}; call(G.a_5738, undefined, t279544, uint32_t(1)); }), TX(2883)}), glue({({ const Value t279545[] = {({ const Value t279546[] = {get(car3_115092, NM(495), SITE(187016))}; call(G.a_5738, undefined, t279546, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279545, uint32_t(1)); }), TX(16019), ({ const Value t279547[] = {get(l_115091, NM(774), SITE(187017))}; call(G.money_5709, undefined, t279547, uint32_t(1)); }), TX(16020), (truthy(get(l_115091, NM(2316), SITE(187018))) ? TX(16021) : TX(16022))})})}; call(G.say3_5718, undefined, t279537, uint32_t(3)); })}; call(G.note_5786, undefined, t279536, uint32_t(2)); });
return undefined;
}
// spray 173666
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115099 = c[0]; Value id_115100 = c[1]; Value v_115101 = c[2]; 
(void)({ const Value t279549[] = {s2_115099}; call(G.free2_5897, undefined, t279549, uint32_t(1)); });
Value c2_115102 = ({ const Value t279550[] = {s2_115099, id_115100}; call(G.own8_5824, undefined, t279550, uint32_t(2)); });
(void)({ const Value t279551[] = {({ const Value t279555 = ({ const Value t279552 = c2_115102; !truthy(t279552) ? t279552 : Value(!truthy(get(c2_115102, NM(2133), SITE(187022)))); }); !truthy(t279555) ? t279555 : Value(({ Value t279554 = get(c2_115102, NM(143), SITE(187023)); less(t279554, ({ const Value t279553[] = {s2_115099}; call(G.stamp2_5823, undefined, t279553, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279551, uint32_t(2)); });
(void)({ const Value t279556[] = {(equal(Value(kindOf(v_115101)), TX(1960)) ? element(({ Value t279557 = G.PAINTS_371; element(t279557, get(c2_115102, NM(495), SITE(187024))); }), v_115101) : (truthy(({ const Value t279563 = v_115101; ({ const Value t279564[] = {TX(4767)}; invoke(t279563, NM(201), SITE(187027), t279564, uint32_t(1)); }); })) ? ({ Value t279560 = G.WILD_374; element(t279560, ({ const Value t279558 = v_115101; ({ const Value t279559[] = {Value(2.0)}; invoke(t279558, NM(74), SITE(187025), t279559, uint32_t(1)); }); })); }) : ({ const Value t279561 = G.PLAIN2_376; ({ const Value t279562[] = {Value(function(w20628, "", 1, {v_115101}, 2))}; invoke(t279561, NM(73), SITE(187026), t279562, uint32_t(1)); }); }))), TX(16023)}; call(G.need2_5896, undefined, t279556, uint32_t(2)); });
(void)({ const Value t279565[] = {Value(!equal(v_115101, ({ const Value t279566[] = {c2_115102}; call(G.coatOf2_5799, undefined, t279566, uint32_t(1)); }))), TX(16024)}; call(G.need2_5896, undefined, t279565, uint32_t(2)); });
Value p_115103 = ({ const Value t279567[] = {get(c2_115102, NM(495), SITE(187028)), v_115101}; call(G.sprayPrice_5800, undefined, t279567, uint32_t(2)); }); Value n3_115104 = get(({ const Value t279568[] = {get(c2_115102, NM(495), SITE(187029)), v_115101}; call(G.paintOf_378, undefined, t279568, uint32_t(2)); }), NM(126), SITE(187030));
(void)({ const Value t279569[] = {s2_115099, p_115103}; call(G.cash_5899, undefined, t279569, uint32_t(2)); });
(void)f5767(s2_115099, Value((-num(p_115103))), TX(557));
(void)({ const Value t279570 = v_115101; set(c2_115102, NM(1223), t279570, SITE(187031)); t279570; });
(void)({ const Value t279571[] = {s2_115099, TX(16025), get(c2_115102, NM(495), SITE(187032)), n3_115104, listed({TX(557), TX(3244)}), Value(6.0), Value(false)}; call(G.show3_5893, undefined, t279571, uint32_t(7)); });
(void)({ const Value t279572[] = {s2_115099, (truthy(({ const bool t279579 = equal(Value(kindOf(v_115101)), TX(523)); !t279579 ? Value(t279579) : ({ const Value t279577 = v_115101; ({ const Value t279578[] = {TX(4767)}; invoke(t279577, NM(201), SITE(187036), t279578, uint32_t(1)); }); }); })) ? glue({({ const Value t279573[] = {get(c2_115102, NM(495), SITE(187033))}; call(G.The_5731, undefined, t279573, uint32_t(1)); }), TX(16026), n3_115104, TX(16027)}) : glue({({ const Value t279574[] = {get(c2_115102, NM(495), SITE(187034))}; call(G.The_5731, undefined, t279574, uint32_t(1)); }), TX(16028), ({ const Value t279575 = n3_115104; invoke(t279575, NM(2193), SITE(187035), nullptr, uint32_t(0)); }), TX(16029), ({ const Value t279576[] = {p_115103}; call(G.money_5709, undefined, t279576, uint32_t(1)); }), TX(16030)}))}; call(G.note_5786, undefined, t279572, uint32_t(2)); });
return undefined;
}
// order 173679
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115106 = c[0]; Value i_115107 = c[1]; Value v_115108 = c[2]; 
(void)({ const Value t279580[] = {s2_115106}; call(G.free2_5897, undefined, t279580, uint32_t(1)); });
(void)(i_115107 = Value(num(i_115107)));
(void)({ const Value t279581[] = {({ const Value t279586 = ({ const Value t279582[] = {i_115107}; call(G.forNew_5802, undefined, t279582, uint32_t(1)); }); !truthy(t279586) ? t279586 : Value(({ Value t279585 = get(({ Value t279583 = G.CARS6_5720; element(t279583, i_115107); }), NM(2163), SITE(187038)); less(t279585, ({ const Value t279584[] = {s2_115106}; call(G.tier_5879, undefined, t279584, uint32_t(1)); }), 2); })); }), TX(16031)}; call(G.need2_5896, undefined, t279581, uint32_t(2)); });
(void)({ const Value t279587[] = {Value(less(lengthOf(get(s2_115106, NM(1508), SITE(187039)), SITE(187040)), Value(4.0), 0)), TX(16013)}; call(G.need2_5896, undefined, t279587, uint32_t(2)); });
(void)({ const Value t279588[] = {element(({ Value t279589 = G.PAINTS_371; element(t279589, i_115107); }), v_115108), TX(16032)}; call(G.need2_5896, undefined, t279588, uint32_t(2)); });
Value p_115109 = ({ const Value t279590[] = {s2_115106, i_115107}; call(G.newPrice_5801, undefined, t279590, uint32_t(2)); });
(void)({ const Value t279591[] = {s2_115106, p_115109}; call(G.cash_5899, undefined, t279591, uint32_t(2)); });
(void)f5767(s2_115106, Value((-num(p_115109))), TX(3572));
Value car3_115110 = f5769(s2_115106, i_115107, Value(0.0));
(void)({ const Value t279592 = global(NM(50), SITE(187041)); ({ const Value t279593[] = {car3_115110, made(SHAPE(2826), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_115109, Value(num(v_115108)), add(({ const Value t279594[] = {s2_115106}; call(G.stamp2_5823, undefined, t279594, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(910), {get(({ Value t279595 = G.CARS6_5720; element(t279595, i_115107); }), NM(484), SITE(187042)), Value(98.0)}), glue({TX(16033), ({ const Value t279596[] = {i_115107}; call(G.carName_5726, undefined, t279596, uint32_t(1)); }), TX(2834), ({ const Value t279598 = get(element(({ Value t279597 = G.PAINTS_371; element(t279597, i_115107); }), v_115108), NM(126), SITE(187043)); invoke(t279598, NM(2193), SITE(187044), nullptr, uint32_t(0)); }), TX(16034), ({ const Value t279599[] = {i_115107, TX(3533), TX(3534)}; call(G.by2_5737, undefined, t279599, uint32_t(3)); }), TX(16035)})})}; invoke(t279592, NM(55), SITE(187045), t279593, uint32_t(2)); }); });
(void)({ const Value t279600 = get(s2_115106, NM(1508), SITE(187046)); ({ const Value t279601[] = {car3_115110}; invoke(t279600, NM(2), SITE(187047), t279601, uint32_t(1)); }); });
(void)({ Value t279604 = get(s2_115106, NM(2143), SITE(187050)); ({ const Value t279603 = add(({ const Value t279602 = get(get(s2_115106, NM(2143), SITE(187048)), NM(2349), SITE(187049)); truthy(t279602) ? t279602 : Value(0.0); }), Value(1.0)); set(t279604, NM(2349), t279603, SITE(187051)); t279603; }); });
(void)({ const Value t279605[] = {s2_115106, glue({TX(16036), ({ const Value t279606[] = {i_115107}; call(G.carName_5726, undefined, t279606, uint32_t(1)); }), TX(3787), ({ const Value t279608 = get(element(({ Value t279607 = G.PAINTS_371; element(t279607, i_115107); }), v_115108), NM(126), SITE(187052)); invoke(t279608, NM(2193), SITE(187053), nullptr, uint32_t(0)); }), TX(3038), ({ const Value t279609[] = {p_115109}; call(G.money_5709, undefined, t279609, uint32_t(1)); }), TX(16037)})}; call(G.note_5786, undefined, t279605, uint32_t(2)); });
return undefined;
}
// scene 174018
Value w20664(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115235 = c[0]; Value id_115236 = c[1]; Value t280126 = c[2]; if (t280126.undef()) t280126 = TX(14011); Value k_115237 = t280126; 
(void)({ const Value t280127[] = {s2_115235}; call(G.free2_5897, undefined, t280127, uint32_t(1)); });
(void)({ const Value t280128[] = {({ const Value t280131 = get(s2_115235, NM(2197), SITE(187398)); !truthy(t280131) ? t280131 : Value(equal(({ const Value t280129 = G.TALE_5978; ({ const Value t280130[] = {s2_115235}; invoke(t280129, NM(2201), SITE(187399), t280130, uint32_t(1)); }); }), id_115236)); }), TX(3295)}; call(G.need2_5896, undefined, t280128, uint32_t(2)); });
Value q2_115238 = get(({ const Value t280132 = G.TALE_5978; ({ const Value t280133[] = {s2_115235, id_115236}; invoke(t280132, NM(2202), SITE(187400), t280133, uint32_t(2)); }); }), NM(774), SITE(187401));
if (truthy(q2_115238)) {
{
Value c2_115239 = ({ const Value t280134 = get(q2_115238, NM(2168), SITE(187402)); ({ const Value t280135[] = {Value(function(w20665, "", 1, {k_115237}, 2))}; invoke(t280134, NM(208), SITE(187403), t280135, uint32_t(1)); }); });
(void)({ const Value t280136[] = {c2_115239, TX(16116)}; call(G.need2_5896, undefined, t280136, uint32_t(2)); });
(void)({ const Value t280137[] = {Value(!truthy(get(c2_115239, NM(442), SITE(187404)))), get(c2_115239, NM(442), SITE(187405))}; call(G.need2_5896, undefined, t280137, uint32_t(2)); });
}
}
(void)({ const Value t280138 = G.TALE_5978; ({ const Value t280139[] = {s2_115235, id_115236, k_115237}; invoke(t280138, NM(2122), SITE(187406), t280139, uint32_t(3)); }); });
return undefined;
}
// nth 175065
Value w20747(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115425 = c[0]; 
return ({ const Value t280753 = element(G.NTH3_5942, n3_115425); truthy(t280753) ? t280753 : add(n3_115425, (((Jmod(num(n3_115425), 100.0) > 10.0) && (Jmod(num(n3_115425), 100.0) < 14.0)) ? TX(1274) : ({ const Value t280752 = ({ Value t280751 = listed({TX(1274), TX(1115), TX(14633), TX(14634)}); element(t280751, Jmod(num(n3_115425), 10.0)); }); truthy(t280752) ? t280752 : TX(1274); }))); });
}
// kms 175517
Value w20775(const Call& c) { (void)c;     Value v_115482 = c[0]; 
return glue({({ const Value t280879 = Value((less(v_115482, Value(20.0), 0) ? (Jround((num(v_115482) * 10.0)) / 10.0) : Jround(num(v_115482)))); ({ const Value t280880[] = {TX(2041)}; invoke(t280879, NM(1576), SITE(188081), t280880, uint32_t(1)); }); }), TX(2036)});
}
// function 175630
Value w20824(const Call& c) { Globals& G = *now_; (void)c;     Value k_115600 = c[0]; 
return ({ const Value t281493[] = {element(({ const Value t281494 = G.ROADDO_5850; ({ const Value t281495[] = {Value(function(w20825, "", 1, {k_115600}, 2))}; invoke(t281494, NM(208), SITE(188722), t281495, uint32_t(1)); }); }), 1.0)}; call(G.low6_5784, undefined, t281493, uint32_t(1)); });
}
// function 175680
Value w20876(const Call& c) { (void)c;   const Value c2_115637 = c.fn->held_()[0];  Value x_115685 = c[0]; 
return Value(!truthy(element(get(c2_115637, NM(2059), SITE(189172)), x_115685)));
}
// far 176005
Value w20980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115899 = c[0]; 
return Value((Jmax(0.0, ({ Value t282644 = get(({ const Value t282643 = get(self, NM(3851), SITE(189965)); invoke(t282643, NM(3845), SITE(189966), nullptr, uint32_t(0)); }), NM(2591), SITE(189967)); (num(t282644) - num(get(r4_115899, NM(123), SITE(189968)))); })) / 1000.0));
}
// function 176175
Value w21007(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_115997 = c.fn->held_()[0];   
return ({ const Value t282928 = get(self, NM(221), SITE(190370)); !truthy(t282928) ? t282928 : ({ const Value t282926 = host5_115997; ({ const Value t282927[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t282926, NM(2528), SITE(190371), t282927, uint32_t(2)); }); }); });
}
// function 176747
Value w21039(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116029 = c[0]; 
Value d_116030 = ({ const Value t282999[] = {({ const Value t283000 = get(get(c2_116029, NM(103), SITE(190445)), NM(488), SITE(190446)); !t283000.none() ? t283000 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t282999, uint32_t(1)); });
if (truthy(({ const bool t283001 = less(d_116030, Value(0.5), 0); t283001 ? Value(t283001) : get(get(c2_116029, NM(103), SITE(190447)), NM(754), SITE(190448)); }))) {
return undefined;
}
Value x_116031 = get(c2_116029, NM(7), SITE(190449)); Value w_116032 = get(get(get(c2_116029, NM(876), SITE(190450)), NM(81), SITE(190451)), NM(2407), SITE(190452)); Value X0_116033 = ({ const Value t283002 = c2_116029; ({ const Value t283003[] = {add(get(w_116032, NM(7), SITE(190453)), Value(0.1))}; invoke(t283002, NM(477), SITE(190454), t283003, uint32_t(1)); }); }); Value X1_116034 = ({ const Value t283004 = c2_116029; ({ const Value t283005[] = {({ Value t283006 = get(w_116032, NM(7), SITE(190455)); add(t283006, get(w_116032, NM(4), SITE(190456))); })}; invoke(t283004, NM(477), SITE(190457), t283005, uint32_t(1)); }); }); double Y_116035 = ({ Value t283009 = get(get(c2_116029, NM(789), SITE(190458)), NM(481), SITE(190459)); (num(t283009) - ({ Value t283008 = ({ Value t283007 = get(w_116032, NM(8), SITE(190460)); add(t283007, get(w_116032, NM(140), SITE(190461))); }); (num(t283008) * num(get(get(c2_116029, NM(789), SITE(190462)), NM(152), SITE(190463)))); })); }); Value k_116036 = get(get(c2_116029, NM(789), SITE(190464)), NM(152), SITE(190465));
(void)({ const Value t283010 = glue({TX(16764), Value((0.1 * num(d_116030))), TX(22)}); set(x_116031, NM(27), t283010, SITE(190466)); t283010; });
(void)({ const Value t283011 = x_116031; invoke(t283011, NM(119), SITE(190467), nullptr, uint32_t(0)); });
(void)({ const Value t283012 = x_116031; ({ const Value t283013[] = {X0_116033, Value(Y_116035)}; invoke(t283012, NM(326), SITE(190468), t283013, uint32_t(2)); }); });
(void)({ const Value t283014 = x_116031; ({ const Value t283015[] = {X1_116034, Value(Y_116035)}; invoke(t283014, NM(276), SITE(190469), t283015, uint32_t(2)); }); });
(void)({ const Value t283016 = x_116031; ({ const Value t283017[] = {add(X1_116034, Value((1.5 * num(k_116036)))), get(get(c2_116029, NM(789), SITE(190470)), NM(8), SITE(190471))}; invoke(t283016, NM(276), SITE(190472), t283017, uint32_t(2)); }); });
(void)({ const Value t283018 = x_116031; ({ const Value t283019[] = {add(X0_116033, Value((1.1 * num(k_116036)))), get(get(c2_116029, NM(789), SITE(190473)), NM(8), SITE(190474))}; invoke(t283018, NM(276), SITE(190475), t283019, uint32_t(2)); }); });
(void)({ const Value t283020 = x_116031; invoke(t283020, NM(277), SITE(190476), nullptr, uint32_t(0)); });
(void)({ const Value t283021 = x_116031; invoke(t283021, NM(204), SITE(190477), nullptr, uint32_t(0)); });
{ double n3_116037 = 0.0;
for (; (n3_116037 < 16.0); (n3_116037 = (n3_116037 + 1.0))) {
{
const Value t283024 = listOf(({ Value t283023 = get(c2_116029, NM(174), SITE(190478)); f418(t283023, Value(0.024), Value(n3_116037), Value(13.0)); })); Value u_116038 = element(t283024, 0.0); Value r4_116039 = element(t283024, 1.0); Value a2_116040 = ({ Value t283028 = ({ const Value t283025[] = {X0_116033, add(X1_116034, Value((1.2 * num(k_116036)))), ({ const Value t283026[] = {Value(1.0)}; call(r4_116039, undefined, t283026, uint32_t(1)); })}; call(G.mix16_5998, undefined, t283025, uint32_t(3)); }); add(t283028, Value(((std::sin(({ double t283027 = (num(get(c2_116029, NM(174), SITE(190479))) * 0.3); (t283027 + n3_116037); })) * 0.06) * num(k_116036)))); });
(void)({ const Value t283029 = glue({TX(16765), Value((0.5 * std::sin((num(u_116038) * M_PI)))), TX(22)}); set(x_116031, NM(27), t283029, SITE(190480)); t283029; });
(void)({ const Value t283030 = x_116031; ({ const Value t283031[] = {a2_116040, ({ const Value t283032[] = {Value(Y_116035), get(get(c2_116029, NM(789), SITE(190481)), NM(8), SITE(190482)), u_116038}; call(G.mix16_5998, undefined, t283032, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t283030, NM(46), SITE(190483), t283031, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 176870
Value w21077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116098 = c[0]; Value V5_116099 = c[1]; Value t283154 = c[2]; if (t283154.undef()) t283154 = Value(object()); Value s2_116100 = t283154; 
if (truthy(get(s2_116100, NM(1800), SITE(190638)))) {
return ({ const Value t283155 = self; ({ const Value t283156[] = {x_116098, V5_116099, s2_116100}; invoke(t283155, NM(3840), SITE(190639), t283156, uint32_t(3)); }); });
}
Value sc_116101 = get(self, NM(1245), SITE(190640)); Value v_116102 = ({ Obj* t283157 = object(2); copyInto(t283157, V5_116099); t283157->put(NM(8), Value(({ Value t283160 = get(V5_116099, NM(8), SITE(190641)); (num(t283160) - ({ Value t283159 = ({ const Value t283158 = get(s2_116100, NM(145), SITE(190642)); truthy(t283158) ? t283158 : Value(0.0); }); (num(t283159) * num(get(V5_116099, NM(152), SITE(190643)))); })); }))); Value{t283157}; }); Value k_116103 = get(V5_116099, NM(152), SITE(190644)); Value i_116104 = get(self, NM(495), SITE(190645)); Value L5_116105 = get(sc_116101, NM(1067), SITE(190646));
(void)({ const Value t283161 = get(get(sc_116101, NM(3448), SITE(190647)), NM(166), SITE(190648)); set(sc_116101, NM(166), t283161, SITE(190649)); t283161; });
(void)({ const Value t283163 = ({ const Value t283162 = get(s2_116100, NM(557), SITE(190650)); truthy(t283162) ? t283162 : Value(0.0); }); set(sc_116101, NM(557), t283163, SITE(190651)); t283163; });
(void)({ const Value t283164 = null; set(sc_116101, NM(2255), t283164, SITE(190652)); t283164; });
(void)({ const Value t283166 = (truthy(get(s2_116100, NM(294), SITE(190654))) ? Value(0.0) : ({ const Value t283165 = get(s2_116100, NM(164), SITE(190653)); truthy(t283165) ? t283165 : Value(0.0); })); set(sc_116101, NM(164), t283166, SITE(190655)); t283166; });
(void)({ const Value t283168 = ({ const Value t283167 = get(s2_116100, NM(1073), SITE(190656)); truthy(t283167) ? t283167 : Value(0.0); }); set(sc_116101, NM(3748), t283168, SITE(190657)); t283168; });
(void)({ Value t283170 = get(sc_116101, NM(2039), SITE(190659)); ({ const bool t283169 = !!truthy(get(s2_116100, NM(362), SITE(190658))); set(t283170, NM(362), Value(t283169), SITE(190660)); t283169; }); });
(void)({ const bool t283171 = equal(get(s2_116100, NM(362), SITE(190661)), Value(2.0)); set(sc_116101, NM(281), Value(t283171), SITE(190662)); t283171; });
(void)({ Value t283174 = get(sc_116101, NM(2039), SITE(190664)); ({ const Value t283173 = ({ const Value t283172 = get(s2_116100, NM(380), SITE(190663)); truthy(t283172) ? t283172 : Value(0.0); }); set(t283174, NM(380), t283173, SITE(190665)); t283173; }); });
(void)({ Value t283177 = get(sc_116101, NM(2039), SITE(190667)); ({ const Value t283176 = ({ const Value t283175 = get(s2_116100, NM(3736), SITE(190666)); truthy(t283175) ? t283175 : Value(0.0); }); set(t283177, NM(3736), t283176, SITE(190668)); t283176; }); });
(void)({ Value t283180 = get(sc_116101, NM(2039), SITE(190670)); ({ const Value t283179 = ({ const Value t283178 = get(s2_116100, NM(735), SITE(190669)); truthy(t283178) ? t283178 : Value(0.0); }); set(t283180, NM(735), t283179, SITE(190671)); t283179; }); });
(void)({ Value t283183 = get(sc_116101, NM(2039), SITE(190673)); ({ const Value t283182 = ({ const Value t283181 = get(s2_116100, NM(2437), SITE(190672)); truthy(t283181) ? t283181 : Value(0.0); }); set(t283183, NM(2437), t283182, SITE(190674)); t283182; }); });
(void)({ Value t283186 = get(sc_116101, NM(2039), SITE(190676)); ({ const Value t283185 = ({ const Value t283184 = get(s2_116100, NM(374), SITE(190675)); truthy(t283184) ? t283184 : Value(0.0); }); set(t283186, NM(374), t283185, SITE(190677)); t283185; }); });
(void)({ const double t283187 = 1.0; set(sc_116101, NM(702), Value(t283187), SITE(190678)); t283187; });
(void)({ const bool t283188 = !!truthy(get(s2_116100, NM(294), SITE(190679))); set(sc_116101, NM(3808), Value(t283188), SITE(190680)); t283188; });
(void)({ const bool t283189 = !!truthy(get(s2_116100, NM(172), SITE(190681))); set(sc_116101, NM(172), Value(t283189), SITE(190682)); t283189; });
(void)({ const Value t283190 = sc_116101; ({ const Value t283191[] = {x_116098, v_116102, made(SHAPE(2921), {({ const Value t283192[] = {i_116104, get(self, NM(1223), SITE(190683))}; call(G.paintOf_378, undefined, t283192, uint32_t(2)); }), get(s2_116100, NM(442), SITE(190684)), get(s2_116100, NM(430), SITE(190685)), Value(!!truthy(get(s2_116100, NM(98), SITE(190686)))), ({ const Value t283193 = get(s2_116100, NM(448), SITE(190687)); truthy(t283193) ? t283193 : Value(0.0); }), ({ const Value t283195 = ({ const Value t283194 = get(s2_116100, NM(723), SITE(190688)); !t283194.none() ? t283194 : get(s2_116100, NM(374), SITE(190689)); }); !t283195.none() ? t283195 : Value(0.0); })})}; invoke(t283190, NM(1137), SITE(190690), t283191, uint32_t(3)); }); });
(void)({ Value t283199 = get(sc_116101, NM(2053), SITE(190693)); ({ const Value t283198 = ({ Value t283197 = get(sc_116101, NM(2053), SITE(190691)); ({ const Value t283196 = ({ 0.0; undefined; }); set(t283197, NM(430), t283196, SITE(190692)); t283196; }); }); set(t283199, NM(442), t283198, SITE(190694)); t283198; }); });
if (truthy(({ const Value t283200 = get(s2_116100, NM(294), SITE(190695)); !truthy(t283200) ? t283200 : L5_116105; }))) {
{
Value q2_116106 = (truthy(get(get(self, NM(127), SITE(190698)), NM(148), SITE(190699))) ? get(L5_116105, NM(408), SITE(190696)) : get(L5_116105, NM(164), SITE(190697)));
if (less(({ Value t283202; t283202 = ({ const Value t283203 = q2_116106; if (t283203.none()) goto L283201; lengthOf(t283203, SITE(190700)); }); L283201: t283202; }), Value(2.0), 1)) {
{
(void)({ const Value t283204 = x_116098; invoke(t283204, NM(35), SITE(190701), nullptr, uint32_t(0)); });
(void)({ const Value t283206 = ({ const Value t283205 = TX(225); set(x_116098, NM(325), t283205, SITE(190702)); t283205; }); set(x_116098, NM(303), t283206, SITE(190703)); t283206; });
(void)({ const Value t283207 = TX(404); set(x_116098, NM(289), t283207, SITE(190704)); t283207; });
(void)({ const double t283208 = Jmax(2.0, (0.06 * num(k_116103))); set(x_116098, NM(290), Value(t283208), SITE(190705)); t283208; });
(void)({ const Value t283209 = x_116098; invoke(t283209, NM(119), SITE(190706), nullptr, uint32_t(0)); });
(void)({ const Value t283210 = q2_116106; ({ const Value t283211[] = {Value(function(w21078, "", 2, {q2_116106, x_116098, v_116102, sc_116101, k_116103}, 2))}; invoke(t283210, NM(21), SITE(190707), t283211, uint32_t(1)); }); });
(void)({ const Value t283212 = x_116098; invoke(t283212, NM(291), SITE(190708), nullptr, uint32_t(0)); });
(void)({ const Value t283213 = x_116098; invoke(t283213, NM(40), SITE(190709), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t283214 = less(get(s2_116100, NM(524), SITE(190710)), Value(0.01), 1); t283214 ? Value(t283214) : get(s2_116100, NM(146), SITE(190711)); }))) {
(void)({ const Value t283215 = self; ({ const Value t283216[] = {x_116098, v_116102, k_116103, s2_116100}; invoke(t283215, NM(1188), SITE(190712), t283216, uint32_t(4)); }); });
}
if (truthy(get(s2_116100, NM(442), SITE(190713)))) {
{
Value p_116109 = ({ const Value t283217[] = {x_116098, k_116103}; construct(G.Pen2_2405, t283217, uint32_t(2)); });
for (Walk t283218(get(s2_116100, NM(442), SITE(190714))); t283218.next();) { Value n3_116110 = t283218.now();
{
Value w_116111 = element(get(element(G.ART2_708, i_116104), NM(236), SITE(190715)), n3_116110);
(void)({ const Value t283219 = p_116109; ({ const Value t283220[] = {({ const Value t283221 = v_116102; ({ const Value t283222[] = {({ Value t283223 = get(w_116111, NM(7), SITE(190716)); add(t283223, get(sc_116101, NM(321), SITE(190717))); })}; invoke(t283221, NM(477), SITE(190718), t283222, uint32_t(1)); }); }), Value(({ Value t283224 = get(v_116102, NM(8), SITE(190719)); (num(t283224) - (num(get(w_116111, NM(8), SITE(190720))) * num(k_116103))); })), Value(function(w21079, "", 1, {w_116111, i_116104, s2_116100, n3_116110, self}, 2))}; invoke(t283219, NM(81), SITE(190721), t283220, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 177042
Value w21092(const Call& c) { (void)c;     Value n3_116196 = c[0]; 
return Value((num(n3_116196) * 100.0));
}
// function 177284
Value w21118(const Call& c) { (void)c;     Value c2_116264 = c[0]; 
return ({ const Value t283610 = get(c2_116264, NM(1613), SITE(191072)); ({ const Value t283611[] = {get(c2_116264, NM(7), SITE(191073))}; invoke(t283610, NM(3398), SITE(191074), t283611, uint32_t(1)); }); });
}
// ALWAYS 177421
Value w21145(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_6118;
}
// board8 177467
Value w21181(const Call& c) { (void)c;     Value x_116337 = c[0]; Value t283734 = c[1]; if (t283734.undef()) t283734 = Value(1.0); Value d_116338 = t283734; 
return Value(function(w21182, "", 1, {x_116337, d_116338}, 2));
}
// S35 177590
Value w21191(const Call& c) { Globals& G = *now_; (void)c;     Value t_116359 = c[0]; Value a2_116360 = c[1]; Value b_116361 = c[2]; 
return ({ const Value t283759[] = {Value(({ double t283760 = (num(t_116359) - num(a2_116360)); (t283760 / (num(b_116361) - num(a2_116360))); }))}; call(G.ease19_6055, undefined, t283759, uint32_t(1)); });
}
// plan 178661
Value w21364(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8349;
}
// function 180096
Value w21535(const Call& c) { (void)c;     Value p2_117158 = c[0]; 
(void)({ const Value t285996 = p2_117158; ({ const Value t285997[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t285996, NM(239), SITE(192827), t285997, uint32_t(3)); }); });
(void)({ const Value t285998 = p2_117158; ({ const Value t285999[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17097), Value(1.0), Value(0.01)}; invoke(t285998, NM(61), SITE(192828), t285999, uint32_t(7)); }); });
{ double n3_117159 = 0.0;
for (; (n3_117159 < 3.0); (n3_117159 = (n3_117159 + 1.0))) {
(void)({ const Value t286001 = p2_117158; ({ const Value t286002[] = {Value(0.04), Value((0.06 + (n3_117159 * 0.13))), Value(0.32), Value(0.08), TX(17098), Value(0.0)}; invoke(t286001, NM(61), SITE(192829), t286002, uint32_t(6)); }); });
} }
return undefined;
}
// function 180181
Value w21569(const Call& c) { (void)c;   Box* s2_117222 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117222->v = Value(Jmod((num(s2_117222->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 180387
Value w21585(const Call& c) { (void)c;   const bool truck3_117250 = truthy(c.fn->held_()[0]); const Value shop2_117238 = c.fn->held_()[1];  Value p2_117277 = c[0]; 
(void)({ const Value t286392 = p2_117277; ({ const Value t286393[] = {Value(1.18), Value(0.0), Value(function(w21586, "", 1, {Value(truck3_117250), shop2_117238}, 2))}; invoke(t286392, NM(664), SITE(193050), t286393, uint32_t(3)); }); });
if (equal(get(get(shop2_117238, NM(806), SITE(193051)), NM(2146), SITE(193052)), TX(2747))) {
{
(void)({ const Value t286394 = p2_117277; ({ const Value t286395[] = {Value((-2.05)), Value(0.0), Value(function(w21589, "", 1, {}, 2))}; invoke(t286394, NM(664), SITE(193053), t286395, uint32_t(3)); }); });
(void)({ const Value t286396 = p2_117277; ({ const Value t286397[] = {Value((-1.62)), Value(0.0), Value(function(w21590, "", 1, {}, 2))}; invoke(t286396, NM(664), SITE(193054), t286397, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_117238, NM(806), SITE(193055)), NM(2146), SITE(193056)), TX(4699))) {
(void)({ const Value t286398 = p2_117277; ({ const Value t286399[] = {Value((-1.95)), Value(0.0), Value(function(w21591, "", 1, {}, 2))}; invoke(t286398, NM(664), SITE(193057), t286399, uint32_t(3)); }); });
} else {
if (!truck3_117250) {
(void)({ const Value t286400 = p2_117277; ({ const Value t286401[] = {Value((-1.95)), Value(0.0), Value(function(w21592, "", 1, {}, 2))}; invoke(t286400, NM(664), SITE(193058), t286401, uint32_t(3)); }); });
}
}
}
return undefined;
}
// half4 181875
Value w21713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117656 = c[0]; 
return ((!equal(get(a2_117656, NM(80), SITE(193557)), TX(3019)) || less(get(a2_117656, NM(85), SITE(193558)), Value(12.0), 0)) ? a2_117656 : ({ Obj* t287195 = object(9); copyInto(t287195, a2_117656); t287195->put(NM(85), Value(({ Value t287196 = get(a2_117656, NM(85), SITE(193544)); (num(t287196) - G.HALF9_6268); }))); t287195->put(NM(485), ({ const Value t287197 = get(a2_117656, NM(485), SITE(193545)); ({ const Value t287198[] = {Value(function(w21714, "", 1, {}, 2))}; invoke(t287197, NM(16), SITE(193546), t287198, uint32_t(1)); }); })); t287195->put(NM(1139), ({ const Value t287199 = get(a2_117656, NM(1139), SITE(193547)); ({ const Value t287200[] = {Value(function(w21715, "", 1, {}, 2))}; invoke(t287199, NM(16), SITE(193548), t287200, uint32_t(1)); }); })); t287195->put(NM(2414), ({ const Value t287203 = ({ const Value t287201 = get(a2_117656, NM(2414), SITE(193549)); ({ const Value t287202[] = {Value(function(w21716, "", 1, {}, 2))}; invoke(t287201, NM(70), SITE(193550), t287202, uint32_t(1)); }); }); ({ const Value t287204[] = {Value(function(w21717, "", 1, {}, 2))}; invoke(t287203, NM(16), SITE(193551), t287204, uint32_t(1)); }); })); t287195->put(NM(603), Value(function(w21718, "view", 1, {a2_117656}, 2))); t287195->put(NM(210), ({ const Value t287205 = get(a2_117656, NM(210), SITE(193552)); ({ const Value t287206[] = {Value(function(w21719, "", 1, {}, 2))}; invoke(t287205, NM(16), SITE(193553), t287206, uint32_t(1)); }); })); t287195->put(NM(2412), ({ const Value t287209 = ({ const Value t287207 = get(a2_117656, NM(2412), SITE(193554)); ({ const Value t287208[] = {Value(function(w21720, "", 1, {}, 2))}; invoke(t287207, NM(70), SITE(193555), t287208, uint32_t(1)); }); }); ({ const Value t287210[] = {Value(function(w21721, "", 1, {}, 2))}; invoke(t287209, NM(16), SITE(193556), t287210, uint32_t(1)); }); })); t287195->put(NM(81), Value(function(w21722, "at", 1, {a2_117656}, 2))); Value{t287195}; }));
}
// function 182274
Value w21753(const Call& c) { (void)c;   const double a2_117725 = num(c.fn->held_()[0]);  Value p_117739 = c[0]; 
return ({ const Value t287347 = p_117739; ({ const Value t287348[] = {Value((a2_117725 - 0.7)), Value(0.0), Value(function(w21754, "", 1, {}, 2))}; invoke(t287347, NM(664), SITE(193653), t287348, uint32_t(3)); }); });
}
// function 182274
Value w21754(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117740 = c[0]; 
return ({ const Value t287349[] = {p2_117740}; call(G.creeper_2420, undefined, t287349, uint32_t(1)); });
}
// function 182441
Value w21807(const Call& c) { (void)c;   const double a2_117883 = num(c.fn->held_()[0]); const Value f3_117889 = c.fn->held_()[1]; const double b_117890 = num(c.fn->held_()[2]);  Value p_117891 = c[0]; 
return ({ const Value t287730 = p_117891; ({ const Value t287731[] = {Value((a2_117883 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_117889) * num(f3_117889))))) + b_117890)), Value(function(w21808, "", 1, {f3_117889}, 2))}; invoke(t287730, NM(664), SITE(193967), t287731, uint32_t(3)); }); });
}
// function 182523
Value w21831(const Call& c) { (void)c;     Value p2_117963 = c[0]; 
(void)({ const Value t287933 = p2_117963; ({ const Value t287934[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t287933, NM(61), SITE(194130), t287934, uint32_t(7)); }); });
(void)({ const Value t287935 = p2_117963; ({ const Value t287936[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1938), Value(0.02)}; invoke(t287935, NM(570), SITE(194131), t287936, uint32_t(3)); }); });
return undefined;
}
// function 182993
Value w21896(const Call& c) { (void)c;   const Value k_118104 = c.fn->held_()[0];  Value q2_118106 = c[0]; 
return ({ const bool t288329 = equal(q2_118106, k_118104); t288329 ? Value(t288329) : ({ const Value t288328 = ({ const Value t288322 = q2_118106; ({ const Value t288323[] = {k_118104}; invoke(t288322, NM(201), SITE(194474), t288323, uint32_t(1)); }); }); !truthy(t288328) ? t288328 : ({ const Value t288324 = regex(TX(14525), ""); ({ const Value t288325[] = {({ const Value t288326 = q2_118106; ({ const Value t288327[] = {lengthOf(k_118104, SITE(194475))}; invoke(t288326, NM(74), SITE(194476), t288327, uint32_t(1)); }); })}; invoke(t288324, NM(72), SITE(194477), t288325, uint32_t(1)); }); }); }); });
}
// VOICE3 183299
Value w21937(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118229 = c[0]; 
return (truthy(element(G.OWN9_6234, room9_118229)) ? ({ const Value t288753 = get(element(G.OWN9_6234, room9_118229), NM(1473), SITE(194885)); truthy(t288753) ? t288753 : get(element(G.OWN9_6234, room9_118229), NM(2415), SITE(194886)); }) : room9_118229);
}
// readable 183309
Value w21939(const Call& c) { (void)c;     Value x_118236 = c[0]; 
Value f3_118237 = get(x_118236, NM(33), SITE(194900));
(void)({ const Value t288776 = Value(function(w21940, "", 4, {x_118236, f3_118237}, 2)); set(x_118236, NM(33), t288776, SITE(194901)); t288776; });
return Value(function(w21941, "", 0, {x_118236}, 2));
}
// function 183428
Value w21956(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118276 = c[0]; 
return ({ const Value t288978 = p_118276; ({ const Value t288979[] = {add(get(get(self, NM(142), SITE(195124)), NM(715), SITE(195125)), Value(0.4)), Value(1.5), Value(function(w21957, "", 1, {}, 2))}; invoke(t288978, NM(664), SITE(195126), t288979, uint32_t(3)); }); });
}
// function 183746
Value w22010(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118406 = num(c.fn->held_()[0]); const Value G22_118398 = c.fn->held_()[1];  Value p3_118449 = c[0]; 
(void)({ const Value t289780 = p3_118449; ({ const Value t289781[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289780, NM(239), SITE(195902), t289781, uint32_t(3)); }); });
(void)({ const Value t289782[] = {p3_118449, add(Value(up6_118406), get(G22_118398, NM(796), SITE(195903)))}; call(G.boxstand_2416, undefined, t289782, uint32_t(2)); });
return undefined;
}
// function 183750
Value w22011(const Call& c) { (void)c;   const Value G22_118398 = c.fn->held_()[0]; const double up6_118406 = num(c.fn->held_()[1]);  Value p2_118450 = c[0]; 
for (Walk t289783(get(G22_118398, NM(1850), SITE(195904))); t289783.next();) { Value m3_118451 = t289783.now();
(void)({ const Value t289784 = p2_118450; ({ const Value t289785[] = {m3_118451, Value(0.0), Value(function(w22012, "", 1, {Value(up6_118406), G22_118398}, 2))}; invoke(t289784, NM(664), SITE(195905), t289785, uint32_t(3)); }); });
}
return undefined;
}
// function 184216
Value w22100(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118693 = c.fn->held_()[0]; const Value l_118694 = c.fn->held_()[1];  Value p2_118696 = c[0]; 
(void)({ const Value t290418 = p2_118696; ({ const Value t290419[] = {Value(((-num(w_118693)) / 2.0)), Value(0.0), w_118693, Value(0.3), TX(17347), G.INK15_6338, Value(0.01)}; invoke(t290418, NM(61), SITE(196559), t290419, uint32_t(7)); }); });
(void)({ const Value t290420 = l_118694; ({ const Value t290421[] = {Value(function(w22101, "", 2, {p2_118696}, 2))}; invoke(t290420, NM(21), SITE(196560), t290421, uint32_t(1)); }); });
return undefined;
}
// function 184425
Value w22142(const Call& c) { (void)c;   const Value d_118790 = c.fn->held_()[0];  Value c2_118791 = c[0]; 
return f6689(c2_118791, d_118790);
}
// function 184765
Value w22191(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118914 = c[0]; 
(void)({ const Value t290860 = e_118914; invoke(t290860, NM(3892), SITE(196892), nullptr, uint32_t(0)); });
if (truthy(({ const Value t290865 = ({ const Value t290861 = get(e_118914, NM(3870), SITE(196893)); ({ const Value t290862[] = {TX(14143)}; invoke(t290861, NM(2603), SITE(196894), t290862, uint32_t(1)); }); }); truthy(t290865) ? t290865 : ({ const Value t290863 = get(e_118914, NM(3870), SITE(196895)); ({ const Value t290864[] = {TX(14257)}; invoke(t290863, NM(2603), SITE(196896), t290864, uint32_t(1)); }); }); }))) {
(void)({ const Value t290866 = self; invoke(t290866, NM(1049), SITE(196897), nullptr, uint32_t(0)); });
}
return undefined;
}
// cam 184957
Value w22227(const Call& c) { (void)c;      
return made(SHAPE(287), {Value(0.0), Value(1.0)});
}
// table 186039
Value w22356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292714 = self; needObject(t292714); Value L5_119575 = get(t292714, NM(207), SITE(198238)); Value w_119576 = get(t292714, NM(4), SITE(198239)); Value h4_119577 = get(t292714, NM(140), SITE(198240)); Value pd_119578 = get(t292714, NM(4184), SITE(198241)); double H7_119579 = (num(h4_119577) - num(get(L5_119575, NM(790), SITE(198242)))); Value c2_119580 = ({ const Value t292715 = self; ({ const Value t292716[] = {Value((num(w_119576) * num(pd_119578))), Value(((H7_119579 + 2.0) * num(pd_119578)))}; invoke(t292715, NM(1618), SITE(198243), t292716, uint32_t(2)); }); }); Value x_119581 = ({ const Value t292717 = c2_119580; ({ const Value t292718[] = {TX(20)}; invoke(t292717, NM(43), SITE(198244), t292718, uint32_t(1)); }); }); Value R6_119582 = ({ const Value t292719[] = {Value(11.0)}; call(G.rng8_6455, undefined, t292719, uint32_t(1)); }); double vx_119583 = (num(w_119576) / 2.0); double hz_119584 = ({ Value t292720 = get(L5_119575, NM(2690), SITE(198245)); (num(t292720) - num(get(L5_119575, NM(790), SITE(198246)))); });
(void)({ const Value t292721 = x_119581; ({ const Value t292722[] = {pd_119578, pd_119578}; invoke(t292721, NM(188), SITE(198247), t292722, uint32_t(2)); }); });
(void)({ const Value t292723 = x_119581; ({ const Value t292724[] = {Value(0.0), Value(2.0)}; invoke(t292723, NM(187), SITE(198248), t292724, uint32_t(2)); }); });
(void)({ const Value t292725 = TX(17620); set(x_119581, NM(27), t292725, SITE(198249)); t292725; });
(void)({ const Value t292726 = x_119581; ({ const Value t292727[] = {Value(0.0), Value(0.0), w_119576, Value(H7_119579)}; invoke(t292726, NM(46), SITE(198250), t292727, uint32_t(4)); }); });
double n3_119586 = (truthy(get(self, NM(433), SITE(198251))) ? 15.0 : 9.0); double W9_119587 = ((num(w_119576) * 1.9) / n3_119586);
{ double i_119593 = (-1.0);
for (; (i_119593 <= n3_119586); (i_119593 = (i_119593 + 1.0))) {
{
double a2_119594 = ({ double t292729 = (vx_119583 - (num(w_119576) * 0.95)); (t292729 + (i_119593 * W9_119587)); }); double b_119595 = (a2_119594 + W9_119587);
(void)({ const Value t292730 = x_119581; invoke(t292730, NM(119), SITE(198252), nullptr, uint32_t(0)); });
(void)({ const Value t292731 = x_119581; ({ const Value t292732[] = {Value(f22357(a2_119594, 0.0, vx_119583, hz_119584, H7_119579)), Value(0.0)}; invoke(t292731, NM(326), SITE(198253), t292732, uint32_t(2)); }); });
(void)({ const Value t292733 = x_119581; ({ const Value t292734[] = {Value(f22357(b_119595, 0.0, vx_119583, hz_119584, H7_119579)), Value(0.0)}; invoke(t292733, NM(276), SITE(198254), t292734, uint32_t(2)); }); });
(void)({ const Value t292735 = x_119581; ({ const Value t292736[] = {Value(f22357(b_119595, H7_119579, vx_119583, hz_119584, H7_119579)), Value(H7_119579)}; invoke(t292735, NM(276), SITE(198255), t292736, uint32_t(2)); }); });
(void)({ const Value t292737 = x_119581; ({ const Value t292738[] = {Value(f22357(a2_119594, H7_119579, vx_119583, hz_119584, H7_119579)), Value(H7_119579)}; invoke(t292737, NM(276), SITE(198256), t292738, uint32_t(2)); }); });
(void)({ const Value t292739 = x_119581; invoke(t292739, NM(277), SITE(198257), nullptr, uint32_t(0)); });
(void)({ const Value t292742 = glue({TX(218), (less(call(R6_119582, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17621) : TX(17622)), TX(1), ({ const Value t292740 = Value((0.05 + (0.16 * num(call(R6_119582, undefined, nullptr, uint32_t(0)))))); ({ const Value t292741[] = {Value(3.0)}; invoke(t292740, NM(437), SITE(198258), t292741, uint32_t(1)); }); }), TX(22)}); set(x_119581, NM(27), t292742, SITE(198259)); t292742; });
(void)({ const Value t292743 = x_119581; invoke(t292743, NM(204), SITE(198260), nullptr, uint32_t(0)); });
{ double g_119596 = 0.0;
for (; (g_119596 < 9.0); (g_119596 = (g_119596 + 1.0))) {
{
double u_119597 = (a2_119594 + (W9_119587 * num(call(R6_119582, undefined, nullptr, uint32_t(0))))); double y12_119598 = ((H7_119579 * num(call(R6_119582, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_119599 = (y12_119598 + (H7_119579 * (0.15 + (0.4 * num(call(R6_119582, undefined, nullptr, uint32_t(0))))))); double s2_119600 = ((W9_119587 * 0.05) * (num(call(R6_119582, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t292747 = glue({TX(17623), ({ const Value t292745 = Value((0.1 + (0.18 * num(call(R6_119582, undefined, nullptr, uint32_t(0)))))); ({ const Value t292746[] = {Value(3.0)}; invoke(t292745, NM(437), SITE(198261), t292746, uint32_t(1)); }); }), TX(22)}); set(x_119581, NM(289), t292747, SITE(198262)); t292747; });
(void)({ const Value t292748 = add(Value(0.7), call(R6_119582, undefined, nullptr, uint32_t(0))); set(x_119581, NM(290), t292748, SITE(198263)); t292748; });
(void)({ const Value t292749 = x_119581; invoke(t292749, NM(119), SITE(198264), nullptr, uint32_t(0)); });
(void)({ const Value t292750 = x_119581; ({ const Value t292751[] = {Value(f22357(u_119597, y12_119598, vx_119583, hz_119584, H7_119579)), Value(y12_119598)}; invoke(t292750, NM(326), SITE(198265), t292751, uint32_t(2)); }); });
(void)({ const Value t292752 = x_119581; ({ const Value t292753[] = {Value(f22357((u_119597 + (s2_119600 * 3.0)), ((y12_119598 + y2_119599) / 2.0), vx_119583, hz_119584, H7_119579)), Value(((y12_119598 + y2_119599) / 2.0)), Value(f22357((u_119597 + s2_119600), y2_119599, vx_119583, hz_119584, H7_119579)), Value(y2_119599)}; invoke(t292752, NM(327), SITE(198266), t292753, uint32_t(4)); }); });
(void)({ const Value t292754 = x_119581; invoke(t292754, NM(291), SITE(198267), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_119582, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_119601 = (H7_119579 * (0.1 + (0.7 * num(call(R6_119582, undefined, nullptr, uint32_t(0)))))); double u_119602 = (a2_119594 + (W9_119587 * (0.3 + (0.4 * num(call(R6_119582, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t292755 = TX(17624); set(x_119581, NM(27), t292755, SITE(198268)); t292755; });
(void)({ const Value t292756 = x_119581; invoke(t292756, NM(119), SITE(198269), nullptr, uint32_t(0)); });
(void)({ const Value t292757 = x_119581; ({ const Value t292758[] = {Value(f22357(u_119602, y2_119601, vx_119583, hz_119584, H7_119579)), Value(y2_119601), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t292757, NM(324), SITE(198270), t292758, uint32_t(7)); }); });
(void)({ const Value t292759 = x_119581; invoke(t292759, NM(204), SITE(198271), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t292760 = TX(17625); set(x_119581, NM(289), t292760, SITE(198272)); t292760; });
(void)({ const double t292761 = 1.3; set(x_119581, NM(290), Value(t292761), SITE(198273)); t292761; });
(void)({ const Value t292762 = x_119581; invoke(t292762, NM(119), SITE(198274), nullptr, uint32_t(0)); });
(void)({ const Value t292763 = x_119581; ({ const Value t292764[] = {Value(f22357(a2_119594, 0.0, vx_119583, hz_119584, H7_119579)), Value(0.0)}; invoke(t292763, NM(326), SITE(198275), t292764, uint32_t(2)); }); });
(void)({ const Value t292765 = x_119581; ({ const Value t292766[] = {Value(f22357(a2_119594, H7_119579, vx_119583, hz_119584, H7_119579)), Value(H7_119579)}; invoke(t292765, NM(276), SITE(198276), t292766, uint32_t(2)); }); });
(void)({ const Value t292767 = x_119581; invoke(t292767, NM(291), SITE(198277), nullptr, uint32_t(0)); });
}
} }
for (Walk t292768(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t292768.next();) { const Value t292769 = listOf(t292768.now()); Value a2_119603 = element(t292769, 0.0); Value y2_119604 = element(t292769, 1.0); Value r4_119605 = element(t292769, 2.0);
{
(void)({ const Value t292770 = TX(17626); set(x_119581, NM(289), t292770, SITE(198278)); t292770; });
(void)({ const double t292771 = 1.8; set(x_119581, NM(290), Value(t292771), SITE(198279)); t292771; });
(void)({ const Value t292772 = x_119581; invoke(t292772, NM(119), SITE(198280), nullptr, uint32_t(0)); });
(void)({ const Value t292773 = x_119581; ({ const Value t292774[] = {Value((num(w_119576) * num(a2_119603))), Value((H7_119579 * num(y2_119604))), r4_119605, Value((num(r4_119605) * G.F5_6452)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t292773, NM(324), SITE(198281), t292774, uint32_t(7)); }); });
(void)({ const Value t292775 = x_119581; invoke(t292775, NM(291), SITE(198282), nullptr, uint32_t(0)); });
}
}
Value m3_119588 = ({ const Value t292776 = self; ({ const Value t292777[] = {Value((num(w_119576) / 4.0)), Value((H7_119579 / 4.0))}; invoke(t292776, NM(1618), SITE(198283), t292777, uint32_t(2)); }); }); Value y_119589 = ({ const Value t292778 = m3_119588; ({ const Value t292779[] = {TX(20)}; invoke(t292778, NM(43), SITE(198284), t292779, uint32_t(1)); }); });
(void)({ const Value t292780 = y_119589; ({ const Value t292781[] = {Value(0.25), Value(0.25)}; invoke(t292780, NM(188), SITE(198285), t292781, uint32_t(2)); }); });
(void)({ const Value t292782 = TX(17627); set(y_119589, NM(27), t292782, SITE(198286)); t292782; });
(void)({ const Value t292783 = y_119589; ({ const Value t292784[] = {Value(0.0), Value(0.0), w_119576, Value(H7_119579)}; invoke(t292783, NM(46), SITE(198287), t292784, uint32_t(4)); }); });
(void)({ const Value t292785 = TX(742); set(y_119589, NM(517), t292785, SITE(198288)); t292785; });
double cy_119590 = ({ double t292787 = ({ Value t292786 = get(L5_119575, NM(330), SITE(198289)); (num(t292786) - num(get(L5_119575, NM(790), SITE(198290)))); }); (t292787 - (truthy(get(self, NM(433), SITE(198291))) ? 4.0 : 12.0)); });
(void)({ double t292788 = (num(w_119576) * 0.5); double t292789 = (num(w_119576) * (truthy(get(self, NM(433), SITE(198292))) ? 0.62 : 0.85)); double t292790 = (H7_119579 * (truthy(get(self, NM(433), SITE(198293))) ? 0.82 : 0.62)); f2028(y_119589, Value(t292788), Value(cy_119590), Value(t292789), Value(t292790), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t292791 = (num(w_119576) * 0.5); double t292792 = (num(w_119576) * 0.42); f2028(y_119589, Value(t292791), Value(cy_119590), Value(t292792), Value((H7_119579 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t292793 = TX(2067); set(x_119581, NM(517), t292793, SITE(198294)); t292793; });
(void)({ const Value t292794 = x_119581; ({ const Value t292795[] = {m3_119588, Value(1.0), Value(1.0), Value((num(get(m3_119588, NM(29), SITE(198295))) - 2.0)), Value((num(get(m3_119588, NM(42), SITE(198296))) - 2.0)), Value(0.0), Value(0.0), w_119576, Value(H7_119579)}; invoke(t292794, NM(47), SITE(198297), t292795, uint32_t(9)); }); });
(void)({ const Value t292796 = TX(524); set(x_119581, NM(517), t292796, SITE(198298)); t292796; });
(void)({ const Value t292797 = TX(17628); set(x_119581, NM(27), t292797, SITE(198299)); t292797; });
(void)({ const Value t292798 = x_119581; ({ const Value t292799[] = {Value(0.0), Value((-2.0)), w_119576, Value(2.0)}; invoke(t292798, NM(46), SITE(198300), t292799, uint32_t(4)); }); });
(void)({ const Value t292800 = TX(17629); set(x_119581, NM(27), t292800, SITE(198301)); t292800; });
(void)({ const Value t292801 = x_119581; ({ const Value t292802[] = {Value(0.0), Value(0.0), w_119576, Value(1.0)}; invoke(t292801, NM(46), SITE(198302), t292802, uint32_t(4)); }); });
return made(SHAPE(1033), {c2_119580});
}
// function 186389
Value w22387(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119814 = c.fn->held_()[0];  Value p2_119816 = c[0]; 
return ({ const Value t293301[] = {p2_119816, made(SHAPE(3069), {Value(less(e_119814, Value(0.008), 0)), (less(e_119814, Value(0.008), 0) ? TX(17676) : TX(17415))})}; call(G.tractor_6411, undefined, t293301, uint32_t(2)); });
}
// at19 186510
Value f22422(double v_119942, Value x02_119918, Value x12_119920, Value y02_119919, Value y12_119921) { Globals& G = *now_; 
return listed({({ const Value t293524[] = {x02_119918, x12_119920, Value(v_119942)}; call(G.mix34_6449, undefined, t293524, uint32_t(3)); }), ({ const Value t293525[] = {y02_119919, y12_119921, Value(v_119942)}; call(G.mix34_6449, undefined, t293525, uint32_t(3)); })});
}
// bar4 186510
Value f22423(double v0_119943, double v1_119944, double W9_119945, Value col_119946, Value x_119917, Value k_119898, Value x02_119918, Value x12_119920, Value y02_119919, Value y12_119921) { 
(void)({ const Value t293526 = col_119946; set(x_119917, NM(289), t293526, SITE(198851)); t293526; });
(void)({ const double t293527 = (W9_119945 * num(k_119898)); set(x_119917, NM(290), Value(t293527), SITE(198852)); t293527; });
(void)({ const Value t293528 = x_119917; invoke(t293528, NM(119), SITE(198853), nullptr, uint32_t(0)); });
(void)({ const Value t293529 = x_119917; ({ Arr* t293530 = array(1); spread(t293530, f22422(v0_119943, x02_119918, x12_119920, y02_119919, y12_119921)); const Value t293530r = invoke(t293529, NM(326), SITE(198854), t293530->a, uint32_t(t293530->n)); keep(t293530); t293530r; }); });
(void)({ const Value t293531 = x_119917; ({ Arr* t293532 = array(1); spread(t293532, f22422(v1_119944, x02_119918, x12_119920, y02_119919, y12_119921)); const Value t293532r = invoke(t293531, NM(276), SITE(198855), t293532->a, uint32_t(t293532->n)); keep(t293532); t293532r; }); });
(void)({ const Value t293533 = x_119917; invoke(t293533, NM(291), SITE(198856), nullptr, uint32_t(0)); });
return undefined;
}
// grip 187000
Value w22490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120147 = c[0]; Value a2_120148 = c[1]; 
if (((({ double t294133 = (num(get(a2_120148, NM(8), SITE(199328))) - 0.156); (t294133 > G.TOP15_6483); }) || ({ Value t294134 = get(a2_120148, NM(7), SITE(199329)); less(t294134, Value((G.TIN6_6482 - 0.1)), 0); })) || ({ Value t294135 = get(a2_120148, NM(7), SITE(199330)); less(t294135, Value((G.TIN6_6482 + 0.1)), 1); }))) {
(void)({ const Value t294136 = self; ({ const Value t294137[] = {p_120147, a2_120148}; invoke(t294136, NM(1567), SITE(199331), t294137, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120148, NM(761), SITE(199332)))), TX(1960))) {
{
(void)({ const Value t294138 = get(p_120147, NM(7), SITE(199333)); invoke(t294138, NM(35), SITE(199334), nullptr, uint32_t(0)); });
(void)({ const Value t294139 = get(p_120147, NM(7), SITE(199335)); invoke(t294139, NM(119), SITE(199336), nullptr, uint32_t(0)); });
(void)({ const Value t294140 = get(p_120147, NM(7), SITE(199337)); ({ const Value t294141[] = {Value((-1.0)), Value((G.TOP15_6483 + 0.004)), Value(4.0), Value(1.0)}; invoke(t294140, NM(120), SITE(199338), t294141, uint32_t(4)); }); });
(void)({ const Value t294142 = get(p_120147, NM(7), SITE(199339)); invoke(t294142, NM(121), SITE(199340), nullptr, uint32_t(0)); });
(void)({ const Value t294143 = self; ({ const Value t294144[] = {p_120147, a2_120148}; invoke(t294143, NM(1567), SITE(199341), t294144, uint32_t(2)); }); });
(void)({ const Value t294145 = get(p_120147, NM(7), SITE(199342)); invoke(t294145, NM(40), SITE(199343), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 187226
Value w22515(const Call& c) { (void)c;   const Value t_120248 = c.fn->held_()[0]; const Value P15_120249 = c.fn->held_()[1];  Value q2_120286 = c[0]; 
return listed({Value(({ double t294506 = (num(t_120248) - num(get(P15_120249, NM(1318), SITE(199553)))); (t294506 - num(element(q2_120286, 0.0))); })), q2_120286});
}
// function 187726
Value w22580(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120590 = truthy(c.fn->held_()[0]); const Value on14_120591 = c.fn->held_()[1];  Value p4_120596 = c[0]; 
(void)({ const Value t295172 = p4_120596; ({ const Value t295173[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t295174 = p4_120596; ({ const Value t295175[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17904)}), listed({Value(1.0), TX(17905)})}; invoke(t295174, NM(127), SITE(199859), t295175, uint32_t(6)); }); }), G.INK21_6520, Value(0.03)}; invoke(t295172, NM(61), SITE(199860), t295173, uint32_t(7)); }); });
(void)({ const Value t295176 = p4_120596; ({ const Value t295177[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_120590 ? TX(17906) : TX(17907)), G.INK21_6520, Value(0.03)}; invoke(t295176, NM(61), SITE(199861), t295177, uint32_t(7)); }); });
if (!dead2_120590) {
{
(void)({ const Value t295178 = p4_120596; ({ const Value t295179[] = {TX(17908), Value(0.28), Value(0.3), Value(0.11), TX(17909), TX(11), Value(600.0)}; invoke(t295178, NM(174), SITE(199862), t295179, uint32_t(7)); }); });
(void)({ const Value t295180 = p4_120596; ({ const Value t295181[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17910), Value(0.0)}; invoke(t295180, NM(61), SITE(199863), t295181, uint32_t(6)); }); });
}
} else {
if (less(on14_120591, Value(0.0), 1)) {
(void)({ const Value t295182 = p4_120596; ({ const Value t295183[] = {Value((0.28 - (0.18 * num(on14_120591)))), Value(0.33), Value((0.36 * num(on14_120591))), Value(0.008), TX(17911), Value(0.0)}; invoke(t295182, NM(61), SITE(199864), t295183, uint32_t(6)); }); });
}
}
(void)({ const Value t295184 = p4_120596; ({ const Value t295185[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5764), Value(0.02)}; invoke(t295184, NM(117), SITE(199865), t295185, uint32_t(3)); }); });
return undefined;
}
// function 187986
Value w22628(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120708 = c[0]; 
(void)({ const Value t295413 = p2_120708; ({ const Value t295414[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17830), G.INK21_6520, Value(0.005), Value(0.002)}; invoke(t295413, NM(61), SITE(199960), t295414, uint32_t(8)); }); });
(void)({ const Value t295415 = p2_120708; ({ const Value t295416[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4587)}; invoke(t295415, NM(124), SITE(199961), t295416, uint32_t(2)); }); });
return undefined;
}
// film 188332
Value w22685(const Call& c) { (void)c;     Value q2_120845 = c[0]; 
return made(SHAPE(3110), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4713), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1585), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1585), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4704), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22686, "back", 3, {}, 2)), Value(function(w22688, "live", 2, {}, 2))});
}
// back 188337
Value w22686(const Call& c) { Globals& G = *now_; (void)c;     Value p_120846 = c[0]; Value w_120847 = c[1]; Value h4_120848 = c[2]; 
(void)({ const Value t295853[] = {p_120846, w_120847, h4_120848, TX(17983), TX(17984)}; call(G.night10_6539, undefined, t295853, uint32_t(5)); });
{ double i_120849 = 0.0;
for (; (i_120849 < 9.0); (i_120849 = (i_120849 + 1.0))) {
(void)({ const Value t295855 = p_120846; ({ const Value t295856[] = {listed({listed({Value(((i_120849 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_120849 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t295857[] = {Value(i_120849), Value(3.0)}; call(G.hash_268, undefined, t295857, uint32_t(2)); })))))}), listed({Value(((i_120849 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_120849, 2.0)) ? TX(17985) : TX(17986)), Value(0.0)}; invoke(t295855, NM(124), SITE(200139), t295856, uint32_t(3)); }); });
} }
(void)({ const Value t295858 = p_120846; ({ const Value t295859[] = {Value((-0.1)), Value(0.3), add(w_120847, Value(0.2)), Value(0.16), TX(17987), Value(0.0)}; invoke(t295858, NM(61), SITE(200140), t295859, uint32_t(6)); }); });
(void)({ const Value t295860[] = {p_120846, w_120847, TX(17988), Value(0.3)}; call(G.tarmac2_6541, undefined, t295860, uint32_t(4)); });
{ double a2_120850 = 0.2;
for (; less(Value(a2_120850), w_120847, 0); (void)(a2_120850 = (a2_120850 + 1.6))) {
(void)({ const Value t295862 = p_120846; ({ const Value t295863[] = {Value(a2_120850), Value(0.1), Value(0.8), Value(0.035), TX(17989), Value(0.0)}; invoke(t295862, NM(61), SITE(200141), t295863, uint32_t(6)); }); });
} }
for (Walk t295864(listed({Value(0.55), Value((-0.55))})); t295864.next();) { Value r4_120851 = t295864.now();
(void)({ const Value t295865 = p_120846; ({ const Value t295866[] = {Value(5.9), Value((-0.1)), Value(function(w22687, "", 1, {}, 2)), Value((num(r4_120851) * 0.5)), Value(1.2), Value(0.9)}; invoke(t295865, NM(664), SITE(200142), t295866, uint32_t(6)); }); });
}
return undefined;
}
// put 188719
Value w22749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_121011 = c[0]; 
(void)({ const Value t296377 = get(self, NM(476), SITE(200327)); ({ const Value t296378[] = {TX(64), get(d_121011, NM(39), SITE(200328))}; invoke(t296377, NM(106), SITE(200329), t296378, uint32_t(2)); }); });
if (({ Value t296382 = ({ Value t296380; t296380 = ({ const Value t296381 = get(self, NM(550), SITE(200330)); if (t296381.none()) goto L296379; get(t296381, NM(221), SITE(200331)); }); L296379: t296380; }); equal(t296382, get(d_121011, NM(221), SITE(200332))); })) {
return undefined;
}
Value E2_121012 = ({ const Value t296387 = ({ const Value t296383 = G.SHOW2_6556; const Value t296384 = element(t296383, ({ const Value t296385[] = {d_121011}; call(G.pick5_6557, undefined, t296385, uint32_t(1)); })); ({ const Value t296386[] = {d_121011}; call(t296384, t296383, t296386, uint32_t(1)); }); }); set(self, NM(704), t296387, SITE(200333)); t296387; }); Value P15_121013 = made(SHAPE(3116), {add(get(E2_121012, NM(101), SITE(200334)), Value(0.5)), ({ const Value t296389 = ({ const Value t296388 = get(E2_121012, NM(2345), SITE(200335)); truthy(t296388) ? t296388 : Value(array()); }); ({ const Value t296390[] = {Value(function(w22750, "", 1, {}, 2))}; invoke(t296389, NM(16), SITE(200336), t296390, uint32_t(1)); }); }), ({ const Value t296391 = get(E2_121012, NM(1512), SITE(200337)); truthy(t296391) ? t296391 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t296392 = get(E2_121012, NM(425), SITE(200338)); truthy(t296392) ? t296392 : TX(3154); })})})});
(void)({ const Value t296397 = ({ Arr* t296393 = array(1); spread(t296393, ({ const Value t296394[] = {({ const Value t296395 = get(P15_121013, NM(2345), SITE(200339)); ({ const Value t296396[] = {Value(function(w22751, "", 1, {}, 2))}; invoke(t296395, NM(16), SITE(200340), t296396, uint32_t(1)); }); })}; construct(global(NM(306), SITE(200341)), t296394, uint32_t(1)); })); Value{t296393}; }); set(self, NM(2116), t296397, SITE(200342)); t296397; });
(void)({ const Value t296398 = self; ({ const Value t296399[] = {d_121011, P15_121013, Value(true)}; invoke(t296398, NM(1285), SITE(200343), t296399, uint32_t(3)); }); });
return undefined;
}
// drops2 189191
Value w22795(const Call& c) { Globals& G = *now_; (void)c;     Value p_121223 = c[0]; Value t_121224 = c[1]; Value w_121225 = c[2]; Value h4_121226 = c[3]; Value n3_121227 = c[4]; 
(void)({ const Value t296740[] = {p_121223, t_121224, w_121225, h4_121226, n3_121227, Value(3.0)}; call(G.rain_6535, undefined, t296740, uint32_t(6)); });
(void)({ const Value t296741[] = {p_121223, t_121224, w_121225, Value(Jround((num(n3_121227) / 4.0)))}; call(G.splash_6536, undefined, t296741, uint32_t(4)); });
return undefined;
}
// back 189874
Value w22914(const Call& c) { Globals& G = *now_; (void)c;     Value p_121532 = c[0]; Value w_121533 = c[1]; Value h4_121534 = c[2]; 
(void)({ const Value t297737[] = {p_121532, w_121533, h4_121534, TX(18313), TX(18314)}; call(G.night10_6539, undefined, t297737, uint32_t(5)); });
(void)({ const Value t297738[] = {p_121532, w_121533, h4_121534, Value(2.4), Value(16.0)}; call(G.stars_6587, undefined, t297738, uint32_t(5)); });
(void)({ const Value t297739[] = {p_121532, Value(3.6), Value(3.2), Value(3.2), TX(18306)}; call(G.block7_6542, undefined, t297739, uint32_t(5)); });
(void)({ const Value t297740 = p_121532; ({ const Value t297741[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5879)}; invoke(t297740, NM(124), SITE(201034), t297741, uint32_t(2)); }); });
(void)({ const Value t297742 = p_121532; ({ const Value t297743[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4541)}; invoke(t297742, NM(61), SITE(201035), t297743, uint32_t(5)); }); });
(void)({ const Value t297744 = p_121532; ({ const Value t297745[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4785)}; invoke(t297744, NM(174), SITE(201036), t297745, uint32_t(5)); }); });
(void)({ const Value t297746 = p_121532; ({ const Value t297747[] = {TX(18248), Value(5.5), Value(2.0), Value(0.22), TX(17896)}; invoke(t297746, NM(174), SITE(201037), t297747, uint32_t(5)); }); });
(void)({ const Value t297748[] = {p_121532, w_121533, TX(18315), Value(0.2)}; call(G.tarmac2_6541, undefined, t297748, uint32_t(4)); });
return undefined;
}
// over 189887
Value w22916(const Call& c) { (void)c;     Value p_121539 = c[0]; 
return ({ const Value t297756 = p_121539; ({ const Value t297757[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t297756, NM(524), SITE(201041), t297757, uint32_t(5)); }); });
}
// wetpits 189888
Value w22917(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22918, "back", 3, {}, 2)), Value(function(w22919, "live", 3, {}, 2)), Value(function(w22920, "over", 1, {}, 2))});
}
// function 190570
Value w23037(const Call& c) { Globals& G = *now_; (void)c;   const double x_121884 = num(c.fn->held_()[0]); const double y_121882 = num(c.fn->held_()[1]);  Value p2_121885 = c[0]; 
return f6779(p2_121885, TX(925), Value(x_121884), Value((y_121882 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6628, NM(2217), SITE(201449)));
}
// hughnear 190602
Value w23042(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121903 = c[0]; 
return ({ const Value t298726[] = {Value(1.8), Value(0.0), Value(function(w23043, "", 4, {}, 2)), made(SHAPE(3187), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4709), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23044, "live", 3, {}, 2)), Value(function(w23048, "over", 1, {}, 2))})}; call(G.FLAT3_6618, undefined, t298726, uint32_t(4)); });
}
// function 190677
Value w23059(const Call& c) { Globals& G = *now_; (void)c;     Value p_121951 = c[0]; Value w_121952 = c[1]; Value h4_121953 = c[2]; 
(void)({ const Value t298864 = p_121951; ({ const Value t298865[] = {Value((-0.1)), Value((-0.1)), add(w_121952, Value(0.2)), add(h4_121953, Value(0.2)), TX(18296), Value(0.0)}; invoke(t298864, NM(61), SITE(201541), t298865, uint32_t(6)); }); });
(void)({ const Value t298866 = p_121951; ({ const Value t298867[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_121953, Value(0.2)), ({ const Value t298868 = p_121951; ({ const Value t298869[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t298868, NM(127), SITE(201542), t298869, uint32_t(6)); }); }), G.INK22_6575, Value(0.0), Value(0.003)}; invoke(t298866, NM(61), SITE(201543), t298867, uint32_t(8)); }); });
{ double i_121954 = 0.0;
for (; (i_121954 < 5.0); (i_121954 = (i_121954 + 1.0))) {
(void)({ const Value t298871 = p_121951; ({ const Value t298872[] = {listed({listed({Value((-0.1)), Value(((i_121954 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_121954 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_121954 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_121954 * 0.16) - 0.02))})}), (truthy(Jmod(i_121954, 2.0)) ? TX(4785) : TX(4541)), Value(0.0)}; invoke(t298871, NM(124), SITE(201544), t298872, uint32_t(3)); }); });
} }
return undefined;
}
// function 190820
Value w23092(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122060 = c[0]; 
{ double i_122061 = 0.0;
for (; (i_122061 < 4.0); (i_122061 = (i_122061 + 1.0))) {
(void)({ const Value t299100 = p2_122060; ({ const Value t299101[] = {Value((-0.08)), Value((0.04 - (i_122061 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t299102[] = {Value(i_122061), Value(2.0)}; call(G.hash_268, undefined, t299102, uint32_t(2)); }))))), Value(0.003), TX(18531), Value(0.0)}; invoke(t299100, NM(61), SITE(201656), t299101, uint32_t(6)); }); });
} }
(void)({ const Value t299103[] = {p2_122060, TX(18455), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18194), Value(0.06)}; call(G.hand5_6619, undefined, t299103, uint32_t(7)); });
return undefined;
}
// function 190988
Value w23123(const Call& c) { (void)c;     Value p_122159 = c[0]; Value t_122160 = c[1]; Value q3_122161 = c[2]; 
return ({ const Value t299353 = p_122159; ({ const Value t299354[] = {Value(0.9), Value((num(get(q3_122161, NM(542), SITE(201776))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122161, NM(1128), SITE(201777)), TX(3142)) ? 0.06 : 0.35))}; invoke(t299353, NM(524), SITE(201778), t299354, uint32_t(5)); }); });
}
// function 191025
Value w23132(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122185 = c.fn->held_()[0]; const Value v_122186 = c.fn->held_()[1];  Value p2_122187 = c[0]; 
if (less(u_122185, Value(0.0), 1)) {
(void)({ const Value t299410 = p2_122187; ({ const Value t299411[] = {(less(u_122185, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t299412[] = {Value(0.225), Value(0.24), Value((num(u_122185) / 0.4))}; call(G.mix38_6577, undefined, t299412, uint32_t(3)); }), ({ const Value t299413[] = {Value(0.165), Value(0.145), Value((num(u_122185) / 0.4))}; call(G.mix38_6577, undefined, t299413, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t299414[] = {Value(0.24), Value(0.278), Value(((num(u_122185) - 0.4) / 0.6))}; call(G.mix38_6577, undefined, t299414, uint32_t(3)); }), ({ const Value t299415[] = {Value(0.145), Value(0.2), Value(((num(u_122185) - 0.4) / 0.6))}; call(G.mix38_6577, undefined, t299415, uint32_t(3)); })})})), TX(18316), Value(0.0055)}; invoke(t299410, NM(117), SITE(201801), t299411, uint32_t(3)); }); });
}
(void)({ const Value t299416 = p2_122187; ({ const Value t299417[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122186))), Value(0.09), Value(function(w23133, "", 1, {}, 2))}; invoke(t299416, NM(121), SITE(201802), t299417, uint32_t(5)); }); });
return undefined;
}
// function 191133
Value w23155(const Call& c) { Globals& G = *now_; (void)c;     Value p_122254 = c[0]; Value w_122255 = c[1]; Value h4_122256 = c[2]; 
(void)({ const Value t299562[] = {p_122254, Value((-0.1)), add(w_122255, Value(0.2)), add(h4_122256, Value(0.2)), TX(17446), Value(0.17)}; call(G.planks3_6551, undefined, t299562, uint32_t(6)); });
(void)({ const Value t299563 = p_122254; ({ const Value t299564[] = {Value((-0.1)), Value((num(h4_122256) * 0.94)), add(w_122255, Value(0.2)), Value(0.2), TX(17834), G.INK22_6575}; invoke(t299563, NM(61), SITE(201870), t299564, uint32_t(6)); }); });
return undefined;
}
// choose 191277
Value w23186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122334 = c[0]; 
(void)({ const Value t299770 = k_122334; set(self, NM(1128), t299770, SITE(202012)); t299770; });
(void)({ const Value t299771 = get(self, NM(174), SITE(202013)); set(self, NM(4448), t299771, SITE(202014)); t299771; });
(void)({ const Value t299772 = null; set(self, NM(481), t299772, SITE(202015)); t299772; });
(void)({ const bool t299773 = true; set(self, NM(1390), Value(t299773), SITE(202016)); t299773; });
return undefined;
}
// function 191485
Value w23212(const Call& c) { (void)c;     Value q2_122425 = c[0]; 
return element(q2_122425, 0.0);
}
// function 192173
Value w23347(const Call& c) { Globals& G = *now_; (void)c;   const Value v_122884 = c.fn->held_()[0]; const Value a2_122886 = c.fn->held_()[1];  Value p2_122887 = c[0]; 
return ({ const Value t301191[] = {p2_122887, v_122884, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122886) * 3.0))}), Value(0.0001)}; call(G.auto_6534, undefined, t301191, uint32_t(6)); });
}
// live 192387
Value w23382(const Call& c) { Globals& G = *now_; (void)c;     Value p_122978 = c[0]; Value t_122979 = c[1]; 
(void)({ const Value t301430 = p_122978; ({ const Value t301431[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t301430, NM(117), SITE(203229), t301431, uint32_t(3)); }); });
(void)({ const Value t301432 = p_122978; ({ const Value t301433[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18151), G.INK23_6658, Value(0.012)}; invoke(t301432, NM(124), SITE(203230), t301433, uint32_t(4)); }); });
(void)({ const Value t301434[] = {p_122978, Value(5.0), TX(3154), made(SHAPE(3091), {t_122979, Value((-1.0)), (less(t_122979, Value(2.4), 0) ? TX(1209) : (less(t_122979, Value(4.6), 0) ? TX(1442) : TX(4997)))})}; call(G.man2_6530, undefined, t301434, uint32_t(4)); });
(void)({ const Value t301435 = p_122978; ({ const Value t301436[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17915), Value(0.04)}; invoke(t301435, NM(570), SITE(203231), t301436, uint32_t(3)); }); });
(void)({ const Value t301437 = p_122978; ({ const Value t301438[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4161)}; invoke(t301437, NM(124), SITE(203232), t301438, uint32_t(2)); }); });
return undefined;
}
// out 192821
Value w23453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123096 = c[0]; 
(void)({ const Value t301999 = self; invoke(t301999, NM(2335), SITE(203807), nullptr, uint32_t(0)); });
(void)({ const Value t302000 = listed({TX(3166)}); set(self, NM(81), t302000, SITE(203808)); t302000; });
Value s2_123097 = get(self, NM(103), SITE(203809)); Value j_123098 = ({ const Value t302001 = get(s2_123097, NM(695), SITE(203810)); ({ const Value t302002[] = {Value(function(w23454, "", 1, {c2_123096}, 2))}; invoke(t302001, NM(208), SITE(203811), t302002, uint32_t(1)); }); }); Value car3_123099 = ({ const Value t302008 = ({ Value t302004; t302004 = ({ const Value t302005 = j_123098; if (t302005.none()) goto L302003; get(t302005, NM(1137), SITE(203812)); }); L302003: t302004; }); truthy(t302008) ? t302008 : ({ const Value t302006 = get(s2_123097, NM(1508), SITE(203813)); ({ const Value t302007[] = {Value(function(w23455, "", 1, {c2_123096}, 2))}; invoke(t302006, NM(208), SITE(203814), t302007, uint32_t(1)); }); }); }); Value extra2_123100 = ({ Obj* t302009 = object(2); copyInto(t302009, (truthy(j_123098) ? made(SHAPE(3245), {get(j_123098, NM(80), SITE(203815))}) : Value(object()))); copyInto(t302009, (truthy(get(c2_123096, NM(1571), SITE(203817))) ? made(SHAPE(3246), {get(c2_123096, NM(1571), SITE(203816))}) : Value(object()))); Value{t302009}; });
(void)({ const Value t302010 = get(self, NM(3851), SITE(203818)); ({ const Value t302011[] = {f5900(s2_123097, car3_123099), made(SHAPE(3247), {made(SHAPE(3248), {s2_123097, ({ const Value t302012[] = {car3_123099}; call(G.tellsOf_5852, undefined, t302012, uint32_t(1)); }), ({ const Value t302016 = ({ Value t302014; t302014 = ({ const Value t302015 = j_123098; if (t302015.none()) goto L302013; get(t302015, NM(1620), SITE(203819)); }); L302013: t302014; }); truthy(t302016) ? t302016 : Value((truthy(get(c2_123096, NM(1571), SITE(203820))) ? 6.0 : 0.0)); }), (truthy(({ const Value t302017 = j_123098; truthy(t302017) ? t302017 : get(c2_123096, NM(1571), SITE(203822)); })) ? get(c2_123096, NM(2169), SITE(203821)) : TX(2)), ({ Value t302019; t302019 = ({ const Value t302020 = j_123098; if (t302020.none()) goto L302018; get(t302020, NM(1075), SITE(203823)); }); L302018: t302019; }), Value(!!truthy(({ Value t302022; t302022 = ({ const Value t302023 = j_123098; if (t302023.none()) goto L302021; get(t302023, NM(1137), SITE(203824)); }); L302021: t302022; }))), get(c2_123096, NM(1571), SITE(203825)), ({ const Value t302024[] = {s2_123097, (truthy(j_123098) ? get(j_123098, NM(80), SITE(203826)) : get(car3_123099, NM(80), SITE(203827)))}; call(G.roadSky_5917, undefined, t302024, uint32_t(2)); })}), Value(function(w23456, "done", 1, {c2_123096, extra2_123100, self}, 2))})}; invoke(t302010, NM(2008), SITE(203828), t302011, uint32_t(2)); }); });
return undefined;
}
// function 192992
Value w23499(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123197 = c[0]; 
return ({ const Value t302397 = self; ({ const Value t302398[] = {c2_123197}; invoke(t302397, NM(1494), SITE(204284), t302398, uint32_t(1)); }); });
}
// function 193210
Value w23613(const Call& c) { (void)c;     Value f3_123448 = c[0]; 
return Value(!equal(element(f3_123448, 0.0), TX(3964)));
}
// function 193250
Value w23621(const Call& c) { (void)c;      
return null;
}
// function 193284
Value w23629(const Call& c) { (void)c;     const Value t303348 = listOf(c[0]); Value w_123481 = element(t303348, 0.0); 
return w_123481;
}
// best 193706
Value w23676(const Call& c) { Globals& G = *now_; (void)c;     Value i_123539 = c[0]; 
return (truthy(get(G.S43_6763, NM(680), SITE(205446))) ? null : ({ const Value t303549 = G.store4_5146; ({ const Value t303550[] = {({ const Value t303551[] = {i_123539}; call(G.bestKey_6769, undefined, t303551, uint32_t(1)); }), null}; invoke(t303549, NM(75), SITE(205445), t303550, uint32_t(2)); }); }));
}
// ended 194031
Value w23695(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6808, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6763, NM(603), SITE(205672)), TX(3062))) || ((equal(get(G.S43_6763, NM(603), SITE(205673)), TX(52)) && equal(get(G.S43_6763, NM(1221), SITE(205674)), TX(52))) && !!truthy(({ Value t303833; t303833 = ({ const Value t303834 = get(G.S43_6763, NM(617), SITE(205675)); if (t303834.none()) goto L303832; get(t303834, NM(610), SITE(205676)); }); L303832: t303833; })))));
}
// showEar 194899
Value w23825(const Call& c) { Globals& G = *now_; (void)c;     Value t304559 = c[0]; if (t304559.undef()) t304559 = ({ Value t304560 = call(G.ears3_6948, undefined, nullptr, uint32_t(0)); element(t304560, get(G.S43_6763, NM(956), SITE(206375))); }); Value s2_123710 = t304559; Value t304561 = c[1]; if (t304561.undef()) t304561 = TX(19262); Value what_123711 = t304561; 
Value e_123712 = ({ const Value t304562[] = {TX(19263)}; call(G.__6736, undefined, t304562, uint32_t(1)); });
(void)({ const Value t304563[] = {Value(function(w23826, "", 0, {e_123712}, 2))}; call(global(NM(2636), SITE(206376)), undefined, t304563, uint32_t(1)); });
for (Walk t304564(listed({Value(90.0), Value(260.0), Value(520.0)})); t304564.next();) { Value ms_123713 = t304564.now();
(void)({ const Value t304565[] = {Value(function(w23827, "", 0, {e_123712, s2_123710}, 2)), ms_123713}; call(global(NM(223), SITE(206377)), undefined, t304565, uint32_t(2)); });
}
(void)({ const Value t304566 = s2_123710; set(e_123712, NM(109), t304566, SITE(206378)); t304566; });
(void)({ const Value t304567 = e_123712; ({ const Value t304568[] = {TX(64), glue({what_123711, TX(2953), s2_123710})}; invoke(t304567, NM(106), SITE(206379), t304568, uint32_t(2)); }); });
(void)({ const Value t304569 = get(e_123712, NM(18), SITE(206380)); ({ const Value t304570[] = {TX(767)}; invoke(t304569, NM(307), SITE(206381), t304570, uint32_t(1)); }); });
(void)({ const Value t304571[] = {G.earT_6949}; call(global(NM(1327), SITE(206382)), undefined, t304571, uint32_t(1)); });
(void)(G.earT_6949 = ({ const Value t304572[] = {Value(function(w23828, "", 0, {e_123712}, 2)), Value(1300.0)}; call(global(NM(223), SITE(206383)), undefined, t304572, uint32_t(2)); }));
return undefined;
}
// slide3 195351
Value w23901(const Call& c) { (void)c;     Value k_123836 = c[0]; Value n3_123837 = c[1]; Value v_123838 = c[2]; Value hi_123839 = c[3]; Value t304950 = c[4]; if (t304950.undef()) t304950 = TX(2); Value note2_123840 = t304950; 
return glue({TX(14223), n3_123837, TX(14224), k_123836, TX(19345), k_123836, TX(19346), hi_123839, TX(14228), Value((less(hi_123839, Value(5.0), 1) ? 0.1 : 0.02)), TX(14251), v_123838, TX(19347), note2_123840, TX(14231)});
}
// learn2 195443
Value w23968(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305394 = get(G.body2_6737, NM(18), SITE(207108)); ({ const Value t305395[] = {TX(19693), Value(({ Value t305398 = ({ const Value t305396 = G.store4_5146; ({ const Value t305397[] = {TX(5259), Value(0.0)}; invoke(t305396, NM(75), SITE(207109), t305397, uint32_t(2)); }); }); less(t305398, Value(G.LEARN_7041), 0); }))}; invoke(t305394, NM(19), SITE(207110), t305395, uint32_t(2)); }); });
}
// function 195562
Value w23996(const Call& c) { Globals& G = *now_; (void)c;   const Value l_123965 = c.fn->held_()[0];  Value k_123966 = c[0]; 
return Value(({ Value t305535 = element(get(G.S43_6763, NM(2537), SITE(207205)), k_123966); equal(t305535, element(l_123965, k_123966)); }));
}
// function 195946
Value w24038(const Call& c) { (void)c;      
return f6862(TX(4719), undefined);
}
// function 196224
Value w24105(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124061 = c.fn->held_()[0];  Value c2_124063 = c[0]; 
return Value(({ Value t306122 = get(c2_124063, NM(80), SITE(207721)); equal(t306122, element(get(G.pick6_7091, NM(1830), SITE(207722)), n3_124061)); }));
}
// dragging 196249
Value w24108(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6763, NM(680), SITE(207757))) || equal(get(G.pick6_7091, NM(478), SITE(207758)), TX(5140))));
}
// room8 196545
Value w24142(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6984) ? ({ const Value t306326[] = {TX(5363)}; call(G.__6736, undefined, t306326, uint32_t(1)); }) : (truthy(G.sheet9_6987) ? ({ const Value t306329 = ({ const Value t306327 = G.shEl_6989; ({ const Value t306328[] = {TX(5134)}; invoke(t306327, NM(2575), SITE(207911), t306328, uint32_t(1)); }); }); truthy(t306329) ? t306329 : G.shEl_6989; }) : (!truthy(get(G.S43_6763, NM(2547), SITE(207913))) ? ({ const Value t306330[] = {TX(5365)}; call(G.__6736, undefined, t306330, uint32_t(1)); }) : (truthy(call(G.open9_7120, undefined, nullptr, uint32_t(0))) ? ({ const Value t306331[] = {TX(5065)}; call(G.__6736, undefined, t306331, uint32_t(1)); }) : (truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0))) ? ({ const Value t306332[] = {(equal(get(G.S43_6763, NM(603), SITE(207912)), TX(637)) ? TX(5194) : TX(5195))}; call(G.__6736, undefined, t306332, uint32_t(1)); }) : ({ const Value t306333[] = {TX(5193)}; call(G.__6736, undefined, t306333, uint32_t(1)); }))))));
}
// function 196633
Value w24153(const Call& c) { (void)c;     Value e_124137 = c[0]; 
return Value(!truthy(({ const Value t306460 = e_124137; ({ const Value t306461[] = {TX(5203)}; invoke(t306460, NM(2603), SITE(207998), t306461, uint32_t(1)); }); })));
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f74, "loads.js:48 at19"},
{(const void*)f196, "bones.js:53 edge7"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)w279, "carart.js:1449 function"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)f322, "carart.js:1545 crease"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)w466, "mould.js:36 function"},
{(const void*)w702, "road.js:134 function"},
{(const void*)w717, "road.js:144 function"},
{(const void*)f841, "roadfine.js:13 houses"},
{(const void*)f908, "massif.js:22 X"},
{(const void*)f936, "figure.js:156 caps"},
{(const void*)w1026, "figure.js:212 ticket"},
{(const void*)f1072, "fauna.js:174 tail4"},
{(const void*)f1104, "fauna.js:276 R6"},
{(const void*)w1127, "wildkin.js:55 function"},
{(const void*)w1157, "nature.js:22 function"},
{(const void*)w1275, "restplace.js:26 function"},
{(const void*)f1314, "restplace.js:82 table2"},
{(const void*)f1316, "restplace.js:83 shade4"},
{(const void*)w1433, "stationlocal.js:123 function"},
{(const void*)g1497, "stationlocal.js:157 function"}, {(const void*)w1497, "stationlocal.js:157 function"},
{(const void*)g1741, "stationrest.js:73 function"}, {(const void*)w1741, "stationrest.js:73 function"},
{(const void*)g1882, "stationmoon.js:34 function"}, {(const void*)w1882, "stationmoon.js:34 function"},
{(const void*)w1907, "stationway.js:51 ahead"},
{(const void*)f1938, "africabeasts.js:103 limb4"},
{(const void*)f2212, "roadpaint.js:101 crossings"},
{(const void*)f2213, "roadpaint.js:102 one11"},
{(const void*)f2256, "lightview.js:38 rimmed2"},
{(const void*)f2264, "roadview.js:249 tan"}, {(const void*)w2264, "roadview.js:249 tan"},
{(const void*)f2287, "roadview.js:377 H7"},
{(const void*)f2298, "roadview.js:390 h22"},
{(const void*)f2321, "roadview.js:420 sideStreets"},
{(const void*)w2613, "roadview.js:232 function"},
{(const void*)w2681, "roadview.js:836 function"},
{(const void*)f2972, "africahouses.js:24 win3"},
{(const void*)f2974, "africahouses.js:29 tank2"},
{(const void*)w3004, "africaview.js:91 function"},
{(const void*)w3110, "asiaview.js:170 function"},
{(const void*)w3251, "africaplaces.js:113 function"},
{(const void*)f3363, "floridacity.js:28 r4"},
{(const void*)f3417, "mooncity.js:29 towers"},
{(const void*)f3523, "mooncity.js:146 inside8"},
{(const void*)w3653, "moonlockview.js:89 function"},
{(const void*)f3734, "dreamview.js:171 r4"}, {(const void*)w3734, "dreamview.js:171 r4"},
{(const void*)f3755, "japankit.js:141 hi"},
{(const void*)f3850, "japantokyo.js:144 cornershrine"},
{(const void*)f3859, "japantokyo.js:164 r4"},
{(const void*)f3889, "japantokyo.js:206 poles"},
{(const void*)f3890, "japantokyo.js:206 ok2"},
{(const void*)f4027, "coarse.js:12 plot2"},
{(const void*)w4117, "earth.js:47 function"},
{(const void*)f4122, "earth.js:57 part"},
{(const void*)w4183, "earth.js:101 function"},
{(const void*)f4216, "gorge.js:56 r4"}, {(const void*)w4216, "gorge.js:56 r4"},
{(const void*)w4254, "stand.js:29 function"},
{(const void*)f4549, "stop.js:41 H7"},
{(const void*)f4769, "houses.js:56 U2"},
{(const void*)w4819, "meet.js:10 sky"},
{(const void*)f4861, "meet.js:82 dim15"},
{(const void*)w4948, "tokyo.js:35 function"},
{(const void*)f4959, "cliffs.js:5 cliffs"},
{(const void*)w5074, "solid.js:21 inside"},
{(const void*)f5106, "solid.js:55 thin4"},
{(const void*)f5177, "solid.js:87 on14"},
{(const void*)w5314, "pools.js:20 function"},
{(const void*)f5330, "rear.js:61 drops"},
{(const void*)w5343, "fork.js:15 P15"},
{(const void*)w5379, "crash.js:137 function"},
{(const void*)f5422, "rival.js:12 D11"},
{(const void*)w5424, "rival.js:13 function"},
{(const void*)w5486, "board.js:60 row6"},
{(const void*)w5518, "board.js:140 function"},
{(const void*)w5704, "story.js:588 level"},
{(const void*)w5742, "careerroad.js:64 function"},
{(const void*)w5798, "career.js:361 function"},
{(const void*)w5811, "career.js:371 function"},
{(const void*)w5821, "career.js:415 function"},
{(const void*)f5908, "career.js:763 p"},
{(const void*)w5923, "career.js:840 function"},
{(const void*)w6264, "shopdrive.js:51 function"},
{(const void*)w6380, "shopshed.js:145 function"},
{(const void*)w6421, "shopshed.js:208 fx"},
{(const void*)w6487, "shopshed.js:272 function"},
{(const void*)w6605, "shopacts.js:91 function"},
{(const void*)w6614, "shopacts.js:105 function"},
{(const void*)f6648, "shoplines.js:39 choose2"},
{(const void*)f6834, "main.js:124 rivalNow"},
{(const void*)w7021, "draw.js:186 shows"},
{(const void*)w7048, "draw.js:225 second"},
{(const void*)w7070, "draw.js:253 function"},
{(const void*)w7342, "swaps.js:8 bodyOf"},
{(const void*)w7391, "dials.js:88 bowl"},
{(const void*)w7416, "dials.js:134 c"},
{(const void*)w7420, "dials.js:137 function"},
{(const void*)w7426, "dials.js:143 poly"},
{(const void*)w7557, "dials.js:408 live"},
{(const void*)w7730, "clocks.js:215 function"},
{(const void*)w7789, "clocks.js:327 live"},
{(const void*)w7819, "report.js:23 fault"},
{(const void*)w7983, "loads.js:6 loadOf"},
{(const void*)f8073, "traffic.js:9 cut3"},
{(const void*)w8095, "traffic.js:65 put"},
{(const void*)w8096, "traffic.js:74 back"},
{(const void*)w8184, "traffic.js:254 nose"},
{(const void*)w8185, "traffic.js:257 first"},
{(const void*)w8359, "traffic.js:551 rear"},
{(const void*)w8384, "traffic.js:606 lid"},
{(const void*)w8390, "traffic.js:610 nose"},
{(const void*)w8393, "traffic.js:615 first"},
{(const void*)w8416, "traffic.js:650 first"},
{(const void*)w8458, "eight.js:15 hull"},
{(const void*)w8503, "eight.js:495 dash"},
{(const void*)w8565, "bones.js:23 TORSO"},
{(const void*)w8596, "dusk.js:23 function"},
{(const void*)w8674, "carart.js:1497 lowOf"},
{(const void*)w8679, "carart.js:1498 function"},
{(const void*)w8761, "young.js:447 function"},
{(const void*)w8860, "street.js:90 dash"},
{(const void*)w8943, "icons.js:158 dash"},
{(const void*)w8953, "icons.js:306 draw"},
{(const void*)f9017, "cars3.js:135 H7"},
{(const void*)w9060, "cars2.js:75 draw"},
{(const void*)w9094, "cars2.js:410 front"},
{(const void*)w9111, "groupc.js:35 front"},
{(const void*)w9267, "young.js:21 door"},
{(const void*)w9405, "built.js:32 function"},
{(const void*)w9410, "townfolk.js:30 townOf"},
{(const void*)w9483, "townside.js:64 function"},
{(const void*)w9516, "trains.js:8 n"},
{(const void*)w9530, "shadows.js:11 rings"},
{(const void*)w9651, "germanchurches.js:23 function"},
{(const void*)w9758, "pumproofs.js:39 function"},
{(const void*)w9764, "pumproofs.js:40 function"},
{(const void*)f9898, "alpsview.js:97 hill2"},
{(const void*)w9966, "germanysights.js:31 heap"},
{(const void*)w9974, "germanysights.js:60 drydock"},
{(const void*)w10104, "germanyland.js:139 church2"},
{(const void*)w10123, "germanyland.js:176 function"},
{(const void*)w10153, "germanylittles.js:5 function"},
{(const void*)w10177, "germanylittles.js:50 beergarden"},
{(const void*)w10257, "road.js:259 slip"},
{(const void*)w10302, "roadfine.js:48 songthaew"},
{(const void*)w10315, "roadcars.js:5 hashOf"},
{(const void*)w10390, "roadfast.js:9 function"},
{(const void*)w10460, "roadclose.js:55 function"},
{(const void*)w10487, "roadsolid.js:36 fresh"},
{(const void*)w10496, "roadsolid.js:62 function"},
{(const void*)w10564, "roadhand.js:72 when"},
{(const void*)w10573, "roadhand.js:96 function"},
{(const void*)w10600, "roadround.js:5 slow"},
{(const void*)w10618, "roadpast.js:19 over"},
{(const void*)f10686, "traffic.js:101 go4"},
{(const void*)w10709, "traffic.js:156 stays"},
{(const void*)w10732, "townlight.js:17 toned"},
{(const void*)w10858, "roadage.js:176 ageOf"},
{(const void*)g11170, "stationroom.js:45 begin"}, {(const void*)w11170, "stationroom.js:45 begin"},
{(const void*)f11262, "roadstop.js:134 room9"},
{(const void*)g11343, "stationwild.js:7 function"}, {(const void*)w11343, "stationwild.js:7 function"},
{(const void*)g11482, "stationlife.js:49 do"}, {(const void*)w11482, "stationlife.js:49 do"},
{(const void*)w11495, "stationlife.js:72 me"},
{(const void*)w11508, "stationlife.js:93 prop"},
{(const void*)g11512, "stationlife.js:100 until"}, {(const void*)w11512, "stationlife.js:100 until"},
{(const void*)w11518, "stationlife.js:105 function"},
{(const void*)w11617, "stationlife.js:217 function"},
{(const void*)w11635, "stationlife.js:242 function"},
{(const void*)w11651, "stationlife.js:255 gasflask"},
{(const void*)w11790, "shopthings.js:1 boxjack"},
{(const void*)w11991, "weather.js:197 dent"},
{(const void*)w12026, "wild.js:47 P15"},
{(const void*)w12231, "shopthings.js:116 jacket"},
{(const void*)w12351, "roaddust.js:6 function"},
{(const void*)w12403, "light.js:17 lab"},
{(const void*)w12492, "roadview.js:145 cactus"},
{(const void*)w12502, "roadview.js:153 function"},
{(const void*)w12761, "alpslittles.js:56 function"},
{(const void*)w12829, "nevadaview.js:21 neonText"},
{(const void*)w13009, "nevadaland.js:28 jeffrey"},
{(const void*)w13039, "nevadaland.js:142 function"},
{(const void*)w13076, "nevadaregions.js:45 species"},
{(const void*)w13176, "nevadasights.js:77 framing"},
{(const void*)w13361, "nevadalittles.js:131 jetwatchers"},
{(const void*)w13370, "nevadalittles.js:138 function"},
{(const void*)w13417, "nevadacity.js:10 wash3"},
{(const void*)f13435, "nevadacity.js:51 leg3"},
{(const void*)w13442, "nevadacity.js:64 lightvault"},
{(const void*)w13499, "africaplants.js:5 lobe"},
{(const void*)w13540, "africaplants.js:35 fig"},
{(const void*)w13565, "africahouses.js:34 smoke2"},
{(const void*)w13632, "africalittles.js:60 bikeman"},
{(const void*)w13633, "africalittles.js:60 function"},
{(const void*)w13649, "africalittles.js:73 fireside"},
{(const void*)w13651, "africalittles.js:75 pumpkids"},
{(const void*)w13723, "africaview.js:46 function"},
{(const void*)w13733, "africaview.js:56 camping"},
{(const void*)w13803, "stalls.js:24 streetAll"},
{(const void*)w13882, "asiaview.js:11 pen5"},
{(const void*)w13887, "asiaview.js:14 curve"},
{(const void*)w13910, "asiaview.js:45 bamboo"},
{(const void*)f13964, "asiaview.js:220 draw5"},
{(const void*)w14017, "asiaview.js:340 tarp2"},
{(const void*)w14094, "asiaplaces.js:27 plain5"},
{(const void*)w14460, "asia.js:5 fair"},
{(const void*)w14480, "asia.js:34 in"},
{(const void*)w14580, "floridaview.js:170 marina"},
{(const void*)w14659, "floridaview.js:260 mailbox"},
{(const void*)w14660, "floridaview.js:261 evac"},
{(const void*)w14662, "floridaview.js:264 gatorswim"},
{(const void*)w14775, "floridaplaces.js:183 brickfort"},
{(const void*)w14824, "floridaplaces.js:231 crawler"},
{(const void*)w14826, "floridaplaces.js:231 function"},
{(const void*)w14939, "florida.js:41 function"},
{(const void*)w14987, "moonlock.js:12 row4"},
{(const void*)w14994, "moonlock.js:24 ends3"},
{(const void*)w14995, "moonlock.js:25 roomAt"},
{(const void*)w15040, "moonstamp.js:21 round"},
{(const void*)w15057, "moonstamp.js:60 sail"},
{(const void*)f15059, "moonstamp.js:60 R6"},
{(const void*)w15125, "moontown.js:64 easel"},
{(const void*)w15158, "moontown.js:105 basket"},
{(const void*)w15204, "mooncity.js:65 function"},
{(const void*)f15206, "mooncity.js:76 r4"},
{(const void*)w15338, "moonstation.js:5 bright2"},
{(const void*)w15342, "moonstation.js:16 vine"},
{(const void*)w15411, "dreamview.js:120 relay"},
{(const void*)w15431, "dreamview.js:155 dish"},
{(const void*)w15471, "japankit.js:15 nanohana"},
{(const void*)f15570, "japantokyo.js:32 r4"},
{(const void*)f15953, "track.js:44 f3"},
{(const void*)w15977, "stamps.js:15 function"},
{(const void*)w15991, "stamps.js:24 function"},
{(const void*)w16091, "roofs.js:19 ring4"},
{(const void*)w16291, "sites.js:113 sheet"},
{(const void*)w16388, "sites.js:357 siteOf"},
{(const void*)w16393, "mend.js:9 coat2"},
{(const void*)w16433, "close.js:14 grass"},
{(const void*)w16457, "close.js:31 function"},
{(const void*)w16541, "moon.js:91 function"},
{(const void*)f16718, "moon.js:222 v"},
{(const void*)w16722, "moon.js:233 gather"},
{(const void*)w16817, "lineup.js:28 go"},
{(const void*)w16828, "loose.js:23 aside3"},
{(const void*)w17023, "scene.js:209 function"},
{(const void*)w17106, "scene.js:288 back"},
{(const void*)w17114, "scene.js:294 function"},
{(const void*)f17131, "scene.js:305 e"},
{(const void*)w17326, "solid.js:4 hex8"},
{(const void*)w17359, "out.js:22 function"},
{(const void*)w17529, "moonview.js:86 moves"},
{(const void*)w17587, "others.js:10 dumb"},
{(const void*)w17660, "view.js:4 gl2"},
{(const void*)w17735, "view.js:97 function"},
{(const void*)w17738, "view.js:101 run"},
{(const void*)w17739, "view.js:102 function"},
{(const void*)f17984, "scene.js:359 T6"},
{(const void*)w17994, "scene.js:396 function"},
{(const void*)f18038, "scene.js:603 T6"}, {(const void*)w18038, "scene.js:603 T6"},
{(const void*)w18042, "scene.js:608 lid"},
{(const void*)w18124, "ride.js:18 function"},
{(const void*)w18143, "ride.js:55 free"},
{(const void*)w18224, "order.js:15 function"},
{(const void*)w18296, "garage.js:74 side"},
{(const void*)w18338, "link.js:12 num5"},
{(const void*)w18450, "eveningroad.js:34 changed"},
{(const void*)w18529, "crowd.js:141 function"},
{(const void*)w18581, "crowd.js:260 function"},
{(const void*)w18647, "surroundlife.js:46 function"},
{(const void*)w18746, "surroundlife.js:151 function"},
{(const void*)w18752, "surroundlife.js:157 function"},
{(const void*)w18788, "surroundlife.js:197 wet4"},
{(const void*)w18842, "surround.js:41 function"},
{(const void*)w18876, "surround.js:76 function"},
{(const void*)w18942, "surround.js:146 function"},
{(const void*)w18996, "surround.js:194 spl"},
{(const void*)w19000, "surround.js:212 takes"},
{(const void*)w19022, "surround.js:235 function"},
{(const void*)w19259, "announcer.js:82 function"},
{(const void*)w19287, "announcer.js:104 function"},
{(const void*)w19364, "stage.js:134 one11"},
{(const void*)w19433, "venue.js:103 stands"},
{(const void*)w19464, "venue.js:128 function"},
{(const void*)w19525, "board.js:39 to2"},
{(const void*)w19533, "board.js:65 bar2"},
{(const void*)w19534, "board.js:74 three2"},
{(const void*)w19675, "tour.js:17 function"},
{(const void*)w19680, "tour.js:25 goTo"},
{(const void*)w19729, "tour.js:103 event"},
{(const void*)w19807, "tour.js:292 function"},
{(const void*)w20001, "heat.js:37 function"},
{(const void*)w20056, "story.js:41 none"},
{(const void*)w20135, "story.js:194 log"},
{(const void*)w20157, "story.js:237 none"},
{(const void*)w20184, "story.js:276 lines"},
{(const void*)w20206, "story.js:312 tease"},
{(const void*)w20256, "story.js:392 lines"},
{(const void*)w20289, "story.js:445 with"},
{(const void*)w20307, "story.js:490 function"},
{(const void*)w20425, "career.js:245 basis"},
{(const void*)w20508, "career.js:460 few"},
{(const void*)w20601, "career.js:546 need2"},
{(const void*)w20622, "career.js:558 buy"},
{(const void*)w20627, "career.js:561 spray"},
{(const void*)w20629, "career.js:562 order"},
{(const void*)w20664, "career.js:597 scene"},
{(const void*)w20747, "career.js:824 nth"},
{(const void*)w20775, "career.js:956 kms"},
{(const void*)w20824, "career.js:1009 function"},
{(const void*)w20876, "career.js:1031 function"},
{(const void*)w20980, "careerrun.js:73 far"},
{(const void*)w21007, "careerrun.js:128 function"},
{(const void*)w21039, "shoprudy.js:64 function"},
{(const void*)w21077, "shopcar.js:8 draw"},
{(const void*)w21092, "shopcar.js:40 function"},
{(const void*)w21118, "shopmarta.js:42 function"},
{(const void*)w21145, "shopollie.js:1 ALWAYS"},
{(const void*)w21181, "shopunder.js:8 board8"},
{(const void*)w21191, "shopollie.js:5 S35"},
{(const void*)w21364, "shophome.js:1 plan"},
{(const void*)w21535, "shophome.js:135 function"},
{(const void*)w21569, "shopshed.js:5 function"},
{(const void*)w21585, "shopshed.js:52 function"},
{(const void*)w21713, "shopacts.js:169 half4"},
{(const void*)w21753, "shoplife.js:23 function"},
{(const void*)w21754, "shoplife.js:23 function"},
{(const void*)w21807, "shoplife.js:38 function"},
{(const void*)w21831, "shoplife.js:46 function"},
{(const void*)w21896, "shopsound.js:18 function"},
{(const void*)w21937, "shop.js:10 VOICE3"},
{(const void*)w21939, "shop.js:14 readable"},
{(const void*)w21956, "shop.js:33 function"},
{(const void*)w22010, "shop.js:92 function"},
{(const void*)w22011, "shop.js:92 function"},
{(const void*)w22100, "shopdeal.js:38 function"},
{(const void*)w22142, "shopdeal.js:106 function"},
{(const void*)w22191, "shopfilm.js:37 function"},
{(const void*)w22227, "firstplaces.js:29 cam"},
{(const void*)w22356, "firstevening.js:111 table"},
{(const void*)w22387, "firstevening.js:168 function"},
{(const void*)f22422, "firstevening.js:190 at19"},
{(const void*)f22423, "firstevening.js:190 bar4"},
{(const void*)w22490, "tin.js:116 grip"},
{(const void*)w22515, "lastweek.js:66 function"},
{(const void*)w22580, "weekcard.js:84 function"},
{(const void*)w22628, "weekcard.js:119 function"},
{(const void*)w22685, "weekcard.js:155 film"},
{(const void*)w22686, "weekcard.js:156 back"},
{(const void*)w22749, "weekcard.js:200 put"},
{(const void*)w22795, "storyart.js:38 drops2"},
{(const void*)w22914, "storyart.js:121 back"},
{(const void*)w22916, "storyart.js:121 over"},
{(const void*)w22917, "storyart.js:122 wetpits"},
{(const void*)w23037, "storyart.js:186 function"},
{(const void*)w23042, "storyart.js:189 hughnear"},
{(const void*)w23059, "storyart.js:193 function"},
{(const void*)w23092, "storyart.js:205 function"},
{(const void*)w23123, "storyart.js:214 function"},
{(const void*)w23132, "storyart.js:217 function"},
{(const void*)w23155, "storyart.js:228 function"},
{(const void*)w23186, "storyart.js:253 choose"},
{(const void*)w23212, "storyview.js:43 function"},
{(const void*)w23347, "roadcards.js:81 function"},
{(const void*)w23382, "roadcards.js:107 live"},
{(const void*)w23453, "careerview.js:121 out"},
{(const void*)w23499, "careerview.js:168 function"},
{(const void*)w23613, "careerview.js:277 function"},
{(const void*)w23621, "storyvoice.js:15 function"},
{(const void*)w23629, "storyvoice.js:24 function"},
{(const void*)w23676, "main.js:112 best"},
{(const void*)w23695, "main.js:181 ended"},
{(const void*)w23825, "main.js:320 showEar"},
{(const void*)w23901, "main.js:411 slide3"},
{(const void*)w23968, "main.js:457 learn2"},
{(const void*)w23996, "main.js:477 function"},
{(const void*)w24038, "main.js:522 function"},
{(const void*)w24105, "main.js:561 function"},
{(const void*)w24108, "main.js:563 dragging"},
{(const void*)w24142, "main.js:608 room8"},
{(const void*)w24153, "main.js:625 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
