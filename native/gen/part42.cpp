#include "game.hpp"
// function 19938
Value w218(const Call& c) { (void)c;     Value h4_10153 = c[0]; Value v_10154 = c[1]; 
return Value((less(v_10154, Value(35.0), 1) || (std::fabs(num(h4_10153)) > (less(v_10154, Value(14.0), 1) ? 50.0 : 95.0))));
}
// put7 20307
Value f236(double dy_10288, double w_10289, Value col_10290, double a2_10291, Value A3_10277, Value c2_10275, Value tone3_10278, Value l_10281, Value n3_10283) { if (missing(a2_10291)) a2_10291 = 1.0; 
(void)({ const double t3253 = (num(A3_10277) * a2_10291); set(c2_10275, NM(30), Value(t3253), SITE(1605)); t3253; });
(void)({ const Value t3255 = ({ const Value t3254[] = {col_10290}; call(tone3_10278, undefined, t3254, uint32_t(1)); }); set(c2_10275, NM(289), t3255, SITE(1606)); t3255; });
(void)({ const double t3256 = w_10289; set(c2_10275, NM(290), Value(t3256), SITE(1607)); t3256; });
(void)f235(dy_10288, c2_10275, l_10281, n3_10283);
(void)({ const Value t3257 = c2_10275; invoke(t3257, NM(291), SITE(1608), nullptr, uint32_t(0)); });
return undefined;
}
// ring7 24489
Value f332(double r0_10930, double r12_10931, Value f3_10932, Value ctx_10712) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10712; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10712; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10931), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10930)) {
{
(void)({ const Value t4911 = ctx_10712; ({ const Value t4912[] = {Value(r0_10930), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10712; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10930), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10932; set(ctx_10712, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10712; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// function 24882
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_10998 = c.fn->held_()[0]; const double r4_10995 = num(c.fn->held_()[1]); const Value base11_10740 = c.fn->held_()[2]; const Value ctx_10712 = c.fn->held_()[3]; const Value lv_10725 = c.fn->held_()[4]; const Value tone3_10730 = c.fn->held_()[5]; const Value line10_11002 = c.fn->held_()[6]; const bool fine2_11003 = truthy(c.fn->held_()[7]); const Value P15_10729 = c.fn->held_()[8]; const double u_10738 = num(c.fn->held_()[9]);   
Value col_11032 = (truthy(get(m3_10998, NM(347), SITE(3184))) ? TX(423) : f350(P15_10729));
(void)f340(Value(r4_10995), Value((r4_10995 - num(get(m3_10998, NM(68), SITE(3185))))), ctx_10712);
(void)({ const Value t5347 = base11_10740; set(ctx_10712, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11032, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11032, ({ const Value t5349[] = {col_11032, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11032, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_10995), ctx_10712, tone3_10730); set(ctx_10712, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10712; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_10998, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10725; }))) {
{
(void)({ const Value t5355 = ctx_10712; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10712; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_10995 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10712, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_10998, NM(348), SITE(3193))}; call(tone3_10730, undefined, t5359, uint32_t(1)); }); set(ctx_10712, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10712; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_10995), Value((r4_10995 - num(get(m3_10998, NM(68), SITE(3196))))), ctx_10712);
}
}
(void)f303(Value(0.7), Value(0.8), u_10738, ctx_10712, base11_10740);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11032}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10730, undefined, t5362, uint32_t(1)); }) : line10_11002); set(ctx_10712, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10712; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10740; set(ctx_10712, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10712; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10712; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_10998, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_10998, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_10998, NM(350), SITE(3204)), ctx_10712, tone3_10730); }); set(ctx_10712, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10712; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10738, ctx_10712, base11_10740);
(void)({ const Value t5374 = line10_11002; set(ctx_10712, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10712; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11003) {
{
(void)({ const Value t5376 = ctx_10712; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10712; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_10998, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10740; set(ctx_10712, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10730, undefined, t5380, uint32_t(1)); }); set(ctx_10712, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10712; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// poolsIn 37958
Value f395(Value w_11375, double a2_11376, Value b_11377) { Globals& G = *now_; 
Value out10_11378 = Value(array()); double G22_11379 = 11.0;
if (truthy(({ const bool t6038 = equal(get(get(w_11375, NM(104), SITE(3712)), NM(80), SITE(3713)), TX(191)); t6038 ? Value(t6038) : get(w_11375, NM(482), SITE(3714)); }))) {
return out10_11378;
}
Value built3_11380 = f383(w_11375, Value((a2_11376 - 40.0)), add(b_11377, Value(40.0))); Value stops2_11381 = ({ const Value t6041 = ({ const Value t6039 = w_11375; ({ const Value t6040[] = {Value((a2_11376 - 200.0)), add(b_11377, Value(200.0))}; invoke(t6039, NM(100), SITE(3715), t6040, uint32_t(2)); }); }); ({ const Value t6042[] = {Value(function(w396, "", 1, {}, 2))}; invoke(t6041, NM(70), SITE(3716), t6042, uint32_t(1)); }); });
{ Box* i_11383 = box(Value(std::floor((a2_11376 / G22_11379))));
for (bool t6043 = false;; t6043 = true) { if (t6043) { i_11383 = box(i_11383->v); (i_11383->v = Value((num(i_11383->v) + 1.0)));
 } if (!({ Value t6044 = i_11383->v; less(t6044, Value(std::ceil((num(b_11377) / G22_11379))), 2); })) break;
{
double X_11384 = (num(i_11383->v) * G22_11379); Value c2_11385 = ({ const Value t6045 = w_11375; ({ const Value t6046[] = {Value(X_11384)}; invoke(t6045, NM(480), SITE(3717), t6046, uint32_t(1)); }); });
if ((!truthy(({ Value t6048; t6048 = ({ const Value t6049 = get(c2_11385, NM(329), SITE(3718)); if (t6049.none()) goto L6047; get(t6049, NM(487), SITE(3719)); }); L6047: t6048; })) || (X_11384 < 0.0))) {
continue;
}
Value T6_11386 = ({ const Value t6050[] = {c2_11385}; call(G.townOf_1045, undefined, t6050, uint32_t(1)); });
if (truthy(({ const Value t6051 = T6_11386; !truthy(t6051) ? t6051 : Value((less(Value(X_11384), add(get(T6_11386, NM(103), SITE(3720)), Value(8.0)), 0) || (X_11384 > (num(get(T6_11386, NM(101), SITE(3721))) - 8.0)))); }))) {
continue;
}
Value g_11387 = ({ const Value t6052[] = {w_11375, Value(X_11384)}; call(G.glowOf2_1039, undefined, t6052, uint32_t(2)); }); Value S44_11388 = ({ const Value t6053 = w_11375; ({ const Value t6054[] = {Value(X_11384)}; invoke(t6053, NM(497), SITE(3722), t6054, uint32_t(1)); }); });
for (Walk t6055(listed({Value((-1.0)), Value(1.0)})); t6055.next();) { Value side8_11389 = t6055.now();
{

if (truthy(({ const bool t6064 = (({ Value t6056 = f397(0.0, w_11375, side8_11389, i_11383); less(t6056, Value((0.35 + (0.6 * num(g_11387)))), 1); }) || !truthy(({ const Value t6057 = built3_11380; ({ const Value t6058[] = {Value(function(w398, "", 1, {Value(X_11384)}, 2))}; invoke(t6057, NM(73), SITE(3723), t6058, uint32_t(1)); }); }))); t6064 ? Value(t6064) : ({ const bool t6063 = less(side8_11389, Value(0.0), 1); !t6063 ? Value(t6063) : ({ const Value t6062 = ({ const Value t6059[] = {w_11375, Value((X_11384 - 8.0)), Value((X_11384 + 8.0))}; call(G.placeNear_1043, undefined, t6059, uint32_t(3)); }); truthy(t6062) ? t6062 : ({ const Value t6060 = stops2_11381; ({ const Value t6061[] = {Value(function(w399, "", 1, {Value(X_11384)}, 2))}; invoke(t6060, NM(73), SITE(3724), t6061, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_11391 = (less(side8_11389, Value(0.0), 0) ? (num(({ const Value t6065[] = {S44_11388}; call(G.farOf_299, undefined, t6065, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6066[] = {S44_11388}; call(G.nearOf_298, undefined, t6066, uint32_t(1)); }))));
(void)({ const Value t6067 = out10_11378; ({ const Value t6068[] = {made(SHAPE(61), {Value((X_11384 + ((G22_11379 * (num(f397(1.0, w_11375, side8_11389, i_11383)) - 0.5)) * 0.7))), Value((num(side8_11389) * ((kerb2_11391 + 5.2) + (2.6 * num(f397(2.0, w_11375, side8_11389, i_11383)))))), Value((6.0 + (5.0 * num(f397(3.0, w_11375, side8_11389, i_11383))))), Value((5.4 + (3.0 * num(f397(4.0, w_11375, side8_11389, i_11383))))), ((less(g_11387, Value(1.0), 3) && less(f397(5.0, w_11375, side8_11389, i_11383), Value(0.55), 0)) ? ({ Value t6069 = G.NEON_1046; element(t6069, double(i32((num(f397(6.0, w_11375, side8_11389, i_11383)) * 6.0)) | i32(0.0))); }) : ({ Value t6070 = G.WARM3_1047; element(t6070, double(i32((num(f397(6.0, w_11375, side8_11389, i_11383)) * 3.0)) | i32(0.0))); })), Value(({ double t6071 = (0.3 + (0.3 * num(f397(7.0, w_11375, side8_11389, i_11383)))); (t6071 * (0.4 + (0.6 * num(g_11387)))); }))})}; invoke(t6067, NM(2), SITE(3725), t6068, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_11383->v), 2.0) == 0.0)) {
(void)({ const Value t6072 = out10_11378; ({ const Value t6073[] = {made(SHAPE(61), {Value(X_11384), Value(((({ Value t6076 = ({ const Value t6074[] = {S44_11388}; call(G.nearOf_298, undefined, t6074, uint32_t(1)); }); (num(t6076) - num(({ const Value t6075[] = {S44_11388}; call(G.farOf_299, undefined, t6075, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t6079 = ({ const Value t6077[] = {S44_11388}; call(G.farOf_299, undefined, t6077, uint32_t(1)); }); (num(t6079) - num(({ const Value t6078[] = {S44_11388}; call(G.nearOf_298, undefined, t6078, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_11387))))})}; invoke(t6072, NM(2), SITE(3726), t6073, uint32_t(1)); }); });
}
}
} }
return out10_11378;
}
// path 39629
Value w482(const Call& c) { (void)c;   const Value c2_11875 = c.fn->held_()[0]; const Value X_11886 = c.fn->held_()[1]; const Value Y_11887 = c.fn->held_()[2]; const Value x_11882 = c.fn->held_()[3]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_11880 = num(c.fn->held_()[5]); const Value dir_11881 = c.fn->held_()[6]; const double y_11883 = num(c.fn->held_()[7]);  Value l_11899 = c[0]; 
(void)({ const Value t6727 = c2_11875; invoke(t6727, NM(119), SITE(4214), nullptr, uint32_t(0)); });
{ double i_11900 = 0.0;
for (; ({ double t6729 = i_11900; less(Value(t6729), lengthOf(l_11899, SITE(4215)), 0); }); (i_11900 = (i_11900 + 1.0))) {
(void)({ const Value t6730 = c2_11875; const Value t6731 = element(t6730, (truthy(i_11900) ? TX(257) : TX(258))); ({ const Value t6732[] = {f478(element(element(l_11899, i_11900), 0.0), x_11882, ox_11892, m3_11880, dir_11881), Value(f479(element(element(l_11899, i_11900), 1.0), y_11883, m3_11880))}; call(t6731, t6730, t6732, uint32_t(2)); }); });
} }
(void)({ const Value t6733 = c2_11875; invoke(t6733, NM(277), SITE(4216), nullptr, uint32_t(0)); });
return undefined;
}
// off3 40325
double f528(double i_12371, Value T6_12367, Value PX_12328, Value box11_12330, double pad3_12347, Value right2_12331) { 
const Value t7689 = listOf(element(T6_12367, i_12371)); Value X_12372 = element(t7689, 0.0); Value n3_12373 = element(t7689, 1.0); Value q2_12374 = element(t7689, 2.0); Value a2_12375 = ({ const Value t7690[] = {X_12372, n3_12373}; call(PX_12328, undefined, t7690, uint32_t(2)); }); Value e_12376 = ({ const Value t7691[] = {X_12372, q2_12374}; call(PX_12328, undefined, t7691, uint32_t(2)); });
return ((Jmax(num(a2_12375), num(e_12376)) < (num(get(box11_12330, NM(7), SITE(4843))) - pad3_12347)) ? (-1.0) : (less(Value(Jmin(num(a2_12375), num(e_12376))), add(right2_12331, Value(pad3_12347)), 1) ? 1.0 : 0.0));
}
// heart 46608
Value f645(Value K2_13312, Value q2_13313, Value T6_13314) { Globals& G = *now_; 
const Value t9753 = q2_13313; needObject(t9753); Value kind3_13315 = get(t9753, NM(83), SITE(6064)); Value g_13316 = get(t9753, NM(127), SITE(6065)); Value m3_13317 = get(T6_13314, NM(302), SITE(6066)); Value r4_13318 = Value(function(w646, "r4", 1, {K2_13312, g_13316}, 2)); Value P15_13319 = f477(K2_13312, made(SHAPE(88), {Value(({ Value t9754 = get(T6_13314, NM(477), SITE(6067)); (num(t9754) - ((num(get(element(G.CHURCH_1226, kind3_13315), NM(4), SITE(6068))) / 2.0) * num(m3_13317))); })), add(get(T6_13314, NM(8), SITE(6069)), Value(1.0)), m3_13317, ({ const Value t9755[] = {K2_13312}; call(G.near_1192, undefined, t9755, uint32_t(1)); }), get(K2_13312, NM(190), SITE(6070)), r4_13318}), undefined);
(void)({ const Value t9756 = element(G.CHURCH_1226, kind3_13315); ({ const Value t9757[] = {P15_13319, r4_13318, Value(double(i32(num(g_13316)) & i32(1023.0)))}; invoke(t9756, NM(451), SITE(6071), t9757, uint32_t(3)); }); });
{
const Value t9758 = listOf(element(G.LIT4_1425, kind3_13315)); Value x02_13321 = element(t9758, 0.0); Value x12_13322 = element(t9758, 1.0); Value up6_13323 = element(t9758, 2.0);
(void)({ const Value t9759 = P15_13319; ({ const Value t9760[] = {listed({listed({x02_13321, Value((-2.0))}), listed({x02_13321, up6_13323}), listed({x12_13322, up6_13323}), listed({x12_13322, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9759, NM(567), SITE(6072), t9760, uint32_t(3)); }); });
}
(void)({ const Value t9761 = P15_13319; ({ const Value t9762[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9761, NM(574), SITE(6073), t9762, uint32_t(5)); }); });
(void)({ const Value t9763 = P15_13319; ({ const Value t9764[] = {add(get(element(G.CHURCH_1226, kind3_13315), NM(4), SITE(6074)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9763, NM(574), SITE(6075), t9764, uint32_t(5)); }); });
return undefined;
}
Value w645(const Call& c) { (void)c;  return Value(f645(c[0], c[1], c[2])); }
// trend 48627
Value w673(const Call& c) { (void)c;   Box* top3_13505 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13497 = c.fn->held_()[1]; Box* peak3_13504 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13562 = c.fn->held_()[3]; const Value Hb_13498 = c.fn->held_()[4];  Value x2_13567 = c[0]; 
return (less(x2_13567, top3_13505->v, 0) ? f671(x2_13567, Ha_13497, peak3_13504, top3_13505, run9_13562) : f672(x2_13567, Hb_13498, peak3_13504, top3_13505, run9_13562));
}
// hold4 48665
Value f682(double q2_13589, double m3_13512, double lim9_13500, Value X_13510, Value H7_13516) { Globals& G = *now_; 
{ double i_13590 = 2.0;
for (; (i_13590 < (m3_13512 - 1.0)); (i_13590 = (i_13590 + 1.0))) {
{
double d_13591 = ((lim9_13500 * q2_13589) * ({ Value t10459 = element(X_13510, i_13590); (num(t10459) - num(element(X_13510, (i_13590 - 1.0)))); }));
(void)({ double t10462 = i_13590; ({ const Value t10461 = ({ const Value t10460[] = {element(H7_13516, i_13590), Value((num(element(H7_13516, (i_13590 - 1.0))) - d_13591)), add(element(H7_13516, (i_13590 - 1.0)), Value(d_13591))}; call(G.clamp4_264, undefined, t10460, uint32_t(3)); }); put(H7_13516, Value(t10462), t10461); t10461; }); });
}
} }
{ double i_13592 = (m3_13512 - 2.0);
for (; (i_13592 > 1.0); (i_13592 = (i_13592 - 1.0))) {
{
double d_13593 = ((lim9_13500 * q2_13589) * ({ Value t10464 = element(X_13510, (i_13592 + 1.0)); (num(t10464) - num(element(X_13510, i_13592))); }));
(void)({ double t10467 = i_13592; ({ const Value t10466 = ({ const Value t10465[] = {element(H7_13516, i_13592), Value((num(element(H7_13516, (i_13592 + 1.0))) - d_13593)), add(element(H7_13516, (i_13592 + 1.0)), Value(d_13593))}; call(G.clamp4_264, undefined, t10465, uint32_t(3)); }); put(H7_13516, Value(t10467), t10466); t10466; }); });
}
} }
return undefined;
}
// stand 50003
Value f854(Value k_14428, Value rear2_14429, Value s2_14430, Value dir_14431, Value H7_14432) { 
const Value t11675 = f852(k_14428, rear2_14429); needObject(t11675); Value parts5_14433 = get(t11675, NM(798), SITE(7405)); Value mid6_14434 = get(t11675, NM(58), SITE(7406)); const Value t11676 = listOf(parts5_14433); Value q2_14436 = element(t11676, 0.0); Value r4_14437 = element(t11676, 1.0);
const Value t11677 = listOf(f856(get(q2_14436, NM(4), SITE(7407)), undefined)); Value xa_14440 = element(t11677, 0.0); Value xb_14441 = element(t11677, 1.0); const Value t11683 = listOf(({ Value t11680 = f855(xa_14440, s2_14430, dir_14431, mid6_14434); Value t11681 = ({ const Value t11678[] = {f855(xa_14440, s2_14430, dir_14431, mid6_14434)}; call(H7_14432, undefined, t11678, uint32_t(1)); }); Value t11682 = f855(xb_14441, s2_14430, dir_14431, mid6_14434); f858(t11680, t11681, t11682, ({ const Value t11679[] = {f855(xb_14441, s2_14430, dir_14431, mid6_14434)}; call(H7_14432, undefined, t11679, uint32_t(1)); })); })); Value g_14442 = element(t11683, 0.0); Value y_14443 = element(t11683, 1.0); Value out10_14444 = listed({made(SHAPE(146), {q2_14436, f855(Value(0.0), s2_14430, dir_14431, mid6_14434), ({ const Value t11684[] = {f855(Value(0.0), s2_14430, dir_14431, mid6_14434)}; call(y_14443, undefined, t11684, uint32_t(1)); }), Value(std::atan(num(g_14442)))})});
if (!truthy(r4_14437)) {
return out10_14444;
}
Value Xp_14445 = f855(element(get(q2_14436, NM(418), SITE(7408)), 0.0), s2_14430, dir_14431, mid6_14434); Value hp_14446 = ({ const Value t11685[] = {Xp_14445}; call(y_14443, undefined, t11685, uint32_t(1)); }); Value w_14447 = ({ Value t11686 = get(r4_14437, NM(4), SITE(7409)); f856(t11686, element(get(q2_14436, NM(418), SITE(7410)), 0.0)); }); Value Xw_14448 = f855(Value((num(({ Value t11687 = element(w_14447, 0.0); add(t11687, element(w_14447, 1.0)); })) / 2.0)), s2_14430, dir_14431, mid6_14434); const Value t11689 = listOf(f858(Xw_14448, ({ const Value t11688[] = {Xw_14448}; call(H7_14432, undefined, t11688, uint32_t(1)); }), Xp_14445, hp_14446)); Value g2_14449 = element(t11689, 0.0);
(void)({ const Value t11690 = out10_14444; ({ const Value t11691[] = {made(SHAPE(146), {r4_14437, Xp_14445, hp_14446, Value(std::atan(num(g2_14449)))})}; invoke(t11690, NM(2), SITE(7411), t11691, uint32_t(1)); }); });
return out10_14444;
}
// function 51192
Value w889(const Call& c) { (void)c;   const Value b_14731 = c.fn->held_()[0];  Value q2_14740 = c[0]; 
Value c2_14741 = ({ const Value t12434 = b_14731; ({ const Value t12435[] = {Value(function(w890, "", 1, {q2_14740}, 2))}; invoke(t12434, NM(208), SITE(8065), t12435, uint32_t(1)); }); });
return (truthy(c2_14741) ? listed({({ Obj* t12436 = object(2); copyInto(t12436, q2_14740); t12436->put(NM(271), Value((-num(get(c2_14741, NM(271), SITE(8066)))))); Value{t12436}; })}) : listed({q2_14740}));
}
// function 55914
Value w924(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15100 = num(c.fn->held_()[0]); const double n3_15099 = num(c.fn->held_()[1]); const double h4_15101 = num(c.fn->held_()[2]); const double q3_15096 = num(c.fn->held_()[3]); const Value b_15088 = c.fn->held_()[4]; const Value z1_15090 = c.fn->held_()[5]; const Value a2_15087 = c.fn->held_()[6]; const Value z0_15089 = c.fn->held_()[7]; const Value Zn_15098 = c.fn->held_()[8];  Value i_15104 = c[0]; Value j_15105 = c[1]; 
double Z7_15106 = (1.0 / (f3_15100 + (((n3_15099 - f3_15100) * num(add(j_15105, Value(0.5)))) / h4_15101))); double d_15107 = ((({ double t13135 = ((({ Value t13134 = add(i_15104, Value(0.5)); (num(t13134) / G.NX2_1785); }) * 2.0) - 1.0); (t13135 * G.APART3_1782); }) * Z7_15106) * n3_15099);
return Value(({ double t13140 = ({ Value t13138 = ({ const Value t13136[] = {Value(d_15107)}; call(G.wave_1790, undefined, t13136, uint32_t(1)); }); (num(t13138) * f921(d_15107, ({ const Value t13137[] = {Value((Z7_15106 - q3_15096)), b_15088, z1_15090}; call(G.back_1800, undefined, t13137, uint32_t(3)); }), 0.0, a2_15087, b_15088)); }); (t13140 * num((equal(z0_15089, null) ? ({ const Value t13139[] = {Value((Z7_15106 / num(Zn_15098))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13139, uint32_t(3)); }) : Value(1.0)))); }));
}
// st7 58103
Value f1070(Value l_15572, double w_15573, double w2_15574, bool near15_15425, double m3_15418, Box* c2_15409, bool close3_15426, Value q2_15415, Value rings4_15568) { Globals& G = *now_; if (missing(w2_15574)) w2_15574 = (w_15573 * 0.35); 
double n3_15575 = (near15_15425 ? 7.0 : 4.0); Value pts3_15577 = Value(array()); Value ws_15578 = Value(array());
{ double i_15581 = 0.0;
for (; (i_15581 <= n3_15575); (i_15581 = (i_15581 + 1.0))) {
{
(void)({ const Value t14892 = pts3_15577; ({ const Value t14893[] = {f1071((i_15581 / n3_15575), l_15572)}; invoke(t14892, NM(2), SITE(9469), t14893, uint32_t(1)); }); });
(void)({ const Value t14894 = ws_15578; ({ const Value t14895[] = {Value((num(({ const Value t14896[] = {({ const Value t14897[] = {Value(w_15573), Value(w2_15574), Value((i_15581 / n3_15575))}; call(G.mix3_265, undefined, t14897, uint32_t(3)); }), Value((0.9 / m3_15418))}; call(G.max4_1867, undefined, t14896, uint32_t(2)); })) / 2.0))}; invoke(t14894, NM(2), SITE(9470), t14895, uint32_t(1)); }); });
}
} }
(void)f1060(c2_15409->v, pts3_15577, ws_15578);
if ((((close3_15426 && !truthy(get(q2_15415, NM(987), SITE(9471)))) && !equal(get(q2_15415, NM(1012), SITE(9472)), TX(937))) && !equal(get(q2_15415, NM(1012), SITE(9473)), TX(906)))) {
{ double i_15582 = 1.0;
for (; (i_15582 < 8.0); (i_15582 = (i_15582 + 1.0))) {
{
double t_15583 = (i_15582 / 9.0); Value p_15584 = f1071(t_15583, l_15572); double r4_15585 = (num(({ const Value t14899[] = {Value(w_15573), Value(w2_15574), Value(t_15583)}; call(G.mix3_265, undefined, t14899, uint32_t(3)); })) * 0.42);
(void)({ const Value t14900 = rings4_15568; ({ const Value t14901[] = {listed({Value((num(element(p_15584, 0.0)) - r4_15585)), Value((num(element(p_15584, 1.0)) - (r4_15585 * 0.4))), add(element(p_15584, 0.0), Value(r4_15585)), add(element(p_15584, 1.0), Value((r4_15585 * 0.4)))})}; invoke(t14900, NM(2), SITE(9474), t14901, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// ear 60295
Value f1142(double a2_16213, double d_16214, Value K2_16156, Value o_16155, Value c2_16151, Value base11_16159, Value fine2_16161, Value tip2_16171, Value near15_16160) { Globals& G = *now_; 
double L5_16215 = (truthy(({ const Value t17535 = get(K2_16156, NM(1050), SITE(11039)); truthy(t17535) ? t17535 : get(o_16155, NM(1056), SITE(11040)); })) ? 0.13 : 0.185); Value dx_16216 = ({ const Value t17536[] = {Value(a2_16213)}; call(G.cos4_1917, undefined, t17536, uint32_t(1)); }); Value dy_16217 = ({ const Value t17537[] = {Value(a2_16213)}; call(G.sin5_1916, undefined, t17537, uint32_t(1)); }); double nx_16218 = (-num(dy_16217)); Value ny_16219 = dx_16216; double X_16220 = ((-0.012) + d_16214); double Y_16221 = 0.058; double w_16222 = 0.0265; Value g_16224 = Value(function(w1144, "g", 1, {c2_16151}, 2));
(void)({ const Value t17538 = c2_16151; invoke(t17538, NM(119), SITE(11041), nullptr, uint32_t(0)); });
(void)({ const Value t17539[] = {TX(258), f1143(0.0, (-0.45), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17539, uint32_t(2)); });
(void)({ const Value t17540[] = {TX(1064), f1143(0.3, (-1.15), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(0.75, (-1.1), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(1.0, (-0.05), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17540, uint32_t(4)); });
(void)({ const Value t17541[] = {TX(1064), f1143(0.8, 0.95, X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(0.35, 1.1, X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(0.0, 0.5, X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17541, uint32_t(4)); });
(void)({ const Value t17542 = c2_16151; invoke(t17542, NM(277), SITE(11042), nullptr, uint32_t(0)); });
(void)({ const Value t17543 = K2_16156; invoke(t17543, NM(48), SITE(11043), nullptr, uint32_t(0)); });
(void)({ const Value t17544 = K2_16156; ({ const Value t17545[] = {(truthy(d_16214) ? ({ const Value t17546[] = {base11_16159, TX(911), Value(0.26)}; call(G.blend3_1878, undefined, t17546, uint32_t(3)); }) : base11_16159)}; invoke(t17544, NM(204), SITE(11044), t17545, uint32_t(1)); }); });
if (truthy(fine2_16161)) {
{
if (!truthy(get(o_16155, NM(1056), SITE(11045)))) {
{
(void)({ const Value t17547 = c2_16151; invoke(t17547, NM(119), SITE(11046), nullptr, uint32_t(0)); });
(void)({ const Value t17548[] = {TX(258), f1143(0.74, (-0.98), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17548, uint32_t(2)); });
(void)({ const Value t17549[] = {TX(1065), f1143(0.92, (-0.62), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(1.0, (-0.05), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17549, uint32_t(3)); });
(void)({ const Value t17550[] = {TX(1065), f1143(0.9, 0.5, X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(0.74, 0.8, X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17550, uint32_t(3)); });
(void)({ const Value t17551[] = {TX(1065), f1143(0.82, 0.0, X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(0.74, (-0.98), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17551, uint32_t(3)); });
(void)({ const Value t17552 = K2_16156; ({ const Value t17553[] = {tip2_16171}; invoke(t17552, NM(204), SITE(11047), t17553, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17554 = near15_16160; !truthy(t17554) ? t17554 : Value(!truthy(d_16214)); }))) {
{
(void)({ const Value t17555 = c2_16151; invoke(t17555, NM(119), SITE(11048), nullptr, uint32_t(0)); });
(void)({ const Value t17556[] = {TX(258), f1143(0.08, (-0.1), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17556, uint32_t(2)); });
(void)({ const Value t17557[] = {TX(1065), f1143(0.45, (-0.85), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(0.8, (-0.1), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17557, uint32_t(3)); });
(void)({ const Value t17558[] = {TX(1065), f1143(0.45, 0.35, X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219), f1143(0.08, (-0.1), X_16220, dx_16216, L5_16215, nx_16218, w_16222, Y_16221, dy_16217, ny_16219)}; call(g_16224, undefined, t17558, uint32_t(3)); });
(void)({ const Value t17559 = K2_16156; ({ const Value t17560[] = {({ const Value t17561[] = {base11_16159, TX(1066), Value(0.45)}; call(G.blend3_1878, undefined, t17561, uint32_t(3)); })}; invoke(t17559, NM(204), SITE(11049), t17560, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// I2 61637
Value f1178(Value v_16523, Value T6_16495, Value n3_16507) { 
Value o2_16524 = ({ const Value t18659 = T6_16495; ({ const Value t18660[] = {v_16523}; invoke(t18659, NM(876), SITE(11809), t18660, uint32_t(1)); }); }); double k_16525 = (0.34 + (0.62 * num(n3_16507)));
return ({ const Value t18661 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18662[] = {Value(function(w1179, "", 1, {o2_16524, Value(k_16525), v_16523, n3_16507}, 2))}; invoke(t18661, NM(16), SITE(11810), t18662, uint32_t(1)); }); });
}
Value w1178(const Call& c) { (void)c; const Value T6_16495 = c.fn->held_()[0]; const Value n3_16507 = c.fn->held_()[1]; return Value(f1178(c[0], T6_16495, n3_16507)); }
// P15 62601
Value f1250(Value q2_16956, Value mixc18_16944, Value L5_16945) { Globals& G = *now_; 
Value o_16957 = ({ const Value t19291[] = {({ const Value t19292 = L5_16945; ({ const Value t19293[] = {q2_16956}; invoke(t19292, NM(193), SITE(12252), t19293, uint32_t(1)); }); }), get(L5_16945, NM(104), SITE(12253)), Value(0.12)}; call(mixc18_16944, undefined, t19291, uint32_t(3)); });
return (less(get(L5_16945, NM(65), SITE(12255)), Value(0.01), 1) ? ({ const Value t19294[] = {o_16957, ({ const Value t19295[] = {q2_16956}; call(G.lampOn_2081, undefined, t19295, uint32_t(1)); }), Value((0.42 * num(get(L5_16945, NM(65), SITE(12254)))))}; call(mixc18_16944, undefined, t19294, uint32_t(3)); }) : o_16957);
}
Value w1250(const Call& c) { (void)c; const Value mixc18_16944 = c.fn->held_()[0]; const Value L5_16945 = c.fn->held_()[1]; return Value(f1250(c[0], mixc18_16944, L5_16945)); }
// function 63267
Value w1271(const Call& c) { (void)c;   const Value c2_17034 = c.fn->held_()[0];   
return ({ const Value t19615 = c2_17034; invoke(t19615, NM(204), SITE(12492), nullptr, uint32_t(0)); });
}
// function 63374
Value w1296(const Call& c) { (void)c;   const Value look7_17100 = c.fn->held_()[0]; const Value K2_17088 = c.fn->held_()[1]; const Value P15_17101 = c.fn->held_()[2]; const Value r4_17102 = c.fn->held_()[3];  Value B14_17153 = c[0]; 
return ({ const Value t19770 = look7_17100; ({ const Value t19771[] = {K2_17088, B14_17153, P15_17101, r4_17102}; invoke(t19770, NM(814), SITE(12576), t19771, uint32_t(4)); }); });
}
// function 63465
Value w1310(const Call& c) { (void)c;   const Value w_17207 = c.fn->held_()[0]; const Value light5_17211 = c.fn->held_()[1]; const double day17_17208 = num(c.fn->held_()[2]); const Value sun_17209 = c.fn->held_()[3]; const Value c2_17190 = c.fn->held_()[4]; const Value K2_17184 = c.fn->held_()[5]; const Value X_17198 = c.fn->held_()[6]; const Value Y_17199 = c.fn->held_()[7]; const double T6_17195 = num(c.fn->held_()[8]); const Value css12_17191 = c.fn->held_()[9];  Value d_17238 = c[0]; Value share9_17239 = c[1]; 
double k_17240 = (less(d_17238, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t19936 = element(get(w_17207, NM(66), SITE(12688)), k_17240); f1309(t19936, light5_17211, (((0.72 * day17_17208) * num(sun_17209)) * num(share9_17239)), c2_17190, K2_17184, X_17198, Y_17199, T6_17195, css12_17191); });
(void)({ Value t19937 = element(get(w_17207, NM(67), SITE(12689)), k_17240); f1309(t19937, light5_17211, (((0.8 * day17_17208) * num(sun_17209)) * num(share9_17239)), c2_17190, K2_17184, X_17198, Y_17199, T6_17195, css12_17191); });
return undefined;
}
// function 63971
Value w1345(const Call& c) { (void)c;   const Value l_17371 = c.fn->held_()[0];  Value a2_17374 = c[0]; Value i_17375 = c[1]; 
return Value(({ const double t20688 = (less(i_17375, Value((num(lengthOf(l_17371, SITE(13058))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17374, NM(370), Value(t20688), SITE(13059)); t20688; }));
}
// function 64125
Value w1384(const Call& c) { (void)c;     Value a2_17447 = c[0]; 
return ({ const Value t21013 = a2_17447; ({ const Value t21014[] = {Value((-1.0))}; invoke(t21013, NM(143), SITE(13272), t21014, uint32_t(1)); }); });
}
// function 64748
Value w1488(const Call& c) { (void)c;   const Value S44_17656 = c.fn->held_()[0];  Value a2_17660 = c[0]; Value i_17661 = c[1]; 
return ({ const Value t22353 = a2_17660; ({ const Value t22354[] = {add(Value((num(get(S44_17656, NM(7), SITE(14222))) - 1.0)), i_17661), get(S44_17656, NM(493), SITE(14223))}; invoke(t22353, NM(1127), SITE(14224), t22354, uint32_t(2)); }); });
}
// function 64975
static Sleeper g1522(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17736 = c.fn->held_()[0]; Box* i_17738 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22818 = S44_17736; ({ const Value t22819[] = {Value((num(i_17738->v) * 0.5))}; invoke(t22818, NM(1069), SITE(14510), t22819, uint32_t(1)); }); })});
Value a2_17739 = ({ const Value t22820 = S44_17736; ({ const Value t22821[] = {TX(1131), TX(78), get(G.Z_2151, NM(496), SITE(14511))}; invoke(t22820, NM(1129), SITE(14512), t22821, uint32_t(3)); }); });
(void)({ const Value t22823 = ({ const Value t22822 = TX(286); set(a2_17739, NM(361), t22822, SITE(14513)); t22822; }); set(a2_17739, NM(723), t22823, SITE(14514)); t22823; });
if (equal(i_17738->v, Value(0.0))) {
(void)({ const Value t22824 = S44_17736; ({ const Value t22825[] = {TX(1440), Value((-14.0)), a2_17739}; invoke(t22824, NM(1113), SITE(14515), t22825, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22826 = a2_17739; ({ const Value t22827[] = {({ Value t22833 = get(a2_17739, NM(7), SITE(14516)); add(t22833, Value(({ Value t22832 = ({ const Value t22828 = S44_17736; ({ const Value t22829[] = {Value((-1.0)), Value(1.0)}; invoke(t22828, NM(1128), SITE(14517), t22829, uint32_t(2)); }); }); (num(t22832) * num(({ const Value t22830 = S44_17736; ({ const Value t22831[] = {Value(3.0), Value(5.0)}; invoke(t22830, NM(126), SITE(14518), t22831, uint32_t(2)); }); }))); }))); }), get(G.Z_2151, NM(496), SITE(14519)), made(SHAPE(304), {Value(true), Value(true)})}; invoke(t22826, NM(1127), SITE(14520), t22827, uint32_t(3)); }); })});
(void)({ const double t22834 = 0.0; set(a2_17739, NM(723), Value(t22834), SITE(14521)); t22834; });
(void)(co_await Each{({ const Value t22835 = a2_17739; ({ const Value t22836[] = {TX(117), ({ const Value t22837 = S44_17736; ({ const Value t22838[] = {Value(5.0), Value(9.0)}; invoke(t22837, NM(126), SITE(14522), t22838, uint32_t(2)); }); })}; invoke(t22835, NM(1131), SITE(14523), t22836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22839 = a2_17739; ({ const Value t22840[] = {TX(1183), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t22839, NM(1131), SITE(14524), t22840, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22841 = a2_17739; invoke(t22841, NM(143), SITE(14525), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65444
Value w1585(const Call& c) { (void)c;     Value a2_17891 = c[0]; 
return Value(({ const double t24069 = 1.0; set(a2_17891, NM(896), Value(t24069), SITE(15332)); t24069; }));
}
// function 65740
static Sleeper g1609(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17944 = c[0]; 
Value w_17945 = ({ const Value t24485 = S44_17944; ({ const Value t24486[] = {TX(1118), TX(13)}; invoke(t24485, NM(1129), SITE(15634), t24486, uint32_t(2)); }); }); Value t_17946 = ({ const Value t24487 = S44_17944; ({ const Value t24488[] = {({ Obj* t24489 = object(2); copyInto(t24489, ({ const Value t24490 = S44_17944; ({ const Value t24491[] = {TX(1590)}; invoke(t24490, NM(425), SITE(15635), t24491, uint32_t(1)); }); })); t24489->put(NM(896), Value(0.0)); Value{t24489}; }), TX(9)}; invoke(t24487, NM(1129), SITE(15636), t24488, uint32_t(2)); }); });
(void)({ const double t24492 = 1.0; set(w_17945, NM(508), Value(t24492), SITE(15637)); t24492; });
(void)(co_await Each{({ const Value t24493 = S44_17944; ({ const Value t24494[] = {({ const Value t24495 = w_17945; ({ const Value t24496[] = {get(S44_17944, NM(7), SITE(15638)), get(S44_17944, NM(493), SITE(15639))}; invoke(t24495, NM(1127), SITE(15640), t24496, uint32_t(2)); }); }), ({ const Value t24497 = t_17946; ({ const Value t24498[] = {add(get(S44_17944, NM(7), SITE(15641)), Value(1.2)), get(S44_17944, NM(493), SITE(15642))}; invoke(t24497, NM(1127), SITE(15643), t24498, uint32_t(2)); }); })}; invoke(t24493, NM(292), SITE(15644), t24494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24499 = t_17946; ({ const Value t24500[] = {add(get(S44_17944, NM(7), SITE(15645)), Value(0.5)), get(S44_17944, NM(493), SITE(15646)), made(SHAPE(281), {Value(true)})}; invoke(t24499, NM(1127), SITE(15647), t24500, uint32_t(3)); }); })});
(void)({ const Value t24501 = S44_17944; ({ const Value t24502[] = {TX(1440), Value((-10.0)), w_17945}; invoke(t24501, NM(1113), SITE(15648), t24502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24503 = S44_17944; ({ const Value t24504[] = {({ const Value t24505 = t_17946; ({ const Value t24506[] = {TX(1383), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24505, NM(1131), SITE(15649), t24506, uint32_t(3)); }); }), ({ const Value t24507 = w_17945; ({ const Value t24508[] = {TX(1383), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24507, NM(1131), SITE(15650), t24508, uint32_t(3)); }); })}; invoke(t24503, NM(292), SITE(15651), t24504, uint32_t(2)); }); })});
if (truthy(({ const Value t24509 = S44_17944; ({ const Value t24510[] = {Value(0.55)}; invoke(t24509, NM(124), SITE(15652), t24510, uint32_t(1)); }); }))) {
{
(void)({ const Value t24511 = S44_17944; ({ const Value t24512[] = {TX(1438), Value((-12.0)), w_17945}; invoke(t24511, NM(1113), SITE(15653), t24512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24513 = S44_17944; ({ const Value t24514[] = {({ const Value t24515 = w_17945; ({ const Value t24516[] = {TX(1601), Value(1.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24515, NM(1131), SITE(15654), t24516, uint32_t(3)); }); }), ({ const Value t24517 = t_17946; ({ const Value t24518[] = {TX(1382), Value(1.0)}; invoke(t24517, NM(1131), SITE(15655), t24518, uint32_t(2)); }); })}; invoke(t24513, NM(292), SITE(15656), t24514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24519 = S44_17944; ({ const Value t24520[] = {({ const Value t24521 = w_17945; ({ const Value t24522[] = {TX(1601), Value(1.2), made(SHAPE(272), {Value(1.0)})}; invoke(t24521, NM(1131), SITE(15657), t24522, uint32_t(3)); }); }), ({ const Value t24523 = t_17946; ({ const Value t24524[] = {TX(1459), Value(1.6)}; invoke(t24523, NM(1131), SITE(15658), t24524, uint32_t(2)); }); })}; invoke(t24519, NM(292), SITE(15659), t24520, uint32_t(2)); }); })});
(void)({ const Value t24525 = S44_17944; ({ const Value t24526[] = {({ const Value t24527 = t_17946; ({ const Value t24528[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24527, NM(143), SITE(15660), t24528, uint32_t(2)); }); })}; invoke(t24525, NM(453), SITE(15661), t24526, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24529 = w_17945; ({ const Value t24530[] = {TX(1133), Value(2.0)}; invoke(t24529, NM(1131), SITE(15662), t24530, uint32_t(2)); }); })});
(void)({ const Value t24531 = S44_17944; ({ const Value t24532[] = {TX(1419), Value((-14.0)), w_17945}; invoke(t24531, NM(1113), SITE(15663), t24532, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24533 = w_17945; ({ const Value t24534[] = {TX(1209), Value(3.0)}; invoke(t24533, NM(1131), SITE(15664), t24534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24535 = w_17945; ({ const Value t24536[] = {Value(1.0)}; invoke(t24535, NM(143), SITE(15665), t24536, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t24537 = 0.0; set(w_17945, NM(508), Value(t24537), SITE(15666)); t24537; });
(void)({ const double t24538 = 1.0; set(t_17946, NM(508), Value(t24538), SITE(15667)); t24538; });
Value h4_17947 = ({ const Value t24539 = S44_17944; ({ const Value t24540[] = {({ const Value t24541 = S44_17944; ({ const Value t24542[] = {TX(1398), TX(1119), TX(1206), TX(1165)}; invoke(t24541, NM(1128), SITE(15668), t24542, uint32_t(4)); }); }), TX(9), get(S44_17944, NM(493), SITE(15669))}; invoke(t24539, NM(1129), SITE(15670), t24540, uint32_t(3)); }); }); Value d_17948 = ({ const Value t24548 = ({ const Value t24543 = S44_17944; ({ const Value t24544[] = {Value(0.5)}; invoke(t24543, NM(124), SITE(15671), t24544, uint32_t(1)); }); }); !truthy(t24548) ? t24548 : ({ const Value t24545 = S44_17944; ({ const Value t24546[] = {({ const Value t24547[] = {S44_17944}; call(G.breed_2154, undefined, t24547, uint32_t(1)); }), h4_17947}; invoke(t24545, NM(1130), SITE(15672), t24546, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t24549 = S44_17944; ({ const Value t24550[] = {({ const Value t24551 = t_17946; ({ const Value t24552[] = {Value((num(element(get(S44_17944, NM(603), SITE(15673)), 1.0)) - 1.0)), get(S44_17944, NM(493), SITE(15674)), made(SHAPE(281), {Value(true)})}; invoke(t24551, NM(1127), SITE(15675), t24552, uint32_t(3)); }); }), ({ const Value t24553 = h4_17947; ({ const Value t24554[] = {Value((num(element(get(S44_17944, NM(603), SITE(15676)), 1.0)) - 2.4)), get(S44_17944, NM(493), SITE(15677))}; invoke(t24553, NM(1127), SITE(15678), t24554, uint32_t(2)); }); })}; invoke(t24549, NM(292), SITE(15679), t24550, uint32_t(2)); }); })});
if (truthy(d_17948)) {
{
(void)({ const bool t24556 = ({ const bool t24555 = true; set(d_17948, NM(735), Value(t24555), SITE(15680)); t24555; }); set(d_17948, NM(1132), Value(t24556), SITE(15681)); t24556; });
(void)({ const Value t24557[] = {S44_17944, d_17948, Value((-8.0))}; call(G.bark_2155, undefined, t24557, uint32_t(3)); });
}
}
(void)({ const Value t24558 = S44_17944; ({ const Value t24559[] = {TX(1506), Value((-8.0)), h4_17947}; invoke(t24558, NM(1113), SITE(15682), t24559, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24560 = S44_17944; ({ const Value t24561[] = {({ const Value t24562 = t_17946; ({ const Value t24563[] = {TX(1459), Value(2.0)}; invoke(t24562, NM(1131), SITE(15683), t24563, uint32_t(2)); }); }), ({ const Value t24564 = h4_17947; ({ const Value t24565[] = {TX(1209), Value(2.0)}; invoke(t24564, NM(1131), SITE(15684), t24565, uint32_t(2)); }); })}; invoke(t24560, NM(292), SITE(15685), t24561, uint32_t(2)); }); })});
(void)({ const double t24566 = 0.0; set(t_17946, NM(508), Value(t24566), SITE(15686)); t24566; });
(void)({ const double t24567 = 1.0; set(h4_17947, NM(508), Value(t24567), SITE(15687)); t24567; });
(void)({ const Value t24568 = S44_17944; ({ const Value t24569[] = {({ const Value t24570 = t_17946; ({ const Value t24571[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24570, NM(143), SITE(15688), t24571, uint32_t(2)); }); })}; invoke(t24568, NM(453), SITE(15689), t24569, uint32_t(1)); }); });
if (truthy(d_17948)) {
(void)({ const bool t24573 = ({ const bool t24572 = false; set(d_17948, NM(735), Value(t24572), SITE(15690)); t24572; }); set(d_17948, NM(1132), Value(t24573), SITE(15691)); t24573; });
}
(void)(co_await Each{({ const Value t24574 = h4_17947; ({ const Value t24575[] = {add(get(S44_17944, NM(7), SITE(15692)), Value(0.8)), get(S44_17944, NM(493), SITE(15693))}; invoke(t24574, NM(1127), SITE(15694), t24575, uint32_t(2)); }); })});
(void)({ const double t24576 = 0.0; set(h4_17947, NM(508), Value(t24576), SITE(15695)); t24576; });
(void)({ const double t24577 = 1.0; set(w_17945, NM(508), Value(t24577), SITE(15696)); t24577; });
(void)(co_await Each{({ const Value t24578 = S44_17944; ({ const Value t24579[] = {({ const Value t24580 = w_17945; ({ const Value t24581[] = {TX(1569), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24580, NM(1131), SITE(15697), t24581, uint32_t(3)); }); }), ({ const Value t24582 = h4_17947; ({ const Value t24583[] = {TX(1569), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24582, NM(1131), SITE(15698), t24583, uint32_t(3)); }); })}; invoke(t24578, NM(292), SITE(15699), t24579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24584 = S44_17944; ({ const Value t24585[] = {({ const Value t24586 = w_17945; ({ const Value t24587[] = {Value((-1.0))}; invoke(t24586, NM(143), SITE(15700), t24587, uint32_t(1)); }); }), ({ const Value t24588 = h4_17947; ({ const Value t24589[] = {Value(1.0)}; invoke(t24588, NM(143), SITE(15701), t24589, uint32_t(1)); }); })}; invoke(t24584, NM(292), SITE(15702), t24585, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1609(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1609(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66196
Value w1667(const Call& c) { (void)c;     Value a2_18060 = c[0]; 
return ({ const Value t25487 = TX(286); set(a2_18060, NM(361), t25487, SITE(16348)); t25487; });
}
// resting 66330
Value f1674(Value P15_18084) { Globals& G = *now_; 
Value R6_18085 = made(SHAPE(335), {TX(55)}); Value HOT3_18086 = listed({TX(48), TX(47), TX(493), TX(509)}); Value EU_18087 = listed({TX(49), TX(56)});
(void)({ const Value t25585[] = {TX(1621), Value(0.0), ({ Obj* t25586 = object(3); copyInto(t25586, R6_18085); t25586->put(NM(1112), TX(1109)); t25586->put(NM(490), Value(5.0)); Value{t25586}; }), ({ const Value t25587[] = {made(SHAPE(336), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2141, undefined, t25587, uint32_t(1)); })}; call(P15_18084, undefined, t25585, uint32_t(4)); });
(void)({ const Value t25588[] = {TX(1622), Value(0.0), ({ Obj* t25589 = object(3); copyInto(t25589, R6_18085); t25589->put(NM(1112), TX(1109)); t25589->put(NM(490), Value(3.0)); Value{t25589}; }), ({ const Value t25590[] = {made(SHAPE(337), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_2141, undefined, t25590, uint32_t(1)); })}; call(P15_18084, undefined, t25588, uint32_t(4)); });
(void)({ const Value t25591[] = {TX(1623), Value(0.0), ({ Obj* t25592 = object(3); copyInto(t25592, R6_18085); t25592->put(NM(1112), TX(1109)); t25592->put(NM(490), Value(0.0)); Value{t25592}; }), ({ const Value t25593[] = {made(SHAPE(338), {listed({TX(1135), TX(1126)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_2141, undefined, t25593, uint32_t(1)); })}; call(P15_18084, undefined, t25591, uint32_t(4)); });
(void)({ const Value t25594[] = {TX(1624), Value(0.0), ({ Obj* t25595 = object(3); copyInto(t25595, R6_18085); t25595->put(NM(1112), TX(1109)); t25595->put(NM(490), Value(0.0)); Value{t25595}; }), ({ const Value t25596[] = {made(SHAPE(337), {listed({TX(1126), TX(1441)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2141, undefined, t25596, uint32_t(1)); })}; call(P15_18084, undefined, t25594, uint32_t(4)); });
(void)({ const Value t25597[] = {TX(1625), Value(0.0), ({ Obj* t25598 = object(3); copyInto(t25598, R6_18085); t25598->put(NM(1112), TX(1109)); t25598->put(NM(490), Value(12.0)); Value{t25598}; }), ({ const Value t25599[] = {made(SHAPE(339), {listed({TX(1398)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1463), TX(1140)}), listed({TX(1463), TX(1074)}), listed({TX(1619), TX(1123), TX(1620)})})})}; call(G.meal_2141, undefined, t25599, uint32_t(1)); })}; call(P15_18084, undefined, t25597, uint32_t(4)); });
(void)({ const Value t25600[] = {TX(1626), Value(0.0), ({ Obj* t25601 = object(3); copyInto(t25601, R6_18085); t25601->put(NM(1112), TX(1109)); t25601->put(NM(490), Value(10.0)); Value{t25601}; }), ({ const Value t25602[] = {made(SHAPE(339), {listed({TX(1165)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1620)}), listed({TX(1463), TX(1140)}), listed({TX(1320), TX(498)})})})}; call(G.meal_2141, undefined, t25602, uint32_t(1)); })}; call(P15_18084, undefined, t25600, uint32_t(4)); });
(void)({ const Value t25603[] = {TX(1627), Value(1.0), ({ Obj* t25604 = object(3); copyInto(t25604, R6_18085); t25604->put(NM(1112), TX(1109)); t25604->put(NM(490), Value(10.0)); Value{t25604}; }), ({ const Value t25605[] = {made(SHAPE(340), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1320), ({ 0.0; undefined; })})}), Value(function(w1675, "each", 2, {}, 0))})}; call(G.meal_2141, undefined, t25605, uint32_t(1)); })}; call(P15_18084, undefined, t25603, uint32_t(4)); });
(void)({ const Value t25606[] = {TX(1628), Value(0.0), ({ Obj* t25607 = object(3); copyInto(t25607, R6_18085); t25607->put(NM(1112), TX(1109)); t25607->put(NM(490), Value(4.0)); Value{t25607}; }), ({ const Value t25608[] = {made(SHAPE(341), {listed({Value(1.0), Value(2.0)}), Value(function(w1676, "each", 3, {}, 0))})}; call(G.meal_2141, undefined, t25608, uint32_t(1)); })}; call(P15_18084, undefined, t25606, uint32_t(4)); });
(void)({ const Value t25609[] = {TX(1629), Value(0.0), ({ Obj* t25610 = object(4); copyInto(t25610, R6_18085); t25610->put(NM(1112), TX(272)); t25610->put(NM(1115), Value(1.0)); t25610->put(NM(754), Value(true)); Value{t25610}; }), Value(function(w1680, "", 1, {}, 0))}; call(P15_18084, undefined, t25609, uint32_t(4)); });
(void)({ const Value t25611[] = {TX(1630), Value(0.0), ({ Obj* t25612 = object(5); copyInto(t25612, R6_18085); t25612->put(NM(1112), TX(1145)); t25612->put(NM(1115), Value(1.0)); t25612->put(NM(754), Value(true)); t25612->put(NM(1117), Value(function(w1681, "when", 2, {}, 2))); Value{t25612}; }), Value(function(w1682, "", 1, {}, 0))}; call(P15_18084, undefined, t25611, uint32_t(4)); });
(void)({ const Value t25613[] = {TX(1631), Value(0.0), ({ Obj* t25614 = object(4); copyInto(t25614, R6_18085); t25614->put(NM(1112), TX(1145)); t25614->put(NM(4), Value(3.0)); t25614->put(NM(490), Value(9.0)); Value{t25614}; }), Value(function(w1683, "", 1, {}, 0))}; call(P15_18084, undefined, t25613, uint32_t(4)); });
(void)({ const Value t25615[] = {TX(1632), Value(0.0), ({ Obj* t25616 = object(4); copyInto(t25616, R6_18085); t25616->put(NM(1171), get(G.WC_2107, NM(129), SITE(16427))); t25616->put(NM(1112), TX(501)); t25616->put(NM(1115), Value(1.0)); Value{t25616}; }), Value(function(w1685, "", 1, {}, 0))}; call(P15_18084, undefined, t25615, uint32_t(4)); });
(void)({ const Value t25617[] = {TX(1633), Value(0.0), ({ Obj* t25618 = object(5); copyInto(t25618, R6_18085); t25618->put(NM(1171), Value((num(get(G.WC_2107, NM(1073), SITE(16428))) - 2.0))); t25618->put(NM(1112), TX(501)); t25618->put(NM(1115), Value(1.0)); t25618->put(NM(754), Value(true)); Value{t25618}; }), Value(function(w1686, "", 1, {}, 0))}; call(P15_18084, undefined, t25617, uint32_t(4)); });
(void)({ const Value t25619[] = {TX(1634), Value(0.0), ({ Obj* t25620 = object(5); copyInto(t25620, R6_18085); t25620->put(NM(1171), get(G.WC_2107, NM(1073), SITE(16429))); t25620->put(NM(1112), TX(501)); t25620->put(NM(1115), Value(1.0)); t25620->put(NM(754), Value(true)); Value{t25620}; }), Value(function(w1691, "", 1, {}, 0))}; call(P15_18084, undefined, t25619, uint32_t(4)); });
(void)({ const Value t25621[] = {TX(1635), Value(2.0), ({ Obj* t25622 = object(5); copyInto(t25622, R6_18085); t25622->put(NM(1171), get(G.WC_2107, NM(1073), SITE(16430))); t25622->put(NM(1112), TX(501)); t25622->put(NM(1115), Value(1.0)); t25622->put(NM(754), Value(true)); Value{t25622}; }), Value(function(w1692, "", 1, {}, 0))}; call(P15_18084, undefined, t25621, uint32_t(4)); });
(void)({ const Value t25623[] = {TX(1636), Value(0.0), ({ Obj* t25624 = object(5); copyInto(t25624, R6_18085); t25624->put(NM(1171), Value(G.BOARD2_2110)); t25624->put(NM(1112), TX(501)); t25624->put(NM(1115), Value(1.0)); t25624->put(NM(754), Value(true)); Value{t25624}; }), Value(function(w1693, "", 1, {}, 0))}; call(P15_18084, undefined, t25623, uint32_t(4)); });
(void)({ const Value t25625[] = {TX(1637), Value(0.0), ({ Obj* t25626 = object(5); copyInto(t25626, R6_18085); t25626->put(NM(1171), Value(G.SCOPE_2111)); t25626->put(NM(1112), TX(272)); t25626->put(NM(1115), Value(1.0)); t25626->put(NM(1156), listed({TX(191)})); Value{t25626}; }), Value(function(w1699, "", 1, {}, 0))}; call(P15_18084, undefined, t25625, uint32_t(4)); });
(void)({ const Value t25627[] = {TX(1638), Value(0.0), ({ Obj* t25628 = object(3); copyInto(t25628, R6_18085); t25628->put(NM(1112), TX(272)); t25628->put(NM(4), Value(3.0)); Value{t25628}; }), Value(function(w1700, "", 1, {}, 0))}; call(P15_18084, undefined, t25627, uint32_t(4)); });
(void)({ const Value t25629[] = {TX(1639), Value(0.0), ({ Obj* t25630 = object(4); copyInto(t25630, R6_18085); t25630->put(NM(1112), listed({TX(272), TX(1116)})); t25630->put(NM(4), Value(3.4)); t25630->put(NM(490), Value(15.0)); Value{t25630}; }), Value(function(w1702, "", 1, {}, 0))}; call(P15_18084, undefined, t25629, uint32_t(4)); });
(void)({ const Value t25631[] = {TX(1640), Value(0.0), ({ Obj* t25632 = object(4); copyInto(t25632, R6_18085); t25632->put(NM(1112), TX(272)); t25632->put(NM(4), Value(4.4)); t25632->put(NM(490), Value(7.0)); Value{t25632}; }), Value(function(w1703, "", 1, {}, 0))}; call(P15_18084, undefined, t25631, uint32_t(4)); });
(void)({ const Value t25633[] = {TX(1641), Value(0.0), ({ Obj* t25634 = object(4); copyInto(t25634, R6_18085); t25634->put(NM(1112), TX(272)); t25634->put(NM(4), Value(7.0)); t25634->put(NM(490), Value(8.0)); Value{t25634}; }), Value(function(w1709, "", 1, {}, 0))}; call(P15_18084, undefined, t25633, uint32_t(4)); });
(void)({ const Value t25635[] = {TX(1642), Value(0.0), ({ Obj* t25636 = object(4); copyInto(t25636, R6_18085); t25636->put(NM(1112), TX(272)); t25636->put(NM(4), Value(8.0)); t25636->put(NM(490), Value(12.0)); Value{t25636}; }), Value(function(w1712, "", 1, {}, 0))}; call(P15_18084, undefined, t25635, uint32_t(4)); });
(void)({ const Value t25637[] = {TX(1643), Value(0.0), ({ Obj* t25638 = object(3); copyInto(t25638, R6_18085); t25638->put(NM(1112), TX(272)); t25638->put(NM(4), Value(7.0)); Value{t25638}; }), Value(function(w1713, "", 1, {}, 0))}; call(P15_18084, undefined, t25637, uint32_t(4)); });
(void)({ const Value t25639[] = {TX(1644), Value(0.0), ({ Obj* t25640 = object(4); copyInto(t25640, R6_18085); t25640->put(NM(1112), TX(501)); t25640->put(NM(4), Value(3.0)); t25640->put(NM(490), Value(4.0)); Value{t25640}; }), Value(function(w1714, "", 1, {}, 0))}; call(P15_18084, undefined, t25639, uint32_t(4)); });
(void)({ const Value t25641[] = {TX(1645), Value(0.0), ({ Obj* t25642 = object(4); copyInto(t25642, R6_18085); t25642->put(NM(1112), TX(1116)); t25642->put(NM(4), Value(4.0)); t25642->put(NM(490), Value(9.0)); Value{t25642}; }), Value(function(w1716, "", 1, {}, 0))}; call(P15_18084, undefined, t25641, uint32_t(4)); });
(void)({ const Value t25643[] = {TX(1646), Value(1.0), ({ Obj* t25644 = object(4); copyInto(t25644, R6_18085); t25644->put(NM(1112), listed({TX(1116), TX(272)})); t25644->put(NM(4), Value(4.0)); t25644->put(NM(490), Value(7.0)); Value{t25644}; }), Value(function(w1726, "", 1, {}, 0))}; call(P15_18084, undefined, t25643, uint32_t(4)); });
(void)({ const Value t25645[] = {TX(1647), Value(1.0), ({ Obj* t25646 = object(4); t25646->put(NM(1116), TX(1192)); copyInto(t25646, R6_18085); t25646->put(NM(1112), TX(1109)); t25646->put(NM(490), Value(12.0)); Value{t25646}; }), Value(function(w1727, "", 1, {}, 0))}; call(P15_18084, undefined, t25645, uint32_t(4)); });
(void)({ const Value t25647[] = {TX(1648), Value(1.0), ({ Obj* t25648 = object(5); copyInto(t25648, R6_18085); t25648->put(NM(1112), TX(272)); t25648->put(NM(4), Value(3.0)); t25648->put(NM(490), Value(12.0)); t25648->put(NM(65), Value(false)); Value{t25648}; }), Value(function(w1728, "", 1, {}, 0))}; call(P15_18084, undefined, t25647, uint32_t(4)); });
(void)({ const Value t25649[] = {TX(1649), Value(1.0), ({ Obj* t25650 = object(4); copyInto(t25650, R6_18085); t25650->put(NM(1112), TX(272)); t25650->put(NM(4), Value(2.6)); t25650->put(NM(65), Value(false)); Value{t25650}; }), Value(function(w1730, "", 1, {}, 0))}; call(P15_18084, undefined, t25649, uint32_t(4)); });
(void)({ const Value t25651[] = {TX(1650), Value(2.0), ({ Obj* t25652 = object(5); copyInto(t25652, R6_18085); t25652->put(NM(1112), TX(272)); t25652->put(NM(4), Value(3.0)); t25652->put(NM(490), Value(23.0)); t25652->put(NM(1111), HOT3_18086); Value{t25652}; }), Value(function(w1731, "", 1, {}, 0))}; call(P15_18084, undefined, t25651, uint32_t(4)); });
(void)({ const Value t25653[] = {TX(1651), Value(2.0), ({ Obj* t25654 = object(5); copyInto(t25654, R6_18085); t25654->put(NM(1112), listed({TX(501), TX(1116)})); t25654->put(NM(4), Value(3.0)); t25654->put(NM(490), Value(13.0)); t25654->put(NM(65), Value(false)); Value{t25654}; }), Value(function(w1732, "", 1, {}, 0))}; call(P15_18084, undefined, t25653, uint32_t(4)); });
(void)({ const Value t25655[] = {TX(1652), Value(2.0), ({ Obj* t25656 = object(3); copyInto(t25656, R6_18085); t25656->put(NM(1112), TX(1109)); t25656->put(NM(490), Value(3.0)); Value{t25656}; }), Value(function(w1733, "", 1, {}, 0))}; call(P15_18084, undefined, t25655, uint32_t(4)); });
(void)({ const Value t25657[] = {TX(1653), Value(2.0), ({ Obj* t25658 = object(6); t25658->put(NM(1116), TX(1192)); copyInto(t25658, R6_18085); t25658->put(NM(1111), listed({TX(49), TX(56), TX(48), TX(47)})); t25658->put(NM(1112), TX(272)); t25658->put(NM(4), Value(6.0)); t25658->put(NM(490), Value(6.0)); Value{t25658}; }), Value(function(w1734, "", 1, {}, 0))}; call(P15_18084, undefined, t25657, uint32_t(4)); });
(void)({ const Value t25659[] = {TX(1654), Value(2.0), ({ Obj* t25660 = object(5); copyInto(t25660, R6_18085); t25660->put(NM(1112), TX(1109)); t25660->put(NM(490), Value(2.0)); t25660->put(NM(65), Value(false)); t25660->put(NM(1111), ({ Arr* t25661 = array(3); spread(t25661, EU_18087); t25661->push(TX(493)); t25661->push(TX(48)); Value{t25661}; })); Value{t25660}; }), Value(function(w1741, "", 1, {}, 0))}; call(P15_18084, undefined, t25659, uint32_t(4)); });
(void)({ const Value t25662[] = {TX(1655), Value(2.0), ({ Obj* t25663 = object(5); copyInto(t25663, R6_18085); t25663->put(NM(1112), TX(272)); t25663->put(NM(4), Value(6.0)); t25663->put(NM(1111), ({ Arr* t25664 = array(2); spread(t25664, EU_18087); t25664->push(TX(493)); Value{t25664}; })); t25663->put(NM(65), Value(false)); Value{t25663}; }), Value(function(w1744, "", 1, {}, 0))}; call(P15_18084, undefined, t25662, uint32_t(4)); });
(void)({ const Value t25665[] = {TX(1656), Value(0.0), ({ Obj* t25666 = object(3); copyInto(t25666, R6_18085); t25666->put(NM(1112), TX(1116)); t25666->put(NM(4), Value(2.6)); Value{t25666}; }), Value(function(w1749, "", 1, {}, 0))}; call(P15_18084, undefined, t25665, uint32_t(4)); });
return undefined;
}
// function 68772
static Sleeper g1822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18577 = c[0]; 
const Value t28599 = listOf(({ const Value t28598[] = {S44_18577, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28598, uint32_t(3)); })); Value a2_18578 = element(t28599, 0.0); Value b_18579 = element(t28599, 1.0);
(void)(co_await Each{({ const Value t28600 = S44_18577; ({ const Value t28601[] = {({ const Value t28602 = a2_18578; ({ const Value t28603[] = {add(get(S44_18577, NM(7), SITE(18326)), Value(0.5)), get(S44_18577, NM(493), SITE(18327)), G.slow3_2163}; invoke(t28602, NM(1127), SITE(18328), t28603, uint32_t(3)); }); }), ({ const Value t28604 = b_18579; ({ const Value t28605[] = {Value((num(get(S44_18577, NM(7), SITE(18329))) - 0.5)), get(S44_18577, NM(493), SITE(18330)), G.slow3_2163}; invoke(t28604, NM(1127), SITE(18331), t28605, uint32_t(3)); }); })}; invoke(t28600, NM(292), SITE(18332), t28601, uint32_t(2)); }); })});
(void)({ const double t28606 = 1.0; set(a2_18578, NM(370), Value(t28606), SITE(18333)); t28606; });
(void)({ const double t28607 = 1.0; set(b_18579, NM(370), Value(t28607), SITE(18334)); t28607; });
(void)(co_await Each{({ const Value t28608 = S44_18577; ({ const Value t28609[] = {({ const Value t28610 = b_18579; ({ const Value t28611[] = {TX(617), ({ const Value t28612 = S44_18577; ({ const Value t28613[] = {Value(6.0), Value(9.0)}; invoke(t28612, NM(126), SITE(18335), t28613, uint32_t(2)); }); }), made(SHAPE(181), {TX(1077)})}; invoke(t28610, NM(1131), SITE(18336), t28611, uint32_t(3)); }); }), ({ const Value t28614 = a2_18578; ({ const Value t28615[] = {TX(499), Value(6.0)}; invoke(t28614, NM(1131), SITE(18337), t28615, uint32_t(2)); }); })}; invoke(t28608, NM(292), SITE(18338), t28609, uint32_t(2)); }); })});
(void)({ const double t28616 = (-1.0); set(a2_18578, NM(370), Value(t28616), SITE(18339)); t28616; });
(void)({ const double t28617 = (-1.0); set(b_18579, NM(370), Value(t28617), SITE(18340)); t28617; });
(void)(co_await Each{({ const Value t28618 = S44_18577; ({ const Value t28619[] = {({ const Value t28620 = a2_18578; ({ const Value t28621[] = {TX(1138), ({ const Value t28622 = S44_18577; ({ const Value t28623[] = {Value(5.0), Value(8.0)}; invoke(t28622, NM(126), SITE(18341), t28623, uint32_t(2)); }); }), made(SHAPE(181), {TX(1227)})}; invoke(t28620, NM(1131), SITE(18342), t28621, uint32_t(3)); }); }), ({ const Value t28624 = b_18579; ({ const Value t28625[] = {TX(286), Value(5.0)}; invoke(t28624, NM(1131), SITE(18343), t28625, uint32_t(2)); }); })}; invoke(t28618, NM(292), SITE(18344), t28619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28626 = S44_18577; ({ const Value t28627[] = {({ const Value t28628 = a2_18578; ({ const Value t28629[] = {TX(1261), Value(1.6)}; invoke(t28628, NM(1131), SITE(18345), t28629, uint32_t(2)); }); }), ({ const Value t28630 = b_18579; ({ const Value t28631[] = {TX(1261), Value(1.6)}; invoke(t28630, NM(1131), SITE(18346), t28631, uint32_t(2)); }); })}; invoke(t28626, NM(292), SITE(18347), t28627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28632 = S44_18577; ({ const Value t28633[] = {({ const Value t28634 = a2_18578; ({ const Value t28635[] = {G.slow3_2163}; invoke(t28634, NM(715), SITE(18348), t28635, uint32_t(1)); }); }), ({ const Value t28636 = b_18579; ({ const Value t28637[] = {G.slow3_2163}; invoke(t28636, NM(715), SITE(18349), t28637, uint32_t(1)); }); })}; invoke(t28632, NM(292), SITE(18350), t28633, uint32_t(2)); }); })});
co_return undefined;
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69138
Value w1885(const Call& c) { (void)c;   const Value S44_18722 = c.fn->held_()[0];  Value a2_18724 = c[0]; Value i_18725 = c[1]; 
return ({ const Value t29536 = a2_18724; ({ const Value t29537[] = {Value(({ double t29538 = (num(get(S44_18722, NM(7), SITE(18951))) - 2.0); (t29538 + (num(i_18725) * 1.3)); })), get(S44_18722, NM(493), SITE(18952))}; invoke(t29536, NM(1127), SITE(18953), t29537, uint32_t(2)); }); });
}
// done2 80005
Value f2177(Box* l_21265, Value c2_21139, Value PX_21140, Value X0_21153, Value dX_21155, Box* mid6_21179, Value Q6_21151, Value a2_21264, Value PY_21141, Value H7_21157, Value b_21263, Value css12_21143, Value mixc18_21144, Value L5_21145) { 
if (less(lengthOf(l_21265->v, SITE(22199)), Value(1.0), 1)) {
{
(void)({ const Value t34469 = c2_21139; invoke(t34469, NM(119), SITE(22200), nullptr, uint32_t(0)); });
(void)({ const Value t34470 = l_21265->v; ({ const Value t34471[] = {Value(function(w2178, "", 2, {c2_21139, PX_21140, X0_21153, dX_21155, Value(reinterpret_cast<uint64_t>(mid6_21179), 0), Q6_21151, a2_21264, PY_21141, H7_21157}, 2))}; invoke(t34470, NM(21), SITE(22201), t34471, uint32_t(1)); }); });
for (Walk t34472(({ const Value t34473 = l_21265->v; invoke(t34473, NM(59), SITE(22202), nullptr, uint32_t(0)); })); t34472.next();) { Value i_21271 = t34472.now();
(void)({ const Value t34474 = c2_21139; ({ const Value t34475[] = {({ const Value t34476[] = {add(X0_21153, Value((num(i_21271) * num(dX_21155)))), Value(({ double t34477 = f2179(element(Q6_21151, i_21271)); (t34477 + (num(b_21263) * f2176(i_21271, Q6_21151))); }))}; call(PX_21140, undefined, t34476, uint32_t(2)); }), ({ const Value t34478[] = {({ const Value t34479[] = {add(X0_21153, Value((num(i_21271) * num(dX_21155))))}; call(H7_21157, undefined, t34479, uint32_t(1)); }), Value(({ double t34480 = f2179(element(Q6_21151, i_21271)); (t34480 + (num(b_21263) * f2176(i_21271, Q6_21151))); }))}; call(PY_21141, undefined, t34478, uint32_t(2)); })}; invoke(t34474, NM(276), SITE(22203), t34475, uint32_t(2)); }); });
}
(void)({ const Value t34481 = c2_21139; invoke(t34481, NM(277), SITE(22204), nullptr, uint32_t(0)); });
(void)({ const Value t34483 = ({ const Value t34482[] = {f2149(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21144, L5_21145), Value(0.82)}; call(css12_21143, undefined, t34482, uint32_t(2)); }); set(c2_21139, NM(27), t34483, SITE(22205)); t34483; });
(void)({ const Value t34484 = c2_21139; invoke(t34484, NM(204), SITE(22206), nullptr, uint32_t(0)); });
}
}
(void)(l_21265->v = Value(array()));
return undefined;
}
// hi 83219
Value f2324(Value X_22814, double dx_22805, double i0_22802, double N8_22803, Box* Y_22180) { Globals& G = *now_; 
Value j_22815 = ({ const Value t38301[] = {Value(((num(X_22814) / dx_22805) - i0_22802)), Value(0.0), Value((N8_22803 - 1.0))}; call(G.clamp4_264, undefined, t38301, uint32_t(3)); });
return element(Y_22180->v, double(i32(num(j_22815)) | i32(0.0)));
}
// in_ 83539
Value f2351(double u_23045, Value at__23011, Value n3_22989, Value E2_22998, Box* land2_22030, Value b_22994, double turn9_23002, Box* f3_22033, Box* dz_22025, Box* WX_22071, Value FRONT4_22162) { Globals& G = *now_; 
Value p__23046 = f2350(Value(u_23045), n3_22989, E2_22998, land2_22030, b_22994, turn9_23002, f3_22033, dz_22025, WX_22071, FRONT4_22162);
return ({ const Value t38783 = p__23046; !truthy(t38783) ? t38783 : ({ const Value t38781 = get(G.ROCK_2626, NM(117), SITE(24658)); ({ const Value t38782[] = {Value(function(w2352, "", 1, {p__23046}, 2))}; invoke(t38781, NM(73), SITE(24659), t38782, uint32_t(1)); }); }); });
}
// outdoors 85489
Value f2491(Value f4_24045, Box* inTunnel_22130, Box* tunnels_22166, Box* c2_22012, Value box11_22013, Box* right2_22047, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* PX_22048, Box* PY_22049, Value world_22014, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { 
Value l_24046 = (truthy(inTunnel_22130->v) ? Value(array()) : ({ const Value t41555 = ({ const Value t41553 = ({ const Value t41551 = tunnels_22166->v; ({ const Value t41552[] = {Value(function(w2492, "", 1, {}, 2))}; invoke(t41551, NM(70), SITE(26284), t41552, uint32_t(1)); }); }); ({ const Value t41554[] = {Value(function(w2493, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), world_22014, Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t41553, NM(16), SITE(26285), t41554, uint32_t(1)); }); }); ({ const Value t41556[] = {Value(function(w2494, "", 1, {}, 2))}; invoke(t41555, NM(70), SITE(26286), t41556, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24046, SITE(26287)))) {
return ({ call(f4_24045, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41557 = c2_22012->v; invoke(t41557, NM(35), SITE(26288), nullptr, uint32_t(0)); });
(void)({ const Value t41558 = c2_22012->v; invoke(t41558, NM(119), SITE(26289), nullptr, uint32_t(0)); });
(void)({ const Value t41559 = c2_22012->v; ({ const Value t41560[] = {get(box11_22013, NM(7), SITE(26290)), get(box11_22013, NM(8), SITE(26291))}; invoke(t41559, NM(326), SITE(26292), t41560, uint32_t(2)); }); });
(void)({ const Value t41561 = c2_22012->v; ({ const Value t41562[] = {right2_22047->v, get(box11_22013, NM(8), SITE(26293))}; invoke(t41561, NM(276), SITE(26294), t41562, uint32_t(2)); }); });
(void)({ const Value t41563 = c2_22012->v; ({ const Value t41564[] = {right2_22047->v, add(bot_22046->v, Value(2.0))}; invoke(t41563, NM(276), SITE(26295), t41564, uint32_t(2)); }); });
(void)({ const Value t41565 = c2_22012->v; ({ const Value t41566[] = {get(box11_22013, NM(7), SITE(26296)), add(bot_22046->v, Value(2.0))}; invoke(t41565, NM(276), SITE(26297), t41566, uint32_t(2)); }); });
(void)({ const Value t41567 = c2_22012->v; invoke(t41567, NM(277), SITE(26298), nullptr, uint32_t(0)); });
for (Walk t41568(l_24046); t41568.next();) { Value q2_24050 = t41568.now();
{
(void)({ const Value t41569 = c2_22012->v; ({ const Value t41570[] = {element(element(q2_24050, 0.0), 0.0), add(bot_22046->v, Value(2.0))}; invoke(t41569, NM(326), SITE(26299), t41570, uint32_t(2)); }); });
(void)({ const Value t41571 = c2_22012->v; ({ const Value t41572[] = {element(element(q2_24050, (num(lengthOf(q2_24050, SITE(26300))) - 1.0)), 0.0), add(bot_22046->v, Value(2.0))}; invoke(t41571, NM(276), SITE(26301), t41572, uint32_t(2)); }); });
{ double i_24051 = (num(lengthOf(q2_24050, SITE(26302))) - 1.0);
for (; (i_24051 >= 0.0); (i_24051 = (i_24051 - 1.0))) {
(void)({ const Value t41574 = c2_22012->v; ({ const Value t41575[] = {element(element(q2_24050, i_24051), 0.0), element(element(q2_24050, i_24051), 1.0)}; invoke(t41574, NM(276), SITE(26303), t41575, uint32_t(2)); }); });
} }
(void)({ const Value t41576 = c2_22012->v; invoke(t41576, NM(277), SITE(26304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41577 = c2_22012->v; invoke(t41577, NM(121), SITE(26305), nullptr, uint32_t(0)); });
(void)call(f4_24045, undefined, nullptr, uint32_t(0));
(void)({ const Value t41578 = c2_22012->v; invoke(t41578, NM(40), SITE(26306), nullptr, uint32_t(0)); });
return undefined;
}
// self2 86089
Value f2543(Box* lamps4_22083, Box* highK_22081, Box* here3_22040, Box* own9_22020, Box* len3_22031, Box* PX_22048, Box* zMe_22276, Value world_22014, Box* PY_22049, Box* lampK_22080, Box* thick_22089, Box* glare2_22087, Box* L5_22070, Box* me_22277, Box* c2_22012, Box* myX_22289, Box* carY_22288, Box* vel_22021, Box* stopK_22082, Box* WX_22071, Box* bored_22037, Value st6_22015, Box* T6_22274, Box* v_22022, Box* pitch_22290, Box* mine7_22294, Box* out10_22275, Box* time_22027, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* bore2_22077, Box* SOFT11_22073, Box* onGround_22076, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Value box11_22013, Box* right2_22047, Box* land2_22030, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* line10_22109, Box* pale2_22108, Box* white2_22064, Box* here__22068, Box* sky3_22051, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120, Box* eye5_22041) { Globals& G = *now_; 
if (truthy(lamps4_22083->v)) {
{
double reach9_24394 = ({ Value t42497 = ({ const Value t42496[] = {Value(75.0), Value(120.0), highK_22081->v}; call(G.mix3_265, undefined, t42496, uint32_t(3)); }); Jmin(num(t42497), (14.0 + (0.9 * num(get(here3_22040->v, NM(531), SITE(26910)))))); }); Value X_24395 = add(own9_22020->v, Value((num(len3_22031->v) * 0.46))); Value fx2_24396 = f2571(X_24395, zMe_22276->v, carX_22043, s2_22035, f3_22033, dz_22025); Value X3_24397 = add(X_24395, Value(20.0)); Value H02_24398 = ({ const Value t42498 = world_22014; ({ const Value t42499[] = {X_24395}; invoke(t42498, NM(42), SITE(26911), t42499, uint32_t(1)); }); });
double air__24400 = ({ double t42509 = ({ double t42502 = ({ double t42500 = (Jmax(num(lampK_22080->v), num(highK_22081->v)) * (1.0 + (0.6 * num(highK_22081->v)))); (t42500 * (0.03 + (0.42 * num(thick_22089->v)))); }); (t42502 * num(({ const Value t42501[] = {Value(0.3), Value(1.0), glare2_22087->v}; call(G.mix3_265, undefined, t42501, uint32_t(3)); }))); }); (t42509 * (truthy(({ const Value t42508 = get(L5_22070->v, NM(1464), SITE(26912)); !truthy(t42508) ? t42508 : Value(!truthy(({ Value t42504; t42504 = ({ const Value t42505 = get(world_22014, NM(104), SITE(26913)); const Value t42506 = get(t42505, NM(634), SITE(26914)); if (t42506.none()) goto L42503; ({ const Value t42507[] = {world_22014, X_24395}; call(t42506, t42505, t42507, uint32_t(2)); }); }); L42503: t42504; }))); })) ? 0.0 : 1.0)); }); double hi_24401 = ((num(({ const Value t42510[] = {Value(1.7), Value(3.6), highK_22081->v}; call(G.mix3_265, undefined, t42510, uint32_t(3)); })) * reach9_24394) / 75.0); double y02_24402 = f2572(add(H02_24398, Value(0.66)), zMe_22276->v, yh_22045, H0_22042, f3_22033, dz_22025);
(void)({ double t42511 = (reach9_24394 * num(me_22277->v)); double t42512 = (hi_24401 * num(me_22277->v)); f2542(fx2_24396, y02_24402, Value(1.0), t42511, t42512, (f2544(num(zMe_22276->v), PY_22049, world_22014, X3_24397, H02_24398, PX_22048, X_24395, yh_22045, H0_22042, f3_22033, dz_22025, carX_22043, s2_22035) - std::atan(((hi_24401 - 0.9) / (reach9_24394 / 2.0)))), (air__24400 * 1.5), undefined, c2_22012); });
}
}

(void)f2521(myX_22289->v, num(carY_22288->v), (num(len3_22031->v) * num(me_22277->v)), zMe_22276->v, undefined, f3_22033, dz_22025, world_22014, L5_22070, bore2_22077, SOFT11_22073, onGround_22076, s2_22035, carX_22043, PX_22048, PY_22049, c2_22012, yh_22045, H0_22042);
(void)({ Value t42514; t42514 = ({ const Value t42515 = get(world_22014, NM(104), SITE(26915)); const Value t42516 = get(t42515, NM(1579), SITE(26916)); if (t42516.none()) goto L42513; ({ const Value t42517[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), made(SHAPE(488), {own9_22020->v, vel_22021->v, Value(1.0), len3_22031->v, Value(true)}), myX_22289->v, carY_22288->v, me_22277->v, zMe_22276->v}; call(t42516, t42515, t42517, uint32_t(6)); }); }); L42513: t42514; });
if (truthy(lamps4_22083->v)) {
(void)({ Value t42518 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t42519 = add(myX_22289->v, Value(((num(len3_22031->v) * 0.47) * num(me_22277->v)))); double t42520 = (num(carY_22288->v) - (0.66 * num(me_22277->v))); double t42521 = (4.0 * num(me_22277->v)); Value t42522 = G.LAMP4_2633; f2251(t42518, t42519, t42520, t42521, t42522, ((0.7 * Jmax(num(lampK_22080->v), num(highK_22081->v))) * (0.2 + (0.8 * num(glare2_22087->v))))); });
}
if (less(stopK_22082->v, Value(0.01), 1)) {
(void)({ Value t42523 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); double t42524 = (num(myX_22289->v) - ((num(len3_22031->v) * 0.485) * num(me_22277->v))); f2254(t42523, t42524, num(carY_22288->v), num(me_22277->v), stopK_22082->v, get(here3_22040->v, NM(754), SITE(26917))); });
}
if (truthy(({ const Value t42525 = WX_22071->v; !truthy(t42525) ? t42525 : Value(((truthy(bored_22037->v) ? f60(world_22014, own9_22020->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42526 = WX_22071->v; ({ const Value t42527[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), myX_22289->v, carY_22288->v, me_22277->v, len3_22031->v}; invoke(t42526, NM(1582), SITE(26918), t42527, uint32_t(5)); }); });
}
if (truthy(get(st6_22015, NM(1137), SITE(26919)))) {
{
(void)({ const Value t42528 = c2_22012->v; invoke(t42528, NM(35), SITE(26920), nullptr, uint32_t(0)); });
(void)f2525(Value(1.0), Value((num(get(T6_22274->v, NM(1583), SITE(26921))) * 3.7)), v_22022->v, myX_22289->v, num(carY_22288->v), undefined, c2_22012, eye5_22041);
(void)({ const Value t42529[] = {Value(function(w2546, "", 0, {st6_22015, Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(myX_22289), 0), Value(reinterpret_cast<uint64_t>(carY_22288), 0), Value(reinterpret_cast<uint64_t>(me_22277), 0), Value(reinterpret_cast<uint64_t>(pitch_22290), 0), Value(reinterpret_cast<uint64_t>(mine7_22294), 0)}, 2))}; call(G.plain2_1087, undefined, t42529, uint32_t(1)); });
(void)({ const Value t42530 = c2_22012->v; invoke(t42530, NM(40), SITE(26922), nullptr, uint32_t(0)); });
}
}
if (less(highK_22081->v, Value(0.01), 1)) {
(void)({ Value t42531 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t42532 = add(myX_22289->v, Value(((num(len3_22031->v) * 0.475) * num(me_22277->v)))); f2253(t42531, t42532, (num(carY_22288->v) - (0.66 * num(me_22277->v))), num(me_22277->v), highK_22081->v); });
}
if (truthy(({ const Value t42536 = ({ const bool t42535 = !equal(get(st6_22015, NM(449), SITE(26923)), Value(false)); !t42535 ? Value(t42535) : ({ const Value t42534 = ({ const Value t42533 = get(st6_22015, NM(1051), SITE(26924)); truthy(t42533) ? t42533 : Value(((!truthy(get(st6_22015, NM(442), SITE(26925))) && less(out10_22275->v, Value((-0.6)), 0)) && less(v_22022->v, Value(8.0), 0))); }); truthy(t42534) ? t42534 : Value(((std::fabs((num(get(T6_22274->v, NM(792), SITE(26926))) - num(out10_22275->v))) > 0.12) && less(v_22022->v, Value(1.0), 1))); }); }); !truthy(t42536) ? t42536 : Value((Jmod(num(time_22027->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42537 = c2_22012->v; invoke(t42537, NM(35), SITE(26927), nullptr, uint32_t(0)); });
(void)({ const Value t42538 = c2_22012->v; ({ const Value t42539[] = {myX_22289->v, carY_22288->v}; invoke(t42538, NM(187), SITE(26928), t42539, uint32_t(2)); }); });
(void)({ const Value t42540 = c2_22012->v; ({ const Value t42541[] = {Value((-num(pitch_22290->v)))}; invoke(t42540, NM(279), SITE(26929), t42541, uint32_t(1)); }); });
(void)({ Value t42544 = c2_22012->v; ({ const Value t42543 = ({ const Value t42542[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2554, undefined, t42542, uint32_t(1)); }); set(t42544, NM(27), t42543, SITE(26930)); t42543; }); });
(void)({ const Value t42545 = c2_22012->v; ({ const Value t42546[] = {Value((((-num(len3_22031->v)) * 0.485) * num(me_22277->v))), Value(((-0.72) * num(me_22277->v))), Value(2.2), Value(2.0)}; invoke(t42545, NM(46), SITE(26931), t42546, uint32_t(4)); }); });
(void)({ const Value t42547 = c2_22012->v; ({ const Value t42548[] = {Value(((num(len3_22031->v) * 0.47) * num(me_22277->v))), Value(((-0.66) * num(me_22277->v))), Value(2.2), Value(2.0)}; invoke(t42547, NM(46), SITE(26932), t42548, uint32_t(4)); }); });
(void)({ const Value t42549 = c2_22012->v; invoke(t42549, NM(40), SITE(26933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2543(const Call& c) { (void)c; Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22081 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22276 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22014 = c.fn->held_()[7]; Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22277 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22289 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22288 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22082 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22037 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22015 = c.fn->held_()[21]; Box* T6_22274 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22290 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22275 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22077 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22073 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22076 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22013 = c.fn->held_()[44]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22041 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2543(lamps4_22083, highK_22081, here3_22040, own9_22020, len3_22031, PX_22048, zMe_22276, world_22014, PY_22049, lampK_22080, thick_22089, glare2_22087, L5_22070, me_22277, c2_22012, myX_22289, carY_22288, vel_22021, stopK_22082, WX_22071, bored_22037, st6_22015, T6_22274, v_22022, pitch_22290, mine7_22294, out10_22275, time_22027, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042, bore2_22077, SOFT11_22073, onGround_22076, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, pale2_22108, white2_22064, here__22068, sky3_22051, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120, eye5_22041)); }
// thing 82591
Value w2643(const Call& c) { (void)c;   Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22014 = c.fn->held_()[4]; Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22100 = c.fn->held_()[8]; const Value line__22110 = c.fn->held_()[9]; Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22013 = c.fn->held_()[18]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22015 = c.fn->held_()[24]; Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22028 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_24871 = c[0]; 
return f2415(q2_24871, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, airy2_22111, tone3_22113, L5_22070, MATS_22100, line__22110, win3_22092, c2_22012, time_22027, bot_22046, big4_22117, here3_22040, land2_22030, turn8_22029, box11_22013, right2_22047, hour_22088, k_22032, carX_22043, s2_22035, st6_22015, yh_22045, H0_22042, ground8_22106, gone__22028, keep4_22124, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, X0_22148, X1_22149, line10_22109, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
}
// X 86583
Value f2700(Value s2_25239, Value x_25185, double a2_25190, Value b_25191, Value w_25187) { 
return add(x_25185, Value((({ double t43928 = (num(s2_25239) - a2_25190); (t43928 / (num(b_25191) - a2_25190)); }) * num(w_25187))));
}
// function 90084
Value w2783(const Call& c) { (void)c;     Value q2_25696 = c[0]; 
return Value((truthy(get(q2_25696, NM(618), SITE(28478))) ? 1.0 : 0.0));
}
// at19 90087
Value f2784(Value x_25697, Value Y_25672, Value x02_25669, Value SP_25671, Value N8_25668) { Globals& G = *now_; 
return element(Y_25672, ({ const Value t44859[] = {Value(Jround(((num(x_25697) - num(x02_25669)) / num(SP_25671)))), Value(0.0), Value((num(N8_25668) - 1.0))}; call(G.clamp4_264, undefined, t44859, uint32_t(3)); }));
}
// house2 91222
Value f2811(Value K2_25857, Value P15_25858, Value r4_25859, Value mat5_25860, double i_25861) { Globals& G = *now_; 
const Value t45109 = K2_25857; needObject(t45109); Value L5_25862 = get(t45109, NM(207), SITE(28634)); Value c2_25863 = get(t45109, NM(186), SITE(28635)); double W9_25864 = (9.5 + (4.6 * num(({ const Value t45110[] = {Value(1.0)}; call(r4_25859, undefined, t45110, uint32_t(1)); })))); Value k_25865 = ({ const Value t45111[] = {Value(2.0)}; call(r4_25859, undefined, t45111, uint32_t(1)); }); Value wood5_25866 = ({ const Value t45112[] = {({ Value t45114 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t45114, double(i32((num(({ const Value t45113[] = {Value(3.0)}; call(r4_25859, undefined, t45113, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25860, undefined, t45112, uint32_t(1)); }); Value trim_25867 = ({ const Value t45115[] = {({ Value t45117 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t45117, double(i32((num(({ const Value t45116[] = {Value(4.0)}; call(r4_25859, undefined, t45116, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25860, undefined, t45115, uint32_t(1)); }); Value dark5_25868 = ({ const Value t45118[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_25860, undefined, t45118, uint32_t(1)); }); bool all6_25869 = less(get(P15_25858, NM(302), SITE(28636)), Value(3.4), 1);


if (less(k_25865, Value(0.3), 0)) {
{
double H7_25892 = 3.3; double top3_25893 = (5.6 + (1.2 * num(({ const Value t45119[] = {Value(5.0)}; call(r4_25859, undefined, t45119, uint32_t(1)); })))); Value n3_25894 = ({ Value t45122 = get(G.NAMES6_2856, NM(1637), SITE(28637)); element(t45122, double(i32(({ Value t45121 = ({ const Value t45120[] = {Value(6.0)}; call(r4_25859, undefined, t45120, uint32_t(1)); }); (num(t45121) * num(lengthOf(get(G.NAMES6_2856, NM(1637), SITE(28638)), SITE(28639)))); })) | i32(0.0))); }); Value cut3_25895 = ({ const Value t45123[] = {Value(7.0)}; call(r4_25859, undefined, t45123, uint32_t(1)); });
(void)({ const Value t45124 = P15_25858; ({ const Value t45125[] = {Value(0.0), Value(0.0), Value(W9_25864), Value(H7_25892), wood5_25866}; invoke(t45124, NM(476), SITE(28640), t45125, uint32_t(5)); }); });
(void)({ const Value t45126 = P15_25858; ({ const Value t45127[] = {(less(cut3_25895, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H7_25892)}), listed({Value(0.0), Value(top3_25893)}), listed({Value(W9_25864), Value(top3_25893)}), listed({Value(W9_25864), Value(H7_25892)})}) : (less(cut3_25895, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H7_25892)}), listed({Value(0.0), Value((top3_25893 - 0.8))}), listed({Value((W9_25864 * 0.22)), Value((top3_25893 - 0.8))}), listed({Value((W9_25864 * 0.22)), Value(top3_25893)}), listed({Value((W9_25864 * 0.78)), Value(top3_25893)}), listed({Value((W9_25864 * 0.78)), Value((top3_25893 - 0.8))}), listed({Value(W9_25864), Value((top3_25893 - 0.8))}), listed({Value(W9_25864), Value(H7_25892)})}) : listed({listed({Value(0.0), Value(H7_25892)}), listed({Value(0.0), Value((top3_25893 - 0.5))}), listed({Value((W9_25864 * 0.3)), Value((top3_25893 - 0.5))}), listed({Value((W9_25864 * 0.5)), Value((top3_25893 + 0.4))}), listed({Value((W9_25864 * 0.7)), Value((top3_25893 - 0.5))}), listed({Value(W9_25864), Value((top3_25893 - 0.5))}), listed({Value(W9_25864), Value(H7_25892)})}))), wood5_25866}; invoke(t45126, NM(562), SITE(28641), t45127, uint32_t(2)); }); });
(void)f2812(0.0, W9_25864, 0.0, (top3_25893 - 0.8), all6_25869, P15_25858, K2_25857);
(void)f2815(0.8, (W9_25864 * 0.34), 8.0, P15_25858, K2_25857, L5_25862, r4_25859, all6_25869);
(void)f2815(((W9_25864 - 0.8) - (W9_25864 * 0.34)), (W9_25864 * 0.34), 9.0, P15_25858, K2_25857, L5_25862, r4_25859, all6_25869);
(void)({ const Value t45128 = P15_25858; ({ const Value t45129[] = {Value(((W9_25864 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_25868}; invoke(t45128, NM(476), SITE(28642), t45129, uint32_t(5)); }); });
(void)({ const Value t45130 = P15_25858; ({ const Value t45131[] = {Value((W9_25864 * 0.12)), Value((H7_25892 + 0.75)), Value((W9_25864 * 0.76)), Value(1.15), trim_25867}; invoke(t45130, NM(476), SITE(28643), t45131, uint32_t(5)); }); });
(void)({ const Value t45132 = P15_25858; ({ const Value t45133[] = {n3_25894, Value((W9_25864 / 2.0)), Value((H7_25892 + 1.03)), Value(Jmin(0.86, (((W9_25864 * 0.76) / num(lengthOf(n3_25894, SITE(28644)))) * 1.6))), ({ const Value t45134 = K2_25857; ({ const Value t45135[] = {(truthy(({ const Value t45136[] = {trim_25867}; call(G.cutColor_2878, undefined, t45136, uint32_t(1)); })) ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.9)}; invoke(t45134, NM(555), SITE(28645), t45135, uint32_t(2)); }); })}; invoke(t45132, NM(39), SITE(28646), t45133, uint32_t(5)); }); });
(void)f2814(2.75, ({ const Value t45137[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_25860, undefined, t45137, uint32_t(1)); }), P15_25858, W9_25864, trim_25867, mat5_25860, L5_25862, K2_25857, c2_25863);
if (less(({ const Value t45138[] = {Value(10.0)}; call(r4_25859, undefined, t45138, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45139[] = {K2_25857, ({ Obj* t45140 = object(3); copyInto(t45140, P15_25858); t45140->put(NM(477), Value(function(w2816, "X", 1, {P15_25858}, 2))); t45140->put(NM(560), Value(function(w2817, "Y", 1, {P15_25858}, 2))); Value{t45140}; }), Value((W9_25864 * 0.28)), Value(double(i32(i_25861) & i32(63.0)))}; call(G.sleeper_2868, undefined, t45139, uint32_t(4)); });
}
}
} else {
if (less(k_25865, Value(0.46), 0)) {
{
double H7_25898 = 6.6; Value n3_25899 = ({ Value t45142 = get(G.NAMES6_2856, NM(833), SITE(28647)); element(t45142, double(i32((num(({ const Value t45141[] = {Value(6.0)}; call(r4_25859, undefined, t45141, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on14_25900 = ({ const Value t45143[] = {K2_25857, Value(i_25861)}; call(G.flick2_2829, undefined, t45143, uint32_t(2)); });
(void)({ const Value t45144 = P15_25858; ({ const Value t45145[] = {Value(0.0), Value(0.0), Value(W9_25864), Value(H7_25898), wood5_25866}; invoke(t45144, NM(476), SITE(28648), t45145, uint32_t(5)); }); });
(void)f2812(0.0, W9_25864, 3.6, H7_25898, all6_25869, P15_25858, K2_25857);
(void)({ const Value t45146 = P15_25858; ({ const Value t45147[] = {listed({listed({Value((-0.3)), Value(H7_25898)}), listed({Value((-0.3)), Value((H7_25898 + 0.5))}), listed({Value((W9_25864 * 0.3)), Value((H7_25898 + 0.5))}), listed({Value((W9_25864 * 0.5)), Value((H7_25898 + 1.6))}), listed({Value((W9_25864 * 0.7)), Value((H7_25898 + 0.5))}), listed({Value((W9_25864 + 0.3)), Value((H7_25898 + 0.5))}), listed({Value((W9_25864 + 0.3)), Value(H7_25898)})}), trim_25867}; invoke(t45146, NM(562), SITE(28649), t45147, uint32_t(2)); }); });
{ double e_25902 = 0.0;
for (; (e_25902 < 3.0); (e_25902 = (e_25902 + 1.0))) {
(void)({ double t45149 = (W9_25864 * (0.14 + (0.29 * e_25902))); f2813(t45149, 3.95, 1.25, 1.9, (11.0 + e_25902), P15_25858, K2_25857, r4_25859, all6_25869); });
} }
(void)f2815(0.7, (W9_25864 * 0.28), 8.0, P15_25858, K2_25857, L5_25862, r4_25859, all6_25869);
(void)f2815(((W9_25864 - 0.7) - (W9_25864 * 0.28)), (W9_25864 * 0.28), 9.0, P15_25858, K2_25857, L5_25862, r4_25859, all6_25869);
(void)({ const Value t45150 = P15_25858; ({ const Value t45151[] = {Value(((W9_25864 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t45152 = K2_25857; ({ const Value t45153[] = {({ const Value t45154 = K2_25857; ({ const Value t45155[] = {({ const Value t45156 = L5_25862; ({ const Value t45157[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t45156, NM(193), SITE(28650), t45157, uint32_t(1)); }); }), G.WARM12_2819, Value((0.75 * num(get(L5_25862, NM(65), SITE(28651)))))}; invoke(t45154, NM(556), SITE(28652), t45155, uint32_t(3)); }); })}; invoke(t45152, NM(555), SITE(28653), t45153, uint32_t(1)); }); })}; invoke(t45150, NM(476), SITE(28654), t45151, uint32_t(5)); }); });
(void)({ const Value t45158 = P15_25858; ({ const Value t45159[] = {listed({listed({Value(((W9_25864 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_25864 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_25864 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_25864 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t45160[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25860, undefined, t45160, uint32_t(1)); })}; invoke(t45158, NM(562), SITE(28655), t45159, uint32_t(2)); }); });
(void)({ const Value t45161 = P15_25858; ({ const Value t45162[] = {listed({listed({Value(((W9_25864 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_25864 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_25864 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_25864 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t45163[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25860, undefined, t45163, uint32_t(1)); })}; invoke(t45161, NM(562), SITE(28656), t45162, uint32_t(2)); }); });
(void)f2814(3.0, ({ const Value t45164[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_25860, undefined, t45164, uint32_t(1)); }), P15_25858, W9_25864, trim_25867, mat5_25860, L5_25862, K2_25857, c2_25863);
Value l_25901 = Value(array());
{ double e_25903 = 0.0;
for (; (e_25903 <= 14.0); (e_25903 = (e_25903 + 1.0))) {
(void)({ const Value t45166 = l_25901; ({ const Value t45167[] = {listed({listed({Value(((W9_25864 * e_25903) / 14.0)), Value(3.75)}), listed({Value(((W9_25864 * e_25903) / 14.0)), Value(4.6)})})}; invoke(t45166, NM(2), SITE(28657), t45167, uint32_t(1)); }); });
} }
(void)({ const Value t45168 = P15_25858; ({ const Value t45169[] = {({ Arr* t45170 = array(2); spread(t45170, l_25901); t45170->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_25864), Value(4.62)})})); Value{t45170}; }), trim_25867, Value(0.9)}; invoke(t45168, NM(210), SITE(28658), t45169, uint32_t(3)); }); });
(void)({ const Value t45171 = P15_25858; ({ const Value t45172[] = {Value((W9_25864 * 0.2)), Value(5.98), Value((W9_25864 * 0.6)), Value(0.82), ({ const Value t45173[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_25860, undefined, t45173, uint32_t(1)); })}; invoke(t45171, NM(476), SITE(28659), t45172, uint32_t(5)); }); });
(void)({ const Value t45174[] = {K2_25857, P15_25858, n3_25899, Value((W9_25864 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_25864 * 0.6) / num(lengthOf(n3_25899, SITE(28660)))) * 1.6))), get(G.NEON2_2822, NM(24), SITE(28661)), on14_25900}; call(G.neonText_2828, undefined, t45174, uint32_t(8)); });
if (less(get(L5_25862, NM(65), SITE(28662)), Value(0.01), 1)) {
(void)({ const Value t45175[] = {K2_25857, ({ const Value t45176 = P15_25858; ({ const Value t45177[] = {Value((W9_25864 / 2.0))}; invoke(t45176, NM(477), SITE(28663), t45177, uint32_t(1)); }); }), ({ const Value t45178 = P15_25858; ({ const Value t45179[] = {Value(6.0)}; invoke(t45178, NM(560), SITE(28664), t45179, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25858, NM(302), SITE(28665))))), get(G.NEON2_2822, NM(24), SITE(28666)), Value(((0.22 * num(get(L5_25862, NM(65), SITE(28667)))) * num(on14_25900)))}; call(G.glow2_2826, undefined, t45175, uint32_t(6)); });
}
}
} else {
if (less(k_25865, Value(0.62), 0)) {
{
double fl_25904 = (2.0 + (less(({ const Value t45180[] = {Value(5.0)}; call(r4_25859, undefined, t45180, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H7_25905 = (3.3 + ((fl_25904 - 1.0) * 2.9)); Value brick2_25906 = ({ const Value t45181[] = {({ Value t45183 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t45183, double(i32((num(({ const Value t45182[] = {Value(6.0)}; call(r4_25859, undefined, t45182, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25860, undefined, t45181, uint32_t(1)); });
(void)({ const Value t45184 = P15_25858; ({ const Value t45185[] = {Value(0.0), Value(0.0), Value(W9_25864), Value(H7_25905), brick2_25906}; invoke(t45184, NM(476), SITE(28668), t45185, uint32_t(5)); }); });
(void)({ const Value t45186 = P15_25858; ({ const Value t45187[] = {Value((-0.2)), Value((H7_25905 - 0.1)), Value((W9_25864 + 0.4)), Value(0.7), trim_25867}; invoke(t45186, NM(476), SITE(28669), t45187, uint32_t(5)); }); });
{ double u_25907 = 1.0;
for (; (u_25907 < fl_25904); (u_25907 = (u_25907 + 1.0))) {
{ double e_25908 = 0.0;
for (; (e_25908 < 4.0); (e_25908 = (e_25908 + 1.0))) {
(void)({ double t45191 = (W9_25864 * (0.08 + (0.235 * e_25908))); double t45192 = (3.7 + ((u_25907 - 1.0) * 2.9)); f2813(t45191, t45192, 1.15, 1.7, ({ double t45190 = (12.0 + (u_25907 * 5.0)); (t45190 + e_25908); }), P15_25858, K2_25857, r4_25859, all6_25869); });
} }
} }
(void)f2815(0.6, (W9_25864 * 0.36), 8.0, P15_25858, K2_25857, L5_25862, r4_25859, all6_25869);
(void)f2815((W9_25864 * 0.56), (W9_25864 * 0.36), 9.0, P15_25858, K2_25857, L5_25862, r4_25859, all6_25869);
(void)({ const Value t45193 = P15_25858; ({ const Value t45194[] = {Value((W9_25864 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_25868}; invoke(t45193, NM(476), SITE(28670), t45194, uint32_t(5)); }); });
(void)({ const Value t45195 = P15_25858; ({ const Value t45196[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_25864 - 0.3)), Value(3.0)}), listed({Value((W9_25864 - 0.3)), Value(2.6)})}), ({ const Value t45197[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_25860, undefined, t45197, uint32_t(1)); })}; invoke(t45195, NM(562), SITE(28671), t45196, uint32_t(2)); }); });
if (less(({ const Value t45198[] = {Value(7.0)}; call(r4_25859, undefined, t45198, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_25909 = (W9_25864 + 0.25); Value on14_25910 = ({ const Value t45199[] = {K2_25857, Value(i_25861)}; call(G.flick2_2829, undefined, t45199, uint32_t(2)); }); Value w_25911 = listed({TX(2089), TX(2090), TX(394), TX(2091), TX(473)});
(void)({ const Value t45200 = P15_25858; ({ const Value t45201[] = {Value(a2_25909), Value((H7_25905 - 4.6)), Value(1.15), Value(4.9), ({ const Value t45202[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_25860, undefined, t45202, uint32_t(1)); })}; invoke(t45200, NM(476), SITE(28672), t45201, uint32_t(5)); }); });
(void)({ const Value t45203 = w_25911; ({ const Value t45204[] = {Value(function(w2818, "", 2, {K2_25857, P15_25858, Value(a2_25909), Value(H7_25905), Value(i_25861), on14_25910}, 2))}; invoke(t45203, NM(21), SITE(28673), t45204, uint32_t(1)); }); });
if (less(get(L5_25862, NM(65), SITE(28674)), Value(0.01), 1)) {
(void)({ const Value t45205[] = {K2_25857, ({ const Value t45206 = P15_25858; ({ const Value t45207[] = {Value((a2_25909 + 0.5))}; invoke(t45206, NM(477), SITE(28675), t45207, uint32_t(1)); }); }), ({ const Value t45208 = P15_25858; ({ const Value t45209[] = {Value((H7_25905 - 2.0))}; invoke(t45208, NM(560), SITE(28676), t45209, uint32_t(1)); }); }), Value((4.0 * num(get(P15_25858, NM(302), SITE(28677))))), ({ Value t45210 = G.NEON2_2822; element(t45210, element(G.COLS2_2857, 0.0)); }), Value(((0.2 * num(get(L5_25862, NM(65), SITE(28678)))) * num(on14_25910)))}; call(G.glow2_2826, undefined, t45205, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_25865, Value(0.74), 0)) {
{
double H7_25914 = (3.6 + (0.6 * num(({ const Value t45211[] = {Value(5.0)}; call(r4_25859, undefined, t45211, uint32_t(1)); })))); Value wall6_25915 = ({ const Value t45212[] = {({ Value t45214 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t45214, double(i32((num(({ const Value t45213[] = {Value(6.0)}; call(r4_25859, undefined, t45213, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25860, undefined, t45212, uint32_t(1)); });
(void)({ const Value t45215 = P15_25858; ({ const Value t45216[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H7_25914)}), listed({Value((W9_25864 * 0.3)), Value((H7_25914 + 0.5))}), listed({Value((W9_25864 * 0.7)), Value((H7_25914 + 0.5))}), listed({Value(W9_25864), Value(H7_25914)}), listed({Value((W9_25864 + 0.2)), Value(0.0)})}), wall6_25915}; invoke(t45215, NM(562), SITE(28679), t45216, uint32_t(2)); }); });
{ double e_25916 = 0.0;
for (; (e_25916 < 7.0); (e_25916 = (e_25916 + 1.0))) {
(void)({ const Value t45218 = P15_25858; ({ const Value t45219[] = {Value((W9_25864 * (0.08 + (0.14 * e_25916)))), Value((H7_25914 - 0.55)), Value(0.13), ({ const Value t45220[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_25860, undefined, t45220, uint32_t(1)); }), Value(true)}; invoke(t45218, NM(349), SITE(28680), t45219, uint32_t(5)); }); });
} }
(void)f2813(1.1, 0.95, 1.3, 1.3, 11.0, P15_25858, K2_25857, r4_25859, all6_25869);
(void)f2813((W9_25864 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_25858, K2_25857, r4_25859, all6_25869);
(void)({ const Value t45221 = P15_25858; ({ const Value t45222[] = {Value(((W9_25864 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t45223[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_25860, undefined, t45223, uint32_t(1)); })}; invoke(t45221, NM(476), SITE(28681), t45222, uint32_t(5)); }); });
{ double e_25917 = 0.0;
for (; (e_25917 < 5.0); (e_25917 = (e_25917 + 1.0))) {
(void)({ const Value t45225 = P15_25858; ({ const Value t45226[] = {Value(((W9_25864 / 2.0) + 0.9)), Value((1.1 + (e_25917 * 0.16))), Value(0.22), Value(0.18), ({ const Value t45227[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_25860, undefined, t45227, uint32_t(1)); }), Value(false)}; invoke(t45225, NM(476), SITE(28682), t45226, uint32_t(6)); }); });
} }
(void)({ const Value t45228 = P15_25858; ({ const Value t45229[] = {({ Value t45231 = listed({TX(2092), TX(2093), TX(2094), TX(2095)}); element(t45231, double(i32((num(({ const Value t45230[] = {Value(7.0)}; call(r4_25859, undefined, t45230, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_25864 / 2.0)), Value((H7_25914 - 0.15)), Value(0.62), ({ const Value t45232 = K2_25857; ({ const Value t45233[] = {G.BLACK9_2820, Value(0.6)}; invoke(t45232, NM(555), SITE(28683), t45233, uint32_t(2)); }); })}; invoke(t45228, NM(39), SITE(28684), t45229, uint32_t(5)); }); });
(void)({ const Value t45234 = P15_25858; ({ const Value t45235[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t45236[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_25860, undefined, t45236, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_25858, NM(302), SITE(28685))))))}; invoke(t45234, NM(210), SITE(28686), t45235, uint32_t(3)); }); });
}
} else {
if (less(k_25865, Value(0.88), 0)) {
{
bool cafe_25918 = less(({ const Value t45237[] = {Value(5.0)}; call(r4_25859, undefined, t45237, uint32_t(1)); }), Value(0.6), 0); double H7_25919 = 3.5; Value wall6_25920 = ({ const Value t45238[] = {(cafe_25918 ? ({ Value t45240 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t45240, double(i32((num(({ const Value t45239[] = {Value(6.0)}; call(r4_25859, undefined, t45239, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_25860, undefined, t45238, uint32_t(1)); }); Value n3_25921 = (cafe_25918 ? ({ Value t45242 = get(G.NAMES6_2856, NM(1638), SITE(28687)); element(t45242, double(i32((num(({ const Value t45241[] = {Value(7.0)}; call(r4_25859, undefined, t45241, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2096)); Value on14_25922 = ({ const Value t45243[] = {K2_25857, Value(i_25861)}; call(G.flick2_2829, undefined, t45243, uint32_t(2)); }); Value col_25923 = ({ Value t45246 = G.NEON2_2822; element(t45246, ({ Value t45245 = G.COLS2_2857; element(t45245, double(i32((num(({ const Value t45244[] = {Value(8.0)}; call(r4_25859, undefined, t45244, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t45247 = P15_25858; ({ const Value t45248[] = {Value(0.0), Value(0.0), Value(W9_25864), Value(H7_25919), wall6_25920}; invoke(t45247, NM(476), SITE(28688), t45248, uint32_t(5)); }); });
(void)({ const Value t45249 = P15_25858; ({ const Value t45250[] = {Value((-0.2)), Value(H7_25919), Value((W9_25864 + 0.4)), Value(0.35), ({ const Value t45251[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25860, undefined, t45251, uint32_t(1)); })}; invoke(t45249, NM(476), SITE(28689), t45250, uint32_t(5)); }); });
if (cafe_25918) {
{
(void)f2815(0.6, (W9_25864 * 0.55), 8.0, P15_25858, K2_25857, L5_25862, r4_25859, all6_25869);
(void)({ const Value t45252 = P15_25858; ({ const Value t45253[] = {Value((W9_25864 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t45254[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25860, undefined, t45254, uint32_t(1)); })}; invoke(t45252, NM(476), SITE(28690), t45253, uint32_t(5)); }); });
(void)({ const Value t45255 = P15_25858; ({ const Value t45256[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_25864 * 0.62)), Value(2.1)}), listed({Value((W9_25864 * 0.6)), Value(2.5)})}), ({ const Value t45257[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_25860, undefined, t45257, uint32_t(1)); })}; invoke(t45255, NM(562), SITE(28691), t45256, uint32_t(2)); }); });
}
} else {
{
{ double e_25924 = 0.0;
for (; (e_25924 < 2.0); (e_25924 = (e_25924 + 1.0))) {
{
(void)({ const Value t45259 = P15_25858; ({ const Value t45260[] = {Value((0.6 + (e_25924 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t45261 = K2_25857; ({ const Value t45262[] = {({ const Value t45263 = K2_25857; ({ const Value t45264[] = {({ const Value t45265 = L5_25862; ({ const Value t45266[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t45265, NM(193), SITE(28692), t45266, uint32_t(1)); }); }), G.WARM12_2819, Value((0.3 * num(get(L5_25862, NM(65), SITE(28693)))))}; invoke(t45263, NM(556), SITE(28694), t45264, uint32_t(3)); }); })}; invoke(t45261, NM(555), SITE(28695), t45262, uint32_t(1)); }); })}; invoke(t45259, NM(476), SITE(28696), t45260, uint32_t(5)); }); });
}
} }
(void)({ const Value t45267 = P15_25858; ({ const Value t45268[] = {Value((W9_25864 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t45269[] = {K2_25857, ({ const Value t45270[] = {Value(9.0)}; call(r4_25859, undefined, t45270, uint32_t(1)); })}; call(G.pane6_2824, undefined, t45269, uint32_t(2)); })}; invoke(t45267, NM(476), SITE(28697), t45268, uint32_t(5)); }); });
{ double e_25925 = 0.0;
for (; (e_25925 < 4.0); (e_25925 = (e_25925 + 1.0))) {
(void)({ const Value t45272 = P15_25858; ({ const Value t45273[] = {Value((W9_25864 + 0.2)), Value((e_25925 * 0.22)), Value(0.74), Value(0.22), ({ const Value t45274[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_25860, undefined, t45274, uint32_t(1)); })}; invoke(t45272, NM(476), SITE(28698), t45273, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t45275 = P15_25858; ({ const Value t45276[] = {listed({listed({listed({Value((W9_25864 * 0.22)), Value((H7_25919 + 0.3))}), listed({Value((W9_25864 * 0.22)), Value((H7_25919 + 1.0))})}), listed({listed({Value((W9_25864 * 0.78)), Value((H7_25919 + 0.3))}), listed({Value((W9_25864 * 0.78)), Value((H7_25919 + 1.0))})})})}; invoke(t45275, NM(210), SITE(28699), t45276, uint32_t(1)); }); });
(void)({ const Value t45277 = P15_25858; ({ const Value t45278[] = {Value((W9_25864 * 0.1)), Value((H7_25919 + 0.9)), Value((W9_25864 * 0.8)), Value(1.3), ({ const Value t45279[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_25860, undefined, t45279, uint32_t(1)); })}; invoke(t45277, NM(476), SITE(28700), t45278, uint32_t(5)); }); });
(void)({ const Value t45280[] = {K2_25857, P15_25858, n3_25921, Value((W9_25864 / 2.0)), Value((H7_25919 + 1.2)), Value(Jmin(1.0, (((W9_25864 * 0.8) / num(lengthOf(n3_25921, SITE(28701)))) * 1.5))), col_25923, on14_25922}; call(G.neonText_2828, undefined, t45280, uint32_t(8)); });
if (less(get(L5_25862, NM(65), SITE(28702)), Value(0.01), 1)) {
(void)({ const Value t45281[] = {K2_25857, ({ const Value t45282 = P15_25858; ({ const Value t45283[] = {Value((W9_25864 / 2.0))}; invoke(t45282, NM(477), SITE(28703), t45283, uint32_t(1)); }); }), ({ const Value t45284 = P15_25858; ({ const Value t45285[] = {Value((H7_25919 + 1.4))}; invoke(t45284, NM(560), SITE(28704), t45285, uint32_t(1)); }); }), Value((6.0 * num(get(P15_25858, NM(302), SITE(28705))))), col_25923, Value(((0.26 * num(get(L5_25862, NM(65), SITE(28706)))) * num(on14_25922)))}; call(G.glow2_2826, undefined, t45281, uint32_t(6)); });
}
}
} else {
if (less(k_25865, Value(0.94), 0)) {
{
Value white2_25926 = ({ const Value t45286[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25860, undefined, t45286, uint32_t(1)); });
(void)({ const Value t45287 = P15_25858; ({ const Value t45288[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_25926}; invoke(t45287, NM(476), SITE(28707), t45288, uint32_t(5)); }); });
(void)({ const Value t45289 = P15_25858; ({ const Value t45290[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t45291[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25860, undefined, t45291, uint32_t(1)); })}; invoke(t45289, NM(562), SITE(28708), t45290, uint32_t(2)); }); });
(void)({ const Value t45292 = P15_25858; ({ const Value t45293[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_25926}; invoke(t45292, NM(562), SITE(28709), t45293, uint32_t(2)); }); });
(void)f2812(1.0, 9.0, 0.0, 4.0, all6_25869, P15_25858, K2_25857);
(void)({ const Value t45294 = P15_25858; ({ const Value t45295[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_25926}; invoke(t45294, NM(476), SITE(28710), t45295, uint32_t(5)); }); });
(void)({ const Value t45296 = P15_25858; ({ const Value t45297[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t45298[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25860, undefined, t45298, uint32_t(1)); })}; invoke(t45296, NM(562), SITE(28711), t45297, uint32_t(2)); }); });
(void)({ const Value t45299 = P15_25858; ({ const Value t45300[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t45299, NM(210), SITE(28712), t45300, uint32_t(1)); }); });
(void)({ const Value t45301 = P15_25858; ({ const Value t45302[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t45303[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_25860, undefined, t45303, uint32_t(1)); })}; invoke(t45301, NM(476), SITE(28713), t45302, uint32_t(5)); }); });
(void)f2813(1.8, 1.1, 0.9, 1.9, 11.0, P15_25858, K2_25857, r4_25859, all6_25869);
(void)f2813(7.3, 1.1, 0.9, 1.9, 12.0, P15_25858, K2_25857, r4_25859, all6_25869);
(void)({ const Value t45304 = P15_25858; ({ const Value t45305[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t45306[] = {K2_25857, Value(0.2)}; call(G.pane6_2824, undefined, t45306, uint32_t(2)); }), Value(true)}; invoke(t45304, NM(349), SITE(28714), t45305, uint32_t(5)); }); });
}
} else {
{
Value Q6_25927 = ({ const Value t45307[] = {K2_25857, ({ const Value t45308 = P15_25858; ({ const Value t45309[] = {Value(6.0)}; invoke(t45308, NM(477), SITE(28715), t45309, uint32_t(1)); }); }), ({ const Value t45310 = P15_25858; ({ const Value t45311[] = {Value(0.0)}; invoke(t45310, NM(560), SITE(28716), t45311, uint32_t(1)); }); }), get(P15_25858, NM(302), SITE(28717)), get(P15_25858, NM(190), SITE(28718))}; call(G.pen4_2825, undefined, t45307, uint32_t(5)); }); Value rust2_25928 = ({ const Value t45312[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_25860, undefined, t45312, uint32_t(1)); });
(void)({ const Value t45313 = Q6_25927; ({ const Value t45314[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_25928}; invoke(t45313, NM(562), SITE(28719), t45314, uint32_t(2)); }); });
(void)({ const Value t45315 = Q6_25927; ({ const Value t45316[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_25868}; invoke(t45315, NM(562), SITE(28720), t45316, uint32_t(2)); }); });
for (Walk t45317(listed({Value((-1.9)), Value(1.6)})); t45317.next();) { Value a2_25929 = t45317.now();
{
(void)({ const Value t45318 = Q6_25927; ({ const Value t45319[] = {a2_25929, Value(0.42), Value(0.42), ({ const Value t45320[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_25860, undefined, t45320, uint32_t(1)); }), Value(true)}; invoke(t45318, NM(349), SITE(28721), t45319, uint32_t(5)); }); });
(void)({ const Value t45321 = Q6_25927; ({ const Value t45322[] = {a2_25929, Value(0.42), Value(0.18), rust2_25928}; invoke(t45321, NM(349), SITE(28722), t45322, uint32_t(4)); }); });
}
}
(void)({ const Value t45323 = Q6_25927; ({ const Value t45324[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t45323, NM(349), SITE(28723), t45324, uint32_t(5)); }); });
(void)({ const Value t45325 = Q6_25927; ({ const Value t45326[] = {({ const Value t45327 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t45328[] = {Value(function(w2819, "", 1, {}, 2))}; invoke(t45327, NM(16), SITE(28724), t45328, uint32_t(1)); }); })}; invoke(t45325, NM(210), SITE(28725), t45326, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 96792
Value w2937(const Call& c) { (void)c;   const double h4_26756 = num(c.fn->held_()[0]); const Value C7_26754 = c.fn->held_()[1];  Value K4_26762 = c[0]; Value P16_26763 = c[1]; 
return f2940(K4_26762, P16_26763, 13.0, h4_26756, C7_26754);
}
// leg3 97638
Value f2965(double e_26915, Value q2_26916, double roll5_26910, Value P15_26909, Value tint4_26912) { 
double a2_26917 = (((-roll5_26910) / 0.9) + e_26915); Value f3_26918 = listed({Value((0.05 + (0.17 * std::cos(a2_26917)))), Value((0.36 + (0.17 * std::sin(a2_26917))))}); Value h4_26919 = listed({Value((-0.2)), Value(0.98)}); double d_26920 = ({ double t47447 = ({ Value t47445 = element(f3_26918, 0.0); (num(t47445) - num(element(h4_26919, 0.0))); }); Jhypot(t47447, ({ Value t47446 = element(f3_26918, 1.0); (num(t47446) - num(element(h4_26919, 1.0))); })); }); double u_26921 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_26920 * d_26920) / 4.0)))) / d_26920); Value k_26922 = listed({Value(({ double t47450 = (num(({ Value t47448 = element(h4_26919, 0.0); add(t47448, element(f3_26918, 0.0)); })) / 2.0); (t47450 - (({ Value t47449 = element(f3_26918, 1.0); (num(t47449) - num(element(h4_26919, 1.0))); }) * u_26921)); })), Value(({ double t47453 = (num(({ Value t47451 = element(h4_26919, 1.0); add(t47451, element(f3_26918, 1.0)); })) / 2.0); (t47453 + (({ Value t47452 = element(f3_26918, 0.0); (num(t47452) - num(element(h4_26919, 0.0))); }) * u_26921)); }))});
(void)({ const Value t47454 = P15_26909; ({ const Value t47455[] = {listed({listed({h4_26919, k_26922, f3_26918})}), q2_26916, Value((0.13 * num(get(P15_26909, NM(302), SITE(30010)))))}; invoke(t47454, NM(210), SITE(30011), t47455, uint32_t(3)); }); });
(void)({ const Value t47456 = P15_26909; ({ const Value t47457[] = {listed({listed({listed({Value((num(element(f3_26918, 0.0)) - 0.06)), element(f3_26918, 1.0)}), listed({add(element(f3_26918, 0.0), Value(0.14)), element(f3_26918, 1.0)})})}), ({ const Value t47458[] = {TX(2163)}; call(tint4_26912, undefined, t47458, uint32_t(1)); }), Value((0.08 * num(get(P15_26909, NM(302), SITE(30012)))))}; invoke(t47456, NM(210), SITE(30013), t47457, uint32_t(3)); }); });
return undefined;
}
// r4 100477
Value f3069(Value e_27685, Value world_27672, Value n3_27671, Box* i_27680) { Globals& G = *now_; 
return ({ const Value t49073[] = {get(world_27672, NM(492), SITE(30986)), add(Value((2780.0 + (num(n3_27671) * 31.0))), e_27685), i_27680->v}; call(G.hash_268, undefined, t49073, uint32_t(3)); });
}
Value w3069(const Call& c) { (void)c; const Value world_27672 = c.fn->held_()[0]; const Value n3_27671 = c.fn->held_()[1]; Box* i_27680 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3069(c[0], world_27672, n3_27671, i_27680)); }
// tower3 100981
Value f3083(Value K2_27765, Value x_27766, Value y_27767, double w_27768, Value h4_27769, Value o_27770) { Globals& G = *now_; 
const Value t49207 = K2_27765; needObject(t49207); Value c2_27771 = get(t49207, NM(186), SITE(31070)); Value L5_27772 = get(t49207, NM(207), SITE(31071)); Value css12_27773 = get(t49207, NM(555), SITE(31072)); Value mixc18_27774 = get(t49207, NM(556), SITE(31073)); double air_27776 = ({ double t49211 = (num(({ const Value t49208 = K2_27765; ({ const Value t49209[] = {get(o_27770, NM(493), SITE(31074))}; invoke(t49208, NM(589), SITE(31075), t49209, uint32_t(1)); }); })) * 0.82); (t49211 + (0.1 * num(({ const Value t49210[] = {get(o_27770, NM(493), SITE(31076)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49210, uint32_t(3)); })))); }); double n3_27778 = (less(h4_27769, Value(26.0), 1) ? 26.0 : 16.0); Value l_27779 = Value(array()); Value sh4_27780 = ({ const Value t49212[] = {Value(2.2), Value(5.0), f3084(1.0, MISSING, o_27770)}; call(G.mix3_265, undefined, t49212, uint32_t(3)); }); double lean6_27781 = ((num(f3084(2.0, MISSING, o_27770)) - 0.5) * 0.3); double step5_27782 = (less(f3084(3.0, MISSING, o_27770), Value(0.5), 0) ? (0.3 + (0.3 * num(f3084(4.0, MISSING, o_27770)))) : 0.0);
{ double i_27790 = 0.0;
for (; (i_27790 <= n3_27778); (i_27790 = (i_27790 + 1.0))) {
{
double a2_27791 = ((-1.0) + ((2.0 * i_27790) / n3_27778));
double v_27792 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27791), num(sh4_27780)))), 0.62);
if (truthy(({ const double t49214 = step5_27782; !truthy(t49214) ? Value(t49214) : Value(((a2_27791 * (less(f3084(5.0, MISSING, o_27770), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27792 = (v_27792 * (1.0 - step5_27782)));
}
(void)({ const Value t49215 = l_27779; ({ const Value t49216[] = {listed({add(x_27766, Value((((a2_27791 + ((lean6_27781 * v_27792) * 0.5)) * w_27768) / 2.0))), Value(({ double t49218 = (num(y_27767) - ({ double t49217 = (num(h4_27769) * v_27792); (t49217 * (1.0 + (0.07 * (num(f3084(10.0, i_27790, o_27770)) - 0.5)))); })); (t49218 - (truthy(double(i32(i_27790) & i32(1.0))) ? Jmin(1.8, (num(h4_27769) * 0.03)) : 0.0)); }))})}; invoke(t49215, NM(2), SITE(31077), t49216, uint32_t(1)); }); });
}
} }

(void)f3086(c2_27771, l_27779);
Value leaf4_27784 = f3085(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27774, L5_27772, air_27776);
(void)({ const Value t49220 = ({ const Value t49219[] = {leaf4_27784}; call(css12_27773, undefined, t49219, uint32_t(1)); }); set(c2_27771, NM(27), t49220, SITE(31078)); t49220; });
(void)({ const Value t49221 = c2_27771; invoke(t49221, NM(204), SITE(31079), nullptr, uint32_t(0)); });
if (less(h4_27769, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49222 = c2_27771; invoke(t49222, NM(35), SITE(31080), nullptr, uint32_t(0)); });
(void)f3086(c2_27771, l_27779);
(void)({ const Value t49223 = c2_27771; invoke(t49223, NM(121), SITE(31081), nullptr, uint32_t(0)); });
(void)({ const Value t49224 = c2_27771; invoke(t49224, NM(119), SITE(31082), nullptr, uint32_t(0)); });
Value m3_27785 = ({ const Value t49225[] = {Value(Jround((w_27768 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49225, uint32_t(3)); });
{ double i_27795 = 0.0;
for (; less(Value(i_27795), m3_27785, 0); (i_27795 = (i_27795 + 1.0))) {
{
double a2_27796 = ((-0.86) + ((1.72 * ({ double t49227 = (i_27795 + 0.5); (t49227 + (0.5 * (num(f3084(20.0, i_27795, o_27770)) - 0.5))); })) / num(m3_27785))); double top3_27797 = ((0.8 - ((0.34 * a2_27796) * a2_27796)) - (0.22 * num(f3084(21.0, i_27795, o_27770)))); double bot_27798 = (0.1 + (0.3 * num(f3084(22.0, i_27795, o_27770)))); double b_27799 = (w_27768 * (0.045 + (0.05 * num(f3084(23.0, i_27795, o_27770))))); Value X_27800 = add(x_27766, Value((((a2_27796 + (lean6_27781 * 0.3)) * w_27768) / 2.0)));
if (less(f3084(24.0, i_27795, o_27770), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49228 = c2_27771; ({ const Value t49229[] = {Value((num(X_27800) - (b_27799 * 0.7))), Value((num(y_27767) - (num(h4_27769) * top3_27797)))}; invoke(t49228, NM(326), SITE(31083), t49229, uint32_t(2)); }); });
(void)({ const Value t49230 = c2_27771; ({ const Value t49231[] = {add(X_27800, Value((b_27799 * 0.4))), Value((num(y_27767) - (num(h4_27769) * (top3_27797 + 0.06))))}; invoke(t49230, NM(276), SITE(31084), t49231, uint32_t(2)); }); });
(void)({ const Value t49232 = c2_27771; ({ const Value t49233[] = {add(X_27800, Value(b_27799)), Value((num(y_27767) - (num(h4_27769) * num(({ const Value t49234[] = {Value(top3_27797), Value(bot_27798), Value(0.35)}; call(G.mix3_265, undefined, t49234, uint32_t(3)); })))))}; invoke(t49232, NM(276), SITE(31085), t49233, uint32_t(2)); }); });
(void)({ const Value t49235 = c2_27771; ({ const Value t49236[] = {add(X_27800, Value((b_27799 * 0.7))), Value((num(y_27767) - (num(h4_27769) * num(({ const Value t49237[] = {Value(top3_27797), Value(bot_27798), Value(0.6)}; call(G.mix3_265, undefined, t49237, uint32_t(3)); })))))}; invoke(t49235, NM(276), SITE(31086), t49236, uint32_t(2)); }); });
(void)({ const Value t49238 = c2_27771; ({ const Value t49239[] = {add(X_27800, Value((b_27799 * 0.9))), Value((num(y_27767) - (num(h4_27769) * bot_27798)))}; invoke(t49238, NM(276), SITE(31087), t49239, uint32_t(2)); }); });
(void)({ const Value t49240 = c2_27771; ({ const Value t49241[] = {Value((num(X_27800) - (b_27799 * 0.5))), Value((num(y_27767) - (num(h4_27769) * (bot_27798 - 0.03))))}; invoke(t49240, NM(276), SITE(31088), t49241, uint32_t(2)); }); });
(void)({ const Value t49242 = c2_27771; ({ const Value t49243[] = {Value((num(X_27800) - (b_27799 * 1.1))), Value((num(y_27767) - (num(h4_27769) * num(({ const Value t49244[] = {Value(top3_27797), Value(bot_27798), Value(0.7)}; call(G.mix3_265, undefined, t49244, uint32_t(3)); })))))}; invoke(t49242, NM(276), SITE(31089), t49243, uint32_t(2)); }); });
(void)({ const Value t49245 = c2_27771; ({ const Value t49246[] = {Value((num(X_27800) - (b_27799 * 0.5))), Value((num(y_27767) - (num(h4_27769) * num(({ const Value t49247[] = {Value(top3_27797), Value(bot_27798), Value(0.3)}; call(G.mix3_265, undefined, t49247, uint32_t(3)); })))))}; invoke(t49245, NM(276), SITE(31090), t49246, uint32_t(2)); }); });
(void)({ const Value t49248 = c2_27771; invoke(t49248, NM(277), SITE(31091), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49250 = ({ const Value t49249[] = {f3085(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27774, L5_27772, air_27776), Value(0.92)}; call(css12_27773, undefined, t49249, uint32_t(2)); }); set(c2_27771, NM(27), t49250, SITE(31092)); t49250; });
(void)({ const Value t49251 = c2_27771; invoke(t49251, NM(204), SITE(31093), nullptr, uint32_t(0)); });
if (less(h4_27769, Value(16.0), 1)) {
{
(void)({ const Value t49253 = ({ const Value t49252[] = {f3085(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27774, L5_27772, air_27776), Value(0.5)}; call(css12_27773, undefined, t49252, uint32_t(2)); }); set(c2_27771, NM(289), t49253, SITE(31094)); t49253; });
(void)({ const double t49254 = 0.7; set(c2_27771, NM(290), Value(t49254), SITE(31095)); t49254; });
(void)({ const Value t49255 = c2_27771; invoke(t49255, NM(291), SITE(31096), nullptr, uint32_t(0)); });
}
}
if (less(h4_27769, Value(16.0), 1)) {
{
(void)({ const Value t49256 = c2_27771; invoke(t49256, NM(119), SITE(31097), nullptr, uint32_t(0)); });
{ double i_27801 = 0.0;
for (; ({ double t49258 = i_27801; (t49258 < (num(m3_27785) * 3.0)); }); (i_27801 = (i_27801 + 1.0))) {
{
Value X_27802 = add(x_27766, Value(((((-0.9) + (1.8 * num(f3084(30.0, i_27801, o_27770)))) * w_27768) / 2.0))); double y02_27803 = (num(y_27767) - (num(h4_27769) * (0.2 + (0.55 * num(f3084(31.0, i_27801, o_27770))))));
(void)({ const Value t49259 = c2_27771; ({ const Value t49260[] = {X_27802, Value(y02_27803)}; invoke(t49259, NM(326), SITE(31098), t49260, uint32_t(2)); }); });
(void)({ const Value t49261 = c2_27771; ({ const Value t49262[] = {add(X_27802, Value(((num(f3084(32.0, i_27801, o_27770)) - 0.5) * 2.0))), Value((y02_27803 + (num(h4_27769) * (0.08 + (0.16 * num(f3084(33.0, i_27801, o_27770)))))))}; invoke(t49261, NM(276), SITE(31099), t49262, uint32_t(2)); }); });
}
} }
(void)({ const Value t49264 = ({ const Value t49263[] = {f3085(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27774, L5_27772, air_27776), Value(0.45)}; call(css12_27773, undefined, t49263, uint32_t(2)); }); set(c2_27771, NM(289), t49264, SITE(31100)); t49264; });
(void)({ const double t49265 = 0.8; set(c2_27771, NM(290), Value(t49265), SITE(31101)); t49265; });
(void)({ const Value t49266 = c2_27771; invoke(t49266, NM(291), SITE(31102), nullptr, uint32_t(0)); });
}
}
double hard_27786 = ({ double t49267 = (0.2 + (0.5 * num(get(L5_27772, NM(575), SITE(31103))))); (t49267 * (0.35 + (0.65 * num(get(L5_27772, NM(576), SITE(31104)))))); });
(void)({ const Value t49268[] = {get(o_27770, NM(575), SITE(31105)), Value(function(w3088, "", 2, {c2_27771, x_27766, Value(w_27768), y_27767, h4_27769, css12_27773, mixc18_27774, L5_27772, Value(hard_27786), Value(air_27776)}, 2))}; call(G.halves_1154, undefined, t49268, uint32_t(2)); });
(void)({ const Value t49269 = c2_27771; invoke(t49269, NM(119), SITE(31106), nullptr, uint32_t(0)); });
{ double i_27806 = 0.0;
for (; (i_27806 <= 12.0); (i_27806 = (i_27806 + 1.0))) {
(void)({ const Value t49271 = c2_27771; ({ const Value t49272[] = {Value(({ double t49273 = (num(x_27766) - (w_27768 * 0.6)); (t49273 + (((w_27768 * 1.2) * i_27806) / 12.0)); })), Value((num(y_27767) - (num(h4_27769) * (0.09 + (0.07 * num(f3084(40.0, i_27806, o_27770)))))))}; invoke(t49271, NM(276), SITE(31107), t49272, uint32_t(2)); }); });
} }
(void)({ const Value t49274 = c2_27771; ({ const Value t49275[] = {add(x_27766, Value(w_27768)), add(y_27767, Value(3.0))}; invoke(t49274, NM(276), SITE(31108), t49275, uint32_t(2)); }); });
(void)({ const Value t49276 = c2_27771; ({ const Value t49277[] = {Value((num(x_27766) - w_27768)), add(y_27767, Value(3.0))}; invoke(t49276, NM(276), SITE(31109), t49277, uint32_t(2)); }); });
(void)({ const Value t49278 = c2_27771; invoke(t49278, NM(277), SITE(31110), nullptr, uint32_t(0)); });
(void)({ const Value t49280 = ({ const Value t49279[] = {f3085((truthy(get(o_27770, NM(724), SITE(31111))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27774, L5_27772, air_27776)}; call(css12_27773, undefined, t49279, uint32_t(1)); }); set(c2_27771, NM(27), t49280, SITE(31112)); t49280; });
(void)({ const Value t49281 = c2_27771; invoke(t49281, NM(204), SITE(31113), nullptr, uint32_t(0)); });
(void)({ const Value t49282 = c2_27771; invoke(t49282, NM(40), SITE(31114), nullptr, uint32_t(0)); });
(void)({ const Value t49283 = c2_27771; invoke(t49283, NM(119), SITE(31115), nullptr, uint32_t(0)); });
(void)({ const Value t49284 = l_27779; ({ const Value t49285[] = {Value(function(w3089, "", 2, {c2_27771}, 2))}; invoke(t49284, NM(21), SITE(31116), t49285, uint32_t(1)); }); });
(void)({ const Value t49288 = ({ const Value t49286[] = {({ const Value t49287[] = {get(K2_27765, NM(49), SITE(31117)), get(L5_27772, NM(579), SITE(31118)), Value(air_27776)}; call(mixc18_27774, undefined, t49287, uint32_t(3)); }), Value(0.6)}; call(css12_27773, undefined, t49286, uint32_t(2)); }); set(c2_27771, NM(289), t49288, SITE(31119)); t49288; });
(void)({ const double t49289 = 0.9; set(c2_27771, NM(290), Value(t49289), SITE(31120)); t49289; });
(void)({ const Value t49290 = c2_27771; invoke(t49290, NM(291), SITE(31121), nullptr, uint32_t(0)); });
return undefined;
}
// function 101303
Value w3109(const Call& c) { (void)c;     Value q2_28042 = c[0]; 
return ({ const Value t49883 = get(q2_28042, NM(1106), SITE(31461)); truthy(t49883) ? t49883 : Value(0.0); });
}
// function 103643
Value w3183(const Call& c) { (void)c;   const double a2_28691 = num(c.fn->held_()[0]); const double w_28668 = num(c.fn->held_()[1]);  Value y_28693 = c[0]; 
return listed({listed({Value(a2_28691), y_28693}), listed({Value((a2_28691 + (w_28668 * 0.2))), y_28693})});
}
// sodalakes 105085
Value f3208(Value K2_28925) { Globals& G = *now_; 
const Value t51761 = K2_28925; needObject(t51761); Value c2_28926 = get(t51761, NM(186), SITE(32486)); Value css12_28927 = get(t51761, NM(555), SITE(32487)); Value mixc18_28928 = get(t51761, NM(556), SITE(32488)); Value L5_28929 = get(t51761, NM(207), SITE(32489)); Value PX_28930 = get(t51761, NM(592), SITE(32490)); Value PY_28931 = get(t51761, NM(593), SITE(32491)); Value world_28932 = get(t51761, NM(500), SITE(32492)); Value on14_28933 = ({ const Value t51762 = world_28932; ({ const Value t51763[] = {get(K2_28925, NM(103), SITE(32493)), Value(function(w3209, "", 1, {}, 2))}; invoke(t51762, NM(267), SITE(32494), t51763, uint32_t(2)); }); });
if (less(on14_28933, Value(0.1), 0)) {
return undefined;
}
Value H7_28934 = ({ const Value t51764 = get(K2_28925, NM(104), SITE(32495)); ({ const Value t51765[] = {get(K2_28925, NM(103), SITE(32496)), Value(1300.0)}; invoke(t51764, NM(81), SITE(32497), t51765, uint32_t(2)); }); });
(void)({ const Value t51766 = c2_28926; invoke(t51766, NM(35), SITE(32498), nullptr, uint32_t(0)); });
(void)({ const Value t51767 = c2_28926; const Value t51769 = get(t51767, NM(30), SITE(32499)); const double t51770 = (num(t51769) * num(on14_28933)); set(t51767, NM(30), Value(t51770), SITE(32500)); t51770; });
for (Walk t51771(({ const Value t51773[] = {get(world_28932, NM(492), SITE(32501)), get(K2_28925, NM(103), SITE(32502))}; call(G.lakes_3302, undefined, t51773, uint32_t(2)); })); t51771.next();) { const Value t51772 = listOf(t51771.now()); Value cx_28939 = element(t51772, 0.0); Value a2_28940 = element(t51772, 1.0); Value b_28941 = element(t51772, 2.0);
{
Value zc_28942 = add(Value(1000.0), b_28941);
if ((({ Value t51774 = element(f3210(add(cx_28939, Value((num(a2_28940) * 1.2))), zc_28942, PX_28930, PY_28931, H7_28934), 0.0); less(t51774, get(get(K2_28925, NM(476), SITE(32503)), NM(7), SITE(32504)), 0); }) || ({ Value t51775 = element(f3210(Value((num(cx_28939) - (num(a2_28940) * 1.2))), zc_28942, PX_28930, PY_28931, H7_28934), 0.0); less(t51775, get(K2_28925, NM(595), SITE(32505)), 1); }))) {
continue;
}
(void)f3211(1.07, c2_28926, world_28932, cx_28939, a2_28940, zc_28942, b_28941, PX_28930, PY_28931, H7_28934);
(void)({ const Value t51780 = ({ const Value t51776[] = {({ const Value t51777[] = {({ const Value t51778 = L5_28929; ({ const Value t51779[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t51778, NM(193), SITE(32506), t51779, uint32_t(1)); }); }), get(L5_28929, NM(104), SITE(32507)), Value((0.3 * (1.0 - num(get(L5_28929, NM(576), SITE(32508))))))}; call(mixc18_28928, undefined, t51777, uint32_t(3)); })}; call(css12_28927, undefined, t51776, uint32_t(1)); }); set(c2_28926, NM(27), t51780, SITE(32509)); t51780; });
(void)({ const Value t51781 = c2_28926; invoke(t51781, NM(204), SITE(32510), nullptr, uint32_t(0)); });
(void)f3211(1.0, c2_28926, world_28932, cx_28939, a2_28940, zc_28942, b_28941, PX_28930, PY_28931, H7_28934);
Value y02_28944 = element(f3210(cx_28939, add(zc_28942, b_28941), PX_28930, PY_28931, H7_28934), 1.0); Value y12_28945 = element(f3210(cx_28939, Value((num(zc_28942) - num(b_28941))), PX_28930, PY_28931, H7_28934), 1.0); Value g_28946 = ({ const Value t51782 = c2_28926; ({ const Value t51783[] = {Value(0.0), y02_28944, Value(0.0), y12_28945}; invoke(t51782, NM(301), SITE(32511), t51783, uint32_t(4)); }); });
(void)({ const Value t51784 = g_28946; ({ const Value t51785[] = {Value(0.0), ({ const Value t51786[] = {({ const Value t51787[] = {get(L5_28929, NM(579), SITE(32512)), get(L5_28929, NM(13), SITE(32513)), Value(0.3)}; call(mixc18_28928, undefined, t51787, uint32_t(3)); })}; call(css12_28927, undefined, t51786, uint32_t(1)); })}; invoke(t51784, NM(45), SITE(32514), t51785, uint32_t(2)); }); });
(void)({ const Value t51788 = g_28946; ({ const Value t51789[] = {Value(1.0), ({ const Value t51790[] = {({ const Value t51791[] = {({ const Value t51792[] = {get(L5_28929, NM(579), SITE(32515)), get(L5_28929, NM(13), SITE(32516)), Value(0.5)}; call(mixc18_28928, undefined, t51792, uint32_t(3)); }), ({ const Value t51793 = L5_28929; ({ const Value t51794[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t51793, NM(193), SITE(32517), t51794, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_28928, undefined, t51791, uint32_t(3)); })}; call(css12_28927, undefined, t51790, uint32_t(1)); })}; invoke(t51788, NM(45), SITE(32518), t51789, uint32_t(2)); }); });
(void)({ const Value t51795 = g_28946; set(c2_28926, NM(27), t51795, SITE(32519)); t51795; });
(void)({ const Value t51796 = c2_28926; invoke(t51796, NM(204), SITE(32520), nullptr, uint32_t(0)); });
Value pink_28947 = ({ const Value t51797[] = {({ const Value t51798 = L5_28929; ({ const Value t51799[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t51798, NM(193), SITE(32521), t51799, uint32_t(1)); }); }), get(L5_28929, NM(104), SITE(32522)), Value((0.1 + (0.5 * (1.0 - num(get(L5_28929, NM(576), SITE(32523)))))))}; call(mixc18_28928, undefined, t51797, uint32_t(3)); });
{ double j_28954 = 0.0;
for (; (j_28954 < 3.0); (j_28954 = (j_28954 + 1.0))) {
{
(void)({ const Value t51801 = c2_28926; invoke(t51801, NM(119), SITE(32524), nullptr, uint32_t(0)); });
{ double e_28955 = 0.0;
for (; (e_28955 < 190.0); (e_28955 = (e_28955 + 1.0))) {
{
Value u_28956 = ({ const Value t51803[] = {Value(double(i32(num(cx_28939)) | i32(0.0))), Value(j_28954), Value(e_28955)}; call(G.hash_268, undefined, t51803, uint32_t(3)); }); double gz_28957 = ({ double t51805 = (M_PI * ((j_28954 == 2.0) ? (1.12 + (0.76 * num(u_28956))) : (0.1 + (0.8 * num(u_28956))))); (t51805 + (0.004 * std::sin(({ double t51804 = (num(get(K2_28925, NM(502), SITE(32525))) * 0.13); (t51804 + e_28955); })))); }); double q2_28958 = ({ Value t51808 = ({ Value t51806 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t51806, j_28954); }); (num(t51808) - (0.06 * num(({ const Value t51807[] = {Value(e_28955), Value(j_28954), Value(3.0)}; call(G.hash_268, undefined, t51807, uint32_t(3)); })))); }); Value dens_28959 = ({ const Value t51809[] = {get(world_28932, NM(492), SITE(32526)), Value(2515.0), Value(({ double t51810 = (num(u_28956) * 9.0); (t51810 + j_28954); }))}; call(G.noise_269, undefined, t51809, uint32_t(3)); });
if (less(dens_28959, Value((-0.25)), 0)) {
continue;
}
const Value t51812 = listOf(({ Value t51811 = add(cx_28939, Value(((num(a2_28940) * q2_28958) * std::cos(gz_28957)))); f3210(t51811, add(zc_28942, Value(((num(b_28941) * q2_28958) * std::sin(gz_28957)))), PX_28930, PY_28931, H7_28934); })); Value x_28960 = element(t51812, 0.0); Value y_28961 = element(t51812, 1.0);
if ((less(x_28960, Value((num(get(get(K2_28925, NM(476), SITE(32527)), NM(7), SITE(32528))) - 4.0)), 0) || less(x_28960, add(get(K2_28925, NM(595), SITE(32529)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t51813 = c2_28926; ({ const Value t51814[] = {Value((num(x_28960) - 1.7)), Value((num(y_28961) - 1.6)), Value(3.4), Value(1.7)}; invoke(t51813, NM(120), SITE(32530), t51814, uint32_t(4)); }); });
}
} }
(void)({ const Value t51816 = ({ const Value t51815[] = {pink_28947, Value((0.9 - (0.2 * j_28954)))}; call(css12_28927, undefined, t51815, uint32_t(2)); }); set(c2_28926, NM(27), t51816, SITE(32531)); t51816; });
(void)({ const Value t51817 = c2_28926; invoke(t51817, NM(204), SITE(32532), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_28929, NM(606), SITE(32533)), Value(0.05), 1)) {
{
(void)f3211(0.98, c2_28926, world_28932, cx_28939, a2_28940, zc_28942, b_28941, PX_28930, PY_28931, H7_28934);
(void)({ const Value t51819 = ({ const Value t51818[] = {get(L5_28929, NM(49), SITE(32534)), Value((0.06 * num(get(L5_28929, NM(606), SITE(32535)))))}; call(css12_28927, undefined, t51818, uint32_t(2)); }); set(c2_28926, NM(27), t51819, SITE(32536)); t51819; });
(void)({ const Value t51820 = c2_28926; invoke(t51820, NM(204), SITE(32537), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t51821 = c2_28926; invoke(t51821, NM(40), SITE(32538), nullptr, uint32_t(0)); });
return undefined;
}
// hut6 105305
Value f3227(Value K2_29129, Value x_29130, Value y_29131, Value m3_29132, Value o_29133) { Globals& G = *now_; 
Value R6_29134 = get(get(({ const Value t52098 = get(K2_29129, NM(500), SITE(32680)); ({ const Value t52099[] = {get(o_29133, NM(477), SITE(32681))}; invoke(t52098, NM(480), SITE(32682), t52099, uint32_t(1)); }); }), NM(329), SITE(32683)), NM(1537), SITE(32684));
if (!truthy(R6_29134)) {
return ({ const Value t52100 = G.view4_3132; ({ const Value t52101[] = {K2_29129, x_29130, y_29131, m3_29132, o_29133}; invoke(t52100, NM(1537), SITE(32685), t52101, uint32_t(5)); }); });
}
const Value t52102 = o_29133; needObject(t52102); Value i_29135 = get(t52102, NM(495), SITE(32686)); Value n3_29136 = get(t52102, NM(126), SITE(32687)); Value z_29137 = get(t52102, NM(493), SITE(32688)); Value lit8_29138 = get(t52102, NM(66), SITE(32689)); Value P15_29139 = ({ const Value t52103[] = {K2_29129, x_29130, y_29131, m3_29132, ({ const Value t52104 = K2_29129; ({ const Value t52105[] = {({ const Value t52106 = K2_29129; ({ const Value t52107[] = {({ const Value t52108 = K2_29129; ({ const Value t52109[] = {get(get(K2_29129, NM(207), SITE(32690)), NM(104), SITE(32691)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52108, NM(556), SITE(32692), t52109, uint32_t(3)); }); }), get(get(K2_29129, NM(207), SITE(32693)), NM(579), SITE(32694)), ({ const Value t52110 = K2_29129; ({ const Value t52111[] = {z_29137}; invoke(t52110, NM(589), SITE(32695), t52111, uint32_t(1)); }); })}; invoke(t52106, NM(556), SITE(32696), t52107, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52112 = K2_29129; ({ const Value t52113[] = {z_29137}; invoke(t52112, NM(589), SITE(32697), t52113, uint32_t(1)); }); })))))}; invoke(t52104, NM(555), SITE(32698), t52105, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t52103, uint32_t(5)); }); Value mat5_29140 = Value(function(w3228, "mat5", 1, {K2_29129, z_29137}, 2)); Value r4_29141 = Value(function(w3229, "r4", 1, {i_29135, n3_29136}, 2));
(void)({ const double t52114 = 0.7; set(get(K2_29129, NM(186), SITE(32699)), NM(290), Value(t52114), SITE(32700)); t52114; });
(void)({ lit8_29138; undefined; });
if (equal(R6_29134, TX(2216))) {
(void)({ double t52115 = (13.0 + (5.0 * num(f3229(Value(1.0), i_29135, n3_29136)))); f3225(K2_29129, P15_29139, mat5_29140, r4_29141, t52115, double(i32((num(f3229(Value(2.0), i_29135, n3_29136)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29134, TX(1951))) {
{ Box* e_29144 = box(Value(0.0));
for (bool t52116 = false;; t52116 = true) { if (t52116) { e_29144 = box(e_29144->v); (e_29144->v = Value((num(e_29144->v) + 1.0)));
 } if (!({ Value t52117 = e_29144->v; less(t52117, Value((1.0 + double(i32((num(f3229(Value(3.0), i_29135, n3_29136)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29145 = ({ const Value t52118[] = {K2_29129, add(x_29130, Value(((num(e_29144->v) * 8.0) * num(m3_29132)))), y_29131, m3_29132, get(P15_29139, NM(190), SITE(32701))}; call(G.pen5_3174, undefined, t52118, uint32_t(5)); });
(void)({ Value t52120 = Value(function(w3230, "", 1, {r4_29141, Value(reinterpret_cast<uint64_t>(e_29144), 0), i_29135, n3_29136}, 2)); double t52121 = (5.0 + (3.0 * num(f3229(add(Value(4.0), e_29144->v), i_29135, n3_29136)))); double t52122 = (3.0 + (2.6 * num(f3229(add(Value(9.0), e_29144->v), i_29135, n3_29136)))); Value t52123 = ({ Value t52119 = G.MUD_3307; element(t52119, double(i32((num(f3229(Value(20.0), i_29135, n3_29136)) * 4.0)) | i32(0.0))); }); f3226(K2_29129, Q6_29145, mat5_29140, t52120, Value(t52121), Value(t52122), t52123, less(m3_29132, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52124[] = {K2_29129, P15_29139, mat5_29140, Value((num(i_29135) * 5.0)), made(SHAPE(535), {Value((-4.0)), Value((8.0 + (4.0 * num(f3229(Value(5.0), i_29135, n3_29136))))), ({ Value t52125 = G.LIME_3308; element(t52125, double(i32((num(f3229(Value(6.0), i_29135, n3_29136)) * 3.0)) | i32(0.0))); }), ({ Value t52126 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52126, double(i32((num(f3229(Value(7.0), i_29135, n3_29136)) * 3.0)) | i32(0.0))); }), lit8_29138, Value(less(f3229(Value(8.0), i_29135, n3_29136), Value(0.5), 0))})}; call(G.tinhouse_7647, undefined, t52124, uint32_t(5)); });
}
}
return undefined;
}
Value w3227(const Call& c) { (void)c;  return Value(f3227(c[0], c[1], c[2], c[3], c[4])); }
// groves3 109624
Value f3280(Value K2_29658, Value n3_29659, Value z_29660, Value i0_29661, Value N8_29662, Value x02_29663, Value dx_29664, Value SP_29665, Value Y_29666) { Globals& G = *now_; 
const Value t53228 = K2_29658; needObject(t53228); Value c2_29667 = get(t53228, NM(186), SITE(33332)); Value css12_29668 = get(t53228, NM(555), SITE(33333)); Value L5_29669 = get(t53228, NM(207), SITE(33334)); Value world_29670 = get(t53228, NM(500), SITE(33335)); Value PX_29671 = get(t53228, NM(592), SITE(33336)); Value PY_29672 = get(t53228, NM(593), SITE(33337)); Value land2_29673 = get(t53228, NM(104), SITE(33338)); Value f3_29674 = get(t53228, NM(116), SITE(33339)); Value dz_29675 = get(t53228, NM(587), SITE(33340)); Value G22_29676 = element(G.ROWS_2_3450, z_29660); double m3_29677 = (num(f3_29674) / num(add(z_29660, dz_29675))); double a2_29678 = (std::floor(((num(i0_29661) * num(dx_29664)) / num(G22_29676))) - 1.0); double b_29679 = (std::ceil(((num(add(i0_29661, N8_29662)) * num(dx_29664)) / num(G22_29676))) + 1.0); Value leaf4_29680 = ({ const Value t53229 = K2_29658; ({ const Value t53230[] = {z_29660, ({ const Value t53231 = L5_29669; ({ const Value t53232[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53231, NM(193), SITE(33341), t53232, uint32_t(1)); }); })}; invoke(t53229, NM(372), SITE(33342), t53230, uint32_t(2)); }); }); double d_29681 = Jmod(num(({ Value t53233 = get(world_29670, NM(629), SITE(33343)); add(t53233, Value((num(get(get(K2_29658, NM(268), SITE(33344)), NM(174), SITE(33345))) / 24.0))); })), 365.0); double ripe_29682 = (((d_29681 > 300.0) || (d_29681 < 40.0)) ? 1.0 : ((d_29681 < 150.0) ? 0.7 : 0.12)); Value dots3_29683 = Value(array());
(void)({ const Value t53234 = c2_29667; invoke(t53234, NM(119), SITE(33346), nullptr, uint32_t(0)); });
double any2_29684 = 0.0;
{ double i_29685 = a2_29678;
for (; (i_29685 <= b_29679); (i_29685 = (i_29685 + 1.0))) {
{
double X_29686 = (i_29685 * num(G22_29676));
if ((((less(({ const Value t53236[] = {get(world_29670, NM(492), SITE(33347)), Value(1743.0), Value(i_29685), n3_29659}; call(G.hash_268, undefined, t53236, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53237[] = {K2_29658, Value(X_29686), TX(2238)}; call(G.share5_3445, undefined, t53237, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53238[] = {K2_29658, Value(X_29686), z_29660}; call(G.planted2_3451, undefined, t53238, uint32_t(3)); }))) || less(({ const Value t53239 = land2_29673; ({ const Value t53240[] = {Value(X_29686), z_29660}; invoke(t53239, NM(599), SITE(33348), t53240, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29660, Value(100.0), 0) && !truthy(({ const Value t53241 = K2_29658; ({ const Value t53242[] = {Value(X_29686), Value(26.0)}; invoke(t53241, NM(598), SITE(33349), t53242, uint32_t(2)); }); })))) {
continue;
}
double j_29687 = Jround((X_29686 / num(dx_29664))); Value h0_29688 = ({ Value t53245 = get(element(get(land2_29673, NM(855), SITE(33350)), n3_29659), NM(140), SITE(33351)); element(t53245, ({ const Value t53243 = land2_29673; ({ const Value t53244[] = {n3_29659, f3_29674, Value(j_29687)}; invoke(t53243, NM(1494), SITE(33352), t53244, uint32_t(3)); }); })); }); Value x_29689 = ({ const Value t53246[] = {Value(X_29686), z_29660}; call(PX_29671, undefined, t53246, uint32_t(2)); }); Value y_29690 = add(({ const Value t53247[] = {h0_29688, z_29660}; call(PY_29672, undefined, t53247, uint32_t(2)); }), Value(1.5)); double R6_29691 = ((1.9 + (0.5 * num(({ const Value t53248[] = {Value(i_29685), Value(4.0), n3_29659}; call(G.hash_268, undefined, t53248, uint32_t(3)); })))) * m3_29677);
if ((less(x_29689, Value((num(get(get(K2_29658, NM(476), SITE(33353)), NM(7), SITE(33354))) - (R6_29691 * 2.0))), 0) || less(x_29689, add(get(K2_29658, NM(595), SITE(33355)), Value((R6_29691 * 2.0))), 1))) {
continue;
}
(any2_29684 = (any2_29684 + 1.0));
Value g_29692 = ({ Value t53250 = G.BUSH_3452; element(t53250, ({ double t53249 = Jmod(num(add(Value((i_29685 * 7.0)), n3_29659)), 6.0); (t53249 + ((Jmod(num(add(Value((i_29685 * 7.0)), n3_29659)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29660, Value(400.0), 1)) {
{
(void)({ const Value t53251 = c2_29667; ({ const Value t53252[] = {add(x_29689, Value((R6_29691 * 1.1))), y_29690}; invoke(t53251, NM(326), SITE(33356), t53252, uint32_t(2)); }); });
(void)({ const Value t53253 = c2_29667; ({ const Value t53254[] = {x_29689, Value((num(y_29690) - (R6_29691 * 0.9))), Value((R6_29691 * 1.1)), Value(R6_29691), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53253, NM(324), SITE(33357), t53254, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53255 = c2_29667; ({ Arr* t53256 = array(1); spread(t53256, f3281(0.0, x_29689, g_29692, R6_29691, y_29690)); const Value t53256r = invoke(t53255, NM(326), SITE(33358), t53256->a, uint32_t(t53256->n)); keep(t53256); t53256r; }); });
{ double e_29695 = 1.0;
for (; (e_29695 < 14.0); (e_29695 = (e_29695 + 1.0))) {
{
Value p_29696 = f3281(e_29695, x_29689, g_29692, R6_29691, y_29690); Value q2_29697 = f3281((e_29695 + 1.0), x_29689, g_29692, R6_29691, y_29690);
(void)({ const Value t53258 = c2_29667; ({ const Value t53259[] = {element(p_29696, 0.0), element(p_29696, 1.0), Value((num(({ Value t53260 = element(p_29696, 0.0); add(t53260, element(q2_29697, 0.0)); })) / 2.0)), Value((num(({ Value t53261 = element(p_29696, 1.0); add(t53261, element(q2_29697, 1.0)); })) / 2.0))}; invoke(t53258, NM(327), SITE(33359), t53259, uint32_t(4)); }); });
}
} }
(void)({ const Value t53262 = c2_29667; ({ Arr* t53263 = array(1); spread(t53263, f3281(14.0, x_29689, g_29692, R6_29691, y_29690)); const Value t53263r = invoke(t53262, NM(276), SITE(33360), t53263->a, uint32_t(t53263->n)); keep(t53263); t53263r; }); });
(void)({ const Value t53264 = c2_29667; ({ Arr* t53265 = array(3); t53265->push(x_29689); t53265->push(add(y_29690, Value((0.06 * R6_29691)))); spread(t53265, f3281(0.0, x_29689, g_29692, R6_29691, y_29690)); const Value t53265r = invoke(t53264, NM(327), SITE(33361), t53265->a, uint32_t(t53265->n)); keep(t53265); t53265r; }); });
}
}
if (less(z_29660, Value(300.0), 0)) {
{ double e_29698 = 0.0;
for (; ({ double t53267 = e_29698; (t53267 < ((less(z_29660, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29682)); }); (e_29698 = (e_29698 + 1.0))) {
{
double q2_29699 = ({ Value t53269 = ({ const Value t53268[] = {Value(i_29685), Value(e_29698), Value(11.0)}; call(G.hash_268, undefined, t53268, uint32_t(3)); }); (num(t53269) * G.TAU44_3409); }); double p_29700 = (0.25 + (0.65 * num(({ const Value t53270[] = {Value(i_29685), Value(e_29698), Value(12.0)}; call(G.hash_268, undefined, t53270, uint32_t(3)); }))));
(void)({ const Value t53271 = dots3_29683; ({ const Value t53272[] = {listed({add(x_29689, Value(((std::cos(q2_29699) * R6_29691) * p_29700))), Value(((num(y_29690) - R6_29691) + ((std::sin(q2_29699) * R6_29691) * p_29700)))})}; invoke(t53271, NM(2), SITE(33362), t53272, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29684)) {
return undefined;
}
(void)({ const Value t53274 = ({ const Value t53273[] = {leaf4_29680}; call(css12_29668, undefined, t53273, uint32_t(1)); }); set(c2_29667, NM(27), t53274, SITE(33363)); t53274; });
(void)({ const Value t53275 = c2_29667; invoke(t53275, NM(204), SITE(33364), nullptr, uint32_t(0)); });
(void)({ const Value t53281 = ({ const Value t53276[] = {({ const Value t53277 = K2_29658; ({ const Value t53278[] = {get(K2_29658, NM(49), SITE(33365)), get(L5_29669, NM(579), SITE(33366)), Value((num(({ const Value t53279 = K2_29658; ({ const Value t53280[] = {z_29660}; invoke(t53279, NM(589), SITE(33367), t53280, uint32_t(1)); }); })) * 0.8))}; invoke(t53277, NM(556), SITE(33368), t53278, uint32_t(3)); }); }), Value(0.34)}; call(css12_29668, undefined, t53276, uint32_t(2)); }); set(c2_29667, NM(289), t53281, SITE(33369)); t53281; });
(void)({ const double t53282 = 0.8; set(c2_29667, NM(290), Value(t53282), SITE(33370)); t53282; });
(void)({ const Value t53283 = c2_29667; invoke(t53283, NM(291), SITE(33371), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53284 = lengthOf(dots3_29683, SITE(33372)); !truthy(t53284) ? t53284 : Value(less(get(L5_29669, NM(576), SITE(33373)), Value(0.03), 1)); }))) {
{
Value w_29701 = ({ const Value t53285[] = {Value((0.2 * m3_29677)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53285, uint32_t(3)); });
(void)({ const Value t53291 = ({ const Value t53286[] = {({ const Value t53287 = K2_29658; ({ const Value t53288[] = {z_29660, ({ const Value t53289 = L5_29669; ({ const Value t53290[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53289, NM(193), SITE(33374), t53290, uint32_t(1)); }); })}; invoke(t53287, NM(372), SITE(33375), t53288, uint32_t(2)); }); }), Value(0.95)}; call(css12_29668, undefined, t53286, uint32_t(2)); }); set(c2_29667, NM(27), t53291, SITE(33376)); t53291; });
for (Walk t53292(dots3_29683); t53292.next();) { const Value t53293 = listOf(t53292.now()); Value x_29702 = element(t53293, 0.0); Value y_29703 = element(t53293, 1.0);
(void)({ const Value t53294 = c2_29667; ({ const Value t53295[] = {Value((num(x_29702) - (num(w_29701) / 2.0))), Value((num(y_29703) - (num(w_29701) / 2.0))), w_29701, w_29701}; invoke(t53294, NM(46), SITE(33377), t53295, uint32_t(4)); }); });
}
}
}
return undefined;
}
// P15 115026
Value f3371(Value i2_30490, Value lo_30485, Value q2_30483, Value hi_30486, Value S44_30484) { 
return (less(i2_30490, Value(0.0), 0) ? lo_30485 : (less(i2_30490, get(q2_30483, NM(1711), SITE(34331)), 3) ? hi_30486 : element(get(S44_30484, NM(124), SITE(34330)), i2_30490)));
}
// inside8 117643
Value f3522(Value K2_31431, Value Q6_31432) { Globals& G = *now_; 
const Value t57475 = Q6_31432; needObject(t57475); Value h4_31433 = get(t57475, NM(140), SITE(35814)); const Value t57476 = K2_31431; needObject(t57476); Value L5_31434 = get(t57476, NM(207), SITE(35815)); Value css12_31435 = get(t57476, NM(555), SITE(35816)); Value mixc18_31436 = get(t57476, NM(556), SITE(35817)); Value box11_31437 = get(t57476, NM(476), SITE(35818)); Value right2_31438 = get(t57476, NM(595), SITE(35819)); Value bot_31439 = get(t57476, NM(591), SITE(35820)); Value yh_31440 = get(t57476, NM(856), SITE(35821)); Value c2_31441 = get(t57476, NM(186), SITE(35822)); Value time_31442 = get(t57476, NM(502), SITE(35823)); Value day17_31443 = ({ const Value t57477[] = {get(K2_31431, NM(488), SITE(35824))}; call(G.lampDay_3682, undefined, t57477, uint32_t(1)); }); Value D11_31444 = get(h4_31433, NM(64), SITE(35825)); Value warm16_31447 = ({ Value t57478 = made(SHAPE(565), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t57478, get(h4_31433, NM(83), SITE(35826))); }); Value fog_31448 = ({ const Value t57479[] = {({ const Value t57480[] = {warm16_31447, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc18_31436, undefined, t57480, uint32_t(3)); }), warm16_31447, day17_31443}; call(mixc18_31436, undefined, t57479, uint32_t(3)); });
Value back6_31451 = ({ const Value t57481[] = {f3523(0.9, mixc18_31436, day17_31443), fog_31448, Value(0.5)}; call(mixc18_31436, undefined, t57481, uint32_t(3)); });
(void)({ const Value t57483 = ({ const Value t57482[] = {back6_31451}; call(css12_31435, undefined, t57482, uint32_t(1)); }); set(c2_31441, NM(27), t57483, SITE(35827)); t57483; });
(void)({ const Value t57484 = c2_31441; ({ const Value t57485[] = {get(box11_31437, NM(7), SITE(35828)), get(box11_31437, NM(8), SITE(35829)), Value((num(right2_31438) - num(get(box11_31437, NM(7), SITE(35830))))), Value((num(bot_31439) - num(get(box11_31437, NM(8), SITE(35831)))))}; invoke(t57484, NM(46), SITE(35832), t57485, uint32_t(4)); }); });
(void)({ yh_31440; undefined; });
{
Value z_31459 = D11_31444; double T6_31460 = 150.0; const Value t57487 = listOf(({ const Value t57486[] = {K2_31431, z_31459, Value(T6_31460)}; call(G.span3_3681, undefined, t57486, uint32_t(3)); })); Value x02_31461 = element(t57487, 0.0); Value x12_31462 = element(t57487, 1.0); double hi_31463 = Jmin(num(({ const Value t57488[] = {K2_31431, z_31459}; call(G.up2_3694, undefined, t57488, uint32_t(2)); })), 240.0);
{ double i_31464 = std::floor((num(x02_31461) / T6_31460));
for (; ({ double t57490 = i_31464; (t57490 <= std::ceil((num(x12_31462) / T6_31460))); }); (i_31464 = (i_31464 + 1.0))) {
{
double v_31465 = std::floor((num(({ const Value t57491[] = {get(h4_31433, NM(492), SITE(35833)), Value(7500.0), Value(i_31464)}; call(G.hash_268, undefined, t57491, uint32_t(3)); })) * 4.0)); double X_31466 = ((i_31464 + 0.5) * T6_31460);
(void)({ const Value t57492[] = {K2_31431, glue({TX(2333), get(h4_31433, NM(83), SITE(35834)), TX(254), get(h4_31433, NM(492), SITE(35835)), TX(254), Value(v_31465), TX(254), Value(hi_31463)}), Value((T6_31460 + 1.0)), Value((-4.0)), Value(hi_31463), ({ const Value t57493 = K2_31431; ({ const Value t57494[] = {Value(X_31466), z_31459}; invoke(t57493, NM(592), SITE(35836), t57494, uint32_t(2)); }); }), ({ const Value t57495 = K2_31431; ({ const Value t57496[] = {({ const Value t57497 = Q6_31432; ({ const Value t57498[] = {Value(X_31466)}; invoke(t57497, NM(640), SITE(35837), t57498, uint32_t(1)); }); }), z_31459}; invoke(t57495, NM(593), SITE(35838), t57496, uint32_t(2)); }); }), Value(({ Value t57499 = get(K2_31431, NM(116), SITE(35839)); (num(t57499) / num(add(z_31459, get(K2_31431, NM(587), SITE(35840))))); })), Value(function(w3527, "", 1, {Value(T6_31460), h4_31433, Value(v_31465)}, 2))}; call(G.lay2_7765, undefined, t57492, uint32_t(9)); });
}
} }
}
(void)({ Value t57502 = ({ const Value t57500[] = {f3523(0.8, mixc18_31436, day17_31443), fog_31448, Value(0.4)}; call(mixc18_31436, undefined, t57500, uint32_t(3)); }); f3428(K2_31431, Q6_31432, D11_31444, t57502, ({ const Value t57501[] = {f3524(0.8, mixc18_31436, day17_31443), fog_31448, Value(0.3)}; call(mixc18_31436, undefined, t57501, uint32_t(3)); })); });

if (equal(get(h4_31433, NM(83), SITE(35841)), TX(601))) {
{
{ double i_31470 = 0.0;
for (; (i_31470 < 3.0); (i_31470 = (i_31470 + 1.0))) {
(void)({ Value t57510 = ({ Value t57508 = get(h4_31433, NM(60), SITE(35842)); add(t57508, Value(({ double t57507 = ({ Value t57504 = get(h4_31433, NM(129), SITE(35843)); (num(t57504) - num(get(h4_31433, NM(60), SITE(35844)))); }); (t57507 * ({ double t57506 = (0.2 + (0.3 * i_31470)); (t57506 + (0.08 * num(({ const Value t57505[] = {get(h4_31433, NM(492), SITE(35845)), Value(i_31470)}; call(G.hash_268, undefined, t57505, uint32_t(2)); })))); })); }))); }); double t57511 = (num(D11_31444) - 6.0); f3436(K2_31431, Q6_31432, t57510, t57511, 22.0, 120.0, ({ Value t57509 = get(h4_31433, NM(492), SITE(35846)); add(t57509, Value(i_31470)); })); });
} }
(void)({ const Value t57512[] = {K2_31431, fog_31448, Value(0.2)}; call(G.haze_3695, undefined, t57512, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(690.0), f3526(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3424(K2_31431, Q6_31432, 690.0, made(SHAPE(566), {Value(330.0), Value(0.5)}));
(void)f3416(K2_31431, Q6_31432, Value(680.0), made(SHAPE(567), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3421(K2_31431, Q6_31432, 624.0, made(SHAPE(568), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3528(620.0, 0.7, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)f3431(K2_31431, Q6_31432, 600.0, 190.0, day17_31443, MISSING);
(void)({ const Value t57513[] = {K2_31431, fog_31448, Value(0.16)}; call(G.haze_3695, undefined, t57513, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(500.0), f3526(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3432(K2_31431, Q6_31432, Value(505.0), MISSING);
(void)f3416(K2_31431, Q6_31432, Value(480.0), made(SHAPE(567), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3421(K2_31431, Q6_31432, 424.0, made(SHAPE(568), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3433(K2_31431, Q6_31432, 430.0, 44.0, undefined);
(void)f3528(420.0, 0.5, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)f3431(K2_31431, Q6_31432, 400.0, 170.0, day17_31443, MISSING);
(void)({ const Value t57514[] = {K2_31431, fog_31448, Value(0.13)}; call(G.haze_3695, undefined, t57514, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(350.0), f3526(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3424(K2_31431, Q6_31432, 345.0, made(SHAPE(566), {Value(260.0), Value(0.42)}));
(void)f3416(K2_31431, Q6_31432, Value(330.0), made(SHAPE(567), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3421(K2_31431, Q6_31432, 294.0, made(SHAPE(568), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3528(290.0, 0.35, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)f3431(K2_31431, Q6_31432, 270.0, 150.0, day17_31443, MISSING);
(void)({ const Value t57515[] = {K2_31431, fog_31448, Value(0.1)}; call(G.haze_3695, undefined, t57515, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(235.0), f3526(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3432(K2_31431, Q6_31432, Value(240.0), 0.7);
(void)f3416(K2_31431, Q6_31432, Value(220.0), made(SHAPE(567), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3421(K2_31431, Q6_31432, 173.0, made(SHAPE(569), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3528(170.0, 0.22, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)({ const Value t57516[] = {K2_31431, fog_31448, Value(0.06)}; call(G.haze_3695, undefined, t57516, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(160.0), f3526(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3531(K2_31431, Q6_31432, 150.0, 0.7);
(void)f3416(K2_31431, Q6_31432, Value(140.0), made(SHAPE(570), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3433(K2_31431, Q6_31432, 112.0, 15.0, made(SHAPE(3), {Value(1.0)}));
(void)f3425(K2_31431, Q6_31432, Value(105.0), f3526(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3432(K2_31431, Q6_31432, Value(104.0), 0.75);
(void)f3416(K2_31431, Q6_31432, Value(92.0), made(SHAPE(571), {TX(117), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3531(K2_31431, Q6_31432, 78.0, 0.6);
}
} else {
if (equal(get(h4_31433, NM(83), SITE(35847)), TX(627))) {
{
{ double i_31471 = 0.0;
for (; (i_31471 < 5.0); (i_31471 = (i_31471 + 1.0))) {
(void)({ Value t57526 = ({ Value t57522 = get(h4_31433, NM(60), SITE(35848)); add(t57522, Value(({ double t57521 = ({ Value t57518 = get(h4_31433, NM(129), SITE(35849)); (num(t57518) - num(get(h4_31433, NM(60), SITE(35850)))); }); (t57521 * ({ double t57520 = (0.1 + (0.2 * i_31471)); (t57520 + (0.08 * num(({ const Value t57519[] = {get(h4_31433, NM(492), SITE(35851)), Value(i_31471)}; call(G.hash_268, undefined, t57519, uint32_t(2)); })))); })); }))); }); double t57527 = (num(D11_31444) - 6.0); double t57528 = (10.0 + (16.0 * num(({ const Value t57523[] = {get(h4_31433, NM(492), SITE(35852)), Value(i_31471), Value(2.0)}; call(G.hash_268, undefined, t57523, uint32_t(3)); })))); double t57529 = (60.0 + (40.0 * num(({ const Value t57524[] = {get(h4_31433, NM(492), SITE(35853)), Value(i_31471), Value(3.0)}; call(G.hash_268, undefined, t57524, uint32_t(3)); })))); f3436(K2_31431, Q6_31432, t57526, t57527, t57528, t57529, ({ Value t57525 = get(h4_31433, NM(492), SITE(35854)); add(t57525, Value(i_31471)); })); });
} }
(void)({ const Value t57530[] = {K2_31431, fog_31448, Value(0.2)}; call(G.haze_3695, undefined, t57530, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(600.0), f3526(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3416(K2_31431, Q6_31432, Value(585.0), made(SHAPE(567), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3421(K2_31431, Q6_31432, 544.0, made(SHAPE(568), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3528(540.0, 0.65, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)f3431(K2_31431, Q6_31432, 520.0, 200.0, day17_31443, MISSING);
(void)({ const Value t57531[] = {K2_31431, fog_31448, Value(0.12)}; call(G.haze_3695, undefined, t57531, uint32_t(3)); });
(void)f3531(K2_31431, Q6_31432, 500.0, 0.6);
(void)f3534(K2_31431, Q6_31432, day17_31443, fog_31448);
for (Walk t57532(listed({Value(330.0), Value(205.0)})); t57532.next();) { Value z_31472 = t57532.now();
{
(void)f3536(K2_31431, Q6_31432, z_31472, fog_31448);
(void)({ double t57533 = (num(z_31472) - 30.0); f3528(t57533, (num(z_31472) / 700.0), K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443); });
(void)f3431(K2_31431, Q6_31432, (num(z_31472) - 40.0), 170.0, day17_31443, MISSING);
}
}
(void)f3540(K2_31431, Q6_31432, 255.0);
(void)f3542(K2_31431, Q6_31432);
(void)f3546(K2_31431, Q6_31432);
(void)f3425(K2_31431, Q6_31432, Value(62.0), f3525(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc18_31436, L5_31434), MISSING);
}
} else {
if (equal(get(h4_31433, NM(83), SITE(35855)), TX(2295))) {
{
(void)({ const Value t57534[] = {K2_31431, fog_31448, Value(0.16)}; call(G.haze_3695, undefined, t57534, uint32_t(3)); });

(void)f3425(K2_31431, Q6_31432, Value(330.0), f3526(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3529(325.0, 46.0, K2_31431, Q6_31432);
(void)f3530(300.0, 60.0, 26.0, 58.0, 0.8, K2_31431, Q6_31432);
(void)f3421(K2_31431, Q6_31432, 263.0, made(SHAPE(572), {TX(2334), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3528(260.0, 0.6, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)({ const Value t57535[] = {K2_31431, fog_31448, Value(0.12)}; call(G.haze_3695, undefined, t57535, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(215.0), f3526(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3530(205.0, 52.0, 18.0, 46.0, 0.7, K2_31431, Q6_31432);
(void)f3433(K2_31431, Q6_31432, 180.0, 9.0, made(SHAPE(3), {Value(1.0)}));
(void)f3528(160.0, 0.4, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)({ const Value t57536[] = {K2_31431, fog_31448, Value(0.07)}; call(G.haze_3695, undefined, t57536, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(142.0), f3526(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3529(140.0, 11.0, K2_31431, Q6_31432);
(void)f3547(K2_31431, Q6_31432, 120.0);
(void)f3530(108.0, 44.0, 8.0, 26.0, 0.6, K2_31431, Q6_31432);
(void)f3416(K2_31431, Q6_31432, Value(100.0), made(SHAPE(571), {TX(117), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3425(K2_31431, Q6_31432, Value(84.0), f3525(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc18_31436, L5_31434), MISSING);
(void)f3530(72.0, 38.0, 3.0, 12.0, 0.6, K2_31431, Q6_31432);
(void)f3528(66.0, 0.15, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
}
} else {
{
(void)({ const Value t57537[] = {K2_31431, fog_31448, Value(0.2)}; call(G.haze_3695, undefined, t57537, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(420.0), f3526(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3416(K2_31431, Q6_31432, Value(410.0), made(SHAPE(570), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3528(360.0, 0.6, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)f3431(K2_31431, Q6_31432, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_31443)))), 0.3);
(void)({ const Value t57538[] = {K2_31431, fog_31448, Value(0.14)}; call(G.haze_3695, undefined, t57538, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(290.0), f3526(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3416(K2_31431, Q6_31432, Value(280.0), made(SHAPE(570), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3548(K2_31431, Q6_31432, 240.0, 46.0);
(void)f3528(210.0, 0.35, K2_31431, Q6_31432, mixc18_31436, fog_31448, day17_31443);
(void)({ const Value t57539[] = {K2_31431, fog_31448, Value(0.08)}; call(G.haze_3695, undefined, t57539, uint32_t(3)); });
(void)f3425(K2_31431, Q6_31432, Value(190.0), f3526(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc18_31436, fog_31448, L5_31434), MISSING);
(void)f3416(K2_31431, Q6_31432, Value(180.0), made(SHAPE(570), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3551(K2_31431, Q6_31432, 140.0);
(void)f3425(K2_31431, Q6_31432, Value(122.0), f3525(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc18_31436, L5_31434), MISSING);
(void)f3432(K2_31431, Q6_31432, Value(126.0), 0.5);
(void)f3416(K2_31431, Q6_31432, Value(104.0), made(SHAPE(570), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3548(K2_31431, Q6_31432, 88.0, 19.0);
{ double k_31482 = std::floor(((num(get(K2_31431, NM(103), SITE(35856))) - 150.0) / 140.0));
for (; ({ double t57541 = (k_31482 * 140.0); less(Value(t57541), add(get(K2_31431, NM(103), SITE(35857)), Value(240.0)), 0); }); (k_31482 = (k_31482 + 1.0))) {
(void)({ double t57544 = ((k_31482 * 140.0) + 40.0); Value t57545 = add(({ const Value t57542 = Q6_31432; ({ const Value t57543[] = {Value(((k_31482 * 140.0) + 40.0))}; invoke(t57542, NM(640), SITE(35858), t57543, uint32_t(1)); }); }), Value(10.0)); f3437(K2_31431, t57544, 104.0, t57545, 1.4, (5.0 + double(i32(k_31482) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K2_31431, NM(1720), SITE(35859)))) {
return undefined;
}
(void)f3454(K2_31431, Q6_31432);
(void)({ Value t57547 = ({ const Value t57546[] = {f3523(0.0, mixc18_31436, day17_31443), G.BLACK17_3679, Value(0.12)}; call(mixc18_31436, undefined, t57546, uint32_t(3)); }); f3428(K2_31431, Q6_31432, Value(41.0), t57547, f3524(0.0, mixc18_31436, day17_31443)); });
return undefined;
}
// function 122784
Value w3798(const Call& c) { (void)c;     Value q2_33549 = c[0]; 
return Value((truthy(get(q2_33549, NM(724), SITE(38581))) ? 1.0 : 0.0));
}
// half6 122894
Value f3809(double h4_33641) { Globals& G = *now_; 
return ((h4_33641 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33641 / 145.0)), 1.7)) + 11.0)) : ((h4_33641 < 250.0) ? ({ const Value t62164[] = {Value(9.0), Value(3.6), Value(((h4_33641 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62164, uint32_t(3)); }) : ({ const Value t62165[] = {Value(2.6), Value(0.8), Value(((h4_33641 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62165, uint32_t(3)); })));
}
// pagoda 123916
Value f3918(Value K2_34353, Value P15_34354, double x_34355, double H7_34356, double n3_34357, Value o_34358) { Globals& G = *now_; if (missing(H7_34356)) H7_34356 = 32.0; if (missing(n3_34357)) n3_34357 = 5.0; if (missing(o_34358)) o_34358 = Value(object()); 
Value f3_34359 = ({ const Value t64024[] = {K2_34353}; call(G.near6_3171, undefined, t64024, uint32_t(1)); }); Value red_34360 = get(o_34358, NM(24), SITE(39622)); Value s2_34361 = ({ const Value t64025 = get(o_34358, NM(103), SITE(39623)); truthy(t64025) ? t64025 : Value(1.0); }); Value tile2_34362 = ({ const Value t64026[] = {({ const Value t64029 = get(o_34358, NM(1771), SITE(39624)); truthy(t64029) ? t64029 : ({ Value t64028 = G.TILE5_4000; element(t64028, ({ const Value t64027[] = {s2_34361, Value(3.0)}; call(G.mod2_3958, undefined, t64027, uint32_t(2)); })); }); })}; call(f3_34359, undefined, t64026, uint32_t(1)); }); double body3_34363 = (H7_34356 * 0.7); double sh4_34364 = (body3_34363 / (n3_34357 + 0.2));
Box* y_34365 = box(Value(1.0));
(void)({ const Value t64030 = P15_34354; ({ const Value t64031[] = {Value((x_34355 - (H7_34356 * 0.15))), Value(0.0), Value((H7_34356 * 0.3)), Value(1.0), ({ const Value t64032[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34359, undefined, t64032, uint32_t(1)); })}; invoke(t64030, NM(476), SITE(39625), t64031, uint32_t(5)); }); });
{ double e_34369 = 0.0;
for (; (e_34369 < n3_34357); (e_34369 = (e_34369 + 1.0))) {
{
double k_34370 = (1.0 - (e_34369 * 0.085)); double w_34371 = ((H7_34356 * 0.19) * k_34370); double h4_34372 = (sh4_34364 * (truthy(e_34369) ? 0.5 : 0.62));
(void)({ const Value t64034 = P15_34354; ({ const Value t64035[] = {Value((x_34355 - (w_34371 / 2.0))), y_34365->v, Value(w_34371), Value(h4_34372), ({ const Value t64036[] = {G.PLASTER4_4002}; call(f3_34359, undefined, t64036, uint32_t(1)); })}; invoke(t64034, NM(476), SITE(39626), t64035, uint32_t(5)); }); });
Value wood5_34373 = ({ const Value t64037[] = {(truthy(red_34360) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34359, undefined, t64037, uint32_t(1)); });
(void)({ const Value t64038 = P15_34354; ({ const Value t64039[] = {({ const Value t64040 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64041[] = {Value(function(w3919, "", 1, {Value(x_34355), Value(w_34371), Value(reinterpret_cast<uint64_t>(y_34365), 0), Value(h4_34372)}, 2))}; invoke(t64040, NM(16), SITE(39627), t64041, uint32_t(1)); }); }), wood5_34373, Value(Jmax(1.0, (0.3 * num(get(P15_34354, NM(302), SITE(39628))))))}; invoke(t64038, NM(210), SITE(39629), t64039, uint32_t(3)); }); });
(void)({ const Value t64042 = P15_34354; ({ const Value t64043[] = {Value((x_34355 - (w_34371 * 0.16))), y_34365->v, Value((w_34371 * 0.32)), Value((h4_34372 * 0.74)), ({ const Value t64044 = K2_34353; ({ const Value t64045[] = {({ const Value t64046 = K2_34353; ({ const Value t64047[] = {({ const Value t64048 = get(K2_34353, NM(207), SITE(39630)); ({ const Value t64049[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64048, NM(193), SITE(39631), t64049, uint32_t(1)); }); }), G.WARM25_3885, Value(({ double t64051 = (0.6 * num(({ const Value t64050[] = {K2_34353}; call(G.eve3_3904, undefined, t64050, uint32_t(1)); }))); (t64051 * (truthy(e_34369) ? 0.3 : 1.0)); }))}; invoke(t64046, NM(556), SITE(39632), t64047, uint32_t(3)); }); })}; invoke(t64044, NM(555), SITE(39633), t64045, uint32_t(1)); }); }), Value(false)}; invoke(t64042, NM(476), SITE(39634), t64043, uint32_t(6)); }); });
if (truthy(e_34369)) {
{
(void)({ const Value t64052 = P15_34354; ({ const Value t64053[] = {Value((x_34355 - (w_34371 * 0.66))), Value((num(y_34365->v) - 0.1)), Value((w_34371 * 1.32)), Value(0.24), wood5_34373, Value(false)}; invoke(t64052, NM(476), SITE(39635), t64053, uint32_t(6)); }); });
(void)({ const Value t64054 = P15_34354; ({ const Value t64055[] = {listed({listed({listed({Value((x_34355 - (w_34371 * 0.66))), add(y_34365->v, Value(0.8))}), listed({Value((x_34355 + (w_34371 * 0.66))), add(y_34365->v, Value(0.8))})})}), wood5_34373, Value(1.0)}; invoke(t64054, NM(210), SITE(39636), t64055, uint32_t(3)); }); });
}
}
(void)({ const Value t64056[] = {K2_34353, P15_34354, Value(x_34355), Value((w_34371 * 1.06)), Value((num(add(y_34365->v, Value(h4_34372))) - 0.1)), Value((sh4_34364 * 0.16)), red_34360}; call(G.brackets_4009, undefined, t64056, uint32_t(7)); });
(void)(y_34365->v = add(y_34365->v, Value((h4_34372 + (sh4_34364 * 0.08)))));
(void)({ const Value t64057[] = {K2_34353, P15_34354, Value(x_34355), Value(w_34371), y_34365->v, Value((sh4_34364 * ((e_34369 == (n3_34357 - 1.0)) ? 0.5 : 0.34))), tile2_34362, made(SHAPE(628), {TX(607), Value(((H7_34356 * 0.1) * k_34370)), Value((H7_34356 * 0.013)), Value(0.7), (truthy(red_34360) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3913, undefined, t64057, uint32_t(8)); });
(void)(y_34365->v = ({ Value t64058 = y_34365->v; add(t64058, Value((sh4_34364 * ((e_34369 == (n3_34357 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34366 = ({ const Value t64059[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34359, undefined, t64059, uint32_t(1)); }); double top3_34367 = H7_34356; Value l_34368 = Value(array());
(void)({ const Value t64060 = P15_34354; ({ const Value t64061[] = {listed({listed({listed({Value(x_34355), y_34365->v}), listed({Value(x_34355), Value(top3_34367)})})}), q2_34366, Value(Jmax(1.2, (0.22 * num(get(P15_34354, NM(302), SITE(39637))))))}; invoke(t64060, NM(210), SITE(39638), t64061, uint32_t(3)); }); });
{ double e_34375 = 0.0;
for (; (e_34375 < 9.0); (e_34375 = (e_34375 + 1.0))) {
(void)({ const Value t64063 = l_34368; ({ const Value t64064[] = {listed({listed({Value((x_34355 - ((H7_34356 * 0.017) * (1.0 - (e_34375 * 0.05))))), ({ Value t64066 = add(y_34365->v, Value(1.0)); add(t64066, Value((({ double t64065 = ((top3_34367 - num(y_34365->v)) - 3.0); (t64065 * e_34375); }) / 9.0))); })}), listed({Value((x_34355 + ((H7_34356 * 0.017) * (1.0 - (e_34375 * 0.05))))), ({ Value t64068 = add(y_34365->v, Value(1.0)); add(t64068, Value((({ double t64067 = ((top3_34367 - num(y_34365->v)) - 3.0); (t64067 * e_34375); }) / 9.0))); })})})}; invoke(t64063, NM(2), SITE(39639), t64064, uint32_t(1)); }); });
} }
(void)({ const Value t64069 = P15_34354; ({ const Value t64070[] = {l_34368, q2_34366, Value(Jmax(1.0, (0.24 * num(get(P15_34354, NM(302), SITE(39640))))))}; invoke(t64069, NM(210), SITE(39641), t64070, uint32_t(3)); }); });
(void)({ const Value t64071 = P15_34354; ({ const Value t64072[] = {Value(x_34355), Value(top3_34367), Value((H7_34356 * 0.008)), q2_34366, Value(false)}; invoke(t64071, NM(349), SITE(39642), t64072, uint32_t(5)); }); });
return undefined;
}
// bigferry 124702
Value f3973(Value K2_34859, Value i_34860, Value T6_34861) { Globals& G = *now_; 
const Value t65584 = listOf(({ const Value t65580[] = {({ Value t65583 = get(K2_34859, NM(502), SITE(40302)); add(t65583, Value((500.0 * num(({ const Value t65581 = T6_34861; ({ const Value t65582[] = {Value(1.0)}; invoke(t65581, NM(61), SITE(40303), t65582, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2972, undefined, t65580, uint32_t(4)); })); Value u_34862 = element(t65584, 0.0); Value off3_34863 = element(t65584, 1.0); Value h4_34864 = element(t65584, 2.0); Value z_34865 = add(get(i_34860, NM(493), SITE(40304)), off3_34863); Value P15_34866 = ({ const Value t65585[] = {K2_34859, ({ const Value t65586 = K2_34859; ({ const Value t65587[] = {add(get(i_34860, NM(103), SITE(40305)), u_34862), z_34865}; invoke(t65586, NM(592), SITE(40306), t65587, uint32_t(2)); }); }), ({ const Value t65588 = K2_34859; ({ const Value t65589[] = {Value(0.0), z_34865}; invoke(t65588, NM(593), SITE(40307), t65589, uint32_t(2)); }); }), Value(({ Value t65590 = get(K2_34859, NM(116), SITE(40308)); (num(t65590) / num(add(z_34865, get(K2_34859, NM(587), SITE(40309))))); })), get(T6_34861, NM(49), SITE(40310)), ({ const Value t65591[] = {h4_34864, Value(0.2)}; call(G.broad_2974, undefined, t65591, uint32_t(2)); })}; call(G.pen6_3895, undefined, t65585, uint32_t(6)); }); Value q2_34867 = get(T6_34861, NM(559), SITE(40311)); const Value t65592 = K2_34859; needObject(t65592); Value L5_34868 = get(t65592, NM(207), SITE(40312));
if ((({ Value t65596 = ({ const Value t65593 = P15_34866; ({ const Value t65594[] = {Value(0.0)}; invoke(t65593, NM(477), SITE(40313), t65594, uint32_t(1)); }); }); less(t65596, Value(({ Value t65595 = get(get(K2_34859, NM(476), SITE(40314)), NM(7), SITE(40315)); (num(t65595) - (160.0 * num(get(P15_34866, NM(302), SITE(40316))))); })), 0); }) || ({ Value t65600 = ({ const Value t65597 = P15_34866; ({ const Value t65598[] = {Value(0.0)}; invoke(t65597, NM(477), SITE(40317), t65598, uint32_t(1)); }); }); less(t65600, ({ Value t65599 = get(K2_34859, NM(595), SITE(40318)); add(t65599, Value((160.0 * num(get(P15_34866, NM(302), SITE(40319)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65601 = P15_34866; ({ const Value t65602[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65603[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_34867, undefined, t65603, uint32_t(1)); })}; invoke(t65601, NM(562), SITE(40320), t65602, uint32_t(2)); }); });
(void)({ const Value t65604 = P15_34866; ({ const Value t65605[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65606[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_34867, undefined, t65606, uint32_t(1)); })}; invoke(t65604, NM(562), SITE(40321), t65605, uint32_t(2)); }); });
(void)({ const Value t65607 = P15_34866; ({ const Value t65608[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65609[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34867, undefined, t65609, uint32_t(1)); })}; invoke(t65607, NM(476), SITE(40322), t65608, uint32_t(5)); }); });
(void)({ const Value t65610 = P15_34866; ({ const Value t65611[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65612[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34867, undefined, t65612, uint32_t(1)); })}; invoke(t65610, NM(476), SITE(40323), t65611, uint32_t(5)); }); });
(void)({ const Value t65613 = P15_34866; ({ const Value t65614[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65615[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34867, undefined, t65615, uint32_t(1)); })}; invoke(t65613, NM(476), SITE(40324), t65614, uint32_t(5)); }); });
(void)({ const Value t65616 = P15_34866; ({ const Value t65617[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65618[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34867, undefined, t65618, uint32_t(1)); })}; invoke(t65616, NM(476), SITE(40325), t65617, uint32_t(5)); }); });
(void)({ const Value t65619 = P15_34866; ({ const Value t65620[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65621[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34867, undefined, t65621, uint32_t(1)); }), Value(false)}; invoke(t65619, NM(476), SITE(40326), t65620, uint32_t(6)); }); });
(void)({ const Value t65622[] = {K2_34859, P15_34866, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_34860, NM(492), SITE(40327)), made(SHAPE(615), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3911, undefined, t65622, uint32_t(10)); });
(void)({ const Value t65623 = P15_34866; ({ const Value t65624[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65625[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_34867, undefined, t65625, uint32_t(1)); }), Value(false)}; invoke(t65623, NM(476), SITE(40328), t65624, uint32_t(6)); }); });
if (less(({ const Value t65626[] = {K2_34859}; call(G.eve3_3904, undefined, t65626, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65627 = P15_34866; ({ const Value t65628[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65629 = K2_34859; ({ const Value t65630[] = {({ const Value t65631 = K2_34859; ({ const Value t65632[] = {get(L5_34868, NM(579), SITE(40329)), G.WHITE25_3884, Value(0.5)}; invoke(t65631, NM(556), SITE(40330), t65632, uint32_t(3)); }); }), Value(0.4)}; invoke(t65629, NM(555), SITE(40331), t65630, uint32_t(2)); }); }), Value(false)}; invoke(t65627, NM(562), SITE(40332), t65628, uint32_t(3)); }); });
}
(void)({ const Value t65633[] = {K2_34859, P15_34866, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_34860, NM(492), SITE(40333)), ({ const Value t65634 = K2_34859; ({ const Value t65635[] = {get(L5_34868, NM(579), SITE(40334)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65634, NM(556), SITE(40335), t65635, uint32_t(3)); }); })}; call(G.steam_3953, undefined, t65633, uint32_t(9)); });
return undefined;
}
Value w3973(const Call& c) { (void)c;  return Value(f3973(c[0], c[1], c[2])); }
// function 129456
Value w4094(const Call& c) { (void)c;     Value t_35852 = c[0]; 
return get(t_35852, NM(140), SITE(41305));
}
// function 129731
Value w4137(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36110 = c[0]; 
return ({ const Value t67973[] = {sc_36082, get(e_36110, NM(1195), SITE(41813))}; call(G.H_2_4213, undefined, t67973, uint32_t(2)); });
}
// function 129819
Value w4173(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36182 = c.fn->held_()[0];  Value e_36188 = c[0]; 
return ({ const Value t68064[] = {sc_36182, get(e_36188, NM(1195), SITE(41942))}; call(G.A__4208, undefined, t68064, uint32_t(2)); });
}
// N36 129876
Value f4190(double k_36278, double x_36279, Value sd_36240) { Globals& G = *now_; 
return ({ const Value t68265[] = {sd_36240, Value(k_36278), Value(x_36279)}; call(G.noise_269, undefined, t68265, uint32_t(3)); });
}
// hill 131815
Value f4363(Value w_37687, Value X_37688, Value d_37689, Value h4_37690, Value side8_37691) { Globals& G = *now_; 
for (Walk t70443(({ const Value t70444[] = {w_37687, X_37688}; call(G.near10_4342, undefined, t70444, uint32_t(2)); })); t70443.next();) { Value t_37692 = t70443.now();
{
double e0_37693 = ({ double t70445 = (num(X_37688) - num(get(t_37692, NM(103), SITE(43529)))); Jmin(t70445, (num(get(t_37692, NM(101), SITE(43530))) - num(X_37688))); });
if (((((e0_37693 < (-G.REACH8_4336)) || less(d_37689, Value(300.0), 1)) || (less(d_37689, Value(0.0), 0) && (e0_37693 < 0.0))) || ((e0_37693 < 0.0) && less(d_37689, Value((num(({ const Value t70446[] = {Value(e0_37693)}; call(G.wing3_4343, undefined, t70446, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37694 = ({ const Value t70447 = w_37687; ({ const Value t70448[] = {X_37688}; invoke(t70447, NM(42), SITE(43531), t70448, uint32_t(1)); }); }); Value far8_37695 = ({ const Value t70449[] = {Value(std::fabs(num(d_37689))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70449, uint32_t(3)); }); double n3_37696 = (({ double t70450 = (num(X_37688) - num(get(t_37692, NM(103), SITE(43532)))); (t70450 < (num(get(t_37692, NM(101), SITE(43533))) - num(X_37688))); }) ? 0.0 : 5.0); double e_37697 = (e0_37693 + (num(far8_37695) * ({ double t70453 = (9.0 * num(({ const Value t70451[] = {get(w_37687, NM(492), SITE(43534)), add(Value((1180.0 + n3_37696)), side8_37691), Value((num(d_37689) / 34.0))}; call(G.noise_269, undefined, t70451, uint32_t(3)); }))); (t70453 + (3.0 * num(({ const Value t70452[] = {get(w_37687, NM(492), SITE(43535)), add(Value((1190.0 + n3_37696)), side8_37691), Value((num(d_37689) / 9.0))}; call(G.noise_269, undefined, t70452, uint32_t(3)); })))); }))); double most2_37698 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70454 = get(t_37692, NM(101), SITE(43536)); (num(t70454) - num(get(t_37692, NM(103), SITE(43537)))); }))));
double y_37699 = ((e_37697 >= 0.0) ? ({ double t70462 = (G.TOP6_4335 + (most2_37698 * (1.0 - std::exp((((-e_37697) * 0.72) / most2_37698))))); (t70462 + ({ Value t70461 = ({ const Value t70455[] = {Value(e_37697), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70455, uint32_t(3)); }); (num(t70461) * ({ double t70460 = (4.0 * num(({ const Value t70456[] = {get(w_37687, NM(492), SITE(43538)), add(Value(1200.0), side8_37691), Value(({ double t70457 = (num(X_37688) / 47.0); (t70457 + (num(d_37689) / 60.0)); }))}; call(G.noise_269, undefined, t70456, uint32_t(3)); }))); (t70460 + (1.3 * num(({ const Value t70458[] = {get(w_37687, NM(492), SITE(43539)), Value(1203.0), Value(({ double t70459 = (num(X_37688) / 15.0); (t70459 + (num(d_37689) / 11.0)); }))}; call(G.noise_269, undefined, t70458, uint32_t(3)); })))); })); })); }) : ({ double t70463 = G.TOP6_4335; (t70463 * Jpow(Jmax(0.0, (1.0 + (e_37697 / G.RUN3_4334))), 1.12)); }));
if ((y_37699 <= 0.0)) {
continue;
}
Value up6_37700 = ({ const Value t70464[] = {add(H7_37694, Value(y_37699)), Value(({ Value t70465 = h4_37690; Jmin(num(t70465), num(add(H7_37694, Value(y_37699)))); })), ({ const Value t70466[] = {Value(std::fabs(num(d_37689))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70466, uint32_t(3)); })}; call(G.mix3_265, undefined, t70464, uint32_t(3)); });
(void)(h4_37690 = Value((((e_37697 >= 0.0) && (e0_37693 >= 0.0)) ? Jmax(num(up6_37700), num(({ const Value t70467[] = {up6_37700, h4_37690, ({ const Value t70468[] = {Value(std::fabs(num(d_37689))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70468, uint32_t(3)); })}; call(G.mix3_265, undefined, t70467, uint32_t(3)); }))) : ({ Value t70471 = h4_37690; Jmax(num(t70471), num(({ const Value t70469[] = {h4_37690, up6_37700, ({ const Value t70470[] = {Value(y_37699), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70470, uint32_t(3)); })}; call(G.mix3_265, undefined, t70469, uint32_t(3)); }))); }))));
}
}
return h4_37690;
}
// one11 131880
Value f4375(double x02_37785, Value x12_37786, double k0_37787, Value B14_37732, Value i_37781, Value at19_37738, Value y02_37779, Value y12_37780, Value wall6_37737, double sd_37736, Value L5_37726) { Globals& G = *now_; 
double n3_37788 = Jmax(1.0, Jround(({ double t70686 = std::fabs((num(x12_37786) - x02_37785)); (t70686 / num(get(B14_37732, NM(1104), SITE(43638)))); }))); Value cuts2_37789 = listed({Value(0.0)});
{ double k_37790 = (truthy(double(i32(num(i_37781)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37790 < n3_37788); (k_37790 = (k_37790 + 1.0))) {
(void)({ const Value t70688 = cuts2_37789; ({ const Value t70689[] = {Value((k_37790 / n3_37788))}; invoke(t70688, NM(2), SITE(43639), t70689, uint32_t(1)); }); });
} }
(void)({ const Value t70690 = cuts2_37789; ({ const Value t70691[] = {Value(1.0)}; invoke(t70690, NM(2), SITE(43640), t70691, uint32_t(1)); }); });
{ double k_37791 = 0.0;
for (; ({ double t70693 = (k_37791 + 1.0); less(Value(t70693), lengthOf(cuts2_37789, SITE(43641)), 0); }); (k_37791 = (k_37791 + 1.0))) {
(void)({ Value t70703 = ({ const Value t70694[] = {({ const Value t70695[] = {Value(x02_37785), x12_37786, element(cuts2_37789, k_37791)}; call(G.mix3_265, undefined, t70695, uint32_t(3)); }), y02_37779}; call(at19_37738, undefined, t70694, uint32_t(2)); }); Value t70704 = ({ const Value t70696[] = {({ const Value t70697[] = {Value(x02_37785), x12_37786, element(cuts2_37789, (k_37791 + 1.0))}; call(G.mix3_265, undefined, t70697, uint32_t(3)); }), y02_37779}; call(at19_37738, undefined, t70696, uint32_t(2)); }); Value t70705 = ({ const Value t70698[] = {({ const Value t70699[] = {Value(x02_37785), x12_37786, element(cuts2_37789, (k_37791 + 1.0))}; call(G.mix3_265, undefined, t70699, uint32_t(3)); }), y12_37780}; call(at19_37738, undefined, t70698, uint32_t(2)); }); Value t70706 = ({ const Value t70700[] = {({ const Value t70701[] = {Value(x02_37785), x12_37786, element(cuts2_37789, k_37791)}; call(G.mix3_265, undefined, t70701, uint32_t(3)); }), y12_37780}; call(at19_37738, undefined, t70700, uint32_t(2)); }); f4372(t70703, t70704, t70705, t70706, ({ double t70702 = (k_37791 + k0_37787); f4371(wall6_37737, i_37781, t70702, (num(add(y02_37779, y12_37780)) / 2.0), B14_37732, sd_37736); }), L5_37726); });
} }
return undefined;
}
// function 134578
Value w4463(const Call& c) { (void)c;   const Value X_38507 = c.fn->held_()[0]; const double n3_38515 = num(c.fn->held_()[1]); const double e_38517 = num(c.fn->held_()[2]); const Value h4_38512 = c.fn->held_()[3]; const Value o_38509 = c.fn->held_()[4]; const double w_38510 = num(c.fn->held_()[5]); const bool whole3_38514 = truthy(c.fn->held_()[6]);  Value u_38527 = c[0]; Value k_38528 = c[1]; 
return listed({({ Value t71826 = add(X_38507, u_38527); add(t71826, Value((equal(k_38528, Value(n3_38515)) ? (-e_38517) : (truthy(k_38528) ? (0.2 * (num(({ const Value t71825[] = {Value(94.0), k_38528}; call(h4_38512, undefined, t71825, uint32_t(2)); })) - 0.5)) : (e_38517 * 0.5))))); }), ({ Value t71827 = add(o_38509, Value(w_38510)); add(t71827, Value(f4461(k_38528, 1.0, whole3_38514, h4_38512, w_38510))); })});
}
// mend 134818
Value f4490(Value w_38711, Value P15_38712, Value at19_38713, double S03_38714, Value S110_38715) { Globals& G = *now_; 
Value lies3_38716 = (truthy(get(w_38711, NM(482), SITE(44188))) ? ({ Value t72038 = ({ const Value t72035[] = {w_38711}; call(G.siteOf_4402, undefined, t72035, uint32_t(1)); }); Value t72039 = ({ const Value t72036[] = {Value((S03_38714 - num(get(get(w_38711, NM(482), SITE(44180)), NM(103), SITE(44181))))), Value((-62.0))}; call(G.max10_4406, undefined, t72036, uint32_t(2)); }); Value t72040 = ({ const Value t72037[] = {Value((num(S110_38715) - num(get(get(w_38711, NM(482), SITE(44182)), NM(103), SITE(44183))))), get(get(w_38711, NM(482), SITE(44184)), NM(101), SITE(44185))}; call(G.min10_4405, undefined, t72037, uint32_t(2)); }); f4446(t72038, t72039, t72040, get(get(w_38711, NM(482), SITE(44186)), NM(1852), SITE(44187))); }) : null);
if (truthy(({ const Value t72042 = lies3_38716; !truthy(t72042) ? t72042 : Value(((!truthy(lengthOf(lies3_38716, SITE(44189))) || ({ double t72041 = (S03_38714 - num(get(get(w_38711, NM(482), SITE(44190)), NM(103), SITE(44191)))); less(Value(t72041), get(get(w_38711, NM(482), SITE(44192)), NM(101), SITE(44193)), 1); })) || ((num(S110_38715) - num(get(get(w_38711, NM(482), SITE(44194)), NM(103), SITE(44195)))) < (-62.0)))); }))) {
return null;
}
Value A3_38717 = (truthy(lies3_38716) ? made(SHAPE(687), {Value(function(w4491, "strips", 0, {}, 2)), Value(function(w4492, "marks", 0, {}, 2)), Value(function(w4493, "look", 0, {w_38711}, 2))}) : ({ const Value t72043[] = {w_38711}; call(G.ageOf_1840, undefined, t72043, uint32_t(1)); })); Value V5_38718 = Value(array()); double step5_38719 = ({ Value t72044 = get(element(P15_38712, 1.0), NM(103), SITE(44196)); (num(t72044) - num(get(element(P15_38712, 0.0), NM(103), SITE(44197)))); });







for (Walk t72045(({ const Value t72046 = A3_38717; ({ const Value t72047[] = {Value(S03_38714), S110_38715}; invoke(t72046, NM(1409), SITE(44198), t72047, uint32_t(2)); }); })); t72045.next();) { Value q2_38849 = t72045.now();
if (({ Value t72048 = get(q2_38849, NM(1410), SITE(44199)); !equal(t72048, ({ 0.0; undefined; })); })) {
{
{ Value s2_38850 = get(q2_38849, NM(60), SITE(44200));
for (; ({ Value t72050 = s2_38850; less(t72050, Value((num(get(q2_38849, NM(129), SITE(44201))) - 0.01)), 0); }); ) {
{
Value e_38851 = ({ const Value t72051[] = {get(q2_38849, NM(129), SITE(44202)), Value((num(add(({ const Value t72052[] = {Value(((num(s2_38850) / step5_38719) + 0.000001))}; call(G.floor7_4407, undefined, t72052, uint32_t(1)); }), Value(1.0))) * step5_38719))}; call(G.min10_4405, undefined, t72051, uint32_t(2)); }); Value c0_38853 = ({ Value t72053 = get(q2_38849, NM(116), SITE(44203)); f4496(t72053, f4513(s2_38850, q2_38849)); }); Value c1_38854 = ({ Value t72054 = get(q2_38849, NM(116), SITE(44204)); f4496(t72054, f4513(e_38851, q2_38849)); }); Value l0_38855 = ({ Value t72057 = s2_38850; f4494(t72057, ({ const Value t72055 = q2_38849; ({ const Value t72056[] = {s2_38850}; invoke(t72055, NM(1085), SITE(44205), t72056, uint32_t(1)); }); }), P15_38712, S03_38714, step5_38719, at19_38713); }); Value l1_38856 = ({ Value t72060 = s2_38850; f4494(t72060, ({ const Value t72058 = q2_38849; ({ const Value t72059[] = {s2_38850}; invoke(t72058, NM(1086), SITE(44206), t72059, uint32_t(1)); }); }), P15_38712, S03_38714, step5_38719, at19_38713); }); Value r0_38857 = f4494(e_38851, ({ const Value t72061 = q2_38849; ({ const Value t72062[] = {e_38851}; invoke(t72061, NM(1085), SITE(44207), t72062, uint32_t(1)); }); }), P15_38712, S03_38714, step5_38719, at19_38713); Value r12_38858 = f4494(e_38851, ({ const Value t72063 = q2_38849; ({ const Value t72064[] = {e_38851}; invoke(t72063, NM(1086), SITE(44208), t72064, uint32_t(1)); }); }), P15_38712, S03_38714, step5_38719, at19_38713);
(void)f4495(l1_38856, 0.0, 0.0, 0.0, c0_38853, V5_38718);
(void)f4495(l0_38855, 0.0, 0.0, 0.0, c0_38853, V5_38718);
(void)f4495(r0_38857, 0.0, 0.0, 0.0, c1_38854, V5_38718);
(void)f4495(l1_38856, 0.0, 0.0, 0.0, c0_38853, V5_38718);
(void)f4495(r0_38857, 0.0, 0.0, 0.0, c1_38854, V5_38718);
(void)f4495(r12_38858, 0.0, 0.0, 0.0, c1_38854, V5_38718);
(void)(s2_38850 = e_38851);
}
} }
}
} else {
if (truthy(get(q2_38849, NM(750), SITE(44209)))) {
{
Value l_38861 = listed({listed({get(q2_38849, NM(60), SITE(44210)), ({ const Value t72065 = q2_38849; ({ const Value t72066[] = {get(q2_38849, NM(60), SITE(44211))}; invoke(t72065, NM(1086), SITE(44212), t72066, uint32_t(1)); }); })})});
{ double s2_38862 = (num(({ const Value t72068[] = {Value(((num(get(q2_38849, NM(60), SITE(44213))) / step5_38719) + 0.01))}; call(G.ceil_4408, undefined, t72068, uint32_t(1)); })) * step5_38719);
for (; ({ double t72069 = s2_38862; less(Value(t72069), get(q2_38849, NM(129), SITE(44214)), 0); }); (void)(s2_38862 = (s2_38862 + step5_38719))) {
(void)({ const Value t72070 = l_38861; ({ const Value t72071[] = {listed({Value(s2_38862), ({ const Value t72072 = q2_38849; ({ const Value t72073[] = {Value(s2_38862)}; invoke(t72072, NM(1086), SITE(44215), t72073, uint32_t(1)); }); })})}; invoke(t72070, NM(2), SITE(44216), t72071, uint32_t(1)); }); });
} }
(void)({ const Value t72074 = l_38861; ({ const Value t72075[] = {listed({get(q2_38849, NM(129), SITE(44217)), ({ const Value t72076 = q2_38849; ({ const Value t72077[] = {get(q2_38849, NM(129), SITE(44218))}; invoke(t72076, NM(1086), SITE(44219), t72077, uint32_t(1)); }); })})}; invoke(t72074, NM(2), SITE(44220), t72075, uint32_t(1)); }); });
(void)f4509(l_38861, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38719, S03_38714, S110_38715, V5_38718, P15_38712, at19_38713);
}
}
}
}
if (truthy(lies3_38716)) {
{

for (Walk t72078(lies3_38716); t72078.next();) { Value q2_38866 = t72078.now();
if (!truthy(get(q2_38866, NM(186), SITE(44221)))) {
if (truthy(get(q2_38866, NM(124), SITE(44222)))) { (void)({ Value t72079 = f4514(get(q2_38866, NM(124), SITE(44223)), w_38711); f4501(t72079, get(q2_38866, NM(116), SITE(44224)), w_38711, A3_38717, S03_38714, S110_38715, step5_38719, P15_38712, at19_38713, V5_38718); });
 } else { (void)({ Value t72080 = f4514(get(q2_38866, NM(117), SITE(44225)), w_38711); Value t72081 = get(q2_38866, NM(4), SITE(44226)); f4509(t72080, t72081, get(q2_38866, NM(116), SITE(44227)), undefined, step5_38719, S03_38714, S110_38715, V5_38718, P15_38712, at19_38713); });
 }
}
}
}
}
Value L5_38728 = Value(array());
{ Value j_38867 = ({ const Value t72083[] = {Value(((S03_38714 - 80.0) / G.CELL6_1813))}; call(G.floor7_4407, undefined, t72083, uint32_t(1)); });
for (; less(Value(({ Value t72084 = j_38867; (num(t72084) * G.CELL6_1813); })), S110_38715, 0); (j_38867 = Value((num(j_38867) + 1.0)))) {
for (Walk t72085(({ const Value t72086 = A3_38717; ({ const Value t72087[] = {j_38867}; invoke(t72086, NM(1215), SITE(44228), t72087, uint32_t(1)); }); })); t72085.next();) { Value m3_38868 = t72085.now();
{
if (truthy(({ const Value t72089 = ({ const Value t72088 = get(m3_38868, NM(648), SITE(44229)); truthy(t72088) ? t72088 : Value(less(get(m3_38868, NM(129), SITE(44230)), Value(S03_38714), 0)); }); truthy(t72089) ? t72089 : Value(less(get(m3_38868, NM(60), SITE(44231)), S110_38715, 1)); }))) {
continue;
}
if (equal(get(m3_38868, NM(174), SITE(44232)), TX(965))) {
(void)({ const Value t72090 = L5_38728; ({ const Value t72091[] = {m3_38868}; invoke(t72090, NM(2), SITE(44233), t72091, uint32_t(1)); }); });
} else {
{
(void)({ Value t72092 = get(m3_38868, NM(124), SITE(44234)); f4501(t72092, get(m3_38868, NM(116), SITE(44235)), w_38711, A3_38717, S03_38714, S110_38715, step5_38719, P15_38712, at19_38713, V5_38718); });
if (truthy(({ const bool t72093 = less(get(m3_38868, NM(68), SITE(44236)), Value(0.5), 1); t72093 ? Value(t72093) : get(m3_38868, NM(282), SITE(44237)); }))) {
(void)({ const Value t72094 = L5_38728; ({ const Value t72095[] = {made(SHAPE(688), {get(m3_38868, NM(124), SITE(44238)), Value(0.05), ({ const Value t72096 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72097[] = {Value(function(w4516, "", 0, {m3_38868}, 2))}; invoke(t72096, NM(16), SITE(44239), t72097, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72094, NM(2), SITE(44240), t72095, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72098(L5_38728); t72098.next();) { Value m3_38869 = t72098.now();
(void)({ Value t72099 = get(m3_38869, NM(124), SITE(44241)); Value t72100 = get(m3_38869, NM(4), SITE(44242)); Value t72101 = get(m3_38869, NM(116), SITE(44243)); f4509(t72099, t72100, t72101, get(m3_38869, NM(656), SITE(44244)), step5_38719, S03_38714, S110_38715, V5_38718, P15_38712, at19_38713); });
}
return (truthy(lengthOf(V5_38718, SITE(44246))) ? ({ const Value t72102[] = {V5_38718}; construct(global(NM(205), SITE(44245)), t72102, uint32_t(1)); }) : null);
}
// tint4 134826
Value f4496(Value f3_38740, Value t_38741) { Globals& G = *now_; if (missing(t_38741)) t_38741 = Value(1.0); 
return ({ Arr* t72118 = array(2); spread(t72118, ({ const Value t72119 = f3_38740; ({ const Value t72120[] = {Value(function(w4497, "", 1, {t_38741}, 2))}; invoke(t72119, NM(16), SITE(44253), t72120, uint32_t(1)); }); })); t72118->push(Value(250.0)); const Value t72118r = call(G.four2_4411, undefined, t72118->a, uint32_t(t72118->n)); keep(t72118); t72118r; });
}
// function 137497
Value w4601(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39590 = c.fn->held_()[0]; const Value b_39591 = c.fn->held_()[1]; const Value c2_39592 = c.fn->held_()[2];  Value q2_39594 = c[0]; 
return ({ const bool t73742 = ((!equal(q2_39594, a2_39590) && !equal(q2_39594, b_39591)) && !equal(q2_39594, c2_39592)); !t73742 ? Value(t73742) : ({ const Value t73741[] = {listed({a2_39590, b_39591, c2_39592}), element(q2_39594, 0.0), element(q2_39594, 1.0)}; call(G.inside10_4500, undefined, t73741, uint32_t(3)); }); });
}
// function 137764
Value w4659(const Call& c) { (void)c;   Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39885 = c[0]; 
return listed({element(q2_39885, 0.0), element(q2_39885, 1.0), add(B14_39661->v, D11_39662->v)});
}
// function 137868
Value w4682(const Call& c) { (void)c;   Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_39978 = num(c.fn->held_()[1]);   
return Value((num(B14_39661->v) - o_39978));
}
// function 137928
Value w4701(const Call& c) { (void)c;     Value e_40065 = c[0]; 
return element(e_40065, 1.0);
}
// function 138417
Value w4767(const Call& c) { (void)c;   const Value s2_40518 = c.fn->held_()[0];  Value e_40519 = c[0]; 
return Value((equal(get(e_40519, NM(176), SITE(46661)), s2_40518) && ({ Value t75051 = get(e_40519, NM(369), SITE(46662)); less(t75051, add(get(s2_40518, NM(369), SITE(46663)), Value(2.0)), 1); })));
}
// stand6 139085
Value f4790(Value K2_40680, Value l_40681) { Globals& G = *now_; 
if (less(get(K2_40680, NM(103), SITE(46905)), Value(0.0), 1)) {
{
if (equal(get(K2_40680, NM(126), SITE(46906)), Value((-1.0)))) {
(void)({ Value t75433 = get(K2_40680, NM(116), SITE(46909)); ({ const double t75432 = ({ const double t75431 = 0.0; set(get(K2_40680, NM(505), SITE(46907)), NM(82), Value(t75431), SITE(46908)); t75431; }); set(t75433, NM(82), Value(t75432), SITE(46910)); t75432; }); });
}
return undefined;
}
}
for (Walk t75434(l_40681); t75434.next();) { Value q2_40682 = t75434.now();
if (({ double t75436 = std::floor(({ Value t75435 = add(get(q2_40682, NM(477), SITE(46911)), Value(5.0)); (num(t75435) / G.G13_4377); })); equal(Value(t75436), get(K2_40680, NM(126), SITE(46912))); })) {
{
Value i0_40683 = lengthOf(get(K2_40680, NM(116), SITE(46913)), SITE(46914));
(void)({ const Value t75437 = q2_40682; ({ const Value t75438[] = {K2_40680, q2_40682}; invoke(t75437, NM(716), SITE(46915), t75438, uint32_t(2)); }); });
if (truthy(get(q2_40682, NM(639), SITE(46916)))) {
(void)({ Value t75439 = get(q2_40682, NM(477), SITE(46917)); f4791(K2_40680, i0_40683, t75439, get(q2_40682, NM(550), SITE(46918)), (-0.95)); });
}
}
}
}
return undefined;
}
// z 139502
Value w4820(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40830 = c.fn->held_()[0];  Value s2_40839 = c[0]; Value at19_40840 = c[1]; Value t75811 = c[2]; if (t75811.undef()) t75811 = Value(1.0); Value dir_40841 = t75811; 
return ({ const Value t75812[] = {WAY7_40830, at19_40840, dir_40841}; call(G.zOf_296, undefined, t75812, uint32_t(3)); });
}
// function 140091
Value w4894(const Call& c) { (void)c;   Box* X_41336 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_41342 = c[0]; 
return Value(((((equal(get(i_41342, NM(83), SITE(47755)), TX(495)) || equal(get(i_41342, NM(83), SITE(47756)), TX(61))) || equal(get(i_41342, NM(83), SITE(47757)), TX(62))) && ({ Value t76800 = X_41336->v; less(t76800, Value((num(get(i_41342, NM(103), SITE(47758))) - 12.0)), 1); })) && ({ Value t76802 = X_41336->v; less(t76802, add(({ const Value t76801 = get(i_41342, NM(101), SITE(47759)); !t76801.none() ? t76801 : get(i_41342, NM(103), SITE(47760)); }), Value(12.0)), 0); })));
}
// poles2 140490
Value f4950(Value sc_41729, Value L5_41730, Value at19_41731, Value out10_41732, Value q2_41733, Value V5_41734) { Globals& G = *now_; 
Value w_41735 = get(sc_41729, NM(4), SITE(48074)); double G22_41736 = 31.0; Value S03_41737 = get(out10_41732, NM(103), SITE(48075)); Value S110_41738 = add(S03_41737, get(out10_41732, NM(85), SITE(48076))); double H7_41739 = 10.4;
{ Box* i_41744 = box(Value((std::floor((num(S03_41737) / G22_41736)) - 1.0)));
for (bool t77294 = false;; t77294 = true) { if (t77294) { i_41744 = box(i_41744->v); (i_41744->v = Value((num(i_41744->v) + 1.0)));
 } if (!less(Value(((num(i_41744->v) * G22_41736) + 4.0)), S110_41738, 0)) break;
{
double X_41745 = ((num(i_41744->v) * G22_41736) + 4.0);
if ((less(Value(X_41745), S03_41737, 0) || !truthy(f4951(X_41745, q2_41733, out10_41732)))) {
continue;
}
Value p_41746 = ({ const Value t77295 = sc_41729; ({ const Value t77296[] = {Value(X_41745), out10_41732}; invoke(t77295, NM(178), SITE(48077), t77296, uint32_t(2)); }); }); double o_41747 = f4952(p_41746);
(void)({ const Value t77297 = sc_41729; ({ const Value t77298[] = {L5_41730, p_41746, at19_41731, Value(o_41747), Value(0.3), Value(H7_41739), Value(0.3), G.GREY4_4665}; invoke(t77297, NM(1097), SITE(48078), t77298, uint32_t(8)); }); });
(void)({ const Value t77299 = sc_41729; ({ const Value t77300[] = {L5_41730, p_41746, at19_41731, Value(o_41747), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77299, NM(1097), SITE(48079), t77300, uint32_t(9)); }); });
(void)({ const Value t77301 = sc_41729; ({ const Value t77302[] = {L5_41730, p_41746, at19_41731, Value(o_41747), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77301, NM(1097), SITE(48080), t77302, uint32_t(9)); }); });
(void)({ const Value t77303 = sc_41729; ({ const Value t77304[] = {L5_41730, p_41746, at19_41731, Value(o_41747), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77303, NM(1097), SITE(48081), t77304, uint32_t(9)); }); });
(void)({ const Value t77305 = sc_41729; ({ const Value t77306[] = {L5_41730, p_41746, at19_41731, Value(o_41747), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77305, NM(1097), SITE(48082), t77306, uint32_t(9)); }); });
if (less(f4953(2.0, w_41735, i_41744), Value(0.55), 0)) {
for (Walk t77307(listed({Value((-0.52)), Value(0.52)})); t77307.next();) { Value d_41751 = t77307.now();
(void)({ const Value t77308 = sc_41729; ({ const Value t77309[] = {L5_41730, p_41746, at19_41731, add(Value(o_41747), d_41751), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77308, NM(1097), SITE(48083), t77309, uint32_t(9)); }); });
}
}
if (less(f4953(5.0, w_41735, i_41744), Value(0.6), 0)) {
{
(void)({ const Value t77310 = sc_41729; ({ const Value t77311[] = {L5_41730, p_41746, at19_41731, Value((o_41747 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4665, Value(5.6)}; invoke(t77310, NM(1097), SITE(48084), t77311, uint32_t(9)); }); });
(void)({ const Value t77312 = get(out10_41732, NM(197), SITE(48085)); ({ const Value t77313[] = {made(SHAPE(659), {({ const Value t77314[] = {p_41746, Value((o_41747 + 1.2)), add(get(p_41746, NM(542), SITE(48086)), Value(5.5))}; call(at19_41731, undefined, t77314, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77312, NM(2), SITE(48087), t77313, uint32_t(1)); }); });
}
}
if (!truthy(f4951((X_41745 + G22_41736), q2_41733, out10_41732))) {
continue;
}
Value n3_41749 = ({ const Value t77315 = sc_41729; ({ const Value t77316[] = {Value((X_41745 + G22_41736)), out10_41732}; invoke(t77315, NM(178), SITE(48088), t77316, uint32_t(2)); }); });
for (Walk t77317(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77317.next();) { const Value t77318 = listOf(t77317.now()); Value d_41752 = element(t77318, 0.0); Value h4_41753 = element(t77318, 1.0); Value sag_41754 = element(t77318, 2.0);
(void)({ Value t77321 = ({ const Value t77319[] = {sc_41729, out10_41732, Value(X_41745), add(Value(o_41747), d_41752), add(get(p_41746, NM(542), SITE(48089)), h4_41753)}; call(G.place5_4656, undefined, t77319, uint32_t(5)); }); f4925(V5_41734, t77321, ({ const Value t77320[] = {sc_41729, out10_41732, Value((X_41745 + G22_41736)), add(Value(f4952(n3_41749)), d_41752), add(get(n3_41749, NM(542), SITE(48090)), h4_41753)}; call(G.place5_4656, undefined, t77320, uint32_t(5)); }), sag_41754, 5.0); });
}
}
} }
return undefined;
}
// paint 140542
Value w4957(const Call& c) { (void)c;   const Value i_41778 = c.fn->held_()[0]; Box* x_41777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_41772 = c.fn->held_()[2];  Value K2_41779 = c[0]; 
return f4565(K2_41779, i_41778, ({ Value t77366 = x_41777->v; add(t77366, Value((num(W9_41772) / 2.0))); }));
}
// function 140632
Value w4989(const Call& c) { (void)c;   const double M7_41953 = num(c.fn->held_()[0]); const double X_41946 = num(c.fn->held_()[1]); const double r4_41949 = num(c.fn->held_()[2]); const double z_41947 = num(c.fn->held_()[3]); const double b_41950 = num(c.fn->held_()[4]); const Value side8_41948 = c.fn->held_()[5]; const double y_41954 = num(c.fn->held_()[6]); const Value sc_41869 = c.fn->held_()[7]; const Value out10_41873 = c.fn->held_()[8];  Value __41959 = c[0]; Value i_41960 = c[1]; 
double g_41961 = ((num(i_41960) / M7_41953) * 6.2832); double x_41962 = (X_41946 + (r4_41949 * std::cos(g_41961))); double v_41963 = (z_41947 + ((b_41950 * std::sin(g_41961)) * (1.0 + (0.16 * std::sin(((g_41961 * 3.0) + X_41946)))))); Value q2_41964 = f4982(x_41962, Value(v_41963), side8_41948, sc_41869, out10_41873);
return listed({({ const Value t77598 = q2_41964; ({ const Value t77599[] = {add(get(q2_41964, NM(140), SITE(48240)), Value(y_41954))}; invoke(t77598, NM(549), SITE(48241), t77599, uint32_t(1)); }); }), Value(Jmod(x_41962, 4000.0)), Value((num(side8_41948) * v_41963))});
}
// function 143799
Value w5009(const Call& c) { (void)c;   const Value poly2_42055 = c.fn->held_()[0]; const Value v_42057 = c.fn->held_()[1]; const Value a2_42058 = c.fn->held_()[2]; const Value b_42059 = c.fn->held_()[3];  Value q2_42063 = c[0]; Value i_42064 = c[1]; 
Value r4_42065 = element(poly2_42055, ({ Value t77659 = add(i_42064, Value(1.0)); Jmod(num(t77659), num(lengthOf(poly2_42055, SITE(48270)))); })); Value s2_42066 = element(v_42057, i_42064); Value t_42067 = element(v_42057, ({ Value t77660 = add(i_42064, Value(1.0)); Jmod(num(t77660), num(lengthOf(poly2_42055, SITE(48271)))); }));
if (less(s2_42066, Value(0.0), 2)) {
(void)({ const Value t77661 = a2_42058; ({ const Value t77662[] = {q2_42063}; invoke(t77661, NM(2), SITE(48272), t77662, uint32_t(1)); }); });
}
if (less(s2_42066, Value(0.0), 3)) {
(void)({ const Value t77663 = b_42059; ({ const Value t77664[] = {q2_42063}; invoke(t77663, NM(2), SITE(48273), t77664, uint32_t(1)); }); });
}
if (((num(s2_42066) * num(t_42067)) < 0.0)) {
{
double k_42068 = (num(s2_42066) / (num(s2_42066) - num(t_42067))); Value m3_42069 = made(SHAPE(741), {({ const Value t77665 = get(q2_42063, NM(124), SITE(48274)); ({ const Value t77666[] = {Value(function(w5010, "", 2, {r4_42065, Value(k_42068)}, 2))}; invoke(t77665, NM(16), SITE(48275), t77666, uint32_t(1)); }); }), ({ const Value t77667 = get(q2_42063, NM(126), SITE(48276)); ({ const Value t77668[] = {Value(function(w5011, "", 2, {r4_42065, Value(k_42068)}, 2))}; invoke(t77667, NM(16), SITE(48277), t77668, uint32_t(1)); }); })});
(void)({ const Value t77669 = a2_42058; ({ const Value t77670[] = {m3_42069}; invoke(t77669, NM(2), SITE(48278), t77670, uint32_t(1)); }); });
(void)({ const Value t77671 = b_42059; ({ const Value t77672[] = {m3_42069}; invoke(t77671, NM(2), SITE(48279), t77672, uint32_t(1)); }); });
}
}
return undefined;
}
// function 143849
Value w5025(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_42153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have3_42148 = c.fn->held_()[1]; const Value l_42146 = c.fn->held_()[2]; const Value e_42152 = c.fn->held_()[3];  Value v_42154 = c[0]; Value i_42155 = c[1]; 
while ((({ Value t77924 = h4_42153->v; less(t77924, Value((num(lengthOf(have3_42148, SITE(48400))) - 1.0)), 0); }) && less(element(have3_42148, add(h4_42153->v, Value(1.0))), i_42155, 2))) {
(h4_42153->v = Value((num(h4_42153->v) + 1.0)));
}
Value a2_42156 = element(have3_42148, h4_42153->v); Value b_42157 = element(have3_42148, ({ double t77925 = (num(lengthOf(have3_42148, SITE(48401))) - 1.0); Jmin(t77925, num(add(h4_42153->v, Value(1.0)))); }));
return ((less(i_42155, a2_42156, 2) || equal(a2_42156, b_42157)) ? element(element(l_42146, a2_42156), e_42152) : ({ const Value t77926[] = {element(element(l_42146, a2_42156), e_42152), element(element(l_42146, b_42157), e_42152), Value(({ double t77927 = (num(i_42155) - num(a2_42156)); (t77927 / (num(b_42157) - num(a2_42156))); }))}; call(G.mix3_265, undefined, t77926, uint32_t(3)); }));
}
// function 144408
Value w5113(const Call& c) { (void)c;   const Value O2_42671 = c.fn->held_()[0]; const Value len3_42430 = c.fn->held_()[1];  Value __42714 = c[0]; Value i_42715 = c[1]; 
return element(({ const Value t79232 = O2_42671; ({ const Value t79233[] = {Value((num(len3_42430) * (0.36 + (num(i_42715) * 0.012))))}; invoke(t79232, NM(81), SITE(49211), t79233, uint32_t(1)); }); }), 1.0);
}
// function 144446
Value w5120(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42684 = c.fn->held_()[0]; const Value len3_42430 = c.fn->held_()[1]; const Value E2_42415 = c.fn->held_()[2]; const double M7_42682 = num(c.fn->held_()[3]); const Value W9_42672 = c.fn->held_()[4]; const Value TOP17_42683 = c.fn->held_()[5]; const Value tub_42679 = c.fn->held_()[6]; const Value O2_42671 = c.fn->held_()[7]; Box* topH_42467 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42675 = c.fn->held_()[9]; Box* hem_42681 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42676 = c.fn->held_()[11]; const Value bay4_42677 = c.fn->held_()[12];  Value u_42740 = c[0]; 
Value z_42741 = add(back0_42684, Value((num(u_42740) * (num(len3_42430) - num(back0_42684))))); const Value t79275 = listOf(f5119(z_42741, O2_42671, len3_42430, topH_42467, base11_42675, E2_42415, hem_42681, roof6_42676, bay4_42677)); Value t_42742 = element(t79275, 0.0); Value b_42743 = element(t79275, 1.0); Value pl_42744 = ({ const Value t79276[] = {get(E2_42415, NM(142), SITE(49233)), Value((num(z_42741) / num(len3_42430)))}; call(G.line6_4752, undefined, t79276, uint32_t(2)); }); double d_42745 = Jmin(3.2, ((num(t_42742) - num(b_42743)) * 0.25)); Value l_42746 = Value(array());
{ double k_42748 = 0.0;
for (; (k_42748 <= M7_42682); (k_42748 = (k_42748 + 1.0))) {
{
Value y_42749 = (truthy(get(E2_42415, NM(1968), SITE(49235))) ? Value(({ double t79281 = ({ Value t79279 = add(b_42743, Value((k_42748 * 0.1))); Jmax(num(t79279), num(({ Value t79278 = get(E2_42415, NM(1968), SITE(49234)); element(t79278, k_42748); }))); }); Jmin(t79281, ({ double t79280 = (num(t_42742) - d_42745); (t79280 - ((M7_42682 - k_42748) * 0.1)); })); })) : add(b_42743, Value((({ double t79282 = ((num(t_42742) - d_42745) - num(b_42743)); (t79282 * k_42748); }) / M7_42682))));
(void)({ const Value t79283 = l_42746; ({ const Value t79284[] = {listed({f5118((num(f5111(y_42749, E2_42415)) * num(pl_42744)), y_42749, z_42741, E2_42415), y_42749, z_42741})}; invoke(t79283, NM(2), SITE(49236), t79284, uint32_t(1)); }); });
}
} }
Value we_42747 = element(element(l_42746, M7_42682), 0.0);
for (Walk t79285(TOP17_42683); t79285.next();) { Value q2_42750 = t79285.now();
(void)({ const Value t79286 = l_42746; ({ const Value t79287[] = {listed({Value((num(we_42747) * num(q2_42750))), (truthy(({ const Value t79290 = ({ const Value t79289 = ({ const Value t79288 = tub_42679; !truthy(t79288) ? t79288 : Value(less(q2_42750, get(tub_42679, NM(4), SITE(49238)), 0)); }); !truthy(t79289) ? t79289 : Value(less(z_42741, element(get(tub_42679, NM(493), SITE(49239)), 0.0), 1)); }); !truthy(t79290) ? t79290 : Value(less(z_42741, element(get(tub_42679, NM(493), SITE(49240)), 1.0), 0)); })) ? get(tub_42679, NM(8), SITE(49237)) : Value((num(t_42742) - (d_42745 * Jpow(num(q2_42750), 5.0))))), z_42741})}; invoke(t79286, NM(2), SITE(49241), t79287, uint32_t(1)); }); });
}
return l_42746;
}
// function 144673
Value w5186(const Call& c) { (void)c;     Value p_43001 = c[0]; Value q2_43002 = c[1]; 
return ((!truthy(p_43001) || ({ Value t79615 = element(q2_43002, 0.0); less(t79615, element(p_43001, 0.0), 1); })) ? q2_43002 : p_43001);
}
// show2 148354
Value f5330(Value x_43990, Value glasses2_43991, Value R6_43992, Value B14_43993, double turn8_43994) { Globals& G = *now_; if (missing(turn8_43994)) turn8_43994 = 1.0; 
if ((!truthy(R6_43992) || !truthy(B14_43993))) {
return undefined;
}
double hand7_43995 = (num(get(R6_43992, NM(1512), SITE(50185))) * turn8_43994); Value road7_43996 = (truthy(get(B14_43993, NM(664), SITE(50189))) ? ({ const Value t80800 = ({ Value t80798; t80798 = ({ const Value t80799 = get(R6_43992, NM(1987), SITE(50186)); if (t80799.none()) goto L80797; get(t80799, NM(695), SITE(50187)); }); L80797: t80798; }); truthy(t80800) ? t80800 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B14_43993, NM(695), SITE(50188))); Value white2_43997 = ({ const Value t80801 = get(R6_43992, NM(193), SITE(50190)); !truthy(t80801) ? t80801 : (truthy(get(B14_43993, NM(664), SITE(50192))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R6_43992, NM(193), SITE(50191))); }); Value run9_43998 = ({ const Value t80802[] = {get(R6_43992, NM(296), SITE(50193)), Value(22.0), Value(60.0)}; call(G.ease_267, undefined, t80802, uint32_t(3)); });
for (Walk t80803(glasses2_43991); t80803.next();) { Value G22_43999 = t80803.now();
{
double F6_44000 = ({ Value t80804 = get(G22_43999, NM(4), SITE(50194)); (num(t80804) * (truthy(get(G22_43999, NM(1904), SITE(50195))) ? 1.05 : 1.25)); }); double h4_44001 = (truthy(get(G22_43999, NM(1904), SITE(50196))) ? 1.2 : 1.05); double off3_44002 = ({ double t80805 = (num(get(G22_43999, NM(271), SITE(50197))) * turn8_43994); (t80805 * (truthy(get(G22_43999, NM(1904), SITE(50198))) ? 0.42 : 0.98)); }); Value X_44003 = Value(function(w5331, "X", 2, {G22_43999, Value(F6_44000), Value(hand7_43995), R6_43992, Value(off3_44002)}, 2)); Value Y_44004 = Value(function(w5332, "Y", 1, {G22_43999, Value(F6_44000), R6_43992, Value(h4_44001)}, 2));
(void)({ const Value t80806 = x_43990; invoke(t80806, NM(35), SITE(50199), nullptr, uint32_t(0)); });
(void)({ const Value t80807 = x_43990; ({ const Value t80808[] = {({ const Value t80810 = G22_43999; Value t80809 = get(t80810, NM(314), SITE(50200)); if (!truthy(t80809)) { t80809 = ({ const Value t80811[] = {G22_43999}; call(G.glassOf_4932, undefined, t80811, uint32_t(1)); }); set(t80810, NM(314), t80809, SITE(50201)); } t80809; })}; invoke(t80807, NM(121), SITE(50202), t80808, uint32_t(1)); }); });
if (truthy(get(G22_43999, NM(360), SITE(50203)))) {
(void)({ const Value t80812 = x_43990; ({ const Value t80813[] = {({ const Value t80815 = G22_43999; Value t80814 = get(t80815, NM(1156), SITE(50204)); if (!truthy(t80814)) { t80814 = ({ const Value t80816[] = {add(TX(2768), get(G22_43999, NM(360), SITE(50206)))}; construct(global(NM(274), SITE(50207)), t80816, uint32_t(1)); }); set(t80815, NM(1156), t80814, SITE(50205)); } t80814; }), TX(194)}; invoke(t80812, NM(121), SITE(50208), t80813, uint32_t(2)); }); });
}
if (!truthy(get(B14_43993, NM(664), SITE(50209)))) {
{
(void)({ const Value t80818 = ({ const Value t80817[] = {get(B14_43993, NM(104), SITE(50210))}; call(G.css6_4933, undefined, t80817, uint32_t(1)); }); set(x_43990, NM(27), t80818, SITE(50211)); t80818; });
(void)({ const Value t80819 = x_43990; invoke(t80819, NM(119), SITE(50212), nullptr, uint32_t(0)); });
{ double i_44010 = 0.0;
for (; ({ double t80821 = i_44010; less(Value(t80821), lengthOf(G.AT3_4913, SITE(50213)), 0); }); (i_44010 = (i_44010 + 1.0))) {
(void)({ const Value t80822 = x_43990; const Value t80823 = element(t80822, (truthy(i_44010) ? TX(257) : TX(258))); ({ const Value t80824[] = {({ Value t80826 = add(element(get(R6_43992, NM(474), SITE(50214)), 0.0), Value(40.0)); f5331(t80826, ({ Value t80825 = G.AT3_4913; element(t80825, i_44010); }), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002); }), f5332(({ Value t80827 = G.AT3_4913; element(t80827, i_44010); }), G22_43999, F6_44000, R6_43992, h4_44001)}; call(t80823, t80822, t80824, uint32_t(2)); }); });
} }
{ Value i_44011 = lengthOf(G.AT3_4913, SITE(50215));
for (; truthy(({ const double t80829 = num(i_44011); i_44011 = Value((t80829 - 1.0)); t80829; })); ) {
(void)({ const Value t80830 = x_43990; ({ const Value t80831[] = {({ double t80833 = (num(element(get(R6_43992, NM(474), SITE(50216)), 1.0)) - 40.0); f5331(Value(t80833), ({ Value t80832 = G.AT3_4913; element(t80832, i_44011); }), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002); }), f5332(({ Value t80834 = G.AT3_4913; element(t80834, i_44011); }), G22_43999, F6_44000, R6_43992, h4_44001)}; invoke(t80830, NM(276), SITE(50217), t80831, uint32_t(2)); }); });
} }
(void)({ const Value t80835 = x_43990; invoke(t80835, NM(277), SITE(50218), nullptr, uint32_t(0)); });
(void)({ const Value t80836 = x_43990; invoke(t80836, NM(204), SITE(50219), nullptr, uint32_t(0)); });
(void)({ const Value t80837[] = {x_43990, R6_43992, X_44003, Y_44004, Value(F6_44000)}; call(G.sides2_4935, undefined, t80837, uint32_t(5)); });
}
}
if (truthy(({ const Value t80838 = get(B14_43993, NM(664), SITE(50220)); !truthy(t80838) ? t80838 : get(R6_43992, NM(1987), SITE(50221)); }))) {
(void)f5320(x_43990, R6_43992, X_44003, Y_44004, F6_44000, G22_43999);
}
(void)({ const Value t80842 = ({ const Value t80839[] = {({ const Value t80840 = road7_43996; ({ const Value t80841[] = {Value(function(w5333, "", 1, {}, 2))}; invoke(t80840, NM(16), SITE(50222), t80841, uint32_t(1)); }); })}; call(G.css6_4933, undefined, t80839, uint32_t(1)); }); set(x_43990, NM(27), t80842, SITE(50223)); t80842; });
(void)({ const Value t80843 = x_43990; invoke(t80843, NM(119), SITE(50224), nullptr, uint32_t(0)); });
{ double i_44013 = 0.0;
for (; ({ double t80845 = i_44013; less(Value(t80845), lengthOf(G.AT3_4913, SITE(50225)), 0); }); (i_44013 = (i_44013 + 1.0))) {
(void)({ const Value t80846 = x_43990; const Value t80847 = element(t80846, (truthy(i_44013) ? TX(257) : TX(258))); ({ const Value t80848[] = {({ Value t80850 = element(get(R6_43992, NM(474), SITE(50226)), 0.0); f5331(t80850, ({ Value t80849 = G.AT3_4913; element(t80849, i_44013); }), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002); }), f5332(({ Value t80851 = G.AT3_4913; element(t80851, i_44013); }), G22_43999, F6_44000, R6_43992, h4_44001)}; call(t80847, t80846, t80848, uint32_t(2)); }); });
} }
{ Value i_44014 = lengthOf(G.AT3_4913, SITE(50227));
for (; truthy(({ const double t80853 = num(i_44014); i_44014 = Value((t80853 - 1.0)); t80853; })); ) {
(void)({ const Value t80854 = x_43990; ({ const Value t80855[] = {({ Value t80857 = element(get(R6_43992, NM(474), SITE(50228)), 1.0); f5331(t80857, ({ Value t80856 = G.AT3_4913; element(t80856, i_44014); }), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002); }), f5332(({ Value t80858 = G.AT3_4913; element(t80858, i_44014); }), G22_43999, F6_44000, R6_43992, h4_44001)}; invoke(t80854, NM(276), SITE(50229), t80855, uint32_t(2)); }); });
} }
(void)({ const Value t80859 = x_43990; invoke(t80859, NM(277), SITE(50230), nullptr, uint32_t(0)); });
(void)({ const Value t80860 = x_43990; invoke(t80860, NM(204), SITE(50231), nullptr, uint32_t(0)); });
{ double k_44015 = 0.0;
for (; truthy(({ const bool t80862 = (k_44015 < 3.0); !t80862 ? Value(t80862) : lengthOf(get(R6_43992, NM(1215), SITE(50232)), SITE(50233)); })); (k_44015 = (k_44015 + 1.0))) {
{
bool any2_44016 = false;
(void)({ const Value t80863 = x_43990; invoke(t80863, NM(119), SITE(50234), nullptr, uint32_t(0)); });
for (Walk t80864(get(R6_43992, NM(1215), SITE(50235))); t80864.next();) { const Value t80865 = listOf(t80864.now()); Value a2_44017 = element(t80865, 0.0); Value l_44018 = element(t80865, 1.0); Value b_44019 = element(t80865, 2.0); Value r4_44020 = element(t80865, 3.0); Value h5_44021 = element(t80865, 4.0); Value d_44022 = element(t80865, 5.0);
{
if (({ double t80866 = (less(d_44022, Value(0.62), 1) ? 2.0 : (less(d_44022, Value(0.3), 1) ? 1.0 : 0.0)); !(t80866 == k_44015); })) {
continue;
}
double p_44023 = Jmax(2.2, num(a2_44017)); double q2_44024 = Jmax(2.2, num(b_44019));
if ((std::fabs((p_44023 - q2_44024)) < 0.05)) {
continue;
}
Value lp_44026 = f5334(p_44023, l_44018, r4_44020, a2_44017, b_44019); Value lq_44027 = f5334(q2_44024, l_44018, r4_44020, a2_44017, b_44019); double hp_44028 = Jmax(num(h5_44021), (p_44023 * 0.012)); double hq_44029 = Jmax(num(h5_44021), (q2_44024 * 0.012));
(void)({ const Value t80867 = x_43990; ({ const Value t80868[] = {f5331(Value((num(lp_44026) - hp_44028)), Value(p_44023), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002), f5332(Value(p_44023), G22_43999, F6_44000, R6_43992, h4_44001)}; invoke(t80867, NM(326), SITE(50236), t80868, uint32_t(2)); }); });
(void)({ const Value t80869 = x_43990; ({ const Value t80870[] = {f5331(add(lp_44026, Value(hp_44028)), Value(p_44023), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002), f5332(Value(p_44023), G22_43999, F6_44000, R6_43992, h4_44001)}; invoke(t80869, NM(276), SITE(50237), t80870, uint32_t(2)); }); });
(void)({ const Value t80871 = x_43990; ({ const Value t80872[] = {f5331(add(lq_44027, Value(hq_44029)), Value(q2_44024), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002), f5332(Value(q2_44024), G22_43999, F6_44000, R6_43992, h4_44001)}; invoke(t80871, NM(276), SITE(50238), t80872, uint32_t(2)); }); });
(void)({ const Value t80873 = x_43990; ({ const Value t80874[] = {f5331(Value((num(lq_44027) - hq_44029)), Value(q2_44024), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002), f5332(Value(q2_44024), G22_43999, F6_44000, R6_43992, h4_44001)}; invoke(t80873, NM(276), SITE(50239), t80874, uint32_t(2)); }); });
(void)({ const Value t80875 = x_43990; invoke(t80875, NM(277), SITE(50240), nullptr, uint32_t(0)); });
(void)(any2_44016 = true);
}
}
if (any2_44016) {
{
(void)({ const Value t80878 = ({ const Value t80876[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t80877 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t80877, k_44015); })}; call(G.css6_4933, undefined, t80876, uint32_t(2)); }); set(x_43990, NM(27), t80878, SITE(50241)); t80878; });
(void)({ const Value t80879 = x_43990; invoke(t80879, NM(204), SITE(50242), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_43997)) {
{

const Value t80880 = listOf(get(R6_43992, NM(1161), SITE(50243))); Value on14_44032 = element(t80880, 0.0); Value gap3_44033 = element(t80880, 1.0); Value all6_44034 = add(on14_44032, gap3_44033); double ph_44035 = Jmod(num(add(Value(Jmod(num(get(R6_43992, NM(103), SITE(50244))), num(all6_44034))), all6_44034)), num(all6_44034));
(void)({ const Value t80882 = ({ const Value t80881[] = {white2_43997, Value(0.82)}; call(G.css6_4933, undefined, t80881, uint32_t(2)); }); set(x_43990, NM(27), t80882, SITE(50245)); t80882; });
(void)({ const Value t80883 = x_43990; invoke(t80883, NM(119), SITE(50246), nullptr, uint32_t(0)); });
{ double i_44046 = 0.0;
for (; ({ double t80885 = i_44046; less(Value(t80885), lengthOf(get(R6_43992, NM(1055), SITE(50247)), SITE(50248)), 0); }); (void)(i_44046 = (i_44046 + 3.0))) {
if (!truthy(({ Value t80886 = get(R6_43992, NM(1055), SITE(50249)); element(t80886, (i_44046 + 2.0)); }))) {
(void)({ Value t80889 = ({ Value t80887 = get(R6_43992, NM(1055), SITE(50250)); element(t80887, i_44046); }); f5335(t80889, ({ Value t80888 = get(R6_43992, NM(1055), SITE(50251)); element(t80888, (i_44046 + 1.0)); }), 2.2, Value(60.0), Y_44004, x_43990, X_44003, G22_43999, F6_44000, R6_43992, h4_44001, hand7_43995, off3_44002); });
}
} }
if (less(run9_43998, Value(0.98), 0)) {
{
{ double i_44047 = 0.0;
for (; ({ double t80891 = i_44047; less(Value(t80891), lengthOf(get(R6_43992, NM(1055), SITE(50252)), SITE(50253)), 0); }); (void)(i_44047 = (i_44047 + 3.0))) {
if (truthy(({ Value t80892 = get(R6_43992, NM(1055), SITE(50254)); element(t80892, (i_44047 + 2.0)); }))) {
{
{ Value d_44048 = Value((ph_44035 - num(on14_44032)));
for (; less(d_44048, Value(48.0), 0); (void)(d_44048 = add(d_44048, all6_44034))) {
if (less(add(d_44048, on14_44032), Value(2.3), 1)) {
(void)({ Value t80896 = ({ Value t80894 = get(R6_43992, NM(1055), SITE(50255)); element(t80894, i_44047); }); double t80897 = (num(({ Value t80895 = get(R6_43992, NM(1055), SITE(50256)); element(t80895, (i_44047 + 1.0)); })) * 1.1); double t80898 = Jmax(2.2, num(d_44048)); f5335(t80896, Value(t80897), t80898, add(d_44048, on14_44032), Y_44004, x_43990, X_44003, G22_43999, F6_44000, R6_43992, h4_44001, hand7_43995, off3_44002); });
}
} }
}
}
} }
}
}
(void)({ const Value t80899 = x_43990; invoke(t80899, NM(204), SITE(50257), nullptr, uint32_t(0)); });
if (less(run9_43998, Value(0.02), 1)) {
{
(void)({ const Value t80901 = ({ const Value t80900[] = {white2_43997, Value((0.4 * num(run9_43998)))}; call(G.css6_4933, undefined, t80900, uint32_t(2)); }); set(x_43990, NM(27), t80901, SITE(50258)); t80901; });
(void)({ const Value t80902 = x_43990; invoke(t80902, NM(119), SITE(50259), nullptr, uint32_t(0)); });
{ double i_44049 = 0.0;
for (; ({ double t80904 = i_44049; less(Value(t80904), lengthOf(get(R6_43992, NM(1055), SITE(50260)), SITE(50261)), 0); }); (void)(i_44049 = (i_44049 + 3.0))) {
if (truthy(({ Value t80905 = get(R6_43992, NM(1055), SITE(50262)); element(t80905, (i_44049 + 2.0)); }))) {
(void)({ Value t80908 = ({ Value t80906 = get(R6_43992, NM(1055), SITE(50263)); element(t80906, i_44049); }); f5335(t80908, ({ Value t80907 = get(R6_43992, NM(1055), SITE(50264)); element(t80907, (i_44049 + 1.0)); }), 2.2, Value(60.0), Y_44004, x_43990, X_44003, G22_43999, F6_44000, R6_43992, h4_44001, hand7_43995, off3_44002); });
}
} }
(void)({ const Value t80909 = x_43990; invoke(t80909, NM(204), SITE(50265), nullptr, uint32_t(0)); });
}
}
}
}
Box* at19_44005 = box(Value(0.0));

for (Walk t80910(get(R6_43992, NM(1508), SITE(50266))); t80910.next();) { Value o_44055 = t80910.now();
{
(void)f5336(get(o_44055, NM(550), SITE(50267)), at19_44005, R6_43992, F6_44000, X_44003, G22_43999, x_43990, Y_44004, hand7_43995, off3_44002, h4_44001);
Value cx_44056 = ({ Value t80911 = get(o_44055, NM(7), SITE(50268)); f5331(t80911, get(o_44055, NM(550), SITE(50269)), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002); }); Value y_44057 = f5332(get(o_44055, NM(550), SITE(50270)), G22_43999, F6_44000, R6_43992, h4_44001); double k_44058 = (F6_44000 / num(get(o_44055, NM(550), SITE(50271)))); double W9_44059 = (num(get(o_44055, NM(4), SITE(50272))) * k_44058); double H7_44060 = (num(get(o_44055, NM(140), SITE(50273))) * k_44058);
if ((({ Value t80913 = add(cx_44056, Value(W9_44059)); less(t80913, Value(({ Value t80912 = get(G22_43999, NM(7), SITE(50274)); (num(t80912) - (num(get(G22_43999, NM(4), SITE(50275))) * 1.4)); })), 0); }) || ({ double t80915 = (num(cx_44056) - W9_44059); less(Value(t80915), ({ Value t80914 = get(G22_43999, NM(7), SITE(50276)); add(t80914, Value((num(get(G22_43999, NM(4), SITE(50277))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_44055, NM(999), SITE(50278)))) {
{
(void)({ const Value t80917 = ({ const Value t80916[] = {get(R6_43992, NM(176), SITE(50279))}; call(G.css6_4933, undefined, t80916, uint32_t(1)); }); set(x_43990, NM(27), t80917, SITE(50280)); t80917; });
(void)({ const Value t80918 = x_43990; ({ const Value t80919[] = {Value((num(cx_44056) - (W9_44059 * 0.3))), y_44057, Value((W9_44059 * 0.6)), Value((H7_44060 * 0.45))}; invoke(t80918, NM(46), SITE(50281), t80919, uint32_t(4)); }); });
(void)({ const Value t80921 = ({ const Value t80920[] = {get(o_44055, NM(186), SITE(50282))}; call(G.css6_4933, undefined, t80920, uint32_t(1)); }); set(x_43990, NM(27), t80921, SITE(50283)); t80921; });
(void)({ const Value t80922 = x_43990; ({ const Value t80923[] = {Value((num(cx_44056) - W9_44059)), add(y_44057, Value((H7_44060 * 0.32))), Value((2.0 * W9_44059)), Value((H7_44060 * 0.5))}; invoke(t80922, NM(46), SITE(50284), t80923, uint32_t(4)); }); });
(void)({ const Value t80925 = ({ const Value t80924[] = {get(R6_43992, NM(176), SITE(50285))}; call(G.css6_4933, undefined, t80924, uint32_t(1)); }); set(x_43990, NM(27), t80925, SITE(50286)); t80925; });
(void)({ const Value t80926 = x_43990; invoke(t80926, NM(119), SITE(50287), nullptr, uint32_t(0)); });
(void)({ const Value t80927 = x_43990; ({ const Value t80928[] = {cx_44056, add(y_44057, Value((H7_44060 * 0.9))), Value((H7_44060 * 0.1)), Value(0.0), Value(7.0)}; invoke(t80927, NM(275), SITE(50288), t80928, uint32_t(5)); }); });
(void)({ const Value t80929 = x_43990; invoke(t80929, NM(204), SITE(50289), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_44065 = less(get(o_44055, NM(140), SITE(50290)), Value(2.0), 1);
(void)({ const Value t80931 = ({ const Value t80930[] = {get(R6_43992, NM(176), SITE(50291))}; call(G.css6_4933, undefined, t80930, uint32_t(1)); }); set(x_43990, NM(27), t80931, SITE(50292)); t80931; });
(void)({ const Value t80932 = x_43990; ({ const Value t80933[] = {Value((num(cx_44056) - (W9_44059 * 0.92))), y_44057, Value((W9_44059 * 1.84)), Value((H7_44060 * 0.2))}; invoke(t80932, NM(46), SITE(50293), t80933, uint32_t(4)); }); });
(void)({ const Value t80935 = ({ const Value t80934[] = {get(o_44055, NM(186), SITE(50294))}; call(G.css6_4933, undefined, t80934, uint32_t(1)); }); set(x_43990, NM(27), t80935, SITE(50295)); t80935; });
double s2_44066 = (big4_44065 ? 0.98 : 0.76); double r5_44067 = (big4_44065 ? 0.5 : 0.56);
(void)({ const Value t80936 = x_43990; invoke(t80936, NM(119), SITE(50296), nullptr, uint32_t(0)); });
(void)({ const Value t80937 = x_43990; ({ const Value t80938[] = {Value((num(cx_44056) - W9_44059)), add(y_44057, Value((H7_44060 * 0.13)))}; invoke(t80937, NM(326), SITE(50297), t80938, uint32_t(2)); }); });
(void)({ const Value t80939 = x_43990; ({ const Value t80940[] = {Value((num(cx_44056) - W9_44059)), add(y_44057, Value((H7_44060 * r5_44067)))}; invoke(t80939, NM(276), SITE(50298), t80940, uint32_t(2)); }); });
(void)({ const Value t80941 = x_43990; ({ const Value t80942[] = {Value((num(cx_44056) - (W9_44059 * s2_44066))), add(y_44057, Value((H7_44060 * 0.96)))}; invoke(t80941, NM(276), SITE(50299), t80942, uint32_t(2)); }); });
(void)({ const Value t80943 = x_43990; ({ const Value t80944[] = {Value((num(cx_44056) - ((W9_44059 * s2_44066) * 0.9))), add(y_44057, Value(H7_44060))}; invoke(t80943, NM(276), SITE(50300), t80944, uint32_t(2)); }); });
(void)({ const Value t80945 = x_43990; ({ const Value t80946[] = {add(cx_44056, Value(((W9_44059 * s2_44066) * 0.9))), add(y_44057, Value(H7_44060))}; invoke(t80945, NM(276), SITE(50301), t80946, uint32_t(2)); }); });
(void)({ const Value t80947 = x_43990; ({ const Value t80948[] = {add(cx_44056, Value((W9_44059 * s2_44066))), add(y_44057, Value((H7_44060 * 0.96)))}; invoke(t80947, NM(276), SITE(50302), t80948, uint32_t(2)); }); });
(void)({ const Value t80949 = x_43990; ({ const Value t80950[] = {add(cx_44056, Value(W9_44059)), add(y_44057, Value((H7_44060 * r5_44067)))}; invoke(t80949, NM(276), SITE(50303), t80950, uint32_t(2)); }); });
(void)({ const Value t80951 = x_43990; ({ const Value t80952[] = {add(cx_44056, Value(W9_44059)), add(y_44057, Value((H7_44060 * 0.13)))}; invoke(t80951, NM(276), SITE(50304), t80952, uint32_t(2)); }); });
(void)({ const Value t80953 = x_43990; invoke(t80953, NM(277), SITE(50305), nullptr, uint32_t(0)); });
(void)({ const Value t80954 = x_43990; invoke(t80954, NM(204), SITE(50306), nullptr, uint32_t(0)); });
(void)({ const Value t80956 = ({ const Value t80955[] = {get(R6_43992, NM(228), SITE(50307))}; call(G.css6_4933, undefined, t80955, uint32_t(1)); }); set(x_43990, NM(27), t80956, SITE(50308)); t80956; });
double t_44068 = (big4_44065 ? 0.86 : 0.93); double e_44069 = (truthy(({ const bool t80957 = big4_44065; !t80957 ? Value(t80957) : get(o_44055, NM(428), SITE(50309)); })) ? 0.5 : r5_44067);
(void)({ const Value t80958 = x_43990; invoke(t80958, NM(119), SITE(50310), nullptr, uint32_t(0)); });
(void)({ const Value t80959 = x_43990; ({ const Value t80960[] = {Value((num(cx_44056) - (W9_44059 * 0.9))), add(y_44057, Value((H7_44060 * e_44069)))}; invoke(t80959, NM(326), SITE(50311), t80960, uint32_t(2)); }); });
(void)({ const Value t80961 = x_43990; ({ const Value t80962[] = {Value((num(cx_44056) - ((W9_44059 * s2_44066) * 0.88))), add(y_44057, Value((H7_44060 * t_44068)))}; invoke(t80961, NM(276), SITE(50312), t80962, uint32_t(2)); }); });
(void)({ const Value t80963 = x_43990; ({ const Value t80964[] = {add(cx_44056, Value(((W9_44059 * s2_44066) * 0.88))), add(y_44057, Value((H7_44060 * t_44068)))}; invoke(t80963, NM(276), SITE(50313), t80964, uint32_t(2)); }); });
(void)({ const Value t80965 = x_43990; ({ const Value t80966[] = {add(cx_44056, Value((W9_44059 * 0.9))), add(y_44057, Value((H7_44060 * e_44069)))}; invoke(t80965, NM(276), SITE(50314), t80966, uint32_t(2)); }); });
(void)({ const Value t80967 = x_43990; invoke(t80967, NM(277), SITE(50315), nullptr, uint32_t(0)); });
(void)({ const Value t80968 = x_43990; invoke(t80968, NM(204), SITE(50316), nullptr, uint32_t(0)); });
}
}
bool lit8_44061 = less(get(R6_43992, NM(65), SITE(50317)), Value(0.12), 1); double r4_44062 = Jmax(0.1, ((truthy(get(o_44055, NM(428), SITE(50318))) ? 0.12 : 0.1) * k_44058)); Value yl_44063 = add(y_44057, Value(((truthy(get(o_44055, NM(999), SITE(50320))) ? 0.62 : (less(get(o_44055, NM(140), SITE(50319)), Value(2.8), 1) ? 0.28 : 0.42)) * H7_44060))); Value spots_44064 = (truthy(get(o_44055, NM(999), SITE(50321))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t80969(spots_44064); t80969.next();) { Value u_44070 = t80969.now();
{
if ((truthy(get(o_44055, NM(428), SITE(50323))) ? lit8_44061 : (lit8_44061 || less(get(o_44055, NM(392), SITE(50322)), Value(0.1), 1)))) {
{
Value c2_44071 = (truthy(get(o_44055, NM(428), SITE(50324))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t80971 = ({ const Value t80970[] = {c2_44071, Value(0.22)}; call(G.css6_4933, undefined, t80970, uint32_t(2)); }); set(x_43990, NM(27), t80971, SITE(50325)); t80971; });
(void)({ const Value t80972 = x_43990; invoke(t80972, NM(119), SITE(50326), nullptr, uint32_t(0)); });
(void)({ const Value t80973 = x_43990; ({ const Value t80974[] = {add(cx_44056, Value((num(u_44070) * W9_44059))), yl_44063, Value((r4_44062 * (truthy(get(o_44055, NM(428), SITE(50327))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t80973, NM(275), SITE(50328), t80974, uint32_t(5)); }); });
(void)({ const Value t80975 = x_43990; invoke(t80975, NM(204), SITE(50329), nullptr, uint32_t(0)); });
(void)({ const Value t80977 = ({ const Value t80976[] = {c2_44071, Value(0.95)}; call(G.css6_4933, undefined, t80976, uint32_t(2)); }); set(x_43990, NM(27), t80977, SITE(50330)); t80977; });
}
} else {
(void)({ const Value t80980 = ({ const Value t80978[] = {(truthy(get(o_44055, NM(428), SITE(50332))) ? ({ const Value t80979 = get(R6_43992, NM(193), SITE(50331)); truthy(t80979) ? t80979 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4933, undefined, t80978, uint32_t(1)); }); set(x_43990, NM(27), t80980, SITE(50333)); t80980; });
}
(void)({ const Value t80981 = x_43990; invoke(t80981, NM(119), SITE(50334), nullptr, uint32_t(0)); });
(void)({ const Value t80982 = x_43990; ({ const Value t80983[] = {add(cx_44056, Value((num(u_44070) * W9_44059))), yl_44063, Value(r4_44062), Value(0.0), Value(7.0)}; invoke(t80982, NM(275), SITE(50335), t80983, uint32_t(5)); }); });
(void)({ const Value t80984 = x_43990; invoke(t80984, NM(204), SITE(50336), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_44055, NM(1986), SITE(50337)))) {
{
(void)({ const Value t80985 = TX(2769); set(x_43990, NM(27), t80985, SITE(50338)); t80985; });
(void)({ const Value t80986 = x_43990; invoke(t80986, NM(119), SITE(50339), nullptr, uint32_t(0)); });
(void)({ const Value t80987 = x_43990; ({ const Value t80988[] = {add(cx_44056, Value(({ double t80989 = ((((less(get(o_44055, NM(1986), SITE(50340)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_43995) * W9_44059) * 0.92); (t80989 * (truthy(get(o_44055, NM(428), SITE(50341))) ? 1.0 : (-1.0))); }))), yl_44063, Value((r4_44062 * 1.1)), Value(0.0), Value(7.0)}; invoke(t80987, NM(275), SITE(50342), t80988, uint32_t(5)); }); });
(void)({ const Value t80990 = x_43990; invoke(t80990, NM(204), SITE(50343), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5336(Value(0.0), at19_44005, R6_43992, F6_44000, X_44003, G22_43999, x_43990, Y_44004, hand7_43995, off3_44002, h4_44001);
if (truthy(get(R6_43992, NM(754), SITE(50344)))) {
(void)f5328(x_43990, R6_43992, B14_43993, G22_43999);
}
(void)({ const Value t80991 = x_43990; invoke(t80991, NM(40), SITE(50345), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// row9 155550
Value f5383(Value n3_44500, Value v_44501) { Globals& G = *now_; 
return ((looseEqual(v_44501, null) || equal(v_44501, TX(2))) ? TX(2) : glue({TX(2854), n3_44500, TX(2855), ({ const Value t81962[] = {v_44501}; call(G.esc_5119, undefined, t81962, uint32_t(1)); }), TX(2856)}));
}
// theirs 156307
Value f5425(Value net5_44689, Value cars6_44690, Value shape12_44691) { Globals& G = *now_; 
Value i_44692 = get(net5_44689, NM(2027), SITE(51162));
if ((looseEqual(i_44692, null) || !truthy(element(cars6_44690, i_44692)))) {
return null;
}
Value kind3_44693 = ({ const Value t82320[] = {i_44692}; call(shape12_44691, undefined, t82320, uint32_t(1)); }); Value pos_44694 = Value(array()); Value tape2_44695 = ({ const Value t82321[] = {pos_44694, Value(10.0), Value(3.0)}; construct(G.Tape_5170, t82321, uint32_t(3)); }); Value coat3_44696 = ({ const Value t82322[] = {kind3_44693, ({ const Value t82323 = net5_44689; ({ const Value t82324[] = {TX(2590)}; invoke(t82323, NM(2028), SITE(51163), t82324, uint32_t(1)); }); })}; call(G.coatOf_5178, undefined, t82322, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44692, get(net5_44689, NM(2029), SITE(51164)), kind3_44693, coat3_44696, pos_44694, get(net5_44689, NM(732), SITE(51165)), Value(function(w5426, "now", 1, {net5_44689, tape2_44695, kind3_44693, coat3_44696}, 0))});
}
// sheetOf2 157164
Value f5439(Value i_44835) { Globals& G = *now_; 
Value q2_44836 = ({ const Value t82550 = G.KNOWN3_5244; ({ const Value t82551[] = {i_44835}; invoke(t82550, NM(75), SITE(51354), t82551, uint32_t(1)); }); });
if (truthy(q2_44836)) {
return q2_44836;
}
Value c2_44837 = ({ const Value t82552[] = {i_44835}; call(G.carOf_5242, undefined, t82552, uint32_t(1)); }); Value p_44838 = element(G.PACE5_5221, i_44835);
if ((!truthy(c2_44837) || !truthy(p_44838))) {
return null;
}
Value f3_44839 = get(c2_44837, NM(735), SITE(51355)); Value rpm_44840 = get(get(c2_44837, NM(2050), SITE(51356)), NM(0), SITE(51357)); Value nm_44841 = get(get(c2_44837, NM(2050), SITE(51358)), NM(1), SITE(51359)); Value tq_44842 = ({ const Value t82553[] = {Value((G.GRID2_5239 + 1.0))}; construct(global(NM(205), SITE(51360)), t82553, uint32_t(1)); }); Value n3_44843 = lengthOf(rpm_44840, SITE(51361));
{ double k_44844 = 0.0; double j_44845 = 0.0;
for (; ({ double t82555 = k_44844; (t82555 <= G.GRID2_5239); }); (k_44844 = (k_44844 + 1.0))) {
{
double r4_44846 = ({ double t82557 = ({ double t82556 = (num(get(f3_44839, NM(2005), SITE(51362))) * 1.05); (t82556 * k_44844); }); (t82557 / G.GRID2_5239); });
while ((({ double t82558 = j_44845; (t82558 < (num(n3_44843) - 2.0)); }) && less(element(rpm_44840, (j_44845 + 1.0)), Value(r4_44846), 0))) {
(j_44845 = (j_44845 + 1.0));
}
double x_44847 = ({ double t82560 = (r4_44846 - num(element(rpm_44840, j_44845))); (t82560 / ({ Value t82559 = element(rpm_44840, (j_44845 + 1.0)); (num(t82559) - num(element(rpm_44840, j_44845))); })); });
(void)({ double t82567 = k_44844; ({ const double t82566 = Jmax(0.0, num((less(Value(r4_44846), element(rpm_44840, 0.0), 0) ? Value(({ Value t82561 = element(nm_44841, 0.0); (num(t82561) * (0.45 + ((0.55 * r4_44846) / num(element(rpm_44840, 0.0))))); })) : (less(Value(r4_44846), element(rpm_44840, (num(n3_44843) - 1.0)), 1) ? element(nm_44841, (num(n3_44843) - 1.0)) : ({ Value t82565 = element(nm_44841, j_44845); add(t82565, Value(({ double t82564 = ({ Value t82562 = element(nm_44841, (j_44845 + 1.0)); (num(t82562) - num(element(nm_44841, j_44845))); }); (t82564 * num(({ const Value t82563[] = {Value(x_44847)}; call(G.clamp25_5238, undefined, t82563, uint32_t(1)); }))); }))); }))))); put(tq_44842, Value(t82567), Value(t82566)); t82566; }); });
}
} }
(void)(q2_44836 = made(SHAPE(803), {i_44835, get(f3_44839, NM(91), SITE(51363)), tq_44842, Value(({ double t82568 = (num(get(f3_44839, NM(2005), SITE(51364))) * 1.05); (t82568 / G.GRID2_5239); })), get(f3_44839, NM(2005), SITE(51365)), get(f3_44839, NM(2024), SITE(51366)), get(f3_44839, NM(2025), SITE(51367)), lengthOf(get(f3_44839, NM(2025), SITE(51368)), SITE(51369)), get(c2_44837, NM(2053), SITE(51370)), (equal(get(f3_44839, NM(2058), SITE(51372)), TX(2875)) ? get(f3_44839, NM(2054), SITE(51371)) : Value(0.0)), element(p_44838, 0.0), Value((0.602 * num(element(p_44838, 1.0)))), element(p_44838, 2.0), element(p_44838, 3.0), element(p_44838, 4.0), Value((0.6 * num(element(p_44838, 5.0)))), element(p_44838, 6.0), element(p_44838, 7.0), element(p_44838, 8.0), element(p_44838, 9.0), Value(({ Value t82569 = element(p_44838, 10.0); (num(t82569) * num(get(f3_44839, NM(183), SITE(51373)))); })), element(p_44838, 11.0), element(p_44838, 12.0), element(p_44838, 13.0)}));
(void)({ const Value t82570 = G.KNOWN3_5244; ({ const Value t82571[] = {i_44835, q2_44836}; invoke(t82570, NM(76), SITE(51374), t82571, uint32_t(2)); }); });
return q2_44836;
}
// corner3 159736
double f5448(Value d_44932, Value T6_44933, Value hum2_44934) { 
double a2_44935 = 200.0; double b_44936 = 20000.0;
if (((f5447(b_44936, T6_44933, hum2_44934) * num(d_44932)) < 12.0)) {
return b_44936;
}
{ double i_44937 = 0.0;
for (; (i_44937 < 18.0); (i_44937 = (i_44937 + 1.0))) {
{
double m3_44938 = std::sqrt(({ double t82686 = a2_44935; (t82686 * b_44936); }));
if (((f5447(m3_44938, T6_44933, hum2_44934) * num(d_44932)) < 12.0)) {
(void)(a2_44935 = m3_44938);
} else {
(void)(b_44936 = m3_44938);
}
}
} }
return a2_44935;
}
// function 164463
Value w5470(const Call& c) { (void)c;     Value a2_45032 = c[0]; Value q2_45033 = c[1]; 
return (({ Value t82932 = lengthOf(q2_45033, SITE(51670)); less(t82932, lengthOf(a2_45032, SITE(51671)), 1); }) ? q2_45033 : a2_45032);
}
// function 164731
Value w5498(const Call& c) { (void)c;     Value a2_45196 = c[0]; Value b_45197 = c[1]; 
return Value(({ double t83177 = (truthy(get(a2_45196, NM(1062), SITE(51884))) ? 1.0 : 0.0); (t83177 - (truthy(get(b_45197, NM(1062), SITE(51885))) ? 1.0 : 0.0)); }));
}
// things21 170509
Value f5587(Value s2_45673) { 
return ({ const Value t84159 = ({ Value t84157; t84157 = ({ const Value t84158 = get(s2_45673, NM(364), SITE(52911)); if (t84158.none()) goto L84156; get(t84158, NM(1477), SITE(52912)); }); L84156: t84157; }); truthy(t84159) ? t84159 : Value(array()); });
}
// buildable 170585
Value f5612(Value s2_45719, Value c2_45720, Value k_45721, Value need3_45438, Box* stamp3_45441) { Globals& G = *now_; 
Value q2_45722 = element(G.KITS_130, k_45721);
(void)({ const Value t84243[] = {({ const Value t84244 = q2_45722; !truthy(t84244) ? t84244 : element(f5593(s2_45719), k_45721); }), TX(3182)}; call(need3_45438, undefined, t84243, uint32_t(2)); });
(void)({ const Value t84245[] = {({ const Value t84248 = ({ const Value t84247 = c2_45720; !truthy(t84247) ? t84247 : Value(({ Value t84246 = get(c2_45720, NM(495), SITE(53001)); equal(t84246, get(q2_45722, NM(6), SITE(53002))); })); }); !truthy(t84248) ? t84248 : Value(!truthy(get(c2_45720, NM(456), SITE(53003)))); }), TX(3183)}; call(need3_45438, undefined, t84245, uint32_t(2)); });
(void)({ const Value t84249[] = {f5590(s2_45719, c2_45720, stamp3_45441), TX(3084)}; call(need3_45438, undefined, t84249, uint32_t(2)); });
return q2_45722;
}
// function 170739
Value w5634(const Call& c) { (void)c;   const Value e_45787 = c.fn->held_()[0];  Value x_45790 = c[0]; 
return Value(!equal(x_45790, e_45787));
}
// function 175093
Value w5930(const Call& c) { (void)c;     Value id_46865 = c[0]; 
return id_46865;
}
// function 175217
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46896 = c.fn->held_()[0];  Value c3_46908 = c[0]; 
return ({ const Value t88249 = ({ const Value t88248[] = {s2_46896, c3_46908}; call(G.ready6_5817, undefined, t88248, uint32_t(2)); }); truthy(t88249) ? t88249 : Value(less(get(c3_46908, NM(2000), SITE(56867)), Value(20.0), 1)); });
}
// d 175625
double f5998(Value i_47014) { Globals& G = *now_; 
return (truthy(element(G.T5_5721, i_47014)) ? ({ double t88648 = G.SHORT5_5807; (t88648 / (num(element(get(element(G.T5_5721, i_47014), NM(2022), SITE(57241)), 2.0)) / 3.6)); }) : 0.0);
}
// man 177206
Value f6103(Value t_47421, Value who3_47422, Value keys4_47423, Value base11_47424) { Globals& G = *now_; if (missing(base11_47424)) base11_47424 = Value(object()); 
double n3_47425 = 0.0;
while ((({ double t89574 = (n3_47425 + 1.0); less(Value(t89574), lengthOf(keys4_47423, SITE(57826)), 0); }) && less(element(element(keys4_47423, (n3_47425 + 1.0)), 0.0), t_47421, 2))) {
(n3_47425 = (n3_47425 + 1.0));
}
const Value t89575 = listOf(element(keys4_47423, n3_47425)); Value t0_47426 = element(t89575, 0.0); Value x02_47427 = element(t89575, 1.0); Value pose4_47428 = element(t89575, 2.0); Value t89576 = element(t89575, 3.0); if (t89576.undef()) t89576 = Value(object()); Value o_47429 = t89576; Value nx_47430 = element(keys4_47423, (n3_47425 + 1.0)); Value m3_47431 = ({ Obj* t89577 = object(7); t89577->put(NM(425), who3_47422); t89577->put(NM(7), x02_47427); t89577->put(NM(361), pose4_47428); t89577->put(NM(174), Value((num(t_47421) - num(t0_47426)))); t89577->put(NM(370), Value(1.0)); copyInto(t89577, base11_47424); copyInto(t89577, o_47429); Value{t89577}; });
if (truthy(({ const Value t89578 = nx_47430; !truthy(t89578) ? t89578 : Value((std::fabs((num(element(nx_47430, 1.0)) - num(x02_47427))) > 0.02)); }))) {
{
Value u_47432 = (truthy(get(o_47429, NM(1175), SITE(57827))) ? ({ const Value t89579[] = {t_47421, t0_47426, element(nx_47430, 0.0)}; call(G.S23_6024, undefined, t89579, uint32_t(3)); }) : ({ const Value t89580[] = {Value(({ double t89581 = (num(t_47421) - num(t0_47426)); (t89581 / (num(element(nx_47430, 0.0)) - num(t0_47426))); }))}; call(G.clamp44_6022, undefined, t89580, uint32_t(1)); }));
(void)({ const Value t89583 = ({ const Value t89582[] = {x02_47427, element(nx_47430, 1.0), u_47432}; call(G.mix19_6021, undefined, t89582, uint32_t(3)); }); set(m3_47431, NM(7), t89583, SITE(57828)); t89583; });
if (!truthy(get(o_47429, NM(1175), SITE(57829)))) {
{
(void)({ const double t89585 = ({ double t89584 = ((num(get(m3_47431, NM(7), SITE(57830))) - num(x02_47427)) / 0.42); (t89584 * Jsign((num(element(nx_47430, 1.0)) - num(x02_47427)))); }); set(m3_47431, NM(496), Value(t89585), SITE(57831)); t89585; });
(void)({ const double t89586 = Jsign((num(element(nx_47430, 1.0)) - num(x02_47427))); set(m3_47431, NM(370), Value(t89586), SITE(57832)); t89586; });
if (truthy(get(o_47429, NM(158), SITE(57833)))) {
{
(void)({ const double t89587 = (-num(get(m3_47431, NM(370), SITE(57834)))); set(m3_47431, NM(370), Value(t89587), SITE(57835)); t89587; });
(void)({ const double t89588 = (-num(get(m3_47431, NM(496), SITE(57836)))); set(m3_47431, NM(496), Value(t89588), SITE(57837)); t89588; });
}
}
}
}
}
}
return m3_47431;
}
Value w6103(const Call& c) { (void)c;  return Value(f6103(c[0], c[1], c[2], c[3])); }
// function 178642
Value w6224(const Call& c) { (void)c;     Value q2_47894 = c[0]; 
return Value((num(q2_47894) * 0.8));
}
// function 179542
Value w6298(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48104 = c.fn->held_()[0]; const double L5_48103 = num(c.fn->held_()[1]);   
return ({ const Value t91497[] = {p3_48104, Value(L5_48103), TX(4483)}; call(G.spanner_2439, undefined, t91497, uint32_t(3)); });
}
// x 180846
double f6407(Value t_48413) { Globals& G = *now_; 
return ((-9.0) * ({ double t92278 = (1.0 - (num(({ const Value t92276[] = {Value(Jmin(1.0, (num(t_48413) / 4.0)))}; call(G.ease21_6188, undefined, t92276, uint32_t(1)); })) * 0.2)); (t92278 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92277[] = {Value((num(t_48413) / 4.0))}; call(G.clamp49_6187, undefined, t92277, uint32_t(1)); }))), 2.0)))); }));
}
// silence 180867
Value f6414(Value c2_48426, Value d_48427) { 
const Value t92303 = c2_48426; needObject(t92303); Value P15_48428 = get(t92303, NM(876), SITE(59291)); Value G22_48429 = get(t92303, NM(703), SITE(59292)); bool v_48430 = equal(get(d_48427, NM(152), SITE(59293)), TX(4684)); Value X_48431 = ({ Value t92304 = get(G22_48429, NM(166), SITE(59294)); add(t92304, Value((equal(get(d_48427, NM(152), SITE(59295)), TX(2747)) ? 0.95 : 0.45))); }); bool hall5_48432 = equal(get(c2_48426, NM(673), SITE(59296)), TX(3159)); double len3_48433 = 7.5; bool mute_48434 = (v_48430 || equal(get(d_48427, NM(152), SITE(59297)), TX(2747)));
return made(SHAPE(1062), {Value(len3_48433), Value((mute_48434 ? 0.0 : (len3_48433 - 0.1))), (mute_48434 ? null : listed({Value(0.62)})), (equal(get(d_48427, NM(152), SITE(59301)), TX(4698)) ? listed({Value((num(add(add(Value((num(get(G22_48429, NM(394), SITE(59298))) - 1.1)), X_48431), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48432 ? listed({Value((num(add(add(get(G22_48429, NM(394), SITE(59299)), X_48431), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G22_48429, NM(394), SITE(59300)), X_48431), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6415, "at", 1, {X_48431, Value(v_48430), d_48427, G22_48429}, 2))});
}
// fx 180872
Value w6416(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48427 = c.fn->held_()[0]; const Value G22_48429 = c.fn->held_()[1]; const Value t_48435 = c.fn->held_()[2];  Value x_48438 = c[0]; Value V5_48439 = c[1]; 
if (equal(get(d_48427, NM(152), SITE(59306)), TX(2747))) {
(void)({ const Value t92313[] = {x_48438, V5_48439, G22_48429, t_48435, Value(0.5)}; call(G.fumes2_6224, undefined, t92313, uint32_t(5)); });
}
return undefined;
}
// view 181034
Value w6478(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48608 = c.fn->held_()[0]; const Value G22_48609 = c.fn->held_()[1];  Value t_48617 = c[0]; 
return (less(t_48617, Value(9.6), 0) ? listed({({ const Value t92599[] = {Value((num(get(P15_48608, NM(186), SITE(59510))) - 0.4)), Value((num(get(P15_48608, NM(186), SITE(59511))) - 0.1)), ({ const Value t92600[] = {t_48617, Value(1.0), Value(3.0)}; call(G.S37_6191, undefined, t92600, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92599, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G22_48609, NM(394), SITE(59512)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 181290
Value w6536(const Call& c) { (void)c;     Value p2_48843 = c[0]; 
return ({ const Value t93009 = p2_48843; ({ const Value t93010[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93009, NM(239), SITE(59801), t93010, uint32_t(3)); }); });
}
// function 188813
Value w6770(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49833 = c.fn->held_()[0];  Value p3_49852 = c[0]; 
return ({ const Value t94919[] = {p3_49852, Value(0.0), Value(0.0), Value(0.043), get(f3_49833, NM(895), SITE(61137)), Value(less(get(f3_49833, NM(1236), SITE(61138)), Value(0.3), 1))}; call(G.patch5_6566, undefined, t94919, uint32_t(6)); });
}
// howFar 193280
Value f6805() { Globals& G = *now_; 
if (!truthy(get(G.S43_6759, NM(680), SITE(61258)))) {
(void)({ Value t95130 = G.S43_6759; ({ const Value t95129 = ((equal(get(G.S43_6759, NM(1221), SITE(61261)), TX(52)) && !looseEqual(({ Value t95127; t95127 = ({ const Value t95128 = G.place8_6762; if (t95128.none()) goto L95126; get(t95128, NM(382), SITE(61262)); }); L95126: t95127; }), null)) ? get(G.place8_6762, NM(382), SITE(61259)) : get(G.S43_6759, NM(57), SITE(61260))); set(t95130, NM(1450), t95129, SITE(61263)); t95129; }); });
}
return undefined;
}
// called2 193871
Value f6831(Value et_50029, Value v_50030) { Globals& G = *now_; 
Value t_50031 = get(G.host4_6740, NM(219), SITE(61700)); Value rv_50032 = get(G.S43_6759, NM(2550), SITE(61701)); Value mine7_50033 = add(get(t_50031, NM(1591), SITE(61702)), et_50029); Value b_50034 = ({ const Value t95477[] = {get(G.S43_6759, NM(495), SITE(61703))}; call(G.best_6790, undefined, t95477, uint32_t(1)); }); bool foul_50035 = less(get(t_50031, NM(1910), SITE(61704)), Value(0.0), 1); Value won_50036 = (truthy(({ Value t95483; t95483 = get(({ const Value t95484 = get(G.S43_6759, NM(680), SITE(61707)); if (t95484.none()) goto L95482; get(t95484, NM(617), SITE(61708)); }), NM(2195), SITE(61709)); L95482: t95483; })) ? ({ const Value t95478 = G.runs4_7085; ({ const Value t95479[] = {({ const Value t95480 = G.runs4_7085; ({ const Value t95481[] = {t_50031}; invoke(t95480, NM(2071), SITE(61705), t95481, uint32_t(1)); }); })}; invoke(t95478, NM(2219), SITE(61706), t95479, uint32_t(1)); }); }) : null); Value d_50037 = (truthy(won_50036) ? Value(({ double t95485 = (truthy(get(won_50036, NM(154), SITE(61710))) ? 1.0 : (-1.0)); (t95485 * num((equal(get(won_50036, NM(2291), SITE(61712)), TX(965)) ? get(won_50036, NM(2292), SITE(61711)) : Value(0.5)))); })) : (truthy(({ const Value t95486 = rv_50032; !truthy(t95486) ? t95486 : Value(!looseEqual(get(rv_50032, NM(732), SITE(61714)), null)); })) ? Value((num(get(rv_50032, NM(732), SITE(61713))) - num(mine7_50033))) : null)); bool rec_50038 = ((!foul_50035 && !truthy(get(get(G.S43_6759, NM(617), SITE(61715)), NM(754), SITE(61716)))) && (!truthy(b_50034) || less(et_50029, get(b_50034, NM(2089), SITE(61717)), 0))); Value out10_50039 = Value(array());
if (truthy(({ const Value t95488 = ({ const bool t95487 = !foul_50035; t95487 ? Value(t95487) : won_50036; }); !truthy(t95488) ? t95488 : Value(!looseEqual(d_50037, null)); }))) {
{
if (((std::fabs(num(d_50037)) < 0.06) && !foul_50035)) {
(void)({ const Value t95489 = out10_50039; ({ const Value t95490[] = {TX(1071), Value(0.1)}; invoke(t95489, NM(2), SITE(61718), t95490, uint32_t(2)); }); });
}
(void)({ const Value t95491 = out10_50039; ({ const Value t95492[] = {add((less(d_50037, Value(0.0), 1) ? TX(264) : TX(5060)), ((std::fabs(num(d_50037)) < 0.06) ? TX(209) : ((std::fabs(num(d_50037)) > 1.5) ? TX(3783) : TX(2)))), Value(0.12)}; invoke(t95491, NM(2), SITE(61719), t95492, uint32_t(2)); }); });
}
} else {
if ((foul_50035 && !looseEqual(d_50037, null))) {
(void)({ const Value t95493 = out10_50039; ({ const Value t95494[] = {TX(5060), Value(0.12)}; invoke(t95493, NM(2), SITE(61720), t95494, uint32_t(2)); }); });
} else {
if (!foul_50035) {
(void)({ const Value t95495 = out10_50039; ({ const Value t95496[] = {TX(5061), Value(0.15)}; invoke(t95495, NM(2), SITE(61721), t95496, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95497 = out10_50039; ({ const Value t95498[] = {({ const Value t95499 = G.pa_6741; ({ const Value t95500[] = {et_50029, v_50030, Value((less(d_50037, Value(0.0), 1) || (rec_50038 && !!truthy(b_50034)))), Value((less(d_50037, Value(0.0), 0) && !truthy(({ const bool t95501 = rec_50038; !t95501 ? Value(t95501) : b_50034; }))))}; invoke(t95499, NM(2555), SITE(61722), t95500, uint32_t(4)); }); })}; invoke(t95497, NM(2), SITE(61723), t95498, uint32_t(1)); }); });
if (truthy(({ const bool t95502 = rec_50038; !t95502 ? Value(t95502) : b_50034; }))) {
(void)({ const Value t95503 = out10_50039; ({ const Value t95504[] = {Value(0.2), TX(3550)}; invoke(t95503, NM(2), SITE(61724), t95504, uint32_t(2)); }); });
}
(void)({ const Value t95505 = G.pa_6741; ({ const Value t95506[] = {Value(2.0), out10_50039}; invoke(t95505, NM(1173), SITE(61725), t95506, uint32_t(2)); }); });
if (((!foul_50035 && !truthy(get(get(G.S43_6759, NM(617), SITE(61726)), NM(754), SITE(61727)))) && less(et_50029, Value((num(get(({ Value t95508 = get(({ Value t95507 = G.cars5_6737; element(t95507, get(G.S43_6759, NM(495), SITE(61728))); }), NM(1450), SITE(61729)); element(t95508, get(G.S43_6759, NM(1450), SITE(61730))); }), NM(2021), SITE(61731))) * 1.35)), 1))) {
(void)({ const Value t95509 = G.pa_6741; ({ const Value t95510[] = {Value(0.0), Value(0.3), TX(5062)}; invoke(t95509, NM(1173), SITE(61732), t95510, uint32_t(3)); }); });
}
(void)({ const Value t95511 = G.stand8_6742; ({ const Value t95512[] = {TX(5063), made(SHAPE(1223), {et_50029, v_50030, (foul_50035 ? null : d_50037), Value((rec_50038 && !!truthy(b_50034))), ({ Value t95514; t95514 = ({ const Value t95515 = b_50034; if (t95515.none()) goto L95513; get(t95515, NM(2089), SITE(61733)); }); L95513: t95514; }), Value(foul_50035)})}; invoke(t95511, NM(220), SITE(61734), t95512, uint32_t(2)); }); });
(void)({ const Value t95516[] = {Value(23.0), Value((truthy(({ const bool t95517 = rec_50038; !t95517 ? Value(t95517) : b_50034; })) ? 1.1 : ((looseEqual(d_50037, null) || less(d_50037, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6803, undefined, t95516, uint32_t(2)); });
return undefined;
}
// send 197305
Value w6902(const Call& c) { Globals& G = *now_; (void)c;     Value k_50321 = c[0]; Value v_50322 = c[1]; 
return ({ const Value t97207 = G.host4_6740; ({ const Value t97208[] = {TX(3008), made(SHAPE(1209), {k_50321, v_50322})}; invoke(t97207, NM(2527), SITE(63608), t97208, uint32_t(2)); }); });
}
// getItem 13
Value w6928(const Call& c) { (void)c;      
return null;
}
// constructor 160
Value w6959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t97627 = c[0]; if (t97627.undef()) t97627 = Value(3.0); Value most2_50407 = t97627; Value t97628 = c[1]; if (t97628.undef()) t97628 = Value(1.7); Value least_50408 = t97628; Value t97629 = c[2]; if (t97629.undef()) t97629 = most2_50407; Value roll5_50409 = t97629; 
(void)({ const Value t97630 = most2_50407; set(self, NM(13), t97630, SITE(64033)); t97630; });
(void)({ const Value t97631 = least_50408; set(self, NM(1666), t97631, SITE(64034)); t97631; });
(void)({ const Value t97632 = roll5_50409; set(self, NM(374), t97632, SITE(64035)); t97632; });
(void)({ const Value t97633 = most2_50407; set(self, NM(3), t97633, SITE(64036)); t97633; });
(void)({ const double t97634 = 1.0; set(self, NM(152), Value(t97634), SITE(64037)); t97634; });
(void)({ const double t97635 = 0.0; set(self, NM(1154), Value(t97635), SITE(64038)); t97635; });
(void)({ const double t97636 = 0.0; set(self, NM(802), Value(t97636), SITE(64039)); t97636; });
(void)({ const double t97637 = 0.0; set(self, NM(989), Value(t97637), SITE(64040)); t97637; });
(void)({ const double t97638 = 8.0; set(self, NM(1069), Value(t97638), SITE(64041)); t97638; });
(void)({ const double t97639 = 16.0; set(self, NM(2667), Value(t97639), SITE(64042)); t97639; });
(void)({ const double t97640 = 0.0; set(self, NM(433), Value(t97640), SITE(64043)); t97640; });
(void)({ const double t97641 = 1000000000.0; set(self, NM(145), Value(t97641), SITE(64044)); t97641; });
(void)({ const double t97642 = 0.0; set(self, NM(1286), Value(t97642), SITE(64045)); t97642; });
(void)({ const bool t97643 = false; set(self, NM(2668), Value(t97643), SITE(64046)); t97643; });
(void)({ const bool t97644 = false; set(self, NM(2669), Value(t97644), SITE(64047)); t97644; });
(void)({ const double t97645 = 0.0; set(self, NM(723), Value(t97645), SITE(64048)); t97645; });
(void)({ const double t97646 = 0.0; set(self, NM(1236), Value(t97646), SITE(64049)); t97646; });
(void)({ const Value t97647 = null; set(self, NM(1305), t97647, SITE(64050)); t97647; });
(void)({ const double t97648 = 0.0; set(self, NM(2670), Value(t97648), SITE(64051)); t97648; });
(void)({ const double t97649 = 0.0; set(self, NM(1764), Value(t97649), SITE(64052)); t97649; });
(void)({ const double t97650 = 0.0; set(self, NM(126), Value(t97650), SITE(64053)); t97650; });
return self;
}
// glare 841
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50696 = c[0]; Value ride6_50697 = c[1]; 
(void)({ Value t98431 = G.HUD_71; ({ const Value t98430 = (truthy(({ const bool t98429 = equal(mic_50696, Value(1.0)); !t98429 ? Value(t98429) : ({ Value t98427; t98427 = ({ const Value t98428 = ride6_50697; if (t98428.none()) goto L98426; get(t98428, NM(2629), SITE(64808)); }); L98426: t98427; }); })) ? ({ const Value t98424[] = {Value(((num(({ const Value t98425 = get(ride6_50697, NM(1223), SITE(64807)); truthy(t98425) ? t98425 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98424, uint32_t(1)); }) : Value(0.0)); set(t98431, NM(1444), t98430, SITE(64809)); t98430; }); });
return undefined;
}
// function 1000
Value w7082(const Call& c) { (void)c;     Value q2_50834 = c[0]; 
return ({ Value t98799 = element(q2_50834, 0.0); add(t98799, Value(std::ceil(num(element(q2_50834, 1.0))))); });
}
// topOf2 1514
Value f7151(Value km_51216, Value U2_51179) { 
return (f7150(U2_51179) ? Value((std::ceil((((num(km_51216) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51216);
}
// live 2547
Value w7233(const Call& c) { (void)c; Value self = c.self;  const Value water5_51173 = c.fn->held_()[0]; const Value fuel2_51174 = c.fn->held_()[1]; const Value oilP2_51171 = c.fn->held_()[2]; const Value clk2_51168 = c.fn->held_()[3]; const Value clamp64_51170 = c.fn->held_()[4]; const Value SANS3_51182 = c.fn->held_()[5]; const Value SOFT11_51186 = c.fn->held_()[6]; const Value U2_51179 = c.fn->held_()[7];  Value p_51777 = c[0]; Value S44_51778 = c[1]; Value D11_51779 = c[2]; Value v_51780 = c[3]; 
Value t_51781 = get(v_51780, NM(174), SITE(66640)); Value N8_51782 = TX(5869); const Value t100974 = listOf(get(self, NM(207), SITE(66641))); Value l_51783 = element(t100974, 0.0); Value m3_51784 = element(t100974, 1.0); Value q2_51785 = element(t100974, 2.0); const Value t100975 = listOf(get(self, NM(329), SITE(66642))); Value a2_51786 = element(t100975, 0.0); Value b_51787 = element(t100975, 1.0); Value r4_51788 = element(t100975, 2.0);
(void)({ const Value t100981 = listed({listed({TX(5829), ({ const Value t100976 = get(v_51780, NM(220), SITE(66643)); !truthy(t100976) ? t100976 : Value(!truthy(get(t_51781, NM(2531), SITE(66644)))); })}), listed({TX(5829), ({ const Value t100979 = ({ const Value t100977 = get(v_51780, NM(220), SITE(66645)); !truthy(t100977) ? t100977 : get(t_51781, NM(2531), SITE(66646)); }); !truthy(t100979) ? t100979 : Value(less(({ const Value t100978 = get(t_51781, NM(2694), SITE(66647)); truthy(t100978) ? t100978 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t100980 = get(v_51780, NM(220), SITE(66648)); !truthy(t100980) ? t100980 : Value(!!truthy(get(t_51781, NM(2695), SITE(66649)))); })}), listed({TX(5829), Value(!!truthy(get(t_51781, NM(1512), SITE(66650))))})}); ({ const Value t100982[] = {Value(function(w7234, "", 2, {p_51777}, 2))}; invoke(t100981, NM(21), SITE(66651), t100982, uint32_t(1)); }); });
(void)({ const Value t100986 = listed({listed({({ const Value t100983[] = {t_51781}; call(water5_51173, undefined, t100983, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t100984[] = {t_51781, D11_51779}; call(fuel2_51174, undefined, t100984, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t100985[] = {t_51781}; call(oilP2_51171, undefined, t100985, uint32_t(1)); }), Value(72.0)})}); ({ const Value t100987[] = {Value(function(w7235, "", 1, {clk2_51168, clamp64_51170, p_51777, N8_51782, l_51783, q2_51785, m3_51784}, 2))}; invoke(t100986, NM(21), SITE(66652), t100987, uint32_t(1)); }); });
(void)({ Value t100988 = get(v_51780, NM(1110), SITE(66653)); f7147(p_51777, t100988, a2_51786, add(b_51787, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT11_51186); });
(void)({ const Value t100989 = p_51777; ({ const Value t100990[] = {get(v_51780, NM(38), SITE(66654)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t100991 = v_51780; ({ const Value t100992[] = {TX(5859), TX(5870)}; invoke(t100991, NM(190), SITE(66655), t100992, uint32_t(2)); }); }), ({ Obj* t100993 = object(2); copyInto(t100993, SANS3_51182); t100993->put(NM(1960), Value(18.0)); Value{t100993}; })}; invoke(t100989, NM(2731), SITE(66656), t100990, uint32_t(6)); }); });
for (Walk t100994(listed({listed({a2_51786, b_51787, ({ const Value t100996[] = {Value(((-132.0) + (264.0 * num(f7152(v_51780, Value(400.0), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100996, uint32_t(1)); }), Value((num(r4_51788) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t100997 = p_51777; ({ const Value t100998[] = {S44_51778, get(v_51780, NM(0), SITE(66657))}; invoke(t100997, NM(1502), SITE(66658), t100998, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t100994.next();) { const Value t100995 = listOf(t100994.now()); Value X_51795 = element(t100995, 0.0); Value y_51796 = element(t100995, 1.0); Value w_51797 = element(t100995, 2.0); Value n3_51798 = element(t100995, 3.0); Value h4_51799 = element(t100995, 4.0);
{
(void)({ const Value t100999 = p_51777; ({ const Value t101000[] = {X_51795, y_51796, w_51797, TX(5533), n3_51798, Value(3.6), N8_51782, Value(10.0)}; invoke(t100999, NM(1512), SITE(66659), t101000, uint32_t(8)); }); });
(void)({ const Value t101001 = p_51777; ({ const Value t101002[] = {X_51795, y_51796, h4_51799, TX(676)}; invoke(t101001, NM(349), SITE(66660), t101002, uint32_t(4)); }); });
(void)({ const Value t101003 = p_51777; ({ const Value t101004[] = {X_51795, y_51796, h4_51799, Value(1.0), TX(4415)}; invoke(t101003, NM(48), SITE(66661), t101004, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2856
Value w7259(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51168 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value p_51967 = c.fn->held_()[2]; const Value N8_51972 = c.fn->held_()[3];  const Value t101489 = listOf(c[0]); Value f3_51975 = element(t101489, 0.0); Value i_51976 = element(t101489, 1.0); Value d_51977 = element(t101489, 2.0); 
const Value t101490 = listOf(element(get(self, NM(1253), SITE(66940)), i_51976)); Value X_51978 = element(t101490, 0.0); Value y_51979 = element(t101490, 1.0); Value w_51980 = ({ const Value t101491[] = {Value((num(d_51977) * (130.0 - (80.0 * num(({ const Value t101492[] = {f3_51975, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t101492, uint32_t(3)); }))))))}; call(clk2_51168, undefined, t101491, uint32_t(1)); });
(void)({ const Value t101493 = p_51967; ({ const Value t101494[] = {N8_51972, Value(2.0), add(X_51978, Value((std::cos(num(w_51980)) * 5.0))), add(y_51979, Value((std::sin(num(w_51980)) * 5.0))), add(X_51978, Value((std::cos(num(w_51980)) * 23.0))), add(y_51979, Value((std::sin(num(w_51980)) * 23.0)))}; invoke(t101493, NM(49), SITE(66941), t101494, uint32_t(6)); }); });
return undefined;
}
// max 3253
Value w7294(const Call& c) { (void)c;     Value r4_52228 = c[0]; 
return Value((std::ceil(((num(r4_52228) * 1.1) / 1000.0)) * 1000.0));
}
// weave 5005
Value w7430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// up 5704
Value w7485(const Call& c) { (void)c;     Value f3_53332 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53332) * 1.5)))));
}
// cell 6727
Value w7591(const Call& c) { (void)c; Value self = c.self;    Value p_53813 = c[0]; Value f3_53814 = c[1]; Value c2_53815 = c[2]; 
(void)({ const Value t106270 = p_53813; ({ const Value t106271[] = {Value((num(({ const Value t106272 = self; ({ const Value t106273[] = {f3_53814}; invoke(t106272, NM(477), SITE(69951), t106273, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_53815}; invoke(t106270, NM(120), SITE(69952), t106271, uint32_t(5)); }); });
return undefined;
}
// each 7037
Value w7622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53982 = c[0]; Value L5_53983 = c[1]; Value f3_53984 = c[2]; 
(void)({ const Value t106677 = get(L5_53983, NM(2766), SITE(70285)); ({ const Value t106678[] = {Value(function(w7623, "", 2, {x_53982, f3_53984, self}, 2))}; invoke(t106677, NM(21), SITE(70286), t106678, uint32_t(1)); }); });
return undefined;
}
// v 7507
Value w7668(const Call& c) { (void)c;     Value t_54239 = c[0]; 
return ({ const Value t107342 = get(t_54239, NM(2054), SITE(71030)); truthy(t107342) ? t107342 : Value(0.0); });
}
// wantOf 9575
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55135 = c[0]; Value R6_55136 = c[1]; Value road7_55137 = c[2]; 
Value a2_55138 = ({ const Value t109419 = ({ Value t109416; t109416 = ({ const Value t109418 = ({ Value t109417 = G.USE_301; element(t109417, get(land2_55135, NM(80), SITE(72887))); }); if (t109418.none()) goto L109415; element(t109418, road7_55137); }); L109415: t109416; }); truthy(t109419) ? t109419 : Value(object()); }); Value b_55139 = ({ const Value t109421 = get(R6_55136, NM(2855), SITE(72888)); truthy(t109421) ? t109421 : ((equal(get(R6_55136, NM(691), SITE(72890)), Value(3.0)) && equal(road7_55137, TX(621))) ? made(SHAPE(1410), {Value(1.0)}) : ((equal(get(R6_55136, NM(691), SITE(72889)), Value(2.0)) && !equal(road7_55137, TX(621))) ? ({ Obj* t109420 = object(1); { const Name k_ = nameOf((equal(road7_55137, TX(492)) ? TX(2301) : TX(6824))); t109420->put(k_, Value(1.0)); } Value{t109420}; }) : null)); });
return (truthy(b_55139) ? b_55139 : a2_55138);
}
// trackZ 9665
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55149 = c[0]; Value k_55150 = c[1]; 
double e_55151 = ({ double t109437 = (truthy(double(i32(num(k_55150)) & i32(1.0))) ? 1.0 : (-1.0)); (t109437 * G.TRACK_313); }); double l_55152 = double(i32(num(k_55150)) >> (u32(1.0) & 31)); double n3_55153 = Jround(num(add(get(q2_55149, NM(126), SITE(72897)), Value(0.3))));
return ((l_55152 < n3_55153) ? Value((({ double t109439 = G.OURS_289; (t109439 + ({ double t109438 = G.LANE_288; (t109438 * Jmin(l_55152, (num(get(q2_55149, NM(126), SITE(72898))) - 1.0))); })); }) + e_55151)) : add(({ Value t109442 = ({ const Value t109440[] = {q2_55149}; call(G.base_295, undefined, t109440, uint32_t(1)); }); add(t109442, Value(({ double t109441 = G.LANE_288; (t109441 * Jmin((l_55152 - n3_55153), Jmax(0.0, (num(get(q2_55149, NM(302), SITE(72899))) - 1.0)))); }))); }), Value(e_55151)));
}
// bush3 10071
Value f7927(double X_55438, double z_55439, double W9_55440, double H7_55441, Value col_55442, double k_55443, Value f3_55390, Value dz_55391, double sm_55406, Value PX_55392, Value PY_55393, Value world_55394, Value q2_55404, Value box11_55400, Value right2_55401, Value open11_55407, Value c2_55389, Value css12_55397) { Globals& G = *now_; 
double m3_55444 = (num(f3_55390) / num(add(Value(z_55439), dz_55391))); double sx_55445 = (sm_55406 * m3_55444); double w_55446 = (W9_55440 * m3_55444); Value x_55447 = ({ const Value t110075[] = {Value(X_55438), Value(z_55439)}; call(PX_55392, undefined, t110075, uint32_t(2)); }); Value y_55448 = ({ const Value t110076[] = {({ const Value t110077 = world_55394; ({ const Value t110078[] = {Value(X_55438)}; invoke(t110077, NM(42), SITE(73428), t110078, uint32_t(1)); }); }), Value(z_55439)}; call(PY_55393, undefined, t110076, uint32_t(2)); }); double a2_55449 = (((w_55446 / (w_55446 + sx_55445)) * num(q2_55404)) * k_55443);
if (((({ Value t110079 = add(add(x_55447, Value(w_55446)), Value(sx_55445)); less(t110079, get(box11_55400, NM(7), SITE(73429)), 0); }) || less(Value(((num(x_55447) - w_55446) - sx_55445)), right2_55401, 1)) || !truthy(({ const Value t110080[] = {Value(X_55438)}; call(open11_55407, undefined, t110080, uint32_t(1)); })))) {
return undefined;
}
double h4_55450 = (H7_55441 * m3_55444); double x02_55451 = (num(x_55447) - ((w_55446 + sx_55445) / 2.0)); Value x12_55452 = add(x_55447, Value(((w_55446 + sx_55445) / 2.0))); Value g_55453 = ({ const Value t110081 = c2_55389; ({ const Value t110082[] = {Value(x02_55451), Value(0.0), x12_55452, Value(0.0)}; invoke(t110081, NM(301), SITE(73430), t110082, uint32_t(4)); }); }); Value e_55454 = ({ const Value t110083[] = {Value((sx_55445 / (w_55446 + sx_55445))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110083, uint32_t(3)); });
(void)({ const Value t110084 = g_55453; ({ const Value t110085[] = {Value(0.0), ({ const Value t110086[] = {col_55442, Value(0.0)}; call(css12_55397, undefined, t110086, uint32_t(2)); })}; invoke(t110084, NM(45), SITE(73431), t110085, uint32_t(2)); }); });
(void)({ const Value t110087 = g_55453; ({ const Value t110088[] = {e_55454, ({ const Value t110089[] = {col_55442, Value(a2_55449)}; call(css12_55397, undefined, t110089, uint32_t(2)); })}; invoke(t110087, NM(45), SITE(73432), t110088, uint32_t(2)); }); });
(void)({ const Value t110090 = g_55453; ({ const Value t110091[] = {Value((1.0 - num(e_55454))), ({ const Value t110092[] = {col_55442, Value(a2_55449)}; call(css12_55397, undefined, t110092, uint32_t(2)); })}; invoke(t110090, NM(45), SITE(73433), t110091, uint32_t(2)); }); });
(void)({ const Value t110093 = g_55453; ({ const Value t110094[] = {Value(1.0), ({ const Value t110095[] = {col_55442, Value(0.0)}; call(css12_55397, undefined, t110095, uint32_t(2)); })}; invoke(t110093, NM(45), SITE(73434), t110094, uint32_t(2)); }); });
(void)({ const Value t110096 = g_55453; set(c2_55389, NM(27), t110096, SITE(73435)); t110096; });
(void)({ const Value t110097 = c2_55389; invoke(t110097, NM(119), SITE(73436), nullptr, uint32_t(0)); });
(void)({ const Value t110098 = c2_55389; ({ const Value t110099[] = {x_55447, y_55448, Value(((w_55446 + sx_55445) / 2.0)), Value(h4_55450), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110098, NM(324), SITE(73437), t110099, uint32_t(7)); }); });
(void)({ const Value t110100 = c2_55389; invoke(t110100, NM(204), SITE(73438), nullptr, uint32_t(0)); });
return undefined;
}
// function 11279
Value w8060(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56048 = c[0]; 
return ({ const Value t111125 = K2_56044; ({ const Value t111126[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56048) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56048) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111125, NM(570), SITE(73909), t111126, uint32_t(5)); }); });
}
// nose 12230
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56292 = c[0]; 
(void)({ const Value t111938 = P15_56292; ({ const Value t111939[] = {({ const Value t111940[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t111940, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111938, NM(127), SITE(74153), t111939, uint32_t(4)); }); });
(void)({ const Value t111941[] = {P15_56292, TX(6991), TX(6992)}; call(G.line_468, undefined, t111941, uint32_t(3)); });
(void)f115(P15_56292, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t111942[] = {P15_56292, Value(92.0)}; call(G.vanface_498, undefined, t111942, uint32_t(2)); });
Value d_56293 = ({ const Value t111943[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111943, uint32_t(7)); });
(void)({ const Value t111944[] = {P15_56292, d_56293, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t111944, uint32_t(4)); });
(void)({ const Value t111945[] = {P15_56292, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t111945, uint32_t(9)); });
(void)({ const Value t111946[] = {P15_56292, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7226, undefined, t111946, uint32_t(7)); });
(void)({ const Value t111947[] = {P15_56292, ({ const Value t111948[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111948, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t111947, uint32_t(4)); });
(void)({ const Value t111949 = P15_56292; ({ const Value t111950[] = {({ const Value t111951[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111951, uint32_t(4)); }), TX(70)}; invoke(t111949, NM(129), SITE(74154), t111950, uint32_t(2)); }); });
(void)({ const Value t111952[] = {P15_56292, Value(59.0), TX(121)}; call(G.plate_7227, undefined, t111952, uint32_t(3)); });
return undefined;
}
// vents 12439
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56327 = c[0]; Value x02_56328 = c[1]; Value x12_56329 = c[2]; Value y02_56330 = c[3]; Value y12_56331 = c[4]; Value n3_56332 = c[5]; Value t112174 = c[6]; if (t112174.undef()) t112174 = TX(70); Value col_56333 = t112174; 
Value d_56334 = ({ const Value t112175[] = {x02_56328, y02_56330, x12_56329, y12_56331, Value(1.5)}; call(G.bx3_445, undefined, t112175, uint32_t(5)); });
(void)({ const Value t112176 = P15_56327; ({ const Value t112177[] = {d_56334, TX(119), Value(0.55)}; invoke(t112176, NM(116), SITE(74211), t112177, uint32_t(3)); }); });
{ double i_56335 = 0.0;
for (; less(Value(i_56335), n3_56332, 0); (i_56335 = (i_56335 + 1.0))) {
{
Value y_56336 = ({ const Value t112179[] = {({ const Value t112180[] = {y02_56330, y12_56331, Value(((i_56335 + 0.5) / num(n3_56332)))}; call(G.I_443, undefined, t112180, uint32_t(3)); })}; call(G.N2_442, undefined, t112179, uint32_t(1)); });
(void)({ const Value t112181 = P15_56327; ({ const Value t112182[] = {glue({TX(89), add(x02_56328, Value(1.5)), TX(1), y_56336, TX(69), Value((num(x12_56329) - 1.5)), TX(1), y_56336}), Value(1.3), col_56333, Value(0.9)}; invoke(t112181, NM(117), SITE(74212), t112182, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 13230
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56456 = c[0]; 
(void)({ const Value t113174[] = {P15_56456, ({ const Value t113175[] = {G.TROL_514}; call(G.shell_450, undefined, t113175, uint32_t(1)); }), Value(function(w8218, "", 0, {P15_56456}, 2))}; call(G.inside3_452, undefined, t113174, uint32_t(3)); });
(void)({ const Value t113176 = P15_56456; ({ const Value t113177[] = {({ const Value t113178[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113178, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113176, NM(116), SITE(74496), t113177, uint32_t(2)); }); });
(void)({ const Value t113179 = P15_56456; ({ const Value t113180[] = {({ const Value t113181[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113181, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113179, NM(117), SITE(74497), t113180, uint32_t(4)); }); });
(void)f115(P15_56456, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113182 = P15_56456; ({ const Value t113183[] = {({ const Value t113184[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113184, uint32_t(4)); }), TX(120)}; invoke(t113182, NM(129), SITE(74498), t113183, uint32_t(2)); }); });
(void)({ const Value t113185 = P15_56456; ({ const Value t113186[] = {({ const Value t113187[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113187, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113185, NM(128), SITE(74499), t113186, uint32_t(4)); }); });
(void)({ const Value t113188 = P15_56456; ({ const Value t113189[] = {({ const Value t113190[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113190, uint32_t(3)); }), TX(165)}; invoke(t113188, NM(116), SITE(74500), t113189, uint32_t(2)); }); });
(void)({ const Value t113191 = P15_56456; ({ const Value t113192[] = {({ const Value t113193[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113193, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113191, NM(117), SITE(74501), t113192, uint32_t(4)); }); });
(void)({ const Value t113194 = P15_56456; ({ const Value t113195[] = {({ const Value t113196[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113196, uint32_t(3)); }), TX(118)}; invoke(t113194, NM(116), SITE(74502), t113195, uint32_t(2)); }); });
(void)({ const Value t113197 = P15_56456; ({ const Value t113198[] = {({ const Value t113199[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113199, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113197, NM(127), SITE(74503), t113198, uint32_t(4)); }); });
(void)f96(P15_56456, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113200 = P15_56456; ({ const Value t113201[] = {TX(143), ({ const Value t113202[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113202, uint32_t(3)); })}; invoke(t113200, NM(133), SITE(74504), t113201, uint32_t(2)); }); });
for (Walk t113203(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113203.next();) { Value x_56457 = t113203.now();
(void)({ const Value t113204 = P15_56456; ({ const Value t113205[] = {({ const Value t113206[] = {Value((num(x_56457) - 12.0)), Value(56.0), add(x_56457, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113206, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113204, NM(117), SITE(74505), t113205, uint32_t(4)); }); });
}
(void)({ const Value t113207 = P15_56456; ({ const Value t113208[] = {({ const Value t113209[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113209, uint32_t(4)); }), TX(119)}; invoke(t113207, NM(116), SITE(74506), t113208, uint32_t(2)); }); });
{ double x_56458 = 8.0;
for (; (x_56458 < 100.0); (void)(x_56458 = (x_56458 + 14.0))) {
(void)({ const Value t113211 = P15_56456; ({ const Value t113212[] = {glue({TX(89), Value(x_56458), TX(7057), Value((x_56458 + 1.0)), TX(7058)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113211, NM(128), SITE(74507), t113212, uint32_t(4)); }); });
} }
(void)({ const Value t113213[] = {P15_56456, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113213, uint32_t(6)); });
return undefined;
}
// back 13558
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56511 = c[0]; 
(void)f117(P15_56511, 121.0, 122.0, 392.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113443[] = {P15_56511, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113443, uint32_t(4)); });
(void)f118(P15_56511, 118.0, undefined);
(void)({ const Value t113444[] = {P15_56511, Value(128.0)}; call(G.sheets_522, undefined, t113444, uint32_t(2)); });
(void)({ const Value t113445[] = {P15_56511, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113445, uint32_t(3)); });
return undefined;
}
// bare 14368
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56652 = c[0]; Value t114164 = c[1]; if (t114164.undef()) t114164 = Value(96.0); Value h4_56653 = t114164; 
(void)({ const Value t114165 = P15_56652; ({ const Value t114166[] = {({ const Value t114167[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t114167, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114165, NM(116), SITE(74795), t114166, uint32_t(2)); }); });
(void)({ const Value t114168 = P15_56652; ({ const Value t114169[] = {({ const Value t114170[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_445, undefined, t114170, uint32_t(5)); }), TX(129)}; invoke(t114168, NM(129), SITE(74796), t114169, uint32_t(2)); }); });
(void)({ const Value t114171 = P15_56652; ({ const Value t114172[] = {({ const Value t114173[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114173, uint32_t(4)); }), TX(129)}; invoke(t114171, NM(116), SITE(74797), t114172, uint32_t(2)); }); });
(void)({ const Value t114174 = P15_56652; ({ const Value t114175[] = {({ const Value t114176[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_445, undefined, t114176, uint32_t(4)); }), TX(70)}; invoke(t114174, NM(116), SITE(74798), t114175, uint32_t(2)); }); });
(void)f134(P15_56652, h4_56653, 118.0);
return undefined;
}
// back 15825
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56957 = c[0]; 
for (Walk t115940(listed({Value((-34.0)), Value(34.0)})); t115940.next();) { Value x_56959 = t115940.now();
{
(void)f142(P15_56957, x_56959, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t115941 = P15_56957; ({ const Value t115942[] = {({ const Value t115943[] = {Value((num(x_56959) - 25.0)), Value(72.0), add(x_56959, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t115943, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t115941, NM(116), SITE(75424), t115942, uint32_t(2)); }); });
{ double i_56960 = 0.0;
for (; (i_56960 < 5.0); (i_56960 = (i_56960 + 1.0))) {
(void)({ const Value t115945 = P15_56957; ({ const Value t115946[] = {glue({TX(89), Value((num(x_56959) - 23.0)), TX(1), Value((80.0 + (i_56960 * 9.0))), TX(69), add(x_56959, Value(23.0)), TX(1), Value((80.0 + (i_56960 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t115945, NM(117), SITE(75425), t115946, uint32_t(4)); }); });
} }
(void)({ const Value t115947 = P15_56957; ({ const Value t115948[] = {({ const Value t115949[] = {Value((num(x_56959) - 25.0)), Value(72.0), add(x_56959, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t115949, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t115947, NM(117), SITE(75426), t115948, uint32_t(4)); }); });
}
}
Value t_56958 = ({ const Value t115950[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t115950, uint32_t(5)); });
(void)({ const Value t115951 = P15_56957; ({ const Value t115952[] = {t_56958, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t115951, NM(116), SITE(75427), t115952, uint32_t(2)); }); });
(void)({ const Value t115953 = P15_56957; ({ const Value t115954[] = {t_56958, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115953, NM(127), SITE(75428), t115954, uint32_t(4)); }); });
for (Walk t115955(listed({Value((-20.0)), Value(18.0)})); t115955.next();) { Value x_56961 = t115955.now();
(void)({ const Value t115956 = P15_56957; ({ const Value t115957[] = {glue({TX(89), x_56961, TX(7230), add(x_56961, Value(3.0)), TX(7231)}), Value(0.6), TX(70), Value(0.4)}; invoke(t115956, NM(117), SITE(75429), t115957, uint32_t(4)); }); });
}
(void)({ const Value t115958 = P15_56957; ({ const Value t115959[] = {t_56958, Value(0.6), TX(70), Value(0.7)}; invoke(t115958, NM(117), SITE(75430), t115959, uint32_t(4)); }); });
(void)({ const Value t115960[] = {P15_56957, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7133), Value(false), Value(2.0)}; call(G.lam_7223, undefined, t115960, uint32_t(5)); });
(void)({ const Value t115961 = P15_56957; ({ const Value t115962[] = {({ const Value t115963[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t115963, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t115961, NM(116), SITE(75431), t115962, uint32_t(3)); }); });
return undefined;
}
// rear 25763
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58260 = c[0]; 
(void)({ const Value t122507 = P15_58260; ({ const Value t122508[] = {({ const Value t122509[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122509, uint32_t(4)); }), TX(70)}; invoke(t122507, NM(116), SITE(77886), t122508, uint32_t(2)); }); });
(void)({ const Value t122510 = P15_58260; ({ const Value t122511[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122510, NM(150), SITE(77887), t122511, uint32_t(3)); }); });
(void)({ const Value t122512 = P15_58260; ({ const Value t122513[] = {({ const Value t122514[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122514, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122512, NM(116), SITE(77888), t122513, uint32_t(2)); }); });
(void)({ const Value t122515[] = {P15_58260, ({ const Value t122516[] = {G.E53r_759}; call(G.half_737, undefined, t122516, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122515, uint32_t(6)); });
(void)({ const Value t122517 = P15_58260; ({ const Value t122518[] = {({ const Value t122519[] = {TX(8280)}; call(G.shut_739, undefined, t122519, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122517, NM(129), SITE(77889), t122518, uint32_t(3)); }); });
(void)({ const Value t122520 = P15_58260; ({ const Value t122521[] = {({ const Value t122522[] = {TX(8281)}; call(G.run2_740, undefined, t122522, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122520, NM(128), SITE(77890), t122521, uint32_t(4)); }); });
(void)({ const Value t122523[] = {P15_58260, ({ const Value t122524[] = {TX(8282)}; call(G.half_737, undefined, t122524, uint32_t(1)); }), ({ const Value t122525[] = {TX(8283)}; call(G.half_737, undefined, t122525, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122523, uint32_t(5)); });
(void)({ const Value t122526 = P15_58260; ({ const Value t122527[] = {({ const Value t122528[] = {TX(8284)}; call(G.half_737, undefined, t122528, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122526, NM(127), SITE(77891), t122527, uint32_t(4)); }); });
(void)({ const Value t122529 = P15_58260; ({ const Value t122530[] = {({ const Value t122531[] = {TX(8285)}; call(G.shut_739, undefined, t122531, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122529, NM(116), SITE(77892), t122530, uint32_t(3)); }); });
(void)({ const Value t122532 = P15_58260; ({ const Value t122533[] = {TX(8286), Value(1.2), TX(70)}; invoke(t122532, NM(117), SITE(77893), t122533, uint32_t(3)); }); });
(void)({ const Value t122534 = P15_58260; ({ const Value t122535[] = {({ const Value t122536[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122536, uint32_t(4)); }), TX(70)}; invoke(t122534, NM(116), SITE(77894), t122535, uint32_t(2)); }); });
(void)({ const Value t122537 = P15_58260; ({ const Value t122538[] = {({ const Value t122539[] = {TX(8287)}; call(G.half_737, undefined, t122539, uint32_t(1)); }), TX(152)}; invoke(t122537, NM(116), SITE(77895), t122538, uint32_t(2)); }); });
(void)({ const Value t122540 = P15_58260; ({ const Value t122541[] = {({ const Value t122542[] = {TX(8288)}; call(G.half_737, undefined, t122542, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122540, NM(116), SITE(77896), t122541, uint32_t(2)); }); });
(void)({ const Value t122543 = P15_58260; ({ const Value t122544[] = {({ const Value t122545[] = {TX(8289)}; call(G.shut_739, undefined, t122545, uint32_t(1)); }), TX(281)}; invoke(t122543, NM(129), SITE(77897), t122544, uint32_t(2)); }); });
(void)({ const Value t122546 = P15_58260; ({ const Value t122547[] = {({ const Value t122548[] = {TX(8290)}; call(G.shut_739, undefined, t122548, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122546, NM(129), SITE(77898), t122547, uint32_t(3)); }); });
(void)({ const Value t122549 = P15_58260; ({ const Value t122550[] = {({ const Value t122551[] = {TX(8291)}; call(G.half_737, undefined, t122551, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122549, NM(116), SITE(77899), t122550, uint32_t(3)); }); });
Value W9_58261 = ({ const Value t122552[] = {TX(8292)}; call(G.half_737, undefined, t122552, uint32_t(1)); });
(void)({ const Value t122553 = P15_58260; ({ const Value t122554[] = {W9_58261}; invoke(t122553, NM(116), SITE(77900), t122554, uint32_t(1)); }); });
(void)({ const Value t122555 = P15_58260; ({ const Value t122556[] = {W9_58261, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122555, NM(127), SITE(77901), t122556, uint32_t(4)); }); });
(void)({ const Value t122557 = P15_58260; ({ const Value t122558[] = {W9_58261, Value(0.4), TX(123), Value(0.7)}; invoke(t122557, NM(117), SITE(77902), t122558, uint32_t(4)); }); });
(void)({ const Value t122559 = P15_58260; ({ const Value t122560[] = {({ const Value t122561[] = {TX(8293)}; call(G.half_737, undefined, t122561, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122559, NM(127), SITE(77903), t122560, uint32_t(4)); }); });
(void)({ const Value t122562 = P15_58260; ({ const Value t122563[] = {({ const Value t122564[] = {TX(8294)}; call(G.half_737, undefined, t122564, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122562, NM(127), SITE(77904), t122563, uint32_t(4)); }); });
(void)({ const Value t122565 = P15_58260; ({ const Value t122566[] = {({ const Value t122567[] = {TX(8295)}; call(G.arch_738, undefined, t122567, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122565, NM(117), SITE(77905), t122566, uint32_t(4)); }); });
Value H7_58262 = ({ const Value t122568[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t122568, uint32_t(5)); });
(void)({ const Value t122569 = P15_58260; ({ const Value t122570[] = {H7_58262}; invoke(t122569, NM(116), SITE(77906), t122570, uint32_t(1)); }); });
(void)({ const Value t122571 = P15_58260; ({ const Value t122572[] = {H7_58262, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t122571, NM(127), SITE(77907), t122572, uint32_t(4)); }); });
(void)({ const Value t122573 = P15_58260; ({ const Value t122574[] = {H7_58262, Value(0.4), TX(123), Value(0.6)}; invoke(t122573, NM(117), SITE(77908), t122574, uint32_t(4)); }); });
(void)({ const Value t122575 = P15_58260; ({ const Value t122576[] = {({ const Value t122577[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t122577, uint32_t(5)); }), TX(1971), Value(0.55)}; invoke(t122575, NM(116), SITE(77909), t122576, uint32_t(3)); }); });
(void)({ const Value t122578 = P15_58260; ({ const Value t122579[] = {TX(144), ({ const Value t122580[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t122580, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t122578, NM(133), SITE(77910), t122579, uint32_t(3)); }); });
for (Walk t122581(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t122581.next();) { Value y_58264 = t122581.now();
(void)({ const Value t122582 = P15_58260; ({ const Value t122583[] = {glue({TX(8296), y_58264, TX(8297)}), Value(0.25), TX(70), Value(0.3)}; invoke(t122582, NM(128), SITE(77911), t122583, uint32_t(4)); }); });
}
(void)({ const Value t122584 = P15_58260; ({ const Value t122585[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t122584, NM(136), SITE(77912), t122585, uint32_t(4)); }); });
(void)({ const Value t122586 = P15_58260; ({ const Value t122587[] = {({ const Value t122588[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122588, uint32_t(5)); }), TX(70)}; invoke(t122586, NM(116), SITE(77913), t122587, uint32_t(2)); }); });
(void)({ const Value t122589 = P15_58260; ({ const Value t122590[] = {({ const Value t122591[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122591, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t122589, NM(117), SITE(77914), t122590, uint32_t(4)); }); });
(void)({ const Value t122592 = P15_58260; ({ const Value t122593[] = {({ const Value t122594[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t122594, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122592, NM(116), SITE(77915), t122593, uint32_t(2)); }); });
(void)({ const Value t122595 = P15_58260; ({ const Value t122596[] = {({ const Value t122597[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t122597, uint32_t(3)); }), TX(152)}; invoke(t122595, NM(116), SITE(77916), t122596, uint32_t(2)); }); });
(void)({ const Value t122598 = P15_58260; ({ const Value t122599[] = {({ const Value t122600[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122600, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t122598, NM(116), SITE(77917), t122599, uint32_t(2)); }); });
(void)({ const Value t122601 = P15_58260; ({ const Value t122602[] = {({ const Value t122603[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122603, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t122601, NM(117), SITE(77918), t122602, uint32_t(4)); }); });
(void)({ const Value t122604 = P15_58260; ({ const Value t122605[] = {({ const Value t122606[] = {TX(8298)}; call(G.shut_739, undefined, t122606, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t122604, NM(129), SITE(77919), t122605, uint32_t(3)); }); });
(void)({ const Value t122607 = P15_58260; ({ const Value t122608[] = {TX(279), ({ const Value t122609[] = {TX(8299)}; call(G.shut_739, undefined, t122609, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t122607, NM(133), SITE(77920), t122608, uint32_t(3)); }); });
(void)({ const Value t122610 = P15_58260; ({ const Value t122611[] = {TX(143), ({ const Value t122612[] = {TX(8300)}; call(G.shut_739, undefined, t122612, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t122610, NM(133), SITE(77921), t122611, uint32_t(3)); }); });
(void)({ const Value t122613 = P15_58260; ({ const Value t122614[] = {TX(60), ({ const Value t122615[] = {TX(8301)}; call(G.shut_739, undefined, t122615, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t122613, NM(133), SITE(77922), t122614, uint32_t(3)); }); });
for (Walk t122616(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t122616.next();) { Value y_58265 = t122616.now();
(void)({ const Value t122617 = P15_58260; ({ const Value t122618[] = {glue({TX(133), y_58265, TX(8302)}), Value(0.22), TX(70), Value(0.32)}; invoke(t122617, NM(128), SITE(77923), t122618, uint32_t(4)); }); });
}
(void)({ const Value t122619 = P15_58260; ({ const Value t122620[] = {({ const Value t122621[] = {TX(8303)}; call(G.shut_739, undefined, t122621, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t122619, NM(135), SITE(77924), t122620, uint32_t(4)); }); });
Value B14_58263 = ({ const Value t122622[] = {TX(8304)}; call(G.half_737, undefined, t122622, uint32_t(1)); });
(void)({ const Value t122623 = P15_58260; ({ const Value t122624[] = {B14_58263}; invoke(t122623, NM(116), SITE(77925), t122624, uint32_t(1)); }); });
(void)({ const Value t122625 = P15_58260; ({ const Value t122626[] = {B14_58263, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122625, NM(127), SITE(77926), t122626, uint32_t(4)); }); });
(void)({ const Value t122627 = P15_58260; ({ const Value t122628[] = {({ const Value t122629[] = {TX(8305)}; call(G.arch_738, undefined, t122629, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t122627, NM(117), SITE(77927), t122628, uint32_t(4)); }); });
(void)({ const Value t122630 = P15_58260; ({ const Value t122631[] = {({ const Value t122632[] = {TX(8306)}; call(G.arch_738, undefined, t122632, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t122630, NM(117), SITE(77928), t122631, uint32_t(4)); }); });
(void)({ const Value t122633 = P15_58260; ({ const Value t122634[] = {({ const Value t122635[] = {TX(8307)}; call(G.run2_740, undefined, t122635, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122633, NM(128), SITE(77929), t122634, uint32_t(4)); }); });
(void)({ const Value t122636 = P15_58260; ({ const Value t122637[] = {({ const Value t122638[] = {TX(8308)}; call(G.half_737, undefined, t122638, uint32_t(1)); }), TX(70)}; invoke(t122636, NM(116), SITE(77930), t122637, uint32_t(2)); }); });
(void)({ const Value t122639 = P15_58260; ({ const Value t122640[] = {TX(8309), Value(1.2), TX(281)}; invoke(t122639, NM(117), SITE(77931), t122640, uint32_t(3)); }); });
(void)({ const Value t122641 = P15_58260; ({ const Value t122642[] = {({ const Value t122643[] = {TX(8310)}; call(G.shut_739, undefined, t122643, uint32_t(1)); }), TX(70)}; invoke(t122641, NM(116), SITE(77932), t122642, uint32_t(2)); }); });
(void)({ const Value t122644 = P15_58260; ({ const Value t122645[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t122644, NM(153), SITE(77933), t122645, uint32_t(5)); }); });
(void)({ const Value t122646 = P15_58260; ({ const Value t122647[] = {({ const Value t122648[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t122648, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t122646, NM(117), SITE(77934), t122647, uint32_t(4)); }); });
(void)({ const Value t122649 = P15_58260; ({ const Value t122650[] = {({ const Value t122651[] = {TX(8311)}; call(G.run2_740, undefined, t122651, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122649, NM(128), SITE(77935), t122650, uint32_t(4)); }); });
(void)({ const Value t122652 = P15_58260; ({ const Value t122653[] = {({ const Value t122654[] = {TX(8312)}; call(G.shut_739, undefined, t122654, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122652, NM(135), SITE(77936), t122653, uint32_t(4)); }); });
(void)({ const Value t122655 = P15_58260; ({ const Value t122656[] = {({ const Value t122657[] = {TX(8313)}; call(G.run2_740, undefined, t122657, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122655, NM(128), SITE(77937), t122656, uint32_t(4)); }); });
return undefined;
}
// bonnet 26560
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58388 = c[0]; 
Value b_58389 = ({ const Value t124232[] = {TX(8630)}; call(G.shut_739, undefined, t124232, uint32_t(1)); });
(void)({ const Value t124233 = P15_58388; ({ const Value t124234[] = {b_58389, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124233, NM(127), SITE(78451), t124234, uint32_t(4)); }); });
(void)({ const Value t124235 = P15_58388; ({ const Value t124236[] = {({ const Value t124237[] = {TX(8631)}; call(G.run2_740, undefined, t124237, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124235, NM(117), SITE(78452), t124236, uint32_t(4)); }); });
(void)({ const Value t124238 = P15_58388; ({ const Value t124239[] = {({ const Value t124240[] = {TX(8632)}; call(G.run2_740, undefined, t124240, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124238, NM(117), SITE(78453), t124239, uint32_t(4)); }); });
(void)({ const Value t124241 = P15_58388; ({ const Value t124242[] = {({ const Value t124243[] = {TX(8633)}; call(G.run2_740, undefined, t124243, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124241, NM(117), SITE(78454), t124242, uint32_t(4)); }); });
(void)({ const Value t124244 = P15_58388; ({ const Value t124245[] = {({ const Value t124246[] = {TX(8634)}; call(G.run2_740, undefined, t124246, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124244, NM(117), SITE(78455), t124245, uint32_t(4)); }); });
return undefined;
}
// tyre2 27431
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58582 = c[0]; Value r4_58583 = c[1]; Value w_58584 = c[2]; Value t125861 = c[3]; if (t125861.undef()) t125861 = Value(1.0); Value kind3_58585 = t125861; 
double a2_58586 = (num(w_58584) / 2.0); double k_58587 = (num(w_58584) * (equal(kind3_58585, Value(3.0)) ? 0.3 : 0.5)); Value d_58588 = glue({TX(89), Value((-a2_58586)), TX(1), Value(k_58587), TX(90), Value((-a2_58586)), TX(8888), Value(a2_58586), TX(484), Value(a2_58586), TX(1), Value(k_58587), TX(7680), ({ const Value t125862[] = {Value(((2.0 * num(r4_58583)) - k_58587))}; call(G.R2_778, undefined, t125862, uint32_t(1)); }), TX(90), Value(a2_58586), TX(1), Value((2.0 * num(r4_58583))), TX(160), Value((2.0 * num(r4_58583))), TX(90), Value((-a2_58586)), TX(1), Value((2.0 * num(r4_58583))), TX(67), Value((-a2_58586)), TX(1), ({ const Value t125863[] = {Value(((2.0 * num(r4_58583)) - k_58587))}; call(G.R2_778, undefined, t125863, uint32_t(1)); }), TX(91)});
(void)({ const Value t125864 = P15_58582; ({ const Value t125865[] = {d_58588, TX(154)}; invoke(t125864, NM(116), SITE(79033), t125865, uint32_t(2)); }); });
(void)({ const Value t125866 = P15_58582; ({ const Value t125867[] = {d_58588, Value((-a2_58586)), Value(a2_58586), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.2), TX(70), Value(0.25)}), listed({Value(0.42), TX(92), Value(0.13)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.82), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t125866, NM(131), SITE(79034), t125867, uint32_t(4)); }); });
(void)({ const Value t125868 = P15_58582; ({ const Value t125869[] = {d_58588, Value(0.0), Value((2.0 * num(r4_58583))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t125868, NM(127), SITE(79035), t125869, uint32_t(4)); }); });

if (equal(kind3_58585, Value(1.0))) {
{ double y_58591 = 4.0; double n3_58592 = 0.0;
for (; ({ double t125871 = y_58591; (t125871 < ((2.0 * num(r4_58583)) - 9.0)); }); (void)(y_58591 = (y_58591 + 11.0)), (n3_58592 = (n3_58592 + 1.0))) {
{
double s2_58593 = (truthy(Jmod(n3_58592, 2.0)) ? (-1.0) : 1.0); double q2_58594 = ((a2_58586 * s2_58593) * f8801(y_58591, r4_58583));
(void)({ const Value t125872 = P15_58582; ({ const Value t125873[] = {glue({TX(89), ({ const Value t125874[] = {Value((q2_58594 * 0.86))}; call(G.R2_778, undefined, t125874, uint32_t(1)); }), TX(1), Value(y_58591), TX(69), ({ const Value t125875[] = {Value((q2_58594 * 0.42))}; call(G.R2_778, undefined, t125875, uint32_t(1)); }), TX(1), Value((y_58591 + 7.0)), TX(69), ({ const Value t125876[] = {Value((q2_58594 * 0.56))}; call(G.R2_778, undefined, t125876, uint32_t(1)); }), TX(1), Value((y_58591 + 9.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t125872, NM(117), SITE(79036), t125873, uint32_t(4)); }); });
(void)({ const Value t125877 = P15_58582; ({ const Value t125878[] = {glue({TX(89), ({ const Value t125879[] = {Value(((-q2_58594) * 0.8))}; call(G.R2_778, undefined, t125879, uint32_t(1)); }), TX(1), Value((y_58591 + 4.0)), TX(69), ({ const Value t125880[] = {Value(((-q2_58594) * 0.3))}; call(G.R2_778, undefined, t125880, uint32_t(1)); }), TX(1), Value((y_58591 + 10.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t125877, NM(117), SITE(79037), t125878, uint32_t(4)); }); });
}
} }
} else {
if (equal(kind3_58585, Value(2.0))) {
{
for (Walk t125881(listed({Value(0.18), Value(0.5)})); t125881.next();) { Value x_58595 = t125881.now();
(void)({ const Value t125882 = P15_58582; ({ const Value t125883[] = {glue({TX(89), ({ const Value t125884[] = {Value((a2_58586 * num(x_58595)))}; call(G.R2_778, undefined, t125884, uint32_t(1)); }), TX(1), ({ const Value t125885[] = {Value((k_58587 * 0.25))}; call(G.R2_778, undefined, t125885, uint32_t(1)); }), TX(7680), ({ const Value t125886[] = {Value(((2.0 * num(r4_58583)) - (k_58587 * 0.25)))}; call(G.R2_778, undefined, t125886, uint32_t(1)); })}), Value(0.45), TX(70), Value(0.85)}; invoke(t125882, NM(128), SITE(79038), t125883, uint32_t(4)); }); });
}
{ double y_58596 = 5.0;
for (; ({ double t125888 = y_58596; (t125888 < ((2.0 * num(r4_58583)) - 5.0)); }); (void)(y_58596 = (y_58596 + 4.0))) {
(void)({ const Value t125889 = P15_58582; ({ const Value t125890[] = {glue({TX(89), ({ const Value t125891[] = {Value((a2_58586 * 0.56))}; call(G.R2_778, undefined, t125891, uint32_t(1)); }), TX(1), Value(y_58596), TX(69), ({ const Value t125892[] = {Value((a2_58586 * 0.9))}; call(G.R2_778, undefined, t125892, uint32_t(1)); }), TX(1), Value((y_58596 + 1.8))}), Value(0.45), TX(70), Value(0.7)}; invoke(t125889, NM(128), SITE(79039), t125890, uint32_t(4)); }); });
} }
}
} else {
{ double y_58597 = 1.0; double n3_58598 = 0.0;
for (; ({ double t125894 = y_58597; (t125894 < ((2.0 * num(r4_58583)) - 2.0)); }); (void)(y_58597 = (y_58597 + 4.2)), (n3_58598 = (n3_58598 + 1.0))) {
{
(void)({ const Value t125895 = P15_58582; ({ const Value t125896[] = {({ const Value t125897[] = {Value((truthy(Jmod(n3_58598, 2.0)) ? 0.0 : (num(w_58584) * 0.1))), ({ const Value t125898[] = {Value(y_58597)}; call(G.R2_778, undefined, t125898, uint32_t(1)); }), Value((truthy(Jmod(n3_58598, 2.0)) ? (num(w_58584) * 0.16) : (num(w_58584) * 0.17))), Value(2.7), Value(0.4)}; call(G.box4_742, undefined, t125897, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t125895, NM(129), SITE(79040), t125896, uint32_t(2)); }); });
(void)({ const Value t125899 = P15_58582; ({ const Value t125900[] = {({ const Value t125901[] = {Value((num(w_58584) * 0.34)), ({ const Value t125902[] = {Value((y_58597 + 1.2))}; call(G.R2_778, undefined, t125902, uint32_t(1)); }), Value((num(w_58584) * 0.2)), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t125901, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t125899, NM(129), SITE(79041), t125900, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
// fins 27457
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58604 = c[0]; Value x_58605 = c[1]; Value y02_58606 = c[2]; Value y12_58607 = c[3]; Value n3_58608 = c[4]; Value t125911 = c[5]; if (t125911.undef()) t125911 = Value(0.8); Value a2_58609 = t125911; 
{ double i_58610 = 0.0;
for (; less(Value(i_58610), n3_58608, 2); (i_58610 = (i_58610 + 1.0))) {
(void)({ const Value t125913 = P15_58604; ({ const Value t125914[] = {glue({TX(89), Value((-num(x_58605))), TX(1), ({ const Value t125915[] = {add(y02_58606, Value((({ double t125916 = (num(y12_58607) - num(y02_58606)); (t125916 * i_58610); }) / num(n3_58608))))}; call(G.R2_778, undefined, t125915, uint32_t(1)); }), TX(7337), x_58605}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58609}; invoke(t125913, NM(117), SITE(79050), t125914, uint32_t(4)); }); });
} }
return undefined;
}
// rear 28071
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58696 = c[0]; 
(void)({ const Value t126304[] = {P15_58696, glue({TX(8956)})}; call(G.draw_786, undefined, t126304, uint32_t(2)); });
{ double y_58697 = 47.0;
for (; (y_58697 < 64.0); (void)(y_58697 = (y_58697 + 1.9))) {
(void)({ const Value t126306 = P15_58696; ({ const Value t126307[] = {glue({TX(8957), ({ const Value t126308[] = {Value(y_58697)}; call(G.R2_778, undefined, t126308, uint32_t(1)); }), TX(8958), ({ const Value t126309[] = {Value((y_58697 + 0.9))}; call(G.R2_778, undefined, t126309, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126306, NM(128), SITE(79189), t126307, uint32_t(4)); }); });
} }
for (Walk t126310(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126310.next();) { const Value t126311 = listOf(t126310.now()); Value x_58698 = element(t126311, 0.0); Value y_58699 = element(t126311, 1.0);
{
(void)({ const Value t126312 = P15_58696; ({ const Value t126313[] = {({ const Value t126314[] = {x_58698, y_58699, Value(3.5)}; call(G.ov4_741, undefined, t126314, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126312, NM(129), SITE(79190), t126313, uint32_t(2)); }); });
(void)({ const Value t126315 = P15_58696; ({ const Value t126316[] = {({ const Value t126317[] = {x_58698, y_58699, Value(3.5)}; call(G.ov4_741, undefined, t126317, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126315, NM(128), SITE(79191), t126316, uint32_t(4)); }); });
(void)({ const Value t126318 = P15_58696; ({ const Value t126319[] = {({ const Value t126320[] = {x_58698, y_58699, Value(3.1)}; call(G.ov4_741, undefined, t126320, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126318, NM(128), SITE(79192), t126319, uint32_t(4)); }); });
(void)({ const Value t126321 = P15_58696; ({ const Value t126322[] = {({ const Value t126323[] = {x_58698, y_58699, Value(2.7)}; call(G.ov4_741, undefined, t126323, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126321, NM(129), SITE(79193), t126322, uint32_t(2)); }); });
}
}
(void)({ const Value t126324[] = {P15_58696, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126324, uint32_t(4)); });
(void)({ const Value t126325[] = {P15_58696, glue({TX(8959)})}; call(G.draw_786, undefined, t126325, uint32_t(2)); });
(void)({ const Value t126326 = P15_58696; ({ const Value t126327[] = {TX(8960), Value(0.8), TX(92), Value(0.12)}; invoke(t126326, NM(128), SITE(79194), t126327, uint32_t(4)); }); });
(void)({ const Value t126328[] = {P15_58696, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126328, uint32_t(5)); });
return undefined;
}
// bonnet 28580
Value w8860(const Call& c) { (void)c;     Value P15_58858 = c[0]; 
(void)({ const Value t127027 = P15_58858; ({ const Value t127028[] = {TX(9090), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127027, NM(127), SITE(79464), t127028, uint32_t(4)); }); });
(void)({ const Value t127029 = P15_58858; ({ const Value t127030[] = {TX(9091), Value(0.4), TX(123), Value(0.6)}; invoke(t127029, NM(117), SITE(79465), t127030, uint32_t(4)); }); });
Value S44_58859 = TX(9092);
(void)({ const Value t127031 = P15_58858; ({ const Value t127032[] = {S44_58859}; invoke(t127031, NM(116), SITE(79466), t127032, uint32_t(1)); }); });
(void)({ const Value t127033 = P15_58858; ({ const Value t127034[] = {S44_58859, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127033, NM(127), SITE(79467), t127034, uint32_t(4)); }); });
(void)({ const Value t127035 = P15_58858; ({ const Value t127036[] = {S44_58859, Value(0.4), TX(123), Value(0.6)}; invoke(t127035, NM(117), SITE(79468), t127036, uint32_t(4)); }); });
return undefined;
}
// bonnet 29069
Value w8877(const Call& c) { (void)c;     Value P15_58947 = c[0]; 
Value N8_58948 = TX(9280);
(void)({ const Value t127857 = P15_58947; ({ const Value t127858[] = {N8_58948, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127857, NM(127), SITE(79794), t127858, uint32_t(4)); }); });
(void)({ const Value t127859 = P15_58947; ({ const Value t127860[] = {TX(9281), Value(0.4), TX(123), Value(0.6)}; invoke(t127859, NM(117), SITE(79795), t127860, uint32_t(4)); }); });
(void)({ const Value t127861 = P15_58947; ({ const Value t127862[] = {TX(9282), Value(0.6), TX(281), Value(0.45)}; invoke(t127861, NM(117), SITE(79796), t127862, uint32_t(4)); }); });
(void)({ const Value t127863 = P15_58947; ({ const Value t127864[] = {TX(9283), Value(0.4), TX(123), Value(0.55)}; invoke(t127863, NM(117), SITE(79797), t127864, uint32_t(4)); }); });
return undefined;
}
// front 29311
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59002 = c[0]; 
Value D11_59003 = ({ const Value t128246[] = {G.F22_826}; call(G.sym_803, undefined, t128246, uint32_t(1)); }); Value R6_59004 = ({ const Value t128247[] = {TX(9367)}; call(G.sym_803, undefined, t128247, uint32_t(1)); });
(void)({ const Value t128248 = P15_59002; ({ const Value t128249[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128248, NM(150), SITE(79950), t128249, uint32_t(3)); }); });
(void)({ const Value t128250[] = {P15_59002, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128250, uint32_t(4)); });
(void)({ const Value t128251 = P15_59002; ({ const Value t128252[] = {D11_59003}; invoke(t128251, NM(116), SITE(79951), t128252, uint32_t(1)); }); });
(void)({ const Value t128253[] = {P15_59002, D11_59003, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128253, uint32_t(5)); });
(void)({ const Value t128254[] = {P15_59002, D11_59003, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128254, uint32_t(7)); });
(void)({ const Value t128255 = P15_59002; ({ const Value t128256[] = {R6_59004, TX(165)}; invoke(t128255, NM(116), SITE(79952), t128256, uint32_t(2)); }); });
(void)({ const Value t128257 = P15_59002; ({ const Value t128258[] = {R6_59004, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128257, NM(127), SITE(79953), t128258, uint32_t(4)); }); });
(void)({ const Value t128259 = P15_59002; ({ const Value t128260[] = {TX(9368), Value(0.8), TX(123), Value(0.6)}; invoke(t128259, NM(117), SITE(79954), t128260, uint32_t(4)); }); });
Value W9_59005 = TX(9369);
(void)({ const Value t128261[] = {P15_59002, W9_59005, TX(9370), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128261, uint32_t(5)); });
(void)({ const Value t128262 = P15_59002; ({ const Value t128263[] = {W9_59005, Value(0.6), TX(152), Value(0.7)}; invoke(t128262, NM(117), SITE(79955), t128263, uint32_t(4)); }); });
(void)({ const Value t128264 = P15_59002; ({ const Value t128265[] = {W9_59005, Value(0.25), TX(123), Value(0.4)}; invoke(t128264, NM(117), SITE(79956), t128265, uint32_t(4)); }); });
(void)({ const Value t128266 = P15_59002; ({ const Value t128267[] = {TX(9371), Value(0.9), TX(152), Value(0.95)}; invoke(t128266, NM(117), SITE(79957), t128267, uint32_t(4)); }); });
(void)({ const Value t128268 = P15_59002; ({ const Value t128269[] = {TX(9372), Value(0.9), TX(152), Value(0.95)}; invoke(t128268, NM(117), SITE(79958), t128269, uint32_t(4)); }); });
for (Walk t128270(listed({Value(11.0), Value(57.0)})); t128270.next();) { Value x_59009 = t128270.now();
(void)({ const Value t128271 = P15_59002; ({ const Value t128272[] = {({ const Value t128273[] = {x_59009, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128273, uint32_t(3)); }), TX(152)}; invoke(t128271, NM(116), SITE(79959), t128272, uint32_t(2)); }); });
}
(void)({ const Value t128274 = P15_59002; ({ const Value t128275[] = {TX(9373), Value(0.45), TX(123), Value(0.45)}; invoke(t128274, NM(128), SITE(79960), t128275, uint32_t(4)); }); });
(void)({ const Value t128276 = P15_59002; ({ const Value t128277[] = {TX(9374), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128276, NM(127), SITE(79961), t128277, uint32_t(4)); }); });
(void)({ const Value t128278 = P15_59002; ({ const Value t128279[] = {TX(9375), Value(0.45), TX(281), Value(0.6)}; invoke(t128278, NM(117), SITE(79962), t128279, uint32_t(4)); }); });
(void)({ const Value t128280 = P15_59002; ({ const Value t128281[] = {TX(9376), Value(0.4), TX(281), Value(0.55)}; invoke(t128280, NM(117), SITE(79963), t128281, uint32_t(4)); }); });
Value G22_59006 = TX(9377);
(void)({ const Value t128282 = P15_59002; ({ const Value t128283[] = {G22_59006}; invoke(t128282, NM(116), SITE(79964), t128283, uint32_t(1)); }); });
(void)({ const Value t128284 = P15_59002; ({ const Value t128285[] = {G22_59006, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128284, NM(127), SITE(79965), t128285, uint32_t(4)); }); });
(void)({ const Value t128286 = P15_59002; ({ const Value t128287[] = {G22_59006, Value(0.8), TX(152), Value(0.8)}; invoke(t128286, NM(117), SITE(79966), t128287, uint32_t(4)); }); });
(void)({ const Value t128288 = P15_59002; ({ const Value t128289[] = {G22_59006, Value(0.3), TX(123), Value(0.5)}; invoke(t128288, NM(117), SITE(79967), t128289, uint32_t(4)); }); });
{ double x_59010 = 6.0;
for (; (x_59010 < 58.0); (void)(x_59010 = (x_59010 + 2.3))) {
(void)({ const Value t128291 = P15_59002; ({ const Value t128292[] = {glue({TX(89), Value(x_59010), TX(9378), Value(x_59010), TX(7064)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128291, NM(128), SITE(79968), t128292, uint32_t(4)); }); });
} }
(void)({ const Value t128293 = P15_59002; ({ const Value t128294[] = {({ const Value t128295[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128295, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128293, NM(116), SITE(79969), t128294, uint32_t(3)); }); });
(void)({ const Value t128296 = P15_59002; ({ const Value t128297[] = {({ const Value t128298[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128298, uint32_t(3)); })}; invoke(t128296, NM(116), SITE(79970), t128297, uint32_t(1)); }); });
(void)({ const Value t128299 = P15_59002; ({ const Value t128300[] = {({ const Value t128301[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128301, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128299, NM(117), SITE(79971), t128300, uint32_t(4)); }); });
(void)({ const Value t128302 = P15_59002; ({ const Value t128303[] = {({ const Value t128304[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128304, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128302, NM(117), SITE(79972), t128303, uint32_t(4)); }); });
(void)({ const Value t128305 = P15_59002; ({ const Value t128306[] = {({ const Value t128307[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128307, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128305, NM(129), SITE(79973), t128306, uint32_t(3)); }); });
(void)({ const Value t128308 = P15_59002; ({ const Value t128309[] = {({ const Value t128310[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128310, uint32_t(3)); }), TX(116)}; invoke(t128308, NM(129), SITE(79974), t128309, uint32_t(2)); }); });
(void)({ const Value t128311 = P15_59002; ({ const Value t128312[] = {({ const Value t128313[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128313, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128311, NM(128), SITE(79975), t128312, uint32_t(4)); }); });
(void)({ const Value t128314 = P15_59002; ({ const Value t128315[] = {({ const Value t128316[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128316, uint32_t(3)); }), TX(129)}; invoke(t128314, NM(129), SITE(79976), t128315, uint32_t(2)); }); });
(void)({ const Value t128317 = P15_59002; ({ const Value t128318[] = {TX(117), ({ const Value t128319[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128319, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128317, NM(133), SITE(79977), t128318, uint32_t(3)); }); });
{ double x_59011 = 55.6;
for (; (x_59011 < 70.0); (void)(x_59011 = (x_59011 + 1.9))) {
(void)({ const Value t128321 = P15_59002; ({ const Value t128322[] = {glue({TX(89), Value(x_59011), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59011 - 62.4), 2.0))))), TX(69), Value(x_59011), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59011 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128321, NM(128), SITE(79978), t128322, uint32_t(4)); }); });
} }
Value V5_59007 = ({ const Value t128323[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128323, uint32_t(5)); });
(void)({ const Value t128324 = P15_59002; ({ const Value t128325[] = {V5_59007, TX(152)}; invoke(t128324, NM(129), SITE(79979), t128325, uint32_t(2)); }); });
(void)({ const Value t128326 = P15_59002; ({ const Value t128327[] = {V5_59007, Value(0.35), TX(123), Value(0.7)}; invoke(t128326, NM(128), SITE(79980), t128327, uint32_t(4)); }); });
(void)({ const Value t128328 = P15_59002; ({ const Value t128329[] = {TX(143), ({ const Value t128330[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128330, uint32_t(5)); }), TX(149)}; invoke(t128328, NM(133), SITE(79981), t128329, uint32_t(3)); }); });
{ double x_59012 = 55.0;
for (; (x_59012 < 72.0); (void)(x_59012 = (x_59012 + 2.0))) {
(void)({ const Value t128332 = P15_59002; ({ const Value t128333[] = {glue({TX(89), Value(x_59012), TX(9379)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128332, NM(128), SITE(79982), t128333, uint32_t(4)); }); });
} }
Value K2_59008 = ({ const Value t128334[] = {TX(9380)}; call(G.sym_803, undefined, t128334, uint32_t(1)); });
(void)({ const Value t128335 = P15_59002; ({ const Value t128336[] = {K2_59008, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128335, NM(116), SITE(79983), t128336, uint32_t(2)); }); });
(void)({ const Value t128337 = P15_59002; ({ const Value t128338[] = {K2_59008, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128337, NM(127), SITE(79984), t128338, uint32_t(4)); }); });
(void)({ const Value t128339 = P15_59002; ({ const Value t128340[] = {K2_59008, Value(0.4), TX(123), Value(0.7)}; invoke(t128339, NM(117), SITE(79985), t128340, uint32_t(4)); }); });
(void)({ const Value t128341 = P15_59002; ({ const Value t128342[] = {TX(9381), Value(0.4), TX(123), Value(0.6)}; invoke(t128341, NM(128), SITE(79986), t128342, uint32_t(4)); }); });
(void)({ const Value t128343 = P15_59002; ({ const Value t128344[] = {({ const Value t128345[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128345, uint32_t(5)); }), TX(70)}; invoke(t128343, NM(116), SITE(79987), t128344, uint32_t(2)); }); });
(void)({ const Value t128346 = P15_59002; ({ const Value t128347[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128346, NM(136), SITE(79988), t128347, uint32_t(4)); }); });
return undefined;
}
// bonnet 33307
Value w9053(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60101 = c[0]; 
Value d_60102 = ({ const Value t135118[] = {TX(10714)}; call(G.shut_739, undefined, t135118, uint32_t(1)); });
(void)({ const Value t135119 = P15_60101; ({ const Value t135120[] = {d_60102}; invoke(t135119, NM(116), SITE(82639), t135120, uint32_t(1)); }); });
(void)({ const Value t135121 = P15_60101; ({ const Value t135122[] = {d_60102, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135121, NM(127), SITE(82640), t135122, uint32_t(4)); }); });
for (Walk t135123(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135123.next();) { const Value t135124 = listOf(t135123.now()); Value a2_60103 = element(t135124, 0.0); Value b_60104 = element(t135124, 1.0); Value c2_60105 = element(t135124, 2.0); Value e_60106 = element(t135124, 3.0);
{
(void)({ const Value t135125 = P15_60101; ({ const Value t135126[] = {({ const Value t135127[] = {glue({a2_60103, TX(10715), b_60104, TX(10716), e_60106, TX(10717), c2_60105, TX(10718)})}; call(G.shut_739, undefined, t135127, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135125, NM(116), SITE(82641), t135126, uint32_t(2)); }); });
(void)({ const Value t135128 = P15_60101; ({ const Value t135129[] = {glue({TX(89), add(a2_60103, Value(2.0)), TX(10719), Value((num(b_60104) - 1.0)), TX(10720), add(a2_60103, Value(3.0)), TX(10721), Value((num(b_60104) - 2.0)), TX(10722)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135128, NM(117), SITE(82642), t135129, uint32_t(4)); }); });
}
}
(void)({ const Value t135130 = P15_60101; ({ const Value t135131[] = {({ const Value t135132[] = {TX(10723)}; call(G.run2_740, undefined, t135132, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135130, NM(117), SITE(82643), t135131, uint32_t(4)); }); });
return undefined;
}
// slits 35124
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60586 = c[0]; Value x_60587 = c[1]; Value y02_60588 = c[2]; Value y12_60589 = c[3]; Value w_60590 = c[4]; Value n3_60591 = c[5]; Value t138618 = c[6]; if (t138618.undef()) t138618 = Value(true); Value both2_60592 = t138618; Value t138619 = c[7]; if (t138619.undef()) t138619 = Value(0.0); Value slant_60593 = t138619; 
double k_60594 = (((num(y12_60589) - num(y02_60588)) / num(n3_60591)) * 0.52);
{ double i_60595 = 0.0;
for (; less(Value(i_60595), n3_60591, 0); (i_60595 = (i_60595 + 1.0))) {
{
Value y_60596 = add(y02_60588, Value(({ double t138622 = ({ double t138621 = (num(y12_60589) - num(y02_60588)); (t138621 * i_60595); }); (t138622 / Jmax(1.0, (num(n3_60591) - 1.0))); })));
(void)({ const Value t138623[] = {P15_60586, listed({listed({Value((num(x_60587) - num(w_60590))), y_60596}), listed({add(x_60587, w_60590), add(y_60596, slant_60593)}), listed({Value((num(add(x_60587, w_60590)) - 0.8)), add(add(y_60596, slant_60593), Value(k_60594))}), listed({Value(((num(x_60587) - num(w_60590)) + 0.8)), add(y_60596, Value(k_60594))})}), made(SHAPE(1474), {Value(!truthy(both2_60592)), Value(Jmin(1.5, (k_60594 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t138623, uint32_t(3)); });
if (truthy(get(get(P15_60586, NM(171), SITE(83872)), NM(655), SITE(83873)))) {
(void)({ const Value t138624 = P15_60586; const Value t138625 = element(t138624, (truthy(both2_60592) ? TX(7377) : TX(2562))); ({ const Value t138626[] = {glue({TX(89), ({ const Value t138627[] = {Value(((num(x_60587) - num(w_60590)) + 0.8))}; call(G.N3_922, undefined, t138627, uint32_t(1)); }), TX(1), ({ const Value t138628[] = {add(add(y_60596, Value(k_60594)), Value(0.5))}; call(G.N3_922, undefined, t138628, uint32_t(1)); }), TX(69), ({ const Value t138629[] = {Value((num(add(x_60587, w_60590)) - 0.8))}; call(G.N3_922, undefined, t138629, uint32_t(1)); }), TX(1), ({ const Value t138630[] = {add(add(add(y_60596, slant_60593), Value(k_60594)), Value(0.5))}; call(G.N3_922, undefined, t138630, uint32_t(1)); })}), Value(Jmin(1.0, (k_60594 * 0.4))), TX(113), Value(0.8)}; call(t138625, t138624, t138626, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 35345
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60755 = c[0]; Value L5_60756 = c[1]; Value X_60757 = c[2]; 
const Value t139005 = listOf(({ const Value t139004[] = {P15_60755, L5_60756, X_60757, made(SHAPE(1477), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139004, uint32_t(4)); })); Value x_60758 = element(t139005, 0.0); Value y_60759 = element(t139005, 1.0);
(void)({ const Value t139006[] = {P15_60755, ({ const Value t139007[] = {Value((num(x_60758) * 0.5)), Value(0.0), Value((num(x_60758) * 0.38)), y_60759}; call(G.between_937, undefined, t139007, uint32_t(4)); }), Value(0.0), y_60759, Value(0.06)}; call(G.raise_929, undefined, t139006, uint32_t(5)); });
(void)({ const Value t139008[] = {P15_60755, ({ const Value t139009[] = {Value((num(x_60758) * 0.5)), Value(0.0), Value((num(x_60758) * 0.38)), y_60759}; call(G.two3_935, undefined, t139009, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139008, uint32_t(3)); });
(void)({ const Value t139010 = P15_60755; ({ const Value t139011[] = {({ const Value t139012[] = {Value(((-num(x_60758)) * 0.36)), Value((num(y_60759) - 1.5)), Value((num(x_60758) * 0.36)), add(y_60759, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139012, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139010, NM(116), SITE(83922), t139011, uint32_t(3)); }); });
return undefined;
}
// draw 35501
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60866 = c[0]; Value L5_60867 = c[1]; Value X_60868 = c[2]; 
const Value t139259 = listOf(({ const Value t139258[] = {P15_60866, L5_60867, X_60868, made(SHAPE(1477), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap_926, undefined, t139258, uint32_t(4)); })); Value x_60869 = element(t139259, 0.0); Value y_60870 = element(t139259, 1.0);
(void)({ const Value t139260[] = {P15_60866, ({ const Value t139261[] = {Value((num(x_60869) * 0.52)), Value(0.0), Value((num(x_60869) * 0.42)), Value((num(y_60870) - 3.0)), Value(4.0)}; call(G.between_937, undefined, t139261, uint32_t(5)); }), Value(0.0), y_60870, Value(0.1)}; call(G.raise_929, undefined, t139260, uint32_t(5)); });
(void)({ const Value t139262[] = {P15_60866, ({ const Value t139263[] = {Value((num(x_60869) * 0.52)), Value(0.0), Value((num(x_60869) * 0.42)), Value((num(y_60870) - 3.0)), Value(4.0)}; call(G.two3_935, undefined, t139263, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139262, uint32_t(4)); });
Value q2_60871 = ({ const Value t139264[] = {Value((num(L5_60867) - 40.0))}; call(X_60868, undefined, t139264, uint32_t(1)); });
(void)({ const Value t139265[] = {P15_60866, Value((num(({ const Value t139266[] = {Value(4.0)}; call(X_60868, undefined, t139266, uint32_t(1)); })) * 0.84)), Value((num(q2_60871) * 0.78)), Value(0.0), add(L5_60867, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139265, uint32_t(8)); });
(void)({ const Value t139267[] = {P15_60866, Value((num(q2_60871) * 0.5)), Value((num(q2_60871) * 0.84)), Value((num(L5_60867) - 56.0)), Value((num(L5_60867) - 28.0))}; call(G.lid3_933, undefined, t139267, uint32_t(5)); });
return undefined;
}
// base11 35751
Value w9240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_61117 = c.fn->held_()[0];  Value u_61130 = c[0]; 
return Value((num(({ const Value t139764 = self; ({ const Value t139765[] = {Value(Jmax(num(uf_61117), num(u_61130)))}; invoke(t139764, NM(13), SITE(84131), t139765, uint32_t(1)); }); })) - 0.7));
}
// door 37243
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61480 = c[0]; 
(void)({ const Value t141643 = D11_61480; ({ const Value t141644[] = {TX(11472), Value(0.5), TX(70), Value(0.7)}; invoke(t141643, NM(117), SITE(85057), t141644, uint32_t(4)); }); });
Value I2_61481 = TX(11580);
(void)({ const Value t141645 = D11_61480; ({ const Value t141646[] = {I2_61481, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t141645, NM(116), SITE(85058), t141646, uint32_t(2)); }); });
{ double h4_61482 = 12.0;
for (; (h4_61482 < 27.0); (void)(h4_61482 = (h4_61482 + 2.0))) {
(void)({ const Value t141648 = D11_61480; ({ const Value t141649[] = {listed({listed({Value(7.0), Value(h4_61482)}), listed({Value(60.0), Value(h4_61482)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t141648, NM(117), SITE(85059), t141649, uint32_t(4)); }); });
} }
(void)({ const Value t141650 = D11_61480; ({ const Value t141651[] = {I2_61481, Value(0.4), TX(70), Value(0.7)}; invoke(t141650, NM(48), SITE(85060), t141651, uint32_t(4)); }); });
(void)({ const Value t141652 = D11_61480; ({ const Value t141653[] = {({ const Value t141654 = D11_61480; ({ const Value t141655[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t141654, NM(476), SITE(85061), t141655, uint32_t(5)); }); }), TX(70)}; invoke(t141652, NM(116), SITE(85062), t141653, uint32_t(2)); }); });
(void)({ const Value t141656 = D11_61480; ({ const Value t141657[] = {({ const Value t141658 = D11_61480; ({ const Value t141659[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t141658, NM(476), SITE(85063), t141659, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141656, NM(116), SITE(85064), t141657, uint32_t(4)); }); });
(void)({ const Value t141660[] = {D11_61480, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t141660, uint32_t(5)); });
(void)({ const Value t141661 = D11_61480; ({ const Value t141662[] = {TX(11581), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t141661, NM(116), SITE(85065), t141662, uint32_t(4)); }); });
(void)({ const Value t141663 = D11_61480; ({ const Value t141664[] = {TX(11582), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141663, NM(116), SITE(85066), t141664, uint32_t(2)); }); });
(void)({ const Value t141665 = D11_61480; ({ const Value t141666[] = {TX(11582), Value(0.4), TX(70), Value(0.8)}; invoke(t141665, NM(48), SITE(85067), t141666, uint32_t(4)); }); });
(void)({ const Value t141667[] = {D11_61480, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t141667, uint32_t(4)); });
return undefined;
}
// constructor 37483
Value w9347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61520 = c[0]; const Value t141779 = listOf(c[1]); Value B14_61521 = element(t141779, 0.0); Value T6_61522 = element(t141779, 1.0); Value G22_61523 = element(t141779, 2.0); Value steep3_61524 = element(t141779, 3.0); Value W9_61525 = element(t141779, 4.0); 
Value C7_61526 = get(element(G.ENDS_940, i_61520), NM(1573), SITE(85120)); Value S44_61527 = element(G.SIDES_971, i_61520); double s2_61528 = (equal(get(C7_61526, NM(271), SITE(85121)), TX(9)) ? 1.0 : (-1.0)); Value n3_61529 = get(S44_61527, NM(450), SITE(85122)); Value f3_61530 = ((!truthy(get(S44_61527, NM(57), SITE(85125))) || equal(get(S44_61527, NM(57), SITE(85126)), TX(472))) ? (truthy(get(S44_61527, NM(57), SITE(85123))) ? n3_61529 : made(SHAPE(1504), {listed({Value(71.0), Value((-22.0))}), listed({Value(98.0), Value(24.0)})})) : get(S44_61527, NM(57), SITE(85124)));
(void)({ const Value t141780 = i_61520; set(self, NM(1137), t141780, SITE(85127)); t141780; });
(void)({ const double t141781 = s2_61528; set(self, NM(103), Value(t141781), SITE(85128)); t141781; });
(void)({ const Value t141782 = B14_61521; set(self, NM(365), t141782, SITE(85129)); t141782; });
(void)({ const Value t141783 = T6_61522; set(self, NM(790), t141783, SITE(85130)); t141783; });
(void)({ const Value t141784 = G22_61523; set(self, NM(703), t141784, SITE(85131)); t141784; });
(void)({ const double t141785 = std::sin((num(steep3_61524) * G.RAD2_974)); set(self, NM(2894), Value(t141785), SITE(85132)); t141785; });
(void)({ const double t141786 = std::cos((num(steep3_61524) * G.RAD2_974)); set(self, NM(2895), Value(t141786), SITE(85133)); t141786; });
Value edge7_61531 = Value(function(w9348, "edge7", 2, {}, 2)); double y02_61532 = (num(({ Value t141787 = element(get(n3_61529, NM(191), SITE(85134)), 1.0); add(t141787, element(get(f3_61530, NM(191), SITE(85135)), 1.0)); })) / 2.0);
(void)({ const double t141788 = y02_61532; set(self, NM(368), Value(t141788), SITE(85136)); t141788; });
(void)({ const Value t141789 = Value(function(w9349, "", 1, {Value(s2_61528), edge7_61531, n3_61529}, 2)); set(self, NM(450), t141789, SITE(85137)); t141789; });
(void)({ const Value t141790 = Value(function(w9350, "", 1, {Value(s2_61528), edge7_61531, f3_61530}, 2)); set(self, NM(57), t141790, SITE(85138)); t141790; });
Value P15_61533 = listed({listed({Value(((-num(B14_61521)) / 2.0)), Value(0.0)}), listed({Value((num(B14_61521) / 2.0)), Value(0.0)}), listed({Value((num(T6_61522) / 2.0)), G22_61523}), listed({Value(((-num(T6_61522)) / 2.0)), G22_61523})}); Value Q6_61534 = listed({listed({({ const Value t141791 = self; ({ const Value t141792[] = {Value(y02_61532)}; invoke(t141791, NM(450), SITE(85139), t141792, uint32_t(1)); }); }), Value(y02_61532)}), listed({({ const Value t141793 = self; ({ const Value t141794[] = {Value(y02_61532)}; invoke(t141793, NM(57), SITE(85140), t141794, uint32_t(1)); }); }), Value(y02_61532)}), listed({({ const Value t141795 = self; ({ const Value t141796[] = {Value(G.HEAD_975)}; invoke(t141795, NM(57), SITE(85141), t141796, uint32_t(1)); }); }), Value(G.HEAD_975)}), listed({({ const Value t141797 = self; ({ const Value t141798[] = {Value(G.HEAD_975)}; invoke(t141797, NM(450), SITE(85142), t141798, uint32_t(1)); }); }), Value(G.HEAD_975)})});
(void)({ const Value t141800 = ({ const Value t141799[] = {P15_61533, Q6_61534}; call(G.lay_979, undefined, t141799, uint32_t(2)); }); set(self, NM(542), t141800, SITE(85143)); t141800; });
(void)({ const Value t141802 = ({ const Value t141801[] = {Q6_61534, P15_61533}; call(G.lay_979, undefined, t141801, uint32_t(2)); }); set(self, NM(1294), t141802, SITE(85144)); t141802; });
(void)({ const double t141804 = ({ const double t141803 = 1.0; set(self, NM(2896), Value(t141803), SITE(85145)); t141803; }); set(self, NM(2897), Value(t141804), SITE(85146)); t141804; });
(void)({ const double t141806 = ({ const double t141805 = 0.0; set(self, NM(560), Value(t141805), SITE(85147)); t141805; }); set(self, NM(477), Value(t141806), SITE(85148)); t141806; });
Value X_61535 = Value(array()); double lo_61536 = ({ Value t141807 = element(element(Q6_61534, 0.0), 0.0); Jmin(num(t141807), num(element(element(Q6_61534, 1.0), 0.0))); }); double hi_61537 = ({ Value t141808 = element(element(Q6_61534, 0.0), 0.0); Jmax(num(t141808), num(element(element(Q6_61534, 1.0), 0.0))); });
{ double x_61545 = lo_61536;
for (; (x_61545 < hi_61537); (void)(x_61545 = (x_61545 + 2.0))) {
(void)({ const Value t141810 = X_61535; ({ const Value t141811[] = {listed({Value(x_61545), ({ const Value t141812 = self; ({ const Value t141813[] = {Value(x_61545)}; invoke(t141812, NM(796), SITE(85149), t141813, uint32_t(1)); }); })})}; invoke(t141810, NM(2), SITE(85150), t141811, uint32_t(1)); }); });
} }
(void)({ const Value t141814 = X_61535; ({ const Value t141815[] = {listed({Value(hi_61537), ({ const Value t141816 = self; ({ const Value t141817[] = {Value(hi_61537)}; invoke(t141816, NM(796), SITE(85151), t141817, uint32_t(1)); }); })})}; invoke(t141814, NM(2), SITE(85152), t141815, uint32_t(1)); }); });
(void)({ const Value t141819 = ({ Arr* t141818 = array(2); spread(t141818, X_61535); spread(t141818, ((s2_61528 < 0.0) ? listed({element(Q6_61534, 2.0), element(Q6_61534, 3.0)}) : listed({element(Q6_61534, 3.0), element(Q6_61534, 2.0)}))); Value{t141818}; }); set(self, NM(192), t141819, SITE(85153)); t141819; });
(void)({ const Value t141822 = ({ const Value t141820 = self; ({ const Value t141821[] = {W9_61525}; invoke(t141820, NM(1960), SITE(85154), t141821, uint32_t(1)); }); }); set(self, NM(257), t141822, SITE(85155)); t141822; });
return self;
}
// put7 37539
Value w9358(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G22_61574 = c.fn->held_()[0]; const Value L5_61575 = c.fn->held_()[1];  Value u_61577 = c[0]; Value d_61578 = c[1]; Value q2_61579 = c[2]; 
double a0_61580 = ({ Value t141877 = ({ const Value t141876 = get(q2_61579, NM(2729), SITE(85196)); !t141876.none() ? t141876 : Value(2.0); }); (num(t141877) * G.RAD2_974); });
double r12_61581 = (num(d_61578) * 1.27);
double w_61582 = (less(get(q2_61579, NM(2729), SITE(85199)), Value(45.0), 1) ? (-2.0) : ({ Value t141880 = ({ const Value t141878 = self; ({ const Value t141879[] = {u_61577, add(u_61577, Value((r12_61581 * 0.95))), get(q2_61579, NM(433), SITE(85197))}; invoke(t141878, NM(723), SITE(85198), t141879, uint32_t(3)); }); }); (num(t141880) - (0.035 * num(d_61578))); }));
(void)(r12_61581 = ({ double t141882 = r12_61581; Jmin(t141882, ({ double t141881 = ((num(G22_61574) - w_61582) - 1.5); (t141881 / (truthy(get(q2_61579, NM(1535), SITE(85200))) ? 1.06 : 1.0)); })); }));
Value arm3_61583 = made(SHAPE(1505), {u_61577, Value(w_61582), Value(({ double t141883 = r12_61581; (t141883 - Jmin(num(d_61578), (r12_61581 - 5.0))); })), Value(r12_61581), Value(a0_61580), Value(0.0), ({ const Value t141884 = get(q2_61579, NM(1535), SITE(85201)); truthy(t141884) ? t141884 : Value(0.0); }), ({ const Value t141885 = get(q2_61579, NM(2898), SITE(85202)); truthy(t141885) ? t141885 : Value(0.0); }), ({ const Value t141886 = get(q2_61579, NM(1847), SITE(85203)); truthy(t141886) ? t141886 : Value(0.0); }), Value(((num(u_61577) * 0.7) + 50.0))});
Value fits3_61584 = Value(function(w9359, "fits3", 1, {arm3_61583, u_61577, Value(w_61582), self}, 2));
while ((less(get(arm3_61583, NM(1676), SITE(85204)), Value(20.0), 1) && !truthy(({ const Value t141893 = ({ const Value t141891 = ({ const Value t141889 = ({ const Value t141887[] = {Value(a0_61580)}; call(fits3_61584, undefined, t141887, uint32_t(1)); }); !truthy(t141889) ? t141889 : ({ const Value t141888[] = {Value((25.0 * G.RAD2_974))}; call(fits3_61584, undefined, t141888, uint32_t(1)); }); }); !truthy(t141891) ? t141891 : ({ const Value t141890[] = {Value((45.0 * G.RAD2_974))}; call(fits3_61584, undefined, t141890, uint32_t(1)); }); }); !truthy(t141893) ? t141893 : ({ const Value t141892[] = {Value((65.0 * G.RAD2_974))}; call(fits3_61584, undefined, t141892, uint32_t(1)); }); })))) {
{
(void)({ const Value t141894 = arm3_61583; const Value t141896 = get(t141894, NM(1676), SITE(85205)); const double t141897 = (num(t141896) - 1.0); set(t141894, NM(1676), Value(t141897), SITE(85206)); t141897; });
(void)({ const double t141898 = Jmax(5.0, (num(get(arm3_61583, NM(1675), SITE(85207))) - 1.0)); set(arm3_61583, NM(1675), Value(t141898), SITE(85208)); t141898; });
}
}
double most2_61585 = ({ Value t141900 = ({ const Value t141899 = get(q2_61579, NM(2730), SITE(85209)); !t141899.none() ? t141899 : Value(112.0); }); (num(t141900) * G.RAD2_974); });
double a2_61586 = Jmin(most2_61585, (80.0 * G.RAD2_974));
while (truthy(({ const bool t141903 = (a2_61586 < most2_61585); !t141903 ? Value(t141903) : ({ const Value t141901[] = {Value(({ double t141902 = a2_61586; (t141902 + G.RAD2_974); }))}; call(fits3_61584, undefined, t141901, uint32_t(1)); }); }))) {
(void)(a2_61586 = ({ double t141904 = a2_61586; (t141904 + G.RAD2_974); }));
}
(void)({ const double t141905 = a2_61586; set(arm3_61583, NM(2730), Value(t141905), SITE(85210)); t141905; });
(void)({ const Value t141906 = L5_61575; ({ const Value t141907[] = {arm3_61583}; invoke(t141906, NM(2), SITE(85211), t141907, uint32_t(1)); }); });
return undefined;
}
// peopleAt 37608
Value w9364(const Call& c) { Globals& G = *now_; (void)c;     Value w_61605 = c[0]; Value X_61606 = c[1]; 
return ({ const Value t141934[] = {get(get(w_61605, NM(104), SITE(85222)), NM(80), SITE(85223)), ({ const Value t141935[] = {w_61605, X_61606}; call(G.typeAt_990, undefined, t141935, uint32_t(2)); })}; call(G.peopleOf_986, undefined, t141934, uint32_t(2)); });
}
// mirrored 37856
Value w9397(const Call& c) { (void)c;     Value t_61683 = c[0]; Value X_61684 = c[1]; Value W9_61685 = c[2]; 
return Value(((num(({ Value t142038 = get(t_61683, NM(60), SITE(85307)); add(t142038, get(t_61683, NM(129), SITE(85308))); })) - num(X_61684)) - num(W9_61685)));
}
// function 40099
Value w9558(const Call& c) { (void)c;   const Value b_62364 = c.fn->held_()[0];  Value q2_62374 = c[0]; 
return ({ Value t143113 = get(b_62364, NM(103), SITE(86141)); add(t143113, Value((num(q2_62374) * num(get(b_62364, NM(295), SITE(86142)))))); });
}
// function 40886
Value w9625(const Call& c) { (void)c;   const Value c2_62720 = c.fn->held_()[0];  const Value t144179 = listOf(c[0]); Value x_62803 = element(t144179, 0.0); Value y_62804 = element(t144179, 1.0); Value e_62805 = c[1]; 
return ({ const Value t144180 = c2_62720; const Value t144181 = element(t144180, (truthy(e_62805) ? TX(257) : TX(258))); ({ const Value t144182[] = {x_62803, y_62804}; call(t144181, t144180, t144182, uint32_t(2)); }); });
}
// draw 41210
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62924 = c[0]; Value r4_62925 = c[1]; Value s2_62926 = c[2]; 
(void)({ const Value t144463 = P15_62924; ({ const Value t144464[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1211}; invoke(t144463, NM(476), SITE(87054), t144464, uint32_t(5)); }); });
(void)({ const Value t144465 = P15_62924; ({ const Value t144466[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144465, NM(476), SITE(87055), t144466, uint32_t(5)); }); });
(void)({ const Value t144467 = P15_62924; ({ const Value t144468[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144469 = P15_62924; ({ const Value t144470[] = {G.COPPER_1214}; invoke(t144469, NM(565), SITE(87056), t144470, uint32_t(1)); }); })}; invoke(t144467, NM(562), SITE(87057), t144468, uint32_t(2)); }); });
(void)({ const Value t144471[] = {P15_62924, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_62926, Value(0.3)}; call(G.win_1219, undefined, t144471, uint32_t(9)); });
(void)({ const Value t144472[] = {P15_62924, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_62926, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144472, uint32_t(9)); });
(void)({ const Value t144473 = P15_62924; ({ const Value t144474[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1211}; invoke(t144473, NM(476), SITE(87058), t144474, uint32_t(5)); }); });
(void)({ const Value t144475[] = {P15_62924, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_62926, Value(2.0)), Value(0.3)}; call(G.win_1219, undefined, t144475, uint32_t(9)); });
(void)({ const Value t144476 = P15_62924; ({ const Value t144477[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144476, NM(476), SITE(87059), t144477, uint32_t(5)); }); });
Value l_62927 = Value(array());
{ double e_62928 = 0.0;
for (; (e_62928 <= 12.0); (e_62928 = (e_62928 + 1.0))) {
{
double t_62929 = (M_PI * (1.0 - (e_62928 / 12.0)));
(void)({ const Value t144479 = l_62927; ({ const Value t144480[] = {listed({Value((23.0 + (11.0 * std::cos(t_62929)))), Value((29.6 + (13.0 * std::sin(t_62929))))})}; invoke(t144479, NM(2), SITE(87060), t144480, uint32_t(1)); }); });
}
} }
(void)({ const Value t144481 = P15_62924; ({ const Value t144482[] = {l_62927, ({ const Value t144483 = P15_62924; ({ const Value t144484[] = {G.COPPER_1214}; invoke(t144483, NM(565), SITE(87061), t144484, uint32_t(1)); }); })}; invoke(t144481, NM(562), SITE(87062), t144482, uint32_t(2)); }); });
for (Walk t144485(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144485.next();) { Value a2_62930 = t144485.now();
(void)({ const Value t144486 = P15_62924; ({ const Value t144487[] = {listed({listed({listed({Value((23.0 + (num(a2_62930) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_62930) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144486, NM(210), SITE(87063), t144487, uint32_t(3)); }); });
}
(void)({ const Value t144488 = P15_62924; ({ const Value t144489[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1211}; invoke(t144488, NM(476), SITE(87064), t144489, uint32_t(5)); }); });
(void)({ const Value t144490[] = {P15_62924, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_62926, Value(0.4)}; call(G.win_1219, undefined, t144490, uint32_t(9)); });
(void)({ const Value t144491[] = {P15_62924, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1214, Value(0.3)}; call(G.tri_1218, undefined, t144491, uint32_t(7)); });
(void)({ const Value t144492[] = {P15_62924, Value(23.0), Value(51.0)}; call(G.cross2_1220, undefined, t144492, uint32_t(3)); });
(void)({ const Value t144493 = P15_62924; ({ const Value t144494[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1211}; invoke(t144493, NM(476), SITE(87065), t144494, uint32_t(5)); }); });
(void)({ const Value t144495 = P15_62924; ({ const Value t144496[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1211}; invoke(t144495, NM(562), SITE(87066), t144496, uint32_t(2)); }); });
for (Walk t144497(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144497.next();) { Value a2_62931 = t144497.now();
(void)({ const Value t144498 = P15_62924; ({ const Value t144499[] = {a2_62931, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144498, NM(476), SITE(87067), t144499, uint32_t(5)); }); });
}
(void)({ const Value t144500 = P15_62924; ({ const Value t144501[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144500, NM(476), SITE(87068), t144501, uint32_t(5)); }); });
(void)({ const Value t144502[] = {P15_62924, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_62926, Value(3.0)), Value(0.3)}; call(G.win_1219, undefined, t144502, uint32_t(9)); });
return undefined;
}
// age2 41358
Value f9660(Value k2_62991, Value used_62978) { 
return ({ const Value t144675 = used_62978; ({ const Value t144676[] = {k2_62991}; invoke(t144675, NM(230), SITE(87153), t144676, uint32_t(1)); }); });
}
// function 42053
Value w9718(const Call& c) { (void)c;   const Value y_63345 = c.fn->held_()[0];   
return y_63345;
}
// h 42057
Value w9719(const Call& c) { (void)c;     Value o_63346 = c[0]; 
return Value((4.0 + ((16.8 - num(o_63346)) * 0.05)));
}
// nevada 42125
Value w9732(const Call& c) { Globals& G = *now_; (void)c;     Value i_63371 = c[0]; 
return ({ const Value t145640 = ({ const Value t145636[] = {i_63371, listed({listed({TX(11663), G.DINER_1292})})}; call(G.second3_1301, undefined, t145636, uint32_t(2)); }); truthy(t145640) ? t145640 : (((!equal(get(i_63371, NM(256), SITE(87811)), TX(555)) && !truthy(({ const Value t145637 = G.TOWNS2_1273; ({ const Value t145638[] = {get(i_63371, NM(650), SITE(87812))}; invoke(t145637, NM(84), SITE(87813), t145638, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145639 = get(i_63371, NM(741), SITE(87814)); !t145639.none() ? t145639 : Value(0.0); })), 2.0) == 0.0)) ? TX(11664) : TX(2)); });
}
// function 42164
Value w9763(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145730 = ({ const Value t145728 = G.FAMILY_1290; ({ const Value t145729[] = {Value(7.9)}; invoke(t145728, NM(140), SITE(87866), t145729, uint32_t(1)); }); }); add(t145730, get(G.FAMILY_1290, NM(174), SITE(87867))); });
}
// solarfield 45315
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64970 = c[0]; Value i_64971 = c[1]; Value T6_64972 = c[2]; 
double n3_64973 = 5.0;
{ double e_64975 = (n3_64973 - 1.0);
for (; (e_64975 >= 0.0); (e_64975 = (e_64975 - 1.0))) {
{
Value z_64976 = ({ Value t150366 = get(i_64971, NM(493), SITE(90988)); add(t150366, Value((e_64975 * 9.0))); }); double m3_64977 = ({ Value t150367 = get(K2_64970, NM(116), SITE(90989)); (num(t150367) / num(add(z_64976, get(K2_64970, NM(587), SITE(90990))))); }); Value y_64978 = ({ const Value t150368 = K2_64970; ({ const Value t150369[] = {({ const Value t150370 = get(K2_64970, NM(104), SITE(90991)); ({ const Value t150371[] = {get(i_64971, NM(103), SITE(90992)), z_64976}; invoke(t150370, NM(81), SITE(90993), t150371, uint32_t(2)); }); }), z_64976}; invoke(t150368, NM(593), SITE(90994), t150369, uint32_t(2)); }); }); Value P16_64979 = f477(K2_64970, ({ Obj* t150372 = object(4); copyInto(t150372, T6_64972); t150372->put(NM(302), Value(m3_64977)); t150372->put(NM(477), ({ const Value t150373 = K2_64970; ({ const Value t150374[] = {get(i_64971, NM(103), SITE(90995)), z_64976}; invoke(t150373, NM(592), SITE(90996), t150374, uint32_t(2)); }); })); t150372->put(NM(8), y_64978); Value{t150372}; }), undefined); double W9_64980 = (66.0 + (12.0 * num(({ const Value t150375 = T6_64972; ({ const Value t150376[] = {Value(1.0)}; invoke(t150375, NM(61), SITE(90997), t150376, uint32_t(1)); }); }))));
(void)({ const Value t150377 = P16_64979; ({ const Value t150378[] = {({ const Value t150379 = global(NM(122), SITE(90998)); ({ const Value t150380[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9994, "", 2, {Value(W9_64980)}, 2))}; invoke(t150379, NM(123), SITE(90999), t150380, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t150377, NM(210), SITE(91000), t150378, uint32_t(3)); }); });
Value g_64981 = ({ const Value t150381 = K2_64970; ({ const Value t150382[] = {({ const Value t150383 = K2_64970; ({ const Value t150384[] = {({ const Value t150385 = K2_64970; ({ const Value t150386[] = {({ const Value t150387 = get(K2_64970, NM(207), SITE(91001)); ({ const Value t150388[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t150387, NM(193), SITE(91002), t150388, uint32_t(1)); }); }), get(get(K2_64970, NM(207), SITE(91003)), NM(579), SITE(91004)), Value((0.22 + (0.3 * num(get(get(K2_64970, NM(207), SITE(91005)), NM(585), SITE(91006))))))}; invoke(t150385, NM(556), SITE(91007), t150386, uint32_t(3)); }); }), get(get(K2_64970, NM(207), SITE(91008)), NM(104), SITE(91009)), Value((0.4 * num(get(get(K2_64970, NM(207), SITE(91010)), NM(65), SITE(91011)))))}; invoke(t150383, NM(556), SITE(91012), t150384, uint32_t(3)); }); })}; invoke(t150381, NM(555), SITE(91013), t150382, uint32_t(1)); }); });
(void)({ const Value t150389 = P16_64979; ({ const Value t150390[] = {listed({listed({Value((-W9_64980)), Value(0.7)}), listed({Value(((-W9_64980) + 0.8)), Value(2.7)}), listed({Value((W9_64980 + 0.8)), Value(2.7)}), listed({Value(W9_64980), Value(0.7)})}), (less(get(K2_64970, NM(613), SITE(91014)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_64981)}; invoke(t150389, NM(562), SITE(91015), t150390, uint32_t(2)); }); });
if ((m3_64977 > 1.2)) {
(void)({ const Value t150391 = P16_64979; ({ const Value t150392[] = {({ Arr* t150393 = array(2); spread(t150393, ({ const Value t150394 = global(NM(122), SITE(91016)); ({ const Value t150395[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w9995, "", 2, {Value(W9_64980)}, 2))}; invoke(t150394, NM(123), SITE(91017), t150395, uint32_t(2)); }); })); t150393->push(listed({listed({Value(((-W9_64980) + 0.4)), Value(1.7)}), listed({Value((W9_64980 + 0.4)), Value(1.7)})})); Value{t150393}; }), ({ const Value t150396 = K2_64970; ({ const Value t150397[] = {G.WHITE3_1156, Value(0.28)}; invoke(t150396, NM(555), SITE(91018), t150397, uint32_t(2)); }); }), Value(0.6)}; invoke(t150391, NM(210), SITE(91019), t150392, uint32_t(3)); }); });
}
}
} }
Value P15_64974 = f477(K2_64970, T6_64972, undefined);
(void)({ const Value t150398 = P15_64974; ({ const Value t150399[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t150398, NM(476), SITE(91020), t150399, uint32_t(5)); }); });
return undefined;
}
// sailboats 45431
Value w10002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65043 = c[0]; Value i_65044 = c[1]; Value T6_65045 = c[2]; 
Value R6_65046 = ({ const Value t150586[] = {K2_65043}; call(G.river2_1370, undefined, t150586, uint32_t(1)); });
if ((!truthy(R6_65046) || less(get(get(K2_65043, NM(207), SITE(91125)), NM(65), SITE(91126)), Value(0.97), 1))) {
return undefined;
}
double n3_65047 = (3.0 + double(i32((num(({ const Value t150587 = T6_65045; ({ const Value t150588[] = {Value(1.0)}; invoke(t150587, NM(61), SITE(91127), t150588, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_65048 = (1.0 - num(({ const Value t150589[] = {get(get(K2_65043, NM(207), SITE(91128)), NM(65), SITE(91129)), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t150589, uint32_t(3)); })));
{ double e_65049 = 0.0;
for (; (e_65049 < n3_65047); (e_65049 = (e_65049 + 1.0))) {
{
Value z_65050 = ({ Value t150594 = get(i_65044, NM(493), SITE(91130)); add(t150594, Value(({ double t150593 = (22.0 * (num(({ const Value t150591 = T6_65045; ({ const Value t150592[] = {Value(2.0), Value(e_65049)}; invoke(t150591, NM(61), SITE(91131), t150592, uint32_t(2)); }); })) - 0.3)); (t150593 * Jmod(e_65049, 3.0)); }))); }); Value g_65051 = ({ const Value t150595[] = {K2_65043, Value((60.0 + (40.0 * num(({ const Value t150596 = T6_65045; ({ const Value t150597[] = {Value(3.0), Value(e_65049)}; invoke(t150596, NM(61), SITE(91132), t150597, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t150598 = T6_65045; ({ const Value t150599[] = {Value(4.0), Value(e_65049)}; invoke(t150598, NM(61), SITE(91133), t150599, uint32_t(2)); }); })), Value((num(({ const Value t150600 = T6_65045; ({ const Value t150601[] = {Value(5.0), Value(e_65049)}; invoke(t150600, NM(61), SITE(91134), t150601, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t150595, uint32_t(4)); }); Value X_65052 = ({ Value t150603 = ({ Value t150602 = get(i_65044, NM(103), SITE(91135)); add(t150602, Value(((e_65049 - (n3_65047 / 2.0)) * 26.0))); }); add(t150603, get(g_65051, NM(7), SITE(91136))); });
if (({ Value t150606 = ({ const Value t150604 = get(K2_65043, NM(104), SITE(91137)); ({ const Value t150605[] = {X_65052, z_65050}; invoke(t150604, NM(81), SITE(91138), t150605, uint32_t(2)); }); }); less(t150606, Value((num(get(R6_65046, NM(702), SITE(91139))) - 0.4)), 1); })) {
continue;
}
double m3_65053 = ({ Value t150607 = get(K2_65043, NM(116), SITE(91140)); (num(t150607) / num(add(z_65050, get(K2_65043, NM(587), SITE(91141))))); }); Value P15_65054 = ({ Value t150613 = ({ Obj* t150608 = object(4); copyInto(t150608, T6_65045); t150608->put(NM(477), ({ const Value t150609 = K2_65043; ({ const Value t150610[] = {X_65052, z_65050}; invoke(t150609, NM(592), SITE(91142), t150610, uint32_t(2)); }); })); t150608->put(NM(8), ({ const Value t150611 = K2_65043; ({ const Value t150612[] = {get(R6_65046, NM(702), SITE(91143)), z_65050}; invoke(t150611, NM(593), SITE(91144), t150612, uint32_t(2)); }); })); t150608->put(NM(302), Value(m3_65053)); Value{t150608}; }); f477(K2_65043, t150613, made(SHAPE(272), {get(g_65051, NM(370), SITE(91145))})); }); double h4_65055 = (8.0 + (3.0 * num(({ const Value t150614 = T6_65045; ({ const Value t150615[] = {Value(6.0), Value(e_65049)}; invoke(t150614, NM(61), SITE(91146), t150615, uint32_t(2)); }); })))); Value q2_65056 = (less(({ const Value t150617 = T6_65045; ({ const Value t150618[] = {Value(7.0), Value(e_65049)}; invoke(t150617, NM(61), SITE(91147), t150618, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t150616 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t150616, double(i32(e_65049) & i32(1.0))); })); double lean6_65057 = ((0.06 * Jmin(12.0, num(({ const Value t150619 = get(get(K2_65043, NM(501), SITE(91148)), NM(600), SITE(91149)); truthy(t150619) ? t150619 : Value(3.0); })))) * 0.5);
(void)({ const Value t150620 = get(K2_65043, NM(186), SITE(91150)); invoke(t150620, NM(35), SITE(91151), nullptr, uint32_t(0)); });
(void)({ const Value t150621 = get(K2_65043, NM(186), SITE(91152)); const Value t150623 = get(t150621, NM(30), SITE(91153)); const double t150624 = (num(t150623) * (0.25 + (0.75 * calm2_65048))); set(t150621, NM(30), Value(t150624), SITE(91154)); t150624; });
(void)({ const Value t150625 = P15_65054; ({ const Value t150626[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150625, NM(562), SITE(91155), t150626, uint32_t(2)); }); });
(void)({ const Value t150627 = P15_65054; ({ const Value t150628[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean6_65057 * 3.0))), Value(h4_65055)})})}), get(P15_65054, NM(190), SITE(91156)), Value(Jmax(0.8, (0.12 * m3_65053)))}; invoke(t150627, NM(210), SITE(91157), t150628, uint32_t(3)); }); });
(void)({ const Value t150629 = P15_65054; ({ const Value t150630[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean6_65057 * 3.0))), Value((h4_65055 - 0.2))}), listed({Value((-1.6)), Value((h4_65055 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_65056}; invoke(t150629, NM(562), SITE(91158), t150630, uint32_t(2)); }); });
(void)({ const Value t150631 = P15_65054; ({ const Value t150632[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean6_65057 * 2.6))), Value((h4_65055 * 0.82))}), listed({Value(2.2), Value((h4_65055 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_65056}; invoke(t150631, NM(562), SITE(91159), t150632, uint32_t(2)); }); });
(void)({ const Value t150633 = get(K2_65043, NM(186), SITE(91160)); invoke(t150633, NM(40), SITE(91161), nullptr, uint32_t(0)); });
(void)({ const Value t150634[] = {K2_65043, P15_65054, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror3_1168, undefined, t150634, uint32_t(5)); });
}
} }
return undefined;
}
// winter 46792
Value w10124(const Call& c) { (void)c;     Value e_65780 = c[0]; 
return Value(less(get(e_65780, NM(613), SITE(92267)), Value(0.4), 1));
}
// function 47974
Value w10211(const Call& c) { (void)c;     Value h4_66250 = c[0]; 
return ({ const Value t153714[] = {h4_66250, Value(16.0)}; call(global(NM(414), SITE(93081)), undefined, t153714, uint32_t(2)); });
}
// species 48312
Value w10233(const Call& c) { (void)c;     Value r4_66335 = c[0]; 
return (less(r4_66335, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66335, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// rampOf 48448
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66345 = c[0]; 
return ({ const Value t153876[] = {Value(((0.36 * num(r4_66345)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t153876, uint32_t(3)); });
}
// tinged 49409
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66432 = c[0]; Value t_66433 = c[1]; 
Value q2_66434 = (less(t_66433, Value(0.0), 1) ? G.DRY2_1513 : G.FULL_1514); double u_66435 = Jmin(1.0, std::fabs(num(t_66433)));
double g_66436 = ({ Value t153977 = element(c2_66432, 1.0); (num(t153977) * num(({ const Value t153976[] = {Value(1.0), element(q2_66434, 1.0), Value(u_66435)}; call(G.mix3_265, undefined, t153976, uint32_t(3)); }))); });
return listed({Value(({ Value t153979 = element(c2_66432, 0.0); (num(t153979) * num(({ const Value t153978[] = {Value(1.0), element(q2_66434, 0.0), Value(u_66435)}; call(G.mix3_265, undefined, t153978, uint32_t(3)); }))); })), Value(g_66436), Value((less(t_66433, Value(0.0), 1) ? ({ double t153984 = ({ Value t153981 = element(c2_66432, 2.0); (num(t153981) * num(({ const Value t153980[] = {Value(1.0), element(q2_66434, 2.0), Value(u_66435)}; call(G.mix3_265, undefined, t153980, uint32_t(3)); }))); }); Jmin(t153984, ({ double t153983 = (G.STRAW_1515 * g_66436); Jmax(t153983, ({ double t153982 = (num(element(c2_66432, 2.0)) * g_66436); (t153982 / num(element(c2_66432, 1.0))); })); })); }) : ({ Value t153986 = element(c2_66432, 2.0); (num(t153986) * num(({ const Value t153985[] = {Value(1.0), element(q2_66434, 2.0), Value(u_66435)}; call(G.mix3_265, undefined, t153985, uint32_t(3)); }))); })))});
}
// function 49762
Value w10286(const Call& c) { (void)c;   const Value x_66490 = c.fn->held_()[0]; const Value y_66491 = c.fn->held_()[1];  Value l_66495 = c[0]; 
return ({ Obj* t154050 = object(5); copyInto(t154050, l_66495); t154050->put(NM(246), f10284(get(l_66495, NM(246), SITE(93219)), x_66490, y_66491)); t154050->put(NM(250), f10284(get(l_66495, NM(250), SITE(93220)), x_66490, y_66491)); t154050->put(NM(262), f10284(get(l_66495, NM(262), SITE(93221)), x_66490, y_66491)); t154050->put(NM(252), f10284(get(l_66495, NM(252), SITE(93222)), x_66490, y_66491)); Value{t154050}; });
}
// cop 51252
Value w10383(const Call& c) { (void)c;     Value T6_66780 = c[0]; Value t154717 = c[1]; if (t154717.undef()) t154717 = get(get(T6_66780, NM(2960), SITE(93769)), NM(256), SITE(93770)); Value look7_66781 = t154717; 
return made(SHAPE(1617), {element(element(get(get(T6_66780, NM(2960), SITE(93771)), NM(1508), SITE(93772)), 0.0), 0.0), look7_66781, get(get(T6_66780, NM(2960), SITE(93773)), NM(98), SITE(93774)), Value(true), ({ const Value t154718 = element(made(SHAPE(1618), {TX(11814), TX(11815), TX(717), TX(11816), TX(11816), TX(11817), TX(11816), TX(11817), TX(11818), TX(717), TX(11819), TX(11817)}), look7_66781); truthy(t154718) ? t154718 : TX(11820); })});
}
// ahead 51760
Value w10443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67054 = c[0]; Value s2_67055 = c[1]; Value v_67056 = c[2]; Value st6_67057 = c[3]; Value open11_67058 = c[4]; Value time_67059 = c[5]; 
Value T6_67060 = get(self, NM(790), SITE(94616)); Value l_67061 = get(T6_67060, NM(117), SITE(94617));
Value hit3_67062 = null; double gap3_67063 = 0.0; double half6_67064 = 0.0;
for (Walk t155512(l_67061); t155512.next();) { Value o_67068 = t155512.now();
if ((((less(get(o_67068, NM(370), SITE(94618)), Value(0.0), 1) && !truthy(get(o_67068, NM(780), SITE(94619)))) && less(get(o_67068, NM(81), SITE(94620)), Value(0.7), 0)) && less(v_67056, add(get(o_67068, NM(296), SITE(94621)), Value(0.6)), 1))) {
{
double h4_67069 = (num(({ Value t155513 = get(o_67068, NM(85), SITE(94622)); add(t155513, get(T6_67060, NM(85), SITE(94623))); })) / 2.0); double g_67070 = ((num(get(o_67068, NM(103), SITE(94624))) - num(s2_67055)) - h4_67069);
if ((((g_67070 > ((-2.0) * h4_67069)) && (g_67070 < Jmax(16.0, ((num(v_67056) - num(get(o_67068, NM(296), SITE(94625)))) * 4.0)))) && (!truthy(hit3_67062) || (g_67070 < gap3_67063)))) {
{
(void)(hit3_67062 = o_67068);
(void)(gap3_67063 = g_67070);
(void)(half6_67064 = h4_67069);
}
}
}
}
}
if (truthy(get(self, NM(1245), SITE(94626)))) {
{
Value c2_67071 = get(self, NM(1245), SITE(94627)); Value o_67072 = get(c2_67071, NM(171), SITE(94628));
if (truthy(({ const bool t155520 = ((!truthy(({ const Value t155514 = l_67061; ({ const Value t155515[] = {o_67072}; invoke(t155514, NM(443), SITE(94629), t155515, uint32_t(1)); }); })) || ({ Value t155516 = get(o_67072, NM(103), SITE(94630)); less(t155516, Value((num(s2_67055) - 25.0)), 0); })) || less(time_67059, add(get(c2_67071, NM(1237), SITE(94631)), Value(3.0)), 1)); t155520 ? Value(t155520) : ({ const Value t155519 = get(c2_67071, NM(1070), SITE(94632)); !truthy(t155519) ? t155519 : Value(!truthy(({ const Value t155517 = l_67061; ({ const Value t155518[] = {get(c2_67071, NM(1070), SITE(94633))}; invoke(t155517, NM(443), SITE(94634), t155518, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t155521 = null; set(self, NM(1245), t155521, SITE(94635)); t155521; });
(void)({ const Value t155522 = ({ 0.0; undefined; }); set(o_67072, NM(2992), t155522, SITE(94636)); t155522; });
if (truthy(get(c2_67071, NM(667), SITE(94637)))) {
(void)({ const double t155523 = 0.0; set(get(c2_67071, NM(667), SITE(94638)), NM(2993), Value(t155523), SITE(94639)); t155523; });
}
}
} else {
{
double r4_67073 = (num(get(c2_67071, NM(1237), SITE(94640))) - num(time_67059)); double d_67074 = ({ double t155525 = (num(get(o_67072, NM(103), SITE(94641))) - num(s2_67055)); (t155525 - (num(({ Value t155524 = get(o_67072, NM(85), SITE(94642)); add(t155524, get(T6_67060, NM(85), SITE(94643))); })) / 2.0)); });
if ((r4_67073 > 0.8)) {
{
(void)({ const Value t155528 = ({ const Value t155526[] = {Value(((d_67074 / r4_67073) - num(v_67056))), Value((num(get(c2_67071, NM(296), SITE(94644))) * 0.72)), Value(({ Value t155527 = get(c2_67071, NM(13), SITE(94645)); Jmin(num(t155527), (num(get(c2_67071, NM(296), SITE(94646))) * 1.25)); }))}; call(G.clamp4_264, undefined, t155526, uint32_t(3)); }); set(o_67072, NM(2992), t155528, SITE(94647)); t155528; });
if (truthy(get(c2_67071, NM(667), SITE(94648)))) {
(void)({ Value t155531 = get(c2_67071, NM(667), SITE(94651)); ({ const Value t155530 = ({ Value t155529 = get(o_67072, NM(2992), SITE(94649)); add(t155529, get(c2_67071, NM(2994), SITE(94650))); }); set(t155531, NM(2992), t155530, SITE(94652)); t155530; }); });
}
}
}
}
}
if (truthy(get(self, NM(1245), SITE(94653)))) {
return undefined;
}
}
}
double rel_67065 = (truthy(hit3_67062) ? (num(v_67056) - num(get(hit3_67062, NM(296), SITE(94654)))) : 0.0); Value tail4_67066 = (truthy(hit3_67062) ? ({ const Value t155532 = self; ({ const Value t155533[] = {Value(gap3_67063), Value(half6_67064), Value(rel_67065)}; invoke(t155532, NM(394), SITE(94655), t155533, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67067 = ({ const Value t155534 = hit3_67062; !truthy(t155534) ? t155534 : Value(((gap3_67063 < (rel_67065 * 3.6)) || less(get(T6_67060, NM(143), SITE(94656)), Value(0.1), 1))); });
if (truthy(busy3_67067)) {
{
Value due2_67075 = ({ const Value t155540 = ({ const Value t155539 = ({ const Value t155538 = ({ const Value t155537 = ({ const Value t155536 = ({ const Value t155535 = open11_67058; !truthy(t155535) ? t155535 : Value(less(get(self, NM(113), SITE(94657)), Value(0.0), 0)); }); !truthy(t155536) ? t155536 : Value(equal(get(T6_67060, NM(792), SITE(94658)), Value(1.0))); }); !truthy(t155537) ? t155537 : Value(less(get(T6_67060, NM(143), SITE(94659)), Value(0.6), 0)); }); !truthy(t155538) ? t155538 : Value((rel_67065 > 2.5)); }); !truthy(t155539) ? t155539 : Value(less(tail4_67066, Value(9.0), 0)); }); !truthy(t155540) ? t155540 : Value(less(tail4_67066, Value(1.0), 1)); });
if (truthy(due2_67075)) {
{
Value p_67076 = ({ const Value t155541 = get(T6_67060, NM(474), SITE(94660)); ({ const Value t155542[] = {add(s2_67055, Value(60.0))}; invoke(t155541, NM(81), SITE(94661), t155542, uint32_t(1)); }); }); bool three3_67077 = less(({ const Value t155543 = self; invoke(t155543, NM(1383), SITE(94662), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t155544 = self; ({ const Value t155545[] = {s2_67055, v_67056, st6_67057, hit3_67062, tail4_67066, Value(three3_67077)}; invoke(t155544, NM(1613), SITE(94663), t155545, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67076; undefined; });
}
}
{ double i_67078 = (num(lengthOf(l_67061, SITE(94664))) - 1.0);
for (; (i_67078 >= 0.0); (i_67078 = (i_67078 - 1.0))) {
{
Value o_67079 = element(l_67061, i_67078); double d_67080 = (num(get(o_67079, NM(103), SITE(94665))) - num(s2_67055));
if ((((((less(get(o_67079, NM(370), SITE(94666)), Value(0.0), 0) && !truthy(get(o_67079, NM(780), SITE(94667)))) && !truthy(get(o_67079, NM(510), SITE(94668)))) && !truthy(get(o_67079, NM(822), SITE(94669)))) && (d_67080 > ({ double t155547 = G.FAR_1677; (t155547 + (num(v_67056) * 0.3)); }))) && ({ double t155548 = (d_67080 / num(add(v_67056, get(o_67079, NM(296), SITE(94670))))); less(Value(t155548), add(tail4_67066, Value(1.6)), 0); }))) {
(void)({ const Value t155549 = l_67061; ({ const Value t155550[] = {Value(i_67078), Value(1.0)}; invoke(t155549, NM(526), SITE(94671), t155550, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t155556 = ({ const Value t155553 = ({ const Value t155552 = ({ const Value t155551 = open11_67058; !truthy(t155551) ? t155551 : Value(less(get(self, NM(1554), SITE(94672)), Value(0.0), 0)); }); !truthy(t155552) ? t155552 : Value(less(get(T6_67060, NM(143), SITE(94673)), Value(0.1), 0)); }); !truthy(t155553) ? t155553 : Value(less(get(T6_67060, NM(143), SITE(94674)), Value((-0.1)), 1)); }); !truthy(t155556) ? t155556 : Value(!truthy(({ const Value t155554 = l_67061; ({ const Value t155555[] = {Value(function(w10444, "", 1, {s2_67055, v_67056}, 2))}; invoke(t155554, NM(73), SITE(94675), t155555, uint32_t(1)); }); }))); }))) {
(void)({ const Value t155557 = self; ({ const Value t155558[] = {s2_67055, v_67056, st6_67057}; invoke(t155557, NM(2995), SITE(94676), t155558, uint32_t(3)); }); });
}
}
return undefined;
}
// slide 52419
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value o_67354 = c[0]; 
return Value(({ double t156274 = (truthy(get(o_67354, NM(834), SITE(95445))) ? 0.8 : 1.25); Jmin(t156274, ({ Value t156273 = get(o_67354, NM(296), SITE(95446)); (num(t156273) * (less(get(o_67354, NM(85), SITE(95450)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_67354, NM(85), SITE(95447))))) : (truthy(({ const Value t156271 = G.TRACTOR_1703; ({ const Value t156272[] = {get(o_67354, NM(152), SITE(95448))}; invoke(t156271, NM(84), SITE(95449), t156272, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// drop 54018
Value w10626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68187 = c[0]; 
if (less(get(o_68187, NM(2985), SITE(97807)), Value(1.0), 1)) {
{
(void)({ const Value t158609 = ({ 0.0; undefined; }); set(o_68187, NM(2206), t158609, SITE(97808)); t158609; });
(void)({ const double t158610 = 0.0; set(o_68187, NM(2983), Value(t158610), SITE(97809)); t158610; });
(void)({ const double t158611 = 1.2; set(o_68187, NM(1038), Value(t158611), SITE(97810)); t158611; });
(void)({ const bool t158612 = true; set(o_68187, NM(3065), Value(t158612), SITE(97811)); t158612; });
(void)({ const Value t158613 = ({ 0.0; undefined; }); set(o_68187, NM(3060), t158613, SITE(97812)); t158613; });
}
}
(void)({ const double t158614 = 0.0; set(o_68187, NM(2985), Value(t158614), SITE(97813)); t158614; });
(void)({ const Value t158615 = ({ 0.0; undefined; }); set(o_68187, NM(1136), t158615, SITE(97814)); t158615; });
return undefined;
}
// broad 54472
Value w10671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68369 = c[0]; 
return Value((num(({ Value t159175 = add(({ const Value t159169[] = {o_68369}; call(G.halfOf_1700, undefined, t159169, uint32_t(1)); }), Value(0.05)); add(t159175, Value(({ double t159174 = (num(get(o_68369, NM(85), SITE(98373))) / 2.0); (t159174 * std::fabs(std::sin(num(({ const Value t159173 = ({ Value t159171; t159171 = ({ const Value t159172 = get(o_68369, NM(665), SITE(98374)); if (t159172.none()) goto L159170; get(t159172, NM(847), SITE(98375)); }); L159170: t159171; }); truthy(t159173) ? t159173 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 55906
Value w10728(const Call& c) { (void)c;   const Value tint4_68822 = c.fn->held_()[0];  Value v_68823 = c[0]; Value n3_68824 = c[1]; 
return Value(((num(v_68823) * num(element(tint4_68822, n3_68824))) / 255.0));
}
// keep 56060
Value w10747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_68860 = c[0]; Value k_68861 = c[1]; Value f3_68862 = c[2]; Value most2_68863 = c[3]; 
Value v_68864 = ({ const Value t160892 = m3_68860; ({ const Value t160893[] = {k_68861}; invoke(t160892, NM(75), SITE(100579), t160893, uint32_t(1)); }); });
if (({ Value t160894 = v_68864; equal(t160894, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_68860, NM(111), SITE(100580)), most2_68863, 1)) {
(void)({ const Value t160895 = m3_68860; invoke(t160895, NM(530), SITE(100581), nullptr, uint32_t(0)); });
}
(void)({ const Value t160896 = m3_68860; ({ const Value t160897[] = {k_68861, (v_68864 = call(f3_68862, undefined, nullptr, uint32_t(0)))}; invoke(t160896, NM(76), SITE(100582), t160897, uint32_t(2)); }); });
}
}
return v_68864;
}
// tog 56541
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value t_69405 = c[0]; Value T6_69406 = c[1]; Value up6_69407 = c[2]; Value t161878 = c[3]; if (t161878.undef()) t161878 = Value(0.5); Value r4_69408 = t161878; 
return Value(({ Value t161881 = ({ const Value t161879[] = {Value(Jmod(num(t_69405), num(T6_69406))), r4_69408, add(r4_69408, Value(0.6))}; call(G.ease3_1852, undefined, t161879, uint32_t(3)); }); (num(t161881) * (1.0 - num(({ const Value t161880[] = {Value(Jmod(num(t_69405), num(T6_69406))), add(add(r4_69408, Value(0.6)), up6_69407), add(add(r4_69408, Value(1.2)), up6_69407)}; call(G.ease3_1852, undefined, t161880, uint32_t(3)); })))); }));
}
// cuffing 56679
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value t_69500 = c[0]; 
return made(SHAPE(714), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t162048[] = {Value((num(t_69500) * 6.0))}; call(G.sin3_1842, undefined, t162048, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// rake 56695
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value t_69510 = c[0]; 
return made(SHAPE(1708), {listed({Value((0.3 + (0.16 * num(({ const Value t162062[] = {Value((num(t_69510) * 2.0))}; call(G.sin3_1842, undefined, t162062, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t162063[] = {Value((num(t_69510) * 2.0))}; call(G.sin3_1842, undefined, t162063, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// dustoff 56737
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value t_69541 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t162115[] = {Value((num(t_69541) * 12.0))}; call(G.sin3_1842, undefined, t162115, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t162116[] = {Value(((num(t_69541) * 12.0) + 2.0))}; call(G.sin3_1842, undefined, t162116, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// function 59591
Value w11015(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69722 = c.fn->held_()[0]; const Value k_69723 = c.fn->held_()[1];  Value p_69724 = c[0]; Value i_69725 = c[1]; 
return listed({({ const Value t162396[] = {element(p_69724, 0.0), element(element(b_69722, i_69725), 0.0), k_69723}; call(G.mix3_265, undefined, t162396, uint32_t(3)); }), ({ const Value t162397[] = {element(p_69724, 1.0), element(element(b_69722, i_69725), 1.0), k_69723}; call(G.mix3_265, undefined, t162397, uint32_t(3)); })});
}
// choice 61080
Value w11100(const Call& c) { (void)c;     Value kind3_70084 = c[0]; 
return (equal(kind3_70084, TX(55)) ? listed({TX(17), TX(11858), TX(392)}) : listed({TX(1387), TX(1561), TX(11858), TX(392)}));
}
// beside2 61084
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value d_70089 = c[0]; 
return Value((1.0 - num(({ const Value t163117[] = {({ const Value t163118[] = {d_70089}; call(G.abs5_1992, undefined, t163118, uint32_t(1)); }), Value((num(get(G.STOP_1480, NM(123), SITE(101571))) - 14.0)), add(get(G.STOP_1480, NM(123), SITE(101572)), Value(32.0))}; call(G.ease_267, undefined, t163117, uint32_t(3)); }))));
}
// edge3 61086
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value d_70092 = c[0]; Value side8_70093 = c[1]; 
return Value((30.0 - num(({ const Value t163126[] = {({ Value t163130 = ({ const Value t163127[] = {d_70092, get(G.STOP_1480, NM(442), SITE(101575))}; call(G.lat_2008, undefined, t163127, uint32_t(2)); }); add(t163130, Value((2.2 * (({ Value t163129 = ({ const Value t163128[] = {d_70092}; call(G.abs5_1992, undefined, t163128, uint32_t(1)); }); less(t163129, Value((num(get(G.STOP_1480, NM(123), SITE(101576))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t163131[] = {d_70092, add(get(G.STOP_1480, NM(442), SITE(101577)), side8_70093)}; call(G.lat_2008, undefined, t163131, uint32_t(2)); })}; call(G.max6_1996, undefined, t163126, uint32_t(2)); }))));
}
// tarmac 61087
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value d_70094 = c[0]; 
return ({ const Value t163132[] = {d_70094, Value(({ double t163135 = G.SIDE4_2001; (t163135 * (1.0 - (0.54 * num(({ const Value t163133[] = {({ const Value t163134[] = {d_70094}; call(G.abs5_1992, undefined, t163134, uint32_t(1)); }), add(get(G.STOP_1480, NM(428), SITE(101578)), Value(6.0)), add(get(G.STOP_1480, NM(428), SITE(101579)), Value(40.0))}; call(G.ease_267, undefined, t163133, uint32_t(3)); }))))); }))}; call(G.edge3_2009, undefined, t163132, uint32_t(2)); });
}
// tight 61117
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70107 = c[0]; 
return ({ const Value t163155[] = {Value(1.9), Value((0.92 * num(len3_70107)))}; call(G.max6_1996, undefined, t163155, uint32_t(2)); });
}
// part3 62052
Value f11192(double a2_70404, double b_70405, double y02_70406, double y12_70407, Value c2_70408, Value B14_70376, Value x_70398, double w_70392, Value P15_70378, double t_70393, Value n3_70400) { 
return ({ const Value t164106 = B14_70376; ({ const Value t164107[] = {listed({listed({add(x_70398, Value((w_70392 * a2_70404))), Value((y02_70406 + f11191(a2_70404, t_70393, n3_70400)))}), listed({add(x_70398, Value((w_70392 * b_70405))), Value((y02_70406 + f11191(b_70405, t_70393, n3_70400)))}), listed({add(x_70398, Value((w_70392 * b_70405))), Value((y12_70407 + f11191(b_70405, t_70393, n3_70400)))}), listed({add(x_70398, Value((w_70392 * a2_70404))), Value((y12_70407 + f11191(a2_70404, t_70393, n3_70400)))})}), ({ const Value t164108[] = {c2_70408}; call(P15_70378, undefined, t164108, uint32_t(1)); }), Value(false)}; invoke(t164106, NM(581), SITE(102300), t164107, uint32_t(3)); }); });
}
// function 63075
Value w11276(const Call& c) { (void)c;   const Value t_70822 = c.fn->held_()[0];  Value e_70823 = c[0]; 
return Value(({ Value t165605 = get(e_70823, NM(476), SITE(103435)); f1163(t165605, get(t_70822, NM(476), SITE(103436)), Value(0.05), Value(0.05)); }));
}
// function 63601
static Sleeper g11305(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70920 = c.fn->held_()[0]; const Value c2_70936 = c.fn->held_()[1]; const Value v_70926 = c.fn->held_()[2];  
(void)({ const double t165873 = (truthy(({ const Value t165871 = S44_70920; ({ const Value t165872[] = {Value(0.6)}; invoke(t165871, NM(124), SITE(103669), t165872, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_70936, NM(990), Value(t165873), SITE(103670)); t165873; });
(void)(co_await Each{({ const Value t165874 = S44_70920; ({ const Value t165875[] = {({ const Value t165876 = S44_70920; ({ const Value t165877[] = {Value(2.0), Value(5.0)}; invoke(t165876, NM(126), SITE(103671), t165877, uint32_t(2)); }); })}; invoke(t165874, NM(1069), SITE(103672), t165875, uint32_t(1)); }); })});
(void)({ const double t165878 = 0.0; set(c2_70936, NM(990), Value(t165878), SITE(103673)); t165878; });
if (truthy(({ const Value t165879 = S44_70920; ({ const Value t165880[] = {Value(0.5)}; invoke(t165879, NM(124), SITE(103674), t165880, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t165881 = c2_70936; ({ const Value t165882[] = {({ Value t165885 = get(c2_70936, NM(7), SITE(103675)); add(t165885, ({ const Value t165883 = S44_70920; ({ const Value t165884[] = {Value((-0.8)), Value(0.8)}; invoke(t165883, NM(126), SITE(103676), t165884, uint32_t(2)); }); })); }), get(c2_70936, NM(493), SITE(103677)), made(SHAPE(270), {Value((num(v_70926) * 0.6))})}; invoke(t165881, NM(1127), SITE(103678), t165882, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 69707
Value w11487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105945)), NM(219), SITE(105946));
}
// n 69719
Value w11491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71497 = c[0]; Value b_71498 = c[1]; 
return add(a2_71497, Value(({ double t168965 = (num(b_71498) - num(a2_71497)); (t168965 * num(({ const Value t168964 = self; invoke(t168964, NM(61), SITE(105953), nullptr, uint32_t(0)); }))); })));
}
// car 69864
static Sleeper g11512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169201 = c[0]; if (t169201.undef()) t169201 = Value(object()); Value o_71568 = t169201; 
Value g_71569 = ({ const Value t169202 = get(get(self, NM(1083), SITE(106132)), NM(1516), SITE(106133)); ({ const Value t169203[] = {({ Obj* t169204 = object(3); t169204->put(NM(761), Value(true)); t169204->put(NM(776), TX(1561)); copyInto(t169204, o_71568); Value{t169204}; })}; invoke(t169202, NM(3122), SITE(106134), t169203, uint32_t(1)); }); });
if (!truthy(g_71569)) {
co_return null;
}
(void)({ const Value t169205 = get(self, NM(1508), SITE(106135)); ({ const Value t169206[] = {g_71569}; invoke(t169205, NM(2), SITE(106136), t169206, uint32_t(1)); }); });
(void)({ const Value t169207 = self; set(g_71569, NM(2201), t169207, SITE(106137)); t169207; });
(void)(co_await Each{({ const Value t169208 = self; ({ const Value t169209[] = {Value(function(w11513, "", 0, {g_71569}, 2)), Value(75.0)}; invoke(t169208, NM(1142), SITE(106138), t169209, uint32_t(2)); }); })});
if (less(get(g_71569, NM(174), SITE(106139)), Value(0.0), 0)) {
{
(void)({ const bool t169210 = false; set(g_71569, NM(761), Value(t169210), SITE(106140)); t169210; });
co_return null;
}
}
(void)(co_await Each{({ const Value t169211 = self; ({ const Value t169212[] = {Value(0.8)}; invoke(t169211, NM(1069), SITE(106141), t169212, uint32_t(1)); }); })});
co_return ({ const Value t169213 = self; ({ const Value t169214[] = {g_71569}; invoke(t169213, NM(3141), SITE(106142), t169214, uint32_t(1)); }); });
}
Value w11512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// alone 70456
Value w11619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71905 = c[0]; Value a2_71906 = c[1]; 
Value P15_71907 = get(self, NM(1136), SITE(107126));
if (!truthy(P15_71907)) {
return undefined;
}
(void)({ Value t170248 = ({ Obj* t170235 = object(2); copyInto(t170235, K2_71905); t170235->put(NM(1083), self); Value{t170235}; }); Value t170249 = ({ const Value t170236 = K2_71905; ({ const Value t170237[] = {({ Value t170238 = get(P15_71907, NM(103), SITE(107127)); add(t170238, get(a2_71906, NM(7), SITE(107128))); }), get(a2_71906, NM(493), SITE(107129))}; invoke(t170236, NM(592), SITE(107130), t170237, uint32_t(2)); }); }); Value t170250 = ({ const Value t170239 = K2_71905; ({ const Value t170240[] = {({ Value t170245 = ({ const Value t170241 = get(K2_71905, NM(500), SITE(107131)); ({ const Value t170242[] = {({ Value t170243 = get(P15_71907, NM(103), SITE(107132)); add(t170243, get(a2_71906, NM(7), SITE(107133))); })}; invoke(t170241, NM(42), SITE(107134), t170242, uint32_t(1)); }); }); add(t170245, ({ const Value t170244 = get(a2_71906, NM(145), SITE(107135)); truthy(t170244) ? t170244 : Value(0.0); })); }), get(a2_71906, NM(493), SITE(107136))}; invoke(t170239, NM(593), SITE(107137), t170240, uint32_t(2)); }); }); f1916(t170248, a2_71906, t170249, t170250, ({ Value t170247 = get(K2_71905, NM(116), SITE(107138)); (num(t170247) / num(({ Value t170246 = get(a2_71906, NM(493), SITE(107139)); add(t170246, get(K2_71905, NM(587), SITE(107140))); }))); })); });
return undefined;
}
// turbo 72622
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2428;
}
// function 74928
Value w11960(const Call& c) { (void)c;     Value a2_73710 = c[0]; Value e_73711 = c[1]; 
return add(a2_73710, element(e_73711, 1.0));
}
// function 74955
Value w11966(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t173824 = listOf(c[0]); Value k2_73725 = element(t173824, 0.0); Value w_73726 = element(t173824, 1.0); 
return listed({k2_73725, Value((num(w_73726) * num(({ const Value t173825 = self; ({ const Value t173826[] = {k2_73725}; invoke(t173825, NM(3005), SITE(109446), t173826, uint32_t(1)); }); }))))});
}
// things 75967
Value w12040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74125 = c[0]; 
Value out10_74126 = Value(array()); double G22_74127 = 620.0;
if (truthy(get(get(K2_74125, NM(501), SITE(110686)), NM(720), SITE(110687)))) {
return out10_74126;
}
for (Walk t175310(get(self, NM(117), SITE(110688))); t175310.next();) { Value e_74128 = t175310.now();
if (less(get(e_74128, NM(493), SITE(110689)), Value(45.0), 3)) {
(void)({ const Value t175311 = out10_74126; ({ const Value t175312[] = {made(SHAPE(436), {get(e_74128, NM(493), SITE(110690)), Value(function(w12041, "draw", 0, {K2_74125, e_74128, self}, 2))})}; invoke(t175311, NM(2), SITE(110691), t175312, uint32_t(1)); }); });
}
}
{ double i_74129 = std::floor(((num(get(K2_74125, NM(498), SITE(110692))) - 90.0) / G22_74127));
for (; ({ double t175314 = i_74129; (t175314 <= std::ceil((num(add(get(K2_74125, NM(499), SITE(110693)), Value(90.0))) / G22_74127))); }); (i_74129 = (i_74129 + 1.0))) {
{
Value y_74130 = ({ const Value t175315 = self; ({ const Value t175316[] = {K2_74125, Value(i_74129)}; invoke(t175315, NM(1525), SITE(110694), t175316, uint32_t(2)); }); });
if (!truthy(y_74130)) {
continue;
}
Value x_74131 = ({ const Value t175317 = K2_74125; ({ const Value t175318[] = {get(y_74130, NM(477), SITE(110695)), get(y_74130, NM(493), SITE(110696))}; invoke(t175317, NM(592), SITE(110697), t175318, uint32_t(2)); }); }); double m3_74132 = ({ Value t175320 = get(K2_74125, NM(116), SITE(110698)); (num(t175320) / num(({ Value t175319 = get(y_74130, NM(493), SITE(110699)); add(t175319, get(K2_74125, NM(587), SITE(110700))); }))); });
if ((((less(x_74131, Value((num(get(get(K2_74125, NM(476), SITE(110701)), NM(7), SITE(110702))) - (14.0 * m3_74132))), 0) || less(x_74131, add(get(K2_74125, NM(595), SITE(110703)), Value((14.0 * m3_74132))), 1)) || less(({ const Value t175321 = get(K2_74125, NM(104), SITE(110704)); ({ const Value t175322[] = {get(y_74130, NM(477), SITE(110705)), get(y_74130, NM(493), SITE(110706))}; invoke(t175321, NM(599), SITE(110707), t175322, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74130, NM(493), SITE(110708)), Value(52.0), 1) && (std::fabs(({ Value t175327 = ({ const Value t175323 = get(K2_74125, NM(104), SITE(110709)); ({ const Value t175324[] = {Value((num(get(y_74130, NM(477), SITE(110710))) - 8.0)), get(y_74130, NM(493), SITE(110711))}; invoke(t175323, NM(81), SITE(110712), t175324, uint32_t(2)); }); }); (num(t175327) - num(({ const Value t175325 = get(K2_74125, NM(104), SITE(110713)); ({ const Value t175326[] = {add(get(y_74130, NM(477), SITE(110714)), Value(8.0)), get(y_74130, NM(493), SITE(110715))}; invoke(t175325, NM(81), SITE(110716), t175326, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t175328 = out10_74126; ({ const Value t175329[] = {made(SHAPE(436), {get(y_74130, NM(493), SITE(110717)), Value(function(w12042, "draw", 0, {K2_74125, y_74130, x_74131, Value(m3_74132), self}, 2))})}; invoke(t175328, NM(2), SITE(110718), t175329, uint32_t(1)); }); });
}
} }
return out10_74126;
}
// d 77636
Value w12172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75362 = c[0]; Value f3_75363 = c[1]; Value t177845 = c[2]; if (t177845.undef()) t177845 = Value(1.0); Value s2_75364 = t177845; Value lw_75365 = c[3]; 
Value x_75366 = get(self, NM(7), SITE(112802)); Value q2_75367 = ({ const Value t177846[] = {d_75362}; call(G.P22_2404, undefined, t177846, uint32_t(1)); });
if (truthy(f3_75363)) {
{
(void)({ const Value t177847 = f3_75363; set(x_75366, NM(27), t177847, SITE(112803)); t177847; });
(void)({ const Value t177848 = x_75366; ({ const Value t177849[] = {q2_75367}; invoke(t177848, NM(204), SITE(112804), t177849, uint32_t(1)); }); });
}
}
if (truthy(s2_75364)) {
{
(void)({ const Value t177850 = (equal(s2_75364, Value(1.0)) ? G.INK4_2401 : s2_75364); set(x_75366, NM(289), t177850, SITE(112805)); t177850; });
(void)({ const Value t177853 = ({ const Value t177851 = self; ({ const Value t177852[] = {lw_75365}; invoke(t177851, NM(4), SITE(112806), t177852, uint32_t(1)); }); }); set(x_75366, NM(290), t177853, SITE(112807)); t177853; });
(void)({ const Value t177854 = x_75366; ({ const Value t177855[] = {q2_75367}; invoke(t177854, NM(291), SITE(112808), t177855, uint32_t(1)); }); });
}
}
return undefined;
}
// baseOf 79673
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76267 = c[0]; Value a2_76268 = c[1]; Value b_76269 = c[2]; 
Value l_76270 = ({ const Value t179892 = ({ const Value t179891[] = {get(K2_76267, NM(500), SITE(114050))}; call(G.ageOf_1840, undefined, t179891, uint32_t(1)); }); ({ const Value t179893[] = {a2_76268, b_76269}; invoke(t179892, NM(631), SITE(114051), t179893, uint32_t(2)); }); }); Value q2_76271 = ({ const Value t179894 = l_76270; ({ const Value t179895[] = {Value(function(w12389, "", 2, {}, 2))}; invoke(t179894, NM(132), SITE(114052), t179895, uint32_t(1)); }); });
(void)({ Value t179897 = G.R0_2543; ({ const Value t179896 = get(q2_76271, NM(152), SITE(114053)); set(t179897, NM(152), t179896, SITE(114054)); t179896; }); });
return ({ const Value t179898[] = {K2_76267, get(get(q2_76271, NM(152), SITE(114055)), NM(168), SITE(114056))}; call(G.tarCol_2539, undefined, t179898, uint32_t(2)); });
}
// hex5 80287
Value w12392(const Call& c) { (void)c;     Value s2_76283 = c[0]; 
return ({ const Value t179912 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t179913[] = {Value(function(w12393, "", 1, {s2_76283}, 2))}; invoke(t179912, NM(16), SITE(114069), t179913, uint32_t(1)); }); });
}
// function 80287
Value w12393(const Call& c) { (void)c;   const Value s2_76283 = c.fn->held_()[0];  Value i_76284 = c[0]; 
return ({ const Value t179914[] = {({ const Value t179915 = s2_76283; ({ const Value t179916[] = {i_76284, add(i_76284, Value(2.0))}; invoke(t179915, NM(74), SITE(114071), t179916, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114070)), undefined, t179914, uint32_t(2)); });
}
// fill 80987
Value w12441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76472 = c[0]; Value x_76473 = c[1]; Value y_76474 = c[2]; Value turn8_76475 = c[3]; Value paint4_76476 = c[4]; 
const Value t180311 = e_76472; needObject(t180311); Value X_76477 = get(t180311, NM(477), SITE(114281)); Value d_76478 = get(self, NM(550), SITE(114282));
(void)({ const Value t180312 = self; const Value t180314 = get(t180312, NM(12), SITE(114283)); const double t180315 = (num(t180314) - (({ Value t180316 = get(e_76472, NM(997), SITE(114284)); (num(t180316) * num(get(e_76472, NM(542), SITE(114285)))); }) + 40000.0)); set(t180312, NM(12), Value(t180315), SITE(114286)); t180315; });
({ const Value t180317 = self; const Value t180319 = get(t180317, NM(93), SITE(114287)); const double t180320 = (num(t180319) + 1.0); set(t180317, NM(93), Value(t180320), SITE(114288)); t180320; });
(void)({ const Value t180321 = get(self, NM(2699), SITE(114289)); set(e_76472, NM(2699), t180321, SITE(114290)); t180321; });
(void)({ const Value t180322 = get(self, NM(126), SITE(114291)); set(e_76472, NM(81), t180322, SITE(114292)); t180322; });
(void)({ const Value t180323 = X_76477; invoke(t180323, NM(35), SITE(114293), nullptr, uint32_t(0)); });
(void)({ const Value t180324 = X_76477; ({ const Value t180325[] = {d_76478, Value(0.0), Value(0.0), d_76478, Value(({ Value t180326 = get(e_76472, NM(1859), SITE(114294)); (num(t180326) - (num(x_76473) * num(d_76478))); })), Value(({ Value t180327 = get(e_76472, NM(1861), SITE(114295)); (num(t180327) - (num(y_76474) * num(d_76478))); }))}; invoke(t180324, NM(118), SITE(114296), t180325, uint32_t(6)); }); });
(void)({ const Value t180328 = TX(225); set(X_76477, NM(303), t180328, SITE(114297)); t180328; });
(void)({ const Value t180329 = TX(241); set(X_76477, NM(325), t180329, SITE(114298)); t180329; });
{ Finally fin_180330([&] {
(void)({ const Value t180331 = X_76477; invoke(t180331, NM(40), SITE(114299), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t180332 = f416(X_76477, Value(function(w12442, "", 0, {turn8_76475, X_76477, paint4_76476}, 2))); set(e_76472, NM(761), t180332, SITE(114300)); t180332; });
return Value(!truthy(get(e_76472, NM(761), SITE(114301))));
}
}
}
// runOf 87733
Value w12612(const Call& c) { (void)c;     Value i_77650 = c[0]; 
double d_77651 = (truthy(double(i32(num(get(i_77650, NM(492), SITE(115983)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_77652 = get(i_77650, NM(492), SITE(115984));
return made(SHAPE(1893), {Value(function(w12613, "X", 1, {i_77650, Value(d_77651), sd_77652}, 2)), Value(function(w12614, "w", 1, {sd_77652}, 2))});
}
// P15 87917
Value f12629(Value l_77723, Value f3_77724, Value c2_77697, Value x_77719, double d_77698, double m3_77721, Value y_77720, Value K2_77695) { 
(void)({ const Value t183405 = c2_77697; invoke(t183405, NM(119), SITE(116153), nullptr, uint32_t(0)); });
(void)({ const Value t183406 = l_77723; ({ const Value t183407[] = {Value(function(w12630, "", 2, {c2_77697, x_77719, Value(d_77698), Value(m3_77721), y_77720}, 2))}; invoke(t183406, NM(21), SITE(116154), t183407, uint32_t(1)); }); });
(void)({ const Value t183408 = c2_77697; invoke(t183408, NM(277), SITE(116155), nullptr, uint32_t(0)); });
(void)({ const Value t183409 = f3_77724; set(c2_77697, NM(27), t183409, SITE(116156)); t183409; });
(void)({ const Value t183410 = c2_77697; invoke(t183410, NM(204), SITE(116157), nullptr, uint32_t(0)); });
(void)({ const Value t183411 = get(K2_77695, NM(190), SITE(116158)); set(c2_77697, NM(289), t183411, SITE(116159)); t183411; });
(void)({ const double t183412 = ((m3_77721 > 2.5) ? 1.0 : 0.7); set(c2_77697, NM(290), Value(t183412), SITE(116160)); t183412; });
(void)({ const Value t183413 = c2_77697; invoke(t183413, NM(291), SITE(116161), nullptr, uint32_t(0)); });
return undefined;
}
// high4 88184
double f12675(double i_77943, double e_77944, Value d_77932, Value sd_77883, Value i0_77877, double m3_77886) { Globals& G = *now_; 
return (({ double t183821 = Jmin(1.0, (num(element(d_77932, i_77943)) * 5.0)); (t183821 * (5.0 + (8.0 * num(({ const Value t183820[] = {sd_77883, Value(1706.0), add(i0_77877, Value(i_77943)), Value(e_77944)}; call(G.hash_268, undefined, t183820, uint32_t(4)); }))))); }) * m3_77886);
}
// function 88285
Value w12684(const Call& c) { (void)c;     Value v_77984 = c[0]; 
return Value((num(v_77984) * 0.62));
}
// heartsOf2 88324
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value world_78007 = c[0]; Value t_78008 = c[1]; 
if (({ Value t183931 = get(t_78008, NM(2925), SITE(116465)); equal(t183931, ({ 0.0; undefined; })); })) {
(void)({ const Value t183933 = ({ const Value t183932[] = {world_78007, t_78008}; call(G.middle_2767, undefined, t183932, uint32_t(2)); }); set(t_78008, NM(2925), t183933, SITE(116466)); t183933; });
}
return (truthy(get(t_78008, NM(2925), SITE(116468))) ? listed({get(t_78008, NM(2925), SITE(116467))}) : Value(array()));
}
// function 89000
Value w12758(const Call& c) { (void)c;   const Value l_78263 = c.fn->held_()[0]; const Value c2_78264 = c.fn->held_()[1]; const Value T6_78260 = c.fn->held_()[2];  const Value t184436 = listOf(c[0]); Value x_78269 = element(t184436, 0.0); Value y_78270 = element(t184436, 1.0); Value e_78271 = c[1]; 
if (truthy(e_78271)) {
{
const Value t184437 = listOf(element(l_78263, (num(e_78271) - 1.0))); Value a2_78272 = element(t184437, 0.0); Value b_78273 = element(t184437, 1.0);
(void)({ const Value t184438 = c2_78264; ({ const Value t184439[] = {Value((num(add(a2_78272, x_78269)) / 2.0)), Value(({ double t184440 = (num(add(b_78273, y_78270)) / 2.0); (t184440 + (0.3 * num(get(T6_78260, NM(302), SITE(116799))))); })), x_78269, y_78270}; invoke(t184438, NM(327), SITE(116800), t184439, uint32_t(4)); }); });
}
} else {
(void)({ const Value t184441 = c2_78264; ({ const Value t184442[] = {x_78269, y_78270}; invoke(t184441, NM(326), SITE(116801), t184442, uint32_t(2)); }); });
}
return undefined;
}
// summitcross 89026
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78281 = c[0]; Value q2_78282 = c[1]; Value T6_78283 = c[2]; 
Value P15_78284 = f477(K2_78281, T6_78283, undefined);
(void)({ const Value t184452 = P15_78284; ({ const Value t184453[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t184452, NM(562), SITE(116804), t184453, uint32_t(2)); }); });
(void)({ const Value t184454 = P15_78284; ({ const Value t184455[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t184454, NM(476), SITE(116805), t184455, uint32_t(5)); }); });
(void)({ const Value t184456 = P15_78284; ({ const Value t184457[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t184456, NM(476), SITE(116806), t184457, uint32_t(5)); }); });
(void)({ const Value t184458 = P15_78284; ({ const Value t184459[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t184458, NM(476), SITE(116807), t184459, uint32_t(5)); }); });
if (truthy(({ const Value t184460[] = {K2_78281}; call(G.out4_2789, undefined, t184460, uint32_t(1)); }))) {
{
(void)({ const Value t184461[] = {K2_78281, q2_78282, Value((-2.3)), made(SHAPE(1532), {TX(1320), TX(2171), Value(1.0), TX(511)})}; call(G.one6_2792, undefined, t184461, uint32_t(4)); });
(void)({ const Value t184462[] = {K2_78281, q2_78282, Value(2.6), made(SHAPE(1912), {Value((-1.0)), TX(1413), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184462, uint32_t(5)); });
}
}
return undefined;
}
// function 89596
Value w12811(const Call& c) { (void)c;   const Value K2_78462 = c.fn->held_()[0];  Value q2_78463 = c[0]; 
return ({ const Value t184893 = K2_78462; ({ const Value t184894[] = {({ const Value t184895 = K2_78462; ({ const Value t184896[] = {({ const Value t184897 = get(K2_78462, NM(207), SITE(117078)); ({ const Value t184898[] = {q2_78463}; invoke(t184897, NM(193), SITE(117079), t184898, uint32_t(1)); }); }), get(get(K2_78462, NM(207), SITE(117080)), NM(104), SITE(117081)), Value(0.14)}; invoke(t184895, NM(556), SITE(117082), t184896, uint32_t(3)); }); })}; invoke(t184893, NM(555), SITE(117083), t184894, uint32_t(1)); }); });
}
// roadrunner 90926
Value w12931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79144 = c[0]; Value q2_79145 = c[1]; Value T6_79146 = c[2]; 
double span7_79147 = 60.0; double u_79148 = Jmod(num(({ double t186826 = (num(get(K2_79144, NM(502), SITE(118242))) * 0.08); add(Value(t186826), ({ const Value t186824 = T6_79146; ({ const Value t186825[] = {Value(1.0)}; invoke(t186824, NM(61), SITE(118243), t186825, uint32_t(1)); }); })); })), 2.0); double a2_79149 = ((u_79148 < 1.0) ? u_79148 : (2.0 - u_79148)); double s2_79150 = ({ double t186829 = (num(({ const Value t186827[] = {Value(a2_79149), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t186827, uint32_t(3)); })) * 0.5); (t186829 + (num(({ const Value t186828[] = {Value(a2_79149), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t186828, uint32_t(3)); })) * 0.5)); }); bool run9_79151 = (((a2_79149 > 0.1) && (a2_79149 < 0.38)) || ((a2_79149 > 0.6) && (a2_79149 < 0.9))); double dir_79152 = ((u_79148 < 1.0) ? 1.0 : (-1.0)); Value X_79153 = add(get(q2_79145, NM(103), SITE(118244)), Value(((s2_79150 - 0.5) * span7_79147)));
(void)({ const Value t186830 = K2_79144; ({ const Value t186831[] = {TX(1224), X_79153, get(q2_79145, NM(493), SITE(118245)), made(SHAPE(481), {Value(dir_79152), (run9_79151 ? Value((((s2_79150 * span7_79147) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12567), Value(0.0)})}; invoke(t186830, NM(1152), SITE(118246), t186831, uint32_t(4)); }); });
if ((run9_79151 && less(get(get(K2_79144, NM(501), SITE(118247)), NM(754), SITE(118248)), Value(0.2), 0))) {
(void)({ const Value t186832 = K2_79144; ({ const Value t186833[] = {Value((num(X_79153) - (dir_79152 * 0.4))), get(get(K2_79144, NM(500), SITE(118249)), NM(42), SITE(118250)), get(q2_79145, NM(493), SITE(118251)), Value(dir_79152), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t186832, NM(899), SITE(118252), t186833, uint32_t(9)); }); });
}
return undefined;
}
// flat5 91454
Value w12987(const Call& c) { (void)c;     Value r4_79448 = c[0]; Value rough_79449 = c[1]; 
return Value(function(w12988, "", 5, {rough_79449, r4_79448}, 2));
}
// share3 91495
Value w12995(const Call& c) { (void)c;     Value K2_79502 = c[0]; Value k_79503 = c[1]; 
return Value(function(w12996, "", 1, {K2_79502, k_79503}, 2));
}
// signName 92128
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value n3_79690 = c[0]; 
(void)(n3_79690 = Value(Jmod((Jmod(num(n3_79690), 144.0) + 144.0), 144.0)));
return ({ Value t187989 = add(({ Value t187986 = G.FIRST2_2926; element(t187986, Jmod(num(n3_79690), 12.0)); }), TX(67)); add(t187989, ({ Value t187988 = G.SECOND_2927; element(t187988, Jmod(({ double t187987 = (num(n3_79690) * 5.0); (t187987 + double(i32((num(n3_79690) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// megachurch 94000
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80294 = c[0]; Value i_80295 = c[1]; Value T6_80296 = c[2]; 
(void)({ const Value t189361[] = {K2_80294, i_80295, Value(function(w13176, "", 0, {K2_80294, T6_80296, i_80295}, 2))}; call(G.rooted_2987, undefined, t189361, uint32_t(3)); });
(void)({ const Value t189362[] = {K2_80294, i_80295, Value(Jmax(53.0, (num(get(i_80295, NM(493), SITE(119760))) - 5.0))), ({ const Value t189363 = global(NM(122), SITE(119761)); ({ const Value t189364[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13178, "", 2, {i_80295}, 2))}; invoke(t189363, NM(123), SITE(119762), t189364, uint32_t(2)); }); })}; call(G.cars2_2985, undefined, t189362, uint32_t(4)); });
return undefined;
}
// function 94001
Value w13176(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80294 = c.fn->held_()[0]; const Value T6_80296 = c.fn->held_()[1]; const Value i_80295 = c.fn->held_()[2];   
Value P15_80297 = ({ const Value t189365[] = {K2_80294, T6_80296}; call(G.kit3_2978, undefined, t189365, uint32_t(2)); });
(void)({ const Value t189366 = P15_80297; ({ const Value t189367[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t189366, NM(562), SITE(119763), t189367, uint32_t(2)); }); });
(void)({ const Value t189368 = P15_80297; ({ const Value t189369[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t189370 = P15_80297; ({ const Value t189371[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t189370, NM(565), SITE(119764), t189371, uint32_t(1)); }); })}; invoke(t189368, NM(562), SITE(119765), t189369, uint32_t(2)); }); });
(void)({ const Value t189372 = P15_80297; ({ const Value t189373[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t189374 = K2_80294; ({ const Value t189375[] = {({ const Value t189376 = K2_80294; ({ const Value t189377[] = {({ const Value t189378 = get(K2_80294, NM(207), SITE(119766)); ({ const Value t189379[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t189378, NM(193), SITE(119767), t189379, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t189380 = get(K2_80294, NM(207), SITE(119768)); ({ const Value t189381[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t189380, NM(220), SITE(119769), t189381, uint32_t(4)); }); }))))}; invoke(t189376, NM(556), SITE(119770), t189377, uint32_t(3)); }); })}; invoke(t189374, NM(555), SITE(119771), t189375, uint32_t(1)); }); })}; invoke(t189372, NM(562), SITE(119772), t189373, uint32_t(2)); }); });
(void)({ const Value t189382 = P15_80297; ({ const Value t189383[] = {({ const Value t189384 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t189385[] = {Value(function(w13177, "", 1, {}, 2))}; invoke(t189384, NM(16), SITE(119773), t189385, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t189382, NM(210), SITE(119774), t189383, uint32_t(3)); }); });
(void)({ const Value t189386 = P15_80297; ({ const Value t189387[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t189386, NM(562), SITE(119775), t189387, uint32_t(2)); }); });
(void)({ const Value t189388 = P15_80297; ({ const Value t189389[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t189388, NM(210), SITE(119776), t189389, uint32_t(3)); }); });
(void)({ const Value t189390 = P15_80297; ({ const Value t189391[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80295, NM(492), SITE(119777))}; invoke(t189390, NM(569), SITE(119778), t189391, uint32_t(9)); }); });
for (Walk t189392(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t189392.next();) { Value a2_80299 = t189392.now();
(void)({ const Value t189393[] = {P15_80297, a2_80299, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80299)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189393, uint32_t(5)); });
}
return undefined;
}
// function 94165
Value w13189(const Call& c) { (void)c;   const Value a2_80380 = c.fn->held_()[0]; const Value b_80381 = c.fn->held_()[1]; const Value w_80382 = c.fn->held_()[2];  Value __80383 = c[0]; Value e_80384 = c[1]; 
return listed({listed({a2_80380, ({ Value t189653 = add(b_80381, Value(0.5)); add(t189653, Value((num(e_80384) * 0.55))); })}), listed({add(a2_80380, w_80382), ({ Value t189654 = add(b_80381, Value(0.5)); add(t189654, Value((num(e_80384) * 0.55))); })})});
}
// function 94328
Value w13204(const Call& c) { (void)c;     Value __80471 = c[0]; Value e_80472 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80472) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80472) * 3.0))), Value(1.4)})});
}
// smelter 94529
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80596 = c[0]; Value i_80597 = c[1]; Value T6_80598 = c[2]; 
Value g_80599 = ({ const Value t190248 = K2_80596; ({ const Value t190249[] = {Value(0.62), get(T6_80598, NM(302), SITE(120308))}; invoke(t190248, NM(34), SITE(120309), t190249, uint32_t(2)); }); }); Value P15_80600 = ({ const Value t190250[] = {K2_80596, T6_80598, made(SHAPE(1565), {g_80599, Value((less(({ const Value t190251 = T6_80598; ({ const Value t190252[] = {Value(1.0)}; invoke(t190251, NM(61), SITE(120310), t190252, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190250, uint32_t(3)); });
(void)({ const Value t190253 = P15_80600; ({ const Value t190254[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t190253, NM(562), SITE(120311), t190254, uint32_t(2)); }); });
(void)({ const Value t190255 = P15_80600; ({ const Value t190256[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t190255, NM(570), SITE(120312), t190256, uint32_t(6)); }); });
for (Walk t190257(listed({Value(104.0), Value(122.0), Value(138.0)})); t190257.next();) { Value b_80601 = t190257.now();
(void)({ const Value t190258 = P15_80600; ({ const Value t190259[] = {listed({listed({listed({Value((45.4 + ((num(b_80601) - 104.0) * 0.02))), b_80601}), listed({Value(55.0), b_80601})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_80600, NM(302), SITE(120313))))))}; invoke(t190258, NM(210), SITE(120314), t190259, uint32_t(3)); }); });
}
(void)({ const Value t190260 = P15_80600; ({ const Value t190261[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190260, NM(133), SITE(120315), t190261, uint32_t(4)); }); });
(void)({ const Value t190262 = P15_80600; ({ const Value t190263[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190262, NM(133), SITE(120316), t190263, uint32_t(4)); }); });
(void)({ const Value t190264 = P15_80600; ({ const Value t190265[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t190264, NM(573), SITE(120317), t190265, uint32_t(7)); }); });
for (Walk t190266(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2982}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2983}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2982})})); t190266.next();) { const Value t190267 = listOf(t190266.now()); Value a2_80602 = element(t190267, 0.0); Value w_80603 = element(t190267, 1.0); Value h4_80604 = element(t190267, 2.0); Value q2_80605 = element(t190267, 3.0);
{
(void)({ const Value t190268 = P15_80600; ({ const Value t190269[] = {a2_80602, Value((-10.0)), w_80603, add(h4_80604, Value(10.0)), q2_80605}; invoke(t190268, NM(476), SITE(120318), t190269, uint32_t(5)); }); });
(void)({ const Value t190270 = P15_80600; ({ const Value t190271[] = {listed({listed({Value((num(a2_80602) - 1.0)), h4_80604}), listed({add(a2_80602, Value((num(w_80603) / 2.0))), add(h4_80604, Value((num(w_80603) * 0.16)))}), listed({add(add(a2_80602, w_80603), Value(1.0)), h4_80604})}), ({ const Value t190272 = q2_80605; ({ const Value t190273[] = {Value(function(w13224, "", 1, {}, 2))}; invoke(t190272, NM(16), SITE(120319), t190273, uint32_t(1)); }); })}; invoke(t190270, NM(562), SITE(120320), t190271, uint32_t(2)); }); });
(void)({ const Value t190274 = P15_80600; ({ const Value t190275[] = {add(a2_80602, Value((num(w_80603) * 0.7))), Value(0.0), Value((num(w_80603) * 0.3)), h4_80604, Value(0.14)}; invoke(t190274, NM(566), SITE(120321), t190275, uint32_t(5)); }); });
(void)({ const Value t190276 = P15_80600; ({ const Value t190277[] = {add(a2_80602, Value(2.0)), Value((num(h4_80604) * 0.4)), Value(double(i32((num(w_80603) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_80604) * 0.24)), Value(2.6), Value(2.4), add(get(i_80597, NM(492), SITE(120322)), a2_80602), made(SHAPE(518), {Value(0.9)})}; invoke(t190276, NM(569), SITE(120323), t190277, uint32_t(10)); }); });
}
}
(void)({ const Value t190278 = P15_80600; ({ const Value t190279[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t190278, NM(571), SITE(120324), t190279, uint32_t(5)); }); });
{ double e_80607 = 0.0;
for (; (e_80607 < 7.0); (e_80607 = (e_80607 + 1.0))) {
(void)({ const Value t190281 = P15_80600; ({ const Value t190282[] = {Value(((-34.0) + (e_80607 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t190281, NM(133), SITE(120325), t190282, uint32_t(4)); }); });
} }
(void)({ const Value t190283 = P15_80600; ({ const Value t190284[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t190283, NM(572), SITE(120326), t190284, uint32_t(5)); }); });
return undefined;
}
// function 94745
Value w13245(const Call& c) { (void)c;   const double a2_80742 = num(c.fn->held_()[0]); const Value h4_80744 = c.fn->held_()[1]; const double w_80743 = num(c.fn->held_()[2]);  Value __80745 = c[0]; Value k_80746 = c[1]; 
return listed({listed({Value(a2_80742), Value(((num(k_80746) * num(h4_80744)) / 6.0))}), listed({Value((a2_80742 + w_80743)), Value(((num(k_80746) * num(h4_80744)) / 6.0))})});
}
// function 94899
Value w13267(const Call& c) { (void)c;   const Value q2_80849 = c.fn->held_()[0]; const Value K2_80848 = c.fn->held_()[1];  Value X_80856 = c[0]; 
return (less(get(q2_80849, NM(493), SITE(120749)), Value(52.0), 0) ? ({ const Value t190955 = get(K2_80848, NM(500), SITE(120744)); ({ const Value t190956[] = {X_80856}; invoke(t190955, NM(42), SITE(120745), t190956, uint32_t(1)); }); }) : ({ const Value t190957 = get(K2_80848, NM(104), SITE(120746)); ({ const Value t190958[] = {X_80856, get(q2_80849, NM(493), SITE(120747))}; invoke(t190957, NM(81), SITE(120748), t190958, uint32_t(2)); }); }));
}
// skaters 95361
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81151 = c[0]; Value q2_81152 = c[1]; Value T6_81153 = c[2]; 
Value P15_81154 = f477(K2_81151, T6_81153, undefined);
for (Walk t191621(listed({Value((-1.0)), Value(1.0)})); t191621.next();) { Value d_81156 = t191621.now();
(void)({ const Value t191622 = P15_81154; ({ const Value t191623[] = {({ const Value t191624 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t191625[] = {Value(function(w13322, "", 1, {d_81156}, 2))}; invoke(t191624, NM(16), SITE(121191), t191625, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t191622, NM(562), SITE(121192), t191623, uint32_t(2)); }); });
}
Value g_81155 = ({ const Value t191626[] = {K2_81151, Value(2.1), Value(2.4), ({ const Value t191627 = T6_81153; ({ const Value t191628[] = {Value(1.0)}; invoke(t191627, NM(61), SITE(121193), t191628, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t191626, uint32_t(4)); });
(void)({ const Value t191629 = P15_81154; ({ const Value t191630[] = {listed({listed({listed({Value((num(get(g_81155, NM(7), SITE(121194))) - 0.4)), Value(0.14)}), listed({add(get(g_81155, NM(7), SITE(121195)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81153, NM(302), SITE(121196))))))}; invoke(t191629, NM(210), SITE(121197), t191630, uint32_t(3)); }); });
for (Walk t191631(listed({Value((-0.24)), Value(0.24)})); t191631.next();) { Value a2_81159 = t191631.now();
(void)({ const Value t191632 = P15_81154; ({ const Value t191633[] = {add(get(g_81155, NM(7), SITE(121198)), a2_81159), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t191632, NM(349), SITE(121199), t191633, uint32_t(5)); }); });
}
(void)({ const Value t191634[] = {K2_81151, get(q2_81152, NM(493), SITE(121200)), ({ const Value t191635 = P15_81154; ({ const Value t191636[] = {get(g_81155, NM(7), SITE(121201))}; invoke(t191635, NM(477), SITE(121202), t191636, uint32_t(1)); }); }), ({ const Value t191637 = P15_81154; ({ const Value t191638[] = {Value(0.15)}; invoke(t191637, NM(560), SITE(121203), t191638, uint32_t(1)); }); }), get(q2_81152, NM(495), SITE(121204)), made(SHAPE(1983), {({ const Value t191639 = get(g_81155, NM(370), SITE(121205)); truthy(t191639) ? t191639 : Value(1.0); }), Value(0.88), Value(4.0), TX(2510), TX(1458)})}; call(G.manAt_3005, undefined, t191634, uint32_t(6)); });
(void)({ const Value t191640[] = {K2_81151, q2_81152, Value(5.6), made(SHAPE(1984), {Value((-1.0)), Value(0.85), TX(1320)}), Value(1.0)}; call(G.one7_3004, undefined, t191640, uint32_t(5)); });
(void)({ const Value t191641[] = {K2_81151, q2_81152, Value((-5.4)), made(SHAPE(1978), {Value(1.0), Value(0.86), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t191641, uint32_t(5)); });
return undefined;
}
// drillrig 95776
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81405 = c[0]; Value q2_81406 = c[1]; Value T6_81407 = c[2]; 
Value P15_81408 = f477(K2_81405, T6_81407, undefined);
(void)({ const Value t192252 = T6_81407; ({ const Value t192253[] = {get(T6_81407, NM(7), SITE(121553)), get(T6_81407, NM(8), SITE(121554)), Value(4.0)}; invoke(t192252, NM(239), SITE(121555), t192253, uint32_t(3)); }); });
(void)({ const Value t192254 = P15_81408; ({ const Value t192255[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192254, NM(476), SITE(121556), t192255, uint32_t(5)); }); });
(void)({ const Value t192256 = P15_81408; ({ const Value t192257[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192256, NM(476), SITE(121557), t192257, uint32_t(5)); }); });
(void)({ const Value t192258 = P15_81408; ({ const Value t192259[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t192258, NM(476), SITE(121558), t192259, uint32_t(5)); }); });
(void)({ const Value t192260 = P15_81408; ({ const Value t192261[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t192260, NM(562), SITE(121559), t192261, uint32_t(2)); }); });
(void)({ const Value t192262 = P15_81408; ({ const Value t192263[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t192262, NM(571), SITE(121560), t192263, uint32_t(5)); }); });
(void)({ const Value t192264 = P15_81408; ({ const Value t192265[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t192264, NM(210), SITE(121561), t192265, uint32_t(3)); }); });
(void)({ const Value t192266 = P15_81408; ({ const Value t192267[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t192266, NM(133), SITE(121562), t192267, uint32_t(4)); }); });
if (truthy(({ const Value t192269 = ({ const Value t192268[] = {K2_81405}; call(G.day7_3003, undefined, t192268, uint32_t(1)); }); !truthy(t192269) ? t192269 : Value(less(get(get(K2_81405, NM(501), SITE(121563)), NM(754), SITE(121564)), Value(0.3), 0)); }))) {
{ double e_81409 = 0.0;
for (; (e_81409 < 5.0); (e_81409 = (e_81409 + 1.0))) {
{
Value u_81410 = ({ Value t192271 = get(K2_81405, NM(502), SITE(121565)); f417(t192271, 0.3, e_81409, Value(5.0), undefined); });
(void)({ Value t192281 = get(K2_81405, NM(186), SITE(121566)); Value t192282 = ({ const Value t192272 = P15_81408; ({ const Value t192273[] = {Value(((-2.9) - (num(u_81410) * 3.0)))}; invoke(t192272, NM(477), SITE(121567), t192273, uint32_t(1)); }); }); Value t192283 = ({ const Value t192274 = P15_81408; ({ const Value t192275[] = {Value((0.4 + (num(u_81410) * 1.6)))}; invoke(t192274, NM(560), SITE(121568), t192275, uint32_t(1)); }); }); double t192284 = ({ double t192276 = (0.5 + (1.4 * num(u_81410))); (t192276 * num(get(P15_81408, NM(302), SITE(121569)))); }); Value t192285 = ({ const Value t192277 = K2_81405; ({ const Value t192278[] = {get(get(K2_81405, NM(207), SITE(121570)), NM(579), SITE(121571)), ({ const Value t192279 = get(K2_81405, NM(207), SITE(121572)); ({ const Value t192280[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t192279, NM(193), SITE(121573), t192280, uint32_t(1)); }); }), Value(0.6)}; invoke(t192277, NM(556), SITE(121574), t192278, uint32_t(3)); }); }); double t192286 = (0.3 * (1.0 - num(u_81410))); f425(t192281, t192282, t192283, t192284, t192285, Value(t192286), Value(e_81409)); });
}
} }
}
if (truthy(({ const Value t192287[] = {K2_81405}; call(G.out5_3001, undefined, t192287, uint32_t(1)); }))) {
(void)({ const Value t192288[] = {K2_81405, q2_81406, Value((-5.4)), made(SHAPE(1905), {Value(1.0), Value(4.0), TX(12947), TX(1076)})}; call(G.one7_3004, undefined, t192288, uint32_t(4)); });
}
return undefined;
}
// atRoad 96096
Value w13407(const Call& c) { (void)c;     Value K2_81610 = c[0]; Value i_81611 = c[1]; Value T6_81612 = c[2]; 
return ({ Obj* t192804 = object(2); copyInto(t192804, T6_81612); t192804->put(NM(8), ({ const Value t192805 = K2_81610; ({ const Value t192806[] = {({ const Value t192807 = get(K2_81610, NM(500), SITE(121911)); ({ const Value t192808[] = {get(i_81611, NM(103), SITE(121912))}; invoke(t192807, NM(42), SITE(121913), t192808, uint32_t(1)); }); }), get(i_81611, NM(493), SITE(121914))}; invoke(t192805, NM(593), SITE(121915), t192806, uint32_t(2)); }); })); Value{t192804}; });
}
// function 96394
Value w13436(const Call& c) { (void)c;     Value a2_81812 = c[0]; 
return listed({listed({a2_81812, Value(4.0)}), listed({a2_81812, Value(70.0)})});
}
// h4 97507
Value f13509(double n3_82230, Value s2_82226) { Globals& G = *now_; 
return ({ const Value t194223[] = {s2_82226, Value(n3_82230)}; call(G.hash_268, undefined, t194223, uint32_t(2)); });
}
// springboks 98097
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82638 = c[0]; Value q2_82639 = c[1]; Value T6_82640 = c[2]; 
Value n3_82641 = ({ const Value t194774[] = {T6_82640, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3098, undefined, t194774, uint32_t(4)); });
(void)f2980(K2_82638, q2_82639, T6_82640, TX(13039), n3_82641, 28.0, undefined);
double t_82642 = Jmod(num(({ double t194777 = (num(get(K2_82638, NM(502), SITE(122966))) * 0.045); add(Value(t194777), ({ const Value t194775 = T6_82640; ({ const Value t194776[] = {Value(3.0)}; invoke(t194775, NM(61), SITE(122967), t194776, uint32_t(1)); }); })); })), 1.0);
if ((t_82642 < 0.3)) {
{ double j_82643 = 0.0;
for (; (j_82643 < 3.0); (j_82643 = (j_82643 + 1.0))) {
{
double d_82644 = (less(({ const Value t194779 = T6_82640; ({ const Value t194780[] = {Value(4.0)}; invoke(t194779, NM(61), SITE(122968), t194780, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_82645 = (((t_82642 / 0.3) * 60.0) + (j_82643 * (-3.6))); double h4_82646 = std::fabs(std::sin(({ double t194781 = (num(get(K2_82638, NM(502), SITE(122969))) * 3.6); (t194781 + j_82643); })));
if (((a2_82645 > 0.0) && (a2_82645 < 52.0))) {
(void)({ const Value t194782 = K2_82638; ({ const Value t194783[] = {TX(13039), add(get(q2_82639, NM(103), SITE(122970)), Value((d_82644 * (a2_82645 - 26.0)))), Value((num(get(q2_82639, NM(493), SITE(122971))) - 1.0)), made(SHAPE(2039), {Value(d_82644), Value((1.5 * h4_82646)), ({ 0.0; undefined; })})}; invoke(t194782, NM(1152), SITE(122972), t194783, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// bigfive 98415
Value w13661(const Call& c) { (void)c;     Value K2_82879 = c[0]; Value q2_82880 = c[1]; Value T6_82881 = c[2]; 
Value l_82882 = ({ Value t195607 = listed({listed({TX(1604), Value(1.0)}), listed({TX(1791), Value(1.0)}), listed({TX(1792), Value(3.0)}), listed({TX(1331), Value(2.0)}), listed({TX(13032), Value(2.0)})}); element(t195607, double(i32((num(({ const Value t195605 = T6_82881; ({ const Value t195606[] = {Value(1.0)}; invoke(t195605, NM(61), SITE(123489), t195606, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t195609 = ({ Obj* t195608 = object(2); copyInto(t195608, q2_82880); t195608->put(NM(493), Value(Jmax(num(get(q2_82880, NM(493), SITE(123490))), 41.0))); Value{t195608}; }); Value t195610 = element(l_82882, 0.0); Value t195611 = element(l_82882, 1.0); f2980(K2_82879, t195609, T6_82881, t195610, t195611, 9.0, made(SHAPE(2050), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 100049
Value w13818(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83672 = c.fn->held_()[0];   
(void)f3048(S44_83672, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3151, 0.86);
(void)f3048(S44_83672, 0.0, 1.28, 3.8, 7.0, ({ const Value t197993 = ({ const Value t197992 = G.KITENGE_3151; invoke(t197992, NM(74), SITE(125079), nullptr, uint32_t(0)); }); invoke(t197993, NM(59), SITE(125080), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 100182
Value w13838(const Call& c) { (void)c;   const Value P15_83737 = c.fn->held_()[0]; const Value S44_83736 = c.fn->held_()[1]; const Value K2_83739 = c.fn->held_()[2];   
(void)({ const Value t198221 = P15_83737; ({ const Value t198222[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_83736, NM(53), SITE(125232))}; invoke(t198221, NM(476), SITE(125233), t198222, uint32_t(5)); }); });
{ double e_83740 = 0.0;
for (; (e_83740 < 3.0); (e_83740 = (e_83740 + 1.0))) {
(void)({ const Value t198224 = K2_83739; ({ const Value t198225[] = {({ Value t198226 = add(get(S44_83736, NM(477), SITE(125234)), Value(0.5)); add(t198226, Value((e_83740 * 0.62))); }), Value((num(get(S44_83736, NM(493), SITE(125235))) - 0.1)), ({ Obj* t198227 = object(5); copyInto(t198227, ({ const Value t198228 = K2_83739; ({ const Value t198229[] = {Value(double(i32(num(({ Value t198230 = get(S44_83736, NM(495), SITE(125236)); add(t198230, Value(e_83740)); }))) & i32(1023.0)))}; invoke(t198228, NM(631), SITE(125237), t198229, uint32_t(1)); }); })); t198227->put(NM(361), TX(1320)); t198227->put(NM(801), TX(1384)); t198227->put(NM(370), Value((truthy(double(i32(e_83740) & i32(1.0))) ? 1.0 : (-1.0)))); t198227->put(NM(84), (truthy(e_83740) ? TX(1074) : ({ 0.0; undefined; }))); Value{t198227}; })}; invoke(t198224, NM(505), SITE(125238), t198225, uint32_t(3)); }); });
} }
(void)({ const Value t198231 = S44_83736; ({ const Value t198232[] = {Value((-1.3)), made(SHAPE(2070), {Value((-0.2)), TX(1076), Value(1.0)}), Value(5.0)}; invoke(t198231, NM(505), SITE(125239), t198232, uint32_t(3)); }); });
return undefined;
}
// street2 101619
Value w13964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84284 = c[0]; Value i_84285 = c[1]; Value T6_84286 = c[2]; Value w_84287 = c[3]; Value t199313 = c[4]; if (t199313.undef()) t199313 = Value(1.0); Value dir_84288 = t199313; 
Value y_84289 = (truthy(({ const Value t199321 = get(({ const Value t199319 = get(K2_84284, NM(500), SITE(125785)); ({ const Value t199320[] = {get(i_84285, NM(103), SITE(125786)), Value(12.0)}; invoke(t199319, NM(81), SITE(125787), t199320, uint32_t(2)); }); }), NM(487), SITE(125788)); !truthy(t199321) ? t199321 : Value(less(get(i_84285, NM(493), SITE(125789)), Value(90.0), 0)); })) ? Value(({ Value t199318 = get(T6_84286, NM(8), SITE(125778)); Jmin(num(t199318), num(({ const Value t199314 = K2_84284; ({ const Value t199315[] = {({ const Value t199316 = get(K2_84284, NM(500), SITE(125779)); ({ const Value t199317[] = {get(i_84285, NM(103), SITE(125780))}; invoke(t199316, NM(42), SITE(125781), t199317, uint32_t(1)); }); }), get(i_84285, NM(493), SITE(125782))}; invoke(t199314, NM(593), SITE(125783), t199315, uint32_t(2)); }); }))); })) : get(T6_84286, NM(8), SITE(125784))); Value P15_84290 = ({ const Value t199322[] = {K2_84284, get(T6_84286, NM(477), SITE(125790)), add(y_84289, Value(1.0)), get(T6_84286, NM(302), SITE(125791)), get(T6_84286, NM(49), SITE(125792)), dir_84288}; call(G.pen5_3174, undefined, t199322, uint32_t(6)); });
if (less(y_84289, Value((num(get(T6_84286, NM(8), SITE(125793))) - 1.0)), 0)) {
(void)({ const Value t199323 = P15_84290; ({ const Value t199324[] = {Value((-num(w_84287))), Value((-7.0)), Value((num(w_84287) * 2.0)), Value(7.05), ({ const Value t199326 = ({ const Value t199325[] = {K2_84284}; call(G.near6_3171, undefined, t199325, uint32_t(1)); }); ({ const Value t199327[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t199326, undefined, t199327, uint32_t(1)); }); }), Value(false)}; invoke(t199323, NM(476), SITE(125794), t199324, uint32_t(6)); }); });
}
return P15_84290;
}
// glow 102631
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85045 = c[0]; Value q2_85046 = c[1]; Value T6_85047 = c[2]; 
const Value t201667 = K2_85045; needObject(t201667); Value c2_85048 = get(t201667, NM(186), SITE(127328)); Value css12_85049 = get(t201667, NM(555), SITE(127329)); Value L5_85050 = get(t201667, NM(207), SITE(127330)); Value time_85051 = get(t201667, NM(502), SITE(127331));
if (less(get(get(K2_85045, NM(501), SITE(127332)), NM(489), SITE(127333)), Value(0.3), 1)) {
return undefined;
}
{ double j_85052 = 0.0;
for (; (j_85052 < 26.0); (j_85052 = (j_85052 + 1.0))) {
{
double p_85053 = Jpow(Jmax(0.0, std::sin(({ double t201672 = ({ double t201669 = (num(time_85051) * 1.9); (t201669 + (truthy(Jmod(j_85052, 5.0)) ? 0.0 : 1.6)); }); (t201672 + (0.3 * num(({ const Value t201670 = T6_85047; ({ const Value t201671[] = {Value((60.0 + j_85052))}; invoke(t201670, NM(61), SITE(127334), t201671, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85053 < 0.05)) {
continue;
}
const Value t201680 = listOf(({ const Value t201673 = T6_85047; ({ const Value t201674[] = {({ Value t201679 = ({ Value t201677 = get(q2_85046, NM(103), SITE(127335)); add(t201677, Value(((num(({ const Value t201675 = T6_85047; ({ const Value t201676[] = {Value((3.0 + j_85052))}; invoke(t201675, NM(61), SITE(127336), t201676, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t201679, Value((0.8 * std::sin(({ double t201678 = (num(time_85051) * 0.3); (t201678 + j_85052); }))))); })}; invoke(t201673, NM(81), SITE(127337), t201674, uint32_t(1)); }); })); Value x_85054 = element(t201680, 0.0); Value y_85055 = element(t201680, 1.0); double h4_85056 = ({ double t201685 = ({ double t201683 = (0.6 + (5.5 * num(({ const Value t201681 = T6_85047; ({ const Value t201682[] = {Value((30.0 + j_85052))}; invoke(t201681, NM(61), SITE(127338), t201682, uint32_t(1)); }); })))); (t201683 * num(get(T6_85047, NM(302), SITE(127339)))); }); (t201685 + (std::sin(({ double t201684 = (num(time_85051) * 0.5); (t201684 + (j_85052 * 2.0)); })) * 2.0)); });
(void)({ const Value t201687 = ({ const Value t201686[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85053) * num(get(L5_85050, NM(65), SITE(127340)))))}; call(css12_85049, undefined, t201686, uint32_t(2)); }); set(c2_85048, NM(27), t201687, SITE(127341)); t201687; });
(void)({ const Value t201688 = c2_85048; invoke(t201688, NM(119), SITE(127342), nullptr, uint32_t(0)); });
(void)({ const Value t201689 = c2_85048; ({ const Value t201690[] = {x_85054, Value((num(y_85055) - h4_85056)), Value(2.8), Value(0.0), Value(G.TAU41_3163)}; invoke(t201689, NM(275), SITE(127343), t201690, uint32_t(5)); }); });
(void)({ const Value t201691 = c2_85048; invoke(t201691, NM(204), SITE(127344), nullptr, uint32_t(0)); });
(void)({ const Value t201693 = ({ const Value t201692[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85053) * num(get(L5_85050, NM(65), SITE(127345)))))}; call(css12_85049, undefined, t201692, uint32_t(2)); }); set(c2_85048, NM(27), t201693, SITE(127346)); t201693; });
(void)({ const Value t201694 = c2_85048; ({ const Value t201695[] = {Value((num(x_85054) - 0.7)), Value(((num(y_85055) - h4_85056) - 0.7)), Value(1.4), Value(1.4)}; invoke(t201694, NM(46), SITE(127347), t201695, uint32_t(4)); }); });
}
} }
return undefined;
}
// lookout 102751
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85145 = c[0]; Value q2_85146 = c[1]; Value T6_85147 = c[2]; 
Value P15_85148 = ({ const Value t201913[] = {K2_85145, get(T6_85147, NM(7), SITE(127520)), get(T6_85147, NM(8), SITE(127521)), get(T6_85147, NM(302), SITE(127522)), get(T6_85147, NM(190), SITE(127523))}; call(G.pen5_3174, undefined, t201913, uint32_t(5)); }); Value f3_85149 = get(T6_85147, NM(204), SITE(127524)); const Value t201914 = T6_85147; needObject(t201914); Value r4_85150 = get(t201914, NM(61), SITE(127525)); Value l_85151 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t201915 = 0.9; set(get(K2_85145, NM(186), SITE(127526)), NM(290), Value(t201915), SITE(127527)); t201915; });
{ double a2_85152 = (-7.0);
for (; (a2_85152 <= 7.0); (void)(a2_85152 = (a2_85152 + 2.0))) {
(void)({ const Value t201917 = l_85151; ({ const Value t201918[] = {listed({listed({Value(a2_85152), Value(0.0)}), listed({Value(a2_85152), Value(0.95)})})}; invoke(t201917, NM(2), SITE(127528), t201918, uint32_t(1)); }); });
} }
(void)({ const Value t201919 = K2_85145; ({ const Value t201920[] = {Value((num(get(q2_85146, NM(103), SITE(127529))) - 5.0)), add(get(q2_85146, NM(493), SITE(127530)), Value(0.2)), ({ Obj* t201921 = object(3); copyInto(t201921, ({ const Value t201922 = K2_85145; ({ const Value t201923[] = {add(get(q2_85146, NM(495), SITE(127531)), Value(1.0))}; invoke(t201922, NM(631), SITE(127532), t201923, uint32_t(1)); }); })); t201921->put(NM(361), TX(1413)); t201921->put(NM(370), Value(1.0)); Value{t201921}; })}; invoke(t201919, NM(505), SITE(127533), t201920, uint32_t(3)); }); });
(void)({ const Value t201924 = K2_85145; ({ const Value t201925[] = {Value((num(get(q2_85146, NM(103), SITE(127534))) - 5.8)), add(get(q2_85146, NM(493), SITE(127535)), Value(0.2)), ({ Obj* t201926 = object(3); copyInto(t201926, ({ const Value t201927 = K2_85145; ({ const Value t201928[] = {add(get(q2_85146, NM(495), SITE(127536)), Value(2.0))}; invoke(t201927, NM(631), SITE(127537), t201928, uint32_t(1)); }); })); t201926->put(NM(361), TX(500)); t201926->put(NM(370), Value(1.0)); Value{t201926}; })}; invoke(t201924, NM(505), SITE(127538), t201925, uint32_t(3)); }); });
(void)({ const Value t201929 = P15_85148; ({ const Value t201930[] = {l_85151, ({ const Value t201931[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_85149, undefined, t201931, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T6_85147, NM(302), SITE(127539))))))}; invoke(t201929, NM(210), SITE(127540), t201930, uint32_t(3)); }); });
(void)({ const Value t201932 = K2_85145; ({ const Value t201933[] = {Value((num(get(q2_85146, NM(103), SITE(127541))) - 3.0)), Value((num(get(q2_85146, NM(493), SITE(127542))) - 0.4)), ({ Obj* t201934 = object(3); copyInto(t201934, ({ const Value t201935 = K2_85145; ({ const Value t201936[] = {get(q2_85146, NM(495), SITE(127543))}; invoke(t201935, NM(631), SITE(127544), t201936, uint32_t(1)); }); })); t201934->put(NM(84), TX(1075)); t201934->put(NM(370), Value((-1.0))); Value{t201934}; })}; invoke(t201932, NM(505), SITE(127545), t201933, uint32_t(3)); }); });
{ double e_85153 = 0.0;
for (; (e_85153 < 3.0); (e_85153 = (e_85153 + 1.0))) {
(void)({ const Value t201938[] = {K2_85145, ({ Value t201939 = add(get(q2_85146, NM(103), SITE(127546)), Value(1.0)); add(t201939, Value((e_85153 * 1.1))); }), Value((num(get(q2_85146, NM(493), SITE(127547))) - 0.6)), Value(({ double t201941 = double(i32((num(({ const Value t201940[] = {Value(3.0)}; call(r4_85150, undefined, t201940, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t201941 + e_85153); }))}; call(G.scoot_3241, undefined, t201938, uint32_t(4)); });
} }
if (less(({ const Value t201942[] = {Value(1.0)}; call(r4_85150, undefined, t201942, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t201943 = P15_85148; ({ const Value t201944[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t201945[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_85149, undefined, t201945, uint32_t(1)); })}; invoke(t201943, NM(476), SITE(127548), t201944, uint32_t(5)); }); });
(void)({ const Value t201946 = P15_85148; ({ const Value t201947[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T6_85147, NM(190), SITE(127549)), Value(1.2)}; invoke(t201946, NM(210), SITE(127550), t201947, uint32_t(3)); }); });
(void)({ const Value t201948 = P15_85148; ({ const Value t201949[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t201950[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_85149, undefined, t201950, uint32_t(1)); })}; invoke(t201948, NM(562), SITE(127551), t201949, uint32_t(2)); }); });
(void)({ const Value t201951 = K2_85145; ({ const Value t201952[] = {add(get(q2_85146, NM(103), SITE(127552)), Value(7.2)), get(q2_85146, NM(493), SITE(127553)), ({ Obj* t201953 = object(3); copyInto(t201953, ({ const Value t201954 = K2_85145; ({ const Value t201955[] = {add(get(q2_85146, NM(495), SITE(127554)), Value(5.0))}; invoke(t201954, NM(631), SITE(127555), t201955, uint32_t(1)); }); })); t201953->put(NM(361), TX(500)); t201953->put(NM(370), Value((-1.0))); Value{t201953}; })}; invoke(t201951, NM(505), SITE(127556), t201952, uint32_t(3)); }); });
}
}
return undefined;
}
// pearlfarm 103954
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85426 = c[0]; Value i_85427 = c[1]; Value T6_85428 = c[2]; 
const Value t202638 = K2_85426; needObject(t202638); Value c2_85429 = get(t202638, NM(186), SITE(127984)); const Value t202639 = T6_85428; needObject(t202639); Value r4_85430 = get(t202639, NM(61), SITE(127985));
{ double j_85432 = 0.0;
for (; (j_85432 < 5.0); (j_85432 = (j_85432 + 1.0))) {
{
Value z_85433 = ({ Value t202641 = get(i_85427, NM(493), SITE(127986)); add(t202641, Value((j_85432 * 22.0))); }); double m3_85434 = ({ Value t202642 = get(K2_85426, NM(116), SITE(127987)); (num(t202642) / num(add(z_85433, get(K2_85426, NM(587), SITE(127988))))); }); Value y_85435 = ({ const Value t202643 = K2_85426; ({ const Value t202644[] = {Value(0.0), z_85433}; invoke(t202643, NM(593), SITE(127989), t202644, uint32_t(2)); }); }); Value dark5_85436 = Value(array());
{ double e_85437 = (-26.0);
for (; (e_85437 <= 26.0); (e_85437 = (e_85437 + 1.0))) {
{
Value x_85438 = ({ const Value t202646 = K2_85426; ({ const Value t202647[] = {({ Value t202649 = ({ Value t202648 = get(i_85427, NM(103), SITE(127990)); add(t202648, Value((e_85437 * 2.9))); }); add(t202649, Value((double(i32(j_85432) & i32(1.0)) * 1.4))); }), z_85433}; invoke(t202646, NM(592), SITE(127991), t202647, uint32_t(2)); }); });
if ((less(x_85438, Value((num(get(get(K2_85426, NM(476), SITE(127992)), NM(7), SITE(127993))) - 4.0)), 1) && less(x_85438, add(get(K2_85426, NM(595), SITE(127994)), Value(4.0)), 0))) {
(void)({ const Value t202650 = dark5_85436; ({ const Value t202651[] = {listed({x_85438, add(y_85435, Value((0.5 * std::sin(({ double t202653 = ({ double t202652 = (num(get(K2_85426, NM(502), SITE(127995))) * 1.1); (t202652 + (e_85437 * 0.7)); }); (t202653 + j_85432); })))))})}; invoke(t202650, NM(2), SITE(127996), t202651, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t202654 = c2_85429; invoke(t202654, NM(119), SITE(127997), nullptr, uint32_t(0)); });
for (Walk t202655(dark5_85436); t202655.next();) { const Value t202656 = listOf(t202655.now()); Value x_85439 = element(t202656, 0.0); Value yy_85440 = element(t202656, 1.0);
{
(void)({ const Value t202657 = c2_85429; ({ const Value t202658[] = {add(add(x_85439, Value((0.42 * m3_85434))), Value(0.5)), yy_85440}; invoke(t202657, NM(326), SITE(127998), t202658, uint32_t(2)); }); });
(void)({ const Value t202659 = c2_85429; ({ const Value t202660[] = {x_85439, yy_85440, Value(((0.42 * m3_85434) + 0.5)), Value(0.0), Value(G.TAU42_3249)}; invoke(t202659, NM(275), SITE(127999), t202660, uint32_t(5)); }); });
}
}
(void)({ const Value t202663 = ({ const Value t202661 = T6_85428; ({ const Value t202662[] = {(truthy(double(i32(j_85432) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t202661, NM(559), SITE(128000), t202662, uint32_t(1)); }); }); set(c2_85429, NM(27), t202663, SITE(128001)); t202663; });
(void)({ const Value t202664 = c2_85429; invoke(t202664, NM(204), SITE(128002), nullptr, uint32_t(0)); });
}
} }
Value P15_85431 = ({ const Value t202665[] = {K2_85426, ({ const Value t202666 = K2_85426; ({ const Value t202667[] = {({ Value t202669 = get(i_85427, NM(103), SITE(128003)); add(t202669, Value(((num(({ const Value t202668[] = {Value(1.0)}; call(r4_85430, undefined, t202668, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_85427, NM(493), SITE(128004))) - 8.0))}; invoke(t202666, NM(592), SITE(128005), t202667, uint32_t(2)); }); }), ({ const Value t202670 = K2_85426; ({ const Value t202671[] = {Value(0.0), Value((num(get(i_85427, NM(493), SITE(128006))) - 8.0))}; invoke(t202670, NM(593), SITE(128007), t202671, uint32_t(2)); }); }), Value(({ Value t202673 = get(K2_85426, NM(116), SITE(128008)); (num(t202673) / num(({ double t202672 = (num(get(i_85427, NM(493), SITE(128009))) - 8.0); add(Value(t202672), get(K2_85426, NM(587), SITE(128010))); }))); })), get(T6_85428, NM(49), SITE(128011))}; call(G.pen5_3174, undefined, t202665, uint32_t(5)); });
(void)({ const double t202674 = 0.9; set(c2_85429, NM(290), Value(t202674), SITE(128012)); t202674; });
(void)({ const Value t202675[] = {K2_85426, ({ const Value t202676 = P15_85431; ({ const Value t202677[] = {Value(0.0)}; invoke(t202676, NM(477), SITE(128013), t202677, uint32_t(1)); }); }), ({ const Value t202678 = P15_85431; ({ const Value t202679[] = {Value(0.0)}; invoke(t202678, NM(560), SITE(128014), t202679, uint32_t(1)); }); }), Value((9.0 * num(get(P15_85431, NM(302), SITE(128015))))), Value((1.6 * num(get(P15_85431, NM(302), SITE(128016)))))}; call(G.mirrorOf_3231, undefined, t202675, uint32_t(5)); });
(void)({ const Value t202680 = P15_85431; ({ const Value t202681[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t202682 = T6_85428; ({ const Value t202683[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t202682, NM(559), SITE(128017), t202683, uint32_t(1)); }); })}; invoke(t202680, NM(476), SITE(128018), t202681, uint32_t(5)); }); });
(void)({ const Value t202684 = P15_85431; ({ const Value t202685[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t202686 = T6_85428; ({ const Value t202687[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t202686, NM(559), SITE(128019), t202687, uint32_t(1)); }); })}; invoke(t202684, NM(476), SITE(128020), t202685, uint32_t(5)); }); });
(void)({ const Value t202688 = P15_85431; ({ const Value t202689[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t202690 = T6_85428; ({ const Value t202691[] = {({ Value t202693 = G.TIN3_3220; element(t202693, double(i32((num(({ const Value t202692[] = {Value(2.0)}; call(r4_85430, undefined, t202692, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202690, NM(559), SITE(128021), t202691, uint32_t(1)); }); })}; invoke(t202688, NM(562), SITE(128022), t202689, uint32_t(2)); }); });
(void)({ const Value t202694 = P15_85431; ({ const Value t202695[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t202696[] = {K2_85426, Value(0.3), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202696, uint32_t(3)); })}; invoke(t202694, NM(476), SITE(128023), t202695, uint32_t(5)); }); });
if ((less(get(P15_85431, NM(302), SITE(128024)), Value(1.6), 1) && less(get(get(K2_85426, NM(207), SITE(128025)), NM(65), SITE(128026)), Value(0.6), 0))) {
(void)({ const Value t202697 = K2_85426; ({ const Value t202698[] = {add(({ Value t202700 = get(i_85427, NM(103), SITE(128027)); add(t202700, Value(((num(({ const Value t202699[] = {Value(1.0)}; call(r4_85430, undefined, t202699, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_85427, NM(493), SITE(128028))) - 8.2)), ({ Obj* t202701 = object(3); copyInto(t202701, ({ const Value t202702 = K2_85426; ({ const Value t202703[] = {get(i_85427, NM(492), SITE(128029))}; invoke(t202702, NM(631), SITE(128030), t202703, uint32_t(1)); }); })); t202701->put(NM(361), TX(1076)); t202701->put(NM(370), Value(1.0)); Value{t202701}; })}; invoke(t202697, NM(505), SITE(128031), t202698, uint32_t(3)); }); });
}
if (less(get(get(K2_85426, NM(207), SITE(128032)), NM(65), SITE(128033)), Value(0.01), 1)) {
(void)({ const Value t202704[] = {K2_85426, P15_85431, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_3219, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t202704, uint32_t(6)); });
}
return undefined;
}
// function 106267
Value w14291(const Call& c) { (void)c;   const double n3_86867 = num(c.fn->held_()[0]); const Value K2_86861 = c.fn->held_()[1]; const Value q2_86862 = c.fn->held_()[2]; const double dir_86864 = num(c.fn->held_()[3]); const Value u_86865 = c.fn->held_()[4]; const Value S44_86868 = c.fn->held_()[5];   
{ double j_86869 = 0.0;
for (; (j_86869 < n3_86867); (j_86869 = (j_86869 + 1.0))) {
(void)({ const Value t206898 = K2_86861; ({ const Value t206899[] = {({ Value t206900 = get(q2_86862, NM(103), SITE(130498)); add(t206900, Value((dir_86864 * (num(u_86865) - (j_86869 * 1.5))))); }), ({ Value t206901 = get(q2_86862, NM(493), SITE(130499)); add(t206901, Value((double(i32(j_86869) & i32(1.0)) * 0.8))); }), ({ Obj* t206902 = object(7); copyInto(t206902, ({ const Value t206903 = K2_86861; ({ const Value t206904[] = {({ Value t206905 = get(q2_86862, NM(495), SITE(130500)); add(t206905, Value(j_86869)); })}; invoke(t206903, NM(631), SITE(130501), t206904, uint32_t(1)); }); })); t206902->put(NM(460), element(S44_86868, Jmod(double(i32(num(({ Value t206906 = get(q2_86862, NM(495), SITE(130502)); add(t206906, Value(j_86869)); }))) & i32(255.0)), 5.0))); t206902->put(NM(258), TX(1433)); t206902->put(NM(370), Value(dir_86864)); t206902->put(NM(496), Value(({ double t206907 = (num(u_86865) * 2.4); (t206907 + (j_86869 * 0.6)); }))); t206902->put(NM(617), Value(true)); t206902->put(NM(152), Value(0.98)); Value{t206902}; })}; invoke(t206898, NM(505), SITE(130503), t206899, uint32_t(3)); }); });
} }
return undefined;
}
// flat7 108282
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value X_87466 = c[0]; Value z_87467 = c[1]; Value base11_87468 = c[2]; Value k_87469 = c[3]; Value sd_87470 = c[4]; 
Value n3_87471 = ({ const Value t208273[] = {sd_87470, k_87469, X_87466, Value(((num(z_87467) * 0.42) + 230.0)), Value(((num(z_87467) * 0.15) + 70.0)), Value(((num(z_87467) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208273, uint32_t(6)); }); double low9_87472 = ({ double t208274 = (num(base11_87468) - 0.9); (t208274 + ((Jmin(num(z_87467), 900.0) * 0.0012) * num(n3_87471))); });
if (less(z_87467, Value(3000.0), 0)) {
return Value(low9_87472);
}
Value on14_87473 = ({ const Value t208275[] = {({ const Value t208276[] = {sd_87470, add(k_87469, Value(160.0)), Value((num(X_87466) / 13000.0))}; call(G.noise_269, undefined, t208276, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t208275, uint32_t(3)); }); Value r4_87474 = ({ const Value t208277[] = {sd_87470, add(k_87469, Value(100.0)), X_87466, Value(((num(z_87467) * 0.3) + 900.0))}; call(G.ridge5_3390, undefined, t208277, uint32_t(4)); });
return Value((low9_87472 + ({ double t208279 = (num(on14_87473) * (less(z_87467, Value(5000.0), 0) ? 60.0 : (less(z_87467, Value(9000.0), 0) ? 190.0 : (less(z_87467, Value(20000.0), 0) ? 520.0 : 980.0)))); (t208279 * ({ double t208278 = (0.25 + ((0.6 * num(r4_87474)) * num(r4_87474))); (t208278 + (0.3 * num(n3_87471))); })); })));
}
// strollers 110648
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88402 = c[0]; Value q2_88403 = c[1]; Value T6_88404 = c[2]; 
const Value t210907 = T6_88404; needObject(t210907); Value r4_88405 = get(t210907, NM(61), SITE(132789)); const Value t210911 = listOf(({ const Value t210908[] = {({ Value t210910 = get(K2_88402, NM(502), SITE(132790)); add(t210910, Value((num(({ const Value t210909[] = {Value(2.0)}; call(r4_88405, undefined, t210909, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_3453, undefined, t210908, uint32_t(3)); })); Value at19_88406 = element(t210911, 0.0); Value dir_88407 = element(t210911, 1.0); double u_88408 = (num(at19_88406) * num(dir_88407)); double k_88409 = double(i32(num(get(q2_88403, NM(495), SITE(132791)))) & i32(63.0)); bool onsand_88410 = less(get(q2_88403, NM(493), SITE(132792)), Value(60.0), 1);
if (onsand_88410) {
{
(void)({ const Value t210912[] = {K2_88402, ({ Value t210913 = get(q2_88403, NM(103), SITE(132793)); add(t210913, Value((num(dir_88407) * u_88408))); }), get(q2_88403, NM(493), SITE(132794)), Value(k_88409), made(SHAPE(1530), {dir_88407, Value((((num(get(K2_88402, NM(502), SITE(132795))) * 1.15) + k_88409) * 4.6))})}; call(G.swim_3428, undefined, t210912, uint32_t(5)); });
(void)({ const Value t210914[] = {K2_88402, ({ Value t210915 = add(get(q2_88403, NM(103), SITE(132796)), Value(0.8)); add(t210915, Value((num(dir_88407) * u_88408))); }), Value((num(get(q2_88403, NM(493), SITE(132797))) - 0.2)), Value((k_88409 + 5.0)), made(SHAPE(2118), {dir_88407, Value(0.97), Value(((((num(get(K2_88402, NM(502), SITE(132798))) * 1.15) + k_88409) + 5.0) * 4.6))})}; call(G.swim_3428, undefined, t210914, uint32_t(5)); });
}
} else {
{
(void)({ const Value t210916[] = {K2_88402, get(q2_88403, NM(103), SITE(132799)), get(q2_88403, NM(493), SITE(132800)), Value(k_88409), dir_88407, Value(u_88408)}; call(G.walk2_3427, undefined, t210916, uint32_t(6)); });
(void)({ const Value t210917[] = {K2_88402, add(get(q2_88403, NM(103), SITE(132801)), Value(0.8)), Value((num(get(q2_88403, NM(493), SITE(132802))) - 0.2)), Value((k_88409 + 5.0)), dir_88407, Value(u_88408), made(SHAPE(2076), {Value(2.0), TX(13200)})}; call(G.walk2_3427, undefined, t210917, uint32_t(7)); });
}
}
if (less(({ const Value t210918[] = {Value(3.0)}; call(r4_88405, undefined, t210918, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t210919 = K2_88402; ({ const Value t210920[] = {TX(966), ({ Value t210921 = get(q2_88403, NM(103), SITE(132803)); add(t210921, Value((num(dir_88407) * (u_88408 + 1.8)))); }), Value((num(get(q2_88403, NM(493), SITE(132804))) - 0.3)), made(SHAPE(1914), {dir_88407, Value((num(get(K2_88402, NM(502), SITE(132805))) * 8.0)), element(listed({TX(2172), TX(13392), TX(12835)}), Jmod(k_88409, 3.0))})}; invoke(t210919, NM(1152), SITE(132806), t210920, uint32_t(4)); }); });
}
return undefined;
}
// pondfountain 111144
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88821 = c[0]; Value q2_88822 = c[1]; Value T6_88823 = c[2]; 
Value P15_88824 = ({ const Value t212098[] = {K2_88821, T6_88823}; call(G.small6_3422, undefined, t212098, uint32_t(2)); }); const Value t212099 = K2_88821; needObject(t212099); Value c2_88825 = get(t212099, NM(186), SITE(133621)); Value css12_88826 = get(t212099, NM(555), SITE(133622)); Value L5_88827 = get(t212099, NM(207), SITE(133623)); Value time_88828 = get(t212099, NM(502), SITE(133624));
(void)({ const Value t212100 = c2_88825; invoke(t212100, NM(119), SITE(133625), nullptr, uint32_t(0)); });
(void)({ const Value t212101 = c2_88825; ({ const Value t212102[] = {get(T6_88823, NM(7), SITE(133626)), get(T6_88823, NM(8), SITE(133627)), Value((13.0 * num(get(T6_88823, NM(302), SITE(133628))))), Value((1.5 * num(get(T6_88823, NM(302), SITE(133629))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t212101, NM(324), SITE(133630), t212102, uint32_t(7)); }); });
(void)({ const Value t212106 = ({ const Value t212103[] = {({ const Value t212104 = K2_88821; ({ const Value t212105[] = {get(L5_88827, NM(579), SITE(133631)), get(L5_88827, NM(13), SITE(133632)), Value(0.3)}; invoke(t212104, NM(556), SITE(133633), t212105, uint32_t(3)); }); })}; call(css12_88826, undefined, t212103, uint32_t(1)); }); set(c2_88825, NM(27), t212106, SITE(133634)); t212106; });
(void)({ const Value t212107 = c2_88825; invoke(t212107, NM(204), SITE(133635), nullptr, uint32_t(0)); });
(void)({ const Value t212109 = ({ const Value t212108[] = {get(K2_88821, NM(49), SITE(133636)), Value(0.4)}; call(css12_88826, undefined, t212108, uint32_t(2)); }); set(c2_88825, NM(289), t212109, SITE(133637)); t212109; });
(void)({ const Value t212110 = c2_88825; invoke(t212110, NM(291), SITE(133638), nullptr, uint32_t(0)); });
double h4_88829 = (3.4 + (0.3 * std::sin((num(time_88828) * 1.3))));
(void)({ const Value t212111 = P15_88824; ({ const Value t212112[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_88829 * 1.2)), Value(0.0), Value(h4_88829)}), listed({Value(1.6), Value((h4_88829 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_88829 * 0.5)), Value(0.0), Value((h4_88829 * 0.7))}), listed({Value((-0.9)), Value((h4_88829 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t212113[] = {({ const Value t212114 = K2_88821; ({ const Value t212115[] = {get(L5_88827, NM(579), SITE(133639)), G.WHITE17_3410, Value(((0.4 * num(get(L5_88827, NM(576), SITE(133640)))) + 0.1))}; invoke(t212114, NM(556), SITE(133641), t212115, uint32_t(3)); }); }), Value(0.55)}; call(css12_88826, undefined, t212113, uint32_t(2)); }), Value(false)}; invoke(t212111, NM(747), SITE(133642), t212112, uint32_t(3)); }); });
return undefined;
}
// PT3 111534
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88880 = c[0]; Value i_88881 = c[1]; Value T6_88882 = c[2]; Value t212299 = c[3]; if (t212299.undef()) t212299 = Value(1.0); Value dir_88883 = t212299; 
(void)({ const double t212300 = 0.9; set(get(K2_88880, NM(186), SITE(133772)), NM(290), Value(t212300), SITE(133773)); t212300; });
return ({ const Value t212301[] = {K2_88880, get(T6_88882, NM(477), SITE(133774)), add(({ const Value t212302 = K2_88880; ({ const Value t212303[] = {({ const Value t212304 = get(K2_88880, NM(500), SITE(133775)); ({ const Value t212305[] = {get(i_88881, NM(103), SITE(133776))}; invoke(t212304, NM(42), SITE(133777), t212305, uint32_t(1)); }); }), get(i_88881, NM(493), SITE(133778))}; invoke(t212302, NM(593), SITE(133779), t212303, uint32_t(2)); }); }), Value(2.0)), get(T6_88882, NM(302), SITE(133780)), get(T6_88882, NM(49), SITE(133781)), dir_88883}; call(G.pen5_3174, undefined, t212301, uint32_t(6)); });
}
// r4 112569
Value f14765(double n3_89305, Value T6_89292, Box* e_89296) { 
return ({ const Value t213453 = T6_89292; ({ const Value t213454[] = {Value(((num(e_89296->v) * 17.0) + n3_89305))}; invoke(t213453, NM(61), SITE(134366), t213454, uint32_t(1)); }); });
}
// levelled 115347
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value w_90490 = c[0]; Value X_90491 = c[1]; Value z_90492 = c[2]; 
double q2_90493 = 0.0;
for (Walk t216630(listed({X_90491, Value((num(X_90491) - 1200.0)), add(X_90491, Value(1200.0))})); t216630.next();) { Value s2_90494 = t216630.now();
{
Value d_90495 = get(({ const Value t216631[] = {w_90490, s2_90494}; call(G.chapter_3605, undefined, t216631, uint32_t(2)); }), NM(1060), SITE(136201));
if (truthy(d_90495)) {
(void)(q2_90493 = ({ double t216634 = q2_90493; Jmax(t216634, (1.0 - num(({ const Value t216632[] = {Value(({ double t216633 = (num(X_90491) - num(get(d_90495, NM(331), SITE(136202)))); Jhypot(t216633, (num(z_90492) - num(get(d_90495, NM(1745), SITE(136203))))); })), add(get(d_90495, NM(329), SITE(136204)), Value(10.0)), add(get(d_90495, NM(329), SITE(136205)), Value(260.0))}; call(G.ease_267, undefined, t216632, uint32_t(3)); })))); }));
}
}
}
return Value(q2_90493);
}
// step2 115522
Value w15041(const Call& c) { (void)c;     Value q2_90601 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_90601)) / std::log(1.22)) - 0.02))));
}
// slab 115597
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90608 = c[0]; Value w_90609 = c[1]; Value h4_90610 = c[2]; Value sd_90611 = c[3]; 
Value st6_90613 = ({ Value t216837 = G.STONE3_3631; element(t216837, Jmod(num(sd_90611), 5.0)); }); double a2_90614 = ((-num(w_90609)) / 2.0); double s2_90615 = (less(f15045(1.0, sd_90611), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t216838 = B14_90608; ({ const Value t216839[] = {({ const Value t216840 = listed({listed({Value(a2_90614), Value(0.0)}), listed({Value(a2_90614), Value((num(h4_90610) - (num(w_90609) * 0.3)))}), listed({Value(a2_90614), h4_90610, Value((a2_90614 + (num(w_90609) * 0.34))), h4_90610}), listed({Value((num(w_90609) / 2.0)), h4_90610}), listed({Value((num(w_90609) / 2.0)), Value(0.0)})}); ({ const Value t216841[] = {Value(function(w15046, "", 1, {Value(s2_90615)}, 2))}; invoke(t216840, NM(16), SITE(136327), t216841, uint32_t(1)); }); }), st6_90613}; invoke(t216838, NM(562), SITE(136328), t216839, uint32_t(2)); }); });
(void)({ const Value t216842 = B14_90608; ({ const Value t216843[] = {Value((a2_90614 + 1.2)), Value(((num(w_90609) / 2.0) - 1.2)), Value(5.0), Value((num(h4_90610) - (num(w_90609) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_90611}; invoke(t216842, NM(1730), SITE(136329), t216843, uint32_t(9)); }); });
double x_90616 = ({ double t216844 = (s2_90615 * num(w_90609)); (t216844 * (0.16 + (0.1 * num(f15045(2.0, sd_90611))))); });
(void)({ const Value t216845 = B14_90608; ({ const Value t216846[] = {Value((x_90616 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_90610) - 2.0)), ({ const Value t216847 = B14_90608; ({ const Value t216848[] = {G.COOL2_3625, Value(0.75), Value(0.2)}; invoke(t216847, NM(220), SITE(136330), t216848, uint32_t(3)); }); }), Value(0.0)}; invoke(t216845, NM(476), SITE(136331), t216846, uint32_t(6)); }); });
(void)({ const Value t216849 = B14_90608; ({ const Value t216850[] = {listed({listed({Value(x_90616), Value(2.0)}), listed({Value(x_90616), Value((num(h4_90610) - 3.0))})}), ({ const Value t216851 = B14_90608; ({ const Value t216852[] = {G.COOL2_3625, Value(0.9), Value(0.5)}; invoke(t216851, NM(220), SITE(136332), t216852, uint32_t(3)); }); }), Value(0.5)}; invoke(t216849, NM(49), SITE(136333), t216850, uint32_t(3)); }); });
{ double y_90621 = (24.0 + (10.0 * num(f15045(3.0, sd_90611))));
for (; ({ double t216855 = y_90621; (t216855 < (num(h4_90610) - 18.0)); }); (void)(y_90621 = ({ double t216853 = y_90621; (t216853 + (36.0 + (12.0 * num(f15045(double(i32(y_90621) | i32(0.0)), sd_90611))))); }))) {
{
(void)({ const Value t216856 = B14_90608; ({ const Value t216857[] = {Value(a2_90614), Value(y_90621), w_90609, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t216856, NM(476), SITE(136334), t216857, uint32_t(6)); }); });
(void)({ const Value t216858 = B14_90608; ({ const Value t216859[] = {Value(a2_90614), Value(y_90621), w_90609, Value(0.7), st6_90613, Value(0.0)}; invoke(t216858, NM(476), SITE(136335), t216859, uint32_t(6)); }); });
(void)({ const Value t216860 = B14_90608; ({ const Value t216861[] = {Value((a2_90614 + 0.5)), Value((y_90621 + 0.6)), Value((num(w_90609) - 1.0)), Value(3.2), add(sd_90611, Value(double(i32(y_90621) | i32(0.0))))}; invoke(t216860, NM(97), SITE(136336), t216861, uint32_t(5)); }); });
if (truthy(get(B14_90608, NM(126), SITE(136337)))) {
(void)({ const Value t216862 = B14_90608; ({ const Value t216863[] = {Value(0.0), Value((y_90621 + 3.0)), Value((num(w_90609) * 0.7)), G.WARM21_3624, Value(0.3)}; invoke(t216862, NM(524), SITE(136338), t216863, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216864[] = {B14_90608, Value((num(w_90609) * 0.6)), h4_90610, sd_90611}; call(G.roofing_3640, undefined, t216864, uint32_t(4)); });
(void)({ const Value t216865 = B14_90608; ({ const Value t216866[] = {Value(a2_90614), Value(0.0), w_90609, Value((num(h4_90610) * 0.97)), Value(0.22)}; invoke(t216865, NM(15), SITE(136339), t216866, uint32_t(5)); }); });
return undefined;
}
// function 115869
Value w15081(const Call& c) { (void)c;   const Value k_90830 = c.fn->held_()[0];  Value v_90831 = c[0]; 
return Value(((num(v_90831) * num(k_90830)) + 14.0));
}
// open5 118072
Value w15229(const Call& c) { (void)c;     Value K2_91404 = c[0]; Value t_91405 = c[1]; 
return ({ const bool t218539 = !!truthy(get(t_91405, NM(102), SITE(137247))); !t218539 ? Value(t218539) : ({ const Value t218537 = get(t_91405, NM(102), SITE(137248)); ({ const Value t218538[] = {Value(function(w15230, "", 1, {K2_91404}, 2))}; invoke(t218537, NM(73), SITE(137249), t218538, uint32_t(1)); }); }); });
}
// height 119491
Value w15293(const Call& c) { (void)c;      
return Value(0.0);
}
// add6 119935
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value name_91869 = c[0]; Value q2_91870 = c[1]; Value can5_91871 = c[2]; 
for (Walk t219752(listed({TX(74), TX(11803), TX(199), TX(2562), TX(2397), TX(11804), TX(11805)})); t219752.next();) { Value k_91872 = t219752.now();
if (equal(Value(kindOf(element(q2_91870, k_91872))), TX(523))) {
(void)({ const Value t219754 = ({ const Value t219753[] = {element(q2_91870, k_91872)}; call(G.P23_2812, undefined, t219753, uint32_t(1)); }); put(q2_91870, k_91872, t219754); t219754; });
}
}
(void)({ const Value t219756 = G.CARS_1592; const Value t219757 = name_91869; Value t219755 = element(t219756, t219757); if (!truthy(t219755)) { t219755 = q2_91870; put(t219756, t219757, t219755); } t219755; });
(void)({ const Value t219759 = G.CAN_1626; const Value t219760 = name_91869; Value t219758 = element(t219759, t219760); if (!truthy(t219758)) { t219758 = can5_91871; put(t219759, t219760, t219758); } t219758; });
return undefined;
}
// small8 120468
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92108 = c[0]; Value T6_92109 = c[1]; 
(void)({ const double t220466 = 0.9; set(get(K2_92108, NM(186), SITE(138342)), NM(290), Value(t220466), SITE(138343)); t220466; });
return ({ const Value t220467[] = {K2_92108, get(T6_92109, NM(7), SITE(138344)), get(T6_92109, NM(8), SITE(138345)), get(T6_92109, NM(302), SITE(138346)), get(T6_92109, NM(190), SITE(138347))}; call(G.pen5_3174, undefined, t220467, uint32_t(5)); });
}
// blinker 120810
Value w15387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92151 = c[0]; Value P15_92152 = c[1]; Value x_92153 = c[2]; Value y_92154 = c[3]; Value t220520 = c[4]; if (t220520.undef()) t220520 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92155 = t220520; Value t220521 = c[5]; if (t220521.undef()) t220521 = Value(2.6); Value per_92156 = t220521; Value t220522 = c[6]; if (t220522.undef()) t220522 = Value(0.0); Value off3_92157 = t220522; 
double on__92158 = ((Jmod((num(add(get(K2_92151, NM(502), SITE(138392)), off3_92157)) / num(per_92156)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t220523[] = {K2_92151, P15_92152, x_92153, y_92154, col_92155, Value(on__92158)}; call(G.c4_3857, undefined, t220523, uint32_t(6)); });
return undefined;
}
// bath2 124491
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93474 = c[0]; Value i_93475 = c[1]; Value T6_93476 = c[2]; 
return ({ Value t223098 = ({ const Value t223097[] = {K2_93474, T6_93476}; call(G.at10_4012, undefined, t223097, uint32_t(2)); }); f3938(K2_93474, t223098, 0.0, 12.0, get(i_93475, NM(492), SITE(139721))); });
}
// localtrain 124926
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93542 = c[0]; Value i_93543 = c[1]; Value T6_93544 = c[2]; 
const Value t223262 = K2_93542; needObject(t223262); Value c2_93545 = get(t223262, NM(186), SITE(139825)); Value L5_93546 = get(t223262, NM(207), SITE(139826)); Value z_93547 = get(i_93543, NM(493), SITE(139827)); double A3_93548 = 900.0; double m3_93549 = ({ Value t223263 = get(K2_93542, NM(116), SITE(139828)); (num(t223263) / num(add(z_93547, get(K2_93542, NM(587), SITE(139829))))); }); Value f3_93551 = get(T6_93544, NM(559), SITE(139830)); double xa_93552 = ({ double t223268 = (num(get(i_93543, NM(103), SITE(139831))) - A3_93548); Jmax(t223268, (({ Value t223267 = get(K2_93542, NM(103), SITE(139832)); (num(t223267) - (({ Value t223266 = ({ const Value t223264 = K2_93542; ({ const Value t223265[] = {get(K2_93542, NM(103), SITE(139833)), z_93547}; invoke(t223264, NM(592), SITE(139834), t223265, uint32_t(2)); }); }); (num(t223266) - num(get(get(K2_93542, NM(476), SITE(139835)), NM(7), SITE(139836)))); }) / m3_93549)); }) - 12.0)); }); double xb_93553 = ({ Value t223273 = add(get(i_93543, NM(103), SITE(139837)), Value(A3_93548)); Jmin(num(t223273), num(add(({ Value t223272 = get(K2_93542, NM(103), SITE(139838)); add(t223272, Value((({ Value t223271 = get(K2_93542, NM(595), SITE(139839)); (num(t223271) - num(({ const Value t223269 = K2_93542; ({ const Value t223270[] = {get(K2_93542, NM(103), SITE(139840)), z_93547}; invoke(t223269, NM(592), SITE(139841), t223270, uint32_t(2)); }); }))); }) / m3_93549))); }), Value(12.0)))); });
double n3_93554 = 14.0;
if ((xb_93553 > xa_93552)) {
{
(void)({ const Value t223274 = c2_93545; invoke(t223274, NM(119), SITE(139842), nullptr, uint32_t(0)); });
{ double e_93560 = 0.0;
for (; (e_93560 <= n3_93554); (e_93560 = (e_93560 + 1.0))) {
(void)({ const Value t223276 = c2_93545; ({ const Value t223277[] = {f15639(({ const Value t223278[] = {Value(xa_93552), Value(xb_93553), Value((e_93560 / n3_93554))}; call(G.mix3_265, undefined, t223278, uint32_t(3)); }), K2_93542, z_93547), f15638(({ const Value t223279[] = {Value(xa_93552), Value(xb_93553), Value((e_93560 / n3_93554))}; call(G.mix3_265, undefined, t223279, uint32_t(3)); }), K2_93542, z_93547)}; invoke(t223276, NM(276), SITE(139843), t223277, uint32_t(2)); }); });
} }
{ double e_93561 = n3_93554;
for (; (e_93561 >= 0.0); (e_93561 = (e_93561 - 1.0))) {
(void)({ const Value t223281 = c2_93545; ({ const Value t223282[] = {f15639(({ const Value t223283[] = {Value(xa_93552), Value(xb_93553), Value((e_93561 / n3_93554))}; call(G.mix3_265, undefined, t223283, uint32_t(3)); }), K2_93542, z_93547), add(f15638(({ const Value t223284[] = {Value(xa_93552), Value(xb_93553), Value((e_93561 / n3_93554))}; call(G.mix3_265, undefined, t223284, uint32_t(3)); }), K2_93542, z_93547), Value((2.4 * m3_93549)))}; invoke(t223281, NM(276), SITE(139844), t223282, uint32_t(2)); }); });
} }
(void)({ const Value t223285 = c2_93545; invoke(t223285, NM(277), SITE(139845), nullptr, uint32_t(0)); });
(void)({ const Value t223287 = ({ const Value t223286[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_93551, undefined, t223286, uint32_t(1)); }); set(c2_93545, NM(27), t223287, SITE(139846)); t223287; });
(void)({ const Value t223288 = c2_93545; invoke(t223288, NM(204), SITE(139847), nullptr, uint32_t(0)); });
(void)({ const Value t223289 = c2_93545; invoke(t223289, NM(119), SITE(139848), nullptr, uint32_t(0)); });
{ double e_93562 = 0.0;
for (; (e_93562 <= n3_93554); (e_93562 = (e_93562 + 1.0))) {
(void)({ const Value t223291 = c2_93545; ({ const Value t223292[] = {f15639(({ const Value t223293[] = {Value(xa_93552), Value(xb_93553), Value((e_93562 / n3_93554))}; call(G.mix3_265, undefined, t223293, uint32_t(3)); }), K2_93542, z_93547), Value((num(f15638(({ const Value t223294[] = {Value(xa_93552), Value(xb_93553), Value((e_93562 / n3_93554))}; call(G.mix3_265, undefined, t223294, uint32_t(3)); }), K2_93542, z_93547)) - 1.0))}; invoke(t223291, NM(276), SITE(139849), t223292, uint32_t(2)); }); });
} }
(void)({ const Value t223296 = ({ const Value t223295[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_93551, undefined, t223295, uint32_t(1)); }); set(c2_93545, NM(289), t223296, SITE(139850)); t223296; });
(void)({ const double t223297 = Jmax(1.2, (0.3 * m3_93549)); set(c2_93545, NM(290), Value(t223297), SITE(139851)); t223297; });
(void)({ const Value t223298 = c2_93545; invoke(t223298, NM(291), SITE(139852), nullptr, uint32_t(0)); });
Value t_93558 = f422(i_93543, get(K2_93542, NM(502), SITE(139853))); Value col_93559 = ({ Value t223300 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t223300, ({ const Value t223299[] = {get(i_93543, NM(492), SITE(139854)), Value(4.0)}; call(G.mod2_3958, undefined, t223299, uint32_t(2)); })); });
if (truthy(t_93558)) {
{ double e_93563 = 0.0;
for (; ({ double t223302 = e_93563; less(Value(t223302), get(t_93558, NM(126), SITE(139855)), 0); }); (e_93563 = (e_93563 + 1.0))) {
{
double X_93564 = ({ Value t223305 = get(t_93558, NM(7), SITE(139856)); (num(t223305) - ({ Value t223304 = get(t_93558, NM(370), SITE(139857)); (num(t223304) * (10.0 + ({ double t223303 = e_93563; (t223303 * num(get(t_93558, NM(380), SITE(139858)))); }))); })); });
if (((((X_93564 < (num(get(i_93543, NM(103), SITE(139859))) - A3_93548)) || less(Value(X_93564), add(get(i_93543, NM(103), SITE(139860)), Value(A3_93548)), 1)) || (X_93564 < (xa_93552 - 10.0))) || (X_93564 > (xb_93553 + 10.0)))) {
continue;
}
(void)({ const Value t223306 = c2_93545; invoke(t223306, NM(35), SITE(139861), nullptr, uint32_t(0)); });
(void)({ const Value t223307 = c2_93545; ({ const Value t223308[] = {f15639(Value(X_93564), K2_93542, z_93547), Value((num(f15638(Value(X_93564), K2_93542, z_93547)) - 1.5))}; invoke(t223307, NM(187), SITE(139862), t223308, uint32_t(2)); }); });
(void)({ const Value t223309 = c2_93545; ({ const Value t223310[] = {Value((-std::atan((({ Value t223315 = ({ const Value t223311 = get(K2_93542, NM(104), SITE(139863)); ({ const Value t223312[] = {Value((X_93564 + 6.0)), z_93547}; invoke(t223311, NM(81), SITE(139864), t223312, uint32_t(2)); }); }); (num(t223315) - num(({ const Value t223313 = get(K2_93542, NM(104), SITE(139865)); ({ const Value t223314[] = {Value((X_93564 - 6.0)), z_93547}; invoke(t223313, NM(81), SITE(139866), t223314, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t223309, NM(279), SITE(139867), t223310, uint32_t(1)); }); });
Value P15_93565 = ({ const Value t223316[] = {K2_93542, Value(0.0), Value(0.0), Value(m3_93549), get(T6_93544, NM(49), SITE(139868))}; call(G.pen6_3895, undefined, t223316, uint32_t(5)); });
(void)({ const Value t223317 = P15_93565; ({ const Value t223318[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t223319[] = {col_93559}; call(f3_93551, undefined, t223319, uint32_t(1)); })}; invoke(t223317, NM(476), SITE(139869), t223318, uint32_t(5)); }); });
(void)({ const Value t223320 = P15_93565; ({ const Value t223321[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t223322[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_93551, undefined, t223322, uint32_t(1)); }), Value(false)}; invoke(t223320, NM(476), SITE(139870), t223321, uint32_t(6)); }); });
(void)({ const Value t223323 = P15_93565; ({ const Value t223324[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t223325[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_93551, undefined, t223325, uint32_t(1)); })}; invoke(t223323, NM(476), SITE(139871), t223324, uint32_t(5)); }); });
{ double q2_93566 = 0.0;
for (; (q2_93566 < 7.0); (q2_93566 = (q2_93566 + 1.0))) {
(void)({ const Value t223327 = P15_93565; ({ const Value t223328[] = {Value(((-7.0) + (q2_93566 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t223329 = K2_93542; ({ const Value t223330[] = {({ const Value t223331 = K2_93542; ({ const Value t223332[] = {({ const Value t223333 = L5_93546; ({ const Value t223334[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t223333, NM(193), SITE(139872), t223334, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t223335[] = {K2_93542}; call(G.eve3_3904, undefined, t223335, uint32_t(1)); })}; invoke(t223331, NM(556), SITE(139873), t223332, uint32_t(3)); }); })}; invoke(t223329, NM(555), SITE(139874), t223330, uint32_t(1)); }); }), Value(false)}; invoke(t223327, NM(476), SITE(139875), t223328, uint32_t(6)); }); });
} }
for (Walk t223336(listed({Value((-9.0)), Value(7.8)})); t223336.next();) { Value q2_93567 = t223336.now();
(void)({ const Value t223337 = P15_93565; ({ const Value t223338[] = {q2_93567, Value(1.1), Value(1.2), Value(2.2), ({ const Value t223339[] = {({ const Value t223340 = K2_93542; ({ const Value t223341[] = {col_93559, G.WHITE25_3884, Value(0.25)}; invoke(t223340, NM(556), SITE(139876), t223341, uint32_t(3)); }); })}; call(f3_93551, undefined, t223339, uint32_t(1)); })}; invoke(t223337, NM(476), SITE(139877), t223338, uint32_t(5)); }); });
}
(void)({ const Value t223342 = P15_93565; ({ const Value t223343[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223344[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93551, undefined, t223344, uint32_t(1)); })}; invoke(t223342, NM(476), SITE(139878), t223343, uint32_t(5)); }); });
(void)({ const Value t223345 = P15_93565; ({ const Value t223346[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223347[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93551, undefined, t223347, uint32_t(1)); })}; invoke(t223345, NM(476), SITE(139879), t223346, uint32_t(5)); }); });
if ((e_93563 == 0.0)) {
(void)({ const Value t223348[] = {K2_93542, ({ const Value t223349 = P15_93565; ({ const Value t223350[] = {Value((num(get(t_93558, NM(370), SITE(139880))) * 9.6))}; invoke(t223349, NM(477), SITE(139881), t223350, uint32_t(1)); }); }), ({ const Value t223351 = P15_93565; ({ const Value t223352[] = {Value(1.6)}; invoke(t223351, NM(560), SITE(139882), t223352, uint32_t(1)); }); }), Value((3.0 * m3_93549)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t223353[] = {K2_93542}; call(G.eve3_3904, undefined, t223353, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t223348, uint32_t(6)); });
}
(void)({ const Value t223354 = c2_93545; invoke(t223354, NM(40), SITE(139883), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t223355(listed({Value((-1.0)), Value(1.0)})); t223355.next();) { Value e_93568 = t223355.now();
{
Value X_93569 = ({ Value t223356 = get(i_93543, NM(103), SITE(139884)); add(t223356, Value((num(e_93568) * A3_93548))); }); Value x_93570 = f15639(X_93569, K2_93542, z_93547);
if ((less(x_93570, Value((num(get(get(K2_93542, NM(476), SITE(139885)), NM(7), SITE(139886))) - (60.0 * m3_93549))), 0) || less(x_93570, add(get(K2_93542, NM(595), SITE(139887)), Value((60.0 * m3_93549))), 1))) {
continue;
}
Value P15_93571 = ({ const Value t223357[] = {K2_93542, x_93570, add(f15638(X_93569, K2_93542, z_93547), Value((2.0 * m3_93549))), Value(m3_93549), get(T6_93544, NM(49), SITE(139888))}; call(G.pen6_3895, undefined, t223357, uint32_t(5)); });
{ double k_93572 = 0.0;
for (; (k_93572 < 14.0); (k_93572 = (k_93572 + 1.0))) {
(void)({ const Value t223359[] = {K2_93542, P15_93571, Value(((-26.0) + (k_93572 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t223360 = T6_93544; ({ const Value t223361[] = {Value((70.0 + k_93572))}; invoke(t223360, NM(61), SITE(139889), t223361, uint32_t(1)); }); }))))), ({ Value t223362 = listed({TX(2387), TX(2388), TX(2576)}); element(t223362, Jmod(k_93572, 3.0)); }), ({ const Value t223363[] = {({ Value t223364 = get(i_93543, NM(492), SITE(139890)); add(t223364, Value(k_93572)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223363, uint32_t(2)); })}; call(G.grow2_3945, undefined, t223359, uint32_t(6)); });
} }
}
}
return undefined;
}
// function 126227
Value w15759(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94381 = c.fn->held_()[0]; const Value q2_94382 = c.fn->held_()[1]; const bool small11_94384 = truthy(c.fn->held_()[2]);  Value X_94386 = c[0]; Value j_94387 = c[1]; Value dir_94388 = c[2]; Value u_94389 = c[3]; 
return ({ const Value t225702 = K2_94381; ({ const Value t225703[] = {X_94386, ({ Value t225704 = get(q2_94382, NM(493), SITE(141087)); add(t225704, Value((0.3 * double(i32(num(j_94387)) & i32(1.0))))); }), (small11_94384 ? ({ Obj* t225705 = object(8); copyInto(t225705, ({ const Value t225706 = K2_94381; ({ const Value t225707[] = {add(get(q2_94382, NM(495), SITE(141088)), j_94387)}; invoke(t225706, NM(631), SITE(141089), t225707, uint32_t(1)); }); })); t225705->put(NM(152), Value(0.68)); t225705->put(NM(370), dir_94388); t225705->put(NM(496), Value((num(({ const Value t225708[] = {u_94389}; call(G.step3_4056, undefined, t225708, uint32_t(1)); })) / 0.68))); t225705->put(NM(297), Value(1.0)); t225705->put(NM(469), TX(13735)); t225705->put(NM(84), TX(511)); t225705->put(NM(510), ({ Value t225709 = listed({TX(13736), TX(13737), TX(13738), TX(13739)}); element(t225709, Jmod(num(j_94387), 4.0)); })); Value{t225705}; }) : ({ Obj* t225710 = object(4); copyInto(t225710, ({ const Value t225711[] = {K2_94381, get(q2_94382, NM(495), SITE(141090)), j_94387}; call(G.uni_4057, undefined, t225711, uint32_t(3)); })); t225710->put(NM(152), Value(0.94)); t225710->put(NM(370), dir_94388); t225710->put(NM(496), add(({ const Value t225712[] = {u_94389}; call(G.step3_4056, undefined, t225712, uint32_t(1)); }), j_94387)); Value{t225710}; }))}; invoke(t225702, NM(505), SITE(141091), t225703, uint32_t(3)); }); });
}
// higanbana 126344
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94464 = c[0]; Value q2_94465 = c[1]; Value T6_94466 = c[2]; 
Value P15_94467 = ({ const Value t225988[] = {K2_94464, T6_94466}; call(G.at11_4051, undefined, t225988, uint32_t(2)); }); Value f3_94468 = ({ const Value t225989[] = {K2_94464}; call(G.near6_3171, undefined, t225989, uint32_t(1)); }); Value a2_94469 = ({ const Value t225990 = G.WHEN_3897; ({ const Value t225991[] = {({ const Value t225992[] = {K2_94464}; call(G.dayOf2_3892, undefined, t225992, uint32_t(1)); })}; invoke(t225990, NM(3353), SITE(141254), t225991, uint32_t(1)); }); }); Value red_94470 = ({ const Value t225993[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94468, undefined, t225993, uint32_t(1)); }); Value l_94471 = Value(array()); double n3_94472 = 46.0;
if (less(a2_94469, Value(0.05), 0)) {
return ({ const Value t225994 = P15_94467; ({ const Value t225995[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t225996[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94468, undefined, t225996, uint32_t(1)); }), Value(1.0)}; invoke(t225994, NM(210), SITE(141255), t225995, uint32_t(3)); }); });
}
{ double e_94473 = 0.0;
for (; (e_94473 < n3_94472); (e_94473 = (e_94473 + 1.0))) {
(void)({ const Value t225998 = l_94471; ({ const Value t225999[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226001 = e_94473; add(Value(t226001), ({ const Value t226000[] = {get(q2_94465, NM(495), SITE(141256)), Value(e_94473)}; call(G.hash_268, undefined, t226000, uint32_t(2)); })); }))) / n3_94472))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226003 = e_94473; add(Value(t226003), ({ const Value t226002[] = {get(q2_94465, NM(495), SITE(141257)), Value(e_94473)}; call(G.hash_268, undefined, t226002, uint32_t(2)); })); }))) / n3_94472))), Value((0.4 + (0.12 * num(({ const Value t226004[] = {get(q2_94465, NM(495), SITE(141258)), Value(e_94473), Value(2.0)}; call(G.hash_268, undefined, t226004, uint32_t(3)); })))))})})}; invoke(t225998, NM(2), SITE(141259), t225999, uint32_t(1)); }); });
} }
(void)({ const Value t226005 = P15_94467; ({ const Value t226006[] = {l_94471, ({ const Value t226007[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94468, undefined, t226007, uint32_t(1)); }), Value(1.0)}; invoke(t226005, NM(210), SITE(141260), t226006, uint32_t(3)); }); });
for (Walk t226008(l_94471); t226008.next();) { const Value t226009 = listOf(t226008.now()); const Value t226010 = listOf(element(t226009, 0.0)); Value x_94474 = element(t226010, 0.0); const Value t226011 = listOf(element(t226009, 1.0)); Value y_94475 = element(t226011, 1.0);
{
(void)({ const Value t226012 = P15_94467; ({ const Value t226013[] = {listed({listed({Value((num(x_94474) - 0.15)), add(y_94475, Value(0.04))}), listed({Value((num(x_94474) - 0.1)), add(y_94475, Value(0.15))}), listed({x_94474, add(y_94475, Value(0.11))}), listed({add(x_94474, Value(0.1)), add(y_94475, Value(0.15))}), listed({add(x_94474, Value(0.15)), add(y_94475, Value(0.04))}), listed({x_94474, Value((num(y_94475) - 0.02))})}), red_94470, Value(false)}; invoke(t226012, NM(562), SITE(141261), t226013, uint32_t(3)); }); });
}
}
return undefined;
}
// couple 126733
Value w15812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94759 = c[0]; Value q2_94760 = c[1]; Value T6_94761 = c[2]; 
Value P15_94762 = ({ const Value t226896[] = {K2_94759, T6_94761}; call(G.at11_4051, undefined, t226896, uint32_t(2)); });
(void)({ const Value t226897 = P15_94762; ({ const Value t226898[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t226900 = ({ const Value t226899[] = {K2_94759}; call(G.near6_3171, undefined, t226899, uint32_t(1)); }); ({ const Value t226901[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t226900, undefined, t226901, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_94762, NM(302), SITE(141810))))))}; invoke(t226897, NM(210), SITE(141811), t226898, uint32_t(3)); }); });
(void)({ const Value t226902 = K2_94759; ({ const Value t226903[] = {Value((num(get(q2_94760, NM(103), SITE(141812))) - 0.3)), get(q2_94760, NM(493), SITE(141813)), ({ Obj* t226904 = object(3); copyInto(t226904, ({ const Value t226905 = K2_94759; ({ const Value t226906[] = {get(q2_94760, NM(495), SITE(141814))}; invoke(t226905, NM(631), SITE(141815), t226906, uint32_t(1)); }); })); t226904->put(NM(361), TX(1320)); t226904->put(NM(370), Value(1.0)); Value{t226904}; })}; invoke(t226902, NM(505), SITE(141816), t226903, uint32_t(3)); }); });
(void)({ const Value t226907 = K2_94759; ({ const Value t226908[] = {add(get(q2_94760, NM(103), SITE(141817)), Value(0.35)), get(q2_94760, NM(493), SITE(141818)), ({ Obj* t226909 = object(3); copyInto(t226909, ({ const Value t226910 = K2_94759; ({ const Value t226911[] = {add(get(q2_94760, NM(495), SITE(141819)), Value(47.0))}; invoke(t226910, NM(631), SITE(141820), t226911, uint32_t(1)); }); })); t226909->put(NM(361), TX(1320)); t226909->put(NM(370), Value((-1.0))); Value{t226909}; })}; invoke(t226907, NM(505), SITE(141821), t226908, uint32_t(3)); }); });
return undefined;
}
// r4 126755
Value f15815(double n4_94790, Value q2_94770, Box* j_94775, double k_94777) { Globals& G = *now_; 
return ({ const Value t226985[] = {({ double t226986 = (num(get(q2_94770, NM(495), SITE(141866))) * 13.0); add(Value(t226986), j_94775->v); }), Value(k_94777), Value(n4_94790)}; call(G.hash_268, undefined, t226985, uint32_t(3)); });
}
// R_ 129671
Value w16050(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95816 = c[0]; Value K2_95817 = c[1]; 
return ({ const Value t229009 = K2_95817; Value t229008 = get(t229009, NM(365), SITE(143156)); if (t229008.none()) { t229008 = ({ const Value t229010[] = {({ const Value t229011 = sc_95816; ({ const Value t229012[] = {get(K2_95817, NM(619), SITE(143158)), Value(0.7)}; invoke(t229011, NM(584), SITE(143159), t229012, uint32_t(2)); }); }), get(K2_95817, NM(259), SITE(143160))}; call(G.dim5_4191, undefined, t229010, uint32_t(2)); }); set(t229009, NM(365), t229008, SITE(143157)); } t229008; });
}
// function 130896
Value w16120(const Call& c) { (void)c;   const Value y_96235 = c.fn->held_()[0];   
return y_96235;
}
// at 131485
Value w16165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96452 = c[0]; Value X_96453 = c[1]; Value t229929 = c[2]; if (t229929.undef()) t229929 = TX(2089); Value what_96454 = t229929; 
Value u_96455 = ({ const Value t229930[] = {({ double t229932 = ({ double t229931 = (num(X_96453) - num(get(l_96452, NM(103), SITE(143637)))); (t229931 / G.GAP3_4324); }); add(Value(t229932), get(l_96452, NM(126), SITE(143638))); }), Value(0.0), Value((num(lengthOf(get(l_96452, NM(542), SITE(143639)), SITE(143640))) - 1.001))}; call(G.clamp4_264, undefined, t229930, uint32_t(3)); }); double i_96456 = std::floor(num(u_96455));
return ({ const Value t229933[] = {element(element(l_96452, what_96454), i_96456), element(element(l_96452, what_96454), (i_96456 + 1.0)), Value((num(u_96455) - i_96456))}; call(G.mix3_265, undefined, t229933, uint32_t(3)); });
}
// draw 131576
Value w16181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96560 = c[0]; Value K2_96561 = c[1]; Value s2_96562 = c[2]; Value time_96563 = c[3]; 
Value M7_96564 = construct(global(NM(679), SITE(143728)), nullptr, uint32_t(0));
for (Walk t230078(({ const Value t230079 = get(get(A3_96560, NM(173), SITE(143729)), NM(450), SITE(143730)); invoke(t230079, NM(1411), SITE(143731), nullptr, uint32_t(0)); })); t230078.next();) { Value q2_96568 = t230078.now();
for (Walk t230080(get(q2_96568, NM(663), SITE(143732))); t230080.next();) { Value i_96569 = t230080.now();
if (truthy(({ Value t230082; t230082 = ({ const Value t230084 = ({ const Value t230083 = i_96569; if (t230083.none()) goto L230081; get(t230083, NM(1015), SITE(143733)); }); if (t230084.none()) goto L230081; get(t230084, NM(763), SITE(143734)); }); L230081: t230082; }))) {
{
Value e_96570 = ({ const Value t230085 = M7_96564; ({ const Value t230086[] = {get(get(i_96569, NM(1015), SITE(143735)), NM(103), SITE(143736))}; invoke(t230085, NM(75), SITE(143737), t230086, uint32_t(1)); }); });
if (!truthy(e_96570)) {
(void)({ const Value t230087 = M7_96564; ({ const Value t230088[] = {get(get(i_96569, NM(1015), SITE(143738)), NM(103), SITE(143739)), (e_96570 = made(SHAPE(2248), {get(i_96569, NM(1015), SITE(143740)), construct(global(NM(679), SITE(143741)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(143742)), nullptr, uint32_t(0))}))}; invoke(t230087, NM(76), SITE(143743), t230088, uint32_t(2)); }); });
}
(void)({ const Value t230089 = get(e_96570, NM(140), SITE(143744)); ({ const Value t230090[] = {get(q2_96568, NM(152), SITE(143745)), get(get(i_96569, NM(1015), SITE(143746)), NM(140), SITE(143747))}; invoke(t230089, NM(76), SITE(143748), t230090, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_96569, NM(1015), SITE(143749)), NM(677), SITE(143750)), SITE(143751)))) {
(void)({ const Value t230091 = get(e_96570, NM(171), SITE(143752)); ({ const Value t230092[] = {get(q2_96568, NM(152), SITE(143753)), get(get(i_96569, NM(1015), SITE(143754)), NM(677), SITE(143755))}; invoke(t230091, NM(76), SITE(143756), t230092, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_96564, NM(111), SITE(143757)))) {
return Value(0.0);
}
Value L5_96565 = get(self, NM(207), SITE(143758)); Value T6_96566 = get(A3_96560, NM(1556), SITE(143759)); Value E2_96567 = get(A3_96560, NM(287), SITE(143760));
(void)({ const double t230093 = 0.0; set(L5_96565, NM(126), Value(t230093), SITE(143761)); t230093; });
(void)({ const Value t230095 = ({ Arr* t230094 = array(1); spread(t230094, E2_96567); Value{t230094}; }); set(self, NM(287), t230095, SITE(143762)); t230095; });
(void)({ const Value t230096 = Value(array()); set(self, NM(197), t230096, SITE(143763)); t230096; });
(void)({ const Value t230098 = ({ const Value t230097[] = {get(get(K2_96561, NM(207), SITE(143764)), NM(65), SITE(143765)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230097, uint32_t(3)); }); set(self, NM(65), t230098, SITE(143766)); t230098; });
for (Walk t230099(({ const Value t230101 = M7_96564; invoke(t230101, NM(1411), SITE(143769), nullptr, uint32_t(0)); })); t230099.next();) { const Value t230100 = t230099.now(); needObject(t230100); Value l_96571 = get(t230100, NM(117), SITE(143767)); Value h4_96572 = get(t230100, NM(140), SITE(143768));
{
if (truthy(get(l_96571, NM(1938), SITE(143770)))) {
{
(void)({ const Value t230102 = self; ({ const Value t230103[] = {l_96571, ({ const Value t230104 = M7_96564; ({ const Value t230105[] = {get(l_96571, NM(103), SITE(143771))}; invoke(t230104, NM(75), SITE(143772), t230105, uint32_t(1)); }); }), T6_96566, E2_96567, s2_96562, time_96563}; invoke(t230102, NM(1938), SITE(143773), t230103, uint32_t(6)); }); });
continue;
}
}
Value t_96573 = f422(l_96571, time_96563);
if (!truthy(t_96573)) {
continue;
}
Value r4_96574 = Value(function(w16182, "r4", 1, {l_96571}, 2)); double len3_96575 = (num(get(t_96573, NM(380), SITE(143774))) - 0.8); Value o_96576 = ({ Value t230107 = get(l_96571, NM(677), SITE(143775)); add(t230107, Value((less(get(l_96571, NM(62), SITE(143778)), Value(4.0), 1) ? (({ Value t230106 = get(t_96573, NM(370), SITE(143776)); (num(t230106) * num(get(l_96571, NM(62), SITE(143777)))); }) * 0.46) : 0.0))); }); double end2_96577 = (num(get(l_96571, NM(295), SITE(143779))) - 6.0);
{ double j_96588 = 0.0;
for (; ({ double t230109 = j_96588; less(Value(t230109), get(t_96573, NM(126), SITE(143780)), 0); }); (j_96588 = (j_96588 + 1.0))) {
{
double X_96589 = ({ Value t230112 = get(t_96573, NM(7), SITE(143781)); (num(t230112) - ({ double t230111 = ({ Value t230110 = get(t_96573, NM(370), SITE(143782)); (num(t230110) * (j_96588 + 0.5)); }); (t230111 * num(get(t_96573, NM(380), SITE(143783)))); })); });
if ((((X_96589 < (num(s2_96562) - 160.0)) || less(Value(X_96589), add(s2_96562, Value(2500.0)), 1)) || (std::fabs((X_96589 - num(get(l_96571, NM(103), SITE(143784))))) > end2_96577))) {
continue;
}
Value f3_96590 = f16183((X_96589 + ((num(get(t_96573, NM(370), SITE(143785))) * len3_96575) / 2.0)), h4_96572, l_96571, end2_96577, T6_96566, o_96576, E2_96567); Value b_96591 = f16183((X_96589 - ((num(get(t_96573, NM(370), SITE(143786))) * len3_96575) / 2.0)), h4_96572, l_96571, end2_96577, T6_96566, o_96576, E2_96567);
if ((!truthy(f3_96590) || !truthy(b_96591))) {
continue;
}
(void)({ const Value t230113 = self; ({ const Value t230114[] = {get(l_96571, NM(478), SITE(143787)), Value(j_96588), get(t_96573, NM(126), SITE(143788)), f3_96590, b_96591, r4_96574, Value((X_96589 - num(s2_96562))), get(l_96571, NM(492), SITE(143789))}; invoke(t230113, NM(2930), SITE(143790), t230114, uint32_t(8)); }); });
}
} }
}
}
return get(L5_96565, NM(126), SITE(143791));
}
// function 131629
Value w16186(const Call& c) { (void)c;      
return Value(0.0);
}
// band7 135961
Value f16486(Value l_98323, Value oa_98324, Value ua_98325, Value ob_98326, Value ub_98327, Value col_98328, Value k_98329, Value F6_98305, Value L5_98296, Value pt_98307, Value W9_98308, Value cache2_98304, Value sc_98295, Value out10_98297, Value S03_98302) { 
{ double i_98330 = 0.0;
for (; ({ double t233898 = (i_98330 + 1.0); less(Value(t233898), lengthOf(l_98323, SITE(145904)), 0); }); (i_98330 = (i_98330 + 1.0))) {
{
Value a2_98331 = f16483(element(l_98323, i_98330), cache2_98304, sc_98295, out10_98297); Value b_98332 = f16483(element(l_98323, (i_98330 + 1.0)), cache2_98304, sc_98295, out10_98297); Value c2_98334 = (equal(Value(kindOf(col_98328)), TX(543)) ? ({ const Value t233899[] = {a2_98331, b_98332}; call(col_98328, undefined, t233899, uint32_t(2)); }) : col_98328);
if (!truthy(c2_98334)) {
continue;
}
Value va_98335 = ({ Value t233900 = f16487(oa_98324, a2_98331); add(t233900, Value((num(f16487(ua_98325, a2_98331)) * 0.7))); }); Value vb_98336 = ({ Value t233901 = f16487(ob_98326, a2_98331); add(t233901, Value((num(f16487(ub_98327, a2_98331)) * 0.7))); });
(void)({ const Value t233902 = L5_98296; ({ Arr* t233903 = array(7); t233903->push(({ Value t233904 = f16487(oa_98324, a2_98331); f16484(a2_98331, t233904, f16487(ua_98325, a2_98331), out10_98297); })); t233903->push(({ Value t233905 = f16487(oa_98324, b_98332); f16484(b_98332, t233905, f16487(ua_98325, b_98332), out10_98297); })); t233903->push(({ Value t233906 = f16487(ob_98326, b_98332); f16484(b_98332, t233906, f16487(ub_98327, b_98332), out10_98297); })); t233903->push(({ Value t233907 = f16487(ob_98326, a2_98331); f16484(a2_98331, t233907, f16487(ub_98327, a2_98331), out10_98297); })); t233903->push(c2_98334); t233903->push(k_98329); spread(t233903, (equal(k_98329, Value(18.0)) ? Value(array()) : listed({f16485(a2_98331, va_98335, S03_98302), f16485(b_98332, va_98335, S03_98302), f16485(b_98332, vb_98336, S03_98302), f16485(a2_98331, vb_98336, S03_98302)}))); const Value t233903r = invoke(t233902, NM(1749), SITE(145905), t233903->a, uint32_t(t233903->n)); keep(t233903); t233903r; }); });
}
} }
return undefined;
}
Value w16486(const Call& c) { (void)c; const Value F6_98305 = c.fn->held_()[0]; const Value L5_98296 = c.fn->held_()[1]; const Value pt_98307 = c.fn->held_()[2]; const Value W9_98308 = c.fn->held_()[3]; const Value cache2_98304 = c.fn->held_()[4]; const Value sc_98295 = c.fn->held_()[5]; const Value out10_98297 = c.fn->held_()[6]; const Value S03_98302 = c.fn->held_()[7]; return Value(f16486(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98305, L5_98296, pt_98307, W9_98308, cache2_98304, sc_98295, out10_98297, S03_98302)); }
// function 136068
Value w16510(const Call& c) { (void)c;     Value f3_98452 = c[0]; 
return Value(((-num(get(f3_98452, NM(1784), SITE(145995)))) - 0.5));
}
// rib 136366
Value f16584(Value p_98863, Value q2_98864, double wd_98865, Value col_98866, Value C7_98812, Value d_98791, Value L5_98793) { Globals& G = *now_; 
Value m3_98867 = listed({Value((num(({ Value t234713 = element(p_98863, 0.0); add(t234713, element(q2_98864, 0.0)); })) / 2.0)), Value((num(({ Value t234714 = element(p_98863, 1.0); add(t234714, element(q2_98864, 1.0)); })) / 2.0)), Value((num(({ Value t234715 = element(p_98863, 2.0); add(t234715, element(q2_98864, 2.0)); })) / 2.0))}); Value n3_98868 = f16579(f16577(m3_98867, listed({element(C7_98812, 0.0), Value(({ Value t234716 = element(C7_98812, 1.0); (num(t234716) - (num(get(d_98791, NM(227), SITE(146260))) * 0.4)); })), element(C7_98812, 2.0)}))); Value t_98869 = f16579(f16578(f16577(q2_98864, p_98863), n3_98868)); double h4_98870 = (wd_98865 / 2.0);
(void)f16585(t_98869, col_98866, L5_98793, p_98863, h4_98870, q2_98864);
(void)({ Value t234718 = f16581(n3_98868, t_98869, 0.001); f16585(t234718, ({ const Value t234717[] = {col_98866, Value(0.74)}; call(G.dim12_4476, undefined, t234717, uint32_t(2)); }), L5_98793, p_98863, h4_98870, q2_98864); });
return undefined;
}
// pond 136600
Value w16665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99229 = c[0]; Value h4_99230 = c[1]; Value Q6_99231 = c[2]; Value l_99232 = c[3]; const Value t235120 = c[4]; needObject(t235120); Value X_99233 = get(t235120, NM(477), SITE(146546)); Value z_99234 = get(t235120, NM(493), SITE(146547)); Value wd_99235 = get(t235120, NM(4), SITE(146548)); Value a2_99236 = c[5]; Value b_99237 = c[6]; 
Value s2_99238 = ({ const Value t235121 = Q6_99231; ({ const Value t235122[] = {X_99233}; invoke(t235121, NM(103), SITE(146549), t235122, uint32_t(1)); }); }); const Value t235123 = k_99229; needObject(t235123); Value L5_99239 = get(t235123, NM(207), SITE(146550)); Value F6_99240 = get(t235123, NM(586), SITE(146551)); Value pt_99241 = get(t235123, NM(3427), SITE(146552));
if ((less(s2_99238, a2_99236, 0) || less(s2_99238, b_99237, 3))) {
return undefined;
}
Value f3_99242 = ({ const Value t235124[] = {s2_99238}; call(F6_99240, undefined, t235124, uint32_t(1)); }); Value o_99243 = ({ const Value t235125 = self; ({ const Value t235126[] = {get(Q6_99231, NM(271), SITE(146553)), f3_99242, z_99234}; invoke(t235125, NM(677), SITE(146554), t235126, uint32_t(3)); }); });
{ double e_99249 = 0.0;
for (; (e_99249 < 28.0); (e_99249 = (e_99249 + 1.0))) {
{
double p_99250 = ((e_99249 / 28.0) * 6.2832); double q2_99251 = (((e_99249 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t235128 = L5_99239; ({ const Value t235129[] = {f16666(p_99250, 1.0, pt_99241, f3_99242, o_99243, wd_99235), f16666(q2_99251, 1.0, pt_99241, f3_99242, o_99243, wd_99235), f16666(0.0, 0.0, pt_99241, f3_99242, o_99243, wd_99235), f16666(0.0, 0.0, pt_99241, f3_99242, o_99243, wd_99235), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99250) * 90.0)), Value((std::sin(p_99250) * 30.0))}), listed({Value((std::cos(q2_99251) * 90.0)), Value((std::sin(q2_99251) * 30.0))})}; invoke(t235128, NM(1749), SITE(146555), t235129, uint32_t(8)); }); });
(void)({ const Value t235130 = L5_99239; ({ const Value t235131[] = {f16666(p_99250, 1.0, pt_99241, f3_99242, o_99243, wd_99235), f16666(q2_99251, 1.0, pt_99241, f3_99242, o_99243, wd_99235), f16666(q2_99251, 1.04, pt_99241, f3_99242, o_99243, wd_99235), f16666(p_99250, 1.04, pt_99241, f3_99242, o_99243, wd_99235), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t235130, NM(1749), SITE(146556), t235131, uint32_t(6)); }); });
}
} }
return undefined;
}
// sheet4 138118
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value w_99753 = c[0]; Value h4_99754 = c[1]; 
double W9_99755 = Jmax(64.0, (std::ceil((num(w_99753) / 64.0)) * 64.0)); double H7_99756 = Jmax(64.0, (std::ceil((num(h4_99754) / 64.0)) * 64.0)); double k_99757 = ((W9_99755 * 4096.0) + H7_99756);
Value c2_99758 = ({ const Value t235948 = G.scratch_4533; ({ const Value t235949[] = {Value(k_99757)}; invoke(t235948, NM(75), SITE(147304), t235949, uint32_t(1)); }); });
if (!truthy(c2_99758)) {
{
Value e_99759 = ({ const Value t235950 = global(NM(5), SITE(147305)); ({ const Value t235951[] = {TX(19)}; invoke(t235950, NM(41), SITE(147306), t235951, uint32_t(1)); }); });
(void)({ const double t235952 = W9_99755; set(e_99759, NM(29), Value(t235952), SITE(147307)); t235952; });
(void)({ const double t235953 = H7_99756; set(e_99759, NM(42), Value(t235953), SITE(147308)); t235953; });
(void)({ const Value t235954 = G.scratch_4533; ({ const Value t235955[] = {Value(k_99757), (c2_99758 = ({ const Value t235956 = e_99759; ({ const Value t235957[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t235956, NM(43), SITE(147309), t235957, uint32_t(2)); }); }))}; invoke(t235954, NM(76), SITE(147310), t235955, uint32_t(2)); }); });
}
}
return c2_99758;
}
// call 138618
Value w16809(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99797 = c[0]; Value phase2_99798 = c[1]; 
return (less(phase2_99798, Value(1.0), 3) ? TX(2646) : (less(pos_99797, Value(G.WIDE10_4545), 3) ? TX(272) : (less(pos_99797, Value((-G.EARLY_4546)), 3) ? TX(2645) : (less(pos_99797, Value((-1.5)), 1) ? TX(1125) : TX(1794)))));
}
// function 141633
Value w17017(const Call& c) { (void)c;   const Value col_100730 = c.fn->held_()[0]; const Value side8_100728 = c.fn->held_()[1];  Value p_100837 = c[0]; Value i_100838 = c[1]; 
(void)({ Value t238558 = (less(side8_100728, Value(0.0), 0) ? TX(13915) : TX(13916)); ({ const Value t238557 = element(element(col_100730, i_100838), 0.0); put(p_100837, t238558, t238557); t238557; }); });
return undefined;
}
// function 141778
Value w17048(const Call& c) { (void)c;   const Value X2_100943 = c.fn->held_()[0]; const Value r4_100944 = c.fn->held_()[1];  Value q2_100947 = c[0]; 
return Value((less(X2_100943, Value((num(get(q2_100947, NM(103), SITE(149451))) - num(r4_100944))), 1) && less(X2_100943, add(get(q2_100947, NM(101), SITE(149452)), r4_100944), 0)));
}
// up 142107
Value w17113(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101242 = c.fn->held_()[0];  Value X_101248 = c[0]; 
return ({ const Value t239272[] = {Value((16.0 - std::fabs((num(X_101248) - num(s2_101242))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t239272, uint32_t(3)); });
}
// function 142582
Value w17186(const Call& c) { (void)c;     Value p2_101717 = c[0]; 
return get(p2_101717, NM(542), SITE(151207));
}
// at19 142980
Value f17229(Value o3_102142, Value y_102143, Value p_102135, Value out10_102093) { Globals& G = *now_; 
Value v_102144 = ({ const Value t240932[] = {p_102135, o3_102142}; call(G.lay3_4147, undefined, t240932, uint32_t(2)); });
return listed({({ Value t240933 = get(p_102135, NM(7), SITE(151787)); add(t240933, element(v_102144, 0.0)); }), add(Value(({ Value t240934 = get(p_102135, NM(542), SITE(151788)); (num(t240934) - num(get(out10_102093, NM(8), SITE(151789)))); })), y_102143), ({ Value t240935 = get(p_102135, NM(493), SITE(151790)); add(t240935, element(v_102144, 1.0)); })});
}
// place 143053
Value w17242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102197 = c[0]; 
Value g_102198 = ({ const Value t241024 = get(self, NM(3388), SITE(151849)); ({ const Value t241025[] = {i_102197, Value(4.6)}; invoke(t241024, NM(1613), SITE(151850), t241025, uint32_t(2)); }); }); Value d_102199 = ({ Value t241026 = G.OVER3_4711; element(t241026, get(g_102198, NM(478), SITE(151851))); });
if (equal(d_102199, ({ 0.0; undefined; }))) {
return g_102198;
}
Value w_102200 = get(get(self, NM(268), SITE(151852)), NM(4), SITE(151853)); const Value t241029 = listOf(({ const Value t241027 = w_102200; ({ const Value t241028[] = {get(g_102198, NM(103), SITE(151854))}; invoke(t241027, NM(684), SITE(151855), t241028, uint32_t(1)); }); })); Value a2_102201 = element(t241029, 0.0); Value b_102202 = element(t241029, 1.0); Value R6_102203 = get(get(w_102200, NM(104), SITE(151856)), NM(675), SITE(151857));
if (!truthy(({ const Value t241030 = get(element(R6_102203, a2_102201), NM(701), SITE(151858)); truthy(t241030) ? t241030 : get(element(R6_102203, b_102202), NM(701), SITE(151859)); }))) {
return g_102198;
}
Value B14_102204 = ({ const Value t241031[] = {w_102200, get(g_102198, NM(103), SITE(151860))}; call(G.far3_1205, undefined, t241031, uint32_t(2)); }); Value r4_102205 = ({ const Value t241032[] = {get(g_102198, NM(492), SITE(151861)), Value(6.0), Value(0.0)}; call(G.hash_268, undefined, t241032, uint32_t(3)); }); Value z_102206 = (equal(get(g_102198, NM(478), SITE(151864)), TX(12359)) ? Value(Jmin(470.0, (num(B14_102204) * (0.5 + (0.14 * num(r4_102205)))))) : (equal(get(g_102198, NM(478), SITE(151863)), TX(12379)) ? ({ const Value t241033[] = {Value((150.0 + (230.0 * num(r4_102205)))), Value(150.0), Value(Jmax(150.0, (num(B14_102204) - 60.0)))}; call(G.clamp4_264, undefined, t241033, uint32_t(3)); }) : (equal(get(g_102198, NM(478), SITE(151862)), TX(12362)) ? Value(Jmax(300.0, num(add(B14_102204, Value(26.0))))) : add(B14_102204, d_102199))));
return (truthy(({ const bool t241036 = less(z_102206, Value(128.0), 0); t241036 ? Value(t241036) : ({ const Value t241035 = d_102199; !truthy(t241035) ? t241035 : Value(less(z_102206, Value(210.0), 0)); }); })) ? g_102198 : ({ Obj* t241034 = object(3); copyInto(t241034, g_102198); t241034->put(NM(493), z_102206); t241034->put(NM(1746), Value(1.0)); Value{t241034}; }));
}
// dot3 145021
Value w17334(const Call& c) { (void)c;     Value a2_102600 = c[0]; Value b_102601 = c[1]; 
return Value(({ double t242152 = ({ double t242150 = ({ Value t242148 = element(a2_102600, 0.0); (num(t242148) * num(element(b_102601, 0.0))); }); (t242150 + ({ Value t242149 = element(a2_102600, 1.0); (num(t242149) * num(element(b_102601, 1.0))); })); }); (t242152 + ({ Value t242151 = element(a2_102600, 2.0); (num(t242151) * num(element(b_102601, 2.0))); })); }));
}
// nobody 145297
Value w17392(const Call& c) { Globals& G = *now_; (void)c;     Value o_102836 = c[0]; 
return ({ const bool t242498 = !!truthy(get(o_102836, NM(172), SITE(153141))); !t242498 ? Value(t242498) : ({ const Value t242497 = ({ const bool t242495 = !!truthy(get(o_102836, NM(1510), SITE(153142))); t242495 ? Value(t242495) : ({ const Value t242494[] = {get(o_102836, NM(152), SITE(153143))}; call(G.manned_1569, undefined, t242494, uint32_t(1)); }); }); truthy(t242497) ? t242497 : Value(({ Value t242496 = get(o_102836, NM(152), SITE(153144)); isIn(t242496, G.CLOSED_652); })); }); });
}
// function 145905
Value w17466(const Call& c) { (void)c;   const Value size2_103031 = c.fn->held_()[0];  Value t_103033 = c[0]; 
return Value(equal(get(t_103033, NM(4), SITE(153902)), size2_103031));
}
// constructor 147629
Value w17585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245110 = Value(array()); set(self, NM(117), t245110, SITE(155471)); t245110; });
(void)({ const Value t245111 = null; set(self, NM(1062), t245111, SITE(155472)); t245111; });
(void)({ const double t245112 = 0.0; set(self, NM(374), Value(t245112), SITE(155473)); t245112; });
(void)({ const double t245113 = 0.0; set(self, NM(849), Value(t245113), SITE(155474)); t245113; });
(void)({ const Value t245114 = null; set(self, NM(296), t245114, SITE(155475)); t245114; });
(void)({ const double t245115 = 0.0; set(self, NM(171), Value(t245115), SITE(155476)); t245115; });
(void)({ const double t245116 = 0.0; set(self, NM(791), Value(t245116), SITE(155477)); t245116; });
(void)({ const double t245117 = 0.0; set(self, NM(271), Value(t245117), SITE(155478)); t245117; });
(void)({ const double t245120 = ({ const double t245119 = ({ const double t245118 = 0.0; set(self, NM(619), Value(t245118), SITE(155479)); t245118; }); set(self, NM(1058), Value(t245119), SITE(155480)); t245119; }); set(self, NM(3011), Value(t245120), SITE(155481)); t245120; });
(void)({ const double t245122 = ({ const double t245121 = 0.0; set(self, NM(3604), Value(t245121), SITE(155482)); t245121; }); set(self, NM(3605), Value(t245122), SITE(155483)); t245122; });
(void)({ const Value t245123 = G.LEVEL7_4896; set(self, NM(3178), t245123, SITE(155484)); t245123; });
return self;
}
// gl2 148552
Value w17652(const Call& c) { (void)c;     Value A3_104267 = c[0]; 
return ((less(({ Value t246228; t246228 = ({ const Value t246229 = get(get(A3_104267, NM(522), SITE(156469)), NM(3574), SITE(156470)); if (t246229.none()) goto L246227; get(t246229, NM(3571), SITE(156471)); }); L246227: t246228; }), Value(0.02), 1) && ({ Value t246230 = get(get(get(A3_104267, NM(522), SITE(156472)), NM(3574), SITE(156473)), NM(3570), SITE(156474)); !equal(t246230, get(get(get(A3_104267, NM(522), SITE(156475)), NM(3574), SITE(156476)), NM(66), SITE(156477))); })) ? get(get(get(A3_104267, NM(522), SITE(156466)), NM(3574), SITE(156467)), NM(3570), SITE(156468)) : null);
}
// settle 148717
Value w17678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246502 = c[0]; if (t246502.undef()) t246502 = Value(9000.0); Value ms_104392 = t246502; 
Value t_104393 = ({ const Value t246503 = global(NM(218), SITE(156661)); invoke(t246503, NM(219), SITE(156662), nullptr, uint32_t(0)); }); Value M7_104394 = get(self, NM(173), SITE(156663));
do {
{
(void)({ const Value t246504 = M7_104394; ({ const Value t246505[] = {Value(1000000000.0), Value(200.0)}; invoke(t246504, NM(681), SITE(156664), t246505, uint32_t(2)); }); });
}
} while (truthy(({ const Value t246508 = ({ const Value t246506 = get(M7_104394, NM(147), SITE(156665)); truthy(t246506) ? t246506 : lengthOf(get(M7_104394, NM(806), SITE(156666)), SITE(156667)); }); !truthy(t246508) ? t246508 : Value(less(Value((num(({ const Value t246507 = global(NM(218), SITE(156668)); invoke(t246507, NM(219), SITE(156669), nullptr, uint32_t(0)); })) - num(t_104393))), ms_104392, 0)); })));
return undefined;
}
// function 149472
Value w17748(const Call& c) { (void)c;     Value q2_104845 = c[0]; 
return ({ const Value t248086 = ({ const Value t248084 = ({ const Value t248083 = ({ const bool t248082 = equal(get(q2_104845, NM(126), SITE(158147)), Value(0.0)); !t248082 ? Value(t248082) : get(q2_104845, NM(171), SITE(158148)); }); !truthy(t248083) ? t248083 : Value(!truthy(get(get(q2_104845, NM(171), SITE(158149)), NM(780), SITE(158150)))); }); !truthy(t248084) ? t248084 : Value(less(get(q2_104845, NM(550), SITE(158151)), Value(0.0), 1)); }); !truthy(t248086) ? t248086 : Value(({ Value t248085 = get(q2_104845, NM(550), SITE(158152)); less(t248085, Value((less(get(get(q2_104845, NM(171), SITE(158153)), NM(370), SITE(158154)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// shine_ 149555
Value w17761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104927 = c[0]; Value po_104928 = c[1]; Value pc_104929 = c[2]; Value L5_104930 = c[3]; Value cheap_104931 = c[4]; Value own9_104932 = c[5]; Value t248254 = c[6]; if (t248254.undef()) t248254 = Value(0.0); Value up6_104933 = t248254; 
Value night11_104934 = ({ const Value t248255[] = {get(L5_104930, NM(65), SITE(158329)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t248255, uint32_t(3)); });
(void)(up6_104933 = Value((num(up6_104933) * num(night11_104934))));
if (truthy(({ const Value t248257 = ({ const bool t248256 = less(night11_104934, Value(0.02), 0); t248256 ? Value(t248256) : get(self, NM(3652), SITE(158330)); }); !truthy(t248257) ? t248257 : Value(less(up6_104933, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t248261 = cheap_104931; truthy(t248261) ? t248261 : Value(!truthy(({ Value t248259; t248259 = ({ const Value t248260 = get(self, NM(726), SITE(158331)); if (t248260.none()) goto L248258; lengthOf(t248260, SITE(158332)); }); L248258: t248259; }))); }))) {
return undefined;
}
}
}
Value n3_104935 = Value(array());
double sum5_104936 = 0.0;
Value c2_104937 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_104938 = (num(night11_104934) * (truthy(get(self, NM(3652), SITE(158333))) ? (0.12 * num(({ const Value t248262[] = {up6_104933, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t248262, uint32_t(3)); }))) : (truthy(own9_104932) ? 0.2 : 0.12)));
if (truthy(({ const Value t248266 = ({ Value t248264; t248264 = ({ const Value t248265 = get(self, NM(726), SITE(158334)); if (t248265.none()) goto L248263; lengthOf(t248265, SITE(158335)); }); L248263: t248264; }); !truthy(t248266) ? t248266 : Value(!truthy(cheap_104931)); }))) {
for (Walk t248267(get(self, NM(726), SITE(158336))); t248267.next();) { Value l_104943 = t248267.now();
{
double d_104944 = ({ double t248270 = ({ Value t248268 = element(l_104943, 0.0); (num(t248268) - num(element(at19_104927, 0.0))); }); Jhypot(t248270, ({ Value t248269 = element(l_104943, 2.0); (num(t248269) - num(element(at19_104927, 2.0))); })); }); double w_104945 = ({ Value t248272 = element(l_104943, 3.0); (num(t248272) * (1.0 - num(({ const Value t248271[] = {Value(d_104944), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t248271, uint32_t(3)); })))); });
if ((w_104945 > 0.002)) {
(void)({ const Value t248273 = n3_104935; ({ const Value t248274[] = {listed({Value(d_104944), l_104943, Value(w_104945)})}; invoke(t248273, NM(2), SITE(158337), t248274, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248275 = n3_104935; ({ const Value t248276[] = {Value(function(w17762, "", 2, {}, 2))}; invoke(t248275, NM(78), SITE(158338), t248276, uint32_t(1)); }); });
Value next3_104939 = ({ const Value t248280 = ({ Value t248278; t248278 = ({ const Value t248279 = element(n3_104935, 3.0); if (t248279.none()) goto L248277; element(t248279, 0.0); }); L248277: t248278; }); !t248280.none() ? t248280 : Value(99.0); });
(void)({ const double t248281 = Jmin(num(lengthOf(n3_104935, SITE(158339))), 3.0); set(n3_104935, NM(82), Value(t248281), SITE(158340)); t248281; });
for (Walk t248282(n3_104935); t248282.next();) { Value q2_104948 = t248282.now();
{
(void)({ const Value t248283 = q2_104948; const Value t248284 = Value(2.0); const Value t248285 = element(t248283, t248284); const double t248286 = (num(t248285) * (1.0 - num(({ const Value t248287[] = {element(q2_104948, 0.0), Value((0.7 * num(next3_104939))), next3_104939}; call(G.ease_267, undefined, t248287, uint32_t(3)); })))); put(t248283, t248284, Value(t248286)); t248286; });
Value l_104949 = element(q2_104948, 1.0); double e_104950 = ({ double t248290 = (num(element(q2_104948, 2.0)) * 62.0); (t248290 / (({ double t248289 = Jpow(num(element(q2_104948, 0.0)), 2.0); (t248289 + Jpow(({ Value t248288 = element(l_104949, 1.0); (num(t248288) - num(element(at19_104927, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t248291 = e_104950; put(q2_104948, Value(3.0), Value(t248291)); t248291; });
(void)(sum5_104936 = (sum5_104936 + e_104950));
}
}
double k_104940 = (0.72 / (1.0 + (0.9 * sum5_104936)));

if (less(up6_104933, Value(0.001), 1)) {
{
Value f3_104954 = ({ const Value t248292[] = {up6_104933, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t248292, uint32_t(3)); }); double u_104955 = (-num(element(at19_104927, 0.0))); double v_104956 = (-num(element(at19_104927, 2.0))); double r4_104957 = ({ const double t248293 = Jhypot(u_104955, v_104956); truthy(t248293) ? t248293 : 1.0; }); Value X_104958 = ({ const Value t248294[] = {add(element(at19_104927, 0.0), Value(((u_104955 / r4_104957) * 18.0))), add(element(at19_104927, 0.0), Value(((u_104955 / r4_104957) * 2.2))), f3_104954}; call(G.mix3_265, undefined, t248294, uint32_t(3)); }); Value Y_104959 = ({ const Value t248295[] = {add(element(at19_104927, 1.0), Value(30.0)), add(element(at19_104927, 1.0), Value(0.8)), f3_104954}; call(G.mix3_265, undefined, t248295, uint32_t(3)); }); Value Z7_104960 = ({ const Value t248296[] = {add(element(at19_104927, 2.0), Value(((v_104956 / r4_104957) * 18.0))), add(element(at19_104927, 2.0), Value(((v_104956 / r4_104957) * 2.2))), f3_104954}; call(G.mix3_265, undefined, t248296, uint32_t(3)); }); double q2_104961 = (({ double t248298 = ({ double t248297 = Jpow((num(X_104958) - num(element(at19_104927, 0.0))), 2.0); (t248297 + Jpow(((num(Y_104959) - num(element(at19_104927, 1.0))) - 1.4), 2.0)); }); (t248298 + Jpow((num(Z7_104960) - num(element(at19_104927, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t248299 = po_104928; ({ const Value t248300[] = {listed({X_104958, Y_104959, Z7_104960, Value((((sky3_104938 + (0.95 * num(up6_104933))) * q2_104961) / 62.0))}), Value(0.0)}; invoke(t248299, NM(76), SITE(158341), t248300, uint32_t(2)); }); });
(void)f17763(sky3_104938, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_104937);
(void)({ double t248301 = (0.95 * num(up6_104933)); f17763(t248301, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_104937); });
}
} else {
if ((sky3_104938 > 0.001)) {
{
double u_104962 = (-num(element(at19_104927, 0.0))); double v_104963 = (-num(element(at19_104927, 2.0))); double r4_104964 = ({ const double t248302 = Jhypot(u_104962, v_104963); truthy(t248302) ? t248302 : 1.0; }); Value X_104965 = add(element(at19_104927, 0.0), Value(((u_104962 / r4_104964) * 18.0))); Value Y_104966 = add(element(at19_104927, 1.0), Value(30.0)); Value Z7_104967 = add(element(at19_104927, 2.0), Value(((v_104963 / r4_104964) * 18.0)));
(void)({ const Value t248303 = po_104928; ({ const Value t248304[] = {listed({X_104965, Y_104966, Z7_104967, Value(((sky3_104938 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t248303, NM(76), SITE(158342), t248304, uint32_t(2)); }); });
(void)f17763(sky3_104938, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_104937);
}
}
}
(void)({ const Value t248305 = n3_104935; ({ const Value t248306[] = {Value(function(w17764, "", 2, {po_104928, Value(k_104940), c2_104937}, 2))}; invoke(t248305, NM(21), SITE(158343), t248306, uint32_t(1)); }); });
if (truthy(({ const bool t248307 = !truthy(element(po_104928, 3.0)); !t248307 ? Value(t248307) : lengthOf(n3_104935, SITE(158344)); }))) {
(void)({ const double t248308 = 0.0001; put(po_104928, Value(3.0), Value(t248308)); t248308; });
}
double all6_104942 = ({ const double t248310 = ({ double t248309 = (sky3_104938 + (0.95 * num(up6_104933))); (t248309 + (sum5_104936 * k_104940)); }); truthy(t248310) ? t248310 : 1.0; });
{ double i_104972 = 0.0;
for (; (i_104972 < 3.0); (i_104972 = (i_104972 + 1.0))) {
(void)({ double t248313 = i_104972; ({ const double t248312 = (num(element(c2_104937, i_104972)) / all6_104942); put(pc_104929, Value(t248313), Value(t248312)); t248312; }); });
} }
return undefined;
}
// land 150346
Value w17835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105382 = c[0]; Value w_105383 = c[1]; Value r4_105384 = c[2]; 
Value D11_105385 = get(self, NM(1074), SITE(159359)); Value c2_105386 = ({ const Value t249428 = self; ({ const Value t249429[] = {u_105382, w_105383}; invoke(t249428, NM(1726), SITE(159360), t249429, uint32_t(2)); }); });
double last4_105387 = (-1.0); double many4_105388 = 0.0;
{ Value j_105389 = (truthy(get(self, NM(126), SITE(159363))) ? element(get(self, NM(255), SITE(159362)), c2_105386) : Value((-1.0))); double k_105390 = 0.0;
for (; ((less(j_105389, Value(0.0), 3) && ({ Value t249432 = j_105389; less(t249432, get(self, NM(126), SITE(159364)), 0); })) && (k_105390 < 12.0)); (void)(j_105389 = ({ Value t249430 = get(self, NM(113), SITE(159361)); element(t249430, j_105389); })), (k_105390 = (k_105390 + 1.0))) {
{
double e_105391 = ({ Value t249433 = j_105389; (num(t249433) * G.S21_4986); }); Value m3_105392 = element(D11_105385, (e_105391 + 2.0)); double a2_105393 = (num(element(D11_105385, e_105391)) - num(u_105382)); double b_105394 = (num(element(D11_105385, (e_105391 + 1.0))) - num(w_105383)); Value l_105395 = add(m3_105392, Value((num(r4_105384) * 0.5)));
if (truthy(({ const bool t249434 = less(m3_105392, Value(0.0), 2); t249434 ? Value(t249434) : element(D11_105385, (e_105391 + 7.0)); }))) {
continue;
}
(many4_105388 = (many4_105388 + 1.0));
if (((last4_105387 < 0.0) || less(m3_105392, element(D11_105385, (last4_105387 + 2.0)), 1))) {
(void)(last4_105387 = e_105391);
}
if ((((a2_105393 * a2_105393) + (b_105394 * b_105394)) < (num(l_105395) * num(l_105395)))) {
{
(void)({ const double t249436 = Jmin(0.62, Jcbrt(({ double t249435 = ((num(m3_105392) * num(m3_105392)) * num(m3_105392)); (t249435 + ((num(r4_105384) * num(r4_105384)) * num(r4_105384))); }))); put(D11_105385, Value((e_105391 + 2.0)), Value(t249436)); t249436; });
return undefined;
}
}
}
} }
if ((({ double t249437 = many4_105388; (t249437 >= G.MANY4_4990); }) && less(r4_105384, Value(0.25), 0))) {
{
Value m3_105396 = element(D11_105385, (last4_105387 + 2.0));
(void)({ double t249440 = (last4_105387 + 2.0); ({ const double t249439 = Jmin(0.62, Jcbrt(({ double t249438 = ((num(m3_105396) * num(m3_105396)) * num(m3_105396)); (t249438 + ((num(r4_105384) * num(r4_105384)) * num(r4_105384))); }))); put(D11_105385, Value(t249440), Value(t249439)); t249439; }); });
return undefined;
}
}
(void)({ const Value t249441 = self; ({ const Value t249442[] = {u_105382, w_105383, r4_105384}; invoke(t249441, NM(307), SITE(159365), t249442, uint32_t(3)); }); });
return undefined;
}
// function 150965
Value w17875(const Call& c) { (void)c;     Value q2_105676 = c[0]; 
return Value(({ Value t249955 = get(q2_105676, NM(1236), SITE(159795)); less(t249955, get(q2_105676, NM(1083), SITE(159796)), 3); }));
}
// boxGoes 152126
Value w17961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106060 = c[0]; 
Value x_106061 = get(self, NM(321), SITE(160478)); Value v_106062 = get(self, NM(296), SITE(160479)); bool chain3_106063 = (equal(get(self, NM(83), SITE(160480)), TX(772)) || equal(get(self, NM(83), SITE(160481)), TX(4196)));
(void)({ const Value t250887 = made(SHAPE(2464), {mode_106060, Value(0.0), Value(chain3_106063), Value(0.05)}); set(self, NM(476), t250887, SITE(160482)); t250887; });
if (equal(mode_106060, Value(1.0))) {
{
{ double n3_106064 = 0.0;
for (; (n3_106064 < 7.0); (n3_106064 = (n3_106064 + 1.0))) {
(void)({ const Value t250889 = self; ({ const Value t250890[] = {get(G.BIT_4571, NM(3449), SITE(160483)), ({ Value t250891 = add(x_106061, Value((num(get(self, NM(435), SITE(160484))) * 0.5))); add(t250891, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106062) * num(({ const Value t250892[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t250892, uint32_t(2)); })))), ({ const Value t250893[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4565, undefined, t250893, uint32_t(2)); }), ({ const Value t250894[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t250894, uint32_t(2)); }), Value(0.03)}; invoke(t250889, NM(3448), SITE(160485), t250890, uint32_t(7)); }); });
} }
(void)({ const Value t250900 = ({ const Value t250895 = self; ({ const Value t250896[] = {get(G.BIT_4571, NM(38), SITE(160486)), add(x_106061, Value((num(get(self, NM(435), SITE(160487))) * 0.5))), Value(0.2), Value(({ double t250899 = (num(v_106062) * 0.8); (t250899 + (truthy(({ const Value t250898 = get(self, NM(1082), SITE(160488)); truthy(t250898) ? t250898 : Value(less(v_106062, Value(3.0), 0)); })) ? (-num(({ const Value t250897[] = {Value(0.9), Value(1.5)}; call(G.between4_4565, undefined, t250897, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(160489)), TX(766)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t250895, NM(3448), SITE(160490), t250896, uint32_t(8)); }); }); set(self, NM(38), t250900, SITE(160491)); t250900; });
(void)({ const double t250901 = Jmax(num(get(self, NM(2417), SITE(160492))), 0.6); set(self, NM(2417), Value(t250901), SITE(160493)); t250901; });
}
}
if ((equal(mode_106060, Value(2.0)) && chain3_106063)) {
(void)({ const Value t250902 = self; ({ const Value t250903[] = {get(G.BIT_4571, NM(3767), SITE(160494)), add(x_106061, Value((num(get(self, NM(435), SITE(160495))) * 0.4))), Value(0.3), Value((num(v_106062) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t250902, NM(3448), SITE(160496), t250903, uint32_t(7)); }); });
}
if (equal(mode_106060, Value(3.0))) {
(void)({ const double t250904 = 1.0; set(self, NM(3742), Value(t250904), SITE(160497)); t250904; });
}
(void)({ const Value t250905 = get(self, NM(2039), SITE(160498)); const Value t250907 = get(t250905, NM(3760), SITE(160499)); const Value t250908 = add(t250907, Value((equal(mode_106060, Value(2.0)) ? (-0.6) : (-0.3)))); set(t250905, NM(3760), t250908, SITE(160500)); t250908; });
return undefined;
}
// function 152344
Value w17984(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106191 = c[0]; 
return ({ const Value t251415 = self; ({ const Value t251416[] = {s2_106191}; invoke(t251415, NM(3783), SITE(160782), t251416, uint32_t(1)); }); });
}
// function 153437
Value w18045(const Call& c) { (void)c;     Value h4_106757 = c[0]; 
return h4_106757;
}
// brow 154597
Value w18130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107377 = c[0]; Value r4_107378 = c[1]; 
return (truthy(get(self, NM(2629), SITE(163805))) ? ({ const Value t254713 = ({ const Value t254712 = get(get(self, NM(1573), SITE(163801)), NM(3711), SITE(163802)); truthy(t254712) ? t254712 : Value(array()); }); ({ const Value t254714[] = {Value(function(w18131, "", 2, {r4_107378, l_107377}, 2)), ({ const Value t254715 = self; ({ const Value t254716[] = {l_107377, r4_107378}; invoke(t254715, NM(565), SITE(163803), t254716, uint32_t(2)); }); })}; invoke(t254713, NM(132), SITE(163804), t254714, uint32_t(2)); }); }) : Value(9999.0));
}
// now 155610
Value w18226(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256433 = ({ const Value t256431 = get(G.D8_5143, NM(100), SITE(165554)); ({ const Value t256432[] = {Value(function(w18227, "", 1, {}, 2))}; invoke(t256431, NM(208), SITE(165555), t256432, uint32_t(1)); }); }); truthy(t256433) ? t256433 : element(get(G.D8_5143, NM(100), SITE(165556)), 0.0); });
}
// drop 156646
Value w18334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t257245 = ({ const Value t257242 = get(self, NM(2414), SITE(166365)); !truthy(t257242) ? t257242 : Value(!equal(get(self, NM(3895), SITE(166366)), null)); }); !truthy(t257245) ? t257245 : Value(({ double t257244 = ({ Value t257243 = get(self, NM(3895), SITE(166367)); (num(t257243) - num(get(get(self, NM(153), SITE(166368)), NM(2211), SITE(166369)))); }); (t257244 > G.LATE4_5208); })); }))) {
{
(void)({ const Value t257246 = null; set(self, NM(3895), t257246, SITE(166370)); t257246; });
(void)({ const Value t257247 = self; ({ const Value t257248[] = {get(G.SAY4_5201, NM(3901), SITE(166371))}; invoke(t257247, NM(1173), SITE(166372), t257248, uint32_t(1)); }); });
}
}
return undefined;
}
// push 157004
Value w18362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257724 = c[0]; if (t257724.undef()) t257724 = Value(0.0); Value dv3_108250 = t257724; Value t257725 = c[1]; if (t257725.undef()) t257725 = Value(0.0); Value dy_108251 = t257725; 
(void)({ const Value t257726 = self; const Value t257728 = get(t257726, NM(2994), SITE(166831)); const Value t257729 = add(t257728, dv3_108250); set(t257726, NM(2994), t257729, SITE(166832)); t257729; });
(void)({ const Value t257731 = ({ const Value t257730[] = {add(get(self, NM(850), SITE(166833)), dy_108251), Value((-9.0)), Value(9.0)}; call(G.clamp24_5223, undefined, t257730, uint32_t(3)); }); set(self, NM(850), t257731, SITE(166834)); t257731; });
(void)({ const double t257734 = ({ Value t257733 = get(self, NM(2206), SITE(166835)); Jmax(num(t257733), num(({ const Value t257732[] = {Value((std::fabs(num(dy_108251)) / 4.0))}; call(G.clamp24_5223, undefined, t257732, uint32_t(1)); }))); }); set(self, NM(2206), Value(t257734), SITE(166836)); t257734; });
return undefined;
}
// roar 158439
Value w18492(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108868 = c[0]; 
return ({ const bool t259420 = ({ Value t259417 = get(c2_108868, NM(2860), SITE(168660)); equal(t259417, Value(G.RUN5_5300)); }); t259420 ? Value(t259420) : ({ const bool t259419 = ({ Value t259418 = get(c2_108868, NM(2860), SITE(168661)); less(t259418, Value(G.RUN5_5300), 0); }); !t259419 ? Value(t259419) : get(get(get(c2_108868, NM(219), SITE(168662)), NM(2235), SITE(168663)), NM(3975), SITE(168664)); }); });
}
// function 159061
Value w18537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109009 = c[0]; Value b_109010 = c[1]; 
return Value(({ Value t260282 = ({ const Value t260279 = ({ Value t260278 = get(self, NM(3165), SITE(169427)); element(t260278, get(a2_109009, NM(80), SITE(169428))); }); !t260279.none() ? t260279 : Value((-99.0)); }); (num(t260282) - num(({ const Value t260281 = ({ Value t260280 = get(self, NM(3165), SITE(169429)); element(t260280, get(b_109010, NM(80), SITE(169430))); }); !t260281.none() ? t260281 : Value((-99.0)); }))); }));
}
// function 159204
Value w18569(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109097 = c.fn->held_()[0];  Value x_109100 = c[0]; 
if (!truthy(x_109100)) {
(void)({ const Value t260561 = get(self, NM(3245), SITE(169733)); ({ const Value t260562[] = {id_109097}; invoke(t260561, NM(115), SITE(169734), t260562, uint32_t(1)); }); });
}
return x_109100;
}
// function 159552
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value e_109276 = c[0]; 
return Value((({ Value t261513 = ({ const Value t261510[] = {e_109276, TX(2100), TX(13070), TX(622), TX(14449)}; call(G.at16_5322, undefined, t261510, uint32_t(5)); }); (num(t261513) * num(({ const Value t261511 = e_109276; ({ const Value t261512[] = {Value((-2.0)), Value(3.0)}; invoke(t261511, NM(651), SITE(170396), t261512, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159629
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value e_109347 = c[0]; 
return Value(({ double t262042 = ({ double t262040 = ({ Value t262037 = ({ const Value t262034 = e_109347; ({ const Value t262035[] = {TX(3652)}; invoke(t262034, NM(81), SITE(170632), t262035, uint32_t(1)); }); }); (num(t262037) * num(({ Value t262036 = get(e_109347, NM(4061), SITE(170633)); add(t262036, get(e_109347, NM(576), SITE(170634))); }))); }); (t262040 * (equal(get(e_109347, NM(104), SITE(170636)), TX(560)) ? (0.4 * num(({ const Value t262038 = e_109347; ({ const Value t262039[] = {Value(95.0), Value(300.0)}; invoke(t262038, NM(678), SITE(170635), t262039, uint32_t(2)); }); }))) : 0.8)); }); (t262042 * num(({ const Value t262041[] = {e_109347, Value(5.8), Value(17.8)}; call(G.hours_5323, undefined, t262041, uint32_t(3)); }))); }));
}
// function 159720
Value w18820(const Call& c) { Globals& G = *now_; (void)c;     Value e_109426 = c[0]; 
return ({ const Value t262395 = ({ const Value t262394[] = {Value(18.0), Value(21.5)}; call(G.run6_5339, undefined, t262394, uint32_t(2)); }); ({ const Value t262396[] = {e_109426}; call(t262395, undefined, t262396, uint32_t(1)); }); });
}
// function 159791
Value w18846(const Call& c) { (void)c;     Value e_109457 = c[0]; 
return Value((({ double t262581 = ({ bool t262578 = less(get(e_109457, NM(140), SITE(170890)), Value(1700.0), 1); (double(t262578) * num(({ const Value t262576 = e_109457; ({ const Value t262577[] = {TX(14435), TX(1966)}; invoke(t262576, NM(81), SITE(170891), t262577, uint32_t(2)); }); }))); }); (t262581 * num(({ const Value t262579 = e_109457; ({ const Value t262580[] = {Value(0.0), Value(6.0)}; invoke(t262579, NM(651), SITE(170892), t262580, uint32_t(2)); }); }))); }) * 1.4));
}
// function 159815
Value w18869(const Call& c) { (void)c;     Value e_109480 = c[0]; 
return Value((({ Value t262767 = ({ Value t262764 = ({ Value t262763 = get(e_109480, NM(426), SITE(170990)); add(t262763, Value((0.5 * num(get(e_109480, NM(4061), SITE(170991)))))); }); add(t262764, Value((0.3 * num(get(e_109480, NM(607), SITE(170992)))))); }); (num(t262767) * num(({ const Value t262765 = e_109480; ({ const Value t262766[] = {Value(125.0), Value(250.0)}; invoke(t262765, NM(678), SITE(170993), t262766, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159817
Value w18871(const Call& c) { (void)c;     Value e_109482 = c[0]; 
return Value((({ Value t262779 = ({ Value t262776 = get(e_109482, NM(607), SITE(170999)); add(t262776, Value((0.4 * num(get(e_109482, NM(426), SITE(171000)))))); }); (num(t262779) * num(add(Value(0.5), ({ const Value t262777 = e_109482; ({ const Value t262778[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t262777, NM(678), SITE(171001), t262778, uint32_t(3)); }); })))); }) * 0.9));
}
// function 159822
Value w18874(const Call& c) { (void)c;     Value e_109485 = c[0]; 
return Value(({ double t262802 = ({ double t262801 = ({ Value t262798 = ({ const Value t262794 = e_109485; ({ const Value t262795[] = {TX(24), TX(13074), TX(179), TX(628), TX(2100), TX(1952), TX(492)}; invoke(t262794, NM(81), SITE(171012), t262795, uint32_t(7)); }); }); (num(t262798) * (truthy(({ const Value t262796 = e_109485; ({ const Value t262797[] = {TX(1949)}; invoke(t262796, NM(81), SITE(171013), t262797, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262801 * num(({ const Value t262799 = e_109485; ({ const Value t262800[] = {Value((-3.0)), Value(2.0)}; invoke(t262799, NM(651), SITE(171014), t262800, uint32_t(2)); }); }))); }); (t262802 * (truthy(get(e_109485, NM(1885), SITE(171015))) ? 0.5 : 1.4)); }));
}
// function 159888
Value w18936(const Call& c) { (void)c;     Value e_109547 = c[0]; 
return Value((({ Value t263197 = ({ Value t263194 = get(e_109547, NM(607), SITE(171235)); add(t263194, Value((0.3 * num(get(e_109547, NM(426), SITE(171236)))))); }); (num(t263197) * num(({ const Value t263195 = e_109547; ({ const Value t263196[] = {TX(14442), TX(2238)}; invoke(t263195, NM(81), SITE(171237), t263196, uint32_t(2)); }); }))); }) * 1.1));
}
// near_ 160009
Value w18980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_109617 = c[0]; Value r4_109618 = c[1]; 
return Value((truthy(({ Value t263607; t263607 = ({ const Value t263608 = get(self, NM(721), SITE(171505)); if (t263608.none()) goto L263606; ({ const Value t263609[] = {Value(function(w18981, "", 1, {what_109617, r4_109618, self}, 2))}; invoke(t263608, NM(73), SITE(171506), t263609, uint32_t(1)); }); }); L263606: t263607; })) ? 1.0 : 0.0));
}
// function 160013
Value w18983(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_109620 = c.fn->held_()[0];  Value i_109621 = c[0]; 
return Value(less(Value(({ double t263615 = ({ Value t263614 = get(i_109621, NM(103), SITE(171513)); (num(t263614) - num(get(self, NM(1911), SITE(171514)))); }); Jhypot(t263615, num(get(i_109621, NM(493), SITE(171515)))); })), r4_109620, 0));
}
// function 160207
Value w19007(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_109705 = c.fn->held_()[0];  Value k2_109716 = c[0]; 
return listed({({ Value t264062 = ({ const Value t264060[] = {k2_109716}; call(old3_109705, undefined, t264060, uint32_t(1)); }); add(t264062, Value((20.0 * num(({ const Value t264061 = self; invoke(t264061, NM(1383), SITE(171960), nullptr, uint32_t(0)); }))))); }), k2_109716});
}
// db2 160541
Value w19047(const Call& c) { (void)c;     Value x_109904 = c[0]; 
return Value(Jpow(10.0, (num(x_109904) / 20.0)));
}
// pump 160847
Value w19080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110021 = c[0]; Value filling_110022 = c[1]; Value litres2_110023 = c[2]; 
Value f3_110024 = get(self, NM(266), SITE(172940)); bool still13_110025 = less(get(self, NM(1991), SITE(172941)), Value(3.0), 0); bool moon3_110026 = equal(get(self, NM(104), SITE(172942)), TX(452)); bool old3_110027 = (equal(get(self, NM(104), SITE(172943)), TX(48)) || equal(get(self, NM(104), SITE(172944)), TX(47))); Value on14_110028 = ({ const Value t265111 = filling_110022; truthy(t265111) ? t265111 : Value(equal(state4_110021, TX(530))); }); Value C7_110029 = Value(function(w19081, "C7", 2, {self}, 2));
bool lane3_110030 = (equal(state4_110021, TX(40)) || equal(state4_110021, TX(3023)));
if ((((((old3_110027 && lane3_110030) && !equal(get(self, NM(1305), SITE(172945)), TX(40))) && less(get(self, NM(1991), SITE(172946)), Value(1.0), 1)) && less(get(self, NM(450), SITE(172947)), Value(0.55), 1)) && ({ Value t265113 = get(self, NM(174), SITE(172948)); less(t265113, ({ const Value t265112 = get(get(self, NM(723), SITE(172949)), NM(929), SITE(172950)); !t265112.none() ? t265112 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t265115 = get(self, NM(723), SITE(172952)); ({ const Value t265114 = add(get(self, NM(174), SITE(172951)), Value(20.0)); set(t265115, NM(929), t265114, SITE(172953)); t265114; }); });
(void)({ const Value t265116 = self; ({ const Value t265117[] = {TX(1127), Value(0.1), Value((-13.0)), made(SHAPE(2574), {Value(0.2), Value(0.2)})}; invoke(t265116, NM(4020), SITE(172954), t265117, uint32_t(4)); }); });
(void)({ const Value t265118 = TX(40); set(self, NM(1305), t265118, SITE(172955)); t265118; });
}
} else {
if (!lane3_110030) {
(void)({ const Value t265119 = state4_110021; set(self, NM(1305), t265119, SITE(172956)); t265119; });
}
}
if (truthy(({ const bool t265120 = !truthy(f3_110024); !t265120 ? Value(t265120) : on14_110028; }))) {
{
(void)({ const Value t265121 = made(SHAPE(2624), {Value(still13_110025), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(172957))}); set(self, NM(266), t265121, SITE(172958)); t265121; });
if (moon3_110026) {
(void)({ const Value t265122[] = {TX(1583), Value(0.2), Value((-14.0))}; call(C7_110029, undefined, t265122, uint32_t(3)); });
}
if (still13_110025) {
{
(void)({ const Value t265123[] = {TX(923), Value(0.05), Value((-11.0))}; call(C7_110029, undefined, t265123, uint32_t(3)); });
(void)({ const Value t265124[] = {TX(566), Value(0.6), Value((-9.0))}; call(C7_110029, undefined, t265124, uint32_t(3)); });
(void)({ const Value t265125[] = {TX(14527), Value(1.65), Value((-8.0))}; call(C7_110029, undefined, t265125, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110024)) {
return undefined;
}
if (truthy(({ const Value t265126 = filling_110022; !truthy(t265126) ? t265126 : Value(!truthy(get(f3_110024, NM(220), SITE(172959)))); }))) {
{
(void)({ const bool t265127 = true; set(f3_110024, NM(220), Value(t265127), SITE(172960)); t265127; });
if (!truthy(get(f3_110024, NM(2363), SITE(172961)))) {
(void)({ const Value t265128[] = {TX(14528), Value(0.0), Value((-10.0))}; call(C7_110029, undefined, t265128, uint32_t(3)); });
}
(void)({ const bool t265129 = true; set(f3_110024, NM(2363), Value(t265129), SITE(172962)); t265129; });
(void)({ const Value t265130 = get(self, NM(174), SITE(172963)); set(f3_110024, NM(669), t265130, SITE(172964)); t265130; });
}
}
if (truthy(({ const Value t265132 = ({ const Value t265131 = filling_110022; !truthy(t265131) ? t265131 : Value(less(litres2_110023, Value(0.0), 1)); }); !truthy(t265132) ? t265132 : Value(less(litres2_110023, Value(5.0), 0)); }))) {
{
(void)({ const Value t265133 = f3_110024; const Value t265135 = get(t265133, NM(2253), SITE(172965)); const Value t265136 = add(t265135, litres2_110023); set(t265133, NM(2253), t265136, SITE(172966)); t265136; });
(void)({ const Value t265137 = f3_110024; const Value t265139 = get(t265137, NM(1010), SITE(172967)); const Value t265140 = add(t265139, litres2_110023); set(t265137, NM(1010), t265140, SITE(172968)); t265140; });
if (truthy(({ const Value t265143 = ({ const bool t265141 = old3_110027; !t265141 ? Value(t265141) : get(f3_110024, NM(780), SITE(172969)); }); !truthy(t265143) ? t265143 : Value(({ Value t265142 = get(f3_110024, NM(1010), SITE(172970)); less(t265142, Value(G.GALLON_5356), 3); })); }))) {
{
(void)({ const Value t265144 = f3_110024; const Value t265146 = get(t265144, NM(1010), SITE(172971)); const double t265147 = (num(t265146) - G.GALLON_5356); set(t265144, NM(1010), Value(t265147), SITE(172972)); t265147; });
(void)({ const Value t265148[] = {TX(14529), Value(0.0), Value((-17.0)), made(SHAPE(2625), {Value(0.1)})}; call(C7_110029, undefined, t265148, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t265149 = get(f3_110024, NM(220), SITE(172973)); !truthy(t265149) ? t265149 : Value(!truthy(filling_110022)); }))) {
{
(void)({ const bool t265150 = false; set(f3_110024, NM(220), Value(t265150), SITE(172974)); t265150; });
(void)({ const Value t265153 = ({ const Value t265151 = get(self, NM(142), SITE(172975)); ({ const Value t265152[] = {Value(function(w19082, "", 1, {}, 2))}; invoke(t265151, NM(70), SITE(172976), t265152, uint32_t(1)); }); }); set(self, NM(142), t265153, SITE(172977)); t265153; });
(void)({ const Value t265154[] = {TX(14530), Value(0.0), Value((-10.0))}; call(C7_110029, undefined, t265154, uint32_t(3)); });
(void)({ const Value t265155 = get(self, NM(174), SITE(172978)); set(f3_110024, NM(159), t265155, SITE(172979)); t265155; });
}
}
if (truthy(({ const bool t265156 = !still13_110025; !t265156 ? Value(t265156) : get(f3_110024, NM(780), SITE(172980)); }))) {
{
(void)({ const Value t265159 = ({ const Value t265157 = get(self, NM(142), SITE(172981)); ({ const Value t265158[] = {Value(function(w19083, "", 1, {}, 2))}; invoke(t265157, NM(70), SITE(172982), t265158, uint32_t(1)); }); }); set(self, NM(142), t265159, SITE(172983)); t265159; });
(void)({ const Value t265160 = null; set(self, NM(266), t265160, SITE(172984)); t265160; });
return undefined;
}
}
if ((!truthy(on14_110028) && !truthy(get(f3_110024, NM(656), SITE(172985))))) {
{
(void)({ const bool t265161 = true; set(f3_110024, NM(656), Value(t265161), SITE(172986)); t265161; });
(void)({ const Value t265164 = ({ const Value t265162 = get(self, NM(142), SITE(172987)); ({ const Value t265163[] = {Value(function(w19084, "", 1, {}, 2))}; invoke(t265162, NM(70), SITE(172988), t265163, uint32_t(1)); }); }); set(self, NM(142), t265164, SITE(172989)); t265164; });
if (truthy(get(f3_110024, NM(780), SITE(172990)))) {
{
if (truthy(({ const Value t265166 = ({ const Value t265165 = get(f3_110024, NM(2363), SITE(172991)); !truthy(t265165) ? t265165 : Value(less(get(f3_110024, NM(2253), SITE(172992)), Value(1.0), 1)); }); !truthy(t265166) ? t265166 : Value(!moon3_110026); }))) {
(void)({ const Value t265167[] = {TX(14531), Value(1.0), Value((-20.0))}; call(C7_110029, undefined, t265167, uint32_t(3)); });
}
if (truthy(({ const Value t265169 = get(f3_110024, NM(2363), SITE(172993)); truthy(t265169) ? t265169 : Value((({ Value t265168 = get(self, NM(174), SITE(172994)); (num(t265168) - num(get(f3_110024, NM(123), SITE(172995)))); }) > 1.6)); }))) {
{
(void)({ const Value t265170[] = {TX(3019), Value(1.5), Value((-9.0))}; call(C7_110029, undefined, t265170, uint32_t(3)); });
(void)({ const Value t265171[] = {TX(2299), Value(2.7), Value((-9.0))}; call(C7_110029, undefined, t265171, uint32_t(3)); });
(void)({ const Value t265172[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110029, undefined, t265172, uint32_t(3)); });
}
}
if (moon3_110026) {
(void)({ const Value t265173[] = {TX(1583), Value(5.0), Value((-14.0))}; call(C7_110029, undefined, t265173, uint32_t(3)); });
}
}
}
(void)({ const Value t265175 = ({ Value t265174 = get(self, NM(174), SITE(172996)); add(t265174, Value((truthy(get(f3_110024, NM(780), SITE(172997))) ? 5.5 : 1.0))); }); set(f3_110024, NM(101), t265175, SITE(172998)); t265175; });
}
}
if (truthy(on14_110028)) {
(void)({ const bool t265176 = false; set(f3_110024, NM(656), Value(t265176), SITE(172999)); t265176; });
} else {
if (({ Value t265178 = get(self, NM(174), SITE(173000)); less(t265178, ({ const Value t265177 = get(f3_110024, NM(101), SITE(173001)); !t265177.none() ? t265177 : Value(0.0); }), 1); })) {
(void)({ const Value t265179 = null; set(self, NM(266), t265179, SITE(173002)); t265179; });
}
}
return undefined;
}
// function 161001
Value w19096(const Call& c) { (void)c;   const Value H7_110061 = c.fn->held_()[0]; const double few2_110065 = num(c.fn->held_()[1]);  Value k2_110080 = c[0]; 
return Value(equal(element(element(H7_110061, k2_110080), 0.0), Value(few2_110065)));
}
// eddies 161279
Value w19129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110172 = c[0]; Value seed2_110173 = c[1]; Value t265702 = c[2]; if (t265702.undef()) t265702 = Value(0.0); Value h4_110174 = t265702; 
Value t_110175 = get(self, NM(174), SITE(173569)); double n3_110176 = ({ double t265707 = ({ double t265705 = (std::sin(({ double t265703 = (num(t_110175) * 1.27); (t265703 + (num(seed2_110173) * 5.0)); })) * 0.4); (t265705 + (std::sin(({ double t265704 = (num(t_110175) * 3.1); (t265704 + (num(seed2_110173) * 11.0)); })) * 0.3)); }); (t265707 + (std::sin(({ double t265706 = (num(t_110175) * 0.43); (t265706 + (num(seed2_110173) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t265712 = Jmin(1.0, (num(d_110172) / 800.0)); (t265712 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t265711 = ({ Value t265709; t265709 = ({ const Value t265710 = get(get(self, NM(4103), SITE(173570)), NM(549), SITE(173571)); if (t265710.none()) goto L265708; get(t265710, NM(578), SITE(173572)); }); L265708: t265709; }); !t265711.none() ? t265711 : Value(3.0); })))))); }) * ((0.9 * n3_110176) - 0.35))));
}
// function 162114
Value w19235(const Call& c) { (void)c;     Value a2_110602 = c[0]; Value b_110603 = c[1]; 
return Value(({ Value t267019 = element(b_110603, 1.0); (num(t267019) - num(element(a2_110602, 1.0))); }));
}
// function 164260
Value w19475(const Call& c) { (void)c;   const Value n3_111808 = c.fn->held_()[0];  Value q2_111812 = c[0]; 
double X_111813 = num(({ const Value t270338 = global(NM(14), SITE(177511)); ({ Arr* t270339 = array(1); spread(t270339, ({ const Value t270341 = ({ const Value t270340 = get(q2_111812, NM(124), SITE(177512)); truthy(t270340) ? t270340 : get(q2_111812, NM(117), SITE(177513)); }); ({ const Value t270342[] = {Value(function(w19476, "", 1, {}, 2))}; invoke(t270341, NM(16), SITE(177514), t270342, uint32_t(1)); }); })); const Value t270339r = invoke(t270338, NM(134), SITE(177515), t270339->a, uint32_t(t270339->n)); keep(t270339); t270339r; }); }));
return Value(((X_111813 >= (num(n3_111808) * 50.0)) && (X_111813 < ((num(n3_111808) * 50.0) + 50.0))));
}
// marks 164268
Value w19477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_111815 = c[0]; Value k_111816 = c[1]; 
Value K2_111817 = get(self, NM(1195), SITE(177516));
if ((!truthy(({ Value t270344; t270344 = ({ const Value t270345 = K2_111817; if (t270345.none()) goto L270343; get(t270345, NM(175), SITE(177517)); }); L270343: t270344; })) || less(get(get(K2_111817, NM(501), SITE(177518)), NM(1385), SITE(177519)), Value(0.5), 1))) {
return undefined;
}
const Value t270346 = K2_111817; needObject(t270346); Value c2_111818 = get(t270346, NM(186), SITE(177520)); Value box11_111819 = get(t270346, NM(476), SITE(177521)); Value right2_111820 = get(t270346, NM(595), SITE(177522)); Value s2_111821 = get(t270346, NM(103), SITE(177523)); Value L5_111822 = get(t270346, NM(207), SITE(177524)); Value S44_111823 = get(t270346, NM(1902), SITE(177525)); double y02_111824 = (num(element(get(K2_111817, NM(175), SITE(177526)), 0.0)) - 3.0); Value y12_111825 = element(get(K2_111817, NM(175), SITE(177527)), 1.0); Value near15_111827 = ({ const Value t270347 = get(self, NM(450), SITE(177528)); !t270347.none() ? t270347 : Value((y02_111824 + 60.0)); }); Value far8_111828 = ({ const Value t270348 = get(self, NM(57), SITE(177529)); !t270348.none() ? t270348 : Value((y02_111824 + 14.0)); }); double edge7_111829 = Jmin(num(y12_111825), num(add(near15_111827, Value(((3.25 * (num(near15_111827) - num(far8_111828))) / 3.7))))); Value pale2_111830 = (equal(get(S44_111823, NM(93), SITE(177530)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_111831 = Value(function(w19479, "ink2", 1, {L5_111822, K2_111817}, 2)); Value flat12_111832 = Value(function(w19480, "flat12", 1, {self}, 2));
(void)({ const Value t270349 = c2_111818; invoke(t270349, NM(35), SITE(177531), nullptr, uint32_t(0)); });
(void)({ const Value t270350 = c2_111818; const Value t270352 = get(t270350, NM(30), SITE(177532)); const double t270353 = (num(t270352) * 0.86); set(t270350, NM(30), Value(t270353), SITE(177533)); t270353; });
if ((!equal(get(S44_111823, NM(749), SITE(177534)), TX(913)) && !equal(get(S44_111823, NM(749), SITE(177535)), TX(2604)))) {
{
if (f19481(Value((-0.4)), Value(0.1), box11_111819, right2_111820, K2_111817, s2_111821, k_111816)) {
{
(void)({ const Value t270355 = ({ const Value t270354[] = {pale2_111830}; call(flat12_111832, undefined, t270354, uint32_t(1)); }); set(c2_111818, NM(27), t270355, SITE(177536)); t270355; });
(void)({ const Value t270356 = c2_111818; ({ const Value t270357[] = {f19478(Value((-0.09)), box11_111819, K2_111817, s2_111821, k_111816), Value(y02_111824), Value(Jmax(2.0, (0.18 * num(k_111816)))), Value((edge7_111829 - y02_111824))}; invoke(t270356, NM(46), SITE(177537), t270357, uint32_t(4)); }); });
(void)({ const Value t270358 = c2_111818; const Value t270360 = get(t270358, NM(30), SITE(177538)); const double t270361 = (num(t270360) * 0.8); set(t270358, NM(30), Value(t270361), SITE(177539)); t270361; });
(void)({ const Value t270362 = c2_111818; ({ const Value t270363[] = {f19478(Value((-0.33)), box11_111819, K2_111817, s2_111821, k_111816), Value(y02_111824), Value(Jmax(1.0, (0.06 * num(k_111816)))), Value((edge7_111829 - y02_111824))}; invoke(t270362, NM(46), SITE(177540), t270363, uint32_t(4)); }); });
(void)({ const Value t270364 = c2_111818; const Value t270366 = get(t270364, NM(30), SITE(177541)); const double t270367 = (num(t270366) / 0.8); set(t270364, NM(30), Value(t270367), SITE(177542)); t270367; });
}
}
if (f19481(finish2_111815, add(finish2_111815, Value(1.7)), box11_111819, right2_111820, K2_111817, s2_111821, k_111816)) {
{ double i_111843 = 0.0;
for (; (i_111843 < 16.0); (i_111843 = (i_111843 + 1.0))) {
for (Walk t270369(listed({Value(0.0), Value(1.0)})); t270369.next();) { Value j_111844 = t270369.now();
{
double a2_111845 = (y02_111824 + (((edge7_111829 - y02_111824) * i_111843) / 16.0));
(void)({ const Value t270371 = ({ const Value t270370[] = {(truthy(double(i32(num(add(Value(i_111843), j_111844))) & i32(1.0))) ? pale2_111830 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_111832, undefined, t270370, uint32_t(1)); }); set(c2_111818, NM(27), t270371, SITE(177543)); t270371; });
(void)({ const Value t270372 = c2_111818; ({ const Value t270373[] = {f19478(add(finish2_111815, Value((num(j_111844) * 0.8))), box11_111819, K2_111817, s2_111821, k_111816), Value(a2_111845), Value(((0.8 * num(k_111816)) + 0.5)), Value((((edge7_111829 - y02_111824) / 16.0) + 0.5))}; invoke(t270372, NM(46), SITE(177544), t270373, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t270374 = c2_111818; invoke(t270374, NM(40), SITE(177545), nullptr, uint32_t(0)); });
if (less(get(c2_111818, NM(30), SITE(177546)), Value(0.98), 1)) {
{
double m4_111847 = (num(k_111816) * 0.62);
for (Walk t270375(({ const Value t270376 = get(self, NM(220), SITE(177547)); truthy(t270376) ? t270376 : Value(array()); })); t270375.next();) { Value f3_111849 = t270375.now();
{
if (!({ double t270377 = (num(element(element(get(f3_111849, NM(124), SITE(177548)), 0.0), 0.0)) - 1.0); f19481(Value(t270377), add(element(element(get(f3_111849, NM(124), SITE(177549)), 2.0), 0.0), Value(1.0)), box11_111819, right2_111820, K2_111817, s2_111821, k_111816); })) {
continue;
}
Value base11_111850 = ({ const Value t270378[] = {f19482(((-7.15) - num(element(get(f3_111849, NM(127), SITE(177550)), 1.0))), far8_111828, y02_111824, near15_111827), Value(y02_111824), y12_111825}; call(G.clamp4_264, undefined, t270378, uint32_t(3)); });
(void)({ const Value t270381 = ({ const Value t270379 = self; ({ const Value t270380[] = {get(f3_111849, NM(186), SITE(177551)), get(f3_111849, NM(152), SITE(177552)), get(f3_111849, NM(174), SITE(177553))}; invoke(t270379, NM(372), SITE(177554), t270380, uint32_t(3)); }); }); set(c2_111818, NM(27), t270381, SITE(177555)); t270381; });
(void)({ const Value t270382 = c2_111818; invoke(t270382, NM(119), SITE(177556), nullptr, uint32_t(0)); });
if (truthy(get(f3_111849, NM(171), SITE(177557)))) {
{
double r4_111851 = (({ Value t270383 = element(element(get(f3_111849, NM(124), SITE(177558)), 1.0), 0.0); (num(t270383) - num(element(element(get(f3_111849, NM(124), SITE(177559)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t270384 = c2_111818; ({ const Value t270385[] = {f19478(add(element(element(get(f3_111849, NM(124), SITE(177560)), 0.0), 0.0), Value(r4_111851)), box11_111819, K2_111817, s2_111821, k_111816), Value(({ double t270387 = (num(base11_111850) - (num(add(element(element(get(f3_111849, NM(124), SITE(177561)), 0.0), 1.0), Value(r4_111851))) * m4_111847)); (t270387 + ((({ Value t270386 = element(get(f3_111849, NM(127), SITE(177562)), 1.0); (num(t270386) - num(get(f3_111849, NM(550), SITE(177563)))); }) * m4_111847) * 0.25)); })), Value(Jmax(0.3, (r4_111851 * m4_111847))), Value(0.0), Value(G.TAU67_5411)}; invoke(t270384, NM(275), SITE(177564), t270385, uint32_t(5)); }); });
(void)({ const Value t270388 = c2_111818; invoke(t270388, NM(204), SITE(177565), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t270389 = get(f3_111849, NM(124), SITE(177566)); ({ const Value t270390[] = {Value(function(w19483, "", 2, {base11_111850, Value(m4_111847), f3_111849, c2_111818, box11_111819, K2_111817, s2_111821, k_111816}, 2))}; invoke(t270389, NM(21), SITE(177567), t270390, uint32_t(1)); }); });
(void)({ const Value t270391 = c2_111818; invoke(t270391, NM(204), SITE(177568), nullptr, uint32_t(0)); });
}
}
if (({ double t270392 = (G.TREE4_5421 - 1.0); f19481(Value(t270392), Value((G.TREE4_5421 + 1.0)), box11_111819, right2_111820, K2_111817, s2_111821, k_111816); })) {
(void)({ const Value t270393 = self; ({ const Value t270394[] = {f19478(Value(G.TREE4_5421), box11_111819, K2_111817, s2_111821, k_111816), f19482((-1.85), far8_111828, y02_111824, near15_111827), Value((num(k_111816) * 0.8)), ink2_111831, S44_111823}; invoke(t270393, NM(4174), SITE(177569), t270394, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t270396 = get(S44_111823, NM(565), SITE(177570)); truthy(t270396) ? t270396 : Value(!({ double t270395 = (num(finish2_111815) - 6.0); f19481(Value(t270395), add(finish2_111815, Value(6.0)), box11_111819, right2_111820, K2_111817, s2_111821, k_111816); })); }))) {
return undefined;
}
double foot8_111834 = y02_111824; double m3_111835 = (num(k_111816) * 0.6);
if (truthy(get(S44_111823, NM(1512), SITE(177571)))) {
{
Value bam_111865 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_111866 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t270397(listed({Value(0.0), Value(0.13)})); t270397.next();) { Value e_111867 = t270397.now();
(void)({ Value t270399 = listed({listed({Value((num(e_111867) - 0.05)), Value(0.0)}), listed({add(e_111867, Value(0.05)), Value(0.0)}), listed({add(e_111867, Value(0.09)), Value(5.3)}), listed({e_111867, Value(5.3)})}); f19485(t270399, ({ const Value t270398[] = {bam_111865, Value((truthy(e_111867) ? 0.84 : 1.0))}; call(G.dim14_5420, undefined, t270398, uint32_t(2)); }), ink2_111831, c2_111818, L5_111822, K2_111817, finish2_111815, m3_111835, foot8_111834, box11_111819, s2_111821, k_111816); });
}
(void)({ Value t270400 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19485(t270400, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_111831, c2_111818, L5_111822, K2_111817, finish2_111815, m3_111835, foot8_111834, box11_111819, s2_111821, k_111816); });
(void)({ Value t270401 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19485(t270401, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_111831, c2_111818, L5_111822, K2_111817, finish2_111815, m3_111835, foot8_111834, box11_111819, s2_111821, k_111816); });
{ double i_111868 = 0.0;
for (; (i_111868 < 26.0); (i_111868 = (i_111868 + 1.0))) {
{
const Value t270404 = listOf(({ double t270403 = (0.06 + (0.1 * std::sin((i_111868 * 1.1)))); f19484(Value(t270403), Value((0.5 + (i_111868 * 0.16))), finish2_111815, m3_111835, foot8_111834, box11_111819, K2_111817, s2_111821, k_111816); })); Value x_111869 = element(t270404, 0.0); Value y_111870 = element(t270404, 1.0);
(void)({ const Value t270405 = f19479(element(gold2_111866, (truthy(Jmod(i_111868, 4.0)) ? 0.0 : 1.0)), L5_111822, K2_111817); set(c2_111818, NM(27), t270405, SITE(177572)); t270405; });
(void)({ const Value t270406 = c2_111818; invoke(t270406, NM(119), SITE(177573), nullptr, uint32_t(0)); });
(void)({ const Value t270407 = c2_111818; ({ const Value t270408[] = {x_111869, y_111870, Value(Jmax(1.0, (0.1 * m3_111835))), Value(0.0), Value(G.TAU67_5411)}; invoke(t270407, NM(275), SITE(177574), t270408, uint32_t(5)); }); });
(void)({ const Value t270409 = c2_111818; invoke(t270409, NM(204), SITE(177575), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_111871 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19485(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_111871, ink2_111831, c2_111818, L5_111822, K2_111817, finish2_111815, m3_111835, foot8_111834, box11_111819, s2_111821, k_111816);
(void)({ Value t270411 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19485(t270411, ({ const Value t270410[] = {steel_111871, Value(0.8)}; call(G.dim14_5420, undefined, t270410, uint32_t(2)); }), ink2_111831, c2_111818, L5_111822, K2_111817, finish2_111815, m3_111835, foot8_111834, box11_111819, s2_111821, k_111816); });
(void)({ Value t270412 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19485(t270412, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_111831, c2_111818, L5_111822, K2_111817, finish2_111815, m3_111835, foot8_111834, box11_111819, s2_111821, k_111816); });
{ double j_111872 = 0.0;
for (; (j_111872 < 3.0); (j_111872 = (j_111872 + 1.0))) {
(void)({ Value t270414 = listed({listed({Value(((-0.34) + (double(i32(j_111872) & i32(1.0)) * 0.34))), Value((5.9 + (j_111872 * 0.43)))}), listed({Value((double(i32(j_111872) & i32(1.0)) * 0.34)), Value((5.9 + (j_111872 * 0.43)))}), listed({Value((double(i32(j_111872) & i32(1.0)) * 0.34)), Value((6.33 + (j_111872 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_111872) & i32(1.0)) * 0.34))), Value((6.33 + (j_111872 * 0.43)))})}); f19485(t270414, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_111831, c2_111818, L5_111822, K2_111817, finish2_111815, m3_111835, foot8_111834, box11_111819, s2_111821, k_111816); });
} }
}
}
return undefined;
}
// step 165786
Value w19599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112397 = c[0]; const Value t271897 = c[1]; needObject(t271897); Value heat_112398 = get(t271897, NM(2528), SITE(179042)); Value s2_112399 = get(t271897, NM(103), SITE(179043)); Value y_112400 = get(t271897, NM(8), SITE(179044)); Value still13_112401 = get(t271897, NM(780), SITE(179045)); 
if (less(({ const Value t271898 = self; const Value t271900 = get(t271898, NM(174), SITE(179046)); const Value t271901 = add(t271900, dt_112397); set(t271898, NM(174), t271901, SITE(179047)); t271901; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t271902 = (less(get(self, NM(174), SITE(179049)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(179048))) - 0.03)); set(self, NM(174), Value(t271902), SITE(179050)); t271902; });
double n3_112402 = 0.0;
for (Walk t271903(get(get(heat_112398, NM(219), SITE(179051)), NM(1558), SITE(179052))); t271903.next();) { Value f3_112403 = t271903.now();
{
if (truthy(get(f3_112403, NM(1062), SITE(179053)))) {
continue;
}
if (({ double t271904 = n3_112402; (t271904 >= G.MOST21_5496); })) {
break;
}
double x_112404 = (num(get(f3_112403, NM(103), SITE(179054))) - num(s2_112399)); bool yes_112405 = (((!truthy(still13_112401) && !truthy(get(f3_112403, NM(143), SITE(179055)))) && less(get(f3_112403, NM(0), SITE(179056)), Value(0.0), 1)) && (std::fabs(x_112404) < G.FAR13_5497));
(void)({ const Value t271905 = self; ({ const Value t271906[] = {Value(n3_112402), Value(yes_112405), (yes_112405 ? made(SHAPE(1626), {Value(({ double t271907 = G.ID_5495; (t271907 + n3_112402); })), add(get(f3_112403, NM(495), SITE(179057)), Value(1000.0)), Value(x_112404), Value((num(get(f3_112403, NM(8), SITE(179058))) - num(y_112400))), get(f3_112403, NM(296), SITE(179059)), Value(({ double t271910 = Jround(num(get(f3_112403, NM(0), SITE(179060)))); (t271910 + (0.9 * num(({ const Value t271908[] = {({ const Value t271909 = get(f3_112403, NM(2026), SITE(179061)); truthy(t271909) ? t271909 : Value(0.0); })}; call(G.clamp4_264, undefined, t271908, uint32_t(1)); })))); }))}) : null)}; invoke(t271905, NM(844), SITE(179062), t271906, uint32_t(3)); }); });
(n3_112402 = (n3_112402 + 1.0));
}
}
{ for (; ({ double t271912 = n3_112402; (t271912 < G.MOST21_5496); }); (n3_112402 = (n3_112402 + 1.0))) {
(void)({ const Value t271913 = self; ({ const Value t271914[] = {Value(n3_112402), Value(false)}; invoke(t271913, NM(844), SITE(179063), t271914, uint32_t(2)); }); });
} }
return undefined;
}
// keep 165858
Value w19605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271970 = c[0]; needObject(t271970); Value v_112431 = get(t271970, NM(296), SITE(179110)); Value dt_112432 = get(t271970, NM(2636), SITE(179111)); Value t271971 = get(t271970, NM(2026), SITE(179112)); if (t271971.undef()) t271971 = Value(0.0); Value gas_112433 = t271971; Value t271972 = get(t271970, NM(191), SITE(179113)); if (t271972.undef()) t271972 = Value(0.0); Value foot8_112434 = t271972; Value t271973 = get(t271970, NM(4185), SITE(179114)); if (t271973.undef()) t271973 = Value(9.0); Value strong_112435 = t271973; 
if (!less(dt_112432, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179116))) ? get(self, NM(143), SITE(179115)) : null);
}
(void)({ const Value t271974 = self; const Value t271976 = get(t271974, NM(1069), SITE(179117)); const Value t271977 = add(t271976, dt_112432); set(t271974, NM(1069), t271977, SITE(179118)); t271977; });
if (equal(get(self, NM(1305), SITE(179119)), null)) {
(void)({ const Value t271978 = v_112431; set(self, NM(1305), t271978, SITE(179120)); t271978; });
}
if (less(get(self, NM(1069), SITE(179121)), Value(0.15), 1)) {
{
(void)({ const Value t271979 = self; const Value t271981 = get(t271979, NM(2663), SITE(179122)); const Value t271982 = add(t271981, Value((({ Value t271985 = ({ const Value t271983[] = {Value(({ double t271984 = (num(get(self, NM(1305), SITE(179123))) - num(v_112431)); (t271984 / num(get(self, NM(1069), SITE(179124)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp30_5499, undefined, t271983, uint32_t(3)); }); (num(t271985) - num(get(self, NM(2663), SITE(179125)))); }) * 0.6))); set(t271979, NM(2663), t271982, SITE(179126)); t271982; });
(void)({ const Value t271986 = v_112431; set(self, NM(1305), t271986, SITE(179127)); t271986; });
(void)({ const double t271987 = 0.0; set(self, NM(1069), Value(t271987), SITE(179128)); t271987; });
}
}
double over25_112436 = (num(v_112431) - num(get(self, NM(13), SITE(179129))));
if (((over25_112436 < (-2.5)) || less(v_112431, Value(3.0), 0))) {
{
(void)({ const bool t271988 = false; set(self, NM(220), Value(t271988), SITE(179130)); t271988; });
(void)({ const double t271990 = ({ const double t271989 = 0.0; set(self, NM(495), Value(t271989), SITE(179131)); t271989; }); set(self, NM(129), Value(t271990), SITE(179132)); t271990; });
return null;
}
}
(void)({ const bool t271991 = true; set(self, NM(220), Value(t271991), SITE(179133)); t271991; });
double want_112437 = ((over25_112436 > 0.0) ? ({ double t271992 = (num(strong_112435) * 0.9); Jmin(t271992, ((num(strong_112435) * 0.6) + (over25_112436 * 2.2))); }) : 0.0);
if ((over25_112436 > 0.25)) {
{
Value to2_112438 = ({ const Value t271993[] = {({ double t271995 = (want_112437 / num(strong_112435)); add(Value(t271995), ({ const Value t271994[] = {Value(((want_112437 - num(get(self, NM(2663), SITE(179134)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp30_5499, undefined, t271994, uint32_t(3)); })); })}; call(G.clamp30_5499, undefined, t271993, uint32_t(1)); });
(void)({ const Value t271996 = self; const Value t271998 = get(t271996, NM(129), SITE(179135)); const Value t271999 = add(t271998, ({ const Value t272000[] = {Value((num(to2_112438) - num(get(self, NM(129), SITE(179136))))), Value(((-4.0) * num(dt_112432))), Value((5.0 * num(dt_112432)))}; call(G.clamp30_5499, undefined, t272000, uint32_t(3)); })); set(t271996, NM(129), t271999, SITE(179137)); t271999; });
}
} else {
(void)({ const double t272002 = Jmax(0.0, ({ Value t272001 = get(self, NM(129), SITE(179138)); (num(t272001) - (3.0 * num(dt_112432))); })); set(self, NM(129), Value(t272002), SITE(179139)); t272002; });
}
return ({ const Value t272004 = made(SHAPE(2700), {Value(Jmax(num(foot8_112434), num(get(self, NM(129), SITE(179140))))), Value((less(get(self, NM(129), SITE(179141)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_112433), Jpow(num(({ const Value t272003[] = {Value(((-over25_112436) / 2.5))}; call(G.clamp30_5499, undefined, t272003, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t272004, SITE(179142)); t272004; });
}
// function 167196
Value w19721(const Call& c) { (void)c;   const Value o_112872 = c.fn->held_()[0];  Value q3_112873 = c[0]; Value i2_112874 = c[1]; 
return Value((std::fabs((num(q3_112873) - num(({ const Value t273964 = element(o_112872, i2_112874); !t273964.none() ? t273964 : Value((-1.0)); })))) > 0.004));
}
// round 169639
Value w19961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_113985 = c[0]; Value H7_113986 = c[1]; Value x_113987 = c[2]; Value k_113988 = c[3]; 
Value X_113989 = get(self, NM(1556), SITE(184623)); Value home2_113990 = ({ const Value t277303 = X_113989; ({ const Value t277304[] = {get(o_113985, NM(776), SITE(184624)), x_113987}; invoke(t277303, NM(8), SITE(184625), t277304, uint32_t(2)); }); });
Value b_113991 = null; double gap3_113992 = ({ double t277306 = (25.0 + (2.5 * num(get(o_113985, NM(296), SITE(184626))))); (t277306 + (({ Value t277305 = get(o_113985, NM(296), SITE(184627)); (num(t277305) * num(get(o_113985, NM(296), SITE(184628)))); }) / 4.0)); });
{ double j_113997 = 0.0;
for (; ({ double t277308 = j_113997; less(Value(t277308), get(H7_113986, NM(126), SITE(184629)), 0); }); (j_113997 = (j_113997 + 1.0))) {
{
Value q2_113998 = ({ Value t277309 = get(H7_113986, NM(292), SITE(184630)); element(t277309, j_113997); });
if (((!truthy(get(q2_113998, NM(3909), SITE(184631))) || less(get(q2_113998, NM(296), SITE(184632)), Value(4.0), 1)) || (!truthy(get(q2_113998, NM(143), SITE(184633))) && !less(get(q2_113998, NM(2024), SITE(184634)), Value(1.0), 1)))) {
continue;
}
double g_113999 = ({ double t277312 = ({ Value t277310 = get(q2_113998, NM(103), SITE(184635)); (num(t277310) - num(get(o_113985, NM(103), SITE(184636)))); }); (t277312 - (num(({ Value t277311 = get(q2_113998, NM(85), SITE(184637)); add(t277311, get(o_113985, NM(85), SITE(184638))); })) / 2.0)); });
if ((((g_113999 > gap3_113992) || (g_113999 < (({ double t277313 = (-num(get(q2_113998, NM(85), SITE(184639)))); (t277313 - num(get(o_113985, NM(85), SITE(184640)))); }) - 3.0))) || ({ double t277315 = std::fabs((num(get(q2_113998, NM(8), SITE(184641))) - num(home2_113990))); (t277315 > ((num(({ Value t277314 = get(q2_113998, NM(4), SITE(184642)); add(t277314, get(o_113985, NM(4), SITE(184643))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_113991 = q2_113998);
(void)(gap3_113992 = g_113999);
}
} }
if (truthy(({ const bool t277316 = !truthy(b_113991); t277316 ? Value(t277316) : get(o_113985, NM(3786), SITE(184644)); }))) {
{
(void)({ const Value t277318 = ({ const Value t277317 = null; set(o_113985, NM(474), t277317, SITE(184645)); t277317; }); set(o_113985, NM(1290), t277318, SITE(184646)); t277318; });
return undefined;
}
}
(void)({ const Value t277319 = b_113991; set(o_113985, NM(1290), t277319, SITE(184647)); t277319; });
double h4_113993 = (num(({ Value t277320 = get(b_113991, NM(4), SITE(184648)); add(t277320, get(o_113985, NM(4), SITE(184649))); })) / 2.0);
if (((!equal(get(o_113985, NM(474), SITE(184650)), null) && (std::fabs(({ Value t277321 = get(o_113985, NM(474), SITE(184651)); (num(t277321) - num(get(b_113991, NM(8), SITE(184652)))); })) > (h4_113993 + 0.3))) && ({ double t277323 = gap3_113992; (t277323 < (7.0 + (({ Value t277322 = get(o_113985, NM(296), SITE(184653)); (num(t277322) * num(get(o_113985, NM(296), SITE(184654)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t277324 = null; set(o_113985, NM(474), t277324, SITE(184655)); t277324; });
Value lo_113994 = add(({ Value t277325 = element(get(X_113989, NM(595), SITE(184656)), k_113988); add(t277325, Value((num(get(o_113985, NM(4), SITE(184657))) / 2.0))); }), Value(0.1)); double hi_113995 = (({ double t277330 = ({ Value t277329 = element(get(X_113989, NM(12), SITE(184658)), k_113988); Jmin(num(t277329), num(({ Value t277328 = get(X_113989, NM(12), SITE(184659)); element(t277328, ({ const Value t277326 = X_113989; ({ const Value t277327[] = {add(add(x_113987, Value(gap3_113992)), Value(12.0))}; invoke(t277326, NM(152), SITE(184660), t277327, uint32_t(1)); }); })); }))); }); (t277330 - (num(get(o_113985, NM(4), SITE(184661))) / 2.0)); }) - 0.1); double one11_113996 = (({ double t277331 = (hi_113995 - num(get(b_113991, NM(8), SITE(184662)))); (t277331 > (num(get(b_113991, NM(8), SITE(184663))) - num(lo_113994))); }) ? 1.0 : (-1.0));
for (Walk t277332(listed({Value(one11_113996), Value((-one11_113996))})); t277332.next();) { Value d_114000 = t277332.now();
{
Value z_114001 = ({ const Value t277333[] = {({ Value t277334 = get(b_113991, NM(8), SITE(184664)); add(t277334, Value((num(d_114000) * (h4_113993 + 0.85)))); }), lo_113994, Value(hi_113995)}; call(G.clamp4_264, undefined, t277333, uint32_t(3)); });
if ((std::fabs((num(z_114001) - num(get(b_113991, NM(8), SITE(184665))))) < (h4_113993 + 0.35))) {
continue;
}
bool free4_114002 = ({ double t277335 = gap3_113992; (t277335 < (16.0 + (1.6 * num(get(o_113985, NM(296), SITE(184666)))))); });
{ double j_114003 = 0.0;
for (; (({ double t277337 = j_114003; less(Value(t277337), get(H7_113986, NM(126), SITE(184667)), 0); }) && free4_114002); (j_114003 = (j_114003 + 1.0))) {
{
Value q2_114004 = ({ Value t277338 = get(H7_113986, NM(292), SITE(184668)); element(t277338, j_114003); });
if (((equal(q2_114004, o_113985) || equal(q2_114004, b_113991)) || (((!truthy(get(q2_114004, NM(3909), SITE(184669))) && ({ Value t277339 = get(q2_114004, NM(103), SITE(184670)); less(t277339, get(o_113985, NM(103), SITE(184671)), 0); })) && ({ Value t277340 = get(q2_114004, NM(776), SITE(184672)); equal(t277340, get(o_113985, NM(776), SITE(184673))); })) && equal(get(q2_114004, NM(474), SITE(184674)), null)))) {
continue;
}
double w_114005 = ((num(({ Value t277341 = get(q2_114004, NM(4), SITE(184675)); add(t277341, get(o_113985, NM(4), SITE(184676))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114004, NM(8), SITE(184677))) - num(z_114001))) > w_114005) && (std::fabs((num((truthy(get(q2_114004, NM(3909), SITE(184680))) ? get(q2_114004, NM(792), SITE(184678)) : get(q2_114004, NM(428), SITE(184679)))) - num(z_114001))) > w_114005))) {
continue;
}
double e_114006 = ({ Value t277342 = get(q2_114004, NM(103), SITE(184681)); (num(t277342) - num(get(o_113985, NM(103), SITE(184682)))); }); double L5_114007 = (num(({ Value t277343 = get(q2_114004, NM(85), SITE(184683)); add(t277343, get(o_113985, NM(85), SITE(184684))); })) / 2.0);
if (((e_114006 > 0.0) ? ((less(Value((e_114006 - L5_114007)), add(({ double t277344 = gap3_113992; add(Value(t277344), get(b_113991, NM(85), SITE(184685))); }), Value(8.0)), 0) && less(get(q2_114004, NM(296), SITE(184686)), Value(6.0), 0)) || (e_114006 < L5_114007)) : (((-e_114006) - L5_114007) < Jmax(5.0, (({ Value t277345 = add(get(q2_114004, NM(296), SITE(184687)), Value(2.0)); (num(t277345) - Jmin(num(get(o_113985, NM(296), SITE(184688))), 4.0)); }) * 4.0))))) {
(void)(free4_114002 = false);
}
}
} }
if (free4_114002) {
{
(void)({ const Value t277346 = z_114001; set(o_113985, NM(474), t277346, SITE(184689)); t277346; });
(void)({ const double t277347 = (less(d_114000, Value(0.0), 1) ? (-1.0) : 1.0); set(o_113985, NM(653), Value(t277347), SITE(184690)); t277347; });
(void)({ const double t277348 = 0.0; set(o_113985, NM(4211), Value(t277348), SITE(184691)); t277348; });
return undefined;
}
}
}
}
return undefined;
}
// wake 170092
Value w19997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114141 = c[0]; 
Value X_114142 = get(self, NM(1556), SITE(185276)); Value n3_114143 = ({ const Value t277824[] = {made(SHAPE(2790), {get(b_114141, NM(495), SITE(185277)), get(b_114141, NM(2010), SITE(185278)), get(b_114141, NM(449), SITE(185279)), get(b_114141, NM(425), SITE(185280))}), X_114142, get(self, NM(702), SITE(185281)), get(self, NM(61), SITE(185282))}; construct(G.Rival_5274, t277824, uint32_t(4)); });
for (Walk t277825(listed({TX(3057), TX(295), TX(6144), TX(1811), TX(14902), TX(14903), TX(14904), TX(14905), TX(2915), TX(3019), TX(14906), TX(5437), TX(1396), TX(80), TX(5062), TX(3274), TX(40), TX(14907), TX(13887), TX(14908)})); t277825.next();) { Value k_114147 = t277825.now();
(void)({ const Value t277826 = element(b_114141, k_114147); put(n3_114143, k_114147, t277826); t277826; });
}
if (!truthy(get(self, NM(1127), SITE(185283)))) {
(void)({ const double t277827 = 0.0; set(n3_114143, NM(296), Value(t277827), SITE(185284)); t277827; });
}
(void)({ const Value t277828 = get(n3_114143, NM(8), SITE(185285)); set(n3_114143, NM(792), t277828, SITE(185286)); t277828; });
(void)({ const double t277829 = (truthy(get(self, NM(1127), SITE(185287))) ? 9.0 : 0.0); set(n3_114143, NM(2516), Value(t277829), SITE(185288)); t277829; });
(void)({ Value t277831 = get(n3_114143, NM(302), SITE(185290)); ({ const Value t277830 = get(n3_114143, NM(296), SITE(185289)); set(t277831, NM(296), t277830, SITE(185291)); t277830; }); });
(void)({ Value t277834 = get(n3_114143, NM(302), SITE(185295)); ({ const Value t277833 = ({ const Value t277832[] = {get(b_114141, NM(38), SITE(185292)), Value(1.0), get(get(n3_114143, NM(806), SITE(185293)), NM(2052), SITE(185294))}; call(G.clamp4_264, undefined, t277832, uint32_t(3)); }); set(t277834, NM(38), t277833, SITE(185296)); t277833; }); });
(void)({ Value t277837 = get(n3_114143, NM(302), SITE(185300)); ({ const double t277836 = ({ Value t277835 = get(b_114141, NM(0), SITE(185297)); Jmin(num(t277835), num(get(get(n3_114143, NM(806), SITE(185298)), NM(24), SITE(185299)))); }); set(t277837, NM(0), Value(t277836), SITE(185301)); t277836; }); });
(void)({ const Value t277838 = get(b_114141, NM(1606), SITE(185302)); set(n3_114143, NM(12), t277838, SITE(185303)); t277838; });
for (Walk t277839(listed({get(self, NM(3900), SITE(185304)), get(self, NM(2165), SITE(185305)), get(self, NM(3729), SITE(185306)), get(self, NM(292), SITE(185307))})); t277839.next();) { Value l_114148 = t277839.now();
(void)f19998(l_114148, b_114141, n3_114143);
}
if (truthy(get(b_114141, NM(1606), SITE(185308)))) {
{
(void)({ const Value t277840 = get(self, NM(2165), SITE(185309)); ({ const Value t277841[] = {n3_114143}; invoke(t277840, NM(2), SITE(185310), t277841, uint32_t(1)); }); });
(void)({ const Value t277842 = get(self, NM(200), SITE(185311)); ({ const Value t277843[] = {({ const Value t277844 = get(self, NM(200), SITE(185312)); ({ const Value t277845[] = {b_114141}; invoke(t277844, NM(229), SITE(185313), t277845, uint32_t(1)); }); }), Value(1.0)}; invoke(t277842, NM(526), SITE(185314), t277843, uint32_t(2)); }); });
}
} else {
(void)({ const Value t277846 = get(self, NM(3911), SITE(185315)); ({ const Value t277847[] = {({ const Value t277848 = get(self, NM(3911), SITE(185316)); ({ const Value t277849[] = {b_114141}; invoke(t277848, NM(229), SITE(185317), t277849, uint32_t(1)); }); }), Value(1.0)}; invoke(t277846, NM(526), SITE(185318), t277847, uint32_t(2)); }); });
}
return n3_114143;
}
// act 171018
Value w20038(const Call& c) { (void)c;     Value x_114287 = c[0]; Value k_114288 = c[1]; 
(void)({ Value t278289 = get(x_114287, NM(116), SITE(185862)); ({ const double t278288 = (equal(k_114288, TX(14931)) ? 1.0 : 0.0); set(t278289, NM(845), Value(t278288), SITE(185863)); t278288; }); });
return undefined;
}
// only 171150
Value w20076(const Call& c) { (void)c;     Value x_114323 = c[0]; 
return get(x_114323, NM(154), SITE(185883));
}
// then 171641
Value w20218(const Call& c) { (void)c;     Value x_114453 = c[0]; Value k_114454 = c[1]; 
return ({ Arr* t278397 = array(2); spread(t278397, (equal(k_114454, TX(2385)) ? listed({listed({TX(2), TX(15662), TX(15663)})}) : listed({listed({TX(2), TX(15646)}), listed({TX(2651), TX(15664), TX(15665)})}))); t278397->push(listed({TX(2), TX(15666)})); Value{t278397}; });
}
// function 171883
Value w20298(const Call& c) { Globals& G = *now_; (void)c;     Value x_114534 = c[0]; 
return ({ const Value t278466 = ({ const Value t278464[] = {x_114534}; call(G.open8_5676, undefined, t278464, uint32_t(1)); }); truthy(t278466) ? t278466 : ({ const Value t278465[] = {x_114534}; call(G.night9_5677, undefined, t278465, uint32_t(1)); }); });
}
// function 171885
Value w20301(const Call& c) { Globals& G = *now_; (void)c;     Value x_114537 = c[0]; 
return ({ const Value t278470 = ({ const Value t278468[] = {x_114537}; call(G.told2_5662, undefined, t278468, uint32_t(1)); }); truthy(t278470) ? t278470 : ({ const Value t278469[] = {x_114537}; call(G.open8_5676, undefined, t278469, uint32_t(1)); }); });
}
// has8 172676
Value w20379(const Call& c) { (void)c;     Value car3_114667 = c[0]; Value f3_114668 = c[1]; 
return ({ const Value t278641 = get(car3_114667, NM(2131), SITE(186317)); ({ const Value t278642[] = {Value(function(w20380, "", 1, {f3_114668}, 2))}; invoke(t278641, NM(73), SITE(186318), t278642, uint32_t(1)); }); });
}
// basis 172757
Value w20409(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114737 = c[0]; Value t278764 = c[1]; if (t278764.undef()) t278764 = Value(2.0); Value dist_114738 = t278764; Value t278765 = c[2]; if (t278765.undef()) t278765 = TX(2); Value ground8_114739 = t278765; 
Value n3_114740 = lengthOf(({ const Value t278766[] = {car3_114737, dist_114738, ground8_114739}; call(G.lastRuns_5812, undefined, t278766, uint32_t(3)); }), SITE(186413));
if (truthy(n3_114740)) {
return (less(n3_114740, Value(1.0), 1) ? TX(3169) : TX(2593));
}
return (truthy(({ const Value t278771 = ({ const Value t278767 = listed({dist_114738, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t278768[] = {Value(function(w20410, "", 1, {car3_114737}, 2))}; invoke(t278767, NM(73), SITE(186414), t278768, uint32_t(1)); }); }); truthy(t278771) ? t278771 : ({ const Value t278770 = ground8_114739; !truthy(t278770) ? t278770 : lengthOf(({ const Value t278769[] = {car3_114737, dist_114738}; call(G.lastRuns_5812, undefined, t278769, uint32_t(2)); }), SITE(186415)); }); })) ? TX(3049) : TX(15495));
}
// shiftPay 172770
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114754 = c[0]; 
return Value(({ double t278794 = G.SHIFT_5764; (t278794 + (5.0 * Jround((num(get(s2_114754, NM(91), SITE(186436))) * 0.3)))); }));
}
// function 173259
Value w20500(const Call& c) { (void)c;     Value c3_114889 = c[0]; 
return Value(f5767(c3_114889, undefined, undefined));
}
// ok 173311
Value w20505(const Call& c) { (void)c;     Value s2_114897 = c[0]; 
return ({ const Value t279069 = get(s2_114897, NM(1508), SITE(186634)); ({ const Value t279070[] = {Value(function(w20506, "", 1, {}, 2))}; invoke(t279069, NM(73), SITE(186635), t279070, uint32_t(1)); }); });
}
// text 173325
Value w20547(const Call& c) { (void)c;      
return TX(15978);
}
// title 173329
Value w20560(const Call& c) { (void)c;      
return TX(15985);
}
// final 173783
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115101 = c[0]; Value id_115102 = c[1]; Value fd_115103 = c[2]; Value t279725 = c[3]; if (t279725.undef()) t279725 = TX(3153); Value who3_115104 = t279725; 
(void)({ const Value t279726[] = {s2_115101}; call(G.free2_5893, undefined, t279726, uint32_t(1)); });
Value c2_115105 = ({ const Value t279727[] = {s2_115101, id_115102}; call(G.own8_5820, undefined, t279727, uint32_t(2)); }); Value p_115106 = ({ const Value t279728[] = {({ Value t279730; t279730 = ({ const Value t279731 = c2_115105; if (t279731.none()) goto L279729; get(t279731, NM(495), SITE(187125)); }); L279729: t279730; }), who3_115104}; call(G.finalPrice_5899, undefined, t279728, uint32_t(2)); });
(void)({ const Value t279732[] = {({ const Value t279741 = ({ const Value t279739 = ({ const Value t279736 = ({ const Value t279733 = c2_115105; !truthy(t279733) ? t279733 : Value(!truthy(get(c2_115105, NM(2132), SITE(187126)))); }); !truthy(t279736) ? t279736 : Value(({ Value t279735 = get(c2_115105, NM(143), SITE(187127)); less(t279735, ({ const Value t279734[] = {s2_115101}; call(G.stamp2_5819, undefined, t279734, uint32_t(1)); }), 2); })); }); !truthy(t279739) ? t279739 : ({ const Value t279737 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t279738[] = {Value(num(fd_115103))}; invoke(t279737, NM(443), SITE(187128), t279738, uint32_t(1)); }); }); }); !truthy(t279741) ? t279741 : Value(({ Value t279740 = get(c2_115105, NM(2139), SITE(187129)); !equal(t279740, Value(num(fd_115103))); })); }), TX(16078)}; call(G.need2_5892, undefined, t279732, uint32_t(2)); });
(void)({ const Value t279742[] = {s2_115101, p_115106}; call(G.cash_5895, undefined, t279742, uint32_t(2)); });
if (equal(who3_115104, TX(3153))) {
(void)({ const Value t279743[] = {s2_115101}; call(G.evening_5894, undefined, t279743, uint32_t(1)); });
}
(void)({ double t279744 = (-num(p_115106)); f5762(s2_115101, Value(t279744), (equal(who3_115104, TX(3153)) ? TX(3192) : TX(3204))); });
(void)({ const double t279745 = num(fd_115103); set(c2_115105, NM(2139), Value(t279745), SITE(187130)); t279745; });
return undefined;
}
// next 174215
Value w20676(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115225 = c[0]; 
Value e_115226 = get(s2_115225, NM(2239), SITE(187599));
(void)({ const Value t280335[] = {Value(equal(({ Value t280337; t280337 = ({ const Value t280338 = e_115226; if (t280338.none()) goto L280336; get(t280338, NM(1912), SITE(187600)); }); L280336: t280337; }), TX(3305))), TX(16039)}; call(G.need2_5892, undefined, t280335, uint32_t(2)); });
(void)f5884(s2_115225);
return undefined;
}
// function 175605
Value w20894(const Call& c) { (void)c;     Value x_115653 = c[0]; Value k_115654 = c[1]; 
return listed({add(k_115654, Value(1.0)), get(x_115653, NM(91), SITE(189270)), get(x_115653, NM(2273), SITE(189271)), get(x_115653, NM(2295), SITE(189272))});
}
// function 175735
Value w20947(const Call& c) { (void)c;   const Value n3_115753 = c.fn->held_()[0];  Value x_115754 = c[0]; 
return Value(equal(element(x_115754, 0.0), n3_115753));
}
// drive 175787
Value w20957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_115773 = c[0]; const Value t282267 = c[1]; needObject(t282267); Value done2_115774 = get(t282267, NM(1072), SITE(189608)); Value home2_115775 = get(t282267, NM(715), SITE(189609)); Value t282268 = get(t282267, NM(147), SITE(189610)); if (t282268.undef()) t282268 = Value(object()); Value more8_115776 = t282268; 
const Value t282269 = get(self, NM(3849), SITE(189611)); needObject(t282269); Value S44_115777 = get(t282269, NM(846), SITE(189612)); Value go4_115778 = get(t282269, NM(1127), SITE(189613));
(void)({ const Value t282270 = self; ({ const Value t282271[] = {made(SHAPE(2907), {Value(true), car3_115773, done2_115774, home2_115775, more8_115776, construct(global(NM(306), SITE(189614)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t282270, NM(137), SITE(189615), t282271, uint32_t(1)); }); });
(void)({ const Value t282273 = ({ Obj* t282272 = object(3); copyInto(t282272, get(S44_115777, NM(2536), SITE(189616))); t282272->put(NM(2537), Value(2.0)); t282272->put(NM(710), Value(1.0)); Value{t282272}; }); set(S44_115777, NM(2536), t282273, SITE(189617)); t282273; });
(void)({ const Value t282274 = TX(2); set(S44_115777, NM(1221), t282274, SITE(189618)); t282274; });
Value t_115779 = ({ const Value t282275 = get(self, NM(3849), SITE(189619)); invoke(t282275, NM(3843), SITE(189620), nullptr, uint32_t(0)); });
Value y_115780 = ({ const Value t282276 = get(more8_115776, NM(602), SITE(189621)); truthy(t282276) ? t282276 : Value(object()); });
(void)({ const Value t282277 = t_115779; ({ const Value t282278[] = {({ Obj* t282279 = object(3); copyInto(t282279, y_115780); t282279->put(NM(4), (truthy(get(y_115780, NM(4), SITE(189624))) ? ({ const Value t282280 = G.WEATHERS_2337; ({ const Value t282281[] = {get(y_115780, NM(4), SITE(189622))}; invoke(t282280, NM(229), SITE(189623), t282281, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t282279->put(NM(104), ({ const Value t282282 = self; ({ const Value t282283[] = {get(more8_115776, NM(104), SITE(189625))}; invoke(t282282, NM(428), SITE(189626), t282283, uint32_t(1)); }); })); Value{t282279}; })}; invoke(t282277, NM(2587), SITE(189627), t282278, uint32_t(1)); }); });
(void)({ const Value t282284[] = {TX(3061)}; call(go4_115778, undefined, t282284, uint32_t(1)); });
(void)({ const Value t282285 = global(NM(50), SITE(189628)); ({ const Value t282286[] = {get(S44_115777, NM(680), SITE(189629)), made(SHAPE(2908), {get(t_115779, NM(2590), SITE(189630)), Value(true)})}; invoke(t282285, NM(55), SITE(189631), t282286, uint32_t(2)); }); });
(void)({ const Value t282288 = (truthy(get(more8_115776, NM(1620), SITE(189634))) ? ({ Value t282287 = get(t_115779, NM(2590), SITE(189632)); add(t282287, Value((num(get(more8_115776, NM(1620), SITE(189633))) * 1000.0))); }) : Value(0.0)); set(t_115779, NM(792), t282288, SITE(189635)); t282288; });
return undefined;
}
// function 175973
Value w20977(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t282553 = self; ({ const Value t282554[] = {Value(0.0)}; invoke(t282553, NM(2942), SITE(189985), t282554, uint32_t(1)); }); });
}
// hear 176030
Value w20990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_115900 = c[0]; Value broke_115901 = c[1]; Value hand7_115902 = c[2]; 
const Value t282680 = get(self, NM(3849), SITE(190174)); needObject(t282680); Value S44_115903 = get(t282680, NM(846), SITE(190175)); Value host5_115904 = get(t282680, NM(2414), SITE(190176));
if (!truthy(car3_115900)) {
return ({ const Value t282681 = self; invoke(t282681, NM(2334), SITE(190177), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_115903, NM(680), SITE(190178)))) {
return undefined;
}
if (!truthy(get(self, NM(1308), SITE(190179)))) {
(void)({ const Value t282682 = self; ({ const Value t282683[] = {made(SHAPE(2914), {Value(true), car3_115900, Value(true)})}; invoke(t282682, NM(137), SITE(190180), t282683, uint32_t(1)); }); });
}
(void)({ const Value t282684 = car3_115900; set(get(S44_115903, NM(680), SITE(190181)), NM(1137), t282684, SITE(190182)); t282684; });
(void)({ const Value t282685 = get(car3_115900, NM(495), SITE(190183)); set(S44_115903, NM(495), t282685, SITE(190184)); t282685; });
(void)({ const Value t282686 = ({ 0.0; undefined; }); set(S44_115903, NM(2530), t282686, SITE(190185)); t282686; });
(void)({ const Value t282687 = TX(2385); set(S44_115903, NM(1221), t282687, SITE(190186)); t282687; });
if (truthy(hand7_115902)) {
(void)({ const Value t282689 = ({ Obj* t282688 = object(2); copyInto(t282688, get(S44_115903, NM(2536), SITE(190187))); t282688->put(NM(766), Value(2.0)); Value{t282688}; }); set(S44_115903, NM(2536), t282689, SITE(190188)); t282689; });
}
(void)({ const Value t282690 = get(self, NM(3849), SITE(190189)); invoke(t282690, NM(3947), SITE(190190), nullptr, uint32_t(0)); });
(void)({ const Value t282691[] = {get(self, NM(221), SITE(190192))}; call(global(NM(2544), SITE(190191)), undefined, t282691, uint32_t(1)); });
(void)({ const Value t282692 = host5_115904; ({ const Value t282693[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t282692, NM(2527), SITE(190193), t282693, uint32_t(2)); }); });
if (truthy(hand7_115902)) {
{
(void)({ const Value t282694 = host5_115904; ({ const Value t282695[] = {TX(3008), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t282694, NM(2527), SITE(190194), t282695, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_115905 = ({ const Value t282696 = global(NM(218), SITE(190195)); invoke(t282696, NM(219), SITE(190196), nullptr, uint32_t(0)); });
(void)({ const Value t282697 = host5_115904; ({ const Value t282698[] = {TX(3008), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t282697, NM(2527), SITE(190197), t282698, uint32_t(2)); }); });
(void)({ const Value t282699[] = {Value(function(w20991, "", 0, {host5_115904, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(190198)), undefined, t282699, uint32_t(2)); });
(void)({ const Value t282701 = ({ const Value t282700[] = {Value(function(w20992, "", 0, {host5_115904, t0_115905, broke_115901, S44_115903, car3_115900, self}, 2)), Value(60.0)}; call(global(NM(2547), SITE(190199)), undefined, t282700, uint32_t(2)); }); set(self, NM(221), t282701, SITE(190200)); t282701; });
return undefined;
}
// HIGH 176082
Value w20998(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5998);
}
// function 176336
Value w21011(const Call& c) { (void)c;   Box* s2_115917 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_115917->v = Value(Jmod((num(s2_115917->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// kettle 177580
Value w21184(const Call& c) { (void)c;     Value p_116294 = c[0]; Value t_116295 = c[1]; Value boil_116296 = c[2]; 
double j_116297 = (truthy(boil_116296) ? (std::sin((num(t_116295) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t283656 = p_116294; ({ const Value t283657[] = {Value(j_116297), Value(0.0), Value(function(w21185, "", 1, {}, 2))}; invoke(t283656, NM(664), SITE(191102), t283657, uint32_t(3)); }); });
{ double n3_116299 = 0.0;
for (; ({ double t283659 = n3_116299; (t283659 < (truthy(boil_116296) ? 5.0 : 2.0)); }); (n3_116299 = (n3_116299 + 1.0))) {
{
Value u_116300 = ({ double t283660 = (truthy(boil_116296) ? 0.9 : 0.28); double t283661 = n3_116299; f417(t_116295, t283660, t283661, Value((truthy(boil_116296) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t283662 = p_116294; ({ const Value t283663[] = {Value(({ double t283665 = (0.3 + (num(u_116300) * (truthy(boil_116296) ? 0.3 : 0.06))); (t283665 + (0.02 * std::sin(({ double t283664 = (num(t_116295) * 2.0); (t283664 + n3_116299); })))); })), Value((0.16 + (num(u_116300) * 0.42))), Value((0.025 + (num(u_116300) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t283666 = (truthy(boil_116296) ? 0.5 : 0.22); (t283666 * std::sin((num(u_116300) * M_PI))); }))}; invoke(t283662, NM(524), SITE(191103), t283663, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 178506
Value w21325(const Call& c) { (void)c;      
return Value(1.0);
}
// at 179892
Value w21498(const Call& c) { (void)c;   const Value a2_117006 = c.fn->held_()[0];  Value t_117008 = c[0]; 
Value q2_117009 = ({ const Value t285597 = a2_117006; ({ const Value t285598[] = {t_117008}; invoke(t285597, NM(81), SITE(192543), t285598, uint32_t(1)); }); });
return ({ Obj* t285599 = object(2); copyInto(t285599, q2_117009); t285599->put(NM(158), ({ Arr* t285600 = array(1); spread(t285600, ({ const Value t285601 = get(q2_117009, NM(158), SITE(192544)); truthy(t285601) ? t285601 : Value(array()); })); Value{t285600}; })); Value{t285599}; });
}
// function 179959
Value w21512(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117051 = c[0]; 
const Value t285730 = c2_117051; needObject(t285730); Value P15_117052 = get(t285730, NM(876), SITE(192628)); Value w_117053 = ({ const Value t285731[] = {TX(3153), get(P15_117052, NM(715), SITE(192629))}; construct(G.Way2_6032, t285731, uint32_t(2)); });
(void)({ const Value t285746 = ({ const Value t285744 = ({ const Value t285742 = ({ const Value t285740 = ({ const Value t285738 = ({ const Value t285736 = ({ const Value t285734 = ({ const Value t285732 = w_117053; ({ const Value t285733[] = {Value(1.0)}; invoke(t285732, NM(169), SITE(192630), t285733, uint32_t(1)); }); }); ({ const Value t285735[] = {TX(1381), Value(3.4), made(SHAPE(184), {TX(4619), TX(4376)})}; invoke(t285734, NM(1131), SITE(192631), t285735, uint32_t(3)); }); }); ({ const Value t285737[] = {TX(1442), Value(1.6)}; invoke(t285736, NM(1131), SITE(192632), t285737, uint32_t(2)); }); }); ({ const Value t285739[] = {TX(1381), Value(2.6), made(SHAPE(2955), {TX(4619), TX(4376), made(SHAPE(1063), {Value(0.6)})})}; invoke(t285738, NM(1131), SITE(192633), t285739, uint32_t(3)); }); }); ({ const Value t285741[] = {TX(1382), Value(1.4)}; invoke(t285740, NM(1131), SITE(192634), t285741, uint32_t(2)); }); }); ({ const Value t285743[] = {TX(1381), Value(2.4), made(SHAPE(184), {TX(4619), TX(4376)})}; invoke(t285742, NM(1131), SITE(192635), t285743, uint32_t(3)); }); }); ({ const Value t285745[] = {TX(1261), Value(1.4)}; invoke(t285744, NM(1131), SITE(192636), t285745, uint32_t(2)); }); }); invoke(t285746, NM(101), SITE(192637), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117053, NM(174), SITE(192638)), Value(array()), Value(array()), Value(function(w21513, "at", 1, {w_117053, P15_117052}, 2))});
}
// function 179970
Value w21518(const Call& c) { (void)c;   const Value x_117060 = c.fn->held_()[0];  Value p_117064 = c[0]; 
return ({ const Value t285770 = p_117064; ({ const Value t285771[] = {Value((num(x_117060) - 0.56)), Value(0.0), Value(function(w21519, "", 1, {}, 2))}; invoke(t285770, NM(664), SITE(192657), t285771, uint32_t(3)); }); });
}
// function 179991
Value w21525(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117079 = c[0]; 
const Value t285816 = c2_117079; needObject(t285816); Value P15_117080 = get(t285816, NM(876), SITE(192687)); Value x_117081 = add(get(get(get(P15_117080, NM(81), SITE(192688)), NM(1080), SITE(192689)), NM(7), SITE(192690)), Value(0.9)); Value w_117082 = ({ const Value t285817[] = {TX(3153), get(P15_117080, NM(715), SITE(192691)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t285817, uint32_t(3)); });
(void)({ const Value t285820 = ({ const Value t285818 = w_117082; ({ const Value t285819[] = {x_117081, Value(1.0)}; invoke(t285818, NM(1127), SITE(192692), t285819, uint32_t(2)); }); }); ({ const Value t285821[] = {Value(1.0)}; invoke(t285820, NM(169), SITE(192693), t285821, uint32_t(1)); }); });
Value t0_117083 = get(w_117082, NM(174), SITE(192694));
(void)({ const Value t285830 = ({ const Value t285828 = ({ const Value t285826 = ({ const Value t285824 = ({ const Value t285822 = w_117082; ({ const Value t285823[] = {TX(286), Value(3.2), made(SHAPE(2956), {TX(1227), made(SHAPE(1088), {listed({Value(0.12), Value(0.34)})})})}; invoke(t285822, NM(1131), SITE(192695), t285823, uint32_t(3)); }); }); ({ const Value t285825[] = {TX(500), Value(0.8)}; invoke(t285824, NM(1131), SITE(192696), t285825, uint32_t(2)); }); }); ({ const Value t285827[] = {TX(1209), Value(1.8), made(SHAPE(1039), {made(SHAPE(1063), {Value((-0.3))})})}; invoke(t285826, NM(1131), SITE(192697), t285827, uint32_t(3)); }); }); ({ const Value t285829[] = {get(P15_117080, NM(715), SITE(192698)), Value(1.0)}; invoke(t285828, NM(1127), SITE(192699), t285829, uint32_t(2)); }); }); invoke(t285830, NM(101), SITE(192700), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117082, NM(174), SITE(192701)), Value(array()), Value(array()), Value(function(w21526, "at", 1, {w_117082}, 2))});
}
// function 180358
Value w21587(const Call& c) { (void)c;     Value p2_117221 = c[0]; 
return ({ const Value t286297 = p2_117221; ({ const Value t286298[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4759), Value(0.0)}; invoke(t286297, NM(124), SITE(192969), t286298, uint32_t(3)); }); });
}
// function 181198
Value w21683(const Call& c) { Globals& G = *now_; (void)c;   const Value col_117490 = c.fn->held_()[0]; const Value q2_117489 = c.fn->held_()[1]; const Value down5_117491 = c.fn->held_()[2];  Value x_117492 = c[0]; Value V5_117493 = c[1]; Value X_117494 = c[2]; 
Value k_117495 = get(V5_117493, NM(152), SITE(193302)); Value c2_117496 = ({ const Value t286884[] = {col_117490}; call(G.rgb11_6241, undefined, t286884, uint32_t(1)); }); Value gx_117497 = ({ const Value t286885[] = {Value(({ Value t286886 = get(q2_117489, NM(7), SITE(193303)); (num(t286886) - G.GAP5_6239); }))}; call(X_117494, undefined, t286885, uint32_t(1)); }); double y_117498 = ({ Value t286887 = get(V5_117493, NM(8), SITE(193304)); (num(t286887) - (num(get(q2_117489, NM(8), SITE(193305))) * num(k_117495))); }); Value tx_117499 = ({ const Value t286888[] = {get(q2_117489, NM(7), SITE(193306))}; call(X_117494, undefined, t286888, uint32_t(1)); }); double h4_117500 = ((G.FAN_6240 / 2.0) * num(k_117495)); Value g_117501 = ({ const Value t286889 = x_117492; ({ const Value t286890[] = {gx_117497, Value(0.0), tx_117499, Value(0.0)}; invoke(t286889, NM(301), SITE(193307), t286890, uint32_t(4)); }); });
(void)({ const Value t286891 = g_117501; ({ const Value t286892[] = {Value(0.0), f21684(0.9, c2_117496)}; invoke(t286891, NM(45), SITE(193308), t286892, uint32_t(2)); }); });
(void)({ const Value t286893 = g_117501; ({ const Value t286894[] = {Value(0.25), f21684(0.42, c2_117496)}; invoke(t286893, NM(45), SITE(193309), t286894, uint32_t(2)); }); });
(void)({ const Value t286895 = g_117501; ({ const Value t286896[] = {Value(1.0), f21684(0.1, c2_117496)}; invoke(t286895, NM(45), SITE(193310), t286896, uint32_t(2)); }); });
(void)({ const Value t286897 = g_117501; set(x_117492, NM(27), t286897, SITE(193311)); t286897; });
(void)({ const Value t286898 = x_117492; invoke(t286898, NM(119), SITE(193312), nullptr, uint32_t(0)); });
(void)({ const Value t286899 = x_117492; ({ const Value t286900[] = {gx_117497, Value((y_117498 - (0.008 * num(k_117495))))}; invoke(t286899, NM(326), SITE(193313), t286900, uint32_t(2)); }); });
(void)({ const Value t286901 = x_117492; ({ const Value t286902[] = {tx_117499, Value((y_117498 - h4_117500))}; invoke(t286901, NM(276), SITE(193314), t286902, uint32_t(2)); }); });
(void)({ const Value t286903 = x_117492; ({ const Value t286904[] = {add(tx_117499, Value((0.035 * num(k_117495)))), Value(y_117498), tx_117499, Value((y_117498 + h4_117500))}; invoke(t286903, NM(327), SITE(193315), t286904, uint32_t(4)); }); });
(void)({ const Value t286905 = x_117492; ({ const Value t286906[] = {gx_117497, Value((y_117498 + (0.008 * num(k_117495))))}; invoke(t286905, NM(276), SITE(193316), t286906, uint32_t(2)); }); });
(void)({ const Value t286907 = x_117492; invoke(t286907, NM(277), SITE(193317), nullptr, uint32_t(0)); });
(void)({ const Value t286908 = x_117492; invoke(t286908, NM(204), SITE(193318), nullptr, uint32_t(0)); });
{ double n3_117504 = 0.0;
for (; (n3_117504 < 7.0); (n3_117504 = (n3_117504 + 1.0))) {
{
Value u_117505 = ({ Value t286910 = get(q2_117489, NM(174), SITE(193319)); f417(t286910, 1.5, n3_117504, Value(7.0), undefined); }); double r4_117506 = ((0.06 + (0.2 * num(u_117505))) * num(k_117495)); double s2_117507 = std::sin((n3_117504 * 2.7));
(void)({ Value t286911 = add(tx_117499, Value((((0.02 - (num(u_117505) * 0.34)) + (0.1 * s2_117507)) * num(k_117495)))); double t286912 = (y_117498 + (((s2_117507 * 0.16) + (truthy(down5_117491) ? (num(u_117505) * num(add(get(q2_117489, NM(8), SITE(193320)), Value(0.1)))) : ((-num(u_117505)) * 0.18))) * num(k_117495))); f2028(x_117492, t286911, Value(t286912), Value(r4_117506), Value(r4_117506), c2_117496, Value((0.24 * (1.0 - num(u_117505))))); });
}
} }
return undefined;
}
// on9 181370
Value w21688(const Call& c) { (void)c;     Value t_117521 = c[0]; Value a2_117522 = c[1]; Value b_117523 = c[2]; 
return Value((less(t_117521, a2_117522, 3) && less(t_117521, b_117523, 0)));
}
// lean5 181456
Value w21692(const Call& c) { (void)c;     Value G22_117535 = c[0]; 
return (equal(get(G22_117535, NM(83), SITE(193356)), TX(772)) ? add(get(G22_117535, NM(2133), SITE(193347)), Value(0.5)) : Value((truthy(({ const Value t286947 = get(G22_117535, NM(148), SITE(193353)); !truthy(t286947) ? t286947 : ({ const Value t286946 = get(G22_117535, NM(1933), SITE(193354)); truthy(t286946) ? t286946 : Value(less(get(G22_117535, NM(2133), SITE(193355)), Value(0.4), 1)); }); })) ? (num(get(G22_117535, NM(394), SITE(193348))) - 0.2) : (truthy(get(G22_117535, NM(148), SITE(193352))) ? (num(get(G22_117535, NM(2133), SITE(193349))) - 0.55) : ({ double t286945 = (num(get(G22_117535, NM(166), SITE(193350))) - 0.15); Jmin(t286945, num(add(get(G22_117535, NM(2133), SITE(193351)), Value(0.62)))); })))));
}
// function 181749
Value w21704(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117571 = c[0]; 
return Value(({ Value t286992 = ({ const Value t286991 = element(q2_117571, 4.0); !t286991.none() ? t286991 : element(q2_117571, 0.0); }); less(t286992, Value((G.HALF9_6264 + 0.2)), 1); }));
}
// at 182181
Value w21751(const Call& c) { (void)c;   const Value w_117674 = c.fn->held_()[0]; const Value c2_117673 = c.fn->held_()[1];  Value t_117675 = c[0]; 
Value m3_117676 = ({ const Value t287204 = w_117674; ({ const Value t287205[] = {t_117675}; invoke(t287204, NM(81), SITE(193546), t287205, uint32_t(1)); }); });
if (less(t_117675, Value(7.0), 0)) {
(void)({ Value t287207 = get(m3_117676, NM(876), SITE(193547)); ({ const double t287206 = (0.55 + (0.2 * std::sin((num(t_117675) * 1.6)))); set(t287207, NM(849), Value(t287206), SITE(193548)); t287206; }); });
}
return made(SHAPE(2982), {m3_117676, made(SHAPE(2983), {Value(less(t_117675, Value(6.6), 1))}), (less(t_117675, Value(6.6), 0) ? listed({add(get(get(c2_117673, NM(876), SITE(193549)), NM(715), SITE(193550)), Value(0.2)), Value(1.75)}) : null)});
}
// at 182234
Value w21770(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117726 = c.fn->held_()[0]; const Value t0_117727 = c.fn->held_()[1]; const double x_117725 = num(c.fn->held_()[2]);  Value t_117729 = c[0]; 
return made(SHAPE(2978), {({ const Value t287316 = w_117726; ({ const Value t287317[] = {t_117729}; invoke(t287316, NM(81), SITE(193654), t287317, uint32_t(1)); }); }), made(SHAPE(2987), {(less(t_117729, add(t0_117727, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_117729, add(t0_117727, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t287318[] = {t_117729, t0_117727, add(t0_117727, Value(1.8))}; call(G.on10_6277, undefined, t287318, uint32_t(3)); })) ? listed({Value(function(w21771, "", 1, {t_117729, t0_117727, Value(x_117725)}, 2))}) : Value(array()))});
}
// function 182436
Value w21827(const Call& c) { Globals& G = *now_; (void)c;     Value k_117904 = c[0]; 
return Value(equal(element(element(G.STORIES3_6280, k_117904), 0.0), TX(3159)));
}
// readable 183183
Value w21923(const Call& c) { (void)c;     Value x_118143 = c[0]; 
Value f3_118144 = get(x_118143, NM(33), SITE(194731));
(void)({ const Value t288552 = Value(function(w21924, "", 4, {x_118143, f3_118144}, 2)); set(x_118143, NM(33), t288552, SITE(194732)); t288552; });
return Value(function(w21925, "", 0, {x_118143}, 2));
}
// things 183430
Value w21960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_118227 = get(self, NM(789), SITE(195188));
if (!truthy(V5_118227)) {
return Value(array());
}
Value l_118228 = ({ const Value t288998 = ({ const Value t288996 = get(get(self, NM(142), SITE(195189)), NM(663), SITE(195190)); ({ const Value t288997[] = {Value(function(w21961, "", 1, {}, 2))}; invoke(t288996, NM(70), SITE(195191), t288997, uint32_t(1)); }); }); ({ const Value t288999[] = {Value(function(w21962, "", 1, {V5_118227}, 2))}; invoke(t288998, NM(16), SITE(195192), t288999, uint32_t(1)); }); });
if (truthy(({ Value t289001; t289001 = ({ const Value t289003 = ({ Value t289002 = G.PLACE5_6232; element(t289002, get(self, NM(673), SITE(195193))); }); if (t289003.none()) goto L289000; get(t289003, NM(1477), SITE(195194)); }); L289000: t289001; }))) {
(void)({ const Value t289004 = l_118228; ({ Arr* t289005 = array(1); spread(t289005, ({ const Value t289007 = ({ Value t289006 = G.PLACE5_6232; element(t289006, get(self, NM(673), SITE(195195))); }); ({ const Value t289008[] = {self}; invoke(t289007, NM(1477), SITE(195196), t289008, uint32_t(1)); }); })); const Value t289005r = invoke(t289004, NM(2), SITE(195197), t289005->a, uint32_t(t289005->n)); keep(t289005); t289005r; }); });
}
if (equal(get(self, NM(673), SITE(195198)), TX(3157))) {
{
const Value t289013 = listOf(({ const Value t289012 = ({ Value t289010; t289010 = ({ const Value t289011 = get(self, NM(76), SITE(195199)); if (t289011.none()) goto L289009; get(t289011, NM(4351), SITE(195200)); }); L289009: t289010; }); truthy(t289012) ? t289012 : listed({get(get(self, NM(142), SITE(195201)), NM(1664), SITE(195202)), Value(2.0)}); })); Value a2_118231 = element(t289013, 0.0); Value b_118232 = element(t289013, 1.0);
(void)({ const Value t289014 = l_118228; ({ const Value t289015[] = {made(SHAPE(2929), {TX(17281), Value(({ Value t289018 = ({ const Value t289016 = V5_118227; ({ const Value t289017[] = {a2_118231}; invoke(t289016, NM(477), SITE(195203), t289017, uint32_t(1)); }); }); (num(t289018) - (0.12 * num(get(V5_118227, NM(152), SITE(195204))))); })), Value(({ Value t289020 = get(V5_118227, NM(481), SITE(195205)); (num(t289020) - ({ Value t289019 = add(b_118232, Value(0.12)); (num(t289019) * num(get(V5_118227, NM(152), SITE(195206)))); })); })), Value((0.24 * num(get(V5_118227, NM(152), SITE(195207))))), Value((0.3 * num(get(V5_118227, NM(152), SITE(195208)))))}), made(SHAPE(2929), {TX(1079), ({ const Value t289021 = V5_118227; ({ const Value t289022[] = {add(element(get(get(self, NM(142), SITE(195209)), NM(648), SITE(195210)), 1.0), Value(0.2))}; invoke(t289021, NM(477), SITE(195211), t289022, uint32_t(1)); }); }), ({ Value t289023 = get(V5_118227, NM(8), SITE(195212)); add(t289023, Value((0.3 * num(get(V5_118227, NM(152), SITE(195213)))))); }), Value((1.3 * num(get(V5_118227, NM(152), SITE(195214))))), Value((1.1 * num(get(V5_118227, NM(152), SITE(195215)))))}), made(SHAPE(2929), {TX(2764), ({ const Value t289024 = V5_118227; ({ const Value t289025[] = {element(get(get(self, NM(142), SITE(195216)), NM(648), SITE(195217)), 0.0)}; invoke(t289024, NM(477), SITE(195218), t289025, uint32_t(1)); }); }), ({ Value t289026 = get(V5_118227, NM(8), SITE(195219)); add(t289026, Value((0.1 * num(get(V5_118227, NM(152), SITE(195220)))))); }), Value((3.3 * num(get(V5_118227, NM(152), SITE(195221))))), Value((1.4 * num(get(V5_118227, NM(152), SITE(195222)))))})}; invoke(t289014, NM(2), SITE(195223), t289015, uint32_t(3)); }); });
(void)({ const Value t289027 = get(get(self, NM(142), SITE(195224)), NM(197), SITE(195225)); ({ const Value t289028[] = {Value(function(w21963, "", 2, {l_118228, V5_118227}, 2))}; invoke(t289027, NM(21), SITE(195226), t289028, uint32_t(1)); }); });
}
}
return ({ const Value t289029 = l_118228; ({ const Value t289030[] = {Value(function(w21964, "", 1, {V5_118227}, 2))}; invoke(t289029, NM(70), SITE(195227), t289030, uint32_t(1)); }); });
}
// function 183637
Value w22002(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G22_118305 = c.fn->held_()[0]; const Value car3_118312 = c.fn->held_()[1];  Value p2_118366 = c[0]; 
Value q2_118367 = get(G22_118305, NM(158), SITE(195745));
if (equal(get(self, NM(673), SITE(195746)), TX(2385))) {
{
if ((!truthy(get(car3_118312, NM(362), SITE(195747))) && !truthy(get(car3_118312, NM(557), SITE(195748))))) {
(void)({ const Value t289572 = p2_118366; ({ const Value t289573[] = {listed({listed({({ const Value t289574[] = {get(q2_118367, NM(7), SITE(195749)), get(get(G22_118305, NM(149), SITE(195750)), NM(7), SITE(195751)), Value(0.42)}; call(G.mix28_6315, undefined, t289574, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t289575[] = {get(q2_118367, NM(7), SITE(195752)), get(get(G22_118305, NM(149), SITE(195753)), NM(7), SITE(195754)), Value(0.37)}; call(G.mix28_6315, undefined, t289575, uint32_t(3)); }), Value(0.012)})}), TX(652), Value(0.02)}; invoke(t289572, NM(570), SITE(195755), t289573, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t289576(listed({Value((-1.0)), Value(1.0)})); t289576.next();) { Value d2_118368 = t289576.now();
(void)({ const Value t289577 = p2_118366; ({ const Value t289578[] = {listed({listed({get(q2_118367, NM(7), SITE(195756)), Value((num(get(q2_118367, NM(8), SITE(195757))) * 0.95))}), listed({Value((num(({ Value t289579 = get(q2_118367, NM(7), SITE(195758)); add(t289579, Value((num(d2_118368) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(12072), Value(0.024)}; invoke(t289577, NM(570), SITE(195759), t289578, uint32_t(3)); }); });
}
(void)({ const Value t289580 = p2_118366; ({ const Value t289581[] = {listed({listed({Value((num(get(q2_118367, NM(7), SITE(195760))) - 0.22)), Value(0.015)}), listed({add(get(q2_118367, NM(7), SITE(195761)), Value(0.18)), Value(0.015)})}), TX(12072), Value(0.026)}; invoke(t289580, NM(570), SITE(195762), t289581, uint32_t(3)); }); });
return undefined;
}
// function 184090
Value w22084(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118600 = c.fn->held_()[0]; const Value l_118601 = c.fn->held_()[1];  Value p2_118603 = c[0]; 
(void)({ const Value t290194 = p2_118603; ({ const Value t290195[] = {Value(((-num(w_118600)) / 2.0)), Value(0.0), w_118600, Value(0.3), TX(17340), G.INK15_6334, Value(0.01)}; invoke(t290194, NM(61), SITE(196390), t290195, uint32_t(7)); }); });
(void)({ const Value t290196 = l_118601; ({ const Value t290197[] = {Value(function(w22085, "", 2, {p2_118603}, 2))}; invoke(t290196, NM(21), SITE(196391), t290197, uint32_t(1)); }); });
return undefined;
}
// back 184106
Value w22089(const Call& c) { (void)c;     Value p_118616 = c[0]; Value P15_118617 = c[1]; 
{ Box* n3_118618 = box(Value(0.0));
for (bool t290214 = false;; t290214 = true) { if (t290214) { n3_118618 = box(n3_118618->v); (n3_118618->v = Value((num(n3_118618->v) + 1.0)));
 } if (!less(n3_118618->v, Value(4.0), 0)) break;
(void)({ const Value t290215 = p_118616; ({ const Value t290216[] = {Value((num(get(P15_118617, NM(595), SITE(196401))) - 0.5)), Value((0.02 + (num(n3_118618->v) * 0.075))), Value(function(w22090, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118618), 0)}, 2))}; invoke(t290215, NM(664), SITE(196402), t290216, uint32_t(3)); }); });
} }
return undefined;
}
// function 185260
Value w22268(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119187 = c.fn->held_()[0]; const Value p_119186 = c.fn->held_()[1];  Value q2_119217 = c[0]; Value n3_119218 = c[1]; 
Value o_119219 = ({ const Value t291567 = G.lot3_6428; ({ const Value t291568[] = {c2_119187, n3_119218}; invoke(t291567, NM(220), SITE(197241), t291568, uint32_t(2)); }); }); double g_119220 = (0.16 + (0.84 * num(o_119219)));
if (less(get(get(q2_119217, NM(1502), SITE(197242)), NM(42), SITE(197243)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t291569 = p_119186; ({ const Value t291570[] = {Value((num(({ Value t291575 = get(q2_119217, NM(7), SITE(197244)); add(t291575, ({ const Value t291574 = ({ Value t291572; t291572 = ({ const Value t291573 = get(get(q2_119217, NM(1502), SITE(197245)), NM(801), SITE(197246)); if (t291573.none()) goto L291571; get(t291573, NM(7), SITE(197247)); }); L291571: t291572; }); !t291574.none() ? t291574 : Value(1.0); })); })) - 0.1)), get(get(q2_119217, NM(1502), SITE(197248)), NM(42), SITE(197249)), Value(function(w22269, "", 1, {Value(g_119220), q2_119217}, 2))}; invoke(t291569, NM(664), SITE(197250), t291570, uint32_t(3)); }); });
return undefined;
}
// layout 185765
Value w22328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119393 = c[0]; Value h4_119394 = c[1]; 
(void)({ const Value t292262 = w_119393; set(self, NM(4), t292262, SITE(197801)); t292262; });
(void)({ const Value t292263 = h4_119394; set(self, NM(140), t292263, SITE(197802)); t292263; });
(void)({ const Value t292264 = global(NM(422), SITE(197803)); set(self, NM(2810), t292264, SITE(197804)); t292264; });
double d_119395 = ({ const double t292266 = Jmin(2.0, num(({ const Value t292265 = global(NM(422), SITE(197805)); truthy(t292265) ? t292265 : Value(1.0); }))); set(self, NM(4181), Value(t292266), SITE(197806)); t292266; });
(void)({ Value t292268 = get(self, NM(186), SITE(197807)); ({ const double t292267 = Jround((num(w_119393) * d_119395)); set(t292268, NM(29), Value(t292267), SITE(197808)); t292267; }); });
(void)({ Value t292270 = get(self, NM(186), SITE(197809)); ({ const double t292269 = Jround((num(h4_119394) * d_119395)); set(t292270, NM(42), Value(t292269), SITE(197810)); t292269; }); });
bool low9_119396 = ({ const bool t292271 = less(w_119393, Value((num(h4_119394) * 1.15)), 1); set(self, NM(433), Value(t292271), SITE(197811)); t292271; }); bool big4_119397 = ({ const bool t292272 = (less(w_119393, Value(1000.0), 1) && less(h4_119394, Value(620.0), 1)); set(self, NM(34), Value(t292272), SITE(197812)); t292272; }); Value A3_119398 = ({ const Value t292273 = get(self, NM(476), SITE(197813)); invoke(t292273, NM(11), SITE(197814), nullptr, uint32_t(0)); }); Value B14_119399 = ({ const Value t292274 = get(get(self, NM(476), SITE(197815)), NM(3837), SITE(197816)); invoke(t292274, NM(11), SITE(197817), nullptr, uint32_t(0)); }); double l_119400 = Jmax(0.0, ({ Value t292275 = get(B14_119399, NM(12), SITE(197818)); (num(t292275) - num(get(A3_119398, NM(12), SITE(197819)))); })); double W9_119401 = ({ double t292276 = (num(w_119393) - l_119400); Jmin(t292276, num(get(B14_119399, NM(29), SITE(197820)))); }); double b_119402 = Jmax(0.0, ({ Value t292277 = get(A3_119398, NM(2080), SITE(197821)); (num(t292277) - num(get(B14_119399, NM(2080), SITE(197822)))); })); double col_119403 = (W9_119401 / 3.0); Value L5_119404 = ({ const Value t292278 = Value(object()); set(self, NM(207), t292278, SITE(197823)); t292278; });
double foot8_119405 = (b_119402 + (low9_119396 ? (big4_119397 ? 56.0 : 30.0) : 88.0)); double lab2_119406 = (low9_119396 ? 40.0 : 48.0);
(void)({ const double t292279 = (low9_119396 ? Jmin(((col_119403 * 0.5) / 0.16), (num(h4_119394) * 1.2)) : Jmin(((col_119403 * 0.75) / 0.16), (num(h4_119394) * 0.95))); set(L5_119404, NM(152), Value(t292279), SITE(197824)); t292279; });
double thing2_119407 = ({ double t292280 = (0.2 * G.F5_6448); (t292280 * num(get(L5_119404, NM(152), SITE(197825)))); });
(void)({ const double t292281 = ((((num(h4_119394) - foot8_119405) - lab2_119406) - (low9_119396 ? 8.0 : 4.0)) - (thing2_119407 / 2.0)); set(L5_119404, NM(330), Value(t292281), SITE(197826)); t292281; });
(void)({ const double t292282 = (num(get(L5_119404, NM(330), SITE(197827))) - (thing2_119407 / 2.0)); set(L5_119404, NM(13), Value(t292282), SITE(197828)); t292282; });
(void)({ const double t292283 = (low9_119396 ? (0.075 * num(get(L5_119404, NM(152), SITE(197829)))) : (0.118 * num(get(L5_119404, NM(152), SITE(197830))))); set(L5_119404, NM(1112), Value(t292283), SITE(197831)); t292283; });
(void)({ const double t292285 = Jround((({ Value t292284 = get(L5_119404, NM(13), SITE(197832)); (num(t292284) - num(get(L5_119404, NM(1112), SITE(197833)))); }) - (low9_119396 ? 6.0 : 12.0))); set(L5_119404, NM(790), Value(t292285), SITE(197834)); t292285; });
if (!low9_119396) {
(void)({ const double t292287 = ({ Value t292286 = get(L5_119404, NM(790), SITE(197835)); Jmin(num(t292286), Jround((num(h4_119394) * 0.63))); }); set(L5_119404, NM(790), Value(t292287), SITE(197836)); t292287; });
}
(void)({ const Value t292290 = ({ const Value t292288 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t292289[] = {Value(function(w22329, "", 1, {Value(l_119400), Value(col_119403), Value(low9_119396)}, 2))}; invoke(t292288, NM(16), SITE(197837), t292289, uint32_t(1)); }); }); set(L5_119404, NM(331), t292290, SITE(197838)); t292290; });
if (low9_119396) {
{
double x_119409 = Jmax(226.0, (W9_119401 * 0.235));
(void)({ const double t292291 = (l_119400 + (W9_119401 * 0.955)); set(L5_119404, NM(2395), Value(t292291), SITE(197839)); t292291; });
(void)({ const Value t292292 = made(SHAPE(2233), {Value((l_119400 + x_119409)), Value((big4_119397 ? 34.0 : 14.0)), Value(((W9_119401 - x_119409) - (big4_119397 ? 44.0 : 20.0))), Value((num(get(L5_119404, NM(790), SITE(197840))) - (big4_119397 ? 90.0 : 34.0)))}); set(L5_119404, NM(2938), t292292, SITE(197841)); t292292; });
double cw_119410 = Jmin(Jmin((big4_119397 ? 190.0 : 118.0), ((num(get(L5_119404, NM(790), SITE(197842))) - 78.0) / 1.42)), (x_119409 - 40.0));
(void)({ const Value t292293 = made(SHAPE(3061), {Value((l_119400 + (big4_119397 ? 24.0 : 18.0))), Value(58.0), Value(cw_119410)}); set(L5_119404, NM(438), t292293, SITE(197843)); t292293; });
(void)({ const Value t292294 = made(SHAPE(3062), {Value((l_119400 + Jmin((x_119409 - (big4_119397 ? 60.0 : 40.0)), (((18.0 + cw_119410) + (((x_119409 - 18.0) - cw_119410) / 2.0)) - 4.0)))), Value((58.0 + (cw_119410 * 0.32))), Value(Jmin(26.0, (((x_119409 - cw_119410) - 40.0) / 2.3)))}); set(L5_119404, NM(2211), t292294, SITE(197844)); t292294; });
(void)({ const Value t292295 = made(SHAPE(3062), {Value((num(w_119393) * 0.5)), Value((big4_119397 ? 86.0 : 44.0)), Value((big4_119397 ? 74.0 : 50.0))}); set(L5_119404, NM(133), t292295, SITE(197845)); t292295; });
}
} else {
{
double pw_119411 = (num(w_119393) * 0.63); double ph_119412 = ({ double t292297 = (num(get(L5_119404, NM(790), SITE(197846))) * 0.56); Jmax(t292297, (({ Value t292296 = get(L5_119404, NM(790), SITE(197847)); (num(t292296) - Jmax(116.0, (num(get(L5_119404, NM(790), SITE(197848))) * 0.3))); }) - 30.0)); }); double y_119413 = ((num(get(L5_119404, NM(790), SITE(197849))) - 32.0) - ph_119412);
(void)({ const Value t292298 = made(SHAPE(2233), {Value(16.0), Value(y_119413), Value(pw_119411), Value(ph_119412)}); set(L5_119404, NM(2938), t292298, SITE(197850)); t292298; });
double cw_119414 = (((num(w_119393) - pw_119411) - 16.0) - 30.0);
(void)({ const Value t292299 = made(SHAPE(3061), {Value(((num(w_119393) - cw_119414) - 10.0)), Value((y_119413 + Jmax(0.0, ((ph_119412 * 0.5) - (cw_119414 * 0.5))))), Value(cw_119414)}); set(L5_119404, NM(438), t292299, SITE(197851)); t292299; });
(void)({ const Value t292300 = made(SHAPE(3062), {Value(((num(w_119393) - 10.0) - (cw_119414 / 2.0))), Value(((y_119413 + Jmax(0.0, ((ph_119412 * 0.5) - (cw_119414 * 0.5)))) - (cw_119414 * 0.62))), Value((cw_119414 * 0.36))}); set(L5_119404, NM(2211), t292300, SITE(197852)); t292300; });
(void)({ const Value t292301 = made(SHAPE(3062), {Value((num(w_119393) * 0.57)), Value(Jmin((y_119413 - 14.0), (y_119413 * 0.8))), Value(Jmin(56.0, (num(w_119393) * 0.12)))}); set(L5_119404, NM(133), t292301, SITE(197853)); t292301; });
}
}
(void)({ const double t292302 = (low9_119396 ? (num(get(get(L5_119404, NM(2938), SITE(197854)), NM(140), SITE(197855))) / 1.05) : (num(get(get(L5_119404, NM(2938), SITE(197856)), NM(4), SITE(197857))) / 1.12)); set(L5_119404, NM(673), Value(t292302), SITE(197858)); t292302; });
(void)({ const double t292303 = (low9_119396 ? 1.0 : ((num(w_119393) / num(get(get(L5_119404, NM(2938), SITE(197859)), NM(4), SITE(197860)))) * 1.03)); set(L5_119404, NM(2), Value(t292303), SITE(197861)); t292303; });
(void)({ const double t292305 = (low9_119396 ? (num(get(get(L5_119404, NM(2938), SITE(197862)), NM(140), SITE(197863))) / 4.85) : ({ double t292304 = (num(w_119393) / 7.4); Jmin(t292304, ((num(get(L5_119404, NM(790), SITE(197864))) - 16.0) / 6.9)); })); set(L5_119404, NM(4432), Value(t292305), SITE(197865)); t292305; });
(void)({ const double t292307 = ({ Value t292306 = (low9_119396 ? get(get(L5_119404, NM(2938), SITE(197866)), NM(4), SITE(197867)) : w_119393); (num(t292306) / num(get(L5_119404, NM(4432), SITE(197868)))); }); set(L5_119404, NM(296), Value(t292307), SITE(197869)); t292307; });
(void)({ const double t292308 = (low9_119396 ? 0.85 : 1.35); set(L5_119404, NM(1791), Value(t292308), SITE(197870)); t292308; });
(void)({ const double t292309 = (low9_119396 ? 1.0 : 0.74); set(L5_119404, NM(57), Value(t292309), SITE(197871)); t292309; });
(void)({ const double t292310 = (low9_119396 ? 0.5 : 0.8); set(L5_119404, NM(245), Value(t292310), SITE(197872)); t292310; });
(void)({ const double t292315 = ({ Value t292314 = ({ Value t292311 = get(get(L5_119404, NM(2938), SITE(197873)), NM(8), SITE(197874)); add(t292311, get(get(L5_119404, NM(2938), SITE(197875)), NM(140), SITE(197876))); }); (num(t292314) - ({ double t292313 = ({ Value t292312 = add(get(L5_119404, NM(1791), SITE(197877)), Value(1.6)); (num(t292312) * num(get(L5_119404, NM(4432), SITE(197878)))); }); (t292313 * num(get(L5_119404, NM(57), SITE(197879)))); })); }); set(L5_119404, NM(2689), Value(t292315), SITE(197880)); t292315; });
(void)({ const Value t292316 = Value(object()); set(self, NM(4426), t292316, SITE(197881)); t292316; });
(void)({ const Value t292317 = get(get(self, NM(476), SITE(197882)), NM(18), SITE(197883)); ({ const Value t292318[] = {TX(117), Value(low9_119396)}; invoke(t292317, NM(19), SITE(197884), t292318, uint32_t(2)); }); });
(void)({ const Value t292319 = get(get(self, NM(476), SITE(197885)), NM(18), SITE(197886)); ({ const Value t292320[] = {TX(3579), Value(big4_119397)}; invoke(t292319, NM(19), SITE(197887), t292320, uint32_t(2)); }); });
(void)({ Value t292322 = get(get(self, NM(2322), SITE(197888)), NM(22), SITE(197889)); ({ const Value t292321 = add(Value((foot8_119405 - b_119402)), TX(8)); set(t292322, NM(42), t292321, SITE(197890)); t292321; }); });
(void)({ const Value t292323 = listed({TX(3344), TX(3342), TX(3343)}); ({ const Value t292324[] = {Value(function(w22330, "", 2, {L5_119404, Value(low9_119396), Value(l_119400), Value(col_119403), h4_119394, Value(foot8_119405), self}, 2))}; invoke(t292323, NM(21), SITE(197891), t292324, uint32_t(1)); }); });
return undefined;
}
// function 185781
Value w22329(const Call& c) { (void)c;   const double l_119400 = num(c.fn->held_()[0]); const double col_119403 = num(c.fn->held_()[1]); const bool low9_119396 = truthy(c.fn->held_()[2]);  Value i_119408 = c[0]; 
return Value(({ double t292325 = (l_119400 + (num(add(i_119408, Value(0.5))) * col_119403)); (t292325 + (low9_119396 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_119408)) * col_119403))); }));
}
// burst 187152
Value w22504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120216 = c[0]; Value u_120217 = c[1]; const Value t294297 = listOf(c[2]); Value at19_120218 = element(t294297, 0.0); Value a2_120219 = element(t294297, 1.0); Value b_120220 = element(t294297, 2.0); Value r4_120221 = element(t294297, 3.0); Value col_120222 = element(t294297, 4.0); 
double n3_120223 = 38.0; Value c2_120224 = glue({TX(470), col_120222, TX(22)});
if (less(u_120217, Value(0.5), 0)) {
(void)({ const Value t294298 = p_120216; ({ const Value t294299[] = {a2_120219, b_120220, Value(({ double t294300 = (num(r4_120221) * 0.7); (t294300 * num(add(Value(0.4), u_120217))); })), col_120222, Value((0.5 * (1.0 - (num(u_120217) / 0.5))))}; invoke(t294298, NM(524), SITE(199391), t294299, uint32_t(5)); }); });
}
{ double i_120225 = 0.0;
for (; (i_120225 < n3_120223); (i_120225 = (i_120225 + 1.0))) {
{
double e_120226 = ({ double t294304 = ({ double t294302 = (i_120225 / n3_120223); (t294302 * num(G.TAU86_6493)); }); (t294304 + (num(({ const Value t294303[] = {Value(double(i32((num(at19_120218) * 10.0)) | i32(0.0))), Value(i_120225)}; call(G.hash_268, undefined, t294303, uint32_t(2)); })) * 0.2)); }); double v_120227 = (num(r4_120221) * (0.62 + (0.42 * num(({ const Value t294305[] = {Value(51.0), Value(i_120225), Value(double(i32((num(at19_120218) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294305, uint32_t(3)); }))))); double life_120228 = (1.35 + (0.7 * num(({ const Value t294306[] = {Value(52.0), Value(i_120225)}; call(G.hash_268, undefined, t294306, uint32_t(2)); })))); double q2_120229 = (num(u_120217) / life_120228);
if ((q2_120229 >= 1.0)) {
continue;
}

(void)({ const Value t294307 = p_120216; ({ const Value t294308[] = {Value(Jpow((1.0 - q2_120229), 0.8)), Value(function(w22506, "", 1, {u_120217, c2_120224, a2_120219, Value(e_120226), Value(v_120227), b_120220}, 2))}; invoke(t294307, NM(1191), SITE(199392), t294308, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 187988
Value w22631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120668 = c[0]; 
(void)({ const Value t295347 = p3_120668; ({ const Value t295348[] = {TX(17938), TX(5515)}; invoke(t295347, NM(550), SITE(199872), t295348, uint32_t(2)); }); });
(void)({ const Value t295349 = p3_120668; ({ const Value t295350[] = {Value(0.0), Value(0.0), Value(0.2), TX(4352)}; invoke(t295349, NM(171), SITE(199873), t295350, uint32_t(4)); }); });
(void)({ const Value t295351 = p3_120668; ({ const Value t295352[] = {Value(0.0), Value(0.0), Value(0.05), TX(1840)}; invoke(t295351, NM(171), SITE(199874), t295352, uint32_t(4)); }); });
{ double i_120669 = 0.0;
for (; (i_120669 < 5.0); (i_120669 = (i_120669 + 1.0))) {
(void)({ const Value t295354 = p3_120668; ({ const Value t295355[] = {Value(0.0), Value(0.0), Value(function(w22632, "", 1, {}, 2)), Value((({ double t295356 = i_120669; (t295356 * num(G.TAU87_6515)); }) / 5.0))}; invoke(t295354, NM(664), SITE(199875), t295355, uint32_t(4)); }); });
} }
(void)({ const Value t295357 = p3_120668; ({ const Value t295358[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17939), Value(0.022)}; invoke(t295357, NM(117), SITE(199876), t295358, uint32_t(3)); }); });
(void)({ const Value t295359 = p3_120668; ({ const Value t295360[] = {Value(0.175), Value(0.365), Value(0.018), TX(17939), G.INK21_6516, Value(0.006)}; invoke(t295359, NM(171), SITE(199877), t295360, uint32_t(6)); }); });
return undefined;
}
// function 188178
Value w22665(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120748 = c[0]; 
(void)({ const Value t295599 = p2_120748; ({ const Value t295600[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t295599, NM(239), SITE(199955), t295600, uint32_t(3)); }); });
(void)({ const Value t295601 = p2_120748; ({ const Value t295602[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1865)}; invoke(t295601, NM(124), SITE(199956), t295602, uint32_t(2)); }); });
(void)({ const Value t295603 = p2_120748; ({ const Value t295604[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4352), G.INK21_6516, Value(0.02)}; invoke(t295603, NM(61), SITE(199957), t295604, uint32_t(7)); }); });
(void)({ const Value t295605 = p2_120748; ({ const Value t295606[] = {Value(0.12), Value(0.1), Value(0.05), TX(4160)}; invoke(t295605, NM(171), SITE(199958), t295606, uint32_t(4)); }); });
(void)({ const Value t295607 = p2_120748; ({ const Value t295608[] = {Value(0.26), Value(0.08), Value(0.03), TX(1840)}; invoke(t295607, NM(171), SITE(199959), t295608, uint32_t(4)); }); });
(void)({ const Value t295609 = p2_120748; ({ const Value t295610[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1864), Value(0.025)}; invoke(t295609, NM(117), SITE(199960), t295610, uint32_t(3)); }); });
(void)({ const Value t295611 = p2_120748; ({ const Value t295612[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4160)}; invoke(t295611, NM(61), SITE(199961), t295612, uint32_t(5)); }); });
return undefined;
}
// function 188305
Value w22684(const Call& c) { (void)c;     Value p2_120803 = c[0]; 
(void)({ const Value t295784 = p2_120803; ({ const Value t295785[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t295784, NM(239), SITE(200013), t295785, uint32_t(3)); }); });
for (Walk t295786(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t295786.next();) { Value a2_120804 = t295786.now();
(void)({ const Value t295787 = p2_120803; ({ const Value t295788[] = {Value((num(a2_120804) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18009)}; invoke(t295787, NM(61), SITE(200014), t295788, uint32_t(5)); }); });
}
(void)({ const Value t295789 = p2_120803; ({ const Value t295790[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17151)}; invoke(t295789, NM(61), SITE(200015), t295790, uint32_t(5)); }); });
(void)({ const Value t295791 = p2_120803; ({ const Value t295792[] = {Value(0.0), Value(0.13), Value(function(w22685, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t295791, NM(664), SITE(200016), t295792, uint32_t(5)); }); });
return undefined;
}
// cloud 188975
Value w22761(const Call& c) { Globals& G = *now_; (void)c;     Value p_121039 = c[0]; Value a2_121040 = c[1]; Value b_121041 = c[2]; Value s2_121042 = c[3]; Value t296353 = c[4]; if (t296353.undef()) t296353 = Value(0.5); Value al_121043 = t296353; 
Value x_121044 = get(p_121039, NM(7), SITE(200334));
(void)({ const Value t296354 = glue({TX(18101), Value((num(al_121043) * 0.7)), TX(22)}); set(x_121044, NM(27), t296354, SITE(200335)); t296354; });
(void)({ const Value t296355 = x_121044; invoke(t296355, NM(119), SITE(200336), nullptr, uint32_t(0)); });
{ double i_121045 = 0.0;
for (; (i_121045 < 6.0); (i_121045 = (i_121045 + 1.0))) {
{
Value u_121046 = add(a2_121040, Value((((i_121045 - 2.5) * 0.26) * num(s2_121042)))); Value v_121047 = add(b_121041, Value(({ double t296358 = (0.05 * num(s2_121042)); (t296358 * num(({ const Value t296357[] = {Value((i_121045 * 2.1))}; call(G.sin12_6574, undefined, t296357, uint32_t(1)); }))); }))); double r4_121048 = ((0.2 + (0.1 * num(({ const Value t296359[] = {Value(((i_121045 + 0.5) * 0.52))}; call(G.sin12_6574, undefined, t296359, uint32_t(1)); })))) * num(s2_121042));
(void)({ const Value t296360 = x_121044; ({ const Value t296361[] = {add(u_121046, Value(r4_121048)), v_121047}; invoke(t296360, NM(326), SITE(200337), t296361, uint32_t(2)); }); });
(void)({ const Value t296362 = x_121044; ({ const Value t296363[] = {u_121046, v_121047, Value(r4_121048), Value((r4_121048 * 0.48)), Value(0.0), Value(0.0), G.TAU88_6570}; invoke(t296362, NM(324), SITE(200338), t296363, uint32_t(7)); }); });
}
} }
(void)({ const Value t296364 = x_121044; invoke(t296364, NM(204), SITE(200339), nullptr, uint32_t(0)); });
return undefined;
}
// tower 189554
Value w22867(const Call& c) { (void)c;      
return made(SHAPE(3137), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4896), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(5029), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22868, "back", 3, {}, 2)), Value(function(w22869, "live", 3, {}, 2)), Value(function(w22870, "over", 1, {}, 2))});
}
// pit2 190230
Value w22969(const Call& c) { (void)c;     Value q2_121617 = c[0]; Value s2_121618 = c[1]; 
return Value(({ Value t298063 = get(q2_121617, NM(542), SITE(201096)); (num(t298063) - (0.385 * num(s2_121618))); }));
}
// function 190280
Value w22980(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121655 = c.fn->held_()[0]; const Value r4_121657 = c.fn->held_()[1]; const Value b_121656 = c.fn->held_()[2];  Value __121661 = c[0]; Value i_121662 = c[1]; 
return listed({add(a2_121655, Value(({ double t298154 = (0.5 * num(r4_121657)); (t298154 * num(({ const Value t298152[] = {Value(({ double t298153 = ((num(i_121662) * num(G.TAU88_6570)) / 6.0); (t298153 + (num(a2_121655) * 9.0)); }))}; call(G.cos11_6575, undefined, t298152, uint32_t(1)); }))); }))), add(b_121656, Value(({ double t298157 = (0.5 * num(r4_121657)); (t298157 * num(({ const Value t298155[] = {Value(({ double t298156 = ((num(i_121662) * num(G.TAU88_6570)) / 6.0); (t298156 + (num(a2_121655) * 9.0)); }))}; call(G.sin12_6574, undefined, t298155, uint32_t(1)); }))); })))});
}
// function 190505
Value w23035(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121833 = c[0]; 
(void)({ const Value t298558 = p2_121833; ({ const Value t298559[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18140), G.INK22_6571, Value(0.003), Value(0.002)}; invoke(t298558, NM(61), SITE(201332), t298559, uint32_t(8)); }); });
(void)({ const Value t298560 = p2_121833; ({ const Value t298561[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t298562 = p2_121833; ({ const Value t298563[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18481)}), listed({Value(0.45), TX(18482)}), listed({Value(0.46), TX(18483)}), listed({Value(1.0), TX(1927)})}; invoke(t298562, NM(127), SITE(201333), t298563, uint32_t(8)); }); }), G.INK22_6571, Value(0.0), Value(0.001)}; invoke(t298560, NM(61), SITE(201334), t298561, uint32_t(8)); }); });
(void)({ const Value t298564 = p2_121833; ({ const Value t298565[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18173), Value(0.0)}; invoke(t298564, NM(61), SITE(201335), t298565, uint32_t(6)); }); });
Value C7_121834 = listed({TX(17827), TX(18286), TX(18287), TX(18147), TX(18484), TX(4904)});
{ double r4_121835 = 0.0;
for (; (r4_121835 < 2.0); (r4_121835 = (r4_121835 + 1.0))) {
{ double i_121836 = 0.0;
for (; ({ double t298568 = i_121836; (t298568 < (8.0 - r4_121835)); }); (i_121836 = (i_121836 + 1.0))) {
{
double a2_121837 = ({ double t298569 = ((-0.165) + (i_121836 * 0.046)); (t298569 + (r4_121835 * 0.023)); }); double b_121838 = ((-0.01) - (r4_121835 * 0.055)); bool big4_121839 = ((r4_121835 == 0.0) && (i_121836 == 4.0)); double k_121840 = (big4_121839 ? 1.35 : 1.0);
(void)({ const Value t298570 = p2_121833; ({ const Value t298571[] = {glue({TX(89), Value((a2_121837 - (0.017 * k_121840))), TX(67), Value((b_121838 - 0.05)), TX(393), Value((a2_121837 - (0.018 * k_121840))), TX(67), Value((b_121838 + (0.008 * k_121840))), TX(67), Value(a2_121837), TX(67), Value((b_121838 + (0.01 * k_121840))), TX(393), Value((a2_121837 + (0.018 * k_121840))), TX(67), Value((b_121838 + (0.008 * k_121840))), TX(67), Value((a2_121837 + (0.017 * k_121840))), TX(67), Value((b_121838 - 0.05)), TX(4006)}), element(C7_121834, Jmod(({ double t298572 = (i_121836 * 5.0); (t298572 + (r4_121835 * 2.0)); }), 6.0)), G.INK22_6571, Value(0.0012)}; invoke(t298570, NM(550), SITE(201336), t298571, uint32_t(4)); }); });
(void)({ const Value t298573 = p2_121833; ({ const Value t298574[] = {Value(a2_121837), Value((b_121838 + (0.026 * k_121840))), Value((0.0145 * k_121840)), ({ Value t298576 = listed({TX(16958), TX(4142), TX(18003), TX(18485)}); element(t298576, Jmod(({ double t298575 = i_121836; (t298575 + r4_121835); }), 4.0)); }), G.INK22_6571, Value(0.0011)}; invoke(t298573, NM(171), SITE(201337), t298574, uint32_t(6)); }); });
(void)({ const Value t298577 = get(p2_121833, NM(7), SITE(201338)); invoke(t298577, NM(119), SITE(201339), nullptr, uint32_t(0)); });
(void)({ const Value t298578 = get(p2_121833, NM(7), SITE(201340)); ({ const Value t298579[] = {Value(a2_121837), Value((b_121838 + (0.029 * k_121840))), Value((0.0152 * k_121840)), Value(0.1), Value((M_PI - 0.1))}; invoke(t298578, NM(275), SITE(201341), t298579, uint32_t(5)); }); });
(void)({ Value t298583 = get(p2_121833, NM(7), SITE(201342)); ({ const Value t298582 = ({ Value t298581 = listed({TX(18486), TX(16960), TX(4623), TX(18487)}); element(t298581, Jmod(({ double t298580 = (i_121836 * 3.0); (t298580 + r4_121835); }), 4.0)); }); set(t298583, NM(27), t298582, SITE(201343)); t298582; }); });
(void)({ const Value t298584 = get(p2_121833, NM(7), SITE(201344)); invoke(t298584, NM(204), SITE(201345), nullptr, uint32_t(0)); });
for (Walk t298585(listed({Value((-0.005)), Value(0.005)})); t298585.next();) { Value e_121841 = t298585.now();
(void)({ const Value t298586 = p2_121833; ({ const Value t298587[] = {Value((a2_121837 + (num(e_121841) * k_121840))), Value((b_121838 + (0.025 * k_121840))), Value(0.0012), TX(4945), Value(0.0)}; invoke(t298586, NM(171), SITE(201346), t298587, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t298588 = p2_121833; ({ const Value t298589[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16958), G.INK22_6571, Value(0.0012)}; invoke(t298588, NM(171), SITE(201347), t298589, uint32_t(6)); }); });
(void)({ const Value t298590 = p2_121833; ({ const Value t298591[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18488), G.INK22_6571, Value(0.0012)}; invoke(t298590, NM(124), SITE(201348), t298591, uint32_t(4)); }); });
(void)({ const Value t298592 = p2_121833; ({ const Value t298593[] = {TX(18489), TX(4654), Value(0.0)}; invoke(t298592, NM(550), SITE(201349), t298593, uint32_t(3)); }); });
(void)({ const Value t298594 = p2_121833; ({ const Value t298595[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18490), Value(0.004)}; invoke(t298594, NM(117), SITE(201350), t298595, uint32_t(3)); }); });
(void)({ const Value t298596 = p2_121833; ({ const Value t298597[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(796), Value(0.004)}; invoke(t298596, NM(171), SITE(201351), t298597, uint32_t(6)); }); });
for (Walk t298598(listed({Value(0.0), Value(1.0), Value(2.0)})); t298598.next();) { Value g_121842 = t298598.now();
(void)({ const Value t298599 = p2_121833; ({ const Value t298600[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t298601[] = {g_121842}; call(G.cos11_6575, undefined, t298601, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t298602[] = {g_121842}; call(G.sin12_6574, undefined, t298602, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t298603[] = {g_121842}; call(G.cos11_6575, undefined, t298603, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t298604[] = {g_121842}; call(G.sin12_6574, undefined, t298604, uint32_t(1)); })))))})}), TX(18490), Value(0.0012)}; invoke(t298599, NM(117), SITE(201352), t298600, uint32_t(3)); }); });
}
(void)({ const Value t298605[] = {p2_121833, TX(18491), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18490)}; call(G.hand5_6615, undefined, t298605, uint32_t(6)); });
return undefined;
}
// function 190853
Value w23106(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122065 = c[0]; 
(void)({ const Value t299124 = p2_122065; ({ const Value t299125[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1864), Value(0.014)}; invoke(t299124, NM(570), SITE(201604), t299125, uint32_t(3)); }); });
(void)({ const Value t299126 = p2_122065; ({ const Value t299127[] = {Value(0.0), Value(0.0), Value(0.022), TX(5023), G.INK22_6571, Value(0.002)}; invoke(t299126, NM(171), SITE(201605), t299127, uint32_t(6)); }); });
(void)f6774(p2_122065, TX(4983), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t299128 = object(2); copyInto(t299128, get(G.CUFF_6624, NM(2217), SITE(201606))); t299128->put(NM(370), Value((-1.0))); Value{t299128}; }));
return undefined;
}
// frame 191466
Value w23210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122352 = c[0]; 
if (truthy(get(self, NM(220), SITE(202349)))) {
(void)({ const Value t300011 = get(self, NM(1510), SITE(202350)); ({ const Value t300012[] = {dt_122352}; invoke(t300011, NM(386), SITE(202351), t300012, uint32_t(1)); }); });
} else {
(void)({ const Value t300013 = get(self, NM(4232), SITE(202352)); ({ const Value t300014[] = {dt_122352}; invoke(t300013, NM(386), SITE(202353), t300014, uint32_t(1)); }); });
}
return undefined;
}
// count 192412
Value w23401(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_122941 = c.fn->held_()[0];  Value v_122947 = c[0]; 
Value b_122948 = ({ const Value t301413 = el2_122941; ({ const Value t301414[] = {TX(18878)}; invoke(t301413, NM(2574), SITE(203234), t301414, uint32_t(1)); }); });
if (truthy(b_122948)) {
{
(void)({ const Value t301416 = ({ const Value t301415[] = {v_122947}; call(G.__2_6719, undefined, t301415, uint32_t(1)); }); set(b_122948, NM(109), t301416, SITE(203235)); t301416; });
(void)({ const Value t301417 = get(b_122948, NM(18), SITE(203236)); ({ const Value t301418[] = {TX(18879), Value(less(v_122947, Value(0.0), 0))}; invoke(t301417, NM(19), SITE(203237), t301418, uint32_t(2)); }); });
}
}
return undefined;
}
// ctx 192419
Value w23402(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t301419 = G.tale_5975; ({ const Value t301420[] = {get(self, NM(103), SITE(203238))}; invoke(t301419, NM(2204), SITE(203239), t301420, uint32_t(1)); }); });
}
// function 192661
Value w23435(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_122999 = c[0]; 
return Value(({ Value t301770 = get(c2_122999, NM(80), SITE(203631)); equal(t301770, get(self, NM(220), SITE(203632))); }));
}
// done 192716
Value w23444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123013 = c[0]; 
Value was_123014 = get(self, NM(103), SITE(203689));
(void)({ const Value t301825 = ({ const Value t301823 = G.way2_5973; ({ const Value t301824[] = {get(self, NM(103), SITE(203690)), r4_123013}; invoke(t301823, NM(2229), SITE(203691), t301824, uint32_t(2)); }); }); set(self, NM(103), t301825, SITE(203692)); t301825; });
(void)({ const Value t301826 = self; ({ const Value t301827[] = {was_123014}; invoke(t301826, NM(2342), SITE(203693), t301827, uint32_t(1)); }); });
(void)({ const Value t301828 = self; invoke(t301828, NM(35), SITE(203694), nullptr, uint32_t(0)); });
return undefined;
}
// deal 192893
Value w23492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123128 = c[0]; 
return ({ const Value t302221[] = {get(self, NM(492), SITE(204156)), made(SHAPE(3257), {id_123128, ({ const Value t302226 = ({ Value t302223; t302223 = ({ const Value t302224 = get(self, NM(3849), SITE(204157)); const Value t302225 = get(t302224, NM(702), SITE(204158)); if (t302225.none()) goto L302222; call(t302225, t302224, nullptr, uint32_t(0)); }); L302222: t302223; }); !t302226.none() ? t302226 : Value(2.0); })})}; call(G.newCareer_8237, undefined, t302221, uint32_t(2)); });
}
// known 192991
Value w23543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(204559)), NM(2088), SITE(204560)), NM(293), SITE(204561)), Value(0.0), 1));
}
// diary 193045
Value w23572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123310 = c[0]; 
Box* y_123311 = box(Value(0.0));
(void)({ const Value t302796 = Value(array()); set(self, NM(4462), t302796, SITE(204752)); t302796; });
return made(SHAPE(3265), {TX(3965), listed({TX(3165)}), ({ Value t302810 = ({ const Value t302802 = ({ const Value t302800 = ({ const Value t302798 = ({ const Value t302797 = get(v_123310, NM(2170), SITE(204753)); truthy(t302797) ? t302797 : Value(array()); }); ({ const Value t302799[] = {Value(function(w23573, "", 1, {}, 2))}; invoke(t302798, NM(70), SITE(204754), t302799, uint32_t(1)); }); }); ({ const Value t302801[] = {Value(function(w23574, "", 1, {self}, 2))}; invoke(t302800, NM(16), SITE(204755), t302801, uint32_t(1)); }); }); ({ const Value t302803[] = {TX(2)}; invoke(t302802, NM(17), SITE(204756), t302803, uint32_t(1)); }); }); add(t302810, ({ const Value t302808 = ({ const Value t302806 = ({ const Value t302805 = ({ Arr* t302804 = array(1); spread(t302804, get(v_123310, NM(210), SITE(204757))); Value{t302804}; }); invoke(t302805, NM(59), SITE(204758), nullptr, uint32_t(0)); }); ({ const Value t302807[] = {Value(function(w23577, "", 1, {Value(reinterpret_cast<uint64_t>(y_123311), 0), self}, 2))}; invoke(t302806, NM(16), SITE(204759), t302807, uint32_t(1)); }); }); ({ const Value t302809[] = {TX(2)}; invoke(t302808, NM(17), SITE(204760), t302809, uint32_t(1)); }); })); })});
}
// stop 193170
Value w23617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t303144 = self; const Value t303146 = get(t303144, NM(639), SITE(205063)); const double t303147 = (num(t303146) + 1.0); set(t303144, NM(639), Value(t303147), SITE(205064)); t303147; });
(void)({ const Value t303148[] = {get(self, NM(113), SITE(205066))}; call(global(NM(1327), SITE(205065)), undefined, t303148, uint32_t(1)); });
(void)({ const Value t303149 = get(self, NM(296), SITE(205067)); invoke(t303149, NM(1150), SITE(205068), nullptr, uint32_t(0)); });
return undefined;
}
// function 193958
Value w23683(const Call& c) { Globals& G = *now_; (void)c;     Value e_123489 = c[0]; 
Value x_123490 = get(get(get(e_123489, NM(3868), SITE(205527)), NM(105), SITE(205528)), NM(7), SITE(205529));
if (truthy(({ Value t303631; t303631 = ({ const Value t303632 = x_123490; if (t303632.none()) goto L303630; ({ const Value t303633[] = {TX(19225)}; invoke(t303632, NM(201), SITE(205530), t303633, uint32_t(1)); }); }); L303630: t303631; }))) {
return ({ const Value t303634[] = {x_123490}; call(G.afterHeat_7109, undefined, t303634, uint32_t(1)); });
}
if (equal(x_123490, TX(5049))) {
{
(void)f6865(TX(637), undefined);
(void)({ const Value t303635 = G.garage2_7083; invoke(t303635, NM(4483), SITE(205531), nullptr, uint32_t(0)); });
}
}
if (equal(x_123490, TX(14241))) {
{
(void)f6818();
(void)f6838();
}
}
if (equal(x_123490, TX(5040))) {
(void)f6838();
}
if (equal(x_123490, TX(19226))) {
{
(void)({ const Value t303636 = G.evening2_6994; invoke(t303636, NM(101), SITE(205532), nullptr, uint32_t(0)); });
return f6838();
}
}
if (equal(x_123490, TX(5098))) {
(void)f6865(TX(5098), undefined);
}
if (equal(x_123490, TX(3300))) {
(void)f6865(TX(5098), Value(true));
}
if (equal(x_123490, TX(2612))) {
(void)({ const bool t303638 = true; set(({ const Value t303637[] = {TX(5064)}; call(G.__6732, undefined, t303637, uint32_t(1)); }), NM(1158), Value(t303638), SITE(205533)); t303638; });
}
return undefined;
}
// function 194259
Value w23710(const Call& c) { Globals& G = *now_; (void)c;     Value e_123540 = c[0]; 
if (truthy(({ const Value t303892 = ({ const Value t303888 = get(e_123540, NM(3868), SITE(205782)); ({ const Value t303889[] = {TX(19228)}; invoke(t303888, NM(2602), SITE(205783), t303889, uint32_t(1)); }); }); truthy(t303892) ? t303892 : Value((({ Value t303891 = ({ const Value t303890 = global(NM(218), SITE(205784)); invoke(t303890, NM(219), SITE(205785), nullptr, uint32_t(0)); }); (num(t303891) - num(G.tapped_6808)); }) < 50.0)); }))) {
return undefined;
}
Value to2_123541 = null; double d_123542 = 26.0;
for (Walk t303893(({ const Value t303894 = global(NM(5), SITE(205786)); ({ const Value t303895[] = {TX(19229)}; invoke(t303894, NM(2578), SITE(205787), t303895, uint32_t(1)); }); })); t303893.next();) { Value c2_123543 = t303893.now();
{
if (truthy(({ const Value t303896 = get(c2_123543, NM(1158), SITE(205788)); truthy(t303896) ? t303896 : get(c2_123543, NM(2600), SITE(205789)); }))) {
continue;
}
Value r4_123544 = ({ const Value t303897 = c2_123543; invoke(t303897, NM(11), SITE(205790), nullptr, uint32_t(0)); }); double q2_123545 = ({ double t303904 = ({ double t303900 = ({ Value t303898 = get(r4_123544, NM(12), SITE(205791)); (num(t303898) - num(get(e_123540, NM(2558), SITE(205792)))); }); Jmax(Jmax(t303900, 0.0), ({ Value t303899 = get(e_123540, NM(2558), SITE(205793)); (num(t303899) - num(get(r4_123544, NM(595), SITE(205794)))); })); }); Jhypot(t303904, ({ double t303903 = ({ Value t303901 = get(r4_123544, NM(13), SITE(205795)); (num(t303901) - num(get(e_123540, NM(2559), SITE(205796)))); }); Jmax(Jmax(t303903, 0.0), ({ Value t303902 = get(e_123540, NM(2559), SITE(205797)); (num(t303902) - num(get(r4_123544, NM(2080), SITE(205798)))); })); })); });
if ((q2_123545 < d_123542)) {
{
(void)(d_123542 = q2_123545);
(void)(to2_123541 = c2_123543);
}
}
}
}
if (truthy(to2_123541)) {
{
(void)({ const Value t303905 = e_123540; invoke(t303905, NM(2562), SITE(205799), nullptr, uint32_t(0)); });
(void)({ const Value t303906 = to2_123541; ({ const Value t303907[] = {({ const Value t303908[] = {TX(5106), made(SHAPE(3273), {get(e_123540, NM(2563), SITE(205800)), get(e_123540, NM(2558), SITE(205801)), get(e_123540, NM(2559), SITE(205802)), get(e_123540, NM(2675), SITE(205803)), Value(true)})}; construct(global(NM(2679), SITE(205804)), t303908, uint32_t(2)); })}; invoke(t303906, NM(2607), SITE(205805), t303907, uint32_t(1)); }); });
}
}
return undefined;
}
// function 194317
Value w23719(const Call& c) { Globals& G = *now_; (void)c;     Value v_123549 = c[0]; 
if (truthy(call(G.pro_6844, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6848 = ((!truthy(v_123549) && less(get(get(G.host4_6740, NM(219), SITE(205842)), NM(38), SITE(205843)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// spellOut 194994
Value w23827(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123646 = c[0]; 
if ((equal(get(G.HUD_71, NM(551), SITE(206385)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(206386)), Value(2.0)))) {
(void)({ const Value t304495[] = {s2_123646, TX(2), Value(1600.0)}; call(G.say4_8449, undefined, t304495, uint32_t(3)); });
}
return undefined;
}
// tiltNow 195123
static Sleeper g23841(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_123654 = get(G.tilt_6981, NM(777), SITE(206413)); Value now4_123655 = (co_await Wait{({ const Value t304524 = G.tilt_6981; ({ const Value t304525[] = {Value(!!truthy(get(get(G.S43_6759, NM(2565), SITE(206414)), NM(1228), SITE(206415))))}; invoke(t304524, NM(76), SITE(206416), t304525, uint32_t(1)); }); })});
if (truthy(({ const Value t304527 = ({ const bool t304526 = !equal(now4_123655, was_123654); !t304526 ? Value(t304526) : element(G.TILTED_6979, now4_123655); }); !truthy(t304527) ? t304527 : G.sheet9_6983; }))) {
{
(void)({ const Value t304528 = G.shown2_6987; ({ const Value t304529[] = {TX(19281)}; invoke(t304528, NM(307), SITE(206417), t304529, uint32_t(1)); }); });
(void)({ const Value t304530[] = {(equal(now4_123655, TX(3057)) ? TX(19282) : TX(19283)), TX(5299), Value(4000.0)}; call(G.say4_8449, undefined, t304530, uint32_t(3)); });
}
}
if (truthy(G.sheet9_6983)) {
(void)f6857(G.sheet9_6983, Value(true));
}
co_return undefined;
}
Value w23841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// groupOf 195176
Value w23863(const Call& c) { Globals& G = *now_; (void)c;     Value k_123700 = c[0]; Value on14_123701 = c[1]; 
return ({ const Value t304614 = ({ Value t304608; t304608 = ({ const Value t304613 = ({ const Value t304611 = ({ const Value t304610 = ({ const Value t304609 = element(G.BAND4_7010, k_123700); truthy(t304609) ? t304609 : Value(array()); }); invoke(t304610, NM(212), SITE(206453), nullptr, uint32_t(0)); }); ({ const Value t304612[] = {Value(function(w23864, "", 1, {on14_123701}, 2))}; invoke(t304611, NM(208), SITE(206454), t304612, uint32_t(1)); }); }); if (t304613.none()) goto L304607; element(t304613, 0.0); }); L304607: t304608; }); truthy(t304614) ? t304614 : TX(2); });
}
// function 195602
Value w24008(const Call& c) { Globals& G = *now_; (void)c;     Value code_123903 = c[0]; 
Value m3_123904 = ({ Obj* t305707 = object(1); copyInto(t305707, get(G.pad2_7148, NM(16), SITE(207365))); Value{t305707}; }); Value other2_123905 = ({ const Value t305710 = ({ const Value t305708 = global(NM(50), SITE(207366)); ({ const Value t305709[] = {m3_123904}; invoke(t305708, NM(112), SITE(207367), t305709, uint32_t(1)); }); }); ({ const Value t305711[] = {Value(function(w24009, "", 1, {m3_123904, code_123903}, 2))}; invoke(t305710, NM(208), SITE(207368), t305711, uint32_t(1)); }); });
if (truthy(other2_123905)) {
(void)({ const Value t305718 = ({ const Value t305717 = ({ Arr* t305712 = array(2); spread(t305712, ({ const Value t305714 = ({ const Value t305713[] = {element(m3_123904, other2_123905)}; call(G.codes_5582, undefined, t305713, uint32_t(1)); }); ({ const Value t305715[] = {Value(function(w24010, "", 1, {code_123903}, 2))}; invoke(t305714, NM(70), SITE(207369), t305715, uint32_t(1)); }); })); spread(t305712, ({ const Value t305716[] = {element(m3_123904, G.asking_7022)}; call(G.codes_5582, undefined, t305716, uint32_t(1)); })); Value{t305712}; }); invoke(t305717, NM(17), SITE(207370), nullptr, uint32_t(0)); }); put(m3_123904, other2_123905, t305718); t305718; });
}
(void)({ const Value t305719 = code_123903; put(m3_123904, G.asking_7022, t305719); t305719; });
(void)(G.asking_7022 = null);
(void)({ const Value t305720[] = {made(SHAPE(3285), {m3_123904})}; call(G.padPut_7049, undefined, t305720, uint32_t(1)); });
if (equal(G.sheet9_6983, TX(19367))) {
(void)f6857(G.sheet9_6983, Value(true));
}
return undefined;
}
// function 195778
Value w24017(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7059 = Value(0.0));
if (truthy(({ const Value t305736 = G.sheet9_6983; !truthy(t305736) ? t305736 : Value(!equal(G.sheet9_6983, TX(3247))); }))) {
(void)f6857(G.sheet9_6983, Value(true));
}
return undefined;
}
// function 195817
Value w24022(const Call& c) { (void)c;      
return f6857(TX(4718), undefined);
}
// function 196571
Value w24169(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6853, undefined, nullptr, uint32_t(0));
}
// restage 197718
Value w24258(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306745 = equal(get(G.S43_6759, NM(1221), SITE(208279)), TX(52)); !t306745 ? Value(t306745) : f6838(); });
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w218, "bones.js:90 function"},
{(const void*)f236, "carpipes.js:44 put7"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)f395, "townfolk.js:49 poolsIn"},
{(const void*)w482, "germanykit.js:9 path"},
{(const void*)f528, "waterface.js:33 off3"},
{(const void*)f645, "germanyland.js:142 heart"}, {(const void*)w645, "germanyland.js:142 heart"},
{(const void*)w673, "road.js:64 trend"},
{(const void*)f682, "road.js:76 hold4"},
{(const void*)f854, "roadcars.js:74 stand"},
{(const void*)w889, "roadkit.js:58 function"},
{(const void*)w924, "townlight.js:24 function"},
{(const void*)f1070, "fauna.js:159 st7"},
{(const void*)f1142, "wildkin.js:132 ear"},
{(const void*)f1178, "stationroom.js:73 I2"}, {(const void*)w1178, "stationroom.js:73 I2"},
{(const void*)f1250, "roadstop.js:52 P15"}, {(const void*)w1250, "roadstop.js:52 P15"},
{(const void*)w1271, "restplace.js:24 function"},
{(const void*)w1296, "restplace.js:49 function"},
{(const void*)w1310, "restplace.js:71 function"},
{(const void*)w1345, "stationlocal.js:61 function"},
{(const void*)w1384, "stationlocal.js:81 function"},
{(const void*)w1488, "stationlocal.js:149 function"},
{(const void*)g1522, "stationwild.js:10 function"}, {(const void*)w1522, "stationwild.js:10 function"},
{(const void*)w1585, "stationwild.js:39 function"},
{(const void*)g1609, "stationwild.js:52 function"}, {(const void*)w1609, "stationwild.js:52 function"},
{(const void*)w1667, "stationwild.js:65 function"},
{(const void*)f1674, "stationrest.js:39 resting"},
{(const void*)g1822, "stationmoon.js:13 function"}, {(const void*)w1822, "stationmoon.js:13 function"},
{(const void*)w1885, "stationmoon.js:35 function"},
{(const void*)f2177, "roadpaint.js:75 done2"},
{(const void*)f2324, "roadview.js:422 hi"},
{(const void*)f2351, "roadview.js:487 in_"},
{(const void*)f2491, "roadview.js:749 outdoors"},
{(const void*)f2543, "roadview.js:847 self2"}, {(const void*)w2543, "roadview.js:847 self2"},
{(const void*)w2643, "roadview.js:329 thing"},
{(const void*)f2700, "roadview.js:937 X"},
{(const void*)w2783, "nevadaview.js:118 function"},
{(const void*)f2784, "nevadaview.js:118 at19"},
{(const void*)f2811, "nevadaview.js:322 house2"},
{(const void*)w2937, "nevadacity.js:132 function"},
{(const void*)f2965, "rider.js:4 leg3"},
{(const void*)f3069, "africamarket.js:90 r4"}, {(const void*)w3069, "africamarket.js:90 r4"},
{(const void*)f3083, "asiaview.js:113 tower3"},
{(const void*)w3109, "asiaview.js:170 function"},
{(const void*)w3183, "asiaplaces.js:92 function"},
{(const void*)f3208, "africaplaces.js:34 sodalakes"},
{(const void*)f3227, "africaplaces.js:75 hut6"}, {(const void*)w3227, "africaplaces.js:75 hut6"},
{(const void*)f3280, "floridaview.js:114 groves3"},
{(const void*)f3371, "moonlock.js:33 P15"},
{(const void*)f3522, "mooncity.js:146 inside8"},
{(const void*)w3798, "japantokyo.js:51 function"},
{(const void*)f3809, "japantokyo.js:72 half6"},
{(const void*)f3918, "japantowns.js:19 pagoda"},
{(const void*)f3973, "japansights.js:85 bigferry"}, {(const void*)w3973, "japansights.js:85 bigferry"},
{(const void*)w4094, "bridges.js:48 function"},
{(const void*)w4137, "earth.js:75 function"},
{(const void*)w4173, "earth.js:93 function"},
{(const void*)f4190, "earth.js:119 N36"},
{(const void*)f4363, "portal.js:11 hill"},
{(const void*)f4375, "portal.js:37 one11"},
{(const void*)w4463, "sites.js:318 function"},
{(const void*)f4490, "mend.js:11 mend"},
{(const void*)f4496, "mend.js:15 tint4"},
{(const void*)w4601, "form3.js:89 function"},
{(const void*)w4659, "form3.js:127 function"},
{(const void*)w4682, "form3.js:138 function"},
{(const void*)w4701, "form3.js:178 function"},
{(const void*)w4767, "houses.js:56 function"},
{(const void*)f4790, "storypeople.js:12 stand6"},
{(const void*)w4820, "meet.js:10 z"},
{(const void*)w4894, "gate.js:18 function"},
{(const void*)f4950, "tokyo.js:40 poles2"},
{(const void*)w4957, "skyline.js:14 paint"},
{(const void*)w4989, "wetland.js:16 function"},
{(const void*)w5009, "skin.js:15 function"},
{(const void*)w5025, "skin.js:22 function"},
{(const void*)w5113, "solid.js:65 function"},
{(const void*)w5120, "solid.js:68 function"},
{(const void*)w5186, "solid.js:98 function"},
{(const void*)f5330, "rear.js:68 show2"},
{(const void*)f5383, "carbook.js:18 row9"},
{(const void*)f5425, "together.js:12 theirs"},
{(const void*)f5439, "pace.js:14 sheetOf2"},
{(const void*)f5448, "surround.js:15 corner3"},
{(const void*)w5470, "board.js:27 function"},
{(const void*)w5498, "board.js:82 function"},
{(const void*)f5587, "builder.js:14 things21"},
{(const void*)f5612, "builder.js:35 buildable"},
{(const void*)w5634, "builder.js:54 function"},
{(const void*)w5930, "career.js:860 function"},
{(const void*)w5947, "career.js:892 function"},
{(const void*)f5998, "career.js:1065 d"},
{(const void*)f6103, "shopway.js:5 man"}, {(const void*)w6103, "shopway.js:5 man"},
{(const void*)w6224, "shopdrive.js:33 function"},
{(const void*)w6298, "shophome.js:64 function"},
{(const void*)f6407, "shopshed.js:198 x"},
{(const void*)f6414, "shopshed.js:206 silence"},
{(const void*)w6416, "shopshed.js:208 fx"},
{(const void*)w6478, "shopshed.js:269 view"},
{(const void*)w6536, "shoppaint.js:52 function"},
{(const void*)w6770, "storynear.js:70 function"},
{(const void*)f6805, "main.js:37 howFar"},
{(const void*)f6831, "main.js:170 called2"},
{(const void*)w6902, "main.js:775 send"},
{(const void*)w6928, "shim.js:2 getItem"},
{(const void*)w6959, "draw.js:15 constructor"},
{(const void*)w7046, "draw.js:227 glare"},
{(const void*)w7082, "draw.js:265 function"},
{(const void*)f7151, "dials2.js:12 topOf2"},
{(const void*)w7233, "dials2.js:220 live"},
{(const void*)w7259, "dials2.js:288 function"},
{(const void*)w7294, "dials2.js:368 max"},
{(const void*)w7430, "dials.js:148 weave"},
{(const void*)w7485, "dials.js:288 up"},
{(const void*)w7591, "dials.js:445 cell"},
{(const void*)w7622, "dials.js:525 each"},
{(const void*)w7668, "clocks.js:20 v"},
{(const void*)w7888, "roadshape.js:39 wantOf"},
{(const void*)w7892, "roadshape.js:77 trackZ"},
{(const void*)f7927, "motion.js:126 bush3"},
{(const void*)w8060, "threewheel.js:65 function"},
{(const void*)w8143, "traffic.js:178 nose"},
{(const void*)w8156, "traffic.js:210 vents"},
{(const void*)w8217, "traffic.js:295 nose"},
{(const void*)w8239, "traffic.js:353 back"},
{(const void*)w8291, "traffic.js:458 bare"},
{(const void*)w8405, "traffic.js:641 back"},
{(const void*)w8727, "young.js:128 rear"},
{(const void*)w8752, "young.js:423 bonnet"},
{(const void*)w8800, "bikes.js:23 tyre2"},
{(const void*)w8803, "bikes.js:30 fins"},
{(const void*)w8830, "bikes.js:496 rear"},
{(const void*)w8860, "street.js:145 bonnet"},
{(const void*)w8877, "street.js:304 bonnet"},
{(const void*)w8888, "street.js:392 front"},
{(const void*)w9053, "cars2.js:59 bonnet"},
{(const void*)w9134, "hoods.js:22 slits"},
{(const void*)w9165, "hoods.js:72 draw"},
{(const void*)w9186, "hoods.js:96 draw"},
{(const void*)w9240, "room.js:50 base11"},
{(const void*)w9339, "cars2.js:57 door"},
{(const void*)w9347, "blades.js:29 constructor"},
{(const void*)w9358, "blades.js:45 put7"},
{(const void*)w9364, "peoples.js:15 peopleAt"},
{(const void*)w9397, "built.js:28 mirrored"},
{(const void*)w9558, "water.js:57 function"},
{(const void*)w9625, "germanyview.js:100 function"},
{(const void*)w9648, "germanchurches.js:29 draw"},
{(const void*)f9660, "germanchurches.js:62 age2"},
{(const void*)w9718, "slabs.js:4 function"},
{(const void*)w9719, "slabs.js:8 h"},
{(const void*)w9732, "pumproofs.js:24 nevada"},
{(const void*)w9763, "pumproofs.js:40 function"},
{(const void*)w9993, "germanysights.js:99 solarfield"},
{(const void*)w10002, "germanysights.js:110 sailboats"},
{(const void*)w10124, "germanyregions.js:7 winter"},
{(const void*)w10211, "germanylittles.js:111 function"},
{(const void*)w10233, "europe.js:56 species"},
{(const void*)w10239, "bends.js:9 rampOf"},
{(const void*)w10267, "meadow.js:26 tinged"},
{(const void*)w10286, "roadfine.js:40 function"},
{(const void*)w10383, "roadfast.js:7 cop"},
{(const void*)w10443, "roadclose.js:34 ahead"},
{(const void*)w10495, "roadroom.js:11 slide"},
{(const void*)w10626, "roadpast.js:67 drop"},
{(const void*)w10671, "traffic.js:77 broad"},
{(const void*)w10728, "townlight.js:17 function"},
{(const void*)w10747, "roadage.js:50 keep"},
{(const void*)w10857, "figure.js:6 tog"},
{(const void*)w10924, "figure.js:77 cuffing"},
{(const void*)w10937, "figure.js:90 rake"},
{(const void*)w10964, "figure.js:117 dustoff"},
{(const void*)w11015, "wildkin.js:9 function"},
{(const void*)w11100, "roadyard.js:9 choice"},
{(const void*)w11104, "roadyard.js:20 beside2"},
{(const void*)w11106, "roadyard.js:21 edge3"},
{(const void*)w11107, "roadyard.js:22 tarmac"},
{(const void*)w11114, "roadyard.js:41 tight"},
{(const void*)f11192, "stationkinds.js:57 part3"},
{(const void*)w11276, "roadstop.js:168 function"},
{(const void*)g11305, "stationlocal.js:10 function"}, {(const void*)w11305, "stationlocal.js:10 function"},
{(const void*)w11487, "stationlife.js:72 now"},
{(const void*)w11491, "stationlife.js:73 n"},
{(const void*)g11512, "stationlife.js:105 car"}, {(const void*)w11512, "stationlife.js:105 car"},
{(const void*)w11619, "stationlife.js:222 alone"},
{(const void*)w11830, "shopthings.js:1 turbo"},
{(const void*)w11960, "weather.js:84 function"},
{(const void*)w11966, "weather.js:90 function"},
{(const void*)w12040, "wild.js:78 things"},
{(const void*)w12172, "shopthings.js:32 d"},
{(const void*)w12388, "roadpaint.js:14 baseOf"},
{(const void*)w12392, "light.js:10 hex5"},
{(const void*)w12393, "light.js:10 function"},
{(const void*)w12441, "stills.js:32 fill"},
{(const void*)w12612, "alpsvillage.js:30 runOf"},
{(const void*)f12629, "alpsvillage.js:69 P15"},
{(const void*)f12675, "alpsland.js:41 high4"},
{(const void*)w12684, "alpsland.js:70 function"},
{(const void*)w12688, "alpsland.js:75 heartsOf2"},
{(const void*)w12758, "alpslittles.js:58 function"},
{(const void*)w12760, "alpslittles.js:62 summitcross"},
{(const void*)w12811, "nevadaview.js:9 function"},
{(const void*)w12931, "nevadaview.js:276 roadrunner"},
{(const void*)w12987, "nevadaland.js:9 flat5"},
{(const void*)w12995, "nevadaland.js:23 share3"},
{(const void*)w13045, "nevadaland.js:150 signName"},
{(const void*)w13175, "nevadasights.js:81 megachurch"},
{(const void*)w13176, "nevadasights.js:81 function"},
{(const void*)w13189, "nevadasights.js:96 function"},
{(const void*)w13204, "nevadasights.js:114 function"},
{(const void*)w13223, "nevadasights.js:135 smelter"},
{(const void*)w13245, "nevadasights.js:159 function"},
{(const void*)w13267, "nevadalittles.js:19 function"},
{(const void*)w13321, "nevadalittles.js:93 skaters"},
{(const void*)w13371, "nevadalittles.js:146 drillrig"},
{(const void*)w13407, "nevadacity.js:6 atRoad"},
{(const void*)w13436, "nevadacity.js:58 function"},
{(const void*)f13509, "africaplants.js:19 h4"},
{(const void*)w13617, "africalittles.js:51 springboks"},
{(const void*)w13661, "africalittles.js:89 bigfive"},
{(const void*)w13818, "africamarket.js:17 function"},
{(const void*)w13838, "africamarket.js:31 function"},
{(const void*)w13964, "asiaview.js:233 street2"},
{(const void*)w14039, "asiaview.js:381 glow"},
{(const void*)w14049, "asiaview.js:399 lookout"},
{(const void*)w14098, "asiaplaces.js:153 pearlfarm"},
{(const void*)w14291, "africaplaces.js:209 function"},
{(const void*)w14460, "asia.js:9 flat7"},
{(const void*)w14625, "floridaview.js:230 strollers"},
{(const void*)w14686, "floridaview.js:296 pondfountain"},
{(const void*)w14701, "floridaplaces.js:7 PT3"},
{(const void*)f14765, "floridaplaces.js:179 r4"},
{(const void*)w15021, "moonplace.js:46 levelled"},
{(const void*)w15041, "moonstamp.js:35 step2"},
{(const void*)w15044, "moonstamp.js:54 slab"},
{(const void*)w15081, "moontown.js:13 function"},
{(const void*)w15229, "mooncity.js:196 open5"},
{(const void*)w15293, "moonlockview.js:118 height"},
{(const void*)w15332, "mooncars.js:4 add6"},
{(const void*)w15370, "dreamview.js:8 small8"},
{(const void*)w15387, "dreamview.js:99 blinker"},
{(const void*)w15628, "japansights.js:62 bath2"},
{(const void*)w15637, "japanplaces.js:25 localtrain"},
{(const void*)w15759, "japanlittles.js:61 function"},
{(const void*)w15769, "japanlittles.js:71 higanbana"},
{(const void*)w15812, "japanlittles.js:113 couple"},
{(const void*)f15815, "japanlittles.js:116 r4"},
{(const void*)w16050, "earth.js:50 R_"},
{(const void*)w16120, "roofs.js:75 function"},
{(const void*)w16165, "rails.js:23 at"},
{(const void*)w16181, "rails.js:57 draw"},
{(const void*)w16186, "rails.js:70 function"},
{(const void*)f16486, "moon.js:48 band7"}, {(const void*)w16486, "moon.js:48 band7"},
{(const void*)w16510, "moon.js:74 function"},
{(const void*)f16584, "moon.js:131 rib"},
{(const void*)w16665, "moon.js:166 pond"},
{(const void*)w16771, "houses.js:3 sheet4"},
{(const void*)w16809, "lineup.js:25 call"},
{(const void*)w17017, "scene.js:204 function"},
{(const void*)w17048, "scene.js:227 function"},
{(const void*)w17113, "scene.js:289 up"},
{(const void*)w17186, "scene.js:376 function"},
{(const void*)f17229, "scene.js:450 at19"},
{(const void*)w17242, "scene.js:466 place"},
{(const void*)w17334, "out.js:6 dot3"},
{(const void*)w17392, "fleet.js:16 nobody"},
{(const void*)w17466, "herd.js:9 function"},
{(const void*)w17585, "others.js:23 constructor"},
{(const void*)w17652, "view.js:4 gl2"},
{(const void*)w17678, "view.js:33 settle"},
{(const void*)w17748, "view.js:165 function"},
{(const void*)w17761, "view.js:185 shine_"},
{(const void*)w17835, "glass.js:50 land"},
{(const void*)w17875, "heat.js:12 function"},
{(const void*)w17961, "scene.js:319 boxGoes"},
{(const void*)w17984, "scene.js:397 function"},
{(const void*)w18045, "scene.js:626 function"},
{(const void*)w18130, "ride.js:53 brow"},
{(const void*)w18226, "profile.js:12 now"},
{(const void*)w18334, "link.js:21 drop"},
{(const void*)w18362, "wheel.js:29 push"},
{(const void*)w18492, "crowd.js:28 roar"},
{(const void*)w18537, "crowd.js:217 function"},
{(const void*)w18569, "crowd.js:260 function"},
{(const void*)w18673, "surroundlife.js:86 function"},
{(const void*)w18744, "surroundlife.js:161 function"},
{(const void*)w18820, "surroundlife.js:212 function"},
{(const void*)w18846, "surround.js:57 function"},
{(const void*)w18869, "surround.js:81 function"},
{(const void*)w18871, "surround.js:83 function"},
{(const void*)w18874, "surround.js:87 function"},
{(const void*)w18936, "surround.js:152 function"},
{(const void*)w18980, "surround.js:189 near_"},
{(const void*)w18983, "surround.js:190 function"},
{(const void*)w19007, "surround.js:231 function"},
{(const void*)w19047, "station.js:9 db2"},
{(const void*)w19080, "station.js:92 pump"},
{(const void*)w19096, "station.js:127 function"},
{(const void*)w19129, "station.js:175 eddies"},
{(const void*)w19235, "announcer.js:70 function"},
{(const void*)w19475, "venue.js:161 function"},
{(const void*)w19477, "venue.js:163 marks"},
{(const void*)w19599, "heard.js:9 step"},
{(const void*)w19605, "bend.js:17 keep"},
{(const void*)w19721, "tour.js:132 function"},
{(const void*)w19961, "others.js:39 round"},
{(const void*)w19997, "heat.js:52 wake"},
{(const void*)w20038, "story.js:39 act"},
{(const void*)w20076, "story.js:115 only"},
{(const void*)w20218, "story.js:360 then"},
{(const void*)w20298, "story.js:507 function"},
{(const void*)w20301, "story.js:509 function"},
{(const void*)w20379, "career.js:204 has8"},
{(const void*)w20409, "career.js:245 basis"},
{(const void*)w20417, "career.js:250 shiftPay"},
{(const void*)w20500, "career.js:466 function"},
{(const void*)w20505, "career.js:487 ok"},
{(const void*)w20547, "career.js:498 text"},
{(const void*)w20560, "career.js:502 title"},
{(const void*)w20634, "career.js:583 final"},
{(const void*)w20676, "career.js:634 next"},
{(const void*)w20894, "career.js:1055 function"},
{(const void*)w20947, "careerrun.js:36 function"},
{(const void*)w20957, "careerrun.js:53 drive"},
{(const void*)w20977, "careerrun.js:99 function"},
{(const void*)w20990, "careerrun.js:126 hear"},
{(const void*)w20998, "shoprudy.js:1 HIGH"},
{(const void*)w21011, "shoprudy.js:6 function"},
{(const void*)w21184, "shopollie.js:31 kettle"},
{(const void*)w21325, "shopollie.js:191 function"},
{(const void*)w21498, "shophome.js:123 at"},
{(const void*)w21512, "shophome.js:134 function"},
{(const void*)w21518, "shophome.js:135 function"},
{(const void*)w21525, "shophome.js:137 function"},
{(const void*)w21587, "shopshed.js:58 function"},
{(const void*)w21683, "shoppaint.js:22 function"},
{(const void*)w21688, "shopacts.js:8 on9"},
{(const void*)w21692, "shopacts.js:43 lean5"},
{(const void*)w21704, "shopacts.js:169 function"},
{(const void*)w21751, "shoplife.js:27 at"},
{(const void*)w21770, "shoplife.js:32 at"},
{(const void*)w21827, "shoplife.js:52 function"},
{(const void*)w21923, "shop.js:14 readable"},
{(const void*)w21960, "shop.js:57 things"},
{(const void*)w22002, "shop.js:93 function"},
{(const void*)w22084, "shopdeal.js:38 function"},
{(const void*)w22089, "shopdeal.js:42 back"},
{(const void*)w22268, "firstplaces.js:126 function"},
{(const void*)w22328, "firstevening.js:79 layout"},
{(const void*)w22329, "firstevening.js:81 function"},
{(const void*)w22504, "lastweek.js:77 burst"},
{(const void*)w22631, "weekcard.js:131 function"},
{(const void*)w22665, "weekcard.js:151 function"},
{(const void*)w22684, "weekcard.js:170 function"},
{(const void*)w22761, "storyart.js:23 cloud"},
{(const void*)w22867, "storyart.js:103 tower"},
{(const void*)w22969, "storyart.js:158 pit2"},
{(const void*)w22980, "storyart.js:166 function"},
{(const void*)w23035, "storyart.js:190 function"},
{(const void*)w23106, "storyart.js:214 function"},
{(const void*)w23210, "storyview.js:68 frame"},
{(const void*)w23401, "careerview.js:72 count"},
{(const void*)w23402, "careerview.js:72 ctx"},
{(const void*)w23435, "careerview.js:115 function"},
{(const void*)w23444, "careerview.js:126 done"},
{(const void*)w23492, "careerview.js:179 deal"},
{(const void*)w23543, "careerview.js:227 known"},
{(const void*)w23572, "careerview.js:264 diary"},
{(const void*)w23617, "storyvoice.js:29 stop"},
{(const void*)w23683, "main.js:202 function"},
{(const void*)w23710, "main.js:254 function"},
{(const void*)w23719, "main.js:268 function"},
{(const void*)w23827, "main.js:351 spellOut"},
{(const void*)g23841, "main.js:373 tiltNow"}, {(const void*)w23841, "main.js:373 tiltNow"},
{(const void*)w23863, "main.js:397 groupOf"},
{(const void*)w24008, "main.js:501 function"},
{(const void*)w24017, "main.js:516 function"},
{(const void*)w24022, "main.js:522 function"},
{(const void*)w24169, "main.js:638 function"},
{(const void*)w24258, "main.js:833 restage"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
