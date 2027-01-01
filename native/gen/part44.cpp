#include "game.hpp"
// function 9342
Value w33(const Call& c) { (void)c;   const Value o_8837 = c.fn->held_()[0]; const double w_8835 = num(c.fn->held_()[1]);  Value p_8838 = c[0]; 
return listed({({ Value t473 = element(p_8838, 0.0); add(t473, Value((((truthy(o_8837) ? 1.0 : (-1.0)) * w_8835) * 2.2))); }), element(p_8838, 1.0)});
}
// on14 9448
bool f40(Value i_8923, Value j_8924, double a2_8913, double b_8914, Value M7_8910, double W9_8911) { 
return ((less(i_8923, Value(a2_8913), 3) && less(i_8923, Value(b_8914), 0)) && equal(element(M7_8910, add(Value((num(j_8924) * W9_8911)), i_8923)), Value(1.0)));
}
// function 9623
Value w51(const Call& c) { (void)c;   const Value seed2_9008 = c.fn->held_()[0]; const Value id_9009 = c.fn->held_()[1]; const Value top3_9004 = c.fn->held_()[2]; const Value L5_9010 = c.fn->held_()[3]; const Value out10_9012 = c.fn->held_()[4]; const Value land2_9005 = c.fn->held_()[5];  Value q2_9015 = c[0]; Value i_9016 = c[1]; 
Value end2_9018 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_9004, add(i_9016, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9010; });
if (((!equal(get(q2_9015, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9015, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9015, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9012; ({ const Value t662[] = {q2_9015}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9019 = (equal(get(q2_9015, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land2_9005, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land2_9005, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land2_9005, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land2_9005, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9015, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9020 = f52(0.0, seed2_9008, id_9009, i_9016); Value made5_9021 = (equal(get(q2_9015, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9019); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9023 = element(t665, 0.0); Value p_9024 = element(t665, 1.0);
if (less((u_9020 = Value((num(u_9020) - num(p_9024)))), Value(0.0), 0)) {
{
(void)(made5_9021 = k_9023);
break;
}
}
}
(void)({ const Value t666 = out10_9012; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9015); t668->put(NM(93), made5_9021); t668->put(NM(92), ({ Value t669 = get(q2_9015, NM(92), SITE(322)); add(t669, Value((equal(made5_9021, TX(46)) ? 0.15 : (equal(made5_9021, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9015, NM(91), SITE(324)), TX(43))) {
{ Value x_9025 = ({ Value t671 = add(get(q2_9015, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9008, id_9009, i_9016))))); }); double k_9026 = 0.0;
for (; ({ Value t672 = x_9025; less(t672, Value((num(end2_9018) - 900.0)), 0); }); (k_9026 = (k_9026 + 1.0))) {
{
double len3_9027 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9026)), seed2_9008, id_9009, i_9016))));
if (less(f52((11.0 + (2.0 * k_9026)), seed2_9008, id_9009, i_9016), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9012; ({ const Value t674[] = {made(SHAPE(5), {x_9025, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9025, Value(len3_9027))); copyInto(t675, q2_9015); t675->put(NM(7), add(x_9025, Value(len3_9027))); t675->put(NM(93), made5_9021); t675->put(NM(92), get(q2_9015, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9025 = ({ Value t676 = x_9025; add(t676, Value(((len3_9027 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9026)), seed2_9008, id_9009, i_9016)))))); }));
}
} }
}
return undefined;
}
// function 11395
Value w94(const Call& c) { (void)c;     Value p_9286 = c[0]; 
return element(p_9286, 1.0);
}
// PARTS 16220
Value f148(Value k_9563, Value rear2_9564, Value land2_9565) { Globals& G = *now_; 
if (equal(k_9563, TX(175))) {
return listed({add(TX(175), ({ const Value t2006 = rear2_9564; truthy(t2006) ? t2006 : TX(2); })), null});
}
if (equal(k_9563, TX(176))) {
return listed({TX(177), (truthy(element(G.KINDS_471, rear2_9564)) ? rear2_9564 : TX(178))});
}
if (equal(k_9563, TX(179))) {
return listed({TX(180), TX(181)});
}
if (equal(k_9563, TX(182))) {
return listed({TX(183), TX(184)});
}
if (equal(k_9563, TX(185))) {
return listed({(truthy(({ const Value t2008 = Value(toStr(({ const Value t2007 = rear2_9564; truthy(t2007) ? t2007 : TX(2); }))); ({ const Value t2009[] = {TX(186)}; invoke(t2008, NM(201), SITE(898), t2009, uint32_t(1)); }); })) ? TX(186) : TX(187)), (truthy(({ const Value t2011 = Value(toStr(({ const Value t2010 = rear2_9564; truthy(t2010) ? t2010 : TX(2); }))); ({ const Value t2012[] = {TX(189)}; invoke(t2011, NM(202), SITE(899), t2012, uint32_t(1)); }); })) ? TX(188) : TX(185))});
}
if ((equal(k_9563, TX(190)) && equal(land2_9565, TX(191)))) {
return listed({TX(192), null});
}
return listed({k_9563, ({ const Value t2013 = element(G.TOWS_571, k_9563); truthy(t2013) ? t2013 : null; })});
}
// function 19937
Value w216(const Call& c) { (void)c;     Value h4_10158 = c[0]; Value v_10159 = c[1]; 
return Value((less(v_10159, Value(12.0), 1) || (std::fabs(num(h4_10158)) > 95.0)));
}
// rimOf2 24536
Value f334(Value sp_10950, Value m3_10951, Value roll5_10746, Value dir_10728, Value base11_10747, Value ctx_10719, Value o_10724, Value tone3_10737, Value lv_10732, double fin2_10734, Value P15_10736) { Globals& G = *now_; 
double back6_10952 = (num(roll5_10746) * num(dir_10728));
(void)({ const Value t4925 = base11_10747; set(ctx_10719, NM(30), t4925, SITE(2895)); t4925; });
(void)({ const Value t4926 = ctx_10719; invoke(t4926, NM(119), SITE(2896), nullptr, uint32_t(0)); });
(void)({ const Value t4927 = ctx_10719; ({ const Value t4928[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4927, NM(275), SITE(2897), t4928, uint32_t(5)); }); });
(void)({ const Value t4929 = G.VOID_683; set(ctx_10719, NM(27), t4929, SITE(2898)); t4929; });
(void)({ const Value t4930 = ctx_10719; invoke(t4930, NM(204), SITE(2899), nullptr, uint32_t(0)); });
if (({ Value t4931 = get(o_10724, NM(382), SITE(2900)); !equal(t4931, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t4933 = ({ const Value t4932[] = {TX(406)}; call(tone3_10737, undefined, t4932, uint32_t(1)); }); set(ctx_10719, NM(289), t4933, SITE(2901)); t4933; });
(void)({ const double t4934 = 0.12; set(ctx_10719, NM(290), Value(t4934), SITE(2902)); t4934; });
(void)({ const Value t4935 = ctx_10719; invoke(t4935, NM(119), SITE(2903), nullptr, uint32_t(0)); });
(void)({ const Value t4936 = ctx_10719; ({ const Value t4937[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU6_678)}; invoke(t4936, NM(275), SITE(2904), t4937, uint32_t(5)); }); });
(void)({ const Value t4938 = ctx_10719; invoke(t4938, NM(291), SITE(2905), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_10950, NM(343), SITE(2906)))) {
{
double C7_10954 = (({ Value t4939 = element(get(get(sp_10950, NM(343), SITE(2907)), NM(438), SITE(2908)), 0.0); (num(t4939) * G.TAU6_678); }) / 360.0);
(void)({ const Value t4941 = ({ const Value t4940[] = {TX(407)}; call(tone3_10737, undefined, t4940, uint32_t(1)); }); set(ctx_10719, NM(27), t4941, SITE(2909)); t4941; });
(void)({ const Value t4942 = ctx_10719; invoke(t4942, NM(119), SITE(2910), nullptr, uint32_t(0)); });
(void)({ const Value t4943 = ctx_10719; ({ const Value t4944[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t4943, NM(275), SITE(2911), t4944, uint32_t(5)); }); });
(void)({ const Value t4945 = ctx_10719; invoke(t4945, NM(204), SITE(2912), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4946 = get(o_10724, NM(233), SITE(2913)); !truthy(t4946) ? t4946 : get(ctx_10719, NM(436), SITE(2914)); }))) {
{
(void)({ const Value t4947 = f330((back6_10952 + 0.7), 0.12, ctx_10719); set(ctx_10719, NM(27), t4947, SITE(2915)); t4947; });
(void)({ const Value t4948 = ctx_10719; invoke(t4948, NM(204), SITE(2916), nullptr, uint32_t(0)); });
}
}
if (equal(lv_10732, Value(2.0))) {
{
(void)({ const Value t4950 = ({ const Value t4949[] = {TX(408)}; call(tone3_10737, undefined, t4949, uint32_t(1)); }); set(ctx_10719, NM(27), t4950, SITE(2917)); t4950; });
(void)({ const Value t4951 = ctx_10719; invoke(t4951, NM(119), SITE(2918), nullptr, uint32_t(0)); });
{ double k2_10956 = 0.0;
for (; (k2_10956 < 72.0); (k2_10956 = (k2_10956 + 1.0))) {
{
Value R6_10957 = ({ Value t4953 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t4953, Jmod(k2_10956, 4.0)); }); double t_10958 = (({ double t4954 = k2_10956; (t4954 * G.TAU6_678); }) / 72.0);
(void)({ const Value t4955 = ctx_10719; ({ const Value t4956[] = {Value(((num(R6_10957) * std::cos(t_10958)) + 0.009)), Value((num(R6_10957) * std::sin(t_10958)))}; invoke(t4955, NM(326), SITE(2919), t4956, uint32_t(2)); }); });
(void)({ const Value t4957 = ctx_10719; ({ const Value t4958[] = {Value((num(R6_10957) * std::cos(t_10958))), Value((num(R6_10957) * std::sin(t_10958))), Value(0.009), Value(0.0), Value(G.TAU6_678)}; invoke(t4957, NM(275), SITE(2920), t4958, uint32_t(5)); }); });
}
} }
(void)({ const double t4959 = (num(base11_10747) * fin2_10734); set(ctx_10719, NM(30), Value(t4959), SITE(2921)); t4959; });
(void)({ const Value t4960 = ctx_10719; invoke(t4960, NM(204), SITE(2922), nullptr, uint32_t(0)); });
(void)({ const Value t4961 = base11_10747; set(ctx_10719, NM(30), t4961, SITE(2923)); t4961; });
}
}
(void)({ const Value t4963 = ({ const Value t4962[] = {TX(409)}; call(tone3_10737, undefined, t4962, uint32_t(1)); }); set(ctx_10719, NM(27), t4963, SITE(2924)); t4963; });
(void)({ const Value t4964 = ctx_10719; invoke(t4964, NM(119), SITE(2925), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = ctx_10719; ({ const Value t4966[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t4965, NM(275), SITE(2926), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = ctx_10719; invoke(t4967, NM(204), SITE(2927), nullptr, uint32_t(0)); });
(void)({ const Value t4968 = ctx_10719; invoke(t4968, NM(35), SITE(2928), nullptr, uint32_t(0)); });
(void)({ const Value t4969 = ctx_10719; ({ const Value t4970[] = {Value(((back6_10952 + (less(dir_10728, Value(0.0), 0) ? 0.0 : 0.0)) + C7_10954))}; invoke(t4969, NM(279), SITE(2929), t4970, uint32_t(1)); }); });
(void)({ const Value t4971 = TX(241); set(ctx_10719, NM(325), t4971, SITE(2930)); t4971; });

(void)({ const Value t4972 = TX(225); set(ctx_10719, NM(303), t4972, SITE(2931)); t4972; });
(void)f335(0.5, 0.775, 0.74, TX(315), MISSING, ctx_10719, tone3_10737, base11_10747);
(void)f335(0.6, 0.755, 0.71, ({ const Value t4973[] = {get(P15_10736, NM(392), SITE(2932)), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4973, uint32_t(3)); }), MISSING, ctx_10719, tone3_10737, base11_10747);
(void)f335(0.515, 0.755, 0.56, get(P15_10736, NM(392), SITE(2933)), MISSING, ctx_10719, tone3_10737, base11_10747);
(void)f335(0.7, 0.755, 0.53, ({ const Value t4974[] = {get(P15_10736, NM(392), SITE(2934)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4974, uint32_t(3)); }), MISSING, ctx_10719, tone3_10737, base11_10747);
(void)f335(0.515, 0.56, 0.53, ({ const Value t4975[] = {get(P15_10736, NM(392), SITE(2935)), TX(365), Value(0.42)}; call(G.mix4_712, undefined, t4975, uint32_t(3)); }), MISSING, ctx_10719, tone3_10737, base11_10747);
if (equal(lv_10732, Value(2.0))) {
{
for (Walk t4976(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t4976.next();) { Value e_10964 = t4976.now();
{
(void)({ const Value t4977 = ctx_10719; invoke(t4977, NM(119), SITE(2936), nullptr, uint32_t(0)); });
(void)({ const Value t4978 = ctx_10719; ({ const Value t4979[] = {Value((0.6 * std::cos(num(e_10964)))), Value((0.6 * std::sin(num(e_10964)))), Value(0.062), Value(0.0), Value(G.TAU6_678)}; invoke(t4978, NM(275), SITE(2937), t4979, uint32_t(5)); }); });
(void)({ const Value t4982 = ({ const Value t4980[] = {({ const Value t4981[] = {get(P15_10736, NM(392), SITE(2938)), TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4981, uint32_t(3)); })}; call(tone3_10737, undefined, t4980, uint32_t(1)); }); set(ctx_10719, NM(27), t4982, SITE(2939)); t4982; });
(void)({ const double t4983 = ((num(base11_10747) * fin2_10734) * 0.8); set(ctx_10719, NM(30), Value(t4983), SITE(2940)); t4983; });
(void)({ const Value t4984 = ctx_10719; invoke(t4984, NM(204), SITE(2941), nullptr, uint32_t(0)); });
(void)({ const Value t4985 = ctx_10719; invoke(t4985, NM(119), SITE(2942), nullptr, uint32_t(0)); });
(void)({ const Value t4986 = ctx_10719; ({ const Value t4987[] = {Value((0.608 * std::cos(num(e_10964)))), Value((0.608 * std::sin(num(e_10964)))), Value(0.046), Value(0.0), Value(G.TAU6_678)}; invoke(t4986, NM(275), SITE(2943), t4987, uint32_t(5)); }); });
(void)({ const Value t4990 = ({ const Value t4988[] = {({ const Value t4989[] = {get(P15_10736, NM(392), SITE(2944)), TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4989, uint32_t(3)); })}; call(tone3_10737, undefined, t4988, uint32_t(1)); }); set(ctx_10719, NM(27), t4990, SITE(2945)); t4990; });
(void)({ const Value t4991 = ctx_10719; invoke(t4991, NM(204), SITE(2946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4993 = ({ const Value t4992[] = {TX(315)}; call(tone3_10737, undefined, t4992, uint32_t(1)); }); set(ctx_10719, NM(27), t4993, SITE(2947)); t4993; });
for (Walk t4994(listed({Value((-0.63)), Value(0.63)})); t4994.next();) { Value e_10965 = t4994.now();
{
(void)({ const Value t4995 = ctx_10719; invoke(t4995, NM(119), SITE(2948), nullptr, uint32_t(0)); });
(void)({ const Value t4996 = ctx_10719; ({ const Value t4997[] = {Value((0.68 * std::cos(num(e_10965)))), Value((0.68 * std::sin(num(e_10965)))), Value(0.024), Value(0.0), Value(G.TAU6_678)}; invoke(t4996, NM(275), SITE(2949), t4997, uint32_t(5)); }); });
(void)({ const Value t4998 = ctx_10719; invoke(t4998, NM(204), SITE(2950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4999 = base11_10747; set(ctx_10719, NM(30), t4999, SITE(2951)); t4999; });
(void)({ const Value t5000 = ctx_10719; invoke(t5000, NM(40), SITE(2952), nullptr, uint32_t(0)); });
(void)({ const Value t5001 = TX(225); set(ctx_10719, NM(325), t5001, SITE(2953)); t5001; });
}
} else {
if (truthy(({ const Value t5002 = element(sp_10950, 3.0); truthy(t5002) ? t5002 : element(sp_10950, 4.0); }))) {
{
(void)({ const Value t5004 = ({ const Value t5003[] = {TX(410)}; call(tone3_10737, undefined, t5003, uint32_t(1)); }); set(ctx_10719, NM(27), t5004, SITE(2954)); t5004; });
(void)({ const Value t5005 = ctx_10719; invoke(t5005, NM(119), SITE(2955), nullptr, uint32_t(0)); });
(void)({ const Value t5006 = ctx_10719; ({ const Value t5007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t5006, NM(275), SITE(2956), t5007, uint32_t(5)); }); });
(void)({ const Value t5008 = ctx_10719; invoke(t5008, NM(204), SITE(2957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t5009 = get(o_10724, NM(233), SITE(2958)); !truthy(t5009) ? t5009 : get(ctx_10719, NM(436), SITE(2959)); }))) {
{
(void)({ const Value t5010 = f330((back6_10952 + 0.7), 0.8, ctx_10719); set(ctx_10719, NM(27), t5010, SITE(2960)); t5010; });
(void)({ const Value t5011 = ctx_10719; invoke(t5011, NM(204), SITE(2961), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5013 = ({ const Value t5012[] = {TX(411)}; call(tone3_10737, undefined, t5012, uint32_t(1)); }); set(ctx_10719, NM(27), t5013, SITE(2962)); t5013; });
(void)({ const Value t5014 = ctx_10719; invoke(t5014, NM(119), SITE(2963), nullptr, uint32_t(0)); });
(void)({ const Value t5015 = ctx_10719; ({ const Value t5016[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t5015, NM(275), SITE(2964), t5016, uint32_t(5)); }); });
(void)({ const Value t5017 = ctx_10719; invoke(t5017, NM(204), SITE(2965), nullptr, uint32_t(0)); });
(void)({ const Value t5018 = ctx_10719; invoke(t5018, NM(35), SITE(2966), nullptr, uint32_t(0)); });
(void)({ const Value t5019 = ctx_10719; ({ const Value t5020[] = {Value(back6_10952)}; invoke(t5019, NM(279), SITE(2967), t5020, uint32_t(1)); }); });
(void)({ const Value t5022 = ({ const Value t5021[] = {get(P15_10736, NM(392), SITE(2968))}; call(tone3_10737, undefined, t5021, uint32_t(1)); }); set(ctx_10719, NM(289), t5022, SITE(2969)); t5022; });
(void)({ const Value t5023 = TX(241); set(ctx_10719, NM(325), t5023, SITE(2970)); t5023; });
(void)({ const double t5024 = 0.24; set(ctx_10719, NM(290), Value(t5024), SITE(2971)); t5024; });
(void)({ const Value t5025 = ctx_10719; invoke(t5025, NM(119), SITE(2972), nullptr, uint32_t(0)); });
(void)({ const Value t5026 = ctx_10719; ({ const Value t5027[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t5026, NM(275), SITE(2973), t5027, uint32_t(5)); }); });
(void)({ const Value t5028 = ctx_10719; invoke(t5028, NM(291), SITE(2974), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = ctx_10719; invoke(t5029, NM(40), SITE(2975), nullptr, uint32_t(0)); });
(void)({ const Value t5030 = TX(225); set(ctx_10719, NM(325), t5030, SITE(2976)); t5030; });
}
}
}
}
Value g_10953 = ({ const Value t5031 = ctx_10719; ({ const Value t5032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t5031, NM(44), SITE(2977), t5032, uint32_t(6)); }); });
(void)({ const Value t5033 = g_10953; ({ const Value t5034[] = {Value(0.0), ({ const Value t5035[] = {({ const Value t5036[] = {m3_10951, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5036, uint32_t(3)); })}; call(tone3_10737, undefined, t5035, uint32_t(1)); })}; invoke(t5033, NM(45), SITE(2978), t5034, uint32_t(2)); }); });
(void)({ const Value t5037 = g_10953; ({ const Value t5038[] = {Value(0.35), ({ const Value t5039[] = {m3_10951}; call(tone3_10737, undefined, t5039, uint32_t(1)); })}; invoke(t5037, NM(45), SITE(2979), t5038, uint32_t(2)); }); });
(void)({ const Value t5040 = g_10953; ({ const Value t5041[] = {Value(0.82), ({ const Value t5042[] = {({ const Value t5043[] = {m3_10951, TX(365), Value(0.18)}; call(G.mix4_712, undefined, t5043, uint32_t(3)); })}; call(tone3_10737, undefined, t5042, uint32_t(1)); })}; invoke(t5040, NM(45), SITE(2980), t5041, uint32_t(2)); }); });
(void)({ const Value t5044 = g_10953; ({ const Value t5045[] = {Value(0.93), ({ const Value t5046[] = {({ const Value t5047[] = {m3_10951, TX(309), Value(0.28)}; call(G.mix4_712, undefined, t5047, uint32_t(3)); })}; call(tone3_10737, undefined, t5046, uint32_t(1)); })}; invoke(t5044, NM(45), SITE(2981), t5045, uint32_t(2)); }); });
(void)({ const Value t5048 = g_10953; ({ const Value t5049[] = {Value(1.0), ({ const Value t5050[] = {({ const Value t5051[] = {m3_10951, TX(365), Value(0.4)}; call(G.mix4_712, undefined, t5051, uint32_t(3)); })}; call(tone3_10737, undefined, t5050, uint32_t(1)); })}; invoke(t5048, NM(45), SITE(2982), t5049, uint32_t(2)); }); });
if (truthy(element(sp_10950, 4.0))) {
{
(void)({ const Value t5052 = g_10953; set(ctx_10719, NM(289), t5052, SITE(2983)); t5052; });
(void)({ const Value t5053 = TX(241); set(ctx_10719, NM(325), t5053, SITE(2984)); t5053; });
(void)({ const Value t5054 = element(sp_10950, 4.0); set(ctx_10719, NM(290), t5054, SITE(2985)); t5054; });
(void)({ const Value t5055 = ctx_10719; ({ const Value t5056[] = {element(sp_10950, 0.0)}; invoke(t5055, NM(291), SITE(2986), t5056, uint32_t(1)); }); });
(void)({ const double t5057 = 0.11; set(ctx_10719, NM(290), Value(t5057), SITE(2987)); t5057; });
(void)({ const Value t5058 = ctx_10719; invoke(t5058, NM(119), SITE(2988), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = ctx_10719; ({ const Value t5060[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU6_678)}; invoke(t5059, NM(275), SITE(2989), t5060, uint32_t(5)); }); });
(void)({ const Value t5061 = ctx_10719; invoke(t5061, NM(291), SITE(2990), nullptr, uint32_t(0)); });
(void)({ const Value t5062 = TX(225); set(ctx_10719, NM(325), t5062, SITE(2991)); t5062; });
(void)({ const Value t5065 = ({ const Value t5063[] = {({ const Value t5064[] = {m3_10951, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5064, uint32_t(3)); })}; call(tone3_10737, undefined, t5063, uint32_t(1)); }); set(ctx_10719, NM(27), t5065, SITE(2992)); t5065; });
(void)({ const Value t5066 = ctx_10719; invoke(t5066, NM(119), SITE(2993), nullptr, uint32_t(0)); });
(void)({ const Value t5067 = ctx_10719; ({ const Value t5068[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU6_678)}; invoke(t5067, NM(275), SITE(2994), t5068, uint32_t(5)); }); });
(void)({ const Value t5069 = ctx_10719; invoke(t5069, NM(204), SITE(2995), nullptr, uint32_t(0)); });
(void)({ const Value t5072 = ({ const Value t5070[] = {({ const Value t5071[] = {m3_10951, TX(365), Value(0.7)}; call(G.mix4_712, undefined, t5071, uint32_t(3)); })}; call(tone3_10737, undefined, t5070, uint32_t(1)); }); set(ctx_10719, NM(27), t5072, SITE(2996)); t5072; });
(void)({ const Value t5073 = ctx_10719; invoke(t5073, NM(119), SITE(2997), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ctx_10719; ({ const Value t5075[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU6_678)}; invoke(t5074, NM(275), SITE(2998), t5075, uint32_t(5)); }); });
(void)({ const Value t5076 = ctx_10719; invoke(t5076, NM(204), SITE(2999), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5077 = g_10953; set(ctx_10719, NM(27), t5077, SITE(3000)); t5077; });
if (truthy(element(sp_10950, 3.0))) {
{
(void)({ const Value t5078 = ctx_10719; ({ const Value t5079[] = {element(sp_10950, 3.0), TX(194)}; invoke(t5078, NM(204), SITE(3001), t5079, uint32_t(2)); }); });
if (truthy(({ const Value t5080 = get(o_10724, NM(233), SITE(3002)); !truthy(t5080) ? t5080 : get(ctx_10719, NM(436), SITE(3003)); }))) {
{
(void)({ const Value t5081 = ctx_10719; invoke(t5081, NM(35), SITE(3004), nullptr, uint32_t(0)); });
(void)({ const Value t5082 = ctx_10719; invoke(t5082, NM(119), SITE(3005), nullptr, uint32_t(0)); });
(void)({ const Value t5083 = ctx_10719; ({ const Value t5084[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5083, NM(275), SITE(3006), t5084, uint32_t(5)); }); });
double hub2_10966 = (truthy(get(sp_10950, NM(343), SITE(3007))) ? 0.1 : 0.3);
(void)({ const Value t5085 = ctx_10719; ({ const Value t5086[] = {Value(hub2_10966), Value(0.0)}; invoke(t5085, NM(326), SITE(3008), t5086, uint32_t(2)); }); });
(void)({ const Value t5087 = ctx_10719; ({ const Value t5088[] = {Value(0.0), Value(0.0), Value(hub2_10966), Value(0.0), Value(G.TAU6_678)}; invoke(t5087, NM(275), SITE(3009), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = ctx_10719; ({ const Value t5090[] = {TX(194)}; invoke(t5089, NM(121), SITE(3010), t5090, uint32_t(1)); }); });
(void)({ const Value t5093 = f330(back6_10952, ({ Value t5092 = ({ const Value t5091[] = {m3_10951}; call(G.lumOf_722, undefined, t5091, uint32_t(1)); }); (num(t5092) * (truthy(get(sp_10950, NM(343), SITE(3011))) ? 0.6 : 1.0)); }), ctx_10719); set(ctx_10719, NM(27), t5093, SITE(3012)); t5093; });
(void)({ const Value t5094 = ctx_10719; ({ const Value t5095[] = {element(sp_10950, 3.0), TX(194)}; invoke(t5094, NM(204), SITE(3013), t5095, uint32_t(2)); }); });
(void)({ const Value t5096 = ctx_10719; invoke(t5096, NM(40), SITE(3014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_10950, NM(343), SITE(3015)))) {
{
Value S44_10967 = get(sp_10950, NM(343), SITE(3016)); Value up6_10969 = listed({Value(std::sin(back6_10952)), Value(std::cos(back6_10952))});
if (equal(lv_10732, Value(2.0))) {
{
(void)({ const Value t5097 = ctx_10719; invoke(t5097, NM(35), SITE(3017), nullptr, uint32_t(0)); });
(void)({ const Value t5098 = ctx_10719; ({ const Value t5099[] = {element(sp_10950, 3.0), TX(194)}; invoke(t5098, NM(121), SITE(3018), t5099, uint32_t(2)); }); });
(void)({ const Value t5102 = ({ const Value t5100[] = {({ const Value t5101[] = {m3_10951, TX(365), Value(0.62)}; call(G.mix4_712, undefined, t5101, uint32_t(3)); })}; call(tone3_10737, undefined, t5100, uint32_t(1)); }); set(ctx_10719, NM(289), t5102, SITE(3019)); t5102; });
for (Walk t5103(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t5103.next();) { const Value t5104 = listOf(t5103.now()); Value w_10982 = element(t5104, 0.0); Value v_10983 = element(t5104, 1.0);
{
(void)({ const Value t5105 = w_10982; set(ctx_10719, NM(290), t5105, SITE(3020)); t5105; });
(void)({ const double t5106 = ((num(base11_10747) * fin2_10734) * num(v_10983)); set(ctx_10719, NM(30), Value(t5106), SITE(3021)); t5106; });
(void)({ const Value t5107 = ctx_10719; ({ const Value t5108[] = {element(sp_10950, 0.0)}; invoke(t5107, NM(291), SITE(3022), t5108, uint32_t(1)); }); });
}
}
(void)({ const double t5109 = (num(base11_10747) * fin2_10734); set(ctx_10719, NM(30), Value(t5109), SITE(3023)); t5109; });
for (Walk t5110(listed({listed({Value(0.91), Value(0.04), TX(412), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(413), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(309), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(413), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(309), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(412), Value(0.6)})})); t5110.next();) { const Value t5111 = listOf(t5110.now()); Value R7_10984 = element(t5111, 0.0); Value w_10985 = element(t5111, 1.0); Value h4_10986 = element(t5111, 2.0); Value v_10987 = element(t5111, 3.0);
{
(void)({ const Value t5112 = ctx_10719; invoke(t5112, NM(119), SITE(3024), nullptr, uint32_t(0)); });
{ double k2_10988 = 0.0;
for (; (k2_10988 < 5.0); (k2_10988 = (k2_10988 + 1.0))) {
{
double t_10989 = ({ double t5115 = ((G.TAU6_678 / 4.0) - (back6_10952 * 0.0)); (t5115 + (({ double t5114 = k2_10988; (t5114 * G.TAU6_678); }) / 5.0)); }); double e_10990 = 0.0;
(void)({ const Value t5116 = ctx_10719; ({ const Value t5117[] = {Value((num(R7_10984) * std::cos((t_10989 + e_10990)))), Value((num(R7_10984) * std::sin((t_10989 + e_10990))))}; invoke(t5116, NM(326), SITE(3025), t5117, uint32_t(2)); }); });
(void)({ const Value t5118 = ctx_10719; ({ const Value t5119[] = {Value(0.0), Value(0.0), R7_10984, Value((t_10989 + e_10990)), Value(((t_10989 + (G.TAU6_678 / 5.0)) - e_10990))}; invoke(t5118, NM(275), SITE(3026), t5119, uint32_t(5)); }); });
}
} }
(void)({ const Value t5121 = ({ const Value t5120[] = {h4_10986}; call(tone3_10737, undefined, t5120, uint32_t(1)); }); set(ctx_10719, NM(289), t5121, SITE(3027)); t5121; });
(void)({ const Value t5122 = w_10985; set(ctx_10719, NM(290), t5122, SITE(3028)); t5122; });
(void)({ const Value t5123 = TX(241); set(ctx_10719, NM(325), t5123, SITE(3029)); t5123; });
(void)({ const double t5124 = ((num(base11_10747) * fin2_10734) * num(v_10987)); set(ctx_10719, NM(30), Value(t5124), SITE(3030)); t5124; });
(void)({ const Value t5125 = ctx_10719; invoke(t5125, NM(291), SITE(3031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5126 = TX(225); set(ctx_10719, NM(325), t5126, SITE(3032)); t5126; });
(void)({ const Value t5127 = ctx_10719; invoke(t5127, NM(40), SITE(3033), nullptr, uint32_t(0)); });
(void)({ const double t5128 = (num(base11_10747) * fin2_10734); set(ctx_10719, NM(30), Value(t5128), SITE(3034)); t5128; });
(void)({ const Value t5129 = g_10953; set(ctx_10719, NM(27), t5129, SITE(3035)); t5129; });
(void)({ const Value t5130 = ctx_10719; ({ const Value t5131[] = {get(S44_10967, NM(340), SITE(3036))}; invoke(t5130, NM(204), SITE(3037), t5131, uint32_t(1)); }); });
if (truthy(get(ctx_10719, NM(436), SITE(3038)))) {
{
(void)({ const Value t5133 = f330(back6_10952, (num(({ const Value t5132[] = {m3_10951}; call(G.lumOf_722, undefined, t5132, uint32_t(1)); })) * 0.6), ctx_10719); set(ctx_10719, NM(27), t5133, SITE(3039)); t5133; });
(void)({ const Value t5134 = ctx_10719; ({ const Value t5135[] = {get(S44_10967, NM(340), SITE(3040))}; invoke(t5134, NM(204), SITE(3041), t5135, uint32_t(1)); }); });
}
}
(void)({ const double t5136 = 0.012; set(ctx_10719, NM(290), Value(t5136), SITE(3042)); t5136; });
(void)({ const Value t5139 = ({ const Value t5137[] = {({ const Value t5138[] = {m3_10951, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t5138, uint32_t(3)); })}; call(tone3_10737, undefined, t5137, uint32_t(1)); }); set(ctx_10719, NM(289), t5139, SITE(3043)); t5139; });
(void)({ const double t5140 = ((num(base11_10747) * fin2_10734) * 0.6); set(ctx_10719, NM(30), Value(t5140), SITE(3044)); t5140; });
(void)({ const Value t5141 = ctx_10719; ({ const Value t5142[] = {get(S44_10967, NM(342), SITE(3045))}; invoke(t5141, NM(291), SITE(3046), t5142, uint32_t(1)); }); });
for (Walk t5143(listed({listed({Value(0.042), TX(309), Value(0.2)}), listed({Value(0.013), TX(309), Value(0.55)})})); t5143.next();) { const Value t5144 = listOf(t5143.now()); Value w_10991 = element(t5144, 0.0); Value h4_10992 = element(t5144, 1.0); Value v_10993 = element(t5144, 2.0);
{
(void)({ const Value t5145 = w_10991; set(ctx_10719, NM(290), t5145, SITE(3047)); t5145; });
(void)({ const Value t5147 = ({ const Value t5146[] = {h4_10992}; call(tone3_10737, undefined, t5146, uint32_t(1)); }); set(ctx_10719, NM(289), t5147, SITE(3048)); t5147; });
(void)({ const double t5148 = ((num(base11_10747) * fin2_10734) * num(v_10993)); set(ctx_10719, NM(30), Value(t5148), SITE(3049)); t5148; });
(void)({ const Value t5149 = ctx_10719; ({ const Value t5150[] = {get(S44_10967, NM(341), SITE(3050))}; invoke(t5149, NM(291), SITE(3051), t5150, uint32_t(1)); }); });
}
}
(void)({ const Value t5152 = ({ const Value t5151[] = {TX(413)}; call(tone3_10737, undefined, t5151, uint32_t(1)); }); set(ctx_10719, NM(289), t5152, SITE(3052)); t5152; });
(void)({ const double t5153 = 0.036; set(ctx_10719, NM(290), Value(t5153), SITE(3053)); t5153; });
(void)({ const double t5154 = ((num(base11_10747) * fin2_10734) * 0.3); set(ctx_10719, NM(30), Value(t5154), SITE(3054)); t5154; });
(void)({ const Value t5155 = ctx_10719; invoke(t5155, NM(119), SITE(3055), nullptr, uint32_t(0)); });
{ double k2_10994 = 0.0;
for (; (k2_10994 < 5.0); (k2_10994 = (k2_10994 + 1.0))) {
{
double t_10995 = ({ double t5158 = (G.TAU6_678 / 4.0); (t5158 + (({ double t5157 = k2_10994; (t5157 * G.TAU6_678); }) / 5.0)); });
(void)({ const Value t5159 = ctx_10719; ({ const Value t5160[] = {Value((0.36 * std::cos(t_10995))), Value((0.36 * std::sin(t_10995)))}; invoke(t5159, NM(326), SITE(3056), t5160, uint32_t(2)); }); });
(void)({ const Value t5161 = ctx_10719; ({ const Value t5162[] = {Value((0.21 * std::cos(t_10995))), Value((0.21 * std::sin(t_10995)))}; invoke(t5161, NM(276), SITE(3057), t5162, uint32_t(2)); }); });
}
} }
(void)({ const Value t5163 = ctx_10719; invoke(t5163, NM(291), SITE(3058), nullptr, uint32_t(0)); });
}
}
const Value t5164 = listOf(get(S44_10967, NM(439), SITE(3059))); Value N8_10970 = element(t5164, 0.0); Value R6_10971 = element(t5164, 1.0); Value size3_10972 = element(t5164, 2.0); Value from4_10973 = element(t5164, 3.0);
(void)({ const double t5165 = (num(base11_10747) * (equal(lv_10732, Value(2.0)) ? fin2_10734 : 0.6)); set(ctx_10719, NM(30), Value(t5165), SITE(3060)); t5165; });
{ double k2_10996 = 0.0;
for (; less(Value(k2_10996), N8_10970, 0); (k2_10996 = (k2_10996 + 1.0))) {
{
double t_10997 = (({ Value t5167 = add(from4_10973, Value(((k2_10996 * 360.0) / num(N8_10970)))); (num(t5167) * G.TAU6_678); }) / 360.0); double x2_10998 = ((num(R6_10971) / 100.0) * std::cos(t_10997)); double y2_10999 = ((num(R6_10971) / 100.0) * std::sin(t_10997)); double z_11000 = (num(size3_10972) / 100.0);
(void)({ const Value t5168 = ctx_10719; invoke(t5168, NM(119), SITE(3061), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = ctx_10719; ({ const Value t5170[] = {Value(x2_10998), Value(y2_10999), Value((z_11000 * 1.25)), Value(0.0), Value(G.TAU6_678)}; invoke(t5169, NM(275), SITE(3062), t5170, uint32_t(5)); }); });
(void)({ const Value t5172 = ({ const Value t5171[] = {TX(414)}; call(tone3_10737, undefined, t5171, uint32_t(1)); }); set(ctx_10719, NM(27), t5172, SITE(3063)); t5172; });
(void)({ const Value t5173 = ctx_10719; invoke(t5173, NM(204), SITE(3064), nullptr, uint32_t(0)); });
(void)({ const Value t5174 = ctx_10719; invoke(t5174, NM(119), SITE(3065), nullptr, uint32_t(0)); });
(void)({ const Value t5175 = ctx_10719; ({ const Value t5176[] = {Value(x2_10998), Value(y2_10999), Value((z_11000 * 0.86)), Value(0.0), Value(G.TAU6_678)}; invoke(t5175, NM(275), SITE(3066), t5176, uint32_t(5)); }); });
(void)({ const Value t5179 = ({ double t5177 = (x2_10998 + ((num(element(up6_10969, 0.0)) * z_11000) * 0.3)); double t5178 = (y2_10999 + ((num(element(up6_10969, 1.0)) * z_11000) * 0.3)); f336(t5177, t5178, z_11000, listed({listed({Value(0.0), TX(415)}), listed({Value(0.55), TX(416)}), listed({Value(1.0), TX(417)})}), ctx_10719, tone3_10737); }); set(ctx_10719, NM(27), t5179, SITE(3067)); t5179; });
(void)({ const Value t5180 = ctx_10719; invoke(t5180, NM(204), SITE(3068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5181 = base11_10747; set(ctx_10719, NM(30), t5181, SITE(3069)); t5181; });
double c2_10974 = (num(element(get(S44_10967, NM(440), SITE(3070)), 0.0)) / 100.0);
(void)({ const Value t5182 = ctx_10719; invoke(t5182, NM(119), SITE(3071), nullptr, uint32_t(0)); });
(void)({ const Value t5183 = ctx_10719; ({ const Value t5184[] = {Value(0.0), Value(0.0), Value((c2_10974 * 1.12)), Value(0.0), Value(G.TAU6_678)}; invoke(t5183, NM(275), SITE(3072), t5184, uint32_t(5)); }); });
(void)({ const Value t5187 = ({ const Value t5185[] = {({ const Value t5186[] = {m3_10951, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t5186, uint32_t(3)); })}; call(tone3_10737, undefined, t5185, uint32_t(1)); }); set(ctx_10719, NM(27), t5187, SITE(3073)); t5187; });
(void)({ const Value t5188 = ctx_10719; invoke(t5188, NM(204), SITE(3074), nullptr, uint32_t(0)); });
(void)({ const Value t5189 = ctx_10719; invoke(t5189, NM(119), SITE(3075), nullptr, uint32_t(0)); });
(void)({ const Value t5190 = ctx_10719; ({ const Value t5191[] = {Value(0.0), Value(0.0), Value(c2_10974), Value(0.0), Value(G.TAU6_678)}; invoke(t5190, NM(275), SITE(3076), t5191, uint32_t(5)); }); });
(void)({ const Value t5196 = ({ double t5194 = ((num(element(up6_10969, 0.0)) * c2_10974) * 0.4); double t5195 = ((num(element(up6_10969, 1.0)) * c2_10974) * 0.4); f336(t5194, t5195, (c2_10974 * 1.5), listed({listed({Value(0.0), ({ const Value t5192[] = {element(get(S44_10967, NM(440), SITE(3077)), 1.0), TX(309), Value(0.25)}; call(G.mix4_712, undefined, t5192, uint32_t(3)); })}), listed({Value(0.6), element(get(S44_10967, NM(440), SITE(3078)), 1.0)}), listed({Value(1.0), ({ const Value t5193[] = {element(get(S44_10967, NM(440), SITE(3079)), 1.0), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5193, uint32_t(3)); })})}), ctx_10719, tone3_10737); }); set(ctx_10719, NM(27), t5196, SITE(3080)); t5196; });
(void)({ const Value t5197 = ctx_10719; invoke(t5197, NM(204), SITE(3081), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t5198 = ctx_10719; invoke(t5198, NM(119), SITE(3082), nullptr, uint32_t(0)); });
(void)({ const Value t5199 = ctx_10719; ({ const Value t5200[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5199, NM(275), SITE(3083), t5200, uint32_t(5)); }); });
(void)({ const Value t5201 = ctx_10719; invoke(t5201, NM(204), SITE(3084), nullptr, uint32_t(0)); });
if (less(element(sp_10950, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t5202 = G.VOID_683; set(ctx_10719, NM(27), t5202, SITE(3085)); t5202; });
(void)({ const Value t5203 = ctx_10719; ({ const Value t5204[] = {element(sp_10950, 0.0)}; invoke(t5203, NM(204), SITE(3086), t5204, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// clip 37316
Value w373(const Call& c) { (void)c;   const Value q2_11212 = c.fn->held_()[0]; const Value near15_11214 = c.fn->held_()[1]; const double s2_11213 = num(c.fn->held_()[2]); const Value far8_11215 = c.fn->held_()[3];  Value c2_11227 = c[0]; Value kind3_11228 = c[1]; 
if (!truthy(get(q2_11212, NM(137), SITE(3486)))) {
(void)({ const Value t5791 = c2_11227; ({ const Value t5792[] = {f369(kind3_11228, near15_11214, s2_11213, far8_11215)}; invoke(t5791, NM(121), SITE(3487), t5792, uint32_t(1)); }); });
}
return undefined;
}
// function 41521
Value w569(const Call& c) { (void)c;     Value __12702 = c[0]; Value e_12703 = c[1]; 
return listed({Value((38.0 + (num(e_12703) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// area6 46323
Value f629(Value l_13181, Value q2_13182, Value c2_13155, Value X_13165, Value Yb_13166, Value x_13151, Value m3_13153, Value y_13152) { 
(void)({ const Value t9431 = c2_13155; invoke(t9431, NM(119), SITE(5872), nullptr, uint32_t(0)); });
{ double i_13183 = 0.0;
for (; ({ double t9433 = i_13183; less(Value(t9433), lengthOf(l_13181, SITE(5873)), 0); }); (i_13183 = (i_13183 + 1.0))) {
(void)({ const Value t9434 = c2_13155; const Value t9435 = element(t9434, (truthy(i_13183) ? TX(257) : TX(258))); ({ const Value t9436[] = {f627(element(element(l_13181, i_13183), 0.0), x_13151, m3_13153), Value(f628(element(element(l_13181, i_13183), 1.0), y_13152, m3_13153))}; call(t9435, t9434, t9436, uint32_t(2)); }); });
} }
(void)({ const Value t9437 = c2_13155; invoke(t9437, NM(277), SITE(5874), nullptr, uint32_t(0)); });
(void)({ const Value t9438 = q2_13182; set(c2_13155, NM(27), t9438, SITE(5875)); t9438; });
(void)({ const Value t9439 = c2_13155; invoke(t9439, NM(204), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9440 = c2_13155; invoke(t9440, NM(291), SITE(5877), nullptr, uint32_t(0)); });
return undefined;
}
// trend 48627
Value w673(const Call& c) { (void)c;   Box* top3_13512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13504 = c.fn->held_()[1]; Box* peak3_13511 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13569 = c.fn->held_()[3]; const Value Hb_13505 = c.fn->held_()[4];  Value x2_13574 = c[0]; 
return (less(x2_13574, top3_13512->v, 0) ? f671(x2_13574, Ha_13504, peak3_13511, top3_13512, run9_13569) : f672(x2_13574, Hb_13505, peak3_13511, top3_13512, run9_13569));
}
// X 55593
Value f908(double i_14913, Value x02_14874, double SP_14875) { 
return add(x02_14874, Value((i_14913 * SP_14875)));
}
// one11 55913
Value f923(double q3_15103, double on14_15104, Value z0_15096, Value z1_15097, Value a2_15094, Value b_15095, Value tint4_15099, double dz_15098) { Globals& G = *now_; 
Value Zn_15105 = (equal(z0_15096, null) ? Value((0.4 * num(add(z1_15097, Value(q3_15103))))) : add(z0_15096, Value(q3_15103))); double n3_15106 = (1.0 / num(Zn_15105)); double f3_15107 = (1.0 / num(add(z1_15097, Value(q3_15103)))); double h4_15108 = (equal(z0_15096, null) ? 64.0 : G.NY2_1786); Value cv_15109 = ({ const Value t13130[] = {add(TX(199), ({ Arr* t13131 = array(6); t13131->push(a2_15094); t13131->push(b_15095); t13131->push(({ const Value t13132 = z0_15096; !t13132.none() ? t13132 : Value((-99.0)); })); t13131->push(z1_15097); t13131->push(Value(q3_15103)); spread(t13131, tint4_15099); const Value t13131r = call(G.key__1798, undefined, t13131->a, uint32_t(t13131->n)); keep(t13131); t13131r; })), Value(G.NX2_1785), Value(h4_15108), Value(function(w924, "", 2, {Value(f3_15107), Value(n3_15106), Value(h4_15108), Value(q3_15103), b_15095, z1_15097, a2_15094, z0_15096, Zn_15105}, 2))}; call(G.bake_1795, undefined, t13130, uint32_t(4)); });
double un2_15110 = (1.0 / num((equal(z0_15096, null) ? Zn_15105 : add(z0_15096, Value(dz_15098)))));
return ({ const Value t13133 = cv_15109; !truthy(t13133) ? t13133 : made(SHAPE(158), {cv_15109, Value(on14_15104), Value((G.APART3_1782 * un2_15110)), Value(un2_15110), Value((1.0 / num(add(z1_15097, Value(dz_15098)))))}); });
}
// loot 57460
Value w1004(const Call& c) { (void)c;   const Value disc2_15331 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
(void)({ const Value t14042[] = {add(x_15335, Value(0.04)), Value((num(y_15336) - 0.2)), Value(0.17), ({ const Value t14043[] = {TX(835)}; call(tint4_15327, undefined, t14043, uint32_t(1)); })}; call(disc2_15331, undefined, t14042, uint32_t(4)); });
(void)({ Value t14045 = listed({listed({add(x_15335, Value(0.02)), Value((num(y_15336) - 0.04))}), listed({add(x_15335, Value(0.06)), add(y_15336, Value(0.02))})}); f964(t14045, 0.05, ({ const Value t14044[] = {TX(835)}; call(tint4_15327, undefined, t14044, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// cash 57464
Value w1005(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
(void)({ double t14047 = (num(x_15335) - 0.02); f963(Value(t14047), y_15336, 0.13, 0.06, ({ const Value t14046[] = {TX(836)}; call(tint4_15327, undefined, t14046, uint32_t(1)); }), undefined, area6_15330); });
return undefined;
}
// club 57484
Value w1012(const Call& c) { (void)c;   const Value K2_15319 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
double a2_15379 = (less(element(get(get(K2_15319, NM(876), SITE(9126)), NM(329), SITE(9127)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14067 = listed({listed({x_15335, y_15336}), listed({add(x_15335, Value(((a2_15379 > 0.0) ? (-0.4) : 0.3))), ((a2_15379 > 0.0) ? add(y_15336, Value(0.7)) : Value(0.03))})}); f964(t14067, 0.022, ({ const Value t14066[] = {TX(842)}; call(tint4_15327, undefined, t14066, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// rod 57508
Value w1016(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14091 = listed({listed({Value((num(x_15335) - 0.3)), Value((num(y_15336) - 0.3))}), listed({add(x_15335, Value(0.5)), add(y_15336, Value(1.2))})}); f964(t14091, 0.018, ({ const Value t14090[] = {TX(849)}; call(tint4_15327, undefined, t14090, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// tail4 58159
Value f1072(Value q2_15422, Value R6_15471, bool step5_15430, double ph_15456, Value T6_15429, Value id_15428, bool fine2_15431, Value itch_15448, Value o_15421, double tilt2_15466, double m3_15425, Value base11_15439, Box* c2_15416, Value pat_15440, Value other2_15441, Value al_15454, Value line10_15435, double lw_15434, bool near15_15432) { Globals& G = *now_; 
Value t_15603 = get(q2_15422, NM(394), SITE(9476)); Value p_15604 = ({ Arr* t14912 = array(1); spread(t14912, get(t_15603, NM(124), SITE(9477))); const Value t14912r = call(R6_15471, undefined, t14912->a, uint32_t(t14912->n)); keep(t14912); t14912r; });
const Value t14913 = listOf(get(t_15603, NM(550), SITE(9478))); Value dx_15605 = element(t14913, 0.0); Value dy_15606 = element(t14913, 1.0);
double sw_15607 = ({ double t14920 = (step5_15430 ? (0.12 * num(({ const Value t14914[] = {Value((ph_15456 * G.TAU17_1863))}; call(G.sin4_1864, undefined, t14914, uint32_t(1)); }))) : 0.0); (t14920 + (truthy(get(t_15603, NM(1015), SITE(9481))) ? (0.3 * num(({ const Value t14915[] = {add(Value((num(T6_15429) * 1.6)), id_15428)}; call(G.sin4_1864, undefined, t14915, uint32_t(1)); }))) : (fine2_15431 ? (({ Value t14919 = ({ const Value t14916[] = {T6_15429, id_15428, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1903, undefined, t14916, uint32_t(8)); }); (num(t14919) * num(({ const Value t14917[] = {Value((num(T6_15429) * (truthy(({ const Value t14918 = get(t_15603, NM(1014), SITE(9479)); truthy(t14918) ? t14918 : get(t_15603, NM(283), SITE(9480)); })) ? 5.0 : 9.0)))}; call(G.sin4_1864, undefined, t14917, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_15608 = (truthy(({ const Value t14924 = ({ const Value t14923 = get(q2_15422, NM(1016), SITE(9483)); !truthy(t14923) ? t14923 : Value(!step5_15430); }); !truthy(t14924) ? t14924 : Value(!truthy(itch_15448)); })) ? (num(({ const Value t14921[] = {Value((num(({ const Value t14922 = get(o_15421, NM(983), SITE(9482)); truthy(t14922) ? t14922 : Value(0.0); })) * 1.7))}; call(G.sin4_1864, undefined, t14921, uint32_t(1)); })) * 0.16) : 0.0); double a2_15609 = (sw_15607 + wagd_15608); Value l_15610 = ({ const Value t14925[] = {dx_15605, dy_15606}; call(G.hypot3_1871, undefined, t14925, uint32_t(2)); }); Value b_15611 = ({ Value t14927 = add(add(({ const Value t14926[] = {dy_15606, dx_15605}; call(G.atan2_1870, undefined, t14926, uint32_t(2)); }), Value(a2_15609)), Value((tilt2_15466 * 0.6))); add(t14927, Value((truthy(get(o_15421, NM(991), SITE(9484))) ? (-0.5) : 0.0))); }); Value ex_15612 = ({ Value t14929 = element(p_15604, 0.0); add(t14929, Value((num(({ const Value t14928[] = {b_15611}; call(G.cos3_1865, undefined, t14928, uint32_t(1)); })) * num(l_15610)))); }); Value ey_15613 = ({ const Value t14930[] = {Value(0.03), ({ Value t14932 = element(p_15604, 1.0); add(t14932, Value((num(({ const Value t14931[] = {b_15611}; call(G.sin4_1864, undefined, t14931, uint32_t(1)); })) * num(l_15610)))); })}; call(G.max4_1867, undefined, t14930, uint32_t(2)); }); double mx_15614 = ({ Value t14934 = ({ Value t14933 = element(p_15604, 0.0); add(t14933, Value((num(dx_15605) * 0.5))); }); (num(t14934) - (less(dy_15606, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_15615 = ({ Value t14936 = ({ Value t14935 = element(p_15604, 1.0); add(t14935, Value((num(dy_15606) * 0.5))); }); add(t14936, Value((less(dy_15606, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_15616 = ({ const Value t14937[] = {get(t_15603, NM(4), SITE(9485)), Value((0.7 / m3_15425))}; call(G.max4_1867, undefined, t14937, uint32_t(2)); });
(void)({ const Value t14938 = base11_15439; set(c2_15416->v, NM(289), t14938, SITE(9486)); t14938; });
(void)({ const Value t14939 = base11_15439; set(c2_15416->v, NM(27), t14939, SITE(9487)); t14939; });
if (truthy(({ const Value t14942 = ({ const Value t14941 = ({ const Value t14940 = get(t_15603, NM(157), SITE(9488)); truthy(t14940) ? t14940 : get(t_15603, NM(283), SITE(9489)); }); truthy(t14941) ? t14941 : get(t_15603, NM(1003), SITE(9490)); }); truthy(t14942) ? t14942 : get(t_15603, NM(145), SITE(9491)); }))) {
{
Value n3_15617 = listed({Value((-(num(ey_15613) - num(element(p_15604, 1.0))))), Value((num(ex_15612) - num(element(p_15604, 0.0))))}); Value d_15618 = ({ const Value t14944 = ({ Arr* t14943 = array(1); spread(t14943, n3_15617); const Value t14943r = call(G.hypot3_1871, undefined, t14943->a, uint32_t(t14943->n)); keep(t14943); t14943r; }); truthy(t14944) ? t14944 : Value(1.0); }); double u_15619 = ((num(element(n3_15617, 0.0)) / num(d_15618)) * num(w_15616)); double v_15620 = ((num(element(n3_15617, 1.0)) / num(d_15618)) * num(w_15616));
(void)({ const Value t14945 = c2_15416->v; invoke(t14945, NM(119), SITE(9492), nullptr, uint32_t(0)); });
(void)({ const Value t14946 = c2_15416->v; ({ const Value t14947[] = {add(element(p_15604, 0.0), Value(0.06)), element(p_15604, 1.0)}; invoke(t14946, NM(326), SITE(9493), t14947, uint32_t(2)); }); });
(void)({ const Value t14948 = c2_15416->v; ({ const Value t14949[] = {Value((mx_15614 + (u_15619 * 1.5))), add(my_15615, Value((v_15620 * 1.5))), ex_15612, ey_15613}; invoke(t14948, NM(327), SITE(9494), t14949, uint32_t(4)); }); });
(void)({ const Value t14950 = c2_15416->v; ({ const Value t14951[] = {Value((mx_15614 - (u_15619 * 1.5))), Value((num(my_15615) - (v_15620 * 1.5))), add(element(p_15604, 0.0), Value(0.05)), Value((num(element(p_15604, 1.0)) - 0.05))}; invoke(t14950, NM(327), SITE(9495), t14951, uint32_t(4)); }); });
(void)({ const Value t14952 = c2_15416->v; invoke(t14952, NM(277), SITE(9496), nullptr, uint32_t(0)); });
(void)({ Value t14955 = c2_15416->v; ({ const Value t14954 = (truthy(get(t_15603, NM(283), SITE(9497))) ? (equal(pat_15440, TX(920)) ? other2_15441 : ({ const Value t14953[] = {base11_15439, TX(900), Value((equal(pat_15440, TX(905)) ? 0.2 : 0.6))}; call(G.blend3_1878, undefined, t14953, uint32_t(3)); })) : base11_15439); set(t14955, NM(27), t14954, SITE(9498)); t14954; }); });
if (fine2_15431) {
{
(void)({ Value t14957 = c2_15416->v; ({ const double t14956 = (num(al_15454) * 0.55); set(t14957, NM(30), Value(t14956), SITE(9499)); t14956; }); });
(void)({ const Value t14958 = line10_15435; set(c2_15416->v, NM(289), t14958, SITE(9500)); t14958; });
(void)({ const double t14959 = (lw_15434 * 2.0); set(c2_15416->v, NM(290), Value(t14959), SITE(9501)); t14959; });
(void)({ const Value t14960 = c2_15416->v; invoke(t14960, NM(291), SITE(9502), nullptr, uint32_t(0)); });
(void)({ const Value t14961 = al_15454; set(c2_15416->v, NM(30), t14961, SITE(9503)); t14961; });
}
}
(void)({ const Value t14962 = c2_15416->v; invoke(t14962, NM(204), SITE(9504), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14963 = get(t_15603, NM(278), SITE(9505)); !truthy(t14963) ? t14963 : Value(fine2_15431); }))) {
{
(void)({ const Value t14964 = c2_15416->v; invoke(t14964, NM(35), SITE(9506), nullptr, uint32_t(0)); });
(void)({ const Value t14965 = c2_15416->v; invoke(t14965, NM(121), SITE(9507), nullptr, uint32_t(0)); });
(void)({ const Value t14966 = c2_15416->v; invoke(t14966, NM(119), SITE(9508), nullptr, uint32_t(0)); });
(void)({ const Value t14967 = c2_15416->v; ({ const Value t14968[] = {ex_15612, ey_15613, Value((num(l_15610) * 0.3)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14967, NM(275), SITE(9509), t14968, uint32_t(5)); }); });
(void)({ Value t14972 = c2_15416->v; ({ const Value t14971 = (truthy(get(o_15421, NM(168), SITE(9513))) ? ({ const Value t14969 = o_15421; ({ const Value t14970[] = {get(t_15603, NM(278), SITE(9510))}; invoke(t14969, NM(168), SITE(9511), t14970, uint32_t(1)); }); }) : get(t_15603, NM(278), SITE(9512))); set(t14972, NM(27), t14971, SITE(9514)); t14971; }); });
(void)({ const Value t14973 = c2_15416->v; invoke(t14973, NM(204), SITE(9515), nullptr, uint32_t(0)); });
(void)({ const Value t14974 = c2_15416->v; invoke(t14974, NM(40), SITE(9516), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14975 = get(t_15603, NM(541), SITE(9517)); !truthy(t14975) ? t14975 : Value(fine2_15431); }))) {
{
(void)({ const Value t14976 = c2_15416->v; invoke(t14976, NM(35), SITE(9518), nullptr, uint32_t(0)); });
(void)({ const Value t14977 = c2_15416->v; invoke(t14977, NM(121), SITE(9519), nullptr, uint32_t(0)); });
(void)({ Value t14980 = c2_15416->v; ({ const Value t14979 = ({ const Value t14978[] = {base11_15439, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t14978, uint32_t(3)); }); set(t14980, NM(289), t14979, SITE(9520)); t14979; }); });
(void)({ Value t14982 = c2_15416->v; ({ const double t14981 = (num(l_15610) * 0.09); set(t14982, NM(290), Value(t14981), SITE(9521)); t14981; }); });
{ double i_15621 = 1.0;
for (; (i_15621 < 6.0); (i_15621 = (i_15621 + 1.0))) {
{
double f3_15622 = (i_15621 / 5.4); Value X_15623 = ({ const Value t14984[] = {element(p_15604, 0.0), ex_15612, Value(f3_15622)}; call(G.mix3_265, undefined, t14984, uint32_t(3)); }); Value Y_15624 = ({ const Value t14985[] = {element(p_15604, 1.0), ey_15613, Value(f3_15622)}; call(G.mix3_265, undefined, t14985, uint32_t(3)); });
(void)({ const Value t14986 = c2_15416->v; invoke(t14986, NM(119), SITE(9522), nullptr, uint32_t(0)); });
(void)({ const Value t14987 = c2_15416->v; ({ const Value t14988[] = {add(X_15623, Value((u_15619 * 2.4))), add(Y_15624, Value((v_15620 * 2.4)))}; invoke(t14987, NM(326), SITE(9523), t14988, uint32_t(2)); }); });
(void)({ const Value t14989 = c2_15416->v; ({ const Value t14990[] = {Value((num(X_15623) - (u_15619 * 2.4))), Value((num(Y_15624) - (v_15620 * 2.4)))}; invoke(t14989, NM(276), SITE(9524), t14990, uint32_t(2)); }); });
(void)({ const Value t14991 = c2_15416->v; invoke(t14991, NM(291), SITE(9525), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t14992 = c2_15416->v; invoke(t14992, NM(40), SITE(9526), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15603, NM(48), SITE(9527)))) {
{
(void)({ const Value t14993 = c2_15416->v; invoke(t14993, NM(119), SITE(9528), nullptr, uint32_t(0)); });
(void)({ const Value t14994 = c2_15416->v; ({ const Value t14995[] = {add(element(p_15604, 0.0), Value(0.06)), add(element(p_15604, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t14994, NM(275), SITE(9529), t14995, uint32_t(5)); }); });
(void)({ Value t14997 = c2_15416->v; ({ const double t14996 = (num(w_15616) * 1.6); set(t14997, NM(290), Value(t14996), SITE(9530)); t14996; }); });
(void)({ const Value t14998 = c2_15416->v; invoke(t14998, NM(291), SITE(9531), nullptr, uint32_t(0)); });
if (near15_15432) {
{
(void)({ const Value t14999 = c2_15416->v; invoke(t14999, NM(119), SITE(9532), nullptr, uint32_t(0)); });
(void)({ const Value t15000 = c2_15416->v; ({ const Value t15001[] = {add(element(p_15604, 0.0), Value(0.06)), add(element(p_15604, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t15000, NM(275), SITE(9533), t15001, uint32_t(5)); }); });
(void)({ const Value t15002 = other2_15441; set(c2_15416->v, NM(289), t15002, SITE(9534)); t15002; });
(void)({ Value t15004 = c2_15416->v; ({ const double t15003 = (num(w_15616) * 0.6); set(t15004, NM(290), Value(t15003), SITE(9535)); t15003; }); });
(void)({ const Value t15005 = c2_15416->v; invoke(t15005, NM(291), SITE(9536), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15603, NM(1017), SITE(9537)))) {
{
(void)({ const Value t15006 = c2_15416->v; invoke(t15006, NM(119), SITE(9538), nullptr, uint32_t(0)); });
(void)({ const Value t15007 = c2_15416->v; ({ const Value t15008[] = {add(element(p_15604, 0.0), Value(0.03)), element(p_15604, 1.0)}; invoke(t15007, NM(326), SITE(9539), t15008, uint32_t(2)); }); });
(void)({ const Value t15009 = c2_15416->v; ({ const Value t15010[] = {Value((num(element(p_15604, 0.0)) - 0.16)), add(element(p_15604, 1.0), Value(0.02)), Value((num(element(p_15604, 0.0)) - 0.13)), add(element(p_15604, 1.0), Value(0.16)), Value((num(element(p_15604, 0.0)) - 0.06)), add(element(p_15604, 1.0), Value(0.1))}; invoke(t15009, NM(338), SITE(9540), t15010, uint32_t(6)); }); });
(void)({ const Value t15011 = c2_15416->v; ({ const Value t15012[] = {Value((num(element(p_15604, 0.0)) - 0.02)), add(element(p_15604, 1.0), Value(0.04)), Value((num(element(p_15604, 0.0)) - 0.12)), Value((num(element(p_15604, 1.0)) - 0.02)), Value((num(element(p_15604, 0.0)) - 0.17)), add(add(element(p_15604, 1.0), Value(0.05)), Value((0.03 * a2_15609)))}; invoke(t15011, NM(338), SITE(9541), t15012, uint32_t(6)); }); });
(void)({ const Value t15013 = w_15616; set(c2_15416->v, NM(290), t15013, SITE(9542)); t15013; });
(void)({ const Value t15014 = c2_15416->v; invoke(t15014, NM(291), SITE(9543), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15015 = c2_15416->v; invoke(t15015, NM(119), SITE(9544), nullptr, uint32_t(0)); });
(void)({ const Value t15016 = c2_15416->v; ({ const Value t15017[] = {add(element(p_15604, 0.0), Value(0.04)), Value((num(element(p_15604, 1.0)) - 0.01))}; invoke(t15016, NM(326), SITE(9545), t15017, uint32_t(2)); }); });
(void)({ const Value t15018 = c2_15416->v; ({ const Value t15019[] = {Value(mx_15614), my_15615, ex_15612, ey_15613}; invoke(t15018, NM(327), SITE(9546), t15019, uint32_t(4)); }); });
(void)({ Value t15021 = c2_15416->v; ({ const double t15020 = (num(w_15616) * 1.7); set(t15021, NM(290), Value(t15020), SITE(9547)); t15020; }); });
(void)({ const Value t15022 = c2_15416->v; invoke(t15022, NM(291), SITE(9548), nullptr, uint32_t(0)); });
if (truthy(get(t_15603, NM(1014), SITE(9549)))) {
{
(void)({ const Value t15023 = c2_15416->v; invoke(t15023, NM(119), SITE(9550), nullptr, uint32_t(0)); });
(void)({ const Value t15024 = c2_15416->v; ({ const Value t15025[] = {ex_15612, Value((num(ey_15613) - (num(get(t_15603, NM(1014), SITE(9551))) * 0.6))), Value((num(get(t_15603, NM(1014), SITE(9552))) * 0.7)), Value((num(get(t_15603, NM(1014), SITE(9553))) * 1.7)), Value((a2_15609 * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15024, NM(324), SITE(9554), t15025, uint32_t(7)); }); });
(void)({ Value t15028 = c2_15416->v; ({ const Value t15027 = ({ const Value t15026[] = {base11_15439, TX(939), Value(0.5)}; call(G.blend3_1878, undefined, t15026, uint32_t(3)); }); set(t15028, NM(27), t15027, SITE(9555)); t15027; }); });
(void)({ const Value t15029 = c2_15416->v; invoke(t15029, NM(204), SITE(9556), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_15603, NM(1018), SITE(9557)))) {
{
(void)({ const Value t15030 = c2_15416->v; invoke(t15030, NM(119), SITE(9558), nullptr, uint32_t(0)); });
(void)({ const Value t15031 = c2_15416->v; ({ const Value t15032[] = {ex_15612, ey_15613, get(t_15603, NM(1018), SITE(9559)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15031, NM(275), SITE(9560), t15032, uint32_t(5)); }); });
(void)({ const Value t15033 = c2_15416->v; invoke(t15033, NM(204), SITE(9561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15035 = ({ const Value t15034 = get(t_15603, NM(1015), SITE(9562)); !truthy(t15034) ? t15034 : get(t_15603, NM(278), SITE(9563)); }); !truthy(t15035) ? t15035 : Value(fine2_15431); }))) {
{
(void)({ const Value t15036 = c2_15416->v; invoke(t15036, NM(119), SITE(9564), nullptr, uint32_t(0)); });
(void)({ const Value t15037 = c2_15416->v; ({ const Value t15038[] = {ex_15612, ey_15613, Value((num(w_15616) * 0.9)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15037, NM(275), SITE(9565), t15038, uint32_t(5)); }); });
(void)({ Value t15040 = c2_15416->v; ({ const Value t15039 = get(t_15603, NM(278), SITE(9566)); set(t15040, NM(27), t15039, SITE(9567)); t15039; }); });
(void)({ const Value t15041 = c2_15416->v; invoke(t15041, NM(204), SITE(9568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// look 61140
Value f1165(Value o_16425, Value U2_16426, Value mid6_16427, Value things21_16428, Value far8_16429, double back6_16430, Value tightest_16431, Value rec_16432, Value thin4_16433) { Globals& G = *now_; if (missing(far8_16429)) far8_16429 = Value(60.0); if (missing(back6_16430)) back6_16430 = 0.0; if (missing(rec_16432)) rec_16432 = null; if (missing(thin4_16433)) thin4_16433 = Value(false); 
Value q2_16434 = G.probe_2022; Value w_16435 = ({ const Value t18082[] = {o_16425}; call(G.width_2015, undefined, t18082, uint32_t(1)); }); Value me_16436 = made(SHAPE(164), {Value(0.0), Value(0.0), Value((num(get(o_16425, NM(85), SITE(11457))) / 2.0)), Value((num(w_16435) / 2.0)), Value(1.0), Value(0.0)});
Value u0_16438 = ({ const Value t18083 = get(o_16425, NM(125), SITE(11458)); !t18083.none() ? t18083 : get(o_16425, NM(442), SITE(11459)); });
(void)({ const Value t18084 = get(o_16425, NM(103), SITE(11460)); set(q2_16434, NM(103), t18084, SITE(11461)); t18084; });
(void)({ const Value t18085 = u0_16438; set(q2_16434, NM(125), t18085, SITE(11462)); t18085; });
(void)({ const Value t18087 = ({ const Value t18086 = get(o_16425, NM(847), SITE(11463)); truthy(t18086) ? t18086 : Value(0.0); }); set(q2_16434, NM(847), t18087, SITE(11464)); t18087; });
if (truthy(back6_16430)) {
(void)f1164(q2_16434, u0_16438, Value((-back6_16430)), Value(1.0), get(o_16425, NM(85), SITE(11465)), undefined, undefined);
}
Value from4_16439 = get(q2_16434, NM(103), SITE(11466));
(void)f1166(q2_16434, me_16436, mid6_16427);
Value l_16440 = Value(array());
for (Walk t18088(things21_16428); t18088.next();) { Value t_16444 = t18088.now();
{
if ((({ Value t18090 = add(({ Value t18089 = get(get(t_16444, NM(476), SITE(11467)), NM(7), SITE(11468)); add(t18089, get(get(t_16444, NM(476), SITE(11469)), NM(60), SITE(11470))); }), Value(1.0)); less(t18090, Value(((num(from4_16439) - (num(get(o_16425, NM(85), SITE(11471))) / 2.0)) - 0.5)), 0); }) || ({ double t18093 = ({ Value t18091 = get(get(t_16444, NM(476), SITE(11472)), NM(7), SITE(11473)); (num(t18091) - num(get(get(t_16444, NM(476), SITE(11474)), NM(60), SITE(11475)))); }); less(Value(t18093), ({ Value t18092 = add(from4_16439, far8_16429); add(t18092, get(o_16425, NM(85), SITE(11476))); }), 1); }))) {
continue;
}
for (Walk t18094((truthy(get(t_16444, NM(211), SITE(11480))) ? (truthy(({ const bool t18099 = less(({ const Value t18098 = get(o_16425, NM(1068), SITE(11478)); truthy(t18098) ? t18098 : get(o_16425, NM(1069), SITE(11479)); }), Value(7.0), 1); t18099 ? Value(t18099) : thin4_16433; })) ? ({ const Value t18096 = G.SOFT3_2021; ({ const Value t18097[] = {Value(1.0)}; invoke(t18096, NM(74), SITE(11477), t18097, uint32_t(1)); }); }) : G.SOFT3_2021) : (truthy(thin4_16433) ? G.THIN3_2019 : G.HARD2_2020))); t18094.next();) { const Value t18095 = listOf(t18094.now()); Value m3_16445 = element(t18095, 0.0); Value n3_16446 = element(t18095, 1.0);
if (!f1163(me_16436, get(t_16444, NM(476), SITE(11481)), m3_16445, n3_16446)) {
{
(void)({ const Value t18100 = l_16440; ({ const Value t18101[] = {listed({t_16444, m3_16445, n3_16446})}; invoke(t18100, NM(2), SITE(11482), t18101, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_16441 = 0.0; Value done2_16442 = undefined;
if (truthy(rec_16432)) {
(void)({ const Value t18102 = rec_16432; ({ const Value t18103[] = {made(SHAPE(165), {({ Obj* t18104 = object(1); copyInto(t18104, me_16436); Value{t18104}; }), Value(0.0)})}; invoke(t18102, NM(2), SITE(11483), t18103, uint32_t(1)); }); });
}
while (less(Value(gone2_16441), far8_16429, 0)) {
{
double ds_16447 = ((gone2_16441 < 12.0) ? 0.15 : ((gone2_16441 < 20.0) ? 0.4 : 1.0));
(void)({ Value t18107 = ({ const Value t18105[] = {Value(1.5), get(o_16425, NM(296), SITE(11484))}; call(G.max6_1996, undefined, t18105, uint32_t(2)); }); Value t18108 = get(o_16425, NM(85), SITE(11485)); f1164(q2_16434, U2_16426, Value(ds_16447), t18107, t18108, ({ const Value t18106 = get(o_16425, NM(211), SITE(11486)); truthy(t18106) ? t18106 : Value(2.5); }), tightest_16431); });
(void)(gone2_16441 = (gone2_16441 + ds_16447));
(void)f1166(q2_16434, me_16436, mid6_16427);
for (Walk t18109(l_16440); t18109.next();) { const Value t18110 = listOf(t18109.now()); Value t_16448 = element(t18110, 0.0); Value m3_16449 = element(t18110, 1.0); Value n3_16450 = element(t18110, 2.0);
if (f1163(me_16436, get(t_16448, NM(476), SITE(11487)), m3_16449, n3_16450)) {
return made(SHAPE(166), {Value((gone2_16441 - ds_16447)), t_16448, get(q2_16434, NM(125), SITE(11488)), U2_16426, done2_16442, get(q2_16434, NM(103), SITE(11489))});
}
}
if (({ Value t18111 = done2_16442; equal(t18111, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t18115 = rec_16432; !truthy(t18115) ? t18115 : Value(({ double t18114 = gone2_16441; less(Value(t18114), add(get(({ const Value t18112 = rec_16432; ({ const Value t18113[] = {Value((-1.0))}; invoke(t18112, NM(81), SITE(11490), t18113, uint32_t(1)); }); }), NM(81), SITE(11491)), Value(0.7)), 1); })); }))) {
(void)({ const Value t18116 = rec_16432; ({ const Value t18117[] = {made(SHAPE(165), {({ Obj* t18118 = object(1); copyInto(t18118, me_16436); Value{t18118}; }), Value(gone2_16441)})}; invoke(t18116, NM(2), SITE(11492), t18117, uint32_t(1)); }); });
}
if (truthy(({ const Value t18119[] = {Value((num(get(q2_16434, NM(125), SITE(11493))) - num(U2_16426))), get(q2_16434, NM(847), SITE(11494))}; call(G.inLane_2023, undefined, t18119, uint32_t(2)); }))) {
{
(void)(done2_16442 = Value(gone2_16441));
if (truthy(rec_16432)) {
{
(void)({ const Value t18120 = rec_16432; ({ const Value t18121[] = {made(SHAPE(165), {({ Obj* t18122 = object(1); copyInto(t18122, me_16436); Value{t18122}; }), Value(gone2_16441)})}; invoke(t18120, NM(2), SITE(11495), t18121, uint32_t(1)); }); });
(void)({ const Value t18123 = get(q2_16434, NM(103), SITE(11496)); set(rec_16432, NM(101), t18123, SITE(11497)); t18123; });
}
}
}
}
}
}
}
}
return made(SHAPE(166), {far8_16429, null, get(q2_16434, NM(125), SITE(11498)), U2_16426, done2_16442, get(q2_16434, NM(103), SITE(11499))});
}
// function 63909
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17357 = c[0]; 
Value v_17358 = (co_await Each{({ const Value t20503 = S44_17357; ({ const Value t20504[] = {made(SHAPE(278), {TX(1387), TX(757), Value((num(({ const Value t20505 = get(get(S44_17357, NM(1136), SITE(12936)), NM(1073), SITE(12937)); !t20505.none() ? t20505 : Value(0.0); })) - 5.0))})}; invoke(t20503, NM(1137), SITE(12938), t20504, uint32_t(1)); }); })});
if (!truthy(v_17358)) {
co_return undefined;
}
Value a2_17359 = ({ const Value t20506 = v_17358; ({ const Value t20507[] = {TX(1119)}; invoke(t20506, NM(143), SITE(12939), t20507, uint32_t(1)); }); }); Value b_17360 = ({ const Value t20508 = v_17358; ({ const Value t20509[] = {TX(1342), Value(0.8)}; invoke(t20508, NM(143), SITE(12940), t20509, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20510 = S44_17357; ({ const Value t20511[] = {({ const Value t20512 = a2_17359; ({ const Value t20513[] = {Value((num(get(v_17358, NM(158), SITE(12941))) - 0.7)), get(v_17358, NM(271), SITE(12942))}; invoke(t20512, NM(1127), SITE(12943), t20513, uint32_t(2)); }); }), ({ const Value t20514 = b_17360; ({ const Value t20515[] = {add(get(v_17358, NM(149), SITE(12944)), Value(0.8)), get(v_17358, NM(271), SITE(12945))}; invoke(t20514, NM(1127), SITE(12946), t20515, uint32_t(2)); }); })}; invoke(t20510, NM(292), SITE(12947), t20511, uint32_t(2)); }); })});
(void)({ const double t20516 = 1.0; set(a2_17359, NM(370), Value(t20516), SITE(12948)); t20516; });
(void)({ const double t20517 = (-1.0); set(b_17360, NM(370), Value(t20517), SITE(12949)); t20517; });
(void)(co_await Each{({ const Value t20518 = S44_17357; ({ const Value t20519[] = {({ const Value t20520 = a2_17359; ({ const Value t20521[] = {TX(1235), Value(6.0)}; invoke(t20520, NM(1131), SITE(12950), t20521, uint32_t(2)); }); }), ({ const Value t20522 = b_17360; ({ const Value t20523[] = {TX(1138), Value(6.0), made(SHAPE(181), {TX(1227)})}; invoke(t20522, NM(1131), SITE(12951), t20523, uint32_t(3)); }); })}; invoke(t20518, NM(292), SITE(12952), t20519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20524 = S44_17357; ({ const Value t20525[] = {({ const Value t20526 = a2_17359; ({ const Value t20527[] = {TX(1209), Value(3.0)}; invoke(t20526, NM(1131), SITE(12953), t20527, uint32_t(2)); }); }), ({ const Value t20528 = b_17360; ({ const Value t20529[] = {TX(925), Value(3.0)}; invoke(t20528, NM(1131), SITE(12954), t20529, uint32_t(2)); }); })}; invoke(t20524, NM(292), SITE(12955), t20525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20530 = a2_17359; ({ const Value t20531[] = {TX(117), Value(4.0)}; invoke(t20530, NM(1131), SITE(12956), t20531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20532[] = {S44_17357, a2_17359, b_17360, Value(8.0)}; call(G.chat_7505, undefined, t20532, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20533 = S44_17357; ({ const Value t20534[] = {({ const Value t20535 = v_17358; ({ const Value t20536[] = {a2_17359}; invoke(t20535, NM(1138), SITE(12957), t20536, uint32_t(1)); }); }), ({ const Value t20537 = v_17358; ({ const Value t20538[] = {b_17360, Value(0.6)}; invoke(t20537, NM(1138), SITE(12958), t20538, uint32_t(2)); }); })}; invoke(t20533, NM(292), SITE(12959), t20534, uint32_t(2)); }); })});
(void)({ const Value t20539 = v_17358; invoke(t20539, NM(1139), SITE(12960), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20540 = S44_17357; ({ const Value t20541[] = {Value(1.5)}; invoke(t20540, NM(1069), SITE(12961), t20541, uint32_t(1)); }); })});
(void)({ const Value t20542 = v_17358; invoke(t20542, NM(1140), SITE(12962), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64426
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17544 = c[0]; 
Value kind3_17545 = (equal(get(get(S44_17544, NM(219), SITE(13699)), NM(104), SITE(13700)), TX(47)) ? TX(1473) : (equal(get(get(S44_17544, NM(219), SITE(13697)), NM(104), SITE(13698)), TX(48)) ? TX(1474) : TX(1475))); Value t_17546 = ({ const Value t21633 = S44_17544; ({ const Value t21634[] = {kind3_17545, null, made(SHAPE(287), {Value((num(get(S44_17544, NM(7), SITE(13701))) - 1.2)), get(S44_17544, NM(493), SITE(13702))})}; invoke(t21633, NM(1130), SITE(13703), t21634, uint32_t(3)); }); });
(void)({ const double t21635 = 1.0; set(t_17546, NM(370), Value(t21635), SITE(13704)); t21635; });
(void)({ const bool t21636 = true; set(t_17546, NM(735), Value(t21636), SITE(13705)); t21636; });
Value go4_17547 = ({ const Value t21637 = S44_17544; ({ const Value t21638[] = {({ const Value t21639 = t_17546; ({ const Value t21640[] = {add(get(S44_17544, NM(7), SITE(13706)), Value(0.6)), get(S44_17544, NM(493), SITE(13707)), made(SHAPE(270), {Value(0.1)})}; invoke(t21639, NM(1127), SITE(13708), t21640, uint32_t(3)); }); })}; invoke(t21637, NM(453), SITE(13709), t21638, uint32_t(1)); }); });
Value a2_17548 = ({ const Value t21641 = S44_17544; ({ const Value t21642[] = {TX(1131), TX(9)}; invoke(t21641, NM(1129), SITE(13710), t21642, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21643 = a2_17548; ({ const Value t21644[] = {add(get(S44_17544, NM(7), SITE(13711)), Value(1.9)), get(S44_17544, NM(493), SITE(13712))}; invoke(t21643, NM(1127), SITE(13713), t21644, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21645 = a2_17548; ({ const Value t21646[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21645, NM(1131), SITE(13714), t21646, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21647 = a2_17548; ({ const Value t21648[] = {add(get(t_17546, NM(7), SITE(13715)), Value(0.6)), get(S44_17544, NM(493), SITE(13716))}; invoke(t21647, NM(1127), SITE(13717), t21648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21649 = a2_17548; ({ const Value t21650[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21649, NM(1131), SITE(13718), t21650, uint32_t(3)); }); })});
(void)({ const bool t21651 = true; set(go4_17547, NM(1072), Value(t21651), SITE(13719)); t21651; });
(void)({ const Value t21652 = get(go4_17547, NM(1148), SITE(13720)); invoke(t21652, NM(1149), SITE(13721), nullptr, uint32_t(0)); });
(void)({ const Value t21653 = t_17546; invoke(t21653, NM(780), SITE(13722), nullptr, uint32_t(0)); });
(void)({ const double t21654 = 0.75; set(t_17546, NM(145), Value(t21654), SITE(13723)); t21654; });
(void)({ const double t21655 = (num(get(a2_17548, NM(7), SITE(13724))) - 0.3); set(t_17546, NM(7), Value(t21655), SITE(13725)); t21655; });
(void)({ const Value t21657 = ({ const Value t21656 = TX(1375); set(a2_17548, NM(723), t21656, SITE(13726)); t21656; }); set(a2_17548, NM(361), t21657, SITE(13727)); t21657; });
Value carry2_17549 = ({ const Value t21658 = S44_17544; ({ const Value t21659[] = {({ const Value t21660 = Value(function(w1426, "", 0, {t_17546, a2_17548}, 0)); call(t21660, undefined, nullptr, uint32_t(0)); })}; invoke(t21658, NM(453), SITE(13728), t21659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21661 = a2_17548; ({ const Value t21662[] = {add(get(S44_17544, NM(7), SITE(13729)), Value(3.2)), get(S44_17544, NM(493), SITE(13730)), made(SHAPE(292), {Value(0.8), Value(true)})}; invoke(t21661, NM(1127), SITE(13731), t21662, uint32_t(3)); }); })});
(void)({ const double t21663 = 0.0; set(a2_17548, NM(723), Value(t21663), SITE(13732)); t21663; });
(void)({ const double t21664 = 0.0; set(t_17546, NM(145), Value(t21664), SITE(13733)); t21664; });
(void)({ carry2_17549; undefined; });
(void)(co_await Each{({ const Value t21665 = a2_17548; ({ const Value t21666[] = {TX(1235), Value(1.5)}; invoke(t21665, NM(1131), SITE(13734), t21666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21667 = a2_17548; ({ const Value t21668[] = {TX(1413), Value(2.0)}; invoke(t21667, NM(1131), SITE(13735), t21668, uint32_t(2)); }); })});
(void)({ const Value t21669 = S44_17544; ({ const Value t21670[] = {({ const Value t21671 = a2_17548; ({ const Value t21672[] = {Value((-1.0))}; invoke(t21671, NM(143), SITE(13736), t21672, uint32_t(1)); }); })}; invoke(t21669, NM(453), SITE(13737), t21670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21673 = t_17546; ({ const Value t21674[] = {add(element(get(S44_17544, NM(603), SITE(13738)), 1.0), Value(1.0)), get(S44_17544, NM(493), SITE(13739)), made(SHAPE(293), {Value(0.35), Value(function(w1427, "stop", 0, {S44_17544}, 2))})}; invoke(t21673, NM(1127), SITE(13740), t21674, uint32_t(3)); }); })});
(void)({ const bool t21675 = true; set(t_17546, NM(1135), Value(t21675), SITE(13741)); t21675; });
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64859
Value w1502(const Call& c) { (void)c;   const Value S44_17702 = c.fn->held_()[0];   
return ({ const Value t22612 = S44_17702; ({ const Value t22613[] = {({ const Value t22614 = S44_17702; ({ const Value t22615[] = {TX(1135), TX(1126), TX(53), TX(1118)}; invoke(t22614, NM(1128), SITE(14385), t22615, uint32_t(4)); }); }), TX(13)}; invoke(t22612, NM(1129), SITE(14386), t22613, uint32_t(2)); }); });
}
// function 66833
static Sleeper g1734(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18266 = c[0]; 
Value l_18267 = ({ const Value t26746 = global(NM(122), SITE(17144)); ({ const Value t26747[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1735, "", 2, {S44_18266}, 2))}; invoke(t26746, NM(123), SITE(17145), t26747, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26748 = S44_18266; ({ Arr* t26749 = array(1); spread(t26749, ({ const Value t26750 = l_18267; ({ const Value t26751[] = {Value(function(w1736, "", 1, {S44_18266}, 2))}; invoke(t26750, NM(16), SITE(17146), t26751, uint32_t(1)); }); })); const Value t26749r = invoke(t26748, NM(292), SITE(17147), t26749->a, uint32_t(t26749->n)); keep(t26749); t26749r; }); })});
Value c2_18268 = ({ const Value t26752 = S44_18266; ({ const Value t26753[] = {TX(1368), TX(9)}; invoke(t26752, NM(1129), SITE(17148), t26753, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26754 = c2_18268; ({ const Value t26755[] = {add(get(S44_18266, NM(7), SITE(17149)), Value(3.2)), get(S44_18266, NM(493), SITE(17150))}; invoke(t26754, NM(1127), SITE(17151), t26755, uint32_t(2)); }); })});
(void)({ const double t26756 = (-1.0); set(c2_18268, NM(370), Value(t26756), SITE(17152)); t26756; });
(void)({ const Value t26757 = TX(1191); set(element(l_18267, 2.0), NM(84), t26757, SITE(17153)); t26757; });
Value off3_18269 = ({ const Value t26758 = S44_18266; ({ const Value t26759[] = {TX(1191), element(l_18267, 2.0), Value((-16.0))}; invoke(t26758, NM(1144), SITE(17154), t26759, uint32_t(3)); }); });
(void)({ const Value t26760 = l_18267; ({ const Value t26761[] = {Value(function(w1737, "", 2, {}, 2))}; invoke(t26760, NM(21), SITE(17155), t26761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26762 = c2_18268; ({ const Value t26763[] = {TX(497), ({ const Value t26764 = S44_18266; ({ const Value t26765[] = {Value(18.0), Value(30.0)}; invoke(t26764, NM(126), SITE(17156), t26765, uint32_t(2)); }); })}; invoke(t26762, NM(1131), SITE(17157), t26763, uint32_t(2)); }); })});
(void)call(off3_18269, undefined, nullptr, uint32_t(0));
(void)({ const Value t26766 = l_18267; ({ const Value t26767[] = {Value(function(w1738, "", 1, {}, 2))}; invoke(t26766, NM(21), SITE(17158), t26767, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26768 = S44_18266; ({ Arr* t26769 = array(2); t26769->push(({ const Value t26770 = c2_18268; ({ const Value t26771[] = {TX(1428), Value(3.0)}; invoke(t26770, NM(1131), SITE(17159), t26771, uint32_t(2)); }); })); spread(t26769, ({ const Value t26772 = l_18267; ({ const Value t26773[] = {Value(function(w1739, "", 1, {}, 2))}; invoke(t26772, NM(16), SITE(17160), t26773, uint32_t(1)); }); })); const Value t26769r = invoke(t26768, NM(292), SITE(17161), t26769->a, uint32_t(t26769->n)); keep(t26769); t26769r; }); })});
(void)(co_await Each{({ const Value t26774 = S44_18266; ({ Arr* t26775 = array(2); t26775->push(({ const Value t26776 = c2_18268; ({ const Value t26777[] = {Value(1.0)}; invoke(t26776, NM(143), SITE(17162), t26777, uint32_t(1)); }); })); spread(t26775, ({ const Value t26778 = l_18267; ({ const Value t26779[] = {Value(function(w1740, "", 1, {}, 2))}; invoke(t26778, NM(16), SITE(17163), t26779, uint32_t(1)); }); })); const Value t26775r = invoke(t26774, NM(292), SITE(17164), t26775->a, uint32_t(t26775->n)); keep(t26775); t26775r; }); })});
co_return undefined;
}
Value w1734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67268
Value w1788(const Call& c) { (void)c;   const Value S44_18424 = c.fn->held_()[0];  Value q2_18431 = c[0]; 
(void)({ const bool t27753 = true; set(q2_18431, NM(1135), Value(t27753), SITE(17765)); t27753; });
(void)({ const Value t27754 = S44_18424; ({ const Value t27755[] = {TX(25), get(q2_18431, NM(7), SITE(17766)), get(q2_18431, NM(493), SITE(17767)), Value(90.0), made(SHAPE(356), {get(q2_18431, NM(111), SITE(17768)), get(q2_18431, NM(512), SITE(17769))})}; invoke(t27754, NM(1140), SITE(17770), t27755, uint32_t(5)); }); });
return undefined;
}
// oil 67573
static Sleeper g1813(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18519 = c[0]; Value a2_18520 = c[1]; Value car3_18521 = c[2]; 
(void)({ const Value t28227 = S44_18519; ({ const Value t28228[] = {TX(1562), Value((-18.0)), a2_18520}; invoke(t28227, NM(1113), SITE(18098), t28228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28229 = a2_18520; ({ const Value t28230[] = {TX(1563), ({ const Value t28231 = S44_18519; ({ const Value t28232[] = {Value(4.0), Value(9.0)}; invoke(t28231, NM(126), SITE(18099), t28232, uint32_t(2)); }); }), made(SHAPE(272), {Value((-1.0))})}; invoke(t28229, NM(1131), SITE(18100), t28230, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28233 = a2_18520; ({ const Value t28234[] = {TX(499), Value(2.0), made(SHAPE(181), {TX(1227)})}; invoke(t28233, NM(1131), SITE(18101), t28234, uint32_t(3)); }); })});
if (truthy(({ const Value t28235 = S44_18519; ({ const Value t28236[] = {Value(0.4)}; invoke(t28235, NM(124), SITE(18102), t28236, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28237 = a2_18520; ({ const Value t28238[] = {TX(1442), Value(2.0)}; invoke(t28237, NM(1131), SITE(18103), t28238, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1813(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1813(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B14 68771
Value f1821(Value id_18580, double r4_18581, Value o_18582, Value f3_18583, Value P15_18567, Value MO_18568) { 
return ({ const Value t28596[] = {id_18580, Value(r4_18581), ({ Obj* t28597 = object(4); t28597->put(NM(1111), MO_18568); t28597->put(NM(606), Value(1.0)); t28597->put(NM(754), Value(true)); copyInto(t28597, o_18582); Value{t28597}; }), f3_18583}; call(P15_18567, undefined, t28596, uint32_t(4)); });
}
// function 68920
static Sleeper g1847(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18636 = c.fn->held_()[0]; const Value c2_18639 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29004 = S44_18636; ({ const Value t29005[] = {Value(3.0)}; invoke(t29004, NM(1069), SITE(18598), t29005, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29006 = c2_18639; ({ const Value t29007[] = {TX(1396), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t29006, NM(1131), SITE(18599), t29007, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29008 = c2_18639; ({ const Value t29009[] = {TX(1414), Value(4.0)}; invoke(t29008, NM(1131), SITE(18600), t29009, uint32_t(2)); }); })});
co_return undefined;
}
Value w1847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69234
Value w1898(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18777 = c.fn->held_()[0];  Value t_18779 = c[0]; 
return Value(less(({ const Value t29626[] = {Value((num(x2_18777) - num(t_18779)))}; call(G.abs7_2170, undefined, t29626, uint32_t(1)); }), Value(1.6), 0));
}
// range 72880
Value f1963(Value l_19389, Value r4_19390, double x_19391, Value foot8_19392, Value tall2_19393, Value wa_19394, double n3_19395, Value lean6_19396, Value W9_19397, Value steep3_19398) { Globals& G = *now_; if (missing(steep3_19398)) steep3_19398 = Value(0.0); 
(void)f1962(l_19389, r4_19390, Value(x_19391), foot8_19392, tall2_19393, wa_19394, add(({ const Value t31010[] = {Value(1.5), Value(2.6)}; call(r4_19390, undefined, t31010, uint32_t(2)); }), steep3_19398), lean6_19396, undefined);
{ double i_19399 = 0.0;
for (; (i_19399 < n3_19395); (i_19399 = (i_19399 + 1.0))) {
{
double d_19400 = (less(call(r4_19390, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_19401 = ({ Value t31013 = ({ const Value t31012[] = {Value(0.25), Value(0.82)}; call(r4_19390, undefined, t31012, uint32_t(2)); }); (num(t31013) * (1.0 - (0.1 * i_19399))); }); double off3_19402 = (num(wa_19394) * num(({ const Value t31014[] = {Value(0.45), Value(1.25)}; call(r4_19390, undefined, t31014, uint32_t(2)); })));
(void)({ Value t31021 = ({ const Value t31015[] = {Value((x_19391 + (d_19400 * off3_19402))), Value((num(W9_19397) * 0.14)), Value((num(W9_19397) * 0.86))}; call(G.clamp4_264, undefined, t31015, uint32_t(3)); }); double t31022 = ({ double t31016 = (num(tall2_19393) * k_19401); (t31016 * (1.0 - ((0.35 * off3_19402) / num(wa_19394)))); }); double t31023 = (num(wa_19394) * num(({ const Value t31017[] = {Value(0.32), Value(0.62)}; call(r4_19390, undefined, t31017, uint32_t(2)); }))); Value t31024 = ({ const Value t31018[] = {Value(1.3), Value(2.4)}; call(r4_19390, undefined, t31018, uint32_t(2)); }); double t31025 = (num(lean6_19396) * num(({ const Value t31019[] = {Value(0.6), Value(1.3)}; call(r4_19390, undefined, t31019, uint32_t(2)); }))); f1962(l_19389, r4_19390, t31021, foot8_19392, Value(t31022), Value(t31023), t31024, Value(t31025), ({ const Value t31020[] = {Value((-0.04)), Value(0.12)}; call(r4_19390, undefined, t31020, uint32_t(2)); })); });
}
} }
return undefined;
}
// level2 74419
double f1985(double q2_19907) { 
return ((q2_19907 < 0.86) ? 0.0 : ((q2_19907 < 1.2) ? 1.2 : ((q2_19907 < 1.7) ? 1.7 : 2.4)));
}
// function 74507
Value w1994(const Call& c) { (void)c;     Value q2_19975 = c[0]; 
return get(q2_19975, NM(117), SITE(20793));
}
// function 78421
Value w2043(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20421 = c[0]; 
return ({ const Value t32935[] = {p2_20421, Value(0.052)}; call(G.spud_2479, undefined, t32935, uint32_t(2)); });
}
// drawOut 78755
Value f2055(Value x_20477, Value place9_20478, Value X_20479, Value Y_20480, Value k_20481, Value o_20482) { Globals& G = *now_; if (missing(o_20482)) o_20482 = Value(object()); 
Value q2_20483 = element(G.OUT2_2492, place9_20478);
if (!truthy(q2_20483)) {
return undefined;
}
if (!truthy(G.W3_2494)) {
{
(void)call(G.fetchOut_2496, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20484 = element(G.ART2_708, place9_20478);
(void)({ const Value t33119 = x_20477; invoke(t33119, NM(35), SITE(21353), nullptr, uint32_t(0)); });
if (less(get(o_20482, NM(370), SITE(21354)), Value(0.0), 0)) {
{
(void)({ const Value t33120 = x_20477; ({ const Value t33121[] = {X_20479, Value(0.0)}; invoke(t33120, NM(187), SITE(21355), t33121, uint32_t(2)); }); });
(void)({ const Value t33122 = x_20477; ({ const Value t33123[] = {Value((-1.0)), Value(1.0)}; invoke(t33122, NM(188), SITE(21356), t33123, uint32_t(2)); }); });
(void)({ const Value t33124 = x_20477; ({ const Value t33125[] = {Value((-num(X_20479))), Value(0.0)}; invoke(t33124, NM(187), SITE(21357), t33125, uint32_t(2)); }); });
}
}
(void)({ const Value t33128 = ({ const Value t33126 = G.W3_2494; ({ const Value t33127[] = {x_20477, k_20481}; invoke(t33126, NM(1393), SITE(21358), t33127, uint32_t(2)); }); }); ({ const Value t33129[] = {X_20479, Y_20480, Value(function(w2056, "", 1, {q2_20483, A3_20484, o_20482}, 2))}; invoke(t33128, NM(81), SITE(21359), t33129, uint32_t(3)); }); });
(void)({ const Value t33130 = x_20477; invoke(t33130, NM(40), SITE(21360), nullptr, uint32_t(0)); });
return undefined;
}
// shape12 78959
Value f2075(Value l_20597, Value c2_20539) { 
return ({ const Value t33517 = l_20597; ({ const Value t33518[] = {Value(function(w2076, "", 2, {c2_20539}, 2))}; invoke(t33517, NM(21), SITE(21550), t33518, uint32_t(1)); }); });
}
// kAt 79690
Value f2120(Value X_20974, Value parts5_20950) { 
return get(({ const Value t34062 = ({ const Value t34060 = parts5_20950; ({ const Value t34061[] = {Value(function(w2121, "", 1, {X_20974}, 2))}; invoke(t34060, NM(208), SITE(21946), t34061, uint32_t(1)); }); }); truthy(t34062) ? t34062 : element(parts5_20950, 0.0); }), NM(152), SITE(21947));
}
// beams 81041
Value f2250(Value K2_21885, double wood5_21886) { Globals& G = *now_; 
const Value t35584 = K2_21885; needObject(t35584); Value c2_21887 = get(t35584, NM(186), SITE(22660)); Value css12_21888 = get(t35584, NM(555), SITE(22661)); Value L5_21889 = get(t35584, NM(207), SITE(22662)); Value here3_21890 = get(t35584, NM(501), SITE(22663)); Value PX_21891 = get(t35584, NM(592), SITE(22664)); Value PY_21892 = get(t35584, NM(593), SITE(22665)); Value s2_21893 = get(t35584, NM(103), SITE(22666)); Value f3_21894 = get(t35584, NM(116), SITE(22667)); Value dz_21895 = get(t35584, NM(587), SITE(22668)); Value box11_21896 = get(t35584, NM(476), SITE(22669)); Value right2_21897 = get(t35584, NM(595), SITE(22670)); Value world_21898 = get(t35584, NM(500), SITE(22671)); double thick_21899 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_21890, NM(531), SITE(22672))))) * 260.0))); double a2_21900 = ({ double t35595 = ({ double t35593 = ({ double t35591 = ({ double t35588 = ({ double t35586 = (wood5_21886 * num(get(L5_21889, NM(585), SITE(22673)))); (t35586 * num(({ const Value t35585[] = {get(L5_21889, NM(605), SITE(22674)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35585, uint32_t(3)); }))); }); (t35588 * (1.0 - num(({ const Value t35587[] = {get(L5_21889, NM(605), SITE(22675)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35587, uint32_t(3)); })))); }); (t35591 * num(({ const Value t35589[] = {Value((((thick_21899 - 0.03) * 2.2) + (0.5 * num(({ const Value t35590 = get(K2_21885, NM(1442), SITE(22676)); truthy(t35590) ? t35590 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35589, uint32_t(1)); }))); }); (t35593 * (1.0 - num(({ const Value t35592[] = {get(L5_21889, NM(1246), SITE(22677)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35592, uint32_t(3)); })))); }); (t35595 * (1.0 - num(({ const Value t35594[] = {get(K2_21885, NM(296), SITE(22678)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35594, uint32_t(3)); })))); });
if ((a2_21900 < 0.02)) {
return undefined;
}
if (truthy(get(K2_21885, NM(1400), SITE(22679)))) {
return undefined;
}
Value V5_21901 = f2249(K2_21885); double z_21902 = 64.0; Value Z7_21903 = add(Value(z_21902), dz_21895); double m3_21904 = (num(f3_21894) / num(Z7_21903)); double G22_21905 = 13.0; double i0_21906 = (std::floor(((num(s2_21893) - (({ Value t35597 = ({ const Value t35596[] = {s2_21893, Value(z_21902)}; call(PX_21891, undefined, t35596, uint32_t(2)); }); (num(t35597) - num(get(box11_21896, NM(7), SITE(22680)))); }) / m3_21904)) / G22_21905)) - 9.0); double i1_21907 = (std::ceil((num(add(s2_21893, Value(((num(right2_21897) - num(({ const Value t35598[] = {s2_21893, Value(z_21902)}; call(PX_21891, undefined, t35598, uint32_t(2)); }))) / m3_21904)))) / G22_21905)) + 9.0); double si_21908 = std::sin(Jmax(num(get(V5_21901, NM(605), SITE(22681))), 0.02)); bool toward3_21909 = less(get(V5_21901, NM(1127), SITE(22682)), Value(0.0), 1); double wide4_21910 = ((num(right2_21897) - num(get(box11_21896, NM(7), SITE(22683)))) * 0.75);
{ double i_21911 = i0_21906;
for (; (i_21911 <= i1_21907); (i_21911 = (i_21911 + 1.0))) {
{
Value r4_21912 = ({ const Value t35600[] = {get(world_21898, NM(492), SITE(22684)), Value(891.0), Value(i_21911)}; call(G.hash_268, undefined, t35600, uint32_t(3)); });
if (less(r4_21912, Value(0.62), 1)) {
continue;
}
double X_21913 = (num(({ double t35602 = i_21911; add(Value(t35602), ({ const Value t35601[] = {get(world_21898, NM(492), SITE(22685)), Value(892.0), Value(i_21911)}; call(G.hash_268, undefined, t35601, uint32_t(3)); })); })) * G22_21905); double high4_21914 = (4.0 + (6.0 * num(({ const Value t35603[] = {get(world_21898, NM(492), SITE(22686)), Value(893.0), Value(i_21911)}; call(G.hash_268, undefined, t35603, uint32_t(3)); }))));
if (less(({ Value t35605; t35605 = ({ const Value t35606 = get(K2_21885, NM(104), SITE(22687)); if (t35606.none()) goto L35604; const Value t35607 = get(t35606, NM(599), SITE(22688)); if (t35607.none()) goto L35604; ({ const Value t35608[] = {Value(X_21913), Value(z_21902)}; call(t35607, t35606, t35608, uint32_t(2)); }); }); L35604: t35605; }), Value(3.0), 1)) {
continue;
}
Value x02_21915 = ({ const Value t35609[] = {Value(X_21913), Value(z_21902)}; call(PX_21891, undefined, t35609, uint32_t(2)); }); Value y02_21916 = ({ const Value t35610[] = {add(({ const Value t35611 = world_21898; ({ const Value t35612[] = {Value(X_21913)}; invoke(t35611, NM(42), SITE(22689), t35612, uint32_t(1)); }); }), Value(high4_21914)), Value(z_21902)}; call(PY_21892, undefined, t35610, uint32_t(2)); }); double t_21917 = Jmin(Jmin((high4_21914 / si_21908), 75.0), (toward3_21909 ? ({ double t35613 = (num(Z7_21903) - 24.0); (t35613 / num(get(V5_21901, NM(1127), SITE(22690)))); }) : 75.0)); double k_21918 = (num(Z7_21903) / (num(Z7_21903) - (t_21917 * num(get(V5_21901, NM(1127), SITE(22691)))))); Value x12_21919 = ({ Value t35614 = get(V5_21901, NM(7), SITE(22692)); add(t35614, Value(((num(x02_21915) - num(get(V5_21901, NM(7), SITE(22693)))) * k_21918))); }); Value y12_21920 = ({ Value t35615 = get(V5_21901, NM(8), SITE(22694)); add(t35615, Value(((num(y02_21916) - num(get(V5_21901, NM(8), SITE(22695)))) * k_21918))); }); double w_21921 = ((0.5 + (1.9 * num(r4_21912))) * m3_21904);
if (((Jmax(num(x02_21915), num(x12_21919)) < (num(get(box11_21896, NM(7), SITE(22696))) - 40.0)) || less(Value(Jmin(num(x02_21915), num(x12_21919))), add(right2_21897, Value(40.0)), 1))) {
continue;
}
double dx_21922 = (num(x12_21919) - num(x02_21915)); double dy_21923 = (num(y12_21920) - num(y02_21916)); double len3_21924 = Jhypot(dx_21922, dy_21923);
if ((len3_21924 < 6.0)) {
continue;
}
double nx_21925 = ((-dy_21923) / len3_21924); double ny_21926 = (dx_21922 / len3_21924); double far8_21927 = (({ double t35616 = (num(x02_21915) - num(get(V5_21901, NM(7), SITE(22697)))); Jhypot(t35616, (num(y02_21916) - num(get(V5_21901, NM(8), SITE(22698))))); }) / wide4_21910); double al_21928 = (a2_21900 * (toward3_21909 ? (0.35 + (0.65 * std::exp(((-far8_21927) * far8_21927)))) : 0.3)); Value g_21929 = ({ const Value t35617 = c2_21887; ({ const Value t35618[] = {x02_21915, y02_21916, x12_21919, y12_21920}; invoke(t35617, NM(301), SITE(22699), t35618, uint32_t(4)); }); });
for (Walk t35619(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35619.next();) { const Value t35620 = listOf(t35619.now()); Value u_21930 = element(t35620, 0.0); Value q2_21931 = element(t35620, 1.0);
(void)({ const Value t35621 = g_21929; ({ const Value t35622[] = {u_21930, ({ const Value t35623[] = {get(L5_21889, NM(349), SITE(22700)), Value((num(q2_21931) * al_21928))}; call(css12_21888, undefined, t35623, uint32_t(2)); })}; invoke(t35621, NM(45), SITE(22701), t35622, uint32_t(2)); }); });
}
(void)({ const Value t35624 = g_21929; set(c2_21887, NM(27), t35624, SITE(22702)); t35624; });
for (Walk t35625(listed({Value(1.0), Value(0.55)})); t35625.next();) { Value e_21932 = t35625.now();
{
double p_21933 = (w_21921 * num(e_21932)); double q2_21934 = (p_21933 * k_21918);
(void)({ const Value t35626 = c2_21887; invoke(t35626, NM(119), SITE(22703), nullptr, uint32_t(0)); });
(void)({ const Value t35627 = c2_21887; ({ const Value t35628[] = {Value((num(x02_21915) - (nx_21925 * p_21933))), Value((num(y02_21916) - (ny_21926 * p_21933)))}; invoke(t35627, NM(326), SITE(22704), t35628, uint32_t(2)); }); });
(void)({ const Value t35629 = c2_21887; ({ const Value t35630[] = {add(x02_21915, Value((nx_21925 * p_21933))), add(y02_21916, Value((ny_21926 * p_21933)))}; invoke(t35629, NM(276), SITE(22705), t35630, uint32_t(2)); }); });
(void)({ const Value t35631 = c2_21887; ({ const Value t35632[] = {add(x12_21919, Value((nx_21925 * q2_21934))), add(y12_21920, Value((ny_21926 * q2_21934)))}; invoke(t35631, NM(276), SITE(22706), t35632, uint32_t(2)); }); });
(void)({ const Value t35633 = c2_21887; ({ const Value t35634[] = {Value((num(x12_21919) - (nx_21925 * q2_21934))), Value((num(y12_21920) - (ny_21926 * q2_21934)))}; invoke(t35633, NM(276), SITE(22707), t35634, uint32_t(2)); }); });
(void)({ const Value t35635 = c2_21887; invoke(t35635, NM(277), SITE(22708), nullptr, uint32_t(0)); });
(void)({ const Value t35636 = c2_21887; invoke(t35636, NM(204), SITE(22709), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// h4 81827
Value f2260(double q2_22018, Value world_22009, double n3_22014) { Globals& G = *now_; 
return ({ const Value t35768[] = {get(world_22009, NM(492), SITE(22818)), Value(q2_22018), Value(n3_22014)}; call(G.hash_268, undefined, t35768, uint32_t(3)); });
}
// function 82461
Value w2283(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22493 = truthy(c.fn->held_()[1]); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22495 = c[0]; Value on14_22496 = c[1]; 
const Value t37645 = l_22495; needObject(t37645); Value X_22497 = get(t37645, NM(477), SITE(24130)); Value a2_22498 = get(t37645, NM(60), SITE(24131)); Value b_22499 = get(t37645, NM(129), SITE(24132)); Value shops_22500 = get(t37645, NM(1526), SITE(24133));
if (!equal(get(l_22495, NM(587), SITE(24134)), dz_22032->v)) {
{
(void)({ const Value t37646 = dz_22032->v; set(l_22495, NM(587), t37646, SITE(24135)); t37646; });
(void)({ const Value t37648 = ({ const Value t37647 = null; set(l_22495, NM(1049), t37647, SITE(24136)); t37647; }); set(l_22495, NM(57), t37648, SITE(24137)); t37648; });
}
}
double zr_22501 = (close3_22493 ? (num(a2_22498) - 0.6) : (num(add(a2_22498, b_22499)) / 2.0)); double m3_22502 = (num(f3_22040->v) / num(add(Value(zr_22501), dz_22032->v))); Value x_22503 = f2571(X_22497, Value(zr_22501), carX_22050, s2_22042, f3_22040, dz_22032); double y_22504 = f2572(add(get(l_22495, NM(8), SITE(24138)), Value((close3_22493 ? 0.12 : 0.0))), Value(zr_22501), yh_22052, H0_22049, f3_22040, dz_22032); double tall2_22505 = Jmax(0.8, ((y_22504 - num(yh_22052->v)) / m3_22502)); Value T7_22506 = (close3_22493 ? ({ const Value t37650 = l_22495; Value t37649 = get(t37650, NM(1049), SITE(24139)); if (!truthy(t37649)) { t37649 = ({ double t37651 = (num(a2_22498) - 0.6); f922(a2_22498, b_22499, null, Value(t37651), num(dz_22032->v), get(l_22495, NM(1525), SITE(24141))); }); set(t37650, NM(1049), t37649, SITE(24140)); } t37649; }) : ({ const Value t37653 = l_22495; Value t37652 = get(t37653, NM(57), SITE(24142)); if (!truthy(t37652)) { t37652 = ({ double t37654 = (num(a2_22498) - 0.8); f922(a2_22498, b_22499, Value(t37654), shops_22500, num(dz_22032->v), get(l_22495, NM(1504), SITE(24144))); }); set(t37653, NM(57), t37652, SITE(24143)); } t37652; }));
if (!truthy(element(T7_22506, 0.0))) {
return undefined;
}
double e_22507 = (tall2_22505 * num(f3_22040->v)); double u0_22508 = (1.0 / num(add(Value(zr_22501), dz_22032->v))); double al_22509 = (num(get(c2_22019->v, NM(30), SITE(24145))) * num(on14_22496));
(void)({ const Value t37655 = c2_22019->v; invoke(t37655, NM(35), SITE(24146), nullptr, uint32_t(0)); });
(void)({ const Value t37656 = TX(396); set(c2_22019->v, NM(517), t37656, SITE(24147)); t37656; });
(void)({ const bool t37657 = true; set(c2_22019->v, NM(1254), Value(t37657), SITE(24148)); t37657; });
(void)({ const Value t37658 = c2_22019->v; ({ const Value t37659[] = {Value(1.0), get(l_22495, NM(145), SITE(24149)), Value(((num(x_22503) - num(carX_22050->v)) / (tall2_22505 * m3_22502))), Value(1.0), x_22503, Value(y_22504)}; invoke(t37658, NM(1528), SITE(24150), t37659, uint32_t(6)); }); });
for (Walk t37660(T7_22506); t37660.next();) { Value q2_22511 = t37660.now();
{
(void)({ Value t37662 = c2_22019->v; ({ const double t37661 = (al_22509 * num(get(q2_22511, NM(220), SITE(24151)))); set(t37662, NM(30), Value(t37661), SITE(24152)); t37661; }); });
(void)({ const Value t37663 = c2_22019->v; ({ const Value t37664[] = {get(q2_22511, NM(872), SITE(24153)), Value(((-num(get(q2_22511, NM(7), SITE(24154)))) * num(f3_22040->v))), Value((e_22507 * (num(get(q2_22511, NM(874), SITE(24155))) - u0_22508))), Value(((2.0 * num(get(q2_22511, NM(7), SITE(24156)))) * num(f3_22040->v))), Value((e_22507 * ({ Value t37665 = get(q2_22511, NM(873), SITE(24157)); (num(t37665) - num(get(q2_22511, NM(874), SITE(24158)))); })))}; invoke(t37663, NM(47), SITE(24159), t37664, uint32_t(5)); }); });
}
}
(void)({ const Value t37666 = c2_22019->v; invoke(t37666, NM(40), SITE(24160), nullptr, uint32_t(0)); });
if ((close3_22493 || !truthy(get(l_22495, NM(621), SITE(24161))))) {
return undefined;
}
double mf_22510 = (num(f3_22040->v) / num(add(shops_22500, dz_22032->v)));
(void)({ const Value t37667 = c2_22019->v; invoke(t37667, NM(35), SITE(24162), nullptr, uint32_t(0)); });
(void)({ const Value t37668 = TX(396); set(c2_22019->v, NM(517), t37668, SITE(24163)); t37668; });
(void)({ Value t37670 = c2_22019->v; ({ const double t37669 = (al_22509 * num(get(l_22495, NM(1494), SITE(24164)))); set(t37670, NM(30), Value(t37669), SITE(24165)); t37669; }); });
(void)({ const Value t37671 = c2_22019->v; ({ const Value t37672[] = {Value(1.0), get(l_22495, NM(145), SITE(24166)), Value(0.0), Value(1.0), f2571(X_22497, shops_22500, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(get(l_22495, NM(8), SITE(24167)), shops_22500, yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t37671, NM(1528), SITE(24168), t37672, uint32_t(6)); }); });
(void)({ const Value t37673 = c2_22019->v; ({ const Value t37674[] = {get(l_22495, NM(621), SITE(24169)), Value(((-G.APART3_1782) * mf_22510)), Value(((-G.TALL4_1784) * mf_22510)), Value(((2.0 * G.APART3_1782) * mf_22510)), Value((G.TALL4_1784 * mf_22510))}; invoke(t37673, NM(47), SITE(24170), t37674, uint32_t(5)); }); });
(void)({ const Value t37675 = c2_22019->v; invoke(t37675, NM(40), SITE(24171), nullptr, uint32_t(0)); });
return undefined;
}
// down5 83027
Value f2304(Value j_22673, double u_22674, double i0_22594, double dx_22593, Value way4_22645, Value from4_22600, Value world_22021, double n3_22591, Value x02_22596, Box* SP_22122, Box* PX_22055, Value z2_22608, Value Y2_22597, Box* PY_22056, Value R6_22601, Box* land2_22037, Box* f3_22040, Value z_22592, Value R22_22610, double dx2_22609, double G22_22652, Box* carX_22050, Box* s2_22042, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double X_22675 = (num(add(Value(i0_22594), j_22673)) * dx_22593); Value own10_22676 = ({ const Value t38014[] = {Value(f2301(X_22675, j_22673, way4_22645, R6_22601, land2_22037, n3_22591, f3_22040, i0_22594, dx_22593, z_22592, z2_22608, R22_22610, dx2_22609, world_22021)), Value(0.12), Value((num(from4_22600) * 0.8))}; call(G.ease_267, undefined, t38014, uint32_t(3)); }); double k2_22677 = ({ double t38017 = ({ double t38015 = (u_22674 * num(own10_22676)); (t38015 * (0.62 + (0.38 * num(f2303(X_22675, G22_22652, way4_22645, R6_22601, land2_22037, n3_22591, f3_22040, dx_22593, z_22592, z2_22608, R22_22610, dx2_22609, world_22021))))); }); (t38017 * (1.0 + (0.22 * num(({ const Value t38016[] = {get(world_22021, NM(492), SITE(24305)), Value((1747.0 + n3_22591)), Value((X_22675 / 7.0))}; call(G.noise_269, undefined, t38016, uint32_t(3)); }))))); });
return listed({({ const Value t38018[] = {add(x02_22596, Value((num(j_22673) * num(SP_22122->v)))), f2571(Value(X_22675), z2_22608, carX_22050, s2_22042, f3_22040, dz_22032), Value(k2_22677)}; call(G.mix3_265, undefined, t38018, uint32_t(3)); }), ({ const Value t38019[] = {element(Y2_22597, j_22673), Value(({ Value t38020 = element(Y2_22597, j_22673); Jmax(num(t38020), f2572(f2298(X_22675, R22_22610, land2_22037, n3_22591, f3_22040, dx2_22609, world_22021), z2_22608, yh_22052, H0_22049, f3_22040, dz_22032)); })), Value(k2_22677)}; call(G.mix3_265, undefined, t38019, uint32_t(3)); })});
}
// end2 83502
Value f2346(Value q2_23028, double mid6_23003, Box* land2_22037, Value b_23001, Box* PX_22055, Box* PY_22056, Value world_22021, Value FRONT4_22169, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
Value z_23029 = f2343(q2_23028, FRONT4_22169); Value lz_23030 = (less(q2_23028, lengthOf(G.Z3_2624, SITE(24649)), 0) ? z_23029 : Value(30.0)); Value X_23031 = add(Value(mid6_23003), ({ const Value t38755 = land2_22037->v; ({ const Value t38756[] = {b_23001, lz_23030, Value(0.0)}; invoke(t38755, NM(245), SITE(24650), t38756, uint32_t(3)); }); }));
return (({ Value t38766 = ({ const Value t38764 = land2_22037->v; ({ const Value t38765[] = {X_23031, lz_23030}; invoke(t38764, NM(599), SITE(24654), t38765, uint32_t(2)); }); }); less(t38766, Value((num(get(b_23001, NM(718), SITE(24655))) * 0.45)), 0); }) ? null : listed({f2571(X_23031, z_23029, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(add((equal(lz_23030, z_23029) ? element(({ const Value t38757 = land2_22037->v; ({ const Value t38758[] = {X_23031, z_23029, add(Value(700.0), q2_23028)}; invoke(t38757, NM(42), SITE(24651), t38758, uint32_t(3)); }); }), 0.0) : Value(({ Value t38763 = ({ const Value t38759 = world_22021; ({ const Value t38760[] = {X_23031}; invoke(t38759, NM(42), SITE(24652), t38760, uint32_t(1)); }); }); (num(t38763) - num(({ const Value t38761 = land2_22037->v; ({ const Value t38762[] = {X_23031, Value(30.0)}; invoke(t38761, NM(599), SITE(24653), t38762, uint32_t(2)); }); }))); }))), Value(0.5)), z_23029, yh_22052, H0_22049, f3_22040, dz_22032))}));
}
// function 83985
Value w2389(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23313 = c.fn->held_()[0]; Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23314 = c.fn->held_()[2]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23340 = c[0]; 
if (truthy(get(element(l_23313, i_23340), NM(561), SITE(25143)))) {
{
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39547 = WX_22078->v; ({ const Value t39548[] = {element(l_23313, add(i_23340, Value(1.0))), element(l_23313, add(i_23340, Value(4.0))), name_23314}; invoke(t39547, NM(708), SITE(25144), t39548, uint32_t(3)); }); }));
}
for (Walk t39549(get(element(l_23313, i_23340), NM(561), SITE(25145))); t39549.next();) { Value q2_23341 = t39549.now();
(void)({ const Value t39550[] = {c2_22019->v, q2_23341, element(l_23313, add(i_23340, Value(1.0))), element(l_23313, add(i_23340, Value(2.0))), element(l_23313, add(i_23340, Value(3.0)))}; call(G.poly_2672, undefined, t39550, uint32_t(5)); });
}
}
}
return undefined;
}
// done2 84219
Value f2421(Box* c2_22019) { 
(void)({ const Value t40437 = c2_22019->v; invoke(t40437, NM(204), SITE(25657), nullptr, uint32_t(0)); });
(void)({ const Value t40438 = c2_22019->v; invoke(t40438, NM(291), SITE(25658), nullptr, uint32_t(0)); });
return undefined;
}
Value w2421(const Call& c) { (void)c; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2421(c2_22019)); }
// function 85386
Value w2479(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23972 = c.fn->held_()[2]; Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22021 = c.fn->held_()[4]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23971 = c.fn->held_()[11]; const double m3_23975 = num(c.fn->held_()[12]);  Value X_23983 = c[0]; Value i_23984 = c[1]; 
const Value t41420 = listOf(f2477(X_23983, PX_22055, zf_23972, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); Value x_23985 = element(t41420, 0.0); Value y_23986 = element(t41420, 1.0);
(void)({ const Value t41421 = c2_22019->v; const Value t41422 = element(t41421, (truthy(i_23984) ? TX(257) : TX(258))); ({ const Value t41423[] = {x_23985, Value((num(y_23986) - f2478(X_23983, g_23971, m3_23975)))}; call(t41422, t41421, t41423, uint32_t(2)); }); });
return undefined;
}
// function 86033
Value w2540(const Call& c) { (void)c;   Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24339 = c.fn->held_()[1]; Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24378 = c[0]; 
return Value(f2572(h5_24378, z_24339, yh_22052, H0_22049, f3_22040, dz_22032));
}
// lit 86350
Value w2559(const Call& c) { (void)c;   Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24562 = c[0]; Value n3_24563 = c[1]; 
return ({ Value t43017 = ({ const Value t43011 = L5_22077->v; ({ const Value t43012[] = {v2_24562}; invoke(t43011, NM(193), SITE(27185), t43012, uint32_t(1)); }); }); Value t43018 = add(TX(1788), ({ const Value t43015 = ({ const Value t43013 = v2_24562; ({ const Value t43014[] = {Value(function(w2560, "", 1, {}, 2))}; invoke(t43013, NM(16), SITE(27186), t43014, uint32_t(1)); }); }); ({ const Value t43016[] = {TX(2)}; invoke(t43015, NM(17), SITE(27187), t43016, uint32_t(1)); }); })); f2619(t43017, t43018, (num(n3_24563) / 32.0)); });
}
// X 86583
Value f2700(Value s2_25246, Value x_25192, double a2_25197, Value b_25198, Value w_25194) { 
return add(x_25192, Value((({ double t43928 = (num(s2_25246) - a2_25197); (t43928 / (num(b_25198) - a2_25197)); }) * num(w_25194))));
}
// hut3 88207
Value f2732(Value K2_25386, Value x_25387, Value y_25388, Value m3_25389, Value o_25390) { Globals& G = *now_; 
const Value t44193 = K2_25386; needObject(t44193); Value c2_25391 = get(t44193, NM(186), SITE(28015)); Value css12_25392 = get(t44193, NM(555), SITE(28016)); Value mixc18_25393 = get(t44193, NM(556), SITE(28017)); Value L5_25394 = get(t44193, NM(207), SITE(28018)); Value type_25396 = get(({ const Value t44194 = get(K2_25386, NM(500), SITE(28019)); ({ const Value t44195[] = {get(o_25390, NM(477), SITE(28020)), Value(12.0)}; invoke(t44194, NM(81), SITE(28021), t44195, uint32_t(2)); }); }), NM(650), SITE(28022)); Value k_25397 = ({ const Value t44196 = element(G.HOUSE_2761, type_25396); !t44196.none() ? t44196 : Value(5.0); }); Value dim15_25398 = Value(function(w2734, "dim15", 1, {css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394}, 2)); Value X_25400 = Value(function(w2736, "X", 1, {x_25387, m3_25389}, 2)); Value Yb_25401 = Value(function(w2737, "Yb", 1, {y_25388, m3_25389}, 2));
(void)({ const Value t44201 = ({ const Value t44197[] = {({ const Value t44198[] = {get(K2_25386, NM(49), SITE(28023)), get(L5_25394, NM(579), SITE(28024)), ({ const Value t44199 = K2_25386; ({ const Value t44200[] = {get(o_25390, NM(493), SITE(28025))}; invoke(t44199, NM(589), SITE(28026), t44200, uint32_t(1)); }); })}; call(mixc18_25393, undefined, t44198, uint32_t(3)); }), Value((less(get(o_25390, NM(493), SITE(28027)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25392, undefined, t44197, uint32_t(2)); }); set(c2_25391, NM(289), t44201, SITE(28028)); t44201; });
(void)({ const double t44202 = 0.7; set(c2_25391, NM(290), Value(t44202), SITE(28029)); t44202; });
Value walls2_25403 = Value(array()); Value WOOD8_25406 = ({ Value t44203 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44203, double(i32((num(f2733(3.0, K2_25386, o_25390)) * 4.0)) | i32(0.0))); }); double w_25407 = (9.0 + (4.0 * num(f2733(2.0, K2_25386, o_25390))));
double W9_25408 = w_25407;
if (equal(k_25397, Value(0.0))) {
{
Value q2_25430 = ({ Value t44204 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44204, double(i32((num(f2733(4.0, K2_25386, o_25390)) * 5.0)) | i32(0.0))); });
(void)({ double t44205 = (W9_25408 = w_25407); double t44206 = (6.0 + (3.0 * double(less(f2733(5.0, K2_25386, o_25390), Value(0.4), 0)))); f2740(0.0, t44205, t44206, 1.8, q2_25430, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
if (truthy(get(o_25390, NM(34), SITE(28030)))) {
{
(void)({ Value t44207 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2740((w_25407 + 0.4), 7.0, 5.0, 1.4, t44207, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
(void)(W9_25408 = (W9_25408 + 7.0));
}
}
if ((less(f2733(6.0, K2_25386, o_25390), Value(0.5), 0) && less(m3_25389, Value(0.5), 1))) {
(void)({ Value t44208 = listed({listed({Value((W9_25408 + 2.0)), Value(0.0)}), listed({Value((W9_25408 + 1.2)), Value(4.0)}), listed({Value((W9_25408 + 2.4)), Value(13.0)}), listed({Value((W9_25408 + 3.6)), Value(4.0)}), listed({Value((W9_25408 + 2.8)), Value(0.0)})}); f2738(t44208, f2734(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394), c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
}
}
} else {
if (equal(k_25397, Value(1.0))) {
{
(void)({ double t44210 = (W9_25408 = (w_25407 + 3.0)); Value t44211 = ({ Value t44209 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44209, double(i32((num(f2733(4.0, K2_25386, o_25390)) * 3.0)) | i32(0.0))); }); f2739(0.0, t44210, 7.4, 2.8, t44211, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
if (truthy(get(o_25390, NM(34), SITE(28031)))) {
(void)({ double t44212 = W9_25408; f2740(t44212, 12.0, 6.0, 2.4, WOOD8_25406, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
}
}
} else {
if (equal(k_25397, Value(2.0))) {
{
(void)({ double t44213 = (W9_25408 = (w_25407 * 0.7)); Value t44214 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2739(0.0, t44213, 2.6, 2.0, t44214, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
}
} else {
if (equal(k_25397, Value(3.0))) {
{
(void)({ double t44215 = (W9_25408 = (w_25407 * 0.85)); Value t44216 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2739(0.0, t44215, 5.0, 2.4, t44216, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25406, walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
if (truthy(get(o_25390, NM(34), SITE(28032)))) {
(void)({ double t44217 = (W9_25408 + 3.0); f2740(t44217, 11.0, 3.6, 2.6, WOOD8_25406, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
}
}
} else {
if (equal(k_25397, Value(4.0))) {
{
if (less(f2733(4.0, K2_25386, o_25390), Value(0.5), 0)) {
(void)({ double t44218 = (W9_25408 = (w_25407 * 0.8)); Value t44219 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2739(0.0, t44218, 7.0, 2.8, t44219, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
} else {
(void)({ double t44220 = (W9_25408 = (w_25407 * 0.8)); Value t44221 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44222 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2739(0.0, t44220, 6.4, 2.8, t44221, t44222, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
}
if (truthy(get(o_25390, NM(34), SITE(28033)))) {
(void)({ double t44223 = (W9_25408 + 1.0); Value t44224 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2739(t44223, 6.0, 5.0, 2.4, t44224, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
}
}
} else {
{
(void)({ double t44225 = (W9_25408 = (w_25407 + 1.0)); Value t44226 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2739(0.0, t44225, 6.0, 3.2, t44226, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25406, walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
if (truthy(get(o_25390, NM(34), SITE(28034)))) {
(void)({ double t44227 = W9_25408; f2740(t44227, 13.0, 4.8, 3.2, WOOD8_25406, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25403, dim15_25398, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394, c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
}
}
}
}
}
}
}
if (less(m3_25389, Value(0.6), 1)) {
(void)({ const Value t44228[] = {c2_25391, walls2_25403, X_25400, Yb_25401, m3_25389, dim15_25398}; call(G.panes2_1406, undefined, t44228, uint32_t(6)); });
}
if (less(get(o_25390, NM(66), SITE(28035)), Value(0.01), 1)) {
{
Value s2_25431 = ({ const Value t44229[] = {Value((1.5 * num(m3_25389))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44229, uint32_t(3)); });
(void)({ const Value t44231 = ({ const Value t44230[] = {G.WARM4_1157, get(o_25390, NM(66), SITE(28036))}; call(css12_25392, undefined, t44230, uint32_t(2)); }); set(c2_25391, NM(27), t44231, SITE(28037)); t44231; });
(void)({ const Value t44232 = c2_25391; ({ const Value t44233[] = {f2736(Value((W9_25408 * 0.2)), x_25387, m3_25389), Value(f2737(Value(2.6), y_25388, m3_25389)), s2_25431, Value((num(s2_25431) * 1.1))}; invoke(t44232, NM(46), SITE(28038), t44233, uint32_t(4)); }); });
if (less(f2733(8.0, K2_25386, o_25390), Value(0.6), 0)) {
(void)({ const Value t44234 = c2_25391; ({ const Value t44235[] = {f2736(Value((W9_25408 * 0.62)), x_25387, m3_25389), Value(f2737(Value(2.6), y_25388, m3_25389)), s2_25431, Value((num(s2_25431) * 1.1))}; invoke(t44234, NM(46), SITE(28039), t44235, uint32_t(4)); }); });
}
if (less(f2733(9.0, K2_25386, o_25390), Value(0.4), 0)) {
(void)({ const Value t44236 = c2_25391; ({ const Value t44237[] = {f2736(Value((W9_25408 * 0.4)), x_25387, m3_25389), Value(f2737(Value(5.0), y_25388, m3_25389)), s2_25431, s2_25431}; invoke(t44236, NM(46), SITE(28040), t44237, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2732(const Call& c) { (void)c;  return Value(f2732(c[0], c[1], c[2], c[3], c[4])); }
// r4 89979
Value f2772(double e_25609, Value sd_25592, Value n3_25579, Box* i_25599) { Globals& G = *now_; 
return ({ const Value t44643[] = {sd_25592, Value(((1700.0 + (num(n3_25579) * 20.0)) + e_25609)), i_25599->v}; call(G.hash_268, undefined, t44643, uint32_t(3)); });
}
// function 92220
Value w2891(const Call& c) { (void)c;     Value __26436 = c[0]; Value e_26437 = c[1]; 
return listed({listed({Value((num(e_26437) * 1.05)), Value(3.1)}), listed({Value((num(e_26437) * 1.05)), Value(4.0)})});
}
// function 96830
Value w2940(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26771 = c.fn->held_()[0]; const Value r4_26769 = c.fn->held_()[1];  Value K4_26796 = c[0]; 
return ({ const Value t47182[] = {K4_26796, made(SHAPE(515), {X_26771}), Value(58.4), ({ Arr* t47183 = array(2); t47183->push(listed({Value((3.0 + (5.0 * num(({ const Value t47184[] = {Value(10.0)}; call(r4_26769, undefined, t47184, uint32_t(1)); }))))), TX(139), ({ Value t47186 = listed({TX(2155), TX(2156), TX(2157)}); element(t47186, double(i32((num(({ const Value t47185[] = {Value(11.0)}; call(r4_26769, undefined, t47185, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t47183, (less(({ const Value t47190[] = {Value(12.0)}; call(r4_26769, undefined, t47190, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t47187[] = {Value(13.0)}; call(r4_26769, undefined, t47187, uint32_t(1)); }))))), TX(1735), ({ Value t47189 = listed({TX(2158), TX(2159), TX(2160)}); element(t47189, double(i32((num(({ const Value t47188[] = {Value(14.0)}; call(r4_26769, undefined, t47188, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t47183}; })}; call(G.cars3_3024, undefined, t47182, uint32_t(4)); });
}
// function 98530
Value w2991(const Call& c) { (void)c;   const double x_27140 = num(c.fn->held_()[0]); const double w_27142 = num(c.fn->held_()[1]); const double y_27141 = num(c.fn->held_()[2]); const double h4_27143 = num(c.fn->held_()[3]);  Value a2_27149 = c[0]; 
return listed({listed({Value((x_27140 + (num(a2_27149) * w_27142))), Value((y_27141 + (h4_27143 * 0.1)))}), listed({Value((x_27140 + ((num(a2_27149) * w_27142) * 1.15))), Value((y_27141 + (h4_27143 * (0.7 - ((num(a2_27149) * num(a2_27149)) * 0.5)))))})});
}
// path4 99429
Value f3017(Value c2_27245, Value top3_27259, Value y12_27262) { 
(void)({ const Value t48258 = c2_27245; invoke(t48258, NM(119), SITE(30466), nullptr, uint32_t(0)); });
(void)({ const Value t48259 = c2_27245; ({ const Value t48260[] = {element(element(top3_27259, 0.0), 0.0), y12_27262}; invoke(t48259, NM(326), SITE(30467), t48260, uint32_t(2)); }); });
for (Walk t48261(top3_27259); t48261.next();) { const Value t48262 = listOf(t48261.now()); Value x_27279 = element(t48262, 0.0); Value y_27280 = element(t48262, 1.0);
(void)({ const Value t48263 = c2_27245; ({ const Value t48264[] = {x_27279, y_27280}; invoke(t48263, NM(276), SITE(30468), t48264, uint32_t(2)); }); });
}
(void)({ const Value t48265 = c2_27245; ({ const Value t48266[] = {element(({ const Value t48267 = top3_27259; ({ const Value t48268[] = {Value((-1.0))}; invoke(t48267, NM(81), SITE(30469), t48268, uint32_t(1)); }); }), 0.0), y12_27262}; invoke(t48265, NM(276), SITE(30470), t48266, uint32_t(2)); }); });
(void)({ const Value t48269 = c2_27245; invoke(t48269, NM(277), SITE(30471), nullptr, uint32_t(0)); });
return undefined;
}
// r4 103703
Value f3187(Value n3_28754, Value world_28728, Box* i_28750) { Globals& G = *now_; 
return ({ const Value t51370[] = {get(world_28728, NM(492), SITE(32270)), add(Value(2400.0), n3_28754), i_28750->v}; call(G.hash_268, undefined, t51370, uint32_t(3)); });
}
Value w3187(const Call& c) { (void)c; const Value world_28728 = c.fn->held_()[0]; Box* i_28750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3187(c[0], world_28728, i_28750)); }
// function 105222
Value w3221(const Call& c) { (void)c;     Value q2_29075 = c[0]; 
return ({ const Value t52020 = get(q2_29075, NM(1702), SITE(32647)); truthy(t52020) ? t52020 : Value(0.0); });
}
// function 111347
Value w3312(const Call& c) { (void)c;   const double a2_29918 = num(c.fn->held_()[0]); const double w_29919 = num(c.fn->held_()[1]);  Value __29929 = c[0]; Value e_29930 = c[1]; 
return listed({listed({Value(a2_29918), Value((1.2 + (num(e_29930) * 0.6)))}), listed({Value((a2_29918 + w_29919)), Value((1.2 + (num(e_29930) * 0.6)))})});
}
// function 112088
Value w3347(const Call& c) { (void)c;     Value v_30306 = c[0]; 
return Value(((num(v_30306) * 0.6) + 70.0));
}
// p 112111
Value f3351(double x_30320, double y_30321, Value a2_30314, double k_30317) { 
return listed({add(a2_30314, Value((x_30320 * k_30317))), Value((y_30321 * k_30317))});
}
// function 114973
Value w3369(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30476 = c.fn->held_()[0]; const Value X_30474 = c.fn->held_()[1]; const Value back6_30479 = c.fn->held_()[2];  Value g_30497 = c[0]; 
double q2_30498 = (num(t_30476) - num(get(g_30497, NM(174), SITE(34313))));
return Value(((({ double t55168 = (num(get(g_30497, NM(8), SITE(34314))) * q2_30498); (t55168 - (((G.G9_3577 / 2.0) * q2_30498) * q2_30498)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55169 = get(g_30497, NM(477), SITE(34315)); add(t55169, Value((num(get(g_30497, NM(7), SITE(34316))) * q2_30498))); })) - num(X_30474)))), back6_30479, 0)));
}
// function 117383
Value w3491(const Call& c) { (void)c;   const Value Q6_31255 = c.fn->held_()[0];  Value q2_31270 = c[0]; 
return add(({ const Value t56929 = Q6_31255; ({ const Value t56930[] = {q2_31270}; invoke(t56929, NM(640), SITE(35532), t56930, uint32_t(1)); }); }), Value(0.3));
}
// inside8 117664
Value f3523(Value K2_31457, Value Q6_31458) { Globals& G = *now_; 
const Value t57503 = Q6_31458; needObject(t57503); Value h4_31459 = get(t57503, NM(140), SITE(35826)); const Value t57504 = K2_31457; needObject(t57504); Value L5_31460 = get(t57504, NM(207), SITE(35827)); Value css12_31461 = get(t57504, NM(555), SITE(35828)); Value mixc18_31462 = get(t57504, NM(556), SITE(35829)); Value box11_31463 = get(t57504, NM(476), SITE(35830)); Value right2_31464 = get(t57504, NM(595), SITE(35831)); Value bot_31465 = get(t57504, NM(591), SITE(35832)); Value yh_31466 = get(t57504, NM(856), SITE(35833)); Value c2_31467 = get(t57504, NM(186), SITE(35834)); Value time_31468 = get(t57504, NM(502), SITE(35835)); Value day17_31469 = ({ const Value t57505[] = {get(K2_31457, NM(488), SITE(35836))}; call(G.lampDay_3682, undefined, t57505, uint32_t(1)); }); Value D11_31470 = get(h4_31459, NM(64), SITE(35837)); Value warm16_31473 = ({ Value t57506 = made(SHAPE(565), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t57506, get(h4_31459, NM(83), SITE(35838))); }); Value fog_31474 = ({ const Value t57507[] = {({ const Value t57508[] = {warm16_31473, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc18_31462, undefined, t57508, uint32_t(3)); }), warm16_31473, day17_31469}; call(mixc18_31462, undefined, t57507, uint32_t(3)); });
Value back6_31477 = ({ const Value t57509[] = {f3524(0.9, mixc18_31462, day17_31469), fog_31474, Value(0.5)}; call(mixc18_31462, undefined, t57509, uint32_t(3)); });
(void)({ const Value t57511 = ({ const Value t57510[] = {back6_31477}; call(css12_31461, undefined, t57510, uint32_t(1)); }); set(c2_31467, NM(27), t57511, SITE(35839)); t57511; });
(void)({ const Value t57512 = c2_31467; ({ const Value t57513[] = {get(box11_31463, NM(7), SITE(35840)), get(box11_31463, NM(8), SITE(35841)), Value((num(right2_31464) - num(get(box11_31463, NM(7), SITE(35842))))), Value((num(bot_31465) - num(get(box11_31463, NM(8), SITE(35843)))))}; invoke(t57512, NM(46), SITE(35844), t57513, uint32_t(4)); }); });
(void)({ yh_31466; undefined; });
{
Value z_31485 = D11_31470; double T6_31486 = 150.0; const Value t57515 = listOf(({ const Value t57514[] = {K2_31457, z_31485, Value(T6_31486)}; call(G.span3_3681, undefined, t57514, uint32_t(3)); })); Value x02_31487 = element(t57515, 0.0); Value x12_31488 = element(t57515, 1.0); double hi_31489 = Jmin(num(({ const Value t57516[] = {K2_31457, z_31485}; call(G.up2_3694, undefined, t57516, uint32_t(2)); })), 240.0);
{ double i_31490 = std::floor((num(x02_31487) / T6_31486));
for (; ({ double t57518 = i_31490; (t57518 <= std::ceil((num(x12_31488) / T6_31486))); }); (i_31490 = (i_31490 + 1.0))) {
{
double v_31491 = std::floor((num(({ const Value t57519[] = {get(h4_31459, NM(492), SITE(35845)), Value(7500.0), Value(i_31490)}; call(G.hash_268, undefined, t57519, uint32_t(3)); })) * 4.0)); double X_31492 = ((i_31490 + 0.5) * T6_31486);
(void)({ const Value t57520[] = {K2_31457, glue({TX(2333), get(h4_31459, NM(83), SITE(35846)), TX(254), get(h4_31459, NM(492), SITE(35847)), TX(254), Value(v_31491), TX(254), Value(hi_31489)}), Value((T6_31486 + 1.0)), Value((-4.0)), Value(hi_31489), ({ const Value t57521 = K2_31457; ({ const Value t57522[] = {Value(X_31492), z_31485}; invoke(t57521, NM(592), SITE(35848), t57522, uint32_t(2)); }); }), ({ const Value t57523 = K2_31457; ({ const Value t57524[] = {({ const Value t57525 = Q6_31458; ({ const Value t57526[] = {Value(X_31492)}; invoke(t57525, NM(640), SITE(35849), t57526, uint32_t(1)); }); }), z_31485}; invoke(t57523, NM(593), SITE(35850), t57524, uint32_t(2)); }); }), Value(({ Value t57527 = get(K2_31457, NM(116), SITE(35851)); (num(t57527) / num(add(z_31485, get(K2_31457, NM(587), SITE(35852))))); })), Value(function(w3528, "", 1, {Value(T6_31486), h4_31459, Value(v_31491)}, 2))}; call(G.lay2_7772, undefined, t57520, uint32_t(9)); });
}
} }
}
(void)({ Value t57530 = ({ const Value t57528[] = {f3524(0.8, mixc18_31462, day17_31469), fog_31474, Value(0.4)}; call(mixc18_31462, undefined, t57528, uint32_t(3)); }); f3429(K2_31457, Q6_31458, D11_31470, t57530, ({ const Value t57529[] = {f3525(0.8, mixc18_31462, day17_31469), fog_31474, Value(0.3)}; call(mixc18_31462, undefined, t57529, uint32_t(3)); })); });

if (equal(get(h4_31459, NM(83), SITE(35853)), TX(601))) {
{
{ double i_31496 = 0.0;
for (; (i_31496 < 3.0); (i_31496 = (i_31496 + 1.0))) {
(void)({ Value t57538 = ({ Value t57536 = get(h4_31459, NM(60), SITE(35854)); add(t57536, Value(({ double t57535 = ({ Value t57532 = get(h4_31459, NM(129), SITE(35855)); (num(t57532) - num(get(h4_31459, NM(60), SITE(35856)))); }); (t57535 * ({ double t57534 = (0.2 + (0.3 * i_31496)); (t57534 + (0.08 * num(({ const Value t57533[] = {get(h4_31459, NM(492), SITE(35857)), Value(i_31496)}; call(G.hash_268, undefined, t57533, uint32_t(2)); })))); })); }))); }); double t57539 = (num(D11_31470) - 6.0); f3437(K2_31457, Q6_31458, t57538, t57539, 22.0, 120.0, ({ Value t57537 = get(h4_31459, NM(492), SITE(35858)); add(t57537, Value(i_31496)); })); });
} }
(void)({ const Value t57540[] = {K2_31457, fog_31474, Value(0.2)}; call(G.haze_3695, undefined, t57540, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(690.0), f3527(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3425(K2_31457, Q6_31458, 690.0, made(SHAPE(566), {Value(330.0), Value(0.5)}));
(void)f3417(K2_31457, Q6_31458, Value(680.0), made(SHAPE(567), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3422(K2_31457, Q6_31458, 624.0, made(SHAPE(568), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3529(620.0, 0.7, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)f3432(K2_31457, Q6_31458, 600.0, 190.0, day17_31469, MISSING);
(void)({ const Value t57541[] = {K2_31457, fog_31474, Value(0.16)}; call(G.haze_3695, undefined, t57541, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(500.0), f3527(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3433(K2_31457, Q6_31458, Value(505.0), MISSING);
(void)f3417(K2_31457, Q6_31458, Value(480.0), made(SHAPE(567), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3422(K2_31457, Q6_31458, 424.0, made(SHAPE(568), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3434(K2_31457, Q6_31458, 430.0, 44.0, undefined);
(void)f3529(420.0, 0.5, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)f3432(K2_31457, Q6_31458, 400.0, 170.0, day17_31469, MISSING);
(void)({ const Value t57542[] = {K2_31457, fog_31474, Value(0.13)}; call(G.haze_3695, undefined, t57542, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(350.0), f3527(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3425(K2_31457, Q6_31458, 345.0, made(SHAPE(566), {Value(260.0), Value(0.42)}));
(void)f3417(K2_31457, Q6_31458, Value(330.0), made(SHAPE(567), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3422(K2_31457, Q6_31458, 294.0, made(SHAPE(568), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3529(290.0, 0.35, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)f3432(K2_31457, Q6_31458, 270.0, 150.0, day17_31469, MISSING);
(void)({ const Value t57543[] = {K2_31457, fog_31474, Value(0.1)}; call(G.haze_3695, undefined, t57543, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(235.0), f3527(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3433(K2_31457, Q6_31458, Value(240.0), 0.7);
(void)f3417(K2_31457, Q6_31458, Value(220.0), made(SHAPE(567), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3422(K2_31457, Q6_31458, 173.0, made(SHAPE(569), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3529(170.0, 0.22, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)({ const Value t57544[] = {K2_31457, fog_31474, Value(0.06)}; call(G.haze_3695, undefined, t57544, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(160.0), f3527(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3532(K2_31457, Q6_31458, 150.0, 0.7);
(void)f3417(K2_31457, Q6_31458, Value(140.0), made(SHAPE(570), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3434(K2_31457, Q6_31458, 112.0, 15.0, made(SHAPE(3), {Value(1.0)}));
(void)f3426(K2_31457, Q6_31458, Value(105.0), f3527(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3433(K2_31457, Q6_31458, Value(104.0), 0.75);
(void)f3417(K2_31457, Q6_31458, Value(92.0), made(SHAPE(571), {TX(117), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3532(K2_31457, Q6_31458, 78.0, 0.6);
}
} else {
if (equal(get(h4_31459, NM(83), SITE(35859)), TX(627))) {
{
{ double i_31497 = 0.0;
for (; (i_31497 < 5.0); (i_31497 = (i_31497 + 1.0))) {
(void)({ Value t57554 = ({ Value t57550 = get(h4_31459, NM(60), SITE(35860)); add(t57550, Value(({ double t57549 = ({ Value t57546 = get(h4_31459, NM(129), SITE(35861)); (num(t57546) - num(get(h4_31459, NM(60), SITE(35862)))); }); (t57549 * ({ double t57548 = (0.1 + (0.2 * i_31497)); (t57548 + (0.08 * num(({ const Value t57547[] = {get(h4_31459, NM(492), SITE(35863)), Value(i_31497)}; call(G.hash_268, undefined, t57547, uint32_t(2)); })))); })); }))); }); double t57555 = (num(D11_31470) - 6.0); double t57556 = (10.0 + (16.0 * num(({ const Value t57551[] = {get(h4_31459, NM(492), SITE(35864)), Value(i_31497), Value(2.0)}; call(G.hash_268, undefined, t57551, uint32_t(3)); })))); double t57557 = (60.0 + (40.0 * num(({ const Value t57552[] = {get(h4_31459, NM(492), SITE(35865)), Value(i_31497), Value(3.0)}; call(G.hash_268, undefined, t57552, uint32_t(3)); })))); f3437(K2_31457, Q6_31458, t57554, t57555, t57556, t57557, ({ Value t57553 = get(h4_31459, NM(492), SITE(35866)); add(t57553, Value(i_31497)); })); });
} }
(void)({ const Value t57558[] = {K2_31457, fog_31474, Value(0.2)}; call(G.haze_3695, undefined, t57558, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(600.0), f3527(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3417(K2_31457, Q6_31458, Value(585.0), made(SHAPE(567), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3422(K2_31457, Q6_31458, 544.0, made(SHAPE(568), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3529(540.0, 0.65, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)f3432(K2_31457, Q6_31458, 520.0, 200.0, day17_31469, MISSING);
(void)({ const Value t57559[] = {K2_31457, fog_31474, Value(0.12)}; call(G.haze_3695, undefined, t57559, uint32_t(3)); });
(void)f3532(K2_31457, Q6_31458, 500.0, 0.6);
(void)f3535(K2_31457, Q6_31458, day17_31469, fog_31474);
for (Walk t57560(listed({Value(330.0), Value(205.0)})); t57560.next();) { Value z_31498 = t57560.now();
{
(void)f3537(K2_31457, Q6_31458, z_31498, fog_31474);
(void)({ double t57561 = (num(z_31498) - 30.0); f3529(t57561, (num(z_31498) / 700.0), K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469); });
(void)f3432(K2_31457, Q6_31458, (num(z_31498) - 40.0), 170.0, day17_31469, MISSING);
}
}
(void)f3541(K2_31457, Q6_31458, 255.0);
(void)f3543(K2_31457, Q6_31458);
(void)f3547(K2_31457, Q6_31458);
(void)f3426(K2_31457, Q6_31458, Value(62.0), f3526(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc18_31462, L5_31460), MISSING);
}
} else {
if (equal(get(h4_31459, NM(83), SITE(35867)), TX(2295))) {
{
(void)({ const Value t57562[] = {K2_31457, fog_31474, Value(0.16)}; call(G.haze_3695, undefined, t57562, uint32_t(3)); });

(void)f3426(K2_31457, Q6_31458, Value(330.0), f3527(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3530(325.0, 46.0, K2_31457, Q6_31458);
(void)f3531(300.0, 60.0, 26.0, 58.0, 0.8, K2_31457, Q6_31458);
(void)f3422(K2_31457, Q6_31458, 263.0, made(SHAPE(572), {TX(2334), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3529(260.0, 0.6, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)({ const Value t57563[] = {K2_31457, fog_31474, Value(0.12)}; call(G.haze_3695, undefined, t57563, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(215.0), f3527(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3531(205.0, 52.0, 18.0, 46.0, 0.7, K2_31457, Q6_31458);
(void)f3434(K2_31457, Q6_31458, 180.0, 9.0, made(SHAPE(3), {Value(1.0)}));
(void)f3529(160.0, 0.4, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)({ const Value t57564[] = {K2_31457, fog_31474, Value(0.07)}; call(G.haze_3695, undefined, t57564, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(142.0), f3527(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3530(140.0, 11.0, K2_31457, Q6_31458);
(void)f3548(K2_31457, Q6_31458, 120.0);
(void)f3531(108.0, 44.0, 8.0, 26.0, 0.6, K2_31457, Q6_31458);
(void)f3417(K2_31457, Q6_31458, Value(100.0), made(SHAPE(571), {TX(117), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3426(K2_31457, Q6_31458, Value(84.0), f3526(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc18_31462, L5_31460), MISSING);
(void)f3531(72.0, 38.0, 3.0, 12.0, 0.6, K2_31457, Q6_31458);
(void)f3529(66.0, 0.15, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
}
} else {
{
(void)({ const Value t57565[] = {K2_31457, fog_31474, Value(0.2)}; call(G.haze_3695, undefined, t57565, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(420.0), f3527(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3417(K2_31457, Q6_31458, Value(410.0), made(SHAPE(570), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3529(360.0, 0.6, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)f3432(K2_31457, Q6_31458, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_31469)))), 0.3);
(void)({ const Value t57566[] = {K2_31457, fog_31474, Value(0.14)}; call(G.haze_3695, undefined, t57566, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(290.0), f3527(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3417(K2_31457, Q6_31458, Value(280.0), made(SHAPE(570), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3549(K2_31457, Q6_31458, 240.0, 46.0);
(void)f3529(210.0, 0.35, K2_31457, Q6_31458, mixc18_31462, fog_31474, day17_31469);
(void)({ const Value t57567[] = {K2_31457, fog_31474, Value(0.08)}; call(G.haze_3695, undefined, t57567, uint32_t(3)); });
(void)f3426(K2_31457, Q6_31458, Value(190.0), f3527(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc18_31462, fog_31474, L5_31460), MISSING);
(void)f3417(K2_31457, Q6_31458, Value(180.0), made(SHAPE(570), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3552(K2_31457, Q6_31458, 140.0);
(void)f3426(K2_31457, Q6_31458, Value(122.0), f3526(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc18_31462, L5_31460), MISSING);
(void)f3433(K2_31457, Q6_31458, Value(126.0), 0.5);
(void)f3417(K2_31457, Q6_31458, Value(104.0), made(SHAPE(570), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3549(K2_31457, Q6_31458, 88.0, 19.0);
{ double k_31508 = std::floor(((num(get(K2_31457, NM(103), SITE(35868))) - 150.0) / 140.0));
for (; ({ double t57569 = (k_31508 * 140.0); less(Value(t57569), add(get(K2_31457, NM(103), SITE(35869)), Value(240.0)), 0); }); (k_31508 = (k_31508 + 1.0))) {
(void)({ double t57572 = ((k_31508 * 140.0) + 40.0); Value t57573 = add(({ const Value t57570 = Q6_31458; ({ const Value t57571[] = {Value(((k_31508 * 140.0) + 40.0))}; invoke(t57570, NM(640), SITE(35870), t57571, uint32_t(1)); }); }), Value(10.0)); f3438(K2_31457, t57572, 104.0, t57573, 1.4, (5.0 + double(i32(k_31508) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K2_31457, NM(1720), SITE(35871)))) {
return undefined;
}
(void)f3455(K2_31457, Q6_31458);
(void)({ Value t57575 = ({ const Value t57574[] = {f3524(0.0, mixc18_31462, day17_31469), G.BLACK17_3679, Value(0.12)}; call(mixc18_31462, undefined, t57574, uint32_t(3)); }); f3429(K2_31457, Q6_31458, Value(41.0), t57575, f3525(0.0, mixc18_31462, day17_31469)); });
return undefined;
}
// y 118016
Value f3553(Value X_31701, Value K2_31687, Value Q6_31688, double z_31689) { 
return ({ const Value t58142 = K2_31687; ({ const Value t58143[] = {add(({ const Value t58144 = Q6_31688; ({ const Value t58145[] = {X_31701}; invoke(t58144, NM(640), SITE(36203), t58145, uint32_t(1)); }); }), Value(0.4)), Value(z_31689)}; invoke(t58142, NM(593), SITE(36204), t58143, uint32_t(2)); }); });
}
// one11 118341
double f3587(double e_31944, double n3_31945, Value Q6_31932) { Globals& G = *now_; 
return double(i32((num(({ const Value t58666[] = {get(Q6_31932, NM(492), SITE(36579)), Value(7801.0), Value(e_31944)}; call(G.hash_268, undefined, t58666, uint32_t(3)); })) * n3_31945)) | i32(0.0));
}
// rockRoof 119244
Value f3646(Value K2_32400, Value q2_32401, double a2_32402, double b_32403) { Globals& G = *now_; 
const Value t59501 = K2_32400; needObject(t59501); Value c2_32404 = get(t59501, NM(186), SITE(37107)); Value f3_32405 = get(t59501, NM(116), SITE(37108)); Value dz_32406 = get(t59501, NM(587), SITE(37109)); Value PX_32407 = get(t59501, NM(592), SITE(37110)); Value PY_32408 = get(t59501, NM(593), SITE(37111)); double m3_32409 = (num(f3_32405) / num(add(G.Z0_3747, dz_32406)));
(void)({ const Value t59502 = c2_32404; invoke(t59502, NM(119), SITE(37112), nullptr, uint32_t(0)); });
(void)({ const Value t59503 = c2_32404; ({ const Value t59504[] = {({ const Value t59505[] = {Value(a2_32402), G.Z0_3747}; call(PX_32407, undefined, t59505, uint32_t(2)); }), ({ const Value t59506[] = {({ Value t59507 = f3647(a2_32402, K2_32400); add(t59507, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32408, undefined, t59506, uint32_t(2)); })}; invoke(t59503, NM(326), SITE(37113), t59504, uint32_t(2)); }); });
(void)({ const Value t59508 = c2_32404; ({ const Value t59509[] = {({ const Value t59510[] = {Value(b_32403), G.Z0_3747}; call(PX_32407, undefined, t59510, uint32_t(2)); }), ({ const Value t59511[] = {({ Value t59512 = f3647(b_32403, K2_32400); add(t59512, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32408, undefined, t59511, uint32_t(2)); })}; invoke(t59508, NM(276), SITE(37114), t59509, uint32_t(2)); }); });
(void)({ const Value t59513 = c2_32404; ({ const Value t59514[] = {({ const Value t59515[] = {Value(b_32403), G.Z0_3747}; call(PX_32407, undefined, t59515, uint32_t(2)); }), ({ const Value t59516[] = {add(({ Value t59517 = f3647(b_32403, K2_32400); add(t59517, Value(G.H4_3749)); }), Value(1.0)), G.Z0_3747}; call(PY_32408, undefined, t59516, uint32_t(2)); })}; invoke(t59513, NM(276), SITE(37115), t59514, uint32_t(2)); }); });
(void)({ const Value t59518 = c2_32404; ({ const Value t59519[] = {({ const Value t59520[] = {Value(a2_32402), G.Z0_3747}; call(PX_32407, undefined, t59520, uint32_t(2)); }), ({ const Value t59521[] = {add(({ Value t59522 = f3647(a2_32402, K2_32400); add(t59522, Value(G.H4_3749)); }), Value(1.0)), G.Z0_3747}; call(PY_32408, undefined, t59521, uint32_t(2)); })}; invoke(t59518, NM(276), SITE(37116), t59519, uint32_t(2)); }); });
(void)({ const Value t59523 = c2_32404; invoke(t59523, NM(277), SITE(37117), nullptr, uint32_t(0)); });
(void)({ const Value t59525 = ({ const Value t59524[] = {K2_32400, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3757, undefined, t59524, uint32_t(3)); }); set(c2_32404, NM(27), t59525, SITE(37118)); t59525; });
(void)({ const Value t59526 = c2_32404; invoke(t59526, NM(204), SITE(37119), nullptr, uint32_t(0)); });
(void)({ const Value t59529 = ({ const Value t59527 = K2_32400; ({ const Value t59528[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59527, NM(555), SITE(37120), t59528, uint32_t(2)); }); }); set(c2_32404, NM(289), t59529, SITE(37121)); t59529; });
(void)({ const double t59530 = 1.0; set(c2_32404, NM(290), Value(t59530), SITE(37122)); t59530; });
(void)({ const Value t59531 = c2_32404; invoke(t59531, NM(291), SITE(37123), nullptr, uint32_t(0)); });
(void)({ const Value t59532 = c2_32404; invoke(t59532, NM(119), SITE(37124), nullptr, uint32_t(0)); });
{ double X_32412 = (std::ceil((a2_32402 / 3.0)) * 3.0);
for (; (X_32412 < b_32403); (void)(X_32412 = (X_32412 + 3.0))) {
{
(void)({ const Value t59534 = c2_32404; ({ const Value t59535[] = {({ const Value t59536[] = {Value(X_32412), G.Z0_3747}; call(PX_32407, undefined, t59536, uint32_t(2)); }), ({ const Value t59537[] = {add(({ Value t59538 = f3647(X_32412, K2_32400); add(t59538, Value(G.H4_3749)); }), Value(0.5)), G.Z0_3747}; call(PY_32408, undefined, t59537, uint32_t(2)); })}; invoke(t59534, NM(326), SITE(37125), t59535, uint32_t(2)); }); });
(void)({ const Value t59539 = c2_32404; ({ const Value t59540[] = {({ const Value t59541[] = {Value((X_32412 + 0.6)), G.Z0_3747}; call(PX_32407, undefined, t59541, uint32_t(2)); }), ({ const Value t59542[] = {add(({ Value t59543 = f3647(X_32412, K2_32400); add(t59543, Value(G.H4_3749)); }), Value(2.4)), G.Z0_3747}; call(PY_32408, undefined, t59542, uint32_t(2)); })}; invoke(t59539, NM(276), SITE(37126), t59540, uint32_t(2)); }); });
}
} }
(void)({ const Value t59546 = ({ const Value t59544 = K2_32400; ({ const Value t59545[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59544, NM(555), SITE(37127), t59545, uint32_t(2)); }); }); set(c2_32404, NM(289), t59546, SITE(37128)); t59546; });
(void)({ const double t59547 = Jmax(1.0, (0.07 * m3_32409)); set(c2_32404, NM(290), Value(t59547), SITE(37129)); t59547; });
(void)({ const Value t59548 = c2_32404; invoke(t59548, NM(291), SITE(37130), nullptr, uint32_t(0)); });
return undefined;
}
// function 119549
Value w3675(const Call& c) { (void)c;     Value v_32612 = c[0]; 
return Value((num(v_32612) * 0.8));
}
// at19 120534
Value f3697(double X_32784, Value dx_32757, Value i0_32754, Value N8_32755) { Globals& G = *now_; 
return ({ const Value t60559[] = {Value(((X_32784 / num(dx_32757)) - num(i0_32754))), Value(0.0), Value((num(N8_32755) - 1.0))}; call(G.clamp4_264, undefined, t60559, uint32_t(3)); });
}
// r4 120581
Value f3702(double q2_32832, Value sd_32779, Value n3_32752, Box* e_32820, Box* i_32819) { Globals& G = *now_; 
return ({ const Value t60569[] = {sd_32779, add(({ double t60570 = (3020.0 + (num(n3_32752) * 4.0)); add(Value(t60570), e_32820->v); }), Value((q2_32832 * 50.0))), i_32819->v}; call(G.hash_268, undefined, t60569, uint32_t(3)); });
}
// function 121399
Value w3744(const Call& c) { (void)c;   const double h4_33101 = num(c.fn->held_()[0]);  Value __33102 = c[0]; Value e_33103 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33103) * 0.12))), Value(((h4_33101 * num(add(e_33103, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33103) * 0.12))), Value(((h4_33101 * num(add(e_33103, Value(1.0)))) / 9.0))})});
}
// function 122480
Value w3776(const Call& c) { (void)c;   const Value B14_33361 = c.fn->held_()[0]; const Value z_33331 = c.fn->held_()[1];  Value q2_33383 = c[0]; 
return listed({get(q2_33383, NM(103), SITE(38427)), Value(({ double t61726 = ((num(({ const Value t61725 = ({ Value t61723; t61723 = element(({ const Value t61724 = element(B14_33361, get(q2_33383, NM(478), SITE(38428))); if (t61724.none()) goto L61722; get(t61724, NM(111), SITE(38429)); }), 0.0); L61722: t61723; }); truthy(t61725) ? t61725 : Value(30.0); })) / 2.0) + 8.0); (t61726 + (num(z_33331) * 0.06)); }))});
}
// baybridge 122975
Value f3814(Value K2_33706, Value X_33707, double D11_33708) { Globals& G = *now_; if (missing(D11_33708)) D11_33708 = 960.0; 
const Value t62276 = K2_33706; needObject(t62276); Value L5_33709 = get(t62276, NM(207), SITE(38814)); Value mixc18_33710 = get(t62276, NM(556), SITE(38815)); Value css12_33711 = get(t62276, NM(555), SITE(38816)); Value tone3_33712 = get(t62276, NM(372), SITE(38817)); double m3_33713 = ({ Value t62277 = get(K2_33706, NM(116), SITE(38818)); (num(t62277) / num(add(Value(D11_33708), get(K2_33706, NM(587), SITE(38819))))); }); Value x_33714 = ({ const Value t62278 = K2_33706; ({ const Value t62279[] = {X_33707, Value(D11_33708)}; invoke(t62278, NM(592), SITE(38820), t62279, uint32_t(2)); }); }); double W9_33715 = 760.0;
if ((less(x_33714, Value((num(get(get(K2_33706, NM(476), SITE(38821)), NM(7), SITE(38822))) - (W9_33715 * m3_33713))), 0) || less(x_33714, add(get(K2_33706, NM(595), SITE(38823)), Value((W9_33715 * m3_33713))), 1))) {
return undefined;
}
Value n3_33716 = ({ const Value t62280[] = {K2_33706}; call(G.eve3_3904, undefined, t62280, uint32_t(1)); }); double dim15_33717 = (0.3 * (1.0 - num(get(L5_33709, NM(576), SITE(38824))))); Value pale2_33718 = ({ const Value t62281[] = {({ const Value t62282[] = {({ const Value t62283[] = {({ const Value t62284[] = {Value(D11_33708), ({ const Value t62285 = L5_33709; ({ const Value t62286[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62285, NM(193), SITE(38825), t62286, uint32_t(1)); }); })}; call(tone3_33712, undefined, t62284, uint32_t(2)); }), get(L5_33709, NM(104), SITE(38826)), Value(dim15_33717)}; call(mixc18_33710, undefined, t62283, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33716)))}; call(mixc18_33710, undefined, t62282, uint32_t(3)); })}; call(css12_33711, undefined, t62281, uint32_t(1)); }); Value steel_33719 = ({ const Value t62287[] = {({ const Value t62288[] = {({ const Value t62289[] = {({ const Value t62290[] = {Value(D11_33708), ({ const Value t62291 = L5_33709; ({ const Value t62292[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62291, NM(193), SITE(38827), t62292, uint32_t(1)); }); })}; call(tone3_33712, undefined, t62290, uint32_t(2)); }), get(L5_33709, NM(104), SITE(38828)), Value(dim15_33717)}; call(mixc18_33710, undefined, t62289, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33716)))}; call(mixc18_33710, undefined, t62288, uint32_t(3)); })}; call(css12_33711, undefined, t62287, uint32_t(1)); }); Value P15_33720 = ({ const Value t62293[] = {K2_33706, x_33714, ({ const Value t62294 = K2_33706; ({ const Value t62295[] = {Value(0.0), Value(D11_33708)}; invoke(t62294, NM(593), SITE(38829), t62295, uint32_t(2)); }); }), Value(m3_33713), TX(308)}; call(G.pen6_3895, undefined, t62293, uint32_t(5)); }); double T6_33721 = 285.0; Value cab3_33722 = Value(array()); Value han_33723 = Value(array()); Value beads_33724 = Value(array());
{ double a2_33729 = (-399.0);
for (; (a2_33729 <= 399.0); (void)(a2_33729 = (a2_33729 + 14.25))) {
{
(void)({ const Value t62297 = cab3_33722; ({ const Value t62298[] = {listed({Value(a2_33729), f3815(a2_33729, T6_33721)})}; invoke(t62297, NM(2), SITE(38830), t62298, uint32_t(1)); }); });
if ((std::fabs(a2_33729) < 392.0)) {
{
(void)({ const Value t62299 = han_33723; ({ const Value t62300[] = {listed({listed({Value(a2_33729), f3815(a2_33729, T6_33721)}), listed({Value(a2_33729), Value(55.0)})})}; invoke(t62299, NM(2), SITE(38831), t62300, uint32_t(1)); }); });
(void)({ const Value t62301 = beads_33724; ({ const Value t62302[] = {listed({Value(a2_33729), f3815(a2_33729, T6_33721)})}; invoke(t62301, NM(2), SITE(38832), t62302, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62303 = P15_33720; ({ const Value t62304[] = {listed({listed({Value((-W9_33715)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33715), Value(4.0)}), listed({Value(W9_33715), Value(0.0)}), listed({Value((W9_33715 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33715) + 40.0)), Value(0.0)}), listed({Value((-W9_33715)), Value(0.0)})}), steel_33719, Value(false)}; invoke(t62303, NM(562), SITE(38833), t62304, uint32_t(3)); }); });
(void)({ const Value t62305 = P15_33720; ({ const Value t62306[] = {listed({listed({listed({Value((-W9_33715)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33715), Value(8.0)})})}), pale2_33718, Value(Jmax(1.0, (3.0 * m3_33713)))}; invoke(t62305, NM(210), SITE(38834), t62306, uint32_t(3)); }); });
{ double a2_33730 = ((-W9_33715) + 90.0);
for (; (a2_33730 < W9_33715); (void)(a2_33730 = (a2_33730 + 60.0))) {
if ((std::fabs(a2_33730) > 405.0)) {
(void)({ const Value t62308 = P15_33720; ({ const Value t62309[] = {Value((a2_33730 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62310[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33730) - 399.0) / (W9_33715 - 399.0)))}; call(G.mix3_265, undefined, t62310, uint32_t(3)); }), steel_33719, Value(false)}; invoke(t62308, NM(476), SITE(38835), t62309, uint32_t(6)); }); });
}
} }
Value tr_33726 = Value(array());
{ double a2_33731 = (-399.0);
for (; (a2_33731 < 399.0); (void)(a2_33731 = (a2_33731 + 14.25))) {
(void)({ const Value t62312 = tr_33726; ({ const Value t62313[] = {listed({listed({Value(a2_33731), Value(44.0)}), listed({Value((a2_33731 + 7.0)), Value(52.0)}), listed({Value((a2_33731 + 14.25)), Value(44.0)})})}; invoke(t62312, NM(2), SITE(38836), t62313, uint32_t(1)); }); });
} }
(void)({ const Value t62314 = P15_33720; ({ const Value t62315[] = {tr_33726, ({ const Value t62316[] = {({ const Value t62317[] = {get(L5_33709, NM(104), SITE(38837)), get(L5_33709, NM(579), SITE(38838)), Value(0.4)}; call(mixc18_33710, undefined, t62317, uint32_t(3)); }), Value(0.5)}; call(css12_33711, undefined, t62316, uint32_t(2)); }), Value(0.5)}; invoke(t62314, NM(210), SITE(38839), t62315, uint32_t(3)); }); });
(void)({ const Value t62318 = P15_33720; ({ const Value t62319[] = {han_33723, pale2_33718, Value(0.45)}; invoke(t62318, NM(210), SITE(38840), t62319, uint32_t(3)); }); });
(void)({ const Value t62320 = P15_33720; ({ const Value t62321[] = {listed({cab3_33722}), pale2_33718, Value(Jmax(1.0, (2.2 * m3_33713)))}; invoke(t62320, NM(210), SITE(38841), t62321, uint32_t(3)); }); });
for (Walk t62322(listed({Value((-1.0)), Value(1.0)})); t62322.next();) { Value d_33732 = t62322.now();
{
(void)({ const Value t62323 = P15_33720; ({ const Value t62324[] = {listed({listed({Value(((num(d_33732) * T6_33721) - 9.0)), Value(0.0)}), listed({Value(((num(d_33732) * T6_33721) - 5.0)), Value(126.0)}), listed({Value(((num(d_33732) * T6_33721) - 1.6)), Value(126.0)}), listed({Value(((num(d_33732) * T6_33721) - 3.6)), Value(0.0)})}), pale2_33718, Value(false)}; invoke(t62323, NM(562), SITE(38842), t62324, uint32_t(3)); }); });
(void)({ const Value t62325 = P15_33720; ({ const Value t62326[] = {listed({listed({Value(((num(d_33732) * T6_33721) + 9.0)), Value(0.0)}), listed({Value(((num(d_33732) * T6_33721) + 5.0)), Value(126.0)}), listed({Value(((num(d_33732) * T6_33721) + 1.6)), Value(126.0)}), listed({Value(((num(d_33732) * T6_33721) + 3.6)), Value(0.0)})}), pale2_33718, Value(false)}; invoke(t62325, NM(562), SITE(38843), t62326, uint32_t(3)); }); });
for (Walk t62327(listed({Value(62.0), Value(96.0), Value(118.0)})); t62327.next();) { Value h4_33733 = t62327.now();
(void)({ const Value t62328 = P15_33720; ({ const Value t62329[] = {Value(((num(d_33732) * T6_33721) - 6.0)), h4_33733, Value(12.0), Value(4.0), pale2_33718, Value(false)}; invoke(t62328, NM(476), SITE(38844), t62329, uint32_t(6)); }); });
}
(void)({ const Value t62330 = P15_33720; ({ const Value t62331[] = {Value(((num(d_33732) * T6_33721) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33719, Value(false)}; invoke(t62330, NM(476), SITE(38845), t62331, uint32_t(6)); }); });
}
}
if (less(n3_33716, Value(0.03), 1)) {
{
Value d_33734 = ({ const Value t62332[] = {K2_33706}; call(G.dayOf2_3892, undefined, t62332, uint32_t(1)); }); Value q2_33735 = ((less(d_33734, Value(80.0), 1) && less(d_33734, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33736 = ({ Value t62334 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62334, Jmod(std::floor((num(({ const Value t62333[] = {K2_33706}; call(G.hourOf_3893, undefined, t62333, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62335[] = {K2_33706, P15_33720, ({ const Value t62336 = beads_33724; ({ const Value t62337[] = {Value(function(w3816, "", 2, {}, 2))}; invoke(t62336, NM(70), SITE(38846), t62337, uint32_t(1)); }); }), ((less(d_33734, Value(334.0), 1) || less(d_33734, Value(6.0), 0)) ? q22_33736 : q2_33735), n3_33716, Value(1.1)}; call(G.lampRow_3234, undefined, t62335, uint32_t(6)); });
const Value t62338 = K2_33706; needObject(t62338); Value c2_33737 = get(t62338, NM(186), SITE(38847));
(void)({ const Value t62340 = ({ const Value t62339[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33716)))}; call(css12_33711, undefined, t62339, uint32_t(2)); }); set(c2_33737, NM(27), t62340, SITE(38848)); t62340; });
{ double e_33740 = 0.0;
for (; (e_33740 < 26.0); (e_33740 = (e_33740 + 1.0))) {
{
double u_33741 = (Jmod((Jmod(({ double t62345 = ({ double t62343 = ({ Value t62342 = get(K2_33706, NM(502), SITE(38849)); (num(t62342) * (truthy(double(i32(e_33740) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62343 + (e_33740 * 61.0)); }); (t62345 + (9.0 * num(({ const Value t62344[] = {Value(4.0), Value(e_33740)}; call(G.hash_268, undefined, t62344, uint32_t(2)); })))); }), (2.0 * W9_33715)) + (2.0 * W9_33715)), (2.0 * W9_33715)) - W9_33715);
(void)({ const Value t62349 = ({ const Value t62346[] = {(truthy(double(i32(e_33740) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62348 = (0.85 * num(n3_33716)); (t62348 * num(({ const Value t62347[] = {Value(((W9_33715 - std::fabs(u_33741)) / 80.0))}; call(G.clamp4_264, undefined, t62347, uint32_t(1)); }))); }))}; call(css12_33711, undefined, t62346, uint32_t(2)); }); set(c2_33737, NM(27), t62349, SITE(38850)); t62349; });
(void)({ const Value t62350 = c2_33737; ({ const Value t62351[] = {({ const Value t62352 = P15_33720; ({ const Value t62353[] = {Value(u_33741)}; invoke(t62352, NM(477), SITE(38851), t62353, uint32_t(1)); }); }), Value((num(({ const Value t62354 = P15_33720; ({ const Value t62355[] = {({ const Value t62356[] = {Value(54.0), Value(10.0), ({ const Value t62357[] = {Value(std::fabs(u_33741)), Value(399.0), Value(W9_33715)}; call(G.ease_267, undefined, t62357, uint32_t(3)); })}; call(G.mix3_265, undefined, t62356, uint32_t(3)); })}; invoke(t62354, NM(560), SITE(38852), t62355, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62350, NM(46), SITE(38853), t62351, uint32_t(4)); }); });
}
} }
for (Walk t62358(listed({Value((-1.0)), Value(1.0)})); t62358.next();) { Value e_33742 = t62358.now();
{
(void)({ const Value t62359[] = {K2_33706, ({ const Value t62360 = P15_33720; ({ const Value t62361[] = {Value((num(e_33742) * T6_33721))}; invoke(t62360, NM(477), SITE(38854), t62361, uint32_t(1)); }); }), ({ const Value t62362 = P15_33720; ({ const Value t62363[] = {Value(90.0)}; invoke(t62362, NM(560), SITE(38855), t62363, uint32_t(1)); }); }), Value((60.0 * m3_33713)), G.WHITE25_3884, Value((0.3 * num(n3_33716)))}; call(G.glow3_3175, undefined, t62359, uint32_t(6)); });
(void)({ const Value t62364[] = {K2_33706, ({ const Value t62365 = P15_33720; ({ const Value t62366[] = {Value((num(e_33742) * T6_33721))}; invoke(t62365, NM(477), SITE(38856), t62366, uint32_t(1)); }); }), ({ const Value t62367 = K2_33706; ({ const Value t62368[] = {Value(0.0), Value(D11_33708)}; invoke(t62367, NM(593), SITE(38857), t62368, uint32_t(2)); }); }), Value((12.0 * m3_33713)), Value(26.0), G.WHITE25_3884, Value((0.3 * num(n3_33716)))}; call(G.mirror8_3979, undefined, t62364, uint32_t(7)); });
}
}
}
}
return undefined;
}
// robed2 126033
Value f4010(Value K2_35166, Value X_35167, Value z_35168, Value seed2_35169, Value o_35170) { Globals& G = *now_; if (missing(o_35170)) o_35170 = Value(object()); 
Value l_35171 = (truthy(get(o_35170, NM(1056), SITE(40719))) ? G.COTTON2_4054 : G.SILK2_4053); Value q2_35172 = ({ const Value t66314 = get(o_35170, NM(178), SITE(40720)); truthy(t66314) ? t66314 : element(l_35171, ({ const Value t66312[] = {Value(({ double t66313 = (num(seed2_35169) * 5.0); (t66313 + double(i32(num(seed2_35169)) >> (u32(2.0) & 31))); })), lengthOf(l_35171, SITE(40721))}; call(G.mod2_3958, undefined, t66312, uint32_t(2)); })); }); Value b_35173 = ({ const Value t66319 = get(o_35170, NM(138), SITE(40722)); truthy(t66319) ? t66319 : (truthy(get(o_35170, NM(1056), SITE(40723))) ? ({ Value t66316 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66316, ({ const Value t66315[] = {seed2_35169, Value(3.0)}; call(G.mod2_3958, undefined, t66315, uint32_t(2)); })); }) : ({ Value t66318 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66318, ({ const Value t66317[] = {seed2_35169, Value(4.0)}; call(G.mod2_3958, undefined, t66317, uint32_t(2)); })); })); }); const Value t66320 = o_35170; needObject(t66320); Value t66321 = get(t66320, NM(370), SITE(40724)); if (t66321.undef()) t66321 = Value(1.0); Value dir_35174 = t66321; Value walk6_35175 = get(t66320, NM(496), SITE(40725)); Value pose4_35176 = get(t66320, NM(361), SITE(40726)); Value t66322 = get(t66320, NM(152), SITE(40727)); if (t66322.undef()) t66322 = Value(1.0); Value k_35177 = t66322; Value has10_35178 = get(t66320, NM(84), SITE(40728)); Value x_35179 = ({ const Value t66323 = K2_35166; ({ const Value t66324[] = {X_35167, z_35168}; invoke(t66323, NM(592), SITE(40729), t66324, uint32_t(2)); }); });
if ((less(x_35179, Value((num(get(get(K2_35166, NM(476), SITE(40730)), NM(7), SITE(40731))) - 30.0)), 0) || less(x_35179, add(get(K2_35166, NM(595), SITE(40732)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66325 = K2_35166; ({ const Value t66326[] = {X_35167, z_35168, ({ Obj* t66327 = object(9); copyInto(t66327, ({ const Value t66328 = K2_35166; ({ const Value t66329[] = {seed2_35169}; invoke(t66328, NM(631), SITE(40733), t66329, uint32_t(1)); }); })); t66327->put(NM(460), ({ const Value t66330[] = {q2_35172}; call(G.hex7_4052, undefined, t66330, uint32_t(1)); })); t66327->put(NM(258), ({ const Value t66331[] = {({ const Value t66332 = q2_35172; ({ const Value t66333[] = {Value(function(w4011, "", 1, {}, 2))}; invoke(t66332, NM(16), SITE(40734), t66333, uint32_t(1)); }); })}; call(G.hex7_4052, undefined, t66331, uint32_t(1)); })); t66327->put(NM(370), dir_35174); t66327->put(NM(496), walk6_35175); t66327->put(NM(361), pose4_35176); t66327->put(NM(152), k_35177); t66327->put(NM(84), has10_35178); copyInto(t66327, ({ const Value t66334 = get(o_35170, NM(147), SITE(40735)); truthy(t66334) ? t66334 : Value(object()); })); Value{t66327}; })}; invoke(t66325, NM(505), SITE(40736), t66326, uint32_t(3)); }); });
double m3_35180 = (({ Value t66335 = get(K2_35166, NM(116), SITE(40737)); (num(t66335) / num(add(z_35168, get(K2_35166, NM(587), SITE(40738))))); }) * num(k_35177)); double y_35181 = ({ Value t66344 = ({ Value t66342 = ({ const Value t66336 = K2_35166; ({ const Value t66337[] = {(less(z_35168, Value(52.0), 0) ? ({ const Value t66338 = get(K2_35166, NM(500), SITE(40739)); ({ const Value t66339[] = {X_35167}; invoke(t66338, NM(42), SITE(40740), t66339, uint32_t(1)); }); }) : ({ const Value t66340 = get(K2_35166, NM(104), SITE(40741)); ({ const Value t66341[] = {X_35167, z_35168}; invoke(t66340, NM(81), SITE(40742), t66341, uint32_t(2)); }); })), z_35168}; invoke(t66336, NM(593), SITE(40743), t66337, uint32_t(2)); }); }); add(t66342, Value((less(z_35168, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66344) - (num(({ const Value t66343 = get(o_35170, NM(145), SITE(40744)); truthy(t66343) ? t66343 : Value(0.0); })) * m3_35180)); });
if (((m3_35180 < 6.0) || equal(pose4_35176, TX(1320)))) {
return undefined;
}
Value P15_35182 = ({ const Value t66345[] = {K2_35166, x_35179, Value(y_35181), Value(m3_35180), ({ const Value t66346 = K2_35166; ({ const Value t66347[] = {get(K2_35166, NM(49), SITE(40745)), Value(0.5)}; invoke(t66346, NM(555), SITE(40746), t66347, uint32_t(2)); }); }), dir_35174}; call(G.pen6_3895, undefined, t66345, uint32_t(6)); }); Value f3_35183 = ({ const Value t66348[] = {K2_35166}; call(G.near6_3171, undefined, t66348, uint32_t(1)); }); double st6_35184 = (equal(walk6_35175, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35175)))));
(void)({ const Value t66349 = P15_35182; ({ const Value t66350[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35184)), Value(0.1)}), listed({Value((0.2 + st6_35184)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66351[] = {q2_35172}; call(f3_35183, undefined, t66351, uint32_t(1)); }), Value((m3_35180 > 14.0))}; invoke(t66349, NM(562), SITE(40747), t66350, uint32_t(3)); }); });
(void)({ const Value t66352 = P15_35182; ({ const Value t66353[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35184)), Value(0.12)})})}), ({ const Value t66354[] = {({ const Value t66355[] = {q2_35172, G.BLACK21_3887, Value(0.3)}; call(G.rgb9_3899, undefined, t66355, uint32_t(3)); })}; call(f3_35183, undefined, t66354, uint32_t(1)); }), Value(0.7)}; invoke(t66352, NM(210), SITE(40748), t66353, uint32_t(3)); }); });
(void)({ const Value t66356 = P15_35182; ({ const Value t66357[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66358[] = {b_35173}; call(f3_35183, undefined, t66358, uint32_t(1)); }), Value(false)}; invoke(t66356, NM(476), SITE(40749), t66357, uint32_t(6)); }); });
if ((!equal(get(o_35170, NM(1778), SITE(40750)), Value(1.0)) && (m3_35180 > 7.0))) {
(void)({ const Value t66359 = P15_35182; ({ const Value t66360[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66361[] = {b_35173}; call(f3_35183, undefined, t66361, uint32_t(1)); }), Value(false)}; invoke(t66359, NM(476), SITE(40751), t66360, uint32_t(6)); }); });
}
if (!equal(get(o_35170, NM(1779), SITE(40752)), Value(0.0))) {
(void)({ const Value t66362 = P15_35182; ({ const Value t66363[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66364[] = {({ const Value t66365[] = {q2_35172, G.BLACK21_3887, Value(0.1)}; call(G.rgb9_3899, undefined, t66365, uint32_t(3)); })}; call(f3_35183, undefined, t66364, uint32_t(1)); }), Value(false)}; invoke(t66362, NM(562), SITE(40753), t66363, uint32_t(3)); }); });
}
return undefined;
}
// function 129675
Value w4115(const Call& c) { (void)c;   const Value A3_36050 = c.fn->held_()[0]; const Value N8_35962 = c.fn->held_()[1];  Value l_36051 = c[0]; Value i_36052 = c[1]; 
return ({ const Value t67828 = l_36051; ({ const Value t67829[] = {Value(function(w4116, "", 2, {l_36051, A3_36050, i_36052, N8_35962}, 2))}; invoke(t67828, NM(16), SITE(41632), t67829, uint32_t(1)); }); });
}
// function 129747
Value w4137(const Call& c) { (void)c;     Value e_36135 = c[0]; 
return Value((truthy(get(get(e_36135, NM(1195), SITE(41823)), NM(1733), SITE(41824))) ? 0.75 : 0.25));
}
// function 129765
Value w4142(const Call& c) { Globals& G = *now_; (void)c;     Value e_36142 = c[0]; 
return ({ const Value t68010[] = {get(get(e_36142, NM(1195), SITE(41838)), NM(334), SITE(41839)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t68010, uint32_t(3)); });
}
// W9 129838
Value f4173(Value e_36213, Value o_36211) { 
return listed({({ Value t68090 = ({ const Value t68088 = o_36211; ({ const Value t68089[] = {e_36213}; invoke(t68088, NM(7), SITE(41949), t68089, uint32_t(1)); }); }); add(t68090, Value((0.6 * num(get(e_36213, NM(140), SITE(41950)))))); }), ({ Value t68091 = get(get(e_36213, NM(1195), SITE(41951)), NM(677), SITE(41952)); add(t68091, Value((0.8 * num(get(e_36213, NM(140), SITE(41953)))))); })});
}
Value w4173(const Call& c) { (void)c; const Value o_36211 = c.fn->held_()[0]; return Value(f4173(c[0], o_36211)); }
// function 129863
Value w4184(const Call& c) { (void)c;   const Value o_36221 = c.fn->held_()[0];   
return get(o_36221, NM(724), SITE(42027));
}
// rims 130037
Value f4207(Value sc_36462, Value out10_36463, Value S03_36464, Value S110_36465, Value bri_36466) { Globals& G = *now_; 
Value w_36467 = get(sc_36462, NM(4), SITE(42214)); Value land2_36468 = get(sc_36462, NM(104), SITE(42215)); Value id_36469 = get(get(w_36467, NM(104), SITE(42216)), NM(80), SITE(42217)); bool dry6_36470 = (equal(id_36469, TX(48)) && !truthy(get(sc_36462, NM(606), SITE(42218)))); Value green5_36471 = element(made(SHAPE(665), {TX(24), TX(24)}), id_36469);
if ((!truthy(green5_36471) && !dry6_36470)) {
return undefined;
}
for (Walk t68441(bri_36466); t68441.next();) { Value b_36472 = t68441.now();
{
if (truthy(({ const Value t68444 = ({ const Value t68443 = ({ const Value t68442 = get(b_36472, NM(137), SITE(42219)); truthy(t68442) ? t68442 : Value(less(get(b_36472, NM(718), SITE(42220)), Value((dry6_36470 ? 6.0 : 14.0)), 0)); }); truthy(t68443) ? t68443 : Value(less(S110_36465, Value((num(get(b_36472, NM(103), SITE(42221))) - 130.0)), 0)); }); truthy(t68444) ? t68444 : Value(less(S03_36464, add(get(b_36472, NM(101), SITE(42222)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36473 = (num(({ Value t68445 = get(b_36472, NM(103), SITE(42223)); add(t68445, get(b_36472, NM(101), SITE(42224))); })) / 2.0);
for (Walk t68446(listed({Value((-1.0)), Value(1.0)})); t68446.next();) { Value side8_36474 = t68446.now();
for (Walk t68447(listed({Value((-1.0)), Value(1.0)})); t68447.next();) { Value bank7_36475 = t68447.now();
{
double key7_36476 = double(i32(num(({ Value t68448 = add(Value((num(get(b_36472, NM(103), SITE(42225))) * 4.0)), side8_36474); add(t68448, Value((num(bank7_36475) * 2.0))); }))) | i32(0.0));
{ Box* i_36477 = box(Value(0.0)); double D11_36478 = 6.0;
for (bool t68450 = false;; t68450 = true) { if (t68450) { i_36477 = box(i_36477->v); (i_36477->v = Value((num(i_36477->v) + 1.0)));
(void)(D11_36478 = ({ double t68449 = D11_36478; (t68449 + (1.9 + (D11_36478 * 0.03))); }));
 } if (!(D11_36478 < 190.0)) break;
{
Value q2_36480 = ({ Value t68452 = f4208(0.0, key7_36476, i_36477); add(t68452, Value((0.35 * num(({ const Value t68451[] = {Value(key7_36476), Value(1841.0), Value((D11_36478 / 11.0))}; call(G.noise_269, undefined, t68451, uint32_t(3)); }))))); });
if (less(q2_36480, Value((dry6_36470 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36481 = ({ double t68453 = (less(side8_36474, Value(0.0), 0) ? 36.0 : 49.0); (t68453 + D11_36478); }); Value c2_36482 = add(Value(mid6_36473), ({ const Value t68454 = land2_36468; ({ const Value t68455[] = {b_36472, Value(z_36481), side8_36474}; invoke(t68454, NM(245), SITE(42226), t68455, uint32_t(3)); }); })); double want_36483 = (0.3 + (1.4 * num(f4208(1.0, key7_36476, i_36477))));
Value X0_36484 = add(c2_36482, Value((num(bank7_36475) * (((num(get(b_36472, NM(85), SITE(42227))) * 0.5) + (z_36481 * 0.06)) + 60.0)))); Value X1_36485 = c2_36482;
if ((({ double t68457 = ({ Value t68456 = X0_36484; Jmax(num(t68456), num(X1_36485)); }); (t68457 < (num(S03_36464) - 15.0)); }) || ({ double t68459 = ({ Value t68458 = X0_36484; Jmin(num(t68458), num(X1_36485)); }); less(Value(t68459), add(S110_36465, Value(15.0)), 1); }))) {
continue;
}
{ double e_36494 = 0.0;
for (; (e_36494 < 10.0); (e_36494 = (e_36494 + 1.0))) {
{
double m3_36495 = (num(({ Value t68461 = X0_36484; add(t68461, X1_36485); })) / 2.0);
if (less(({ const Value t68462 = land2_36468; ({ const Value t68463[] = {Value(m3_36495), Value(z_36481), side8_36474}; invoke(t68462, NM(599), SITE(42228), t68463, uint32_t(3)); }); }), Value(want_36483), 0)) {
(void)(X0_36484 = Value(m3_36495));
} else {
(void)(X1_36485 = Value(m3_36495));
}
}
} }
double X_36486 = (num(({ Value t68464 = X0_36484; add(t68464, X1_36485); })) / 2.0);
{ double e_36496 = 0.0;
for (; (e_36496 < 9.0); (e_36496 = (e_36496 + 1.0))) {
{
Value p2_36497 = ({ const Value t68466 = sc_36462; ({ const Value t68467[] = {Value(X_36486), out10_36463}; invoke(t68466, NM(178), SITE(42229), t68467, uint32_t(2)); }); }); Value o2_36498 = ({ Value t68468 = (less(side8_36474, Value(0.0), 0) ? get(p2_36497, NM(1784), SITE(42230)) : get(p2_36497, NM(1785), SITE(42231))); add(t68468, Value(D11_36478)); }); double u_36499 = ({ double t68469 = X_36486; (t68469 + (num(bank7_36475) * 3.0)); });
if ((std::fabs(({ Value t68476 = ({ const Value t68470 = sc_36462; ({ const Value t68471[] = {({ const Value t68472 = sc_36462; ({ const Value t68473[] = {Value(u_36499), out10_36463}; invoke(t68472, NM(178), SITE(42232), t68473, uint32_t(2)); }); }), side8_36474, o2_36498, Value(u_36499)}; invoke(t68470, NM(1264), SITE(42233), t68471, uint32_t(4)); }); }); (num(t68476) - num(({ const Value t68474 = sc_36462; ({ const Value t68475[] = {p2_36497, side8_36474, o2_36498, Value(X_36486)}; invoke(t68474, NM(1264), SITE(42234), t68475, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36486 = ({ double t68477 = X_36486; (t68477 + (num(bank7_36475) * 1.5)); }));
}
} }
if (((less(Value(X_36486), S03_36464, 0) || less(Value(X_36486), S110_36465, 3)) || ((({ double t68478 = X_36486; (t68478 > (num(get(b_36472, NM(103), SITE(42235))) - 3.0)); }) && ({ double t68479 = X_36486; less(Value(t68479), add(get(b_36472, NM(101), SITE(42236)), Value(3.0)), 0); })) && (D11_36478 < 9.0)))) {
continue;
}
Value p_36487 = ({ const Value t68480 = sc_36462; ({ const Value t68481[] = {Value(X_36486), out10_36463}; invoke(t68480, NM(178), SITE(42237), t68481, uint32_t(2)); }); }); Value o_36488 = ({ Value t68482 = (less(side8_36474, Value(0.0), 0) ? get(p_36487, NM(1784), SITE(42238)) : get(p_36487, NM(1785), SITE(42239))); add(t68482, Value(D11_36478)); }); Value h4_36489 = ({ const Value t68483 = sc_36462; ({ const Value t68484[] = {p_36487, side8_36474, o_36488, Value(X_36486)}; invoke(t68483, NM(1264), SITE(42240), t68484, uint32_t(4)); }); });
if (!equal(({ const Value t68485 = sc_36462; ({ const Value t68486[] = {Value(X_36486), Value(z_36481), h4_36489}; invoke(t68485, NM(1592), SITE(42241), t68486, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36490 = ({ const Value t68487[] = {Value(((num(({ const Value t68488 = sc_36462; ({ const Value t68489[] = {({ const Value t68490 = sc_36462; ({ const Value t68491[] = {Value((X_36486 + 3.0)), out10_36463}; invoke(t68490, NM(178), SITE(42242), t68491, uint32_t(2)); }); }), side8_36474, o_36488, Value((X_36486 + 3.0))}; invoke(t68488, NM(1264), SITE(42243), t68489, uint32_t(4)); }); })) - num(h4_36489)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68487, uint32_t(3)); }); Value hd_36491 = ({ const Value t68492[] = {Value(((num(({ const Value t68493 = sc_36462; ({ const Value t68494[] = {p_36487, side8_36474, add(o_36488, Value(3.0)), Value(X_36486)}; invoke(t68493, NM(1264), SITE(42244), t68494, uint32_t(4)); }); })) - num(h4_36489)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68492, uint32_t(3)); }); bool stone3_36492 = (dry6_36470 || less(q2_36480, Value(0.34), 0));
{ Box* m3_36500 = box(Value(0.0)); double M7_36501 = (1.0 + double(i32((num(f4208(2.0, key7_36476, i_36477)) * 2.6)) | i32(0.0)));
for (bool t68495 = false;; t68495 = true) { if (t68495) { m3_36500 = box(m3_36500->v); (m3_36500->v = Value((num(m3_36500->v) + 1.0)));
 } if (!less(m3_36500->v, Value(M7_36501), 0)) break;
(void)({ double t68500 = X_36486; double t68501 = (stone3_36492 ? ({ double t68498 = (dry6_36470 ? (0.5 + ({ double t68496 = (1.1 * num(f4208(3.0, key7_36476, i_36477))); (t68496 * num(f4208(3.0, key7_36476, i_36477))); })) : (0.7 + ({ double t68497 = (2.0 * num(f4208(3.0, key7_36476, i_36477))); (t68497 * num(f4208(3.0, key7_36476, i_36477))); }))); (t68498 * (truthy(m3_36500->v) ? 0.6 : 1.0)); }) : ({ double t68499 = (0.8 + (1.1 * num(f4208(4.0, key7_36476, i_36477)))); (t68499 * (truthy(m3_36500->v) ? 0.7 : 1.0)); })); Value t68502 = Value(function(w4209, "", 1, {Value(key7_36476), Value(reinterpret_cast<uint64_t>(m3_36500), 0), Value(reinterpret_cast<uint64_t>(i_36477), 0)}, 2)); f4199(sc_36462, out10_36463, p_36487, side8_36474, o_36488, t68500, z_36481, h4_36489, hx7_36490, hd_36491, t68501, (stone3_36492 ? null : green5_36471), t68502, num(m3_36500->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 130217
Value w4239(const Call& c) { (void)c;   const double X_36778 = num(c.fn->held_()[0]);  Value q2_36795 = c[0]; 
return Value((less(Value(X_36778), get(q2_36795, NM(103), SITE(42584)), 1) && less(Value(X_36778), get(q2_36795, NM(101), SITE(42585)), 0)));
}
// function 131120
Value w4337(const Call& c) { (void)c;   const Value W9_37511 = c.fn->held_()[0];  const Value t70179 = listOf(c[0]); Value x_37516 = element(t70179, 0.0); Value o_37517 = element(t70179, 1.0); 
return ({ const Value t70180 = W9_37511; ({ const Value t70181[] = {x_37516, o_37517}; invoke(t70180, NM(140), SITE(43384), t70181, uint32_t(2)); }); });
}
// vapour 131292
Value f4345(Value A3_37581, Value st6_37582, Value light5_37583) { Globals& G = *now_; 
Value l_37584 = Value(array()); Value e_37585 = get(A3_37581, NM(287), SITE(43439)); Value s2_37586 = get(st6_37582, NM(103), SITE(43440)); Value time_37587 = ({ const Value t70261 = get(st6_37582, NM(502), SITE(43441)); truthy(t70261) ? t70261 : Value(0.0); });
for (Walk t70262(({ const Value t70263 = get(get(A3_37581, NM(173), SITE(43442)), NM(450), SITE(43443)); invoke(t70263, NM(1411), SITE(43444), nullptr, uint32_t(0)); })); t70262.next();) { Value q2_37594 = t70262.now();
if ((({ Value t70264 = get(q2_37594, NM(103), SITE(43445)); less(t70264, Value((num(s2_37586) - 130.0)), 1); }) && ({ Value t70265 = get(q2_37594, NM(103), SITE(43446)); less(t70265, add(s2_37586, Value(1500.0)), 0); }))) {
{
for (Walk t70266(get(q2_37594, NM(663), SITE(43447))); t70266.next();) { Value i_37595 = t70266.now();
if (truthy(({ Value t70268; t70268 = ({ const Value t70269 = i_37595; if (t70269.none()) goto L70267; get(t70269, NM(1821), SITE(43448)); }); L70267: t70268; }))) {
for (Walk t70270(get(i_37595, NM(1821), SITE(43449))); t70270.next();) { Value p_37596 = t70270.now();
{
double x_37597 = ({ Value t70272 = ({ Value t70271 = element(p_37596, 0.0); add(t70271, get(q2_37594, NM(7), SITE(43450))); }); (num(t70272) - num(element(e_37585, 0.0))); }); double z_37598 = ({ Value t70274 = ({ Value t70273 = element(p_37596, 2.0); add(t70273, get(q2_37594, NM(493), SITE(43451))); }); (num(t70274) - num(element(e_37585, 2.0))); }); double d_37599 = Jhypot(x_37597, z_37598);
Value far8_37600 = ({ const Value t70275[] = {p_37596}; call(G.FAR7_4303, undefined, t70275, uint32_t(1)); });
if ((less(Value(d_37599), far8_37600, 0) && ({ double t70277 = ({ double t70276 = (x_37597 * num(element(get(A3_37581, NM(1822), SITE(43452)), 0.0))); (t70276 + (z_37598 * num(element(get(A3_37581, NM(1822), SITE(43453)), 2.0)))); }); (t70277 > (-num(element(p_37596, 7.0)))); }))) {
(void)({ const Value t70278 = l_37584; ({ const Value t70279[] = {listed({Value((d_37599 / num(far8_37600))), Value(x_37597), Value(({ Value t70281 = ({ Value t70280 = element(p_37596, 1.0); add(t70280, get(q2_37594, NM(8), SITE(43454))); }); (num(t70281) - num(element(e_37585, 1.0))); })), Value(z_37598), p_37596, get(i_37595, NM(66), SITE(43455)), Value(d_37599)})}; invoke(t70278, NM(2), SITE(43456), t70279, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70282 = 0.0; set(A3_37581, NM(1823), Value(t70282), SITE(43457)); t70282; });
if (!truthy(lengthOf(l_37584, SITE(43458)))) {
return undefined;
}
(void)({ const Value t70283 = l_37584; ({ const Value t70284[] = {Value(function(w4346, "", 2, {}, 2))}; invoke(t70283, NM(78), SITE(43459), t70284, uint32_t(1)); }); });
double n3_37588 = 0.0; double k_37589 = 0.0;
{ for (; (({ double t70286 = k_37589; less(Value(t70286), lengthOf(l_37584, SITE(43460)), 0); }) && ({ double t70287 = n3_37588; (t70287 < G.MOST11_4302); })); (k_37589 = (k_37589 + 1.0))) {
(void)(n3_37588 = ({ double t70288 = n3_37588; (t70288 + (less(element(element(l_37584, k_37589), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70289 = k_37589; set(l_37584, NM(82), Value(t70289), SITE(43461)); t70289; });
Value g_37590 = get(get(A3_37581, NM(522), SITE(43462)), NM(127), SITE(43463)); Value X_37591 = get(A3_37581, NM(1591), SITE(43464)); Value b_37592 = ({ const Value t70291 = A3_37581; Value t70290 = get(t70291, NM(1824), SITE(43465)); if (!truthy(t70290)) { t70290 = ({ const Value t70292[] = {Value(((9.0 * 6.0) * (G.MOST11_4302 + 8.0)))}; construct(global(NM(205), SITE(43467)), t70292, uint32_t(1)); }); set(t70291, NM(1824), t70290, SITE(43466)); } t70290; });
double j_37593 = 0.0;
{ Value i_37603 = lengthOf(l_37584, SITE(43468));
for (; truthy(({ const double t70294 = num(i_37603); i_37603 = Value((t70294 - 1.0)); t70294; })); ) {
{
const Value t70295 = listOf(element(l_37584, i_37603)); Value part3_37604 = element(t70295, 0.0); Value x_37605 = element(t70295, 1.0); Value y_37606 = element(t70295, 2.0); Value z_37607 = element(t70295, 3.0); Value p_37608 = element(t70295, 4.0); Value lit8_37609 = element(t70295, 5.0); Value d_37610 = element(t70295, 6.0); double N8_37611 = (less(d_37610, Value(90.0), 0) ? 8.0 : 5.0); double dx_37612 = ({ Value t70296 = element(p_37608, 3.0); (num(t70296) - num(element(p_37608, 0.0))); }); double dy_37613 = ({ Value t70297 = element(p_37608, 4.0); (num(t70297) - num(element(p_37608, 1.0))); }); double dz_37614 = ({ Value t70298 = element(p_37608, 5.0); (num(t70298) - num(element(p_37608, 2.0))); }); double long4_37615 = Jhypot({dx_37612, dy_37613, dz_37614}); double seed2_37616 = std::fabs(Jround(({ double t70299 = (num(element(p_37608, 0.0)) * 7.0); (t70299 + (num(element(p_37608, 2.0)) * 13.0)); }))); double rate_37617 = ((1.1 + (0.5 * num(({ const Value t70300[] = {Value(seed2_37616), Value(1.0)}; call(G.hash_268, undefined, t70300, uint32_t(2)); })))) / Jmax(2.2, long4_37615)); double near15_37618 = (1.0 - num(({ const Value t70301[] = {part3_37604, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70301, uint32_t(3)); }))); Value was_37619 = (truthy(({ const Value t70304 = lit8_37609; !truthy(t70304) ? t70304 : Value(less(element(lit8_37609, 0.0), Value(0.0), 3)); })) ? ({ const Value t70302 = light5_37583; ({ const Value t70303[] = {Value(function(w4347, "", 2, {lit8_37609}, 2))}; invoke(t70302, NM(16), SITE(43469), t70303, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37622 = 0.0;
for (; (o_37622 < N8_37611); (o_37622 = (o_37622 + 1.0))) {
{
double u_37623 = Jmod(num(({ double t70310 = ({ double t70308 = (num(time_37587) * rate_37617); (t70308 + (({ double t70307 = o_37622; (t70307 + (0.5 * num(({ const Value t70306[] = {Value(seed2_37616), Value(2.0), Value(o_37622)}; call(G.hash_268, undefined, t70306, uint32_t(3)); })))); }) / N8_37611)); }); add(Value(t70310), ({ const Value t70309[] = {Value(seed2_37616), Value(3.0)}; call(G.hash_268, undefined, t70309, uint32_t(2)); })); })), 1.0); Value r4_37624 = ({ const Value t70311[] = {element(p_37608, 6.0), element(p_37608, 7.0), Value(Jpow(u_37623, 0.8))}; call(G.mix3_265, undefined, t70311, uint32_t(3)); }); double a2_37625 = ({ double t70316 = (({ double t70314 = ((num(({ const Value t70312[] = {Value((num(element(p_37608, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70312, uint32_t(3)); })) * Jpow((8.0 / N8_37611), 0.5)) * Jpow((1.0 - u_37623), 1.4)); (t70314 * num(({ const Value t70313[] = {Value(u_37623), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70313, uint32_t(3)); }))); }) * near15_37618); (t70316 * num(({ const Value t70315[] = {d_37610, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70315, uint32_t(3)); }))); });
if ((a2_37625 < 0.006)) {
continue;
}
double w_37626 = ((((0.22 * long4_37615) * u_37623) * std::sin((({ double t70317 = ((u_37623 * 4.0) + (num(time_37587) * 0.5)); (t70317 + (o_37622 * 2.4)); }) + seed2_37616))) * 0.4); Value cx_37627 = ({ Value t70318 = add(x_37605, Value((dx_37612 * Jpow(u_37623, 1.4)))); add(t70318, Value((num(element(X_37591, 0.0)) * w_37626))); }); Value cy_37628 = add(y_37606, Value((dy_37613 * u_37623))); Value cz_37629 = ({ Value t70319 = add(z_37607, Value((dz_37614 * Jpow(u_37623, 1.4)))); add(t70319, Value((num(element(X_37591, 2.0)) * w_37626))); });
for (Walk t70320(G.CORNER_4301); t70320.next();) { const Value t70321 = listOf(t70320.now()); Value U2_37630 = element(t70321, 0.0); Value V5_37631 = element(t70321, 1.0);
{
(void)({ double t70324 = ({ const double t70322 = j_37593; j_37593 = (t70322 + 1.0); t70322; }); ({ const Value t70323 = add(cx_37627, Value(((num(element(X_37591, 0.0)) * num(U2_37630)) * num(r4_37624)))); put(b_37592, Value(t70324), t70323); t70323; }); });
(void)({ double t70327 = ({ const double t70325 = j_37593; j_37593 = (t70325 + 1.0); t70325; }); ({ const Value t70326 = add(cy_37628, Value((num(V5_37631) * num(r4_37624)))); put(b_37592, Value(t70327), t70326); t70326; }); });
(void)({ double t70330 = ({ const double t70328 = j_37593; j_37593 = (t70328 + 1.0); t70328; }); ({ const Value t70329 = add(cz_37629, Value(((num(element(X_37591, 2.0)) * num(U2_37630)) * num(r4_37624)))); put(b_37592, Value(t70330), t70329); t70329; }); });
(void)({ const Value t70332 = U2_37630; put(b_37592, Value(({ const double t70331 = j_37593; j_37593 = (t70331 + 1.0); t70331; })), t70332); t70332; });
(void)({ const Value t70334 = V5_37631; put(b_37592, Value(({ const double t70333 = j_37593; j_37593 = (t70333 + 1.0); t70333; })), t70334); t70334; });
{ double c2_37632 = 0.0;
for (; (c2_37632 < 3.0); (c2_37632 = (c2_37632 + 1.0))) {
(void)({ double t70340 = ({ const double t70338 = j_37593; j_37593 = (t70338 + 1.0); t70338; }); ({ const double t70339 = Jmin(1.2, ({ double t70337 = (num(({ Value t70336 = element(p_37608, 8.0); element(t70336, c2_37632); })) / 255.0); (t70337 * num(element(was_37619, c2_37632))); })); put(b_37592, Value(t70340), Value(t70339)); t70339; }); });
} }
(void)({ const double t70342 = a2_37625; put(b_37592, Value(({ const double t70341 = j_37593; j_37593 = (t70341 + 1.0); t70341; })), Value(t70342)); t70342; });
}
}
}
} }
}
} }
(void)({ const double t70343 = (j_37593 / 54.0); set(A3_37581, NM(1823), Value(t70343), SITE(43470)); t70343; });
if (!truthy(j_37593)) {
return undefined;
}
(void)({ const Value t70344 = g_37590; ({ const Value t70345[] = {get(g_37590, NM(1825), SITE(43471))}; invoke(t70344, NM(1826), SITE(43472), t70345, uint32_t(1)); }); });
(void)({ const Value t70346 = g_37590; ({ const Value t70347[] = {Value(false)}; invoke(t70346, NM(1827), SITE(43473), t70347, uint32_t(1)); }); });
(void)({ const Value t70348 = get(A3_37581, NM(522), SITE(43474)); ({ const Value t70349[] = {TX(2575)}; invoke(t70348, NM(839), SITE(43475), t70349, uint32_t(1)); }); });
(void)({ const Value t70350 = g_37590; ({ const Value t70351[] = {element(get(get(get(get(get(A3_37581, NM(522), SITE(43476)), NM(124), SITE(43477)), NM(211), SITE(43478)), NM(125), SITE(43479)), NM(81), SITE(43480)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70350, NM(1828), SITE(43481), t70351, uint32_t(4)); }); });
(void)({ const Value t70352 = get(A3_37581, NM(522), SITE(43482)); ({ const Value t70353[] = {TX(2576), Value(1.0)}; invoke(t70352, NM(76), SITE(43483), t70353, uint32_t(2)); }); });
(void)({ const Value t70354 = get(A3_37581, NM(522), SITE(43484)); ({ const Value t70355[] = {TX(2575), b_37592, Value(j_37593)}; invoke(t70354, NM(1015), SITE(43485), t70355, uint32_t(3)); }); });
(void)({ const Value t70356 = get(A3_37581, NM(522), SITE(43486)); ({ const Value t70357[] = {TX(2576), Value(0.0)}; invoke(t70356, NM(76), SITE(43487), t70357, uint32_t(2)); }); });
(void)({ const Value t70358 = g_37590; ({ const Value t70359[] = {Value(true)}; invoke(t70358, NM(1827), SITE(43488), t70359, uint32_t(1)); }); });
return undefined;
}
// function 131303
Value w4346(const Call& c) { (void)c;     Value a2_37601 = c[0]; Value b2_37602 = c[1]; 
return Value(({ Value t70360 = element(a2_37601, 0.0); (num(t70360) - num(element(b2_37602, 0.0))); }));
}
// function 134691
Value w4477(const Call& c) { (void)c;   const Value lime_38512 = c.fn->held_()[0]; const Value out10_38458 = c.fn->held_()[1];  Value i_38643 = c[0]; Value X_38644 = c[1]; Value h4_38645 = c[2]; 
if (((less(X_38644, Value((-14.0)), 0) || less(X_38644, Value(84.0), 1)) || (less(X_38644, Value(40.0), 1) && ({ Value t71943 = ({ const Value t71942[] = {Value(0.0)}; call(h4_38645, undefined, t71942, uint32_t(1)); }); less(t71943, Value(((num(X_38644) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38646 = add(X_38644, Value(1.5));
(void)({ Value t71950 = listed({listed({X_38644, Value(({ double t71944 = f4475(X_38644); (t71944 - (f4476(X_38644) / 2.0)); }))}), listed({e_38646, Value(({ double t71945 = f4475(e_38646); (t71945 - (f4476(e_38646) / 2.0)); }))}), listed({e_38646, Value(({ double t71946 = f4475(e_38646); (t71946 + (f4476(e_38646) / 2.0)); }))}), listed({X_38644, Value(({ double t71947 = f4475(X_38644); (t71947 + (f4476(X_38644) / 2.0)); }))})}); f4459(t71950, ({ const Value t71948 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71949[] = {Value(function(w4478, "", 1, {lime_38512, X_38644}, 2))}; invoke(t71948, NM(16), SITE(44168), t71949, uint32_t(1)); }); }), 7.0, undefined, out10_38458); });
return undefined;
}
// function 137382
Value w4591(const Call& c) { (void)c;   const Value l_39558 = c.fn->held_()[0];  Value i_39573 = c[0]; 
return Value(equal(get(element(l_39558, i_39573), NM(83), SITE(45348)), TX(2613)));
}
// function 137781
Value w4658(const Call& c) { (void)c;   Box* i_39891 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_39893 = c[0]; Value y2_39894 = c[1]; Value b_39895 = c[2]; 
return listed({(truthy(double(i32(num(i_39891->v)) & i32(1.0))) ? b_39895 : x_39893), Value((num(y2_39894) * 1.3))});
}
// function 137893
Value w4683(const Call& c) { (void)c;   Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_40004 = num(c.fn->held_()[1]);   
return Value((num(B14_39687->v) - o_40004));
}
// body 138293
Value w4739(const Call& c) { (void)c;   const Value at19_40360 = c.fn->held_()[0]; const Value ex_40358 = c.fn->held_()[1]; const Value eb_40359 = c.fn->held_()[2]; const Value H7_40350 = c.fn->held_()[3];  Value s2_40364 = c[0]; 
return made(SHAPE(708), {at19_40360, ex_40358, eb_40359, get(H7_40350, NM(619), SITE(46407)), Value((truthy(({ const Value t74851 = ({ const Value t74850 = get(s2_40364, NM(176), SITE(46408)); truthy(t74850) ? t74850 : Value(equal(get(s2_40364, NM(1869), SITE(46409)), TX(2611))); }); truthy(t74851) ? t74851 : Value(equal(get(s2_40364, NM(1869), SITE(46410)), TX(2299))); })) ? 0.0 : 8.0))});
}
// fr 139560
Value f4851(Value q2_41003, Value sc_40874) { 
return ({ const Value t76284 = sc_40874; ({ const Value t76285[] = {q2_41003, Value(0.8)}; invoke(t76284, NM(584), SITE(47359), t76285, uint32_t(2)); }); });
}
// p 140156
Value f4908(double k_41446, double X_41439, Value o_41440, double r4_41442, double y_41441, Value out10_41375, Value cache2_41380, Value sc_41373) { 
return f4899(Value(X_41439), add(o_41440, Value((std::cos(((k_41446 * M_PI) / 3.0)) * r4_41442))), Value((y_41441 + (std::sin(((k_41446 * M_PI) / 3.0)) * r4_41442))), out10_41375, cache2_41380, sc_41373);
}
// function 143829
Value w5012(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42091 = c.fn->held_()[0]; const double k_42094 = num(c.fn->held_()[1]);  Value e_42098 = c[0]; Value j_42099 = c[1]; 
return ({ const Value t77708[] = {e_42098, element(get(r4_42091, NM(126), SITE(48293)), j_42099), Value(k_42094)}; call(G.mix3_265, undefined, t77708, uint32_t(3)); });
}
// tone 144041
Value w5049(const Call& c) { (void)c;     Value q2_42348 = c[0]; 
return q2_42348;
}
// function 145849
Value w5281(const Call& c) { Globals& G = *now_; (void)c;     Value e_43602 = c[0]; 
return Value(!truthy(({ const Value t80021 = G.SPECIAL_4787; ({ const Value t80022[] = {element(e_43602, 1.0)}; invoke(t80021, NM(84), SITE(49590), t80022, uint32_t(1)); }); })));
}
// soft9 150804
Value f5348(Value l_44180, Value x_44098) { 
{ double n3_44181 = 1.0;
for (; ({ double t81276 = n3_44181; less(Value(t81276), lengthOf(l_44180, SITE(50527)), 0); }); (n3_44181 = (n3_44181 + 1.0))) {
(void)({ const Value t81277 = x_44098; ({ Arr* t81278 = array(3); spread(t81278, element(l_44180, (n3_44181 - 1.0))); t81278->push(Value((num(({ Value t81279 = element(element(l_44180, (n3_44181 - 1.0)), 0.0); add(t81279, element(element(l_44180, n3_44181), 0.0)); })) / 2.0))); t81278->push(Value((num(({ Value t81280 = element(element(l_44180, (n3_44181 - 1.0)), 1.0); add(t81280, element(element(l_44180, n3_44181), 1.0)); })) / 2.0))); const Value t81278r = invoke(t81277, NM(327), SITE(50528), t81278->a, uint32_t(t81278->n)); keep(t81278); t81278r; }); });
} }
(void)({ const Value t81281 = x_44098; ({ Arr* t81282 = array(1); spread(t81282, element(l_44180, (num(lengthOf(l_44180, SITE(50529))) - 1.0))); const Value t81282r = invoke(t81281, NM(276), SITE(50530), t81282->a, uint32_t(t81282->n)); keep(t81282); t81282r; }); });
return undefined;
}
// rub 156515
Value f5435(Value o_44810, Value foe_44811, double x_44812) { Globals& G = *now_; 
if ((({ Value t82489 = get(o_44810, NM(2033), SITE(51276)); equal(t82489, ({ 0.0; undefined; })); }) || less(get(o_44810, NM(502), SITE(51277)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44810, NM(2042), SITE(51278)), foe_44811) || (({ Value t82490 = G.T4_5196; (num(t82490) - num(get(o_44810, NM(2043), SITE(51279)))); }) > 5.0))) {
{
(void)({ const Value t82491 = foe_44811; set(o_44810, NM(2042), t82491, SITE(51280)); t82491; });
(void)({ const double t82492 = 0.0; set(o_44810, NM(2044), Value(t82492), SITE(51281)); t82492; });
}
}
(void)({ const Value t82493 = G.T4_5196; set(o_44810, NM(2043), t82493, SITE(51282)); t82493; });
(void)(x_44812 = ({ double t82494 = x_44812; Jmin(t82494, (3.0 - num(get(o_44810, NM(2044), SITE(51283))))); }));
if ((x_44812 > 0.0)) {
{
(void)({ const Value t82495 = o_44810; const Value t82497 = get(t82495, NM(2044), SITE(51284)); const Value t82498 = add(t82497, Value(x_44812)); set(t82495, NM(2044), t82498, SITE(51285)); t82498; });
(void)({ const double t82500 = Jmax(0.0, ({ Value t82499 = get(o_44810, NM(2033), SITE(51286)); (num(t82499) - x_44812); })); set(o_44810, NM(2033), Value(t82500), SITE(51287)); t82500; });
}
}
return undefined;
}
// bend3 164466
Value f5465(Value h4_45029, Value s2_45030, double v_45031, Value was_45032) { Globals& G = *now_; 
Value c2_45033 = get(h4_45029, NM(1830), SITE(51588)); double g_45034 = std::sqrt(num(({ const Value t82875 = get(h4_45029, NM(183), SITE(51589)); truthy(t82875) ? t82875 : Value(1.0); })));
if ((!truthy(({ Value t82877; t82877 = ({ const Value t82878 = c2_45033; if (t82878.none()) goto L82876; get(t82878, NM(81), SITE(51590)); }); L82876: t82877; })) || looseEqual(s2_45030, null))) {
return null;
}
Box* m3_45036 = box(null); Value here3_45037 = null;
{ double d_45041 = 0.0; double k_45042 = 0.0;
for (; ({ double t82881 = d_45041; (t82881 <= G.LOOK8_5439); }); (void)(d_45041 = ({ double t82879 = d_45041; (t82879 + G.STEP14_5440); }))) {
{
Value q2_45043 = ({ const Value t82882 = c2_45033; ({ const Value t82883[] = {add(s2_45030, Value(d_45041))}; invoke(t82882, NM(81), SITE(51591), t82883, uint32_t(1)); }); }); double w_45044 = f5466(q2_45043, h4_45029, g_45034);
(void)({ Value t82884 = here3_45037; if (t82884.none()) { t82884 = Value(w_45044); here3_45037 = t82884; } t82884; });
if (less(get(q2_45043, NM(12), SITE(51592)), Value(0.0), 0)) {
break;
}
if (((w_45044 < G.EASY_5438) && (!truthy(m3_45036->v) || (w_45044 < (num(get(m3_45036->v, NM(296), SITE(51593))) * 0.97))))) {
(void)(m3_45036->v = made(SHAPE(808), {Value(d_45041), Value(w_45044), Value((less(get(q2_45043, NM(747), SITE(51594)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45043, NM(2059), SITE(51595))}));
} else {
if (truthy(({ const Value t82886 = m3_45036->v; !truthy(t82886) ? t82886 : Value(({ double t82885 = d_45041; less(Value(t82885), add(get(m3_45036->v, NM(550), SITE(51596)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t82890 = ({ const double t82887 = k_45042; k_45042 = (t82887 + 1.0); t82887; }); truthy(t82890) ? Value(t82890) : Value(({ Value t82889 = here3_45037; less(t82889, Value(({ double t82888 = G.EASY_5438; Jmin(t82888, (num(get(m3_45036->v, NM(296), SITE(51597))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t82891 = d_45041; (t82891 < G.LOOK8_5439); }) && ({ double t82894 = f5466(({ const Value t82892 = c2_45033; ({ const Value t82893[] = {add(s2_45030, Value(d_45041))}; invoke(t82892, NM(81), SITE(51598), t82893, uint32_t(1)); }); }), h4_45029, g_45034); (t82894 < G.EASY_5438); }))) {
(void)(d_45041 = ({ double t82895 = d_45041; (t82895 + G.STEP14_5440); }));
}
(void)(m3_45036->v = null);
}
}
}
}
} }
if (!truthy(m3_45036->v)) {
return null;
}
Value room9_45038 = get(m3_45036->v, NM(550), SITE(51599)); double hard_45039 = Jmax(1.0, Jmin(6.0, (0.7 * num(({ Value t82904 = ({ const Value t82896 = get(h4_45029, NM(1150), SITE(51600)); truthy(t82896) ? t82896 : Value(9.0); }); add(t82904, Value((9.8 * ({ Value t82903 = ({ const Value t82899 = get(({ const Value t82897 = c2_45033; ({ const Value t82898[] = {s2_45030}; invoke(t82897, NM(81), SITE(51601), t82898, uint32_t(1)); }); }), NM(674), SITE(51602)); truthy(t82899) ? t82899 : Value(0.0); }); Jmin(Jmin(0.0, num(t82903)), num(({ const Value t82902 = get(({ const Value t82900 = c2_45033; ({ const Value t82901[] = {add(s2_45030, get(m3_45036->v, NM(550), SITE(51603)))}; invoke(t82900, NM(81), SITE(51604), t82901, uint32_t(1)); }); }), NM(674), SITE(51605)); truthy(t82902) ? t82902 : Value(0.0); }))); })))); })))));
return ({ Obj* t82905 = object(4); copyInto(t82905, m3_45036->v); t82905->put(NM(550), room9_45038); t82905->put(NM(2061), element(({ const Value t82906 = G.SHARP5_5441; ({ const Value t82907[] = {Value(function(w5467, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45036), 0)}, 2))}; invoke(t82906, NM(208), SITE(51606), t82907, uint32_t(1)); }); }), 1.0)); t82905->put(NM(845), Value(((v_45031 > (num(get(m3_45036->v, NM(296), SITE(51607))) * 1.04)) && ({ double t82910 = ((v_45031 * v_45031) - ({ Value t82908 = get(m3_45036->v, NM(296), SITE(51608)); (num(t82908) * num(get(m3_45036->v, NM(296), SITE(51609)))); })); (t82910 > ({ double t82909 = (2.0 * (truthy(was_45032) ? ((hard_45039 * 2.0) / 3.0) : hard_45039)); (t82909 * Jmax(1.0, (num(room9_45038) - (v_45031 * 0.8)))); })); })))); Value{t82905}; });
}
// function 164680
Value w5489(const Call& c) { (void)c;   Box* z_45170 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45152 = c.fn->held_()[2];  Value q2_45174 = c[0]; 
return ({ Value t83114 = z_45170->v; f5487(q2_45174, t83114, short2_45171->v, x_45152); });
}
// function 164940
Value w5510(const Call& c) { (void)c;   const double flip4_45278 = num(c.fn->held_()[0]); const Value b_45277 = c.fn->held_()[1];  const Value t83364 = listOf(c[0]); Value p_45297 = element(t83364, 0.0); Value q2_45298 = element(t83364, 1.0); 
return listed({Value((50.0 + ({ double t83366 = (flip4_45278 * ({ double t83365 = (num(p_45297) - num(get(b_45277, NM(117), SITE(52052)))); (t83365 - (num(get(b_45277, NM(4), SITE(52053))) / 2.0)); })); (t83366 * num(get(b_45277, NM(116), SITE(52054)))); }))), Value((24.0 + ({ double t83368 = (flip4_45278 * ({ double t83367 = (num(q2_45298) - num(get(b_45277, NM(174), SITE(52055)))); (t83367 - (num(get(b_45277, NM(140), SITE(52056))) / 2.0)); })); (t83368 * num(get(b_45277, NM(116), SITE(52057)))); })))});
}
// function 170806
Value w5632(const Call& c) { (void)c;   const Value c2_45813 = c.fn->held_()[0];  Value g_45815 = c[0]; 
return Value(({ Value t84545 = get(g_45815, NM(1137), SITE(53230)); !equal(t84545, get(c2_45813, NM(80), SITE(53231))); }));
}
// restOf 170840
Value f5638(Value c2_45831, Box* round53_45493, Box* HANDS3_45461) { Globals& G = *now_; 
Value l_45832 = ({ const Value t84587 = get(({ Value t84586 = G.KITS_130; element(t84586, get(get(c2_45831, NM(717), SITE(53255)), NM(152), SITE(53256))); }), NM(869), SITE(53257)); ({ const Value t84588[] = {Value(function(w5639, "", 1, {c2_45831}, 2))}; invoke(t84587, NM(70), SITE(53258), t84588, uint32_t(1)); }); });
return made(SHAPE(870), {({ const Value t84589[] = {({ const Value t84590 = l_45832; ({ const Value t84591[] = {Value(function(w5640, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45461), 0)}, 2)), Value(0.0)}; invoke(t84590, NM(132), SITE(53259), t84591, uint32_t(2)); }); })}; call(round53_45493->v, undefined, t84589, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84592 = l_45832; ({ const Value t84593[] = {Value(function(w5641, "", 2, {}, 2)), Value(0.0)}; invoke(t84592, NM(132), SITE(53260), t84593, uint32_t(2)); }); })) / 8.0))))});
}
// shelfGroup 171030
Value f5654(Value s2_45858, Box* cap5_45490, Box* ch2_45479, Box* cond2_45481, Box* round53_45493) { 
Value e_45859 = f5587(s2_45858); Value t_45860 = f5588(s2_45858);
return (truthy(({ const Value t84659 = lengthOf(e_45859, SITE(53331)); truthy(t84659) ? t84659 : lengthOf(t_45860, SITE(53332)); })) ? ({ Arr* t84647 = array(2); t84647->push(made(SHAPE(873), {Value(1.0), TX(3226), TX(2), add(({ const Value t84653 = ({ Arr* t84648 = array(2); spread(t84648, ({ const Value t84649 = e_45859; ({ const Value t84650[] = {Value(function(w5655, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45490), 0)}, 2))}; invoke(t84649, NM(16), SITE(53326), t84650, uint32_t(1)); }); })); spread(t84648, ({ const Value t84651 = t_45860; ({ const Value t84652[] = {Value(function(w5656, "", 1, {}, 2))}; invoke(t84651, NM(16), SITE(53327), t84652, uint32_t(1)); }); })); Value{t84648}; }); ({ const Value t84654[] = {TX(3038)}; invoke(t84653, NM(17), SITE(53328), t84654, uint32_t(1)); }); }), TX(2883)), ({ const Value t84655 = e_45859; ({ const Value t84656[] = {Value(function(w5657, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45479), 0), Value(reinterpret_cast<uint64_t>(cap5_45490), 0), Value(reinterpret_cast<uint64_t>(cond2_45481), 0), Value(reinterpret_cast<uint64_t>(round53_45493), 0)}, 2))}; invoke(t84655, NM(16), SITE(53329), t84656, uint32_t(1)); }); })})); spread(t84647, ({ const Value t84657 = t_45860; ({ const Value t84658[] = {Value(function(w5658, "", 1, {}, 2))}; invoke(t84657, NM(16), SITE(53330), t84658, uint32_t(1)); }); })); Value{t84647}; }) : Value(array()));
}
Value w5654(const Call& c) { (void)c; Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45479 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45481 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5654(c[0], cap5_45490, ch2_45479, cond2_45481, round53_45493)); }
// function 172919
Value w5783(const Call& c) { (void)c;   const Value got_46339 = c.fn->held_()[0];  Value id_46340 = c[0]; 
return Value(({ const double t85805 = 16.0; put(got_46339, id_46340, Value(t85805)); t85805; }));
}
// function 173021
Value w5788(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46351 = c.fn->held_()[0];  Value i2_46360 = c[0]; 
return Value((((equal(get(element(G.CARS6_5718, i2_46360), NM(83), SITE(54440)), TX(2743)) && less(get(element(G.CARS6_5718, i2_46360), NM(2246), SITE(54441)), Value(15000.0), 1)) && ({ Value t85867 = get(element(G.CARS6_5718, i2_46360), NM(2163), SITE(54442)); less(t85867, add(({ const Value t85866[] = {s2_46351}; call(G.tier_5877, undefined, t85866, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t85868 = get(s2_46351, NM(1508), SITE(54443)); ({ const Value t85869[] = {Value(function(w5789, "", 1, {i2_46360}, 2))}; invoke(t85868, NM(73), SITE(54444), t85869, uint32_t(1)); }); }))));
}
// function 173226
Value w5821(const Call& c) { (void)c;   const Value here3_46455 = c.fn->held_()[0]; const Value had_46454 = c.fn->held_()[1];  Value t_46463 = c[0]; 
return Value((!truthy(({ const Value t86254 = here3_46455; ({ const Value t86255[] = {t_46463}; invoke(t86254, NM(443), SITE(54795), t86255, uint32_t(1)); }); })) && !truthy(({ const Value t86258 = ({ const Value t86256 = had_46454; ({ const Value t86257[] = {Value((-5.0))}; invoke(t86256, NM(74), SITE(54796), t86257, uint32_t(1)); }); }); ({ const Value t86259[] = {t_46463}; invoke(t86258, NM(443), SITE(54797), t86259, uint32_t(1)); }); }))));
}
// act2 174352
Value w5856(const Call& c) { Globals& G = *now_; (void)c;     Value s0_46585 = c[0]; Value name_46586 = c[1]; Value x_46587 = restArgs(c, 2); 
Value s2_46588 = ({ const Value t86634[] = {s0_46585}; call(global(NM(2188), SITE(55143)), undefined, t86634, uint32_t(1)); });
(void)({ Arr* t86635 = array(3); t86635->push(s2_46588); t86635->push(name_46586); spread(t86635, x_46587); const Value t86635r = call(G.run7_8274, undefined, t86635->a, uint32_t(t86635->n)); keep(t86635); t86635r; });
return s2_46588;
}
// M7 177089
Value f6086(Value q2_47402, double left_47391) { 
return add(Value(left_47391), q2_47402);
}
// function 177476
Value w6118(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47506 = truthy(c.fn->held_()[0]); const Value t_47508 = c.fn->held_()[1];  Value p2_47514 = c[0]; 
return (clu_47506 ? ({ const Value t89721[] = {p2_47514, made(SHAPE(1006), {Value(less(t_47508, Value(2.5), 1))})}; call(G.clutch_2427, undefined, t89721, uint32_t(2)); }) : ({ const Value t89722[] = {p2_47514}; call(G.gears_2464, undefined, t89722, uint32_t(1)); }));
}
// function 181060
Value w6460(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48598 = c[0]; 
return ({ const Value t92573[] = {p2_48598, Value(1.0)}; call(G.shadesOn_6200, undefined, t92573, uint32_t(2)); });
}
// function 181384
Value w6539(const Call& c) { (void)c;   const double l_48891 = num(c.fn->held_()[0]); const double W9_48893 = num(c.fn->held_()[1]); const Value high4_48883 = c.fn->held_()[2]; const double r4_48892 = num(c.fn->held_()[3]); const Value V5_48878 = c.fn->held_()[4]; const Value G22_48882 = c.fn->held_()[5]; const Value k_48888 = c.fn->held_()[6]; const Value wx_48884 = c.fn->held_()[7];  Value p2_48894 = c[0]; 
(void)({ const Value t93104 = p2_48894; ({ const Value t93105[] = {Value(l_48891), Value(0.42), Value(W9_48893), Value((num(high4_48883) - 0.42)), ({ const Value t93106 = p2_48894; ({ const Value t93107[] = {Value(0.0), Value(0.42), Value(0.0), high4_48883, listed({Value(0.0), TX(1865)}), listed({Value(0.5), TX(1860)}), listed({Value(1.0), TX(432)})}; invoke(t93106, NM(127), SITE(59861), t93107, uint32_t(7)); }); }), Value(0.0)}; invoke(t93104, NM(61), SITE(59862), t93105, uint32_t(6)); }); });
{ double a2_48898 = (std::ceil((l_48891 / 1.15)) * 1.15);
for (; (a2_48898 < r4_48892); (void)(a2_48898 = (a2_48898 + 1.15))) {
{
(void)({ const Value t93109 = p2_48894; ({ const Value t93110[] = {listed({listed({Value(a2_48898), Value(0.42)}), listed({Value(a2_48898), high4_48883})}), TX(4787), Value(0.012)}; invoke(t93109, NM(117), SITE(59863), t93110, uint32_t(3)); }); });
(void)({ const Value t93111 = p2_48894; ({ const Value t93112[] = {listed({listed({Value((a2_48898 + 0.014)), Value(0.42)}), listed({Value((a2_48898 + 0.014)), high4_48883})}), TX(1852), Value(0.008)}; invoke(t93111, NM(117), SITE(59864), t93112, uint32_t(3)); }); });
}
} }
(void)({ const Value t93113 = p2_48894; ({ const Value t93114[] = {Value(l_48891), Value(0.0), Value(W9_48893), Value(0.42), ({ const Value t93115 = p2_48894; ({ const Value t93116[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4788)}), listed({Value(1.0), TX(4789)})}; invoke(t93115, NM(127), SITE(59865), t93116, uint32_t(6)); }); }), Value(0.0)}; invoke(t93113, NM(61), SITE(59866), t93114, uint32_t(6)); }); });
(void)({ const Value t93117 = p2_48894; ({ const Value t93118[] = {listed({listed({Value(l_48891), Value(0.42)}), listed({Value(r4_48892), Value(0.42)})}), TX(4582), Value(0.014)}; invoke(t93117, NM(117), SITE(59867), t93118, uint32_t(3)); }); });
double u_48895 = 2.3;
{ double a2_48899 = (std::floor((l_48891 / u_48895)) * u_48895);
for (; (a2_48899 < r4_48892); (void)(a2_48899 = (a2_48899 + u_48895))) {
{
(void)({ const Value t93120 = p2_48894; ({ const Value t93121[] = {Value((a2_48899 + 0.08)), Value((num(high4_48883) - 0.62)), Value((u_48895 - 0.16)), Value(0.44), TX(4790), Value(1.0), Value(0.02)}; invoke(t93120, NM(61), SITE(59868), t93121, uint32_t(7)); }); });
for (Walk t93122(listed({Value(0.1), Value(0.2), Value(0.3)})); t93122.next();) { Value q2_48900 = t93122.now();
(void)({ const Value t93123 = p2_48894; ({ const Value t93124[] = {Value((a2_48899 + 0.16)), add(add(Value((num(high4_48883) - 0.62)), q2_48900), Value(0.01)), Value((u_48895 - 0.32)), Value(0.035), TX(309), Value(0.0), Value(0.017)}; invoke(t93123, NM(61), SITE(59869), t93124, uint32_t(7)); }); });
}
(void)({ const Value t93125 = p2_48894; ({ const Value t93126[] = {Value((a2_48899 + 0.08)), Value((num(high4_48883) - 0.62)), Value((u_48895 - 0.16)), Value(0.44), null, TX(4791), Value(0.02), Value(0.02)}; invoke(t93125, NM(61), SITE(59870), t93126, uint32_t(8)); }); });
}
} }
(void)({ const Value t93127 = p2_48894; ({ const Value t93128[] = {Value(l_48891), Value((num(high4_48883) - 0.12)), Value(W9_48893), Value(0.12), TX(4792), Value(1.0)}; invoke(t93127, NM(61), SITE(59871), t93128, uint32_t(6)); }); });
{ double a2_48901 = (std::floor((l_48891 / 0.6)) * 0.6);
for (; (a2_48901 < r4_48892); (void)(a2_48901 = (a2_48901 + 0.6))) {
(void)({ const Value t93130 = p2_48894; ({ const Value t93131[] = {listed({listed({Value(a2_48901), Value((num(high4_48883) - 0.12))}), listed({Value(a2_48901), high4_48883})}), TX(4793), Value(0.012)}; invoke(t93130, NM(117), SITE(59872), t93131, uint32_t(3)); }); });
} }
(void)({ const Value t93132 = p2_48894; ({ const Value t93133[] = {Value(l_48891), high4_48883, Value(W9_48893), Value(3.0), TX(1833), Value(1.0)}; invoke(t93132, NM(61), SITE(59873), t93133, uint32_t(6)); }); });
(void)({ const Value t93134 = p2_48894; ({ const Value t93135[] = {Value(l_48891), add(high4_48883, Value(0.16)), Value(W9_48893), Value(0.03), TX(825), Value(0.0)}; invoke(t93134, NM(61), SITE(59874), t93135, uint32_t(6)); }); });
Value mid6_48896 = (({ Value t93136 = get(V5_48878, NM(331), SITE(59876)); equal(t93136, ({ 0.0; undefined; })); }) ? get(G22_48882, NM(186), SITE(59875)) : Value((l_48891 + (W9_48893 / 2.0)))); double s2_48897 = 0.3;
if (({ Value t93137 = add(high4_48883, Value(0.95)); less(t93137, Value(((num(get(V5_48878, NM(8), SITE(59877))) / num(k_48888)) + 0.1)), 0); })) {
{
(void)({ const Value t93138 = p2_48894; ({ const Value t93139[] = {Value((num(mid6_48896) - 1.35)), add(high4_48883, Value(0.3)), Value(2.7), Value(0.46), TX(4465), Value(1.0), Value(0.02)}; invoke(t93138, NM(61), SITE(59878), t93139, uint32_t(7)); }); });
(void)({ const Value t93140 = p2_48894; ({ const Value t93141[] = {TX(4794), mid6_48896, add(high4_48883, Value(0.43)), Value(s2_48897), TX(3995)}; invoke(t93140, NM(174), SITE(59879), t93141, uint32_t(5)); }); });
}
}
(void)({ const Value t93142 = p2_48894; ({ const Value t93143[] = {Value((num(wx_48884) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1840), Value(1.0), Value(0.03)}; invoke(t93142, NM(61), SITE(59880), t93143, uint32_t(7)); }); });
(void)({ const Value t93144 = p2_48894; ({ const Value t93145[] = {wx_48884, Value(1.12), Value(0.8), Value(0.82), TX(4795), Value(0.0)}; invoke(t93144, NM(61), SITE(59881), t93145, uint32_t(6)); }); });
(void)({ const Value t93146 = p2_48894; ({ const Value t93147[] = {wx_48884, Value(1.12), Value(0.8), Value(0.82), Value(function(w6540, "", 1, {wx_48884}, 2))}; invoke(t93146, NM(121), SITE(59882), t93147, uint32_t(5)); }); });
return undefined;
}
// function 181583
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49021 = c.fn->held_()[0]; const Value t_49028 = c.fn->held_()[1];  Value p2_49037 = c[0]; 
return (equal(what_49021, TX(3006)) ? ({ const Value t93400[] = {p2_49037, made(SHAPE(1006), {Value(less(t_49028, Value(2.3), 1))})}; call(G.clutch_2427, undefined, t93400, uint32_t(2)); }) : (equal(what_49021, TX(2875)) ? ({ const Value t93401 = p2_49037; ({ const Value t93402[] = {Value(0.0), Value((-0.1)), Value(function(w6578, "", 1, {t_49028}, 2))}; invoke(t93401, NM(664), SITE(60001), t93402, uint32_t(3)); }); }) : ({ const Value t93403[] = {p2_49037, t_49028}; call(G.gears_2464, undefined, t93403, uint32_t(2)); })));
}
// function 184076
Value w6663(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49393 = c.fn->held_()[0]; const double x12_49394 = num(c.fn->held_()[1]); const Value G22_49386 = c.fn->held_()[2]; const Value R6_49391 = c.fn->held_()[3];  Value a2_49398 = c[0]; Value r4_49399 = c[1]; 
return listed({({ const Value t94001[] = {x02_49393, Value(x12_49394), Value(((num(a2_49398) - 0.3) / 2.4))}; call(G.mix29_6334, undefined, t94001, uint32_t(3)); }), Value((num(add(get(G22_49386, NM(796), SITE(60354)), r4_49399)) - num(R6_49391)))});
}
// function 194156
Value w6844(const Call& c) { (void)c;   Box* id_50120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50118 = c.fn->held_()[1]; Box* box11_50121 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_50119 = c.fn->held_()[3]; const Value set8_50122 = c.fn->held_()[4];  Value e_50132 = c[0]; 
(void)({ const Value t95763 = e_50132; invoke(t95763, NM(2563), SITE(61954), nullptr, uint32_t(0)); });
(void)(id_50120->v = get(e_50132, NM(2564), SITE(61955)));
(void)(box11_50121->v = Value(({ Value t95765 = get(e_50132, NM(2560), SITE(61956)); less(t95765, get(({ const Value t95764 = el2_50118; invoke(t95764, NM(11), SITE(61957), nullptr, uint32_t(0)); }), NM(2081), SITE(61958)), 0); })));
{ try {
(void)({ const Value t95767 = el2_50118; ({ const Value t95768[] = {id_50120->v}; invoke(t95767, NM(2565), SITE(61959), t95768, uint32_t(1)); }); });
}
 catch (Thrown& t95766) { (void)t95766; 
} }
(void)f6843(e_50132, el2_50118, key7_50119, box11_50121, set8_50122);
return undefined;
}
// setRule 195134
Value f6853(Value k_50158, Value v_50159) { Globals& G = *now_; 
if (truthy(({ const Value t95909 = get(G.S43_6761, NM(680), SITE(62117)); !truthy(t95909) ? t95909 : Value(!truthy(({ const Value t95907 = G.OURS3_6974; ({ const Value t95908[] = {k_50158}; invoke(t95907, NM(443), SITE(62118), t95908, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50158, TX(178)) && equal(get(G.S43_6761, NM(1221), SITE(62119)), TX(52)))) {
{
if ((!truthy(v_50159) || equal(v_50159, call(G.boxNow_6844, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t95910 = v_50159; set(G.S43_6761, NM(2572), t95910, SITE(62120)); t95910; });
(void)({ const Value t95911 = G.store4_5144; ({ const Value t95912[] = {TX(5129), v_50159}; invoke(t95911, NM(76), SITE(62121), t95912, uint32_t(2)); }); });
if (truthy(get(G.S43_6761, NM(680), SITE(62122)))) {
{
(void)f6820();
(void)f6862();
}
} else {
(void)f6851(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6761, NM(2537), SITE(62123)), k_50158), v_50159)) {
return undefined;
}
(void)({ const Value t95913 = v_50159; put(get(G.S43_6761, NM(2537), SITE(62124)), k_50158, t95913); t95913; });
if (truthy(({ const Value t95916 = ({ const Value t95914 = G.TASTE_4794; ({ const Value t95915[] = {k_50158}; invoke(t95914, NM(443), SITE(62125), t95915, uint32_t(1)); }); }); !truthy(t95916) ? t95916 : Value(!equal(k_50158, TX(965))); }))) {
{
(void)({ const Value t95917 = G.store4_5144; ({ const Value t95918[] = {TX(5128), (truthy(get(G.S43_6761, NM(680), SITE(62131))) ? ({ Value t95921 = get(G.runs4_7087, NM(1308), SITE(62128)); ({ const Value t95920 = ({ Obj* t95919 = object(2); copyInto(t95919, get(get(G.runs4_7087, NM(1308), SITE(62126)), NM(2537), SITE(62127))); { const Name k_ = nameOf(k_50158); t95919->put(k_, v_50159); } Value{t95919}; }); set(t95921, NM(2537), t95920, SITE(62129)); t95920; }); }) : get(G.S43_6761, NM(2537), SITE(62130)))}; invoke(t95917, NM(76), SITE(62132), t95918, uint32_t(2)); }); });
if ((!truthy(v_50159) && equal(k_50158, TX(5130)))) {
(void)({ const Value t95922[] = {Value(false)}; call(G.hand6_6864, undefined, t95922, uint32_t(1)); });
}
(void)f6820();
(void)f6862();
return undefined;
}
}
(void)f6851(undefined);
return undefined;
}
Value w6853(const Call& c) { (void)c;  return Value(f6853(c[0], c[1])); }
// s 81
Value w6949(const Call& c) { (void)c; Value self = c.self;    Value kind3_50405 = c[0]; Value v_50406 = c[1]; Value t97662 = c[2]; if (t97662.undef()) t97662 = Value(0.0); Value d_50407 = t97662; 
return glue({({ const Value t97663 = self; ({ const Value t97664[] = {kind3_50405, v_50406, d_50407}; invoke(t97663, NM(2665), SITE(64052), t97664, uint32_t(3)); }); }), (equal(kind3_50405, TX(5299)) ? TX(2) : TX(67)), ({ const Value t97665 = self; ({ const Value t97666[] = {kind3_50405}; invoke(t97665, NM(91), SITE(64053), t97666, uint32_t(1)); }); })});
}
// setCar 555
Value w6996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50553 = c[0]; 
(void)({ const Value t98145 = ({ const Value t98144[] = {car3_50553}; call(G.channels_63, undefined, t98144, uint32_t(1)); }); set(self, NM(127), t98145, SITE(64540)); t98145; });
(void)({ const Value t98146 = Value(object()); set(self, NM(2692), t98146, SITE(64541)); t98146; });
(void)({ const Value t98147 = get(self, NM(989), SITE(64542)); invoke(t98147, NM(530), SITE(64543), nullptr, uint32_t(0)); });
(void)({ const bool t98148 = true; set(get(self, NM(103), SITE(64544)), NM(2569), Value(t98148), SITE(64545)); t98148; });
return undefined;
}
// drums 1493
Value f7148(Value p_51231, Value s2_51232, Value x_51233, Value y_51234, double h4_51235, double n3_51236, Value ink2_51237, Value bed3_51238, Value SOFT11_51217) { if (missing(ink2_51237)) ink2_51237 = TX(5515); if (missing(bed3_51238)) bed3_51238 = TX(5516); 
if (truthy(get(p_51231, NM(2335), SITE(65798)))) {
return undefined;
}
if (truthy(get(p_51231, NM(774), SITE(65799)))) {
(void)({ const Value t99535 = p_51231; ({ const Value t99536[] = {s2_51232, x_51233, y_51234}; invoke(t99535, NM(2183), SITE(65800), t99536, uint32_t(3)); }); });
}
(void)(s2_51232 = ({ const Value t99537 = Value(toStr(s2_51232)); ({ const Value t99538[] = {Value(n3_51236), TX(67)}; invoke(t99537, NM(1194), SITE(65801), t99538, uint32_t(2)); }); }));
double w_51239 = (h4_51235 * 0.82); double W9_51240 = (n3_51236 * w_51239);
(void)({ const Value t99539 = p_51231; ({ const Value t99540[] = {Value(((num(x_51233) - (W9_51240 / 2.0)) - 2.0)), Value((num(y_51234) - (h4_51235 * 0.68))), Value((W9_51240 + 4.0)), Value((h4_51235 * 1.36)), Value(2.0), TX(5517), TX(5518)}; invoke(t99539, NM(476), SITE(65802), t99540, uint32_t(7)); }); });
{ double i_51241 = 0.0;
for (; (i_51241 < n3_51236); (i_51241 = (i_51241 + 1.0))) {
{
double l_51242 = ({ double t99542 = (num(x_51233) - (W9_51240 / 2.0)); (t99542 + (i_51241 * w_51239)); });
(void)({ const Value t99543 = p_51231; ({ const Value t99544[] = {Value((l_51242 + 0.6)), Value((num(y_51234) - (h4_51235 * 0.62))), Value((w_51239 - 1.2)), Value((h4_51235 * 1.24)), bed3_51238}; invoke(t99543, NM(120), SITE(65803), t99544, uint32_t(5)); }); });
(void)({ const Value t99545 = p_51231; ({ const Value t99546[] = {Value((l_51242 + 0.6)), Value((num(y_51234) - (h4_51235 * 0.62))), Value((w_51239 - 1.2)), Value((h4_51235 * 0.22)), TX(352)}; invoke(t99545, NM(120), SITE(65804), t99546, uint32_t(5)); }); });
(void)({ const Value t99547 = p_51231; ({ const Value t99548[] = {Value((l_51242 + 0.6)), add(y_51234, Value((h4_51235 * 0.4))), Value((w_51239 - 1.2)), Value((h4_51235 * 0.22)), TX(352)}; invoke(t99547, NM(120), SITE(65805), t99548, uint32_t(5)); }); });
if (equal(({ Value t99549 = s2_51232; element(t99549, i_51241); }), TX(67))) {
(void)({ const Value t99550 = p_51231; ({ const Value t99551[] = {Value((l_51242 + 0.6)), Value((num(y_51234) - (h4_51235 * 0.62))), Value((w_51239 - 1.2)), Value((h4_51235 * 1.24)), TX(5519)}; invoke(t99550, NM(120), SITE(65806), t99551, uint32_t(5)); }); });
} else {
(void)({ const Value t99552 = p_51231; ({ const Value t99553[] = {({ Value t99554 = s2_51232; element(t99554, i_51241); }), Value((l_51242 + (w_51239 / 2.0))), y_51234, Value((h4_51235 * 0.8)), ink2_51237, SOFT11_51217}; invoke(t99552, NM(2732), SITE(65807), t99553, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 1618
Value w7165(const Call& c) { (void)c;     Value r4_51334 = c[0]; 
return Value(((std::ceil(((num(r4_51334) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// cell 4372
Value w7351(const Call& c) { (void)c;     Value p_52585 = c[0]; Value x_52586 = c[1]; Value y_52587 = c[2]; Value h4_52588 = c[3]; Value c2_52589 = c[4]; Value w_52590 = c[5]; 
double q2_52591 = (num(h4_52588) / 2.0);
(void)({ const Value t102931 = c2_52589; set(get(p_52585, NM(7), SITE(67772)), NM(289), t102931, SITE(67773)); t102931; });
(void)({ const Value t102932 = w_52590; set(get(p_52585, NM(7), SITE(67774)), NM(290), t102932, SITE(67775)); t102932; });
(void)({ const Value t102933 = get(p_52585, NM(7), SITE(67776)); ({ const Value t102934[] = {Value((num(x_52586) - (q2_52591 * 0.9))), Value((num(y_52587) - (q2_52591 * 0.4))), Value((q2_52591 * 1.8)), Value((q2_52591 * 1.1))}; invoke(t102933, NM(637), SITE(67777), t102934, uint32_t(4)); }); });
for (Walk t102935(listed({Value((-1.0)), Value(1.0)})); t102935.next();) { Value m3_52592 = t102935.now();
{
(void)({ const Value t102936 = p_52585; ({ const Value t102937[] = {c2_52589, w_52590, add(x_52586, Value(((num(m3_52592) * q2_52591) * 0.5))), Value((num(y_52587) - (q2_52591 * 0.4))), add(x_52586, Value(((num(m3_52592) * q2_52591) * 0.5))), Value((num(y_52587) - (q2_52591 * 0.7)))}; invoke(t102936, NM(49), SITE(67778), t102937, uint32_t(6)); }); });
(void)({ const Value t102938 = p_52585; ({ const Value t102939[] = {c2_52589, w_52590, Value((num(add(x_52586, Value(((num(m3_52592) * q2_52591) * 0.5)))) - (q2_52591 * 0.2))), add(y_52587, Value((q2_52591 * 0.15))), add(add(x_52586, Value(((num(m3_52592) * q2_52591) * 0.5))), Value((q2_52591 * 0.2))), add(y_52587, Value((q2_52591 * 0.15)))}; invoke(t102938, NM(49), SITE(67779), t102939, uint32_t(6)); }); });
}
}
(void)({ const Value t102940 = p_52585; ({ const Value t102941[] = {c2_52589, w_52590, add(x_52586, Value((q2_52591 * 0.5))), Value((num(y_52587) - (q2_52591 * 0.05))), add(x_52586, Value((q2_52591 * 0.5))), add(y_52587, Value((q2_52591 * 0.35)))}; invoke(t102940, NM(49), SITE(67780), t102941, uint32_t(6)); }); });
return undefined;
}
// disc 4616
Value w7373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52779 = c[0]; Value py2_52780 = c[1]; Value r4_52781 = c[2]; Value c2_52782 = c[3]; 
if (truthy(({ const Value t103235 = self; ({ const Value t103236[] = {px3_52779, py2_52780}; invoke(t103235, NM(1135), SITE(67975), t103236, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52783 = get(self, NM(7), SITE(67976));
(void)({ const Value t103237 = c2_52782; set(x_52783, NM(27), t103237, SITE(67977)); t103237; });
(void)({ const Value t103238 = x_52783; invoke(t103238, NM(119), SITE(67978), nullptr, uint32_t(0)); });
(void)({ const Value t103239 = x_52783; ({ const Value t103240[] = {px3_52779, py2_52780, r4_52781, Value(0.0), Value(G.TAU2_135)}; invoke(t103239, NM(275), SITE(67979), t103240, uint32_t(5)); }); });
(void)({ const Value t103241 = x_52783; invoke(t103241, NM(204), SITE(67980), nullptr, uint32_t(0)); });
return undefined;
}
// steel 4705
Value w7385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52838 = c[0]; Value py2_52839 = c[1]; Value r4_52840 = c[2]; 
if (truthy(get(self, NM(607), SITE(68046)))) {
return TX(5798);
}
Value g_52841 = ({ const Value t103325 = get(self, NM(7), SITE(68047)); ({ const Value t103326[] = {px3_52838, Value((num(py2_52839) - num(r4_52840))), px3_52838, add(py2_52839, r4_52840)}; invoke(t103325, NM(301), SITE(68048), t103326, uint32_t(4)); }); });
(void)({ const Value t103327 = listed({listed({Value(0.0), TX(5740)}), listed({Value(0.5), TX(659)}), listed({Value(1.0), TX(4417)})}); ({ const Value t103328[] = {Value(function(w7386, "", 1, {g_52841}, 2))}; invoke(t103327, NM(21), SITE(68049), t103328, uint32_t(1)); }); });
return g_52841;
}
// T 6424
Value w7550(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53688 = c[0]; 
return Value(({ double t105904 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t105903 = Jmin(1.0, (num(f3_53688) * 1.12)); (t105903 * G.PI_134); }) / 2.0)), 1.6))); (t105904 + ((10.0 * Jmax(0.0, (num(f3_53688) - 0.86))) * 7.0)); }));
}
// back 6804
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value p_53885 = c[0]; Value S44_53886 = c[1]; 
Value x_53887 = get(p_53885, NM(7), SITE(70090));
(void)({ const Value t106467 = x_53887; invoke(t106467, NM(119), SITE(70091), nullptr, uint32_t(0)); });
(void)({ const Value t106468 = x_53887; ({ const Value t106469[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106468, NM(324), SITE(70092), t106469, uint32_t(7)); }); });
(void)({ const Value t106472 = ({ const Value t106470 = p_53885; ({ const Value t106471[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5957), TX(5519)}; invoke(t106470, NM(335), SITE(70093), t106471, uint32_t(6)); }); }); set(x_53887, NM(27), t106472, SITE(70094)); t106472; });
(void)({ const Value t106473 = x_53887; invoke(t106473, NM(204), SITE(70095), nullptr, uint32_t(0)); });
(void)({ const Value t106474 = TX(6215); set(x_53887, NM(289), t106474, SITE(70096)); t106474; });
(void)({ const double t106475 = 1.4; set(x_53887, NM(290), Value(t106475), SITE(70097)); t106475; });
(void)({ const Value t106476 = x_53887; invoke(t106476, NM(291), SITE(70098), nullptr, uint32_t(0)); });
(void)({ const Value t106477 = x_53887; invoke(t106477, NM(119), SITE(70099), nullptr, uint32_t(0)); });
(void)({ const Value t106478 = x_53887; ({ const Value t106479[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106478, NM(324), SITE(70100), t106479, uint32_t(7)); }); });
(void)({ const Value t106480 = TX(5799); set(x_53887, NM(27), t106480, SITE(70101)); t106480; });
(void)({ const Value t106481 = x_53887; invoke(t106481, NM(204), SITE(70102), nullptr, uint32_t(0)); });
for (Walk t106482(listed({Value((-1.0)), Value(1.0)})); t106482.next();) { Value m3_53888 = t106482.now();
{
(void)({ const Value t106483 = p_53885; ({ const Value t106484[] = {Value(((num(m3_53888) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6670), TX(5883), Value(1.2)}; invoke(t106483, NM(476), SITE(70103), t106484, uint32_t(8)); }); });
{ double i_53889 = 0.0;
for (; (i_53889 < 3.0); (i_53889 = (i_53889 + 1.0))) {
(void)({ const Value t106486 = p_53885; ({ const Value t106487[] = {Value(((num(m3_53888) * 146.0) - 8.0)), Value(((-34.0) + (i_53889 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_53889 == 1.0) ? TX(6671) : TX(4018))}; invoke(t106486, NM(476), SITE(70104), t106487, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t106488 = p_53885; ({ const Value t106489[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5517)}; invoke(t106488, NM(349), SITE(70105), t106489, uint32_t(4)); }); });
(void)({ const Value t106490 = p_53885; ({ const Value t106491[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t106492 = p_53885; ({ const Value t106493[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t106492, NM(312), SITE(70106), t106493, uint32_t(3)); }); })}; invoke(t106490, NM(48), SITE(70107), t106491, uint32_t(5)); }); });
(void)({ const Value t106494 = p_53885; ({ const Value t106495[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5517)}; invoke(t106494, NM(349), SITE(70108), t106495, uint32_t(4)); }); });
(void)({ const Value t106496 = p_53885; ({ const Value t106497[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t106498 = p_53885; ({ const Value t106499[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t106498, NM(312), SITE(70109), t106499, uint32_t(3)); }); })}; invoke(t106496, NM(48), SITE(70110), t106497, uint32_t(5)); }); });
(void)({ const Value t106500 = p_53885; ({ const Value t106501[] = {add(TX(5628), get(S44_53886, NM(2735), SITE(70111))), Value((-50.0)), Value(45.0), Value(7.4), TX(6672)}; invoke(t106500, NM(440), SITE(70112), t106501, uint32_t(5)); }); });
return undefined;
}
// function 8813
Value w7832(const Call& c) { (void)c;     Value q2_54960 = c[0]; 
return ({ const Value t109087 = global(NM(2604), SITE(72672)); ({ const Value t109088[] = {q2_54960}; invoke(t109087, NM(2605), SITE(72673), t109088, uint32_t(1)); }); });
}
// function 8853
Value w7840(const Call& c) { (void)c;     Value a2_54966 = c[0]; Value b_54967 = c[1]; 
return Value((num(a2_54966) - num(b_54967)));
}
// workOf 9395
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value name_55132 = c[0]; Value sh4_55133 = c[1]; 
Value w_55134 = ({ const Value t109444 = G.store_280; ({ const Value t109445[] = {sh4_55133}; invoke(t109444, NM(75), SITE(72898), t109445, uint32_t(1)); }); });
if (({ Value t109446 = w_55134; equal(t109446, ({ 0.0; undefined; })); })) {
{
double s2_55135 = 0.0;
Value l_55136 = (truthy(get(sh4_55133, NM(51), SITE(72901))) ? ({ const Value t109447 = get(sh4_55133, NM(51), SITE(72899)); ({ const Value t109448[] = {Value((-1.0))}; invoke(t109447, NM(81), SITE(72900), t109448, uint32_t(1)); }); }) : sh4_55133);
for (Walk t109449(l_55136); t109449.next();) { Value p_55137 = t109449.now();
(void)(s2_55135 = Jmod(({ double t109451 = ({ double t109450 = (s2_55135 * 31.0); (t109450 + std::fabs(double(i32((num(element(p_55137, 0.0)) * 997.0)) | i32(0.0)))); }); (t109451 + double(i32((num(element(p_55137, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109452 = G.store_280; ({ const Value t109453[] = {sh4_55133, (w_55134 = ({ Value t109456 = ({ const Value t109454 = name_55132; ({ const Value t109455[] = {regex(TX(6827), ""), TX(2)}; invoke(t109454, NM(1654), SITE(72902), t109455, uint32_t(2)); }); }); f14(t109456, sh4_55133, s2_55135); }))}; invoke(t109452, NM(76), SITE(72903), t109453, uint32_t(2)); }); });
}
}
return w_55134;
}
// metres 9875
Value w7912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55273 = c[0]; Value k_55274 = c[1]; 
return Value(((num(get(self, NM(124), SITE(73172))) * Jmin(num(w_55273), 640.0)) / num(k_55274)));
}
// back 11602
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56206 = c[0]; 
(void)({ const Value t111421[] = {P15_56206, TX(6936)}; call(G.line_468, undefined, t111421, uint32_t(2)); });
(void)({ const Value t111422 = P15_56206; ({ const Value t111423[] = {({ const Value t111424[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111424, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111422, NM(116), SITE(74012), t111423, uint32_t(3)); }); });
(void)({ const Value t111425[] = {P15_56206, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6937), Value(true), Value(3.0)}; call(G.lam_7230, undefined, t111425, uint32_t(5)); });
(void)({ const Value t111426 = P15_56206; ({ const Value t111427[] = {TX(287), ({ const Value t111428[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111428, uint32_t(5)); })}; invoke(t111426, NM(133), SITE(74013), t111427, uint32_t(2)); }); });
(void)({ const Value t111429 = P15_56206; ({ const Value t111430[] = {({ const Value t111431[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111431, uint32_t(5)); }), TX(119)}; invoke(t111429, NM(116), SITE(74014), t111430, uint32_t(2)); }); });
return undefined;
}
// function 12183
Value w8140(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56313 = c.fn->held_()[0];   
return ({ const Value t111939 = P15_56313; ({ const Value t111940[] = {({ const Value t111941[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t111941, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t111939, NM(116), SITE(74175), t111940, uint32_t(3)); }); });
}
// function 14221
Value w8287(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56650 = c.fn->held_()[0];   
(void)({ const Value t114141 = P15_56650; ({ const Value t114142[] = {({ const Value t114143[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114143, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114141, NM(127), SITE(74807), t114142, uint32_t(4)); }); });
(void)({ const Value t114144 = P15_56650; ({ const Value t114145[] = {({ const Value t114146[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114146, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114144, NM(116), SITE(74808), t114145, uint32_t(2)); }); });
(void)({ const Value t114147 = P15_56650; ({ const Value t114148[] = {TX(7119), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114147, NM(116), SITE(74809), t114148, uint32_t(2)); }); });
(void)({ const Value t114149 = P15_56650; ({ const Value t114150[] = {TX(7120), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114149, NM(116), SITE(74810), t114150, uint32_t(2)); }); });
for (Walk t114151(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114151.next();) { const Value t114152 = listOf(t114151.now()); Value y_56653 = element(t114152, 0.0); Value o_56654 = element(t114152, 1.0); Value c2_56655 = element(t114152, 2.0);
{ double i_56656 = (-4.0);
for (; (i_56656 < 5.0); (i_56656 = (i_56656 + 1.0))) {
{
Value x_56657 = add(Value((i_56656 * 34.0)), o_56654);
(void)({ const Value t114154 = P15_56650; ({ const Value t114155[] = {glue({TX(89), Value((num(x_56657) - 24.0)), TX(1), Value((num(y_56653) - 22.0)), TX(124), Value((num(x_56657) - 22.0)), TX(1), add(y_56653, Value(10.0)), TX(67), add(x_56657, Value(4.0)), TX(1), add(y_56653, Value(20.0)), TX(67), add(x_56657, Value(14.0)), TX(1), add(y_56653, Value(4.0)), TX(124), add(x_56657, Value(6.0)), TX(1), add(y_56653, Value(8.0)), TX(67), add(x_56657, Value(2.0)), TX(1), Value((num(y_56653) - 2.0)), TX(67), add(x_56657, Value(22.0)), TX(1), Value((num(y_56653) - 22.0)), TX(91)}), c2_56655}; invoke(t114154, NM(116), SITE(74811), t114155, uint32_t(2)); }); });
(void)({ const Value t114156 = P15_56650; ({ const Value t114157[] = {glue({TX(89), Value((num(x_56657) - 23.0)), TX(1), Value((num(y_56653) - 8.0)), TX(124), Value((num(x_56657) - 18.0)), TX(1), add(y_56653, Value(12.0)), TX(67), add(x_56657, Value(4.0)), TX(1), add(y_56653, Value(18.0)), TX(67), add(x_56657, Value(13.0)), TX(1), add(y_56653, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114156, NM(117), SITE(74812), t114157, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 14978
Value w8349(const Call& c) { (void)c;   const Value s2_56826 = c.fn->held_()[0];  Value i_56827 = c[0]; 
return ({ const Value t114981[] = {({ const Value t114982 = s2_56826; ({ const Value t114983[] = {i_56827, add(i_56827, Value(2.0))}; invoke(t114982, NM(74), SITE(75075), t114983, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75074)), undefined, t114981, uint32_t(2)); });
}
// lid 15858
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56994 = c[0]; 
(void)f146(P15_56994);
(void)({ const Value t116054 = P15_56994; ({ const Value t116055[] = {({ const Value t116056[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116056, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116054, NM(116), SITE(75480), t116055, uint32_t(3)); }); });
return undefined;
}
// face2 19999
Value w8588(const Call& c) { Globals& G = *now_; (void)c;     Value x_57819 = c[0]; Value y_57820 = c[1]; 
return listed({listed({({ const Value t121240[] = {Value((num(x_57819) - 2.6)), add(y_57820, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121240, uint32_t(3)); }), ({ const Value t121241[] = {add(x_57819, Value(0.7)), add(y_57820, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121241, uint32_t(3)); })}), listed({({ const Value t121242[] = {add(x_57819, Value(1.0)), Value((num(y_57820) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121242, uint32_t(3)); }), ({ const Value t121243[] = {add(x_57819, Value(4.4)), Value((num(y_57820) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121243, uint32_t(3)); })}), listed({({ const Value t121244[] = {Value((num(x_57819) - 3.0)), Value((num(y_57820) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121244, uint32_t(3)); }), ({ const Value t121245[] = {Value((num(x_57819) - 2.6)), Value((num(y_57820) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121245, uint32_t(3)); })}), listed({({ const Value t121246[] = {add(x_57819, Value(6.6)), add(y_57820, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121246, uint32_t(3)); }), ({ const Value t121247[] = {add(x_57819, Value(9.4)), Value((num(y_57820) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121247, uint32_t(3)); })})});
}
// function 20089
Value w8613(const Call& c) { (void)c;     Value q2_57878 = c[0]; 
return ({ const Value t121356 = q2_57878; invoke(t121356, NM(328), SITE(77419), nullptr, uint32_t(0)); });
}
// function 23379
Value w8624(const Call& c) { (void)c;     Value p_57914 = c[0]; Value q2_57915 = c[1]; Value from4_57916 = c[2]; Value to2_57917 = c[3]; Value H7_57918 = c[4]; 
double n3_57919 = (num(lengthOf(q2_57915, SITE(77463))) - 1.0); Value h4_57920 = ({ const Value t121455 = H7_57918; truthy(t121455) ? t121455 : ({ const Value t121453 = ({ const Value t121451 = q2_57915; ({ const Value t121452[] = {Value(1.0)}; invoke(t121451, NM(74), SITE(77464), t121452, uint32_t(1)); }); }); ({ const Value t121454[] = {Value(function(w8625, "", 2, {q2_57915}, 2))}; invoke(t121453, NM(16), SITE(77465), t121454, uint32_t(1)); }); }); }); Value T6_57921 = Value(object());
for (Walk t121456(listed({TX(2686), TX(6148)})); t121456.next();) { Value k_57924 = t121456.now();
{
Value s2_57925 = ({ const Value t121457 = h4_57920; ({ const Value t121458[] = {Value(function(w8626, "", 2, {q2_57915, k_57924}, 2))}; invoke(t121457, NM(16), SITE(77466), t121458, uint32_t(1)); }); }); Value A3_57926 = listed({Value(0.0)}); Value B14_57927 = listed({Value(1.0)}); Value C7_57928 = listed({Value(1.0)}); Value R6_57929 = listed({Value((2.0 * num(element(s2_57925, 0.0))))});
{ double i_57933 = 1.0;
for (; (i_57933 < n3_57919); (i_57933 = (i_57933 + 1.0))) {
{
(void)({ const Value t121460 = A3_57926; ({ const Value t121461[] = {element(h4_57920, i_57933)}; invoke(t121460, NM(2), SITE(77467), t121461, uint32_t(1)); }); });
(void)({ const Value t121462 = B14_57927; ({ const Value t121463[] = {Value((2.0 * num(({ Value t121464 = element(h4_57920, (i_57933 - 1.0)); add(t121464, element(h4_57920, i_57933)); }))))}; invoke(t121462, NM(2), SITE(77468), t121463, uint32_t(1)); }); });
(void)({ const Value t121465 = C7_57928; ({ const Value t121466[] = {element(h4_57920, (i_57933 - 1.0))}; invoke(t121465, NM(2), SITE(77469), t121466, uint32_t(1)); }); });
(void)({ const Value t121467 = R6_57929; ({ const Value t121468[] = {Value((3.0 * ({ double t121471 = ({ Value t121469 = element(h4_57920, i_57933); (num(t121469) * num(element(s2_57925, (i_57933 - 1.0)))); }); (t121471 + ({ Value t121470 = element(h4_57920, (i_57933 - 1.0)); (num(t121470) * num(element(s2_57925, i_57933))); })); })))}; invoke(t121467, NM(2), SITE(77470), t121468, uint32_t(1)); }); });
}
} }
(void)({ const Value t121472 = A3_57926; ({ const Value t121473[] = {Value(1.0)}; invoke(t121472, NM(2), SITE(77471), t121473, uint32_t(1)); }); });
(void)({ const Value t121474 = B14_57927; ({ const Value t121475[] = {Value(1.0)}; invoke(t121474, NM(2), SITE(77472), t121475, uint32_t(1)); }); });
(void)({ const Value t121476 = C7_57928; ({ const Value t121477[] = {Value(0.0)}; invoke(t121476, NM(2), SITE(77473), t121477, uint32_t(1)); }); });
(void)({ const Value t121478 = R6_57929; ({ const Value t121479[] = {Value((2.0 * num(element(s2_57925, (n3_57919 - 1.0)))))}; invoke(t121478, NM(2), SITE(77474), t121479, uint32_t(1)); }); });
if ((n3_57919 == 1.0)) {
{
(void)({ const Value t121480 = listed({element(s2_57925, 0.0), element(s2_57925, 0.0)}); put(T6_57921, k_57924, t121480); t121480; });
continue;
}
}
if ((n3_57919 > 1.0)) {
{ double i_57934 = 1.0;
for (; (i_57934 <= n3_57919); (i_57934 = (i_57934 + 1.0))) {
{
double w_57935 = ({ Value t121482 = element(A3_57926, i_57934); (num(t121482) / num(element(B14_57927, (i_57934 - 1.0)))); });
(void)({ const Value t121483 = B14_57927; const Value t121484 = Value(i_57934); const Value t121485 = element(t121483, t121484); const double t121486 = (num(t121485) - (w_57935 * num(element(C7_57928, (i_57934 - 1.0))))); put(t121483, t121484, Value(t121486)); t121486; });
(void)({ const Value t121487 = R6_57929; const Value t121488 = Value(i_57934); const Value t121489 = element(t121487, t121488); const double t121490 = (num(t121489) - (w_57935 * num(element(R6_57929, (i_57934 - 1.0))))); put(t121487, t121488, Value(t121490)); t121490; });
}
} }
}
Value t_57930 = ({ const Value t121491 = Value(array()); put(T6_57921, k_57924, t121491); t121491; });
(void)({ const double t121493 = ({ Value t121492 = element(R6_57929, n3_57919); (num(t121492) / num(element(B14_57927, n3_57919))); }); put(t_57930, Value(n3_57919), Value(t121493)); t121493; });
{ double i_57936 = (n3_57919 - 1.0);
for (; (i_57936 >= 0.0); (i_57936 = (i_57936 - 1.0))) {
(void)({ double t121499 = i_57936; ({ const double t121498 = ({ double t121497 = ({ Value t121496 = element(R6_57929, i_57936); (num(t121496) - ({ Value t121495 = element(C7_57928, i_57936); (num(t121495) * num(element(t_57930, (i_57936 + 1.0)))); })); }); (t121497 / num(element(B14_57927, i_57936))); }); put(t_57930, Value(t121499), Value(t121498)); t121498; }); });
} }
}
}
{ Value i_57937 = from4_57916;
for (; less(i_57937, to2_57917, 0); (i_57937 = Value((num(i_57937) + 1.0)))) {
{
Value a2_57938 = element(q2_57915, i_57937); Value b_57939 = element(q2_57915, add(i_57937, Value(1.0))); double d_57940 = (num(element(h4_57920, i_57937)) / 3.0);
(void)({ const Value t121501 = p_57914; ({ const Value t121502[] = {({ Value t121504 = get(a2_57938, NM(7), SITE(77475)); add(t121504, Value((num(({ Value t121503 = get(T6_57921, NM(7), SITE(77476)); element(t121503, i_57937); })) * d_57940))); }), ({ Value t121506 = get(a2_57938, NM(8), SITE(77477)); add(t121506, Value((num(({ Value t121505 = get(T6_57921, NM(8), SITE(77478)); element(t121505, i_57937); })) * d_57940))); }), Value(({ Value t121508 = get(b_57939, NM(7), SITE(77479)); (num(t121508) - (num(({ Value t121507 = get(T6_57921, NM(7), SITE(77480)); element(t121507, add(i_57937, Value(1.0))); })) * d_57940)); })), Value(({ Value t121510 = get(b_57939, NM(8), SITE(77481)); (num(t121510) - (num(({ Value t121509 = get(T6_57921, NM(8), SITE(77482)); element(t121509, add(i_57937, Value(1.0))); })) * d_57940)); })), get(b_57939, NM(7), SITE(77483)), get(b_57939, NM(8), SITE(77484))}; invoke(t121501, NM(338), SITE(77485), t121502, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 25435
Value w8703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58145 = c[0]; 
return ({ const Value t121938[] = {({ const Value t121939[] = {s2_58145}; call(G.list_734, undefined, t121939, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t121938, uint32_t(2)); });
}
// function 26668
Value w8759(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58435 = c.fn->held_()[0];   
(void)({ const Value t124565[] = {P15_58435, ({ const Value t124566[] = {G.U60f_773}; call(G.half_737, undefined, t124566, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124565, uint32_t(6)); });
(void)({ const Value t124567[] = {P15_58435, ({ const Value t124568[] = {TX(8685)}; call(G.half_737, undefined, t124568, uint32_t(1)); }), ({ const Value t124569[] = {TX(8686)}; call(G.half_737, undefined, t124569, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124567, uint32_t(5)); });
(void)({ const Value t124570 = P15_58435; ({ const Value t124571[] = {({ const Value t124572[] = {TX(8687)}; call(G.run2_740, undefined, t124572, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124570, NM(117), SITE(78582), t124571, uint32_t(4)); }); });
(void)({ const Value t124573 = P15_58435; ({ const Value t124574[] = {({ const Value t124575[] = {TX(8688)}; call(G.run2_740, undefined, t124575, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124573, NM(117), SITE(78583), t124574, uint32_t(4)); }); });
(void)({ const Value t124576 = P15_58435; ({ const Value t124577[] = {({ const Value t124578[] = {TX(8689)}; call(G.half_737, undefined, t124578, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124576, NM(127), SITE(78584), t124577, uint32_t(4)); }); });
(void)({ const Value t124579 = P15_58435; ({ const Value t124580[] = {({ const Value t124581[] = {TX(8690)}; call(G.run2_740, undefined, t124581, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124579, NM(128), SITE(78585), t124580, uint32_t(4)); }); });
(void)({ const Value t124582 = P15_58435; ({ const Value t124583[] = {({ const Value t124584[] = {TX(8691)}; call(G.run2_740, undefined, t124584, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124582, NM(128), SITE(78586), t124583, uint32_t(4)); }); });
(void)({ const Value t124585 = P15_58435; ({ const Value t124586[] = {({ const Value t124587[] = {TX(8692)}; call(G.shut_739, undefined, t124587, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124585, NM(135), SITE(78587), t124586, uint32_t(4)); }); });
(void)({ const Value t124588 = P15_58435; ({ const Value t124589[] = {({ const Value t124590[] = {TX(8693)}; call(G.shut_739, undefined, t124590, uint32_t(1)); }), TX(70)}; invoke(t124588, NM(129), SITE(78588), t124589, uint32_t(2)); }); });
(void)({ const Value t124591 = P15_58435; ({ const Value t124592[] = {({ const Value t124593[] = {TX(8694)}; call(G.half_737, undefined, t124593, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124591, NM(116), SITE(78589), t124592, uint32_t(2)); }); });
for (Walk t124594(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124594.next();) { Value y_58436 = t124594.now();
(void)({ const Value t124595 = P15_58435; ({ const Value t124596[] = {glue({TX(8695), y_58436, TX(8696)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124595, NM(117), SITE(78590), t124596, uint32_t(4)); }); });
}
(void)({ const Value t124597 = P15_58435; ({ const Value t124598[] = {TX(117), ({ const Value t124599[] = {TX(8697)}; call(G.shut_739, undefined, t124599, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124597, NM(133), SITE(78591), t124598, uint32_t(3)); }); });
(void)({ const Value t124600 = P15_58435; ({ const Value t124601[] = {TX(143), ({ const Value t124602[] = {TX(8698)}; call(G.shut_739, undefined, t124602, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124600, NM(133), SITE(78592), t124601, uint32_t(3)); }); });
for (Walk t124603(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124603.next();) { const Value t124604 = listOf(t124603.now()); Value x_58437 = element(t124604, 0.0); Value r4_58438 = element(t124604, 1.0);
{
(void)({ const Value t124605 = P15_58435; ({ const Value t124606[] = {({ const Value t124607[] = {x_58437, Value(61.0), r4_58438}; call(G.ov4_741, undefined, t124607, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124605, NM(129), SITE(78593), t124606, uint32_t(2)); }); });
(void)({ const Value t124608 = P15_58435; ({ const Value t124609[] = {({ const Value t124610[] = {x_58437, Value(61.0), Value((num(r4_58438) * 0.6))}; call(G.ov4_741, undefined, t124610, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124608, NM(129), SITE(78594), t124609, uint32_t(3)); }); });
(void)({ const Value t124611 = P15_58435; ({ const Value t124612[] = {({ const Value t124613[] = {x_58437, Value(61.0), r4_58438}; call(G.ov4_741, undefined, t124613, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124611, NM(128), SITE(78595), t124612, uint32_t(4)); }); });
}
}
(void)({ const Value t124614 = P15_58435; ({ const Value t124615[] = {({ const Value t124616[] = {TX(8699)}; call(G.shut_739, undefined, t124616, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124614, NM(135), SITE(78596), t124615, uint32_t(4)); }); });
(void)({ const Value t124617 = P15_58435; ({ const Value t124618[] = {({ const Value t124619[] = {TX(8700)}; call(G.half_737, undefined, t124619, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124617, NM(127), SITE(78597), t124618, uint32_t(4)); }); });
(void)({ const Value t124620 = P15_58435; ({ const Value t124621[] = {({ const Value t124622[] = {TX(8701)}; call(G.arch_738, undefined, t124622, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124620, NM(117), SITE(78598), t124621, uint32_t(4)); }); });
(void)({ const Value t124623 = P15_58435; ({ const Value t124624[] = {({ const Value t124625[] = {TX(8702)}; call(G.arch_738, undefined, t124625, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124623, NM(117), SITE(78599), t124624, uint32_t(4)); }); });
return undefined;
}
// rear 28789
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58924 = c[0]; 
Value D11_58925 = ({ const Value t127425[] = {G.B21_819}; call(G.sym_803, undefined, t127425, uint32_t(1)); });
(void)({ const Value t127426 = P15_58924; ({ const Value t127427[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127426, NM(150), SITE(79638), t127427, uint32_t(3)); }); });
(void)({ const Value t127428[] = {P15_58924, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127428, uint32_t(4)); });
(void)({ const Value t127429 = P15_58924; ({ const Value t127430[] = {D11_58925}; invoke(t127429, NM(116), SITE(79639), t127430, uint32_t(1)); }); });
(void)({ const Value t127431[] = {P15_58924, D11_58925, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127431, uint32_t(5)); });
(void)({ const Value t127432[] = {P15_58924, D11_58925, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127432, uint32_t(7)); });
(void)({ const Value t127433[] = {P15_58924, D11_58925, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127433, uint32_t(7)); });
Value W9_58926 = TX(9168);
(void)({ const Value t127434[] = {P15_58924, W9_58926, TX(9169), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127434, uint32_t(5)); });
(void)({ const Value t127435 = P15_58924; ({ const Value t127436[] = {W9_58926, Value(0.45), TX(123), Value(0.7)}; invoke(t127435, NM(117), SITE(79640), t127436, uint32_t(4)); }); });
Value S44_58927 = TX(9170);
(void)({ const Value t127437 = P15_58924; ({ const Value t127438[] = {S44_58927}; invoke(t127437, NM(116), SITE(79641), t127438, uint32_t(1)); }); });
(void)({ const Value t127439 = P15_58924; ({ const Value t127440[] = {S44_58927, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127439, NM(127), SITE(79642), t127440, uint32_t(4)); }); });
(void)({ const Value t127441 = P15_58924; ({ const Value t127442[] = {TX(9171), Value(0.5), TX(123), Value(0.8)}; invoke(t127441, NM(117), SITE(79643), t127442, uint32_t(4)); }); });
(void)({ const Value t127443 = P15_58924; ({ const Value t127444[] = {TX(287), TX(9172), TX(6947)}; invoke(t127443, NM(133), SITE(79644), t127444, uint32_t(3)); }); });
(void)({ const Value t127445 = P15_58924; ({ const Value t127446[] = {({ const Value t127447[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127447, uint32_t(4)); }), TX(70)}; invoke(t127445, NM(116), SITE(79645), t127446, uint32_t(2)); }); });
(void)({ const Value t127448 = P15_58924; ({ const Value t127449[] = {TX(9173), Value(1.2), TX(70), Value(1.0)}; invoke(t127448, NM(117), SITE(79646), t127449, uint32_t(4)); }); });
(void)({ const Value t127450 = P15_58924; ({ const Value t127451[] = {TX(9174), Value(0.8), TX(70), Value(1.0)}; invoke(t127450, NM(117), SITE(79647), t127451, uint32_t(4)); }); });
(void)({ const Value t127452 = P15_58924; ({ const Value t127453[] = {TX(9175), TX(119)}; invoke(t127452, NM(116), SITE(79648), t127453, uint32_t(2)); }); });
(void)({ const Value t127454 = P15_58924; ({ const Value t127455[] = {TX(9176), Value(0.55), TX(123), Value(0.85)}; invoke(t127454, NM(128), SITE(79649), t127455, uint32_t(4)); }); });
(void)({ const Value t127456 = P15_58924; ({ const Value t127457[] = {TX(9177), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127456, NM(135), SITE(79650), t127457, uint32_t(4)); }); });
(void)({ const Value t127458 = P15_58924; ({ const Value t127459[] = {TX(9178), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127458, NM(135), SITE(79651), t127459, uint32_t(4)); }); });
(void)({ const Value t127460 = P15_58924; ({ const Value t127461[] = {({ const Value t127462[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127462, uint32_t(3)); }), TX(129)}; invoke(t127460, NM(116), SITE(79652), t127461, uint32_t(2)); }); });
(void)({ const Value t127463 = P15_58924; ({ const Value t127464[] = {({ const Value t127465[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127465, uint32_t(3)); }), TX(70)}; invoke(t127463, NM(116), SITE(79653), t127464, uint32_t(2)); }); });
(void)({ const Value t127466 = P15_58924; ({ const Value t127467[] = {({ const Value t127468[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127468, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127466, NM(117), SITE(79654), t127467, uint32_t(4)); }); });
Value L5_58928 = TX(9179);
(void)({ const Value t127469 = P15_58924; ({ const Value t127470[] = {L5_58928, TX(70)}; invoke(t127469, NM(129), SITE(79655), t127470, uint32_t(2)); }); });
(void)({ const Value t127471 = P15_58924; ({ const Value t127472[] = {TX(60), TX(9180), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127471, NM(133), SITE(79656), t127472, uint32_t(3)); }); });
(void)({ const Value t127473 = P15_58924; ({ const Value t127474[] = {TX(9181), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127473, NM(128), SITE(79657), t127474, uint32_t(4)); }); });
(void)({ const Value t127475 = P15_58924; ({ const Value t127476[] = {TX(9182), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127475, NM(128), SITE(79658), t127476, uint32_t(4)); }); });
(void)({ const Value t127477 = P15_58924; ({ const Value t127478[] = {TX(143), TX(9183), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127477, NM(133), SITE(79659), t127478, uint32_t(3)); }); });
(void)({ const Value t127479 = P15_58924; ({ const Value t127480[] = {TX(144), TX(9184), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127479, NM(133), SITE(79660), t127480, uint32_t(3)); }); });
for (Walk t127481(listed({Value(63.4), Value(68.4)})); t127481.next();) { Value x_58931 = t127481.now();
(void)({ const Value t127482 = P15_58924; ({ const Value t127483[] = {({ const Value t127484[] = {x_58931, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127484, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127482, NM(129), SITE(79661), t127483, uint32_t(2)); }); });
}
for (Walk t127485(listed({Value(47.4), Value(51.4)})); t127485.next();) { Value x_58932 = t127485.now();
(void)({ const Value t127486 = P15_58924; ({ const Value t127487[] = {({ const Value t127488[] = {x_58932, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127488, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127486, NM(129), SITE(79662), t127487, uint32_t(2)); }); });
}
(void)({ const Value t127489 = P15_58924; ({ const Value t127490[] = {TX(9185), Value(0.7), TX(70), Value(1.0)}; invoke(t127489, NM(128), SITE(79663), t127490, uint32_t(4)); }); });
(void)({ const Value t127491 = P15_58924; ({ const Value t127492[] = {L5_58928, Value(0.45), TX(123), Value(0.8)}; invoke(t127491, NM(128), SITE(79664), t127492, uint32_t(4)); }); });
(void)({ const Value t127493 = P15_58924; ({ const Value t127494[] = {TX(9186), Value(0.4), TX(123), Value(0.45)}; invoke(t127493, NM(128), SITE(79665), t127494, uint32_t(4)); }); });
Value N8_58929 = TX(9187);
(void)({ const Value t127495 = P15_58924; ({ const Value t127496[] = {N8_58929, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t127495, NM(127), SITE(79666), t127496, uint32_t(4)); }); });
(void)({ const Value t127497 = P15_58924; ({ const Value t127498[] = {({ const Value t127499[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127499, uint32_t(5)); }), TX(70)}; invoke(t127497, NM(116), SITE(79667), t127498, uint32_t(2)); }); });
(void)({ const Value t127500 = P15_58924; ({ const Value t127501[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127500, NM(136), SITE(79668), t127501, uint32_t(4)); }); });
(void)({ const Value t127502 = P15_58924; ({ const Value t127503[] = {TX(279), TX(9188), TX(6947)}; invoke(t127502, NM(133), SITE(79669), t127503, uint32_t(3)); }); });
Value U2_58930 = TX(9189);
(void)({ const Value t127504 = P15_58924; ({ const Value t127505[] = {U2_58930, TX(119)}; invoke(t127504, NM(116), SITE(79670), t127505, uint32_t(2)); }); });
(void)({ const Value t127506 = P15_58924; ({ const Value t127507[] = {U2_58930, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127506, NM(127), SITE(79671), t127507, uint32_t(4)); }); });
(void)({ const Value t127508 = P15_58924; ({ const Value t127509[] = {TX(9190), TX(70)}; invoke(t127508, NM(116), SITE(79672), t127509, uint32_t(2)); }); });
{ double x_58933 = (-40.0);
for (; (x_58933 <= 40.0); (void)(x_58933 = (x_58933 + 4.0))) {
(void)({ const Value t127511 = P15_58924; ({ const Value t127512[] = {glue({TX(89), Value(x_58933), TX(9191)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127511, NM(117), SITE(79673), t127512, uint32_t(4)); }); });
} }
(void)({ const Value t127513 = P15_58924; ({ const Value t127514[] = {U2_58930, Value(0.4), TX(123), Value(0.6)}; invoke(t127513, NM(117), SITE(79674), t127514, uint32_t(4)); }); });
(void)({ const Value t127515 = P15_58924; ({ const Value t127516[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127515, NM(153), SITE(79675), t127516, uint32_t(3)); }); });
(void)({ const Value t127517 = P15_58924; ({ const Value t127518[] = {({ const Value t127519[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127519, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127517, NM(128), SITE(79676), t127518, uint32_t(4)); }); });
return undefined;
}
// draw 28928
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58952 = c[0]; 
Value o_58953 = TX(9233);
(void)({ const Value t127670 = P15_58952; ({ const Value t127671[] = {o_58953, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t127670, NM(117), SITE(79736), t127671, uint32_t(4)); }); });
(void)({ const Value t127672 = P15_58952; ({ const Value t127673[] = {TX(9234), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t127672, NM(117), SITE(79737), t127673, uint32_t(4)); }); });
(void)({ const Value t127674 = P15_58952; ({ const Value t127675[] = {TX(9235), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127674, NM(128), SITE(79738), t127675, uint32_t(4)); }); });
(void)({ const Value t127676 = P15_58952; ({ const Value t127677[] = {TX(9236), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127676, NM(128), SITE(79739), t127677, uint32_t(4)); }); });
(void)({ const Value t127678 = P15_58952; ({ const Value t127679[] = {TX(9237), TX(70)}; invoke(t127678, NM(129), SITE(79740), t127679, uint32_t(2)); }); });
(void)({ const Value t127680 = P15_58952; ({ const Value t127681[] = {TX(9238), Value(0.7), TX(152), Value(0.85)}; invoke(t127680, NM(128), SITE(79741), t127681, uint32_t(4)); }); });
for (Walk t127682(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t127682.next();) { const Value t127683 = listOf(t127682.now()); Value x_58954 = element(t127683, 0.0); Value y_58955 = element(t127683, 1.0);
(void)({ const Value t127684 = P15_58952; ({ const Value t127685[] = {({ const Value t127686[] = {x_58954, y_58955, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t127686, uint32_t(5)); }), TX(119)}; invoke(t127684, NM(129), SITE(79742), t127685, uint32_t(2)); }); });
}
(void)({ const Value t127687 = P15_58952; ({ const Value t127688[] = {TX(9239), TX(70)}; invoke(t127687, NM(116), SITE(79743), t127688, uint32_t(2)); }); });
(void)({ const Value t127689 = P15_58952; ({ const Value t127690[] = {TX(9240), Value(0.9), TX(152), Value(0.85)}; invoke(t127689, NM(128), SITE(79744), t127690, uint32_t(4)); }); });
(void)({ const Value t127691 = P15_58952; ({ const Value t127692[] = {({ const Value t127693[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127693, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t127691, NM(116), SITE(79745), t127692, uint32_t(2)); }); });
(void)({ const Value t127694 = P15_58952; ({ const Value t127695[] = {({ const Value t127696[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127696, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t127694, NM(127), SITE(79746), t127695, uint32_t(4)); }); });
(void)({ const Value t127697 = P15_58952; ({ const Value t127698[] = {({ const Value t127699[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127699, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t127697, NM(117), SITE(79747), t127698, uint32_t(4)); }); });
(void)({ const Value t127700 = P15_58952; ({ const Value t127701[] = {({ const Value t127702[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t127702, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t127700, NM(116), SITE(79748), t127701, uint32_t(3)); }); });
(void)({ const Value t127703 = P15_58952; ({ const Value t127704[] = {({ const Value t127705[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t127705, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t127703, NM(116), SITE(79749), t127704, uint32_t(2)); }); });
return undefined;
}
// front 30519
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59370 = c[0]; 
(void)({ const Value t130477 = P15_59370; ({ const Value t130478[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t130477, NM(150), SITE(80832), t130478, uint32_t(3)); }); });
(void)({ const Value t130479 = P15_59370; ({ const Value t130480[] = {TX(9784), TX(70)}; invoke(t130479, NM(116), SITE(80833), t130480, uint32_t(2)); }); });
Value O2_59371 = ({ const Value t130481[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull2_835, undefined, t130481, uint32_t(1)); });
(void)({ const Value t130482[] = {P15_59370, O2_59371, Value(83.4), Value(132.3), made(SHAPE(1471), {Value(0.13), Value(0.28)})}; call(G.shell2_839, undefined, t130482, uint32_t(5)); });
(void)({ const Value t130483[] = {P15_59370, ({ const Value t130484[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull2_835, undefined, t130484, uint32_t(1)); }), ({ const Value t130485[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull2_835, undefined, t130485, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane4_840, undefined, t130483, uint32_t(5)); });
(void)({ const Value t130486 = P15_59370; ({ const Value t130487[] = {TX(9785), Value(1.0), TX(70)}; invoke(t130486, NM(117), SITE(80834), t130487, uint32_t(3)); }); });
(void)({ const Value t130488 = P15_59370; ({ const Value t130489[] = {TX(9786), Value(1.0), TX(70)}; invoke(t130488, NM(117), SITE(80835), t130489, uint32_t(3)); }); });
(void)({ const Value t130490 = P15_59370; ({ const Value t130491[] = {({ const Value t130492[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull2_835, undefined, t130492, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t130490, NM(127), SITE(80836), t130491, uint32_t(4)); }); });
(void)({ const Value t130493 = P15_59370; ({ const Value t130494[] = {TX(9787), Value(0.5), TX(123), Value(0.8)}; invoke(t130493, NM(128), SITE(80837), t130494, uint32_t(4)); }); });
(void)({ const Value t130495 = P15_59370; ({ const Value t130496[] = {TX(9788), TX(281), Value(0.5)}; invoke(t130495, NM(116), SITE(80838), t130496, uint32_t(3)); }); });
(void)({ const Value t130497 = P15_59370; ({ const Value t130498[] = {TX(9789), TX(70)}; invoke(t130497, NM(116), SITE(80839), t130498, uint32_t(2)); }); });
(void)({ const Value t130499[] = {P15_59370, TX(9790), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.28)}), listed({Value(0.7), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130499, uint32_t(5)); });
(void)({ const Value t130500 = P15_59370; ({ const Value t130501[] = {TX(9791), TX(70)}; invoke(t130500, NM(116), SITE(80840), t130501, uint32_t(2)); }); });
for (Walk t130502(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t130502.next();) { Value y_59373 = t130502.now();
(void)({ const Value t130503 = P15_59370; ({ const Value t130504[] = {glue({TX(9792), y_59373, TX(9793), y_59373}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t130503, NM(117), SITE(80841), t130504, uint32_t(4)); }); });
}
(void)({ const Value t130505 = P15_59370; ({ const Value t130506[] = {TX(9794), Value(0.5), TX(123), Value(0.7)}; invoke(t130505, NM(117), SITE(80842), t130506, uint32_t(4)); }); });
Value L5_59372 = TX(9795);
(void)({ const Value t130507 = P15_59370; ({ const Value t130508[] = {L5_59372, TX(70)}; invoke(t130507, NM(129), SITE(80843), t130508, uint32_t(2)); }); });
(void)({ const Value t130509 = P15_59370; ({ const Value t130510[] = {TX(117), TX(9796), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130509, NM(133), SITE(80844), t130510, uint32_t(3)); }); });
if (!truthy(({ const Value t130511[] = {P15_59370, TX(117)}; call(G.on_841, undefined, t130511, uint32_t(2)); }))) {
{
(void)({ const Value t130512 = P15_59370; ({ const Value t130513[] = {TX(9797), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t130512, NM(135), SITE(80845), t130513, uint32_t(4)); }); });
(void)({ const Value t130514 = P15_59370; ({ const Value t130515[] = {({ const Value t130516[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_838, undefined, t130516, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t130514, NM(129), SITE(80846), t130515, uint32_t(3)); }); });
(void)({ const Value t130517 = P15_59370; ({ const Value t130518[] = {({ const Value t130519[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_838, undefined, t130519, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t130517, NM(129), SITE(80847), t130518, uint32_t(3)); }); });
}
}
{ double x_59374 = 44.2;
for (; (x_59374 < 63.4); (void)(x_59374 = (x_59374 + 1.7))) {
(void)({ const Value t130521 = P15_59370; ({ const Value t130522[] = {glue({TX(89), Value(x_59374), TX(9798), Value(x_59374), TX(9799)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t130521, NM(128), SITE(80848), t130522, uint32_t(4)); }); });
} }
(void)({ const Value t130523 = P15_59370; ({ const Value t130524[] = {TX(9800), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t130523, NM(128), SITE(80849), t130524, uint32_t(4)); }); });
(void)({ const Value t130525 = P15_59370; ({ const Value t130526[] = {TX(9801), Value(0.7), TX(123), Value(0.85)}; invoke(t130525, NM(117), SITE(80850), t130526, uint32_t(4)); }); });
(void)({ const Value t130527 = P15_59370; ({ const Value t130528[] = {({ const Value t130529[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull2_835, undefined, t130529, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130527, NM(127), SITE(80851), t130528, uint32_t(4)); }); });
(void)({ const Value t130530 = P15_59370; ({ const Value t130531[] = {({ const Value t130532[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130532, uint32_t(5)); }), TX(70)}; invoke(t130530, NM(116), SITE(80852), t130531, uint32_t(2)); }); });
(void)({ const Value t130533 = P15_59370; ({ const Value t130534[] = {({ const Value t130535[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130535, uint32_t(5)); }), TX(70)}; invoke(t130533, NM(129), SITE(80853), t130534, uint32_t(2)); }); });
(void)({ const Value t130536 = P15_59370; ({ const Value t130537[] = {({ const Value t130538[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_837, undefined, t130538, uint32_t(5)); }), TX(70)}; invoke(t130536, NM(129), SITE(80854), t130537, uint32_t(2)); }); });
(void)({ const Value t130539 = P15_59370; ({ const Value t130540[] = {TX(143), TX(9802)}; invoke(t130539, NM(133), SITE(80855), t130540, uint32_t(2)); }); });
(void)({ const Value t130541 = P15_59370; ({ const Value t130542[] = {({ const Value t130543[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_837, undefined, t130543, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t130541, NM(129), SITE(80856), t130542, uint32_t(2)); }); });
{ double x_59375 = 40.6;
for (; (x_59375 < 73.0); (void)(x_59375 = (x_59375 + 1.7))) {
(void)({ const Value t130545 = P15_59370; ({ const Value t130546[] = {glue({TX(89), Value(x_59375), TX(9803), Value(x_59375), TX(9804)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130545, NM(128), SITE(80857), t130546, uint32_t(4)); }); });
} }
(void)({ const Value t130547 = P15_59370; ({ const Value t130548[] = {TX(9805), Value(0.5), TX(123), Value(0.65)}; invoke(t130547, NM(117), SITE(80858), t130548, uint32_t(4)); }); });
(void)({ const Value t130549 = P15_59370; ({ const Value t130550[] = {TX(9806), TX(281)}; invoke(t130549, NM(116), SITE(80859), t130550, uint32_t(2)); }); });
(void)({ const Value t130551 = P15_59370; ({ const Value t130552[] = {TX(9806), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130551, NM(127), SITE(80860), t130552, uint32_t(4)); }); });
(void)({ const Value t130553 = P15_59370; ({ const Value t130554[] = {({ const Value t130555[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130555, uint32_t(5)); }), TX(70)}; invoke(t130553, NM(129), SITE(80861), t130554, uint32_t(2)); }); });
for (Walk t130556(listed({Value(14.0)})); t130556.next();) { Value x_59376 = t130556.now();
(void)({ const Value t130557 = P15_59370; ({ const Value t130558[] = {glue({TX(89), Value((num(x_59376) - 1.4)), TX(9807), add(x_59376, Value(1.4)), TX(9807), add(x_59376, Value(2.0)), TX(9808), Value((num(x_59376) - 2.0)), TX(9809)}), TX(120), Value(0.8)}; invoke(t130557, NM(129), SITE(80862), t130558, uint32_t(3)); }); });
}
(void)({ const Value t130559 = P15_59370; ({ const Value t130560[] = {({ const Value t130561[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_837, undefined, t130561, uint32_t(5)); }), TX(70)}; invoke(t130559, NM(129), SITE(80863), t130560, uint32_t(2)); }); });
(void)({ const Value t130562 = P15_59370; ({ const Value t130563[] = {({ const Value t130564[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_837, undefined, t130564, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t130562, NM(129), SITE(80864), t130563, uint32_t(2)); }); });
{ double x_59377 = 45.4;
for (; (x_59377 < 57.0); (void)(x_59377 = (x_59377 + 1.6))) {
(void)({ const Value t130566 = P15_59370; ({ const Value t130567[] = {glue({TX(89), Value(x_59377), TX(9810), Value(x_59377), TX(9811)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t130566, NM(128), SITE(80865), t130567, uint32_t(4)); }); });
} }
(void)({ const Value t130568 = P15_59370; ({ const Value t130569[] = {({ const Value t130570[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull2_835, undefined, t130570, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130568, NM(127), SITE(80866), t130569, uint32_t(4)); }); });
(void)({ const Value t130571 = P15_59370; ({ const Value t130572[] = {TX(9812), Value(0.4), TX(123), Value(0.5)}; invoke(t130571, NM(117), SITE(80867), t130572, uint32_t(4)); }); });
(void)({ const Value t130573 = P15_59370; ({ const Value t130574[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t130573, NM(136), SITE(80868), t130574, uint32_t(4)); }); });
return undefined;
}
// horn 31591
Value w8999(const Call& c) { (void)c;     Value P15_59657 = c[0]; Value x_59658 = c[1]; Value y02_59659 = c[2]; Value y12_59660 = c[3]; Value t132194 = c[4]; if (t132194.undef()) t132194 = Value(2.6); Value w_59661 = t132194; 
double m3_59662 = (num(add(y02_59659, y12_59660)) / 2.0); Value d_59663 = glue({TX(89), x_59658, TX(1), y12_59660, TX(124), add(x_59658, Value((num(w_59661) * 0.7))), TX(1), y12_59660, TX(67), add(x_59658, w_59661), TX(1), Value((m3_59662 + 4.0)), TX(67), add(x_59658, w_59661), TX(1), Value(m3_59662), TX(124), add(x_59658, w_59661), TX(1), Value((m3_59662 - 5.0)), TX(67), add(x_59658, Value((num(w_59661) * 0.7))), TX(1), y02_59659, TX(67), x_59658, TX(1), y02_59659, TX(124), Value((num(x_59658) - (num(w_59661) * 0.7))), TX(1), y02_59659, TX(67), Value((num(x_59658) - num(w_59661))), TX(1), Value((m3_59662 - 5.0)), TX(67), Value((num(x_59658) - num(w_59661))), TX(1), Value(m3_59662), TX(124), Value((num(x_59658) - num(w_59661))), TX(1), Value((m3_59662 + 4.0)), TX(67), Value((num(x_59658) - (num(w_59661) * 0.7))), TX(1), y12_59660, TX(67), x_59658, TX(1), y12_59660, TX(91)});
(void)({ const Value t132195 = P15_59657; ({ const Value t132196[] = {d_59663, TX(116)}; invoke(t132195, NM(129), SITE(81507), t132196, uint32_t(2)); }); });
(void)({ const Value t132197 = P15_59657; ({ const Value t132198[] = {d_59663, Value(0.4), TX(123), Value(0.75)}; invoke(t132197, NM(128), SITE(81508), t132198, uint32_t(4)); }); });
(void)({ const Value t132199 = P15_59657; ({ const Value t132200[] = {glue({TX(89), Value((num(x_59658) - (num(w_59661) * 0.3))), TX(1), add(y02_59659, Value(2.0)), TX(69), Value((num(x_59658) - (num(w_59661) * 0.3))), TX(1), Value((num(y12_59660) - 2.0))}), Value(0.7), TX(92), Value(0.75)}; invoke(t132199, NM(128), SITE(81509), t132200, uint32_t(4)); }); });
(void)({ const Value t132201 = P15_59657; ({ const Value t132202[] = {glue({TX(89), add(x_59658, Value((num(w_59661) * 0.5))), TX(1), add(y02_59659, Value(3.0)), TX(69), add(x_59658, Value((num(w_59661) * 0.5))), TX(1), Value((num(y12_59660) - 3.0))}), Value(0.6), TX(129), Value(0.7)}; invoke(t132201, NM(128), SITE(81510), t132202, uint32_t(4)); }); });
return undefined;
}
// front 34514
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60391 = c[0]; 
Value T6_60392 = ({ const Value t137591[] = {P15_60391}; call(G.top_909, undefined, t137591, uint32_t(1)); }); Value S44_60393 = get(get(P15_60391, NM(171), SITE(83508)), NM(328), SITE(83509));
(void)({ const Value t137592 = P15_60391; ({ const Value t137593[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t137592, NM(150), SITE(83510), t137593, uint32_t(3)); }); });
if (!truthy(get(get(P15_60391, NM(171), SITE(83511)), NM(1185), SITE(83512)))) {
{
(void)({ const Value t137594 = P15_60391; ({ const Value t137595[] = {TX(11144), T6_60392}; invoke(t137594, NM(129), SITE(83513), t137595, uint32_t(2)); }); });
Value W9_60401 = TX(11145);
(void)({ const Value t137596 = P15_60391; ({ const Value t137597[] = {W9_60401, TX(120)}; invoke(t137596, NM(116), SITE(83514), t137597, uint32_t(2)); }); });
(void)({ const Value t137598 = P15_60391; ({ const Value t137599[] = {W9_60401, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137598, NM(127), SITE(83515), t137599, uint32_t(4)); }); });
}
}
Value H7_60394 = ({ const Value t137600[] = {TX(11146)}; call(G.half_737, undefined, t137600, uint32_t(1)); });
(void)({ const Value t137601 = P15_60391; ({ const Value t137602[] = {H7_60394, T6_60392}; invoke(t137601, NM(116), SITE(83516), t137602, uint32_t(2)); }); });
(void)({ const Value t137603 = P15_60391; ({ const Value t137604[] = {H7_60394, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137603, NM(127), SITE(83517), t137604, uint32_t(4)); }); });
(void)({ const Value t137605 = P15_60391; ({ const Value t137606[] = {({ const Value t137607[] = {TX(11147)}; call(G.shut_739, undefined, t137607, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t137605, NM(129), SITE(83518), t137606, uint32_t(2)); }); });
for (Walk t137608(listed({Value(66.0), Value(72.0), Value(78.0)})); t137608.next();) { Value x_60402 = t137608.now();
(void)({ const Value t137609 = P15_60391; ({ const Value t137610[] = {glue({TX(89), x_60402, TX(11148)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t137609, NM(128), SITE(83519), t137610, uint32_t(4)); }); });
}
Value B14_60395 = ({ const Value t137611[] = {TX(11149)}; call(G.half_737, undefined, t137611, uint32_t(1)); });
(void)({ const Value t137612 = P15_60391; ({ const Value t137613[] = {B14_60395, T6_60392}; invoke(t137612, NM(116), SITE(83520), t137613, uint32_t(2)); }); });
(void)({ const Value t137614 = P15_60391; ({ const Value t137615[] = {B14_60395, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.02)}), listed({Value(0.62), TX(92), Value(0.12)}), listed({Value(0.66), TX(70), Value(0.12)}), listed({Value(0.8), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137614, NM(127), SITE(83521), t137615, uint32_t(4)); }); });
(void)({ const Value t137616 = P15_60391; ({ const Value t137617[] = {B14_60395, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.07), TX(70), Value(0.05)}), listed({Value(0.2), TX(92), Value(0.05)}), listed({Value(0.36), TX(70), Value(0.07)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.64), TX(70), Value(0.07)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(0.93), TX(70), Value(0.05)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137616, NM(131), SITE(83522), t137617, uint32_t(4)); }); });
Value F6_60396 = ({ const Value t137618[] = {TX(11150)}; call(G.half_737, undefined, t137618, uint32_t(1)); }); Value g_60397 = ({ const Value t137619[] = {TX(11151)}; call(G.half_737, undefined, t137619, uint32_t(1)); });
(void)({ const Value t137620[] = {P15_60391, F6_60396, g_60397, Value(64.0), Value(94.0)}; call(G.pane2_746, undefined, t137620, uint32_t(5)); });
(void)({ const Value t137621 = P15_60391; ({ const Value t137622[] = {({ const Value t137623[] = {TX(11152)}; call(G.shut_739, undefined, t137623, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137621, NM(127), SITE(83523), t137622, uint32_t(4)); }); });
(void)({ const Value t137624 = P15_60391; ({ const Value t137625[] = {({ const Value t137626[] = {TX(11153)}; call(G.run2_740, undefined, t137626, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137624, NM(117), SITE(83524), t137625, uint32_t(4)); }); });
(void)({ const Value t137627 = P15_60391; ({ const Value t137628[] = {({ const Value t137629[] = {TX(11154)}; call(G.run2_740, undefined, t137629, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137627, NM(117), SITE(83525), t137628, uint32_t(4)); }); });
(void)({ const Value t137630 = P15_60391; ({ const Value t137631[] = {({ const Value t137632[] = {TX(11155)}; call(G.half_737, undefined, t137632, uint32_t(1)); }), T6_60392}; invoke(t137630, NM(116), SITE(83526), t137631, uint32_t(2)); }); });
(void)({ const Value t137633 = P15_60391; ({ const Value t137634[] = {({ const Value t137635[] = {TX(11155)}; call(G.half_737, undefined, t137635, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137633, NM(127), SITE(83527), t137634, uint32_t(4)); }); });
(void)({ const Value t137636 = P15_60391; ({ const Value t137637[] = {({ const Value t137638[] = {TX(11156)}; call(G.shut_739, undefined, t137638, uint32_t(1)); }), TX(70), Value(0.82)}; invoke(t137636, NM(129), SITE(83528), t137637, uint32_t(3)); }); });
for (Walk t137639(listed({Value(1.0), Value((-1.0))})); t137639.next();) { Value s2_60403 = t137639.now();
{
(void)({ const Value t137640 = P15_60391; ({ const Value t137641[] = {({ const Value t137642[] = {glue({Value((num(s2_60403) * 58.0)), TX(11157), Value((num(s2_60403) * 66.0)), TX(11158), Value((num(s2_60403) * 60.0)), TX(11159), Value((num(s2_60403) * 58.0)), TX(11160), Value((num(s2_60403) * 50.0)), TX(11160), Value((num(s2_60403) * 50.0)), TX(11161)})}; call(G.shut_739, undefined, t137642, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t137640, NM(127), SITE(83529), t137641, uint32_t(4)); }); });
}
}
(void)({ const Value t137643 = P15_60391; ({ const Value t137644[] = {({ const Value t137645[] = {TX(11162)}; call(G.run2_740, undefined, t137645, uint32_t(1)); }), Value(0.45), TX(70), Value(0.4)}; invoke(t137643, NM(117), SITE(83530), t137644, uint32_t(4)); }); });
Value C7_60398 = ({ const Value t137646[] = {TX(11163)}; call(G.shut_739, undefined, t137646, uint32_t(1)); });
(void)({ const Value t137647 = P15_60391; ({ const Value t137648[] = {C7_60398, TX(120)}; invoke(t137647, NM(129), SITE(83531), t137648, uint32_t(2)); }); });
(void)({ const Value t137649 = P15_60391; ({ const Value t137650[] = {C7_60398, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137649, NM(135), SITE(83532), t137650, uint32_t(4)); }); });
if (truthy(S44_60393)) {
{
(void)({ const Value t137651 = P15_60391; ({ const Value t137652[] = {({ const Value t137653[] = {TX(11164)}; call(G.run2_740, undefined, t137653, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137651, NM(128), SITE(83533), t137652, uint32_t(3)); }); });
(void)({ const Value t137654 = P15_60391; ({ const Value t137655[] = {({ const Value t137656[] = {TX(11165)}; call(G.run2_740, undefined, t137656, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t137654, NM(128), SITE(83534), t137655, uint32_t(3)); }); });
(void)({ const Value t137657 = P15_60391; ({ const Value t137658[] = {({ const Value t137659[] = {TX(11166)}; call(G.run2_740, undefined, t137659, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137657, NM(128), SITE(83535), t137658, uint32_t(3)); }); });
}
}
Value K2_60399 = ({ const Value t137660[] = {TX(11167)}; call(G.shut_739, undefined, t137660, uint32_t(1)); });
(void)({ const Value t137661 = P15_60391; ({ const Value t137662[] = {K2_60399, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t137661, NM(129), SITE(83536), t137662, uint32_t(2)); }); });
(void)({ const Value t137663 = P15_60391; ({ const Value t137664[] = {K2_60399, Value(0.5), TX(123), Value(0.7)}; invoke(t137663, NM(128), SITE(83537), t137664, uint32_t(4)); }); });
(void)({ const Value t137665 = P15_60391; ({ const Value t137666[] = {K2_60399, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.5), TX(92), Value(0.0)})})}; invoke(t137665, NM(135), SITE(83538), t137666, uint32_t(4)); }); });
Value L5_60400 = ({ const Value t137667[] = {TX(11168)}; call(G.shut_739, undefined, t137667, uint32_t(1)); });
(void)({ const Value t137668 = P15_60391; ({ const Value t137669[] = {L5_60400, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t137668, NM(129), SITE(83539), t137669, uint32_t(2)); }); });
(void)({ const Value t137670 = P15_60391; ({ const Value t137671[] = {L5_60400, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137670, NM(135), SITE(83540), t137671, uint32_t(4)); }); });
for (Walk t137672(listed({Value(71.8), Value(87.0)})); t137672.next();) { Value x_60404 = t137672.now();
{
(void)({ const Value t137673 = P15_60391; ({ const Value t137674[] = {({ const Value t137675[] = {x_60404, Value(39.0), Value(7.0)}; call(G.ov4_741, undefined, t137675, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t137673, NM(129), SITE(83541), t137674, uint32_t(2)); }); });
(void)({ const Value t137676 = P15_60391; ({ const Value t137677[] = {({ const Value t137678[] = {x_60404, Value(39.0), Value(6.4)}; call(G.ov4_741, undefined, t137678, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t137676, NM(129), SITE(83542), t137677, uint32_t(2)); }); });
(void)({ const Value t137679 = P15_60391; ({ const Value t137680[] = {TX(117), ({ const Value t137681[] = {x_60404, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137681, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t137679, NM(133), SITE(83543), t137680, uint32_t(3)); }); });
(void)({ const Value t137682 = P15_60391; ({ const Value t137683[] = {({ const Value t137684[] = {x_60404, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137684, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137682, NM(135), SITE(83544), t137683, uint32_t(4)); }); });
(void)({ const Value t137685 = P15_60391; ({ const Value t137686[] = {glue({TX(89), Value((num(x_60404) - 3.0)), TX(11169), x_60404, TX(11170), add(x_60404, Value(3.0)), TX(11171)}), Value(0.25), TX(129), Value(0.5)}; invoke(t137685, NM(128), SITE(83545), t137686, uint32_t(4)); }); });
}
}
(void)({ const Value t137687 = P15_60391; ({ const Value t137688[] = {TX(143), ({ const Value t137689[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t137689, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t137687, NM(133), SITE(83546), t137688, uint32_t(3)); }); });
(void)({ const Value t137690 = P15_60391; ({ const Value t137691[] = {({ const Value t137692[] = {TX(11172)}; call(G.shut_739, undefined, t137692, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137690, NM(135), SITE(83547), t137691, uint32_t(4)); }); });
(void)({ const Value t137693 = P15_60391; ({ const Value t137694[] = {L5_60400, Value(0.5), TX(70), Value(0.85)}; invoke(t137693, NM(128), SITE(83548), t137694, uint32_t(4)); }); });
(void)({ const Value t137695 = P15_60391; ({ const Value t137696[] = {({ const Value t137697[] = {TX(11173)}; call(G.half_737, undefined, t137697, uint32_t(1)); }), T6_60392}; invoke(t137695, NM(116), SITE(83549), t137696, uint32_t(2)); }); });
(void)({ const Value t137698 = P15_60391; ({ const Value t137699[] = {({ const Value t137700[] = {TX(11174)}; call(G.half_737, undefined, t137700, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137698, NM(127), SITE(83550), t137699, uint32_t(4)); }); });
(void)({ const Value t137701 = P15_60391; ({ const Value t137702[] = {({ const Value t137703[] = {TX(11175)}; call(G.half_737, undefined, t137703, uint32_t(1)); }), TX(70)}; invoke(t137701, NM(116), SITE(83551), t137702, uint32_t(2)); }); });
(void)({ const Value t137704 = P15_60391; ({ const Value t137705[] = {({ const Value t137706[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_741, undefined, t137706, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t137704, NM(116), SITE(83552), t137705, uint32_t(2)); }); });
(void)({ const Value t137707 = P15_60391; ({ const Value t137708[] = {({ const Value t137709[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_741, undefined, t137709, uint32_t(4)); }), TX(70)}; invoke(t137707, NM(116), SITE(83553), t137708, uint32_t(2)); }); });
return undefined;
}
// plain 35138
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60651 = c[0]; Value L5_60652 = c[1]; Value X_60653 = c[2]; Value t138755 = c[3]; if (t138755.undef()) t138755 = Value(object()); Value o_60654 = t138755; 
const Value t138757 = listOf(({ const Value t138756[] = {P15_60651, L5_60652, X_60653, o_60654}; call(G.gap_926, undefined, t138756, uint32_t(4)); })); Value x_60655 = element(t138757, 0.0); Value y_60656 = element(t138757, 1.0); double a2_60657 = (num(x_60655) * num(({ const Value t138758 = get(o_60654, NM(2730), SITE(83921)); !t138758.none() ? t138758 : Value(0.66); }))); double b_60658 = (num(x_60655) * num(({ const Value t138759 = get(o_60654, NM(1871), SITE(83922)); !t138759.none() ? t138759 : Value(0.46); }))); Value q2_60659 = ({ const Value t138760 = get(o_60654, NM(368), SITE(83923)); !t138760.none() ? t138760 : Value(0.0); });
if (truthy(({ const Value t138761 = get(o_60654, NM(13), SITE(83924)); truthy(t138761) ? t138761 : get(get(P15_60651, NM(171), SITE(83925)), NM(655), SITE(83926)); }))) {
(void)({ const Value t138762[] = {P15_60651, ({ const Value t138763[] = {Value(a2_60657), q2_60659, Value(b_60658), Value((num(y_60656) - 2.0)), ({ const Value t138764 = get(o_60654, NM(2884), SITE(83927)); truthy(t138764) ? t138764 : Value(0.0); })}; call(G.between_937, undefined, t138763, uint32_t(5)); }), q2_60659, y_60656, ({ const Value t138765 = get(o_60654, NM(13), SITE(83928)); truthy(t138765) ? t138765 : Value(0.05); })}; call(G.raise_929, undefined, t138762, uint32_t(5)); });
}
(void)({ const Value t138766[] = {P15_60651, ({ const Value t138767[] = {Value(a2_60657), q2_60659, Value(b_60658), Value((num(y_60656) - 2.0)), ({ const Value t138768 = get(o_60654, NM(2884), SITE(83929)); truthy(t138768) ? t138768 : Value(0.0); })}; call(G.two3_935, undefined, t138767, uint32_t(5)); }), ({ const Value t138769 = get(o_60654, NM(116), SITE(83930)); !t138769.none() ? t138769 : Value(0.3); })}; call(G.fold_928, undefined, t138766, uint32_t(3)); });
if (truthy(get(o_60654, NM(2885), SITE(83931)))) {
(void)({ const Value t138770[] = {P15_60651, Value((num(x_60655) * 0.42)), get(o_60654, NM(2885), SITE(83932))}; call(G.jets_934, undefined, t138770, uint32_t(3)); });
}
return listed({x_60655, y_60656});
}
// mix5 35613
Value w9206(const Call& c) { (void)c;     Value a2_60987 = c[0]; Value b_60988 = c[1]; Value t_60989 = c[2]; 
return add(a2_60987, Value(((num(b_60988) - num(a2_60987)) * num(t_60989))));
}
// crank2 36101
Value w9271(const Call& c) { (void)c;     Value D11_61287 = c[0]; Value b_61288 = c[1]; Value h4_61289 = c[2]; Value t140303 = c[3]; if (t140303.undef()) t140303 = Value(4.0); Value x_61290 = t140303; Value t140304 = c[4]; if (t140304.undef()) t140304 = Value(8.6); Value y_61291 = t140304; 
double l_61292 = Jhypot(num(x_61290), num(y_61291)); Value e_61293 = listed({add(b_61288, Value((num(x_61290) * (1.0 + (0.6 / l_61292))))), add(h4_61289, Value((num(y_61291) * (1.0 + (0.6 / l_61292)))))});
(void)({ const Value t140305 = D11_61287; ({ const Value t140306[] = {({ const Value t140307 = D11_61287; ({ const Value t140308[] = {b_61288, h4_61289, Value(2.4)}; invoke(t140307, NM(15), SITE(84433), t140308, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140305, NM(116), SITE(84434), t140306, uint32_t(4)); }); });
(void)({ const Value t140309 = D11_61287; ({ const Value t140310[] = {({ const Value t140311 = D11_61287; ({ const Value t140312[] = {b_61288, h4_61289, Value(2.4)}; invoke(t140311, NM(15), SITE(84435), t140312, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140309, NM(48), SITE(84436), t140310, uint32_t(5)); }); });
(void)({ const Value t140313 = D11_61287; ({ const Value t140314[] = {listed({listed({b_61288, h4_61289}), listed({add(b_61288, x_61290), add(h4_61289, y_61291)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140313, NM(117), SITE(84437), t140314, uint32_t(5)); }); });
(void)({ const Value t140315 = D11_61287; ({ const Value t140316[] = {listed({listed({Value((num(b_61288) - 0.3)), h4_61289}), listed({Value((num(add(b_61288, x_61290)) - 0.3)), add(h4_61289, y_61291)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140315, NM(117), SITE(84438), t140316, uint32_t(5)); }); });
(void)({ const Value t140317 = D11_61287; ({ const Value t140318[] = {({ const Value t140319 = D11_61287; ({ Arr* t140320 = array(2); spread(t140320, e_61293); t140320->push(Value(2.0)); const Value t140320r = invoke(t140319, NM(15), SITE(84439), t140320->a, uint32_t(t140320->n)); keep(t140320); t140320r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140317, NM(116), SITE(84440), t140318, uint32_t(4)); }); });
(void)({ const Value t140321 = D11_61287; ({ const Value t140322[] = {({ const Value t140323 = D11_61287; ({ Arr* t140324 = array(2); spread(t140324, e_61293); t140324->push(Value(2.0)); const Value t140324r = invoke(t140323, NM(15), SITE(84441), t140324->a, uint32_t(t140324->n)); keep(t140324); t140324r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140321, NM(48), SITE(84442), t140322, uint32_t(5)); }); });
return undefined;
}
// list 40121
Value w9562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62410 = c[0]; Value b_62411 = c[1]; 
Value out10_62412 = Value(array()); Value w_62413 = get(self, NM(4), SITE(86202));
if (((({ Value t143202 = get(self, NM(60), SITE(86203)); !equal(t143202, ({ 0.0; undefined; })); }) && less(a2_62410, get(self, NM(60), SITE(86204)), 3)) && less(b_62411, get(self, NM(129), SITE(86205)), 2))) {
{
for (Walk t143203(get(self, NM(117), SITE(86206))); t143203.next();) { Value q2_62417 = t143203.now();
if ((less(({ Value t143205 = get(q2_62417, NM(103), SITE(86207)); add(t143205, ({ const Value t143204[] = {q2_62417}; call(G.wide_1176, undefined, t143204, uint32_t(1)); })); }), a2_62410, 1) && less(Value(({ Value t143207 = get(q2_62417, NM(103), SITE(86208)); (num(t143207) - num(({ const Value t143206[] = {q2_62417}; call(G.wide_1176, undefined, t143206, uint32_t(1)); }))); })), b_62411, 0))) {
(void)({ const Value t143208 = out10_62412; ({ const Value t143209[] = {q2_62417}; invoke(t143208, NM(2), SITE(86209), t143209, uint32_t(1)); }); });
}
}
return out10_62412;
}
}
double a0_62414 = (num(a2_62410) - 3000.0); Value b0_62415 = add(b_62411, Value(3000.0)); Value l_62416 = Value(array());
{ double i_62418 = std::floor(((a0_62414 - 12000.0) / G.CELL4_1171));
for (; ({ double t143212 = i_62418; (t143212 <= ({ Value t143211 = add(b0_62415, Value(12000.0)); (num(t143211) / G.CELL4_1171); })); }); (i_62418 = (i_62418 + 1.0))) {
{
Value q2_62419 = ({ const Value t143213 = self; ({ const Value t143214[] = {Value(i_62418)}; invoke(t143213, NM(1726), SITE(86210), t143214, uint32_t(1)); }); });
if (truthy(({ const Value t143220 = ({ const Value t143217 = q2_62419; !truthy(t143217) ? t143217 : Value(less(({ Value t143216 = get(q2_62419, NM(103), SITE(86211)); add(t143216, ({ const Value t143215[] = {q2_62419}; call(G.wide_1176, undefined, t143215, uint32_t(1)); })); }), Value(a0_62414), 1)); }); !truthy(t143220) ? t143220 : Value(less(Value(({ Value t143219 = get(q2_62419, NM(103), SITE(86212)); (num(t143219) - num(({ const Value t143218[] = {q2_62419}; call(G.wide_1176, undefined, t143218, uint32_t(1)); }))); })), b0_62415, 0)); }))) {
(void)({ const Value t143221 = l_62416; ({ const Value t143222[] = {q2_62419}; invoke(t143221, NM(2), SITE(86213), t143222, uint32_t(1)); }); });
}
}
} }
for (Walk t143223(({ const Value t143224 = w_62413; ({ const Value t143225[] = {Value((a0_62414 - 700.0)), add(b0_62415, Value(700.0)), TX(616)}; invoke(t143224, NM(100), SITE(86214), t143225, uint32_t(3)); }); })); t143223.next();) { Value i_62420 = t143223.now();
if ((equal(get(i_62420, NM(478), SITE(86215)), TX(627)) && !truthy(get(get(w_62413, NM(104), SITE(86216)), NM(1064), SITE(86217))))) {
{
Value q2_62421 = ({ const Value t143226 = self; ({ const Value t143227[] = {i_62420}; invoke(t143226, NM(2913), SITE(86218), t143227, uint32_t(1)); }); });
if (truthy(q2_62421)) {
(void)({ const Value t143228 = l_62416; ({ const Value t143229[] = {q2_62421}; invoke(t143228, NM(2), SITE(86219), t143229, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t143230 = l_62416; ({ const Value t143231[] = {Value(function(w9563, "", 2, {}, 2))}; invoke(t143230, NM(78), SITE(86220), t143231, uint32_t(1)); }); });
(void)({ const Value t143236 = ({ const Value t143234 = ({ const Value t143232 = l_62416; ({ const Value t143233[] = {Value(function(w9564, "", 2, {l_62416}, 2))}; invoke(t143232, NM(70), SITE(86221), t143233, uint32_t(1)); }); }); ({ const Value t143235[] = {Value(function(w9566, "", 2, {}, 2))}; invoke(t143234, NM(78), SITE(86222), t143235, uint32_t(1)); }); }); set(self, NM(117), t143236, SITE(86223)); t143236; });
(void)({ const double t143237 = a0_62414; set(self, NM(60), Value(t143237), SITE(86224)); t143237; });
(void)({ const Value t143238 = b0_62415; set(self, NM(129), t143238, SITE(86225)); t143238; });
return ({ const Value t143239 = self; ({ const Value t143240[] = {a2_62410, b_62411}; invoke(t143239, NM(100), SITE(86226), t143240, uint32_t(2)); }); });
}
// on14 42544
Value f9823(Value q2_63742, Value K2_63720, Value L5_63724) { 
return ({ const Value t146713 = K2_63720; ({ const Value t146714[] = {({ const Value t146715 = K2_63720; ({ const Value t146716[] = {({ const Value t146717 = L5_63724; ({ const Value t146718[] = {q2_63742}; invoke(t146717, NM(193), SITE(88447), t146718, uint32_t(1)); }); }), q2_63742, Value((0.9 * num(get(L5_63724, NM(65), SITE(88448)))))}; invoke(t146715, NM(556), SITE(88449), t146716, uint32_t(3)); }); })}; invoke(t146713, NM(555), SITE(88450), t146714, uint32_t(1)); }); });
}
// X 42887
Value f9836(Value a2_63813, Value x_63802, Value m3_63804) { 
return add(x_63802, Value((num(a2_63813) * num(m3_63804))));
}
// function 43183
Value w9878(const Call& c) { (void)c;     Value p_64042 = c[0]; 
return element(p_64042, 0.0);
}
// top3 43235
double f9884(Value a2_64095, double h4_64080, Value i_64071) { Globals& G = *now_; 
return ((h4_64080 + (7.0 * num(({ const Value t147598[] = {get(i_64071, NM(492), SITE(89063)), Value(3.0), Value((num(a2_64095) * 5.0))}; call(G.noise_269, undefined, t147598, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_64095)), 1.9)));
}
// bees 43767
Value w9914(const Call& c) { (void)c;     Value K2_64278 = c[0]; Value q2_64279 = c[1]; Value T6_64280 = c[2]; 
const Value t148086 = K2_64278; needObject(t148086); Value c2_64281 = get(t148086, NM(186), SITE(89443)); const Value t148087 = T6_64280; needObject(t148087); Value x_64282 = get(t148087, NM(7), SITE(89444)); Value y_64283 = get(t148087, NM(8), SITE(89445)); Value m3_64284 = get(t148087, NM(302), SITE(89446));
(void)({ const Value t148088 = T6_64280; ({ const Value t148089[] = {x_64282, y_64283, Value(2.0)}; invoke(t148088, NM(239), SITE(89447), t148089, uint32_t(3)); }); });
(void)({ const Value t148092 = ({ const Value t148090 = T6_64280; ({ const Value t148091[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t148090, NM(204), SITE(89448), t148091, uint32_t(1)); }); }); set(c2_64281, NM(27), t148092, SITE(89449)); t148092; });
(void)({ const Value t148093 = c2_64281; ({ const Value t148094[] = {Value((num(x_64282) - (2.0 * num(m3_64284)))), Value((num(y_64283) - (1.62 * num(m3_64284)))), Value((3.9 * num(m3_64284))), Value((1.3 * num(m3_64284)))}; invoke(t148093, NM(46), SITE(89450), t148094, uint32_t(4)); }); });
for (Walk t148095(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t148095.next();) { Value a2_64285 = t148095.now();
(void)({ const Value t148096 = c2_64281; ({ const Value t148097[] = {add(x_64282, Value((num(a2_64285) * num(m3_64284)))), Value((num(y_64283) - (0.4 * num(m3_64284)))), Value((0.13 * num(m3_64284))), Value((0.4 * num(m3_64284)))}; invoke(t148096, NM(46), SITE(89451), t148097, uint32_t(4)); }); });
}
{ double b_64286 = 0.0;
for (; (b_64286 < 2.0); (b_64286 = (b_64286 + 1.0))) {
{ double e_64287 = 0.0;
for (; (e_64287 < 6.0); (e_64287 = (e_64287 + 1.0))) {
{
(void)({ const Value t148108 = ({ const Value t148100 = T6_64280; ({ const Value t148101[] = {({ Value t148107 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t148107, ({ double t148106 = Jmod(num(({ double t148103 = ({ double t148102 = (e_64287 * 3.0); (t148102 + (b_64286 * 2.0)); }); add(Value(t148103), get(q2_64279, NM(495), SITE(89452))); })), 5.0); (t148106 + ((Jmod(num(({ double t148105 = ({ double t148104 = (e_64287 * 3.0); (t148104 + (b_64286 * 2.0)); }); add(Value(t148105), get(q2_64279, NM(495), SITE(89453))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t148100, NM(204), SITE(89454), t148101, uint32_t(1)); }); }); set(c2_64281, NM(27), t148108, SITE(89455)); t148108; });
(void)({ const Value t148109 = get(T6_64280, NM(190), SITE(89456)); set(c2_64281, NM(289), t148109, SITE(89457)); t148109; });
(void)({ const double t148110 = 0.7; set(c2_64281, NM(290), Value(t148110), SITE(89458)); t148110; });
(void)({ const Value t148111 = c2_64281; invoke(t148111, NM(119), SITE(89459), nullptr, uint32_t(0)); });
(void)({ const Value t148112 = c2_64281; ({ const Value t148113[] = {add(x_64282, Value((((e_64287 - 3.0) * 0.62) * num(m3_64284)))), Value((num(y_64283) - ((0.95 + (b_64286 * 0.62)) * num(m3_64284)))), Value((0.58 * num(m3_64284))), Value((0.56 * num(m3_64284)))}; invoke(t148112, NM(120), SITE(89460), t148113, uint32_t(4)); }); });
(void)({ const Value t148114 = c2_64281; invoke(t148114, NM(204), SITE(89461), nullptr, uint32_t(0)); });
(void)({ const Value t148115 = c2_64281; invoke(t148115, NM(291), SITE(89462), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t148118 = ({ const Value t148116 = T6_64280; ({ const Value t148117[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t148116, NM(204), SITE(89463), t148117, uint32_t(1)); }); }); set(c2_64281, NM(27), t148118, SITE(89464)); t148118; });
(void)({ const Value t148119 = c2_64281; invoke(t148119, NM(119), SITE(89465), nullptr, uint32_t(0)); });
(void)({ const Value t148120 = c2_64281; ({ const Value t148121[] = {Value((num(x_64282) - (2.25 * num(m3_64284)))), Value((num(y_64283) - (1.56 * num(m3_64284))))}; invoke(t148120, NM(326), SITE(89466), t148121, uint32_t(2)); }); });
(void)({ const Value t148122 = c2_64281; ({ const Value t148123[] = {add(x_64282, Value((2.15 * num(m3_64284)))), Value((num(y_64283) - (1.56 * num(m3_64284))))}; invoke(t148122, NM(276), SITE(89467), t148123, uint32_t(2)); }); });
(void)({ const Value t148124 = c2_64281; ({ const Value t148125[] = {add(x_64282, Value((1.95 * num(m3_64284)))), Value((num(y_64283) - (1.86 * num(m3_64284))))}; invoke(t148124, NM(276), SITE(89468), t148125, uint32_t(2)); }); });
(void)({ const Value t148126 = c2_64281; ({ const Value t148127[] = {Value((num(x_64282) - (2.05 * num(m3_64284)))), Value((num(y_64283) - (1.86 * num(m3_64284))))}; invoke(t148126, NM(276), SITE(89469), t148127, uint32_t(2)); }); });
(void)({ const Value t148128 = c2_64281; invoke(t148128, NM(277), SITE(89470), nullptr, uint32_t(0)); });
(void)({ const Value t148129 = c2_64281; invoke(t148129, NM(204), SITE(89471), nullptr, uint32_t(0)); });
(void)({ const Value t148130 = c2_64281; invoke(t148130, NM(291), SITE(89472), nullptr, uint32_t(0)); });
(void)({ const Value t148131 = K2_64278; ({ const Value t148132[] = {add(get(q2_64279, NM(103), SITE(89473)), Value(2.9)), get(q2_64279, NM(493), SITE(89474)), made(SHAPE(1546), {TX(11698), TX(11698), Value(2.0), TX(11698), TX(1076), Value((-1.0))})}; invoke(t148131, NM(505), SITE(89475), t148132, uint32_t(3)); }); });
return undefined;
}
// balloonup 44034
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64407 = c[0]; Value q2_64408 = c[1]; Value T6_64409 = c[2]; 
const Value t148585 = K2_64407; needObject(t148585); Value c2_64410 = get(t148585, NM(186), SITE(89812)); const Value t148586 = T6_64409; needObject(t148586); Value x_64411 = get(t148586, NM(7), SITE(89813)); Value y_64412 = get(t148586, NM(8), SITE(89814)); Value m3_64413 = get(t148586, NM(302), SITE(89815)); double up6_64414 = (4.0 + (3.0 * std::sin(num(({ double t148587 = (num(get(K2_64407, NM(502), SITE(89816))) * 0.05); add(Value(t148587), get(q2_64408, NM(495), SITE(89817))); }))))); double R6_64415 = (8.5 * num(m3_64413)); double Y_64416 = (num(y_64412) - ((up6_64414 + 17.0) * num(m3_64413)));
{ double e_64417 = 0.0;
for (; (e_64417 < 7.0); (e_64417 = (e_64417 + 1.0))) {
{
(void)({ const Value t148591 = ({ const Value t148589 = T6_64409; ({ const Value t148590[] = {(truthy(double(i32(e_64417) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148589, NM(204), SITE(89818), t148590, uint32_t(1)); }); }); set(c2_64410, NM(27), t148591, SITE(89819)); t148591; });
(void)({ const Value t148592 = c2_64410; invoke(t148592, NM(119), SITE(89820), nullptr, uint32_t(0)); });
(void)({ const Value t148593 = c2_64410; ({ const Value t148594[] = {x_64411, Value(Y_64416), Value((R6_64415 * (1.0 - (e_64417 / 7.0)))), Value((R6_64415 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148593, NM(324), SITE(89821), t148594, uint32_t(7)); }); });
(void)({ const Value t148595 = c2_64410; invoke(t148595, NM(204), SITE(89822), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148596 = get(T6_64409, NM(190), SITE(89823)); set(c2_64410, NM(289), t148596, SITE(89824)); t148596; });
(void)({ const double t148597 = 0.8; set(c2_64410, NM(290), Value(t148597), SITE(89825)); t148597; });
(void)({ const Value t148598 = c2_64410; invoke(t148598, NM(119), SITE(89826), nullptr, uint32_t(0)); });
(void)({ const Value t148599 = c2_64410; ({ const Value t148600[] = {x_64411, Value(Y_64416), Value(R6_64415), Value((R6_64415 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148599, NM(324), SITE(89827), t148600, uint32_t(7)); }); });
(void)({ const Value t148601 = c2_64410; ({ const Value t148602[] = {Value((num(x_64411) - (R6_64415 * 0.5))), Value((Y_64416 + (R6_64415 * 0.94)))}; invoke(t148601, NM(326), SITE(89828), t148602, uint32_t(2)); }); });
(void)({ const Value t148603 = c2_64410; ({ const Value t148604[] = {Value((num(x_64411) - (0.8 * num(m3_64413)))), Value((num(y_64412) - ((up6_64414 + 1.4) * num(m3_64413))))}; invoke(t148603, NM(276), SITE(89829), t148604, uint32_t(2)); }); });
(void)({ const Value t148605 = c2_64410; ({ const Value t148606[] = {add(x_64411, Value((R6_64415 * 0.5))), Value((Y_64416 + (R6_64415 * 0.94)))}; invoke(t148605, NM(326), SITE(89830), t148606, uint32_t(2)); }); });
(void)({ const Value t148607 = c2_64410; ({ const Value t148608[] = {add(x_64411, Value((0.8 * num(m3_64413)))), Value((num(y_64412) - ((up6_64414 + 1.4) * num(m3_64413))))}; invoke(t148607, NM(276), SITE(89831), t148608, uint32_t(2)); }); });
(void)({ const Value t148609 = c2_64410; invoke(t148609, NM(291), SITE(89832), nullptr, uint32_t(0)); });
(void)({ const Value t148612 = ({ const Value t148610 = T6_64409; ({ const Value t148611[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148610, NM(204), SITE(89833), t148611, uint32_t(1)); }); }); set(c2_64410, NM(27), t148612, SITE(89834)); t148612; });
(void)({ const Value t148613 = c2_64410; ({ const Value t148614[] = {Value((num(x_64411) - (0.8 * num(m3_64413)))), Value((num(y_64412) - ((up6_64414 + 1.4) * num(m3_64413)))), Value((1.6 * num(m3_64413))), Value((1.3 * num(m3_64413)))}; invoke(t148613, NM(46), SITE(89835), t148614, uint32_t(4)); }); });
for (Walk t148615(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148615.next();) { Value e_64418 = t148615.now();
(void)({ const Value t148616 = K2_64407; ({ const Value t148617[] = {add(get(q2_64408, NM(103), SITE(89836)), e_64418), get(q2_64408, NM(493), SITE(89837)), ({ Obj* t148618 = object(3); copyInto(t148618, ({ const Value t148619 = K2_64407; ({ const Value t148620[] = {add(get(q2_64408, NM(495), SITE(89838)), e_64418)}; invoke(t148619, NM(631), SITE(89839), t148620, uint32_t(1)); }); })); t148618->put(NM(361), TX(1413)); t148618->put(NM(370), Value((less(e_64418, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148618}; })}; invoke(t148616, NM(505), SITE(89840), t148617, uint32_t(3)); }); });
}
return undefined;
}
// heap 44749
Value w9962(const Call& c) { (void)c;     Value K2_64685 = c[0]; Value i_64686 = c[1]; Value T6_64687 = c[2]; 
Value P15_64688 = f477(K2_64685, T6_64687, made(SHAPE(1558), {Value(1.0), Value(0.0)})); double h4_64689 = (62.0 + (26.0 * num(({ const Value t149440 = T6_64687; ({ const Value t149441[] = {Value(1.0)}; invoke(t149440, NM(61), SITE(90439), t149441, uint32_t(1)); }); })))); double W9_64690 = (270.0 + (90.0 * num(({ const Value t149442 = T6_64687; ({ const Value t149443[] = {Value(2.0)}; invoke(t149442, NM(61), SITE(90440), t149443, uint32_t(1)); }); })))); Value l_64691 = listed({listed({Value((-W9_64690)), Value((-14.0))}), listed({Value(((-W9_64690) * 0.72)), Value((h4_64689 * 0.28))}), listed({Value(((-W9_64690) * 0.55)), Value((h4_64689 * 0.3))}), listed({Value(((-W9_64690) * 0.3)), Value((h4_64689 * 0.82))}), listed({Value(((-W9_64690) * 0.2)), Value((h4_64689 * 0.97))}), listed({Value((-20.0)), Value(h4_64689)}), listed({Value((W9_64690 * 0.16)), Value(h4_64689)}), listed({Value((W9_64690 * 0.34)), Value((h4_64689 * 0.7))}), listed({Value((W9_64690 * 0.5)), Value((h4_64689 * 0.66))}), listed({Value((W9_64690 * 0.76)), Value((h4_64689 * 0.2))}), listed({Value(W9_64690), Value((-14.0))})});
(void)({ const Value t149444 = P15_64688; ({ const Value t149445[] = {l_64691, ({ const Value t149446 = K2_64685; ({ const Value t149447[] = {({ const Value t149448 = K2_64685; ({ const Value t149449[] = {({ const Value t149450 = K2_64685; ({ const Value t149451[] = {get(i_64686, NM(493), SITE(90441)), ({ const Value t149452 = K2_64685; ({ const Value t149453[] = {({ const Value t149454 = get(K2_64685, NM(207), SITE(90442)); ({ const Value t149455[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t149454, NM(193), SITE(90443), t149455, uint32_t(1)); }); })}; invoke(t149452, NM(584), SITE(90444), t149453, uint32_t(1)); }); })}; invoke(t149450, NM(372), SITE(90445), t149451, uint32_t(2)); }); }), get(get(K2_64685, NM(207), SITE(90446)), NM(104), SITE(90447)), Value((0.5 * (1.0 - num(get(get(K2_64685, NM(207), SITE(90448)), NM(576), SITE(90449))))))}; invoke(t149448, NM(556), SITE(90450), t149449, uint32_t(3)); }); })}; invoke(t149446, NM(555), SITE(90451), t149447, uint32_t(1)); }); })}; invoke(t149444, NM(562), SITE(90452), t149445, uint32_t(2)); }); });
(void)({ const Value t149456 = P15_64688; ({ const Value t149457[] = {listed({listed({Value((W9_64690 * 0.16)), Value(h4_64689)}), listed({Value((W9_64690 * 0.34)), Value((h4_64689 * 0.7))}), listed({Value((W9_64690 * 0.5)), Value((h4_64689 * 0.66))}), listed({Value((W9_64690 * 0.76)), Value((h4_64689 * 0.2))}), listed({Value(W9_64690), Value((-14.0))}), listed({Value((W9_64690 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t149456, NM(215), SITE(90453), t149457, uint32_t(2)); }); });
(void)({ const Value t149458 = P15_64688; ({ const Value t149459[] = {listed({listed({listed({Value(((-W9_64690) * 0.72)), Value((h4_64689 * 0.2))}), listed({Value(((-W9_64690) * 0.1)), Value((h4_64689 * 0.5))}), listed({Value((W9_64690 * 0.3)), Value((h4_64689 * 0.5))})}), listed({listed({Value((W9_64690 * 0.5)), Value((h4_64689 * 0.4))}), listed({Value(((-W9_64690) * 0.05)), Value((h4_64689 * 0.72))}), listed({Value(((-W9_64690) * 0.2)), Value((h4_64689 * 0.95))})})}), ({ const Value t149460 = K2_64685; ({ const Value t149461[] = {({ const Value t149462 = K2_64685; ({ const Value t149463[] = {get(i_64686, NM(493), SITE(90454)), ({ const Value t149464 = get(K2_64685, NM(207), SITE(90455)); ({ const Value t149465[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t149464, NM(193), SITE(90456), t149465, uint32_t(1)); }); })}; invoke(t149462, NM(372), SITE(90457), t149463, uint32_t(2)); }); }), Value(0.8)}; invoke(t149460, NM(555), SITE(90458), t149461, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_64687, NM(302), SITE(90459))))))}; invoke(t149458, NM(210), SITE(90460), t149459, uint32_t(3)); }); });
double k_64692 = double(i32((num(({ const Value t149466 = T6_64687; ({ const Value t149467[] = {Value(3.0)}; invoke(t149466, NM(61), SITE(90461), t149467, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_64693 = (-6.0);
if ((k_64692 == 0.0)) {
{
(void)({ const Value t149468 = P15_64688; ({ const Value t149469[] = {listed({listed({Value((a2_64693 - 28.0)), Value(h4_64689)}), listed({Value(a2_64693), Value((h4_64689 + 50.0))})}), listed({listed({Value((a2_64693 + 28.0)), Value(h4_64689)}), listed({Value(a2_64693), Value((h4_64689 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149468, NM(571), SITE(90462), t149469, uint32_t(5)); }); });
(void)({ const Value t149470 = P15_64688; ({ const Value t149471[] = {listed({listed({listed({Value((a2_64693 - 28.0)), Value(h4_64689)}), listed({Value(a2_64693), Value((h4_64689 + 50.0))}), listed({Value((a2_64693 + 28.0)), Value(h4_64689)}), listed({Value((a2_64693 - 28.0)), Value(h4_64689)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_64687, NM(302), SITE(90463))))))}; invoke(t149470, NM(210), SITE(90464), t149471, uint32_t(3)); }); });
}
} else {
if ((k_64692 == 1.0)) {
{
(void)({ const Value t149472 = P15_64688; ({ const Value t149473[] = {listed({listed({Value((a2_64693 - 8.0)), Value((h4_64689 - 2.0))}), listed({Value((a2_64693 - 8.6)), Value((h4_64689 + 15.0))}), listed({Value((a2_64693 + 8.0)), Value((h4_64689 + 14.0))}), listed({Value((a2_64693 + 8.4)), Value((h4_64689 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t149472, NM(562), SITE(90465), t149473, uint32_t(2)); }); });
}
} else {
{
Value q2_64694 = Value(array());
{ double e_64695 = 0.0;
for (; (e_64695 <= 26.0); (e_64695 = (e_64695 + 1.0))) {
{
double u_64696 = (e_64695 / 26.0);
(void)({ const Value t149475 = q2_64694; ({ const Value t149476[] = {listed({Value(((a2_64693 - 21.0) + (42.0 * u_64696))), Value(((h4_64689 + 3.0) + ((15.0 * std::fabs(std::sin((u_64696 * 7.2)))) * (0.4 + (0.6 * u_64696)))))})}; invoke(t149475, NM(2), SITE(90466), t149476, uint32_t(1)); }); });
}
} }
(void)({ const Value t149477 = P15_64688; ({ const Value t149478[] = {listed({q2_64694, ({ const Value t149479 = q2_64694; ({ const Value t149480[] = {Value(function(w9963, "", 1, {}, 2))}; invoke(t149479, NM(16), SITE(90467), t149480, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64687, NM(302), SITE(90468))))))}; invoke(t149477, NM(210), SITE(90469), t149478, uint32_t(3)); }); });
(void)({ const Value t149481 = P15_64688; ({ const Value t149482[] = {listed({listed({listed({Value((a2_64693 - 14.0)), Value(h4_64689)}), listed({Value((a2_64693 - 14.0)), Value((h4_64689 + 11.0))})}), listed({listed({Value((a2_64693 + 2.0)), Value(h4_64689)}), listed({Value((a2_64693 + 2.0)), Value((h4_64689 + 10.0))})}), listed({listed({Value((a2_64693 + 17.0)), Value(h4_64689)}), listed({Value((a2_64693 + 17.0)), Value((h4_64689 + 15.0))})})}), get(P15_64688, NM(190), SITE(90470)), Value(0.7)}; invoke(t149481, NM(210), SITE(90471), t149482, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_64685, NM(207), SITE(90472)), NM(630), SITE(90473)), Value((-4.0)), 1) && less(get(T6_64687, NM(302), SITE(90474)), Value(0.3), 1))) {
{ double e_64699 = 0.0;
for (; (e_64699 < 5.0); (e_64699 = (e_64699 + 1.0))) {
{
(void)({ Value t149488 = get(K2_64685, NM(186), SITE(90476)); ({ const Value t149487 = ({ const Value t149484 = T6_64687; ({ const Value t149485[] = {({ Value t149486 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t149486, Jmod(e_64699, 3.0)); })}; invoke(t149484, NM(559), SITE(90475), t149485, uint32_t(1)); }); }); set(t149488, NM(27), t149487, SITE(90477)); t149487; }); });
(void)({ const Value t149489 = get(K2_64685, NM(186), SITE(90478)); ({ const Value t149490[] = {({ const Value t149491 = P15_64688; ({ const Value t149492[] = {Value(({ double t149494 = ((-40.0) + (e_64699 * 13.0)); (t149494 + (5.0 * std::sin(({ double t149493 = (num(get(K2_64685, NM(502), SITE(90479))) * 0.05); (t149493 + (e_64699 * 2.0)); })))); }))}; invoke(t149491, NM(477), SITE(90480), t149492, uint32_t(1)); }); }), ({ const Value t149495 = P15_64688; ({ const Value t149496[] = {Value((h4_64689 + 1.8))}; invoke(t149495, NM(560), SITE(90481), t149496, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_64687, NM(302), SITE(90482)))))), Value(Jmax(1.5, (1.8 * num(get(T6_64687, NM(302), SITE(90483))))))}; invoke(t149489, NM(46), SITE(90484), t149490, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t149497 = P15_64688; ({ const Value t149498[] = {Value(a2_64693), Value((h4_64689 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t149497, NM(572), SITE(90485), t149498, uint32_t(5)); }); });
return undefined;
}
// boathouses 45450
Value w10004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65089 = c[0]; Value i_65090 = c[1]; Value T6_65091 = c[2]; 
Value R6_65092 = ({ const Value t150711[] = {K2_65089}; call(G.river2_1370, undefined, t150711, uint32_t(1)); });
if (!truthy(R6_65092)) {
return undefined;
}
double n3_65093 = (5.0 + double(i32((num(({ const Value t150712 = T6_65091; ({ const Value t150713[] = {Value(1.0)}; invoke(t150712, NM(61), SITE(91206), t150713, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_65094 = ({ const Value t150714 = K2_65089; ({ const Value t150715[] = {get(R6_65092, NM(702), SITE(91207)), get(i_65090, NM(493), SITE(91208))}; invoke(t150714, NM(593), SITE(91209), t150715, uint32_t(2)); }); });
{ double e_65096 = 0.0;
for (; (e_65096 < n3_65093); (e_65096 = (e_65096 + 1.0))) {
{
Value P16_65097 = ({ Value t150718 = ({ Obj* t150717 = object(2); copyInto(t150717, T6_65091); t150717->put(NM(8), y_65094); Value{t150717}; }); f477(K2_65089, t150718, made(SHAPE(1083), {Value(((e_65096 - (n3_65093 / 2.0)) * 7.6))})); }); Value s2_65098 = ({ Value t150719 = get(i_65090, NM(492), SITE(91210)); add(t150719, Value(e_65096)); }); Value q2_65099 = ({ Value t150721 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t150721, double(i32((num(({ const Value t150720[] = {s2_65098, Value(1.0)}; call(G.hash_268, undefined, t150720, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_65100 = less(({ const Value t150722[] = {s2_65098, Value(2.0)}; call(G.hash_268, undefined, t150722, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t150723 = P16_65097; ({ const Value t150724[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_65097, NM(190), SITE(91211)), Value(1.0)}; invoke(t150723, NM(210), SITE(91212), t150724, uint32_t(3)); }); });
(void)({ const Value t150725 = P16_65097; ({ const Value t150726[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_65099, (reed3_65100 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t150725, NM(568), SITE(91213), t150726, uint32_t(8)); }); });
(void)({ const Value t150727 = P16_65097; ({ const Value t150728[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t150727, NM(476), SITE(91214), t150728, uint32_t(5)); }); });
(void)({ const Value t150729 = P16_65097; ({ const Value t150730[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t150729, NM(476), SITE(91215), t150730, uint32_t(6)); }); });
if (less(({ const Value t150731[] = {s2_65098, Value(3.0)}; call(G.hash_268, undefined, t150731, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t150732 = P16_65097; ({ const Value t150733[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_1157, Value(0.7), ({ const Value t150734[] = {s2_65098, Value(4.0)}; call(G.hash_268, undefined, t150734, uint32_t(2)); })}; invoke(t150732, NM(133), SITE(91216), t150733, uint32_t(6)); }); });
}
}
} }
Value P15_65095 = f477(K2_65089, ({ Obj* t150735 = object(2); copyInto(t150735, T6_65091); t150735->put(NM(8), y_65094); Value{t150735}; }), undefined);
(void)({ const Value t150736 = P15_65095; ({ const Value t150737[] = {Value((((-n3_65093) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t150736, NM(476), SITE(91217), t150737, uint32_t(5)); }); });
(void)({ const Value t150738 = P15_65095; ({ const Value t150739[] = {({ const Value t150740 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150741[] = {Value(function(w10005, "", 1, {Value(n3_65093)}, 2))}; invoke(t150740, NM(16), SITE(91218), t150741, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t150738, NM(210), SITE(91219), t150739, uint32_t(3)); }); });
(void)({ const Value t150742[] = {K2_65089, P15_65095, Value(((-n3_65093) * 3.8)), Value((n3_65093 * 3.8)), Value(2.0)}; call(G.mirror3_1168, undefined, t150742, uint32_t(5)); });
return undefined;
}
// function 45850
Value w10031(const Call& c) { (void)c;     Value a2_65305 = c[0]; 
return listed({listed({a2_65305, Value(0.0)}), listed({a2_65305, Value(7.0)})});
}
// function 47777
Value w10196(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66158 = c.fn->held_()[0]; const Value r4_66166 = c.fn->held_()[1]; const Value a2_66165 = c.fn->held_()[2];  Value e_66167 = c[0]; 
double u_66168 = ({ double t153385 = ((num(get(g_66158, NM(474), SITE(92864))) / num(r4_66166)) * (-1.0)); (t153385 + ((num(e_66167) * G.TAU8_1155) / 6.0)); });
return listed({listed({Value((num(a2_66165) - (std::cos(u_66168) * num(r4_66166)))), Value((num(r4_66166) - (std::sin(u_66168) * num(r4_66166))))}), listed({add(a2_66165, Value((std::cos(u_66168) * num(r4_66166)))), add(r4_66166, Value((std::sin(u_66168) * num(r4_66166))))})});
}
// plough 47858
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66209 = c[0]; Value q2_66210 = c[1]; Value T6_66211 = c[2]; 
Value doy_66212 = ({ const Value t153518[] = {K2_66209}; call(G.doyOf_1165, undefined, t153518, uint32_t(1)); }); bool on14_66213 = ((less(doy_66212, Value(250.0), 1) && less(doy_66212, Value(330.0), 0)) || (less(doy_66212, Value(66.0), 1) && less(doy_66212, Value(118.0), 0))); Value g_66214 = ({ const Value t153519[] = {K2_66209, Value(80.0), Value(2.0), Value((num(({ const Value t153520 = T6_66211; ({ const Value t153521[] = {Value(1.0)}; invoke(t153520, NM(61), SITE(92951), t153521, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153519, uint32_t(4)); }); Value X_66215 = ((on14_66213 && less(get(get(K2_66209, NM(501), SITE(92955)), NM(754), SITE(92956)), Value(0.4), 0)) ? ({ Value t153522 = get(q2_66210, NM(103), SITE(92952)); add(t153522, get(g_66214, NM(7), SITE(92953))); }) : get(q2_66210, NM(103), SITE(92954))); Value d_66216 = get(g_66214, NM(370), SITE(92957));
(void)({ const Value t153523 = K2_66209; ({ const Value t153524[] = {made(SHAPE(1553), {TX(180), X_66215, d_66216, Value((on14_66213 ? 2.0 : 0.0)), Value(4.6), ({ Value t153525 = listed({TX(1415), TX(11777), TX(11778)}); element(t153525, Jmod(std::fabs(num(get(q2_66210, NM(495), SITE(92958)))), 3.0)); }), get(g_66214, NM(474), SITE(92959)), Value(less(get(get(K2_66209, NM(207), SITE(92960)), NM(630), SITE(92961)), Value(1.0), 1))}), get(q2_66210, NM(493), SITE(92962)), get(T6_66211, NM(1558), SITE(92963))}; invoke(t153523, NM(1596), SITE(92964), t153524, uint32_t(3)); }); });
const Value t153528 = listOf(({ const Value t153526 = T6_66211; ({ const Value t153527[] = {Value((num(X_66215) - (num(d_66216) * 3.4)))}; invoke(t153526, NM(81), SITE(92965), t153527, uint32_t(1)); }); })); Value x_66217 = element(t153528, 0.0); Value y_66218 = element(t153528, 1.0); Value P15_66219 = ({ Value t153530 = ({ Obj* t153529 = object(3); copyInto(t153529, T6_66211); t153529->put(NM(7), x_66217); t153529->put(NM(8), y_66218); Value{t153529}; }); f477(K2_66209, t153530, made(SHAPE(272), {d_66216})); });
(void)({ const Value t153531 = P15_66219; ({ const Value t153532[] = {({ Arr* t153533 = array(3); t153533->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153533->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153533, ({ const Value t153534 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153535[] = {Value(function(w10204, "", 1, {}, 2))}; invoke(t153534, NM(16), SITE(92966), t153535, uint32_t(1)); }); })); Value{t153533}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153531, NM(210), SITE(92967), t153532, uint32_t(3)); }); });
if ((on14_66213 && less(get(get(K2_66209, NM(207), SITE(92968)), NM(630), SITE(92969)), Value((-2.0)), 1))) {
{
const Value t153536 = K2_66209; needObject(t153536); Value c2_66221 = get(t153536, NM(186), SITE(92970));
(void)({ const Value t153537 = c2_66221; invoke(t153537, NM(119), SITE(92971), nullptr, uint32_t(0)); });
{ double e_66222 = 0.0;
for (; (e_66222 < 11.0); (e_66222 = (e_66222 + 1.0))) {
(void)({ const Value t153539 = K2_66209; ({ const Value t153540[] = {c2_66221, ({ const Value t153541 = P15_66219; ({ const Value t153542[] = {Value(({ double t153544 = ((-4.0) - (1.5 * e_66222)); (t153544 + (1.4 * std::sin(({ double t153543 = (num(get(K2_66209, NM(502), SITE(92972))) * 0.9); (t153543 + (e_66222 * 2.0)); })))); }))}; invoke(t153541, NM(477), SITE(92973), t153542, uint32_t(1)); }); }), ({ const Value t153545 = P15_66219; ({ const Value t153546[] = {Value(({ double t153549 = (1.4 + (1.6 * num(({ const Value t153547[] = {get(q2_66210, NM(495), SITE(92974)), Value(e_66222)}; call(G.hash_268, undefined, t153547, uint32_t(2)); })))); (t153549 + (0.8 * std::sin(({ double t153548 = (num(get(K2_66209, NM(502), SITE(92975))) * 1.3); (t153548 + e_66222); })))); }))}; invoke(t153545, NM(560), SITE(92976), t153546, uint32_t(1)); }); }), Value((0.5 * num(get(T6_66211, NM(302), SITE(92977))))), Value(({ double t153550 = (num(get(K2_66209, NM(502), SITE(92978))) * 19.0); (t153550 + (e_66222 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153539, NM(1604), SITE(92979), t153540, uint32_t(8)); }); });
} }
(void)({ const Value t153555 = ({ const Value t153551 = K2_66209; ({ const Value t153552[] = {({ const Value t153553 = K2_66209; ({ const Value t153554[] = {get(get(K2_66209, NM(207), SITE(92980)), NM(49), SITE(92981)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_66209, NM(207), SITE(92982)), NM(576), SITE(92983)))))}; invoke(t153553, NM(556), SITE(92984), t153554, uint32_t(3)); }); })}; invoke(t153551, NM(555), SITE(92985), t153552, uint32_t(1)); }); }); set(c2_66221, NM(289), t153555, SITE(92986)); t153555; });
(void)({ const double t153556 = 1.1; set(c2_66221, NM(290), Value(t153556), SITE(92987)); t153556; });
(void)({ const Value t153557 = c2_66221; invoke(t153557, NM(291), SITE(92988), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// company 49777
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value k_66542 = c[0]; Value rear2_66543 = c[1]; 
return (truthy(({ Value t154154 = G.BENCH_1561; element(t154154, ({ const Value t154153[] = {k_66542, rear2_66543}; call(G.sort_1564, undefined, t154153, uint32_t(2)); })); })) ? ({ Arr* t154140 = array(2); t154140->push(listed({get(({ const Value t154141[] = {({ const Value t154142[] = {k_66542, rear2_66543}; call(G.sort_1564, undefined, t154142, uint32_t(2)); })}; call(G.posed_1573, undefined, t154141, uint32_t(1)); }), NM(800), SITE(93272)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t154144 = G.RIDER_1570; element(t154144, ({ const Value t154143[] = {k_66542, rear2_66543}; call(G.sort_1564, undefined, t154143, uint32_t(2)); })); }), NM(281), SITE(93273))})); spread(t154140, ({ const Value t154147 = ({ const Value t154145[] = {({ const Value t154146[] = {k_66542, rear2_66543}; call(G.sort_1564, undefined, t154146, uint32_t(2)); })}; call(G.rows2_1563, undefined, t154145, uint32_t(1)); }); ({ const Value t154148[] = {Value(function(w10294, "", 2, {}, 2))}; invoke(t154147, NM(16), SITE(93274), t154148, uint32_t(1)); }); })); Value{t154140}; }) : ({ Value t154150; t154150 = ({ const Value t154151 = made(SHAPE(1606), {Value(function(w10295, "tuk", 0, {}, 2)), Value(function(w10296, "trike", 0, {}, 2)), Value(function(w10297, "safari", 0, {}, 2)), Value(function(w10298, "songthaew", 0, {}, 2)), Value(function(w10300, "buggy", 0, {}, 2))}); const Value t154152 = element(t154151, k_66542); if (t154152.none()) goto L154149; call(t154152, t154151, nullptr, uint32_t(0)); }); L154149: t154150; }));
}
// function 50815
Value w10368(const Call& c) { (void)c;   const Value s2_66754 = c.fn->held_()[0];  Value a2_66760 = c[0]; Value b_66761 = c[1]; 
return Value(({ double t154714 = std::fabs((num(get(a2_66760, NM(103), SITE(93732))) - num(s2_66754))); (t154714 - std::fabs((num(get(b_66761, NM(103), SITE(93733))) - num(s2_66754)))); }));
}
// constructor 51651
Value w10435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67039 = c[0]; 
(void)({ const Value t155451 = T6_67039; set(self, NM(790), t155451, SITE(94475)); t155451; });
(void)({ const Value t155452 = made(SHAPE(1628), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t155452, SITE(94476)); t155452; });
(void)({ const Value t155453 = self; invoke(t155453, NM(1390), SITE(94477), nullptr, uint32_t(0)); });
(void)({ const Value t155454 = null; set(self, NM(113), t155454, SITE(94478)); t155454; });
(void)({ const Value t155455 = null; set(self, NM(1554), t155455, SITE(94479)); t155455; });
return self;
}
// function 51815
Value w10449(const Call& c) { (void)c;   const Value s2_67121 = c.fn->held_()[0];  Value o_67122 = c[0]; 
return ({ const Value t155654 = ({ const Value t155652 = ({ const bool t155650 = (less(get(o_67122, NM(370), SITE(94738)), Value(0.0), 1) && !truthy(get(o_67122, NM(780), SITE(94739)))); !t155650 ? Value(t155650) : ({ const Value t155649 = get(o_67122, NM(776), SITE(94740)); truthy(t155649) ? t155649 : Value(less(get(o_67122, NM(81), SITE(94741)), Value(0.3), 1)); }); }); !truthy(t155652) ? t155652 : Value(({ Value t155651 = get(o_67122, NM(103), SITE(94742)); less(t155651, Value((num(s2_67121) - 220.0)), 1); })); }); !truthy(t155654) ? t155654 : Value(({ Value t155653 = get(o_67122, NM(103), SITE(94743)); less(t155653, add(s2_67121, Value(300.0)), 0); })); });
}
// mine2 52186
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value T6_67272 = c[0]; Value t156072 = c[1]; if (t156072.undef()) t156072 = get(T6_67272, NM(732), SITE(95176)); Value q2_67273 = t156072; 
return made(SHAPE(1639), {Value(true), get(T6_67272, NM(103), SITE(95177)), ({ double t156075 = (-num(({ const Value t156073[] = {q2_67273, get(T6_67272, NM(143), SITE(95178))}; call(G.oursAt_297, undefined, t156073, uint32_t(2)); }))); add(Value(t156075), ({ const Value t156074 = get(T6_67272, NM(224), SITE(95179)); truthy(t156074) ? t156074 : Value(0.0); })); }), (truthy(get(T6_67272, NM(665), SITE(95182))) ? get(get(T6_67272, NM(665), SITE(95180)), NM(847), SITE(95181)) : Value(0.0)), Value(((num(get(T6_67272, NM(85), SITE(95183))) / 2.0) - 0.1)), Value((num(({ const Value t156076[] = {T6_67272}; call(G.halfOf_1700, undefined, t156076, uint32_t(1)); })) - 0.02))});
}
// slide 52419
Value w10496(const Call& c) { Globals& G = *now_; (void)c;     Value o_67385 = c[0]; 
return Value(({ double t156350 = (truthy(get(o_67385, NM(834), SITE(95489))) ? 0.8 : 1.25); Jmin(t156350, ({ Value t156349 = get(o_67385, NM(296), SITE(95490)); (num(t156349) * (less(get(o_67385, NM(85), SITE(95494)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_67385, NM(85), SITE(95491))))) : (truthy(({ const Value t156347 = G.TRACTOR_1703; ({ const Value t156348[] = {get(o_67385, NM(152), SITE(95492))}; invoke(t156347, NM(84), SITE(95493), t156348, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// road 52962
Value w10557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67707 = c[0]; Value v_67708 = c[1]; Value N8_67709 = c[2]; 
Value T6_67710 = get(self, NM(790), SITE(96083)); Value q2_67711 = get(T6_67710, NM(732), SITE(96084)); Value p_67712 = ((({ Value t157017 = get(T6_67710, NM(502), SITE(96086)); (num(t157017) - num(({ const Value t157016 = get(self, NM(81), SITE(96087)); !t157016.none() ? t157016 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(806), SITE(96085)) : null);
(void)({ const Value t157018 = get(T6_67710, NM(502), SITE(96088)); set(self, NM(81), t157018, SITE(96089)); t157018; });
(void)({ const Value t157019 = q2_67711; set(self, NM(806), t157019, SITE(96090)); t157019; });
(void)({ const Value t157020 = self; ({ const Value t157021[] = {s2_67707, v_67708}; invoke(t157020, NM(3032), SITE(96091), t157021, uint32_t(2)); }); });
if (truthy(({ const Value t157025 = ({ const Value t157023 = p_67712; !truthy(t157023) ? t157023 : Value((std::fabs(({ Value t157022 = get(q2_67711, NM(126), SITE(96092)); (num(t157022) - num(get(p_67712, NM(126), SITE(96093)))); })) > 0.000001)); }); !truthy(t157025) ? t157025 : Value((std::fabs(({ Value t157024 = get(q2_67711, NM(126), SITE(96094)); (num(t157024) - num(get(p_67712, NM(126), SITE(96095)))); })) < 0.9)); }))) {
{
double d2_67715 = ({ Value t157026 = get(q2_67711, NM(126), SITE(96096)); (num(t157026) - num(get(p_67712, NM(126), SITE(96097)))); });
if ((d2_67715 < 0.0)) {
{
Value f3_67716 = ({ const Value t157027[] = {Value((({ Value t157028 = get(T6_67710, NM(143), SITE(96098)); (num(t157028) - num(get(p_67712, NM(126), SITE(96099)))); }) + 1.0))}; call(G.clamp4_264, undefined, t157027, uint32_t(1)); });
(void)({ const Value t157029 = T6_67710; const Value t157031 = get(t157029, NM(143), SITE(96100)); const Value t157032 = add(t157031, Value((d2_67715 * num(f3_67716)))); set(t157029, NM(143), t157032, SITE(96101)); t157032; });
}
} else {
if ((equal(get(self, NM(152), SITE(96102)), Value(0.0)) && !truthy(get(self, NM(656), SITE(96103))))) {
{
(void)({ const Value t157033 = null; set(self, NM(152), t157033, SITE(96104)); t157033; });
(void)({ const double t157034 = Jround((num(get(p_67712, NM(126), SITE(96105))) - 0.01)); set(self, NM(117), Value(t157034), SITE(96106)); t157034; });
}
}
}
}
}
if (!equal(N8_67709, get(self, NM(126), SITE(96107)))) {
{
if (((equal(get(self, NM(152), SITE(96108)), null) && ({ Value t157035 = get(self, NM(117), SITE(96109)); less(t157035, Value((num(N8_67709) - 1.0)), 1); })) && less(N8_67709, get(self, NM(126), SITE(96110)), 0))) {
(void)({ const double t157036 = (num(N8_67709) - 1.0); set(self, NM(117), Value(t157036), SITE(96111)); t157036; });
}
(void)({ const Value t157037 = N8_67709; set(self, NM(126), t157037, SITE(96112)); t157037; });
}
}
if ((equal(get(self, NM(152), SITE(96113)), null) && ({ Value t157038 = get(self, NM(117), SITE(96114)); less(t157038, Value((num(get(q2_67711, NM(126), SITE(96115))) - 0.5)), 1); }))) {
(void)({ const double t157039 = Jmax(0.0, (std::floor(num(add(get(q2_67711, NM(126), SITE(96116)), Value(0.02)))) - 1.0)); set(self, NM(117), Value(t157039), SITE(96117)); t157039; });
}
if (!equal(get(self, NM(152), SITE(96118)), null)) {
{
if (!truthy(get(self, NM(3009), SITE(96119)))) {
(void)({ const double t157043 = ({ Value t157042 = get(self, NM(152), SITE(96120)); Jmin(num(t157042), (num(({ const Value t157040 = self; ({ const Value t157041[] = {s2_67707, v_67708}; invoke(t157040, NM(1892), SITE(96121), t157041, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t157043), SITE(96122)); t157043; });
}
if (truthy(get(self, NM(3009), SITE(96123)))) {
{
(void)({ const double t157044 = Jmax(0.0, (num(get(q2_67711, NM(302), SITE(96124))) - 1.0)); set(self, NM(152), Value(t157044), SITE(96125)); t157044; });
Value w_67717 = (truthy(get(self, NM(484), SITE(96128))) ? ({ const Value t157045 = self; ({ const Value t157046[] = {s2_67707, v_67708}; invoke(t157045, NM(642), SITE(96126), t157046, uint32_t(2)); }); }) : ({ const Value t157047 = self; ({ const Value t157048[] = {s2_67707, v_67708}; invoke(t157047, NM(640), SITE(96127), t157048, uint32_t(2)); }); }));
if (truthy(get(self, NM(484), SITE(96129)))) {
(void)({ const Value t157051 = (less(w_67717, get(self, NM(62), SITE(96132)), 0) ? Value(Jmax(num(w_67717), ({ Value t157050 = get(self, NM(62), SITE(96130)); (num(t157050) - (0.5 * num(({ const Value t157049 = get(T6_67710, NM(3010), SITE(96131)); truthy(t157049) ? t157049 : Value(0.0); })))); }))) : w_67717); set(self, NM(62), t157051, SITE(96133)); t157051; });
} else {
if (less(w_67717, Value((num(get(self, NM(62), SITE(96134))) - 0.02)), 0)) {
{
Value near15_67718 = ({ const Value t157052 = self; ({ const Value t157053[] = {s2_67707, Value((num(v_67708) * 0.32))}; invoke(t157052, NM(640), SITE(96135), t157053, uint32_t(2)); }); }); Value soon2_67719 = ({ const Value t157054 = self; ({ const Value t157055[] = {s2_67707, Value((num(v_67708) * 0.62))}; invoke(t157054, NM(640), SITE(96136), t157055, uint32_t(2)); }); });
(void)({ const double t157062 = Jmax(num(w_67717), ({ Value t157061 = get(self, NM(62), SITE(96137)); Jmin(num(t157061), num((truthy(({ const bool t157060 = less(soon2_67719, Value((num(get(self, NM(62), SITE(96139))) - 0.02)), 3); !t157060 ? Value(t157060) : ({ const Value t157058 = self; ({ const Value t157059[] = {s2_67707, v_67708, Value(2.9)}; invoke(t157058, NM(3033), SITE(96140), t157059, uint32_t(3)); }); }); })) ? soon2_67719 : (truthy(({ const Value t157056 = self; ({ const Value t157057[] = {s2_67707, v_67708, Value(1.7)}; invoke(t157056, NM(3033), SITE(96138), t157057, uint32_t(3)); }); })) ? near15_67718 : w_67717)))); })); set(self, NM(62), Value(t157062), SITE(96141)); t157062; });
if (less(w_67717, Value(G.SLIM_1712), 0)) {
(void)({ const Value t157063 = get(T6_67710, NM(502), SITE(96142)); set(self, NM(2383), t157063, SITE(96143)); t157063; });
}
}
} else {
(void)({ const Value t157064 = w_67717; set(self, NM(62), t157064, SITE(96144)); t157064; });
}
}
if (truthy(({ const bool t157070 = !truthy(get(self, NM(484), SITE(96145))); !t157070 ? Value(t157070) : ({ const bool t157069 = ({ Value t157065 = get(self, NM(62), SITE(96146)); less(t157065, Value(G.SLIM_1712), 0); }); t157069 ? Value(t157069) : ({ const bool t157068 = less(v_67708, Value(4.0), 0); !t157068 ? Value(t157068) : ({ const Value t157066 = self; ({ const Value t157067[] = {s2_67707, Value(40.0)}; invoke(t157066, NM(101), SITE(96147), t157067, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t157071 = false; set(self, NM(3009), Value(t157071), SITE(96148)); t157071; });
(void)({ const double t157074 = (num(({ const Value t157072 = self; ({ const Value t157073[] = {s2_67707, v_67708}; invoke(t157072, NM(1892), SITE(96149), t157073, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t157074), SITE(96150)); t157074; });
}
}
}
}
}
} else {
(void)({ const bool t157075 = false; set(self, NM(3009), Value(t157075), SITE(96151)); t157075; });
}
Value over25_67713 = get(self, NM(3018), SITE(96152)); Value d_67714 = (truthy(over25_67713) ? ({ const Value t157076 = self; ({ const Value t157077[] = {s2_67707, ({ const Value t157078 = self; ({ const Value t157079[] = {v_67708, Value(1.8)}; invoke(t157078, NM(682), SITE(96153), t157079, uint32_t(2)); }); })}; invoke(t157076, NM(763), SITE(96154), t157077, uint32_t(2)); }); }) : null);
(void)({ const Value t157080 = d_67714; set(self, NM(146), t157080, SITE(96155)); t157080; });
if (truthy(get(self, NM(656), SITE(96156)))) {
{
if ((equal(d_67714, null) || less(d_67714, ({ const Value t157081 = self; ({ const Value t157082[] = {v_67708}; invoke(t157081, NM(682), SITE(96157), t157082, uint32_t(1)); }); }), 1))) {
(void)({ const bool t157083 = false; set(self, NM(656), Value(t157083), SITE(96158)); t157083; });
} else {
if (equal(get(self, NM(152), SITE(96159)), null)) {
(void)({ const double t157084 = 0.0; set(self, NM(152), Value(t157084), SITE(96160)); t157084; });
}
}
}
} else {
if ((!equal(d_67714, null) && less(d_67714, ({ const Value t157085 = self; ({ const Value t157086[] = {v_67708}; invoke(t157085, NM(682), SITE(96161), t157086, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t157087 = get(T6_67710, NM(143), SITE(96162)); less(t157087, Value((num(get(q2_67711, NM(126), SITE(96163))) - 0.5)), 1); }) && less(d_67714, Value(Jmax(3.0, (num(v_67708) * 0.3))), 0))) {
{
(void)({ const bool t157088 = true; set(self, NM(656), Value(t157088), SITE(96164)); t157088; });
(void)({ const double t157090 = Jround(Jmax(0.0, ({ Value t157089 = get(T6_67710, NM(143), SITE(96165)); (num(t157089) - num(get(q2_67711, NM(126), SITE(96166)))); }))); set(self, NM(152), Value(t157090), SITE(96167)); t157090; });
}
} else {
if (!equal(get(self, NM(152), SITE(96168)), null)) {
{
(void)({ const Value t157091 = null; set(self, NM(152), t157091, SITE(96169)); t157091; });
(void)({ const double t157093 = Jmax(0.0, (Jmin(num(N8_67709), num(({ const Value t157092[] = {q2_67711, Value(1.0)}; call(G.lanesOf_300, undefined, t157092, uint32_t(2)); }))) - 1.0)); set(self, NM(117), Value(t157093), SITE(96170)); t157093; });
}
}
}
}
}
}
return undefined;
}
// wish 54250
Value w10648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68279 = c[0]; Value p_68280 = c[1]; 
Value v_68281 = (truthy(get(p_68280, NM(346), SITE(98045))) ? get(o_68279, NM(735), SITE(98041)) : Value(({ double t158866 = ({ Value t158864 = ({ const Value t158862 = self; ({ const Value t158863[] = {p_68280}; invoke(t158862, NM(746), SITE(98042), t158863, uint32_t(1)); }); }); (num(t158864) * num(get(o_68279, NM(116), SITE(98043)))); }); (t158866 * num(({ const Value t158865 = get(o_68279, NM(110), SITE(98044)); truthy(t158865) ? t158865 : Value(1.0); }))); })));
if (({ Value t158867 = v_68281; less(t158867, get(o_68279, NM(440), SITE(98046)), 1); })) {
(void)(v_68281 = get(o_68279, NM(440), SITE(98047)));
}
if (truthy(get(p_68280, NM(733), SITE(98048)))) {
(void)(v_68281 = Value(({ Value t158869 = v_68281; Jmin(num(t158869), ({ double t158868 = (num(get(p_68280, NM(733), SITE(98049))) / 3.6); (t158868 * num(get(o_68279, NM(159), SITE(98050)))); })); })));
}
if (less(get(p_68280, NM(747), SITE(98051)), Value(0.0001), 1)) {
(void)(v_68281 = Value(({ Value t158871 = v_68281; Jmin(num(t158871), std::sqrt(({ Value t158870 = get(o_68279, NM(271), SITE(98052)); (num(t158870) / num(get(p_68280, NM(747), SITE(98053)))); }))); })));
}
return Value(({ Value t158876 = v_68281; (num(t158876) * (1.0 - num(({ const Value t158875 = ({ Value t158873; t158873 = ({ const Value t158874 = get(get(self, NM(4), SITE(98054)), NM(693), SITE(98055)); if (t158874.none()) goto L158872; get(t158874, NM(746), SITE(98056)); }); L158872: t158873; }); truthy(t158875) ? t158875 : Value(0.0); })))); }));
}
// far8 54550
double f10684(Value x_68455, Value o_68438) { 
return ({ double t159367 = std::fabs(({ Value t159365 = get(x_68455, NM(103), SITE(98567)); (num(t159365) - num(get(o_68438, NM(103), SITE(98568)))); })); (t159367 - (num(({ Value t159366 = get(x_68455, NM(85), SITE(98569)); add(t159366, get(o_68438, NM(85), SITE(98570))); })) / 2.0)); });
}
// function 56264
Value w10805(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69006 = num(c.fn->held_()[0]); const Value on14_69032 = c.fn->held_()[1]; const Value w_69004 = c.fn->held_()[2]; const Value near15_69015 = c.fn->held_()[3]; const Value far8_69016 = c.fn->held_()[4]; const Value area6_69012 = c.fn->held_()[5]; const Value free4_69014 = c.fn->held_()[6]; const Value N8_69007 = c.fn->held_()[7]; const bool fresh5_69027 = truthy(c.fn->held_()[8]); const Value D11_69029 = c.fn->held_()[9]; const Value out10_69003 = c.fn->held_()[10];  Value h4_69138 = c[0]; 
double l_69139 = (0.55 + (0.7 * num(({ const Value t161437[] = {Value(0.0)}; call(h4_69138, undefined, t161437, uint32_t(1)); })))); double X_69140 = (S03_69006 + ({ Value t161439 = ({ const Value t161438[] = {Value(1.0)}; call(h4_69138, undefined, t161438, uint32_t(1)); }); (num(t161439) * G.CELL6_1813); }));
if (!truthy(f10801(Value((X_69140 - 3.0)), Value(((X_69140 + l_69139) + 3.0)), free4_69014, N8_69007))) {
return undefined;
}
Value Q6_69141 = ({ const Value t161440 = w_69004; ({ const Value t161441[] = {Value(X_69140)}; invoke(t161440, NM(497), SITE(100869), t161441, uint32_t(1)); }); }); bool all6_69142 = less(get(Q6_69141, NM(763), SITE(100870)), Value(0.5), 0); double n3_69143 = f10787(Value(X_69140), w_69004); double e_69144 = (all6_69142 ? (less(({ const Value t161443[] = {Value(2.0)}; call(h4_69138, undefined, t161443, uint32_t(1)); }), Value(0.3), 0) ? ({ double t161442 = G.LANE_288; (t161442 * (num(get(Q6_69141, NM(126), SITE(100871))) - 0.5)); }) : f10788(Value(X_69140), w_69004)) : ({ double t161444 = G.LANE_288; (t161444 * (num(get(Q6_69141, NM(126), SITE(100872))) - 0.5)); })); double k_69145 = ((num(({ const Value t161445[] = {Value(3.0)}; call(h4_69138, undefined, t161445, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69146 = f10800(({ const Value t161446[] = {Value(4.0)}; call(h4_69138, undefined, t161446, uint32_t(1)); }), fresh5_69027, D11_69029);
(void)({ Value t161447 = listed({listed({Value(X_69140), Value(n3_69143)}), listed({Value((X_69140 + l_69139)), Value(n3_69143)}), listed({Value(((X_69140 + l_69139) + k_69145)), Value(e_69144)}), listed({Value((X_69140 + k_69145)), Value(e_69144)})}); f10784(t161447, f3_69146, made(SHAPE(1685), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_69003); });
return undefined;
}
// function 56465
Value w10838(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69368 = c[0]; Value u_69369 = c[1]; 
return (less(u_69369, Value(0.6), 0) ? Value(0.0) : ({ const Value t161843 = ({ const Value t161841 = self; ({ const Value t161842[] = {X_69368, Value((-1.0)), Value(0.0)}; invoke(t161841, NM(776), SITE(100959), t161842, uint32_t(3)); }); }); !t161843.none() ? t161843 : Value(0.0); }));
}
// seedOf 57878
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value o_69695 = c[0]; 
return Value((truthy(({ const Value t162398 = ({ const Value t162396 = global(NM(305), SITE(101104)); ({ const Value t162397[] = {Value(num(get(o_69695, NM(80), SITE(101105))))}; invoke(t162396, NM(1335), SITE(101106), t162397, uint32_t(1)); }); }); !truthy(t162398) ? t162398 : Value(!equal(get(o_69695, NM(80), SITE(101107)), null)); })) ? Jmod(num(({ const Value t162387[] = {({ const Value t162388[] = {get(o_69695, NM(80), SITE(101100))}; call(G.abs3_1868, undefined, t162388, uint32_t(1)); })}; call(G.floor2_1872, undefined, t162387, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t162389[] = {({ double t162395 = (num(({ const Value t162390 = get(o_69695, NM(152), SITE(101101)); truthy(t162390) ? t162390 : Value(1.0); })) * 7919.0); add(Value(t162395), ({ const Value t162393 = ({ const Value t162391[] = {({ const Value t162392 = get(o_69695, NM(204), SITE(101102)); truthy(t162392) ? t162392 : TX(702); })}; call(G.rgb6_1876, undefined, t162391, uint32_t(1)); }); ({ const Value t162394[] = {Value(function(w11005, "", 2, {}, 2)), Value(0.0)}; invoke(t162393, NM(132), SITE(101103), t162394, uint32_t(2)); }); })); })}; call(G.floor2_1872, undefined, t162389, uint32_t(1)); })), 9973.0)));
}
// ready 59698
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69780 = c[0]; 
if (!truthy(get(q2_69780, NM(1328), SITE(101151)))) {
{
(void)({ const double t162509 = 1.0; set(q2_69780, NM(1328), Value(t162509), SITE(101152)); t162509; });
(void)({ const Value t162513 = ({ const Value t162510[] = {(truthy(get(q2_69780, NM(1006), SITE(101155))) ? ({ const Value t162511[] = {get(q2_69780, NM(244), SITE(101153)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162511, uint32_t(5)); }) : ({ const Value t162512[] = {get(q2_69780, NM(244), SITE(101154)), Value(0.55)}; call(G.smooth_1879, undefined, t162512, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162510, uint32_t(1)); }); set(q2_69780, NM(846), t162513, SITE(101156)); t162513; });
(void)({ const Value t162517 = ({ const Value t162514[] = {(truthy(get(q2_69780, NM(1006), SITE(101159))) ? ({ const Value t162515[] = {get(q2_69780, NM(496), SITE(101157)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162515, uint32_t(5)); }) : ({ const Value t162516[] = {get(q2_69780, NM(496), SITE(101158)), Value(0.55)}; call(G.smooth_1879, undefined, t162516, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162514, uint32_t(1)); }); set(q2_69780, NM(997), t162517, SITE(101160)); t162517; });
(void)({ const Value t162520 = ({ const Value t162518[] = {({ const Value t162519[] = {get(q2_69780, NM(3110), SITE(101161)), Value(0.55)}; call(G.smooth_1879, undefined, t162519, uint32_t(2)); })}; call(G.P6_1924, undefined, t162518, uint32_t(1)); }); set(q2_69780, NM(542), t162520, SITE(101162)); t162520; });
(void)({ const Value t162522 = ({ const Value t162521[] = {get(q2_69780, NM(169), SITE(101163))}; call(G.P6_1924, undefined, t162521, uint32_t(1)); }); set(q2_69780, NM(586), t162522, SITE(101164)); t162522; });
(void)({ const Value t162525 = ({ const Value t162524 = get(q2_69780, NM(1006), SITE(101165)); !truthy(t162524) ? t162524 : ({ const Value t162523[] = {G.RUFF_1933}; call(G.P6_1924, undefined, t162523, uint32_t(1)); }); }); set(q2_69780, NM(329), t162525, SITE(101166)); t162525; });
}
}
return q2_69780;
}
// fits 60945
Value w11079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70019 = c[0]; Value side8_70020 = c[1]; 
Value w_70021 = get(self, NM(4), SITE(101439)); Value R6_70022 = ({ Value t162936 = get(G.BAY_1969, NM(295), SITE(101440)); add(t162936, get(G.BAY_1969, NM(617), SITE(101441))); }); Value c2_70023 = ({ const Value t162937 = w_70021; ({ const Value t162938[] = {X_70019}; invoke(t162937, NM(480), SITE(101442), t162938, uint32_t(1)); }); });
if (truthy(({ const Value t162944 = ({ const Value t162941 = ({ const Value t162940 = ({ const Value t162939 = get(w_70021, NM(482), SITE(101443)); truthy(t162939) ? t162939 : get(self, NM(606), SITE(101444)); }); truthy(t162940) ? t162940 : Value(((num(X_70019) - num(get(c2_70023, NM(486), SITE(101445)))) < 400.0)); }); truthy(t162941) ? t162941 : Value(((num(get(c2_70023, NM(101), SITE(101446))) - num(X_70019)) < 400.0)); }); truthy(t162944) ? t162944 : ({ const Value t162942 = self; ({ const Value t162943[] = {X_70019, side8_70020, add(R6_70022, Value(25.0))}; invoke(t162942, NM(656), SITE(101447), t162943, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_70024 = ({ const Value t162945 = w_70021; ({ const Value t162946[] = {X_70019}; invoke(t162945, NM(497), SITE(101448), t162946, uint32_t(1)); }); });
if (truthy(({ const Value t162951 = ({ const Value t162948 = ({ const bool t162947 = (less(get(q2_70024, NM(763), SITE(101449)), Value(0.02), 1) || less(get(q2_70024, NM(126), SITE(101450)), Value(2.1), 1)); t162947 ? Value(t162947) : get(get(c2_70023, NM(329), SITE(101451)), NM(487), SITE(101452)); }); truthy(t162948) ? t162948 : get(get(c2_70023, NM(329), SITE(101453)), NM(64), SITE(101454)); }); truthy(t162951) ? t162951 : Value((std::fabs(num(element(({ const Value t162949 = c2_70023; ({ const Value t162950[] = {Value((num(X_70019) - num(get(c2_70023, NM(486), SITE(101455)))))}; invoke(t162949, NM(708), SITE(101456), t162950, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t162952(({ const Value t162953 = w_70021; ({ const Value t162954[] = {Value((num(X_70019) - 300.0)), add(X_70019, Value(300.0))}; invoke(t162953, NM(100), SITE(101457), t162954, uint32_t(2)); }); })); t162952.next();) { Value i_70025 = t162952.now();
if ((((((((equal(get(i_70025, NM(83), SITE(101458)), TX(616)) && less(get(i_70025, NM(493), SITE(101459)), Value(130.0), 0)) || equal(get(i_70025, NM(83), SITE(101460)), TX(623))) && less(side8_70020, Value(0.0), 0)) && ({ double t162955 = std::fabs((num(get(i_70025, NM(103), SITE(101461))) - num(X_70019))); less(Value(t162955), add(R6_70022, Value(30.0)), 0); })) || ((((equal(get(i_70025, NM(83), SITE(101462)), TX(642)) || equal(get(i_70025, NM(83), SITE(101463)), TX(623))) || equal(get(i_70025, NM(83), SITE(101464)), TX(369))) || equal(get(i_70025, NM(83), SITE(101465)), TX(622))) && ({ double t162956 = std::fabs((num(get(i_70025, NM(103), SITE(101466))) - num(X_70019))); less(Value(t162956), add(R6_70022, Value(8.0)), 0); }))) || (equal(get(i_70025, NM(83), SITE(101467)), TX(495)) && ({ double t162957 = std::fabs(((num(get(i_70025, NM(103), SITE(101468))) - 45.0) - num(X_70019))); less(Value(t162957), add(R6_70022, Value(8.0)), 0); }))) || (equal(get(i_70025, NM(83), SITE(101469)), TX(61)) && ({ double t162958 = std::fabs(((num(get(i_70025, NM(103), SITE(101470))) - 130.0) - num(X_70019))); less(Value(t162958), add(R6_70022, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t162959(({ const Value t162960 = w_70021; ({ const Value t162961[] = {X_70019, add(X_70019, Value(2300.0))}; invoke(t162960, NM(100), SITE(101471), t162961, uint32_t(2)); }); })); t162959.next();) { Value i_70026 = t162959.now();
if (truthy(({ const Value t162963 = (equal(get(i_70026, NM(83), SITE(101474)), TX(54)) ? ({ const Value t162962[] = {get(w_70021, NM(104), SITE(101472))}; call(G.boardsOf_1484, undefined, t162962, uint32_t(1)); }) : (equal(get(i_70026, NM(83), SITE(101473)), TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t162964[] = {Value(function(w11080, "", 1, {i_70026, X_70019, R6_70022}, 2))}; invoke(t162963, NM(73), SITE(101475), t162964, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t162965 = w_70021; ({ const Value t162966[] = {Value((num(X_70019) - 60.0)), add(X_70019, Value(460.0))}; invoke(t162965, NM(689), SITE(101476), t162966, uint32_t(2)); }); }), SITE(101477)))) {
return Value(false);
}
for (Walk t162967(listed({Value((-num(R6_70022))), Value(((-num(R6_70022)) / 2.0)), Value(0.0), Value((num(R6_70022) / 2.0)), R6_70022})); t162967.next();) { Value e_70028 = t162967.now();
{
Value s2_70029 = add(X_70019, e_70028); Value H7_70030 = ({ const Value t162968 = w_70021; ({ const Value t162969[] = {s2_70029}; invoke(t162968, NM(42), SITE(101478), t162969, uint32_t(1)); }); }); Value p_70031 = ({ const Value t162970 = w_70021; ({ const Value t162971[] = {s2_70029}; invoke(t162970, NM(497), SITE(101479), t162971, uint32_t(1)); }); });
if (truthy(({ const bool t162980 = (({ Value t162972 = get(p_70031, NM(80), SITE(101480)); !equal(t162972, get(q2_70024, NM(80), SITE(101481))); }) || (std::fabs(({ Value t162977 = ({ const Value t162973 = w_70021; ({ const Value t162974[] = {add(s2_70029, Value(5.0))}; invoke(t162973, NM(42), SITE(101482), t162974, uint32_t(1)); }); }); (num(t162977) - num(({ const Value t162975 = w_70021; ({ const Value t162976[] = {Value((num(s2_70029) - 5.0))}; invoke(t162975, NM(42), SITE(101483), t162976, uint32_t(1)); }); }))); })) > 0.7)); t162980 ? Value(t162980) : ({ const Value t162978 = self; ({ const Value t162979[] = {s2_70029, side8_70020}; invoke(t162978, NM(754), SITE(101484), t162979, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t162981(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t162981.next();) { const Value t162982 = listOf(t162981.now()); Value z_70032 = element(t162982, 0.0); Value up6_70033 = element(t162982, 1.0);
if (less(Value(std::fabs((num(H7_70030) - num(({ const Value t162983 = self; ({ const Value t162984[] = {s2_70029, z_70032, side8_70020}; invoke(t162983, NM(640), SITE(101485), t162984, uint32_t(3)); }); }))))), up6_70033, 1)) {
return Value(false);
}
}
for (Walk t162985(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t162985.next();) { Value d_70034 = t162985.now();
if (truthy(({ const Value t162986 = self; ({ const Value t162987[] = {Value(std::floor(({ Value t162988 = add(s2_70029, d_70034); (num(t162988) / G.STEP4_1972); }))), side8_70020}; invoke(t162986, NM(220), SITE(101486), t162987, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t162994 = less(side8_70020, Value(0.0), 0); !t162994 ? Value(t162994) : ({ Value t162990; t162990 = lengthOf(({ const Value t162991 = get(self, NM(104), SITE(101487)); const Value t162992 = get(t162991, NM(1472), SITE(101488)); if (t162992.none()) goto L162989; ({ const Value t162993[] = {Value(((num(X_70019) - num(R6_70022)) - 5.0)), add(add(X_70019, R6_70022), Value(5.0))}; call(t162992, t162991, t162993, uint32_t(2)); }); }), SITE(101489)); L162989: t162990; }); }))) {
return Value(false);
}
return Value(true);
}
// function 60951
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70026 = c.fn->held_()[0]; const Value X_70019 = c.fn->held_()[1]; const Value R6_70022 = c.fn->held_()[2];  Value d_70027 = c[0]; 
return Value(({ double t162996 = std::fabs(((({ Value t162995 = get(i_70026, NM(103), SITE(101490)); (num(t162995) - num(get(G.STOP_1480, NM(123), SITE(101491)))); }) - num(d_70027)) - num(X_70019))); less(Value(t162996), add(R6_70022, Value(8.0)), 0); }));
}
// function 61415
Value w11153(const Call& c) { (void)c;     Value a2_70256 = c[0]; 
return Value((equal(get(a2_70256, NM(1184), SITE(101865)), Value(2.0)) && !truthy(get(a2_70256, NM(1135), SITE(101866)))));
}
// sit 61496
static Sleeper g11164(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70285 = c[0]; Value secs2_70286 = c[1]; 
Value S44_70287 = get(a2_70285, NM(846), SITE(101999)); Value p_70288 = get(self, NM(124), SITE(102000));
if (looseEqual(get(p_70288, NM(790), SITE(102001)), null)) {
co_return Value(false);
}
Value n3_70289 = ({ const Value t163624 = get(self, NM(1165), SITE(102002)); ({ const Value t163625[] = {null}; invoke(t163624, NM(229), SITE(102003), t163625, uint32_t(1)); }); });
if (less(n3_70289, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t163626 = a2_70285; put(get(self, NM(1165), SITE(102004)), n3_70289, t163626); t163626; });
(void)(co_await Each{({ const Value t163627 = a2_70285; ({ const Value t163628[] = {({ Value t163629 = get(p_70288, NM(790), SITE(102005)); add(t163629, Value((truthy(n3_70289) ? 0.62 : (-0.62)))); }), add(get(G.IN_2056, NM(149), SITE(102006)), Value(0.3)), made(SHAPE(1752), {Value(true)})}; invoke(t163627, NM(1127), SITE(102007), t163628, uint32_t(3)); }); })});
(void)({ const double t163630 = (truthy(n3_70289) ? (-1.0) : 1.0); set(a2_70285, NM(370), Value(t163630), SITE(102008)); t163630; });
(void)({ const Value t163632 = ({ const Value t163631 = TX(1320); set(a2_70285, NM(361), t163631, SITE(102009)); t163631; }); set(a2_70285, NM(723), t163632, SITE(102010)); t163632; });
Value T6_70290 = add(get(S44_70287, NM(174), SITE(102011)), secs2_70286);
while ((less(get(S44_70287, NM(174), SITE(102012)), T6_70290, 0) && !truthy(get(self, NM(3118), SITE(102013))))) {
{
Value two11_70291 = ({ const Value t163633 = get(self, NM(1165), SITE(102014)); ({ const Value t163634[] = {global(NM(332), SITE(102015))}; invoke(t163633, NM(597), SITE(102016), t163634, uint32_t(1)); }); }); Value k_70292 = (truthy(({ const Value t163639 = two11_70291; !truthy(t163639) ? t163639 : ({ const Value t163637 = S44_70287; ({ const Value t163638[] = {Value(0.6)}; invoke(t163637, NM(124), SITE(102018), t163638, uint32_t(1)); }); }); })) ? TX(1464) : ({ const Value t163635 = S44_70287; ({ const Value t163636[] = {TX(1463), TX(1619), TX(1320), TX(1463), TX(498), TX(1139)}; invoke(t163635, NM(1128), SITE(102017), t163636, uint32_t(6)); }); }));
if ((equal(k_70292, TX(498)) || equal(k_70292, TX(1139)))) {
(void)(co_await Each{({ const Value t163640 = a2_70285; ({ const Value t163641[] = {TX(1320), ({ const Value t163642 = S44_70287; ({ const Value t163643[] = {Value(5.0), Value(12.0)}; invoke(t163642, NM(126), SITE(102019), t163643, uint32_t(2)); }); }), made(SHAPE(181), {k_70292})}; invoke(t163640, NM(1131), SITE(102020), t163641, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t163644 = a2_70285; ({ const Value t163645[] = {k_70292, ({ const Value t163646 = S44_70287; ({ const Value t163647[] = {Value(4.0), Value(11.0)}; invoke(t163646, NM(126), SITE(102021), t163647, uint32_t(2)); }); }), made(SHAPE(181), {(equal(k_70292, TX(1463)) ? TX(1074) : (equal(k_70292, TX(1619)) ? TX(1123) : ({ 0.0; undefined; })))})}; invoke(t163644, NM(1131), SITE(102022), t163645, uint32_t(3)); }); })});
}
}
}
(void)({ const double t163648 = 0.0; set(a2_70285, NM(723), Value(t163648), SITE(102023)); t163648; });
(void)({ const Value t163649 = TX(500); set(a2_70285, NM(361), t163649, SITE(102024)); t163649; });
(void)({ const Value t163650 = null; put(get(self, NM(1165), SITE(102025)), n3_70289, t163650); t163650; });
co_return Value(true);
}
Value w11164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62161
Value w11202(const Call& c) { (void)c;   const Value B14_70490 = c.fn->held_()[0]; const Value P15_70492 = c.fn->held_()[1];  Value q2_70502 = c[0]; Value e_70503 = c[1]; 
{ double g_70504 = 0.0;
for (; (g_70504 < 3.0); (g_70504 = (g_70504 + 1.0))) {
(void)({ const Value t164412 = B14_70490; ({ const Value t164413[] = {Value(({ double t164414 = ((-6.0) + (num(e_70503) * 1.05)); (t164414 + (g_70504 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70504) & i32(1.0))))), Value(0.15), ({ const Value t164415[] = {q2_70502}; call(P15_70492, undefined, t164415, uint32_t(1)); })}; invoke(t164412, NM(349), SITE(102444), t164413, uint32_t(4)); }); });
} }
return undefined;
}
// function 63053
Value w11275(const Call& c) { (void)c;   const Value q2_70844 = c.fn->held_()[0];  Value e_70846 = c[0]; 
return Value(!equal(e_70846, q2_70844));
}
// mix32 63318
Value w11294(const Call& c) { (void)c;     Value a2_70905 = c[0]; Value b_70906 = c[1]; Value u_70907 = c[2]; 
return ({ const Value t165782 = a2_70905; ({ const Value t165783[] = {Value(function(w11295, "", 2, {b_70906, u_70907}, 2))}; invoke(t165782, NM(16), SITE(103592), t165783, uint32_t(1)); }); });
}
// function 67733
static Sleeper g11364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71113 = c[0]; 
Value a2_71114 = ({ const Value t166617 = S44_71113; ({ const Value t166618[] = {TX(1131), ({ const Value t166619 = S44_71113; ({ const Value t166620[] = {TX(13), TX(9)}; invoke(t166619, NM(1128), SITE(104207), t166620, uint32_t(2)); }); })}; invoke(t166617, NM(1129), SITE(104208), t166618, uint32_t(2)); }); });
if (truthy(({ const Value t166621 = S44_71113; ({ const Value t166622[] = {Value(0.5)}; invoke(t166621, NM(124), SITE(104209), t166622, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166623 = a2_71114; ({ const Value t166624[] = {get(S44_71113, NM(7), SITE(104210))}; invoke(t166623, NM(1127), SITE(104211), t166624, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166625[] = {S44_71113, a2_71114, ({ const Value t166626 = S44_71113; ({ const Value t166627[] = {Value(3.0), Value(9.0)}; invoke(t166626, NM(126), SITE(104212), t166627, uint32_t(2)); }); })}; call(G.idle_7504, undefined, t166625, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t166628 = a2_71114; ({ const Value t166629[] = {Value((equal(get(a2_71114, NM(123), SITE(104213)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166628, NM(143), SITE(104214), t166629, uint32_t(1)); }); })});
co_return undefined;
}
Value w11364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 70015
Value w11536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71661 = c[0]; Value guests2_71662 = c[1]; Value t169518 = c[2]; if (t169518.undef()) t169518 = Value(object()); const Value t169519 = t169518; needObject(t169519); Value t169520 = get(t169519, NM(1384), SITE(106377)); if (t169520.undef()) t169520 = get(global(NM(14), SITE(106378)), NM(1384), SITE(106379)); Value random_71663 = t169520; 
(void)({ const Value t169521 = w_71661; set(self, NM(4), t169521, SITE(106380)); t169521; });
(void)({ const Value t169522 = guests2_71662; set(self, NM(1516), t169522, SITE(106381)); t169522; });
(void)({ const Value t169523 = random_71663; set(self, NM(1383), t169523, SITE(106382)); t169523; });
(void)({ const Value t169524 = Value(array()); set(self, NM(3146), t169524, SITE(106383)); t169524; });
(void)({ const Value t169525 = Value(array()); set(self, NM(12), t169525, SITE(106384)); t169525; });
(void)({ const Value t169526 = Value(array()); set(self, NM(143), t169526, SITE(106385)); t169526; });
(void)({ const Value t169527 = construct(global(NM(306), SITE(106386)), nullptr, uint32_t(0)); set(self, NM(3143), t169527, SITE(106387)); t169527; });
(void)({ const double t169528 = 0.0; set(self, NM(3131), Value(t169528), SITE(106388)); t169528; });
(void)({ const double t169529 = 0.0; set(self, NM(174), Value(t169529), SITE(106389)); t169529; });
(void)({ const Value t169530 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(603), t169530, SITE(106390)); t169530; });
(void)({ const Value t169531 = made(SHAPE(1790), {Value(18.0), TX(49)}); set(self, NM(219), t169531, SITE(106391)); t169531; });
(void)({ const Value t169532 = Value(function(w11537, "", 0, {self}, 2)); set(guests2_71662, NM(505), t169532, SITE(106392)); t169532; });
(void)({ const Value t169533 = Value(function(w11540, "", 4, {guests2_71662, self}, 2)); set(guests2_71662, NM(2454), t169533, SITE(106393)); t169533; });
(void)({ const Value t169534 = Value(object()); set(self, NM(2116), t169534, SITE(106394)); t169534; });
(void)({ const Value t169535 = null; set(self, NM(113), t169535, SITE(106395)); t169535; });
(void)({ const Value t169536 = null; set(self, NM(2089), t169536, SITE(106396)); t169536; });
return self;
}
// pick 70270
Value w11573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_71763 = c[0]; Value only2_71764 = c[1]; 
Value H7_71765 = get(self, NM(2116), SITE(106826)); Value all6_71766 = ({ const Value t169923 = G.PLAYS_2149; ({ const Value t169924[] = {Value(function(w11574, "", 1, {r4_71763, only2_71764, self}, 2))}; invoke(t169923, NM(70), SITE(106827), t169924, uint32_t(1)); }); }); Value known5_71767 = ({ const Value t169925 = all6_71766; ({ const Value t169926[] = {Value(function(w11576, "", 1, {H7_71765}, 2))}; invoke(t169925, NM(70), SITE(106828), t169926, uint32_t(1)); }); }); Value base11_71768 = (truthy(lengthOf(known5_71767, SITE(106830))) ? ({ Arr* t169927 = array(1); spread(t169927, ({ const Value t169928 = known5_71767; ({ const Value t169929[] = {Value(function(w11577, "", 1, {H7_71765}, 2))}; invoke(t169928, NM(16), SITE(106829), t169929, uint32_t(1)); }); })); const Value t169927r = call(G.min9_2188, undefined, t169927->a, uint32_t(t169927->n)); keep(t169927); t169927r; }) : Value(0.0)); Value L5_71769 = ({ const Value t169932 = ({ const Value t169930 = all6_71766; ({ const Value t169931[] = {Value(function(w11578, "", 1, {H7_71765, base11_71768}, 2))}; invoke(t169930, NM(16), SITE(106831), t169931, uint32_t(1)); }); }); ({ const Value t169933[] = {Value(function(w11579, "", 2, {}, 2))}; invoke(t169932, NM(78), SITE(106832), t169933, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_71769, SITE(106833)))) {
return null;
}
Value few2_71770 = ({ const Value t169934 = L5_71769; ({ const Value t169935[] = {Value(function(w11580, "", 1, {L5_71769}, 2))}; invoke(t169934, NM(70), SITE(106834), t169935, uint32_t(1)); }); }); Value late3_71771 = ({ const Value t169936[] = {({ const Value t169942 = ({ const Value t169940 = ({ const Value t169938 = ({ Arr* t169937 = array(1); spread(t169937, L5_71769); Value{t169937}; }); ({ const Value t169939[] = {Value(function(w11581, "", 1, {}, 2))}; invoke(t169938, NM(70), SITE(106835), t169939, uint32_t(1)); }); }); ({ const Value t169941[] = {Value(function(w11582, "", 2, {}, 2))}; invoke(t169940, NM(78), SITE(106836), t169941, uint32_t(1)); }); }); ({ const Value t169943[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_71769, SITE(106837))) * 0.55)) | i32(0.0)))}; invoke(t169942, NM(74), SITE(106838), t169943, uint32_t(2)); }); })}; construct(global(NM(306), SITE(106839)), t169936, uint32_t(1)); }); Value F6_71772 = ({ const Value t169944 = few2_71770; ({ const Value t169945[] = {Value(function(w11583, "", 1, {late3_71771}, 2))}; invoke(t169944, NM(70), SITE(106840), t169945, uint32_t(1)); }); }); Value from4_71773 = (truthy(lengthOf(F6_71772, SITE(106841))) ? F6_71772 : few2_71770);
Value like_71774 = Value(function(w11584, "like", 1, {self}, 2));
if (!truthy(only2_71764)) {
(void)({ const Value t169946 = from4_71773; ({ const Value t169947[] = {Value(function(w11585, "", 2, {like_71774}, 2))}; invoke(t169946, NM(78), SITE(106842), t169947, uint32_t(1)); }); });
}
{ double n3_71792 = 0.0;
for (; truthy(({ const bool t169949 = (n3_71792 < 6.0); !t169949 ? Value(t169949) : lengthOf(from4_71773, SITE(106843)); })); (n3_71792 = (n3_71792 + 1.0))) {
{
const Value t169955 = listOf(({ const Value t169950 = from4_71773; ({ const Value t169951[] = {Value(double(i32(({ Value t169954 = (truthy(only2_71764) ? ({ const Value t169952 = self; invoke(t169952, NM(1383), SITE(106844), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t169953 = self; invoke(t169953, NM(1383), SITE(106845), nullptr, uint32_t(0)); })), 1.7))); (num(t169954) * num(lengthOf(from4_71773, SITE(106846)))); })) | i32(0.0))), Value(1.0)}; invoke(t169950, NM(526), SITE(106847), t169951, uint32_t(2)); }); })); Value q2_71793 = element(t169955, 0.0); Value spot7_71794 = ({ const Value t169956 = self; ({ const Value t169957[] = {get(q2_71793, NM(124), SITE(106848))}; invoke(t169956, NM(1044), SITE(106849), t169957, uint32_t(1)); }); });
if (!truthy(spot7_71794)) {
continue;
}
(void)({ Value t169961 = get(get(q2_71793, NM(124), SITE(106853)), NM(80), SITE(106854)); ({ const Value t169960 = listed({add(element(get(q2_71793, NM(140), SITE(106850)), 0.0), Value(1.0)), ({ const Value t169959 = add(({ const Value t169958 = get(H7_71765, NM(81), SITE(106851)); truthy(t169958) ? t169958 : Value(0.0); }), Value(1.0)); set(H7_71765, NM(81), t169959, SITE(106852)); t169959; })}); put(H7_71765, t169961, t169960); t169960; }); });
(void)({ Value t169963; t169963 = ({ const Value t169964 = self; const Value t169965 = get(t169964, NM(3150), SITE(106855)); if (t169965.none()) goto L169962; ({ const Value t169966[] = {H7_71765}; call(t169965, t169964, t169966, uint32_t(1)); }); }); L169962: t169963; });
return ({ Obj* t169967 = object(2); copyInto(t169967, get(q2_71793, NM(124), SITE(106856))); t169967->put(NM(1044), spot7_71794); Value{t169967}; });
}
} }
return null;
}
// function 70389
Value w11604(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71877 = c.fn->held_()[0]; const Value P15_71879 = c.fn->held_()[1]; const Value z_71878 = c.fn->held_()[2];  Value g_71880 = c[0]; 
return ({ const bool t170170 = less(get(g_71880, NM(174), SITE(107081)), Value(0.0), 3); !t170170 ? Value(t170170) : ({ const Value t170168[] = {g_71880, add(x_71877, P15_71879), z_71878, Value(((num(({ const Value t170169[] = {g_71880}; call(G.width_2015, undefined, t170169, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_2206, undefined, t170168, uint32_t(5)); }); });
}
// bowl 70670
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72104 = c[0]; Value a2_72105 = c[1]; Value x_72106 = c[2]; Value y_72107 = c[3]; Value m3_72108 = c[4]; Value t_72109 = c[5]; Value line10_72110 = c[6]; 
Value P15_72111 = ({ const Value t170596[] = {K2_72104, a2_72105, x_72106, y_72107, m3_72108, line10_72110}; call(G.pen2_2212, undefined, t170596, uint32_t(6)); });
(void)({ const Value t170597 = P15_72111; ({ const Value t170598[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t170599[] = {({ const Value t170600 = get(a2_72105, NM(512), SITE(107345)); truthy(t170600) ? t170600 : TX(11988); })}; call(t_72109, undefined, t170599, uint32_t(1)); })}; invoke(t170597, NM(581), SITE(107346), t170598, uint32_t(2)); }); });
return undefined;
}
// spot 72167
Value w11736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_72685 = c[0]; 
Value q2_72686 = ({ const Value t171841 = get(self, NM(1022), SITE(108166)); ({ const Value t171842[] = {n3_72685}; invoke(t171841, NM(75), SITE(108167), t171842, uint32_t(1)); }); });
if (({ Value t171843 = q2_72686; !equal(t171843, ({ 0.0; undefined; })); })) {
return q2_72686;
}
(void)(q2_72686 = null);
Value w_72687 = get(self, NM(4), SITE(108168)); Value H7_72688 = get(get(w_72687, NM(104), SITE(108169)), NM(2985), SITE(108170));
if (truthy(({ const Value t171844 = H7_72688; !truthy(t171844) ? t171844 : Value(less(n3_72685, Value(0.0), 1)); }))) {
{ double i_72692 = 0.0;
for (; ((i_72692 < 5.0) && !truthy(q2_72686)); (i_72692 = (i_72692 + 1.0))) {
{
double s2_72693 = ({ Value t171847 = ({ Value t171846 = add(n3_72685, Value(0.08)); add(t171846, Value((0.84 * num(f11737(1.0, i_72692, w_72687, n3_72685))))); }); (num(t171847) * G.CELL8_2237); }); Value c2_72694 = ({ const Value t171848 = w_72687; ({ const Value t171849[] = {Value(s2_72693)}; invoke(t171848, NM(480), SITE(108171), t171849, uint32_t(1)); }); }); Value R6_72695 = ({ Value t171850 = get(get(w_72687, NM(104), SITE(108172)), NM(675), SITE(108173)); element(t171850, get(c2_72694, NM(199), SITE(108174))); });
if (truthy(({ const bool t171853 = (({ Value t171852 = f11737(2.0, MISSING, w_72687, n3_72685); less(t171852, ({ const Value t171851 = get(R6_72695, NM(732), SITE(108175)); truthy(t171851) ? t171851 : Value(0.0); }), 1); }) || !truthy(element(H7_72688, get(c2_72694, NM(199), SITE(108176))))); t171853 ? Value(t171853) : get(R6_72695, NM(706), SITE(108177)); }))) {
break;
}
if (truthy(({ const Value t171871 = ({ const Value t171866 = ({ const Value t171861 = ({ const Value t171854 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t171855[] = {Value(function(w11738, "", 1, {w_72687, Value(s2_72693)}, 2))}; invoke(t171854, NM(597), SITE(108178), t171855, uint32_t(1)); }); }); !truthy(t171861) ? t171861 : Value(!truthy(({ Value t171857; t171857 = ({ const Value t171858 = self; const Value t171859 = get(t171858, NM(621), SITE(108179)); if (t171859.none()) goto L171856; ({ const Value t171860[] = {Value((s2_72693 - 45.0)), Value((s2_72693 + 45.0))}; call(t171859, t171858, t171860, uint32_t(2)); }); }); L171856: t171857; }))); }); !truthy(t171866) ? t171866 : Value(!truthy(({ const Value t171864 = ({ const Value t171862 = w_72687; ({ const Value t171863[] = {Value((s2_72693 - 420.0)), Value((s2_72693 + 420.0))}; invoke(t171862, NM(100), SITE(108180), t171863, uint32_t(2)); }); }); ({ const Value t171865[] = {Value(function(w11739, "", 1, {Value(s2_72693)}, 2))}; invoke(t171864, NM(73), SITE(108181), t171865, uint32_t(1)); }); }))); }); !truthy(t171871) ? t171871 : Value(!truthy(({ const Value t171869 = ({ const Value t171867 = w_72687; ({ const Value t171868[] = {Value((s2_72693 - 9000.0)), Value((s2_72693 + 60.0))}; invoke(t171867, NM(100), SITE(108182), t171868, uint32_t(2)); }); }); ({ const Value t171870[] = {Value(function(w11740, "", 1, {Value(s2_72693)}, 2))}; invoke(t171869, NM(73), SITE(108183), t171870, uint32_t(1)); }); }))); }))) {
(void)(q2_72686 = made(SHAPE(1815), {Value(s2_72693), n3_72685, get(c2_72694, NM(199), SITE(108184))}));
}
}
} }
}
if (less(get(get(self, NM(1022), SITE(108185)), NM(111), SITE(108186)), Value(400.0), 1)) {
(void)({ const Value t171872 = get(self, NM(1022), SITE(108187)); invoke(t171872, NM(530), SITE(108188), nullptr, uint32_t(0)); });
}
(void)({ const Value t171873 = get(self, NM(1022), SITE(108189)); ({ const Value t171874[] = {n3_72685, q2_72686}; invoke(t171873, NM(76), SITE(108190), t171874, uint32_t(2)); }); });
return q2_72686;
}
// within3 72856
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72910 = c[0]; Value x_72911 = c[1]; Value wa_72912 = c[2]; 
double m3_72913 = ({ double t172229 = (num(W9_72910) * 0.5); Jmin(t172229, (({ double t172228 = (num(wa_72912) * 1.12); (t172228 + (num(W9_72910) * 0.035)); }) + 0.05)); });
return ({ const Value t172230[] = {x_72911, Value(m3_72913), Value((num(W9_72910) - m3_72913))}; call(G.clamp4_264, undefined, t172230, uint32_t(3)); });
}
// kh 73104
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73133 = c[0]; Value seed2_73134 = c[1]; Value ph_73135 = c[2]; 
Value r4_73136 = ({ const Value t172630[] = {seed2_73134, Value(17.0)}; call(G.dice3_2270, undefined, t172630, uint32_t(2)); }); Value P15_73137 = ({ const Value t172631[] = {Value(0.72), Value(0.92)}; call(r4_73136, undefined, t172631, uint32_t(2)); }); Value s2_73138 = ({ const Value t172632[] = {seed2_73134, Value(4.0)}; call(G.hash_268, undefined, t172632, uint32_t(2)); }); Value C7_73139 = Value(array()); double turn8_73140 = (2.7 + (0.2 * std::sin((num(ph_73135) * 0.7))));
{ double i_73141 = (-1.0);
for (; ({ double t172634 = i_73141; (t172634 < ((num(W9_73133) / num(P15_73137)) + 1.0)); }); (i_73141 = (i_73141 + 1.0))) {
(void)({ const Value t172635 = C7_73139; ({ const Value t172636[] = {listed({Value((num(({ double t172638 = (i_73141 + 0.5); add(Value(t172638), ({ const Value t172637[] = {Value((-0.13)), Value(0.13)}; call(r4_73136, undefined, t172637, uint32_t(2)); })); })) * num(P15_73137))), add(Value(0.56), ({ const Value t172639[] = {Value((-0.03)), Value(0.05)}; call(r4_73136, undefined, t172639, uint32_t(2)); })), ({ const Value t172640[] = {Value(0.75), Value(1.12)}; call(r4_73136, undefined, t172640, uint32_t(2)); })})}; invoke(t172635, NM(2), SITE(108521), t172636, uint32_t(1)); }); });
} }
return Value(function(w11870, "", 2, {s2_73138, ph_73135, C7_73139, P15_73137, Value(turn8_73140), W9_73133}, 2));
}
// function 73788
Value w11909(const Call& c) { (void)c;     const Value t173043 = listOf(c[0]); Value z_73486 = element(t173043, 0.0); Value gap3_73487 = element(t173043, 1.0); Value w_73488 = element(t173043, 2.0); Value h4_73489 = element(t173043, 3.0); 
return made(SHAPE(1832), {TX(12027), z_73486, gap3_73487, w_73488, h4_73489, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// floor 75097
Value w11976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73799 = c[0]; 
double G22_73800 = 1000.0; double u_73801 = (num(s2_73799) / G22_73800); double i_73802 = std::floor(u_73801); Value low9_73803 = Value(function(w11977, "low9", 1, {Value(G22_73800), self}, 2));
return ({ const Value t174166[] = {({ const Value t174167[] = {Value(i_73802)}; call(low9_73803, undefined, t174167, uint32_t(1)); }), ({ const Value t174168[] = {Value((i_73802 + 1.0))}; call(low9_73803, undefined, t174168, uint32_t(1)); }), ({ const Value t174169[] = {Value((u_73801 - i_73802)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174169, uint32_t(3)); })}; call(G.mix3_265, undefined, t174166, uint32_t(3)); });
}
// function 76110
Value w12054(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74177 = truthy(c.fn->held_()[0]); const Value c2_74168 = c.fn->held_()[1]; const double blow3_74179 = num(c.fn->held_()[2]); const Value time_74171 = c.fn->held_()[3]; const Value P15_74173 = c.fn->held_()[4]; const Value here3_74169 = c.fn->held_()[5];   
if (west_74177) {
{
for (Walk t175614(listed({Value(0.0), Value(0.8)})); t175614.next();) { Value X_74209 = t175614.now();
{
(void)({ const Value t175615 = c2_74168; invoke(t175615, NM(35), SITE(110885), nullptr, uint32_t(0)); });
(void)({ const Value t175616 = c2_74168; ({ const Value t175617[] = {X_74209, Value(0.0)}; invoke(t175616, NM(187), SITE(110886), t175617, uint32_t(2)); }); });
(void)({ const Value t175618 = c2_74168; ({ const Value t175619[] = {Value(({ Value t175621 = ({ const Value t175620[] = {Value((blow3_74179 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t175620, uint32_t(3)); }); (num(t175621) * std::fabs(std::sin(num(add(Value((num(time_74171) * 3.0)), X_74209))))); }))}; invoke(t175618, NM(279), SITE(110887), t175619, uint32_t(1)); }); });
(void)({ const Value t175623 = ({ const Value t175622[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74173, undefined, t175622, uint32_t(1)); }); set(c2_74168, NM(27), t175623, SITE(110888)); t175623; });
(void)({ const Value t175624 = c2_74168; invoke(t175624, NM(119), SITE(110889), nullptr, uint32_t(0)); });
(void)({ const Value t175625 = c2_74168; ({ const Value t175626[] = {Value(0.02), Value(0.0)}; invoke(t175625, NM(326), SITE(110890), t175626, uint32_t(2)); }); });
(void)({ const Value t175627 = c2_74168; ({ const Value t175628[] = {Value(0.0), Value(0.5)}; invoke(t175627, NM(276), SITE(110891), t175628, uint32_t(2)); }); });
(void)({ const Value t175629 = c2_74168; invoke(t175629, NM(291), SITE(110892), nullptr, uint32_t(0)); });
(void)({ const Value t175630 = c2_74168; invoke(t175630, NM(119), SITE(110893), nullptr, uint32_t(0)); });
(void)({ const Value t175631 = c2_74168; ({ const Value t175632[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2380)}; invoke(t175631, NM(324), SITE(110894), t175632, uint32_t(7)); }); });
(void)({ const Value t175633 = c2_74168; invoke(t175633, NM(204), SITE(110895), nullptr, uint32_t(0)); });
(void)({ const Value t175634 = c2_74168; invoke(t175634, NM(291), SITE(110896), nullptr, uint32_t(0)); });
(void)({ const Value t175635 = c2_74168; invoke(t175635, NM(119), SITE(110897), nullptr, uint32_t(0)); });
(void)({ const Value t175636 = c2_74168; ({ const Value t175637[] = {Value(0.18), Value(0.7)}; invoke(t175636, NM(326), SITE(110898), t175637, uint32_t(2)); }); });
(void)({ const Value t175638 = c2_74168; ({ const Value t175639[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t175638, NM(327), SITE(110899), t175639, uint32_t(4)); }); });
(void)({ const Value t175640 = c2_74168; ({ const Value t175641[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t175640, NM(327), SITE(110900), t175641, uint32_t(4)); }); });
(void)({ const Value t175642 = c2_74168; invoke(t175642, NM(291), SITE(110901), nullptr, uint32_t(0)); });
(void)({ const Value t175643 = c2_74168; invoke(t175643, NM(40), SITE(110902), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t175644 = self; ({ const Value t175645[] = {c2_74168, P15_74173, Value(0.0), Value(0.9)}; invoke(t175644, NM(3215), SITE(110903), t175645, uint32_t(4)); }); });
if (less(get(here3_74169, NM(2910), SITE(110904)), Value(1.0), 1)) {
{
(void)({ const Value t175648 = ({ const Value t175646[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t175647[] = {get(here3_74169, NM(2910), SITE(110905)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t175647, uint32_t(3)); })}; call(P15_74173, undefined, t175646, uint32_t(2)); }); set(c2_74168, NM(27), t175648, SITE(110906)); t175648; });
(void)({ const Value t175649 = c2_74168; invoke(t175649, NM(119), SITE(110907), nullptr, uint32_t(0)); });
(void)({ const Value t175650 = c2_74168; ({ const Value t175651[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t175650, NM(275), SITE(110908), t175651, uint32_t(5)); }); });
(void)({ const Value t175652 = c2_74168; invoke(t175652, NM(204), SITE(110909), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 76150
Value w12056(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74168 = c.fn->held_()[0]; const double side8_74186 = num(c.fn->held_()[1]); const Value st6_74176 = c.fn->held_()[2]; const Value time_74171 = c.fn->held_()[3]; const Value P15_74173 = c.fn->held_()[4]; const Value snow2_74184 = c.fn->held_()[5];   
(void)({ const Value t175662 = c2_74168; ({ const Value t175663[] = {Value(({ double t175665 = ((side8_74186 * 0.35) * num(({ const Value t175664[] = {st6_74176, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t175664, uint32_t(3)); }))); (t175665 * std::fabs(std::sin((num(time_74171) * 2.2)))); }))}; invoke(t175662, NM(279), SITE(110914), t175663, uint32_t(1)); }); });
(void)({ const Value t175666 = c2_74168; invoke(t175666, NM(119), SITE(110915), nullptr, uint32_t(0)); });
for (Walk t175667(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t175667.next();) { Value X_74210 = t175667.now();
{
(void)({ const Value t175668 = c2_74168; ({ const Value t175669[] = {X_74210, Value(0.0)}; invoke(t175668, NM(326), SITE(110916), t175669, uint32_t(2)); }); });
(void)({ const Value t175670 = c2_74168; ({ const Value t175671[] = {Value((num(X_74210) * 0.95)), Value(0.82)}; invoke(t175670, NM(276), SITE(110917), t175671, uint32_t(2)); }); });
}
}
(void)({ const Value t175672 = c2_74168; invoke(t175672, NM(291), SITE(110918), nullptr, uint32_t(0)); });
(void)({ const Value t175674 = ({ const Value t175673[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74173, undefined, t175673, uint32_t(1)); }); set(c2_74168, NM(27), t175674, SITE(110919)); t175674; });
(void)({ const Value t175675 = c2_74168; invoke(t175675, NM(119), SITE(110920), nullptr, uint32_t(0)); });
(void)({ const Value t175676 = c2_74168; ({ const Value t175677[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2380)}; invoke(t175676, NM(324), SITE(110921), t175677, uint32_t(7)); }); });
(void)({ const Value t175678 = c2_74168; invoke(t175678, NM(204), SITE(110922), nullptr, uint32_t(0)); });
(void)({ const Value t175679 = snow2_74184; set(c2_74168, NM(27), t175679, SITE(110923)); t175679; });
(void)({ const Value t175680 = c2_74168; invoke(t175680, NM(204), SITE(110924), nullptr, uint32_t(0)); });
(void)({ const Value t175681 = c2_74168; invoke(t175681, NM(291), SITE(110925), nullptr, uint32_t(0)); });
return undefined;
}
// function 76295
Value w12066(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74254 = c.fn->held_()[0]; const Value o_74261 = c.fn->held_()[1]; const Value z_74262 = c.fn->held_()[2];   
return ({ const Value t175882 = self; ({ const Value t175883[] = {K2_74254, o_74261, z_74262}; invoke(t175882, NM(197), SITE(111092), t175883, uint32_t(3)); }); });
}
// function 76462
Value w12085(const Call& c) { (void)c;   const double d_74388 = num(c.fn->held_()[0]); const double k_74389 = num(c.fn->held_()[1]); const double m3_74361 = num(c.fn->held_()[2]); const Value K2_74351 = c.fn->held_()[3]; const Value q2_74352 = c.fn->held_()[4]; const Value time_74358 = c.fn->held_()[5]; const Value z_74360 = c.fn->held_()[6]; const double slim4_74367 = num(c.fn->held_()[7]); const double H7_74363 = num(c.fn->held_()[8]); const double tip2_74366 = num(c.fn->held_()[9]); const Value G22_74362 = c.fn->held_()[10];  Value h4_74390 = c[0]; 
return listed({({ Value t176239 = f12080(h4_74390, K2_74351, q2_74352, time_74358, z_74360); add(t176239, Value((((d_74388 * k_74389) * f12082(h4_74390, q2_74352, slim4_74367, H7_74363, time_74358, tip2_74366)) * m3_74361))); }), f12081(h4_74390, K2_74351, G22_74362, z_74360)});
}
// foot8 76497
Value w12087(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74352 = c.fn->held_()[0]; const double slim4_74367 = num(c.fn->held_()[1]); const Value time_74358 = c.fn->held_()[2]; const Value c2_74353 = c.fn->held_()[3]; const Value K2_74351 = c.fn->held_()[4]; const Value z_74360 = c.fn->held_()[5]; const double m3_74361 = num(c.fn->held_()[6]); const Value soil_74372 = c.fn->held_()[7]; const double dusty2_74378 = num(c.fn->held_()[8]); const Value G22_74362 = c.fn->held_()[9];  Value front7_74410 = c[0]; Value a2_74411 = c[1]; 
double R6_74412 = (num(get(q2_74352, NM(61), SITE(111434))) * slim4_74367);
{ double i_74413 = 0.0;
for (; (i_74413 < 14.0); (i_74413 = (i_74413 + 1.0))) {
{
const Value t176283 = listOf(f418(time_74358, Value(0.45), Value(i_74413), Value(86.0))); Value u_74414 = element(t176283, 0.0); Value r4_74415 = element(t176283, 1.0); double an2_74416 = ({ double t176286 = ({ Value t176285 = ({ const Value t176284[] = {Value(1.0)}; call(r4_74415, undefined, t176284, uint32_t(1)); }); (num(t176285) * G.TAU27_2380); }); (t176286 + (num(time_74358) * 1.7)); }); bool F6_74417 = (std::sin(an2_74416) > 0.0);
if (!equal(Value(F6_74417), front7_74410)) {
continue;
}
double d_74418 = ((R6_74412 * (1.1 + (1.6 * num(u_74414)))) + 6.0);
(void)({ const Value t176287 = get(self, NM(296), SITE(111435)); ({ const Value t176288[] = {c2_74353, add(({ const Value t176289 = K2_74351; ({ const Value t176290[] = {get(q2_74352, NM(477), SITE(111436)), z_74360}; invoke(t176289, NM(592), SITE(111437), t176290, uint32_t(2)); }); }), Value(((std::cos(an2_74416) * d_74418) * m3_74361))), f12081(Value((4.0 + ((34.0 * num(u_74414)) * (1.0 + (R6_74412 / 40.0))))), K2_74351, G22_74362, z_74360), Value(((((R6_74412 * 1.1) + 20.0) * m3_74361) * (0.7 + (0.8 * num(u_74414))))), Value((((15.0 + (R6_74412 * 0.7)) * m3_74361) * num(add(Value(0.6), u_74414)))), soil_74372, Value(((num(a2_74411) * (1.0 - num(u_74414))) * dusty2_74378))}; invoke(t176287, NM(211), SITE(111438), t176288, uint32_t(7)); }); });
}
} }
return undefined;
}
// cut2 76556
Value w12092(const Call& c) { (void)c;     Value dx_74446 = c[0]; Value dy_74447 = c[1]; Value max13_74448 = c[2]; 
return Value(Jmin(1.0, (num(max13_74448) / ({ const double t176304 = Jhypot(num(dx_74446), num(dy_74447)); truthy(t176304) ? t176304 : 1.0; }))));
}
// dot4 77375
Value f12151(Value x_75196, Value y_75197, double r4_75198, Value c2_75158) { Globals& G = *now_; 
(void)({ const Value t177671 = c2_75158; ({ const Value t177672[] = {add(x_75196, Value(r4_75198)), y_75197}; invoke(t177671, NM(326), SITE(112660), t177672, uint32_t(2)); }); });
(void)({ const Value t177673 = c2_75158; ({ const Value t177674[] = {x_75196, y_75197, Value(r4_75198), Value(0.0), Value(G.TAU28_2389)}; invoke(t177673, NM(275), SITE(112661), t177674, uint32_t(5)); }); });
return undefined;
}
// constructor 77536
Value w12159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75325 = c[0]; Value k_75326 = c[1]; 
(void)({ const Value t177813 = x_75325; set(self, NM(7), t177813, SITE(112764)); t177813; });
(void)({ const Value t177814 = k_75326; set(self, NM(152), t177814, SITE(112765)); t177814; });
(void)({ const bool t177815 = less(k_75326, Value(74.0), 1); set(self, NM(285), Value(t177815), SITE(112766)); t177815; });
return self;
}
// drum 78082
Value w12219(const Call& c) { (void)c;     Value p_75569 = c[0]; Value t178432 = c[1]; if (t178432.undef()) t178432 = Value(object()); Value s2_75570 = t178432; 
(void)({ const Value t178433 = p_75569; ({ const Value t178434[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t178433, NM(239), SITE(113129), t178434, uint32_t(3)); }); });
Value C7_75571 = ({ const Value t178435 = get(s2_75570, NM(186), SITE(113130)); truthy(t178435) ? t178435 : TX(12135); });
(void)({ const Value t178436 = p_75569; ({ const Value t178437[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t178438 = p_75569; ({ const Value t178439[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(12136)}), listed({Value(0.3), C7_75571}), listed({Value(0.42), TX(4164)}), listed({Value(1.0), TX(12137)})}; invoke(t178438, NM(127), SITE(113131), t178439, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t178436, NM(61), SITE(113132), t178437, uint32_t(7)); }); });
for (Walk t178440(listed({Value(0.29), Value(0.59)})); t178440.next();) { Value y_75572 = t178440.now();
{
(void)({ const Value t178441 = p_75569; ({ const Value t178442[] = {listed({listed({Value(0.0), y_75572}), listed({Value(0.585), y_75572})}), TX(12138), Value(0.022)}; invoke(t178441, NM(117), SITE(113133), t178442, uint32_t(3)); }); });
(void)({ const Value t178443 = p_75569; ({ const Value t178444[] = {listed({listed({Value(0.01), add(y_75572, Value(0.012))}), listed({Value(0.575), add(y_75572, Value(0.012))})}), TX(12139), Value(0.008)}; invoke(t178443, NM(117), SITE(113134), t178444, uint32_t(3)); }); });
}
}
if (truthy(get(s2_75570, NM(1283), SITE(113135)))) {
{
(void)({ const Value t178445 = p_75569; ({ const Value t178446[] = {TX(12140), Value(0.29), Value(0.5), Value(0.05), TX(12141), TX(11), Value(600.0)}; invoke(t178445, NM(174), SITE(113136), t178446, uint32_t(7)); }); });
double l_75573 = (less(lengthOf(get(s2_75570, NM(1283), SITE(113137)), SITE(113138)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t178447 = p_75569; ({ const Value t178448[] = {get(s2_75570, NM(1283), SITE(113139)), Value(0.29), Value(0.42), Value(l_75573), TX(12141)}; invoke(t178447, NM(174), SITE(113140), t178448, uint32_t(5)); }); });
}
}
(void)({ const Value t178449 = p_75569; ({ const Value t178450[] = {TX(12142), TX(12143), Value(0.0)}; invoke(t178449, NM(550), SITE(113141), t178450, uint32_t(3)); }); });
return undefined;
}
// function 78260
Value w12241(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75645 = c.fn->held_()[0]; const Value f3_75646 = c.fn->held_()[1]; const Value d_75647 = c.fn->held_()[2]; const Value w_75648 = c.fn->held_()[3];  Value p2_75659 = c[0]; 
return ({ const Value t178733[] = {p2_75659, s2_75645, f3_75646, d_75647, w_75648}; call(G.head3_2456, undefined, t178733, uint32_t(5)); });
}
// afloat2 86787
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77005 = c[0]; Value i_77006 = c[1]; Value T6_77007 = c[2]; Value v_77008 = c[3]; Value way4_77009 = c[4]; Value t181414 = c[5]; if (t181414.undef()) t181414 = get(i_77006, NM(493), SITE(114940)); Value z_77010 = t181414; 
Value R6_77011 = ({ const Value t181415[] = {K2_77005}; call(G.river3_2693, undefined, t181415, uint32_t(1)); });
if (!truthy(R6_77011)) {
return null;
}
double dir_77012 = (less(({ const Value t181416 = T6_77007; ({ const Value t181417[] = {Value(2.0)}; invoke(t181416, NM(61), SITE(114941), t181417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_77013 = ({ Value t181421 = get(i_77006, NM(103), SITE(114942)); add(t181421, (truthy(v_77008) ? ({ const Value t181418[] = {K2_77005, way4_77009, v_77008, ({ const Value t181419 = T6_77007; ({ const Value t181420[] = {Value(3.0)}; invoke(t181419, NM(61), SITE(114943), t181420, uint32_t(1)); }); }), Value(dir_77012)}; call(G.run3_1163, undefined, t181418, uint32_t(5)); }) : Value(0.0))); }); Value deep4_77014 = ({ const Value t181422[] = {Value(({ Value t181425 = get(R6_77011, NM(702), SITE(114944)); (num(t181425) - num(({ const Value t181423 = get(K2_77005, NM(104), SITE(114945)); ({ const Value t181424[] = {x_77013, z_77010}; invoke(t181423, NM(81), SITE(114946), t181424, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t181422, uint32_t(3)); }); double m3_77015 = ({ Value t181426 = get(K2_77005, NM(116), SITE(114947)); (num(t181426) / num(add(z_77010, get(K2_77005, NM(587), SITE(114948))))); }); Value X_77016 = ({ const Value t181427 = K2_77005; ({ const Value t181428[] = {x_77013, z_77010}; invoke(t181427, NM(592), SITE(114949), t181428, uint32_t(2)); }); });
if (less(deep4_77014, Value(0.03), 0)) {
return null;
}
(void)({ const Value t181429 = get(K2_77005, NM(186), SITE(114950)); const Value t181431 = get(t181429, NM(30), SITE(114951)); const double t181432 = (num(t181431) * num(deep4_77014)); set(t181429, NM(30), Value(t181432), SITE(114952)); t181432; });
return made(SHAPE(1886), {Value(dir_77012), X_77016, Value(m3_77015), ({ Obj* t181433 = object(4); copyInto(t181433, T6_77007); t181433->put(NM(477), X_77016); t181433->put(NM(8), ({ const Value t181434 = K2_77005; ({ const Value t181435[] = {get(R6_77011, NM(702), SITE(114953)), z_77010}; invoke(t181434, NM(593), SITE(114954), t181435, uint32_t(2)); }); })); t181433->put(NM(302), Value(m3_77015)); Value{t181433}; })});
}
// grandhotel 87024
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77187 = c[0]; Value i_77188 = c[1]; Value T6_77189 = c[2]; 
Value wetHere_77190 = ({ const Value t181849[] = {K2_77187}; call(G.river3_2693, undefined, t181849, uint32_t(1)); }); Value A3_77191 = (truthy(wetHere_77190) ? ({ const Value t181850[] = {K2_77187, i_77188, T6_77189, Value(16.0)}; call(G.across_2699, undefined, t181850, uint32_t(4)); }) : null);
if (truthy(({ const Value t181851 = wetHere_77190; !truthy(t181851) ? t181851 : Value(!truthy(A3_77191)); }))) {
return undefined;
}
Value P15_77192 = ({ const Value t181852[] = {K2_77187, (truthy(A3_77191) ? get(A3_77191, NM(790), SITE(115172)) : T6_77189), made(SHAPE(1529), {Value((truthy(A3_77191) ? 0.0 : 1.0))})}; call(G.kit2_2704, undefined, t181852, uint32_t(3)); }); Value q2_77193 = ({ Value t181855 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t181855, double(i32((num(({ const Value t181853 = T6_77189; ({ const Value t181854[] = {Value(1.0)}; invoke(t181853, NM(61), SITE(115173), t181854, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77194 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t181856 = P15_77192; ({ const Value t181857[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77193}; invoke(t181856, NM(476), SITE(115174), t181857, uint32_t(5)); }); });
for (Walk t181858(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t181858.next();) { Value a2_77195 = t181858.now();
{
(void)({ const Value t181859 = P15_77192; ({ const Value t181860[] = {a2_77195, Value((-1.0)), Value(14.0), Value(26.0), q2_77193}; invoke(t181859, NM(476), SITE(115175), t181860, uint32_t(5)); }); });
(void)({ const Value t181861 = P15_77192; ({ const Value t181862[] = {listed({listed({Value((num(a2_77195) - 0.6)), Value(25.0)}), listed({add(a2_77195, Value(2.0)), Value(30.0)}), listed({add(a2_77195, Value(12.0)), Value(30.0)}), listed({add(a2_77195, Value(14.6)), Value(25.0)})}), ({ const Value t181863 = P15_77192; ({ const Value t181864[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181863, NM(565), SITE(115176), t181864, uint32_t(1)); }); })}; invoke(t181861, NM(562), SITE(115177), t181862, uint32_t(2)); }); });
}
}
(void)({ const Value t181865 = P15_77192; ({ const Value t181866[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t181867 = P15_77192; ({ const Value t181868[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181867, NM(565), SITE(115178), t181868, uint32_t(1)); }); })}; invoke(t181865, NM(562), SITE(115179), t181866, uint32_t(2)); }); });
(void)({ const Value t181869 = P15_77192; ({ const Value t181870[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t181871 = P15_77192; ({ const Value t181872[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181871, NM(565), SITE(115180), t181872, uint32_t(1)); }); })}; invoke(t181869, NM(562), SITE(115181), t181870, uint32_t(2)); }); });
(void)({ const Value t181873 = P15_77192; ({ const Value t181874[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77188, NM(492), SITE(115182))}; invoke(t181873, NM(569), SITE(115183), t181874, uint32_t(9)); }); });
{ double e_77196 = 0.0;
for (; (e_77196 < 20.0); (void)(e_77196 = (e_77196 + 1.0))) {
if (((less(get(get(K2_77187, NM(207), SITE(115184)), NM(576), SITE(115185)), Value(0.1), 1) && less(get(K2_77187, NM(613), SITE(115186)), Value(0.3), 0)) && less(get(P15_77192, NM(302), SITE(115187)), Value(1.0), 1))) {
(void)({ const Value t181876 = P15_77192; ({ const Value t181877[] = {listed({listed({Value(((-42.4) + (e_77196 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77196 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77196 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77196 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t181876, NM(562), SITE(115188), t181877, uint32_t(3)); }); });
}
} }
(void)({ const Value t181878 = P15_77192; ({ const Value t181879[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77194}; invoke(t181878, NM(476), SITE(115189), t181879, uint32_t(5)); }); });
(void)({ const Value t181880 = P15_77192; ({ const Value t181881[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77188, NM(492), SITE(115190)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181880, NM(569), SITE(115191), t181881, uint32_t(10)); }); });
for (Walk t181882(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t181882.next();) { Value a2_77197 = t181882.now();
{
(void)({ const Value t181883 = P15_77192; ({ const Value t181884[] = {listed({listed({listed({a2_77197, Value(30.0)}), listed({a2_77197, Value(36.0)})})}), get(P15_77192, NM(190), SITE(115192)), Value(0.9)}; invoke(t181883, NM(210), SITE(115193), t181884, uint32_t(3)); }); });
(void)({ const Value t181885 = P15_77192; ({ const Value t181886[] = {listed({listed({a2_77197, Value(36.0)}), listed({add(a2_77197, Value(3.0)), Value(35.6)}), listed({add(a2_77197, Value(3.0)), Value(33.8)}), listed({a2_77197, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t181885, NM(562), SITE(115194), t181886, uint32_t(3)); }); });
}
}
(void)({ const Value t181887 = P15_77192; ({ const Value t181888[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t181887, NM(567), SITE(115195), t181888, uint32_t(3)); }); });
if (truthy(A3_77191)) {
(void)({ const Value t181889[] = {K2_77187, P15_77192, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1168, undefined, t181889, uint32_t(6)); });
}
return undefined;
}
// ropeOf 87673
Value w12605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77628 = c[0]; Value i_77629 = c[1]; 
double dir_77630 = (truthy(double(i32(num(get(i_77629, NM(492), SITE(115943)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_77631 = Value(function(w12606, "X", 1, {i_77629, Value(dir_77630)}, 2)); Value l_77632 = ({ Arr* t183047 = array(3); t183047->push(listed({Value(4.0), add(({ const Value t183048 = get(K2_77628, NM(500), SITE(115944)); ({ const Value t183049[] = {f12606(Value(4.0), i_77629, dir_77630)}; invoke(t183048, NM(42), SITE(115945), t183049, uint32_t(1)); }); }), Value(15.5))})); spread(t183047, ({ const Value t183050 = G.TOWERS_2727; ({ const Value t183051[] = {Value(function(w12607, "", 1, {K2_77628, X_77631, i_77629, Value(dir_77630)}, 2))}; invoke(t183050, NM(16), SITE(115946), t183051, uint32_t(1)); }); })); t183047->push(listed({Value(940.0), add(({ const Value t183052 = get(K2_77628, NM(104), SITE(115947)); ({ const Value t183053[] = {f12606(Value(940.0), i_77629, dir_77630), Value(940.0)}; invoke(t183052, NM(81), SITE(115948), t183053, uint32_t(2)); }); }), Value(9.0))})); Value{t183047}; });
return made(SHAPE(1892), {X_77631, Value(dir_77630), l_77632, Value(function(w12608, "y", 1, {l_77632}, 0))});
}
// single 88088
Value w12658(const Call& c) { (void)c;     Value f3_77878 = c[0]; 
return Value(function(w12659, "", 3, {f3_77878}, 2));
}
// up6 88187
Value f12678(double i_77981, Value Y_77913, Value D11_77964, Box* e_77976, double R6_77966) { 
return ({ Value t183900 = element(Y_77913, i_77981); add(t183900, Value((({ Value t183899 = element(D11_77964, i_77981); (num(t183899) * num(e_77976->v)); }) / R6_77966))); });
}
// snowy2 88412
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value e_78054 = c[0]; 
return ({ const bool t184042 = less(get(e_78054, NM(613), SITE(116540)), Value(0.5), 1); !t184042 ? Value(t184042) : ({ const Value t184041[] = {e_78054}; call(G.day2_2774, undefined, t184041, uint32_t(1)); }); });
}
// function 89549
Value w12802(const Call& c) { (void)c;      
return Value(0.0);
}
// trailerRibs 89841
Value w12857(const Call& c) { (void)c;     Value a2_78708 = c[0]; Value b_78709 = c[1]; Value n3_78710 = c[2]; Value y02_78711 = c[3]; Value y12_78712 = c[4]; 
return ({ const Value t185286 = ({ const Value t185284 = global(NM(122), SITE(117256)); ({ const Value t185285[] = {made(SHAPE(6), {n3_78710}), Value(function(w12858, "", 2, {a2_78708, b_78709, n3_78710, y02_78711, y12_78712}, 2))}; invoke(t185284, NM(123), SITE(117257), t185285, uint32_t(2)); }); }); ({ const Value t185287[] = {TX(2)}; invoke(t185286, NM(17), SITE(117258), t185287, uint32_t(1)); }); });
}
// hitcher 90993
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79231 = c[0]; Value q2_79232 = c[1]; Value T6_79233 = c[2]; 
Value P15_79234 = ({ const Value t187059[] = {K2_79231, q2_79232, T6_79233}; call(G.straight2_2864, undefined, t187059, uint32_t(3)); }); Value o_79235 = ({ const Value t187060 = K2_79231; ({ const Value t187061[] = {get(q2_79232, NM(495), SITE(118409))}; invoke(t187060, NM(631), SITE(118410), t187061, uint32_t(1)); }); }); Value word5_79236 = ({ Value t187062 = listed({TX(12577), TX(12578), TX(12579), TX(12580), TX(12581)}); element(t187062, Jmod(num(get(q2_79232, NM(495), SITE(118411))), 5.0)); });
(void)({ const Value t187063 = K2_79231; ({ const Value t187064[] = {get(q2_79232, NM(103), SITE(118412)), get(q2_79232, NM(493), SITE(118413)), ({ Obj* t187065 = object(5); copyInto(t187065, o_79235); t187065->put(NM(297), Value((less(({ const Value t187066 = T6_79233; ({ const Value t187067[] = {Value(2.0)}; invoke(t187066, NM(61), SITE(118414), t187067, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t187065->put(NM(469), ({ Value t187068 = G.HATS2_2865; element(t187068, Jmod(num(get(q2_79232, NM(495), SITE(118415))), 4.0)); })); t187065->put(NM(361), ((std::fabs(({ Value t187069 = get(q2_79232, NM(103), SITE(118416)); (num(t187069) - num(get(K2_79231, NM(103), SITE(118417)))); })) < 70.0) ? TX(1413) : TX(500))); t187065->put(NM(370), Value((-1.0))); Value{t187065}; })}; invoke(t187063, NM(505), SITE(118418), t187064, uint32_t(3)); }); });
(void)({ const Value t187070 = P15_79234; ({ const Value t187071[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t187072 = T6_79233; ({ const Value t187073[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t187072, NM(204), SITE(118419), t187073, uint32_t(1)); }); })}; invoke(t187070, NM(562), SITE(118420), t187071, uint32_t(2)); }); });
(void)({ const Value t187074 = P15_79234; ({ const Value t187075[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187076 = T6_79233; ({ const Value t187077[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187076, NM(204), SITE(118421), t187077, uint32_t(1)); }); })}; invoke(t187074, NM(562), SITE(118422), t187075, uint32_t(2)); }); });
(void)({ const Value t187078 = P15_79234; ({ const Value t187079[] = {word5_79236, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187080 = K2_79231; ({ const Value t187081[] = {G.BLACK9_2820, Value(0.85)}; invoke(t187080, NM(555), SITE(118423), t187081, uint32_t(2)); }); })}; invoke(t187078, NM(39), SITE(118424), t187079, uint32_t(5)); }); });
return undefined;
}
// mailboxes 91006
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79243 = c[0]; Value q2_79244 = c[1]; Value T6_79245 = c[2]; 
Value P15_79246 = ({ const Value t187100[] = {K2_79243, q2_79244, T6_79245}; call(G.straight2_2864, undefined, t187100, uint32_t(3)); }); double n3_79247 = (3.0 + double(i32((num(({ const Value t187101 = T6_79245; ({ const Value t187102[] = {Value(1.0)}; invoke(t187101, NM(61), SITE(118437), t187102, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187103[] = {K2_79243, P15_79246, Value(0.2), Value(0.95)}; call(G.post_2870, undefined, t187103, uint32_t(4)); });
(void)({ const Value t187104[] = {K2_79243, P15_79246, Value(((n3_79247 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2870, undefined, t187104, uint32_t(4)); });
(void)({ const Value t187105 = P15_79246; ({ const Value t187106[] = {Value((-0.1)), Value(0.92), Value(((n3_79247 * 0.62) + 0.1)), Value(0.09), ({ const Value t187107 = T6_79245; ({ const Value t187108[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187107, NM(204), SITE(118438), t187108, uint32_t(1)); }); })}; invoke(t187105, NM(476), SITE(118439), t187106, uint32_t(5)); }); });
{ double j_79248 = 0.0;
for (; (j_79248 < n3_79247); (j_79248 = (j_79248 + 1.0))) {
{
double a2_79249 = (j_79248 * 0.62);
(void)({ const Value t187110 = P15_79246; ({ const Value t187111[] = {listed({listed({Value(a2_79249), Value(1.02)}), listed({Value(a2_79249), Value(1.26)}), listed({Value((a2_79249 + 0.08)), Value(1.36)}), listed({Value((a2_79249 + 0.36)), Value(1.36)}), listed({Value((a2_79249 + 0.46)), Value(1.26)}), listed({Value((a2_79249 + 0.46)), Value(1.02)})}), ({ const Value t187112 = T6_79245; ({ const Value t187113[] = {({ Value t187116 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187116, double(i32((num(({ const Value t187114 = T6_79245; ({ const Value t187115[] = {Value((5.0 + j_79248))}; invoke(t187114, NM(61), SITE(118440), t187115, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187112, NM(204), SITE(118441), t187113, uint32_t(1)); }); })}; invoke(t187110, NM(562), SITE(118442), t187111, uint32_t(2)); }); });
if (less(({ const Value t187117 = T6_79245; ({ const Value t187118[] = {Value((20.0 + j_79248))}; invoke(t187117, NM(61), SITE(118443), t187118, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187119 = P15_79246; ({ const Value t187120[] = {listed({listed({listed({Value((a2_79249 + 0.4)), Value(1.2)}), listed({Value((a2_79249 + 0.4)), Value(1.5)}), listed({Value((a2_79249 + 0.28)), Value(1.5)})})}), ({ const Value t187121 = T6_79245; ({ const Value t187122[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187121, NM(204), SITE(118444), t187122, uint32_t(1)); }); }), Value(1.6)}; invoke(t187119, NM(210), SITE(118445), t187120, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// hitch 91042
Value w12949(const Call& c) { (void)c;      
return undefined;
}
// function 91439
Value w12984(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79449 = c.fn->held_()[0]; const Value off3_79448 = c.fn->held_()[1]; const Value b_79445 = c.fn->held_()[2]; const double on14_79447 = num(c.fn->held_()[3]);  Value q2_79452 = c[0]; Value i_79453 = c[1]; 
return ({ const Value t187712[] = {({ const Value t187713[] = {q2_79452, element(dry6_79449, i_79453), ({ const Value t187714[] = {off3_79448}; call(G.clamp4_264, undefined, t187714, uint32_t(1)); })}; call(G.mix3_265, undefined, t187713, uint32_t(3)); }), element(b_79445, i_79453), Value(on14_79447)}; call(G.mix3_265, undefined, t187712, uint32_t(3)); });
}
// utah 91528
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79578 = c[0]; 
Value l_79579 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_79580 = 0.0;
for (; (e_79580 <= 16.0); (e_79580 = (e_79580 + 1.0))) {
{
double a2_79581 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_79580 / 16.0)))); double r4_79582 = (0.8 + (0.3 * num(({ const Value t187817[] = {s2_79578, Value(e_79580)}; call(G.hash_268, undefined, t187817, uint32_t(2)); }))));
(void)({ const Value t187818 = l_79579; ({ const Value t187819[] = {listed({Value(((std::cos(a2_79581) * 0.42) * r4_79582)), Value((0.52 + ((std::sin(a2_79581) * 0.48) * r4_79582)))})}; invoke(t187818, NM(2), SITE(118850), t187819, uint32_t(1)); }); });
}
} }
(void)({ const Value t187820 = l_79579; ({ const Value t187821[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t187820, NM(2), SITE(118851), t187821, uint32_t(2)); }); });
return l_79579;
}
// function 91890
Value w13024(const Call& c) { Globals& G = *now_; (void)c;   const Value l_79623 = c.fn->held_()[0]; const Value q2_79624 = c.fn->held_()[1]; const Value w_79625 = c.fn->held_()[2];  Value K3_79627 = c[0]; Value P16_79628 = c[1]; 
return ({ const Value t187911[] = {K3_79627, P16_79628, l_79623, ({ const Value t187912[] = {K3_79627, q2_79624}; call(G.hue2_2912, undefined, t187912, uint32_t(2)); }), w_79625}; call(G.lightLine_2913, undefined, t187911, uint32_t(5)); });
}
// function 92366
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value e_79756 = c[0]; 
return ({ const Value t188130 = ({ const Value t188129[] = {e_79756}; call(G.dry_2939, undefined, t188129, uint32_t(1)); }); !truthy(t188130) ? t188130 : Value(less(get(get(e_79756, NM(501), SITE(119066)), NM(490), SITE(119067)), Value(17.0), 1)); });
}
// shade5 93439
Value w13119(const Call& c) { (void)c;     Value K2_79949 = c[0]; Value P15_79950 = c[1]; Value l_79951 = c[2]; Value d_79952 = c[3]; Value al_79953 = c[4]; 
Value c2_79954 = get(K2_79949, NM(186), SITE(119200));
(void)({ const Value t188390 = c2_79954; invoke(t188390, NM(35), SITE(119201), nullptr, uint32_t(0)); });
(void)({ const Value t188391 = P15_79950; ({ const Value t188392[] = {l_79951}; invoke(t188391, NM(314), SITE(119202), t188392, uint32_t(1)); }); });
(void)({ const Value t188393 = c2_79954; invoke(t188393, NM(121), SITE(119203), nullptr, uint32_t(0)); });
(void)({ const Value t188394 = P15_79950; ({ const Value t188395[] = {d_79952, al_79953}; invoke(t188394, NM(215), SITE(119204), t188395, uint32_t(2)); }); });
(void)({ const Value t188396 = c2_79954; invoke(t188396, NM(40), SITE(119205), nullptr, uint32_t(0)); });
return undefined;
}
// haultruck 95762
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81415 = c[0]; Value q2_81416 = c[1]; Value T6_81417 = c[2]; 
Value P15_81418 = f477(K2_81415, T6_81417, made(SHAPE(272), {Value((less(({ const Value t192288 = T6_81417; ({ const Value t192289[] = {Value(1.0)}; invoke(t192288, NM(61), SITE(121574), t192289, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192290 = T6_81417; ({ const Value t192291[] = {get(T6_81417, NM(7), SITE(121575)), get(T6_81417, NM(8), SITE(121576)), Value(7.0)}; invoke(t192290, NM(239), SITE(121577), t192291, uint32_t(3)); }); });
(void)f2926(P15_81418, Value(0.0), 0.0, 1.0, less(({ const Value t192292 = T6_81417; ({ const Value t192293[] = {Value(2.0)}; invoke(t192292, NM(61), SITE(121578), t192293, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t192294[] = {K2_81415}; call(G.out5_3001, undefined, t192294, uint32_t(1)); }))) {
{
(void)({ const Value t192295[] = {K2_81415, q2_81416, Value((8.4 * num(get(P15_81418, NM(370), SITE(121579))))), made(SHAPE(1998), {Value((-num(get(P15_81418, NM(370), SITE(121580))))), Value(4.0), TX(12947), TX(12948)})}; call(G.one7_3004, undefined, t192295, uint32_t(4)); });
if (less(({ const Value t192296 = T6_81417; ({ const Value t192297[] = {Value(3.0)}; invoke(t192296, NM(61), SITE(121581), t192297, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t192298[] = {K2_81415, q2_81416, Value((9.4 * num(get(P15_81418, NM(370), SITE(121582))))), made(SHAPE(2000), {Value((-num(get(P15_81418, NM(370), SITE(121583))))), Value(4.0), TX(12860), TX(12949), TX(498)}), Value(1.0)}; call(G.one7_3004, undefined, t192298, uint32_t(5)); });
}
}
}
return undefined;
}
// roping 95934
Value w13387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81530 = c[0]; Value q2_81531 = c[1]; Value T6_81532 = c[2]; 
Value g_81533 = ({ const Value t192565[] = {K2_81530, Value(60.0), Value(5.4), Value((num(({ const Value t192566 = T6_81532; ({ const Value t192567[] = {Value(1.0)}; invoke(t192566, NM(61), SITE(121740), t192567, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192565, uint32_t(4)); }); Value d_81534 = ({ const Value t192568 = get(g_81533, NM(370), SITE(121741)); truthy(t192568) ? t192568 : Value(1.0); });
(void)({ const Value t192569 = K2_81530; ({ const Value t192570[] = {TX(2030), ({ Value t192572 = ({ Value t192571 = get(q2_81531, NM(103), SITE(121742)); add(t192571, get(g_81533, NM(7), SITE(121743))); }); add(t192572, Value((num(d_81534) * 6.0))); }), get(q2_81531, NM(493), SITE(121744)), made(SHAPE(514), {d_81534, Value((num(get(K2_81530, NM(502), SITE(121745))) * 9.0)), TX(12871), TX(12540)})}; invoke(t192569, NM(1152), SITE(121746), t192570, uint32_t(4)); }); });
{ double e_81538 = 0.0;
for (; (e_81538 < 2.0); (e_81538 = (e_81538 + 1.0))) {
(void)({ double t192575 = ({ Value t192574 = get(g_81533, NM(7), SITE(121747)); (num(t192574) - ((num(d_81534) * e_81538) * 4.0)); }); f2929(K2_81530, q2_81531, t192575, d_81534, 5.4, T6_81532, e_81538); });
} }
Value P15_81535 = f477(K2_81530, T6_81532, made(SHAPE(272), {Value(1.0)})); Value a2_81536 = ({ Value t192576 = get(g_81533, NM(7), SITE(121748)); add(t192576, Value((0.42 * num(d_81534)))); }); double w_81537 = (num(get(K2_81530, NM(502), SITE(121749))) * 7.0);
(void)({ const Value t192577 = P15_81535; ({ const Value t192578[] = {listed({listed({listed({({ Value t192579 = get(g_81533, NM(7), SITE(121750)); add(t192579, Value((0.02 * num(d_81534)))); }), Value(2.1)}), listed({({ Value t192580 = get(g_81533, NM(7), SITE(121751)); add(t192580, Value((0.3 * num(d_81534)))); }), Value(2.24)}), listed({a2_81536, Value(2.62)})})}), get(P15_81535, NM(190), SITE(121752)), Value(Jmax(2.0, (0.15 * num(get(T6_81532, NM(302), SITE(121753))))))}; invoke(t192577, NM(210), SITE(121754), t192578, uint32_t(3)); }); });
(void)({ const Value t192581 = P15_81535; ({ const Value t192582[] = {listed({listed({listed({({ Value t192583 = get(g_81533, NM(7), SITE(121755)); add(t192583, Value((0.02 * num(d_81534)))); }), Value(2.1)}), listed({({ Value t192584 = get(g_81533, NM(7), SITE(121756)); add(t192584, Value((0.3 * num(d_81534)))); }), Value(2.24)}), listed({a2_81536, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81532, NM(302), SITE(121757))))))}; invoke(t192581, NM(210), SITE(121758), t192582, uint32_t(3)); }); });
(void)({ const Value t192585 = P15_81535; ({ const Value t192586[] = {listed({listed({listed({a2_81536, Value(2.62)}), listed({add(a2_81536, Value((0.4 * num(d_81534)))), Value(3.0)})}), ({ const Value t192587 = global(NM(122), SITE(121759)); ({ const Value t192588[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13388, "", 2, {a2_81536, d_81534, Value(w_81537)}, 2))}; invoke(t192587, NM(123), SITE(121760), t192588, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t192585, NM(210), SITE(121761), t192586, uint32_t(3)); }); });
return undefined;
}
// atRoad 96117
Value w13408(const Call& c) { (void)c;     Value K2_81641 = c[0]; Value i_81642 = c[1]; Value T6_81643 = c[2]; 
return ({ Obj* t192880 = object(2); copyInto(t192880, T6_81643); t192880->put(NM(8), ({ const Value t192881 = K2_81641; ({ const Value t192882[] = {({ const Value t192883 = get(K2_81641, NM(500), SITE(121955)); ({ const Value t192884[] = {get(i_81642, NM(103), SITE(121956))}; invoke(t192883, NM(42), SITE(121957), t192884, uint32_t(1)); }); }), get(i_81642, NM(493), SITE(121958))}; invoke(t192881, NM(593), SITE(121959), t192882, uint32_t(2)); }); })); Value{t192880}; });
}
// lightvault 96446
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81851 = c[0]; Value i_81852 = c[1]; Value T6_81853 = c[2]; 
Value P15_81854 = ({ const Value t193461[] = {K2_81851, T6_81853}; call(G.kit4_3020, undefined, t193461, uint32_t(2)); }); Value c2_81855 = get(K2_81851, NM(186), SITE(122298)); Value d_81856 = get(get(K2_81851, NM(207), SITE(122299)), NM(65), SITE(122300)); Value L5_81857 = get(K2_81851, NM(207), SITE(122301)); double W9_81858 = 19.0; double H7_81859 = 27.0; double vx_81860 = 0.0; double vy_81861 = 6.0; double n3_81862 = 7.0; double lum2_81863 = (0.35 + (0.65 * num(d_81856)));
(void)({ const Value t193462 = P15_81854; ({ const Value t193463[] = {listed({listed({Value(((-W9_81858) - 6.0)), Value((-0.6))}), f13439(((-W9_81858) - 6.0), 0.0, Value(f13440(n3_81862)), vx_81860, vy_81861), f13439((W9_81858 + 6.0), 0.0, Value(f13440(n3_81862)), vx_81860, vy_81861), listed({Value((W9_81858 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t193462, NM(562), SITE(122302), t193463, uint32_t(3)); }); });
(void)({ const Value t193464 = P15_81854; ({ const Value t193465[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t193466[] = {K2_81851, Value(2.0), Value(12.0)}; call(G.hue2_2912, undefined, t193466, uint32_t(3)); }), Value(0.3)}; invoke(t193464, NM(572), SITE(122303), t193465, uint32_t(5)); }); });
{ double e_81875 = (n3_81862 - 1.0);
for (; (e_81875 >= 0.0); (e_81875 = (e_81875 - 1.0))) {
{
double u0_81876 = f13440(e_81875); double u1_81877 = f13440((e_81875 + 1.0));
for (Walk t193468(listed({Value((-1.0)), Value(1.0)})); t193468.next();) { Value s2_81878 = t193468.now();
{
double h4_81879 = (11.0 + (7.0 * num(({ const Value t193469[] = {get(i_81852, NM(492), SITE(122304)), Value(e_81875), add(s2_81878, Value(2.0))}; call(G.hash_268, undefined, t193469, uint32_t(3)); })))); Value q2_81880 = ({ Value t193471 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t193471, double(i32((num(({ const Value t193470[] = {get(i_81852, NM(492), SITE(122305)), Value(e_81875), add(s2_81878, Value(5.0))}; call(G.hash_268, undefined, t193470, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_81881 = ({ Value t193475 = G.NEON2_2822; element(t193475, ({ Value t193474 = G.COLS2_2857; element(t193474, Jmod(num(({ double t193473 = ({ double t193472 = (e_81875 * 2.0); (t193472 + (less(s2_81878, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t193473), get(i_81852, NM(492), SITE(122306))); })), 6.0)); })); }); double X_81882 = (W9_81858 * num(s2_81878));
(void)({ const Value t193476 = P15_81854; ({ const Value t193477[] = {listed({f13439(X_81882, 0.0, Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, h4_81879, Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, h4_81879, Value(u1_81877), vx_81860, vy_81861), f13439(X_81882, 0.0, Value(u1_81877), vx_81860, vy_81861)}), ({ const Value t193478 = K2_81851; ({ const Value t193479[] = {({ const Value t193480 = K2_81851; ({ const Value t193481[] = {({ const Value t193482 = get(K2_81851, NM(207), SITE(122307)); ({ const Value t193483[] = {q2_81880}; invoke(t193482, NM(193), SITE(122308), t193483, uint32_t(1)); }); }), get(get(K2_81851, NM(207), SITE(122309)), NM(104), SITE(122310)), Value((0.3 * num(get(L5_81857, NM(65), SITE(122311)))))}; invoke(t193480, NM(556), SITE(122312), t193481, uint32_t(3)); }); })}; invoke(t193478, NM(555), SITE(122313), t193479, uint32_t(1)); }); })}; invoke(t193476, NM(562), SITE(122314), t193477, uint32_t(2)); }); });
(void)({ const Value t193484[] = {K2_81851, P15_81854, listed({f13439(X_81882, 0.0, Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, h4_81879, Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, h4_81879, Value(u1_81877), vx_81860, vy_81861), f13439(X_81882, 0.0, Value(u1_81877), vx_81860, vy_81861)}), C7_81881, Value(0.5)}; call(G.wash3_3025, undefined, t193484, uint32_t(5)); });
(void)({ const Value t193485 = P15_81854; ({ const Value t193486[] = {listed({f13439(X_81882, 0.3, Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, 3.4, Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, 3.4, Value(u1_81877), vx_81860, vy_81861), f13439(X_81882, 0.3, Value(u1_81877), vx_81860, vy_81861)}), ({ const Value t193487 = K2_81851; ({ const Value t193488[] = {({ const Value t193489 = K2_81851; ({ const Value t193490[] = {({ const Value t193491 = L5_81857; ({ const Value t193492[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t193491, NM(193), SITE(122315), t193492, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t193493 = L5_81857; ({ const Value t193494[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t193493, NM(220), SITE(122316), t193494, uint32_t(4)); }); }))))}; invoke(t193489, NM(556), SITE(122317), t193490, uint32_t(3)); }); })}; invoke(t193487, NM(555), SITE(122318), t193488, uint32_t(1)); }); }), Value(false)}; invoke(t193485, NM(562), SITE(122319), t193486, uint32_t(3)); }); });
(void)({ const Value t193495[] = {K2_81851, P15_81854, listed({listed({f13439(X_81882, 4.2, Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, 4.2, Value(u1_81877), vx_81860, vy_81861)}), listed({f13439(X_81882, h4_81879, Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, h4_81879, Value(u1_81877), vx_81860, vy_81861)}), listed({f13439(X_81882, (h4_81879 * 0.6), Value(u0_81876), vx_81860, vy_81861), f13439(X_81882, (h4_81879 * 0.74), Value(((u0_81876 + u1_81877) / 2.0)), vx_81860, vy_81861), f13439(X_81882, (h4_81879 * 0.6), Value(u1_81877), vx_81860, vy_81861)})}), C7_81881, Value(((e_81875 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2827, undefined, t193495, uint32_t(5)); });
{ double k_81883 = 0.0;
for (; (k_81883 < 4.0); (k_81883 = (k_81883 + 1.0))) {
{
Value v_81884 = ({ const Value t193497[] = {Value(u0_81876), Value(u1_81877), Value(((k_81883 + 0.5) / 4.0))}; call(G.mix3_265, undefined, t193497, uint32_t(3)); }); Value p_81885 = f13439(X_81882, 4.8, v_81884, vx_81860, vy_81861);
(void)({ const Value t193498 = P15_81854; ({ const Value t193499[] = {element(p_81885, 0.0), element(p_81885, 1.0), Value(((e_81875 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t193501 = ({ double t193500 = (num(get(K2_81851, NM(502), SITE(122320))) * 2.4); (t193500 - k_81883); }); (t193501 - (e_81875 * 4.0)); })))))}; invoke(t193498, NM(133), SITE(122321), t193499, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_81886 = (n3_81862 - 1.0);
for (; (e_81886 >= 0.0); (e_81886 = (e_81886 - 1.0))) {
{
Value A3_81887 = f13441(f13440(e_81886), W9_81858, vx_81860, vy_81861); Value B14_81888 = f13441(f13440((e_81886 + 1.0)), W9_81858, vx_81860, vy_81861); Value g_81889 = ({ const Value t193503 = c2_81855; ({ const Value t193504[] = {({ const Value t193505 = P15_81854; ({ const Value t193506[] = {Value((-W9_81858))}; invoke(t193505, NM(477), SITE(122322), t193506, uint32_t(1)); }); }), Value(0.0), ({ const Value t193507 = P15_81854; ({ const Value t193508[] = {Value(W9_81858)}; invoke(t193507, NM(477), SITE(122323), t193508, uint32_t(1)); }); }), Value(0.0)}; invoke(t193503, NM(301), SITE(122324), t193504, uint32_t(4)); }); });
{ double k_81890 = 0.0;
for (; (k_81890 <= 6.0); (k_81890 = (k_81890 + 1.0))) {
{
double v_81891 = (0.5 + (0.5 * std::sin(({ double t193511 = ({ double t193510 = (num(get(K2_81851, NM(502), SITE(122325))) * 0.7); (t193510 + (e_81886 * 0.9)); }); (t193511 - (k_81890 * 0.8)); })))); double w_81892 = (0.5 + (0.5 * std::sin(({ double t193513 = ({ double t193512 = (num(get(K2_81851, NM(502), SITE(122326))) * 0.37); (t193512 - (e_81886 * 0.6)); }); (t193513 + (k_81890 * 1.3)); }))));
(void)({ const Value t193514 = g_81889; ({ const Value t193515[] = {Value((k_81890 / 6.0)), ({ const Value t193516 = K2_81851; ({ const Value t193517[] = {({ const Value t193518 = K2_81851; ({ const Value t193519[] = {({ const Value t193520 = K2_81851; ({ const Value t193521[] = {({ const Value t193522[] = {K2_81851, Value(Jmod(num(get(i_81852, NM(492), SITE(122327))), 5.0)), Value(12.0)}; call(G.hue2_2912, undefined, t193522, uint32_t(3)); }), ({ const Value t193523[] = {K2_81851, Value((Jmod(num(get(i_81852, NM(492), SITE(122328))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2912, undefined, t193523, uint32_t(3)); }), Value(v_81891)}; invoke(t193520, NM(556), SITE(122329), t193521, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_81892))}; invoke(t193518, NM(556), SITE(122330), t193519, uint32_t(3)); }); }), Value(lum2_81863)}; invoke(t193516, NM(555), SITE(122331), t193517, uint32_t(2)); }); })}; invoke(t193514, NM(45), SITE(122332), t193515, uint32_t(2)); }); });
}
} }
(void)({ const Value t193524 = c2_81855; invoke(t193524, NM(119), SITE(122333), nullptr, uint32_t(0)); });
for (Walk t193525(({ Arr* t193526 = array(2); spread(t193526, A3_81887); spread(t193526, ({ const Value t193528 = ({ const Value t193527 = B14_81888; invoke(t193527, NM(74), SITE(122334), nullptr, uint32_t(0)); }); invoke(t193528, NM(59), SITE(122335), nullptr, uint32_t(0)); })); Value{t193526}; })); t193525.next();) { Value p_81893 = t193525.now();
(void)({ const Value t193529 = c2_81855; ({ const Value t193530[] = {({ const Value t193531 = P15_81854; ({ const Value t193532[] = {element(p_81893, 0.0)}; invoke(t193531, NM(477), SITE(122336), t193532, uint32_t(1)); }); }), ({ const Value t193533 = P15_81854; ({ const Value t193534[] = {element(p_81893, 1.0)}; invoke(t193533, NM(560), SITE(122337), t193534, uint32_t(1)); }); })}; invoke(t193529, NM(276), SITE(122338), t193530, uint32_t(2)); }); });
}
(void)({ const Value t193535 = c2_81855; invoke(t193535, NM(277), SITE(122339), nullptr, uint32_t(0)); });
if (less(d_81856, Value(0.9), 0)) {
{
(void)({ const Value t193538 = ({ const Value t193536 = P15_81854; ({ const Value t193537[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t193536, NM(178), SITE(122340), t193537, uint32_t(1)); }); }); set(c2_81855, NM(27), t193538, SITE(122341)); t193538; });
(void)({ const Value t193539 = c2_81855; invoke(t193539, NM(204), SITE(122342), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193540 = g_81889; set(c2_81855, NM(27), t193540, SITE(122343)); t193540; });
(void)({ const Value t193541 = c2_81855; invoke(t193541, NM(204), SITE(122344), nullptr, uint32_t(0)); });
{ double q2_81894 = 0.0;
for (; (q2_81894 < 9.0); (q2_81894 = (q2_81894 + 1.0))) {
{
double s2_81895 = Jmod(num(get(i_81852, NM(492), SITE(122345))), 3.0); Value v_81896 = ({ Value t193543 = get(K2_81851, NM(502), SITE(122346)); f417(t193543, 0.06, q2_81894, Value(9.0), undefined); }); double a2_81897 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t193544[] = {Value(e_81886), Value(q2_81894), Value(7.0)}; call(G.hash_268, undefined, t193544, uint32_t(3)); }), v_81896)), 1.0)))); Value u_81898 = ({ const Value t193545[] = {Value(f13440(e_81886)), Value(f13440((e_81886 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t193546[] = {Value(e_81886), Value(q2_81894), Value(8.0)}; call(G.hash_268, undefined, t193546, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t193545, uint32_t(3)); }); const Value t193547 = listOf(f13439(((std::cos(a2_81897) * W9_81858) * 0.985), (15.0 + (std::sin(a2_81897) * 11.8)), u_81898, vx_81860, vy_81861)); Value px3_81899 = element(t193547, 0.0); Value py2_81900 = element(t193547, 1.0); double R6_81901 = ({ double t193550 = ({ double t193549 = (1.0 - num(u_81898)); (t193549 * (1.1 + (1.5 * num(({ const Value t193548[] = {Value(e_81886), Value(q2_81894), Value(9.0)}; call(G.hash_268, undefined, t193548, uint32_t(3)); }))))); }); (t193550 * num(get(P15_81854, NM(302), SITE(122347)))); }); double al_81902 = (lum2_81863 * ({ double t193551 = (num(v_81896) * 6.0); Jmin(Jmin(1.0, t193551), ((1.0 - num(v_81896)) * 6.0)); }));
if ((R6_81901 < 1.0)) {
continue;
}
(void)({ const Value t193552 = c2_81855; invoke(t193552, NM(35), SITE(122348), nullptr, uint32_t(0)); });
(void)({ const Value t193553 = c2_81855; ({ const Value t193554[] = {({ const Value t193555 = P15_81854; ({ const Value t193556[] = {px3_81899}; invoke(t193555, NM(477), SITE(122349), t193556, uint32_t(1)); }); }), ({ const Value t193557 = P15_81854; ({ const Value t193558[] = {py2_81900}; invoke(t193557, NM(560), SITE(122350), t193558, uint32_t(1)); }); })}; invoke(t193553, NM(187), SITE(122351), t193554, uint32_t(2)); }); });
(void)({ const Value t193559 = c2_81855; ({ const Value t193560[] = {Value(((-a2_81897) + (M_PI / 2.0)))}; invoke(t193559, NM(279), SITE(122352), t193560, uint32_t(1)); }); });
(void)({ const Value t193561 = c2_81855; ({ const Value t193562[] = {Value(1.0), Value(0.55)}; invoke(t193561, NM(188), SITE(122353), t193562, uint32_t(2)); }); });
(void)({ const Value t193563 = c2_81855; invoke(t193563, NM(119), SITE(122354), nullptr, uint32_t(0)); });
if ((s2_81895 == 0.0)) {
{ double k_81903 = 0.0;
for (; (k_81903 < 10.0); (k_81903 = (k_81903 + 1.0))) {
{
double b_81904 = ({ double t193566 = ({ double t193565 = (k_81903 / 10.0); (t193565 * G.TAU8_1155); }); (t193566 + (num(get(K2_81851, NM(502), SITE(122355))) * 0.3)); }); double rr2_81905 = (truthy(double(i32(k_81903) & i32(1.0))) ? (R6_81901 * 0.42) : R6_81901);
(void)({ const Value t193567 = c2_81855; ({ const Value t193568[] = {Value((std::cos(b_81904) * rr2_81905)), Value((std::sin(b_81904) * rr2_81905))}; invoke(t193567, NM(276), SITE(122356), t193568, uint32_t(2)); }); });
}
} }
} else {
if ((s2_81895 == 1.0)) {
{ double k_81906 = 0.0;
for (; (k_81906 <= 20.0); (k_81906 = (k_81906 + 1.0))) {
{
double b_81907 = ({ double t193570 = (k_81906 / 20.0); (t193570 * G.TAU8_1155); }); double rr2_81908 = (R6_81901 * (0.55 + (0.45 * std::fabs(std::cos((b_81907 * 2.5))))));
(void)({ const Value t193571 = c2_81855; ({ const Value t193572[] = {Value((std::cos(b_81907) * rr2_81908)), Value((std::sin(b_81907) * rr2_81908))}; invoke(t193571, NM(276), SITE(122357), t193572, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t193573 = c2_81855; ({ const Value t193574[] = {Value(0.0), Value(0.0), Value((R6_81901 * 0.8)), Value(0.0), Value(G.TAU8_1155)}; invoke(t193573, NM(275), SITE(122358), t193574, uint32_t(5)); }); });
}
}
(void)({ const Value t193575 = c2_81855; invoke(t193575, NM(277), SITE(122359), nullptr, uint32_t(0)); });
(void)({ const Value t193582 = ({ const Value t193576 = K2_81851; ({ const Value t193577[] = {({ const Value t193578 = K2_81851; ({ const Value t193579[] = {({ Value t193581 = G.HOT_3031; element(t193581, Jmod(({ double t193580 = q2_81894; (t193580 + e_81886); }), 5.0)); }), G.WHITE3_1156, Value(0.15)}; invoke(t193578, NM(556), SITE(122360), t193579, uint32_t(3)); }); }), Value(al_81902)}; invoke(t193576, NM(555), SITE(122361), t193577, uint32_t(2)); }); }); set(c2_81855, NM(27), t193582, SITE(122362)); t193582; });
(void)({ const Value t193583 = c2_81855; invoke(t193583, NM(204), SITE(122363), nullptr, uint32_t(0)); });
(void)({ const Value t193584 = c2_81855; invoke(t193584, NM(40), SITE(122364), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t193585 = P15_81854; ({ const Value t193586[] = {listed({A3_81887}), (truthy(e_81886) ? ({ const Value t193587 = K2_81851; ({ const Value t193588[] = {G.BLACK3_1158, Value(0.3)}; invoke(t193587, NM(555), SITE(122365), t193588, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_81886) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_81854, NM(302), SITE(122366)))))))}; invoke(t193585, NM(210), SITE(122367), t193586, uint32_t(3)); }); });
}
} }
for (Walk t193589(listed({Value((-1.0)), Value(1.0)})); t193589.next();) { Value s2_81909 = t193589.now();
{
(void)({ const Value t193590 = P15_81854; ({ const Value t193591[] = {listed({listed({listed({Value((num(s2_81909) * W9_81858)), Value(0.0)}), listed({Value((num(s2_81909) * W9_81858)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_81854, NM(302), SITE(122368))))))}; invoke(t193590, NM(210), SITE(122369), t193591, uint32_t(3)); }); });
(void)({ const Value t193592 = P15_81854; ({ const Value t193593[] = {listed({listed({listed({Value((num(s2_81909) * W9_81858)), Value(9.0)}), listed({Value((num(s2_81909) * (W9_81858 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t193592, NM(210), SITE(122370), t193593, uint32_t(3)); }); });
}
}
if (less(d_81856, Value(0.02), 1)) {
(void)({ const Value t193594[] = {K2_81851, ({ const Value t193595 = P15_81854; ({ const Value t193596[] = {Value(0.0)}; invoke(t193595, NM(477), SITE(122371), t193596, uint32_t(1)); }); }), ({ const Value t193597 = P15_81854; ({ const Value t193598[] = {Value(16.0)}; invoke(t193597, NM(560), SITE(122372), t193598, uint32_t(1)); }); }), Value((34.0 * num(get(P15_81854, NM(302), SITE(122373))))), ({ const Value t193599[] = {K2_81851, Value(Jmod(num(get(i_81852, NM(492), SITE(122374))), 5.0)), Value(12.0)}; call(G.hue2_2912, undefined, t193599, uint32_t(3)); }), Value((0.32 * num(d_81856)))}; call(G.glow2_2826, undefined, t193594, uint32_t(6)); });
}
(void)({ const Value t193600[] = {K2_81851, P15_81854, listed({f13441(0.0, W9_81858, vx_81860, vy_81861)}), get(G.NEON2_2822, NM(1107), SITE(122375)), Value(2.0)}; call(G.tube5_2827, undefined, t193600, uint32_t(5)); });
(void)({ const Value t193601 = P15_81854; ({ const Value t193602[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t193601, NM(210), SITE(122376), t193602, uint32_t(3)); }); });
(void)({ const Value t193603 = P15_81854; ({ const Value t193604[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t193603, NM(476), SITE(122377), t193604, uint32_t(5)); }); });
(void)({ const Value t193605[] = {K2_81851, P15_81854, TX(12975), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2822, NM(1027), SITE(122378)), ({ const Value t193606[] = {K2_81851, get(i_81852, NM(492), SITE(122379))}; call(G.flick2_2829, undefined, t193606, uint32_t(2)); })}; call(G.word2_3027, undefined, t193605, uint32_t(8)); });
(void)({ const Value t193607[] = {K2_81851, P15_81854, ({ Value t193608 = listed({TX(12976), TX(12977), TX(12978)}); element(t193608, Jmod(num(get(i_81852, NM(492), SITE(122380))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2822, NM(1655), SITE(122381))}; call(G.word2_3027, undefined, t193607, uint32_t(7)); });
Value l_81867 = Value(array());
{ double e_81910 = 0.0;
for (; (e_81910 < 15.0); (e_81910 = (e_81910 + 1.0))) {
(void)({ const Value t193610 = l_81867; ({ const Value t193611[] = {listed({Value(((num(({ const Value t193612[] = {get(i_81852, NM(492), SITE(122382)), Value(e_81910), Value(11.0)}; call(G.hash_268, undefined, t193612, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1912), {Value((less(({ const Value t193613[] = {Value(e_81910), Value(12.0)}; call(G.hash_268, undefined, t193613, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t193615 = listed({TX(500), TX(501), TX(1413), TX(500)}); element(t193615, double(i32((num(({ const Value t193614[] = {Value(e_81910), Value(13.0)}; call(G.hash_268, undefined, t193614, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t193617[] = {Value(e_81910), Value(14.0)}; call(G.hash_268, undefined, t193617, uint32_t(2)); }), Value(0.3), 0) ? TX(1074) : (less(({ const Value t193616[] = {Value(e_81910), Value(14.0)}; call(G.hash_268, undefined, t193616, uint32_t(2)); }), Value(0.8), 1) ? TX(1075) : ({ 0.0; undefined; })))})})}; invoke(t193610, NM(2), SITE(122383), t193611, uint32_t(1)); }); });
} }
(void)({ const Value t193618 = l_81867; ({ const Value t193619[] = {Value(function(w13443, "", 2, {K2_81851, i_81852}, 2))}; invoke(t193618, NM(21), SITE(122384), t193619, uint32_t(1)); }); });
(void)({ Value t193620 = get(G.NEON2_2822, NM(1107), SITE(122385)); Value t193621 = get(G.NEON2_2822, NM(24), SITE(122386)); f2930(K2_81851, P15_81854, 23.0, 22.0, 15.0, t193620, t193621, TX(12979), get(i_81852, NM(492), SITE(122387))); });
(void)({ Value t193622 = get(G.NEON2_2822, NM(1655), SITE(122388)); Value t193623 = get(G.NEON2_2822, NM(1027), SITE(122389)); f2930(K2_81851, P15_81854, (-45.0), 22.0, 13.0, t193622, t193623, TX(12980), add(get(i_81852, NM(492), SITE(122390)), Value(3.0))); });
return undefined;
}
// at19 96447
Value f13439(double a2_81868, double b_81869, Value u_81870, double vx_81860, double vy_81861) { Globals& G = *now_; 
return listed({({ const Value t193624[] = {Value(a2_81868), Value(vx_81860), u_81870}; call(G.mix3_265, undefined, t193624, uint32_t(3)); }), ({ const Value t193625[] = {Value(b_81869), Value(vy_81861), u_81870}; call(G.mix3_265, undefined, t193625, uint32_t(3)); })});
}
// big4 96526
Value f13445(Value t_81921, double a2_81922, double b_81923, double h4_81924, Value q2_81925, double on14_81926, double tilt2_81927, Value K2_81914, Value P15_81917, Value d_81918) { Globals& G = *now_; if (missing(tilt2_81927)) tilt2_81927 = 0.0; 
Value c2_81928 = get(K2_81914, NM(186), SITE(122418));
(void)({ const Value t193670 = c2_81928; invoke(t193670, NM(35), SITE(122419), nullptr, uint32_t(0)); });
(void)({ const Value t193671 = c2_81928; ({ const Value t193672[] = {({ const Value t193673 = P15_81917; ({ const Value t193674[] = {Value(a2_81922)}; invoke(t193673, NM(477), SITE(122420), t193674, uint32_t(1)); }); }), ({ const Value t193675 = P15_81917; ({ const Value t193676[] = {Value(b_81923)}; invoke(t193675, NM(560), SITE(122421), t193676, uint32_t(1)); }); })}; invoke(t193671, NM(187), SITE(122422), t193672, uint32_t(2)); }); });
(void)({ const Value t193677 = c2_81928; ({ const Value t193678[] = {Value(tilt2_81927)}; invoke(t193677, NM(279), SITE(122423), t193678, uint32_t(1)); }); });
(void)({ const Value t193681 = ({ const Value t193679 = K2_81914; ({ const Value t193680[] = {Value((h4_81924 * num(get(P15_81917, NM(302), SITE(122424))))), Value(700.0)}; invoke(t193679, NM(586), SITE(122425), t193680, uint32_t(2)); }); }); set(c2_81928, NM(26), t193681, SITE(122426)); t193681; });
(void)({ const Value t193682 = TX(11); set(c2_81928, NM(31), t193682, SITE(122427)); t193682; });
(void)({ const Value t193683 = TX(225); set(c2_81928, NM(303), t193683, SITE(122428)); t193683; });
(void)({ const Value t193686 = ({ const Value t193684 = P15_81917; ({ const Value t193685[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t193684, NM(178), SITE(122429), t193685, uint32_t(1)); }); }); set(c2_81928, NM(289), t193686, SITE(122430)); t193686; });
(void)({ const double t193687 = Jmax(2.0, (0.3 * num(get(P15_81917, NM(302), SITE(122431))))); set(c2_81928, NM(290), Value(t193687), SITE(122432)); t193687; });
(void)({ const Value t193688 = c2_81928; ({ const Value t193689[] = {t_81921, Value(0.0), Value(0.0)}; invoke(t193688, NM(1895), SITE(122433), t193689, uint32_t(3)); }); });
(void)({ const Value t193698 = ({ const Value t193690 = K2_81914; ({ const Value t193691[] = {({ const Value t193692 = K2_81914; ({ const Value t193693[] = {({ const Value t193694 = get(K2_81914, NM(207), SITE(122434)); ({ const Value t193695[] = {q2_81925}; invoke(t193694, NM(193), SITE(122435), t193695, uint32_t(1)); }); }), ({ const Value t193696 = K2_81914; ({ const Value t193697[] = {q2_81925, G.WHITE3_1156, Value(0.4)}; invoke(t193696, NM(556), SITE(122436), t193697, uint32_t(3)); }); }), Value((num(d_81918) * on14_81926))}; invoke(t193692, NM(556), SITE(122437), t193693, uint32_t(3)); }); })}; invoke(t193690, NM(555), SITE(122438), t193691, uint32_t(1)); }); }); set(c2_81928, NM(27), t193698, SITE(122439)); t193698; });
(void)({ const Value t193699 = c2_81928; ({ const Value t193700[] = {t_81921, Value(0.0), Value(0.0)}; invoke(t193699, NM(33), SITE(122440), t193700, uint32_t(3)); }); });
(void)({ const Value t193701 = c2_81928; invoke(t193701, NM(40), SITE(122441), nullptr, uint32_t(0)); });
if (truthy(on14_81926)) {
(void)({ const Value t193702 = P15_81917; ({ const Value t193703[] = {Value(a2_81922), Value((b_81923 + (h4_81924 * 0.4))), Value((h4_81924 * 1.4)), q2_81925, Value(0.3)}; invoke(t193702, NM(572), SITE(122442), t193703, uint32_t(5)); }); });
}
return undefined;
}
// function 96560
Value w13447(const Call& c) { (void)c;     Value __81933 = c[0]; Value e_81934 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_81934) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_81934) * 4.0))), Value(1.9)})});
}
// snow 97050
Value w13479(const Call& c) { (void)c;     Value d_82115 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82115) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// fever 97518
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82247 = c[0]; 
Value L5_82249 = Value(array()); Value W9_82250 = listed({({ const Value t194269[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_3055, undefined, t194269, uint32_t(6)); })}); double n3_82251 = 6.0;
{ double i_82253 = 0.0;
for (; (i_82253 < n3_82251); (i_82253 = (i_82253 + 1.0))) {
{
double u_82254 = (((i_82253 / (n3_82251 - 1.0)) * 2.0) - 1.0); double x_82255 = (u_82254 * 0.36); double y_82256 = ((0.62 + (0.28 * num(({ const Value t194271[] = {s2_82247, Value(i_82253), Value(5.0)}; call(G.hash_268, undefined, t194271, uint32_t(3)); })))) - (0.1 * std::fabs(u_82254)));
(void)({ const Value t194272 = W9_82250; ({ const Value t194273[] = {({ const Value t194274[] = {Value(0.02), Value(0.34), Value((x_82255 * 0.6)), Value((y_82256 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_3055, undefined, t194274, uint32_t(6)); }), ({ const Value t194275[] = {Value((x_82255 * 0.6)), Value((y_82256 - 0.12)), Value(x_82255), Value(y_82256), Value(0.01), Value(0.005)}; call(G.stick2_3055, undefined, t194275, uint32_t(6)); })}; invoke(t194272, NM(2), SITE(122754), t194273, uint32_t(2)); }); });
(void)({ const Value t194276 = L5_82249; ({ const Value t194277[] = {({ const Value t194278[] = {Value(({ double t194279 = (num(s2_82247) * 9.0); (t194279 + i_82253); })), Value(x_82255), Value(y_82256), Value((0.17 + (0.08 * num(f13508((20.0 + i_82253), s2_82247))))), Value((0.1 + (0.05 * num(f13508((30.0 + i_82253), s2_82247))))), Value(7.0)}; call(G.cushion2_3057, undefined, t194278, uint32_t(6)); })}; invoke(t194276, NM(2), SITE(122755), t194277, uint32_t(1)); }); });
}
} }
return ({ const Value t194280[] = {({ const Value t194281[] = {L5_82249, W9_82250}; call(G.many2_3054, undefined, t194281, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194280, uint32_t(2)); });
}
// jacaranda 97654
Value w13540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194435[] = {Value(5.0), Value(function(w13541, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194435, uint32_t(2)); });
}
// jackal 98083
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82636 = c[0]; Value q2_82637 = c[1]; Value T6_82638 = c[2]; 
(void)f2983(K2_82636, q2_82637, T6_82638, TX(13035), ({ const Value t194799[] = {T6_82638, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3098, undefined, t194799, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// tortoises 98132
Value w13620(const Call& c) { (void)c;     Value K2_82684 = c[0]; Value q2_82685 = c[1]; Value T6_82686 = c[2]; 
double u_82687 = ({ double t194878 = (num(get(K2_82684, NM(502), SITE(123025))) * 0.02); (t194878 + (num(({ const Value t194876 = T6_82686; ({ const Value t194877[] = {Value(1.0)}; invoke(t194876, NM(61), SITE(123026), t194877, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t194879 = K2_82684; ({ const Value t194880[] = {TX(1475), add(get(q2_82685, NM(103), SITE(123027)), Value((2.4 * std::sin(u_82687)))), get(q2_82685, NM(493), SITE(123028)), made(SHAPE(2030), {Value(((std::cos(u_82687) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_82684, NM(502), SITE(123029))) * 0.06)), Value(1.25)})}; invoke(t194879, NM(1152), SITE(123030), t194880, uint32_t(4)); }); });
return undefined;
}
// goats 98250
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82789 = c[0]; Value q2_82790 = c[1]; Value T6_82791 = c[2]; 
(void)({ const Value t195190 = K2_82789; ({ const Value t195191[] = {q2_82790, TX(1142), made(SHAPE(1544), {({ const Value t195192[] = {T6_82791, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3098, undefined, t195192, uint32_t(4)); }), Value(11.0)})}; invoke(t195190, NM(1570), SITE(123226), t195191, uint32_t(3)); }); });
if (less(({ const Value t195193 = T6_82791; ({ const Value t195194[] = {Value(5.0)}; invoke(t195193, NM(61), SITE(123227), t195194, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t195195[] = {K2_82789, ({ const Value t195196[] = {K2_82789, get(q2_82790, NM(495), SITE(123228)), Value((-0.6))}; call(G.day10_3080, undefined, t195196, uint32_t(3)); }), Value(function(w13639, "", 0, {K2_82789, q2_82790}, 2))}; call(G.show_3082, undefined, t195195, uint32_t(3)); });
}
return undefined;
}
// Y 100519
double f13880(Value b_83902, Value y_83894, Value m3_83895) { 
return (num(y_83894) - (num(b_83902) * num(m3_83895)));
}
Value w13880(const Call& c) { (void)c; const Value y_83894 = c.fn->held_()[0]; const Value m3_83895 = c.fn->held_()[1]; return Value(f13880(c[0], y_83894, m3_83895)); }
// area 100526
Value w13881(const Call& c) { (void)c;   const Value c2_83898 = c.fn->held_()[0]; const Value X_83899 = c.fn->held_()[1]; const Value Y_83900 = c.fn->held_()[2]; const Value ink2_83896 = c.fn->held_()[3]; const Value x_83893 = c.fn->held_()[4]; const Value m3_83895 = c.fn->held_()[5]; const Value dir_83897 = c.fn->held_()[6]; const Value y_83894 = c.fn->held_()[7];  Value l_83903 = c[0]; Value f3_83904 = c[1]; Value t198693 = c[2]; if (t198693.undef()) t198693 = Value(true); Value s2_83905 = t198693; 
(void)({ const Value t198694 = c2_83898; invoke(t198694, NM(119), SITE(125507), nullptr, uint32_t(0)); });
{ double i_83906 = 0.0;
for (; ({ double t198696 = i_83906; less(Value(t198696), lengthOf(l_83903, SITE(125508)), 0); }); (i_83906 = (i_83906 + 1.0))) {
(void)({ const Value t198697 = c2_83898; const Value t198698 = element(t198697, (truthy(i_83906) ? TX(257) : TX(258))); ({ const Value t198699[] = {f13879(element(element(l_83903, i_83906), 0.0), x_83893, m3_83895, dir_83897), Value(f13880(element(element(l_83903, i_83906), 1.0), y_83894, m3_83895))}; call(t198698, t198697, t198699, uint32_t(2)); }); });
} }
(void)({ const Value t198700 = c2_83898; invoke(t198700, NM(277), SITE(125509), nullptr, uint32_t(0)); });
if (truthy(f3_83904)) {
{
(void)({ const Value t198701 = f3_83904; set(c2_83898, NM(27), t198701, SITE(125510)); t198701; });
(void)({ const Value t198702 = c2_83898; invoke(t198702, NM(204), SITE(125511), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83905)) {
{
(void)({ const Value t198703 = ink2_83896; set(c2_83898, NM(289), t198703, SITE(125512)); t198703; });
(void)({ const Value t198704 = c2_83898; invoke(t198704, NM(291), SITE(125513), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirrorOf 101628
Value w13964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84307 = c[0]; Value x_84308 = c[1]; Value y_84309 = c[2]; Value w_84310 = c[3]; Value h4_84311 = c[4]; Value t199371 = c[5]; if (t199371.undef()) t199371 = Value(0.3); Value a2_84312 = t199371; 
const Value t199372 = K2_84307; needObject(t199372); Value c2_84313 = get(t199372, NM(186), SITE(125809)); double r4_84314 = (num(w_84310) / 2.0);
(void)(h4_84311 = Value(Jmax(1.0, num(h4_84311))));
(void)({ const Value t199377 = ({ const Value t199373 = K2_84307; ({ const Value t199374[] = {({ const Value t199375 = K2_84307; ({ const Value t199376[] = {get(get(K2_84307, NM(207), SITE(125810)), NM(104), SITE(125811)), G.BLACK12_3166, Value(0.2)}; invoke(t199375, NM(556), SITE(125812), t199376, uint32_t(3)); }); }), a2_84312}; invoke(t199373, NM(555), SITE(125813), t199374, uint32_t(2)); }); }); set(c2_84313, NM(27), t199377, SITE(125814)); t199377; });
(void)({ const Value t199378 = c2_84313; invoke(t199378, NM(119), SITE(125815), nullptr, uint32_t(0)); });
(void)({ const Value t199379 = c2_84313; ({ const Value t199380[] = {Value((num(x_84308) - r4_84314)), y_84309}; invoke(t199379, NM(326), SITE(125816), t199380, uint32_t(2)); }); });
(void)({ const Value t199381 = c2_84313; ({ const Value t199382[] = {Value((num(x_84308) - (r4_84314 * 0.94))), add(y_84309, Value((num(h4_84311) * 0.9))), Value((num(x_84308) - (r4_84314 * 0.62))), add(y_84309, h4_84311)}; invoke(t199381, NM(327), SITE(125817), t199382, uint32_t(4)); }); });
(void)({ const Value t199383 = c2_84313; ({ const Value t199384[] = {add(x_84308, Value((r4_84314 * 0.62))), add(y_84309, h4_84311)}; invoke(t199383, NM(276), SITE(125818), t199384, uint32_t(2)); }); });
(void)({ const Value t199385 = c2_84313; ({ const Value t199386[] = {add(x_84308, Value((r4_84314 * 0.94))), add(y_84309, Value((num(h4_84311) * 0.9))), add(x_84308, Value(r4_84314)), y_84309}; invoke(t199385, NM(327), SITE(125819), t199386, uint32_t(4)); }); });
(void)({ const Value t199387 = c2_84313; invoke(t199387, NM(277), SITE(125820), nullptr, uint32_t(0)); });
(void)({ const Value t199388 = c2_84313; invoke(t199388, NM(204), SITE(125821), nullptr, uint32_t(0)); });
return undefined;
}
// shop 103153
Value w14066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85283 = c[0]; Value i_85284 = c[1]; Value B14_85285 = c[2]; Value T6_85286 = c[3]; 
Value P15_85287 = ({ const Value t202305[] = {K2_85283, ({ const Value t202306 = B14_85285; ({ const Value t202307[] = {Value(0.0)}; invoke(t202306, NM(477), SITE(127804), t202307, uint32_t(1)); }); }), ({ const Value t202308 = B14_85285; ({ const Value t202309[] = {Value(0.0)}; invoke(t202308, NM(560), SITE(127805), t202309, uint32_t(1)); }); }), get(B14_85285, NM(302), SITE(127806)), get(T6_85286, NM(190), SITE(127807))}; call(G.pen5_3174, undefined, t202305, uint32_t(5)); }); Value r4_85288 = Value(function(w14067, "r4", 1, {i_85284}, 2)); Value mat5_85289 = Value(function(w14068, "mat5", 1, {K2_85283, T6_85286}, 2)); Value acc_85290 = ({ const Value t202310 = K2_85283; ({ const Value t202311[] = {({ const Value t202312 = T6_85286; ({ const Value t202313[] = {get(T6_85286, NM(1079), SITE(127808))}; invoke(t202312, NM(876), SITE(127809), t202313, uint32_t(1)); }); })}; invoke(t202310, NM(555), SITE(127810), t202311, uint32_t(1)); }); }); const Value t202314 = K2_85283; needObject(t202314); Value c2_85291 = get(t202314, NM(186), SITE(127811)); Value L5_85292 = get(t202314, NM(207), SITE(127812));
(void)({ const double t202315 = 1.0; set(c2_85291, NM(290), Value(t202315), SITE(127813)); t202315; });
(void)({ const Value t202316 = P15_85287; ({ const Value t202317[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14068(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85283, T6_85286)}; invoke(t202316, NM(476), SITE(127814), t202317, uint32_t(5)); }); });
(void)({ const Value t202318 = P15_85287; ({ const Value t202319[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14068(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85283, T6_85286)}; invoke(t202318, NM(562), SITE(127815), t202319, uint32_t(2)); }); });
(void)({ const Value t202320 = P15_85287; ({ const Value t202321[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85290}; invoke(t202320, NM(476), SITE(127816), t202321, uint32_t(5)); }); });
(void)({ const Value t202322 = P15_85287; ({ const Value t202323[] = {({ const Value t202324 = get(i_85284, NM(91), SITE(127817)); truthy(t202324) ? t202324 : TX(13168); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t202325 = get(i_85284, NM(91), SITE(127818)); truthy(t202325) ? t202325 : TX(13168); }), SITE(127819)))))), ({ const Value t202326 = K2_85283; ({ const Value t202327[] = {G.WHITE14_3164, Value(0.95)}; invoke(t202326, NM(555), SITE(127820), t202327, uint32_t(2)); }); })}; invoke(t202322, NM(39), SITE(127821), t202323, uint32_t(5)); }); });
(void)({ const Value t202328 = T6_85286; ({ const Value t202329[] = {B14_85285}; invoke(t202328, NM(673), SITE(127822), t202329, uint32_t(1)); }); });
{ double e_85296 = 0.0;
for (; (e_85296 < 3.0); (e_85296 = (e_85296 + 1.0))) {
{ double q2_85297 = 0.0;
for (; ({ double t202332 = q2_85297; (t202332 < (4.0 - e_85296)); }); (q2_85297 = (q2_85297 + 1.0))) {
(void)({ const Value t202333 = P15_85287; ({ const Value t202334[] = {Value(({ double t202335 = ((-6.3) + (q2_85297 * 0.42)); (t202335 + (e_85296 * 0.21)); })), Value((e_85296 * 0.32)), Value(0.38), Value(0.3), f14068(({ Value t202337 = G.FRUIT3_3236; element(t202337, Jmod(({ double t202336 = q2_85297; (t202336 + e_85296); }), 5.0)); }), K2_85283, T6_85286), Value(true)}; invoke(t202333, NM(476), SITE(127823), t202334, uint32_t(6)); }); });
} }
} }
Value pot2_85293 = get(({ const Value t202338[] = {Value(3.0)}; call(G.areca_3190, undefined, t202338, uint32_t(1)); }), NM(51), SITE(127824));
for (Walk t202339(listed({Value((-8.6)), Value(9.2)})); t202339.next();) { Value a2_85298 = t202339.now();
{
(void)({ const Value t202340 = P15_85287; ({ const Value t202341[] = {Value((num(a2_85298) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14068(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85283, T6_85286)}; invoke(t202340, NM(476), SITE(127825), t202341, uint32_t(5)); }); });
for (Walk t202342(pot2_85293); t202342.next();) { Value g_85299 = t202342.now();
(void)({ const Value t202343 = P15_85287; ({ const Value t202344[] = {({ const Value t202345 = g_85299; ({ const Value t202346[] = {Value(function(w14069, "", 1, {a2_85298}, 2))}; invoke(t202345, NM(16), SITE(127826), t202346, uint32_t(1)); }); }), f14068(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85283, T6_85286), Value(false)}; invoke(t202343, NM(562), SITE(127827), t202344, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t202347[] = {get(K2_85283, NM(500), SITE(127828)), get(i_85284, NM(103), SITE(127829))}; call(G.peopleAt_991, undefined, t202347, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202348 = G.littles6_3242; ({ const Value t202349[] = {K2_85283, made(SHAPE(2089), {get(i_85284, NM(492), SITE(127830)), add(get(i_85284, NM(103), SITE(127831)), Value(11.4)), Value(45.0)}), made(SHAPE(2090), {({ const Value t202350 = P15_85287; ({ const Value t202351[] = {Value(11.4)}; invoke(t202350, NM(477), SITE(127832), t202351, uint32_t(1)); }); }), ({ const Value t202352 = P15_85287; ({ const Value t202353[] = {Value(0.0)}; invoke(t202352, NM(560), SITE(127833), t202353, uint32_t(1)); }); }), get(B14_85285, NM(302), SITE(127834)), get(T6_85286, NM(190), SITE(127835)), mat5_85289, Value(function(w14070, "shade", 0, {}, 0)), r4_85288})}; invoke(t202348, NM(3317), SITE(127836), t202349, uint32_t(3)); }); });
}
if (less(f14067(Value(4.0), i_85284), Value(0.8), 0)) {
{ double e_85302 = 0.0;
for (; (e_85302 < 3.0); (e_85302 = (e_85302 + 1.0))) {
(void)({ const Value t202355[] = {P15_85287, Value(((-3.0) + (e_85302 * 0.6))), f14068(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85283, T6_85286)}; call(G.stool_3239, undefined, t202355, uint32_t(3)); });
} }
}
if (less(get(L5_85292, NM(65), SITE(127837)), Value(0.01), 1)) {
(void)({ const Value t202356[] = {K2_85283, P15_85287, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t202358 = G.NEON3_3169; element(t202358, ({ Value t202357 = listed({TX(57), TX(59), TX(2254)}); element(t202357, Jmod(num(get(i_85284, NM(492), SITE(127838))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t202356, uint32_t(5)); });
}
return undefined;
}
// longtails 104044
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85508 = c[0]; Value i_85509 = c[1]; Value T6_85510 = c[2]; 
const Value t202881 = T6_85510; needObject(t202881); Value r4_85511 = get(t202881, NM(61), SITE(128139)); const Value t202882 = K2_85508; needObject(t202882); Value c2_85512 = get(t202882, NM(186), SITE(128140)); double n3_85513 = (3.0 + double(i32((num(({ const Value t202883[] = {Value(1.0)}; call(r4_85511, undefined, t202883, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_85514 = 0.0;
for (; (j_85514 < n3_85513); (j_85514 = (j_85514 + 1.0))) {
{
Value z_85515 = ({ Value t202885 = get(i_85509, NM(493), SITE(128141)); add(t202885, Value((Jmod(j_85514, 2.0) * 9.0))); }); double m3_85516 = ({ Value t202886 = get(K2_85508, NM(116), SITE(128142)); (num(t202886) / num(add(z_85515, get(K2_85508, NM(587), SITE(128143))))); }); Value P15_85517 = ({ const Value t202887[] = {K2_85508, ({ const Value t202888 = K2_85508; ({ const Value t202889[] = {({ Value t202890 = get(i_85509, NM(103), SITE(128144)); add(t202890, Value(((j_85514 - (n3_85513 / 2.0)) * 12.5))); }), z_85515}; invoke(t202888, NM(592), SITE(128145), t202889, uint32_t(2)); }); }), ({ Value t202894 = ({ const Value t202891 = K2_85508; ({ const Value t202892[] = {Value(0.0), z_85515}; invoke(t202891, NM(593), SITE(128146), t202892, uint32_t(2)); }); }); add(t202894, Value((0.5 * std::sin(({ double t202893 = (num(get(K2_85508, NM(502), SITE(128147))) * 0.9); (t202893 + (j_85514 * 2.0)); }))))); }), Value(m3_85516), get(T6_85510, NM(49), SITE(128148)), Value((less(({ const Value t202895[] = {Value(9.0)}; call(r4_85511, undefined, t202895, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t202887, uint32_t(6)); }); Value q2_85518 = ({ const Value t202896 = T6_85510; ({ const Value t202897[] = {({ Value t202899 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t202899, double(i32((num(({ const Value t202898[] = {Value((10.0 + j_85514))}; call(r4_85511, undefined, t202898, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t202896, NM(559), SITE(128149), t202897, uint32_t(1)); }); });
(void)({ const double t202900 = 0.9; set(c2_85512, NM(290), Value(t202900), SITE(128150)); t202900; });
(void)({ const Value t202901[] = {K2_85508, ({ const Value t202902 = P15_85517; ({ const Value t202903[] = {Value(0.0)}; invoke(t202902, NM(477), SITE(128151), t202903, uint32_t(1)); }); }), ({ const Value t202904 = P15_85517; ({ const Value t202905[] = {Value(0.0)}; invoke(t202904, NM(560), SITE(128152), t202905, uint32_t(1)); }); }), Value((9.0 * m3_85516)), Value((0.7 * m3_85516))}; call(G.mirrorOf_3231, undefined, t202901, uint32_t(5)); });
(void)({ const Value t202906 = P15_85517; ({ const Value t202907[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_85518}; invoke(t202906, NM(747), SITE(128153), t202907, uint32_t(2)); }); });
(void)({ const Value t202908 = P15_85517; ({ const Value t202909[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t202910 = T6_85510; ({ const Value t202911[] = {({ Value t202912 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t202912, Jmod(j_85514, 3.0)); })}; invoke(t202910, NM(559), SITE(128154), t202911, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_85516)))}; invoke(t202908, NM(210), SITE(128155), t202909, uint32_t(3)); }); });
(void)({ const Value t202913 = P15_85517; ({ const Value t202914[] = {({ const Value t202915 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t202916[] = {Value(function(w14105, "", 1, {}, 2))}; invoke(t202915, NM(16), SITE(128156), t202916, uint32_t(1)); }); }), ({ const Value t202917 = T6_85510; ({ const Value t202918[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t202917, NM(559), SITE(128157), t202918, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_85516)))}; invoke(t202913, NM(210), SITE(128158), t202914, uint32_t(3)); }); });
(void)({ const Value t202919 = P15_85517; ({ const Value t202920[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t202921 = T6_85510; ({ const Value t202922[] = {({ Value t202924 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t202924, double(i32((num(({ const Value t202923[] = {Value((20.0 + j_85514))}; call(r4_85511, undefined, t202923, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t202921, NM(559), SITE(128159), t202922, uint32_t(1)); }); })}; invoke(t202919, NM(747), SITE(128160), t202920, uint32_t(2)); }); });
(void)({ const Value t202925 = P15_85517; ({ const Value t202926[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_85510, NM(49), SITE(128161)), Value(1.1)}; invoke(t202925, NM(210), SITE(128162), t202926, uint32_t(3)); }); });
(void)({ const Value t202927 = P15_85517; ({ const Value t202928[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t202929 = T6_85510; ({ const Value t202930[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t202929, NM(559), SITE(128163), t202930, uint32_t(1)); }); })}; invoke(t202927, NM(476), SITE(128164), t202928, uint32_t(5)); }); });
{ double e_85520 = 0.0;
for (; (e_85520 < 3.0); (e_85520 = (e_85520 + 1.0))) {
(void)({ const Value t202932 = P15_85517; ({ const Value t202933[] = {listed({listed({Value((5.8 - (e_85520 * 0.16))), Value((2.9 - (e_85520 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_85520 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t202935 = ({ double t202934 = (num(get(K2_85508, NM(502), SITE(128165))) * 2.2); (t202934 + e_85520); }); (t202935 + j_85514); }))))), Value((1.7 - (e_85520 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_85520 * 0.2)))}), listed({Value((6.1 - (e_85520 * 0.16))), Value((2.9 - (e_85520 * 0.34)))})}), ({ const Value t202936 = T6_85510; ({ const Value t202937[] = {({ Value t202938 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t202938, e_85520); })}; invoke(t202936, NM(559), SITE(128166), t202937, uint32_t(1)); }); }), Value(false)}; invoke(t202932, NM(747), SITE(128167), t202933, uint32_t(3)); }); });
} }
if ((less(get(get(K2_85508, NM(207), SITE(128168)), NM(65), SITE(128169)), Value(0.01), 1) && (Jmod(j_85514, 2.0) == 0.0))) {
(void)({ const Value t202939[] = {K2_85508, P15_85517, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_3251, Value(0.8), Value(1.8)}; call(G.lampRow_3234, undefined, t202939, uint32_t(6)); });
}
}
} }
return undefined;
}
// ring7 104469
Value f14148(double k_85856, Value c2_85831, Value sd_85840, Value i_85829, double zn_85838, double zf_85837, Value K2_85828, Value X_85836, Value H7_85839) { Globals& G = *now_; 
(void)({ const Value t204004 = c2_85831; invoke(t204004, NM(119), SITE(128788), nullptr, uint32_t(0)); });
{ double e_85857 = 0.0;
for (; (e_85857 <= 48.0); (e_85857 = (e_85857 + 1.0))) {
{
double g2_85858 = ({ double t204006 = (e_85857 / 48.0); (t204006 * G.TAU42_3249); }); double q2_85859 = (k_85856 * (1.0 + (0.1 * num(({ const Value t204007[] = {sd_85840, Value(double(i32(num(get(i_85829, NM(103), SITE(128789)))) | i32(0.0))), Value((((std::cos(g2_85858) * 1.7) + 9.0) + std::sin(g2_85858)))}; call(G.noise_269, undefined, t204007, uint32_t(3)); }))))); const Value t204010 = listOf(f14147(((std::cos(g2_85858) * 58.0) * q2_85859), ({ const Value t204008[] = {Value(zn_85838), Value(zf_85837), ({ const Value t204009[] = {Value((0.5 + ((0.5 * std::sin(g2_85858)) * q2_85859))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t204009, uint32_t(3)); })}; call(G.mix3_265, undefined, t204008, uint32_t(3)); }), K2_85828, X_85836, H7_85839)); Value x_85860 = element(t204010, 0.0); Value y_85861 = element(t204010, 1.0);
(void)({ const Value t204011 = c2_85831; const Value t204012 = element(t204011, (truthy(e_85857) ? TX(257) : TX(258))); ({ const Value t204013[] = {x_85860, y_85861}; call(t204012, t204011, t204013, uint32_t(2)); }); });
}
} }
(void)({ const Value t204014 = c2_85831; invoke(t204014, NM(277), SITE(128790), nullptr, uint32_t(0)); });
return undefined;
}
// oxcart 104790
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86062 = c[0]; Value q2_86063 = c[1]; Value T6_86064 = c[2]; 
double dir_86065 = (less(({ const Value t204589 = T6_86064; ({ const Value t204590[] = {Value(1.0)}; invoke(t204589, NM(61), SITE(129139), t204590, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86066 = (Jmod((Jmod(({ double t204593 = (num(get(K2_86062, NM(502), SITE(129140))) * 1.0); (t204593 + (num(({ const Value t204591 = T6_86064; ({ const Value t204592[] = {Value(2.0)}; invoke(t204591, NM(61), SITE(129141), t204592, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86067 = add(get(q2_86063, NM(103), SITE(129142)), Value((dir_86065 * u_86066))); const Value t204595 = listOf(({ const Value t204594[] = {K2_86062, X_86067, get(q2_86063, NM(493), SITE(129143))}; call(G.foot4_3225, undefined, t204594, uint32_t(3)); })); Value x_86068 = element(t204595, 0.0); Value y_86069 = element(t204595, 1.0); Value m3_86070 = element(t204595, 2.0); Value P15_86071 = ({ const Value t204596[] = {K2_86062, x_86068, y_86069, m3_86070, get(T6_86064, NM(190), SITE(129144)), Value(dir_86065)}; call(G.pen5_3174, undefined, t204596, uint32_t(6)); }); Value f3_86072 = get(T6_86064, NM(204), SITE(129145)); Value a2_86073 = get(get(K2_86062, NM(186), SITE(129146)), NM(30), SITE(129147)); bool hay_86074 = less(({ const Value t204597 = T6_86064; ({ const Value t204598[] = {Value(3.0)}; invoke(t204597, NM(61), SITE(129148), t204598, uint32_t(1)); }); }), Value(0.55), 0); const Value t204599 = K2_86062; needObject(t204599); Value c2_86075 = get(t204599, NM(186), SITE(129149));
(void)({ const double t204601 = (num(a2_86073) * num(({ const Value t204600[] = {Value(std::fabs(u_86066)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204600, uint32_t(3)); }))); set(c2_86075, NM(30), Value(t204601), SITE(129150)); t204601; });
for (Walk t204602(listed({Value(1.0), Value(0.0)})); t204602.next();) { Value e_86077 = t204602.now();
(void)({ const Value t204603 = K2_86062; ({ const Value t204604[] = {TX(13183), add(X_86067, Value((dir_86065 * (2.7 + (num(e_86077) * 0.25))))), ({ Value t204605 = get(q2_86063, NM(493), SITE(129151)); add(t204605, Value((num(e_86077) * 0.9))); }), made(SHAPE(2085), {Value(dir_86065), add(Value((u_86066 * 1.5)), e_86077), (truthy(e_86077) ? TX(12541) : TX(13184)), add(Value((num(get(K2_86062, NM(502), SITE(129152))) * 1.2)), e_86077), TX(13185)})}; invoke(t204603, NM(1152), SITE(129153), t204604, uint32_t(4)); }); });
}
(void)({ const Value t204606 = P15_86071; ({ const Value t204607[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t204608[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86072, undefined, t204608, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86070))))}; invoke(t204606, NM(210), SITE(129154), t204607, uint32_t(3)); }); });
(void)({ const Value t204609 = P15_86071; ({ const Value t204610[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t204611[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86072, undefined, t204611, uint32_t(1)); })}; invoke(t204609, NM(476), SITE(129155), t204610, uint32_t(5)); }); });
if (hay_86074) {
(void)({ const Value t204612 = P15_86071; ({ const Value t204613[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t204614[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86072, undefined, t204614, uint32_t(1)); })}; invoke(t204612, NM(747), SITE(129156), t204613, uint32_t(2)); }); });
} else {
{
(void)({ const Value t204615 = P15_86071; ({ const Value t204616[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t204617[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86072, undefined, t204617, uint32_t(1)); }), Value(1.2)}; invoke(t204615, NM(210), SITE(129157), t204616, uint32_t(3)); }); });
{ double e_86078 = 0.0;
for (; (e_86078 < 2.0); (e_86078 = (e_86078 + 1.0))) {
{
(void)({ const Value t204619 = P15_86071; ({ const Value t204620[] = {listed({listed({Value(((-1.6) + (e_86078 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86078 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86078 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86078 * 0.8))), Value(1.0)})}), ({ const Value t204621[] = {({ Value t204622 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t204622, e_86078); })}; call(f3_86072, undefined, t204621, uint32_t(1)); })}; invoke(t204619, NM(562), SITE(129158), t204620, uint32_t(2)); }); });
(void)({ const Value t204623 = P15_86071; ({ const Value t204624[] = {Value(((-1.37) + (e_86078 * 0.8))), Value(1.9), Value(0.13), ({ const Value t204625[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86072, undefined, t204625, uint32_t(1)); })}; invoke(t204623, NM(349), SITE(129159), t204624, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t204626 = P15_86071; ({ const Value t204627[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t204628[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86072, undefined, t204628, uint32_t(1)); })}; invoke(t204626, NM(562), SITE(129160), t204627, uint32_t(2)); }); });
(void)({ const Value t204629 = P15_86071; ({ const Value t204630[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t204631[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86072, undefined, t204631, uint32_t(1)); })}; invoke(t204629, NM(349), SITE(129161), t204630, uint32_t(4)); }); });
(void)({ const Value t204632[] = {K2_86062, ({ const Value t204633 = P15_86071; ({ const Value t204634[] = {Value(1.1)}; invoke(t204633, NM(477), SITE(129162), t204634, uint32_t(1)); }); }), y_86069, m3_86070, Value(1.94), Value(0.25)}; call(G.cone4_3223, undefined, t204632, uint32_t(6)); });
double R6_86076 = 0.74;
(void)({ const Value t204635 = P15_86071; ({ const Value t204636[] = {Value((-0.5)), Value(R6_86076), Value(R6_86076), null, Value(true)}; invoke(t204635, NM(349), SITE(129163), t204636, uint32_t(5)); }); });
(void)({ const Value t204637 = P15_86071; ({ const Value t204638[] = {Value((-0.5)), Value(R6_86076), Value((R6_86076 - 0.1)), null, Value(true)}; invoke(t204637, NM(349), SITE(129164), t204638, uint32_t(5)); }); });
(void)({ const Value t204639 = P15_86071; ({ const Value t204640[] = {Value((-0.5)), Value(R6_86076), Value(0.13), ({ const Value t204641[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86072, undefined, t204641, uint32_t(1)); })}; invoke(t204639, NM(349), SITE(129165), t204640, uint32_t(4)); }); });
(void)({ const Value t204642 = P15_86071; ({ const Value t204643[] = {({ const Value t204644 = global(NM(122), SITE(129166)); ({ const Value t204645[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14169, "", 2, {Value(u_86066), Value(R6_86076)}, 2))}; invoke(t204644, NM(123), SITE(129167), t204645, uint32_t(2)); }); }), ({ const Value t204646[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86072, undefined, t204646, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86070))))}; invoke(t204642, NM(210), SITE(129168), t204643, uint32_t(3)); }); });
(void)({ const Value t204647 = a2_86073; set(c2_86075, NM(30), t204647, SITE(129169)); t204647; });
return undefined;
}
// seaglow 104953
Value w14184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86182 = c[0]; Value q2_86183 = c[1]; Value T6_86184 = c[2]; 
const Value t204972 = K2_86182; needObject(t204972); Value c2_86185 = get(t204972, NM(186), SITE(129400)); Value css12_86186 = get(t204972, NM(555), SITE(129401)); Value L5_86187 = get(t204972, NM(207), SITE(129402)); Value time_86188 = get(t204972, NM(502), SITE(129403));
{ double j_86189 = 0.0;
for (; (j_86189 < 60.0); (j_86189 = (j_86189 + 1.0))) {
{
double z_86190 = (104.0 + (60.0 * Jpow(num(({ const Value t204974[] = {get(q2_86183, NM(495), SITE(129404)), Value(j_86189)}; call(G.hash_268, undefined, t204974, uint32_t(2)); })), 2.0))); Value X_86191 = ({ Value t204976 = get(q2_86183, NM(103), SITE(129405)); add(t204976, Value(((num(({ const Value t204975[] = {get(q2_86183, NM(495), SITE(129406)), Value(j_86189), Value(1.0)}; call(G.hash_268, undefined, t204975, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86192 = Jpow(Jmax(0.0, std::sin(({ double t204978 = ((num(time_86188) * 1.1) + (z_86190 * 0.3)); (t204978 + (2.0 * num(({ const Value t204977[] = {get(q2_86183, NM(495), SITE(129407)), Value(j_86189), Value(2.0)}; call(G.hash_268, undefined, t204977, uint32_t(3)); })))); }))), 3.0); Value x_86193 = ({ const Value t204979 = K2_86182; ({ const Value t204980[] = {X_86191, Value(z_86190)}; invoke(t204979, NM(592), SITE(129408), t204980, uint32_t(2)); }); }); Value y_86194 = ({ const Value t204981 = K2_86182; ({ const Value t204982[] = {Value(0.0), Value(z_86190)}; invoke(t204981, NM(593), SITE(129409), t204982, uint32_t(2)); }); });
if (((((p_86192 < 0.05) || less(x_86193, get(get(K2_86182, NM(476), SITE(129410)), NM(7), SITE(129411)), 0)) || less(x_86193, get(K2_86182, NM(595), SITE(129412)), 1)) || less(({ const Value t204983 = get(K2_86182, NM(104), SITE(129413)); ({ const Value t204984[] = {X_86191, Value(104.0)}; invoke(t204983, NM(81), SITE(129414), t204984, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t204986 = ({ const Value t204985[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86192) * num(get(L5_86187, NM(65), SITE(129415)))))}; call(css12_86186, undefined, t204985, uint32_t(2)); }); set(c2_86185, NM(27), t204986, SITE(129416)); t204986; });
(void)({ const Value t204987 = c2_86185; ({ const Value t204988[] = {Value(((num(x_86193) - 2.0) - (3.0 * p_86192))), y_86194, Value((4.0 + (7.0 * p_86192))), Value(1.1)}; invoke(t204987, NM(46), SITE(129417), t204988, uint32_t(4)); }); });
}
} }
(void)({ T6_86184; undefined; });
return undefined;
}
// berg 105100
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value X_86311 = c[0]; Value z_86312 = c[1]; Value base11_86313 = c[2]; Value k_86314 = c[3]; Value sd_86315 = c[4]; 
Value n3_86316 = ({ const Value t205155[] = {sd_86315, k_86314, X_86311, z_86312}; call(G.roll2_3297, undefined, t205155, uint32_t(4)); }); double off3_86317 = Jmax(0.0, (num(z_86312) - 45.0)); Value a2_86318 = ({ const Value t205156[] = {sd_86315, k_86314, Value((num(X_86311) / ((num(z_86312) * 0.3) + 420.0)))}; call(G.ridge4_3298, undefined, t205156, uint32_t(3)); }); Value low9_86319 = ({ Value t205158 = add(base11_86313, Value(((num(({ const Value t205157[] = {Value(off3_86317), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205157, uint32_t(3)); })) * 9.0) * num(n3_86316)))); add(t205158, Value(((Jmin(off3_86317, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86318)))), n3_86316))))); });
if (less(z_86312, Value(2600.0), 0)) {
return low9_86319;
}
Value cut3_86320 = ({ const Value t205159[] = {sd_86315, add(k_86314, Value(300.0)), Value((num(X_86311) / ((num(z_86312) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205159, uint32_t(3)); }); double top3_86321 = (less(z_86312, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86319, ({ const Value t205160[] = {Value((150.0 * num(a2_86318))), Value((top3_86321 * ({ double t205165 = ({ double t205163 = (0.8 + (0.16 * num(({ const Value t205161[] = {cut3_86320, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205161, uint32_t(3)); })))); (t205163 + (0.12 * num(({ const Value t205162[] = {cut3_86320, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205162, uint32_t(3)); })))); }); (t205165 - (0.3 * num(({ const Value t205164[] = {Value((-num(cut3_86320))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205164, uint32_t(3)); })))); }))), ({ const Value t205166[] = {Value(std::log(num(z_86312))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205166, uint32_t(3)); })}; call(G.mix3_265, undefined, t205160, uint32_t(3)); }));
}
// minttea 106359
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86947 = c[0]; Value q2_86948 = c[1]; Value T6_86949 = c[2]; 
Value P15_86950 = ({ const Value t207100[] = {K2_86947, get(T6_86949, NM(7), SITE(130637)), get(T6_86949, NM(8), SITE(130638)), get(T6_86949, NM(302), SITE(130639)), get(T6_86949, NM(190), SITE(130640))}; call(G.pen5_3174, undefined, t207100, uint32_t(5)); }); Value f3_86951 = get(T6_86949, NM(204), SITE(130641));
(void)({ const Value t207101 = T6_86949; ({ const Value t207102[] = {get(T6_86949, NM(7), SITE(130642)), get(T6_86949, NM(8), SITE(130643)), Value(2.2)}; invoke(t207101, NM(239), SITE(130644), t207102, uint32_t(3)); }); });
(void)({ const Value t207103 = P15_86950; ({ const Value t207104[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207105[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_86951, undefined, t207105, uint32_t(1)); })}; invoke(t207103, NM(562), SITE(130645), t207104, uint32_t(2)); }); });
(void)({ const Value t207106 = P15_86950; ({ const Value t207107[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207108[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_86951, undefined, t207108, uint32_t(1)); }), Value(1.3)}; invoke(t207106, NM(210), SITE(130646), t207107, uint32_t(3)); }); });
(void)({ const Value t207109 = P15_86950; ({ const Value t207110[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207111[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_86951, undefined, t207111, uint32_t(1)); })}; invoke(t207109, NM(476), SITE(130647), t207110, uint32_t(5)); }); });
(void)({ const Value t207112 = P15_86950; ({ const Value t207113[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_86949, NM(190), SITE(130648)), Value(0.8)}; invoke(t207112, NM(210), SITE(130649), t207113, uint32_t(3)); }); });
(void)({ const Value t207114 = P15_86950; ({ const Value t207115[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207116[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_86951, undefined, t207116, uint32_t(1)); })}; invoke(t207114, NM(562), SITE(130650), t207115, uint32_t(2)); }); });
(void)({ const Value t207117 = P15_86950; ({ const Value t207118[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207119[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_86951, undefined, t207119, uint32_t(1)); })}; invoke(t207117, NM(349), SITE(130651), t207118, uint32_t(4)); }); });
for (Walk t207120(listed({Value(0.18), Value(0.3)})); t207120.next();) { Value a2_86952 = t207120.now();
(void)({ const Value t207121 = P15_86950; ({ const Value t207122[] = {a2_86952, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207123[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_86951, undefined, t207123, uint32_t(1)); }), Value(false)}; invoke(t207121, NM(476), SITE(130652), t207122, uint32_t(6)); }); });
}
(void)({ const Value t207124 = K2_86947; ({ const Value t207125[] = {Value((num(get(q2_86948, NM(103), SITE(130653))) - 1.2)), get(q2_86948, NM(493), SITE(130654)), ({ Obj* t207126 = object(3); copyInto(t207126, ({ const Value t207127 = K2_86947; ({ const Value t207128[] = {get(q2_86948, NM(495), SITE(130655))}; invoke(t207127, NM(631), SITE(130656), t207128, uint32_t(1)); }); })); t207126->put(NM(361), TX(1320)); t207126->put(NM(370), Value(1.0)); Value{t207126}; })}; invoke(t207124, NM(505), SITE(130657), t207125, uint32_t(3)); }); });
(void)({ const Value t207129 = K2_86947; ({ const Value t207130[] = {add(get(q2_86948, NM(103), SITE(130658)), Value(1.3)), get(q2_86948, NM(493), SITE(130659)), ({ Obj* t207131 = object(4); copyInto(t207131, ({ const Value t207132 = K2_86947; ({ const Value t207133[] = {add(get(q2_86948, NM(495), SITE(130660)), Value(1.0))}; invoke(t207132, NM(631), SITE(130661), t207133, uint32_t(1)); }); })); t207131->put(NM(361), TX(1320)); t207131->put(NM(370), Value((-1.0))); t207131->put(NM(84), TX(1074)); Value{t207131}; })}; invoke(t207129, NM(505), SITE(130662), t207130, uint32_t(3)); }); });
(void)({ Value t207134 = add(get(q2_86948, NM(103), SITE(130663)), Value(3.3)); Value t207135 = get(q2_86948, NM(493), SITE(130664)); f3255(K2_86947, t207134, t207135, add(get(q2_86948, NM(495), SITE(130665)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// function 106443
Value w14308(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87007 = num(c.fn->held_()[0]); const Value q2_87005 = c.fn->held_()[1]; const double dir_87008 = num(c.fn->held_()[2]); const Value u_87010 = c.fn->held_()[3]; const Value K2_87004 = c.fn->held_()[4]; const Value T6_87006 = c.fn->held_()[5]; const bool run9_87009 = truthy(c.fn->held_()[6]); const Value f3_87012 = c.fn->held_()[7];   
{ double j_87013 = 0.0;
for (; (j_87013 < n3_87007); (j_87013 = (j_87013 + 1.0))) {
{
Value X_87014 = ({ Value t207297 = get(q2_87005, NM(103), SITE(130791)); add(t207297, Value((dir_87008 * (num(u_87010) - (j_87013 * 3.3))))); }); const Value t207299 = listOf(({ const Value t207298[] = {K2_87004, X_87014, get(q2_87005, NM(493), SITE(130792))}; call(G.foot4_3225, undefined, t207298, uint32_t(3)); })); Value x_87015 = element(t207299, 0.0); Value y_87016 = element(t207299, 1.0); Value m3_87017 = element(t207299, 2.0); Value P15_87018 = ({ const Value t207300[] = {K2_87004, x_87015, y_87016, m3_87017, get(T6_87006, NM(190), SITE(130793)), Value(dir_87008)}; call(G.pen5_3174, undefined, t207300, uint32_t(6)); }); double b_87019 = (run9_87009 ? (0.03 * std::sin(({ double t207301 = (num(u_87010) * 3.0); (t207301 + j_87013); }))) : 0.0); Value w_87020 = ({ Value t207303 = G.WOOL_3317; element(t207303, Jmod(double(i32(num(({ Value t207302 = get(q2_87005, NM(495), SITE(130794)); add(t207302, Value(j_87013)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t207304 = K2_87004; ({ const Value t207305[] = {TX(1431), X_87014, get(q2_87005, NM(493), SITE(130795)), made(SHAPE(2108), {Value(dir_87008), (run9_87009 ? Value(({ double t207306 = (num(u_87010) * 1.5); (t207306 + j_87013); })) : ({ 0.0; undefined; })), Value((run9_87009 ? 0.0 : (0.7 * double(i32(j_87013) & i32(1.0))))), ({ Value t207307 = get(K2_87004, NM(502), SITE(130796)); add(t207307, Value(j_87013)); }), ({ Value t207309 = listed({TX(13180), TX(11776), TX(13181), TX(12535)}); element(t207309, Jmod(double(i32(num(({ Value t207308 = get(q2_87005, NM(495), SITE(130797)); add(t207308, Value(j_87013)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t207304, NM(1152), SITE(130798), t207305, uint32_t(4)); }); });
(void)({ const Value t207310 = P15_87018; ({ const Value t207311[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_87019))}), listed({Value(0.26), Value((1.12 + b_87019))}), listed({Value(0.18), Value((0.74 + b_87019))})})}), ({ const Value t207312[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_87012, undefined, t207312, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_87017))))}; invoke(t207310, NM(210), SITE(130799), t207311, uint32_t(3)); }); });
(void)({ const Value t207313 = P15_87018; ({ const Value t207314[] = {Value(0.02), Value((2.12 + b_87019)), Value(0.13), ({ const Value t207315[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_87012, undefined, t207315, uint32_t(1)); })}; invoke(t207313, NM(349), SITE(130800), t207314, uint32_t(4)); }); });
(void)({ const Value t207316 = P15_87018; ({ const Value t207317[] = {listed({listed({Value((-0.4)), Value((1.04 + b_87019))}), listed({Value((-0.26)), Value((1.92 + b_87019))}), listed({Value(0.02), Value((2.02 + b_87019))}), listed({Value(0.24), Value((1.88 + b_87019))}), listed({Value(0.36), Value((1.1 + b_87019))})}), ({ const Value t207318[] = {w_87020}; call(f3_87012, undefined, t207318, uint32_t(1)); })}; invoke(t207316, NM(562), SITE(130801), t207317, uint32_t(2)); }); });
if (less(m3_87017, Value(4.0), 1)) {
(void)({ const Value t207319 = P15_87018; ({ const Value t207320[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_87019))}), listed({Value(0.34), Value((1.24 + b_87019))})}), listed({listed({Value((-0.36)), Value((1.36 + b_87019))}), listed({Value(0.32), Value((1.4 + b_87019))})})}), ({ const Value t207321[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87012, undefined, t207321, uint32_t(1)); }), Value(1.0)}; invoke(t207319, NM(210), SITE(130802), t207320, uint32_t(3)); }); });
}
(void)({ const Value t207322[] = {K2_87004, P15_87018, Value(0.03), Value((2.18 + b_87019))}; call(G.strawhat_3316, undefined, t207322, uint32_t(4)); });
}
} }
return undefined;
}
// species 106733
Value w14346(const Call& c) { (void)c;     Value r4_87179 = c[0]; 
return (less(r4_87179, Value(0.22), 0) ? listed({TX(2167), Value(5.0), Value(11.0)}) : (less(r4_87179, Value(0.4), 0) ? listed({TX(2228), Value(2.0), Value(4.6)}) : (less(r4_87179, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.7), Value(1.6)}))));
}
// species 106969
Value w14354(const Call& c) { (void)c;     Value r4_87187 = c[0]; 
return (less(r4_87187, Value(0.3), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87187, Value(0.56), 0) ? listed({TX(13212), Value(2.6), Value(4.6)}) : (less(r4_87187, Value(0.74), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87187, Value(0.9), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : listed({TX(24), Value(1.0), Value(2.2)})))));
}
// function 109348
Value w14541(const Call& c) { (void)c;     Value c2_87739 = c[0]; Value a2_87740 = c[1]; Value b_87741 = c[2]; Value y_87742 = c[3]; 
(void)({ const Value t208698 = c2_87739; ({ const Value t208699[] = {Value((num(a2_87740) - 0.3)), add(y_87742, Value(0.14))}; invoke(t208698, NM(326), SITE(131499), t208699, uint32_t(2)); }); });
(void)({ const Value t208700 = c2_87739; ({ const Value t208701[] = {Value((num(add(a2_87740, b_87741)) / 2.0)), add(y_87742, Value(0.3)), add(b_87741, Value(0.5)), add(y_87742, Value(0.22))}; invoke(t208700, NM(327), SITE(131500), t208701, uint32_t(4)); }); });
(void)({ const Value t208702 = c2_87739; ({ const Value t208703[] = {Value((num(add(a2_87740, b_87741)) / 2.0)), add(y_87742, Value(0.1)), Value((num(a2_87740) - 0.3)), add(y_87742, Value(0.14))}; invoke(t208702, NM(327), SITE(131501), t208703, uint32_t(4)); }); });
return Value(true);
}
// wave2 109906
double f14563(double q2_87920, Value time_87902) { 
return (0.35 * std::sin(((q2_87920 * 0.5) + (num(time_87902) * 5.0))));
}
// function 110399
Value w14606(const Call& c) { (void)c;   const Value time_88251 = c.fn->held_()[0]; const double R6_88259 = num(c.fn->held_()[1]);  Value __88269 = c[0]; Value e_88270 = c[1]; 
double a2_88271 = ({ double t210527 = ((num(e_88270) / 8.0) * M_PI); (t210527 + (num(time_88251) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88259 * std::cos(a2_88271)))), Value((27.0 - (R6_88259 * std::sin(a2_88271))))}), listed({Value((50.0 + (R6_88259 * std::cos(a2_88271)))), Value((27.0 + (R6_88259 * std::sin(a2_88271))))})});
}
// jogger 110812
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88563 = c[0]; Value q2_88564 = c[1]; Value T6_88565 = c[2]; 
const Value t211298 = listOf(({ const Value t211294[] = {({ Value t211297 = get(K2_88563, NM(502), SITE(133055)); add(t211297, Value((num(({ const Value t211295 = T6_88565; ({ const Value t211296[] = {Value(2.0)}; invoke(t211295, NM(61), SITE(133056), t211296, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_3453, undefined, t211294, uint32_t(3)); })); Value at19_88566 = element(t211298, 0.0); Value dir_88567 = element(t211298, 1.0);
(void)({ const Value t211299[] = {K2_88563, add(get(q2_88564, NM(103), SITE(133057)), at19_88566), get(q2_88564, NM(493), SITE(133058)), get(q2_88564, NM(495), SITE(133059)), made(SHAPE(2121), {Value(0.0), Value(1.0), ({ Value t211300 = listed({TX(13409), TX(13410), TX(13411)}); element(t211300, Jmod(double(u32(num(get(q2_88564, NM(495), SITE(133060)))) >> (u32(0.0) & 31)), 3.0)); }), TX(13406), TX(2285), dir_88567, Value((num(get(K2_88563, NM(502), SITE(133061))) * 9.5)), Value(1.0)})}; call(G.swim_3428, undefined, t211299, uint32_t(5)); });
return undefined;
}
// function 111140
Value w14684(const Call& c) { (void)c;   const double k_88835 = num(c.fn->held_()[0]);  Value v_88840 = c[0]; 
return Value((num(v_88840) * k_88835));
}
// shop 111398
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88872 = c[0]; Value i_88873 = c[1]; Value B14_88874 = c[2]; Value T6_88875 = c[3]; 
Value P15_88876 = ({ const Value t212235[] = {K2_88872, ({ const Value t212236 = B14_88874; ({ const Value t212237[] = {Value(0.0)}; invoke(t212236, NM(477), SITE(133723), t212237, uint32_t(1)); }); }), ({ const Value t212238 = B14_88874; ({ const Value t212239[] = {Value(0.0)}; invoke(t212238, NM(560), SITE(133724), t212239, uint32_t(1)); }); }), get(B14_88874, NM(302), SITE(133725)), get(T6_88875, NM(190), SITE(133726))}; call(G.pen5_3174, undefined, t212235, uint32_t(5)); }); const Value t212240 = K2_88872; needObject(t212240); Value c2_88877 = get(t212240, NM(186), SITE(133727)); Value L5_88878 = get(t212240, NM(207), SITE(133728)); Value mat5_88879 = Value(function(w14694, "mat5", 1, {K2_88872, T6_88875}, 2)); Value acc_88880 = f14694(get(T6_88875, NM(1079), SITE(133729)), K2_88872, T6_88875); Value r4_88881 = Value(function(w14695, "r4", 1, {i_88873}, 2));
(void)({ const double t212241 = 1.0; set(c2_88877, NM(290), Value(t212241), SITE(133730)); t212241; });
(void)({ const Value t212242 = P15_88876; ({ const Value t212243[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f14694(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_88872, T6_88875)}; invoke(t212242, NM(476), SITE(133731), t212243, uint32_t(5)); }); });
(void)({ const Value t212244 = P15_88876; ({ const Value t212245[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f14694(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_88872, T6_88875)}; invoke(t212244, NM(562), SITE(133732), t212245, uint32_t(2)); }); });
(void)({ const Value t212246 = P15_88876; ({ const Value t212247[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_88880, Value(1.5)}; invoke(t212246, NM(210), SITE(133733), t212247, uint32_t(3)); }); });
(void)({ const Value t212248 = P15_88876; ({ const Value t212249[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_88880}; invoke(t212248, NM(476), SITE(133734), t212249, uint32_t(5)); }); });
(void)({ const Value t212250 = T6_88875; ({ const Value t212251[] = {B14_88874}; invoke(t212250, NM(673), SITE(133735), t212251, uint32_t(1)); }); });
(void)({ const Value t212252 = P15_88876; ({ const Value t212253[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f14694(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_88872, T6_88875)}; invoke(t212252, NM(476), SITE(133736), t212253, uint32_t(5)); }); });
(void)({ const Value t212254 = P15_88876; ({ const Value t212255[] = {TX(11893), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t212256 = K2_88872; ({ const Value t212257[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t212256, NM(555), SITE(133737), t212257, uint32_t(1)); }); })}; invoke(t212254, NM(39), SITE(133738), t212255, uint32_t(5)); }); });
(void)({ const Value t212258 = P15_88876; ({ const Value t212259[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f14694(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_88872, T6_88875)}; invoke(t212258, NM(476), SITE(133739), t212259, uint32_t(5)); }); });
(void)({ const Value t212260 = P15_88876; ({ const Value t212261[] = {TX(13399), Value(10.0), Value(1.3), Value(0.32), ({ const Value t212262 = K2_88872; ({ const Value t212263[] = {G.WHITE17_3410, Value(0.95)}; invoke(t212262, NM(555), SITE(133740), t212263, uint32_t(2)); }); })}; invoke(t212260, NM(39), SITE(133741), t212261, uint32_t(5)); }); });
(void)({ const Value t212264 = P15_88876; ({ const Value t212265[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f14694(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_88872, T6_88875)}; invoke(t212264, NM(476), SITE(133742), t212265, uint32_t(5)); }); });
{ double e_88884 = 0.0;
for (; (e_88884 < 8.0); (e_88884 = (e_88884 + 1.0))) {
(void)({ const Value t212267 = P15_88876; ({ const Value t212268[] = {Value((3.36 + (e_88884 * 0.32))), Value(0.5), Value(0.15), f14694((truthy(double(i32(e_88884) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_88872, T6_88875), Value(false)}; invoke(t212267, NM(349), SITE(133743), t212268, uint32_t(5)); }); });
} }
(void)({ const Value t212269 = P15_88876; ({ const Value t212270[] = {({ Value t212271 = listed({TX(13450), TX(13451), TX(13452)}); element(t212271, Jmod(num(get(i_88873, NM(492), SITE(133744))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t212272 = K2_88872; ({ const Value t212273[] = {G.BLACK15_3412, Value(0.0)}; invoke(t212272, NM(555), SITE(133745), t212273, uint32_t(2)); }); })}; invoke(t212269, NM(39), SITE(133746), t212270, uint32_t(5)); }); });
(void)({ const Value t212274[] = {K2_88872, P15_88876, ({ Value t212275 = listed({TX(13453), TX(13451), TX(13452)}); element(t212275, Jmod(num(get(i_88873, NM(492), SITE(133747))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t212277 = G.NEON3_3169; element(t212277, ({ Value t212276 = G.TUBES_3416; element(t212276, Jmod(num(get(i_88873, NM(492), SITE(133748))), 3.0)); })); })}; call(G.neonText2_3177, undefined, t212274, uint32_t(7)); });
(void)({ Value t212278 = get(i_88873, NM(492), SITE(133749)); f3284(K2_88872, P15_88876, Value((-12.0)), Value(8.6), t212278, f14694(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_88872, T6_88875), undefined); });
(void)({ Value t212279 = add(get(i_88873, NM(492), SITE(133750)), Value(1.0)); f3284(K2_88872, P15_88876, Value(13.0), Value(7.0), t212279, f14694(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_88872, T6_88875), undefined); });
(void)({ const Value t212280 = G.littles9_3459; ({ const Value t212281[] = {K2_88872, made(SHAPE(2089), {get(i_88873, NM(492), SITE(133751)), add(get(i_88873, NM(103), SITE(133752)), Value(11.4)), Value(45.0)}), made(SHAPE(2090), {({ const Value t212282 = P15_88876; ({ const Value t212283[] = {Value(11.6)}; invoke(t212282, NM(477), SITE(133753), t212283, uint32_t(1)); }); }), ({ const Value t212284 = P15_88876; ({ const Value t212285[] = {Value(0.0)}; invoke(t212284, NM(560), SITE(133754), t212285, uint32_t(1)); }); }), get(B14_88874, NM(302), SITE(133755)), get(T6_88875, NM(190), SITE(133756)), mat5_88879, Value(function(w14696, "shade", 0, {}, 0)), r4_88881})}; invoke(t212280, NM(3327), SITE(133757), t212281, uint32_t(3)); }); });
return undefined;
}
// afloat3 113367
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89884 = c[0]; Value T6_89885 = c[1]; Value X_89886 = c[2]; Value z_89887 = c[3]; Value t215361 = c[4]; if (t215361.undef()) t215361 = Value(1.0); Value dir_89888 = t215361; 
(void)({ const double t215362 = 0.9; set(get(K2_89884, NM(186), SITE(135386)), NM(290), Value(t215362), SITE(135387)); t215362; });
return ({ const Value t215363[] = {K2_89884, ({ const Value t215364 = K2_89884; ({ const Value t215365[] = {X_89886, z_89887}; invoke(t215364, NM(592), SITE(135388), t215365, uint32_t(2)); }); }), ({ const Value t215366 = K2_89884; ({ const Value t215367[] = {({ const Value t215368[] = {K2_89884, X_89886}; call(G.levOf_3513, undefined, t215368, uint32_t(2)); }), z_89887}; invoke(t215366, NM(593), SITE(135389), t215367, uint32_t(2)); }); }), Value(({ Value t215369 = get(K2_89884, NM(116), SITE(135390)); (num(t215369) / num(add(z_89887, get(K2_89884, NM(587), SITE(135391))))); })), get(T6_89885, NM(190), SITE(135392)), dir_89888}; call(G.pen5_3174, undefined, t215363, uint32_t(6)); });
}
// canoes 113381
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89898 = c[0]; Value q2_89899 = c[1]; Value T6_89900 = c[2]; 
Value f3_89901 = get(T6_89900, NM(204), SITE(135402)); const Value t215390 = listOf(({ const Value t215389[] = {K2_89898, T6_89900, Value(1.1), Value(34.0)}; call(G.pace3_3527, undefined, t215389, uint32_t(4)); })); Value u_89902 = element(t215390, 0.0); Value a2_89903 = element(t215390, 1.0); double dir_89904 = (less(({ const Value t215391 = T6_89900; ({ const Value t215392[] = {Value(1.0)}; invoke(t215391, NM(61), SITE(135403), t215392, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t215393[] = {K2_89898, a2_89903, Value(function(w14848, "", 0, {q2_89899, Value(dir_89904), u_89902, K2_89898, T6_89900, f3_89901}, 2))}; call(G.faded2_3528, undefined, t215393, uint32_t(3)); });
return undefined;
}
// fresh 114946
Value w14981(const Call& c) { (void)c;     Value X_90375 = c[0]; Value t_90376 = c[1]; 
return made(SHAPE(2136), {X_90375, t_90376, Value(0.0), Value(array())});
}
// soundAt 115339
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value w_90488 = c[0]; Value s2_90489 = c[1]; 
Value r4_90490 = ({ const Value t216653[] = {w_90488, s2_90489}; call(G.roofOver_3609, undefined, t216653, uint32_t(2)); });
return (!truthy(r4_90490) ? TX(2) : (truthy(({ const Value t216659[] = {w_90488, s2_90489}; call(G.lockAt_3589, undefined, t216659, uint32_t(2)); })) ? TX(1101) : (equal(r4_90490, TX(273)) ? TX(273) : ({ const Value t216658 = ({ Value t216655; t216655 = ({ const Value t216657 = ({ const Value t216656[] = {w_90488, s2_90489}; call(G.hallAt_3608, undefined, t216656, uint32_t(2)); }); if (t216657.none()) goto L216654; get(t216657, NM(83), SITE(136213)); }); L216654: t216655; }); truthy(t216658) ? t216658 : TX(1101); }))));
}
// terrace 115635
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90653 = c[0]; Value w_90654 = c[1]; Value h4_90655 = c[2]; Value sd_90656 = c[3]; 
Value st6_90658 = ({ Value t216946 = G.STONE3_3631; element(t216946, Jmod(num(add(sd_90656, Value(2.0))), 5.0)); }); double n3_90659 = Jmax(3.0, Jround((num(h4_90655) / 9.0))); double side8_90660 = (less(f15050(1.0, sd_90656), Value(0.33), 0) ? 0.0 : (less(f15050(1.0, sd_90656), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_90662 = 0.0;
for (; (i_90662 < n3_90659); (i_90662 = (i_90662 + 1.0))) {
{
double u_90663 = (i_90662 / n3_90659); double W9_90664 = (num(w_90654) * (1.0 - (0.74 * Jpow(u_90663, 1.1)))); double x_90665 = ((side8_90660 * (num(w_90654) - W9_90664)) * 0.42); double y_90666 = (num(h4_90655) * u_90663); double hh_90667 = (num(h4_90655) / n3_90659);
(void)({ const Value t216948 = B14_90653; ({ const Value t216949[] = {Value((x_90665 - (W9_90664 / 2.0))), Value(y_90666), Value(W9_90664), Value(hh_90667), (truthy(double(i32(i_90662) & i32(1.0))) ? ({ const Value t216950[] = {st6_90658, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc4_3623, undefined, t216950, uint32_t(3)); }) : st6_90658), Value(0.26)}; invoke(t216948, NM(476), SITE(136385), t216949, uint32_t(6)); }); });
(void)({ const Value t216951 = B14_90653; ({ const Value t216952[] = {Value(((x_90665 - (W9_90664 / 2.0)) + 1.0)), Value(((x_90665 + (W9_90664 / 2.0)) - 1.0)), Value((y_90666 + 0.6)), Value(((y_90666 + hh_90667) - 0.4)), Value(3.0), Value((hh_90667 / Jmax(1.0, Jround((hh_90667 / 3.6))))), Value(0.74), Value(0.56), add(sd_90656, Value((i_90662 * 7.0))), Value(0.6)}; invoke(t216951, NM(1730), SITE(136386), t216952, uint32_t(10)); }); });
(void)({ const Value t216953 = B14_90653; ({ const Value t216954[] = {Value((x_90665 - (W9_90664 / 2.0))), Value(((y_90666 + hh_90667) - 0.2)), Value(W9_90664), Value(1.5), add(sd_90656, Value(i_90662)), Value(0.8)}; invoke(t216953, NM(97), SITE(136387), t216954, uint32_t(6)); }); });
}
} }
return undefined;
}
// crates 116445
Value w15151(const Call& c) { (void)c;     Value E2_91190 = c[0]; 
(void)({ const Value t218150 = E2_91190; ({ const Value t218151[] = {TX(2326), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91190, NM(495), SITE(136951)))) & i32(3.0)))}; invoke(t218150, NM(716), SITE(136952), t218151, uint32_t(6)); }); });
if (less(get(E2_91190, NM(1132), SITE(136953)), Value(0.3), 1)) {
(void)({ const Value t218152 = E2_91190; ({ const Value t218153[] = {Value(1.0), Value(1.9), made(SHAPE(2158), {TX(1375), TX(1384), Value((-1.0)), TX(11723), Value(0.0)})}; invoke(t218152, NM(425), SITE(136954), t218153, uint32_t(3)); }); });
}
return undefined;
}
// function 118373
Value w15233(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91439 = c.fn->held_()[0]; const Value w_91438 = c.fn->held_()[1]; const Value side8_91440 = c.fn->held_()[2];   
bool hall5_91441 = ({ Value t218621 = get(q2_91439, NM(60), SITE(137300)); !equal(t218621, ({ 0.0; undefined; })); }); Value L5_91442 = (hall5_91441 ? ({ const Value t218622[] = {w_91438, q2_91439}; call(G.hallPlace_3688, undefined, t218622, uint32_t(2)); }) : ({ const Value t218623[] = {w_91438, q2_91439}; call(G.domePlace_3689, undefined, t218623, uint32_t(2)); }));
if (less(side8_91440, Value(0.0), 0)) {
return ({ const Value t218624 = global(NM(50), SITE(137301)); ({ const Value t218625[] = {({ const Value t218626 = global(NM(50), SITE(137302)); ({ const Value t218627[] = {L5_91442}; invoke(t218626, NM(1608), SITE(137303), t218627, uint32_t(1)); }); }), made(SHAPE(2179), {Value(function(w15234, "s", 1, {}, 2)), side8_91440, (hall5_91441 ? get(q2_91439, NM(64), SITE(137304)) : ({ Value t218628 = get(q2_91439, NM(1745), SITE(137305)); add(t218628, get(q2_91439, NM(329), SITE(137306))); }))})}; invoke(t218624, NM(55), SITE(137307), t218625, uint32_t(2)); }); });
}
Value sum5_91443 = (hall5_91441 ? ({ Value t218629 = get(q2_91439, NM(60), SITE(137308)); add(t218629, get(q2_91439, NM(129), SITE(137309))); }) : Value((2.0 * num(get(q2_91439, NM(331), SITE(137310)))))); Value s2_91444 = Value(function(w15235, "s2", 1, {sum5_91443}, 2)); Value seed2_91445 = add(get(L5_91442, NM(492), SITE(137311)), Value(7.0));
if (hall5_91441) {
{
Value h4_91449 = ({ Obj* t218630 = object(2); copyInto(t218630, q2_91439); t218630->put(NM(492), seed2_91445); Value{t218630}; });
return ({ Obj* t218631 = object(11); copyInto(t218631, ({ const Value t218632[] = {w_91438, q2_91439}; call(G.hallPlace_3688, undefined, t218632, uint32_t(2)); })); t218631->put(NM(140), h4_91449); t218631->put(NM(80), add(TX(2089), seed2_91445)); t218631->put(NM(492), seed2_91445); t218631->put(NM(1725), get(L5_91442, NM(492), SITE(137312))); t218631->put(NM(271), side8_91440); t218631->put(NM(103), s2_91444); t218631->put(NM(57), get(q2_91439, NM(64), SITE(137313))); t218631->put(NM(640), Value(function(w15236, "ground", 1, {w_91438, s2_91444, q2_91439, sum5_91443}, 2))); t218631->put(NM(565), Value(function(w15237, "roof", 2, {h4_91449, w_91438}, 2))); t218631->put(NM(1306), Value(function(w15238, "may", 2, {h4_91449, w_91438}, 2))); Value{t218631}; });
}
}

return made(SHAPE(2180), {q2_91439, add(TX(392), seed2_91445), seed2_91445, get(L5_91442, NM(492), SITE(137314)), TX(273), side8_91440, s2_91444, ({ double t218633 = (60.0 - num(get(q2_91439, NM(1745), SITE(137315)))); add(Value(t218633), get(q2_91439, NM(329), SITE(137316))); }), Value(function(w15240, "a", 1, {q2_91439}, 2)), Value(function(w15241, "b", 1, {q2_91439}, 2)), Value(function(w15242, "ground", 1, {w_91438, s2_91444, q2_91439, sum5_91443}, 2)), Value(function(w15243, "may", 2, {q2_91439}, 2))});
}
// function 119199
Value w15281(const Call& c) { (void)c;   const Value v_91610 = c.fn->held_()[0];  Value i_91611 = c[0]; 
return ({ const Value t219021[] = {({ const Value t219022 = v_91610; ({ const Value t219023[] = {i_91611, add(i_91611, Value(2.0))}; invoke(t219022, NM(74), SITE(137502), t219023, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137501)), undefined, t219021, uint32_t(2)); });
}
// beaconmast 119903
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91874 = c[0]; Value q2_91875 = c[1]; Value T6_91876 = c[2]; 
Value P15_91877 = ({ const Value t219744[] = {K2_91874, T6_91876}; call(G.small8_3839, undefined, t219744, uint32_t(2)); }); Value f3_91878 = get(T6_91876, NM(204), SITE(137952)); double on14_91879 = ((Jmod(num(({ double t219747 = (num(get(K2_91874, NM(502), SITE(137953))) * 0.6); add(Value(t219747), ({ const Value t219745 = q2_91875; ({ const Value t219746[] = {Value(1.0)}; invoke(t219745, NM(61), SITE(137954), t219746, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t219748 = P15_91877; ({ const Value t219749[] = {f3724(P15_91877, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t219748, NM(210), SITE(137955), t219749, uint32_t(3)); }); });
(void)({ const Value t219750 = P15_91877; ({ const Value t219751[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t219752[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_91878, undefined, t219752, uint32_t(1)); })}; invoke(t219750, NM(476), SITE(137956), t219751, uint32_t(5)); }); });
(void)({ Value t219756 = get(K2_91874, NM(186), SITE(137958)); ({ const Value t219755 = ({ const Value t219753 = K2_91874; ({ const Value t219754[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_91879)))}; invoke(t219753, NM(555), SITE(137957), t219754, uint32_t(2)); }); }); set(t219756, NM(27), t219755, SITE(137959)); t219755; }); });
(void)({ const Value t219757 = get(K2_91874, NM(186), SITE(137960)); ({ const Value t219758[] = {({ const Value t219759 = P15_91877; ({ const Value t219760[] = {Value((-0.26))}; invoke(t219759, NM(477), SITE(137961), t219760, uint32_t(1)); }); }), ({ const Value t219761 = P15_91877; ({ const Value t219762[] = {Value(6.96)}; invoke(t219761, NM(560), SITE(137962), t219762, uint32_t(1)); }); }), Value((0.52 * num(get(T6_91876, NM(302), SITE(137963))))), Value((0.5 * num(get(T6_91876, NM(302), SITE(137964)))))}; invoke(t219757, NM(46), SITE(137965), t219758, uint32_t(4)); }); });
if ((on14_91879 > 0.5)) {
(void)({ const Value t219763[] = {K2_91874, ({ const Value t219764 = P15_91877; ({ const Value t219765[] = {Value(0.0)}; invoke(t219764, NM(477), SITE(137966), t219765, uint32_t(1)); }); }), ({ const Value t219766 = P15_91877; ({ const Value t219767[] = {Value(6.8)}; invoke(t219766, NM(560), SITE(137967), t219767, uint32_t(1)); }); }), Value((5.0 * num(get(T6_91876, NM(302), SITE(137968))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_91874, NM(207), SITE(137969)), NM(65), SITE(137970))))))}; call(G.glow3_3175, undefined, t219763, uint32_t(6)); });
}
(void)({ const Value t219768 = P15_91877; ({ const Value t219769[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t219770[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_91878, undefined, t219770, uint32_t(1)); })}; invoke(t219768, NM(476), SITE(137971), t219769, uint32_t(5)); }); });
return undefined;
}
// lonesuit 119923
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91887 = c[0]; Value q2_91888 = c[1]; 
(void)({ const Value t219783[] = {K2_91887, get(q2_91888, NM(103), SITE(137978)), get(q2_91888, NM(493), SITE(137979)), made(SHAPE(2187), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3847, 1.0)})}; call(G.who_3848, undefined, t219783, uint32_t(4)); });
return undefined;
}
// grow2 122154
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93016 = c[0]; Value P15_93017 = c[1]; Value a2_93018 = c[2]; Value h4_93019 = c[3]; Value name_93020 = c[4]; Value s2_93021 = c[5]; Value q2_93022 = c[6]; Value t222382 = c[7]; if (t222382.undef()) t222382 = Value(0.0); Value y02_93023 = t222382; Value t222383 = c[8]; if (t222383.undef()) t222383 = Value(1.0); Value w_93024 = t222383; 
const Value t222384 = K2_93016; needObject(t222384); Value c2_93025 = get(t222384, NM(186), SITE(139371)); Value g_93026 = ({ const Value t222385[] = {name_93020, s2_93021}; call(G.treeOf_3941, undefined, t222385, uint32_t(2)); }); Value l_93027 = (truthy(({ const Value t222387 = get(g_93026, NM(51), SITE(139376)); !truthy(t222387) ? t222387 : Value(((num(h4_93019) * num(get(P15_93017, NM(302), SITE(139377)))) > 16.0)); })) ? get(g_93026, NM(51), SITE(139372)) : (truthy(get(g_93026, NM(57), SITE(139375))) ? listed({get(g_93026, NM(57), SITE(139373))}) : ({ const Value t222386 = get(g_93026, NM(51), SITE(139374)); truthy(t222386) ? t222386 : listed({g_93026}); }))); Value at19_93028 = Value(function(w15537, "at19", 1, {P15_93017, a2_93018, h4_93019, w_93024, y02_93023}, 2));
Value col_93030 = ({ const Value t222395 = ({ const Value t222394 = ({ const Value t222391 = q2_93022; truthy(t222391) ? t222391 : ({ Value t222389; t222389 = ({ const Value t222390 = get(K2_93016, NM(3356), SITE(139378)); if (t222390.none()) goto L222388; element(t222390, name_93020); }); L222388: t222389; }); }); truthy(t222394) ? t222394 : element(({ const Value t222392[] = {get(get(K2_93016, NM(104), SITE(139379)), NM(1067), SITE(139380)), ({ const Value t222393[] = {K2_93016}; call(G.dayOf2_3892, undefined, t222393, uint32_t(1)); })}; call(G.season3_3944, undefined, t222392, uint32_t(2)); }), name_93020); }); truthy(t222395) ? t222395 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t222396 = c2_93025; invoke(t222396, NM(119), SITE(139381), nullptr, uint32_t(0)); });
for (Walk t222397(l_93027); t222397.next();) { Value e_93036 = t222397.now();
if (less(lengthOf(e_93036, SITE(139382)), Value(2.0), 1)) {
(void)f15538(e_93036, c2_93025, at19_93028);
}
}
(void)({ const Value t222403 = (equal(Value(kindOf(col_93030)), TX(523)) ? col_93030 : ({ const Value t222399 = ({ const Value t222398[] = {K2_93016}; call(G.near6_3171, undefined, t222398, uint32_t(1)); }); ({ const Value t222400[] = {(truthy(get(K2_93016, NM(584), SITE(139384))) ? ({ const Value t222401 = K2_93016; ({ const Value t222402[] = {col_93030, Value(0.7)}; invoke(t222401, NM(584), SITE(139383), t222402, uint32_t(2)); }); }) : col_93030)}; call(t222399, undefined, t222400, uint32_t(1)); }); })); set(c2_93025, NM(27), t222403, SITE(139385)); t222403; });
(void)({ const Value t222404 = c2_93025; invoke(t222404, NM(204), SITE(139386), nullptr, uint32_t(0)); });
if (truthy(({ const Value t222405 = get(g_93026, NM(52), SITE(139387)); !truthy(t222405) ? t222405 : Value(((num(h4_93019) * num(get(P15_93017, NM(302), SITE(139388)))) > 16.0)); }))) {
{
(void)({ const Value t222406 = c2_93025; invoke(t222406, NM(119), SITE(139389), nullptr, uint32_t(0)); });
(void)f15538(get(g_93026, NM(52), SITE(139390)), c2_93025, at19_93028);
(void)({ const Value t222410 = ({ const Value t222408 = ({ const Value t222407[] = {K2_93016}; call(G.near6_3171, undefined, t222407, uint32_t(1)); }); ({ const Value t222409[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t222408, undefined, t222409, uint32_t(1)); }); }); set(c2_93025, NM(27), t222410, SITE(139391)); t222410; });
(void)({ const Value t222411 = c2_93025; invoke(t222411, NM(204), SITE(139392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plain9 127525
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value X_95202 = c[0]; Value z_95203 = c[1]; Value base11_95204 = c[2]; Value k_95205 = c[3]; Value sd_95206 = c[4]; 
Value n3_95207 = ({ const Value t227958[] = {sd_95206, k_95205, X_95202, Value(((num(z_95203) * 0.42) + 230.0)), Value(((num(z_95203) * 0.15) + 70.0)), Value(((num(z_95203) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t227958, uint32_t(6)); }); double low9_95208 = ({ double t227959 = (num(base11_95204) - 0.8); (t227959 + ((Jmin(num(z_95203), 900.0) * 0.001) * num(n3_95207))); });
if (less(z_95203, Value(1500.0), 0)) {
return Value(low9_95208);
}
Value on14_95209 = ({ const Value t227960[] = {({ const Value t227961[] = {sd_95206, add(k_95205, Value(160.0)), Value((num(X_95202) / 11000.0))}; call(G.noise_269, undefined, t227961, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t227960, uint32_t(3)); });
return Value((low9_95208 + ({ double t227964 = (num(on14_95209) * (less(z_95203, Value(2500.0), 0) ? 60.0 : (less(z_95203, Value(5000.0), 0) ? 230.0 : (less(z_95203, Value(9000.0), 0) ? 480.0 : (less(z_95203, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t227964 * ({ double t227963 = (0.2 + (1.0 * num(({ const Value t227962[] = {sd_95206, add(k_95205, Value(100.0)), X_95202, Value(((num(z_95203) * 0.24) + 500.0))}; call(G.ribs2_4103, undefined, t227962, uint32_t(4)); })))); (t227963 + (0.16 * num(n3_95207))); })); })));
}
// function 128123
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value e_95311 = c[0]; 
return ({ const Value t228066 = ({ const Value t228064[] = {e_95311}; call(G.white_4098, undefined, t228064, uint32_t(1)); }); !truthy(t228066) ? t228066 : ({ const Value t228065[] = {e_95311}; call(G.day16_4094, undefined, t228065, uint32_t(1)); }); });
}
// function 128123
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value e_95312 = c[0]; 
return ({ const Value t228069 = ({ const Value t228067[] = {e_95312}; call(G.fair4_4096, undefined, t228067, uint32_t(1)); }); !truthy(t228069) ? t228069 : Value(!truthy(({ const Value t228068[] = {e_95312}; call(G.white_4098, undefined, t228068, uint32_t(1)); }))); });
}
// lead 128318
Value w15938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95350 = c[0]; 
if (({ Value t228190 = get(get(self, NM(4), SITE(142479)), NM(707), SITE(142480)); !equal(t228190, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(142481)), NM(707), SITE(142482)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1746), SITE(142483)))) {
return ({ const Value t228191 = self; ({ const Value t228192[] = {listed({({ const Value t228193 = self; ({ const Value t228194[] = {Value((num(s2_95350) - 3000.0))}; invoke(t228193, NM(3374), SITE(142484), t228194, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95350) - 3000.0)), s2_95350}; invoke(t228191, NM(496), SITE(142485), t228192, uint32_t(3)); }); });
}
double h4_95351 = ({ double t228195 = std::floor((num(s2_95350) / G.HOME3_4133)); (t228195 * G.HOME3_4133); }); Value F6_95352 = get(self, NM(586), SITE(142486));
double i_95353 = std::floor(({ double t228196 = (num(s2_95350) - h4_95351); (t228196 / G.LEAD4_4132); })); Value q2_95354 = undefined;
while (((i_95353 > 0.0) && !truthy(({ const Value t228197 = F6_95352; ({ const Value t228198[] = {Value((h4_95351 + ({ double t228199 = i_95353; (t228199 * G.LEAD4_4132); })))}; invoke(t228197, NM(84), SITE(142487), t228198, uint32_t(1)); }); })))) {
(i_95353 = (i_95353 - 1.0));
}
(void)(q2_95354 = ({ const Value t228200 = F6_95352; ({ const Value t228201[] = {Value((h4_95351 + ({ double t228202 = i_95353; (t228202 * G.LEAD4_4132); })))}; invoke(t228200, NM(75), SITE(142488), t228201, uint32_t(1)); }); }));
if (!truthy(q2_95354)) {
{
(void)(q2_95354 = ({ const Value t228203 = self; ({ const Value t228204[] = {listed({({ const Value t228205 = self; ({ const Value t228206[] = {Value((h4_95351 - 48000.0))}; invoke(t228205, NM(3374), SITE(142489), t228206, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95351 - 48000.0)), Value(h4_95351)}; invoke(t228203, NM(496), SITE(142490), t228204, uint32_t(3)); }); }));
(void)({ Value t228209 = q2_95354; ({ const double t228208 = ({ const double t228207 = 0.0; put(q2_95354, Value(3.0), Value(t228207)); t228207; }); put(t228209, Value(2.0), Value(t228208)); t228208; }); });
(void)({ const Value t228210 = F6_95352; ({ const Value t228211[] = {Value(h4_95351), q2_95354}; invoke(t228210, NM(76), SITE(142491), t228211, uint32_t(2)); }); });
}
}
{ double e2_95356 = (h4_95351 + ({ double t228214 = i_95353; (t228214 * G.LEAD4_4132); }));
for (; less(Value(({ double t228215 = e2_95356; (t228215 + G.LEAD4_4132); })), s2_95350, 2); (void)(e2_95356 = ({ double t228212 = e2_95356; (t228212 + G.LEAD4_4132); }))) {
(void)({ const Value t228216 = F6_95352; ({ const Value t228217[] = {Value(({ double t228218 = e2_95356; (t228218 + G.LEAD4_4132); })), (q2_95354 = ({ const Value t228219 = self; ({ const Value t228220[] = {q2_95354, Value(e2_95356), Value(({ double t228221 = e2_95356; (t228221 + G.LEAD4_4132); }))}; invoke(t228219, NM(496), SITE(142492), t228220, uint32_t(3)); }); }))}; invoke(t228216, NM(76), SITE(142493), t228217, uint32_t(2)); }); });
} }
double e_95355 = (h4_95351 + ({ double t228223 = std::floor(({ double t228222 = (num(s2_95350) - h4_95351); (t228222 / G.LEAD4_4132); })); (t228223 * G.LEAD4_4132); }));
return ({ const Value t228224 = self; ({ const Value t228225[] = {q2_95354, Value(e_95355), s2_95350}; invoke(t228224, NM(496), SITE(142494), t228225, uint32_t(3)); }); });
}
// function 128620
Value w15973(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95538 = c[0]; 
(void)({ const Value t228603 = ({ const Value t228602[] = {get(self, NM(4), SITE(142755))}; call(G.heavenOf_2335, undefined, t228602, uint32_t(1)); }); ({ const Value t228604[] = {K2_95538}; invoke(t228603, NM(1285), SITE(142756), t228604, uint32_t(1)); }); });
return Value(1.0);
}
// one8 130634
Value w16078(const Call& c) { (void)c;     Value c2_95929 = c[0]; 
return ({ const Value t229182 = c2_95929; ({ const Value t229183[] = {Value(function(w16079, "", 1, {}, 2))}; invoke(t229182, NM(16), SITE(143264), t229183, uint32_t(1)); }); });
}
// disc 132679
Value w16228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96851 = c[0]; Value y_96852 = c[1]; Value r4_96853 = c[2]; Value d_96854 = c[3]; Value c2_96855 = c[4]; Value t230424 = c[5]; if (t230424.undef()) t230424 = Value(3.0); Value k_96856 = t230424; 
if (!truthy(get(self, NM(1849), SITE(143961)))) {
{
(void)({ const Value t230425 = self; ({ const Value t230426[] = {listed({listed({Value((num(X_96851) - num(r4_96853))), Value((num(y_96852) - num(r4_96853))), d_96854}), listed({add(X_96851, r4_96853), Value((num(y_96852) - num(r4_96853))), d_96854}), listed({add(X_96851, r4_96853), add(y_96852, r4_96853), d_96854}), listed({Value((num(X_96851) - num(r4_96853))), add(y_96852, r4_96853), d_96854})}), c2_96855, k_96856}; invoke(t230425, NM(169), SITE(143962), t230426, uint32_t(3)); }); });
(void)({ const double t230428 = 1.0; set(({ Value t230427 = get(self, NM(116), SITE(143963)); element(t230427, (num(lengthOf(get(self, NM(116), SITE(143964)), SITE(143965))) - 1.0)); }), NM(171), Value(t230428), SITE(143966)); t230428; });
return undefined;
}
}
double a2_96857 = (num(r4_96853) * 0.414);
(void)({ const Value t230429 = self; ({ const Value t230430[] = {listed({listed({Value((num(X_96851) - a2_96857)), Value((num(y_96852) - num(r4_96853))), d_96854}), listed({add(X_96851, Value(a2_96857)), Value((num(y_96852) - num(r4_96853))), d_96854}), listed({add(X_96851, r4_96853), Value((num(y_96852) - a2_96857)), d_96854}), listed({Value((num(X_96851) - num(r4_96853))), Value((num(y_96852) - a2_96857)), d_96854})}), c2_96855, k_96856}; invoke(t230429, NM(169), SITE(143967), t230430, uint32_t(3)); }); });
(void)({ const Value t230431 = self; ({ const Value t230432[] = {Value((num(X_96851) - num(r4_96853))), add(X_96851, r4_96853), Value((num(y_96852) - a2_96857)), add(y_96852, Value(a2_96857)), d_96854, c2_96855, k_96856}; invoke(t230431, NM(621), SITE(143968), t230432, uint32_t(7)); }); });
(void)({ const Value t230433 = self; ({ const Value t230434[] = {listed({listed({Value((num(X_96851) - num(r4_96853))), add(y_96852, Value(a2_96857)), d_96854}), listed({add(X_96851, r4_96853), add(y_96852, Value(a2_96857)), d_96854}), listed({add(X_96851, Value(a2_96857)), add(y_96852, r4_96853), d_96854}), listed({Value((num(X_96851) - a2_96857)), add(y_96852, r4_96853), d_96854})}), c2_96855, k_96856}; invoke(t230433, NM(169), SITE(143969), t230434, uint32_t(3)); }); });
return undefined;
}
// reeds 133568
Value w16330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97582 = c[0]; Value a2_97583 = c[1]; Value b_97584 = c[2]; Value d_97585 = c[3]; 
{ double X_97586 = (std::ceil((num(a2_97583) / 2.0)) * 2.0);
for (; less(Value(X_97586), b_97584, 0); (void)(X_97586 = (X_97586 + 2.0))) {
{
Value c2_97587 = ({ const Value t231819[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t231820[] = {Value(81.0), Value(X_97586), add(get(K2_97582, NM(103), SITE(144592)), Value(2.0))}; call(G.hash_268, undefined, t231820, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231819, uint32_t(2)); });
(void)({ const Value t231821 = K2_97582; ({ const Value t231822[] = {Value(X_97586), Value((X_97586 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t231823[] = {Value(82.0), Value(X_97586), add(get(K2_97582, NM(103), SITE(144593)), Value(2.0))}; call(G.hash_268, undefined, t231823, uint32_t(3)); }))))), d_97585, c2_97587}; invoke(t231821, NM(621), SITE(144594), t231822, uint32_t(6)); }); });
for (Walk t231824(listed({Value(0.25), Value(0.62)})); t231824.next();) { Value y_97588 = t231824.now();
(void)({ const Value t231825 = K2_97582; ({ const Value t231826[] = {Value(X_97586), Value((X_97586 + 1.98)), y_97588, add(y_97588, Value(0.05)), Value((num(d_97585) - 0.02)), ({ const Value t231827[] = {c2_97587, Value(0.72)}; call(G.dim10_4378, undefined, t231827, uint32_t(2)); })}; invoke(t231825, NM(621), SITE(144595), t231826, uint32_t(6)); }); });
}
(void)({ const Value t231828 = K2_97582; ({ const Value t231829[] = {Value(X_97586), Value((num(d_97585) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_4379, NM(52), SITE(144596))}; invoke(t231828, NM(725), SITE(144597), t231829, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 135634
Value w16433(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98061 = c[0]; Value p_98062 = c[1]; 
double w_98063 = (0.75 + (0.5 * num(({ const Value t233395[] = {p_98062, Value(1.0), Value(31.0)}; call(G.hash_268, undefined, t233395, uint32_t(3)); })))); Value P15_98065 = listed({listed({Value((-w_98063)), Value(0.0)}), listed({Value((((-w_98063) * 0.92) * f16434(1.0, p_98062))), Value((0.42 * f16434(2.0, p_98062)))}), listed({Value(((-w_98063) * 0.45)), Value((0.86 * f16434(3.0, p_98062)))}), listed({Value((w_98063 * 0.25)), Value(0.98)}), listed({Value((w_98063 * 0.82)), Value((0.62 * f16434(4.0, p_98062)))}), listed({Value(w_98063), Value(0.16)}), listed({Value((w_98063 * 0.94)), Value(0.0)})});
(void)({ const Value t233396 = c2_98061; invoke(t233396, NM(119), SITE(145475), nullptr, uint32_t(0)); });
(void)({ const Value t233397 = P15_98065; ({ const Value t233398[] = {Value(function(w16435, "", 2, {c2_98061}, 2))}; invoke(t233397, NM(21), SITE(145476), t233398, uint32_t(1)); }); });
(void)({ const Value t233399 = c2_98061; invoke(t233399, NM(277), SITE(145477), nullptr, uint32_t(0)); });
(void)({ const Value t233400 = TX(13874); set(c2_98061, NM(27), t233400, SITE(145478)); t233400; });
(void)({ const Value t233401 = c2_98061; invoke(t233401, NM(204), SITE(145479), nullptr, uint32_t(0)); });
(void)({ const Value t233402 = c2_98061; invoke(t233402, NM(119), SITE(145480), nullptr, uint32_t(0)); });
(void)({ const Value t233403 = c2_98061; ({ Arr* t233404 = array(1); spread(t233404, element(P15_98065, 1.0)); const Value t233404r = invoke(t233403, NM(326), SITE(145481), t233404->a, uint32_t(t233404->n)); keep(t233404); t233404r; }); });
(void)({ const Value t233405 = c2_98061; ({ Arr* t233406 = array(1); spread(t233406, element(P15_98065, 2.0)); const Value t233406r = invoke(t233405, NM(276), SITE(145482), t233406->a, uint32_t(t233406->n)); keep(t233406); t233406r; }); });
(void)({ const Value t233407 = c2_98061; ({ Arr* t233408 = array(1); spread(t233408, element(P15_98065, 3.0)); const Value t233408r = invoke(t233407, NM(276), SITE(145483), t233408->a, uint32_t(t233408->n)); keep(t233408); t233408r; }); });
(void)({ const Value t233409 = c2_98061; ({ Arr* t233410 = array(1); spread(t233410, element(P15_98065, 4.0)); const Value t233410r = invoke(t233409, NM(276), SITE(145484), t233410->a, uint32_t(t233410->n)); keep(t233410); t233410r; }); });
(void)({ const Value t233411 = c2_98061; ({ const Value t233412[] = {Value((w_98063 * 0.3)), Value(0.62)}; invoke(t233411, NM(276), SITE(145485), t233412, uint32_t(2)); }); });
(void)({ const Value t233413 = c2_98061; ({ const Value t233414[] = {Value(((-w_98063) * 0.3)), Value(0.56)}; invoke(t233413, NM(276), SITE(145486), t233414, uint32_t(2)); }); });
(void)({ const Value t233415 = c2_98061; invoke(t233415, NM(277), SITE(145487), nullptr, uint32_t(0)); });
(void)({ const Value t233416 = TX(13875); set(c2_98061, NM(27), t233416, SITE(145488)); t233416; });
(void)({ const Value t233417 = c2_98061; invoke(t233417, NM(204), SITE(145489), nullptr, uint32_t(0)); });
(void)({ const Value t233418 = c2_98061; invoke(t233418, NM(119), SITE(145490), nullptr, uint32_t(0)); });
(void)({ const Value t233419 = c2_98061; ({ const Value t233420[] = {Value((w_98063 * 0.3)), Value(0.62)}; invoke(t233419, NM(326), SITE(145491), t233420, uint32_t(2)); }); });
(void)({ const Value t233421 = c2_98061; ({ Arr* t233422 = array(1); spread(t233422, element(P15_98065, 4.0)); const Value t233422r = invoke(t233421, NM(276), SITE(145492), t233422->a, uint32_t(t233422->n)); keep(t233422); t233422r; }); });
(void)({ const Value t233423 = c2_98061; ({ Arr* t233424 = array(1); spread(t233424, element(P15_98065, 5.0)); const Value t233424r = invoke(t233423, NM(276), SITE(145493), t233424->a, uint32_t(t233424->n)); keep(t233424); t233424r; }); });
(void)({ const Value t233425 = c2_98061; ({ Arr* t233426 = array(1); spread(t233426, element(P15_98065, 6.0)); const Value t233426r = invoke(t233425, NM(276), SITE(145494), t233426->a, uint32_t(t233426->n)); keep(t233426); t233426r; }); });
(void)({ const Value t233427 = c2_98061; ({ const Value t233428[] = {Value((w_98063 * 0.4)), Value(0.0)}; invoke(t233427, NM(276), SITE(145495), t233428, uint32_t(2)); }); });
(void)({ const Value t233429 = c2_98061; invoke(t233429, NM(277), SITE(145496), nullptr, uint32_t(0)); });
(void)({ const Value t233430 = TX(13876); set(c2_98061, NM(27), t233430, SITE(145497)); t233430; });
(void)({ const Value t233431 = c2_98061; invoke(t233431, NM(204), SITE(145498), nullptr, uint32_t(0)); });
return undefined;
}
// function 136093
Value w16511(const Call& c) { (void)c;     Value f3_98483 = c[0]; 
return Value(((-num(get(f3_98483, NM(1784), SITE(146039)))) - 0.5));
}
// P15 136662
Value f16677(double e_99340, double r4_99341, double u_99342, Value pt_99335, Value f3_99336, Value o_99337, Value Q6_99325, Value wd_99329) { 
Value p_99343 = ({ const Value t235278[] = {f3_99336, add(add(o_99337, Value((num(get(Q6_99325, NM(271), SITE(146649))) * 9.0))), Value(((std::sin(e_99340) * r4_99341) * 24.0))), Value(u_99342)}; call(pt_99335, undefined, t235278, uint32_t(3)); }); double d_99344 = (((std::cos(e_99340) * r4_99341) * num(wd_99329)) * 1.15);
return listed({({ Value t235279 = element(p_99343, 0.0); add(t235279, Value((num(get(f3_99336, NM(126), SITE(146650))) * d_99344))); }), element(p_99343, 1.0), Value(({ Value t235280 = element(p_99343, 2.0); (num(t235280) - (num(get(f3_99336, NM(186), SITE(146651))) * d_99344)); }))});
}
// lights 138502
Value w16799(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8113;
}
// where 139357
Value w16845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100001 = c[0]; 
Value f3_100002 = get(get(self, NM(2190), SITE(147719)), NM(123), SITE(147720)); double a2_100003 = (less(f3_100002, Value(0.0), 1) ? ({ double t236592 = G.ER_4587; (t236592 + G.OUT4_4589); }) : ({ double t236593 = G.EL_4586; (t236593 - G.OUT4_4589); }));
return Value((a2_100003 - (num(f3_100002) * num(({ const Value t236594 = self; ({ const Value t236595[] = {q2_100001}; invoke(t236594, NM(159), SITE(147721), t236595, uint32_t(1)); }); })))));
}
// mild 140915
Value w16907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100168 = c[0]; Value d_100169 = c[1]; Value h4_100170 = c[2]; 
Value m3_100171 = get(get(self, NM(4), SITE(148097)), NM(482), SITE(148098)); double k_100172 = (1.0 - num(({ const Value t237014[] = {Value(({ double t237016 = ((num(get(m3_100171, NM(103), SITE(148099))) - 60.0) - num(X_100168)); Jmax(Jmax(t237016, (({ double t237015 = (num(X_100168) - num(get(m3_100171, NM(103), SITE(148100)))); (t237015 - num(get(m3_100171, NM(101), SITE(148101)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t237014, uint32_t(3)); })));
if ((k_100172 <= 0.0)) {
return h4_100170;
}
Value H7_100173 = ({ const Value t237017 = get(self, NM(4), SITE(148102)); ({ const Value t237018[] = {X_100168}; invoke(t237017, NM(42), SITE(148103), t237018, uint32_t(1)); }); });
if (truthy(({ Value t237020; t237020 = ({ const Value t237021 = get(get(self, NM(4), SITE(148104)), NM(1902), SITE(148105)); if (t237021.none()) goto L237019; get(t237021, NM(565), SITE(148106)); }); L237019: t237020; }))) {
return ({ const Value t237022[] = {h4_100170, Value((num(H7_100173) - 0.5)), Value((k_100172 * (1.0 - num(({ const Value t237023[] = {d_100169, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t237023, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t237022, uint32_t(3)); });
}
double r4_100174 = ({ double t237024 = (Jmax(0.0, (num(d_100169) - 14.0)) * 0.045); (t237024 + (Jmax(0.0, (num(d_100169) - 130.0)) * 0.22)); });
return ({ const Value t237025[] = {h4_100170, ({ const Value t237026[] = {h4_100170, Value(((num(H7_100173) - r4_100174) - 0.06)), add(H7_100173, Value(r4_100174))}; call(G.clamp4_264, undefined, t237026, uint32_t(3)); }), Value(k_100172)}; call(G.mix3_265, undefined, t237025, uint32_t(3)); });
}
// function 141161
Value w16941(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100381 = num(c.fn->held_()[0]);  Value b_100382 = c[0]; 
return Value((((!truthy(get(b_100382, NM(137), SITE(148385))) && less(get(b_100382, NM(718), SITE(148386)), Value(7.0), 1)) && ({ Value t237421 = get(b_100382, NM(103), SITE(148387)); less(t237421, Value(((a2_100381 + G.PIECE_4679) + 130.0)), 0); })) && less(get(b_100382, NM(101), SITE(148388)), Value((a2_100381 - 130.0)), 1)));
}
// woods 141429
Value w16972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100624 = c[0]; Value z_100625 = c[1]; Value h4_100626 = c[2]; Value side8_100627 = c[3]; 
if (truthy(f4049(self, X_100624, z_100625, side8_100627))) {
return Value(0.0);
}
Value w_100628 = get(self, NM(4), SITE(148748)); const Value t237894 = listOf(({ const Value t237892 = w_100628; ({ const Value t237893[] = {X_100624}; invoke(t237892, NM(684), SITE(148749), t237893, uint32_t(1)); }); })); Value a2_100629 = element(t237894, 0.0); Value b_100630 = element(t237894, 1.0); Value t_100631 = element(t237894, 2.0); Value A3_100632 = element(get(get(self, NM(104), SITE(148750)), NM(646), SITE(148751)), a2_100629); Value B14_100633 = element(get(get(self, NM(104), SITE(148752)), NM(646), SITE(148753)), b_100630);
Box* k_100634 = box(Value(0.0));

(void)f16973(A3_100632, Value((1.0 - num(t_100631))), side8_100627, w_100628, X_100624, z_100625, h4_100626, k_100634);
(void)f16973(B14_100633, t_100631, side8_100627, w_100628, X_100624, z_100625, h4_100626, k_100634);
return Value(({ double t237917 = ({ Value t237896 = k_100634->v; (num(t237896) * num(({ const Value t237895[] = {z_100625, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t237895, uint32_t(3)); }))); }); double t237918 = (less(z_100625, Value(105.0), 1) ? ({ double t237904 = ({ double t237902 = ({ Value t237900 = ({ const Value t237897[] = {w_100628, X_100624, Value((num(z_100625) - num(({ const Value t237898[] = {w_100628, X_100624, side8_100627}; call(G.tarAt_1498, undefined, t237898, uint32_t(3)); })))), side8_100627}; call(G.woodAt_1499, undefined, t237897, uint32_t(4)); }); (num(t237900) * num(({ const Value t237899[] = {z_100625, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t237899, uint32_t(3)); }))); }); (t237902 * (1.0 - num(({ const Value t237901[] = {z_100625, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t237901, uint32_t(3)); })))); }); (t237904 * (equal(get(get(w_100628, NM(104), SITE(148754)), NM(80), SITE(148755)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t237903[] = {h4_100626, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t237903, uint32_t(3)); }))))); }) : 0.0); double t237919 = f4034(self, X_100624, z_100625, h4_100626, side8_100627); Jmax(Jmax(Jmax(t237917, t237918), t237919), num(({ const Value t237905 = self; ({ const Value t237906[] = {X_100624, z_100625, h4_100626, side8_100627, Value(({ double t237916 = ({ Value t237911 = ({ const Value t237910 = ({ Value t237908; t237908 = ({ const Value t237909 = get(A3_100632, NM(138), SITE(148756)); if (t237909.none()) goto L237907; element(t237909, 1.0); }); L237907: t237908; }); !t237910.none() ? t237910 : Value(0.0); }); (num(t237911) * (1.0 - num(t_100631))); }); (t237916 + (num(({ const Value t237915 = ({ Value t237913; t237913 = ({ const Value t237914 = get(B14_100633, NM(138), SITE(148757)); if (t237914.none()) goto L237912; element(t237914, 1.0); }); L237912: t237913; }); !t237915.none() ? t237915 : Value(0.0); })) * num(t_100631))); }))}; invoke(t237905, NM(3482), SITE(148758), t237906, uint32_t(5)); }); }))); }));
}
// function 141803
Value w17048(const Call& c) { (void)c;   const Value X2_100974 = c.fn->held_()[0]; const Value r4_100975 = c.fn->held_()[1];  Value q2_100977 = c[0]; 
return Value((less(X2_100974, Value((num(get(q2_100977, NM(103), SITE(149493))) - num(r4_100975))), 1) && less(X2_100974, add(get(q2_100977, NM(101), SITE(149494)), r4_100975), 0)));
}
// put7 141840
Value f17057(Value p_101006, Value u_101007, Value lights4_100727, Value V5_100726, Value at19_100720, Value race2_100998, double lap2_101000, Value off3_100724, Value w_100693, Value P15_100705, Box* i_100996, Value M7_100706, Value C7_101002, Value oy_100698) { Globals& G = *now_; 
double o_101008 = (less(u_101007, Value(0.0), 0) ? ({ double t238695 = (-num(get(p_101006, NM(1784), SITE(149511)))); (t238695 * (-num(u_101007))); }) : (num(get(p_101006, NM(1785), SITE(149512))) * num(u_101007))); double base11_101009 = (30.0 - num(({ const Value t238696[] = {get(p_101006, NM(806), SITE(149513))}; call(G.nearOf_298, undefined, t238696, uint32_t(1)); }))); Value li_101010 = ({ const Value t238697 = lights4_100727; ({ const Value t238698[] = {Value(function(w17058, "", 1, {p_101006}, 2))}; invoke(t238697, NM(208), SITE(149514), t238698, uint32_t(1)); }); });
(void)({ const Value t238699 = V5_100726; ({ Arr* t238700 = array(18); spread(t238700, f16995(p_101006, Value(o_101008), get(p_101006, NM(542), SITE(149515)), oy_100698)); t238700->push(Value(o_101008)); t238700->push(Value((truthy(race2_100998) ? ({ Value t238701 = get(p_101006, NM(103), SITE(149516)); (num(t238701) - num(get(race2_100998, NM(103), SITE(149517)))); }) : (num(get(p_101006, NM(103), SITE(149518))) - lap2_101000)))); t238700->push(get(get(p_101006, NM(806), SITE(149519)), NM(126), SITE(149520))); t238700->push(get(get(p_101006, NM(806), SITE(149521)), NM(302), SITE(149522))); t238700->push(get(get(p_101006, NM(806), SITE(149523)), NM(1422), SITE(149524))); t238700->push(get(get(p_101006, NM(806), SITE(149525)), NM(763), SITE(149526))); t238700->push(get(get(p_101006, NM(806), SITE(149527)), NM(203), SITE(149528))); t238700->push(get(get(p_101006, NM(806), SITE(149529)), NM(57), SITE(149530))); t238700->push(get(get(p_101006, NM(806), SITE(149531)), NM(58), SITE(149532))); t238700->push((truthy(({ const Value t238702 = lengthOf(off3_100724, SITE(149535)); !truthy(t238702) ? t238702 : f17053(p_101006, off3_100724); })) ? Value(3.0) : get(get(p_101006, NM(806), SITE(149533)), NM(452), SITE(149534)))); t238700->push((truthy(race2_100998) ? get(race2_100998, NM(1852), SITE(149536)) : Value((truthy(({ const Value t238703 = w_100693; ({ const Value t238704[] = {get(p_101006, NM(103), SITE(149537))}; invoke(t238703, NM(687), SITE(149538), t238704, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t238700->push((truthy(race2_100998) ? ({ const Value t238705 = get(get(w_100693, NM(1902), SITE(149539)), NM(93), SITE(149540)); !t238705.none() ? t238705 : Value(3.0); }) : Value(f17056((num(({ Value t238706 = get(element(P15_100705, i_100996->v), NM(103), SITE(149541)); add(t238706, get(element(P15_100705, add(i_100996->v, Value(1.0))), NM(103), SITE(149542))); })) / 2.0), w_100693)))); t238700->push(Value((truthy(li_101010) ? ({ Value t238707 = add(Value(50.0), get(p_101006, NM(103), SITE(149543))); (num(t238707) - num(get(li_101010, NM(103), SITE(149544)))); }) : 0.0))); t238700->push((truthy(get(p_101006, NM(1793), SITE(149552))) ? (truthy(({ Value t238710; t238710 = ({ const Value t238711 = M7_100706; if (t238711.none()) goto L238709; get(t238711, NM(174), SITE(149547)); }); L238709: t238710; })) ? ({ const Value t238708[] = {get(M7_100706, NM(174), SITE(149545)), get(p_101006, NM(103), SITE(149546))}; call(G.share7_4492, undefined, t238708, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t238715; t238715 = ({ const Value t238717 = ({ const Value t238716 = M7_100706; if (t238716.none()) goto L238714; get(t238716, NM(3332), SITE(149550)); }); ({ const Value t238718[] = {Value(function(w17059, "", 1, {p_101006}, 2))}; invoke(t238717, NM(73), SITE(149551), t238718, uint32_t(1)); }); }); L238714: t238715; })) ? 0.5 : (truthy(({ const bool t238713 = !truthy(get(p_101006, NM(1793), SITE(149548))); !t238713 ? Value(t238713) : ({ const Value t238712[] = {w_100693, get(p_101006, NM(103), SITE(149549))}; call(G.roofed_4315, undefined, t238712, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t238700->push(element(C7_101002, 0.0)); t238700->push(element(C7_101002, 1.0)); t238700->push(element(C7_101002, 2.0)); const Value t238700r = invoke(t238699, NM(2), SITE(149553), t238700->a, uint32_t(t238700->n)); keep(t238700); t238700r; }); });
(void)({ base11_101009; undefined; });
return undefined;
}
// free 142530
Value w17175(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101720 = c.fn->held_()[0];   
return ({ const Value t240429 = get(self, NM(522), SITE(151221)); ({ const Value t240430[] = {t_101720}; invoke(t240429, NM(1135), SITE(151222), t240430, uint32_t(1)); }); });
}
// hex8 144030
Value w17321(const Call& c) { (void)c;     Value s2_102584 = c[0]; 
return ({ const Value t242178 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242179[] = {Value(function(w17322, "", 1, {s2_102584}, 2))}; invoke(t242178, NM(16), SITE(152989), t242179, uint32_t(1)); }); });
}
// function 145106
Value w17354(const Call& c) { (void)c;     Value v_102694 = c[0]; 
return Value((num(v_102694) / 2.0));
}
// function 145147
Value w17368(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_102749 = c.fn->held_()[0];  Value x_102753 = c[0]; 
return ({ const Value t242428[] = {x_102753, tail4_102749}; call(G.at13_4764, undefined, t242428, uint32_t(2)); });
}
// car3 145442
Value w17412(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_102913 = c.fn->held_()[0];  Value i_102926 = c[0]; 
Value c2_102927 = element(({ const Value t242762 = l_102913; ({ const Value t242763[] = {i_102926, Value(1.0)}; invoke(t242762, NM(526), SITE(153415), t242763, uint32_t(2)); }); }), 0.0);
Value q3_102928 = null;
{ try {
(void)(q3_102928 = f5270(get(self, NM(522), SITE(153416)), c2_102927));
}
 catch (Thrown& t242764) { (void)t242764; Value e_102929 = t242764.v;
(void)({ const Value t242765 = self; ({ const Value t242766[] = {TX(13940), ({ Value t242767 = add(add(TX(13941), get(c2_102927, NM(221), SITE(153417))), TX(2953)); add(t242767, get(e_102929, NM(2817), SITE(153418))); })}; invoke(t242765, NM(1173), SITE(153419), t242766, uint32_t(2)); }); });
} }
(void)({ const Value t242768 = self; ({ const Value t242769[] = {TX(2743), get(c2_102927, NM(221), SITE(153420)), q3_102928}; invoke(t242768, NM(1173), SITE(153421), t242769, uint32_t(3)); }); });
return Value(true);
}
// paintSky 145667
Value w17437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102983 = c[0]; 
Value k_102984 = ({ const Value t242990 = get(self, NM(145), SITE(153703)); truthy(t242990) ? t242990 : get(self, NM(152), SITE(153704)); });
if (truthy(k_102984)) {
(void)({ const Value t242991 = k_102984; ({ const Value t242992[] = {made(SHAPE(585), {q2_102983})}; invoke(t242991, NM(2805), SITE(153705), t242992, uint32_t(1)); }); });
} else {
(void)({ const Value t242993 = get(self, NM(302), SITE(153706)); ({ const Value t242994[] = {q2_102983}; invoke(t242993, NM(3566), SITE(153707), t242994, uint32_t(1)); }); });
}
return undefined;
}
// sheet 145929
Value w17466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103062 = c[0]; 
Value i_103063 = ({ const Value t243266 = get(self, NM(735), SITE(153940)); ({ const Value t243267[] = {Value(function(w17467, "", 1, {size2_103062}, 2))}; invoke(t243266, NM(711), SITE(153941), t243267, uint32_t(1)); }); });
return (less(i_103063, Value(0.0), 0) ? ({ const Value t243268 = get(self, NM(522), SITE(153942)); ({ const Value t243269[] = {size2_103062, size2_103062}; invoke(t243268, NM(1434), SITE(153943), t243269, uint32_t(2)); }); }) : element(({ const Value t243270 = get(self, NM(735), SITE(153944)); ({ const Value t243271[] = {i_103063, Value(1.0)}; invoke(t243270, NM(526), SITE(153945), t243271, uint32_t(2)); }); }), 0.0));
}
// under 146207
Value w17499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103282 = c[0]; Value st6_103283 = c[1]; 
Value h4_103284 = ({ const Value t243681 = ({ const Value t243679 = get(t_103282, NM(102), SITE(154294)); ({ const Value t243680[] = {Value(function(w17500, "", 1, {}, 2))}; invoke(t243679, NM(208), SITE(154295), t243680, uint32_t(1)); }); }); truthy(t243681) ? t243681 : element(get(t_103282, NM(102), SITE(154296)), 0.0); }); Value key7_103285 = ({ Value t243682 = add(Value(Jround(num(get(t_103282, NM(103), SITE(154297))))), TX(254)); add(t243682, Value(Jround((Jmod(num(get(st6_103283, NM(174), SITE(154298))), 24.0) * 12.0)))); });
if (equal(key7_103285, get(self, NM(221), SITE(154299)))) {
return get(self, NM(1416), SITE(154300));
}
(void)({ const Value t243683 = key7_103285; set(self, NM(221), t243683, SITE(154301)); t243683; });
Value A3_103286 = get(self, NM(1502), SITE(154302));
Box* L5_103287 = box(null);
(void)({ Value t243686 = get(A3_103286, NM(3570), SITE(154303)); Value t243687 = made(SHAPE(2233), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t243688 = get(self, NM(4), SITE(154304)); f2261(t243686, t243687, t243688, made(SHAPE(2388), {get(st6_103283, NM(174), SITE(154305)), ({ const Value t243684 = get(st6_103283, NM(502), SITE(154306)); truthy(t243684) ? t243684 : Value(0.0); }), Value(0.0), Value((num(({ Value t243685 = get(h4_103284, NM(60), SITE(154307)); add(t243685, get(h4_103284, NM(129), SITE(154308))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17501, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103287), 0)}, 2))})); });
Value z_103288 = ({ const Value t243689 = L5_103287->v; ({ const Value t243690[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243689, NM(193), SITE(154309), t243690, uint32_t(1)); }); }); Value m3_103289 = ({ const Value t243691[] = {Value(16.0)}; construct(global(NM(205), SITE(154310)), t243691, uint32_t(1)); });
(void)({ const Value t243692 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t243693[] = {Value(function(w17502, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103287), 0), z_103288, m3_103289}, 2))}; invoke(t243692, NM(21), SITE(154311), t243693, uint32_t(1)); }); });
{ double k_103296 = 0.0;
for (; (k_103296 < 3.0); (k_103296 = (k_103296 + 1.0))) {
(void)({ double t243696 = (12.0 + k_103296); ({ const double t243695 = (num(element(z_103288, k_103296)) / 255.0); put(m3_103289, Value(t243696), Value(t243695)); t243695; }); });
} }
(void)({ const double t243697 = 1.0; put(m3_103289, Value(15.0), Value(t243697)); t243697; });
return ({ const Value t243698 = m3_103289; set(self, NM(1416), t243698, SITE(154312)); t243698; });
}
// ours 146753
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103650 = c[0]; Value st6_103651 = c[1]; Value s2_103652 = c[2]; Value ux_103653 = c[3]; Value uz_103654 = c[4]; 
Value v_103655 = ({ const Value t244580[] = {({ const Value t244581 = get(st6_103651, NM(296), SITE(154999)); truthy(t244581) ? t244581 : Value(0.0); })}; call(G.abs11_4824, undefined, t244580, uint32_t(1)); });
if ((less(v_103655, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(155000))))) {
return Value(0.0);
}
Value X_103656 = ({ Value t244582 = get(get(self, NM(81), SITE(155001)), NM(103), SITE(155002)); add(t244582, get(q2_103650, NM(7), SITE(155003))); }); Value len3_103657 = ({ const Value t244583 = get(st6_103651, NM(85), SITE(155004)); truthy(t244583) ? t244583 : Value(4.5); }); Value on14_103658 = Value(function(w17550, "on14", 2, {s2_103652, st6_103651, len3_103657, v_103655, self}, 2));
return Value((truthy(({ const Value t244587[] = {X_103656, get(q2_103650, NM(171), SITE(155006))}; call(on14_103658, undefined, t244587, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t244586 = ux_103653; truthy(t244586) ? t244586 : uz_103654; })) ? (truthy(({ const Value t244584[] = {add(X_103656, Value((num(ux_103653) * 0.5))), ({ Value t244585 = get(q2_103650, NM(171), SITE(155005)); add(t244585, Value((num(uz_103654) * 0.5))); })}; call(on14_103658, undefined, t244584, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// function 148098
Value w17634(const Call& c) { (void)c;   const double X_104210 = num(c.fn->held_()[0]);  Value i_104211 = c[0]; 
return Value(((X_104210 > (num(get(i_104211, NM(103), SITE(156394))) - 4.0)) && less(Value(X_104210), add(get(i_104211, NM(101), SITE(156395)), Value(4.0)), 0)));
}
// gl2 148577
Value w17653(const Call& c) { (void)c;     Value A3_104298 = c[0]; 
return ((less(({ Value t246304; t246304 = ({ const Value t246305 = get(get(A3_104298, NM(522), SITE(156513)), NM(3575), SITE(156514)); if (t246305.none()) goto L246303; get(t246305, NM(3572), SITE(156515)); }); L246303: t246304; }), Value(0.02), 1) && ({ Value t246306 = get(get(get(A3_104298, NM(522), SITE(156516)), NM(3575), SITE(156517)), NM(3571), SITE(156518)); !equal(t246306, get(get(get(A3_104298, NM(522), SITE(156519)), NM(3575), SITE(156520)), NM(66), SITE(156521))); })) ? get(get(get(A3_104298, NM(522), SITE(156510)), NM(3575), SITE(156511)), NM(3571), SITE(156512)) : null);
}
// constructor 148592
Value w17657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104302 = c[0]; Value opt_104303 = c[1]; 
(void)({ const Value t246310 = ({ const Value t246309[] = {world_104302}; call(G.leftHand_4157, undefined, t246309, uint32_t(1)); }); set(self, NM(12), t246310, SITE(156527)); t246310; });
(void)({ const Value t246317 = ({ const Value t246311 = G.GL2_4845; ({ const Value t246312[] = {Value(!truthy(({ const bool t246316 = equal(get(get(world_104302, NM(104), SITE(156528)), NM(80), SITE(156529)), TX(191)); t246316 ? Value(t246316) : ({ Value t246314; t246314 = ({ const Value t246315 = opt_104303; if (t246315.none()) goto L246313; get(t246315, NM(203), SITE(156530)); }); L246313: t246314; }); })))}; invoke(t246311, NM(304), SITE(156531), t246312, uint32_t(1)); }); }); set(self, NM(522), t246317, SITE(156532)); t246317; });
(void)({ const Value t246318 = get(get(self, NM(522), SITE(156533)), NM(872), SITE(156534)); set(self, NM(872), t246318, SITE(156535)); t246318; });
(void)({ const Value t246319 = world_104302; set(self, NM(4), t246319, SITE(156536)); t246319; });
(void)({ const Value t246321 = ({ const Value t246320[] = {world_104302}; construct(G.Track_4143, t246320, uint32_t(1)); }); set(self, NM(1556), t246321, SITE(156537)); t246321; });
(void)({ const Value t246323 = ({ const Value t246322[] = {get(self, NM(522), SITE(156538)), world_104302, opt_104303}; construct(G.Mirror_4786, t246322, uint32_t(3)); }); set(self, NM(173), t246323, SITE(156539)); t246323; });
(void)({ const Value t246327 = ({ Value t246326 = get(self, NM(173), SITE(156540)); ({ const Value t246325 = ({ const Value t246324[] = {Value(function(w17658, "", 1, {self}, 2))}; construct(G.Sky_4732, t246324, uint32_t(1)); }); set(t246326, NM(602), t246325, SITE(156541)); t246325; }); }); set(self, NM(602), t246327, SITE(156542)); t246327; });
(void)({ Value t246329 = get(self, NM(602), SITE(156545)); ({ const bool t246328 = !!truthy(get(get(self, NM(173), SITE(156543)), NM(152), SITE(156544))); set(t246329, NM(1437), Value(t246328), SITE(156546)); t246328; }); });
(void)({ const double t246330 = 0.0; set(self, NM(126), Value(t246330), SITE(156547)); t246330; });
(void)({ const double t246331 = 0.0; set(self, NM(1286), Value(t246331), SITE(156548)); t246331; });
(void)({ const Value t246332 = construct(G.Others_4905, nullptr, uint32_t(0)); set(self, NM(1186), t246332, SITE(156549)); t246332; });
(void)({ const Value t246334 = ({ const Value t246333[] = {get(self, NM(522), SITE(156550))}; construct(G.Fall_4910, t246333, uint32_t(1)); }); set(self, NM(1796), t246334, SITE(156551)); t246334; });
(void)({ const Value t246335 = construct(G.Clouds_4911, nullptr, uint32_t(0)); set(self, NM(3162), t246335, SITE(156552)); t246335; });
(void)({ const Value t246337 = ({ const Value t246336[] = {get(self, NM(522), SITE(156553))}; construct(G.Herd_4807, t246336, uint32_t(1)); }); set(self, NM(1570), t246337, SITE(156554)); t246337; });
(void)({ const Value t246339 = ({ const Value t246338[] = {get(self, NM(522), SITE(156555))}; construct(G.Folk_4823, t246338, uint32_t(1)); }); set(self, NM(505), t246339, SITE(156556)); t246339; });
(void)({ const Value t246341 = ((equal(get(get(world_104302, NM(104), SITE(156557)), NM(80), SITE(156558)), TX(191)) && !truthy(get(world_104302, NM(482), SITE(156559)))) ? ({ const Value t246340[] = {self}; construct(G.MoonView_4814, t246340, uint32_t(1)); }) : null); set(self, NM(606), t246341, SITE(156560)); t246341; });
(void)({ const Value t246342 = construct(G.Yard_4830, nullptr, uint32_t(0)); set(self, NM(1525), t246342, SITE(156561)); t246342; });
(void)({ const Value t246343 = construct(G.Alive_4421, nullptr, uint32_t(0)); set(self, NM(2334), t246343, SITE(156562)); t246343; });
(void)({ const Value t246345 = ({ const Value t246344[] = {G.Heap_4714}; construct(G.Trains_4332, t246344, uint32_t(1)); }); set(self, NM(3603), t246345, SITE(156563)); t246345; });
(void)({ const Value t246347 = ({ const Value t246346[] = {get(self, NM(522), SITE(156564))}; construct(G.SunMap_4850, t246346, uint32_t(1)); }); set(self, NM(575), t246347, SITE(156565)); t246347; });
(void)({ const Value t246349 = ({ const Value t246348[] = {Value(48000.0)}; construct(global(NM(205), SITE(156566)), t246348, uint32_t(1)); }); set(self, NM(3621), t246349, SITE(156567)); t246349; });
(void)({ const Value t246351 = ({ const Value t246350[] = {Value(16384.0)}; construct(global(NM(205), SITE(156568)), t246350, uint32_t(1)); }); set(self, NM(3622), t246351, SITE(156569)); t246351; });
(void)({ const Value t246352 = null; set(self, NM(847), t246352, SITE(156570)); t246352; });
(void)({ const Value t246357 = ({ const Value t246355 = ({ const Value t246353 = global(NM(5), SITE(156571)); ({ const Value t246354[] = {TX(19)}; invoke(t246353, NM(41), SITE(156572), t246354, uint32_t(1)); }); }); ({ const Value t246356[] = {TX(20)}; invoke(t246355, NM(43), SITE(156573), t246356, uint32_t(1)); }); }); set(self, NM(3570), t246357, SITE(156574)); t246357; });
(void)({ const double t246358 = 64.0; set(get(get(self, NM(3570), SITE(156575)), NM(1618), SITE(156576)), NM(29), Value(t246358), SITE(156577)); t246358; });
(void)({ const double t246359 = 64.0; set(get(get(self, NM(3570), SITE(156578)), NM(1618), SITE(156579)), NM(42), Value(t246359), SITE(156580)); t246359; });
return self;
}
// land 150371
Value w17836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105413 = c[0]; Value w_105414 = c[1]; Value r4_105415 = c[2]; 
Value D11_105416 = get(self, NM(1074), SITE(159403)); Value c2_105417 = ({ const Value t249504 = self; ({ const Value t249505[] = {u_105413, w_105414}; invoke(t249504, NM(1726), SITE(159404), t249505, uint32_t(2)); }); });
double last4_105418 = (-1.0); double many4_105419 = 0.0;
{ Value j_105420 = (truthy(get(self, NM(126), SITE(159407))) ? element(get(self, NM(255), SITE(159406)), c2_105417) : Value((-1.0))); double k_105421 = 0.0;
for (; ((less(j_105420, Value(0.0), 3) && ({ Value t249508 = j_105420; less(t249508, get(self, NM(126), SITE(159408)), 0); })) && (k_105421 < 12.0)); (void)(j_105420 = ({ Value t249506 = get(self, NM(113), SITE(159405)); element(t249506, j_105420); })), (k_105421 = (k_105421 + 1.0))) {
{
double e_105422 = ({ Value t249509 = j_105420; (num(t249509) * G.S21_4986); }); Value m3_105423 = element(D11_105416, (e_105422 + 2.0)); double a2_105424 = (num(element(D11_105416, e_105422)) - num(u_105413)); double b_105425 = (num(element(D11_105416, (e_105422 + 1.0))) - num(w_105414)); Value l_105426 = add(m3_105423, Value((num(r4_105415) * 0.5)));
if (truthy(({ const bool t249510 = less(m3_105423, Value(0.0), 2); t249510 ? Value(t249510) : element(D11_105416, (e_105422 + 7.0)); }))) {
continue;
}
(many4_105419 = (many4_105419 + 1.0));
if (((last4_105418 < 0.0) || less(m3_105423, element(D11_105416, (last4_105418 + 2.0)), 1))) {
(void)(last4_105418 = e_105422);
}
if ((((a2_105424 * a2_105424) + (b_105425 * b_105425)) < (num(l_105426) * num(l_105426)))) {
{
(void)({ const double t249512 = Jmin(0.62, Jcbrt(({ double t249511 = ((num(m3_105423) * num(m3_105423)) * num(m3_105423)); (t249511 + ((num(r4_105415) * num(r4_105415)) * num(r4_105415))); }))); put(D11_105416, Value((e_105422 + 2.0)), Value(t249512)); t249512; });
return undefined;
}
}
}
} }
if ((({ double t249513 = many4_105419; (t249513 >= G.MANY4_4990); }) && less(r4_105415, Value(0.25), 0))) {
{
Value m3_105427 = element(D11_105416, (last4_105418 + 2.0));
(void)({ double t249516 = (last4_105418 + 2.0); ({ const double t249515 = Jmin(0.62, Jcbrt(({ double t249514 = ((num(m3_105427) * num(m3_105427)) * num(m3_105427)); (t249514 + ((num(r4_105415) * num(r4_105415)) * num(r4_105415))); }))); put(D11_105416, Value(t249516), Value(t249515)); t249515; }); });
return undefined;
}
}
(void)({ const Value t249517 = self; ({ const Value t249518[] = {u_105413, w_105414, r4_105415}; invoke(t249517, NM(307), SITE(159409), t249518, uint32_t(3)); }); });
return undefined;
}
// line10 150683
Value w17859(const Call& c) { (void)c;   const Value x_105613 = c.fn->held_()[0];  Value l_105660 = restArgs(c, 0); 
(void)({ const Value t249949 = x_105613; invoke(t249949, NM(119), SITE(159784), nullptr, uint32_t(0)); });
(void)({ const Value t249950 = l_105660; ({ const Value t249951[] = {Value(function(w17860, "", 2, {x_105613}, 2))}; invoke(t249950, NM(21), SITE(159785), t249951, uint32_t(1)); }); });
return undefined;
}
// sheet 150887
Value w17867(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8171;
}
// SOFT6 150963
Value w17872(const Call& c) { (void)c;     Value v_105697 = c[0]; 
return Value((less(v_105697, Value(0.35), 0) ? ((num(v_105697) / 0.35) * 0.9) : (less(v_105697, Value(0.9), 0) ? (0.9 + (((num(v_105697) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_105697)) * 10.0))));
}
// sip 151326
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value o_105878 = c[0]; Value u_105879 = c[1]; 
double s2_105880 = ({ Value t250285 = ({ const Value t250283[] = {Value(((Jmod(num(u_105879), 6.0) - 2.0) * 2.0))}; call(G.ease10_5015, undefined, t250283, uint32_t(1)); }); (num(t250285) * (1.0 - num(({ const Value t250284[] = {Value(((Jmod(num(u_105879), 6.0) - 3.6) * 2.0))}; call(G.ease10_5015, undefined, t250284, uint32_t(1)); })))); });
(void)({ const Value t250286[] = {o_105878, Value(G.STAND2_5032), Value((2.0 - (4.0 * s2_105880))), Value((4.0 - (16.0 * s2_105880))), TX(1209), TX(2299)}; call(G.pose3_5048, undefined, t250286, uint32_t(6)); });
(void)({ const Value t250288 = ({ const Value t250287[] = {Value(0.24), Value(0.13), Value(s2_105880)}; call(G.mix12_5014, undefined, t250287, uint32_t(3)); }); put(o_105878, Value(11.0), t250288); t250288; });
(void)({ const Value t250290 = ({ const Value t250289[] = {Value((-0.3)), Value(0.06), Value(s2_105880)}; call(G.mix12_5014, undefined, t250289, uint32_t(3)); }); put(o_105878, Value(12.0), t250290); t250290; });
return undefined;
}
// hop 151350
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value o_105888 = c[0]; Value u_105889 = c[1]; 
double h4_105890 = (std::fabs(std::sin(((num(u_105889) * G.TAU63_5008) * 1.05))) * 0.07);
(void)({ const Value t250314[] = {o_105888, Value(((G.STAND2_5032 - 0.03) + h4_105890)), Value(10.0), Value(18.0), TX(14026), TX(14026)}; call(G.pose3_5048, undefined, t250314, uint32_t(6)); });
(void)({ const double t250315 = (G.AN_5028 + h4_105890); put(o_105888, Value(4.0), Value(t250315)); t250315; });
(void)({ const double t250316 = 0.24; put(o_105888, Value(6.0), Value(t250316)); t250316; });
(void)({ const double t250317 = (0.5 + h4_105890); put(o_105888, Value(7.0), Value(t250317)); t250317; });
(void)({ const double t250318 = ((-20.0) * G.D6_5009); put(o_105888, Value(8.0), Value(t250318)); t250318; });
return undefined;
}
// function 152304
Value w17975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106184 = c[0]; 
(void)({ const double t251275 = (270.0 * G.D6_5009); set(s2_106184, NM(169), Value(t251275), SITE(160746)); t251275; });
return undefined;
}
// function 152359
Value w17983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t251481 = 0.0; set(self, NM(3744), Value(t251481), SITE(160817)); t251481; });
(void)({ const double t251482 = Jmin(num(get(self, NM(164), SITE(160818))), 0.45); set(self, NM(164), Value(t251482), SITE(160819)); t251482; });
return undefined;
}
// function 153703
Value w18054(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_106865 = c[0]; Value j_106866 = c[1]; 
Value own9_106867 = (truthy(({ const Value t253569 = get(self, NM(86), SITE(162715)); !truthy(t253569) ? t253569 : Value((equal(j_106866, Value(0.0)) || equal(j_106866, Value(5.0)))); })) ? get(self, NM(86), SITE(162714)) : element(m3_106865, 0.0)); Value t_106868 = (truthy(get(self, NM(372), SITE(162717))) ? ({ const Value t253570 = self; ({ const Value t253571[] = {own9_106867}; invoke(t253570, NM(372), SITE(162716), t253571, uint32_t(1)); }); }) : own9_106867);
return ((equal(element(t_106868, 0.0), TX(1788)) && less(lengthOf(t_106868, SITE(162720)), Value(6.0), 1)) ? add(TX(1788), ({ const Value t253574 = ({ const Value t253572 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t253573[] = {Value(function(w18055, "", 1, {t_106868}, 2))}; invoke(t253572, NM(16), SITE(162718), t253573, uint32_t(1)); }); }); ({ const Value t253575[] = {TX(2)}; invoke(t253574, NM(17), SITE(162719), t253575, uint32_t(1)); }); })) : own9_106867);
}
// car 153767
Value w18064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_106896 = c[0]; 
if (truthy(({ const Value t253622 = ({ const Value t253620 = get(self, NM(186), SITE(162756)); !truthy(t253620) ? t253620 : Value(({ Value t253619 = get(c2_106896, NM(80), SITE(162757)); !equal(t253619, ({ 0.0; undefined; })); })); }); !truthy(t253622) ? t253622 : Value(({ Value t253621 = get(get(self, NM(186), SITE(162758)), NM(80), SITE(162759)); equal(t253621, get(c2_106896, NM(80), SITE(162760))); })); }))) {
return undefined;
}
(void)({ const Value t253623 = c2_106896; set(self, NM(186), t253623, SITE(162761)); t253623; });
(void)({ const Value t253625 = ({ const Value t253624[] = {get(c2_106896, NM(1223), SITE(162762))}; call(G.hex12_5093, undefined, t253624, uint32_t(1)); }); set(self, NM(193), t253625, SITE(162763)); t253625; });
return undefined;
}
// function 154331
Value w18101(const Call& c) { Globals& G = *now_; (void)c;     Value v_107335 = c[0]; 
return ({ const Value t254616[] = {add(v_107335, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_5086, undefined, t254616, uint32_t(3)); });
}
// roof 154615
Value w18129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107401 = c[0]; Value r4_107402 = c[1]; 
return (truthy(get(self, NM(2630), SITE(163844))) ? ({ const Value t254784 = ({ const Value t254783 = get(get(self, NM(1573), SITE(163841)), NM(1022), SITE(163842)); truthy(t254783) ? t254783 : Value(array()); }); ({ const Value t254785[] = {Value(function(w18130, "", 2, {l_107401, r4_107402}, 2)), Value(9999.0)}; invoke(t254784, NM(132), SITE(163843), t254785, uint32_t(2)); }); }) : Value(9999.0));
}
// paint 154720
Value w18140(const Call& c) { (void)c;     Value v_107474 = c[0]; 
return ({ const Value t255134 = v_107474; ({ const Value t255135[] = {Value(function(w18141, "", 2, {}, 2))}; invoke(t255134, NM(16), SITE(164216), t255135, uint32_t(1)); }); });
}
// function 155340
Value w18188(const Call& c) { (void)c;   const Value FIN_107775 = c.fn->held_()[0];  Value s2_107788 = c[0]; 
return Value(({ Value t256289 = element(s2_107788, 1.0); less(t256289, add(FIN_107775, Value(3.0)), 2); }));
}
// done2 156025
Value w18283(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_108016 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_108012 = c.fn->held_()[1]; const Value f3_108015 = c.fn->held_()[2];  Value keep4_108018 = c[0]; 
if (truthy(over25_108016->v)) {
return undefined;
}
(void)(over25_108016->v = Value(true));
if (truthy(keep4_108018)) {
(void)f5400(c2_108012, get(f3_108015, NM(114), SITE(166113)));
}
(void)({ const Value t257009 = f3_108015; invoke(t257009, NM(1399), SITE(166114), nullptr, uint32_t(0)); });
(void)({ const Value t257010 = self; ({ const Value t257011[] = {get(self, NM(495), SITE(166115))}; invoke(t257010, NM(137), SITE(166116), t257011, uint32_t(1)); }); });
(void)({ Value t257013; t257013 = ({ const Value t257014 = get(self, NM(3849), SITE(166117)); const Value t257015 = get(t257014, NM(2307), SITE(166118)); if (t257015.none()) goto L257012; call(t257015, t257014, nullptr, uint32_t(0)); }); L257012: t257013; });
return undefined;
}
// aside 157607
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108515 = c[0]; Value x_108516 = c[1]; Value v_108517 = c[2]; Value goal_108518 = c[3]; 
Value X_108519 = get(self, NM(1556), SITE(167518)); Value far8_108520 = ({ const Value t258494 = X_108519; ({ const Value t258495[] = {get(self, NM(142), SITE(167519)), ({ Value t258496 = add(x_108516, Value((num(v_108517) * 1.1))); add(t258496, Value(((num(v_108517) * num(v_108517)) * 0.035))); })}; invoke(t258494, NM(267), SITE(167520), t258495, uint32_t(2)); }); });
if (less(far8_108520, Value((num(v_108517) - 2.0)), 1)) {
return null;
}
Value b_108521 = null; double gap3_108522 = 1000000000.0;
{ double i_108530 = 0.0;
for (; ({ double t258498 = i_108530; less(Value(t258498), get(H7_108515, NM(126), SITE(167521)), 0); }); (i_108530 = (i_108530 + 1.0))) {
{
Value o_108531 = ({ Value t258499 = get(H7_108515, NM(292), SITE(167522)); element(t258499, i_108530); }); double g_108532 = ({ double t258502 = ({ Value t258500 = get(o_108531, NM(103), SITE(167523)); (num(t258500) - num(get(self, NM(103), SITE(167524)))); }); (t258502 - (num(({ Value t258501 = get(o_108531, NM(85), SITE(167525)); add(t258501, get(self, NM(85), SITE(167526))); })) / 2.0)); });
if (truthy(({ const Value t258512 = ({ const Value t258506 = ({ const Value t258505 = ({ const Value t258504 = ({ const bool t258503 = (equal(o_108531, self) || !truthy(get(o_108531, NM(3909), SITE(167527)))); t258503 ? Value(t258503) : get(o_108531, NM(143), SITE(167528)); }); truthy(t258504) ? t258504 : Value((g_108532 < (-1.0))); }); truthy(t258505) ? t258505 : Value((g_108532 > Jmin(45.0, (4.0 + (0.6 * num(v_108517)))))); }); truthy(t258506) ? t258506 : Value((g_108532 > gap3_108522)); }); truthy(t258512) ? t258512 : Value((({ double t258508 = std::fabs((num(get(o_108531, NM(8), SITE(167529))) - num(goal_108518))); (t258508 > ((num(({ Value t258507 = get(o_108531, NM(4), SITE(167530)); add(t258507, get(self, NM(4), SITE(167531))); })) / 2.0) + 0.25)); }) && ({ double t258511 = std::fabs(({ Value t258509 = get(o_108531, NM(8), SITE(167532)); (num(t258509) - num(get(self, NM(8), SITE(167533)))); })); (t258511 > ((num(({ Value t258510 = get(o_108531, NM(4), SITE(167534)); add(t258510, get(self, NM(4), SITE(167535))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_108521 = o_108531);
(void)(gap3_108522 = g_108532);
}
} }
if (!truthy(b_108521)) {
return null;
}
Value k_108523 = ({ const Value t258513 = X_108519; ({ const Value t258514[] = {add(x_108516, Value((num(v_108517) * 0.8)))}; invoke(t258513, NM(152), SITE(167536), t258514, uint32_t(1)); }); }); double lo_108524 = ({ Value t258521 = ({ const Value t258515 = self; ({ const Value t258516[] = {k_108523}; invoke(t258515, NM(3928), SITE(167537), t258516, uint32_t(1)); }); }); Jmax(num(t258521), num(({ const Value t258517 = self; ({ const Value t258518[] = {({ const Value t258519 = X_108519; ({ const Value t258520[] = {x_108516}; invoke(t258519, NM(152), SITE(167538), t258520, uint32_t(1)); }); })}; invoke(t258517, NM(3928), SITE(167539), t258518, uint32_t(1)); }); }))); }); double hi_108525 = ({ Value t258528 = ({ const Value t258522 = self; ({ const Value t258523[] = {k_108523}; invoke(t258522, NM(3929), SITE(167540), t258523, uint32_t(1)); }); }); Jmin(num(t258528), num(({ const Value t258524 = self; ({ const Value t258525[] = {({ const Value t258526 = X_108519; ({ const Value t258527[] = {x_108516}; invoke(t258526, NM(152), SITE(167541), t258527, uint32_t(1)); }); })}; invoke(t258524, NM(3929), SITE(167542), t258525, uint32_t(1)); }); }))); }); double full_108526 = ((num(({ Value t258529 = get(b_108521, NM(4), SITE(167543)); add(t258529, get(self, NM(4), SITE(167544))); })) / 2.0) + 0.4); Value c2_108527 = ({ const Value t258530 = X_108519; ({ const Value t258531[] = {get(X_108519, NM(747), SITE(167545)), ({ Value t258532 = add(x_108516, Value((num(v_108517) * 1.1))); add(t258532, Value(((num(v_108517) * num(v_108517)) * 0.035))); })}; invoke(t258530, NM(267), SITE(167546), t258531, uint32_t(2)); }); }); double d_108528 = ({ Value t258533 = get(self, NM(8), SITE(167547)); (num(t258533) - num(get(b_108521, NM(8), SITE(167548)))); }); double one11_108529 = ((std::fabs(d_108528) > 0.25) ? Jsign(d_108528) : (less(c2_108527, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t258534(listed({Value(full_108526), Value((full_108526 * 0.5))})); t258534.next();) { Value m3_108533 = t258534.now();
for (Walk t258535(listed({Value(one11_108529), Value((-one11_108529))})); t258535.next();) { Value q2_108534 = t258535.now();
{
Value y_108535 = ({ Value t258536 = get(b_108521, NM(8), SITE(167549)); add(t258536, Value((num(q2_108534) * num(m3_108533)))); });
if (truthy(({ const bool t258539 = (less(y_108535, Value(lo_108524), 3) && less(y_108535, Value(hi_108525), 2)); !t258539 ? Value(t258539) : ({ const Value t258537 = self; ({ const Value t258538[] = {H7_108515, y_108535, v_108517, get(self, NM(8), SITE(167550)), b_108521}; invoke(t258537, NM(530), SITE(167551), t258538, uint32_t(5)); }); }); }))) {
return y_108535;
}
}
}
}
return ((std::fabs(d_108528) > 0.5) ? ({ const Value t258540[] = {get(self, NM(8), SITE(167552)), Value(lo_108524), Value(hi_108525)}; call(G.clamp4_264, undefined, t258540, uint32_t(3)); }) : null);
}
// function 159859
Value w18885(const Call& c) { (void)c;     Value e_109529 = c[0]; 
return Value((({ Value t262940 = ({ const Value t262936 = e_109529; ({ const Value t262937[] = {TX(13078), TX(179)}; invoke(t262936, NM(81), SITE(171089), t262937, uint32_t(2)); }); }); (num(t262940) * num(({ const Value t262938 = e_109529; ({ const Value t262939[] = {Value((-1.0)), Value(4.0)}; invoke(t262938, NM(651), SITE(171090), t262939, uint32_t(2)); }); }))); }) * 1.4));
}
// function 159881
Value w18906(const Call& c) { (void)c;     Value e_109550 = c[0]; 
return Value(({ Value t263060 = ({ const Value t263056 = e_109550; ({ const Value t263057[] = {TX(3653), TX(628), TX(492), TX(34)}; invoke(t263056, NM(81), SITE(171161), t263057, uint32_t(4)); }); }); (num(t263060) * num(({ const Value t263058 = e_109550; ({ const Value t263059[] = {Value((-2.0)), Value(3.0)}; invoke(t263058, NM(651), SITE(171162), t263059, uint32_t(2)); }); }))); }));
}
// function 159930
Value w18968(const Call& c) { (void)c;     Value e_109612 = c[0]; 
return Value((equal(get(e_109612, NM(673), SITE(171412)), TX(627)) ? 1.0 : (equal(get(e_109612, NM(673), SITE(171411)), TX(601)) ? 0.5 : 0.0)));
}
// own9 160339
Value w19028(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_109802 = c.fn->held_()[0];  Value k_109824 = c[0]; Value n4_109825 = c[1]; 
Value B14_109826 = ({ const Value t264326 = self; ({ const Value t264327[] = {k_109824}; invoke(t264326, NM(4086), SITE(172167), t264327, uint32_t(1)); }); });
return element(B14_109826, ({ double t264330 = double(i32(({ Value t264329 = ({ const Value t264328[] = {get(C7_109802, NM(492), SITE(172168)), n4_109825}; call(G.hash_268, undefined, t264328, uint32_t(2)); }); (num(t264329) * num(lengthOf(B14_109826, SITE(172169)))); })) | i32(0.0)); Jmod(t264330, num(lengthOf(B14_109826, SITE(172170)))); }));
}
// function 161185
Value w19122(const Call& c) { (void)c;      
return null;
}
// ground 161312
Value w19132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110212 = c[0]; Value t265796 = c[1]; if (t265796.undef()) t265796 = Value(0.0); Value h4_110213 = t265796; 
return Value(({ double t265803 = ({ double t265797 = (-Jmin(9.0, (num(d_110212) / 45.0))); (t265797 * (less(h4_110213, Value(25.0), 1) ? 0.25 : (less(h4_110213, Value(8.0), 1) ? 0.6 : 1.0))); }); (t265803 * (truthy(({ Value t265799; t265799 = ({ const Value t265801 = ({ const Value t265800 = get(get(self, NM(4103), SITE(173620)), NM(549), SITE(173621)); if (t265800.none()) goto L265798; get(t265800, NM(4070), SITE(173622)); }); if (t265801.none()) goto L265798; ({ const Value t265802[] = {TX(492)}; invoke(t265801, NM(84), SITE(173623), t265802, uint32_t(1)); }); }); L265798: t265799; })) ? 0.5 : 1.0)); }));
}
// function 162096
Value w19222(const Call& c) { (void)c;   const Value d_110589 = c.fn->held_()[0]; const Value more8_110565 = c.fn->held_()[1]; const Value who3_110586 = c.fn->held_()[2]; const Value all6_110591 = c.fn->held_()[3];  Value f3_110599 = c[0]; Value n3_110600 = c[1]; 
return ({ const Value t267030 = ({ const Value t267021 = ({ const Value t267020 = get(d_110589, NM(1832), SITE(174715)); truthy(t267020) ? t267020 : Value(array()); }); ({ const Value t267022[] = {add(n3_110600, Value(1.0))}; invoke(t267021, NM(443), SITE(174716), t267022, uint32_t(1)); }); }); truthy(t267030) ? t267030 : ({ const Value t267023 = more8_110565; ({ const Value t267024[] = {listed({who3_110586, f3_110599, f19219(add(n3_110600, Value(1.0)), all6_110591), ({ const Value t267025 = get(d_110589, NM(1715), SITE(174717)); truthy(t267025) ? t267025 : Value(24000.0); }), ({ Value t267027; t267027 = ({ const Value t267028 = get(d_110589, NM(844), SITE(174718)); if (t267028.none()) goto L267026; ({ const Value t267029[] = {add(n3_110600, Value(1.0))}; invoke(t267028, NM(443), SITE(174719), t267029, uint32_t(1)); }); }); L267026: t267027; })})}; invoke(t267023, NM(2), SITE(174720), t267024, uint32_t(1)); }); }); });
}
// function 162244
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     Value w_110715 = c[0]; 
return element(G.DUO_5391, w_110715);
}
// screen 162976
Value w19340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111028 = c[0]; Value t_111029 = c[1]; Value X0_111030 = c[2]; Value Y0_111031 = c[3]; Value w_111032 = c[4]; Value h4_111033 = c[5]; 
(void)({ const Value t268305 = TX(14578); set(x_111028, NM(27), t268305, SITE(175767)); t268305; });
(void)({ const Value t268306 = G.INK8_5402; set(x_111028, NM(289), t268306, SITE(175768)); t268306; });
(void)({ const double t268307 = 2.0; set(x_111028, NM(290), Value(t268307), SITE(175769)); t268307; });
(void)({ const Value t268308 = x_111028; invoke(t268308, NM(119), SITE(175770), nullptr, uint32_t(0)); });
(void)({ const Value t268309 = x_111028; ({ const Value t268310[] = {X0_111030, Y0_111031, w_111032, h4_111033}; invoke(t268309, NM(120), SITE(175771), t268310, uint32_t(4)); }); });
(void)({ const Value t268311 = x_111028; invoke(t268311, NM(204), SITE(175772), nullptr, uint32_t(0)); });
(void)({ const Value t268312 = x_111028; invoke(t268312, NM(291), SITE(175773), nullptr, uint32_t(0)); });
(void)({ const Value t268313 = TX(14583); set(x_111028, NM(289), t268313, SITE(175774)); t268313; });
(void)({ const double t268314 = 0.8; set(x_111028, NM(290), Value(t268314), SITE(175775)); t268314; });
(void)({ const Value t268315 = x_111028; ({ const Value t268316[] = {add(X0_111030, Value(1.5)), add(Y0_111031, Value(1.5)), Value((num(w_111032) - 3.0)), Value((num(h4_111033) - 3.0))}; invoke(t268315, NM(637), SITE(175776), t268316, uint32_t(4)); }); });
if (!truthy(get(self, NM(2237), SITE(175777)))) {
return undefined;
}
Value a2_111034 = ({ const Value t268317 = G.U_21; ({ const Value t268318[] = {TX(2823), element(get(self, NM(13), SITE(175778)), 0.0)}; invoke(t268317, NM(267), SITE(175779), t268318, uint32_t(2)); }); }); Value b_111035 = ({ const Value t268319 = G.U_21; ({ const Value t268320[] = {TX(2826), element(get(self, NM(13), SITE(175780)), 1.0)}; invoke(t268319, NM(267), SITE(175781), t268320, uint32_t(2)); }); }); double one11_111036 = Jmax(num(a2_111034), num(b_111035)); Value tops2_111037 = (((one11_111036 / Jmin(num(a2_111034), num(b_111035))) < 2.2) ? listed({Value(one11_111036), Value(one11_111036)}) : listed({a2_111034, b_111035})); double max13_111038 = ({ Value t268324 = ({ const Value t268321 = get(get(self, NM(2237), SITE(175782)), NM(0), SITE(175783)); ({ const Value t268322[] = {Value((-1.0))}; invoke(t268321, NM(81), SITE(175784), t268322, uint32_t(1)); }); }); Jmax(num(t268324), num(({ const Value t268323 = get(get(self, NM(1137), SITE(175785)), NM(2005), SITE(175786)); truthy(t268323) ? t268323 : Value(0.0); }))); }); double axis_111039 = (less(h4_111033, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111040 = add(X0_111030, Value(6.0)); double y12_111041 = (num(add(Y0_111031, h4_111033)) - axis_111039); double H7_111042 = ((num(h4_111033) - (less(h4_111033, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111039); Value P15_111043 = Value(function(w19341, "P15", 3, {x02_111040, w_111032, Value(max13_111038), Value(y12_111041), Value(H7_111042), tops2_111037}, 2));
double step5_111045 = ((max13_111038 > 9000.0) ? 3000.0 : ((max13_111038 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t268325 = TX(11); set(x_111028, NM(31), t268325, SITE(175787)); t268325; });
(void)({ const Value t268327 = ({ const Value t268326[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t268326, uint32_t(2)); }); set(x_111028, NM(26), t268327, SITE(175788)); t268327; });
{ double r4_111058 = step5_111045;
for (; (r4_111058 < (max13_111038 * 0.97)); (void)(r4_111058 = (r4_111058 + step5_111045))) {
{
Value q2_111059 = element(({ const Value t268329[] = {Value(r4_111058), Value(0.0), Value(0.0)}; call(P15_111043, undefined, t268329, uint32_t(3)); }), 0.0);
(void)({ const Value t268330 = TX(14584); set(x_111028, NM(27), t268330, SITE(175789)); t268330; });
(void)({ const Value t268331 = x_111028; ({ const Value t268332[] = {q2_111059, Value((y12_111041 - H7_111042)), Value(1.0), Value(H7_111042)}; invoke(t268331, NM(46), SITE(175790), t268332, uint32_t(4)); }); });
if ((axis_111039 > 5.0)) {
{
(void)({ const Value t268333 = get(G.C_30, NM(215), SITE(175791)); set(x_111028, NM(27), t268333, SITE(175792)); t268333; });
(void)({ const Value t268334 = x_111028; ({ const Value t268335[] = {add(Value((r4_111058 / 1000.0)), TX(2580)), q2_111059, Value((y12_111041 + 9.0))}; invoke(t268334, NM(33), SITE(175793), t268335, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t268336 = TX(14585); set(x_111028, NM(27), t268336, SITE(175794)); t268336; });
(void)({ const Value t268337 = x_111028; ({ const Value t268338[] = {x02_111040, Value(y12_111041), Value((num(w_111032) - 12.0)), Value(1.0)}; invoke(t268337, NM(46), SITE(175795), t268338, uint32_t(4)); }); });
Value now4_111048 = f19344(get(self, NM(2057), SITE(175796))); Value was_111049 = (truthy(lengthOf(get(self, NM(1286), SITE(175798)), SITE(175799))) ? f19344(get(self, NM(1286), SITE(175797))) : Value(array()));
for (Walk t268339(listed({Value(1.0), Value(0.0)})); t268339.next();) { Value n3_111072 = t268339.now();
{
(void)f19343(({ const Value t268342 = ({ const Value t268340 = get(get(self, NM(2237), SITE(175800)), NM(0), SITE(175801)); ({ const Value t268341[] = {Value(function(w19347, "", 2, {self}, 2))}; invoke(t268340, NM(16), SITE(175802), t268341, uint32_t(1)); }); }); ({ const Value t268343[] = {Value(function(w19348, "", 1, {}, 2))}; invoke(t268342, NM(70), SITE(175803), t268343, uint32_t(1)); }); }), n3_111072, TX(14586), 1.0, x_111028, P15_111043);
if (truthy(lengthOf(was_111049, SITE(175804)))) {
(void)f19343(was_111049, n3_111072, (truthy(n3_111072) ? TX(14587) : TX(14588)), 1.0, x_111028, P15_111043);
}
(void)f19343(now4_111048, n3_111072, (truthy(n3_111072) ? get(G.C_30, NM(1110), SITE(175805)) : get(G.C_30, NM(1627), SITE(175806))), 1.8, x_111028, P15_111043);
}
}
Value live3_111050 = ({ const Value t268344 = get(self, NM(280), SITE(175807)); truthy(t268344) ? t268344 : Value(less(lengthOf(now4_111048, SITE(175808)), Value(4.0), 0)); }); Value best2_111051 = ({ const Value t268348 = ({ const bool t268345 = !truthy(live3_111050); !t268345 ? Value(t268345) : get(self, NM(2071), SITE(175809)); }); truthy(t268348) ? t268348 : ({ const Value t268346 = listed({Value(0.0), Value(1.0)}); ({ const Value t268347[] = {Value(function(w19349, "", 1, {now4_111048}, 2))}; invoke(t268346, NM(16), SITE(175810), t268347, uint32_t(1)); }); }); }); Value say6_111052 = Value(function(w19351, "say6", 2, {live3_111050, t_111029, tops2_111037, best2_111051, x_111028, Y0_111031, self}, 2));
(void)({ const Value t268349[] = {Value(1.0), add(({ const Value t268350[] = {Value(0.0), add(X0_111030, Value(7.0))}; call(say6_111052, undefined, t268350, uint32_t(2)); }), Value(7.0))}; call(say6_111052, undefined, t268349, uint32_t(2)); });
(void)({ const Value t268351 = TX(9); set(x_111028, NM(31), t268351, SITE(175811)); t268351; });
(void)({ const Value t268352 = get(G.C_30, NM(215), SITE(175812)); set(x_111028, NM(27), t268352, SITE(175813)); t268352; });
(void)({ const Value t268354 = ({ const Value t268353[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t268353, uint32_t(2)); }); set(x_111028, NM(26), t268354, SITE(175814)); t268354; });
(void)({ const Value t268355 = x_111028; ({ const Value t268356[] = {(!truthy(live3_111050) ? TX(8171) : (equal(get(get(self, NM(2202), SITE(175817)), NM(83), SITE(175818)), TX(558)) ? TX(2) : (less(get(t_111029, NM(38), SITE(175816)), Value(0.0), 1) ? glue({TX(14589), get(t_111029, NM(38), SITE(175815))}) : TX(14424)))), Value((num(add(X0_111030, w_111032)) - 7.0)), add(Y0_111031, Value(15.0))}; invoke(t268355, NM(33), SITE(175819), t268356, uint32_t(3)); }); });
if (!truthy(live3_111050)) {
for (Walk t268357(listed({Value(1.0), Value(0.0)})); t268357.next();) { Value n3_111086 = t268357.now();
{
Value p_111087 = ({ Arr* t268358 = array(2); spread(t268358, element(best2_111051, n3_111086)); t268358->push(n3_111086); const Value t268358r = call(P15_111043, undefined, t268358->a, uint32_t(t268358->n)); keep(t268358); t268358r; });
(void)({ const Value t268359 = get(G.C_30, NM(39), SITE(175820)); set(x_111028, NM(27), t268359, SITE(175821)); t268359; });
(void)({ const Value t268360 = x_111028; invoke(t268360, NM(119), SITE(175822), nullptr, uint32_t(0)); });
(void)({ const Value t268361 = x_111028; ({ Arr* t268362 = array(4); spread(t268362, p_111087); t268362->push(Value(2.1)); t268362->push(Value(0.0)); t268362->push(Value(G.TAU66_5400)); const Value t268362r = invoke(t268361, NM(275), SITE(175823), t268362->a, uint32_t(t268362->n)); keep(t268362); t268362r; }); });
(void)({ const Value t268363 = x_111028; invoke(t268363, NM(204), SITE(175824), nullptr, uint32_t(0)); });
if ((H7_111042 > 26.0)) {
{
(void)({ const Value t268365 = ({ const Value t268364[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t268364, uint32_t(2)); }); set(x_111028, NM(26), t268365, SITE(175825)); t268365; });
(void)({ const Value t268366 = TX(11); set(x_111028, NM(31), t268366, SITE(175826)); t268366; });
(void)({ const Value t268367 = x_111028; ({ const Value t268368[] = {Value(toStr(element(element(best2_111051, n3_111086), 0.0))), Value(({ Value t268369 = element(p_111087, 0.0); Jmin(num(t268369), (num(add(X0_111030, w_111032)) - 16.0)); })), ({ Value t268374 = element(p_111087, 1.0); add(t268374, Value(((({ Value t268371 = element(p_111087, 1.0); less(t268371, element(({ Arr* t268370 = array(2); spread(t268370, element(best2_111051, (1.0 - num(n3_111086)))); t268370->push(Value((1.0 - num(n3_111086)))); const Value t268370r = call(P15_111043, undefined, t268370->a, uint32_t(t268370->n)); keep(t268370); t268370r; }), 1.0), 1); }) || (!truthy(n3_111086) && ({ Value t268373 = element(p_111087, 1.0); equal(t268373, element(({ Arr* t268372 = array(2); spread(t268372, element(best2_111051, 1.0)); t268372->push(Value(1.0)); const Value t268372r = call(P15_111043, undefined, t268372->a, uint32_t(t268372->n)); keep(t268372); t268372r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t268367, NM(33), SITE(175827), t268368, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_111029, NM(0), SITE(175828)), Value(200.0), 1) && less(get(t_111029, NM(2002), SITE(175829)), Value(0.0), 1))) {
{
(void)({ const Value t268375 = get(G.C_30, NM(39), SITE(175830)); set(x_111028, NM(27), t268375, SITE(175831)); t268375; });
for (Walk t268376(listed({Value(1.0), Value(0.0)})); t268376.next();) { Value n3_111088 = t268376.now();
{
(void)({ const Value t268377 = x_111028; invoke(t268377, NM(119), SITE(175832), nullptr, uint32_t(0)); });
(void)({ const Value t268378 = x_111028; ({ Arr* t268379 = array(4); spread(t268379, ({ const Value t268380[] = {get(t_111029, NM(0), SITE(175833)), (truthy(n3_111088) ? get(t_111029, NM(1), SITE(175834)) : get(t_111029, NM(2002), SITE(175835))), n3_111088}; call(P15_111043, undefined, t268380, uint32_t(3)); })); t268379->push(Value(2.0)); t268379->push(Value(0.0)); t268379->push(Value(G.TAU66_5400)); const Value t268379r = invoke(t268378, NM(275), SITE(175836), t268379->a, uint32_t(t268379->n)); keep(t268379); t268379r; }); });
(void)({ const Value t268381 = x_111028; invoke(t268381, NM(204), SITE(175837), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t268382 = TX(13); set(x_111028, NM(31), t268382, SITE(175838)); t268382; });
return undefined;
}
// hand7 163435
Value f19368(double u_111239, double l_111240, double w_111241, Value c2_111242, Value x_111231, Value a2_111232, Value b_111233, Value r4_111234) { Globals& G = *now_; if (missing(c2_111242)) c2_111242 = G.INK8_5402; 
(void)({ const Value t268922 = c2_111242; set(x_111231, NM(289), t268922, SITE(176241)); t268922; });
(void)({ const double t268923 = w_111241; set(x_111231, NM(290), Value(t268923), SITE(176242)); t268923; });
(void)({ const Value t268924 = x_111231; invoke(t268924, NM(119), SITE(176243), nullptr, uint32_t(0)); });
(void)({ const Value t268925 = x_111231; ({ const Value t268926[] = {a2_111232, b_111233}; invoke(t268925, NM(326), SITE(176244), t268926, uint32_t(2)); }); });
(void)({ const Value t268927 = x_111231; ({ const Value t268928[] = {add(a2_111232, Value(((std::sin((u_111239 * G.TAU66_5400)) * l_111240) * num(r4_111234)))), Value((num(b_111233) - ((std::cos((u_111239 * G.TAU66_5400)) * l_111240) * num(r4_111234))))}; invoke(t268927, NM(276), SITE(176245), t268928, uint32_t(2)); }); });
(void)({ const Value t268929 = x_111231; invoke(t268929, NM(291), SITE(176246), nullptr, uint32_t(0)); });
return undefined;
}
// stands 163891
Value w19423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_111479 = c[0]; Value finish2_111480 = c[1]; Value k_111481 = c[2]; 
(void)({ const Value t269691 = finish2_111480; set(self, NM(1751), t269691, SITE(176963)); t269691; });
if (({ Value t269692 = get(get(self, NM(1195), SITE(176964)), NM(1902), SITE(176965)); !equal(t269692, get(G.SITES_4393, NM(715), SITE(176966))); })) {
return ({ const Value t269693 = self; ({ const Value t269694[] = {y_111479, finish2_111480, Value((num(k_111481) * 0.62))}; invoke(t269693, NM(1136), SITE(176967), t269694, uint32_t(3)); }); });
}
const Value t269695 = get(self, NM(1195), SITE(176968)); needObject(t269695); Value c2_111482 = get(t269695, NM(186), SITE(176969)); Value box11_111483 = get(t269695, NM(476), SITE(176970)); Value right2_111484 = get(t269695, NM(595), SITE(176971)); Value L5_111485 = get(t269695, NM(207), SITE(176972)); Value here3_111486 = get(t269695, NM(501), SITE(176973)); Value s2_111487 = get(t269695, NM(103), SITE(176974)); Value line10_111488 = get(t269695, NM(49), SITE(176975)); Value lit8_111489 = get(t269695, NM(66), SITE(176976)); double m3_111490 = (num(k_111481) * 0.62); Value X_111491 = Value(function(w19424, "X", 1, {box11_111483, s2_111487, Value(m3_111490)}, 2)); double W9_111492 = 25.0; double hazy2_111493 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_111486, NM(531), SITE(176977)))))); Value tone3_111494 = Value(function(w19425, "tone3", 1, {L5_111485, lit8_111489, Value(hazy2_111493)}, 2)); double rows6_111495 = 5.0; double step5_111496 = (0.62 * m3_111490); double n0_111497 = (std::floor(({ double t269696 = (num(s2_111487) - (num(get(box11_111483, NM(4), SITE(176978))) / m3_111490)); (t269696 / G.G13_4377); })) - 1.0); double n12_111498 = (std::ceil(({ Value t269697 = add(s2_111487, Value((num(get(box11_111483, NM(4), SITE(176979))) / m3_111490))); (num(t269697) / G.G13_4377); })) + 1.0); Value now4_111499 = get(self, NM(502), SITE(176980)); Value wetish_111500 = ({ const Value t269698[] = {get(here3_111486, NM(489), SITE(176981)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t269698, uint32_t(3)); }); Value folk4_111501 = Value(array()); Value heads2_111502 = construct(global(NM(679), SITE(176982)), nullptr, uint32_t(0));
Value late3_111504 = null;
{ double n3_111514 = n0_111497;
for (; (n3_111514 <= n12_111498); (n3_111514 = (n3_111514 + 1.0))) {
{
double a2_111515 = (({ double t269700 = n3_111514; (t269700 * G.G13_4377); }) + 4.0);
if (((a2_111515 < (-34.0)) || less(Value(a2_111515), add(finish2_111480, Value(60.0)), 1))) {
continue;
}
Value x_111516 = f19424(Value(a2_111515), box11_111483, s2_111487, m3_111490); double w_111517 = (W9_111492 * m3_111490);
if ((less(x_111516, add(right2_111484, Value(20.0)), 1) || ({ Value t269701 = add(x_111516, Value(w_111517)); less(t269701, Value((num(get(box11_111483, NM(7), SITE(176983))) - 20.0)), 0); }))) {
continue;
}
if ((n3_111514 == 1.0)) {
{
(void)(late3_111504 = ({ const Value t269702 = self; ({ const Value t269703[] = {Value(1.0), finish2_111480}; invoke(t269702, NM(1945), SITE(176984), t269703, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t269704 = f19425(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_111485, lit8_111489, hazy2_111493); set(c2_111482, NM(27), t269704, SITE(176985)); t269704; });
(void)({ const Value t269705 = c2_111482; invoke(t269705, NM(119), SITE(176986), nullptr, uint32_t(0)); });
(void)({ const Value t269706 = c2_111482; ({ const Value t269707[] = {x_111516, y_111479}; invoke(t269706, NM(326), SITE(176987), t269707, uint32_t(2)); }); });
(void)({ const Value t269708 = c2_111482; ({ const Value t269709[] = {x_111516, Value((num(y_111479) - step5_111496))}; invoke(t269708, NM(276), SITE(176988), t269709, uint32_t(2)); }); });
(void)({ const Value t269710 = c2_111482; ({ const Value t269711[] = {add(x_111516, Value(step5_111496)), Value((num(y_111479) - (rows6_111495 * step5_111496)))}; invoke(t269710, NM(276), SITE(176989), t269711, uint32_t(2)); }); });
(void)({ const Value t269712 = c2_111482; ({ const Value t269713[] = {Value((num(add(x_111516, Value(w_111517))) - step5_111496)), Value((num(y_111479) - (rows6_111495 * step5_111496)))}; invoke(t269712, NM(276), SITE(176990), t269713, uint32_t(2)); }); });
(void)({ const Value t269714 = c2_111482; ({ const Value t269715[] = {add(x_111516, Value(w_111517)), Value((num(y_111479) - step5_111496))}; invoke(t269714, NM(276), SITE(176991), t269715, uint32_t(2)); }); });
(void)({ const Value t269716 = c2_111482; ({ const Value t269717[] = {add(x_111516, Value(w_111517)), y_111479}; invoke(t269716, NM(276), SITE(176992), t269717, uint32_t(2)); }); });
(void)({ const Value t269718 = c2_111482; invoke(t269718, NM(204), SITE(176993), nullptr, uint32_t(0)); });
(void)({ const Value t269719 = f19425(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_111485, lit8_111489, hazy2_111493); set(c2_111482, NM(289), t269719, SITE(176994)); t269719; });
(void)({ const double t269720 = 0.7; set(c2_111482, NM(290), Value(t269720), SITE(176995)); t269720; });
(void)({ const Value t269721 = c2_111482; invoke(t269721, NM(119), SITE(176996), nullptr, uint32_t(0)); });
{ double r4_111518 = 1.0;
for (; (r4_111518 <= rows6_111495); (r4_111518 = (r4_111518 + 1.0))) {
{
(void)({ const Value t269723 = c2_111482; ({ const Value t269724[] = {add(x_111516, Value(((r4_111518 * 0.2) * step5_111496))), Value((num(y_111479) - (r4_111518 * step5_111496)))}; invoke(t269723, NM(326), SITE(176997), t269724, uint32_t(2)); }); });
(void)({ const Value t269725 = c2_111482; ({ const Value t269726[] = {Value(({ Value t269727 = add(x_111516, Value(w_111517)); (num(t269727) - ((r4_111518 * 0.2) * step5_111496)); })), Value((num(y_111479) - (r4_111518 * step5_111496)))}; invoke(t269725, NM(276), SITE(176998), t269726, uint32_t(2)); }); });
}
} }
(void)({ const Value t269728 = c2_111482; invoke(t269728, NM(291), SITE(176999), nullptr, uint32_t(0)); });
{ double r4_111519 = 0.0;
for (; (r4_111519 < rows6_111495); (r4_111519 = (r4_111519 + 1.0))) {
{ double i_111520 = 0.0;
for (; (i_111520 < 30.0); (i_111520 = (i_111520 + 1.0))) {
{
Value h4_111521 = ({ const Value t269731[] = {Value(n3_111514), Value(r4_111519), Value(i_111520)}; call(G.hash_268, undefined, t269731, uint32_t(3)); }); double full_111522 = (1.0 - (0.45 * num(({ const Value t269732[] = {Value((std::fabs((a2_111515 - (num(finish2_111480) * 0.15))) / num(finish2_111480)))}; call(G.clamp4_264, undefined, t269732, uint32_t(1)); })))); Value a__111523 = ({ const Value t269733[] = {Value(((num(get(self, NM(3121), SITE(177000))) * full_111522) - num(h4_111521))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t269733, uint32_t(3)); });
if (less(a__111523, Value(0.02), 2)) {
continue;
}
Value px3_111524 = ({ Value t269736 = add(x_111516, Value((step5_111496 * (0.5 + (0.2 * r4_111519))))); add(t269736, Value(((({ double t269735 = (i_111520 + 0.25); (t269735 + (0.5 * num(({ const Value t269734[] = {Value(n3_111514), Value(r4_111519), Value(i_111520), Value(1.0)}; call(G.hash_268, undefined, t269734, uint32_t(4)); })))); }) * (w_111517 - (2.0 * step5_111496))) / 30.0))); }); double py2_111525 = (num(y_111479) - ((r4_111519 + 1.0) * step5_111496)); Value die2_111526 = ({ const Value t269737[] = {Value(n3_111514), Value(i_111520), Value(r4_111519), Value(2.0)}; call(G.hash_268, undefined, t269737, uint32_t(4)); }); double up6_111527 = (({ double t269741 = (std::fabs(std::sin(({ double t269738 = (num(now4_111499) * (3.0 + (2.0 * num(h4_111521)))); (t269738 + i_111520); }))) * 0.1); (t269741 * num(({ const Value t269739[] = {({ const Value t269740 = get(self, NM(403), SITE(177001)); truthy(t269740) ? t269740 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t269739, uint32_t(3)); }))); }) * m3_111490);
(void)({ const Value t269742 = folk4_111501; ({ const Value t269743[] = {listed({Value(r4_111519), px3_111524, Value((py2_111525 - up6_111527)), a__111523, Value(double(i32(({ Value t269745 = ({ const Value t269744[] = {Value(n3_111514), Value(i_111520), Value(r4_111519), Value(5.0)}; call(G.hash_268, undefined, t269744, uint32_t(4)); }); (num(t269745) * G.FANS_4357); })) | i32(0.0))), die2_111526})}; invoke(t269742, NM(2), SITE(177002), t269743, uint32_t(1)); }); });
double o_111528 = (num(({ const Value t269746[] = {Value(({ double t269748 = (0.6 * num(wetish_111500)); (t269748 - num(({ const Value t269747[] = {Value(n3_111514), Value(i_111520), Value(r4_111519), Value(3.0)}; call(G.hash_268, undefined, t269747, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t269746, uint32_t(3)); })) * num(a__111523));
if ((o_111528 > 0.05)) {
(void)({ Value t269751 = add(TX(2583), f19425(({ Value t269750 = G.BROLLY_5419; element(t269750, double(i32((num(({ const Value t269749[] = {Value(n3_111514), Value(i_111520), Value(r4_111519), Value(4.0)}; call(G.hash_268, undefined, t269749, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_111485, lit8_111489, hazy2_111493)); f19426(t269751, listed({px3_111524, Value((py2_111525 - up6_111527)), Value(o_111528)}), heads2_111502); });
}
}
} }
} }
}
} }
double hw_111505 = Jmax(1.4, (0.42 * m3_111490)); double hh_111506 = (1.5 * m3_111490);
if (truthy(lengthOf(folk4_111501, SITE(177003)))) {
{
Value q__111529 = Value(function(w19427, "q_", 1, {}, 2)); Value g_111530 = ({ const Value t269756 = listed({({ const Value t269752 = L5_111485; ({ const Value t269753[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t269752, NM(193), SITE(177004), t269753, uint32_t(1)); }); }), ({ const Value t269754 = L5_111485; ({ const Value t269755[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t269754, NM(193), SITE(177005), t269755, uint32_t(1)); }); }), get(L5_111485, NM(579), SITE(177006))}); ({ const Value t269757[] = {Value(function(w19428, "", 1, {q__111529}, 2))}; invoke(t269756, NM(16), SITE(177007), t269757, uint32_t(1)); }); }); double hz_111531 = (Jround((num(({ const Value t269758[] = {Value((hazy2_111493 + 0.06))}; call(G.clamp4_264, undefined, t269758, uint32_t(1)); })) * 20.0)) / 20.0); double li_111532 = (Jround((num(lit8_111489) * 10.0)) / 10.0); double w_111533 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_111490) * num(({ const Value t269759 = get(global(NM(2407), SITE(177008)), NM(422), SITE(177009)); truthy(t269759) ? t269759 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_111534 = ({ Value t269762 = Value(function(w19429, "", 1, {L5_111485, Value(li_111532), Value(hz_111531)}, 2)); f4440(t269762, ({ const Value t269760 = global(NM(2604), SITE(177010)); ({ const Value t269761[] = {listed({Value(w_111533), g_111530, Value(hz_111531), Value(li_111532)})}; invoke(t269760, NM(2605), SITE(177011), t269761, uint32_t(1)); }); }), w_111533, undefined); }); double W1_111535 = (1.1 * m3_111490); double H1_111536 = (2.2 * m3_111490);
(void)({ const Value t269763 = Value(function(w19430, "", 4, {c2_111482, I2_111534, Value(w_111533), now4_111499, Value(W1_111535), Value(H1_111536), self}, 2)); set(self, NM(844), t269763, SITE(177012)); t269763; });
(void)({ const Value t269764 = folk4_111501; ({ const Value t269765[] = {Value(function(w19431, "", 2, {}, 2))}; invoke(t269764, NM(78), SITE(177013), t269765, uint32_t(1)); }); });
for (Walk t269766(folk4_111501); t269766.next();) { const Value t269767 = listOf(t269766.now()); Value px3_111546 = element(t269767, 1.0); Value py2_111547 = element(t269767, 2.0); Value a__111548 = element(t269767, 3.0); Value k__111549 = element(t269767, 4.0); Value die2_111550 = element(t269767, 5.0);
(void)({ const Value t269768 = c2_111482; ({ const Value t269769[] = {I2_111534, Value((num(k__111549) * w_111533)), Value(((f4439(now4_111499, die2_111550, ({ const Value t269770 = get(self, NM(403), SITE(177014)); truthy(t269770) ? t269770 : Value(0.0); })) * 2.0) * w_111533)), Value(w_111533), Value((2.0 * w_111533)), Value((num(px3_111546) - ((W1_111535 / 2.0) * num(a__111548)))), Value(({ Value t269771 = add(py2_111547, Value((0.55 * m3_111490))); (num(t269771) - (H1_111536 * num(a__111548))); })), Value((W1_111535 * num(a__111548))), Value((H1_111536 * num(a__111548)))}; invoke(t269768, NM(47), SITE(177015), t269769, uint32_t(9)); }); });
}
}
}
for (Walk t269772(heads2_111502); t269772.next();) { const Value t269773 = listOf(t269772.now()); Value col_111551 = element(t269773, 0.0); Value l_111552 = element(t269773, 1.0);
if (equal(element(col_111551, 0.0), TX(2583))) {
{
(void)({ const Value t269776 = ({ const Value t269774 = col_111551; ({ const Value t269775[] = {Value(1.0)}; invoke(t269774, NM(74), SITE(177016), t269775, uint32_t(1)); }); }); set(c2_111482, NM(27), t269776, SITE(177017)); t269776; });
(void)({ const Value t269777 = c2_111482; invoke(t269777, NM(119), SITE(177018), nullptr, uint32_t(0)); });
for (Walk t269778(l_111552); t269778.next();) { const Value t269779 = listOf(t269778.now()); Value px3_111553 = element(t269779, 0.0); Value py2_111554 = element(t269779, 1.0); Value o_111555 = element(t269779, 2.0);
{
double q2_111556 = ((hw_111505 * 0.95) * num(o_111555));
(void)({ const Value t269780 = c2_111482; ({ const Value t269781[] = {Value((num(px3_111553) - q2_111556)), Value((num(py2_111554) - (hh_111506 * 1.05)))}; invoke(t269780, NM(326), SITE(177019), t269781, uint32_t(2)); }); });
(void)({ const Value t269782 = c2_111482; ({ const Value t269783[] = {px3_111553, Value((num(py2_111554) - (hh_111506 * 1.9))), add(px3_111553, Value(q2_111556)), Value((num(py2_111554) - (hh_111506 * 1.05)))}; invoke(t269782, NM(327), SITE(177020), t269783, uint32_t(4)); }); });
}
}
(void)({ const Value t269784 = c2_111482; invoke(t269784, NM(204), SITE(177021), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_111504)) {
{
Value men_111557 = (truthy(get(self, NM(425), SITE(177024))) ? Value(array()) : ({ const Value t269785 = get(late3_111504, NM(505), SITE(177022)); invoke(t269785, NM(74), SITE(177023), nullptr, uint32_t(0)); }));
for (Walk t269786(get(late3_111504, NM(117), SITE(177025))); t269786.next();) { Value f3_111562 = t269786.now();
{
if (truthy(({ const Value t269788 = get(self, NM(425), SITE(177026)); !truthy(t269788) ? t269788 : Value(({ Value t269787 = element(element(get(f3_111562, NM(124), SITE(177027)), 0.0), 0.0); less(t269787, Value(G.STALL_4396), 1); })); }))) {
continue;
}
while (truthy(({ const Value t269790 = lengthOf(men_111557, SITE(177028)); !truthy(t269790) ? t269790 : Value(({ Value t269789 = element(element(men_111557, 0.0), 1.0); less(t269789, get(f3_111562, NM(550), SITE(177029)), 1); })); }))) {
{
const Value t269792 = listOf(({ const Value t269791 = men_111557; invoke(t269791, NM(224), SITE(177030), nullptr, uint32_t(0)); })); Value mx_111563 = element(t269792, 0.0); Value my_111564 = element(t269792, 2.0); Value who3_111565 = element(t269792, 3.0); Value die2_111566 = element(t269792, 4.0);
(void)({ Value t269794; t269794 = ({ const Value t269795 = self; const Value t269796 = get(t269795, NM(844), SITE(177031)); if (t269796.none()) goto L269793; ({ const Value t269797[] = {f19424(mx_111563, box11_111483, s2_111487, m3_111490), Value((num(y_111479) - (num(my_111564) * m3_111490))), who3_111565, die2_111566}; call(t269796, t269795, t269797, uint32_t(4)); }); }); L269793: t269794; });
}
}
(void)({ const Value t269798 = (equal(get(f3_111562, NM(152), SITE(177034)), Value(2.0)) ? f19433(get(f3_111562, NM(186), SITE(177032)), L5_111485, lit8_111489, hazy2_111493) : f19432(get(f3_111562, NM(186), SITE(177033)), tone3_111494, L5_111485, lit8_111489, hazy2_111493)); set(c2_111482, NM(27), t269798, SITE(177035)); t269798; });
(void)({ const Value t269799 = c2_111482; invoke(t269799, NM(119), SITE(177036), nullptr, uint32_t(0)); });
if (truthy(get(f3_111562, NM(171), SITE(177037)))) {
{
double r4_111567 = (({ Value t269800 = element(element(get(f3_111562, NM(124), SITE(177038)), 1.0), 0.0); (num(t269800) - num(element(element(get(f3_111562, NM(124), SITE(177039)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t269801 = c2_111482; ({ const Value t269802[] = {f19424(add(element(element(get(f3_111562, NM(124), SITE(177040)), 0.0), 0.0), Value(r4_111567)), box11_111483, s2_111487, m3_111490), Value((num(y_111479) - (num(add(element(element(get(f3_111562, NM(124), SITE(177041)), 0.0), 1.0), Value(r4_111567))) * m3_111490))), Value(Jmax(0.3, (r4_111567 * m3_111490))), Value(0.0), Value(G.TAU67_5413)}; invoke(t269801, NM(275), SITE(177042), t269802, uint32_t(5)); }); });
}
} else {
(void)({ const Value t269803 = get(f3_111562, NM(124), SITE(177043)); ({ const Value t269804[] = {Value(function(w19434, "", 2, {c2_111482, X_111491, y_111479, Value(m3_111490), box11_111483, s2_111487}, 2))}; invoke(t269803, NM(21), SITE(177044), t269804, uint32_t(1)); }); });
}
(void)({ const Value t269805 = c2_111482; invoke(t269805, NM(204), SITE(177045), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269806 = f19425(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_111485, lit8_111489, hazy2_111493); set(c2_111482, NM(27), t269806, SITE(177046)); t269806; });
for (Walk t269807(({ const Value t269808[] = {get(get(self, NM(3843), SITE(177047)), NM(488), SITE(177048))}; call(G.hands_4399, undefined, t269808, uint32_t(1)); })); t269807.next();) { Value q2_111571 = t269807.now();
{
(void)({ const Value t269809 = c2_111482; invoke(t269809, NM(119), SITE(177049), nullptr, uint32_t(0)); });
(void)({ const Value t269810 = q2_111571; ({ const Value t269811[] = {Value(function(w19435, "", 2, {X_111491, y_111479, Value(m3_111490), c2_111482, box11_111483, s2_111487}, 2))}; invoke(t269810, NM(21), SITE(177050), t269811, uint32_t(1)); }); });
(void)({ const Value t269812 = c2_111482; invoke(t269812, NM(204), SITE(177051), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269814 = ({ const Value t269813[] = {line10_111488, Value((0.75 * (1.0 - hazy2_111493)))}; call(G.css2_2554, undefined, t269813, uint32_t(2)); }); set(c2_111482, NM(289), t269814, SITE(177052)); t269814; });
(void)({ const double t269815 = 1.0; set(c2_111482, NM(290), Value(t269815), SITE(177053)); t269815; });
double T6_111507 = Jmin((7.5 * m3_111490), ((num(y_111479) - num(get(box11_111483, NM(8), SITE(177054)))) * 0.82));
(void)({ const Value t269816 = Value(array()); set(self, NM(1931), t269816, SITE(177055)); t269816; });
(void)({ const Value t269817 = c2_111482; invoke(t269817, NM(119), SITE(177056), nullptr, uint32_t(0)); });
{ double n3_111577 = n0_111497;
for (; (n3_111577 <= n12_111498); (n3_111577 = (n3_111577 + 1.0))) {
{
Value x_111578 = f19424(Value((({ double t269819 = n3_111577; (t269819 * G.G13_4377); }) + 1.5)), box11_111483, s2_111487, m3_111490);
if (((((({ double t269820 = n3_111577; (t269820 * G.G13_4377); }) < (-34.0)) || ({ double t269822 = ({ double t269821 = n3_111577; (t269821 * G.G13_4377); }); less(Value(t269822), add(finish2_111480, Value(170.0)), 1); })) || less(x_111578, Value((num(get(box11_111483, NM(7), SITE(177057))) - 40.0)), 0)) || less(x_111578, add(right2_111484, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t269823 = c2_111482; ({ const Value t269824[] = {x_111578, y_111479}; invoke(t269823, NM(326), SITE(177058), t269824, uint32_t(2)); }); });
(void)({ const Value t269825 = c2_111482; ({ const Value t269826[] = {x_111578, Value((num(y_111479) - T6_111507))}; invoke(t269825, NM(276), SITE(177059), t269826, uint32_t(2)); }); });
(void)({ const Value t269827 = c2_111482; ({ const Value t269828[] = {Value((num(x_111578) - 4.0)), Value((num(y_111479) - T6_111507))}; invoke(t269827, NM(326), SITE(177060), t269828, uint32_t(2)); }); });
(void)({ const Value t269829 = c2_111482; ({ const Value t269830[] = {add(x_111578, Value(4.0)), Value((num(y_111479) - T6_111507))}; invoke(t269829, NM(276), SITE(177061), t269830, uint32_t(2)); }); });
(void)({ const Value t269831 = get(self, NM(1931), SITE(177062)); ({ const Value t269832[] = {listed({x_111578, Value((num(y_111479) - T6_111507))})}; invoke(t269831, NM(2), SITE(177063), t269832, uint32_t(1)); }); });
}
} }
(void)({ const Value t269833 = c2_111482; invoke(t269833, NM(291), SITE(177064), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(177065)))) {
(void)({ Value t269834 = made(SHAPE(2687), {X_111491, Value(m3_111490), y_111479, Value((num(y_111479) - num(get(get(self, NM(1195), SITE(177066)), NM(856), SITE(177067))))), tone3_111494, get(box11_111483, NM(7), SITE(177068)), right2_111484}); f4801(c2_111482, t269834, finish2_111480, get(self, NM(425), SITE(177069))); });
}
(void)({ const Value t269835 = f19425(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_111485, lit8_111489, hazy2_111493); set(c2_111482, NM(27), t269835, SITE(177070)); t269835; });
(void)({ const Value t269836 = c2_111482; ({ const Value t269837[] = {get(box11_111483, NM(7), SITE(177071)), Value((num(y_111479) - (0.5 * m3_111490))), get(box11_111483, NM(4), SITE(177072)), Value((0.5 * m3_111490))}; invoke(t269836, NM(46), SITE(177073), t269837, uint32_t(4)); }); });
(void)({ const Value t269839 = ({ const Value t269838[] = {get(get(self, NM(1195), SITE(177074)), NM(36), SITE(177075)), Value(0.3)}; call(G.css2_2554, undefined, t269838, uint32_t(2)); }); set(c2_111482, NM(27), t269839, SITE(177076)); t269839; });
(void)({ const Value t269840 = c2_111482; ({ const Value t269841[] = {get(box11_111483, NM(7), SITE(177077)), Value((num(y_111479) - (0.5 * m3_111490))), get(box11_111483, NM(4), SITE(177078)), Value(1.0)}; invoke(t269840, NM(46), SITE(177079), t269841, uint32_t(4)); }); });
if ((std::fabs((num(finish2_111480) - 400.0)) < 0.5)) {
{
Value x_111579 = f19424(add(finish2_111480, Value(2.336)), box11_111483, s2_111487, m3_111490);
if ((less(x_111579, Value((num(get(box11_111483, NM(7), SITE(177080))) - 20.0)), 1) && less(x_111579, add(right2_111484, Value(20.0)), 0))) {
{
(void)({ const Value t269842 = f19425(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_111485, lit8_111489, hazy2_111493); set(c2_111482, NM(27), t269842, SITE(177081)); t269842; });
for (Walk t269843(listed({Value((-0.22)), Value(0.22)})); t269843.next();) { Value e_111580 = t269843.now();
for (Walk t269844(listed({Value(0.16), Value(0.36)})); t269844.next();) { Value v_111581 = t269844.now();
{
(void)({ const Value t269845 = c2_111482; invoke(t269845, NM(119), SITE(177082), nullptr, uint32_t(0)); });
(void)({ const Value t269846 = c2_111482; ({ const Value t269847[] = {add(x_111579, Value((num(e_111580) * m3_111490))), Value((num(y_111479) - (num(v_111581) * m3_111490))), Value(Jmax(1.0, (0.06 * m3_111490))), Value(0.0), Value(G.TAU67_5413)}; invoke(t269846, NM(275), SITE(177083), t269847, uint32_t(5)); }); });
(void)({ const Value t269848 = c2_111482; invoke(t269848, NM(204), SITE(177084), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t269849 = f19425(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_111485, lit8_111489, hazy2_111493); set(c2_111482, NM(289), t269849, SITE(177085)); t269849; });
(void)({ const double t269850 = Jmax(1.0, (0.05 * m3_111490)); set(c2_111482, NM(290), Value(t269850), SITE(177086)); t269850; });
for (Walk t269851(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t269851.next();) { const Value t269852 = listOf(t269851.now()); Value a2_111582 = element(t269852, 0.0); Value v_111583 = element(t269852, 1.0);
{
(void)({ const Value t269853 = c2_111482; invoke(t269853, NM(119), SITE(177087), nullptr, uint32_t(0)); });
(void)({ const Value t269854 = c2_111482; ({ const Value t269855[] = {add(x_111579, Value((0.75 * m3_111490))), y_111479}; invoke(t269854, NM(326), SITE(177088), t269855, uint32_t(2)); }); });
(void)({ const Value t269856 = c2_111482; ({ const Value t269857[] = {add(x_111579, Value((num(add(Value(0.75), a2_111582)) * m3_111490))), Value((num(y_111479) - (num(v_111583) * m3_111490)))}; invoke(t269856, NM(276), SITE(177089), t269857, uint32_t(2)); }); });
(void)({ const Value t269858 = c2_111482; invoke(t269858, NM(291), SITE(177090), nullptr, uint32_t(0)); });
(void)({ const Value t269859 = f19425(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_111485, lit8_111489, hazy2_111493); set(c2_111482, NM(27), t269859, SITE(177091)); t269859; });
(void)({ const Value t269860 = c2_111482; invoke(t269860, NM(119), SITE(177092), nullptr, uint32_t(0)); });
(void)({ const Value t269861 = c2_111482; ({ const Value t269862[] = {add(x_111579, Value((num(add(Value(0.75), a2_111582)) * m3_111490))), Value((num(y_111479) - (num(v_111583) * m3_111490))), Value(Jmax(1.2, (0.07 * m3_111490))), Value(0.0), Value(G.TAU67_5413)}; invoke(t269861, NM(275), SITE(177093), t269862, uint32_t(5)); }); });
(void)({ const Value t269863 = c2_111482; invoke(t269863, NM(204), SITE(177094), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// sc 164043
double f19443(Value d_111640, Value m3_111602) { Globals& G = *now_; 
return ({ double t270110 = (num(m3_111602) * G.Z02_5421); (t270110 / num(add(Value(G.Z02_5421), d_111640))); });
}
Value w19443(const Call& c) { (void)c; const Value m3_111602 = c.fn->held_()[0]; return Value(f19443(c[0], m3_111602)); }
// first2 164460
Value w19505(const Call& c) { (void)c;     Value s2_111967 = c[0]; 
return (truthy(s2_111967) ? element(({ const Value t270629 = ({ const Value t270627 = s2_111967; ({ const Value t270628[] = {regex(TX(14636), ""), TX(2)}; invoke(t270627, NM(1654), SITE(177704), t270628, uint32_t(2)); }); }); ({ const Value t270630[] = {TX(67)}; invoke(t270629, NM(20), SITE(177705), t270630, uint32_t(1)); }); }), 0.0) : TX(2));
}
// sign 165945
Value w19610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112483 = c[0]; Value t272129 = c[1]; if (t272129.undef()) t272129 = Value(0.016); Value dt_112484 = t272129; 
Value q2_112485 = get(self, NM(113), SITE(179228)); Value T6_112486 = get(self, NM(2236), SITE(179229));
if (truthy(T6_112486)) {
{
(void)({ const Value t272130 = T6_112486; const Value t272132 = get(t272130, NM(1236), SITE(179230)); const Value t272133 = add(t272132, dt_112484); set(t272130, NM(1236), t272133, SITE(179231)); t272133; });
if (((!truthy(q2_112485) || (std::fabs(({ Value t272134 = get(q2_112485, NM(103), SITE(179232)); (num(t272134) - num(get(T6_112486, NM(103), SITE(179233)))); })) > 60.0)) || less(get(q2_112485, NM(550), SITE(179234)), Value(1.0), 0))) {
{
if (less(({ const Value t272135 = T6_112486; const Value t272137 = get(t272135, NM(1135), SITE(179235)); const Value t272138 = add(t272137, dt_112484); set(t272135, NM(1135), t272138, SITE(179236)); t272138; }), Value(0.4), 1)) {
(void)({ const Value t272139 = null; set(self, NM(2236), t272139, SITE(179237)); t272139; });
}
}
} else {
{
(void)({ const double t272140 = 0.0; set(T6_112486, NM(1135), Value(t272140), SITE(179238)); t272140; });
(void)({ const Value t272141 = get(q2_112485, NM(550), SITE(179239)); set(T6_112486, NM(550), t272141, SITE(179240)); t272141; });
if (less(v_112483, Value((num(get(q2_112485, NM(296), SITE(179241))) * 1.02)), 0)) {
{
if (less(({ const Value t272142 = T6_112486; const Value t272144 = get(t272142, NM(285), SITE(179242)); const Value t272145 = add(t272144, dt_112484); set(t272142, NM(285), t272145, SITE(179243)); t272145; }), Value(1.0), 1)) {
(void)({ const Value t272146 = null; set(self, NM(2236), t272146, SITE(179244)); t272146; });
}
}
} else {
(void)({ const double t272147 = 0.0; set(T6_112486, NM(285), Value(t272147), SITE(179245)); t272147; });
}
}
}
return get(self, NM(2236), SITE(179246));
}
}
if (truthy(({ const Value t272152 = ({ const Value t272151 = ({ const Value t272149 = q2_112485; !truthy(t272149) ? t272149 : Value(({ Value t272148 = get(q2_112485, NM(296), SITE(179247)); less(t272148, Value((num(v_112483) * 0.97)), 0); })); }); !truthy(t272151) ? t272151 : Value(({ Value t272150 = get(q2_112485, NM(550), SITE(179248)); less(t272150, Value(((num(v_112483) * 6.0) + 40.0)), 0); })); }); !truthy(t272152) ? t272152 : Value(less(get(q2_112485, NM(550), SITE(179249)), Value(5.0), 1)); }))) {
return ({ const Value t272153 = made(SHAPE(2709), {get(q2_112485, NM(103), SITE(179250)), get(q2_112485, NM(296), SITE(179251)), get(q2_112485, NM(550), SITE(179252)), get(q2_112485, NM(271), SITE(179253)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2236), t272153, SITE(179254)); t272153; });
}
return null;
}
// wake4 165964
Value w19611(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_112487 = c[0]; Value dy_112488 = c[1]; Value t272154 = c[2]; if (t272154.undef()) t272154 = Value(false); Value big4_112489 = t272154; 
return Value(((less(gap3_112487, Value(0.0), 0) || less(gap3_112487, Value(45.0), 1)) ? 0.0 : ({ double t272158 = ({ double t272156 = (truthy(big4_112489) ? 0.42 : 0.32); (t272156 * std::exp(({ double t272155 = (-num(gap3_112487)); (t272155 / (truthy(big4_112489) ? 16.0 : 9.0)); }))); }); (t272158 * num(({ const Value t272157[] = {Value(((1.7 - std::fabs(num(dy_112488))) / 0.9))}; call(G.clamp30_5501, undefined, t272157, uint32_t(1)); }))); })));
}
// anew 166927
Value w19697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t273525 = false; set(self, NM(1764), Value(t273525), SITE(180657)); t273525; });
(void)({ const Value t273526 = TX(2); set(self, NM(2592), t273526, SITE(180658)); t273526; });
(void)({ const Value t273527 = self; invoke(t273527, NM(2581), SITE(180659), nullptr, uint32_t(0)); });
return undefined;
}
// ahead_ 167511
Value w19749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113046 = c[0]; Value box11_113047 = c[1]; Value world_113048 = c[2]; Value st6_113049 = c[3]; 
if (truthy(({ const Value t274507 = ({ Value t274502; t274502 = ({ const Value t274503 = get(self, NM(2529), SITE(181890)); if (t274503.none()) goto L274501; get(t274503, NM(2600), SITE(181891)); }); L274501: t274502; }); !truthy(t274507) ? t274507 : ({ Value t274505; t274505 = ({ const Value t274506 = get(self, NM(3854), SITE(181892)); if (t274506.none()) goto L274504; get(t274506, NM(62), SITE(181893)); }); L274504: t274505; }); }))) {
return undefined;
}
if (!less(get(box11_113047, NM(4), SITE(181894)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2529), SITE(181895)))) {
return ({ Value t274522 = ({ Obj* t274508 = object(3); copyInto(t274508, box11_113047); t274508->put(NM(4), (truthy(({ const Value t274519 = ({ const Value t274516 = ({ const Value t274515 = ({ const Value t274514 = ({ Value t274512; t274512 = ({ const Value t274513 = get(self, NM(3854), SITE(181901)); if (t274513.none()) goto L274511; get(t274513, NM(62), SITE(181902)); }); L274511: t274512; }); !truthy(t274514) ? t274514 : Value(less(get(get(self, NM(103), SITE(181903)), NM(4), SITE(181904)), Value(700.0), 0)); }); !truthy(t274515) ? t274515 : Value(!truthy(get(get(self, NM(3854), SITE(181905)), NM(260), SITE(181906)))); }); !truthy(t274516) ? t274516 : Value(!truthy(get(self, NM(530), SITE(181907)))); }); !truthy(t274519) ? t274519 : ({ const Value t274517 = get(get(global(NM(5), SITE(181908)), NM(6), SITE(181909)), NM(18), SITE(181910)); ({ const Value t274518[] = {TX(1949)}; invoke(t274517, NM(2082), SITE(181911), t274518, uint32_t(1)); }); }); })) ? Value(({ Value t274510 = get(box11_113047, NM(4), SITE(181896)); Jmin(num(t274510), ({ double t274509 = (num(get(get(self, NM(103), SITE(181897)), NM(4), SITE(181898))) - 78.0); (t274509 - num(get(box11_113047, NM(7), SITE(181899)))); })); })) : get(box11_113047, NM(4), SITE(181900)))); t274508->put(NM(140), Value(({ Value t274521 = get(box11_113047, NM(140), SITE(181912)); Jmin(num(t274521), ({ Value t274520 = get(get(self, NM(103), SITE(181913)), NM(140), SITE(181914)); (num(t274520) - num(get(box11_113047, NM(8), SITE(181915)))); })); }))); Value{t274508}; }); Value t274523 = get(self, NM(2529), SITE(181916)); f5493(x_113046, t274522, t274523, world_113048, get(st6_113049, NM(756), SITE(181917))); });
}
return f2697(x_113046, box11_113047, world_113048, st6_113049);
}
// function 168431
Value w19850(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275955 = self; invoke(t275955, NM(4258), SITE(183387), nullptr, uint32_t(0)); });
}
// paints 168901
Value w19891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113749 = c[0]; Value w_113750 = c[1]; Value h4_113751 = c[2]; Value hy2_113752 = c[3]; Value vx_113753 = c[4]; 

Value zs_113756 = ({ const Value t276493 = Value(array()); set(self, NM(4263), t276493, SITE(183925)); t276493; });
{ double z_113771 = 1.3;
for (; (z_113771 < 420.0); (void)(z_113771 = (z_113771 * 1.17))) {
(void)({ const Value t276495 = zs_113756; ({ const Value t276496[] = {Value(z_113771)}; invoke(t276495, NM(2), SITE(183926), t276496, uint32_t(1)); }); });
} }
double s2_113757 = (Jmin(num(w_113750), num(h4_113751)) * 0.33);
return made(SHAPE(2770), {f19892(Value(0.0), hy2_113752, listed({listed({Value(0.0), TX(14860)}), listed({Value(0.42), TX(14861)}), listed({Value(0.76), TX(14862)}), listed({Value(0.92), TX(14863)}), listed({Value(1.0), TX(14864)})}), x_113749), ({ Value t276497 = add(vx_113753, Value((s2_113757 * 0.45))); double t276498 = (num(hy2_113752) - 4.0); f19893(t276497, t276498, (s2_113757 * 1.5), listed({listed({Value(0.0), TX(14865)}), listed({Value(0.16), TX(14866)}), listed({Value(1.0), TX(14867)})}), x_113749); }), listed({TX(14868), TX(14869), TX(14870)}), f19892(hy2_113752, h4_113751, listed({listed({Value(0.0), TX(14871)}), listed({Value(0.3), TX(14872)}), listed({Value(1.0), TX(14873)})}), x_113749), TX(14874), f19892(hy2_113752, h4_113751, listed({listed({Value(0.0), TX(14875)}), listed({Value(1.0), TX(14876)})}), x_113749), f19892(hy2_113752, h4_113751, listed({listed({Value(0.0), TX(14877)}), listed({Value(0.12), TX(14878)}), listed({Value(1.0), TX(14879)})}), x_113749), TX(14880), listed({TX(14881), TX(14882), TX(14883)}), f19893(Value(0.0), 0.0, (Jmin(num(w_113750), num(h4_113751)) * 0.055), listed({listed({Value(0.0), TX(14884)}), listed({Value(0.3), TX(14885)}), listed({Value(1.0), TX(14886)})}), x_113749), (less(w_113750, h4_113751, 1) ? null : ({ double t276499 = (num(h4_113751) * 0.9); f19892(Value(t276499), h4_113751, listed({listed({Value(0.0), TX(5445)}), listed({Value(1.0), TX(5620)})}), x_113749); }))});
}
// of 169532
Value w19955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_113951 = c[0]; Value x_113952 = c[1]; 
Value u_113953 = ({ const Value t277180[] = {Value((num(x_113952) / G.STEP16_5603)), Value(0.0), Value((num(get(self, NM(126), SITE(184488))) - 0.001))}; call(G.clamp4_264, undefined, t277180, uint32_t(3)); }); double k_113954 = double(i32(num(u_113953)) | i32(0.0));
return ({ Value t277183 = element(row9_113951, k_113954); add(t277183, Value(({ double t277182 = ({ Value t277181 = element(row9_113951, (k_113954 + 1.0)); (num(t277181) - num(element(row9_113951, k_113954))); }); (t277182 * (num(u_113953) - k_113954)); }))); });
}
// gear 169903
Value w19974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(184969)), NM(38), SITE(184970));
}
// wake 169993
Value w19982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3991), SITE(185130)))) {
return undefined;
}
(void)({ const bool t277748 = true; set(self, NM(3991), Value(t277748), SITE(185131)); t277748; });
double far8_114131 = (-1000000000000000000.0);
for (Walk t277749(get(self, NM(117), SITE(185132))); t277749.next();) { Value o_114132 = t277749.now();
{
(void)({ const bool t277750 = false; set(o_114132, NM(2038), Value(t277750), SITE(185133)); t277750; });
(void)({ const double t277751 = (truthy(get(o_114132, NM(2236), SITE(185134))) ? 50.0 : 0.0); set(o_114132, NM(3786), Value(t277751), SITE(185135)); t277751; });
(void)({ const double t277752 = 0.0; set(o_114132, NM(256), Value(t277752), SITE(185136)); t277752; });
(void)({ const Value t277754 = ({ const Value t277753 = get(o_114132, NM(296), SITE(185137)); set(o_114132, NM(1513), t277753, SITE(185138)); t277753; }); set(o_114132, NM(2610), t277754, SITE(185139)); t277754; });
(void)(far8_114131 = ({ double t277755 = far8_114131; Jmax(t277755, num(get(o_114132, NM(103), SITE(185140)))); }));
}
}
(void)({ const double t277758 = ({ Value t277757 = get(self, NM(113), SITE(185141)); Jmax(num(t277757), (({ double t277756 = far8_114131; (t277756 + G.ROOM13_5631); }) + 12.0)); }); set(self, NM(113), Value(t277758), SITE(185142)); t277758; });
(void)({ Value t277760 = get(self, NM(790), SITE(185144)); ({ const Value t277759 = get(self, NM(117), SITE(185143)); set(t277760, NM(117), t277759, SITE(185145)); t277759; }); });
return undefined;
}
// function 170489
Value w20020(const Call& c) { (void)c;   const Value rows6_114300 = c.fn->held_()[0];  Value q3_114308 = c[0]; Value i_114309 = c[1]; 
(void)({ const Value t278407 = add(i_114309, Value(1.0)); set(q3_114308, NM(1136), t278407, SITE(185947)); t278407; });
(void)({ const Value t278409 = (equal(get(q3_114308, NM(502), SITE(185950)), null) ? null : Value(({ Value t278408 = get(q3_114308, NM(502), SITE(185948)); (num(t278408) - num(get(element(rows6_114300, 0.0), NM(502), SITE(185949)))); }))); set(q3_114308, NM(359), t278409, SITE(185951)); t278409; });
return undefined;
}
// log 171148
Value w20058(const Call& c) { (void)c;     Value x_114353 = c[0]; Value k_114354 = c[1]; 
return glue({TX(15005), (equal(k_114354, TX(14994)) ? TX(15006) : TX(15007))});
}
// tease 171201
Value w20075(const Call& c) { (void)c;      
return TX(15063);
}
// then 171316
Value w20109(const Call& c) { (void)c;     Value x_114396 = c[0]; Value k_114397 = c[1]; 
return (equal(k_114397, TX(272)) ? listed({listed({TX(2), TX(15199)})}) : listed({listed({TX(2), TX(15200)})}));
}
// none 171749
Value w20235(const Call& c) { (void)c;     Value x_114519 = c[0]; 
(void)({ const Value t278564 = TX(3239); set(get(get(x_114519, NM(103), SITE(186181)), NM(2197), SITE(186182)), NM(101), t278564, SITE(186183)); t278564; });
return TX(15692);
}
// lines 171822
Value w20253(const Call& c) { Globals& G = *now_; (void)c;     Value x_114543 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_114543, NM(116), SITE(186229)), NM(2195), SITE(186230)), TX(3233)) ? TX(15790) : (truthy(({ const Value t278585[] = {x_114543}; call(G.told2_5664, undefined, t278585, uint32_t(1)); })) ? TX(15791) : TX(15792)))}), listed({TX(3234), TX(15793), TX(15794)}), listed({TX(2), (truthy(get(get(x_114543, NM(116), SITE(186231)), NM(4304), SITE(186232))) ? TX(15795) : TX(15796))}), listed({TX(2678), (equal(get(get(x_114543, NM(116), SITE(186235)), NM(4304), SITE(186236)), TX(3991)) ? TX(15797) : (equal(get(get(x_114543, NM(116), SITE(186233)), NM(4304), SITE(186234)), TX(15469)) ? TX(15798) : TX(15799))), TX(15800)})});
}
// clamp39 172227
Value w20327(const Call& c) { (void)c;     Value x_114609 = c[0]; Value t278640 = c[1]; if (t278640.undef()) t278640 = Value(0.0); Value a2_114610 = t278640; Value t278641 = c[2]; if (t278641.undef()) t278641 = Value(1.0); Value b_114611 = t278641; 
return (less(x_114609, a2_114610, 0) ? a2_114610 : (less(x_114609, b_114611, 1) ? b_114611 : x_114609));
}
// round52 172451
Value w20336(const Call& c) { (void)c;     Value v_114623 = c[0]; 
return Value((less(v_114623, Value(200.0), 0) ? (Jround((num(v_114623) / 5.0)) * 5.0) : (less(v_114623, Value(5000.0), 0) ? (Jround((num(v_114623) / 25.0)) * 25.0) : (Jround((num(v_114623) / 250.0)) * 250.0))));
}
// pick4 172461
Value w20340(const Call& c) { (void)c;     Value s2_114628 = c[0]; Value a2_114629 = c[1]; 
return element(a2_114629, std::floor(({ double t278661 = f5751(s2_114628); (t278661 * num(lengthOf(a2_114629, SITE(186374)))); })));
}
// function 172840
Value w20418(const Call& c) { (void)c;     Value l2_114798 = c[0]; 
return Value(!looseEqual(get(l2_114798, NM(2090), SITE(186547)), null));
}
// asked5 173011
Value w20469(const Call& c) { (void)c;     Value s2_114884 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t279118 = get(s2_114884, NM(2311), SITE(186660)); truthy(t279118) ? t279118 : Value(0.0); }))))));
}
// short 173028
Value w20471(const Call& c) { (void)c;     Value n3_114887 = c[0]; 
return ({ const Value t279129 = ({ const Value t279125 = ({ const Value t279123 = ({ const Value t279122 = n3_114887; truthy(t279122) ? t279122 : TX(2); }); ({ const Value t279124[] = {TX(67)}; invoke(t279123, NM(20), SITE(186663), t279124, uint32_t(1)); }); }); ({ const Value t279126[] = {Value(0.0), Value((truthy(({ const Value t279127 = regex(TX(14636), ""); ({ const Value t279128[] = {n3_114887}; invoke(t279127, NM(72), SITE(186664), t279128, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t279125, NM(74), SITE(186665), t279126, uint32_t(2)); }); }); ({ const Value t279130[] = {TX(67)}; invoke(t279129, NM(17), SITE(186666), t279130, uint32_t(1)); }); });
}
// q4 173213
Value w20473(const Call& c) { (void)c;     Value q2_114889 = c[0]; 
return Value(equal(get(q2_114889, NM(152), SITE(186672)), TX(2743)));
}
// hear 173547
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115012 = c[0]; Value id_115013 = c[1]; 
Value l_115014 = ({ const Value t279338 = get(s2_115012, NM(1310), SITE(186854)); ({ const Value t279339[] = {Value(function(w20598, "", 1, {id_115013}, 2))}; invoke(t279338, NM(208), SITE(186855), t279339, uint32_t(1)); }); });
(void)({ const Value t279340[] = {l_115014, TX(16005)}; call(G.need2_5894, undefined, t279340, uint32_t(2)); });
(void)({ const Value t279348 = ({ Arr* t279341 = array(1); spread(t279341, ({ const Value t279342[] = {({ Arr* t279343 = array(2); spread(t279343, get(l_115014, NM(2116), SITE(186856))); spread(t279343, ({ const Value t279346 = ({ const Value t279344 = get(get(l_115014, NM(1137), SITE(186857)), NM(2132), SITE(186858)); ({ const Value t279345[] = {Value(function(w20599, "", 1, {}, 2))}; invoke(t279344, NM(70), SITE(186859), t279345, uint32_t(1)); }); }); ({ const Value t279347[] = {Value(function(w20600, "", 1, {}, 2))}; invoke(t279346, NM(16), SITE(186860), t279347, uint32_t(1)); }); })); Value{t279343}; })}; construct(global(NM(306), SITE(186861)), t279342, uint32_t(1)); })); Value{t279341}; }); set(l_115014, NM(2116), t279348, SITE(186862)); t279348; });
(void)({ const bool t279349 = true; set(l_115014, NM(4326), Value(t279349), SITE(186863)); t279349; });
return undefined;
}
// function 174012
Value w20659(const Call& c) { (void)c;     Value l_115208 = c[0]; 
return Value(equal(get(l_115208, NM(550), SITE(187562)), Value(2.0)));
}
// rent 174185
Value w20672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115235 = c[0]; Value k_115236 = c[1]; Value cover3_115237 = c[2]; 
(void)({ const Value t280342[] = {s2_115235}; call(G.free2_5895, undefined, t280342, uint32_t(1)); });
Value h4_115238 = ({ Value t280343 = get(s2_115235, NM(2275), SITE(187584)); element(t280343, num(k_115236)); });
(void)({ const Value t280344[] = {({ const Value t280346 = ({ const Value t280345 = h4_115238; !truthy(t280345) ? t280345 : Value(!truthy(get(s2_115235, NM(2088), SITE(187585)))); }); !truthy(t280346) ? t280346 : Value(!truthy(get(s2_115235, NM(2270), SITE(187586)))); }), TX(16047)}; call(G.need2_5894, undefined, t280344, uint32_t(2)); });
Value p_115239 = ({ Value t280348 = get(h4_115238, NM(576), SITE(187587)); add(t280348, (truthy(num(cover3_115237)) ? ({ const Value t280347[] = {Value((num(get(h4_115238, NM(576), SITE(187588))) * 0.45))}; call(G.round52_5708, undefined, t280347, uint32_t(1)); }) : Value(0.0))); }); double dep_115240 = (truthy(({ const Value t280350 = get(h4_115238, NM(495), SITE(187589)); !truthy(t280350) ? t280350 : Value(less(get(({ Value t280349 = G.CARS6_5718; element(t280349, get(h4_115238, NM(495), SITE(187590))); }), NM(2246), SITE(187591)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t280351[] = {s2_115235, add(p_115239, Value(dep_115240))}; call(G.cash_5897, undefined, t280351, uint32_t(2)); });
(void)({ const Value t280352[] = {Value(((!truthy(get(get(s2_115235, NM(2143), SITE(187592)), NM(4328), SITE(187593))) || ({ Value t280354 = get(get(s2_115235, NM(2143), SITE(187594)), NM(4328), SITE(187595)); less(t280354, ({ const Value t280353[] = {s2_115235}; call(G.stamp2_5821, undefined, t280353, uint32_t(1)); }), 2); })) || less(get(({ Value t280355 = G.CARS6_5718; element(t280355, get(h4_115238, NM(495), SITE(187596))); }), NM(2246), SITE(187597)), Value(20000.0), 0))), TX(16177)}; call(G.need2_5894, undefined, t280352, uint32_t(2)); });
(void)f5763(s2_115235, Value((-num(p_115239))), TX(3614));
Value car3_115241 = f5765(s2_115235, get(h4_115238, NM(495), SITE(187598)), Value(0.12));
(void)({ const Value t280356 = Value(array()); set(car3_115241, NM(2132), t280356, SITE(187599)); t280356; });
(void)({ const Value t280358 = made(SHAPE(910), {get(({ Value t280357 = G.CARS6_5718; element(t280357, get(h4_115238, NM(495), SITE(187600))); }), NM(484), SITE(187601)), Value(90.0)}); set(car3_115241, NM(1844), t280358, SITE(187602)); t280358; });
(void)({ const Value t280359 = made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_115241, NM(2059), t280359, SITE(187603)); t280359; });
(void)({ const bool t280360 = true; set(car3_115241, NM(2167), Value(t280360), SITE(187604)); t280360; });
(void)({ const Value t280362 = (truthy(num(cover3_115237)) ? ({ const Value t280361[] = {Value((num(get(h4_115238, NM(2271), SITE(187605))) * 0.3))}; call(G.round52_5708, undefined, t280361, uint32_t(1)); }) : get(h4_115238, NM(2271), SITE(187606))); set(car3_115241, NM(2271), t280362, SITE(187607)); t280362; });
(void)({ const Value t280363 = car3_115241; set(s2_115235, NM(2088), t280363, SITE(187608)); t280363; });
(void)({ const Value t280364 = Value(array()); set(s2_115235, NM(2275), t280364, SITE(187609)); t280364; });
return undefined;
}
// function 175497
Value w20777(const Call& c) { (void)c;   const Value s2_115460 = c.fn->held_()[0];  Value k_115466 = c[0]; 
return made(SHAPE(2322), {k_115466, f5860(s2_115460, k_115466)});
}
// par 175721
Value w20917(const Call& c) { Globals& G = *now_; (void)c;     Value i_115729 = c[0]; 
return element(get(element(G.T5_5723, i_115729), NM(2021), SITE(189462)), 2.0);
}
// id 175812
Value f20952(Value n3_115803, Value ids2_115798) { 
return ({ const Value t282337 = element(({ const Value t282336 = ({ const Value t282334 = ids2_115798; ({ const Value t282335[] = {Value(function(w20953, "", 1, {n3_115803}, 2))}; invoke(t282334, NM(208), SITE(189647), t282335, uint32_t(1)); }); }); truthy(t282336) ? t282336 : Value(array()); }), 1.0); truthy(t282337) ? t282337 : TX(2); });
}
// function 177199
Value w21095(const Call& c) { (void)c;     Value c2_116197 = c[0]; 
return ({ const Value t283478 = c2_116197; ({ const Value t283479[] = {TX(4091), Value(function(w21096, "", 1, {c2_116197}, 2))}; invoke(t283478, NM(2432), SITE(190942), t283479, uint32_t(2)); }); });
}
// plan 177395
Value w21158(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_8335;
}
// function 178148
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116477 = c[0]; 
(void)({ const Value t284185 = p2_116477; ({ const Value t284186[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6067, Value(0.008)}; invoke(t284185, NM(117), SITE(191440), t284186, uint32_t(3)); }); });
(void)({ const Value t284187 = p2_116477; ({ const Value t284188[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6067}; invoke(t284187, NM(171), SITE(191441), t284188, uint32_t(4)); }); });
return undefined;
}
// function 178159
Value w21231(const Call& c) { (void)c;     Value c2_116479 = c[0]; 
return ({ const Value t284189 = get(get(c2_116479, NM(876), SITE(191442)), NM(197), SITE(191443)); ({ const Value t284190[] = {Value(function(w21232, "", 2, {c2_116479}, 2))}; invoke(t284189, NM(21), SITE(191444), t284190, uint32_t(1)); }); });
}
// function 180643
Value w21626(const Call& c) { (void)c;     Value q3_117404 = c[0]; 
return Value(less(element(q3_117404, 0.0), Value(0.3), 1));
}
// dropped 180770
Value w21663(const Call& c) { Globals& G = *now_; (void)c;     Value p_117470 = c[0]; Value x_117471 = c[1]; Value t286903 = c[2]; if (t286903.undef()) t286903 = Value(object()); Value o_117472 = t286903; Value t286904 = c[3]; if (t286904.undef()) t286904 = Value(0.0); Value y_117473 = t286904; 
(void)({ const Value t286905 = p_117470; ({ const Value t286906[] = {add(x_117471, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t286905, NM(239), SITE(193362), t286906, uint32_t(3)); }); });
(void)({ const Value t286907 = p_117470; ({ const Value t286908[] = {glue({TX(89), add(x_117471, Value(0.3)), TX(17211), add(x_117471, Value(0.6)), TX(17055), add(x_117471, Value(0.95)), TX(17212), add(x_117471, Value(0.7)), TX(4740), add(x_117471, Value(0.3)), TX(17213)}), TX(4705), Value(0.0)}; invoke(t286907, NM(550), SITE(193363), t286908, uint32_t(3)); }); });
(void)({ const Value t286909 = p_117470; ({ const Value t286910[] = {x_117471, add(Value((-0.03)), y_117473), Value(function(w21664, "", 1, {o_117472}, 2)), Value(0.035)}; invoke(t286909, NM(664), SITE(193364), t286910, uint32_t(4)); }); });
(void)({ const Value t286911 = p_117470; ({ const Value t286912[] = {listed({listed({add(x_117471, Value(1.05)), Value(0.0)}), listed({add(x_117471, Value(1.2)), Value(0.01)}), listed({add(x_117471, Value(1.17)), Value(0.09)}), listed({add(x_117471, Value(1.08)), Value(0.06)})}), TX(1836), G.INK14_6192, Value(0.006)}; invoke(t286911, NM(124), SITE(193365), t286912, uint32_t(4)); }); });
(void)({ const Value t286913 = p_117470; ({ const Value t286914[] = {listed({listed({add(x_117471, Value(0.72)), Value(0.0)}), listed({add(x_117471, Value(0.8)), Value(0.0)}), listed({add(x_117471, Value(0.77)), Value(0.05)})}), TX(1836), G.INK14_6192, Value(0.005)}; invoke(t286913, NM(124), SITE(193366), t286914, uint32_t(4)); }); });
return undefined;
}
// constructor 182628
Value w21860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t287942 = c[0]; if (t287942.undef()) t287942 = ({ const Value t287943[] = {TX(14551), TX(13947)}; construct(global(NM(3559), SITE(194149)), t287943, uint32_t(2)); }); Value base11_117978 = t287942; Value t287944 = c[1]; if (t287944.undef()) t287944 = get(global(NM(14), SITE(194150)), NM(1384), SITE(194151)); Value rnd5_117979 = t287944; Value t287945 = c[2]; if (t287945.undef()) t287945 = TX(17272); Value file2_117980 = t287945; 
(void)({ const Value t287946 = base11_117978; set(self, NM(481), t287946, SITE(194152)); t287946; });
(void)({ const Value t287947 = file2_117980; set(self, NM(4147), t287947, SITE(194153)); t287947; });
(void)({ const Value t287948 = rnd5_117979; set(self, NM(1383), t287948, SITE(194154)); t287948; });
(void)({ const double t287949 = 1.0; set(self, NM(702), Value(t287949), SITE(194155)); t287949; });
(void)({ const double t287950 = 1.0; set(self, NM(2539), Value(t287950), SITE(194156)); t287950; });
(void)({ const Value t287951 = Value(array()); set(self, NM(4393), t287951, SITE(194157)); t287951; });
(void)({ const Value t287952 = Value(object()); set(self, NM(1132), t287952, SITE(194158)); t287952; });
(void)({ const Value t287953 = construct(global(NM(679), SITE(194159)), nullptr, uint32_t(0)); set(self, NM(220), t287953, SITE(194160)); t287953; });
(void)({ const Value t287954 = Value(object()); set(self, NM(1286), t287954, SITE(194161)); t287954; });
(void)({ const Value t287955 = Value(object()); set(self, NM(1711), t287955, SITE(194162)); t287955; });
(void)({ const double t287956 = 0.0; set(self, NM(1683), Value(t287956), SITE(194163)); t287956; });
return self;
}
// choose 182699
Value w21870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118002 = c[0]; Value as_118003 = c[1]; 
if (truthy(({ const Value t288050 = ({ const Value t288047 = ({ const Value t288044 = as_118003; !truthy(t288044) ? t288044 : element(G.AS_6294, as_118003); }); !truthy(t288047) ? t288047 : ({ const Value t288045 = regex(TX(17274), ""); ({ const Value t288046[] = {id_118002}; invoke(t288045, NM(72), SITE(194254), t288046, uint32_t(1)); }); }); }); !truthy(t288050) ? t288050 : ({ const Value t288048 = self; ({ const Value t288049[] = {add(id_118002, element(G.AS_6294, as_118003))}; invoke(t288048, NM(84), SITE(194255), t288049, uint32_t(1)); }); }); }))) {
return add(id_118002, element(G.AS_6294, as_118003));
}
if (truthy(({ const Value t288055 = ({ const Value t288051 = regex(TX(17274), ""); ({ const Value t288052[] = {id_118002}; invoke(t288051, NM(72), SITE(194256), t288052, uint32_t(1)); }); }); truthy(t288055) ? t288055 : Value(!truthy(({ const Value t288053 = self; ({ const Value t288054[] = {add(id_118002, TX(17275))}; invoke(t288053, NM(84), SITE(194257), t288054, uint32_t(1)); }); }))); }))) {
return id_118002;
}
Value l_118004 = ({ const Value t288056 = listed({id_118002, add(id_118002, TX(17275))}); ({ const Value t288057[] = {Value(function(w21871, "", 1, {id_118002, self}, 2))}; invoke(t288056, NM(70), SITE(194258), t288057, uint32_t(1)); }); });
return ({ Value t288061 = get(self, NM(1286), SITE(194261)); ({ const Value t288060 = element(l_118004, double(i32(({ Value t288059 = ({ const Value t288058 = self; invoke(t288058, NM(1383), SITE(194259), nullptr, uint32_t(0)); }); (num(t288059) * num(lengthOf(l_118004, SITE(194260)))); })) | i32(0.0))); put(t288061, id_118002, t288060); t288060; }); });
}
// function 183002
Value w21900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118095 = c[0]; 
return ({ const bool t288367 = !truthy(({ const Value t288363 = get(self, NM(2254), SITE(194531)); ({ const Value t288364[] = {k_118095}; invoke(t288363, NM(84), SITE(194532), t288364, uint32_t(1)); }); })); !t288367 ? Value(t288367) : ({ const Value t288365 = get(self, NM(2254), SITE(194533)); ({ const Value t288366[] = {k_118095}; invoke(t288365, NM(307), SITE(194534), t288366, uint32_t(1)); }); }); });
}
// readable 183260
Value w21929(const Call& c) { (void)c;     Value x_118193 = c[0]; 
Value f3_118194 = get(x_118193, NM(33), SITE(194852));
(void)({ const Value t288702 = Value(function(w21930, "", 4, {x_118193, f3_118194}, 2)); set(x_118193, NM(33), t288702, SITE(194853)); t288702; });
return Value(function(w21931, "", 0, {x_118193}, 2));
}
// scene2 184260
Value w22116(const Call& c) { Globals& G = *now_; (void)c;     Value d_118719 = c[0]; Value play_118720 = c[1]; Value t290463 = c[2]; if (t290463.undef()) t290463 = Value(15.4); Value hour_118721 = t290463; 
return made(SHAPE(3038), {TX(2385), (equal(get(d_118719, NM(101), SITE(196596)), TX(4861)) ? TX(2161) : get(({ Value t290464 = G.SELLERS_6345; element(t290464, get(d_118719, NM(123), SITE(196594))); }), NM(1136), SITE(196595))), get(d_118719, NM(495), SITE(196597)), get(d_118719, NM(1223), SITE(196598)), get(d_118719, NM(2121), SITE(196599)), get(d_118719, NM(1455), SITE(196600)), Value(0.0), hour_118721, play_118720});
}
// tractor 184881
Value w22214(const Call& c) { Globals& G = *now_; (void)c;     Value p_118970 = c[0]; Value t291018 = c[1]; if (t291018.undef()) t291018 = Value(object()); Value o_118971 = t291018; 
Value red_118972 = ({ const Value t291019 = get(o_118971, NM(24), SITE(197020)); truthy(t291019) ? t291019 : TX(17415); }); Value cream_118973 = TX(17416);
(void)({ const Value t291020 = p_118970; ({ const Value t291021[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5939)}; invoke(t291020, NM(124), SITE(197021), t291021, uint32_t(2)); }); });
(void)({ const Value t291022 = p_118970; ({ const Value t291023[] = {TX(17417), red_118972}; invoke(t291022, NM(550), SITE(197022), t291023, uint32_t(2)); }); });
(void)({ const Value t291024 = p_118970; ({ const Value t291025[] = {TX(17418), TX(4833)}; invoke(t291024, NM(550), SITE(197023), t291025, uint32_t(2)); }); });
for (Walk t291026(listed({Value(0.86), Value(0.97), Value(1.08)})); t291026.next();) { Value y_118980 = t291026.now();
(void)({ const Value t291027 = p_118970; ({ const Value t291028[] = {listed({listed({Value(1.1), y_118980}), listed({Value(2.05), y_118980})}), TX(17419), Value(0.03)}; invoke(t291027, NM(117), SITE(197024), t291028, uint32_t(3)); }); });
}
(void)({ const Value t291029 = p_118970; ({ const Value t291030[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5939), Value(0.07)}; invoke(t291029, NM(570), SITE(197025), t291030, uint32_t(3)); }); });
(void)({ const Value t291031 = p_118970; ({ const Value t291032[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4833), Value(0.04)}; invoke(t291031, NM(570), SITE(197026), t291032, uint32_t(3)); }); });
(void)({ const Value t291033 = p_118970; ({ const Value t291034[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6389, Value(0.05)}; invoke(t291033, NM(117), SITE(197027), t291034, uint32_t(3)); }); });
(void)({ const Value t291035 = p_118970; ({ const Value t291036[] = {TX(17420), TX(4833)}; invoke(t291035, NM(550), SITE(197028), t291036, uint32_t(2)); }); });
(void)({ const Value t291037 = p_118970; ({ const Value t291038[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4833), Value(0.06)}; invoke(t291037, NM(117), SITE(197029), t291038, uint32_t(3)); }); });
(void)f22215(0.0, 0.72, 16.0, p_118970, cream_118973, red_118972, o_118971);
(void)f22215(2.05, 0.4, 12.0, p_118970, cream_118973, red_118972, o_118971);
(void)({ const Value t291039 = p_118970; ({ const Value t291040[] = {TX(17421), red_118972}; invoke(t291039, NM(550), SITE(197030), t291040, uint32_t(2)); }); });
(void)({ const Value t291041 = p_118970; ({ const Value t291042[] = {Value(2.5), Value(1.2), Value(0.09), TX(17422)}; invoke(t291041, NM(171), SITE(197031), t291042, uint32_t(4)); }); });
return undefined;
}
// function 185198
Value w22246(const Call& c) { (void)c;   const Value t_119133 = c.fn->held_()[0]; const Value ex_119137 = c.fn->held_()[1]; const Value p_119130 = c.fn->held_()[2];  const Value t291473 = listOf(c[0]); Value b_119163 = element(t291473, 0.0); Value d_119164 = element(t291473, 1.0); Value i_119165 = c[1]; 
{ double n3_119166 = 0.0;
for (; (n3_119166 < 7.0); (n3_119166 = (n3_119166 + 1.0))) {
(void)({ Value t291477 = ({ Value t291475 = add(b_119163, Value(0.12)); add(t291475, Value(((n3_119166 * num(d_119164)) / 7.0))); }); double t291478 = ({ double t291476 = n3_119166; (t291476 + (num(i_119165) * 9.0)); }); f22244(t291477, t291478, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_119133, ex_119137, p_119130); });
} }
return undefined;
}
// shop2 185407
Value f22281(double a2_119290, double w_119291, double h4_119292, Value c2_119293, Value name_119294, Value d_119295, Value p_119286) { 
(void)({ const Value t291900 = p_119286; ({ const Value t291901[] = {Value(a2_119290), Value(0.12), Value(w_119291), Value(h4_119292), c2_119293}; invoke(t291900, NM(61), SITE(197472), t291901, uint32_t(5)); }); });
{ double y_119296 = 3.2;
for (; (y_119296 < (h4_119292 - 0.6)); (void)(y_119296 = (y_119296 + 1.5))) {
{ double q2_119297 = 0.5;
for (; (q2_119297 < (w_119291 - 0.8)); (void)(q2_119297 = (q2_119297 + 1.3))) {
{
(void)({ const Value t291904 = p_119286; ({ const Value t291905[] = {Value(((a2_119290 + q2_119297) - 0.06)), Value((y_119296 - 0.1)), Value(0.92), Value(0.08), TX(17575), Value(0.0)}; invoke(t291904, NM(61), SITE(197473), t291905, uint32_t(6)); }); });
(void)({ const Value t291906 = p_119286; ({ const Value t291907[] = {Value((a2_119290 + q2_119297)), Value(y_119296), Value(0.8), Value(1.05), TX(17431), TX(17584), Value(0.0), Value(0.03)}; invoke(t291906, NM(61), SITE(197474), t291907, uint32_t(8)); }); });
(void)({ const Value t291908 = p_119286; ({ const Value t291909[] = {listed({listed({Value(((a2_119290 + q2_119297) + 0.4)), Value(y_119296)}), listed({Value(((a2_119290 + q2_119297) + 0.4)), Value((y_119296 + 1.05))})}), TX(17567), Value(0.035)}; invoke(t291908, NM(117), SITE(197475), t291909, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t291910 = p_119286; ({ const Value t291911[] = {Value((a2_119290 + 0.25)), Value(2.35), Value((w_119291 - 0.5)), Value(0.42), d_119295}; invoke(t291910, NM(61), SITE(197476), t291911, uint32_t(5)); }); });
(void)({ const Value t291912 = p_119286; ({ const Value t291913[] = {name_119294, Value((a2_119290 + (w_119291 / 2.0))), Value(2.45), Value(0.27), TX(4307)}; invoke(t291912, NM(174), SITE(197477), t291913, uint32_t(5)); }); });
(void)({ const Value t291914 = p_119286; ({ const Value t291915[] = {Value((a2_119290 + 0.35)), Value(0.5), Value((w_119291 - 1.6)), Value(1.75), TX(17585)}; invoke(t291914, NM(61), SITE(197478), t291915, uint32_t(5)); }); });
{ double y_119298 = 0.62;
for (; (y_119298 < 2.2); (void)(y_119298 = (y_119298 + 0.13))) {
(void)({ const Value t291917 = p_119286; ({ const Value t291918[] = {listed({listed({Value((a2_119290 + 0.35)), Value(y_119298)}), listed({Value(((a2_119290 + w_119291) - 1.25)), Value(y_119298)})}), TX(17586), Value(0.016)}; invoke(t291917, NM(117), SITE(197479), t291918, uint32_t(3)); }); });
} }
(void)({ const Value t291919 = p_119286; ({ const Value t291920[] = {Value(((a2_119290 + w_119291) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17587)}; invoke(t291919, NM(61), SITE(197480), t291920, uint32_t(5)); }); });
return undefined;
}
// land2 186374
Value f22385(double i_119805) { Globals& G = *now_; 
double s2_119806 = double(i32((i_119805 / 10.0)) | i32(0.0)); double q2_119807 = Jmod(i_119805, 10.0);
return ({ const Value t293317[] = {f22384(s2_119806), Value((num(element(G.LOTTIME_6441, s2_119806)) - 0.02)), Value(((q2_119807 + 1.0) / 10.0))}; call(G.mix34_6447, undefined, t293317, uint32_t(3)); });
}
// function 186408
Value w22396(const Call& c) { (void)c;   const double w_119798 = num(c.fn->held_()[0]); const double h4_119799 = num(c.fn->held_()[1]); const double mouth2_119802 = num(c.fn->held_()[2]); const double rot_119800 = num(c.fn->held_()[3]);  Value p_119831 = c[0]; 
return ({ const Value t293357 = p_119831; ({ const Value t293358[] = {Value(0.0), Value(0.0), Value(function(w22397, "", 1, {Value(w_119798), Value(h4_119799), Value(mouth2_119802)}, 2)), Value(rot_119800)}; invoke(t293357, NM(664), SITE(198757), t293358, uint32_t(4)); }); });
}
// put 187036
Value w22485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120119 = c[0]; 
(void)({ const Value t294088 = get(self, NM(476), SITE(199304)); ({ const Value t294089[] = {TX(64), get(d_120119, NM(39), SITE(199305))}; invoke(t294088, NM(106), SITE(199306), t294089, uint32_t(2)); }); });
if (({ Value t294093 = ({ Value t294091; t294091 = ({ const Value t294092 = get(self, NM(550), SITE(199307)); if (t294092.none()) goto L294090; get(t294092, NM(221), SITE(199308)); }); L294090: t294091; }); equal(t294093, get(d_120119, NM(221), SITE(199309))); })) {
{
(void)({ const Value t294094 = d_120119; set(self, NM(550), t294094, SITE(199310)); t294094; });
return undefined;
}
}
(void)({ const Value t294095 = self; ({ const Value t294096[] = {d_120119, ({ Value t294097 = lengthOf(get(d_120119, NM(2494), SITE(199311)), SITE(199312)); f6764(t294097, get(d_120119, NM(3447), SITE(199313))); }), Value(true)}; invoke(t294095, NM(1285), SITE(199314), t294096, uint32_t(3)); }); });
return undefined;
}
// function 187187
Value w22507(const Call& c) { (void)c;   const Value on14_120225 = c.fn->held_()[0];  Value p2_120251 = c[0]; 
(void)({ const Value t294433 = p2_120251; ({ const Value t294434[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17442), Value(0.0)}; invoke(t294433, NM(61), SITE(199506), t294434, uint32_t(6)); }); });
if (less(on14_120225, Value(0.02), 1)) {
(void)({ const Value t294435 = p2_120251; ({ const Value t294436[] = {on14_120225, Value(function(w22508, "", 1, {}, 2))}; invoke(t294435, NM(1191), SITE(199507), t294436, uint32_t(2)); }); });
}
return undefined;
}
// function 187252
Value w22515(const Call& c) { Globals& G = *now_; (void)c;   const double l_120295 = num(c.fn->held_()[0]); const Value c2_120294 = c.fn->held_()[1];  Value p3_120296 = c[0]; 
(void)({ const Value t294475 = get(p3_120296, NM(7), SITE(199522)); invoke(t294475, NM(119), SITE(199523), nullptr, uint32_t(0)); });
(void)({ const Value t294476 = get(p3_120296, NM(7), SITE(199524)); ({ const Value t294477[] = {Value(0.0), Value(((-l_120295) / 2.0)), Value(0.017), Value((l_120295 / 2.0)), Value(0.0), Value(0.0), G.TAU86_6495}; invoke(t294476, NM(324), SITE(199525), t294477, uint32_t(7)); }); });
(void)({ Value t294479 = get(p3_120296, NM(7), SITE(199526)); ({ const Value t294478 = G.INK20_6496; set(t294479, NM(289), t294478, SITE(199527)); t294478; }); });
(void)({ const double t294480 = 0.0125; set(get(p3_120296, NM(7), SITE(199528)), NM(290), Value(t294480), SITE(199529)); t294480; });
(void)({ const Value t294481 = get(p3_120296, NM(7), SITE(199530)); invoke(t294481, NM(291), SITE(199531), nullptr, uint32_t(0)); });
(void)({ const Value t294482 = c2_120294; set(get(p3_120296, NM(7), SITE(199532)), NM(289), t294482, SITE(199533)); t294482; });
(void)({ const double t294483 = 0.0092; set(get(p3_120296, NM(7), SITE(199534)), NM(290), Value(t294483), SITE(199535)); t294483; });
(void)({ const Value t294484 = get(p3_120296, NM(7), SITE(199536)); invoke(t294484, NM(291), SITE(199537), nullptr, uint32_t(0)); });
(void)({ const Value t294485 = p3_120296; ({ const Value t294486[] = {Value((-0.006)), Value(((-l_120295) - 0.003)), Value(0.012), Value(0.008), TX(4808), Value(0.0)}; invoke(t294485, NM(61), SITE(199538), t294486, uint32_t(6)); }); });
return undefined;
}
// clock 187655
Value w22565(const Call& c) { (void)c;     Value q2_120543 = c[0]; 
return made(SHAPE(3080), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3637), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14535), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4713), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1585), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4246), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4246), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1139), Value((-2.0)), Value(0.7)})}), Value(function(w22566, "back", 1, {}, 2)), Value(function(w22567, "live", 2, {}, 2))});
}
// school 188341
Value w22684(const Call& c) { (void)c;     Value q2_120827 = c[0]; 
return made(SHAPE(3110), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17995), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14495), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1388), Value((-13.0)), Value(0.6)})}), Value(function(w22685, "back", 3, {}, 2)), Value(function(w22687, "live", 2, {}, 2))});
}
// function 188532
Value w22714(const Call& c) { (void)c;   const Value draw5_120897 = c.fn->held_()[0];  Value p3_120920 = c[0]; 
return ({ const Value t296158[] = {p3_120920}; call(draw5_120897, undefined, t296158, uint32_t(1)); });
}
// function 188535
Value w22716(const Call& c) { (void)c;     Value p3_120922 = c[0]; 
(void)({ const Value t296160 = p3_120922; ({ const Value t296161[] = {TX(18040), TX(4665)}; invoke(t296160, NM(550), SITE(200216), t296161, uint32_t(2)); }); });
(void)({ const Value t296162 = p3_120922; ({ const Value t296163[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4666), Value(0.026)}; invoke(t296162, NM(117), SITE(200217), t296163, uint32_t(3)); }); });
return undefined;
}
// HALL4 189293
Value w22812(const Call& c) { (void)c;     Value kind3_121274 = c[0]; 
return made(SHAPE(1192), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4709), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22813, "back", 4, {}, 2)), Value(function(w22816, "live", 3, {kind3_121274}, 2)), Value(function(w22817, "over", 1, {}, 2))});
}
// function 189749
Value w22892(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121458 = c.fn->held_()[0];  Value p2_121459 = c[0]; 
return ({ const Value t297560[] = {p2_121459, made(SHAPE(1033), {(less(a2_121458, Value(1.5), 0) ? TX(4165) : TX(17830))})}; call(G.mug_2441, undefined, t297560, uint32_t(2)); });
}
// ramp 189825
Value w22903(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5030), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w22904, "back", 3, {}, 2)), Value(function(w22905, "live", 3, {}, 2)), Value(function(w22906, "over", 1, {}, 2))});
}
// live 191127
Value w23160(const Call& c) { Globals& G = *now_; (void)c;     Value p_122252 = c[0]; Value t_122253 = c[1]; Value q3_122254 = c[2]; 
double y_122255 = ((num(get(q3_122254, NM(542), SITE(201856))) / 2.0) + 0.05); Value d_122256 = (equal(get(q3_122254, NM(1128), SITE(201857)), TX(2576)) ? ({ const Value t299552[] = {({ const Value t299553[] = {q3_122254, t_122253}; call(G.now3_6623, undefined, t299553, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6475, undefined, t299552, uint32_t(3)); }) : Value(0.0)); double s2_122257 = ({ double t299555 = (0.16 * num(({ const Value t299554[] = {Value((num(t_122253) * 1.9))}; call(G.sin12_6576, undefined, t299554, uint32_t(1)); }))); (t299555 * (truthy(get(q3_122254, NM(780), SITE(201858))) ? 0.0 : 1.0)); });
(void)f6775(p_122252, TX(5016), Value(0.14), Value((y_122255 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6626, NM(2215), SITE(201859)));
(void)({ const Value t299556 = p_122252; ({ const Value t299557[] = {Value(0.31), Value(((y_122255 + 0.01) - (0.06 * num(d_122256)))), Value(function(w23161, "", 1, {}, 2)), Value(s2_122257)}; invoke(t299556, NM(664), SITE(201860), t299557, uint32_t(4)); }); });
(void)({ double t299559 = (0.6 - (0.08 * num(d_122256))); double t299560 = ((y_122255 - 0.19) + (0.05 * num(d_122256))); f6775(p_122252, TX(265), Value(t299559), Value(t299560), Value(0.16), 0.95, ({ Obj* t299558 = object(2); copyInto(t299558, get(G.CUFF_6626, NM(2296), SITE(201861))); t299558->put(NM(370), Value((-1.0))); Value{t299558}; })); });
return undefined;
}
// since 191221
Value w23174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122290 = c[0]; 
return Value((truthy(element(get(self, NM(4445), SITE(201963)), who3_122290)) ? (truthy(get(self, NM(780), SITE(201962))) ? 99.0 : ({ Value t299695 = get(self, NM(174), SITE(201960)); (num(t299695) - num(element(get(self, NM(177), SITE(201961)), who3_122290))); })) : (-1.0)));
}
// who 191393
Value w23193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_122359 = c[0]; Value t299930 = c[1]; if (t299930.undef()) t299930 = get(S44_122359, NM(76), SITE(202193)); Value name_122360 = t299930; Value t299931 = c[2]; if (t299931.undef()) t299931 = Value(array()); Value more8_122361 = t299931; Value t299932 = c[3]; if (t299932.undef()) t299932 = TX(2); Value set8_122362 = t299932; 
Value l_122363 = ({ const Value t299933[] = {({ const Value t299940 = ({ const Value t299938 = ({ const Value t299937 = ({ Value t299935; t299935 = ({ const Value t299936 = get(S44_122359, NM(2040), SITE(202194)); if (t299936.none()) goto L299934; element(t299936, name_122360); }); L299934: t299935; }); truthy(t299937) ? t299937 : TX(2); }); ({ const Value t299939[] = {TX(67)}; invoke(t299938, NM(20), SITE(202195), t299939, uint32_t(1)); }); }); ({ const Value t299941[] = {global(NM(332), SITE(202196))}; invoke(t299940, NM(70), SITE(202197), t299941, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202198)), t299933, uint32_t(1)); });
(void)({ Value t299942 = get(S44_122359, NM(210), SITE(202199)); f23194(t299942, get(S44_122359, NM(76), SITE(202200)), name_122360, l_122363); });
(void)f23194(more8_122361, set8_122362, name_122360, l_122363);
return l_122363;
}
// back 191987
Value w23307(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122756 = c.fn->held_()[0]; const Value z_122759 = c.fn->held_()[1]; const Value o_122758 = c.fn->held_()[2];  Value p_122760 = c[0]; Value w_122761 = c[1]; Value h4_122762 = c[2]; 
(void)({ const Value t300951[] = {p_122760, w_122761, h4_122762, q2_122756}; call(G.sky2_6685, undefined, t300951, uint32_t(4)); });
(void)({ const Value t300952 = p_122760; ({ const Value t300953[] = {Value(0.0), Value(({ double t300954 = G.FAR16_6662; (t300954 - (G.FAR16_6662 * num(z_122759))); })), Value(function(w23308, "", 1, {q2_122756, w_122761, z_122759, h4_122762}, 2)), Value(0.0), z_122759}; invoke(t300952, NM(664), SITE(203013), t300953, uint32_t(5)); }); });
(void)({ const Value t300955[] = {p_122760, w_122761, q2_122756}; call(G.road6_6697, undefined, t300955, uint32_t(3)); });
(void)({ Value t300957; t300957 = ({ const Value t300958 = o_122758; const Value t300959 = get(t300958, NM(158), SITE(203014)); if (t300959.none()) goto L300956; ({ const Value t300960[] = {p_122760, w_122761, h4_122762}; call(t300959, t300958, t300960, uint32_t(3)); }); }); L300956: t300957; });
return undefined;
}
// function 192050
Value w23324(const Call& c) { Globals& G = *now_; (void)c;   const Value p_122793 = c.fn->held_()[0]; const double X_122791 = num(c.fn->held_()[1]); const double gap3_122789 = num(c.fn->held_()[2]); const Value t_122794 = c.fn->held_()[3];  Value c2_122803 = c[0]; Value k_122804 = c[1]; 
if (truthy(c2_122803)) {
{
(void)({ const Value t301040[] = {p_122793, c2_122803, Value(({ double t301042 = ((X_122791 - 0.1) - (num(k_122804) * gap3_122789)); (t301042 - (num(({ const Value t301041[] = {c2_122803}; call(G.long3_6530, undefined, t301041, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3149), {Value(true)}), Value((f23321(add(k_122804, Value(3.0)), t_122794) - 0.06))}; call(G.auto_6532, undefined, t301040, uint32_t(6)); });
(void)({ const Value t301043[] = {p_122793, add(t_122794, Value((num(k_122804) * 0.7))), Value(({ double t301045 = ((X_122791 - 0.15) - (num(k_122804) * gap3_122789)); (t301045 - num(({ const Value t301044[] = {c2_122803}; call(G.long3_6530, undefined, t301044, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6536, undefined, t301043, uint32_t(5)); });
}
}
return undefined;
}
// inUnits 192400
Value w23390(const Call& c) { Globals& G = *now_; (void)c;     Value t_122974 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(806), SITE(203266)), NM(1110), SITE(203267)), 0.0), Value(1.0))) {
(void)(t_122974 = ({ const Value t301455 = t_122974; ({ const Value t301456[] = {regex(TX(18866), "g"), Value(function(w23391, "", 2, {}, 2))}; invoke(t301455, NM(1654), SITE(203268), t301456, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(806), SITE(203269)), NM(695), SITE(203270)), 0.0), Value(1.0))) {
(void)(t_122974 = ({ const Value t301459 = ({ const Value t301457 = t_122974; ({ const Value t301458[] = {regex(TX(18867), "g"), Value(function(w23392, "", 2, {}, 2))}; invoke(t301457, NM(1654), SITE(203271), t301458, uint32_t(2)); }); }); ({ const Value t301460[] = {regex(TX(18868), "g"), Value(function(w23393, "", 2, {}, 2))}; invoke(t301459, NM(1654), SITE(203272), t301460, uint32_t(2)); }); }));
}
return t_122974;
}
// function 192402
Value w23392(const Call& c) { Globals& G = *now_; (void)c;     Value __122977 = c[0]; Value n3_122978 = c[1]; 
return glue({({ const Value t301463[] = {Value(({ Value t301465 = ({ const Value t301464[] = {n3_122978}; call(G.num6_6717, undefined, t301464, uint32_t(1)); }); (num(t301465) * num(element(get(get(G.U_21, NM(806), SITE(203275)), NM(695), SITE(203276)), 0.0))); }))}; call(G.near14_6716, undefined, t301463, uint32_t(1)); }), TX(18870)});
}
// unseen 194121
Value w23695(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303886 = ({ const Value t303882 = get(G.body2_6735, NM(18), SITE(205738)); ({ const Value t303883[] = {TX(1949)}; invoke(t303882, NM(2082), SITE(205739), t303883, uint32_t(1)); }); }); truthy(t303886) ? t303886 : ({ const Value t303884 = get(G.body2_6735, NM(18), SITE(205740)); ({ const Value t303885[] = {TX(2594)}; invoke(t303884, NM(2082), SITE(205741), t303885, uint32_t(1)); }); }); });
}
// function 194197
Value w23703(const Call& c) { (void)c;   const Value el2_123556 = c.fn->held_()[0]; Box* id_123561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_123563 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123562 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_123557 = c.fn->held_()[4];  Value e_123566 = c[0]; 
(void)({ const Value t303913 = e_123566; invoke(t303913, NM(2563), SITE(205763), nullptr, uint32_t(0)); });
if (truthy(get(el2_123556, NM(2601), SITE(205764)))) {
return undefined;
}
(void)(id_123561->v = get(e_123566, NM(2564), SITE(205765)));
(void)(gone2_123563->v = Value(false));
(void)(r4_123562->v = ({ const Value t303914 = el2_123556; invoke(t303914, NM(11), SITE(205766), nullptr, uint32_t(0)); }));
(void)({ const Value t303915 = get(el2_123556, NM(18), SITE(205767)); ({ const Value t303916[] = {TX(3232)}; invoke(t303915, NM(307), SITE(205768), t303916, uint32_t(1)); }); });
{ try {
(void)({ const Value t303918 = el2_123556; ({ const Value t303919[] = {id_123561->v}; invoke(t303918, NM(2565), SITE(205769), t303919, uint32_t(1)); }); });
}
 catch (Thrown& t303917) { (void)t303917; 
} }
(void)call(down5_123557, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195105
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6967, undefined, nullptr, uint32_t(0));
(void)({ const Value t304665[] = {glue({TX(19286), (truthy(get(call(G.ruled2_6845, undefined, nullptr, uint32_t(0)), NM(2761), SITE(206519))) ? TX(2612) : TX(3560))})}; call(G.spellOut_6973, undefined, t304665, uint32_t(1)); });
return undefined;
}
// function 195362
Value w23932(const Call& c) { (void)c;     Value a2_123850 = c[0]; 
return listed({element(a2_123850, 0.0), element(a2_123850, 1.0)});
}
// function 195587
Value w24011(const Call& c) { Globals& G = *now_; (void)c;     Value i_123942 = c[0]; 
(void)({ Value t305599 = ({ const Value t305596 = G.shEl_6987; ({ const Value t305597[] = {glue({TX(14271), get(get(i_123942, NM(105), SITE(207293)), NM(103), SITE(207294)), TX(14272)})}; invoke(t305596, NM(2575), SITE(207295), t305597, uint32_t(1)); }); }); ({ const Value t305598 = (equal(get(get(i_123942, NM(105), SITE(207291)), NM(103), SITE(207292)), TX(54)) ? ({ const Value t305587 = G.U_21; ({ const Value t305588[] = {TX(5326), Value(num(get(i_123942, NM(114), SITE(207281)))), Value(1.0)}; invoke(t305587, NM(103), SITE(207282), t305588, uint32_t(3)); }); }) : (equal(get(get(i_123942, NM(105), SITE(207289)), NM(103), SITE(207290)), TX(19462)) ? glue({Value(std::floor(num(get(i_123942, NM(114), SITE(207283))))), TX(115), ({ const Value t305589 = Value(toStr(Value(std::floor(((Jmod(num(get(i_123942, NM(114), SITE(207284))), 1.0) * 60.0) + 0.01))))); ({ const Value t305590[] = {Value(2.0), TX(10)}; invoke(t305589, NM(1194), SITE(207285), t305590, uint32_t(2)); }); })}) : (equal(get(get(i_123942, NM(105), SITE(207287)), NM(103), SITE(207288)), TX(19451)) ? ({ const Value t305591 = G.U_21; ({ const Value t305592[] = {TX(5424), Value((108.0 * Jpow(num(({ const Value t305593[] = {i_123942}; call(G.worth2_7071, undefined, t305593, uint32_t(1)); })), 1.4)))}; invoke(t305591, NM(103), SITE(207286), t305592, uint32_t(2)); }); }) : (truthy(({ const Value t305595[] = {i_123942}; call(G.worth2_7071, undefined, t305595, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t305594[] = {i_123942}; call(G.worth2_7071, undefined, t305594, uint32_t(1)); })) * 100.0))), TX(5113)) : TX(3560))))); set(t305599, NM(109), t305598, SITE(207296)); t305598; }); });
return undefined;
}
// function 195923
Value w24037(const Call& c) { (void)c;     Value q2_123979 = c[0]; 
return element(q2_123979, 0.0);
}
// function 196647
Value w24171(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306492 = G.tour_7079; ({ const Value t306493[] = {Value((-1.0))}; invoke(t306492, NM(2613), SITE(208015), t306493, uint32_t(1)); }); });
}
// function 197452
Value w24235(const Call& c) { Globals& G = *now_; (void)c;     Value e_124196 = c[0]; 
Value l_124197 = ({ const Value t306815 = get(e_124196, NM(702), SITE(208292)); truthy(t306815) ? t306815 : Value(0.0); }); Value k_124198 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124197);
(void)({ const Value t306816[] = {get(G.WARM_37, NM(2162), SITE(208294))}; call(global(NM(1327), SITE(208293)), undefined, t306816, uint32_t(1)); });
if (less(k_124198, get(G.WARM_37, NM(152), SITE(208295)), 2)) {
(void)({ const Value t306817 = k_124198; set(G.WARM_37, NM(152), t306817, SITE(208296)); t306817; });
} else {
(void)({ Value t306820 = G.WARM_37; ({ const Value t306819 = ({ const Value t306818[] = {Value(function(w24236, "", 0, {k_124198}, 2)), Value(60000.0)}; call(global(NM(223), SITE(208297)), undefined, t306818, uint32_t(2)); }); set(t306820, NM(2162), t306819, SITE(208298)); t306819; }); });
}
return undefined;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w33, "leafwork.js:59 function"},
{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)w51, "roadshape.js:64 function"},
{(const void*)w94, "traffic.js:27 function"},
{(const void*)f148, "traffic.js:685 PARTS"},
{(const void*)w216, "bones.js:90 function"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)w373, "sides.js:11 clip"},
{(const void*)w569, "germanydom.js:26 function"},
{(const void*)f629, "germanyland.js:84 area6"},
{(const void*)w673, "road.js:64 trend"},
{(const void*)f908, "massif.js:22 X"},
{(const void*)f923, "townlight.js:24 one11"},
{(const void*)w1004, "figure.js:211 loot"},
{(const void*)w1005, "figure.js:211 cash"},
{(const void*)w1012, "figure.js:211 club"},
{(const void*)w1016, "figure.js:212 rod"},
{(const void*)f1072, "fauna.js:174 tail4"},
{(const void*)f1165, "roadyard.js:52 look"},
{(const void*)g1335, "stationlocal.js:57 function"}, {(const void*)w1335, "stationlocal.js:57 function"},
{(const void*)g1425, "stationlocal.js:114 function"}, {(const void*)w1425, "stationlocal.js:114 function"},
{(const void*)w1502, "stationlocal.js:161 function"},
{(const void*)g1734, "stationrest.js:71 function"}, {(const void*)w1734, "stationrest.js:71 function"},
{(const void*)w1788, "stationmoonrest.js:40 function"},
{(const void*)g1813, "stationplays.js:45 oil"}, {(const void*)w1813, "stationplays.js:45 oil"},
{(const void*)f1821, "stationmoon.js:11 B14"},
{(const void*)g1847, "stationmoon.js:21 function"}, {(const void*)w1847, "stationmoon.js:21 function"},
{(const void*)w1898, "stationway.js:28 function"},
{(const void*)f1963, "cloudpaint.js:80 range"},
{(const void*)f1985, "clouds.js:223 level2"},
{(const void*)w1994, "clouds.js:245 function"},
{(const void*)w2043, "shopwrecks.js:31 function"},
{(const void*)f2055, "outside.js:15 drawOut"},
{(const void*)f2075, "roadcut.js:21 shape12"},
{(const void*)f2120, "roadpaint.js:22 kAt"},
{(const void*)f2250, "lightview.js:17 beams"},
{(const void*)f2260, "roadview.js:172 h4"},
{(const void*)w2283, "roadview.js:303 function"},
{(const void*)f2304, "roadview.js:397 down5"},
{(const void*)f2346, "roadview.js:476 end2"},
{(const void*)w2389, "roadview.js:555 function"},
{(const void*)f2421, "roadview.js:590 done2"}, {(const void*)w2421, "roadview.js:590 done2"},
{(const void*)w2479, "roadview.js:734 function"},
{(const void*)w2540, "roadview.js:830 function"},
{(const void*)w2559, "roadview.js:889 lit"},
{(const void*)f2700, "roadview.js:937 X"},
{(const void*)f2732, "alpsland.js:49 hut3"}, {(const void*)w2732, "alpsland.js:49 hut3"},
{(const void*)f2772, "nevadaview.js:99 r4"},
{(const void*)w2891, "nevadaland.js:162 function"},
{(const void*)w2940, "nevadacity.js:133 function"},
{(const void*)w2991, "africalittles.js:104 function"},
{(const void*)f3017, "africaview.js:110 path4"},
{(const void*)f3187, "asiaplaces.js:102 r4"}, {(const void*)w3187, "asiaplaces.js:102 r4"},
{(const void*)w3221, "africaplaces.js:52 function"},
{(const void*)w3312, "floridaview.js:341 function"},
{(const void*)w3347, "floridaplaces.js:116 function"},
{(const void*)f3351, "floridaplaces.js:122 p"},
{(const void*)w3369, "grains.js:13 function"},
{(const void*)w3491, "mooncity.js:115 function"},
{(const void*)f3523, "mooncity.js:146 inside8"},
{(const void*)f3553, "mooncity.js:186 y"},
{(const void*)f3587, "mooncity.js:231 one11"},
{(const void*)f3646, "moonlockview.js:71 rockRoof"},
{(const void*)w3675, "moonlockview.js:127 function"},
{(const void*)f3697, "dreamview.js:30 at19"},
{(const void*)f3702, "dreamview.js:38 r4"},
{(const void*)w3744, "dreamview.js:183 function"},
{(const void*)w3776, "japankit.js:170 function"},
{(const void*)f3814, "japantokyo.js:81 baybridge"},
{(const void*)f4010, "japanlittles.js:22 robed2"},
{(const void*)w4115, "earth.js:47 function"},
{(const void*)w4137, "earth.js:74 function"},
{(const void*)w4142, "earth.js:75 function"},
{(const void*)f4173, "earth.js:93 W9"}, {(const void*)w4173, "earth.js:93 W9"},
{(const void*)w4184, "earth.js:101 function"},
{(const void*)f4207, "gorge.js:21 rims"},
{(const void*)w4239, "gorge.js:82 function"},
{(const void*)w4337, "roofs.js:139 function"},
{(const void*)f4345, "steam.js:5 vapour"},
{(const void*)w4346, "steam.js:7 function"},
{(const void*)w4477, "sites.js:335 function"},
{(const void*)w4591, "form3.js:69 function"},
{(const void*)w4658, "form3.js:125 function"},
{(const void*)w4683, "form3.js:138 function"},
{(const void*)w4739, "houses.js:28 body"},
{(const void*)f4851, "meet.js:17 fr"},
{(const void*)f4908, "gate.js:29 p"},
{(const void*)w5012, "skin.js:15 function"},
{(const void*)w5049, "solid.js:8 tone"},
{(const void*)w5281, "rows.js:10 function"},
{(const void*)f5348, "fork.js:28 soft9"},
{(const void*)f5435, "body.js:45 rub"},
{(const void*)f5465, "board.js:17 bend3"},
{(const void*)w5489, "board.js:69 function"},
{(const void*)w5510, "board.js:132 function"},
{(const void*)w5632, "builder.js:53 function"},
{(const void*)f5638, "builder.js:59 restOf"},
{(const void*)f5654, "builder.js:135 shelfGroup"}, {(const void*)w5654, "builder.js:135 shelfGroup"},
{(const void*)w5783, "career.js:292 function"},
{(const void*)w5788, "career.js:353 function"},
{(const void*)w5821, "career.js:415 function"},
{(const void*)w5856, "career.js:655 act2"},
{(const void*)f6086, "shopmarta.js:10 M7"},
{(const void*)w6118, "shopunder.js:28 function"},
{(const void*)w6460, "shopshed.js:254 function"},
{(const void*)w6539, "shoppaint.js:58 function"},
{(const void*)w6577, "shopacts.js:56 function"},
{(const void*)w6663, "shopdeal.js:9 function"},
{(const void*)w6844, "main.js:225 function"},
{(const void*)f6853, "main.js:360 setRule"}, {(const void*)w6853, "main.js:360 setRule"},
{(const void*)w6949, "units.js:23 s"},
{(const void*)w6996, "draw.js:122 setCar"},
{(const void*)f7148, "dials2.js:6 drums"},
{(const void*)w7165, "dials2.js:32 max"},
{(const void*)w7351, "dials.js:27 cell"},
{(const void*)w7373, "dials.js:77 disc"},
{(const void*)w7385, "dials.js:87 steel"},
{(const void*)w7550, "dials.js:407 T"},
{(const void*)w7602, "dials.js:455 back"},
{(const void*)w7832, "report.js:46 function"},
{(const void*)w7840, "beat.js:11 function"},
{(const void*)w7879, "leafwork.js:74 workOf"},
{(const void*)w7912, "motion.js:76 metres"},
{(const void*)w8094, "traffic.js:78 back"},
{(const void*)w8140, "traffic.js:172 function"},
{(const void*)w8287, "traffic.js:435 function"},
{(const void*)w8349, "traffic.js:542 function"},
{(const void*)w8408, "traffic.js:645 lid"},
{(const void*)w8588, "dusk.js:21 face2"},
{(const void*)w8613, "carvents.js:37 function"},
{(const void*)w8624, "carart.js:1324 function"},
{(const void*)w8703, "young.js:13 function"},
{(const void*)w8759, "young.js:465 function"},
{(const void*)w8869, "street.js:216 rear"},
{(const void*)w8873, "street.js:257 draw"},
{(const void*)w8953, "icons.js:337 front"},
{(const void*)w8999, "cars3.js:28 horn"},
{(const void*)w9107, "groupc.js:35 front"},
{(const void*)w9141, "hoods.js:31 plain"},
{(const void*)w9206, "room.js:9 mix5"},
{(const void*)w9271, "street.js:3 crank2"},
{(const void*)w9562, "water.js:60 list"},
{(const void*)f9823, "germanystation.js:97 on14"},
{(const void*)f9836, "alpsview.js:33 X"},
{(const void*)w9878, "alpsview.js:79 function"},
{(const void*)f9884, "alpsview.js:85 top3"},
{(const void*)w9914, "alpsview.js:140 bees"},
{(const void*)w9927, "alpsview.js:153 balloonup"},
{(const void*)w9962, "germanysights.js:31 heap"},
{(const void*)w10004, "germanysights.js:112 boathouses"},
{(const void*)w10031, "germanysights.js:172 function"},
{(const void*)w10196, "germanylittles.js:91 function"},
{(const void*)w10203, "germanylittles.js:101 plough"},
{(const void*)w10293, "roadfine.js:47 company"},
{(const void*)w10368, "roadhorn.js:66 function"},
{(const void*)w10435, "roadclose.js:9 constructor"},
{(const void*)w10449, "roadclose.js:46 function"},
{(const void*)w10479, "roadsolid.js:24 mine2"},
{(const void*)w10496, "roadroom.js:11 slide"},
{(const void*)w10557, "roadhand.js:61 road"},
{(const void*)w10648, "traffic.js:25 wish"},
{(const void*)f10684, "traffic.js:101 far8"},
{(const void*)w10805, "roadage.js:114 function"},
{(const void*)w10838, "roadage.js:162 function"},
{(const void*)w11004, "fauna.js:114 seedOf"},
{(const void*)w11020, "wildkin.js:30 ready"},
{(const void*)w11079, "roadside.js:70 fits"},
{(const void*)w11080, "roadside.js:73 function"},
{(const void*)w11153, "stationroom.js:24 function"},
{(const void*)g11164, "stationroom.js:37 sit"}, {(const void*)w11164, "stationroom.js:37 sit"},
{(const void*)w11202, "stationkinds.js:90 function"},
{(const void*)w11275, "roadstop.js:165 function"},
{(const void*)w11294, "restplace.js:33 mix32"},
{(const void*)g11364, "stationplays.js:74 function"}, {(const void*)w11364, "stationplays.js:74 function"},
{(const void*)w11536, "stationlife.js:125 constructor"},
{(const void*)w11573, "stationlife.js:176 pick"},
{(const void*)w11604, "stationlife.js:205 function"},
{(const void*)w11654, "stationlife.js:260 bowl"},
{(const void*)w11736, "roadherd.js:17 spot"},
{(const void*)w11850, "cloudpaint.js:73 within3"},
{(const void*)w11869, "cloudpaint.js:150 kh"},
{(const void*)w11909, "clouds.js:79 function"},
{(const void*)w11976, "weather.js:132 floor"},
{(const void*)w12054, "wild.js:93 function"},
{(const void*)w12056, "wild.js:95 function"},
{(const void*)w12066, "wild.js:120 function"},
{(const void*)w12085, "wild.js:146 function"},
{(const void*)w12087, "wild.js:150 foot8"},
{(const void*)w12092, "weatherview.js:7 cut2"},
{(const void*)f12151, "weatherview.js:180 dot4"},
{(const void*)w12159, "shopthings.js:19 constructor"},
{(const void*)w12219, "shopthings.js:107 drum"},
{(const void*)w12241, "shopthings.js:128 function"},
{(const void*)w12523, "alpssights.js:7 afloat2"},
{(const void*)w12543, "alpssights.js:39 grandhotel"},
{(const void*)w12605, "alpsvillage.js:18 ropeOf"},
{(const void*)w12658, "alpsland.js:23 single"},
{(const void*)f12678, "alpsland.js:42 up6"},
{(const void*)w12697, "alpsregions.js:5 snowy2"},
{(const void*)w12802, "alps.js:88 function"},
{(const void*)w12857, "nevadaview.js:64 trailerRibs"},
{(const void*)w12943, "nevadaview.js:284 hitcher"},
{(const void*)w12945, "nevadaview.js:286 mailboxes"},
{(const void*)w12949, "nevadaview.js:291 hitch"},
{(const void*)w12984, "nevadaland.js:6 function"},
{(const void*)w13007, "nevadaland.js:29 utah"},
{(const void*)w13024, "nevadaland.js:101 function"},
{(const void*)w13064, "nevadaregions.js:14 function"},
{(const void*)w13119, "nevadasights.js:19 shade5"},
{(const void*)w13368, "nevadalittles.js:141 haultruck"},
{(const void*)w13387, "nevadalittles.js:166 roping"},
{(const void*)w13408, "nevadacity.js:6 atRoad"},
{(const void*)w13438, "nevadacity.js:64 lightvault"},
{(const void*)f13439, "nevadacity.js:65 at19"},
{(const void*)f13445, "nevadacity.js:78 big4"},
{(const void*)w13447, "nevadacity.js:79 function"},
{(const void*)w13479, "nevada.js:22 snow"},
{(const void*)w13507, "africaplants.js:18 fever"},
{(const void*)w13540, "africaplants.js:35 jacaranda"},
{(const void*)w13606, "africalittles.js:44 jackal"},
{(const void*)w13620, "africalittles.js:53 tortoises"},
{(const void*)w13638, "africalittles.js:68 goats"},
{(const void*)f13880, "asiaview.js:11 Y"}, {(const void*)w13880, "asiaview.js:11 Y"},
{(const void*)w13881, "asiaview.js:12 area"},
{(const void*)w13964, "asiaview.js:231 mirrorOf"},
{(const void*)w14066, "asiaview.js:461 shop"},
{(const void*)w14104, "asiaplaces.js:162 longtails"},
{(const void*)f14148, "asiaplaces.js:201 ring7"},
{(const void*)w14168, "asiaplaces.js:233 oxcart"},
{(const void*)w14184, "asiaplaces.js:250 seaglow"},
{(const void*)w14209, "africaplaces.js:30 berg"},
{(const void*)w14300, "africaplaces.js:219 minttea"},
{(const void*)w14308, "africaplaces.js:231 function"},
{(const void*)w14346, "africa.js:60 species"},
{(const void*)w14354, "africa.js:86 species"},
{(const void*)w14541, "floridaview.js:47 function"},
{(const void*)f14563, "floridaview.js:153 wave2"},
{(const void*)w14606, "floridaview.js:204 function"},
{(const void*)w14640, "floridaview.js:245 jogger"},
{(const void*)w14684, "floridaview.js:292 function"},
{(const void*)w14693, "floridaview.js:352 shop"},
{(const void*)w14845, "floridaplaces.js:251 afloat3"},
{(const void*)w14847, "floridaplaces.js:256 canoes"},
{(const void*)w14981, "grains.js:4 fresh"},
{(const void*)w15015, "moonplace.js:33 soundAt"},
{(const void*)w15049, "moonstamp.js:56 terrace"},
{(const void*)w15151, "moontown.js:101 crates"},
{(const void*)w15233, "mooncity.js:239 function"},
{(const void*)w15281, "moonlockview.js:60 function"},
{(const void*)w15328, "moonsights.js:54 beaconmast"},
{(const void*)w15330, "moonsights.js:58 lonesuit"},
{(const void*)w15536, "japankit.js:116 grow2"},
{(const void*)w15894, "japan.js:10 plain9"},
{(const void*)w15924, "japan.js:91 function"},
{(const void*)w15925, "japan.js:91 function"},
{(const void*)w15938, "track.js:22 lead"},
{(const void*)w15973, "stamps.js:15 function"},
{(const void*)w16078, "shuto.js:4 one8"},
{(const void*)w16228, "sites.js:29 disc"},
{(const void*)w16330, "sites.js:157 reeds"},
{(const void*)w16433, "close.js:17 function"},
{(const void*)w16511, "moon.js:74 function"},
{(const void*)f16677, "moon.js:170 P15"},
{(const void*)w16799, "meet.js:1 lights"},
{(const void*)w16845, "cast.js:31 where"},
{(const void*)w16907, "scene.js:47 mild"},
{(const void*)w16941, "scene.js:106 function"},
{(const void*)w16972, "scene.js:166 woods"},
{(const void*)w17048, "scene.js:227 function"},
{(const void*)f17057, "scene.js:232 put7"},
{(const void*)w17175, "scene.js:367 free"},
{(const void*)w17321, "solid.js:4 hex8"},
{(const void*)w17354, "out.js:22 function"},
{(const void*)w17368, "out.js:40 function"},
{(const void*)w17412, "maker.js:25 car3"},
{(const void*)w17437, "mirror.js:22 paintSky"},
{(const void*)w17466, "herd.js:9 sheet"},
{(const void*)w17499, "moonview.js:46 under"},
{(const void*)w17549, "yard.js:31 ours"},
{(const void*)w17634, "rear.js:13 function"},
{(const void*)w17653, "view.js:4 gl2"},
{(const void*)w17657, "view.js:7 constructor"},
{(const void*)w17836, "glass.js:50 land"},
{(const void*)w17859, "glass.js:98 line10"},
{(const void*)w17867, "crash.js:1 sheet"},
{(const void*)w17872, "heat.js:5 SOFT6"},
{(const void*)w17909, "scene.js:139 sip"},
{(const void*)w17913, "scene.js:143 hop"},
{(const void*)w17975, "scene.js:377 function"},
{(const void*)w17983, "scene.js:396 function"},
{(const void*)w18054, "scene.js:666 function"},
{(const void*)w18064, "crash.js:13 car"},
{(const void*)w18101, "crash.js:122 function"},
{(const void*)w18129, "ride.js:51 roof"},
{(const void*)w18140, "ride.js:76 paint"},
{(const void*)w18188, "strip.js:101 function"},
{(const void*)w18283, "garage.js:71 done2"},
{(const void*)w18406, "rivals.js:107 aside"},
{(const void*)w18885, "surround.js:96 function"},
{(const void*)w18906, "surround.js:118 function"},
{(const void*)w18968, "surround.js:166 function"},
{(const void*)w19028, "surround.js:253 own9"},
{(const void*)w19122, "station.js:155 function"},
{(const void*)w19132, "station.js:177 ground"},
{(const void*)w19222, "announcer.js:62 function"},
{(const void*)w19267, "announcer.js:99 function"},
{(const void*)w19340, "stage.js:114 screen"},
{(const void*)f19368, "stage.js:164 hand7"},
{(const void*)w19423, "venue.js:103 stands"},
{(const void*)f19443, "venue.js:121 sc"}, {(const void*)w19443, "venue.js:121 sc"},
{(const void*)w19505, "board.js:12 first2"},
{(const void*)w19610, "bend.js:23 sign"},
{(const void*)w19611, "bend.js:26 wake4"},
{(const void*)w19697, "tour.js:72 anew"},
{(const void*)w19749, "tour.js:216 ahead_"},
{(const void*)w19850, "hello.js:31 function"},
{(const void*)w19891, "hello.js:101 paints"},
{(const void*)w19955, "track.js:21 of"},
{(const void*)w19974, "fed.js:22 gear"},
{(const void*)w19982, "fed.js:46 wake"},
{(const void*)w20020, "heat.js:98 function"},
{(const void*)w20058, "story.js:69 log"},
{(const void*)w20075, "story.js:100 tease"},
{(const void*)w20109, "story.js:161 then"},
{(const void*)w20235, "story.js:372 none"},
{(const void*)w20253, "story.js:411 lines"},
{(const void*)w20327, "careerroad.js:15 clamp39"},
{(const void*)w20336, "career.js:16 round52"},
{(const void*)w20340, "career.js:21 pick4"},
{(const void*)w20418, "career.js:247 function"},
{(const void*)w20469, "career.js:350 asked5"},
{(const void*)w20471, "career.js:356 short"},
{(const void*)w20473, "career.js:406 q4"},
{(const void*)w20597, "career.js:554 hear"},
{(const void*)w20659, "career.js:601 function"},
{(const void*)w20672, "career.js:622 rent"},
{(const void*)w20777, "career.js:970 function"},
{(const void*)w20917, "career.js:1072 par"},
{(const void*)f20952, "careerrun.js:36 id"},
{(const void*)w21095, "shopmarta.js:36 function"},
{(const void*)w21158, "shopollie.js:1 plan"},
{(const void*)w21230, "shopollie.js:102 function"},
{(const void*)w21231, "shopollie.js:103 function"},
{(const void*)w21626, "shopshed.js:101 function"},
{(const void*)w21663, "shopshed.js:160 dropped"},
{(const void*)w21860, "shopvoice.js:32 constructor"},
{(const void*)w21870, "shopvoice.js:53 choose"},
{(const void*)w21900, "shopsound.js:30 function"},
{(const void*)w21929, "shop.js:14 readable"},
{(const void*)w22116, "shopdeal.js:59 scene2"},
{(const void*)w22214, "firstplaces.js:21 tractor"},
{(const void*)w22246, "firstplaces.js:93 function"},
{(const void*)f22281, "firstplaces.js:144 shop2"},
{(const void*)f22385, "firstevening.js:175 land2"},
{(const void*)w22396, "firstevening.js:179 function"},
{(const void*)w22485, "lastweek.js:25 put"},
{(const void*)w22507, "lastweek.js:68 function"},
{(const void*)w22515, "lastweek.js:79 function"},
{(const void*)w22565, "weekcard.js:80 clock"},
{(const void*)w22684, "weekcard.js:163 school"},
{(const void*)w22714, "weekcard.js:182 function"},
{(const void*)w22716, "weekcard.js:182 function"},
{(const void*)w22812, "storyart.js:67 HALL4"},
{(const void*)w22892, "storyart.js:116 function"},
{(const void*)w22903, "storyart.js:121 ramp"},
{(const void*)w23160, "storyart.js:231 live"},
{(const void*)w23174, "storyart.js:250 since"},
{(const void*)w23193, "storyview.js:32 who"},
{(const void*)w23307, "roadcards.js:59 back"},
{(const void*)w23324, "roadcards.js:72 function"},
{(const void*)w23390, "careerview.js:12 inUnits"},
{(const void*)w23392, "careerview.js:12 function"},
{(const void*)w23695, "main.js:216 unseen"},
{(const void*)w23703, "main.js:234 function"},
{(const void*)w23840, "main.js:352 function"},
{(const void*)w23932, "main.js:438 function"},
{(const void*)w24011, "main.js:496 function"},
{(const void*)w24037, "main.js:526 function"},
{(const void*)w24171, "main.js:638 function"},
{(const void*)w24235, "main.js:785 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
