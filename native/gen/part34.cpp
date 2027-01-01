#include "game.hpp"
// function 11386
Value w88(const Call& c) { (void)c;   const Value r4_9266 = c.fn->held_()[0];  Value q2_9272 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9272); t983->push(add(r4_9266, Value(1.5))); Value{t983}; });
}
// lug 14889
Value f138(Value P15_9508, double x_9509, double r4_9510, double w_9511, Value small11_9512) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9508; ({ const Value t1810[] = {Value(x_9509), Value(r4_9510), Value(w_9511)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9513 = ({ const Value t1811[] = {Value((x_9509 - (w_9511 / 2.0))), Value(0.0), Value((x_9509 + (w_9511 / 2.0))), Value((2.0 * r4_9510)), Value((w_9511 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9508; ({ const Value t1813[] = {d_9513, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9514 = (truthy(small11_9512) ? 9.0 : 11.0);
{ double i_9515 = 0.0;
for (; (i_9515 < n3_9514); (i_9515 = (i_9515 + 1.0))) {
{
Value y_9516 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9510) - 8.0)), Value((i_9515 / (n3_9514 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9517 = (std::cos((((num(y_9516) / r4_9510) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9508; ({ const Value t1817[] = {glue({TX(89), Value(((x_9509 - (w_9511 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9516) - (k_9517 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9509 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9516, Value(k_9517))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9508; ({ const Value t1821[] = {glue({TX(89), Value(((x_9509 + (w_9511 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9516) - (k_9517 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9509 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9516, Value(k_9517)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9508; ({ const Value t1825[] = {d_9513, Value(0.0), Value((2.0 * r4_9510)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// function 18555
Value w157(const Call& c) { (void)c;     Value a2_9612 = c[0]; Value b_9613 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9612, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9613, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// function 19761
Value w193(const Call& c) { (void)c;   const Value q2_9999 = c.fn->held_()[0]; const double e_10000 = num(c.fn->held_()[1]);  Value __10007 = c[0]; Value i_10008 = c[1]; 
return Value(f192(i_10008, q2_9999, e_10000));
}
// pipesOf 20219
Value f224(Value i_10212, Value d_10213) { Globals& G = *now_; 
Value out10_10214 = Value(object()); Value tips_10215 = Value(array()); Value tubes2_10216 = Value(array()); Value P15_10217 = element(G.PIPES_672, i_10212);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10217; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10218 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10218; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10219 = element(t3070, 0.0); Value r4_10220 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10220; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10221 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10221; Value b_10222 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10214, k_10219, t3077); t3077; });
{ Value n3_10223 = a2_10221;
for (; less(n3_10223, b_10222, 2); (n3_10223 = Value((num(n3_10223) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10214, k_10219); ({ const Value t3080[] = {n3_10223}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10217; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10224 = t3081.now();
{
Value m3_10225 = ({ const Value t3086 = t_10224; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10216; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10225, 1.0))), element(m3_10225, 2.0), ({ const Value t3090[] = {element(m3_10225, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10213, NM(189), SITE(1486))) && !truthy(get(d_10213, NM(310), SITE(1487)))) && !truthy(get(d_10213, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10213, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10214, d_10213, tubes2_10216, tips_10215}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10214, tips_10215, tubes2_10216});
}
// scatter 39179
Value f428(Value here3_11596, Value space2_11597) { if (missing(space2_11597)) space2_11597 = Value(0.0); 
double damp_11599 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t6369 = get(here3_11596, NM(531), SITE(3977)); !t6369.none() ? t6369 : Value(50000.0); })))))); double veil4_11600 = Jmax(0.0, Jmin(1.0, num(({ const Value t6370 = get(here3_11596, NM(532), SITE(3978)); truthy(t6370) ? t6370 : Value(0.0); })))); double cloud3_11601 = f429(({ const Value t6371 = get(here3_11596, NM(533), SITE(3979)); truthy(t6371) ? t6371 : Value(0.0); }), 0.15, 0.75); double wet7_11602 = f429(({ const Value t6372 = get(here3_11596, NM(489), SITE(3980)); truthy(t6372) ? t6372 : Value(0.0); }), 0.0, 0.25); double a2_11603 = (1.0 - num(space2_11597));
return made(SHAPE(67), {Value((truthy(space2_11597) ? 0.01 : (0.038 + (a2_11603 * (((((0.05 * damp_11599) + (0.035 * veil4_11600)) + (0.06 * cloud3_11601)) + (0.03 * wet7_11602)) + (0.04 * Jmin(1.0, num(({ const Value t6373 = get(here3_11596, NM(534), SITE(3981)); truthy(t6373) ? t6373 : Value(0.0); }))))))))), Value((truthy(space2_11597) ? 0.02 : 0.14)), Value((1.0 - (a2_11603 * Jmin(0.55, (((0.22 * damp_11599) + (0.16 * veil4_11600)) + (0.2 * cloud3_11601))))))});
}
// closePath 39497
Value w462(const Call& c) { (void)c; Value self = c.self;  Box* cur_11749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11746 = c.fn->held_()[1];   
(void)(cur_11749->v = null);
(void)({ const Value t6620 = get(own9_11746, NM(277), SITE(4148)); ({ const Value t6621[] = {self}; invoke(t6620, NM(516), SITE(4149), t6621, uint32_t(1)); }); });
return undefined;
}
// waves 40246
Value w521(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12225 = c[0]; const Value t7364 = c[1]; needObject(t7364); Value H7_12226 = get(t7364, NM(542), SITE(4603)); Value z0_12227 = get(t7364, NM(494), SITE(4604)); Value z1_12228 = get(t7364, NM(609), SITE(4605)); Value t7365 = get(t7364, NM(80), SITE(4606)); if (t7365.undef()) t7365 = Value(0.0); Value id_12229 = t7365; Value t7366 = get(t7364, NM(92), SITE(4607)); if (t7366.undef()) t7366 = ({ const Value t7367[] = {K2_12225}; call(G.roughOf_1183, undefined, t7367, uint32_t(1)); }); Value rough_12230 = t7366; Value t7368 = get(t7364, NM(168), SITE(4608)); if (t7368.undef()) t7368 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_12231 = t7368; Value t7369 = get(t7364, NM(60), SITE(4609)); if (t7369.undef()) t7369 = Value(1.0); Value a2_12232 = t7369; 
const Value t7370 = K2_12225; needObject(t7370); Value c2_12233 = get(t7370, NM(186), SITE(4610)); Value css12_12234 = get(t7370, NM(555), SITE(4611)); Value mixc18_12235 = get(t7370, NM(556), SITE(4612)); Value L5_12236 = get(t7370, NM(207), SITE(4613)); Value PX_12237 = get(t7370, NM(592), SITE(4614)); Value PY_12238 = get(t7370, NM(593), SITE(4615)); Value box11_12239 = get(t7370, NM(476), SITE(4616)); Value right2_12240 = get(t7370, NM(595), SITE(4617)); Value s2_12241 = get(t7370, NM(103), SITE(4618)); Value f3_12242 = get(t7370, NM(116), SITE(4619)); Value dz_12243 = get(t7370, NM(587), SITE(4620)); Value time_12244 = get(t7370, NM(502), SITE(4621)); Value here3_12245 = get(t7370, NM(501), SITE(4622)); Value y02_12246 = ({ const Value t7371[] = {H7_12226, z1_12228}; call(PY_12238, undefined, t7371, uint32_t(2)); }); Value y12_12247 = ({ const Value t7372[] = {H7_12226, z0_12227}; call(PY_12238, undefined, t7372, uint32_t(2)); }); double tall2_12248 = (num(y12_12247) - num(y02_12246));
if ((tall2_12248 < 1.5)) {
return undefined;
}
const Value t7373 = f518(K2_12225); needObject(t7373); Value S44_12249 = get(t7373, NM(103), SITE(4623)); Value M7_12250 = get(t7373, NM(302), SITE(4624)); double wind_12251 = ((-num(({ const Value t7374 = get(here3_12245, NM(578), SITE(4625)); truthy(t7374) ? t7374 : Value(0.0); }))) * 0.22); Value gone2_12252 = f520(K2_12225); Value light5_12253 = ({ const Value t7375[] = {({ const Value t7376[] = {get(L5_12236, NM(579), SITE(4626)), get(L5_12236, NM(49), SITE(4627)), Value(0.3)}; call(mixc18_12235, undefined, t7376, uint32_t(3)); }), G.WHITE4_1179, Value((0.22 + (0.22 * num(get(L5_12236, NM(576), SITE(4628))))))}; call(mixc18_12235, undefined, t7375, uint32_t(3)); }); Value dark5_12254 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12236, NM(13), SITE(4629)), ({ const Value t7379 = L5_12236; ({ const Value t7380[] = {tint4_12231}; invoke(t7379, NM(193), SITE(4630), t7380, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_12235, undefined, t7378, uint32_t(3)); }), G.BLACK4_1180, Value(0.34)}; call(mixc18_12235, undefined, t7377, uint32_t(3)); }); double calm2_12255 = (1.0 - num(rough_12230)); Value D11_12256 = Value(array()); Value W9_12257 = Value(array()); Value G22_12258 = Value(array()); Value C7_12259 = Value(array()); double many4_12260 = (0.42 + (0.5 * num(rough_12230)));
{ double i_12262 = std::ceil(({ double t7382 = std::log((num(z0_12227) / G.AT0_1186)); (t7382 / std::log(G.ROW_1185)); })); double i1_12263 = std::floor(({ double t7383 = std::log((num(z1_12228) / G.AT0_1186)); (t7383 / std::log(G.ROW_1185)); }));
for (; (i_12262 <= i1_12263); (i_12262 = (i_12262 + 1.0))) {
{
double lev_12264 = 0.0;
while (((lev_12264 < 7.0) && !truthy(double(i32(({ double t7384 = i_12262; double(i32(t7384) >> (u32(lev_12264) & 31)); })) & i32(1.0))))) {
(lev_12264 = (lev_12264 + 1.0));
}
double z_12265 = ({ double t7386 = G.AT0_1186; (t7386 * ({ double t7385 = G.ROW_1185; Jpow(t7385, i_12262); })); }); Value y_12266 = ({ const Value t7387[] = {H7_12226, Value(z_12265)}; call(PY_12238, undefined, t7387, uint32_t(2)); }); double room9_12267 = ({ double t7389 = (num(({ const Value t7388[] = {H7_12226, Value((z_12265 / G.ROW_1185))}; call(PY_12238, undefined, t7388, uint32_t(2)); })) - num(y_12266)); (t7389 * Jpow(2.0, lev_12264)); }); Value show4_12268 = ({ const Value t7390[] = {Value(((room9_12267 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t7390, uint32_t(1)); });
if (less(show4_12268, Value(0.05), 0)) {
continue;
}
double m3_12269 = (num(f3_12242) / num(add(Value(z_12265), dz_12243))); double gap3_12270 = Jmax(9.0, (z_12265 * (0.1 + (0.16 * num(({ const Value t7391[] = {id_12229, Value(3102.0), Value(i_12262)}; call(G.hash_268, undefined, t7391, uint32_t(3)); })))))); double sh4_12271 = (num(gone2_12252) * (0.7 + (0.6 * num(({ const Value t7392[] = {id_12229, Value(3103.0), Value(i_12262)}; call(G.hash_268, undefined, t7392, uint32_t(3)); }))))); double a0_12272 = (std::floor((((num(s2_12241) - (({ Value t7394 = ({ const Value t7393[] = {s2_12241, Value(z_12265)}; call(PX_12237, undefined, t7393, uint32_t(2)); }); (num(t7394) - num(get(box11_12239, NM(7), SITE(4631)))); }) / m3_12269)) - sh4_12271) / gap3_12270)) - 1.0); double b0_12273 = (std::ceil(((num(add(s2_12241, Value(((num(right2_12240) - num(({ const Value t7395[] = {s2_12241, Value(z_12265)}; call(PX_12237, undefined, t7395, uint32_t(2)); }))) / m3_12269)))) - sh4_12271) / gap3_12270)) + 1.0);
if (((b0_12273 - a0_12272) > 90.0)) {
continue;
}
{ double j_12274 = a0_12272;
for (; (j_12274 <= b0_12273); (j_12274 = (j_12274 + 1.0))) {
{
Value r4_12275 = ({ const Value t7397[] = {add(id_12229, Value(i_12262)), Value(3104.0), Value(j_12274)}; call(G.hash_268, undefined, t7397, uint32_t(3)); });
if (less(r4_12275, Value(many4_12260), 1)) {
continue;
}
double big4_12276 = (num(show4_12268) * num(({ const Value t7398[] = {Value((((many4_12260 - num(r4_12275)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t7398, uint32_t(1)); }))); double X_12277 = ((({ double t7400 = j_12274; (t7400 + (0.8 * num(({ const Value t7399[] = {add(id_12229, Value(i_12262)), Value(3105.0), Value(j_12274)}; call(G.hash_268, undefined, t7399, uint32_t(3)); })))); }) * gap3_12270) + sh4_12271); Value x_12278 = ({ const Value t7401[] = {Value(X_12277), Value(z_12265)}; call(PX_12237, undefined, t7401, uint32_t(2)); }); double wl_12279 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t7402[] = {add(id_12229, Value(i_12262)), Value(3106.0), Value(j_12274)}; call(G.hash_268, undefined, t7402, uint32_t(3)); })))) + (5.0 * calm2_12255)) * Jmin((m3_12269 * 1.4), 6.0))) * (0.3 + (0.7 * big4_12276))); double bob_12280 = ({ double t7405 = (num(rough_12230) * 0.5); (t7405 * std::sin(({ double t7404 = ({ double t7403 = (num(time_12244) * num(add(Value(1.1), r4_12275))); (t7403 + (j_12274 * 2.1)); }); (t7404 + i_12262); }))); }); double th2_12281 = (Jmax(0.7, Jmin(2.4, (m3_12269 * (0.1 + (0.22 * num(rough_12230)))))) * big4_12276); double px3_12282 = ({ Value t7408 = element(S44_12249, 1.0); (num(t7408) * std::exp((-Jpow(({ double t7407 = (num(x_12278) - num(element(S44_12249, 0.0))); (t7407 / ({ double t7406 = (10.0 + ((num(y_12266) - num(y02_12246)) * 0.7)); (t7406 + (26.0 * num(rough_12230))); })); }), 2.0)))); }); double pm_12283 = ({ Value t7411 = element(M7_12250, 1.0); (num(t7411) * std::exp((-Jpow(({ double t7410 = (num(x_12278) - num(element(M7_12250, 0.0))); (t7410 / ({ double t7409 = (9.0 + ((num(y_12266) - num(y02_12246)) * 0.6)); (t7409 + (18.0 * num(rough_12230))); })); }), 2.0)))); }); double g_12284 = Jmax(px3_12282, pm_12283);
if ((g_12284 > 0.06)) {
(void)({ const Value t7412 = G22_12258; ({ const Value t7413[] = {listed({Value((num(x_12278) - (wl_12279 / 2.0))), add(y_12266, Value(bob_12280)), Value(wl_12279), Value(th2_12281), Value(g_12284), Value((px3_12282 > pm_12283))})}; invoke(t7412, NM(2), SITE(4632), t7413, uint32_t(1)); }); });
} else {
(void)({ const Value t7414 = ((Jmod((num(r4_12275) * 97.0), 1.0) < 0.5) ? D11_12256 : W9_12257); ({ const Value t7415[] = {listed({Value((num(x_12278) - (wl_12279 / 2.0))), add(y_12266, Value(bob_12280)), Value(wl_12279), Value(th2_12281)})}; invoke(t7414, NM(2), SITE(4633), t7415, uint32_t(1)); }); });
}
if ((less(rough_12230, Value(0.62), 1) && (z_12265 < 2600.0))) {
{
double k_12285 = Jmod(({ double t7417 = (num(time_12244) * 0.35); (t7417 + (num(({ const Value t7416[] = {add(id_12229, Value(i_12262)), Value(3107.0), Value(j_12274)}; call(G.hash_268, undefined, t7416, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t7421 = ({ const Value t7418[] = {add(id_12229, Value(i_12262)), Value(3108.0), Value(j_12274), Value(std::floor(({ double t7420 = (num(time_12244) * 0.35); (t7420 + (num(({ const Value t7419[] = {add(id_12229, Value(i_12262)), Value(3107.0), Value(j_12274)}; call(G.hash_268, undefined, t7419, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t7418, uint32_t(4)); }); less(t7421, Value(((num(rough_12230) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t7422 = C7_12259; ({ const Value t7423[] = {listed({add(x_12278, Value(((wind_12251 * k_12285) * m3_12269))), Value((num(y_12266) - 0.5)), Value(Jmax(2.0, ((wl_12279 * 0.5) * std::sin((k_12285 * M_PI))))), Value(Jmax(1.0, (th2_12281 * 1.1)))})}; invoke(t7422, NM(2), SITE(4634), t7423, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f522(D11_12256, dark5_12254, (num(a2_12232) * (0.1 + (0.28 * num(rough_12230)))), c2_12233, css12_12234);
(void)f522(W9_12257, light5_12253, ({ double t7424 = (num(a2_12232) * (0.14 + (0.2 * num(rough_12230)))); (t7424 * (0.35 + (0.65 * num(get(L5_12236, NM(576), SITE(4635)))))); }), c2_12233, css12_12234);
for (Walk t7425(listed({Value(true), Value(false)})); t7425.next();) { Value sun_12293 = t7425.now();
for (Walk t7426(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t7426.next();) { const Value t7427 = listOf(t7426.now()); Value lo_12294 = element(t7427, 0.0); Value hi_12295 = element(t7427, 1.0);
(void)({ Value t7432 = ({ const Value t7428 = G22_12258; ({ const Value t7429[] = {Value(function(w523, "", 1, {sun_12293, lo_12294, hi_12295}, 2))}; invoke(t7428, NM(70), SITE(4636), t7429, uint32_t(1)); }); }); Value t7433 = (truthy(sun_12293) ? ({ const Value t7430[] = {get(L5_12236, NM(349), SITE(4637)), G.WHITE4_1179, Value(0.25)}; call(mixc18_12235, undefined, t7430, uint32_t(3)); }) : ({ const Value t7431[] = {get(L5_12236, NM(49), SITE(4638)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_12235, undefined, t7431, uint32_t(3)); })); f522(t7432, t7433, (num(a2_12232) * (less(lo_12294, Value(0.1), 0) ? 0.35 : 0.8)), c2_12233, css12_12234); });
}
}
(void)({ Value t7435 = ({ const Value t7434[] = {get(L5_12236, NM(104), SITE(4639)), G.WHITE4_1179, Value((0.25 + (0.7 * num(get(L5_12236, NM(576), SITE(4640))))))}; call(mixc18_12235, undefined, t7434, uint32_t(3)); }); f522(C7_12259, t7435, (num(a2_12232) * 0.85), c2_12233, css12_12234); });
return undefined;
}
// area6 46323
Value f629(Value l_13183, Value q2_13184, Value c2_13157, Value X_13167, Value Yb_13168, Value x_13153, Value m3_13155, Value y_13154) { 
(void)({ const Value t9431 = c2_13157; invoke(t9431, NM(119), SITE(5872), nullptr, uint32_t(0)); });
{ double i_13185 = 0.0;
for (; ({ double t9433 = i_13185; less(Value(t9433), lengthOf(l_13183, SITE(5873)), 0); }); (i_13185 = (i_13185 + 1.0))) {
(void)({ const Value t9434 = c2_13157; const Value t9435 = element(t9434, (truthy(i_13185) ? TX(257) : TX(258))); ({ const Value t9436[] = {f627(element(element(l_13183, i_13185), 0.0), x_13153, m3_13155), Value(f628(element(element(l_13183, i_13185), 1.0), y_13154, m3_13155))}; call(t9435, t9434, t9436, uint32_t(2)); }); });
} }
(void)({ const Value t9437 = c2_13157; invoke(t9437, NM(277), SITE(5874), nullptr, uint32_t(0)); });
(void)({ const Value t9438 = q2_13184; set(c2_13157, NM(27), t9438, SITE(5875)); t9438; });
(void)({ const Value t9439 = c2_13157; invoke(t9439, NM(204), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9440 = c2_13157; invoke(t9440, NM(291), SITE(5877), nullptr, uint32_t(0)); });
return undefined;
}
// function 49106
Value w806(const Call& c) { (void)c;     Value R6_14046 = c[0]; 
return Value((truthy(get(R6_14046, NM(724), SITE(6915))) ? 1.0 : 0.0));
}
// bodies2 52175
Value f896(Value T6_14794, Value o_14795, Value out10_14796) { Globals& G = *now_; if (missing(out10_14796)) out10_14796 = Value(array()); 
(void)({ const double t12537 = 0.0; set(out10_14796, NM(82), Value(t12537), SITE(8151)); t12537; });
Value g_14797 = get(o_14795, NM(665), SITE(8152)); Value p_14798 = ({ const Value t12538[] = {o_14795}; call(G.partsOf_1688, undefined, t12538, uint32_t(1)); }); double y_14799 = (-(num(({ const Value t12539 = get(T6_14794, NM(4), SITE(8153)); ({ const Value t12540[] = {get(o_14795, NM(103), SITE(8154)), get(o_14795, NM(81), SITE(8155)), get(o_14795, NM(370), SITE(8156))}; invoke(t12539, NM(493), SITE(8157), t12540, uint32_t(3)); }); })) - 30.0)); Value w_14800 = ({ const Value t12541[] = {o_14795}; call(G.halfOf_1700, undefined, t12541, uint32_t(1)); });
if (!truthy(p_14798)) {
{
(void)({ const Value t12542 = out10_14796; ({ const Value t12543[] = {made(SHAPE(153), {get(o_14795, NM(103), SITE(8158)), Value(y_14799), (truthy(g_14797) ? get(g_14797, NM(847), SITE(8159)) : Value(0.0)), Value((num(get(o_14795, NM(85), SITE(8160))) / 2.0)), w_14800})}; invoke(t12542, NM(2), SITE(8161), t12543, uint32_t(1)); }); });
return out10_14796;
}
}
Value mid6_14801 = (less(lengthOf(p_14798, SITE(8167)), Value(1.0), 1) ? Value((({ Value t12546 = ({ Value t12545 = ({ Value t12544 = get(element(p_14798, 0.0), NM(81), SITE(8162)); add(t12544, Value((num(get(element(p_14798, 0.0), NM(85), SITE(8163))) / 2.0))); }); add(t12545, get(element(p_14798, 1.0), NM(81), SITE(8164))); }); (num(t12546) - (num(get(element(p_14798, 1.0), NM(85), SITE(8165))) / 2.0)); }) / 2.0)) : get(element(p_14798, 0.0), NM(81), SITE(8166)));
(void)({ const Value t12547 = p_14798; ({ const Value t12548[] = {Value(function(w897, "", 2, {out10_14796, o_14795, mid6_14801, Value(y_14799), g_14797, w_14800}, 2))}; invoke(t12547, NM(21), SITE(8168), t12548, uint32_t(1)); }); });
return out10_14796;
}
// front 55925
Value f925(Value a2_15117, Value b_15118, Value z_15119, Value tint4_15120) { Globals& G = *now_; 
(void)({ const Value t13141[] = {tint4_15120}; call(G.toned_1797, undefined, t13141, uint32_t(1)); });
return ({ const Value t13142[] = {add(TX(250), ({ Arr* t13143 = array(4); t13143->push(a2_15117); t13143->push(b_15118); t13143->push(z_15119); spread(t13143, tint4_15120); const Value t13143r = call(G.key__1798, undefined, t13143->a, uint32_t(t13143->n)); keep(t13143); t13143r; })), Value(96.0), Value(20.0), Value(function(w926, "", 2, {b_15118, z_15119, a2_15117}, 2))}; call(G.bake_1795, undefined, t13142, uint32_t(4)); });
}
// function 57016
Value w956(const Call& c) { (void)c;   const Value kit5_15195 = c.fn->held_()[0]; const Value o_15165 = c.fn->held_()[1]; const double R03_15208 = num(c.fn->held_()[2]); const Value skin4_15185 = c.fn->held_()[3]; const Value tint4_15170 = c.fn->held_()[4];   
return f961(kit5_15195, o_15165, R03_15208, skin4_15185, tint4_15170);
}
// drive2 61120
Value f1164(Value q2_16409, Value U2_16410, Value ds_16411, Value v_16412, Value len3_16413, Value soft9_16414, Value tightest_16415) { Globals& G = *now_; if (missing(soft9_16414)) soft9_16414 = Value(2.5); if (missing(tightest_16415)) tightest_16415 = ({ const Value t18038[] = {len3_16413}; call(G.tight_2018, undefined, t18038, uint32_t(1)); }); 
double e_16416 = (G.BACK2_2017 * num(len3_16413)); double ru_16417 = ({ Value t18040 = get(q2_16409, NM(125), SITE(11443)); (num(t18040) - (e_16416 * num(({ const Value t18039[] = {get(q2_16409, NM(847), SITE(11444))}; call(G.sin6_1993, undefined, t18039, uint32_t(1)); })))); }); double rs_16418 = ({ Value t18042 = get(q2_16409, NM(103), SITE(11445)); (num(t18042) - (e_16416 * num(({ const Value t18041[] = {get(q2_16409, NM(847), SITE(11446))}; call(G.cos5_1994, undefined, t18041, uint32_t(1)); })))); }); Value R6_16419 = (less(v_16412, Value(3.3), 0) ? tightest_16415 : ({ const Value t18043[] = {tightest_16415, Value(((num(v_16412) * num(v_16412)) / num(soft9_16414)))}; call(G.max6_1996, undefined, t18043, uint32_t(2)); })); double E2_16420 = (num(U2_16410) - ru_16417);
Value turn8_16421 = undefined;
if (less(ds_16411, Value(0.0), 1)) {
{
Value ahead3_16423 = ({ const Value t18044[] = {Value(({ double t18047 = (0.8 * num(len3_16413)); (t18047 * num(({ const Value t18045[] = {Value(1.0), Value((num(tightest_16415) / num(({ const Value t18046[] = {len3_16413}; call(G.tight_2018, undefined, t18046, uint32_t(1)); }))))}; call(G.min6_1995, undefined, t18045, uint32_t(2)); }))); })), Value((less(v_16412, Value(4.0), 1) ? (num(v_16412) * 1.1) : 0.0))}; call(G.max6_1996, undefined, t18044, uint32_t(2)); }); double a2_16424 = ({ double t18053 = std::atan2(E2_16420, num(({ const Value t18048[] = {({ const Value t18049[] = {Value(0.2), Value(({ double t18052 = (num(ahead3_16423) * num(ahead3_16423)); (t18052 - Jpow(num(({ const Value t18050[] = {({ const Value t18051[] = {Value(E2_16420)}; call(G.abs5_1992, undefined, t18051, uint32_t(1)); }), Value((0.9 * num(ahead3_16423)))}; call(G.min6_1995, undefined, t18050, uint32_t(2)); })), 2.0)); }))}; call(G.max6_1996, undefined, t18049, uint32_t(2)); })}; call(G.sqrt4_1998, undefined, t18048, uint32_t(1)); }))); (t18053 - num(get(q2_16409, NM(847), SITE(11447)))); });
(void)(turn8_16421 = ({ const Value t18054[] = {Value(((-num(ds_16411)) / num(R6_16419))), ({ const Value t18055[] = {Value((num(ds_16411) / num(R6_16419))), Value((({ double t18059 = (2.0 * num(({ const Value t18056[] = {Value(a2_16424)}; call(G.sin6_1993, undefined, t18056, uint32_t(1)); }))); (t18059 / num(({ const Value t18057[] = {ahead3_16423, ({ const Value t18058[] = {Value(E2_16420)}; call(G.abs5_1992, undefined, t18058, uint32_t(1)); })}; call(G.max6_1996, undefined, t18057, uint32_t(2)); }))); }) * num(ds_16411)))}; call(G.min6_1995, undefined, t18055, uint32_t(2)); })}; call(G.max6_1996, undefined, t18054, uint32_t(2)); }));
}
} else {
{
Value most2_16425 = (less(({ const Value t18065[] = {Value(E2_16420)}; call(G.abs5_1992, undefined, t18065, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t18060[] = {Value(0.6), ({ const Value t18061[] = {({ const Value t18062[] = {Value(0.5), Value((1.0 - ({ Value t18064 = ({ const Value t18063[] = {Value(E2_16420)}; call(G.abs5_1992, undefined, t18063, uint32_t(1)); }); (num(t18064) / (num(R6_16419) * 1.3)); })))}; call(G.max6_1996, undefined, t18062, uint32_t(2)); })}; call(G.acos_1997, undefined, t18061, uint32_t(1)); })}; call(G.min6_1995, undefined, t18060, uint32_t(2)); })); double want_16426 = ((-num(({ const Value t18066[] = {Value(E2_16420)}; call(G.sign_1999, undefined, t18066, uint32_t(1)); }))) * num(most2_16425));
(void)(turn8_16421 = ({ const Value t18067[] = {Value((num(ds_16411) / num(R6_16419))), ({ const Value t18068[] = {Value(((-num(ds_16411)) / num(R6_16419))), Value((want_16426 - num(get(q2_16409, NM(847), SITE(11448)))))}; call(G.min6_1995, undefined, t18068, uint32_t(2)); })}; call(G.max6_1996, undefined, t18067, uint32_t(2)); }));
}
}
(void)({ const Value t18069 = q2_16409; const Value t18071 = get(t18069, NM(847), SITE(11449)); const Value t18072 = add(t18071, turn8_16421); set(t18069, NM(847), t18072, SITE(11450)); t18072; });
bool done2_16422 = (less(({ const Value t18073[] = {Value(E2_16420)}; call(G.abs5_1992, undefined, t18073, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t18074[] = {get(q2_16409, NM(847), SITE(11451))}; call(G.abs5_1992, undefined, t18074, uint32_t(1)); }), Value(0.02), 0));
if (done2_16422) {
(void)({ const double t18075 = 0.0; set(q2_16409, NM(847), Value(t18075), SITE(11452)); t18075; });
}
(void)({ const double t18078 = (rs_16418 + ({ Value t18077 = add(ds_16411, Value(e_16416)); (num(t18077) * num(({ const Value t18076[] = {get(q2_16409, NM(847), SITE(11453))}; call(G.cos5_1994, undefined, t18076, uint32_t(1)); }))); })); set(q2_16409, NM(103), Value(t18078), SITE(11454)); t18078; });
(void)({ const Value t18081 = (done2_16422 ? U2_16410 : Value((ru_16417 + ({ Value t18080 = add(ds_16411, Value(e_16416)); (num(t18080) * num(({ const Value t18079[] = {get(q2_16409, NM(847), SITE(11455))}; call(G.sin6_1993, undefined, t18079, uint32_t(1)); }))); })))); set(q2_16409, NM(125), t18081, SITE(11456)); t18081; });
return q2_16409;
}
// function 61814
Value w1200(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16509 = c.fn->held_()[0]; const Value p_16514 = c.fn->held_()[1]; const Value css12_16511 = c.fn->held_()[2]; const Value I2_16526 = c.fn->held_()[3]; const Value T6_16504 = c.fn->held_()[4]; const Value n3_16516 = c.fn->held_()[5];   
Value V5_16650 = ({ const Value t18748[] = {add(get(G.IN_2056, NM(149), SITE(11855)), Value(0.3))}; call(box11_16509, undefined, t18748, uint32_t(1)); });
for (Walk t18749(listed({Value((-0.62)), Value(0.62)})); t18749.next();) { Value e_16651 = t18749.now();
{
(void)({ const Value t18750 = V5_16650; ({ const Value t18751[] = {Value((num(add(get(p_16514, NM(790), SITE(11856)), e_16651)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1180(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18750, NM(120), SITE(11857), t18751, uint32_t(5)); }); });
(void)({ const Value t18752 = V5_16650; ({ const Value t18753[] = {Value((num(add(get(p_16514, NM(790), SITE(11858)), e_16651)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1180(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18752, NM(120), SITE(11859), t18753, uint32_t(6)); }); });
}
}
return undefined;
}
// function 63269
Value w1271(const Call& c) { (void)c;   const Value c2_17043 = c.fn->held_()[0];   
return ({ const Value t19615 = c2_17043; invoke(t19615, NM(204), SITE(12492), nullptr, uint32_t(0)); });
}
// function 65176
static Sleeper g1552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17810 = c[0]; 
Value a2_17811 = ({ const Value t23337 = S44_17810; ({ const Value t23338[] = {({ Obj* t23339 = object(8); copyInto(t23339, ({ const Value t23340 = S44_17810; ({ const Value t23341[] = {TX(1119)}; invoke(t23340, NM(425), SITE(14834), t23341, uint32_t(1)); }); })); t23339->put(NM(884), TX(1426)); t23339->put(NM(460), TX(1577)); t23339->put(NM(258), TX(1577)); t23339->put(NM(138), TX(778)); t23339->put(NM(466), Value(0.0)); t23339->put(NM(462), Value(0.0)); t23339->put(NM(297), Value(0.0)); Value{t23339}; }), TX(78)}; invoke(t23337, NM(1129), SITE(14835), t23338, uint32_t(2)); }); });
(void)({ const Value t23342 = TX(1074); set(a2_17811, NM(84), t23342, SITE(14836)); t23342; });
(void)(co_await Each{({ const Value t23343 = a2_17811; ({ const Value t23344[] = {get(S44_17810, NM(7), SITE(14837)), get(S44_17810, NM(493), SITE(14838))}; invoke(t23343, NM(1127), SITE(14839), t23344, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23345 = a2_17811; ({ const Value t23346[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1074)})}; invoke(t23345, NM(1131), SITE(14840), t23346, uint32_t(3)); }); })});
(void)({ const Value t23347 = ({ 0.0; undefined; }); set(a2_17811, NM(84), t23347, SITE(14841)); t23347; });
Value k_17812 = ({ const Value t23348 = S44_17810; ({ const Value t23349[] = {TX(1399), TX(9)}; invoke(t23348, NM(1129), SITE(14842), t23349, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23350 = k_17812; ({ const Value t23351[] = {add(get(S44_17810, NM(7), SITE(14843)), Value(1.0)), get(S44_17810, NM(493), SITE(14844)), made(SHAPE(281), {Value(true)})}; invoke(t23350, NM(1127), SITE(14845), t23351, uint32_t(3)); }); })});
(void)({ const double t23352 = 1.0; set(a2_17811, NM(370), Value(t23352), SITE(14846)); t23352; });
(void)(co_await Each{({ const Value t23353 = S44_17810; ({ const Value t23354[] = {({ const Value t23355 = k_17812; ({ const Value t23356[] = {TX(1382), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t23355, NM(1131), SITE(14847), t23356, uint32_t(3)); }); }), ({ const Value t23357 = a2_17811; ({ const Value t23358[] = {TX(1209), Value(2.6)}; invoke(t23357, NM(1131), SITE(14848), t23358, uint32_t(2)); }); })}; invoke(t23353, NM(292), SITE(14849), t23354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23359 = S44_17810; ({ const Value t23360[] = {({ const Value t23361 = a2_17811; ({ const Value t23362[] = {TX(286), Value(3.0)}; invoke(t23361, NM(1131), SITE(14850), t23362, uint32_t(2)); }); }), ({ const Value t23363 = k_17812; ({ const Value t23364[] = {TX(286), Value(3.0)}; invoke(t23363, NM(1131), SITE(14851), t23364, uint32_t(2)); }); })}; invoke(t23359, NM(292), SITE(14852), t23360, uint32_t(2)); }); })});
(void)({ const Value t23365 = S44_17810; ({ const Value t23366[] = {TX(1412), Value((-16.0)), k_17812}; invoke(t23365, NM(1113), SITE(14853), t23366, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23367 = S44_17810; ({ const Value t23368[] = {({ const Value t23369 = k_17812; ({ const Value t23370[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t23369, NM(143), SITE(14854), t23370, uint32_t(2)); }); }), ({ const Value t23371 = a2_17811; ({ const Value t23372[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t23371, NM(143), SITE(14855), t23372, uint32_t(2)); }); })}; invoke(t23367, NM(292), SITE(14856), t23368, uint32_t(2)); }); })});
co_return undefined;
}
Value w1552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 69187
Value f1891(Value a2_18741) { Globals& G = *now_; 
if (truthy(get(a2_18741, NM(1143), SITE(18960)))) {
return ({ const Value t29552 = ({ Value t29551 = G.THING_2177; element(t29551, get(a2_18741, NM(1143), SITE(18961))); }); truthy(t29552) ? t29552 : null; });
}
Value k_18742 = ({ const Value t29553 = get(a2_18741, NM(152), SITE(18962)); truthy(t29553) ? t29553 : Value(1.0); });
if (truthy(get(a2_18741, NM(1152), SITE(18963)))) {
{
Value B14_18743 = ({ Value t29554 = G.BEASTS_1948; element(t29554, get(a2_18741, NM(1152), SITE(18964))); }); double h4_18744 = (truthy(B14_18743) ? (num(({ const Value t29556 = get(B14_18743, NM(62), SITE(18965)); truthy(t29556) ? t29556 : ({ const Value t29555[] = {Value(0.2), Value((num(get(B14_18743, NM(227), SITE(18966))) * 0.62))}; call(G.max8_2172, undefined, t29555, uint32_t(2)); }); })) * num(k_18742)) : 0.3);
return listed({Value(h4_18744), ({ const Value t29557[] = {Value(0.1), Value((h4_18744 * 0.3))}; call(G.max8_2172, undefined, t29557, uint32_t(2)); })});
}
}
return (((equal(get(a2_18741, NM(361), SITE(18967)), TX(1668)) || equal(get(a2_18741, NM(723), SITE(18968)), TX(1668))) || equal(get(a2_18741, NM(361), SITE(18969)), TX(1079))) ? listed({Value((0.6 * num(k_18742))), Value(0.2)}) : listed({Value((0.22 * num(k_18742))), Value(0.16)}));
}
// rays 73486
Value f1974(Value K2_19595, Value H7_19596) { Globals& G = *now_; 
const Value t31322 = K2_19595; needObject(t31322); Value c2_19597 = get(t31322, NM(186), SITE(20223)); Value L5_19598 = get(t31322, NM(207), SITE(20224)); Value box11_19599 = get(t31322, NM(476), SITE(20225)); Value right2_19600 = get(t31322, NM(595), SITE(20226)); Value yh_19601 = get(t31322, NM(856), SITE(20227)); Value f3_19602 = get(t31322, NM(116), SITE(20228)); Value here3_19603 = get(t31322, NM(501), SITE(20229)); Value world_19604 = get(t31322, NM(500), SITE(20230)); Value st6_19605 = get(t31322, NM(268), SITE(20231)); Value s2_19606 = get(t31322, NM(103), SITE(20232)); Value a2_19607 = ({ Value t31324; t31324 = ({ const Value t31325 = get(H7_19596, NM(329), SITE(20233)); if (t31325.none()) goto L31323; get(t31325, NM(60), SITE(20234)); }); L31323: t31324; });
(void)({ const Value t31326 = null; set(H7_19596, NM(895), t31326, SITE(20235)); t31326; });
if ((!truthy(a2_19607) || !truthy(call(G.DOM7_2301, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_19608 = ({ const Value t31327[] = {({ Value t31329 = ({ Value t31328 = get(a2_19607, NM(1244), SITE(20236)); add(t31328, get(a2_19607, NM(417), SITE(20237))); }); add(t31329, Value((0.6 * num(get(a2_19607, NM(1245), SITE(20238)))))); })}; call(G.clamp4_264, undefined, t31327, uint32_t(1)); }); Value cl_19609 = get(here3_19603, NM(533), SITE(20239)); Value el2_19610 = get(L5_19598, NM(605), SITE(20240));
double on14_19611 = ({ double t31350 = ({ double t31347 = ({ double t31344 = ({ double t31342 = ({ double t31341 = ({ double t31339 = ({ double t31337 = ({ double t31336 = ({ Value t31332 = ({ const Value t31330[] = {cl_19609, Value(0.28), Value(0.55)}; call(G.ease_267, undefined, t31330, uint32_t(3)); }); (num(t31332) * (1.0 - num(({ const Value t31331[] = {cl_19609, Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t31331, uint32_t(3)); })))); }); (t31336 * num(({ const Value t31333[] = {({ const Value t31334[] = {get(world_19604, NM(492), SITE(20241)), Value(881.0), Value(({ double t31335 = (num(get(st6_19605, NM(174), SITE(20242))) * 0.8); (t31335 + (num(s2_19606) / 40000.0)); }))}; call(G.noise_269, undefined, t31334, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t31333, uint32_t(3)); }))); }); Jmax(t31337, (num(lid6_19608) * 0.95)); }); (t31339 * num(({ const Value t31338[] = {el2_19610, Value((-0.6)), Value(3.0)}; call(G.ease_267, undefined, t31338, uint32_t(3)); }))); }); (t31341 * (1.0 - num(({ const Value t31340[] = {el2_19610, Value(34.0), Value(52.0)}; call(G.ease_267, undefined, t31340, uint32_t(3)); })))); }); (t31342 * (1.0 - num(get(L5_19598, NM(1246), SITE(20243))))); }); (t31344 * (1.0 - (0.75 * num(({ const Value t31343 = get(here3_19603, NM(489), SITE(20244)); truthy(t31343) ? t31343 : Value(0.0); }))))); }); (t31347 * (1.0 - num(({ const Value t31345[] = {({ const Value t31346 = get(here3_19603, NM(534), SITE(20245)); truthy(t31346) ? t31346 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t31345, uint32_t(3)); })))); }); (t31350 * (truthy(get(({ const Value t31349 = ({ Value t31348 = get(get(world_19604, NM(104), SITE(20246)), NM(675), SITE(20247)); element(t31348, get(here3_19603, NM(650), SITE(20248))); }); truthy(t31349) ? t31349 : Value(object()); }), NM(744), SITE(20249))) ? 0.6 : 1.0)); });
if (((on14_19611 < 0.02) || ((num(yh_19601) - num(get(box11_19599, NM(8), SITE(20250)))) < 20.0))) {
return undefined;
}
Value P15_19612 = ({ const Value t31351[] = {K2_19595}; call(G.place2_2300, undefined, t31351, uint32_t(1)); });
if (less(get(P15_19612, NM(450), SITE(20251)), Value(0.0), 2)) {
return undefined;
}
double w_19613 = (num(right2_19600) - num(get(box11_19599, NM(7), SITE(20252)))); double h4_19614 = (num(yh_19601) - num(get(box11_19599, NM(8), SITE(20253)))); double kx2_19615 = (G.GW_2292 / w_19613); double ky2_19616 = (G.GH_2293 / h4_19614); Value q2_19617 = ({ const Value t31353 = H7_19596; Value t31352 = get(t31353, NM(1247), SITE(20254)); if (!truthy(t31352)) { t31352 = made(SHAPE(378), {({ const Value t31354[] = {Value(({ double t31355 = G.GW_2292; (t31355 * G.GH_2293); }))}; construct(global(NM(205), SITE(20256)), t31354, uint32_t(1)); }), ({ const Value t31356[] = {Value(({ double t31357 = G.GW_2292; (t31357 * G.GH_2293); }))}; construct(global(NM(205), SITE(20257)), t31356, uint32_t(1)); }), ({ const Value t31358[] = {Value(({ double t31359 = G.GW_2292; (t31359 * G.GH_2293); }))}; construct(global(NM(205), SITE(20258)), t31358, uint32_t(1)); }), ({ const Value t31360[] = {Value(({ double t31361 = G.GW_2292; (t31361 * G.GH_2293); }))}; construct(global(NM(205), SITE(20259)), t31360, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t31353, NM(1247), t31352, SITE(20255)); } t31352; });
if (!truthy(get(q2_19617, NM(907), SITE(20260)))) {
{
(void)({ const Value t31362 = ({ double t31366 = G.GW_2292; f1972(Value(t31366), Value(G.GH_2293), undefined, undefined); }); const Value t31363 = t31362; needObject(t31363); ({ const Value t31364 = get(t31363, NM(907), SITE(20261)); set(q2_19617, NM(907), t31364, SITE(20262)); t31364; }); ({ const Value t31365 = get(t31363, NM(127), SITE(20263)); set(q2_19617, NM(127), t31365, SITE(20264)); t31365; }); t31362; });
(void)({ const Value t31372 = ({ Value t31368; t31368 = ({ const Value t31369 = get(q2_19617, NM(127), SITE(20265)); const Value t31370 = get(t31369, NM(871), SITE(20266)); if (t31370.none()) goto L31367; ({ const Value t31371[] = {Value(G.GW_2292), Value(G.GH_2293)}; call(t31370, t31369, t31371, uint32_t(2)); }); }); L31367: t31368; }); set(q2_19617, NM(1248), t31372, SITE(20267)); t31372; });
(void)({ const Value t31373 = ({ double t31377 = G.PW_2294; f1972(Value(t31377), Value(G.PH_2295), undefined, undefined); }); const Value t31374 = t31373; needObject(t31374); ({ const Value t31375 = get(t31374, NM(907), SITE(20268)); set(q2_19617, NM(724), t31375, SITE(20269)); t31375; }); ({ const Value t31376 = get(t31374, NM(127), SITE(20270)); set(q2_19617, NM(1249), t31376, SITE(20271)); t31376; }); t31373; });
(void)({ const Value t31383 = ({ Value t31379; t31379 = ({ const Value t31380 = get(q2_19617, NM(1249), SITE(20272)); const Value t31381 = get(t31380, NM(871), SITE(20273)); if (t31381.none()) goto L31378; ({ const Value t31382[] = {Value(G.PW_2294), Value(G.PH_2295)}; call(t31381, t31380, t31382, uint32_t(2)); }); }); L31378: t31379; }); set(q2_19617, NM(1250), t31383, SITE(20274)); t31383; });
}
}
if (!truthy(({ Value t31385; t31385 = ({ const Value t31386 = get(q2_19617, NM(1248), SITE(20275)); if (t31386.none()) goto L31384; get(t31386, NM(235), SITE(20276)); }); L31384: t31385; }))) {
return undefined;
}
if (truthy(({ const bool t31389 = ({ double t31388 = ({ Value t31387 = get(H7_19596, NM(126), SITE(20277)); (num(t31387) - num(get(q2_19617, NM(126), SITE(20278)))); }); (t31388 >= G.EVERY3_2297); }); t31389 ? Value(t31389) : get(get(H7_19596, NM(1251), SITE(20279)), NM(1155), SITE(20280)); }))) {
{
double dt_19619 = ({ Value t31390 = get(K2_19595, NM(502), SITE(20281)); (num(t31390) - num(get(q2_19617, NM(502), SITE(20282)))); }); Value whole3_19620 = ({ const bool t31391 = (!((dt_19619 >= 0.0) && (dt_19619 < 4.0)) || (std::fabs((num(s2_19606) - num(get(q2_19617, NM(103), SITE(20283))))) > ((60.0 * dt_19619) + 200.0))); t31391 ? Value(t31391) : get(get(H7_19596, NM(1251), SITE(20284)), NM(1155), SITE(20285)); }); double flow2_19621 = (truthy(whole3_19620) ? 1.0 : (1.0 - std::exp(((-dt_19619) / G.CALM3_2298))));
(void)({ const Value t31392 = get(K2_19595, NM(502), SITE(20286)); set(q2_19617, NM(502), t31392, SITE(20287)); t31392; });
(void)({ const Value t31393 = s2_19606; set(q2_19617, NM(103), t31393, SITE(20288)); t31393; });
(void)({ const Value t31394 = listed({get(P15_19612, NM(477), SITE(20289)), get(P15_19612, NM(560), SITE(20290)), Value(h4_19614)}); set(q2_19617, NM(575), t31394, SITE(20291)); t31394; });
(void)({ const Value t31395 = get(H7_19596, NM(126), SITE(20292)); set(q2_19617, NM(126), t31395, SITE(20293)); t31395; });
const Value t31396 = q2_19617; needObject(t31396); Value T6_19622 = get(t31396, NM(790), SITE(20294)); Value B14_19623 = get(t31396, NM(365), SITE(20295)); Value R6_19624 = get(t31396, NM(329), SITE(20296)); Value S44_19625 = get(t31396, NM(846), SITE(20297));
(void)({ const Value t31397 = T6_19622; ({ const Value t31398[] = {Value(1.0)}; invoke(t31397, NM(204), SITE(20298), t31398, uint32_t(1)); }); });
for (Walk t31399(get(H7_19596, NM(446), SITE(20299))); t31399.next();) { const Value t31400 = listOf(t31399.now()); Value e_19643 = element(t31400, 0.0); Value x_19644 = element(t31400, 1.0); Value y_19645 = element(t31400, 2.0); Value W9_19646 = element(t31400, 3.0); Value t_19647 = element(t31400, 4.0); Value al_19648 = element(t31400, 5.0);
{
Value m3_19649 = get(e_19643, NM(60), SITE(20300));
if (!truthy(m3_19649)) {
continue;
}
double i0_19650 = Jmax(0.0, std::ceil((((num(x_19644) - num(get(box11_19599, NM(7), SITE(20301)))) * kx2_19615) - 0.5))); double i1_19651 = ({ double t31402 = (G.GW_2292 - 1.0); Jmin(t31402, std::floor(((({ Value t31401 = add(x_19644, W9_19646); (num(t31401) - num(get(box11_19599, NM(7), SITE(20302)))); }) * kx2_19615) - 0.5))); }); double j0_19652 = Jmax(0.0, std::ceil((((num(y_19645) - num(get(box11_19599, NM(8), SITE(20303)))) * ky2_19616) - 0.5))); double j1_19653 = ({ double t31404 = (G.GH_2293 - 1.0); Jmin(t31404, std::floor(((({ Value t31403 = add(y_19645, t_19647); (num(t31403) - num(get(box11_19599, NM(8), SITE(20304)))); }) * ky2_19616) - 0.5))); }); double ax2_19654 = ((num(get(e_19643, NM(863), SITE(20305))) / num(W9_19646)) / kx2_19615); double ay2_19655 = ((num(get(e_19643, NM(1252), SITE(20306))) / num(t_19647)) / ky2_19616); double bx4_19656 = ((({ double t31405 = (num(add(get(box11_19599, NM(7), SITE(20307)), Value((0.5 / kx2_19615)))) - num(x_19644)); (t31405 * num(get(e_19643, NM(863), SITE(20308)))); }) / num(W9_19646)) - 0.5); double by3_19657 = ((({ double t31406 = (num(add(get(box11_19599, NM(8), SITE(20309)), Value((0.5 / ky2_19616)))) - num(y_19645)); (t31406 * num(get(e_19643, NM(1252), SITE(20310)))); }) / num(t_19647)) - 0.5); Value cw_19658 = get(e_19643, NM(863), SITE(20311)); double xe_19659 = (num(cw_19658) - 1.0); double ye_19660 = (num(get(e_19643, NM(1252), SITE(20312))) - 1.0);
{ double j_19661 = j0_19652;
for (; (j_19661 <= j1_19653); (j_19661 = (j_19661 + 1.0))) {
{
Value y__19662 = ({ const Value t31408[] = {Value((by3_19657 + (j_19661 * ay2_19655))), Value(0.0), Value(ye_19660)}; call(G.clamp4_264, undefined, t31408, uint32_t(3)); }); double v_19663 = double(i32(num(y__19662)) | i32(0.0)); double fy2_19664 = (num(y__19662) - v_19663); double o_19665 = (v_19663 * num(cw_19658)); double o2_19666 = (Jmin(ye_19660, (v_19663 + 1.0)) * num(cw_19658));
{ double i_19667 = i0_19650;
for (; (i_19667 <= i1_19651); (i_19667 = (i_19667 + 1.0))) {
{
Value x__19668 = ({ const Value t31410[] = {Value((bx4_19656 + (i_19667 * ax2_19654))), Value(0.0), Value(xe_19659)}; call(G.clamp4_264, undefined, t31410, uint32_t(3)); }); double u_19669 = double(i32(num(x__19668)) | i32(0.0)); double u2_19670 = Jmin(xe_19659, (u_19669 + 1.0)); double fx2_19671 = (num(x__19668) - u_19669); Value a3_19672 = element(m3_19649, ((o_19665 + u_19669) * 4.0)); Value b_19673 = element(m3_19649, ((o2_19666 + u_19669) * 4.0));
(void)({ const Value t31411 = T6_19622; const Value t31412 = Value(({ double t31416 = ({ double t31415 = j_19661; (t31415 * G.GW_2292); }); (t31416 + i_19667); })); const Value t31413 = element(t31411, t31412); const double t31414 = (num(t31413) * ({ double t31417 = (1.0 - (((num(add(a3_19672, Value(((num(element(m3_19649, ((o_19665 + u2_19670) * 4.0))) - num(a3_19672)) * fx2_19671)))) * (1.0 - fy2_19664)) / 255.0) * num(al_19648))); (t31417 - (((num(add(b_19673, Value(((num(element(m3_19649, ((o2_19666 + u2_19670) * 4.0))) - num(b_19673)) * fx2_19671)))) * fy2_19664) / 255.0) * num(al_19648))); })); put(t31411, t31412, Value(t31414)); t31414; });
}
} }
}
} }
}
}
Value Q6_19626 = ({ const Value t31419 = q2_19617; Value t31418 = get(t31419, NM(1253), SITE(20313)); if (!truthy(t31418)) { t31418 = ({ const Value t31420[] = {Value(({ double t31421 = (G.GW_2292 + 1.0); (t31421 * (G.GH_2293 + 1.0)); }))}; construct(global(NM(205), SITE(20315)), t31420, uint32_t(1)); }); set(t31419, NM(1253), t31418, SITE(20314)); } t31418; }); double r__19627 = 11.0;
{ double j_19681 = 0.0;
for (; ({ double t31423 = j_19681; (t31423 < G.GH_2293); }); (j_19681 = (j_19681 + 1.0))) {
{
Value sum5_19682 = Value(0.0);
{ double i_19683 = 0.0;
for (; ({ double t31425 = i_19683; (t31425 < G.GW_2292); }); (i_19683 = (i_19683 + 1.0))) {
{
(void)(sum5_19682 = ({ Value t31428 = sum5_19682; add(t31428, element(T6_19622, ({ double t31427 = ({ double t31426 = j_19681; (t31426 * G.GW_2292); }); (t31427 + i_19683); }))); }));
(void)({ double t31435 = (({ double t31433 = ({ double t31432 = (j_19681 + 1.0); (t31432 * (G.GW_2292 + 1.0)); }); (t31433 + i_19683); }) + 1.0); ({ const Value t31434 = ({ Value t31431 = element(Q6_19626, (({ double t31430 = ({ double t31429 = j_19681; (t31429 * (G.GW_2292 + 1.0)); }); (t31430 + i_19683); }) + 1.0)); add(t31431, sum5_19682); }); put(Q6_19626, Value(t31435), t31434); t31434; }); });
}
} }
}
} }
double sx_19629 = (({ Value t31436 = get(P15_19612, NM(477), SITE(20316)); (num(t31436) - num(get(box11_19599, NM(7), SITE(20317)))); }) * kx2_19615); double sy_19630 = (({ Value t31437 = get(P15_19612, NM(560), SITE(20318)); (num(t31437) - num(get(box11_19599, NM(8), SITE(20319)))); }) * ky2_19616); double edge7_19631 = ({ double t31438 = G.GH_2293; (t31438 * (1.0 - Jmin(0.6, ((num(f3_19602) * 0.085) / h4_19614)))); }); double wide4_19632 = (G.GW_2292 * 0.42);
{ double j_19684 = 0.0;
for (; ({ double t31440 = j_19684; (t31440 < G.GH_2293); }); (j_19684 = (j_19684 + 1.0))) {
{ double i_19685 = 0.0;
for (; ({ double t31442 = i_19685; (t31442 < G.GW_2292); }); (i_19685 = (i_19685 + 1.0))) {
{
double d_19686 = (({ double t31443 = (i_19685 - sx_19629); Jhypot(t31443, ((j_19684 - sy_19630) * 1.2)); }) / wide4_19632);
(void)({ double t31459 = ({ double t31457 = ({ double t31456 = j_19684; (t31456 * G.GW_2292); }); (t31457 + i_19685); }); ({ const double t31458 = ((j_19684 > edge7_19631) ? 0.0 : (({ double t31455 = ({ Value t31452 = ({ const Value t31444[] = {element(T6_19622, ({ double t31446 = ({ double t31445 = j_19684; (t31445 * G.GW_2292); }); (t31446 + i_19685); })), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t31444, uint32_t(3)); }); (num(t31452) * num(({ const Value t31447[] = {Value(({ Value t31451 = element(T6_19622, ({ double t31449 = ({ double t31448 = j_19684; (t31448 * G.GW_2292); }); (t31449 + i_19685); })); (num(t31451) - ({ double t31450 = i_19685; f1975(t31450, j_19684, r__19627, Q6_19626); })); })), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31447, uint32_t(3)); }))); }); (t31455 * num(({ const Value t31453[] = {Value((1.0 - ({ double t31454 = i_19685; f1975(t31454, j_19684, r__19627, Q6_19626); }))), Value(0.22), Value(0.55)}; call(G.ease_267, undefined, t31453, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_19686) * d_19686) * 0.55)))))); put(B14_19623, Value(t31459), Value(t31458)); t31458; }); });
}
} }
} }
{ double n3_19687 = 0.0;
for (; (n3_19687 < 3.0); (n3_19687 = (n3_19687 + 1.0))) {
{
{ double j_19688 = 0.0;
for (; ({ double t31462 = j_19688; (t31462 < G.GH_2293); }); (j_19688 = (j_19688 + 1.0))) {
{
double o_19689 = ({ double t31463 = j_19688; (t31463 * G.GW_2292); });
Value a3_19690 = element(B14_19623, o_19689); Value b_19691 = a3_19690;
{ double i_19692 = 0.0;
for (; ({ double t31465 = i_19692; (t31465 < G.GW_2292); }); (i_19692 = (i_19692 + 1.0))) {
{
Value e_19693 = element(B14_19623, (o_19689 + (({ double t31466 = i_19692; (t31466 < (G.GW_2292 - 1.0)); }) ? (i_19692 + 1.0) : i_19692)));
(void)({ double t31469 = (o_19689 + i_19692); ({ const double t31468 = (num(add(({ Value t31467 = a3_19690; add(t31467, Value((2.0 * num(b_19691)))); }), e_19693)) / 4.0); put(B14_19623, Value(t31469), Value(t31468)); t31468; }); });
(void)(a3_19690 = b_19691);
(void)(b_19691 = e_19693);
}
} }
}
} }
{ double i_19694 = 0.0;
for (; ({ double t31471 = i_19694; (t31471 < G.GW_2292); }); (i_19694 = (i_19694 + 1.0))) {
{
Value a3_19695 = element(B14_19623, i_19694); Value b_19696 = a3_19695;
{ double j_19697 = 0.0;
for (; ({ double t31473 = j_19697; (t31473 < G.GH_2293); }); (j_19697 = (j_19697 + 1.0))) {
{
double o_19698 = ({ double t31475 = ({ double t31474 = j_19697; (t31474 * G.GW_2292); }); (t31475 + i_19694); }); Value e_19699 = element(B14_19623, (({ double t31476 = j_19697; (t31476 < (G.GH_2293 - 1.0)); }) ? (o_19698 + G.GW_2292) : o_19698));
(void)({ const double t31478 = (num(add(({ Value t31477 = a3_19695; add(t31477, Value((2.0 * num(b_19696)))); }), e_19699)) / 4.0); put(B14_19623, Value(o_19698), Value(t31478)); t31478; });
(void)(a3_19695 = b_19696);
(void)(b_19696 = e_19699);
}
} }
}
} }
}
} }
Value bent2_19633 = get(get(K2_19595, NM(268), SITE(20320)), NM(15), SITE(20321)); Value sunAz_19634 = get(P15_19612, NM(550), SITE(20322)); double mid6_19635 = (({ Value t31479 = add(get(box11_19599, NM(7), SITE(20323)), Value((w_19613 / 2.0))); (num(t31479) - num(get(box11_19599, NM(7), SITE(20324)))); }) * kx2_19615); double hor_19636 = ((num(yh_19601) - num(get(box11_19599, NM(8), SITE(20325)))) * ky2_19616); double su_19637 = std::tan(num(({ const Value t31480[] = {get(get(get(K2_19595, NM(602), SITE(20326)), NM(575), SITE(20327)), NM(605), SITE(20328)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t31480, uint32_t(3)); })));
Value most2_19638 = Value(0.0);
{ double j_19700 = 0.0;
for (; ({ double t31482 = j_19700; (t31482 < G.GH_2293); }); (j_19700 = (j_19700 + 1.0))) {
{
double sum5_19701 = 0.0;
Value high__19702 = ({ const Value t31483[] = {Value((j_19700 - sy_19630)), Value((-6.0)), Value(9.0)}; call(G.ease_267, undefined, t31483, uint32_t(3)); });
{ double i_19703 = 0.0;
for (; ({ double t31485 = i_19703; (t31485 < G.GW_2292); }); (i_19703 = (i_19703 + 1.0))) {
{
double dx_19704 = (sx_19629 - i_19703); double dy_19705 = (sy_19630 - j_19700);
double len3_19706 = ({ const double t31487 = ({ double t31486 = dx_19704; Jhypot(t31486, dy_19705); }); truthy(t31487) ? t31487 : 1.0; }); double clear__19707 = (num(({ const Value t31488[] = {Value(len3_19706), Value(7.0), Value(30.0)}; call(G.ease_267, undefined, t31488, uint32_t(3)); })) * num(high__19702)); double go4_19708 = Jmin(len3_19706, (G.GH_2293 * 0.95));
double v_19709 = 0.0;
if ((clear__19707 > 0.002)) {
{
(void)(dx_19704 = ({ double t31489 = dx_19704; (t31489 * ((go4_19708 / len3_19706) / G.STEPS3_2296)); }));
(void)(dy_19705 = ({ double t31490 = dy_19705; (t31490 * ((go4_19708 / len3_19706) / G.STEPS3_2296)); }));
double at19_19710 = ({ double t31493 = (Jmod(({ double t31491 = (i_19703 * 5.0); (t31491 + (j_19700 * 3.0)); }), 8.0) / 8.0); (t31493 * num(({ const Value t31492[] = {Value(len3_19706), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t31492, uint32_t(3)); }))); });
double g_19711 = 1.0; double n3_19712 = 0.0; double U2_19713 = 0.0; double V5_19714 = 0.0; double dU_19715 = 0.0; double dV_19716 = 0.0; bool curve9_19717 = false;
if (truthy(bent2_19633)) {
{
double az_19718 = ((((i_19703 - mid6_19635) / kx2_19615) / num(f3_19602)) - num(sunAz_19634));
if ((std::fabs(az_19718) < 1.3)) {
{
(void)(curve9_19717 = true);
(void)(U2_19713 = std::tan(az_19718));
(void)(V5_19714 = ((((hor_19636 - j_19700) / ky2_19616) / num(f3_19602)) / std::cos(az_19718)));
(void)(dU_19715 = ({ double t31494 = (((-U2_19713) * go4_19708) / len3_19706); (t31494 / G.STEPS3_2296); }));
(void)(dV_19716 = ({ double t31495 = (((su_19637 - V5_19714) * go4_19708) / len3_19706); (t31495 / G.STEPS3_2296); }));
}
}
}
}
{ double k_19719 = 1.0;
for (; ({ double t31497 = k_19719; (t31497 <= G.STEPS3_2296); }); (k_19719 = (k_19719 + 1.0))) {
{
Value X_19720 = undefined; Value Y_19721 = undefined;
if (curve9_19717) {
{
double e_19729 = ((k_19719 + at19_19710) - 1.0); double u_19730 = ({ double t31498 = U2_19713; (t31498 + (dU_19715 * e_19729)); }); double z_19731 = std::atan(u_19730);
(void)(X_19720 = Value((mid6_19635 + ((num(add(Value(z_19731), sunAz_19634)) * num(f3_19602)) * kx2_19615))));
(void)(Y_19721 = Value((hor_19636 - (((({ double t31499 = V5_19714; (t31499 + (dV_19716 * e_19729)); }) * std::cos(z_19731)) * num(f3_19602)) * ky2_19616))));
}
} else {
{
(void)(X_19720 = Value(({ double t31501 = i_19703; (t31501 + ({ double t31500 = dx_19704; (t31500 * (k_19719 + at19_19710)); })); })));
(void)(Y_19721 = Value(({ double t31503 = j_19700; (t31503 + ({ double t31502 = dy_19705; (t31502 * (k_19719 + at19_19710)); })); })));
}
}
(void)(X_19720 = (less(X_19720, Value(0.0), 0) ? Value(0.0) : (({ Value t31504 = X_19720; less(t31504, Value((G.GW_2292 - 1.0)), 1); }) ? Value((G.GW_2292 - 1.0)) : X_19720)));
(void)(Y_19721 = (less(Y_19721, Value(0.0), 0) ? Value(0.0) : (({ Value t31505 = Y_19721; less(t31505, Value((G.GH_2293 - 1.0)), 1); }) ? Value((G.GH_2293 - 1.0)) : Y_19721)));
double a3_19722 = double(i32(num(X_19720)) | i32(0.0)); double b_19723 = double(i32(num(Y_19721)) | i32(0.0)); double p_19724 = (num(X_19720) - a3_19722); double r4_19725 = (num(Y_19721) - b_19723); double o_19726 = ((b_19723 * G.GW_2292) + a3_19722); double a1_19727 = ((a3_19722 < (G.GW_2292 - 1.0)) ? 1.0 : 0.0); double b1_19728 = ((b_19723 < (G.GH_2293 - 1.0)) ? G.GW_2292 : 0.0);
(void)(v_19709 = ({ double t31510 = v_19709; (t31510 + ({ double t31509 = ({ double t31508 = (({ double t31506 = (num(element(B14_19623, o_19726)) * (1.0 - p_19724)); (t31506 + (num(element(B14_19623, (o_19726 + a1_19727))) * p_19724)); }) * (1.0 - r4_19725)); (t31508 + (({ double t31507 = (num(element(B14_19623, (o_19726 + b1_19728))) * (1.0 - p_19724)); (t31507 + (num(element(B14_19623, ((o_19726 + b1_19728) + a1_19727))) * p_19724)); }) * r4_19725)); }); (t31509 * g_19711); })); }));
(void)(n3_19712 = ({ double t31511 = n3_19712; (t31511 + g_19711); }));
(void)(g_19711 = (g_19711 * 0.965));
}
} }
(void)(v_19709 = ({ double t31512 = v_19709; (t31512 * (clear__19707 / n3_19712)); }));
}
}
(void)({ double t31516 = ({ double t31514 = ({ double t31513 = j_19700; (t31513 * G.GW_2292); }); (t31514 + i_19703); }); ({ const double t31515 = v_19709; put(R6_19624, Value(t31516), Value(t31515)); t31515; }); });
(void)(sum5_19701 = ({ double t31517 = sum5_19701; (t31517 + v_19709); }));
}
} }
(void)(sum5_19701 = ({ double t31518 = sum5_19701; (t31518 / G.GW_2292); }));
{ double i_19732 = 0.0;
for (; ({ double t31520 = i_19732; (t31520 < G.GW_2292); }); (i_19732 = (i_19732 + 1.0))) {
{
double v_19733 = ({ double t31527 = ({ double t31525 = ({ double t31524 = j_19700; (t31524 * G.GW_2292); }); (t31525 + i_19732); }); ({ const double t31526 = Jmax(0.0, ({ Value t31523 = element(R6_19624, ({ double t31522 = ({ double t31521 = j_19700; (t31521 * G.GW_2292); }); (t31522 + i_19732); })); (num(t31523) - (0.72 * sum5_19701)); })); put(R6_19624, Value(t31527), Value(t31526)); t31526; }); });
if (less(Value(v_19733), most2_19638, 1)) {
(void)(most2_19638 = Value(v_19733));
}
}
} }
}
} }
{ double j_19734 = 0.0;
for (; ({ double t31529 = j_19734; (t31529 < G.GH_2293); }); (j_19734 = (j_19734 + 1.0))) {
{
Value a3_19735 = element(R6_19624, ({ double t31530 = j_19734; (t31530 * G.GW_2292); })); Value b_19736 = a3_19735;
{ double i_19737 = 0.0;
for (; ({ double t31532 = i_19737; (t31532 < G.GW_2292); }); (i_19737 = (i_19737 + 1.0))) {
{
Value e_19738 = element(R6_19624, ({ double t31535 = ({ double t31533 = j_19734; (t31533 * G.GW_2292); }); (t31535 + ({ double t31534 = (G.GW_2292 - 1.0); Jmin(t31534, (i_19737 + 1.0)); })); })); double v_19739 = (num(add(({ Value t31536 = a3_19735; add(t31536, Value((2.0 * num(b_19736)))); }), e_19738)) / 4.0);
(void)(a3_19735 = b_19736);
(void)(b_19736 = e_19738);
(void)({ const double t31539 = v_19739; put(R6_19624, Value(({ double t31538 = ({ double t31537 = j_19734; (t31537 * G.GW_2292); }); (t31538 + i_19737); })), Value(t31539)); t31539; });
}
} }
}
} }
{ double j_19740 = 1.0;
for (; ({ double t31541 = j_19740; (t31541 < G.GH_2293); }); (j_19740 = (j_19740 + 1.0))) {
{ double i_19741 = 0.0;
for (; ({ double t31543 = i_19741; (t31543 < G.GW_2292); }); (i_19741 = (i_19741 + 1.0))) {
(void)({ double t31552 = ({ double t31550 = ({ double t31549 = j_19740; (t31549 * G.GW_2292); }); (t31550 + i_19741); }); ({ const double t31551 = ({ double t31548 = (0.6 * num(element(R6_19624, ({ double t31545 = ({ double t31544 = j_19740; (t31544 * G.GW_2292); }); (t31545 + i_19741); })))); (t31548 + (0.4 * num(element(R6_19624, ({ double t31547 = ({ double t31546 = (j_19740 - 1.0); (t31546 * G.GW_2292); }); (t31547 + i_19741); }))))); }); put(R6_19624, Value(t31552), Value(t31551)); t31551; }); });
} }
} }
{ double i_19742 = 0.0;
for (; ({ double t31554 = i_19742; less(Value(t31554), lengthOf(R6_19624, SITE(20329)), 0); }); (i_19742 = (i_19742 + 1.0))) {
(void)({ const Value t31555 = S44_19625; const Value t31556 = Value(i_19742); const Value t31557 = element(t31555, t31556); const Value t31558 = add(t31557, Value((({ Value t31559 = element(R6_19624, i_19742); (num(t31559) - num(element(S44_19625, i_19742))); }) * flow2_19621))); put(t31555, t31556, t31558); t31558; });
} }
(void)(most2_19638 = ({ const Value t31560 = q2_19617; const Value t31562 = get(t31560, NM(3), SITE(20330)); const Value t31563 = add(t31562, Value(({ double t31565 = ({ Value t31564 = most2_19638; (num(t31564) - num(get(q2_19617, NM(3), SITE(20331)))); }); (t31565 * (truthy(whole3_19620) ? 1.0 : (flow2_19621 * 0.5))); }))); set(t31560, NM(3), t31563, SITE(20332)); t31563; }));
double gain2_19639 = (1.0 / Jmax(0.1, num(most2_19638))); Value C7_19640 = ({ const Value t31566 = K2_19595; ({ const Value t31567[] = {get(L5_19598, NM(349), SITE(20333)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t31568[] = {el2_19610, Value(5.0), Value(22.0)}; call(G.ease_267, undefined, t31568, uint32_t(3)); })))))}; invoke(t31566, NM(556), SITE(20334), t31567, uint32_t(3)); }); }); Value D11_19641 = get(get(q2_19617, NM(1248), SITE(20335)), NM(235), SITE(20336));
{ double j_19743 = 0.0;
for (; ({ double t31570 = j_19743; (t31570 < G.GH_2293); }); (j_19743 = (j_19743 + 1.0))) {
{
double t_19744 = ({ double t31572 = ({ double t31571 = G.GH_2293; (t31571 - j_19743); }); (t31572 / G.GH_2293); }); double fall3_19745 = ({ Value t31576 = ({ const Value t31573[] = {Value(({ double t31574 = j_19743; (t31574 / G.GH_2293); })), Value(0.05), Value(0.42)}; call(G.ease_267, undefined, t31573, uint32_t(3)); }); (num(t31576) * (0.62 + (0.38 * num(({ const Value t31575[] = {Value(t_19744), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t31575, uint32_t(3)); }))))); });
{ double i_19746 = 0.0;
for (; ({ double t31578 = i_19746; (t31578 < G.GW_2292); }); (i_19746 = (i_19746 + 1.0))) {
{
double o_19747 = (({ double t31580 = ({ double t31579 = j_19743; (t31579 * G.GW_2292); }); (t31580 + i_19746); }) * 4.0); double an2_19748 = ({ double t31581 = ((i_19746 - sx_19629) / kx2_19615); std::atan2(t31581, (Jmax(0.001, (j_19743 - sy_19630)) / ky2_19616)); }); double r4_19749 = ({ double t31582 = (i_19746 - sx_19629); Jhypot(t31582, (j_19743 - sy_19630)); }); double th2_19750 = (0.55 + (0.9 * num(({ const Value t31583[] = {Value(({ double t31590 = ({ double t31586 = (0.6 * num(({ const Value t31584[] = {Value(r4_19749), Value(10.0), Value(26.0)}; call(G.ease_267, undefined, t31584, uint32_t(3)); }))); (t31586 * num(({ const Value t31585[] = {get(world_19604, NM(492), SITE(20337)), Value(882.0), Value(((an2_19748 * 7.0) + (num(get(K2_19595, NM(502), SITE(20338))) * 0.008)))}; call(G.noise_269, undefined, t31585, uint32_t(3)); }))); }); (t31590 + ({ double t31589 = (0.4 * num(({ const Value t31587[] = {Value(r4_19749), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t31587, uint32_t(3)); }))); (t31589 * num(({ const Value t31588[] = {get(world_19604, NM(492), SITE(20339)), Value(883.0), Value(((an2_19748 * 15.0) - (num(get(K2_19595, NM(502), SITE(20340))) * 0.006)))}; call(G.noise_269, undefined, t31588, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_267, undefined, t31583, uint32_t(3)); })))); Value v_19751 = ({ const Value t31591[] = {Value(((num(({ const Value t31592[] = {Value(Jpow((num(element(S44_19625, ({ double t31594 = ({ double t31593 = j_19743; (t31593 * G.GW_2292); }); (t31594 + i_19746); }))) * gain2_19639), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t31592, uint32_t(3)); })) * fall3_19745) * th2_19750))}; call(G.clamp4_264, undefined, t31591, uint32_t(1)); });
(void)({ const Value t31595 = element(C7_19640, 0.0); put(D11_19641, Value(o_19747), t31595); t31595; });
(void)({ const Value t31596 = element(C7_19640, 1.0); put(D11_19641, Value((o_19747 + 1.0)), t31596); t31596; });
(void)({ const Value t31597 = element(C7_19640, 2.0); put(D11_19641, Value((o_19747 + 2.0)), t31597); t31597; });
(void)({ const double t31598 = (255.0 * num(v_19751)); put(D11_19641, Value((o_19747 + 3.0)), Value(t31598)); t31598; });
}
} }
}
} }
(void)({ const Value t31599 = ({ double t31603 = G.GW_2292; double t31604 = G.GH_2293; Value t31605 = get(q2_19617, NM(907), SITE(20345)); f1972(Value(t31603), Value(t31604), t31605, get(q2_19617, NM(127), SITE(20346))); }); const Value t31600 = t31599; needObject(t31600); ({ const Value t31601 = get(t31600, NM(907), SITE(20341)); set(q2_19617, NM(907), t31601, SITE(20342)); t31601; }); ({ const Value t31602 = get(t31600, NM(127), SITE(20343)); set(q2_19617, NM(127), t31602, SITE(20344)); t31602; }); t31599; });
(void)({ const Value t31606 = get(q2_19617, NM(127), SITE(20347)); ({ const Value t31607[] = {get(q2_19617, NM(1248), SITE(20348)), Value(0.0), Value(0.0)}; invoke(t31606, NM(243), SITE(20349), t31607, uint32_t(3)); }); });
Value E2_19642 = get(get(q2_19617, NM(1250), SITE(20350)), NM(235), SITE(20351));
{ double j_19752 = 0.0;
for (; ({ double t31609 = j_19752; (t31609 < G.PH_2295); }); (j_19752 = (j_19752 + 1.0))) {
{
double y_19753 = ({ double t31610 = j_19752; (t31610 / G.PH_2295); }); double bell5_19754 = ({ Value t31613 = ({ const Value t31611[] = {Value(y_19753), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t31611, uint32_t(3)); }); (num(t31613) * (1.0 - num(({ const Value t31612[] = {Value(y_19753), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t31612, uint32_t(3)); })))); });
{ double i_19755 = 0.0;
for (; ({ double t31615 = i_19755; (t31615 < G.PW_2294); }); (i_19755 = (i_19755 + 1.0))) {
{
double v_19756 = 0.0;
{ double e_19759 = (-2.0);
for (; (e_19759 < 3.0); (e_19759 = (e_19759 + 1.0))) {
(void)(v_19756 = ({ double t31621 = v_19756; (t31621 + (num(element(S44_19625, ({ double t31620 = ({ double t31617 = (G.GH_2293 - 2.0); (t31617 * G.GW_2292); }); add(Value(t31620), ({ const Value t31618[] = {Value(({ double t31619 = i_19755; (t31619 + e_19759); })), Value(0.0), Value((G.GW_2292 - 1.0))}; call(G.clamp4_264, undefined, t31618, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_19757 = (({ double t31623 = ({ double t31622 = j_19752; (t31622 * G.PW_2294); }); (t31623 + i_19755); }) * 4.0); Value tear_19758 = ({ const Value t31624[] = {Value((0.62 + (1.5 * num(({ const Value t31625[] = {get(world_19604, NM(492), SITE(20352)), Value((890.0 + j_19752)), Value(({ double t31626 = (i_19755 / 9.0); (t31626 + (num(get(K2_19595, NM(502), SITE(20353))) * 0.12)); }))}; call(G.noise_269, undefined, t31625, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t31624, uint32_t(1)); });
(void)({ const Value t31628 = ({ const Value t31627[] = {element(C7_19640, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31627, uint32_t(3)); }); put(E2_19642, Value(o_19757), t31628); t31628; });
(void)({ const Value t31630 = ({ const Value t31629[] = {element(C7_19640, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31629, uint32_t(3)); }); put(E2_19642, Value((o_19757 + 1.0)), t31630); t31630; });
(void)({ const Value t31632 = ({ const Value t31631[] = {element(C7_19640, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31631, uint32_t(3)); }); put(E2_19642, Value((o_19757 + 2.0)), t31632); t31632; });
(void)({ const double t31634 = (((255.0 * num(({ const Value t31633[] = {Value((v_19756 * gain2_19639)), Value(0.06), Value(0.9)}; call(G.ease_267, undefined, t31633, uint32_t(3)); }))) * bell5_19754) * num(tear_19758)); put(E2_19642, Value((o_19757 + 3.0)), Value(t31634)); t31634; });
}
} }
}
} }
(void)({ const Value t31635 = ({ double t31639 = G.PW_2294; double t31640 = G.PH_2295; Value t31641 = get(q2_19617, NM(724), SITE(20358)); f1972(Value(t31639), Value(t31640), t31641, get(q2_19617, NM(1249), SITE(20359))); }); const Value t31636 = t31635; needObject(t31636); ({ const Value t31637 = get(t31636, NM(907), SITE(20354)); set(q2_19617, NM(724), t31637, SITE(20355)); t31637; }); ({ const Value t31638 = get(t31636, NM(127), SITE(20356)); set(q2_19617, NM(1249), t31638, SITE(20357)); t31638; }); t31635; });
(void)({ const Value t31642 = get(q2_19617, NM(1249), SITE(20360)); ({ const Value t31643[] = {get(q2_19617, NM(1250), SITE(20361)), Value(0.0), Value(0.0)}; invoke(t31642, NM(243), SITE(20362), t31643, uint32_t(3)); }); });
}
}
double A3_19618 = (on14_19611 * num(get(P15_19612, NM(450), SITE(20363))));
(void)({ const Value t31644 = c2_19597; invoke(t31644, NM(35), SITE(20364), nullptr, uint32_t(0)); });
(void)({ const Value t31645 = TX(396); set(c2_19597, NM(517), t31645, SITE(20365)); t31645; });
(void)({ const Value t31647 = ({ const Value t31646[] = {Value((0.62 * A3_19618))}; call(G.clamp4_264, undefined, t31646, uint32_t(1)); }); set(c2_19597, NM(30), t31647, SITE(20366)); t31647; });
(void)({ const bool t31648 = true; set(c2_19597, NM(1254), Value(t31648), SITE(20367)); t31648; });
(void)({ const Value t31649 = c2_19597; ({ const Value t31650[] = {get(q2_19617, NM(907), SITE(20368)), get(box11_19599, NM(7), SITE(20369)), get(box11_19599, NM(8), SITE(20370)), Value(w_19613), Value(h4_19614)}; invoke(t31649, NM(47), SITE(20371), t31650, uint32_t(5)); }); });
(void)({ const Value t31651 = c2_19597; invoke(t31651, NM(40), SITE(20372), nullptr, uint32_t(0)); });
(void)({ const Value t31652 = made(SHAPE(379), {get(q2_19617, NM(724), SITE(20373)), Value(A3_19618)}); set(H7_19596, NM(895), t31652, SITE(20374)); t31652; });
return undefined;
}
// strong 79917
double f2152(Value p_21194) { 
return (0.36 + (0.64 * num(p_21194)));
}
// solid3 79924
Value f2154(Value z_21201, Value k_21202, double a2_21203, double W9_21204, Value on14_21205, double w_21206, Value parts5_21176, Value c2_21148, Value M7_21161, Value bare6_21174, Value Q6_21160, Value PX_21149, Value PY_21150, Value H7_21166, Value X0_21162, Value dX_21164, Value css12_21152, Value smear_21157, Value A_3_21175, Value mixc18_21153, Value WHITE36_21155, Value L5_21154, Value BLACK23_21156, Value white2_21171) { Globals& G = *now_; if (missing(w_21206)) w_21206 = 1.0; 
for (Walk t34379(parts5_21176); t34379.next();) { Value q2_21207 = t34379.now();
{
if (equal(get(get(q2_21207, NM(152), SITE(22146)), NM(83), SITE(22147)), TX(42))) {
continue;
}
Value l_21208 = ({ Value t34380 = get(q2_21207, NM(60), SITE(22148)); f2153(w_21206, t34380, get(q2_21207, NM(129), SITE(22149)), smear_21157, A_3_21175); });
Value from4_21209 = get(q2_21207, NM(60), SITE(22150)); Box* any2_21210 = box(Value(false));
(void)({ const Value t34381 = c2_21148; invoke(t34381, NM(119), SITE(22151), nullptr, uint32_t(0)); });
for (Walk t34382(({ Arr* t34384 = array(2); spread(t34384, l_21208); t34384->push(listed({get(q2_21207, NM(129), SITE(22152)), get(q2_21207, NM(129), SITE(22153))})); Value{t34384}; })); t34382.next();) { const Value t34383 = listOf(t34382.now()); Value g0_21211 = element(t34383, 0.0); Value g1_21212 = element(t34383, 1.0);
{
if (less(g0_21211, add(from4_21209, Value(0.05)), 1)) {
{
Box* pen7_21213 = box(Value(false));
double i0_21215 = (std::floor(((num(from4_21209) - num(X0_21162)) / num(dX_21164))) + 1.0); double i1_21216 = (std::ceil(((num(g0_21211) - num(X0_21162)) / num(dX_21164))) - 1.0);
(void)({ Value t34386 = from4_21209; f2155(t34386, ({ const Value t34385[] = {Value((i0_21215 - 1.0)), Value(0.0), M7_21161}; call(G.clamp11_2535, undefined, t34385, uint32_t(3)); }), M7_21161, bare6_21174, on14_21205, Q6_21160, pen7_21213, z_21201, PX_21149, PY_21150, H7_21166, c2_21148, any2_21210); });
{ double i_21222 = i0_21215;
for (; (i_21222 <= i1_21216); (i_21222 = (i_21222 + 1.0))) {
(void)({ Value t34388 = add(X0_21162, Value((i_21222 * num(dX_21164)))); f2155(t34388, Value(i_21222), M7_21161, bare6_21174, on14_21205, Q6_21160, pen7_21213, z_21201, PX_21149, PY_21150, H7_21166, c2_21148, any2_21210); });
} }
(void)f2155(g0_21211, ({ const Value t34389[] = {Value((i1_21216 + 1.0)), Value(0.0), M7_21161}; call(G.clamp11_2535, undefined, t34389, uint32_t(3)); }), M7_21161, bare6_21174, on14_21205, Q6_21160, pen7_21213, z_21201, PX_21149, PY_21150, H7_21166, c2_21148, any2_21210);
}
}
(void)(from4_21209 = Value(Jmax(num(from4_21209), num(g1_21212))));
}
}
if (!truthy(any2_21210->v)) {
continue;
}
(void)({ const Value t34391 = ({ const Value t34390[] = {f2150(k_21202, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171), Value((a2_21203 * f2152(get(get(q2_21207, NM(152), SITE(22154)), NM(193), SITE(22155)))))}; call(css12_21152, undefined, t34390, uint32_t(2)); }); set(c2_21148, NM(289), t34391, SITE(22156)); t34391; });
(void)({ const double t34392 = W9_21204; set(c2_21148, NM(290), Value(t34392), SITE(22157)); t34392; });
(void)({ const Value t34393 = c2_21148; invoke(t34393, NM(291), SITE(22158), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foam 83466
double f2341(double i_22977, Value world_22023, double n3_22952, double i0_22955, Box* time_22036, Value z_22953) { Globals& G = *now_; 
return ({ Value t38626 = ({ const Value t38622[] = {Value(({ double t38624 = (0.35 + (0.9 * num(({ const Value t38623[] = {get(world_22023, NM(492), SITE(24590)), Value((759.0 + n3_22952)), Value(((i0_22955 + i_22977) * 0.83))}; call(G.noise_269, undefined, t38623, uint32_t(3)); })))); (t38624 + (0.35 * std::sin(((num(time_22036->v) * 0.8) + ((i0_22955 + i_22977) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38622, uint32_t(3)); }); (num(t38626) * num(({ const Value t38625[] = {Value((1500.0 / num(z_22953))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38625, uint32_t(3)); }))); });
}
// at_z 83492
Value f2343(Value q2_22997, Value FRONT4_22171) { Globals& G = *now_; 
return ({ const Value t38656 = element(G.Z3_2624, q2_22997); !t38656.none() ? t38656 : ({ Value t38655 = listed({FRONT4_22171, Value((num(FRONT4_22171) * 0.6)), Value((num(FRONT4_22171) * 0.25))}); element(t38655, (num(q2_22997) - num(lengthOf(G.Z3_2624, SITE(24603))))); }); });
}
// rivers 83495
Value f2344(Value n3_22998, Value Y2_22999, Value x02_23000, double N8_23001, double SP__23002, Box* SP_22124, Value world_22023, Box* land2_22039, Box* PX_22057, Box* PY_22058, Value box11_22022, Box* right2_22056, Box* water5_22138, Value seaAt_22135, Box* f3_22042, Box* dz_22034, Box* WX_22080, Box* s2_22044, Box* carX_22052, Value FRONT4_22171, Box* c2_22021, Box* tone3_22122, Box* frost_22112, Box* L5_22079, Box* yh_22054, Box* H0_22051, Box* snowy7_22111, Box* white2_22073, Box* ground8_22115, Box* RG_22035, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; if (missing(SP__23002)) SP__23002 = num(SP_22124->v); 
if (truthy(get(get(world_22023, NM(104), SITE(24604)), NM(1064), SITE(24605)))) {
return undefined;
}
for (Walk t38657(({ const Value t38658 = get(land2_22039->v, NM(1495), SITE(24606)); truthy(t38658) ? t38658 : Value(array()); })); t38657.next();) { Value b_23003 = t38657.now();
{
Value under_2_23004 = Value(function(w2345, "under_2", 1, {x02_23000, Value(SP__23002), Value(N8_23001), Y2_22999}, 0));
if (less(get(b_23003, NM(718), SITE(24607)), Value(15.0), 0)) {
continue;
}
double mid6_23005 = (num(({ Value t38659 = get(b_23003, NM(103), SITE(24608)); add(t38659, get(b_23003, NM(101), SITE(24609))); })) / 2.0); Value E2_23007 = ({ const Value t38660 = listed({Value((num(n3_22998) - 1.0)), n3_22998, add(n3_22998, Value(1.0)), add(n3_22998, Value(2.0))}); ({ const Value t38661[] = {Value(function(w2347, "", 1, {FRONT4_22171, Value(mid6_23005), Value(reinterpret_cast<uint64_t>(land2_22039), 0), b_23003, Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t38660, NM(16), SITE(24610), t38661, uint32_t(1)); }); }); const Value t38662 = listOf(E2_23007); Value far8_23008 = element(t38662, 0.0); Value a2_23009 = element(t38662, 1.0); Value e_23010 = element(t38662, 2.0);
if (((((!truthy(a2_23009) || !truthy(e_23010)) || ({ Value t38663 = element(e_23010, 1.0); less(t38663, add(element(a2_23009, 1.0), Value(2.0)), 0); })) || ({ double t38665 = ({ Value t38664 = element(a2_23009, 0.0); Jmax(num(t38664), num(element(e_23010, 0.0))); }); (t38665 < (num(get(box11_22022, NM(7), SITE(24611))) - 300.0)); })) || ({ double t38667 = ({ Value t38666 = element(a2_23009, 0.0); Jmin(num(t38666), num(element(e_23010, 0.0))); }); less(Value(t38667), add(right2_22056->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38668 = water5_22138->v; !truthy(t38668) ? t38668 : Value(f2610(Value(mid6_23005), land2_22039, world_22023, RG_22035)); }))) {
continue;
}
double turn9_23011 = ((less(({ const Value t38669[] = {Value(double(i32(num(get(b_23003, NM(103), SITE(24612)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38669, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23013 = (!truthy(far8_23008) || equal(n3_22998, Value(4.0)));
double gone_2_23014 = 0.0; double deep__23015 = 0.0;
if (truthy(({ const bool t38670 = !tip2_23013; !t38670 ? Value(t38670) : far8_23008; }))) {
{ double q2_23044 = 7.0; Value was_23045 = Value(0.0);
for (; (q2_23044 >= 1.0); (q2_23044 = (q2_23044 - 1.0))) {
{
Value p__23046 = ({ double t38672 = (num(n3_22998) - 1.0); f2348(Value(t38672), Value((q2_23044 / 8.0)), E2_23007, n3_22998, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171); }); Value v2_23047 = ({ const Value t38673[] = {p__23046}; call(under_2_23004, undefined, t38673, uint32_t(1)); });
if (less(v2_23047, Value(0.0), 2)) {
{
(void)(gone_2_23014 = ((q2_23044 < 7.0) ? (1.0 - (({ double t38675 = q2_23044; (t38675 + (truthy(was_23045) ? ({ double t38674 = (-num(v2_23047)); (t38674 / (num(was_23045) - num(v2_23047))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23045 = v2_23047);
(void)(gone_2_23014 = (1.0 - (q2_23044 / 8.0)));
if (truthy(p__23046)) {
(void)(deep__23015 = ({ double t38677 = deep__23015; Jmax(t38677, ({ double t38676 = (4.0 * num(v2_23047)); (t38676 / num(element(p__23046, 2.0))); })); }));
}
}
} }
}
double share9_23016 = 0.0;
if (less(n3_22998, Value((num(lengthOf(G.Z3_2624, SITE(24613))) - 1.0)), 3)) {
{ double q2_23048 = 1.0; double k2_23049 = (num(lengthOf(G.Z3_2624, SITE(24614))) - 1.0);
for (; (q2_23048 < 8.0); (q2_23048 = (q2_23048 + 1.0))) {
{
Value p__23050 = f2348(Value(k2_23049), Value((q2_23048 / 8.0)), E2_23007, n3_22998, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171);
if (!truthy(p__23050)) {
{
(void)(share9_23016 = (share9_23016 + (1.0 / 7.0)));
continue;
}
}
Value X_23051 = add(s2_22044->v, Value((({ double t38679 = (num(element(p__23050, 0.0)) - num(carX_22052->v)); (t38679 * num(add(FRONT4_22171, dz_22034->v))); }) / num(f3_22042->v))));
(void)(share9_23016 = ({ double t38688 = share9_23016; (t38688 + (num(({ const Value t38680[] = {Value((({ double t38687 = (({ Value t38686 = element(p__23050, 1.0); (num(t38686) - f2572(Value(({ Value t38685 = ({ const Value t38681 = world_22023; ({ const Value t38682[] = {X_23051}; invoke(t38681, NM(42), SITE(24615), t38682, uint32_t(1)); }); }); (num(t38685) - num(({ const Value t38683 = land2_22039->v; ({ const Value t38684[] = {X_23051, Value(30.0)}; invoke(t38683, NM(599), SITE(24616), t38684, uint32_t(2)); }); }))); })), FRONT4_22171, yh_22054, H0_22051, f3_22042, dz_22034)); }) * 4.0); (t38687 / num(element(p__23050, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38680, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23017 = (less(n3_22998, Value(8.0), 1) ? 0.0 : ({ Value t38691 = ({ const Value t38689[] = {Value(gone_2_23014), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38689, uint32_t(3)); }); Jmax(num(t38691), num(({ const Value t38690[] = {Value(deep__23015), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38690, uint32_t(3)); }))); })); double over25_23018 = ((tip2_23013 || !truthy(far8_23008)) ? 0.0 : (less(n3_22998, Value(7.0), 0) ? 0.12 : ({ double t38695 = ((1.0 - hide__23017) * num(({ const Value t38692[] = {Value((gone_2_23014 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38692, uint32_t(3)); }))); Jmin(t38695, (((({ Value t38693 = get(G.ROCK_2626, NM(103), SITE(24618)); equal(t38693, get(b_23003, NM(103), SITE(24619))); }) && ({ Value t38694 = get(G.ROCK_2626, NM(806), SITE(24620)); equal(t38694, Value((num(n3_22998) - 1.0))); })) && less(get(G.ROCK_2626, NM(125), SITE(24621)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2626, NM(125), SITE(24617))))) : 1.0)); }))); double show__23019 = (1.0 - num(({ const Value t38696[] = {Value(share9_23016), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38696, uint32_t(3)); }))); Value at__23020 = Value(function(w2350, "at_", 1, {n3_22998, E2_23007, Value(reinterpret_cast<uint64_t>(land2_22039), 0), b_23003, Value(turn9_23011), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), FRONT4_22171}, 2));
if ((show__23019 < 0.02)) {
continue;
}
Box* from__23021 = box(Value((-over25_23018)));
if (truthy(({ const Value t38699 = ({ const Value t38698 = ({ const Value t38697 = far8_23008; !truthy(t38697) ? t38697 : Value(less(n3_22998, Value(4.0), 1)); }); !truthy(t38698) ? t38698 : Value(less(n3_22998, Value(9.0), 0)); }); !truthy(t38699) ? t38699 : Value(equal(get(G.ROCK_2626, NM(126), SITE(24622)), n3_22998)); }))) {
{

{ double q2_23057 = 11.0;
for (; ((q2_23057 / 16.0) > (-over25_23018)); (q2_23057 = (q2_23057 - 1.0))) {
if (truthy(f2351((q2_23057 / 16.0), at__23020, n3_22998, E2_23007, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171))) {
{
double lo_23058 = (q2_23057 / 16.0); double hi_23059 = (lo_23058 + (1.0 / 16.0));
{ double k2_23060 = 0.0;
for (; (k2_23060 < 6.0); (k2_23060 = (k2_23060 + 1.0))) {
{
double m3_23061 = (({ double t38702 = lo_23058; (t38702 + hi_23059); }) / 2.0);
if (truthy(f2351(m3_23061, at__23020, n3_22998, E2_23007, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171))) {
(void)(lo_23058 = m3_23061);
} else {
(void)(hi_23059 = m3_23061);
}
}
} }
(void)(from__23021->v = Value(hi_23059));
break;
}
}
} }
}
}
(void)({ Value t38704 = G.ROCK_2626; ({ const Value t38703 = get(b_23003, NM(103), SITE(24623)); set(t38704, NM(103), t38703, SITE(24624)); t38703; }); });
(void)({ const Value t38705 = n3_22998; set(G.ROCK_2626, NM(806), t38705, SITE(24625)); t38705; });
(void)({ Value t38707 = G.ROCK_2626; ({ const Value t38706 = from__23021->v; set(t38707, NM(125), t38706, SITE(24626)); t38706; }); });
double hide_23022 = Jmax(hide__23017, num(({ const Value t38708[] = {add(from__23021->v, Value(over25_23018)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38708, uint32_t(3)); })));
Value T7_23023 = listed({from__23021->v});
{ double q2_23062 = (-7.0);
for (; (q2_23062 <= 8.0); (q2_23062 = (q2_23062 + 1.0))) {
if (({ double t38710 = (q2_23062 / 8.0); less(Value(t38710), add(element(T7_23023, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38711 = T7_23023; ({ const Value t38712[] = {Value((q2_23062 / 8.0))}; invoke(t38711, NM(2), SITE(24627), t38712, uint32_t(1)); }); });
}
} }
Value l_23024 = ({ Arr* t38713 = array(3); t38713->push(f2350(Value((num(element(T7_23023, 0.0)) - 0.06)), n3_22998, E2_23007, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171)); spread(t38713, ({ const Value t38714 = T7_23023; ({ const Value t38715[] = {at__23020}; invoke(t38714, NM(16), SITE(24628), t38715, uint32_t(1)); }); })); t38713->push(f2350(Value(1.06), n3_22998, E2_23007, land2_22039, b_23003, turn9_23011, f3_22042, dz_22034, WX_22080, FRONT4_22171)); Value{t38713}; });
(void)({ const Value t38717 = l_23024; const Value t38718 = Value(0.0); Value t38716 = element(t38717, t38718); if (!truthy(t38716)) { t38716 = ({ const Value t38719 = element(l_23024, 1.0); ({ const Value t38720[] = {Value(function(w2353, "", 2, {l_23024}, 2))}; invoke(t38719, NM(16), SITE(24629), t38720, uint32_t(1)); }); }); put(t38717, t38718, t38716); } t38716; });
(void)({ const Value t38722 = l_23024; const Value t38723 = Value((num(lengthOf(l_23024, SITE(24630))) - 1.0)); Value t38721 = element(t38722, t38723); if (!truthy(t38721)) { t38721 = ({ const Value t38724 = element(l_23024, (num(lengthOf(l_23024, SITE(24631))) - 2.0)); ({ const Value t38725[] = {Value(function(w2354, "", 2, {l_23024}, 2))}; invoke(t38724, NM(16), SITE(24632), t38725, uint32_t(1)); }); }); put(t38722, t38723, t38721); } t38721; });

Value was__23026 = get(c2_22021->v, NM(30), SITE(24633));
(void)({ Value t38727 = c2_22021->v; ({ const double t38726 = (num(was__23026) * show__23019); set(t38727, NM(30), Value(t38726), SITE(24634)); t38726; }); });
if (equal(get(get(world_22023, NM(104), SITE(24635)), NM(80), SITE(24636)), TX(56))) {
{
(void)f2355(2.4, 0.3, l_23024, T7_23023, tip2_23013, hide_23022, from__23021, b_23003, n3_22998, c2_22021);
(void)({ Value t38733 = c2_22021->v; ({ const Value t38732 = ({ const Value t38728[] = {({ Value t38731 = f2343(n3_22998, FRONT4_22171); f2592(t38731, f2588(({ const Value t38729 = L5_22079->v; ({ const Value t38730[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38729, NM(193), SITE(24637), t38730, uint32_t(1)); }); }), Value(0.5), snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049); })}; call(G.css2_2554, undefined, t38728, uint32_t(1)); }); set(t38733, NM(27), t38732, SITE(24638)); t38732; }); });
(void)({ const Value t38734[] = {Value(function(w2357, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t38734, uint32_t(1)); });
}
}
(void)f2355(1.0, 0.0, l_23024, T7_23023, tip2_23013, hide_23022, from__23021, b_23003, n3_22998, c2_22021);
(void)({ Value t38749 = c2_22021->v; ({ const Value t38748 = ({ const Value t38735[] = {({ const Value t38736[] = {f2592(f2343(n3_22998, FRONT4_22171), undefined, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), (truthy(({ const Value t38742 = WX_22080->v; !truthy(t38742) ? t38742 : Value(less(get(WX_22080->v, NM(1535), SITE(24645)), Value(1.02), 1)); })) ? ({ const Value t38737[] = {({ const Value t38738[] = {get(L5_22079->v, NM(579), SITE(24639)), get(L5_22079->v, NM(49), SITE(24640)), Value(0.2)}; call(G.mixc3_2555, undefined, t38738, uint32_t(3)); }), ({ const Value t38739 = L5_22079->v; ({ const Value t38740[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38739, NM(193), SITE(24641), t38740, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22080->v, NM(1535), SITE(24642))) - 1.0)))}; call(G.mixc3_2555, undefined, t38737, uint32_t(3)); }) : ({ const Value t38741[] = {get(L5_22079->v, NM(579), SITE(24643)), get(L5_22079->v, NM(49), SITE(24644)), Value(0.2)}; call(G.mixc3_2555, undefined, t38741, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38743[] = {Value((num(({ const Value t38747 = ({ Value t38745; t38745 = ({ const Value t38746 = WX_22080->v; if (t38746.none()) goto L38744; get(t38746, NM(1535), SITE(24646)); }); L38744: t38745; }); truthy(t38747) ? t38747 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38743, uint32_t(1)); })))))}; call(G.mixc3_2555, undefined, t38736, uint32_t(3)); })}; call(G.css2_2554, undefined, t38735, uint32_t(1)); }); set(t38749, NM(27), t38748, SITE(24647)); t38748; }); });
(void)({ const Value t38750[] = {Value(function(w2358, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t38750, uint32_t(1)); });
(void)({ const Value t38751 = was__23026; set(c2_22021->v, NM(30), t38751, SITE(24648)); t38751; });
}
}
return undefined;
}
// end2 83504
Value f2346(Value q2_23030, double mid6_23005, Box* land2_22039, Value b_23003, Box* PX_22057, Box* PY_22058, Value world_22023, Value FRONT4_22171, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
Value z_23031 = f2343(q2_23030, FRONT4_22171); Value lz_23032 = (less(q2_23030, lengthOf(G.Z3_2624, SITE(24649)), 0) ? z_23031 : Value(30.0)); Value X_23033 = add(Value(mid6_23005), ({ const Value t38755 = land2_22039->v; ({ const Value t38756[] = {b_23003, lz_23032, Value(0.0)}; invoke(t38755, NM(245), SITE(24650), t38756, uint32_t(3)); }); }));
return (({ Value t38766 = ({ const Value t38764 = land2_22039->v; ({ const Value t38765[] = {X_23033, lz_23032}; invoke(t38764, NM(599), SITE(24654), t38765, uint32_t(2)); }); }); less(t38766, Value((num(get(b_23003, NM(718), SITE(24655))) * 0.45)), 0); }) ? null : listed({f2571(X_23033, z_23031, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(add((equal(lz_23032, z_23031) ? element(({ const Value t38757 = land2_22039->v; ({ const Value t38758[] = {X_23033, z_23031, add(Value(700.0), q2_23030)}; invoke(t38757, NM(42), SITE(24651), t38758, uint32_t(3)); }); }), 0.0) : Value(({ Value t38763 = ({ const Value t38759 = world_22023; ({ const Value t38760[] = {X_23033}; invoke(t38759, NM(42), SITE(24652), t38760, uint32_t(1)); }); }); (num(t38763) - num(({ const Value t38761 = land2_22039->v; ({ const Value t38762[] = {X_23033, Value(30.0)}; invoke(t38761, NM(599), SITE(24653), t38762, uint32_t(2)); }); }))); }))), Value(0.5)), z_23031, yh_22054, H0_22051, f3_22042, dz_22034))}));
}
// grow3 83876
Value f2384(Value i_23271, Value world_22023, Value n3_23253, Value slot_23255, Value z_23254, Box* RG_22035, bool close3_23260, Box* land2_22039, Box* blocked_22179, Box* tunnels_22175, Box* stations_22176) { Globals& G = *now_; 
Value r4_23272 = ({ const Value t39455[] = {get(world_22023, NM(492), SITE(25081)), add(Value(500.0), n3_23253), i_23271}; call(G.hash_268, undefined, t39455, uint32_t(3)); }); double X_23273 = (num(add(i_23271, Value((0.8 * num(({ const Value t39456[] = {get(world_22023, NM(492), SITE(25082)), add(Value(520.0), n3_23253), i_23271}; call(G.hash_268, undefined, t39456, uint32_t(3)); })))))) * num(slot_23255)); double grove_23274 = ({ double t39459 = (num(({ const Value t39457[] = {get(world_22023, NM(492), SITE(25083)), Value(540.0), Value(((X_23273 / 420.0) + (num(n3_23253) * 7.3)))}; call(G.noise_269, undefined, t39457, uint32_t(3)); })) * 0.5); (t39459 + (num(({ const Value t39458[] = {get(world_22023, NM(492), SITE(25084)), Value(541.0), Value(((X_23273 / 90.0) + (num(n3_23253) * 3.1)))}; call(G.noise_269, undefined, t39458, uint32_t(3)); })) * 0.3)); });
if (less(r4_23272, Value(0.99), 1)) {
return null;
}
bool deep5_23275 = (less(z_23254, Value(300.0), 0) && ({ double t39460 = (num(z_23254) - 36.0); less(Value(t39460), f833(world_22023, Value(X_23273), Value((-1.0))), 1); })); const Value t39463 = listOf(({ const Value t39461 = world_22023; ({ const Value t39462[] = {Value(X_23273)}; invoke(t39461, NM(684), SITE(25085), t39462, uint32_t(1)); }); })); Value ka_23276 = element(t39463, 0.0); Value kb_23277 = element(t39463, 1.0); Value t_23278 = element(t39463, 2.0); Value mixd_23279 = (truthy(({ const Value t39465 = get(element(RG_22035->v, ka_23276), NM(744), SITE(25086)); truthy(t39465) ? t39465 : get(element(RG_22035->v, kb_23277), NM(744), SITE(25087)); })) ? Value((num(({ const Value t39464[] = {t_23278, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39464, uint32_t(3)); })) * 0.5)) : t_23278); Value kind3_23280 = (less(({ const Value t39466[] = {get(world_22023, NM(492), SITE(25088)), add(Value(560.0), n3_23253), i_23271}; call(G.hash_268, undefined, t39466, uint32_t(3)); }), mixd_23279, 0) ? kb_23277 : ka_23276);
Value lush_23281 = ({ const bool t39467 = (equal(get(get(world_22023, NM(104), SITE(25089)), NM(80), SITE(25090)), TX(493)) && less(z_23254, Value(700.0), 0)); !t39467 ? Value(t39467) : f2375(X_23273, z_23254, land2_22039); });
Value p_23282 = ({ const Value t39468[] = {get(element(RG_22035->v, ka_23276), NM(552), SITE(25091)), get(element(RG_22035->v, kb_23277), NM(552), SITE(25092)), t_23278}; call(G.mix3_265, undefined, t39468, uint32_t(3)); });
(void)(p_23282 = Value(({ Value t39473 = ({ const Value t39469[] = {({ Value t39470 = p_23282; add(t39470, Value((grove_23274 * (truthy(get(element(RG_22035->v, kind3_23280), NM(744), SITE(25093))) ? 0.25 : (less(p_23282, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39469, uint32_t(1)); }); (num(t39473) * (close3_23260 ? (less(z_23254, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39471 = get(element(RG_22035->v, kind3_23280), NM(1106), SITE(25094)); truthy(t39471) ? t39471 : Value(0.0); }))))) : (truthy(({ const bool t39472 = less(z_23254, Value(200.0), 1); !t39472 ? Value(t39472) : get(element(RG_22035->v, kind3_23280), NM(1545), SITE(25095)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39474 = deep5_23275; t39474 ? Value(t39474) : lush_23281; }))) {
(void)(p_23282 = Value(0.97));
}
Value wide4_23283 = ({ const Value t39475 = land2_22039->v; ({ const Value t39476[] = {Value(X_23273), z_23254}; invoke(t39475, NM(137), SITE(25096), t39476, uint32_t(2)); }); });
if (less(r4_23272, Value(({ Value t39477 = p_23282; (num(t39477) * num(((deep5_23275 && less(wide4_23283, Value(0.4), 1)) ? Value(1.0) : wide4_23283))); })), 1)) {
return null;
}
if (truthy(({ const Value t39481 = ({ const bool t39480 = less(z_23254, add(f2615(Value(X_23273), world_22023), Value(3.0)), 0); t39480 ? Value(t39480) : ({ const Value t39478 = get(land2_22039->v, NM(615), SITE(25097)); ({ const Value t39479[] = {Value(X_23273), z_23254}; invoke(t39478, NM(754), SITE(25098), t39479, uint32_t(2)); }); }); }); truthy(t39481) ? t39481 : f2373(X_23273, z_23254, land2_22039); }))) {
return null;
}
Value high4_23284 = Value(false);
Value H7_23285 = element(({ const Value t39482 = land2_22039->v; ({ const Value t39483[] = {Value(X_23273), z_23254, add(Value(700.0), n3_23253)}; invoke(t39482, NM(42), SITE(25099), t39483, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39502 = ({ const Value t39496 = ({ const Value t39493 = ({ const Value t39485 = ({ const Value t39484 = get(element(RG_22035->v, ka_23276), NM(724), SITE(25100)); truthy(t39484) ? t39484 : get(element(RG_22035->v, kb_23277), NM(724), SITE(25101)); }); !truthy(t39485) ? t39485 : Value(less(H7_23285, Value((truthy(get(element(RG_22035->v, kind3_23280), NM(1408), SITE(25102))) ? 0.8 : 4.0)), 0)); }); truthy(t39493) ? t39493 : ({ const Value t39492 = ({ Value t39487; t39487 = ({ const Value t39489 = ({ const Value t39488 = get(element(RG_22035->v, ka_23276), NM(701), SITE(25103)); truthy(t39488) ? t39488 : get(element(RG_22035->v, kb_23277), NM(701), SITE(25104)); }); if (t39489.none()) goto L39486; get(t39489, NM(702), SITE(25105)); }); L39486: t39487; }); !truthy(t39492) ? t39492 : Value(less(H7_23285, ({ Value t39491 = get(({ const Value t39490 = get(element(RG_22035->v, ka_23276), NM(701), SITE(25106)); truthy(t39490) ? t39490 : get(element(RG_22035->v, kb_23277), NM(701), SITE(25107)); }), NM(702), SITE(25108)); add(t39491, Value((truthy(get(element(RG_22035->v, kind3_23280), NM(1408), SITE(25109))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39496) ? t39496 : ({ const Value t39495 = ({ const Value t39494 = get(element(RG_22035->v, kind3_23280), NM(530), SITE(25110)); !truthy(t39494) ? t39494 : Value(less(z_23254, element(get(element(RG_22035->v, kind3_23280), NM(530), SITE(25111)), 0.0), 3)); }); !truthy(t39495) ? t39495 : Value(less(z_23254, element(get(element(RG_22035->v, kind3_23280), NM(530), SITE(25112)), 1.0), 2)); }); }); truthy(t39502) ? t39502 : ({ const Value t39501 = ({ const Value t39499 = get(element(RG_22035->v, kind3_23280), NM(1546), SITE(25113)); !truthy(t39499) ? t39499 : Value(less(H7_23285, ({ Value t39498 = get(element(RG_22035->v, kind3_23280), NM(1546), SITE(25114)); add(t39498, Value((90.0 * num(({ const Value t39497[] = {get(world_22023, NM(492), SITE(25115)), Value(546.0), Value((X_23273 / 260.0))}; call(G.noise_269, undefined, t39497, uint32_t(3)); }))))); }), 1)); }); !truthy(t39501) ? t39501 : Value(!truthy((high4_23284 = ({ const Value t39500 = get(element(RG_22035->v, kind3_23280), NM(1547), SITE(25116)); !truthy(t39500) ? t39500 : Value(less(r4_23272, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23284) && !truthy(get(element(RG_22035->v, kind3_23280), NM(1546), SITE(25117)))) && less(H7_23285, Value(1850.0), 1)) && ({ Value t39505 = ({ const Value t39503[] = {get(world_22023, NM(492), SITE(25118)), Value(581.0), i_23271}; call(G.hash_268, undefined, t39503, uint32_t(3)); }); less(t39505, ({ const Value t39504[] = {H7_23285, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39504, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39506 = land2_22039->v; ({ const Value t39507[] = {Value(X_23273), z_23254}; invoke(t39506, NM(599), SITE(25119), t39507, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23254, Value(300.0), 0)) && !truthy(lush_23281))) {
return null;
}
if (truthy(({ const bool t39509 = less(z_23254, Value(62.0), 0); !t39509 ? Value(t39509) : ({ const Value t39508 = get(element(RG_22035->v, ka_23276), NM(487), SITE(25120)); truthy(t39508) ? t39508 : get(element(RG_22035->v, kb_23277), NM(487), SITE(25121)); }); }))) {
return null;
}
if (truthy(({ const bool t39513 = less(z_23254, Value(130.0), 0); !t39513 ? Value(t39513) : ({ const bool t39512 = f2628(Value(X_23273), tunnels_22175, stations_22176); t39512 ? Value(t39512) : lengthOf(({ const Value t39510 = world_22023; ({ const Value t39511[] = {Value((X_23273 - 6.0)), Value((X_23273 + 6.0)), TX(644)}; invoke(t39510, NM(100), SITE(25122), t39511, uint32_t(3)); }); }), SITE(25123)); }); }))) {
return null;
}
Value name3_23286 = (truthy(high4_23284) ? listed({TX(542), Value(0.6), Value(2.4)}) : (truthy(lush_23281) ? (less(({ const Value t39514[] = {get(world_22023, NM(492), SITE(25124)), add(Value(585.0), n3_23253), i_23271}; call(G.hash_268, undefined, t39514, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1980), Value(7.0), Value(12.0)}) : listed({TX(1981), Value(8.0), Value(13.0)})) : ({ const Value t39515 = element(RG_22035->v, kind3_23280); ({ const Value t39516[] = {Value((num(({ const Value t39517[] = {get(world_22023, NM(492), SITE(25125)), add(Value(585.0), n3_23253), i_23271}; call(G.hash_268, undefined, t39517, uint32_t(3)); })) * (deep5_23275 ? 0.8 : 1.0))), (truthy(get(element(RG_22035->v, kind3_23280), NM(744), SITE(25127))) ? ({ const Value t39518[] = {get(world_22023, NM(492), SITE(25126)), Value(545.0), Value((X_23273 / 70000.0))}; call(G.noise_269, undefined, t39518, uint32_t(3)); }) : Value(0.0)), H7_23285}; invoke(t39515, NM(1105), SITE(25128), t39516, uint32_t(3)); }); }))); const Value t39519 = listOf(name3_23286); Value name_23287 = element(t39519, 0.0); Value lo_23288 = element(t39519, 1.0); Value hi__23289 = element(t39519, 2.0);
return made(SHAPE(470), {Value(X_23273), H7_23285, name_23287, Value(({ double t39524 = ({ Value t39523 = ({ const Value t39520[] = {lo_23288, hi__23289, ({ const Value t39521[] = {get(world_22023, NM(492), SITE(25129)), Value(595.0), i_23271}; call(G.hash_268, undefined, t39521, uint32_t(3)); })}; call(G.mix3_265, undefined, t39520, uint32_t(3)); }); (num(t39523) * ((close3_23260 && !truthy(({ const bool t39522 = deep5_23275; !t39522 ? Value(t39522) : get(element(RG_22035->v, kind3_23280), NM(1109), SITE(25130)); }))) ? 0.72 : 1.0)); }); (t39524 * ((less(H7_23285, Value(1500.0), 1) && !equal(name_23287, TX(542))) ? 0.7 : 1.0)); })), Value(((deep5_23275 && less(n3_23253, Value((num(lengthOf(G.Z3_2624, SITE(25131))) - 1.0)), 0)) && ({ double t39526 = (num(({ Value t39525 = G.Z3_2624; element(t39525, add(n3_23253, Value(1.0))); })) - 38.0); less(Value(t39526), f833(world_22023, Value(X_23273), Value((-1.0))), 1); }))), ({ const Value t39527[] = {get(world_22023, NM(492), SITE(25132)), Value(590.0), i_23271}; call(G.hash_268, undefined, t39527, uint32_t(3)); }), Value(double(i32((num(({ const Value t39528[] = {get(world_22023, NM(492), SITE(25133)), Value(596.0), i_23271}; call(G.hash_268, undefined, t39528, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23285});
}
Value w2384(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; const Value n3_23253 = c.fn->held_()[1]; const Value slot_23255 = c.fn->held_()[2]; const Value z_23254 = c.fn->held_()[3]; Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23260 = truthy(c.fn->held_()[5]); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22175 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22176 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2384(c[0], world_22023, n3_23253, slot_23255, z_23254, RG_22035, close3_23260, land2_22039, blocked_22179, tunnels_22175, stations_22176)); }
// puff3 86097
Value f2545(Value x_24413, Value y_24414, Value r4_24415, Value col_24416, Value a2_24417, Box* c2_22021) { Globals& G = *now_; 
Value g_24418 = ({ const Value t42555 = c2_22021->v; ({ const Value t42556[] = {x_24413, y_24414, Value(0.0), x_24413, y_24414, r4_24415}; invoke(t42555, NM(44), SITE(26935), t42556, uint32_t(6)); }); });
(void)({ const Value t42557 = g_24418; ({ const Value t42558[] = {Value(0.0), ({ const Value t42559[] = {col_24416, a2_24417}; call(G.css2_2554, undefined, t42559, uint32_t(2)); })}; invoke(t42557, NM(45), SITE(26936), t42558, uint32_t(2)); }); });
(void)({ const Value t42560 = g_24418; ({ const Value t42561[] = {Value(0.5), ({ const Value t42562[] = {col_24416, Value((num(a2_24417) * 0.55))}; call(G.css2_2554, undefined, t42562, uint32_t(2)); })}; invoke(t42560, NM(45), SITE(26937), t42561, uint32_t(2)); }); });
(void)({ const Value t42563 = g_24418; ({ const Value t42564[] = {Value(1.0), ({ const Value t42565[] = {col_24416, Value(0.0)}; call(G.css2_2554, undefined, t42565, uint32_t(2)); })}; invoke(t42563, NM(45), SITE(26938), t42564, uint32_t(2)); }); });
(void)({ const Value t42566 = g_24418; set(c2_22021->v, NM(27), t42566, SITE(26939)); t42566; });
(void)({ const Value t42567 = c2_22021->v; ({ const Value t42568[] = {Value((num(x_24413) - num(r4_24415))), Value((num(y_24414) - num(r4_24415))), Value((num(r4_24415) * 2.0)), Value((num(r4_24415) * 2.0))}; invoke(t42567, NM(46), SITE(26940), t42568, uint32_t(4)); }); });
return undefined;
}
// mead 81938
Value f2583(Value q2_24667, Box* L5_22079) { Globals& G = *now_; 
return ({ const Value t43093[] = {q2_24667, get(L5_22079->v, NM(1459), SITE(27216))}; call(G.meadow_1509, undefined, t43093, uint32_t(2)); });
}
// at19 86573
Value f2698(double i_25242, Value H7_25206, double i0_25203, double R6_25202) { 
return element(H7_25206, ((i_25242 - i0_25203) + R6_25202));
}
// heartIn2 88330
Value f2741(Value K2_25434, Value t_25435) { Globals& G = *now_; 
for (Walk t44270(({ const Value t44271[] = {get(K2_25434, NM(500), SITE(28064)), t_25435}; call(G.heartsOf2_2768, undefined, t44271, uint32_t(2)); })); t44270.next();) { Value q2_25436 = t44270.now();
{
double m3_25437 = ({ Value t44273 = get(K2_25434, NM(116), SITE(28065)); (num(t44273) / num(({ Value t44272 = get(q2_25436, NM(493), SITE(28066)); add(t44272, get(K2_25434, NM(587), SITE(28067))); }))); }); Value X_25438 = ({ const Value t44274 = K2_25434; ({ const Value t44275[] = {get(q2_25436, NM(103), SITE(28068)), get(q2_25436, NM(493), SITE(28069))}; invoke(t44274, NM(592), SITE(28070), t44275, uint32_t(2)); }); });
if ((equal(get(q2_25436, NM(478), SITE(28076)), TX(2073)) ? (std::fabs(({ Value t44276 = get(q2_25436, NM(103), SITE(28071)); (num(t44276) - num(get(K2_25434, NM(103), SITE(28072)))); })) < 1100.0) : (less(X_25438, add(get(K2_25434, NM(595), SITE(28073)), Value((40.0 * m3_25437))), 0) && less(X_25438, Value((num(get(get(K2_25434, NM(476), SITE(28074)), NM(7), SITE(28075))) - (170.0 * m3_25437))), 1)))) {
(void)({ const Value t44280 = ({ const Value t44279 = ({ Value t44277 = G.sights4_2709; element(t44277, get(q2_25436, NM(478), SITE(28077))); }); truthy(t44279) ? t44279 : ({ Value t44278 = get(G.view2_1358, NM(1477), SITE(28078)); element(t44278, get(q2_25436, NM(478), SITE(28079))); }); }); ({ const Value t44281[] = {K2_25434, q2_25436, made(SHAPE(502), {X_25438, add(({ const Value t44282 = K2_25434; ({ const Value t44283[] = {({ const Value t44284 = get(K2_25434, NM(104), SITE(28080)); ({ const Value t44285[] = {add(get(q2_25436, NM(103), SITE(28081)), Value(4.0)), get(q2_25436, NM(493), SITE(28082))}; invoke(t44284, NM(81), SITE(28083), t44285, uint32_t(2)); }); }), get(q2_25436, NM(493), SITE(28084))}; invoke(t44282, NM(593), SITE(28085), t44283, uint32_t(2)); }); }), Value(2.0)), Value(m3_25437), ({ const Value t44286[] = {K2_25434}; call(G.near_1192, undefined, t44286, uint32_t(1)); }), get(K2_25434, NM(190), SITE(28086)), ({ const Value t44287 = K2_25434; ({ const Value t44288[] = {get(K2_25434, NM(640), SITE(28087))}; invoke(t44287, NM(555), SITE(28088), t44288, uint32_t(1)); }); }), Value(function(w2742, "r", 1, {K2_25434, q2_25436}, 2)), Value(function(w2743, "lit", 0, {K2_25434}, 2))})}; call(t44280, undefined, t44281, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 90105
Value w2786(const Call& c) { (void)c;     Value q2_25714 = c[0]; 
return Value((truthy(get(q2_25714, NM(342), SITE(28481))) ? 1.0 : 0.0));
}
// Yb 91834
double f2857(Value b_26242, Value y_26223, Value m3_26224) { 
return (num(y_26223) - (num(b_26242) * num(m3_26224)));
}
// stripFronts 92140
Value f2885(Value K2_26391) { Globals& G = *now_; 
Value L5_26392 = get(K2_26391, NM(207), SITE(29263)); Value d_26393 = get(L5_26392, NM(65), SITE(29264));
(void)({ const Value t46183[] = {K2_26391, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2886, "", 7, {L5_26392, d_26393}, 2))}; call(G.cells2_2924, undefined, t46183, uint32_t(6)); });
(void)f512(K2_26391, made(SHAPE(512), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2893, "has", 1, {}, 2)), ({ const Value t46184[] = {Value(true)}; call(G.palmRow_2921, undefined, t46184, uint32_t(1)); })}));
return undefined;
}
// top3 92907
Value f2909(Value i_26546, Value h4_26547, Value K2_26500, Value D11_26521, double sh4_26522, Value z_26502, double m3_26517, Value sd_26516, Value i0_26503, Value dx_26506) { Globals& G = *now_; 
return ({ Value t46761 = ({ const Value t46756 = K2_26500; ({ const Value t46757[] = {add(add(h4_26547, D11_26521), Value(sh4_26522)), z_26502}; invoke(t46756, NM(593), SITE(29543), t46757, uint32_t(2)); }); }); add(t46761, Value(({ double t46760 = (m3_26517 * ((num(z_26502) * 0.0014) + 3.0)); (t46760 * num(({ const Value t46758[] = {sd_26516, Value((1700.0 + Jmod(double(i32(num(h4_26547)) | i32(0.0)), 61.0))), Value(({ double t46759 = (num(add(i0_26503, i_26546)) * num(dx_26506)); (t46759 / ((num(z_26502) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46758, uint32_t(3)); }))); }))); });
}
// Y 99374
Value w3006(const Call& c) { (void)c;   const Value P15_27170 = c.fn->held_()[0]; const double H7_27200 = num(c.fn->held_()[1]);  Value b_27206 = c[0]; 
return ({ const Value t48095 = P15_27170; ({ const Value t48096[] = {add(add(b_27206, Value(H7_27200)), Value(0.4))}; invoke(t48095, NM(560), SITE(30351), t48096, uint32_t(1)); }); });
}
// function 101467
Value w3127(const Call& c) { (void)c;   const Value c2_28152 = c.fn->held_()[0];  Value p_28187 = c[0]; Value i_28188 = c[1]; 
return ({ const Value t50073 = c2_28152; const Value t50074 = element(t50073, (truthy(i_28188) ? TX(257) : TX(258))); ({ const Value t50075[] = {element(p_28187, 0.0), Value((num(element(p_28187, 1.0)) - 1.0))}; call(t50074, t50073, t50075, uint32_t(2)); }); });
}
// block4 103726
Value f3189(Value K2_28767, Value P15_28768, Value r4_28769, Value mat5_28770, double i_28771, double W9_28772, double X_28773) { Globals& G = *now_; 
const Value t51373 = K2_28767; needObject(t51373); Value L5_28774 = get(t51373, NM(207), SITE(32275)); Value c2_28775 = get(t51373, NM(186), SITE(32276)); Value u_28776 = ({ const Value t51374[] = {Value(1.0)}; call(r4_28769, undefined, t51374, uint32_t(1)); }); bool big4_28777 = less(get(P15_28768, NM(302), SITE(32277)), Value(4.0), 1);


if (less(u_28776, Value(0.3), 0)) {
{
double fl_28807 = (7.0 + double(i32((num(({ const Value t51375[] = {Value(2.0)}; call(r4_28769, undefined, t51375, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28808 = 3.05; double top3_28809 = (3.8 + (fl_28807 * h4_28808)); double w_28810 = (17.0 + (5.0 * num(({ const Value t51376[] = {Value(3.0)}; call(r4_28769, undefined, t51376, uint32_t(1)); })))); double n3_28811 = (4.0 + double(i32((num(({ const Value t51377[] = {Value(4.0)}; call(r4_28769, undefined, t51377, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28812 = ({ const Value t51378[] = {({ Value t51380 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51380, double(i32((num(({ const Value t51379[] = {Value(5.0)}; call(r4_28769, undefined, t51379, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28770, undefined, t51378, uint32_t(1)); }); Value rim4_28813 = ({ const Value t51381[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28770, undefined, t51381, uint32_t(1)); });
(void)({ const Value t51382 = P15_28768; ({ const Value t51383[] = {Value(1.0), Value(0.0), Value(w_28810), Value(top3_28809), wall6_28812}; invoke(t51382, NM(476), SITE(32278), t51383, uint32_t(5)); }); });
(void)f3191(1.0, w_28810, MISSING, i_28771, P15_28768, K2_28767, L5_28774, big4_28777, X_28773);
(void)f3190(1.0, 3.8, w_28810, (fl_28807 * h4_28808), n3_28811, fl_28807, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28771, c2_28775, P15_28768, K2_28767, L5_28774);
Value l_28814 = Value(array()); Value ac_28815 = Value(array());
{ double e_28816 = 0.0;
for (; (e_28816 < fl_28807); (e_28816 = (e_28816 + 1.0))) {
{ double k_28817 = 0.0;
for (; (k_28817 < n3_28811); (k_28817 = (k_28817 + 1.0))) {
{
double a2_28818 = (1.0 + ((w_28810 * (k_28817 + 0.08)) / n3_28811)); double y_28819 = (3.8 + (e_28816 * h4_28808));
(void)({ const Value t51386 = l_28814; ({ const Value t51387[] = {listed({listed({Value(a2_28818), Value((y_28819 + 1.0))}), listed({Value((a2_28818 + ((w_28810 / n3_28811) * 0.84))), Value((y_28819 + 1.0))})}), listed({listed({Value(a2_28818), Value((y_28819 + 0.1))}), listed({Value((a2_28818 + ((w_28810 / n3_28811) * 0.84))), Value((y_28819 + 0.1))})})}; invoke(t51386, NM(2), SITE(32279), t51387, uint32_t(2)); }); });
if (less(({ const Value t51388[] = {Value(i_28771), Value(e_28816), Value((k_28817 + 20.0))}; call(G.hash_268, undefined, t51388, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51389 = ac_28815; ({ const Value t51390[] = {listed({Value((a2_28818 + ((w_28810 / n3_28811) * 0.7))), Value((y_28819 + 0.12))})}; invoke(t51389, NM(2), SITE(32280), t51390, uint32_t(1)); }); });
}
if ((big4_28777 && less(({ const Value t51391[] = {Value(i_28771), Value(e_28816), Value((k_28817 + 40.0))}; call(G.hash_268, undefined, t51391, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51392 = P15_28768; ({ const Value t51393[] = {Value((a2_28818 + 0.3)), Value((y_28819 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51394[] = {({ Value t51396 = G.FRUIT3_3236; element(t51396, Jmod(({ double t51395 = e_28816; (t51395 + k_28817); }), 5.0)); })}; call(mat5_28770, undefined, t51394, uint32_t(1)); }), Value(false)}; invoke(t51392, NM(476), SITE(32281), t51393, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51397 = P15_28768; ({ const Value t51398[] = {l_28814, rim4_28813, Value(1.0)}; invoke(t51397, NM(210), SITE(32282), t51398, uint32_t(3)); }); });
(void)({ const Value t51399 = c2_28775; invoke(t51399, NM(119), SITE(32283), nullptr, uint32_t(0)); });
for (Walk t51400(ac_28815); t51400.next();) { const Value t51401 = listOf(t51400.now()); Value a2_28820 = element(t51401, 0.0); Value y_28821 = element(t51401, 1.0);
(void)({ const Value t51402 = c2_28775; ({ const Value t51403[] = {({ const Value t51404 = P15_28768; ({ const Value t51405[] = {a2_28820}; invoke(t51404, NM(477), SITE(32284), t51405, uint32_t(1)); }); }), ({ const Value t51406 = P15_28768; ({ const Value t51407[] = {add(y_28821, Value(0.6))}; invoke(t51406, NM(560), SITE(32285), t51407, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28768, NM(302), SITE(32286))))), Value((0.6 * num(get(P15_28768, NM(302), SITE(32287)))))}; invoke(t51402, NM(120), SITE(32288), t51403, uint32_t(4)); }); });
}
(void)({ const Value t51409 = ({ const Value t51408[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28770, undefined, t51408, uint32_t(1)); }); set(c2_28775, NM(27), t51409, SITE(32289)); t51409; });
(void)({ const Value t51410 = c2_28775; invoke(t51410, NM(204), SITE(32290), nullptr, uint32_t(0)); });
(void)({ const Value t51411 = P15_28768; ({ const Value t51412[] = {Value(2.4), Value(top3_28809), Value(3.0), Value(2.2), ({ const Value t51413[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28770, undefined, t51413, uint32_t(1)); })}; invoke(t51411, NM(476), SITE(32291), t51412, uint32_t(5)); }); });
(void)({ const Value t51414 = P15_28768; ({ const Value t51415[] = {Value((w_28810 - 3.4)), Value(top3_28809), Value(2.4), Value(1.4), wall6_28812}; invoke(t51414, NM(476), SITE(32292), t51415, uint32_t(5)); }); });
if (less(({ const Value t51416[] = {Value(6.0)}; call(r4_28769, undefined, t51416, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51417 = P15_28768; ({ const Value t51418[] = {listed({listed({listed({Value((w_28810 - 2.0)), Value((top3_28809 + 1.4))}), listed({Value((w_28810 - 2.0)), Value((top3_28809 + 6.0))})})}), ({ const Value t51419[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28770, undefined, t51419, uint32_t(1)); }), Value(1.2)}; invoke(t51417, NM(210), SITE(32293), t51418, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28776, Value(0.52), 0)) {
{
double fl_28822 = (15.0 + double(i32((num(({ const Value t51420[] = {Value(2.0)}; call(r4_28769, undefined, t51420, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28823 = (7.0 + (fl_28822 * 3.6)); double w_28824 = (16.0 + (4.0 * num(({ const Value t51421[] = {Value(3.0)}; call(r4_28769, undefined, t51421, uint32_t(1)); })))); double a2_28825 = (2.0 + (2.0 * num(({ const Value t51422[] = {Value(4.0)}; call(r4_28769, undefined, t51422, uint32_t(1)); })))); Value glass3_28826 = ({ const Value t51423[] = {({ Value t51425 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51425, double(i32((num(({ const Value t51424[] = {Value(5.0)}; call(r4_28769, undefined, t51424, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28770, undefined, t51423, uint32_t(1)); }); Value q2_28827 = ({ Value t51428 = G.NEON3_3169; element(t51428, ({ Value t51427 = G.COLS3_3170; element(t51427, double(i32((num(({ const Value t51426[] = {Value(7.0)}; call(r4_28769, undefined, t51426, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51429 = P15_28768; ({ const Value t51430[] = {Value((a2_28825 - 1.6)), Value(0.0), Value((w_28824 + 3.2)), Value(7.0), ({ const Value t51431[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28770, undefined, t51431, uint32_t(1)); })}; invoke(t51429, NM(476), SITE(32294), t51430, uint32_t(5)); }); });
(void)f3191((a2_28825 - 1.4), (w_28824 + 2.8), 4.4, i_28771, P15_28768, K2_28767, L5_28774, big4_28777, X_28773);
(void)({ const Value t51432 = P15_28768; ({ const Value t51433[] = {Value(a2_28825), Value(7.0), Value(w_28824), Value((top3_28823 - 7.0)), glass3_28826}; invoke(t51432, NM(476), SITE(32295), t51433, uint32_t(5)); }); });
(void)f3190(a2_28825, 7.0, w_28824, (top3_28823 - 7.0), 6.0, fl_28822, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28771, c2_28775, P15_28768, K2_28767, L5_28774);
(void)({ const Value t51434 = P15_28768; ({ const Value t51435[] = {({ const Value t51436 = global(NM(122), SITE(32296)); ({ const Value t51437[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3192, "", 2, {Value(a2_28825), Value(w_28824), Value(top3_28823)}, 2))}; invoke(t51436, NM(123), SITE(32297), t51437, uint32_t(2)); }); }), ({ const Value t51438 = K2_28767; ({ const Value t51439[] = {get(K2_28767, NM(49), SITE(32298)), Value(0.28)}; invoke(t51438, NM(555), SITE(32299), t51439, uint32_t(2)); }); }), Value(0.7)}; invoke(t51434, NM(210), SITE(32300), t51435, uint32_t(3)); }); });
if (less(({ const Value t51440[] = {Value(6.0)}; call(r4_28769, undefined, t51440, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51441 = P15_28768; ({ const Value t51442[] = {listed({listed({Value(a2_28825), Value(top3_28823)}), listed({Value(a2_28825), Value((top3_28823 + 7.0))}), listed({Value((a2_28825 + (w_28824 * 0.6))), Value(top3_28823)})}), glass3_28826}; invoke(t51441, NM(562), SITE(32301), t51442, uint32_t(2)); }); });
} else {
(void)({ const Value t51443 = P15_28768; ({ const Value t51444[] = {Value((a2_28825 + (w_28824 * 0.2))), Value(top3_28823), Value((w_28824 * 0.6)), Value(5.0), glass3_28826}; invoke(t51443, NM(476), SITE(32302), t51444, uint32_t(5)); }); });
}
(void)({ const Value t51445[] = {K2_28767, P15_28768, listed({listed({listed({Value(a2_28825), Value(7.0)}), listed({Value(a2_28825), Value(top3_28823)}), listed({Value((a2_28825 + w_28824)), Value(top3_28823)}), listed({Value((a2_28825 + w_28824)), Value(7.0)})})}), q2_28827, Value(1.4)}; call(G.tube6_3176, undefined, t51445, uint32_t(5)); });
if (less(get(L5_28774, NM(65), SITE(32303)), Value(0.01), 1)) {
{
(void)({ const Value t51448 = ({ const Value t51446 = K2_28767; ({ const Value t51447[] = {G.RED13_3253, get(L5_28774, NM(65), SITE(32304))}; invoke(t51446, NM(555), SITE(32305), t51447, uint32_t(2)); }); }); set(c2_28775, NM(27), t51448, SITE(32306)); t51448; });
(void)({ const Value t51449 = c2_28775; ({ const Value t51450[] = {Value((num(({ const Value t51451 = P15_28768; ({ const Value t51452[] = {Value((a2_28825 + (w_28824 / 2.0)))}; invoke(t51451, NM(477), SITE(32307), t51452, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51453 = P15_28768; ({ const Value t51454[] = {Value((top3_28823 + 7.4))}; invoke(t51453, NM(560), SITE(32308), t51454, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51449, NM(46), SITE(32309), t51450, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28776, Value(0.66), 0)) {
{
double top3_28830 = 21.0; Value wall6_28831 = ({ const Value t51455[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28770, undefined, t51455, uint32_t(1)); });
(void)({ const Value t51456 = P15_28768; ({ const Value t51457[] = {Value(0.0), Value(0.0), Value((W9_28772 - 2.0)), Value(top3_28830), wall6_28831}; invoke(t51456, NM(476), SITE(32310), t51457, uint32_t(5)); }); });
(void)f3190(12.0, 5.4, (W9_28772 - 15.0), (top3_28830 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28771, c2_28775, P15_28768, K2_28767, L5_28774);
(void)({ const Value t51458 = P15_28768; ({ const Value t51459[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51460[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28770, undefined, t51460, uint32_t(1)); })}; invoke(t51458, NM(476), SITE(32311), t51459, uint32_t(5)); }); });
(void)({ const Value t51461[] = {K2_28767, P15_28768, Value(function(w3193, "", 2, {Value(i_28771)}, 2))}; call(G.alive_2608, undefined, t51461, uint32_t(3)); });
(void)f3191(0.0, (W9_28772 - 2.0), 4.6, i_28771, P15_28768, K2_28767, L5_28774, big4_28777, X_28773);
(void)({ const Value t51462 = P15_28768; ({ const Value t51463[] = {Value((-0.2)), Value(top3_28830), Value((W9_28772 - 1.6)), Value(0.7), ({ const Value t51464[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28770, undefined, t51464, uint32_t(1)); })}; invoke(t51462, NM(476), SITE(32312), t51463, uint32_t(5)); }); });
for (Walk t51465(listed({Value(2.0), Value(9.0), Value(16.0)})); t51465.next();) { Value a2_28845 = t51465.now();
(void)({ const Value t51466[] = {K2_28767, P15_28768, a2_28845, Value(7.5), Value((2.0 + double(i32(num(a2_28845)) & i32(3.0)))), ({ const Value t51467[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28770, undefined, t51467, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51466, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28776, Value(0.94), 0)) {
{
{ Box* e_28846 = box(Value(0.0));
for (bool t51468 = false;; t51468 = true) { if (t51468) { e_28846 = box(e_28846->v); (e_28846->v = Value((num(e_28846->v) + 1.0)));
 } if (!less(e_28846->v, Value(4.0), 0)) break;
{
double G22_28847 = 5.2; Value rr2_28848 = Value(function(w3194, "rr2", 1, {K2_28767, Value(i_28771), Value(reinterpret_cast<uint64_t>(e_28846), 0)}, 2));
if (less(f3194(Value(0.0), K2_28767, i_28771, e_28846), Value(0.95), 1)) {
continue;
}
(void)({ Value t51474 = ({ const Value t51469[] = {K2_28767, ({ const Value t51470 = P15_28768; ({ const Value t51471[] = {Value(((num(e_28846->v) * G22_28847) + 0.4))}; invoke(t51470, NM(477), SITE(32313), t51471, uint32_t(1)); }); }), ({ const Value t51472 = P15_28768; ({ const Value t51473[] = {Value(0.0)}; invoke(t51472, NM(560), SITE(32314), t51473, uint32_t(1)); }); }), get(P15_28768, NM(302), SITE(32315)), get(P15_28768, NM(190), SITE(32316))}; call(G.pen5_3174, undefined, t51469, uint32_t(5)); }); Value t51475 = add(Value((i_28771 * 5.0)), e_28846->v); f3149(K2_28767, t51474, rr2_28848, mat5_28770, t51475, G22_28847, Value(((X_28773 + (num(e_28846->v) * G22_28847)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51476[] = {Value(8.0)}; call(r4_28769, undefined, t51476, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51477 = P15_28768; ({ const Value t51478[] = {Value(2.0), Value(0.0), Value((W9_28772 - 5.0)), Value(1.1), ({ const Value t51479[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28770, undefined, t51479, uint32_t(1)); })}; invoke(t51477, NM(476), SITE(32317), t51478, uint32_t(5)); }); });
(void)({ const Value t51480[] = {K2_28767, P15_28768, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51481[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28770, undefined, t51481, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51480, uint32_t(6)); });
(void)({ const Value t51482 = P15_28768; ({ const Value t51483[] = {({ const Value t51484[] = {Value(double(i32(i_28771) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3187, undefined, t51484, uint32_t(7)); }), ({ const Value t51485[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28770, undefined, t51485, uint32_t(1)); })}; invoke(t51482, NM(562), SITE(32318), t51483, uint32_t(2)); }); });
(void)({ const Value t51486 = P15_28768; ({ const Value t51487[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51488[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28770, undefined, t51488, uint32_t(1)); })}; invoke(t51486, NM(562), SITE(32319), t51487, uint32_t(2)); }); });
(void)({ const Value t51489 = P15_28768; ({ const Value t51490[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51491[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28770, undefined, t51491, uint32_t(1)); })}; invoke(t51489, NM(476), SITE(32320), t51490, uint32_t(5)); }); });
(void)({ const Value t51492 = P15_28768; ({ const Value t51493[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51494[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28770, undefined, t51494, uint32_t(1)); })}; invoke(t51492, NM(747), SITE(32321), t51493, uint32_t(2)); }); });
(void)({ const Value t51495[] = {K2_28767, P15_28768, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3169, NM(24), SITE(32322)), Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t51495, uint32_t(6)); });
}
} else {
{
double fl_28850 = (8.0 + double(i32((num(({ const Value t51496[] = {Value(9.0)}; call(r4_28769, undefined, t51496, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51497 = P15_28768; ({ const Value t51498[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_28850 * 3.3)), ({ const Value t51499[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28770, undefined, t51499, uint32_t(1)); })}; invoke(t51497, NM(476), SITE(32323), t51498, uint32_t(5)); }); });
(void)({ const Value t51500 = P15_28768; ({ const Value t51501[] = {({ const Value t51504 = ({ const Value t51502 = global(NM(122), SITE(32324)); ({ const Value t51503[] = {made(SHAPE(6), {Value(fl_28850)}), Value(function(w3195, "", 2, {}, 2))}; invoke(t51502, NM(123), SITE(32325), t51503, uint32_t(2)); }); }); ({ const Value t51505[] = {({ const Value t51506 = global(NM(122), SITE(32326)); ({ const Value t51507[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3196, "", 2, {Value(fl_28850)}, 2))}; invoke(t51506, NM(123), SITE(32327), t51507, uint32_t(2)); }); })}; invoke(t51504, NM(358), SITE(32328), t51505, uint32_t(1)); }); }), ({ const Value t51508[] = {K2_28767, Value(0.28)}; call(G.shade7_3255, undefined, t51508, uint32_t(2)); }), Value(0.7)}; invoke(t51500, NM(210), SITE(32329), t51501, uint32_t(3)); }); });
(void)({ const Value t51509 = P15_28768; ({ const Value t51510[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_28850 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_28850 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_28850 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_28850 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_28850 * 3.3) + 11.0))})})}), ({ const Value t51511[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28770, undefined, t51511, uint32_t(1)); }), Value(1.6)}; invoke(t51509, NM(210), SITE(32330), t51510, uint32_t(3)); }); });
if (less(get(L5_28774, NM(65), SITE(32331)), Value(0.01), 1)) {
(void)({ const Value t51512[] = {K2_28767, P15_28768, listed({listed({Value(22.0), Value(((fl_28850 * 3.3) + 14.0))})}), G.RED13_3253, Value(1.0), Value(1.0)}; call(G.lampRow_3234, undefined, t51512, uint32_t(6)); });
}
}
}
return undefined;
}
// rr2 103822
Value f3194(Value n3_28849, Value K2_28767, double i_28771, Box* e_28846) { Globals& G = *now_; 
return ({ const Value t51624[] = {get(get(K2_28767, NM(500), SITE(32392)), NM(492), SITE(32393)), add(Value(2100.0), n3_28849), add(Value((i_28771 * 5.0)), e_28846->v)}; call(G.hash_268, undefined, t51624, uint32_t(3)); });
}
Value w3194(const Call& c) { (void)c; const Value K2_28767 = c.fn->held_()[0]; const double i_28771 = num(c.fn->held_()[1]); Box* e_28846 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3194(c[0], K2_28767, i_28771, e_28846)); }
// put 116643
Value w3405(const Call& c) { (void)c;   const Value U2_30719 = c.fn->held_()[0]; const double X_30721 = num(c.fn->held_()[1]); const double z_30722 = num(c.fn->held_()[2]);  Value k_30745 = c[0]; Value x_30746 = c[1]; Value dz_30747 = c[2]; Value w_30748 = c[3]; Value h4_30749 = c[4]; Value t55739 = c[5]; if (t55739.undef()) t55739 = Value(0.0); Value sd_30750 = t55739; 
return ({ const Value t55740 = U2_30719; ({ const Value t55741[] = {add(TX(2297), k_30745), add(Value(X_30721), x_30746), add(Value(z_30722), dz_30747), w_30748, h4_30749, sd_30750, Value(function(w3406, "", 1, {k_30745, w_30748, h4_30749, sd_30750}, 2))}; invoke(t55740, NM(1143), SITE(34757), t55741, uint32_t(7)); }); });
}
// dog2 117058
Value f3444(Value K2_31061, double X_31062, double z_31063, double dir_31064, double walk6_31065, Value r4_31066) { Globals& G = *now_; 
Value k_31067 = ({ Value t56434 = G.dogs_3701; element(t56434, double(i32((num(r4_31066) * num(lengthOf(G.dogs_3701, SITE(35244))))) | i32(0.0))); });
if (!truthy(k_31067)) {
return undefined;
}
Value x_31068 = ({ const Value t56435 = K2_31061; ({ const Value t56436[] = {Value(X_31062), Value(z_31063)}; invoke(t56435, NM(592), SITE(35245), t56436, uint32_t(2)); }); }); double m3_31069 = ({ Value t56437 = get(K2_31061, NM(116), SITE(35246)); (num(t56437) / num(add(Value(z_31063), get(K2_31061, NM(587), SITE(35247))))); }); Value B14_31071 = element(G.BEASTS_1948, k_31067); Value o_31072 = made(SHAPE(557), {Value(dir_31064), Value((walk6_31065 * 1.8)), Value((num(get(K2_31061, NM(502), SITE(35248))) * 6.0)), Value(0.75), ({ const Value t56438 = K2_31061; ({ const Value t56439[] = {get(K2_31061, NM(49), SITE(35249)), Value(0.6)}; invoke(t56438, NM(555), SITE(35250), t56439, uint32_t(2)); }); }), get(K2_31061, NM(502), SITE(35251))});
if (truthy(get(B14_31071, NM(451), SITE(35252)))) {
(void)({ const Value t56440 = B14_31071; ({ const Value t56441[] = {get(K2_31061, NM(186), SITE(35253)), x_31068, ({ const Value t56442 = K2_31061; ({ const Value t56443[] = {({ const Value t56444 = get(K2_31061, NM(500), SITE(35254)); ({ const Value t56445[] = {Value(X_31062)}; invoke(t56444, NM(42), SITE(35255), t56445, uint32_t(1)); }); }), Value(z_31063)}; invoke(t56442, NM(593), SITE(35256), t56443, uint32_t(2)); }); }), Value(m3_31069), ({ Obj* t56446 = object(2); copyInto(t56446, o_31072); t56446->put(NM(372), Value(function(w3446, "tone", 1, {K2_31061}, 2))); Value{t56446}; })}; invoke(t56440, NM(451), SITE(35257), t56441, uint32_t(5)); }); });
} else {
(void)({ Value t56452 = get(K2_31061, NM(186), SITE(35258)); Value t56453 = ({ const Value t56447 = K2_31061; ({ const Value t56448[] = {({ const Value t56449 = get(K2_31061, NM(500), SITE(35259)); ({ const Value t56450[] = {Value(X_31062)}; invoke(t56449, NM(42), SITE(35260), t56450, uint32_t(1)); }); }), Value(z_31063)}; invoke(t56447, NM(593), SITE(35261), t56448, uint32_t(2)); }); }); f1145(t56452, k_31067, x_31068, t56453, Value(m3_31069), ({ Obj* t56451 = object(4); copyInto(t56451, o_31072); t56451->put(NM(204), f3445(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_31061)); t56451->put(NM(239), f3445(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_31061)); t56451->put(NM(1012), f3445(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_31061)); Value{t56451}; })); });
}
return undefined;
}
// r4 117381
Value f3490(double n4_31271, Value Q6_31257, Value key7_31262, Box* i_31266) { Globals& G = *now_; 
return ({ const Value t56928[] = {add(get(Q6_31257, NM(492), SITE(35531)), key7_31262), Value((7380.0 + n4_31271)), i_31266->v}; call(G.hash_268, undefined, t56928, uint32_t(3)); });
}
// r4 118041
Value f3555(double i_31714, Value sd_31710) { Globals& G = *now_; 
return ({ const Value t58165[] = {sd_31710, Value(90.0), Value(i_31714)}; call(G.hash_268, undefined, t58165, uint32_t(3)); });
}
// under6 118294
Value f3580(Value K2_31898, Value Q6_31899, Value far8_31900, Value z_31901, Value z2_31902, Value P15_31903) { Globals& G = *now_; 
{ double i_31904 = 0.0;
for (; ({ double t58577 = i_31904; less(Value(t58577), lengthOf(G.DZ_3720, SITE(36495)), 0); }); (i_31904 = (i_31904 + 1.0))) {
{
Value Z7_31905 = ({ Value t58578 = G.DZ_3720; element(t58578, i_31904); });
if (((less(Z7_31905, z_31901, 3) || less(Z7_31905, z2_31902, 0)) || less(Z7_31905, Value((num(far8_31900) - 90.0)), 1))) {
continue;
}
double u_31906 = (num(Z7_31905) / 1500.0);
(void)({ Value t58580 = add(Z7_31905, Value(24.0)); f3426(K2_31898, Q6_31899, t58580, ({ const Value t58579[] = {((Jmod(i_31904, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_31904, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_31903, undefined, t58579, uint32_t(1)); }), MISSING); });
if ((i_31904 == 4.0)) {
(void)f3584(K2_31898, Q6_31899, add(Z7_31905, Value(30.0)));
}
if (truthy(Jmod(i_31904, 2.0))) {
(void)f3433(K2_31898, Q6_31899, add(Z7_31905, Value(18.0)), 0.6);
}
if (less(Z7_31905, Value(200.0), 1)) {
(void)f3417(K2_31898, Q6_31899, Z7_31905, made(SHAPE(567), {Value((40.0 + (num(Z7_31905) * 0.02))), Value((0.82 - (0.3 * double((i_31904 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_31906)) + 40.0))}), Value(0.12)}));
} else {
(void)f3417(K2_31898, Q6_31899, Z7_31905, made(SHAPE(571), {(less(Z7_31905, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_31905, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58581 = (num(Z7_31905) - 10.0); f3532(K2_31898, Q6_31899, t58581, (less(Z7_31905, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_31904 == 5.0)) {
(void)f3434(K2_31898, Q6_31899, (num(Z7_31905) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// function 121401
Value w3744(const Call& c) { (void)c;   const double h4_33103 = num(c.fn->held_()[0]);  Value __33104 = c[0]; Value e_33105 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33105) * 0.12))), Value(((h4_33103 * num(add(e_33105, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33105) * 0.12))), Value(((h4_33103 * num(add(e_33105, Value(1.0)))) / 9.0))})});
}
// h4 122510
Value f3782(double e_33420, Value sd_33350, Value n3_33332, Box* i_33409, Box* q2_33407, Value H_3_33411) { Globals& G = *now_; 
return ({ const Value t61751 = H_3_33411; const Value t61752 = Value(((num(q2_33407->v) * 8.0) + e_33420)); Value t61750 = element(t61751, t61752); if (t61750.none()) { t61750 = ({ const Value t61753[] = {sd_33350, Value(((3590.0 + e_33420) + (num(n3_33332) * 7.0))), ({ double t61754 = (num(i_33409->v) * 5.0); add(Value(t61754), q2_33407->v); })}; call(G.hash_268, undefined, t61753, uint32_t(3)); }); put(t61751, t61752, t61750); } t61750; });
}
// yc 122980
Value f3815(double a2_33729, double T6_33723) { Globals& G = *now_; 
double q2_33730 = std::fabs(a2_33729);
return ((q2_33730 < T6_33723) ? Value((58.0 + (66.0 * Jpow((q2_33730 / T6_33723), 2.0)))) : ({ const Value t62369[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33730 - T6_33723) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62369, uint32_t(3)); }));
}
// function 123400
Value w3862(const Call& c) { (void)c;   const Value K2_33985 = c.fn->held_()[0];  Value q2_34004 = c[0]; 
return ({ const Value t63151 = get(K2_33985, NM(500), SITE(39132)); ({ const Value t63152[] = {q2_34004}; invoke(t63151, NM(42), SITE(39133), t63152, uint32_t(1)); }); });
}
// H7 123770
Value f3902(Value X_34313, Value world_34306) { 
return ({ const Value t63922 = world_34306; ({ const Value t63923[] = {X_34313}; invoke(t63922, NM(42), SITE(39535), t63923, uint32_t(1)); }); });
}
// skip 123806
Value w3908(const Call& c) { (void)c;     Value X_34340 = c[0]; Value q2_34341 = c[1]; 
return Value((std::fabs((num(X_34340) - num(get(q2_34341, NM(58), SITE(39550))))) < 40.0));
}
// function 123980
Value w3924(const Call& c) { (void)c;   const double x_34406 = num(c.fn->held_()[0]); const double w_34407 = num(c.fn->held_()[1]); const double y_34415 = num(c.fn->held_()[2]);  Value __34420 = c[0]; Value e_34421 = c[1]; 
return listed({listed({Value(((x_34406 - (w_34407 * 0.43)) + ((num(e_34421) * w_34407) * 0.172))), Value(y_34415)}), listed({Value(((x_34406 - (w_34407 * 0.43)) + ((num(e_34421) * w_34407) * 0.172))), Value((y_34415 + (w_34407 * 0.13)))})});
}
// zojo 124482
Value f3960(Value K2_34711, Value i_34712, Value T6_34713) { Globals& G = *now_; 
Value P15_34714 = ({ const Value t65035[] = {K2_34711, T6_34713}; call(G.at10_4012, undefined, t65035, uint32_t(2)); }); Value s2_34715 = get(i_34712, NM(492), SITE(40031));
(void)({ const Value t65036[] = {K2_34711, P15_34714, listed({listed({Value((-17.0)), Value(12.0), TX(2439)}), listed({Value(17.0), Value(13.0), TX(2445)}), listed({Value((-23.0)), Value(11.0), TX(2431)}), listed({Value(23.0), Value(9.0), TX(2439)})}), s2_34715}; call(G.trees_4017, undefined, t65036, uint32_t(4)); });
(void)f3921(K2_34711, P15_34714, 0.0, 20.0, made(SHAPE(641), {Value(1.0), TX(2512), Value(1.0)}));
Value f3_34716 = ({ const Value t65037[] = {K2_34711}; call(G.near6_3171, undefined, t65037, uint32_t(1)); });
for (Walk t65038(listed({Value((-1.0)), Value(1.0)})); t65038.next();) { Value d_34717 = t65038.now();
{
(void)({ const Value t65039 = P15_34714; ({ const Value t65040[] = {Value(((num(d_34717) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t65041[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34716, undefined, t65041, uint32_t(1)); })}; invoke(t65039, NM(476), SITE(40032), t65040, uint32_t(5)); }); });
(void)({ const Value t65042 = P15_34714; ({ const Value t65043[] = {listed({listed({Value(((num(d_34717) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34717) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34717) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34717) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t65044[] = {element(G.TILE5_4000, 0.0)}; call(f3_34716, undefined, t65044, uint32_t(1)); })}; invoke(t65042, NM(562), SITE(40033), t65043, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3960(const Call& c) { (void)c;  return Value(f3960(c[0], c[1], c[2])); }
// function 129156
Value w4051(const Call& c) { (void)c;     Value q2_35506 = c[0]; 
return Value((truthy(get(q2_35506, NM(1786), SITE(40982))) ? 1.0 : 0.0));
}
// under7 129845
Value f4172(Value sc_36210, Value L5_36211, Value l_36212, Value o_36213) { 
Value W9_36214 = Value(function(w4173, "W9", 1, {o_36213}, 2));
if ((({ Value t68083 = get(get(element(l_36212, 0.0), NM(1195), SITE(41941)), NM(700), SITE(41942)); Value t68084 = get(get(element(l_36212, 1.0), NM(1195), SITE(41943)), NM(700), SITE(41944)); Value t68085 = get(get(element(l_36212, 2.0), NM(1195), SITE(41945)), NM(700), SITE(41946)); Jmax(Jmax(Jmax(num(t68083), num(t68084)), num(t68085)), num(get(get(element(l_36212, 3.0), NM(1195), SITE(41947)), NM(700), SITE(41948)))); }) > 0.8)) {
(void)f4168(sc_36210, L5_36211, l_36212, o_36213, W9_36214, undefined);
} else {
(void)({ Value t68086 = Value(function(w4174, "", 1, {sc_36210}, 2)); Value t68087 = Value(function(w4175, "", 1, {sc_36210}, 2)); f4121(L5_36211, l_36212, 0.0, t68086, W9_36214, t68087, Value(function(w4176, "", 1, {}, 2))); });
}
return undefined;
}
// damp 129867
Value f4179(Value e_36248, Value o_36223, Value sc_36219) { Globals& G = *now_; 
return ({ const Value t68126[] = {(truthy(get(o_36223, NM(48), SITE(42014))) ? ({ const Value t68127 = sc_36219; ({ const Value t68128[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68127, NM(584), SITE(42010), t68128, uint32_t(1)); }); }) : ({ const Value t68129 = sc_36219; ({ const Value t68130[] = {({ const Value t68131[] = {get(get(e_36248, NM(1195), SITE(42011)), NM(186), SITE(42012)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4190, undefined, t68131, uint32_t(3)); }), Value(0.4)}; invoke(t68129, NM(584), SITE(42013), t68130, uint32_t(2)); }); })), get(get(e_36248, NM(1195), SITE(42015)), NM(259), SITE(42016))}; call(G.dim5_4191, undefined, t68126, uint32_t(2)); });
}
Value w4179(const Call& c) { (void)c; const Value o_36223 = c.fn->held_()[0]; const Value sc_36219 = c.fn->held_()[1]; return Value(f4179(c[0], o_36223, sc_36219)); }
// grass4 129903
Value f4189(Value u_36303, Value sc_36257, Value d_36262, Value c2_36261) { Globals& G = *now_; 
return ({ const Value t68282 = sc_36257; ({ const Value t68283[] = {({ const Value t68284[] = {({ const Value t68285[] = {get(get(d_36262, NM(1195), SITE(42132)), NM(186), SITE(42133)), get(get(d_36262, NM(1195), SITE(42134)), NM(259), SITE(42135))}; call(G.dim5_4191, undefined, t68285, uint32_t(2)); }), ({ const Value t68286[] = {get(get(c2_36261, NM(1195), SITE(42136)), NM(186), SITE(42137)), get(get(c2_36261, NM(1195), SITE(42138)), NM(259), SITE(42139))}; call(G.dim5_4191, undefined, t68286, uint32_t(2)); }), u_36303}; call(G.mixc7_4190, undefined, t68284, uint32_t(3)); })}; invoke(t68282, NM(584), SITE(42140), t68283, uint32_t(1)); }); });
}
// function 134625
Value w4467(const Call& c) { (void)c;   const Value h4_38566 = c.fn->held_()[0]; const Value j_38569 = c.fn->held_()[1];  Value e_38572 = restArgs(c, 0); 
return ({ Arr* t71872 = array(3); t71872->push(j_38569); t71872->push(Value(7.0)); spread(t71872, e_38572); const Value t71872r = call(h4_38566, undefined, t71872->a, uint32_t(t71872->n)); keep(t71872); t71872r; });
}
// x 134693
double f4474(double k_38640) { 
return ((0.13 * std::sin((k_38640 * 1.7))) - 0.05);
}
// line10 135248
Value f4544(double s0_39171, Value s1_39172, Value f3_39173, double w_39174, Value c2_39175, bool seen4_39163, Value S03_39158, Value S110_39159, Value flat12_39156) { Globals& G = *now_; if (missing(w_39174)) w_39174 = 0.07; if (missing(c2_39175)) c2_39175 = G.WHITE29_4439; 
if (seen4_39163) {
{ double s2_39176 = Jmax(s0_39171, num(S03_39158));
for (; (s2_39176 < (Jmin(num(s1_39172), num(S110_39159)) - 0.01)); (void)(s2_39176 = (s2_39176 + 5.0))) {
{
double e_39177 = Jmin(Jmin((s2_39176 + 5.0), num(s1_39172)), num(S110_39159)); Value o_39178 = ({ const Value t72700[] = {Value(s2_39176)}; call(f3_39173, undefined, t72700, uint32_t(1)); }); Value q2_39179 = ({ const Value t72701[] = {Value(e_39177)}; call(f3_39173, undefined, t72701, uint32_t(1)); });
if ((equal(o_39178, null) || equal(q2_39179, null))) {
continue;
}
(void)({ const Value t72702[] = {Value(s2_39176), Value(e_39177), Value((num(o_39178) - w_39174)), add(o_39178, Value(w_39174)), c2_39175, Value(0.03), Value(3.0), Value((num(q2_39179) - w_39174)), add(q2_39179, Value(w_39174))}; call(flat12_39156, undefined, t72702, uint32_t(9)); });
}
} }
}
return undefined;
}
// rest2 137438
Value f4595(Value s2_39588) { Globals& G = *now_; 
Value u_39589 = get(s2_39588, NM(176), SITE(45399));
if ((equal(get(u_39589, NM(1869), SITE(45400)), TX(2612)) && !truthy(get(u_39589, NM(76), SITE(45401))))) {
(void)f4595(u_39589);
}
(void)({ const bool t73660 = true; set(s2_39588, NM(76), Value(t73660), SITE(45402)); t73660; });
bool small11_39590 = (less(get(s2_39588, NM(4), SITE(45403)), Value(1.7), 0) && !truthy(get(s2_39588, NM(565), SITE(45404)))); Value mid6_39591 = ({ Value t73661 = get(u_39589, NM(129), SITE(45405)); add(t73661, Value((num(get(u_39589, NM(1074), SITE(45406))) / 2.0))); });
if (small11_39590) {
{
(void)({ const double t73662 = Jmin(num(get(s2_39588, NM(4), SITE(45407))), 1.2); set(s2_39588, NM(1074), Value(t73662), SITE(45408)); t73662; });
(void)({ const Value t73668 = ({ const Value t73663[] = {({ const Value t73664[] = {u_39589, Value(({ Value t73665 = add(get(s2_39588, NM(368), SITE(45409)), Value(0.3)); Jmin(num(t73665), num((truthy(get(u_39589, NM(565), SITE(45412))) ? get(get(u_39589, NM(565), SITE(45410)), NM(369), SITE(45411)) : Value(0.0)))); }))}; call(G.lean2_4511, undefined, t73664, uint32_t(2)); }), get(u_39589, NM(129), SITE(45413)), Value(({ Value t73667 = ({ Value t73666 = get(u_39589, NM(129), SITE(45414)); add(t73666, get(u_39589, NM(1074), SITE(45415))); }); (num(t73667) - num(get(s2_39588, NM(1074), SITE(45416)))); }))}; call(G.clamp4_264, undefined, t73663, uint32_t(3)); }); set(s2_39588, NM(129), t73668, SITE(45417)); t73668; });
if (truthy(({ const Value t73670 = get(u_39589, NM(565), SITE(45418)); !truthy(t73670) ? t73670 : Value(({ Value t73669 = get(s2_39588, NM(368), SITE(45419)); less(t73669, Value((num(get(get(u_39589, NM(565), SITE(45420)), NM(369), SITE(45421))) - 0.8)), 1); })); }))) {
(void)({ const double t73671 = (num(mid6_39591) - (num(get(s2_39588, NM(1074), SITE(45422))) / 2.0)); set(s2_39588, NM(129), Value(t73671), SITE(45423)); t73671; });
}
if (!truthy(get(u_39589, NM(565), SITE(45424)))) {
(void)({ const double t73672 = (num(mid6_39591) - (num(get(s2_39588, NM(1074), SITE(45425))) / 2.0)); set(s2_39588, NM(129), Value(t73672), SITE(45426)); t73672; });
}
return undefined;
}
}
if (truthy(({ const Value t73677 = ({ const Value t73676 = ({ const Value t73674 = get(u_39589, NM(565), SITE(45427)); !truthy(t73674) ? t73674 : Value(({ Value t73673 = get(s2_39588, NM(368), SITE(45428)); less(t73673, Value((num(get(get(u_39589, NM(565), SITE(45429)), NM(369), SITE(45430))) - 0.3)), 0); })); }); !truthy(t73676) ? t73676 : Value(({ Value t73675 = get(s2_39588, NM(4), SITE(45431)); less(t73675, Value((0.7 * num(get(u_39589, NM(4), SITE(45432))))), 0); })); }); !truthy(t73677) ? t73677 : Value(!equal(get(get(u_39589, NM(565), SITE(45433)), NM(83), SITE(45434)), TX(143))); }))) {
{
(void)({ const double t73680 = ({ Value t73679 = get(u_39589, NM(129), SITE(45435)); Jmax(num(t73679), num(({ const Value t73678[] = {u_39589, get(s2_39588, NM(368), SITE(45436))}; call(G.lean2_4511, undefined, t73678, uint32_t(2)); }))); }); set(s2_39588, NM(129), Value(t73680), SITE(45437)); t73680; });
(void)({ const double t73681 = Jmax(0.5, (num(mid6_39591) - num(get(s2_39588, NM(129), SITE(45438))))); set(s2_39588, NM(1074), Value(t73681), SITE(45439)); t73681; });
(void)({ const bool t73682 = true; set(s2_39588, NM(1876), Value(t73682), SITE(45440)); t73682; });
return undefined;
}
}
if (({ Value t73683 = get(s2_39588, NM(4), SITE(45441)); less(t73683, Value((0.82 * num(get(u_39589, NM(4), SITE(45442))))), 0); })) {
{
(void)({ const double t73686 = ({ Value t73685 = get(s2_39588, NM(1074), SITE(45443)); Jmin(num(t73685), ({ Value t73684 = get(u_39589, NM(1074), SITE(45444)); (num(t73684) * (less(get(s2_39588, NM(4), SITE(45445)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39588, NM(1074), Value(t73686), SITE(45446)); t73686; });
(void)({ const double t73687 = (num(mid6_39591) - (num(get(s2_39588, NM(1074), SITE(45447))) / 2.0)); set(s2_39588, NM(129), Value(t73687), SITE(45448)); t73687; });
}
} else {
{
(void)({ const Value t73688 = get(u_39589, NM(1074), SITE(45449)); set(s2_39588, NM(1074), t73688, SITE(45450)); t73688; });
(void)({ const Value t73689 = get(u_39589, NM(129), SITE(45451)); set(s2_39588, NM(129), t73689, SITE(45452)); t73689; });
}
}
return undefined;
}
// function 137847
Value w4672(const Call& c) { (void)c;   const Value sx_39946 = c.fn->held_()[0]; Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_39905 = c.fn->held_()[3]; const Value y02_39903 = c.fn->held_()[4]; const Value dy_39904 = c.fn->held_()[5];  Value a2_39965 = c[0]; Value y_39966 = c[1]; Value b_39967 = c[2]; 
return listed({Value((((less(sx_39946, Value(0.0), 1) ? (num(b_39967) - num(B14_39689->v)) : (num(add(B14_39689->v, D11_39690->v)) - num(b_39967))) / num(D11_39690->v)) * num(nc_39905))), Value(((num(y_39966) - num(y02_39903)) / num(dy_39904)))});
}
// function 137872
Value w4679(const Call& c) { (void)c;   Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_40002 = c[0]; Value y_40003 = c[1]; Value b2_40004 = c[2]; 
return listed({Value((num(b2_40004) - num(B14_39689->v))), Value((num(y_40003) * 1.3))});
}
// places2 139632
Value f4830(Value S44_40894, Value E2_40892, double a2_40881, Value b_40882, Value L5_40877, Value F6_40893, bool home2_40895, Value m3_40879, Value sc_40876, Value S03_40880, Value seats3_40896, Value out10_40878, Value cache2_40883) { Globals& G = *now_; 
if (truthy(get(S44_40894, NM(565), SITE(47269)))) {
(void)f4831(S44_40894, E2_40892, a2_40881, b_40882, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
}
Value wide4_40901 = ({ const Value t76097 = get(S44_40894, NM(62), SITE(47270)); truthy(t76097) ? t76097 : Value(12.1); });
{ double X_40917 = a2_40881;
for (; less(Value(X_40917), b_40882, 0); (void)(X_40917 = (X_40917 + 20.0))) {
if ((({ double t76099 = X_40917; less(Value(t76099), add(E2_40892, Value(40.0)), 0); }) && ({ double t76100 = X_40917; (t76100 > ((-G.BACK4_4605) - 20.0)); }))) {
for (Walk t76101(listed({Value((-1.0)), Value(1.0)})); t76101.next();) { Value s2_40918 = t76101.now();
{
double o_40919 = (less(s2_40918, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601);
(void)({ double t76102 = X_40917; double t76103 = (X_40917 + 20.0); double t76104 = (o_40919 + (num(s2_40918) * (truthy(get(S44_40894, NM(565), SITE(47271))) ? 17.2 : 12.2))); f4853(Value(t76102), Value(t76103), o_40919, Value(t76104), Value((-0.005)), f4832(X_40917, S44_40894, sc_40876), 0.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
}
}
} }
(void)({ wide4_40901; undefined; });
for (Walk t76105(listed({Value((-1.0)), Value(1.0)})); t76105.next();) { Value s2_40920 = t76105.now();
{ Box* n3_40921 = box(Value(std::floor(((a2_40881 - 45.0) / G.G15_4608))));
for (bool t76106 = false;; t76106 = true) { if (t76106) { n3_40921 = box(n3_40921->v); (n3_40921->v = Value((num(n3_40921->v) + 1.0)));
 } if (!less(Value((({ Value t76107 = n3_40921->v; (num(t76107) * G.G15_4608); }) - 10.0)), b_40882, 0)) break;
{
Value K2_40922 = f4446(S44_40894, n3_40921->v, s2_40920, F6_40893, 1.0);
if (truthy(({ const bool t76108 = home2_40895; !t76108 ? Value(t76108) : get(m3_40879, NM(425), SITE(47272)); }))) {
{
if ((less(s2_40920, Value(0.0), 0) && equal(n3_40921->v, Value(1.0)))) {
{
(void)({ const Value t76111 = ({ const Value t76109 = get(K2_40922, NM(116), SITE(47273)); ({ const Value t76110[] = {Value(function(w4833, "", 1, {}, 2))}; invoke(t76109, NM(70), SITE(47274), t76110, uint32_t(1)); }); }); set(K2_40922, NM(116), t76111, SITE(47275)); t76111; });
(void)({ const double t76112 = 0.0; set(get(K2_40922, NM(505), SITE(47276)), NM(82), Value(t76112), SITE(47277)); t76112; });
}
}
(void)f4791(K2_40922, f4790(m3_40879, get(m3_40879, NM(425), SITE(47278))));
}
}
Value low9_40924 = construct(global(NM(679), SITE(47279)), nullptr, uint32_t(0));
for (Walk t76113(get(K2_40922, NM(116), SITE(47280))); t76113.next();) { Value f3_40933 = t76113.now();
{
double X_40934 = (num(({ Value t76114 = element(element(get(f3_40933, NM(124), SITE(47281)), 0.0), 0.0); add(t76114, element(element(get(f3_40933, NM(124), SITE(47282)), 2.0), 0.0)); })) / 2.0);
if (!f4850(Value(X_40934), a2_40881, b_40882)) {
continue;
}
Value y_40935 = f4835(get(f3_40933, NM(127), SITE(47283)), S44_40894, low9_40924, a2_40881, b_40882, sc_40876, s2_40920, S03_40880, cache2_40883, out10_40878); Value q2_40936 = ({ const Value t76115 = get(f3_40933, NM(124), SITE(47284)); ({ const Value t76116[] = {Value(function(w4836, "", 1, {y_40935, s2_40920, out10_40878, cache2_40883, sc_40876, S03_40880}, 2))}; invoke(t76115, NM(16), SITE(47285), t76116, uint32_t(1)); }); });
(void)({ const Value t76117 = L5_40877; ({ const Value t76118[] = {element(q2_40936, 0.0), element(q2_40936, 1.0), element(q2_40936, 2.0), element(q2_40936, 3.0), (truthy(get(f3_40933, NM(174), SITE(47294))) ? f4851(get(f3_40933, NM(186), SITE(47286)), sc_40876) : (((equal(get(f3_40933, NM(152), SITE(47289)), Value(2.0)) && (std::fabs(({ Value t76121 = element(element(get(f3_40933, NM(124), SITE(47290)), 1.0), 0.0); (num(t76121) - num(element(element(get(f3_40933, NM(124), SITE(47291)), 0.0), 0.0))); })) > 0.5)) && (({ Value t76122 = element(element(get(f3_40933, NM(124), SITE(47292)), 2.0), 1.0); (num(t76122) - num(element(element(get(f3_40933, NM(124), SITE(47293)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t76119 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76120[] = {Value(function(w4837, "", 1, {f3_40933}, 2))}; invoke(t76119, NM(16), SITE(47287), t76120, uint32_t(1)); }); }) : get(f3_40933, NM(186), SITE(47288)))), get(f3_40933, NM(152), SITE(47295))}; invoke(t76117, NM(1749), SITE(47296), t76118, uint32_t(6)); }); });
}
}
(void)({ const Value t76123 = get(K2_40922, NM(505), SITE(47297)); ({ const Value t76124[] = {Value(function(w4838, "", 1, {seats3_40896, Value(a2_40881), b_40882, s2_40920, S44_40894, low9_40924, sc_40876, S03_40880, cache2_40883, out10_40878}, 2))}; invoke(t76123, NM(21), SITE(47298), t76124, uint32_t(1)); }); });
(void)({ const Value t76125 = get(K2_40922, NM(197), SITE(47299)); ({ const Value t76126[] = {Value(function(w4839, "", 2, {S44_40894, out10_40878, Value(reinterpret_cast<uint64_t>(n3_40921), 0), s2_40920, Value(a2_40881), b_40882, cache2_40883, sc_40876, S03_40880}, 2))}; invoke(t76125, NM(21), SITE(47300), t76126, uint32_t(1)); }); });
}
} }
}
{
double n3_40948 = 0.0;
for (Walk t76127(f4447(S44_40894, Value(a2_40881), Value(Jmin(num(b_40882), num(E2_40892))), F6_40893)); t76127.next();) { Value q2_40949 = t76127.now();
if (truthy(({ const Value t76130 = ({ const Value t76128 = get(q2_40949, NM(186), SITE(47301)); !truthy(t76128) ? t76128 : Value(f4850(element(element(get(q2_40949, NM(124), SITE(47302)), 0.0), 0.0), a2_40881, b_40882)); }); !truthy(t76130) ? t76130 : Value(({ Value t76129 = element(element(get(q2_40949, NM(124), SITE(47303)), 1.0), 0.0); less(t76129, Value((-G.BACK4_4605)), 1); })); }))) {
{
double h4_40950 = (truthy(get(q2_40949, NM(493), SITE(47305))) ? (0.01 + (0.004 * num(get(q2_40949, NM(493), SITE(47304))))) : (0.008 + (0.004 * Jmod(({ const double t76131 = n3_40948; n3_40948 = (t76131 + 1.0); t76131; }), 3.0))));
(void)({ const Value t76132 = L5_40877; ({ Arr* t76133 = array(3); spread(t76133, ({ const Value t76134 = get(q2_40949, NM(124), SITE(47306)); ({ const Value t76135[] = {Value(function(w4840, "", 2, {Value(h4_40950), q2_40949, out10_40878, cache2_40883, sc_40876, S03_40880}, 2))}; invoke(t76134, NM(16), SITE(47307), t76135, uint32_t(1)); }); })); t76133->push(f4851(get(q2_40949, NM(186), SITE(47308)), sc_40876)); t76133->push(Value(0.0)); const Value t76133r = invoke(t76132, NM(1749), SITE(47309), t76133->a, uint32_t(t76133->n)); keep(t76133); t76133r; }); });
}
}
}
}
if (equal(get(S44_40894, NM(93), SITE(47310)), Value(1.0))) {
{
Value lime_40954 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t76136(listed({Value((G.EL2_4600 + 0.2)), Value((G.ER2_4601 - 0.2)), Value(G.MID3_4606)})); t76136.next();) { Value o_40955 = t76136.now();
{ double X_40956 = (std::ceil((a2_40881 / 5.0)) * 5.0);
for (; less(Value(X_40956), b_40882, 0); (void)(X_40956 = (X_40956 + 5.0))) {
if ((({ double t76138 = X_40956; (t76138 > (-G.BACK4_4605)); }) && less(Value(X_40956), E2_40892, 0))) {
(void)({ double t76140 = X_40956; double t76141 = ({ double t76139 = X_40956; (t76139 + (equal(o_40955, Value(G.MID3_4606)) ? 2.4 : 5.0)); }); double t76142 = (num(o_40955) - 0.05); f4853(Value(t76140), Value(t76141), t76142, add(o_40955, Value(0.05)), Value(0.012), lime_40954, 3.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
} }
}
if (f4850(Value(0.0), a2_40881, b_40882)) {
{
(void)({ double t76143 = (G.EL2_4600 + 0.2); f4853(Value((-0.1)), Value(0.1), t76143, Value((G.ER2_4601 - 0.2)), Value(0.014), lime_40954, 3.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t76144 = (G.EL2_4600 + 0.2); f4853(Value((-0.4)), Value((-0.34)), t76144, Value((G.ER2_4601 - 0.2)), Value(0.014), lime_40954, 3.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
}
if (f4850(F6_40893, a2_40881, b_40882)) {
{ double i_40957 = 0.0;
for (; (i_40957 < 16.0); (i_40957 = (i_40957 + 1.0))) {
for (Walk t76146(listed({Value(0.0), Value(1.0)})); t76146.next();) { Value j_40958 = t76146.now();
(void)({ Value t76149 = add(F6_40893, Value((num(j_40958) * 0.6))); Value t76150 = add(add(F6_40893, Value((num(j_40958) * 0.6))), Value(0.6)); double t76151 = ({ double t76147 = (G.EL2_4600 + 0.2); (t76147 + (i_40957 * 0.62)); }); double t76152 = (({ double t76148 = (G.EL2_4600 + 0.2); (t76148 + (i_40957 * 0.62)); }) + 0.62); f4853(t76149, t76150, t76151, Value(t76152), Value(0.014), (truthy(double(i32(num(add(Value(i_40957), j_40958))) & i32(1.0))) ? lime_40954 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
} }
}
}
}
return undefined;
}
// function 139975
Value w4880(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41255 = num(c.fn->held_()[0]); const Value i_41262 = c.fn->held_()[1]; const Value A3_41249 = c.fn->held_()[2]; const Value m3_41251 = c.fn->held_()[3]; const Value e_41254 = c.fn->held_()[4];  const Value t76601 = listOf(c[0]); Value u_41265 = element(t76601, 0.0); Value v_41266 = element(t76601, 1.0); 
return ({ Value t76605 = ({ Value t76603 = ({ Value t76602 = get(G.TOWER3_4398, NM(477), SITE(47601)); add(t76602, get(G.TOWER3_4398, NM(220), SITE(47602))); }); add(t76603, Value((num(u_41265) * num(get(G.TOWER3_4398, NM(61), SITE(47603)))))); }); double t76606 = ((o0_41255 + 0.09) + (0.02 * num(i_41262))); f4877(t76605, t76606, ({ Value t76604 = get(G.TOWER3_4398, NM(8), SITE(47604)); add(t76604, Value((num(v_41266) * num(get(G.TOWER3_4398, NM(61), SITE(47605)))))); }), A3_41249, m3_41251, e_41254); });
}
// function 140124
Value w4895(const Call& c) { (void)c;   Box* X_41364 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_41370 = c[0]; 
return Value(((((equal(get(i_41370, NM(83), SITE(47767)), TX(495)) || equal(get(i_41370, NM(83), SITE(47768)), TX(61))) || equal(get(i_41370, NM(83), SITE(47769)), TX(62))) && ({ Value t76834 = X_41364->v; less(t76834, Value((num(get(i_41370, NM(103), SITE(47770))) - 12.0)), 1); })) && ({ Value t76836 = X_41364->v; less(t76836, add(({ const Value t76835 = get(i_41370, NM(101), SITE(47771)); !t76835.none() ? t76835 : get(i_41370, NM(103), SITE(47772)); }), Value(12.0)), 0); })));
}
// X 140301
double f4919(Value v_41560, double x02_41551, double u_41552) { 
return (x02_41551 + ((num(v_41560) * u_41552) * 0.52));
}
// F6 140420
double f4935(Value p_41665) { Globals& G = *now_; 
return ({ double t77247 = (-num(get(p_41665, NM(1784), SITE(48037)))); (t77247 - G.ARCH_4657); });
}
Value w4935(const Call& c) { (void)c;  return Value(f4935(c[0])); }
// rear 143839
Value w5008(const Call& c) { (void)c;   const Value rear2_42075 = c.fn->held_()[0]; const Value base11_42065 = c.fn->held_()[1]; const double N8_42069 = num(c.fn->held_()[2]);  Value y_42097 = c[0]; 
return f5002(rear2_42075, y_42097, base11_42065, N8_42069);
}
// function 143851
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42109 = c.fn->held_()[0]; const double k_42112 = num(c.fn->held_()[1]);  Value e_42116 = c[0]; Value j_42117 = c[1]; 
return ({ const Value t77727[] = {e_42116, element(get(r4_42109, NM(126), SITE(48296)), j_42117), Value(k_42112)}; call(G.mix3_265, undefined, t77727, uint32_t(3)); });
}
// tile2 144210
Value f5085(double q2_42527, double r4_42528, Value f3_42529, Value lit8_42530, Value n3_42531, Value far8_42532, double xA_42492, double tw_42478, double sideY_42477, double th2_42479, Value c2_42481, Value E2_42459, Value body3_42460, Value cut3_42484, double kE_42480, double kA_42491, Box* more8_42463, Value ink2_42467, Value dusk5_42465, Value side8_42458, Value note2_42486, Value wheels2_42488, Value wheelsF_42489, Value pipes_42490) { Globals& G = *now_; 
double x_42533 = (truthy(far8_42532) ? xA_42492 : (q2_42527 * tw_42478)); double y_42534 = (truthy(far8_42532) ? 0.0 : (sideY_42477 + (r4_42528 * th2_42479)));
(void)({ const Value t79125 = c2_42481; invoke(t79125, NM(35), SITE(49127), nullptr, uint32_t(0)); });
(void)({ const Value t79126 = c2_42481; ({ const Value t79127[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79126, NM(118), SITE(49128), t79127, uint32_t(6)); }); });
(void)({ const Value t79128 = c2_42481; invoke(t79128, NM(119), SITE(49129), nullptr, uint32_t(0)); });
(void)({ const Value t79129 = c2_42481; ({ const Value t79130[] = {Value(x_42533), Value(y_42534), Value(tw_42478), Value((truthy(far8_42532) ? sideY_42477 : th2_42479))}; invoke(t79129, NM(120), SITE(49130), t79130, uint32_t(4)); }); });
(void)({ const Value t79131 = c2_42481; invoke(t79131, NM(121), SITE(49131), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_42459, NM(212), SITE(49132))) && !truthy(get(E2_42459, NM(1951), SITE(49133))))) {
{
(void)({ const Value t79135 = ({ const Value t79132[] = {({ const Value t79133 = body3_42460; ({ const Value t79134[] = {Value(function(w5086, "", 1, {}, 2))}; invoke(t79133, NM(16), SITE(49134), t79134, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t79132, uint32_t(1)); }); set(c2_42481, NM(27), t79135, SITE(49135)); t79135; });
if (!truthy(cut3_42484)) {
(void)({ const Value t79136 = c2_42481; ({ const Value t79137[] = {Value(x_42533), Value(y_42534), Value(tw_42478), Value(th2_42479)}; invoke(t79136, NM(46), SITE(49136), t79137, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79138 = c2_42481; invoke(t79138, NM(119), SITE(49137), nullptr, uint32_t(0)); });
Value s2_42539 = get(E2_42459, NM(141), SITE(49138)); Value l_42540 = ({ Arr* t79139 = array(2); t79139->push(listed({add(element(element(s2_42539, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_42539, 0.0), 1.0)) - 3.0))})); spread(t79139, ({ const Value t79140 = s2_42539; ({ const Value t79141[] = {Value(function(w5089, "", 2, {s2_42539}, 2))}; invoke(t79140, NM(16), SITE(49139), t79141, uint32_t(1)); }); })); Value{t79139}; });
(void)({ const Value t79142 = l_42540; ({ const Value t79143[] = {Value(function(w5090, "", 2, {c2_42481, Value(x_42533), Value(tw_42478), Value(kE_42480), Value(y_42534), Value(th2_42479)}, 2))}; invoke(t79142, NM(21), SITE(49140), t79143, uint32_t(1)); }); });
for (Walk t79144(({ const Value t79147 = ({ const Value t79146 = l_42540; invoke(t79146, NM(74), SITE(49141), nullptr, uint32_t(0)); }); invoke(t79147, NM(59), SITE(49142), nullptr, uint32_t(0)); })); t79144.next();) { const Value t79145 = listOf(t79144.now()); Value a2_42549 = element(t79145, 0.0); Value b_42550 = element(t79145, 1.0);
(void)({ const Value t79148 = c2_42481; ({ const Value t79149[] = {Value(f5087(Value((-num(a2_42549))), x_42533, tw_42478, kE_42480)), Value(f5088(b_42550, y_42534, th2_42479, kE_42480))}; invoke(t79148, NM(276), SITE(49143), t79149, uint32_t(2)); }); });
}
(void)({ const Value t79150 = c2_42481; invoke(t79150, NM(277), SITE(49144), nullptr, uint32_t(0)); });
(void)({ const Value t79151 = c2_42481; invoke(t79151, NM(204), SITE(49145), nullptr, uint32_t(0)); });
(void)({ const Value t79152 = c2_42481; invoke(t79152, NM(119), SITE(49146), nullptr, uint32_t(0)); });
(void)({ const Value t79153 = c2_42481; ({ const Value t79154[] = {Value(x_42533), Value(y_42534), Value(tw_42478), Value(th2_42479)}; invoke(t79153, NM(120), SITE(49147), t79154, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_42532)) {
(void)({ const Value t79155 = c2_42481; ({ const Value t79156[] = {Value(kA_42491), Value(0.0), Value(0.0), Value((-kA_42491)), Value((x_42533 + (tw_42478 / 2.0))), Value((sideY_42477 - 2.0))}; invoke(t79155, NM(118), SITE(49148), t79156, uint32_t(6)); }); });
} else {
(void)({ const Value t79157 = c2_42481; ({ const Value t79158[] = {Value(kE_42480), Value(0.0), Value(0.0), Value((-kE_42480)), Value((x_42533 + (tw_42478 / 2.0))), Value(((y_42534 + th2_42479) - 2.0))}; invoke(t79157, NM(118), SITE(49149), t79158, uint32_t(6)); }); });
}
Value P15_42535 = ({ const Value t79159[] = {c2_42481, ({ Obj* t79160 = object(7); copyInto(t79160, more8_42463->v); t79160->put(NM(6), body3_42460); t79160->put(NM(328), ink2_42467); t79160->put(NM(66), lit8_42530); t79160->put(NM(742), n3_42531); t79160->put(NM(1185), Value(1.0)); t79160->put(NM(394), Value((r4_42528 == 0.0))); Value{t79160}; })}; construct(G.Pen3_4745, t79159, uint32_t(2)); });
if (truthy(dusk5_42465)) {
(void)({ Value t79163 = get(P15_42535, NM(171), SITE(49154)); ({ const Value t79162 = ({ const Value t79161[] = {get(dusk5_42465, NM(221), SITE(49150)), get(dusk5_42465, NM(846), SITE(49151)), Value((num(get(dusk5_42465, NM(81), SITE(49152))) * (truthy(r4_42528) ? (-1.0) : 1.0))), Value((r4_42528 == 1.0)), (truthy(get(side8_42458, NM(484), SITE(49153))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_667, undefined, t79161, uint32_t(5)); }); set(t79163, NM(426), t79162, SITE(49155)); t79162; }); });
}
if (truthy(({ const double t79164 = kA_42491; !truthy(t79164) ? Value(t79164) : Value((r4_42528 == 0.0)); }))) {
(void)({ Value t79166 = get(P15_42535, NM(171), SITE(49156)); ({ const Value t79165 = (truthy(far8_42532) ? TX(2688) : TX(1125)); set(t79166, NM(1963), t79165, SITE(49157)); t79165; }); });
}
if (equal(get(get(P15_42535, NM(171), SITE(49158)), NM(1963), SITE(49159)), TX(1125))) {
{
(void)({ const Value t79167 = c2_42481; invoke(t79167, NM(35), SITE(49160), nullptr, uint32_t(0)); });
(void)({ Value t79170 = get(P15_42535, NM(171), SITE(49162)); ({ const Value t79169 = listed({({ const Value t79168 = c2_42481; invoke(t79168, NM(548), SITE(49161), nullptr, uint32_t(0)); })}); set(t79170, NM(761), t79169, SITE(49163)); t79169; }); });
(void)({ const Value t79171 = c2_42481; ({ const Value t79172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79171, NM(118), SITE(49164), t79172, uint32_t(6)); }); });
(void)({ const Value t79173 = c2_42481; invoke(t79173, NM(119), SITE(49165), nullptr, uint32_t(0)); });
(void)({ const Value t79174 = c2_42481; ({ const Value t79175[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t79174, NM(120), SITE(49166), t79175, uint32_t(4)); }); });
(void)({ const Value t79176 = c2_42481; ({ const Value t79177[] = {element(get(get(P15_42535, NM(171), SITE(49167)), NM(761), SITE(49168)), 0.0)}; invoke(t79176, NM(118), SITE(49169), t79177, uint32_t(1)); }); });
(void)({ const Value t79178 = c2_42481; invoke(t79178, NM(121), SITE(49170), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_42531)) {
{
Value o_42551 = ({ const Value t79179 = get(P15_42535, NM(150), SITE(49171)); ({ const Value t79180[] = {P15_42535}; invoke(t79179, NM(1964), SITE(49172), t79180, uint32_t(1)); }); }); Value l_42552 = (equal(n3_42531, note2_42486) ? wheels2_42488 : wheelsF_42489);
(void)({ const Value t79181 = Value(function(w5091, "", 0, {l_42552, o_42551}, 2)); set(P15_42535, NM(150), t79181, SITE(49173)); t79181; });
if (equal(n3_42531, note2_42486)) {
{
Value t_42554 = ({ const Value t79182 = get(P15_42535, NM(153), SITE(49174)); ({ const Value t79183[] = {P15_42535}; invoke(t79182, NM(1964), SITE(49175), t79183, uint32_t(1)); }); });
(void)({ const Value t79184 = Value(function(w5092, "", 3, {pipes_42490, t_42554}, 2)); set(P15_42535, NM(153), t79184, SITE(49176)); t79184; });
}
}
}
}
(void)({ const Value t79185 = f3_42529; ({ const Value t79186[] = {E2_42459, P15_42535}; invoke(t79185, NM(516), SITE(49177), t79186, uint32_t(2)); }); });
if (truthy(get(get(P15_42535, NM(171), SITE(49178)), NM(761), SITE(49179)))) {
{
(void)({ const Value t79187 = c2_42481; invoke(t79187, NM(40), SITE(49180), nullptr, uint32_t(0)); });
if (((r4_42528 == 0.0) && !truthy(far8_42532))) {
(void)({ const bool t79188 = true; set(note2_42486, NM(294), Value(t79188), SITE(49181)); t79188; });
}
}
}
(void)({ const Value t79189 = c2_42481; invoke(t79189, NM(40), SITE(49182), nullptr, uint32_t(0)); });
return undefined;
}
// function 144455
Value w5117(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42459 = c.fn->held_()[0]; const Value len3_42474 = c.fn->held_()[1];  Value a2_42757 = c[0]; 
return Value(less(({ const Value t79284[] = {get(E2_42459, NM(142), SITE(49224)), Value((num(get(a2_42757, NM(7), SITE(49225))) / num(len3_42474)))}; call(G.line6_4752, undefined, t79284, uint32_t(2)); }), Value(0.8), 0));
}
// h4 146205
Value f5292(double i_43660, Value w_43624, double e_43642, Box* f3_43640, Box* j_43644) { Globals& G = *now_; 
return ({ const Value t80080[] = {get(w_43624, NM(492), SITE(49618)), Value(((7850.0 + i_43660) + e_43642)), f3_43640->v, j_43644->v}; call(G.hash_268, undefined, t80080, uint32_t(4)); });
}
// function 147553
Value w5309(const Call& c) { (void)c;     Value v_43823 = c[0]; Value i_43824 = c[1]; 
return Value(Jpow(num(v_43823), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43824))));
}
// rolled 151268
Value f5354(double x_44249, double t_44250) { Globals& G = *now_; 
double q2_44251 = ((t_44250 > 0.0) ? G.HEEL_5035 : G.BALL_5039); double C1_44252 = std::cos(t_44250); double S110_44253 = std::sin(t_44250);
(void)({ Value t81327 = G._f_5049; ({ const double t81326 = (((x_44249 + q2_44251) - (q2_44251 * C1_44252)) - (G.AN_5030 * S110_44253)); put(t81327, Value(0.0), Value(t81326)); t81326; }); });
(void)({ Value t81329 = G._f_5049; ({ const double t81328 = ((G.AN_5030 * C1_44252) - (q2_44251 * S110_44253)); put(t81329, Value(1.0), Value(t81328)); t81328; }); });
(void)({ const double t81330 = t_44250; put(G._f_5049, Value(2.0), Value(t81330)); t81330; });
return undefined;
}
// function 164669
Value w5483(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45127 = c.fn->held_()[0];  Value k_45134 = c[0]; 
return listed({({ const Value t83064[] = {L5_45127, k_45134}; call(G.of3_5449, undefined, t83064, uint32_t(2)); })});
}
// trace4 164974
Value f5510(Value c2_45287, double n3_45288) { if (missing(n3_45288)) n3_45288 = 72.0; 
double d_45289 = (num(get(c2_45287, NM(85), SITE(52023))) / n3_45288); Value P15_45290 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45291 = 0.0; double X_45292 = 0.0; double Y_45293 = 0.0;
{ double i_45299 = 0.0;
for (; (i_45299 < n3_45288); (i_45299 = (i_45299 + 1.0))) {
{
{ double k_45300 = 0.0;
for (; (k_45300 < 4.0); (k_45300 = (k_45300 + 1.0))) {
{
(void)(a2_45291 = ({ double t83346 = a2_45291; (t83346 + ((num(get(({ const Value t83342 = c2_45287; ({ const Value t83343[] = {({ Value t83345 = get(c2_45287, NM(103), SITE(52024)); add(t83345, Value((({ double t83344 = i_45299; (t83344 + ((k_45300 + 0.5) / 4.0)); }) * d_45289))); })}; invoke(t83342, NM(81), SITE(52025), t83343, uint32_t(1)); }); }), NM(747), SITE(52026))) * d_45289) / 4.0)); }));
(void)(X_45292 = ({ double t83347 = X_45292; (t83347 + ((std::sin(a2_45291) * d_45289) / 4.0)); }));
(void)(Y_45293 = ({ double t83348 = Y_45293; (t83348 - ((std::cos(a2_45291) * d_45289) / 4.0)); }));
}
} }
(void)({ const Value t83349 = P15_45290; ({ const Value t83350[] = {listed({Value(X_45292), Value(Y_45293)})}; invoke(t83349, NM(2), SITE(52027), t83350, uint32_t(1)); }); });
}
} }
Value best2_45294 = null;
{ double k_45301 = 0.0;
for (; (k_45301 < 12.0); (k_45301 = (k_45301 + 1.0))) {
{
double u_45302 = ((k_45301 * M_PI) / 12.0); double cs2_45303 = std::cos(u_45302); double sn_45304 = std::sin(u_45302); Value Q6_45305 = ({ const Value t83352 = P15_45290; ({ const Value t83353[] = {Value(function(w5511, "", 1, {Value(cs2_45303), Value(sn_45304)}, 2))}; invoke(t83352, NM(16), SITE(52028), t83353, uint32_t(1)); }); }); Value xs_45306 = ({ const Value t83354 = Q6_45305; ({ const Value t83355[] = {Value(function(w5512, "", 1, {}, 2))}; invoke(t83354, NM(16), SITE(52029), t83355, uint32_t(1)); }); }); Value ys_45307 = ({ const Value t83356 = Q6_45305; ({ const Value t83357[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83356, NM(16), SITE(52030), t83357, uint32_t(1)); }); }); double w_45308 = ({ Value t83362 = ({ const Value t83358 = global(NM(14), SITE(52031)); ({ Arr* t83359 = array(1); spread(t83359, xs_45306); const Value t83359r = invoke(t83358, NM(130), SITE(52032), t83359->a, uint32_t(t83359->n)); keep(t83359); t83359r; }); }); (num(t83362) - num(({ const Value t83360 = global(NM(14), SITE(52033)); ({ Arr* t83361 = array(1); spread(t83361, xs_45306); const Value t83361r = invoke(t83360, NM(134), SITE(52034), t83361->a, uint32_t(t83361->n)); keep(t83361); t83361r; }); }))); }); double h4_45309 = ({ Value t83367 = ({ const Value t83363 = global(NM(14), SITE(52035)); ({ Arr* t83364 = array(1); spread(t83364, ys_45307); const Value t83364r = invoke(t83363, NM(130), SITE(52036), t83364->a, uint32_t(t83364->n)); keep(t83364); t83364r; }); }); (num(t83367) - num(({ const Value t83365 = global(NM(14), SITE(52037)); ({ Arr* t83366 = array(1); spread(t83366, ys_45307); const Value t83366r = invoke(t83365, NM(134), SITE(52038), t83366->a, uint32_t(t83366->n)); keep(t83366); t83366r; }); }))); }); double f3_45310 = Jmin((92.0 / Jmax(w_45308, 1.0)), (40.0 / Jmax(h4_45309, 1.0)));
if ((!truthy(best2_45294) || less(Value(f3_45310), get(best2_45294, NM(116), SITE(52039)), 1))) {
(void)(best2_45294 = made(SHAPE(821), {Value(f3_45310), Q6_45305, ({ const Value t83368 = global(NM(14), SITE(52040)); ({ Arr* t83369 = array(1); spread(t83369, xs_45306); const Value t83369r = invoke(t83368, NM(134), SITE(52041), t83369->a, uint32_t(t83369->n)); keep(t83369); t83369r; }); }), ({ const Value t83370 = global(NM(14), SITE(52042)); ({ Arr* t83371 = array(1); spread(t83371, ys_45307); const Value t83371r = invoke(t83370, NM(134), SITE(52043), t83371->a, uint32_t(t83371->n)); keep(t83371); t83371r; }); }), Value(w_45308), Value(h4_45309)}));
}
}
} }
Value b_45295 = best2_45294; double flip4_45296 = (({ Value t83372 = element(element(get(b_45295, NM(1253), SITE(52044)), 0.0), 0.0); less(t83372, element(element(get(b_45295, NM(1253), SITE(52045)), n3_45288), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45297 = ({ const Value t83373 = get(b_45295, NM(1253), SITE(52046)); ({ const Value t83374[] = {Value(function(w5514, "", 1, {Value(flip4_45296), b_45295}, 2))}; invoke(t83373, NM(16), SITE(52047), t83374, uint32_t(1)); }); }); Value H7_45298 = ({ const Value t83375 = global(NM(122), SITE(52048)); ({ const Value t83376[] = {({ const Value t83377 = get(c2_45287, NM(500), SITE(52049)); ({ const Value t83378[] = {get(c2_45287, NM(103), SITE(52050)), ({ Value t83379 = get(c2_45287, NM(103), SITE(52051)); add(t83379, get(c2_45287, NM(85), SITE(52052))); }), Value(48.0)}; invoke(t83377, NM(683), SITE(52053), t83378, uint32_t(3)); }); })}; invoke(t83375, NM(123), SITE(52054), t83376, uint32_t(1)); }); });
return made(SHAPE(822), {pts3_45297, H7_45298});
}
// function 165294
Value w5524(const Call& c) { (void)c;   const Value s2_45351 = c.fn->held_()[0];  Value h5_45356 = c[0]; 
return Value((less(s2_45351, get(h5_45356, NM(60), SITE(52141)), 3) && less(s2_45351, get(h5_45356, NM(129), SITE(52142)), 2)));
}
// function 171062
Value w5586(const Call& c) { (void)c;   const Value b_45694 = c.fn->held_()[0];  Value x2_45701 = c[0]; 
return Value(!truthy(({ const Value t84202 = get(b_45694, NM(1072), SITE(52905)); ({ const Value t84203[] = {get(x2_45701, NM(80), SITE(52906))}; invoke(t84202, NM(443), SITE(52907), t84203, uint32_t(1)); }); })));
}
// function 172056
Value w5670(const Call& c) { (void)c;     Value q2_45928 = c[0]; 
return (equal(q2_45928, TX(3246)) ? listed({TX(3246), TX(769)}) : listed({q2_45928}));
}
// function 172480
Value w5750(const Call& c) { (void)c;   const Value c2_46200 = c.fn->held_()[0];  Value x_46210 = c[0]; 
return Value(!equal(x_46210, c2_46200));
}
// function 173083
Value w5797(const Call& c) { (void)c;   const Value s2_46382 = c.fn->held_()[0]; const Value now4_46384 = c.fn->held_()[1];  Value id_46389 = c[0]; 
return Value(less(get(element(get(s2_46382, NM(2166), SITE(54497)), id_46389), NM(143), SITE(54498)), now4_46384, 2));
}
// function 175222
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46895 = c.fn->held_()[0];  Value id_46915 = c[0]; 
return ({ const Value t88095[] = {s2_46895, id_46915}; call(G.nameOf2_5829, undefined, t88095, uint32_t(2)); });
}
// function 177182
Value w6099(const Call& c) { (void)c;   const Value s2_47433 = c.fn->held_()[0];  Value p2_47449 = c[0]; 
(void)({ const Value t89572 = p2_47449; ({ const Value t89573[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2780), Value(1.0), Value(0.02)}; invoke(t89572, NM(61), SITE(57822), t89573, uint32_t(7)); }); });
(void)({ const Value t89574 = p2_47449; ({ const Value t89575[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4218), Value(1.0), Value(0.02)}; invoke(t89574, NM(61), SITE(57823), t89575, uint32_t(7)); }); });
(void)({ const Value t89576 = p2_47449; ({ const Value t89577[] = {TX(4219), Value(0.31), Value(0.335), Value(0.066), TX(309)}; invoke(t89576, NM(174), SITE(57824), t89577, uint32_t(5)); }); });
(void)({ const Value t89578 = p2_47449; ({ const Value t89579[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2783), Value(1.0), Value(0.01)}; invoke(t89578, NM(61), SITE(57825), t89579, uint32_t(7)); }); });
(void)({ const Value t89580 = p2_47449; ({ const Value t89581[] = {Value(toStr(({ const Value t89582 = get(s2_47433, NM(1982), SITE(57826)); !t89582.none() ? t89582 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4220)}; invoke(t89580, NM(174), SITE(57827), t89581, uint32_t(5)); }); });
return undefined;
}
// function 178160
Value w6193(const Call& c) { (void)c;     Value p3_47768 = c[0]; 
(void)({ const Value t90340 = p3_47768; ({ const Value t90341[] = {Value(0.0), Value(0.08), Value(0.08), TX(4380), TX(4353), Value(0.005)}; invoke(t90340, NM(171), SITE(58213), t90341, uint32_t(6)); }); });
(void)({ const Value t90342 = p3_47768; ({ const Value t90343[] = {Value(0.0), Value(0.2), Value(0.055), TX(4380), TX(4353), Value(0.005)}; invoke(t90342, NM(171), SITE(58214), t90343, uint32_t(6)); }); });
(void)({ const Value t90344 = p3_47768; ({ const Value t90345[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4294), Value(0.0)}; invoke(t90344, NM(61), SITE(58215), t90345, uint32_t(6)); }); });
(void)({ const Value t90346 = p3_47768; ({ const Value t90347[] = {Value(0.02), Value(0.2), Value(function(w6194, "", 1, {}, 2)), Value((-1.5))}; invoke(t90346, NM(664), SITE(58216), t90347, uint32_t(4)); }); });
return undefined;
}
// function 179522
Value w6276(const Call& c) { (void)c;   const Value w_48071 = c.fn->held_()[0]; const Value k_48068 = c.fn->held_()[1]; const Value X_48069 = c.fn->held_()[2]; const Value P15_48065 = c.fn->held_()[3];  Value p2_48106 = c[0]; 
double L5_48107 = (num(w_48071) / num(k_48068));
(void)({ const Value t91405 = p2_48106; ({ const Value t91406[] = {Value(0.0), Value(0.0), Value(L5_48107), Value(0.13), TX(4129)}; invoke(t91405, NM(61), SITE(58787), t91406, uint32_t(5)); }); });
(void)({ const Value t91407 = p2_48106; ({ const Value t91408[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_48107), Value(0.015)})}), TX(4536), Value(0.01)}; invoke(t91407, NM(117), SITE(58788), t91408, uint32_t(3)); }); });
{ double a2_48108 = (Jmod((num(({ const Value t91410[] = {get(P15_48065, NM(186), SITE(58789))}; call(X_48069, undefined, t91410, uint32_t(1)); })) / num(k_48068)), 1.2) - 1.2);
for (; (a2_48108 < L5_48107); (void)(a2_48108 = (a2_48108 + 1.2))) {
(void)({ const Value t91411 = p2_48106; ({ const Value t91412[] = {Value(a2_48108), Value((-0.02)), Value(0.07), Value(0.15), TX(4537)}; invoke(t91411, NM(61), SITE(58790), t91412, uint32_t(5)); }); });
} }
return undefined;
}
// hang3 179580
Value f6281(Value id_48116, Value f3_48117, Value p_48074, Value X_48069, Value B14_48073, Value k_48068, Value P15_48065) { 
Value q2_48118 = f6280(id_48116, P15_48065);
if (truthy(q2_48118)) {
(void)({ const Value t91423 = p_48074; ({ const Value t91424[] = {({ const Value t91425[] = {get(q2_48118, NM(7), SITE(58797))}; call(X_48069, undefined, t91425, uint32_t(1)); }), Value((num(B14_48073) - (num(get(q2_48118, NM(8), SITE(58798))) * num(k_48068)))), f3_48117}; invoke(t91423, NM(81), SITE(58799), t91424, uint32_t(3)); }); });
}
return undefined;
}
// function 179750
Value w6325(const Call& c) { (void)c;     Value p2_48185 = c[0]; 
(void)({ const Value t91679 = p2_48185; ({ const Value t91680[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4593), Value(1.0), Value(0.004)}; invoke(t91679, NM(61), SITE(58923), t91680, uint32_t(7)); }); });
(void)({ const Value t91681 = p2_48185; ({ const Value t91682[] = {TX(4617), Value(0.15), Value(0.125), Value(0.05), TX(4134)}; invoke(t91681, NM(174), SITE(58924), t91682, uint32_t(5)); }); });
(void)({ const Value t91683 = p2_48185; ({ const Value t91684[] = {TX(4618), Value(0.15), Value(0.07), Value(0.04), TX(4134)}; invoke(t91683, NM(174), SITE(58925), t91684, uint32_t(5)); }); });
(void)({ const Value t91685 = p2_48185; ({ const Value t91686[] = {TX(4619), Value(0.15), Value(0.02), Value(0.046), TX(4218)}; invoke(t91685, NM(174), SITE(58926), t91686, uint32_t(5)); }); });
return undefined;
}
// function 180799
Value w6380(const Call& c) { (void)c;   const Value X_48340 = c.fn->held_()[0];  Value p_48347 = c[0]; 
return ({ const Value t92170 = p_48347; ({ const Value t92171[] = {X_48340, Value(0.19), Value(function(w6381, "", 1, {}, 2))}; invoke(t92170, NM(664), SITE(59159), t92171, uint32_t(3)); }); });
}
// function 181168
Value w6488(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48677 = c[0]; 
return ({ const Value t92696[] = {p2_48677, Value(0.36)}; call(G.packed_2491, undefined, t92696, uint32_t(2)); });
}
// function 181204
Value w6498(const Call& c) { (void)c;   const bool second4_48697 = truthy(c.fn->held_()[0]); const Value lx2_48701 = c.fn->held_()[1]; const Value t_48696 = c.fn->held_()[2]; const Value up6_48702 = c.fn->held_()[3]; const double s2_48698 = num(c.fn->held_()[4]); const Value P15_48686 = c.fn->held_()[5]; const Value wheels2_48700 = c.fn->held_()[6];  Value p_48712 = c[0]; 
if (second4_48697) {
(void)({ const Value t92740 = p_48712; ({ const Value t92741[] = {lx2_48701, Value(0.0), Value(function(w6499, "", 1, {t_48696, up6_48702, Value(s2_48698)}, 2))}; invoke(t92740, NM(664), SITE(59598), t92741, uint32_t(3)); }); });
}
(void)({ const Value t92742 = p_48712; ({ const Value t92743[] = {Value((num(get(P15_48686, NM(186), SITE(59599))) - 2.0)), Value(0.1), Value(function(w6500, "", 1, {}, 2))}; invoke(t92742, NM(664), SITE(59600), t92743, uint32_t(3)); }); });
for (Walk t92744(wheels2_48700); t92744.next();) { const Value t92745 = listOf(t92744.now()); Value x_48715 = element(t92745, 0.0); Value n3_48716 = element(t92745, 1.0);
(void)({ const Value t92746 = p_48712; ({ const Value t92747[] = {x_48715, Value(0.28), Value(function(w6501, "", 1, {}, 2)), Value(((-num(x_48715)) / 0.28))}; invoke(t92746, NM(664), SITE(59601), t92747, uint32_t(4)); }); });
}
{ Value a2_48718 = get(P15_48686, NM(12), SITE(59602));
for (; ({ Value t92749 = a2_48718; less(t92749, get(P15_48686, NM(595), SITE(59603)), 0); }); (void)(a2_48718 = add(a2_48718, Value(0.11)))) {
(void)({ const Value t92750 = p_48712; ({ const Value t92751[] = {listed({listed({a2_48718, Value((-0.06))}), listed({({ Value t92752 = a2_48718; add(t92752, Value((0.03 * std::sin((num(a2_48718) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48718) * 17.0))))))})}), TX(4743), Value(0.014)}; invoke(t92750, NM(117), SITE(59604), t92751, uint32_t(3)); }); });
} }
return undefined;
}
// function 181238
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48734 = c[0]; 
(void)({ const Value t92794 = p2_48734; ({ const Value t92795[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6193, TX(4161), Value(0.007)}; invoke(t92794, NM(275), SITE(59625), t92795, uint32_t(7)); }); });
(void)({ const Value t92796 = p2_48734; ({ const Value t92797[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1864), Value(0.012)}; invoke(t92796, NM(117), SITE(59626), t92797, uint32_t(3)); }); });
return undefined;
}
// function 181688
Value w6593(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49104 = c.fn->held_()[0]; const double F6_49094 = num(c.fn->held_()[1]);  Value p2_49110 = c[0]; 
return ({ const Value t93495[] = {p2_49110, Value((num(y_49104) - F6_49094))}; call(G.boxjack_2433, undefined, t93495, uint32_t(2)); });
}
// rollbar 181764
Value f6616(Value c2_49173) { 
const Value t93620 = c2_49173; needObject(t93620); Value G22_49174 = get(t93620, NM(703), SITE(60109)); Value door5_49175 = ({ const Value t93621 = get(G22_49174, NM(1073), SITE(60110)); truthy(t93621) ? t93621 : listed({Value((num(get(G22_49174, NM(186), SITE(60111))) - 0.3)), add(get(G22_49174, NM(186), SITE(60112)), Value(0.5))}); }); double mx_49176 = (num(element(door5_49175, 0.0)) - 0.02); double wx_49177 = (mx_49176 + 0.7); double wy_49178 = 0.86; bool cage_49179 = equal(get(c2_49173, NM(1390), SITE(60113)), TX(3363));
return made(SHAPE(1003), {TX(4822), listed({Value(wx_49177), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49173, NM(425), SITE(60114)), TX(4822)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4241)})}), Value(function(w6617, "at", 1, {c2_49173, Value(mx_49176), Value(wx_49177), Value(wy_49178), Value(cage_49179)}, 0))});
}
Value w6616(const Call& c) { (void)c;  return Value(f6616(c[0])); }
// filmsFor 184844
Value f6757(Value a2_49778, Value s2_49779, Value n3_49780, Value show4_49781) { 
Value l_49782 = Value(array());
for (Walk t94661(listed({Value(function(w6758, "", 0, {a2_49778, s2_49779, n3_49780, show4_49781}, 2)), Value(function(w6759, "", 0, {a2_49778, s2_49779, n3_49780}, 2)), Value(function(w6760, "", 0, {a2_49778, s2_49779, n3_49780}, 2))})); t94661.next();) { Value f3_49783 = t94661.now();
{ try {
Value q2_49784 = call(f3_49783, undefined, nullptr, uint32_t(0));
if (truthy(q2_49784)) {
(void)({ const Value t94663 = l_49782; ({ const Value t94664[] = {q2_49784}; invoke(t94663, NM(2), SITE(60903), t94664, uint32_t(1)); }); });
}
}
 catch (Thrown& t94662) { (void)t94662; Value e_49785 = t94662.v;
(void)({ const Value t94665 = global(NM(2498), SITE(60904)); ({ const Value t94666[] = {TX(4924), e_49785}; invoke(t94665, NM(32), SITE(60905), t94666, uint32_t(2)); }); });
} }
}
for (Walk t94667(l_49782); t94667.next();) { Value f3_49786 = t94667.now();
{
Value c2_49787 = (equal(get(f3_49786, NM(80), SITE(60916)), TX(4765)) ? ({ const Value t94668 = get(n3_49780, NM(1508), SITE(60906)); ({ const Value t94669[] = {Value((-1.0))}; invoke(t94668, NM(81), SITE(60907), t94669, uint32_t(1)); }); }) : (equal(get(f3_49786, NM(80), SITE(60915)), TX(4890)) ? ({ const Value t94670 = get(n3_49780, NM(1508), SITE(60908)); ({ const Value t94671[] = {Value((-1.0))}; invoke(t94670, NM(81), SITE(60909), t94671, uint32_t(1)); }); }) : (equal(get(f3_49786, NM(80), SITE(60914)), TX(3026)) ? ({ const Value t94672 = get(n3_49780, NM(1508), SITE(60910)); ({ const Value t94673[] = {Value(function(w6761, "", 1, {f3_49786}, 2))}; invoke(t94672, NM(208), SITE(60911), t94673, uint32_t(1)); }); }) : ({ const Value t94674 = get(s2_49779, NM(1508), SITE(60912)); ({ const Value t94675[] = {Value(function(w6762, "", 1, {f3_49786}, 2))}; invoke(t94674, NM(208), SITE(60913), t94675, uint32_t(1)); }); }))));
if (less(({ Value t94677; t94677 = ({ const Value t94678 = c2_49787; if (t94678.none()) goto L94676; get(t94678, NM(2000), SITE(60917)); }); L94676: t94677; }), Value(0.0), 1)) {
(void)({ const Value t94679 = f5900(n3_49780, c2_49787); set(f3_49786, NM(2499), t94679, SITE(60918)); t94679; });
}
}
}
return l_49782;
}
// buttons 195967
Value f6866() { Globals& G = *now_; 
(void)({ const Value t96060 = get(G.body2_6737, NM(18), SITE(62256)); ({ const Value t96061[] = {TX(2646), Value(!!truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0))))}; invoke(t96060, NM(19), SITE(62257), t96061, uint32_t(2)); }); });
(void)({ Value t96063 = get(G.body2_6737, NM(105), SITE(62260)); ({ const Value t96062 = (truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0))) ? get(G.S43_6763, NM(1221), SITE(62258)) : get(G.S43_6763, NM(603), SITE(62259))); set(t96063, NM(603), t96062, SITE(62261)); t96062; }); });
(void)({ Value t96065 = get(G.body2_6737, NM(105), SITE(62263)); ({ const Value t96064 = get(G.S43_6763, NM(2578), SITE(62262)); set(t96065, NM(2578), t96064, SITE(62264)); t96064; }); });
(void)({ const Value t96068 = ({ const Value t96066 = global(NM(5), SITE(62265)); ({ const Value t96067[] = {TX(5157)}; invoke(t96066, NM(2579), SITE(62266), t96067, uint32_t(1)); }); }); ({ const Value t96069[] = {Value(function(w6867, "", 1, {}, 2))}; invoke(t96068, NM(21), SITE(62267), t96069, uint32_t(1)); }); });
(void)({ const Value t96072 = ({ const Value t96070 = global(NM(5), SITE(62268)); ({ const Value t96071[] = {TX(5158)}; invoke(t96070, NM(2579), SITE(62269), t96071, uint32_t(1)); }); }); ({ const Value t96073[] = {Value(function(w6868, "", 1, {}, 2))}; invoke(t96072, NM(21), SITE(62270), t96073, uint32_t(1)); }); });
Value R6_50193 = call(G.ruled2_6847, undefined, nullptr, uint32_t(0));
(void)({ Value t96077 = ({ const Value t96074[] = {TX(5159)}; call(G.__6736, undefined, t96074, uint32_t(1)); }); f61(t96077, (truthy(get(R6_50193, NM(476), SITE(62273))) ? ({ Value t96075 = listed({TX(2), TX(5160), TX(5161)}); element(t96075, get(R6_50193, NM(476), SITE(62271))); }) : ({ Value t96076 = listed({TX(5162), TX(5163), TX(5164)}); element(t96076, get(R6_50193, NM(1487), SITE(62272))); })), TX(5165)); });
(void)f61(({ const Value t96078[] = {TX(5166)}; call(G.__6736, undefined, t96078, uint32_t(1)); }), TX(5167), undefined);
for (Walk t96079(listed({TX(5168), TX(5169)})); t96079.next();) { Value k_50196 = t96079.now();
{
(void)({ const Value t96081 = get(({ const Value t96080[] = {add(TX(1788), k_50196)}; call(G.__6736, undefined, t96080, uint32_t(1)); }), NM(18), SITE(62274)); ({ const Value t96082[] = {TX(2612), Value(!!truthy(element(R6_50193, k_50196)))}; invoke(t96081, NM(19), SITE(62275), t96082, uint32_t(2)); }); });
(void)({ const Value t96084 = ({ const Value t96083[] = {add(TX(1788), k_50196)}; call(G.__6736, undefined, t96083, uint32_t(1)); }); ({ const Value t96085[] = {TX(5170), Value(!!truthy(element(R6_50193, k_50196)))}; invoke(t96084, NM(106), SITE(62276), t96085, uint32_t(2)); }); });
}
}
(void)({ Value t96092 = ({ const Value t96090[] = {TX(5172)}; call(G.__6736, undefined, t96090, uint32_t(1)); }); ({ const Value t96091 = ({ Value t96089 = ({ const Value t96087[] = {TX(5171)}; call(G.__6736, undefined, t96087, uint32_t(1)); }); ({ const Value t96088 = ({ Value t96086 = call(G.ears3_6948, undefined, nullptr, uint32_t(0)); element(t96086, get(G.S43_6763, NM(956), SITE(62277))); }); set(t96089, NM(109), t96088, SITE(62278)); t96088; }); }); set(t96092, NM(109), t96091, SITE(62279)); t96091; }); });
for (Walk t96093(listed({TX(5173), TX(5174)})); t96093.next();) { Value q2_50197 = t96093.now();
(void)({ Value t96098 = get(({ const Value t96096[] = {q2_50197}; call(G.__6736, undefined, t96096, uint32_t(1)); }), NM(105), SITE(62284)); ({ const Value t96097 = ((equal(get(G.S43_6763, NM(956), SITE(62281)), Value(1.0)) && !truthy(({ const Value t96094 = G.BIKE_6859; ({ const Value t96095[] = {get(G.S43_6763, NM(495), SITE(62282))}; invoke(t96094, NM(443), SITE(62283), t96095, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S43_6763, NM(956), SITE(62280))); set(t96098, NM(1456), t96097, SITE(62285)); t96097; }); });
}
{
Value on14_50198 = ({ const bool t96099 = (equal(get(G.S43_6763, NM(603), SITE(62286)), TX(3062)) || equal(get(G.S43_6763, NM(603), SITE(62287)), TX(52))); !t96099 ? Value(t96099) : get(G.tour_7080, NM(1849), SITE(62288)); });
(void)({ const Value t96100 = get(G.body2_6737, NM(18), SITE(62289)); ({ const Value t96101[] = {TX(2903), Value(!!truthy(on14_50198))}; invoke(t96100, NM(19), SITE(62290), t96101, uint32_t(2)); }); });
(void)({ const Value t96102 = get(G.body2_6737, NM(18), SITE(62291)); ({ const Value t96103[] = {TX(5116), Value(!!truthy(({ const Value t96104 = on14_50198; !truthy(t96104) ? t96104 : Value(equal(get(G.S43_6763, NM(956), SITE(62292)), Value(2.0))); })))}; invoke(t96102, NM(19), SITE(62293), t96103, uint32_t(2)); }); });
(void)({ Value t96107 = ({ const Value t96105[] = {TX(5175)}; call(G.__6736, undefined, t96105, uint32_t(1)); }); ({ const bool t96106 = (!truthy(on14_50198) || !equal(get(G.S43_6763, NM(603), SITE(62294)), TX(3062))); set(t96107, NM(1158), Value(t96106), SITE(62295)); t96106; }); });
if (!equal(get(G.S43_6763, NM(603), SITE(62296)), TX(52))) {
(void)({ const Value t96108 = G.strip5_6755; invoke(t96108, NM(2580), SITE(62297), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S43_6763, NM(603), SITE(62298)), TX(3062))) {
(void)({ const Value t96109 = G.tour_7080; invoke(t96109, NM(2581), SITE(62299), nullptr, uint32_t(0)); });
}
for (Walk t96110(listed({TX(5176), TX(5177)})); t96110.next();) { Value q2_50199 = t96110.now();
(void)({ Value t96113 = get(({ const Value t96111[] = {q2_50199}; call(G.__6736, undefined, t96111, uint32_t(1)); }), NM(105), SITE(62300)); ({ const double t96112 = (truthy(on14_50198) ? 1.0 : 0.0); set(t96113, NM(220), Value(t96112), SITE(62301)); t96112; }); });
}
}
(void)({ const Value t96114 = get(G.body2_6737, NM(18), SITE(62302)); ({ const Value t96115[] = {TX(5130), Value(!!truthy(get(R6_50193, NM(1015), SITE(62303))))}; invoke(t96114, NM(19), SITE(62304), t96115, uint32_t(2)); }); });
{
Value i_50200 = ({ const Value t96116[] = {TX(5178)}; call(G.__6736, undefined, t96116, uint32_t(1)); });
if (({ Value t96117 = get(get(i_50200, NM(105), SITE(62305)), NM(126), SITE(62306)); !equal(t96117, Value(toStr(get(G.S43_6763, NM(702), SITE(62307))))); })) {
{
(void)({ Value t96119 = get(i_50200, NM(105), SITE(62309)); ({ const Value t96118 = get(G.S43_6763, NM(702), SITE(62308)); set(t96119, NM(126), t96118, SITE(62310)); t96118; }); });
(void)({ const Value t96124 = glue({TX(5179), ({ const Value t96122 = ({ const Value t96120 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t96121[] = {Value(function(w6869, "", 1, {}, 2))}; invoke(t96120, NM(16), SITE(62311), t96121, uint32_t(1)); }); }); ({ const Value t96123[] = {TX(2)}; invoke(t96122, NM(17), SITE(62312), t96123, uint32_t(1)); }); }), TX(5180)}); set(i_50200, NM(108), t96124, SITE(62313)); t96124; });
}
}
}
(void)({ Value t96128 = ({ const Value t96126[] = {TX(5181)}; call(G.__6736, undefined, t96126, uint32_t(1)); }); ({ const Value t96127 = get(({ Value t96125 = G.LEVELS3_4795; element(t96125, get(G.S43_6763, NM(702), SITE(62314))); }), NM(91), SITE(62315)); set(t96128, NM(109), t96127, SITE(62316)); t96127; }); });
(void)({ const Value t96130 = get(({ const Value t96129[] = {TX(5182)}; call(G.__6736, undefined, t96129, uint32_t(1)); }), NM(18), SITE(62317)); ({ const Value t96131[] = {TX(5183), Value(less(lengthOf(({ const Value t96132[] = {get(G.S43_6763, NM(702), SITE(62318)), R6_50193}; call(G.changed_4796, undefined, t96132, uint32_t(2)); }), SITE(62319)), Value(0.0), 1))}; invoke(t96130, NM(19), SITE(62320), t96131, uint32_t(2)); }); });
(void)({ Value t96136 = ({ const Value t96134[] = {TX(5182)}; call(G.__6736, undefined, t96134, uint32_t(1)); }); ({ const Value t96135 = add(TX(5184), ({ const Value t96133[] = {get(G.S43_6763, NM(702), SITE(62321)), R6_50193}; call(G.levelName_4797, undefined, t96133, uint32_t(2)); })); set(t96136, NM(107), t96135, SITE(62322)); t96135; }); });
(void)({ const Value t96137 = get(G.body2_6737, NM(18), SITE(62323)); ({ const Value t96138[] = {TX(5185), Value(!truthy(get(R6_50193, NM(63), SITE(62324))))}; invoke(t96137, NM(19), SITE(62325), t96138, uint32_t(2)); }); });
(void)({ const Value t96140 = get(({ const Value t96139[] = {TX(5186)}; call(G.__6736, undefined, t96139, uint32_t(1)); }), NM(18), SITE(62326)); ({ const Value t96141[] = {TX(2612), Value(!!truthy(get(G.S43_6763, NM(2534), SITE(62327))))}; invoke(t96140, NM(19), SITE(62328), t96141, uint32_t(2)); }); });
if ((!equal(get(G.S43_6763, NM(1221), SITE(62329)), TX(3062)) || !truthy(({ Value t96143; t96143 = ({ const Value t96145 = get(get(({ const Value t96144[] = {TX(5186)}; call(G.__6736, undefined, t96144, uint32_t(1)); }), NM(105), SITE(62330)), NM(103), SITE(62331)); if (t96145.none()) goto L96142; ({ const Value t96146[] = {TX(5187)}; invoke(t96145, NM(201), SITE(62332), t96146, uint32_t(1)); }); }); L96142: t96143; })))) {
(void)({ Value t96148 = ({ const Value t96147[] = {TX(5186)}; call(G.__6736, undefined, t96147, uint32_t(1)); }); f61(t96148, (equal(get(G.S43_6763, NM(1221), SITE(62333)), TX(3062)) ? TX(5187) : TX(5188)), undefined); });
}
(void)({ Value t96152 = ({ const Value t96150[] = {TX(5189)}; call(G.__6736, undefined, t96150, uint32_t(1)); }); ({ const Value t96151 = get(({ Value t96149 = G.DIST2_24; element(t96149, get(G.S43_6763, NM(1450), SITE(62334))); }), NM(91), SITE(62335)); set(t96152, NM(109), t96151, SITE(62336)); t96151; }); });
(void)f6894();
return undefined;
}
// no 9
Value f6925() { 
return undefined;
}
Value w6925(const Call& c) { (void)c;  return Value(f6925()); }
// crest 293
Value w6968(const Call& c) { (void)c;     Value r4_50471 = c[0]; Value l_50472 = c[1]; Value e_50473 = c[2]; 
Value v_50474 = ({ const Value t97847 = r4_50471; ({ const Value t97848[] = {l_50472, e_50473}; invoke(t97847, NM(1959), SITE(64215), t97848, uint32_t(2)); }); }); Value q2_50475 = ({ const Value t97856 = ({ Value t97850; t97850 = ({ const Value t97852 = ({ const Value t97851 = get(r4_50471, NM(1573), SITE(64216)); if (t97851.none()) goto L97849; get(t97851, NM(2212), SITE(64217)); }); if (t97852.none()) goto L97849; get(t97852, NM(146), SITE(64218)); }); L97849: t97850; }); !truthy(t97856) ? t97856 : ({ Value t97854; t97854 = ({ const Value t97855 = get(get(r4_50471, NM(1573), SITE(64219)), NM(1022), SITE(64220)); if (t97855.none()) goto L97853; element(t97855, 0.0); }); L97853: t97854; }); });
return (truthy(({ const Value t97861 = ({ const Value t97859 = q2_50475; !truthy(t97859) ? t97859 : Value(less(({ Value t97858 = element(q2_50475, 0.0); add(t97858, element(q2_50475, 2.0)); }), l_50472, 1)); }); !truthy(t97861) ? t97861 : Value(less(Value(({ Value t97860 = element(q2_50475, 0.0); (num(t97860) - num(element(q2_50475, 2.0))); })), e_50473, 0)); })) ? Value(Jmin(num(v_50474), (({ Value t97857 = element(q2_50475, 1.0); (num(t97857) - num(element(q2_50475, 2.0))); }) - 23.0))) : v_50474);
}
// function 539
Value w6994(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50553 = c.fn->held_()[0];  Value c2_50554 = c[0]; 
return Value(!truthy(({ const Value t98129 = ({ const bool t98125 = equal(element(c2_50554, 0.0), TX(5417)); !t98125 ? Value(t98125) : ({ const Value t98123 = G.DRY_5; ({ const Value t98124[] = {get(car3_50553, NM(495), SITE(64519))}; invoke(t98123, NM(84), SITE(64520), t98124, uint32_t(1)); }); }); }); truthy(t98129) ? t98129 : ({ const bool t98128 = equal(element(c2_50554, 0.0), TX(5419)); !t98128 ? Value(t98128) : ({ const Value t98126 = G.AIR_4; ({ const Value t98127[] = {get(car3_50553, NM(495), SITE(64521))}; invoke(t98126, NM(84), SITE(64522), t98127, uint32_t(1)); }); }); }); })));
}
// function 1228
Value w7112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_51017 = c.fn->held_()[0]; const double ch2_51013 = num(c.fn->held_()[1]); const Value t_50989 = c.fn->held_()[2]; const Value cw_51003 = c.fn->held_()[3]; const Value x_50988 = c.fn->held_()[4]; const Value B14_50990 = c.fn->held_()[5]; const Value fz_51014 = c.fn->held_()[6]; const Value desk_50998 = c.fn->held_()[7]; const Value grey2_51018 = c.fn->held_()[8];  const Value t99166 = listOf(c[0]); Value k_51041 = element(t99166, 0.0); Value name_51042 = element(t99166, 1.0); Value unit5_51043 = element(t99166, 2.0); Value dec_51044 = element(t99166, 3.0); Value top3_51045 = element(t99166, 4.0); Value warn_51046 = element(t99166, 5.0); Value alarm_51047 = element(t99166, 6.0); Value t99167 = element(t99166, 7.0); if (t99167.undef()) t99167 = Value(0.0); Value lowest_51048 = t99167; Value t99168 = element(t99166, 8.0); if (t99168.undef()) t99168 = Value(1.0); Value mul3_51049 = t99168; Value t99169 = element(t99166, 9.0); if (t99169.undef()) t99169 = Value(0.0); Value plus2_51050 = t99169; Value i_51051 = c[1]; 
const Value t99171 = listOf(({ const Value t99170[] = {i_51051}; call(at19_51017, undefined, t99170, uint32_t(1)); })); Value px3_51052 = element(t99171, 0.0); Value py2_51053 = element(t99171, 1.0); double y_51054 = (num(add(py2_51053, Value(ch2_51013))) - 6.0); Value v_51055 = add(Value((num(({ const Value t99172 = element(t_50989, k_51041); !t99172.none() ? t99172 : Value(0.0); })) * num(mul3_51049))), plus2_51050); double p_51057 = f7113(v_51055, lowest_51048, top3_51045, cw_51003); double z_51058 = f7113((less(lowest_51048, Value(0.0), 0) ? Value(0.0) : lowest_51048), lowest_51048, top3_51045, cw_51003); Value c2_51059 = (truthy(({ const Value t99176 = ({ const bool t99174 = equal(k_51041, TX(5410)); !t99174 ? Value(t99174) : get(G.EYE_113, NM(680), SITE(65468)); }); !truthy(t99176) ? t99176 : ({ const Value t99175[] = {t_50989, get(self, NM(1137), SITE(65469))}; call(G.thirsty_92, undefined, t99175, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65467)) : ({ const Value t99173[] = {k_51041, v_51055, warn_51046, alarm_51047}; call(G.worry_119, undefined, t99173, uint32_t(4)); }));
if (less(({ const Value t99180 = (truthy(({ const Value t99178 = G.RUN_91; ({ const Value t99179[] = {k_51041}; invoke(t99178, NM(443), SITE(65470), t99179, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99177[] = {c2_51059}; call(G.still_115, undefined, t99177, uint32_t(1)); })); set(x_50988, NM(30), t99180, SITE(65471)); t99180; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99181[] = {x_50988, name_51042, px3_51052, Value(((y_51054 - 5.0) - (truthy(B14_50990) ? (num(fz_51014) * 1.02) : (truthy(desk_50998) ? ((num(fz_51014) * 0.72) + 6.0) : (num(fz_51014) * 0.85))))), Value((truthy(desk_50998) ? 12.5 : 11.5)), grey2_51018}; call(G.label_60, undefined, t99181, uint32_t(6)); });
(void)({ const Value t99183 = ({ const Value t99182[] = {Value(10.5)}; call(G.F_31, undefined, t99182, uint32_t(1)); }); set(x_50988, NM(26), t99183, SITE(65472)); t99183; });
(void)({ const Value t99184[] = {x_50988, unit5_51043, add(px3_51052, cw_51003), Value((y_51054 - 4.5)), Value((truthy(desk_50998) ? 11.5 : 10.5)), grey2_51018, TX(9)}; call(G.label_60, undefined, t99184, uint32_t(7)); });
(void)({ Value t99189 = ({ const Value t99185[] = {({ const Value t99186 = get(self, NM(989), SITE(65473)); ({ const Value t99187[] = {k_51041, v_51055, Value((num(top3_51045) - num(lowest_51048))), dec_51044}; invoke(t99186, NM(81), SITE(65474), t99187, uint32_t(4)); }); }), dec_51044}; call(G.fix_32, undefined, t99185, uint32_t(2)); }); Value t99190 = ({ const Value t99188[] = {fz_51014, Value(600.0)}; call(G.F_31, undefined, t99188, uint32_t(2)); }); f4(x_50988, t99189, px3_51052, Value((y_51054 - 4.5)), t99190, (equal(c2_51059, get(G.C_30, NM(211), SITE(65476))) ? get(G.C_30, NM(39), SITE(65475)) : c2_51059), TX(13)); });
(void)({ const Value t99191 = TX(5449); set(x_50988, NM(27), t99191, SITE(65477)); t99191; });
(void)({ const Value t99192 = x_50988; ({ const Value t99193[] = {px3_51052, Value(y_51054), cw_51003, Value(2.0)}; invoke(t99192, NM(46), SITE(65478), t99193, uint32_t(4)); }); });
(void)({ const Value t99194 = c2_51059; set(x_50988, NM(27), t99194, SITE(65479)); t99194; });
(void)({ const Value t99195 = x_50988; ({ const Value t99196[] = {add(px3_51052, Value(Jmin(p_51057, z_51058))), Value(y_51054), Value(std::fabs((p_51057 - z_51058))), Value(2.0)}; invoke(t99195, NM(46), SITE(65480), t99196, uint32_t(4)); }); });
(void)({ const Value t99197 = get(G.C_30, NM(39), SITE(65481)); set(x_50988, NM(27), t99197, SITE(65482)); t99197; });
(void)({ const Value t99198 = x_50988; ({ const Value t99199[] = {Value((num(add(px3_51052, Value(p_51057))) - 1.0)), Value((y_51054 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99198, NM(46), SITE(65483), t99199, uint32_t(4)); }); });
return undefined;
}
// Y 1458
double f7149(Value r4_51208, Value h4_51195, double foot8_51197, Value red_51198) { 
return ({ double t99524 = (num(h4_51195) - foot8_51197); (t99524 - ({ double t99523 = (num(r4_51208) / (num(red_51198) * 1.08)); (t99523 * ((num(h4_51195) - foot8_51197) - 6.0)); })); });
}
// back 3423
Value w7317(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_52385 = c[0]; Value S44_52386 = c[1]; Value D11_52387 = c[2]; 
Value W9_52388 = TX(6085); Value st6_52389 = made(SHAPE(1269), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t102427 = p_52385; ({ const Value t102428[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t102429 = p_52385; ({ const Value t102430[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5939), TX(5957), TX(6086)}; invoke(t102429, NM(335), SITE(67461), t102430, uint32_t(7)); }); }), TX(5995), Value(1.4)}; invoke(t102427, NM(581), SITE(67462), t102428, uint32_t(5)); }); });
(void)({ const Value t102431 = p_52385; ({ const Value t102432[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5527), TX(5517), Value(1.4)}; invoke(t102431, NM(476), SITE(67463), t102432, uint32_t(8)); }); });
(void)({ const Value t102433 = p_52385; ({ const Value t102434[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5519), TX(409)}; invoke(t102433, NM(476), SITE(67464), t102434, uint32_t(7)); }); });
for (Walk t102435(listed({Value((-106.0)), Value(106.0)})); t102435.next();) { Value x_52390 = t102435.now();
(void)({ const Value t102436 = p_52385; ({ const Value t102437[] = {TX(6087), Value(1.0), x_52390, Value((-74.0)), x_52390, Value(64.0)}; invoke(t102436, NM(49), SITE(67465), t102437, uint32_t(6)); }); });
}
(void)({ const Value t102438 = p_52385; ({ const Value t102439[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(834), TX(5878), Value(0.9)}; invoke(t102438, NM(476), SITE(67466), t102439, uint32_t(8)); }); });
(void)({ const Value t102440[] = {p_52385, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t102441 = get(get(D11_52387, NM(1137), SITE(67467)), NM(2525), SITE(67468)); truthy(t102441) ? t102441 : Value(0.0); }), Value(215.0), 1) ? f7153(D11_52387, TOP17_51238, bodyOf3_51228) : Value(220.0)), made(SHAPE(1333), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_52389, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_51246, undefined, t102440, uint32_t(6)); });
(void)({ const Value t102442 = p_52385; ({ const Value t102443[] = {get(U2_51227, NM(126), SITE(67469)), Value((-58.0)), Value(40.0), Value(7.4), W9_52388}; invoke(t102442, NM(440), SITE(67470), t102443, uint32_t(5)); }); });
(void)({ const Value t102444 = p_52385; ({ const Value t102445[] = {S44_52386, Value(52.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_52388, W9_52388, W9_52388}), TX(5868)})}; invoke(t102444, NM(2733), SITE(67471), t102445, uint32_t(3)); }); });
(void)({ const Value t102446 = p_52385; ({ const Value t102447[] = {S44_52386, get(S44_52386, NM(24), SITE(67472)), get(S44_52386, NM(130), SITE(67473)), Value(50.5), Value(3.4), TX(6088)}; invoke(t102446, NM(1112), SITE(67474), t102447, uint32_t(6)); }); });
(void)({ const Value t102448 = p_52385; ({ const Value t102449[] = {S44_52386, Value(37.0), Value(9.4), W9_52388, made(SHAPE(1296), {st6_52389, TX(6089)})}; invoke(t102448, NM(2734), SITE(67475), t102449, uint32_t(5)); }); });
(void)({ const Value t102450 = p_52385; ({ const Value t102451[] = {add(TX(5628), get(S44_52386, NM(2735), SITE(67476))), Value(62.0), Value(40.0), Value(7.4), W9_52388}; invoke(t102450, NM(440), SITE(67477), t102451, uint32_t(5)); }); });
(void)({ const Value t102452 = get(self, NM(1253), SITE(67478)); ({ const Value t102453[] = {Value(function(w7318, "", 2, {clk2_51216, p_52385, W9_52388}, 2))}; invoke(t102452, NM(21), SITE(67479), t102453, uint32_t(1)); }); });
(void)({ const Value t102454 = p_52385; ({ const Value t102455[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4420)}; invoke(t102454, NM(476), SITE(67480), t102455, uint32_t(6)); }); });
(void)({ const Value t102456 = p_52385; ({ const Value t102457[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6090)}; invoke(t102456, NM(120), SITE(67481), t102457, uint32_t(5)); }); });
return undefined;
}
// function 3511
Value w7327(const Call& c) { (void)c;   const Value p_52444 = c.fn->held_()[0];  const Value t102585 = listOf(c[0]); Value c2_52460 = element(t102585, 0.0); Value on14_52461 = element(t102585, 1.0); Value i_52462 = c[1]; 
return ({ const Value t102586 = p_52444; ({ const Value t102587[] = {Value((-3.4)), Value(((-52.0) + (num(i_52462) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on14_52461) ? c2_52460 : TX(5645))}; invoke(t102586, NM(476), SITE(67556), t102587, uint32_t(6)); }); });
}
// back 3692
Value w7340(const Call& c) { (void)c;     Value p_52551 = c[0]; Value S44_52552 = c[1]; Value D11_52553 = c[2]; 
Value W9_52554 = TX(6134);
(void)({ const Value t102829 = p_52551; ({ const Value t102830[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t102831 = p_52551; ({ const Value t102832[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5694), TX(5725), TX(5522)}; invoke(t102831, NM(335), SITE(67703), t102832, uint32_t(7)); }); }), TX(5517), Value(1.4)}; invoke(t102829, NM(581), SITE(67704), t102830, uint32_t(5)); }); });
for (Walk t102833(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t102833.next();) { const Value t102834 = listOf(t102833.now()); Value X_52558 = element(t102834, 0.0); Value Y_52559 = element(t102834, 1.0);
{
(void)({ const Value t102835 = p_52551; ({ const Value t102836[] = {X_52558, Y_52559, Value(3.6), TX(5544)}; invoke(t102835, NM(349), SITE(67705), t102836, uint32_t(4)); }); });
(void)({ const Value t102837 = p_52551; ({ const Value t102838[] = {X_52558, Y_52559, Value(2.8), TX(6135)}; invoke(t102837, NM(349), SITE(67706), t102838, uint32_t(4)); }); });
}
}
for (Walk t102839(listed({Value((-1.0)), Value(1.0)})); t102839.next();) { Value m3_52560 = t102839.now();
{
(void)({ const Value t102840 = p_52551; ({ const Value t102841[] = {Value((num(m3_52560) * 103.0)), Value(30.0), Value(17.0), TX(5527)}; invoke(t102840, NM(349), SITE(67707), t102841, uint32_t(4)); }); });
(void)({ const Value t102842 = p_52551; ({ const Value t102843[] = {Value((num(m3_52560) * 103.0)), Value(30.0), Value(15.6), TX(6136)}; invoke(t102842, NM(349), SITE(67708), t102843, uint32_t(4)); }); });
(void)({ const Value t102844 = p_52551; ({ const Value t102845[] = {Value((num(m3_52560) * 106.0)), Value(30.0), Value(8.4), ({ const Value t102846 = p_52551; ({ const Value t102847[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6137), TX(659)}; invoke(t102846, NM(335), SITE(67709), t102847, uint32_t(6)); }); })}; invoke(t102844, NM(349), SITE(67710), t102845, uint32_t(4)); }); });
(void)({ const Value t102848 = p_52551; ({ const Value t102849[] = {TX(5686), Value(1.8), Value(((num(m3_52560) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52560) * 106.0) + 5.0)), Value(28.0)}; invoke(t102848, NM(49), SITE(67711), t102849, uint32_t(6)); }); });
}
}
(void)({ const Value t102850 = p_52551; ({ const Value t102851[] = {Value(0.0), Value(2.0), Value(97.0), TX(5544)}; invoke(t102850, NM(349), SITE(67712), t102851, uint32_t(4)); }); });
(void)({ const Value t102852 = p_52551; ({ const Value t102853[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t102854 = p_52551; ({ const Value t102855[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6083), TX(5996), TX(6138)}; invoke(t102854, NM(335), SITE(67713), t102855, uint32_t(7)); }); })}; invoke(t102852, NM(349), SITE(67714), t102853, uint32_t(4)); }); });
(void)({ const Value t102856 = p_52551; ({ const Value t102857[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4831)}; invoke(t102856, NM(48), SITE(67715), t102857, uint32_t(5)); }); });
(void)({ const Value t102858 = p_52551; ({ const Value t102859[] = {Value(0.0), Value(2.0), Value(85.0), TX(5517)}; invoke(t102858, NM(349), SITE(67716), t102859, uint32_t(4)); }); });
(void)({ const Value t102860 = p_52551; ({ const Value t102861[] = {Value(0.0), Value(2.0), Value(83.0), TX(5985), TX(5544)}; invoke(t102860, NM(914), SITE(67717), t102861, uint32_t(5)); }); });
(void)({ const Value t102862 = p_52551; ({ const Value t102863[] = {S44_52552, Value(80.0), made(SHAPE(1337), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52554, W9_52554, TX(6139)}), TX(5795)})}; invoke(t102862, NM(2733), SITE(67718), t102863, uint32_t(3)); }); });
(void)({ const Value t102864 = p_52551; ({ const Value t102865[] = {S44_52552, Value(57.0), Value(13.5), W9_52554, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.56), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t102864, NM(2734), SITE(67719), t102865, uint32_t(5)); }); });
(void)({ const Value t102866 = p_52551; ({ const Value t102867[] = {S44_52552, get(S44_52552, NM(24), SITE(67720)), get(S44_52552, NM(130), SITE(67721)), Value(69.0), Value(3.4), TX(6066)}; invoke(t102866, NM(1112), SITE(67722), t102867, uint32_t(6)); }); });
Value a2_52555 = ({ const Value t102868 = p_52551; ({ const Value t102869[] = {S44_52552, Value((num(get(S44_52552, NM(24), SITE(67723))) - 1000.0))}; invoke(t102868, NM(1502), SITE(67724), t102869, uint32_t(2)); }); }); double c2_52556 = std::cos(num(a2_52555)); double s2_52557 = std::sin(num(a2_52555));
(void)({ const Value t102870 = p_52551; ({ const Value t102871[] = {TX(6140), Value(4.4), Value((c2_52556 * 72.0)), Value((2.0 + (s2_52557 * 72.0))), Value((c2_52556 * 81.0)), Value((2.0 + (s2_52557 * 81.0)))}; invoke(t102870, NM(49), SITE(67725), t102871, uint32_t(6)); }); });
(void)({ const Value t102872 = p_52551; ({ const Value t102873[] = {add(TX(5781), get(S44_52552, NM(2735), SITE(67726))), Value(0.0), Value((-24.0)), Value(7.4), TX(6141), made(SHAPE(1299), {Value(52.0)})}; invoke(t102872, NM(440), SITE(67727), t102873, uint32_t(6)); }); });
return undefined;
}
// pump 4349
Value w7352(const Call& c) { (void)c;     Value p_52580 = c[0]; Value x_52581 = c[1]; Value y_52582 = c[2]; Value h4_52583 = c[3]; Value c2_52584 = c[4]; Value w_52585 = c[5]; 
double q2_52586 = (num(h4_52583) / 2.0);
(void)({ const Value t102913 = p_52580; ({ const Value t102914[] = {c2_52584, w_52585, Value((num(x_52581) - (q2_52586 * 0.62))), add(y_52582, Value(q2_52586)), add(x_52581, Value((q2_52586 * 0.3))), add(y_52582, Value(q2_52586))}; invoke(t102913, NM(49), SITE(67752), t102914, uint32_t(6)); }); });
(void)({ const Value t102915 = get(p_52580, NM(7), SITE(67753)); ({ const Value t102916[] = {Value((num(x_52581) - (q2_52586 * 0.5))), Value((num(y_52582) - q2_52586)), Value((q2_52586 * 0.68)), Value((q2_52586 * 2.0))}; invoke(t102915, NM(637), SITE(67754), t102916, uint32_t(4)); }); });
(void)({ const Value t102917 = p_52580; ({ const Value t102918[] = {c2_52584, w_52585, Value((num(x_52581) - (q2_52586 * 0.5))), Value((num(y_52582) - (q2_52586 * 0.2))), add(x_52581, Value((q2_52586 * 0.18))), Value((num(y_52582) - (q2_52586 * 0.2)))}; invoke(t102917, NM(49), SITE(67755), t102918, uint32_t(6)); }); });
(void)({ const Value t102919 = p_52580; ({ const Value t102920[] = {c2_52584, w_52585, add(x_52581, Value((q2_52586 * 0.18))), Value((num(y_52582) - (q2_52586 * 0.1))), add(x_52581, Value((q2_52586 * 0.5))), y_52582, add(x_52581, Value((q2_52586 * 0.5))), add(y_52582, Value((q2_52586 * 0.6))), add(x_52581, Value((q2_52586 * 0.82))), add(y_52582, Value((q2_52586 * 0.6))), add(x_52581, Value((q2_52586 * 0.82))), Value((num(y_52582) - (q2_52586 * 0.45))), add(x_52581, Value((q2_52586 * 0.45))), Value((num(y_52582) - (q2_52586 * 0.85)))}; invoke(t102919, NM(49), SITE(67756), t102920, uint32_t(14)); }); });
return undefined;
}
// gone 4412
Value w7360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52635 = c[0]; Value Y_52636 = c[1]; Value t102975 = c[2]; if (t102975.undef()) t102975 = Value(0.96); Value f3_52637 = t102975; Value t102976 = c[3]; if (t102976.undef()) t102976 = Value(0.0); Value more8_52638 = t102976; 
Value o_52639 = get(self, NM(382), SITE(67788));
return Value((!!truthy(o_52639) && ({ double t102978 = ({ double t102977 = (num(X_52635) - num(element(o_52639, 0.0))); Jhypot(t102977, (num(Y_52636) - num(element(o_52639, 1.0)))); }); less(Value(t102978), add(Value((num(element(o_52639, 2.0)) * num(f3_52637))), more8_52638), 1); })));
}
// win 4662
Value w7382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52828 = restArgs(c, 0); 
if (!truthy(get(self, NM(2335), SITE(68012)))) {
(void)({ const Value t103296 = self; ({ Arr* t103297 = array(1); spread(t103297, q2_52828); const Value t103297r = invoke(t103296, NM(476), SITE(68013), t103297->a, uint32_t(t103297->n)); keep(t103297); t103297r; }); });
}
return undefined;
}
// X 6234
Value w7533(const Call& c) { (void)c;     Value f3_53621 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53621))));
}
// function 6572
Value w7578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53786 = c.fn->held_()[0]; const Value S44_53787 = c.fn->held_()[1];  Value i_53792 = c[0]; Value f3_53793 = c[1]; 
return ({ const Value t106144 = self; ({ const Value t106145[] = {p_53786, f3_53793, (({ double t106146 = (num(f3_53793) * num(get(S44_53787, NM(130), SITE(69850)))); less(Value(t106146), get(S44_53787, NM(24), SITE(69851)), 3); }) ? TX(6613) : TX(6614))}; invoke(t106144, NM(1726), SITE(69852), t106145, uint32_t(3)); }); });
}
// spoken 7284
Value w7644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54150 = c[0]; Value L5_54151 = c[1]; Value v_54152 = c[2]; 
double y_54153 = (num(get(L5_54151, NM(2081), SITE(70781))) - 21.0); const Value t107150 = listOf(get(self, NM(2753), SITE(70782))); Value g_54154 = element(t107150, 0.0); Value s2_54155 = element(t107150, 1.0); const Value t107151 = listOf(get(L5_54151, NM(2767), SITE(70783))); Value a2_54156 = element(t107151, 0.0); Value b_54157 = element(t107151, 1.0);
(void)({ const Value t107152 = TX(2629); set(x_54150, NM(1896), t107152, SITE(70784)); t107152; });
if (truthy(({ const Value t107153 = g_54154; !truthy(t107153) ? t107153 : b_54157; }))) {
{
(void)({ const Value t107156 = ({ const Value t107154[] = {({ const Value t107155[] = {Value((num(get(a2_54156, NM(61), SITE(70785))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107155, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107154, uint32_t(2)); }); set(x_54150, NM(26), t107156, SITE(70786)); t107156; });
(void)({ const Value t107157 = get(G.C_30, NM(211), SITE(70787)); set(x_54150, NM(27), t107157, SITE(70788)); t107157; });
(void)({ const Value t107158 = TX(11); set(x_54150, NM(31), t107158, SITE(70789)); t107158; });
(void)({ const Value t107159 = x_54150; ({ const Value t107160[] = {Value(toStr(get(v_54152, NM(38), SITE(70790)))), Value((num(({ Value t107161 = get(a2_54156, NM(302), SITE(70791)); add(t107161, get(b_54157, NM(302), SITE(70792))); })) / 2.0)), Value((y_54153 + 4.0))}; invoke(t107159, NM(33), SITE(70793), t107160, uint32_t(3)); }); });
}
} else {
if (truthy(g_54154)) {
{
(void)({ const Value t107163 = ({ const Value t107162[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107162, uint32_t(2)); }); set(x_54150, NM(26), t107163, SITE(70794)); t107163; });
(void)({ const Value t107164 = get(G.C_30, NM(211), SITE(70795)); set(x_54150, NM(27), t107164, SITE(70796)); t107164; });
(void)({ const Value t107165 = TX(13); set(x_54150, NM(31), t107165, SITE(70797)); t107165; });
(void)({ const Value t107166 = x_54150; ({ const Value t107167[] = {Value(toStr(get(v_54152, NM(38), SITE(70798)))), Value((({ Value t107168 = get(L5_54151, NM(331), SITE(70799)); (num(t107168) - num(get(L5_54151, NM(295), SITE(70800)))); }) + 2.0)), Value(y_54153)}; invoke(t107166, NM(33), SITE(70801), t107167, uint32_t(3)); }); });
}
}
}
Value tight2_54158 = ({ const Value t107169 = get(G.EYE_113, NM(680), SITE(70802)); !truthy(t107169) ? t107169 : Value(less(global(NM(9), SITE(70803)), Value(380.0), 0)); }); double e_54159 = (truthy(tight2_54158) ? 8.0 : 0.0);
if (truthy(({ const Value t107173 = s2_54155; !truthy(t107173) ? t107173 : Value(!truthy(({ const Value t107172 = tight2_54158; !truthy(t107172) ? t107172 : Value(!truthy(({ const Value t107170 = get(get(global(NM(5), SITE(70804)), NM(6), SITE(70805)), NM(18), SITE(70806)); ({ const Value t107171[] = {TX(1949)}; invoke(t107170, NM(2082), SITE(70807), t107171, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107175 = ({ const Value t107174[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107174, uint32_t(2)); }); set(x_54150, NM(26), t107175, SITE(70808)); t107175; });
(void)({ const Value t107176 = get(G.C_30, NM(215), SITE(70809)); set(x_54150, NM(27), t107176, SITE(70810)); t107176; });
(void)({ const Value t107177 = TX(9); set(x_54150, NM(31), t107177, SITE(70811)); t107177; });
double X_54160 = ({ Value t107179 = ({ Value t107178 = get(L5_54151, NM(331), SITE(70812)); add(t107178, get(L5_54151, NM(295), SITE(70813))); }); (num(t107179) - (truthy(get(self, NM(34), SITE(70814))) ? 0.0 : 7.0)); });
(void)({ const Value t107180 = x_54150; ({ const Value t107181[] = {get(v_54152, NM(2740), SITE(70815)), Value(X_54160), Value((y_54153 + e_54159))}; invoke(t107180, NM(33), SITE(70816), t107181, uint32_t(3)); }); });
(void)({ Value t107183 = get(v_54152, NM(1110), SITE(70817)); Value t107184 = ({ const Value t107182[] = {Value((truthy(e_54159) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107182, uint32_t(2)); }); f4(x_54150, t107183, Value(X_54160), Value(((y_54153 - 11.0) + e_54159)), t107184, get(G.C_30, NM(39), SITE(70818)), undefined); });
}
}
(void)({ const Value t107185 = TX(13); set(x_54150, NM(31), t107185, SITE(70819)); t107185; });
return undefined;
}
// function 7858
Value w7712(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54446 = c.fn->held_()[0];  const Value t107694 = listOf(c[0]); Value k_54458 = element(t107694, 0.0); Value f3_54459 = element(t107694, 1.0); Value hot3_54460 = element(t107694, 2.0); Value m3_54461 = element(t107694, 3.0); 
double x_54462 = (num(m3_54461) * 13.6);
(void)({ const Value t107695 = p_54446; ({ const Value t107696[] = {k_54458, Value(x_54462), Value(6.6), Value(1.5), (truthy(hot3_54460) ? TX(6717) : TX(1868))}; invoke(t107695, NM(1622), SITE(71292), t107696, uint32_t(5)); }); });
(void)({ const Value t107697 = p_54446; ({ const Value t107698[] = {Value((x_54462 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2783)}; invoke(t107697, NM(120), SITE(71293), t107698, uint32_t(5)); }); });
(void)({ const Value t107699 = p_54446; ({ const Value t107700[] = {Value((x_54462 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t107701[] = {f3_54459}; call(G.clamp3_188, undefined, t107701, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t107702[] = {f3_54459}; call(G.clamp3_188, undefined, t107702, uint32_t(1)); })))), (truthy(hot3_54460) ? TX(6717) : TX(4068))}; invoke(t107699, NM(120), SITE(71294), t107700, uint32_t(5)); }); });
return undefined;
}
// ink2 8153
Value f7758(Value day17_54611, Value night11_54612, Value a2_54613, Value tone3_54596, Value glow4_54597) { Globals& G = *now_; 
return ({ const Value t108097[] = {f7756(day17_54611, night11_54612, tone3_54596, glow4_54597), a2_54613}; call(G.css_193, undefined, t108097, uint32_t(2)); });
}
Value w7758(const Call& c) { (void)c; const Value tone3_54596 = c.fn->held_()[0]; const Value glow4_54597 = c.fn->held_()[1]; return Value(f7758(c[0], c[1], c[2], tone3_54596, glow4_54597)); }
// at 8837
Value w7841(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109115 = get(G.TICK_248, NM(2515), SITE(72683)); !t109115.none() ? t109115 : ({ const Value t109114 = global(NM(218), SITE(72684)); invoke(t109114, NM(219), SITE(72685), nullptr, uint32_t(0)); }); });
}
// draw 10494
Value w7963(const Call& c) { (void)c;     Value x_55704 = c[0]; Value w_55705 = c[1]; Value h4_55706 = c[2]; Value r4_55707 = c[3]; 
(void)({ const Value t110513 = TX(6868); set(x_55704, NM(27), t110513, SITE(73710)); t110513; });
(void)({ const Value t110514 = x_55704; ({ const Value t110515[] = {Value(0.0), Value(0.0), w_55705, h4_55706}; invoke(t110514, NM(46), SITE(73711), t110515, uint32_t(4)); }); });
for (Walk t110516(listed({TX(6869), TX(6870), TX(6871)})); t110516.next();) { Value c2_55708 = t110516.now();
{ double i_55709 = 0.0;
for (; (i_55709 < 13.0); (i_55709 = (i_55709 + 1.0))) {
{
double X_55710 = (num(call(r4_55707, undefined, nullptr, uint32_t(0))) * num(w_55705)); double Y_55711 = (num(call(r4_55707, undefined, nullptr, uint32_t(0))) * num(h4_55706));
(void)({ const Value t110518 = c2_55708; set(x_55704, NM(27), t110518, SITE(73712)); t110518; });
(void)({ const Value t110519 = x_55704; invoke(t110519, NM(119), SITE(73713), nullptr, uint32_t(0)); });
{ double k_55712 = 0.0;
for (; (k_55712 <= 9.0); (k_55712 = (k_55712 + 1.0))) {
{
double a2_55713 = (k_55712 * 0.698); double R6_55714 = (num(h4_55706) * (0.1 + (0.16 * num(call(r4_55707, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55712)) { (void)({ const Value t110521 = x_55704; ({ const Value t110522[] = {Value((X_55710 + ((std::cos((a2_55713 - 0.35)) * R6_55714) * 2.6))), Value((Y_55711 + ((std::sin((a2_55713 - 0.35)) * R6_55714) * 1.1))), Value((X_55710 + ((std::cos(a2_55713) * R6_55714) * 1.8))), Value((Y_55711 + ((std::sin(a2_55713) * R6_55714) * 0.8)))}; invoke(t110521, NM(327), SITE(73714), t110522, uint32_t(4)); }); });
 } else { (void)({ const Value t110523 = x_55704; ({ const Value t110524[] = {Value((X_55710 + (R6_55714 * 1.8))), Value(Y_55711)}; invoke(t110523, NM(326), SITE(73715), t110524, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110525 = x_55704; invoke(t110525, NM(204), SITE(73716), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// both 11043
Value w8030(const Call& c) { (void)c;     Value f3_55980 = c[0]; 
(void)({ const Value t110885[] = {Value(1.0)}; call(f3_55980, undefined, t110885, uint32_t(1)); });
(void)({ const Value t110886[] = {Value((-1.0))}; call(f3_55980, undefined, t110886, uint32_t(1)); });
return undefined;
}
// inside3 11361
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56168 = c[0]; Value d_56169 = c[1]; Value draw5_56170 = c[2]; 
Value p_56171 = ({ const Value t111340 = G.clips_451; ({ const Value t111341[] = {d_56169}; invoke(t111340, NM(75), SITE(73969), t111341, uint32_t(1)); }); });
if (!truthy(p_56171)) {
(void)({ const Value t111342 = G.clips_451; ({ const Value t111343[] = {d_56169, (p_56171 = ({ const Value t111344[] = {d_56169}; construct(global(NM(274), SITE(73970)), t111344, uint32_t(1)); }))}; invoke(t111342, NM(76), SITE(73971), t111343, uint32_t(2)); }); });
}
(void)({ const Value t111345 = get(P15_56168, NM(186), SITE(73972)); invoke(t111345, NM(35), SITE(73973), nullptr, uint32_t(0)); });
(void)({ const Value t111346 = get(P15_56168, NM(186), SITE(73974)); ({ const Value t111347[] = {p_56171}; invoke(t111346, NM(121), SITE(73975), t111347, uint32_t(1)); }); });
(void)call(draw5_56170, undefined, nullptr, uint32_t(0));
(void)({ const Value t111348 = get(P15_56168, NM(186), SITE(73976)); invoke(t111348, NM(40), SITE(73977), nullptr, uint32_t(0)); });
return undefined;
}
// first 12460
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56385 = c[0]; 
(void)({ const Value t112270 = P15_56385; ({ const Value t112271[] = {({ const Value t112272[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112272, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112270, NM(116), SITE(74252), t112271, uint32_t(2)); }); });
(void)({ const Value t112273 = P15_56385; ({ const Value t112274[] = {({ const Value t112275[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112275, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112273, NM(127), SITE(74253), t112274, uint32_t(4)); }); });
(void)({ const Value t112276 = P15_56385; ({ const Value t112277[] = {({ const Value t112278[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112278, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112276, NM(117), SITE(74254), t112277, uint32_t(4)); }); });
return undefined;
}
// back 12937
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56454 = c[0]; 
(void)({ const Value t112846 = P15_56454; ({ const Value t112847[] = {({ const Value t112848[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t112848, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112846, NM(117), SITE(74418), t112847, uint32_t(4)); }); });
(void)({ const Value t112849 = P15_56454; ({ const Value t112850[] = {({ const Value t112851[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_445, undefined, t112851, uint32_t(5)); }), TX(119)}; invoke(t112849, NM(129), SITE(74419), t112850, uint32_t(2)); }); });
(void)({ const Value t112852[] = {P15_56454, Value(20.0), Value(104.0), Value(36.0), TX(129)}; call(G.spare_491, undefined, t112852, uint32_t(5)); });
(void)({ const Value t112853[] = {P15_56454, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(7040), Value(true), Value(1.2), TX(119)}; call(G.lam_7231, undefined, t112853, uint32_t(6)); });
(void)({ const Value t112854 = P15_56454; ({ const Value t112855[] = {({ const Value t112856[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112856, uint32_t(5)); }), TX(119)}; invoke(t112854, NM(116), SITE(74420), t112855, uint32_t(2)); }); });
(void)({ const Value t112857[] = {P15_56454, Value(92.0), TX(121), Value((-46.0))}; call(G.plate_7235, undefined, t112857, uint32_t(4)); });
(void)({ const Value t112858 = P15_56454; ({ const Value t112859[] = {({ const Value t112860[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t112860, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112858, NM(116), SITE(74421), t112859, uint32_t(3)); }); });
(void)({ const Value t112861 = P15_56454; ({ const Value t112862[] = {TX(7049), Value(2.6), TX(119), Value(1.0)}; invoke(t112861, NM(117), SITE(74422), t112862, uint32_t(4)); }); });
(void)({ const Value t112863[] = {P15_56454, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe_460, undefined, t112863, uint32_t(4)); });
return undefined;
}
// nose 13125
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56485 = c[0]; 
Value v_56486 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56485, v_56486, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113122 = P15_56485; ({ const Value t113123[] = {TX(7058), Value(2.4), TX(70), Value(1.0)}; invoke(t113122, NM(117), SITE(74496), t113123, uint32_t(4)); }); });
(void)({ const Value t113124[] = {P15_56485, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113124, uint32_t(3)); });
(void)({ const Value t113125 = P15_56485; ({ const Value t113126[] = {({ const Value t113127[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113127, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113125, NM(116), SITE(74497), t113126, uint32_t(2)); }); });
(void)({ const Value t113128 = P15_56485; ({ const Value t113129[] = {({ const Value t113130[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113130, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113128, NM(116), SITE(74498), t113129, uint32_t(3)); }); });
for (Walk t113131(listed({Value(80.0), Value(102.0)})); t113131.next();) { Value x_56487 = t113131.now();
{
(void)({ const Value t113132 = P15_56485; ({ const Value t113133[] = {TX(117), ({ const Value t113134[] = {x_56487, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113134, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113132, NM(133), SITE(74499), t113133, uint32_t(3)); }); });
(void)({ const Value t113135 = P15_56485; ({ const Value t113136[] = {({ const Value t113137[] = {x_56487, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113137, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113135, NM(128), SITE(74500), t113136, uint32_t(4)); }); });
}
}
(void)({ const Value t113138 = P15_56485; ({ const Value t113139[] = {TX(143), ({ const Value t113140[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113140, uint32_t(5)); })}; invoke(t113138, NM(133), SITE(74501), t113139, uint32_t(2)); }); });
(void)({ const Value t113141 = P15_56485; ({ const Value t113142[] = {({ const Value t113143[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113143, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113141, NM(129), SITE(74502), t113142, uint32_t(3)); }); });
(void)({ const Value t113144[] = {P15_56485, ({ const Value t113145[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113145, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113144, uint32_t(4)); });
(void)({ const Value t113146[] = {P15_56485, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113146, uint32_t(6)); });
(void)({ const Value t113147[] = {P15_56485, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7234, undefined, t113147, uint32_t(7)); });
(void)({ const Value t113148 = P15_56485; ({ const Value t113149[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113148, NM(136), SITE(74503), t113149, uint32_t(4)); }); });
(void)({ const Value t113150 = P15_56485; ({ const Value t113151[] = {({ const Value t113152[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113152, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113150, NM(116), SITE(74504), t113151, uint32_t(2)); }); });
(void)({ const Value t113153 = P15_56485; ({ const Value t113154[] = {({ const Value t113155[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113155, uint32_t(5)); }), TX(149)}; invoke(t113153, NM(129), SITE(74505), t113154, uint32_t(2)); }); });
return undefined;
}
// back 14065
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56633 = c[0]; 
(void)({ const Value t113959 = P15_56633; ({ const Value t113960[] = {TX(7103), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t113959, NM(116), SITE(74738), t113960, uint32_t(2)); }); });
for (Walk t113961(listed({Value(40.0), Value(84.0)})); t113961.next();) { Value x_56636 = t113961.now();
(void)({ const Value t113962 = P15_56633; ({ const Value t113963[] = {glue({TX(89), x_56636, TX(7104), Value((num(x_56636) - 4.0)), TX(7105), add(x_56636, Value(5.0)), TX(7106), x_56636, TX(7107)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t113962, NM(128), SITE(74739), t113963, uint32_t(4)); }); });
}
double y02_56634 = 98.0; double y12_56635 = 254.0;
{ double i_56637 = 0.0;
for (; (i_56637 < 6.0); (i_56637 = (i_56637 + 1.0))) {
{
Value y_56638 = ({ const Value t113965[] = {Value(y02_56634), Value(y12_56635), Value((i_56637 / 6.0))}; call(G.I_443, undefined, t113965, uint32_t(3)); }); Value d_56639 = ({ const Value t113966[] = {Value((-114.0)), add(y_56638, Value(1.5)), Value(114.0), add(y_56638, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t113966, uint32_t(5)); });
(void)({ const Value t113967 = P15_56633; ({ const Value t113968[] = {d_56639, (truthy(Jmod(i_56637, 2.0)) ? TX(120) : TX(113))}; invoke(t113967, NM(116), SITE(74740), t113968, uint32_t(2)); }); });
(void)({ const Value t113969 = P15_56633; ({ const Value t113970[] = {d_56639, y_56638, add(y_56638, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t113969, NM(127), SITE(74741), t113970, uint32_t(4)); }); });
}
} }
for (Walk t113971(listed({Value(0.0), Value(78.0), Value(114.0)})); t113971.next();) { Value x_56640 = t113971.now();
(void)({ const Value t113972 = P15_56633; ({ const Value t113973[] = {({ const Value t113974[] = {Value((num(x_56640) - (truthy(x_56640) ? 4.0 : 0.0))), Value(y02_56634), add(x_56640, Value(4.0)), Value(y12_56635), Value(1.0)}; call(G.bx3_445, undefined, t113974, uint32_t(5)); }), TX(165)}; invoke(t113972, NM(129), SITE(74742), t113973, uint32_t(2)); }); });
}
for (Walk t113975(listed({Value(40.0)})); t113975.next();) { Value x_56641 = t113975.now();
{
(void)({ const Value t113976 = P15_56633; ({ const Value t113977[] = {({ const Value t113978[] = {x_56641, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t113978, uint32_t(3)); }), TX(165)}; invoke(t113976, NM(129), SITE(74743), t113977, uint32_t(2)); }); });
(void)({ const Value t113979 = P15_56633; ({ const Value t113980[] = {({ const Value t113981[] = {x_56641, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t113981, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t113979, NM(129), SITE(74744), t113980, uint32_t(2)); }); });
(void)({ const Value t113982 = P15_56633; ({ const Value t113983[] = {({ const Value t113984[] = {x_56641, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t113984, uint32_t(3)); }), TX(165)}; invoke(t113982, NM(129), SITE(74745), t113983, uint32_t(2)); }); });
}
}
(void)f131(P15_56633, 96.0, made(SHAPE(1425), {Value(116.0), TX(53)}));
{ double x_56642 = 12.0;
for (; (x_56642 < 110.0); (void)(x_56642 = (x_56642 + 24.0))) {
(void)({ const Value t113986 = P15_56633; ({ const Value t113987[] = {({ const Value t113988[] = {Value(x_56642), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t113988, uint32_t(3)); }), ((Jmod(x_56642, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t113986, NM(129), SITE(74746), t113987, uint32_t(2)); }); });
} }
return undefined;
}
// nose 14450
Value w8310(const Call& c) { (void)c;     Value P15_56720 = c[0]; 
(void)f135(P15_56720, TX(120), made(SHAPE(1433), {Value(304.0)}));
return undefined;
}
// ring 16266
Value w8460(const Call& c) { (void)c;     Value x_57093 = c[0]; Value y_57094 = c[1]; Value r4_57095 = c[2]; Value t116469 = c[3]; if (t116469.undef()) t116469 = r4_57095; Value q2_57096 = t116469; 
return glue({TX(89), Value((num(x_57093) - num(r4_57095))), TX(1), y_57094, TX(6931), r4_57095, TX(1), q2_57096, TX(2757), Value((2.0 * num(r4_57095))), TX(6932), r4_57095, TX(1), q2_57096, TX(2757), Value(((-2.0) * num(r4_57095))), TX(6905)});
}
// bonnet 17403
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57369 = c[0]; 
Value d_57370 = ({ const Value t118870[] = {TX(7800)}; call(G.s_576, undefined, t118870, uint32_t(1)); });
(void)({ const Value t118871 = P15_57369; ({ const Value t118872[] = {d_57370}; invoke(t118871, NM(116), SITE(76415), t118872, uint32_t(1)); }); });
(void)({ const Value t118873 = P15_57369; ({ const Value t118874[] = {d_57370, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118873, NM(127), SITE(76416), t118874, uint32_t(4)); }); });
(void)({ const Value t118875 = P15_57369; ({ const Value t118876[] = {({ const Value t118877[] = {TX(7801)}; call(G.s_576, undefined, t118877, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118875, NM(117), SITE(76417), t118876, uint32_t(4)); }); });
return undefined;
}
// constructor 18504
Value w8529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120904 = Value(array()); set(self, NM(292), t120904, SITE(77138)); t120904; });
return self;
}
// dash 25904
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58334 = c[0]; 
(void)({ const Value t122934 = P15_58334; ({ const Value t122935[] = {({ const Value t122936[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t122936, uint32_t(5)); }), TX(70)}; invoke(t122934, NM(116), SITE(78039), t122935, uint32_t(2)); }); });
(void)({ const Value t122937 = P15_58334; ({ const Value t122938[] = {({ const Value t122939[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t122939, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122937, NM(127), SITE(78040), t122938, uint32_t(4)); }); });
(void)({ const Value t122940 = P15_58334; ({ const Value t122941[] = {({ const Value t122942[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t122942, uint32_t(4)); }), TX(70)}; invoke(t122940, NM(116), SITE(78041), t122941, uint32_t(2)); }); });
Value d_58335 = ({ const Value t122943[] = {TX(8362)}; call(G.shut_739, undefined, t122943, uint32_t(1)); });
(void)({ const Value t122944 = P15_58334; ({ const Value t122945[] = {d_58335, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122944, NM(116), SITE(78042), t122945, uint32_t(2)); }); });
(void)({ const Value t122946 = P15_58334; ({ const Value t122947[] = {d_58335, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t122946, NM(127), SITE(78043), t122947, uint32_t(4)); }); });
(void)({ const Value t122948 = P15_58334; ({ const Value t122949[] = {({ const Value t122950[] = {TX(8363)}; call(G.run2_740, undefined, t122950, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t122948, NM(117), SITE(78044), t122949, uint32_t(4)); }); });
(void)({ const Value t122951 = P15_58334; ({ const Value t122952[] = {({ const Value t122953[] = {TX(8364)}; call(G.shut_739, undefined, t122953, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t122951, NM(127), SITE(78045), t122952, uint32_t(4)); }); });
(void)({ const Value t122954 = P15_58334; ({ const Value t122955[] = {({ const Value t122956[] = {TX(8365)}; call(G.run2_740, undefined, t122956, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t122954, NM(117), SITE(78046), t122955, uint32_t(4)); }); });
(void)({ const Value t122957 = P15_58334; ({ const Value t122958[] = {({ const Value t122959[] = {TX(8366)}; call(G.shut_739, undefined, t122959, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122957, NM(127), SITE(78047), t122958, uint32_t(4)); }); });
(void)({ const Value t122960 = P15_58334; ({ const Value t122961[] = {({ const Value t122962[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t122962, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t122960, NM(116), SITE(78048), t122961, uint32_t(2)); }); });
(void)({ const Value t122963 = P15_58334; ({ const Value t122964[] = {({ const Value t122965[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t122965, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t122963, NM(117), SITE(78049), t122964, uint32_t(4)); }); });
(void)({ const Value t122966 = P15_58334; ({ const Value t122967[] = {({ const Value t122968[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t122968, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122966, NM(116), SITE(78050), t122967, uint32_t(2)); }); });
Value G22_58336 = ({ const Value t122969[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t122969, uint32_t(5)); });
(void)({ const Value t122970 = P15_58334; ({ const Value t122971[] = {G22_58336, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t122970, NM(116), SITE(78051), t122971, uint32_t(2)); }); });
(void)({ const Value t122972 = P15_58334; ({ const Value t122973[] = {G22_58336, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t122972, NM(127), SITE(78052), t122973, uint32_t(4)); }); });
(void)({ const Value t122974 = P15_58334; ({ const Value t122975[] = {G22_58336, Value(0.3), TX(70), Value(0.7)}; invoke(t122974, NM(117), SITE(78053), t122975, uint32_t(4)); }); });
for (Walk t122976(listed({Value((-1.0)), Value(1.0)})); t122976.next();) { Value k_58337 = t122976.now();
for (Walk t122977(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t122977.next();) { const Value t122978 = listOf(t122977.now()); Value x_58338 = element(t122978, 0.0); Value y_58339 = element(t122978, 1.0); Value c2_58340 = element(t122978, 2.0);
{
(void)({ const Value t122979 = P15_58334; ({ const Value t122980[] = {({ const Value t122981[] = {Value((1.0 + (num(k_58337) * num(x_58338)))), y_58339, Value(1.05)}; call(G.ov4_741, undefined, t122981, uint32_t(3)); }), c2_58340}; invoke(t122979, NM(116), SITE(78054), t122980, uint32_t(2)); }); });
(void)({ const Value t122982 = P15_58334; ({ const Value t122983[] = {({ const Value t122984[] = {Value((1.0 + (num(k_58337) * num(x_58338)))), y_58339, Value(1.05)}; call(G.ov4_741, undefined, t122984, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t122982, NM(117), SITE(78055), t122983, uint32_t(4)); }); });
}
}
}
(void)({ const Value t122985[] = {P15_58334, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t122985, uint32_t(7)); });
(void)({ const Value t122986 = P15_58334; ({ const Value t122987[] = {({ const Value t122988[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122988, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122986, NM(116), SITE(78056), t122987, uint32_t(2)); }); });
(void)({ const Value t122989 = P15_58334; ({ const Value t122990[] = {({ const Value t122991[] = {TX(8367)}; call(G.shut_739, undefined, t122991, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t122989, NM(127), SITE(78057), t122990, uint32_t(4)); }); });
(void)({ const Value t122992 = P15_58334; ({ const Value t122993[] = {TX(8368), Value(0.4), TX(70), Value(0.8)}; invoke(t122992, NM(117), SITE(78058), t122993, uint32_t(4)); }); });
(void)({ const Value t122994 = P15_58334; ({ const Value t122995[] = {TX(8369), Value(0.4), TX(70), Value(0.8)}; invoke(t122994, NM(117), SITE(78059), t122995, uint32_t(4)); }); });
(void)({ const Value t122996 = P15_58334; ({ const Value t122997[] = {({ const Value t122998[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t122998, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t122996, NM(116), SITE(78060), t122997, uint32_t(2)); }); });
(void)({ const Value t122999 = P15_58334; ({ const Value t123000[] = {({ const Value t123001[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123001, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t122999, NM(117), SITE(78061), t123000, uint32_t(4)); }); });
(void)({ const Value t123002 = P15_58334; ({ const Value t123003[] = {({ const Value t123004[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t123004, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t123002, NM(117), SITE(78062), t123003, uint32_t(4)); }); });
(void)({ const Value t123005 = P15_58334; ({ const Value t123006[] = {TX(8370), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t123005, NM(117), SITE(78063), t123006, uint32_t(4)); }); });
{ double i_58341 = 0.0;
for (; (i_58341 < 4.0); (i_58341 = (i_58341 + 1.0))) {
for (Walk t123008(listed({Value(44.4), Value(49.0)})); t123008.next();) { Value x_58342 = t123008.now();
{
Value y_58343 = ({ const Value t123009[] = {Value(((-22.6) - (i_58341 * 1.55)))}; call(G.R_733, undefined, t123009, uint32_t(1)); });
(void)({ const Value t123010 = P15_58334; ({ const Value t123011[] = {({ const Value t123012[] = {Value((num(x_58342) - 1.0)), Value((num(y_58343) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t123012, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t123010, NM(116), SITE(78064), t123011, uint32_t(3)); }); });
(void)({ const Value t123013 = P15_58334; ({ const Value t123014[] = {({ const Value t123015[] = {add(x_58342, Value(1.7)), y_58343, Value(0.25)}; call(G.ov4_741, undefined, t123015, uint32_t(3)); }), (truthy(i_58341) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t123013, NM(116), SITE(78065), t123014, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t123016 = P15_58334; ({ const Value t123017[] = {({ const Value t123018[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123018, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123016, NM(116), SITE(78066), t123017, uint32_t(2)); }); });
(void)({ const Value t123019 = P15_58334; ({ const Value t123020[] = {({ const Value t123021[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123021, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t123019, NM(127), SITE(78067), t123020, uint32_t(4)); }); });
(void)({ const Value t123022 = P15_58334; ({ const Value t123023[] = {({ const Value t123024[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123024, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t123022, NM(117), SITE(78068), t123023, uint32_t(4)); }); });
(void)({ const Value t123025 = P15_58334; ({ const Value t123026[] = {({ const Value t123027[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123027, uint32_t(5)); }), TX(70)}; invoke(t123025, NM(116), SITE(78069), t123026, uint32_t(2)); }); });
(void)({ const Value t123028 = P15_58334; ({ const Value t123029[] = {({ const Value t123030[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123030, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t123028, NM(117), SITE(78070), t123029, uint32_t(4)); }); });
(void)({ const Value t123031 = P15_58334; ({ const Value t123032[] = {({ const Value t123033[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t123033, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t123031, NM(116), SITE(78071), t123032, uint32_t(3)); }); });
(void)({ const Value t123034 = P15_58334; ({ const Value t123035[] = {({ const Value t123036[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123036, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123034, NM(116), SITE(78072), t123035, uint32_t(2)); }); });
(void)({ const Value t123037 = P15_58334; ({ const Value t123038[] = {({ const Value t123039[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123039, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123037, NM(116), SITE(78073), t123038, uint32_t(2)); }); });
{ double i_58344 = 0.0;
for (; (i_58344 < 5.0); (i_58344 = (i_58344 + 1.0))) {
(void)({ const Value t123041 = P15_58334; ({ const Value t123042[] = {({ const Value t123043[] = {Value((39.7 + (i_58344 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t123043, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t123041, NM(116), SITE(78074), t123042, uint32_t(2)); }); });
} }
{ double i_58345 = 0.0;
for (; (i_58345 < 5.0); (i_58345 = (i_58345 + 1.0))) {
{
(void)({ const Value t123045 = P15_58334; ({ const Value t123046[] = {({ const Value t123047[] = {Value((35.2 + (i_58345 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t123047, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t123045, NM(116), SITE(78075), t123046, uint32_t(2)); }); });
(void)({ const Value t123048 = P15_58334; ({ const Value t123049[] = {glue({TX(89), Value((36.1 + (i_58345 * 3.75))), TX(8371)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t123048, NM(117), SITE(78076), t123049, uint32_t(4)); }); });
}
} }
(void)({ const Value t123050 = P15_58334; ({ const Value t123051[] = {({ const Value t123052[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t123052, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123050, NM(116), SITE(78077), t123051, uint32_t(2)); }); });
for (Walk t123053(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t123053.next();) { const Value t123054 = listOf(t123053.now()); Value y_58346 = element(t123054, 0.0); Value x_58347 = element(t123054, 1.0); Value c2_58348 = element(t123054, 2.0);
{
(void)({ const Value t123055 = P15_58334; ({ const Value t123056[] = {glue({TX(8372), y_58346, TX(8373)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t123055, NM(117), SITE(78078), t123056, uint32_t(3)); }); });
(void)({ const Value t123057 = P15_58334; ({ const Value t123058[] = {({ const Value t123059[] = {x_58347, Value((num(y_58346) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t123059, uint32_t(5)); }), c2_58348, Value(0.85)}; invoke(t123057, NM(116), SITE(78079), t123058, uint32_t(3)); }); });
}
}
(void)({ const Value t123060 = P15_58334; ({ const Value t123061[] = {({ const Value t123062[] = {TX(8374)}; call(G.shut_739, undefined, t123062, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123060, NM(116), SITE(78080), t123061, uint32_t(2)); }); });
(void)({ const Value t123063 = P15_58334; ({ const Value t123064[] = {({ const Value t123065[] = {TX(8375)}; call(G.shut_739, undefined, t123065, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t123063, NM(116), SITE(78081), t123064, uint32_t(2)); }); });
(void)({ const Value t123066 = P15_58334; ({ const Value t123067[] = {TX(8376), Value(1.3), TX(128)}; invoke(t123066, NM(117), SITE(78082), t123067, uint32_t(3)); }); });
(void)({ const Value t123068 = P15_58334; ({ const Value t123069[] = {({ const Value t123070[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123070, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123068, NM(116), SITE(78083), t123069, uint32_t(2)); }); });
(void)({ const Value t123071 = P15_58334; ({ const Value t123072[] = {({ const Value t123073[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123073, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123071, NM(127), SITE(78084), t123072, uint32_t(4)); }); });
return undefined;
}
// function 28244
Value w8846(const Call& c) { (void)c;   const Value p_58784 = c.fn->held_()[0]; const Value j_58791 = c.fn->held_()[1];  Value a2_58792 = c[0]; Value v_58793 = c[1]; Value m3_58794 = c[2]; 
return add(a2_58792, Value((num(v_58793) * num(element(p_58784, add(Value((num(m3_58794) * 2.0)), j_58791))))));
}
// front 30672
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59419 = c[0]; 
(void)({ const Value t130747 = P15_59419; ({ const Value t130748[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t130747, NM(150), SITE(80926), t130748, uint32_t(3)); }); });
(void)({ const Value t130749 = P15_59419; ({ const Value t130750[] = {TX(9840), TX(70)}; invoke(t130749, NM(116), SITE(80927), t130750, uint32_t(2)); }); });
(void)({ const Value t130751 = P15_59419; ({ const Value t130752[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130751, NM(117), SITE(80928), t130752, uint32_t(4)); }); });
(void)({ const Value t130753 = P15_59419; ({ const Value t130754[] = {TX(9841), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130753, NM(129), SITE(80929), t130754, uint32_t(2)); }); });
Value O2_59420 = ({ const Value t130755[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t130755, uint32_t(1)); });
(void)({ const Value t130756[] = {P15_59419, O2_59420, Value(85.4), Value(111.0), made(SHAPE(1470), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t130756, uint32_t(5)); });
(void)({ const Value t130757[] = {P15_59419, ({ const Value t130758[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t130758, uint32_t(1)); }), ({ const Value t130759[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t130759, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t130757, uint32_t(5)); });
(void)({ const Value t130760 = P15_59419; ({ const Value t130761[] = {TX(9842), TX(70)}; invoke(t130760, NM(129), SITE(80930), t130761, uint32_t(2)); }); });
(void)({ const Value t130762 = P15_59419; ({ const Value t130763[] = {TX(9843), Value(1.0), TX(70), Value(1.0)}; invoke(t130762, NM(117), SITE(80931), t130763, uint32_t(4)); }); });
(void)({ const Value t130764[] = {P15_59419, TX(9844), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130764, uint32_t(5)); });
(void)({ const Value t130765 = P15_59419; ({ const Value t130766[] = {TX(9845), Value(0.4), TX(123), Value(0.4)}; invoke(t130765, NM(128), SITE(80932), t130766, uint32_t(4)); }); });
(void)({ const Value t130767 = P15_59419; ({ const Value t130768[] = {({ const Value t130769[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t130769, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t130767, NM(127), SITE(80933), t130768, uint32_t(4)); }); });
for (Walk t130770(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t130770.next();) { const Value t130771 = listOf(t130770.now()); Value a2_59422 = element(t130771, 0.0); Value b_59423 = element(t130771, 1.0); Value c2_59424 = element(t130771, 2.0); Value d_59425 = element(t130771, 3.0);
{
(void)({ const Value t130772 = P15_59419; ({ const Value t130773[] = {glue({TX(89), a2_59422, TX(9846), b_59423, TX(9846), d_59425, TX(9847), c2_59424, TX(9848)}), Value(0.35), TX(123), Value(0.6)}; invoke(t130772, NM(128), SITE(80934), t130773, uint32_t(4)); }); });
{ double i_59426 = 0.0;
for (; (i_59426 < 8.0); (i_59426 = (i_59426 + 1.0))) {
{
double y_59427 = (65.4 + (i_59426 * 1.2)); double t_59428 = ((y_59427 - 64.4) / 10.6); Value l_59429 = add(add(a2_59422, Value(((num(c2_59424) - num(a2_59422)) * t_59428))), Value(1.0)); double r4_59430 = (num(add(b_59423, Value(((num(d_59425) - num(b_59423)) * t_59428)))) - 1.0);
(void)({ const Value t130775 = P15_59419; ({ const Value t130776[] = {glue({TX(89), l_59429, TX(1), Value(y_59427), TX(69), Value(r4_59430), TX(1), Value(y_59427)}), Value(0.5), TX(1971), Value(0.8)}; invoke(t130775, NM(128), SITE(80935), t130776, uint32_t(4)); }); });
(void)({ const Value t130777 = P15_59419; ({ const Value t130778[] = {glue({TX(89), l_59429, TX(1), Value((y_59427 + 0.5)), TX(69), Value(r4_59430), TX(1), Value((y_59427 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t130777, NM(128), SITE(80936), t130778, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130779 = P15_59419; ({ const Value t130780[] = {TX(9849), Value(0.35), TX(123), Value(0.3)}; invoke(t130779, NM(128), SITE(80937), t130780, uint32_t(4)); }); });
if (truthy(({ const Value t130782 = get(get(P15_59419, NM(171), SITE(80938)), NM(742), SITE(80939)); !truthy(t130782) ? t130782 : Value(!truthy(({ const Value t130781[] = {P15_59419, TX(117)}; call(G.on_841, undefined, t130781, uint32_t(2)); }))); }))) {
(void)({ const Value t130783 = get(get(P15_59419, NM(171), SITE(80940)), NM(742), SITE(80941)); ({ const Value t130784[] = {made(SHAPE(1461), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t130783, NM(2), SITE(80942), t130784, uint32_t(1)); }); });
}
if (truthy(({ const Value t130785[] = {P15_59419, TX(117)}; call(G.on_841, undefined, t130785, uint32_t(2)); }))) {
{
(void)({ const Value t130786 = P15_59419; ({ const Value t130787[] = {TX(9850), TX(281)}; invoke(t130786, NM(129), SITE(80943), t130787, uint32_t(2)); }); });
(void)({ const Value t130788 = P15_59419; ({ const Value t130789[] = {({ const Value t130790[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t130790, uint32_t(5)); }), TX(70)}; invoke(t130788, NM(129), SITE(80944), t130789, uint32_t(2)); }); });
(void)({ const Value t130791 = P15_59419; ({ const Value t130792[] = {TX(117), ({ const Value t130793[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t130793, uint32_t(5)); })}; invoke(t130791, NM(133), SITE(80945), t130792, uint32_t(2)); }); });
}
} else {
{
Value l_59431 = TX(9851);
(void)({ const Value t130794 = P15_59419; ({ const Value t130795[] = {l_59431, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t130794, NM(135), SITE(80946), t130795, uint32_t(4)); }); });
(void)({ const Value t130796 = P15_59419; ({ const Value t130797[] = {l_59431, Value(0.5), TX(123), Value(0.8)}; invoke(t130796, NM(128), SITE(80947), t130797, uint32_t(4)); }); });
}
}
(void)({ const Value t130798 = P15_59419; ({ const Value t130799[] = {({ const Value t130800[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t130800, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t130798, NM(127), SITE(80948), t130799, uint32_t(4)); }); });
(void)({ const Value t130801 = P15_59419; ({ const Value t130802[] = {TX(9852), Value(0.6), TX(123), Value(0.7)}; invoke(t130801, NM(117), SITE(80949), t130802, uint32_t(4)); }); });
(void)({ const Value t130803 = P15_59419; ({ const Value t130804[] = {TX(9853), Value(0.4), TX(123), Value(0.6)}; invoke(t130803, NM(128), SITE(80950), t130804, uint32_t(4)); }); });
Value g_59421 = ({ const Value t130805[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t130805, uint32_t(1)); });
(void)({ const Value t130806 = P15_59419; ({ const Value t130807[] = {g_59421, TX(70)}; invoke(t130806, NM(116), SITE(80951), t130807, uint32_t(2)); }); });
(void)({ const Value t130808 = P15_59419; ({ const Value t130809[] = {g_59421, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130808, NM(127), SITE(80952), t130809, uint32_t(4)); }); });
{ double x_59432 = (-35.0);
for (; (x_59432 < 36.0); (void)(x_59432 = (x_59432 + 2.2))) {
(void)({ const Value t130811 = P15_59419; ({ const Value t130812[] = {glue({TX(89), Value(x_59432), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59432) - 31.0)) * 1.6))), TX(69), Value(x_59432), TX(9854)}), Value(0.3), TX(70), Value(0.5)}; invoke(t130811, NM(117), SITE(80953), t130812, uint32_t(4)); }); });
} }
{ double y_59433 = 34.0;
for (; (y_59433 < 48.0); (void)(y_59433 = (y_59433 + 2.0))) {
(void)({ const Value t130814 = P15_59419; ({ const Value t130815[] = {glue({TX(9855), Value(y_59433), TX(9856), Value(y_59433)}), Value(0.3), TX(70), Value(0.5)}; invoke(t130814, NM(117), SITE(80954), t130815, uint32_t(4)); }); });
} }
(void)({ const Value t130816 = P15_59419; ({ const Value t130817[] = {g_59421, Value(0.5), TX(123), Value(0.7)}; invoke(t130816, NM(117), SITE(80955), t130817, uint32_t(4)); }); });
(void)({ const Value t130818 = P15_59419; ({ const Value t130819[] = {({ const Value t130820[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t130820, uint32_t(5)); }), TX(70)}; invoke(t130818, NM(129), SITE(80956), t130819, uint32_t(2)); }); });
(void)({ const Value t130821 = P15_59419; ({ const Value t130822[] = {({ const Value t130823[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t130823, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t130821, NM(129), SITE(80957), t130822, uint32_t(2)); }); });
(void)({ const Value t130824 = P15_59419; ({ const Value t130825[] = {({ const Value t130826[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t130826, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t130824, NM(135), SITE(80958), t130825, uint32_t(4)); }); });
{ double x_59434 = 42.8;
for (; (x_59434 < 55.0); (void)(x_59434 = (x_59434 + 1.5))) {
(void)({ const Value t130828 = P15_59419; ({ const Value t130829[] = {glue({TX(89), Value(x_59434), TX(9857), Value(x_59434), TX(9858)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t130828, NM(128), SITE(80959), t130829, uint32_t(4)); }); });
} }
(void)({ const Value t130830 = P15_59419; ({ const Value t130831[] = {TX(9859), TX(70)}; invoke(t130830, NM(129), SITE(80960), t130831, uint32_t(2)); }); });
(void)({ const Value t130832 = P15_59419; ({ const Value t130833[] = {TX(143), TX(9860), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t130832, NM(133), SITE(80961), t130833, uint32_t(3)); }); });
{ double i_59435 = 0.0;
for (; (i_59435 < 7.0); (i_59435 = (i_59435 + 1.0))) {
(void)({ const Value t130835 = P15_59419; ({ const Value t130836[] = {glue({TX(89), Value((58.6 + (i_59435 * 1.6))), TX(9803), Value((58.8 + (i_59435 * 1.6))), TX(9861)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130835, NM(128), SITE(80962), t130836, uint32_t(4)); }); });
} }
(void)({ const Value t130837 = P15_59419; ({ const Value t130838[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t130837, NM(136), SITE(80963), t130838, uint32_t(4)); }); });
return undefined;
}
// cell 31514
Value w8992(const Call& c) { (void)c;     Value t_59622 = c[0]; 
return Value(!truthy(get(t_59622, NM(2532), SITE(81485))));
}
// bonnet 33065
Value w9050(const Call& c) { (void)c;     Value P15_60087 = c[0]; 
Value N8_60088 = TX(10639); Value T6_60089 = ({ const Value t134781 = N8_60088; ({ const Value t134782[] = {Value(0.0), Value((-2.0))}; invoke(t134781, NM(74), SITE(82528), t134782, uint32_t(2)); }); });
(void)({ const Value t134783 = P15_60087; ({ const Value t134784[] = {N8_60088, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134783, NM(127), SITE(82529), t134784, uint32_t(4)); }); });
(void)({ const Value t134785 = P15_60087; ({ const Value t134786[] = {T6_60089, Value(0.4), TX(123), Value(0.6)}; invoke(t134785, NM(117), SITE(82530), t134786, uint32_t(4)); }); });
for (Walk t134787(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t134787.next();) { const Value t134788 = listOf(t134787.now()); Value a2_60090 = element(t134788, 0.0); Value b_60091 = element(t134788, 1.0);
{
Value V5_60092 = glue({TX(89), Value((num(a2_60090) - (7.0 * num(b_60091)))), TX(10640), add(a2_60090, Value((7.0 * num(b_60091)))), TX(10641), add(a2_60090, Value((9.0 * num(b_60091)))), TX(10642), Value((num(a2_60090) - (6.0 * num(b_60091)))), TX(10643)});
(void)({ const Value t134789 = P15_60087; ({ const Value t134790[] = {V5_60092, TX(70), Value(0.9)}; invoke(t134789, NM(116), SITE(82531), t134790, uint32_t(3)); }); });
}
}
return undefined;
}
// function 34452
Value w9109(const Call& c) { (void)c;     Value v_60397 = c[0]; 
return ({ const Value t137504 = ({ const Value t137502 = Value(Jround(num(v_60397))); ({ const Value t137503[] = {Value(16.0)}; invoke(t137502, NM(1193), SITE(83461), t137503, uint32_t(1)); }); }); ({ const Value t137505[] = {Value(2.0), TX(10)}; invoke(t137504, NM(1194), SITE(83462), t137505, uint32_t(2)); }); });
}
// dim2 35062
Value w9128(const Call& c) { (void)c;     Value P15_60567 = c[0]; Value d_60568 = c[1]; Value w_60569 = c[2]; Value a2_60570 = c[3]; 
if (!truthy(get(get(P15_60567, NM(171), SITE(83845)), NM(655), SITE(83846)))) {
(void)({ const Value t138566 = P15_60567; ({ const Value t138567[] = {d_60568, w_60569, TX(70), a2_60570}; invoke(t138566, NM(128), SITE(83847), t138567, uint32_t(4)); }); });
}
return undefined;
}
// draw 35368
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60821 = c[0]; Value L5_60822 = c[1]; Value X_60823 = c[2]; 
const Value t139127 = listOf(({ const Value t139126[] = {P15_60821, L5_60822, X_60823, made(SHAPE(1477), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139126, uint32_t(4)); })); Value x_60824 = element(t139127, 0.0); Value y_60825 = element(t139127, 1.0);
(void)({ const Value t139128[] = {P15_60821, ({ const Value t139129[] = {Value((num(x_60824) * 0.44)), Value((num(L5_60822) * 0.2)), Value((num(x_60824) * 0.52)), Value((num(y_60825) - 4.0))}; call(G.two3_935, undefined, t139129, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139128, uint32_t(4)); });
(void)({ const Value t139130[] = {P15_60821, ({ const Value t139131[] = {Value((num(x_60824) * 0.47)), Value((num(L5_60822) * 0.2)), Value((num(x_60824) * 0.55)), Value((num(y_60825) - 4.0))}; call(G.two3_935, undefined, t139131, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139130, uint32_t(4)); });
Value q2_60826 = listed({Value((num(x_60824) * 0.22)), Value((num(L5_60822) * 0.16)), Value((num(x_60824) * 0.6)), Value((num(L5_60822) * 0.34))});
(void)({ const Value t139132[] = {P15_60821, Value((num(x_60824) * 0.6)), Value((num(x_60824) * 0.6)), Value((num(L5_60822) * 0.16)), Value((num(L5_60822) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1486), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139132, uint32_t(8)); });
(void)({ const Value t139133[] = {P15_60821, Value((num(x_60824) * 0.22)), Value((num(x_60824) * 0.22)), Value((num(L5_60822) * 0.16)), Value((num(L5_60822) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1486), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139133, uint32_t(8)); });
(void)({ const Value t139134[] = {P15_60821, Value((num(x_60824) * 0.48)), Value((num(x_60824) * 0.56)), Value((num(L5_60822) * 0.2)), Value((num(y_60825) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1481), {Value(30.0)})}; call(G.swell_923, undefined, t139134, uint32_t(8)); });
if (!truthy(get(get(P15_60821, NM(171), SITE(83963)), NM(655), SITE(83964)))) {
(void)({ const Value t139135 = P15_60821; ({ const Value t139136[] = {({ Arr* t139137 = array(2); spread(t139137, q2_60826); t139137->push(Value(3.0)); const Value t139137r = call(G.box6_932, undefined, t139137->a, uint32_t(t139137->n)); keep(t139137); t139137r; }), TX(70), Value(0.3)}; invoke(t139135, NM(129), SITE(83965), t139136, uint32_t(3)); }); });
}
(void)({ const Value t139138 = P15_60821; ({ const Value t139139[] = {({ Arr* t139140 = array(2); spread(t139140, q2_60826); t139140->push(Value(3.0)); const Value t139140r = call(G.box6_932, undefined, t139140->a, uint32_t(t139140->n)); keep(t139140); t139140r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139138, NM(128), SITE(83966), t139139, uint32_t(4)); }); });
(void)({ const Value t139141[] = {P15_60821, Value((num(x_60824) * 0.41)), Value((num(L5_60822) * 0.2)), Value((num(L5_60822) * 0.3)), Value((num(x_60824) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139141, uint32_t(6)); });
return undefined;
}
// second2 35603
Value w9207(const Call& c) { (void)c;     Value p_60997 = c[0]; Value flat12_60998 = c[1]; 
return ({ const Value t139524 = ({ const Value t139523 = ({ const Value t139521 = get(p_60997, NM(13), SITE(84013)); truthy(t139521) ? t139521 : get(p_60997, NM(760), SITE(84014)); }); truthy(t139523) ? t139523 : (truthy(flat12_60998) ? ({ const Value t139522 = get(p_60997, NM(433), SITE(84015)); truthy(t139522) ? t139522 : get(p_60997, NM(328), SITE(84016)); }) : Value(0.0)); }); truthy(t139524) ? t139524 : null; });
}
// high 35671
Value w9224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61063 = c[0]; Value o_61064 = c[1]; 
Value y_61065 = ({ const Value t139638 = (equal(Value(kindOf(t_61063)), TX(523)) ? ({ const Value t139637[] = {t_61063}; call(G.list2_948, undefined, t139637, uint32_t(1)); }) : t_61063); ({ const Value t139639[] = {Value(function(w9225, "", 1, {o_61064, self}, 2))}; invoke(t139638, NM(16), SITE(84061), t139639, uint32_t(1)); }); });
return listed({({ const Value t139640 = global(NM(14), SITE(84062)); ({ Arr* t139641 = array(1); spread(t139641, y_61065); const Value t139641r = invoke(t139640, NM(134), SITE(84063), t139641->a, uint32_t(t139641->n)); keep(t139641); t139641r; }); }), ({ const Value t139642 = global(NM(14), SITE(84064)); ({ Arr* t139643 = array(1); spread(t139643, y_61065); const Value t139643r = invoke(t139642, NM(130), SITE(84065), t139643->a, uint32_t(t139643->n)); keep(t139643); t139643r; }); })});
}
// door 36781
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61453 = c[0]; 
(void)({ const Value t141179 = D11_61453; ({ const Value t141180[] = {TX(11438), Value(0.45), TX(70), Value(0.75)}; invoke(t141179, NM(117), SITE(84835), t141180, uint32_t(4)); }); });
Value I2_61454 = TX(11499);
(void)({ const Value t141181 = D11_61453; ({ const Value t141182[] = {I2_61454, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141181, NM(116), SITE(84836), t141182, uint32_t(2)); }); });
for (Walk t141183(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141183.next();) { Value h4_61455 = t141183.now();
{
(void)({ const Value t141184 = D11_61453; ({ const Value t141185[] = {listed({listed({Value(4.0), h4_61455}), listed({Value(60.0), h4_61455})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141184, NM(117), SITE(84837), t141185, uint32_t(4)); }); });
(void)({ const Value t141186 = D11_61453; ({ const Value t141187[] = {listed({listed({Value(4.0), add(h4_61455, Value(0.5))}), listed({Value(60.0), add(h4_61455, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141186, NM(117), SITE(84838), t141187, uint32_t(4)); }); });
}
}
(void)({ const Value t141188 = D11_61453; ({ const Value t141189[] = {I2_61454, Value(0.4), TX(70), Value(0.7)}; invoke(t141188, NM(48), SITE(84839), t141189, uint32_t(4)); }); });
(void)({ const Value t141190 = D11_61453; ({ const Value t141191[] = {({ const Value t141192 = D11_61453; ({ const Value t141193[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141192, NM(476), SITE(84840), t141193, uint32_t(5)); }); }), TX(70)}; invoke(t141190, NM(116), SITE(84841), t141191, uint32_t(2)); }); });
(void)({ const Value t141194 = D11_61453; ({ const Value t141195[] = {({ const Value t141196 = D11_61453; ({ const Value t141197[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141196, NM(476), SITE(84842), t141197, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141194, NM(116), SITE(84843), t141195, uint32_t(4)); }); });
(void)({ const Value t141198[] = {D11_61453, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141198, uint32_t(6)); });
(void)({ const Value t141199 = D11_61453; ({ const Value t141200[] = {TX(11500), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141199, NM(116), SITE(84844), t141200, uint32_t(4)); }); });
(void)({ const Value t141201 = D11_61453; ({ const Value t141202[] = {TX(11501), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141201, NM(117), SITE(84845), t141202, uint32_t(5)); }); });
(void)({ const Value t141203[] = {D11_61453, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141203, uint32_t(4)); });
return undefined;
}
// door 37146
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61511 = c[0]; 
Value I2_61512 = TX(11569);
(void)({ const Value t141604 = D11_61511; ({ const Value t141605[] = {I2_61512, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141604, NM(116), SITE(85034), t141605, uint32_t(2)); }); });
(void)({ const Value t141606 = D11_61511; ({ const Value t141607[] = {I2_61512, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141606, NM(48), SITE(85035), t141607, uint32_t(4)); }); });
for (Walk t141608(listed({Value(20.0), Value(36.0), Value(52.0)})); t141608.next();) { Value b_61513 = t141608.now();
(void)({ const Value t141609 = D11_61511; ({ const Value t141610[] = {listed({listed({b_61513, Value(8.6)}), listed({Value((num(b_61513) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141609, NM(117), SITE(85036), t141610, uint32_t(4)); }); });
}
(void)({ const Value t141611 = D11_61511; ({ const Value t141612[] = {TX(11570), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141611, NM(116), SITE(85037), t141612, uint32_t(4)); }); });
(void)({ const Value t141613 = D11_61511; ({ const Value t141614[] = {TX(11571), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141613, NM(117), SITE(85038), t141614, uint32_t(5)); }); });
(void)({ const Value t141615 = D11_61511; ({ const Value t141616[] = {({ const Value t141617 = D11_61511; ({ const Value t141618[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141617, NM(476), SITE(85039), t141618, uint32_t(5)); }); }), TX(70)}; invoke(t141615, NM(116), SITE(85040), t141616, uint32_t(2)); }); });
(void)({ const Value t141619 = D11_61511; ({ const Value t141620[] = {({ const Value t141621 = D11_61511; ({ const Value t141622[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141621, NM(476), SITE(85041), t141622, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141619, NM(116), SITE(85042), t141620, uint32_t(4)); }); });
(void)({ const Value t141623 = D11_61511; ({ const Value t141624[] = {TX(11572), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141623, NM(117), SITE(85043), t141624, uint32_t(4)); }); });
(void)({ const Value t141625 = D11_61511; ({ const Value t141626[] = {TX(11573), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141625, NM(116), SITE(85044), t141626, uint32_t(2)); }); });
(void)({ const Value t141627[] = {D11_61511, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141627, uint32_t(4)); });
return undefined;
}
// two4 37403
Value w9347(const Call& c) { (void)c;     Value d_61542 = c[0]; Value t141831 = c[1]; if (t141831.undef()) t141831 = d_61542; Value p_61543 = t141831; Value t141832 = c[2]; if (t141832.undef()) t141832 = Value(object()); Value more8_61544 = t141832; 
return ({ Obj* t141833 = object(4); t141833->put(NM(126), Value(2.0)); t141833->put(NM(550), d_61542); t141833->put(NM(124), p_61543); copyInto(t141833, more8_61544); Value{t141833}; });
}
// function 39329
Value w9536(const Call& c) { (void)c;   const Value X_62302 = c.fn->held_()[0];  Value q2_62303 = c[0]; 
return Value(((equal(get(q2_62303, NM(83), SITE(86029)), TX(492)) && less(X_62302, get(q2_62303, NM(103), SITE(86030)), 1)) && less(X_62302, get(q2_62303, NM(101), SITE(86031)), 0)));
}
// mat5 41477
Value f9676(Value q2_63090, Value a2_63091, Value base11_63087, Value made5_63088, Value mixc18_63085, Value K2_63080, Value T6_63081, Value L5_63083, Value css12_63084, Value v_63086, Value c2_63082) { Globals& G = *now_; 
if (!truthy(get(q2_63090, NM(1104), SITE(87277)))) {
return ({ const Value t144902[] = {q2_63090, a2_63091}; call(base11_63087, undefined, t144902, uint32_t(2)); });
}
Value key7_63092 = ({ const Value t144903 = q2_63090; invoke(t144903, NM(17), SITE(87278), nullptr, uint32_t(0)); });
Box* g_63093 = box(({ const Value t144904 = made5_63088; ({ const Value t144905[] = {key7_63092}; invoke(t144904, NM(75), SITE(87279), t144905, uint32_t(1)); }); }));
if (!truthy(g_63093->v)) {
{
double k_63094 = ({ Value t144906 = element(q2_63090, 0.0); (num(t144906) / num(element(G.STONE_1239, 0.0))); }); Value b_63095 = ({ const Value t144907[] = {({ const Value t144908 = K2_63080; ({ const Value t144909[] = {get(T6_63081, NM(493), SITE(87280)), ({ const Value t144910 = L5_63083; ({ const Value t144911[] = {q2_63090}; invoke(t144910, NM(193), SITE(87281), t144911, uint32_t(1)); }); })}; invoke(t144908, NM(372), SITE(87282), t144909, uint32_t(2)); }); }), get(L5_63083, NM(104), SITE(87283)), Value((0.5 * (1.0 - num(get(L5_63083, NM(576), SITE(87284))))))}; call(mixc18_63085, undefined, t144907, uint32_t(3)); });
(void)(g_63093->v = ({ const Value t144912 = c2_63082; ({ const Value t144913[] = {Value(0.0), get(T6_63081, NM(8), SITE(87285)), Value(0.0), Value(({ Value t144914 = get(T6_63081, NM(8), SITE(87286)); (num(t144914) - (160.0 * num(get(T6_63081, NM(302), SITE(87287))))); }))}; invoke(t144912, NM(301), SITE(87288), t144913, uint32_t(4)); }); }));
(void)f9677(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_63093, css12_63084, mixc18_63085, b_63095, k_63094, v_63086);
(void)f9677(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_63093, css12_63084, mixc18_63085, b_63095, k_63094, v_63086);
(void)f9677(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_63093, css12_63084, mixc18_63085, b_63095, k_63094, v_63086);
(void)f9677(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_63093, css12_63084, mixc18_63085, b_63095, k_63094, v_63086);
(void)f9677(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_63093, css12_63084, mixc18_63085, b_63095, k_63094, v_63086);
(void)f9677(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_63093, css12_63084, mixc18_63085, b_63095, k_63094, v_63086);
(void)({ const Value t144915 = made5_63088; ({ const Value t144916[] = {key7_63092, g_63093->v}; invoke(t144915, NM(76), SITE(87289), t144916, uint32_t(2)); }); });
}
}
return g_63093->v;
}
Value w9676(const Call& c) { (void)c; const Value base11_63087 = c.fn->held_()[0]; const Value made5_63088 = c.fn->held_()[1]; const Value mixc18_63085 = c.fn->held_()[2]; const Value K2_63080 = c.fn->held_()[3]; const Value T6_63081 = c.fn->held_()[4]; const Value L5_63083 = c.fn->held_()[5]; const Value css12_63084 = c.fn->held_()[6]; const Value v_63086 = c.fn->held_()[7]; const Value c2_63082 = c.fn->held_()[8]; return Value(f9676(c[0], c[1], base11_63087, made5_63088, mixc18_63085, K2_63080, T6_63081, L5_63083, css12_63084, v_63086, c2_63082)); }
// far 42137
Value w9744(const Call& c) { Globals& G = *now_; (void)c;     Value x_63427 = c[0]; 
return (less(x_63427, Value((-10.4)), 0) ? ({ const Value t145758[] = {Value(5.7), Value(19.4), Value((num(add(x_63427, Value(19.0))) / 8.6))}; call(G.mix3_265, undefined, t145758, uint32_t(3)); }) : Value(19.4));
}
// below2 42291
Value w9786(const Call& c) { (void)c;     Value K2_63565 = c[0]; Value P15_63566 = c[1]; Value q2_63567 = c[2]; 
return ({ const Value t146055 = K2_63565; ({ const Value t146056[] = {({ const Value t146057 = K2_63565; ({ const Value t146058[] = {({ const Value t146059[] = {({ const Value t146060 = q2_63567; ({ const Value t146061[] = {Value(function(w9787, "", 1, {}, 2))}; invoke(t146060, NM(16), SITE(88074), t146061, uint32_t(1)); }); })}; call(P15_63566, undefined, t146059, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63565, NM(207), SITE(88075)), NM(65), SITE(88076)))))}; invoke(t146057, NM(556), SITE(88077), t146058, uint32_t(3)); }); })}; invoke(t146055, NM(555), SITE(88078), t146056, uint32_t(1)); }); });
}
// near2 42644
Value w9831(const Call& c) { (void)c;     Value K2_63786 = c[0]; 
return ({ const Value t146766 = global(NM(50), SITE(88465)); ({ const Value t146767[] = {Value(function(w9832, "", 1, {K2_63786}, 2)), made(SHAPE(586), {Value(function(w9833, "sun", 1, {K2_63786}, 2))})}; invoke(t146766, NM(55), SITE(88466), t146767, uint32_t(2)); }); });
}
// sun 42644
Value w9833(const Call& c) { (void)c;   const Value K2_63786 = c.fn->held_()[0];  Value q2_63788 = c[0]; 
return ({ const Value t146774 = K2_63786; ({ const Value t146775[] = {({ const Value t146776 = K2_63786; ({ const Value t146777[] = {({ const Value t146778 = get(K2_63786, NM(207), SITE(88473)); ({ const Value t146779[] = {q2_63788}; invoke(t146778, NM(651), SITE(88474), t146779, uint32_t(1)); }); }), get(get(K2_63786, NM(207), SITE(88475)), NM(104), SITE(88476)), Value(0.14)}; invoke(t146776, NM(556), SITE(88477), t146777, uint32_t(3)); }); })}; invoke(t146774, NM(555), SITE(88478), t146775, uint32_t(1)); }); });
}
// q2 42987
Value f9854(Value l_63906, Value f3_63907, Value c2_63891, Value X_63895, Value m3_63894, Value y_63896) { 
(void)({ const Value t147047 = c2_63891; invoke(t147047, NM(119), SITE(88682), nullptr, uint32_t(0)); });
(void)({ const Value t147048 = l_63906; ({ const Value t147049[] = {Value(function(w9855, "", 2, {c2_63891, X_63895, m3_63894, y_63896}, 2))}; invoke(t147048, NM(21), SITE(88683), t147049, uint32_t(1)); }); });
(void)({ const Value t147050 = c2_63891; invoke(t147050, NM(277), SITE(88684), nullptr, uint32_t(0)); });
(void)({ const Value t147051 = f3_63907; set(c2_63891, NM(27), t147051, SITE(88685)); t147051; });
(void)({ const Value t147052 = c2_63891; invoke(t147052, NM(204), SITE(88686), nullptr, uint32_t(0)); });
(void)({ const Value t147053 = c2_63891; invoke(t147053, NM(291), SITE(88687), nullptr, uint32_t(0)); });
return undefined;
}
// top3 43235
double f9888(Value a2_64112, double h4_64097, Value i_64088) { Globals& G = *now_; 
return ((h4_64097 + (7.0 * num(({ const Value t147609[] = {get(i_64088, NM(492), SITE(89058)), Value(3.0), Value((num(a2_64112) * 5.0))}; call(G.noise_269, undefined, t147609, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_64112)), 1.9)));
}
// logistics 45639
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65205 = c[0]; Value i_65206 = c[1]; Value T6_65207 = c[2]; 
Value P15_65208 = f477(K2_65205, T6_65207, made(SHAPE(1529), {Value(1.0)})); double W9_65209 = 96.0; Value q2_65210 = ({ Value t151051 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t151051, double(i32((num(({ const Value t151049 = T6_65207; ({ const Value t151050[] = {Value(1.0)}; invoke(t151049, NM(61), SITE(91392), t151050, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t151052 = P15_65208; ({ const Value t151053[] = {Value((-W9_65209)), Value((-0.4)), Value((W9_65209 * 2.0)), Value(12.6), q2_65210}; invoke(t151052, NM(476), SITE(91393), t151053, uint32_t(5)); }); });
(void)({ const Value t151054 = P15_65208; ({ const Value t151055[] = {Value((-W9_65209)), Value(10.4), Value((W9_65209 * 2.0)), Value(1.8), ({ Value t151058 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t151058, double(i32((num(({ const Value t151056 = T6_65207; ({ const Value t151057[] = {Value(2.0)}; invoke(t151056, NM(61), SITE(91394), t151057, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t151054, NM(476), SITE(91395), t151055, uint32_t(6)); }); });
(void)({ const Value t151059 = P15_65208; ({ const Value t151060[] = {({ const Value t151061 = global(NM(122), SITE(91396)); ({ const Value t151062[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w10020, "", 2, {Value(W9_65209)}, 2))}; invoke(t151061, NM(123), SITE(91397), t151062, uint32_t(2)); }); }), ({ const Value t151063 = K2_65205; ({ const Value t151064[] = {G.BLACK3_1158, Value(0.12)}; invoke(t151063, NM(555), SITE(91398), t151064, uint32_t(2)); }); }), Value(0.6)}; invoke(t151059, NM(210), SITE(91399), t151060, uint32_t(3)); }); });
(void)({ const Value t151065 = P15_65208; ({ const Value t151066[] = {Value((W9_65209 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t151065, NM(476), SITE(91400), t151066, uint32_t(5)); }); });
(void)({ const Value t151067 = P15_65208; ({ const Value t151068[] = {Value((W9_65209 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_65206, NM(492), SITE(91401))}; invoke(t151067, NM(569), SITE(91402), t151068, uint32_t(9)); }); });
{ double e_65214 = 0.0;
for (; (e_65214 < 17.0); (e_65214 = (e_65214 + 1.0))) {
{
double a2_65215 = (((-W9_65209) + 5.0) + (e_65214 * 9.6)); Value open11_65216 = ({ const Value t151070 = T6_65207; ({ const Value t151071[] = {Value(3.0), Value(e_65214)}; invoke(t151070, NM(61), SITE(91403), t151071, uint32_t(2)); }); });
(void)({ const Value t151072 = P15_65208; ({ const Value t151073[] = {Value(a2_65215), Value(0.9), Value(3.4), Value(3.4), (less(open11_65216, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t151072, NM(476), SITE(91404), t151073, uint32_t(5)); }); });
if (less(({ const Value t151074 = T6_65207; ({ const Value t151075[] = {Value(4.0), Value(e_65214)}; invoke(t151074, NM(61), SITE(91405), t151075, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t151076 = P15_65208; ({ const Value t151077[] = {Value((a2_65215 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t151080 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t151080, double(i32((num(({ const Value t151078 = T6_65207; ({ const Value t151079[] = {Value(5.0), Value(e_65214)}; invoke(t151078, NM(61), SITE(91406), t151079, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t151076, NM(476), SITE(91407), t151077, uint32_t(5)); }); });
(void)({ const Value t151081 = P15_65208; ({ const Value t151082[] = {listed({listed({listed({Value((a2_65215 + 0.4)), Value(0.1)}), listed({Value((a2_65215 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_65215 + 3.0)), Value(0.1)}), listed({Value((a2_65215 + 3.0)), Value(1.0)})})}), get(P15_65208, NM(190), SITE(91408)), Value(1.0)}; invoke(t151081, NM(210), SITE(91409), t151082, uint32_t(3)); }); });
}
}
(void)({ const Value t151083 = P15_65208; ({ const Value t151084[] = {Value((a2_65215 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t151083, NM(133), SITE(91410), t151084, uint32_t(5)); }); });
}
} }
Value x_65211 = ({ const Value t151085[] = {K2_65205, Value(70.0), Value(3.0), Value((num(({ const Value t151086 = T6_65207; ({ const Value t151087[] = {Value(6.0)}; invoke(t151086, NM(61), SITE(91411), t151087, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t151085, uint32_t(4)); });
(void)({ const Value t151088 = P15_65208; ({ const Value t151089[] = {Value((num(get(x_65211, NM(7), SITE(91412))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t151088, NM(476), SITE(91413), t151089, uint32_t(5)); }); });
(void)({ const Value t151090 = P15_65208; ({ const Value t151091[] = {(less(get(x_65211, NM(370), SITE(91416)), Value(0.0), 1) ? add(get(x_65211, NM(7), SITE(91414)), Value(6.3)) : Value((num(get(x_65211, NM(7), SITE(91415))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t151090, NM(476), SITE(91417), t151091, uint32_t(5)); }); });
return undefined;
}
// function 45961
Value w10054(const Call& c) { (void)c;     Value __65435 = c[0]; Value s2_65436 = c[1]; 
return ({ const Value t151693 = global(NM(122), SITE(91726)); ({ const Value t151694[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w10055, "", 2, {s2_65436}, 2))}; invoke(t151693, NM(123), SITE(91727), t151694, uint32_t(2)); }); });
}
// hall 46205
Value w10073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65601 = c[0]; Value r4_65602 = c[1]; Value s2_65603 = c[2]; 
(void)({ const Value t152089 = P15_65601; ({ const Value t152090[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t152092 = G.BRICKS_1395; element(t152092, double(i32((num(({ const Value t152091[] = {Value(2.0)}; call(r4_65602, undefined, t152091, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152089, NM(476), SITE(91986), t152090, uint32_t(5)); }); });
(void)({ const Value t152093 = P15_65601; ({ const Value t152094[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_65603, made(SHAPE(510), {Value(1.0), Value(0.4)})}; invoke(t152093, NM(569), SITE(91987), t152094, uint32_t(10)); }); });
(void)({ const Value t152095 = P15_65601; ({ const Value t152096[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t152095, NM(476), SITE(91988), t152096, uint32_t(5)); }); });
if (less(({ const Value t152097[] = {Value(3.0)}; call(r4_65602, undefined, t152097, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t152098 = P15_65601; ({ const Value t152099[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_65601, NM(302), SITE(91989))))))}; invoke(t152098, NM(210), SITE(91990), t152099, uint32_t(3)); }); });
(void)({ const Value t152100 = P15_65601; ({ const Value t152101[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t152100, NM(349), SITE(91991), t152101, uint32_t(4)); }); });
(void)({ const Value t152102 = P15_65601; ({ const Value t152103[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t152102, NM(210), SITE(91992), t152103, uint32_t(3)); }); });
}
} else {
(void)({ const Value t152104 = P15_65601; ({ const Value t152105[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t152104, NM(570), SITE(91993), t152105, uint32_t(6)); }); });
}
return undefined;
}
// cyc 47254
Value w10152(const Call& c) { (void)c;     Value K2_65855 = c[0]; Value q2_65856 = c[1]; Value X_65857 = c[2]; Value dir_65858 = c[3]; Value way4_65859 = c[4]; Value i_65860 = c[5]; Value t152547 = c[6]; if (t152547.undef()) t152547 = Value(object()); Value o_65861 = t152547; 
return ({ const Value t152548 = K2_65855; ({ const Value t152549[] = {({ Obj* t152550 = object(9); t152550->put(NM(152), TX(2164)); t152550->put(NM(103), X_65857); t152550->put(NM(370), dir_65858); t152550->put(NM(296), Value(4.0)); t152550->put(NM(85), Value(1.8)); t152550->put(NM(193), ({ Value t152551 = listed({TX(11742), TX(11743), TX(11744), TX(11745)}); element(t152551, double(i32(num(i_65860)) & i32(3.0))); })); t152550->put(NM(374), Value((num(way4_65859) * 3.0))); t152550->put(NM(442), Value(less(get(get(K2_65855, NM(207), SITE(92333)), NM(630), SITE(92334)), Value(1.0), 1))); copyInto(t152550, o_65861); Value{t152550}; }), get(q2_65856, NM(493), SITE(92335)), Value(function(w10153, "", 1, {K2_65855, q2_65856}, 2))}; invoke(t152548, NM(1596), SITE(92336), t152549, uint32_t(3)); }); });
}
// function 47267
Value w10158(const Call& c) { (void)c;   const Value a2_65882 = c.fn->held_()[0]; const Value w_65883 = c.fn->held_()[1]; const Value b_65886 = c.fn->held_()[2]; const Value h4_65887 = c.fn->held_()[3];  Value __65888 = c[0]; Value e_65889 = c[1]; 
return listed({add(a2_65882, Value(((num(w_65883) * num(add(e_65889, Value(0.5)))) / 9.0))), add(b_65886, Value(({ double t152584 = (num(h4_65887) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_65889, Value(0.5)))) / 9.0))))); (t152584 * (truthy(double(i32(num(e_65889)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// cyclists 47431
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65974 = c[0]; Value q2_65975 = c[1]; Value T6_65976 = c[2]; 
if (((less(get(get(K2_65974, NM(207), SITE(92508)), NM(630), SITE(92509)), Value((-3.0)), 0) || less(get(get(K2_65974, NM(501), SITE(92510)), NM(489), SITE(92511)), Value(0.3), 1)) || less(get(get(K2_65974, NM(501), SITE(92512)), NM(490), SITE(92513)), Value(3.0), 0))) {
return undefined;
}
Value g_65977 = ({ const Value t152840[] = {K2_65974, Value(110.0), Value(4.4), Value((num(({ const Value t152841 = T6_65976; ({ const Value t152842[] = {Value(1.0)}; invoke(t152841, NM(61), SITE(92514), t152842, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152840, uint32_t(4)); });
{ double e_65978 = 0.0;
for (; ({ double t152846 = e_65978; (t152846 < (3.0 + double(i32((num(({ const Value t152844 = T6_65976; ({ const Value t152845[] = {Value(2.0)}; invoke(t152844, NM(61), SITE(92515), t152845, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_65978 = (e_65978 + 1.0))) {
(void)({ const Value t152847[] = {K2_65974, q2_65975, Value(({ Value t152850 = ({ Value t152848 = get(q2_65975, NM(103), SITE(92516)); add(t152848, get(g_65977, NM(7), SITE(92517))); }); (num(t152850) - (({ Value t152849 = get(g_65977, NM(370), SITE(92518)); (num(t152849) * e_65978); }) * 3.4)); })), get(g_65977, NM(370), SITE(92519)), ({ Value t152851 = get(g_65977, NM(474), SITE(92520)); add(t152851, Value(e_65978)); }), Value(({ double t152852 = e_65978; (t152852 + double(i32(num(get(q2_65975, NM(495), SITE(92521)))) & i32(3.0))); }))}; call(G.cyc_1446, undefined, t152847, uint32_t(6)); });
} }
return undefined;
}
// area2 48515
Value w10245(const Call& c) { (void)c;     Value t_66394 = c[0]; 
return Value(({ double t153964 = ((num(t_66394) * num(t_66394)) * num(t_66394)); (t153964 * (1.0 - (num(t_66394) / 2.0))); }));
}
// boardsOf 49238
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66415 = c[0]; 
return (truthy(({ const Value t153977[] = {land2_66415}; call(G.countsDown_1483, undefined, t153977, uint32_t(1)); })) ? G.STROKES_1481 : G.ARROW_1482);
}
// over5 49302
Value w10263(const Call& c) { (void)c;     Value p_66431 = c[0]; 
double q2_66432 = ((2.0 * num(p_66431)) - 1.0);
return Value((q2_66432 * (0.8 + (0.35 * Jpow(q2_66432, 4.0)))));
}
// function 51464
Value w10410(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_66917 = c.fn->held_()[0];  Value o_66946 = c[0]; 
(void)({ const Value t155159 = self; ({ const Value t155160[] = {o_66946}; invoke(t155159, NM(893), SITE(94162), t155160, uint32_t(1)); }); });
(void)({ const Value t155161 = TX(755); set(o_66946, NM(845), t155161, SITE(94163)); t155161; });
(void)({ const bool t155162 = true; set(o_66946, NM(822), Value(t155162), SITE(94164)); t155162; });
(void)({ const Value t155163 = get(P15_66917, NM(822), SITE(94165)); set(o_66946, NM(1113), t155163, SITE(94166)); t155163; });
return undefined;
}
// gate 51692
Value w10446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67070 = c[0]; Value v_67071 = c[1]; Value hit3_67072 = c[2]; Value t_67073 = c[3]; 
Value T6_67074 = get(self, NM(790), SITE(94515));
if (truthy(({ const bool t155494 = !truthy(hit3_67072); t155494 ? Value(t155494) : get(self, NM(1245), SITE(94516)); }))) {
return Value(true);
}
double half6_67075 = (num(({ Value t155495 = get(hit3_67072, NM(85), SITE(94517)); add(t155495, get(T6_67074, NM(85), SITE(94518))); })) / 2.0);
if (truthy(({ const bool t155497 = ({ Value t155496 = get(T6_67074, NM(1224), SITE(94519)); less(t155496, get(T6_67074, NM(296), SITE(94520)), 1); }); !t155497 ? Value(t155497) : get(get(T6_67074, NM(4), SITE(94521)), NM(81), SITE(94522)); }))) {
{
Value c2_67077 = ({ const Value t155498 = get(T6_67074, NM(474), SITE(94523)); ({ const Value t155499[] = {add(s2_67070, Value(70.0))}; invoke(t155498, NM(81), SITE(94524), t155499, uint32_t(1)); }); });
if (truthy(({ const Value t155501 = ({ const Value t155500 = get(c2_67077, NM(687), SITE(94525)); truthy(t155500) ? t155500 : get(c2_67077, NM(720), SITE(94526)); }); truthy(t155501) ? t155501 : Value(less(get(c2_67077, NM(747), SITE(94527)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_67076 = add(({ const Value t155502 = self; ({ const Value t155503[] = {Value(((num(get(hit3_67072, NM(103), SITE(94528))) - num(s2_67070)) - half6_67075)), Value(half6_67075), Value((num(v_67071) - num(get(hit3_67072, NM(296), SITE(94529)))))}; invoke(t155502, NM(394), SITE(94530), t155503, uint32_t(3)); }); }), Value(1.0));
for (Walk t155504(get(T6_67074, NM(117), SITE(94531))); t155504.next();) { Value o_67078 = t155504.now();
if (((less(get(o_67078, NM(370), SITE(94532)), Value(0.0), 0) && !truthy(get(o_67078, NM(780), SITE(94533)))) && less(get(o_67078, NM(296), SITE(94534)), Value(3.0), 1))) {
{
double d_67079 = (num(get(o_67078, NM(103), SITE(94535))) - num(s2_67070));
if (((d_67079 < 0.0) || less(Value(d_67079), add(Value(G.FAR_1677), v_67071), 1))) {
continue;
}
double tm_67080 = ({ double t155506 = (d_67079 - (num(({ Value t155505 = get(o_67078, NM(85), SITE(94536)); add(t155505, get(T6_67074, NM(85), SITE(94537))); })) / 2.0)); (t155506 / num(add(v_67071, get(o_67078, NM(296), SITE(94538))))); });
if ((less(Value(tm_67080), need3_67076, 0) && (tm_67080 > (-0.2)))) {
{
if ((({ Value t155508 = get(T6_67074, NM(502), SITE(94539)); (num(t155508) - num(({ const Value t155507 = get(self, NM(1567), SITE(94540)); truthy(t155507) ? t155507 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t155509 = get(self, NM(1972), SITE(94541)); const Value t155511 = get(t155509, NM(1069), SITE(94542)); const double t155512 = (num(t155511) + 1.0); set(t155509, NM(1069), Value(t155512), SITE(94543)); t155512; });
}
(void)({ const Value t155513 = get(T6_67074, NM(502), SITE(94544)); set(self, NM(1567), t155513, SITE(94545)); t155513; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// lane0 52785
Value w10546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67661 = c[0]; 
Value q2_67662 = ({ const Value t156861 = get(get(self, NM(790), SITE(95902)), NM(4), SITE(95903)); ({ const Value t156862[] = {X_67661}; invoke(t156861, NM(497), SITE(95904), t156862, uint32_t(1)); }); });
return Value(({ double t156866 = ({ double t156865 = (({ Value t156864 = ({ const Value t156863[] = {q2_67662}; call(G.farOf_299, undefined, t156863, uint32_t(1)); }); (num(t156864) - num(get(q2_67662, NM(57), SITE(95905)))); }) - 1.9); (t156865 - G.OURS_289); }); (t156866 / G.LANE_288); }));
}
// step 53728
Value w10611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68119 = c[0]; Value dt_68120 = c[1]; Value lead_68121 = c[2]; Value who3_68122 = c[3]; Value want_68123 = c[4]; 
Value T6_68124 = get(self, NM(790), SITE(97377));
Value c2_68125 = get(o_68119, NM(15), SITE(97378));
if (truthy(c2_68125)) {
{
Value e_68126 = ({ const Value t158232 = self; ({ const Value t158233[] = {c2_68125, get(o_68119, NM(370), SITE(97379))}; invoke(t158232, NM(1286), SITE(97380), t158233, uint32_t(2)); }); });
if (truthy(({ const Value t158243 = ({ const Value t158241 = ({ const Value t158239 = ({ const bool t158238 = !truthy(({ const Value t158234 = get(T6_68124, NM(117), SITE(97381)); ({ const Value t158235[] = {c2_68125}; invoke(t158234, NM(443), SITE(97382), t158235, uint32_t(1)); }); })); t158238 ? Value(t158238) : ({ const Value t158236 = self; ({ const Value t158237[] = {o_68119, e_68126, Value((2.5 + (num(get(e_68126, NM(296), SITE(97383))) * 0.4)))}; invoke(t158236, NM(3015), SITE(97384), t158237, uint32_t(3)); }); }); }); truthy(t158239) ? t158239 : Value((less(get(get(o_68119, NM(806), SITE(97385)), NM(126), SITE(97386)), Value(1.5), 1) && less(get(o_68119, NM(370), SITE(97387)), Value(0.0), 1))); }); truthy(t158241) ? t158241 : Value(({ Value t158240 = get(o_68119, NM(2987), SITE(97388)); !equal(t158240, ({ 0.0; undefined; })); })); }); truthy(t158243) ? t158243 : Value(({ Value t158242 = get(T6_68124, NM(502), SITE(97389)); less(t158242, get(o_68119, NM(1168), SITE(97390)), 1); })); }))) {
(void)(c2_68125 = null);
} else {
if (truthy(({ const Value t158244 = self; ({ const Value t158245[] = {o_68119, c2_68125}; invoke(t158244, NM(2185), SITE(97391), t158245, uint32_t(2)); }); }))) {
{
(void)(c2_68125 = null);
(void)({ const Value t158246 = add(get(T6_68124, NM(502), SITE(97392)), Value(1.0)); set(o_68119, NM(3057), t158246, SITE(97393)); t158246; });
({ const Value t158247 = get(self, NM(1972), SITE(97394)); const Value t158249 = get(t158247, NM(2147), SITE(97395)); const double t158250 = (num(t158249) + 1.0); set(t158247, NM(2147), Value(t158250), SITE(97396)); t158250; });
}
}
}
if (!truthy(c2_68125)) {
{
(void)({ const Value t158251 = ({ 0.0; undefined; }); set(o_68119, NM(15), t158251, SITE(97397)); t158251; });
return null;
}
}
return ({ const Value t158254 = ({ const Value t158252 = self; ({ const Value t158253[] = {o_68119, c2_68125}; invoke(t158252, NM(271), SITE(97398), t158253, uint32_t(2)); }); }); set(o_68119, NM(432), t158254, SITE(97399)); t158254; });
}
}
if (truthy(({ const Value t158269 = ({ const Value t158267 = ({ const Value t158266 = ({ const Value t158264 = ({ const Value t158263 = ({ const Value t158261 = ({ const Value t158259 = ({ const bool t158258 = ((((!truthy(who3_68122) || equal(who3_68122, T6_68124)) || !truthy(({ const Value t158255[] = {who3_68122}; call(G.slow_1721, undefined, t158255, uint32_t(1)); }))) || ({ Value t158256 = get(who3_68122, NM(370), SITE(97400)); !equal(t158256, get(o_68119, NM(370), SITE(97401))); })) || less(lead_68121, Value((9.0 + (num(get(o_68119, NM(296), SITE(97402))) * 2.0))), 1)); t158258 ? Value(t158258) : ({ const Value t158257[] = {o_68119}; call(G.slow_1721, undefined, t158257, uint32_t(1)); }); }); truthy(t158259) ? t158259 : get(o_68119, NM(776), SITE(97403)); }); truthy(t158261) ? t158261 : Value(({ Value t158260 = get(o_68119, NM(2207), SITE(97404)); !equal(t158260, ({ 0.0; undefined; })); })); }); truthy(t158263) ? t158263 : Value(({ Value t158262 = get(o_68119, NM(2987), SITE(97405)); !equal(t158262, ({ 0.0; undefined; })); })); }); truthy(t158264) ? t158264 : get(o_68119, NM(1135), SITE(97406)); }); truthy(t158266) ? t158266 : Value(({ Value t158265 = get(o_68119, NM(2691), SITE(97407)); !equal(t158265, ({ 0.0; undefined; })); })); }); truthy(t158267) ? t158267 : Value(less(get(o_68119, NM(2454), SITE(97408)), Value(0.0), 1)); }); truthy(t158269) ? t158269 : Value(({ Value t158268 = get(o_68119, NM(3057), SITE(97409)); less(t158268, get(T6_68124, NM(502), SITE(97410)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t158270 = self; ({ const Value t158271[] = {o_68119, who3_68122, lead_68121, Value(({ double t158278 = (truthy(get(o_68119, NM(834), SITE(97411))) ? 0.9 : 1.6); Jmin(t158278, (0.8 * ({ Value t158277 = ({ const Value t158272[] = {o_68119}; call(G.drive_1637, undefined, t158272, uint32_t(1)); }); (num(t158277) - ({ double t158276 = ({ double t158275 = G.G4_1720; (t158275 * num(get(({ const Value t158273 = get(T6_68124, NM(474), SITE(97412)); ({ const Value t158274[] = {get(o_68119, NM(103), SITE(97413))}; invoke(t158273, NM(81), SITE(97414), t158274, uint32_t(1)); }); }), NM(674), SITE(97415)))); }); (t158276 * num(get(o_68119, NM(370), SITE(97416)))); })); }))); })), want_68123}; invoke(t158270, NM(1306), SITE(97417), t158271, uint32_t(5)); }); }))) {
{
(void)({ const Value t158279 = add(get(T6_68124, NM(502), SITE(97418)), Value(0.3)); set(o_68119, NM(3057), t158279, SITE(97419)); t158279; });
return null;
}
}
(void)({ const Value t158280 = who3_68122; set(o_68119, NM(15), t158280, SITE(97420)); t158280; });
(void)({ const Value t158281 = add(get(T6_68124, NM(502), SITE(97421)), Value(25.0)); set(o_68119, NM(1168), t158281, SITE(97422)); t158281; });
({ const Value t158282 = get(self, NM(1972), SITE(97423)); const Value t158284 = get(t158282, NM(3056), SITE(97424)); const double t158285 = (num(t158284) + 1.0); set(t158282, NM(3056), Value(t158285), SITE(97425)); t158285; });
return ({ const Value t158288 = ({ const Value t158286 = self; ({ const Value t158287[] = {o_68119, who3_68122}; invoke(t158286, NM(271), SITE(97426), t158287, uint32_t(2)); }); }); set(o_68119, NM(432), t158288, SITE(97427)); t158288; });
}
// put7 56130
Value f10772(Value x02_68974, Value x12_68975, Value o0_68976, Value o1_68977, Value f3_68978, Value more8_68979, Value a2_68969, Value b_68970, Value out10_68971) { Globals& G = *now_; 
Value p_68980 = ({ const Value t161158[] = {a2_68969, x02_68974}; call(G.max2_1823, undefined, t161158, uint32_t(2)); }); Value q2_68981 = ({ const Value t161159[] = {b_68970, x12_68975}; call(G.min2_1822, undefined, t161159, uint32_t(2)); });
if (((num(q2_68981) - num(p_68980)) > 0.5)) {
(void)({ const Value t161160 = out10_68971; ({ const Value t161161[] = {({ Obj* t161162 = object(6); t161162->put(NM(60), p_68980); t161162->put(NM(129), q2_68981); t161162->put(NM(1085), o0_68976); t161162->put(NM(1086), o1_68977); t161162->put(NM(116), f3_68978); copyInto(t161162, more8_68979); Value{t161162}; })}; invoke(t161160, NM(2), SITE(100736), t161161, uint32_t(1)); }); });
}
return undefined;
}
// mouth 56380
Value w10825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_69274 = c[0]; Value S03_69275 = c[1]; Value line10_69276 = c[2]; Value area6_69277 = c[3]; 
Value w_69278 = get(self, NM(4), SITE(100901));
for (Walk t161650(get(N8_69274, NM(1150), SITE(100902))); t161650.next();) { Value i_69279 = t161650.now();
for (Walk t161651(listed({Value((-1.0)), Value(1.0)})); t161651.next();) { Value d_69280 = t161651.now();
{
Value e_69281 = ({ Value t161652 = get(i_69279, NM(103), SITE(100903)); add(t161652, Value((num(d_69280) * num(get(G.STOP_1480, NM(123), SITE(100904)))))); }); Value a2_69282 = ({ const Value t161653[] = {e_69281, Value((num(e_69281) - (num(d_69280) * 46.0)))}; call(G.min2_1822, undefined, t161653, uint32_t(2)); }); Value b_69283 = ({ const Value t161654[] = {e_69281, Value((num(e_69281) - (num(d_69280) * 46.0)))}; call(G.max2_1823, undefined, t161654, uint32_t(2)); });
if ((less(b_69283, S03_69275, 0) || less(a2_69282, add(S03_69275, Value(G.CELL6_1813)), 3))) {
continue;
}
Value p_69284 = Value(array());
{ Value X_69285 = ({ const Value t161656[] = {a2_69282, S03_69275}; call(G.max2_1823, undefined, t161656, uint32_t(2)); });
for (; ({ Value t161658 = X_69285; less(t161658, add(({ const Value t161657[] = {b_69283, add(S03_69275, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161657, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69285 = add(X_69285, Value(5.0)))) {
(void)({ const Value t161659 = p_69284; ({ const Value t161660[] = {listed({X_69285, Value((({ Value t161664 = ({ const Value t161661[] = {({ const Value t161662 = w_69278; ({ const Value t161663[] = {X_69285}; invoke(t161662, NM(497), SITE(100905), t161663, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161661, uint32_t(1)); }); (num(t161664) - G.OURS_289); }) + 0.1))})}; invoke(t161659, NM(2), SITE(100906), t161660, uint32_t(1)); }); });
} }
(void)({ const Value t161665[] = {p_69284, Value(0.07), Value(0.5)}; call(line10_69276, undefined, t161665, uint32_t(3)); });
for (Walk t161666(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161666.next();) { Value u_69286 = t161666.now();
for (Walk t161667(listed({Value(0.0), Value(0.55)})); t161667.next();) { Value v_69287 = t161667.now();
{
Value q2_69288 = Value(array());
{ Value X_69289 = ({ const Value t161669[] = {Value((num(a2_69282) - 24.0)), S03_69275}; call(G.max2_1823, undefined, t161669, uint32_t(2)); });
for (; ({ Value t161671 = X_69289; less(t161671, add(({ const Value t161670[] = {add(b_69283, Value(24.0)), add(S03_69275, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161670, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69289 = add(X_69289, Value(5.0)))) {
{
double o_69290 = (num(u_69286) - ({ Value t161675 = ({ const Value t161672[] = {Value(({ double t161674 = ({ Value t161673 = X_69289; (num(t161673) - ((num(v_69287) * 12.0) * num(d_69280))); }); (t161674 - num(get(i_69279, NM(103), SITE(100907)))); }))}; call(G.slip_1485, undefined, t161672, uint32_t(1)); }); (num(t161675) * num(get(G.STOP_1480, NM(442), SITE(100908)))); }));
if (((o_69290 > (({ Value t161679 = ({ const Value t161676[] = {({ const Value t161677 = w_69278; ({ const Value t161678[] = {X_69289}; invoke(t161677, NM(497), SITE(100909), t161678, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161676, uint32_t(1)); }); (num(t161679) - G.OURS_289); }) + 0.15)) && less(({ const Value t161680[] = {Value(({ double t161682 = ({ Value t161681 = X_69289; (num(t161681) - ((num(v_69287) * 12.0) * num(d_69280))); }); (t161682 - num(get(i_69279, NM(103), SITE(100910)))); }))}; call(G.slip_1485, undefined, t161680, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t161683 = q2_69288; ({ const Value t161684[] = {listed({X_69289, Value(o_69290)})}; invoke(t161683, NM(2), SITE(100911), t161684, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161685[] = {q2_69288, Value(0.34), Value(0.9), made(SHAPE(1690), {Value(1.0)})}; call(line10_69276, undefined, t161685, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// macaque 60365
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69834 = c[0]; Value x_69835 = c[1]; Value y_69836 = c[2]; Value m3_69837 = c[3]; Value o_69838 = c[4]; 
return f1121(c2_69834, x_69835, y_69836, m3_69837, o_69838, get(G.KINDS4_1934, NM(3113), SITE(101190)), 0.0);
}
// function 61285
Value w11132(const Call& c) { (void)c;   const double mid6_70204 = num(c.fn->held_()[0]);  Value t_70226 = c[0]; 
return ({ Obj* t163420 = object(2); copyInto(t163420, t_70226); t163420->put(NM(476), ({ Obj* t163421 = object(3); copyInto(t163421, get(t_70226, NM(476), SITE(101784))); t163421->put(NM(7), Value(((2.0 * mid6_70204) - num(get(get(t_70226, NM(476), SITE(101785)), NM(7), SITE(101786)))))); t163421->put(NM(103), Value((-num(get(get(t_70226, NM(476), SITE(101787)), NM(103), SITE(101788)))))); Value{t163421}; })); Value{t163420}; });
}
// DRESS 61341
Value w11140(const Call& c) { (void)c;     Value q__70238 = c[0]; 
return Value(!!truthy(({ const Value t163429 = ({ const Value t163428 = ({ const Value t163427 = q__70238; !truthy(t163427) ? t163427 : get(q__70238, NM(140), SITE(101792)); }); !truthy(t163428) ? t163428 : get(q__70238, NM(124), SITE(101793)); }); !truthy(t163429) ? t163429 : Value(less(get(q__70238, NM(227), SITE(101794)), Value(1.1), 0)); })));
}
// function 61922
Value w11184(const Call& c) { (void)c;   const Value x02_70358 = c.fn->held_()[0]; const Value x12_70359 = c.fn->held_()[1];  Value y_70361 = c[0]; 
return listed({listed({x02_70358, y_70361}), listed({x12_70359, y_70361})});
}
// function 61961
Value w11190(const Call& c) { (void)c;   const Value x_70397 = c.fn->held_()[0]; const Value r4_70398 = c.fn->held_()[1];  Value a2_70399 = c[0]; 
return listed({listed({Value((num(x_70397) - (num(r4_70398) * std::cos(num(a2_70399))))), Value((num(r4_70398) - (num(r4_70398) * std::sin(num(a2_70399)))))}), listed({add(x_70397, Value((num(r4_70398) * std::cos(num(a2_70399))))), add(r4_70398, Value((num(r4_70398) * std::sin(num(a2_70399)))))})});
}
// roomOf 62742
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value world_70673 = c[0]; Value i_70674 = c[1]; 
Value R6_70675 = ({ const Value t164884 = G.made4_2087; ({ const Value t164885[] = {i_70674}; invoke(t164884, NM(75), SITE(102656), t164885, uint32_t(1)); }); });
if (({ Value t164886 = R6_70675; equal(t164886, ({ 0.0; undefined; })); })) {
{
Value s2_70676 = get(get(world_70673, NM(104), SITE(102657)), NM(779), SITE(102658)); Value rk_70677 = ({ const Value t164887[] = {get(get(world_70673, NM(104), SITE(102659)), NM(80), SITE(102660)), i_70674}; call(G.kindOf2_1303, undefined, t164887, uint32_t(2)); }); Value q2_70678 = (truthy(({ const Value t164902 = element(G.ROOMS_2064, rk_70677); truthy(t164902) ? t164902 : ({ Value t164900; t164900 = ({ const Value t164901 = s2_70676; if (t164901.none()) goto L164899; get(t164901, NM(636), SITE(102666)); }); L164899: t164900; }); })) ? ({ const Value t164893 = element(G.ROOMS_2064, rk_70677); truthy(t164893) ? t164893 : ({ Value t164889; t164889 = ({ const Value t164890 = s2_70676; const Value t164891 = get(t164890, NM(673), SITE(102661)); if (t164891.none()) goto L164888; ({ const Value t164892[] = {i_70674}; call(t164891, t164890, t164892, uint32_t(1)); }); }); L164888: t164889; }); }) : ({ const Value t164898 = ({ const Value t164897 = ({ Value t164895 = G.ROOMS2_2086; element(t164895, ({ const Value t164894[] = {get(get(world_70673, NM(104), SITE(102662)), NM(80), SITE(102663)), i_70674}; call(G.kindOf2_1303, undefined, t164894, uint32_t(2)); })); }); truthy(t164897) ? t164897 : ({ Value t164896 = G.ROOMS2_2086; element(t164896, get(i_70674, NM(256), SITE(102664))); }); }); truthy(t164898) ? t164898 : get(G.ROOMS2_2086, NM(779), SITE(102665)); }));
(void)({ const Value t164903 = G.made4_2087; ({ const Value t164904[] = {i_70674, (R6_70675 = (truthy(q2_70678) ? ({ Obj* t164905 = object(1); copyInto(t164905, q2_70678); Value{t164905}; }) : null))}; invoke(t164903, NM(76), SITE(102667), t164904, uint32_t(2)); }); });
}
}
return R6_70675;
}
// come 62901
Value w11255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_70740 = (equal(get(self, NM(1494), SITE(102868)), TX(1561)) || equal(get(self, NM(1494), SITE(102869)), TX(1387))); Value lane3_70741 = ((equal(get(get(self, NM(495), SITE(102870)), NM(83), SITE(102871)), TX(55)) || !(less(({ const Value t165147 = self; invoke(t165147, NM(61), SITE(102872), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_70740)) ? TX(1561) : TX(11862)); Value land2_70742 = get(get(get(self, NM(4), SITE(102873)), NM(104), SITE(102874)), NM(827), SITE(102875)); Value g_70743 = ({ const Value t165148 = self; ({ const Value t165149[] = {made(SHAPE(333), {lane3_70741, element(({ const Value t165150[] = {({ const Value t165159 = ({ const Value t165158 = ({ const Value t165157 = ({ const Value t165156 = ({ Value t165152; t165152 = ({ const Value t165153 = get(get(self, NM(4), SITE(102876)), NM(104), SITE(102877)); const Value t165154 = get(t165153, NM(634), SITE(102878)); if (t165154.none()) goto L165151; ({ const Value t165155[] = {get(self, NM(4), SITE(102879)), get(get(self, NM(495), SITE(102880)), NM(103), SITE(102881))}; call(t165154, t165153, t165155, uint32_t(2)); }); }); L165151: t165152; }); !truthy(t165156) ? t165156 : get(land2_70742, NM(1862), SITE(102882)); }); truthy(t165157) ? t165157 : get(land2_70742, NM(1516), SITE(102883)); }); truthy(t165158) ? t165158 : G.KINDS6_2096; }); ({ const Value t165160[] = {Value(function(w11256, "", 1, {}, 2))}; invoke(t165159, NM(70), SITE(102884), t165160, uint32_t(1)); }); }), ({ const Value t165161 = self; invoke(t165161, NM(61), SITE(102885), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165150, uint32_t(2)); }), 0.0)})}; invoke(t165148, NM(3124), SITE(102886), t165149, uint32_t(1)); }); });
if (truthy(g_70743)) {
(void)({ const bool t165163 = ({ const bool t165162 = true; set(g_70743, NM(761), Value(t165162), SITE(102887)); t165162; }); set(g_70743, NM(1390), Value(t165163), SITE(102888)); t165163; });
}
return g_70743;
}
// function 62938
Value w11271(const Call& c) { (void)c;     Value g2_70801 = c[0]; 
return Value(equal(get(g2_70801, NM(776), SITE(103047)), TX(1387)));
}
// reach4 63403
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value S44_70933 = c[0]; Value name_70934 = c[1]; 
Value w_70935 = ({ const Value t165809 = G.WIDE4_2121; ({ const Value t165810[] = {element(S44_70933, name_70934)}; invoke(t165809, NM(75), SITE(103597), t165810, uint32_t(1)); }); });
if (({ Value t165811 = w_70935; equal(t165811, ({ 0.0; undefined; })); })) {
{
(void)(w_70935 = Value(0.6));
for (Walk t165812(listed({element(S44_70933, name_70934), element(S44_70933, add(name_70934, TX(536)))})); t165812.next();) { Value l_70936 = t165812.now();
for (Walk t165813(({ const Value t165814 = l_70936; truthy(t165814) ? t165814 : Value(array()); })); t165813.next();) { Value g_70937 = t165813.now();
for (Walk t165815((truthy(get(g_70937, NM(51), SITE(103599))) ? get(g_70937, NM(51), SITE(103598)) : listed({g_70937}))); t165815.next();) { Value q2_70938 = t165815.now();
for (Walk t165816(q2_70938); t165816.next();) { Value p_70939 = t165816.now();
(void)(w_70935 = Value(({ Value t165817 = w_70935; double t165818 = (std::fabs(num(element(p_70939, 0.0))) + 0.02); Jmax(Jmax(num(t165817), t165818), (less(lengthOf(p_70939, SITE(103600)), Value(2.0), 1) ? (std::fabs(num(element(p_70939, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t165819 = G.WIDE4_2121; ({ const Value t165820[] = {element(S44_70933, name_70934), w_70935}; invoke(t165819, NM(76), SITE(103601), t165820, uint32_t(2)); }); });
}
}
return w_70935;
}
// busker 63680
Value w11318(const Call& c) { (void)c;     Value o_71006 = c[0]; 
return Value(function(w11319, "", 1, {o_71006}, 0));
}
// seats2 66262
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71076 = c[0]; 
return listed({listed({Value(({ Value t166443 = get(T6_71076, NM(7), SITE(104058)); (num(t166443) - G.SEAT2_2105); })), Value((G.TZ_2106 - 0.04)), Value(1.0)}), listed({({ Value t166444 = get(T6_71076, NM(7), SITE(104059)); add(t166444, Value(G.SEAT2_2105)); }), Value((G.TZ_2106 - 0.04)), Value((-1.0))}), listed({Value((({ Value t166445 = get(T6_71076, NM(7), SITE(104060)); (num(t166445) - G.SEAT2_2105); }) - 0.16)), Value((G.TZ_2106 + 0.42)), Value(1.0)}), listed({add(({ Value t166446 = get(T6_71076, NM(7), SITE(104061)); add(t166446, Value(G.SEAT2_2105)); }), Value(0.16)), Value((G.TZ_2106 + 0.42)), Value((-1.0))})});
}
// function 67388
static Sleeper g11366(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71128 = c.fn->held_()[0]; const Value a2_71126 = c.fn->held_()[1]; const Value b_71127 = c.fn->held_()[2];  
while (truthy(({ const Value t166615 = get(q2_71128, NM(220), SITE(104185)); !truthy(t166615) ? t166615 : Value(!truthy(get(a2_71126, NM(1135), SITE(104186)))); }))) {
{
(void)({ const bool t166617 = !!truthy(({ const Value t166616 = get(a2_71126, NM(1158), SITE(104187)); truthy(t166616) ? t166616 : get(a2_71126, NM(664), SITE(104188)); })); set(b_71127, NM(1158), Value(t166617), SITE(104189)); t166617; });
(void)({ const Value t166619 = ({ Value t166618 = get(a2_71126, NM(7), SITE(104190)); add(t166618, Value((num(get(a2_71126, NM(370), SITE(104191))) * 0.5))); }); set(b_71127, NM(7), t166619, SITE(104192)); t166619; });
(void)({ const double t166620 = (num(get(a2_71126, NM(493), SITE(104193))) - 0.05); set(b_71127, NM(493), Value(t166620), SITE(104194)); t166620; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71126, NM(1135), SITE(104195)))) {
(void)({ const bool t166621 = true; set(b_71127, NM(1135), Value(t166621), SITE(104196)); t166621; });
}
co_return undefined;
}
Value w11366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll5 68060
static Sleeper g11393(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71214 = c.fn->held_()[0]; const Value b_71215 = c.fn->held_()[1]; const Value S44_71212 = c.fn->held_()[2]; Value x_71217 = c[0]; Value end2_71218 = c[1]; 
(void)({ const Value t167274 = TX(2057); set(a2_71214, NM(723), t167274, SITE(104668)); t167274; });
(void)({ const Value t167275 = TX(2057); set(a2_71214, NM(361), t167275, SITE(104669)); t167275; });
double dir_71219 = (less(x_71217, get(a2_71214, NM(7), SITE(104670)), 0) ? (-1.0) : 1.0);
(void)({ const double t167277 = ({ const double t167276 = dir_71219; set(b_71215, NM(370), Value(t167276), SITE(104671)); t167276; }); set(a2_71214, NM(370), Value(t167277), SITE(104672)); t167277; });
while ((((num(x_71217) - num(get(a2_71214, NM(7), SITE(104673)))) * dir_71219) > 0.0)) {
{
Value dt_71220 = (co_await Rest{undefined});
if (truthy(({ const Value t167278 = get(S44_71212, NM(1083), SITE(104674)); ({ const Value t167279[] = {add(get(a2_71214, NM(7), SITE(104675)), Value((dir_71219 * 1.2))), get(a2_71214, NM(493), SITE(104676)), get(a2_71214, NM(7), SITE(104677)), get(a2_71214, NM(493), SITE(104678))}; invoke(t167278, NM(1147), SITE(104679), t167279, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t167280 = a2_71214; const Value t167282 = get(t167280, NM(7), SITE(104680)); const Value t167283 = add(t167282, Value(((dir_71219 * 3.4) * num(dt_71220)))); set(t167280, NM(7), t167283, SITE(104681)); t167283; });
(void)({ const Value t167284 = add(get(a2_71214, NM(7), SITE(104682)), Value((dir_71219 * 0.1))); set(b_71215, NM(7), t167284, SITE(104683)); t167284; });
}
}
co_return undefined;
}
Value w11393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// prop 69824
Value w11508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71592 = c[0]; Value t169255 = c[1]; if (t169255.undef()) t169255 = get(self, NM(7), SITE(106140)); Value x_71593 = t169255; Value t169256 = c[2]; if (t169256.undef()) t169256 = get(self, NM(493), SITE(106141)); Value z_71594 = t169256; Value t169257 = c[3]; if (t169257.undef()) t169257 = Value(object()); Value o_71595 = t169257; 
return ({ const Value t169258 = self; ({ const Value t169259[] = {({ Obj* t169260 = object(2); t169260->put(NM(1143), kind3_71592); copyInto(t169260, o_71595); Value{t169260}; }), x_71593, z_71594}; invoke(t169258, NM(716), SITE(106142), t169259, uint32_t(3)); }); });
}
// function 70177
Value w11561(const Call& c) { (void)c;     Value g_71738 = c[0]; 
return ({ const Value t169797 = get(g_71738, NM(1390), SITE(106687)); !truthy(t169797) ? t169797 : Value(!truthy(get(g_71738, NM(1135), SITE(106688)))); });
}
// direct 70233
Value w11570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71761 = c[0]; 
Value N8_71762 = get(self, NM(113), SITE(106750)); Value R6_71763 = get(self, NM(1383), SITE(106751)); Value E2_71764 = get(self, NM(746), SITE(106752)); Value G22_71765 = get(self, NM(1516), SITE(106753)); double k_71767 = std::sqrt(num(E2_71764));
Value M7_71768 = get(self, NM(2282), SITE(106754));
if ((!truthy(M7_71768) || (({ const Value t169870 = M7_71768; const Value t169872 = get(t169870, NM(174), SITE(106755)); const double t169873 = (num(t169872) - num(dt_71761)); set(t169870, NM(174), Value(t169873), SITE(106756)); t169873; }) < 0.0))) {
(void)(M7_71768 = ({ const Value t169875 = (truthy(({ const Value t169874 = M7_71768; !truthy(t169874) ? t169874 : Value(!truthy(get(M7_71768, NM(989), SITE(106757)))); })) ? made(SHAPE(1801), {Value(true), Value((f11571(35.0, 100.0, R6_71763) / k_71767))}) : made(SHAPE(1802), {Value(false), Value((f11571(60.0, 150.0, R6_71763) * k_71767)), Value((less(E2_71764, Value(0.3), 0) ? 1.0 : ((less(E2_71764, Value(0.8), 1) && less(call(R6_71763, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2282), t169875, SITE(106758)); t169875; }));
}
{ double i_71774 = 1.0;
for (; (i_71774 < 4.0); (i_71774 = (i_71774 + 1.0))) {
(void)({ const Value t169877 = N8_71762; const Value t169878 = Value(i_71774); const Value t169879 = element(t169877, t169878); const double t169880 = (num(t169879) - (num(dt_71761) * (0.4 + (0.6 * num(E2_71764))))); put(t169877, t169878, Value(t169880)); t169880; });
} }
Value on14_71769 = ({ const Value t169881 = self; invoke(t169881, NM(2483), SITE(106759), nullptr, uint32_t(0)); }); bool full_71770 = (less(on14_71769, get(self, NM(440), SITE(106760)), 3) || ({ Value t169883 = ({ const Value t169882 = self; invoke(t169882, NM(1394), SITE(106761), nullptr, uint32_t(0)); }); less(t169883, Value((2.0 + (5.0 * num(E2_71764)))), 1); }));
(void)({ const Value t169884 = self; const Value t169886 = get(t169884, NM(359), SITE(106762)); const double t169887 = (num(t169886) - (num(dt_71761) * (truthy(on14_71769) ? 1.0 : 1.7))); set(t169884, NM(359), Value(t169887), SITE(106763)); t169887; });
(void)({ const double t169888 = (3.1 / Jpow(num(E2_71764), 0.8)); set(G22_71765, NM(1154), Value(t169888), SITE(106764)); t169888; });
(void)({ const double t169889 = (less(E2_71764, Value(0.7), 1) ? 3.0 : 2.0); set(G22_71765, NM(3), Value(t169889), SITE(106765)); t169889; });
(void)({ const bool t169890 = (full_71770 || less(get(self, NM(359), SITE(106766)), Value(0.0), 1)); set(G22_71765, NM(2584), Value(t169890), SITE(106767)); t169890; });
if (truthy(({ const Value t169891 = get(G22_71765, NM(2584), SITE(106768)); truthy(t169891) ? t169891 : get(G22_71765, NM(2967), SITE(106769)); }))) {
return undefined;
}
Value odd3_71771 = ({ const Value t169892 = get(self, NM(3147), SITE(106770)); ({ const Value t169893[] = {Value(function(w11572, "", 1, {}, 2))}; invoke(t169892, NM(73), SITE(106771), t169893, uint32_t(1)); }); });
{ double r4_71776 = 3.0;
for (; (r4_71776 >= 0.0); (r4_71776 = (r4_71776 - 1.0))) {
{
if (truthy(({ const Value t169897 = ({ const double t169895 = r4_71776; !truthy(t169895) ? Value(t169895) : Value(less(element(N8_71762, r4_71776), Value(0.0), 1)); }); truthy(t169897) ? t169897 : ({ const bool t169896 = (r4_71776 > 1.0); !t169896 ? Value(t169896) : odd3_71771; }); }))) {
continue;
}
Value p_71777 = ({ const Value t169898 = self; ({ const Value t169899[] = {Value(r4_71776)}; invoke(t169898, NM(1128), SITE(106772), t169899, uint32_t(1)); }); });
if (!truthy(p_71777)) {
{
if (truthy(r4_71776)) {
(void)({ const double t169900 = 6.0; put(N8_71762, Value(r4_71776), Value(t169900)); t169900; });
}
continue;
}
}
if (truthy(r4_71776)) {
(void)({ double t169903 = r4_71776; ({ const Value t169902 = ({ Value t169901 = listed({Value(0.0), Value(f11571(110.0, 230.0, R6_71763)), Value(f11571(290.0, 560.0, R6_71763)), Value(f11571(760.0, 1300.0, R6_71763))}); element(t169901, r4_71776); }); put(N8_71762, Value(t169903), t169902); t169902; }); });
}
(void)({ const double t169904 = ((truthy(get(M7_71768, NM(989), SITE(106773))) ? f11571(25.0, 65.0, R6_71763) : f11571(13.0, 40.0, R6_71763)) / k_71767); set(self, NM(359), Value(t169904), SITE(106774)); t169904; });
(void)({ const bool t169905 = true; set(G22_71765, NM(2584), Value(t169905), SITE(106775)); t169905; });
(void)({ const Value t169906 = self; ({ const Value t169907[] = {p_71777, get(p_71777, NM(1044), SITE(106776))}; invoke(t169906, NM(1103), SITE(106777), t169907, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t169908 = 5.0; set(self, NM(359), Value(t169908), SITE(106778)); t169908; });
return undefined;
}
// function 70273
Value w11578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r4_71782 = c.fn->held_()[0]; const Value only2_71783 = c.fn->held_()[1];  Value p_71794 = c[0]; 
return ({ const Value t169997 = ({ const Value t169994 = ({ const bool t169991 = equal(get(p_71794, NM(61), SITE(106858)), r4_71782); !t169991 ? Value(t169991) : ({ const bool t169990 = !truthy(only2_71783); t169990 ? Value(t169990) : ({ const Value t169988 = only2_71783; ({ const Value t169989[] = {get(p_71794, NM(80), SITE(106859))}; invoke(t169988, NM(84), SITE(106860), t169989, uint32_t(1)); }); }); }); }); !truthy(t169994) ? t169994 : ({ const Value t169992 = self; ({ const Value t169993[] = {p_71794}; invoke(t169992, NM(3006), SITE(106861), t169993, uint32_t(1)); }); }); }); !truthy(t169997) ? t169997 : Value(!truthy(({ const Value t169995 = get(self, NM(3147), SITE(106862)); ({ const Value t169996[] = {Value(function(w11579, "", 1, {p_71794}, 2))}; invoke(t169995, NM(73), SITE(106863), t169996, uint32_t(1)); }); }))); });
}
// function 70454
Value w11623(const Call& c) { (void)c;   const Value K2_71952 = c.fn->held_()[0]; const Value a2_71950 = c.fn->held_()[1]; const Value X_71953 = c.fn->held_()[2]; const double m3_71954 = num(c.fn->held_()[3]);   
return ({ Value t170330 = ({ const Value t170322 = K2_71952; ({ const Value t170323[] = {X_71953, get(a2_71950, NM(493), SITE(107164))}; invoke(t170322, NM(592), SITE(107165), t170323, uint32_t(2)); }); }); f1916(K2_71952, a2_71950, t170330, ({ const Value t170324 = K2_71952; ({ const Value t170325[] = {({ Value t170329 = ({ const Value t170326 = get(K2_71952, NM(500), SITE(107166)); ({ const Value t170327[] = {X_71953}; invoke(t170326, NM(42), SITE(107167), t170327, uint32_t(1)); }); }); add(t170329, ({ const Value t170328 = get(a2_71950, NM(145), SITE(107168)); truthy(t170328) ? t170328 : Value(0.0); })); }), get(a2_71950, NM(493), SITE(107169))}; invoke(t170324, NM(593), SITE(107170), t170325, uint32_t(2)); }); }), m3_71954); });
}
// sack 72560
Value w11776(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2488;
}
// clamp 72585
Value w11796(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_2398;
}
// tileRow 72692
Value w11845(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2257)) {
(void)({ const Value t172184 = ({ Value t172183 = G.going_2261; if (!truthy(t172183)) { t172183 = call(G.tiles_7533, undefined, nullptr, uint32_t(0)); G.going_2261 = t172183; } t172183; }); invoke(t172184, NM(113), SITE(108494), nullptr, uint32_t(0)); });
}
return undefined;
}
// sc 73073
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73107 = c[0]; Value seed2_73108 = c[1]; Value ph_73109 = c[2]; 
Value r4_73110 = ({ const Value t172590[] = {seed2_73108, Value(14.0)}; call(G.dice3_2270, undefined, t172590, uint32_t(2)); }); Value l_73111 = Value(array()); double n3_73112 = std::ceil((num(W9_73107) * 1.8)); Value slope2_73113 = ({ const Value t172591[] = {Value((-0.05)), Value(0.05)}; call(r4_73110, undefined, t172591, uint32_t(2)); }); Value gap3_73114 = ({ const Value t172592[] = {Value(0.2), Value(0.9)}; call(r4_73110, undefined, t172592, uint32_t(2)); });
{ double i_73115 = 0.0;
for (; (i_73115 < n3_73112); (i_73115 = (i_73115 + 1.0))) {
{
double u_73116 = (num(({ double t172595 = i_73115; add(Value(t172595), ({ const Value t172594[] = {Value(0.05), Value(0.95)}; call(r4_73110, undefined, t172594, uint32_t(2)); })); })) / n3_73112); double e_73117 = Jpow(std::sin((M_PI * u_73116)), 0.7);
if (((std::fabs((u_73116 - num(gap3_73114))) < 0.05) && less(call(r4_73110, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73118 = ({ double t172597 = (0.3 + ((num(slope2_73113) * (u_73116 - 0.5)) * num(W9_73107))); add(Value(t172597), ({ const Value t172596[] = {Value((-0.07)), Value(0.1)}; call(r4_73110, undefined, t172596, uint32_t(2)); })); });
(void)({ const Value t172598 = l_73111; ({ const Value t172599[] = {listed({Value((num(W9_73107) * (0.09 + (0.82 * u_73116)))), y_73118, Value((num(({ const Value t172600[] = {Value(0.3), Value(0.9)}; call(r4_73110, undefined, t172600, uint32_t(2)); })) * (0.3 + (0.7 * e_73117)))), ({ const Value t172601[] = {Value(0.0), Value(0.1)}; call(r4_73110, undefined, t172601, uint32_t(2)); })})}; invoke(t172598, NM(2), SITE(108520), t172599, uint32_t(1)); }); });
if (less(call(r4_73110, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t172602 = l_73111; ({ const Value t172603[] = {listed({Value((num(W9_73107) * (0.12 + (0.76 * u_73116)))), add(y_73118, ({ const Value t172604[] = {Value(0.04), Value(0.2)}; call(r4_73110, undefined, t172604, uint32_t(2)); })), Value((num(({ const Value t172605[] = {Value(0.2), Value(0.5)}; call(r4_73110, undefined, t172605, uint32_t(2)); })) * e_73117)), ({ const Value t172606[] = {Value(0.02), Value(0.12)}; call(r4_73110, undefined, t172606, uint32_t(2)); })})}; invoke(t172602, NM(2), SITE(108521), t172603, uint32_t(1)); }); });
}
}
} }
return ({ const Value t172607[] = {W9_73107, l_73111, seed2_73108, ph_73109, made(SHAPE(1830), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7534, undefined, t172607, uint32_t(5)); });
}
// hook 73149
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73213 = c[0]; Value seed2_73214 = c[1]; Value ph_73215 = c[2]; 
Value r4_73216 = ({ const Value t172720[] = {seed2_73214, Value(19.0)}; call(G.dice3_2270, undefined, t172720, uint32_t(2)); }); Value l_73217 = Value(array()); double n3_73218 = Jround(((num(W9_73213) * 1.6) + 1.5)); double d_73219 = ({ call(r4_73216, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73220 = 0.0;
for (; (i_73220 < n3_73218); (i_73220 = (i_73220 + 1.0))) {
{
Value L5_73221 = ({ const Value t172722[] = {Value(0.5), Value(1.05)}; call(r4_73216, undefined, t172722, uint32_t(2)); }); double hx7_73222 = (num(W9_73213) * (0.1 + ((0.62 * num(({ double t172724 = i_73220; add(Value(t172724), ({ const Value t172723[] = {Value(0.1), Value(0.9)}; call(r4_73216, undefined, t172723, uint32_t(2)); })); }))) / n3_73218)));
(void)({ const Value t172725 = l_73217; ({ const Value t172726[] = {listed({Value(((d_73219 > 0.0) ? hx7_73222 : (num(W9_73213) - hx7_73222))), ({ const Value t172727[] = {Value(0.52), Value(0.82)}; call(r4_73216, undefined, t172727, uint32_t(2)); }), L5_73221, Value(({ Value t172729 = ({ const Value t172728[] = {Value(0.26), Value(0.44)}; call(r4_73216, undefined, t172728, uint32_t(2)); }); (num(t172729) * (0.5 + (0.5 * num(L5_73221)))); })), ({ const Value t172730[] = {Value(0.045), Value(0.085)}; call(r4_73216, undefined, t172730, uint32_t(2)); }), ({ const Value t172731[] = {Value(0.0), Value(9.0)}; call(r4_73216, undefined, t172731, uint32_t(2)); }), ({ const Value t172732[] = {Value(0.7), Value(1.0)}; call(r4_73216, undefined, t172732, uint32_t(2)); })})}; invoke(t172725, NM(2), SITE(108524), t172726, uint32_t(1)); }); });
}
} }
return Value(function(w11878, "", 2, {l_73217, ph_73215, Value(d_73219)}, 2));
}
// ac 73225
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73332 = c[0]; Value ph_73333 = c[1]; Value r4_73334 = c[2]; 
Value a2_73335 = ({ const Value t172848[] = {Value((-0.9)), Value(0.9)}; call(r4_73334, undefined, t172848, uint32_t(2)); }); double ca_73336 = std::cos(num(a2_73335)); double sa_73337 = std::sin(num(a2_73335)); Value k_73338 = ({ const Value t172849[] = {Value(4.2), Value(6.0)}; call(r4_73334, undefined, t172849, uint32_t(2)); }); Value s0_73339 = ({ const Value t172850[] = {s2_73332, Value(7.0)}; call(G.hash_268, undefined, t172850, uint32_t(2)); }); Value s1_73340 = ({ const Value t172851[] = {s2_73332, Value(8.0)}; call(G.hash_268, undefined, t172851, uint32_t(2)); });
return Value(function(w11890, "", 3, {s0_73339, s1_73340, ph_73333, Value(ca_73336), Value(sa_73337), k_73338}, 2));
}
// kind 74893
Value w11961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t173860 = ({ Value t173857; t173857 = ({ const Value t173859 = ({ Value t173858 = G.KINDS__2342; element(t173858, get(get(self, NM(484), SITE(109440)), NM(602), SITE(109441))); }); if (t173859.none()) goto L173856; element(t173859, 0.0); }); L173856: t173857; }); truthy(t173860) ? t173860 : TX(2); });
}
// twisters 75262
Value w11986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73880 = c[0]; Value o_73881 = c[1]; 
Value q2_73882 = get(self, NM(3184), SITE(109986));
bool on14_73883 = less(get(o_73881, NM(1458), SITE(109987)), Value(0.4), 1); Value r4_73884 = get(self, NM(1383), SITE(109988));
if (!truthy(q2_73882)) {
{
if (truthy(({ const Value t174456 = ({ const bool t174451 = !on14_73883; t174451 ? Value(t174451) : get(o_73881, NM(720), SITE(109989)); }); truthy(t174456) ? t174456 : Value((({ const Value t174452 = self; const Value t174454 = get(t174452, NM(3185), SITE(109990)); const double t174455 = (num(t174454) - num(dt_73880)); set(t174452, NM(3185), Value(t174455), SITE(109991)); t174455; }) > 0.0)); }))) {
return undefined;
}
bool near15_73888 = less(call(r4_73884, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_73889 = (near15_73888 ? ({ double t174457 = (210.0 + (160.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))); (t174457 + (3.0 * num(get(self, NM(296), SITE(109992))))); }) : ({ double t174458 = (480.0 + (700.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))); (t174458 + (5.0 * num(get(self, NM(296), SITE(109993))))); }));
(void)(q2_73882 = ({ const Value t174461 = made(SHAPE(1852), {Value(0.0), Value(z_73889), ({ Value t174460 = ({ Value t174459 = get(self, NM(103), SITE(109994)); add(t174459, Value(((0.14 + (0.16 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))) * z_73889))); }); add(t174460, Value((num(get(self, NM(296), SITE(109995))) * 1.5))); }), Value((near15_73888 ? (9.0 + (9.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_73884, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_73884, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_73884, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3184), t174461, SITE(109996)); t174461; }));
}
}
(void)({ const Value t174462 = q2_73882; const Value t174464 = get(t174462, NM(174), SITE(109997)); const Value t174465 = add(t174464, dt_73880); set(t174462, NM(174), t174465, SITE(109998)); t174465; });
double back6_73885 = ({ Value t174466 = get(self, NM(103), SITE(109999)); (num(t174466) - num(get(q2_73882, NM(477), SITE(110000)))); });
if ((((!on14_73883 || (back6_73885 > (num(get(q2_73882, NM(493), SITE(110001))) * 0.75))) || (back6_73885 < ((-num(get(q2_73882, NM(493), SITE(110002)))) * 1.6))) && (({ Value t174467 = get(q2_73882, NM(1083), SITE(110003)); (num(t174467) - num(get(q2_73882, NM(174), SITE(110004)))); }) > 9.0))) {
(void)({ Value t174469 = q2_73882; ({ const Value t174468 = add(get(q2_73882, NM(174), SITE(110005)), Value(9.0)); set(t174469, NM(1083), t174468, SITE(110006)); t174468; }); });
}
Value n3_73886 = ({ const Value t174470[] = {get(self, NM(492), SITE(110007)), Value(121.0), ({ double t174471 = (num(get(q2_73882, NM(174), SITE(110008))) / 14.0); add(Value(t174471), get(q2_73882, NM(492), SITE(110009))); })}; call(G.noise_269, undefined, t174470, uint32_t(3)); }); Value n22_73887 = ({ const Value t174472[] = {get(self, NM(492), SITE(110010)), Value(122.0), ({ double t174473 = (num(get(q2_73882, NM(174), SITE(110011))) / 9.0); add(Value(t174473), get(q2_73882, NM(492), SITE(110012))); })}; call(G.noise_269, undefined, t174472, uint32_t(3)); });
(void)({ const Value t174474 = q2_73882; const Value t174476 = get(t174474, NM(477), SITE(110013)); const Value t174477 = add(t174476, Value((num(({ double t174485 = ({ double t174479 = ({ double t174478 = (num(get(self, NM(296), SITE(110014))) * 0.85); (t174478 + (4.0 * num(get(q2_73882, NM(370), SITE(110015))))); }); (t174479 + (9.0 * num(n3_73886))); }); add(Value(t174485), ({ const Value t174480[] = {Value((({ double t174484 = ({ Value t174483 = ({ Value t174482 = get(self, NM(103), SITE(110016)); add(t174482, Value(({ Value t174481 = get(q2_73882, NM(493), SITE(110017)); (num(t174481) * (0.1 + (0.2 * num(n22_73887)))); }))); }); (num(t174483) - num(get(q2_73882, NM(477), SITE(110018)))); }); (t174484 / num(get(q2_73882, NM(493), SITE(110019)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(110020)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(110021))))))}; call(G.clamp4_264, undefined, t174480, uint32_t(3)); })); })) * num(dt_73880)))); set(t174474, NM(477), t174477, SITE(110022)); t174477; });
(void)({ Value t174489 = q2_73882; ({ const Value t174488 = ({ const Value t174486[] = {({ Value t174487 = get(q2_73882, NM(493), SITE(110023)); add(t174487, Value(((7.0 * num(n22_73887)) * num(dt_73880)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t174486, uint32_t(3)); }); set(t174489, NM(493), t174488, SITE(110024)); t174488; }); });
(void)({ Value t174494 = q2_73882; ({ const double t174493 = ({ Value t174492 = ({ const Value t174490[] = {get(q2_73882, NM(174), SITE(110025)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t174490, uint32_t(3)); }); (num(t174492) * (1.0 - num(({ const Value t174491[] = {get(q2_73882, NM(174), SITE(110026)), Value((num(get(q2_73882, NM(1083), SITE(110027))) - 9.0)), get(q2_73882, NM(1083), SITE(110028))}; call(G.ease_267, undefined, t174491, uint32_t(3)); })))); }); set(t174494, NM(125), Value(t174493), SITE(110029)); t174493; }); });
(void)({ Value t174497 = q2_73882; ({ const Value t174496 = ({ const Value t174495[] = {get(q2_73882, NM(174), SITE(110030)), Value((num(get(q2_73882, NM(1083), SITE(110031))) - 26.0)), Value((num(get(q2_73882, NM(1083), SITE(110032))) - 4.0))}; call(G.ease_267, undefined, t174495, uint32_t(3)); }); set(t174497, NM(162), t174496, SITE(110033)); t174496; }); });
(void)({ Value t174506 = q2_73882; ({ const Value t174505 = ({ Value t174504 = ({ const Value t174498 = get(q2_73882, NM(1965), SITE(110034)); truthy(t174498) ? t174498 : Value(0.0); }); add(t174504, Value(({ double t174503 = ({ double t174502 = ({ double t174500 = (num(n3_73886) * 0.9); (t174500 + ({ double t174499 = (0.5 * num(get(q2_73882, NM(370), SITE(110035)))); (t174499 * num(get(q2_73882, NM(245), SITE(110036)))); })); }); (t174502 - num(({ const Value t174501 = get(q2_73882, NM(1965), SITE(110037)); truthy(t174501) ? t174501 : Value(0.0); }))); }); (t174503 * (1.0 - std::exp(((-num(dt_73880)) / 3.0)))); }))); }); set(t174506, NM(1965), t174505, SITE(110038)); t174505; }); });
if (({ Value t174507 = get(q2_73882, NM(174), SITE(110039)); less(t174507, get(q2_73882, NM(1083), SITE(110040)), 1); })) {
{
(void)({ const Value t174508 = null; set(self, NM(3184), t174508, SITE(110041)); t174508; });
(void)({ const double t174509 = (9.0 + (26.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))); set(self, NM(3185), Value(t174509), SITE(110042)); t174509; });
}
}
return undefined;
}
// z 87896
double f12630(double u_77755) { 
return (96.0 + (280.0 * u_77755));
}
// behind2 87975
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77798 = c[0]; 
for (Walk t183571(get(K2_77798, NM(450), SITE(116243))); t183571.next();) { Value i_77799 = t183571.now();
if (equal(get(i_77799, NM(83), SITE(116244)), TX(616))) {
{
if (equal(get(i_77799, NM(478), SITE(116245)), TX(12338))) {
(void)({ const Value t183572[] = {K2_77798, i_77799, Value(7.0), Value(100.0)}; call(G.lift_2729, undefined, t183572, uint32_t(4)); });
}
}
}
}
return undefined;
}
// function 88646
Value w12722(const Call& c) { (void)c;     Value e_78112 = c[0]; 
return Value(less(get(get(e_78112, NM(501), SITE(116587)), NM(42), SITE(116588)), Value(1700.0), 0));
}
// boccia 88770
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78183 = c[0]; Value q2_78184 = c[1]; Value T6_78185 = c[2]; 
Value P15_78186 = f477(K2_78183, T6_78185, undefined);
(void)({ const Value t184205 = P15_78186; ({ const Value t184206[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t184205, NM(476), SITE(116655), t184206, uint32_t(5)); }); });
(void)({ const Value t184207 = P15_78186; ({ const Value t184208[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t184207, NM(210), SITE(116656), t184208, uint32_t(3)); }); });
for (Walk t184209(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t184209.next();) { const Value t184210 = listOf(t184209.now()); Value a2_78188 = element(t184210, 0.0); Value c2_78189 = element(t184210, 1.0);
(void)({ const Value t184211 = P15_78186; ({ const Value t184212[] = {a2_78188, Value(0.22), Value(0.11), c2_78189}; invoke(t184211, NM(349), SITE(116657), t184212, uint32_t(4)); }); });
}
(void)({ const Value t184213 = P15_78186; ({ const Value t184214[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1156}; invoke(t184213, NM(349), SITE(116658), t184214, uint32_t(4)); }); });
if (!truthy(({ const Value t184215[] = {K2_78183}; call(G.out4_2789, undefined, t184215, uint32_t(1)); }))) {
return undefined;
}
double u_78187 = Jmod(num(get(K2_78183, NM(502), SITE(116659))), 7.0);
(void)({ const Value t184216[] = {K2_78183, q2_78184, Value((-7.4)), made(SHAPE(1582), {((u_78187 < 1.2) ? TX(1413) : TX(500)), Value(1.0), Value(2.0), TX(12458)})}; call(G.one6_2792, undefined, t184216, uint32_t(4)); });
if (((u_78187 > 0.9) && (u_78187 < 3.0))) {
(void)({ const Value t184217 = P15_78186; ({ const Value t184218[] = {Value(((-6.6) + (9.6 * num(({ const Value t184219[] = {Value(u_78187), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t184219, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t184217, NM(349), SITE(116660), t184218, uint32_t(4)); }); });
}
{ double e_78190 = 0.0;
for (; (e_78190 < 3.0); (e_78190 = (e_78190 + 1.0))) {
(void)({ const Value t184221[] = {K2_78183, q2_78184, Value((6.4 + (e_78190 * 1.1))), made(SHAPE(1904), {Value((-1.0)), Value((truthy(double(i32(e_78190) & i32(1.0))) ? 2.0 : 0.0)), TX(12459), ((e_78190 == 2.0) ? TX(1389) : ({ 0.0; undefined; }))}), Value((e_78190 + 1.0))}; call(G.one6_2792, undefined, t184221, uint32_t(5)); });
} }
return undefined;
}
// function 90328
Value w12877(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78787 = c.fn->held_()[0]; const Value i_78788 = c.fn->held_()[1];   
return ({ const Value t185523[] = {K2_78787, i_78788, Value(3.4), Value((num(get(i_78788, NM(493), SITE(117384))) - 4.5)), Value(Jmod(num(get(i_78788, NM(492), SITE(117385))), 89.0)), made(SHAPE(1926), {TX(500), TX(1074)})}; call(G.people2_2861, undefined, t185523, uint32_t(6)); });
}
// car2 94968
Value w13282(const Call& c) { (void)c;     Value P15_80958 = c[0]; Value a2_80959 = c[1]; Value len3_80960 = c[2]; Value q2_80961 = c[3]; Value t191124 = c[4]; if (t191124.undef()) t191124 = Value(1.45); Value top3_80962 = t191124; Value t191125 = c[5]; if (t191125.undef()) t191125 = Value(object()); Value o_80963 = t191125; 
(void)({ const Value t191126 = P15_80958; ({ const Value t191127[] = {listed({listed({Value((num(a2_80959) - (num(len3_80960) / 2.0))), Value(0.35)}), listed({Value((num(a2_80959) - (num(len3_80960) / 2.0))), Value(0.85)}), listed({Value(((num(a2_80959) - (num(len3_80960) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_80959) - (num(len3_80960) * 0.33))), Value(1.02)}), listed({Value((num(a2_80959) - (num(len3_80960) * 0.24))), top3_80962}), listed({add(a2_80959, Value((num(len3_80960) * num(({ const Value t191128 = get(o_80963, NM(282), SITE(120844)); truthy(t191128) ? t191128 : Value(0.16); }))))), top3_80962}), listed({add(a2_80959, Value((num(len3_80960) * num(add(({ const Value t191129 = get(o_80963, NM(282), SITE(120845)); truthy(t191129) ? t191129 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_80959, Value((num(len3_80960) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_80959, Value((num(len3_80960) / 2.0))), Value(0.7)}), listed({add(a2_80959, Value((num(len3_80960) / 2.0))), Value(0.35)})}), q2_80961}; invoke(t191126, NM(562), SITE(120846), t191127, uint32_t(2)); }); });
(void)({ const Value t191130 = P15_80958; ({ const Value t191131[] = {listed({listed({Value((num(a2_80959) - (num(len3_80960) * 0.3))), Value(1.02)}), listed({Value((num(a2_80959) - (num(len3_80960) * 0.225))), Value((num(top3_80962) - 0.1))}), listed({add(a2_80959, Value((num(len3_80960) * (num(({ const Value t191132 = get(o_80963, NM(282), SITE(120847)); truthy(t191132) ? t191132 : Value(0.16); })) - 0.01)))), Value((num(top3_80962) - 0.1))}), listed({add(a2_80959, Value((num(len3_80960) * num(add(({ const Value t191133 = get(o_80963, NM(282), SITE(120848)); truthy(t191133) ? t191133 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t191130, NM(562), SITE(120849), t191131, uint32_t(2)); }); });
for (Walk t191134(listed({Value((((-num(len3_80960)) / 2.0) + 0.85)), Value(((num(len3_80960) / 2.0) - 0.95))})); t191134.next();) { Value b_80964 = t191134.now();
{
(void)({ const Value t191135 = P15_80958; ({ const Value t191136[] = {add(a2_80959, b_80964), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191135, NM(349), SITE(120850), t191136, uint32_t(4)); }); });
(void)({ const Value t191137 = P15_80958; ({ const Value t191138[] = {add(a2_80959, b_80964), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t191137, NM(349), SITE(120851), t191138, uint32_t(5)); }); });
}
}
(void)({ const Value t191139 = P15_80958; ({ const Value t191140[] = {add(a2_80959, Value((num(len3_80960) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191139, NM(133), SITE(120852), t191140, uint32_t(4)); }); });
(void)({ const Value t191141 = P15_80958; ({ const Value t191142[] = {Value((num(a2_80959) - (num(len3_80960) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191141, NM(133), SITE(120853), t191142, uint32_t(4)); }); });
return undefined;
}
// sunkcar 95033
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80997 = c[0]; Value q2_80998 = c[1]; Value T6_80999 = c[2]; 
Value P15_81000 = f477(K2_80997, T6_80999, made(SHAPE(272), {Value((less(({ const Value t191232 = T6_80999; ({ const Value t191233[] = {Value(1.0)}; invoke(t191232, NM(61), SITE(120908), t191233, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191234 = get(K2_80997, NM(186), SITE(120909)); invoke(t191234, NM(35), SITE(120910), nullptr, uint32_t(0)); });
(void)({ const Value t191235 = get(K2_80997, NM(186), SITE(120911)); invoke(t191235, NM(119), SITE(120912), nullptr, uint32_t(0)); });
(void)({ const Value t191236 = get(K2_80997, NM(186), SITE(120913)); ({ const Value t191237[] = {Value((num(get(T6_80999, NM(7), SITE(120914))) - 90.0)), Value((num(get(T6_80999, NM(8), SITE(120915))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t191236, NM(120), SITE(120916), t191237, uint32_t(4)); }); });
(void)({ const Value t191238 = get(K2_80997, NM(186), SITE(120917)); invoke(t191238, NM(121), SITE(120918), nullptr, uint32_t(0)); });
(void)({ const Value t191239 = get(K2_80997, NM(186), SITE(120919)); ({ const Value t191240[] = {get(T6_80999, NM(7), SITE(120920)), get(T6_80999, NM(8), SITE(120921))}; invoke(t191239, NM(187), SITE(120922), t191240, uint32_t(2)); }); });
(void)({ const Value t191241 = get(K2_80997, NM(186), SITE(120923)); ({ const Value t191242[] = {Value((0.16 * num(get(P15_81000, NM(370), SITE(120924)))))}; invoke(t191241, NM(279), SITE(120925), t191242, uint32_t(1)); }); });
(void)({ const Value t191243 = get(K2_80997, NM(186), SITE(120926)); ({ const Value t191244[] = {Value((-num(get(T6_80999, NM(7), SITE(120927))))), Value((-num(get(T6_80999, NM(8), SITE(120928)))))}; invoke(t191243, NM(187), SITE(120929), t191244, uint32_t(2)); }); });
(void)({ const Value t191245 = P15_81000; ({ const Value t191246[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t191245, NM(562), SITE(120930), t191246, uint32_t(2)); }); });
(void)({ const Value t191247 = P15_81000; ({ const Value t191248[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t191247, NM(562), SITE(120931), t191248, uint32_t(2)); }); });
(void)({ const Value t191249 = get(K2_80997, NM(186), SITE(120932)); invoke(t191249, NM(40), SITE(120933), nullptr, uint32_t(0)); });
(void)({ const Value t191250 = P15_81000; ({ const Value t191251[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t191252 = K2_80997; ({ const Value t191253[] = {({ const Value t191254 = K2_80997; ({ const Value t191255[] = {get(get(K2_80997, NM(207), SITE(120934)), NM(104), SITE(120935)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_80997, NM(207), SITE(120936)), NM(576), SITE(120937)))))}; invoke(t191254, NM(556), SITE(120938), t191255, uint32_t(3)); }); }), Value(0.5)}; invoke(t191252, NM(555), SITE(120939), t191253, uint32_t(2)); }); }), Value(1.4)}; invoke(t191250, NM(210), SITE(120940), t191251, uint32_t(3)); }); });
return undefined;
}
// balloons 95234
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81116 = c[0]; Value q2_81117 = c[1]; Value T6_81118 = c[2]; 
Value h0_81119 = get(K2_81116, NM(488), SITE(121101)); double calm2_81120 = ({ double t191521 = ({ Value t191517 = ({ const Value t191515[] = {h0_81119, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t191515, uint32_t(3)); }); (num(t191517) * (1.0 - num(({ const Value t191516[] = {h0_81119, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t191516, uint32_t(3)); })))); }); (t191521 + ({ Value t191520 = ({ const Value t191518[] = {h0_81119, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t191518, uint32_t(3)); }); (num(t191520) * (1.0 - num(({ const Value t191519[] = {h0_81119, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t191519, uint32_t(3)); })))); })); });
if ((calm2_81120 < 0.03)) {
return undefined;
}
(void)({ const Value t191522 = get(K2_81116, NM(186), SITE(121102)); const Value t191524 = get(t191522, NM(30), SITE(121103)); const double t191525 = (num(t191524) * calm2_81120); set(t191522, NM(30), Value(t191525), SITE(121104)); t191525; });
Value P15_81121 = f477(K2_81116, T6_81118, undefined); Value t_81122 = get(K2_81116, NM(502), SITE(121105));
{ Box* e_81123 = box(Value(0.0));
for (bool t191526 = false;; t191526 = true) { if (t191526) { e_81123 = box(e_81123->v); (e_81123->v = Value((num(e_81123->v) + 1.0)));
 } if (!less(e_81123->v, Value(6.0), 0)) break;
{
double a2_81125 = ({ double t191528 = ((-110.0) + (220.0 * num(f13313(1.0, q2_81117, e_81123)))); (t191528 + (9.0 * std::sin(num(({ double t191527 = (num(t_81122) * 0.03); add(Value(t191527), e_81123->v); }))))); }); double b_81126 = ({ double t191530 = (22.0 + (70.0 * num(f13313(2.0, q2_81117, e_81123)))); (t191530 + (3.0 * std::sin(({ double t191529 = (num(t_81122) * 0.08); (t191529 + (num(e_81123->v) * 2.0)); })))); }); double r4_81127 = (7.6 + (2.0 * num(f13313(3.0, q2_81117, e_81123)))); Value c1_81128 = ({ Value t191531 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t191531, e_81123->v); }); Value c2_81129 = ({ Value t191532 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t191532, Jmod(num(e_81123->v), 3.0)); });
Value L5_81130 = Value(array());
{ double k_81133 = 0.0;
for (; (k_81133 <= 14.0); (k_81133 = (k_81133 + 1.0))) {
{
double u_81134 = ((-0.62) + (((M_PI + 1.24) * k_81133) / 14.0));
(void)({ const Value t191534 = L5_81130; ({ const Value t191535[] = {listed({Value((a2_81125 + (r4_81127 * std::cos(u_81134)))), Value((b_81126 + ((r4_81127 * 1.04) * std::sin(u_81134))))})}; invoke(t191534, NM(2), SITE(121106), t191535, uint32_t(1)); }); });
}
} }
(void)({ const Value t191536 = L5_81130; ({ const Value t191537[] = {listed({Value((a2_81125 - (r4_81127 * 0.16))), Value((b_81126 - (r4_81127 * 1.28)))}), listed({Value((a2_81125 + (r4_81127 * 0.16))), Value((b_81126 - (r4_81127 * 1.28)))})}; invoke(t191536, NM(2), SITE(121107), t191537, uint32_t(2)); }); });
(void)({ const Value t191538 = P15_81121; ({ const Value t191539[] = {L5_81130, c1_81128}; invoke(t191538, NM(562), SITE(121108), t191539, uint32_t(2)); }); });
(void)({ const Value t191540 = P15_81121; ({ const Value t191541[] = {listed({listed({Value((a2_81125 - (r4_81127 * 0.36))), Value((b_81126 + (r4_81127 * 0.96)))}), listed({Value((a2_81125 + (r4_81127 * 0.36))), Value((b_81126 + (r4_81127 * 0.96)))}), listed({Value((a2_81125 + (r4_81127 * 0.44))), Value(b_81126)}), listed({Value((a2_81125 + (r4_81127 * 0.08))), Value((b_81126 - (r4_81127 * 1.26)))}), listed({Value((a2_81125 - (r4_81127 * 0.08))), Value((b_81126 - (r4_81127 * 1.26)))}), listed({Value((a2_81125 - (r4_81127 * 0.44))), Value(b_81126)})}), c2_81129, Value(false)}; invoke(t191540, NM(562), SITE(121109), t191541, uint32_t(3)); }); });
(void)({ const Value t191542 = P15_81121; ({ const Value t191543[] = {listed({listed({Value((a2_81125 + (r4_81127 * 0.4))), Value((b_81126 + (r4_81127 * 0.9)))}), listed({Value((a2_81125 + r4_81127)), Value(b_81126)}), listed({Value((a2_81125 + (r4_81127 * 0.7))), Value((b_81126 - (r4_81127 * 0.6)))}), listed({Value((a2_81125 + (r4_81127 * 0.16))), Value((b_81126 - (r4_81127 * 1.28)))}), listed({Value((a2_81125 + (r4_81127 * 0.7))), Value(b_81126)})}), Value(0.16)}; invoke(t191542, NM(215), SITE(121110), t191543, uint32_t(2)); }); });
(void)({ const Value t191544 = P15_81121; ({ const Value t191545[] = {listed({listed({listed({Value((a2_81125 - 0.8)), Value((b_81126 - (r4_81127 * 1.26)))}), listed({Value((a2_81125 - 0.6)), Value((b_81126 - (r4_81127 * 1.7)))})}), listed({listed({Value((a2_81125 + 0.8)), Value((b_81126 - (r4_81127 * 1.26)))}), listed({Value((a2_81125 + 0.6)), Value((b_81126 - (r4_81127 * 1.7)))})})}), get(P15_81121, NM(190), SITE(121111)), Value(0.7)}; invoke(t191544, NM(210), SITE(121112), t191545, uint32_t(3)); }); });
(void)({ const Value t191546 = P15_81121; ({ const Value t191547[] = {Value((a2_81125 - 0.8)), Value(((b_81126 - (r4_81127 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t191546, NM(476), SITE(121113), t191547, uint32_t(5)); }); });
double on14_81131 = (Jmax(0.0, (std::sin(({ double t191548 = (num(t_81122) * 0.5); (t191548 + (num(e_81123->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81131 > 0.02)) {
(void)({ const Value t191549 = P15_81121; ({ const Value t191550[] = {Value(a2_81125), Value((b_81126 - (r4_81127 * 1.1))), Value((r4_81127 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81131) * (0.4 + (0.6 * num(get(get(K2_81116, NM(207), SITE(121114)), NM(65), SITE(121115)))))))}; invoke(t191549, NM(572), SITE(121116), t191550, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// sheepdrive 95614
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81342 = c[0]; Value q2_81343 = c[1]; Value T6_81344 = c[2]; 
Value g_81345 = ({ const Value t192100[] = {K2_81342, Value(90.0), Value(1.0), Value((num(({ const Value t192101 = T6_81344; ({ const Value t192102[] = {Value(1.0)}; invoke(t192101, NM(61), SITE(121457), t192102, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192100, uint32_t(4)); }); Value d_81346 = ({ const Value t192103 = get(g_81345, NM(370), SITE(121458)); truthy(t192103) ? t192103 : Value(1.0); });
{ double e_81347 = 0.0;
for (; (e_81347 < 16.0); (e_81347 = (e_81347 + 1.0))) {
(void)({ const Value t192105 = K2_81342; ({ const Value t192106[] = {TX(1685), Value(({ Value t192110 = ({ Value t192107 = get(q2_81343, NM(103), SITE(121459)); add(t192107, get(g_81345, NM(7), SITE(121460))); }); (num(t192110) - (num(d_81346) * ({ double t192109 = (e_81347 * 1.15); (t192109 + (num(({ const Value t192108[] = {get(q2_81343, NM(495), SITE(121461)), Value(e_81347)}; call(G.hash_268, undefined, t192108, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192112 = get(q2_81343, NM(493), SITE(121462)); add(t192112, Value((num(({ const Value t192111[] = {get(q2_81343, NM(495), SITE(121463)), Value(e_81347), Value(2.0)}; call(G.hash_268, undefined, t192111, uint32_t(3)); })) * 2.4))); }), made(SHAPE(514), {d_81346, Value(({ double t192113 = (num(get(K2_81342, NM(502), SITE(121464))) * 4.0); (t192113 + (e_81347 * 1.7)); })), (truthy(Jmod(e_81347, 9.0)) ? TX(12925) : TX(1084)), TX(12926)})}; invoke(t192105, NM(1152), SITE(121465), t192106, uint32_t(4)); }); });
} }
(void)({ const Value t192114 = K2_81342; ({ const Value t192115[] = {TX(966), Value(({ Value t192117 = ({ Value t192116 = get(q2_81343, NM(103), SITE(121466)); add(t192116, get(g_81345, NM(7), SITE(121467))); }); (num(t192117) - (num(d_81346) * 20.6)); })), get(q2_81343, NM(493), SITE(121468)), made(SHAPE(514), {d_81346, Value((num(get(K2_81342, NM(502), SITE(121469))) * 7.0)), TX(12927), TX(12919)})}; invoke(t192114, NM(1152), SITE(121470), t192115, uint32_t(4)); }); });
(void)f2929(K2_81342, q2_81343, ({ Value t192118 = get(g_81345, NM(7), SITE(121471)); (num(t192118) - (num(d_81346) * 23.6)); }), d_81346, 1.0, T6_81344, MISSING);
return undefined;
}
// sh4 96228
Value f13430(Value q2_81816, double al_81817, Value K2_81763, Value i_81764, Value L5_81771, Value d_81770) { if (missing(al_81817)) al_81817 = 1.0; 
return ({ const Value t193282 = K2_81763; ({ const Value t193283[] = {({ const Value t193284 = K2_81763; ({ const Value t193285[] = {({ const Value t193286 = K2_81763; ({ const Value t193287[] = {({ const Value t193288 = K2_81763; ({ const Value t193289[] = {get(i_81764, NM(493), SITE(122190)), ({ const Value t193290 = L5_81771; ({ const Value t193291[] = {q2_81816}; invoke(t193290, NM(193), SITE(122191), t193291, uint32_t(1)); }); })}; invoke(t193288, NM(372), SITE(122192), t193289, uint32_t(2)); }); }), get(L5_81771, NM(104), SITE(122193)), Value(0.1)}; invoke(t193286, NM(556), SITE(122194), t193287, uint32_t(3)); }); }), q2_81816, Value((0.35 + (0.65 * num(d_81770))))}; invoke(t193284, NM(556), SITE(122195), t193285, uint32_t(3)); }); }), Value(al_81817)}; invoke(t193282, NM(555), SITE(122196), t193283, uint32_t(2)); }); });
}
// h4 96702
Value f13465(double q2_82058, Value i_82034, Box* e_82054, Value z_82040) { Globals& G = *now_; 
return ({ const Value t194010[] = {get(i_82034, NM(492), SITE(122612)), e_82054->v, add(add(Value(q2_82058), z_82040), Value(40.0))}; call(G.hash_268, undefined, t194010, uint32_t(3)); });
}
// window2 97685
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82429 = c[0]; Value P15_82430 = c[1]; Value x_82431 = c[2]; Value y_82432 = c[3]; Value w_82433 = c[4]; Value h4_82434 = c[5]; Value col_82435 = c[6]; Value s2_82436 = c[7]; Value lit8_82437 = c[8]; Value line10_82438 = c[9]; 
(void)({ const Value t194482 = P15_82430; ({ const Value t194483[] = {x_82431, y_82432, w_82433, h4_82434, col_82435, line10_82438}; invoke(t194482, NM(476), SITE(122792), t194483, uint32_t(6)); }); });
double a2_82439 = (less(lit8_82437, Value(0.0), 1) ? (num(lit8_82437) * num(({ const Value t194484 = get(K2_82429, NM(207), SITE(122793)); ({ const Value t194485[] = {({ const Value t194486[] = {s2_82436, Value(773.0)}; call(G.hash_268, undefined, t194486, uint32_t(2)); }), ({ const Value t194487[] = {s2_82436, Value(774.0)}; call(G.hash_268, undefined, t194487, uint32_t(2)); })}; invoke(t194484, NM(154), SITE(122794), t194485, uint32_t(2)); }); }))) : 0.0);
if ((a2_82439 > 0.01)) {
(void)({ const Value t194488 = P15_82430; ({ const Value t194489[] = {x_82431, y_82432, w_82433, h4_82434, ({ const Value t194490 = K2_82429; ({ const Value t194491[] = {G.WARM13_3086, Value((0.92 * a2_82439))}; invoke(t194490, NM(555), SITE(122795), t194491, uint32_t(2)); }); }), Value(false)}; invoke(t194488, NM(476), SITE(122796), t194489, uint32_t(6)); }); });
}
return undefined;
}
// smoke2 97781
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82450 = c[0]; Value P15_82451 = c[1]; Value x_82452 = c[2]; Value y_82453 = c[3]; Value t194507 = c[4]; if (t194507.undef()) t194507 = Value(9.0); Value tall2_82454 = t194507; Value t194508 = c[5]; if (t194508.undef()) t194508 = Value(0.22); Value a0_82455 = t194508; 
const Value t194509 = K2_82450; needObject(t194509); Value c2_82456 = get(t194509, NM(186), SITE(122807)); double w_82457 = ((-num(get(get(K2_82450, NM(501), SITE(122808)), NM(578), SITE(122809)))) * 0.25);
{ double j_82458 = 0.0;
for (; (j_82458 < 9.0); (j_82458 = (j_82458 + 1.0))) {
{
Value u_82459 = ({ Value t194511 = get(K2_82450, NM(502), SITE(122810)); f417(t194511, 0.09, j_82458, Value(9.0), undefined); });
(void)({ Value t194522 = ({ const Value t194512 = P15_82451; ({ const Value t194513[] = {({ Value t194515 = add(x_82452, Value((((w_82457 * num(u_82459)) * num(u_82459)) * 2.0))); add(t194515, Value((0.3 * num(({ const Value t194514[] = {Value(j_82458), Value(3.0), Value((num(get(K2_82450, NM(502), SITE(122811))) * 0.4))}; call(G.noise_269, undefined, t194514, uint32_t(3)); }))))); })}; invoke(t194512, NM(477), SITE(122812), t194513, uint32_t(1)); }); }); Value t194523 = ({ const Value t194516 = P15_82451; ({ const Value t194517[] = {add(y_82453, Value((num(u_82459) * num(tall2_82454))))}; invoke(t194516, NM(560), SITE(122813), t194517, uint32_t(1)); }); }); double t194524 = ({ double t194518 = (0.2 + (num(u_82459) * 1.1)); (t194518 * num(get(P15_82451, NM(302), SITE(122814)))); }); Value t194525 = ({ const Value t194519 = K2_82450; ({ const Value t194520[] = {get(get(K2_82450, NM(207), SITE(122815)), NM(579), SITE(122816)), G.WHITE12_3085, Value(0.3)}; invoke(t194519, NM(556), SITE(122817), t194520, uint32_t(3)); }); }); double t194526 = ({ double t194521 = (num(a0_82455) * 1.5); (t194521 * (1.0 - num(u_82459))); }); f425(c2_82456, t194522, t194523, t194524, t194525, Value(t194526), Value(j_82458)); });
}
} }
return undefined;
}
// some 97925
Value w13574(const Call& c) { (void)c;     Value T6_82508 = c[0]; Value n3_82509 = c[1]; Value a2_82510 = c[2]; Value b_82511 = c[3]; 
return Value(double(i32(num(add(a2_82510, Value(({ Value t194617 = ({ const Value t194615 = T6_82508; ({ const Value t194616[] = {n3_82509}; invoke(t194615, NM(61), SITE(122853), t194616, uint32_t(1)); }); }); (num(t194617) * ((num(b_82511) - num(a2_82510)) + 0.99)); }))))) | i32(0.0)));
}
// walkers 98169
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82738 = c[0]; Value q2_82739 = c[1]; Value T6_82740 = c[2]; 
Value n3_82741 = ({ const Value t194965[] = {T6_82740, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194965, uint32_t(4)); }); const Value t194967 = listOf(({ const Value t194966[] = {K2_82738, q2_82739, T6_82740, Value(34.0), Value(1.2)}; call(G.walkOf_3105, undefined, t194966, uint32_t(5)); })); Value X_82742 = element(t194967, 0.0); Value dir_82743 = element(t194967, 1.0); Value walk6_82744 = element(t194967, 2.0);
{ double j_82745 = 0.0;
for (; less(Value(j_82745), n3_82741, 0); (j_82745 = (j_82745 + 1.0))) {
{
double x_82746 = (num(X_82742) - ((num(dir_82743) * j_82745) * 1.15)); Value i_82747 = ({ Value t194969 = get(q2_82739, NM(495), SITE(123079)); add(t194969, Value((j_82745 * 7.0))); }); Value z_82748 = ({ Value t194970 = get(q2_82739, NM(493), SITE(123080)); add(t194970, Value((0.3 * double(i32(j_82745) & i32(1.0))))); }); Value w_82749 = ({ const Value t194971 = T6_82740; ({ const Value t194972[] = {Value((10.0 + j_82745))}; invoke(t194971, NM(61), SITE(123081), t194972, uint32_t(1)); }); });
if (less(w_82749, Value(0.6), 0)) {
{
(void)f2984(K2_82738, Value(x_82746), z_82748, i_82747, made(SHAPE(1530), {dir_82743, add(walk6_82744, Value(j_82745))}));
Value P15_82750 = ({ const Value t194973[] = {K2_82738, Value(x_82746), z_82748, get(T6_82740, NM(190), SITE(123082)), dir_82743}; call(G.spot_3091, undefined, t194973, uint32_t(5)); }); Value k_82751 = ({ const Value t194974 = T6_82740; ({ const Value t194975[] = {Value((20.0 + j_82745))}; invoke(t194974, NM(61), SITE(123083), t194975, uint32_t(1)); }); });
if (less(k_82751, Value(0.3), 0)) {
(void)({ const Value t194976[] = {P15_82750, ({ const Value t194977 = T6_82740; ({ const Value t194978[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t194977, NM(204), SITE(123084), t194978, uint32_t(1)); }); }), Value(1.78), ({ const Value t194979 = T6_82740; ({ const Value t194980[] = {({ Value t194981 = G.FRUIT2_3109; element(t194981, Jmod(j_82745, 5.0)); })}; invoke(t194979, NM(204), SITE(123085), t194980, uint32_t(1)); }); })}; call(G.basin_3102, undefined, t194976, uint32_t(4)); });
} else {
if (less(k_82751, Value(0.55), 0)) {
(void)({ const Value t194982[] = {P15_82750, ({ const Value t194983 = T6_82740; ({ const Value t194984[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t194983, NM(204), SITE(123086), t194984, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3103, undefined, t194982, uint32_t(3)); });
} else {
if (less(k_82751, Value(0.75), 0)) {
(void)({ const Value t194985[] = {P15_82750, ({ const Value t194986 = T6_82740; ({ const Value t194987[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t194986, NM(204), SITE(123087), t194987, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3104, undefined, t194985, uint32_t(3)); });
} else {
(void)({ const Value t194988 = P15_82750; ({ const Value t194989[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t194990 = T6_82740; ({ const Value t194991[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t194990, NM(204), SITE(123088), t194991, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82750, NM(302), SITE(123089))))))}; invoke(t194988, NM(210), SITE(123090), t194989, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t194992 = T6_82740; ({ const Value t194993[] = {Value((30.0 + j_82745))}; invoke(t194992, NM(61), SITE(123091), t194993, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t194994 = K2_82738; ({ const Value t194995[] = {Value((x_82746 - (num(dir_82743) * 0.8))), z_82748, ({ Obj* t194996 = object(4); copyInto(t194996, ({ const Value t194997 = K2_82738; ({ const Value t194998[] = {add(i_82747, Value(3.0))}; invoke(t194997, NM(631), SITE(123092), t194998, uint32_t(1)); }); })); t194996->put(NM(152), Value(0.6)); t194996->put(NM(370), dir_82743); t194996->put(NM(496), Value((num(walk6_82744) * 1.5))); Value{t194996}; })}; invoke(t194994, NM(505), SITE(123093), t194995, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t194999 = K2_82738; ({ const Value t195000[] = {Value(x_82746), z_82748, ({ Obj* t195001 = object(6); copyInto(t195001, ({ const Value t195002 = K2_82738; ({ const Value t195003[] = {i_82747}; invoke(t195002, NM(631), SITE(123094), t195003, uint32_t(1)); }); })); t195001->put(NM(370), dir_82743); t195001->put(NM(496), add(walk6_82744, Value(j_82745))); t195001->put(NM(297), Value((less(({ const Value t195004 = T6_82740; ({ const Value t195005[] = {Value((40.0 + j_82745))}; invoke(t195004, NM(61), SITE(123095), t195005, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t195001->put(NM(469), ({ const Value t195006[] = {K2_82738, i_82747}; call(G.shirtOf_3101, undefined, t195006, uint32_t(2)); })); t195001->put(NM(84), (less(({ const Value t195007 = T6_82740; ({ const Value t195008[] = {Value((41.0 + j_82745))}; invoke(t195007, NM(61), SITE(123096), t195008, uint32_t(1)); }); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t195001}; })}; invoke(t194999, NM(505), SITE(123097), t195000, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// charcoal 98333
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82863 = c[0]; Value q2_82864 = c[1]; Value T6_82865 = c[2]; 
Value P15_82866 = ({ const Value t195418[] = {K2_82863, q2_82864, T6_82865}; call(G.straight3_3097, undefined, t195418, uint32_t(3)); });
{ double e_82867 = 0.0;
for (; (e_82867 < 5.0); (e_82867 = (e_82867 + 1.0))) {
{
double a2_82868 = ((-1.8) + (e_82867 * 0.8)); double h4_82869 = (1.0 + (0.2 * num(({ const Value t195420 = T6_82865; ({ const Value t195421[] = {Value((e_82867 + 5.0))}; invoke(t195420, NM(61), SITE(123352), t195421, uint32_t(1)); }); }))));
(void)({ const Value t195422 = P15_82866; ({ const Value t195423[] = {listed({listed({Value((a2_82868 - 0.3)), Value(0.0)}), listed({Value((a2_82868 - 0.34)), Value((h4_82869 * 0.7))}), listed({Value((a2_82868 - 0.2)), Value(h4_82869)}), listed({Value((a2_82868 + 0.2)), Value(h4_82869)}), listed({Value((a2_82868 + 0.34)), Value((h4_82869 * 0.7))}), listed({Value((a2_82868 + 0.3)), Value(0.0)})}), ({ const Value t195424 = T6_82865; ({ const Value t195425[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t195424, NM(204), SITE(123353), t195425, uint32_t(1)); }); })}; invoke(t195422, NM(562), SITE(123354), t195423, uint32_t(2)); }); });
(void)({ const Value t195426 = P15_82866; ({ const Value t195427[] = {listed({listed({Value((a2_82868 - 0.2)), Value(h4_82869)}), listed({Value((a2_82868 - 0.1)), Value((h4_82869 + 0.2))}), listed({Value((a2_82868 + 0.12)), Value((h4_82869 + 0.2))}), listed({Value((a2_82868 + 0.2)), Value(h4_82869)})}), ({ const Value t195428 = T6_82865; ({ const Value t195429[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t195428, NM(204), SITE(123355), t195429, uint32_t(1)); }); })}; invoke(t195426, NM(562), SITE(123356), t195427, uint32_t(2)); }); });
}
} }
(void)({ const Value t195430[] = {K2_82863, ({ const Value t195431[] = {K2_82863, get(q2_82864, NM(495), SITE(123357)), Value((-1.3))}; call(G.day10_3080, undefined, t195431, uint32_t(3)); }), Value(function(w13655, "", 0, {K2_82863, q2_82864}, 2))}; call(G.show_3082, undefined, t195430, uint32_t(3)); });
return undefined;
}
// farm 98847
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83200 = c[0]; Value i_83201 = c[1]; Value T6_83202 = c[2]; 
if (!truthy(({ const Value t196450[] = {K2_83200, i_83201, Value((-50.0)), Value(50.0)}; call(G.wide2_3118, undefined, t196450, uint32_t(4)); }))) {
return undefined;
}
Value white2_83203 = ({ const Value t196451 = T6_83202; ({ const Value t196452[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196451, NM(559), SITE(124051), t196452, uint32_t(1)); }); }); Value th2_83204 = ({ const Value t196453 = T6_83202; ({ const Value t196454[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t196453, NM(559), SITE(124052), t196454, uint32_t(1)); }); }); Value lit8_83205 = ({ const Value t196455[] = {K2_83200, get(i_83201, NM(492), SITE(124053))}; call(G.inside6_3116, undefined, t196455, uint32_t(2)); }); Value P15_83206 = ({ const Value t196456[] = {K2_83200, i_83201, T6_83202}; call(G.at9_3117, undefined, t196456, uint32_t(3)); });
for (Walk t196457(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t196457.next();) { const Value t196458 = listOf(t196457.now()); Value a2_83208 = element(t196458, 0.0); Value h4_83209 = element(t196458, 1.0);
(void)({ Value t196459 = add(get(i_83201, NM(103), SITE(124054)), a2_83208); Value t196460 = add(get(i_83201, NM(493), SITE(124055)), Value(3.0)); Value t196461 = add(get(i_83201, NM(492), SITE(124056)), a2_83208); f2980(K2_83200, TX(13083), t196459, t196460, h4_83209, t196461, get(T6_83202, NM(559), SITE(124057)), undefined, undefined); });
}
(void)({ const Value t196462 = P15_83206; ({ const Value t196463[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83204}; invoke(t196462, NM(562), SITE(124058), t196463, uint32_t(2)); }); });
(void)({ const Value t196464 = P15_83206; ({ const Value t196465[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83203}; invoke(t196464, NM(476), SITE(124059), t196465, uint32_t(5)); }); });
for (Walk t196466(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t196466.next();) { Value x_83210 = t196466.now();
{
double c2_83211 = (truthy(x_83210) ? 0.8 : 1.15);
(void)({ const Value t196467 = P15_83206; ({ const Value t196468[] = {listed({listed({Value((num(x_83210) - (2.6 * c2_83211))), Value(3.0)}), listed({Value((num(x_83210) - (2.5 * c2_83211))), Value(4.0)}), listed({Value((num(x_83210) - (1.9 * c2_83211))), Value(4.3)}), listed({Value((num(x_83210) - (1.8 * c2_83211))), Value(5.4)}), listed({Value((num(x_83210) - (1.1 * c2_83211))), Value(5.7)}), listed({Value((num(x_83210) - (0.8 * c2_83211))), Value(6.8)}), listed({x_83210, Value(7.3)}), listed({add(x_83210, Value((0.8 * c2_83211))), Value(6.8)}), listed({add(x_83210, Value((1.1 * c2_83211))), Value(5.7)}), listed({add(x_83210, Value((1.8 * c2_83211))), Value(5.4)}), listed({add(x_83210, Value((1.9 * c2_83211))), Value(4.3)}), listed({add(x_83210, Value((2.5 * c2_83211))), Value(4.0)}), listed({add(x_83210, Value((2.6 * c2_83211))), Value(3.0)})}), white2_83203}; invoke(t196467, NM(562), SITE(124060), t196468, uint32_t(2)); }); });
(void)({ const Value t196469 = P15_83206; ({ const Value t196470[] = {Value((num(x_83210) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t196471 = K2_83200; ({ const Value t196472[] = {({ const Value t196473 = K2_83200; ({ const Value t196474[] = {({ const Value t196475 = get(K2_83200, NM(207), SITE(124061)); ({ const Value t196476[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t196475, NM(193), SITE(124062), t196476, uint32_t(1)); }); }), G.WARM13_3086, lit8_83205}; invoke(t196473, NM(556), SITE(124063), t196474, uint32_t(3)); }); })}; invoke(t196471, NM(555), SITE(124064), t196472, uint32_t(1)); }); })}; invoke(t196469, NM(476), SITE(124065), t196470, uint32_t(5)); }); });
}
}
for (Walk t196477(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t196477.next();) { Value x_83212 = t196477.now();
(void)({ const Value t196478 = P15_83206; ({ const Value t196479[] = {x_83212, Value(0.9), Value(1.1), Value(1.6), ({ const Value t196480 = K2_83200; ({ const Value t196481[] = {({ const Value t196482 = K2_83200; ({ const Value t196483[] = {({ const Value t196484 = get(K2_83200, NM(207), SITE(124066)); ({ const Value t196485[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t196484, NM(193), SITE(124067), t196485, uint32_t(1)); }); }), G.WARM13_3086, Value((less(({ const Value t196486 = T6_83202; ({ const Value t196487[] = {add(x_83212, Value(40.0))}; invoke(t196486, NM(61), SITE(124068), t196487, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83205)) : 0.0))}; invoke(t196482, NM(556), SITE(124069), t196483, uint32_t(3)); }); })}; invoke(t196480, NM(555), SITE(124070), t196481, uint32_t(1)); }); })}; invoke(t196478, NM(476), SITE(124071), t196479, uint32_t(5)); }); });
}
(void)({ const Value t196488 = P15_83206; ({ const Value t196489[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t196490 = T6_83202; ({ const Value t196491[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t196490, NM(559), SITE(124072), t196491, uint32_t(1)); }); })}; invoke(t196488, NM(476), SITE(124073), t196489, uint32_t(5)); }); });
(void)({ const Value t196492 = P15_83206; ({ const Value t196493[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t196494 = T6_83202; ({ const Value t196495[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t196494, NM(559), SITE(124074), t196495, uint32_t(1)); }); })}; invoke(t196492, NM(476), SITE(124075), t196493, uint32_t(5)); }); });
Value Q6_83207 = ({ const Value t196496[] = {K2_83200, i_83201, T6_83202, Value(42.0)}; call(G.at9_3117, undefined, t196496, uint32_t(4)); });
(void)({ const Value t196497[] = {K2_83200, Q6_83207, get(T6_83202, NM(559), SITE(124076)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3120, undefined, t196497, uint32_t(5)); });
(void)({ const Value t196498[] = {K2_83200, Q6_83207, get(T6_83202, NM(559), SITE(124077)), Value(2.6), Value(7.0)}; call(G.dam_3121, undefined, t196498, uint32_t(5)); });
{ double j_83213 = 0.0;
for (; (j_83213 < 6.0); (j_83213 = (j_83213 + 1.0))) {
(void)({ const Value t196500 = K2_83200; ({ const Value t196501[] = {TX(1685), Value(({ double t196502 = (num(get(i_83201, NM(103), SITE(124078))) - 44.0); (t196502 + (j_83213 * 2.4)); })), Value((num(get(i_83201, NM(493), SITE(124079))) - 2.0)), made(SHAPE(2058), {Value((truthy(double(i32(j_83213) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13079), TX(13079)})}; invoke(t196500, NM(1152), SITE(124080), t196501, uint32_t(4)); }); });
} }
(void)({ const Value t196503 = K2_83200; ({ const Value t196504[] = {made(SHAPE(520), {TX(1735), add(get(i_83201, NM(103), SITE(124081)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12867), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83201, NM(493), SITE(124082))) - 2.0)), get(get(K2_83200, NM(500), SITE(124083)), NM(42), SITE(124084))}; invoke(t196503, NM(1596), SITE(124085), t196504, uint32_t(3)); }); });
return undefined;
}
// pinnacles 99200
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83415 = c[0]; Value i_83416 = c[1]; Value T6_83417 = c[2]; 
if (!truthy(({ const Value t197193[] = {K2_83415, i_83416, Value((-200.0)), Value(200.0)}; call(G.wide2_3118, undefined, t197193, uint32_t(4)); }))) {
return undefined;
}
Value P15_83418 = ({ const Value t197194[] = {K2_83415, i_83416, T6_83417}; call(G.at9_3117, undefined, t197194, uint32_t(3)); }); Value rock3_83419 = ({ const Value t197195 = T6_83417; ({ const Value t197196[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t197195, NM(559), SITE(124584), t197196, uint32_t(1)); }); }); Value veg_83420 = ({ const Value t197197 = T6_83417; ({ const Value t197198[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t197197, NM(559), SITE(124585), t197198, uint32_t(1)); }); });
{ double e_83421 = 0.0;
for (; (e_83421 < 5.0); (e_83421 = (e_83421 + 1.0))) {
{
double x_83422 = ({ double t197202 = ((e_83421 - 2.0) * 62.0); (t197202 + (20.0 * num(({ const Value t197200 = T6_83417; ({ const Value t197201[] = {Value(e_83421)}; invoke(t197200, NM(61), SITE(124586), t197201, uint32_t(1)); }); })))); }); double h4_83423 = (80.0 + (110.0 * num(({ const Value t197203 = T6_83417; ({ const Value t197204[] = {Value((e_83421 + 5.0))}; invoke(t197203, NM(61), SITE(124587), t197204, uint32_t(1)); }); })))); double w_83424 = (22.0 + (14.0 * num(({ const Value t197205 = T6_83417; ({ const Value t197206[] = {Value((e_83421 + 10.0))}; invoke(t197205, NM(61), SITE(124588), t197206, uint32_t(1)); }); }))));
(void)({ const Value t197207 = P15_83418; ({ const Value t197208[] = {listed({listed({Value((x_83422 - (w_83424 * 1.9))), Value((-8.0))}), listed({Value((x_83422 - w_83424)), Value((h4_83423 * 0.34))}), listed({Value((x_83422 - (w_83424 * 0.8))), Value((h4_83423 * 0.7))}), listed({Value((x_83422 - (w_83424 * 0.46))), Value((h4_83423 * 0.93))}), listed({Value((x_83422 + (w_83424 * 0.1))), Value(h4_83423)}), listed({Value((x_83422 + (w_83424 * 0.56))), Value((h4_83423 * 0.9))}), listed({Value((x_83422 + (w_83424 * 0.8))), Value((h4_83423 * 0.62))}), listed({Value((x_83422 + (w_83424 * 1.1))), Value((h4_83423 * 0.3))}), listed({Value((x_83422 + (w_83424 * 2.0))), Value((-8.0))})}), rock3_83419}; invoke(t197207, NM(562), SITE(124589), t197208, uint32_t(2)); }); });
(void)({ const Value t197209 = P15_83418; ({ const Value t197210[] = {listed({listed({Value((x_83422 + (w_83424 * 0.1))), Value(h4_83423)}), listed({Value((x_83422 + (w_83424 * 0.56))), Value((h4_83423 * 0.9))}), listed({Value((x_83422 + (w_83424 * 0.8))), Value((h4_83423 * 0.62))}), listed({Value((x_83422 + (w_83424 * 1.1))), Value((h4_83423 * 0.3))}), listed({Value((x_83422 + (w_83424 * 0.5))), Value((h4_83423 * 0.3))}), listed({Value((x_83422 + (w_83424 * 0.3))), Value((h4_83423 * 0.66))})}), ({ const Value t197211[] = {K2_83415}; call(G.SKIRT_3114, undefined, t197211, uint32_t(1)); }), Value(false)}; invoke(t197209, NM(562), SITE(124590), t197210, uint32_t(3)); }); });
(void)({ const Value t197212 = P15_83418; ({ const Value t197213[] = {({ const Value t197214 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t197215[] = {Value(function(w13749, "", 1, {Value(x_83422), Value(w_83424), Value(h4_83423)}, 2))}; invoke(t197214, NM(16), SITE(124591), t197215, uint32_t(1)); }); }), ({ const Value t197216[] = {K2_83415}; call(G.SKIRT_3114, undefined, t197216, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83418, NM(302), SITE(124592))))))}; invoke(t197212, NM(210), SITE(124593), t197213, uint32_t(3)); }); });
(void)({ const Value t197217 = P15_83418; ({ const Value t197218[] = {listed({listed({Value((x_83422 - (w_83424 * 1.9))), Value((-8.0))}), listed({Value((x_83422 - (w_83424 * 1.1))), Value((h4_83423 * 0.3))}), listed({Value((x_83422 - (w_83424 * 0.3))), Value((h4_83423 * 0.2))}), listed({Value((x_83422 + (w_83424 * 0.4))), Value((h4_83423 * 0.32))}), listed({Value((x_83422 + (w_83424 * 1.1))), Value((h4_83423 * 0.26))}), listed({Value((x_83422 + (w_83424 * 2.0))), Value((-8.0))})}), veg_83420, Value(false)}; invoke(t197217, NM(562), SITE(124594), t197218, uint32_t(3)); }); });
(void)({ const Value t197219 = P15_83418; ({ const Value t197220[] = {listed({listed({Value((x_83422 - (w_83424 * 0.5))), Value((h4_83423 * 0.9))}), listed({Value((x_83422 - (w_83424 * 0.1))), Value((h4_83423 * 1.03))}), listed({Value((x_83422 + (w_83424 * 0.4))), Value((h4_83423 * 0.98))}), listed({Value((x_83422 + (w_83424 * 0.5))), Value((h4_83423 * 0.9))})}), veg_83420, Value(false)}; invoke(t197219, NM(562), SITE(124595), t197220, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100035
Value w13816(const Call& c) { (void)c;   const Value P15_83704 = c.fn->held_()[0]; const Value S44_83703 = c.fn->held_()[1]; const Value mat5_83705 = c.fn->held_()[2];   

{ double e_83712 = 0.0;
for (; (e_83712 < 4.0); (e_83712 = (e_83712 + 1.0))) {
(void)({ double t198027 = ((-1.2) + (e_83712 * 0.8)); f13817(t198027, 1.2, 0.95, ((e_83712 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_83704, S44_83703, mat5_83705); });
} }
{ double e_83713 = 0.0;
for (; (e_83713 < 5.0); (e_83713 = (e_83713 + 1.0))) {
(void)({ double t198029 = ((-1.7) + (e_83713 * 0.82)); f13817(t198029, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_83713) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_83704, S44_83703, mat5_83705); });
} }
return undefined;
}
// shoes 100171
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83773 = c[0]; 
const Value t198252 = S44_83773; needObject(t198252); Value P15_83774 = get(t198252, NM(876), SITE(125239)); Value mat5_83775 = get(t198252, NM(559), SITE(125240)); Value r4_83776 = get(t198252, NM(61), SITE(125241));
(void)({ const Value t198253 = P15_83774; ({ const Value t198254[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198255[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_83775, undefined, t198255, uint32_t(1)); })}; invoke(t198253, NM(562), SITE(125242), t198254, uint32_t(2)); }); });
(void)({ const Value t198256 = S44_83773; ({ const Value t198257[] = {Value(function(w13839, "", 0, {P15_83774, mat5_83775, S44_83773}, 2))}; invoke(t198256, NM(233), SITE(125243), t198257, uint32_t(1)); }); });
(void)({ const Value t198258[] = {S44_83773, Value((-0.7))}; call(G.seller_3152, undefined, t198258, uint32_t(2)); });
(void)({ const Value t198259[] = {S44_83773, listed({Value(1.2)})}; call(G.buyers_3153, undefined, t198259, uint32_t(2)); });
if (less(({ const Value t198260[] = {Value(9.0)}; call(r4_83776, undefined, t198260, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t198261[] = {S44_83773, Value(1.6), ({ const Value t198262 = S44_83773; ({ const Value t198263[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198262, NM(1128), SITE(125244), t198263, uint32_t(2)); }); })}; call(G.sunshade_7676, undefined, t198261, uint32_t(3)); });
}
return undefined;
}
// banana2 100707
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84073 = c[0]; 
Value m3_84074 = Value(array()); double n3_84075 = (2.0 + double(i32((num(({ const Value t198957[] = {s2_84073, Value(1.0)}; call(G.hash_268, undefined, t198957, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_84077 = 0.0;
for (; (q2_84077 < n3_84075); (q2_84077 = (q2_84077 + 1.0))) {
{
double x_84078 = ((q2_84077 - ((n3_84075 - 1.0) / 2.0)) * 0.3); double h4_84079 = (0.42 + (0.16 * num(({ const Value t198959[] = {s2_84073, Value(q2_84077), Value(2.0)}; call(G.hash_268, undefined, t198959, uint32_t(3)); }))));
(void)({ const Value t198960 = m3_84074; ({ const Value t198961[] = {({ const Value t198962[] = {Value((x_84078 * 0.7)), Value(0.0), Value(x_84078), Value(h4_84079), Value(0.05), Value(0.035)}; call(G.stick3_3184, undefined, t198962, uint32_t(6)); })}; invoke(t198960, NM(2), SITE(125628), t198961, uint32_t(1)); }); });
{ double i_84080 = 0.0;
for (; (i_84080 < 6.0); (i_84080 = (i_84080 + 1.0))) {
{
Value a2_84081 = ({ Value t198966 = ({ const Value t198964[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_84080 / 5.0))}; call(G.mix3_265, undefined, t198964, uint32_t(3)); }); add(t198966, Value((0.2 * (num(({ const Value t198965[] = {s2_84073, Value(q2_84077), Value(i_84080)}; call(G.hash_268, undefined, t198965, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t198967 = m3_84074; ({ const Value t198968[] = {({ const Value t198969[] = {Value(x_84078), Value(h4_84079), a2_84081, Value((0.42 + (0.12 * num(({ const Value t198970[] = {s2_84073, Value(i_84080), Value((q2_84077 + 5.0))}; call(G.hash_268, undefined, t198970, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_84081)))))), Value(0.1), Value(0.0)}; call(G.frond_3188, undefined, t198969, uint32_t(7)); })}; invoke(t198967, NM(2), SITE(125629), t198968, uint32_t(1)); }); });
}
} }
}
} }
Value g_84076 = ({ const Value t198971[] = {m3_84074}; call(G.many3_3183, undefined, t198971, uint32_t(1)); });
(void)({ const Value t198972 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_84076, NM(57), t198972, SITE(125630)); t198972; });
return g_84076;
}
// fern 100892
Value w13938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199215[] = {Value(5.0), ({ const Value t199216[] = {G.fern_3197}; call(G.mid3_3204, undefined, t199216, uint32_t(1)); })}; call(G.set7_3181, undefined, t199215, uint32_t(2)); });
}
// function 100892
Value w13948(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84234 = c[0]; 
return ({ const Value t199230[] = {add(s2_84234, Value(17.0))}; call(G.thicket_3201, undefined, t199230, uint32_t(1)); });
}
// x 101679
double f13975(Value v_84394, Value i_84354) { 
return (({ double t199581 = ((1.6 * std::sin(num(({ double t199580 = (num(v_84394) * 5.0); add(Value(t199580), get(i_84354, NM(492), SITE(125926))); })))) * num(v_84394)); (t199581 * (1.0 - num(v_84394))); }) * 2.0);
}
// function 103315
Value w14090(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_85371 = c.fn->held_()[0];  Value j_85374 = c[0]; 
return listed({Value((num(({ Value t202513 = add(j_85374, Value(0.5)); add(t202513, Value((0.3 * (num(({ const Value t202512[] = {sd_85371, Value(2300.0), j_85374}; call(G.hash_268, undefined, t202512, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t202514[] = {sd_85371, Value(2301.0), j_85374}; call(G.hash_268, undefined, t202514, uint32_t(3)); })))))});
}
// function 104466
Value w14149(const Call& c) { (void)c;   const Value K2_85827 = c.fn->held_()[0]; const Value i_85828 = c.fn->held_()[1];  Value X_85846 = c[0]; 
return ({ const Value t203941 = get(K2_85827, NM(104), SITE(128732)); ({ const Value t203942[] = {X_85846, get(i_85828, NM(493), SITE(128733))}; invoke(t203941, NM(81), SITE(128734), t203942, uint32_t(2)); }); });
}
// ring7 104471
Value f14152(double k_85875, Value c2_85850, Value sd_85859, Value i_85848, double zn_85857, double zf_85856, Value K2_85847, Value X_85855, Value H7_85858) { Globals& G = *now_; 
(void)({ const Value t204024 = c2_85850; invoke(t204024, NM(119), SITE(128789), nullptr, uint32_t(0)); });
{ double e_85876 = 0.0;
for (; (e_85876 <= 48.0); (e_85876 = (e_85876 + 1.0))) {
{
double g2_85877 = ({ double t204026 = (e_85876 / 48.0); (t204026 * G.TAU42_3249); }); double q2_85878 = (k_85875 * (1.0 + (0.1 * num(({ const Value t204027[] = {sd_85859, Value(double(i32(num(get(i_85848, NM(103), SITE(128790)))) | i32(0.0))), Value((((std::cos(g2_85877) * 1.7) + 9.0) + std::sin(g2_85877)))}; call(G.noise_269, undefined, t204027, uint32_t(3)); }))))); const Value t204030 = listOf(f14151(((std::cos(g2_85877) * 58.0) * q2_85878), ({ const Value t204028[] = {Value(zn_85857), Value(zf_85856), ({ const Value t204029[] = {Value((0.5 + ((0.5 * std::sin(g2_85877)) * q2_85878))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t204029, uint32_t(3)); })}; call(G.mix3_265, undefined, t204028, uint32_t(3)); }), K2_85847, X_85855, H7_85858)); Value x_85879 = element(t204030, 0.0); Value y_85880 = element(t204030, 1.0);
(void)({ const Value t204031 = c2_85850; const Value t204032 = element(t204031, (truthy(e_85876) ? TX(257) : TX(258))); ({ const Value t204033[] = {x_85879, y_85880}; call(t204032, t204031, t204033, uint32_t(2)); }); });
}
} }
(void)({ const Value t204034 = c2_85850; invoke(t204034, NM(277), SITE(128791), nullptr, uint32_t(0)); });
return undefined;
}
// function 104611
Value w14160(const Call& c) { (void)c;     const Value t204302 = listOf(c[0]); Value x_85960 = element(t204302, 0.0); Value b_85961 = element(t204302, 1.0); 
return listed({x_85960, Value(Jmax((-0.2), num(b_85961)))});
}
// oxcart 104792
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86081 = c[0]; Value q2_86082 = c[1]; Value T6_86083 = c[2]; 
double dir_86084 = (less(({ const Value t204609 = T6_86083; ({ const Value t204610[] = {Value(1.0)}; invoke(t204609, NM(61), SITE(129140), t204610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86085 = (Jmod((Jmod(({ double t204613 = (num(get(K2_86081, NM(502), SITE(129141))) * 1.0); (t204613 + (num(({ const Value t204611 = T6_86083; ({ const Value t204612[] = {Value(2.0)}; invoke(t204611, NM(61), SITE(129142), t204612, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86086 = add(get(q2_86082, NM(103), SITE(129143)), Value((dir_86084 * u_86085))); const Value t204615 = listOf(({ const Value t204614[] = {K2_86081, X_86086, get(q2_86082, NM(493), SITE(129144))}; call(G.foot4_3225, undefined, t204614, uint32_t(3)); })); Value x_86087 = element(t204615, 0.0); Value y_86088 = element(t204615, 1.0); Value m3_86089 = element(t204615, 2.0); Value P15_86090 = ({ const Value t204616[] = {K2_86081, x_86087, y_86088, m3_86089, get(T6_86083, NM(190), SITE(129145)), Value(dir_86084)}; call(G.pen5_3174, undefined, t204616, uint32_t(6)); }); Value f3_86091 = get(T6_86083, NM(204), SITE(129146)); Value a2_86092 = get(get(K2_86081, NM(186), SITE(129147)), NM(30), SITE(129148)); bool hay_86093 = less(({ const Value t204617 = T6_86083; ({ const Value t204618[] = {Value(3.0)}; invoke(t204617, NM(61), SITE(129149), t204618, uint32_t(1)); }); }), Value(0.55), 0); const Value t204619 = K2_86081; needObject(t204619); Value c2_86094 = get(t204619, NM(186), SITE(129150));
(void)({ const double t204621 = (num(a2_86092) * num(({ const Value t204620[] = {Value(std::fabs(u_86085)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204620, uint32_t(3)); }))); set(c2_86094, NM(30), Value(t204621), SITE(129151)); t204621; });
for (Walk t204622(listed({Value(1.0), Value(0.0)})); t204622.next();) { Value e_86096 = t204622.now();
(void)({ const Value t204623 = K2_86081; ({ const Value t204624[] = {TX(13183), add(X_86086, Value((dir_86084 * (2.7 + (num(e_86096) * 0.25))))), ({ Value t204625 = get(q2_86082, NM(493), SITE(129152)); add(t204625, Value((num(e_86096) * 0.9))); }), made(SHAPE(2085), {Value(dir_86084), add(Value((u_86085 * 1.5)), e_86096), (truthy(e_86096) ? TX(12541) : TX(13184)), add(Value((num(get(K2_86081, NM(502), SITE(129153))) * 1.2)), e_86096), TX(13185)})}; invoke(t204623, NM(1152), SITE(129154), t204624, uint32_t(4)); }); });
}
(void)({ const Value t204626 = P15_86090; ({ const Value t204627[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t204628[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86091, undefined, t204628, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86089))))}; invoke(t204626, NM(210), SITE(129155), t204627, uint32_t(3)); }); });
(void)({ const Value t204629 = P15_86090; ({ const Value t204630[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t204631[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86091, undefined, t204631, uint32_t(1)); })}; invoke(t204629, NM(476), SITE(129156), t204630, uint32_t(5)); }); });
if (hay_86093) {
(void)({ const Value t204632 = P15_86090; ({ const Value t204633[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t204634[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86091, undefined, t204634, uint32_t(1)); })}; invoke(t204632, NM(747), SITE(129157), t204633, uint32_t(2)); }); });
} else {
{
(void)({ const Value t204635 = P15_86090; ({ const Value t204636[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t204637[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86091, undefined, t204637, uint32_t(1)); }), Value(1.2)}; invoke(t204635, NM(210), SITE(129158), t204636, uint32_t(3)); }); });
{ double e_86097 = 0.0;
for (; (e_86097 < 2.0); (e_86097 = (e_86097 + 1.0))) {
{
(void)({ const Value t204639 = P15_86090; ({ const Value t204640[] = {listed({listed({Value(((-1.6) + (e_86097 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86097 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86097 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86097 * 0.8))), Value(1.0)})}), ({ const Value t204641[] = {({ Value t204642 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t204642, e_86097); })}; call(f3_86091, undefined, t204641, uint32_t(1)); })}; invoke(t204639, NM(562), SITE(129159), t204640, uint32_t(2)); }); });
(void)({ const Value t204643 = P15_86090; ({ const Value t204644[] = {Value(((-1.37) + (e_86097 * 0.8))), Value(1.9), Value(0.13), ({ const Value t204645[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86091, undefined, t204645, uint32_t(1)); })}; invoke(t204643, NM(349), SITE(129160), t204644, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t204646 = P15_86090; ({ const Value t204647[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t204648[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86091, undefined, t204648, uint32_t(1)); })}; invoke(t204646, NM(562), SITE(129161), t204647, uint32_t(2)); }); });
(void)({ const Value t204649 = P15_86090; ({ const Value t204650[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t204651[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86091, undefined, t204651, uint32_t(1)); })}; invoke(t204649, NM(349), SITE(129162), t204650, uint32_t(4)); }); });
(void)({ const Value t204652[] = {K2_86081, ({ const Value t204653 = P15_86090; ({ const Value t204654[] = {Value(1.1)}; invoke(t204653, NM(477), SITE(129163), t204654, uint32_t(1)); }); }), y_86088, m3_86089, Value(1.94), Value(0.25)}; call(G.cone4_3223, undefined, t204652, uint32_t(6)); });
double R6_86095 = 0.74;
(void)({ const Value t204655 = P15_86090; ({ const Value t204656[] = {Value((-0.5)), Value(R6_86095), Value(R6_86095), null, Value(true)}; invoke(t204655, NM(349), SITE(129164), t204656, uint32_t(5)); }); });
(void)({ const Value t204657 = P15_86090; ({ const Value t204658[] = {Value((-0.5)), Value(R6_86095), Value((R6_86095 - 0.1)), null, Value(true)}; invoke(t204657, NM(349), SITE(129165), t204658, uint32_t(5)); }); });
(void)({ const Value t204659 = P15_86090; ({ const Value t204660[] = {Value((-0.5)), Value(R6_86095), Value(0.13), ({ const Value t204661[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86091, undefined, t204661, uint32_t(1)); })}; invoke(t204659, NM(349), SITE(129166), t204660, uint32_t(4)); }); });
(void)({ const Value t204662 = P15_86090; ({ const Value t204663[] = {({ const Value t204664 = global(NM(122), SITE(129167)); ({ const Value t204665[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14173, "", 2, {Value(u_86085), Value(R6_86095)}, 2))}; invoke(t204664, NM(123), SITE(129168), t204665, uint32_t(2)); }); }), ({ const Value t204666[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86091, undefined, t204666, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86089))))}; invoke(t204662, NM(210), SITE(129169), t204663, uint32_t(3)); }); });
(void)({ const Value t204667 = a2_86092; set(c2_86094, NM(30), t204667, SITE(129170)); t204667; });
return undefined;
}
// seaweed 106032
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86732 = c[0]; Value i_86733 = c[1]; Value T6_86734 = c[2]; 
const Value t206422 = K2_86732; needObject(t206422); Value c2_86735 = get(t206422, NM(186), SITE(130199));
{ double j_86736 = 0.0;
for (; (j_86736 < 4.0); (j_86736 = (j_86736 + 1.0))) {
{
Value z_86737 = ({ Value t206424 = get(i_86733, NM(493), SITE(130200)); add(t206424, Value((j_86736 * 9.0))); }); double m3_86738 = ({ Value t206425 = get(K2_86732, NM(116), SITE(130201)); (num(t206425) / num(add(z_86737, get(K2_86732, NM(587), SITE(130202))))); }); Value y_86739 = ({ const Value t206426 = K2_86732; ({ const Value t206427[] = {Value(0.0), z_86737}; invoke(t206426, NM(593), SITE(130203), t206427, uint32_t(2)); }); });
(void)({ const Value t206428 = c2_86735; invoke(t206428, NM(119), SITE(130204), nullptr, uint32_t(0)); });
{ double e_86740 = (-14.0);
for (; (e_86740 <= 14.0); (e_86740 = (e_86740 + 1.0))) {
{
Value x_86741 = ({ const Value t206430 = K2_86732; ({ const Value t206431[] = {({ Value t206433 = ({ Value t206432 = get(i_86733, NM(103), SITE(130205)); add(t206432, Value((e_86740 * 3.0))); }); add(t206433, Value((double(i32(j_86736) & i32(1.0)) * 1.5))); }), z_86737}; invoke(t206430, NM(592), SITE(130206), t206431, uint32_t(2)); }); });
(void)({ const Value t206434 = c2_86735; ({ const Value t206435[] = {x_86741, y_86739}; invoke(t206434, NM(326), SITE(130207), t206435, uint32_t(2)); }); });
(void)({ const Value t206436 = c2_86735; ({ const Value t206437[] = {x_86741, Value((num(y_86739) - (0.7 * m3_86738)))}; invoke(t206436, NM(276), SITE(130208), t206437, uint32_t(2)); }); });
}
} }
(void)({ const Value t206440 = ({ const Value t206438 = T6_86734; ({ const Value t206439[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t206438, NM(559), SITE(130209), t206439, uint32_t(1)); }); }); set(c2_86735, NM(289), t206440, SITE(130210)); t206440; });
(void)({ const double t206441 = Jmax(0.8, (0.08 * m3_86738)); set(c2_86735, NM(290), Value(t206441), SITE(130211)); t206441; });
(void)({ const Value t206442 = c2_86735; invoke(t206442, NM(291), SITE(130212), nullptr, uint32_t(0)); });
(void)({ const Value t206443 = c2_86735; invoke(t206443, NM(119), SITE(130213), nullptr, uint32_t(0)); });
(void)({ const Value t206444 = c2_86735; ({ const Value t206445[] = {({ const Value t206446 = K2_86732; ({ const Value t206447[] = {Value((num(get(i_86733, NM(103), SITE(130214))) - 42.0)), z_86737}; invoke(t206446, NM(592), SITE(130215), t206447, uint32_t(2)); }); }), Value((num(y_86739) - (0.3 * m3_86738)))}; invoke(t206444, NM(326), SITE(130216), t206445, uint32_t(2)); }); });
(void)({ const Value t206448 = c2_86735; ({ const Value t206449[] = {({ const Value t206450 = K2_86732; ({ const Value t206451[] = {add(get(i_86733, NM(103), SITE(130217)), Value(42.0)), z_86737}; invoke(t206450, NM(592), SITE(130218), t206451, uint32_t(2)); }); }), Value((num(y_86739) - (0.3 * m3_86738)))}; invoke(t206448, NM(276), SITE(130219), t206449, uint32_t(2)); }); });
(void)({ const Value t206454 = ({ const Value t206452 = T6_86734; ({ const Value t206453[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t206452, NM(559), SITE(130220), t206453, uint32_t(1)); }); }); set(c2_86735, NM(289), t206454, SITE(130221)); t206454; });
(void)({ const double t206455 = Jmax(1.0, (0.24 * m3_86738)); set(c2_86735, NM(290), Value(t206455), SITE(130222)); t206455; });
(void)({ const Value t206456 = c2_86735; invoke(t206456, NM(291), SITE(130223), nullptr, uint32_t(0)); });
if ((less(({ const Value t206457[] = {K2_86732, ({ Value t206458 = get(i_86733, NM(492), SITE(130224)); add(t206458, Value(j_86736)); })}; call(G.day10_3080, undefined, t206457, uint32_t(2)); }), Value(0.4), 1) && (m3_86738 > 2.0))) {
{
double X_86742 = ({ double t206459 = (num(get(i_86733, NM(103), SITE(130225))) - 24.0); (t206459 + (j_86736 * 15.0)); }); Value q2_86743 = ({ const Value t206460 = T6_86734; ({ const Value t206461[] = {({ Value t206463 = G.STRONG_3088; element(t206463, Jmod(num(({ double t206462 = (j_86736 * 2.0); add(Value(t206462), get(i_86733, NM(492), SITE(130226))); })), 7.0)); })}; invoke(t206460, NM(559), SITE(130227), t206461, uint32_t(1)); }); }); Value P15_86744 = ({ const Value t206464[] = {K2_86732, ({ const Value t206465 = K2_86732; ({ const Value t206466[] = {Value(X_86742), z_86737}; invoke(t206465, NM(592), SITE(130228), t206466, uint32_t(2)); }); }), y_86739, Value(m3_86738), get(T6_86734, NM(49), SITE(130229)), Value((truthy(double(i32(j_86736) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t206464, uint32_t(6)); });
(void)({ const Value t206467 = P15_86744; ({ const Value t206468[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_86743}; invoke(t206467, NM(562), SITE(130230), t206468, uint32_t(2)); }); });
(void)({ const Value t206469 = P15_86744; ({ const Value t206470[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t206471 = T6_86734; ({ const Value t206472[] = {({ Value t206474 = G.STRONG_3088; element(t206474, Jmod(num(({ double t206473 = ((j_86736 * 2.0) + 3.0); add(Value(t206473), get(i_86733, NM(492), SITE(130231))); })), 7.0)); })}; invoke(t206471, NM(559), SITE(130232), t206472, uint32_t(1)); }); })}; invoke(t206469, NM(562), SITE(130233), t206470, uint32_t(2)); }); });
(void)({ const Value t206475 = P15_86744; ({ const Value t206476[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t206477 = T6_86734; ({ const Value t206478[] = {({ Value t206479 = G.STRONG_3088; element(t206479, Jmod((j_86736 + 5.0), 7.0)); })}; invoke(t206477, NM(559), SITE(130234), t206478, uint32_t(1)); }); })}; invoke(t206475, NM(349), SITE(130235), t206476, uint32_t(4)); }); });
(void)({ const Value t206480 = P15_86744; ({ const Value t206481[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t206482 = T6_86734; ({ const Value t206483[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206482, NM(559), SITE(130236), t206483, uint32_t(1)); }); }), Value(1.2)}; invoke(t206480, NM(210), SITE(130237), t206481, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// f3 106233
Value f14287(Value q2_86866, Value K2_86861) { 
return ({ const Value t206896 = K2_86861; ({ const Value t206897[] = {({ const Value t206898 = K2_86861; ({ const Value t206899[] = {({ const Value t206900 = get(K2_86861, NM(207), SITE(130477)); ({ const Value t206901[] = {q2_86866}; invoke(t206900, NM(193), SITE(130478), t206901, uint32_t(1)); }); }), get(get(K2_86861, NM(207), SITE(130479)), NM(104), SITE(130480)), Value((0.3 * num(get(get(K2_86861, NM(207), SITE(130481)), NM(65), SITE(130482)))))}; invoke(t206898, NM(556), SITE(130483), t206899, uint32_t(3)); }); })}; invoke(t206896, NM(555), SITE(130484), t206897, uint32_t(1)); }); });
}
// eve 106505
Value w14327(const Call& c) { (void)c;     Value e_87087 = c[0]; 
return Value((less(get(e_87087, NM(65), SITE(130857)), Value(0.35), 1) && less(get(get(e_87087, NM(501), SITE(130858)), NM(489), SITE(130859)), Value(0.2), 0)));
}
// species 106735
Value w14350(const Call& c) { (void)c;     Value r4_87198 = c[0]; 
return (less(r4_87198, Value(0.22), 0) ? listed({TX(2167), Value(5.0), Value(11.0)}) : (less(r4_87198, Value(0.4), 0) ? listed({TX(2228), Value(2.0), Value(4.6)}) : (less(r4_87198, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.7), Value(1.6)}))));
}
// species 107156
Value w14363(const Call& c) { (void)c;     Value r4_87211 = c[0]; 
return (less(r4_87211, Value(0.8), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// function 108350
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value e_87579 = c[0]; 
return ({ const Value t208436 = ({ const Value t208435[] = {e_87579}; call(G.day12_3383, undefined, t208435, uint32_t(1)); }); !truthy(t208436) ? t208436 : Value(less(get(get(e_87579, NM(501), SITE(131335)), NM(754), SITE(131336)), Value(0.1), 0)); });
}
// species 109074
Value w14503(const Call& c) { (void)c;     Value r4_87604 = c[0]; 
return (less(r4_87604, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// condos 109991
Value w14573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88000 = c[0]; Value i_88001 = c[1]; Value T6_88002 = c[2]; 
const Value t209363 = T6_88002; needObject(t209363); Value r4_88003 = get(t209363, NM(61), SITE(131898)); const Value t209364 = K2_88000; needObject(t209364); Value c2_88004 = get(t209364, NM(186), SITE(131899)); Value css12_88005 = get(t209364, NM(555), SITE(131900)); Value L5_88006 = get(t209364, NM(207), SITE(131901)); Value m3_88007 = get(T6_88002, NM(302), SITE(131902)); Value P15_88008 = ({ const Value t209365[] = {K2_88000, i_88001, T6_88002}; call(G.begin_3421, undefined, t209365, uint32_t(3)); }); Value l_88009 = Value(array());
{ double e_88010 = 0.0;
for (; (e_88010 < 11.0); (e_88010 = (e_88010 + 1.0))) {
{
double h4_88011 = ({ double t209368 = (26.0 + (92.0 * Jpow(num(({ const Value t209367[] = {get(i_88001, NM(492), SITE(131903)), Value(e_88010), Value(1.0)}; call(G.hash_268, undefined, t209367, uint32_t(3)); })), 1.4))); (t209368 * (1.0 - (0.05 * std::fabs((e_88010 - 5.0))))); }); double w_88012 = (14.0 + (12.0 * num(({ const Value t209369[] = {get(i_88001, NM(492), SITE(131904)), Value(e_88010), Value(2.0)}; call(G.hash_268, undefined, t209369, uint32_t(3)); })))); double x_88013 = ({ double t209371 = ((e_88010 - 5.5) * 21.0); (t209371 + (9.0 * num(({ const Value t209370[] = {get(i_88001, NM(492), SITE(131905)), Value(e_88010), Value(3.0)}; call(G.hash_268, undefined, t209370, uint32_t(3)); })))); });
(void)({ const Value t209372 = l_88009; ({ const Value t209373[] = {listed({({ const Value t209374[] = {get(i_88001, NM(492), SITE(131906)), Value(e_88010), Value(4.0)}; call(G.hash_268, undefined, t209374, uint32_t(3)); }), Value(x_88013), Value(w_88012), Value(h4_88011), Value(e_88010)})}; invoke(t209372, NM(2), SITE(131907), t209373, uint32_t(1)); }); });
}
} }
(void)({ const Value t209375 = l_88009; ({ const Value t209376[] = {Value(function(w14574, "", 2, {}, 2))}; invoke(t209375, NM(78), SITE(131908), t209376, uint32_t(1)); }); });
for (Walk t209377(l_88009); t209377.next();) { const Value t209378 = listOf(t209377.now()); Value k_88016 = element(t209378, 0.0); Value x_88017 = element(t209378, 1.0); Value w_88018 = element(t209378, 2.0); Value h4_88019 = element(t209378, 3.0); Value e_88020 = element(t209378, 4.0);
{
bool glass3_88021 = less(k_88016, Value(0.4), 0); Value q2_88022 = ({ const Value t209379 = T6_88002; ({ const Value t209380[] = {(glass3_88021 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t209381 = G.PASTEL_3414; element(t209381, Jmod(num(e_88020), 8.0)); }))}; invoke(t209379, NM(559), SITE(131909), t209380, uint32_t(1)); }); });
(void)({ const Value t209382 = P15_88008; ({ const Value t209383[] = {x_88017, Value((-2.0)), w_88018, add(h4_88019, Value(2.0)), q2_88022}; invoke(t209382, NM(476), SITE(131910), t209383, uint32_t(5)); }); });
if (less(k_88016, Value(0.7), 1)) {
(void)({ const Value t209384 = P15_88008; ({ const Value t209385[] = {add(x_88017, Value((num(w_88018) * 0.25))), h4_88019, Value((num(w_88018) * 0.5)), Value(5.0), q2_88022}; invoke(t209384, NM(476), SITE(131911), t209385, uint32_t(5)); }); });
} else {
if (less(k_88016, Value(0.5), 1)) {
(void)({ const Value t209386 = P15_88008; ({ const Value t209387[] = {listed({listed({x_88017, h4_88019}), listed({add(x_88017, Value((num(w_88018) * 0.5))), add(h4_88019, Value(9.0))}), listed({add(x_88017, w_88018), h4_88019})}), q2_88022}; invoke(t209386, NM(562), SITE(131912), t209387, uint32_t(2)); }); });
}
}
if (less(m3_88007, Value(0.5), 1)) {
(void)({ const Value t209388 = P15_88008; ({ const Value t209389[] = {({ const Value t209390 = global(NM(122), SITE(131913)); ({ const Value t209391[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_88019) / 6.0)) | i32(0.0))))}), Value(function(w14575, "", 2, {x_88017, w_88018}, 2))}; invoke(t209390, NM(123), SITE(131914), t209391, uint32_t(2)); }); }), ({ const Value t209392[] = {get(K2_88000, NM(49), SITE(131915)), Value(0.28)}; call(css12_88005, undefined, t209392, uint32_t(2)); }), Value(0.7)}; invoke(t209388, NM(210), SITE(131916), t209389, uint32_t(3)); }); });
}
if (less(get(L5_88006, NM(65), SITE(131917)), Value(0.01), 1)) {
{
double n3_88025 = Jmin(46.0, double(i32(((num(h4_88019) * num(w_88018)) / 26.0)) | i32(0.0)));
{ double v_88026 = 0.0;
for (; (v_88026 < n3_88025); (v_88026 = (v_88026 + 1.0))) {
{
Value on14_88027 = ({ const Value t209394 = L5_88006; ({ const Value t209395[] = {({ const Value t209396[] = {e_88020, Value(v_88026), Value(1.0)}; call(G.hash_268, undefined, t209396, uint32_t(3)); }), ({ const Value t209397[] = {e_88020, Value(v_88026), Value(2.0)}; call(G.hash_268, undefined, t209397, uint32_t(3)); })}; invoke(t209394, NM(154), SITE(131918), t209395, uint32_t(2)); }); });
if (less(on14_88027, Value(0.03), 0)) {
continue;
}
(void)({ const Value t209400 = ({ const Value t209398[] = {(less(({ const Value t209399[] = {e_88020, Value(v_88026), Value(5.0)}; call(G.hash_268, undefined, t209399, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3411), Value((0.85 * num(on14_88027)))}; call(css12_88005, undefined, t209398, uint32_t(2)); }); set(c2_88004, NM(27), t209400, SITE(131919)); t209400; });
(void)({ const Value t209401 = c2_88004; ({ const Value t209402[] = {({ const Value t209403 = P15_88008; ({ const Value t209404[] = {({ Value t209407 = add(x_88017, Value(1.5)); add(t209407, Value(({ double t209406 = (num(w_88018) - 3.0); (t209406 * num(({ const Value t209405[] = {e_88020, Value(v_88026), Value(3.0)}; call(G.hash_268, undefined, t209405, uint32_t(3)); }))); }))); })}; invoke(t209403, NM(477), SITE(131920), t209404, uint32_t(1)); }); }), ({ const Value t209408 = P15_88008; ({ const Value t209409[] = {Value((4.0 + ({ double t209411 = (num(h4_88019) - 6.0); (t209411 * num(({ const Value t209410[] = {e_88020, Value(v_88026), Value(4.0)}; call(G.hash_268, undefined, t209410, uint32_t(3)); }))); })))}; invoke(t209408, NM(560), SITE(131921), t209409, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t209401, NM(46), SITE(131922), t209402, uint32_t(4)); }); });
}
} }
if (less(k_88016, Value(0.5), 1)) {
(void)({ const Value t209412[] = {K2_88000, P15_88008, listed({listed({listed({x_88017, h4_88019}), listed({add(x_88017, w_88018), h4_88019})})}), ({ Value t209414 = G.NEON3_3169; element(t209414, ({ Value t209413 = G.TUBES_3416; element(t209413, Jmod(num(e_88020), 7.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t209412, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_88003; undefined; });
return undefined;
}
// function 110538
Value w14619(const Call& c) { (void)c;     Value __88376 = c[0]; Value e_88377 = c[1]; 
return listed({Value(((-9.6) + (num(e_88377) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88377)) & i32(1.0)))))});
}
// guardtower 110612
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88401 = c[0]; Value q2_88402 = c[1]; Value T6_88403 = c[2]; 
const Value t210858 = T6_88403; needObject(t210858); Value r4_88404 = get(t210858, NM(61), SITE(132763)); Value m3_88405 = get(t210858, NM(302), SITE(132764)); Value P15_88406 = ({ const Value t210859[] = {K2_88401, T6_88403}; call(G.small6_3422, undefined, t210859, uint32_t(2)); }); Value f3_88407 = get(T6_88403, NM(204), SITE(132765)); Value a2_88408 = ({ Value t210861 = G.SHADE_3417; element(t210861, double(i32((num(({ const Value t210860[] = {Value(1.0)}; call(r4_88404, undefined, t210860, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88409 = ({ Value t210863 = G.PASTEL_3414; element(t210863, double(i32((num(({ const Value t210862[] = {Value(2.0)}; call(r4_88404, undefined, t210862, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88410 = (less(get(get(K2_88401, NM(207), SITE(132766)), NM(65), SITE(132767)), Value(0.4), 0) && less(get(get(K2_88401, NM(501), SITE(132768)), NM(489), SITE(132769)), Value(0.4), 0));
(void)({ const Value t210864 = T6_88403; ({ const Value t210865[] = {get(T6_88403, NM(7), SITE(132770)), get(T6_88403, NM(8), SITE(132771)), Value(2.4)}; invoke(t210864, NM(239), SITE(132772), t210865, uint32_t(3)); }); });
(void)({ const Value t210866 = P15_88406; ({ const Value t210867[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t210868[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88407, undefined, t210868, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88405))))}; invoke(t210866, NM(210), SITE(132773), t210867, uint32_t(3)); }); });
(void)({ const Value t210869 = P15_88406; ({ const Value t210870[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t210871[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88407, undefined, t210871, uint32_t(1)); })}; invoke(t210869, NM(476), SITE(132774), t210870, uint32_t(5)); }); });
(void)({ const Value t210872 = P15_88406; ({ const Value t210873[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t210874[] = {b_88409}; call(f3_88407, undefined, t210874, uint32_t(1)); })}; invoke(t210872, NM(476), SITE(132775), t210873, uint32_t(5)); }); });
{ double e_88411 = 0.0;
for (; (e_88411 < 3.0); (e_88411 = (e_88411 + 1.0))) {
(void)({ const Value t210876 = P15_88406; ({ const Value t210877[] = {Value(((-1.3) + (e_88411 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t210878[] = {a2_88408}; call(f3_88407, undefined, t210878, uint32_t(1)); }), Value(false)}; invoke(t210876, NM(476), SITE(132776), t210877, uint32_t(6)); }); });
} }
(void)({ const Value t210879 = P15_88406; ({ const Value t210880[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t210881 = K2_88401; ({ const Value t210882[] = {({ const Value t210883 = K2_88401; ({ const Value t210884[] = {({ const Value t210885 = get(K2_88401, NM(207), SITE(132777)); ({ const Value t210886[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t210885, NM(193), SITE(132778), t210886, uint32_t(1)); }); }), get(get(K2_88401, NM(207), SITE(132779)), NM(104), SITE(132780)), Value(0.3)}; invoke(t210883, NM(556), SITE(132781), t210884, uint32_t(3)); }); })}; invoke(t210881, NM(555), SITE(132782), t210882, uint32_t(1)); }); }), Value(true)}; invoke(t210879, NM(476), SITE(132783), t210880, uint32_t(6)); }); });
if (less(({ const Value t210887[] = {Value(3.0)}; call(r4_88404, undefined, t210887, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t210888 = P15_88406; ({ const Value t210889[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t210890[] = {a2_88408}; call(f3_88407, undefined, t210890, uint32_t(1)); })}; invoke(t210888, NM(562), SITE(132784), t210889, uint32_t(2)); }); });
 } else { (void)({ const Value t210891 = P15_88406; ({ const Value t210892[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t210893[] = {a2_88408}; call(f3_88407, undefined, t210893, uint32_t(1)); })}; invoke(t210891, NM(562), SITE(132785), t210892, uint32_t(2)); }); });
 }
(void)({ const Value t210894 = P15_88406; ({ const Value t210895[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88403, NM(190), SITE(132786))}; invoke(t210894, NM(210), SITE(132787), t210895, uint32_t(2)); }); });
(void)({ const Value t210896 = P15_88406; ({ const Value t210897[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88401, NM(502), SITE(132788))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t210898[] = {(less(({ const Value t210899[] = {Value(4.0)}; call(r4_88404, undefined, t210899, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88407, undefined, t210898, uint32_t(1)); }), Value(false)}; invoke(t210896, NM(562), SITE(132789), t210897, uint32_t(3)); }); });
if (day_2_88410) {
{
const Value t210904 = listOf(listed({({ const Value t210900 = P15_88406; ({ const Value t210901[] = {Value(1.7)}; invoke(t210900, NM(477), SITE(132790), t210901, uint32_t(1)); }); }), ({ const Value t210902 = P15_88406; ({ const Value t210903[] = {Value(1.8)}; invoke(t210902, NM(560), SITE(132791), t210903, uint32_t(1)); }); })})); Value x_88412 = element(t210904, 0.0); Value y_88413 = element(t210904, 1.0);
(void)({ x_88412; undefined; });
(void)({ y_88413; undefined; });
(void)({ const Value t210905 = P15_88406; ({ const Value t210906[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t210907[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88407, undefined, t210907, uint32_t(1)); }), Value(false)}; invoke(t210905, NM(476), SITE(132792), t210906, uint32_t(6)); }); });
(void)({ const Value t210908 = P15_88406; ({ const Value t210909[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t210910[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88407, undefined, t210910, uint32_t(1)); }), Value(false)}; invoke(t210908, NM(349), SITE(132793), t210909, uint32_t(5)); }); });
}
}
(void)({ const Value t210911 = P15_88406; ({ const Value t210912[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t210913[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88407, undefined, t210913, uint32_t(1)); })}; invoke(t210911, NM(562), SITE(132794), t210912, uint32_t(2)); }); });
return undefined;
}
// whitebirds 110978
Value w14664(const Call& c) { (void)c;     Value K2_88701 = c[0]; Value q2_88702 = c[1]; Value T6_88703 = c[2]; 
double n3_88704 = (5.0 + double(i32((num(({ const Value t211697 = T6_88703; ({ const Value t211698[] = {Value(1.0)}; invoke(t211697, NM(61), SITE(133324), t211698, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_88705 = 0.0;
for (; (j_88705 < n3_88704); (j_88705 = (j_88705 + 1.0))) {
(void)({ const Value t211700 = K2_88701; ({ const Value t211701[] = {(less(({ const Value t211702 = T6_88703; ({ const Value t211703[] = {Value((40.0 + j_88705))}; invoke(t211702, NM(61), SITE(133325), t211703, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13142) : TX(1015)), ({ Value t211706 = get(q2_88702, NM(103), SITE(133326)); add(t211706, Value(((num(({ const Value t211704 = T6_88703; ({ const Value t211705[] = {Value((3.0 + j_88705))}; invoke(t211704, NM(61), SITE(133327), t211705, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t211709 = get(q2_88702, NM(493), SITE(133328)); (num(t211709) - (3.0 * num(({ const Value t211707 = T6_88703; ({ const Value t211708[] = {Value((14.0 + j_88705))}; invoke(t211707, NM(61), SITE(133329), t211708, uint32_t(1)); }); })))); })), made(SHAPE(1931), {Value((less(({ const Value t211710 = T6_88703; ({ const Value t211711[] = {Value((24.0 + j_88705))}; invoke(t211710, NM(61), SITE(133330), t211711, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13428)})}; invoke(t211700, NM(1152), SITE(133331), t211701, uint32_t(4)); }); });
} }
return undefined;
}
// S_3 111142
Value f14686(Value l_88857, double k_88854) { 
return ({ const Value t212139 = l_88857; ({ const Value t212140[] = {Value(function(w14687, "", 1, {Value(k_88854)}, 2))}; invoke(t212139, NM(16), SITE(133634), t212140, uint32_t(1)); }); });
}
// mat5 111401
Value f14698(Value q2_88901, Value K2_88891, Value T6_88894) { 
return ({ const Value t212306 = K2_88891; ({ const Value t212307[] = {({ const Value t212308 = T6_88894; ({ const Value t212309[] = {q2_88901}; invoke(t212308, NM(876), SITE(133759), t212309, uint32_t(1)); }); })}; invoke(t212306, NM(555), SITE(133760), t212307, uint32_t(1)); }); });
}
Value w14698(const Call& c) { (void)c; const Value K2_88891 = c.fn->held_()[0]; const Value T6_88894 = c.fn->held_()[1]; return Value(f14698(c[0], K2_88891, T6_88894)); }
// harbour 111647
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value X_89031 = c[0]; Value z_89032 = c[1]; Value base11_89033 = c[2]; Value k_89034 = c[3]; Value sd_89035 = c[4]; Value w_89036 = c[5]; Value land2_89037 = c[6]; 
(void)({ const Value t212563 = land2_89037; ({ const Value t212564[] = {X_89031, Value(1000000000.0), Value(0.0)}; invoke(t212563, NM(622), SITE(133902), t212564, uint32_t(3)); }); });
Value shore6_89038 = ({ const Value t212565[] = {land2_89037, X_89031, Value((num(({ const Value t212566[] = {sd_89035, X_89031}; call(G.SHORE_3178, undefined, t212566, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_3497, undefined, t212565, uint32_t(4)); }); Value n3_89039 = ({ const Value t212567[] = {sd_89035, k_89034, X_89031, z_89032}; call(G.roll4_3495, undefined, t212567, uint32_t(4)); });
if (less(z_89032, shore6_89038, 0)) {
return ({ Value t212572 = ({ const Value t212568[] = {Value((num(base11_89033) - 0.6)), ({ const Value t212569[] = {Value(Jmax(2.2, (num(base11_89033) - 3.0))), Value(1.0), ({ const Value t212570[] = {z_89032, Value(58.0), shore6_89038}; call(G.ease_267, undefined, t212570, uint32_t(3)); })}; call(G.mix3_265, undefined, t212569, uint32_t(3)); }), ({ const Value t212571[] = {z_89032, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t212571, uint32_t(3)); })}; call(G.mix3_265, undefined, t212568, uint32_t(3)); }); add(t212572, Value((0.2 * num(n3_89039)))); });
}
return Value(((less(z_89032, Value(2600.0), 1) && less(({ const Value t212573[] = {sd_89035, add(k_89034, Value(200.0)), Value((num(X_89031) / ((num(z_89032) * 0.3) + 700.0)))}; call(G.noise_269, undefined, t212573, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_89032))) : (-8.0)));
}
// buildsite 112360
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89196 = c[0]; Value i_89197 = c[1]; Value T6_89198 = c[2]; 
Value P15_89199 = ({ const Value t212989[] = {K2_89196, i_89197, T6_89198}; call(G.PT3_3485, undefined, t212989, uint32_t(3)); }); const Value t212990 = T6_89198; needObject(t212990); Value mat5_89200 = get(t212990, NM(559), SITE(134131)); Value r4_89201 = get(t212990, NM(61), SITE(134132)); Value con_89202 = ({ const Value t212991[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89200, undefined, t212991, uint32_t(1)); }); double done2_89203 = (11.0 + double(i32((num(({ const Value t212992[] = {Value(1.0)}; call(r4_89201, undefined, t212992, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89204 = 24.0;
(void)({ const Value t212993 = P15_89199; ({ const Value t212994[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89204 * 3.4)), ({ const Value t212995[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89200, undefined, t212995, uint32_t(1)); })}; invoke(t212993, NM(476), SITE(134133), t212994, uint32_t(5)); }); });
(void)({ const Value t212996[] = {K2_89196, P15_89199, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89204 * 3.4) - 7.0)), Value(7.0), Value((n3_89204 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89197, NM(492), SITE(134134)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3493, undefined, t212996, uint32_t(12)); });
(void)({ const Value t212997 = P15_89199; ({ const Value t212998[] = {({ const Value t212999 = global(NM(122), SITE(134135)); ({ const Value t213000[] = {made(SHAPE(6), {Value((n3_89204 - 2.0))}), Value(function(w14749, "", 2, {}, 2))}; invoke(t212999, NM(123), SITE(134136), t213000, uint32_t(2)); }); }), ({ const Value t213001[] = {G.CREAM5_3483}; call(mat5_89200, undefined, t213001, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89199, NM(302), SITE(134137))))))}; invoke(t212997, NM(210), SITE(134138), t212998, uint32_t(3)); }); });
{ double e_89212 = 0.0;
for (; (e_89212 < done2_89203); (e_89212 = (e_89212 + 1.0))) {
{
double y_89213 = (e_89212 * 3.4);
(void)({ const Value t213003 = P15_89199; ({ const Value t213004[] = {Value(6.0), Value((y_89213 + 3.0)), Value(24.0), Value(0.45), con_89202}; invoke(t213003, NM(476), SITE(134139), t213004, uint32_t(5)); }); });
(void)({ const Value t213005 = P15_89199; ({ const Value t213006[] = {({ const Value t213007 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t213008[] = {Value(function(w14750, "", 1, {Value(y_89213)}, 2))}; invoke(t213007, NM(16), SITE(134140), t213008, uint32_t(1)); }); }), con_89202, Value(Jmax(1.2, (0.7 * num(get(P15_89199, NM(302), SITE(134141))))))}; invoke(t213005, NM(210), SITE(134142), t213006, uint32_t(3)); }); });
if ((e_89212 < (done2_89203 - 5.0))) {
(void)({ const Value t213009 = P15_89199; ({ const Value t213010[] = {Value(6.4), Value((y_89213 + 0.1)), Value(23.2), Value(2.9), ({ const Value t213011 = K2_89196; ({ const Value t213012[] = {({ const Value t213013 = K2_89196; ({ const Value t213014[] = {({ const Value t213015 = get(K2_89196, NM(207), SITE(134143)); ({ const Value t213016[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t213015, NM(193), SITE(134144), t213016, uint32_t(1)); }); }), get(get(K2_89196, NM(207), SITE(134145)), NM(579), SITE(134146)), Value(0.2)}; invoke(t213013, NM(556), SITE(134147), t213014, uint32_t(3)); }); })}; invoke(t213011, NM(555), SITE(134148), t213012, uint32_t(1)); }); }), Value(false)}; invoke(t213009, NM(476), SITE(134149), t213010, uint32_t(6)); }); });
} else {
if ((e_89212 < (done2_89203 - 2.0))) {
(void)({ const Value t213017 = P15_89199; ({ const Value t213018[] = {Value(6.2), Value((y_89213 + 0.1)), Value(11.0), Value(2.8), ({ const Value t213019[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89200, undefined, t213019, uint32_t(1)); }), Value(false)}; invoke(t213017, NM(476), SITE(134150), t213018, uint32_t(6)); }); });
}
}
}
} }
double X_89205 = 34.0; double H7_89206 = ((done2_89203 * 3.4) + 24.0); Value crane3_89207 = ({ const Value t213020[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89200, undefined, t213020, uint32_t(1)); });
(void)({ const Value t213021 = P15_89199; ({ const Value t213022[] = {({ Arr* t213023 = array(3); t213023->push(listed({listed({Value((X_89205 - 0.9)), Value(0.0)}), listed({Value((X_89205 - 0.9)), Value(H7_89206)})})); t213023->push(listed({listed({Value((X_89205 + 0.9)), Value(0.0)}), listed({Value((X_89205 + 0.9)), Value(H7_89206)})})); spread(t213023, ({ const Value t213024 = global(NM(122), SITE(134151)); ({ const Value t213025[] = {made(SHAPE(6), {Value(double(i32((H7_89206 / 3.0)) | i32(0.0)))}), Value(function(w14751, "", 2, {Value(X_89205)}, 2))}; invoke(t213024, NM(123), SITE(134152), t213025, uint32_t(2)); }); })); Value{t213023}; }), crane3_89207, Value(1.0)}; invoke(t213021, NM(210), SITE(134153), t213022, uint32_t(3)); }); });
double g_89208 = (1.0 + (0.16 * std::sin(num(({ double t213026 = (num(get(K2_89196, NM(502), SITE(134154))) * 0.05); add(Value(t213026), get(i_89197, NM(492), SITE(134155))); }))))); double a2_89209 = (X_89205 - (44.0 * g_89208));
(void)({ const Value t213027 = P15_89199; ({ const Value t213028[] = {listed({listed({listed({Value(a2_89209), Value(H7_89206)}), listed({Value((X_89205 + 13.0)), Value(H7_89206)})}), listed({listed({Value(a2_89209), Value(H7_89206)}), listed({Value(X_89205), Value((H7_89206 + 7.0))})}), listed({listed({Value((X_89205 + 13.0)), Value(H7_89206)}), listed({Value(X_89205), Value((H7_89206 + 7.0))})}), listed({listed({Value(X_89205), Value(H7_89206)}), listed({Value(X_89205), Value((H7_89206 + 7.0))})}), listed({listed({Value(a2_89209), Value((H7_89206 + 1.4))}), listed({Value(X_89205), Value((H7_89206 + 1.4))})})}), crane3_89207, Value(1.4)}; invoke(t213027, NM(210), SITE(134156), t213028, uint32_t(3)); }); });
(void)({ const Value t213029 = P15_89199; ({ const Value t213030[] = {Value((X_89205 + 9.0)), Value((H7_89206 - 3.0)), Value(4.0), Value(3.0), con_89202}; invoke(t213029, NM(476), SITE(134157), t213030, uint32_t(5)); }); });
(void)({ const Value t213031 = P15_89199; ({ const Value t213032[] = {listed({listed({listed({Value((a2_89209 + 14.0)), Value(H7_89206)}), listed({Value((a2_89209 + 14.0)), Value(((H7_89206 - 16.0) - (6.0 * std::sin((num(get(K2_89196, NM(502), SITE(134158))) * 0.1)))))})})}), ({ const Value t213033[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89200, undefined, t213033, uint32_t(1)); }), Value(0.8)}; invoke(t213031, NM(210), SITE(134159), t213032, uint32_t(3)); }); });
(void)({ const Value t213034 = P15_89199; ({ const Value t213035[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t213036[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89200, undefined, t213036, uint32_t(1)); })}; invoke(t213034, NM(476), SITE(134160), t213035, uint32_t(5)); }); });
(void)({ const Value t213037 = P15_89199; ({ const Value t213038[] = {TX(13457), Value(4.0), Value(0.8), Value(1.2), ({ const Value t213039 = K2_89196; ({ const Value t213040[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213039, NM(555), SITE(134161), t213040, uint32_t(2)); }); })}; invoke(t213037, NM(39), SITE(134162), t213038, uint32_t(5)); }); });
(void)({ const Value t213041[] = {K2_89196, P15_89199, listed({listed({Value(X_89205), Value((H7_89206 + 7.0))}), listed({Value(a2_89209), Value(H7_89206)}), listed({Value((X_89205 + 13.0)), Value(H7_89206)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t213041, uint32_t(4)); });
(void)({ const Value t213042[] = {K2_89196, P15_89199, ({ const Value t213043 = global(NM(122), SITE(134163)); ({ const Value t213044[] = {made(SHAPE(6), {Value(done2_89203)}), Value(function(w14752, "", 2, {}, 2))}; invoke(t213043, NM(123), SITE(134164), t213044, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3234, undefined, t213042, uint32_t(4)); });
return undefined;
}
// trailerpark 113104
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89728 = c[0]; Value i_89729 = c[1]; Value T6_89730 = c[2]; 
Value P15_89731 = ({ const Value t214757[] = {K2_89728, T6_89730}; call(G.P04_3484, undefined, t214757, uint32_t(2)); }); const Value t214758 = T6_89730; needObject(t214758); Value mat5_89732 = get(t214758, NM(559), SITE(135040)); Value r4_89733 = get(t214758, NM(61), SITE(135041));
{ double e_89734 = 0.0;
for (; (e_89734 < 5.0); (e_89734 = (e_89734 + 1.0))) {
{
double a2_89735 = ((-48.0) + (e_89734 * 20.0)); double k_89736 = Jmod(num(({ Value t214760 = get(i_89729, NM(492), SITE(135042)); add(t214760, Value(e_89734)); })), 4.0); Value q2_89737 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_89736); double w_89738 = (13.0 + (2.0 * num(({ const Value t214761[] = {Value(e_89734)}; call(r4_89733, undefined, t214761, uint32_t(1)); }))));
if (truthy(({ const bool t214762 = (k_89736 == 2.0); !t214762 ? Value(t214762) : Value(double(i32(e_89734) & i32(1.0))); }))) {
{
(void)({ const Value t214763 = P15_89731; ({ const Value t214764[] = {listed({listed({Value(a2_89735), Value(0.7)}), listed({Value((a2_89735 - 0.8)), Value(2.9), Value((a2_89735 + 2.0)), Value(3.2)}), listed({Value((a2_89735 + 7.0)), Value(3.4)}), listed({Value((a2_89735 + 10.0)), Value(3.2), Value((a2_89735 + 9.0)), Value(0.7)})}), ({ const Value t214765[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_89732, undefined, t214765, uint32_t(1)); })}; invoke(t214763, NM(747), SITE(135043), t214764, uint32_t(2)); }); });
(void)({ const Value t214766 = P15_89731; ({ const Value t214767[] = {Value((a2_89735 + 4.4)), Value(0.5), Value(0.45), ({ const Value t214768[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89732, undefined, t214768, uint32_t(1)); })}; invoke(t214766, NM(349), SITE(135044), t214767, uint32_t(4)); }); });
(void)({ const Value t214769 = P15_89731; ({ const Value t214770[] = {listed({listed({listed({Value((a2_89735 + 9.0)), Value(0.8)}), listed({Value((a2_89735 + 11.0)), Value(0.7)})})}), ({ const Value t214771[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_89732, undefined, t214771, uint32_t(1)); }), Value(1.4)}; invoke(t214769, NM(210), SITE(135045), t214770, uint32_t(3)); }); });
for (Walk t214772(listed({Value(1.4), Value(6.0)})); t214772.next();) { Value x_89739 = t214772.now();
(void)({ const Value t214773 = P15_89731; ({ const Value t214774[] = {add(Value(a2_89735), x_89739), Value(1.7), Value(1.8), Value(0.9), ({ const Value t214775[] = {K2_89728, ({ const Value t214776[] = {add(Value(e_89734), x_89739)}; call(r4_89733, undefined, t214776, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214775, uint32_t(2)); })}; invoke(t214773, NM(476), SITE(135046), t214774, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t214777 = P15_89731; ({ const Value t214778[] = {Value(a2_89735), Value(0.7), Value(w_89738), Value(2.7), ({ const Value t214779[] = {q2_89737}; call(mat5_89732, undefined, t214779, uint32_t(1)); })}; invoke(t214777, NM(476), SITE(135047), t214778, uint32_t(5)); }); });
(void)({ const Value t214780 = P15_89731; ({ const Value t214781[] = {Value(a2_89735), Value(1.0), Value(w_89738), Value(0.7), ({ const Value t214782[] = {({ Value t214784 = G.TRIMS_3522; element(t214784, Jmod(num(({ double t214783 = e_89734; add(Value(t214783), get(i_89729, NM(492), SITE(135048))); })), 4.0)); })}; call(mat5_89732, undefined, t214782, uint32_t(1)); }), Value(false)}; invoke(t214780, NM(476), SITE(135049), t214781, uint32_t(6)); }); });
(void)({ const Value t214785 = P15_89731; ({ const Value t214786[] = {listed({listed({Value((a2_89735 - 0.3)), Value(3.3)}), listed({Value((a2_89735 + 0.3)), Value(3.8)}), listed({Value(((a2_89735 + w_89738) - 0.3)), Value(3.8)}), listed({Value(((a2_89735 + w_89738) + 0.3)), Value(3.3)})}), ({ const Value t214787[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_89732, undefined, t214787, uint32_t(1)); })}; invoke(t214785, NM(562), SITE(135050), t214786, uint32_t(2)); }); });
if (less(get(P15_89731, NM(302), SITE(135051)), Value(3.0), 1)) {
(void)({ const Value t214788 = P15_89731; ({ const Value t214789[] = {({ const Value t214790[] = {P15_89731, Value(a2_89735), Value((a2_89735 + w_89738)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3524, undefined, t214790, uint32_t(6)); }), ({ const Value t214791[] = {K2_89728, Value(0.2)}; call(G.dark3_3486, undefined, t214791, uint32_t(2)); }), Value(1.0)}; invoke(t214788, NM(210), SITE(135052), t214789, uint32_t(3)); }); });
}
for (Walk t214792(listed({Value(0.06), Value(0.3), Value(0.74)})); t214792.next();) { Value u_89740 = t214792.now();
{
(void)({ const Value t214793 = P15_89731; ({ const Value t214794[] = {Value((a2_89735 + (w_89738 * num(u_89740)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t214795[] = {K2_89728, ({ const Value t214796[] = {get(i_89729, NM(492), SITE(135053)), Value(e_89734), Value(double(i32((num(u_89740) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t214796, uint32_t(3)); })}; call(G.pane7_3173, undefined, t214795, uint32_t(2)); })}; invoke(t214793, NM(476), SITE(135054), t214794, uint32_t(5)); }); });
if (less(({ const Value t214797[] = {Value(({ double t214798 = (e_89734 * 3.0); (t214798 + (num(u_89740) * 10.0)); }))}; call(r4_89733, undefined, t214797, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t214799 = P15_89731; ({ const Value t214800[] = {listed({listed({Value(((a2_89735 + (w_89738 * num(u_89740))) - 0.1)), Value(3.1)}), listed({Value(((a2_89735 + (w_89738 * num(u_89740))) - 0.5)), Value(2.6)}), listed({Value(((a2_89735 + (w_89738 * num(u_89740))) + 2.2)), Value(2.6)}), listed({Value(((a2_89735 + (w_89738 * num(u_89740))) + 1.8)), Value(3.1)})}), ({ const Value t214801[] = {({ Value t214804 = G.SHADE_3417; element(t214804, Jmod(num(({ Value t214803 = ({ double t214802 = e_89734; add(Value(t214802), get(i_89729, NM(492), SITE(135055))); }); add(t214803, Value(double(i32((num(u_89740) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_89732, undefined, t214801, uint32_t(1)); })}; invoke(t214799, NM(562), SITE(135056), t214800, uint32_t(2)); }); });
}
}
}
(void)({ const Value t214805 = P15_89731; ({ const Value t214806[] = {Value((a2_89735 + (w_89738 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t214807[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_89732, undefined, t214807, uint32_t(1)); })}; invoke(t214805, NM(476), SITE(135057), t214806, uint32_t(5)); }); });
(void)({ const Value t214808 = P15_89731; ({ const Value t214809[] = {listed({listed({Value((a2_89735 + (w_89738 * 0.5))), Value(0.7)}), listed({Value(((a2_89735 + (w_89738 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_89735 + (w_89738 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_89735 + (w_89738 * 0.62))), Value(0.7)})}), ({ const Value t214810[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_89732, undefined, t214810, uint32_t(1)); })}; invoke(t214808, NM(562), SITE(135058), t214809, uint32_t(2)); }); });
}
}
(void)({ const Value t214811 = P15_89731; ({ const Value t214812[] = {listed({listed({listed({Value(((a2_89735 + w_89738) + 0.4)), Value(0.0)}), listed({Value(((a2_89735 + w_89738) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_89735 + w_89738) + 3.0)), Value(0.0)}), listed({Value(((a2_89735 + w_89738) + 3.0)), Value(2.4)})})}), ({ const Value t214813[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_89732, undefined, t214813, uint32_t(1)); }), Value(1.2)}; invoke(t214811, NM(210), SITE(135059), t214812, uint32_t(3)); }); });
(void)({ const Value t214814 = P15_89731; ({ const Value t214815[] = {listed({listed({Value(((a2_89735 + w_89738) - 0.2)), Value(2.9)}), listed({Value(((a2_89735 + w_89738) + 3.4)), Value(2.5)}), listed({Value(((a2_89735 + w_89738) + 3.4)), Value(2.3)}), listed({Value(((a2_89735 + w_89738) - 0.2)), Value(2.6)})}), ({ const Value t214816[] = {({ Value t214818 = G.SHADE_3417; element(t214818, Jmod(num(({ double t214817 = (e_89734 * 2.0); add(Value(t214817), get(i_89729, NM(492), SITE(135060))); })), 6.0)); })}; call(mat5_89732, undefined, t214816, uint32_t(1)); })}; invoke(t214814, NM(562), SITE(135061), t214815, uint32_t(2)); }); });
if (less(({ const Value t214819[] = {Value((30.0 + e_89734))}; call(r4_89733, undefined, t214819, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t214820[] = {P15_89731, Value(((a2_89735 + w_89738) + 1.6)), ({ const Value t214821[] = {({ Value t214822 = G.SHADE_3417; element(t214822, e_89734); })}; call(mat5_89732, undefined, t214821, uint32_t(1)); }), Value(1.0)}; call(G.lounger_3456, undefined, t214820, uint32_t(4)); });
if (truthy(({ const Value t214823[] = {K2_89728}; call(G.day13_3489, undefined, t214823, uint32_t(1)); }))) {
(void)({ const Value t214824 = K2_89728; ({ const Value t214825[] = {add(add(add(get(i_89729, NM(103), SITE(135062)), Value(a2_89735)), Value(w_89738)), Value(2.6)), Value((num(get(i_89729, NM(493), SITE(135063))) - 1.0)), ({ Obj* t214826 = object(3); copyInto(t214826, ({ const Value t214827 = K2_89728; ({ const Value t214828[] = {({ Value t214829 = get(i_89729, NM(492), SITE(135064)); add(t214829, Value(e_89734)); })}; invoke(t214827, NM(631), SITE(135065), t214828, uint32_t(1)); }); })); t214826->put(NM(361), (less(({ const Value t214830[] = {Value((40.0 + e_89734))}; call(r4_89733, undefined, t214830, uint32_t(1)); }), Value(0.5), 0) ? TX(500) : TX(1413))); t214826->put(NM(370), Value((-1.0))); Value{t214826}; })}; invoke(t214824, NM(505), SITE(135066), t214825, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t214831[] = {Value((50.0 + e_89734))}; call(r4_89733, undefined, t214831, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_89741 = 0.0;
for (; (p_89741 < 2.0); (p_89741 = (p_89741 + 1.0))) {
{
double x_89742 = ((a2_89735 + 2.0) + (p_89741 * 1.1));
(void)({ const Value t214833 = P15_89731; ({ const Value t214834[] = {listed({listed({listed({Value(x_89742), Value(0.0)}), listed({Value((x_89742 + 0.04)), Value(0.6)})})}), ({ const Value t214835[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_89732, undefined, t214835, uint32_t(1)); }), Value(0.9)}; invoke(t214833, NM(210), SITE(135067), t214834, uint32_t(3)); }); });
(void)({ const Value t214836 = P15_89731; ({ const Value t214837[] = {listed({listed({Value((x_89742 - 0.3)), Value(0.62)}), listed({Value(x_89742), Value(0.98), Value((x_89742 + 0.3)), Value(0.7)}), listed({Value((x_89742 + 0.1)), Value(0.5), Value((x_89742 - 0.3)), Value(0.62)})}), ({ const Value t214838[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89732, undefined, t214838, uint32_t(1)); })}; invoke(t214836, NM(747), SITE(135068), t214837, uint32_t(2)); }); });
(void)({ const Value t214839 = P15_89731; ({ const Value t214840[] = {listed({listed({listed({Value((x_89742 + 0.28)), Value(0.72)}), listed({Value((x_89742 + 0.36)), Value(1.1)}), listed({Value((x_89742 + 0.5)), Value(1.0)})})}), ({ const Value t214841[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89732, undefined, t214841, uint32_t(1)); }), Value(1.4)}; invoke(t214839, NM(210), SITE(135069), t214840, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_89734) & i32(1.0)))) {
(void)({ double t214845 = (9.0 + (3.0 * num(({ const Value t214842[] = {Value((60.0 + e_89734))}; call(r4_89733, undefined, t214842, uint32_t(1)); })))); Value t214846 = ({ Value t214843 = get(i_89729, NM(492), SITE(135070)); add(t214843, Value(e_89734)); }); f3284(K2_89728, P15_89731, Value((a2_89735 - 2.6)), Value(t214845), t214846, ({ const Value t214844[] = {G.LEAF2_3480}; call(mat5_89732, undefined, t214844, uint32_t(1)); }), TX(2247)); });
}
}
} }
(void)({ const Value t214847[] = {K2_89728, P15_89731, ({ const Value t214848 = global(NM(122), SITE(135071)); ({ const Value t214849[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14821, "", 2, {}, 2))}; invoke(t214848, NM(123), SITE(135072), t214849, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(1.4)}; call(G.lampRow_3234, undefined, t214847, uint32_t(6)); });
return undefined;
}
// function 113784
Value w14891(const Call& c) { (void)c;   const Value X_90173 = c.fn->held_()[0]; const Value e_90174 = c.fn->held_()[1];  Value q2_90175 = c[0]; 
return Value(((equal(get(q2_90175, NM(83), SITE(135789)), TX(492)) && less(X_90173, add(get(q2_90175, NM(103), SITE(135790)), e_90174), 1)) && less(X_90173, Value((num(get(q2_90175, NM(101), SITE(135791))) - num(e_90174))), 0)));
}
// windows 115492
Value w15041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_90602 = c[0]; Value x12_90603 = c[1]; Value y02_90604 = c[2]; Value y12_90605 = c[3]; Value dx_90606 = c[4]; Value dy_90607 = c[5]; Value fw_90608 = c[6]; Value fh_90609 = c[7]; Value sd_90610 = c[8]; Value t216856 = c[9]; if (t216856.undef()) t216856 = Value(0.62); Value share9_90611 = t216856; Value t216857 = c[10]; if (t216857.undef()) t216857 = G.WARM21_3624; Value tint4_90612 = t216857; 
const Value t216858 = self; needObject(t216858); Value c2_90613 = get(t216858, NM(186), SITE(136333)); Value px3_90614 = get(t216858, NM(185), SITE(136334)); double nx_90615 = Jmax(1.0, std::floor(((num(x12_90603) - num(x02_90602)) / num(dx_90606)))); double ny_90616 = Jmax(1.0, std::floor(((num(y12_90605) - num(y02_90604)) / num(dy_90607)))); double gx_90617 = ((num(x12_90603) - num(x02_90602)) / nx_90615); double gy_90618 = ((num(y12_90605) - num(y02_90604)) / ny_90616); double w_90619 = ({ double t216859 = (gx_90617 * num(fw_90608)); Jmax(t216859, (0.9 * num(px3_90614))); }); double h4_90620 = ({ double t216860 = (gy_90618 * num(fh_90609)); Jmax(t216860, (0.8 * num(px3_90614))); }); Value sets2_90621 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_90620; undefined; });
{ double j_90622 = 0.0;
for (; (j_90622 < ny_90616); (j_90622 = (j_90622 + 1.0))) {
{
Value floor9_90623 = ({ const Value t216862[] = {sd_90610, Value(31.0), Value(j_90622)}; call(G.hash_268, undefined, t216862, uint32_t(3)); });
{ double i_90624 = 0.0;
for (; (i_90624 < nx_90615); (i_90624 = (i_90624 + 1.0))) {
{
Value r4_90625 = ({ const Value t216864[] = {sd_90610, Value(i_90624), Value(j_90622)}; call(G.hash_268, undefined, t216864, uint32_t(3)); }); bool lit8_90626 = less(r4_90625, Value((num(share9_90611) * (less(floor9_90623, Value(0.16), 0) ? 0.2 : (less(floor9_90623, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t216866 = element(sets2_90621, (lit8_90626 ? (less(({ const Value t216865[] = {sd_90610, Value((i_90624 + 90.0)), Value(j_90622)}; call(G.hash_268, undefined, t216865, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t216867[] = {Value(i_90624), Value(j_90622)}; invoke(t216866, NM(2), SITE(136335), t216867, uint32_t(2)); }); });
}
} }
}
} }
{ double k_90627 = 0.0;
for (; (k_90627 < 3.0); (k_90627 = (k_90627 + 1.0))) {
{
Value l_90628 = element(sets2_90621, k_90627);
if (!truthy(lengthOf(l_90628, SITE(136336)))) {
continue;
}
(void)({ const Value t216869 = c2_90613; invoke(t216869, NM(119), SITE(136337), nullptr, uint32_t(0)); });
{ double e_90629 = 0.0;
for (; ({ double t216871 = e_90629; less(Value(t216871), lengthOf(l_90628, SITE(136338)), 0); }); (void)(e_90629 = (e_90629 + 2.0))) {
(void)({ const Value t216872 = c2_90613; ({ const Value t216873[] = {Value((num(add(x02_90602, Value((num(add(element(l_90628, e_90629), Value(0.5))) * gx_90617)))) - (w_90619 / 2.0))), Value((num(add(y02_90604, Value((num(add(element(l_90628, (e_90629 + 1.0)), Value(0.5))) * gy_90618)))) - (h4_90620 / 2.0))), Value(w_90619), Value(h4_90620)}; invoke(t216872, NM(120), SITE(136339), t216873, uint32_t(4)); }); });
} }
(void)({ const Value t216877 = ((k_90627 == 2.0) ? ({ const Value t216874[] = {(truthy(get(self, NM(126), SITE(136340))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3622, undefined, t216874, uint32_t(2)); }) : ({ const Value t216875 = self; ({ const Value t216876[] = {(truthy(k_90627) ? G.COOL2_3625 : tint4_90612), Value((truthy(get(self, NM(126), SITE(136341))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t216875, NM(220), SITE(136342), t216876, uint32_t(3)); }); })); set(c2_90613, NM(27), t216877, SITE(136343)); t216877; });
(void)({ const Value t216878 = c2_90613; invoke(t216878, NM(204), SITE(136344), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// campus 116120
Value w15107(const Call& c) { (void)c;     Value r4_91033 = c[0]; 
return Value((9.0 + (4.0 * num(r4_91033))));
}
// class 116432
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91206 = c[0]; 
if ((!truthy(get(E2_91206, NM(576), SITE(136940))) || less(get(E2_91206, NM(1132), SITE(136941)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218151 = E2_91206; ({ const Value t218152[] = {Value(1.0), Value((-2.2)), made(SHAPE(2146), {TX(925), Value(1.0), Value(0.0)})}; invoke(t218151, NM(425), SITE(136942), t218152, uint32_t(3)); }); });
{ double k_91207 = 0.0;
for (; (k_91207 < 6.0); (k_91207 = (k_91207 + 1.0))) {
(void)({ const Value t218154[] = {E2_91206, Value((2.0 + k_91207)), Value(((-0.8) + (k_91207 * 0.62))), made(SHAPE(2156), {({ Value t218155 = listed({TX(499), TX(286), TX(497), TX(499), TX(286), TX(1376)}); element(t218155, k_91207); }), Value((-1.0)), TX(1283)})}; call(G.kid2_3670, undefined, t218154, uint32_t(4)); });
} }
return undefined;
}
// icecream 116572
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91270 = c[0]; 
(void)({ const Value t218330 = E2_91270; ({ const Value t218331[] = {Value(2.0)}; invoke(t218330, NM(1722), SITE(137074), t218331, uint32_t(1)); }); });
if (less(get(E2_91270, NM(1132), SITE(137075)), Value(0.25), 1)) {
{
(void)({ const Value t218332 = E2_91270; ({ const Value t218333[] = {Value(1.0), Value((-2.1)), made(SHAPE(56), {TX(499), Value(1.0)})}; invoke(t218332, NM(425), SITE(137076), t218333, uint32_t(3)); }); });
(void)({ const Value t218334[] = {E2_91270, Value(2.0), Value((-2.9)), made(SHAPE(56), {TX(1236), Value(1.0)})}; call(G.kid2_3670, undefined, t218334, uint32_t(4)); });
(void)({ const Value t218335 = E2_91270; ({ const Value t218336[] = {Value(3.0), Value(2.4), made(SHAPE(2148), {TX(1409), TX(998), Value(1.0), Value(0.0)})}; invoke(t218335, NM(425), SITE(137077), t218336, uint32_t(3)); }); });
}
}
return undefined;
}
// balconies 117088
Value w15205(const Call& c) { (void)c;     Value sd_91364 = c[0]; Value w_91365 = c[1]; Value h4_91366 = c[2]; 
Value l_91368 = Value(array());
{ double f3_91370 = 0.0;
for (; ({ double t218456 = f3_91370; (t218456 < Jround(((num(h4_91366) - 4.1) / 3.3))); }); (f3_91370 = (f3_91370 + 1.0))) {
if (less(f15206((20.0 + f3_91370), sd_91364), Value(0.62), 0)) {
(void)({ const Value t218457 = l_91368; ({ const Value t218458[] = {listed({Value(({ double t218459 = ((-num(w_91365)) / 2.0); (t218459 + (num(w_91365) * (0.06 + (0.3 * num(f15206((30.0 + f3_91370), sd_91364)))))); })), Value((num(w_91365) * (0.3 + (0.4 * num(f15206((40.0 + f3_91370), sd_91364)))))), Value((4.6 + (f3_91370 * 3.3)))})}; invoke(t218457, NM(2), SITE(137177), t218458, uint32_t(1)); }); });
}
} }
return l_91368;
}
// space 118406
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value y_91482 = c[0]; 
return ({ const Value t218669[] = {G.LOW7_3729, G.TOP3_3728, ({ const Value t218670[] = {y_91482, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t218670, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t218669, uint32_t(3)); });
}
// cabin 119063
Value w15280(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91607 = c[0]; Value w_91608 = c[1]; Value h4_91609 = c[2]; Value sd_91610 = c[3]; 
(void)({ const Value t218989[] = {B14_91607, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218989, uint32_t(3)); });
(void)({ const Value t218990 = B14_91607; ({ const Value t218991[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t218992 = B14_91607; ({ const Value t218993[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t218992, NM(220), SITE(137478), t218993, uint32_t(3)); }); }), Value(0.8)}; invoke(t218990, NM(476), SITE(137479), t218991, uint32_t(6)); }); });
(void)({ const Value t218994 = B14_91607; ({ const Value t218995[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218994, NM(476), SITE(137480), t218995, uint32_t(5)); }); });
(void)({ const Value t218996 = B14_91607; ({ const Value t218997[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218996, NM(476), SITE(137481), t218997, uint32_t(5)); }); });
{ double e_91611 = 0.0;
for (; (e_91611 < 3.0); (e_91611 = (e_91611 + 1.0))) {
{
(void)({ const Value t218999 = B14_91607; ({ const Value t219000[] = {Value((1.3 + (e_91611 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t218999, NM(476), SITE(137482), t219000, uint32_t(6)); }); });
(void)({ const Value t219001 = B14_91607; ({ const Value t219002[] = {Value((1.36 + (e_91611 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t219003 = B14_91607; ({ const Value t219004[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t219003, NM(220), SITE(137483), t219004, uint32_t(3)); }); }), Value(0.0)}; invoke(t219001, NM(476), SITE(137484), t219002, uint32_t(6)); }); });
}
} }
(void)({ const Value t219005 = B14_91607; ({ const Value t219006[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219005, NM(476), SITE(137485), t219006, uint32_t(6)); }); });
{ double e_91612 = 0.0;
for (; (e_91612 < 6.0); (e_91612 = (e_91612 + 1.0))) {
(void)({ const Value t219008 = B14_91607; ({ const Value t219009[] = {Value(((-3.68) + (Jmod(e_91612, 3.0) * 0.6))), Value((2.75 + ((e_91612 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t219010 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t219010, Jmod(num(add(Value(e_91612), sd_91610)), 3.0)); }), Value(0.0)}; invoke(t219008, NM(476), SITE(137486), t219009, uint32_t(6)); }); });
} }
(void)({ const Value t219011 = B14_91607; ({ const Value t219012[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_91610, Value(1.4)}; invoke(t219011, NM(97), SITE(137487), t219012, uint32_t(6)); }); });
(void)({ const Value t219013 = B14_91607; ({ const Value t219014[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t219013, NM(49), SITE(137488), t219014, uint32_t(3)); }); });
(void)({ const Value t219015 = B14_91607; ({ const Value t219016[] = {TX(13635), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219015, NM(39), SITE(137489), t219016, uint32_t(5)); }); });
(void)({ const Value t219017[] = {B14_91607, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t219017, uint32_t(2)); });
return undefined;
}
// PX 119514
Value w15293(const Call& c) { (void)c;   const Value X_91667 = c.fn->held_()[0]; const Value S44_91666 = c.fn->held_()[1];  Value x_91669 = c[0]; 
return Value(((num(x_91669) - num(X_91667)) * num(S44_91666)));
}
// PY 119514
Value w15294(const Call& c) { (void)c;   const Value S44_91666 = c.fn->held_()[0];  Value y_91670 = c[0]; 
return Value(((-num(y_91670)) * num(S44_91666)));
}
// function 120165
Value w15349(const Call& c) { (void)c;     Value v_92020 = c[0]; 
return Value((num(v_92020) * 0.86));
}
// species 121507
Value w15456(const Call& c) { (void)c;      
return listed({TX(13656), Value(0.7), Value(3.4)});
}
// lookAt2 122650
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93125 = c[0]; Value X_93126 = c[1]; 
return ({ const Value t222583[] = {get(K2_93125, NM(500), SITE(139473)), X_93126}; call(G.lookOf_1028, undefined, t222583, uint32_t(2)); });
}
// cornershrineOr 123361
Value w15596(const Call& c) { (void)c;     Value K2_93312 = c[0]; Value P15_93313 = c[1]; Value r4_93314 = c[2]; Value i_93315 = c[3]; Value G22_93316 = c[4]; Value X_93317 = c[5]; 
return (less(({ const Value t222815[] = {Value(9.0)}; call(r4_93314, undefined, t222815, uint32_t(1)); }), Value(0.7), 0) ? f3850(K2_93312, P15_93313, 0.4, (num(G22_93316) - 0.8), std::fabs(num(i_93315))) : f3863(K2_93312, P15_93313, 0.3, (num(G22_93316) - 0.6), std::fabs(num(i_93315)), X_93317));
}
// trees 124185
Value w15626(const Call& c) { (void)c;     Value K2_93466 = c[0]; Value P15_93467 = c[1]; Value l_93468 = c[2]; Value seed2_93469 = c[3]; 
return ({ const Value t223062 = l_93468; ({ const Value t223063[] = {Value(function(w15627, "", 2, {K2_93466, P15_93467, seed2_93469}, 2))}; invoke(t223062, NM(21), SITE(139709), t223063, uint32_t(1)); }); });
}
// fishmarket 125428
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93952 = c[0]; Value i_93953 = c[1]; Value T6_93954 = c[2]; 
Value P15_93955 = ({ const Value t224483[] = {K2_93952, T6_93954}; call(G.at10_4012, undefined, t224483, uint32_t(2)); }); Value f3_93956 = ({ const Value t224484[] = {K2_93952}; call(G.near6_3171, undefined, t224484, uint32_t(1)); }); Value s2_93957 = get(i_93953, NM(492), SITE(140454)); Value t_93958 = ({ const Value t224485[] = {K2_93952}; call(G.hourOf_3893, undefined, t224485, uint32_t(1)); });
(void)({ const Value t224486 = P15_93955; ({ const Value t224487[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t224488[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_93956, undefined, t224488, uint32_t(1)); })}; invoke(t224486, NM(476), SITE(140455), t224487, uint32_t(5)); }); });
(void)({ const Value t224489 = P15_93955; ({ const Value t224490[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t224491 = K2_93952; ({ const Value t224492[] = {({ const Value t224493 = K2_93952; ({ const Value t224494[] = {({ const Value t224495 = get(K2_93952, NM(207), SITE(140456)); ({ const Value t224496[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t224495, NM(193), SITE(140457), t224496, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t224497[] = {K2_93952}; call(G.eve3_3904, undefined, t224497, uint32_t(1)); }))))}; invoke(t224493, NM(556), SITE(140458), t224494, uint32_t(3)); }); })}; invoke(t224491, NM(555), SITE(140459), t224492, uint32_t(1)); }); })}; invoke(t224489, NM(476), SITE(140460), t224490, uint32_t(5)); }); });
(void)({ const Value t224498 = P15_93955; ({ const Value t224499[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t224500[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_93956, undefined, t224500, uint32_t(1)); })}; invoke(t224498, NM(562), SITE(140461), t224499, uint32_t(2)); }); });
(void)({ const Value t224501 = P15_93955; ({ const Value t224502[] = {TX(13709), Value(0.0), Value(4.25), Value(1.05), ({ const Value t224503[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_93956, undefined, t224503, uint32_t(1)); })}; invoke(t224501, NM(39), SITE(140462), t224502, uint32_t(5)); }); });
{ double e_93959 = 0.0;
for (; (e_93959 < 14.0); (e_93959 = (e_93959 + 1.0))) {
{
double a2_93960 = ((-13.0) + (e_93959 * 1.9));
(void)({ const Value t224505 = P15_93955; ({ const Value t224506[] = {Value(a2_93960), Value(0.0), Value(1.5), Value(0.5), ({ const Value t224507[] = {({ Value t224508 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t224508, double(i32(e_93959) & i32(1.0))); })}; call(f3_93956, undefined, t224507, uint32_t(1)); })}; invoke(t224505, NM(476), SITE(140463), t224506, uint32_t(5)); }); });
(void)({ const Value t224509 = P15_93955; ({ const Value t224510[] = {listed({listed({listed({Value((a2_93960 + 0.2)), Value(0.55)}), listed({Value((a2_93960 + 1.2)), Value(0.6)})})}), ({ const Value t224511[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_93956, undefined, t224511, uint32_t(1)); }), Value(1.6)}; invoke(t224509, NM(210), SITE(140464), t224510, uint32_t(3)); }); });
}
} }
if ((less(t_93958, Value(3.0), 1) && less(t_93958, Value(13.0), 0))) {
(void)({ const Value t224512[] = {K2_93952, get(i_93953, NM(103), SITE(140465)), Value((num(get(i_93953, NM(493), SITE(140466))) - 0.6)), Value(5.0), s2_93957, Value(22.0), made(SHAPE(2219), {Value(1.0), TX(13710), TX(13143)})}; call(G.crowd3_4014, undefined, t224512, uint32_t(7)); });
}
(void)({ const Value t224513[] = {K2_93952, add(get(i_93953, NM(103), SITE(140467)), Value(19.0)), Value((num(get(i_93953, NM(493), SITE(140468))) - 2.0)), TX(2528), Value((-1.0)), s2_93957}; call(G.park3_4015, undefined, t224513, uint32_t(6)); });
{ double e_93961 = 0.0;
for (; (e_93961 < 4.0); (e_93961 = (e_93961 + 1.0))) {
(void)G.goes_4016;
} }
(void)({ const Value t224515[] = {K2_93952, P15_93955, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13711), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(612), {Value(0.8)})}; call(G.plate5_3910, undefined, t224515, uint32_t(9)); });
return undefined;
}
// mirror 126172
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94374 = c[0]; Value q2_94375 = c[1]; Value T6_94376 = c[2]; 
Value P15_94377 = ({ const Value t225612[] = {K2_94374, T6_94376}; call(G.at11_4051, undefined, t225612, uint32_t(2)); }); Value f3_94378 = ({ const Value t225613[] = {K2_94374}; call(G.near6_3171, undefined, t225613, uint32_t(1)); }); Value o_94379 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94380 = (less(({ const Value t225614 = T6_94376; ({ const Value t225615[] = {Value(1.0)}; invoke(t225614, NM(61), SITE(141018), t225615, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t225616 = P15_94377; ({ const Value t225617[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t225618[] = {o_94379}; call(f3_94378, undefined, t225618, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94377, NM(302), SITE(141019))))))}; invoke(t225616, NM(210), SITE(141020), t225617, uint32_t(3)); }); });
{ double e_94381 = 0.0;
for (; (e_94381 < two11_94380); (e_94381 = (e_94381 + 1.0))) {
{
double a2_94382 = ((two11_94380 == 1.0) ? 0.0 : (truthy(e_94381) ? 0.42 : (-0.42)));
(void)({ const Value t225620 = P15_94377; ({ const Value t225621[] = {Value(a2_94382), Value(2.9), Value(0.42), ({ const Value t225622[] = {o_94379}; call(f3_94378, undefined, t225622, uint32_t(1)); })}; invoke(t225620, NM(349), SITE(141021), t225621, uint32_t(4)); }); });
(void)({ const Value t225623 = P15_94377; ({ const Value t225624[] = {Value(a2_94382), Value(2.9), Value(0.35), ({ const Value t225625 = K2_94374; ({ const Value t225626[] = {({ const Value t225627 = K2_94374; ({ const Value t225628[] = {get(get(K2_94374, NM(207), SITE(141022)), NM(579), SITE(141023)), ({ const Value t225629 = get(K2_94374, NM(207), SITE(141024)); ({ const Value t225630[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t225629, NM(193), SITE(141025), t225630, uint32_t(1)); }); }), Value(0.4)}; invoke(t225627, NM(556), SITE(141026), t225628, uint32_t(3)); }); })}; invoke(t225625, NM(555), SITE(141027), t225626, uint32_t(1)); }); }), Value(false)}; invoke(t225623, NM(349), SITE(141028), t225624, uint32_t(5)); }); });
(void)({ const Value t225631 = P15_94377; ({ const Value t225632[] = {listed({listed({Value((a2_94382 - 0.33)), Value(2.8)}), listed({Value((a2_94382 + 0.33)), Value(2.86)}), listed({Value((a2_94382 + 0.2)), Value(2.62)}), listed({Value((a2_94382 - 0.2)), Value(2.6)})}), ({ const Value t225633 = K2_94374; ({ const Value t225634[] = {({ const Value t225635 = K2_94374; ({ const Value t225636[] = {get(get(K2_94374, NM(207), SITE(141029)), NM(104), SITE(141030)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t225635, NM(556), SITE(141031), t225636, uint32_t(3)); }); })}; invoke(t225633, NM(555), SITE(141032), t225634, uint32_t(1)); }); }), Value(false)}; invoke(t225631, NM(562), SITE(141033), t225632, uint32_t(3)); }); });
}
} }
(void)({ const Value t225637 = P15_94377; ({ const Value t225638[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t225639[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94378, undefined, t225639, uint32_t(1)); })}; invoke(t225637, NM(476), SITE(141034), t225638, uint32_t(5)); }); });
return undefined;
}
// jogger 126702
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94774 = c[0]; Value q2_94775 = c[1]; Value T6_94776 = c[2]; 
(void)({ const Value t226866[] = {K2_94774, get(q2_94775, NM(103), SITE(141761)), get(q2_94775, NM(493), SITE(141762)), get(q2_94775, NM(495), SITE(141763)), Value(80.0), Value(2.9), Value(object()), Value(function(w15812, "", 3, {K2_94774, q2_94775}, 2))}; call(G.goes_4016, undefined, t226866, uint32_t(8)); });
return undefined;
}
// sospost 126901
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94919 = c[0]; Value q2_94920 = c[1]; Value T6_94921 = c[2]; 
Value P15_94922 = ({ const Value t227287[] = {K2_94919, T6_94921}; call(G.at11_4051, undefined, t227287, uint32_t(2)); }); Value f3_94923 = ({ const Value t227288[] = {K2_94919}; call(G.near6_3171, undefined, t227288, uint32_t(1)); });
(void)({ const Value t227289 = P15_94922; ({ const Value t227290[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t227291[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_94923, undefined, t227291, uint32_t(1)); })}; invoke(t227289, NM(476), SITE(142005), t227290, uint32_t(5)); }); });
(void)({ const Value t227292 = P15_94922; ({ const Value t227293[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t227294[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94923, undefined, t227294, uint32_t(1)); })}; invoke(t227292, NM(476), SITE(142006), t227293, uint32_t(5)); }); });
(void)({ const Value t227295 = P15_94922; ({ const Value t227296[] = {TX(13800), Value(0.0), Value(1.68), Value(0.36), ({ const Value t227297[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94923, undefined, t227297, uint32_t(1)); })}; invoke(t227295, NM(39), SITE(142007), t227296, uint32_t(5)); }); });
(void)({ const Value t227298 = P15_94922; ({ const Value t227299[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t227300[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_94923, undefined, t227300, uint32_t(1)); })}; invoke(t227298, NM(476), SITE(142008), t227299, uint32_t(5)); }); });
(void)({ const Value t227301 = P15_94922; ({ const Value t227302[] = {TX(13800), Value(0.0), Value(1.72), Value(0.34), ({ const Value t227303[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_94923, undefined, t227303, uint32_t(1)); })}; invoke(t227301, NM(39), SITE(142009), t227302, uint32_t(5)); }); });
(void)({ const Value t227304 = P15_94922; ({ const Value t227305[] = {TX(13801), Value(0.0), Value(0.98), Value(0.15), ({ const Value t227306[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_94923, undefined, t227306, uint32_t(1)); })}; invoke(t227304, NM(39), SITE(142010), t227305, uint32_t(5)); }); });
return undefined;
}
// tunercars 127060
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95052 = c[0]; Value q2_95053 = c[1]; Value T6_95054 = c[2]; 
Value l_95055 = listed({TX(137), TX(139), TX(2438)});
{ double e_95056 = 0.0;
for (; (e_95056 < 2.0); (e_95056 = (e_95056 + 1.0))) {
(void)({ const Value t227639[] = {K2_95052, Value(({ double t227640 = (num(get(q2_95053, NM(103), SITE(142186))) - 2.6); (t227640 + (e_95056 * 5.4)); })), get(q2_95053, NM(493), SITE(142187)), element(l_95055, ({ const Value t227641[] = {({ Value t227642 = get(q2_95053, NM(495), SITE(142188)); add(t227642, Value(e_95056)); }), Value(2.0)}; call(G.mod2_3958, undefined, t227641, uint32_t(2)); })), Value((truthy(e_95056) ? (-1.0) : 1.0)), ({ Value t227643 = get(q2_95053, NM(495), SITE(142189)); add(t227643, Value((e_95056 * 3.0))); })}; call(G.park3_4015, undefined, t227639, uint32_t(6)); });
} }
(void)({ const Value t227644[] = {K2_95052, get(q2_95053, NM(103), SITE(142190)), Value((num(get(q2_95053, NM(493), SITE(142191))) - 0.5)), Value(3.0), get(q2_95053, NM(495), SITE(142192)), Value(5.0), Value(object())}; call(G.crowd3_4014, undefined, t227644, uint32_t(7)); });
if (less(({ const Value t227645[] = {K2_95052}; call(G.eve3_3904, undefined, t227645, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_95057 = ({ const Value t227646[] = {K2_95052, T6_95054}; call(G.at11_4051, undefined, t227646, uint32_t(2)); });
(void)({ const Value t227647 = get(K2_95052, NM(186), SITE(142193)); invoke(t227647, NM(35), SITE(142194), nullptr, uint32_t(0)); });
(void)({ const Value t227648 = get(K2_95052, NM(186), SITE(142195)); ({ const Value t227649[] = {({ const Value t227650 = P15_95057; ({ const Value t227651[] = {Value(0.0)}; invoke(t227650, NM(477), SITE(142196), t227651, uint32_t(1)); }); }), ({ const Value t227652 = P15_95057; ({ const Value t227653[] = {Value(0.0)}; invoke(t227652, NM(560), SITE(142197), t227653, uint32_t(1)); }); })}; invoke(t227648, NM(187), SITE(142198), t227649, uint32_t(2)); }); });
(void)({ const Value t227654 = get(K2_95052, NM(186), SITE(142199)); ({ const Value t227655[] = {Value(1.0), Value(0.18)}; invoke(t227654, NM(188), SITE(142200), t227655, uint32_t(2)); }); });
(void)({ const Value t227656[] = {K2_95052, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_95057, NM(302), SITE(142201))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t227657[] = {K2_95052}; call(G.eve3_3904, undefined, t227657, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227656, uint32_t(6)); });
(void)({ const Value t227658 = get(K2_95052, NM(186), SITE(142202)); invoke(t227658, NM(40), SITE(142203), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slide 128452
Value w15952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95432 = c[0]; Value d_95433 = c[1]; Value a2_95434 = c[2]; 
Value b_95435 = ({ const Value t228445[] = {d_95433}; call(G.glide_4141, undefined, t228445, uint32_t(1)); });
if (less(b_95435, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95437 = ({ const Value t228446 = self; ({ const Value t228447[] = {add(s2_95432, b_95435)}; invoke(t228446, NM(3376), SITE(142619), t228447, uint32_t(1)); }); }); Value x_95438 = ({ Value t228448 = get(self, NM(1071), SITE(142620)); Value t228449 = get(self, NM(477), SITE(142621)); f15953(t228448, t228449, q2_95437); }); Value z_95439 = ({ Value t228450 = get(self, NM(789), SITE(142622)); Value t228451 = get(self, NM(867), SITE(142623)); f15953(t228450, t228451, q2_95437); });
(void)(q2_95437 = ({ const Value t228452 = self; ({ const Value t228453[] = {Value((num(s2_95432) - num(b_95435)))}; invoke(t228452, NM(3376), SITE(142624), t228453, uint32_t(1)); }); }));
(void)(x_95438 = Value(({ Value t228456 = x_95438; (num(t228456) - num(({ Value t228454 = get(self, NM(1071), SITE(142625)); Value t228455 = get(self, NM(477), SITE(142626)); f15953(t228454, t228455, q2_95437); }))); })));
(void)(z_95439 = Value(({ Value t228459 = z_95439; (num(t228459) - num(({ Value t228457 = get(self, NM(789), SITE(142627)); Value t228458 = get(self, NM(867), SITE(142628)); f15953(t228457, t228458, q2_95437); }))); })));
Value p_95440 = ({ const Value t228460 = self; ({ const Value t228461[] = {s2_95432, G.P210_4145}; invoke(t228460, NM(81), SITE(142629), t228461, uint32_t(2)); }); });
return Value(({ double t228466 = (({ double t228463 = ({ Value t228462 = x_95438; (num(t228462) / (2.0 * num(b_95435))); }); (t228463 - num(get(p_95440, NM(7), SITE(142630)))); }) * std::sin(num(a2_95434))); (t228466 - (({ double t228465 = ({ Value t228464 = z_95439; (num(t228464) / (2.0 * num(b_95435))); }); (t228465 - num(get(p_95440, NM(493), SITE(142631)))); }) * std::cos(num(a2_95434)))); }));
}
// knot 128473
Value w15956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95454 = c[0]; 
Value q2_95455 = ({ const Value t228483 = get(self, NM(800), SITE(142643)); ({ const Value t228484[] = {i_95454}; invoke(t228483, NM(75), SITE(142644), t228484, uint32_t(1)); }); });
if (!truthy(q2_95455)) {
{
Value p_95456 = ({ const Value t228485 = self; ({ const Value t228486[] = {Value((num(i_95454) * G.KNOT_4134)), G.P11_4144}; invoke(t228485, NM(81), SITE(142645), t228486, uint32_t(2)); }); });
if (less(get(get(self, NM(800), SITE(142646)), NM(111), SITE(142647)), Value(2000.0), 1)) {
(void)({ const Value t228487 = get(self, NM(800), SITE(142648)); invoke(t228487, NM(530), SITE(142649), nullptr, uint32_t(0)); });
}
(void)({ const Value t228488 = get(self, NM(800), SITE(142650)); ({ const Value t228489[] = {i_95454, (q2_95455 = listed({get(p_95456, NM(7), SITE(142651)), get(p_95456, NM(493), SITE(142652))}))}; invoke(t228488, NM(76), SITE(142653), t228489, uint32_t(2)); }); });
}
}
return q2_95455;
}
// constructor 128598
Value w15973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95546 = c[0]; Value world_95547 = c[1]; Value seed2_95548 = c[2]; Value opt_95549 = c[3]; 
(void)({ const Value t228590 = gl_95546; set(self, NM(522), t228590, SITE(142723)); t228590; });
(void)({ const Value t228591 = world_95547; set(self, NM(1015), t228591, SITE(142724)); t228591; });
(void)({ const Value t228595 = ({ Value t228594 = ({ const Value t228592 = seed2_95548; !t228592.none() ? t228592 : get(world_95547, NM(492), SITE(142725)); }); f669(t228594, ({ Obj* t228593 = object(5); t228593->put(NM(104), get(world_95547, NM(104), SITE(142726))); t228593->put(NM(576), get(world_95547, NM(629), SITE(142727))); t228593->put(NM(678), get(world_95547, NM(678), SITE(142728))); t228593->put(NM(680), get(world_95547, NM(680), SITE(142729))); copyInto(t228593, opt_95549); Value{t228593}; })); }); set(self, NM(4), t228595, SITE(142730)); t228595; });
(void)({ Value t228597 = get(self, NM(4), SITE(142732)); ({ const Value t228596 = get(world_95547, NM(693), SITE(142731)); set(t228597, NM(693), t228596, SITE(142733)); t228596; }); });
(void)({ const Value t228599 = ({ const Value t228598[] = {Value(512.0), Value(384.0)}; call(G.sheet_4156, undefined, t228598, uint32_t(2)); }); set(self, NM(256), t228599, SITE(142734)); t228599; });
(void)({ const Value t228600 = construct(global(NM(679), SITE(142735)), nullptr, uint32_t(0)); set(self, NM(34), t228600, SITE(142736)); t228600; });
(void)({ const Value t228601 = Value(array()); set(self, NM(3379), t228601, SITE(142737)); t228601; });
(void)({ const double t228602 = 20.0; set(self, NM(502), Value(t228602), SITE(142738)); t228602; });
(void)({ const Value t228604 = made(SHAPE(2232), {construct(global(NM(679), SITE(142739)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t228603[] = {Value(G.TREE_4154), Value(G.TREE_4154)}; call(G.sheet_4156, undefined, t228603, uint32_t(2)); })}); set(self, NM(552), t228604, SITE(142740)); t228604; });
(void)({ const double t228605 = 0.0; set(self, NM(1063), Value(t228605), SITE(142741)); t228605; });
(void)({ Value t228607 = get(self, NM(4), SITE(142742)); ({ const Value t228606 = Value(function(w15974, "", 1, {self}, 2)); set(t228607, NM(756), t228606, SITE(142743)); t228606; }); });
(void)({ const Value t228610 = ({ const Value t228608 = gl_95546; ({ const Value t228609[] = {Value(2048.0), Value(2048.0)}; invoke(t228608, NM(1434), SITE(142744), t228609, uint32_t(2)); }); }); set(self, NM(2852), t228610, SITE(142745)); t228610; });
(void)({ const bool t228611 = false; set(self, NM(110), Value(t228611), SITE(142746)); t228611; });
(void)({ const bool t228612 = false; set(self, NM(1132), Value(t228612), SITE(142747)); t228612; });
return self;
}
// tree 128812
Value w16005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95691 = c[0]; Value pick7_95692 = c[1]; Value j_95693 = c[2]; Value dress9_95694 = c[3]; 
Value T6_95695 = get(self, NM(552), SITE(142935)); Value key7_95696 = add(add(add(name_95691, pick7_95692), j_95693), dress9_95694);
Value q2_95697 = ({ const Value t228835 = get(T6_95695, NM(16), SITE(142936)); ({ const Value t228836[] = {key7_95696}; invoke(t228835, NM(75), SITE(142937), t228836, uint32_t(1)); }); });
if (truthy(q2_95697)) {
{
(void)({ Value t228838 = q2_95697; ({ const Value t228837 = get(self, NM(1972), SITE(142938)); set(t228838, NM(3167), t228837, SITE(142939)); t228837; }); });
return q2_95697;
}
}
if (less(get(get(T6_95695, NM(16), SITE(142940)), NM(111), SITE(142941)), Value(40.0), 3)) {
{
Value l_95699 = ({ const Value t228841 = ({ Arr* t228839 = array(1); spread(t228839, ({ const Value t228840 = get(T6_95695, NM(16), SITE(142942)); invoke(t228840, NM(1411), SITE(142943), nullptr, uint32_t(0)); })); Value{t228839}; }); ({ const Value t228842[] = {Value(function(w16006, "", 1, {name_95691, dress9_95694}, 2))}; invoke(t228841, NM(70), SITE(142944), t228842, uint32_t(1)); }); });
if (({ Value t228843 = lengthOf(l_95699, SITE(142945)); less(t228843, Value((less(get(get(T6_95695, NM(16), SITE(142946)), NM(111), SITE(142947)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_95697 = element(l_95699, ({ Value t228844 = add(Value((num(pick7_95692) * 2.0)), j_95693); Jmod(num(t228844), num(lengthOf(l_95699, SITE(142948)))); })));
(void)({ Value t228846 = q2_95697; ({ const Value t228845 = get(self, NM(1972), SITE(142949)); set(t228846, NM(3167), t228845, SITE(142950)); t228845; }); });
return q2_95697;
}
}
}
}
Value n3_95698 = undefined;
if (less(get(get(T6_95695, NM(16), SITE(142951)), NM(111), SITE(142952)), Value(64.0), 0)) {
(void)(n3_95698 = get(get(T6_95695, NM(16), SITE(142953)), NM(111), SITE(142954)));
} else {
{
Value old3_95701 = null;
for (Walk t228847(get(T6_95695, NM(16), SITE(142955))); t228847.next();) { const Value t228848 = listOf(t228847.now()); Value k_95702 = element(t228848, 0.0); Value e_95703 = element(t228848, 1.0);
if ((!truthy(old3_95701) || ({ Value t228849 = get(e_95703, NM(3167), SITE(142956)); less(t228849, get(element(old3_95701, 1.0), NM(3167), SITE(142957)), 0); }))) {
(void)(old3_95701 = listed({k_95702, e_95703}));
}
}
(void)(n3_95698 = get(element(old3_95701, 1.0), NM(126), SITE(142958)));
(void)({ const Value t228850 = get(T6_95695, NM(16), SITE(142959)); ({ const Value t228851[] = {element(old3_95701, 0.0)}; invoke(t228850, NM(115), SITE(142960), t228851, uint32_t(1)); }); });
(void)({ const bool t228852 = true; set(self, NM(110), Value(t228852), SITE(142961)); t228852; });
}
}
(void)(q2_95697 = made(SHAPE(2240), {n3_95698, Value((Jmod(num(n3_95698), 8.0) / 8.0)), Value((double(i32(num(n3_95698)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t228853 = self; ({ const Value t228854[] = {name_95691}; invoke(t228853, NM(3384), SITE(142962), t228854, uint32_t(1)); }); }), get(self, NM(1972), SITE(142963)), name_95691, pick7_95692, j_95693, dress9_95694}));
(void)({ const Value t228855 = get(T6_95695, NM(16), SITE(142964)); ({ const Value t228856[] = {key7_95696, q2_95697}; invoke(t228855, NM(76), SITE(142965), t228856, uint32_t(2)); }); });
(void)({ const Value t228857 = get(self, NM(3379), SITE(142966)); ({ const Value t228858[] = {q2_95697}; invoke(t228857, NM(2), SITE(142967), t228858, uint32_t(1)); }); });
return q2_95697;
}
// function 129071
Value w16034(const Call& c) { (void)c;     Value q2_95797 = c[0]; 
return Value((truthy(({ const Value t229015 = get(q2_95797, NM(1668), SITE(143115)); truthy(t229015) ? t229015 : get(q2_95797, NM(1680), SITE(143116)); })) ? 1.0 : 0.0));
}
// edgeOf3 129851
Value w16061(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95879 = c[0]; Value s2_95880 = c[1]; Value z2_95881 = c[2]; Value rise_95882 = c[3]; 
return ({ Value t229150 = ({ const Value t229148[] = {Value((0.62 - (num(rise_95882) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_264, undefined, t229148, uint32_t(3)); }); add(t229150, Value((0.5 * (num(({ const Value t229149[] = {sd_95879, Value(86.0), Value(Jround((num(s2_95880) * 2.0))), Value(Jround((num(z2_95881) * 2.0)))}; call(G.hash_268, undefined, t229149, uint32_t(4)); })) - 0.5)))); });
}
// function 131102
Value w16145(const Call& c) { (void)c;   const Value mid6_96404 = c.fn->held_()[0]; const Value i_96403 = c.fn->held_()[1]; const Value front7_96405 = c.fn->held_()[2];  Value q2_96407 = c[0]; 
return made(SHAPE(2246), {Value(({ double t229860 = (num(mid6_96404) - num(get(i_96403, NM(103), SITE(143564)))); (t229860 - num(get(q2_96407, NM(103), SITE(143565)))); })), Value((num(get(q2_96407, NM(171), SITE(143566))) - num(front7_96405))), get(q2_96407, NM(8), SITE(143567)), get(q2_96407, NM(4), SITE(143568)), get(q2_96407, NM(140), SITE(143569)), get(q2_96407, NM(186), SITE(143570)), get(q2_96407, NM(493), SITE(143571)), get(q2_96407, NM(568), SITE(143572))});
}
// sh4 131664
Value f16197(Value c3_96705, double k_96706) { 
return ({ const Value t230330 = c3_96705; ({ const Value t230331[] = {Value(function(w16198, "", 1, {Value(k_96706)}, 2))}; invoke(t230330, NM(16), SITE(143888), t230331, uint32_t(1)); }); });
}
// cart 133135
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97256 = c[0]; Value d_97257 = c[1]; Value t231178 = c[2]; if (t231178.undef()) t231178 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97258 = t231178; 
(void)({ const Value t231179 = self; ({ const Value t231180[] = {add(X_97256, Value(2.0)), d_97257}; invoke(t231179, NM(81), SITE(144316), t231180, uint32_t(2)); }); });
Value D11_97259 = add(d_97257, Value(1.5)); Value w_97260 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231181 = self; ({ const Value t231182[] = {X_97256, add(X_97256, Value(2.9)), add(d_97257, Value(0.1)), Value((num(D11_97259) - 0.1)), Value(0.92), Value(1.02), w_97260}; invoke(t231181, NM(476), SITE(144317), t231182, uint32_t(7)); }); });
for (Walk t231183(listed({add(d_97257, Value(0.12)), Value((num(D11_97259) - 0.12))})); t231183.next();) { Value e_97261 = t231183.now();
{
(void)({ const Value t231184 = self; ({ const Value t231185[] = {X_97256, Value(1.42), e_97261, add(X_97256, Value(2.9)), Value(1.42), e_97261, Value(0.07), w_97260}; invoke(t231184, NM(146), SITE(144318), t231185, uint32_t(8)); }); });
{ double i_97262 = 0.0;
for (; (i_97262 < 6.0); (i_97262 = (i_97262 + 1.0))) {
(void)({ const Value t231187 = self; ({ const Value t231188[] = {({ Value t231189 = add(X_97256, Value(0.1)); add(t231189, Value((i_97262 * 0.54))); }), e_97261, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231190[] = {w_97260, Value(0.9)}; call(G.dim10_4378, undefined, t231190, uint32_t(2)); })}; invoke(t231187, NM(725), SITE(144319), t231188, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231191 = self; ({ const Value t231192[] = {add(X_97256, Value(2.9)), Value(0.95), add(d_97257, Value(0.5)), add(X_97256, Value(5.2)), Value(0.16), add(d_97257, Value(0.72)), Value(0.1), w_97260}; invoke(t231191, NM(146), SITE(144320), t231192, uint32_t(8)); }); });
(void)({ const Value t231193 = self; ({ const Value t231194[] = {add(X_97256, Value(2.9)), Value(0.95), Value((num(D11_97259) - 0.5)), add(X_97256, Value(5.2)), Value(0.16), Value((num(D11_97259) - 0.72)), Value(0.1), ({ const Value t231195[] = {w_97260, Value(0.9)}; call(G.dim10_4378, undefined, t231195, uint32_t(2)); })}; invoke(t231193, NM(146), SITE(144321), t231194, uint32_t(8)); }); });
(void)({ const Value t231196 = self; ({ const Value t231197[] = {add(X_97256, Value(5.1)), Value(0.14), add(d_97257, Value(0.1)), add(X_97256, Value(5.22)), Value(0.14), Value((num(D11_97259) - 0.1)), Value(0.1), ({ const Value t231198[] = {w_97260, Value(1.1)}; call(G.dim10_4378, undefined, t231198, uint32_t(2)); })}; invoke(t231196, NM(146), SITE(144322), t231197, uint32_t(8)); }); });
for (Walk t231199(listed({d_97257, D11_97259})); t231199.next();) { Value e_97263 = t231199.now();
{
{ double i_97264 = 0.0;
for (; (i_97264 < 10.0); (i_97264 = (i_97264 + 1.0))) {
{
double a2_97265 = (((i_97264 / 10.0) * M_PI) * 2.0); double b_97266 = (a2_97265 + (M_PI / 5.0)); double r4_97267 = 0.74;
(void)({ const Value t231201 = self; ({ const Value t231202[] = {add(add(X_97256, Value(1.4)), Value((std::cos(a2_97265) * r4_97267))), Value((0.72 + (std::sin(a2_97265) * r4_97267))), e_97263, add(add(X_97256, Value(1.4)), Value((std::cos(b_97266) * r4_97267))), Value((0.72 + (std::sin(b_97266) * r4_97267))), e_97263, Value(0.1), ({ const Value t231203[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4378, undefined, t231203, uint32_t(2)); })}; invoke(t231201, NM(146), SITE(144323), t231202, uint32_t(8)); }); });
if ((i_97264 < 5.0)) {
(void)({ const Value t231204 = self; ({ const Value t231205[] = {Value((num(add(X_97256, Value(1.4))) - (std::cos(a2_97265) * r4_97267))), Value((0.74 - (std::sin(a2_97265) * r4_97267))), e_97263, add(add(X_97256, Value(1.4)), Value((std::cos(a2_97265) * r4_97267))), Value((0.74 + (std::sin(a2_97265) * r4_97267))), e_97263, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231204, NM(146), SITE(144324), t231205, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231206 = self; ({ const Value t231207[] = {add(X_97256, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97263) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231206, NM(349), SITE(144325), t231207, uint32_t(5)); }); });
}
}
if (truthy(load_97258)) {
{
(void)({ const Value t231208 = self; ({ const Value t231209[] = {add(X_97256, Value(0.9)), Value(1.45), add(d_97257, Value(0.75)), Value(0.72), load_97258, Value(0.8)}; invoke(t231208, NM(261), SITE(144326), t231209, uint32_t(6)); }); });
(void)({ const Value t231210 = self; ({ const Value t231211[] = {add(X_97256, Value(1.95)), Value(1.5), add(d_97257, Value(0.75)), Value(0.78), ({ const Value t231212[] = {load_97258, Value(1.05)}; call(G.dim10_4378, undefined, t231212, uint32_t(2)); }), Value(0.8)}; invoke(t231210, NM(261), SITE(144327), t231211, uint32_t(6)); }); });
}
}
return undefined;
}
// bags 133491
Value w16320(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value a2_97464 = c.fn->held_()[1]; const Value b_97465 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3]; const Value S44_97469 = c.fn->held_()[4];  Value A3_97535 = c[0]; Value B14_97536 = c[1]; 
return f16309(A3_97535, B14_97536, 0.66, Value(function(w16321, "", 3, {K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// function 135864
Value w16466(const Call& c) { (void)c;   Box* l_98261 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98264 = c[0]; Value e_98265 = c[1]; 
if (equal(what_98264, TX(2302))) {
(void)({ const Value t233793 = get(l_98261->v, NM(308), SITE(145745)); ({ const Value t233794[] = {e_98265}; invoke(t233793, NM(2), SITE(145746), t233794, uint32_t(1)); }); });
} else {
if (equal(what_98264, TX(2001))) {
(void)({ Value t233796 = l_98261->v; ({ const Value t233795 = get(e_98265, NM(493), SITE(145747)); set(t233796, NM(1736), t233795, SITE(145748)); t233795; }); });
}
}
return undefined;
}
// narrow 135908
Value w16474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98289 = c[0]; 
if (truthy(({ const Value t233855 = ({ const Value t233854[] = {get(self, NM(4), SITE(145796)), Value((num(s2_98289) - 2.0)), add(s2_98289, Value(2.0))}; call(G.locksNear_3590, undefined, t233854, uint32_t(3)); }); ({ const Value t233856[] = {Value(function(w16475, "", 1, {s2_98289}, 2))}; invoke(t233855, NM(73), SITE(145797), t233856, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98290 = get(({ const Value t233857 = get(self, NM(4), SITE(145798)); ({ const Value t233858[] = {s2_98289}; invoke(t233857, NM(480), SITE(145799), t233858, uint32_t(1)); }); }), NM(176), SITE(145800));
return ({ const bool t233865 = (((!!truthy(t_98290) && less(s2_98289, get(t_98290, NM(103), SITE(145801)), 1)) && less(s2_98289, get(t_98290, NM(101), SITE(145802)), 0)) && !truthy(({ const Value t233859 = get(t_98290, NM(102), SITE(145803)); ({ const Value t233860[] = {Value(function(w16476, "", 1, {s2_98289}, 2))}; invoke(t233859, NM(73), SITE(145804), t233860, uint32_t(1)); }); }))); t233865 ? Value(t233865) : ({ const Value t233863 = ({ const Value t233861 = get(self, NM(4), SITE(145805)); ({ const Value t233862[] = {Value((num(s2_98289) - 1.0)), add(s2_98289, Value(1.0)), TX(61)}; invoke(t233861, NM(100), SITE(145806), t233862, uint32_t(3)); }); }); ({ const Value t233864[] = {Value(function(w16477, "", 1, {s2_98289}, 2))}; invoke(t233863, NM(73), SITE(145807), t233864, uint32_t(1)); }); }); });
}
// ARC 136062
Value w16506(const Call& c) { (void)c;     Value f3_98450 = c[0]; Value u_98451 = c[1]; Value t234072 = c[2]; if (t234072.undef()) t234072 = Value(0.0); Value d_98452 = t234072; 
double a2_98453 = (-8.3); Value b_98454 = add(get(f3_98450, NM(1788), SITE(145993)), Value(1.4)); double r4_98455 = ((num(b_98454) - a2_98453) / 2.0); double t_98456 = (M_PI * num(u_98451));
return listed({Value(({ double t234073 = (num(add(Value(a2_98453), b_98454)) / 2.0); (t234073 - ((r4_98455 - num(d_98452)) * std::cos(t_98456))); })), Value((3.2 + ((3.7 - num(d_98452)) * Jpow(Jmax(0.0, std::sin(t_98456)), 0.92))))});
}
// y 136203
Value f16544(Value r4_98641, double u_98642) { Globals& G = *now_; 
return ({ const Value t234501[] = {Value((-4.0)), r4_98641, Value(u_98642)}; call(G.mix3_265, undefined, t234501, uint32_t(3)); });
}
// height 136497
Value w16611(const Call& c) { (void)c;   const Value g_99045 = c.fn->held_()[0];   
return g_99045;
}
// pools 136607
Value w16668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99241 = c[0]; Value h4_99242 = c[1]; Value Q6_99243 = c[2]; Value l_99244 = c[3]; const Value t235182 = c[4]; needObject(t235182); Value z_99245 = get(t235182, NM(493), SITE(146572)); Value a2_99246 = c[5]; Value b_99247 = c[6]; 
double G22_99248 = 90.0; const Value t235183 = k_99241; needObject(t235183); Value L5_99249 = get(t235183, NM(207), SITE(146573)); Value F6_99250 = get(t235183, NM(586), SITE(146574)); Value pt_99251 = get(t235183, NM(3429), SITE(146575)); Value x02_99252 = (less(get(Q6_99243, NM(271), SITE(146578)), Value(0.0), 0) ? a2_99246 : Value((num(({ Value t235184 = get(h4_99242, NM(60), SITE(146576)); add(t235184, get(h4_99242, NM(129), SITE(146577))); })) - num(b_99247)))); Value x12_99253 = (less(get(Q6_99243, NM(271), SITE(146581)), Value(0.0), 0) ? b_99247 : Value((num(({ Value t235185 = get(h4_99242, NM(60), SITE(146579)); add(t235185, get(h4_99242, NM(129), SITE(146580))); })) - num(a2_99246))));
{ double i_99254 = std::floor((num(x02_99252) / G22_99248));
for (; ({ double t235187 = i_99254; (t235187 <= std::ceil((num(x12_99253) / G22_99248))); }); (i_99254 = (i_99254 + 1.0))) {
{
if (less(({ const Value t235188[] = {get(Q6_99243, NM(492), SITE(146582)), Value(7660.0), Value(i_99254)}; call(G.hash_268, undefined, t235188, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99255 = ((i_99254 + 0.5) * G22_99248); double wd_99256 = (16.0 + (12.0 * num(({ const Value t235189[] = {get(Q6_99243, NM(492), SITE(146583)), Value(7661.0), Value(i_99254)}; call(G.hash_268, undefined, t235189, uint32_t(3)); }))));
if ((((less(Value(X_99255), x02_99252, 0) || less(Value(X_99255), x12_99253, 3)) || less(Value((X_99255 - wd_99256)), ({ const Value t235190 = Q6_99243; ({ const Value t235191[] = {z_99245}; invoke(t235190, NM(60), SITE(146584), t235191, uint32_t(1)); }); }), 0)) || less(Value((X_99255 + wd_99256)), ({ const Value t235192 = Q6_99243; ({ const Value t235193[] = {z_99245}; invoke(t235192, NM(129), SITE(146585), t235193, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99257 = ({ Value t235194 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t235194, Jmod(std::fabs(i_99254), 3.0)); }); Value s2_99258 = ({ const Value t235195 = Q6_99243; ({ const Value t235196[] = {Value(X_99255)}; invoke(t235195, NM(103), SITE(146586), t235196, uint32_t(1)); }); }); Value f3_99259 = ({ const Value t235197[] = {s2_99258}; call(F6_99250, undefined, t235197, uint32_t(1)); }); Value o_99260 = ({ const Value t235198 = self; ({ const Value t235199[] = {get(Q6_99243, NM(271), SITE(146587)), f3_99259, z_99245}; invoke(t235198, NM(677), SITE(146588), t235199, uint32_t(3)); }); }); Value c2_99262 = f16669(Value(0.0), 0.0, (-0.22), pt_99251, f3_99259, o_99260);
{ double e_99268 = 0.0;
for (; (e_99268 < 18.0); (e_99268 = (e_99268 + 1.0))) {
{
double p_99269 = ((e_99268 / 18.0) * 6.2832); double q2_99270 = (((e_99268 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t235201 = L5_99249; ({ const Value t235202[] = {c2_99262, f16669(Value(p_99269), wd_99256, (-0.22), pt_99251, f3_99259, o_99260), f16669(Value(q2_99270), wd_99256, (-0.22), pt_99251, f3_99259, o_99260), c2_99262, ({ const Value t235203[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99257, Value(0.42)}; call(G.mixc11_4475, undefined, t235203, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t235204[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99257, Value(0.3)}; call(G.mixc11_4475, undefined, t235204, uint32_t(3)); })}; invoke(t235201, NM(1749), SITE(146589), t235202, uint32_t(11)); }); });
(void)({ const Value t235205 = L5_99249; ({ const Value t235206[] = {f16669(Value(p_99269), wd_99256, (-0.2), pt_99251, f3_99259, o_99260), f16669(Value(q2_99270), wd_99256, (-0.2), pt_99251, f3_99259, o_99260), f16669(Value(q2_99270), (wd_99256 + 0.8), (-0.1), pt_99251, f3_99259, o_99260), f16669(Value(p_99269), (wd_99256 + 0.8), (-0.1), pt_99251, f3_99259, o_99260), ({ const Value t235207[] = {col_99257, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4475, undefined, t235207, uint32_t(3)); }), Value(2.0)}; invoke(t235205, NM(1749), SITE(146590), t235206, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(146591)))) {
for (Walk t235208(listed({Value(0.0), Value(1.57)})); t235208.next();) { Value e_99271 = t235208.now();
(void)({ const Value t235209 = self; ({ const Value t235210[] = {f16669(e_99271, wd_99256, 0.0, pt_99251, f3_99259, o_99260), f16669(add(e_99271, Value(3.1416)), wd_99256, 0.0, pt_99251, f3_99259, o_99260), f16669(add(e_99271, Value(3.1416)), (wd_99256 * 0.8), 9.0, pt_99251, f3_99259, o_99260), f16669(e_99271, (wd_99256 * 0.8), 9.0, pt_99251, f3_99259, o_99260), col_99257, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235209, NM(1052), SITE(146592), t235210, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// isle 136667
Value w16681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99345 = c[0]; Value h4_99346 = c[1]; Value Q6_99347 = c[2]; Value l_99348 = c[3]; const Value t235291 = c[4]; needObject(t235291); Value X_99349 = get(t235291, NM(477), SITE(146641)); Value z_99350 = get(t235291, NM(493), SITE(146642)); Value wd_99351 = get(t235291, NM(4), SITE(146643)); Value a2_99352 = c[5]; Value b_99353 = c[6]; 
Value s2_99354 = ({ const Value t235292 = Q6_99347; ({ const Value t235293[] = {X_99349}; invoke(t235292, NM(103), SITE(146644), t235293, uint32_t(1)); }); }); const Value t235294 = k_99345; needObject(t235294); Value L5_99355 = get(t235294, NM(207), SITE(146645)); Value F6_99356 = get(t235294, NM(586), SITE(146646)); Value pt_99357 = get(t235294, NM(3429), SITE(146647));
if ((less(s2_99354, a2_99352, 0) || less(s2_99354, b_99353, 3))) {
return undefined;
}
Value f3_99358 = ({ const Value t235295[] = {s2_99354}; call(F6_99356, undefined, t235295, uint32_t(1)); }); Value o_99359 = ({ const Value t235296 = self; ({ const Value t235297[] = {get(Q6_99347, NM(271), SITE(146648)), f3_99358, z_99350}; invoke(t235296, NM(677), SITE(146649), t235297, uint32_t(3)); }); }); double g_99361 = ({ Value t235300 = ({ const Value t235298 = Q6_99347; ({ const Value t235299[] = {X_99349}; invoke(t235298, NM(640), SITE(146650), t235299, uint32_t(1)); }); }); (num(t235300) - num(get(f3_99358, NM(542), SITE(146651)))); });
{ double e_99367 = 0.0;
for (; (e_99367 < 20.0); (e_99367 = (e_99367 + 1.0))) {
{
double p_99368 = ((e_99367 / 20.0) * 6.2832); double q2_99369 = (((e_99367 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t235302 = L5_99355; ({ const Value t235303[] = {f16682(p_99368, 1.0, (g_99361 - 2.8), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 1.0, (g_99361 - 2.8), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 0.93, (g_99361 + 0.2), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(p_99368, 0.93, (g_99361 + 0.2), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3434), SITE(146652))}; invoke(t235302, NM(1749), SITE(146653), t235303, uint32_t(6)); }); });
(void)({ const Value t235304 = L5_99355; ({ const Value t235305[] = {f16682(p_99368, 0.93, (g_99361 + 0.2), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 0.93, (g_99361 + 0.2), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 0.86, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(p_99368, 0.86, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3434), SITE(146654))}; invoke(t235304, NM(1749), SITE(146655), t235305, uint32_t(6)); }); });
(void)({ const Value t235306 = L5_99355; ({ const Value t235307[] = {f16682(p_99368, 0.86, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(q2_99369, 0.86, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(0.0, 0.0, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), f16682(0.0, 0.0, (g_99361 + 0.4), pt_99357, f3_99358, o_99359, Q6_99347, wd_99351), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t235306, NM(1749), SITE(146656), t235307, uint32_t(6)); }); });
}
} }
return undefined;
}
// pack 136906
Value w16708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99476 = get(self, NM(100), SITE(146945)); const Value t235555 = self; needObject(t235555); Value SW_99477 = get(t235555, NM(3438), SITE(146946)); Value SH3_99478 = get(t235555, NM(3439), SITE(146947));
double k_99479 = 1.0;
for (Walk t235556(l_99476); t235556.next();) { Value d_99480 = t235556.now();
(void)({ const Value t235558 = d_99480; Value t235557 = get(t235558, NM(2526), SITE(146948)); if (t235557.none()) { t235557 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_99480, NM(493), SITE(146950))) - 26.0))))); set(t235558, NM(2526), t235557, SITE(146949)); } t235557; });
}
{ double n3_99481 = 0.0;
for (; (n3_99481 < 40.0); (n3_99481 = (n3_99481 + 1.0))) {
{
for (Walk t235560(l_99476); t235560.next();) { Value d_99486 = t235560.now();
{
(void)({ const double t235566 = Jmax(0.35, ({ double t235565 = ({ Value t235561 = get(d_99486, NM(2526), SITE(146951)); (num(t235561) * k_99479); }); Jmin(t235565, (1000.0 / ({ double t235564 = ({ Value t235562 = element(get(d_99486, NM(476), SITE(146952)), 2.0); (num(t235562) - num(element(get(d_99486, NM(476), SITE(146953)), 0.0))); }); Jmax(t235564, ({ Value t235563 = element(get(d_99486, NM(476), SITE(146954)), 3.0); (num(t235563) - num(element(get(d_99486, NM(476), SITE(146955)), 1.0))); })); }))); })); set(d_99486, NM(806), Value(t235566), SITE(146956)); t235566; });
(void)({ const double t235569 = Jmax(4.0, std::ceil(({ double t235568 = ({ Value t235567 = element(get(d_99486, NM(476), SITE(146957)), 2.0); (num(t235567) - num(element(get(d_99486, NM(476), SITE(146958)), 0.0))); }); (t235568 * num(get(d_99486, NM(806), SITE(146959)))); }))); set(d_99486, NM(997), Value(t235569), SITE(146960)); t235569; });
(void)({ const double t235572 = Jmax(4.0, std::ceil(({ double t235571 = ({ Value t235570 = element(get(d_99486, NM(476), SITE(146961)), 3.0); (num(t235570) - num(element(get(d_99486, NM(476), SITE(146962)), 1.0))); }); (t235571 * num(get(d_99486, NM(806), SITE(146963)))); }))); set(d_99486, NM(542), Value(t235572), SITE(146964)); t235572; });
}
}
(void)({ const Value t235573 = l_99476; ({ const Value t235574[] = {Value(function(w16709, "", 2, {}, 2))}; invoke(t235573, NM(78), SITE(146965), t235574, uint32_t(1)); }); });
Value x_99482 = Value(G.PAD3_4477); double y_99483 = G.PAD3_4477; double row9_99484 = 0.0; bool ok2_99485 = true;
for (Walk t235575(l_99476); t235575.next();) { Value d_99489 = t235575.now();
{
if (less(({ Value t235577 = ({ Value t235576 = x_99482; add(t235576, get(d_99489, NM(997), SITE(146966))); }); add(t235577, Value(G.PAD3_4477)); }), SW_99477, 1)) {
{
(void)(x_99482 = Value(G.PAD3_4477));
(void)(y_99483 = ({ double t235579 = y_99483; (t235579 + ({ double t235578 = row9_99484; (t235578 + G.PAD3_4477); })); }));
(void)(row9_99484 = 0.0);
}
}
if (less(({ Value t235581 = ({ double t235580 = y_99483; add(Value(t235580), get(d_99489, NM(542), SITE(146967))); }); add(t235581, Value(G.PAD3_4477)); }), SH3_99478, 1)) {
{
(void)(ok2_99485 = false);
break;
}
}
(void)({ const Value t235582 = x_99482; set(d_99489, NM(7), t235582, SITE(146968)); t235582; });
(void)({ const double t235583 = y_99483; set(d_99489, NM(8), Value(t235583), SITE(146969)); t235583; });
(void)(x_99482 = ({ Value t235585 = x_99482; add(t235585, ({ Value t235584 = get(d_99489, NM(997), SITE(146970)); add(t235584, Value(G.PAD3_4477)); })); }));
(void)(row9_99484 = ({ double t235586 = row9_99484; Jmax(t235586, num(get(d_99489, NM(542), SITE(146971)))); }));
}
}
if (ok2_99485) {
{
(void)({ const double t235589 = Jmin(num(SH3_99478), (std::ceil((({ double t235588 = ({ double t235587 = y_99483; (t235587 + row9_99484); }); (t235588 + G.PAD3_4477); }) / 64.0)) * 64.0)); set(self, NM(3439), Value(t235589), SITE(146972)); t235589; });
return undefined;
}
}
(void)(k_99479 = (k_99479 * 0.93));
}
} }
return undefined;
}
// LANE 138496
Value w16790(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4604;
}
// stake 141047
Value w16931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100288 = c[0]; Value side8_100289 = c[1]; Value o_100290 = c[2]; 
double O2_100291 = Jround(num(o_100290)); double k_100292 = (((num(i_100288) * 4096.0) + O2_100291) * num(side8_100289)); Value M7_100293 = ({ const Value t237245 = self; Value t237244 = get(t237245, NM(3470), SITE(148244)); if (t237244.none()) { t237244 = construct(global(NM(679), SITE(148246)), nullptr, uint32_t(0)); set(t237245, NM(3470), t237244, SITE(148245)); } t237244; });
Value v_100294 = ({ const Value t237246 = M7_100293; ({ const Value t237247[] = {Value(k_100292)}; invoke(t237246, NM(75), SITE(148247), t237247, uint32_t(1)); }); });
if (({ Value t237248 = v_100294; equal(t237248, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100293, NM(111), SITE(148248)), Value(6000.0), 1)) {
(void)({ const Value t237249 = M7_100293; invoke(t237249, NM(530), SITE(148249), nullptr, uint32_t(0)); });
}
Value p_100295 = ({ const Value t237250 = self; ({ const Value t237251[] = {i_100288}; invoke(t237250, NM(3471), SITE(148250), t237251, uint32_t(1)); }); }); Value c2_100296 = ({ const Value t237252 = get(self, NM(174), SITE(148251)); ({ const Value t237253[] = {Value((num(i_100288) * 40.0)), ({ const Value t237254[] = {p_100295, Value((num(side8_100289) * O2_100291))}; call(G.bow2_4151, undefined, t237254, uint32_t(2)); })}; invoke(t237252, NM(1044), SITE(148252), t237253, uint32_t(2)); }); });
(void)({ const Value t237255 = M7_100293; ({ const Value t237256[] = {Value(k_100292), (v_100294 = listed({({ const Value t237257 = self; ({ const Value t237258[] = {p_100295, side8_100289, Value(O2_100291), ({ const Value t237259 = self; ({ const Value t237260[] = {p_100295, Value((num(side8_100289) * O2_100291))}; invoke(t237259, NM(1807), SITE(148253), t237260, uint32_t(2)); }); })}; invoke(t237257, NM(1461), SITE(148254), t237258, uint32_t(4)); }); }), element(c2_100296, 0.0), element(c2_100296, 2.0), null, null}))}; invoke(t237255, NM(76), SITE(148255), t237256, uint32_t(2)); }); });
}
}
return v_100294;
}
// function 141391
Value w16969(const Call& c) { (void)c;   const double d2_100597 = num(c.fn->held_()[0]);  Value v_100601 = c[0]; 
return Value((num(v_100601) * d2_100597));
}
// function 141662
Value w17021(const Call& c) { (void)c;   const Value J4_100784 = c.fn->held_()[0];  Value q2_100874 = c[0]; Value j_100875 = c[1]; 
return ({ const bool t238661 = less(j_100875, J4_100784, 3); !t238661 ? Value(t238661) : get(get(q2_100874, NM(1195), SITE(149438)), NM(586), SITE(149439)); });
}
// cut3 141705
Value f17024(Value q2_100915, Value r4_100916, Value p_100917, double u_100906, double w0_100905, Value at19_100742, Value side8_100781, Value oy_100720) { Globals& G = *now_; 
Value h4_100918 = ({ const Value t238665[] = {get(q2_100915, NM(140), SITE(149442)), get(r4_100916, NM(140), SITE(149443)), Value(u_100906)}; call(G.mix3_265, undefined, t238665, uint32_t(3)); });
return ({ Obj* t238666 = object(4); copyInto(t238666, q2_100915); t238666->put(NM(550), Value(w0_100905)); t238666->put(NM(140), h4_100918); t238666->put(NM(124), f17000(p_100917, Value((num(side8_100781) * num(add((less(side8_100781, Value(0.0), 0) ? get(p_100917, NM(1784), SITE(149444)) : get(p_100917, NM(1785), SITE(149445))), Value(w0_100905))))), h4_100918, oy_100720)); Value{t238666}; });
}
// function 141796
Value w17042(const Call& c) { (void)c;   const Value X2_100978 = c.fn->held_()[0]; const Value r4_100979 = c.fn->held_()[1];  Value q2_100981 = c[0]; 
return Value((less(X2_100978, Value((num(get(q2_100981, NM(103), SITE(149477))) - num(r4_100979))), 1) && less(X2_100978, add(get(q2_100981, NM(101), SITE(149478)), r4_100979), 0)));
}
// function 142262
Value w17140(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0]; const Value z_101424 = c.fn->held_()[1];  Value q3_101459 = c[0]; 
return Value(((less(X_101434, Value((num(get(q3_101459, NM(103), SITE(150234))) - 6.0)), 1) && less(X_101434, add(get(q3_101459, NM(101), SITE(150235)), Value(6.0)), 0)) && less(z_101424, Value(300.0), 0)));
}
// function 142715
Value w17198(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value t_101820 = c[0]; 
return Value((((equal(get(t_101820, NM(83), SITE(151294)), TX(492)) && !truthy(get(t_101820, NM(484), SITE(151295)))) && ({ Value t240515 = get(i_101712, NM(477), SITE(151296)); less(t240515, add(get(t_101820, NM(103), SITE(151297)), Value(70.0)), 1); })) && ({ Value t240516 = get(i_101712, NM(477), SITE(151298)); less(t240516, Value((num(get(t_101820, NM(101), SITE(151299))) - 120.0)), 0); })));
}
// function 145176
Value w17377(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_102784 = c.fn->held_()[0];  Value z_102792 = c[0]; 
return ({ const Value t242508[] = {Value(47.0), Value((num(({ const Value t242509[] = {z_102792}; call(top3_102784, undefined, t242509, uint32_t(1)); })) - 6.0)), add(({ const Value t242510[] = {z_102792}; call(top3_102784, undefined, t242510, uint32_t(1)); }), Value(4.2)), z_102792, Value(0.12)}; call(G.rounded_4765, undefined, t242508, uint32_t(5)); });
}
// blown 145224
Value w17385(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102842 = c[0]; const Value t242549 = c[1]; needObject(t242549); Value top3_102843 = get(t242549, NM(13), SITE(153179)); Value tail4_102844 = c[2]; 
(void)({ top3_102843; undefined; });
double y_102845 = 38.0;
(void)f17387((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13932), s2_102842, y_102845);
(void)f17387((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(597), s2_102842, y_102845);
for (Walk t242550(listed({Value((-1.0)), Value(1.0)})); t242550.next();) { Value d_102860 = t242550.now();
{
double C7_102861 = std::cos((M_PI / 4.0));
(void)({ const Value t242551 = s2_102842; ({ const Value t242552[] = {listed({f17389((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_102860, C7_102861, y_102845), f17389((-9.0), 9.0, (-12.0), 7.0, 0.28, d_102860, C7_102861, y_102845)}), TX(128)}; invoke(t242551, NM(3553), SITE(153180), t242552, uint32_t(2)); }); });
(void)({ const Value t242553 = s2_102842; ({ const Value t242554[] = {listed({f17389((-7.0), 7.0, 7.0, 14.0, (-0.31), d_102860, C7_102861, y_102845), f17389((-7.0), 7.0, 7.0, 14.0, 0.26, d_102860, C7_102861, y_102845)}), TX(152)}; invoke(t242553, NM(3553), SITE(153181), t242554, uint32_t(2)); }); });
{ double q3_102872 = 0.0;
for (; (q3_102872 < 4.0); (q3_102872 = (q3_102872 + 1.0))) {
{
double u_102873 = ((-0.24) + (q3_102872 * 0.13));
(void)({ const Value t242556 = s2_102842; ({ const Value t242557[] = {listed({listed({Value((num(d_102860) * 30.0)), Value((y_102845 + 30.0)), Value(f17386(Value(u_102873)))}), listed({Value((num(d_102860) * 40.0)), Value((y_102845 + 24.0)), Value(f17386(Value((u_102873 + 0.03))))}), listed({Value((num(d_102860) * 48.0)), Value((y_102845 + 28.0)), Value(f17386(Value((u_102873 + 0.08))))}), listed({Value((num(d_102860) * 53.0)), Value((y_102845 + 46.0)), Value(f17386(Value((u_102873 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2365), {TX(281)})}; invoke(t242556, NM(945), SITE(153182), t242557, uint32_t(4)); }); });
}
} }
}
}
(void)f17387((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(597), s2_102842, y_102845);
(void)f17387((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_102842, y_102845);
{ double e_102874 = 0.0;
for (; (e_102874 < 8.0); (e_102874 = (e_102874 + 1.0))) {
for (Walk t242559(listed({Value((-1.0)), Value(1.0)})); t242559.next();) { Value d_102875 = t242559.now();
(void)({ double t242560 = ((num(d_102875) * 15.6) - 0.7); double t242561 = ((num(d_102875) * 15.6) + 0.7); double t242562 = ((-0.27) + (e_102874 * 0.062)); f17387(t242560, t242561, 52.0, 68.0, t242562, ((-0.25) + (e_102874 * 0.062)), TX(13932), s2_102842, y_102845); });
}
} }
(void)f17387((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13932), s2_102842, y_102845);
(void)({ const Value t242563 = s2_102842; ({ const Value t242564[] = {({ const Value t242565 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t242566[] = {Value(function(w17390, "", 1, {Value(y_102845)}, 2))}; invoke(t242565, NM(16), SITE(153183), t242566, uint32_t(1)); }); }), TX(59)}; invoke(t242563, NM(3553), SITE(153184), t242564, uint32_t(2)); }); });
for (Walk t242567(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t242567.next();) { Value x_102877 = t242567.now();
(void)({ const Value t242568 = s2_102842; ({ const Value t242569[] = {listed({listed({x_102877, Value((y_102845 + 85.0)), Value(f17386(Value(0.19)))}), listed({x_102877, Value((y_102845 + 85.0)), Value(f17386(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1115), {Value(10.0)})}; invoke(t242568, NM(945), SITE(153185), t242569, uint32_t(4)); }); });
}
for (Walk t242570(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t242570.next();) { const Value t242571 = listOf(t242570.now()); Value h4_102878 = element(t242571, 0.0); Value r4_102879 = element(t242571, 1.0);
(void)({ const Value t242572 = s2_102842; ({ const Value t242573[] = {listed({listed({Value(0.0), add(Value(y_102845), h4_102878), Value(f17386(Value(0.3)))}), listed({Value(0.0), add(Value(y_102845), h4_102878), Value(f17386(Value(0.42)))})}), r4_102879, TX(152), made(SHAPE(1115), {Value(14.0)})}; invoke(t242572, NM(945), SITE(153186), t242573, uint32_t(4)); }); });
}
for (Walk t242574(listed({Value((-1.0)), Value(1.0)})); t242574.next();) { Value d_102880 = t242574.now();
(void)({ const Value t242575 = s2_102842; ({ const Value t242576[] = {Value(((num(d_102880) * 6.8) - 0.6)), Value(((num(d_102880) * 6.8) + 0.6)), Value((y_102845 + 17.0)), Value((y_102845 + 60.0)), Value(f17386(Value(0.41))), Value(f17386(Value(0.345))), TX(70)}; invoke(t242575, NM(476), SITE(153187), t242576, uint32_t(7)); }); });
}
(void)({ const Value t242577 = s2_102842; ({ const Value t242578[] = {listed({listed({Value((-14.0)), Value((y_102845 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_102845 + 22.0)), Value(f17386(Value((-0.36))))})}), Value(9.0), TX(597), made(SHAPE(1115), {Value(10.0)})}; invoke(t242577, NM(945), SITE(153188), t242578, uint32_t(4)); }); });
Value a2_102848 = listed({Value(2.0), Value(118.0)}); Value b_102849 = listed({Value((-50.0)), Value(152.0)}); Value N8_102850 = ({ const Value t242579[] = {listed({Value(0.0), Value(({ Value t242580 = element(a2_102848, 0.0); (num(t242580) - num(element(b_102849, 0.0))); })), Value(({ Value t242581 = element(b_102849, 1.0); (num(t242581) - num(element(a2_102848, 1.0))); }))})}; call(G.unit3_4761, undefined, t242579, uint32_t(1)); });
(void)({ const Value t242582 = s2_102842; ({ const Value t242583[] = {listed({listed({f17391((-50.0), a2_102848, 0.0, N8_102850), f17391(50.0, a2_102848, 0.0, N8_102850), f17391(50.0, a2_102848, 3.4, N8_102850), f17391((-50.0), a2_102848, 3.4, N8_102850)}), listed({f17391((-47.0), b_102849, 0.0, N8_102850), f17391(47.0, b_102849, 0.0, N8_102850), f17391(47.0, b_102849, 3.4, N8_102850), f17391((-47.0), b_102849, 3.4, N8_102850)})}), TX(120)}; invoke(t242582, NM(3553), SITE(153189), t242583, uint32_t(2)); }); });
return undefined;
}
// one 145741
Value w17448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t243090 = listOf(c[0]); Value what_103026 = element(t243090, 0.0); Value a2_103027 = element(t243090, 1.0); Value b_103028 = element(t243090, 2.0); Value c2_103029 = element(t243090, 3.0); Value d_103030 = element(t243090, 4.0); Value e_103031 = element(t243090, 5.0); Value f3_103032 = element(t243090, 6.0); 
const Value t243091 = self; needObject(t243091); Value gl_103033 = get(t243091, NM(522), SITE(153781)); Value o_103034 = get(t243091, NM(171), SITE(153782));
{ const Value t243092 = what_103026; int t243093 = -1; if (t243093 < 0 && equal(t243092, TX(266))) t243093 = 0; if (t243093 < 0 && equal(t243092, TX(13936))) t243093 = 1; if (t243093 < 0 && equal(t243092, TX(530))) t243093 = 2; if (t243093 < 0 && equal(t243092, TX(13937))) t243093 = 3; if (t243093 < 0 && equal(t243092, TX(5044))) t243093 = 4; if (t243093 < 0 && equal(t243092, TX(4126))) t243093 = 5; if (t243093 < 0 && equal(t243092, TX(13938))) t243093 = 6; if (t243093 < 0 && equal(t243092, TX(1718))) t243093 = 7; if (t243093 < 0 && equal(t243092, TX(13939))) t243093 = 8; if (t243093 < 0 && equal(t243092, TX(2743))) t243093 = 9; if (t243093 < 0 && equal(t243092, TX(13940))) t243093 = 10; if (t243093 < 0 && equal(t243092, TX(13942))) t243093 = 11; if (t243093 < 0 && equal(t243092, TX(13944))) t243093 = 12; if (t243093 < 0 && equal(t243092, TX(5330))) t243093 = 13; if (t243093 < 0 && equal(t243092, TX(27))) t243093 = 14; if (t243093 < 0 && equal(t243092, TX(13945))) t243093 = 15; if (t243093 < 0 && equal(t243092, TX(13943))) t243093 = 16; switch (t243093) {
case 0: {
(void)({ const Value t243094 = o_103034; ({ const Value t243095[] = {a2_103027, ({ const Value t243096 = gl_103033; ({ const Value t243097[] = {b_103028, c2_103029}; invoke(t243096, NM(1889), SITE(153783), t243097, uint32_t(2)); }); })}; invoke(t243094, NM(76), SITE(153784), t243095, uint32_t(2)); }); });
return get(c2_103029, NM(3420), SITE(153785));
}
case 1: {
(void)({ const Value t243098 = o_103034; ({ const Value t243099[] = {a2_103027, ({ const Value t243100 = gl_103033; ({ const Value t243101[] = {b_103028, c2_103029, d_103030}; invoke(t243100, NM(1434), SITE(153786), t243101, uint32_t(3)); }); })}; invoke(t243098, NM(76), SITE(153787), t243099, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t243102 = gl_103033; ({ const Value t243103[] = {({ const Value t243104 = o_103034; ({ const Value t243105[] = {a2_103027}; invoke(t243104, NM(75), SITE(153788), t243105, uint32_t(1)); }); }), b_103028, c2_103029, d_103030, e_103031, f3_103032}; invoke(t243102, NM(3247), SITE(153789), t243103, uint32_t(6)); }); });
return get(b_103028, NM(3420), SITE(153790));
}
case 3: {
(void)({ const Value t243106 = gl_103033; ({ const Value t243107[] = {({ const Value t243108 = o_103034; ({ const Value t243109[] = {a2_103027}; invoke(t243108, NM(75), SITE(153791), t243109, uint32_t(1)); }); })}; invoke(t243106, NM(3387), SITE(153792), t243107, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t243110 = get(self, NM(1764), SITE(153793)); ({ const Value t243111[] = {listed({({ const Value t243112 = global(NM(218), SITE(153794)); invoke(t243112, NM(219), SITE(153795), nullptr, uint32_t(0)); }), what_103026, ({ const Value t243113 = o_103034; ({ const Value t243114[] = {a2_103027}; invoke(t243113, NM(75), SITE(153796), t243114, uint32_t(1)); }); })})}; invoke(t243110, NM(2), SITE(153797), t243111, uint32_t(1)); }); });
(void)({ const Value t243115 = o_103034; ({ const Value t243116[] = {a2_103027}; invoke(t243115, NM(115), SITE(153798), t243116, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t243117 = a2_103027; set(self, NM(2852), t243117, SITE(153799)); t243117; });
return Value(0.0);
}
case 7: {
(void)({ Value t243119; t243119 = ({ const Value t243120 = get(self, NM(602), SITE(153800)); if (t243120.none()) goto L243118; ({ const Value t243121[] = {a2_103027, b_103028}; invoke(t243120, NM(2254), SITE(153801), t243121, uint32_t(2)); }); }); L243118: t243119; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t243122 = get(self, NM(602), SITE(153802)); !truthy(t243122) ? t243122 : Value(equal(a2_103027, get(get(self, NM(602), SITE(153803)), NM(2967), SITE(153804)))); }))) {
(void)({ Value t243125 = get(self, NM(602), SITE(153807)); ({ const double t243124 = Jmax(num(({ const Value t243123 = get(get(self, NM(602), SITE(153805)), NM(2853), SITE(153806)); truthy(t243123) ? t243123 : Value(0.0); })), num(b_103028)); set(t243125, NM(2853), Value(t243124), SITE(153808)); t243124; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_103035 = ({ const Value t243126 = get(self, NM(1508), SITE(153809)); ({ const Value t243127[] = {a2_103027}; invoke(t243126, NM(75), SITE(153810), t243127, uint32_t(1)); }); });
if (truthy(q2_103035)) {
(void)({ const Value t243131 = ({ const Value t243129 = ({ const Value t243128 = b_103028; truthy(t243128) ? t243128 : Value(array()); }); ({ const Value t243130[] = {Value(function(w17449, "", 1, {o_103034}, 2))}; invoke(t243129, NM(16), SITE(153811), t243130, uint32_t(1)); }); }); set(q2_103035, NM(798), t243131, SITE(153812)); t243131; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t243132 = global(NM(2498), SITE(153813)); ({ const Value t243133[] = {TX(13924), a2_103027}; invoke(t243132, NM(32), SITE(153814), t243133, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_103027, get(self, NM(1973), SITE(153815)))) {
(void)({ const Value t243134 = element(self, b_103028); ({ const Value t243135[] = {c2_103029, ({ Obj* t243136 = object(8); copyInto(t243136, d_103030); t243136->put(NM(152), c2_103029); t243136->put(NM(104), ({ const Value t243137 = o_103034; ({ const Value t243138[] = {get(d_103030, NM(104), SITE(153816))}; invoke(t243137, NM(75), SITE(153817), t243138, uint32_t(1)); }); })); t243136->put(NM(695), ({ const Value t243139 = o_103034; ({ const Value t243140[] = {get(d_103030, NM(695), SITE(153818))}; invoke(t243139, NM(75), SITE(153819), t243140, uint32_t(1)); }); })); t243136->put(NM(2621), ({ const Value t243141 = o_103034; ({ const Value t243142[] = {get(d_103030, NM(2621), SITE(153820))}; invoke(t243141, NM(75), SITE(153821), t243142, uint32_t(1)); }); })); t243136->put(NM(552), ({ const Value t243143 = o_103034; ({ const Value t243144[] = {get(d_103030, NM(552), SITE(153822))}; invoke(t243143, NM(75), SITE(153823), t243144, uint32_t(1)); }); })); t243136->put(NM(1813), ({ const Value t243145 = o_103034; ({ const Value t243146[] = {get(d_103030, NM(1813), SITE(153824))}; invoke(t243145, NM(75), SITE(153825), t243146, uint32_t(1)); }); })); t243136->put(NM(663), ({ const Value t243152 = ({ Value t243148; t243148 = ({ const Value t243151 = ({ const Value t243149 = element(self, b_103028); ({ const Value t243150[] = {c2_103029}; invoke(t243149, NM(75), SITE(153826), t243150, uint32_t(1)); }); }); if (t243151.none()) goto L243147; get(t243151, NM(1390), SITE(153827)); }); L243147: t243148; }); truthy(t243152) ? t243152 : Value(array()); })); Value{t243136}; })}; invoke(t243134, NM(76), SITE(153828), t243135, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_103039 = ({ const bool t243155 = equal(a2_103027, get(self, NM(1973), SITE(153829))); !t243155 ? Value(t243155) : ({ const Value t243153 = element(self, b_103028); ({ const Value t243154[] = {c2_103029}; invoke(t243153, NM(75), SITE(153830), t243154, uint32_t(1)); }); }); });
if (truthy(({ const Value t243162 = ({ const Value t243156 = q2_103039; !truthy(t243156) ? t243156 : Value(equal(b_103028, TX(4835))); }); !truthy(t243162) ? t243162 : Value(({ Value t243161 = get(q2_103039, NM(103), SITE(153831)); less(t243161, add(({ const Value t243160 = ({ Value t243158; t243158 = ({ const Value t243159 = get(self, NM(1286), SITE(153832)); if (t243159.none()) goto L243157; get(t243159, NM(103), SITE(153833)); }); L243157: t243158; }); truthy(t243160) ? t243160 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t243163 = true; set(q2_103039, NM(456), Value(t243163), SITE(153834)); t243163; });
} else {
if (truthy(q2_103039)) {
(void)({ const Value t243164 = element(self, b_103028); ({ const Value t243165[] = {c2_103029}; invoke(t243164, NM(115), SITE(153835), t243165, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_103040 = ({ const bool t243168 = equal(a2_103027, get(self, NM(1973), SITE(153836))); !t243168 ? Value(t243168) : ({ const Value t243166 = get(self, NM(450), SITE(153837)); ({ const Value t243167[] = {b_103028}; invoke(t243166, NM(75), SITE(153838), t243167, uint32_t(1)); }); }); });
if (truthy(q2_103040)) {
{
(void)({ const Value t243171 = ({ const Value t243169 = o_103034; ({ const Value t243170[] = {c2_103029}; invoke(t243169, NM(75), SITE(153839), t243170, uint32_t(1)); }); }); set(q2_103040, NM(1049), t243171, SITE(153840)); t243171; });
(void)({ const Value t243174 = ({ const Value t243172 = o_103034; ({ const Value t243173[] = {d_103030}; invoke(t243172, NM(75), SITE(153841), t243173, uint32_t(1)); }); }); set(q2_103040, NM(3569), t243174, SITE(153842)); t243174; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_103041 = ({ const bool t243177 = equal(a2_103027, get(self, NM(1973), SITE(153843))); !t243177 ? Value(t243177) : ({ const Value t243175 = get(self, NM(450), SITE(153844)); ({ const Value t243176[] = {b_103028}; invoke(t243175, NM(75), SITE(153845), t243176, uint32_t(1)); }); }); });
if (truthy(q2_103041)) {
{
(void)({ const Value t243180 = ({ const Value t243178 = o_103034; ({ const Value t243179[] = {c2_103029}; invoke(t243178, NM(75), SITE(153846), t243179, uint32_t(1)); }); }); set(q2_103041, NM(54), t243180, SITE(153847)); t243180; });
(void)({ const Value t243183 = ({ const Value t243181 = o_103034; ({ const Value t243182[] = {d_103030}; invoke(t243181, NM(75), SITE(153848), t243182, uint32_t(1)); }); }); set(q2_103041, NM(3570), t243183, SITE(153849)); t243183; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_103042 = ({ const bool t243186 = equal(a2_103027, get(self, NM(1973), SITE(153850))); !t243186 ? Value(t243186) : ({ const Value t243184 = element(self, b_103028); ({ const Value t243185[] = {c2_103029}; invoke(t243184, NM(75), SITE(153851), t243185, uint32_t(1)); }); }); });
if (truthy(q2_103042)) {
(void)({ Value t243204 = get(q2_103042, NM(663), SITE(153869)); ({ const Value t243203 = (truthy(({ Value t243201; t243201 = ({ const Value t243202 = e_103031; if (t243202.none()) goto L243200; get(t243202, NM(1015), SITE(153868)); }); L243200: t243201; })) ? e_103031 : ({ const Value t243199 = e_103031; !truthy(t243199) ? t243199 : ({ Obj* t243187 = object(10); t243187->put(NM(302), ({ const Value t243188 = o_103034; ({ const Value t243189[] = {get(e_103031, NM(302), SITE(153852))}; invoke(t243188, NM(75), SITE(153853), t243189, uint32_t(1)); }); })); t243187->put(NM(713), ({ const Value t243190 = o_103034; ({ const Value t243191[] = {get(e_103031, NM(713), SITE(153854))}; invoke(t243190, NM(75), SITE(153855), t243191, uint32_t(1)); }); })); t243187->put(NM(234), ({ const Value t243192 = o_103034; ({ const Value t243193[] = {get(e_103031, NM(234), SITE(153856))}; invoke(t243192, NM(75), SITE(153857), t243193, uint32_t(1)); }); })); t243187->put(NM(174), ({ const Value t243194 = o_103034; ({ const Value t243195[] = {get(e_103031, NM(174), SITE(153858))}; invoke(t243194, NM(75), SITE(153859), t243195, uint32_t(1)); }); })); t243187->put(NM(226), ({ const Value t243196 = get(e_103031, NM(226), SITE(153860)); truthy(t243196) ? t243196 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_103031, NM(3514), SITE(153861))) ? TX(13950) : TX(603))); t243187->put(k_, ({ const Value t243197 = o_103034; ({ const Value t243198[] = {get(e_103031, NM(568), SITE(153862))}; invoke(t243197, NM(75), SITE(153863), t243198, uint32_t(1)); }); })); } t243187->put(NM(477), get(e_103031, NM(477), SITE(153864))); t243187->put(NM(66), get(e_103031, NM(66), SITE(153865))); t243187->put(NM(1821), get(e_103031, NM(1821), SITE(153866))); t243187->put(NM(1887), get(e_103031, NM(1887), SITE(153867))); Value{t243187}; }); })); put(t243204, d_103030, t243203); t243203; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_103027, get(self, NM(1973), SITE(153870)))) {
{
Value q2_103043 = c2_103029; Value m3_103044 = (truthy(get(q2_103043, NM(1185), SITE(153887))) ? ({ const Value t243205 = o_103034; ({ const Value t243206[] = {get(q2_103043, NM(302), SITE(153871))}; invoke(t243205, NM(75), SITE(153872), t243206, uint32_t(1)); }); }) : ({ const Value t243207 = gl_103033; ({ const Value t243208[] = {TX(2617), ({ const Value t243209[] = {listed({get(q2_103043, NM(321), SITE(153873)), get(q2_103043, NM(368), SITE(153874)), Value(0.0), Value(0.0), Value(1.0), get(q2_103043, NM(322), SITE(153875)), get(q2_103043, NM(368), SITE(153876)), Value(0.0), Value(1.0), Value(1.0), get(q2_103043, NM(322), SITE(153877)), get(q2_103043, NM(369), SITE(153878)), Value(0.0), Value(1.0), Value(0.0), get(q2_103043, NM(321), SITE(153879)), get(q2_103043, NM(368), SITE(153880)), Value(0.0), Value(0.0), Value(1.0), get(q2_103043, NM(322), SITE(153881)), get(q2_103043, NM(369), SITE(153882)), Value(0.0), Value(1.0), Value(0.0), get(q2_103043, NM(321), SITE(153883)), get(q2_103043, NM(369), SITE(153884)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(205), SITE(153885)), t243209, uint32_t(1)); })}; invoke(t243207, NM(1889), SITE(153886), t243208, uint32_t(2)); }); }));
Value was_103045 = ({ const Value t243210 = get(self, NM(57), SITE(153888)); ({ const Value t243211[] = {b_103028}; invoke(t243210, NM(75), SITE(153889), t243211, uint32_t(1)); }); });
if (truthy(({ const Value t243212 = was_103045; !truthy(t243212) ? t243212 : Value(!truthy(get(was_103045, NM(1185), SITE(153890)))); }))) {
(void)({ const Value t243213 = gl_103033; ({ const Value t243214[] = {get(was_103045, NM(302), SITE(153891))}; invoke(t243213, NM(735), SITE(153892), t243214, uint32_t(1)); }); });
}
(void)({ const Value t243215 = get(self, NM(57), SITE(153893)); ({ const Value t243216[] = {b_103028, ({ Obj* t243217 = object(4); copyInto(t243217, q2_103043); t243217->put(NM(174), ({ const Value t243218 = o_103034; ({ const Value t243219[] = {get(q2_103043, NM(174), SITE(153894))}; invoke(t243218, NM(75), SITE(153895), t243219, uint32_t(1)); }); })); t243217->put(NM(713), ({ const Value t243220 = o_103034; ({ const Value t243221[] = {get(q2_103043, NM(713), SITE(153896))}; invoke(t243220, NM(75), SITE(153897), t243221, uint32_t(1)); }); })); t243217->put(NM(302), m3_103044); Value{t243217}; })}; invoke(t243215, NM(76), SITE(153898), t243216, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// toSim 145927
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103082 = c[0]; 
return ({ const Value t243288 = ({ const Value t243286 = G.RULES_4792; ({ const Value t243287[] = {Value(function(w17463, "", 1, {}, 2))}; invoke(t243286, NM(70), SITE(153940), t243287, uint32_t(1)); }); }); ({ const Value t243289[] = {Value(function(w17464, "", 1, {r4_103082}, 2))}; invoke(t243288, NM(16), SITE(153941), t243289, uint32_t(1)); }); });
}
// function 146019
Value w17478(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103097 = c.fn->held_()[0]; const Value p_103127 = c.fn->held_()[1]; const Value b_103126 = c.fn->held_()[2]; const Value id_103132 = c.fn->held_()[3]; const Value g_103124 = c.fn->held_()[4];   
return ({ const Value t243465 = K2_103097; ({ const Value t243466[] = {get(p_103127, NM(152), SITE(154108)), get(b_103126, NM(477), SITE(154109)), get(b_103126, NM(493), SITE(154110)), ({ Obj* t243467 = object(2); copyInto(t243467, get(p_103127, NM(171), SITE(154111))); t243467->put(NM(370), ({ const Value t243474 = ({ Value t243469; t243469 = ({ const Value t243472 = ({ const Value t243470 = get(self, NM(806), SITE(154112)); ({ const Value t243471[] = {id_103132}; invoke(t243470, NM(75), SITE(154113), t243471, uint32_t(1)); }); }); if (t243472.none()) goto L243468; get(t243472, NM(428), SITE(154114)); }); L243468: t243469; }); truthy(t243474) ? t243474 : Value(({ double t243473 = (less(get(g_103124, NM(123), SITE(154115)), Value(0.0), 1) ? 1.0 : (-1.0)); (t243473 * ((Jmod(num(get(b_103126, NM(632), SITE(154116))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t243467}; })}; invoke(t243465, NM(1152), SITE(154117), t243466, uint32_t(4)); }); });
}
// ball 148059
Value w17631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104171 = c[0]; Value y_104172 = c[1]; Value z_104173 = c[2]; Value r4_104174 = c[3]; Value c2_104175 = c[4]; Value a2_104176 = c[5]; Value t246033 = c[6]; if (t246033.undef()) t246033 = r4_104174; Value low9_104177 = t246033; 
Value A3_104178 = get(self, NM(1502), SITE(156340)); Value e_104179 = get(A3_104178, NM(287), SITE(156341)); Value l_104180 = get(self, NM(60), SITE(156342));
if ((less(a2_104176, Value(0.012), 0) || ({ Value t246034 = add(get(self, NM(126), SITE(156343)), Value(54.0)); less(t246034, lengthOf(l_104180, SITE(156344)), 1); }))) {
return undefined;
}
(void)(x_104171 = Value(({ Value t246035 = x_104171; (num(t246035) - num(element(e_104179, 0.0))); })));
(void)(y_104172 = Value(({ Value t246036 = y_104172; (num(t246036) - num(element(e_104179, 1.0))); })));
(void)(z_104173 = Value(({ Value t246037 = z_104173; (num(t246037) - num(element(e_104179, 2.0))); })));
double deep4_104181 = ({ double t246040 = ({ Value t246038 = x_104171; (num(t246038) * num(element(get(A3_104178, NM(1822), SITE(156345)), 0.0))); }); (t246040 + ({ Value t246039 = z_104173; (num(t246039) * num(element(get(A3_104178, NM(1822), SITE(156346)), 2.0))); })); });
if ((deep4_104181 < 0.4)) {
return undefined;
}
(void)(a2_104176 = Value(({ Value t246042 = a2_104176; (num(t246042) * num(({ const Value t246041[] = {Value(((deep4_104181 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t246041, uint32_t(1)); }))); })));
Value X_104182 = get(A3_104178, NM(1591), SITE(156347));
Value j_104183 = get(self, NM(126), SITE(156348));
for (Walk t246043(G.CORN_4914); t246043.next();) { const Value t246044 = listOf(t246043.now()); Value u_104184 = element(t246044, 0.0); Value v_104185 = element(t246044, 1.0);
{
(void)({ double t246048 = ({ const double t246046 = num(j_104183); j_104183 = Value((t246046 + 1.0)); t246046; }); ({ const Value t246047 = ({ Value t246045 = x_104171; add(t246045, Value(((num(element(X_104182, 0.0)) * num(u_104184)) * num(r4_104174)))); }); put(l_104180, Value(t246048), t246047); t246047; }); });
(void)({ double t246052 = ({ const double t246050 = num(j_104183); j_104183 = Value((t246050 + 1.0)); t246050; }); ({ const Value t246051 = ({ Value t246049 = y_104172; add(t246049, Value((num(v_104185) * num((less(v_104185, Value(0.0), 0) ? Value(Jmin(num(r4_104174), num(low9_104177))) : r4_104174))))); }); put(l_104180, Value(t246052), t246051); t246051; }); });
(void)({ double t246056 = ({ const double t246054 = num(j_104183); j_104183 = Value((t246054 + 1.0)); t246054; }); ({ const Value t246055 = ({ Value t246053 = z_104173; add(t246053, Value(((num(element(X_104182, 2.0)) * num(u_104184)) * num(r4_104174)))); }); put(l_104180, Value(t246056), t246055); t246055; }); });
(void)({ const Value t246058 = u_104184; put(l_104180, Value(({ const double t246057 = num(j_104183); j_104183 = Value((t246057 + 1.0)); t246057; })), t246058); t246058; });
(void)({ const Value t246060 = v_104185; put(l_104180, Value(({ const double t246059 = num(j_104183); j_104183 = Value((t246059 + 1.0)); t246059; })), t246060); t246060; });
(void)({ double t246063 = ({ const double t246061 = num(j_104183); j_104183 = Value((t246061 + 1.0)); t246061; }); ({ const double t246062 = (num(element(c2_104175, 0.0)) / 255.0); put(l_104180, Value(t246063), Value(t246062)); t246062; }); });
(void)({ double t246066 = ({ const double t246064 = num(j_104183); j_104183 = Value((t246064 + 1.0)); t246064; }); ({ const double t246065 = (num(element(c2_104175, 1.0)) / 255.0); put(l_104180, Value(t246066), Value(t246065)); t246065; }); });
(void)({ double t246069 = ({ const double t246067 = num(j_104183); j_104183 = Value((t246067 + 1.0)); t246067; }); ({ const double t246068 = (num(element(c2_104175, 2.0)) / 255.0); put(l_104180, Value(t246069), Value(t246068)); t246068; }); });
(void)({ double t246072 = ({ const double t246070 = num(j_104183); j_104183 = Value((t246070 + 1.0)); t246070; }); ({ const Value t246071 = a2_104176; put(l_104180, Value(t246072), t246071); t246071; }); });
}
}
(void)({ const Value t246073 = j_104183; set(self, NM(126), t246073, SITE(156349)); t246073; });
return undefined;
}
// function 149884
Value w17809(const Call& c) { (void)c;   const Value L5_105172 = c.fn->held_()[0]; const double a2_105173 = num(c.fn->held_()[1]);  Value v_105174 = c[0]; 
Value q2_105175 = ({ const Value t248684 = L5_105172; ({ const Value t248685[] = {v_105174}; invoke(t248684, NM(193), SITE(158586), t248685, uint32_t(1)); }); });
return ({ const Value t248686 = q2_105175; ({ const Value t248687[] = {Value(function(w17810, "", 2, {Value(a2_105173), v_105174, L5_105172}, 2))}; invoke(t248686, NM(16), SITE(158587), t248687, uint32_t(1)); }); });
}
// wipe 152060
Value w17961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250804 = 0.0; set(self, NM(1), Value(t250804), SITE(160325)); t250804; });
(void)({ const Value t250805 = get(self, NM(1416), SITE(160326)); ({ const Value t250806[] = {Value(0.0)}; invoke(t250805, NM(204), SITE(160327), t250806, uint32_t(1)); }); });
(void)({ const Value t250807 = get(self, NM(1971), SITE(160328)); invoke(t250807, NM(530), SITE(160329), nullptr, uint32_t(0)); });
return undefined;
}
// function 156084
Value w18294(const Call& c) { (void)c;   const Value done2_108060 = c.fn->held_()[0];  Value e_108062 = c[0]; 
if ((equal(get(e_108062, NM(221), SITE(166165)), TX(3328)) && !truthy(get(e_108062, NM(3891), SITE(166166))))) {
{
(void)({ const Value t257091 = e_108062; invoke(t257091, NM(2563), SITE(166167), nullptr, uint32_t(0)); });
(void)({ const Value t257092[] = {Value(true)}; call(done2_108060, undefined, t257092, uint32_t(1)); });
}
} else {
if (equal(get(e_108062, NM(221), SITE(166168)), TX(14252))) {
{
(void)({ const Value t257093 = e_108062; invoke(t257093, NM(3892), SITE(166169), nullptr, uint32_t(0)); });
(void)({ const Value t257094[] = {Value(false)}; call(done2_108060, undefined, t257094, uint32_t(1)); });
}
}
}
return undefined;
}
// worry 158517
Value w18503(const Call& c) { (void)c;     Value c2_108944 = c[0]; 
return ({ const Value t259579 = get(get(c2_108944, NM(219), SITE(168743)), NM(1070), SITE(168744)); !truthy(t259579) ? t259579 : Value(less(get(c2_108944, NM(2366), SITE(168745)), Value(0.0), 1)); });
}
// function 158614
Value w18515(const Call& c) { (void)c;     Value p2_108970 = c[0]; 
return get(get(p2_108970, NM(186), SITE(168957)), NM(425), SITE(168958));
}
// load 159262
static Sleeper g18575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t260675 = c[0]; if (t260675.undef()) t260675 = null; Value index_109160 = t260675; 
{ bool t260678 = false; Value t260677; try {
Value d_109161 = ({ const Value t260683 = index_109160; truthy(t260683) ? t260683 : (co_await Wait{({ const Value t260681 = ({ const Value t260679[] = {({ const Value t260680[] = {TX(14426), TX(13947)}; construct(global(NM(3561), SITE(169777)), t260680, uint32_t(2)); })}; call(global(NM(1321), SITE(169776)), undefined, t260679, uint32_t(1)); }); ({ const Value t260682[] = {Value(function(w18576, "", 1, {}, 2))}; invoke(t260681, NM(1332), SITE(169778), t260682, uint32_t(1)); }); })}); });
(void)({ const Value t260686 = ({ const Value t260684 = get(d_109161, NM(3979), SITE(169779)); ({ const Value t260685[] = {Value(function(w18577, "", 1, {}, 2))}; invoke(t260684, NM(16), SITE(169780), t260685, uint32_t(1)); }); }); set(self, NM(3979), t260686, SITE(169781)); t260686; });
(void)({ const Value t260687 = Value(object()); set(self, NM(1625), t260687, SITE(169782)); t260687; });
for (Walk t260688(get(self, NM(3979), SITE(169783))); t260688.next();) { Value c2_109172 = t260688.now();
(void)({ const Value t260692 = ({ const Value t260690 = get(self, NM(1625), SITE(169784)); const Value t260691 = get(c2_109172, NM(2328), SITE(169785)); Value t260689 = element(t260690, t260691); if (!truthy(t260689)) { t260689 = Value(array()); put(t260690, t260691, t260689); } t260689; }); ({ const Value t260693[] = {c2_109172}; invoke(t260692, NM(2), SITE(169786), t260693, uint32_t(1)); }); });
}
(void)({ const bool t260694 = true; set(self, NM(2098), Value(t260694), SITE(169787)); t260694; });
(void)({ const Value t260695 = add(get(self, NM(174), SITE(169788)), Value(6.0)); set(self, NM(3991), t260695, SITE(169789)); t260695; });
}
 catch (Thrown& t260676) { t260678 = true; t260677 = t260676.v; } if (t260678) { Value e_109173 = t260677;
(void)({ const Value t260696 = global(NM(2498), SITE(169790)); ({ const Value t260697[] = {TX(14427), e_109173}; invoke(t260696, NM(32), SITE(169791), t260697, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159264
Value w18576(const Call& c) { (void)c;     Value r4_109162 = c[0]; 
return ({ const Value t260698 = r4_109162; invoke(t260698, NM(1329), SITE(169792), nullptr, uint32_t(0)); });
}
// function 159633
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_109356 = c[0]; 
return Value(({ Value t261696 = ({ const Value t261693[] = {e_109356, TX(14451), TX(2100), TX(14454)}; call(G.at16_5326, undefined, t261693, uint32_t(4)); }); (num(t261696) * num(({ Value t261695 = ({ Value t261694 = get(e_109356, NM(607), SITE(170492)); add(t261694, Value((0.7 * num(get(e_109356, NM(426), SITE(170493)))))); }); add(t261695, Value((0.06 * num(get(e_109356, NM(576), SITE(170494)))))); }))); }));
}
// function 159635
Value w18690(const Call& c) { Globals& G = *now_; (void)c;     Value e_109358 = c[0]; 
return Value((({ double t261706 = ({ Value t261703 = ({ const Value t261700[] = {e_109358, TX(14451), TX(14452)}; call(G.at16_5326, undefined, t261700, uint32_t(3)); }); (num(t261703) * num(({ const Value t261701 = e_109358; ({ const Value t261702[] = {Value((-1.0)), Value(4.0)}; invoke(t261701, NM(651), SITE(170497), t261702, uint32_t(2)); }); }))); }); (t261706 * num((equal(get(e_109358, NM(650), SITE(170499)), TX(14452)) ? Value(0.7) : ({ const Value t261704 = e_109358; ({ const Value t261705[] = {Value(270.0), Value(110.0)}; invoke(t261704, NM(678), SITE(170498), t261705, uint32_t(2)); }); })))); }) * 0.9));
}
// function 159645
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value e_109367 = c[0]; 
return Value(({ double t261757 = ({ double t261755 = ({ double t261754 = ({ Value t261751 = ({ const Value t261749[] = {e_109367, TX(492), TX(13074), TX(14456), TX(2100), TX(14451)}; call(G.at16_5326, undefined, t261749, uint32_t(6)); }); (num(t261751) * num(({ Value t261750 = get(e_109367, NM(607), SITE(170518)); add(t261750, Value((0.6 * num(get(e_109367, NM(426), SITE(170519)))))); }))); }); (t261754 * num(({ const Value t261752 = e_109367; ({ const Value t261753[] = {Value(235.0), Value(110.0)}; invoke(t261752, NM(678), SITE(170520), t261753, uint32_t(2)); }); }))); }); (t261755 * (truthy(get(e_109367, NM(1441), SITE(170521))) ? 1.5 : 0.5)); }); (t261757 * num(({ const Value t261756[] = {get(e_109367, NM(490), SITE(170522)), Value(12.0), Value(17.0)}; call(G.up3_5324, undefined, t261756, uint32_t(3)); }))); }));
}
// function 159648
Value w18702(const Call& c) { Globals& G = *now_; (void)c;     Value e_109370 = c[0]; 
return Value((({ Value t261776 = ({ const Value t261773[] = {e_109370, TX(13074), TX(14453), TX(492), TX(2100), TX(11591), TX(14452), TX(14456), TX(11671)}; call(G.at16_5326, undefined, t261773, uint32_t(9)); }); (num(t261776) * num(({ const Value t261774 = e_109370; ({ const Value t261775[] = {Value((-3.0)), Value(2.0)}; invoke(t261774, NM(651), SITE(170534), t261775, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159650
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value e_109372 = c[0]; 
return Value((({ Value t261786 = ({ Value t261783 = ({ const Value t261781[] = {e_109372, TX(2100)}; call(G.at16_5326, undefined, t261781, uint32_t(2)); }); add(t261783, Value((0.5 * num(({ const Value t261782[] = {e_109372, TX(14453), TX(11591), TX(14456), TX(14452)}; call(G.at16_5326, undefined, t261782, uint32_t(5)); }))))); }); (num(t261786) * num(({ Value t261785 = ({ Value t261784 = get(e_109372, NM(576), SITE(170536)); add(t261784, get(e_109372, NM(426), SITE(170537))); }); add(t261785, get(e_109372, NM(4064), SITE(170538))); }))); }) * 0.6));
}
// function 159705
Value w18754(const Call& c) { (void)c;     Value e_109422 = c[0]; 
return Value((({ double t262184 = ({ double t262181 = ({ Value t262180 = ({ const Value t262176 = e_109422; ({ const Value t262177[] = {TX(179)}; invoke(t262176, NM(81), SITE(170708), t262177, uint32_t(1)); }); }); (num(t262180) * num(({ Value t262179 = get(e_109422, NM(4064), SITE(170709)); add(t262179, Value(({ double t262178 = (0.6 * num(get(e_109422, NM(576), SITE(170710)))); (t262178 * num(get(e_109422, NM(4065), SITE(170711)))); }))); }))); }); (t262181 * (equal(get(e_109422, NM(2121), SITE(170712)), Value(0.0)) ? 0.0 : 1.0)); }); (t262184 * num(({ const Value t262182 = e_109422; ({ const Value t262183[] = {Value(155.0), Value(245.0)}; invoke(t262182, NM(678), SITE(170713), t262183, uint32_t(2)); }); }))); }) * 0.3));
}
// up4 159805
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value x_109508 = c[0]; Value a2_109509 = c[1]; Value b_109510 = c[2]; 
Value t_109511 = ({ const Value t262565[] = {Value(({ double t262566 = (num(x_109508) - num(a2_109509)); (t262566 / (num(b_109510) - num(a2_109509))); }))}; call(G.lim4_5345, undefined, t262565, uint32_t(1)); });
return Value(({ double t262567 = (num(t_109511) * num(t_109511)); (t262567 * (3.0 - (2.0 * num(t_109511)))); }));
}
// function 159876
Value w18865(const Call& c) { (void)c;     Value e_109541 = c[0]; 
return Value(({ double t262810 = ({ double t262809 = ({ Value t262806 = ({ const Value t262802 = e_109541; ({ const Value t262803[] = {TX(14439), TX(179)}; invoke(t262802, NM(81), SITE(171012), t262803, uint32_t(2)); }); }); (num(t262806) * num(({ const Value t262804 = e_109541; ({ const Value t262805[] = {Value(1.0), Value(8.0)}; invoke(t262804, NM(651), SITE(171013), t262805, uint32_t(2)); }); }))); }); (t262809 * num(({ const Value t262807 = e_109541; ({ const Value t262808[] = {Value(150.0), Value(270.0)}; invoke(t262807, NM(678), SITE(171014), t262808, uint32_t(2)); }); }))); }); (t262810 * (truthy(get(e_109541, NM(1885), SITE(171015))) ? 0.02 : 0.09)); }));
}
// function 159882
Value w18871(const Call& c) { (void)c;     Value e_109547 = c[0]; 
return Value(({ double t262855 = ({ double t262853 = (equal(get(e_109547, NM(104), SITE(171041)), TX(47)) ? (1.6 * double(equal(get(e_109547, NM(650), SITE(171040)), TX(492)))) : 1.0); (t262853 * num(({ const Value t262851 = e_109547; ({ const Value t262852[] = {Value(1800.0)}; invoke(t262851, NM(450), SITE(171042), t262852, uint32_t(1)); }); }))); }); (t262855 * ({ double t262854 = (num(get(e_109547, NM(4064), SITE(171043))) * 1.8); (t262854 + (0.22 * num(get(e_109547, NM(576), SITE(171044))))); })); }));
}
// function 159970
Value w18952(const Call& c) { (void)c;     Value e_109628 = c[0]; 
return Value((({ Value t263390 = ({ Value t263388 = ({ const Value t263384 = e_109628; ({ const Value t263385[] = {TX(646)}; invoke(t263384, NM(81), SITE(171341), t263385, uint32_t(1)); }); }); add(t263388, Value((0.8 * num(({ const Value t263386 = e_109628; ({ const Value t263387[] = {TX(14434)}; invoke(t263386, NM(81), SITE(171342), t263387, uint32_t(1)); }); }))))); }); (num(t263390) * num(({ Value t263389 = get(e_109628, NM(576), SITE(171343)); add(t263389, Value((0.4 * num(get(e_109628, NM(426), SITE(171344)))))); }))); }) * 0.5));
}
// C7 161030
Value w19099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110119 = num(c.fn->held_()[0]);  Value k_110129 = c[0]; Value w_110130 = c[1]; Value d_110131 = c[2]; 
return ({ const Value t265417 = self; ({ const Value t265418[] = {k_110129, w_110130, Value((num(d_110131) - 3.0)), made(SHAPE(2628), {Value(side8_110119), Value(0.3), TX(3636)})}; invoke(t265417, NM(4023), SITE(173158), t265418, uint32_t(4)); }); });
}
// function 161232
Value w19131(const Call& c) { (void)c;   const Value c2_110212 = c.fn->held_()[0]; const Value b_110213 = c.fn->held_()[1];  Value ok2_110214 = c[0]; Value no_110215 = c[1]; 
Value p_110216 = ({ const Value t265719 = c2_110212; ({ const Value t265720[] = {({ const Value t265721 = b_110213; ({ const Value t265722[] = {Value(0.0)}; invoke(t265721, NM(74), SITE(173461), t265722, uint32_t(1)); }); }), ok2_110214, no_110215}; invoke(t265719, NM(4047), SITE(173462), t265720, uint32_t(3)); }); });
(void)({ Value t265724; t265724 = ({ const Value t265725 = p_110216; if (t265725.none()) goto L265723; const Value t265726 = get(t265725, NM(1332), SITE(173463)); if (t265726.none()) goto L265723; ({ const Value t265727[] = {ok2_110214, no_110215}; call(t265726, t265725, t265727, uint32_t(2)); }); }); L265723: t265724; });
return undefined;
}
// function 161527
Value w19152(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110345 = c[0]; 
return Value(({ Value t266197 = get(element(get(self, NM(4103), SITE(173962)), q2_110345), NM(104), SITE(173963)); equal(t266197, get(self, NM(104), SITE(173964))); }));
}
// meet 162033
Value w19204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266840 = self; Value t266839 = get(t266840, NM(2211), SITE(174557)); if (!truthy(t266839)) { t266839 = ({ const Value t266847 = ({ const Value t266845 = ({ const Value t266843 = ({ const Value t266841[] = {({ const Value t266842[] = {TX(14546), TX(13947)}; construct(global(NM(3561), SITE(174560)), t266842, uint32_t(2)); })}; call(global(NM(1321), SITE(174559)), undefined, t266841, uint32_t(1)); }); ({ const Value t266844[] = {Value(function(w19205, "", 1, {}, 2))}; invoke(t266843, NM(1332), SITE(174561), t266844, uint32_t(1)); }); }); ({ const Value t266846[] = {Value(function(w19206, "", 0, {}, 2))}; invoke(t266845, NM(2816), SITE(174562), t266846, uint32_t(1)); }); }); ({ const Value t266848[] = {Value(function(w19207, "", 1, {self}, 2))}; invoke(t266847, NM(1332), SITE(174563), t266848, uint32_t(1)); }); }); set(t266840, NM(2211), t266839, SITE(174558)); } t266839; });
}
// function 162363
Value w19303(const Call& c) { (void)c;     Value a2_110819 = c[0]; Value b_110820 = c[1]; 
return add(a2_110819, b_110820);
}
// rings 163713
Value w19392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t269345 = !equal(get(self, NM(1266), SITE(176601)), Value(false)); !t269345 ? Value(t269345) : get(self, NM(4168), SITE(176602)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// onto 163889
Value w19426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_111471 = c[0]; 
const Value t269665 = get(self, NM(1195), SITE(176913)); needObject(t269665); Value L5_111472 = get(t269665, NM(207), SITE(176914)); Value site_111473 = get(t269665, NM(1902), SITE(176915)); double g_111474 = (0.3 * num(({ const Value t269666 = get(L5_111472, NM(863), SITE(176916)); truthy(t269666) ? t269666 : Value(0.0); }))); double e_111475 = ({ double t269674 = ({ double t269671 = (truthy(({ Value t269668; t269668 = ({ const Value t269669 = site_111473; if (t269669.none()) goto L269667; get(t269669, NM(565), SITE(176917)); }); L269667: t269668; })) ? 0.3 : 1.05); (t269671 * num(({ const Value t269670[] = {get(L5_111472, NM(65), SITE(176918)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t269670, uint32_t(3)); }))); }); (t269674 * (1.4 - (num(({ Value t269673 = ({ Value t269672 = element(q2_111471, 0.0); add(t269672, element(q2_111471, 1.0)); }); add(t269673, element(q2_111471, 2.0)); })) / 765.0))); }); Value day17_111476 = ({ const Value t269677 = ({ const Value t269675 = L5_111472; ({ const Value t269676[] = {q2_111471}; invoke(t269675, NM(193), SITE(176919), t269676, uint32_t(1)); }); }); ({ const Value t269678[] = {Value(function(w19427, "", 2, {Value(g_111474), L5_111472, q2_111471}, 2))}; invoke(t269677, NM(16), SITE(176920), t269678, uint32_t(1)); }); });
return ({ const Value t269679 = day17_111476; ({ const Value t269680[] = {Value(function(w19428, "", 2, {q2_111471, Value(e_111475)}, 2))}; invoke(t269679, NM(16), SITE(176921), t269680, uint32_t(1)); }); });
}
// function 164584
Value w19521(const Call& c) { (void)c;     Value q2_112046 = c[0]; 
return element(q2_112046, 0.0);
}
// steady 164965
Value w19541(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112130 = c[0]; Value idle5_112131 = c[1]; Value revs_112132 = c[2]; 
return (truthy(({ const Value t270949 = get(get(h4_112130, NM(219), SITE(177987)), NM(1567), SITE(177988)); truthy(t270949) ? t270949 : Value((!equal(get(get(h4_112130, NM(219), SITE(177989)), NM(1912), SITE(177990)), TX(2396)) && !equal(get(get(h4_112130, NM(219), SITE(177991)), NM(1912), SITE(177992)), TX(644)))); })) ? null : (truthy(idle5_112131) ? listed({TX(14656), TX(2)}) : (truthy(get(h4_112130, NM(2697), SITE(177986))) ? null : (equal(get(get(h4_112130, NM(219), SITE(177984)), NM(1912), SITE(177985)), TX(2396)) ? listed({glue({get(get(h4_112130, NM(1830), SITE(177979)), NM(91), SITE(177980)), TX(14657), ({ const Value t270946[] = {get(get(h4_112130, NM(219), SITE(177981)), NM(1136), SITE(177982))}; call(G.NTH_5432, undefined, t270946, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t270948 = revs_112132; !truthy(t270948) ? t270948 : Value(({ Value t270947 = get(h4_112130, NM(702), SITE(177983)); less(t270947, Value(G.CALL_5433), 2); })); })) ? TX(14658) : TX(14659)), TX(2)})))));
}
// function 166668
Value w19675(const Call& c) { (void)c;     Value n3_112786 = c[0]; 
return (equal(n3_112786, TX(12035)) ? TX(14671) : n3_112786);
}
// function 166724
Value w19681(const Call& c) { (void)c;   const Value type_112797 = c.fn->held_()[0];  Value g2_112806 = c[0]; 
return Value(equal(element(g2_112806, 0.0), type_112797));
}
// constructor 168120
Value w19824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_113420 = c[0]; Value may_113421 = c[1]; 
(void)({ const Value t275607 = steer3_113420; set(self, NM(2613), t275607, SITE(183095)); t275607; });
(void)({ const Value t275608 = may_113421; set(self, NM(1306), t275608, SITE(183096)); t275608; });
(void)({ const double t275609 = 0.0; set(self, NM(2186), Value(t275609), SITE(183097)); t275609; });
(void)({ const Value t275610 = TX(2); set(self, NM(777), t275610, SITE(183098)); t275610; });
(void)({ const bool t275611 = false; set(self, NM(220), Value(t275611), SITE(183099)); t275611; });
(void)({ const Value t275612 = self; invoke(t275612, NM(2649), SITE(183100), nullptr, uint32_t(0)); });
(void)({ const Value t275613 = Value(function(w19825, "", 0, {self}, 2)); set(self, NM(2593), t275613, SITE(183101)); t275613; });
(void)({ const Value t275614 = Value(function(w19826, "", 1, {self}, 2)); set(self, NM(2183), t275614, SITE(183102)); t275614; });
return self;
}
// turn 168552
Value w19874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113620 = c[0]; 
if (less(add(get(self, NM(2125), SITE(183503)), d_113620), Value(0.0), 0)) {
return undefined;
}
if (({ Value t276083 = add(get(self, NM(2125), SITE(183504)), d_113620); less(t276083, Value(G.PAGES_5572), 3); })) {
return undefined;
}
(void)({ const Value t276084 = self; ({ const Value t276085[] = {add(get(self, NM(2125), SITE(183505)), d_113620)}; invoke(t276084, NM(1127), SITE(183506), t276085, uint32_t(1)); }); });
return undefined;
}
// rest 168613
Value w19883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276154 = TX(767); set(self, NM(1221), t276154, SITE(183579)); t276154; });
(void)({ const double t276155 = 0.0; set(self, NM(174), Value(t276155), SITE(183580)); t276155; });
(void)({ const Value t276156 = self; ({ const Value t276157[] = {TX(767)}; invoke(t276156, NM(2343), SITE(183581), t276157, uint32_t(1)); }); });
(void)({ const bool t276160 = true; set(({ const Value t276158 = get(self, NM(605), SITE(183582)); ({ const Value t276159[] = {TX(14831)}; invoke(t276158, NM(2575), SITE(183583), t276159, uint32_t(1)); }); }), NM(1158), Value(t276160), SITE(183584)); t276160; });
(void)({ const bool t276163 = false; set(({ const Value t276161 = get(self, NM(605), SITE(183585)); ({ const Value t276162[] = {TX(14810)}; invoke(t276161, NM(2575), SITE(183586), t276162, uint32_t(1)); }); }), NM(1158), Value(t276163), SITE(183587)); t276163; });
(void)({ const Value t276166 = get(({ const Value t276164 = get(self, NM(605), SITE(183588)); ({ const Value t276165[] = {TX(14832)}; invoke(t276164, NM(2575), SITE(183589), t276165, uint32_t(1)); }); }), NM(18), SITE(183590)); ({ const Value t276167[] = {TX(5130)}; invoke(t276166, NM(2582), SITE(183591), t276167, uint32_t(1)); }); });
return undefined;
}
// withMenu 169001
Value w19907(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113819 = c[0]; 
Value ok2_113820 = Value(function(w19908, "ok2", 1, {m3_113819}, 2));
if (truthy(({ const Value t276590 = ({ const Value t276589[] = {get(m3_113819, NM(2611), SITE(183972))}; call(G.codes_5586, undefined, t276589, uint32_t(1)); }); ({ const Value t276591[] = {ok2_113820}; invoke(t276590, NM(73), SITE(183973), t276591, uint32_t(1)); }); }))) {
return ({ Obj* t276592 = object(2); copyInto(t276592, m3_113819); t276592->put(NM(2611), ({ const Value t276596 = ({ const Value t276594 = ({ const Value t276593[] = {get(m3_113819, NM(2611), SITE(183974))}; call(G.codes_5586, undefined, t276593, uint32_t(1)); }); ({ const Value t276595[] = {ok2_113820}; invoke(t276594, NM(70), SITE(183975), t276595, uint32_t(1)); }); }); invoke(t276596, NM(17), SITE(183976), nullptr, uint32_t(0)); })); Value{t276592}; });
}
Value n3_113821 = ({ const Value t276597 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t276598[] = {Value(function(w19910, "", 1, {ok2_113820, m3_113819}, 2))}; invoke(t276597, NM(208), SITE(183977), t276598, uint32_t(1)); }); });
return ({ Obj* t276599 = object(2); copyInto(t276599, m3_113819); t276599->put(NM(2611), (equal(n3_113821, ({ 0.0; undefined; })) ? TX(14887) : glue({TX(74), n3_113821, TX(975)}))); Value{t276599}; });
}
// clamp38 169296
Value w19950(const Call& c) { (void)c;     Value x_113927 = c[0]; Value t276991 = c[1]; if (t276991.undef()) t276991 = Value(0.0); Value a2_113928 = t276991; Value t276992 = c[2]; if (t276992.undef()) t276992 = Value(1.0); Value b_113929 = t276992; 
return (less(x_113927, a2_113928, 0) ? a2_113928 : (less(x_113927, b_113929, 1) ? b_113929 : x_113927));
}
// rnd 169636
Value w19974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t277312[] = {get(self, NM(492), SITE(184563)), Value(771.0), Value(({ const Value t277313 = self; const Value t277315 = get(t277313, NM(126), SITE(184564)); const double t277316 = (num(t277315) + 1.0); set(t277313, NM(126), Value(t277316), SITE(184565)); t277316; }))}; call(G.hash_268, undefined, t277312, uint32_t(3)); });
}
// ask 171145
Value w20054(const Call& c) { (void)c;      
return listed({TX(14936), listed({listed({TX(9), TX(14937), TX(14938)}), listed({TX(14939), TX(14940), TX(14941)})})});
}
// only 171560
Value w20184(const Call& c) { Globals& G = *now_; (void)c;     Value x_114498 = c[0]; 
return Value(!truthy(({ const Value t278576[] = {x_114498}; call(G.know_5669, undefined, t278576, uint32_t(1)); })));
}
// kindsFor 172631
Value w20372(const Call& c) { Globals& G = *now_; (void)c;     Value i_114724 = c[0]; 
return ({ const Value t278786 = ({ Value t278785 = made(SHAPE(2808), {listed({TX(619)}), listed({TX(619), TX(3357)}), listed({TX(2575), TX(3360)})}); element(t278785, get(element(G.CARS6_5720, i_114724), NM(83), SITE(186424))); }); truthy(t278786) ? t278786 : listed({TX(619), TX(3357), TX(2575), TX(3360)}); });
}
// ok 173444
Value w20536(const Call& c) { (void)c;     Value s2_114999 = c[0]; 
return lengthOf(get(s2_114999, NM(1508), SITE(186801)), SITE(186802));
}
// text 173455
Value w20569(const Call& c) { (void)c;      
return TX(15988);
}
// title 173459
Value w20583(const Call& c) { (void)c;      
return TX(15995);
}
// ran2 175516
Value w20776(const Call& c) { Globals& G = *now_; (void)c;     Value e_115483 = c[0]; 
Value l_115484 = ({ const Value t280870 = get(e_115483, NM(2089), SITE(188060)); ({ const Value t280871[] = {Value((-1.0))}; invoke(t280870, NM(81), SITE(188061), t280871, uint32_t(1)); }); });
return (truthy(l_115484) ? ({ Arr* t280872 = array(3); t280872->push(listed({TX(14388), (truthy(({ const Value t280874 = get(l_115484, NM(1591), SITE(188063)); truthy(t280874) ? t280874 : Value(!looseEqual(get(l_115484, NM(2090), SITE(188064)), null)); })) ? ({ const Value t280873[] = {get(l_115484, NM(1591), SITE(188062)), Value(3.0)}; call(G.sec5_5711, undefined, t280873, uint32_t(2)); }) : TX(2920))})); t280872->push(listed({TX(5452), (looseEqual(get(l_115484, NM(2090), SITE(188066)), null) ? TX(2920) : ({ const Value t280875[] = {get(l_115484, NM(2090), SITE(188065)), Value(3.0)}; call(G.sec5_5711, undefined, t280875, uint32_t(2)); }))})); spread(t280872, (truthy(get(l_115484, NM(2291), SITE(188068))) ? listed({listed({TX(16277), ({ const Value t280876[] = {get(l_115484, NM(2291), SITE(188067))}; call(G.sec5_5711, undefined, t280876, uint32_t(1)); })})}) : Value(array()))); Value{t280872}; }) : Value(array()));
}
// pits 175595
Value w20811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115560 = c[0]; 
Value e_115561 = get(s2_115560, NM(2240), SITE(188452)); Value c2_115562 = ({ const Value t281192[] = {s2_115560}; call(G.carOf2_5920, undefined, t281192, uint32_t(1)); }); Value g_115563 = Value(array()); Value l_115564 = ({ const Value t281193[] = {({ const Value t281194 = c2_115562; truthy(t281194) ? t281194 : made(SHAPE(983), {Value(array())}); }), get(e_115561, NM(1450), SITE(188453)), ({ const Value t281195[] = {e_115561}; call(G.groundOf_5810, undefined, t281195, uint32_t(1)); })}; call(G.lastRuns_5816, undefined, t281193, uint32_t(3)); }); Value facts_115565 = listed({listed({(truthy(get(e_115561, NM(1168), SITE(188454))) ? TX(16364) : TX(16365)), (truthy(get(e_115561, NM(1168), SITE(188460))) ? glue({Value(Jmax(1.0, num(get(e_115561, NM(15), SITE(188455))))), TX(2937), get(e_115561, NM(1168), SITE(188456))}) : (equal(get(e_115561, NM(83), SITE(188459)), TX(3551)) ? glue({get(e_115561, NM(293), SITE(188457)), TX(16366)}) : glue({get(e_115561, NM(2326), SITE(188458)), TX(16366)})))}), listed({TX(3964), ({ const Value t281196[] = {get(s2_115560, NM(2106), SITE(188461))}; call(G.money_5709, undefined, t281196, uint32_t(1)); })})});
if (truthy(c2_115562)) {
(void)({ const Value t281197 = facts_115565; ({ const Value t281198[] = {listed({TX(2813), ({ const Value t281199[] = {get(c2_115562, NM(2000), SITE(188462))}; call(G.cond_5965, undefined, t281199, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115562, NM(1844), SITE(188463)), NM(12), SITE(188464))))), TX(5113))})}; invoke(t281197, NM(2), SITE(188465), t281198, uint32_t(2)); }); });
}
if (equal(get(e_115561, NM(1912), SITE(188466)), TX(3306))) {
return made(SHAPE(2857), {TX(3637), TX(16367), ({ const Value t281203 = glue({get(e_115561, NM(2361), SITE(188467)), TX(67), ({ const Value t281201 = ({ const Value t281200 = get(e_115561, NM(1883), SITE(188468)); truthy(t281200) ? t281200 : Value(array()); }); ({ const Value t281202[] = {TX(67)}; invoke(t281201, NM(17), SITE(188469), t281202, uint32_t(1)); }); })}); invoke(t281203, NM(328), SITE(188470), nullptr, uint32_t(0)); }), ({ Arr* t281204 = array(2); spread(t281204, ({ const Value t281205[] = {e_115561}; call(G.ran2_5963, undefined, t281205, uint32_t(1)); })); spread(t281204, facts_115565); Value{t281204}; }), listed({made(SHAPE(845), {TX(2), listed({({ const Value t281206[] = {TX(16368), listed({TX(5220)}), made(SHAPE(2858), {Value(true), ({ const Value t281207[] = {s2_115560, e_115561}; call(G.roundPay_5944, undefined, t281207, uint32_t(2)); })})}; call(G.ch_5966, undefined, t281206, uint32_t(3)); }), ({ const Value t281208[] = {TX(16369), listed({TX(3335)}), ({ Obj* t281209 = object(2); copyInto(t281209, ({ const Value t281210[] = {s2_115560}; call(G.homeSum_5943, undefined, t281210, uint32_t(1)); })); t281209->put(NM(742), TX(16370)); Value{t281209}; })}; call(G.ch_5966, undefined, t281208, uint32_t(3)); })})})})});
}
if ((equal(get(e_115561, NM(1912), SITE(188471)), TX(3305)) || equal(get(e_115561, NM(1912), SITE(188472)), TX(2895)))) {
return made(SHAPE(2857), {TX(3637), (truthy(get(e_115561, NM(2251), SITE(188478))) ? (equal(get(e_115561, NM(83), SITE(188473)), TX(3551)) ? TX(16371) : TX(16372)) : (equal(get(e_115561, NM(83), SITE(188477)), TX(3551)) ? TX(16373) : (equal(get(e_115561, NM(1912), SITE(188476)), TX(2895)) ? TX(16374) : (truthy(({ const Value t281211 = listed({TX(3554), TX(767)}); ({ const Value t281212[] = {get(e_115561, NM(83), SITE(188474))}; invoke(t281211, NM(443), SITE(188475), t281212, uint32_t(1)); }); })) ? TX(16375) : TX(2919))))), ({ const Value t281217 = glue({({ const Value t281213 = get(e_115561, NM(2361), SITE(188479)); truthy(t281213) ? t281213 : TX(2); }), TX(67), ({ const Value t281215 = ({ const Value t281214 = get(e_115561, NM(1883), SITE(188480)); truthy(t281214) ? t281214 : Value(array()); }); ({ const Value t281216[] = {TX(67)}; invoke(t281215, NM(17), SITE(188481), t281216, uint32_t(1)); }); })}); invoke(t281217, NM(328), SITE(188482), nullptr, uint32_t(0)); }), ({ Arr* t281218 = array(2); spread(t281218, ({ const Value t281219[] = {e_115561}; call(G.ran2_5963, undefined, t281219, uint32_t(1)); })); spread(t281218, facts_115565); Value{t281218}; }), listed({made(SHAPE(845), {TX(2), ({ Arr* t281220 = array(2); spread(t281220, (truthy(get(e_115561, NM(2362), SITE(188486))) ? listed({({ const Value t281221[] = {TX(16376), listed({TX(16377)}), made(SHAPE(2859), {get(e_115561, NM(2327), SITE(188483)), Value(({ Value t281222 = get(s2_115560, NM(2106), SITE(188484)); less(t281222, get(e_115561, NM(2327), SITE(188485)), 3); })), TX(16378)})}; call(G.ch_5966, undefined, t281221, uint32_t(3)); })}) : Value(array()))); t281220->push(({ const Value t281223[] = {TX(16379), listed({TX(3335)}), ({ Obj* t281224 = object(2); copyInto(t281224, ({ const Value t281225[] = {s2_115560}; call(G.homeSum_5943, undefined, t281225, uint32_t(1)); })); t281224->put(NM(2176), Value((!truthy(get(e_115561, NM(2362), SITE(188487))) || ({ Value t281226 = get(s2_115560, NM(2106), SITE(188488)); less(t281226, get(e_115561, NM(2327), SITE(188489)), 0); })))); Value{t281224}; })}; call(G.ch_5966, undefined, t281223, uint32_t(3)); })); Value{t281220}; })})})});
}
if (truthy(({ const Value t281227 = get(e_115561, NM(2333), SITE(188490)); !truthy(t281227) ? t281227 : get(e_115561, NM(2196), SITE(188491)); }))) {
{
Value p_115568 = (truthy(get(e_115561, NM(2034), SITE(188493))) ? null : ({ const Value t281228[] = {s2_115560, get(e_115561, NM(2333), SITE(188492))}; call(G.person5_5828, undefined, t281228, uint32_t(2)); })); Value r4_115569 = ({ Value t281229 = G.RIVALS_5773; element(t281229, get(e_115561, NM(2333), SITE(188494))); }); Value m3_115570 = ({ Value t281230 = get(s2_115560, NM(2166), SITE(188495)); element(t281230, get(e_115561, NM(2333), SITE(188496))); });
(void)({ const Value t281231 = g_115563; ({ const Value t281232[] = {made(SHAPE(2860), {get(get(e_115561, NM(2196), SITE(188497)), NM(495), SITE(188498)), (truthy(get(e_115561, NM(2034), SITE(188501))) ? ({ const Value t281233[] = {get(e_115561, NM(2034), SITE(188499))}; call(G.carName_5726, undefined, t281233, uint32_t(1)); }) : ({ const Value t281234[] = {s2_115560, get(e_115561, NM(2333), SITE(188500))}; call(G.nameOf2_5829, undefined, t281234, uint32_t(2)); })), (truthy(get(e_115561, NM(2034), SITE(188506))) ? ({ const Value t281235[] = {get(e_115561, NM(2034), SITE(188502))}; call(G.carName_5726, undefined, t281235, uint32_t(1)); }) : glue({({ const Value t281236[] = {s2_115560, get(e_115561, NM(2333), SITE(188503))}; call(G.nameOf2_5829, undefined, t281236, uint32_t(2)); }), TX(2834), ({ const Value t281237[] = {get(get(e_115561, NM(2196), SITE(188504)), NM(495), SITE(188505))}; call(G.carName_5726, undefined, t281237, uint32_t(1)); })})), ({ const Value t281250 = glue({(truthy(r4_115569) ? add(get(r4_115569, NM(49), SITE(188507)), TX(67)) : TX(2)), (truthy(get(e_115561, NM(2290), SITE(188511))) ? glue({(truthy(get(e_115561, NM(211), SITE(188508))) ? TX(16380) : TX(16381)), TX(67), ({ const Value t281238[] = {get(get(e_115561, NM(2196), SITE(188509)), NM(2291), SITE(188510))}; call(G.sec5_5711, undefined, t281238, uint32_t(1)); }), TX(3038)}) : glue({TX(16382), ({ const Value t281239[] = {f5895(s2_115560, e_115561)}; call(G.sec5_5711, undefined, t281239, uint32_t(1)); }), TX(3038)})), (truthy(({ const Value t281241 = m3_115570; !truthy(t281241) ? t281241 : ({ Value t281240 = get(m3_115570, NM(4), SITE(188515)); add(t281240, get(m3_115570, NM(117), SITE(188516))); }); })) ? glue({TX(14364), get(m3_115570, NM(117), SITE(188512)), TX(2834), (equal(get(r4_115569, NM(4314), SITE(188513)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115570, NM(4), SITE(188514)), TX(3038)}) : TX(2)), (truthy(({ const Value t281248 = ({ Value t281246; t281246 = ({ const Value t281247 = m3_115570; if (t281247.none()) goto L281245; get(t281247, NM(2285), SITE(188518)); }); L281245: t281246; }); !truthy(t281248) ? t281248 : get(e_115561, NM(2290), SITE(188519)); })) ? glue({({ const Value t281242[] = {({ const Value t281243[] = {r4_115569}; call(G.he_5781, undefined, t281243, uint32_t(1)); })}; call(G.cap3_5783, undefined, t281242, uint32_t(1)); }), TX(16383), ({ const Value t281244[] = {r4_115569}; call(G.he_5781, undefined, t281244, uint32_t(1)); }), TX(16384), (less(get(r4_115569, NM(211), SITE(188517)), Value(0.04), 1) ? TX(2575) : TX(16385)), TX(2883)}) : TX(2)), ({ const Value t281249 = get(e_115561, NM(2343), SITE(188520)); truthy(t281249) ? t281249 : TX(2); })}); invoke(t281250, NM(328), SITE(188521), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t281231, NM(2), SITE(188522), t281232, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t281254 = ({ const Value t281252 = ({ const Value t281251 = c2_115562; !truthy(t281251) ? t281251 : Value(!truthy(get(c2_115562, NM(2167), SITE(188523)))); }); !truthy(t281252) ? t281252 : Value(!truthy(get(e_115561, NM(233), SITE(188524)))); }); !truthy(t281254) ? t281254 : ({ const Value t281253 = get(get(c2_115562, NM(798), SITE(188525)), NM(2289), SITE(188526)); truthy(t281253) ? t281253 : get(get(c2_115562, NM(798), SITE(188527)), NM(2054), SITE(188528)); }); }))) {
(void)({ const Value t281255 = g_115563; ({ const Value t281256[] = {made(SHAPE(2861), {TX(16386), TX(2), ({ const Value t281257[] = {c2_115562}; call(G.tuneLimits_5935, undefined, t281257, uint32_t(1)); }), ({ const Value t281258[] = {s2_115560, c2_115562}; call(G.dials_5949, undefined, t281258, uint32_t(2)); })})}; invoke(t281255, NM(2), SITE(188529), t281256, uint32_t(1)); }); });
}
if (less(get(e_115561, NM(2326), SITE(188530)), Value(0.0), 1)) {
(void)({ const Value t281259 = g_115563; ({ const Value t281260[] = {made(SHAPE(848), {(equal(get(e_115561, NM(83), SITE(188531)), TX(3553)) ? TX(16387) : TX(16388)), ({ const Value t281273 = ({ const bool t281266 = equal(({ Value t281262; t281262 = ({ const Value t281265 = ({ const Value t281263 = get(e_115561, NM(2089), SITE(188532)); ({ const Value t281264[] = {Value((-1.0))}; invoke(t281263, NM(81), SITE(188533), t281264, uint32_t(1)); }); }); if (t281265.none()) goto L281261; get(t281265, NM(1221), SITE(188534)); }); L281261: t281262; }), TX(3656)); !t281266 ? Value(t281266) : get(e_115561, NM(2361), SITE(188535)); }); truthy(t281273) ? t281273 : (truthy(lengthOf(l_115564, SITE(188539))) ? glue({TX(16389), ({ const Value t281269 = ({ const Value t281267 = l_115564; ({ const Value t281268[] = {Value(function(w20812, "", 1, {}, 2))}; invoke(t281267, NM(16), SITE(188536), t281268, uint32_t(1)); }); }); ({ const Value t281270[] = {TX(2834)}; invoke(t281269, NM(17), SITE(188537), t281270, uint32_t(1)); }); }), TX(2883)}) : ({ const Value t281271[] = {c2_115562, get(e_115561, NM(1450), SITE(188538)), ({ const Value t281272[] = {e_115561}; call(G.groundOf_5810, undefined, t281272, uint32_t(1)); })}; call(G.noRuns_5820, undefined, t281271, uint32_t(3)); })); }), listed({({ const Value t281274[] = {(equal(get(e_115561, NM(83), SITE(188540)), TX(3553)) ? TX(16390) : TX(16391)), listed({TX(3656)}), made(SHAPE(2848), {glue({get(e_115561, NM(2326), SITE(188541)), TX(16392)}), Value((equal(get(e_115561, NM(83), SITE(188542)), TX(3553)) || !truthy(lengthOf(l_115564, SITE(188543)))))})}; call(G.ch_5966, undefined, t281274, uint32_t(3)); })})})}; invoke(t281259, NM(2), SITE(188544), t281260, uint32_t(1)); }); });
}
Value byEar_115566 = ({ const Value t281279 = get(e_115561, NM(1437), SITE(188545)); !truthy(t281279) ? t281279 : Value(less(({ const Value t281278 = ({ Value t281276; t281276 = ({ const Value t281277 = c2_115562; if (t281277.none()) goto L281275; get(t281277, NM(2186), SITE(188546)); }); L281275: t281276; }); truthy(t281278) ? t281278 : Value(0.0); }), Value(45.0), 3)); }); Value look7_115567 = ({ const Value t281280[] = {TX(16393), listed({TX(16394), TX(2582)}), made(SHAPE(850), {glue({(less(({ const Value t281284 = ({ Value t281282; t281282 = ({ const Value t281283 = c2_115562; if (t281283.none()) goto L281281; get(t281283, NM(2186), SITE(188547)); }); L281281: t281282; }); truthy(t281284) ? t281284 : Value(0.0); }), Value(70.0), 3) ? TX(16395) : TX(16396)), TX(16397)})})}; call(G.ch_5966, undefined, t281280, uint32_t(3)); });
if (truthy(({ const Value t281285 = byEar_115566; !truthy(t281285) ? t281285 : Value(!truthy(get(e_115561, NM(2059), SITE(188548)))); }))) {
(void)({ const Value t281286 = g_115563; ({ const Value t281287[] = {made(SHAPE(848), {TX(16398), TX(16399), listed({look7_115567})})}; invoke(t281286, NM(2), SITE(188549), t281287, uint32_t(1)); }); });
}
if (truthy(({ const Value t281288 = get(e_115561, NM(1437), SITE(188550)); !truthy(t281288) ? t281288 : Value(!truthy(get(e_115561, NM(2123), SITE(188551)))); }))) {
(void)({ const Value t281289 = g_115563; ({ const Value t281290[] = {made(SHAPE(848), {TX(16400), TX(16401), ({ Arr* t281291 = array(4); t281291->push(({ const Value t281292[] = {TX(16402), listed({TX(16394), TX(16202)}), made(SHAPE(850), {TX(16403)})}; call(G.ch_5966, undefined, t281292, uint32_t(3)); })); spread(t281291, (truthy(byEar_115566) ? Value(array()) : listed({look7_115567}))); t281291->push(({ const Value t281293[] = {TX(16404), listed({TX(16394), TX(5390)}), made(SHAPE(850), {TX(16405)})}; call(G.ch_5966, undefined, t281293, uint32_t(3)); })); t281291->push(({ const Value t281294[] = {glue({TX(16406), ({ const Value t281295[] = {({ const Value t281296[] = {s2_115560, get(e_115561, NM(2333), SITE(188552))}; call(G.nameOf2_5829, undefined, t281296, uint32_t(2)); })}; call(G.short_5869, undefined, t281295, uint32_t(1)); })}), listed({TX(16394), TX(14039)}), made(SHAPE(850), {TX(16407)})}; call(G.ch_5966, undefined, t281294, uint32_t(3)); })); Value{t281291}; })})}; invoke(t281289, NM(2), SITE(188553), t281290, uint32_t(1)); }); });
}
if (equal(get(e_115561, NM(83), SITE(188554)), TX(3551))) {
(void)({ const Value t281297 = g_115563; ({ const Value t281298[] = {made(SHAPE(848), {TX(16408), (truthy(({ const Value t281301 = regex(TX(16410), ""); ({ const Value t281302[] = {get(e_115561, NM(2361), SITE(188558))}; invoke(t281301, NM(72), SITE(188559), t281302, uint32_t(1)); }); })) ? get(e_115561, NM(2361), SITE(188555)) : glue({({ const Value t281299[] = {get(e_115561, NM(986), SITE(188556)), Value(3.0)}; call(G.sec5_5711, undefined, t281299, uint32_t(2)); }), TX(3038), ({ const Value t281300 = get(e_115561, NM(2361), SITE(188557)); truthy(t281300) ? t281300 : TX(16409); })})), listed({({ const Value t281303[] = {TX(14640), listed({TX(2355)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5966, undefined, t281303, uint32_t(3)); })})})}; invoke(t281297, NM(2), SITE(188560), t281298, uint32_t(1)); }); });
} else {
if (!equal(get(e_115561, NM(83), SITE(188561)), TX(3553))) {
{
if (truthy(get(e_115561, NM(211), SITE(188562)))) {
(void)({ const Value t281304 = g_115563; ({ const Value t281305[] = {made(SHAPE(848), {TX(14360), (truthy(({ const Value t281313 = lengthOf(l_115564, SITE(188577)); truthy(t281313) ? t281313 : Value(!truthy(get(e_115561, NM(2326), SITE(188578)))); })) ? glue({(truthy(lengthOf(l_115564, SITE(188565))) ? glue({TX(16411), ({ const Value t281306[] = {get(e_115561, NM(2291), SITE(188563))}; call(G.sec5_5711, undefined, t281306, uint32_t(1)); }), TX(16412)}) : glue({TX(16413), ({ const Value t281307[] = {get(e_115561, NM(2291), SITE(188564))}; call(G.sec5_5711, undefined, t281307, uint32_t(1)); }), TX(16412)})), TX(67), ({ const Value t281308[] = {get(get(e_115561, NM(2196), SITE(188566)), NM(2291), SITE(188567))}; call(G.sec5_5711, undefined, t281308, uint32_t(1)); }), TX(3038), (({ Value t281312 = get(e_115561, NM(2291), SITE(188574)); equal(t281312, get(get(e_115561, NM(2196), SITE(188575)), NM(2291), SITE(188576))); }) ? TX(16414) : glue({(({ Value t281309 = get(e_115561, NM(2291), SITE(188568)); less(t281309, get(get(e_115561, NM(2196), SITE(188569)), NM(2291), SITE(188570)), 1); }) ? TX(16415) : TX(16416)), TX(67), ({ const Value t281310[] = {Value(std::fabs(({ Value t281311 = get(e_115561, NM(2291), SITE(188571)); (num(t281311) - num(get(get(e_115561, NM(2196), SITE(188572)), NM(2291), SITE(188573)))); })))}; call(G.sec5_5711, undefined, t281310, uint32_t(1)); }), TX(16417)}))}) : TX(16418)), listed({({ const Value t281314[] = {TX(16419), listed({TX(2355)}), made(SHAPE(901), {Value((!!truthy(lengthOf(l_115564, SITE(188579))) || !truthy(get(e_115561, NM(2326), SITE(188580)))))})}; call(G.ch_5966, undefined, t281314, uint32_t(3)); })})})}; invoke(t281304, NM(2), SITE(188581), t281305, uint32_t(1)); }); });
} else {
if (truthy(get(e_115561, NM(2290), SITE(188582)))) {
{
Value x_115572 = ({ const Value t281315[] = {c2_115562, get(e_115561, NM(1450), SITE(188583)), ({ const Value t281316[] = {e_115561}; call(G.groundOf_5810, undefined, t281316, uint32_t(1)); })}; call(G.expected_5817, undefined, t281315, uint32_t(3)); }); double sp_115573 = (less(lengthOf(l_115564, SITE(188586)), Value(2.0), 1) ? std::sqrt(({ Value t281320 = ({ const Value t281317[] = {({ const Value t281318 = l_115564; ({ const Value t281319[] = {Value(function(w20813, "", 1, {l_115564}, 2))}; invoke(t281318, NM(16), SITE(188584), t281319, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t281317, uint32_t(1)); }); (num(t281320) / num(lengthOf(l_115564, SITE(188585)))); })) : 0.06);
(void)({ const Value t281321 = g_115563; ({ const Value t281322[] = {made(SHAPE(2862), {glue({TX(16420), ({ const Value t281323[] = {({ Value t281325; t281325 = ({ const Value t281326 = c2_115562; if (t281326.none()) goto L281324; get(t281326, NM(495), SITE(188587)); }); L281324: t281325; })}; call(G.marked_5736, undefined, t281323, uint32_t(1)); })}), ({ const Value t281327[] = {({ Value t281329; t281329 = ({ const Value t281330 = c2_115562; if (t281330.none()) goto L281328; get(t281330, NM(495), SITE(188588)); }); L281328: t281329; })}; call(G.marked_5736, undefined, t281327, uint32_t(1)); }), ({ const Value t281343 = glue({(truthy(lengthOf(l_115564, SITE(188598))) ? glue({TX(16421), (less(lengthOf(l_115564, SITE(188589)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2953), ({ const Value t281333 = ({ const Value t281331 = l_115564; ({ const Value t281332[] = {Value(function(w20815, "", 1, {}, 2))}; invoke(t281331, NM(16), SITE(188590), t281332, uint32_t(1)); }); }); ({ const Value t281334[] = {TX(2834)}; invoke(t281333, NM(17), SITE(188591), t281334, uint32_t(1)); }); }), TX(2883)}) : ((less(get(e_115561, NM(2326), SITE(188593)), Value(0.0), 1) && !truthy(({ const bool t281342 = equal(({ Value t281338; t281338 = ({ const Value t281341 = ({ const Value t281339 = get(e_115561, NM(2089), SITE(188594)); ({ const Value t281340[] = {Value((-1.0))}; invoke(t281339, NM(81), SITE(188595), t281340, uint32_t(1)); }); }); if (t281341.none()) goto L281337; get(t281341, NM(1221), SITE(188596)); }); L281337: t281338; }), TX(3656)); !t281342 ? Value(t281342) : get(e_115561, NM(2361), SITE(188597)); }))) ? TX(2) : ({ const Value t281335[] = {c2_115562, get(e_115561, NM(1450), SITE(188592)), ({ const Value t281336[] = {e_115561}; call(G.groundOf_5810, undefined, t281336, uint32_t(1)); })}; call(G.noRuns_5820, undefined, t281335, uint32_t(3)); }))), TX(16422)}); invoke(t281343, NM(328), SITE(188599), nullptr, uint32_t(0)); }), made(SHAPE(2863), {get(e_115561, NM(2291), SITE(188600)), Value(0.01)}), listed({f20814(Value((num(x_115572) - (sp_115573 * 0.8))), TX(16423), TX(16424), e_115561), ({ Obj* t281344 = object(2); copyInto(t281344, f20814(x_115572, TX(16425), ({ Value t281347 = made(SHAPE(2850), {TX(16426), TX(16427), TX(16428), TX(16429)}); element(t281347, ({ const Value t281345[] = {c2_115562, get(e_115561, NM(1450), SITE(188601)), ({ const Value t281346[] = {e_115561}; call(G.groundOf_5810, undefined, t281346, uint32_t(1)); })}; call(G.basis_5819, undefined, t281345, uint32_t(3)); })); }), e_115561)); t281344->put(NM(2176), Value(true)); Value{t281344}; }), f20814(add(x_115572, Value((sp_115573 * 1.2))), TX(16430), TX(16431), e_115561)})})}; invoke(t281321, NM(2), SITE(188602), t281322, uint32_t(1)); }); });
}
} else {
(void)({ const Value t281348 = g_115563; ({ const Value t281349[] = {made(SHAPE(848), {TX(16432), (truthy(get(e_115561, NM(1134), SITE(188606))) ? glue({(less(get(e_115561, NM(1134), SITE(188604)), Value(0.0), 1) ? TX(16415) : glue({({ const Value t281350[] = {s2_115560, get(e_115561, NM(2333), SITE(188603))}; call(G.nameOf2_5829, undefined, t281350, uint32_t(2)); }), TX(16433)})), TX(67), ({ const Value t281351[] = {Value(std::fabs(num(get(e_115561, NM(1134), SITE(188605)))))}; call(G.sec5_5711, undefined, t281351, uint32_t(1)); }), TX(16417)}) : TX(16434)), ({ Arr* t281352 = array(2); t281352->push(({ const Value t281353[] = {(equal(({ Value t281355; t281355 = ({ const Value t281356 = get(e_115561, NM(602), SITE(188607)); if (t281356.none()) goto L281354; get(t281356, NM(489), SITE(188608)); }); L281354: t281355; }), TX(3555)) ? TX(16435) : TX(16419)), listed({TX(2355)}), ({ Obj* t281357 = object(2); t281357->put(NM(2176), Value(true)); copyInto(t281357, (equal(({ Value t281359; t281359 = ({ const Value t281360 = get(e_115561, NM(602), SITE(188609)); if (t281360.none()) goto L281358; get(t281360, NM(489), SITE(188610)); }); L281358: t281359; }), TX(3555)) ? made(SHAPE(850), {TX(16436)}) : Value(object()))); Value{t281357}; })}; call(G.ch_5966, undefined, t281353, uint32_t(3)); })); spread(t281352, (truthy(({ const bool t281366 = equal(({ Value t281363; t281363 = ({ const Value t281364 = get(e_115561, NM(602), SITE(188611)); if (t281364.none()) goto L281362; get(t281364, NM(489), SITE(188612)); }); L281362: t281363; }), TX(3555)); !t281366 ? Value(t281366) : ({ const Value t281365[] = {s2_115560, e_115561}; call(G.roadRubber_5919, undefined, t281365, uint32_t(2)); }); })) ? listed({({ const Value t281361[] = {TX(16437), listed({TX(14618)}), made(SHAPE(850), {TX(16438)})}; call(G.ch_5966, undefined, t281361, uint32_t(3)); })}) : Value(array()))); Value{t281352}; })})}; invoke(t281348, NM(2), SITE(188613), t281349, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t281367 = g_115563; ({ const Value t281368[] = {made(SHAPE(845), {TX(2), listed({({ const Value t281369[] = {(equal(get(e_115561, NM(83), SITE(188614)), TX(3553)) ? TX(16379) : TX(3334)), listed({TX(3335)}), ({ Obj* t281370 = object(2); copyInto(t281370, ({ const Value t281371[] = {s2_115560}; call(G.homeSum_5943, undefined, t281371, uint32_t(1)); })); t281370->put(NM(742), ((equal(get(e_115561, NM(83), SITE(188618)), TX(3553)) || !truthy(get(e_115561, NM(1168), SITE(188619)))) ? TX(2) : (less(get(e_115561, NM(15), SITE(188617)), Value(1.0), 1) ? (less(get(({ const Value t281372[] = {s2_115560}; call(G.homeSum_5943, undefined, t281372, uint32_t(1)); }), NM(2194), SITE(188615)), Value(0.0), 1) ? TX(16439) : TX(16440)) : (equal(get(e_115561, NM(83), SITE(188616)), TX(3554)) ? TX(16441) : TX(3336))))); Value{t281370}; })}; call(G.ch_5966, undefined, t281369, uint32_t(3)); })})})}; invoke(t281367, NM(2), SITE(188620), t281368, uint32_t(1)); }); });
return made(SHAPE(2857), {TX(3637), get(e_115561, NM(91), SITE(188621)), ({ const Value t281378 = ({ Value t281374; t281374 = ({ const Value t281375 = get(e_115561, NM(1883), SITE(188622)); if (t281375.none()) goto L281373; ({ const Value t281376[] = {TX(67)}; invoke(t281375, NM(17), SITE(188623), t281376, uint32_t(1)); }); }); L281373: t281374; }); truthy(t281378) ? t281378 : ({ const Value t281377[] = {e_115561}; call(G.skyText_5918, undefined, t281377, uint32_t(1)); }); }), facts_115565, g_115563});
}
// wayResult 175861
Value w20962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115839 = c[0]; Value t_115840 = c[1]; 
Value h4_115841 = get(({ const Value t282390 = get(self, NM(3851), SITE(189649)); invoke(t282390, NM(3845), SITE(189650), nullptr, uint32_t(0)); }), NM(2529), SITE(189651)); Value N8_115842 = ({ Value t282392; t282392 = ({ const Value t282393 = h4_115841; if (t282393.none()) goto L282391; get(t282393, NM(219), SITE(189652)); }); L282391: t282392; });
if ((!truthy(N8_115842) || !truthy(({ const Value t282394 = listed({TX(2896), TX(2895)}); ({ const Value t282395[] = {get(N8_115842, NM(1912), SITE(189653))}; invoke(t282394, NM(443), SITE(189654), t282395, uint32_t(1)); }); })))) {
return null;
}
Value q2_115843 = get(N8_115842, NM(2072), SITE(189655)); Value ids2_115844 = ({ const Value t282397 = ({ const Value t282396 = get(r4_115839, NM(2589), SITE(189656)); truthy(t282396) ? t282396 : Value(array()); }); ({ const Value t282398[] = {Value(function(w20963, "", 2, {h4_115841}, 2))}; invoke(t282397, NM(16), SITE(189657), t282398, uint32_t(1)); }); });
Value rows6_115846 = (truthy(q2_115843) ? ({ const Value t282399 = get(q2_115843, NM(855), SITE(189658)); ({ const Value t282400[] = {Value(function(w20966, "", 1, {ids2_115844}, 2))}; invoke(t282399, NM(16), SITE(189659), t282400, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2908), {(truthy(q2_115843) ? get(q2_115843, NM(1136), SITE(189660)) : get(N8_115842, NM(267), SITE(189661))), get(N8_115842, NM(267), SITE(189662)), (truthy(q2_115843) ? get(q2_115843, NM(143), SITE(189663)) : TX(3301)), (truthy(q2_115843) ? get(q2_115843, NM(502), SITE(189664)) : null), (truthy(q2_115843) ? get(q2_115843, NM(13), SITE(189665)) : Value(0.0)), (truthy(q2_115843) ? get(q2_115843, NM(2033), SITE(189666)) : get(N8_115842, NM(2033), SITE(189667))), (truthy(q2_115843) ? get(q2_115843, NM(1984), SITE(189668)) : Value(0.0)), get(N8_115842, NM(2253), SITE(189669)), Value((Jmax(0.0, ({ Value t282401 = get(get(h4_115841, NM(1830), SITE(189670)), NM(85), SITE(189671)); (num(t282401) - num(get(N8_115842, NM(12), SITE(189672)))); })) / 1000.0)), get(r4_115839, NM(2248), SITE(189673)), get(t_115840, NM(2000), SITE(189674)), get(t_115840, NM(2007), SITE(189675)), get(t_115840, NM(1844), SITE(189676)), Value((less(get(t_115840, NM(2139), SITE(189677)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115840, NM(2245), SITE(189678)), Value(0.0), 1)), get(r4_115839, NM(476), SITE(189679)), rows6_115846});
}
// far 176008
Value w20982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115902 = c[0]; 
return Value((Jmax(0.0, ({ Value t282642 = get(({ const Value t282641 = get(self, NM(3851), SITE(189953)); invoke(t282641, NM(3845), SITE(189954), nullptr, uint32_t(0)); }), NM(2591), SITE(189955)); (num(t282642) - num(get(r4_115902, NM(123), SITE(189956)))); })) / 1000.0));
}
// function 177276
Value w21113(const Call& c) { (void)c;     Value c2_116251 = c[0]; 
if (truthy(get(get(c2_116251, NM(103), SITE(191031)), NM(4360), SITE(191032)))) {
return undefined;
}
(void)({ const Value t283593 = c2_116251; ({ const Value t283594[] = {TX(1366), Value(function(w21114, "", 1, {c2_116251}, 2))}; invoke(t283593, NM(2432), SITE(191033), t283594, uint32_t(2)); }); });
return undefined;
}
// rng3 177603
Value w21195(const Call& c) { (void)c;     Box* s2_116368 = box(c[0]); 
return Value(function(w21196, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116368), 0)}, 2));
}
// lathe 177648
Value w21200(const Call& c) { Globals& G = *now_; (void)c;     Value p_116372 = c[0]; Value t_116373 = c[1]; Value t283769 = c[2]; if (t283769.undef()) t283769 = Value(object()); Value s2_116374 = t283769; 
(void)({ const Value t283770 = p_116372; ({ const Value t283771[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t283770, NM(239), SITE(191205), t283771, uint32_t(3)); }); });
(void)({ const Value t283772 = p_116372; ({ const Value t283773[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t283774 = p_116372; ({ const Value t283775[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16811)}), listed({Value(1.0), TX(16812)})}; invoke(t283774, NM(127), SITE(191206), t283775, uint32_t(6)); }); })}; invoke(t283772, NM(61), SITE(191207), t283773, uint32_t(5)); }); });
(void)({ const Value t283776 = p_116372; ({ const Value t283777[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16813)}; invoke(t283776, NM(61), SITE(191208), t283777, uint32_t(5)); }); });
(void)({ const Value t283778 = p_116372; ({ const Value t283779[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16813)}; invoke(t283778, NM(61), SITE(191209), t283779, uint32_t(5)); }); });
(void)({ const Value t283780 = p_116372; ({ const Value t283781[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6069}; invoke(t283780, NM(171), SITE(191210), t283781, uint32_t(4)); }); });
(void)({ const Value t283782 = p_116372; ({ const Value t283783[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6069}; invoke(t283782, NM(171), SITE(191211), t283783, uint32_t(4)); }); });
(void)({ const Value t283784 = p_116372; ({ const Value t283785[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16814)}; invoke(t283784, NM(61), SITE(191212), t283785, uint32_t(5)); }); });
(void)({ const Value t283786 = p_116372; ({ const Value t283787[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16815)}; invoke(t283786, NM(61), SITE(191213), t283787, uint32_t(5)); }); });
for (Walk t283788(listed({Value(0.12), Value(0.9)})); t283788.next();) { Value a2_116378 = t283788.now();
(void)({ const Value t283789 = p_116372; ({ const Value t283790[] = {a2_116378, Value(0.735), Value(0.12), Value(0.07), TX(16816)}; invoke(t283789, NM(61), SITE(191214), t283790, uint32_t(5)); }); });
}
(void)({ const Value t283791 = p_116372; ({ const Value t283792[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16817)}; invoke(t283791, NM(61), SITE(191215), t283792, uint32_t(5)); }); });
(void)({ const Value t283793 = p_116372; ({ const Value t283794[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16818), Value(0.008)}; invoke(t283793, NM(117), SITE(191216), t283794, uint32_t(3)); }); });
(void)({ const Value t283795 = p_116372; ({ const Value t283796[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t283797 = p_116372; ({ const Value t283798[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16819)}), listed({Value(1.0), TX(16820)})}; invoke(t283797, NM(127), SITE(191217), t283798, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t283795, NM(61), SITE(191218), t283796, uint32_t(7)); }); });
(void)({ const Value t283799 = p_116372; ({ const Value t283800[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16821), Value(1.0), Value(0.02)}; invoke(t283799, NM(61), SITE(191219), t283800, uint32_t(7)); }); });
(void)({ const Value t283801 = p_116372; ({ const Value t283802[] = {TX(16822), Value(0.19), Value(0.99), Value(0.036), TX(12178)}; invoke(t283801, NM(174), SITE(191220), t283802, uint32_t(5)); }); });
(void)({ const Value t283803 = p_116372; ({ const Value t283804[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6056}; invoke(t283803, NM(171), SITE(191221), t283804, uint32_t(4)); }); });
(void)({ const Value t283805 = p_116372; ({ const Value t283806[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6056}; invoke(t283805, NM(171), SITE(191222), t283806, uint32_t(4)); }); });
double w_116375 = (truthy(get(s2_116374, NM(639), SITE(191223))) ? (num(t_116373) * 31.0) : 0.4); double r4_116376 = 0.062;
(void)({ const Value t283807 = p_116372; ({ const Value t283808[] = {Value(0.36), Value((0.975 - r4_116376)), Value(0.07), Value((2.0 * r4_116376)), TX(6465), Value(1.0), Value(0.008)}; invoke(t283807, NM(61), SITE(191224), t283808, uint32_t(7)); }); });
{ double n3_116379 = 0.0;
for (; (n3_116379 < 3.0); (n3_116379 = (n3_116379 + 1.0))) {
{
double y_116380 = (0.975 + ((std::sin((w_116375 + (({ double t283810 = n3_116379; (t283810 * num(G.TAU73_6052)); }) / 3.0))) * r4_116376) * 0.72));
if ((std::cos((w_116375 + (({ double t283811 = n3_116379; (t283811 * num(G.TAU73_6052)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t283812 = p_116372; ({ const Value t283813[] = {Value(0.425), Value((y_116380 - 0.012)), Value(0.03), Value(0.024), TX(12078)}; invoke(t283812, NM(61), SITE(191225), t283813, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t283814 = p_116372; ({ const Value t283815[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_116374, NM(639), SITE(191226))) ? TX(4533) : TX(16823)), Value(1.0)}; invoke(t283814, NM(61), SITE(191227), t283815, uint32_t(6)); }); });
if (truthy(get(s2_116374, NM(639), SITE(191228)))) {
(void)({ const Value t283816 = p_116372; ({ const Value t283817[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_116375))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_116375))))})}), TX(4379), Value(0.006)}; invoke(t283816, NM(117), SITE(191229), t283817, uint32_t(3)); }); });
}
double X_116377 = (truthy(get(s2_116374, NM(639), SITE(191230))) ? (0.56 - (0.1 * Jmod((num(t_116373) * 0.16), 1.0))) : 0.62);
(void)({ const Value t283818 = p_116372; ({ const Value t283819[] = {Value((X_116377 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16824)}; invoke(t283818, NM(61), SITE(191231), t283819, uint32_t(5)); }); });
(void)({ const Value t283820 = p_116372; ({ const Value t283821[] = {Value(X_116377), Value(0.905), Value(0.1), Value(0.07), TX(4289)}; invoke(t283820, NM(61), SITE(191232), t283821, uint32_t(5)); }); });
(void)({ const Value t283822 = p_116372; ({ const Value t283823[] = {listed({listed({Value(X_116377), Value(0.965)}), listed({Value((X_116377 - 0.035)), Value(0.968)})}), TX(4068), Value(0.016)}; invoke(t283822, NM(117), SITE(191233), t283823, uint32_t(3)); }); });
(void)({ const Value t283824 = p_116372; ({ const Value t283825[] = {Value(X_116377), Value(0.77), Value(0.15), Value(0.085), TX(16825)}; invoke(t283824, NM(61), SITE(191234), t283825, uint32_t(5)); }); });
(void)({ const Value t283826 = p_116372; ({ const Value t283827[] = {Value((X_116377 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6073, Value(0.01)}; invoke(t283826, NM(171), SITE(191235), t283827, uint32_t(6)); }); });
(void)({ const Value t283828 = p_116372; ({ const Value t283829[] = {Value((X_116377 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6073, Value(0.0)}; invoke(t283828, NM(171), SITE(191236), t283829, uint32_t(5)); }); });
(void)({ const Value t283830 = p_116372; ({ const Value t283831[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16826), Value(1.0), Value(0.02)}; invoke(t283830, NM(61), SITE(191237), t283831, uint32_t(7)); }); });
(void)({ const Value t283832 = p_116372; ({ const Value t283833[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6073}; invoke(t283832, NM(61), SITE(191238), t283833, uint32_t(5)); }); });
(void)({ const Value t283834 = p_116372; ({ const Value t283835[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6073, Value(0.01)}; invoke(t283834, NM(171), SITE(191239), t283835, uint32_t(6)); }); });
(void)({ const Value t283836 = p_116372; ({ const Value t283837[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4289), Value(0.016)}; invoke(t283836, NM(570), SITE(191240), t283837, uint32_t(3)); }); });
(void)({ const Value t283838 = p_116372; ({ const Value t283839[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6070}; invoke(t283838, NM(124), SITE(191241), t283839, uint32_t(2)); }); });
if (truthy(get(s2_116374, NM(639), SITE(191242)))) {
{
(void)({ const Value t283840 = p_116372; ({ const Value t283841[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t283840, NM(524), SITE(191243), t283841, uint32_t(6)); }); });
{ double n3_116381 = 0.0;
for (; (n3_116381 < 4.0); (n3_116381 = (n3_116381 + 1.0))) {
{
Value u_116382 = f417(t_116373, 1.3, n3_116381, Value(4.0), undefined);
(void)({ const Value t283843 = p_116372; ({ const Value t283844[] = {Value(((X_116377 - 0.03) + (num(u_116382) * 0.05))), Value((0.95 - (num(u_116382) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_116381) & i32(1.0))))), Value(n3_116381), Value((n3_116381 + 4.4)), TX(16827), Value(0.005)}; invoke(t283843, NM(275), SITE(191244), t283844, uint32_t(7)); }); });
}
} }
}
}
{ double n3_116383 = 0.0;
for (; (n3_116383 < 7.0); (n3_116383 = (n3_116383 + 1.0))) {
(void)({ const Value t283846 = p_116372; ({ const Value t283847[] = {Value((0.4 + (n3_116383 * 0.045))), Value(0.745), Value(0.013), Value(n3_116383), Value((n3_116383 + 4.0)), TX(16828), Value(0.004)}; invoke(t283846, NM(275), SITE(191245), t283847, uint32_t(7)); }); });
} }
return undefined;
}
// function 178211
Value w21243(const Call& c) { (void)c;     Value c2_116525 = c[0]; 
return ({ const Value t284261 = get(get(c2_116525, NM(876), SITE(191478)), NM(197), SITE(191479)); ({ const Value t284262[] = {Value(function(w21244, "", 2, {c2_116525}, 2))}; invoke(t284261, NM(21), SITE(191480), t284262, uint32_t(1)); }); });
}
// function 178223
Value w21248(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116532 = c.fn->held_()[0];  Value p_116533 = c[0]; 
return ({ const Value t284290[] = {p_116533, get(c2_116532, NM(174), SITE(191499)), get(c2_116532, NM(103), SITE(191500))}; call(G.stove_6078, undefined, t284290, uint32_t(3)); });
}
// LOW 178679
Value w21376(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6127);
}
// overall 179425
Value w21461(const Call& c) { (void)c;     Value p_116966 = c[0]; Value s2_116967 = c[1]; 
(void)({ const Value t285473 = p_116966; ({ const Value t285474[] = {Value(0.28), Value(1.06), Value(0.02), TX(1900)}; invoke(t285473, NM(171), SITE(192406), t285474, uint32_t(4)); }); });
Value c2_116968 = (equal(get(s2_116967, NM(880), SITE(192408)), Value(2.0)) ? TX(4218) : (truthy(get(s2_116967, NM(880), SITE(192407))) ? TX(17048) : TX(4142))); Value e_116969 = (equal(get(s2_116967, NM(880), SITE(192410)), Value(2.0)) ? TX(4484) : (truthy(get(s2_116967, NM(880), SITE(192409))) ? TX(1864) : TX(2719)));
(void)({ const Value t285475 = p_116966; ({ const Value t285476[] = {TX(17049), ({ const Value t285477 = p_116966; ({ const Value t285478[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17050)}), listed({Value(0.4), c2_116968}), listed({Value(1.0), TX(17051)})}; invoke(t285477, NM(127), SITE(192411), t285478, uint32_t(7)); }); })}; invoke(t285475, NM(550), SITE(192412), t285476, uint32_t(2)); }); });
(void)({ const Value t285479 = p_116966; ({ const Value t285480[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_116969, Value(0.01)}; invoke(t285479, NM(117), SITE(192413), t285480, uint32_t(3)); }); });
for (Walk t285481(listed({Value(0.12), Value(0.44)})); t285481.next();) { Value a2_116970 = t285481.now();
(void)({ const Value t285482 = p_116966; ({ const Value t285483[] = {listed({listed({a2_116970, Value(0.94)}), listed({Value((num(a2_116970) - (less(a2_116970, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_116969, Value(0.018)}; invoke(t285482, NM(117), SITE(192414), t285483, uint32_t(3)); }); });
}
if (equal(get(s2_116967, NM(880), SITE(192415)), Value(2.0))) {
(void)({ const Value t285484 = p_116966; ({ const Value t285485[] = {TX(17052), Value(0.19), Value(0.82), Value(0.045), e_116969}; invoke(t285484, NM(174), SITE(192416), t285485, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_116967, NM(880), SITE(192417)))) {
{
(void)({ const Value t285486 = p_116966; ({ const Value t285487[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2643), Value(0.0)}; invoke(t285486, NM(61), SITE(192418), t285487, uint32_t(6)); }); });
(void)({ const Value t285488 = p_116966; ({ const Value t285489[] = {TX(4750), Value(0.365), Value(0.762), Value(0.03), TX(4134)}; invoke(t285488, NM(174), SITE(192419), t285489, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 180404
Value w21590(const Call& c) { (void)c;     Value p4_117283 = c[0]; 
(void)({ const Value t286430 = p4_117283; ({ const Value t286431[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17151)}; invoke(t286430, NM(61), SITE(193063), t286431, uint32_t(5)); }); });
for (Walk t286432(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t286432.next();) { const Value t286433 = listOf(t286432.now()); Value a2_117284 = element(t286433, 0.0); Value b_117285 = element(t286433, 1.0);
(void)({ const Value t286434 = p4_117283; ({ const Value t286435[] = {a2_117284, b_117285, Value(0.018), TX(1864)}; invoke(t286434, NM(171), SITE(193064), t286435, uint32_t(4)); }); });
}
(void)({ const Value t286436 = p4_117283; ({ const Value t286437[] = {TX(4750), Value(0.0), Value(0.12), Value(0.04), TX(1913)}; invoke(t286436, NM(174), SITE(193065), t286437, uint32_t(5)); }); });
return undefined;
}
// plan 180504
Value w21608(const Call& c) { (void)c;     Value i_117322 = c[0]; Value wide4_117323 = c[1]; Value G22_117324 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G22_117324, NM(186), SITE(193139)), Value((num(get(G22_117324, NM(394), SITE(193140))) - 0.3)), add(get(G22_117324, NM(166), SITE(193141)), Value(0.3)), add(get(G22_117324, NM(166), SITE(193142)), Value(1.2)), Value((num(get(G22_117324, NM(394), SITE(193143))) - 0.02))});
}
// function 181307
Value w21699(const Call& c) { (void)c;   const Value c2_117583 = c.fn->held_()[0];  Value n3_117584 = c[0]; 
return ({ const Value t287103[] = {({ const Value t287104 = c2_117583; ({ const Value t287105[] = {n3_117584, add(n3_117584, Value(2.0))}; invoke(t287104, NM(74), SITE(193458), t287105, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(193457)), undefined, t287103, uint32_t(2)); });
}
// function 182498
Value w21825(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117942 = c.fn->held_()[0]; const double a2_117936 = num(c.fn->held_()[1]);  Value p_117943 = c[0]; 
bool low9_117944 = (equal(get(m3_117942, NM(361), SITE(194077)), TX(1235)) && ({ Value t287880 = get(m3_117942, NM(496), SITE(194078)); equal(t287880, ({ 0.0; undefined; })); })); Value hx7_117945 = ({ Value t287882 = get(m3_117942, NM(7), SITE(194079)); add(t287882, Value(((low9_117944 ? 0.3 : 0.02) * num(({ const Value t287881 = get(m3_117942, NM(370), SITE(194080)); truthy(t287881) ? t287881 : Value(1.0); }))))); }); double hy2_117946 = (low9_117944 ? 0.4 : 0.82);
(void)({ const Value t287883 = p_117943; ({ const Value t287884[] = {listed({listed({Value((a2_117936 + 0.02)), Value(0.34)}), listed({({ const Value t287885[] = {Value(a2_117936), hx7_117945, Value(0.5)}; call(G.mix27_6277, undefined, t287885, uint32_t(3)); }), Value(({ Value t287887 = ({ const Value t287886[] = {Value(0.34), Value(hy2_117946), Value(0.5)}; call(G.mix27_6277, undefined, t287886, uint32_t(3)); }); (num(t287887) - Jmin(0.05, ((num(hx7_117945) - a2_117936) * 0.02))); }))}), listed({hx7_117945, Value(hy2_117946)})}), TX(4220), Value(0.018)}; invoke(t287883, NM(117), SITE(194081), t287884, uint32_t(3)); }); });
(void)({ const Value t287888 = p_117943; ({ const Value t287889[] = {Value((num(hx7_117945) - 0.035)), Value((hy2_117946 - 0.03)), Value(0.07), Value(0.065), TX(2783), Value(1.0), Value(0.01)}; invoke(t287888, NM(61), SITE(194082), t287889, uint32_t(7)); }); });
(void)({ const Value t287890 = p_117943; ({ const Value t287891[] = {Value((a2_117936 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2783)}; invoke(t287890, NM(61), SITE(194083), t287891, uint32_t(5)); }); });
return undefined;
}
// function 182518
Value w21830(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117958 = c[0]; 
const Value t287911 = c2_117958; needObject(t287911); Value P15_117959 = get(t287911, NM(876), SITE(194102)); Value x_117960 = add(get(get(get(P15_117959, NM(81), SITE(194103)), NM(3421), SITE(194104)), NM(7), SITE(194105)), Value(0.62)); Value w_117961 = ({ const Value t287912[] = {TX(3160), get(P15_117959, NM(715), SITE(194106)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287912, uint32_t(3)); });
(void)({ const Value t287915 = ({ const Value t287913 = w_117961; ({ const Value t287914[] = {x_117960, Value(1.1)}; invoke(t287913, NM(1127), SITE(194107), t287914, uint32_t(2)); }); }); ({ const Value t287916[] = {Value((-1.0))}; invoke(t287915, NM(169), SITE(194108), t287916, uint32_t(1)); }); });
Value t0_117962 = get(w_117961, NM(174), SITE(194109));
(void)({ const Value t287921 = ({ const Value t287919 = ({ const Value t287917 = w_117961; ({ const Value t287918[] = {TX(530), Value(3.2), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t287917, NM(1131), SITE(194110), t287918, uint32_t(3)); }); }); ({ const Value t287920[] = {get(P15_117959, NM(715), SITE(194111)), Value(1.1)}; invoke(t287919, NM(1127), SITE(194112), t287920, uint32_t(2)); }); }); invoke(t287921, NM(101), SITE(194113), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117961, NM(174), SITE(194114)), listed({listed({add(t0_117962, Value(1.4)), TX(3160), TX(17269)})}), listed({listed({t0_117962, TX(1657), Value(0.0), Value(0.75), add(t0_117962, Value(3.2))})}), Value(function(w21831, "at", 1, {w_117961, t0_117962, x_117960}, 2))});
}
// function 182571
Value w21851(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183012
Value w21900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(194487)), NM(1158), SITE(194488)))) {
(void)({ const Value t288347 = self; invoke(t288347, NM(4401), SITE(194489), nullptr, uint32_t(0)); });
}
return undefined;
}
// where 183506
Value w21963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118300 = c[0]; 
return (truthy(({ Value t289114; t289114 = ({ const Value t289115 = get(self, NM(296), SITE(195248)); if (t289115.none()) goto L289113; get(t289115, NM(2398), SITE(195249)); }); L289113: t289114; })) ? Value((1.0 - num(({ const Value t289111 = q2_118300; !t289111.none() ? t289111 : Value(0.5); })))) : ({ const Value t289112 = q2_118300; !t289112.none() ? t289112 : Value(0.5); }));
}
// floor9 183709
Value f22005(Value f3_118428, Value p_118411, Value X_118412, Value V5_118391) { 
return ({ const Value t289767 = p_118411; ({ const Value t289768[] = {({ const Value t289769[] = {Value(0.0)}; call(X_118412, undefined, t289769, uint32_t(1)); }), get(V5_118391, NM(8), SITE(195883)), f3_118428}; invoke(t289767, NM(81), SITE(195884), t289768, uint32_t(3)); }); });
}
Value w22005(const Call& c) { (void)c; const Value p_118411 = c.fn->held_()[0]; const Value X_118412 = c.fn->held_()[1]; const Value V5_118391 = c.fn->held_()[2]; return Value(f22005(c[0], p_118411, X_118412, V5_118391)); }
// function 183759
Value w22016(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118409 = num(c.fn->held_()[0]); const Value G22_118401 = c.fn->held_()[1];  Value p3_118457 = c[0]; 
return ({ const Value t289789[] = {p3_118457, add(Value(up6_118409), get(G22_118401, NM(796), SITE(195898)))}; call(G.boxstand_2416, undefined, t289789, uint32_t(2)); });
}
// leads 184351
Value w22134(const Call& c) { (void)c;     Value who3_118777 = c[0]; Value G22_118778 = c[1]; Value t_118779 = c[2]; Value dx_118780 = c[3]; 
return made(SHAPE(3040), {who3_118777, add(Value((num(get(get(G22_118778, NM(149), SITE(196638)), NM(7), SITE(196639))) - 0.25)), dx_118780), Value(1.0), TX(500), t_118779, Value(1.0), Value(1.0), Value((num(dx_118780) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G22_118778, NM(83), SITE(196640)), TX(772)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G22_118778, NM(83), SITE(196641)), TX(772)) ? 0.0 : (-0.3))))}), Value((equal(get(G22_118778, NM(83), SITE(196642)), TX(772)) ? 0.12 : 0.6))})});
}
// function 185323
Value w22270(const Call& c) { (void)c;   const Value p_119245 = c.fn->held_()[0];  Value a2_119265 = c[0]; 
(void)({ const Value t291674 = p_119245; ({ const Value t291675[] = {Value((num(a2_119265) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17515)}; invoke(t291674, NM(61), SITE(197332), t291675, uint32_t(5)); }); });
(void)({ const Value t291676 = p_119245; ({ const Value t291677[] = {listed({listed({a2_119265, Value(0.3)}), listed({a2_119265, Value(4.7)})}), TX(17516), Value(0.1)}; invoke(t291676, NM(570), SITE(197333), t291677, uint32_t(3)); }); });
(void)({ const Value t291678 = p_119245; ({ const Value t291679[] = {listed({listed({Value((num(a2_119265) - 0.62)), Value(4.74)}), listed({add(a2_119265, Value(0.62)), Value(4.74)})}), TX(17516), Value(0.07)}; invoke(t291678, NM(570), SITE(197334), t291679, uint32_t(3)); }); });
for (Walk t291680(listed({Value((-1.0)), Value(1.0)})); t291680.next();) { Value s2_119266 = t291680.now();
(void)({ const Value t291681 = p_119245; ({ const Value t291682[] = {listed({listed({add(a2_119265, Value((num(s2_119266) * 0.42))), Value(4.7)}), listed({add(a2_119265, Value((num(s2_119266) * 0.95))), Value(4.62)}), listed({add(a2_119265, Value((num(s2_119266) * 0.95))), Value(4.84)}), listed({add(a2_119265, Value((num(s2_119266) * 0.42))), Value(4.86)})}), TX(1882)}; invoke(t291681, NM(124), SITE(197335), t291682, uint32_t(2)); }); });
}
return undefined;
}
// step 185833
Value w22339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119461 = c[0]; 
if ((!looseEqual(get(self, NM(1427), SITE(197880)), null) && ({ Value t292396 = ({ const Value t292392 = self; const Value t292394 = get(t292392, NM(1427), SITE(197881)); const Value t292395 = add(t292394, dt_119461); set(t292392, NM(1427), t292395, SITE(197882)); t292395; }); less(t292396, Value(G.SIGNED_6459), 1); }))) {
return ({ const Value t292397 = self; ({ const Value t292398[] = {TX(3344)}; invoke(t292397, NM(2037), SITE(197883), t292398, uint32_t(1)); }); });
}
(void)({ const Value t292399 = self; const Value t292401 = get(t292399, NM(790), SITE(197884)); const Value t292402 = add(t292401, dt_119461); set(t292399, NM(790), t292402, SITE(197885)); t292402; });
Value id_119462 = get(self, NM(220), SITE(197886)); Value was_119463 = get(self, NM(174), SITE(197887));
if (truthy(id_119462)) {
{
Value t_119467 = add(get(self, NM(174), SITE(197888)), dt_119461);
if (equal(id_119462, TX(3345))) {
{
(void)({ const Value t292403 = self; invoke(t292403, NM(2000), SITE(197889), nullptr, uint32_t(0)); });
Value live3_119469 = ({ const Value t292405 = get(self, NM(2134), SITE(197890)); !truthy(t292405) ? t292405 : ({ const Value t292404 = get(get(self, NM(3851), SITE(197891)), NM(1139), SITE(197892)); invoke(t292404, NM(2334), SITE(197893), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(617), SITE(197894)))) {
(void)({ const Value t292406 = self; const Value t292408 = get(t292406, NM(2364), SITE(197895)); const Value t292409 = add(t292408, dt_119461); set(t292406, NM(2364), t292409, SITE(197896)); t292409; });
} else {
if (truthy((truthy(live3_119469) ? ({ const Value t292410 = get(get(self, NM(3851), SITE(197897)), NM(1139), SITE(197898)); invoke(t292410, NM(293), SITE(197899), nullptr, uint32_t(0)); }) : Value(({ Value t292411 = t_119467; less(t292411, Value((G.START5_6419 + 0.45)), 1); }))))) {
{
(void)({ const bool t292412 = true; set(self, NM(617), Value(t292412), SITE(197900)); t292412; });
(void)({ const double t292413 = 0.0; set(self, NM(2364), Value(t292413), SITE(197901)); t292413; });
(void)({ const double t292415 = ({ Value t292414 = t_119467; Jmax(num(t292414), G.START5_6419); }); set(self, NM(4430), Value(t292415), SITE(197902)); t292415; });
(void)({ const Value t292417 = (t_119467 = Value(({ Value t292416 = t_119467; Jmax(num(t292416), G.START5_6419); }))); set(self, NM(174), t292417, SITE(197903)); t292417; });
}
} else {
if (truthy(({ const Value t292420 = ({ const Value t292419 = live3_119469; !truthy(t292419) ? t292419 : Value(({ Value t292418 = t_119467; less(t292418, Value((G.START5_6419 + 0.42)), 1); })); }); !truthy(t292420) ? t292420 : Value(less(get(self, NM(1567), SITE(197904)), Value(3.0), 0)); }))) {
{
(void)({ const Value t292421 = self; const Value t292423 = get(t292421, NM(1567), SITE(197905)); const Value t292424 = add(t292423, dt_119461); set(t292421, NM(1567), t292424, SITE(197906)); t292424; });
(void)(t_119467 = Value((G.START5_6419 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t292425 = t_119467; set(self, NM(174), t292425, SITE(197907)); t292425; });
Value snd_119468 = get(get(self, NM(3851), SITE(197908)), NM(1113), SITE(197909));
while ((({ Value t292426 = get(self, NM(4023), SITE(197910)); less(t292426, lengthOf(element(G.CUES_6462, id_119462), SITE(197911)), 0); }) && ({ Value t292429 = element(({ Value t292427 = element(G.CUES_6462, id_119462); element(t292427, get(self, NM(4023), SITE(197912))); }), 0.0); less(t292429, ({ Value t292428 = t_119467; add(t292428, Value(G.AHEAD4_6308)); }), 2); }))) {
{
const Value t292435 = listOf(({ Value t292434 = element(G.CUES_6462, id_119462); element(t292434, ({ const Value t292430 = self; const double t292432 = num(get(t292430, NM(4023), SITE(197913))); const double t292433 = (t292432 + 1.0); set(t292430, NM(4023), Value(t292433), SITE(197914)); t292432; })); })); Value at19_119470 = element(t292435, 0.0); Value k_119471 = element(t292435, 1.0); Value dB_119472 = element(t292435, 2.0); Value side8_119473 = element(t292435, 3.0); Value behind6_119474 = element(t292435, 4.0);
if (truthy(snd_119468)) {
{
(void)({ const Value t292436 = (truthy(behind6_119474) ? TX(3122) : TX(4395)); set(snd_119468, NM(673), t292436, SITE(197915)); t292436; });
(void)({ const Value t292437 = snd_119468; ({ const Value t292438[] = {k_119471, dB_119472, side8_119473, Value(function(w22340, "", 0, {at19_119470, self}, 2)), null, made(SHAPE(3062), {behind6_119474})}; invoke(t292437, NM(1103), SITE(197916), t292438, uint32_t(6)); }); });
}
}
}
}
if (({ bool t292440 = less(was_119463, element(G.END_6457, id_119462), 0); !(t292440 == ({ Value t292439 = t_119467; less(t292439, element(G.END_6457, id_119462), 0); })); })) {
(void)({ const Value t292441 = self; invoke(t292441, NM(2169), SITE(197917), nullptr, uint32_t(0)); });
}
}
}
for (Walk t292442(listed({TX(3345), TX(3343), TX(3344)})); t292442.next();) { Value k_119475 = t292442.now();
{
Value a2_119476 = ({ const Value t292443 = element(get(self, NM(3994), SITE(197918)), k_119475); truthy(t292443) ? t292443 : Value(0.0); }); double to2_119477 = (equal(k_119475, id_119462) ? 1.0 : 0.0);
(void)({ Value t292446 = get(self, NM(3994), SITE(197919)); ({ const Value t292445 = ((std::fabs((to2_119477 - num(a2_119476))) < 0.004) ? Value(to2_119477) : add(a2_119476, Value(({ double t292444 = (to2_119477 - num(a2_119476)); (t292444 * (1.0 - std::exp(((-num(dt_119461)) * 7.0)))); })))); put(t292446, k_119475, t292445); t292445; }); });
}
}
Value c2_119464 = get(self, NM(1456), SITE(197920)); Value g_119465 = ({ const Value t292447 = self; invoke(t292447, NM(792), SITE(197921), nullptr, uint32_t(0)); }); double q2_119466 = (1.0 - std::exp(((-num(dt_119461)) * 3.4)));
for (Keys t292448(g_119465); t292448.next();) { Value k_119478 = t292448.now();
(void)({ const Value t292452 = ((std::fabs(({ Value t292451 = element(g_119465, k_119478); (num(t292451) - num(element(c2_119464, k_119478))); })) < 0.0008) ? element(g_119465, k_119478) : ({ Value t292450 = element(c2_119464, k_119478); add(t292450, Value((({ Value t292449 = element(g_119465, k_119478); (num(t292449) - num(element(c2_119464, k_119478))); }) * q2_119466))); })); put(c2_119464, k_119478, t292452); t292452; });
}
(void)({ Value t292455 = get(self, NM(446), SITE(197924)); ({ const double t292454 = Jmin(1.0, num(({ Value t292453 = get(get(self, NM(446), SITE(197922)), NM(829), SITE(197923)); add(t292453, Value((num(dt_119461) / 0.45))); }))); set(t292455, NM(829), Value(t292454), SITE(197925)); t292454; }); });
(void)({ const Value t292456 = self; invoke(t292456, NM(4436), SITE(197926), nullptr, uint32_t(0)); });
return undefined;
}
// function 185975
Value w22355(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_119540 = c.fn->held_()[0]; const Value b_119541 = c.fn->held_()[1];  Value p2_119549 = c[0]; 
return ({ const Value t292597 = q2_119540; ({ const Value t292598[] = {p2_119549, b_119541, get(self, NM(550), SITE(198103))}; invoke(t292597, NM(481), SITE(198104), t292598, uint32_t(3)); }); });
}
// function 186488
Value w22418(const Call& c) { (void)c;   const double w_119902 = num(c.fn->held_()[0]); const double h4_119903 = num(c.fn->held_()[1]); const Value col_119932 = c.fn->held_()[2]; const Value more8_119934 = c.fn->held_()[3];  Value p2_119936 = c[0]; 
(void)({ const Value t293491 = p2_119936; ({ const Value t293492[] = {Value(((-w_119902) / 2.0)), Value(((-h4_119903) / 2.0)), Value(w_119902), Value(h4_119903), col_119932, Value(1.0), Value(0.0), Value(0.001)}; invoke(t293491, NM(61), SITE(198827), t293492, uint32_t(8)); }); });
(void)({ Value t293494; t293494 = ({ const Value t293495 = more8_119934; if (t293495.none()) goto L293493; ({ const Value t293496[] = {p2_119936}; call(t293495, undefined, t293496, uint32_t(1)); }); }); L293493: t293494; });
return undefined;
}
// function 187185
Value w22513(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120215 = c.fn->held_()[0]; const Value b_120213 = c.fn->held_()[1];  Value p_120237 = c[0]; 
for (Walk t294349(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t294349.next();) { const Value t294350 = listOf(t294349.now()); Value a2_120238 = element(t294350, 0.0); Value W0_120239 = element(t294350, 1.0); Value H0_120240 = element(t294350, 2.0); Value r4_120241 = element(t294350, 3.0);
{
Value m3_120242 = add(a2_120238, Value((num(W0_120239) / 2.0)));
(void)({ const Value t294351 = p_120237; ({ const Value t294352[] = {listed({listed({Value((num(a2_120238) - 0.3)), Value((num(H0_120240) - 0.08))}), listed({m3_120242, add(add(H0_120240, r4_120241), Value(0.08))}), listed({add(add(a2_120238, W0_120239), Value(0.3)), Value((num(H0_120240) - 0.08))}), listed({add(add(a2_120238, W0_120239), Value(0.1)), Value((num(H0_120240) - 0.05))}), listed({m3_120242, Value((num(add(H0_120240, r4_120241)) - 0.5))}), listed({Value((num(a2_120238) - 0.1)), Value((num(H0_120240) - 0.05))})}), W9_120215, Value(0.0)}; invoke(t294351, NM(124), SITE(199444), t294352, uint32_t(3)); }); });
(void)({ const Value t294353 = p_120237; ({ const Value t294354[] = {Value((num(add(a2_120238, Value((num(W0_120239) * 0.68)))) - 0.04)), Value((num(add(H0_120240, Value((num(r4_120241) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120215, Value(0.0), Value(0.05)}; invoke(t294353, NM(61), SITE(199445), t294354, uint32_t(7)); }); });
}
}
(void)({ const Value t294355 = get(p_120237, NM(7), SITE(199446)); invoke(t294355, NM(119), SITE(199447), nullptr, uint32_t(0)); });
(void)({ const Value t294356 = get(p_120237, NM(7), SITE(199448)); ({ const Value t294357[] = {element(b_120213, 0.0), Value((-4.0))}; invoke(t294356, NM(326), SITE(199449), t294357, uint32_t(2)); }); });
{ Value a2_120243 = element(b_120213, 0.0);
for (; ({ Value t294359 = a2_120243; less(t294359, element(b_120213, 1.0), 2); }); (void)(a2_120243 = add(a2_120243, Value(0.15)))) {
(void)({ const Value t294360 = get(p_120237, NM(7), SITE(199450)); ({ const Value t294361[] = {a2_120243, Value(({ double t294362 = (0.2 + (0.05 * std::sin((num(a2_120243) * 1.7)))); (t294362 + (0.03 * std::sin((num(a2_120243) * 4.1)))); }))}; invoke(t294360, NM(276), SITE(199451), t294361, uint32_t(2)); }); });
} }
(void)({ const Value t294363 = get(p_120237, NM(7), SITE(199452)); ({ const Value t294364[] = {element(b_120213, 1.0), Value((-4.0))}; invoke(t294363, NM(276), SITE(199453), t294364, uint32_t(2)); }); });
(void)({ const Value t294365 = get(p_120237, NM(7), SITE(199454)); invoke(t294365, NM(277), SITE(199455), nullptr, uint32_t(0)); });
(void)({ Value t294369 = get(p_120237, NM(7), SITE(199457)); ({ const Value t294368 = ({ const Value t294366 = p_120237; ({ const Value t294367[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17805)}), listed({Value(1.0), TX(17806)})}; invoke(t294366, NM(127), SITE(199456), t294367, uint32_t(6)); }); }); set(t294369, NM(27), t294368, SITE(199458)); t294368; }); });
(void)({ const Value t294370 = get(p_120237, NM(7), SITE(199459)); invoke(t294370, NM(204), SITE(199460), nullptr, uint32_t(0)); });
{ double i_120244 = 0.0;
for (; (i_120244 < 26.0); (i_120244 = (i_120244 + 1.0))) {
(void)({ const Value t294372 = p_120237; ({ const Value t294373[] = {({ const Value t294374[] = {element(b_120213, 0.0), element(b_120213, 1.0), ({ const Value t294375[] = {Value(41.0), Value(i_120244)}; call(G.hash_268, undefined, t294375, uint32_t(2)); })}; call(G.mix36_6500, undefined, t294374, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t294376[] = {Value(42.0), Value(i_120244)}; call(G.hash_268, undefined, t294376, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t294377[] = {Value(43.0), Value(i_120244)}; call(G.hash_268, undefined, t294377, uint32_t(2)); }))))), Value(0.025), TX(17807), Value(0.0)}; invoke(t294372, NM(549), SITE(199461), t294373, uint32_t(6)); }); });
} }
{ Value a2_120245 = element(b_120213, 0.0);
for (; ({ Value t294379 = a2_120245; less(t294379, element(b_120213, 1.0), 0); }); (void)(a2_120245 = add(a2_120245, Value(0.16)))) {
if (((std::fabs(num(add(a2_120245, Value(1.55)))) > 0.16) && (std::fabs((num(a2_120245) - 1.55)) > 0.12))) {
(void)({ const Value t294380 = p_120237; ({ const Value t294381[] = {a2_120245, Value(({ double t294383 = (1.14 + (0.06 * std::sin((num(a2_120245) * 3.0)))); (t294383 + (0.03 * num(({ const Value t294382[] = {Value(44.0), Value(Jround((num(a2_120245) * 9.0)))}; call(G.hash_268, undefined, t294382, uint32_t(2)); })))); })), Value(0.11), W9_120215, Value(0.0)}; invoke(t294380, NM(171), SITE(199462), t294381, uint32_t(5)); }); });
}
} }
{ double a2_120246 = std::ceil(num(element(b_120213, 0.0)));
for (; ({ double t294385 = a2_120246; less(Value(t294385), element(b_120213, 1.0), 0); }); (void)(a2_120246 = (a2_120246 + 1.5))) {
(void)({ const Value t294386 = p_120237; ({ const Value t294387[] = {Value((a2_120246 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120215, Value(0.0), Value(0.04)}; invoke(t294386, NM(61), SITE(199463), t294387, uint32_t(7)); }); });
} }
for (Walk t294388(listed({Value(0.42), Value(0.92)})); t294388.next();) { Value y_120247 = t294388.now();
(void)({ const Value t294389 = p_120237; ({ const Value t294390[] = {listed({listed({element(b_120213, 0.0), y_120247}), listed({element(b_120213, 1.0), y_120247})}), W9_120215, Value(0.045)}; invoke(t294389, NM(117), SITE(199464), t294390, uint32_t(3)); }); });
}
(void)({ const Value t294391 = p_120237; ({ const Value t294392[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120215, Value(0.0), Value(0.07)}; invoke(t294391, NM(61), SITE(199465), t294392, uint32_t(7)); }); });
(void)({ const Value t294393 = p_120237; ({ const Value t294394[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120215, Value(0.0), Value(0.05)}; invoke(t294393, NM(61), SITE(199466), t294394, uint32_t(7)); }); });
(void)({ const Value t294395 = p_120237; ({ const Value t294396[] = {TX(17808), W9_120215, Value(0.0)}; invoke(t294395, NM(550), SITE(199467), t294396, uint32_t(3)); }); });
return undefined;
}
// splash 187427
Value w22542(const Call& c) { (void)c;     Value p_120404 = c[0]; Value t_120405 = c[1]; Value w_120406 = c[2]; Value n3_120407 = c[3]; Value t294687 = c[4]; if (t294687.undef()) t294687 = Value(5.0); Value seed2_120408 = t294687; 
{ double i_120409 = 0.0;
for (; less(Value(i_120409), n3_120407, 0); (i_120409 = (i_120409 + 1.0))) {
{
const Value t294689 = listOf(f418(t_120405, Value(2.1), Value(i_120409), seed2_120408)); Value u_120410 = element(t294689, 0.0); Value r4_120411 = element(t294689, 1.0);
(void)({ const Value t294690 = p_120404; ({ const Value t294691[] = {Value((num(({ const Value t294692[] = {Value(1.0)}; call(r4_120411, undefined, t294692, uint32_t(1)); })) * num(w_120406))), Value(((-0.02) - (0.24 * num(({ const Value t294693[] = {Value(2.0)}; call(r4_120411, undefined, t294693, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_120410)))), Value((0.004 + (0.012 * num(u_120410)))), Value(0.0), glue({TX(17814), Value((0.42 * (1.0 - num(u_120410)))), TX(22)}), Value(0.006)}; invoke(t294690, NM(549), SITE(199669), t294691, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 187729
Value w22582(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120593 = truthy(c.fn->held_()[0]); const Value on14_120594 = c.fn->held_()[1];  Value p4_120599 = c[0]; 
(void)({ const Value t295170 = p4_120599; ({ const Value t295171[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t295172 = p4_120599; ({ const Value t295173[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17904)}), listed({Value(1.0), TX(17905)})}; invoke(t295172, NM(127), SITE(199847), t295173, uint32_t(6)); }); }), G.INK21_6520, Value(0.03)}; invoke(t295170, NM(61), SITE(199848), t295171, uint32_t(7)); }); });
(void)({ const Value t295174 = p4_120599; ({ const Value t295175[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_120593 ? TX(17906) : TX(17907)), G.INK21_6520, Value(0.03)}; invoke(t295174, NM(61), SITE(199849), t295175, uint32_t(7)); }); });
if (!dead2_120593) {
{
(void)({ const Value t295176 = p4_120599; ({ const Value t295177[] = {TX(17908), Value(0.28), Value(0.3), Value(0.11), TX(17909), TX(11), Value(600.0)}; invoke(t295176, NM(174), SITE(199850), t295177, uint32_t(7)); }); });
(void)({ const Value t295178 = p4_120599; ({ const Value t295179[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17910), Value(0.0)}; invoke(t295178, NM(61), SITE(199851), t295179, uint32_t(6)); }); });
}
} else {
if (less(on14_120594, Value(0.0), 1)) {
(void)({ const Value t295180 = p4_120599; ({ const Value t295181[] = {Value((0.28 - (0.18 * num(on14_120594)))), Value(0.33), Value((0.36 * num(on14_120594))), Value(0.008), TX(17911), Value(0.0)}; invoke(t295180, NM(61), SITE(199852), t295181, uint32_t(6)); }); });
}
}
(void)({ const Value t295182 = p4_120599; ({ const Value t295183[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5764), Value(0.02)}; invoke(t295182, NM(117), SITE(199853), t295183, uint32_t(3)); }); });
return undefined;
}
// function 188261
Value w22670(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120823 = c[0]; 
(void)({ const Value t295747 = p2_120823; ({ const Value t295748[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12120), G.INK21_6520, Value(0.01)}; invoke(t295747, NM(61), SITE(200091), t295748, uint32_t(7)); }); });
{ Box* i_120824 = box(Value(0.0));
for (bool t295749 = false;; t295749 = true) { if (t295749) { i_120824 = box(i_120824->v); (i_120824->v = Value((num(i_120824->v) + 1.0)));
 } if (!less(i_120824->v, Value(7.0), 0)) break;
(void)({ const Value t295750 = p2_120823; ({ const Value t295751[] = {Value((0.12 + (num(i_120824->v) * 0.15))), Value(0.16), Value(function(w22671, "", 1, {Value(reinterpret_cast<uint64_t>(i_120824), 0)}, 2)), Value(0.0)}; invoke(t295750, NM(664), SITE(200092), t295751, uint32_t(4)); }); });
} }
return undefined;
}
// hall 189759
Value w22899(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297557[] = {Value(0.0)}; call(G.HALL4_6610, undefined, t297557, uint32_t(1)); });
}
// function 189858
Value w22913(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121527 = c[0]; 
(void)({ const Value t297710 = p2_121527; ({ const Value t297711[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t297710, NM(239), SITE(201012), t297711, uint32_t(4)); }); });
(void)({ const Value t297712 = p2_121527; ({ const Value t297713[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18312), G.INK22_6575, Value(0.05)}; invoke(t297712, NM(61), SITE(201013), t297713, uint32_t(7)); }); });
(void)({ const Value t297714 = p2_121527; ({ const Value t297715[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18312), G.INK22_6575, Value(0.04)}; invoke(t297714, NM(61), SITE(201014), t297715, uint32_t(7)); }); });
(void)({ const Value t297716 = p2_121527; ({ const Value t297717[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5932), Value(0.04)}; invoke(t297716, NM(570), SITE(201015), t297717, uint32_t(3)); }); });
for (Walk t297718(listed({Value((-0.52)), Value(0.32)})); t297718.next();) { Value x_121528 = t297718.now();
(void)({ const Value t297719 = p2_121527; ({ const Value t297720[] = {x_121528, Value(0.13), Value(0.13), TX(5539)}; invoke(t297719, NM(171), SITE(201016), t297720, uint32_t(4)); }); });
}
(void)({ const Value t297721 = p2_121527; ({ const Value t297722[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18043)}; invoke(t297721, NM(549), SITE(201017), t297722, uint32_t(5)); }); });
return undefined;
}
// back 189934
Value w22930(const Call& c) { Globals& G = *now_; (void)c;     Value p_121561 = c[0]; Value w_121562 = c[1]; Value h4_121563 = c[2]; 
(void)({ const Value t297791[] = {p_121561, w_121562, h4_121563, made(SHAPE(3154), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6612, undefined, t297791, uint32_t(4)); });
(void)({ const Value t297792[] = {p_121561, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6591, undefined, t297792, uint32_t(5)); });
(void)({ const Value t297793 = p_121561; ({ const Value t297794[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18122)}; invoke(t297793, NM(61), SITE(201045), t297794, uint32_t(5)); }); });
(void)({ const Value t297795 = p_121561; ({ const Value t297796[] = {TX(4461), Value(4.92), Value(1.36), Value(0.13), TX(4132)}; invoke(t297795, NM(174), SITE(201046), t297796, uint32_t(5)); }); });
(void)({ const Value t297797 = p_121561; ({ const Value t297798[] = {TX(18320), Value(4.92), Value(1.19), Value(0.085), TX(17732)}; invoke(t297797, NM(174), SITE(201047), t297798, uint32_t(5)); }); });
(void)({ const Value t297799[] = {p_121561, w_121562, TX(18321), Value(0.3)}; call(G.tarmac2_6541, undefined, t297799, uint32_t(4)); });
return undefined;
}
// function 190272
Value w22984(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121704 = c[0]; 
(void)({ const Value t298273 = p2_121704; ({ const Value t298274[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18394), G.INK22_6575, Value(0.02)}; invoke(t298273, NM(61), SITE(201248), t298274, uint32_t(7)); }); });
(void)({ const Value t298275 = p2_121704; ({ const Value t298276[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18394), G.INK22_6575, Value(0.006)}; invoke(t298275, NM(61), SITE(201249), t298276, uint32_t(7)); }); });
return undefined;
}
// function 190474
Value w23019(const Call& c) { Globals& G = *now_; (void)c;     Value p_121819 = c[0]; Value w_121820 = c[1]; Value h4_121821 = c[2]; 
(void)({ const Value t298482[] = {p_121819, w_121820, h4_121821, made(SHAPE(3183), {Value(0.42), listed({TX(18420), TX(18421)}), listed({TX(18422), TX(18423)}), TX(18424), TX(18425)})}; call(G.FAR15_6627, undefined, t298482, uint32_t(4)); });
return undefined;
}
// back 190500
Value w23025(const Call& c) { Globals& G = *now_; (void)c;     Value p_121842 = c[0]; Value w_121843 = c[1]; Value h4_121844 = c[2]; 
(void)({ const Value t298531[] = {p_121842, w_121843, h4_121844, made(SHAPE(3185), {Value(0.34), listed({TX(18438), TX(18439)}), listed({TX(18440), TX(18441)}), TX(18442), TX(18443), Value(0.0), Value(16.0)})}; call(G.FAR15_6627, undefined, t298531, uint32_t(4)); });
(void)({ const Value t298532[] = {p_121842, w_121843, TX(18369), Value((num(h4_121844) * 0.3))}; call(G.tarmac2_6541, undefined, t298532, uint32_t(4)); });
(void)({ const Value t298533 = p_121842; ({ const Value t298534[] = {Value((-0.1)), Value((-0.12)), add(w_121843, Value(0.2)), Value(0.05), TX(18444), Value(0.0)}; invoke(t298533, NM(61), SITE(201378), t298534, uint32_t(6)); }); });
return undefined;
}
// live 190950
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value p_122137 = c[0]; Value t_122138 = c[1]; Value q3_122139 = c[2]; 
double y_122140 = (num(get(q3_122139, NM(542), SITE(201727))) / 2.0); double d_122141 = (0.005 * num(({ const Value t299277[] = {Value((num(t_122138) * 1.1))}; call(G.sin12_6578, undefined, t299277, uint32_t(1)); }))); double out10_122142 = (equal(get(q3_122139, NM(1128), SITE(201728)), TX(3058)) ? (num(({ const Value t299278[] = {({ const Value t299279[] = {q3_122139, t_122138}; call(G.now3_6625, undefined, t299279, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6477, undefined, t299278, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6779(p_122137, TX(925), Value((0.1 - out10_122142)), Value(((y_122140 - 0.08) + d_122141)), Value(0.3), 1.0, get(G.CUFF_6628, NM(2216), SITE(201729)));
(void)f6779(p_122137, TX(606), Value((0.78 + out10_122142)), Value((y_122140 + 0.1)), Value(0.25), 0.95, ({ Obj* t299280 = object(2); copyInto(t299280, get(G.CUFF_6628, NM(3726), SITE(201730))); t299280->put(NM(370), Value((-1.0))); Value{t299280}; }));
(void)f6779(p_122137, TX(4984), Value((0.76 + out10_122142)), Value((y_122140 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t299281 = object(2); copyInto(t299281, get(G.CUFF_6628, NM(2482), SITE(201731))); t299281->put(NM(370), Value((-1.0))); Value{t299281}; }));
(void)({ const Value t299282[] = {p_122137, Value((0.665 + (out10_122142 * 0.8))), Value((y_122140 - 0.24)), TX(4165), Value(0.8)}; call(G.MUG_6636, undefined, t299282, uint32_t(5)); });
(void)({ const Value t299283 = p_122137; ({ const Value t299284[] = {Value((0.4 + (0.11 * num(({ const Value t299285[] = {Value((num(t_122138) * 1.7))}; call(G.cos11_6579, undefined, t299285, uint32_t(1)); }))))), Value((y_122140 + (0.1 * num(({ const Value t299286[] = {Value((num(t_122138) * 2.3))}; call(G.sin12_6578, undefined, t299286, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18558), Value(0.0)}; invoke(t299283, NM(549), SITE(201732), t299284, uint32_t(6)); }); });
(void)({ const Value t299287[] = {p_122137, t_122138, Value(0.42), Value((y_122140 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6572, undefined, t299287, uint32_t(6)); });
return undefined;
}
// function 190982
Value w23124(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122161 = c[0]; 
(void)({ const Value t299346 = p2_122161; ({ const Value t299347[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1864), Value(0.014)}; invoke(t299346, NM(570), SITE(201761), t299347, uint32_t(3)); }); });
(void)({ const Value t299348 = p2_122161; ({ const Value t299349[] = {Value(0.0), Value(0.0), Value(0.022), TX(5024), G.INK22_6575, Value(0.002)}; invoke(t299348, NM(171), SITE(201762), t299349, uint32_t(6)); }); });
(void)f6779(p2_122161, TX(4984), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t299350 = object(2); copyInto(t299350, get(G.CUFF_6628, NM(2218), SITE(201763))); t299350->put(NM(370), Value((-1.0))); Value{t299350}; }));
return undefined;
}
// function 191078
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122229 = c[0]; 
(void)({ const Value t299486 = p3_122229; ({ const Value t299487[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18594), G.INK22_6575, Value(0.004), Value(0.0016)}; invoke(t299486, NM(61), SITE(201816), t299487, uint32_t(8)); }); });
(void)({ const Value t299488 = p3_122229; ({ const Value t299489[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18464), G.INK22_6575, Value(0.0016)}; invoke(t299488, NM(171), SITE(201817), t299489, uint32_t(6)); }); });
(void)({ const Value t299490 = p3_122229; ({ const Value t299491[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18463), Value(0.0)}; invoke(t299490, NM(171), SITE(201818), t299491, uint32_t(5)); }); });
(void)({ const Value t299492 = p3_122229; ({ const Value t299493[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18595), G.INK22_6575, Value(0.002), Value(0.0012)}; invoke(t299492, NM(61), SITE(201819), t299493, uint32_t(8)); }); });
return undefined;
}
// answer 191557
Value w23222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122441 = c[0]; 
Value c2_122442 = ({ Value t300179; t300179 = ({ const Value t300181 = ({ const Value t300180 = get(self, NM(774), SITE(202446)); if (t300180.none()) goto L300178; get(t300180, NM(2168), SITE(202447)); }); ({ const Value t300182[] = {Value(function(w23223, "", 1, {k_122441}, 2))}; invoke(t300181, NM(208), SITE(202448), t300182, uint32_t(1)); }); }); L300178: t300179; });
if (truthy(({ const Value t300184 = ({ const bool t300183 = !truthy(c2_122442); t300183 ? Value(t300183) : get(c2_122442, NM(442), SITE(202449)); }); truthy(t300184) ? t300184 : get(self, NM(2236), SITE(202450)); }))) {
return undefined;
}
(void)({ const Value t300185 = self; ({ const Value t300186[] = {k_122441, c2_122442}; invoke(t300185, NM(1972), SITE(202451), t300186, uint32_t(2)); }); });
(void)({ const Value t300187 = get(self, NM(1510), SITE(202452)); ({ const Value t300188[] = {k_122441}; invoke(t300187, NM(4397), SITE(202453), t300188, uint32_t(1)); }); });
(void)({ const Value t300189 = self; ({ const Value t300190[] = {listed({TX(2), (truthy(({ const Value t300191 = regex(TX(18643), ""); ({ const Value t300192[] = {get(c2_122442, NM(2169), SITE(202456))}; invoke(t300191, NM(72), SITE(202457), t300192, uint32_t(1)); }); })) ? get(c2_122442, NM(2169), SITE(202454)) : add(get(c2_122442, NM(2169), SITE(202455)), TX(2883))), TX(2), TX(16054)})}; invoke(t300189, NM(49), SITE(202458), t300190, uint32_t(1)); }); });
(void)({ const Value t300193 = self; invoke(t300193, NM(112), SITE(202459), nullptr, uint32_t(0)); });
return undefined;
}
// back 191851
Value w23285(const Call& c) { Globals& G = *now_; (void)c;     Value p_122669 = c[0]; Value w_122670 = c[1]; Value h4_122671 = c[2]; Value o_122672 = c[3]; 
for (Walk t300722(listed({listed({Value((num(w_122670) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_122670) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_122670) * 0.88)), Value(2.7), Value(2.1)})})); t300722.next();) { const Value t300723 = listOf(t300722.now()); Value a2_122673 = element(t300723, 0.0); Value t_122674 = element(t300723, 1.0); Value r4_122675 = element(t300723, 2.0);
{
(void)({ const Value t300724 = p_122669; ({ const Value t300725[] = {listed({listed({Value((num(a2_122673) - num(r4_122675))), Value(0.6)}), listed({Value((num(a2_122673) - (num(r4_122675) * 0.42))), Value((num(t_122674) * 0.62))}), listed({Value((num(a2_122673) - (num(r4_122675) * 0.2))), Value((num(t_122674) * 0.7))}), listed({a2_122673, t_122674}), listed({add(a2_122673, Value((num(r4_122675) * 0.24))), Value((num(t_122674) * 0.66))}), listed({add(a2_122673, Value((num(r4_122675) * 0.5))), Value((num(t_122674) * 0.55))}), listed({add(a2_122673, r4_122675), Value(0.6)})}), TX(18751), Value(0.0)}; invoke(t300724, NM(124), SITE(202934), t300725, uint32_t(3)); }); });
(void)({ const Value t300726 = p_122669; ({ const Value t300727[] = {listed({listed({a2_122673, t_122674}), listed({add(a2_122673, Value((num(r4_122675) * 0.24))), Value((num(t_122674) * 0.66))}), listed({add(a2_122673, Value((num(r4_122675) * 0.5))), Value((num(t_122674) * 0.55))}), listed({add(a2_122673, r4_122675), Value(0.6)}), listed({add(a2_122673, Value((0.1 * num(r4_122675)))), Value(0.6)})}), TX(18752), Value(0.0)}; invoke(t300726, NM(124), SITE(202935), t300727, uint32_t(3)); }); });
(void)({ const Value t300728 = p_122669; ({ const Value t300729[] = {listed({listed({Value((num(a2_122673) - (num(r4_122675) * 0.2))), Value((num(t_122674) * 0.7))}), listed({a2_122673, t_122674}), listed({add(a2_122673, Value((num(r4_122675) * 0.24))), Value((num(t_122674) * 0.66))}), listed({add(a2_122673, Value((num(r4_122675) * 0.1))), Value((num(t_122674) * 0.72))}), listed({add(a2_122673, Value(0.02)), Value((num(t_122674) * 0.66))}), listed({Value((num(a2_122673) - (num(r4_122675) * 0.1))), Value((num(t_122674) * 0.76))})}), TX(6040), Value(0.0)}; invoke(t300728, NM(124), SITE(202936), t300729, uint32_t(3)); }); });
}
}
(void)({ const Value t300730[] = {p_122669, w_122670, Value(0.5), Value(0.7), (equal(get(o_122672, NM(1460), SITE(202937)), Value(3.0)) ? TX(18753) : TX(18754)), Value(14.0), Value(9.0)}; call(G.ridge8_6688, undefined, t300730, uint32_t(7)); });
{ double i_122676 = 0.0;
for (; (i_122676 < 9.0); (i_122676 = (i_122676 + 1.0))) {
(void)({ const Value t300732[] = {p_122669, Value(({ double t300733 = (num(w_122670) * 0.46); (t300733 + (i_122676 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t300734[] = {Value(15.0), Value(i_122676)}; call(G.hash_268, undefined, t300734, uint32_t(2)); }))))), TX(18755)}; call(G.spruce_6692, undefined, t300732, uint32_t(5)); });
} }
(void)({ const Value t300735[] = {p_122669, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3228), {TX(18756)})}; call(G.steeple_6695, undefined, t300735, uint32_t(5)); });
(void)({ const Value t300736 = p_122669; ({ const Value t300737[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16975), TX(18738), Value(0.01)}; invoke(t300736, NM(61), SITE(202938), t300737, uint32_t(7)); }); });
(void)({ const Value t300738 = p_122669; ({ const Value t300739[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18756), TX(18740), Value(0.01)}; invoke(t300738, NM(124), SITE(202939), t300739, uint32_t(4)); }); });
return undefined;
}
// back 191888
Value w23289(const Call& c) { (void)c;     Value p_122689 = c[0]; Value w_122690 = c[1]; Value h4_122691 = c[2]; Value o_122692 = c[3]; 
(void)({ const Value t300779 = p_122689; ({ const Value t300780[] = {Value((-0.1)), Value(0.4), add(w_122690, Value(0.2)), Value(0.72), ({ const Value t300781 = p_122689; ({ const Value t300782[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18767)}), listed({Value(1.0), TX(18768)})}; invoke(t300781, NM(127), SITE(202957), t300782, uint32_t(6)); }); }), Value(0.0)}; invoke(t300779, NM(61), SITE(202958), t300780, uint32_t(6)); }); });
for (Walk t300783(listed({listed({Value((num(w_122690) * 0.98)), Value(0.8), Value(1.5), TX(18769)}), listed({Value((num(w_122690) * 0.5)), Value(0.55), Value(1.25), TX(18769)}), listed({Value((num(w_122690) * 0.36)), Value(0.5), Value(1.75), TX(18770)}), listed({Value((num(w_122690) * 0.68)), Value(0.7), Value(2.0), TX(18771)}), listed({Value((num(w_122690) * 0.88)), Value(0.45), Value(1.5), TX(18770)})})); t300783.next();) { const Value t300784 = listOf(t300783.now()); Value a2_122693 = element(t300784, 0.0); Value r4_122694 = element(t300784, 1.0); Value t_122695 = element(t300784, 2.0); Value c2_122696 = element(t300784, 3.0);
{
(void)({ const Value t300785 = p_122689; ({ const Value t300786[] = {glue({TX(89), Value((num(a2_122693) - num(r4_122694))), TX(18772), Value((num(a2_122693) - (num(r4_122694) * 0.95))), TX(67), Value((0.9 + (num(t_122695) * 0.7))), TX(67), Value((num(a2_122693) - (num(r4_122694) * 0.4))), TX(67), Value((0.95 + (num(t_122695) * 0.92))), TX(393), add(a2_122693, Value((num(r4_122694) * 0.1))), TX(67), add(Value(1.0), t_122695), TX(67), add(a2_122693, Value((num(r4_122694) * 0.5))), TX(67), Value((0.9 + (num(t_122695) * 0.82))), TX(393), add(a2_122693, Value((num(r4_122694) * 0.95))), TX(67), Value((0.9 + (num(t_122695) * 0.5))), TX(67), add(a2_122693, r4_122694), TX(18773)}), c2_122696, Value(0.0)}; invoke(t300785, NM(550), SITE(202959), t300786, uint32_t(3)); }); });
(void)({ const Value t300787 = p_122689; ({ const Value t300788[] = {glue({TX(89), add(a2_122693, Value((num(r4_122694) * 0.1))), TX(18772), add(a2_122693, Value((num(r4_122694) * 0.3))), TX(67), Value((0.9 + (num(t_122695) * 0.5))), TX(67), add(a2_122693, Value((num(r4_122694) * 0.5))), TX(67), Value((0.9 + (num(t_122695) * 0.82))), TX(393), add(a2_122693, Value((num(r4_122694) * 0.95))), TX(67), Value((0.9 + (num(t_122695) * 0.5))), TX(67), add(a2_122693, r4_122694), TX(18773)}), TX(18774), Value(0.0)}; invoke(t300787, NM(550), SITE(202960), t300788, uint32_t(3)); }); });
(void)({ const Value t300789 = p_122689; ({ const Value t300790[] = {Value((num(a2_122693) - num(r4_122694))), Value(0.9), Value((2.0 * num(r4_122694))), Value(0.06), TX(18775), Value(0.0)}; invoke(t300789, NM(61), SITE(202961), t300790, uint32_t(6)); }); });
}
}
(void)({ const Value t300791 = p_122689; ({ const Value t300792[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18776), TX(18777), Value(0.012)}; invoke(t300791, NM(61), SITE(202962), t300792, uint32_t(7)); }); });
return undefined;
}
// do 192650
Value w23438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123065 = c[0]; 
Value next3_123066 = undefined;
{ try {
(void)(next3_123066 = ({ Arr* t301753 = array(2); t301753->push(get(self, NM(103), SITE(203520))); spread(t301753, a2_123065); const Value t301753r = call(G.act2_8275, undefined, t301753->a, uint32_t(t301753->n)); keep(t301753); t301753r; }));
}
 catch (Thrown& t301752) { (void)t301752; Value e_123071 = t301752.v;
(void)({ const Value t301754 = get(e_123071, NM(2817), SITE(203521)); set(self, NM(1634), t301754, SITE(203522)); t301754; });
return ({ const Value t301755 = self; ({ const Value t301756[] = {Value(true)}; invoke(t301755, NM(451), SITE(203523), t301756, uint32_t(1)); }); });
} }
Value was_123067 = get(self, NM(103), SITE(203524));
(void)({ const Value t301757 = next3_123066; set(self, NM(103), t301757, SITE(203525)); t301757; });
(void)({ const Value t301758 = self; invoke(t301758, NM(35), SITE(203526), nullptr, uint32_t(0)); });
(void)({ const Value t301759 = self; ({ const Value t301760[] = {was_123067}; invoke(t301759, NM(2343), SITE(203527), t301760, uint32_t(1)); }); });
Value show4_123068 = ({ const Value t301761 = get(self, NM(636), SITE(203528)); ({ const Value t301762[] = {a2_123065, was_123067, next3_123066}; invoke(t301761, NM(2133), SITE(203529), t301762, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t301763 = self; ({ const Value t301764[] = {element(a2_123065, 0.0), was_123067, next3_123066, show4_123068}; invoke(t301763, NM(446), SITE(203530), t301764, uint32_t(4)); }); }), SITE(203531)))) {
(void)(show4_123068 = null);
}
(void)({ const Value t301765 = null; set(self, NM(1634), t301765, SITE(203532)); t301765; });
(void)({ const Value t301766 = null; set(self, NM(596), t301766, SITE(203533)); t301766; });
(void)({ const Value t301767 = null; set(self, NM(4466), t301767, SITE(203534)); t301767; });
Value n3_123069 = element(a2_123065, 0.0); double id_123070 = num(element(a2_123065, 1.0));
if (truthy(({ const Value t301768 = listed({TX(4890), TX(4891)}); ({ const Value t301769[] = {n3_123069}; invoke(t301768, NM(443), SITE(203535), t301769, uint32_t(1)); }); }))) {
return ({ const Value t301770 = self; ({ const Value t301771[] = {TX(3166)}; invoke(t301770, NM(4461), SITE(203536), t301771, uint32_t(1)); }); });
}
if (truthy(({ const bool t301773 = equal(n3_123069, TX(3656)); !t301773 ? Value(t301773) : ({ const Value t301772 = self; invoke(t301772, NM(817), SITE(203537), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t301774 = self; invoke(t301774, NM(680), SITE(203538), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t301778 = (equal(n3_123069, TX(3166)) && !truthy(get(next3_123066, NM(159), SITE(203539)))); !t301778 ? Value(t301778) : ({ Value t301776; t301776 = ({ const Value t301777 = get(next3_123066, NM(2239), SITE(203540)); if (t301777.none()) goto L301775; lengthOf(t301777, SITE(203541)); }); L301775: t301776; }); }))) {
(void)({ const Value t301779 = made(SHAPE(3244), {glue({TX(3965), get(next3_123066, NM(678), SITE(203542)), TX(67), get(next3_123066, NM(2121), SITE(203543)), TX(67), get(next3_123066, NM(492), SITE(203544))}), get(next3_123066, NM(2239), SITE(203545)), get(next3_123066, NM(2121), SITE(203546))}); set(self, NM(4466), t301779, SITE(203547)); t301779; });
}
if (truthy(({ const Value t301780 = listed({TX(3297), TX(3330), TX(4892), TX(3166), TX(16316), TX(3335), TX(2612), TX(4371), TX(3614), TX(3058), TX(3233), TX(16605)}); ({ const Value t301781[] = {n3_123069}; invoke(t301780, NM(443), SITE(203548), t301781, uint32_t(1)); }); }))) {
return ({ const Value t301782 = self; ({ const Value t301783[] = {TX(3166)}; invoke(t301782, NM(4461), SITE(203549), t301783, uint32_t(1)); }); });
}
if ((equal(n3_123069, TX(4888)) && !truthy(({ const Value t301784 = get(next3_123066, NM(1310), SITE(203550)); ({ const Value t301785[] = {Value(function(w23439, "", 1, {Value(id_123070)}, 2))}; invoke(t301784, NM(73), SITE(203551), t301785, uint32_t(1)); }); })))) {
{
(void)({ const Value t301786 = self; ({ const Value t301787[] = {TX(3945)}; invoke(t301786, NM(4461), SITE(203552), t301787, uint32_t(1)); }); });
(void)({ const Value t301790 = get(({ const Value t301788 = get(next3_123066, NM(2278), SITE(203553)); ({ const Value t301789[] = {Value((-1.0))}; invoke(t301788, NM(81), SITE(203554), t301789, uint32_t(1)); }); }), NM(174), SITE(203555)); set(self, NM(1634), t301790, SITE(203556)); t301790; });
return ({ const Value t301791 = self; ({ const Value t301792[] = {Value(true)}; invoke(t301791, NM(451), SITE(203557), t301792, uint32_t(1)); }); });
}
}
if (equal(n3_123069, TX(4888))) {
{
double x_123073 = ({ Value t301797 = get(({ const Value t301793 = get(was_123067, NM(1310), SITE(203558)); ({ const Value t301794[] = {Value(function(w23440, "", 1, {Value(id_123070)}, 2))}; invoke(t301793, NM(208), SITE(203559), t301794, uint32_t(1)); }); }), NM(774), SITE(203560)); (num(t301797) - num(get(({ const Value t301795 = get(next3_123066, NM(1310), SITE(203561)); ({ const Value t301796[] = {Value(function(w23441, "", 1, {Value(id_123070)}, 2))}; invoke(t301795, NM(208), SITE(203562), t301796, uint32_t(1)); }); }), NM(774), SITE(203563)))); });
(void)({ const Value t301799 = ((x_123073 > 0.0) ? glue({({ const Value t301798[] = {Value(x_123073)}; call(G.__2_6723, undefined, t301798, uint32_t(1)); }), TX(18892)}) : TX(18893)); set(self, NM(1634), t301799, SITE(203564)); t301799; });
}
}
if ((equal(n3_123069, TX(14830)) && ({ Value t301800 = lengthOf(get(next3_123066, NM(2151), SITE(203565)), SITE(203566)); less(t301800, lengthOf(get(was_123067, NM(2151), SITE(203567)), SITE(203568)), 0); }))) {
{
(void)({ const Value t301801 = self; ({ const Value t301802[] = {TX(3166)}; invoke(t301801, NM(4461), SITE(203569), t301802, uint32_t(1)); }); });
(void)({ const Value t301805 = get(({ const Value t301803 = get(next3_123066, NM(2278), SITE(203570)); ({ const Value t301804[] = {Value((-1.0))}; invoke(t301803, NM(81), SITE(203571), t301804, uint32_t(1)); }); }), NM(174), SITE(203572)); set(self, NM(1634), t301805, SITE(203573)); t301805; });
return ({ const Value t301806 = self; ({ const Value t301807[] = {Value(true)}; invoke(t301806, NM(451), SITE(203574), t301807, uint32_t(1)); }); });
}
}
if ((((equal(n3_123069, TX(3129)) || equal(n3_123069, TX(3096))) || equal(n3_123069, TX(604))) || equal(n3_123069, TX(55)))) {
(void)({ const Value t301808 = listed({TX(1563), Value(toStr(Value(id_123070)))}); set(self, NM(81), t301808, SITE(203575)); t301808; });
}
if (equal(n3_123069, TX(1563))) {
(void)({ const Value t301809 = listed({TX(1563), glue({Value(id_123070), TX(115), element(a2_123065, 2.0)})}); set(self, NM(81), t301809, SITE(203576)); t301809; });
}
if (truthy(({ const bool t301810 = equal(n3_123069, TX(1320)); !t301810 ? Value(t301810) : get(next3_123066, NM(244), SITE(203577)); }))) {
{
(void)({ const Value t301811 = listed({TX(3166)}); set(self, NM(81), t301811, SITE(203578)); t301811; });
}
}
if (truthy(({ const Value t301822 = ({ const Value t301820 = ({ const Value t301812 = listed({TX(625), TX(2582), TX(3010), TX(1076), TX(3139), TX(1213), TX(3111), TX(1563), TX(3129), TX(604), TX(55), TX(3096), TX(3228), TX(191), TX(3178)}); ({ const Value t301813[] = {n3_123069}; invoke(t301812, NM(443), SITE(203579), t301813, uint32_t(1)); }); }); truthy(t301820) ? t301820 : ({ const bool t301819 = (equal(n3_123069, TX(1320)) && !truthy(get(next3_123066, NM(244), SITE(203580)))); !t301819 ? Value(t301819) : ({ const Value t301814 = regex(TX(18894), ""); ({ const Value t301815[] = {({ Value t301817; t301817 = ({ const Value t301818 = get(was_123067, NM(244), SITE(203581)); if (t301818.none()) goto L301816; get(t301818, NM(152), SITE(203582)); }); L301816: t301817; })}; invoke(t301814, NM(72), SITE(203583), t301815, uint32_t(1)); }); }); }); }); !truthy(t301822) ? t301822 : Value(({ Value t301821 = lengthOf(get(next3_123066, NM(2278), SITE(203584)), SITE(203585)); less(t301821, lengthOf(get(was_123067, NM(2278), SITE(203586)), SITE(203587)), 1); })); }))) {
(void)({ const Value t301825 = get(({ const Value t301823 = get(next3_123066, NM(2278), SITE(203588)); ({ const Value t301824[] = {Value((-1.0))}; invoke(t301823, NM(81), SITE(203589), t301824, uint32_t(1)); }); }), NM(174), SITE(203590)); set(self, NM(1634), t301825, SITE(203591)); t301825; });
} else {
if (equal(n3_123069, TX(625))) {
(void)({ const Value t301826 = TX(18895); set(self, NM(1634), t301826, SITE(203592)); t301826; });
}
}
if ((equal(n3_123069, TX(1320)) && equal(({ Value t301828; t301828 = ({ const Value t301829 = get(was_123067, NM(244), SITE(203593)); if (t301829.none()) goto L301827; get(t301829, NM(152), SITE(203594)); }); L301827: t301828; }), TX(3057)))) {
(void)({ const Value t301836 = ({ const Value t301834 = ({ const Value t301832 = ({ const Value t301830 = get(next3_123066, NM(2278), SITE(203595)); ({ const Value t301831[] = {lengthOf(get(was_123067, NM(2278), SITE(203596)), SITE(203597))}; invoke(t301830, NM(74), SITE(203598), t301831, uint32_t(1)); }); }); ({ const Value t301833[] = {Value(function(w23442, "", 1, {}, 2))}; invoke(t301832, NM(16), SITE(203599), t301833, uint32_t(1)); }); }); ({ const Value t301835[] = {TX(67)}; invoke(t301834, NM(17), SITE(203600), t301835, uint32_t(1)); }); }); set(self, NM(1634), t301836, SITE(203601)); t301836; });
}
if (equal(n3_123069, TX(16638))) {
(void)({ const Value t301837 = TX(18896); set(self, NM(1634), t301837, SITE(203602)); t301837; });
}
if (equal(n3_123069, TX(1213))) {
(void)({ const Value t301838 = listed({TX(637), Value(toStr(Value(id_123070)))}); set(self, NM(81), t301838, SITE(203603)); t301838; });
}
(void)({ const Value t301839 = self; ({ const Value t301840[] = {Value(!equal(n3_123069, TX(1213)))}; invoke(t301839, NM(451), SITE(203604), t301840, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(636), SITE(203605)), NM(476), SITE(203606)), NM(2016), SITE(203607)))) {
(void)({ Value t301842; t301842 = ({ const Value t301843 = show4_123068; if (t301843.none()) goto L301841; call(t301843, undefined, nullptr, uint32_t(0)); }); L301841: t301842; });
}
return undefined;
}
// function 192968
Value w23490(const Call& c) { (void)c;   const Value span7_123164 = c.fn->held_()[0]; const Value pts3_123162 = c.fn->held_()[1];  Value p_123175 = c[0]; 
return listed({Value((({ Value t302325 = element(p_123175, 0.0); (num(t302325) - f23484(Value(0.0), pts3_123162)); }) / num(span7_123164))), Value((({ Value t302326 = element(p_123175, 1.0); (num(t302326) - f23484(Value(1.0), pts3_123162)); }) / num(span7_123164)))});
}
// function 193068
Value w23539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123282 = c[0]; 
return ({ const Value t302684 = self; ({ const Value t302685[] = {c2_123282}; invoke(t302684, NM(1494), SITE(204551), t302685, uint32_t(1)); }); });
}
// function 193154
Value w23575(const Call& c) { Globals& G = *now_; (void)c;     Value x_123377 = c[0]; 
return glue({TX(18673), ({ const Value t302955[] = {x_123377}; call(G.h3_6722, undefined, t302955, uint32_t(1)); }), TX(2803)});
}
// function 193193
Value w23608(const Call& c) { (void)c;     Value c2_123440 = c[0]; 
return get(c2_123440, NM(742), SITE(205024));
}
// overHeat 194023
Value w23695(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t303825; t303825 = ({ const Value t303826 = get(G.tour_7080, NM(2529), SITE(205655)); if (t303826.none()) goto L303824; get(t303826, NM(610), SITE(205656)); }); L303824: t303825; })) ? get(G.tour_7080, NM(2529), SITE(205654)) : null);
}
// ruled2 194408
Value w23730(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t304137 = object(3); copyInto(t304137, get(G.S43_6763, NM(2537), SITE(205970))); t304137->put(NM(476), call(G.boxNow_6846, undefined, nullptr, uint32_t(0))); t304137->put(NM(680), Value(equal(get(G.S43_6763, NM(1221), SITE(205971)), TX(52)))); Value{t304137}; });
}
// function 194755
Value w23785(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304416 = call(G.live2_6860, undefined, nullptr, uint32_t(0)); !truthy(t304416) ? t304416 : Value(!truthy(call(G.burnable_6922, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t304414 = G.host4_6744; ({ const Value t304415[] = {TX(3365)}; invoke(t304414, NM(2528), SITE(206234), t304415, uint32_t(1)); }); }) : call(G.aDown_6919, undefined, nullptr, uint32_t(0)));
}
// function 194784
Value w23792(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304438[] = {Value(false)}; call(G.walks_6929, undefined, t304438, uint32_t(1)); });
}
// function 195157
Value w23852(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6969, undefined, nullptr, uint32_t(0));
(void)({ const Value t304737[] = {glue({TX(19286), (truthy(get(call(G.ruled2_6847, undefined, nullptr, uint32_t(0)), NM(2761), SITE(206555))) ? TX(2612) : TX(3560))})}; call(G.spellOut_6975, undefined, t304737, uint32_t(1)); });
return undefined;
}
// sky 195556
Value w23983(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305484 = G.SKYPAGE_7057; ({ const Value t305485[] = {Value(function(w23984, "", 1, {}, 2))}; invoke(t305484, NM(597), SITE(207158), t305485, uint32_t(1)); }); });
}
// function 195556
Value w23984(const Call& c) { Globals& G = *now_; (void)c;     Value k_123951 = c[0]; 
return Value(({ Value t305486 = element(get(G.tour_7080, NM(76), SITE(207159)), k_123951); equal(t305486, element(G.TOUR_5544, k_123951)); }));
}
// function 195607
Value w24008(const Call& c) { (void)c;   const Value second4_123965 = c.fn->held_()[0];  Value e_123969 = c[0]; 
return ({ const Value t305613 = second4_123965; ({ const Value t305614[] = {get(e_123969, NM(2564), SITE(207281))}; invoke(t305613, NM(115), SITE(207282), t305614, uint32_t(1)); }); });
}
// function 195915
Value w24025(const Call& c) { Globals& G = *now_; (void)c;     Value e_124000 = c[0]; 
if ((equal(get(get(e_124000, NM(3870), SITE(207517)), NM(80), SITE(207518)), TX(19725)) && !truthy(get(get(e_124000, NM(3870), SITE(207519)), NM(114), SITE(207520))))) {
{
(void)({ Value t305931 = get(e_124000, NM(3870), SITE(207526)); ({ const Value t305930 = (truthy(({ const Value t305928 = regex(TX(14339), ""); ({ const Value t305929[] = {get(get(G.drivers_5148, NM(219), SITE(207523)), NM(91), SITE(207524))}; invoke(t305928, NM(72), SITE(207525), t305929, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5148, NM(219), SITE(207521)), NM(91), SITE(207522))); set(t305931, NM(114), t305930, SITE(207527)); t305930; }); });
(void)({ Value t305933 = get(e_124000, NM(3870), SITE(207530)); ({ const Value t305932 = get(get(G.drivers_5148, NM(219), SITE(207528)), NM(91), SITE(207529)); set(t305933, NM(4506), t305932, SITE(207531)); t305932; }); });
}
}
return undefined;
}
// function 196151
Value w24051(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_124015 = c.fn->held_()[0];  Value k_124016 = c[0]; Value v_124017 = c[1]; Value over25_124018 = c[2]; 
return (truthy(({ const Value t305988 = ({ const bool t305987 = equal(k_124016, TX(5200)); !t305987 ? Value(t305987) : get(G.onGrid2_6817, NM(1567), SITE(207589)); }); !truthy(t305988) ? t305988 : Value(!truthy(get(v_124017, NM(2231), SITE(207590)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t305986 = G.shut2_6778; !t305986 ? Value(t305986) : ({ const Value t305985 = ({ const Value t305974 = G.CAR3_7085; ({ const Value t305975[] = {k_124016}; invoke(t305974, NM(84), SITE(207585), t305975, uint32_t(1)); }); }); truthy(t305985) ? t305985 : Value((equal(k_124016, TX(3009)) && ((equal(({ Value t305977; t305977 = ({ const Value t305978 = v_124017; if (t305978.none()) goto L305976; get(t305978, NM(152), SITE(207586)); }); L305976: t305977; }), Value(6.0)) || equal(({ Value t305980; t305980 = ({ const Value t305981 = v_124017; if (t305981.none()) goto L305979; get(t305981, NM(152), SITE(207587)); }); L305979: t305980; }), Value(70.0))) || equal(({ Value t305983; t305983 = ({ const Value t305984 = v_124017; if (t305984.none()) goto L305982; get(t305984, NM(152), SITE(207588)); }); L305982: t305983; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t305973[] = {k_124016, v_124017, over25_124018}; call(send2_124015, undefined, t305973, uint32_t(3)); })));
}
// function 196237
Value w24103(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124060 = c.fn->held_()[0];  Value c2_124069 = c[0]; 
return ({ Value t306157 = ({ Obj* t306151 = object(2); copyInto(t306151, ({ const Value t306152[] = {c2_124069}; call(G.aboutOf_7097, undefined, t306152, uint32_t(1)); })); t306151->put(NM(2071), ({ Value t306154; t306154 = ({ const Value t306156 = ({ const Value t306155[] = {get(c2_124069, NM(80), SITE(207755))}; call(G.heatBest_7110, undefined, t306155, uint32_t(1)); }); if (t306156.none()) goto L306153; get(t306156, NM(174), SITE(207756)); }); L306153: t306154; })); Value{t306151}; }); f5516(c2_124069, t306157, equal(c2_124069, on14_124060)); });
}
// writes 196603
Value w24137(const Call& c) { Globals& G = *now_; (void)c;     Value e_124109 = c[0]; Value d_124110 = c[1]; 
Value s2_124111 = get(e_124109, NM(114), SITE(207928)); bool big4_124112 = equal(get(e_124109, NM(80), SITE(207929)), TX(19726)); Value low9_124113 = ({ const bool t306364 = (!big4_124112 && less(lengthOf(s2_124111, SITE(207930)), Value(1.0), 1)); !t306364 ? Value(t306364) : ({ const Value t306360 = regex(TX(19775), "i"); ({ const Value t306361[] = {({ const Value t306362 = s2_124111; ({ const Value t306363[] = {Value((-2.0))}; invoke(t306362, NM(81), SITE(207931), t306363, uint32_t(1)); }); })}; invoke(t306360, NM(72), SITE(207932), t306361, uint32_t(1)); }); }); }); Value c2_124114 = ({ const Value t306367 = ({ const Value t306365 = s2_124111; ({ const Value t306366[] = {Value((-1.0))}; invoke(t306365, NM(74), SITE(207933), t306366, uint32_t(1)); }); }); invoke(t306367, NM(1689), SITE(207934), nullptr, uint32_t(0)); }); Value l_124115 = (big4_124112 ? ({ const Value t306368 = G.LETTERS2_7133; ({ const Value t306369[] = {Value(0.0), Value(26.0)}; invoke(t306368, NM(74), SITE(207935), t306369, uint32_t(2)); }); }) : G.LETTERS2_7133); Value n3_124116 = lengthOf(l_124115, SITE(207936));
if (equal(d_124110, TX(13))) {
(void)({ const Value t306372 = ({ const Value t306370 = s2_124111; ({ const Value t306371[] = {Value(0.0), Value((-1.0))}; invoke(t306370, NM(74), SITE(207937), t306371, uint32_t(2)); }); }); set(e_124109, NM(114), t306372, SITE(207938)); t306372; });
} else {
if (equal(d_124110, TX(9))) {
{
if (({ Value t306373 = lengthOf(s2_124111, SITE(207939)); less(t306373, (big4_124112 ? Value(4.0) : (less(get(e_124109, NM(4516), SITE(207941)), Value(0.0), 1) ? get(e_124109, NM(4516), SITE(207940)) : Value(18.0))), 0); })) {
(void)({ const Value t306377 = add(s2_124111, (truthy(({ const bool t306376 = (big4_124112 || !truthy(s2_124111)); t306376 ? Value(t306376) : ({ const Value t306374 = s2_124111; ({ const Value t306375[] = {TX(67)}; invoke(t306374, NM(202), SITE(207942), t306375, uint32_t(1)); }); }); })) ? TX(11862) : TX(72))); set(e_124109, NM(114), t306377, SITE(207943)); t306377; });
}
}
} else {
(void)({ const Value t306384 = (truthy(s2_124111) ? ({ Value t306383 = ({ const Value t306378 = s2_124111; ({ const Value t306379[] = {Value(0.0), Value((-1.0))}; invoke(t306378, NM(74), SITE(207944), t306379, uint32_t(2)); }); }); add(t306383, f24138(element(l_124115, Jmod(num(add(Value(({ double t306382 = Jmax(0.0, num(({ const Value t306380 = l_124115; ({ const Value t306381[] = {c2_124114}; invoke(t306380, NM(229), SITE(207945), t306381, uint32_t(1)); }); }))); (t306382 + (equal(d_124110, TX(286)) ? 1.0 : (-1.0))); })), n3_124116)), num(n3_124116))), low9_124113)); }) : TX(11862)); set(e_124109, NM(114), t306384, SITE(207946)); t306384; });
}
}
return undefined;
}
// function 196683
Value w24176(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6937, undefined, nullptr, uint32_t(0));
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w88, "traffic.js:26 function"},
{(const void*)f138, "traffic.js:521 lug"},
{(const void*)w157, "carlines.js:78 function"},
{(const void*)w193, "bones.js:31 function"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)f428, "shadows.js:5 scatter"},
{(const void*)w462, "mould.js:34 closePath"},
{(const void*)w521, "waterface.js:14 waves"},
{(const void*)f629, "germanyland.js:84 area6"},
{(const void*)w806, "road.js:203 function"},
{(const void*)f896, "roadsolid.js:20 bodies2"},
{(const void*)f925, "townlight.js:27 front"},
{(const void*)w956, "figure.js:174 function"},
{(const void*)f1164, "roadyard.js:42 drive2"},
{(const void*)w1200, "stationroom.js:99 function"},
{(const void*)w1271, "restplace.js:24 function"},
{(const void*)g1552, "stationwild.js:23 function"}, {(const void*)w1552, "stationwild.js:23 function"},
{(const void*)f1891, "stationway.js:13 foot"},
{(const void*)f1974, "skylight.js:15 rays"},
{(const void*)f2152, "roadpaint.js:62 strong"},
{(const void*)f2154, "roadpaint.js:63 solid3"},
{(const void*)f2341, "roadview.js:469 foam"},
{(const void*)f2343, "roadview.js:474 at_z"},
{(const void*)f2344, "roadview.js:475 rivers"},
{(const void*)f2346, "roadview.js:476 end2"},
{(const void*)f2384, "roadview.js:537 grow3"}, {(const void*)w2384, "roadview.js:537 grow3"},
{(const void*)f2545, "roadview.js:850 puff3"},
{(const void*)f2583, "roadview.js:205 mead"},
{(const void*)f2698, "roadview.js:935 at19"},
{(const void*)f2741, "alpsland.js:76 heartIn2"},
{(const void*)w2786, "nevadaview.js:121 function"},
{(const void*)f2857, "nevadaland.js:89 Yb"},
{(const void*)f2885, "nevadaland.js:155 stripFronts"},
{(const void*)f2909, "nevadacanyon.js:37 top3"},
{(const void*)w3006, "africaview.js:91 Y"},
{(const void*)w3127, "asiaview.js:190 function"},
{(const void*)f3189, "asiaplaces.js:108 block4"},
{(const void*)f3194, "asiaplaces.js:120 rr2"}, {(const void*)w3194, "asiaplaces.js:120 rr2"},
{(const void*)w3405, "moontown.js:143 put"},
{(const void*)f3444, "mooncity.js:66 dog2"},
{(const void*)f3490, "mooncity.js:115 r4"},
{(const void*)f3555, "mooncity.js:188 r4"},
{(const void*)f3580, "mooncity.js:219 under6"},
{(const void*)w3744, "dreamview.js:183 function"},
{(const void*)f3782, "japankit.js:177 h4"},
{(const void*)f3815, "japantokyo.js:82 yc"},
{(const void*)w3862, "japantokyo.js:165 function"},
{(const void*)f3902, "japantokyo.js:226 H7"},
{(const void*)w3908, "japantokyo.js:233 skip"},
{(const void*)w3924, "japantowns.js:24 function"},
{(const void*)f3960, "japansights.js:58 zojo"}, {(const void*)w3960, "japansights.js:58 zojo"},
{(const void*)w4051, "coarse.js:59 function"},
{(const void*)f4172, "earth.js:92 under7"},
{(const void*)f4179, "earth.js:100 damp"}, {(const void*)w4179, "earth.js:100 damp"},
{(const void*)f4189, "earth.js:116 grass4"},
{(const void*)w4467, "sites.js:320 function"},
{(const void*)f4474, "sites.js:334 x"},
{(const void*)f4544, "stop.js:18 line10"},
{(const void*)f4595, "form3.js:74 rest2"},
{(const void*)w4672, "form3.js:134 function"},
{(const void*)w4679, "form3.js:137 function"},
{(const void*)f4830, "meet.js:38 places2"},
{(const void*)w4880, "meet.js:111 function"},
{(const void*)w4895, "gate.js:18 function"},
{(const void*)f4919, "lines.js:7 X"},
{(const void*)f4935, "tokyo.js:15 F6"}, {(const void*)w4935, "tokyo.js:15 F6"},
{(const void*)w5008, "skin.js:13 rear"},
{(const void*)w5016, "skin.js:15 function"},
{(const void*)f5085, "solid.js:39 tile2"},
{(const void*)w5117, "solid.js:65 function"},
{(const void*)f5292, "moonview.js:30 h4"},
{(const void*)w5309, "pits.js:13 function"},
{(const void*)f5354, "scene.js:111 rolled"},
{(const void*)w5483, "board.js:55 function"},
{(const void*)f5510, "board.js:128 trace4"},
{(const void*)w5524, "echo.js:11 function"},
{(const void*)w5586, "builder.js:123 function"},
{(const void*)w5670, "story.js:542 function"},
{(const void*)w5750, "careerroad.js:68 function"},
{(const void*)w5797, "career.js:360 function"},
{(const void*)w5936, "career.js:860 function"},
{(const void*)w6099, "shopmarta.js:20 function"},
{(const void*)w6193, "shopollie.js:94 function"},
{(const void*)w6276, "shophome.js:49 function"},
{(const void*)f6281, "shophome.js:53 hang3"},
{(const void*)w6325, "shophome.js:72 function"},
{(const void*)w6380, "shopshed.js:145 function"},
{(const void*)w6488, "shopshed.js:272 function"},
{(const void*)w6498, "shopshed.js:280 function"},
{(const void*)w6507, "shopshed.js:287 function"},
{(const void*)w6593, "shopacts.js:76 function"},
{(const void*)f6616, "shopacts.js:109 rollbar"}, {(const void*)w6616, "shopacts.js:109 rollbar"},
{(const void*)f6757, "shopfilm.js:50 filmsFor"},
{(const void*)f6866, "main.js:524 buttons"},
{(const void*)f6925, "shim.js:2 no"}, {(const void*)w6925, "shim.js:2 no"},
{(const void*)w6968, "draw.js:37 crest"},
{(const void*)w6994, "draw.js:114 function"},
{(const void*)w7112, "draw.js:305 function"},
{(const void*)f7149, "draw.js:378 Y"},
{(const void*)w7317, "dials2.js:406 back"},
{(const void*)w7327, "dials2.js:427 function"},
{(const void*)w7340, "dials2.js:465 back"},
{(const void*)w7352, "dials.js:24 pump"},
{(const void*)w7360, "dials.js:37 gone"},
{(const void*)w7382, "dials.js:82 win"},
{(const void*)w7533, "dials.js:381 X"},
{(const void*)w7578, "dials.js:425 function"},
{(const void*)w7644, "dials.js:572 spoken"},
{(const void*)w7712, "clocks.js:154 function"},
{(const void*)f7758, "clocks.js:248 ink2"}, {(const void*)w7758, "clocks.js:248 ink2"},
{(const void*)w7841, "beat.js:6 at"},
{(const void*)w7963, "paint.js:83 draw"},
{(const void*)w8030, "threewheel.js:15 both"},
{(const void*)w8084, "traffic.js:17 inside3"},
{(const void*)w8162, "traffic.js:215 first"},
{(const void*)w8195, "traffic.js:268 back"},
{(const void*)w8209, "traffic.js:285 nose"},
{(const void*)w8278, "traffic.js:420 back"},
{(const void*)w8310, "traffic.js:469 nose"},
{(const void*)w8460, "eight.js:16 ring"},
{(const void*)w8497, "eight.js:424 bonnet"},
{(const void*)w8529, "carlines.js:69 constructor"},
{(const void*)w8735, "young.js:171 dash"},
{(const void*)w8846, "street.js:5 function"},
{(const void*)w8963, "icons.js:401 front"},
{(const void*)w8992, "tells.js:5 cell"},
{(const void*)w9050, "cars3.js:440 bonnet"},
{(const void*)w9109, "groupc.js:13 function"},
{(const void*)w9128, "hoods.js:7 dim2"},
{(const void*)w9174, "hoods.js:77 draw"},
{(const void*)w9207, "ends.js:6 second2"},
{(const void*)w9224, "room.js:27 high"},
{(const void*)w9321, "icons.js:48 door"},
{(const void*)w9338, "cars2.js:27 door"},
{(const void*)w9347, "blades.js:9 two4"},
{(const void*)w9536, "many.js:27 function"},
{(const void*)f9676, "germanydom.js:20 mat5"}, {(const void*)w9676, "germanydom.js:20 mat5"},
{(const void*)w9744, "pumproofs.js:28 far"},
{(const void*)w9786, "germanystation.js:20 below2"},
{(const void*)w9831, "alpsview.js:7 near2"},
{(const void*)w9833, "alpsview.js:7 sun"},
{(const void*)f9854, "alpsview.js:44 q2"},
{(const void*)f9888, "alpsview.js:85 top3"},
{(const void*)w10019, "germanysights.js:133 logistics"},
{(const void*)w10054, "germanyland.js:25 function"},
{(const void*)w10073, "germanyland.js:50 hall"},
{(const void*)w10152, "germanylittles.js:5 cyc"},
{(const void*)w10158, "germanylittles.js:10 function"},
{(const void*)w10171, "germanylittles.js:38 cyclists"},
{(const void*)w10245, "road.js:5 area2"},
{(const void*)w10256, "road.js:258 boardsOf"},
{(const void*)w10263, "groves.js:31 over5"},
{(const void*)w10410, "roadfast.js:50 function"},
{(const void*)w10446, "roadclose.js:18 gate"},
{(const void*)w10546, "roadhand.js:34 lane0"},
{(const void*)w10611, "roadround.js:31 step"},
{(const void*)f10772, "roadage.js:72 put7"},
{(const void*)w10825, "roadage.js:143 mouth"},
{(const void*)w11032, "wildkin.js:137 macaque"},
{(const void*)w11132, "roadyard.js:84 function"},
{(const void*)w11140, "moonsuit.js:16 DRESS"},
{(const void*)w11184, "stationkinds.js:21 function"},
{(const void*)w11190, "stationkinds.js:34 function"},
{(const void*)w11235, "roadstop.js:89 roomOf"},
{(const void*)w11255, "roadstop.js:127 come"},
{(const void*)w11271, "roadstop.js:140 function"},
{(const void*)w11301, "restplace.js:62 reach4"},
{(const void*)w11318, "stationlocal.js:24 busker"},
{(const void*)w11344, "stationrest.js:25 seats2"},
{(const void*)g11366, "stationplays.js:20 function"}, {(const void*)w11366, "stationplays.js:20 function"},
{(const void*)g11393, "stationplays.js:92 roll5"}, {(const void*)w11393, "stationplays.js:92 roll5"},
{(const void*)w11508, "stationlife.js:93 prop"},
{(const void*)w11561, "stationlife.js:151 function"},
{(const void*)w11570, "stationlife.js:166 direct"},
{(const void*)w11578, "stationlife.js:177 function"},
{(const void*)w11623, "stationlife.js:220 function"},
{(const void*)w11776, "shopwrecks.js:1 sack"},
{(const void*)w11796, "shopthings.js:1 clamp"},
{(const void*)w11845, "cloudpaint.js:16 tileRow"},
{(const void*)w11870, "cloudpaint.js:142 sc"},
{(const void*)w11877, "cloudpaint.js:161 hook"},
{(const void*)w11889, "cloudpaint.js:184 ac"},
{(const void*)w11961, "weather.js:75 kind"},
{(const void*)w11986, "weather.js:164 twisters"},
{(const void*)f12630, "alpsvillage.js:67 z"},
{(const void*)w12639, "alpsvillage.js:79 behind2"},
{(const void*)w12722, "alpsregions.js:41 function"},
{(const void*)w12740, "alpslittles.js:23 boccia"},
{(const void*)w12877, "nevadaview.js:172 function"},
{(const void*)w13282, "nevadalittles.js:26 car2"},
{(const void*)w13290, "nevadalittles.js:40 sunkcar"},
{(const void*)w13312, "nevadalittles.js:74 balloons"},
{(const void*)w13352, "nevadalittles.js:123 sheepdrive"},
{(const void*)f13430, "nevadacity.js:31 sh4"},
{(const void*)f13465, "nevadacity.js:110 h4"},
{(const void*)w13561, "africahouses.js:7 window2"},
{(const void*)w13565, "africahouses.js:34 smoke2"},
{(const void*)w13574, "africalittles.js:4 some"},
{(const void*)w13631, "africalittles.js:59 walkers"},
{(const void*)w13654, "africalittles.js:77 charcoal"},
{(const void*)w13718, "africaview.js:43 farm"},
{(const void*)w13748, "africaview.js:69 pinnacles"},
{(const void*)w13816, "africamarket.js:12 function"},
{(const void*)w13838, "africamarket.js:28 shoes"},
{(const void*)w13909, "asiaview.js:44 banana2"},
{(const void*)w13938, "asiaview.js:65 fern"},
{(const void*)w13948, "asiaview.js:65 function"},
{(const void*)f13975, "asiaview.js:246 x"},
{(const void*)w14090, "asiaplaces.js:21 function"},
{(const void*)w14149, "asiaplaces.js:199 function"},
{(const void*)f14152, "asiaplaces.js:201 ring7"},
{(const void*)w14160, "asiaplaces.js:212 function"},
{(const void*)w14172, "asiaplaces.js:233 oxcart"},
{(const void*)w14268, "africaplaces.js:174 seaweed"},
{(const void*)f14287, "africaplaces.js:198 f3"},
{(const void*)w14327, "africa.js:9 eve"},
{(const void*)w14350, "africa.js:60 species"},
{(const void*)w14363, "africa.js:107 species"},
{(const void*)w14475, "asia.js:25 function"},
{(const void*)w14503, "asia.js:114 species"},
{(const void*)w14573, "floridaview.js:165 condos"},
{(const void*)w14619, "floridaview.js:213 function"},
{(const void*)w14624, "floridaview.js:226 guardtower"},
{(const void*)w14664, "floridaview.js:266 whitebirds"},
{(const void*)f14686, "floridaview.js:292 S_3"},
{(const void*)f14698, "floridaview.js:352 mat5"}, {(const void*)w14698, "floridaview.js:352 mat5"},
{(const void*)w14725, "floridaplaces.js:34 harbour"},
{(const void*)w14748, "floridaplaces.js:158 buildsite"},
{(const void*)w14820, "floridaplaces.js:226 trailerpark"},
{(const void*)w14891, "floridacity.js:8 function"},
{(const void*)w15041, "moonstamp.js:23 windows"},
{(const void*)w15107, "moontown.js:46 campus"},
{(const void*)w15153, "moontown.js:98 class"},
{(const void*)w15167, "moontown.js:115 icecream"},
{(const void*)w15205, "mooncity.js:76 balconies"},
{(const void*)w15253, "moonsky.js:8 space"},
{(const void*)w15280, "moonlockview.js:30 cabin"},
{(const void*)w15293, "moonlockview.js:118 PX"},
{(const void*)w15294, "moonlockview.js:118 PY"},
{(const void*)w15349, "moonstation.js:52 function"},
{(const void*)w15456, "dream.js:21 species"},
{(const void*)w15557, "japantokyo.js:10 lookAt2"},
{(const void*)w15596, "japantokyo.js:158 cornershrineOr"},
{(const void*)w15626, "japansights.js:12 trees"},
{(const void*)w15686, "japanplaces.js:65 fishmarket"},
{(const void*)w15754, "japanlittles.js:53 mirror"},
{(const void*)w15811, "japanlittles.js:107 jogger"},
{(const void*)w15832, "japanlittles.js:128 sospost"},
{(const void*)w15854, "japanlittles.js:150 tunercars"},
{(const void*)w15952, "track.js:44 slide"},
{(const void*)w15956, "track.js:50 knot"},
{(const void*)w15973, "stamps.js:11 constructor"},
{(const void*)w16005, "stamps.js:43 tree"},
{(const void*)w16034, "coarse.js:19 function"},
{(const void*)w16061, "earth.js:96 edgeOf3"},
{(const void*)w16145, "roofs.js:127 function"},
{(const void*)f16197, "rails.js:74 sh4"},
{(const void*)w16281, "sites.js:96 cart"},
{(const void*)w16320, "sites.js:143 bags"},
{(const void*)w16466, "moon.js:17 function"},
{(const void*)w16474, "moon.js:26 narrow"},
{(const void*)w16506, "moon.js:65 ARC"},
{(const void*)f16544, "moon.js:94 y"},
{(const void*)w16611, "moon.js:150 height"},
{(const void*)w16668, "moon.js:163 pools"},
{(const void*)w16681, "moon.js:170 isle"},
{(const void*)w16708, "moon.js:213 pack"},
{(const void*)w16790, "meet.js:1 LANE"},
{(const void*)w16931, "scene.js:83 stake"},
{(const void*)w16969, "scene.js:157 function"},
{(const void*)w17021, "scene.js:209 function"},
{(const void*)f17024, "scene.js:210 cut3"},
{(const void*)w17042, "scene.js:224 function"},
{(const void*)w17140, "scene.js:312 function"},
{(const void*)w17198, "scene.js:389 function"},
{(const void*)w17377, "out.js:43 function"},
{(const void*)w17385, "out.js:59 blown"},
{(const void*)w17448, "mirror.js:29 one"},
{(const void*)w17462, "rules.js:51 toSim"},
{(const void*)w17478, "herd.js:21 function"},
{(const void*)w17631, "fall.js:35 ball"},
{(const void*)w17809, "cab.js:47 function"},
{(const void*)w17961, "scene.js:278 wipe"},
{(const void*)w18294, "garage.js:72 function"},
{(const void*)w18503, "crowd.js:28 worry"},
{(const void*)w18515, "crowd.js:67 function"},
{(const void*)g18575, "crowd.js:255 load"}, {(const void*)w18575, "crowd.js:255 load"},
{(const void*)w18576, "crowd.js:256 function"},
{(const void*)w18688, "surroundlife.js:89 function"},
{(const void*)w18690, "surroundlife.js:91 function"},
{(const void*)w18699, "surroundlife.js:100 function"},
{(const void*)w18702, "surroundlife.js:103 function"},
{(const void*)w18704, "surroundlife.js:105 function"},
{(const void*)w18754, "surroundlife.js:159 function"},
{(const void*)w18835, "surround.js:6 up4"},
{(const void*)w18865, "surround.js:64 function"},
{(const void*)w18871, "surround.js:70 function"},
{(const void*)w18952, "surround.js:156 function"},
{(const void*)w19099, "station.js:112 C7"},
{(const void*)w19131, "station.js:155 function"},
{(const void*)w19152, "station.js:206 function"},
{(const void*)w19204, "announcer.js:27 meet"},
{(const void*)w19303, "announcer.js:117 function"},
{(const void*)w19392, "venue.js:33 rings"},
{(const void*)w19426, "venue.js:87 onto"},
{(const void*)w19521, "board.js:39 function"},
{(const void*)w19541, "board.js:117 steady"},
{(const void*)w19675, "tour.js:17 function"},
{(const void*)w19681, "tour.js:26 function"},
{(const void*)w19824, "tilt.js:12 constructor"},
{(const void*)w19874, "hello.js:40 turn"},
{(const void*)w19883, "hello.js:48 rest"},
{(const void*)w19907, "pad.js:16 withMenu"},
{(const void*)w19950, "rumble.js:4 clamp38"},
{(const void*)w19974, "others.js:17 rnd"},
{(const void*)w20054, "story.js:37 ask"},
{(const void*)w20184, "story.js:275 only"},
{(const void*)w20372, "career.js:94 kindsFor"},
{(const void*)w20536, "career.js:491 ok"},
{(const void*)w20569, "career.js:499 text"},
{(const void*)w20583, "career.js:503 title"},
{(const void*)w20776, "career.js:955 ran2"},
{(const void*)w20811, "career.js:991 pits"},
{(const void*)w20962, "careerrun.js:35 wayResult"},
{(const void*)w20982, "careerrun.js:73 far"},
{(const void*)w21113, "shopmarta.js:39 function"},
{(const void*)w21195, "shopollie.js:7 rng3"},
{(const void*)w21200, "shopollie.js:23 lathe"},
{(const void*)w21243, "shopollie.js:103 function"},
{(const void*)w21248, "shopollie.js:104 function"},
{(const void*)w21376, "shopdrive.js:1 LOW"},
{(const void*)w21461, "shophome.js:38 overall"},
{(const void*)w21590, "shopshed.js:52 function"},
{(const void*)w21608, "shopshed.js:66 plan"},
{(const void*)w21699, "shoppaint.js:8 function"},
{(const void*)w21825, "shoplife.js:44 function"},
{(const void*)w21830, "shoplife.js:46 function"},
{(const void*)w21851, "shoplife.js:55 function"},
{(const void*)w21900, "shopsound.js:20 function"},
{(const void*)w21963, "shop.js:45 where"},
{(const void*)f22005, "shop.js:84 floor9"}, {(const void*)w22005, "shop.js:84 floor9"},
{(const void*)w22016, "shop.js:92 function"},
{(const void*)w22134, "shopdeal.js:81 leads"},
{(const void*)w22270, "firstplaces.js:113 function"},
{(const void*)w22339, "firstevening.js:66 step"},
{(const void*)w22355, "firstevening.js:97 function"},
{(const void*)w22418, "firstevening.js:186 function"},
{(const void*)w22513, "lastweek.js:55 function"},
{(const void*)w22542, "weekcard.js:29 splash"},
{(const void*)w22582, "weekcard.js:84 function"},
{(const void*)w22670, "weekcard.js:146 function"},
{(const void*)w22899, "storyart.js:112 hall"},
{(const void*)w22913, "storyart.js:120 function"},
{(const void*)w22930, "storyart.js:126 back"},
{(const void*)w22984, "storyart.js:149 function"},
{(const void*)w23019, "storyart.js:178 function"},
{(const void*)w23025, "storyart.js:181 back"},
{(const void*)w23119, "storyart.js:212 live"},
{(const void*)w23124, "storyart.js:214 function"},
{(const void*)w23148, "storyart.js:222 function"},
{(const void*)w23222, "storyview.js:62 answer"},
{(const void*)w23285, "roadcards.js:33 back"},
{(const void*)w23289, "roadcards.js:36 back"},
{(const void*)w23438, "careerview.js:87 do"},
{(const void*)w23490, "careerview.js:153 function"},
{(const void*)w23539, "careerview.js:206 function"},
{(const void*)w23575, "careerview.js:252 function"},
{(const void*)w23608, "careerview.js:271 function"},
{(const void*)w23695, "main.js:178 overHeat"},
{(const void*)w23730, "main.js:259 ruled2"},
{(const void*)w23785, "main.js:302 function"},
{(const void*)w23792, "main.js:303 function"},
{(const void*)w23852, "main.js:352 function"},
{(const void*)w23983, "main.js:473 sky"},
{(const void*)w23984, "main.js:473 function"},
{(const void*)w24008, "main.js:483 function"},
{(const void*)w24025, "main.js:514 function"},
{(const void*)w24051, "main.js:546 function"},
{(const void*)w24103, "main.js:558 function"},
{(const void*)w24137, "main.js:619 writes"},
{(const void*)w24176, "main.js:633 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
