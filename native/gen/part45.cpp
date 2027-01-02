#include "game.hpp"
// surfaces 9617
Value f50(Value top3_9063, Value land3_9064, Value R6_9065, Value road7_9066, Value seed2_9067, Value id_9068, Value L5_9069, Value items_9070) { Globals& G = *now_; 
Value out10_9071 = Value(array());
(void)({ const Value t633 = top3_9063; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9067, id_9068, top3_9063, L5_9069, out10_9071, land3_9064}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9072 = ({ Value t635 = G.DIRT_311; element(t635, get(land3_9064, NM(80), SITE(299))); }); Value share9_9073 = ({ const Value t640 = get(R6_9065, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9066, TX(41)); !t636 ? Value(t636) : D11_9072; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_9065, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_9065, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_9065, NM(90), SITE(304)))); })) ? get(D11_9072, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9073, Value(0.0), 1) && less(L5_9069, Value(6000.0), 1))) {
{ Box* k_9087 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9087 = box(k_9087->v); (k_9087->v = Value((num(k_9087->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9087->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9069) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9067, id_9068, k_9087); less(t643, Value((num(share9_9073) * 4.2)), 1); })) {
continue;
}
double a2_9089 = Jmax(1800.0, ({ double t644 = (num(k_9087->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9067, id_9068, k_9087)))); })); double b_9090 = ({ double t645 = (num(L5_9069) - 1800.0); Jmin(t645, ((a2_9089 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9067, id_9068, k_9087))))); });
if (truthy(({ const bool t648 = ((b_9090 - a2_9089) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9070; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9090), Value(a2_9089)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9092 = f55(b_9090, out10_9071); Value keep4_9093 = ({ const Value t649 = out10_9071; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9089), Value(b_9090)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9071, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9071; ({ Arr* t653 = array(3); spread(t653, keep4_9093); t653->push(made(SHAPE(5), {Value(a2_9089), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9092); t654->put(NM(7), Value(b_9090)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9071; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9071;
}
// function 11514
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9396 = c.fn->held_()[0]; const Value v_9397 = c.fn->held_()[1]; const Value q2_9380 = c.fn->held_()[2]; const double at19_9401 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9396, Value((num(element(v_9397, 1.0)) * 0.5)), add(element(v_9397, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9380, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9380; ({ const Value t1198[] = {P15_9396}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9397, 0.0), element(v_9397, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9396, Value((at19_9401 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// hays 14903
Value f140(Value P15_9577) { Globals& G = *now_; 
for (Walk t1833(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t1833.next();) { const Value t1834 = listOf(t1833.now()); Value y_9578 = element(t1834, 0.0); Value xs_9579 = element(t1834, 1.0);
for (Walk t1835(xs_9579); t1835.next();) { Value x_9580 = t1835.now();
for (Walk t1836(listed({Value((-1.0)), Value(1.0)})); t1836.next();) { Value s2_9581 = t1836.now();
{
double r4_9582 = (less(y_9578, Value(200.0), 1) ? 46.0 : 58.0); double X_9583 = (num(s2_9581) * num(x_9580)); Value e_9584 = ({ const Value t1837[] = {Value(X_9583), Value((less(y_9578, Value(200.0), 1) ? 264.0 : 170.0)), Value(r4_9582), Value((less(y_9578, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_446, undefined, t1837, uint32_t(4)); }); double Y_9585 = (less(y_9578, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t1838 = P15_9577; ({ const Value t1839[] = {e_9584, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t1838, NM(116), SITE(832), t1839, uint32_t(2)); }); });
{ double i_9586 = 1.0;
for (; (i_9586 < 8.0); (i_9586 = (i_9586 + 1.0))) {
(void)({ const Value t1841 = P15_9577; ({ const Value t1842[] = {({ const Value t1843[] = {Value((X_9583 + (1.4 * std::sin((i_9586 * 2.0))))), Value((Y_9585 + (1.2 * std::cos((i_9586 * 3.0))))), Value(((r4_9582 * i_9586) / 8.0))}; call(G.ov3_446, undefined, t1843, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_9586) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t1841, NM(117), SITE(833), t1842, uint32_t(4)); }); });
} }
{ double i_9587 = 0.0;
for (; (i_9587 < 34.0); (i_9587 = (i_9587 + 1.0))) {
{
Value a2_9588 = add(Value((i_9587 * 2.4)), y_9578); double q2_9589 = ((r4_9582 * std::sqrt(((i_9587 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t1845 = P15_9577; ({ const Value t1846[] = {glue({TX(89), ({ const Value t1847[] = {Value((X_9583 + (q2_9589 * std::cos(num(a2_9588)))))}; call(G.N2_442, undefined, t1847, uint32_t(1)); }), TX(1), ({ const Value t1848[] = {Value((Y_9585 + (q2_9589 * std::sin(num(a2_9588)))))}; call(G.N2_442, undefined, t1848, uint32_t(1)); }), TX(155), ({ const Value t1849[] = {Value((5.0 * std::sin((num(a2_9588) * 3.0))))}; call(G.N2_442, undefined, t1849, uint32_t(1)); }), TX(1), ({ const Value t1850[] = {Value((4.0 * std::cos((num(a2_9588) * 5.0))))}; call(G.N2_442, undefined, t1850, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_9587, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t1845, NM(117), SITE(834), t1846, uint32_t(4)); }); });
}
} }
(void)({ const Value t1851 = P15_9577; ({ const Value t1852[] = {e_9584, Value((Y_9585 - r4_9582)), Value((Y_9585 + r4_9582)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1851, NM(127), SITE(835), t1852, uint32_t(4)); }); });
(void)({ const Value t1853 = P15_9577; ({ const Value t1854[] = {e_9584, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t1853, NM(117), SITE(836), t1854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1855 = P15_9577; ({ const Value t1856[] = {TX(156), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t1855, NM(128), SITE(837), t1856, uint32_t(4)); }); });
return undefined;
}
// bodyMesh 19867
Value f199(Value J4_10086, Value face7_10087, Value o_10088) { if (missing(o_10088)) o_10088 = Value(object()); 
Value N8_10089 = ({ const Value t2803 = get(o_10088, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10086, o_10088)); t2804.next();) { Value q2_10090 = t2804.now();
(void)({ Value t2806 = get(q2_10090, NM(268), SITE(1344)); Value t2807 = get(q2_10090, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10090, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10090, NM(272), SITE(1347)); })) ? add(N8_10089, Value(4.0)) : N8_10089); f200(t2806, t2807, face7_10087, t2808, Value((truthy(get(q2_10090, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10086, face7_10087, o_10088);
return undefined;
}
// function 23912
Value w291(const Call& c) { (void)c;     Value t_10753 = c[0]; 
return ({ const Value t3976 = t_10753; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// rimOf2 24532
Value f334(Value sp_11009, Value m3_11010, Value roll6_10805, Value dir_10787, Value base11_10806, Value ctx_10778, Value o_10783, Value tone3_10796, Value lv_10791, double fin2_10793, Value P15_10795) { Globals& G = *now_; 
double back6_11011 = (num(roll6_10805) * num(dir_10787));
(void)({ const Value t4925 = base11_10806; set(ctx_10778, NM(30), t4925, SITE(2895)); t4925; });
(void)({ const Value t4926 = ctx_10778; invoke(t4926, NM(119), SITE(2896), nullptr, uint32_t(0)); });
(void)({ const Value t4927 = ctx_10778; ({ const Value t4928[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4927, NM(275), SITE(2897), t4928, uint32_t(5)); }); });
(void)({ const Value t4929 = G.VOID_683; set(ctx_10778, NM(27), t4929, SITE(2898)); t4929; });
(void)({ const Value t4930 = ctx_10778; invoke(t4930, NM(204), SITE(2899), nullptr, uint32_t(0)); });
if (({ Value t4931 = get(o_10783, NM(382), SITE(2900)); !equal(t4931, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t4933 = ({ const Value t4932[] = {TX(406)}; call(tone3_10796, undefined, t4932, uint32_t(1)); }); set(ctx_10778, NM(289), t4933, SITE(2901)); t4933; });
(void)({ const double t4934 = 0.12; set(ctx_10778, NM(290), Value(t4934), SITE(2902)); t4934; });
(void)({ const Value t4935 = ctx_10778; invoke(t4935, NM(119), SITE(2903), nullptr, uint32_t(0)); });
(void)({ const Value t4936 = ctx_10778; ({ const Value t4937[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU6_678)}; invoke(t4936, NM(275), SITE(2904), t4937, uint32_t(5)); }); });
(void)({ const Value t4938 = ctx_10778; invoke(t4938, NM(291), SITE(2905), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_11009, NM(343), SITE(2906)))) {
{
double C7_11013 = (({ Value t4939 = element(get(get(sp_11009, NM(343), SITE(2907)), NM(438), SITE(2908)), 0.0); (num(t4939) * G.TAU6_678); }) / 360.0);
(void)({ const Value t4941 = ({ const Value t4940[] = {TX(407)}; call(tone3_10796, undefined, t4940, uint32_t(1)); }); set(ctx_10778, NM(27), t4941, SITE(2909)); t4941; });
(void)({ const Value t4942 = ctx_10778; invoke(t4942, NM(119), SITE(2910), nullptr, uint32_t(0)); });
(void)({ const Value t4943 = ctx_10778; ({ const Value t4944[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t4943, NM(275), SITE(2911), t4944, uint32_t(5)); }); });
(void)({ const Value t4945 = ctx_10778; invoke(t4945, NM(204), SITE(2912), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4946 = get(o_10783, NM(233), SITE(2913)); !truthy(t4946) ? t4946 : get(ctx_10778, NM(436), SITE(2914)); }))) {
{
(void)({ const Value t4947 = f330((back6_11011 + 0.7), 0.12, ctx_10778); set(ctx_10778, NM(27), t4947, SITE(2915)); t4947; });
(void)({ const Value t4948 = ctx_10778; invoke(t4948, NM(204), SITE(2916), nullptr, uint32_t(0)); });
}
}
if (equal(lv_10791, Value(2.0))) {
{
(void)({ const Value t4950 = ({ const Value t4949[] = {TX(408)}; call(tone3_10796, undefined, t4949, uint32_t(1)); }); set(ctx_10778, NM(27), t4950, SITE(2917)); t4950; });
(void)({ const Value t4951 = ctx_10778; invoke(t4951, NM(119), SITE(2918), nullptr, uint32_t(0)); });
{ double k2_11015 = 0.0;
for (; (k2_11015 < 72.0); (k2_11015 = (k2_11015 + 1.0))) {
{
Value R6_11016 = ({ Value t4953 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t4953, Jmod(k2_11015, 4.0)); }); double t_11017 = (({ double t4954 = k2_11015; (t4954 * G.TAU6_678); }) / 72.0);
(void)({ const Value t4955 = ctx_10778; ({ const Value t4956[] = {Value(((num(R6_11016) * std::cos(t_11017)) + 0.009)), Value((num(R6_11016) * std::sin(t_11017)))}; invoke(t4955, NM(326), SITE(2919), t4956, uint32_t(2)); }); });
(void)({ const Value t4957 = ctx_10778; ({ const Value t4958[] = {Value((num(R6_11016) * std::cos(t_11017))), Value((num(R6_11016) * std::sin(t_11017))), Value(0.009), Value(0.0), Value(G.TAU6_678)}; invoke(t4957, NM(275), SITE(2920), t4958, uint32_t(5)); }); });
}
} }
(void)({ const double t4959 = (num(base11_10806) * fin2_10793); set(ctx_10778, NM(30), Value(t4959), SITE(2921)); t4959; });
(void)({ const Value t4960 = ctx_10778; invoke(t4960, NM(204), SITE(2922), nullptr, uint32_t(0)); });
(void)({ const Value t4961 = base11_10806; set(ctx_10778, NM(30), t4961, SITE(2923)); t4961; });
}
}
(void)({ const Value t4963 = ({ const Value t4962[] = {TX(409)}; call(tone3_10796, undefined, t4962, uint32_t(1)); }); set(ctx_10778, NM(27), t4963, SITE(2924)); t4963; });
(void)({ const Value t4964 = ctx_10778; invoke(t4964, NM(119), SITE(2925), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = ctx_10778; ({ const Value t4966[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t4965, NM(275), SITE(2926), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = ctx_10778; invoke(t4967, NM(204), SITE(2927), nullptr, uint32_t(0)); });
(void)({ const Value t4968 = ctx_10778; invoke(t4968, NM(35), SITE(2928), nullptr, uint32_t(0)); });
(void)({ const Value t4969 = ctx_10778; ({ const Value t4970[] = {Value(((back6_11011 + (less(dir_10787, Value(0.0), 0) ? 0.0 : 0.0)) + C7_11013))}; invoke(t4969, NM(279), SITE(2929), t4970, uint32_t(1)); }); });
(void)({ const Value t4971 = TX(241); set(ctx_10778, NM(325), t4971, SITE(2930)); t4971; });

(void)({ const Value t4972 = TX(225); set(ctx_10778, NM(303), t4972, SITE(2931)); t4972; });
(void)f335(0.5, 0.775, 0.74, TX(315), MISSING, ctx_10778, tone3_10796, base11_10806);
(void)f335(0.6, 0.755, 0.71, ({ const Value t4973[] = {get(P15_10795, NM(392), SITE(2932)), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4973, uint32_t(3)); }), MISSING, ctx_10778, tone3_10796, base11_10806);
(void)f335(0.515, 0.755, 0.56, get(P15_10795, NM(392), SITE(2933)), MISSING, ctx_10778, tone3_10796, base11_10806);
(void)f335(0.7, 0.755, 0.53, ({ const Value t4974[] = {get(P15_10795, NM(392), SITE(2934)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4974, uint32_t(3)); }), MISSING, ctx_10778, tone3_10796, base11_10806);
(void)f335(0.515, 0.56, 0.53, ({ const Value t4975[] = {get(P15_10795, NM(392), SITE(2935)), TX(365), Value(0.42)}; call(G.mix4_712, undefined, t4975, uint32_t(3)); }), MISSING, ctx_10778, tone3_10796, base11_10806);
if (equal(lv_10791, Value(2.0))) {
{
for (Walk t4976(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t4976.next();) { Value e_11023 = t4976.now();
{
(void)({ const Value t4977 = ctx_10778; invoke(t4977, NM(119), SITE(2936), nullptr, uint32_t(0)); });
(void)({ const Value t4978 = ctx_10778; ({ const Value t4979[] = {Value((0.6 * std::cos(num(e_11023)))), Value((0.6 * std::sin(num(e_11023)))), Value(0.062), Value(0.0), Value(G.TAU6_678)}; invoke(t4978, NM(275), SITE(2937), t4979, uint32_t(5)); }); });
(void)({ const Value t4982 = ({ const Value t4980[] = {({ const Value t4981[] = {get(P15_10795, NM(392), SITE(2938)), TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4981, uint32_t(3)); })}; call(tone3_10796, undefined, t4980, uint32_t(1)); }); set(ctx_10778, NM(27), t4982, SITE(2939)); t4982; });
(void)({ const double t4983 = ((num(base11_10806) * fin2_10793) * 0.8); set(ctx_10778, NM(30), Value(t4983), SITE(2940)); t4983; });
(void)({ const Value t4984 = ctx_10778; invoke(t4984, NM(204), SITE(2941), nullptr, uint32_t(0)); });
(void)({ const Value t4985 = ctx_10778; invoke(t4985, NM(119), SITE(2942), nullptr, uint32_t(0)); });
(void)({ const Value t4986 = ctx_10778; ({ const Value t4987[] = {Value((0.608 * std::cos(num(e_11023)))), Value((0.608 * std::sin(num(e_11023)))), Value(0.046), Value(0.0), Value(G.TAU6_678)}; invoke(t4986, NM(275), SITE(2943), t4987, uint32_t(5)); }); });
(void)({ const Value t4990 = ({ const Value t4988[] = {({ const Value t4989[] = {get(P15_10795, NM(392), SITE(2944)), TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4989, uint32_t(3)); })}; call(tone3_10796, undefined, t4988, uint32_t(1)); }); set(ctx_10778, NM(27), t4990, SITE(2945)); t4990; });
(void)({ const Value t4991 = ctx_10778; invoke(t4991, NM(204), SITE(2946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4993 = ({ const Value t4992[] = {TX(315)}; call(tone3_10796, undefined, t4992, uint32_t(1)); }); set(ctx_10778, NM(27), t4993, SITE(2947)); t4993; });
for (Walk t4994(listed({Value((-0.63)), Value(0.63)})); t4994.next();) { Value e_11024 = t4994.now();
{
(void)({ const Value t4995 = ctx_10778; invoke(t4995, NM(119), SITE(2948), nullptr, uint32_t(0)); });
(void)({ const Value t4996 = ctx_10778; ({ const Value t4997[] = {Value((0.68 * std::cos(num(e_11024)))), Value((0.68 * std::sin(num(e_11024)))), Value(0.024), Value(0.0), Value(G.TAU6_678)}; invoke(t4996, NM(275), SITE(2949), t4997, uint32_t(5)); }); });
(void)({ const Value t4998 = ctx_10778; invoke(t4998, NM(204), SITE(2950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4999 = base11_10806; set(ctx_10778, NM(30), t4999, SITE(2951)); t4999; });
(void)({ const Value t5000 = ctx_10778; invoke(t5000, NM(40), SITE(2952), nullptr, uint32_t(0)); });
(void)({ const Value t5001 = TX(225); set(ctx_10778, NM(325), t5001, SITE(2953)); t5001; });
}
} else {
if (truthy(({ const Value t5002 = element(sp_11009, 3.0); truthy(t5002) ? t5002 : element(sp_11009, 4.0); }))) {
{
(void)({ const Value t5004 = ({ const Value t5003[] = {TX(410)}; call(tone3_10796, undefined, t5003, uint32_t(1)); }); set(ctx_10778, NM(27), t5004, SITE(2954)); t5004; });
(void)({ const Value t5005 = ctx_10778; invoke(t5005, NM(119), SITE(2955), nullptr, uint32_t(0)); });
(void)({ const Value t5006 = ctx_10778; ({ const Value t5007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t5006, NM(275), SITE(2956), t5007, uint32_t(5)); }); });
(void)({ const Value t5008 = ctx_10778; invoke(t5008, NM(204), SITE(2957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t5009 = get(o_10783, NM(233), SITE(2958)); !truthy(t5009) ? t5009 : get(ctx_10778, NM(436), SITE(2959)); }))) {
{
(void)({ const Value t5010 = f330((back6_11011 + 0.7), 0.8, ctx_10778); set(ctx_10778, NM(27), t5010, SITE(2960)); t5010; });
(void)({ const Value t5011 = ctx_10778; invoke(t5011, NM(204), SITE(2961), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5013 = ({ const Value t5012[] = {TX(411)}; call(tone3_10796, undefined, t5012, uint32_t(1)); }); set(ctx_10778, NM(27), t5013, SITE(2962)); t5013; });
(void)({ const Value t5014 = ctx_10778; invoke(t5014, NM(119), SITE(2963), nullptr, uint32_t(0)); });
(void)({ const Value t5015 = ctx_10778; ({ const Value t5016[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t5015, NM(275), SITE(2964), t5016, uint32_t(5)); }); });
(void)({ const Value t5017 = ctx_10778; invoke(t5017, NM(204), SITE(2965), nullptr, uint32_t(0)); });
(void)({ const Value t5018 = ctx_10778; invoke(t5018, NM(35), SITE(2966), nullptr, uint32_t(0)); });
(void)({ const Value t5019 = ctx_10778; ({ const Value t5020[] = {Value(back6_11011)}; invoke(t5019, NM(279), SITE(2967), t5020, uint32_t(1)); }); });
(void)({ const Value t5022 = ({ const Value t5021[] = {get(P15_10795, NM(392), SITE(2968))}; call(tone3_10796, undefined, t5021, uint32_t(1)); }); set(ctx_10778, NM(289), t5022, SITE(2969)); t5022; });
(void)({ const Value t5023 = TX(241); set(ctx_10778, NM(325), t5023, SITE(2970)); t5023; });
(void)({ const double t5024 = 0.24; set(ctx_10778, NM(290), Value(t5024), SITE(2971)); t5024; });
(void)({ const Value t5025 = ctx_10778; invoke(t5025, NM(119), SITE(2972), nullptr, uint32_t(0)); });
(void)({ const Value t5026 = ctx_10778; ({ const Value t5027[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t5026, NM(275), SITE(2973), t5027, uint32_t(5)); }); });
(void)({ const Value t5028 = ctx_10778; invoke(t5028, NM(291), SITE(2974), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = ctx_10778; invoke(t5029, NM(40), SITE(2975), nullptr, uint32_t(0)); });
(void)({ const Value t5030 = TX(225); set(ctx_10778, NM(325), t5030, SITE(2976)); t5030; });
}
}
}
}
Value g_11012 = ({ const Value t5031 = ctx_10778; ({ const Value t5032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t5031, NM(44), SITE(2977), t5032, uint32_t(6)); }); });
(void)({ const Value t5033 = g_11012; ({ const Value t5034[] = {Value(0.0), ({ const Value t5035[] = {({ const Value t5036[] = {m3_11010, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5036, uint32_t(3)); })}; call(tone3_10796, undefined, t5035, uint32_t(1)); })}; invoke(t5033, NM(45), SITE(2978), t5034, uint32_t(2)); }); });
(void)({ const Value t5037 = g_11012; ({ const Value t5038[] = {Value(0.35), ({ const Value t5039[] = {m3_11010}; call(tone3_10796, undefined, t5039, uint32_t(1)); })}; invoke(t5037, NM(45), SITE(2979), t5038, uint32_t(2)); }); });
(void)({ const Value t5040 = g_11012; ({ const Value t5041[] = {Value(0.82), ({ const Value t5042[] = {({ const Value t5043[] = {m3_11010, TX(365), Value(0.18)}; call(G.mix4_712, undefined, t5043, uint32_t(3)); })}; call(tone3_10796, undefined, t5042, uint32_t(1)); })}; invoke(t5040, NM(45), SITE(2980), t5041, uint32_t(2)); }); });
(void)({ const Value t5044 = g_11012; ({ const Value t5045[] = {Value(0.93), ({ const Value t5046[] = {({ const Value t5047[] = {m3_11010, TX(309), Value(0.28)}; call(G.mix4_712, undefined, t5047, uint32_t(3)); })}; call(tone3_10796, undefined, t5046, uint32_t(1)); })}; invoke(t5044, NM(45), SITE(2981), t5045, uint32_t(2)); }); });
(void)({ const Value t5048 = g_11012; ({ const Value t5049[] = {Value(1.0), ({ const Value t5050[] = {({ const Value t5051[] = {m3_11010, TX(365), Value(0.4)}; call(G.mix4_712, undefined, t5051, uint32_t(3)); })}; call(tone3_10796, undefined, t5050, uint32_t(1)); })}; invoke(t5048, NM(45), SITE(2982), t5049, uint32_t(2)); }); });
if (truthy(element(sp_11009, 4.0))) {
{
(void)({ const Value t5052 = g_11012; set(ctx_10778, NM(289), t5052, SITE(2983)); t5052; });
(void)({ const Value t5053 = TX(241); set(ctx_10778, NM(325), t5053, SITE(2984)); t5053; });
(void)({ const Value t5054 = element(sp_11009, 4.0); set(ctx_10778, NM(290), t5054, SITE(2985)); t5054; });
(void)({ const Value t5055 = ctx_10778; ({ const Value t5056[] = {element(sp_11009, 0.0)}; invoke(t5055, NM(291), SITE(2986), t5056, uint32_t(1)); }); });
(void)({ const double t5057 = 0.11; set(ctx_10778, NM(290), Value(t5057), SITE(2987)); t5057; });
(void)({ const Value t5058 = ctx_10778; invoke(t5058, NM(119), SITE(2988), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = ctx_10778; ({ const Value t5060[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU6_678)}; invoke(t5059, NM(275), SITE(2989), t5060, uint32_t(5)); }); });
(void)({ const Value t5061 = ctx_10778; invoke(t5061, NM(291), SITE(2990), nullptr, uint32_t(0)); });
(void)({ const Value t5062 = TX(225); set(ctx_10778, NM(325), t5062, SITE(2991)); t5062; });
(void)({ const Value t5065 = ({ const Value t5063[] = {({ const Value t5064[] = {m3_11010, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5064, uint32_t(3)); })}; call(tone3_10796, undefined, t5063, uint32_t(1)); }); set(ctx_10778, NM(27), t5065, SITE(2992)); t5065; });
(void)({ const Value t5066 = ctx_10778; invoke(t5066, NM(119), SITE(2993), nullptr, uint32_t(0)); });
(void)({ const Value t5067 = ctx_10778; ({ const Value t5068[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU6_678)}; invoke(t5067, NM(275), SITE(2994), t5068, uint32_t(5)); }); });
(void)({ const Value t5069 = ctx_10778; invoke(t5069, NM(204), SITE(2995), nullptr, uint32_t(0)); });
(void)({ const Value t5072 = ({ const Value t5070[] = {({ const Value t5071[] = {m3_11010, TX(365), Value(0.7)}; call(G.mix4_712, undefined, t5071, uint32_t(3)); })}; call(tone3_10796, undefined, t5070, uint32_t(1)); }); set(ctx_10778, NM(27), t5072, SITE(2996)); t5072; });
(void)({ const Value t5073 = ctx_10778; invoke(t5073, NM(119), SITE(2997), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ctx_10778; ({ const Value t5075[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU6_678)}; invoke(t5074, NM(275), SITE(2998), t5075, uint32_t(5)); }); });
(void)({ const Value t5076 = ctx_10778; invoke(t5076, NM(204), SITE(2999), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5077 = g_11012; set(ctx_10778, NM(27), t5077, SITE(3000)); t5077; });
if (truthy(element(sp_11009, 3.0))) {
{
(void)({ const Value t5078 = ctx_10778; ({ const Value t5079[] = {element(sp_11009, 3.0), TX(194)}; invoke(t5078, NM(204), SITE(3001), t5079, uint32_t(2)); }); });
if (truthy(({ const Value t5080 = get(o_10783, NM(233), SITE(3002)); !truthy(t5080) ? t5080 : get(ctx_10778, NM(436), SITE(3003)); }))) {
{
(void)({ const Value t5081 = ctx_10778; invoke(t5081, NM(35), SITE(3004), nullptr, uint32_t(0)); });
(void)({ const Value t5082 = ctx_10778; invoke(t5082, NM(119), SITE(3005), nullptr, uint32_t(0)); });
(void)({ const Value t5083 = ctx_10778; ({ const Value t5084[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5083, NM(275), SITE(3006), t5084, uint32_t(5)); }); });
double hub2_11025 = (truthy(get(sp_11009, NM(343), SITE(3007))) ? 0.1 : 0.3);
(void)({ const Value t5085 = ctx_10778; ({ const Value t5086[] = {Value(hub2_11025), Value(0.0)}; invoke(t5085, NM(326), SITE(3008), t5086, uint32_t(2)); }); });
(void)({ const Value t5087 = ctx_10778; ({ const Value t5088[] = {Value(0.0), Value(0.0), Value(hub2_11025), Value(0.0), Value(G.TAU6_678)}; invoke(t5087, NM(275), SITE(3009), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = ctx_10778; ({ const Value t5090[] = {TX(194)}; invoke(t5089, NM(121), SITE(3010), t5090, uint32_t(1)); }); });
(void)({ const Value t5093 = f330(back6_11011, ({ Value t5092 = ({ const Value t5091[] = {m3_11010}; call(G.lumOf_722, undefined, t5091, uint32_t(1)); }); (num(t5092) * (truthy(get(sp_11009, NM(343), SITE(3011))) ? 0.6 : 1.0)); }), ctx_10778); set(ctx_10778, NM(27), t5093, SITE(3012)); t5093; });
(void)({ const Value t5094 = ctx_10778; ({ const Value t5095[] = {element(sp_11009, 3.0), TX(194)}; invoke(t5094, NM(204), SITE(3013), t5095, uint32_t(2)); }); });
(void)({ const Value t5096 = ctx_10778; invoke(t5096, NM(40), SITE(3014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_11009, NM(343), SITE(3015)))) {
{
Value S44_11026 = get(sp_11009, NM(343), SITE(3016)); Value up6_11028 = listed({Value(std::sin(back6_11011)), Value(std::cos(back6_11011))});
if (equal(lv_10791, Value(2.0))) {
{
(void)({ const Value t5097 = ctx_10778; invoke(t5097, NM(35), SITE(3017), nullptr, uint32_t(0)); });
(void)({ const Value t5098 = ctx_10778; ({ const Value t5099[] = {element(sp_11009, 3.0), TX(194)}; invoke(t5098, NM(121), SITE(3018), t5099, uint32_t(2)); }); });
(void)({ const Value t5102 = ({ const Value t5100[] = {({ const Value t5101[] = {m3_11010, TX(365), Value(0.62)}; call(G.mix4_712, undefined, t5101, uint32_t(3)); })}; call(tone3_10796, undefined, t5100, uint32_t(1)); }); set(ctx_10778, NM(289), t5102, SITE(3019)); t5102; });
for (Walk t5103(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t5103.next();) { const Value t5104 = listOf(t5103.now()); Value w_11041 = element(t5104, 0.0); Value v_11042 = element(t5104, 1.0);
{
(void)({ const Value t5105 = w_11041; set(ctx_10778, NM(290), t5105, SITE(3020)); t5105; });
(void)({ const double t5106 = ((num(base11_10806) * fin2_10793) * num(v_11042)); set(ctx_10778, NM(30), Value(t5106), SITE(3021)); t5106; });
(void)({ const Value t5107 = ctx_10778; ({ const Value t5108[] = {element(sp_11009, 0.0)}; invoke(t5107, NM(291), SITE(3022), t5108, uint32_t(1)); }); });
}
}
(void)({ const double t5109 = (num(base11_10806) * fin2_10793); set(ctx_10778, NM(30), Value(t5109), SITE(3023)); t5109; });
for (Walk t5110(listed({listed({Value(0.91), Value(0.04), TX(412), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(413), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(309), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(413), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(309), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(412), Value(0.6)})})); t5110.next();) { const Value t5111 = listOf(t5110.now()); Value R7_11043 = element(t5111, 0.0); Value w_11044 = element(t5111, 1.0); Value h4_11045 = element(t5111, 2.0); Value v_11046 = element(t5111, 3.0);
{
(void)({ const Value t5112 = ctx_10778; invoke(t5112, NM(119), SITE(3024), nullptr, uint32_t(0)); });
{ double k2_11047 = 0.0;
for (; (k2_11047 < 5.0); (k2_11047 = (k2_11047 + 1.0))) {
{
double t_11048 = ({ double t5115 = ((G.TAU6_678 / 4.0) - (back6_11011 * 0.0)); (t5115 + (({ double t5114 = k2_11047; (t5114 * G.TAU6_678); }) / 5.0)); }); double e_11049 = 0.0;
(void)({ const Value t5116 = ctx_10778; ({ const Value t5117[] = {Value((num(R7_11043) * std::cos((t_11048 + e_11049)))), Value((num(R7_11043) * std::sin((t_11048 + e_11049))))}; invoke(t5116, NM(326), SITE(3025), t5117, uint32_t(2)); }); });
(void)({ const Value t5118 = ctx_10778; ({ const Value t5119[] = {Value(0.0), Value(0.0), R7_11043, Value((t_11048 + e_11049)), Value(((t_11048 + (G.TAU6_678 / 5.0)) - e_11049))}; invoke(t5118, NM(275), SITE(3026), t5119, uint32_t(5)); }); });
}
} }
(void)({ const Value t5121 = ({ const Value t5120[] = {h4_11045}; call(tone3_10796, undefined, t5120, uint32_t(1)); }); set(ctx_10778, NM(289), t5121, SITE(3027)); t5121; });
(void)({ const Value t5122 = w_11044; set(ctx_10778, NM(290), t5122, SITE(3028)); t5122; });
(void)({ const Value t5123 = TX(241); set(ctx_10778, NM(325), t5123, SITE(3029)); t5123; });
(void)({ const double t5124 = ((num(base11_10806) * fin2_10793) * num(v_11046)); set(ctx_10778, NM(30), Value(t5124), SITE(3030)); t5124; });
(void)({ const Value t5125 = ctx_10778; invoke(t5125, NM(291), SITE(3031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5126 = TX(225); set(ctx_10778, NM(325), t5126, SITE(3032)); t5126; });
(void)({ const Value t5127 = ctx_10778; invoke(t5127, NM(40), SITE(3033), nullptr, uint32_t(0)); });
(void)({ const double t5128 = (num(base11_10806) * fin2_10793); set(ctx_10778, NM(30), Value(t5128), SITE(3034)); t5128; });
(void)({ const Value t5129 = g_11012; set(ctx_10778, NM(27), t5129, SITE(3035)); t5129; });
(void)({ const Value t5130 = ctx_10778; ({ const Value t5131[] = {get(S44_11026, NM(340), SITE(3036))}; invoke(t5130, NM(204), SITE(3037), t5131, uint32_t(1)); }); });
if (truthy(get(ctx_10778, NM(436), SITE(3038)))) {
{
(void)({ const Value t5133 = f330(back6_11011, (num(({ const Value t5132[] = {m3_11010}; call(G.lumOf_722, undefined, t5132, uint32_t(1)); })) * 0.6), ctx_10778); set(ctx_10778, NM(27), t5133, SITE(3039)); t5133; });
(void)({ const Value t5134 = ctx_10778; ({ const Value t5135[] = {get(S44_11026, NM(340), SITE(3040))}; invoke(t5134, NM(204), SITE(3041), t5135, uint32_t(1)); }); });
}
}
(void)({ const double t5136 = 0.012; set(ctx_10778, NM(290), Value(t5136), SITE(3042)); t5136; });
(void)({ const Value t5139 = ({ const Value t5137[] = {({ const Value t5138[] = {m3_11010, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t5138, uint32_t(3)); })}; call(tone3_10796, undefined, t5137, uint32_t(1)); }); set(ctx_10778, NM(289), t5139, SITE(3043)); t5139; });
(void)({ const double t5140 = ((num(base11_10806) * fin2_10793) * 0.6); set(ctx_10778, NM(30), Value(t5140), SITE(3044)); t5140; });
(void)({ const Value t5141 = ctx_10778; ({ const Value t5142[] = {get(S44_11026, NM(342), SITE(3045))}; invoke(t5141, NM(291), SITE(3046), t5142, uint32_t(1)); }); });
for (Walk t5143(listed({listed({Value(0.042), TX(309), Value(0.2)}), listed({Value(0.013), TX(309), Value(0.55)})})); t5143.next();) { const Value t5144 = listOf(t5143.now()); Value w_11050 = element(t5144, 0.0); Value h4_11051 = element(t5144, 1.0); Value v_11052 = element(t5144, 2.0);
{
(void)({ const Value t5145 = w_11050; set(ctx_10778, NM(290), t5145, SITE(3047)); t5145; });
(void)({ const Value t5147 = ({ const Value t5146[] = {h4_11051}; call(tone3_10796, undefined, t5146, uint32_t(1)); }); set(ctx_10778, NM(289), t5147, SITE(3048)); t5147; });
(void)({ const double t5148 = ((num(base11_10806) * fin2_10793) * num(v_11052)); set(ctx_10778, NM(30), Value(t5148), SITE(3049)); t5148; });
(void)({ const Value t5149 = ctx_10778; ({ const Value t5150[] = {get(S44_11026, NM(341), SITE(3050))}; invoke(t5149, NM(291), SITE(3051), t5150, uint32_t(1)); }); });
}
}
(void)({ const Value t5152 = ({ const Value t5151[] = {TX(413)}; call(tone3_10796, undefined, t5151, uint32_t(1)); }); set(ctx_10778, NM(289), t5152, SITE(3052)); t5152; });
(void)({ const double t5153 = 0.036; set(ctx_10778, NM(290), Value(t5153), SITE(3053)); t5153; });
(void)({ const double t5154 = ((num(base11_10806) * fin2_10793) * 0.3); set(ctx_10778, NM(30), Value(t5154), SITE(3054)); t5154; });
(void)({ const Value t5155 = ctx_10778; invoke(t5155, NM(119), SITE(3055), nullptr, uint32_t(0)); });
{ double k2_11053 = 0.0;
for (; (k2_11053 < 5.0); (k2_11053 = (k2_11053 + 1.0))) {
{
double t_11054 = ({ double t5158 = (G.TAU6_678 / 4.0); (t5158 + (({ double t5157 = k2_11053; (t5157 * G.TAU6_678); }) / 5.0)); });
(void)({ const Value t5159 = ctx_10778; ({ const Value t5160[] = {Value((0.36 * std::cos(t_11054))), Value((0.36 * std::sin(t_11054)))}; invoke(t5159, NM(326), SITE(3056), t5160, uint32_t(2)); }); });
(void)({ const Value t5161 = ctx_10778; ({ const Value t5162[] = {Value((0.21 * std::cos(t_11054))), Value((0.21 * std::sin(t_11054)))}; invoke(t5161, NM(276), SITE(3057), t5162, uint32_t(2)); }); });
}
} }
(void)({ const Value t5163 = ctx_10778; invoke(t5163, NM(291), SITE(3058), nullptr, uint32_t(0)); });
}
}
const Value t5164 = listOf(get(S44_11026, NM(439), SITE(3059))); Value N8_11029 = element(t5164, 0.0); Value R6_11030 = element(t5164, 1.0); Value size3_11031 = element(t5164, 2.0); Value from4_11032 = element(t5164, 3.0);
(void)({ const double t5165 = (num(base11_10806) * (equal(lv_10791, Value(2.0)) ? fin2_10793 : 0.6)); set(ctx_10778, NM(30), Value(t5165), SITE(3060)); t5165; });
{ double k2_11055 = 0.0;
for (; less(Value(k2_11055), N8_11029, 0); (k2_11055 = (k2_11055 + 1.0))) {
{
double t_11056 = (({ Value t5167 = add(from4_11032, Value(((k2_11055 * 360.0) / num(N8_11029)))); (num(t5167) * G.TAU6_678); }) / 360.0); double x2_11057 = ((num(R6_11030) / 100.0) * std::cos(t_11056)); double y2_11058 = ((num(R6_11030) / 100.0) * std::sin(t_11056)); double z_11059 = (num(size3_11031) / 100.0);
(void)({ const Value t5168 = ctx_10778; invoke(t5168, NM(119), SITE(3061), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = ctx_10778; ({ const Value t5170[] = {Value(x2_11057), Value(y2_11058), Value((z_11059 * 1.25)), Value(0.0), Value(G.TAU6_678)}; invoke(t5169, NM(275), SITE(3062), t5170, uint32_t(5)); }); });
(void)({ const Value t5172 = ({ const Value t5171[] = {TX(414)}; call(tone3_10796, undefined, t5171, uint32_t(1)); }); set(ctx_10778, NM(27), t5172, SITE(3063)); t5172; });
(void)({ const Value t5173 = ctx_10778; invoke(t5173, NM(204), SITE(3064), nullptr, uint32_t(0)); });
(void)({ const Value t5174 = ctx_10778; invoke(t5174, NM(119), SITE(3065), nullptr, uint32_t(0)); });
(void)({ const Value t5175 = ctx_10778; ({ const Value t5176[] = {Value(x2_11057), Value(y2_11058), Value((z_11059 * 0.86)), Value(0.0), Value(G.TAU6_678)}; invoke(t5175, NM(275), SITE(3066), t5176, uint32_t(5)); }); });
(void)({ const Value t5179 = ({ double t5177 = (x2_11057 + ((num(element(up6_11028, 0.0)) * z_11059) * 0.3)); double t5178 = (y2_11058 + ((num(element(up6_11028, 1.0)) * z_11059) * 0.3)); f336(t5177, t5178, z_11059, listed({listed({Value(0.0), TX(415)}), listed({Value(0.55), TX(416)}), listed({Value(1.0), TX(417)})}), ctx_10778, tone3_10796); }); set(ctx_10778, NM(27), t5179, SITE(3067)); t5179; });
(void)({ const Value t5180 = ctx_10778; invoke(t5180, NM(204), SITE(3068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5181 = base11_10806; set(ctx_10778, NM(30), t5181, SITE(3069)); t5181; });
double c2_11033 = (num(element(get(S44_11026, NM(440), SITE(3070)), 0.0)) / 100.0);
(void)({ const Value t5182 = ctx_10778; invoke(t5182, NM(119), SITE(3071), nullptr, uint32_t(0)); });
(void)({ const Value t5183 = ctx_10778; ({ const Value t5184[] = {Value(0.0), Value(0.0), Value((c2_11033 * 1.12)), Value(0.0), Value(G.TAU6_678)}; invoke(t5183, NM(275), SITE(3072), t5184, uint32_t(5)); }); });
(void)({ const Value t5187 = ({ const Value t5185[] = {({ const Value t5186[] = {m3_11010, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t5186, uint32_t(3)); })}; call(tone3_10796, undefined, t5185, uint32_t(1)); }); set(ctx_10778, NM(27), t5187, SITE(3073)); t5187; });
(void)({ const Value t5188 = ctx_10778; invoke(t5188, NM(204), SITE(3074), nullptr, uint32_t(0)); });
(void)({ const Value t5189 = ctx_10778; invoke(t5189, NM(119), SITE(3075), nullptr, uint32_t(0)); });
(void)({ const Value t5190 = ctx_10778; ({ const Value t5191[] = {Value(0.0), Value(0.0), Value(c2_11033), Value(0.0), Value(G.TAU6_678)}; invoke(t5190, NM(275), SITE(3076), t5191, uint32_t(5)); }); });
(void)({ const Value t5196 = ({ double t5194 = ((num(element(up6_11028, 0.0)) * c2_11033) * 0.4); double t5195 = ((num(element(up6_11028, 1.0)) * c2_11033) * 0.4); f336(t5194, t5195, (c2_11033 * 1.5), listed({listed({Value(0.0), ({ const Value t5192[] = {element(get(S44_11026, NM(440), SITE(3077)), 1.0), TX(309), Value(0.25)}; call(G.mix4_712, undefined, t5192, uint32_t(3)); })}), listed({Value(0.6), element(get(S44_11026, NM(440), SITE(3078)), 1.0)}), listed({Value(1.0), ({ const Value t5193[] = {element(get(S44_11026, NM(440), SITE(3079)), 1.0), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5193, uint32_t(3)); })})}), ctx_10778, tone3_10796); }); set(ctx_10778, NM(27), t5196, SITE(3080)); t5196; });
(void)({ const Value t5197 = ctx_10778; invoke(t5197, NM(204), SITE(3081), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t5198 = ctx_10778; invoke(t5198, NM(119), SITE(3082), nullptr, uint32_t(0)); });
(void)({ const Value t5199 = ctx_10778; ({ const Value t5200[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5199, NM(275), SITE(3083), t5200, uint32_t(5)); }); });
(void)({ const Value t5201 = ctx_10778; invoke(t5201, NM(204), SITE(3084), nullptr, uint32_t(0)); });
if (less(element(sp_11009, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t5202 = G.VOID_683; set(ctx_10778, NM(27), t5202, SITE(3085)); t5202; });
(void)({ const Value t5203 = ctx_10778; ({ const Value t5204[] = {element(sp_11009, 0.0)}; invoke(t5203, NM(204), SITE(3086), t5204, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// metal_ 24956
Value f350(Value P15_10795) { 
return get(P15_10795, NM(68), SITE(3237));
}
// inset 35846
Value f366(Value a2_11257, Value e_11258) { 
if (!truthy(e_11258)) {
return a2_11257;
}
Value n3_11259 = lengthOf(a2_11257, SITE(3468));
return ({ const Value t5757 = a2_11257; ({ const Value t5758[] = {Value(function(w367, "", 2, {a2_11257, n3_11259, e_11258}, 2))}; invoke(t5757, NM(16), SITE(3469), t5758, uint32_t(1)); }); });
}
// clip 37312
Value w373(const Call& c) { (void)c;   const Value q2_11271 = c.fn->held_()[0]; const Value near14_11273 = c.fn->held_()[1]; const double s2_11272 = num(c.fn->held_()[2]); const Value far8_11274 = c.fn->held_()[3];  Value c2_11286 = c[0]; Value kind3_11287 = c[1]; 
if (!truthy(get(q2_11271, NM(137), SITE(3486)))) {
(void)({ const Value t5791 = c2_11286; ({ const Value t5792[] = {f369(kind3_11287, near14_11273, s2_11272, far8_11274)}; invoke(t5791, NM(121), SITE(3487), t5792, uint32_t(1)); }); });
}
return undefined;
}
// area 38101
Value w425(const Call& c) { (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11545 = c.fn->held_()[1]; const Value c2_11529 = c.fn->held_()[2]; const bool edge8_11543 = truthy(c.fn->held_()[3]); const Value ink2_11538 = c.fn->held_()[4]; const double w0_11542 = num(c.fn->held_()[5]); const Value mat5_11539 = c.fn->held_()[6];  Value l_11555 = c[0]; Value q2_11556 = c[1]; Value t6115 = c[2]; if (t6115.undef()) t6115 = Value(true); Value s2_11557 = t6115; 
(void)({ const Value t6116 = P15_11547->v; ({ const Value t6117[] = {l_11555}; invoke(t6116, NM(314), SITE(3695), t6117, uint32_t(1)); }); });
if (truthy(q2_11556)) {
{
(void)({ const Value t6118 = f422(q2_11556, mat5_11539); set(c2_11529, NM(27), t6118, SITE(3696)); t6118; });
(void)({ const Value t6119 = c2_11529; invoke(t6119, NM(204), SITE(3697), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6120 = s2_11557; !truthy(t6120) ? t6120 : Value((edge8_11543 || !truthy(q2_11556))); }))) {
{
(void)({ const Value t6121 = ink2_11538; set(c2_11529, NM(289), t6121, SITE(3698)); t6121; });
(void)({ const double t6122 = w0_11542; set(c2_11529, NM(290), Value(t6122), SITE(3699)); t6122; });
(void)({ const Value t6123 = c2_11529; invoke(t6123, NM(291), SITE(3700), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// waves 39084
Value w469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_11910 = c[0]; const Value t6834 = c[1]; needObject(t6834); Value H7_11911 = get(t6834, NM(552), SITE(4151)); Value z0_11912 = get(t6834, NM(553), SITE(4152)); Value z1_11913 = get(t6834, NM(554), SITE(4153)); Value t6835 = get(t6834, NM(80), SITE(4154)); if (t6835.undef()) t6835 = Value(0.0); Value id_11914 = t6835; Value t6836 = get(t6834, NM(92), SITE(4155)); if (t6836.undef()) t6836 = ({ const Value t6837[] = {K2_11910}; call(G.roughOf_1092, undefined, t6837, uint32_t(1)); }); Value rough_11915 = t6836; Value t6838 = get(t6834, NM(168), SITE(4156)); if (t6838.undef()) t6838 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_11916 = t6838; Value t6839 = get(t6834, NM(60), SITE(4157)); if (t6839.undef()) t6839 = Value(1.0); Value a2_11917 = t6839; 
const Value t6840 = K2_11910; needObject(t6840); Value c2_11918 = get(t6840, NM(186), SITE(4158)); Value css12_11919 = get(t6840, NM(479), SITE(4159)); Value mixc18_11920 = get(t6840, NM(480), SITE(4160)); Value L5_11921 = get(t6840, NM(207), SITE(4161)); Value PX_11922 = get(t6840, NM(523), SITE(4162)); Value PY_11923 = get(t6840, NM(524), SITE(4163)); Value box11_11924 = get(t6840, NM(488), SITE(4164)); Value right3_11925 = get(t6840, NM(526), SITE(4165)); Value s2_11926 = get(t6840, NM(103), SITE(4166)); Value f3_11927 = get(t6840, NM(116), SITE(4167)); Value dz_11928 = get(t6840, NM(517), SITE(4168)); Value time_11929 = get(t6840, NM(507), SITE(4169)); Value here3_11930 = get(t6840, NM(504), SITE(4170)); Value y02_11931 = ({ const Value t6841[] = {H7_11911, z1_11913}; call(PY_11923, undefined, t6841, uint32_t(2)); }); Value y12_11932 = ({ const Value t6842[] = {H7_11911, z0_11912}; call(PY_11923, undefined, t6842, uint32_t(2)); }); double tall2_11933 = (num(y12_11932) - num(y02_11931));
if ((tall2_11933 < 1.5)) {
return undefined;
}
const Value t6843 = f466(K2_11910); needObject(t6843); Value S44_11934 = get(t6843, NM(103), SITE(4171)); Value M7_11935 = get(t6843, NM(302), SITE(4172)); double wind_11936 = ((-num(({ const Value t6844 = get(here3_11930, NM(505), SITE(4173)); truthy(t6844) ? t6844 : Value(0.0); }))) * 0.22); Value gone2_11937 = f468(K2_11910); Value light5_11938 = ({ const Value t6845[] = {({ const Value t6846[] = {get(L5_11921, NM(506), SITE(4174)), get(L5_11921, NM(49), SITE(4175)), Value(0.3)}; call(mixc18_11920, undefined, t6846, uint32_t(3)); }), G.WHITE4_1088, Value((0.22 + (0.22 * num(get(L5_11921, NM(502), SITE(4176))))))}; call(mixc18_11920, undefined, t6845, uint32_t(3)); }); Value dark5_11939 = ({ const Value t6847[] = {({ const Value t6848[] = {get(L5_11921, NM(13), SITE(4177)), ({ const Value t6849 = L5_11921; ({ const Value t6850[] = {tint4_11916}; invoke(t6849, NM(193), SITE(4178), t6850, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_11920, undefined, t6848, uint32_t(3)); }), G.BLACK4_1089, Value(0.34)}; call(mixc18_11920, undefined, t6847, uint32_t(3)); }); double calm2_11940 = (1.0 - num(rough_11915)); Value D11_11941 = Value(array()); Value W9_11942 = Value(array()); Value G23_11943 = Value(array()); Value C7_11944 = Value(array()); double many4_11945 = (0.42 + (0.5 * num(rough_11915)));
{ double i_11947 = std::ceil(({ double t6852 = std::log((num(z0_11912) / G.AT0_1095)); (t6852 / std::log(G.ROW_1094)); })); double i1_11948 = std::floor(({ double t6853 = std::log((num(z1_11913) / G.AT0_1095)); (t6853 / std::log(G.ROW_1094)); }));
for (; (i_11947 <= i1_11948); (i_11947 = (i_11947 + 1.0))) {
{
double lev_11949 = 0.0;
while (((lev_11949 < 7.0) && !truthy(double(i32(({ double t6854 = i_11947; double(i32(t6854) >> (u32(lev_11949) & 31)); })) & i32(1.0))))) {
(lev_11949 = (lev_11949 + 1.0));
}
double z_11950 = ({ double t6856 = G.AT0_1095; (t6856 * ({ double t6855 = G.ROW_1094; Jpow(t6855, i_11947); })); }); Value y_11951 = ({ const Value t6857[] = {H7_11911, Value(z_11950)}; call(PY_11923, undefined, t6857, uint32_t(2)); }); double room9_11952 = ({ double t6859 = (num(({ const Value t6858[] = {H7_11911, Value((z_11950 / G.ROW_1094))}; call(PY_11923, undefined, t6858, uint32_t(2)); })) - num(y_11951)); (t6859 * Jpow(2.0, lev_11949)); }); Value show4_11953 = ({ const Value t6860[] = {Value(((room9_11952 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t6860, uint32_t(1)); });
if (less(show4_11953, Value(0.05), 0)) {
continue;
}
double m3_11954 = (num(f3_11927) / num(add(Value(z_11950), dz_11928))); double gap3_11955 = Jmax(9.0, (z_11950 * (0.1 + (0.16 * num(({ const Value t6861[] = {id_11914, Value(3102.0), Value(i_11947)}; call(G.hash_268, undefined, t6861, uint32_t(3)); })))))); double sh4_11956 = (num(gone2_11937) * (0.7 + (0.6 * num(({ const Value t6862[] = {id_11914, Value(3103.0), Value(i_11947)}; call(G.hash_268, undefined, t6862, uint32_t(3)); }))))); double a0_11957 = (std::floor((((num(s2_11926) - (({ Value t6864 = ({ const Value t6863[] = {s2_11926, Value(z_11950)}; call(PX_11922, undefined, t6863, uint32_t(2)); }); (num(t6864) - num(get(box11_11924, NM(7), SITE(4179)))); }) / m3_11954)) - sh4_11956) / gap3_11955)) - 1.0); double b0_11958 = (std::ceil(((num(add(s2_11926, Value(((num(right3_11925) - num(({ const Value t6865[] = {s2_11926, Value(z_11950)}; call(PX_11922, undefined, t6865, uint32_t(2)); }))) / m3_11954)))) - sh4_11956) / gap3_11955)) + 1.0);
if (((b0_11958 - a0_11957) > 90.0)) {
continue;
}
{ double j_11959 = a0_11957;
for (; (j_11959 <= b0_11958); (j_11959 = (j_11959 + 1.0))) {
{
Value r4_11960 = ({ const Value t6867[] = {add(id_11914, Value(i_11947)), Value(3104.0), Value(j_11959)}; call(G.hash_268, undefined, t6867, uint32_t(3)); });
if (less(r4_11960, Value(many4_11945), 1)) {
continue;
}
double big4_11961 = (num(show4_11953) * num(({ const Value t6868[] = {Value((((many4_11945 - num(r4_11960)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t6868, uint32_t(1)); }))); double X_11962 = ((({ double t6870 = j_11959; (t6870 + (0.8 * num(({ const Value t6869[] = {add(id_11914, Value(i_11947)), Value(3105.0), Value(j_11959)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })))); }) * gap3_11955) + sh4_11956); Value x_11963 = ({ const Value t6871[] = {Value(X_11962), Value(z_11950)}; call(PX_11922, undefined, t6871, uint32_t(2)); }); double wl_11964 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t6872[] = {add(id_11914, Value(i_11947)), Value(3106.0), Value(j_11959)}; call(G.hash_268, undefined, t6872, uint32_t(3)); })))) + (5.0 * calm2_11940)) * Jmin((m3_11954 * 1.4), 6.0))) * (0.3 + (0.7 * big4_11961))); double bob_11965 = ({ double t6875 = (num(rough_11915) * 0.5); (t6875 * std::sin(({ double t6874 = ({ double t6873 = (num(time_11929) * num(add(Value(1.1), r4_11960))); (t6873 + (j_11959 * 2.1)); }); (t6874 + i_11947); }))); }); double th2_11966 = (Jmax(0.7, Jmin(2.4, (m3_11954 * (0.1 + (0.22 * num(rough_11915)))))) * big4_11961); double px3_11967 = ({ Value t6878 = element(S44_11934, 1.0); (num(t6878) * std::exp((-Jpow(({ double t6877 = (num(x_11963) - num(element(S44_11934, 0.0))); (t6877 / ({ double t6876 = (10.0 + ((num(y_11951) - num(y02_11931)) * 0.7)); (t6876 + (26.0 * num(rough_11915))); })); }), 2.0)))); }); double pm_11968 = ({ Value t6881 = element(M7_11935, 1.0); (num(t6881) * std::exp((-Jpow(({ double t6880 = (num(x_11963) - num(element(M7_11935, 0.0))); (t6880 / ({ double t6879 = (9.0 + ((num(y_11951) - num(y02_11931)) * 0.6)); (t6879 + (18.0 * num(rough_11915))); })); }), 2.0)))); }); double g_11969 = Jmax(px3_11967, pm_11968);
if ((g_11969 > 0.06)) {
(void)({ const Value t6882 = G23_11943; ({ const Value t6883[] = {listed({Value((num(x_11963) - (wl_11964 / 2.0))), add(y_11951, Value(bob_11965)), Value(wl_11964), Value(th2_11966), Value(g_11969), Value((px3_11967 > pm_11968))})}; invoke(t6882, NM(2), SITE(4180), t6883, uint32_t(1)); }); });
} else {
(void)({ const Value t6884 = ((Jmod((num(r4_11960) * 97.0), 1.0) < 0.5) ? D11_11941 : W9_11942); ({ const Value t6885[] = {listed({Value((num(x_11963) - (wl_11964 / 2.0))), add(y_11951, Value(bob_11965)), Value(wl_11964), Value(th2_11966)})}; invoke(t6884, NM(2), SITE(4181), t6885, uint32_t(1)); }); });
}
if ((less(rough_11915, Value(0.62), 1) && (z_11950 < 2600.0))) {
{
double k_11970 = Jmod(({ double t6887 = (num(time_11929) * 0.35); (t6887 + (num(({ const Value t6886[] = {add(id_11914, Value(i_11947)), Value(3107.0), Value(j_11959)}; call(G.hash_268, undefined, t6886, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t6891 = ({ const Value t6888[] = {add(id_11914, Value(i_11947)), Value(3108.0), Value(j_11959), Value(std::floor(({ double t6890 = (num(time_11929) * 0.35); (t6890 + (num(({ const Value t6889[] = {add(id_11914, Value(i_11947)), Value(3107.0), Value(j_11959)}; call(G.hash_268, undefined, t6889, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t6888, uint32_t(4)); }); less(t6891, Value(((num(rough_11915) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t6892 = C7_11944; ({ const Value t6893[] = {listed({add(x_11963, Value(((wind_11936 * k_11970) * m3_11954))), Value((num(y_11951) - 0.5)), Value(Jmax(2.0, ((wl_11964 * 0.5) * std::sin((k_11970 * M_PI))))), Value(Jmax(1.0, (th2_11966 * 1.1)))})}; invoke(t6892, NM(2), SITE(4182), t6893, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f470(D11_11941, dark5_11939, (num(a2_11917) * (0.1 + (0.28 * num(rough_11915)))), c2_11918, css12_11919);
(void)f470(W9_11942, light5_11938, ({ double t6894 = (num(a2_11917) * (0.14 + (0.2 * num(rough_11915)))); (t6894 * (0.35 + (0.65 * num(get(L5_11921, NM(502), SITE(4183)))))); }), c2_11918, css12_11919);
for (Walk t6895(listed({Value(true), Value(false)})); t6895.next();) { Value sun_11978 = t6895.now();
for (Walk t6896(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t6896.next();) { const Value t6897 = listOf(t6896.now()); Value lo_11979 = element(t6897, 0.0); Value hi_11980 = element(t6897, 1.0);
(void)({ Value t6902 = ({ const Value t6898 = G23_11943; ({ const Value t6899[] = {Value(function(w471, "", 1, {sun_11978, lo_11979, hi_11980}, 2))}; invoke(t6898, NM(70), SITE(4184), t6899, uint32_t(1)); }); }); Value t6903 = (truthy(sun_11978) ? ({ const Value t6900[] = {get(L5_11921, NM(349), SITE(4185)), G.WHITE4_1088, Value(0.25)}; call(mixc18_11920, undefined, t6900, uint32_t(3)); }) : ({ const Value t6901[] = {get(L5_11921, NM(49), SITE(4186)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_11920, undefined, t6901, uint32_t(3)); })); f470(t6902, t6903, (num(a2_11917) * (less(lo_11979, Value(0.1), 0) ? 0.35 : 0.8)), c2_11918, css12_11919); });
}
}
(void)({ Value t6905 = ({ const Value t6904[] = {get(L5_11921, NM(104), SITE(4187)), G.WHITE4_1088, Value((0.25 + (0.7 * num(get(L5_11921, NM(502), SITE(4188))))))}; call(mixc18_11920, undefined, t6904, uint32_t(3)); }); f470(C7_11944, t6905, (num(a2_11917) * 0.85), c2_11918, css12_11919); });
return undefined;
}
// function 39192
Value w479(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12081 = c.fn->held_()[0]; const Value b_12017 = c.fn->held_()[1]; const Value c2_12018 = c.fn->held_()[2]; const Value PX_12022 = c.fn->held_()[3]; const Value PY_12023 = c.fn->held_()[4]; const Value H7_12039 = c.fn->held_()[5];  Value p_12082 = c[0]; Value i_12083 = c[1]; 
double e_12084 = (num(wide4_12081) * (0.7 + (0.5 * num(({ const Value t7173[] = {get(b_12017, NM(532), SITE(4397)), Value(3121.0), Value((num(element(p_12082, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7173, uint32_t(3)); }))))); double q2_12085 = (num(element(p_12082, 6.0)) * (1.0 + (e_12084 * 1.6)));
(void)({ const Value t7174 = c2_12018; const Value t7175 = element(t7174, (truthy(i_12083) ? TX(257) : TX(258))); ({ const Value t7176[] = {({ const Value t7177[] = {element(p_12082, 4.0), Value(q2_12085)}; call(PX_12022, undefined, t7177, uint32_t(2)); }), ({ const Value t7178[] = {add(H7_12039, Value(0.3)), Value(q2_12085)}; call(PY_12023, undefined, t7178, uint32_t(2)); })}; call(t7175, t7174, t7176, uint32_t(2)); }); });
return undefined;
}
// f0 39738
Value f488(double X_12195, Value PY_12186, Value land3_12184) { 
return ({ const Value t7383[] = {({ const Value t7384 = land3_12184; ({ const Value t7385[] = {Value(X_12195), Value(112.0)}; invoke(t7384, NM(81), SITE(4512), t7385, uint32_t(2)); }); }), Value(112.0)}; call(PY_12186, undefined, t7383, uint32_t(2)); });
}
// P15 42490
Value f548(double t_12637, Value X_12620, double d_12623, double W9_12625, Value m3_12619, Value y_12621, double H7_12626) { 
return listed({add(X_12620, Value((((d_12623 * W9_12625) * t_12637) * num(m3_12619)))), Value((num(y_12621) - ((9.0 + (H7_12626 * Jpow(t_12637, 1.15))) * num(m3_12619))))});
}
// r4 45650
Value f599(Value n3_13050, Value K2_13042, Value g_13046) { Globals& G = *now_; 
return ({ const Value t9325[] = {get(get(K2_13042, NM(515), SITE(5706)), NM(516), SITE(5707)), add(Value(1750.0), n3_13050), g_13046}; call(G.hash_268, undefined, t9325, uint32_t(3)); });
}
Value w599(const Call& c) { (void)c; const Value K2_13042 = c.fn->held_()[0]; const Value g_13046 = c.fn->held_()[1]; return Value(f599(c[0], K2_13042, g_13046)); }
// high4 47751
Value f637(Value x2_13346, Value humps_13251, double m3_13242, Value X_13240, Value E2_13248, Value H7_13246, Value G23_13247) { Globals& G = *now_; 
Value q2_13347 = f636(x2_13346, m3_13242, X_13240, E2_13248, H7_13246, G23_13247);
for (Walk t10047(humps_13251); t10047.next();) { const Value t10048 = listOf(t10047.now()); Value c0_13348 = element(t10048, 0.0); Value half6_13349 = element(t10048, 1.0); Value H8_13350 = element(t10048, 2.0);
{
double u_13351 = ((num(x2_13346) - num(c0_13348)) / num(half6_13349));
if ((std::fabs(u_13351) < 1.0)) {
{
double w_13352 = (G.PI2_1408 / num(half6_13349));
(void)({ const Value t10049 = q2_13347; const Value t10050 = Value(0.0); const Value t10051 = element(t10049, t10050); const Value t10052 = add(t10051, Value(((num(H8_13350) * (1.0 + std::cos((G.PI2_1408 * u_13351)))) / 2.0))); put(t10049, t10050, t10052); t10052; });
(void)({ const Value t10053 = q2_13347; const Value t10054 = Value(1.0); const Value t10055 = element(t10053, t10054); const double t10056 = (num(t10055) - (({ double t10057 = (num(H8_13350) * w_13352); (t10057 * std::sin((G.PI2_1408 * u_13351))); }) / 2.0)); put(t10053, t10054, Value(t10056)); t10056; });
(void)({ const Value t10058 = q2_13347; const Value t10059 = Value(2.0); const Value t10060 = element(t10058, t10059); const double t10061 = (num(t10060) - (({ double t10062 = ((num(H8_13350) * w_13352) * w_13352); (t10062 * std::cos((G.PI2_1408 * u_13351))); }) / 2.0)); put(t10058, t10059, Value(t10061)); t10061; });
}
}
}
}
return q2_13347;
}
Value w637(const Call& c) { (void)c; const Value humps_13251 = c.fn->held_()[0]; const double m3_13242 = num(c.fn->held_()[1]); const Value X_13240 = c.fn->held_()[2]; const Value E2_13248 = c.fn->held_()[3]; const Value H7_13246 = c.fn->held_()[4]; const Value G23_13247 = c.fn->held_()[5]; return Value(f637(c[0], humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247)); }
// bend4 47806
Value f639(Value q2_13385, Value arcs_13254, Value want_13255) { Globals& G = *now_; 
double a2_13386 = (-1.0); Value b_13387 = lengthOf(arcs_13254, SITE(6121));
while ((({ Value t10063 = b_13387; (num(t10063) - a2_13386); }) > 1.0)) {
{
double h4_13394 = double(i32(num(({ double t10064 = a2_13386; add(Value(t10064), b_13387); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_13254, h4_13394), NM(7), SITE(6122)), q2_13385, 2)) {
(void)(a2_13386 = h4_13394);
} else {
(void)(b_13387 = Value(h4_13394));
}
}
}
if ((a2_13386 < 0.0)) {
return listed({Value(0.0), element(want_13255, 0.0)});
}
Value o_13388 = element(arcs_13254, a2_13386); double u_13389 = (num(q2_13385) - num(get(o_13388, NM(7), SITE(6123))));
if (less(Value(u_13389), get(o_13388, NM(85), SITE(6124)), 3)) {
return listed({Value(0.0), ({ Value t10068 = ({ Value t10065 = element(want_13255, 0.0); add(t10065, get(o_13388, NM(645), SITE(6125))); }); add(t10068, Value(({ Value t10067 = get(o_13388, NM(152), SITE(6126)); (num(t10067) * ({ Value t10066 = get(o_13388, NM(85), SITE(6127)); (num(t10066) - num(get(o_13388, NM(644), SITE(6128)))); })); }))); })});
}
double end2_13390 = (u_13389 - ({ Value t10069 = get(o_13388, NM(85), SITE(6129)); (num(t10069) - num(get(o_13388, NM(644), SITE(6130)))); })); double v_13391 = Jmin(u_13389, ({ Value t10070 = get(o_13388, NM(85), SITE(6131)); (num(t10070) - num(get(o_13388, NM(644), SITE(6132)))); })); double into2_13392 = (less(Value(v_13391), get(o_13388, NM(644), SITE(6136)), 0) ? ({ Value t10072 = get(o_13388, NM(644), SITE(6133)); (num(t10072) * num(({ const Value t10071[] = {Value((v_13391 / num(get(o_13388, NM(644), SITE(6134)))))}; call(G.area2_1407, undefined, t10071, uint32_t(1)); }))); }) : (v_13391 - (num(get(o_13388, NM(644), SITE(6135))) / 2.0))); double away3_13393 = ((end2_13390 > 0.0) ? (end2_13390 - ({ Value t10074 = get(o_13388, NM(644), SITE(6137)); (num(t10074) * num(({ const Value t10073[] = {Value((end2_13390 / num(get(o_13388, NM(644), SITE(6138)))))}; call(G.area2_1407, undefined, t10073, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t10077 = get(o_13388, NM(152), SITE(6139)); (num(t10077) * num((less(Value(u_13389), get(o_13388, NM(644), SITE(6142)), 0) ? ({ const Value t10075[] = {Value((u_13389 / num(get(o_13388, NM(644), SITE(6140)))))}; call(G.S2_266, undefined, t10075, uint32_t(1)); }) : Value(((end2_13390 > 0.0) ? (1.0 - num(({ const Value t10076[] = {Value((end2_13390 / num(get(o_13388, NM(644), SITE(6141)))))}; call(G.S2_266, undefined, t10076, uint32_t(1)); }))) : 1.0))))); })), ({ Value t10079 = ({ Value t10078 = element(want_13255, 0.0); add(t10078, get(o_13388, NM(645), SITE(6143))); }); add(t10079, Value((num(get(o_13388, NM(152), SITE(6144))) * (into2_13392 + away3_13393)))); })});
}
Value w639(const Call& c) { (void)c; const Value arcs_13254 = c.fn->held_()[0]; const Value want_13255 = c.fn->held_()[1]; return Value(f639(c[0], arcs_13254, want_13255)); }
// function 47834
Value w643(const Call& c) { (void)c;   const Value r4_13224 = c.fn->held_()[0]; const Value L5_13226 = c.fn->held_()[1];  Value __13405 = c[0]; Value i_13406 = c[1]; Value l_13407 = c[2]; 
return Value((({ Value t10091 = ({ Value t10090 = add(i_13406, Value(0.5)); add(t10090, ({ const Value t10088 = r4_13224; ({ const Value t10089[] = {Value((-0.14)), Value(0.14)}; invoke(t10088, NM(638), SITE(6149), t10089, uint32_t(2)); }); })); }); (num(t10091) / num(lengthOf(l_13407, SITE(6150)))); }) * num(L5_13226)));
}
// function 47840
Value w649(const Call& c) { (void)c;   const Value high4_13253 = c.fn->held_()[0]; const Value a2_13421 = c.fn->held_()[1]; const Value humps_13251 = c.fn->held_()[2]; const double m3_13242 = num(c.fn->held_()[3]); const Value X_13240 = c.fn->held_()[4]; const Value E2_13248 = c.fn->held_()[5]; const Value H7_13246 = c.fn->held_()[6]; const Value G23_13247 = c.fn->held_()[7];  Value u_13423 = c[0]; 
return Value(std::fabs(num(element(f637(add(a2_13421, u_13423), humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247), 1.0))));
}
// function 47999
Value w680(const Call& c) { (void)c;   const Value c2_13222 = c.fn->held_()[0]; const Value put7_13268 = c.fn->held_()[1]; const Value items_13265 = c.fn->held_()[2]; Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13515 = c[0]; Value i_13516 = c[1]; 
if (truthy(({ const Value t10197 = i_13516; truthy(t10197) ? t10197 : Value(({ Value t10196 = get(f707(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), NM(199), SITE(6226)); !equal(t10196, get(c2_13222, NM(199), SITE(6227))); })); }))) {
(void)({ Value t10199 = ({ Value t10198 = get(l_13515, NM(7), SITE(6228)); add(t10198, Value((truthy(i_13516) ? 0.0 : 20.0))); }); f642(TX(614), t10199, made(SHAPE(107), {get(l_13515, NM(296), SITE(6229))}), c2_13222, items_13265); });
}
return undefined;
}
// function 48264
Value w782(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_13851 = c.fn->held_()[0]; const Value E2_13852 = c.fn->held_()[1]; const double e_13843 = num(c.fn->held_()[2]); const double lst_13846 = num(c.fn->held_()[3]); const double lat2_13826 = num(c.fn->held_()[4]);  const Value t10621 = listOf(c[0]); Value name_13865 = element(t10621, 0.0); Value col_13866 = element(t10621, 1.0); Value mag_13867 = element(t10621, 2.0); Value o_13868 = tail(t10621, 3); 
Value p_13869 = ({ const Value t10622[] = {o_13868}; call(orbit_13851, undefined, t10622, uint32_t(1)); }); double x_13870 = ({ Value t10623 = element(p_13869, 0.0); (num(t10623) - num(element(E2_13852, 0.0))); }); double y__13871 = ({ Value t10624 = element(p_13869, 1.0); (num(t10624) - num(element(E2_13852, 1.0))); }); Value z_13872 = element(p_13869, 2.0); double far8_13873 = Jhypot({x_13870, y__13871, num(z_13872)}); double l_13874 = std::atan2(y__13871, x_13870); double b_13875 = std::asin((num(z_13872) / far8_13873)); double pr_13876 = std::atan2(((std::sin(l_13874) * std::cos(e_13843)) - (std::tan(b_13875) * std::sin(e_13843))), std::cos(l_13874)); double pd_13877 = std::asin(((std::sin(b_13875) * std::cos(e_13843)) + ((std::cos(b_13875) * std::sin(e_13843)) * std::sin(l_13874))));
return ({ Obj* t10625 = object(4); t10625->put(NM(91), name_13865); t10625->put(NM(178), col_13866); t10625->put(NM(750), (equal(name_13865, TX(621)) ? mag_13867 : add(mag_13867, Value((5.0 * std::log10((num(element(p_13869, 3.0)) * far8_13873))))))); copyInto(t10625, ({ const Value t10626[] = {Value((lst_13846 - pr_13876)), Value(pd_13877), Value(lat2_13826)}; call(G.altaz_1421, undefined, t10626, uint32_t(3)); })); Value{t10625}; });
}
// function 49325
Value w825(const Call& c) { (void)c;     Value p_14181 = c[0]; Value q2_14182 = c[1]; 
return Value(({ const double t11123 = ({ Value t11121 = get(p_14181, NM(481), SITE(6943)); (num(t11121) - num(get(q2_14182, NM(481), SITE(6944)))); }); truthy(t11123) ? t11123 : ({ Value t11122 = get(p_14181, NM(532), SITE(6945)); (num(t11122) - num(get(q2_14182, NM(532), SITE(6946)))); }); }));
}
// follow 50402
Value f872(Value g_14552, double want_14553, Value dt_14554, double most2_14555) { Globals& G = *now_; if (missing(most2_14555)) most2_14555 = (72.0 * G.D2_1611); 
double A3_14556 = (most2_14555 * 7.0);
(void)({ const Value t11637 = g_14552; Value t11636 = get(t11637, NM(278), SITE(7387)); if (!truthy(t11636)) { t11636 = Value(0.0); set(t11637, NM(278), t11636, SITE(7388)); } t11636; });
{ double left_14557 = Jmin(num(dt_14554), 0.1);
for (; (left_14557 > 1e-9); ) {
{
double h4_14558 = Jmin(left_14557, (1.0 / 120.0));
(void)(left_14557 = (left_14557 - h4_14558));
double e_14559 = (want_14553 - num(get(g_14552, NM(374), SITE(7389)))); double u_14560 = (num(({ const Value t11639[] = {Value((8.0 * e_14559)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11639, uint32_t(3)); })) * Jmin(Jmin(most2_14555, std::sqrt((A3_14556 * std::fabs(e_14559)))), (((9.0 * std::fabs(e_14559)) / Jmax(std::fabs((8.0 * e_14559)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14559))))));
(void)({ const Value t11640 = g_14552; const Value t11642 = get(t11640, NM(278), SITE(7390)); const Value t11643 = add(t11642, ({ const Value t11644[] = {Value((u_14560 - num(get(g_14552, NM(278), SITE(7391))))), Value(((-A3_14556) * h4_14558)), Value((A3_14556 * h4_14558))}; call(G.clamp4_264, undefined, t11644, uint32_t(3)); })); set(t11640, NM(278), t11643, SITE(7392)); t11643; });
(void)({ const Value t11645 = g_14552; const Value t11647 = get(t11645, NM(374), SITE(7393)); const Value t11648 = add(t11647, Value((num(get(g_14552, NM(278), SITE(7394))) * h4_14558))); set(t11645, NM(374), t11648, SITE(7395)); t11648; });
}
} }
return undefined;
}
// knife 58427
Value w1052(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
return ({ Value t14514 = listed({listed({x_15594, y_15595}), listed({add(x_15594, Value(0.16)), add(y_15595, Value(0.02))})}); f992(t14514, 0.025, ({ const Value t14513[] = {TX(856)}; call(tint4_15586, undefined, t14513, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
}
// function 59270
Value w1111(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15939 = c.fn->held_()[1]; const Value Y_15940 = c.fn->held_()[2]; const Value a2_15941 = c.fn->held_()[3]; const Value b_15942 = c.fn->held_()[4]; const Value pale2_15703 = c.fn->held_()[5]; const bool near14_15691 = truthy(c.fn->held_()[6]);   
(void)({ const Value t15600 = c2_15675->v; invoke(t15600, NM(119), SITE(9931), nullptr, uint32_t(0)); });
(void)({ const Value t15601 = c2_15675->v; ({ const Value t15602[] = {X_15939, Y_15940, a2_15941, b_15942, Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15601, NM(324), SITE(9932), t15602, uint32_t(7)); }); });
(void)({ Value t15605 = c2_15675->v; ({ const Value t15604 = ({ const Value t15603[] = {pale2_15703, TX(951), Value(0.6)}; call(G.blend3_1968, undefined, t15603, uint32_t(3)); }); set(t15605, NM(27), t15604, SITE(9933)); t15604; }); });
(void)({ const Value t15606 = c2_15675->v; invoke(t15606, NM(204), SITE(9934), nullptr, uint32_t(0)); });
if (near14_15691) {
{
(void)({ const Value t15607 = c2_15675->v; invoke(t15607, NM(119), SITE(9935), nullptr, uint32_t(0)); });
(void)({ const Value t15608 = c2_15675->v; ({ const Value t15609[] = {Value((num(X_15939) - 0.03)), Value((num(Y_15940) - (num(b_15942) * 0.8)))}; invoke(t15608, NM(326), SITE(9936), t15609, uint32_t(2)); }); });
(void)({ const Value t15610 = c2_15675->v; ({ const Value t15611[] = {Value((num(X_15939) - 0.03)), Value((num(Y_15940) - (num(b_15942) * 1.35)))}; invoke(t15610, NM(276), SITE(9937), t15611, uint32_t(2)); }); });
(void)({ const Value t15612 = c2_15675->v; ({ const Value t15613[] = {add(X_15939, Value(0.05)), Value((num(Y_15940) - (num(b_15942) * 0.8)))}; invoke(t15612, NM(326), SITE(9938), t15613, uint32_t(2)); }); });
(void)({ const Value t15614 = c2_15675->v; ({ const Value t15615[] = {add(X_15939, Value(0.055)), Value((num(Y_15940) - (num(b_15942) * 1.3)))}; invoke(t15614, NM(276), SITE(9939), t15615, uint32_t(2)); }); });
(void)({ Value t15617 = c2_15675->v; ({ const Value t15616 = get(c2_15675->v, NM(27), SITE(9940)); set(t15617, NM(289), t15616, SITE(9941)); t15616; }); });
(void)({ const double t15618 = 0.028; set(c2_15675->v, NM(290), Value(t15618), SITE(9942)); t15618; });
(void)({ const Value t15619 = c2_15675->v; invoke(t15619, NM(291), SITE(9943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// I2 61990
Value f1196(Value v_16691, Value T6_16663, Value n3_16675) { 
Value o2_16692 = ({ const Value t18833 = T6_16663; ({ const Value t18834[] = {v_16691}; invoke(t18833, NM(892), SITE(11917), t18834, uint32_t(1)); }); }); double k_16693 = (0.34 + (0.62 * num(n3_16675)));
return ({ const Value t18835 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18836[] = {Value(function(w1197, "", 1, {o2_16692, Value(k_16693), v_16691, n3_16675}, 2))}; invoke(t18835, NM(16), SITE(11918), t18836, uint32_t(1)); }); });
}
Value w1196(const Call& c) { (void)c; const Value T6_16663 = c.fn->held_()[0]; const Value n3_16675 = c.fn->held_()[1]; return Value(f1196(c[0], T6_16663, n3_16675)); }
// slabPosts 62756
Value f1236(Value B14_16925, Value T6_16926, Value S44_16927) { 
Value y_16928 = ({ const Value t19123 = S44_16927; ({ const Value t19124[] = {Value(11.8)}; invoke(t19123, NM(140), SITE(12122), t19124, uint32_t(1)); }); });
for (Walk t19125(get(S44_16927, NM(1098), SITE(12123))); t19125.next();) { const Value t19126 = listOf(t19125.now()); Value x_16929 = element(t19126, 0.0); Value u_16930 = element(t19126, 1.0); Value q2_16931 = element(t19126, 2.0); Value w_16932 = element(t19126, 3.0);
{
if ((std::fabs((num(u_16930) - num(x_16929))) > 0.4)) {
{
(void)({ const Value t19127 = B14_16925; ({ const Value t19128[] = {listed({listed({Value((num(x_16929) - (num(w_16932) / 2.0))), Value(0.14)}), listed({Value((num(u_16930) - (num(w_16932) / 2.0))), y_16928}), listed({add(u_16930, Value((num(w_16932) / 2.0))), y_16928}), listed({add(x_16929, Value((num(w_16932) / 2.0))), Value(0.14)})}), ({ const Value t19129 = T6_16926; ({ const Value t19130[] = {q2_16931}; invoke(t19129, NM(892), SITE(12124), t19130, uint32_t(1)); }); })}; invoke(t19127, NM(509), SITE(12125), t19128, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t19131 = B14_16925; ({ const Value t19132[] = {listed({listed({Value((num(x_16929) - (num(w_16932) / 2.0))), Value(0.14)}), listed({Value((num(u_16930) - (num(w_16932) / 2.0))), y_16928}), listed({add(u_16930, Value((num(w_16932) / 2.0))), y_16928}), listed({add(x_16929, Value((num(w_16932) / 2.0))), Value(0.14)})}), ({ const Value t19133 = T6_16926; ({ const Value t19134[] = {q2_16931}; invoke(t19133, NM(892), SITE(12126), t19134, uint32_t(1)); }); })}; invoke(t19131, NM(509), SITE(12127), t19132, uint32_t(2)); }); });
if (truthy(get(S44_16927, NM(191), SITE(12128)))) {
(void)({ const Value t19135 = B14_16925; ({ const Value t19136[] = {Value((num(x_16929) - (num(w_16932) / 2.0))), Value(0.14), w_16932, element(get(S44_16927, NM(191), SITE(12129)), 1.0), ({ const Value t19137 = T6_16926; ({ const Value t19138[] = {element(get(S44_16927, NM(191), SITE(12130)), 0.0)}; invoke(t19137, NM(892), SITE(12131), t19138, uint32_t(1)); }); })}; invoke(t19135, NM(120), SITE(12132), t19136, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 62903
Value w1261(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_17032 = c.fn->held_()[0];  const Value t19363 = listOf(c[0]); Value x_17069 = element(t19363, 0.0); Value y_17070 = element(t19363, 1.0); Value q2_17071 = c[1]; 
return ({ const Value t19364 = c2_17032; const Value t19365 = element(t19364, (truthy(q2_17071) ? TX(257) : TX(258))); ({ const Value t19366[] = {({ const Value t19367 = self; ({ const Value t19368[] = {x_17069}; invoke(t19367, NM(481), SITE(12283), t19368, uint32_t(1)); }); }), ({ const Value t19369 = self; ({ const Value t19370[] = {y_17070}; invoke(t19369, NM(485), SITE(12284), t19370, uint32_t(1)); }); })}; call(t19365, t19364, t19366, uint32_t(2)); }); });
}
// function 64234
Value w1350(const Call& c) { (void)c;   const Value S44_17499 = c.fn->held_()[0];  Value a2_17512 = c[0]; Value i_17513 = c[1]; 
return ({ const Value t20638 = Value(function(w1351, "", 0, {S44_17499, i_17513, a2_17512}, 0)); call(t20638, undefined, nullptr, uint32_t(0)); });
}
// function 64326
Value w1364(const Call& c) { (void)c;   const Value S44_17538 = c.fn->held_()[0];  Value a2_17545 = c[0]; 
Value p_17546 = ({ const Value t20863 = S44_17538; ({ const Value t20864[] = {TX(1214), TX(1183), TX(1400), TX(1125), TX(635), TX(1213)}; invoke(t20863, NM(1137), SITE(13168), t20864, uint32_t(6)); }); });
return ({ const Value t20865 = a2_17545; ({ const Value t20866[] = {p_17546, ({ const Value t20867 = S44_17538; ({ const Value t20868[] = {Value(3.0), Value(7.0)}; invoke(t20867, NM(126), SITE(13169), t20868, uint32_t(2)); }); }), made(SHAPE(182), {(equal(p_17546, TX(1214)) ? TX(1215) : (equal(p_17546, TX(1125)) ? TX(1078) : ({ 0.0; undefined; })))})}; invoke(t20865, NM(1140), SITE(13170), t20866, uint32_t(3)); }); });
}
// function 65399
Value w1551(const Call& c) { (void)c;     Value a2_17930 = c[0]; 
return ({ const Value t23221 = a2_17930; ({ const Value t23222[] = {TX(1432), Value(3.0)}; invoke(t23221, NM(1140), SITE(14746), t23222, uint32_t(2)); }); });
}
// function 65825
Value w1611(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18044 = c.fn->held_()[0]; const Value n3_18048 = c.fn->held_()[1];  Value a2_18068 = c[0]; Value i_18069 = c[1]; 
(void)({ const bool t24263 = false; set(a2_18068, NM(1167), Value(t24263), SITE(15468)); t24263; });
(void)({ const double t24264 = (num(D11_18044) - (num(i_18069) * 0.6)); set(a2_18068, NM(7), Value(t24264), SITE(15469)); t24264; });
(void)({ const Value t24265 = get(G.Z_2175, NM(784), SITE(15470)); set(a2_18068, NM(522), t24265, SITE(15471)); t24265; });
(void)({ const Value t24267 = (truthy(({ const Value t24266 = i_18069; truthy(t24266) ? t24266 : Value(equal(n3_18048, Value(1.0))); })) ? TX(1599) : TX(1595)); set(a2_18068, NM(84), t24267, SITE(15472)); t24267; });
(void)({ const double t24268 = (-1.0); set(a2_18068, NM(370), Value(t24268), SITE(15473)); t24268; });
return undefined;
}
// function 65951
static Sleeper g1621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18081 = c.fn->held_()[0]; const Value c2_18085 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24386 = a2_18081; ({ const Value t24387[] = {Value((num(get(c2_18085, NM(7), SITE(15557))) - 0.6)), get(c2_18085, NM(271), SITE(15558))}; invoke(t24386, NM(1136), SITE(15559), t24387, uint32_t(2)); }); })});
(void)({ const bool t24388 = true; set(a2_18081, NM(1144), Value(t24388), SITE(15560)); t24388; });
co_return undefined;
}
Value w1621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66502
static Sleeper g1675(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18201 = c.fn->held_()[0]; const Value k_18203 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25527 = S44_18201; ({ const Value t25528[] = {Value(1.6)}; invoke(t25527, NM(859), SITE(16377), t25528, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25529 = k_18203; ({ const Value t25530[] = {Value(1.0), made(SHAPE(271), {Value(1.2)})}; invoke(t25529, NM(143), SITE(16378), t25530, uint32_t(2)); }); })});
co_return undefined;
}
Value w1675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66966
static Sleeper g1732(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18365 = c[0]; 
Value a2_18366 = ({ const Value t26451 = S44_18365; ({ const Value t26452[] = {TX(1346), TX(13)}; invoke(t26451, NM(1138), SITE(16925), t26452, uint32_t(2)); }); }); Value b_18367 = ({ const Value t26453 = S44_18365; ({ const Value t26454[] = {TX(1123), TX(13)}; invoke(t26453, NM(1138), SITE(16926), t26454, uint32_t(2)); }); });
(void)({ const Value t26455 = b_18367; const Value t26457 = get(t26455, NM(7), SITE(16927)); const double t26458 = (num(t26457) - 0.9); set(t26455, NM(7), Value(t26458), SITE(16928)); t26458; });
Value p_18368 = ({ const Value t26459 = S44_18365; ({ const Value t26460[] = {TX(1677), add(get(a2_18366, NM(7), SITE(16929)), Value(0.8)), Value((num(get(S44_18365, NM(522), SITE(16930))) - 0.03))}; invoke(t26459, NM(411), SITE(16931), t26460, uint32_t(3)); }); });
(void)({ const Value t26461 = S44_18365; ({ const Value t26462[] = {TX(1678), Value((-21.0)), p_18368}; invoke(t26461, NM(1122), SITE(16932), t26462, uint32_t(3)); }); });
(void)({ const Value t26463 = S44_18365; ({ const Value t26464[] = {({ const Value t26465 = Value(function(w1733, "", 0, {a2_18366, p_18368}, 0)); call(t26465, undefined, nullptr, uint32_t(0)); })}; invoke(t26463, NM(453), SITE(16933), t26464, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26466 = S44_18365; ({ const Value t26467[] = {({ const Value t26468 = a2_18366; ({ const Value t26469[] = {get(S44_18365, NM(7), SITE(16934)), get(S44_18365, NM(522), SITE(16935)), made(SHAPE(271), {Value(0.9)})}; invoke(t26468, NM(1136), SITE(16936), t26469, uint32_t(3)); }); }), ({ const Value t26470 = b_18367; ({ const Value t26471[] = {Value((num(get(S44_18365, NM(7), SITE(16937))) - 1.0)), get(S44_18365, NM(522), SITE(16938)), made(SHAPE(271), {Value(0.9)})}; invoke(t26470, NM(1136), SITE(16939), t26471, uint32_t(3)); }); })}; invoke(t26466, NM(292), SITE(16940), t26467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26472 = S44_18365; ({ const Value t26473[] = {({ const Value t26474 = a2_18366; ({ const Value t26475[] = {TX(117), Value(5.0)}; invoke(t26474, NM(1140), SITE(16941), t26475, uint32_t(2)); }); }), ({ const Value t26476 = b_18367; ({ const Value t26477[] = {TX(1679), Value(5.0)}; invoke(t26476, NM(1140), SITE(16942), t26477, uint32_t(2)); }); })}; invoke(t26472, NM(292), SITE(16943), t26473, uint32_t(2)); }); })});
(void)({ const Value t26478 = S44_18365; ({ const Value t26479[] = {TX(1678), Value((-24.0)), p_18368}; invoke(t26478, NM(1122), SITE(16944), t26479, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26480 = b_18367; ({ const Value t26481[] = {TX(1679), Value(9.0)}; invoke(t26480, NM(1140), SITE(16945), t26481, uint32_t(2)); }); })});
if (truthy(({ const Value t26482 = S44_18365; ({ const Value t26483[] = {Value(0.5)}; invoke(t26482, NM(124), SITE(16946), t26483, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26484 = b_18367; ({ const Value t26485[] = {TX(1431), Value(5.0)}; invoke(t26484, NM(1140), SITE(16947), t26485, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26486 = S44_18365; ({ const Value t26487[] = {({ const Value t26488 = a2_18366; ({ const Value t26489[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26488, NM(143), SITE(16948), t26489, uint32_t(2)); }); }), ({ const Value t26490 = b_18367; ({ const Value t26491[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26490, NM(143), SITE(16949), t26491, uint32_t(2)); }); })}; invoke(t26486, NM(292), SITE(16950), t26487, uint32_t(2)); }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66996
static Sleeper g1737(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18372 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18370 = c.fn->held_()[1]; const Value b_18371 = c.fn->held_()[2];  
while (truthy(on14_18372->v)) {
{
(void)({ const Value t26544 = l_18370; ({ const Value t26545[] = {Value(function(w1738, "", 2, {b_18371}, 2))}; invoke(t26544, NM(21), SITE(16985), t26545, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1737(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1737(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside13 74782
bool f2005(double l_20077, Value r4_20078, Value stay_20035, Value carX_20028, double half0_20049, Value box11_20017, Value right3_20018) { 
return (truthy(stay_20035) ? (less(r4_20078, Value((num(carX_20028) - half0_20049)), 1) && less(Value(l_20077), add(carX_20028, Value(half0_20049)), 0)) : (less(r4_20078, get(box11_20017, NM(7), SITE(20767)), 1) && less(Value(l_20077), right3_20018, 0)));
}
// function 75818
Value w2035(const Call& c) { (void)c;     Value q2_20425 = c[0]; 
return listed({get(q2_20425, NM(199), SITE(21194)), get(q2_20425, NM(114), SITE(21195))});
}
// pt 79312
Value f2092(Value X_20756, Value v_20757, Value PX_20704, Value z_20710, Value m3_20711, Value PY_20705, Value world_20706) { 
return listed({({ const Value t33689[] = {X_20756, z_20710}; call(PX_20704, undefined, t33689, uint32_t(2)); }), Value(({ Value t33690 = f2083(X_20756, PY_20705, world_20706, z_20710); (num(t33690) - (num(v_20757) * num(m3_20711))); }))});
}
// surface 80039
Value f2132(Value K2_21095, Value R6_21096) { Globals& G = *now_; 
const Value t34041 = K2_21095; needObject(t34041); Value c2_21097 = get(t34041, NM(186), SITE(21869)); Value PX_21098 = get(t34041, NM(523), SITE(21870)); Value PY_21099 = get(t34041, NM(524), SITE(21871)); Value world_21100 = get(t34041, NM(515), SITE(21872)); Value css12_21101 = get(t34041, NM(479), SITE(21873)); Value mixc18_21102 = get(t34041, NM(480), SITE(21874)); Value L5_21103 = get(t34041, NM(207), SITE(21875)); Value smear_21104 = get(t34041, NM(618), SITE(21876)); Value WHITE36_21105 = get(t34041, NM(1234), SITE(21877)); Value BLACK23_21106 = get(t34041, NM(1235), SITE(21878)); Value H7_21107 = get(world_21100, NM(42), SITE(21879)); Value X0_21108 = get(R6_21096, NM(613), SITE(21880)); Value X1_21109 = get(R6_21096, NM(614), SITE(21881)); Value calm2_21110 = ({ const Value t34042[] = {Value((1.0 - (num(smear_21104) / 2.4)))}; call(G.clamp12_2559, undefined, t34042, uint32_t(1)); }); double shown3_21111 = (1.0 - (0.75 * num(({ const Value t34043[] = {Value(((num(({ const Value t34044 = get(K2_21095, NM(559), SITE(21882)); truthy(t34044) ? t34044 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp12_2559, undefined, t34043, uint32_t(1)); })))); Value wet7_21112 = ({ const Value t34045[] = {({ const Value t34046 = get(get(K2_21095, NM(504), SITE(21883)), NM(729), SITE(21884)); truthy(t34046) ? t34046 : Value(0.0); })}; call(G.clamp12_2559, undefined, t34045, uint32_t(1)); }); Value A3_21113 = ({ const Value t34047[] = {world_21100}; call(G.ageOf_1930, undefined, t34047, uint32_t(1)); }); Value near14_21114 = Value(function(w2133, "near14", 1, {world_21100}, 2)); Value far8_21115 = Value(function(w2134, "far8", 1, {world_21100}, 2)); Value all6_21117 = made(SHAPE(413), {Value(array()), Value(array())});
Value parts5_21118 = ({ const Value t34048 = A3_21113; ({ const Value t34049[] = {X0_21108, X1_21109}; invoke(t34048, NM(578), SITE(21885), t34049, uint32_t(2)); }); }); Value solid__21119 = ({ const Value t34050 = parts5_21118; ({ const Value t34051[] = {Value(function(w2136, "", 1, {}, 2))}; invoke(t34050, NM(70), SITE(21886), t34051, uint32_t(1)); }); });
for (Walk t34052(solid__21119); t34052.next();) { const Value t34053 = t34052.now(); needObject(t34053); Value a2_21127 = get(t34053, NM(60), SITE(21887)); Value b_21128 = get(t34053, NM(129), SITE(21888)); Value k_21129 = get(t34053, NM(152), SITE(21889));
if (({ Value t34057 = get(k_21129, NM(221), SITE(21890)); !equal(t34057, ({ Value t34055; t34055 = ({ const Value t34056 = get(G.R0_2567, NM(152), SITE(21891)); if (t34056.none()) goto L34054; get(t34056, NM(221), SITE(21892)); }); L34054: t34055; })); })) {
{
(void)({ const Value t34058 = c2_21097; invoke(t34058, NM(119), SITE(21893), nullptr, uint32_t(0)); });
(void)({ const Value t34059[] = {K2_21095, R6_21096, a2_21127, b_21128, Value(function(w2138, "", 1, {near14_21114, world_21100}, 2)), Value(function(w2139, "", 1, {far8_21115, world_21100}, 2))}; call(G.piece_2565, undefined, t34059, uint32_t(6)); });
(void)({ const Value t34061 = ({ const Value t34060[] = {f2135(get(k_21129, NM(168), SITE(21894)), K2_21095)}; call(css12_21101, undefined, t34060, uint32_t(1)); }); set(c2_21097, NM(27), t34061, SITE(21895)); t34061; });
(void)({ const Value t34062 = c2_21097; invoke(t34062, NM(204), SITE(21896), nullptr, uint32_t(0)); });
}
}
}
for (Walk t34063(({ const Value t34064 = world_21100; ({ const Value t34065[] = {X0_21108, X1_21109}; invoke(t34064, NM(663), SITE(21897), t34065, uint32_t(2)); }); })); t34063.next();) { Value t_21132 = t34063.now();
if (equal(get(t_21132, NM(93), SITE(21898)), TX(42))) {
(void)({ double t34066 = Jmax(num(X0_21108), num(get(t_21132, NM(60), SITE(21899)))); f2158(K2_21095, R6_21096, t_21132, t34066, Jmin(num(X1_21109), num(get(t_21132, NM(129), SITE(21900))))); });
}
}
if ((shown3_21111 > 0.05)) {
{

Value fade_21134 = construct(global(NM(653), SITE(21901)), nullptr, uint32_t(0));
for (Walk t34067(({ const Value t34068 = A3_21113; ({ const Value t34069[] = {X0_21108, X1_21109}; invoke(t34068, NM(1417), SITE(21902), t34069, uint32_t(2)); }); })); t34067.next();) { Value q2_21154 = t34067.now();
if (({ Value t34070 = get(q2_21154, NM(1418), SITE(21903)); equal(t34070, ({ 0.0; undefined; })); })) {
{
(void)f2142(listed({q2_21154}), q2_21154, c2_21097, K2_21095, R6_21096, PX_21098, css12_21101, shown3_21111, parts5_21118);
if (truthy(get(q2_21154, NM(725), SITE(21904)))) {
(void)({ const Value t34071 = get(all6_21117, NM(124), SITE(21905)); ({ const Value t34072[] = {listed({listed({get(q2_21154, NM(60), SITE(21906)), ({ const Value t34073 = q2_21154; ({ const Value t34074[] = {get(q2_21154, NM(60), SITE(21907))}; invoke(t34073, NM(1096), SITE(21908), t34074, uint32_t(1)); }); })}), listed({get(q2_21154, NM(129), SITE(21909)), ({ const Value t34075 = q2_21154; ({ const Value t34076[] = {get(q2_21154, NM(129), SITE(21910))}; invoke(t34075, NM(1096), SITE(21911), t34076, uint32_t(1)); }); })})})}; invoke(t34071, NM(2), SITE(21912), t34072, uint32_t(1)); }); });
}
}
} else {
{
Value k_21155 = get(q2_21154, NM(81), SITE(21913));
if (!truthy(({ const Value t34077 = fade_21134; ({ const Value t34078[] = {k_21155}; invoke(t34077, NM(84), SITE(21914), t34078, uint32_t(1)); }); }))) {
(void)({ const Value t34079 = fade_21134; ({ const Value t34080[] = {k_21155, Value(array())}; invoke(t34079, NM(76), SITE(21915), t34080, uint32_t(2)); }); });
}
(void)({ const Value t34083 = ({ const Value t34081 = fade_21134; ({ const Value t34082[] = {k_21155}; invoke(t34081, NM(75), SITE(21916), t34082, uint32_t(1)); }); }); ({ const Value t34084[] = {q2_21154}; invoke(t34083, NM(2), SITE(21917), t34084, uint32_t(1)); }); });
}
}
}
for (Walk t34085(({ const Value t34086 = fade_21134; invoke(t34086, NM(1419), SITE(21918), nullptr, uint32_t(0)); })); t34085.next();) { Value l_21156 = t34085.now();
(void)f2142(l_21156, element(l_21156, 0.0), c2_21097, K2_21095, R6_21096, PX_21098, css12_21101, shown3_21111, parts5_21118);
}
for (Walk t34087(solid__21119); t34087.next();) { const Value t34088 = t34087.now(); needObject(t34088); Value a2_21157 = get(t34088, NM(60), SITE(21919)); Value b_21158 = get(t34088, NM(129), SITE(21920)); Value k_21159 = get(t34088, NM(152), SITE(21921));
if ((equal(get(k_21159, NM(93), SITE(21922)), TX(46)) && less(b_21158, a2_21157, 1))) {
(void)f2156(K2_21095, R6_21096, a2_21157, b_21158, calm2_21110, near14_21114, far8_21115);
}
}
Value by3_21136 = construct(global(NM(653), SITE(21923)), nullptr, uint32_t(0)); Value lines7_21137 = construct(global(NM(653), SITE(21924)), nullptr, uint32_t(0)); Value open11_21138 = Value(array()); double sm_21139 = (num(smear_21104) * 0.35); Value thin4_21140 = ({ const Value t34089[] = {Value((1.0 - (num(smear_21104) / 7.0))), Value(0.25)}; call(G.clamp12_2559, undefined, t34089, uint32_t(2)); });
{ double j_21160 = std::floor(({ double t34091 = (num(X0_21108) - 80.0); (t34091 / G.CELL8_1903); }));
for (; less(Value(({ double t34092 = j_21160; (t34092 * G.CELL8_1903); })), X1_21109, 0); (j_21160 = (j_21160 + 1.0))) {
for (Walk t34093(({ const Value t34094 = A3_21113; ({ const Value t34095[] = {Value(j_21160)}; invoke(t34094, NM(1224), SITE(21925), t34095, uint32_t(1)); }); })); t34093.next();) { Value m3_21161 = t34093.now();
{
if ((({ Value t34096 = get(m3_21161, NM(129), SITE(21926)); less(t34096, Value((num(X0_21108) - 1.0)), 0); }) || ({ Value t34097 = get(m3_21161, NM(60), SITE(21927)); less(t34097, add(X1_21109, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t34099; t34099 = ({ const Value t34100 = get(m3_21161, NM(621), SITE(21928)); if (t34100.none()) goto L34098; get(t34100, NM(152), SITE(21929)); }); L34098: t34099; }), Value(0.0))) {
{
(void)({ const Value t34101 = open11_21138; ({ const Value t34102[] = {m3_21161}; invoke(t34101, NM(2), SITE(21930), t34102, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_21161, NM(174), SITE(21931)), TX(1959))) {
{
Value a2_21162 = (truthy(get(m3_21161, NM(707), SITE(21934))) ? calm2_21110 : (truthy(get(m3_21161, NM(111), SITE(21933))) ? ({ const Value t34103[] = {Value((1.15 - (num(smear_21104) / ((2.2 * num(get(m3_21161, NM(111), SITE(21932)))) + 0.8))))}; call(G.clamp12_2559, undefined, t34103, uint32_t(1)); }) : thin4_21140));
if (less(a2_21162, Value(0.06), 0)) {
continue;
}
Value k_21163 = f2140(get(m3_21161, NM(60), SITE(21935)), parts5_21118); Value key7_21164 = ({ Value t34107 = add(({ Value t34106 = add(get(k_21163, NM(221), SITE(21936)), TX(254)); add(t34106, ({ const Value t34104 = get(m3_21161, NM(116), SITE(21937)); ({ const Value t34105[] = {Value(function(w2144, "", 1, {}, 2))}; invoke(t34104, NM(16), SITE(21938), t34105, uint32_t(1)); }); })); }), TX(254)); add(t34107, Value(Jround((num(a2_21162) * 6.0)))); });
Value g_21165 = ({ const Value t34108 = by3_21136; ({ const Value t34109[] = {key7_21164}; invoke(t34108, NM(75), SITE(21939), t34109, uint32_t(1)); }); });
if (!truthy(g_21165)) {
(void)({ const Value t34110 = by3_21136; ({ const Value t34111[] = {key7_21164, (g_21165 = (equal(get(k_21163, NM(83), SITE(21945)), TX(42)) ? made(SHAPE(414), {(less(element(get(m3_21161, NM(116), SITE(21940)), 0.0), Value(1.0), 0) ? BLACK23_21106 : WHITE36_21105), Value(({ double t34112 = (num(a2_21162) * std::fabs((1.0 - num(element(get(m3_21161, NM(116), SITE(21941)), 0.0))))); (t34112 * (less(element(get(m3_21161, NM(116), SITE(21942)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(414), {f2135(({ const Value t34113 = get(k_21163, NM(168), SITE(21943)); ({ const Value t34114[] = {Value(function(w2145, "", 2, {m3_21161}, 2))}; invoke(t34113, NM(16), SITE(21944), t34114, uint32_t(1)); }); }), K2_21095), a2_21162, Value(array())})))}; invoke(t34110, NM(76), SITE(21946), t34111, uint32_t(2)); }); });
}
(void)({ const Value t34115 = get(g_21165, NM(117), SITE(21947)); ({ const Value t34116[] = {m3_21161}; invoke(t34115, NM(2), SITE(21948), t34116, uint32_t(1)); }); });
if (truthy(({ const bool t34117 = (less(get(m3_21161, NM(68), SITE(21949)), Value(0.5), 1) && !truthy(get(m3_21161, NM(282), SITE(21950)))); t34117 ? Value(t34117) : get(m3_21161, NM(282), SITE(21951)); }))) {
(void)({ const Value t34118 = get(all6_21117, NM(779), SITE(21952)); ({ const Value t34119[] = {m3_21161}; invoke(t34118, NM(2), SITE(21953), t34119, uint32_t(1)); }); });
}
}
} else {
{
Value a2_21169 = (truthy(get(m3_21161, NM(707), SITE(21954))) ? calm2_21110 : ({ const Value t34120[] = {Value((1.1 - (num(smear_21104) / 9.0)))}; call(G.clamp12_2559, undefined, t34120, uint32_t(1)); }));
if (less(a2_21169, Value(0.06), 0)) {
continue;
}
double px3_21170 = (({ Value t34121 = get(m3_21161, NM(4), SITE(21955)); (num(t34121) * num(get(K2_21095, NM(116), SITE(21956)))); }) / 32.0); double wide4_21171 = ({ double t34122 = (truthy(get(m3_21161, NM(707), SITE(21957))) ? 0.95 : 0.7); Jmax(t34122, (truthy(get(m3_21161, NM(707), SITE(21958))) ? px3_21170 : (px3_21170 * 0.32))); }); Value key7_21172 = ({ Value t34123 = add(add(add(Value(Jround((num(element(get(m3_21161, NM(116), SITE(21959)), 0.0)) * 12.0))), TX(254)), Value(Jround((wide4_21171 * 4.0)))), TX(254)); add(t34123, Value(Jround((num(a2_21169) * 8.0)))); });
Value g_21173 = ({ const Value t34124 = lines7_21137; ({ const Value t34125[] = {key7_21172}; invoke(t34124, NM(75), SITE(21960), t34125, uint32_t(1)); }); });
if (!truthy(g_21173)) {
(void)({ const Value t34126 = lines7_21137; ({ const Value t34127[] = {key7_21172, (g_21173 = made(SHAPE(415), {element(get(m3_21161, NM(116), SITE(21961)), 0.0), Value(wide4_21171), Value((num(a2_21169) * Jmin(1.0, (truthy(get(m3_21161, NM(707), SITE(21962))) ? 1.0 : (0.45 + (px3_21170 * 0.32)))))), Value(array())}))}; invoke(t34126, NM(76), SITE(21963), t34127, uint32_t(2)); }); });
}
(void)({ const Value t34128 = get(g_21173, NM(117), SITE(21964)); ({ const Value t34129[] = {m3_21161}; invoke(t34128, NM(2), SITE(21965), t34129, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t34130(({ const Value t34131 = by3_21136; invoke(t34131, NM(1419), SITE(21966), nullptr, uint32_t(0)); })); t34130.next();) { Value g_21181 = t34130.now();
{
(void)({ const Value t34132 = c2_21097; invoke(t34132, NM(119), SITE(21967), nullptr, uint32_t(0)); });
for (Walk t34133(get(g_21181, NM(117), SITE(21968))); t34133.next();) { Value m3_21182 = t34133.now();
{
(void)f2146(m3_21182, sm_21139, c2_21097, PX_21098, PY_21099, H7_21107);
(void)({ const Value t34134 = c2_21097; invoke(t34134, NM(277), SITE(21969), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34136 = ({ const Value t34135[] = {get(g_21181, NM(186), SITE(21970)), Value((num(get(g_21181, NM(60), SITE(21971))) * shown3_21111))}; call(css12_21101, undefined, t34135, uint32_t(2)); }); set(c2_21097, NM(27), t34136, SITE(21972)); t34136; });
(void)({ const Value t34137 = c2_21097; invoke(t34137, NM(204), SITE(21973), nullptr, uint32_t(0)); });
if (less(wet7_21112, Value(0.2), 1)) {
{
(void)({ const Value t34138 = c2_21097; invoke(t34138, NM(119), SITE(21974), nullptr, uint32_t(0)); });
bool any2_21183 = false;
for (Walk t34139(get(g_21181, NM(117), SITE(21975))); t34139.next();) { Value m3_21184 = t34139.now();
if (truthy(get(m3_21184, NM(433), SITE(21976)))) {
{
(void)f2146(m3_21184, sm_21139, c2_21097, PX_21098, PY_21099, H7_21107);
(void)({ const Value t34140 = c2_21097; invoke(t34140, NM(277), SITE(21977), nullptr, uint32_t(0)); });
(void)(any2_21183 = true);
}
}
}
if (any2_21183) {
{
(void)({ const Value t34144 = ({ const Value t34141[] = {({ const Value t34142[] = {get(L5_21103, NM(506), SITE(21978)), WHITE36_21105, Value(0.1)}; call(mixc18_21102, undefined, t34142, uint32_t(3)); }), Value((({ double t34143 = (0.2 * num(wet7_21112)); (t34143 * num(get(g_21181, NM(60), SITE(21979)))); }) * shown3_21111))}; call(css12_21101, undefined, t34141, uint32_t(2)); }); set(c2_21097, NM(27), t34144, SITE(21980)); t34144; });
(void)({ const Value t34145 = c2_21097; invoke(t34145, NM(204), SITE(21981), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t34146 = lengthOf(open11_21138, SITE(21982)); !truthy(t34146) ? t34146 : Value(less(calm2_21110, Value(0.05), 1)); }))) {
{
double M7_21185 = (num(calm2_21110) * shown3_21111); Value hash3_21186 = get(K2_21095, NM(1420), SITE(21983)); Value day17_21187 = ({ const Value t34147[] = {({ const Value t34148 = get(get(K2_21095, NM(207), SITE(21984)), NM(513), SITE(21985)); truthy(t34148) ? t34148 : Value(0.0); })}; call(G.clamp12_2559, undefined, t34147, uint32_t(1)); });
(void)({ const Value t34149 = c2_21097; invoke(t34149, NM(119), SITE(21986), nullptr, uint32_t(0)); });
(void)f2148(open11_21138, sm_21139, c2_21097, PX_21098, PY_21099, H7_21107);
(void)({ const Value t34151 = ({ const Value t34150[] = {BLACK23_21106, Value((0.16 * M7_21185))}; call(css12_21101, undefined, t34150, uint32_t(2)); }); set(c2_21097, NM(289), t34151, SITE(21987)); t34151; });
(void)({ const double t34152 = 3.2; set(c2_21097, NM(290), Value(t34152), SITE(21988)); t34152; });
(void)({ const Value t34153 = c2_21097; invoke(t34153, NM(291), SITE(21989), nullptr, uint32_t(0)); });
(void)({ const Value t34157 = ({ const Value t34154[] = {({ const Value t34155[] = {({ const Value t34156[] = {K2_21095, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2563, undefined, t34156, uint32_t(2)); }), BLACK23_21106, Value((0.25 - (0.1 * num(day17_21187))))}; call(mixc18_21102, undefined, t34155, uint32_t(3)); }), Value(M7_21185)}; call(css12_21101, undefined, t34154, uint32_t(2)); }); set(c2_21097, NM(27), t34157, SITE(21990)); t34157; });
(void)({ const Value t34158 = c2_21097; invoke(t34158, NM(204), SITE(21991), nullptr, uint32_t(0)); });
(void)({ const Value t34159 = c2_21097; invoke(t34159, NM(35), SITE(21992), nullptr, uint32_t(0)); });
(void)({ const Value t34160 = c2_21097; invoke(t34160, NM(121), SITE(21993), nullptr, uint32_t(0)); });
(void)({ const Value t34161 = c2_21097; invoke(t34161, NM(119), SITE(21994), nullptr, uint32_t(0)); });
for (Walk t34162(open11_21138); t34162.next();) { Value m3_21191 = t34162.now();
{
double y_21192 = ({ double t34166 = ({ double t34163 = (num(get(get(m3_21191, NM(621), SITE(21995)), NM(64), SITE(21996))) * 0.8); (t34163 * num(get(K2_21095, NM(116), SITE(21997)))); }); (t34166 / num(({ double t34165 = ({ double t34164 = G.OURS_289; (t34164 - num(get(get(m3_21191, NM(621), SITE(21998)), NM(7), SITE(21999)))); }); add(Value(t34165), get(K2_21095, NM(517), SITE(22000))); }))); });
(void)({ const Value t34167 = c2_21097; ({ const Value t34168[] = {Value(0.0), Value(y_21192)}; invoke(t34167, NM(187), SITE(22001), t34168, uint32_t(2)); }); });
(void)f2146(m3_21191, sm_21139, c2_21097, PX_21098, PY_21099, H7_21107);
(void)({ const Value t34169 = c2_21097; invoke(t34169, NM(277), SITE(22002), nullptr, uint32_t(0)); });
(void)({ const Value t34170 = c2_21097; ({ const Value t34171[] = {Value(0.0), Value((-y_21192))}; invoke(t34170, NM(187), SITE(22003), t34171, uint32_t(2)); }); });
}
}
Value k_21189 = f2140(get(element(open11_21138, 0.0), NM(60), SITE(22004)), parts5_21118);
(void)({ const Value t34175 = ({ const Value t34172[] = {f2135(({ const Value t34173 = get(k_21189, NM(168), SITE(22005)); ({ const Value t34174[] = {Value(function(w2149, "", 2, {K2_21095, world_21100, open11_21138, wet7_21112}, 2))}; invoke(t34173, NM(16), SITE(22006), t34174, uint32_t(1)); }); }), K2_21095), Value(M7_21185)}; call(css12_21101, undefined, t34172, uint32_t(2)); }); set(c2_21097, NM(27), t34175, SITE(22007)); t34175; });
(void)({ const Value t34176 = c2_21097; invoke(t34176, NM(204), SITE(22008), nullptr, uint32_t(0)); });
(void)({ const Value t34177 = c2_21097; invoke(t34177, NM(40), SITE(22009), nullptr, uint32_t(0)); });
(void)({ const Value t34178 = c2_21097; invoke(t34178, NM(119), SITE(22010), nullptr, uint32_t(0)); });
for (Walk t34179(open11_21138); t34179.next();) { Value m3_21195 = t34179.now();
if (!truthy(get(get(m3_21195, NM(621), SITE(22011)), NM(452), SITE(22012)))) {
{ Box* i_21196 = box(Value(0.0));
for (bool t34180 = false;; t34180 = true) { if (t34180) { i_21196 = box(i_21196->v); (i_21196->v = Value((num(i_21196->v) + 1.0)));
 } if (!less(i_21196->v, Value(9.0), 0)) break;
{
double a2_21198 = (num(f2150(0.0, hash3_21186, m3_21195, i_21196)) * 6.283); Value X_21199 = ({ Value t34182 = get(get(m3_21195, NM(621), SITE(22013)), NM(103), SITE(22014)); add(t34182, Value(({ double t34181 = (std::cos(a2_21198) * num(get(get(m3_21195, NM(621), SITE(22015)), NM(85), SITE(22016)))); (t34181 * (1.0 + (0.5 * num(f2150(1.0, hash3_21186, m3_21195, i_21196))))); }))); }); double z_21200 = ({ double t34185 = ({ double t34183 = G.OURS_289; (t34183 - num(get(get(m3_21195, NM(621), SITE(22017)), NM(7), SITE(22018)))); }); (t34185 + ({ double t34184 = (std::sin(a2_21198) * num(get(get(m3_21195, NM(621), SITE(22019)), NM(4), SITE(22020)))); (t34184 * (1.0 + (0.5 * num(f2150(1.0, hash3_21186, m3_21195, i_21196))))); })); });
(void)({ const Value t34186 = c2_21097; ({ const Value t34187[] = {({ const Value t34188[] = {X_21199, Value(z_21200)}; call(PX_21098, undefined, t34188, uint32_t(2)); }), ({ const Value t34189[] = {({ const Value t34190[] = {X_21199}; call(H7_21107, undefined, t34190, uint32_t(1)); }), Value(z_21200)}; call(PY_21099, undefined, t34189, uint32_t(2)); }), add(Value(0.7), f2150(2.0, hash3_21186, m3_21195, i_21196)), Value((0.7 + (0.5 * num(f2150(3.0, hash3_21186, m3_21195, i_21196)))))}; invoke(t34186, NM(120), SITE(22021), t34187, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t34192 = ({ const Value t34191[] = {BLACK23_21106, Value((0.45 * M7_21185))}; call(css12_21101, undefined, t34191, uint32_t(2)); }); set(c2_21097, NM(27), t34192, SITE(22022)); t34192; });
(void)({ const Value t34193 = c2_21097; invoke(t34193, NM(204), SITE(22023), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t34195 = less(calm2_21110, Value(0.12), 1); !t34195 ? Value(t34195) : ({ const Value t34194 = lengthOf(get(all6_21117, NM(124), SITE(22024)), SITE(22025)); truthy(t34194) ? t34194 : lengthOf(get(all6_21117, NM(779), SITE(22026)), SITE(22027)); }); }))) {
{
(void)({ const Value t34196 = c2_21097; invoke(t34196, NM(119), SITE(22028), nullptr, uint32_t(0)); });
for (Walk t34197(get(all6_21117, NM(124), SITE(22029))); t34197.next();) { Value p_21202 = t34197.now();
for (Walk t34198(({ const Value t34201 = p_21202; invoke(t34201, NM(71), SITE(22030), nullptr, uint32_t(0)); })); t34198.next();) { const Value t34199 = listOf(t34198.now()); Value i_21203 = element(t34199, 0.0); const Value t34200 = listOf(element(t34199, 1.0)); Value X_21204 = element(t34200, 0.0); Value o_21205 = element(t34200, 1.0);
(void)({ const Value t34202 = c2_21097; const Value t34203 = element(t34202, (truthy(i_21203) ? TX(257) : TX(258))); ({ const Value t34204[] = {({ const Value t34205[] = {X_21204, add(Value(G.OURS_289), o_21205)}; call(PX_21098, undefined, t34205, uint32_t(2)); }), f2137(X_21204, o_21205, PY_21099, H7_21107)}; call(t34203, t34202, t34204, uint32_t(2)); }); });
}
}
for (Walk t34206(get(all6_21117, NM(779), SITE(22031))); t34206.next();) { Value m3_21206 = t34206.now();
{
(void)f2146(m3_21206, sm_21139, c2_21097, PX_21098, PY_21099, H7_21107);
(void)({ const Value t34207 = c2_21097; invoke(t34207, NM(277), SITE(22032), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34209 = ({ const Value t34208[] = {BLACK23_21106, Value(((0.3 * num(calm2_21110)) * shown3_21111))}; call(css12_21101, undefined, t34208, uint32_t(2)); }); set(c2_21097, NM(289), t34209, SITE(22033)); t34209; });
(void)({ const double t34210 = 0.8; set(c2_21097, NM(290), Value(t34210), SITE(22034)); t34210; });
(void)({ const Value t34211 = c2_21097; invoke(t34211, NM(291), SITE(22035), nullptr, uint32_t(0)); });
}
}
for (Walk t34212(({ const Value t34213 = lines7_21137; invoke(t34213, NM(1419), SITE(22036), nullptr, uint32_t(0)); })); t34212.next();) { Value g_21207 = t34212.now();
{
(void)({ const Value t34214 = c2_21097; invoke(t34214, NM(119), SITE(22037), nullptr, uint32_t(0)); });
for (Walk t34215(get(g_21207, NM(117), SITE(22038))); t34215.next();) { Value m3_21208 = t34215.now();
(void)f2146(m3_21208, MISSING, c2_21097, PX_21098, PY_21099, H7_21107);
}
(void)({ const Value t34219 = ({ const Value t34216[] = {(less(get(g_21207, NM(116), SITE(22041)), Value(1.0), 1) ? ({ const Value t34217[] = {get(L5_21103, NM(49), SITE(22039)), WHITE36_21105, Value((0.4 * num(get(L5_21103, NM(502), SITE(22040)))))}; call(mixc18_21102, undefined, t34217, uint32_t(3)); }) : BLACK23_21106), Value((({ double t34218 = (std::fabs((1.0 - num(get(g_21207, NM(116), SITE(22042))))) * 0.85); (t34218 * num(get(g_21207, NM(60), SITE(22043)))); }) * shown3_21111))}; call(css12_21101, undefined, t34216, uint32_t(2)); }); set(c2_21097, NM(289), t34219, SITE(22044)); t34219; });
(void)({ const Value t34220 = get(g_21207, NM(4), SITE(22045)); set(c2_21097, NM(290), t34220, SITE(22046)); t34220; });
(void)({ const Value t34221 = c2_21097; invoke(t34221, NM(291), SITE(22047), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R6_21096, NM(528), SITE(22048))) || less(calm2_21110, Value(2.0), 0))) {
for (Walk t34222(solid__21119); t34222.next();) { const Value t34223 = t34222.now(); needObject(t34223); Value a2_21209 = get(t34223, NM(60), SITE(22049)); Value b_21210 = get(t34223, NM(129), SITE(22050)); Value k_21211 = get(t34223, NM(152), SITE(22051));
{
Value Q6_21212 = ({ const Value t34224 = world_21100; ({ const Value t34225[] = {Value((num(add(a2_21209, b_21210)) / 2.0))}; invoke(t34224, NM(661), SITE(22052), t34225, uint32_t(1)); }); }); double n3_21213 = std::floor(num(add(get(Q6_21212, NM(126), SITE(22053)), Value(0.02)))); double m3_21214 = std::floor(num(add(get(Q6_21212, NM(302), SITE(22054)), Value(0.02)))); bool pale2_21215 = (equal(get(k_21211, NM(83), SITE(22055)), TX(46)) || equal(get(k_21211, NM(83), SITE(22056)), TX(1960)));
if (less(get(k_21211, NM(150), SITE(22057)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t34226 = c2_21097; invoke(t34226, NM(119), SITE(22058), nullptr, uint32_t(0)); });
{ double l_21219 = 0.0;
for (; (l_21219 < (n3_21213 + m3_21214)); (l_21219 = (l_21219 + 1.0))) {
for (Walk t34228(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t34228.next();) { Value e_21220 = t34228.now();
{
Value z_21221 = f2151(l_21219, n3_21213, world_21100);
(void)({ const Value t34229[] = {K2_21095, R6_21096, a2_21209, b_21210, Value(function(w2154, "", 1, {z_21221, e_21220}, 2)), Value(function(w2155, "", 1, {z_21221, e_21220}, 2))}; call(G.piece_2565, undefined, t34229, uint32_t(6)); });
}
}
} }
(void)({ const Value t34231 = ({ const Value t34230[] = {(pale2_21215 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_21106), Value((((pale2_21215 ? 0.11 : 0.085) * num(get(k_21211, NM(150), SITE(22059)))) * shown3_21111))}; call(css12_21101, undefined, t34230, uint32_t(2)); }); set(c2_21097, NM(27), t34231, SITE(22060)); t34231; });
(void)({ const Value t34232 = c2_21097; invoke(t34232, NM(204), SITE(22061), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// max13 80346
double f2179(Value k_21418, Value M7_21327, Value Q6_21326) { 
double n3_21419 = 0.0;
{ double i_21420 = 0.0;
for (; less(Value(i_21420), M7_21327, 2); (void)(i_21420 = (i_21420 + 8.0))) {
(void)(n3_21419 = ({ double t34629 = n3_21419; Jmax(t34629, num(element(element(Q6_21326, i_21420), k_21418))); }));
} }
return std::ceil((n3_21419 - 0.02));
}
// sideStreets 83550
Value f2341(Value za_22969, Value zb_22970, Value Ha_22971, Value Hb_22972, Box* near14_22339, Value box11_22188, Box* right3_22222, Box* c2_22187, Box* tone3_22288, Box* line10_22284, Box* L5_22245, Box* airy2_22286, Box* PX_22223, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* frost_22278, Box* snowy7_22277, Box* white2_22239, Box* ground9_22281, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
for (Walk t38367(near14_22339->v); t38367.next();) { Value i_22973 = t38367.now();
{
if (!equal(get(i_22973, NM(83), SITE(24527)), TX(616))) {
continue;
}
Value p_22974 = f2339(get(i_22973, NM(103), SITE(24528)), za_22969, zb_22970, Ha_22971, Hb_22972, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
if (((({ double t38369 = ({ Value t38368 = element(element(p_22974, 1.0), 0.0); Jmax(num(t38368), num(element(element(p_22974, 2.0), 0.0))); }); less(Value(t38369), get(box11_22188, NM(7), SITE(24529)), 0); }) || less(Value(({ Value t38370 = element(element(p_22974, 0.0), 0.0); Jmin(num(t38370), num(element(element(p_22974, 3.0), 0.0))); })), right3_22222->v, 1)) || ({ Value t38371 = element(element(p_22974, 2.0), 1.0); less(t38371, element(element(p_22974, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38372 = c2_22187->v; invoke(t38372, NM(119), SITE(24530), nullptr, uint32_t(0)); });
(void)({ const Value t38373 = c2_22187->v; ({ Arr* t38374 = array(1); spread(t38374, element(p_22974, 0.0)); const Value t38374r = invoke(t38373, NM(326), SITE(24531), t38374->a, uint32_t(t38374->n)); keep(t38374); t38374r; }); });
{ double e_22975 = 1.0;
for (; (e_22975 < 4.0); (e_22975 = (e_22975 + 1.0))) {
(void)({ const Value t38376 = c2_22187->v; ({ Arr* t38377 = array(1); spread(t38377, element(p_22974, e_22975)); const Value t38377r = invoke(t38376, NM(276), SITE(24532), t38377->a, uint32_t(t38377->n)); keep(t38377); t38377r; }); });
} }
(void)({ const Value t38378 = c2_22187->v; invoke(t38378, NM(277), SITE(24533), nullptr, uint32_t(0)); });
if (less(za_22969, Value(60.5), 1)) {
{
Value g_22976 = ({ const Value t38379 = c2_22187->v; ({ const Value t38380[] = {Value(0.0), Value(({ Value t38381 = element(element(p_22974, 0.0), 1.0); Jmin(num(t38381), num(element(element(p_22974, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38382 = element(element(p_22974, 2.0), 1.0); Jmax(num(t38382), num(element(element(p_22974, 3.0), 1.0))); }))}; invoke(t38379, NM(301), SITE(24534), t38380, uint32_t(4)); }); });
(void)({ const Value t38383 = g_22976; ({ const Value t38384[] = {Value(0.0), ({ const Value t38385[] = {f2613(za_22969, f2338(frost_22278, L5_22245, snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t38385, uint32_t(1)); })}; invoke(t38383, NM(45), SITE(24535), t38384, uint32_t(2)); }); });
(void)({ const Value t38386 = g_22976; ({ const Value t38387[] = {Value(1.0), ({ const Value t38388[] = {(less(zb_22970, Value(60.0), 1) ? f2613(zb_22970, f2338(frost_22278, L5_22245, snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215) : f2338(frost_22278, L5_22245, snowy7_22277, white2_22239))}; call(G.css2_2578, undefined, t38388, uint32_t(1)); })}; invoke(t38386, NM(45), SITE(24536), t38387, uint32_t(2)); }); });
(void)({ const Value t38389 = g_22976; set(c2_22187->v, NM(27), t38389, SITE(24537)); t38389; });
}
} else {
(void)({ Value t38392 = c2_22187->v; ({ const Value t38391 = ({ const Value t38390[] = {f2338(frost_22278, L5_22245, snowy7_22277, white2_22239)}; call(G.css2_2578, undefined, t38390, uint32_t(1)); }); set(t38392, NM(27), t38391, SITE(24538)); t38391; }); });
}
(void)({ const Value t38393[] = {Value(function(w2342, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t38393, uint32_t(1)); });
(void)({ const Value t38394 = c2_22187->v; invoke(t38394, NM(119), SITE(24539), nullptr, uint32_t(0)); });
(void)({ const Value t38395 = c2_22187->v; ({ Arr* t38396 = array(1); spread(t38396, element(p_22974, 0.0)); const Value t38396r = invoke(t38395, NM(326), SITE(24540), t38396->a, uint32_t(t38396->n)); keep(t38396); t38396r; }); });
(void)({ const Value t38397 = c2_22187->v; ({ Arr* t38398 = array(1); spread(t38398, element(p_22974, 3.0)); const Value t38398r = invoke(t38397, NM(276), SITE(24541), t38398->a, uint32_t(t38398->n)); keep(t38398); t38398r; }); });
(void)({ const Value t38399 = c2_22187->v; ({ Arr* t38400 = array(1); spread(t38400, element(p_22974, 1.0)); const Value t38400r = invoke(t38399, NM(326), SITE(24542), t38400->a, uint32_t(t38400->n)); keep(t38400); t38400r; }); });
(void)({ const Value t38401 = c2_22187->v; ({ Arr* t38402 = array(1); spread(t38402, element(p_22974, 2.0)); const Value t38402r = invoke(t38401, NM(276), SITE(24543), t38402->a, uint32_t(t38402->n)); keep(t38402); t38402r; }); });
(void)({ Value t38406 = c2_22187->v; ({ const Value t38405 = ({ const Value t38403[] = {({ const Value t38404[] = {line10_22284->v, get(L5_22245->v, NM(104), SITE(24544)), Value(0.3)}; call(G.mixc3_2579, undefined, t38404, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2611(za_22969, st6_22190, here3_22215)))))}; call(G.css2_2578, undefined, t38403, uint32_t(2)); }); set(t38406, NM(289), t38405, SITE(24545)); t38405; }); });
(void)({ const double t38407 = 1.0; set(c2_22187->v, NM(290), Value(t38407), SITE(24546)); t38407; });
(void)({ const Value t38408 = c2_22187->v; invoke(t38408, NM(291), SITE(24547), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83641
Value w2348(const Call& c) { (void)c;     Value h__23036 = c[0]; 
return Value((less(h__23036, Value(0.36), 0) ? 0.2 : (0.7 + ((3.4 * Jpow((num(h__23036) - 0.36), 1.5)) * 1.6))));
}
// function 83901
Value w2372(const Call& c) { (void)c;   const Value p__23223 = c.fn->held_()[0];  Value q2_23224 = c[0]; 
return Value(({ Value t38974 = element(p__23223, 0.0); f2316(q2_23224, t38974, element(p__23223, 1.0)); }));
}
// shrubs 84178
Value f2397(Value z_23379, Value sets2_23380, Box* land3_22205, Box* f3_22208, Box* dz_22200, Box* s2_22210, Box* carX_22218, Value box11_22188, Box* right3_22222, Value world_22189, Box* blocked_22345, Box* PX_22223, Box* PY_22224, Box* smear_22289, Box* mo_22194, Box* L5_22245, Box* airy2_22286, Box* LEAFS2_22273, Box* tone3_22288, Box* frost_22278, Box* WX_22246, Box* c2_22187, Box* tunnels_22341, Box* stations_22342, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* here3_22215, Box* snowy7_22277, Box* white2_22239, Box* ground9_22281, Box* behind6_22230, Box* sunX_22229, Box* w_22192) { Globals& G = *now_; 
Value C7_23381 = ({ const Value t39358 = land3_22205->v; Value t39357 = get(t39358, NM(1546), SITE(25021)); if (!truthy(t39357)) { t39357 = construct(global(NM(653), SITE(25023)), nullptr, uint32_t(0)); set(t39358, NM(1546), t39357, SITE(25022)); } t39357; }); Value tiny_23382 = ({ const Value t39360 = G.drawRoad_7659; Value t39359 = get(t39360, NM(1547), SITE(25024)); if (!truthy(t39359)) { t39359 = construct(global(NM(653), SITE(25026)), nullptr, uint32_t(0)); set(t39360, NM(1547), t39359, SITE(25025)); } t39359; });
for (Walk t39361((less(z_23379, Value(100.0), 1) ? listed({Value(150.0), Value(134.0), Value(120.0), Value(108.0)}) : (less(z_23379, Value(80.0), 1) ? listed({Value(95.0), Value(88.0), Value(81.0), Value(75.0)}) : (less(z_23379, Value(60.0), 1) ? listed({Value(68.0), Value(64.0), Value(60.0), Value(57.0)}) : listed({Value(53.0), Value(49.0)}))))); t39361.next();) { Value zz_23386 = t39361.now();
{
double m3_23387 = (num(f3_22208->v) / num(add(zz_23386, dz_22200->v))); double G23_23388 = (6.2 + (Jmax(0.0, (num(zz_23386) - 60.0)) * 0.035));
Value K2_23389 = ({ const Value t39362 = C7_23381; ({ const Value t39363[] = {zz_23386}; invoke(t39362, NM(75), SITE(25027), t39363, uint32_t(1)); }); });
if (!truthy(K2_23389)) {
(void)({ const Value t39364 = C7_23381; ({ const Value t39365[] = {zz_23386, (K2_23389 = made(SHAPE(411), {({ const Value t39367 = ({ const Value t39366[] = {Value(1024.0)}; construct(global(NM(1411), SITE(25028)), t39366, uint32_t(1)); }); ({ const Value t39368[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39367, NM(204), SITE(25029), t39368, uint32_t(1)); }); }), Value(array())}))}; invoke(t39364, NM(76), SITE(25030), t39365, uint32_t(2)); }); });
}
double a2_23390 = std::floor(((num(s2_22210->v) - (((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(25031)))) + 60.0) / m3_23387)) / G23_23388)); double b_23391 = std::ceil((num(add(s2_22210->v, Value((((num(right3_22222->v) - num(carX_22218->v)) + 60.0) / m3_23387)))) / G23_23388));
{ Box* q2_23392 = box(Value(a2_23390));
for (bool t39369 = false;; t39369 = true) { if (t39369) { q2_23392 = box(q2_23392->v); (q2_23392->v = Value((num(q2_23392->v) + 1.0)));
 } if (!less(q2_23392->v, Value(b_23391), 2)) break;
{
double at19_23393 = double(i32(num(q2_23392->v)) & i32(1023.0));
if (({ Value t39370 = element(get(K2_23389, NM(532), SITE(25032)), at19_23393); !equal(t39370, q2_23392->v); })) {
{
(void)({ Value t39372 = get(K2_23389, NM(532), SITE(25033)); ({ const Value t39371 = q2_23392->v; put(t39372, Value(at19_23393), t39371); t39371; }); });
double X_23403 = (num(({ Value t39373 = add(q2_23392->v, Value(0.5)); add(t39373, Value((0.6 * (num(f2398(0.0, world_22189, q2_23392, zz_23386)) - 0.5)))); })) * G23_23388); Value T7_23404 = ({ const Value t39374[] = {world_22189, Value(X_23403)}; call(G.shrubsAt_1499, undefined, t39374, uint32_t(2)); }); Value u_23405 = f2398(1.0, world_22189, q2_23392, zz_23386); Value k2_23406 = ({ const Value t39377 = T7_23404; !truthy(t39377) ? t39377 : ({ const Value t39375 = element(T7_23404, 1.0); ({ const Value t39376[] = {Value(function(w2399, "", 1, {u_23405}, 2))}; invoke(t39375, NM(208), SITE(25034), t39376, uint32_t(1)); }); }); });
(void)({ const Value t39378 = null; put(get(K2_23389, NM(296), SITE(25035)), Value(at19_23393), t39378); t39378; });
if (truthy(({ const Value t39388 = ({ const Value t39385 = ({ const bool t39382 = ((((!truthy(T7_23404) || (({ Value t39379 = f2398(2.0, world_22189, q2_23392, zz_23386); (num(t39379) * num(element(T7_23404, 0.0))); }) > 3.3)) || less(zz_23386, add(f2636(Value(X_23403), world_22189), Value(2.5)), 0)) || (less(element(k2_23406, 3.0), Value(2.3), 1) && less(zz_23386, Value(62.0), 0))) || f2649(Value(X_23403), tunnels_22341, stations_22342)); t39382 ? Value(t39382) : ({ const Value t39380 = get(land3_22205->v, NM(561), SITE(25036)); ({ const Value t39381[] = {Value(X_23403), zz_23386}; invoke(t39380, NM(729), SITE(25037), t39381, uint32_t(2)); }); }); }); truthy(t39385) ? t39385 : Value(less(({ const Value t39383 = land3_22205->v; ({ const Value t39384[] = {Value(X_23403), zz_23386}; invoke(t39383, NM(531), SITE(25038), t39384, uint32_t(2)); }); }), Value(1.5), 1)); }); truthy(t39388) ? t39388 : lengthOf(({ const Value t39386 = world_22189; ({ const Value t39387[] = {Value((X_23403 - 3.0)), Value((X_23403 + 3.0)), TX(486)}; invoke(t39386, NM(100), SITE(25039), t39387, uint32_t(3)); }); }), SITE(25040)); }))) {
continue;
}
(void)({ Value t39393 = get(K2_23389, NM(296), SITE(25042)); ({ const Value t39392 = made(SHAPE(470), {Value(X_23403), ({ const Value t39389 = land3_22205->v; ({ const Value t39390[] = {Value(X_23403), zz_23386}; invoke(t39389, NM(81), SITE(25041), t39390, uint32_t(2)); }); }), element(k2_23406, 0.0), ({ const Value t39391[] = {element(k2_23406, 2.0), element(k2_23406, 3.0), f2398(3.0, world_22189, q2_23392, zz_23386)}; call(G.mix3_265, undefined, t39391, uint32_t(3)); }), f2398(4.0, world_22189, q2_23392, zz_23386), Value(double(i32((num(f2398(5.0, world_22189, q2_23392, zz_23386)) * 3.0)) | i32(0.0)))}); put(t39393, Value(at19_23393), t39392); t39392; }); });
}
}
Value o_23394 = element(get(K2_23389, NM(296), SITE(25043)), at19_23393);
if ((!truthy(o_23394) || !truthy(({ Value t39394 = G.SHAPES2_2685; element(t39394, get(o_23394, NM(91), SITE(25044))); })))) {
continue;
}
double tall2_23395 = (num(get(o_23394, NM(227), SITE(25045))) * m3_23387); Value px3_23396 = f2592(get(o_23394, NM(481), SITE(25046)), zz_23386, carX_22218, s2_22210, f3_22208, dz_22200); Value l_23397 = ({ Value t39395 = G.SHAPES2_2685; element(t39395, get(o_23394, NM(91), SITE(25047))); }); Value sh4_23398 = element(l_23397, std::floor(({ Value t39396 = get(o_23394, NM(1137), SITE(25048)); (num(t39396) * num(lengthOf(l_23397, SITE(25049)))); })));
if ((less(px3_23396, Value((num(get(box11_22188, NM(7), SITE(25050))) - tall2_23395)), 0) || less(px3_23396, add(right3_22222->v, Value(tall2_23395)), 1))) {
continue;
}
Value key7_23399 = ({ Value t39399 = get(o_23394, NM(91), SITE(25051)); add(t39399, ({ const Value t39397 = global(NM(1548), SITE(25052)); ({ const Value t39398[] = {add(Value(48.0), get(o_23394, NM(580), SITE(25053)))}; invoke(t39397, NM(1549), SITE(25054), t39398, uint32_t(1)); }); })); }); Value to2_23400 = ((tall2_23395 < (truthy(get(sh4_23398, NM(1550), SITE(25055))) ? 40.0 : 14.0)) ? tiny_23382 : sets2_23380);
Value d_23401 = ({ const Value t39400 = to2_23400; ({ const Value t39401[] = {key7_23399}; invoke(t39400, NM(75), SITE(25056), t39401, uint32_t(1)); }); });
if (!truthy(d_23401)) {
(void)({ const Value t39402 = to2_23400; ({ const Value t39403[] = {key7_23399, (d_23401 = Value(array()))}; invoke(t39402, NM(76), SITE(25057), t39403, uint32_t(2)); }); });
}
(void)({ const Value t39404 = d_23401; ({ const Value t39405[] = {({ const Value t39409 = ({ const Value t39408 = ({ const bool t39406 = (tall2_23395 < 8.0); !t39406 ? Value(t39406) : get(sh4_23398, NM(57), SITE(25058)); }); truthy(t39408) ? t39408 : ({ const bool t39407 = (tall2_23395 < 40.0); !t39407 ? Value(t39407) : get(sh4_23398, NM(1550), SITE(25059)); }); }); truthy(t39409) ? t39409 : sh4_23398; }), px3_23396, Value((f2593(get(o_23394, NM(552), SITE(25060)), zz_23386, yh_22220, H0_22217, f3_22208, dz_22200) + 1.0)), Value(tall2_23395), q2_23392->v}; invoke(t39404, NM(2), SITE(25061), t39405, uint32_t(5)); }); });
}
} }
}
}
double blur3_23383 = ({ double t39410 = (num(smear_22289->v) * num(f3_22208->v)); (t39410 / num(add(z_23379, dz_22200->v))); }); Value soft9_23384 = (truthy(({ const Value t39413 = mo_22194->v; !truthy(t39413) ? t39413 : Value(less(z_23379, Value(200.0), 0)); })) ? ({ const Value t39411 = mo_22194->v; ({ const Value t39412[] = {Value((num(f3_22208->v) / num(add(z_23379, dz_22200->v))))}; invoke(t39411, NM(211), SITE(25062), t39412, uint32_t(1)); }); }) : Value(0.0)); double tk_23385 = ((blur3_23383 < 12.0) ? ({ double t39414 = (num(get(L5_22245->v, NM(1447), SITE(25063))) * (1.0 - (blur3_23383 / 12.0))); (t39414 * (1.0 - (0.6 * f2611(z_23379, st6_22190, here3_22215)))); }) : 0.0);
for (Walk t39415(tiny_23382); t39415.next();) { const Value t39416 = listOf(t39415.now()); Value key7_23409 = element(t39416, 0.0); Value l_23410 = element(t39416, 1.0);
{
if (!truthy(lengthOf(l_23410, SITE(25064)))) {
continue;
}
Value name_23411 = ({ const Value t39417 = key7_23409; ({ const Value t39418[] = {Value(0.0), Value((-1.0))}; invoke(t39417, NM(74), SITE(25065), t39418, uint32_t(2)); }); }); double u_23412 = (0.86 + (0.14 * (num(({ const Value t39419 = key7_23409; ({ const Value t39420[] = {Value((num(lengthOf(key7_23409, SITE(25066))) - 1.0))}; invoke(t39419, NM(738), SITE(25067), t39420, uint32_t(1)); }); })) - 48.0))); Value leaf4_23413 = ({ const Value t39421 = element(LEAFS2_22273->v, name_23411); truthy(t39421) ? t39421 : get(LEAFS2_22273->v, NM(15), SITE(25068)); }); Value day17_23414 = ({ const Value t39422 = L5_22245->v; ({ const Value t39423[] = {({ const Value t39424 = leaf4_23413; ({ const Value t39425[] = {Value(function(w2400, "", 1, {Value(u_23412)}, 2))}; invoke(t39424, NM(16), SITE(25069), t39425, uint32_t(1)); }); })}; invoke(t39422, NM(193), SITE(25070), t39423, uint32_t(1)); }); }); Value paint4_23415 = ({ const Value t39426[] = {f2613(z_23379, f2609(day17_23414, Value(0.45), snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(25071)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25072))))))}; call(G.mixc3_2579, undefined, t39426, uint32_t(3)); });
if (less(soft9_23384, Value(1.5), 1)) {
{
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39427 = WX_22246->v; ({ const Value t39428[] = {carX_22218->v, Value(0.0), name_23411}; invoke(t39427, NM(683), SITE(25073), t39428, uint32_t(3)); }); }));
}
(void)({ const Value t39429[] = {c2_22187->v, G.css2_2578, G.area4_2695, l_23410, soft9_23384, paint4_23415, name_23411}; call(G.soften_339, undefined, t39429, uint32_t(7)); });
(void)(G.BEND_2694 = Value(0.0));
(void)({ const double t39430 = 0.0; set(l_23410, NM(82), Value(t39430), SITE(25074)); t39430; });
continue;
}
}
for (Walk t39431((((tk_23385 > 0.02) && !truthy(get(element(l_23410, 0.0), NM(162), SITE(25075)))) ? listed({Value(1.0), Value(0.0)}) : listed({Value(0.0)}))); t39431.next();) { Value e_23417 = t39431.now();
{
(void)({ const Value t39432 = c2_22187->v; invoke(t39432, NM(119), SITE(25076), nullptr, uint32_t(0)); });
{ double i_23418 = 0.0;
for (; ({ double t39434 = i_23418; less(Value(t39434), lengthOf(l_23410, SITE(25077)), 0); }); (void)(i_23418 = (i_23418 + 5.0))) {
{
Value T7_23419 = element(l_23410, (i_23418 + 3.0)); double v2_23420 = ({ double t39435 = (num(e_23417) * tk_23385); (t39435 * Jmin(2.4, (0.7 + (num(T7_23419) * 0.016)))); });
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39436 = WX_22246->v; ({ const Value t39437[] = {element(l_23410, (i_23418 + 1.0)), element(l_23410, (i_23418 + 4.0)), name_23411}; invoke(t39436, NM(683), SITE(25078), t39437, uint32_t(3)); }); }));
}
(void)({ const Value t39438[] = {c2_22187->v, element(l_23410, i_23418), Value(({ Value t39439 = element(l_23410, (i_23418 + 1.0)); (num(t39439) - (v2_23420 * f2595(element(l_23410, (i_23418 + 1.0)), behind6_22230, sunX_22229, w_22192))); })), add(element(l_23410, (i_23418 + 2.0)), Value((v2_23420 * 0.45))), T7_23419, Value((1.0 + (blur3_23383 / ((num(T7_23419) * 0.5) + 4.0))))}; call(G.area4_2695, undefined, t39438, uint32_t(6)); });
}
} }
(void)({ Value t39446 = c2_22187->v; ({ const Value t39445 = ({ const Value t39440[] = {(truthy(e_23417) ? ({ const Value t39441[] = {paint4_23415, ({ const Value t39442[] = {({ const Value t39443 = L5_22245->v; ({ const Value t39444[] = {leaf4_23413}; invoke(t39443, NM(66), SITE(25079), t39444, uint32_t(1)); }); }), get(L5_22245->v, NM(349), SITE(25080)), Value(0.68)}; call(G.mixc3_2579, undefined, t39442, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23385)))}; call(G.mixc3_2579, undefined, t39441, uint32_t(3)); }) : paint4_23415)}; call(G.css2_2578, undefined, t39440, uint32_t(1)); }); set(t39446, NM(27), t39445, SITE(25081)); t39445; }); });
(void)({ const Value t39447[] = {Value(function(w2401, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t39447, uint32_t(1)); });
}
}
(void)(G.BEND_2694 = Value(0.0));
(void)({ const double t39448 = 0.0; set(l_23410, NM(82), Value(t39448), SITE(25082)); t39448; });
}
}
return undefined;
}
// rested 85062
Value f2451(Value a2_23837, Value b_23838, Value side8_23839, Value world_22189, Box* land3_22205, Box* L5_22245, Box* white2_22239, Box* here3_22215, Box* bare6_22236, Box* autumn2_22235, Box* sunEl_22227, Box* doy_22234) { 
Value out11_23840 = Value(array());
Value no_23841 = ({ const Value t40714 = world_22189; Value t40713 = get(t40714, NM(1561), SITE(25818)); if (!truthy(t40713)) { t40713 = construct(global(NM(306), SITE(25820)), nullptr, uint32_t(0)); set(t40714, NM(1561), t40713, SITE(25819)); } t40713; });
for (Walk t40715(({ const Value t40717 = get(land3_22205->v, NM(271), SITE(25822)); ({ const Value t40718[] = {a2_23837, b_23838, side8_23839}; invoke(t40717, NM(1562), SITE(25823), t40718, uint32_t(3)); }); })); t40715.next();) { const Value t40716 = t40715.now(); needObject(t40716); Value q2_23842 = get(t40716, NM(779), SITE(25821));
if (truthy(q2_23842)) {
{
if (truthy(({ const bool t40721 = !truthy(get(q2_23842, NM(1126), SITE(25824))); t40721 ? Value(t40721) : ({ const Value t40719 = q2_23842; ({ const Value t40720[] = {made(SHAPE(473), {get(L5_22245->v, NM(65), SITE(25825)), white2_22239->v, here3_22215->v, Value((1.0 - num(bare6_22236->v))), autumn2_22235->v, sunEl_22227->v, doy_22234->v})}; invoke(t40719, NM(1126), SITE(25826), t40720, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t40722 = no_23841; ({ const Value t40723[] = {get(q2_23842, NM(532), SITE(25827))}; invoke(t40722, NM(115), SITE(25828), t40723, uint32_t(1)); }); });
(void)({ const Value t40724 = out11_23840; ({ const Value t40725[] = {q2_23842}; invoke(t40724, NM(2), SITE(25829), t40725, uint32_t(1)); }); });
}
} else {
{
if (less(get(no_23841, NM(111), SITE(25830)), Value(400.0), 1)) {
(void)({ const Value t40726 = no_23841; invoke(t40726, NM(478), SITE(25831), nullptr, uint32_t(0)); });
}
(void)({ const Value t40727 = no_23841; ({ const Value t40728[] = {get(q2_23842, NM(532), SITE(25832))}; invoke(t40727, NM(307), SITE(25833), t40728, uint32_t(1)); }); });
}
}
}
}
}
return out11_23840;
}
Value w2451(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f2451(c[0], c[1], c[2], world_22189, land3_22205, L5_22245, white2_22239, here3_22215, bare6_22236, autumn2_22235, sunEl_22227, doy_22234)); }
// function 85755
Value w2499(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24143 = c.fn->held_()[2]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22189 = c.fn->held_()[4]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24142 = c.fn->held_()[11]; const double m3_24146 = num(c.fn->held_()[12]);  Value X_24154 = c[0]; Value i_24155 = c[1]; 
const Value t41616 = listOf(f2497(X_24154, PX_22223, zf_24143, PY_22224, world_22189, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); Value x_24156 = element(t41616, 0.0); Value y_24157 = element(t41616, 1.0);
(void)({ const Value t41617 = c2_22187->v; const Value t41618 = element(t41617, (truthy(i_24155) ? TX(257) : TX(258))); ({ const Value t41619[] = {x_24156, Value((num(y_24157) - f2498(X_24154, g_24142, m3_24146)))}; call(t41618, t41617, t41619, uint32_t(2)); }); });
return undefined;
}
// standing5 82956
Value f2668(double n3_25055, Value z_25056, Value x02_25057, double N8_25058, bool deep5_25059, Value front7_25060, Box* c2_22187, Box* Y_22355, Box* SP_22290, Box* bot_22221, Box* ROW8_22250, Value st6_22190, Value trees4_22397, Value world_22189, Box* RG_22201, Box* ra_22240, Box* rb_22241, Value fronts14_22391, Box* f3_22208, Box* dz_22200, Box* s2_22210, Box* carX_22218, Value box11_22188, Box* right3_22222, Box* smear_22289, Box* WX_22246, Box* land3_22205, Box* blocked_22345, Box* PX_22223, Box* PY_22224, Box* bare6_22236, Box* GOLDS_22274, Box* L5_22245, Box* SUN2_22247, Box* SOFT11_22248, Box* onGround_22251, Box* seaNow_22313, Box* CASTS_22249, Box* LEAFS2_22273, Box* doy_22234, Box* autumn2_22235, Box* tone3_22288, Box* frost_22278, Box* ground9_22281, Box* mo_22194, Box* airy2_22286, Box* sunD_22228, Box* white2_22239, Box* line10_22284, Box* yh_22220, Box* H0_22217, Box* tunnels_22341, Box* stations_22342, Box* here3_22215, Box* snowy7_22277, Box* behind6_22230, Box* sunX_22229, Box* w_22192, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* v_22197, Box* vel_22196, Box* k_22207, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* sunEl_22227, Box* snow2_22237, Box* rt_22242, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* dry6_22279, Box* rock3_22282, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
(void)({ const Value t43635 = Value(function(w2669, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), x02_25057, Value(reinterpret_cast<uint64_t>(Y_22355), 0), Value(N8_25058), Value(reinterpret_cast<uint64_t>(SP_22290), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0)}, 2)); set(ROW8_22250->v, NM(13), t43635, SITE(27572)); t43635; });
if (deep5_25059) {
} else {
if (truthy(element(G.SLOT_2688, n3_25055))) {
{
if (!less(z_25056, get(st6_22190, NM(459), SITE(27573)), 0)) {
(void)f2402(Value(n3_25055), z_25056, f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, smear_22289, WX_22246, land3_22205, world_22189, RG_22201, blocked_22345, st6_22190, PX_22223, PY_22224, bot_22221, bare6_22236, GOLDS_22274, L5_22245, SUN2_22247, SOFT11_22248, onGround_22251, seaNow_22313, CASTS_22249, LEAFS2_22273, doy_22234, autumn2_22235, c2_22187, tone3_22288, frost_22278, ground9_22281, mo_22194, airy2_22286, sunD_22228, white2_22239, line10_22284, yh_22220, H0_22217, ROW8_22250, tunnels_22341, stations_22342, here3_22215, snowy7_22277, behind6_22230, sunX_22229, w_22192);
}
if (truthy(({ const Value t43636 = front7_25060; !truthy(t43636) ? t43636 : get(get(world_22189, NM(104), SITE(27574)), NM(1115), SITE(27575)); }))) {
(void)call(front7_25060, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)f2390(Value(n3_25055), z_25056, CASTS_22249, c2_22187, ROW8_22250, smear_22289, f3_22208, dz_22200, L5_22245, SUN2_22247, SOFT11_22248, carX_22218, s2_22210, yh_22220, H0_22217);
}
}
if (equal(z_25056, Value(150.0))) {
(void)f2429(150.0, false, world_22189, s2_22210, right3_22222, carX_22218, dz_22200, f3_22208, box11_22188, tone3_22288, L5_22245, airy2_22286, smear_22289, st6_22190, PX_22223, RG_22201, land3_22205, PY_22224, c2_22187, ground9_22281, here3_22215, yh_22220, H0_22217);
}
if (equal(z_25056, Value(68.0))) {
{
(void)f2429(59.0, true, world_22189, s2_22210, right3_22222, carX_22218, dz_22200, f3_22208, box11_22188, tone3_22288, L5_22245, airy2_22286, smear_22289, st6_22190, PX_22223, RG_22201, land3_22205, PY_22224, c2_22187, ground9_22281, here3_22215, yh_22220, H0_22217);
if (truthy(({ const Value t43637 = get(element(RG_22201->v, ra_22240->v), NM(462), SITE(27576)); truthy(t43637) ? t43637 : get(element(RG_22201->v, rb_22241->v), NM(462), SITE(27577)); }))) {
{
if (truthy(get(get(world_22189, NM(104), SITE(27578)), NM(1491), SITE(27579)))) { (void)({ const Value t43638 = get(world_22189, NM(104), SITE(27580)); ({ const Value t43639[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)}; invoke(t43638, NM(1491), SITE(27581), t43639, uint32_t(1)); }); });
 } else { (void)f2388(f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, smear_22289, world_22189, near14_22339, clearOf_22346, PX_22223, PY_22224, line10_22284, c2_22187, L5_22245, hour_22263, win3_22267, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, kit__22295);
 }
}
}
}
}
return undefined;
}
// function 87008
Value w2737(const Call& c) { (void)c;   const Value q2_25457 = c.fn->held_()[0]; const Value st6_25369 = c.fn->held_()[1]; const double past_25408 = num(c.fn->held_()[2]); const double own9_25407 = num(c.fn->held_()[3]); const double per_25396 = num(c.fn->held_()[4]);  Value o_25458 = c[0]; 
return Value((((equal(o_25458, q2_25457) || !truthy(get(get(o_25458, NM(174), SITE(28016)), NM(220), SITE(28017)))) || (({ Value t44169 = get(st6_25369, NM(103), SITE(28018)); (num(t44169) - num(get(o_25458, NM(103), SITE(28019)))); }) > past_25408)) || !(({ Value t44170 = get(o_25458, NM(103), SITE(28020)); less(t44170, get(q2_25457, NM(103), SITE(28021)), 0); }) ? f2733(o_25458, q2_25457, own9_25407, past_25408, per_25396) : f2733(q2_25457, o_25458, own9_25407, past_25408, per_25396))));
}
// h4 88591
Value f2756(double q2_25587, Value K2_25564, Value o_25568) { Globals& G = *now_; 
return ({ const Value t44451[] = {get(get(K2_25564, NM(515), SITE(28185)), NM(516), SITE(28186)), Value((763.0 + q2_25587)), get(o_25568, NM(532), SITE(28187)), get(o_25568, NM(126), SITE(28188))}; call(G.hash_268, undefined, t44451, uint32_t(4)); });
}
// function 92389
Value w2888(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26439 = num(c.fn->held_()[0]); const Value k_26433 = c.fn->held_()[1]; const Value W9_26431 = c.fn->held_()[2]; const Value H7_26432 = c.fn->held_()[3]; const Value tops2_26441 = c.fn->held_()[4];  Value K3_26481 = c[0]; Value P16_26482 = c[1]; 
return f2886(K3_26481, P16_26482, ({ const Value t46212[] = {K3_26481, Value(C7_26439)}; call(G.hue2_2936, undefined, t46212, uint32_t(2)); }), k_26433, W9_26431, H7_26432, tops2_26441);
}
// function 92418
Value w2895(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26504 = c.fn->held_()[0]; const double X_26502 = num(c.fn->held_()[1]); const Value w_26503 = c.fn->held_()[2];  Value q2_26505 = c[0]; 
return Value(((({ Value t46270 = get(q2_26505, NM(522), SITE(29327)); less(t46270, Value((num(z_26504) - 25.0)), 1); }) && ({ Value t46273 = add(Value(X_26502), w_26503); less(t46273, Value(({ Value t46272 = get(q2_26505, NM(103), SITE(29328)); (num(t46272) - num(({ Value t46271 = G.HALF3_2941; element(t46271, get(q2_26505, NM(603), SITE(29329))); }))); })), 1); })) && less(Value(X_26502), ({ Value t46275 = get(q2_26505, NM(103), SITE(29330)); add(t46275, ({ Value t46274 = G.HALF3_2941; element(t46274, get(q2_26505, NM(603), SITE(29331))); })); }), 0)));
}
// r4 92686
Value f2929(Value n3_26675, Value sd_26663, Box* i_26669) { Globals& G = *now_; 
return ({ const Value t46732[] = {sd_26663, add(Value(1895.0), n3_26675), i_26669->v}; call(G.hash_268, undefined, t46732, uint32_t(3)); });
}
Value w2929(const Call& c) { (void)c; const Value sd_26663 = c.fn->held_()[0]; Box* i_26669 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2929(c[0], sd_26663, i_26669)); }
// haul2 95224
Value f2949(Value P15_26894, Value x_26895, double y_26896, double d_26897, bool full_26898) { 
Value q2_26899 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26898) {
(void)({ const Value t47144 = P15_26894; ({ const Value t47145[] = {f2950(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26895, d_26897, y_26896), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t47144, NM(487), SITE(29799), t47145, uint32_t(2)); }); });
}
(void)({ const Value t47146 = P15_26894; ({ const Value t47147[] = {f2950(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26895, d_26897, y_26896), q2_26899}; invoke(t47146, NM(487), SITE(29800), t47147, uint32_t(2)); }); });
(void)({ const Value t47148 = P15_26894; ({ const Value t47149[] = {f2950(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26895, d_26897, y_26896), q2_26899}; invoke(t47148, NM(487), SITE(29801), t47149, uint32_t(2)); }); });
(void)({ const Value t47150 = P15_26894; ({ const Value t47151[] = {f2950(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26895, d_26897, y_26896), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t47150, NM(487), SITE(29802), t47151, uint32_t(2)); }); });
(void)({ const Value t47152 = P15_26894; ({ const Value t47153[] = {f2950(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26895, d_26897, y_26896), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t47152, NM(487), SITE(29803), t47153, uint32_t(3)); }); });
for (Walk t47154(listed({Value((-3.6)), Value(3.8)})); t47154.next();) { Value a2_26904 = t47154.now();
{
(void)({ const Value t47155 = P15_26894; ({ const Value t47156[] = {add(x_26895, Value((num(a2_26904) * d_26897))), Value((y_26896 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t47155, NM(349), SITE(29804), t47156, uint32_t(4)); }); });
(void)({ const Value t47157 = P15_26894; ({ const Value t47158[] = {add(x_26895, Value((num(a2_26904) * d_26897))), Value((y_26896 + 1.75)), Value(0.8), q2_26899}; invoke(t47157, NM(349), SITE(29805), t47158, uint32_t(4)); }); });
}
}
(void)({ const Value t47159 = P15_26894; ({ const Value t47160[] = {add(x_26895, Value((6.4 * d_26897))), Value((y_26896 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t47159, NM(133), SITE(29806), t47160, uint32_t(4)); }); });
(void)({ const Value t47161 = P15_26894; ({ const Value t47162[] = {add(x_26895, Value((7.4 * d_26897))), Value((y_26896 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t47161, NM(498), SITE(29807), t47162, uint32_t(5)); }); });
return undefined;
}
// function 98353
Value w3011(const Call& c) { (void)c;   const Value K2_27294 = c.fn->held_()[0]; const Value load_27299 = c.fn->held_()[1];  Value P16_27305 = c[0]; 
(void)({ const Value t48076 = P16_27305; ({ const Value t48077[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27294, NM(190), SITE(30377)), Value(1.4)}; invoke(t48076, NM(210), SITE(30378), t48077, uint32_t(3)); }); });
(void)({ const Value t48078[] = {P16_27305}; call(load_27299, undefined, t48078, uint32_t(1)); });
return undefined;
}
// function 99766
Value w3032(const Call& c) { Globals& G = *now_; (void)c;   const double X_27402 = num(c.fn->held_()[0]);  Value q2_27407 = c[0]; 
return Value(((equal(get(q2_27407, NM(83), SITE(30517)), TX(587)) && less(get(q2_27407, NM(522), SITE(30518)), Value(90.0), 0)) && ({ double t48342 = std::fabs(((X_27402 + 5.0) - num(get(q2_27407, NM(103), SITE(30519))))); less(Value(t48342), add(({ const Value t48341 = ({ Value t48340 = G.ROOM6_3152; element(t48340, get(q2_27407, NM(603), SITE(30520))); }); !t48341.none() ? t48341 : Value(16.0); }), Value(5.0)), 0); })));
}
// over11 99844
Value f3042(Value K2_27471, Value n3_27472, Value z_27473, Value i0_27474, Value N8_27475, Value x02_27476, Value dx_27477, Value SP_27478, Value Y_27479) { Globals& G = *now_; 
if ((equal(z_27473, Value(480.0)) && (less(({ Value t48488; t48488 = ({ const Value t48490 = get(({ Value t48489 = get(K2_27471, NM(619), SITE(30616)); element(t48489, get(K2_27471, NM(620), SITE(30617))); }), NM(676), SITE(30618)); if (t48490.none()) goto L48487; get(t48490, NM(677), SITE(30619)); }); L48487: t48488; }), Value(1.0), 1) || less(({ Value t48492; t48492 = ({ const Value t48494 = get(({ Value t48493 = get(K2_27471, NM(619), SITE(30620)); element(t48493, get(K2_27471, NM(622), SITE(30621))); }), NM(676), SITE(30622)); if (t48494.none()) goto L48491; get(t48494, NM(677), SITE(30623)); }); L48491: t48492; }), Value(1.0), 1)))) {
(void)f3036(K2_27471);
}
Value A3_27480 = ({ Value t48495 = get(K2_27471, NM(619), SITE(30624)); element(t48495, get(K2_27471, NM(620), SITE(30625))); }); Value B14_27481 = ({ Value t48496 = get(K2_27471, NM(619), SITE(30626)); element(t48496, get(K2_27471, NM(622), SITE(30627))); }); const Value t48497 = K2_27471; needObject(t48497); Value c2_27482 = get(t48497, NM(186), SITE(30628)); Value css12_27483 = get(t48497, NM(479), SITE(30629)); Value mixc18_27484 = get(t48497, NM(480), SITE(30630)); Value L5_27485 = get(t48497, NM(207), SITE(30631)); Value sharp_27486 = ({ const Value t48498[] = {({ const Value t48499 = get(A3_27480, NM(1596), SITE(30632)); truthy(t48499) ? t48499 : Value(0.0); }), ({ const Value t48500 = get(B14_27481, NM(1596), SITE(30633)); truthy(t48500) ? t48500 : Value(0.0); }), ({ const Value t48501 = get(K2_27471, NM(1600), SITE(30634)); truthy(t48501) ? t48501 : Value(0.0); })}; call(G.mix3_265, undefined, t48498, uint32_t(3)); }); Value tables_27487 = ({ const Value t48502[] = {({ const Value t48503 = get(A3_27480, NM(1671), SITE(30635)); truthy(t48503) ? t48503 : Value(0.0); }), ({ const Value t48504 = get(B14_27481, NM(1671), SITE(30636)); truthy(t48504) ? t48504 : Value(0.0); }), ({ const Value t48505 = get(K2_27471, NM(1600), SITE(30637)); truthy(t48505) ? t48505 : Value(0.0); })}; call(G.mix3_265, undefined, t48502, uint32_t(3)); }); Value air_27488 = ({ const Value t48506 = K2_27471; ({ const Value t48507[] = {z_27473}; invoke(t48506, NM(519), SITE(30638), t48507, uint32_t(1)); }); }); Value sun_27489 = ({ const Value t48508[] = {Value(0.35), Value(1.0), ({ const Value t48509[] = {get(L5_27485, NM(501), SITE(30639)), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t48509, uint32_t(3)); })}; call(G.mix3_265, undefined, t48508, uint32_t(3)); });
if ((less(sharp_27486, Value(0.05), 1) && less(z_27473, Value(200.0), 1))) {
{
double M7_27490 = 100.0; Value R6_27491 = ({ Value t48511; t48511 = ({ const Value t48512 = get(get(K2_27471, NM(104), SITE(30640)), NM(871), SITE(30641)); if (t48512.none()) goto L48510; element(t48512, n3_27472); }); L48510: t48511; }); Value lv_27492 = ({ const Value t48520 = ({ const Value t48519 = ({ Value t48514; t48514 = ({ const Value t48515 = get(A3_27480, NM(676), SITE(30642)); if (t48515.none()) goto L48513; get(t48515, NM(677), SITE(30643)); }); L48513: t48514; }); truthy(t48519) ? t48519 : ({ Value t48517; t48517 = ({ const Value t48518 = get(B14_27481, NM(676), SITE(30644)); if (t48518.none()) goto L48516; get(t48518, NM(677), SITE(30645)); }); L48516: t48517; }); }); truthy(t48520) ? t48520 : Value(0.0); }); Value V5_27493 = ({ const Value t48522 = G.over11_7728; Value t48521 = get(t48522, NM(296), SITE(30646)); if (!truthy(t48521)) { t48521 = ({ const Value t48523[] = {Value(1200.0)}; construct(global(NM(205), SITE(30648)), t48523, uint32_t(1)); }); set(t48522, NM(296), t48521, SITE(30647)); } t48521; });
{ double k_27497 = ((-2.0) * M7_27490);
for (; ({ double t48525 = k_27497; less(Value(t48525), add(add(N8_27475, Value(M7_27490)), Value(1.0)), 2); }); (k_27497 = (k_27497 + 1.0))) {
if (((k_27497 >= 0.0) && less(Value(k_27497), N8_27475, 0))) {
(void)({ double t48527 = (k_27497 + (2.0 * M7_27490)); ({ const Value t48526 = element(Y_27479, k_27497); put(V5_27493, Value(t48527), t48526); t48526; }); });
} else {
if (!truthy(R6_27491)) {
(void)({ double t48529 = (k_27497 + (2.0 * M7_27490)); ({ const Value t48528 = element(Y_27479, ((k_27497 < 0.0) ? 0.0 : (num(N8_27475) - 1.0))); put(V5_27493, Value(t48529), t48528); t48528; }); });
} else {
{
Value q2_27498 = ({ const Value t48530 = get(K2_27471, NM(104), SITE(30649)); ({ const Value t48531[] = {n3_27472, get(K2_27471, NM(116), SITE(30650)), add(i0_27474, Value(k_27497))}; invoke(t48530, NM(1502), SITE(30651), t48531, uint32_t(3)); }); });
(void)({ double t48536 = (k_27497 + (2.0 * M7_27490)); ({ const Value t48535 = ({ const Value t48532 = K2_27471; ({ const Value t48533[] = {(truthy(element(get(R6_27491, NM(699), SITE(30655)), q2_27498)) ? Value(({ Value t48534 = element(get(R6_27491, NM(140), SITE(30652)), q2_27498); Jmax(num(t48534), num((less(element(get(R6_27491, NM(699), SITE(30653)), q2_27498), Value(1.0), 1) ? lv_27492 : Value(0.0)))); })) : element(get(R6_27491, NM(140), SITE(30654)), q2_27498)), z_27473}; invoke(t48532, NM(524), SITE(30656), t48533, uint32_t(2)); }); }); put(V5_27493, Value(t48536), t48535); t48535; }); });
}
}
}
} }
double from4_27495 = 0.0;
while (((from4_27495 > (-M7_27490)) && !({ Value t48537 = f3043(from4_27495, V5_27493, M7_27490); less(t48537, Value((num(f3043((from4_27495 - 1.0), V5_27493, M7_27490)) - 0.3)), 0); }))) {
(from4_27495 = (from4_27495 - 1.0));
}
if ((from4_27495 == (-M7_27490))) {
(void)(from4_27495 = ((-Jmod((Jmod(num(i0_27474), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t48538 = c2_27482; invoke(t48538, NM(119), SITE(30657), nullptr, uint32_t(0)); });
{ double i_27499 = from4_27495;
for (; ({ double t48540 = i_27499; less(Value(t48540), add(N8_27475, Value(3.0)), 0); }); (i_27499 = (i_27499 + 1.0))) {
{
if (!(({ Value t48541 = f3043(i_27499, V5_27493, M7_27490); less(t48541, f3043((i_27499 - 1.0), V5_27493, M7_27490), 0); }) && ({ Value t48542 = f3043(i_27499, V5_27493, M7_27490); less(t48542, f3043((i_27499 + 1.0), V5_27493, M7_27490), 2); }))) {
continue;
}
double e_27500 = i_27499; Value top3_27501 = f3043(i_27499, V5_27493, M7_27490);
while ((({ double t48543 = e_27500; less(Value(t48543), add(N8_27475, Value(M7_27490)), 0); }) && ({ Value t48544 = f3043((e_27500 + 1.0), V5_27493, M7_27490); less(t48544, Value((num(f3043(e_27500, V5_27493, M7_27490)) - 0.3)), 3); }))) {
(e_27500 = (e_27500 + 1.0));
}
double fall3_27502 = (num(f3043(e_27500, V5_27493, M7_27490)) - num(top3_27501));
if (((fall3_27502 < 3.0) || (e_27500 < (-1.0)))) {
{
(void)(i_27499 = ({ double t48545 = i_27499; Jmax(t48545, e_27500); }));
continue;
}
}
Value x_27503 = add(x02_27476, Value((i_27499 * num(SP_27478)))); Value xe_27504 = add(x02_27476, Value((e_27500 * num(SP_27478))));
(void)({ const Value t48546 = c2_27482; ({ const Value t48547[] = {x_27503, top3_27501}; invoke(t48546, NM(326), SITE(30658), t48547, uint32_t(2)); }); });
{ double q2_27506 = (i_27499 + 1.0);
for (; ({ double t48549 = q2_27506; (t48549 <= e_27500); }); (q2_27506 = (q2_27506 + 1.0))) {
(void)({ const Value t48550 = c2_27482; ({ const Value t48551[] = {add(x02_27476, Value((q2_27506 * num(SP_27478)))), f3043(q2_27506, V5_27493, M7_27490)}; invoke(t48550, NM(276), SITE(30659), t48551, uint32_t(2)); }); });
} }
double lean6_27505 = (({ double t48553 = (num(({ const Value t48552[] = {get(get(K2_27471, NM(515), SITE(30660)), NM(516), SITE(30661)), add(Value(1801.0), n3_27472), add(i0_27474, Value(i_27499))}; call(G.hash_268, undefined, t48552, uint32_t(3)); })) - 0.35); (t48553 * (num(xe_27504) - num(x_27503))); }) * 0.7);
(void)({ const Value t48554 = c2_27482; ({ const Value t48555[] = {({ const Value t48556[] = {x_27503, xe_27504, Value(0.72)}; call(G.mix3_265, undefined, t48556, uint32_t(3)); }), add(f3043(e_27500, V5_27493, M7_27490), Value((fall3_27502 * 0.16))), add(x_27503, Value(lean6_27505)), add(top3_27501, Value((fall3_27502 * 0.9))), add(x_27503, Value((lean6_27505 * 0.4))), add(top3_27501, Value((fall3_27502 * 0.45)))}; invoke(t48554, NM(338), SITE(30662), t48555, uint32_t(6)); }); });
(void)({ const Value t48557 = c2_27482; ({ const Value t48558[] = {Value((num(x_27503) - ((num(xe_27504) - num(x_27503)) * 0.06))), add(top3_27501, Value((fall3_27502 * 0.2))), x_27503, top3_27501}; invoke(t48557, NM(327), SITE(30663), t48558, uint32_t(4)); }); });
(void)(i_27499 = e_27500);
}
} }
(void)({ const Value t48563 = ({ const Value t48559[] = {({ const Value t48560[] = {({ const Value t48561[] = {get(L5_27485, NM(104), SITE(30664)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc18_27484, undefined, t48561, uint32_t(3)); }), get(L5_27485, NM(506), SITE(30665)), Value((num(air_27488) * 0.7))}; call(mixc18_27484, undefined, t48560, uint32_t(3)); }), Value(({ double t48562 = ((0.42 * num(sharp_27486)) * num(sun_27489)); (t48562 * (0.3 + (0.7 * num(get(L5_27485, NM(502), SITE(30666)))))); }))}; call(css12_27483, undefined, t48559, uint32_t(2)); }); set(c2_27482, NM(27), t48563, SITE(30667)); t48563; });
(void)({ const Value t48564 = c2_27482; invoke(t48564, NM(204), SITE(30668), nullptr, uint32_t(0)); });
if (less(z_27473, Value(2700.0), 0)) {
{
(void)({ const Value t48565 = c2_27482; invoke(t48565, NM(119), SITE(30669), nullptr, uint32_t(0)); });
{ double i_27507 = 1.0;
for (; ({ double t48567 = i_27507; (t48567 < (num(N8_27475) - 1.0)); }); (i_27507 = (i_27507 + 1.0))) {
if ((({ Value t48568 = element(Y_27479, i_27507); less(t48568, element(Y_27479, (i_27507 - 1.0)), 0); }) || ({ Value t48569 = element(Y_27479, i_27507); less(t48569, element(Y_27479, (i_27507 + 1.0)), 0); }))) {
{
(void)({ const Value t48570 = c2_27482; ({ const Value t48571[] = {add(x02_27476, Value(((i_27507 - 0.5) * num(SP_27478)))), Value((num(({ Value t48572 = element(Y_27479, i_27507); add(t48572, element(Y_27479, (i_27507 - 1.0))); })) / 2.0))}; invoke(t48570, NM(326), SITE(30670), t48571, uint32_t(2)); }); });
(void)({ const Value t48573 = c2_27482; ({ const Value t48574[] = {add(x02_27476, Value((i_27507 * num(SP_27478)))), element(Y_27479, i_27507)}; invoke(t48573, NM(276), SITE(30671), t48574, uint32_t(2)); }); });
(void)({ const Value t48575 = c2_27482; ({ const Value t48576[] = {add(x02_27476, Value(((i_27507 + 0.5) * num(SP_27478)))), Value((num(({ Value t48577 = element(Y_27479, i_27507); add(t48577, element(Y_27479, (i_27507 + 1.0))); })) / 2.0))}; invoke(t48575, NM(276), SITE(30672), t48576, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t48582 = ({ const Value t48578[] = {({ const Value t48579[] = {G.WARM13_3110, G.WHITE12_3109, Value(0.4)}; call(mixc18_27484, undefined, t48579, uint32_t(3)); }), Value(({ double t48581 = ({ double t48580 = ((0.25 * num(sharp_27486)) * num(sun_27489)); (t48580 * num(get(L5_27485, NM(502), SITE(30673)))); }); (t48581 * (1.0 - num(air_27488))); }))}; call(css12_27483, undefined, t48578, uint32_t(2)); }); set(c2_27482, NM(289), t48582, SITE(30674)); t48582; });
(void)({ const double t48583 = 1.0; set(c2_27482, NM(290), Value(t48583), SITE(30675)); t48583; });
(void)({ const Value t48584 = c2_27482; invoke(t48584, NM(291), SITE(30676), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_27487, Value(0.05), 1) && less(z_27473, Value(1300.0), 1))) {
{
double m3_27508 = ({ Value t48585 = get(K2_27471, NM(116), SITE(30677)); (num(t48585) / num(add(z_27473, get(K2_27471, NM(517), SITE(30678))))); }); Value base11_27509 = ({ Value t48588 = ({ const Value t48586 = get(K2_27471, NM(515), SITE(30679)); ({ const Value t48587[] = {get(K2_27471, NM(103), SITE(30680))}; invoke(t48586, NM(42), SITE(30681), t48587, uint32_t(1)); }); }); add(t48588, Value((Jmin((num(z_27473) - 45.0), 5000.0) * 0.004))); }); double sheet10_27510 = (less(z_27473, Value(2600.0), 0) ? 120.0 : (less(z_27473, Value(5000.0), 0) ? 190.0 : (less(z_27473, Value(9000.0), 0) ? 330.0 : (less(z_27473, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_27511 = ({ const Value t48589[] = {({ const Value t48590[] = {get(L5_27485, NM(104), SITE(30682)), ({ const Value t48591 = L5_27485; ({ const Value t48592[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t48591, NM(193), SITE(30683), t48592, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_27484, undefined, t48590, uint32_t(3)); }), get(L5_27485, NM(506), SITE(30684)), Value((num(air_27488) * 0.75))}; call(mixc18_27484, undefined, t48589, uint32_t(3)); }); Value F6_27512 = ({ const Value t48593[] = {Value(0.65), Value(0.3), get(L5_27485, NM(549), SITE(30685))}; call(G.mix3_265, undefined, t48593, uint32_t(3)); });
Value T_2_27513 = ({ const Value t48594[] = {N8_27475}; construct(global(NM(205), SITE(30686)), t48594, uint32_t(1)); });
{ double i_27516 = 0.0;
for (; less(Value(i_27516), N8_27475, 0); (i_27516 = (i_27516 + 1.0))) {
(void)({ double t48599 = i_27516; ({ const double t48598 = ((num(({ const Value t48596 = get(K2_27471, NM(104), SITE(30687)); ({ const Value t48597[] = {Value((num(add(i0_27474, Value(i_27516))) * num(dx_27477))), z_27473}; invoke(t48596, NM(81), SITE(30688), t48597, uint32_t(2)); }); })) - num(base11_27509)) / sheet10_27510); put(T_2_27513, Value(t48599), Value(t48598)); t48598; }); });
} }

(void)({ const Value t48600 = c2_27482; invoke(t48600, NM(119), SITE(30689), nullptr, uint32_t(0)); });
Value cr_27515 = Value(array());
{ double i_27518 = 0.0;
for (; less(Value(i_27518), N8_27475, 0); (i_27518 = (i_27518 + 1.0))) {
{
if (less(f3044(i_27518, T_2_27513), Value(0.84), 2)) {
continue;
}
double e_27519 = i_27518;
while ((({ double t48602 = e_27519; (t48602 < (num(N8_27475) - 1.0)); }) && less(f3044((e_27519 + 1.0), T_2_27513), Value(0.84), 1))) {
(e_27519 = (e_27519 + 1.0));
}
double h4_27520 = Jmax(2.0, ((0.34 * sheet10_27510) * m3_27508)); Value u_27523 = ({ double t48603 = i_27518; f3046(t48603, (i_27518 - 1.0), N8_27475, T_2_27513); }); Value v_27524 = ({ double t48604 = e_27519; f3046(t48604, (e_27519 + 1.0), N8_27475, T_2_27513); }); Value P15_27526 = ({ double t48605 = i_27518; f3047(t48605, (i_27518 - 1.0), u_27523, x02_27476, SP_27478, Y_27479, K2_27471, n3_27472, i0_27474); }); Value Q6_27527 = ({ double t48606 = e_27519; f3047(t48606, (e_27519 + 1.0), v_27524, x02_27476, SP_27478, Y_27479, K2_27471, n3_27472, i0_27474); });
(void)({ const Value t48607 = c2_27482; ({ const Value t48608[] = {Value(({ Value t48609 = element(P15_27526, 0.0); (num(t48609) - (0.4 * num(SP_27478))); })), ({ Value t48610 = element(P15_27526, 1.0); add(t48610, Value((h4_27520 * num(element(P15_27526, 2.0))))); })}; invoke(t48607, NM(326), SITE(30690), t48608, uint32_t(2)); }); });
(void)({ const Value t48611 = c2_27482; ({ const Value t48612[] = {element(P15_27526, 0.0), element(P15_27526, 1.0)}; invoke(t48611, NM(276), SITE(30691), t48612, uint32_t(2)); }); });
{ double q2_27534 = i_27518;
for (; ({ double t48614 = q2_27534; (t48614 <= e_27519); }); (q2_27534 = (q2_27534 + 1.0))) {
(void)({ const Value t48615 = c2_27482; ({ const Value t48616[] = {add(x02_27476, Value((q2_27534 * num(SP_27478)))), element(Y_27479, q2_27534)}; invoke(t48615, NM(276), SITE(30692), t48616, uint32_t(2)); }); });
} }
(void)({ const Value t48617 = c2_27482; ({ const Value t48618[] = {element(Q6_27527, 0.0), element(Q6_27527, 1.0)}; invoke(t48617, NM(276), SITE(30693), t48618, uint32_t(2)); }); });
(void)({ const Value t48619 = c2_27482; ({ const Value t48620[] = {({ Value t48621 = element(Q6_27527, 0.0); add(t48621, Value((0.4 * num(SP_27478)))); }), ({ Value t48622 = element(Q6_27527, 1.0); add(t48622, Value((h4_27520 * num(element(Q6_27527, 2.0))))); })}; invoke(t48619, NM(276), SITE(30694), t48620, uint32_t(2)); }); });
{ double q2_27535 = e_27519;
for (; ({ double t48624 = q2_27535; (t48624 >= i_27518); }); (q2_27535 = (q2_27535 - 1.0))) {
(void)({ const Value t48625 = c2_27482; ({ const Value t48626[] = {add(x02_27476, Value((q2_27535 * num(SP_27478)))), ({ Value t48627 = element(Y_27479, q2_27535); add(t48627, Value((h4_27520 * f3045(q2_27535, K2_27471, n3_27472, i0_27474)))); })}; invoke(t48625, NM(276), SITE(30695), t48626, uint32_t(2)); }); });
} }
(void)({ const Value t48628 = c2_27482; invoke(t48628, NM(277), SITE(30696), nullptr, uint32_t(0)); });
{ double q2_27536 = i_27518;
for (; ({ double t48630 = q2_27536; (t48630 <= e_27519); }); (q2_27536 = (q2_27536 + 1.0))) {
if (less(({ const Value t48631[] = {get(get(K2_27471, NM(515), SITE(30697)), NM(516), SITE(30698)), add(Value(1812.0), n3_27472), add(i0_27474, Value(q2_27536))}; call(G.hash_268, undefined, t48631, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48632 = cr_27515; ({ const Value t48633[] = {listed({add(x02_27476, Value((q2_27536 * num(SP_27478)))), element(Y_27479, q2_27536), Value((h4_27520 * ({ Value t48638 = (truthy(({ const bool t48635 = ({ double t48634 = q2_27536; (t48634 == i_27518); }); !t48635 ? Value(t48635) : Value(i_27518); })) ? u_27523 : Value(1.0)); Jmin(num(t48638), num(((({ double t48636 = q2_27536; (t48636 == e_27519); }) && ({ double t48637 = e_27519; (t48637 < (num(N8_27475) - 1.0)); })) ? v_27524 : Value(1.0)))); })))})}; invoke(t48632, NM(2), SITE(30699), t48633, uint32_t(1)); }); });
}
} }
(void)(i_27518 = e_27519);
}
} }
(void)({ const Value t48640 = ({ const Value t48639[] = {dark5_27511, Value((num(F6_27512) * num(tables_27487)))}; call(css12_27483, undefined, t48639, uint32_t(2)); }); set(c2_27482, NM(27), t48640, SITE(30700)); t48640; });
(void)({ const Value t48641 = c2_27482; invoke(t48641, NM(204), SITE(30701), nullptr, uint32_t(0)); });
if (less(z_27473, Value(9000.0), 0)) {
{
(void)({ const Value t48642 = c2_27482; invoke(t48642, NM(119), SITE(30702), nullptr, uint32_t(0)); });
for (Walk t48643(cr_27515); t48643.next();) { const Value t48644 = listOf(t48643.now()); Value x_27537 = element(t48644, 0.0); Value y_27538 = element(t48644, 1.0); Value h4_27539 = element(t48644, 2.0);
{
(void)({ const Value t48645 = c2_27482; ({ const Value t48646[] = {x_27537, add(y_27538, Value((num(h4_27539) * 0.2)))}; invoke(t48645, NM(326), SITE(30703), t48646, uint32_t(2)); }); });
(void)({ const Value t48647 = c2_27482; ({ const Value t48648[] = {add(x_27537, Value(1.0)), add(y_27538, Value((num(h4_27539) * 0.9)))}; invoke(t48647, NM(276), SITE(30704), t48648, uint32_t(2)); }); });
}
}
(void)({ const Value t48651 = ({ const Value t48649[] = {({ const Value t48650[] = {dark5_27511, G.BLACK10_3111, Value(0.4)}; call(mixc18_27484, undefined, t48650, uint32_t(3)); }), Value((0.5 * num(tables_27487)))}; call(css12_27483, undefined, t48649, uint32_t(2)); }); set(c2_27482, NM(289), t48651, SITE(30705)); t48651; });
(void)({ const double t48652 = 0.8; set(c2_27482, NM(290), Value(t48652), SITE(30706)); t48652; });
(void)({ const Value t48653 = c2_27482; invoke(t48653, NM(291), SITE(30707), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48654 = c2_27482; invoke(t48654, NM(119), SITE(30708), nullptr, uint32_t(0)); });
{ double i_27540 = 1.0;
for (; less(Value(i_27540), N8_27475, 0); (i_27540 = (i_27540 + 1.0))) {
for (Walk t48656(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t48656.next();) { const Value t48657 = listOf(t48656.now()); Value u_27541 = element(t48657, 0.0); Value t_27542 = element(t48657, 1.0);
{
Value a2_27543 = f3044(i_27540, T_2_27513); Value b_27544 = f3044((i_27540 - 1.0), T_2_27513);
if ((less(a2_27543, add(u_27541, Value(0.05)), 1) && less(b_27544, add(u_27541, Value(0.05)), 1))) {
{
(void)({ const Value t48658 = c2_27482; ({ const Value t48659[] = {add(x02_27476, Value(((i_27540 - 1.0) * num(SP_27478)))), ({ Value t48660 = element(Y_27479, (i_27540 - 1.0)); add(t48660, Value((((num(b_27544) - num(u_27541)) * sheet10_27510) * m3_27508))); })}; invoke(t48658, NM(326), SITE(30709), t48659, uint32_t(2)); }); });
(void)({ const Value t48661 = c2_27482; ({ const Value t48662[] = {add(x02_27476, Value((i_27540 * num(SP_27478)))), ({ Value t48663 = element(Y_27479, i_27540); add(t48663, Value((((num(a2_27543) - num(u_27541)) * sheet10_27510) * m3_27508))); })}; invoke(t48661, NM(276), SITE(30710), t48662, uint32_t(2)); }); });
}
}
(void)({ t_27542; undefined; });
}
}
} }
(void)({ const Value t48666 = ({ const Value t48664[] = {dark5_27511, Value(({ double t48665 = (0.3 * num(tables_27487)); (t48665 * (1.0 - num(air_27488))); }))}; call(css12_27483, undefined, t48664, uint32_t(2)); }); set(c2_27482, NM(289), t48666, SITE(30711)); t48666; });
(void)({ const double t48667 = Jmax(0.8, (5.0 * m3_27508)); set(c2_27482, NM(290), Value(t48667), SITE(30712)); t48667; });
(void)({ const Value t48668 = c2_27482; invoke(t48668, NM(291), SITE(30713), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3042(const Call& c) { (void)c;  return Value(f3042(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// sunshade 100301
Value w3067(const Call& c) { (void)c;     Value S44_27714 = c[0]; Value x_27715 = c[1]; Value col_27716 = c[2]; Value t48962 = c[3]; if (t48962.undef()) t48962 = Value(object()); const Value t48963 = t48962; needObject(t48963); Value t48964 = get(t48963, NM(140), SITE(30923)); if (t48964.undef()) t48964 = Value(2.35); Value h4_27717 = t48964; Value t48965 = get(t48963, NM(4), SITE(30924)); if (t48965.undef()) t48965 = Value(1.35); Value w_27718 = t48965; Value two11_27719 = get(t48963, NM(736), SITE(30925)); 
const Value t48966 = S44_27714; needObject(t48966); Value P15_27720 = get(t48966, NM(892), SITE(30926)); Value mat5_27721 = get(t48966, NM(484), SITE(30927));
(void)({ const Value t48967 = P15_27720; ({ const Value t48968[] = {listed({listed({listed({x_27715, Value(0.0)}), listed({x_27715, h4_27717})})}), get(S44_27714, NM(190), SITE(30928)), Value(1.3)}; invoke(t48967, NM(210), SITE(30929), t48968, uint32_t(3)); }); });
Value e_27722 = listed({listed({Value((num(x_27715) - num(w_27718))), Value((num(h4_27717) - 0.52))}), listed({Value((num(x_27715) - (num(w_27718) * 0.62))), Value((num(h4_27717) - 0.12))}), listed({x_27715, add(h4_27717, Value(0.1))}), listed({add(x_27715, Value((num(w_27718) * 0.62))), Value((num(h4_27717) - 0.12))}), listed({add(x_27715, w_27718), Value((num(h4_27717) - 0.52))}), listed({add(x_27715, Value((num(w_27718) * 0.5))), Value((num(h4_27717) - 0.44))}), listed({x_27715, Value((num(h4_27717) - 0.54))}), listed({Value((num(x_27715) - (num(w_27718) * 0.5))), Value((num(h4_27717) - 0.44))})});
(void)({ const Value t48969 = P15_27720; ({ const Value t48970[] = {e_27722, ({ const Value t48971[] = {col_27716}; call(mat5_27721, undefined, t48971, uint32_t(1)); })}; invoke(t48969, NM(487), SITE(30930), t48970, uint32_t(2)); }); });
if (truthy(two11_27719)) {
(void)({ const Value t48972 = P15_27720; ({ const Value t48973[] = {listed({listed({Value((num(x_27715) - (num(w_27718) * 0.34))), Value((num(h4_27717) - 0.48))}), listed({Value((num(x_27715) - (num(w_27718) * 0.2))), Value((num(h4_27717) - 0.02))}), listed({x_27715, add(h4_27717, Value(0.1))}), listed({add(x_27715, Value((num(w_27718) * 0.2))), Value((num(h4_27717) - 0.02))}), listed({add(x_27715, Value((num(w_27718) * 0.34))), Value((num(h4_27717) - 0.48))}), listed({x_27715, Value((num(h4_27717) - 0.54))})}), ({ const Value t48974[] = {two11_27719}; call(mat5_27721, undefined, t48974, uint32_t(1)); }), Value(false)}; invoke(t48972, NM(487), SITE(30931), t48973, uint32_t(3)); }); });
}
return undefined;
}
// flush2 101571
Value f3123(Value run9_28127, Value i0_28051, Value dx_28054, Value sd_28069, Box* j_28120, Box* cell3_28130, Value d0_28070, Value G23_28071, double tk_28126, bool tea2_28067, Value world_28061) { Globals& G = *now_; 
if (less(lengthOf(run9_28127, SITE(31429)), Value(2.0), 1)) {
{
double X_28133 = (num(add(i0_28051, element(element(run9_28127, double(i32(num(lengthOf(run9_28127, SITE(31430)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_28054)); Value k_28134 = (f3119(X_28133, tea2_28067, world_28061) ? (less(({ const Value t49827[] = {sd_28069, Value(1953.0), Value(double(i32(num(j_28120->v)) >> (u32(2.0) & 31))), cell3_28130->v}; call(G.hash_268, undefined, t49827, uint32_t(4)); }), Value(0.3), 0) ? TX(1621) : TX(1293)) : element(f3096(add(d0_28070, Value(((({ double t49830 = (0.7 * num(({ const Value t49828[] = {sd_28069, Value(1969.0), Value(double(i32(num(j_28120->v)) >> (u32(2.0) & 31))), cell3_28130->v}; call(G.hash_268, undefined, t49828, uint32_t(4)); }))); (t49830 + (0.3 * num(({ const Value t49829[] = {sd_28069, Value(1970.0), j_28120->v, cell3_28130->v}; call(G.hash_268, undefined, t49829, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_28135 = ({ const Value t49831 = G23_28071; ({ const Value t49832[] = {k_28134}; invoke(t49831, NM(75), SITE(31431), t49832, uint32_t(1)); }); });
if (!truthy(l_28135)) {
(void)({ const Value t49833 = G23_28071; ({ const Value t49834[] = {k_28134, (l_28135 = Value(array()))}; invoke(t49833, NM(76), SITE(31432), t49834, uint32_t(2)); }); });
}
(void)({ const Value t49835 = l_28135; ({ const Value t49836[] = {listed({Value(tk_28126), ({ const Value t49837 = run9_28127; invoke(t49837, NM(74), SITE(31433), nullptr, uint32_t(0)); })})}; invoke(t49835, NM(2), SITE(31434), t49836, uint32_t(1)); }); });
}
}
(void)({ const double t49838 = 0.0; set(run9_28127, NM(82), Value(t49838), SITE(31435)); t49838; });
return undefined;
}
// blanketman 106619
Value f3279(Value K2_29532, Value X_29533, Value z_29534, Value i_29535, Value dir_29536, Value walk6_29537) { Globals& G = *now_; if (missing(dir_29536)) dir_29536 = Value(1.0); 
(void)({ const Value t52847 = K2_29532; ({ const Value t52848[] = {X_29533, z_29534, ({ Obj* t52849 = object(3); copyInto(t52849, ({ const Value t52850 = K2_29532; ({ const Value t52851[] = {i_29535}; invoke(t52850, NM(578), SITE(33078), t52851, uint32_t(1)); }); })); t52849->put(NM(370), dir_29536); t52849->put(NM(784), walk6_29537); Value{t52849}; })}; invoke(t52847, NM(579), SITE(33079), t52848, uint32_t(3)); }); });
Value q2_29538 = ({ Value t52852 = G.WOOL_3341; element(t52852, Jmod(double(i32(num(i_29535)) & i32(255.0)), 5.0)); }); Value P15_29539 = ({ const Value t52853[] = {K2_29532, X_29533, z_29534, dir_29536, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29538}; call(G.cloth_3339, undefined, t52853, uint32_t(6)); });
if (less(get(P15_29539, NM(302), SITE(33080)), Value(4.0), 1)) {
(void)({ const Value t52854 = P15_29539; ({ const Value t52855[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52856 = K2_29532; ({ const Value t52857[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52856, NM(479), SITE(33081), t52857, uint32_t(2)); }); }), Value(1.0)}; invoke(t52854, NM(210), SITE(33082), t52855, uint32_t(3)); }); });
}
(void)({ const Value t52858[] = {K2_29532, P15_29539, Value(0.02), Value(1.7)}; call(G.strawhat_3340, undefined, t52858, uint32_t(4)); });
return undefined;
}
// lev 109900
Value f3295(Value X_29746, Value K2_29723, Value world_29730) { 
return ({ Value t53275 = ({ Value t53270; t53270 = ({ const Value t53272 = get(({ Value t53271 = get(K2_29723, NM(619), SITE(33349)); element(t53271, get(K2_29723, NM(620), SITE(33350))); }), NM(676), SITE(33351)); if (t53272.none()) goto L53269; get(t53272, NM(677), SITE(33352)); }); L53269: t53270; }); add(t53275, Value(Jmax(0.0, (num(({ const Value t53273 = world_29730; ({ const Value t53274[] = {X_29746}; invoke(t53273, NM(42), SITE(33353), t53274, uint32_t(1)); }); })) - 5.5)))); });
}
// cane 112182
Value f3350(Value K2_30242, Value n3_30243, Value z_30244, Value i0_30245, Value N8_30246, Value x02_30247, Value dx_30248, Value SP_30249, Value Y_30250) { Globals& G = *now_; 
const Value t54234 = K2_30242; needObject(t54234); Value c2_30251 = get(t54234, NM(186), SITE(33927)); Value css12_30252 = get(t54234, NM(479), SITE(33928)); Value mixc18_30253 = get(t54234, NM(480), SITE(33929)); Value L5_30254 = get(t54234, NM(207), SITE(33930)); Value world_30255 = get(t54234, NM(515), SITE(33931)); Value tone3_30256 = get(t54234, NM(372), SITE(33932)); Value f3_30257 = get(t54234, NM(116), SITE(33933)); Value dz_30258 = get(t54234, NM(517), SITE(33934)); double m3_30259 = (num(f3_30257) / num(add(z_30244, dz_30258))); Value F6_30260 = element(G.CANE_3540, z_30244); Value sd_30261 = get(world_30255, NM(516), SITE(33935)); Value ripe_30262 = ({ const Value t54235[] = {K2_30242}; call(G.season2_3512, undefined, t54235, uint32_t(1)); }); double wind_30263 = (std::sin((num(get(K2_30242, NM(507), SITE(33936))) * 0.8)) * 0.12);

Value green5_30266 = ({ const Value t54236[] = {z_30244, ({ const Value t54237 = L5_30254; ({ const Value t54238[] = {({ const Value t54239[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_30262) * 0.4))}; call(mixc18_30253, undefined, t54239, uint32_t(3)); })}; invoke(t54237, NM(193), SITE(33937), t54238, uint32_t(1)); }); })}; call(tone3_30256, undefined, t54236, uint32_t(2)); }); Value soil_30267 = ({ const Value t54240[] = {z_30244, ({ const Value t54241 = L5_30254; ({ const Value t54242[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t54241, NM(193), SITE(33938), t54242, uint32_t(1)); }); })}; call(tone3_30256, undefined, t54240, uint32_t(2)); }); Value run9_30268 = Value(array());
Box* l_30269 = box(Value(array())); Box* what_30270 = box(Value(0.0));

{ double i_30275 = 0.0;
for (; less(Value(i_30275), N8_30246, 0); (i_30275 = (i_30275 + 1.0))) {
{
double X_30276 = (num(add(i0_30245, Value(i_30275))) * num(dx_30248)); double u_30277 = ({ double t54244 = (X_30276 / num(F6_30260)); (t54244 - std::floor((X_30276 / num(F6_30260)))); }); Value on14_30278 = ({ const Value t54252 = ({ const bool t54249 = ((less(({ const Value t54245[] = {K2_30242, Value(X_30276), TX(2252)}; call(G.share6_3538, undefined, t54245, uint32_t(3)); }), Value(0.55), 1) && (u_30277 > 0.05)) && (u_30277 < 0.95)); !t54249 ? Value(t54249) : ({ const bool t54248 = less(z_30244, Value(130.0), 1); t54248 ? Value(t54248) : ({ const Value t54246 = K2_30242; ({ const Value t54247[] = {Value(X_30276), Value(26.0)}; invoke(t54246, NM(530), SITE(33939), t54247, uint32_t(2)); }); }); }); }); !truthy(t54252) ? t54252 : Value(less(({ const Value t54250 = get(K2_30242, NM(104), SITE(33940)); ({ const Value t54251[] = {Value(X_30276), z_30244}; invoke(t54250, NM(531), SITE(33941), t54251, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30279 = (truthy(on14_30278) ? f3352(X_30276, sd_30261, F6_30260, n3_30243) : (-1.0)); double w_30280 = ((h4_30279 < 0.0) ? 0.0 : ((h4_30279 == 0.0) ? 1.0 : ((h4_30279 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30280), what_30270->v)) {
{
(void)f3353(l_30269, run9_30268, what_30270);
(void)(what_30270->v = Value(w_30280));
}
}
if (truthy(w_30280)) {
(void)({ const Value t54253 = l_30269->v; ({ const Value t54254[] = {listed({add(x02_30247, Value((i_30275 * num(SP_30249)))), element(Y_30250, i_30275), Value(h4_30279), add(i0_30245, Value(i_30275))})}; invoke(t54253, NM(2), SITE(33942), t54254, uint32_t(1)); }); });
}
}
} }
(void)f3353(l_30269, run9_30268, what_30270);
for (Walk t54255(run9_30268); t54255.next();) { const Value t54256 = listOf(t54255.now()); Value w_30281 = element(t54256, 0.0); Value q2_30282 = element(t54256, 1.0);
{
(void)({ const Value t54257 = c2_30251; invoke(t54257, NM(119), SITE(33943), nullptr, uint32_t(0)); });
if (equal(w_30281, Value(1.0))) {
{
double d_30283 = Jmax(1.4, (({ Value t54262 = ({ const Value t54258 = K2_30242; ({ const Value t54259[] = {Value(0.0), Value((num(z_30244) * 0.84))}; invoke(t54258, NM(524), SITE(33944), t54259, uint32_t(2)); }); }); (num(t54262) - num(({ const Value t54260 = K2_30242; ({ const Value t54261[] = {Value(0.0), z_30244}; invoke(t54260, NM(524), SITE(33945), t54261, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t54263 = c2_30251; ({ const Value t54264[] = {element(element(q2_30282, 0.0), 0.0), element(element(q2_30282, 0.0), 1.0)}; invoke(t54263, NM(326), SITE(33946), t54264, uint32_t(2)); }); });
for (Walk t54265(q2_30282); t54265.next();) { Value p_30284 = t54265.now();
(void)({ const Value t54266 = c2_30251; ({ const Value t54267[] = {element(p_30284, 0.0), element(p_30284, 1.0)}; invoke(t54266, NM(276), SITE(33947), t54267, uint32_t(2)); }); });
}
for (Walk t54268(({ const Value t54270 = ({ const Value t54269 = q2_30282; invoke(t54269, NM(74), SITE(33948), nullptr, uint32_t(0)); }); invoke(t54270, NM(59), SITE(33949), nullptr, uint32_t(0)); })); t54268.next();) { Value p_30285 = t54268.now();
(void)({ const Value t54271 = c2_30251; ({ const Value t54272[] = {element(p_30285, 0.0), add(element(p_30285, 1.0), Value(d_30283))}; invoke(t54271, NM(276), SITE(33950), t54272, uint32_t(2)); }); });
}
(void)({ const Value t54273 = c2_30251; invoke(t54273, NM(277), SITE(33951), nullptr, uint32_t(0)); });
(void)({ const Value t54275 = ({ const Value t54274[] = {soil_30267, Value(0.9)}; call(css12_30252, undefined, t54274, uint32_t(2)); }); set(c2_30251, NM(27), t54275, SITE(33952)); t54275; });
(void)({ const Value t54276[] = {Value(function(w3354, "", 0, {c2_30251}, 2))}; call(G.plain2_1077, undefined, t54276, uint32_t(1)); });
continue;
}
}
(void)({ const Value t54277 = c2_30251; ({ const Value t54278[] = {element(element(q2_30282, 0.0), 0.0), add(element(element(q2_30282, 0.0), 1.0), Value(2.0))}; invoke(t54277, NM(326), SITE(33953), t54278, uint32_t(2)); }); });
for (Walk t54279(q2_30282); t54279.next();) { Value p_30286 = t54279.now();
{
Value j_30287 = ({ const Value t54280[] = {element(p_30286, 3.0), n3_30243}; call(G.hash_268, undefined, t54280, uint32_t(2)); }); double k_30288 = (equal(w_30281, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t54281 = c2_30251; ({ const Value t54282[] = {Value((({ Value t54283 = element(p_30286, 0.0); (num(t54283) - (num(SP_30249) * 0.3)); }) + ((wind_30263 * m3_30259) * k_30288))), Value(({ Value t54285 = element(p_30286, 1.0); (num(t54285) - (num(({ Value t54284 = element(p_30286, 2.0); add(t54284, Value((k_30288 * ((0.7 * num(j_30287)) - 0.2)))); })) * m3_30259)); }))}; invoke(t54281, NM(276), SITE(33954), t54282, uint32_t(2)); }); });
(void)({ const Value t54286 = c2_30251; ({ const Value t54287[] = {({ Value t54288 = element(p_30286, 0.0); add(t54288, Value((num(SP_30249) * 0.2))); }), Value(({ Value t54290 = element(p_30286, 1.0); (num(t54290) - (({ Value t54289 = element(p_30286, 2.0); (num(t54289) - (k_30288 * (0.2 + (0.3 * num(j_30287))))); }) * m3_30259)); }))}; invoke(t54286, NM(276), SITE(33955), t54287, uint32_t(2)); }); });
}
}
(void)({ const Value t54291 = c2_30251; ({ const Value t54292[] = {element(({ const Value t54293 = q2_30282; ({ const Value t54294[] = {Value((-1.0))}; invoke(t54293, NM(81), SITE(33956), t54294, uint32_t(1)); }); }), 0.0), add(element(({ const Value t54295 = q2_30282; ({ const Value t54296[] = {Value((-1.0))}; invoke(t54295, NM(81), SITE(33957), t54296, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t54291, NM(276), SITE(33958), t54292, uint32_t(2)); }); });
(void)({ const Value t54297 = c2_30251; invoke(t54297, NM(277), SITE(33959), nullptr, uint32_t(0)); });
(void)({ const Value t54302 = ({ const Value t54298[] = {(equal(w_30281, Value(3.0)) ? green5_30266 : ({ const Value t54299[] = {z_30244, ({ const Value t54300 = L5_30254; ({ const Value t54301[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t54300, NM(193), SITE(33960), t54301, uint32_t(1)); }); })}; call(tone3_30256, undefined, t54299, uint32_t(2)); }))}; call(css12_30252, undefined, t54298, uint32_t(1)); }); set(c2_30251, NM(27), t54302, SITE(33961)); t54302; });
(void)({ const Value t54303[] = {Value(function(w3355, "", 0, {c2_30251}, 2))}; call(G.row_1074, undefined, t54303, uint32_t(1)); });
if (less(z_30244, Value(300.0), 0)) {
{
(void)({ const Value t54305 = ({ const Value t54304[] = {get(K2_30242, NM(49), SITE(33962)), Value(0.3)}; call(css12_30252, undefined, t54304, uint32_t(2)); }); set(c2_30251, NM(289), t54305, SITE(33963)); t54305; });
(void)({ const double t54306 = 0.7; set(c2_30251, NM(290), Value(t54306), SITE(33964)); t54306; });
(void)({ const Value t54307 = c2_30251; invoke(t54307, NM(291), SITE(33965), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30281, Value(3.0)) && less(z_30244, Value(300.0), 0))) {
{
(void)({ const Value t54308 = c2_30251; invoke(t54308, NM(119), SITE(33966), nullptr, uint32_t(0)); });
for (Walk t54309(q2_30282); t54309.next();) { Value p_30289 = t54309.now();
{ double e_30290 = 0.0;
for (; ({ double t54311 = e_30290; (t54311 < (less(z_30244, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30290 = (e_30290 + 1.0))) {
{
Value x_30291 = ({ Value t54313 = element(p_30289, 0.0); add(t54313, Value((num(SP_30249) * num(({ const Value t54312[] = {element(p_30289, 3.0), Value(e_30290), Value(7.0)}; call(G.hash_268, undefined, t54312, uint32_t(3)); }))))); }); double t_30292 = (({ double t54315 = (0.5 + (0.45 * num(({ const Value t54314[] = {element(p_30289, 3.0), Value(e_30290), Value(8.0)}; call(G.hash_268, undefined, t54314, uint32_t(3)); })))); (t54315 * num(element(p_30289, 2.0))); }) * m3_30259);
(void)({ const Value t54316 = c2_30251; ({ const Value t54317[] = {x_30291, add(element(p_30289, 1.0), Value(1.0))}; invoke(t54316, NM(326), SITE(33967), t54317, uint32_t(2)); }); });
(void)({ const Value t54318 = c2_30251; ({ const Value t54319[] = {add(x_30291, Value(((wind_30263 * m3_30259) * 0.4))), Value((num(element(p_30289, 1.0)) - t_30292))}; invoke(t54318, NM(276), SITE(33968), t54319, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t54322 = ({ const Value t54320[] = {({ const Value t54321[] = {green5_30266, G.BLACK16_3502, Value(0.3)}; call(mixc18_30253, undefined, t54321, uint32_t(3)); }), Value(0.5)}; call(css12_30252, undefined, t54320, uint32_t(2)); }); set(c2_30251, NM(289), t54322, SITE(33969)); t54322; });
(void)({ const double t54323 = 0.8; set(c2_30251, NM(290), Value(t54323), SITE(33970)); t54323; });
(void)({ const Value t54324 = c2_30251; invoke(t54324, NM(291), SITE(33971), nullptr, uint32_t(0)); });
if (less(ripe_30262, Value(0.4), 1)) {
{
(void)({ const Value t54325 = c2_30251; invoke(t54325, NM(119), SITE(33972), nullptr, uint32_t(0)); });
for (Walk t54326(q2_30282); t54326.next();) { Value p_30293 = t54326.now();
if (less(({ const Value t54327[] = {element(p_30293, 3.0), Value(9.0)}; call(G.hash_268, undefined, t54327, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30294 = ({ Value t54328 = element(p_30293, 1.0); (num(t54328) - (num(add(element(p_30293, 2.0), Value(0.5))) * m3_30259)); });
(void)({ const Value t54329 = c2_30251; ({ const Value t54330[] = {element(p_30293, 0.0), Value((y_30294 + (0.6 * m3_30259)))}; invoke(t54329, NM(326), SITE(33973), t54330, uint32_t(2)); }); });
(void)({ const Value t54331 = c2_30251; ({ const Value t54332[] = {add(add(element(p_30293, 0.0), Value((wind_30263 * m3_30259))), Value((0.3 * m3_30259))), Value((y_30294 - (0.3 * m3_30259)))}; invoke(t54331, NM(276), SITE(33974), t54332, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54337 = ({ const Value t54333[] = {({ const Value t54334[] = {z_30244, ({ const Value t54335 = L5_30254; ({ const Value t54336[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t54335, NM(193), SITE(33975), t54336, uint32_t(1)); }); })}; call(tone3_30256, undefined, t54334, uint32_t(2)); }), Value((0.75 * num(ripe_30262)))}; call(css12_30252, undefined, t54333, uint32_t(2)); }); set(c2_30251, NM(289), t54337, SITE(33976)); t54337; });
(void)({ const double t54338 = Jmax(0.9, (0.2 * m3_30259)); set(c2_30251, NM(290), Value(t54338), SITE(33977)); t54338; });
(void)({ const Value t54339 = c2_30251; invoke(t54339, NM(291), SITE(33978), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// lobby 114274
Value f3387(Value K2_30630, Value i_30631, Value X_30632, Value m3_30633) { Globals& G = *now_; 
Value mat5_30635 = ({ const Value t55259[] = {K2_30630}; call(G.near6_3195, undefined, t55259, uint32_t(1)); }); Value P15_30636 = ({ const Value t55260[] = {K2_30630, ({ const Value t55261 = K2_30630; ({ const Value t55262[] = {X_30632, Value(60.0)}; invoke(t55261, NM(523), SITE(34386), t55262, uint32_t(2)); }); }), add(({ const Value t55263 = K2_30630; ({ const Value t55264[] = {({ const Value t55265 = get(K2_30630, NM(515), SITE(34387)); ({ const Value t55266[] = {add(X_30632, Value(24.0))}; invoke(t55265, NM(42), SITE(34388), t55266, uint32_t(1)); }); }), Value(60.0)}; invoke(t55263, NM(524), SITE(34389), t55264, uint32_t(2)); }); }), Value(1.0)), m3_30633, ({ const Value t55267 = K2_30630; ({ const Value t55268[] = {get(K2_30630, NM(49), SITE(34390)), Value(0.7)}; invoke(t55267, NM(479), SITE(34391), t55268, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t55260, uint32_t(5)); }); const Value t55269 = K2_30630; needObject(t55269); Value L5_30637 = get(t55269, NM(207), SITE(34392));
(void)({ const double t55270 = 0.9; set(get(K2_30630, NM(186), SITE(34393)), NM(290), Value(t55270), SITE(34394)); t55270; });
double w_30638 = 34.0; Value lit8_30639 = ({ const Value t55271 = L5_30637; ({ const Value t55272[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55271, NM(220), SITE(34395), t55272, uint32_t(4)); }); });
(void)({ const Value t55273 = P15_30636; ({ const Value t55274[] = {Value(4.0), Value(0.0), Value(w_30638), Value(6.4), ({ const Value t55275[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30635, undefined, t55275, uint32_t(1)); })}; invoke(t55273, NM(488), SITE(34396), t55274, uint32_t(5)); }); });
(void)({ const Value t55276 = P15_30636; ({ const Value t55277[] = {Value(5.4), Value(0.3), Value((w_30638 - 2.8)), Value(4.8), ({ const Value t55278 = K2_30630; ({ const Value t55279[] = {({ const Value t55280 = K2_30630; ({ const Value t55281[] = {({ const Value t55282 = L5_30637; ({ const Value t55283[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t55282, NM(193), SITE(34397), t55283, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_30639)))}; invoke(t55280, NM(480), SITE(34398), t55281, uint32_t(3)); }); })}; invoke(t55278, NM(479), SITE(34399), t55279, uint32_t(1)); }); })}; invoke(t55276, NM(488), SITE(34400), t55277, uint32_t(5)); }); });
(void)f568(K2_30630, P15_30636, Value(5.4), 0.3, (w_30638 - 2.8), 4.8, i_30631, lit8_30639);
(void)({ const Value t55284 = P15_30636; ({ const Value t55285[] = {({ const Value t55286 = global(NM(122), SITE(34401)); ({ const Value t55287[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3389, "", 2, {}, 2))}; invoke(t55286, NM(123), SITE(34402), t55287, uint32_t(2)); }); }), ({ const Value t55288[] = {G.CREAM6_3561}; call(mat5_30635, undefined, t55288, uint32_t(1)); }), Value(1.1)}; invoke(t55284, NM(210), SITE(34403), t55285, uint32_t(3)); }); });
(void)({ const Value t55289 = P15_30636; ({ const Value t55290[] = {Value(2.6), Value(6.2), Value((w_30638 + 2.8)), Value(0.8), ({ const Value t55291[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30635, undefined, t55291, uint32_t(1)); })}; invoke(t55289, NM(488), SITE(34404), t55290, uint32_t(5)); }); });
(void)({ const Value t55292 = P15_30636; ({ const Value t55293[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t55294[] = {({ Value t55295 = G.SHADE_3441; element(t55295, double(i32((num(f3388(1.0, K2_30630, i_30631)) * 6.0)) | i32(0.0))); })}; call(mat5_30635, undefined, t55294, uint32_t(1)); })}; invoke(t55292, NM(487), SITE(34405), t55293, uint32_t(2)); }); });
(void)({ const Value t55296 = P15_30636; ({ const Value t55297[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t55298[] = {G.CREAM6_3561}; call(mat5_30635, undefined, t55298, uint32_t(1)); }), Value(2.0)}; invoke(t55296, NM(210), SITE(34406), t55297, uint32_t(3)); }); });
Value t_30640 = ({ Value t55299 = G.RESORTS_3574; element(t55299, Jmod((double(i32(num(i_30631)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30644 = ({ Value t55301 = G.NEON3_3193; element(t55301, ({ Value t55300 = listed({TX(2255), TX(2257), TX(2182), TX(2256)}); element(t55300, double(i32((num(f3388(2.0, K2_30630, i_30631)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t55302[] = {K2_30630, P15_30636, t_30640, Value(21.0), Value(7.4), Value(1.5), ({ const Value t55303 = K2_30630; ({ const Value t55304[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30644, ({ const Value t55305[] = {get(L5_30637, NM(65), SITE(34407)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t55305, uint32_t(3)); })}; invoke(t55303, NM(480), SITE(34408), t55304, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_3201, undefined, t55302, uint32_t(8)); });
}
for (Walk t55306(listed({Value(2.0), Value(40.0), Value(43.4)})); t55306.next();) { Value a2_30645 = t55306.now();
(void)({ double t55309 = (9.0 + (4.0 * num(({ const Value t55307[] = {i_30631, Value(double(i32(num(a2_30645)) | i32(0.0)))}; call(G.hash_268, undefined, t55307, uint32_t(2)); })))); double t55310 = double(i32(num(add(Value((num(i_30631) * 3.0)), a2_30645))) & i32(1023.0)); f3307(K2_30630, P15_30636, a2_30645, Value(t55309), Value(t55310), ({ const Value t55308[] = {G.LEAF3_3560}; call(mat5_30635, undefined, t55308, uint32_t(1)); }), TX(2242)); });
}
{ double e_30646 = 0.0;
for (; (e_30646 < 5.0); (e_30646 = (e_30646 + 1.0))) {
(void)({ const Value t55312 = P15_30636; ({ const Value t55313[] = {Value((39.6 + (e_30646 * 1.5))), Value(0.5), Value(0.85), ({ const Value t55314[] = {(truthy(double(i32(e_30646) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30635, undefined, t55314, uint32_t(1)); }), Value(false)}; invoke(t55312, NM(349), SITE(34409), t55313, uint32_t(5)); }); });
} }
for (Walk t55315(listed({listed({Value(7.0), ({ Value t55317 = listed({TX(265), TX(139), TX(265), TX(186)}); element(t55317, double(i32((num(f3388(3.0, K2_30630, i_30631)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t55318 = listed({TX(186), TX(265), TX(139)}); element(t55318, double(i32((num(f3388(4.0, K2_30630, i_30631)) * 3.0)) | i32(0.0))); })})})); t55315.next();) { const Value t55316 = listOf(t55315.now()); Value a2_30647 = element(t55316, 0.0); Value k_30648 = element(t55316, 1.0);
(void)({ const Value t55319 = K2_30630; ({ const Value t55320[] = {made(SHAPE(521), {k_30648, add(X_30632, a2_30647), Value(1.0), Value(0.0), Value(4.6), ({ Value t55322 = G.COATS5_3450; element(t55322, ({ double t55321 = double(i32(num(add(Value((num(f3388(5.0, K2_30630, i_30631)) * 8.0)), a2_30647))) | i32(0.0)); Jmod(t55321, num(lengthOf(G.COATS5_3450, SITE(34410)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_30630, NM(515), SITE(34411)), NM(42), SITE(34412))}; invoke(t55319, NM(1604), SITE(34413), t55320, uint32_t(3)); }); });
}
if (less(get(L5_30637, NM(577), SITE(34414)), Value((-20.0)), 1)) {
{ double e_30649 = 0.0;
for (; (e_30649 < 4.0); (e_30649 = (e_30649 + 1.0))) {
(void)({ const Value t55324 = K2_30630; ({ const Value t55325[] = {({ Value t55326 = add(X_30632, Value(15.0)); add(t55326, Value((e_30649 * 4.0))); }), Value(59.0), ({ Obj* t55327 = object(4); copyInto(t55327, ({ const Value t55328 = K2_30630; ({ const Value t55329[] = {Value(double(i32(({ double t55330 = (num(i_30631) * 5.0); (t55330 + e_30649); })) & i32(4095.0)))}; invoke(t55328, NM(578), SITE(34415), t55329, uint32_t(1)); }); })); t55327->put(NM(588), (truthy(e_30649) ? ({ 0.0; undefined; }) : TX(2287))); t55327->put(NM(370), Value((truthy(double(i32(e_30649) & i32(1.0))) ? 1.0 : (-1.0)))); t55327->put(NM(84), ((e_30649 == 2.0) ? TX(2288) : ({ 0.0; undefined; }))); Value{t55327}; })}; invoke(t55324, NM(579), SITE(34416), t55325, uint32_t(3)); }); });
} }
}
if (less(get(L5_30637, NM(65), SITE(34417)), Value(0.01), 1)) {
(void)({ const Value t55331[] = {K2_30630, ({ const Value t55332 = P15_30636; ({ const Value t55333[] = {Value(21.0)}; invoke(t55332, NM(481), SITE(34418), t55333, uint32_t(1)); }); }), ({ const Value t55334 = P15_30636; ({ const Value t55335[] = {Value(3.0)}; invoke(t55334, NM(485), SITE(34419), t55335, uint32_t(1)); }); }), Value((16.0 * num(get(P15_30636, NM(302), SITE(34420))))), G.WARM20_3559, Value((0.2 * num(lit8_30639)))}; call(G.glow3_3199, undefined, t55331, uint32_t(6)); });
}
return undefined;
}
// hanging 117192
Value f3445(Value K2_31041, Value Q6_31042, double z_31043, Value o_31044) { Globals& G = *now_; 
const Value t56190 = listOf(({ const Value t56189[] = {K2_31041, Value(z_31043), Value(40.0)}; call(G.span3_3705, undefined, t56189, uint32_t(3)); })); Value x02_31045 = element(t56190, 0.0); Value x12_31046 = element(t56190, 1.0); double m3_31047 = ({ Value t56191 = get(K2_31041, NM(116), SITE(35070)); (num(t56191) / num(add(Value(z_31043), get(K2_31041, NM(517), SITE(35071))))); }); Value see3_31048 = add(({ const Value t56192[] = {K2_31041, Value(z_31043)}; call(G.up2_3718, undefined, t56192, uint32_t(2)); }), Value(5.0));
{ Box* i_31049 = box(Value(std::floor((num(x02_31045) / num(get(o_31044, NM(1734), SITE(35072)))))));
for (bool t56193 = false;; t56193 = true) { if (t56193) { i_31049 = box(i_31049->v); (i_31049->v = Value((num(i_31049->v) + 1.0)));
 } if (!({ Value t56194 = i_31049->v; less(t56194, Value(std::ceil((num(x12_31046) / num(get(o_31044, NM(1734), SITE(35073)))))), 2); })) break;
{

if (({ Value t56196 = f3446(0.0, Q6_31042, z_31043, i_31049); less(t56196, ({ const Value t56195 = get(o_31044, NM(87), SITE(35074)); !t56195.none() ? t56195 : Value(0.4); }), 1); })) {
continue;
}
double X_31051 = ({ Value t56198 = ({ Value t56197 = add(i_31049->v, Value(0.5)); add(t56197, Value((0.3 * (num(f3446(1.0, Q6_31042, z_31043, i_31049)) - 0.5)))); }); (num(t56198) * num(get(o_31044, NM(1734), SITE(35075)))); }); Value R6_31052 = ({ const Value t56199 = Q6_31042; ({ const Value t56200[] = {Value(X_31051), Value(z_31043)}; invoke(t56199, NM(491), SITE(35076), t56200, uint32_t(2)); }); }); Value D11_31053 = ({ double t56203 = double(i32((num(f3446(2.0, Q6_31042, z_31043, i_31049)) * 5.0)) | i32(0.0)); f3436(Q6_31042, Value((z_31043 + 1.0)), t56203, ({ Obj* t56201 = object(2); copyInto(t56201, o_31044); t56201->put(NM(83), ({ const Value t56202 = get(o_31044, NM(83), SITE(35077)); truthy(t56202) ? t56202 : TX(2301); })); Value{t56201}; })); });
if ((((less(R6_31052, ({ Value t56205 = get(D11_31053, NM(140), SITE(35078)); add(t56205, ({ const Value t56204 = get(o_31044, NM(710), SITE(35079)); !t56204.none() ? t56204 : Value(34.0); })); }), 0) || less(Value(((num(R6_31052) - num(get(D11_31053, NM(140), SITE(35080)))) - 8.0)), see3_31048, 1)) || less(Value(X_31051), add(({ const Value t56206 = Q6_31042; ({ const Value t56207[] = {Value(z_31043)}; invoke(t56206, NM(60), SITE(35081), t56207, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_31051 > (num(({ const Value t56208 = Q6_31042; ({ const Value t56209[] = {Value(z_31043)}; invoke(t56208, NM(129), SITE(35082), t56209, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t56210[] = {K2_31041, glue({get(D11_31053, NM(83), SITE(35083)), TX(254), get(D11_31053, NM(4), SITE(35084)), TX(254), get(D11_31053, NM(140), SITE(35085)), TX(254), get(D11_31053, NM(1731), SITE(35086))}), Value((num(get(D11_31053, NM(4), SITE(35087))) * 1.5)), Value(((-num(get(D11_31053, NM(140), SITE(35088)))) - 24.0)), Value(9.0), ({ const Value t56211 = K2_31041; ({ const Value t56212[] = {Value(X_31051), Value(z_31043)}; invoke(t56211, NM(523), SITE(35089), t56212, uint32_t(2)); }); }), ({ const Value t56213 = K2_31041; ({ const Value t56214[] = {add(add(add(({ const Value t56215 = Q6_31042; ({ const Value t56216[] = {Value(X_31051)}; invoke(t56215, NM(611), SITE(35090), t56216, uint32_t(1)); }); }), R6_31052), Value(5.0)), Value((z_31043 * 0.015))), Value(z_31043)}; invoke(t56213, NM(524), SITE(35091), t56214, uint32_t(2)); }); }), Value(m3_31047), Value(function(w3447, "", 1, {D11_31053}, 2))}; call(G.lay2_7830, undefined, t56210, uint32_t(9)); });
}
} }
return undefined;
}
// y 117327
Value f3458(double X_31166, double h4_31167, Value K2_31148, Value Q6_31149, double H7_31151, double z_31150) { 
return ({ const Value t56501 = K2_31148; ({ const Value t56502[] = {add(add(({ const Value t56503 = Q6_31149; ({ const Value t56504[] = {Value(X_31166)}; invoke(t56503, NM(611), SITE(35274), t56504, uint32_t(1)); }); }), Value(H7_31151)), Value(h4_31167)), Value(z_31150)}; invoke(t56501, NM(524), SITE(35275), t56502, uint32_t(2)); }); });
}
// boardFace 119947
Value f3701(Value B14_32797, Value w_32798, Value q2_32799, Value S44_32800, Value i_32801, Value k_32802, Value time_32803) { Globals& G = *now_; 
(void)({ const Value t60241 = G.PANEL_3792; const Value t60242 = element(t60241, k_32802); ({ const Value t60243[] = {B14_32797, Value(12.0), Value(G.H4_3773), i_32801}; call(t60242, t60241, t60243, uint32_t(4)); }); });
(void)({ const Value t60244[] = {B14_32797, Value(function(w3702, "", 1, {w_32798, time_32803, q2_32799, S44_32800, i_32801, k_32802}, 2))}; call(G.onto3_3802, undefined, t60244, uint32_t(2)); });
return undefined;
}
// el2 121016
Value f3729(Value l2_33043, double k_33044, Value c2_32938) { Globals& G = *now_; 
(void)({ const Value t60794 = c2_32938; invoke(t60794, NM(119), SITE(37865), nullptr, uint32_t(0)); });
{ double i_33045 = 0.0;
for (; ({ double t60796 = i_33045; less(Value(t60796), lengthOf(l2_33043, SITE(37866)), 0); }); (void)(i_33045 = (i_33045 + 3.0))) {
{
(void)({ const Value t60797 = c2_32938; ({ const Value t60798[] = {({ Value t60799 = element(l2_33043, i_33045); add(t60799, element(l2_33043, (i_33045 + 2.0))); }), element(l2_33043, (i_33045 + 1.0))}; invoke(t60797, NM(326), SITE(37867), t60798, uint32_t(2)); }); });
(void)({ const Value t60800 = c2_32938; ({ const Value t60801[] = {element(l2_33043, i_33045), element(l2_33043, (i_33045 + 1.0)), element(l2_33043, (i_33045 + 2.0)), Value(Jmax(0.5, (num(element(l2_33043, (i_33045 + 2.0))) * k_33044))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60800, NM(324), SITE(37868), t60801, uint32_t(7)); }); });
}
} }
(void)({ const Value t60802 = c2_32938; invoke(t60802, NM(204), SITE(37869), nullptr, uint32_t(0)); });
return undefined;
}
// at19 122608
double f3774(double i_33333, double n3_33329, double R6_33328) { 
double q2_33334 = (((i_33333 / n3_33329) * 2.0) - 1.0);
return ((Jsign(q2_33334) * Jpow(std::fabs(q2_33334), 1.9)) * R6_33328);
}
// r4 123910
Value f3904(double n3_34318, double s2_34312) { Globals& G = *now_; 
return ({ const Value t63769[] = {Value(s2_34312), Value(n3_34318), Value(71.0)}; call(G.hash_268, undefined, t63769, uint32_t(3)); });
}
// overCity 124212
Value f3936(Value K2_34524, Value n3_34525, Value z_34526, Value i0_34527, Value N8_34528, Value x02_34529, Value dx_34530, Value SP_34531, Value Y_34532) { 
Value A3_34533 = ({ Value t64180 = get(K2_34524, NM(619), SITE(39707)); element(t64180, get(K2_34524, NM(620), SITE(39708))); }); Value B14_34534 = ({ Value t64181 = get(K2_34524, NM(619), SITE(39709)); element(t64181, get(K2_34524, NM(622), SITE(39710))); });
if (truthy(({ const bool t64185 = !truthy(get(K2_34524, NM(634), SITE(39711))); !t64185 ? Value(t64185) : ({ const Value t64184 = ({ const bool t64182 = equal(z_34526, Value(900.0)); !t64182 ? Value(t64182) : f3937(TX(2454), A3_34533, B14_34534); }); truthy(t64184) ? t64184 : ({ const bool t64183 = equal(z_34526, Value(1800.0)); !t64183 ? Value(t64183) : f3937(TX(2455), A3_34533, B14_34534); }); }); }))) {
for (Walk t64186(listed({Value((num(get(K2_34524, NM(103), SITE(39712))) - 2000.0)), get(K2_34524, NM(103), SITE(39713)), add(get(K2_34524, NM(103), SITE(39714)), Value(2000.0))})); t64186.next();) { Value X_34537 = t64186.now();
{
Value q2_34538 = ({ const Value t64187 = get(K2_34524, NM(515), SITE(39715)); ({ const Value t64188[] = {X_34537}; invoke(t64187, NM(455), SITE(39716), t64188, uint32_t(1)); }); });
if ((!equal(X_34537, get(K2_34524, NM(103), SITE(39717))) && equal(q2_34538, ({ const Value t64189 = get(K2_34524, NM(515), SITE(39718)); ({ const Value t64190[] = {get(K2_34524, NM(103), SITE(39719))}; invoke(t64189, NM(455), SITE(39720), t64190, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t64191 = get(get(q2_34538, NM(329), SITE(39721)), NM(1766), SITE(39722)); !truthy(t64191) ? t64191 : Value(equal(z_34526, Value(900.0))); }))) {
(void)f3832(K2_34524, (num(({ Value t64192 = get(q2_34538, NM(461), SITE(39723)); add(t64192, get(q2_34538, NM(101), SITE(39724))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t64193 = get(get(q2_34538, NM(329), SITE(39725)), NM(1776), SITE(39726)); !truthy(t64193) ? t64193 : Value(equal(z_34526, Value(1800.0))); }))) {
(void)f3835(K2_34524, (num(({ Value t64194 = get(q2_34538, NM(461), SITE(39727)); add(t64194, get(q2_34538, NM(101), SITE(39728))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t64196 = (!truthy(get(K2_34524, NM(634), SITE(39729))) && equal(z_34526, Value(1800.0))); !t64196 ? Value(t64196) : ({ const Value t64195 = f3937(TX(1994), A3_34533, B14_34534); truthy(t64195) ? t64195 : f3937(TX(2393), A3_34533, B14_34534); }); }))) {
(void)f3922(K2_34524, ({ const Value t64197 = get(K2_34524, NM(515), SITE(39730)); ({ const Value t64198[] = {get(K2_34524, NM(103), SITE(39731)), Value(function(w3938, "", 1, {}, 2))}; invoke(t64197, NM(267), SITE(39732), t64198, uint32_t(2)); }); }));
}
if (truthy(({ const Value t64200 = ({ const Value t64199 = f3937(TX(1994), A3_34533, B14_34534); !truthy(t64199) ? t64199 : Value(less(z_34526, Value(900.0), 2)); }); !truthy(t64200) ? t64200 : Value(less(z_34526, Value(150.0), 3)); }))) {
(void)f3824(K2_34524, z_34526, i0_34527, N8_34528, x02_34529, dx_34530, SP_34531, Y_34532, undefined);
}
if (truthy(({ const Value t64202 = ({ const Value t64201 = f3937(TX(2393), A3_34533, B14_34534); !truthy(t64201) ? t64201 : Value(less(z_34526, Value(900.0), 3)); }); !truthy(t64202) ? t64202 : Value(less(z_34526, Value(3600.0), 2)); }))) {
{
(void)f3824(K2_34524, z_34526, i0_34527, N8_34528, x02_34529, dx_34530, SP_34531, Y_34532, TX(2393));
if ((equal(z_34526, Value(900.0)) && !truthy(get(K2_34524, NM(634), SITE(39733))))) {
for (Walk t64203(listed({Value((num(get(K2_34524, NM(103), SITE(39734))) - 1200.0)), get(K2_34524, NM(103), SITE(39735)), add(get(K2_34524, NM(103), SITE(39736)), Value(1200.0))})); t64203.next();) { Value X_34540 = t64203.now();
{
Value q2_34541 = ({ const Value t64204 = get(K2_34524, NM(515), SITE(39737)); ({ const Value t64205[] = {X_34540}; invoke(t64204, NM(455), SITE(39738), t64205, uint32_t(1)); }); });
if ((!equal(X_34540, get(K2_34524, NM(103), SITE(39739))) && equal(q2_34541, ({ const Value t64206 = get(K2_34524, NM(515), SITE(39740)); ({ const Value t64207[] = {get(K2_34524, NM(103), SITE(39741))}; invoke(t64206, NM(455), SITE(39742), t64207, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34541, NM(329), SITE(39743)), NM(1777), SITE(39744)))) {
(void)f3837(K2_34524, ({ Value t64209 = get(q2_34541, NM(461), SITE(39745)); add(t64209, Value((({ Value t64208 = get(q2_34541, NM(101), SITE(39746)); (num(t64208) - num(get(q2_34541, NM(461), SITE(39747)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3936(const Call& c) { (void)c;  return Value(f3936(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// X 125237
double f4015(double u_35171, double a2_35154, Value L__35162, Value w_35158) { Globals& G = *now_; 
return ((a2_35154 + 0.15) + ({ double t66179 = (num(L__35162) * u_35171); (t66179 * num(({ const Value t66178[] = {Value(0.42), Value(1.0), w_35158}; call(G.mix3_265, undefined, t66178, uint32_t(3)); }))); }));
}
// base11 129660
Value f4092(Value a2_35845, double b_35846, Value c2_35847, double d2_35848, double k2_35849, Value wall7_35834, Value under13_35840, Value out10_35766, Value L5_35765, Box* y02_35804, Value sc_35764, Value q2_35791, Value v_35802, Value side8_35780, double X_35785) { Globals& G = *now_; 
Value C7_35850 = f4085(({ const Value t67339[] = {wall7_35834, under13_35840, Value(0.55)}; call(G.mixc6_4186, undefined, t67339, uint32_t(3)); }), k2_35849); Value p2_35851 = f4090(a2_35845, b_35846, y02_35804, sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785); Value q3_35852 = f4090(c2_35847, d2_35848, y02_35804, sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785);
double low9_35853 = 0.0;
{ double e_35854 = 1.0;
for (; (e_35854 < 8.0); (e_35854 = (e_35854 + 1.0))) {
{
double u2_35855 = (e_35854 / 8.0);
(void)(low9_35853 = ({ double t67347 = low9_35853; Jmin(t67347, ({ double t67346 = (({ Value t67344 = ({ Value t67343 = ({ const Value t67341[] = {a2_35845, c2_35847, Value(u2_35855)}; call(G.mix3_265, undefined, t67341, uint32_t(3)); }); f4088(t67343, ({ const Value t67342[] = {Value(b_35846), Value(d2_35848), Value(u2_35855)}; call(G.mix3_265, undefined, t67342, uint32_t(3)); }), sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785); }); (num(t67344) - num(get(out10_35766, NM(8), SITE(41311)))); }) - 0.15); (t67346 - num(({ const Value t67345[] = {element(p2_35851, 1.0), element(q3_35852, 1.0), Value(u2_35855)}; call(G.mix3_265, undefined, t67345, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67348 = p2_35851; const Value t67349 = Value(1.0); const Value t67350 = element(t67348, t67349); const Value t67351 = add(t67350, Value(low9_35853)); put(t67348, t67349, t67351); t67351; });
(void)({ const Value t67352 = q3_35852; const Value t67353 = Value(1.0); const Value t67354 = element(t67352, t67353); const Value t67355 = add(t67354, Value(low9_35853)); put(t67352, t67353, t67355); t67355; });
(void)({ const Value t67356 = L5_35765; ({ const Value t67357[] = {p2_35851, q3_35852, f4089(c2_35847, d2_35848, Value(0.25), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), f4089(a2_35845, b_35846, Value(0.25), q2_35791, v_35802, side8_35780, y02_35804, out10_35766), C7_35850, Value(3.0)}; invoke(t67356, NM(767), SITE(41312), t67357, uint32_t(6)); }); });
return undefined;
}
// drop 129730
double f4093(Value w_35860, Value land3_35861, Value X_35862, Value z_35863, Value side8_35864) { Globals& G = *now_; 
Value b_35865 = ({ const Value t67358[] = {w_35860, X_35862}; call(G.at12_4212, undefined, t67358, uint32_t(2)); });
if (!truthy(b_35865)) {
return 0.0;
}
double e_35866 = ({ double t67359 = (num(X_35862) - num(get(b_35865, NM(103), SITE(41313)))); Jmin(t67359, (num(get(b_35865, NM(101), SITE(41314))) - num(X_35862))); });
return ({ Value t67369 = ({ const Value t67360 = land3_35861; ({ const Value t67361[] = {X_35862, z_35863, side8_35864}; invoke(t67360, NM(531), SITE(41315), t67361, uint32_t(3)); }); }); Jmax(num(t67369), ((e_35866 < 2.0) ? 0.0 : ({ double t67368 = ({ Value t67366 = get(b_35865, NM(693), SITE(41316)); Jmin(num(t67366), ({ double t67365 = G.HEAD3_4210; (t67365 + (((e_35866 - 2.0) * 0.62) * (1.0 + ({ double t67364 = (0.55 * num(({ const Value t67362[] = {get(w_35860, NM(516), SITE(41317)), Value(2663.0), Value((num(X_35862) / 23.0)), Value(((num(side8_35864) * (num(z_35863) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67362, uint32_t(4)); }))); (t67364 * num(({ const Value t67363[] = {Value(e_35866), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67363, uint32_t(3)); }))); })))); })); }); (t67368 * (1.0 - num(({ const Value t67367[] = {Value(std::fabs((num(z_35863) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67367, uint32_t(3)); })))); }))); });
}
// function 130877
Value w4306(const Call& c) { (void)c;   const Value tun_37307 = c.fn->held_()[0]; const Value bri_37308 = c.fn->held_()[1]; const Value town2_37309 = c.fn->held_()[2]; const Value stops2_37310 = c.fn->held_()[3];  Value X_37324 = c[0]; Value r4_37325 = c[1]; 
return Value((((!truthy(({ const Value t69798 = tun_37307; ({ const Value t69799[] = {Value(function(w4307, "", 1, {X_37324, r4_37325}, 2))}; invoke(t69798, NM(73), SITE(43106), t69799, uint32_t(1)); }); })) && !truthy(({ const Value t69800 = bri_37308; ({ const Value t69801[] = {Value(function(w4308, "", 1, {X_37324, r4_37325}, 2))}; invoke(t69800, NM(73), SITE(43107), t69801, uint32_t(1)); }); }))) && !truthy(({ const Value t69802 = town2_37309; ({ const Value t69803[] = {Value(function(w4309, "", 1, {X_37324, r4_37325}, 2))}; invoke(t69802, NM(73), SITE(43108), t69803, uint32_t(1)); }); }))) && !truthy(({ const Value t69804 = stops2_37310; ({ const Value t69805[] = {Value(function(w4310, "", 1, {X_37324, r4_37325}, 2))}; invoke(t69804, NM(73), SITE(43109), t69805, uint32_t(1)); }); }))));
}
// function 131509
Value w4360(const Call& c) { (void)c;   const Value W9_37689 = c.fn->held_()[0];  const Value t70392 = listOf(c[0]); Value x_37694 = element(t70392, 0.0); Value o_37695 = element(t70392, 1.0); 
return ({ const Value t70393 = W9_37689; ({ const Value t70394[] = {x_37694, o_37695}; invoke(t70393, NM(140), SITE(43528), t70394, uint32_t(2)); }); });
}
// crane2 134795
Value f4451(Value K2_38524, Value X_38525, double d_38526) { Globals& G = *now_; 
Value c2_38527 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_38528 = ({ const Value t71729[] = {c2_38527, Value(0.84)}; call(G.dim10_4391, undefined, t71729, uint32_t(2)); });
for (Walk t71730(listed({Value(0.0), Value(16.0)})); t71730.next();) { Value e_38529 = t71730.now();
{
(void)({ const Value t71731 = K2_38524; ({ const Value t71732[] = {add(X_38525, e_38529), add(add(X_38525, e_38529), Value(1.2)), Value(d_38526), Value((d_38526 + 1.2)), Value(0.0), Value(30.0), c2_38527}; invoke(t71731, NM(488), SITE(44194), t71732, uint32_t(7)); }); });
(void)({ const Value t71733 = K2_38524; ({ const Value t71734[] = {add(X_38525, e_38529), add(add(X_38525, e_38529), Value(1.2)), Value((d_38526 + 16.0)), Value((d_38526 + 17.2)), Value(0.0), Value(30.0), c22_38528}; invoke(t71733, NM(488), SITE(44195), t71734, uint32_t(7)); }); });
(void)({ const Value t71735 = K2_38524; ({ const Value t71736[] = {Value((num(add(X_38525, e_38529)) - 0.4)), add(add(X_38525, e_38529), Value(1.6)), Value((d_38526 - 0.6)), Value((d_38526 + 1.8)), Value(0.0), Value(1.1), get(G.C2_4392, NM(65), SITE(44196))}; invoke(t71735, NM(488), SITE(44197), t71736, uint32_t(7)); }); });
}
}
(void)({ const Value t71737 = K2_38524; ({ const Value t71738[] = {X_38525, add(X_38525, Value(17.2)), Value(10.0), Value(11.4), Value(d_38526), c2_38527}; invoke(t71737, NM(568), SITE(44198), t71738, uint32_t(6)); }); });
(void)({ const Value t71739 = K2_38524; ({ const Value t71740[] = {X_38525, add(X_38525, Value(17.2)), Value(28.6), Value(30.4), Value(d_38526), c2_38527}; invoke(t71739, NM(568), SITE(44199), t71740, uint32_t(6)); }); });
(void)({ const Value t71741 = K2_38524; ({ const Value t71742[] = {add(X_38525, Value(1.2)), Value(11.4), Value((d_38526 + 0.1)), add(X_38525, Value(16.0)), Value(28.0), Value((d_38526 + 0.1)), Value(0.5), c22_38528}; invoke(t71741, NM(146), SITE(44200), t71742, uint32_t(8)); }); });
(void)({ const Value t71743 = K2_38524; ({ const Value t71744[] = {add(X_38525, Value(6.6)), add(X_38525, Value(8.0)), Value((d_38526 - 6.0)), Value((d_38526 + 34.0)), Value(30.4), Value(32.0), c2_38527}; invoke(t71743, NM(488), SITE(44201), t71744, uint32_t(7)); }); });
(void)({ const Value t71745 = K2_38524; ({ const Value t71746[] = {add(X_38525, Value(9.2)), add(X_38525, Value(10.6)), Value((d_38526 - 6.0)), Value((d_38526 + 34.0)), Value(30.4), Value(32.0), c2_38527}; invoke(t71745, NM(488), SITE(44202), t71746, uint32_t(7)); }); });
(void)({ const Value t71747 = K2_38524; ({ const Value t71748[] = {add(X_38525, Value(7.0)), Value(32.0), Value(d_38526), add(X_38525, Value(8.4)), Value(42.0), Value((d_38526 + 8.0)), Value(0.5), c22_38528}; invoke(t71747, NM(146), SITE(44203), t71748, uint32_t(8)); }); });
(void)({ const Value t71749 = K2_38524; ({ const Value t71750[] = {add(X_38525, Value(6.8)), add(X_38525, Value(10.4)), Value((d_38526 + 2.0)), Value((d_38526 + 6.0)), Value(27.0), Value(29.4), get(G.C2_4392, NM(559), SITE(44204))}; invoke(t71749, NM(488), SITE(44205), t71750, uint32_t(7)); }); });
(void)({ const Value t71751 = K2_38524; ({ const Value t71752[] = {add(X_38525, Value(7.2)), add(X_38525, Value(10.0)), Value(27.6), Value(28.8), Value((d_38526 + 1.96)), get(G.C2_4392, NM(228), SITE(44206))}; invoke(t71751, NM(568), SITE(44207), t71752, uint32_t(6)); }); });
(void)({ const Value t71753 = K2_38524; ({ const Value t71754[] = {add(X_38525, Value(8.0)), add(X_38525, Value(8.4)), Value(41.6), Value(42.0), Value((d_38526 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t71753, NM(568), SITE(44208), t71754, uint32_t(7)); }); });
{ double i_38530 = 0.0;
for (; (i_38530 < 3.0); (i_38530 = (i_38530 + 1.0))) {
(void)({ const Value t71756 = K2_38524; ({ const Value t71757[] = {add(X_38525, Value(2.4)), Value((d_38526 + 3.0)), Value((i_38530 * 2.6)), ({ const Value t71758 = K2_38524; ({ const Value t71759[] = {G.BOXES2_4394}; invoke(t71758, NM(1137), SITE(44209), t71759, uint32_t(1)); }); })}; invoke(t71756, NM(1849), SITE(44210), t71757, uint32_t(4)); }); });
} }
return undefined;
}
// function 135011
Value w4488(const Call& c) { (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value R6_38558 = c.fn->held_()[1]; const Value out10_38556 = c.fn->held_()[2];  Value i_38759 = c[0]; Value X_38760 = c[1]; Value h4_38761 = c[2]; 
(void)f4458(X_38760, 0.74, 0.035, out10_38556, L5_38557, R6_38558);
for (Walk t72060(({ const Value t72063 = listed({listed({L5_38557, Value((-1.85))}), listed({Value((-1.85)), R6_38558})}); invoke(t72063, NM(71), SITE(44263), nullptr, uint32_t(0)); })); t72060.next();) { const Value t72061 = listOf(t72060.now()); Value j_38762 = element(t72061, 0.0); const Value t72062 = listOf(element(t72061, 1.0)); Value o0_38763 = element(t72062, 0.0); Value o1_38764 = element(t72062, 1.0);
{
double v_38765 = (0.965 + (0.07 * num(({ const Value t72064[] = {j_38762}; call(h4_38761, undefined, t72064, uint32_t(1)); }))));
(void)({ const Value t72065 = out10_38556; ({ const Value t72066[] = {made(SHAPE(683), {listed({listed({X_38760, o0_38763}), listed({add(X_38760, Value(8.0)), o0_38763}), listed({add(X_38760, Value(8.0)), o1_38764}), listed({X_38760, o1_38764})}), listed({Value(v_38765), Value(v_38765), Value(v_38765)})})}; invoke(t72065, NM(2), SITE(44264), t72066, uint32_t(1)); }); });
if (less(({ const Value t72067[] = {j_38762, Value(1.0)}; call(h4_38761, undefined, t72067, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72072 = add(X_38760, Value((6.0 * num(({ const Value t72068[] = {j_38762, Value(2.0)}; call(h4_38761, undefined, t72068, uint32_t(2)); }))))); Value t72073 = add(o0_38763, Value((3.6 * num(({ const Value t72069[] = {j_38762, Value(3.0)}; call(h4_38761, undefined, t72069, uint32_t(2)); }))))); double t72074 = (0.5 + (1.4 * num(({ const Value t72070[] = {j_38762, Value(4.0)}; call(h4_38761, undefined, t72070, uint32_t(2)); })))); double t72075 = (0.3 + (0.8 * num(({ const Value t72071[] = {j_38762, Value(5.0)}; call(h4_38761, undefined, t72071, uint32_t(2)); })))); f4455(t72072, t72073, t72074, t72075, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38556); });
}
}
}
return undefined;
}
// hull32 137992
Value w4639(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_39773 = c.fn->held_()[2]; Box* col_39784 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_39763 = c.fn->held_()[4]; Box* ex_39780 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_39781 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_39755 = c.fn->held_()[7]; Box* at19_39779 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_39845 = 12.0; Value z_39846 = add(B14_39785->v, Value((num(D11_39786->v) / 2.0))); Value xs_39848 = ({ const Value t74165 = global(NM(122), SITE(45890)); ({ const Value t74166[] = {made(SHAPE(6), {Value((N8_39845 + 1.0))}), Value(function(w4641, "", 2, {s2_39773, Value(N8_39845)}, 2))}; invoke(t74165, NM(123), SITE(45891), t74166, uint32_t(2)); }); });
{ double i_39854 = 0.0;
for (; (i_39854 < N8_39845); (i_39854 = (i_39854 + 1.0))) {
{
Value a2_39855 = element(xs_39848, i_39854); Value b_39856 = element(xs_39848, (i_39854 + 1.0)); double ha_39857 = f4640(a2_39855, s2_39773, D11_39786); double hb_39858 = f4640(b_39856, s2_39773, D11_39786); double g_39859 = Jhypot((num(b_39856) - num(a2_39855)), (hb_39858 - ha_39857)); double nx_39860 = ((ha_39857 - hb_39858) / g_39859); double nz_39861 = ((num(b_39856) - num(a2_39855)) / g_39859);
for (Walk t74168(({ const Value t74169[] = {get(s2_39773, NM(124), SITE(45892))}; call(G.pieces2_4529, undefined, t74169, uint32_t(1)); })); t74168.next();) { Value p2_39864 = t74168.now();
{
Value q2_39865 = ({ const Value t74170[] = {p2_39864, listed({a2_39855, Value(0.0)}), listed({a2_39855, Value(1.0)}), Value((-1.0))}; call(G.half2_4527, undefined, t74170, uint32_t(4)); });
(void)(q2_39865 = ({ const Value t74172 = q2_39865; !truthy(t74172) ? t74172 : ({ const Value t74171[] = {q2_39865, listed({b_39856, Value(0.0)}), listed({b_39856, Value(1.0)}), Value(1.0)}; call(G.half2_4527, undefined, t74171, uint32_t(4)); }); }));
if (!truthy(q2_39865)) {
continue;
}

(void)({ Value t74175 = ({ const Value t74173 = q2_39865; ({ const Value t74174[] = {Value(function(w4643, "", 1, {z_39846, Value(ha_39857), Value(hb_39858), a2_39855, b_39856}, 2))}; invoke(t74173, NM(16), SITE(45893), t74174, uint32_t(1)); }); }); double t74176 = G.SKIN7_4536; f4661(t74175, t74176, col_39784->v, f4658(Value(nx_39860), 0.0, (-nz_39861), ex_39780, eb_39781), U2_39763, undefined, V5_39755, at19_39779); });
(void)({ Value t74179 = ({ const Value t74177 = q2_39865; ({ const Value t74178[] = {Value(function(w4644, "", 1, {z_39846, Value(ha_39857), Value(hb_39858), a2_39855, b_39856}, 2))}; invoke(t74177, NM(16), SITE(45894), t74178, uint32_t(1)); }); }); double t74180 = G.SKIN7_4536; f4661(t74179, t74180, col_39784->v, f4658(Value(nx_39860), 0.0, nz_39861, ex_39780, eb_39781), U2_39763, undefined, V5_39755, at19_39779); });
}
}
Value ya_39862 = element(({ const Value t74182 = ({ const Value t74181[] = {get(s2_39773, NM(124), SITE(45895)), add(a2_39855, Value(0.01))}; call(G.span22_4512, undefined, t74181, uint32_t(2)); }); truthy(t74182) ? t74182 : listed({Value(0.0), get(s2_39773, NM(369), SITE(45896))}); }), 1.0); Value yb_39863 = element(({ const Value t74184 = ({ const Value t74183[] = {get(s2_39773, NM(124), SITE(45897)), Value((num(b_39856) - 0.01))}; call(G.span22_4512, undefined, t74183, uint32_t(2)); }); truthy(t74184) ? t74184 : listed({Value(0.0), get(s2_39773, NM(369), SITE(45898))}); }), 1.0);
(void)({ Value t74186 = listed({listed({a2_39855, ya_39862, Value((num(z_39846) - ha_39857))}), listed({b_39856, yb_39863, Value((num(z_39846) - hb_39858))}), listed({b_39856, yb_39863, add(z_39846, Value(hb_39858))}), listed({a2_39855, ya_39862, add(z_39846, Value(ha_39857))})}); double t74187 = G.PLAIN6_4539; Value t74188 = ({ const Value t74185[] = {col_39784->v, Value(0.8)}; call(G.dark4_4542, undefined, t74185, uint32_t(2)); }); f4661(t74186, t74187, t74188, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39755, at19_39779); });
}
} }
Value p_39849 = ({ const Value t74189[] = {get(s2_39773, NM(124), SITE(45899))}; call(G.ccw_4525, undefined, t74189, uint32_t(1)); });
{ double i_39870 = 0.0;
for (; ({ double t74191 = i_39870; less(Value(t74191), lengthOf(p_39849, SITE(45900)), 0); }); (i_39870 = (i_39870 + 1.0))) {
{
Value a2_39871 = element(p_39849, i_39870); Value b_39872 = element(p_39849, ({ double t74192 = (i_39870 + 1.0); Jmod(t74192, num(lengthOf(p_39849, SITE(45901)))); })); double g_39873 = ({ double t74195 = ({ Value t74193 = element(b_39872, 0.0); (num(t74193) - num(element(a2_39871, 0.0))); }); Jhypot(t74195, ({ Value t74194 = element(b_39872, 1.0); (num(t74194) - num(element(a2_39871, 1.0))); })); }); double nx_39874 = ({ double t74198 = ({ Value t74196 = element(b_39872, 1.0); (num(t74196) - num(element(a2_39871, 1.0))); }); (t74198 / ({ const double t74197 = g_39873; truthy(t74197) ? t74197 : 1.0; })); });
if (((g_39873 < 0.1) || less(({ const Value t74199[] = {Value(nx_39874)}; call(G.abs10_4509, undefined, t74199, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_39875 = f4640(element(a2_39871, 0.0), s2_39773, D11_39786); double v_39876 = f4640(element(b_39872, 0.0), s2_39773, D11_39786);
(void)({ Value t74202 = listed({listed({element(a2_39871, 0.0), element(a2_39871, 1.0), Value((num(z_39846) - w_39875))}), listed({element(a2_39871, 0.0), element(a2_39871, 1.0), add(z_39846, Value(w_39875))}), listed({element(b_39872, 0.0), element(b_39872, 1.0), add(z_39846, Value(v_39876))}), listed({element(b_39872, 0.0), element(b_39872, 1.0), Value((num(z_39846) - v_39876))})}); double t74203 = G.PLAIN6_4539; Value t74204 = ({ const Value t74200[] = {col_39784->v, Value(0.9)}; call(G.dark4_4542, undefined, t74200, uint32_t(2)); }); f4661(t74202, t74203, t74204, f4658(Value(nx_39874), (({ Value t74201 = element(a2_39871, 0.0); (num(t74201) - num(element(b_39872, 0.0))); }) / g_39873), 0.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
} }
return undefined;
}
// function 138027
Value w4654(const Call& c) { (void)c;   const Value p_39891 = c.fn->held_()[0]; const Value q2_39892 = c.fn->held_()[1];  Value y2_39917 = c[0]; 
return listed({y2_39917, Value(f4653(y2_39917, p_39891, q2_39892))});
}
// body 138610
Value w4746(const Call& c) { (void)c;   const Value at19_40458 = c.fn->held_()[0]; const Value ex_40456 = c.fn->held_()[1]; const Value eb_40457 = c.fn->held_()[2]; const Value H7_40448 = c.fn->held_()[3];  Value s2_40462 = c[0]; 
return made(SHAPE(708), {at19_40458, ex_40456, eb_40457, get(H7_40448, NM(566), SITE(46499)), Value((truthy(({ const Value t74955 = ({ const Value t74954 = get(s2_40462, NM(176), SITE(46500)); truthy(t74954) ? t74954 : Value(equal(get(s2_40462, NM(1870), SITE(46501)), TX(2612))); }); truthy(t74955) ? t74955 : Value(equal(get(s2_40462, NM(1870), SITE(46502)), TX(2301))); })) ? 0.0 : 8.0))});
}
// line10 140627
Value w4929(const Call& c) { (void)c;   const Value g_41651 = c.fn->held_()[0]; const double x02_41647 = num(c.fn->held_()[1]); const double u_41648 = num(c.fn->held_()[2]);  Value l_41661 = restArgs(c, 0); 
return ({ const Value t77186 = l_41661; ({ const Value t77187[] = {Value(function(w4930, "", 2, {g_41651, Value(x02_41647), Value(u_41648)}, 2))}; invoke(t77186, NM(21), SITE(48011), t77187, uint32_t(1)); }); });
}
// tokyo 140713
Value f4939(Value sc_41726, Value L5_41727, Value at19_41728, Value out10_41729) { Globals& G = *now_; 
Value w_41730 = get(sc_41726, NM(4), SITE(48078)); Value S03_41731 = get(out10_41729, NM(103), SITE(48079)); Value S110_41732 = add(S03_41731, get(out10_41729, NM(85), SITE(48080))); Value V5_41733 = Value(array());
for (Walk t77262(f378(w_41730, S03_41731, S110_41732)); t77262.next();) { Value q2_41734 = t77262.now();
{
if (equal(get(q2_41734, NM(256), SITE(48081)), TX(2394))) {
(void)f4940(sc_41726, L5_41727, at19_41728, out10_41729, q2_41734, V5_41733);
} else {
if (equal(get(q2_41734, NM(256), SITE(48082)), TX(777))) {
(void)f4947(sc_41726, L5_41727, at19_41728, out10_41729, q2_41734);
} else {
if (truthy(({ const Value t77263 = listed({TX(2396), TX(2106), TX(2395)}); ({ const Value t77264[] = {get(q2_41734, NM(256), SITE(48083))}; invoke(t77263, NM(443), SITE(48084), t77264, uint32_t(1)); }); }))) {
(void)f4958(sc_41726, L5_41727, at19_41728, out10_41729, q2_41734, V5_41733);
}
}
}
}
}
(void)({ const Value t77265[] = {sc_41726, out10_41729, V5_41733}; call(G.hang2_4667, undefined, t77265, uint32_t(3)); });
return undefined;
}
// function 140813
Value w4957(const Call& c) { (void)c;   const Value near14_41824 = c.fn->held_()[0]; const Value hh_41823 = c.fn->held_()[1]; const double H7_41807 = num(c.fn->held_()[2]); const Value a0_41819 = c.fn->held_()[3]; const Value b0_41820 = c.fn->held_()[4];  Value p_41845 = c[0]; 
return Value((f4950(p_41845, hh_41823, H7_41807, a0_41819, b0_41820) - 0.3));
}
// rear 144163
Value w5015(const Call& c) { (void)c;   const Value rear2_42171 = c.fn->held_()[0]; const Value base11_42161 = c.fn->held_()[1]; const double N8_42165 = num(c.fn->held_()[2]);  Value y_42193 = c[0]; 
return f5009(rear2_42171, y_42193, base11_42161, N8_42165);
}
// wing 144385
Value w5058(const Call& c) { (void)c;   const Value A3_42456 = c.fn->held_()[0];  Value v_42459 = c[0]; 
return Value((num(v_42459) - (num(get(A3_42456, NM(394), SITE(48617))) * 100.0)));
}
// deep4 144439
double f5076(Value q2_42518, double k_42497) { 
return (({ Value t78283 = element(q2_42518, 1.0); (num(t78283) - num(element(q2_42518, 0.0))); }) / k_42497);
}
// function 144659
Value w5107(const Call& c) { (void)c;   const Value wide0_42603 = c.fn->held_()[0];  Value __42678 = c[0]; Value i_42679 = c[1]; 
double r4_42680 = Jmin(Jmin(9.0, num(i_42679)), ((num(lengthOf(wide0_42603, SITE(49283))) - 1.0) - num(i_42679)));
Value s2_42681 = Value(0.0);
{ double e_42682 = (-r4_42680);
for (; (e_42682 <= r4_42680); (e_42682 = (e_42682 + 1.0))) {
(void)(s2_42681 = ({ Value t79329 = s2_42681; add(t79329, element(wide0_42603, add(i_42679, Value(e_42682)))); }));
} }
return Value((num(s2_42681) / ((2.0 * r4_42680) + 1.0)));
}
// paint4 144718
Value f5115(Value z_42749, double y_42750, double sideY_42573, double kS_42572, double y02_42744, double wide4_42743, Value seen4_42745, Value P05_42742) { 
double q2_42751 = ((((Jround(((sideY_42573 - 3.0) - (y_42750 * kS_42572))) - y02_42744) * wide4_42743) + Jround((num(add(Value(3.0), z_42749)) * kS_42572))) * 4.0); Value v_42752 = listed({element(seen4_42745, q2_42751), element(seen4_42745, (q2_42751 + 1.0)), element(seen4_42745, (q2_42751 + 2.0))});
return (less(({ const Value t79373 = global(NM(14), SITE(49310)); ({ Arr* t79374 = array(1); spread(t79374, ({ const Value t79375 = v_42752; ({ const Value t79376[] = {Value(function(w5116, "", 2, {P05_42742}, 2))}; invoke(t79375, NM(16), SITE(49311), t79376, uint32_t(1)); }); })); const Value t79374r = invoke(t79373, NM(130), SITE(49312), t79374->a, uint32_t(t79374->n)); keep(t79374); t79374r; }); }), Value(30.0), 0) ? v_42752 : null);
}
// function 144779
Value w5126(const Call& c) { (void)c;     Value p_42856 = c[0]; Value q2_42857 = c[1]; 
return Value((num(p_42856) - num(q2_42857)));
}
// function 144827
Value w5134(const Call& c) { (void)c;   const Value ring7_42826 = c.fn->held_()[0]; const Value n3_42828 = c.fn->held_()[1]; const Value m3_42829 = c.fn->held_()[2]; const double M7_42822 = num(c.fn->held_()[3]);  Value l_42893 = c[0]; Value i_42894 = c[1]; 
return ({ const Value t79451 = l_42893; ({ const Value t79452[] = {Value(function(w5135, "", 2, {ring7_42826, i_42894, n3_42828, l_42893, m3_42829, Value(M7_42822)}, 2))}; invoke(t79451, NM(16), SITE(49352), t79452, uint32_t(1)); }); });
}
// function 144953
Value w5173(const Call& c) { (void)c;   const Value back0_42824 = c.fn->held_()[0]; const Value len3_42570 = c.fn->held_()[1];  Value u_43027 = c[0]; 
return add(back0_42824, Value((num(u_43027) * (num(len3_42570) - num(back0_42824)))));
}
// function 144970
Value w5179(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_42815 = c.fn->held_()[0]; const Value l_43041 = c.fn->held_()[1];  Value y_43042 = c[0]; 
Value v_43043 = ({ const Value t79697[] = {Value((num(y_43042) - num(base11_42815))), Value(0.0), Value((num(lengthOf(l_43041, SITE(49465))) - 1.0))}; call(G.clamp4_264, undefined, t79697, uint32_t(3)); }); double a2_43044 = std::floor(num(v_43043)); double b_43045 = Jmin((num(lengthOf(l_43041, SITE(49466))) - 1.0), (a2_43044 + 1.0));
return ((equal(element(l_43041, a2_43044), null) || equal(element(l_43041, b_43045), null)) ? null : ((std::fabs(({ Value t79699 = element(l_43041, a2_43044); (num(t79699) - num(element(l_43041, b_43045))); })) > 4.0) ? element(l_43041, a2_43044) : ({ const Value t79698[] = {element(l_43041, a2_43044), element(l_43041, b_43045), Value((num(v_43043) - a2_43044))}; call(G.mix3_265, undefined, t79698, uint32_t(3)); })));
}
// wide 144976
Value w5183(const Call& c) { (void)c;   const Value X__42838 = c.fn->held_()[0]; const Value skin4_42839 = c.fn->held_()[1]; const Value W9_42812 = c.fn->held_()[2]; const Value E2_42555 = c.fn->held_()[3]; const Value len3_42570 = c.fn->held_()[4];  Value y_43050 = c[0]; 
return f5154(y_43050, ({ const Value t79713 = skin4_42839; ({ const Value t79714[] = {y_43050}; invoke(t79713, NM(149), SITE(49476), t79714, uint32_t(1)); }); }), W9_42812, E2_42555, len3_42570);
}
// function 145016
Value w5192(const Call& c) { (void)c;   const Value q2_43084 = c.fn->held_()[0]; const Value ring7_42826 = c.fn->held_()[1]; const Value nor_42830 = c.fn->held_()[2];  const Value t79734 = listOf(c[0]); Value a2_43098 = element(t79734, 0.0); Value b_43099 = element(t79734, 1.0); 
Value p_43100 = ({ const Value t79735[] = {element(element(ring7_42826, a2_43098), b_43099)}; call(q2_43084, undefined, t79735, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_43100, 0.0)) * 0.996)), Value((num(element(p_43100, 1.0)) - 0.3)), element(p_43100, 2.0)}), ({ const Value t79736[] = {element(element(nor_42830, a2_43098), b_43099)}; call(q2_43084, undefined, t79736, uint32_t(1)); })});
}
// function 145090
Value w5208(const Call& c) { (void)c;   const double zH_42593 = num(c.fn->held_()[0]); const Value Ol_42578 = c.fn->held_()[1]; const Value len3_42570 = c.fn->held_()[2];  const Value t79808 = listOf(c[0]); Value y_43222 = element(t79808, 0.0); Value e_43223 = element(t79808, 1.0); 
return listed({add(Value(zH_42593), y_43222), add(f5103(add(Value(zH_42593), y_43222), Ol_42578, len3_42570), e_43223), Value((num(f5103(add(Value(zH_42593), y_43222), Ol_42578, len3_42570)) - 2.0))});
}
// rainy 148835
Value f5340(Value x_44126, Value R6_44127, Value B14_44128, Value G23_44129) { Globals& G = *now_; 
(void)({ const Value t80945 = ({ const Value t80942[] = {({ const Value t80943 = (truthy(get(B14_44128, NM(638), SITE(50273))) ? listed({Value(120.0), Value(118.0), Value(110.0)}) : get(B14_44128, NM(506), SITE(50272))); ({ const Value t80944[] = {Value(function(w5341, "", 1, {}, 2))}; invoke(t80943, NM(16), SITE(50274), t80944, uint32_t(1)); }); }), Value((0.55 * num(get(R6_44127, NM(1276), SITE(50275)))))}; call(G.css6_4957, undefined, t80942, uint32_t(2)); }); set(x_44126, NM(27), t80945, SITE(50276)); t80945; });
(void)({ const Value t80946 = x_44126; ({ const Value t80947[] = {Value(({ Value t80948 = get(G23_44129, NM(7), SITE(50277)); (num(t80948) - num(get(G23_44129, NM(4), SITE(50278)))); })), Value(({ Value t80949 = get(G23_44129, NM(8), SITE(50279)); (num(t80949) - num(get(G23_44129, NM(4), SITE(50280)))); })), Value((num(get(G23_44129, NM(4), SITE(50281))) * 2.0)), Value((num(get(G23_44129, NM(4), SITE(50282))) * 2.0))}; invoke(t80946, NM(46), SITE(50283), t80947, uint32_t(4)); }); });
Value c2_44130 = f5337(R6_44127, B14_44128);
(void)({ const Value t80950 = x_44126; invoke(t80950, NM(35), SITE(50284), nullptr, uint32_t(0)); });
(void)({ const Value t80951 = x_44126; ({ const Value t80952[] = {get(G23_44129, NM(7), SITE(50285)), get(G23_44129, NM(8), SITE(50286))}; invoke(t80951, NM(187), SITE(50287), t80952, uint32_t(2)); }); });
(void)({ const Value t80953 = x_44126; ({ const Value t80954[] = {Value((less(get(G23_44129, NM(271), SITE(50288)), Value(0.0), 0) ? (-1.0) : 1.0)), Value((-1.0))}; invoke(t80953, NM(188), SITE(50289), t80954, uint32_t(2)); }); });
(void)({ const Value t80955 = x_44126; ({ const Value t80956[] = {c2_44130, Value(((-G.DW_4961) / 2.0)), Value(((-G.DH_4962) / 2.0)), Value(G.DW_4961), Value(G.DH_4962)}; invoke(t80955, NM(47), SITE(50290), t80956, uint32_t(5)); }); });
(void)({ const Value t80957 = x_44126; invoke(t80957, NM(40), SITE(50291), nullptr, uint32_t(0)); });
return undefined;
}
// function 156898
Value w5440(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_44841 = c.fn->held_()[0];   
(void)(G.coming_5200 = true);
{ Finally fin_82492([&] {
(void)(G.coming_5200 = false);
});
{
(void)call(restage2_44841, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 171203
Value w5544(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45633 = c.fn->held_()[0]; const Value r4_45631 = c.fn->held_()[1];  Value i_45635 = c[0]; 
Value k_45636 = ({ const Value t84031[] = {i_45635}; call(G.bodyOf_127, undefined, t84031, uint32_t(1)); });
const Value t84033 = listOf(f5547(({ const Value t84032 = element(G.PAINTS_371, k_45636); truthy(t84032) ? t84032 : G.PLAIN2_376; }), r4_45631, has10_45633)); Value q2_45639 = element(t84033, 0.0); Value d_45640 = element(t84033, 1.0);
if (less(d_45640, Value(G.APART5_5694), 0)) {
{
const Value t84034 = listOf(f5547(G.PLAIN2_376, r4_45631, has10_45633)); Value p_45650 = element(t84034, 0.0); Value e_45651 = element(t84034, 1.0);
if (less(e_45651, d_45640, 1)) {
(void)(q2_45639 = ({ const Value t84035[] = {k_45636, get(p_45650, NM(186), SITE(52554))}; call(G.paintOf_378, undefined, t84035, uint32_t(2)); }));
}
}
}
(void)({ const Value t84036 = has10_45633; ({ const Value t84037[] = {get(q2_45639, NM(186), SITE(52555))}; invoke(t84036, NM(2), SITE(52556), t84037, uint32_t(1)); }); });
return q2_45639;
}
// knows 171755
Value f5603(Value s2_45916, Value k_45917, double v_45918) { if (missing(v_45918)) v_45918 = 1.0; 
(void)({ const double t84604 = v_45918; put(({ const Value t84603 = get(s2_45916, NM(2158), SITE(53231)); Value t84602 = get(t84603, NM(833), SITE(53229)); if (!truthy(t84602)) { t84602 = Value(object()); set(t84603, NM(833), t84602, SITE(53230)); } t84602; }), k_45917, Value(t84604)); t84604; });
return undefined;
}
// ev 172133
Value f5662(Value n3_46055) { 
return glue({n3_46055, TX(3223), (less(n3_46055, Value(1.0), 1) ? TX(295) : TX(2))});
}
// wrecks 173405
Value f5723(Value s2_46275) { 
return ({ const Value t85368 = ({ const Value t85367 = ({ Value t85365; t85365 = ({ const Value t85366 = get(s2_46275, NM(2090), SITE(53971)); if (t85366.none()) goto L85364; get(t85366, NM(2104), SITE(53972)); }); L85364: t85365; }); truthy(t85367) ? t85367 : Value(array()); }); ({ const Value t85369[] = {Value(function(w5724, "", 2, {}, 2)), Value(0.0)}; invoke(t85368, NM(132), SITE(53973), t85369, uint32_t(2)); }); });
}
Value w5723(const Call& c) { (void)c;  return Value(f5723(c[0])); }
// inG 179896
bool f6244(Value a2_48146, Value y_48147, double E2_48143, double W9_48119) { 
return (less(y_48147, Value(E2_48143), 0) || less(y_48147, Value(((E2_48143 + (((W9_48119 / 2.0) - std::fabs((num(a2_48146) - (W9_48119 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 180727
Value w6300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48321 = c[0]; 
return ({ const Value t91826[] = {p2_48321, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4525), TX(4164)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4531), TX(4556)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4557), TX(4317)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4481), TX(4558)})})}; call(G.tins_2476, undefined, t91826, uint32_t(2)); });
}
// function 182804
Value w6604(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49281 = c.fn->held_()[0]; const double down5_49293 = num(c.fn->held_()[1]);  Value p3_49302 = c[0]; 
return ({ const Value t93859[] = {p3_49302, made(SHAPE(1007), {get(G23_49281, NM(661), SITE(60334)), Value((down5_49293 > 0.5))})}; call(G.gearbox_2450, undefined, t93859, uint32_t(2)); });
}
// swapBelow 182970
Value f6643(Value c2_49443, Value i1_49444, Value i2_49445) { Globals& G = *now_; 
const Value t94098 = c2_49443; needObject(t94098); Value G23_49446 = get(t94098, NM(678), SITE(60468)); Value d_49447 = ({ const Value t94099[] = {G23_49446}; call(G.side7_6307, undefined, t94099, uint32_t(1)); }); double up6_49448 = (equal(get(c2_49443, NM(425), SITE(60469)), TX(3161)) ? 1.62 : 0.0); double F6_49449 = (truthy(up6_49448) ? 0.0 : (-G.DEEP5_6048)); Value X_49450 = get(G23_49446, NM(2149), SITE(60470)); double y02_49451 = (up6_49448 + 0.22); double y12_49452 = (F6_49449 + 0.98); double s2_49453 = ({ const double t94100 = Jsign((num(get(G23_49446, NM(186), SITE(60471))) - num(X_49450))); truthy(t94100) ? t94100 : 1.0; }); Value mx_49454 = add(X_49450, Value((s2_49453 * 0.62))); Value far8_49455 = (less(d_49447, Value(0.0), 1) ? get(G23_49446, NM(166), SITE(60472)) : get(G23_49446, NM(394), SITE(60473))); double away3_49456 = 1.05;
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6644, "view", 1, {X_49450, Value(s2_49453), Value(up6_49448), G23_49446}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49443, NM(425), SITE(60474)), TX(3020)}), listed({Value(8.7), get(c2_49443, NM(425), SITE(60475)), TX(3027)}), listed({Value(11.3), get(c2_49443, NM(425), SITE(60476)), TX(4394)})}), ({ Arr* t94101 = array(8); t94101->push(listed({Value(0.02), TX(4242)})); t94101->push(listed({Value(0.96), TX(4243), Value(0.0), Value(0.5), Value(2.05)})); t94101->push(listed({Value(2.36), TX(4249), Value(0.0), Value(0.5), Value(3.54)})); t94101->push(listed({Value(3.86), TX(4249), Value(0.0), Value(0.5), Value(4.94)})); spread(t94101, ({ const Value t94102[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(622)}; call(G.cue_6082, undefined, t94102, uint32_t(2)); })); spread(t94101, ({ const Value t94103[] = {({ const Value t94104[] = {Value(6.72), Value(7.9)}; call(G.backs2_6078, undefined, t94104, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t94103, uint32_t(2)); })); t94101->push(listed({Value(7.95), TX(4243), Value((-2.0)), Value(0.5), Value(8.44)})); t94101->push(listed({Value(11.4), TX(1240)})); Value{t94101}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6645, "at", 1, {c2_49443, d_49447, G23_49446, far8_49455, Value(y02_49451), Value(y12_49452), Value(s2_49453), Value(away3_49456), mx_49454, Value(F6_49449), X_49450, Value(up6_49448), i1_49444, i2_49445}, 0))});
}
// function 185295
Value w6685(const Call& c) { (void)c;     Value l_49648 = c[0]; 
return ({ const Value t94469 = global(NM(14), SITE(60726)); ({ Arr* t94470 = array(1); spread(t94470, ({ const Value t94471 = l_49648; ({ const Value t94472[] = {Value(function(w6686, "", 1, {}, 2))}; invoke(t94471, NM(16), SITE(60727), t94472, uint32_t(1)); }); })); const Value t94470r = invoke(t94469, NM(134), SITE(60728), t94470->a, uint32_t(t94470->n)); keep(t94470); t94470r; }); });
}
// function 185454
Value w6694(const Call& c) { (void)c;   const double w_49704 = num(c.fn->held_()[0]);  Value p2_49706 = c[0]; 
(void)({ const Value t94576 = p2_49706; ({ const Value t94577[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49704)), TX(448), Value(0.0)}; invoke(t94576, NM(61), SITE(60819), t94577, uint32_t(6)); }); });
if ((w_49704 > 0.3)) {
{
(void)({ const Value t94578 = p2_49706; ({ const Value t94579[] = {Value(0.2), Value((0.9 * w_49704)), Value(1.2), Value(0.05), TX(1843), Value(0.0)}; invoke(t94578, NM(61), SITE(60820), t94579, uint32_t(6)); }); });
{ double n3_49707 = 0.0;
for (; (n3_49707 < 5.0); (n3_49707 = (n3_49707 + 1.0))) {
(void)({ const Value t94581 = p2_49706; ({ const Value t94582[] = {Value((0.26 + (n3_49707 * 0.22))), Value(((0.9 * w_49704) + 0.05)), Value(0.1), Value((0.16 * w_49704)), ({ Value t94583 = listed({TX(4448), TX(4162), TX(4449), TX(1837), TX(4180)}); element(t94583, n3_49707); }), Value(0.0)}; invoke(t94581, NM(61), SITE(60821), t94582, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94584 = p2_49706; ({ const Value t94585[] = {Value(0.0), Value((2.03 * w_49704)), Value(1.66), Value(0.05), TX(4455), Value(0.0)}; invoke(t94584, NM(61), SITE(60822), t94585, uint32_t(6)); }); });
return undefined;
}
// function 185548
Value w6713(const Call& c) { (void)c;   const Value l2_49784 = c.fn->held_()[0];  Value q2_49785 = c[0]; 
return Value(({ Value t94762 = get(q2_49785, NM(80), SITE(60960)); equal(t94762, get(l2_49784, NM(80), SITE(60961))); }));
}
// function 191421
Value w6796(const Call& c) { (void)c;     Value p2_50134 = c[0]; 
return ({ const Value t95430 = p2_50134; ({ const Value t95431[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t95432 = p2_50134; ({ const Value t95433[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5030)})}; invoke(t95432, NM(127), SITE(61488), t95433, uint32_t(7)); }); })}; invoke(t95430, NM(61), SITE(61489), t95431, uint32_t(5)); }); });
}
// function 195192
Value w6848(const Call& c) { (void)c;     Value n3_50303 = c[0]; 
return add(n3_50303, TX(2884));
}
// function 196282
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value k_50364 = c[0]; 
return listed({k_50364, element(get(G.S43_6810, NM(2548), SITE(62390)), k_50364)});
}
// buttons 197109
Value f6875() { Globals& G = *now_; 
(void)({ const Value t96415 = get(G.body2_6784, NM(18), SITE(62527)); ({ const Value t96416[] = {TX(2647), Value(!!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))))}; invoke(t96415, NM(19), SITE(62528), t96416, uint32_t(2)); }); });
(void)({ Value t96418 = get(G.body2_6784, NM(105), SITE(62531)); ({ const Value t96417 = (truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))) ? get(G.S43_6810, NM(1230), SITE(62529)) : get(G.S43_6810, NM(545), SITE(62530))); set(t96418, NM(545), t96417, SITE(62532)); t96417; }); });
(void)({ Value t96420 = get(G.body2_6784, NM(105), SITE(62534)); ({ const Value t96419 = get(G.S43_6810, NM(2589), SITE(62533)); set(t96420, NM(2589), t96419, SITE(62535)); t96419; }); });
(void)({ const Value t96423 = ({ const Value t96421 = global(NM(5), SITE(62536)); ({ const Value t96422[] = {TX(5157)}; invoke(t96421, NM(2590), SITE(62537), t96422, uint32_t(1)); }); }); ({ const Value t96424[] = {Value(function(w6876, "", 1, {}, 2))}; invoke(t96423, NM(21), SITE(62538), t96424, uint32_t(1)); }); });
(void)({ const Value t96427 = ({ const Value t96425 = global(NM(5), SITE(62539)); ({ const Value t96426[] = {TX(5158)}; invoke(t96425, NM(2590), SITE(62540), t96426, uint32_t(1)); }); }); ({ const Value t96428[] = {Value(function(w6877, "", 1, {}, 2))}; invoke(t96427, NM(21), SITE(62541), t96428, uint32_t(1)); }); });
Value R6_50382 = call(G.ruled2_6894, undefined, nullptr, uint32_t(0));
(void)({ Value t96432 = ({ const Value t96429[] = {TX(5159)}; call(G.__6783, undefined, t96429, uint32_t(1)); }); f61(t96432, (truthy(get(R6_50382, NM(488), SITE(62544))) ? ({ Value t96430 = listed({TX(2), TX(5160), TX(5161)}); element(t96430, get(R6_50382, NM(488), SITE(62542))); }) : ({ Value t96431 = listed({TX(5162), TX(5163), TX(5164)}); element(t96431, get(R6_50382, NM(1495), SITE(62543))); })), TX(5165)); });
(void)f61(({ const Value t96433[] = {TX(5166)}; call(G.__6783, undefined, t96433, uint32_t(1)); }), TX(5167), undefined);
for (Walk t96434(listed({TX(5168), TX(5169)})); t96434.next();) { Value k_50385 = t96434.now();
{
(void)({ const Value t96436 = get(({ const Value t96435[] = {add(TX(1791), k_50385)}; call(G.__6783, undefined, t96435, uint32_t(1)); }), NM(18), SITE(62545)); ({ const Value t96437[] = {TX(2613), Value(!!truthy(element(R6_50382, k_50385)))}; invoke(t96436, NM(19), SITE(62546), t96437, uint32_t(2)); }); });
(void)({ const Value t96439 = ({ const Value t96438[] = {add(TX(1791), k_50385)}; call(G.__6783, undefined, t96438, uint32_t(1)); }); ({ const Value t96440[] = {TX(5170), Value(!!truthy(element(R6_50382, k_50385)))}; invoke(t96439, NM(106), SITE(62547), t96440, uint32_t(2)); }); });
}
}
(void)({ Value t96447 = ({ const Value t96445[] = {TX(5172)}; call(G.__6783, undefined, t96445, uint32_t(1)); }); ({ const Value t96446 = ({ Value t96444 = ({ const Value t96442[] = {TX(5171)}; call(G.__6783, undefined, t96442, uint32_t(1)); }); ({ const Value t96443 = ({ Value t96441 = call(G.ears3_6995, undefined, nullptr, uint32_t(0)); element(t96441, get(G.S43_6810, NM(972), SITE(62548))); }); set(t96444, NM(109), t96443, SITE(62549)); t96443; }); }); set(t96447, NM(109), t96446, SITE(62550)); t96446; }); });
for (Walk t96448(listed({TX(5173), TX(5174)})); t96448.next();) { Value q2_50386 = t96448.now();
(void)({ Value t96453 = get(({ const Value t96451[] = {q2_50386}; call(G.__6783, undefined, t96451, uint32_t(1)); }), NM(105), SITE(62555)); ({ const Value t96452 = ((equal(get(G.S43_6810, NM(972), SITE(62552)), Value(1.0)) && !truthy(({ const Value t96449 = G.BIKE_6906; ({ const Value t96450[] = {get(G.S43_6810, NM(532), SITE(62553))}; invoke(t96449, NM(443), SITE(62554), t96450, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S43_6810, NM(972), SITE(62551))); set(t96453, NM(1464), t96452, SITE(62556)); t96452; }); });
}
{
Value on14_50387 = ({ const bool t96454 = (equal(get(G.S43_6810, NM(545), SITE(62557)), TX(3063)) || equal(get(G.S43_6810, NM(545), SITE(62558)), TX(52))); !t96454 ? Value(t96454) : get(G.tour_7129, NM(1850), SITE(62559)); });
(void)({ const Value t96455 = get(G.body2_6784, NM(18), SITE(62560)); ({ const Value t96456[] = {TX(2904), Value(!!truthy(on14_50387))}; invoke(t96455, NM(19), SITE(62561), t96456, uint32_t(2)); }); });
(void)({ const Value t96457 = get(G.body2_6784, NM(18), SITE(62562)); ({ const Value t96458[] = {TX(5116), Value(!!truthy(({ const Value t96459 = on14_50387; !truthy(t96459) ? t96459 : Value(equal(get(G.S43_6810, NM(972), SITE(62563)), Value(2.0))); })))}; invoke(t96457, NM(19), SITE(62564), t96458, uint32_t(2)); }); });
(void)({ Value t96462 = ({ const Value t96460[] = {TX(5175)}; call(G.__6783, undefined, t96460, uint32_t(1)); }); ({ const bool t96461 = (!truthy(on14_50387) || !equal(get(G.S43_6810, NM(545), SITE(62565)), TX(3063))); set(t96462, NM(1167), Value(t96461), SITE(62566)); t96461; }); });
if (!equal(get(G.S43_6810, NM(545), SITE(62567)), TX(52))) {
(void)({ const Value t96463 = G.strip5_6802; invoke(t96463, NM(2591), SITE(62568), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S43_6810, NM(545), SITE(62569)), TX(3063))) {
(void)({ const Value t96464 = G.tour_7129; invoke(t96464, NM(2592), SITE(62570), nullptr, uint32_t(0)); });
}
for (Walk t96465(listed({TX(5176), TX(5177)})); t96465.next();) { Value q2_50388 = t96465.now();
(void)({ Value t96468 = get(({ const Value t96466[] = {q2_50388}; call(G.__6783, undefined, t96466, uint32_t(1)); }), NM(105), SITE(62571)); ({ const double t96467 = (truthy(on14_50387) ? 1.0 : 0.0); set(t96468, NM(220), Value(t96467), SITE(62572)); t96467; }); });
}
}
(void)({ const Value t96469 = get(G.body2_6784, NM(18), SITE(62573)); ({ const Value t96470[] = {TX(5130), Value(!!truthy(get(R6_50382, NM(780), SITE(62574))))}; invoke(t96469, NM(19), SITE(62575), t96470, uint32_t(2)); }); });
{
Value i_50389 = ({ const Value t96471[] = {TX(5178)}; call(G.__6783, undefined, t96471, uint32_t(1)); });
if (({ Value t96472 = get(get(i_50389, NM(105), SITE(62576)), NM(126), SITE(62577)); !equal(t96472, Value(toStr(get(G.S43_6810, NM(677), SITE(62578))))); })) {
{
(void)({ Value t96474 = get(i_50389, NM(105), SITE(62580)); ({ const Value t96473 = get(G.S43_6810, NM(677), SITE(62579)); set(t96474, NM(126), t96473, SITE(62581)); t96473; }); });
(void)({ const Value t96479 = glue({TX(5179), ({ const Value t96477 = ({ const Value t96475 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t96476[] = {Value(function(w6878, "", 1, {}, 2))}; invoke(t96475, NM(16), SITE(62582), t96476, uint32_t(1)); }); }); ({ const Value t96478[] = {TX(2)}; invoke(t96477, NM(17), SITE(62583), t96478, uint32_t(1)); }); }), TX(5180)}); set(i_50389, NM(108), t96479, SITE(62584)); t96479; });
}
}
}
(void)({ Value t96483 = ({ const Value t96481[] = {TX(5181)}; call(G.__6783, undefined, t96481, uint32_t(1)); }); ({ const Value t96482 = get(({ Value t96480 = G.LEVELS3_4808; element(t96480, get(G.S43_6810, NM(677), SITE(62585))); }), NM(91), SITE(62586)); set(t96483, NM(109), t96482, SITE(62587)); t96482; }); });
(void)({ const Value t96485 = get(({ const Value t96484[] = {TX(5182)}; call(G.__6783, undefined, t96484, uint32_t(1)); }), NM(18), SITE(62588)); ({ const Value t96486[] = {TX(5183), Value(less(lengthOf(({ const Value t96487[] = {get(G.S43_6810, NM(677), SITE(62589)), R6_50382}; call(G.changed_4809, undefined, t96487, uint32_t(2)); }), SITE(62590)), Value(0.0), 1))}; invoke(t96485, NM(19), SITE(62591), t96486, uint32_t(2)); }); });
(void)({ Value t96491 = ({ const Value t96489[] = {TX(5182)}; call(G.__6783, undefined, t96489, uint32_t(1)); }); ({ const Value t96490 = add(TX(5184), ({ const Value t96488[] = {get(G.S43_6810, NM(677), SITE(62592)), R6_50382}; call(G.levelName_4810, undefined, t96488, uint32_t(2)); })); set(t96491, NM(107), t96490, SITE(62593)); t96490; }); });
(void)({ const Value t96492 = get(G.body2_6784, NM(18), SITE(62594)); ({ const Value t96493[] = {TX(5185), Value(!truthy(get(R6_50382, NM(63), SITE(62595))))}; invoke(t96492, NM(19), SITE(62596), t96493, uint32_t(2)); }); });
(void)({ const Value t96495 = get(({ const Value t96494[] = {TX(5186)}; call(G.__6783, undefined, t96494, uint32_t(1)); }), NM(18), SITE(62597)); ({ const Value t96496[] = {TX(2613), Value(!!truthy(get(G.S43_6810, NM(2545), SITE(62598))))}; invoke(t96495, NM(19), SITE(62599), t96496, uint32_t(2)); }); });
if ((!equal(get(G.S43_6810, NM(1230), SITE(62600)), TX(3063)) || !truthy(({ Value t96498; t96498 = ({ const Value t96500 = get(get(({ const Value t96499[] = {TX(5186)}; call(G.__6783, undefined, t96499, uint32_t(1)); }), NM(105), SITE(62601)), NM(103), SITE(62602)); if (t96500.none()) goto L96497; ({ const Value t96501[] = {TX(5187)}; invoke(t96500, NM(201), SITE(62603), t96501, uint32_t(1)); }); }); L96497: t96498; })))) {
(void)({ Value t96503 = ({ const Value t96502[] = {TX(5186)}; call(G.__6783, undefined, t96502, uint32_t(1)); }); f61(t96503, (equal(get(G.S43_6810, NM(1230), SITE(62604)), TX(3063)) ? TX(5187) : TX(5188)), undefined); });
}
(void)({ Value t96507 = ({ const Value t96505[] = {TX(5189)}; call(G.__6783, undefined, t96505, uint32_t(1)); }); ({ const Value t96506 = get(({ Value t96504 = G.DIST2_24; element(t96504, get(G.S43_6810, NM(1458), SITE(62605))); }), NM(91), SITE(62606)); set(t96507, NM(109), t96506, SITE(62607)); t96506; }); });
(void)f6903();
return undefined;
}
// el2 10
Value f6935(Value no_50591) { 
return made(SHAPE(1254), {Value(object()), made(SHAPE(1255), {Value(function(w6936, "contains", 0, {}, 2)), no_50591, no_50591}), Value(object()), no_50591, no_50591, no_50591, Value(function(w6937, "getContext", 0, {}, 2))});
}
Value w6935(const Call& c) { (void)c; const Value no_50591 = c.fn->held_()[0]; return Value(f6935(no_50591)); }
// shows 721
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value k_50836 = c[0]; 
return Value((!(((equal(k_50836, TX(5439)) && !truthy(get(G.EYE_113, NM(654), SITE(64966)))) && equal(get(G.HUD_71, NM(474), SITE(64967)), Value(1.0))) && !truthy(get(G.HUD_71, NM(147), SITE(64968)))) && ({ Value t98667 = ({ const Value t98665 = element(({ Value t98664 = G.SHOWN_80; element(t98664, (truthy(get(G.EYE_113, NM(654), SITE(64969))) ? TX(3356) : TX(3063))); }), k_50836); !t98665.none() ? t98665 : Value((-1.0)); }); less(t98667, (truthy(({ const Value t98666 = get(G.HUD_71, NM(147), SITE(64971)); !truthy(t98666) ? t98666 : Value(less(global(NM(10), SITE(64972)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_71, NM(474), SITE(64970))), 3); })));
}
// function 992
Value w7094(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_51054 = c.fn->held_()[0];  Value k_51072 = c[0]; 
Value c2_51073 = f7092(k_51072, Q6_51054);
return listed({get(c2_51073, NM(126), SITE(65480)), get(c2_51073, NM(174), SITE(65481)), get(c2_51073, NM(125), SITE(65482)), ({ const Value t99232 = get(c2_51073, NM(186), SITE(65483)); truthy(t99232) ? t99232 : get(G.C_30, NM(39), SITE(65484)); }), get(c2_51073, NM(4), SITE(65485))});
}
// function 1085
Value w7104(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51066 = c.fn->held_()[0]; const Value G23_51046 = c.fn->held_()[1]; const double cw_51116 = num(c.fn->held_()[2]); const Value h4_51044 = c.fn->held_()[3]; const Value Q6_51054 = c.fn->held_()[4]; const double fz_51119 = num(c.fn->held_()[5]); const Value grey2_51050 = c.fn->held_()[6];  Value q2_51121 = c[0]; Value i_51122 = c[1]; 
return ({ const Value t99265[] = {x_51066, q2_51121, ({ Value t99266 = get(G23_51046, NM(7), SITE(65509)); add(t99266, Value((num(i_51122) * cw_51116))); }), Value((num(h4_51044) - (truthy(get(G23_51046, NM(2059), SITE(65510))) ? (48.0 - (num(i_51122) * 30.0)) : 19.0))), Value((truthy(({ const Value t99267 = Q6_51054; !truthy(t99267) ? t99267 : Value(!truthy(i_51122)); })) ? (truthy(get(G23_51046, NM(2059), SITE(65511))) ? 20.0 : 26.0) : fz_51119)), grey2_51050}; call(G.figure_105, undefined, t99265, uint32_t(6)); });
}
// val 1408
Value f7151(Value d_51364, Value k_51350) { 
return (truthy(k_51350) ? get(d_51364, NM(1), SITE(65993)) : ({ const Value t99829 = get(d_51364, NM(1), SITE(65994)); ({ const Value t99830[] = {Value(function(w7152, "", 2, {d_51364}, 2))}; invoke(t99829, NM(16), SITE(65995), t99830, uint32_t(1)); }); }));
}
// max 2565
Value w7251(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 5564
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value p_53517 = c[0]; Value S44_53518 = c[1]; 
Value T6_53519 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104993 = p_53517; ({ const Value t104994[] = {T6_53519, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6348), TX(6349), Value(1.2)}; invoke(t104993, NM(509), SITE(69144), t104994, uint32_t(5)); }); });
(void)({ const Value t104995 = p_53517; ({ const Value t104996[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104997 = p_53517; ({ const Value t104998[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6350), TX(4381), TX(6351), TX(6352), TX(5924)}; invoke(t104997, NM(335), SITE(69145), t104998, uint32_t(9)); }); })}; invoke(t104995, NM(509), SITE(69146), t104996, uint32_t(3)); }); });
(void)({ const Value t104999 = p_53517; ({ const Value t105000[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t105001 = p_53517; ({ const Value t105002[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t105001, NM(312), SITE(69147), t105002, uint32_t(3)); }); })}; invoke(t104999, NM(349), SITE(69148), t105000, uint32_t(4)); }); });
(void)({ const Value t105003 = p_53517; ({ const Value t105004[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1916)}; invoke(t105003, NM(349), SITE(69149), t105004, uint32_t(4)); }); });
(void)({ const Value t105005 = p_53517; ({ const Value t105006[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5594), TX(5516)}; invoke(t105005, NM(930), SITE(69150), t105006, uint32_t(5)); }); });
(void)({ const Value t105007 = p_53517; ({ const Value t105008[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6353), ({ const Value t105009 = p_53517; ({ const Value t105010[] = {S44_53518, Value(0.0)}; invoke(t105009, NM(1510), SITE(69151), t105010, uint32_t(2)); }); }), ({ const Value t105011 = p_53517; ({ const Value t105012[] = {S44_53518, get(S44_53518, NM(24), SITE(69152))}; invoke(t105011, NM(1510), SITE(69153), t105012, uint32_t(2)); }); })}; invoke(t105007, NM(48), SITE(69154), t105008, uint32_t(7)); }); });
(void)({ const Value t105013 = p_53517; ({ const Value t105014[] = {S44_53518, get(S44_53518, NM(24), SITE(69155)), get(S44_53518, NM(130), SITE(69156)), Value(66.0), Value(6.5), TX(6354)}; invoke(t105013, NM(1121), SITE(69157), t105014, uint32_t(6)); }); });
(void)({ const Value t105015 = p_53517; ({ const Value t105016[] = {S44_53518, Value(69.4), made(SHAPE(1357), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6355), TX(6355), TX(6356)})})}; invoke(t105015, NM(2748), SITE(69158), t105016, uint32_t(3)); }); });
(void)({ const Value t105017 = p_53517; ({ const Value t105018[] = {S44_53518, Value(51.0), Value(12.5), TX(6353), made(SHAPE(1298), {G.DECO_162, TX(6357)})}; invoke(t105017, NM(2749), SITE(69159), t105018, uint32_t(5)); }); });
Value x_53520 = get(p_53517, NM(7), SITE(69160));
(void)({ const Value t105019 = TX(6353); set(x_53520, NM(27), t105019, SITE(69161)); t105019; });
(void)({ const Value t105020 = x_53520; invoke(t105020, NM(119), SITE(69162), nullptr, uint32_t(0)); });
(void)({ const Value t105021 = x_53520; ({ const Value t105022[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t105021, NM(275), SITE(69163), t105022, uint32_t(5)); }); });
(void)({ const Value t105023 = x_53520; ({ const Value t105024[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t105023, NM(275), SITE(69164), t105024, uint32_t(6)); }); });
(void)({ const Value t105025 = x_53520; invoke(t105025, NM(204), SITE(69165), nullptr, uint32_t(0)); });
(void)({ const Value t105026 = p_53517; ({ const Value t105027[] = {add(TX(5781), get(S44_53518, NM(2750), SITE(69166))), Value(0.0), Value((-5.0)), Value(7.5), TX(6353), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105026, NM(440), SITE(69167), t105027, uint32_t(6)); }); });
(void)({ const Value t105028 = p_53517; ({ const Value t105029[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4857), TX(6358), Value(1.2)}; invoke(t105028, NM(154), SITE(69168), t105029, uint32_t(8)); }); });
(void)({ const Value t105030 = p_53517; ({ const Value t105031[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4857), TX(6358), Value(1.2)}; invoke(t105030, NM(154), SITE(69169), t105031, uint32_t(8)); }); });
(void)({ const Value t105032 = p_53517; ({ const Value t105033[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t105034 = p_53517; ({ const Value t105035[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t105034, NM(312), SITE(69170), t105035, uint32_t(3)); }); })}; invoke(t105032, NM(349), SITE(69171), t105033, uint32_t(4)); }); });
(void)({ const Value t105036 = p_53517; ({ const Value t105037[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t105038 = p_53517; ({ const Value t105039[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t105038, NM(1848), SITE(69172), t105039, uint32_t(3)); }); })}; invoke(t105036, NM(349), SITE(69173), t105037, uint32_t(4)); }); });
(void)({ const Value t105040 = p_53517; ({ const Value t105041[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t105040, NM(488), SITE(69174), t105041, uint32_t(6)); }); });
return undefined;
}
// Y 6231
Value w7544(const Call& c) { (void)c;     Value f3_53816 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53816))));
}
// on 7724
Value w7712(const Call& c) { Globals& G = *now_; (void)c;     Value p_54601 = c[0]; Value v_54602 = c[1]; Value t_54603 = c[2]; Value c2_54604 = c[3]; Value D11_54605 = c[4]; 
Value I2_54606 = TX(6740); Value G23_54607 = TX(6741);
(void)({ const Value t107961 = p_54601; ({ const Value t107962[] = {get(v_54602, NM(1119), SITE(71482)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54606, G23_54607, made(SHAPE(1388), {Value(3.0), Value(0.06)})}; invoke(t107961, NM(2754), SITE(71483), t107962, uint32_t(7)); }); });
(void)({ const Value t107963 = p_54601; ({ const Value t107964[] = {get(G.U_21, NM(126), SITE(71484)), Value(6.6), Value(2.1), Value(1.1), I2_54606}; invoke(t107963, NM(2791), SITE(71485), t107964, uint32_t(5)); }); });
(void)({ const Value t107965 = D11_54605; ({ const Value t107966[] = {p_54601, TX(6742), Value((-4.0)), Value(4.6), Value(1.9), I2_54606}; invoke(t107965, NM(233), SITE(71486), t107966, uint32_t(6)); }); });
(void)({ const Value t107967 = D11_54605; ({ const Value t107968[] = {p_54601, TX(5439), Value(4.8), Value(4.6), Value(1.5), I2_54606}; invoke(t107967, NM(233), SITE(71487), t107968, uint32_t(6)); }); });
return undefined;
}
// look7 8753
Value w7835(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_55136 = c.fn->held_()[0]; const Value s2_55137 = c.fn->held_()[1]; const Value t_55126 = c.fn->held_()[2]; Box* look7_55138 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_55139 = Value(true);
{ try {
(void)(done2_55139 = ({ const Value t109360 = ({ const Value t109356 = g_55136; invoke(t109356, NM(2849), SITE(72826), nullptr, uint32_t(0)); }); truthy(t109360) ? t109360 : Value(({ Value t109359 = ({ const Value t109357 = g_55136; ({ const Value t109358[] = {s2_55137, get(g_55136, NM(2839), SITE(72827))}; invoke(t109357, NM(2840), SITE(72828), t109358, uint32_t(2)); }); }); equal(t109359, get(g_55136, NM(2841), SITE(72829))); })); }));
}
 catch (Thrown& t109355) { (void)t109355; 
} }
double d_55140 = (num(call(G.now_242, undefined, nullptr, uint32_t(0))) - num(t_55126));
if (truthy(({ const Value t109361 = done2_55139; truthy(t109361) ? t109361 : Value((d_55140 > 120.0)); }))) {
{
(void)({ const bool t109362 = false; set(self, NM(984), Value(t109362), SITE(72830)); t109362; });
(void)({ const Value t109363 = get(self, NM(2809), SITE(72831)); ({ const Value t109364[] = {Value(d_55140)}; invoke(t109363, NM(2), SITE(72832), t109364, uint32_t(1)); }); });
{ try {
(void)({ const Value t109366 = g_55136; ({ const Value t109367[] = {s2_55137}; invoke(t109366, NM(2842), SITE(72833), t109367, uint32_t(1)); }); });
}
 catch (Thrown& t109365) { (void)t109365; 
} }
}
} else {
(void)({ const Value t109368[] = {look7_55138->v, Value(1.0)}; call(global(NM(223), SITE(72834)), undefined, t109368, uint32_t(2)); });
}
return undefined;
}
// lanesOf 9540
Value w7901(const Call& c) { (void)c;     Value q2_55371 = c[0]; Value dir_55372 = c[1]; 
return Value(std::floor(num(add((less(dir_55372, Value(0.0), 1) ? get(q2_55371, NM(126), SITE(73173)) : get(q2_55371, NM(302), SITE(73174))), Value(0.02)))));
}
// bars 10693
Value w8011(const Call& c) { (void)c;     Value P15_56039 = c[0]; Value w_56040 = c[1]; Value h4_56041 = c[2]; Value n3_56042 = c[3]; 
{ double e_56043 = 0.0;
for (; less(Value(e_56043), n3_56042, 2); (e_56043 = (e_56043 + 1.0))) {
(void)({ const Value t111081 = P15_56039; ({ const Value t111082[] = {glue({TX(89), Value(((num(w_56040) * e_56043) / num(n3_56042))), TX(6906), Value(((num(w_56040) * e_56043) / num(n3_56042))), TX(1), add(h4_56041, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111081, NM(117), SITE(74062), t111082, uint32_t(4)); }); });
} }
for (Walk t111083(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t111083.next();) { Value y_56044 = t111083.now();
(void)({ const Value t111084 = P15_56039; ({ const Value t111085[] = {glue({TX(6907), Value((num(h4_56041) * num(y_56044))), TX(69), add(w_56040, Value(3.0)), TX(1), Value((num(h4_56041) * num(y_56044)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111084, NM(117), SITE(74063), t111085, uint32_t(4)); }); });
}
return undefined;
}
// function 11207
Value w8068(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56255 = c.fn->held_()[0];  Value s2_56274 = c[0]; 
(void)({ const Value t111490[] = {K2_56255, Value((-134.0)), Value(34.0), Value((less(s2_56274, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-64.0)), Value(90.0), Value((less(s2_56274, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111490, uint32_t(8)); });
(void)({ const Value t111491[] = {K2_56255, Value((-64.0)), Value(34.0), Value((less(s2_56274, Value(0.0), 1) ? 58.0 : (-64.0))), Value(72.0), Value(46.0), Value((less(s2_56274, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111491, uint32_t(8)); });
(void)({ const Value t111492[] = {K2_56255, Value((-16.0)), Value(46.0), Value((less(s2_56274, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-8.0)), Value(154.0), Value((less(s2_56274, Value(0.0), 1) ? 62.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111492, uint32_t(8)); });
(void)({ const Value t111493[] = {K2_56255, Value((-134.0)), Value(90.0), Value((less(s2_56274, Value(0.0), 1) ? 58.0 : (-64.4))), Value((-66.0)), Value(95.0), Value((less(s2_56274, Value(0.0), 1) ? 64.4 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111493, uint32_t(8)); });
return undefined;
}
// back 11818
Value w8123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56441 = c[0]; 
(void)({ const Value t111979 = P15_56441; ({ const Value t111980[] = {TX(6960), Value(2.6), TX(70), Value(1.0)}; invoke(t111979, NM(128), SITE(74326), t111980, uint32_t(4)); }); });
(void)({ const Value t111981 = P15_56441; ({ const Value t111982[] = {({ const Value t111983[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111983, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111981, NM(116), SITE(74327), t111982, uint32_t(3)); }); });
Value s2_56442 = ({ const Value t111984[] = {P15_56441, self}; call(G.drv_457, undefined, t111984, uint32_t(2)); });
(void)({ const Value t111985[] = {P15_56441, ({ const Value t111986[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111986, uint32_t(4)); }), Value(function(w8124, "", 0, {P15_56441, s2_56442}, 2))}; call(G.inside3_452, undefined, t111985, uint32_t(3)); });
for (Walk t111987(listed({Value(34.0)})); t111987.next();) { Value x_56443 = t111987.now();
{
(void)({ const Value t111988 = P15_56441; ({ const Value t111989[] = {glue({TX(89), Value((num(x_56443) - 13.0)), TX(6961), Value((num(x_56443) - 13.0)), TX(6962), Value((num(x_56443) - 13.0)), TX(6963), Value((num(x_56443) - 6.0)), TX(6964), add(x_56443, Value(6.0)), TX(6965), add(x_56443, Value(13.0)), TX(6963), add(x_56443, Value(13.0)), TX(6966), add(x_56443, Value(13.0)), TX(6967)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111988, NM(128), SITE(74328), t111989, uint32_t(4)); }); });
(void)({ const Value t111990 = P15_56441; ({ const Value t111991[] = {({ const Value t111992[] = {Value((num(x_56443) - 9.0)), Value(88.0), add(x_56443, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111992, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111990, NM(129), SITE(74329), t111991, uint32_t(3)); }); });
}
}
(void)({ const Value t111993 = P15_56441; ({ const Value t111994[] = {({ const Value t111995[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111995, uint32_t(7)); }), TX(119)}; invoke(t111993, NM(116), SITE(74330), t111994, uint32_t(2)); }); });
(void)({ const Value t111996 = P15_56441; ({ const Value t111997[] = {({ const Value t111998[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111998, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111996, NM(127), SITE(74331), t111997, uint32_t(4)); }); });
(void)({ const Value t111999[] = {P15_56441, TX(6968)}; call(G.line_468, undefined, t111999, uint32_t(2)); });
(void)({ const Value t112000 = P15_56441; ({ const Value t112001[] = {TX(6969), Value(0.5), TX(123), Value(0.7)}; invoke(t112000, NM(117), SITE(74332), t112001, uint32_t(4)); }); });
(void)({ const Value t112002[] = {P15_56441, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6970), Value(false), Value(5.0)}; call(G.lam_7283, undefined, t112002, uint32_t(5)); });
(void)({ const Value t112003 = P15_56441; ({ const Value t112004[] = {TX(287), ({ const Value t112005[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t112005, uint32_t(5)); })}; invoke(t112003, NM(133), SITE(74333), t112004, uint32_t(2)); }); });
(void)({ const Value t112006 = P15_56441; ({ const Value t112007[] = {({ const Value t112008[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112008, uint32_t(5)); }), TX(119)}; invoke(t112006, NM(116), SITE(74334), t112007, uint32_t(2)); }); });
return undefined;
}
// function 12878
Value w8201(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56629 = c.fn->held_()[0];   
return ({ const Value t113142 = P15_56629; ({ const Value t113143[] = {({ const Value t113144[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t113144, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t113142, NM(116), SITE(74661), t113143, uint32_t(3)); }); });
}
// first 13197
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56690 = c[0]; 
(void)({ const Value t113562 = P15_56690; ({ const Value t113563[] = {({ const Value t113564[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113564, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113562, NM(116), SITE(74784), t113563, uint32_t(2)); }); });
(void)({ const Value t113565 = P15_56690; ({ const Value t113566[] = {({ const Value t113567[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113567, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113565, NM(127), SITE(74785), t113566, uint32_t(4)); }); });
for (Walk t113568(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113568.next();) { Value x_56691 = t113568.now();
{
(void)({ const Value t113569 = P15_56690; ({ const Value t113570[] = {({ const Value t113571[] = {Value((num(x_56691) - 11.0)), Value(301.0), add(x_56691, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113571, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113569, NM(116), SITE(74786), t113570, uint32_t(2)); }); });
(void)({ const Value t113572 = P15_56690; ({ const Value t113573[] = {({ const Value t113574[] = {Value((num(x_56691) - 11.0)), Value(301.0), add(x_56691, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113574, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113572, NM(117), SITE(74787), t113573, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 13360
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56713 = c[0]; 
(void)f115(P15_56713, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113746 = ({ const Value t113745[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113745, uint32_t(4)); }); f97(P15_56713, t113746, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113747 = P15_56713; ({ const Value t113748[] = {TX(143), ({ const Value t113749[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113749, uint32_t(5)); })}; invoke(t113747, NM(133), SITE(74834), t113748, uint32_t(2)); }); });
(void)({ const Value t113750 = P15_56713; ({ const Value t113751[] = {({ const Value t113752[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113752, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113750, NM(117), SITE(74835), t113751, uint32_t(4)); }); });
(void)({ const Value t113753[] = {P15_56713, ({ const Value t113754[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113754, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113753, uint32_t(4)); });
(void)({ const Value t113755[] = {P15_56713, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t113755, uint32_t(6)); });
(void)({ const Value t113756[] = {P15_56713, Value(44.0)}; call(G.keip_516, undefined, t113756, uint32_t(2)); });
return undefined;
}
// nose 13439
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56718 = c[0]; 
(void)({ Value t113802 = ({ const Value t113801[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113801, uint32_t(4)); }); f97(P15_56718, t113802, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113803 = P15_56718; ({ const Value t113804[] = {TX(143), ({ const Value t113805[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113805, uint32_t(4)); })}; invoke(t113803, NM(133), SITE(74847), t113804, uint32_t(2)); }); });
Value d_56719 = ({ const Value t113806[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113806, uint32_t(7)); });
(void)({ const Value t113807[] = {P15_56718, d_56719, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113807, uint32_t(4)); });
(void)({ const Value t113808[] = {P15_56718, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113808, uint32_t(9)); });
(void)({ const Value t113809 = P15_56718; ({ const Value t113810[] = {d_56719, Value(1.1), TX(116), Value(0.8)}; invoke(t113809, NM(117), SITE(74848), t113810, uint32_t(4)); }); });
(void)({ const Value t113811[] = {P15_56718, ({ const Value t113812[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113812, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113811, uint32_t(4)); });
(void)({ const Value t113813 = P15_56718; ({ const Value t113814[] = {({ const Value t113815[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113815, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113813, NM(116), SITE(74849), t113814, uint32_t(2)); }); });
(void)({ const Value t113816 = P15_56718; ({ const Value t113817[] = {({ const Value t113818[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113818, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113816, NM(116), SITE(74850), t113817, uint32_t(3)); }); });
(void)f116(P15_56718);
(void)({ const Value t113819[] = {P15_56718, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t113819, uint32_t(5)); });
return undefined;
}
// ring 16262
Value w8470(const Call& c) { (void)c;     Value x_57287 = c[0]; Value y_57288 = c[1]; Value r4_57289 = c[2]; Value t116819 = c[3]; if (t116819.undef()) t116819 = r4_57289; Value q2_57290 = t116819; 
return glue({TX(89), Value((num(x_57287) - num(r4_57289))), TX(1), y_57288, TX(6931), r4_57289, TX(1), q2_57290, TX(2758), Value((2.0 * num(r4_57289))), TX(6932), r4_57289, TX(1), q2_57290, TX(2758), Value(((-2.0) * num(r4_57289))), TX(6905)});
}
// key7 17865
Value f8522(double x_57682, double y_57683, Value c2_57684, Value P15_57671) { Globals& G = *now_; 
(void)({ const Value t120180 = P15_57671; ({ const Value t120181[] = {({ const Value t120182[] = {Value(x_57682), Value(y_57683), Value(1.15)}; call(G.ring_579, undefined, t120182, uint32_t(3)); }), TX(70)}; invoke(t120180, NM(116), SITE(77023), t120181, uint32_t(2)); }); });
(void)({ const Value t120183 = P15_57671; ({ const Value t120184[] = {({ const Value t120185[] = {Value(x_57682), Value(y_57683), Value(0.9)}; call(G.ring_579, undefined, t120185, uint32_t(3)); }), c2_57684}; invoke(t120183, NM(116), SITE(77024), t120184, uint32_t(2)); }); });
return undefined;
}
// kindsOf 18494
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value i_57828 = c[0]; 
return ({ const Value t121239 = G.kinds_599; const Value t121240 = i_57828; Value t121238 = element(t121239, t121240); if (t121238.none()) { t121238 = ({ const Value t121241 = global(NM(50), SITE(77393)); ({ const Value t121242[] = {({ const Value t121248 = ({ const Value t121246 = ({ const Value t121244 = ({ const Value t121243 = element(G.KIND3_598, i_57828); truthy(t121243) ? t121243 : TX(2); }); ({ const Value t121245[] = {regex(TX(244), "")}; invoke(t121244, NM(20), SITE(77394), t121245, uint32_t(1)); }); }); ({ const Value t121247[] = {global(NM(332), SITE(77395))}; invoke(t121246, NM(70), SITE(77396), t121247, uint32_t(1)); }); }); ({ const Value t121249[] = {Value(function(w8538, "", 1, {i_57828}, 2))}; invoke(t121248, NM(16), SITE(77397), t121249, uint32_t(1)); }); })}; invoke(t121241, NM(1388), SITE(77398), t121242, uint32_t(1)); }); }); put(t121239, t121240, t121238); } t121238; });
}
// at2 19711
Value w8567(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57945 = c[0]; Value b_57946 = c[1]; Value t_57947 = c[2]; 
return ({ const Value t121425[] = {a2_57945, ({ const Value t121426[] = {b_57946, a2_57945}; call(G.sub_627, undefined, t121426, uint32_t(2)); }), t_57947}; call(G.add_626, undefined, t121425, uint32_t(3)); });
}
// round5 20257
Value w8636(const Call& c) { (void)c;     Value g_58119 = c[0]; Value M7_58120 = c[1]; Value tone3_58121 = c[2]; 
for (Walk t121803(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121803.next();) { const Value t121804 = listOf(t121803.now()); Value t_58122 = element(t121804, 0.0); Value n3_58123 = element(t121804, 1.0);
(void)({ const Value t121805 = g_58119; ({ const Value t121806[] = {t_58122, ({ const Value t121807[] = {element(M7_58120, n3_58123)}; call(tone3_58121, undefined, t121807, uint32_t(1)); })}; invoke(t121805, NM(45), SITE(77717), t121806, uint32_t(2)); }); });
}
return g_58119;
}
// flip 25418
Value w8712(const Call& c) { (void)c;     Value a2_58345 = c[0]; 
return ({ const Value t122284 = ({ const Value t122282 = a2_58345; ({ const Value t122283[] = {Value(function(w8713, "", 1, {}, 2))}; invoke(t122282, NM(16), SITE(77973), t122283, uint32_t(1)); }); }); invoke(t122284, NM(59), SITE(77974), nullptr, uint32_t(0)); });
}
// rim 25465
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58411 = c[0]; Value r4_58412 = c[1]; Value w_58413 = c[2]; Value col_58414 = c[3]; Value t122351 = c[4]; if (t122351.undef()) t122351 = Value(1.0); Value a2_58415 = t122351; 
Value e_58416 = ({ const Value t122352[] = {Value(0.0), Value(0.0), r4_58412}; call(G.ov4_741, undefined, t122352, uint32_t(3)); });
(void)({ const Value t122353 = P15_58411; ({ const Value t122354[] = {e_58416, w_58413, col_58414, Value(1.0)}; invoke(t122353, NM(117), SITE(77991), t122354, uint32_t(4)); }); });
(void)({ const Value t122355 = P15_58411; ({ const Value t122356[] = {e_58416, Value((num(w_58413) * 0.5)), TX(92), Value((0.035 * num(a2_58415)))}; invoke(t122355, NM(117), SITE(77992), t122356, uint32_t(4)); }); });
(void)({ const Value t122357 = P15_58411; ({ const Value t122358[] = {glue({TX(89), ({ const Value t122359[] = {Value(((-num(r4_58412)) * 0.94))}; call(G.R_733, undefined, t122359, uint32_t(1)); }), TX(1), ({ const Value t122360[] = {Value((num(r4_58412) * 0.42))}; call(G.R_733, undefined, t122360, uint32_t(1)); }), TX(6902), Value((num(r4_58412) * 1.03)), TX(1), Value((num(r4_58412) * 1.03)), TX(8180), ({ const Value t122361[] = {Value((num(r4_58412) * 0.94))}; call(G.R_733, undefined, t122361, uint32_t(1)); }), TX(1), ({ const Value t122362[] = {Value((num(r4_58412) * 0.42))}; call(G.R_733, undefined, t122362, uint32_t(1)); })}), Value((num(w_58413) * 0.22)), TX(92), Value((0.2 * num(a2_58415)))}; invoke(t122357, NM(117), SITE(77993), t122358, uint32_t(4)); }); });
(void)({ const Value t122363 = P15_58411; ({ const Value t122364[] = {({ const Value t122365[] = {Value(0.0), Value(0.0), Value((num(r4_58412) - (num(w_58413) / 2.0)))}; call(G.ov4_741, undefined, t122365, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122363, NM(117), SITE(77994), t122364, uint32_t(4)); }); });
(void)({ const Value t122366 = P15_58411; ({ const Value t122367[] = {({ const Value t122368[] = {Value(0.0), Value(0.0), add(r4_58412, Value((num(w_58413) / 2.0)))}; call(G.ov4_741, undefined, t122368, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122366, NM(117), SITE(77995), t122367, uint32_t(4)); }); });
return undefined;
}
// front 26236
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58585 = c[0]; 
(void)({ const Value t123980 = P15_58585; ({ const Value t123981[] = {({ const Value t123982[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123982, uint32_t(4)); }), TX(70)}; invoke(t123980, NM(116), SITE(78533), t123981, uint32_t(2)); }); });
(void)({ const Value t123983 = P15_58585; ({ const Value t123984[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123983, NM(150), SITE(78534), t123984, uint32_t(3)); }); });
(void)({ const Value t123985[] = {P15_58585, ({ const Value t123986[] = {G.E57f_764}; call(G.half_737, undefined, t123986, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123985, uint32_t(6)); });
(void)({ const Value t123987[] = {P15_58585, ({ const Value t123988[] = {TX(8476)}; call(G.half_737, undefined, t123988, uint32_t(1)); }), ({ const Value t123989[] = {TX(8477)}; call(G.half_737, undefined, t123989, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123987, uint32_t(5)); });
(void)({ const Value t123990 = P15_58585; ({ const Value t123991[] = {({ const Value t123992[] = {TX(8478)}; call(G.run2_740, undefined, t123992, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123990, NM(117), SITE(78535), t123991, uint32_t(4)); }); });
(void)({ const Value t123993 = P15_58585; ({ const Value t123994[] = {({ const Value t123995[] = {TX(8479)}; call(G.run2_740, undefined, t123995, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123993, NM(117), SITE(78536), t123994, uint32_t(4)); }); });
Value b_58586 = ({ const Value t123996[] = {TX(8480)}; call(G.half_737, undefined, t123996, uint32_t(1)); });
(void)({ const Value t123997 = P15_58585; ({ const Value t123998[] = {b_58586, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123997, NM(127), SITE(78537), t123998, uint32_t(4)); }); });
(void)({ const Value t123999 = P15_58585; ({ const Value t124000[] = {({ const Value t124001[] = {TX(8481)}; call(G.run2_740, undefined, t124001, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123999, NM(128), SITE(78538), t124000, uint32_t(4)); }); });
(void)({ const Value t124002 = P15_58585; ({ const Value t124003[] = {({ const Value t124004[] = {TX(8482)}; call(G.run2_740, undefined, t124004, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124002, NM(128), SITE(78539), t124003, uint32_t(4)); }); });
(void)({ const Value t124005 = P15_58585; ({ const Value t124006[] = {({ const Value t124007[] = {TX(8483)}; call(G.shut_739, undefined, t124007, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124005, NM(135), SITE(78540), t124006, uint32_t(4)); }); });
(void)({ const Value t124008 = P15_58585; ({ const Value t124009[] = {({ const Value t124010[] = {TX(8484)}; call(G.half_737, undefined, t124010, uint32_t(1)); }), TX(70)}; invoke(t124008, NM(116), SITE(78541), t124009, uint32_t(2)); }); });
for (Walk t124011(listed({Value(57.6), Value(61.6)})); t124011.next();) { Value y_58588 = t124011.now();
(void)({ const Value t124012 = P15_58585; ({ const Value t124013[] = {({ const Value t124014[] = {glue({TX(8485), y_58588, TX(8486), y_58588, TX(8486), add(y_58588, Value(2.6)), TX(8487), add(y_58588, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t124014, uint32_t(1)); }), y_58588, add(y_58588, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t124012, NM(127), SITE(78542), t124013, uint32_t(4)); }); });
}
(void)({ const Value t124015 = P15_58585; ({ const Value t124016[] = {({ const Value t124017[] = {TX(8488)}; call(G.half_737, undefined, t124017, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t124015, NM(127), SITE(78543), t124016, uint32_t(4)); }); });
Value L5_58587 = TX(8489);
(void)({ const Value t124018 = P15_58585; ({ const Value t124019[] = {({ const Value t124020[] = {TX(8490)}; call(G.shut_739, undefined, t124020, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t124018, NM(129), SITE(78544), t124019, uint32_t(3)); }); });
(void)({ const Value t124021 = P15_58585; ({ const Value t124022[] = {TX(117), ({ const Value t124023[] = {L5_58587}; call(G.shut_739, undefined, t124023, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t124021, NM(133), SITE(78545), t124022, uint32_t(3)); }); });
(void)({ const Value t124024 = P15_58585; ({ const Value t124025[] = {({ const Value t124026[] = {L5_58587}; call(G.shut_739, undefined, t124026, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t124024, NM(135), SITE(78546), t124025, uint32_t(4)); }); });
(void)({ const Value t124027 = P15_58585; ({ const Value t124028[] = {({ const Value t124029[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t124029, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t124027, NM(128), SITE(78547), t124028, uint32_t(4)); }); });
(void)({ const Value t124030 = P15_58585; ({ const Value t124031[] = {({ const Value t124032[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t124032, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t124030, NM(129), SITE(78548), t124031, uint32_t(3)); }); });
(void)({ const Value t124033 = P15_58585; ({ const Value t124034[] = {({ const Value t124035[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t124035, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t124033, NM(128), SITE(78549), t124034, uint32_t(4)); }); });
for (Walk t124036(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t124036.next();) { Value x_58589 = t124036.now();
(void)({ const Value t124037 = P15_58585; ({ const Value t124038[] = {glue({TX(89), x_58589, TX(8491)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124037, NM(128), SITE(78550), t124038, uint32_t(4)); }); });
}
(void)({ const Value t124039 = P15_58585; ({ const Value t124040[] = {({ const Value t124041[] = {TX(8492)}; call(G.shut_739, undefined, t124041, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t124039, NM(129), SITE(78551), t124040, uint32_t(2)); }); });
(void)({ const Value t124042 = P15_58585; ({ const Value t124043[] = {({ const Value t124044[] = {TX(8493)}; call(G.half_737, undefined, t124044, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t124042, NM(127), SITE(78552), t124043, uint32_t(4)); }); });
(void)({ const Value t124045 = P15_58585; ({ const Value t124046[] = {({ const Value t124047[] = {TX(8494)}; call(G.arch_738, undefined, t124047, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124045, NM(117), SITE(78553), t124046, uint32_t(4)); }); });
(void)({ const Value t124048 = P15_58585; ({ const Value t124049[] = {({ const Value t124050[] = {TX(8495)}; call(G.arch_738, undefined, t124050, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t124048, NM(117), SITE(78554), t124049, uint32_t(4)); }); });
(void)({ const Value t124051 = P15_58585; ({ const Value t124052[] = {({ const Value t124053[] = {TX(8496)}; call(G.shut_739, undefined, t124053, uint32_t(1)); }), TX(70)}; invoke(t124051, NM(129), SITE(78555), t124052, uint32_t(2)); }); });
(void)({ const Value t124054 = P15_58585; ({ const Value t124055[] = {TX(143), ({ const Value t124056[] = {TX(8497)}; call(G.shut_739, undefined, t124056, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t124054, NM(133), SITE(78556), t124055, uint32_t(3)); }); });
(void)({ const Value t124057 = P15_58585; ({ const Value t124058[] = {({ const Value t124059[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t124059, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t124057, NM(128), SITE(78557), t124058, uint32_t(4)); }); });
(void)({ const Value t124060 = P15_58585; ({ const Value t124061[] = {({ const Value t124062[] = {TX(8498)}; call(G.half_737, undefined, t124062, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124060, NM(127), SITE(78558), t124061, uint32_t(4)); }); });
(void)({ const Value t124063 = P15_58585; ({ const Value t124064[] = {({ const Value t124065[] = {TX(8499)}; call(G.shut_739, undefined, t124065, uint32_t(1)); }), TX(281)}; invoke(t124063, NM(129), SITE(78559), t124064, uint32_t(2)); }); });
for (Walk t124066(listed({Value(27.0), Value(30.0)})); t124066.next();) { Value y_58590 = t124066.now();
(void)({ const Value t124067 = P15_58585; ({ const Value t124068[] = {glue({TX(6924), y_58590, TX(8500)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t124067, NM(117), SITE(78560), t124068, uint32_t(4)); }); });
}
(void)({ const Value t124069 = P15_58585; ({ const Value t124070[] = {({ const Value t124071[] = {TX(8501)}; call(G.half_737, undefined, t124071, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124069, NM(127), SITE(78561), t124070, uint32_t(4)); }); });
(void)({ const Value t124072 = P15_58585; ({ const Value t124073[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t124072, NM(136), SITE(78562), t124073, uint32_t(4)); }); });
(void)({ const Value t124074 = P15_58585; ({ const Value t124075[] = {({ const Value t124076[] = {TX(8502)}; call(G.run2_740, undefined, t124076, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124074, NM(128), SITE(78563), t124075, uint32_t(4)); }); });
return undefined;
}
// bonnet 29677
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59341 = c[0]; 
Value T6_59342 = (truthy(get(get(P15_59341, NM(171), SITE(80521)), NM(328), SITE(80522))) ? TX(165) : TX(120)); Value N8_59343 = TX(9521);
(void)({ const Value t129327 = P15_59341; ({ const Value t129328[] = {N8_59343}; invoke(t129327, NM(116), SITE(80523), t129328, uint32_t(1)); }); });
(void)({ const Value t129329 = P15_59341; ({ const Value t129330[] = {N8_59343, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129329, NM(127), SITE(80524), t129330, uint32_t(4)); }); });
(void)({ const Value t129331 = P15_59341; ({ const Value t129332[] = {TX(9522), T6_59342}; invoke(t129331, NM(116), SITE(80525), t129332, uint32_t(2)); }); });
(void)({ const Value t129333 = P15_59341; ({ const Value t129334[] = {TX(9523), T6_59342}; invoke(t129333, NM(116), SITE(80526), t129334, uint32_t(2)); }); });
(void)({ const Value t129335 = P15_59341; ({ const Value t129336[] = {TX(9524), Value(0.4), TX(123), Value(0.6)}; invoke(t129335, NM(117), SITE(80527), t129336, uint32_t(4)); }); });
for (Walk t129337(listed({Value(34.6), Value((-86.6))})); t129337.next();) { Value x_59344 = t129337.now();
{
(void)({ const Value t129338 = P15_59341; ({ const Value t129339[] = {glue({TX(89), Value((num(x_59344) - 0.7)), TX(9525), add(x_59344, Value(0.7)), TX(9525), add(x_59344, Value(0.5)), TX(9526), Value((num(x_59344) - 0.5)), TX(9527)})}; invoke(t129338, NM(116), SITE(80528), t129339, uint32_t(1)); }); });
(void)({ const Value t129340 = P15_59341; ({ const Value t129341[] = {({ const Value t129342[] = {x_59344, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129342, uint32_t(5)); })}; invoke(t129340, NM(116), SITE(80529), t129341, uint32_t(1)); }); });
(void)({ const Value t129343 = P15_59341; ({ const Value t129344[] = {({ const Value t129345[] = {x_59344, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t129345, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129343, NM(116), SITE(80530), t129344, uint32_t(2)); }); });
(void)({ const Value t129346 = P15_59341; ({ const Value t129347[] = {({ const Value t129348[] = {x_59344, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129348, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t129346, NM(117), SITE(80531), t129347, uint32_t(4)); }); });
}
}
return undefined;
}
// lid2 29832
Value w8941(const Call& c) { (void)c;     Value P15_59457 = c[0]; Value d_59458 = c[1]; Value y02_59459 = c[2]; Value y12_59460 = c[3]; Value t129602 = c[4]; if (t129602.undef()) t129602 = TX(119); Value col_59461 = t129602; Value t129603 = c[5]; if (t129603.undef()) t129603 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59462 = t129603; 
(void)({ const Value t129604 = P15_59457; ({ const Value t129605[] = {d_59458, col_59461}; invoke(t129604, NM(116), SITE(80623), t129605, uint32_t(2)); }); });
(void)({ const Value t129606 = P15_59457; ({ const Value t129607[] = {d_59458, y02_59459, y12_59460, listed({listed({Value(0.0), lit8_59462, Value(0.0)}), listed({Value(1.0), lit8_59462, Value(0.75)})})}; invoke(t129606, NM(127), SITE(80624), t129607, uint32_t(4)); }); });
return undefined;
}
// front 31021
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59698 = c[0]; 
(void)({ const Value t131670 = P15_59698; ({ const Value t131671[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t131670, NM(150), SITE(81421), t131671, uint32_t(3)); }); });
(void)({ const Value t131672 = P15_59698; ({ const Value t131673[] = {TX(9956), TX(70)}; invoke(t131672, NM(116), SITE(81422), t131673, uint32_t(2)); }); });
(void)({ const Value t131674 = P15_59698; ({ const Value t131675[] = {TX(9957), TX(281)}; invoke(t131674, NM(129), SITE(81423), t131675, uint32_t(2)); }); });
Value O2_59699 = ({ const Value t131676[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull2_835, undefined, t131676, uint32_t(1)); });
(void)({ const Value t131677[] = {P15_59698, O2_59699, Value(86.0), Value(134.2), made(SHAPE(1471), {Value(0.28)})}; call(G.shell2_839, undefined, t131677, uint32_t(5)); });
(void)({ const Value t131678[] = {P15_59698, ({ const Value t131679[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull2_835, undefined, t131679, uint32_t(1)); }), ({ const Value t131680[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131680, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane4_840, undefined, t131678, uint32_t(5)); });
(void)({ const Value t131681 = P15_59698; ({ const Value t131682[] = {TX(9958), Value(1.0), TX(70)}; invoke(t131681, NM(117), SITE(81424), t131682, uint32_t(3)); }); });
(void)({ const Value t131683 = P15_59698; ({ const Value t131684[] = {({ const Value t131685[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull2_835, undefined, t131685, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t131683, NM(127), SITE(81425), t131684, uint32_t(4)); }); });
(void)({ const Value t131686 = P15_59698; ({ const Value t131687[] = {TX(9959), Value(0.5), TX(123), Value(0.8)}; invoke(t131686, NM(128), SITE(81426), t131687, uint32_t(4)); }); });
(void)({ const Value t131688 = P15_59698; ({ const Value t131689[] = {TX(9960), Value(0.6), TX(113), Value(0.6)}; invoke(t131688, NM(128), SITE(81427), t131689, uint32_t(4)); }); });
(void)({ const Value t131690 = P15_59698; ({ const Value t131691[] = {TX(9961), Value(0.4), TX(123), Value(0.5)}; invoke(t131690, NM(128), SITE(81428), t131691, uint32_t(4)); }); });
(void)({ const Value t131692[] = {P15_59698, TX(9962), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131692, uint32_t(5)); });
(void)({ const Value t131693[] = {P15_59698, TX(9963), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; call(G.side3_843, undefined, t131693, uint32_t(5)); });
Value L5_59700 = TX(9964);
(void)({ const Value t131694 = P15_59698; ({ const Value t131695[] = {L5_59700, TX(70)}; invoke(t131694, NM(129), SITE(81429), t131695, uint32_t(2)); }); });
(void)({ const Value t131696 = P15_59698; ({ const Value t131697[] = {TX(117), TX(9965), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t131696, NM(133), SITE(81430), t131697, uint32_t(3)); }); });
(void)({ const Value t131698 = P15_59698; ({ const Value t131699[] = {TX(143), TX(9966), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t131698, NM(133), SITE(81431), t131699, uint32_t(3)); }); });
if (!truthy(({ const Value t131700[] = {P15_59698, TX(117)}; call(G.on_841, undefined, t131700, uint32_t(2)); }))) {
{
(void)({ const Value t131701 = P15_59698; ({ const Value t131702[] = {TX(9965), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131701, NM(135), SITE(81432), t131702, uint32_t(4)); }); });
(void)({ const Value t131703 = P15_59698; ({ const Value t131704[] = {({ const Value t131705[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_838, undefined, t131705, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t131703, NM(129), SITE(81433), t131704, uint32_t(3)); }); });
(void)({ const Value t131706 = P15_59698; ({ const Value t131707[] = {({ const Value t131708[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_838, undefined, t131708, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t131706, NM(129), SITE(81434), t131707, uint32_t(3)); }); });
(void)({ const Value t131709 = P15_59698; ({ const Value t131710[] = {({ const Value t131711[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131711, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t131709, NM(129), SITE(81435), t131710, uint32_t(3)); }); });
(void)({ const Value t131712 = P15_59698; ({ const Value t131713[] = {({ const Value t131714[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131714, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t131712, NM(128), SITE(81436), t131713, uint32_t(4)); }); });
(void)({ const Value t131715 = P15_59698; ({ const Value t131716[] = {({ const Value t131717[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_838, undefined, t131717, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t131715, NM(129), SITE(81437), t131716, uint32_t(3)); }); });
}
}
{ double x_59705 = 35.4;
for (; (x_59705 < 63.0); (void)(x_59705 = (x_59705 + 1.7))) {
(void)({ const Value t131719 = P15_59698; ({ const Value t131720[] = {glue({TX(89), Value(x_59705), TX(9967), Value(x_59705), TX(9968)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t131719, NM(128), SITE(81438), t131720, uint32_t(4)); }); });
} }
for (Walk t131721(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t131721.next();) { Value y_59706 = t131721.now();
(void)({ const Value t131722 = P15_59698; ({ const Value t131723[] = {glue({TX(9969), y_59706, TX(7205), y_59706}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t131722, NM(128), SITE(81439), t131723, uint32_t(4)); }); });
}
(void)({ const Value t131724 = P15_59698; ({ const Value t131725[] = {L5_59700, Value(0.4), TX(70), Value(0.8)}; invoke(t131724, NM(128), SITE(81440), t131725, uint32_t(4)); }); });
Value f3_59701 = TX(9970); Value i_59702 = TX(9971);
(void)({ const Value t131726 = P15_59698; ({ const Value t131727[] = {f3_59701, TX(116)}; invoke(t131726, NM(116), SITE(81441), t131727, uint32_t(2)); }); });
(void)({ const Value t131728 = P15_59698; ({ const Value t131729[] = {f3_59701, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.4), TX(116), Value(0.0)}), listed({Value(0.82), TX(92), Value(0.55)}), listed({Value(0.9), TX(128), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131728, NM(127), SITE(81442), t131729, uint32_t(4)); }); });
(void)({ const Value t131730 = P15_59698; ({ const Value t131731[] = {f3_59701, Value(0.45), TX(70), Value(0.8)}; invoke(t131730, NM(117), SITE(81443), t131731, uint32_t(4)); }); });
(void)({ const Value t131732 = P15_59698; ({ const Value t131733[] = {i_59702, TX(70)}; invoke(t131732, NM(116), SITE(81444), t131733, uint32_t(2)); }); });
{ double k_59707 = 0.0;
for (; (k_59707 < 20.0); (k_59707 = (k_59707 + 1.0))) {
if (truthy(Jmod(k_59707, 4.0))) {
(void)({ const Value t131735 = P15_59698; ({ const Value t131736[] = {glue({TX(9972), Value((52.8 + (k_59707 * 0.95))), TX(9973), Value((52.8 + (k_59707 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t131735, NM(117), SITE(81445), t131736, uint32_t(4)); }); });
}
} }
{ double k_59708 = 1.0;
for (; (k_59708 < 5.0); (k_59708 = (k_59708 + 1.0))) {
{
double y_59709 = (52.8 + (k_59708 * 3.8)); double x_59710 = (27.8 + (k_59708 * 0.32));
(void)({ const Value t131738 = P15_59698; ({ const Value t131739[] = {glue({TX(89), Value((-x_59710)), TX(1), Value(y_59709), TX(69), Value(x_59710), TX(1), Value(y_59709)}), Value(0.7), TX(152), Value(1.0)}; invoke(t131738, NM(117), SITE(81446), t131739, uint32_t(4)); }); });
}
} }
(void)({ const Value t131740 = P15_59698; ({ const Value t131741[] = {TX(9974), Value(1.1), TX(116), Value(1.0)}; invoke(t131740, NM(117), SITE(81447), t131741, uint32_t(4)); }); });
(void)({ const Value t131742 = P15_59698; ({ const Value t131743[] = {i_59702, Value(0.4), TX(70), Value(0.8)}; invoke(t131742, NM(117), SITE(81448), t131743, uint32_t(4)); }); });
(void)({ const Value t131744 = P15_59698; ({ const Value t131745[] = {({ const Value t131746[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull2_835, undefined, t131746, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(0.88), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131744, NM(127), SITE(81449), t131745, uint32_t(4)); }); });
(void)({ const Value t131747 = P15_59698; ({ const Value t131748[] = {TX(9975), Value(0.7), TX(70), Value(0.8)}; invoke(t131747, NM(117), SITE(81450), t131748, uint32_t(4)); }); });
(void)({ const Value t131749 = P15_59698; ({ const Value t131750[] = {TX(9976), Value(0.7), TX(70), Value(0.75)}; invoke(t131749, NM(117), SITE(81451), t131750, uint32_t(4)); }); });
(void)({ const Value t131751 = P15_59698; ({ const Value t131752[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t131751, NM(136), SITE(81452), t131752, uint32_t(4)); }); });
(void)({ const Value t131753 = P15_59698; ({ const Value t131754[] = {({ const Value t131755[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull2_835, undefined, t131755, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.65)})})}; invoke(t131753, NM(127), SITE(81453), t131754, uint32_t(4)); }); });
Value m3_59703 = TX(9977);
(void)({ const Value t131756 = P15_59698; ({ const Value t131757[] = {m3_59703, TX(70)}; invoke(t131756, NM(116), SITE(81454), t131757, uint32_t(2)); }); });
for (Walk t131758(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t131758.next();) { Value y_59711 = t131758.now();
(void)({ const Value t131759 = P15_59698; ({ const Value t131760[] = {glue({TX(9978), y_59711, TX(9979), y_59711}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t131759, NM(117), SITE(81455), t131760, uint32_t(4)); }); });
}
{ double x_59712 = (-38.0);
for (; (x_59712 < 40.0); (void)(x_59712 = (x_59712 + 2.4))) {
(void)({ const Value t131762 = P15_59698; ({ const Value t131763[] = {glue({TX(89), Value(x_59712), TX(9980), Value(x_59712), TX(9981)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t131762, NM(117), SITE(81456), t131763, uint32_t(4)); }); });
} }
for (Walk t131764(listed({Value(14.0), Value(30.0)})); t131764.next();) { Value x_59713 = t131764.now();
(void)({ const Value t131765 = P15_59698; ({ const Value t131766[] = {glue({TX(89), Value((num(x_59713) - 0.7)), TX(9982)}), TX(281)}; invoke(t131765, NM(129), SITE(81457), t131766, uint32_t(2)); }); });
}
Value s2_59704 = TX(9983);
(void)({ const Value t131767 = P15_59698; ({ const Value t131768[] = {s2_59704, TX(281)}; invoke(t131767, NM(116), SITE(81458), t131768, uint32_t(2)); }); });
(void)({ const Value t131769 = P15_59698; ({ const Value t131770[] = {s2_59704, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.35), TX(1974), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131769, NM(127), SITE(81459), t131770, uint32_t(4)); }); });
(void)({ const Value t131771 = P15_59698; ({ const Value t131772[] = {TX(9984), Value(0.4), TX(123), Value(0.6)}; invoke(t131771, NM(117), SITE(81460), t131772, uint32_t(4)); }); });
(void)({ const Value t131773 = P15_59698; ({ const Value t131774[] = {TX(9985), Value(0.5), TX(123), Value(0.6)}; invoke(t131773, NM(128), SITE(81461), t131774, uint32_t(4)); }); });
return undefined;
}
// draw 35284
Value w9173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60958 = c[0]; Value L5_60959 = c[1]; Value X_60960 = c[2]; 
const Value t139354 = listOf(({ const Value t139353[] = {P15_60958, L5_60959, X_60960, made(SHAPE(1479), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139353, uint32_t(4)); })); Value x_60961 = element(t139354, 0.0); Value y_60962 = element(t139354, 1.0);
(void)({ const Value t139355[] = {P15_60958, ({ const Value t139356[] = {Value((num(x_60961) * 0.66)), Value(0.0), Value((num(x_60961) * 0.44)), y_60962}; call(G.between_937, undefined, t139356, uint32_t(4)); }), Value(0.0), y_60962, Value(0.07)}; call(G.raise_929, undefined, t139355, uint32_t(5)); });
(void)({ const Value t139357[] = {P15_60958, ({ const Value t139358[] = {Value((num(x_60961) * 0.66)), Value(0.0), Value((num(x_60961) * 0.44)), y_60962}; call(G.two3_935, undefined, t139358, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139357, uint32_t(3)); });
(void)({ const Value t139359[] = {P15_60958, Value((num(x_60961) * 0.34)), Value((num(L5_60959) * 0.38))}; call(G.jets_934, undefined, t139359, uint32_t(3)); });
return undefined;
}
// draw 35530
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61133 = c[0]; Value L5_61134 = c[1]; Value X_61135 = c[2]; 
double y_61136 = (num(L5_61134) - 9.0); Value q2_61137 = ({ const Value t139781[] = {Value((num(L5_61134) - 20.0))}; call(X_61135, undefined, t139781, uint32_t(1)); }); double a2_61138 = (num(q2_61137) * 0.44); double b_61139 = (num(({ const Value t139782[] = {Value(4.0)}; call(X_61135, undefined, t139782, uint32_t(1)); })) * 0.82); double c2_61140 = (num(({ const Value t139783[] = {Value((num(L5_61134) - 36.0))}; call(X_61135, undefined, t139783, uint32_t(1)); })) * 0.84);
(void)f9206(0.0, 0.7, TX(70), 0.85, P15_61133, b_61139, c2_61140, L5_61134, a2_61138, y_61136);
if (truthy(get(get(P15_61133, NM(171), SITE(84266)), NM(628), SITE(84267)))) {
(void)f9206(0.55, 0.3, TX(92), (truthy(({ const Value t139784[] = {P15_61133}; call(G.pale_927, undefined, t139784, uint32_t(1)); })) ? 0.5 : 0.26), P15_61133, b_61139, c2_61140, L5_61134, a2_61138, y_61136);
}
(void)({ const Value t139785[] = {P15_61133, ({ const Value t139786[] = {Value((b_61139 * 0.7)), Value(0.0), Value((a2_61138 * 1.02)), Value((y_61136 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139786, uint32_t(5)); }), Value(0.0), Value(y_61136), Value(0.06)}; call(G.raise_929, undefined, t139785, uint32_t(5)); });
(void)({ const Value t139787[] = {P15_61133, ({ const Value t139788[] = {Value((b_61139 * 0.7)), Value(0.0), Value((a2_61138 * 1.02)), Value((y_61136 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139788, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139787, uint32_t(3)); });
(void)({ const Value t139789[] = {P15_61133, Value(a2_61138), Value((num(q2_61137) * 0.84)), Value((num(L5_61134) - 34.0)), Value((num(L5_61134) - 10.0))}; call(G.lid3_933, undefined, t139789, uint32_t(5)); });
(void)({ const Value t139790[] = {P15_61133, Value((b_61139 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139790, uint32_t(3)); });
return undefined;
}
// S44 35800
Value w9266(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61430 = c.fn->held_()[0]; const Value u_61423 = c.fn->held_()[1]; const Value v_61424 = c.fn->held_()[2];  Value m3_61440 = c[0]; 
return ({ const Value t140366 = self; ({ const Value t140367[] = {({ const Value t140368 = f366(a2_61430, m3_61440); ({ const Value t140369[] = {Value(function(w9267, "", 1, {u_61423, v_61424}, 2))}; invoke(t140368, NM(16), SITE(84548), t140369, uint32_t(1)); }); })}; invoke(t140366, NM(124), SITE(84549), t140367, uint32_t(1)); }); });
}
// door 36560
Value w9315(const Call& c) { (void)c;     Value D11_61592 = c[0]; Value P15_61593 = c[1]; 
const Value t141241 = D11_61592; needObject(t141241); Value O2_61594 = get(t141241, NM(2900), SITE(84962));
Value B14_61595 = ({ const Value t141242 = D11_61592; ({ const Value t141243[] = {TX(11467)}; invoke(t141242, NM(124), SITE(84963), t141243, uint32_t(1)); }); });
(void)({ const Value t141244 = O2_61594; ({ const Value t141245[] = {B14_61595, TX(120)}; invoke(t141244, NM(116), SITE(84964), t141245, uint32_t(2)); }); });
(void)({ const Value t141246 = O2_61594; ({ const Value t141247[] = {B14_61595, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141246, NM(127), SITE(84965), t141247, uint32_t(4)); }); });
(void)({ const Value t141248 = O2_61594; ({ const Value t141249[] = {B14_61595, Value(0.3), TX(70), Value(0.7)}; invoke(t141248, NM(117), SITE(84966), t141249, uint32_t(4)); }); });
(void)({ const Value t141250 = D11_61592; ({ const Value t141251[] = {made(SHAPE(1504), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1517), TX(120), Value(0.84), TX(120)})}; invoke(t141250, NM(397), SITE(84967), t141251, uint32_t(1)); }); });
(void)({ const Value t141252 = P15_61593; ({ const Value t141253[] = {({ const Value t141254 = D11_61592; ({ const Value t141255[] = {TX(11468), Value(false)}; invoke(t141254, NM(124), SITE(84968), t141255, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.5)}; invoke(t141252, NM(117), SITE(84969), t141253, uint32_t(4)); }); });
(void)({ const Value t141256 = P15_61593; ({ const Value t141257[] = {({ const Value t141258 = D11_61592; ({ const Value t141259[] = {TX(11469), Value(false)}; invoke(t141258, NM(124), SITE(84970), t141259, uint32_t(2)); }); }), Value(0.35), TX(70), Value(0.45)}; invoke(t141256, NM(117), SITE(84971), t141257, uint32_t(4)); }); });
for (Walk t141260(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t141260.next();) { const Value t141261 = listOf(t141260.now()); Value u_61597 = element(t141261, 0.0); Value v_61598 = element(t141261, 1.0);
(void)({ const Value t141262 = P15_61593; ({ const Value t141263[] = {({ const Value t141264 = D11_61592; ({ const Value t141265[] = {({ const Value t141268 = ({ const Value t141266 = D11_61592; ({ const Value t141267[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t141266, NM(15), SITE(84972), t141267, uint32_t(3)); }); }); ({ const Value t141269[] = {Value(function(w9316, "", 1, {u_61597, v_61598}, 2))}; invoke(t141268, NM(16), SITE(84973), t141269, uint32_t(1)); }); })}; invoke(t141264, NM(124), SITE(84974), t141265, uint32_t(1)); }); }), TX(152), Value(0.8)}; invoke(t141262, NM(116), SITE(84975), t141263, uint32_t(3)); }); });
}
Value C7_61596 = ({ const Value t141270 = D11_61592; ({ const Value t141271[] = {TX(11470)}; invoke(t141270, NM(124), SITE(84976), t141271, uint32_t(1)); }); });
(void)({ const Value t141272 = P15_61593; ({ const Value t141273[] = {C7_61596, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t141272, NM(116), SITE(84977), t141273, uint32_t(2)); }); });
(void)({ const Value t141274 = P15_61593; ({ const Value t141275[] = {C7_61596, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t141274, NM(127), SITE(84978), t141275, uint32_t(4)); }); });
(void)({ const Value t141276 = P15_61593; ({ const Value t141277[] = {C7_61596, Value(0.4), TX(70), Value(0.8)}; invoke(t141276, NM(117), SITE(84979), t141277, uint32_t(4)); }); });
(void)({ const Value t141278 = P15_61593; ({ const Value t141279[] = {({ const Value t141280 = D11_61592; ({ const Value t141281[] = {TX(11471), Value(false)}; invoke(t141280, NM(124), SITE(84980), t141281, uint32_t(2)); }); }), Value(0.3), TX(70), Value(0.7)}; invoke(t141278, NM(117), SITE(84981), t141279, uint32_t(4)); }); });
(void)({ const Value t141282 = P15_61593; ({ const Value t141283[] = {({ const Value t141284 = D11_61592; ({ const Value t141285[] = {TX(11472), Value(false)}; invoke(t141284, NM(124), SITE(84982), t141285, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.7)}; invoke(t141282, NM(117), SITE(84983), t141283, uint32_t(4)); }); });
return undefined;
}
// function 39314
Value w9480(const Call& c) { (void)c;   const Value c2_62218 = c.fn->held_()[0]; const Value X_62219 = c.fn->held_()[1]; const Value Y_62220 = c.fn->held_()[2]; const Value x_62213 = c.fn->held_()[3]; const Value m3_62215 = c.fn->held_()[4]; const Value dir_62217 = c.fn->held_()[5]; const Value y_62214 = c.fn->held_()[6];  const Value t143003 = listOf(c[0]); Value a2_62234 = element(t143003, 0.0); Value b_62235 = element(t143003, 1.0); Value i_62236 = c[1]; 
return ({ const Value t143004 = c2_62218; const Value t143005 = element(t143004, (truthy(i_62236) ? TX(257) : TX(258))); ({ const Value t143006[] = {f9475(a2_62234, x_62213, m3_62215, dir_62217), Value(f9476(b_62235, y_62214, m3_62215))}; call(t143005, t143004, t143006, uint32_t(2)); }); });
}
// windowsLit 40261
Value w9564(const Call& c) { (void)c;     Value K2_62787 = c[0]; 
return ({ const Value t144484 = K2_62787; ({ const Value t144485[] = {({ const Value t144486 = K2_62787; ({ const Value t144487[] = {({ const Value t144488 = get(K2_62787, NM(207), SITE(86985)); ({ const Value t144489[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t144488, NM(193), SITE(86986), t144489, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t144490 = get(K2_62787, NM(207), SITE(86987)); ({ const Value t144491[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t144490, NM(220), SITE(86988), t144491, uint32_t(4)); }); }))))}; invoke(t144486, NM(480), SITE(86989), t144487, uint32_t(3)); }); })}; invoke(t144484, NM(479), SITE(86990), t144485, uint32_t(1)); }); });
}
// sure 40480
Value w9581(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62848 = c.fn->held_()[0]; const Value z_62850 = c.fn->held_()[1];  Value g_62861 = c[0]; 
return ({ const Value t144609[] = {K2_62848, Value((equal(z_62850, Value(480.0)) ? 330.0 : 176.0)), g_62861, Value(104.0)}; call(G.kindAt_1142, undefined, t144609, uint32_t(4)); });
}
// ec 40953
Value w9631(const Call& c) { Globals& G = *now_; (void)c;     Value p_63131 = c[0]; 
return ({ const Value t145313[] = {Value((Jround((num(p_63131) * 168.6)) * 10.0)), TX(1)}; call(G.dots_1192, undefined, t145313, uint32_t(2)); });
}
// function 42224
Value w9810(const Call& c) { (void)c;     Value p_63837 = c[0]; 
return element(p_63837, 0.0);
}
// afloat 43702
Value w9888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64414 = c[0]; Value i_64415 = c[1]; Value T6_64416 = c[2]; Value v_64417 = c[3]; Value way4_64418 = c[4]; Value t148980 = c[5]; if (t148980.undef()) t148980 = get(i_64415, NM(522), SITE(90108)); Value z_64419 = t148980; 
Value R6_64420 = ({ const Value t148981[] = {K2_64414}; call(G.river2_1313, undefined, t148981, uint32_t(1)); });
if (!truthy(R6_64420)) {
return null;
}
double dir_64421 = (less(({ const Value t148982 = T6_64416; ({ const Value t148983[] = {Value(2.0)}; invoke(t148982, NM(61), SITE(90109), t148983, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64422 = ({ Value t148987 = get(i_64415, NM(103), SITE(90110)); add(t148987, (truthy(v_64417) ? ({ const Value t148984[] = {K2_64414, way4_64418, v_64417, ({ const Value t148985 = T6_64416; ({ const Value t148986[] = {Value(3.0)}; invoke(t148985, NM(61), SITE(90111), t148986, uint32_t(1)); }); }), Value(dir_64421)}; call(G.run3_1037, undefined, t148984, uint32_t(5)); }) : Value(0.0))); }); double m3_64423 = ({ Value t148988 = get(K2_64414, NM(116), SITE(90112)); (num(t148988) / num(add(z_64419, get(K2_64414, NM(517), SITE(90113))))); }); Value X_64424 = ({ const Value t148989 = K2_64414; ({ const Value t148990[] = {x_64422, z_64419}; invoke(t148989, NM(523), SITE(90114), t148990, uint32_t(2)); }); });
Value deep4_64425 = ({ const Value t148991[] = {Value(({ Value t148994 = get(R6_64420, NM(677), SITE(90115)); (num(t148994) - num(({ const Value t148992 = get(K2_64414, NM(104), SITE(90116)); ({ const Value t148993[] = {x_64422, z_64419}; invoke(t148992, NM(81), SITE(90117), t148993, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t148991, uint32_t(3)); });
if (less(deep4_64425, Value(0.03), 0)) {
return null;
}
(void)({ const Value t148995 = get(K2_64414, NM(186), SITE(90118)); const Value t148997 = get(t148995, NM(30), SITE(90119)); const double t148998 = (num(t148997) * num(deep4_64425)); set(t148995, NM(30), Value(t148998), SITE(90120)); t148998; });
return made(SHAPE(1551), {Value(dir_64421), X_64424, ({ const Value t148999 = K2_64414; ({ const Value t149000[] = {get(R6_64420, NM(677), SITE(90121)), z_64419}; invoke(t148999, NM(524), SITE(90122), t149000, uint32_t(2)); }); }), Value(m3_64423), ({ Obj* t149001 = object(4); copyInto(t149001, T6_64416); t149001->put(NM(481), X_64424); t149001->put(NM(8), ({ const Value t149002 = K2_64414; ({ const Value t149003[] = {get(R6_64420, NM(677), SITE(90123)), z_64419}; invoke(t149002, NM(524), SITE(90124), t149003, uint32_t(2)); }); })); t149001->put(NM(302), Value(m3_64423)); Value{t149001}; })});
}
// dot4 45049
Value f9986(double n3_65254, Value col_65255, double r4_65256, double al_65257, Value c2_65222, Value l_65220, Value T6_65221, Value m3_65226, Value css12_65223, Value mixc18_65224, Value K2_65219, Value L5_65225) { Globals& G = *now_; 
if ((al_65257 < 0.02)) {
return undefined;
}
(void)({ const Value t151470 = c2_65222; invoke(t151470, NM(119), SITE(91543), nullptr, uint32_t(0)); });
for (Walk t151471(l_65220); t151471.next();) { Value p_65258 = t151471.now();
{ double e_65259 = 0.0;
for (; (e_65259 < n3_65254); (e_65259 = (e_65259 + 1.0))) {
{
double u_65260 = ({ Value t151475 = ({ const Value t151473[] = {Value(({ double t151474 = (num(get(p_65258, NM(532), SITE(91544))) * 31.0); (t151474 + e_65259); })), get(T6_65221, NM(127), SITE(91545)), Value(2.0)}; call(G.hash_268, undefined, t151473, uint32_t(3)); }); (num(t151475) * G.TAU7_1029); }); double v_65261 = ((std::sqrt(num(({ const Value t151476[] = {Value(({ double t151477 = (num(get(p_65258, NM(532), SITE(91546))) * 31.0); (t151477 + e_65259); })), get(T6_65221, NM(127), SITE(91547)), Value(3.0)}; call(G.hash_268, undefined, t151476, uint32_t(3)); }))) * 0.85) * num(m3_65226));
Value x_65262 = add(get(p_65258, NM(7), SITE(91548)), Value((std::cos(u_65260) * v_65261))); double y_65263 = (({ Value t151478 = get(p_65258, NM(8), SITE(91549)); (num(t151478) - (1.95 * num(m3_65226))); }) + ((std::sin(u_65260) * v_65261) * 1.2));
if ((r4_65256 < 2.2)) {
(void)({ const Value t151479 = c2_65222; ({ const Value t151480[] = {Value((num(x_65262) - (r4_65256 / 2.0))), Value((y_65263 - (r4_65256 / 2.0))), Value(r4_65256), Value(r4_65256)}; invoke(t151479, NM(120), SITE(91550), t151480, uint32_t(4)); }); });
} else {
{
(void)({ const Value t151481 = c2_65222; ({ const Value t151482[] = {add(x_65262, Value((r4_65256 * 0.55))), Value(y_65263)}; invoke(t151481, NM(326), SITE(91551), t151482, uint32_t(2)); }); });
(void)({ const Value t151483 = c2_65222; ({ const Value t151484[] = {x_65262, Value(y_65263), Value((r4_65256 * 0.55)), Value(0.0), Value(G.TAU7_1029)}; invoke(t151483, NM(275), SITE(91552), t151484, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t151491 = ({ const Value t151485[] = {({ const Value t151486[] = {({ const Value t151487 = K2_65219; ({ const Value t151488[] = {get(T6_65221, NM(522), SITE(91553)), ({ const Value t151489 = L5_65225; ({ const Value t151490[] = {col_65255}; invoke(t151489, NM(193), SITE(91554), t151490, uint32_t(1)); }); })}; invoke(t151487, NM(372), SITE(91555), t151488, uint32_t(2)); }); }), get(L5_65225, NM(104), SITE(91556)), Value((0.35 * num(get(L5_65225, NM(65), SITE(91557)))))}; call(mixc18_65224, undefined, t151486, uint32_t(3)); }), Value(al_65257)}; call(css12_65223, undefined, t151485, uint32_t(2)); }); set(c2_65222, NM(27), t151491, SITE(91558)); t151491; });
(void)({ const Value t151492 = c2_65222; invoke(t151492, NM(204), SITE(91559), nullptr, uint32_t(0)); });
return undefined;
}
// has 45307
Value w10016(const Call& c) { (void)c;   const Value k_65439 = c.fn->held_()[0];  Value R6_65445 = c[0]; 
return element(R6_65445, k_65439);
}
// lookOf2 45447
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value w_65498 = c[0]; Value X_65499 = c[1]; Value i_65500 = c[2]; 
Value c2_65501 = ({ const Value t151981 = w_65498; ({ const Value t151982[] = {X_65499}; invoke(t151981, NM(455), SITE(91886), t151982, uint32_t(1)); }); }); Value own9_65502 = ({ Value t151983 = G.LOOK_1350; element(t151983, get(c2_65501, NM(199), SITE(91887))); });
if (truthy(own9_65502)) {
return own9_65502;
}
Value q2_65503 = get(({ const Value t151987 = ({ const Value t151984 = w_65498; ({ const Value t151985[] = {(less(X_65499, Value((num(({ Value t151986 = get(c2_65501, NM(461), SITE(91890)); add(t151986, get(c2_65501, NM(101), SITE(91891))); })) / 2.0)), 0) ? Value((num(get(c2_65501, NM(461), SITE(91888))) - 1.0)) : add(get(c2_65501, NM(101), SITE(91889)), Value(1.0)))}; invoke(t151984, NM(455), SITE(91892), t151985, uint32_t(1)); }); }); truthy(t151987) ? t151987 : Value(object()); }), NM(199), SITE(91893));
return (less(({ const Value t151989[] = {get(w_65498, NM(516), SITE(91894)), Value(1730.0), i_65500}; call(G.hash_268, undefined, t151989, uint32_t(3)); }), Value(0.3), 0) ? TX(585) : ({ const Value t151988 = element(G.LOOK_1350, q2_65503); truthy(t151988) ? t151988 : TX(585); }));
}
// function 46857
Value w10132(const Call& c) { Globals& G = *now_; (void)c;   const double R6_65979 = num(c.fn->held_()[0]);  Value __65981 = c[0]; Value e_65982 = c[1]; 
double u_65983 = ((num(e_65982) * G.TAU7_1029) / 10.0);
return listed({listed({Value(((-std::cos(u_65983)) * R6_65979)), Value(((R6_65979 + 0.7) - (std::sin(u_65983) * R6_65979)))}), listed({Value((std::cos(u_65983) * R6_65979)), Value(((R6_65979 + 0.7) + (std::sin(u_65983) * R6_65979)))})});
}
// snowAt 48251
Value w10179(const Call& c) { (void)c;     Value land3_66181 = c[0]; Value day17_66182 = c[1]; 
return (truthy(get(land3_66181, NM(486), SITE(92947))) ? ({ const Value t153651 = land3_66181; ({ const Value t153652[] = {day17_66182}; invoke(t153651, NM(486), SITE(92946), t153652, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66182) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// glowOf2 49301
Value w10290(const Call& c) { Globals& G = *now_; (void)c;     Value w_66686 = c[0]; Value s2_66687 = c[1]; 
Value c2_66688 = ({ const Value t154598 = w_66686; ({ const Value t154599[] = {s2_66687}; invoke(t154598, NM(455), SITE(93591), t154599, uint32_t(1)); }); });
return Value((!truthy(({ Value t154605; t154605 = ({ const Value t154606 = get(c2_66688, NM(329), SITE(93595)); if (t154606.none()) goto L154604; get(t154606, NM(462), SITE(93596)); }); L154604: t154605; })) ? 0.0 : (truthy(({ const Value t154602 = G.LATE3_1549; ({ const Value t154603[] = {get(c2_66688, NM(199), SITE(93593))}; invoke(t154602, NM(84), SITE(93594), t154603, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t154601 = ({ Value t154600 = G.MANY3_1548; element(t154600, get(c2_66688, NM(199), SITE(93592))); }); !t154601.none() ? t154601 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// function 50594
Value w10393(const Call& c) { (void)c;   const Value x_67178 = c.fn->held_()[0]; const Value y_67179 = c.fn->held_()[1];  Value l_67183 = c[0]; 
return ({ Obj* t155382 = object(5); copyInto(t155382, l_67183); t155382->put(NM(246), f10391(get(l_67183, NM(246), SITE(94124)), x_67178, y_67179)); t155382->put(NM(250), f10391(get(l_67183, NM(250), SITE(94125)), x_67178, y_67179)); t155382->put(NM(262), f10391(get(l_67183, NM(262), SITE(94126)), x_67178, y_67179)); t155382->put(NM(252), f10391(get(l_67183, NM(252), SITE(94127)), x_67178, y_67179)); Value{t155382}; });
}
// fresh 51898
Value w10487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156022 = null; set(self, NM(654), t156022, SITE(94663)); t156022; });
(void)({ const bool t156023 = false; set(self, NM(2994), Value(t156023), SITE(94664)); t156023; });
(void)({ const Value t156024 = null; set(self, NM(2993), t156024, SITE(94665)); t156024; });
(void)({ const Value t156025 = null; set(self, NM(2217), t156025, SITE(94666)); t156025; });
(void)({ const bool t156026 = false; set(self, NM(2995), Value(t156026), SITE(94667)); t156026; });
(void)({ const bool t156027 = false; set(self, NM(2595), Value(t156027), SITE(94668)); t156027; });
(void)({ const Value t156028 = null; set(self, NM(2996), t156028, SITE(94669)); t156028; });
(void)({ const double t156029 = 0.0; set(self, NM(808), Value(t156029), SITE(94670)); t156029; });
return undefined;
}
// other 52683
Value w10583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67856 = c[0]; 
return ({ const Value t157092 = get(get(self, NM(807), SITE(95755)), NM(117), SITE(95756)); ({ const Value t157093[] = {Value(function(w10584, "", 1, {s2_67856}, 2))}; invoke(t157092, NM(73), SITE(95757), t157093, uint32_t(1)); }); });
}
// tailWay 53066
Value w10616(const Call& c) { Globals& G = *now_; (void)c;     Value o_68012 = c[0]; 
Value p_68013 = ({ const Value t157528[] = {o_68012}; call(G.partsOf_1790, undefined, t157528, uint32_t(1)); });
return Value((truthy(({ Value t157530; t157530 = ({ const Value t157531 = p_68013; if (t157531.none()) goto L157529; element(t157531, 1.0); }); L157529: t157530; })) ? (num(get(element(p_68013, 1.0), NM(85), SITE(96208))) * 0.6) : 0.0));
}
// ours 53144
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_68034 = c[0]; 
Value T6_68035 = get(self, NM(807), SITE(96274)); Value H7_68036 = get(T6_68035, NM(1520), SITE(96275));
if (truthy(get(H7_68036, NM(220), SITE(96276)))) {
{
Value a2_68037 = get(H7_68036, NM(1565), SITE(96277));
return Value(({ double t157584 = (-G.LANE3_1794); (t157584 * num(element(a2_68037, ({ double t157583 = (num(lengthOf(a2_68037, SITE(96278))) - 1.0); Jmin(t157583, Jmax(0.0, Jround((num(t_68034) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t157585[] = {get(T6_68035, NM(707), SITE(96279)), ({ Value t157587 = get(T6_68035, NM(143), SITE(96280)); add(t157587, ({ const Value t157586[] = {Value((num(get(T6_68035, NM(1592), SITE(96281))) * num(t_68034))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t157586, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t157585, uint32_t(2)); }))));
}
// lean 53484
Value w10656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68267 = c[0]; Value t_68268 = c[1]; Value me_68269 = c[2]; Value W9_68270 = c[3]; Value wild3_68271 = c[4]; 
Value T6_68272 = get(self, NM(807), SITE(96716)); Value near14_68273 = ({ const Value t158051 = ({ const Value t158049 = get(T6_68272, NM(117), SITE(96717)); ({ const Value t158050[] = {Value(function(w10657, "", 1, {o_68267}, 2))}; invoke(t158049, NM(70), SITE(96718), t158050, uint32_t(1)); }); }); ({ const Value t158052[] = {Value(function(w10658, "", 2, {o_68267}, 2))}; invoke(t158051, NM(78), SITE(96719), t158052, uint32_t(1)); }); });
for (Walk t158053(near14_68273); t158053.next();) { Value q2_68277 = t158053.now();
{
Value E2_68278 = ({ const Value t158054 = self; ({ const Value t158055[] = {q2_68277, Value(2.0)}; invoke(t158054, NM(1428), SITE(96720), t158055, uint32_t(2)); }); }); Value h4_68279 = ({ const Value t158056[] = {q2_68277}; call(G.halfOf_1802, undefined, t158056, uint32_t(1)); }); Value z0_68280 = ({ const Value t158057 = self; ({ const Value t158058[] = {q2_68277}; invoke(t158057, NM(522), SITE(96721), t158058, uint32_t(1)); }); }); double side8_68281 = (less(z0_68280, ({ const Value t158059 = self; ({ const Value t158060[] = {o_68267}; invoke(t158059, NM(522), SITE(96722), t158060, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_68282 = equal(Value(side8_68281), get(o_68267, NM(370), SITE(96723)));
if (truthy(({ const Value t158061 = wild3_68271; !truthy(t158061) ? t158061 : Value(!out10_68282); }))) {
continue;
}
for (Walk t158062((truthy(wild3_68271) ? listed({({ const Value t158063 = self; ({ const Value t158064[] = {q2_68277, Value(side8_68281)}; invoke(t158063, NM(452), SITE(96724), t158064, uint32_t(2)); }); })}) : (out10_68282 ? listed({((side8_68281 > 0.0) ? add(add(get(E2_68278, NM(319), SITE(96725)), h4_68279), Value(0.05)) : Value(((num(get(E2_68278, NM(320), SITE(96726))) - num(h4_68279)) - 0.05)))}) : (truthy(get(E2_68278, NM(740), SITE(96730))) ? listed({({ Value t158065 = get(E2_68278, NM(58), SITE(96727)); add(t158065, Value((side8_68281 * num(h4_68279)))); })}) : listed({({ Value t158066 = get(E2_68278, NM(58), SITE(96728)); add(t158066, Value((side8_68281 * num(h4_68279)))); }), Value(({ Value t158067 = get(E2_68278, NM(58), SITE(96729)); (num(t158067) - (side8_68281 * num(add(h4_68279, Value(0.2))))); }))}))))); t158062.next();) { Value to2_68283 = t158062.now();
{
if (((side8_68281 > 0.0) ? ((num(z0_68280) - num(to2_68283)) < 0.3) : ((num(to2_68283) - num(z0_68280)) < 0.3))) {
continue;
}
if (truthy(({ const Value t158070 = ({ const Value t158068 = self; ({ const Value t158069[] = {q2_68277, Value(2.4), o_68267}; invoke(t158068, NM(1195), SITE(96731), t158069, uint32_t(3)); }); }); ({ const Value t158071[] = {Value(function(w10659, "", 1, {z0_68280, to2_68283, h4_68279}, 2))}; invoke(t158070, NM(73), SITE(96732), t158071, uint32_t(1)); }); }))) {
continue;
}
Value u_68284 = ({ Value t158073; t158073 = ({ const Value t158074 = self; const Value t158075 = get(t158074, NM(2682), SITE(96733)); if (t158075.none()) goto L158072; ({ const Value t158076[] = {q2_68277}; call(t158075, t158074, t158076, uint32_t(1)); }); }); L158072: t158073; });
if (truthy(({ const Value t158080 = ({ const Value t158078 = u_68284; !truthy(t158078) ? t158078 : Value(({ Value t158077 = get(u_68284, NM(129), SITE(96734)); less(t158077, Value((Jmin(num(z0_68280), num(to2_68283)) - num(h4_68279))), 1); })); }); !truthy(t158080) ? t158080 : Value(({ Value t158079 = get(u_68284, NM(60), SITE(96735)); less(t158079, add(Value(Jmax(num(z0_68280), num(to2_68283))), h4_68279), 0); })); }))) {
continue;
}
(void)({ const Value t158081 = to2_68283; set(q2_68277, NM(224), t158081, SITE(96736)); t158081; });
Value r4_68285 = ({ const Value t158082 = self; ({ const Value t158083[] = {o_68267, t_68268, me_68269, W9_68270}; invoke(t158082, NM(208), SITE(96737), t158083, uint32_t(4)); }); });
(void)({ const Value t158084 = ({ 0.0; undefined; }); set(q2_68277, NM(224), t158084, SITE(96738)); t158084; });
if (truthy(({ const Value t158085 = r4_68285; !truthy(t158085) ? t158085 : Value(!less(get(r4_68285, NM(859), SITE(96739)), Value(0.0), 1)); }))) {
return ({ Obj* t158086 = object(3); copyInto(t158086, r4_68285); t158086->put(NM(453), q2_68277); t158086->put(NM(428), to2_68283); Value{t158086}; });
}
}
}
}
}
return null;
}
// past 54602
Value w10740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68830 = c[0]; Value c2_68831 = c[1]; Value more8_68832 = c[2]; 
return Value(({ double t159694 = ({ double t159692 = ({ Value t159691 = get(o_68830, NM(103), SITE(98404)); (num(t159691) - num(get(c2_68831, NM(103), SITE(98405)))); }); (t159692 * num(get(o_68830, NM(370), SITE(98406)))); }); less(Value(t159694), add(Value((num(({ Value t159693 = get(o_68830, NM(85), SITE(98407)); add(t159693, get(c2_68831, NM(85), SITE(98408))); })) / 2.0)), more8_68832), 1); }));
}
// line10 57064
Value f10916(Value p_69785, Value wide4_69786, Value f3_69787, Value o_69788, Value out10_69749) { Globals& G = *now_; if (missing(o_69788)) o_69788 = Value(object()); 
if (less(lengthOf(p_69785, SITE(101914)), Value(1.0), 1)) {
{
Value a2_69789 = Value(1000000000000.0); Value b_69790 = Value((-1000000000000.0));
for (Walk t162822(p_69785); t162822.next();) { Value q2_69791 = t162822.now();
{
(void)(a2_69789 = ({ const Value t162823[] = {a2_69789, element(q2_69791, 0.0)}; call(G.min3_1912, undefined, t162823, uint32_t(2)); }));
(void)(b_69790 = ({ const Value t162824[] = {b_69790, element(q2_69791, 0.0)}; call(G.max3_1913, undefined, t162824, uint32_t(2)); }));
}
}
(void)({ const Value t162825 = out10_69749; ({ const Value t162826[] = {({ Obj* t162827 = object(8); t162827->put(NM(174), TX(969)); t162827->put(NM(124), p_69785); t162827->put(NM(4), wide4_69786); t162827->put(NM(116), (equal(Value(kindOf(f3_69787)), TX(1963)) ? listed({f3_69787, f3_69787, f3_69787}) : f3_69787)); t162827->put(NM(60), a2_69789); t162827->put(NM(129), b_69790); t162827->put(NM(707), Value(0.0)); copyInto(t162827, o_69788); Value{t162827}; })}; invoke(t162825, NM(2), SITE(101915), t162826, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10916(const Call& c) { (void)c; const Value out10_69749 = c.fn->held_()[0]; return Value(f10916(c[0], c[1], c[2], c[3], out10_69749)); }
// lie 57514
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value t_70242 = c[0]; 
return made(SHAPE(1718), {Value(0.14), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t163559[] = {Value((num(t_70242) * 1.1))}; call(G.sin4_1932, undefined, t163559, uint32_t(1)); }))))});
}
// torque 57651
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value t_70339 = c[0]; 
double u_70340 = (0.5 - (0.5 * num(({ const Value t163725[] = {Value((num(t_70339) * 3.0))}; call(G.cos3_1933, undefined, t163725, uint32_t(1)); }))));
return made(SHAPE(1716), {Value(0.5), Value((0.2 + (0.1 * u_70340))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_70340)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 58772
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value __70445 = c[0]; Value i_70446 = c[1]; 
double x_70447 = ((-0.8) + (1.45 * num(({ const Value t163907[] = {Value(5.0), i_70446}; call(G.hash_268, undefined, t163907, uint32_t(2)); })))); double y_70448 = (0.42 + (0.58 * num(({ const Value t163908[] = {Value(6.0), i_70446}; call(G.hash_268, undefined, t163908, uint32_t(2)); })))); double r4_70449 = (0.016 + (0.05 * Jpow(num(({ const Value t163909[] = {Value(7.0), i_70446}; call(G.hash_268, undefined, t163909, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_70447 - r4_70449)), TX(67), Value(y_70448), TX(72), Value(r4_70449), TX(67), Value(r4_70449), TX(2758), Value((2.0 * r4_70449)), TX(11869), Value(r4_70449), TX(67), Value(r4_70449), TX(2758), Value(((-2.0) * r4_70449)), TX(11870)});
}
// kiosk 62428
Value w11243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70864 = c[0]; Value i_70865 = c[1]; Value B14_70866 = c[2]; Value T6_70867 = c[3]; 
Value P15_70868 = get(T6_70867, NM(892), SITE(102905)); const Value t164999 = K2_70864; needObject(t164999); Value L5_70869 = get(t164999, NM(207), SITE(102906)); Value tile2_70870 = (truthy(double(i32(num(get(i_70865, NM(516), SITE(102907)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70871 = ({ Value t165000 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t165000, Jmod(num(get(i_70865, NM(516), SITE(102908))), 3.0)); }); Value green5_70872 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t165001 = B14_70866; ({ const Value t165002[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t165003[] = {ochre_70871}; call(P15_70868, undefined, t165003, uint32_t(1)); })}; invoke(t165001, NM(120), SITE(102909), t165002, uint32_t(5)); }); });
(void)({ const Value t165004 = B14_70866; ({ const Value t165005[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t165006[] = {K2_70864, T6_70867, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2093, undefined, t165006, uint32_t(3)); })}; invoke(t165004, NM(509), SITE(102910), t165005, uint32_t(2)); }); });
(void)({ const Value t165007 = B14_70866; ({ const Value t165008[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t165009[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70868, undefined, t165009, uint32_t(1)); })}; invoke(t165007, NM(120), SITE(102911), t165008, uint32_t(5)); }); });
{ double f3_70873 = 0.0;
for (; (f3_70873 < 2.0); (f3_70873 = (f3_70873 + 1.0))) {
{ double e_70874 = 0.0;
for (; (e_70874 < 3.0); (e_70874 = (e_70874 + 1.0))) {
{
double x_70875 = (6.9 + (e_70874 * 2.45)); double y_70876 = (1.0 + (f3_70873 * 3.0));
(void)({ const Value t165012 = B14_70866; ({ const Value t165013[] = {Value(x_70875), Value(y_70876), Value(1.0), Value(1.7), ({ const Value t165014[] = {K2_70864, T6_70867, ({ const Value t165015[] = {get(i_70865, NM(516), SITE(102912)), Value(e_70874), Value((f3_70873 + 3.0))}; call(G.hash_268, undefined, t165015, uint32_t(3)); })}; call(G.lit4_2089, undefined, t165014, uint32_t(3)); })}; invoke(t165012, NM(120), SITE(102913), t165013, uint32_t(5)); }); });
for (Walk t165016(listed({Value((-0.46)), Value(1.0)})); t165016.next();) { Value u_70877 = t165016.now();
(void)({ const Value t165017 = B14_70866; ({ const Value t165018[] = {add(Value(x_70875), u_70877), Value(y_70876), Value(0.46), Value(1.7), ({ const Value t165019[] = {green5_70872}; call(P15_70868, undefined, t165019, uint32_t(1)); })}; invoke(t165017, NM(120), SITE(102914), t165018, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t165020 = B14_70866; ({ const Value t165021[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t165022[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70868, undefined, t165022, uint32_t(1)); })}; invoke(t165020, NM(120), SITE(102915), t165021, uint32_t(5)); }); });
if (less(get(B14_70866, NM(302), SITE(102916)), Value(5.0), 1)) {
(void)({ const Value t165023 = B14_70866; ({ const Value t165024[] = {({ const Value t165025[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2092, undefined, t165025, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t165023, NM(210), SITE(102917), t165024, uint32_t(4)); }); });
}
(void)({ const Value t165026 = B14_70866; ({ const Value t165027[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t165028[] = {tile2_70870}; call(P15_70868, undefined, t165028, uint32_t(1)); })}; invoke(t165026, NM(120), SITE(102918), t165027, uint32_t(5)); }); });
if (less(get(B14_70866, NM(302), SITE(102919)), Value(6.0), 1)) {
(void)({ const Value t165029 = B14_70866; ({ const Value t165030[] = {({ const Value t165031[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2092, undefined, t165031, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t165029, NM(210), SITE(102920), t165030, uint32_t(3)); }); });
}
(void)({ const Value t165032 = B14_70866; ({ const Value t165033[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t165034[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70868, undefined, t165034, uint32_t(1)); })}; invoke(t165032, NM(120), SITE(102921), t165033, uint32_t(5)); }); });
(void)({ const Value t165035 = T6_70867; ({ const Value t165036[] = {B14_70866}; invoke(t165035, NM(647), SITE(102922), t165036, uint32_t(1)); }); });
for (Walk t165037(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t165037.next();) { const Value t165038 = listOf(t165037.now()); Value x_70878 = element(t165038, 0.0); Value y_70879 = element(t165038, 1.0); Value w_70880 = element(t165038, 2.0); Value h4_70881 = element(t165038, 3.0);
for (Walk t165039(listed({listed({x_70878, y_70879, Value(1.0), Value(1.0)}), listed({add(x_70878, w_70880), y_70879, Value((-1.0)), Value(1.0)}), listed({x_70878, add(y_70879, h4_70881), Value(1.0), Value((-1.0))}), listed({add(x_70878, w_70880), add(y_70879, h4_70881), Value((-1.0)), Value((-1.0))})})); t165039.next();) { const Value t165040 = listOf(t165039.now()); Value u_70882 = element(t165040, 0.0); Value v_70883 = element(t165040, 1.0); Value a2_70884 = element(t165040, 2.0); Value b_70885 = element(t165040, 3.0);
(void)({ const Value t165041 = B14_70866; ({ const Value t165042[] = {listed({listed({u_70882, v_70883}), listed({add(u_70882, Value((num(a2_70884) * 0.3))), v_70883}), listed({add(u_70882, Value((num(a2_70884) * 0.09))), add(v_70883, Value((num(b_70885) * 0.09)))}), listed({u_70882, add(v_70883, Value((num(b_70885) * 0.3)))})}), ({ const Value t165043[] = {tile2_70870}; call(P15_70868, undefined, t165043, uint32_t(1)); }), Value(false)}; invoke(t165041, NM(509), SITE(102923), t165042, uint32_t(3)); }); });
}
}
(void)({ const Value t165044 = B14_70866; ({ const Value t165045[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t165046[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70868, undefined, t165046, uint32_t(1)); })}; invoke(t165044, NM(120), SITE(102924), t165045, uint32_t(5)); }); });
(void)({ const Value t165047[] = {K2_70864, B14_70866, T6_70867, TX(11902), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2090, undefined, t165047, uint32_t(8)); });
(void)({ const Value t165048 = B14_70866; ({ const Value t165049[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t165050 = K2_70864; ({ const Value t165051[] = {({ const Value t165052 = K2_70864; ({ const Value t165053[] = {({ const Value t165054[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70868, undefined, t165054, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70869, NM(65), SITE(102925)))))}; invoke(t165052, NM(480), SITE(102926), t165053, uint32_t(3)); }); })}; invoke(t165050, NM(479), SITE(102927), t165051, uint32_t(1)); }); })}; invoke(t165048, NM(120), SITE(102928), t165049, uint32_t(5)); }); });
(void)({ const Value t165055 = B14_70866; ({ const Value t165056[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t165057 = K2_70864; ({ const Value t165058[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t165057, NM(479), SITE(102929), t165058, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t165055, NM(39), SITE(102930), t165056, uint32_t(7)); }); });
if (!truthy(get(T6_70867, NM(656), SITE(102931)))) {
{
for (Walk t165059(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t165059.next();) { const Value t165060 = listOf(t165059.now()); Value x_70886 = element(t165060, 0.0); Value d_70887 = element(t165060, 1.0);
{
(void)({ const Value t165061 = B14_70866; ({ const Value t165062[] = {listed({listed({listed({x_70886, Value(0.0)}), listed({add(x_70886, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70886, Value(0.46)), Value(0.0)}), listed({add(x_70886, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t165061, NM(210), SITE(102932), t165062, uint32_t(4)); }); });
(void)({ const Value t165063 = B14_70866; ({ const Value t165064[] = {x_70886, Value(0.44), Value(0.5), Value(0.08), ({ const Value t165065[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70868, undefined, t165065, uint32_t(1)); })}; invoke(t165063, NM(120), SITE(102933), t165064, uint32_t(5)); }); });
(void)({ const Value t165066 = B14_70866; ({ const Value t165067[] = {(less(d_70887, Value(0.0), 1) ? x_70886 : add(x_70886, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t165068[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70868, undefined, t165068, uint32_t(1)); })}; invoke(t165066, NM(120), SITE(102934), t165067, uint32_t(5)); }); });
}
}
(void)({ const Value t165069 = B14_70866; ({ const Value t165070[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t165071[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70868, undefined, t165071, uint32_t(1)); })}; invoke(t165069, NM(120), SITE(102935), t165070, uint32_t(5)); }); });
(void)({ const Value t165072 = B14_70866; ({ const Value t165073[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t165074[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70868, undefined, t165074, uint32_t(1)); })}; invoke(t165072, NM(349), SITE(102936), t165073, uint32_t(4)); }); });
(void)({ const Value t165075 = B14_70866; ({ const Value t165076[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t165077[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70868, undefined, t165077, uint32_t(1)); })}; invoke(t165075, NM(349), SITE(102937), t165076, uint32_t(4)); }); });
(void)({ const Value t165078 = B14_70866; ({ const Value t165079[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t165080[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70868, undefined, t165080, uint32_t(1)); })}; invoke(t165078, NM(509), SITE(102938), t165079, uint32_t(2)); }); });
(void)({ const Value t165081 = B14_70866; ({ const Value t165082[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t165083[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70868, undefined, t165083, uint32_t(1)); })}; invoke(t165081, NM(120), SITE(102939), t165082, uint32_t(5)); }); });
}
}
(void)({ const Value t165084[] = {B14_70866, T6_70867, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2095, undefined, t165084, uint32_t(6)); });
return undefined;
}
// function 63533
Value w11333(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71309 = c.fn->held_()[0]; const Value K2_71308 = c.fn->held_()[1];  Value g_71310 = c[0]; 
Value z_71311 = ({ const Value t166553[] = {Value(({ Value t166554 = get(g_71310, NM(103), SITE(104111)); (num(t166554) - num(get(i_71309, NM(103), SITE(104112)))); })), get(g_71310, NM(442), SITE(104113))}; call(G.laneZ_2103, undefined, t166553, uint32_t(2)); }); double k_71312 = std::cos(num(({ const Value t166555 = get(g_71310, NM(857), SITE(104114)); truthy(t166555) ? t166555 : Value(0.0); })));
(void)({ const double t166560 = ({ Value t166559 = ({ const Value t166556[] = {Value(((20.0 - std::fabs(({ Value t166557 = get(g_71310, NM(103), SITE(104115)); (num(t166557) - num(get(i_71309, NM(103), SITE(104116)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t166556, uint32_t(1)); }); (num(t166559) * num(({ const Value t166558[] = {Value(((num(get(g_71310, NM(442), SITE(104117))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t166558, uint32_t(1)); }))); }); set(g_71310, NM(470), Value(t166560), SITE(104118)); t166560; });
Value ride6_71313 = ((k_71312 > 0.998) ? Value(function(w11334, "", 0, {K2_71308, g_71310, z_71311}, 2)) : Value(function(w11335, "", 0, {K2_71308, g_71310, z_71311, Value(k_71312)}, 2)));
return listed({z_71311, (truthy(get(g_71310, NM(1594), SITE(104119))) ? Value(function(w11336, "", 0, {K2_71308, g_71310, z_71311}, 2)) : ride6_71313)});
}
// function 63940
static Sleeper g11349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71366 = c.fn->held_()[0]; const Value kind3_71365 = c.fn->held_()[1]; Value S44_71367 = c[0]; 
Value n3_71368 = (equal(Value(kindOf(get(o_71366, NM(126), SITE(104219)))), TX(505)) ? ({ const Value t166685 = o_71366; ({ const Value t166686[] = {S44_71367}; invoke(t166685, NM(126), SITE(104217), t166686, uint32_t(1)); }); }) : ({ const Value t166687 = get(o_71366, NM(126), SITE(104218)); truthy(t166687) ? t166687 : Value(1.0); })); Value s2_71369 = ({ const Value t166688 = S44_71367; ({ const Value t166689[] = {Value((-1.0)), Value(1.0)}; invoke(t166688, NM(1137), SITE(104220), t166689, uint32_t(2)); }); }); const Value t166690 = listOf(get(S44_71367, NM(545), SITE(104221))); Value a2_71370 = element(t166690, 0.0); Value b_71371 = element(t166690, 1.0); Value l_71372 = Value(array());
{ double i_71376 = 0.0;
for (; less(Value(i_71376), n3_71368, 0); (i_71376 = (i_71376 + 1.0))) {
{
Value c2_71377 = ({ const Value t166692 = S44_71367; ({ const Value t166693[] = {(truthy(({ const Value t166696 = global(NM(122), SITE(104223)); ({ const Value t166697[] = {kind3_71365}; invoke(t166696, NM(773), SITE(104224), t166697, uint32_t(1)); }); })) ? ({ const Value t166694 = S44_71367; ({ const Value t166695[] = {kind3_71365}; invoke(t166694, NM(1137), SITE(104222), t166695, uint32_t(1)); }); }) : kind3_71365), null, ({ Obj* t166698 = object(5); t166698->put(NM(7), (less(s2_71369, Value(0.0), 1) ? Value(({ double t166701 = (num(a2_71370) - 1.0); (t166701 - ({ double t166700 = i_71376; (t166700 * num(({ const Value t166699 = get(o_71366, NM(359), SITE(104225)); truthy(t166699) ? t166699 : Value(1.2); }))); })); })) : ({ Value t166704 = add(b_71371, Value(1.0)); add(t166704, Value(({ double t166703 = i_71376; (t166703 * num(({ const Value t166702 = get(o_71366, NM(359), SITE(104226)); truthy(t166702) ? t166702 : Value(1.2); }))); }))); }))); t166698->put(NM(522), ({ Value t166707 = get(S44_71367, NM(522), SITE(104227)); add(t166707, ({ const Value t166705 = S44_71367; ({ const Value t166706[] = {Value((-0.25)), Value(0.25)}; invoke(t166705, NM(126), SITE(104228), t166706, uint32_t(2)); }); })); })); t166698->put(NM(152), Value(({ Value t166711 = ({ const Value t166708 = S44_71367; ({ const Value t166709[] = {Value(0.9), Value(1.1)}; invoke(t166708, NM(126), SITE(104229), t166709, uint32_t(2)); }); }); (num(t166711) * (truthy(({ const double t166710 = i_71376; !truthy(t166710) ? Value(t166710) : get(o_71366, NM(1065), SITE(104230)); })) ? 0.6 : 1.0)); }))); copyInto(t166698, ({ const Value t166714 = get(o_71366, NM(178), SITE(104231)); !truthy(t166714) ? t166714 : made(SHAPE(579), {({ const Value t166712 = S44_71367; ({ const Value t166713[] = {get(o_71366, NM(178), SITE(104232))}; invoke(t166712, NM(1137), SITE(104233), t166713, uint32_t(1)); }); })}); })); copyInto(t166698, ({ const Value t166715 = get(o_71366, NM(1002), SITE(104234)); !truthy(t166715) ? t166715 : made(SHAPE(1766), {get(o_71366, NM(1002), SITE(104235))}); })); Value{t166698}; })}; invoke(t166692, NM(1139), SITE(104236), t166693, uint32_t(3)); }); });
(void)({ const Value t166716 = s2_71369; set(c2_71377, NM(370), t166716, SITE(104237)); t166716; });
(void)({ const Value t166717 = l_71372; ({ const Value t166718[] = {c2_71377}; invoke(t166717, NM(2), SITE(104238), t166718, uint32_t(1)); }); });
}
} }
Value v_71373 = ({ const Value t166719 = get(o_71366, NM(296), SITE(104239)); truthy(t166719) ? t166719 : Value(0.8); }); double gap3_71374 = ({ Value t166723 = ({ const Value t166720 = get(o_71366, NM(359), SITE(104240)); truthy(t166720) ? t166720 : Value(1.1); }); Jmax(num(t166723), ((2.0 * num(({ const Value t166721 = S44_71367; ({ const Value t166722[] = {element(l_71372, 0.0)}; invoke(t166721, NM(295), SITE(104241), t166722, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t166724 = l_71372; ({ const Value t166725[] = {Value(function(w11350, "", 2, {s2_71369, a2_71370, Value(gap3_71374), b_71371}, 2))}; invoke(t166724, NM(21), SITE(104242), t166725, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166726 = S44_71367; ({ Arr* t166727 = array(1); spread(t166727, ({ const Value t166728 = l_71372; ({ const Value t166729[] = {Value(function(w11351, "", 2, {S44_71367, s2_71369, Value(gap3_71374), v_71373}, 2))}; invoke(t166728, NM(16), SITE(104243), t166729, uint32_t(1)); }); })); const Value t166727r = invoke(t166726, NM(292), SITE(104244), t166727->a, uint32_t(t166727->n)); keep(t166727); t166727r; }); })});
if (truthy(get(o_71366, NM(1122), SITE(104245)))) {
(void)({ const Value t166730 = S44_71367; ({ const Value t166731[] = {({ const Value t166732 = S44_71367; ({ const Value t166733[] = {get(o_71366, NM(1122), SITE(104246))}; invoke(t166732, NM(1137), SITE(104247), t166733, uint32_t(1)); }); }), ({ const Value t166734 = get(o_71366, NM(1123), SITE(104248)); truthy(t166734) ? t166734 : Value((-20.0)); }), element(l_71372, 0.0)}; invoke(t166730, NM(1122), SITE(104249), t166731, uint32_t(3)); }); });
}
{ double r4_71382 = 0.0;
for (; ({ double t166737 = r4_71382; less(Value(t166737), ({ const Value t166736 = get(o_71366, NM(1132), SITE(104250)); truthy(t166736) ? t166736 : Value(3.0); }), 0); }); (r4_71382 = (r4_71382 + 1.0))) {
{
(void)(co_await Each{({ const Value t166738 = S44_71367; ({ Arr* t166739 = array(1); spread(t166739, ({ const Value t166740 = l_71372; ({ const Value t166741[] = {Value(function(w11352, "", 1, {S44_71367, v_71373}, 2))}; invoke(t166740, NM(16), SITE(104251), t166741, uint32_t(1)); }); })); const Value t166739r = invoke(t166738, NM(292), SITE(104252), t166739->a, uint32_t(t166739->n)); keep(t166739); t166739r; }); })});
if (truthy(({ const bool t166742 = less(get(get(S44_71367, NM(219), SITE(104253)), NM(1162), SITE(104254)), Value(0.5), 1); t166742 ? Value(t166742) : get(get(S44_71367, NM(219), SITE(104255)), NM(1028), SITE(104256)); }))) {
{
if (truthy(get(o_71366, NM(1122), SITE(104257)))) {
(void)({ const Value t166743 = S44_71367; ({ const Value t166744[] = {({ const Value t166745 = S44_71367; ({ const Value t166746[] = {get(o_71366, NM(1122), SITE(104258))}; invoke(t166745, NM(1137), SITE(104259), t166746, uint32_t(1)); }); }), ({ const Value t166747 = get(o_71366, NM(1123), SITE(104260)); truthy(t166747) ? t166747 : Value((-18.0)); }), element(l_71372, 0.0)}; invoke(t166743, NM(1122), SITE(104261), t166744, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_71375 = ({ const bool t166748 = less(get(get(S44_71367, NM(219), SITE(104262)), NM(1162), SITE(104263)), Value(0.5), 1); t166748 ? Value(t166748) : get(get(S44_71367, NM(219), SITE(104264)), NM(1028), SITE(104265)); });
(void)(co_await Each{({ const Value t166749 = S44_71367; ({ Arr* t166750 = array(1); spread(t166750, ({ const Value t166751 = l_71372; ({ const Value t166752[] = {Value(function(w11354, "", 2, {S44_71367, s2_71369, scared_71375, v_71373}, 2))}; invoke(t166751, NM(16), SITE(104266), t166752, uint32_t(1)); }); })); const Value t166750r = invoke(t166749, NM(292), SITE(104267), t166750->a, uint32_t(t166750->n)); keep(t166750); t166750r; }); })});
co_return undefined;
}
Value w11349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bark 67734
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71519 = c[0]; Value d_71520 = c[1]; Value t167397 = c[2]; if (t167397.undef()) t167397 = Value((-16.0)); Value dB_71521 = t167397; 
return ({ const Value t167398 = S44_71519; ({ const Value t167399[] = {(truthy(({ const Value t167402 = G.SMALL3_2177; ({ const Value t167403[] = {get(d_71520, NM(1161), SITE(104738))}; invoke(t167402, NM(84), SITE(104739), t167403, uint32_t(1)); }); })) ? TX(11917) : ({ const Value t167400 = S44_71519; ({ const Value t167401[] = {TX(11918), TX(4685), TX(11919)}; invoke(t167400, NM(1137), SITE(104737), t167401, uint32_t(3)); }); })), dB_71521, d_71520}; invoke(t167398, NM(1122), SITE(104740), t167399, uint32_t(3)); }); });
}
// function 70616
Value w11618(const Call& c) { (void)c;     Value S44_72175 = c[0]; 
return get(S44_72175, NM(62), SITE(107345));
}
// inside 70740
Value w11650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72293 = c[0]; Value z_72294 = c[1]; 
Value P15_72295 = get(get(self, NM(1145), SITE(107635)), NM(103), SITE(107636));
return ({ const Value t170980 = ({ const Value t170978 = get(get(self, NM(1524), SITE(107637)), NM(117), SITE(107638)); ({ const Value t170979[] = {Value(function(w11651, "", 1, {x_72293, P15_72295, z_72294}, 2))}; invoke(t170978, NM(208), SITE(107639), t170979, uint32_t(1)); }); }); truthy(t170980) ? t170980 : null; });
}
// disc 70915
Value w11685(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72385 = c.fn->held_()[0]; const Value X_72387 = c.fn->held_()[1]; const Value Y_72388 = c.fn->held_()[2]; const Value m3_72383 = c.fn->held_()[3]; const Value line10_72384 = c.fn->held_()[4]; const Value x_72381 = c.fn->held_()[5]; const Value d_72386 = c.fn->held_()[6]; const Value y_72382 = c.fn->held_()[7];  Value u_72403 = c[0]; Value v_72404 = c[1]; Value r4_72405 = c[2]; Value col_72406 = c[3]; Value t171239 = c[4]; if (t171239.undef()) t171239 = Value(true); Value ink2_72407 = t171239; 
(void)({ const Value t171240 = c2_72385; invoke(t171240, NM(119), SITE(107826), nullptr, uint32_t(0)); });
(void)({ const Value t171241 = c2_72385; ({ const Value t171242[] = {f11680(u_72403, x_72381, m3_72383, d_72386), Value(f11681(v_72404, y_72382, m3_72383)), Value((num(r4_72405) * num(m3_72383))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171241, NM(275), SITE(107827), t171242, uint32_t(5)); }); });
(void)({ const Value t171243 = col_72406; set(c2_72385, NM(27), t171243, SITE(107828)); t171243; });
(void)({ const Value t171244 = c2_72385; invoke(t171244, NM(204), SITE(107829), nullptr, uint32_t(0)); });
if (truthy(ink2_72407)) {
{
(void)({ const Value t171245 = line10_72384; set(c2_72385, NM(289), t171245, SITE(107830)); t171245; });
(void)({ const double t171246 = 0.8; set(c2_72385, NM(290), Value(t171246), SITE(107831)); t171246; });
(void)({ const Value t171247 = c2_72385; invoke(t171247, NM(291), SITE(107832), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cart 71200
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72797 = c[0]; Value a2_72798 = c[1]; Value x_72799 = c[2]; Value y_72800 = c[3]; Value m3_72801 = c[4]; Value t_72802 = c[5]; Value line10_72803 = c[6]; 
Value P15_72804 = ({ const Value t171738[] = {K2_72797, a2_72798, x_72799, y_72800, m3_72801, line10_72803}; call(G.pen2_2236, undefined, t171738, uint32_t(6)); }); Value q2_72805 = ({ const Value t171739[] = {({ const Value t171740 = get(a2_72798, NM(792), SITE(108045)); truthy(t171740) ? t171740 : TX(1288); })}; call(t_72802, undefined, t171739, uint32_t(1)); });
(void)({ const Value t171741[] = {P15_72804, t_72802, Value((-0.6)), Value(0.24)}; call(G.wheel3_2237, undefined, t171741, uint32_t(4)); });
(void)({ const Value t171742[] = {P15_72804, t_72802, Value(0.6), Value(0.24)}; call(G.wheel3_2237, undefined, t171742, uint32_t(4)); });
(void)({ const Value t171743 = P15_72804; ({ const Value t171744[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t171745[] = {TX(865)}; call(t_72802, undefined, t171745, uint32_t(1)); })}; invoke(t171743, NM(488), SITE(108046), t171744, uint32_t(5)); }); });
(void)({ const Value t171746 = P15_72804; ({ const Value t171747[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72805, Value(false)}; invoke(t171746, NM(488), SITE(108047), t171747, uint32_t(6)); }); });
(void)({ const Value t171748 = P15_72804; ({ const Value t171749[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t171750[] = {TX(655)}; call(t_72802, undefined, t171750, uint32_t(1)); })}; invoke(t171748, NM(49), SITE(108048), t171749, uint32_t(2)); }); });
(void)({ const Value t171751 = P15_72804; ({ const Value t171752[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t171753[] = {TX(655)}; call(t_72802, undefined, t171753, uint32_t(1)); })}; invoke(t171751, NM(49), SITE(108049), t171752, uint32_t(2)); }); });
(void)({ const Value t171754 = P15_72804; ({ const Value t171755[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72805}; invoke(t171754, NM(509), SITE(108050), t171755, uint32_t(2)); }); });
{ double i_72806 = 0.0;
for (; (i_72806 < 4.0); (i_72806 = (i_72806 + 1.0))) {
(void)({ const Value t171757 = P15_72804; ({ const Value t171758[] = {Value(((-0.92) + (i_72806 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t171759[] = {TX(1451)}; call(t_72802, undefined, t171759, uint32_t(1)); }), Value(false)}; invoke(t171757, NM(488), SITE(108051), t171758, uint32_t(6)); }); });
} }
{ double i_72807 = 0.0;
for (; (i_72807 < 6.0); (i_72807 = (i_72807 + 1.0))) {
(void)({ const Value t171761 = P15_72804; ({ const Value t171762[] = {Value(((-0.65) + (i_72807 * 0.22))), Value(1.0), Value(0.07), ({ const Value t171763[] = {(truthy(get(a2_72798, NM(1130), SITE(108055))) ? ({ Value t171765 = get(a2_72798, NM(1130), SITE(108052)); element(t171765, ({ double t171764 = i_72807; Jmod(t171764, num(lengthOf(get(a2_72798, NM(1130), SITE(108053)), SITE(108054)))); })); }) : ({ Value t171766 = listed({TX(867), TX(869)}); element(t171766, double(i32(i_72807) & i32(1.0))); }))}; call(t_72802, undefined, t171763, uint32_t(1)); }), Value(false)}; invoke(t171761, NM(349), SITE(108056), t171762, uint32_t(5)); }); });
} }
if (truthy(get(a2_72798, NM(1129), SITE(108057)))) {
{
(void)({ const Value t171767 = get(K2_72797, NM(186), SITE(108058)); invoke(t171767, NM(35), SITE(108059), nullptr, uint32_t(0)); });
{ double i_72808 = 0.0;
for (; (i_72808 < 4.0); (i_72808 = (i_72808 + 1.0))) {
{
Value u_72809 = ({ Value t171769 = get(K2_72797, NM(507), SITE(108060)); f379(t171769, 0.35, i_72808, Value(4.0), undefined); });
(void)({ Value t171771 = get(K2_72797, NM(186), SITE(108061)); ({ const double t171770 = (0.28 * (1.0 - num(u_72809))); set(t171771, NM(30), Value(t171770), SITE(108062)); t171770; }); });
(void)({ const Value t171772 = P15_72804; ({ const Value t171773[] = {Value((0.1 + (0.15 * std::sin(({ double t171774 = (num(u_72809) * 6.0); (t171774 + i_72808); }))))), Value((1.1 + (num(u_72809) * 1.1))), Value((0.08 + (0.16 * num(u_72809)))), ({ const Value t171775[] = {TX(12005)}; call(t_72802, undefined, t171775, uint32_t(1)); }), Value(false)}; invoke(t171772, NM(349), SITE(108063), t171773, uint32_t(5)); }); });
}
} }
(void)({ const Value t171776 = get(K2_72797, NM(186), SITE(108064)); invoke(t171776, NM(40), SITE(108065), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72798, NM(39), SITE(108066)))) {
{
(void)({ Value t171782 = get(P15_72804, NM(186), SITE(108069)); ({ const Value t171781 = ({ const Value t171777 = K2_72797; ({ const Value t171778[] = {({ const Value t171779[] = {Value(7.0), Value((num(({ const Value t171780[] = {get(a2_72798, NM(39), SITE(108067)), Value(1.5), Value(0.22)}; call(G.fitOf_1205, undefined, t171780, uint32_t(3)); })) * num(m3_72801)))}; call(G.max9_2213, undefined, t171779, uint32_t(2)); }), Value(700.0)}; invoke(t171777, NM(514), SITE(108068), t171778, uint32_t(2)); }); }); set(t171782, NM(26), t171781, SITE(108070)); t171781; }); });
(void)({ const Value t171783 = TX(11); set(get(P15_72804, NM(186), SITE(108071)), NM(31), t171783, SITE(108072)); t171783; });
(void)({ Value t171786 = get(P15_72804, NM(186), SITE(108073)); ({ const Value t171785 = ({ const Value t171784[] = {TX(1428)}; call(t_72802, undefined, t171784, uint32_t(1)); }); set(t171786, NM(27), t171785, SITE(108074)); t171785; }); });
(void)({ const Value t171787 = get(P15_72804, NM(186), SITE(108075)); ({ const Value t171788[] = {get(a2_72798, NM(39), SITE(108076)), ({ const Value t171789 = P15_72804; ({ const Value t171790[] = {Value(0.0)}; invoke(t171789, NM(481), SITE(108077), t171790, uint32_t(1)); }); }), ({ const Value t171791 = P15_72804; ({ const Value t171792[] = {Value(0.62)}; invoke(t171791, NM(485), SITE(108078), t171792, uint32_t(1)); }); })}; invoke(t171787, NM(33), SITE(108079), t171788, uint32_t(3)); }); });
(void)({ const Value t171793 = TX(13); set(get(P15_72804, NM(186), SITE(108080)), NM(31), t171793, SITE(108081)); t171793; });
}
}
return undefined;
}
// glider 71489
Value w11763(const Call& c) { (void)c;     Value c2_72979 = c[0]; Value x_72980 = c[1]; Value y_72981 = c[2]; Value m3_72982 = c[3]; Value d_72983 = c[4]; Value o_72984 = c[5]; 
double k_72985 = Jmax(num(m3_72982), 0.55);
(void)({ const Value t172158 = ({ const Value t172156 = o_72984; ({ const Value t172157[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t172156, NM(178), SITE(108388), t172157, uint32_t(1)); }); }); set(c2_72979, NM(27), t172158, SITE(108389)); t172158; });
(void)({ const Value t172159 = get(o_72984, NM(190), SITE(108390)); set(c2_72979, NM(289), t172159, SITE(108391)); t172159; });
(void)({ const double t172160 = 0.7; set(c2_72979, NM(290), Value(t172160), SITE(108392)); t172160; });
(void)({ const Value t172161 = c2_72979; invoke(t172161, NM(35), SITE(108393), nullptr, uint32_t(0)); });
(void)({ const Value t172162 = c2_72979; ({ const Value t172163[] = {x_72980, y_72981}; invoke(t172162, NM(187), SITE(108394), t172163, uint32_t(2)); }); });
(void)({ const Value t172164 = c2_72979; ({ const Value t172165[] = {Value((num(d_72983) * k_72985)), Value(k_72985)}; invoke(t172164, NM(188), SITE(108395), t172165, uint32_t(2)); }); });
(void)({ const Value t172166 = c2_72979; invoke(t172166, NM(119), SITE(108396), nullptr, uint32_t(0)); });
(void)({ const Value t172167 = c2_72979; ({ const Value t172168[] = {Value(3.2), Value(0.0)}; invoke(t172167, NM(326), SITE(108397), t172168, uint32_t(2)); }); });
(void)({ const Value t172169 = c2_72979; ({ const Value t172170[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t172169, NM(327), SITE(108398), t172170, uint32_t(4)); }); });
(void)({ const Value t172171 = c2_72979; ({ const Value t172172[] = {Value((-3.6)), Value((-0.1))}; invoke(t172171, NM(276), SITE(108399), t172172, uint32_t(2)); }); });
(void)({ const Value t172173 = c2_72979; ({ const Value t172174[] = {Value((-4.0)), Value((-1.3))}; invoke(t172173, NM(276), SITE(108400), t172174, uint32_t(2)); }); });
(void)({ const Value t172175 = c2_72979; ({ const Value t172176[] = {Value((-3.3)), Value((-1.3))}; invoke(t172175, NM(276), SITE(108401), t172176, uint32_t(2)); }); });
(void)({ const Value t172177 = c2_72979; ({ const Value t172178[] = {Value((-2.9)), Value(0.1)}; invoke(t172177, NM(276), SITE(108402), t172178, uint32_t(2)); }); });
(void)({ const Value t172179 = c2_72979; ({ const Value t172180[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t172179, NM(327), SITE(108403), t172180, uint32_t(4)); }); });
(void)({ const Value t172181 = c2_72979; invoke(t172181, NM(204), SITE(108404), nullptr, uint32_t(0)); });
(void)({ const Value t172182 = c2_72979; invoke(t172182, NM(119), SITE(108405), nullptr, uint32_t(0)); });
double w_72986 = (2.0 + (7.0 * num(({ const Value t172183 = get(o_72984, NM(610), SITE(108406)); truthy(t172183) ? t172183 : Value(0.15); }))));
(void)({ const Value t172184 = c2_72979; ({ const Value t172185[] = {Value(0.9), Value((-0.3))}; invoke(t172184, NM(326), SITE(108407), t172185, uint32_t(2)); }); });
(void)({ const Value t172186 = c2_72979; ({ const Value t172187[] = {Value((0.6 - (w_72986 * 0.15))), Value(((-0.3) - (w_72986 * 0.35)))}; invoke(t172186, NM(276), SITE(108408), t172187, uint32_t(2)); }); });
(void)({ const Value t172188 = c2_72979; ({ const Value t172189[] = {Value(0.0), Value((-0.2))}; invoke(t172188, NM(276), SITE(108409), t172189, uint32_t(2)); }); });
(void)({ const Value t172190 = c2_72979; ({ const Value t172191[] = {Value((0.2 + (w_72986 * 0.1))), Value((w_72986 * 0.28))}; invoke(t172190, NM(276), SITE(108410), t172191, uint32_t(2)); }); });
(void)({ const Value t172192 = c2_72979; invoke(t172192, NM(277), SITE(108411), nullptr, uint32_t(0)); });
(void)({ const Value t172193 = c2_72979; invoke(t172193, NM(204), SITE(108412), nullptr, uint32_t(0)); });
(void)({ const Value t172194 = c2_72979; invoke(t172194, NM(40), SITE(108413), nullptr, uint32_t(0)); });
return undefined;
}
// mix 72959
Value w11862(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix7_2423;
}
// silencer 72969
Value w11872(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2453;
}
// tow 73328
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73427 = c[0]; Value seed2_73428 = c[1]; Value r4_73429 = c[2]; Value p_73430 = c[3]; 
Value l_73431 = Value(array()); double foot8_73432 = 0.06; Value look7_73433 = call(r4_73429, undefined, nullptr, uint32_t(0)); bool slim4_73434 = less(look7_73433, Value(0.3), 0); bool fat_73435 = less(look7_73433, Value(0.68), 1); Value big4_73436 = ({ const Value t173241[] = {Value(0.68), Value(0.88)}; call(r4_73429, undefined, t173241, uint32_t(2)); }); double x_73437 = (num(W9_73427) * num(({ const Value t173242[] = {Value(0.42), Value(0.58)}; call(r4_73429, undefined, t173242, uint32_t(2)); })));
(void)({ const Value t173243[] = {l_73431, r4_73429, Value((num(W9_73427) * num(({ const Value t173244[] = {Value(0.05), Value(0.14)}; call(r4_73429, undefined, t173244, uint32_t(2)); })))), Value((num(W9_73427) * num(({ const Value t173245[] = {Value(0.84), Value(0.95)}; call(r4_73429, undefined, t173245, uint32_t(2)); })))), Value(foot8_73432), ({ const Value t173246[] = {Value(0.07), Value(0.13)}; call(r4_73429, undefined, t173246, uint32_t(2)); }), Value(std::ceil((num(W9_73427) * 10.0)))}; call(G.bank3_2298, undefined, t173243, uint32_t(7)); });
(void)({ double t173251 = (num(W9_73427) * num((slim4_73434 ? ({ const Value t173247[] = {Value(0.15), Value(0.19)}; call(r4_73429, undefined, t173247, uint32_t(2)); }) : (fat_73435 ? ({ const Value t173248[] = {Value(0.27), Value(0.33)}; call(r4_73429, undefined, t173248, uint32_t(2)); }) : ({ const Value t173249[] = {Value(0.2), Value(0.26)}; call(r4_73429, undefined, t173249, uint32_t(2)); }))))); double t173252 = (slim4_73434 ? 2.0 : (fat_73435 ? (4.0 + double(i32((num(call(r4_73429, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1981(l_73431, r4_73429, x_73437, Value(foot8_73432), big4_73436, Value(t173251), t173252, ({ const Value t173250[] = {Value((-0.22)), Value(0.03)}; call(r4_73429, undefined, t173250, uint32_t(2)); }), W9_73427, undefined); });
return listed({({ const Value t173253[] = {l_73431, p_73430, Value(x_73437), Value(foot8_73432)}; call(G.grown3_2299, undefined, t173253, uint32_t(4)); }), made(SHAPE(1829), {Value(3.0), Value(7.0), Value(foot8_73432), Value(1.0)}), made(SHAPE(1830), {Value(foot8_73432), Value((truthy(({ Value t173255; t173255 = ({ const Value t173256 = p_73430; if (t173256.none()) goto L173254; get(t173256, NM(584), SITE(109073)); }); L173254: t173255; })) ? 0.4 : 1.0)), Value((truthy(({ Value t173258; t173258 = ({ const Value t173259 = p_73430; if (t173259.none()) goto L173257; get(t173259, NM(584), SITE(109074)); }); L173257: t173258; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 73438
Value w11915(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73520 = c.fn->held_()[0]; const Value ph_73518 = c.fn->held_()[1]; const double cx_73524 = num(c.fn->held_()[2]); const double rx_73525 = num(c.fn->held_()[3]); const Value tilt2_73521 = c.fn->held_()[4]; const Value hi_73526 = c.fn->held_()[5]; const Value lo_73527 = c.fn->held_()[6]; const Value lay5_73522 = c.fn->held_()[7]; const bool cap5_73523 = truthy(c.fn->held_()[8]); const double off3_73528 = num(c.fn->held_()[9]);  Value x_73529 = c[0]; Value y_73530 = c[1]; 
Value m3_73531 = ({ const Value t173410[] = {add(Value((num(x_73529) * 0.13)), s2_73520), Value(({ double t173411 = (num(y_73530) * 0.22); (t173411 + (num(ph_73518) * 0.008)); }))}; call(G.fb_2288, undefined, t173410, uint32_t(2)); }); Value f3_73532 = ({ const Value t173412[] = {add(Value((num(x_73529) * 0.3)), s2_73520), Value(({ double t173413 = (num(y_73530) * 1.5); (t173413 + (num(ph_73518) * 0.01)); }))}; call(G.fb_2288, undefined, t173412, uint32_t(2)); }); Value fine2_73533 = ({ const Value t173414[] = {add(Value((num(x_73529) * 0.8)), s2_73520), Value((num(y_73530) * 3.2))}; call(G.fb_2288, undefined, t173414, uint32_t(2)); });
double X_73534 = ((num(x_73529) - cx_73524) / rx_73525); double Y_73535 = ({ double t173416 = ({ double t173415 = (num(y_73530) - 0.42); (t173415 - (num(tilt2_73521) * (num(x_73529) - cx_73524))); }); (t173416 - (0.07 * num(m3_73531))); });
double w1_73536 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73534), 1.9))), 0.75); double top3_73537 = ({ double t173417 = (num(hi_73526) * w1_73536); (t173417 + (0.012 * num(f3_73532))); }); double low9_73538 = ({ double t173418 = ((-num(lo_73527)) * w1_73536); (t173418 * (0.8 + (0.5 * num(m3_73531)))); }); double step5_73539 = (0.5 + (0.5 * std::sin((({ double t173419 = ((Y_73535 * num(lay5_73522)) * 6.28); (t173419 + (3.0 * num(m3_73531))); }) + ((1.2 * X_73534) * X_73534)))));
double a2_73540 = ({ double t173424 = ({ Value t173422 = ({ const Value t173420[] = {Value(Y_73535), Value(((low9_73538 - 0.075) - (0.05 * num(f3_73532)))), Value(((low9_73538 + 0.11) + (0.06 * step5_73539)))}; call(G.ease_267, undefined, t173420, uint32_t(3)); }); (num(t173422) * (1.0 - num(({ const Value t173421[] = {Value(Y_73535), Value((top3_73537 - 0.035)), Value((top3_73537 + 0.012))}; call(G.ease_267, undefined, t173421, uint32_t(3)); })))); }); (t173424 * num(({ const Value t173423[] = {Value(w1_73536), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t173423, uint32_t(3)); }))); }); Value t_73541 = ({ const Value t173425[] = {Value(((Y_73535 - low9_73538) / Jmax(0.02, (top3_73537 - low9_73538))))}; call(G.clamp4_264, undefined, t173425, uint32_t(1)); }); Value h4_73542 = Value(({ double t173427 = ((0.22 * std::sqrt(num(({ const Value t173426[] = {Value((num(t_73541) * (1.6 - num(t_73541))))}; call(G.clamp4_264, undefined, t173426, uint32_t(1)); })))) * w1_73536); (t173427 + ((0.012 * step5_73539) * (1.0 - num(t_73541)))); })); Value o_73543 = Value(({ double t173431 = ({ double t173430 = (0.62 * (1.0 - num(({ const Value t173428[] = {t_73541, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t173428, uint32_t(3)); })))); (t173430 + ((0.16 * (step5_73539 - 0.5)) * (1.0 - num(({ const Value t173429[] = {t_73541, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t173429, uint32_t(3)); }))))); }); (t173431 + (0.1 * num(fine2_73533))); }));
if (cap5_73523) {
{
double X2_73544 = (((num(x_73529) - cx_73524) - off3_73528) / (rx_73525 * 0.62)); double w2_73545 = Jpow(Jmax(0.0, (1.0 - (X2_73544 * X2_73544))), 0.8); Value t2_73546 = ({ Value t173432 = add(hi_73526, Value((0.11 * w2_73545))); add(t173432, Value((0.01 * num(f3_73532)))); }); double l2_73547 = (num(add(hi_73526, Value(0.012))) - (0.05 * w2_73545)); double e_73548 = (({ double t173437 = ({ Value t173435 = ({ const Value t173433[] = {Value(Y_73535), Value((l2_73547 - 0.03)), Value((l2_73547 + 0.05))}; call(G.ease_267, undefined, t173433, uint32_t(3)); }); (num(t173435) * (1.0 - num(({ const Value t173434[] = {Value(Y_73535), Value((num(t2_73546) - 0.03)), add(t2_73546, Value(0.012))}; call(G.ease_267, undefined, t173434, uint32_t(3)); })))); }); (t173437 * num(({ const Value t173436[] = {Value(w2_73545), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t173436, uint32_t(3)); }))); }) * 0.9);
if ((e_73548 > 0.004)) {
{
(void)(a2_73540 = (1.0 - ((1.0 - a2_73540) * (1.0 - e_73548))));
(void)(h4_73542 = ({ const Value t173438[] = {h4_73542, Value((0.2 + (0.3 * (Y_73535 - l2_73547)))), Value(e_73548)}; call(G.mix3_265, undefined, t173438, uint32_t(3)); }));
(void)(o_73543 = ({ const Value t173439[] = {o_73543, Value((0.32 * (1.0 - num(({ const Value t173440[] = {Value(Y_73535), Value(l2_73547), t2_73546}; call(G.ease_267, undefined, t173440, uint32_t(3)); }))))), Value(e_73548)}; call(G.mix3_265, undefined, t173439, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2290 = Value(({ double t173441 = a2_73540; (t173441 * (0.96 + (0.1 * num(fine2_73533)))); })));
(void)(G.H3_2291 = h4_73542);
(void)(G.O_2292 = ({ const Value t173442[] = {o_73543}; call(G.clamp4_264, undefined, t173442, uint32_t(1)); }));
return undefined;
}
// function 73460
Value w11917(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73554 = c.fn->held_()[0]; const Value ph_73551 = c.fn->held_()[1]; const Value C7_73555 = c.fn->held_()[2]; const Value P15_73553 = c.fn->held_()[3]; const double turn8_73556 = num(c.fn->held_()[4]); const Value W9_73549 = c.fn->held_()[5];  Value x_73558 = c[0]; Value y_73559 = c[1]; 
Value m3_73560 = ({ const Value t173454[] = {add(Value((num(x_73558) * 0.4)), s2_73554), Value(({ double t173455 = (num(y_73559) * 0.4); (t173455 + (num(ph_73551) * 0.01)); }))}; call(G.fb_2288, undefined, t173454, uint32_t(2)); }); Value f3_73561 = ({ const Value t173456[] = {Value((num(x_73558) * 1.3)), add(Value((num(y_73559) * 1.3)), s2_73554)}; call(G.fb_2288, undefined, t173456, uint32_t(2)); }); Value f22_73562 = ({ const Value t173457[] = {Value((num(x_73558) * 3.2)), add(Value((num(y_73559) * 3.2)), s2_73554)}; call(G.fb_2288, undefined, t173457, uint32_t(2)); });
Value X_73563 = add(x_73558, Value((0.03 * num(m3_73560)))); Value Y_73564 = add(y_73559, Value((0.015 * num(f3_73561))));
for (Walk t173458(C7_73555); t173458.next();) { const Value t173459 = listOf(t173458.now()); Value cx_73568 = element(t173459, 0.0); Value cy_73569 = element(t173459, 1.0); Value k_73570 = element(t173459, 2.0);
{
double dx_73571 = (num(X_73563) - num(cx_73568)); double dy_73572 = ((num(Y_73564) - num(cy_73569)) * 1.1); double d2_73573 = (((dx_73571 * dx_73571) + (dy_73572 * dy_73572)) / (((num(P15_73553) * num(P15_73553)) * 0.1) * num(k_73570)));
if ((d2_73573 < 6.0)) {
{
double a2_73574 = (((-turn8_73556) * num(k_73570)) * std::exp((-d2_73573))); double ca_73575 = std::cos(a2_73574); double sa_73576 = std::sin(a2_73574);
(void)(X_73563 = Value((num(add(cx_73568, Value((dx_73571 * ca_73575)))) - (dy_73572 * sa_73576))));
(void)(Y_73564 = add(cy_73569, Value((((dx_73571 * sa_73576) + (dy_73572 * ca_73575)) / 1.1))));
}
}
}
}
Value e_73565 = ({ const Value t173460[] = {Value(({ double t173461 = Jmin(num(x_73558), (num(W9_73549) - num(x_73558))); (t173461 / (num(W9_73549) * 0.2)); }))}; call(G.clamp4_264, undefined, t173460, uint32_t(1)); }); double d_73566 = ({ double t173464 = ({ double t173463 = (({ double t173462 = (0.54 + (0.05 * num(m3_73560))); (t173462 - num(Y_73564)); }) * 5.0); (t173463 + (0.35 * num(f3_73561))); }); (t173464 + (0.2 * num(f22_73562))); }); double b_73567 = ({ double t173465 = (0.2 + (0.08 * num(m3_73560))); (t173465 + (0.03 * num(f3_73561))); });
(void)(G.A_2290 = Value(({ double t173472 = ({ double t173470 = ({ Value t173468 = ({ const Value t173466[] = {Value(d_73566), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t173466, uint32_t(3)); }); (num(t173468) * num(({ const Value t173467[] = {y_73559, Value((b_73567 - 0.07)), Value((b_73567 + 0.09))}; call(G.ease_267, undefined, t173467, uint32_t(3)); }))); }); (t173470 * num(({ const Value t173469[] = {e_73565}; call(G.S11_2279, undefined, t173469, uint32_t(1)); }))); }); (t173472 * num(({ const Value t173471[] = {Value((0.95 + (0.5 * num(m3_73560))))}; call(G.clamp4_264, undefined, t173471, uint32_t(1)); }))); })));
(void)(G.H3_2291 = Value(({ double t173476 = ({ double t173474 = (0.1 * num(({ const Value t173473[] = {Value(d_73566), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t173473, uint32_t(3)); }))); (t173474 + (0.02 * num(f3_73561))); }); (t173476 + (0.012 * num(({ const Value t173475[] = {Value((num(x_73558) * 0.8)), Value((num(y_73559) * 0.8))}; call(G.wo_2289, undefined, t173475, uint32_t(2)); })))); })));
(void)(G.O_2292 = ({ const Value t173477[] = {Value(({ double t173479 = (0.62 - (1.0 * (num(y_73559) - 0.2))); (t173479 + (0.22 * num(({ const Value t173478[] = {Value(d_73566), Value(0.5), Value(2.4)}; call(G.ease_267, undefined, t173478, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t173477, uint32_t(1)); }));
return undefined;
}
// function 74141
Value w11956(const Call& c) { (void)c;     const Value t173856 = listOf(c[0]); Value z_73902 = element(t173856, 0.0); Value gap3_73903 = element(t173856, 1.0); Value w_73904 = element(t173856, 2.0); Value h4_73905 = element(t173856, 3.0); 
return made(SHAPE(1834), {TX(12028), z_73902, gap3_73903, w_73904, h4_73905, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// chair 76089
Value w12073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74484 = c[0]; Value e_74485 = c[1]; Value c2_74486 = c[2]; Value P15_74487 = c[3]; Value t_74488 = c[4]; 
(void)({ const Value t175861 = c2_74486; ({ const Value t175862[] = {Value((num(t_74488) * num(get(e_74485, NM(412), SITE(111073)))))}; invoke(t175861, NM(279), SITE(111074), t175862, uint32_t(1)); }); });
(void)({ const Value t175863 = self; ({ const Value t175864[] = {c2_74486, ({ const Value t175865[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74487, undefined, t175865, uint32_t(1)); }), Value((-0.45))}; invoke(t175863, NM(818), SITE(111075), t175864, uint32_t(3)); }); });
return undefined;
}
// draw 76323
Value w12089(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74572 = c.fn->held_()[0]; const Value e_74575 = c.fn->held_()[1];   
return ({ const Value t176219 = self; ({ const Value t176220[] = {K2_74572, e_74575}; invoke(t176219, NM(1155), SITE(111322), t176220, uint32_t(2)); }); });
}
// r4 76574
Value w12107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74639 = c.fn->held_()[0];  Value n4_74644 = c[0]; 
return ({ const Value t176606[] = {get(get(self, NM(4), SITE(111570)), NM(516), SITE(111571)), add(Value(1330.0), n4_74644), id_74639}; call(G.hash_268, undefined, t176606, uint32_t(3)); });
}
// held 76598
Value w12108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74645 = c[0]; Value x_74646 = c[1]; Value y_74647 = c[2]; Value m3_74648 = c[3]; Value o_74649 = c[4]; 
const Value t176607 = K2_74645; needObject(t176607); Value c2_74650 = get(t176607, NM(186), SITE(111572)); Value here3_74651 = get(t176607, NM(504), SITE(111573)); Value time_74652 = get(t176607, NM(507), SITE(111574)); Value d_74653 = ({ const Value t176608 = get(o_74649, NM(370), SITE(111575)); truthy(t176608) ? t176608 : Value(1.0); }); Value k_74654 = ({ const Value t176609 = get(o_74649, NM(152), SITE(111576)); truthy(t176609) ? t176609 : Value(1.0); });
if (truthy(get(o_74649, NM(791), SITE(111577)))) {
{
Value w_74655 = ({ const Value t176610[] = {Value(((-num(get(here3_74651, NM(505), SITE(111578)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t176610, uint32_t(3)); }); double sh4_74656 = (equal(get(o_74649, NM(791), SITE(111579)), Value(2.0)) ? (0.12 * std::sin(({ double t176611 = (num(time_74652) * 17.0); (t176611 + (num(x_74646) * 0.01)); }))) : 0.0);
(void)({ const Value t176612 = c2_74650; invoke(t176612, NM(35), SITE(111580), nullptr, uint32_t(0)); });
(void)({ const Value t176613 = c2_74650; ({ const Value t176614[] = {add(x_74646, Value((((num(d_74653) * 0.2) * num(m3_74648)) * num(k_74654)))), Value((num(y_74647) - (((equal(get(o_74649, NM(361), SITE(111581)), TX(1324)) ? 0.98 : 1.32) * num(m3_74648)) * num(k_74654))))}; invoke(t176613, NM(187), SITE(111582), t176614, uint32_t(2)); }); });
(void)({ const Value t176615 = c2_74650; ({ const Value t176616[] = {Value((((-num(w_74655)) * 0.6) + sh4_74656))}; invoke(t176615, NM(279), SITE(111583), t176616, uint32_t(1)); }); });
(void)({ const Value t176617 = c2_74650; ({ const Value t176618[] = {Value(({ double t176621 = (num(m3_74648) * num(k_74654)); (t176621 * num(({ const Value t176619[] = {Value(0.12), Value(1.0), ({ const Value t176620 = get(o_74649, NM(137), SITE(111584)); !t176620.none() ? t176620 : Value(1.0); })}; call(G.mix3_265, undefined, t176619, uint32_t(3)); }))); })), Value(((-num(m3_74648)) * num(k_74654)))}; invoke(t176617, NM(188), SITE(111585), t176618, uint32_t(2)); }); });
(void)({ const Value t176622 = c2_74650; const Value t176624 = get(t176622, NM(30), SITE(111586)); const double t176625 = (num(t176624) * num(({ const Value t176626[] = {({ const Value t176627 = get(o_74649, NM(137), SITE(111587)); !t176627.none() ? t176627 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176626, uint32_t(3)); }))); set(t176622, NM(30), Value(t176625), SITE(111588)); t176625; });
(void)({ const Value t176629 = ({ const Value t176628 = TX(225); set(c2_74650, NM(325), t176628, SITE(111589)); t176628; }); set(c2_74650, NM(303), t176629, SITE(111590)); t176629; });
(void)({ const double t176630 = (1.0 / num(m3_74648)); set(c2_74650, NM(290), Value(t176630), SITE(111591)); t176630; });
(void)({ const Value t176631 = get(K2_74645, NM(190), SITE(111592)); set(c2_74650, NM(289), t176631, SITE(111593)); t176631; });
Value col_74657 = ({ const Value t176632 = K2_74645; ({ const Value t176633[] = {({ const Value t176634 = K2_74645; ({ const Value t176635[] = {({ const Value t176636 = get(K2_74645, NM(207), SITE(111594)); ({ const Value t176637[] = {({ const Value t176638 = K2_74645; ({ const Value t176639[] = {get(o_74649, NM(591), SITE(111595))}; invoke(t176638, NM(1602), SITE(111596), t176639, uint32_t(1)); }); })}; invoke(t176636, NM(193), SITE(111597), t176637, uint32_t(1)); }); }), get(get(K2_74645, NM(207), SITE(111598)), NM(104), SITE(111599)), Value((0.3 * num(get(get(K2_74645, NM(207), SITE(111600)), NM(65), SITE(111601)))))}; invoke(t176634, NM(480), SITE(111602), t176635, uint32_t(3)); }); })}; invoke(t176632, NM(479), SITE(111603), t176633, uint32_t(1)); }); });
(void)({ const Value t176640 = c2_74650; invoke(t176640, NM(119), SITE(111604), nullptr, uint32_t(0)); });
(void)({ const Value t176641 = c2_74650; ({ const Value t176642[] = {Value(0.0), Value((-0.12))}; invoke(t176641, NM(326), SITE(111605), t176642, uint32_t(2)); }); });
(void)({ const Value t176643 = c2_74650; ({ const Value t176644[] = {Value(0.0), Value(0.85)}; invoke(t176643, NM(276), SITE(111606), t176644, uint32_t(2)); }); });
(void)({ const Value t176645 = c2_74650; invoke(t176645, NM(291), SITE(111607), nullptr, uint32_t(0)); });
if (equal(get(o_74649, NM(791), SITE(111608)), Value(2.0))) {
{
(void)({ const Value t176646 = c2_74650; ({ const Value t176647[] = {Value(0.0), Value(0.85)}; invoke(t176646, NM(187), SITE(111609), t176647, uint32_t(2)); }); });
(void)({ const Value t176648 = self; ({ const Value t176649[] = {c2_74650, col_74657, Value(0.0)}; invoke(t176648, NM(705), SITE(111610), t176649, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176650 = c2_74650; ({ const Value t176651[] = {Value(0.0), Value(0.62)}; invoke(t176650, NM(187), SITE(111611), t176651, uint32_t(2)); }); });
(void)({ const Value t176652[] = {c2_74650, Value(0.56), Value(0.28)}; call(G.awning_2408, undefined, t176652, uint32_t(3)); });
(void)({ const Value t176653 = col_74657; set(c2_74650, NM(27), t176653, SITE(111612)); t176653; });
(void)({ const Value t176654 = c2_74650; invoke(t176654, NM(204), SITE(111613), nullptr, uint32_t(0)); });
(void)({ const Value t176655 = c2_74650; invoke(t176655, NM(291), SITE(111614), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176656 = c2_74650; invoke(t176656, NM(40), SITE(111615), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74651, NM(608), SITE(111616)), Value(3.0), 0)) {
(void)({ const Value t176657 = self; ({ const Value t176658[] = {K2_74645, add(x_74646, Value((((num(d_74653) * 0.22) * num(m3_74648)) * num(k_74654)))), Value((num(y_74647) - ((1.55 * num(m3_74648)) * num(k_74654)))), m3_74648, d_74653, Value((num(x_74646) * 0.13))}; invoke(t176657, NM(3235), SITE(111617), t176658, uint32_t(6)); }); });
}
return undefined;
}
// breath 76630
Value w12109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74658 = c[0]; Value x_74659 = c[1]; Value y_74660 = c[2]; Value m3_74661 = c[3]; Value d_74662 = c[4]; Value seed2_74663 = c[5]; Value t176659 = c[6]; if (t176659.undef()) t176659 = Value(1.0); Value big4_74664 = t176659; 
if (less(m3_74661, Value(6.0), 0)) {
return undefined;
}
double T6_74665 = 3.4; double u_74666 = Jmod(num(({ double t176661 = (num(get(K2_74658, NM(507), SITE(111618))) / T6_74665); add(Value(t176661), ({ const Value t176660[] = {Value(double(i32(num(seed2_74663)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t176660, uint32_t(2)); })); })), 1.0); double a2_74667 = ({ double t176666 = ({ double t176664 = ((1.0 - num(({ const Value t176662[] = {get(get(K2_74658, NM(504), SITE(111619)), NM(608), SITE(111620)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t176662, uint32_t(3)); }))) * 0.95); (t176664 * num(({ const Value t176663[] = {Value(u_74666), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t176663, uint32_t(3)); }))); }); (t176666 * (1.0 - num(({ const Value t176665[] = {Value(u_74666), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t176665, uint32_t(3)); })))); });
if ((a2_74667 < 0.02)) {
return undefined;
}
(void)({ const Value t176667 = get(self, NM(296), SITE(111621)); ({ const Value t176668[] = {get(K2_74658, NM(186), SITE(111622)), Value(({ Value t176669 = add(x_74659, Value((((num(d_74662) * (0.12 + (0.9 * u_74666))) * num(m3_74661)) * num(big4_74664)))); (num(t176669) - (((num(get(get(K2_74658, NM(504), SITE(111623)), NM(505), SITE(111624))) * 0.05) * u_74666) * num(m3_74661))); })), Value((num(y_74660) - ((0.35 * u_74666) * num(m3_74661)))), Value((((0.12 + (0.55 * u_74666)) * num(m3_74661)) * num(big4_74664))), Value((((0.09 + (0.34 * u_74666)) * num(m3_74661)) * num(big4_74664))), ({ const Value t176670 = K2_74658; ({ const Value t176671[] = {get(get(K2_74658, NM(207), SITE(111625)), NM(506), SITE(111626)), get(K2_74658, NM(1234), SITE(111627)), Value(0.85)}; invoke(t176670, NM(480), SITE(111628), t176671, uint32_t(3)); }); }), Value(a2_74667)}; invoke(t176667, NM(211), SITE(111629), t176668, uint32_t(7)); }); });
return undefined;
}
// wrap2 77591
double f12191(double v_75429, double from5_75430, double n3_75431) { 
return (from5_75430 + Jmod((Jmod((v_75429 - from5_75430), n3_75431) + n3_75431), n3_75431));
}
// rgb7 80673
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76754 = c[0]; Value a2_76755 = c[1]; Value b_76756 = c[2]; 
double l_76757 = Jpow(num(({ Value t180840 = add(L5_76754, Value((0.3963377774 * num(a2_76755)))); add(t180840, Value((0.2158037573 * num(b_76756)))); })), 3.0); double m3_76758 = Jpow(({ double t180841 = (num(L5_76754) - (0.1055613458 * num(a2_76755))); (t180841 - (0.0638541728 * num(b_76756))); }), 3.0); double s2_76759 = Jpow(({ double t180842 = (num(L5_76754) - (0.0894841775 * num(a2_76755))); (t180842 - (1.291485548 * num(b_76756))); }), 3.0);
return listed({({ const Value t180843[] = {Value((((4.0767416621 * l_76757) - (3.3077115913 * m3_76758)) + (0.2309699292 * s2_76759)))}; call(G.s8_2588, undefined, t180843, uint32_t(1)); }), ({ const Value t180844[] = {Value(((((-1.2684380046) * l_76757) + (2.6097574011 * m3_76758)) - (0.3413193965 * s2_76759)))}; call(G.s8_2588, undefined, t180844, uint32_t(1)); }), ({ const Value t180845[] = {Value(((((-0.0041960863) * l_76757) - (0.7034186147 * m3_76758)) + (1.707614701 * s2_76759)))}; call(G.s8_2588, undefined, t180845, uint32_t(1)); })});
}
// constructor 81103
Value w12470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t181003 = 0.0; set(self, NM(60), Value(t181003), SITE(114696)); t181003; });
(void)({ const double t181004 = 0.0; set(self, NM(103), Value(t181004), SITE(114697)); t181004; });
(void)({ const double t181005 = 0.0; set(self, NM(174), Value(t181005), SITE(114698)); t181005; });
return self;
}
// function 81247
Value w12477(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_76872 = c.fn->held_()[0];  Value p_76873 = c[0]; 
return ({ Obj* t181095 = object(2); copyInto(t181095, p_76873); t181095->put(NM(550), add(view10_76872, ({ const Value t181096[] = {Value((num(get(p_76873, NM(550), SITE(114757))) - num(view10_76872)))}; call(G.squeeze_2628, undefined, t181096, uint32_t(1)); }))); Value{t181095}; });
}
// L5 81652
double f12496(double q2_76994, double T03_76988) { 
return ((T03_76988 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76994)));
}
// spans 81683
Value w12499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_77010 = c[0]; 
if ((({ Value t181420 = get(self, NM(1857), SITE(114976)); equal(t181420, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_77010) - num(get(self, NM(1857), SITE(114977))))) > 1000.0))) {
{
(void)({ const Value t181421 = s2_77010; set(self, NM(1857), t181421, SITE(114978)); t181421; });
(void)({ const Value t181424 = ({ const Value t181422 = get(self, NM(4), SITE(114979)); ({ const Value t181423[] = {Value((num(s2_77010) - 6200.0)), add(s2_77010, Value(6200.0)), TX(592)}; invoke(t181422, NM(100), SITE(114980), t181423, uint32_t(3)); }); }); set(self, NM(1503), t181424, SITE(114981)); t181424; });
}
}
return undefined;
}
// spread 82240
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_77401 = c[0]; Value i_77402 = c[1]; Value k_77403 = c[2]; 
Value a2_77404 = ({ Value t182190 = ({ double t182188 = (num(i_77402) * 0.6180339887); add(Value(t182188), ({ const Value t182187[] = {seed2_77401, Value(966.0), k_77403}; call(G.hash_268, undefined, t182187, uint32_t(3)); })); }); add(t182190, Value((0.07 * (num(({ const Value t182189[] = {seed2_77401, Value(967.0), i_77402}; call(G.hash_268, undefined, t182189, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_77404) - std::floor(num(a2_77404))));
}
// scree 87280
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77546 = c[0]; Value P15_77547 = c[1]; Value w_77548 = c[2]; Value h4_77549 = c[3]; Value s2_77550 = c[4]; Value t182451 = c[5]; if (t182451.undef()) t182451 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77551 = t182451; 
Value l_77552 = listed({listed({Value((((-num(w_77548)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77548)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77548))), Value((-8.0))})});
{ double e_77553 = 0.0;
for (; (e_77553 <= 16.0); (e_77553 = (e_77553 + 1.0))) {
{
double u_77554 = (e_77553 / 16.0);
(void)({ const Value t182453 = l_77552; ({ const Value t182454[] = {listed({Value(({ double t182455 = (-num(w_77548)); (t182455 + ((2.0 * num(w_77548)) * u_77554)); })), Value(({ double t182457 = (num(h4_77549) * Jpow(std::sin((M_PI * u_77554)), 0.7)); (t182457 * (0.7 + (0.5 * num(({ const Value t182456[] = {s2_77550, Value((70.0 + e_77553))}; call(G.hash_268, undefined, t182456, uint32_t(2)); }))))); }))})}; invoke(t182453, NM(2), SITE(115607), t182454, uint32_t(1)); }); });
}
} }
(void)({ const Value t182458 = l_77552; ({ const Value t182459[] = {listed({w_77548, Value((-8.0))}), listed({add(w_77548, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77548) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t182458, NM(2), SITE(115608), t182459, uint32_t(3)); }); });
(void)({ const Value t182460 = P15_77547; ({ const Value t182461[] = {l_77552, ({ const Value t182462 = K2_77546; ({ const Value t182463[] = {col_77551, Value(0.7)}; invoke(t182462, NM(512), SITE(115609), t182463, uint32_t(2)); }); }), Value(false)}; invoke(t182460, NM(487), SITE(115610), t182461, uint32_t(3)); }); });
return undefined;
}
// way4 87855
Value f12625(double e_77910, double v_77911, Value o_77912, Value M7_77898) { Globals& G = *now_; 
Value a2_77913 = element(M7_77898, e_77910); Value b_77914 = element(M7_77898, (e_77910 + 1.0)); double k_77915 = (1.0 - v_77911);
return listed({Value(({ double t183630 = ({ double t183626 = (num(get(a2_77913, NM(7), SITE(116328))) * k_77915); (t183626 + (num(get(b_77914, NM(7), SITE(116329))) * v_77911)); }); (t183630 + (num(o_77912) * num(({ const Value t183627[] = {Value(({ Value t183628 = get(a2_77913, NM(4), SITE(116330)); (num(t183628) * num(get(a2_77913, NM(302), SITE(116331)))); })), Value(({ Value t183629 = get(b_77914, NM(4), SITE(116332)); (num(t183629) * num(get(b_77914, NM(302), SITE(116333)))); })), Value(v_77911)}; call(G.mix3_265, undefined, t183627, uint32_t(3)); })))); })), ({ Value t183637 = ({ const Value t183631[] = {Value(({ Value t183633 = get(a2_77913, NM(8), SITE(116334)); (num(t183633) - ({ Value t183632 = get(a2_77913, NM(140), SITE(116335)); (num(t183632) * num(get(a2_77913, NM(302), SITE(116336)))); })); })), Value(({ Value t183635 = get(b_77914, NM(8), SITE(116337)); (num(t183635) - ({ Value t183634 = get(b_77914, NM(140), SITE(116338)); (num(t183634) * num(get(b_77914, NM(302), SITE(116339)))); })); })), Value(v_77911)}; call(G.mix3_265, undefined, t183631, uint32_t(3)); }); add(t183637, Value(((((4.0 * v_77911) * k_77915) * 2.2) * num(({ const Value t183636[] = {get(a2_77913, NM(302), SITE(116340)), get(b_77914, NM(302), SITE(116341)), Value(v_77911)}; call(G.mix3_265, undefined, t183636, uint32_t(3)); }))))); })});
}
// function 89008
Value w12760(const Call& c) { (void)c;     Value e_78506 = c[0]; 
return Value((less(get(e_78506, NM(560), SITE(117142)), Value(250.0), 1) && less(get(e_78506, NM(560), SITE(117143)), Value(300.0), 0)));
}
// radarhill 94840
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80989 = c[0]; Value i_80990 = c[1]; Value T6_80991 = c[2]; 
Value P15_80992 = ({ const Value t191004[] = {K2_80989, T6_80991, made(SHAPE(1560), {({ const Value t191005 = K2_80989; ({ const Value t191006[] = {Value(0.7), get(T6_80991, NM(302), SITE(120829))}; invoke(t191005, NM(34), SITE(120830), t191006, uint32_t(2)); }); }), Value((less(({ const Value t191007 = T6_80991; ({ const Value t191008[] = {Value(1.0)}; invoke(t191007, NM(61), SITE(120831), t191008, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191004, uint32_t(3)); });
(void)({ const Value t191009 = P15_80992; ({ const Value t191010[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t191011 = K2_80989; ({ const Value t191012[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t191011, NM(512), SITE(120832), t191012, uint32_t(2)); }); })}; invoke(t191009, NM(487), SITE(120833), t191010, uint32_t(2)); }); });
(void)({ const Value t191013 = P15_80992; ({ const Value t191014[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t191013, NM(215), SITE(120834), t191014, uint32_t(2)); }); });
for (Walk t191015(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t191015.next();) { const Value t191016 = listOf(t191015.now()); Value a2_80994 = element(t191016, 0.0); Value b_80995 = element(t191016, 1.0); Value r4_80996 = element(t191016, 2.0);
{
(void)({ const Value t191017 = P15_80992; ({ const Value t191018[] = {Value((num(a2_80994) - (num(r4_80996) * 0.7))), Value((num(b_80995) - 3.0)), Value((num(r4_80996) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t191017, NM(488), SITE(120835), t191018, uint32_t(5)); }); });
(void)({ const Value t191019 = P15_80992; ({ const Value t191020[] = {a2_80994, add(add(b_80995, Value((num(r4_80996) * 0.7))), Value(2.0)), r4_80996, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t191019, NM(349), SITE(120836), t191020, uint32_t(4)); }); });
Value l_80997 = Value(array());
{ double e_80998 = 1.0;
for (; (e_80998 < 4.0); (e_80998 = (e_80998 + 1.0))) {
(void)({ const Value t191022 = l_80997; ({ const Value t191023[] = {listed({listed({Value((num(a2_80994) - (num(r4_80996) * std::sin((e_80998 * 0.785))))), ({ Value t191024 = add(add(b_80995, Value((num(r4_80996) * 0.7))), Value(2.0)); add(t191024, Value((num(r4_80996) * std::cos((e_80998 * 0.785))))); })}), listed({add(a2_80994, Value((num(r4_80996) * std::sin((e_80998 * 0.785))))), ({ Value t191025 = add(add(b_80995, Value((num(r4_80996) * 0.7))), Value(2.0)); add(t191025, Value((num(r4_80996) * std::cos((e_80998 * 0.785))))); })})})}; invoke(t191022, NM(2), SITE(120837), t191023, uint32_t(1)); }); });
} }
(void)({ const Value t191026 = P15_80992; ({ const Value t191027[] = {l_80997, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t191026, NM(210), SITE(120838), t191027, uint32_t(3)); }); });
(void)({ const Value t191028 = P15_80992; ({ const Value t191029[] = {a2_80994, add(add(b_80995, Value((num(r4_80996) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191028, NM(133), SITE(120839), t191029, uint32_t(4)); }); });
}
}
double w_80993 = std::cos((num(get(K2_80989, NM(507), SITE(120840))) * 0.5));
(void)({ const Value t191030 = P15_80992; ({ const Value t191031[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_80992, NM(190), SITE(120841)), Value(1.2)}; invoke(t191030, NM(210), SITE(120842), t191031, uint32_t(3)); }); });
(void)({ const Value t191032 = P15_80992; ({ const Value t191033[] = {listed({listed({Value((46.0 - (6.0 * w_80993))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_80993))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_80993))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_80993))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t191032, NM(487), SITE(120843), t191033, uint32_t(2)); }); });
return undefined;
}
// wob 94916
double f13269(double q2_81041, Value s2_81022, Box* e_81031) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t191153[] = {s2_81022, e_81031->v, Value(q2_81041)}; call(G.hash_268, undefined, t191153, uint32_t(3)); })) - 0.5));
}
// haybarn 95103
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81161 = c[0]; Value i_81162 = c[1]; Value T6_81163 = c[2]; 
Value P15_81164 = ({ const Value t191487[] = {K2_81161, T6_81163, made(SHAPE(273), {Value((less(({ const Value t191488 = T6_81163; ({ const Value t191489[] = {Value(1.0)}; invoke(t191488, NM(61), SITE(121089), t191489, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191487, uint32_t(3)); }); double h4_81165 = (truthy(Jmod(num(get(i_81162, NM(516), SITE(121090))), 3.0)) ? 7.0 : 5.0);

(void)f13287((-15.0), 0.0, 24.0, h4_81165, P15_81164);
(void)({ const Value t191490 = P15_81164; ({ const Value t191491[] = {({ const Value t191494 = ({ const Value t191492 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t191493[] = {Value(0.0), Value(4.0)}; invoke(t191492, NM(74), SITE(121091), t191493, uint32_t(2)); }); }); ({ const Value t191495[] = {Value(function(w13288, "", 1, {}, 2))}; invoke(t191494, NM(16), SITE(121092), t191495, uint32_t(1)); }); }), get(P15_81164, NM(190), SITE(121093)), Value(1.6)}; invoke(t191490, NM(210), SITE(121094), t191491, uint32_t(3)); }); });
(void)({ const Value t191496 = P15_81164; ({ const Value t191497[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t191498 = P15_81164; ({ const Value t191499[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t191498, NM(491), SITE(121095), t191499, uint32_t(1)); }); })}; invoke(t191496, NM(487), SITE(121096), t191497, uint32_t(2)); }); });
(void)f13287(16.0, 0.0, 14.4, 4.8, P15_81164);
(void)({ const Value t191500 = P15_81164; ({ const Value t191501[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t191500, NM(487), SITE(121097), t191501, uint32_t(2)); }); });
{ double e_81175 = 0.0;
for (; (e_81175 < 5.0); (e_81175 = (e_81175 + 1.0))) {
(void)({ const Value t191503 = P15_81164; ({ const Value t191504[] = {Value(((-26.0) + (e_81175 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t191503, NM(349), SITE(121098), t191504, uint32_t(4)); }); });
} }
(void)({ const Value t191505 = K2_81161; ({ const Value t191506[] = {made(SHAPE(521), {TX(1738), add(get(i_81162, NM(103), SITE(121099)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t191507 = G.PAINT_3012; element(t191507, Jmod(num(get(i_81162, NM(516), SITE(121100))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81162, NM(522), SITE(121101))) - 1.0)), Value(function(w13289, "", 1, {K2_81161, i_81162}, 2))}; invoke(t191505, NM(1604), SITE(121102), t191506, uint32_t(3)); }); });
(void)({ const Value t191508[] = {K2_81161, i_81162, Value((num(get(i_81162, NM(522), SITE(121103))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1960), {TX(1080), Value(2.0), Value(1.0)})})})}; call(G.people3_3008, undefined, t191508, uint32_t(4)); });
return undefined;
}
// h4 95324
Value f13322(double j_81339, Value q2_81331, Box* e_81336) { Globals& G = *now_; 
return ({ const Value t191904[] = {get(q2_81331, NM(532), SITE(121386)), e_81336->v, Value((j_81339 + 60.0))}; call(G.hash_268, undefined, t191904, uint32_t(3)); });
}
// function 95920
Value w13385(const Call& c) { (void)c;     Value a2_81689 = c[0]; 
return listed({listed({a2_81689, Value(0.0)}), listed({Value((num(a2_81689) - 0.1)), Value(1.3)})});
}
// function 96761
Value w13482(const Call& c) { (void)c;     const Value t194203 = listOf(c[0]); Value a2_82246 = element(t194203, 0.0); Value b_82247 = element(t194203, 1.0); 
return listed({Value((-num(a2_82246))), b_82247});
}
// h4 97893
Value f13553(double n4_82662, Value s2_82657) { Globals& G = *now_; 
return ({ const Value t195098[] = {s2_82657, Value(n4_82662)}; call(G.hash_268, undefined, t195098, uint32_t(2)); });
}
// table6 98358
Value w13624(const Call& c) { (void)c;     Value K2_82937 = c[0]; Value P15_82938 = c[1]; Value T6_82939 = c[2]; Value x_82940 = c[3]; Value w_82941 = c[4]; Value wood5_82942 = c[5]; 
(void)({ const Value t195444 = P15_82938; ({ const Value t195445[] = {Value((num(x_82940) - (num(w_82941) / 2.0))), Value(0.62), w_82941, Value(0.1), wood5_82942}; invoke(t195444, NM(488), SITE(123428), t195445, uint32_t(5)); }); });
(void)({ const Value t195446 = P15_82938; ({ const Value t195447[] = {listed({listed({listed({Value(((num(x_82940) - (num(w_82941) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82940) - (num(w_82941) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82940, Value((num(w_82941) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82940, Value((num(w_82941) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82942, Value(Jmax(1.2, (0.08 * num(get(P15_82938, NM(302), SITE(123429))))))}; invoke(t195446, NM(210), SITE(123430), t195447, uint32_t(3)); }); });
return undefined;
}
// camp 98824
Value w13710(const Call& c) { (void)c;     Value K2_83334 = c[0]; Value q2_83335 = c[1]; Value T6_83336 = c[2]; 
(void)({ Value t196518 = get(q2_83335, NM(103), SITE(124099)); Value t196519 = get(q2_83335, NM(522), SITE(124100)); f3015(K2_83334, t196518, t196519, get(q2_83335, NM(532), SITE(124101)), T6_83336); });
return undefined;
}
// kopje 99020
Value w13731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83468 = c[0]; Value i_83469 = c[1]; Value T6_83470 = c[2]; 
if (!truthy(({ const Value t196787[] = {K2_83468, i_83469, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t196787, uint32_t(4)); }))) {
return undefined;
}
Value P15_83471 = ({ const Value t196788[] = {K2_83468, i_83469, T6_83470}; call(G.at9_3141, undefined, t196788, uint32_t(3)); }); double k_83472 = (1.0 + (0.8 * num(({ const Value t196789 = T6_83470; ({ const Value t196790[] = {Value(1.0)}; invoke(t196789, NM(61), SITE(124281), t196790, uint32_t(1)); }); })))); Value l_83473 = Value(array());
{ double e_83475 = 0.0;
for (; (e_83475 < 13.0); (e_83475 = (e_83475 + 1.0))) {
{
double u_83476 = ((num(({ const Value t196792 = T6_83470; ({ const Value t196793[] = {Value((10.0 + e_83475))}; invoke(t196792, NM(61), SITE(124282), t196793, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83477 = (((1.0 - std::fabs(u_83476)) * 13.0) * num(({ const Value t196794 = T6_83470; ({ const Value t196795[] = {Value((30.0 + e_83475))}; invoke(t196794, NM(61), SITE(124283), t196795, uint32_t(1)); }); })));
(void)({ const Value t196796 = l_83473; ({ const Value t196797[] = {listed({Value(((u_83476 * 17.0) * k_83472)), Value(y_83477), Value((((2.4 + (3.6 * num(({ const Value t196798 = T6_83470; ({ const Value t196799[] = {Value((50.0 + e_83475))}; invoke(t196798, NM(61), SITE(124284), t196799, uint32_t(1)); }); })))) * k_83472) * (1.0 - (0.3 * std::fabs(u_83476)))))})}; invoke(t196796, NM(2), SITE(124285), t196797, uint32_t(1)); }); });
}
} }
(void)({ const Value t196800 = l_83473; ({ const Value t196801[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83472))}), listed({Value(((-6.0) * k_83472)), Value(1.6), Value((4.6 * k_83472))}), listed({Value((7.0 * k_83472)), Value(1.8), Value((5.0 * k_83472))}), listed({Value((0.9 * k_83472)), Value((7.6 * k_83472)), Value((3.4 * k_83472)), Value(0.9)})}; invoke(t196800, NM(2), SITE(124286), t196801, uint32_t(4)); }); });
double top3_83474 = num(({ const Value t196802 = global(NM(14), SITE(124287)); ({ Arr* t196803 = array(1); spread(t196803, ({ const Value t196804 = l_83473; ({ const Value t196805[] = {Value(function(w13732, "", 1, {Value(k_83472)}, 2))}; invoke(t196804, NM(16), SITE(124288), t196805, uint32_t(1)); }); })); const Value t196803r = invoke(t196802, NM(130), SITE(124289), t196803->a, uint32_t(t196803->n)); keep(t196803); t196803r; }); }));
(void)({ const Value t196806 = l_83473; ({ const Value t196807[] = {listed({Value(k_83472), Value((top3_83474 + (2.0 * k_83472))), Value((2.4 * k_83472)), Value(0.95)})}; invoke(t196806, NM(2), SITE(124290), t196807, uint32_t(1)); }); });
(void)({ const Value t196808 = l_83473; ({ const Value t196809[] = {Value(function(w13733, "", 2, {}, 2))}; invoke(t196808, NM(78), SITE(124291), t196809, uint32_t(1)); }); });
(void)({ const Value t196810[] = {K2_83468, P15_83471, get(T6_83470, NM(484), SITE(124292)), l_83473, get(i_83469, NM(516), SITE(124293))}; call(G.rocks2_3146, undefined, t196810, uint32_t(5)); });
(void)({ double t196811 = (num(get(i_83469, NM(103), SITE(124294))) - (9.0 * k_83472)); double t196812 = (num(get(i_83469, NM(522), SITE(124295))) - 2.0); Value t196813 = get(i_83469, NM(516), SITE(124296)); f3003(K2_83468, TX(1983), Value(t196811), Value(t196812), Value(8.0), t196813, get(T6_83470, NM(484), SITE(124297)), undefined, undefined); });
(void)({ Value t196814 = add(get(i_83469, NM(103), SITE(124298)), Value((13.0 * k_83472))); double t196815 = (num(get(i_83469, NM(522), SITE(124299))) - 3.0); Value t196816 = get(i_83469, NM(516), SITE(124300)); f3003(K2_83468, TX(13073), t196814, Value(t196815), Value(3.0), t196816, get(T6_83470, NM(484), SITE(124301)), undefined, undefined); });
if (less(({ const Value t196817 = T6_83470; ({ const Value t196818[] = {Value(4.0)}; invoke(t196817, NM(61), SITE(124302), t196818, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196819[] = {K2_83468, ({ const Value t196820[] = {K2_83468, get(i_83469, NM(516), SITE(124303)), Value(0.0)}; call(G.day10_3104, undefined, t196820, uint32_t(3)); }), Value(function(w13734, "", 0, {K2_83468, i_83469, P15_83471, Value(top3_83474), Value(k_83472)}, 2))}; call(G.show_3106, undefined, t196819, uint32_t(3)); });
}
return undefined;
}
// herd 99109
Value f13744(Value l_83533, Value T6_83528, Value K2_83526, Value i_83527) { 
return ({ const Value t196995 = l_83533; ({ const Value t196996[] = {Value(function(w13745, "", 2, {T6_83528, K2_83526, i_83527}, 2))}; invoke(t196995, NM(21), SITE(124419), t196996, uint32_t(1)); }); });
}
// function 99386
Value w13778(const Call& c) { (void)c;   const Value P15_83705 = c.fn->held_()[0]; const Value wood5_83700 = c.fn->held_()[1]; const Value T6_83699 = c.fn->held_()[2]; Box* e_83704 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t197642 = P15_83705; ({ const Value t197643[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83700}; invoke(t197642, NM(488), SITE(124895), t197643, uint32_t(5)); }); });
{ double q2_83710 = 0.0;
for (; (q2_83710 < 6.0); (q2_83710 = (q2_83710 + 1.0))) {
{
Value c2_83711 = ({ const Value t197645 = T6_83699; ({ const Value t197646[] = {({ Value t197648 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t197648, Jmod(num(({ double t197647 = q2_83710; add(Value(t197647), e_83704->v); })), 6.0)); })}; invoke(t197645, NM(484), SITE(124896), t197646, uint32_t(1)); }); });
(void)({ const Value t197649 = P15_83705; ({ const Value t197650[] = {listed({listed({Value(((-1.8) + (q2_83710 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83710 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83710 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83710 * 0.62))), Value(0.72)})}), c2_83711, Value(less(get(P15_83705, NM(302), SITE(124897)), Value(7.0), 1))}; invoke(t197649, NM(487), SITE(124898), t197650, uint32_t(3)); }); });
}
} }
return undefined;
}
// greens 100427
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84115 = c[0]; 
const Value t198846 = S44_84115; needObject(t198846); Value P15_84116 = get(t198846, NM(892), SITE(125659)); Value mat5_84117 = get(t198846, NM(484), SITE(125660));
if (less(({ const Value t198847 = S44_84115; ({ const Value t198848[] = {Value(1.0)}; invoke(t198847, NM(61), SITE(125661), t198848, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t198849[] = {S44_84115, Value((-0.6)), ({ const Value t198850 = S44_84115; ({ const Value t198851[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198850, NM(1137), SITE(125662), t198851, uint32_t(2)); }); })}; call(G.sunshade_7733, undefined, t198849, uint32_t(3)); });
}
(void)({ const Value t198852 = P15_84116; ({ const Value t198853[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198854[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_84117, undefined, t198854, uint32_t(1)); })}; invoke(t198852, NM(487), SITE(125663), t198853, uint32_t(2)); }); });
(void)({ const Value t198855 = S44_84115; ({ const Value t198856[] = {Value(function(w13862, "", 0, {S44_84115}, 2))}; invoke(t198855, NM(233), SITE(125664), t198856, uint32_t(1)); }); });
(void)({ const Value t198857[] = {S44_84115, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3177, undefined, t198857, uint32_t(2)); });
return undefined;
}
// karaoke 102579
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85148 = c[0]; Value i_85149 = c[1]; Value T6_85150 = c[2]; 
const Value t201533 = T6_85150; needObject(t201533); Value r4_85151 = get(t201533, NM(61), SITE(127235)); Value P15_85152 = ({ const Value t201534[] = {K2_85148, i_85149, T6_85150, Value(12.0)}; call(G.street2_3256, undefined, t201534, uint32_t(4)); }); Value mat5_85153 = ({ const Value t201535[] = {K2_85148}; call(G.near6_3195, undefined, t201535, uint32_t(1)); }); const Value t201536 = K2_85148; needObject(t201536); Value c2_85154 = get(t201536, NM(186), SITE(127236)); Value L5_85155 = get(t201536, NM(207), SITE(127237)); double a0_85156 = (num(get(K2_85148, NM(507), SITE(127238))) * 1.4);
(void)({ const double t201537 = 0.9; set(c2_85154, NM(290), Value(t201537), SITE(127239)); t201537; });
(void)({ const Value t201538 = P15_85152; ({ const Value t201539[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t201540[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_85153, undefined, t201540, uint32_t(1)); })}; invoke(t201538, NM(488), SITE(127240), t201539, uint32_t(5)); }); });
{ double y_85157 = 0.0;
for (; (y_85157 < 4.0); (y_85157 = (y_85157 + 1.0))) {
{ double e_85158 = 0.0;
for (; (e_85158 < 5.0); (e_85158 = (e_85158 + 1.0))) {
{
Value q2_85159 = ({ Value t201545 = G.NEON3_3193; element(t201545, ({ Value t201544 = G.COLS4_3194; element(t201544, Jmod((({ double t201543 = e_85158; (t201543 + y_85157); }) + std::floor(a0_85156)), 7.0)); })); });
(void)({ const Value t201546 = P15_85152; ({ const Value t201547[] = {Value(((-6.2) + (e_85158 * 2.6))), Value((3.8 + (y_85157 * 2.7))), Value(2.0), Value(1.8), ({ const Value t201548 = K2_85148; ({ const Value t201549[] = {({ const Value t201550 = K2_85148; ({ const Value t201551[] = {({ const Value t201552 = L5_85155; ({ const Value t201553[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t201552, NM(193), SITE(127241), t201553, uint32_t(1)); }); }), q2_85159, Value(({ double t201556 = (0.35 + (0.5 * num(({ const Value t201554[] = {Value(e_85158), Value(y_85157), Value(std::floor(a0_85156))}; call(G.hash_268, undefined, t201554, uint32_t(3)); })))); (t201556 * num(({ const Value t201555[] = {get(L5_85155, NM(65), SITE(127242)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t201555, uint32_t(3)); }))); }))}; invoke(t201550, NM(480), SITE(127243), t201551, uint32_t(3)); }); })}; invoke(t201548, NM(479), SITE(127244), t201549, uint32_t(1)); }); }), Value(false)}; invoke(t201546, NM(488), SITE(127245), t201547, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t201557 = P15_85152; ({ const Value t201558[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t201559 = K2_85148; ({ const Value t201560[] = {({ const Value t201561 = K2_85148; ({ const Value t201562[] = {({ const Value t201563 = L5_85155; ({ const Value t201564[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t201563, NM(193), SITE(127246), t201564, uint32_t(1)); }); }), get(G.NEON3_3193, NM(1042), SITE(127247)), Value((0.5 * num(get(L5_85155, NM(65), SITE(127248)))))}; invoke(t201561, NM(480), SITE(127249), t201562, uint32_t(3)); }); })}; invoke(t201559, NM(479), SITE(127250), t201560, uint32_t(1)); }); })}; invoke(t201557, NM(488), SITE(127251), t201558, uint32_t(5)); }); });
(void)({ const Value t201565 = P15_85152; ({ const Value t201566[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t201567[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_85153, undefined, t201567, uint32_t(1)); }), Value(0.9)}; invoke(t201565, NM(210), SITE(127252), t201566, uint32_t(3)); }); });
for (Walk t201568(listed({Value((-1.0)), Value(1.0)})); t201568.next();) { Value d_85160 = t201568.now();
(void)({ const Value t201569 = P15_85152; ({ const Value t201570[] = {Value(((num(d_85160) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t201571 = K2_85148; ({ const Value t201572[] = {({ const Value t201573 = K2_85148; ({ const Value t201574[] = {({ const Value t201575 = L5_85155; ({ const Value t201576[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t201575, NM(193), SITE(127253), t201576, uint32_t(1)); }); }), G.WARM15_3189, Value((0.6 * num(get(L5_85155, NM(65), SITE(127254)))))}; invoke(t201573, NM(480), SITE(127255), t201574, uint32_t(3)); }); })}; invoke(t201571, NM(479), SITE(127256), t201572, uint32_t(1)); }); })}; invoke(t201569, NM(488), SITE(127257), t201570, uint32_t(5)); }); });
}
(void)({ const Value t201577 = P15_85152; ({ const Value t201578[] = {({ const Value t201579 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t201580[] = {Value(function(w14050, "", 1, {}, 2))}; invoke(t201579, NM(16), SITE(127258), t201580, uint32_t(1)); }); }), ({ const Value t201581[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_85153, undefined, t201581, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_85150, NM(302), SITE(127259))))))}; invoke(t201577, NM(210), SITE(127260), t201578, uint32_t(3)); }); });
(void)({ const Value t201582[] = {K2_85148, P15_85152, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3193, NM(3333), SITE(127261)), Value(1.6)}; call(G.tube6_3200, undefined, t201582, uint32_t(5)); });
(void)({ const Value t201583[] = {K2_85148, P15_85152, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3193, NM(1663), SITE(127262)), Value(1.4)}; call(G.tube6_3200, undefined, t201583, uint32_t(5)); });
(void)({ const Value t201584 = P15_85152; ({ const Value t201585[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t201586[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_85153, undefined, t201586, uint32_t(1)); })}; invoke(t201584, NM(488), SITE(127263), t201585, uint32_t(5)); }); });
(void)({ const Value t201587[] = {K2_85148, P15_85152, TX(13120), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3193, NM(1042), SITE(127264)), Value(1.0)}; call(G.neonText2_3201, undefined, t201587, uint32_t(8)); });
(void)({ const Value t201588[] = {K2_85148, ({ const Value t201589 = P15_85152; ({ const Value t201590[] = {Value(0.0)}; invoke(t201589, NM(481), SITE(127265), t201590, uint32_t(1)); }); }), ({ const Value t201591 = P15_85152; ({ const Value t201592[] = {Value(9.0)}; invoke(t201591, NM(485), SITE(127266), t201592, uint32_t(1)); }); }), Value((16.0 * num(get(T6_85150, NM(302), SITE(127267))))), get(G.NEON3_3193, NM(3333), SITE(127268)), Value((0.3 * num(get(L5_85155, NM(65), SITE(127269)))))}; call(G.glow3_3199, undefined, t201588, uint32_t(6)); });
{ double e_85162 = 0.0;
for (; (e_85162 < 6.0); (e_85162 = (e_85162 + 1.0))) {
(void)({ const Value t201594 = K2_85148; ({ const Value t201595[] = {made(SHAPE(2079), {TX(1618), Value(({ double t201597 = ({ double t201596 = (num(get(i_85149, NM(103), SITE(127270))) - 9.0); (t201596 + (e_85162 * 1.1)); }); (t201597 - ((e_85162 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t201598 = listed({TX(13067), TX(7213), TX(13121), TX(13122), TX(13123), TX(13124)}); element(t201598, e_85162); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_85149, NM(522), SITE(127271))) - 2.0)), (truthy(get(({ const Value t201599 = get(K2_85148, NM(515), SITE(127274)); ({ const Value t201600[] = {get(i_85149, NM(103), SITE(127275)), Value(12.0)}; invoke(t201599, NM(81), SITE(127276), t201600, uint32_t(2)); }); }), NM(462), SITE(127277))) ? get(get(K2_85148, NM(515), SITE(127272)), NM(42), SITE(127273)) : Value(function(w14051, "", 1, {K2_85148, i_85149}, 2)))}; invoke(t201594, NM(1604), SITE(127278), t201595, uint32_t(3)); }); });
} }
(void)({ r4_85151; undefined; });
return undefined;
}
// snowline 107820
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value d_87624 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208364[] = {Value(std::fabs((Jmod(num(add(d_87624, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208364, uint32_t(3)); })))));
}
// roof6 108604
Value f14491(double a2_87858, double y_87859, double h4_87860, double k_87861, Value P15_87845, Value red_87849, Value rim4_87850, Value T6_87844, Value gold2_87848) { 
(void)({ const Value t209078 = P15_87845; ({ const Value t209079[] = {listed({listed({Value((-a2_87858)), Value(y_87859)}), listed({Value(((-a2_87858) + (h4_87860 * k_87861))), Value((y_87859 + h4_87860))}), listed({Value((a2_87858 - (h4_87860 * k_87861))), Value((y_87859 + h4_87860))}), listed({Value(a2_87858), Value(y_87859)})}), red_87849}; invoke(t209078, NM(487), SITE(131853), t209079, uint32_t(2)); }); });
(void)({ const Value t209080 = P15_87845; ({ const Value t209081[] = {listed({listed({listed({Value(((-a2_87858) + 0.3)), Value((y_87859 + 0.35))}), listed({Value((a2_87858 - 0.3)), Value((y_87859 + 0.35))})})}), rim4_87850, Value(Jmax(1.4, (0.5 * num(get(T6_87844, NM(302), SITE(131854))))))}; invoke(t209080, NM(210), SITE(131855), t209081, uint32_t(3)); }); });
for (Walk t209082(listed({Value((-1.0)), Value(1.0)})); t209082.next();) { Value d_87862 = t209082.now();
(void)({ const Value t209083 = P15_87845; ({ const Value t209084[] = {listed({listed({Value((num(d_87862) * (a2_87858 - 0.3))), Value(y_87859)}), listed({Value((num(d_87862) * (a2_87858 + 1.2))), Value((y_87859 + 0.2)), Value((num(d_87862) * (a2_87858 + 1.7))), Value((y_87859 + 2.2))})}), null, gold2_87848, Value(Jmax(1.4, (0.24 * num(get(T6_87844, NM(302), SITE(131856))))))}; invoke(t209083, NM(722), SITE(131857), t209084, uint32_t(4)); }); });
}
return undefined;
}
// function 109712
Value w14578(const Call& c) { (void)c;     Value s2_88152 = c[0]; 
return f9(s2_88152, 0.22, 0.018, 3.0, undefined);
}
// function 110222
Value w14607(const Call& c) { (void)c;   const double H7_88269 = num(c.fn->held_()[0]);  Value x_88285 = c[0]; 
return listed({listed({x_88285, Value((H7_88269 + 0.4))}), listed({x_88285, Value((H7_88269 + 1.4))})});
}
// airboats 110543
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88529 = c[0]; Value i_88530 = c[1]; Value T6_88531 = c[2]; 
const Value t210643 = T6_88531; needObject(t210643); Value r4_88532 = get(t210643, NM(61), SITE(132719)); Value P15_88533 = ({ const Value t210644[] = {K2_88529, i_88530, T6_88531}; call(G.begin_3445, undefined, t210644, uint32_t(3)); }); Value mat5_88534 = ({ const Value t210645[] = {K2_88529}; call(G.near6_3195, undefined, t210645, uint32_t(1)); }); Value wood5_88535 = ({ const Value t210646[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88534, undefined, t210646, uint32_t(1)); });
(void)({ const Value t210647 = P15_88533; ({ const Value t210648[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t210649[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88534, undefined, t210649, uint32_t(1)); }), Value(false)}; invoke(t210647, NM(722), SITE(132720), t210648, uint32_t(3)); }); });
(void)({ const Value t210650 = P15_88533; ({ const Value t210651[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t210652[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88534, undefined, t210652, uint32_t(1)); })}; invoke(t210650, NM(488), SITE(132721), t210651, uint32_t(5)); }); });
(void)({ const Value t210653 = P15_88533; ({ const Value t210654[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t210655[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88534, undefined, t210655, uint32_t(1)); })}; invoke(t210653, NM(487), SITE(132722), t210654, uint32_t(2)); }); });
(void)({ const Value t210656 = P15_88533; ({ const Value t210657[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t210658[] = {K2_88529, ({ const Value t210659[] = {Value(1.0)}; call(r4_88532, undefined, t210659, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210658, uint32_t(2)); })}; invoke(t210656, NM(488), SITE(132723), t210657, uint32_t(5)); }); });
(void)({ const Value t210660 = P15_88533; ({ const Value t210661[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t210662[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88534, undefined, t210662, uint32_t(1)); })}; invoke(t210660, NM(488), SITE(132724), t210661, uint32_t(5)); }); });
(void)({ const Value t210663 = P15_88533; ({ const Value t210664[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t210665[] = {K2_88529, ({ const Value t210666[] = {Value(2.0)}; call(r4_88532, undefined, t210666, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210665, uint32_t(2)); })}; invoke(t210663, NM(488), SITE(132725), t210664, uint32_t(5)); }); });
(void)({ const Value t210667 = P15_88533; ({ const Value t210668[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88535, Value(Jmax(1.4, (0.3 * num(get(P15_88533, NM(302), SITE(132726))))))}; invoke(t210667, NM(210), SITE(132727), t210668, uint32_t(3)); }); });
(void)({ const Value t210669 = P15_88533; ({ const Value t210670[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t210671[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88534, undefined, t210671, uint32_t(1)); })}; invoke(t210669, NM(488), SITE(132728), t210670, uint32_t(5)); }); });
(void)({ const Value t210672 = P15_88533; ({ const Value t210673[] = {TX(13356), Value(3.0), Value(5.55), Value(0.96), ({ const Value t210674 = K2_88529; ({ const Value t210675[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t210674, NM(479), SITE(132729), t210675, uint32_t(1)); }); })}; invoke(t210672, NM(39), SITE(132730), t210673, uint32_t(5)); }); });
(void)({ const Value t210676 = P15_88533; ({ const Value t210677[] = {({ Value t210678 = listed({TX(13357), TX(13358), TX(13359)}); element(t210678, Jmod(num(get(i_88530, NM(516), SITE(132731))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t210679 = K2_88529; ({ const Value t210680[] = {G.WHITE17_3434, Value(0.95)}; invoke(t210679, NM(479), SITE(132732), t210680, uint32_t(2)); }); })}; invoke(t210676, NM(39), SITE(132733), t210677, uint32_t(5)); }); });
(void)({ const Value t210681[] = {K2_88529, P15_88533, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3193, NM(97), SITE(132734)), Value(1.2)}; call(G.tube6_3200, undefined, t210681, uint32_t(5)); });
{ double e_88536 = 0.0;
for (; (e_88536 < 2.0); (e_88536 = (e_88536 + 1.0))) {
(void)({ Value t210690 = ({ const Value t210683[] = {K2_88529, ({ const Value t210684 = P15_88533; ({ const Value t210685[] = {Value((12.0 + (e_88536 * 9.0)))}; invoke(t210684, NM(481), SITE(132735), t210685, uint32_t(1)); }); }), ({ const Value t210686 = P15_88533; ({ const Value t210687[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t210688 = get(K2_88529, NM(507), SITE(132736)); add(t210688, Value(e_88536)); }))))))}; invoke(t210686, NM(485), SITE(132737), t210687, uint32_t(1)); }); }), get(P15_88533, NM(302), SITE(132738)), get(P15_88533, NM(190), SITE(132739))}; call(G.pen5_3198, undefined, t210683, uint32_t(5)); }); f3311(K2_88529, t210690, mat5_88534, ({ Value t210689 = get(i_88530, NM(516), SITE(132740)); add(t210689, Value(e_88536)); }), Value(0.0), false); });
} }
(void)({ const Value t210691 = P15_88533; ({ const Value t210692[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88535}; invoke(t210691, NM(488), SITE(132741), t210692, uint32_t(5)); }); });
(void)({ const Value t210693[] = {K2_88529, i_88530, Value((num(get(i_88530, NM(522), SITE(132742))) - 4.0)), listed({listed({Value((-12.0)), TX(1738), ({ Value t210694 = G.COATS5_3450; element(t210694, Jmod(num(get(i_88530, NM(516), SITE(132743))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t210695 = G.COATS5_3450; element(t210695, Jmod(double(i32(num(get(i_88530, NM(516), SITE(132744)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3448, undefined, t210693, uint32_t(4)); });
(void)({ const Value t210696[] = {K2_88529, P15_88533, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210696, uint32_t(4)); });
return undefined;
}
// swimmer 110981
Value w14666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88795 = c[0]; Value X_88796 = c[1]; Value z_88797 = c[2]; Value seed2_88798 = c[3]; 
double m3_88799 = ({ Value t211645 = get(K2_88795, NM(116), SITE(133301)); (num(t211645) / num(add(z_88797, get(K2_88795, NM(517), SITE(133302))))); }); Value x_88800 = ({ const Value t211646 = K2_88795; ({ const Value t211647[] = {X_88796, z_88797}; invoke(t211646, NM(523), SITE(133303), t211647, uint32_t(2)); }); }); Value y_88801 = ({ const Value t211648 = K2_88795; ({ const Value t211649[] = {Value(0.0), z_88797}; invoke(t211648, NM(524), SITE(133304), t211649, uint32_t(2)); }); });
(void)({ Value t211657 = get(K2_88795, NM(186), SITE(133311)); ({ const Value t211656 = ({ const Value t211650 = K2_88795; ({ const Value t211651[] = {({ const Value t211652 = K2_88795; ({ const Value t211653[] = {({ const Value t211654 = get(K2_88795, NM(207), SITE(133305)); ({ const Value t211655[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t211654, NM(193), SITE(133306), t211655, uint32_t(1)); }); }), get(get(K2_88795, NM(207), SITE(133307)), NM(104), SITE(133308)), Value(0.25)}; invoke(t211652, NM(480), SITE(133309), t211653, uint32_t(3)); }); })}; invoke(t211650, NM(479), SITE(133310), t211651, uint32_t(1)); }); }); set(t211657, NM(27), t211656, SITE(133312)); t211656; }); });
(void)({ const Value t211658 = get(K2_88795, NM(186), SITE(133313)); invoke(t211658, NM(119), SITE(133314), nullptr, uint32_t(0)); });
(void)({ const Value t211659 = get(K2_88795, NM(186), SITE(133315)); ({ const Value t211660[] = {x_88800, Value((num(y_88801) - (0.2 * m3_88799))), Value(Jmax(1.0, (0.17 * m3_88799))), Value(0.0), Value(G.TAU44_3433)}; invoke(t211659, NM(275), SITE(133316), t211660, uint32_t(5)); }); });
(void)({ const Value t211661 = get(K2_88795, NM(186), SITE(133317)); invoke(t211661, NM(204), SITE(133318), nullptr, uint32_t(0)); });
(void)({ Value t211665 = get(K2_88795, NM(186), SITE(133322)); ({ const Value t211664 = ({ const Value t211662 = K2_88795; ({ const Value t211663[] = {G.WHITE17_3434, Value((0.3 + (0.3 * num(get(get(K2_88795, NM(207), SITE(133319)), NM(502), SITE(133320))))))}; invoke(t211662, NM(479), SITE(133321), t211663, uint32_t(2)); }); }); set(t211665, NM(27), t211664, SITE(133323)); t211664; }); });
(void)({ const Value t211666 = get(K2_88795, NM(186), SITE(133324)); ({ const Value t211667[] = {Value((num(x_88800) - (0.5 * m3_88799))), y_88801, Value(m3_88799), Value(1.0)}; invoke(t211666, NM(46), SITE(133325), t211667, uint32_t(4)); }); });
(void)({ seed2_88798; undefined; });
return undefined;
}
// gullflock 111095
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88886 = c[0]; Value q2_88887 = c[1]; Value T6_88888 = c[2]; 
double n3_88889 = (9.0 + double(i32((num(({ const Value t211898 = T6_88888; ({ const Value t211899[] = {Value(1.0)}; invoke(t211898, NM(61), SITE(133460), t211899, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88890 = ((((std::fabs(({ Value t211900 = get(K2_88886, NM(103), SITE(133461)); (num(t211900) - num(get(q2_88887, NM(103), SITE(133462)))); })) < 26.0) && less(get(K2_88886, NM(296), SITE(133463)), Value(14.0), 1)) && less(get(q2_88887, NM(522), SITE(133464)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88890; undefined; });
{ double j_88891 = 0.0;
for (; (j_88891 < n3_88889); (j_88891 = (j_88891 + 1.0))) {
{
Value X_88892 = ({ Value t211907 = ({ Value t211904 = get(q2_88887, NM(103), SITE(133465)); add(t211904, Value(((num(({ const Value t211902 = T6_88888; ({ const Value t211903[] = {Value((3.0 + j_88891))}; invoke(t211902, NM(61), SITE(133466), t211903, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211907, Value(((std::sin(({ double t211906 = (num(get(K2_88886, NM(507), SITE(133468))) * 0.5); (t211906 + (j_88891 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t211905 = (num(get(K2_88886, NM(507), SITE(133467))) * 3.0); (t211905 + j_88891); }))) : 0.0))); }); double z_88893 = ({ Value t211910 = get(q2_88887, NM(522), SITE(133469)); (num(t211910) - (4.0 * num(({ const Value t211908 = T6_88888; ({ const Value t211909[] = {Value((30.0 + j_88891))}; invoke(t211908, NM(61), SITE(133470), t211909, uint32_t(1)); }); })))); }); const Value t211912 = listOf(({ const Value t211911[] = {K2_88886, X_88892, Value(z_88893)}; call(G.foot4_3249, undefined, t211911, uint32_t(3)); })); Value x_88894 = element(t211912, 0.0); Value y_88895 = element(t211912, 1.0); Value m3_88896 = element(t211912, 2.0); Value P15_88897 = ({ const Value t211913[] = {K2_88886, x_88894, y_88895, m3_88896, get(T6_88888, NM(190), SITE(133471)), Value((less(({ const Value t211914 = T6_88888; ({ const Value t211915[] = {Value((50.0 + j_88891))}; invoke(t211914, NM(61), SITE(133472), t211915, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t211913, uint32_t(6)); });
(void)({ const Value t211916 = P15_88897; ({ const Value t211917[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211918 = T6_88888; ({ const Value t211919[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211918, NM(204), SITE(133473), t211919, uint32_t(1)); }); }), Value(less(m3_88896, Value(7.0), 1))}; invoke(t211916, NM(722), SITE(133474), t211917, uint32_t(3)); }); });
(void)({ const Value t211920 = P15_88897; ({ const Value t211921[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211922 = T6_88888; ({ const Value t211923[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211922, NM(204), SITE(133475), t211923, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88896))))}; invoke(t211920, NM(210), SITE(133476), t211921, uint32_t(3)); }); });
}
} }
return undefined;
}
// newstower 112686
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89566 = c[0]; Value i_89567 = c[1]; Value T6_89568 = c[2]; 
Value P15_89569 = ({ const Value t213667[] = {K2_89566, i_89567, T6_89568}; call(G.PT3_3509, undefined, t213667, uint32_t(3)); }); Value mat5_89570 = ({ const Value t213668[] = {K2_89566}; call(G.near6_3195, undefined, t213668, uint32_t(1)); }); Value wall6_89571 = ({ const Value t213669[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89570, undefined, t213669, uint32_t(1)); }); Value rim4_89572 = ({ const Value t213670[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89570, undefined, t213670, uint32_t(1)); }); Value dk_89573 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t213671[] = {K2_89566, P15_89569, i_89567, Value((-40.0)), Value(40.0), mat5_89570}; call(G.quay2_3514, undefined, t213671, uint32_t(6)); });
(void)({ const Value t213672 = P15_89569; ({ const Value t213673[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89571}; invoke(t213672, NM(488), SITE(134604), t213673, uint32_t(5)); }); });
(void)({ const Value t213674 = P15_89569; ({ const Value t213675[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89572}; invoke(t213674, NM(488), SITE(134605), t213675, uint32_t(5)); }); });
(void)({ const Value t213676[] = {K2_89566, P15_89569, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89573, Value(double(i32(num(get(i_89567, NM(516), SITE(134606)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3517, undefined, t213676, uint32_t(12)); });
{ double e_89574 = 0.0;
for (; (e_89574 < 7.0); (e_89574 = (e_89574 + 1.0))) {
{
double x_89575 = ((-21.0) + (e_89574 * 7.0));
(void)({ const Value t213678 = P15_89569; ({ const Value t213679[] = {listed({listed({Value((x_89575 - 1.5)), Value(0.1)}), listed({Value((x_89575 - 1.5)), Value(3.0)}), listed({Value((x_89575 - 1.4)), Value(4.4), Value(x_89575), Value(4.5)}), listed({Value((x_89575 + 1.4)), Value(4.4), Value((x_89575 + 1.5)), Value(3.0)}), listed({Value((x_89575 + 1.5)), Value(0.1)})}), ({ const Value t213680 = K2_89566; ({ const Value t213681[] = {({ const Value t213682 = K2_89566; ({ const Value t213683[] = {({ const Value t213684 = get(K2_89566, NM(207), SITE(134607)); ({ const Value t213685[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t213684, NM(193), SITE(134608), t213685, uint32_t(1)); }); }), G.WARM19_3501, Value((0.7 * num(get(get(K2_89566, NM(207), SITE(134609)), NM(65), SITE(134610)))))}; invoke(t213682, NM(480), SITE(134611), t213683, uint32_t(3)); }); })}; invoke(t213680, NM(479), SITE(134612), t213681, uint32_t(1)); }); })}; invoke(t213678, NM(722), SITE(134613), t213679, uint32_t(2)); }); });
}
} }
(void)({ const Value t213686 = P15_89569; ({ const Value t213687[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89571}; invoke(t213686, NM(488), SITE(134614), t213687, uint32_t(5)); }); });
(void)({ const Value t213688[] = {K2_89566, P15_89569, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89573, Value(double(i32(num(add(get(i_89567, NM(516), SITE(134615)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3517, undefined, t213688, uint32_t(12)); });
(void)({ const Value t213689 = P15_89569; ({ const Value t213690[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89572}; invoke(t213689, NM(488), SITE(134616), t213690, uint32_t(5)); }); });
(void)({ const Value t213691 = P15_89569; ({ const Value t213692[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89571}; invoke(t213691, NM(488), SITE(134617), t213692, uint32_t(5)); }); });
for (Walk t213693(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t213693.next();) { Value x_89576 = t213693.now();
(void)({ const Value t213694 = P15_89569; ({ const Value t213695[] = {listed({listed({Value((num(x_89576) - 1.2)), Value(53.0)}), listed({Value((num(x_89576) - 1.2)), Value(57.6)}), listed({Value((num(x_89576) - 1.0)), Value(59.4), x_89576, Value(59.5)}), listed({add(x_89576, Value(1.0)), Value(59.4), add(x_89576, Value(1.2)), Value(57.6)}), listed({add(x_89576, Value(1.2)), Value(53.0)})}), ({ const Value t213696[] = {K2_89566, Value((0.2 + (num(x_89576) * 0.05)))}; call(G.pane7_3197, undefined, t213696, uint32_t(2)); })}; invoke(t213694, NM(722), SITE(134618), t213695, uint32_t(2)); }); });
}
(void)({ const Value t213697 = P15_89569; ({ const Value t213698[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89572}; invoke(t213697, NM(488), SITE(134619), t213698, uint32_t(5)); }); });
(void)({ const Value t213699 = P15_89569; ({ const Value t213700[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89571}; invoke(t213699, NM(488), SITE(134620), t213700, uint32_t(5)); }); });
(void)({ const Value t213701 = P15_89569; ({ const Value t213702[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89571}; invoke(t213701, NM(488), SITE(134621), t213702, uint32_t(5)); }); });
(void)({ const Value t213703 = P15_89569; ({ const Value t213704[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t213705[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89570, undefined, t213705, uint32_t(1)); })}; invoke(t213703, NM(722), SITE(134622), t213704, uint32_t(2)); }); });
(void)({ const Value t213706 = P15_89569; ({ const Value t213707[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t213708[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89570, undefined, t213708, uint32_t(1)); }), Value(1.2)}; invoke(t213706, NM(210), SITE(134623), t213707, uint32_t(3)); }); });
for (Walk t213709(listed({Value((-10.6)), Value(10.6)})); t213709.next();) { Value x_89577 = t213709.now();
(void)({ const Value t213710 = P15_89569; ({ const Value t213711[] = {listed({listed({Value((num(x_89577) - 0.8)), Value(51.8)}), listed({Value((num(x_89577) - 0.5)), Value(55.0)}), listed({x_89577, Value(56.6)}), listed({add(x_89577, Value(0.5)), Value(55.0)}), listed({add(x_89577, Value(0.8)), Value(51.8)})}), rim4_89572}; invoke(t213710, NM(487), SITE(134624), t213711, uint32_t(2)); }); });
}
(void)({ const Value t213712 = P15_89569; ({ const Value t213713[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t213714[] = {K2_89566, Value(0.08)}; call(G.dark3_3510, undefined, t213714, uint32_t(2)); }), Value(false)}; invoke(t213712, NM(487), SITE(134625), t213713, uint32_t(3)); }); });
if (less(get(get(K2_89566, NM(207), SITE(134626)), NM(65), SITE(134627)), Value(0.01), 1)) {
{
(void)({ const Value t213715[] = {K2_89566, ({ const Value t213716 = P15_89569; ({ const Value t213717[] = {Value(0.0)}; invoke(t213716, NM(481), SITE(134628), t213717, uint32_t(1)); }); }), ({ const Value t213718 = P15_89569; ({ const Value t213719[] = {Value(56.0)}; invoke(t213718, NM(485), SITE(134629), t213719, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89569, NM(302), SITE(134630))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89566, NM(207), SITE(134631)), NM(65), SITE(134632)))))}; call(G.glow3_3199, undefined, t213715, uint32_t(6)); });
(void)({ const Value t213720[] = {K2_89566, ({ const Value t213721 = P15_89569; ({ const Value t213722[] = {Value(0.0)}; invoke(t213721, NM(481), SITE(134633), t213722, uint32_t(1)); }); }), ({ const Value t213723 = P15_89569; ({ const Value t213724[] = {Value(30.0)}; invoke(t213723, NM(485), SITE(134634), t213724, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89569, NM(302), SITE(134635))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89566, NM(207), SITE(134636)), NM(65), SITE(134637)))))}; call(G.glow3_3199, undefined, t213720, uint32_t(6)); });
}
}
for (Walk t213725(listed({Value((-34.0)), Value(34.0)})); t213725.next();) { Value x_89578 = t213725.now();
(void)({ double t213727 = double(i32(num(add(get(i_89567, NM(516), SITE(134638)), x_89578))) & i32(1023.0)); f3307(K2_89566, P15_89569, x_89578, Value(15.0), Value(t213727), ({ const Value t213726[] = {G.LEAF2_3504}; call(mat5_89570, undefined, t213726, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// cigarworks 112796
Value w14800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89639 = c[0]; Value i_89640 = c[1]; Value T6_89641 = c[2]; 
Value P15_89642 = ({ const Value t213923[] = {K2_89639, i_89640, T6_89641}; call(G.PT3_3509, undefined, t213923, uint32_t(3)); }); const Value t213924 = T6_89641; needObject(t213924); Value mat5_89643 = get(t213924, NM(484), SITE(134764)); Value br_89644 = ({ const Value t213925[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89643, undefined, t213925, uint32_t(1)); }); Value pale2_89645 = ({ const Value t213926[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89643, undefined, t213926, uint32_t(1)); }); double h4_89646 = 14.0;
(void)({ const Value t213927 = P15_89642; ({ const Value t213928[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89646), br_89644}; invoke(t213927, NM(488), SITE(134765), t213928, uint32_t(5)); }); });
(void)({ const Value t213929 = P15_89642; ({ const Value t213930[] = {Value((-34.6)), Value((h4_89646 - 0.3)), Value(61.2), Value(0.8), pale2_89645}; invoke(t213929, NM(488), SITE(134766), t213930, uint32_t(5)); }); });
(void)({ const Value t213931 = P15_89642; ({ const Value t213932[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89645, Value(false)}; invoke(t213931, NM(488), SITE(134767), t213932, uint32_t(6)); }); });
{ double f3_89648 = 0.0;
for (; (f3_89648 < 3.0); (f3_89648 = (f3_89648 + 1.0))) {
{ double e_89649 = 0.0;
for (; (e_89649 < 17.0); (e_89649 = (e_89649 + 1.0))) {
{
double x_89650 = ((-32.4) + (e_89649 * 3.45));
(void)({ const Value t213935 = P15_89642; ({ const Value t213936[] = {listed({listed({Value((x_89650 - 0.9)), Value((1.0 + (f3_89648 * 4.5)))}), listed({Value((x_89650 - 0.9)), Value((3.2 + (f3_89648 * 4.5)))}), listed({Value(x_89650), Value((4.1 + (f3_89648 * 4.5))), Value((x_89650 + 0.9)), Value((3.2 + (f3_89648 * 4.5)))}), listed({Value((x_89650 + 0.9)), Value((1.0 + (f3_89648 * 4.5)))})}), ({ const Value t213937[] = {K2_89639, ({ const Value t213938[] = {get(i_89640, NM(516), SITE(134768)), Value(e_89649), Value(f3_89648)}; call(G.hash_268, undefined, t213938, uint32_t(3)); })}; call(G.pane7_3197, undefined, t213937, uint32_t(2)); }), Value(less(get(P15_89642, NM(302), SITE(134769)), Value(2.0), 1))}; invoke(t213935, NM(722), SITE(134770), t213936, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213939 = P15_89642; ({ const Value t213940[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89644}; invoke(t213939, NM(488), SITE(134771), t213940, uint32_t(5)); }); });
(void)({ const Value t213941 = P15_89642; ({ const Value t213942[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89645}; invoke(t213941, NM(488), SITE(134772), t213942, uint32_t(5)); }); });
(void)({ const Value t213943 = P15_89642; ({ const Value t213944[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89645}; invoke(t213943, NM(349), SITE(134773), t213944, uint32_t(4)); }); });
Value t_89647 = get(get(K2_89639, NM(268), SITE(134774)), NM(174), SITE(134775));
(void)({ const Value t213945 = P15_89642; ({ const Value t213946[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89647) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89647) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213947 = Jmod(num(t_89647), 1.0); (t213947 * G.TAU45_3499); })) * 1.5))), Value((21.8 + (std::cos(({ double t213948 = Jmod(num(t_89647), 1.0); (t213948 * G.TAU45_3499); })) * 1.5)))})})}), ({ const Value t213949[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89643, undefined, t213949, uint32_t(1)); }), Value(1.2)}; invoke(t213945, NM(210), SITE(134776), t213946, uint32_t(3)); }); });
(void)({ const Value t213950 = P15_89642; ({ const Value t213951[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213952[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89643, undefined, t213952, uint32_t(1)); })}; invoke(t213950, NM(487), SITE(134777), t213951, uint32_t(2)); }); });
(void)({ const Value t213953 = P15_89642; ({ const Value t213954[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213955[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89643, undefined, t213955, uint32_t(1)); })}; invoke(t213953, NM(488), SITE(134778), t213954, uint32_t(5)); }); });
(void)({ const Value t213956 = P15_89642; ({ const Value t213957[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89645}; invoke(t213956, NM(488), SITE(134779), t213957, uint32_t(5)); }); });
(void)({ const Value t213958 = P15_89642; ({ const Value t213959[] = {TX(13460), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213960[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89643, undefined, t213960, uint32_t(1)); })}; invoke(t213958, NM(39), SITE(134780), t213959, uint32_t(5)); }); });
(void)({ const Value t213961 = P15_89642; ({ const Value t213962[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89646)}), listed({Value(26.0), Value(h4_89646)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213963[] = {K2_89639, Value(0.05)}; call(G.dark3_3510, undefined, t213963, uint32_t(2)); }), Value(false)}; invoke(t213961, NM(487), SITE(134781), t213962, uint32_t(3)); }); });
if (less(get(get(K2_89639, NM(207), SITE(134782)), NM(65), SITE(134783)), Value(0.01), 1)) {
(void)({ const Value t213964[] = {K2_89639, ({ const Value t213965 = P15_89642; ({ const Value t213966[] = {Value(30.5)}; invoke(t213965, NM(481), SITE(134784), t213966, uint32_t(1)); }); }), ({ const Value t213967 = P15_89642; ({ const Value t213968[] = {Value(21.8)}; invoke(t213967, NM(485), SITE(134785), t213968, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89642, NM(302), SITE(134786))))), G.WARM19_3501, Value((0.5 * num(get(get(K2_89639, NM(207), SITE(134787)), NM(65), SITE(134788)))))}; call(G.glow3_3199, undefined, t213964, uint32_t(6)); });
}
for (Walk t213969(listed({Value((-40.0)), Value(40.0)})); t213969.next();) { Value x_89651 = t213969.now();
(void)({ double t213971 = double(i32(num(add(get(i_89640, NM(516), SITE(134789)), x_89651))) & i32(1023.0)); f3307(K2_89639, P15_89642, x_89651, Value(13.0), Value(t213971), ({ const Value t213970[] = {G.LEAF2_3504}; call(mat5_89643, undefined, t213970, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// cathedral 112949
Value w14811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89729 = c[0]; Value i_89730 = c[1]; Value T6_89731 = c[2]; 
Value P15_89732 = ({ const Value t214269[] = {K2_89729, i_89730, T6_89731}; call(G.PT3_3509, undefined, t214269, uint32_t(3)); }); Value mat5_89733 = ({ const Value t214270[] = {K2_89729}; call(G.near6_3195, undefined, t214270, uint32_t(1)); }); Value wall6_89734 = ({ const Value t214271[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89733, undefined, t214271, uint32_t(1)); }); Value dk_89735 = ({ const Value t214272[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89733, undefined, t214272, uint32_t(1)); }); Value tile2_89736 = ({ const Value t214273[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89733, undefined, t214273, uint32_t(1)); });
(void)({ const Value t214274 = P15_89732; ({ const Value t214275[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89734}; invoke(t214274, NM(488), SITE(134937), t214275, uint32_t(5)); }); });
(void)({ const Value t214276 = P15_89732; ({ const Value t214277[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89734}; invoke(t214276, NM(487), SITE(134938), t214277, uint32_t(2)); }); });
for (Walk t214278(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t214278.next();) { const Value t214279 = listOf(t214278.now()); Value x_89737 = element(t214279, 0.0); Value y_89738 = element(t214279, 1.0); Value r4_89739 = element(t214279, 2.0);
{
(void)({ const Value t214280 = P15_89732; ({ const Value t214281[] = {listed({listed({Value((num(x_89737) - num(r4_89739))), y_89738}), listed({Value((num(x_89737) - num(r4_89739))), add(y_89738, Value(1.2))}), listed({x_89737, add(y_89738, Value(2.3)), add(x_89737, r4_89739), add(y_89738, Value(1.2))}), listed({add(x_89737, r4_89739), y_89738})}), dk_89735}; invoke(t214280, NM(722), SITE(134939), t214281, uint32_t(2)); }); });
(void)({ const Value t214282 = P15_89732; ({ const Value t214283[] = {listed({listed({Value((num(x_89737) - 0.45)), add(y_89738, Value(0.3))}), listed({Value((num(x_89737) - 0.3)), add(y_89738, Value(1.2)), x_89737, add(y_89738, Value(1.3))}), listed({add(x_89737, Value(0.3)), add(y_89738, Value(1.2)), add(x_89737, Value(0.45)), add(y_89738, Value(0.3))})}), ({ const Value t214284[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89733, undefined, t214284, uint32_t(1)); })}; invoke(t214282, NM(722), SITE(134940), t214283, uint32_t(2)); }); });
}
}
(void)({ const Value t214285 = P15_89732; ({ const Value t214286[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t214287[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89733, undefined, t214287, uint32_t(1)); }), Value(1.6)}; invoke(t214285, NM(210), SITE(134941), t214286, uint32_t(3)); }); });
(void)({ const Value t214288 = P15_89732; ({ const Value t214289[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t214290[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89733, undefined, t214290, uint32_t(1)); })}; invoke(t214288, NM(488), SITE(134942), t214289, uint32_t(5)); }); });
(void)({ const Value t214291 = P15_89732; ({ const Value t214292[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t214293[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89733, undefined, t214293, uint32_t(1)); })}; invoke(t214291, NM(722), SITE(134943), t214292, uint32_t(2)); }); });
(void)({ const Value t214294 = P15_89732; ({ const Value t214295[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t214296[] = {K2_89729, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3197, undefined, t214296, uint32_t(3)); })}; invoke(t214294, NM(349), SITE(134944), t214295, uint32_t(4)); }); });
(void)({ const Value t214297 = P15_89732; ({ const Value t214298[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89734}; invoke(t214297, NM(488), SITE(134945), t214298, uint32_t(5)); }); });
(void)({ const Value t214299 = P15_89732; ({ const Value t214300[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89736}; invoke(t214299, NM(487), SITE(134946), t214300, uint32_t(2)); }); });
for (Walk t214301(listed({Value(11.4), Value(15.0), Value(18.6)})); t214301.next();) { Value x_89740 = t214301.now();
(void)({ const Value t214302 = P15_89732; ({ const Value t214303[] = {listed({listed({Value((num(x_89740) - 0.8)), Value(2.0)}), listed({Value((num(x_89740) - 0.8)), Value(4.6)}), listed({x_89740, Value(6.0), add(x_89740, Value(0.8)), Value(4.6)}), listed({add(x_89740, Value(0.8)), Value(2.0)})}), ({ const Value t214304[] = {K2_89729, Value((num(x_89740) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3197, undefined, t214304, uint32_t(3)); })}; invoke(t214302, NM(722), SITE(134947), t214303, uint32_t(2)); }); });
}
(void)({ const Value t214305[] = {K2_89729, P15_89732, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214305, uint32_t(6)); });
if (less(get(get(K2_89729, NM(207), SITE(134948)), NM(65), SITE(134949)), Value(0.01), 1)) {
(void)({ const Value t214306[] = {K2_89729, ({ const Value t214307 = P15_89732; ({ const Value t214308[] = {Value(0.0)}; invoke(t214307, NM(481), SITE(134950), t214308, uint32_t(1)); }); }), ({ const Value t214309 = P15_89732; ({ const Value t214310[] = {Value(8.0)}; invoke(t214309, NM(485), SITE(134951), t214310, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89732, NM(302), SITE(134952))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89729, NM(207), SITE(134953)), NM(65), SITE(134954)))))}; call(G.glow3_3199, undefined, t214306, uint32_t(6)); });
}
(void)({ Value t214312 = get(i_89730, NM(516), SITE(134955)); f3307(K2_89729, P15_89732, Value((-13.0)), Value(9.0), t214312, ({ const Value t214311[] = {G.LEAF2_3504}; call(mat5_89733, undefined, t214311, uint32_t(1)); }), TX(2249)); });
return undefined;
}
// canetrain 113426
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90092 = c[0]; Value i_90093 = c[1]; Value T6_90094 = c[2]; 
Value P15_90095 = ({ const Value t215429[] = {K2_90092, T6_90094}; call(G.P04_3508, undefined, t215429, uint32_t(2)); }); const Value t215430 = T6_90094; needObject(t215430); Value mat5_90096 = get(t215430, NM(484), SITE(135543)); Value r4_90097 = get(t215430, NM(61), SITE(135544)); double E2_90098 = 260.0; double y_90099 = 1.5;
(void)({ const Value t215431 = P15_90095; ({ const Value t215432[] = {listed({listed({Value((-E2_90098)), Value(0.0)}), listed({Value(((-E2_90098) + 3.0)), Value((y_90099 - 0.3))}), listed({Value((E2_90098 - 3.0)), Value((y_90099 - 0.3))}), listed({Value(E2_90098), Value(0.0)})}), ({ const Value t215433[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_90096, undefined, t215433, uint32_t(1)); }), Value(false)}; invoke(t215431, NM(487), SITE(135545), t215432, uint32_t(3)); }); });
(void)({ const Value t215434 = P15_90095; ({ const Value t215435[] = {listed({listed({listed({Value(((-E2_90098) + 3.0)), Value((y_90099 - 0.1))}), listed({Value((E2_90098 - 3.0)), Value((y_90099 - 0.1))})})}), ({ const Value t215436[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_90096, undefined, t215436, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_90095, NM(302), SITE(135546))))))}; invoke(t215434, NM(210), SITE(135547), t215435, uint32_t(3)); }); });
double u_90100 = (58.0 + (88.0 * std::sin((num(({ Value t215438 = get(K2_90092, NM(507), SITE(135548)); add(t215438, Value((num(({ const Value t215437[] = {Value(1.0)}; call(r4_90097, undefined, t215437, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_90105 = 0.0;
for (; (e_90105 < 8.0); (e_90105 = (e_90105 + 1.0))) {
{
double a2_90106 = ((u_90100 - 15.0) - (e_90105 * 11.4));
(void)({ const Value t215440 = P15_90095; ({ const Value t215441[] = {Value((a2_90106 - 5.2)), Value((y_90099 + 0.8)), Value(10.4), Value(0.3), ({ const Value t215442[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_90096, undefined, t215442, uint32_t(1)); })}; invoke(t215440, NM(488), SITE(135549), t215441, uint32_t(5)); }); });
(void)({ const Value t215443 = P15_90095; ({ const Value t215444[] = {listed({listed({Value((a2_90106 - 5.1)), Value((y_90099 + 1.1))}), listed({Value((a2_90106 - 5.0)), Value((y_90099 + 3.6))}), listed({Value((a2_90106 - 2.0)), Value((y_90099 + 4.2))}), listed({Value((a2_90106 + 2.0)), Value((y_90099 + 4.0))}), listed({Value((a2_90106 + 5.0)), Value((y_90099 + 3.6))}), listed({Value((a2_90106 + 5.1)), Value((y_90099 + 1.1))})}), ({ const Value t215445[] = {(less(({ const Value t215446[] = {K2_90092}; call(G.season2_3512, undefined, t215446, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_90096, undefined, t215445, uint32_t(1)); })}; invoke(t215443, NM(487), SITE(135550), t215444, uint32_t(2)); }); });
(void)({ const Value t215447 = P15_90095; ({ const Value t215448[] = {({ Arr* t215449 = array(3); spread(t215449, ({ const Value t215450[] = {P15_90095, Value((a2_90106 - 5.1)), Value((a2_90106 + 5.1)), Value(7.0), Value((y_90099 + 1.1)), Value((y_90099 + 3.7))}; call(G.rows__3548, undefined, t215450, uint32_t(6)); })); t215449->push(listed({listed({Value((a2_90106 - 5.1)), Value((y_90099 + 3.7))}), listed({Value((a2_90106 + 5.1)), Value((y_90099 + 3.7))})})); t215449->push(listed({listed({Value((a2_90106 - 5.1)), Value((y_90099 + 2.4))}), listed({Value((a2_90106 + 5.1)), Value((y_90099 + 2.4))})})); Value{t215449}; }), ({ const Value t215451[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_90096, undefined, t215451, uint32_t(1)); }), Value(1.1)}; invoke(t215447, NM(210), SITE(135551), t215448, uint32_t(3)); }); });
for (Walk t215452(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t215452.next();) { Value x_90107 = t215452.now();
(void)f14859(add(Value(a2_90106), x_90107), MISSING, P15_90095, y_90099, mat5_90096);
}
}
} }
Value q2_90102 = ({ const Value t215453[] = {({ Value t215454 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t215454, Jmod(num(get(i_90093, NM(516), SITE(135552))), 3.0)); })}; call(mat5_90096, undefined, t215453, uint32_t(1)); });
(void)({ const Value t215455 = P15_90095; ({ const Value t215456[] = {Value((u_90100 - 8.4)), Value((y_90099 + 0.8)), Value(17.0), Value(0.5), ({ const Value t215457[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_90096, undefined, t215457, uint32_t(1)); })}; invoke(t215455, NM(488), SITE(135553), t215456, uint32_t(5)); }); });
(void)({ const Value t215458 = P15_90095; ({ const Value t215459[] = {Value((u_90100 - 8.0)), Value((y_90099 + 1.3)), Value(10.6), Value(2.4), q2_90102}; invoke(t215458, NM(488), SITE(135554), t215459, uint32_t(5)); }); });
(void)({ const Value t215460 = P15_90095; ({ const Value t215461[] = {Value((u_90100 + 2.6)), Value((y_90099 + 1.3)), Value(3.0), Value(3.4), q2_90102}; invoke(t215460, NM(488), SITE(135555), t215461, uint32_t(5)); }); });
(void)({ const Value t215462 = P15_90095; ({ const Value t215463[] = {Value((u_90100 + 5.6)), Value((y_90099 + 1.3)), Value(2.8), Value(1.9), q2_90102}; invoke(t215462, NM(488), SITE(135556), t215463, uint32_t(5)); }); });
(void)({ const Value t215464 = P15_90095; ({ const Value t215465[] = {Value((u_90100 + 3.0)), Value((y_90099 + 3.0)), Value(2.2), Value(1.2), ({ const Value t215466[] = {K2_90092, Value(0.4)}; call(G.pane7_3197, undefined, t215466, uint32_t(2)); })}; invoke(t215464, NM(488), SITE(135557), t215465, uint32_t(5)); }); });
(void)({ const Value t215467 = P15_90095; ({ const Value t215468[] = {Value((u_90100 - 8.0)), Value((y_90099 + 2.2)), Value(10.6), Value(0.5), ({ const Value t215469[] = {G.CREAM5_3507}; call(mat5_90096, undefined, t215469, uint32_t(1)); }), Value(false)}; invoke(t215467, NM(488), SITE(135558), t215468, uint32_t(6)); }); });
for (Walk t215470(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t215470.next();) { Value x_90108 = t215470.now();
(void)f14859(add(Value(u_90100), x_90108), 0.5, P15_90095, y_90099, mat5_90096);
}
(void)({ const Value t215471[] = {K2_90092, P15_90095, listed({listed({Value((u_90100 + 8.6)), Value((y_90099 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215471, uint32_t(6)); });
{ double e_90109 = 0.0;
for (; (e_90109 < 3.0); (e_90109 = (e_90109 + 1.0))) {
{
Value v_90110 = ({ Value t215473 = get(K2_90092, NM(507), SITE(135559)); f379(t215473, 0.6, e_90109, Value(3.0), undefined); });
(void)({ Value t215479 = get(K2_90092, NM(186), SITE(135560)); Value t215480 = ({ const Value t215474 = P15_90095; ({ const Value t215475[] = {Value(((u_90100 - 2.0) - (num(v_90110) * 5.0)))}; invoke(t215474, NM(481), SITE(135561), t215475, uint32_t(1)); }); }); Value t215481 = ({ const Value t215476 = P15_90095; ({ const Value t215477[] = {Value(((y_90099 + 4.2) + (num(v_90110) * 2.0)))}; invoke(t215476, NM(485), SITE(135562), t215477, uint32_t(1)); }); }); double t215482 = ({ Value t215478 = add(Value(0.4), v_90110); (num(t215478) * num(get(P15_90095, NM(302), SITE(135563)))); }); Value t215483 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t215484 = (0.2 * (1.0 - num(v_90110))); f417(t215479, t215480, t215481, t215482, t215483, Value(t215484), Value(e_90109)); });
}
} }
return undefined;
}
// function 113691
Value w14887(const Call& c) { (void)c;     Value x_90273 = c[0]; 
return listed({listed({x_90273, Value((-0.5))}), listed({x_90273, Value(2.2)})});
}
// function 113956
Value w14915(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90463 = c.fn->held_()[0]; const double dir_90465 = num(c.fn->held_()[1]); const Value u_90466 = c.fn->held_()[2]; const Value K2_90462 = c.fn->held_()[3]; const Value T6_90464 = c.fn->held_()[4];   
{ double e_90468 = 0.0;
for (; (e_90468 < 5.0); (e_90468 = (e_90468 + 1.0))) {
{
Value X_90469 = ({ Value t216656 = get(q2_90463, NM(103), SITE(136212)); add(t216656, Value((dir_90465 * (num(u_90466) - (e_90468 * 1.5))))); }); const Value t216658 = listOf(({ const Value t216657[] = {K2_90462, X_90469, get(q2_90463, NM(522), SITE(136213))}; call(G.foot4_3249, undefined, t216657, uint32_t(3)); })); Value x_90470 = element(t216658, 0.0); Value y_90471 = element(t216658, 1.0); Value m3_90472 = element(t216658, 2.0); Value P15_90473 = ({ const Value t216659[] = {K2_90462, x_90470, y_90471, m3_90472, get(T6_90464, NM(190), SITE(136214)), Value(dir_90465)}; call(G.pen5_3198, undefined, t216659, uint32_t(6)); }); Value f3_90474 = get(T6_90464, NM(204), SITE(136215));
(void)({ const Value t216660 = K2_90462; ({ const Value t216661[] = {X_90469, get(q2_90463, NM(522), SITE(136216)), ({ Obj* t216662 = object(5); copyInto(t216662, ({ const Value t216663 = K2_90462; ({ const Value t216664[] = {({ Value t216665 = get(q2_90463, NM(532), SITE(136217)); add(t216665, Value(e_90468)); })}; invoke(t216663, NM(578), SITE(136218), t216664, uint32_t(1)); }); })); t216662->put(NM(588), TX(13486)); t216662->put(NM(258), TX(516)); t216662->put(NM(370), Value(dir_90465)); t216662->put(NM(784), Value((num(u_90466) * 4.0))); Value{t216662}; })}; invoke(t216660, NM(579), SITE(136219), t216661, uint32_t(3)); }); });
(void)({ const Value t216666 = P15_90473; ({ const Value t216667[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t216668[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90474, undefined, t216668, uint32_t(1)); })}; invoke(t216666, NM(487), SITE(136220), t216667, uint32_t(2)); }); });
(void)({ const Value t216669 = P15_90473; ({ const Value t216670[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t216671[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90474, undefined, t216671, uint32_t(1)); }), Value(false)}; invoke(t216669, NM(488), SITE(136221), t216670, uint32_t(6)); }); });
if (truthy(e_90468)) {
(void)({ const Value t216672 = P15_90473; ({ const Value t216673[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t216674[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90474, undefined, t216674, uint32_t(1)); }), Value(1.4)}; invoke(t216672, NM(210), SITE(136222), t216673, uint32_t(3)); }); });
} else {
{
(void)({ const Value t216675 = P15_90473; ({ const Value t216676[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t216677[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90474, undefined, t216677, uint32_t(1)); })}; invoke(t216675, NM(488), SITE(136223), t216676, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// species 114808
Value w14993(const Call& c) { (void)c;     Value r4_90743 = c[0]; 
return (less(r4_90743, Value(0.5), 0) ? listed({TX(2242), Value(11.0), Value(17.0)}) : (less(r4_90743, Value(0.82), 0) ? listed({TX(2241), Value(7.0), Value(12.0)}) : listed({TX(2285), Value(1.6), Value(3.0)})));
}
// species 115096
Value w15013(const Call& c) { (void)c;     Value r4_90763 = c[0]; 
return (less(r4_90763, Value(0.34), 0) ? listed({TX(2243), Value(11.0), Value(19.0)}) : (less(r4_90763, Value(0.62), 0) ? listed({TX(2249), Value(8.0), Value(16.0)}) : (less(r4_90763, Value(0.84), 0) ? listed({TX(13515), Value(16.0), Value(26.0)}) : listed({TX(13482), Value(13.0), Value(22.0)}))));
}
// lockState 115426
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value w_90837 = c[0]; Value q2_90838 = c[1]; 
return ({ const Value t217376 = ({ const Value t217374[] = {w_90837, q2_90838}; call(G.stateOf_3620, undefined, t217374, uint32_t(2)); }); truthy(t217376) ? t217376 : ({ const Value t217375[] = {q2_90838}; call(G.fresh2_3619, undefined, t217375, uint32_t(1)); }); });
}
// text 115906
Value w15086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91044 = c[0]; Value x_91045 = c[1]; Value y_91046 = c[2]; Value h4_91047 = c[3]; Value v_91048 = c[4]; Value t217710 = c[5]; if (t217710.undef()) t217710 = Value(700.0); Value w_91049 = t217710; Value t217711 = c[6]; if (t217711.undef()) t217711 = TX(11); Value al_91050 = t217711; 
const Value t217712 = self; needObject(t217712); Value c2_91051 = get(t217712, NM(186), SITE(136915));
(void)({ const Value t217713 = c2_91051; invoke(t217713, NM(35), SITE(136916), nullptr, uint32_t(0)); });
(void)({ const Value t217714 = c2_91051; ({ const Value t217715[] = {x_91045, y_91046}; invoke(t217714, NM(187), SITE(136917), t217715, uint32_t(2)); }); });
(void)({ const Value t217716 = c2_91051; ({ const Value t217717[] = {Value(1.0), Value((-1.0))}; invoke(t217716, NM(188), SITE(136918), t217717, uint32_t(2)); }); });
(void)({ const Value t217718 = glue({w_91049, TX(67), h4_91047, TX(5375)}); set(c2_91051, NM(26), t217718, SITE(136919)); t217718; });
(void)({ const Value t217719 = al_91050; set(c2_91051, NM(31), t217719, SITE(136920)); t217719; });
if (truthy(get(self, NM(126), SITE(136921)))) {
{
(void)({ const Value t217721 = ({ const Value t217720[] = {v_91048, Value(0.8)}; call(G.css3_3646, undefined, t217720, uint32_t(2)); }); set(c2_91051, NM(37), t217721, SITE(136922)); t217721; });
(void)({ const double t217722 = 5.0; set(c2_91051, NM(25), Value(t217722), SITE(136923)); t217722; });
}
}
(void)({ const Value t217725 = ({ const Value t217723 = self; ({ const Value t217724[] = {v_91048, Value(1.0), Value(0.8)}; invoke(t217723, NM(220), SITE(136924), t217724, uint32_t(3)); }); }); set(c2_91051, NM(27), t217725, SITE(136925)); t217725; });
(void)({ const Value t217726 = c2_91051; ({ const Value t217727[] = {t_91044, Value(0.0), Value(0.0)}; invoke(t217726, NM(33), SITE(136926), t217727, uint32_t(3)); }); });
(void)({ const Value t217728 = c2_91051; invoke(t217728, NM(40), SITE(136927), nullptr, uint32_t(0)); });
return undefined;
}
// garden 116501
Value w15148(const Call& c) { (void)c;     Value r4_91432 = c[0]; 
return Value((less(r4_91432, Value(0.45), 0) ? 8.0 : 5.2));
}
// b 117139
Value w15240(const Call& c) { (void)c;   const Value d_91745 = c.fn->held_()[0];  Value z_91749 = c[0]; 
return Value((num(({ Value t219243 = get(d_91745, NM(331), SITE(137710)); add(t219243, Value(f15238(z_91749, d_91745))); })) - 14.0));
}
// H7 120620
double f15398(Value u_92470) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92470) * M_PI) / 2.0)), 0.8)));
}
Value w15398(const Call& c) { (void)c;  return Value(f15398(c[0])); }
// alley 123719
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93697 = c[0]; Value P15_93698 = c[1]; Value r4_93699 = c[2]; Value i_93700 = c[3]; Value G23_93701 = c[4]; Value X_93702 = c[5]; 
Value u_93703 = ({ const Value t223610[] = {Value(1.0)}; call(r4_93699, undefined, t223610, uint32_t(1)); }); double n3_93704 = ((std::fabs(num(i_93700)) * 4.0) + 5.0);
if (less(u_93703, Value(0.06), 0)) {
{
(void)({ const Value t223611[] = {K2_93697, P15_93698, r4_93699, i_93700, G23_93701, X_93702}; call(G.cornershrineOr_4012, undefined, t223611, uint32_t(6)); });
return undefined;
}
}
if (less(u_93703, Value(0.3), 0)) {
(void)({ const Value t223612[] = {K2_93697, P15_93698, Value(0.3), Value((num(G23_93701) - 0.8)), Value(n3_93704), X_93702, Value((2.0 + double(i32((num(({ const Value t223613[] = {Value(2.0)}; call(r4_93699, undefined, t223613, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223612, uint32_t(7)); });
} else {
if (less(u_93703, Value(0.6), 0)) {
(void)({ const Value t223614[] = {K2_93697, X_93702, G23_93701, Value(function(w15634, "", 0, {K2_93697, P15_93698, G23_93701, Value(n3_93704), X_93702}, 2)), Value(function(w15635, "", 0, {K2_93697, P15_93698, G23_93701, Value(n3_93704), X_93702}, 2))}; call(G.pair2_4010, undefined, t223614, uint32_t(5)); });
} else {
(void)({ const Value t223615[] = {K2_93697, X_93702, G23_93701, Value(function(w15636, "", 0, {K2_93697, P15_93698, G23_93701, Value(n3_93704), X_93702}, 2)), Value(function(w15637, "", 0, {K2_93697, P15_93698, G23_93701, Value(n3_93704), X_93702}, 2))}; call(G.pair2_4010, undefined, t223615, uint32_t(5)); });
}
}
return undefined;
}
// nose2 125272
Value f15679(double x02_93963, double k_93964, Value P15_93938, double H7_93942, double N8_93958, Value w_93959) { 
return ({ const Value t224120 = P15_93938; ({ const Value t224121[] = {listed({listed({Value(x02_93963), Value((H7_93942 + 4.4))}), listed({Value((x02_93963 + ((k_93964 * N8_93958) * 0.5))), Value((H7_93942 + 4.3)), Value((x02_93963 + ((k_93964 * N8_93958) * 0.8))), Value((H7_93942 + 2.4))}), listed({Value((x02_93963 + (k_93964 * N8_93958))), Value((H7_93942 + 1.6)), Value((x02_93963 + ((k_93964 * N8_93958) * 0.97))), Value((H7_93942 + 0.9))}), listed({Value(x02_93963), Value((H7_93942 + 0.9))})}), w_93959}; invoke(t224120, NM(722), SITE(140391), t224121, uint32_t(2)); }); });
}
// zengarden 125946
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94447 = c[0]; Value i_94448 = c[1]; Value T6_94449 = c[2]; 
Value P15_94450 = ({ const Value t225638[] = {K2_94447, T6_94449}; call(G.at10_4036, undefined, t225638, uint32_t(2)); }); Value f3_94451 = ({ const Value t225639[] = {K2_94447}; call(G.near6_3195, undefined, t225639, uint32_t(1)); }); Value s2_94452 = get(i_94448, NM(516), SITE(141193));
(void)({ const Value t225640 = P15_94450; ({ const Value t225641[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225642[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94451, undefined, t225642, uint32_t(1)); })}; invoke(t225640, NM(488), SITE(141194), t225641, uint32_t(5)); }); });
(void)({ const Value t225643 = P15_94450; ({ const Value t225644[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225645[] = {element(G.TILE5_4024, 0.0)}; call(f3_94451, undefined, t225645, uint32_t(1)); })}; invoke(t225643, NM(487), SITE(141195), t225644, uint32_t(2)); }); });
(void)({ const Value t225646[] = {K2_94447, P15_94450, listed({listed({Value((-13.0)), Value(7.0), TX(2479)}), listed({Value((-4.0)), Value(8.0), TX(2441)}), listed({Value(9.0), Value(7.0), TX(1823)}), listed({Value(14.0), Value(9.0), TX(2441)})}), s2_94452}; call(G.trees_4041, undefined, t225646, uint32_t(4)); });
(void)({ const Value t225647 = P15_94450; ({ const Value t225648[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225649[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94451, undefined, t225649, uint32_t(1)); })}; invoke(t225647, NM(488), SITE(141196), t225648, uint32_t(5)); }); });
(void)({ const Value t225650 = P15_94450; ({ const Value t225651[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225652[] = {element(G.TILE5_4024, 0.0)}; call(f3_94451, undefined, t225652, uint32_t(1)); })}; invoke(t225650, NM(487), SITE(141197), t225651, uint32_t(2)); }); });
(void)({ const Value t225653 = P15_94450; ({ const Value t225654[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t225655[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94451, undefined, t225655, uint32_t(1)); })}; invoke(t225653, NM(487), SITE(141198), t225654, uint32_t(2)); }); });
Value l_94453 = Value(array());
{ double e_94454 = 1.0;
for (; (e_94454 < 8.0); (e_94454 = (e_94454 + 1.0))) {
(void)({ const Value t225657 = l_94453; ({ const Value t225658[] = {listed({listed({Value(((-15.0) - (e_94454 * 0.31))), Value((0.3 - (e_94454 * 0.19)))}), listed({Value((15.0 + (e_94454 * 0.31))), Value((0.3 - (e_94454 * 0.19)))})})}; invoke(t225657, NM(2), SITE(141199), t225658, uint32_t(1)); }); });
} }
(void)({ const Value t225659 = P15_94450; ({ const Value t225660[] = {l_94453, ({ const Value t225661[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94451, undefined, t225661, uint32_t(1)); }), Value(0.8)}; invoke(t225659, NM(210), SITE(141200), t225660, uint32_t(3)); }); });
for (Walk t225662(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t225662.next();) { const Value t225663 = listOf(t225662.now()); Value a2_94455 = element(t225663, 0.0); Value b_94456 = element(t225663, 1.0); Value r4_94457 = element(t225663, 2.0);
{
(void)({ const Value t225664 = P15_94450; ({ const Value t225665[] = {({ const Value t225666[] = {s2_94452, a2_94455, Value((num(b_94456) - 0.2)), Value((num(r4_94457) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3211, undefined, t225666, uint32_t(7)); }), ({ const Value t225667[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94451, undefined, t225667, uint32_t(1)); }), Value(false)}; invoke(t225664, NM(487), SITE(141201), t225665, uint32_t(3)); }); });
(void)({ const Value t225668 = P15_94450; ({ const Value t225669[] = {({ const Value t225670[] = {add(s2_94452, a2_94455), a2_94455, add(b_94456, Value((num(r4_94457) * 0.4))), r4_94457, Value((num(r4_94457) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3211, undefined, t225670, uint32_t(7)); }), ({ const Value t225671[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94451, undefined, t225671, uint32_t(1)); })}; invoke(t225668, NM(487), SITE(141202), t225669, uint32_t(2)); }); });
}
}
return undefined;
}
// function 126631
Value w15807(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94832 = c.fn->held_()[0]; const Value q2_94833 = c.fn->held_()[1]; const bool small11_94835 = truthy(c.fn->held_()[2]);  Value X_94837 = c[0]; Value j_94838 = c[1]; Value dir_94839 = c[2]; Value u_94840 = c[3]; 
return ({ const Value t226608 = K2_94832; ({ const Value t226609[] = {X_94837, ({ Value t226610 = get(q2_94833, NM(522), SITE(141695)); add(t226610, Value((0.3 * double(i32(num(j_94838)) & i32(1.0))))); }), (small11_94835 ? ({ Obj* t226611 = object(8); copyInto(t226611, ({ const Value t226612 = K2_94832; ({ const Value t226613[] = {add(get(q2_94833, NM(532), SITE(141696)), j_94838)}; invoke(t226612, NM(578), SITE(141697), t226613, uint32_t(1)); }); })); t226611->put(NM(152), Value(0.68)); t226611->put(NM(370), dir_94839); t226611->put(NM(784), Value((num(({ const Value t226614[] = {u_94840}; call(G.step3_4080, undefined, t226614, uint32_t(1)); })) / 0.68))); t226611->put(NM(297), Value(1.0)); t226611->put(NM(597), TX(13739)); t226611->put(NM(84), TX(510)); t226611->put(NM(790), ({ Value t226615 = listed({TX(13740), TX(13741), TX(13742), TX(13743)}); element(t226615, Jmod(num(j_94838), 4.0)); })); Value{t226611}; }) : ({ Obj* t226616 = object(4); copyInto(t226616, ({ const Value t226617[] = {K2_94832, get(q2_94833, NM(532), SITE(141698)), j_94838}; call(G.uni_4081, undefined, t226617, uint32_t(3)); })); t226616->put(NM(152), Value(0.94)); t226616->put(NM(370), dir_94839); t226616->put(NM(784), add(({ const Value t226618[] = {u_94840}; call(G.step3_4080, undefined, t226618, uint32_t(1)); }), j_94838)); Value{t226616}; }))}; invoke(t226608, NM(579), SITE(141699), t226609, uint32_t(3)); }); });
}
// yen 127671
Value f15917(Value q2_95562) { 
return Value(toStr(Value(Jround((num(q2_95562) * 100.0)))));
}
// species 128179
Value w15963(const Call& c) { (void)c;     Value r4_95723 = c[0]; 
return (less(r4_95723, Value(0.74), 0) ? listed({TX(2389), Value(15.0), Value(29.0)}) : (less(r4_95723, Value(0.86), 0) ? listed({TX(2390), Value(8.0), Value(14.0)}) : (less(r4_95723, Value(0.94), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : listed({TX(2578), Value(9.0), Value(14.0)}))));
}
// ease_ 128935
double f16010(double v_95929, Value ramp_95924) { 
return (num(ramp_95924) * (((v_95929 * v_95929) * v_95929) - ((((v_95929 * v_95929) * v_95929) * v_95929) / 2.0)));
}
// conc 133670
Value w16338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97805 = c[0]; Value a2_97806 = c[1]; Value b_97807 = c[2]; 
{ Value X_97808 = a2_97806;
for (; ({ Value t232333 = X_97808; less(t232333, Value((num(b_97807) - 0.1)), 0); }); (void)(X_97808 = add(X_97808, Value(10.0)))) {
{
double i_97809 = Jround((num(X_97808) / 10.0)); Value p_97810 = ((less(X_97808, Value(140.0), 0) || (std::fabs(({ Value t232334 = X_97808; (num(t232334) - num(get(K2_97805, NM(514), SITE(145033)))); })) < 90.0)) ? Value(double(i32(i_97809) & i32(1.0))) : Value((Jmod(i_97809, 5.0) == 0.0))); Value c2_97811 = (truthy(p_97810) ? ({ const Value t232335[] = {({ Value t232337 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t232337, double(i32((num(({ const Value t232336[] = {Value(77.0), Value(i_97809), add(get(K2_97805, NM(103), SITE(145034)), Value(2.0))}; call(G.hash_268, undefined, t232336, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4391, undefined, t232335, uint32_t(2)); }) : ({ const Value t232338[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4391, undefined, t232338, uint32_t(2)); }));
(void)({ const Value t232339 = K2_97805; ({ const Value t232340[] = {X_97808, Value(Jmin(num(b_97807), num(add(X_97808, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t232341[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4391, undefined, t232341, uint32_t(2)); })}; invoke(t232339, NM(568), SITE(145035), t232340, uint32_t(6)); }); });
(void)({ const Value t232342 = K2_97805; ({ const Value t232343[] = {X_97808, Value(Jmin(num(b_97807), num(add(X_97808, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97811}; invoke(t232342, NM(568), SITE(145036), t232343, uint32_t(6)); }); });
(void)({ const Value t232344 = K2_97805; ({ const Value t232345[] = {X_97808, Value(Jmin(num(b_97807), num(add(X_97808, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t232346[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4391, undefined, t232346, uint32_t(2)); })}; invoke(t232344, NM(675), SITE(145037), t232345, uint32_t(7)); }); });
(void)({ const Value t232347 = K2_97805; ({ const Value t232348[] = {X_97808, Value(Jmin(num(b_97807), num(add(X_97808, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t232349[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4391, undefined, t232349, uint32_t(2)); })}; invoke(t232347, NM(568), SITE(145038), t232348, uint32_t(6)); }); });
}
} }
return undefined;
}
// four2 135127
Value w16429(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98312 = c[0]; Value b_98313 = c[1]; Value c2_98314 = c[2]; Value d_98315 = c[3]; 
(void)({ const Value t233965 = G.dv_4423; ({ const Value t233966[] = {Value(0.0), ({ const Value t233967[] = {a2_98312}; call(G.B12_4422, undefined, t233967, uint32_t(1)); })}; invoke(t233965, NM(3431), SITE(145848), t233966, uint32_t(2)); }); });
(void)({ const Value t233968 = G.dv_4423; ({ const Value t233969[] = {Value(1.0), ({ const Value t233970[] = {b_98313}; call(G.B12_4422, undefined, t233970, uint32_t(1)); })}; invoke(t233968, NM(3431), SITE(145849), t233969, uint32_t(2)); }); });
(void)({ const Value t233971 = G.dv_4423; ({ const Value t233972[] = {Value(2.0), ({ const Value t233973[] = {c2_98314}; call(G.B12_4422, undefined, t233973, uint32_t(1)); })}; invoke(t233971, NM(3431), SITE(145850), t233972, uint32_t(2)); }); });
(void)({ const Value t233974 = G.dv_4423; ({ const Value t233975[] = {Value(3.0), Value(({ const double t233977 = double(i32(num(({ const Value t233976[] = {d_98315}; call(G.B12_4422, undefined, t233976, uint32_t(1)); }))) & i32(254.0)); truthy(t233977) ? t233977 : 1.0; }))}; invoke(t233974, NM(3431), SITE(145851), t233975, uint32_t(2)); }); });
return ({ const Value t233978 = G.dv_4423; ({ const Value t233979[] = {Value(0.0), Value(true)}; invoke(t233978, NM(3432), SITE(145852), t233979, uint32_t(2)); }); });
}
// toFro2 135346
Value w16437(const Call& c) { (void)c;     Value X_98372 = c[0]; 
double m3_98373 = Jmod((Jmod(num(X_98372), 8000.0) + 8000.0), 8000.0);
return Value(((m3_98373 > 4000.0) ? (8000.0 - m3_98373) : m3_98373));
}
// rimAt 135359
Value w16439(const Call& c) { (void)c;     Value w_98377 = c[0]; Value X_98378 = c[1]; 
return ({ const Value t234069 = w_98377; ({ const Value t234070[] = {X_98378, Value(function(w16440, "", 1, {}, 2))}; invoke(t234069, NM(267), SITE(145940), t234070, uint32_t(2)); }); });
}
// function 135954
Value w16478(const Call& c) { (void)c;   const Value c2_98484 = c.fn->held_()[0];  Value q2_98490 = c[0]; Value i_98491 = c[1]; 
return (truthy(i_98491) ? ({ const Value t234272 = c2_98484; ({ Arr* t234273 = array(1); spread(t234273, q2_98490); const Value t234273r = invoke(t234272, NM(276), SITE(146071), t234273->a, uint32_t(t234273->n)); keep(t234273); t234273r; }); }) : ({ const Value t234274 = c2_98484; ({ Arr* t234275 = array(1); spread(t234275, q2_98490); const Value t234275r = invoke(t234274, NM(326), SITE(146072), t234275->a, uint32_t(t234275->n)); keep(t234275); t234275r; }); }));
}
// roof 136269
Value w16522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98732 = c[0]; Value f3_98733 = c[1]; Value lat2_98734 = c[2]; 
Value w_98735 = get(self, NM(4), SITE(146431)); Value s2_98736 = get(f3_98733, NM(103), SITE(146432)); double d_98737 = ({ double t234727 = (num(s2_98736) - num(get(h4_98732, NM(60), SITE(146433)))); Jmin(t234727, (num(get(h4_98732, NM(129), SITE(146434))) - num(s2_98736))); }); Value L5_98738 = Value(function(w16523, "L5", 1, {w_98735, h4_98732, s2_98736, f3_98733, self}, 2)); double a2_98739 = std::fabs(num(lat2_98734));
Value R6_98740 = ((a2_98739 > 60.0) ? ({ const Value t234728[] = {lat2_98734}; call(L5_98738, undefined, t234728, uint32_t(1)); }) : ({ const Value t234729[] = {({ const Value t234731 = ({ const Value t234730[] = {w_98735, h4_98732, Value((-1.0))}; call(G.place32_3747, undefined, t234730, uint32_t(3)); }); ({ const Value t234732[] = {s2_98736, Value(30.0)}; invoke(t234731, NM(491), SITE(146435), t234732, uint32_t(2)); }); }), ({ const Value t234733[] = {lat2_98734}; call(L5_98738, undefined, t234733, uint32_t(1)); }), ({ const Value t234734[] = {Value(a2_98739), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t234734, uint32_t(3)); })}; call(G.mix3_265, undefined, t234729, uint32_t(3)); }));
(void)(R6_98740 = Value(({ Value t234738 = R6_98740; Jmax(Jmax(num(t234738), ({ double t234737 = (11.5 * (1.0 - num(({ const Value t234735[] = {Value(a2_98739), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t234735, uint32_t(3)); })))); (t234737 + ((a2_98739 < 80.0) ? (1.6 * num(({ const Value t234736[] = {get(h4_98732, NM(516), SITE(146436)), Value(71.0), Value(((num(lat2_98734) / 9.0) + d_98737))}; call(G.noise_269, undefined, t234736, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98740;
}
// across4 136311
Value f16532(Value s2_98793, Value a2_98794, Value b_98795, Value y02_98796, Value y12_98797, Value col_98798, Value k_98799, Value y2_98800, Value y3_98801, Value F6_98759, Value L5_98750, Value pt_98761, Value cache2_98758, Value sc_98749, Value out10_98751) { if (missing(y2_98800)) y2_98800 = y02_98796; if (missing(y3_98801)) y3_98801 = y12_98797; 
Value f3_98802 = f16527(s2_98793, cache2_98758, sc_98749, out10_98751);
(void)({ const Value t234824 = L5_98750; ({ Arr* t234825 = array(7); t234825->push(f16528(f3_98802, a2_98794, y02_98796, out10_98751)); t234825->push(f16528(f3_98802, b_98795, y2_98800, out10_98751)); t234825->push(f16528(f3_98802, b_98795, y3_98801, out10_98751)); t234825->push(f16528(f3_98802, a2_98794, y12_98797, out10_98751)); t234825->push(col_98798); t234825->push(k_98799); spread(t234825, (equal(k_98799, Value(18.0)) ? Value(array()) : listed({listed({a2_98794, y02_98796}), listed({b_98795, y2_98800}), listed({b_98795, y3_98801}), listed({a2_98794, y12_98797})}))); const Value t234825r = invoke(t234824, NM(767), SITE(146522), t234825->a, uint32_t(t234825->n)); keep(t234825); t234825r; }); });
return undefined;
}
Value w16532(const Call& c) { (void)c; const Value F6_98759 = c.fn->held_()[0]; const Value L5_98750 = c.fn->held_()[1]; const Value pt_98761 = c.fn->held_()[2]; const Value cache2_98758 = c.fn->held_()[3]; const Value sc_98749 = c.fn->held_()[4]; const Value out10_98751 = c.fn->held_()[5]; return Value(f16532(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98759, L5_98750, pt_98761, cache2_98758, sc_98749, out10_98751)); }
// function 136410
Value w16556(const Call& c) { (void)c;   const Value fine2_98875 = c.fn->held_()[0];  Value f3_98908 = c[0]; 
return f16550(f3_98908, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98875);
}
// function 136588
Value w16598(const Call& c) { (void)c;     Value f3_99157 = c[0]; 
return add(get(f3_99157, NM(770), SITE(146774)), Value(0.5));
}
// stopNear 136682
Value f16614(Value s2_99276, Value stops2_99263) { 
return ({ const Value t235591 = stops2_99263; ({ const Value t235592[] = {Value(function(w16615, "", 1, {s2_99276}, 2))}; invoke(t235591, NM(73), SITE(146853), t235592, uint32_t(1)); }); });
}
Value w16614(const Call& c) { (void)c; const Value stops2_99263 = c.fn->held_()[0]; return Value(f16614(c[0], stops2_99263)); }
// function 136904
Value w16701(const Call& c) { (void)c;   const Value o_99616 = c.fn->held_()[0]; const Value x_99622 = c.fn->held_()[1];  Value f3_99624 = c[0]; 
return add(add(({ const Value t235966[] = {f3_99624}; call(o_99616, undefined, t235966, uint32_t(1)); }), x_99622), Value(0.06));
}
// function 136914
Value w16705(const Call& c) { (void)c;   const Value k_99625 = c.fn->held_()[0];  Value p_99639 = c[0]; Value o2_99640 = c[1]; Value y_99641 = c[2]; 
return ({ const Value t235989 = k_99625; ({ const Value t235990[] = {p_99639, o2_99640, Value((num(y_99641) - num(get(p_99639, NM(552), SITE(147134)))))}; invoke(t235989, NM(3444), SITE(147135), t235990, uint32_t(3)); }); });
}
// h4 139139
double f16867(double k_100285, Value n3_100282) { 
double s2_100286 = (std::sin(((num(n3_100282) * 12.9898) + (k_100285 * 78.233))) * 43758.5453);
return (s2_100286 - std::floor(s2_100286));
}
// florida 140861
Value w16914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100502 = c[0]; Value n3_100503 = c[1]; Value l_100504 = restArgs(c, 2); 
return ({ Arr* t237583 = array(2); t237583->push(K2_100502); spread(t237583, l_100504); const Value t237583r = call(G.skyline3_7762, undefined, t237583->a, uint32_t(t237583->n)); keep(t237583); t237583r; });
}
// function 140866
Value w16919(const Call& c) { (void)c;   const double mid6_100512 = num(c.fn->held_()[0]);  Value K2_100515 = c[0]; 
return f3835(K2_100515, mid6_100512, 1700.0);
}
// now 141231
Value w16948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100589 = c[0]; 
return (equal(Value(kindOf(q2_100589)), TX(505)) ? ({ const Value t237850[] = {get(self, NM(560), SITE(148665))}; call(q2_100589, undefined, t237850, uint32_t(1)); }) : q2_100589);
}
// function 141940
Value w17048(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_101248 = c.fn->held_()[0];  Value q2_101250 = c[0]; 
return Value(({ double t239451 = std::fabs((num(X2_101248) - num(get(q2_101250, NM(103), SITE(149983))))); less(Value(t239451), add(get(G.STOP_1423, NM(123), SITE(149984)), Value(40.0)), 0); }));
}
// reap 142219
Value w17110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101464 = c[0]; 
Value all6_101465 = ({ const Value t239621 = get(out10_101464, NM(292), SITE(150183)); truthy(t239621) ? t239621 : Value(array()); });
(void)({ const Value t239622 = self; ({ const Value t239623[] = {all6_101465}; invoke(t239622, NM(2073), SITE(150184), t239623, uint32_t(1)); }); });
(void)({ const Value t239624 = Value(array()); set(out10_101464, NM(2948), t239624, SITE(150185)); t239624; });
for (Walk t239625(all6_101465); t239625.next();) { Value q2_101468 = t239625.now();
{
Value p_101469 = ({ const Value t239626 = self; ({ const Value t239627[] = {element(q2_101468, 0.0), out10_101464}; invoke(t239626, NM(178), SITE(150186), t239627, uint32_t(2)); }); }); Value v_101470 = element(q2_101468, 1.0);
{
double dx_101471 = ({ double t239629 = (num(({ Value t239628 = element(v_101470, 0.0); add(t239628, element(v_101470, 5.0)); })) / 2.0); (t239629 - num(get(p_101469, NM(7), SITE(150187)))); }); double dz_101472 = ({ double t239631 = (num(({ Value t239630 = element(v_101470, 2.0); add(t239630, element(v_101470, 7.0)); })) / 2.0); (t239631 - num(get(p_101469, NM(522), SITE(150188)))); }); double o_101473 = ({ double t239632 = (dx_101471 * num(get(p_101469, NM(186), SITE(150189)))); (t239632 + (dz_101472 * num(get(p_101469, NM(126), SITE(150190))))); }); double tall2_101474 = ({ Value t239633 = element(v_101470, 11.0); (num(t239633) - num(element(v_101470, 1.0))); });
if ((((std::fabs(o_101473) < 40.0) && (tall2_101474 > 3.6)) && !truthy(element(q2_101468, 2.0)))) {
(void)({ const Value t239634 = get(out10_101464, NM(2948), SITE(150191)); ({ const Value t239635[] = {Value(({ Value t239637 = ({ Value t239636 = element(q2_101468, 0.0); add(t239636, Value((dz_101472 * num(get(p_101469, NM(186), SITE(150192)))))); }); (num(t239637) - (dx_101471 * num(get(p_101469, NM(126), SITE(150193))))); })), Value((Jsign(o_101473) * (std::fabs(o_101473) - num(((o_101473 < 0.0) ? get(p_101469, NM(768), SITE(150194)) : ({ const Value t239638 = get(p_101469, NM(770), SITE(150195)); !t239638.none() ? t239638 : get(p_101469, NM(774), SITE(150196)); }))))))}; invoke(t239634, NM(2), SITE(150197), t239635, uint32_t(2)); }); });
}
}
(void)({ const Value t239639 = q2_101468; const Value t239640 = Value(0.0); const Value t239641 = element(t239639, t239640); const Value t239642 = add(t239641, Value(({ double t239647 = ({ double t239644 = (num(({ Value t239643 = element(v_101470, 0.0); add(t239643, element(v_101470, 5.0)); })) / 2.0); (t239644 - num(get(p_101469, NM(7), SITE(150198)))); }); Jhypot(t239647, ({ double t239646 = (num(({ Value t239645 = element(v_101470, 2.0); add(t239645, element(v_101470, 7.0)); })) / 2.0); (t239646 - num(get(p_101469, NM(522), SITE(150199)))); })); }))); put(t239639, t239640, t239642); t239642; });
}
}
(void)({ const Value t239648 = all6_101465; ({ const Value t239649[] = {Value(function(w17111, "", 2, {}, 2))}; invoke(t239648, NM(78), SITE(150200), t239649, uint32_t(1)); }); });
Value V5_101466 = Value(array()); Value some2_101467 = ({ const Value t239650 = all6_101465; ({ const Value t239651[] = {Value(function(w17112, "", 1, {}, 2))}; invoke(t239650, NM(70), SITE(150201), t239651, uint32_t(1)); }); });
if (({ Value t239652 = lengthOf(some2_101467, SITE(150202)); less(t239652, lengthOf(all6_101465, SITE(150203)), 0); })) {
for (Walk t239653(some2_101467); t239653.next();) { Value q2_101478 = t239653.now();
(void)({ const Value t239654 = V5_101466; ({ Arr* t239655 = array(1); spread(t239655, element(q2_101478, 1.0)); const Value t239655r = invoke(t239654, NM(2), SITE(150204), t239655->a, uint32_t(t239655->n)); keep(t239655); t239655r; }); });
}
}
(void)({ const double t239656 = (num(lengthOf(V5_101466, SITE(150205))) / 5.0); set(out10_101464, NM(819), Value(t239656), SITE(150206)); t239656; });
for (Walk t239657(all6_101465); t239657.next();) { Value q2_101479 = t239657.now();
(void)({ const Value t239658 = V5_101466; ({ Arr* t239659 = array(1); spread(t239659, element(q2_101479, 1.0)); const Value t239659r = invoke(t239658, NM(2), SITE(150207), t239659->a, uint32_t(t239659->n)); keep(t239659); t239659r; }); });
}
(void)({ const Value t239660 = null; set(out10_101464, NM(292), t239660, SITE(150208)); t239660; });
if (truthy(lengthOf(V5_101466, SITE(150209)))) {
(void)({ const Value t239664 = ({ const Value t239661 = get(self, NM(537), SITE(150210)); ({ const Value t239662[] = {TX(2618), ({ const Value t239663[] = {V5_101466}; construct(global(NM(205), SITE(150211)), t239663, uint32_t(1)); })}; invoke(t239661, NM(1890), SITE(150212), t239662, uint32_t(2)); }); }); set(out10_101464, NM(475), t239664, SITE(150213)); t239664; });
}
if (truthy(get(out10_101464, NM(1807), SITE(150214)))) {
{
if (truthy(get(get(out10_101464, NM(1807), SITE(150215)), NM(126), SITE(150216)))) {
(void)({ const Value t239668 = ({ const Value t239665 = get(self, NM(537), SITE(150217)); ({ const Value t239666[] = {TX(1971), ({ const Value t239667 = get(out10_101464, NM(1807), SITE(150218)); invoke(t239667, NM(235), SITE(150219), nullptr, uint32_t(0)); })}; invoke(t239665, NM(1890), SITE(150220), t239666, uint32_t(2)); }); }); set(out10_101464, NM(104), t239668, SITE(150221)); t239668; });
}
(void)({ const Value t239669 = null; set(out10_101464, NM(1807), t239669, SITE(150222)); t239669; });
}
}
if (truthy(get(out10_101464, NM(1816), SITE(150223)))) {
{
(void)({ const Value t239673 = ({ const Value t239670 = get(self, NM(537), SITE(150224)); ({ const Value t239671[] = {TX(198), ({ const Value t239672[] = {get(out10_101464, NM(1816), SITE(150225))}; construct(global(NM(205), SITE(150226)), t239672, uint32_t(1)); })}; invoke(t239670, NM(1890), SITE(150227), t239671, uint32_t(2)); }); }); set(out10_101464, NM(1816), t239673, SITE(150228)); t239673; });
}
}
return out10_101464;
}
// P15 142530
Value w17167(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101766 = c.fn->held_()[0]; const Value X_101764 = c.fn->held_()[1]; const Value out10_101680 = c.fn->held_()[2]; const Value at19_101679 = c.fn->held_()[3]; const Value side8_101699 = c.fn->held_()[4];  Value o_101770 = c[0]; Value d_101771 = c[1]; 
double w_101772 = (num(d_101771) * (1.35 + (1.6 * (1.0 - num(({ const Value t240254[] = {o_101770, e_101766, add(e_101766, Value(5.0))}; call(G.ease_267, undefined, t240254, uint32_t(3)); })))))); Value c2_101773 = ({ const Value t240255 = self; ({ const Value t240256[] = {add(X_101764, Value(w_101772)), out10_101680}; invoke(t240255, NM(178), SITE(150666), t240256, uint32_t(2)); }); });
return ({ const Value t240257[] = {c2_101773, Value((num(side8_101699) * num(o_101770))), add((less(o_101770, add(e_101766, Value(0.7)), 0) ? get(c2_101773, NM(552), SITE(150667)) : ({ const Value t240258 = self; ({ const Value t240259[] = {c2_101773, side8_101699, o_101770, add(X_101764, Value(w_101772))}; invoke(t240258, NM(775), SITE(150668), t240259, uint32_t(4)); }); })), Value(0.06))}; call(at19_101679, undefined, t240257, uint32_t(3)); });
}
// function 142730
Value w17200(const Call& c) { (void)c;   const double X_102043 = num(c.fn->held_()[0]);  Value q2_102044 = c[0]; 
return Value((less(Value(X_102043), get(q2_102044, NM(103), SITE(151153)), 1) && less(Value(X_102043), get(q2_102044, NM(101), SITE(151154)), 0)));
}
// function 142831
Value w17212(const Call& c) { (void)c;     Value p_102113 = c[0]; Value q2_102114 = c[1]; 
return Value(({ Value t240867 = element(p_102113, 0.0); (num(t240867) - num(element(q2_102114, 0.0))); }));
}
// function 142925
Value w17230(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_102121 = c.fn->held_()[0]; const Value H8_102172 = c.fn->held_()[1];  Value x_102178 = c[0]; 
return Value((num(({ const Value t241323 = get(self, NM(3404), SITE(151866)); ({ const Value t241324[] = {add(get(i_102121, NM(1938), SITE(151867)), x_102178), get(i_102121, NM(522), SITE(151868))}; invoke(t241323, NM(81), SITE(151869), t241324, uint32_t(2)); }); })) - num(H8_102172)));
}
// function 143413
Value w17286(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102658 = c[0]; 
return ({ const Value t241964 = self; ({ const Value t241965[] = {k_102658}; invoke(t241964, NM(2493), SITE(152508), t241965, uint32_t(1)); }); });
}
// function 143893
Value w17318(const Call& c) { (void)c;     Value p2_102837 = c[0]; Value q3_102838 = c[1]; 
return Value(({ Value t242736 = get(p2_102837, NM(126), SITE(153381)); (num(t242736) - num(get(q3_102838, NM(126), SITE(153382)))); }));
}
// function 145470
Value w17405(const Call& c) { Globals& G = *now_; (void)c;   Box* u_103153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_103157 = c.fn->held_()[1];  Value v_103160 = c[0]; 
return Value((num(v_103160) * num(({ const Value t243290[] = {u_103153->v, d_103157}; call(G.dot3_4772, undefined, t243290, uint32_t(2)); }))));
}
// function 146008
Value w17481(const Call& c) { (void)c;     Value a2_103415 = c[0]; Value b_103416 = c[1]; 
return Value(({ Value t243882 = get(element(a2_103415, 1.0), NM(446), SITE(154338)); (num(t243882) - num(get(element(b_103416, 1.0), NM(446), SITE(154339)))); }));
}
// one 146321
Value w17517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103520 = c[0]; Value o_103521 = c[1]; 
Value l_103522 = ({ const Value t244205 = self; Value t244204 = get(t244205, NM(3588), SITE(154629)); if (!truthy(t244204)) { t244204 = listed({({ const Value t244207 = ({ const Value t244206[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154631)), t244206, uint32_t(1)); }); ({ const Value t244208[] = {Value(0.0)}; invoke(t244207, NM(204), SITE(154632), t244208, uint32_t(1)); }); }), ({ const Value t244210 = ({ const Value t244209[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154633)), t244209, uint32_t(1)); }); ({ const Value t244211[] = {Value(0.0)}; invoke(t244210, NM(204), SITE(154634), t244211, uint32_t(1)); }); }), Value(object())}); set(t244205, NM(3588), t244204, SITE(154630)); } t244204; });
(void)({ const Value t244212 = self; ({ const Value t244213[] = {A3_103520, o_103521, element(l_103522, 0.0), element(l_103522, 1.0), Value(0.0), get(A3_103520, NM(287), SITE(154635)), call(G.now3_4819, undefined, nullptr, uint32_t(0)), element(l_103522, 2.0)}; invoke(t244212, NM(691), SITE(154636), t244213, uint32_t(8)); }); });
(void)({ const double t244214 = 400.0; put(element(l_103522, 0.0), Value(3.0), Value(t244214)); t244214; });
return l_103522;
}
// dumb 148087
Value w17638(const Call& c) { (void)c;     Value p_104356 = c[0]; Value lit8_104357 = c[1]; 
return Value((!!truthy(get(p_104356, NM(393), SITE(156246))) && less(lit8_104357, Value(0.1), 2)));
}
// constructor 148391
Value w17673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104574 = c[0]; 
(void)({ const Value t246873 = gl_104574; set(self, NM(537), t246873, SITE(156964)); t246873; });
Value f3_104575 = ({ const Value t246874[] = {Value(((G.MOST18_4932 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156965)), t246874, uint32_t(1)); });
{ Box* i_104576 = box(Value(0.0));
for (bool t246875 = false;; t246875 = true) { if (t246875) { i_104576 = box(i_104576->v); (i_104576->v = Value((num(i_104576->v) + 1.0)));
 } if (!({ Value t246876 = i_104576->v; less(t246876, Value(G.MOST18_4932), 0); })) break;
{
Value p_104577 = listed({call(G.rnd3_4930, undefined, nullptr, uint32_t(0)), call(G.rnd3_4930, undefined, nullptr, uint32_t(0)), call(G.rnd3_4930, undefined, nullptr, uint32_t(0))});
(void)({ const Value t246877 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t246878[] = {Value(function(w17674, "", 2, {f3_104575, p_104577, Value(reinterpret_cast<uint64_t>(i_104576), 0)}, 2))}; invoke(t246877, NM(21), SITE(156966), t246878, uint32_t(1)); }); });
}
} }
(void)({ const Value t246881 = ({ const Value t246879 = gl_104574; ({ const Value t246880[] = {TX(13944), f3_104575}; invoke(t246879, NM(1890), SITE(156967), t246880, uint32_t(2)); }); }); set(self, NM(1890), t246881, SITE(156968)); t246881; });
(void)({ const Value t246882 = Value(object()); set(self, NM(762), t246882, SITE(156969)); t246882; });
(void)({ const double t246883 = 1.0; set(self, NM(819), Value(t246883), SITE(156970)); t246883; });
return self;
}
// function 149538
Value w17769(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value gl_104959 = c.fn->held_()[0]; const Value near14_105021 = c.fn->held_()[1]; const Value s2_104958 = c.fn->held_()[2]; const Value f3_104993 = c.fn->held_()[3]; const Value O2_105020 = c.fn->held_()[4]; const Value lit8_105004 = c.fn->held_()[5]; const Value ex_104988 = c.fn->held_()[6]; const Value ey_104989 = c.fn->held_()[7]; const Value ez_104990 = c.fn->held_()[8];  Value w2_105107 = c[0]; 
(void)({ const Value t248553 = gl_104959; ({ const Value t248554[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4693 * 0.98)), w2_105107})}; invoke(t248553, NM(76), SITE(158403), t248554, uint32_t(2)); }); });
for (Walk t248555(near14_105021); t248555.next();) { Value q2_105108 = t248555.now();
if ((less(w2_105107, Value(2.0), 0) || ((num(get(q2_105108, NM(103), SITE(158404))) - num(s2_104958)) < 420.0))) {
{
for (Walk t248556(get(q2_105108, NM(637), SITE(158405))); t248556.next();) { Value i_105109 = t248556.now();
if (truthy(({ const Value t248564 = ({ const Value t248561 = ({ const Value t248560 = ({ Value t248558; t248558 = ({ const Value t248559 = i_105109; if (t248559.none()) goto L248557; get(t248559, NM(302), SITE(158406)); }); L248557: t248558; }); !truthy(t248560) ? t248560 : get(i_105109, NM(174), SITE(158407)); }); !truthy(t248561) ? t248561 : Value(equal(get(get(i_105109, NM(302), SITE(158408)), NM(83), SITE(158409)), TX(2618))); }); !truthy(t248564) ? t248564 : Value(!truthy(({ const Value t248563 = get(i_105109, NM(226), SITE(158410)); !truthy(t248563) ? t248563 : Value(({ double t248562 = (num(get(i_105109, NM(226), SITE(158411))) * num(f3_104993)); (t248562 < (0.42 * (num(get(q2_105108, NM(103), SITE(158412))) - num(s2_104958)))); })); }))); }))) {
{
(void)({ const Value t248565 = gl_104959; ({ const Value t248566[] = {get(i_105109, NM(174), SITE(158413))}; invoke(t248565, NM(1137), SITE(158414), t248566, uint32_t(1)); }); });
(void)f17760(i_105109, gl_104959, lit8_105004);
(void)({ const Value t248567 = gl_104959; ({ const Value t248568[] = {TX(624), f17746(q2_105108, ex_104988, ey_104989, ez_104990)}; invoke(t248567, NM(76), SITE(158415), t248568, uint32_t(2)); }); });
if (truthy(get(i_105109, NM(2139), SITE(158416)))) {
{
const Value t248571 = listOf(({ const Value t248569 = get(get(self, NM(173), SITE(158417)), NM(1160), SITE(158418)); ({ const Value t248570[] = {self, get(i_105109, NM(2139), SITE(158419))}; invoke(t248569, NM(764), SITE(158420), t248570, uint32_t(2)); }); })); Value a2_105110 = element(t248571, 0.0); Value b_105111 = element(t248571, 1.0);
(void)({ const Value t248572 = gl_104959; ({ const Value t248573[] = {TX(14010), a2_105110}; invoke(t248572, NM(76), SITE(158421), t248573, uint32_t(2)); }); });
(void)({ const Value t248574 = gl_104959; ({ const Value t248575[] = {TX(14011), b_105111}; invoke(t248574, NM(76), SITE(158422), t248575, uint32_t(2)); }); });
(void)({ const Value t248576 = gl_104959; ({ const Value t248577[] = {TX(14012), Value(1.0)}; invoke(t248576, NM(76), SITE(158423), t248577, uint32_t(2)); }); });
}
}
(void)({ const Value t248578 = gl_104959; ({ const Value t248579[] = {get(i_105109, NM(302), SITE(158424))}; invoke(t248578, NM(451), SITE(158425), t248579, uint32_t(1)); }); });
if (truthy(get(i_105109, NM(2139), SITE(158426)))) {
(void)({ const Value t248580 = gl_104959; ({ const Value t248581[] = {TX(14012), Value(0.0)}; invoke(t248580, NM(76), SITE(158427), t248581, uint32_t(2)); }); });
}
if (truthy(get(i_105109, NM(2792), SITE(158428)))) {
{
(void)({ const Value t248582 = gl_104959; ({ const Value t248583[] = {TX(3276), ({ const Value t248585 = ({ const Value t248584 = get(i_105109, NM(66), SITE(158429)); truthy(t248584) ? t248584 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t248586[] = {Value(function(w17770, "", 2, {lit8_105004}, 2))}; invoke(t248585, NM(16), SITE(158430), t248586, uint32_t(1)); }); })}; invoke(t248582, NM(76), SITE(158431), t248583, uint32_t(2)); }); });
(void)({ const Value t248587 = gl_104959; ({ const Value t248588[] = {get(i_105109, NM(2792), SITE(158432))}; invoke(t248587, NM(451), SITE(158433), t248588, uint32_t(1)); }); });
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
// shine_ 150089
Value w17825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105494 = c[0]; Value po_105495 = c[1]; Value pc_105496 = c[2]; Value L5_105497 = c[3]; Value cheap_105498 = c[4]; Value own9_105499 = c[5]; Value t249470 = c[6]; if (t249470.undef()) t249470 = Value(0.0); Value up6_105500 = t249470; 
Value night11_105501 = ({ const Value t249471[] = {get(L5_105497, NM(65), SITE(159242)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t249471, uint32_t(3)); });
(void)(up6_105500 = Value((num(up6_105500) * num(night11_105501))));
if (truthy(({ const Value t249473 = ({ const bool t249472 = less(night11_105501, Value(0.02), 0); t249472 ? Value(t249472) : get(self, NM(3675), SITE(159243)); }); !truthy(t249473) ? t249473 : Value(less(up6_105500, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t249477 = cheap_105498; truthy(t249477) ? t249477 : Value(!truthy(({ Value t249475; t249475 = ({ const Value t249476 = get(self, NM(701), SITE(159244)); if (t249476.none()) goto L249474; lengthOf(t249476, SITE(159245)); }); L249474: t249475; }))); }))) {
return undefined;
}
}
}
Value n3_105502 = Value(array());
double sum5_105503 = 0.0;
Value c2_105504 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_105505 = (num(night11_105501) * (truthy(get(self, NM(3675), SITE(159246))) ? (0.12 * num(({ const Value t249478[] = {up6_105500, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t249478, uint32_t(3)); }))) : (truthy(own9_105499) ? 0.2 : 0.12)));
if (truthy(({ const Value t249482 = ({ Value t249480; t249480 = ({ const Value t249481 = get(self, NM(701), SITE(159247)); if (t249481.none()) goto L249479; lengthOf(t249481, SITE(159248)); }); L249479: t249480; }); !truthy(t249482) ? t249482 : Value(!truthy(cheap_105498)); }))) {
for (Walk t249483(get(self, NM(701), SITE(159249))); t249483.next();) { Value l_105510 = t249483.now();
{
double d_105511 = ({ double t249486 = ({ Value t249484 = element(l_105510, 0.0); (num(t249484) - num(element(at19_105494, 0.0))); }); Jhypot(t249486, ({ Value t249485 = element(l_105510, 2.0); (num(t249485) - num(element(at19_105494, 2.0))); })); }); double w_105512 = ({ Value t249488 = element(l_105510, 3.0); (num(t249488) * (1.0 - num(({ const Value t249487[] = {Value(d_105511), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t249487, uint32_t(3)); })))); });
if ((w_105512 > 0.002)) {
(void)({ const Value t249489 = n3_105502; ({ const Value t249490[] = {listed({Value(d_105511), l_105510, Value(w_105512)})}; invoke(t249489, NM(2), SITE(159250), t249490, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t249491 = n3_105502; ({ const Value t249492[] = {Value(function(w17826, "", 2, {}, 2))}; invoke(t249491, NM(78), SITE(159251), t249492, uint32_t(1)); }); });
Value next3_105506 = ({ const Value t249496 = ({ Value t249494; t249494 = ({ const Value t249495 = element(n3_105502, 3.0); if (t249495.none()) goto L249493; element(t249495, 0.0); }); L249493: t249494; }); !t249496.none() ? t249496 : Value(99.0); });
(void)({ const double t249497 = Jmin(num(lengthOf(n3_105502, SITE(159252))), 3.0); set(n3_105502, NM(82), Value(t249497), SITE(159253)); t249497; });
for (Walk t249498(n3_105502); t249498.next();) { Value q2_105515 = t249498.now();
{
(void)({ const Value t249499 = q2_105515; const Value t249500 = Value(2.0); const Value t249501 = element(t249499, t249500); const double t249502 = (num(t249501) * (1.0 - num(({ const Value t249503[] = {element(q2_105515, 0.0), Value((0.7 * num(next3_105506))), next3_105506}; call(G.ease_267, undefined, t249503, uint32_t(3)); })))); put(t249499, t249500, Value(t249502)); t249502; });
Value l_105516 = element(q2_105515, 1.0); double e_105517 = ({ double t249506 = (num(element(q2_105515, 2.0)) * 62.0); (t249506 / (({ double t249505 = Jpow(num(element(q2_105515, 0.0)), 2.0); (t249505 + Jpow(({ Value t249504 = element(l_105516, 1.0); (num(t249504) - num(element(at19_105494, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t249507 = e_105517; put(q2_105515, Value(3.0), Value(t249507)); t249507; });
(void)(sum5_105503 = (sum5_105503 + e_105517));
}
}
double k_105507 = (0.72 / (1.0 + (0.9 * sum5_105503)));

if (less(up6_105500, Value(0.001), 1)) {
{
Value f3_105521 = ({ const Value t249508[] = {up6_105500, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t249508, uint32_t(3)); }); double u_105522 = (-num(element(at19_105494, 0.0))); double v_105523 = (-num(element(at19_105494, 2.0))); double r4_105524 = ({ const double t249509 = Jhypot(u_105522, v_105523); truthy(t249509) ? t249509 : 1.0; }); Value X_105525 = ({ const Value t249510[] = {add(element(at19_105494, 0.0), Value(((u_105522 / r4_105524) * 18.0))), add(element(at19_105494, 0.0), Value(((u_105522 / r4_105524) * 2.2))), f3_105521}; call(G.mix3_265, undefined, t249510, uint32_t(3)); }); Value Y_105526 = ({ const Value t249511[] = {add(element(at19_105494, 1.0), Value(30.0)), add(element(at19_105494, 1.0), Value(0.8)), f3_105521}; call(G.mix3_265, undefined, t249511, uint32_t(3)); }); Value Z7_105527 = ({ const Value t249512[] = {add(element(at19_105494, 2.0), Value(((v_105523 / r4_105524) * 18.0))), add(element(at19_105494, 2.0), Value(((v_105523 / r4_105524) * 2.2))), f3_105521}; call(G.mix3_265, undefined, t249512, uint32_t(3)); }); double q2_105528 = (({ double t249514 = ({ double t249513 = Jpow((num(X_105525) - num(element(at19_105494, 0.0))), 2.0); (t249513 + Jpow(((num(Y_105526) - num(element(at19_105494, 1.0))) - 1.4), 2.0)); }); (t249514 + Jpow((num(Z7_105527) - num(element(at19_105494, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t249515 = po_105495; ({ const Value t249516[] = {listed({X_105525, Y_105526, Z7_105527, Value((((sky3_105505 + (0.95 * num(up6_105500))) * q2_105528) / 62.0))}), Value(0.0)}; invoke(t249515, NM(76), SITE(159254), t249516, uint32_t(2)); }); });
(void)f17827(sky3_105505, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105504);
(void)({ double t249517 = (0.95 * num(up6_105500)); f17827(t249517, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_105504); });
}
} else {
if ((sky3_105505 > 0.001)) {
{
double u_105529 = (-num(element(at19_105494, 0.0))); double v_105530 = (-num(element(at19_105494, 2.0))); double r4_105531 = ({ const double t249518 = Jhypot(u_105529, v_105530); truthy(t249518) ? t249518 : 1.0; }); Value X_105532 = add(element(at19_105494, 0.0), Value(((u_105529 / r4_105531) * 18.0))); Value Y_105533 = add(element(at19_105494, 1.0), Value(30.0)); Value Z7_105534 = add(element(at19_105494, 2.0), Value(((v_105530 / r4_105531) * 18.0)));
(void)({ const Value t249519 = po_105495; ({ const Value t249520[] = {listed({X_105532, Y_105533, Z7_105534, Value(((sky3_105505 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t249519, NM(76), SITE(159255), t249520, uint32_t(2)); }); });
(void)f17827(sky3_105505, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105504);
}
}
}
(void)({ const Value t249521 = n3_105502; ({ const Value t249522[] = {Value(function(w17828, "", 2, {po_105495, Value(k_105507), c2_105504}, 2))}; invoke(t249521, NM(21), SITE(159256), t249522, uint32_t(1)); }); });
if (truthy(({ const bool t249523 = !truthy(element(po_105495, 3.0)); !t249523 ? Value(t249523) : lengthOf(n3_105502, SITE(159257)); }))) {
(void)({ const double t249524 = 0.0001; put(po_105495, Value(3.0), Value(t249524)); t249524; });
}
double all6_105509 = ({ const double t249526 = ({ double t249525 = (sky3_105505 + (0.95 * num(up6_105500))); (t249525 + (sum5_105503 * k_105507)); }); truthy(t249526) ? t249526 : 1.0; });
{ double i_105539 = 0.0;
for (; (i_105539 < 3.0); (i_105539 = (i_105539 + 1.0))) {
(void)({ double t249529 = i_105539; ({ const double t249528 = (num(element(c2_105504, i_105539)) / all6_105509); put(pc_105496, Value(t249529), Value(t249528)); t249528; }); });
} }
return undefined;
}
// function 152815
Value w18039(const Call& c) { (void)c;     Value s2_106721 = c[0]; 
(void)({ const double t252416 = 1.0; set(s2_106721, NM(1964), Value(t252416), SITE(161616)); t252416; });
return undefined;
}
// wreck 153612
Value w18081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107093 = c[0]; Value ox_107094 = c[1]; Value y_107095 = c[2]; Value k_107096 = c[3]; Value c2_107097 = c[4]; Value o_107098 = c[5]; 
if (less(get(c2_107097, NM(174), SITE(162847)), Value(2.6), 0)) {
{
(void)({ const Value t253853 = self; ({ const Value t253854[] = {x_107093, ox_107094, y_107095, k_107096, c2_107097, o_107098}; invoke(t253853, NM(1991), SITE(162848), t253854, uint32_t(6)); }); });
return undefined;
}
}
Value g_107099 = get(self, NM(3464), SITE(162849)); Value q2_107100 = ({ const Value t253856 = get(({ const Value t253855 = x_107093; invoke(t253855, NM(471), SITE(162850), nullptr, uint32_t(0)); }), NM(60), SITE(162851)); truthy(t253856) ? t253856 : Value(1.0); }); double W9_107101 = std::ceil(((({ Value t253857 = get(g_107099, NM(166), SITE(162852)); (num(t253857) - num(get(g_107099, NM(394), SITE(162853)))); }) + 1.0) * num(k_107096))); double H7_107102 = std::ceil((num(add(get(g_107099, NM(227), SITE(162854)), Value(1.0))) * num(k_107096)));
Value p_107103 = get(self, NM(1962), SITE(162855));
if (!truthy(p_107103)) {
{
(void)(p_107103 = ({ const Value t253860 = ({ const Value t253858 = global(NM(5), SITE(162856)); ({ const Value t253859[] = {TX(19)}; invoke(t253858, NM(41), SITE(162857), t253859, uint32_t(1)); }); }); set(self, NM(1962), t253860, SITE(162858)); t253860; }));
(void)({ const double t253861 = 0.0; set(p_107103, NM(152), Value(t253861), SITE(162859)); t253861; });
}
}
if ((((std::fabs(((num(get(p_107103, NM(152), SITE(162860))) / num(k_107096)) - 1.0)) > 0.004) || !equal(get(p_107103, NM(779), SITE(162861)), q2_107100)) || !equal(get(p_107103, NM(267), SITE(162862)), c2_107097))) {
{
(void)({ Value t253863 = p_107103; ({ const double t253862 = (W9_107101 * num(q2_107100)); set(t253863, NM(29), Value(t253862), SITE(162863)); t253862; }); });
(void)({ Value t253865 = p_107103; ({ const double t253864 = (H7_107102 * num(q2_107100)); set(t253865, NM(42), Value(t253864), SITE(162864)); t253864; }); });
(void)({ const Value t253866 = k_107096; set(p_107103, NM(152), t253866, SITE(162865)); t253866; });
(void)({ const Value t253867 = q2_107100; set(p_107103, NM(779), t253867, SITE(162866)); t253867; });
(void)({ const Value t253868 = c2_107097; set(p_107103, NM(267), t253868, SITE(162867)); t253868; });
Value z_107104 = ({ const Value t253869 = p_107103; ({ const Value t253870[] = {TX(20)}; invoke(t253869, NM(43), SITE(162868), t253870, uint32_t(1)); }); });
(void)({ const Value t253871 = z_107104; ({ const Value t253872[] = {q2_107100, q2_107100}; invoke(t253871, NM(188), SITE(162869), t253872, uint32_t(2)); }); });
(void)({ const Value t253873 = self; ({ const Value t253874[] = {z_107104, Value(((0.5 - num(get(g_107099, NM(394), SITE(162870)))) * num(k_107096))), Value((H7_107102 - 4.0)), k_107096, c2_107097, o_107098}; invoke(t253873, NM(1991), SITE(162871), t253874, uint32_t(6)); }); });
}
}
(void)({ const Value t253875 = x_107093; ({ const Value t253876[] = {p_107103, Value((Jround(((num(ox_107094) - ((0.5 - num(get(g_107099, NM(394), SITE(162872)))) * num(k_107096))) * num(q2_107100))) / num(q2_107100))), Value((Jround((((num(y_107095) - H7_107102) + 4.0) * num(q2_107100))) / num(q2_107100))), Value((num(get(p_107103, NM(29), SITE(162873))) / num(q2_107100))), Value((num(get(p_107103, NM(42), SITE(162874))) / num(q2_107100)))}; invoke(t253875, NM(47), SITE(162875), t253876, uint32_t(5)); }); });
return undefined;
}
// bits 153961
Value w18108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107311 = c[0]; Value v_107312 = c[1]; Value layer_107313 = c[2]; 
Value B14_107314 = get(self, NM(365), SITE(163314)); Value k_107315 = get(v_107312, NM(152), SITE(163315)); Value y_107316 = get(v_107312, NM(8), SITE(163316));
(void)({ const double t254339 = 1.0; set(x_107311, NM(290), Value(t254339), SITE(163317)); t254339; });
(void)({ const Value t254340 = TX(225); set(x_107311, NM(303), t254340, SITE(163318)); t254340; });
{ double i_107317 = 0.0;
for (; ({ double t254342 = i_107317; less(Value(t254342), lengthOf(B14_107314, SITE(163319)), 0); }); (void)(i_107317 = (i_107317 + 11.0))) {
if (less(element(B14_107314, (i_107317 + 9.0)), Value(0.0), 1)) {
{
Value X_107318 = ({ const Value t254343 = v_107312; ({ const Value t254344[] = {element(B14_107314, i_107317)}; invoke(t254343, NM(481), SITE(163320), t254344, uint32_t(1)); }); }); Value ty_107319 = element(B14_107314, (i_107317 + 8.0));
if (((less(X_107318, Value((-20.0)), 0) || less(X_107318, add(get(v_107312, NM(4), SITE(163321)), Value(20.0)), 1)) || !equal(Value((equal(ty_107319, get(G.BIT_4584, NM(995), SITE(163322))) ? 0.0 : 1.0)), layer_107313))) {
continue;
}
double Y_107320 = (num(y_107316) - (num(element(B14_107314, (i_107317 + 1.0))) * num(k_107315))); double a2_107321 = Jmax(1.0, (num(element(B14_107314, (i_107317 + 6.0))) * num(k_107315))); double b_107322 = Jmax(0.8, (num(element(B14_107314, (i_107317 + 7.0))) * num(k_107315)));
(void)({ const Value t254345 = x_107311; invoke(t254345, NM(35), SITE(163323), nullptr, uint32_t(0)); });
(void)({ const Value t254346 = x_107311; ({ const Value t254347[] = {X_107318, Value(Y_107320)}; invoke(t254346, NM(187), SITE(163324), t254347, uint32_t(2)); }); });
Value T6_107323 = ({ const Value t254348 = get(self, NM(372), SITE(163325)); truthy(t254348) ? t254348 : Value(function(w18109, "", 1, {}, 2)); });
(void)({ const Value t254349 = G.EDGE6_5075; set(x_107311, NM(289), t254349, SITE(163326)); t254349; });
(void)({ const double t254350 = 0.8; set(x_107311, NM(290), Value(t254350), SITE(163327)); t254350; });
(void)({ const Value t254354 = ((((equal(ty_107319, get(G.BIT_4584, NM(3462), SITE(163329))) || equal(ty_107319, get(G.BIT_4584, NM(390), SITE(163330)))) || equal(ty_107319, get(G.BIT_4584, NM(599), SITE(163331)))) || equal(ty_107319, get(G.BIT_4584, NM(3467), SITE(163332)))) ? ({ const Value t254351 = get(self, NM(1232), SITE(163328)); truthy(t254351) ? t254351 : TX(4321); }) : ({ const Value t254352[] = {({ const Value t254353 = element(G.BITCOL_5101, ty_107319); truthy(t254353) ? t254353 : TX(4321); })}; call(T6_107323, undefined, t254352, uint32_t(1)); })); set(x_107311, NM(27), t254354, SITE(163333)); t254354; });
(void)({ const Value t254355 = x_107311; invoke(t254355, NM(119), SITE(163334), nullptr, uint32_t(0)); });
if (((equal(ty_107319, get(G.BIT_4584, NM(440), SITE(163335))) || equal(ty_107319, get(G.BIT_4584, NM(38), SITE(163336)))) || equal(ty_107319, get(G.BIT_4584, NM(150), SITE(163337))))) {
{
Value st6_107325 = element(B14_107314, (i_107317 + 9.0)); Value left_107326 = (equal(st6_107325, Value(2.0)) ? ({ const Value t254356[] = {Value(((2.3 - num(element(B14_107314, (i_107317 + 10.0)))) / 2.3))}; call(G.clamp21_5037, undefined, t254356, uint32_t(1)); }) : Value((equal(st6_107325, Value(3.0)) ? 0.0 : 1.0))); double tilt2_107327 = (equal(st6_107325, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_107326)) * 0.9))); Value q2_107328 = element(B14_107314, (i_107317 + 4.0));
if (less(st6_107325, Value(1.0), 1)) {
{
if (equal(st6_107325, Value(2.0))) {
(void)({ const Value t254357 = x_107311; ({ const Value t254358[] = {Value(0.0), Value((a2_107321 * (1.0 - tilt2_107327)))}; invoke(t254357, NM(187), SITE(163338), t254358, uint32_t(2)); }); });
}
(void)({ const Value t254359 = x_107311; ({ const Value t254360[] = {Value((((std::cos(num(q2_107328)) * 0.5) * (1.0 - tilt2_107327)) * num(left_107326)))}; invoke(t254359, NM(279), SITE(163339), t254360, uint32_t(1)); }); });
}
}
if (equal(ty_107319, get(G.BIT_4584, NM(38), SITE(163340)))) {
{
(void)({ const Value t254361 = x_107311; ({ const Value t254362[] = {Value(1.0), Value(tilt2_107327)}; invoke(t254361, NM(188), SITE(163341), t254362, uint32_t(2)); }); });
(void)f5371(x_107311, Value(0.0), 0.0, a2_107321, (equal(st6_107325, Value(1.0)) ? (-num(q2_107328)) : (num(q2_107328) * 0.15)));
(void)({ const Value t254363 = x_107311; ({ const Value t254364[] = {TX(194)}; invoke(t254363, NM(204), SITE(163342), t254364, uint32_t(1)); }); });
(void)({ const Value t254365 = x_107311; invoke(t254365, NM(291), SITE(163343), nullptr, uint32_t(0)); });
(void)({ const Value t254366 = x_107311; invoke(t254366, NM(40), SITE(163344), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_107319, get(G.BIT_4584, NM(150), SITE(163345)))) {
{
(void)({ const Value t254367 = x_107311; ({ const Value t254368[] = {Value(0.0), Value(0.0), Value(a2_107321), Value((a2_107321 * tilt2_107327)), Value(0.0), Value(0.0), Value(G.TAU63_5032)}; invoke(t254367, NM(324), SITE(163346), t254368, uint32_t(7)); }); });
(void)({ const Value t254370 = ({ const Value t254369[] = {TX(446)}; call(T6_107323, undefined, t254369, uint32_t(1)); }); set(x_107311, NM(27), t254370, SITE(163347)); t254370; });
(void)({ const Value t254371 = x_107311; invoke(t254371, NM(204), SITE(163348), nullptr, uint32_t(0)); });
(void)({ const Value t254372 = x_107311; invoke(t254372, NM(291), SITE(163349), nullptr, uint32_t(0)); });
(void)({ const Value t254373 = x_107311; invoke(t254373, NM(119), SITE(163350), nullptr, uint32_t(0)); });
(void)({ const Value t254375 = ({ const Value t254374[] = {TX(4199)}; call(T6_107323, undefined, t254374, uint32_t(1)); }); set(x_107311, NM(27), t254375, SITE(163351)); t254375; });
(void)({ const Value t254376 = x_107311; ({ const Value t254377[] = {Value(0.66), Value(0.66)}; invoke(t254376, NM(188), SITE(163352), t254377, uint32_t(2)); }); });
}
}
(void)({ const Value t254378 = x_107311; ({ const Value t254379[] = {Value(0.0), Value(0.0), Value(a2_107321), Value((a2_107321 * tilt2_107327)), Value(0.0), Value(0.0), Value(G.TAU63_5032)}; invoke(t254378, NM(324), SITE(163353), t254379, uint32_t(7)); }); });
(void)({ const Value t254380 = x_107311; invoke(t254380, NM(204), SITE(163354), nullptr, uint32_t(0)); });
(void)({ const Value t254381 = x_107311; invoke(t254381, NM(291), SITE(163355), nullptr, uint32_t(0)); });
(void)({ const Value t254382 = x_107311; invoke(t254382, NM(119), SITE(163356), nullptr, uint32_t(0)); });
{ double n3_107329 = 0.0;
for (; (n3_107329 < 5.0); (n3_107329 = (n3_107329 + 1.0))) {
{
double e_107330 = ({ double t254385 = (equal(st6_107325, Value(1.0)) ? (-num(q2_107328)) : (num(q2_107328) * 0.15)); (t254385 + (({ double t254384 = n3_107329; (t254384 * G.TAU63_5032); }) / 5.0)); });
(void)({ const Value t254386 = x_107311; ({ const Value t254387[] = {Value(0.0), Value(0.0)}; invoke(t254386, NM(326), SITE(163357), t254387, uint32_t(2)); }); });
(void)({ const Value t254388 = x_107311; ({ const Value t254389[] = {Value(((std::cos(e_107330) * a2_107321) * 0.8)), Value((((std::sin(e_107330) * a2_107321) * 0.8) * tilt2_107327))}; invoke(t254388, NM(276), SITE(163358), t254389, uint32_t(2)); }); });
}
} }
(void)({ const double t254390 = 0.7; set(x_107311, NM(30), Value(t254390), SITE(163359)); t254390; });
(void)({ const Value t254391 = x_107311; invoke(t254391, NM(291), SITE(163360), nullptr, uint32_t(0)); });
(void)({ const Value t254392 = x_107311; invoke(t254392, NM(40), SITE(163361), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t254393 = x_107311; ({ const Value t254394[] = {Value((-num(element(B14_107314, (i_107317 + 4.0)))))}; invoke(t254393, NM(279), SITE(163362), t254394, uint32_t(1)); }); });
if (equal(ty_107319, get(G.BIT_4584, NM(995), SITE(163363)))) {
{
(void)({ const Value t254395 = x_107311; ({ const Value t254396[] = {Value(0.0), Value(0.0), Value(a2_107321), Value(0.0), Value(G.TAU63_5032)}; invoke(t254395, NM(275), SITE(163364), t254396, uint32_t(5)); }); });
(void)({ const Value t254397 = x_107311; ({ const Value t254398[] = {Value((a2_107321 * 0.55)), Value(0.0)}; invoke(t254397, NM(326), SITE(163365), t254398, uint32_t(2)); }); });
(void)({ const Value t254399 = x_107311; ({ const Value t254400[] = {Value(0.0), Value(0.0), Value((a2_107321 * 0.55)), Value(0.0), Value(G.TAU63_5032)}; invoke(t254399, NM(275), SITE(163366), t254400, uint32_t(5)); }); });
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(228), SITE(163367)))) {
{
(void)({ const Value t254401 = x_107311; ({ const Value t254402[] = {Value((-a2_107321)), Value(0.0)}; invoke(t254401, NM(326), SITE(163368), t254402, uint32_t(2)); }); });
(void)({ const Value t254403 = x_107311; ({ const Value t254404[] = {Value((a2_107321 * 0.4)), Value((-b_107322))}; invoke(t254403, NM(276), SITE(163369), t254404, uint32_t(2)); }); });
(void)({ const Value t254405 = x_107311; ({ const Value t254406[] = {Value(a2_107321), Value((b_107322 * 0.6))}; invoke(t254405, NM(276), SITE(163370), t254406, uint32_t(2)); }); });
(void)({ const Value t254407 = x_107311; invoke(t254407, NM(277), SITE(163371), nullptr, uint32_t(0)); });
(void)({ const Value t254408 = TX(14067); set(x_107311, NM(289), t254408, SITE(163372)); t254408; });
(void)({ const double t254409 = 0.5; set(x_107311, NM(290), Value(t254409), SITE(163373)); t254409; });
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(3462), SITE(163374)))) {
{
(void)({ const Value t254410 = x_107311; ({ const Value t254411[] = {Value((-a2_107321)), Value((-b_107322))}; invoke(t254410, NM(326), SITE(163375), t254411, uint32_t(2)); }); });
(void)({ const Value t254412 = x_107311; ({ const Value t254413[] = {Value((a2_107321 * 0.5)), Value(((-b_107322) * 0.7))}; invoke(t254412, NM(276), SITE(163376), t254413, uint32_t(2)); }); });
(void)({ const Value t254414 = x_107311; ({ const Value t254415[] = {Value(a2_107321), Value((b_107322 * 0.4))}; invoke(t254414, NM(276), SITE(163377), t254415, uint32_t(2)); }); });
(void)({ const Value t254416 = x_107311; ({ const Value t254417[] = {Value(((-a2_107321) * 0.4)), Value(b_107322)}; invoke(t254416, NM(276), SITE(163378), t254417, uint32_t(2)); }); });
(void)({ const Value t254418 = x_107311; invoke(t254418, NM(277), SITE(163379), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(961), SITE(163380)))) {
{
(void)({ const Value t254419 = x_107311; ({ const Value t254420[] = {Value(((-a2_107321) * 0.5)), Value(0.0), Value((a2_107321 * 0.16)), Value(0.0), Value(G.TAU63_5032)}; invoke(t254419, NM(275), SITE(163381), t254420, uint32_t(5)); }); });
(void)({ const Value t254421 = x_107311; ({ const Value t254422[] = {Value(((-a2_107321) * 0.34)), Value(0.0)}; invoke(t254421, NM(326), SITE(163382), t254422, uint32_t(2)); }); });
(void)({ const Value t254423 = x_107311; ({ const Value t254424[] = {Value((a2_107321 * 0.3)), Value(0.0)}; invoke(t254423, NM(276), SITE(163383), t254424, uint32_t(2)); }); });
(void)({ const Value t254425 = x_107311; ({ const Value t254426[] = {Value(((a2_107321 * 0.52) + ((a2_107321 * 0.24) * std::cos((-0.8))))), Value(((a2_107321 * 0.24) * std::sin((-0.8))))}; invoke(t254425, NM(326), SITE(163384), t254426, uint32_t(2)); }); });
(void)({ const Value t254427 = x_107311; ({ const Value t254428[] = {Value((a2_107321 * 0.52)), Value(0.0), Value((a2_107321 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t254427, NM(275), SITE(163385), t254428, uint32_t(6)); }); });
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(3791), SITE(163386)))) {
{
(void)({ const Value t254429 = x_107311; ({ const Value t254430[] = {Value(((-a2_107321) * 0.5)), Value(((-b_107322) * 0.5)), Value(a2_107321), Value(b_107322)}; invoke(t254429, NM(120), SITE(163387), t254430, uint32_t(4)); }); });
(void)({ const Value t254431 = x_107311; ({ const Value t254432[] = {Value(((-a2_107321) * 0.5)), Value(((-b_107322) * 0.2))}; invoke(t254431, NM(326), SITE(163388), t254432, uint32_t(2)); }); });
(void)({ const Value t254433 = x_107311; ({ const Value t254434[] = {Value((a2_107321 * 0.5)), Value(((-b_107322) * 0.2))}; invoke(t254433, NM(276), SITE(163389), t254434, uint32_t(2)); }); });
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(3467), SITE(163390)))) {
{
(void)({ const Value t254435 = x_107311; ({ const Value t254436[] = {Value(((-a2_107321) * 0.5)), Value((b_107322 * 0.5))}; invoke(t254435, NM(326), SITE(163391), t254436, uint32_t(2)); }); });
(void)({ const Value t254437 = x_107311; ({ const Value t254438[] = {Value(0.0), Value(((-b_107322) * 1.4)), Value((a2_107321 * 0.5)), Value((b_107322 * 0.5))}; invoke(t254437, NM(327), SITE(163392), t254438, uint32_t(4)); }); });
(void)({ const Value t254439 = x_107311; ({ const Value t254440[] = {Value(0.0), Value(((-b_107322) * 0.3)), Value(((-a2_107321) * 0.5)), Value((b_107322 * 0.5))}; invoke(t254439, NM(327), SITE(163393), t254440, uint32_t(4)); }); });
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(599), SITE(163394)))) {
{
(void)({ const Value t254441 = x_107311; ({ const Value t254442[] = {Value(((-a2_107321) * 0.5)), Value(((-b_107322) * 0.5))}; invoke(t254441, NM(326), SITE(163395), t254442, uint32_t(2)); }); });
(void)({ const Value t254443 = x_107311; ({ const Value t254444[] = {Value((a2_107321 * 0.5)), Value(((-b_107322) * 0.05))}; invoke(t254443, NM(276), SITE(163396), t254444, uint32_t(2)); }); });
(void)({ const Value t254445 = x_107311; ({ const Value t254446[] = {Value((a2_107321 * 0.5)), Value((b_107322 * 0.2))}; invoke(t254445, NM(276), SITE(163397), t254446, uint32_t(2)); }); });
(void)({ const Value t254447 = x_107311; ({ const Value t254448[] = {Value(((-a2_107321) * 0.5)), Value((b_107322 * 0.5))}; invoke(t254447, NM(276), SITE(163398), t254448, uint32_t(2)); }); });
(void)({ const Value t254449 = x_107311; invoke(t254449, NM(277), SITE(163399), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(1537), SITE(163400)))) {
{
(void)({ const Value t254450 = x_107311; ({ const Value t254451[] = {Value(((-a2_107321) * 0.5)), Value(0.0)}; invoke(t254450, NM(326), SITE(163401), t254451, uint32_t(2)); }); });
(void)({ const Value t254452 = x_107311; ({ const Value t254453[] = {Value(0.0), Value((-b_107322)), Value((a2_107321 * 0.5)), Value(((-b_107322) * 0.3))}; invoke(t254452, NM(327), SITE(163402), t254453, uint32_t(4)); }); });
(void)({ const Value t254454 = x_107311; ({ const Value t254455[] = {Value((a2_107321 * 0.42)), Value((b_107322 * 0.3))}; invoke(t254454, NM(276), SITE(163403), t254455, uint32_t(2)); }); });
(void)({ const Value t254456 = x_107311; ({ const Value t254457[] = {Value(0.0), Value((b_107322 * 0.5)), Value(((-a2_107321) * 0.5)), Value(0.0)}; invoke(t254456, NM(327), SITE(163404), t254457, uint32_t(4)); }); });
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(1274), SITE(163405)))) {
{
(void)({ Value t254458 = element(B14_107314, (i_107317 + 4.0)); double t254459 = i_107317; f5368(x_107311, a2_107321, b_107322, t254458, t254459, k_107315, T6_107323, get(self, NM(1311), SITE(163406))); });
(void)({ const Value t254460 = x_107311; invoke(t254460, NM(40), SITE(163407), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_107319, get(G.BIT_4584, NM(3792), SITE(163408)))) {
{
(void)({ const Value t254461 = x_107311; ({ const Value t254462[] = {Value(((-a2_107321) * 0.5)), Value(0.0)}; invoke(t254461, NM(326), SITE(163409), t254462, uint32_t(2)); }); });
(void)({ const Value t254463 = x_107311; ({ const Value t254464[] = {Value(((-a2_107321) * 0.1)), Value(((-a2_107321) * 0.3)), Value((a2_107321 * 0.1)), Value(0.0)}; invoke(t254463, NM(327), SITE(163410), t254464, uint32_t(4)); }); });
(void)({ const Value t254465 = x_107311; ({ const Value t254466[] = {Value((a2_107321 * 0.3)), Value((a2_107321 * 0.2)), Value((a2_107321 * 0.5)), Value(((-a2_107321) * 0.05))}; invoke(t254465, NM(327), SITE(163411), t254466, uint32_t(4)); }); });
(void)({ const Value t254467 = TX(225); set(x_107311, NM(325), t254467, SITE(163412)); t254467; });
(void)({ const double t254468 = 1.4; set(x_107311, NM(290), Value(t254468), SITE(163413)); t254468; });
(void)({ const Value t254470 = ({ const Value t254469[] = {TX(1840)}; call(T6_107323, undefined, t254469, uint32_t(1)); }); set(x_107311, NM(289), t254470, SITE(163414)); t254470; });
(void)({ const Value t254471 = x_107311; invoke(t254471, NM(291), SITE(163415), nullptr, uint32_t(0)); });
(void)({ const Value t254472 = x_107311; invoke(t254472, NM(40), SITE(163416), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t254473 = x_107311; ({ const Value t254474[] = {Value(((-a2_107321) * 0.5)), Value(((-b_107322) * 0.5)), Value(a2_107321), Value(b_107322)}; invoke(t254473, NM(120), SITE(163417), t254474, uint32_t(4)); }); });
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
(void)({ const Value t254475 = x_107311; invoke(t254475, NM(204), SITE(163418), nullptr, uint32_t(0)); });
(void)({ const Value t254476 = x_107311; invoke(t254476, NM(291), SITE(163419), nullptr, uint32_t(0)); });
(void)({ const Value t254477 = x_107311; invoke(t254477, NM(40), SITE(163420), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// up 155051
Value w18181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107896 = c[0]; Value box11_107897 = c[1]; 
Value cv_107898 = get(get(self, NM(1510), SITE(164617)), NM(888), SITE(164618)); Value key7_107899 = glue({get(box11_107897, NM(7), SITE(164619)), TX(1), get(box11_107897, NM(8), SITE(164620)), TX(1), get(box11_107897, NM(4), SITE(164621)), TX(1), get(box11_107897, NM(140), SITE(164622)), TX(1), ({ const Value t255836 = get(box11_107897, NM(394), SITE(164623)); truthy(t255836) ? t255836 : Value(0.0); }), TX(1), global(NM(9), SITE(164624)), TX(1), global(NM(10), SITE(164625)), TX(1), get(get(self, NM(1510), SITE(164626)), NM(12), SITE(164627))});
if (!equal(get(cv_107898, NM(3855), SITE(164628)), el2_107896)) {
{
(void)({ const Value t255837 = el2_107896; ({ const Value t255838[] = {cv_107898}; invoke(t255837, NM(1299), SITE(164629), t255838, uint32_t(1)); }); });
(void)({ const Value t255839 = cv_107898; set(self, NM(2514), t255839, SITE(164630)); t255839; });
(void)({ const Value t255840 = TX(2); set(self, NM(2954), t255840, SITE(164631)); t255840; });
}
}
if (truthy(({ const bool t255845 = equal(key7_107899, get(self, NM(2954), SITE(164632))); !t255845 ? Value(t255845) : Value(Jmod(({ const Value t255841 = self; const Value t255843 = get(t255841, NM(3856), SITE(164633)); const double t255844 = (num(t255843) + 1.0); set(t255841, NM(3856), Value(t255844), SITE(164634)); t255844; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t255846 = key7_107899; set(self, NM(2954), t255846, SITE(164635)); t255846; });
(void)({ const double t255847 = 0.0; set(self, NM(3856), Value(t255847), SITE(164636)); t255847; });
Value S44_107900 = get(cv_107898, NM(22), SITE(164637)); Value set8_107901 = Value(function(w18182, "set8", 2, {S44_107900, self}, 2)); Value c2_107902 = ({ const Value t255848[] = {el2_107896}; call(global(NM(2659), SITE(164638)), undefined, t255848, uint32_t(1)); }); bool stay_107903 = equal(get(c2_107902, NM(3857), SITE(164639)), TX(14080)); Value r4_107904 = ({ const bool t255850 = stay_107903; !t255850 ? Value(t255850) : ({ const Value t255849 = el2_107896; invoke(t255849, NM(11), SITE(164640), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t255852; t255852 = ({ const Value t255853 = get(self, NM(3338), SITE(164641)); if (t255853.none()) goto L255851; get(t255853, NM(888), SITE(164642)); }); L255851: t255852; }), cv_107898)) {
(void)({ const Value t255854 = made(SHAPE(2490), {cv_107898}); set(self, NM(3338), t255854, SITE(164643)); t255854; });
}
(void)({ Value t255856 = get(cv_107898, NM(105), SITE(164645)); ({ const Value t255855 = get(el2_107896, NM(80), SITE(164644)); set(t255856, NM(220), t255855, SITE(164646)); t255855; }); });
if ((equal(get(c2_107902, NM(3857), SITE(164647)), TX(14081)) && !equal(get(get(el2_107896, NM(22), SITE(164648)), NM(3858), SITE(164649)), TX(10)))) {
{
(void)({ const Value t255857 = TX(10); set(get(el2_107896, NM(22), SITE(164650)), NM(3858), t255857, SITE(164651)); t255857; });
(void)({ const Value t255858 = el2_107896; set(self, NM(159), t255858, SITE(164652)); t255858; });
}
}
(void)({ const Value t255859[] = {TX(14082), (stay_107903 ? TX(14080) : TX(14083))}; call(set8_107901, undefined, t255859, uint32_t(2)); });
(void)({ const Value t255860[] = {TX(14084), get(c2_107902, NM(3858), SITE(164653))}; call(set8_107901, undefined, t255860, uint32_t(2)); });
(void)({ const Value t255861[] = {TX(14085), TX(305)}; call(set8_107901, undefined, t255861, uint32_t(2)); });
(void)({ const Value t255862[] = {TX(13), add(({ Value t255863 = (stay_107903 ? get(r4_107904, NM(12), SITE(164654)) : get(el2_107896, NM(3859), SITE(164655))); add(t255863, get(box11_107897, NM(7), SITE(164656))); }), TX(8))}; call(set8_107901, undefined, t255862, uint32_t(2)); });
(void)({ const Value t255864[] = {TX(80), add(({ Value t255865 = (stay_107903 ? get(r4_107904, NM(13), SITE(164657)) : get(el2_107896, NM(3860), SITE(164658))); add(t255865, get(box11_107897, NM(8), SITE(164659))); }), TX(8))}; call(set8_107901, undefined, t255864, uint32_t(2)); });
(void)({ const Value t255866[] = {TX(5383), add(get(box11_107897, NM(4), SITE(164660)), TX(8))}; call(set8_107901, undefined, t255866, uint32_t(2)); });
(void)({ const Value t255867[] = {TX(5384), add(({ Value t255869 = get(box11_107897, NM(140), SITE(164661)); add(t255869, ({ const Value t255868 = get(box11_107897, NM(394), SITE(164662)); truthy(t255868) ? t255868 : Value(0.0); })); }), TX(8))}; call(set8_107901, undefined, t255867, uint32_t(2)); });
(void)({ const Value t255870[] = {TX(14086), (truthy(get(get(self, NM(1510), SITE(164663)), NM(12), SITE(164664))) ? TX(14087) : TX(305))}; call(set8_107901, undefined, t255870, uint32_t(2)); });
return undefined;
}
// at14 156733
Value w18371(const Call& c) { (void)c;     Value g_108629 = c[0]; Value d_108630 = c[1]; 
Value k_108631 = ({ const Value t258388 = g_108629; ({ const Value t258389[] = {Value(function(w18372, "", 1, {d_108630}, 2))}; invoke(t258388, NM(686), SITE(167233), t258389, uint32_t(1)); }); });
return (less(k_108631, Value(1.0), 0) ? null : Value((num(k_108631) - ({ double t258391 = (num(element(g_108629, k_108631)) - num(d_108630)); (t258391 / Jmax(0.000001, ({ Value t258390 = element(g_108629, k_108631); (num(t258390) - num(element(g_108629, (num(k_108631) - 1.0)))); }))); }))));
}
// age 157279
Value w18408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108725 = c[0]; 
return Value((({ Value t258600 = get(self, NM(456), SITE(167414)); (num(t258600) - (num(t_108725) / 10.0)); }) / 1000.0));
}
// row 157408
Value w18419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108785 = c[0]; Value b_108786 = c[1]; Value a2_108787 = c[2]; 
return listed({get(b_108786, NM(1291), SITE(167640)), ({ const Value t258817[] = {Value(({ Value t258818 = get(b_108786, NM(103), SITE(167641)); (num(t258818) - num(get(get(H7_108785, NM(1565), SITE(167642)), NM(461), SITE(167643)))); })), Value(100.0)}; call(G.r_5246, undefined, t258817, uint32_t(2)); }), ({ const Value t258819[] = {get(b_108786, NM(8), SITE(167644)), Value(100.0)}; call(G.r_5246, undefined, t258819, uint32_t(2)); }), ({ const Value t258820[] = {get(b_108786, NM(296), SITE(167645)), Value(100.0)}; call(G.r_5246, undefined, t258820, uint32_t(2)); }), ({ const Value t258821[] = {get(b_108786, NM(866), SITE(167646)), Value(100.0)}; call(G.r_5246, undefined, t258821, uint32_t(2)); }), ({ const Value t258822[] = {get(b_108786, NM(857), SITE(167647)), Value(1000.0)}; call(G.r_5246, undefined, t258822, uint32_t(2)); }), ({ const Value t258823[] = {({ const Value t258824[] = {({ const Value t258825 = a2_108787; truthy(t258825) ? t258825 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258824, uint32_t(3)); }), Value(100.0)}; call(G.r_5246, undefined, t258823, uint32_t(2)); }), ({ const Value t258826[] = {(truthy(get(b_108786, NM(1077), SITE(167650))) ? ({ const Value t258827 = get(b_108786, NM(0), SITE(167648)); truthy(t258827) ? t258827 : Value(0.0); }) : get(b_108786, NM(0), SITE(167649)))}; call(G.r_5246, undefined, t258826, uint32_t(1)); }), (truthy(get(b_108786, NM(1077), SITE(167653))) ? ({ const Value t258828 = get(b_108786, NM(38), SITE(167651)); truthy(t258828) ? t258828 : Value(0.0); }) : get(b_108786, NM(38), SITE(167652))), ({ const Value t258829[] = {({ const Value t258830 = get(b_108786, NM(2027), SITE(167654)); truthy(t258830) ? t258830 : Value(0.0); }), Value(100.0)}; call(G.r_5246, undefined, t258829, uint32_t(2)); }), ({ const Value t258831[] = {({ const Value t258832 = get(b_108786, NM(392), SITE(167655)); truthy(t258832) ? t258832 : Value(0.0); }), Value(100.0)}; call(G.r_5246, undefined, t258831, uint32_t(2)); }), Value(std::ceil(num(get(b_108786, NM(2034), SITE(167656))))), ({ const Value t258833 = G.OUTS_5242; ({ const Value t258834[] = {get(b_108786, NM(143), SITE(167657))}; invoke(t258833, NM(229), SITE(167658), t258834, uint32_t(1)); }); })});
}
// missed 157852
Value w18446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_108923 = c[0]; Value A3_108924 = c[1]; 
if (truthy(({ const Value t259278 = ({ const Value t259277 = get(self, NM(610), SITE(167998)); truthy(t259277) ? t259277 : Value(less(get(self, NM(2055), SITE(167999)), Value(3.0), 0)); }); truthy(t259278) ? t259278 : Value((less(u_108923, Value(0.15), 0) && less(get(self, NM(2058), SITE(168000)), Value(0.035), 0))); }))) {
return undefined;
}
Value x_108925 = get(self, NM(2058), SITE(168001)); double q2_108926 = ({ Value t259281 = ({ const Value t259279[] = {x_108925, Value(0.08), Value(0.24)}; call(G.ease14_5266, undefined, t259279, uint32_t(3)); }); (num(t259281) * num(({ const Value t259280[] = {u_108923, Value(0.3), Value(1.5)}; call(G.ease14_5266, undefined, t259280, uint32_t(3)); }))); });
(void)({ const double t259282 = 0.0; set(self, NM(2058), Value(t259282), SITE(168002)); t259282; });
if ((less(x_108925, Value(0.02), 0) || !less(get(self, NM(2059), SITE(168003)), Value(0.0001), 1))) {
return undefined;
}
if (less(x_108925, Value(0.07), 1)) {
{
(void)({ const double t259283 = 0.0; set(self, NM(2055), Value(t259283), SITE(168004)); t259283; });
if ((q2_108926 > 0.1)) {
{
(void)({ const double t259284 = Jmax(num(get(self, NM(2063), SITE(168005))), q2_108926); set(self, NM(2063), Value(t259284), SITE(168006)); t259284; });
({ const Value t259285 = self; const Value t259287 = get(t259285, NM(2064), SITE(168007)); const double t259288 = (num(t259287) + 1.0); set(t259285, NM(2064), Value(t259288), SITE(168008)); t259288; });
}
}
double to2_108927 = ({ double t259297 = ({ double t259293 = ({ Value t259289 = get(self, NM(60), SITE(168009)); (num(t259289) / num(add(Value(1.0), x_108925))); }); (t259293 * ({ double t259292 = ((0.96 - (0.09 * num(({ const Value t259290[] = {x_108925, Value(0.07), Value(0.13)}; call(G.ease14_5266, undefined, t259290, uint32_t(3)); })))) - (0.24 * q2_108926)); (t259292 - (0.14 * num(({ const Value t259291[] = {x_108925, Value(0.2), Value(0.6)}; call(G.ease14_5266, undefined, t259291, uint32_t(3)); })))); })); }); (t259297 - ({ double t259296 = ((9.0 * num(({ const Value t259294[] = {x_108925, Value(0.07), Value(0.12)}; call(G.ease14_5266, undefined, t259294, uint32_t(3)); }))) + (6.0 * q2_108926)); (t259296 * num(({ const Value t259295[] = {Value(((num(A3_108924) / G.G20_5264) - 1.0)), Value(0.0), Value(1.5)}; call(G.clamp27_5265, undefined, t259295, uint32_t(3)); }))); })); });
(void)({ const double t259298 = Jmax(0.0, (num(get(self, NM(60), SITE(168010))) - Jmax(8.0, to2_108927))); set(self, NM(2056), Value(t259298), SITE(168011)); t259298; });
}
}
return undefined;
}
// behind 158256
Value w18482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109070 = c[0]; Value v_109071 = c[1]; 
double want_109072 = 999.0; double tow_109073 = 0.0;
(void)({ const bool t259714 = false; set(self, NM(2059), Value(t259714), SITE(168412)); t259714; });
Value S44_109074 = get(self, NM(863), SITE(168413)); double B14_109075 = (({ double t259717 = ({ double t259716 = ({ Value t259715 = get(self, NM(1159), SITE(168414)); (num(t259715) * num(get(get(self, NM(779), SITE(168415)), NM(392), SITE(168416)))); }); (t259716 * num(get(get(self, NM(1565), SITE(168417)), NM(2020), SITE(168418)))); }); (t259717 * num(get(self, NM(3946), SITE(168419)))); }) * 0.8);
{ double i_109076 = 0.0;
for (; ({ double t259719 = i_109076; less(Value(t259719), get(H7_109070, NM(126), SITE(168420)), 0); }); (i_109076 = (i_109076 + 1.0))) {
{
Value b_109077 = ({ Value t259720 = get(H7_109070, NM(292), SITE(168421)); element(t259720, i_109076); });
if (equal(b_109077, self)) {
continue;
}
double ds_109078 = ({ Value t259721 = get(b_109077, NM(103), SITE(168422)); (num(t259721) - num(get(self, NM(103), SITE(168423)))); });
if (((ds_109078 <= 0.0) || (ds_109078 > 260.0))) {
continue;
}
double gap3_109079 = (ds_109078 - (num(({ Value t259722 = get(b_109077, NM(85), SITE(168424)); add(t259722, get(self, NM(85), SITE(168425))); })) / 2.0)); Value h4_109080 = (truthy(({ const Value t259728 = ({ const bool t259727 = less(v_109071, Value(8.0), 0); !t259727 ? Value(t259727) : get(b_109077, NM(3936), SITE(168428)); }); !truthy(t259728) ? t259728 : Value((gap3_109079 < 12.0)); })) ? add(({ Value t259725 = ({ const Value t259723[] = {b_109077}; call(G.halfWide_5220, undefined, t259723, uint32_t(1)); }); add(t259725, ({ const Value t259724[] = {self}; call(G.halfWide_5220, undefined, t259724, uint32_t(1)); })); }), Value(0.1)) : Value(((num(({ Value t259726 = get(b_109077, NM(4), SITE(168426)); add(t259726, get(self, NM(4), SITE(168427))); })) / 2.0) + 0.12))); double d_109081 = std::fabs(({ Value t259729 = get(b_109077, NM(8), SITE(168429)); (num(t259729) - num(get(self, NM(8), SITE(168430)))); })); Value by3_109082 = (truthy(get(b_109077, NM(3936), SITE(168434))) ? ({ Value t259731 = get(b_109077, NM(8), SITE(168431)); add(t259731, ({ const Value t259730[] = {get(b_109077, NM(866), SITE(168432)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t259730, uint32_t(3)); })); }) : get(b_109077, NM(8), SITE(168433)));
if (((gap3_109079 < 60.0) && (d_109081 < 1.6))) {
{
double share9_109089 = ({ double t259736 = ({ Value t259734 = ({ const Value t259732[] = {Value((1.6 - d_109081))}; call(G.clamp4_264, undefined, t259732, uint32_t(1)); }); (num(t259734) * Jmin(1.0, (({ Value t259733 = get(b_109077, NM(4), SITE(168435)); (num(t259733) * num(get(b_109077, NM(85), SITE(168436)))); }) / 7.5))); }); (t259736 * num(({ const Value t259735[] = {Value((num(get(b_109077, NM(296), SITE(168437))) / 30.0))}; call(G.clamp4_264, undefined, t259735, uint32_t(1)); }))); });
(void)(tow_109073 = ({ double t259737 = tow_109073; Jmax(t259737, (((less(get(b_109077, NM(2011), SITE(168438)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_109089) * (1.0 - (gap3_109079 / 62.0)))); }));
}
}
bool now5_109083 = less(Value(d_109081), h4_109080, 0);
bool then_109084 = less(Value(std::fabs((num(by3_109082) - num(get(self, NM(809), SITE(168439)))))), h4_109080, 0);
if (((!now5_109083 && !then_109084) && !equal(b_109077, get(self, NM(3945), SITE(168440))))) {
continue;
}
Value bv_109085 = (truthy(get(b_109077, NM(3936), SITE(168443))) ? ({ const Value t259738 = self; ({ const Value t259739[] = {H7_109070, b_109077, Value(gap3_109079)}; invoke(t259738, NM(1322), SITE(168441), t259739, uint32_t(3)); }); }) : get(b_109077, NM(296), SITE(168442))); double u_109086 = (num(v_109071) - num(bv_109085));
if (((((u_109086 > 0.0) && now5_109083) && !then_109084) && !equal(b_109077, get(self, NM(3945), SITE(168444))))) {
{
double ay2_109090 = Jmin(4.0, (0.7 * num(get(self, NM(661), SITE(168445))))); double n3_109091 = (num(h4_109080) - d_109081); double w_109092 = std::fabs(num(get(self, NM(866), SITE(168446)))); double t_109093 = Jmax(((std::sqrt(((w_109092 * w_109092) + ((2.0 * ay2_109090) * n3_109091))) - w_109092) / ay2_109090), (n3_109091 / Jmax(0.4, Jmin((0.3 * num(v_109071)), 4.6))));
if (((gap3_109079 - (u_109086 * t_109093)) > (truthy(get(b_109077, NM(3936), SITE(168447))) ? (1.0 + (0.25 * u_109086)) : 0.6))) {
continue;
}
}
}
if (((!now5_109083 && then_109084) && (gap3_109079 < 0.0))) {
continue;
}
if ((equal(b_109077, get(self, NM(3945), SITE(168448))) && !then_109084)) {
{
double n3_109094 = (num(add(({ Value t259743 = ({ Value t259741 = ({ const Value t259740[] = {b_109077}; call(G.halfWide_5220, undefined, t259740, uint32_t(1)); }); add(t259741, Value((num(get(self, NM(4), SITE(168449))) / 2.0))); }); add(t259743, Value((2.2 * std::sin(num(({ const Value t259742[] = {Value(std::fabs(num(get(self, NM(857), SITE(168450))))), Value(0.12), Value(0.5)}; call(G.clamp4_264, undefined, t259742, uint32_t(3)); })))))); }), Value(0.12))) - d_109081); double room9_109095 = (gap3_109079 - 0.4);
if ((n3_109094 <= 0.0)) {
continue;
}
(void)(now5_109083 = true);
double w_109096 = std::fabs(num(get(self, NM(866), SITE(168451)))); double t_109097 = Jmax(((std::sqrt(((w_109096 * w_109096) + (6.0 * n3_109094))) - w_109096) / 3.0), (n3_109094 / (1.2 + (0.12 * Jmax(0.0, room9_109095)))));
if ((room9_109095 > ({ double t259746 = ({ double t259745 = (n3_109094 / G.TURN2_5316); (t259745 * num(({ const Value t259744[] = {Value((u_109086 / Jmax(1.0, num(v_109071)))), Value(0.2), Value((less(bv_109085, Value((-0.3)), 0) ? 2.0 : 1.0))}; call(G.clamp4_264, undefined, t259744, uint32_t(3)); }))); }); (t259746 + (truthy(get(self, NM(158), SITE(168452))) ? 0.5 : 0.0)); }))) {
{
(void)(want_109072 = ({ double t259747 = want_109072; Jmin(t259747, num(add(bv_109085, Value(Jmax(1.2, (room9_109095 / t_109097)))))); }));
continue;
}
}
if ((less(bv_109085, Value(1.0), 0) && (room9_109095 < 6.0))) {
{
(void)(want_109072 = 0.0);
(void)({ const bool t259748 = true; set(self, NM(2059), Value(t259748), SITE(168453)); t259748; });
(void)({ const double t259749 = Jmin(4.0, (1.6 - (Jmin(0.0, num(bv_109085)) * 1.5))); set(self, NM(3062), Value(t259749), SITE(168454)); t259749; });
continue;
}
}
}
}
Value g0_109087 = (truthy(get(b_109077, NM(3936), SITE(168459))) ? Value(({ double t259751 = (num(get(S44_109074, NM(1064), SITE(168455))) * 0.55); (t259751 + ((truthy(({ const Value t259750 = get(b_109077, NM(1077), SITE(168456)); truthy(t259750) ? t259750 : get(b_109077, NM(1614), SITE(168457)); })) ? 0.05 : 0.03) * num(v_109071))); })) : ({ Value t259752 = get(S44_109074, NM(1064), SITE(168458)); add(t259752, Value((0.03 * num(v_109071)))); })); double r4_109088 = (gap3_109079 - num((truthy(({ const Value t259753[] = {b_109077}; call(G.lame_5313, undefined, t259753, uint32_t(1)); })) ? Value(Jmax(num(g0_109087), 5.8)) : g0_109087)));
if (truthy(({ const Value t259756 = ({ const Value t259755 = ({ const Value t259754[] = {b_109077}; call(G.lame_5313, undefined, t259754, uint32_t(1)); }); !truthy(t259755) ? t259755 : Value(less(bv_109085, Value(0.5), 0)); }); !truthy(t259756) ? t259756 : Value((r4_109088 < 0.3)); }))) {
{
(void)(want_109072 = 0.0);
if ((less(bv_109085, Value((-0.3)), 0) && (gap3_109079 < 4.0))) {
{
(void)({ const bool t259757 = true; set(self, NM(2059), Value(t259757), SITE(168460)); t259757; });
(void)({ const double t259758 = Jmin(4.0, (1.2 - num(bv_109085))); set(self, NM(3062), Value(t259758), SITE(168461)); t259758; });
}
}
continue;
}
}
(void)(want_109072 = ({ double t259759 = want_109072; Jmin(t259759, num(((r4_109088 > 0.0) ? add(bv_109085, Value(std::sqrt(((2.0 * B14_109075) * r4_109088)))) : Value(Jmax(0.0, num(add(bv_109085, Value((r4_109088 * 0.8))))))))); }));
if (truthy(({ const Value t259760 = get(b_109077, NM(3936), SITE(168462)); !truthy(t259760) ? t259760 : Value(!truthy(get(b_109077, NM(143), SITE(168463)))); }))) {
{
bool lit8_109098 = less(get(b_109077, NM(1163), SITE(168464)), Value(1.5), 1); bool near14_109099 = ({ Value t259767 = ({ const Value t259761 = get(self, NM(1565), SITE(168465)); ({ const Value t259762[] = {get(b_109077, NM(142), SITE(168466)), Value(({ double t259766 = ({ double t259764 = ({ Value t259763 = get(b_109077, NM(103), SITE(168467)); (num(t259763) - num(get(get(self, NM(1565), SITE(168468)), NM(461), SITE(168469)))); }); (t259764 + (num(get(b_109077, NM(296), SITE(168470))) * 1.5)); }); (t259766 + (({ Value t259765 = get(b_109077, NM(296), SITE(168471)); (num(t259765) * num(get(b_109077, NM(296), SITE(168472)))); }) * 0.045)); }))}; invoke(t259761, NM(267), SITE(168473), t259762, uint32_t(2)); }); }); less(t259767, get(b_109077, NM(296), SITE(168474)), 0); });
if ((lit8_109098 || near14_109099)) {
(void)(want_109072 = ({ double t259770 = want_109072; Jmin(t259770, std::sqrt(Jmax(0.0, ({ double t259769 = ((2.0 * B14_109075) * Jmax(0.0, ((gap3_109079 - 1.2) - ((lit8_109098 ? 0.1 : 0.03) * num(v_109071))))); (t259769 + ({ double t259768 = ((num(bv_109085) * num(bv_109085)) * B14_109075); (t259768 / Jmax(B14_109075, num(get(b_109077, NM(1163), SITE(168475))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t259771 = self; const Value t259773 = get(t259771, NM(2270), SITE(168476)); const Value t259774 = add(t259773, Value((({ double t259775 = tow_109073; (t259775 - num(get(self, NM(2270), SITE(168477)))); }) * 0.08))); set(t259771, NM(2270), t259774, SITE(168478)); t259774; });
return Value(want_109072);
}
// seated 159834
Value w18618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109641 = c[0]; 
return ({ const Value t261666 = get(self, NM(818), SITE(170461)); const Value t261667 = get(c2_109641, NM(425), SITE(170462)); Value t261665 = element(t261666, t261667); if (!truthy(t261665)) { t261665 = made(SHAPE(2579), {Value(({ double t261670 = (less(({ const Value t261668 = self; invoke(t261668, NM(1391), SITE(170463), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t261670 * (0.15 + (0.7 * num(({ const Value t261669 = self; invoke(t261669, NM(1391), SITE(170464), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t261671 = self; invoke(t261671, NM(1391), SITE(170465), nullptr, uint32_t(0)); })))))}); put(t261666, t261667, t261665); } t261665; });
}
// decode 160047
Value w18658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109757 = c[0]; 
return ({ const Value t262066 = ({ const Value t262064 = ({ const Value t262062 = self; ({ const Value t262063[] = {id_109757}; invoke(t262062, NM(1329), SITE(170887), t262063, uint32_t(1)); }); }); ({ const Value t262065[] = {Value(function(w18659, "", 1, {self}, 2))}; invoke(t262064, NM(1340), SITE(170888), t262065, uint32_t(1)); }); }); ({ const Value t262067[] = {Value(function(w18661, "", 0, {}, 2))}; invoke(t262066, NM(2830), SITE(170889), t262067, uint32_t(1)); }); });
}
// function 160246
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value e_109852 = c[0]; 
return Value((({ double t262508 = ({ Value t262505 = ({ const Value t262503[] = {e_109852, TX(14449), TX(14446)}; call(G.at16_5367, undefined, t262503, uint32_t(3)); }); (num(t262505) * num(({ Value t262504 = get(e_109852, NM(426), SITE(171240)); add(t262504, get(e_109852, NM(549), SITE(171241))); }))); }); (t262508 * num(({ const Value t262506 = e_109852; ({ const Value t262507[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t262506, NM(652), SITE(171242), t262507, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160338
Value w18787(const Call& c) { (void)c;     Value e_109938 = c[0]; 
return Value(({ double t263091 = ({ Value t263089 = ({ const Value t263086 = e_109938; ({ const Value t263087[] = {TX(34), TX(600), TX(3654), TX(486)}; invoke(t263086, NM(81), SITE(171523), t263087, uint32_t(4)); }); }); (num(t263089) * (truthy(({ const Value t263088 = get(e_109938, NM(1449), SITE(171524)); truthy(t263088) ? t263088 : Value(less(get(e_109938, NM(542), SITE(171525)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t263091 * num(({ Value t263090 = get(e_109938, NM(549), SITE(171526)); add(t263090, Value((0.7 * num(get(e_109938, NM(426), SITE(171527)))))); }))); }));
}
// function 160351
Value w18798(const Call& c) { (void)c;     Value e_109949 = c[0]; 
return Value((({ double t263179 = ({ Value t263176 = ({ const Value t263172 = e_109949; ({ const Value t263173[] = {TX(3654)}; invoke(t263172, NM(81), SITE(171567), t263173, uint32_t(1)); }); }); (num(t263176) * num(({ const Value t263174 = e_109949; ({ const Value t263175[] = {Value((-3.0)), Value(2.0)}; invoke(t263174, NM(624), SITE(171568), t263175, uint32_t(2)); }); }))); }); (t263179 * num(({ const Value t263177 = e_109949; ({ const Value t263178[] = {Value(52.0), Value(196.0)}; invoke(t263177, NM(652), SITE(171569), t263178, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160367
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value e_109964 = c[0]; 
return Value(({ double t263304 = ({ Value t263300 = get(e_109964, NM(1751), SITE(171615)); (num(t263300) * (1.0 - num(({ const Value t263299[] = {get(e_109964, NM(608), SITE(171616)), Value((-7.0)), Value((-3.0))}; call(G.up3_5365, undefined, t263299, uint32_t(3)); })))); }); (t263304 * num(({ Value t263303 = ({ Value t263302 = ({ double t263301 = (0.4 * num(get(e_109964, NM(502), SITE(171617)))); add(Value(t263301), get(e_109964, NM(426), SITE(171618))); }); add(t263302, get(e_109964, NM(549), SITE(171619))); }); add(t263303, get(e_109964, NM(4086), SITE(171620))); }))); }));
}
// function 160567
Value w18951(const Call& c) { (void)c;     Value e_110110 = c[0]; 
return Value((({ Value t264161 = ({ Value t264158 = get(e_110110, NM(549), SITE(172029)); add(t264158, Value((0.4 * num(get(e_110110, NM(426), SITE(172030)))))); }); (num(t264161) * num(add(Value(0.5), ({ const Value t264159 = e_110110; ({ const Value t264160[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t264159, NM(652), SITE(172031), t264160, uint32_t(3)); }); })))); }) * 0.9));
}
// function 160591
Value w18973(const Call& c) { (void)c;     Value e_110132 = c[0]; 
return Value((({ double t264296 = ({ double t264295 = ({ Value t264292 = ({ const bool t264290 = equal(get(e_110132, NM(623), SITE(172104)), TX(14465)); t264290 ? Value(t264290) : Value((0.8 * double(equal(get(e_110132, NM(623), SITE(172105)), TX(14480))))); }); (num(t264292) * ({ double t264291 = (num(get(e_110132, NM(426), SITE(172106))) * 2.2); (t264291 + (0.5 * num(get(e_110132, NM(549), SITE(172107))))); })); }); (t264295 * num(({ const Value t264293 = e_110132; ({ const Value t264294[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t264293, NM(652), SITE(172108), t264294, uint32_t(3)); }); }))); }); (t264296 * double(less(get(e_110132, NM(608), SITE(172109)), Value(14.0), 1))); }) * 1.6));
}
// function 160604
Value w18985(const Call& c) { (void)c;     Value e_110144 = c[0]; 
return Value((({ Value t264364 = ({ const Value t264360 = e_110144; ({ const Value t264361[] = {TX(34)}; invoke(t264360, NM(81), SITE(172146), t264361, uint32_t(1)); }); }); (num(t264364) * ({ double t264363 = (num(get(e_110144, NM(4086), SITE(172147))) * 1.8); (t264363 + ({ double t264362 = (0.5 * num(get(e_110144, NM(4087), SITE(172148)))); (t264362 * num(get(e_110144, NM(502), SITE(172149)))); })); })); }) * 1.2));
}
// function 160745
Value w19055(const Call& c) { (void)c;   const Value tags_110222 = c.fn->held_()[0];  Value q2_110234 = c[0]; 
return ({ const Value t264979 = tags_110222; ({ const Value t264980[] = {q2_110234}; invoke(t264979, NM(84), SITE(172532), t264980, uint32_t(1)); }); });
}
// function 160980
Value w19090(const Call& c) { (void)c;   const Value r4_110325 = c.fn->held_()[0];  Value q2_110350 = c[0]; 
return Value(({ Value t265448 = get(q2_110350, NM(296), SITE(172995)); equal(t265448, get(r4_110325, NM(296), SITE(172996))); }));
}
// function 161479
Value w19148(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_110595 = c.fn->held_()[0];  Value k_110597 = c[0]; 
return ({ const Value t266299 = ({ const bool t266291 = equal(k_110597, name_110595); t266291 ? Value(t266291) : ({ const Value t266290 = ({ const Value t266284 = k_110597; ({ const Value t266285[] = {name_110595}; invoke(t266284, NM(201), SITE(173778), t266285, uint32_t(1)); }); }); !truthy(t266290) ? t266290 : ({ const Value t266286 = regex(TX(14536), ""); ({ const Value t266287[] = {({ const Value t266288 = k_110597; ({ const Value t266289[] = {lengthOf(name_110595, SITE(173779))}; invoke(t266288, NM(74), SITE(173780), t266289, uint32_t(1)); }); })}; invoke(t266286, NM(72), SITE(173781), t266287, uint32_t(1)); }); }); }); }); !truthy(t266299) ? t266299 : ({ const Value t266298 = ({ const Value t266293 = ({ const Value t266292 = get(element(get(self, NM(4001), SITE(173782)), k_110597), NM(1120), SITE(173783)); truthy(t266292) ? t266292 : listed({get(self, NM(104), SITE(173784))}); }); ({ const Value t266294[] = {get(self, NM(104), SITE(173785))}; invoke(t266293, NM(443), SITE(173786), t266294, uint32_t(1)); }); }); truthy(t266298) ? t266298 : ({ const bool t266297 = equal(get(self, NM(104), SITE(173787)), TX(452)); !t266297 ? Value(t266297) : ({ const Value t266295 = G.UNDER_GLASS_5411; ({ const Value t266296[] = {name_110595}; invoke(t266295, NM(84), SITE(173788), t266296, uint32_t(1)); }); }); }); }); });
}
// function 161789
Value w19181(const Call& c) { (void)c;   const Value g_110719 = c.fn->held_()[0]; const Value s2_110718 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266778 = g_110719; invoke(t266778, NM(3908), SITE(174240), nullptr, uint32_t(0)); });
(void)({ const Value t266779 = s2_110718; invoke(t266779, NM(3908), SITE(174241), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266777) { (void)t266777; 
} }
return undefined;
}
// function 161854
Value w19190(const Call& c) { (void)c;   const Value p_110746 = c.fn->held_()[0];  Value v2_110751 = c[0]; 
return ({ const bool t266872 = !equal(get(get(v2_110751, NM(124), SITE(174340)), NM(2342), SITE(174341)), TX(622)); !t266872 ? Value(t266872) : ({ const Value t266871 = f19189(p_110746); truthy(t266871) ? t266871 : Value(!truthy(f19189(get(v2_110751, NM(124), SITE(174342))))); }); });
}
// clock8 162486
Value w19246(const Call& c) { (void)c;      
return Value((num(({ const Value t267793 = global(NM(745), SITE(175237)); invoke(t267793, NM(219), SITE(175238), nullptr, uint32_t(0)); })) / 1000.0));
}
// local 162762
Value w19285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111139 = c[0]; 
Value l_111140 = ({ Value t268144; t268144 = element(({ const Value t268145 = get(self, NM(892), SITE(175585)); if (t268145.none()) goto L268143; get(t268145, NM(806), SITE(175586)); }), g_111139); L268143: t268144; });
if (!truthy(l_111140)) {
return null;
}
Value t_111141 = ({ const Value t268146 = global(NM(745), SITE(175587)); invoke(t268146, NM(219), SITE(175588), nullptr, uint32_t(0)); }); Value H7_111142 = get(self, NM(2131), SITE(175589)); Value m3_111143 = ({ Value t268148; t268148 = ({ const Value t268149 = self; const Value t268150 = get(t268149, NM(2237), SITE(175590)); if (t268150.none()) goto L268147; call(t268150, t268149, nullptr, uint32_t(0)); }); L268147: t268148; }); Value lim9_111144 = ({ Value t268151 = G.LIMIT_5432; element(t268151, get(get(self, NM(76), SITE(175591)), NM(110), SITE(175592))); }); Value ok2_111145 = ({ const Value t268152 = l_111140; ({ const Value t268153[] = {Value(function(w19286, "", 1, {m3_111143}, 2))}; invoke(t268152, NM(70), SITE(175593), t268153, uint32_t(1)); }); }); Value fresh5_111146 = ({ const Value t268154 = ok2_111145; ({ const Value t268155[] = {Value(function(w19287, "", 1, {t_111141, H7_111142}, 2))}; invoke(t268154, NM(70), SITE(175594), t268155, uint32_t(1)); }); });
if (truthy(({ const bool t268158 = !truthy(lengthOf(fresh5_111146, SITE(175595))); !t268158 ? Value(t268158) : ({ const Value t268156 = G.ONCE3_5436; ({ const Value t268157[] = {g_111139}; invoke(t268156, NM(84), SITE(175596), t268157, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_111147 = ({ const Value t268159 = fresh5_111146; ({ const Value t268160[] = {Value(function(w19288, "", 1, {lim9_111144}, 2))}; invoke(t268159, NM(70), SITE(175597), t268160, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_111147, SITE(175598)))) {
(void)(pool4_111147 = (truthy(lengthOf(fresh5_111146, SITE(175603))) ? fresh5_111146 : ({ const Value t268164 = ({ const Value t268162 = ({ const Value t268161 = ok2_111145; invoke(t268161, NM(74), SITE(175599), nullptr, uint32_t(0)); }); ({ const Value t268163[] = {Value(function(w19289, "", 2, {H7_111142}, 2))}; invoke(t268162, NM(78), SITE(175600), t268163, uint32_t(1)); }); }); ({ const Value t268165[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_111145, SITE(175601)))) >> (u32(1.0) & 31))))}; invoke(t268164, NM(74), SITE(175602), t268165, uint32_t(2)); }); })));
}
Value c2_111148 = ({ Value t268168 = pool4_111147; element(t268168, std::floor(({ Value t268167 = ({ const Value t268166 = self; invoke(t268166, NM(1391), SITE(175604), nullptr, uint32_t(0)); }); (num(t268167) * num(lengthOf(pool4_111147, SITE(175605)))); }))); });
if (truthy(c2_111148)) {
{
(void)({ const Value t268169 = t_111141; put(H7_111142, get(c2_111148, NM(80), SITE(175606)), t268169); t268169; });
(void)({ const Value t268170 = self; invoke(t268170, NM(400), SITE(175607), nullptr, uint32_t(0)); });
}
}
return ({ const Value t268171 = c2_111148; truthy(t268171) ? t268171 : null; });
}
// function 164096
Value w19442(const Call& c) { (void)c;   const Value b_111772 = c.fn->held_()[0]; const Value x_111763 = c.fn->held_()[1]; const Value k_111764 = c.fn->held_()[2];  Value h4_111797 = c[0]; Value n3_111798 = c[1]; 
for (Walk t270119(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t270119.next();) { const Value t270120 = listOf(t270119.now()); Value part3_111799 = element(t270120, 0.0); Value al_111800 = element(t270120, 1.0);
{
(void)({ const Value t270122 = glue({TX(14621), Value(({ double t270121 = (num(al_111800) * num(add(n3_111798, Value(1.0)))); (t270121 * (0.85 - (0.3 * num(b_111772)))); })), TX(22)}); set(x_111763, NM(289), t270122, SITE(177155)); t270122; });
(void)({ const double t270123 = Jmax(0.7, (0.013 * num(k_111764))); set(x_111763, NM(290), Value(t270123), SITE(177156)); t270123; });
(void)({ const Value t270124 = x_111763; invoke(t270124, NM(119), SITE(177157), nullptr, uint32_t(0)); });
{ double i_111801 = 0.0;
for (; ({ double t270126 = i_111801; less(Value(t270126), lengthOf(h4_111797, SITE(177158)), 0); }); (void)(i_111801 = (i_111801 + 4.0))) {
{
const Value t270127 = listOf(listed({element(h4_111797, i_111801), element(h4_111797, (i_111801 + 1.0)), element(h4_111797, (i_111801 + 2.0)), element(h4_111797, (i_111801 + 3.0))})); Value a2_111802 = element(t270127, 0.0); Value c2_111803 = element(t270127, 1.0); Value w_111804 = element(t270127, 2.0); Value d_111805 = element(t270127, 3.0); double o_111806 = ((1.0 - num(part3_111799)) / 2.0);
(void)({ const Value t270128 = x_111763; ({ const Value t270129[] = {add(a2_111802, Value((num(w_111804) * o_111806))), Value((num(c2_111803) - (num(d_111805) * o_111806)))}; invoke(t270128, NM(326), SITE(177159), t270129, uint32_t(2)); }); });
(void)({ const Value t270130 = x_111763; ({ const Value t270131[] = {add(a2_111802, Value((num(w_111804) * num(add(Value(o_111806), part3_111799))))), Value((num(c2_111803) - (num(d_111805) * num(add(Value(o_111806), part3_111799)))))}; invoke(t270130, NM(276), SITE(177160), t270131, uint32_t(2)); }); });
}
} }
(void)({ const Value t270132 = x_111763; invoke(t270132, NM(291), SITE(177161), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164277
Value w19450(const Call& c) { (void)c;     Value h4_111874 = c[0]; 
return ({ const Value t270377 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t270378[] = {Value(function(w19451, "", 1, {h4_111874}, 2))}; invoke(t270377, NM(16), SITE(177383), t270378, uint32_t(1)); }); });
}
// function 164563
Value w19496(const Call& c) { (void)c;   const Value q2_112022 = c.fn->held_()[0]; const double e_112026 = num(c.fn->held_()[1]);  Value v_112030 = c[0]; Value i_112031 = c[1]; 
return Value(Jmin(255.0, num(add(v_112030, Value(({ double t270903 = (({ Value t270902 = element(q2_112022, i_112031); (num(t270902) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_112031))); }) * e_112026); (t270903 * (1.0 - ((num(v_112030) / 255.0) * 0.75))); }))))));
}
// function 164687
Value w19512(const Call& c) { (void)c;   const Value c2_112075 = c.fn->held_()[0]; const Value X_112084 = c.fn->held_()[1]; const Value y_112072 = c.fn->held_()[2]; const double m3_112083 = num(c.fn->held_()[3]); const Value box11_112076 = c.fn->held_()[4]; const Value s2_112080 = c.fn->held_()[5];  const Value t271193 = listOf(c[0]); Value a2_112161 = element(t271193, 0.0); Value h4_112162 = element(t271193, 1.0); Value i_112163 = c[1]; 
return (truthy(i_112163) ? ({ const Value t271194 = c2_112075; ({ const Value t271195[] = {f19502(a2_112161, box11_112076, s2_112080, m3_112083), Value((num(y_112072) - (num(h4_112162) * m3_112083)))}; invoke(t271194, NM(276), SITE(178092), t271195, uint32_t(2)); }); }) : ({ const Value t271196 = c2_112075; ({ const Value t271197[] = {f19502(a2_112161, box11_112076, s2_112080, m3_112083), Value((num(y_112072) - (num(h4_112162) * m3_112083)))}; invoke(t271196, NM(326), SITE(178093), t271197, uint32_t(2)); }); }));
}
// function 165064
Value w19566(const Call& c) { (void)c;   const Value c2_112446 = c.fn->held_()[0]; const Value finish2_112443 = c.fn->held_()[1]; const double m3_112463 = num(c.fn->held_()[2]); const double foot8_112462 = num(c.fn->held_()[3]); const Value box11_112447 = c.fn->held_()[4]; const Value K2_112445 = c.fn->held_()[5]; const Value s2_112449 = c.fn->held_()[6]; const Value k_112444 = c.fn->held_()[7];  const Value t271820 = listOf(c[0]); Value a2_112490 = element(t271820, 0.0); Value b_112491 = element(t271820, 1.0); Value i_112492 = c[1]; 
return (truthy(i_112492) ? ({ const Value t271821 = c2_112446; ({ Arr* t271822 = array(1); spread(t271822, f19564(a2_112490, b_112491, finish2_112443, m3_112463, foot8_112462, box11_112447, K2_112445, s2_112449, k_112444)); const Value t271822r = invoke(t271821, NM(276), SITE(178620), t271822->a, uint32_t(t271822->n)); keep(t271822); t271822r; }); }) : ({ const Value t271823 = c2_112446; ({ Arr* t271824 = array(1); spread(t271824, f19564(a2_112490, b_112491, finish2_112443, m3_112463, foot8_112462, box11_112447, K2_112445, s2_112449, k_112444)); const Value t271824r = invoke(t271823, NM(326), SITE(178621), t271824->a, uint32_t(t271824->n)); keep(t271824); t271824r; }); }));
}
// function 166470
Value w19673(const Call& c) { (void)c;      
return null;
}
// word_ 168485
Value w19839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113756 = c[0]; 
Value f3_113757 = get(self, NM(685), SITE(183078)); Value d_113758 = Value(function(w19840, "d", 1, {}, 2)); bool full_113759 = ({ Value t276177 = get(t_113756, NM(2596), SITE(183079)); less(t276177, Value((num(({ const Value t276176 = get(self, NM(3876), SITE(183080)); invoke(t276176, NM(752), SITE(183081), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_113760 = add(({ const Value t276178 = get(f3_113757, NM(1107), SITE(183082)); !t276178.none() ? t276178 : Value(0.0); }), Value(1.0));
Value self2_113762 = ({ const bool t276182 = !!truthy(({ Value t276180; t276180 = ({ const Value t276181 = get(self, NM(4253), SITE(183083)); if (t276181.none()) goto L276179; get(t276181, NM(460), SITE(183084)); }); L276179: t276180; })); !t276182 ? Value(t276182) : get(get(self, NM(1107), SITE(183085)), NM(638), SITE(183086)); }); Value quiet4_113763 = get(self, NM(203), SITE(183087));
if (truthy(({ const Value t276186 = ({ const Value t276185 = ({ const Value t276184 = ({ const Value t276183 = self2_113762; !truthy(t276183) ? t276183 : Value(!equal(get(f3_113757, NM(754), SITE(183088)), TX(55))); }); !truthy(t276184) ? t276184 : Value(!equal(get(f3_113757, NM(754), SITE(183089)), TX(490))); }); !truthy(t276185) ? t276185 : Value(!equal(get(f3_113757, NM(754), SITE(183090)), TX(1108))); }); !truthy(t276186) ? t276186 : Value((std::fabs(num(get(t_113756, NM(1992), SITE(183091)))) > 0.5)); }))) {
return (truthy(quiet4_113763) ? null : listed({(less(get(({ const Value t276187 = get(self, NM(3876), SITE(183092)); invoke(t276187, NM(4223), SITE(183093), nullptr, uint32_t(0)); }), NM(2027), SITE(183094)), Value(0.05), 1) ? TX(14725) : TX(14726)), TX(3062)}));
}
if (truthy(({ const Value t276188 = self; ({ const Value t276189[] = {t_113756}; invoke(t276188, NM(4262), SITE(183095), t276189, uint32_t(1)); }); }))) {
return listed({TX(14724), TX(2)});
}
{
Value w_113772 = ({ const Value t276193 = ({ const bool t276190 = !truthy(get(self, NM(143), SITE(183096))); !t276190 ? Value(t276190) : get(self, NM(515), SITE(183097)); }); !truthy(t276193) ? t276193 : ({ const Value t276192 = get(get(({ const Value t276191[] = {get(self, NM(515), SITE(183098))}; call(G.liveOf_2693, undefined, t276191, uint32_t(1)); }), NM(843), SITE(183099)), NM(1194), SITE(183100)); invoke(t276192, NM(1642), SITE(183101), nullptr, uint32_t(0)); }); });
if (truthy(w_113772)) {
return w_113772;
}
}
{
Value w_113773 = ({ const Value t276198 = ({ const bool t276194 = !truthy(get(self, NM(143), SITE(183102))); !t276194 ? Value(t276194) : get(self, NM(515), SITE(183103)); }); !truthy(t276198) ? t276198 : ({ const Value t276196 = get(get(({ const Value t276195[] = {get(self, NM(515), SITE(183104))}; call(G.liveOf_2693, undefined, t276195, uint32_t(1)); }), NM(843), SITE(183105)), NM(1520), SITE(183106)); ({ const Value t276197[] = {d_113758, (truthy(get(self, NM(1850), SITE(183108))) ? (truthy(get(self, NM(2641), SITE(183107))) ? TX(13) : TX(9)) : TX(2))}; invoke(t276196, NM(1642), SITE(183109), t276197, uint32_t(2)); }); }); });
if (truthy(w_113773)) {
return w_113773;
}
}
bool rest5_113764 = equal(({ Value t276200; t276200 = ({ const Value t276201 = get(f3_113757, NM(756), SITE(183110)); if (t276201.none()) goto L276199; get(t276201, NM(83), SITE(183111)); }); L276199: t276200; }), TX(55)); bool low__113765 = less(get(t_113756, NM(2628), SITE(183112)), Value(30.0), 0);
if (truthy(get(self, NM(143), SITE(183113)))) {
return (equal(get(get(self, NM(143), SITE(183119)), NM(83), SITE(183120)), TX(1115)) ? listed({TX(14727), TX(2)}) : (truthy(get(get(self, NM(143), SITE(183117)), NM(1176), SITE(183118))) ? listed({glue({TX(14728), (truthy(get(({ const Value t276202 = get(self, NM(3876), SITE(183114)); invoke(t276202, NM(4223), SITE(183115), nullptr, uint32_t(0)); }), NM(1905), SITE(183116))) ? TX(776) : TX(2744))}), TX(2)}) : listed({TX(14729), TX(3062)})));
}
Value at__113766 = ({ Value t276204; t276204 = ({ const Value t276205 = get(f3_113757, NM(756), SITE(183121)); if (t276205.none()) goto L276203; get(t276205, NM(103), SITE(183122)); }); L276203: t276204; });
if ((equal(get(f3_113757, NM(754), SITE(183123)), TX(63)) && !equal(({ Value t276207; t276207 = ({ const Value t276208 = get(self, NM(4264), SITE(183124)); if (t276208.none()) goto L276206; get(t276208, NM(103), SITE(183125)); }); L276206: t276207; }), at__113766))) {
(void)({ const Value t276209 = made(SHAPE(2671), {at__113766, get(self, NM(507), SITE(183126))}); set(self, NM(4264), t276209, SITE(183127)); t276209; });
}
bool said2_113767 = (((equal(get(f3_113757, NM(754), SITE(183128)), TX(63)) && !low__113765) && !truthy(get(t_113756, NM(2712), SITE(183129)))) && (({ Value t276210 = get(self, NM(507), SITE(183130)); (num(t276210) - num(get(get(self, NM(4264), SITE(183131)), NM(174), SITE(183132)))); }) > 6.0));
if ((rest5_113764 && !equal(get(f3_113757, NM(754), SITE(183133)), TX(305)))) {
{
if (equal(get(f3_113757, NM(754), SITE(183134)), TX(55))) {
return listed({TX(14730), TX(3062)});
}
if (equal(get(f3_113757, NM(754), SITE(183135)), TX(40))) {
return ((less(get(f3_113757, NM(3978), SITE(183140)), Value((-3.0)), 0) && less(get(t_113756, NM(1992), SITE(183141)), Value(12.0), 1)) ? null : (less(get(f3_113757, NM(3978), SITE(183139)), Value(0.0), 1) ? listed({glue({TX(14731), f19841(get(f3_113757, NM(3978), SITE(183136)))}), TX(3062)}) : (less(get(f3_113757, NM(3978), SITE(183138)), Value((-3.0)), 0) ? listed({glue({TX(14732), f19841(get(f3_113757, NM(3978), SITE(183137))), TX(14733)}), TX(5299)}) : listed({TX(14734), TX(3062)}))));
}
if (equal(get(f3_113757, NM(754), SITE(183142)), TX(3025))) {
return listed({TX(14714), TX(3062)});
}
if ((equal(get(f3_113757, NM(754), SITE(183143)), TX(14411)) && less(get(t_113756, NM(1992), SITE(183144)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t276211 = get(self, NM(3876), SITE(183145)); invoke(t276211, NM(4223), SITE(183146), nullptr, uint32_t(0)); }), NM(1905), SITE(183147))) ? TX(14735) : TX(14736)), TX(2)});
}
if (truthy(({ const Value t276212 = get(get(self, NM(1107), SITE(183148)), NM(638), SITE(183149)); truthy(t276212) ? t276212 : Value(less(get(f3_113757, NM(3978), SITE(183150)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1107), SITE(183151)), NM(610), SITE(183152)))) {
return null;
}
if (((((less(get(t_113756, NM(2596), SITE(183153)), Value(0.0), 1) && !low__113765) && !truthy(({ Value t276214; t276214 = ({ const Value t276215 = get(get(self, NM(515), SITE(183154)), NM(1515), SITE(183155)); if (t276215.none()) goto L276213; ({ const Value t276216[] = {get(self, NM(1912), SITE(183156)), d_113758}; invoke(t276215, NM(1642), SITE(183157), t276216, uint32_t(2)); }); }); L276213: t276214; }))) && !said2_113767) && (equal(get(f3_113757, NM(754), SITE(183158)), TX(265)) || equal(get(f3_113757, NM(754), SITE(183159)), TX(63))))) {
return listed({glue({TX(14737), (less(get(f3_113757, NM(3978), SITE(183161)), Value(15.0), 0) ? TX(4844) : f19840(get(f3_113757, NM(3978), SITE(183160)))), TX(14738)}), TX(2)});
}
}
}
if ((rest5_113764 && !equal(get(f3_113757, NM(754), SITE(183162)), TX(305)))) {
{
if (less(get(t_113756, NM(2596), SITE(183163)), Value(0.0), 2)) {
return (less(get(t_113756, NM(1992), SITE(183164)), Value(2.0), 0) ? listed({TX(14739), TX(3031)}) : listed({TX(14740), TX(3031)}));
}
Value h4_113774 = ({ Value t276218; t276218 = ({ const Value t276219 = get(get(self, NM(515), SITE(183165)), NM(1515), SITE(183166)); if (t276219.none()) goto L276217; ({ const Value t276220[] = {get(self, NM(1912), SITE(183167)), d_113758}; invoke(t276219, NM(1642), SITE(183168), t276220, uint32_t(2)); }); }); L276217: t276218; });
if (truthy(h4_113774)) {
return h4_113774;
}
if (low__113765) {
return ({ const Value t276221 = self; ({ const Value t276222[] = {d_113758}; invoke(t276221, NM(4265), SITE(183169), t276222, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t276223 = get(get(self, NM(1107), SITE(183170)), NM(638), SITE(183171)); !truthy(t276223) ? t276223 : get(f3_113757, NM(57), SITE(183172)); }))) {
return ((less(get(get(self, NM(1107), SITE(183175)), NM(2251), SITE(183176)), Value(0.0), 1) || less(get(t_113756, NM(1992), SITE(183177)), Value(1.0), 0)) ? listed({glue({TX(14741), (({ bool t276224 = less(get(f3_113757, NM(57), SITE(183173)), Value(0.0), 1); equal(Value(t276224), get(self, NM(2641), SITE(183174))); }) ? TX(13) : TX(9))}), TX(5299)}) : null);
}
if (truthy(({ const Value t276226 = ({ const Value t276225 = get(get(self, NM(1107), SITE(183178)), NM(610), SITE(183179)); !truthy(t276225) ? t276225 : Value(!truthy(get(get(self, NM(1107), SITE(183180)), NM(638), SITE(183181)))); }); !truthy(t276226) ? t276226 : Value((equal(get(f3_113757, NM(754), SITE(183182)), TX(265)) || equal(get(f3_113757, NM(754), SITE(183183)), TX(63)))); }))) {
return null;
}
if (equal(get(f3_113757, NM(754), SITE(183184)), TX(1107))) {
return listed({TX(14742), TX(3062)});
}
if (truthy(({ const Value t276232 = ({ const bool t276227 = equal(get(f3_113757, NM(754), SITE(183185)), TX(40)); !t276227 ? Value(t276227) : get(get(self, NM(1107), SITE(183186)), NM(638), SITE(183187)); }); !truthy(t276232) ? t276232 : ({ Value t276229; t276229 = ({ const Value t276231 = get(({ const Value t276230 = get(self, NM(3876), SITE(183188)); invoke(t276230, NM(4223), SITE(183189), nullptr, uint32_t(0)); }), NM(2548), SITE(183190)); if (t276231.none()) goto L276228; get(t276231, NM(1107), SITE(183191)); }); L276228: t276229; }); }))) {
return (less(get(f3_113757, NM(3978), SITE(183195)), Value(1.5), 1) ? listed({glue({TX(14743), n3_113760, TX(3788), f19841(get(f3_113757, NM(3978), SITE(183192)))}), TX(3062)}) : (less(get(f3_113757, NM(3978), SITE(183194)), Value((-1.5)), 0) ? listed({glue({TX(14732), f19841(get(f3_113757, NM(3978), SITE(183193))), TX(14744), n3_113760}), TX(5299)}) : listed({glue({TX(14745), n3_113760}), TX(3062)})));
}
if (equal(get(f3_113757, NM(754), SITE(183196)), TX(3025))) {
return listed({TX(14746), TX(3062)});
}
if (truthy(({ const bool t276234 = equal(get(f3_113757, NM(754), SITE(183197)), TX(1108)); t276234 ? Value(t276234) : ({ const bool t276233 = equal(get(f3_113757, NM(754), SITE(183198)), TX(622)); !t276233 ? Value(t276233) : get(self, NM(4245), SITE(183199)); }); }))) {
return listed({TX(14747), TX(3062)});
}
double flown_113768 = ({ Value t276238 = ({ const Value t276235 = get(self, NM(2269), SITE(183200)); truthy(t276235) ? t276235 : Value(0.0); }); Jmin(num(t276238), ({ Value t276237 = get(t_113756, NM(2596), SITE(183201)); (num(t276237) - num(({ const Value t276236 = get(self, NM(3027), SITE(183202)); !t276236.none() ? t276236 : get(t_113756, NM(2596), SITE(183203)); }))); })); });
if (truthy(({ const bool t276240 = equal(get(f3_113757, NM(754), SITE(183204)), TX(490)); t276240 ? Value(t276240) : ({ const bool t276239 = equal(get(f3_113757, NM(754), SITE(183205)), TX(622)); !t276239 ? Value(t276239) : get(get(self, NM(1107), SITE(183206)), NM(638), SITE(183207)); }); }))) {
return ((flown_113768 < 1.0) ? listed({TX(5392), TX(3062)}) : listed({glue({({ const Value t276241 = G.U_21; ({ const Value t276242[] = {TX(5324), Value(flown_113768)}; invoke(t276241, NM(103), SITE(183208), t276242, uint32_t(2)); }); }), TX(14127)}), TX(3062)}));
}
if ((equal(get(f3_113757, NM(754), SITE(183209)), TX(14411)) && less(get(t_113756, NM(1992), SITE(183210)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t276243 = get(self, NM(3876), SITE(183211)); invoke(t276243, NM(4223), SITE(183212), nullptr, uint32_t(0)); }), NM(1905), SITE(183213))) ? TX(14735) : TX(14736)), TX(2)});
}
if (less(get(t_113756, NM(2596), SITE(183214)), Value(0.0), 2)) {
return (less(get(t_113756, NM(1992), SITE(183215)), Value(2.0), 0) ? listed({TX(14739), TX(3031)}) : listed({TX(14740), TX(3031)}));
}
{
Value h4_113775 = ({ Value t276245; t276245 = ({ const Value t276246 = get(get(self, NM(515), SITE(183216)), NM(1515), SITE(183217)); if (t276246.none()) goto L276244; ({ const Value t276247[] = {get(self, NM(1912), SITE(183218)), d_113758}; invoke(t276246, NM(1642), SITE(183219), t276247, uint32_t(2)); }); }); L276244: t276245; });
if (truthy(h4_113775)) {
return h4_113775;
}
Value l_113776 = ({ Value t276249; t276249 = ({ const Value t276250 = get(get(self, NM(515), SITE(183220)), NM(104), SITE(183221)); const Value t276251 = get(t276250, NM(4266), SITE(183222)); if (t276251.none()) goto L276248; ({ const Value t276252[] = {get(self, NM(515), SITE(183223)), get(self, NM(1912), SITE(183224))}; call(t276251, t276250, t276252, uint32_t(2)); }); }); L276248: t276249; });
if (truthy(l_113776)) {
return listed({l_113776, TX(2)});
}
}
if (full_113759) {
return null;
}
bool low9_113769 = (less(get(t_113756, NM(2628), SITE(183225)), Value(30.0), 0) || !!truthy(get(t_113756, NM(2712), SITE(183226))));
if (truthy(({ const Value t276258 = ({ const Value t276257 = ({ Value t276254; t276254 = ({ const Value t276256 = get(({ const Value t276255 = get(self, NM(3876), SITE(183227)); invoke(t276255, NM(4223), SITE(183228), nullptr, uint32_t(0)); }), NM(2548), SITE(183229)); if (t276256.none()) goto L276253; get(t276256, NM(1107), SITE(183230)); }); L276253: t276254; }); !truthy(t276257) ? t276257 : Value(!said2_113767); }); !truthy(t276258) ? t276258 : Value((equal(get(f3_113757, NM(754), SITE(183231)), TX(265)) || equal(get(f3_113757, NM(754), SITE(183232)), TX(63)))); }))) {
return listed({glue({TX(14748), (less(get(f3_113757, NM(3978), SITE(183234)), Value(15.0), 0) ? TX(4844) : f19840(get(f3_113757, NM(3978), SITE(183233)))), TX(14749), (truthy(({ const Value t276259 = get(self, NM(1850), SITE(183236)); !truthy(t276259) ? t276259 : Value(!truthy(get(self, NM(4267), SITE(183237)))); })) ? glue({TX(14750), (truthy(get(self, NM(2641), SITE(183235))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113769 ? TX(5299) : TX(2))});
}
if (((equal(get(f3_113757, NM(754), SITE(183238)), TX(265)) || equal(get(f3_113757, NM(754), SITE(183239)), TX(40))) || equal(get(f3_113757, NM(754), SITE(183240)), TX(622)))) {
return (truthy(get(get(self, NM(1107), SITE(183247)), NM(638), SITE(183248))) ? (full_113759 ? null : listed({TX(14746), TX(3062)})) : (equal(get(f3_113757, NM(754), SITE(183246)), TX(265)) ? listed({glue({TX(14748), (less(get(f3_113757, NM(3978), SITE(183242)), Value(15.0), 0) ? TX(4844) : f19840(get(f3_113757, NM(3978), SITE(183241)))), TX(14749), (truthy(({ const Value t276260 = get(self, NM(1850), SITE(183244)); !truthy(t276260) ? t276260 : Value(!truthy(get(self, NM(4267), SITE(183245)))); })) ? glue({TX(14750), (truthy(get(self, NM(2641), SITE(183243))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113769 ? TX(5299) : TX(2))}) : null));
}
if ((equal(get(f3_113757, NM(754), SITE(183249)), TX(63)) && !said2_113767)) {
return listed({glue({TX(14748), (less(get(f3_113757, NM(3978), SITE(183251)), Value(15.0), 0) ? TX(4844) : f19840(get(f3_113757, NM(3978), SITE(183250)))), TX(14749), (truthy(({ const Value t276261 = get(self, NM(1850), SITE(183253)); !truthy(t276261) ? t276261 : Value(!truthy(get(self, NM(4267), SITE(183254)))); })) ? glue({TX(14750), (truthy(get(self, NM(2641), SITE(183252))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113769 ? TX(5299) : TX(2))});
}
if (low9_113769) {
return ({ const Value t276262 = self; ({ const Value t276263[] = {d_113758}; invoke(t276262, NM(4265), SITE(183255), t276263, uint32_t(1)); }); });
}
return null;
}
// function 168858
Value w19876(const Call& c) { (void)c;     Value q2_114030 = c[0]; Value i2_114031 = c[1]; 
return Value((less(i2_114031, Value(0.0), 1) && !truthy(element(q2_114030, 0.0))));
}
// function 169756
Value w19985(const Call& c) { (void)c;     Value q2_114401 = c[0]; 
return Value(equal(element(q2_114401, 0.0), TX(2744)));
}
// constructor 170402
Value w20048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_114684 = c[0]; 
(void)({ const Value t278886 = pad3_114684; set(self, NM(985), t278886, SITE(185953)); t278886; });
(void)({ const double t278887 = 1.0; set(self, NM(449), Value(t278887), SITE(185954)); t278887; });
(void)({ const Value t278888 = Value(array()); set(self, NM(1985), t278888, SITE(185955)); t278888; });
(void)({ const double t278889 = 0.0; set(self, NM(807), Value(t278889), SITE(185956)); t278889; });
(void)({ const double t278891 = ({ const double t278890 = 0.0; set(self, NM(4), Value(t278890), SITE(185957)); t278890; }); set(self, NM(103), Value(t278891), SITE(185958)); t278891; });
(void)({ const Value t278892 = listed({Value(0.0), Value(0.0)}); set(self, NM(2334), t278892, SITE(185959)); t278892; });
(void)({ const Value t278893 = null; set(self, NM(38), t278893, SITE(185960)); t278893; });
(void)({ const double t278894 = 0.0; set(self, NM(282), Value(t278894), SITE(185961)); t278894; });
(void)({ const double t278895 = 0.0; set(self, NM(152), Value(t278895), SITE(185962)); t278895; });
return self;
}
// blank3 170984
Value w20082(const Call& c) { (void)c;     Value o_114889 = c[0]; Value t279548 = c[1]; if (t279548.undef()) t279548 = Value(0.0); Value s2_114890 = t279548; Value t279549 = c[2]; if (t279549.undef()) t279549 = Value(0.0); Value y_114891 = t279549; Value t279550 = c[3]; if (t279550.undef()) t279550 = Value(0.0); Value v_114892 = t279550; 
(void)({ const Value t279551 = made(SHAPE(2788), {s2_114890, y_114891, v_114892, Value(0.0), Value(0.0), Value(99.0)}); set(o_114889, NM(127), t279551, SITE(186576)); t279551; });
(void)({ const double t279554 = ({ const double t279553 = ({ const double t279552 = 0.0; set(o_114889, NM(2099), Value(t279552), SITE(186577)); t279552; }); set(o_114889, NM(2101), Value(t279553), SITE(186578)); t279553; }); set(o_114889, NM(2100), Value(t279554), SITE(186579)); t279554; });
(void)({ const Value t279555 = v_114892; set(o_114889, NM(2098), t279555, SITE(186580)); t279555; });
(void)({ const bool t279556 = false; set(o_114889, NM(833), Value(t279556), SITE(186581)); t279556; });
return undefined;
}
// function 171254
Value w20104(const Call& c) { (void)c;     Value q3_114968 = c[0]; 
return get(q3_114968, NM(1755), SITE(186975));
}
// log 172462
Value w20216(const Call& c) { (void)c;     Value x_115195 = c[0]; Value k_115196 = c[1]; 
return glue({TX(15206), (equal(k_115196, TX(15189)) ? TX(15207) : TX(15208)), (truthy(get(get(x_115195, NM(116), SITE(187701)), NM(765), SITE(187702))) ? TX(15209) : TX(2))});
}
// act 172730
Value w20304(const Call& c) { (void)c;     Value x_115272 = c[0]; 
(void)({ const double t280482 = 1.0; set(get(x_115272, NM(116), SITE(187772)), NM(2233), Value(t280482), SITE(187773)); t280482; });
return undefined;
}
// cap3 173845
Value w20487(const Call& c) { (void)c;     Value t_115504 = c[0]; 
return (truthy(t_115504) ? ({ Value t280724 = ({ const Value t280721 = element(t_115504, 0.0); invoke(t280721, NM(1697), SITE(188087), nullptr, uint32_t(0)); }); add(t280724, ({ const Value t280722 = t_115504; ({ const Value t280723[] = {Value(1.0)}; invoke(t280722, NM(74), SITE(188088), t280723, uint32_t(1)); }); })); }) : t_115504);
}
// person5 174059
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115618 = c[0]; Value id_115619 = c[1]; 
return ({ const Value t280932 = ({ const Value t280926 = element(G.RIVALS_5820, id_115619); truthy(t280926) ? t280926 : ({ Value t280923; t280923 = ({ const Value t280925 = ({ const Value t280924 = get(s2_115618, NM(2255), SITE(188238)); if (t280924.none()) goto L280922; get(t280924, NM(1524), SITE(188239)); }); if (t280925.none()) goto L280922; element(t280925, id_115619); }); L280922: t280923; }); }); truthy(t280932) ? t280932 : ({ const Value t280930 = ({ const Value t280929 = ({ const Value t280927 = global(NM(50), SITE(188240)); ({ const Value t280928[] = {get(s2_115618, NM(2175), SITE(188241))}; invoke(t280927, NM(1419), SITE(188242), t280928, uint32_t(1)); }); }); invoke(t280929, NM(212), SITE(188243), nullptr, uint32_t(0)); }); ({ const Value t280931[] = {Value(function(w20543, "", 1, {id_115619}, 2))}; invoke(t280930, NM(208), SITE(188244), t280931, uint32_t(1)); }); }); });
}
// useHorns2 174106
Value w20551(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115642 = c[0]; 
Value l_115643 = ({ const Value t280957 = ({ const Value t280956 = ({ Value t280954; t280954 = ({ const Value t280955 = f3_115642; if (t280955.none()) goto L280953; get(t280955, NM(3422), SITE(188253)); }); L280953: t280954; }); truthy(t280956) ? t280956 : Value(array()); }); ({ const Value t280958[] = {Value(function(w20552, "", 1, {}, 2))}; invoke(t280957, NM(70), SITE(188254), t280958, uint32_t(1)); }); });
if (truthy(lengthOf(l_115643, SITE(188255)))) {
(void)(G.HORNS2_5880 = l_115643);
}
(void)(G.BUILT_5881 = ({ const Value t280962 = ({ Value t280960; t280960 = ({ const Value t280961 = f3_115642; if (t280961.none()) goto L280959; get(t280961, NM(1516), SITE(188256)); }); L280959: t280960; }); truthy(t280962) ? t280962 : Value(object()); }));
return undefined;
}
// function 174402
Value w20606(const Call& c) { (void)c;     Value x_115718 = c[0]; 
return Value(!equal(x_115718, TX(191)));
}
// ok 174566
Value w20651(const Call& c) { (void)c;     Value s2_115766 = c[0]; 
return ({ const Value t281206 = get(s2_115766, NM(1516), SITE(188445)); ({ const Value t281207[] = {Value(function(w20652, "", 1, {s2_115766}, 2))}; invoke(t281206, NM(73), SITE(188446), t281207, uint32_t(1)); }); });
}
// function 174574
Value w20689(const Call& c) { (void)c;     Value x_115789 = c[0]; 
return Value(!truthy(get(x_115789, NM(833), SITE(188493))));
}
// function 175262
Value w20777(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116003 = c.fn->held_()[0];  Value c3_116026 = c[0]; 
return ({ const Value t282290 = ({ const Value t282289[] = {s2_116003, c3_116026}; call(G.fit2_5935, undefined, t282289, uint32_t(2)); }); !truthy(t282290) ? t282290 : Value(!truthy(get(c3_116026, NM(2153), SITE(189238)))); });
}
// par 176888
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value i_116532 = c[0]; 
return element(get(element(G.T5_5772, i_116532), NM(2022), SITE(191131)), 2.0);
}
// far 177123
Value w21082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116659 = c[0]; 
return Value((Jmax(0.0, ({ Value t284534 = get(({ const Value t284533 = get(self, NM(3876), SITE(191586)); invoke(t284533, NM(3870), SITE(191587), nullptr, uint32_t(0)); }), NM(2603), SITE(191588)); (num(t284534) - num(get(r4_116659, NM(123), SITE(191589)))); })) / 1000.0));
}
// function 177887
Value w21146(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116806 = c.fn->held_()[0];  Value p_116807 = c[0]; 
(void)({ const Value t284932[] = {p_116807, ({ Obj* t284933 = object(4); t284933->put(NM(174), get(c2_116806, NM(174), SITE(192113))); t284933->put(NM(1962), ({ const Value t284934 = get(get(c2_116806, NM(103), SITE(192114)), NM(1962), SITE(192115)); !t284934.none() ? t284934 : Value(0.75); })); t284933->put(NM(442), get(get(c2_116806, NM(103), SITE(192116)), NM(4386), SITE(192117))); copyInto(t284933, ({ const Value t284935 = get(get(c2_116806, NM(103), SITE(192118)), NM(654), SITE(192119)); truthy(t284935) ? t284935 : Value(object()); })); Value{t284933}; })}; call(G.television_2469, undefined, t284932, uint32_t(2)); });
if (!truthy(get(get(c2_116806, NM(103), SITE(192120)), NM(4386), SITE(192121)))) {
(void)({ const Value t284936 = p_116807; ({ const Value t284937[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t284938 = (0.05 * std::sin((num(get(c2_116806, NM(174), SITE(192122))) * 9.0))); (t284938 * std::sin((num(get(c2_116806, NM(174), SITE(192123))) * 5.3))); })))}; invoke(t284936, NM(470), SITE(192124), t284937, uint32_t(5)); }); });
}
return undefined;
}
// LIVE 177963
Value w21171(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_6069;
}
// page4 178039
Value w21183(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116882 = c.fn->held_()[0]; const Value H7_116883 = c.fn->held_()[1]; const Value M7_116879 = c.fn->held_()[2];  Value n3_116887 = c[0]; 
Value c2_116888 = ({ const Value t285171 = ({ const Value t285174 = self; Value t285173 = get(t285174, NM(4393), SITE(192393)); if (!truthy(t285173)) { t285173 = Value(array()); set(t285174, NM(4393), t285173, SITE(192394)); } t285173; }); const Value t285172 = n3_116887; Value t285170 = element(t285171, t285172); if (!truthy(t285170)) { t285170 = ({ const Value t285177 = ({ const Value t285175 = global(NM(5), SITE(192395)); ({ const Value t285176[] = {TX(19)}; invoke(t285175, NM(41), SITE(192396), t285176, uint32_t(1)); }); }); ({ const Value t285178[] = {TX(20)}; invoke(t285177, NM(43), SITE(192397), t285178, uint32_t(1)); }); }); put(t285171, t285172, t285170); } t285170; });
if ((!equal(get(get(c2_116888, NM(1626), SITE(192398)), NM(29), SITE(192399)), W9_116882) || !equal(get(get(c2_116888, NM(1626), SITE(192400)), NM(42), SITE(192401)), H7_116883))) {
{
(void)({ const Value t285179 = W9_116882; set(get(c2_116888, NM(1626), SITE(192402)), NM(29), t285179, SITE(192403)); t285179; });
(void)({ const Value t285180 = H7_116883; set(get(c2_116888, NM(1626), SITE(192404)), NM(42), t285180, SITE(192405)); t285180; });
}
}
(void)({ const Value t285181 = c2_116888; ({ const Value t285182[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t285181, NM(118), SITE(192406), t285182, uint32_t(6)); }); });
(void)({ const Value t285183 = TX(493); set(c2_116888, NM(468), t285183, SITE(192407)); t285183; });
(void)({ const double t285184 = 1.0; set(c2_116888, NM(30), Value(t285184), SITE(192408)); t285184; });
(void)({ const Value t285185 = c2_116888; ({ const Value t285186[] = {Value(0.0), Value(0.0), W9_116882, H7_116883}; invoke(t285185, NM(1928), SITE(192409), t285186, uint32_t(4)); }); });
(void)({ const Value t285187 = c2_116888; ({ const Value t285188[] = {M7_116879}; invoke(t285187, NM(118), SITE(192410), t285188, uint32_t(1)); }); });
return c2_116888;
}
// function 178407
Value w21222(const Call& c) { (void)c;     Value c2_117026 = c[0]; 
if (truthy(({ Value t285509; t285509 = ({ const Value t285510 = get(get(c2_117026, NM(103), SITE(192703)), NM(1577), SITE(192704)); if (t285510.none()) goto L285508; ({ const Value t285511[] = {TX(1246)}; invoke(t285510, NM(443), SITE(192705), t285511, uint32_t(1)); }); }); L285508: t285509; }))) {
return undefined;
}
Value st6_117027 = get(c2_117026, NM(1621), SITE(192706)); Value a2_117028 = get(st6_117027, NM(732), SITE(192707)); Value t_117029 = get(st6_117027, NM(507), SITE(192708));
(void)({ const double t285512 = (0.1 + (0.06 * std::sin((num(get(c2_117026, NM(174), SITE(192709))) * 0.5)))); set(st6_117027, NM(732), Value(t285512), SITE(192710)); t285512; });
(void)({ const Value t285513 = get(c2_117026, NM(174), SITE(192711)); set(st6_117027, NM(507), t285513, SITE(192712)); t285513; });
(void)({ const double t285514 = (num(get(c2_117026, NM(174), SITE(192713))) * 3.0); set(st6_117027, NM(1799), Value(t285514), SITE(192714)); t285514; });
(void)({ const double t285516 = ({ double t285515 = (9.25 * num(get(c2_117026, NM(174), SITE(192715)))); (t285515 - (2.7 * std::cos((num(get(c2_117026, NM(174), SITE(192716))) * 0.5)))); }); set(st6_117027, NM(4180), Value(t285516), SITE(192717)); t285516; });
(void)({ const double t285518 = ({ double t285517 = (1.35 * num(get(c2_117026, NM(174), SITE(192718)))); (t285517 - (1.62 * std::cos((num(get(c2_117026, NM(174), SITE(192719))) * 0.5)))); }); set(st6_117027, NM(1144), Value(t285518), SITE(192720)); t285518; });
(void)({ const Value t285519 = st6_117027; ({ const Value t285520[] = {get(c2_117026, NM(7), SITE(192721))}; invoke(t285519, NM(4188), SITE(192722), t285520, uint32_t(1)); }); });
(void)({ const Value t285521 = a2_117028; set(st6_117027, NM(732), t285521, SITE(192723)); t285521; });
(void)({ const Value t285522 = t_117029; set(st6_117027, NM(507), t285522, SITE(192724)); t285522; });
return undefined;
}
// function 178585
Value w21285(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117100 = c[0]; 
(void)({ const Value t285627 = p2_117100; ({ const Value t285628[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t285627, NM(239), SITE(192813), t285628, uint32_t(3)); }); });
(void)({ const Value t285629[] = {p2_117100}; call(G.creeper_2444, undefined, t285629, uint32_t(1)); });
return undefined;
}
// soles 178620
Value w21289(const Call& c) { (void)c;     Value x_117109 = c[0]; Value t_117110 = c[1]; Value t285634 = c[2]; if (t285634.undef()) t285634 = Value(0.0); Value pull2_117111 = t285634; 
return Value(function(w21290, "", 1, {x_117109, pull2_117111}, 2));
}
// function 179375
Value w21364(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117319 = c.fn->held_()[0];  Value p_117320 = c[0]; 
Value d_117321 = ({ const Value t286234 = get(get(c2_117319, NM(103), SITE(193198)), NM(2458), SITE(193199)); truthy(t286234) ? t286234 : construct(global(NM(745), SITE(193200)), nullptr, uint32_t(0)); }); Value lit8_117322 = ({ const Value t286239 = ({ const Value t286238 = ({ const Value t286236 = get(get(c2_117319, NM(103), SITE(193201)), NM(4402), SITE(193202)); truthy(t286236) ? t286236 : Value(less(({ const Value t286235 = d_117321; invoke(t286235, NM(1389), SITE(193203), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t286238) ? t286238 : Value(less(({ const Value t286237 = d_117321; invoke(t286237, NM(1389), SITE(193204), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t286239) ? t286239 : Value((Jmod(num(get(c2_117319, NM(174), SITE(193205))), 40.0) < 26.0)); });
if (truthy(lit8_117322)) {
(void)({ const Value t286240 = p_117320; ({ const Value t286241[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t286240, NM(470), SITE(193206), t286241, uint32_t(6)); }); });
}
(void)({ const Value t286242 = p_117320; ({ const Value t286243[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2644), Value(0.0)}; invoke(t286242, NM(61), SITE(193207), t286243, uint32_t(6)); }); });
if (truthy(lit8_117322)) {
(void)({ const Value t286244 = p_117320; ({ const Value t286245[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_117319, NM(174), SITE(193208))) * 14.0))))), TX(16937), Value(0.0)}; invoke(t286244, NM(472), SITE(193209), t286245, uint32_t(6)); }); });
}
(void)({ const Value t286246 = p_117320; ({ const Value t286247[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6116}; invoke(t286246, NM(171), SITE(193210), t286247, uint32_t(4)); }); });
(void)({ const Value t286248 = p_117320; ({ const Value t286249[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4569), Value(0.0)}; invoke(t286248, NM(171), SITE(193211), t286249, uint32_t(5)); }); });
double h4_117323 = ({ double t286252 = Jmod(num(({ const Value t286250 = d_117321; invoke(t286250, NM(1389), SITE(193212), nullptr, uint32_t(0)); })), 12.0); (t286252 + (num(({ const Value t286251 = d_117321; invoke(t286251, NM(1390), SITE(193213), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_117324 = (num(({ const Value t286253 = d_117321; invoke(t286253, NM(1390), SITE(193214), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t286254 = p_117320; ({ const Value t286255[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_117323 / 12.0) * num(G.TAU73_6099))) * 0.018))), Value((0.2 + (std::cos(((h4_117323 / 12.0) * num(G.TAU73_6099))) * 0.018)))})}), G.INK11_6103, Value(0.006)}; invoke(t286254, NM(117), SITE(193215), t286255, uint32_t(3)); }); });
(void)({ const Value t286256 = p_117320; ({ const Value t286257[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_117324 * num(G.TAU73_6099))) * 0.029))), Value((0.2 + (std::cos((m3_117324 * num(G.TAU73_6099))) * 0.029)))})}), G.INK11_6103, Value(0.004)}; invoke(t286256, NM(117), SITE(193216), t286257, uint32_t(3)); }); });
if (truthy(get(get(c2_117319, NM(103), SITE(193217)), NM(4403), SITE(193218)))) {
return undefined;
}
if (truthy(lit8_117322)) {
(void)({ const Value t286258 = p_117320; ({ const Value t286259[] = {Value(0.04), Value(0.0), Value(function(w21365, "", 1, {c2_117319}, 2))}; invoke(t286258, NM(638), SITE(193219), t286259, uint32_t(3)); }); });
} else {
{
(void)({ const Value t286260 = p_117320; ({ const Value t286261[] = {TX(16938), TX(12219), Value(0.0)}; invoke(t286260, NM(473), SITE(193220), t286261, uint32_t(3)); }); });
(void)({ const Value t286262 = p_117320; ({ const Value t286263[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16939), Value(0.0)}; invoke(t286262, NM(61), SITE(193221), t286263, uint32_t(6)); }); });
}
}
return undefined;
}
// function 179663
Value w21413(const Call& c) { Globals& G = *now_; (void)c;   const double u_117466 = num(c.fn->held_()[0]);  Value p2_117468 = c[0]; 
(void)({ const Value t286563 = p2_117468; ({ const Value t286564[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_117466))}), listed({Value(0.02), Value((0.42 * u_117466))})}), TX(16941), Value(0.0)}; invoke(t286563, NM(124), SITE(193455), t286564, uint32_t(3)); }); });
(void)({ const Value t286565 = p2_117468; ({ const Value t286566[] = {Value(0.1), Value((0.12 * u_117466)), Value(function(w21414, "", 1, {Value(u_117466)}, 2))}; invoke(t286565, NM(638), SITE(193456), t286566, uint32_t(3)); }); });
(void)({ const Value t286567 = p2_117468; ({ const Value t286568[] = {glue({TX(16959), Value((0.3 * u_117466)), TX(16960), Value((0.44 * u_117466)), TX(4003), Value((0.42 * u_117466)), TX(16961), Value((0.2 * u_117466)), TX(16962)}), G.SHEET3_6118}; invoke(t286567, NM(473), SITE(193457), t286568, uint32_t(2)); }); });
return undefined;
}
// function 179672
Value w21415(const Call& c) { (void)c;     Value q2_117471 = c[0]; 
return Value(!equal(get(q2_117471, NM(2136), SITE(193460)), Value(0.0)));
}
// function 179749
Value w21442(const Call& c) { (void)c;     Value c2_117529 = c[0]; 
return Value(!less(get(c2_117529, NM(729), SITE(193601)), Value(0.0), 1));
}
// ALWAYS 179761
Value w21448(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6236;
}
// lift5 180317
Value w21524(const Call& c) { (void)c;      
return undefined;
}
// cold2 180420
Value w21543(const Call& c) { Globals& G = *now_; (void)c;     Value p_117678 = c[0]; Value t_117679 = c[1]; Value t287150 = c[2]; if (t287150.undef()) t287150 = Value(object()); Value s2_117680 = t287150; 
(void)({ const Value t287151 = p_117678; ({ const Value t287152[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t287151, NM(239), SITE(193938), t287152, uint32_t(3)); }); });
(void)({ const Value t287153 = p_117678; ({ const Value t287154[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t287155 = p_117678; ({ const Value t287156[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(17023)}), listed({Value(0.35), TX(17024)}), listed({Value(1.0), TX(17025)})}; invoke(t287155, NM(127), SITE(193939), t287156, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t287153, NM(61), SITE(193940), t287154, uint32_t(7)); }); });
(void)({ const Value t287157 = p_117678; ({ const Value t287158[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6192, Value(0.01)}; invoke(t287157, NM(117), SITE(193941), t287158, uint32_t(3)); }); });
for (Walk t287159(listed({Value(0.62), Value(0.92)})); t287159.next();) { Value y_117681 = t287159.now();
(void)({ const Value t287160 = p_117678; ({ const Value t287161[] = {Value(0.05), y_117681, Value(0.025), Value(0.16), TX(4536), Value(1.0), Value(0.01)}; invoke(t287160, NM(61), SITE(193942), t287161, uint32_t(7)); }); });
}
if (truthy(get(s2_117680, NM(137), SITE(193943)))) {
{
(void)({ const Value t287162 = p_117678; ({ const Value t287163[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(17026), Value(1.0), Value(0.01)}; invoke(t287162, NM(61), SITE(193944), t287163, uint32_t(7)); }); });
(void)({ const Value t287164 = p_117678; ({ const Value t287165[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t287164, NM(470), SITE(193945), t287165, uint32_t(5)); }); });
for (Walk t287166(listed({Value(0.3), Value(0.55)})); t287166.next();) { Value y_117682 = t287166.now();
(void)({ const Value t287167 = p_117678; ({ const Value t287168[] = {listed({listed({Value(0.04), y_117682}), listed({Value(0.51), y_117682})}), TX(4354), Value(0.008)}; invoke(t287167, NM(117), SITE(193946), t287168, uint32_t(3)); }); });
}
(void)({ const Value t287169 = p_117678; ({ const Value t287170[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4133)}; invoke(t287169, NM(61), SITE(193947), t287170, uint32_t(5)); }); });
(void)({ const Value t287171 = p_117678; ({ const Value t287172[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(17027)}; invoke(t287171, NM(61), SITE(193948), t287172, uint32_t(5)); }); });
(void)({ const Value t287173 = p_117678; ({ const Value t287174[] = {Value(0.36), Value(0.55), Value(function(w21544, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t287173, NM(638), SITE(193949), t287174, uint32_t(5)); }); });
(void)({ const Value t287175 = p_117678; ({ const Value t287176[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4485)}; invoke(t287175, NM(61), SITE(193950), t287176, uint32_t(5)); }); });
(void)({ const Value t287177 = p_117678; ({ const Value t287178[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(17028), Value(1.0), Value(0.01)}; invoke(t287177, NM(61), SITE(193951), t287178, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t287179 = p_117678; ({ const Value t287180[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4636), TX(4079), Value(0.0), Value(0.004)}; invoke(t287179, NM(61), SITE(193952), t287180, uint32_t(8)); }); });
(void)({ const Value t287181 = listed({TX(17029), TX(17030), TX(17031), TX(17032)}); ({ const Value t287182[] = {Value(function(w21545, "", 2, {p_117678}, 2))}; invoke(t287181, NM(21), SITE(193953), t287182, uint32_t(1)); }); });
(void)({ const Value t287183 = p_117678; ({ const Value t287184[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4551), Value(0.005)}; invoke(t287183, NM(117), SITE(193954), t287184, uint32_t(3)); }); });
(void)({ const Value t287185 = p_117678; ({ const Value t287186[] = {Value(0.27), Value(0.775), Value(0.014), TX(4206)}; invoke(t287185, NM(171), SITE(193955), t287186, uint32_t(4)); }); });
(void)({ const Value t287187 = listed({listed({TX(1941), Value(0.36), Value(1.12), TX(1829)}), listed({TX(4206), Value(0.3), Value(1.06), TX(5504)}), listed({TX(4542), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t287188[] = {Value(function(w21546, "", 1, {p_117678}, 2))}; invoke(t287187, NM(21), SITE(193956), t287188, uint32_t(1)); }); });
(void)({ const Value t287189 = p_117678; ({ const Value t287190[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17033), TX(4485), Value(0.0), Value(0.012)}; invoke(t287189, NM(61), SITE(193957), t287190, uint32_t(8)); }); });
(void)({ const Value t287191 = p_117678; ({ const Value t287192[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1038), {Value(1.0)})}; invoke(t287191, NM(1146), SITE(193958), t287192, uint32_t(5)); }); });
(void)({ const Value t287193 = p_117678; ({ const Value t287194[] = {Value(0.18), Value(0.335), Value(0.012), TX(17034)}; invoke(t287193, NM(171), SITE(193959), t287194, uint32_t(4)); }); });
return undefined;
}
// function 180926
Value w21577(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117771 = c.fn->held_()[0];  Value p_117772 = c[0]; 
return ({ const Value t287486[] = {p_117772, Value(0.92), Value(0.72), get(c2_117771, NM(103), SITE(194107)), get(c2_117771, NM(174), SITE(194108))}; call(G.outside4_6222, undefined, t287486, uint32_t(5)); });
}
// function 180984
Value w21596(const Call& c) { (void)c;     Value c2_117813 = c[0]; 
return ({ const Value t287584 = c2_117813; ({ const Value t287585[] = {TX(1538), Value(function(w21597, "", 1, {c2_117813}, 2))}; invoke(t287584, NM(2445), SITE(194201), t287585, uint32_t(2)); }); });
}
// function 180992
Value w21599(const Call& c) { (void)c;   const Value c2_117816 = c.fn->held_()[0];  Value p_117817 = c[0]; 
(void)({ const Value t287599 = p_117817; ({ const Value t287600[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17103), Value(1.0), Value(0.02)}; invoke(t287599, NM(61), SITE(194215), t287600, uint32_t(7)); }); });
(void)({ const Value t287601 = p_117817; ({ const Value t287602[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_117816, NM(174), SITE(194216))), 8.0) < 0.14) ? TX(6563) : TX(17104)), Value(0.0)}; invoke(t287601, NM(171), SITE(194217), t287602, uint32_t(5)); }); });
return undefined;
}
// function 181187
Value w21626(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117892 = c[0]; 
const Value t287804 = c2_117892; needObject(t287804); Value P15_117893 = get(t287804, NM(892), SITE(194387)); Value w_117894 = ({ const Value t287805[] = {TX(3155), get(P15_117893, NM(690), SITE(194388)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287805, uint32_t(3)); }); double x_117895 = (num(get(P15_117893, NM(1725), SITE(194389))) - 0.62);
(void)({ const Value t287810 = ({ const Value t287808 = ({ const Value t287806 = w_117894; ({ const Value t287807[] = {TX(509), Value(3.0)}; invoke(t287806, NM(1140), SITE(194390), t287807, uint32_t(2)); }); }); ({ const Value t287809[] = {Value(x_117895), Value(1.3)}; invoke(t287808, NM(1136), SITE(194391), t287809, uint32_t(2)); }); }); ({ const Value t287811[] = {Value(1.0)}; invoke(t287810, NM(169), SITE(194392), t287811, uint32_t(1)); }); });
Value t0_117896 = get(w_117894, NM(174), SITE(194393));
(void)({ const Value t287820 = ({ const Value t287818 = ({ const Value t287816 = ({ const Value t287814 = ({ const Value t287812 = w_117894; ({ const Value t287813[] = {TX(1604), Value(2.4)}; invoke(t287812, NM(1140), SITE(194394), t287813, uint32_t(2)); }); }); ({ const Value t287815[] = {TX(1213), Value(1.8)}; invoke(t287814, NM(1140), SITE(194395), t287815, uint32_t(2)); }); }); ({ const Value t287817[] = {TX(929), Value(1.2)}; invoke(t287816, NM(1140), SITE(194396), t287817, uint32_t(2)); }); }); ({ const Value t287819[] = {get(P15_117893, NM(690), SITE(194397)), Value(1.1)}; invoke(t287818, NM(1136), SITE(194398), t287819, uint32_t(2)); }); }); invoke(t287820, NM(101), SITE(194399), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117894, NM(174), SITE(194400)), Value(array()), listed({listed({Value(0.0), TX(4492), Value(0.0), Value(0.85), add(t0_117896, Value(0.4))}), listed({add(t0_117896, Value(0.4)), TX(1442), Value((-3.0)), Value(0.85)})}), Value(function(w21627, "at", 1, {w_117894, t0_117896}, 2))});
}
// function 181285
Value w21664(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181597
Value w21704(const Call& c) { Globals& G = *now_; (void)c;   const double u_118071 = num(c.fn->held_()[0]);  Value p_118073 = c[0]; 
(void)({ const Value t288400 = p_118073; ({ const Value t288401[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17184), G.INK14_6241, Value(0.004)}; invoke(t288400, NM(472), SITE(194754), t288401, uint32_t(7)); }); });
(void)({ const Value t288402 = p_118073; ({ const Value t288403[] = {Value(0.035), Value(0.045), Value(0.014), TX(17185), G.INK14_6241, Value(0.003)}; invoke(t288402, NM(171), SITE(194755), t288403, uint32_t(6)); }); });
(void)({ const Value t288404 = p_118073; ({ const Value t288405[] = {TX(17186), Value(0.0), TX(17187), Value(0.006)}; invoke(t288404, NM(473), SITE(194756), t288405, uint32_t(4)); }); });
(void)({ const Value t288406 = p_118073; ({ const Value t288407[] = {Value(0.05), Value(0.03), Value(0.004), TX(17188), Value(0.0)}; invoke(t288406, NM(171), SITE(194757), t288407, uint32_t(5)); }); });
if (truthy(({ const Value t288408[] = {Value(u_118071), Value(3.0), Value(5.5)}; call(G.on7_6243, undefined, t288408, uint32_t(3)); }))) {
(void)({ const Value t288409 = p_118073; ({ const Value t288410[] = {Value(0.05), Value(0.03), Value(function(w21705, "", 1, {}, 2))}; invoke(t288409, NM(638), SITE(194758), t288410, uint32_t(3)); }); });
}
return undefined;
}
// gearbox 182994
Value w21825(const Call& c) { (void)c;     Value c2_118431 = c[0]; 
return f6599(c2_118431, TX(3006));
}
// on10 183307
Value w21835(const Call& c) { (void)c;     Value t_118445 = c[0]; Value a2_118446 = c[1]; Value b_118447 = c[2]; 
return Value((less(t_118445, a2_118446, 3) && less(t_118445, b_118447, 0)));
}
// function 183456
Value w21879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118556 = c[0]; 
const Value t289370 = c2_118556; needObject(t289370); Value P15_118557 = get(t289370, NM(892), SITE(195393)); Value G23_118558 = get(t289370, NM(678), SITE(195394)); double d_118559 = (truthy(get(G23_118558, NM(148), SITE(195395))) ? (-1.0) : 1.0); double x_118560 = (truthy(get(G23_118558, NM(148), SITE(195400))) ? ({ double t289371 = (num(get(G23_118558, NM(2149), SITE(195396))) - 0.55); Jmax(t289371, num(get(P15_118557, NM(690), SITE(195397)))); }) : ({ double t289372 = (num(get(G23_118558, NM(166), SITE(195398))) - 0.15); Jmin(t289372, num(add(get(G23_118558, NM(2149), SITE(195399)), Value(0.62)))); })); Value w_118561 = ({ const Value t289373[] = {TX(3159), get(P15_118557, NM(690), SITE(195401))}; construct(G.Way2_6083, t289373, uint32_t(2)); });
(void)({ const Value t289376 = ({ const Value t289374 = w_118561; ({ const Value t289375[] = {Value(x_118560)}; invoke(t289374, NM(1136), SITE(195402), t289375, uint32_t(1)); }); }); ({ const Value t289377[] = {Value((-d_118559))}; invoke(t289376, NM(169), SITE(195403), t289377, uint32_t(1)); }); });
Value t0_118562 = get(w_118561, NM(174), SITE(195404));
(void)({ const Value t289386 = ({ const Value t289384 = ({ const Value t289382 = ({ const Value t289380 = ({ const Value t289378 = w_118561; ({ const Value t289379[] = {TX(1567), Value(2.6), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.62)})})}; invoke(t289378, NM(1140), SITE(195405), t289379, uint32_t(3)); }); }); ({ const Value t289381[] = {TX(1386), Value(1.8), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.1)})})}; invoke(t289380, NM(1140), SITE(195406), t289381, uint32_t(3)); }); }); ({ const Value t289383[] = {TX(1446), Value(1.8)}; invoke(t289382, NM(1140), SITE(195407), t289383, uint32_t(2)); }); }); ({ const Value t289385[] = {get(P15_118557, NM(690), SITE(195408))}; invoke(t289384, NM(1136), SITE(195409), t289385, uint32_t(1)); }); }); invoke(t289386, NM(101), SITE(195410), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118561, NM(174), SITE(195411)), listed({listed({add(t0_118562, Value(2.9)), TX(3159), TX(17269)})}), listed({listed({add(t0_118562, Value(2.7)), TX(4247), Value(0.0), Value(0.6)})}), Value(function(w21880, "at", 1, {w_118561, t0_118562}, 2))});
}
// function 183537
Value w21900(const Call& c) { (void)c;     Value p2_118629 = c[0]; 
return ({ const Value t289568 = p2_118629; ({ const Value t289569[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289568, NM(239), SITE(195549), t289569, uint32_t(3)); }); });
}
// story2 183739
Value w21968(const Call& c) { Globals& G = *now_; (void)c;     Value id_118774 = c[0]; Value c2_118775 = c[1]; 
return ({ Obj* t289898 = object(2); t289898->put(NM(80), id_118774); copyInto(t289898, ({ const Value t289899 = element(G.STORIES3_6331, id_118774); const Value t289900 = element(t289899, Value(1.0)); ({ const Value t289901[] = {c2_118775}; call(t289900, t289899, t289901, uint32_t(1)); }); })); Value{t289898}; });
}
// duck 184138
Value w22003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6348, NM(220), SITE(196132)), NM(111), SITE(196133))) ? ({ const Value t290245[] = {Value(G.UNDER5_6357)}; call(G.db4_6353, undefined, t290245, uint32_t(1)); }) : Value(1.0));
}
// load 184161
static Sleeper g22006(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118875 = c[0]; Value room9_118876 = c[1]; Value only2_118877 = c[2]; 
Box* miss_118886 = box();
Value get_118878 = Value(function(w22007, "get", 2, {}, 2)); Value I2_118879 = ({ const Value t290274 = self; Value t290273 = get(t290274, NM(4434), SITE(196166)); if (!truthy(t290273)) { t290273 = get((co_await Wait{({ const Value t290275[] = {add(get(self, NM(4433), SITE(196168)), TX(17304)), TX(17305)}; call(get_118878, undefined, t290275, uint32_t(2)); })}), NM(4001), SITE(196169)); set(t290274, NM(4434), t290273, SITE(196167)); } t290273; }); Value mine7_118881 = (truthy(only2_118877) ? ({ const Value t290277 = ({ Arr* t290276 = array(1); spread(t290276, only2_118877); Value{t290276}; }); ({ const Value t290278[] = {Value(function(w22010, "", 1, {I2_118879}, 2))}; invoke(t290277, NM(206), SITE(196170), t290278, uint32_t(1)); }); }) : ({ const Value t290279 = global(NM(50), SITE(196171)); ({ const Value t290280[] = {I2_118879}; invoke(t290279, NM(112), SITE(196172), t290280, uint32_t(1)); }); })); Value s2_118882 = get(self, NM(268), SITE(196173)); Value new__118883 = Value(function(w22011, "new_", 1, {self}, 2));
Value l_118884 = ({ const Value t290282 = ({ const Value t290281[] = {mine7_118881}; call(new__118883, undefined, t290281, uint32_t(1)); }); ({ const Value t290283[] = {Value(function(w22013, "", 2, {I2_118879}, 2))}; invoke(t290282, NM(78), SITE(196174), t290283, uint32_t(1)); }); }); Value put7_118885 = Value(function(w22014, "put7", 2, {c2_118875, Value(reinterpret_cast<uint64_t>(miss_118886), 0), self}, 2));
miss_118886->v = Value(0.0);
Value some2_118887 = Value(function(w22015, "some2", 0, {l_118884, c2_118875, get_118878, put7_118885, Value(reinterpret_cast<uint64_t>(miss_118886), 0), self}, 2));
(void)(co_await Wait{({ const Value t290284 = global(NM(3257), SITE(196175)); ({ const Value t290285[] = {listed({call(some2_118887, undefined, nullptr, uint32_t(0)), call(some2_118887, undefined, nullptr, uint32_t(0)), call(some2_118887, undefined, nullptr, uint32_t(0))})}; invoke(t290284, NM(292), SITE(196176), t290285, uint32_t(1)); }); })});
Value theirs2_118888 = ({ const Value t290288 = (truthy(only2_118877) ? ({ Arr* t290286 = array(1); spread(t290286, only2_118877); Value{t290286}; }) : ({ const Value t290287 = element(G.NEEDS_6359, room9_118876); truthy(t290287) ? t290287 : Value(array()); })); ({ const Value t290289[] = {Value(function(w22016, "", 1, {I2_118879}, 2))}; invoke(t290288, NM(70), SITE(196177), t290289, uint32_t(1)); }); });
if (truthy(({ const Value t290291 = ({ const Value t290290 = lengthOf(theirs2_118888, SITE(196178)); !truthy(t290290) ? t290290 : Value(!truthy(get(s2_118882, NM(2113), SITE(196179)))); }); !truthy(t290291) ? t290291 : get(s2_118882, NM(834), SITE(196180)); }))) {
(void)(co_await Wait{({ const Value t290292 = s2_118882; ({ const Value t290293[] = {({ const Value t290294 = get(s2_118882, NM(104), SITE(196181)); !t290294.none() ? t290294 : TX(49); })}; invoke(t290292, NM(834), SITE(196182), t290293, uint32_t(1)); }); })});
}
for (Walk t290295(({ const Value t290296[] = {({ const Value t290297 = theirs2_118888; ({ const Value t290298[] = {Value(function(w22017, "", 1, {s2_118882}, 2))}; invoke(t290297, NM(206), SITE(196183), t290298, uint32_t(1)); }); })}; call(new__118883, undefined, t290296, uint32_t(1)); })); t290295.next();) { Value n3_118908 = t290295.now();
if (equal(get(self, NM(2193), SITE(196184)), c2_118875)) {
{
Value b_118909 = (co_await Wait{({ const Value t290299 = s2_118882; ({ const Value t290300[] = {n3_118908}; invoke(t290299, NM(1329), SITE(196185), t290300, uint32_t(1)); }); })});
(void)({ const Value t290301[] = {n3_118908, ({ const Value t290306 = b_118909; !truthy(t290306) ? t290306 : (co_await Wait{({ const Value t290304 = f22008(({ const Value t290302 = b_118909; ({ const Value t290303[] = {Value(0.0)}; invoke(t290302, NM(74), SITE(196186), t290303, uint32_t(1)); }); }), c2_118875); ({ const Value t290305[] = {Value(function(w22018, "", 0, {}, 2))}; invoke(t290304, NM(2830), SITE(196187), t290305, uint32_t(1)); }); })}); })}; call(put7_118885, undefined, t290301, uint32_t(2)); });
}
} else {
(void)({ const Value t290307 = get(self, NM(2269), SITE(196188)); ({ const Value t290308[] = {n3_118908}; invoke(t290307, NM(115), SITE(196189), t290308, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t290309 = miss_118886->v; !truthy(t290309) ? t290309 : Value(equal(get(self, NM(2193), SITE(196190)), c2_118875)); }))) {
throw Thrown{({ const Value t290310[] = {add(miss_118886->v, TX(17306))}; construct(global(NM(1619), SITE(196191)), t290310, uint32_t(1)); })};
}
co_return undefined;
}
Value w22006(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22006(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184169
Value w22010(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118879 = c.fn->held_()[0];  Value k_118896 = c[0]; 
return ({ const Value t290324[] = {I2_118879, k_118896}; call(G.takes_6363, undefined, t290324, uint32_t(2)); });
}
// play 184257
Value w22026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118945 = c[0]; Value t290447 = c[1]; if (t290447.undef()) t290447 = Value(0.0); Value dB_118946 = t290447; Value t290448 = c[2]; if (t290448.undef()) t290448 = Value(0.5); Value at19_118947 = t290448; Value t290449 = c[3]; if (t290449.undef()) t290449 = Value(function(w22027, "due2", 0, {}, 2)); Value due2_118948 = t290449; Value t290450 = c[4]; if (t290450.undef()) t290450 = null; Value end2_118949 = t290450; Value t290451 = c[5]; if (t290451.undef()) t290451 = Value(object()); Value o_118950 = t290451; 
Value c2_118951 = get(self, NM(2220), SITE(196289));
if ((!truthy(c2_118951) || !truthy(get(self, NM(886), SITE(196290))))) {
return null;
}
Value mine7_118952 = ({ const Value t290452[] = {({ const Value t290453 = get(self, NM(4434), SITE(196291)); truthy(t290453) ? t290453 : Value(object()); }), k_118945}; call(G.takes_6363, undefined, t290452, uint32_t(2)); }); Value all6_118953 = ({ const Value t290456 = (truthy(lengthOf(mine7_118952, SITE(196294))) ? mine7_118952 : ({ const Value t290454[] = {({ const Value t290455 = get(get(self, NM(268), SITE(196292)), NM(4001), SITE(196293)); truthy(t290455) ? t290455 : Value(object()); }), k_118945}; call(G.takes_6363, undefined, t290454, uint32_t(2)); })); ({ const Value t290457[] = {Value(function(w22028, "", 1, {self}, 2))}; invoke(t290456, NM(70), SITE(196295), t290457, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118953, SITE(196296)))) {
return null;
}
Value n3_118954 = element(all6_118953, double(i32(({ Value t290459 = ({ const Value t290458 = self; invoke(t290458, NM(1391), SITE(196297), nullptr, uint32_t(0)); }); (num(t290459) * num(lengthOf(all6_118953, SITE(196298)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118953, SITE(196299)), Value(1.0), 1) && ({ Value t290460 = n3_118954; equal(t290460, element(get(self, NM(1294), SITE(196300)), k_118945)); }))) {
(void)(n3_118954 = element(all6_118953, ({ Value t290463 = add(({ const Value t290461 = all6_118953; ({ const Value t290462[] = {n3_118954}; invoke(t290461, NM(229), SITE(196301), t290462, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t290463), num(lengthOf(all6_118953, SITE(196302)))); })));
}
(void)({ Value t290465 = get(self, NM(1294), SITE(196303)); ({ const Value t290464 = n3_118954; put(t290465, k_118945, t290464); t290464; }); });
Value q2_118955 = ({ const Value t290466 = self; ({ const Value t290467[] = {n3_118954}; invoke(t290466, NM(2274), SITE(196304), t290467, uint32_t(1)); }); }); Value v_118956 = made(SHAPE(3017), {k_118945, n3_118954, q2_118955, due2_118948, end2_118949, o_118950, ({ const Value t290468[] = {add(Value(({ Value t290470 = ({ const Value t290469 = element(G.LEVEL12_6358, k_118945); !t290469.none() ? t290469 : Value((-34.0)); }); (num(t290470) - num(get(q2_118955, NM(117), SITE(196305)))); })), dB_118946)}; call(G.db4_6353, undefined, t290468, uint32_t(1)); }), ({ const Value t290471[] = {Value(((num(at19_118947) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6354, undefined, t290471, uint32_t(3)); }), ({ const Value t290472 = element(G.SOFT9_6362, k_118945); truthy(t290472) ? t290472 : Value(0.03); })});
(void)({ const Value t290473 = self; ({ const Value t290474[] = {c2_118951, v_118956}; invoke(t290473, NM(1293), SITE(196306), t290474, uint32_t(2)); }); });
(void)({ const Value t290475 = get(self, NM(1482), SITE(196307)); ({ const Value t290476[] = {v_118956}; invoke(t290475, NM(307), SITE(196308), t290476, uint32_t(1)); }); });
return v_118956;
}
// function 184632
Value w22067(const Call& c) { (void)c;   const Value q2_119067 = c.fn->held_()[0]; const Value now5_119064 = c.fn->held_()[1];   
return Value(({ Value t291063 = element(q2_119067, 4.0); (num(t291063) - num(call(now5_119064, undefined, nullptr, uint32_t(0)))); }));
}
// function 184682
Value w22081(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119081 = c.fn->held_()[0]; const Value V5_119080 = c.fn->held_()[1];  Value m3_119086 = c[0]; Value n3_119087 = c[1]; 
return ({ const Value t291154 = l_119081; ({ const Value t291155[] = {made(SHAPE(2941), {add(TX(2304), n3_119087), ({ const Value t291156 = V5_119080; ({ const Value t291157[] = {Value((num(m3_119086) - 0.6))}; invoke(t291156, NM(481), SITE(197031), t291157, uint32_t(1)); }); }), Value(({ Value t291159 = get(V5_119080, NM(456), SITE(197032)); (num(t291159) - ({ double t291158 = (G.HIGH7_6049 - 0.25); (t291158 * num(get(V5_119080, NM(152), SITE(197033)))); })); })), Value((1.2 * num(get(V5_119080, NM(152), SITE(197034))))), Value((0.25 * num(get(V5_119080, NM(152), SITE(197035)))))})}; invoke(t291154, NM(2), SITE(197036), t291155, uint32_t(1)); }); });
}
// pipe5 185268
Value w22198(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119433 = c[0]; 
return ({ const Value t292272 = ({ Value t292269; t292269 = ({ const Value t292271 = get(({ Value t292270 = G.ART2_708; element(t292270, get(G23_119433, NM(532), SITE(198137))); }), NM(313), SITE(198138)); if (t292271.none()) goto L292268; element(t292271, 0.0); }); L292268: t292269; }); truthy(t292272) ? t292272 : made(SHAPE(33), {add(get(G23_119433, NM(394), SITE(198139)), Value(0.1)), Value(0.3)}); });
}
// page2 185658
Value w22257(const Call& c) { (void)c;     Value p_119585 = c[0]; Value x_119586 = c[1]; Value y_119587 = c[2]; Value d_119588 = c[3]; Value u_119589 = c[4]; 
(void)({ const Value t292503 = p_119585; ({ const Value t292504[] = {Value((num(x_119586) - 3.0)), Value((num(y_119587) - 1.3)), Value(6.0), Value(4.0), TX(17401), Value(0.0)}; invoke(t292503, NM(61), SITE(198324), t292504, uint32_t(6)); }); });
(void)({ const Value t292505 = p_119585; ({ const Value t292506[] = {x_119586, y_119587, Value(function(w22258, "", 1, {d_119588, u_119589}, 2)), Value((-0.03))}; invoke(t292505, NM(638), SITE(198325), t292506, uint32_t(4)); }); });
return undefined;
}
// play 185763
Value w22277(const Call& c) { (void)c;   const Value d_119637 = c.fn->held_()[0];  Value c2_119638 = c[0]; 
return f6750(c2_119638, d_119637);
}
// function 187557
Value w22501(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_120617 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_120614 = c.fn->held_()[1];  Value p2_120622 = c[0]; 
return ({ const Value t295304 = self; ({ const Value t295305[] = {p2_120622, Value((({ Value t295306 = i_120617->v; equal(t295306, Value((num(m3_120614) - 1.0))); }) || ({ Value t295307 = i_120617->v; equal(t295307, Value((num(m3_120614) - 2.0))); })))}; invoke(t295304, NM(717), SITE(200419), t295305, uint32_t(2)); }); });
}
// count 187789
Value w22545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 188922
Value w22693(const Call& c) { Globals& G = *now_; (void)c;   const double f3_121381 = num(c.fn->held_()[0]);  Value p2_121382 = c[0]; 
(void)({ const Value t297132 = p2_121382; ({ const Value t297133[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17942), G.INK21_6567, Value(0.004)}; invoke(t297132, NM(61), SITE(201511), t297133, uint32_t(7)); }); });
(void)({ const Value t297134 = p2_121382; ({ const Value t297135[] = {Value(0.25), Value(0.27), Value(function(w22694, "", 1, {}, 2))}; invoke(t297134, NM(638), SITE(201512), t297135, uint32_t(3)); }); });
(void)({ const Value t297136 = p2_121382; ({ const Value t297137[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1843), G.INK21_6567}; invoke(t297136, NM(61), SITE(201513), t297137, uint32_t(6)); }); });
(void)({ const Value t297138 = p2_121382; ({ const Value t297139[] = {Value(0.25), Value(0.21), Value(function(w22696, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t297138, NM(638), SITE(201514), t297139, uint32_t(6)); }); });
(void)({ const Value t297140[] = {p2_121382, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6601, undefined, t297140, uint32_t(5)); });
{ double i_121385 = 0.0;
for (; (i_121385 < 8.0); (i_121385 = (i_121385 + 1.0))) {
if ((!(i_121385 == 2.0) && !(i_121385 == 5.0))) {
(void)({ const Value t297142 = p2_121382; ({ const Value t297143[] = {Value((0.0 + (i_121385 * 0.0625))), Value(0.0), Value(function(w22697, "", 1, {}, 2)), Value((f3_121381 * num(add(Value(0.6), ({ const Value t297144[] = {Value(i_121385), Value(5.0)}; call(G.hash_268, undefined, t297144, uint32_t(2)); })))))}; invoke(t297142, NM(638), SITE(201515), t297143, uint32_t(4)); }); });
}
} }
(void)({ const Value t297145 = p2_121382; ({ const Value t297146[] = {Value(0.25), Value(0.485), Value(0.014), TX(17854), G.INK21_6567, Value(0.004)}; invoke(t297145, NM(171), SITE(201516), t297146, uint32_t(6)); }); });
return undefined;
}
// function 189640
Value w22819(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121693 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121694 = c[0]; 
return ({ const Value t298032[] = {p3_121694, Value((0.18 + (0.034 * num(i_121693->v))))}; call(G.spanner_2463, undefined, t298032, uint32_t(2)); });
}
// live 189683
Value w22823(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121698 = c.fn->held_()[0]; const bool T6_121699 = truthy(c.fn->held_()[1]); const Value y02_121701 = c.fn->held_()[2]; const Value draw5_121700 = c.fn->held_()[3]; const Value big4_121702 = c.fn->held_()[4]; const double foot8_121705 = num(c.fn->held_()[5]); const Value bw_121703 = c.fn->held_()[6]; const Value bh_121704 = c.fn->held_()[7];  Value p_121715 = c[0]; Value t_121716 = c[1]; 
(void)({ const Value t298084 = p_121715; ({ const Value t298085[] = {Value(3.3), Value(0.0), Value(function(w22824, "", 1, {q2_121698, Value(T6_121699), y02_121701, draw5_121700, big4_121702, t_121716, Value(foot8_121705), bw_121703, bh_121704}, 2))}; invoke(t298084, NM(638), SITE(201871), t298085, uint32_t(3)); }); });
(void)({ const Value t298086[] = {p_121715, Value(4.75), TX(3052), ({ Obj* t298087 = object(3); t298087->put(NM(174), t_121716); t298087->put(NM(370), Value((-1.0))); copyInto(t298087, (T6_121699 ? ({ Obj* t298088 = object(2); t298088->put(NM(361), (less(t_121716, Value(3.0), 0) ? TX(1400) : TX(929))); copyInto(t298088, (less(t_121716, Value(3.0), 3) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t298089[] = {Value(0.2), Value(0.52), ({ const Value t298090[] = {t_121716, Value(3.0), Value(3.5)}; call(G.st5_6524, undefined, t298090, uint32_t(3)); })}; call(G.mix37_6569, undefined, t298089, uint32_t(3)); }), ({ const Value t298091[] = {Value((-0.22)), Value((-0.26)), ({ const Value t298092[] = {t_121716, Value(3.0), Value(3.5)}; call(G.st5_6524, undefined, t298092, uint32_t(3)); })}; call(G.mix37_6569, undefined, t298091, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t298088}; }) : (less(t_121716, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t298093[] = {Value(((num(t_121716) - 2.4) / 2.0))}; call(G.clamp64_6568, undefined, t298093, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(636), {TX(1400)})))); Value{t298087}; })}; call(G.man2_6577, undefined, t298086, uint32_t(4)); });
(void)({ const Value t298094[] = {p_121715, Value(1.95), TX(3155), made(SHAPE(1202), {add(t_121716, Value(1.0)), TX(637)})}; call(G.man2_6577, undefined, t298094, uint32_t(4)); });
return undefined;
}
// function 190403
Value w22912(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122053 = c[0]; 
return ({ const Value t298800[] = {p2_122053, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t298800, uint32_t(2)); });
}
// function 190687
Value w22965(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122179 = c[0]; 
{ double i_122180 = 0.0;
for (; (i_122180 < 30.0); (i_122180 = (i_122180 + 1.0))) {
{
(void)({ const Value t299214 = p2_122179; ({ const Value t299215[] = {listed({listed({Value((i_122180 * 0.075)), Value(0.025)}), listed({Value(((i_122180 * 0.075) + 0.055)), Value(0.025)})}), TX(4354), Value(0.009)}; invoke(t299214, NM(496), SITE(202486), t299215, uint32_t(3)); }); });
(void)({ const Value t299216 = p2_122179; ({ const Value t299217[] = {Value(((i_122180 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1843), Value(0.005)}; invoke(t299216, NM(171), SITE(202487), t299217, uint32_t(6)); }); });
}
} }
for (Walk t299218(listed({Value(0.42), Value(1.17), Value(1.92)})); t299218.next();) { Value x_122181 = t299218.now();
(void)({ const Value t299219 = p2_122179; ({ const Value t299220[] = {listed({listed({x_122181, Value(0.02)}), listed({add(x_122181, Value(0.03)), Value((-0.03))}), listed({x_122181, Value((-0.045))}), listed({Value((num(x_122181) - 0.03)), Value((-0.03))})}), TX(18177), G.INK22_6622, Value(0.002)}; invoke(t299219, NM(124), SITE(202488), t299220, uint32_t(4)); }); });
}
return undefined;
}
// live 191267
Value w23065(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122402 = c.fn->held_()[0];  Value p_122407 = c[0]; Value t_122408 = c[1]; Value q3_122409 = c[2]; 
Value run9_122410 = ({ const Value t299969 = q3_122409; ({ const Value t299970[] = {TX(2744)}; invoke(t299969, NM(2055), SITE(202797), t299970, uint32_t(1)); }); });
if (less(run9_122410, Value(0.0), 3)) {
{
double x_122411 = (truthy(get(q3_122409, NM(757), SITE(202798))) ? 4.9 : ((11.0 * num(({ const Value t299971[] = {Value((num(run9_122410) / 2.6))}; call(G.clamp65_6623, undefined, t299971, uint32_t(1)); }))) - 2.0));
(void)({ const Value t299972[] = {p_122407, made(SHAPE(1201), {Value(6.0), Value(2.0)}), Value(x_122411), Value(1.0), made(SHAPE(3181), {Value((x_122411 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6581, undefined, t299972, uint32_t(6)); });
(void)({ const Value t299973 = p_122407; ({ const Value t299974[] = {Value((x_122411 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t299973, NM(470), SITE(202799), t299974, uint32_t(6)); }); });
}
}
if (equal(e_122402, TX(3238))) {
{
(void)({ const Value t299975 = q3_122409; ({ const Value t299976[] = {p_122407, t_122408, TX(2652), Value(5.0), made(SHAPE(1196), {TX(1183), Value(1.0)})}; invoke(t299975, NM(2205), SITE(202800), t299976, uint32_t(5)); }); });
(void)({ const Value t299977 = q3_122409; ({ const Value t299978[] = {p_122407, t_122408, TX(2651), Value(5.75), made(SHAPE(1914), {Value((-1.0)), TX(1125), TX(1078)})}; invoke(t299977, NM(2205), SITE(202801), t299978, uint32_t(5)); }); });
(void)({ const Value t299979 = q3_122409; ({ const Value t299980[] = {p_122407, t_122408, TX(14953), Value(6.45), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299979, NM(2205), SITE(202802), t299980, uint32_t(5)); }); });
(void)({ const Value t299981 = q3_122409; ({ const Value t299982[] = {p_122407, t_122408, TX(15631), Value(1.3), made(SHAPE(636), {TX(1213)})}; invoke(t299981, NM(2205), SITE(202803), t299982, uint32_t(5)); }); });
}
} else {
if (equal(e_122402, TX(2595))) {
{
(void)({ const Value t299983 = p_122407; ({ const Value t299984[] = {Value(5.2), Value(0.0), Value(function(w23066, "", 1, {}, 2))}; invoke(t299983, NM(638), SITE(202804), t299984, uint32_t(3)); }); });
(void)({ const Value t299985 = q3_122409; ({ const Value t299986[] = {p_122407, t_122408, TX(2652), Value(4.98), made(SHAPE(3182), {Value(1.0), TX(1467), TX(1078), Value(1.0), Value((-1.0))})}; invoke(t299985, NM(2205), SITE(202805), t299986, uint32_t(5)); }); });
(void)({ const Value t299987 = q3_122409; ({ const Value t299988[] = {p_122407, t_122408, TX(3052), Value(5.4), made(SHAPE(3183), {Value(1.0), TX(1324), Value(1.0)})}; invoke(t299987, NM(2205), SITE(202806), t299988, uint32_t(5)); }); });
(void)({ const Value t299989 = q3_122409; ({ const Value t299990[] = {p_122407, t_122408, TX(2651), Value(6.45), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299989, NM(2205), SITE(202807), t299990, uint32_t(5)); }); });
(void)({ const Value t299991 = q3_122409; ({ const Value t299992[] = {p_122407, t_122408, TX(14953), Value(7.1), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299991, NM(2205), SITE(202808), t299992, uint32_t(5)); }); });
}
} else {
{
if (equal(e_122402, TX(3239))) {
(void)({ const Value t299993 = q3_122409; ({ const Value t299994[] = {p_122407, t_122408, TX(2652), Value(4.4), made(SHAPE(1196), {TX(1400), Value(1.0)})}; invoke(t299993, NM(2205), SITE(202809), t299994, uint32_t(5)); }); });
}
(void)({ const Value t299995[] = {p_122407, G.BERTS_6662, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14953), ({ Obj* t299996 = object(2); t299996->put(NM(174), t_122408); copyInto(t299996, (truthy(({ const Value t299997 = q3_122409; ({ const Value t299998[] = {TX(14953), t_122408}; invoke(t299997, NM(2515), SITE(202810), t299998, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : Value(0.0))); Value{t299996}; })}), listed({Value(0.8), TX(2651), ({ Obj* t299999 = object(2); t299999->put(NM(174), t_122408); copyInto(t299999, (truthy(({ const Value t300000 = q3_122409; ({ const Value t300001[] = {TX(2651), t_122408}; invoke(t300000, NM(2515), SITE(202811), t300001, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : Value(0.0))); Value{t299999}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6650, undefined, t299995, uint32_t(6)); });
}
}
}
(void)({ const Value t300002 = q3_122409; ({ const Value t300003[] = {p_122407, t_122408, TX(2650), Value(2.95), made(SHAPE(636), {TX(1213)})}; invoke(t300002, NM(2205), SITE(202812), t300003, uint32_t(5)); }); });
(void)({ const Value t300004 = q3_122409; ({ const Value t300005[] = {p_122407, t_122408, TX(3235), Value(3.75), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t300004, NM(2205), SITE(202813), t300005, uint32_t(5)); }); });
(void)({ const Value t300006 = q3_122409; ({ const Value t300007[] = {p_122407, t_122408, TX(14976), Value(0.55), made(SHAPE(636), {TX(1400)})}; invoke(t300006, NM(2205), SITE(202814), t300007, uint32_t(5)); }); });
return undefined;
}
// what 191879
Value w23181(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122783 = c[0]; Value h4_122784 = c[1]; 
(void)({ const Value t300894 = p2_122783; ({ const Value t300895[] = {TX(18542), TX(18177), G.INK22_6622, Value(0.003)}; invoke(t300894, NM(473), SITE(203226), t300895, uint32_t(4)); }); });
{ double i_122785 = 0.0;
for (; (i_122785 < 4.0); (i_122785 = (i_122785 + 1.0))) {
(void)({ const Value t300897 = p2_122783; ({ const Value t300898[] = {listed({listed({Value((0.12 + (i_122785 * 0.01))), Value(((-0.58) + (i_122785 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_122785 * 0.06)))})}), TX(18543), Value(0.004)}; invoke(t300897, NM(117), SITE(203227), t300898, uint32_t(3)); }); });
} }
(void)({ const Value t300899 = p2_122783; ({ const Value t300900[] = {listed({listed({add(element(h4_122784, 0.0), Value(0.02)), Value((num(element(h4_122784, 1.0)) - 0.06))}), listed({add(element(h4_122784, 0.0), Value(0.24)), add(element(h4_122784, 1.0), Value(0.1))})}), TX(1867), Value(0.008)}; invoke(t300899, NM(496), SITE(203228), t300900, uint32_t(3)); }); });
(void)({ const Value t300901 = p2_122783; ({ const Value t300902[] = {listed({listed({add(element(h4_122784, 0.0), Value(0.06)), add(element(h4_122784, 1.0), Value(0.08))}), listed({add(element(h4_122784, 0.0), Value(0.28)), Value((num(element(h4_122784, 1.0)) - 0.04))})}), TX(1867), Value(0.008)}; invoke(t300901, NM(496), SITE(203229), t300902, uint32_t(3)); }); });
return undefined;
}
// function 191994
Value w23207(const Call& c) { Globals& G = *now_; (void)c;     Value p_122857 = c[0]; Value w_122858 = c[1]; Value h4_122859 = c[2]; 
(void)({ const Value t301072 = p_122857; ({ const Value t301073[] = {Value((-0.1)), Value((-0.1)), add(w_122858, Value(0.2)), add(h4_122859, Value(0.2)), TX(4923), Value(0.0)}; invoke(t301072, NM(61), SITE(203316), t301073, uint32_t(6)); }); });
{ double i_122860 = 0.0;
for (; (i_122860 < 7.0); (i_122860 = (i_122860 + 1.0))) {
(void)({ const Value t301075 = p_122857; ({ const Value t301076[] = {listed({listed({Value((0.12 * i_122860)), add(h4_122859, Value(0.1))}), listed({Value(({ double t301078 = ((0.12 * i_122860) - 0.1); (t301078 + (0.06 * num(({ const Value t301077[] = {Value(i_122860), Value(1.0)}; call(G.hash_268, undefined, t301077, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18564), Value(0.006)}; invoke(t301075, NM(117), SITE(203317), t301076, uint32_t(3)); }); });
} }
return undefined;
}
// pic 192354
Value w23281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_123081 = c[0]; Value t301593 = c[1]; if (t301593.undef()) t301593 = TX(2); Value here3_123082 = t301593; 
(void)({ const Value t301594 = name_123081; set(self, NM(91), t301594, SITE(203573)); t301594; });
(void)({ const Value t301595 = Value(object()); set(self, NM(177), t301595, SITE(203574)); t301595; });
(void)({ const Value t301599 = ({ const Value t301596[] = {({ const Value t301597 = here3_123082; ({ const Value t301598[] = {TX(67)}; invoke(t301597, NM(20), SITE(203575), t301598, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203576)), t301596, uint32_t(1)); }); set(self, NM(504), t301599, SITE(203577)); t301599; });
(void)({ const Value t301600 = Value(object()); set(self, NM(4482), t301600, SITE(203578)); t301600; });
for (Walk t301601(get(self, NM(504), SITE(203579))); t301601.next();) { Value q2_123083 = t301601.now();
if (({ Value t301603 = ({ const Value t301602[] = {q2_123083}; call(G.LOOK9_6629, undefined, t301602, uint32_t(1)); }); !equal(t301603, get(G.LOOKS6_6329, NM(1128), SITE(203580))); })) {
(void)({ Value t301605; t301605 = ({ const Value t301606 = get(self, NM(234), SITE(203581)); if (t301606.none()) goto L301604; ({ const Value t301607[] = {q2_123083}; invoke(t301606, NM(307), SITE(203582), t301607, uint32_t(1)); }); }); L301604: t301605; });
}
}
(void)({ const Value t301608 = null; set(self, NM(425), t301608, SITE(203583)); t301608; });
(void)({ const Value t301609 = ({ 0.0; undefined; }); set(self, NM(2349), t301609, SITE(203584)); t301609; });
(void)({ const Value t301613 = ({ const Value t301611 = ({ const Value t301610 = element(G.PLACES9_6669, name_123081); truthy(t301610) ? t301610 : get(G.PLACES9_6669, NM(4485), SITE(203585)); }); ({ const Value t301612[] = {made(SHAPE(3223), {get(self, NM(267), SITE(203586)), get(self, NM(1137), SITE(203587))})}; call(t301611, undefined, t301612, uint32_t(1)); }); }); set(self, NM(679), t301613, SITE(203588)); t301613; });
(void)({ const double t301615 = (truthy(({ const Value t301614 = get(self, NM(778), SITE(203589)); truthy(t301614) ? t301614 : get(self, NM(757), SITE(203590)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t301615), SITE(203591)); t301615; });
(void)({ const double t301616 = 0.0; set(self, NM(2025), Value(t301616), SITE(203592)); t301616; });
(void)({ const double t301617 = 0.0; set(self, NM(4045), Value(t301617), SITE(203593)); t301617; });
(void)({ const Value t301622 = made(SHAPE(3222), {Value(0.0), ({ const Value t301620 = ({ const Value t301619 = ({ const Value t301618 = get(get(self, NM(679), SITE(203594)), NM(2358), SITE(203595)); truthy(t301618) ? t301618 : Value(array()); }); invoke(t301619, NM(74), SITE(203596), nullptr, uint32_t(0)); }); ({ const Value t301621[] = {Value(function(w23282, "", 2, {}, 2))}; invoke(t301620, NM(78), SITE(203597), t301621, uint32_t(1)); }); })}); set(self, NM(892), t301622, SITE(203598)); t301622; });
(void)({ const Value t301627 = ({ Arr* t301623 = array(1); spread(t301623, ({ const Value t301624[] = {({ const Value t301625 = get(get(self, NM(892), SITE(203599)), NM(2358), SITE(203600)); ({ const Value t301626[] = {Value(function(w23283, "", 1, {}, 2))}; invoke(t301625, NM(16), SITE(203601), t301626, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203602)), t301624, uint32_t(1)); })); Value{t301623}; }); set(self, NM(2131), t301627, SITE(203603)); t301627; });
(void)({ const Value t301628 = null; set(self, NM(456), t301628, SITE(203604)); t301628; });
(void)({ const bool t301629 = true; set(self, NM(1398), Value(t301629), SITE(203605)); t301629; });
return undefined;
}
// clock6 192749
Value w23331(const Call& c) { (void)c;     Value t_123209 = c[0]; Value t302136 = c[1]; if (t302136.undef()) t302136 = Value(1.0); Value d_123210 = t302136; 
return (looseEqual(t_123209, null) ? TX(2) : glue({Value(std::floor((num(t_123209) / 60.0))), TX(115), (truthy(d_123210) ? ({ const Value t302139 = ({ const Value t302137 = Value(Jmod(num(t_123209), 60.0)); ({ const Value t302138[] = {d_123210}; invoke(t302137, NM(437), SITE(204150), t302138, uint32_t(1)); }); }); ({ const Value t302140[] = {add(Value(3.0), d_123210), TX(10)}; invoke(t302139, NM(1203), SITE(204151), t302140, uint32_t(2)); }); }) : ({ const Value t302141 = Value(toStr(Value(std::floor(Jmod(num(t_123209), 60.0))))); ({ const Value t302142[] = {Value(2.0), TX(10)}; invoke(t302141, NM(1203), SITE(204152), t302142, uint32_t(2)); }); }))}));
}
// function 192797
Value w23347(const Call& c) { Globals& G = *now_; (void)c;   const Value l_123249 = c.fn->held_()[0];  Value p_123252 = c[0]; Value k_123253 = c[1]; 
if (truthy(get(p_123252, NM(80), SITE(204229)))) {
(void)({ const Value t302233 = ({ const Value t302232 = ({ const Value t302230[] = {get(p_123252, NM(532), SITE(204230)), ({ const Value t302231[] = {get(get(p_123252, NM(425), SITE(204231)), NM(91), SITE(204232))}; call(G.idOf_384, undefined, t302231, uint32_t(1)); }), null}; call(G.other_387, undefined, t302230, uint32_t(3)); }); truthy(t302232) ? t302232 : element(l_123249, k_123253); }); put(l_123249, k_123253, t302233); t302233; });
}
return undefined;
}
// over 193512
Value w23485(const Call& c) { (void)c;     Value p_123740 = c[0]; 
return ({ const Value t303329 = p_123740; ({ const Value t303330[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t303329, NM(470), SITE(204854), t303330, uint32_t(5)); }); });
}
// play 193821
Value w23544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_123840 = ({ Value t303739; t303739 = ({ const Value t303740 = get(self, NM(113), SITE(205249)); if (t303740.none()) goto L303738; invoke(t303740, NM(224), SITE(205250), nullptr, uint32_t(0)); }); L303738: t303739; });
if (!truthy(({ Value t303742; t303742 = ({ const Value t303743 = get(self, NM(113), SITE(205251)); if (t303743.none()) goto L303741; lengthOf(t303743, SITE(205252)); }); L303741: t303742; }))) {
(void)({ const Value t303744 = null; set(self, NM(113), t303744, SITE(205253)); t303744; });
}
if (truthy(({ const Value t303745 = f3_123840; !truthy(t303745) ? t303745 : Value(!truthy(get(get(self, NM(547), SITE(205254)), NM(1167), SITE(205255)))); }))) {
(void)({ const Value t303746 = get(self, NM(744), SITE(205256)); ({ const Value t303747[] = {f3_123840, Value(function(w23545, "", 0, {self}, 2))}; invoke(t303746, NM(137), SITE(205257), t303747, uint32_t(2)); }); });
}
return undefined;
}
// function 194082
Value w23586(const Call& c) { (void)c;   const Value pts3_123919 = c.fn->held_()[0];  Value j_123926 = c[0]; 
return Value(({ Value t304215 = ({ const Value t304211 = global(NM(14), SITE(205833)); ({ Arr* t304212 = array(1); spread(t304212, ({ const Value t304213 = pts3_123919; ({ const Value t304214[] = {Value(function(w23587, "", 1, {j_123926}, 2))}; invoke(t304213, NM(16), SITE(205834), t304214, uint32_t(1)); }); })); const Value t304212r = invoke(t304211, NM(130), SITE(205835), t304212->a, uint32_t(t304212->n)); keep(t304212); t304212r; }); }); (num(t304215) - f23584(j_123926, pts3_123919)); }));
}
// main 194128
Value w23607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123975 = c[0]; Value t304319 = c[1]; if (t304319.undef()) t304319 = TX(2); Value small11_123976 = t304319; 
if (!truthy(c2_123975)) {
return TX(2);
}
double n3_123977 = (num(({ const Value t304320 = get(self, NM(100), SITE(205938)); ({ const Value t304321[] = {c2_123975}; invoke(t304320, NM(2), SITE(205939), t304321, uint32_t(1)); }); })) - 1.0);
return glue({TX(18982), Value(n3_123977), TX(14238), (truthy(get(c2_123975, NM(442), SITE(205940))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304322[] = {get(c2_123975, NM(2184), SITE(205941))}; call(G.h3_6769, undefined, t304322, uint32_t(1)); }), (truthy(({ const Value t304324[] = {c2_123975}; call(G.sum4_6772, undefined, t304324, uint32_t(1)); })) ? glue({TX(18983), ({ const Value t304323[] = {c2_123975}; call(G.sum4_6772, undefined, t304323, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t304327 = get(c2_123975, NM(442), SITE(205943)); truthy(t304327) ? t304327 : small11_123976; })) ? glue({TX(2964), ({ const Value t304325[] = {({ const Value t304326 = get(c2_123975, NM(442), SITE(205942)); truthy(t304326) ? t304326 : small11_123976; })}; call(G.h3_6769, undefined, t304325, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// look7 194142
Value f23612(Value c2_123989) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123989, NM(532), SITE(205965)), ({ const Value t304359[] = {c2_123989}; call(G.coatOf2_5846, undefined, t304359, uint32_t(1)); })});
}
// event 194173
Value w23631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124022 = c[0]; 
Value s2_124023 = get(self, NM(103), SITE(206140)); Value cars6_124024 = get(v_124022, NM(2186), SITE(206141)); Value out10_124025 = listed({({ const Value t304524 = self; invoke(t304524, NM(2323), SITE(206142), nullptr, uint32_t(0)); }), (truthy(({ const Value t304527 = cars6_124024; ({ const Value t304528[] = {Value(function(w23632, "", 1, {}, 2))}; invoke(t304527, NM(73), SITE(206144), t304528, uint32_t(1)); }); })) ? ({ const Value t304525 = self; ({ const Value t304526[] = {TX(305), Value(object())}; invoke(t304525, NM(4489), SITE(206143), t304526, uint32_t(2)); }); }) : TX(2)), glue({TX(18697), ({ const Value t304529[] = {get(v_124022, NM(39), SITE(206145))}; call(G.h3_6769, undefined, t304529, uint32_t(1)); }), TX(2804)})}); Value can5_124026 = ({ const Value t304532 = ({ const Value t304530 = cars6_124024; ({ const Value t304531[] = {Value(function(w23633, "", 1, {}, 2))}; invoke(t304530, NM(206), SITE(206146), t304531, uint32_t(1)); }); }); ({ const Value t304533[] = {Value(function(w23634, "", 1, {}, 2))}; invoke(t304532, NM(73), SITE(206147), t304533, uint32_t(1)); }); });
Box* main_124027 = box(null); Value whose2_124028 = TX(2);
for (Walk t304534(cars6_124024); t304534.next();) { Value g_124032 = t304534.now();
{
Value enter2_124033 = ({ const Value t304535 = get(g_124032, NM(2183), SITE(206148)); ({ const Value t304536[] = {Value(function(w23635, "", 1, {}, 2))}; invoke(t304535, NM(208), SITE(206149), t304536, uint32_t(1)); }); }); Value rest5_124034 = ({ const Value t304537 = get(g_124032, NM(2183), SITE(206150)); ({ const Value t304538[] = {Value(function(w23636, "", 1, {enter2_124033}, 2))}; invoke(t304537, NM(70), SITE(206151), t304538, uint32_t(1)); }); });
if (truthy(({ const Value t304540 = ({ const Value t304539 = enter2_124033; !truthy(t304539) ? t304539 : Value(!truthy(main_124027->v)); }); !truthy(t304540) ? t304540 : Value(!truthy(get(enter2_124033, NM(442), SITE(206152)))); }))) {
{
(void)(main_124027->v = enter2_124033);
(void)(whose2_124028 = (!looseEqual(get(g_124032, NM(80), SITE(206154)), null) ? get(g_124032, NM(107), SITE(206153)) : TX(2)));
}
}
if (truthy(({ const bool t304546 = (!truthy(can5_124026) && !truthy(main_124027->v)); !t304546 ? Value(t304546) : ({ const Value t304541 = regex(TX(3969), ""); ({ const Value t304542[] = {({ Value t304544; t304544 = ({ const Value t304545 = enter2_124033; if (t304545.none()) goto L304543; get(t304545, NM(442), SITE(206155)); }); L304543: t304544; })}; invoke(t304541, NM(72), SITE(206156), t304542, uint32_t(1)); }); }); }))) {
(void)(main_124027->v = ({ const Value t304549 = ({ const Value t304547 = get(g_124032, NM(2183), SITE(206157)); ({ const Value t304548[] = {Value(function(w23637, "", 1, {}, 2))}; invoke(t304547, NM(208), SITE(206158), t304548, uint32_t(1)); }); }); truthy(t304549) ? t304549 : null; }));
}
(void)({ const Value t304550 = out10_124025; ({ const Value t304551[] = {glue({TX(18692), (!looseEqual(get(g_124032, NM(532), SITE(206159)), null) ? glue({TX(19017), ({ const Value t304552[] = {g_124032}; call(G.pic3_6762, undefined, t304552, uint32_t(1)); }), TX(2849)}) : TX(2)), (truthy(get(g_124032, NM(107), SITE(206161))) ? glue({TX(19018), ({ const Value t304553[] = {get(g_124032, NM(107), SITE(206160))}; call(G.h3_6769, undefined, t304553, uint32_t(1)); }), TX(18965)}) : TX(2)), (truthy(get(g_124032, NM(39), SITE(206163))) ? glue({TX(2862), ({ const Value t304554[] = {get(g_124032, NM(39), SITE(206162))}; call(G.h3_6769, undefined, t304554, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t304557 = enter2_124033; !truthy(t304557) ? t304557 : Value(!equal(enter2_124033, main_124027->v)); })) ? ({ const Value t304555 = self; ({ const Value t304556[] = {enter2_124033}; invoke(t304555, NM(1502), SITE(206164), t304556, uint32_t(1)); }); }) : TX(2)), ({ const Value t304562 = ({ const Value t304560 = ({ const Value t304558 = rest5_124034; ({ const Value t304559[] = {Value(function(w23638, "", 1, {Value(reinterpret_cast<uint64_t>(main_124027), 0)}, 2))}; invoke(t304558, NM(70), SITE(206165), t304559, uint32_t(1)); }); }); ({ const Value t304561[] = {Value(function(w23639, "", 1, {self}, 2))}; invoke(t304560, NM(16), SITE(206166), t304561, uint32_t(1)); }); }); ({ const Value t304563[] = {TX(2)}; invoke(t304562, NM(17), SITE(206167), t304563, uint32_t(1)); }); }), TX(2849)})}; invoke(t304550, NM(2), SITE(206168), t304551, uint32_t(1)); }); });
}
}
return made(SHAPE(3232), {get(v_124022, NM(107), SITE(206169)), get(v_124022, NM(1643), SITE(206170)), listed({TX(3167)}), ({ const Value t304564 = out10_124025; ({ const Value t304565[] = {TX(2)}; invoke(t304564, NM(17), SITE(206171), t304565, uint32_t(1)); }); }), (truthy(main_124027->v) ? ({ const Value t304566 = self; ({ const Value t304567[] = {main_124027->v, ({ const Value t304570 = ({ const Value t304568 = listed({whose2_124028, get(main_124027->v, NM(717), SITE(206172))}); ({ const Value t304569[] = {global(NM(332), SITE(206173))}; invoke(t304568, NM(70), SITE(206174), t304569, uint32_t(1)); }); }); ({ const Value t304571[] = {TX(3039)}; invoke(t304570, NM(17), SITE(206175), t304571, uint32_t(1)); }); })}; invoke(t304566, NM(2191), SITE(206176), t304567, uint32_t(2)); }); }) : glue({TX(19019)}))});
}
// function 194299
Value w23702(const Call& c) { (void)c;     Value g_124187 = c[0]; 
return Value(equal(get(g_124187, NM(107), SITE(206643)), TX(16483)));
}
// built2 194435
Value w23740(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305277 = ({ const Value t305276 = ({ Value t305272; t305272 = ({ const Value t305275 = ({ const Value t305273 = G.store4_5170; ({ const Value t305274[] = {TX(5101), null}; invoke(t305273, NM(75), SITE(206865), t305274, uint32_t(2)); }); }); if (t305275.none()) goto L305271; get(t305275, NM(1516), SITE(206866)); }); L305271: t305272; }); truthy(t305276) ? t305276 : Value(array()); }); ({ const Value t305278[] = {Value(function(w23741, "", 1, {}, 2))}; invoke(t305277, NM(70), SITE(206867), t305278, uint32_t(1)); }); });
}
// track2 194545
Value w23748(const Call& c) { Globals& G = *now_; (void)c;     Value i_124267 = c[0]; 
Value c2_124268 = element(G.cars5_6788, i_124267); Value d_124269 = ({ Value t305297 = get(c2_124268, NM(1458), SITE(206883)); element(t305297, get(G.S43_6810, NM(1458), SITE(206884))); });
Value finish2_124270 = ({ const Value t305303 = ({ Value t305299; t305299 = ({ const Value t305301 = ({ const Value t305300 = get(G.S43_6810, NM(654), SITE(206885)); if (t305300.none()) goto L305298; get(t305300, NM(563), SITE(206886)); }); if (t305301.none()) goto L305298; get(t305301, NM(1853), SITE(206887)); }); L305298: t305299; }); !t305303.none() ? t305303 : get(({ Value t305302 = G.DIST2_24; element(t305302, get(G.S43_6810, NM(1458), SITE(206888))); }), NM(302), SITE(206889)); });
return made(SHAPE(3281), {finish2_124270, Value((num(({ double t305323 = ({ double t305321 = ({ Value t305318 = ({ const Value t305304 = global(NM(14), SITE(206890)); ({ Arr* t305305 = array(2); t305305->push(get(d_124269, NM(2024), SITE(206891))); spread(t305305, (truthy(({ const Value t305312 = ({ Value t305309; t305309 = ({ const Value t305311 = ({ const Value t305310 = get(G.S43_6810, NM(654), SITE(206900)); if (t305310.none()) goto L305308; get(t305310, NM(563), SITE(206901)); }); if (t305311.none()) goto L305308; get(t305311, NM(2211), SITE(206902)); }); L305308: t305309; }); !truthy(t305312) ? t305312 : get(get(G.S43_6810, NM(654), SITE(206903)), NM(1146), SITE(206904)); })) ? ({ const Value t305306 = listed({get(get(get(G.S43_6810, NM(654), SITE(206892)), NM(1146), SITE(206893)), NM(532), SITE(206894)), get(get(get(get(G.S43_6810, NM(654), SITE(206895)), NM(563), SITE(206896)), NM(2211), SITE(206897)), NM(532), SITE(206898))}); ({ const Value t305307[] = {Value(function(w23749, "", 1, {}, 2))}; invoke(t305306, NM(16), SITE(206899), t305307, uint32_t(1)); }); }) : Value(array()))); const Value t305305r = invoke(t305304, NM(130), SITE(206905), t305305->a, uint32_t(t305305->n)); keep(t305305); t305305r; }); }); (num(t305318) * num(({ const Value t305317 = ({ const bool t305316 = equal(get(G.S43_6810, NM(1230), SITE(206906)), TX(52)); !t305316 ? Value(t305316) : ({ Value t305314; t305314 = get(({ const Value t305315 = G.place8_6813; if (t305315.none()) goto L305313; get(t305315, NM(611), SITE(206907)); }), NM(647), SITE(206908)); L305313: t305314; }); }); truthy(t305317) ? t305317 : Value(1.0); }))); }); (t305321 * num(({ const Value t305320 = ({ const bool t305319 = equal(get(G.S43_6810, NM(1230), SITE(206909)), TX(52)); !t305319 ? Value(t305319) : get(G.S43_6810, NM(647), SITE(206910)); }); truthy(t305320) ? t305320 : Value(1.0); }))); }); add(Value(t305323), get(({ Value t305322 = G.DIST2_24; element(t305322, get(G.S43_6810, NM(1458), SITE(206911))); }), NM(302), SITE(206912))); })) - num(finish2_124270))), get(d_124269, NM(2022), SITE(206913)), get(d_124269, NM(2023), SITE(206914)), get(d_124269, NM(1439), SITE(206915)), get(c2_124268, NM(2629), SITE(206916)), get(c2_124268, NM(4515), SITE(206917)), get(c2_124268, NM(2638), SITE(206918))});
}
// unseen 195289
Value w23807(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305850 = ({ const Value t305846 = get(G.body2_6784, NM(18), SITE(207407)); ({ const Value t305847[] = {TX(1952)}; invoke(t305846, NM(2097), SITE(207408), t305847, uint32_t(1)); }); }); truthy(t305850) ? t305850 : ({ const Value t305848 = get(G.body2_6784, NM(18), SITE(207409)); ({ const Value t305849[] = {TX(2596)}; invoke(t305848, NM(2097), SITE(207410), t305849, uint32_t(1)); }); }); });
}
// slide4 195356
Value f23813(bool v_124368, Box* gone2_124366, Value el2_124359, Value out10_124362) { 
(void)(gone2_124366->v = Value(v_124368));
(void)({ const Value t305870 = get(el2_124359, NM(18), SITE(207426)); ({ const Value t305871[] = {TX(3233), Value(!v_124368)}; invoke(t305870, NM(19), SITE(207427), t305871, uint32_t(2)); }); });
(void)({ const Value t305872[] = {Value(v_124368)}; call(out10_124362, undefined, t305872, uint32_t(1)); });
return undefined;
}
// function 195992
Value w23920(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_124463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_124464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_124465 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124466 = c[0]; 
(void)(x02_124463->v = get(e_124466, NM(2570), SITE(207962)));
(void)(y02_124464->v = get(e_124466, NM(2571), SITE(207963)));
(void)(t0_124465->v = ({ const Value t306412[] = {e_124466}; call(G.fingerTime_51, undefined, t306412, uint32_t(1)); }));
return undefined;
}
// ask 196417
Value w23973(const Call& c) { Globals& G = *now_; (void)c;     Value k_124527 = c[0]; Value name_124528 = c[1]; Value o_124529 = c[2]; Value on14_124530 = c[3]; Value t306691 = c[4]; if (t306691.undef()) t306691 = TX(2); Value note2_124531 = t306691; Value t306692 = c[5]; if (t306692.undef()) t306692 = TX(2); Value mark3_124532 = t306692; 
if (truthy(({ const Value t306693[] = {k_124527}; call(G.fixed2_7048, undefined, t306693, uint32_t(1)); }))) {
return TX(2);
}
Value l_124533 = ({ const Value t306694 = o_124529; ({ const Value t306695[] = {Value(function(w23974, "", 2, {}, 2))}; invoke(t306694, NM(16), SITE(208238), t306695, uint32_t(1)); }); }); Value now5_124534 = ({ const Value t306696 = l_124533; ({ const Value t306697[] = {Value(function(w23975, "", 1, {on14_124530}, 2))}; invoke(t306696, NM(208), SITE(208239), t306697, uint32_t(1)); }); });
(void)({ Value t306699 = G.OPT_7043; ({ const Value t306698 = made(SHAPE(3290), {name_124528, l_124533, on14_124530}); put(t306699, k_124527, t306698); t306698; }); });
if (((equal(lengthOf(l_124533, SITE(208240)), Value(2.0)) && equal(element(element(l_124533, 0.0), 1.0), TX(19332))) && equal(element(element(l_124533, 1.0), 1.0), TX(19333)))) {
{
Value y_124538 = ({ const Value t306700[] = {element(element(l_124533, 1.0), 0.0), on14_124530}; call(G.isOn_7052, undefined, t306700, uint32_t(2)); });
return ({ const Value t306701[] = {k_124527, name_124528, glue({TX(19334), y_124538, TX(2982), name_124528, TX(19335), k_124527, TX(19331), element(element(l_124533, (truthy(y_124538) ? 0.0 : 1.0)), 0.0), TX(19336)}), note2_124531, mark3_124532}; call(G.line9_7056, undefined, t306701, uint32_t(5)); });
}
}
if (truthy(({ const Value t306710 = ({ const bool t306702 = less(lengthOf(l_124533, SITE(208241)), Value(4.0), 0); !t306702 ? Value(t306702) : now5_124534; }); !truthy(t306710) ? t306710 : Value(({ Value t306709 = ({ double t306708 = ({ double t306705 = ({ double t306704 = (num(({ const Value t306703[] = {name_124528}; call(G.widthOf_4803, undefined, t306703, uint32_t(1)); })) * 1.04); (t306704 + (truthy(note2_124531) ? 50.0 : 14.0)); }); (t306705 + (truthy(mark3_124532) ? 56.0 : 0.0)); }); add(Value(t306708), ({ const Value t306706 = l_124533; ({ const Value t306707[] = {Value(function(w23976, "", 2, {}, 2)), Value(0.0)}; invoke(t306706, NM(132), SITE(208242), t306707, uint32_t(2)); }); })); }); less(t306709, call(G.half5_7053, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t306711[] = {k_124527, name_124528, glue({TX(19337), ({ const Value t306714 = ({ const Value t306712 = l_124533; ({ const Value t306713[] = {Value(function(w23977, "", 1, {k_124527, on14_124530}, 2))}; invoke(t306712, NM(16), SITE(208243), t306713, uint32_t(1)); }); }); ({ const Value t306715[] = {TX(2)}; invoke(t306714, NM(17), SITE(208244), t306715, uint32_t(1)); }); }), TX(2849)}), note2_124531, mark3_124532}; call(G.line9_7056, undefined, t306711, uint32_t(5)); });
}
return ({ const Value t306716[] = {k_124527, name_124528, ({ const Value t306717[] = {TX(265), k_124527, (truthy(now5_124534) ? element(now5_124534, 1.0) : TX(19338)), name_124528}; call(G.hit2_7058, undefined, t306717, uint32_t(4)); }), note2_124531, mark3_124532}; call(G.line9_7056, undefined, t306716, uint32_t(5)); });
}
// function 196479
Value w23998(const Call& c) { (void)c;     Value d_124591 = c[0]; 
return get(d_124591, NM(91), SITE(208329));
}
// level 196492
Value w24011(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19434), ({ const Value t306924 = ({ const Value t306922 = G.LEVELS3_4808; ({ const Value t306923[] = {Value(function(w24012, "", 2, {}, 2))}; invoke(t306922, NM(16), SITE(208424), t306923, uint32_t(1)); }); }); ({ const Value t306925[] = {TX(2)}; invoke(t306924, NM(17), SITE(208425), t306925, uint32_t(1)); }); }), TX(2849), (truthy(lengthOf(({ const Value t306927[] = {get(G.S43_6810, NM(677), SITE(208429)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306927, uint32_t(2)); }), SITE(208430))) ? glue({TX(19435), get(G.S43_6810, NM(677), SITE(208426)), TX(19436), get(({ Value t306926 = G.LEVELS3_4808; element(t306926, get(G.S43_6810, NM(677), SITE(208427))); }), NM(91), SITE(208428)), TX(5146)}) : TX(2)), TX(19437)});
}
// function 197566
Value w24216(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124840 = c.fn->held_()[0];  Value c2_124843 = c[0]; 
return Value(({ Value t308101 = get(c2_124843, NM(104), SITE(209455)); equal(t308101, get(element(G.COURSES_5325, i_124840), NM(104), SITE(209456))); }));
}
// typing 197677
Value w24236(const Call& c) { (void)c;     Value e_124860 = c[0]; 
return ({ Value t308221; t308221 = ({ const Value t308222 = e_124860; if (t308222.none()) goto L308220; ({ const Value t308223[] = {TX(19812)}; invoke(t308222, NM(2579), SITE(209544), t308223, uint32_t(1)); }); }); L308220: t308221; });
}
// function 197845
Value w24294(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6810, NM(1230), SITE(209691)), TX(2387)) && !truthy(({ const Value t308453 = get(G.body2_6784, NM(18), SITE(209692)); ({ const Value t308454[] = {TX(5261)}; invoke(t308453, NM(2097), SITE(209693), t308454, uint32_t(1)); }); })))) {
return call(G.togDemo_7019, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t308455[] = {G.againT_7192}; call(global(NM(1335), SITE(209694)), undefined, t308455, uint32_t(1)); });
if (((equal(get(G.S43_6810, NM(1230), SITE(209695)), TX(52)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7192 = ({ const Value t308456[] = {G.again3_7198, Value(600.0)}; call(global(NM(223), SITE(209696)), undefined, t308456, uint32_t(2)); }));
} else {
(void)call(G.again3_7198, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)w106, "traffic.js:56 function"},
{(const void*)f140, "traffic.js:523 hays"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)w291, "carart.js:1461 function"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)f350, "carart.js:1609 metal_"},
{(const void*)f366, "room.js:84 inset"},
{(const void*)w373, "sides.js:11 clip"},
{(const void*)w425, "germanykit.js:10 area"},
{(const void*)w469, "waterface.js:14 waves"},
{(const void*)w479, "waterface.js:38 function"},
{(const void*)f488, "germanyview.js:106 f0"},
{(const void*)f548, "alpsview.js:113 P15"},
{(const void*)f599, "germanyland.js:142 r4"}, {(const void*)w599, "germanyland.js:142 r4"},
{(const void*)f637, "road.js:89 high4"}, {(const void*)w637, "road.js:89 high4"},
{(const void*)f639, "road.js:115 bend4"}, {(const void*)w639, "road.js:115 bend4"},
{(const void*)w643, "road.js:124 function"},
{(const void*)w649, "road.js:129 function"},
{(const void*)w680, "road.js:163 function"},
{(const void*)w782, "road.js:241 function"},
{(const void*)w825, "townfolk.js:25 function"},
{(const void*)f872, "roadlean.js:38 follow"},
{(const void*)w1052, "figure.js:212 knife"},
{(const void*)w1111, "fauna.js:192 function"},
{(const void*)f1196, "stationroom.js:73 I2"}, {(const void*)w1196, "stationroom.js:73 I2"},
{(const void*)f1236, "stationkinds.js:155 slabPosts"},
{(const void*)w1261, "roadstop.js:37 function"},
{(const void*)w1350, "stationlocal.js:55 function"},
{(const void*)w1364, "stationlocal.js:61 function"},
{(const void*)w1551, "stationwild.js:17 function"},
{(const void*)w1611, "stationwild.js:40 function"},
{(const void*)g1621, "stationwild.js:47 function"}, {(const void*)w1621, "stationwild.js:47 function"},
{(const void*)g1675, "stationwild.js:63 function"}, {(const void*)w1675, "stationwild.js:63 function"},
{(const void*)g1732, "stationrest.js:62 function"}, {(const void*)w1732, "stationrest.js:62 function"},
{(const void*)g1737, "stationrest.js:63 function"}, {(const void*)w1737, "stationrest.js:63 function"},
{(const void*)f2005, "clouds.js:226 inside13"},
{(const void*)w2035, "weather.js:249 function"},
{(const void*)f2092, "roadcut.js:21 pt"},
{(const void*)f2132, "roadpaint.js:15 surface"},
{(const void*)f2179, "roadpaint.js:66 max13"},
{(const void*)f2341, "roadview.js:420 sideStreets"},
{(const void*)w2348, "roadview.js:432 function"},
{(const void*)w2372, "roadview.js:487 function"},
{(const void*)f2397, "roadview.js:524 shrubs"},
{(const void*)f2451, "roadview.js:624 rested"}, {(const void*)w2451, "roadview.js:624 rested"},
{(const void*)w2499, "roadview.js:734 function"},
{(const void*)f2668, "roadview.js:330 standing5"},
{(const void*)w2737, "roadview.js:953 function"},
{(const void*)f2756, "alpsland.js:50 h4"},
{(const void*)w2888, "nevadaland.js:118 function"},
{(const void*)w2895, "nevadaland.js:128 function"},
{(const void*)f2929, "nevadaland.js:180 r4"}, {(const void*)w2929, "nevadaland.js:180 r4"},
{(const void*)f2949, "nevadasights.js:168 haul2"},
{(const void*)w3011, "africalittles.js:21 function"},
{(const void*)w3032, "africaview.js:97 function"},
{(const void*)f3042, "africaview.js:115 over11"}, {(const void*)w3042, "africaview.js:115 over11"},
{(const void*)w3067, "stalls.js:37 sunshade"},
{(const void*)f3123, "asiaview.js:147 flush2"},
{(const void*)f3279, "africaplaces.js:199 blanketman"},
{(const void*)f3295, "floridaview.js:90 lev"},
{(const void*)f3350, "floridaplaces.js:69 cane"},
{(const void*)f3387, "floridacity.js:38 lobby"},
{(const void*)f3445, "mooncity.js:38 hanging"},
{(const void*)f3458, "mooncity.js:52 y"},
{(const void*)f3701, "moonlockview.js:131 boardFace"},
{(const void*)f3729, "dreamview.js:43 el2"},
{(const void*)f3774, "japankit.js:128 at19"},
{(const void*)f3904, "japantokyo.js:193 r4"},
{(const void*)f3936, "japantokyo.js:237 overCity"}, {(const void*)w3936, "japantokyo.js:237 overCity"},
{(const void*)f4015, "japanplaces.js:11 X"},
{(const void*)f4092, "coarse.js:95 base11"},
{(const void*)f4093, "bridges.js:9 drop"},
{(const void*)w4306, "sown.js:48 function"},
{(const void*)w4360, "roofs.js:139 function"},
{(const void*)f4451, "sites.js:296 crane2"},
{(const void*)w4488, "sites.js:340 function"},
{(const void*)w4639, "form3.js:151 hull32"},
{(const void*)w4654, "form3.js:158 function"},
{(const void*)w4746, "houses.js:28 body"},
{(const void*)w4929, "lines.js:9 line10"},
{(const void*)f4939, "tokyo.js:6 tokyo"},
{(const void*)w4957, "tokyo.js:35 function"},
{(const void*)w5015, "skin.js:13 rear"},
{(const void*)w5058, "solid.js:8 wing"},
{(const void*)f5076, "solid.js:20 deep4"},
{(const void*)w5107, "solid.js:49 function"},
{(const void*)f5115, "solid.js:55 paint4"},
{(const void*)w5126, "solid.js:65 function"},
{(const void*)w5134, "solid.js:69 function"},
{(const void*)w5173, "solid.js:82 function"},
{(const void*)w5179, "solid.js:82 function"},
{(const void*)w5183, "solid.js:84 wide"},
{(const void*)w5192, "solid.js:90 function"},
{(const void*)w5208, "solid.js:108 function"},
{(const void*)f5340, "rear.js:67 rainy"},
{(const void*)w5440, "together.js:19 function"},
{(const void*)w5544, "heat.js:28 function"},
{(const void*)f5603, "builder.js:14 knows"},
{(const void*)f5662, "builder.js:98 ev"},
{(const void*)f5723, "careerroad.js:21 wrecks"}, {(const void*)w5723, "careerroad.js:21 wrecks"},
{(const void*)f6244, "shopdrive.js:36 inG"},
{(const void*)w6300, "shophome.js:57 function"},
{(const void*)w6604, "shopacts.js:76 function"},
{(const void*)f6643, "shopacts.js:156 swapBelow"},
{(const void*)w6685, "shopdeal.js:27 function"},
{(const void*)w6694, "shopdeal.js:77 function"},
{(const void*)w6713, "shopdeal.js:112 function"},
{(const void*)w6796, "storyart.js:153 function"},
{(const void*)w6848, "main.js:195 function"},
{(const void*)w6865, "main.js:355 function"},
{(const void*)f6875, "main.js:525 buttons"},
{(const void*)f6935, "shim.js:2 el2"}, {(const void*)w6935, "shim.js:2 el2"},
{(const void*)w7030, "draw.js:186 shows"},
{(const void*)w7094, "draw.js:265 function"},
{(const void*)w7104, "draw.js:287 function"},
{(const void*)f7151, "draw.js:365 val"},
{(const void*)w7251, "dials2.js:224 max"},
{(const void*)w7490, "dials.js:265 back"},
{(const void*)w7544, "dials.js:381 Y"},
{(const void*)w7712, "clocks.js:99 on"},
{(const void*)w7835, "report.js:36 look7"},
{(const void*)w7901, "roadshape.js:22 lanesOf"},
{(const void*)w8011, "loads.js:25 bars"},
{(const void*)w8068, "threewheel.js:54 function"},
{(const void*)w8123, "traffic.js:105 back"},
{(const void*)w8201, "traffic.js:263 function"},
{(const void*)w8227, "traffic.js:293 first"},
{(const void*)w8241, "traffic.js:317 nose"},
{(const void*)w8245, "traffic.js:325 nose"},
{(const void*)w8470, "eight.js:16 ring"},
{(const void*)f8522, "eight.js:578 key7"},
{(const void*)w8537, "carlines.js:66 kindsOf"},
{(const void*)w8567, "bones.js:19 at2"},
{(const void*)w8636, "carpipes.js:32 round5"},
{(const void*)w8712, "young.js:11 flip"},
{(const void*)w8729, "young.js:24 rim"},
{(const void*)w8756, "young.js:301 front"},
{(const void*)w8918, "street.js:526 bonnet"},
{(const void*)w8941, "icons.js:29 lid2"},
{(const void*)w8985, "icons.js:542 front"},
{(const void*)w9173, "hoods.js:62 draw"},
{(const void*)w9205, "hoods.js:100 draw"},
{(const void*)w9266, "room.js:65 S44"},
{(const void*)w9315, "eight.js:83 door"},
{(const void*)w9480, "germanyview.js:6 function"},
{(const void*)w9564, "germanydom.js:12 windowsLit"},
{(const void*)w9581, "germanydom.js:45 sure"},
{(const void*)w9631, "peoples.js:21 ec"},
{(const void*)w9810, "alpsview.js:79 function"},
{(const void*)w9888, "germanysights.js:11 afloat"},
{(const void*)f9986, "germanyland.js:30 dot4"},
{(const void*)w10016, "germanyland.js:67 has"},
{(const void*)w10026, "germanyland.js:102 lookOf2"},
{(const void*)w10132, "germanylittles.js:96 function"},
{(const void*)w10179, "road.js:230 snowAt"},
{(const void*)w10290, "townfolk.js:14 glowOf2"},
{(const void*)w10393, "roadfine.js:40 function"},
{(const void*)w10487, "roadfast.js:10 fresh"},
{(const void*)w10583, "roadclose.js:48 other"},
{(const void*)w10616, "roadsolid.js:29 tailWay"},
{(const void*)w10622, "roadsolid.js:49 ours"},
{(const void*)w10656, "roadroom.js:61 lean"},
{(const void*)w10740, "roadround.js:28 past"},
{(const void*)f10916, "roadage.js:88 line10"}, {(const void*)w10916, "roadage.js:88 line10"},
{(const void*)w11029, "figure.js:50 lie"},
{(const void*)w11114, "figure.js:136 torque"},
{(const void*)w11138, "fauna.js:118 function"},
{(const void*)w11243, "stationkinds.js:64 kiosk"},
{(const void*)w11333, "roadstop.js:189 function"},
{(const void*)g11349, "stationlocal.js:8 function"}, {(const void*)w11349, "stationlocal.js:8 function"},
{(const void*)w11407, "stationplays.js:15 bark"},
{(const void*)w11618, "stationlife.js:174 function"},
{(const void*)w11650, "stationlife.js:205 inside"},
{(const void*)w11685, "stationlife.js:248 disc"},
{(const void*)w11735, "stationlife.js:266 cart"},
{(const void*)w11763, "roadsky.js:69 glider"},
{(const void*)w11862, "shopthings.js:1 mix"},
{(const void*)w11872, "shopthings.js:1 silencer"},
{(const void*)w11906, "cloudpaint.js:107 tow"},
{(const void*)w11915, "cloudpaint.js:146 function"},
{(const void*)w11917, "cloudpaint.js:152 function"},
{(const void*)w11956, "clouds.js:79 function"},
{(const void*)w12073, "wild.js:56 chair"},
{(const void*)w12089, "wild.js:79 draw"},
{(const void*)w12107, "wild.js:103 r4"},
{(const void*)w12108, "wild.js:107 held"},
{(const void*)w12109, "wild.js:112 breath"},
{(const void*)f12191, "weatherview.js:152 wrap2"},
{(const void*)w12447, "light.js:18 rgb7"},
{(const void*)w12470, "light.js:160 constructor"},
{(const void*)w12477, "light.js:194 function"},
{(const void*)f12496, "roadview.js:55 L5"},
{(const void*)w12499, "roadview.js:64 spans"},
{(const void*)w12562, "roadview.js:181 spread"},
{(const void*)w12582, "alpssights.js:25 scree"},
{(const void*)f12625, "alpssights.js:92 way4"},
{(const void*)w12760, "alpsregions.js:37 function"},
{(const void*)w13260, "nevadasights.js:127 radarhill"},
{(const void*)f13269, "nevadasights.js:133 wob"},
{(const void*)w13286, "nevadasights.js:155 haybarn"},
{(const void*)f13322, "nevadalittles.js:23 h4"},
{(const void*)w13385, "nevadalittles.js:109 function"},
{(const void*)w13482, "nevadacity.js:51 function"},
{(const void*)f13553, "africaplants.js:17 h4"},
{(const void*)w13624, "africalittles.js:22 table6"},
{(const void*)w13710, "africalittles.js:91 camp"},
{(const void*)w13731, "africaview.js:18 kopje"},
{(const void*)f13744, "africaview.js:30 herd"},
{(const void*)w13778, "africaview.js:58 function"},
{(const void*)w13861, "africamarket.js:13 greens"},
{(const void*)w14049, "asiaview.js:328 karaoke"},
{(const void*)w14416, "africa.js:139 snowline"},
{(const void*)f14491, "asiabazaar.js:72 roof6"},
{(const void*)w14578, "floridaview.js:30 function"},
{(const void*)w14607, "floridaview.js:148 function"},
{(const void*)w14633, "floridaview.js:182 airboats"},
{(const void*)w14666, "floridaview.js:223 swimmer"},
{(const void*)w14676, "floridaview.js:234 gullflock"},
{(const void*)w14788, "floridaplaces.js:154 newstower"},
{(const void*)w14800, "floridaplaces.js:163 cigarworks"},
{(const void*)w14811, "floridaplaces.js:176 cathedral"},
{(const void*)w14858, "floridaplaces.js:222 canetrain"},
{(const void*)w14887, "floridaplaces.js:245 function"},
{(const void*)w14915, "floridaplaces.js:280 function"},
{(const void*)w14993, "florida.js:64 species"},
{(const void*)w15013, "florida.js:93 species"},
{(const void*)w15045, "moonlock.js:30 lockState"},
{(const void*)w15086, "moonstamp.js:30 text"},
{(const void*)w15148, "moontown.js:46 garden"},
{(const void*)w15240, "mooncity.js:16 b"},
{(const void*)f15398, "moonstation.js:66 H7"}, {(const void*)w15398, "moonstation.js:66 H7"},
{(const void*)w15633, "japantokyo.js:156 alley"},
{(const void*)f15679, "japanplaces.js:14 nose2"},
{(const void*)w15743, "japanplaces.js:77 zengarden"},
{(const void*)w15807, "japanlittles.js:61 function"},
{(const void*)f15917, "japancars.js:44 yen"},
{(const void*)w15963, "japan.js:65 species"},
{(const void*)f16010, "track.js:69 ease_"},
{(const void*)w16338, "sites.js:125 conc"},
{(const void*)w16429, "mend.js:6 four2"},
{(const void*)w16437, "canyon.js:9 toFro2"},
{(const void*)w16439, "canyon.js:13 rimAt"},
{(const void*)w16478, "close.js:17 function"},
{(const void*)w16522, "moon.js:38 roof"},
{(const void*)f16532, "moon.js:50 across4"}, {(const void*)w16532, "moon.js:50 across4"},
{(const void*)w16556, "moon.js:74 function"},
{(const void*)w16598, "moon.js:112 function"},
{(const void*)f16614, "moon.js:126 stopNear"}, {(const void*)w16614, "moon.js:126 stopNear"},
{(const void*)w16701, "moon.js:161 function"},
{(const void*)w16705, "moon.js:162 function"},
{(const void*)f16867, "loose.js:23 h4"},
{(const void*)w16914, "skyline.js:8 florida"},
{(const void*)w16919, "skyline.js:10 function"},
{(const void*)w16948, "scene.js:48 now"},
{(const void*)w17048, "scene.js:204 function"},
{(const void*)w17110, "scene.js:248 reap"},
{(const void*)w17167, "scene.js:303 P15"},
{(const void*)w17200, "scene.js:351 function"},
{(const void*)w17212, "scene.js:367 function"},
{(const void*)w17230, "scene.js:382 function"},
{(const void*)w17286, "scene.js:469 function"},
{(const void*)w17318, "sky.js:73 function"},
{(const void*)w17405, "out.js:29 function"},
{(const void*)w17481, "mirror.js:21 function"},
{(const void*)w17517, "fallen.js:18 one"},
{(const void*)w17638, "others.js:10 dumb"},
{(const void*)w17673, "fall.js:8 constructor"},
{(const void*)w17769, "view.js:81 function"},
{(const void*)w17825, "view.js:193 shine_"},
{(const void*)w18039, "scene.js:377 function"},
{(const void*)w18081, "scene.js:568 wreck"},
{(const void*)w18108, "scene.js:624 bits"},
{(const void*)w18181, "ride.js:25 up"},
{(const void*)w18371, "ground.js:37 at14"},
{(const void*)w18408, "link.js:34 age"},
{(const void*)w18419, "link.js:64 row"},
{(const void*)w18446, "wheel.js:65 missed"},
{(const void*)w18482, "rivals.js:93 behind"},
{(const void*)w18618, "crowd.js:225 seated"},
{(const void*)w18658, "crowd.js:278 decode"},
{(const void*)w18701, "surroundlife.js:31 function"},
{(const void*)w18787, "surroundlife.js:121 function"},
{(const void*)w18798, "surroundlife.js:133 function"},
{(const void*)w18813, "surroundlife.js:149 function"},
{(const void*)w18951, "surround.js:83 function"},
{(const void*)w18973, "surround.js:106 function"},
{(const void*)w18985, "surround.js:119 function"},
{(const void*)w19055, "surround.js:186 function"},
{(const void*)w19090, "surround.js:235 function"},
{(const void*)w19148, "station.js:67 function"},
{(const void*)w19181, "station.js:133 function"},
{(const void*)w19190, "station.js:145 function"},
{(const void*)w19246, "radio.js:28 clock8"},
{(const void*)w19285, "announcer.js:46 local"},
{(const void*)w19442, "stage.js:157 function"},
{(const void*)w19450, "venue.js:7 function"},
{(const void*)w19496, "venue.js:89 function"},
{(const void*)w19512, "venue.js:108 function"},
{(const void*)w19566, "venue.js:168 function"},
{(const void*)w19673, "cast.js:7 function"},
{(const void*)w19839, "tour.js:171 word_"},
{(const void*)w19876, "tour.js:264 function"},
{(const void*)w19985, "hello.js:55 function"},
{(const void*)w20048, "rumble.js:7 constructor"},
{(const void*)w20082, "fed.js:9 blank3"},
{(const void*)w20104, "heat.js:37 function"},
{(const void*)w20216, "story.js:150 log"},
{(const void*)w20304, "story.js:306 act"},
{(const void*)w20487, "career.js:172 cap3"},
{(const void*)w20542, "career.js:276 person5"},
{(const void*)w20551, "career.js:300 useHorns2"},
{(const void*)w20606, "career.js:418 function"},
{(const void*)w20651, "career.js:495 ok"},
{(const void*)w20689, "career.js:503 function"},
{(const void*)w20777, "career.js:611 function"},
{(const void*)w21029, "career.js:1072 par"},
{(const void*)w21082, "careerrun.js:73 far"},
{(const void*)w21146, "shoprudy.js:66 function"},
{(const void*)w21171, "shopmarta.js:1 LIVE"},
{(const void*)w21183, "shopcar.js:19 page4"},
{(const void*)w21222, "shopmarta.js:44 function"},
{(const void*)w21285, "shopunder.js:8 function"},
{(const void*)w21289, "shopunder.js:23 soles"},
{(const void*)w21364, "shopollie.js:110 function"},
{(const void*)w21413, "shopollie.js:181 function"},
{(const void*)w21415, "shopollie.js:181 function"},
{(const void*)w21442, "shopollie.js:191 function"},
{(const void*)w21448, "shophome.js:1 ALWAYS"},
{(const void*)w21524, "shopdrive.js:70 lift5"},
{(const void*)w21543, "shophome.js:27 cold2"},
{(const void*)w21577, "shophome.js:88 function"},
{(const void*)w21596, "shophome.js:96 function"},
{(const void*)w21599, "shophome.js:97 function"},
{(const void*)w21626, "shophome.js:132 function"},
{(const void*)w21664, "shophome.js:146 function"},
{(const void*)w21704, "shopshed.js:58 function"},
{(const void*)w21825, "shopacts.js:170 gearbox"},
{(const void*)w21835, "shoplife.js:4 on10"},
{(const void*)w21879, "shoplife.js:30 function"},
{(const void*)w21900, "shoplife.js:36 function"},
{(const void*)w21968, "shoplife.js:81 story2"},
{(const void*)w22003, "shopsound.js:23 duck"},
{(const void*)g22006, "shopsound.js:29 load"}, {(const void*)w22006, "shopsound.js:29 load"},
{(const void*)w22010, "shopsound.js:30 function"},
{(const void*)w22026, "shopsound.js:45 play"},
{(const void*)w22067, "shop.js:47 function"},
{(const void*)w22081, "shop.js:57 function"},
{(const void*)w22198, "shopdeal.js:17 pipe5"},
{(const void*)w22257, "shopbig.js:47 page2"},
{(const void*)w22277, "shopbig.js:67 play"},
{(const void*)w22501, "firstevening.js:176 function"},
{(const void*)w22545, "tin.js:46 count"},
{(const void*)w22693, "weekcard.js:95 function"},
{(const void*)w22819, "weekcard.js:178 function"},
{(const void*)w22823, "weekcard.js:182 live"},
{(const void*)w22912, "storyart.js:57 function"},
{(const void*)w22965, "storyart.js:95 function"},
{(const void*)w23065, "storyart.js:142 live"},
{(const void*)w23181, "storyart.js:199 what"},
{(const void*)w23207, "storyart.js:209 function"},
{(const void*)w23281, "storyart.js:247 pic"},
{(const void*)w23331, "roadpages.js:8 clock6"},
{(const void*)w23347, "roadpages.js:27 function"},
{(const void*)w23485, "roadcards.js:107 over"},
{(const void*)w23544, "careerview.js:104 play"},
{(const void*)w23586, "careerview.js:152 function"},
{(const void*)w23607, "careerview.js:175 main"},
{(const void*)f23612, "careerview.js:181 look7"},
{(const void*)w23631, "careerview.js:204 event"},
{(const void*)w23702, "careerview.js:268 function"},
{(const void*)w23740, "main.js:21 built2"},
{(const void*)w23748, "main.js:40 track2"},
{(const void*)w23807, "main.js:216 unseen"},
{(const void*)f23813, "main.js:233 slide4"},
{(const void*)w23920, "main.js:315 function"},
{(const void*)w23973, "main.js:389 ask"},
{(const void*)w23998, "main.js:409 function"},
{(const void*)w24011, "main.js:422 level"},
{(const void*)w24216, "main.js:587 function"},
{(const void*)w24236, "main.js:606 typing"},
{(const void*)w24294, "main.js:635 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
