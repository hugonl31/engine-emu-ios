#include "game.hpp"
// speak 262
Value f2(Value spot7_8517, Value el2_8518) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8517; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8517; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8519 = (truthy(spot7_8517) ? glue({get(spot7_8517, NM(7), SITE(11)), TX(1), get(spot7_8517, NM(4), SITE(12)), TX(1), get(spot7_8517, NM(8), SITE(13)), TX(1), get(spot7_8517, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8519, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8519);
Value B14_8520 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8521 = ({ const Value t25 = spot7_8517; !truthy(t25) ? t25 : ({ const Value t24 = el2_8518; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8522 = (truthy(spot7_8517) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8521, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8517, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8517, NM(4), SITE(23)))); })), get(spot7_8517, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8521, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8517, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8517, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8517, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8522, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8522);
(void)({ const Value t35 = get(B14_8520, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8517))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8517)) {
(void)({ const Value t39 = ({ const Value t37 = k_8522; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8520}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// screen2 12118
Value f115(Value P15_9370, Value v_9371, Value o_9372) { Globals& G = *now_; if (missing(o_9372)) o_9372 = Value(object()); 
Value d_9373 = ({ Arr* t1339 = array(1); spread(t1339, v_9371); const Value t1339r = call(G.pan_447, undefined, t1339->a, uint32_t(t1339->n)); keep(t1339); t1339r; });
(void)({ Value t1343 = element(v_9371, 0.0); Value t1344 = ({ Value t1341 = element(v_9371, 2.0); add(t1341, ({ const Value t1340 = element(v_9371, 6.0); truthy(t1340) ? t1340 : Value(0.0); })); }); f86(P15_9370, d_9373, t1343, t1344, ({ const Value t1342 = get(o_9372, NM(116), SITE(640)); !t1342.none() ? t1342 : Value(2.0); })); });
if (!equal(get(o_9372, NM(180), SITE(641)), Value(0.0))) {
(void)({ const Value t1345[] = {P15_9370, add(element(v_9371, 0.0), Value(1.6)), Value((num(element(v_9371, 1.0)) * 0.96))}; call(G.wipe_462, undefined, t1345, uint32_t(3)); });
}
return undefined;
}
// function 19897
Value w205(const Call& c) { (void)c;   const Value z_10079 = c.fn->held_()[0];  Value q2_10084 = c[0]; 
return Value((num(q2_10084) * num(z_10079)));
}
// function 39201
Value w432(const Call& c) { (void)c;   const Value sh4_11618 = c.fn->held_()[0];  Value u_11620 = c[0]; 
double w_11621 = 0.016;
double y_11622 = Jmax(0.012, num(u_11620));
{ double i_11623 = 0.0;
for (; ({ double t6387 = i_11623; less(Value(t6387), lengthOf(sh4_11618, SITE(3990)), 0); }); (i_11623 = (i_11623 + 1.0))) {
{
const Value t6388 = listOf(element(sh4_11618, i_11623)); Value a2_11624 = element(t6388, 0.0); Value b_11625 = element(t6388, 1.0); const Value t6390 = listOf(element(sh4_11618, ({ double t6389 = (i_11623 + 1.0); Jmod(t6389, num(lengthOf(sh4_11618, SITE(3991)))); }))); Value p_11626 = element(t6390, 0.0); Value q2_11627 = element(t6390, 1.0);
if (({ bool t6391 = less(b_11625, Value(y_11622), 2); (t6391 == less(q2_11627, Value(y_11622), 2)); })) {
continue;
}
(void)(w_11621 = ({ double t6394 = w_11621; Jmax(t6394, std::fabs(num(add(a2_11624, Value(({ double t6393 = ({ double t6392 = (num(p_11626) - num(a2_11624)); (t6392 * (y_11622 - num(b_11625))); }); (t6393 / (num(q2_11627) - num(b_11625))); })))))); }));
}
} }
return Value(w_11621);
}
// lies 39253
Value f437(Value D11_11665, Value S44_11666, Value o_11667, Value ground8_11668, Value z_11669, Value T6_11670, double m3_11671, Value prof_11672, double near15_11673, double reach9_11674, double k_11675) { Globals& G = *now_; 
Value q2_11676 = ({ const Value t6431 = o_11667; Value t6430 = get(t6431, NM(539), SITE(4022)); if (!truthy(t6430)) { t6430 = Value(object()); set(t6431, NM(539), t6430, SITE(4023)); } t6430; }); double high4_11677 = (num(T6_11670) / m3_11671); double ray_11678 = Jhypot(1.0, num(get(D11_11665, NM(117), SITE(4024)))); Value es_11679 = ({ const Value t6432[] = {Value((num(({ Value t6433 = get(S44_11666, NM(191), SITE(4025)); add(t6433, Value(((num(get(S44_11666, NM(452), SITE(4026))) * high4_11677) * ray_11678))); })) * m3_11671))}; call(G.rings_1125, undefined, t6432, uint32_t(1)); });
if (truthy(({ const Value t6447 = ({ const Value t6439 = ({ const Value t6438 = ({ const Value t6437 = ({ const Value t6436 = ({ const Value t6435 = ({ const Value t6434 = get(q2_11676, NM(329), SITE(4027)); !truthy(t6434) ? t6434 : get(G.KEPT_1128, NM(220), SITE(4028)); }); !truthy(t6435) ? t6435 : Value(equal(get(q2_11676, NM(540), SITE(4029)), es_11679)); }); !truthy(t6436) ? t6436 : Value(equal(get(q2_11676, NM(535), SITE(4030)), prof_11672)); }); !truthy(t6437) ? t6437 : Value(equal(get(q2_11676, NM(450), SITE(4031)), Value(near15_11673))); }); !truthy(t6438) ? t6438 : Value(equal(get(q2_11676, NM(214), SITE(4032)), Value(reach9_11674))); }); !truthy(t6439) ? t6439 : Value(equal(get(q2_11676, NM(152), SITE(4033)), Value(k_11675))); }); !truthy(t6447) ? t6447 : Value((({ double t6446 = (({ double t6444 = ({ double t6442 = std::fabs(({ Value t6440 = get(q2_11676, NM(7), SITE(4034)); (num(t6440) - num(get(D11_11665, NM(7), SITE(4035)))); })); (t6442 + std::fabs(({ Value t6441 = get(q2_11676, NM(493), SITE(4036)); (num(t6441) - num(get(D11_11665, NM(493), SITE(4037)))); }))); }); (t6444 + (std::fabs(({ Value t6443 = get(q2_11676, NM(452), SITE(4038)); (num(t6443) - num(get(S44_11666, NM(452), SITE(4039)))); })) * ray_11678)); }) * num(T6_11670)); (t6446 + (std::fabs(({ Value t6445 = get(q2_11676, NM(191), SITE(4040)); (num(t6445) - num(get(S44_11666, NM(191), SITE(4041)))); })) * m3_11671)); }) < 0.15)); }))) {
return get(q2_11676, NM(329), SITE(4042));
}
Value R6_11680 = ({ const Value t6448 = es_11679; ({ const Value t6449[] = {Value(function(w438, "", 1, {D11_11665, ground8_11668, o_11667, z_11669, Value(high4_11677), prof_11672, Value(near15_11673), Value(reach9_11674), q2_11676, Value(k_11675), S44_11666}, 2))}; invoke(t6448, NM(16), SITE(4043), t6449, uint32_t(1)); }); });
double end2_11681 = 1000000000.0;
for (Walk t6450(R6_11680); t6450.next();) { Value l_11683 = t6450.now();
(void)(end2_11681 = ({ double t6451 = end2_11681; Jmin(t6451, num(get(l_11683, NM(101), SITE(4044)))); }));
}
(void)({ const Value t6452 = es_11679; set(q2_11676, NM(540), t6452, SITE(4045)); t6452; });
(void)({ const Value t6453 = prof_11672; set(q2_11676, NM(535), t6453, SITE(4046)); t6453; });
(void)({ const double t6454 = near15_11673; set(q2_11676, NM(450), Value(t6454), SITE(4047)); t6454; });
(void)({ const double t6455 = reach9_11674; set(q2_11676, NM(214), Value(t6455), SITE(4048)); t6455; });
(void)({ const double t6456 = k_11675; set(q2_11676, NM(152), Value(t6456), SITE(4049)); t6456; });
(void)({ const Value t6457 = get(D11_11665, NM(7), SITE(4050)); set(q2_11676, NM(7), t6457, SITE(4051)); t6457; });
(void)({ const Value t6458 = get(D11_11665, NM(493), SITE(4052)); set(q2_11676, NM(493), t6458, SITE(4053)); t6458; });
(void)({ const Value t6459 = get(S44_11666, NM(452), SITE(4054)); set(q2_11676, NM(452), t6459, SITE(4055)); t6459; });
(void)({ const Value t6460 = get(S44_11666, NM(191), SITE(4056)); set(q2_11676, NM(191), t6460, SITE(4057)); t6460; });
return ({ const Value t6461 = made(SHAPE(69), {R6_11680, Value(end2_11681)}); set(q2_11676, NM(329), t6461, SITE(4058)); t6461; });
}
// beam 39656
Value w486(const Call& c) { (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11890 = num(c.fn->held_()[1]);  Value a2_11925 = c[0]; Value b_11926 = c[1]; Value d_11927 = c[2]; Value e_11928 = c[3]; Value w_11929 = c[4]; Value q2_11930 = c[5]; 
double l_11931 = ({ const double t6759 = ({ double t6758 = (num(d_11927) - num(a2_11925)); Jhypot(t6758, (num(e_11928) - num(b_11926))); }); truthy(t6759) ? t6759 : 1.0; }); double u_11932 = ((((num(e_11928) - num(b_11926)) / l_11931) * num(w_11929)) / 2.0); double v_11933 = ((((num(d_11927) - num(a2_11925)) / l_11931) * num(w_11929)) / 2.0);
(void)({ const Value t6760 = P15_11903->v; ({ const Value t6761[] = {listed({listed({Value((num(a2_11925) - u_11932)), add(b_11926, Value(v_11933))}), listed({Value((num(d_11927) - u_11932)), add(e_11928, Value(v_11933))}), listed({add(d_11927, Value(u_11932)), Value((num(e_11928) - v_11933))}), listed({add(a2_11925, Value(u_11932)), Value((num(b_11926) - v_11933))})}), q2_11930, Value(((m3_11890 * num(w_11929)) > 2.2))}; invoke(t6760, NM(562), SITE(4229), t6761, uint32_t(3)); }); });
return undefined;
}
// waves 40246
Value w521(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12226 = c[0]; const Value t7364 = c[1]; needObject(t7364); Value H7_12227 = get(t7364, NM(542), SITE(4603)); Value z0_12228 = get(t7364, NM(494), SITE(4604)); Value z1_12229 = get(t7364, NM(609), SITE(4605)); Value t7365 = get(t7364, NM(80), SITE(4606)); if (t7365.undef()) t7365 = Value(0.0); Value id_12230 = t7365; Value t7366 = get(t7364, NM(92), SITE(4607)); if (t7366.undef()) t7366 = ({ const Value t7367[] = {K2_12226}; call(G.roughOf_1183, undefined, t7367, uint32_t(1)); }); Value rough_12231 = t7366; Value t7368 = get(t7364, NM(168), SITE(4608)); if (t7368.undef()) t7368 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_12232 = t7368; Value t7369 = get(t7364, NM(60), SITE(4609)); if (t7369.undef()) t7369 = Value(1.0); Value a2_12233 = t7369; 
const Value t7370 = K2_12226; needObject(t7370); Value c2_12234 = get(t7370, NM(186), SITE(4610)); Value css12_12235 = get(t7370, NM(555), SITE(4611)); Value mixc18_12236 = get(t7370, NM(556), SITE(4612)); Value L5_12237 = get(t7370, NM(207), SITE(4613)); Value PX_12238 = get(t7370, NM(592), SITE(4614)); Value PY_12239 = get(t7370, NM(593), SITE(4615)); Value box11_12240 = get(t7370, NM(476), SITE(4616)); Value right2_12241 = get(t7370, NM(595), SITE(4617)); Value s2_12242 = get(t7370, NM(103), SITE(4618)); Value f3_12243 = get(t7370, NM(116), SITE(4619)); Value dz_12244 = get(t7370, NM(587), SITE(4620)); Value time_12245 = get(t7370, NM(502), SITE(4621)); Value here3_12246 = get(t7370, NM(501), SITE(4622)); Value y02_12247 = ({ const Value t7371[] = {H7_12227, z1_12229}; call(PY_12239, undefined, t7371, uint32_t(2)); }); Value y12_12248 = ({ const Value t7372[] = {H7_12227, z0_12228}; call(PY_12239, undefined, t7372, uint32_t(2)); }); double tall2_12249 = (num(y12_12248) - num(y02_12247));
if ((tall2_12249 < 1.5)) {
return undefined;
}
const Value t7373 = f518(K2_12226); needObject(t7373); Value S44_12250 = get(t7373, NM(103), SITE(4623)); Value M7_12251 = get(t7373, NM(302), SITE(4624)); double wind_12252 = ((-num(({ const Value t7374 = get(here3_12246, NM(578), SITE(4625)); truthy(t7374) ? t7374 : Value(0.0); }))) * 0.22); Value gone2_12253 = f520(K2_12226); Value light5_12254 = ({ const Value t7375[] = {({ const Value t7376[] = {get(L5_12237, NM(579), SITE(4626)), get(L5_12237, NM(49), SITE(4627)), Value(0.3)}; call(mixc18_12236, undefined, t7376, uint32_t(3)); }), G.WHITE4_1179, Value((0.22 + (0.22 * num(get(L5_12237, NM(576), SITE(4628))))))}; call(mixc18_12236, undefined, t7375, uint32_t(3)); }); Value dark5_12255 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12237, NM(13), SITE(4629)), ({ const Value t7379 = L5_12237; ({ const Value t7380[] = {tint4_12232}; invoke(t7379, NM(193), SITE(4630), t7380, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_12236, undefined, t7378, uint32_t(3)); }), G.BLACK4_1180, Value(0.34)}; call(mixc18_12236, undefined, t7377, uint32_t(3)); }); double calm2_12256 = (1.0 - num(rough_12231)); Value D11_12257 = Value(array()); Value W9_12258 = Value(array()); Value G22_12259 = Value(array()); Value C7_12260 = Value(array()); double many4_12261 = (0.42 + (0.5 * num(rough_12231)));
{ double i_12263 = std::ceil(({ double t7382 = std::log((num(z0_12228) / G.AT0_1186)); (t7382 / std::log(G.ROW_1185)); })); double i1_12264 = std::floor(({ double t7383 = std::log((num(z1_12229) / G.AT0_1186)); (t7383 / std::log(G.ROW_1185)); }));
for (; (i_12263 <= i1_12264); (i_12263 = (i_12263 + 1.0))) {
{
double lev_12265 = 0.0;
while (((lev_12265 < 7.0) && !truthy(double(i32(({ double t7384 = i_12263; double(i32(t7384) >> (u32(lev_12265) & 31)); })) & i32(1.0))))) {
(lev_12265 = (lev_12265 + 1.0));
}
double z_12266 = ({ double t7386 = G.AT0_1186; (t7386 * ({ double t7385 = G.ROW_1185; Jpow(t7385, i_12263); })); }); Value y_12267 = ({ const Value t7387[] = {H7_12227, Value(z_12266)}; call(PY_12239, undefined, t7387, uint32_t(2)); }); double room9_12268 = ({ double t7389 = (num(({ const Value t7388[] = {H7_12227, Value((z_12266 / G.ROW_1185))}; call(PY_12239, undefined, t7388, uint32_t(2)); })) - num(y_12267)); (t7389 * Jpow(2.0, lev_12265)); }); Value show4_12269 = ({ const Value t7390[] = {Value(((room9_12268 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t7390, uint32_t(1)); });
if (less(show4_12269, Value(0.05), 0)) {
continue;
}
double m3_12270 = (num(f3_12243) / num(add(Value(z_12266), dz_12244))); double gap3_12271 = Jmax(9.0, (z_12266 * (0.1 + (0.16 * num(({ const Value t7391[] = {id_12230, Value(3102.0), Value(i_12263)}; call(G.hash_268, undefined, t7391, uint32_t(3)); })))))); double sh4_12272 = (num(gone2_12253) * (0.7 + (0.6 * num(({ const Value t7392[] = {id_12230, Value(3103.0), Value(i_12263)}; call(G.hash_268, undefined, t7392, uint32_t(3)); }))))); double a0_12273 = (std::floor((((num(s2_12242) - (({ Value t7394 = ({ const Value t7393[] = {s2_12242, Value(z_12266)}; call(PX_12238, undefined, t7393, uint32_t(2)); }); (num(t7394) - num(get(box11_12240, NM(7), SITE(4631)))); }) / m3_12270)) - sh4_12272) / gap3_12271)) - 1.0); double b0_12274 = (std::ceil(((num(add(s2_12242, Value(((num(right2_12241) - num(({ const Value t7395[] = {s2_12242, Value(z_12266)}; call(PX_12238, undefined, t7395, uint32_t(2)); }))) / m3_12270)))) - sh4_12272) / gap3_12271)) + 1.0);
if (((b0_12274 - a0_12273) > 90.0)) {
continue;
}
{ double j_12275 = a0_12273;
for (; (j_12275 <= b0_12274); (j_12275 = (j_12275 + 1.0))) {
{
Value r4_12276 = ({ const Value t7397[] = {add(id_12230, Value(i_12263)), Value(3104.0), Value(j_12275)}; call(G.hash_268, undefined, t7397, uint32_t(3)); });
if (less(r4_12276, Value(many4_12261), 1)) {
continue;
}
double big4_12277 = (num(show4_12269) * num(({ const Value t7398[] = {Value((((many4_12261 - num(r4_12276)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t7398, uint32_t(1)); }))); double X_12278 = ((({ double t7400 = j_12275; (t7400 + (0.8 * num(({ const Value t7399[] = {add(id_12230, Value(i_12263)), Value(3105.0), Value(j_12275)}; call(G.hash_268, undefined, t7399, uint32_t(3)); })))); }) * gap3_12271) + sh4_12272); Value x_12279 = ({ const Value t7401[] = {Value(X_12278), Value(z_12266)}; call(PX_12238, undefined, t7401, uint32_t(2)); }); double wl_12280 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t7402[] = {add(id_12230, Value(i_12263)), Value(3106.0), Value(j_12275)}; call(G.hash_268, undefined, t7402, uint32_t(3)); })))) + (5.0 * calm2_12256)) * Jmin((m3_12270 * 1.4), 6.0))) * (0.3 + (0.7 * big4_12277))); double bob_12281 = ({ double t7405 = (num(rough_12231) * 0.5); (t7405 * std::sin(({ double t7404 = ({ double t7403 = (num(time_12245) * num(add(Value(1.1), r4_12276))); (t7403 + (j_12275 * 2.1)); }); (t7404 + i_12263); }))); }); double th2_12282 = (Jmax(0.7, Jmin(2.4, (m3_12270 * (0.1 + (0.22 * num(rough_12231)))))) * big4_12277); double px3_12283 = ({ Value t7408 = element(S44_12250, 1.0); (num(t7408) * std::exp((-Jpow(({ double t7407 = (num(x_12279) - num(element(S44_12250, 0.0))); (t7407 / ({ double t7406 = (10.0 + ((num(y_12267) - num(y02_12247)) * 0.7)); (t7406 + (26.0 * num(rough_12231))); })); }), 2.0)))); }); double pm_12284 = ({ Value t7411 = element(M7_12251, 1.0); (num(t7411) * std::exp((-Jpow(({ double t7410 = (num(x_12279) - num(element(M7_12251, 0.0))); (t7410 / ({ double t7409 = (9.0 + ((num(y_12267) - num(y02_12247)) * 0.6)); (t7409 + (18.0 * num(rough_12231))); })); }), 2.0)))); }); double g_12285 = Jmax(px3_12283, pm_12284);
if ((g_12285 > 0.06)) {
(void)({ const Value t7412 = G22_12259; ({ const Value t7413[] = {listed({Value((num(x_12279) - (wl_12280 / 2.0))), add(y_12267, Value(bob_12281)), Value(wl_12280), Value(th2_12282), Value(g_12285), Value((px3_12283 > pm_12284))})}; invoke(t7412, NM(2), SITE(4632), t7413, uint32_t(1)); }); });
} else {
(void)({ const Value t7414 = ((Jmod((num(r4_12276) * 97.0), 1.0) < 0.5) ? D11_12257 : W9_12258); ({ const Value t7415[] = {listed({Value((num(x_12279) - (wl_12280 / 2.0))), add(y_12267, Value(bob_12281)), Value(wl_12280), Value(th2_12282)})}; invoke(t7414, NM(2), SITE(4633), t7415, uint32_t(1)); }); });
}
if ((less(rough_12231, Value(0.62), 1) && (z_12266 < 2600.0))) {
{
double k_12286 = Jmod(({ double t7417 = (num(time_12245) * 0.35); (t7417 + (num(({ const Value t7416[] = {add(id_12230, Value(i_12263)), Value(3107.0), Value(j_12275)}; call(G.hash_268, undefined, t7416, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t7421 = ({ const Value t7418[] = {add(id_12230, Value(i_12263)), Value(3108.0), Value(j_12275), Value(std::floor(({ double t7420 = (num(time_12245) * 0.35); (t7420 + (num(({ const Value t7419[] = {add(id_12230, Value(i_12263)), Value(3107.0), Value(j_12275)}; call(G.hash_268, undefined, t7419, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t7418, uint32_t(4)); }); less(t7421, Value(((num(rough_12231) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t7422 = C7_12260; ({ const Value t7423[] = {listed({add(x_12279, Value(((wind_12252 * k_12286) * m3_12270))), Value((num(y_12267) - 0.5)), Value(Jmax(2.0, ((wl_12280 * 0.5) * std::sin((k_12286 * M_PI))))), Value(Jmax(1.0, (th2_12282 * 1.1)))})}; invoke(t7422, NM(2), SITE(4634), t7423, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f522(D11_12257, dark5_12255, (num(a2_12233) * (0.1 + (0.28 * num(rough_12231)))), c2_12234, css12_12235);
(void)f522(W9_12258, light5_12254, ({ double t7424 = (num(a2_12233) * (0.14 + (0.2 * num(rough_12231)))); (t7424 * (0.35 + (0.65 * num(get(L5_12237, NM(576), SITE(4635)))))); }), c2_12234, css12_12235);
for (Walk t7425(listed({Value(true), Value(false)})); t7425.next();) { Value sun_12294 = t7425.now();
for (Walk t7426(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t7426.next();) { const Value t7427 = listOf(t7426.now()); Value lo_12295 = element(t7427, 0.0); Value hi_12296 = element(t7427, 1.0);
(void)({ Value t7432 = ({ const Value t7428 = G22_12259; ({ const Value t7429[] = {Value(function(w523, "", 1, {sun_12294, lo_12295, hi_12296}, 2))}; invoke(t7428, NM(70), SITE(4636), t7429, uint32_t(1)); }); }); Value t7433 = (truthy(sun_12294) ? ({ const Value t7430[] = {get(L5_12237, NM(349), SITE(4637)), G.WHITE4_1179, Value(0.25)}; call(mixc18_12236, undefined, t7430, uint32_t(3)); }) : ({ const Value t7431[] = {get(L5_12237, NM(49), SITE(4638)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_12236, undefined, t7431, uint32_t(3)); })); f522(t7432, t7433, (num(a2_12233) * (less(lo_12295, Value(0.1), 0) ? 0.35 : 0.8)), c2_12234, css12_12235); });
}
}
(void)({ Value t7435 = ({ const Value t7434[] = {get(L5_12237, NM(104), SITE(4639)), G.WHITE4_1179, Value((0.25 + (0.7 * num(get(L5_12237, NM(576), SITE(4640))))))}; call(mixc18_12236, undefined, t7434, uint32_t(3)); }); f522(C7_12260, t7435, (num(a2_12233) * 0.85), c2_12234, css12_12235); });
return undefined;
}
// function 43457
Value w598(const Call& c) { (void)c;      
return Value(0.0);
}
// dim15 46323
Value f625(Value q2_13180, Value css12_13159, Value mixc18_13160, Value K2_13153, Value o_13157, Value L5_13161) { 
return ({ const Value t9419[] = {({ const Value t9420[] = {({ const Value t9421 = K2_13153; ({ const Value t9422[] = {get(o_13157, NM(493), SITE(5861)), ({ const Value t9423 = L5_13161; ({ const Value t9424[] = {q2_13180}; invoke(t9423, NM(193), SITE(5862), t9424, uint32_t(1)); }); })}; invoke(t9421, NM(372), SITE(5863), t9422, uint32_t(2)); }); }), get(L5_13161, NM(104), SITE(5864)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13161, NM(576), SITE(5865)))))))}; call(mixc18_13160, undefined, t9420, uint32_t(3)); })}; call(css12_13159, undefined, t9419, uint32_t(1)); });
}
Value w625(const Call& c) { (void)c; const Value css12_13159 = c.fn->held_()[0]; const Value mixc18_13160 = c.fn->held_()[1]; const Value K2_13153 = c.fn->held_()[2]; const Value o_13157 = c.fn->held_()[3]; const Value L5_13161 = c.fn->held_()[4]; return Value(f625(c[0], css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161)); }
// function 48825
Value w700(const Call& c) { (void)c;   const Value put7_13548 = c.fn->held_()[0]; Box* top3_13515 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13708 = c.fn->held_()[2]; const Value high4_13533 = c.fn->held_()[3]; const Value humps_13531 = c.fn->held_()[4]; const double m3_13522 = num(c.fn->held_()[5]); const Value X_13520 = c.fn->held_()[6]; const Value E2_13528 = c.fn->held_()[7]; const Value H7_13526 = c.fn->held_()[8]; const Value G22_13527 = c.fn->held_()[9]; const Value c2_13502 = c.fn->held_()[10]; const Value items_13545 = c.fn->held_()[11];  Value o_13710 = c[0]; Value i_13711 = c[1]; 
return ({ Value t10591 = ({ Value t10583 = get(o_13710, NM(7), SITE(6556)); add(t10583, Value((num(get(o_13710, NM(85), SITE(6557))) / 2.0))); }); f689(TX(369), t10591, made(SHAPE(117), {Value((({ Value t10589 = get(o_13710, NM(7), SITE(6562)); less(t10589, top3_13515->v, 0); }) ? (num(lengthOf(({ const Value t10584 = pins2_13708; ({ const Value t10585[] = {Value(function(w701, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13515), 0)}, 2))}; invoke(t10584, NM(70), SITE(6558), t10585, uint32_t(1)); }); }), SITE(6559))) - num(i_13711)) : ({ Value t10588 = add(i_13711, Value(1.0)); (num(t10588) - num(lengthOf(({ const Value t10586 = pins2_13708; ({ const Value t10587[] = {Value(function(w702, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13515), 0)}, 2))}; invoke(t10586, NM(70), SITE(6560), t10587, uint32_t(1)); }); }), SITE(6561)))); }))), Value(Jround(num(element(f684(({ Value t10590 = get(o_13710, NM(7), SITE(6563)); add(t10590, Value((num(get(o_13710, NM(85), SITE(6564))) / 2.0))); }), humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527), 0.0))))}), c2_13502, items_13545); });
}
// moved2 48605
Value f775(Value j_13937, Value key7_13938, Value before2_13939, Box* seed2_13433, Box* REG_13436, Box* journeys9_13443, Box* JOURNEYS_13437) { 
Value c2_13940 = f774(j_13937, key7_13938, seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437);
if (!truthy(c2_13940)) {
return null;
}
Value p_13941 = ({ const Value t10838 = before2_13939; ({ const Value t10839[] = {global(NM(332), SITE(6768))}; invoke(t10838, NM(70), SITE(6769), t10839, uint32_t(1)); }); }); Value ok2_13942 = Value(function(w776, "ok2", 1, {p_13941}, 2));
return (truthy(f776(c2_13940, p_13941)) ? c2_13940 : ({ const Value t10842 = ({ const Value t10840 = f771(j_13937, key7_13938, REG_13436, journeys9_13443, JOURNEYS_13437, seed2_13433); ({ const Value t10841[] = {ok2_13942}; invoke(t10840, NM(208), SITE(6770), t10841, uint32_t(1)); }); }); truthy(t10842) ? t10842 : null; }));
}
// made5 49081
Value f795(Value s2_14010, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { 
Value c2_14011 = f783(s2_14010, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); Value l_14012 = get(c2_14011, NM(728), SITE(6888)); double x_14013 = (num(s2_14010) - num(get(c2_14011, NM(486), SITE(6889))));
double i_14014 = (num(lengthOf(l_14012, SITE(6890))) - 1.0);
while (((i_14014 > 0.0) && less(get(element(l_14012, i_14014), NM(7), SITE(6891)), Value(x_14013), 1))) {
(i_14014 = (i_14014 - 1.0));
}
return ({ const Value t10946 = get(element(l_14012, i_14014), NM(93), SITE(6892)); truthy(t10946) ? t10946 : (equal(get(element(l_14012, i_14014), NM(91), SITE(6893)), TX(641)) ? TX(641) : TX(43)); });
}
Value w795(const Call& c) { (void)c; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f795(c[0], find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// disc2 49619
Value f843(Value R6_14330, Value col_14331, Value c2_14313, Value x_14316, Value r4_14317) { Globals& G = *now_; 
(void)({ const Value t11451 = col_14331; set(c2_14313, NM(27), t11451, SITE(7252)); t11451; });
(void)({ const Value t11452 = c2_14313; invoke(t11452, NM(119), SITE(7253), nullptr, uint32_t(0)); });
(void)({ const Value t11453 = c2_14313; ({ const Value t11454[] = {x_14316, r4_14317, R6_14330, Value(0.0), Value(G.TAU13_1534)}; invoke(t11453, NM(275), SITE(7254), t11454, uint32_t(5)); }); });
(void)({ const Value t11455 = c2_14313; invoke(t11455, NM(204), SITE(7255), nullptr, uint32_t(0)); });
return undefined;
}
// every 51090
Value f884(Value w_14707, Value X_14708, Value kind3_14709) { Globals& G = *now_; 
Value p_14710 = ({ const Value t12373 = w_14707; ({ const Value t12374[] = {X_14708, Value(12.0)}; invoke(t12373, NM(81), SITE(8020), t12374, uint32_t(2)); }); }); double r4_14711 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_14710, NM(747), SITE(8021))))));
{ const Value t12375 = kind3_14709; int t12376 = -1; if (t12376 < 0 && equal(t12375, TX(758))) t12376 = 0; if (t12376 < 0 && equal(t12375, TX(759))) t12376 = 1; if (t12376 < 0 && equal(t12375, TX(760))) t12376 = 2; if (t12376 < 0 && equal(t12375, TX(126))) t12376 = 3; if (t12376 < 0 && equal(t12375, TX(25))) t12376 = 4; if (t12376 < 0 && equal(t12375, TX(452))) t12376 = 5; if (t12376 < 0 && equal(t12375, TX(761))) t12376 = 6; if (t12376 < 0) t12376 = 7; switch (t12376) {
case 0: {
return Value(((r4_14711 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r4_14711 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t12377(G.TIGHT_1653); t12377.next();) { const Value t12378 = listOf(t12377.now()); Value a2_14712 = element(t12378, 0.0); Value e_14713 = element(t12378, 1.0);
if (less(Value(r4_14711), a2_14712, 2)) {
return e_14713;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_14710, NM(695), SITE(8022)), TX(621)) ? 50.0 : ((r4_14711 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r4_14711 < 30.0) ? (10.0 / 3.0) : (((r4_14711 < 100.0) || (std::fabs(num(get(p_14710, NM(674), SITE(8023)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r4_14711 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r4_14711 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r4_14711 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// steer 52129
Value f894(Value g_14768, Value S44_14769, Value Y_14770, Value dir_14771, double b_14772, Value dt_14773, double pull2_14774, Value a2_14775, Value two11_14776, Value trailer2_14777, Value lean6_14778) { Globals& G = *now_; if (missing(pull2_14774)) pull2_14774 = 0.0; if (missing(a2_14775)) a2_14775 = Value(0.0); if (missing(two11_14776)) two11_14776 = Value(false); if (missing(trailer2_14777)) trailer2_14777 = null; if (missing(lean6_14778)) lean6_14778 = null; 
double ds_14779 = ((num(S44_14769) - num(get(g_14768, NM(846), SITE(8097)))) * num(dir_14771)); double dy_14780 = ((num(Y_14770) - num(get(g_14768, NM(560), SITE(8098)))) * num(dir_14771));
if (!((std::fabs(ds_14779) < 8.0) && (std::fabs(dy_14780) < 1.6))) {
(void)({ const Value t12459 = global(NM(50), SITE(8099)); ({ const Value t12460[] = {g_14768, made(SHAPE(152), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_14776) ? ({ Value t12463 = ({ const Value t12461 = lean6_14778; truthy(t12461) ? t12461 : Value(0.0); }); (num(t12463) - std::atan((num(({ const Value t12462[] = {Value(pull2_14774), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12462, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12459, NM(55), SITE(8100), t12460, uint32_t(2)); }); });
} else {
if (less(dt_14773, Value(0.0), 1)) {
{
if ((ds_14779 >= 0.0)) {
(void)({ const Value t12466 = ({ const Value t12464[] = {Value(({ double t12465 = ((b_14772 * std::sin(num(get(g_14768, NM(847), SITE(8101))))) + dy_14780); std::atan2(t12465, ((b_14772 * std::cos(num(get(g_14768, NM(847), SITE(8102))))) + ds_14779)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12464, uint32_t(3)); }); set(g_14768, NM(847), t12466, SITE(8103)); t12466; });
} else {
(void)({ const Value t12467 = g_14768; const Value t12469 = get(t12467, NM(847), SITE(8104)); const double t12470 = (num(t12469) * std::exp((ds_14779 / 2.0))); set(t12467, NM(847), Value(t12470), SITE(8105)); t12470; });
}
Value vy_14781 = ({ const Value t12471[] = {Value((dy_14780 / num(dt_14773))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12471, uint32_t(3)); }); Value v2_14782 = ({ Value t12473 = get(g_14768, NM(850), SITE(8106)); add(t12473, Value(({ double t12472 = (num(vy_14781) - num(get(g_14768, NM(850), SITE(8107)))); (t12472 * Jmin(1.0, (num(dt_14773) * 12.0))); }))); });
(void)({ const Value t12474 = g_14768; const Value t12476 = get(t12474, NM(851), SITE(8108)); const Value t12477 = add(t12476, Value(({ double t12480 = ({ Value t12479 = ({ const Value t12478[] = {Value(((num(v2_14782) - num(get(g_14768, NM(850), SITE(8109)))) / num(dt_14773))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12478, uint32_t(3)); }); (num(t12479) - num(get(g_14768, NM(851), SITE(8110)))); }); (t12480 * Jmin(1.0, (num(dt_14773) * 10.0))); }))); set(t12474, NM(851), t12477, SITE(8111)); t12477; });
(void)({ const Value t12481 = v2_14782; set(g_14768, NM(850), t12481, SITE(8112)); t12481; });
Value side8_14783 = ({ Value t12483 = get(g_14768, NM(851), SITE(8113)); add(t12483, ({ const Value t12482[] = {Value(pull2_14774), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12482, uint32_t(3)); })); });
if (!truthy(two11_14776)) {
(void)({ const Value t12484 = g_14768; const Value t12486 = get(t12484, NM(374), SITE(8114)); const Value t12487 = add(t12486, Value(({ double t12490 = ({ Value t12489 = ({ const Value t12488[] = {Value((num(side8_14783) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12488, uint32_t(3)); }); (num(t12489) - num(get(g_14768, NM(374), SITE(8115)))); }); (t12490 * Jmin(1.0, (num(dt_14773) * 7.0))); }))); set(t12484, NM(374), t12487, SITE(8116)); t12487; });
} else {
if (equal(lean6_14778, null)) {
(void)f840(g_14768, (-num(({ const Value t12491[] = {Value(std::atan((num(side8_14783) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12491, uint32_t(3)); }))), dt_14773, MISSING);
} else {
{
Value b2_14784 = ({ const Value t12493 = g_14768; Value t12492 = get(t12493, NM(708), SITE(8117)); if (!truthy(t12492)) { t12492 = made(SHAPE(129), {Value((-std::atan((num(({ const Value t12494[] = {Value(pull2_14774), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12494, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12493, NM(708), t12492, SITE(8118)); } t12492; });
(void)f840(b2_14784, (-std::atan((num(({ const Value t12495[] = {Value(pull2_14774), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12495, uint32_t(3)); })) / 9.8))), dt_14773, 0.5);
(void)({ const Value t12497 = ({ const Value t12496[] = {add(lean6_14778, get(b2_14784, NM(374), SITE(8119))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12496, uint32_t(3)); }); set(g_14768, NM(374), t12497, SITE(8120)); t12497; });
}
}
}
(void)({ const Value t12498 = g_14768; const Value t12500 = get(t12498, NM(849), SITE(8121)); const Value t12501 = add(t12500, Value(({ double t12505 = ({ double t12504 = ({ Value t12503 = ({ const Value t12502[] = {Value((num(a2_14775) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12502, uint32_t(3)); }); (num(t12503) * (truthy(two11_14776) ? 0.6 : 1.0)); }); (t12504 - num(get(g_14768, NM(849), SITE(8122)))); }); (t12505 * Jmin(1.0, (num(dt_14773) * 6.0))); }))); set(t12498, NM(849), t12501, SITE(8123)); t12501; });
if (truthy(trailer2_14777)) {
{
double h4_14785 = Jmax(1.0, (b_14772 * 1.8)); double L5_14786 = (num(get(trailer2_14777, NM(85), SITE(8124))) * 0.75); double y12_14787 = ((-std::sin(num(get(g_14768, NM(847), SITE(8125))))) * h4_14785); Value y02_14788 = ({ const Value t12506 = get(g_14768, NM(852), SITE(8126)); !t12506.none() ? t12506 : Value(y12_14787); }); double dh_14789 = ((dy_14780 + y12_14787) - num(y02_14788));
(void)({ const double t12507 = y12_14787; set(g_14768, NM(852), Value(t12507), SITE(8127)); t12507; });
if ((ds_14779 >= 0.0)) {
(void)({ const Value t12510 = ({ const Value t12508[] = {Value(({ double t12509 = ((L5_14786 * std::sin(num(get(g_14768, NM(848), SITE(8128))))) + dh_14789); std::atan2(t12509, ((L5_14786 * std::cos(num(get(g_14768, NM(848), SITE(8129))))) + ds_14779)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12508, uint32_t(3)); }); set(g_14768, NM(848), t12510, SITE(8130)); t12510; });
} else {
(void)({ const Value t12511 = g_14768; const Value t12513 = get(t12511, NM(848), SITE(8131)); const double t12514 = (num(t12513) * std::exp((ds_14779 / 4.0))); set(t12511, NM(848), Value(t12514), SITE(8132)); t12514; });
}
(void)({ const double t12516 = (y12_14787 - (({ double t12515 = std::sin(num(get(g_14768, NM(848), SITE(8133)))); (t12515 * num(get(trailer2_14777, NM(85), SITE(8134)))); }) / 2.0)); set(g_14768, NM(394), Value(t12516), SITE(8135)); t12516; });
}
}
}
}
}
(void)({ const Value t12517 = S44_14769; set(g_14768, NM(846), t12517, SITE(8136)); t12517; });
(void)({ const Value t12518 = Y_14770; set(g_14768, NM(560), t12518, SITE(8137)); t12518; });
return g_14768;
}
// function 56856
Value w940(const Call& c) { (void)c;   const Value q2_15239 = c.fn->held_()[0];  Value e_15240 = c[0]; 
return Value(equal(element(e_15240, 2.0), q2_15239));
}
// at19 58104
Value f1071(double t_15589, Value l_15582) { 
double u_15590 = (1.0 - t_15589);
if (equal(lengthOf(l_15582, SITE(9475)), Value(3.0))) {
return listed({Value(({ double t14903 = ({ double t14902 = ((u_15590 * u_15590) * num(element(element(l_15582, 0.0), 0.0))); (t14902 + (((2.0 * u_15590) * t_15589) * num(element(element(l_15582, 1.0), 0.0)))); }); (t14903 + ((t_15589 * t_15589) * num(element(element(l_15582, 2.0), 0.0)))); })), Value(({ double t14905 = ({ double t14904 = ((u_15590 * u_15590) * num(element(element(l_15582, 0.0), 1.0))); (t14904 + (((2.0 * u_15590) * t_15589) * num(element(element(l_15582, 1.0), 1.0)))); }); (t14905 + ((t_15589 * t_15589) * num(element(element(l_15582, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t14908 = ({ double t14907 = ({ double t14906 = (((u_15590 * u_15590) * u_15590) * num(element(element(l_15582, 0.0), 0.0))); (t14906 + ((((3.0 * u_15590) * u_15590) * t_15589) * num(element(element(l_15582, 1.0), 0.0)))); }); (t14907 + ((((3.0 * u_15590) * t_15589) * t_15589) * num(element(element(l_15582, 2.0), 0.0)))); }); (t14908 + (((t_15589 * t_15589) * t_15589) * num(element(element(l_15582, 3.0), 0.0)))); })), Value(({ double t14911 = ({ double t14910 = ({ double t14909 = (((u_15590 * u_15590) * u_15590) * num(element(element(l_15582, 0.0), 1.0))); (t14909 + ((((3.0 * u_15590) * u_15590) * t_15589) * num(element(element(l_15582, 1.0), 1.0)))); }); (t14910 + ((((3.0 * u_15590) * t_15589) * t_15589) * num(element(element(l_15582, 2.0), 1.0)))); }); (t14911 + (((t_15589 * t_15589) * t_15589) * num(element(element(l_15582, 3.0), 1.0)))); }))});
}
// eyeAt 58682
Value w1098(const Call& c) { Globals& G = *now_; (void)c;   const bool near15_15435 = truthy(c.fn->held_()[0]); const double px3_15429 = num(c.fn->held_()[1]); const bool blink2_15452 = truthy(c.fn->held_()[2]); Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15446 = c.fn->held_()[4]; const Value hcol_15445 = c.fn->held_()[5]; const Value iris_15732 = c.fn->held_()[6]; const Value q2_15425 = c.fn->held_()[7];  Value X_15736 = c[0]; Value Y_15737 = c[1]; Value r4_15738 = c[2]; 
if ((!near15_15435 && (px3_15429 < 20.0))) {
return undefined;
}
if (blink2_15452) {
{
(void)({ const Value t15687 = c2_15419->v; invoke(t15687, NM(119), SITE(10037), nullptr, uint32_t(0)); });
(void)({ const Value t15688 = c2_15419->v; ({ const Value t15689[] = {Value((num(X_15736) - num(r4_15738))), Y_15737}; invoke(t15688, NM(326), SITE(10038), t15689, uint32_t(2)); }); });
(void)({ const Value t15690 = c2_15419->v; ({ const Value t15691[] = {add(X_15736, r4_15738), Value((num(Y_15737) - (num(r4_15738) * 0.2)))}; invoke(t15690, NM(276), SITE(10039), t15691, uint32_t(2)); }); });
(void)({ const Value t15692 = ink2_15446; set(c2_15419->v, NM(289), t15692, SITE(10040)); t15692; });
(void)({ Value t15694 = c2_15419->v; ({ const double t15693 = (num(r4_15738) * 0.5); set(t15694, NM(290), Value(t15693), SITE(10041)); t15693; }); });
(void)({ const Value t15695 = c2_15419->v; invoke(t15695, NM(291), SITE(10042), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15696 = c2_15419->v; invoke(t15696, NM(119), SITE(10043), nullptr, uint32_t(0)); });
(void)({ const Value t15697 = c2_15419->v; ({ const Value t15698[] = {X_15736, Y_15737, Value((num(r4_15738) * 1.18)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15697, NM(275), SITE(10044), t15698, uint32_t(5)); }); });
(void)({ Value t15701 = c2_15419->v; ({ const Value t15700 = ({ const Value t15699[] = {hcol_15445, TX(926), Value(0.5)}; call(G.blend3_1878, undefined, t15699, uint32_t(3)); }); set(t15701, NM(27), t15700, SITE(10045)); t15700; }); });
(void)({ const Value t15702 = c2_15419->v; invoke(t15702, NM(204), SITE(10046), nullptr, uint32_t(0)); });
(void)({ const Value t15703 = c2_15419->v; invoke(t15703, NM(119), SITE(10047), nullptr, uint32_t(0)); });
(void)({ const Value t15704 = c2_15419->v; ({ const Value t15705[] = {X_15736, Y_15737, r4_15738, Value(0.0), Value(G.TAU17_1863)}; invoke(t15704, NM(275), SITE(10048), t15705, uint32_t(5)); }); });
(void)({ const Value t15706 = iris_15732; set(c2_15419->v, NM(27), t15706, SITE(10049)); t15706; });
(void)({ const Value t15707 = c2_15419->v; invoke(t15707, NM(204), SITE(10050), nullptr, uint32_t(0)); });
(void)({ const Value t15708 = c2_15419->v; invoke(t15708, NM(119), SITE(10051), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15710 = ({ const Value t15709 = get(q2_15425, NM(506), SITE(10052)); !truthy(t15709) ? t15709 : Value(!truthy(get(q2_15425, NM(1013), SITE(10053)))); }); truthy(t15710) ? t15710 : get(q2_15425, NM(1024), SITE(10054)); }))) {
(void)({ const Value t15711 = c2_15419->v; ({ const Value t15712[] = {X_15736, Y_15737, Value((truthy(get(q2_15425, NM(1024), SITE(10055))) ? (num(r4_15738) * 0.34) : (num(r4_15738) * 0.75))), Value((truthy(get(q2_15425, NM(1024), SITE(10056))) ? (num(r4_15738) * 0.85) : (num(r4_15738) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15711, NM(324), SITE(10057), t15712, uint32_t(7)); }); });
} else {
(void)({ const Value t15713 = c2_15419->v; ({ const Value t15714[] = {X_15736, Y_15737, Value((num(r4_15738) * 0.74)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15713, NM(275), SITE(10058), t15714, uint32_t(5)); }); });
}
(void)({ const Value t15715 = TX(926); set(c2_15419->v, NM(27), t15715, SITE(10059)); t15715; });
(void)({ const Value t15716 = c2_15419->v; invoke(t15716, NM(204), SITE(10060), nullptr, uint32_t(0)); });
if ((px3_15429 > 34.0)) {
{
(void)({ const Value t15717 = c2_15419->v; invoke(t15717, NM(119), SITE(10061), nullptr, uint32_t(0)); });
(void)({ const Value t15718 = c2_15419->v; ({ const Value t15719[] = {add(X_15736, Value((num(r4_15738) * 0.3))), add(Y_15737, Value((num(r4_15738) * 0.4))), Value((num(r4_15738) * 0.28)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15718, NM(275), SITE(10062), t15719, uint32_t(5)); }); });
(void)({ const Value t15720 = TX(980); set(c2_15419->v, NM(27), t15720, SITE(10063)); t15720; });
(void)({ const Value t15721 = c2_15419->v; invoke(t15721, NM(204), SITE(10064), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61787
Value w1197(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16510 = c.fn->held_()[0]; const Value p_16515 = c.fn->held_()[1]; const Value T6_16505 = c.fn->held_()[2]; const Value css12_16512 = c.fn->held_()[3]; const Value I2_16527 = c.fn->held_()[4]; const Value n3_16517 = c.fn->held_()[5]; const Value r4_16525 = c.fn->held_()[6]; const Value heap5_16553 = c.fn->held_()[7]; const Value c2_16511 = c.fn->held_()[8]; const Value G22_16524 = c.fn->held_()[9];   
Value V5_16640 = ({ const Value t18713[] = {get(G.IN_2056, NM(1080), SITE(11831))}; call(box11_16510, undefined, t18713, uint32_t(1)); }); const Value t18714 = listOf(get(p_16515, NM(703), SITE(11832))); Value x_16641 = element(t18714, 0.0); Value e_16642 = element(t18714, 1.0); double w_16643 = (num(e_16642) - num(x_16641));
(void)({ const Value t18715 = V5_16640; ({ const Value t18716[] = {x_16641, Value(0.0), Value(w_16643), Value(1.32), f1180(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18715, NM(120), SITE(11833), t18716, uint32_t(5)); }); });
(void)f1193(V5_16640, add(x_16641, Value(0.03)), 0.1, (w_16643 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16525, heap5_16553);
(void)f1190(MISSING, heap5_16553, c2_16511, G22_16524, css12_16512, I2_16527, T6_16505, n3_16517);
(void)({ const Value t18717 = V5_16640; ({ const Value t18718[] = {({ const Value t18719 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18720[] = {Value(function(w1198, "", 1, {x_16641, Value(w_16643)}, 2))}; invoke(t18719, NM(16), SITE(11834), t18720, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18717, NM(210), SITE(11835), t18718, uint32_t(3)); }); });
(void)({ const Value t18721 = V5_16640; ({ const Value t18722[] = {Value((num(x_16641) - 0.04)), Value(1.32), Value((w_16643 + 0.08)), Value(0.06), f1180(get(T6_16505, NM(1079), SITE(11836)), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18721, NM(120), SITE(11837), t18722, uint32_t(6)); }); });
return undefined;
}
// filler 63198
Value f1262(Value K2_17016, Value i_17017, Value me_17018, Value s2_17019, Value len3_17020, Value ahead3_17021) { Globals& G = *now_; if (missing(ahead3_17021)) ahead3_17021 = Value(false); 
if ((!truthy(me_17018) || (!equal(get(me_17018, NM(777), SITE(12368)), TX(530)) && !truthy(({ const bool t19469 = equal(get(me_17018, NM(777), SITE(12369)), TX(1104)); !t19469 ? Value(t19469) : get(me_17018, NM(450), SITE(12370)); }))))) {
return null;
}
const Value t19470 = K2_17016; needObject(t19470); Value c2_17022 = get(t19470, NM(186), SITE(12371)); Value z_17023 = ({ const Value t19471[] = {({ const Value t19472 = get(me_17018, NM(442), SITE(12372)); !t19472.none() ? t19472 : get(G.STOP_1480, NM(442), SITE(12373)); })}; call(G.nozzle_2006, undefined, t19471, uint32_t(1)); }); Value car3_17024 = add(z_17023, Value((less(z_17023, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19474 = listOf(({ const Value t19473[] = {len3_17020}; call(G.capOf_2103, undefined, t19473, uint32_t(1)); })); Value x_17025 = element(t19474, 0.0); Value near15_17026 = element(t19474, 1.0); double px3_17027 = ({ Value t19476 = ({ const Value t19475[] = {i_17017, get(me_17018, NM(1098), SITE(12374))}; call(G.dockAt_1486, undefined, t19475, uint32_t(2)); }); (num(t19476) - num(get(i_17017, NM(103), SITE(12375)))); });
return listed({z_17023, Value(function(w1263, "", 0, {K2_17016, z_17023, i_17017, s2_17019, x_17025, Value(px3_17027), ahead3_17021, car3_17024, near15_17026, c2_17022, me_17018}, 2))});
}
// function 63375
Value w1297(const Call& c) { (void)c;   const Value P15_17111 = c.fn->held_()[0];  Value B14_17164 = c[0]; 
{ double q2_17165 = 0.0;
for (; (q2_17165 < 14.0); (q2_17165 = (q2_17165 + 1.0))) {
(void)({ const Value t19773 = B14_17164; ({ const Value t19774[] = {Value(((-16.0) + (q2_17165 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t19775[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_17111, undefined, t19775, uint32_t(1)); })}; invoke(t19773, NM(120), SITE(12577), t19774, uint32_t(5)); }); });
} }
(void)({ const Value t19776 = B14_17164; ({ const Value t19777[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t19778[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17111, undefined, t19778, uint32_t(1)); })}; invoke(t19776, NM(120), SITE(12578), t19777, uint32_t(5)); }); });
(void)({ const Value t19779 = B14_17164; ({ const Value t19780[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t19781[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17111, undefined, t19781, uint32_t(1)); })}; invoke(t19779, NM(120), SITE(12579), t19780, uint32_t(5)); }); });
return undefined;
}
// function 64030
Value w1356(const Call& c) { (void)c;   const Value S44_17404 = c.fn->held_()[0];   
return ({ const Value t20791 = get(S44_17404, NM(117), SITE(13129)); ({ const Value t20792[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t20791, NM(597), SITE(13130), t20792, uint32_t(1)); }); });
}
// police 64966
static Sleeper g1520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17741 = c[0]; Value x_17742 = c[1]; Value t22803 = c[2]; if (t22803.undef()) t22803 = Value(false); Value loud_17743 = t22803; 
double s2_17744 = (truthy(loud_17743) ? ({ ({ const Value t22804 = S44_17741; ({ const Value t22805[] = {TX(1185), Value((-8.0)), made(SHAPE(287), {Value((num(element(get(S44_17741, NM(603), SITE(14503)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22804, NM(1113), SITE(14504), t22805, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17744; undefined; });
Value v_17745 = (co_await Each{({ const Value t22806 = S44_17741; ({ const Value t22807[] = {made(SHAPE(302), {TX(1387), ({ const Value t22809 = ({ Value t22808 = G.COPS_2124; element(t22808, get(get(S44_17741, NM(219), SITE(14505)), NM(104), SITE(14506))); }); truthy(t22809) ? t22809 : TX(755); }), x_17742, loud_17743})}; invoke(t22806, NM(1137), SITE(14507), t22807, uint32_t(1)); }); })});
if (!truthy(v_17745)) {
co_return null;
}
(void)({ const Value t22812 = ({ const Value t22811 = loud_17743; !truthy(t22811) ? t22811 : ({ const Value t22810[] = {S44_17741, TX(1515), v_17745, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t22810, uint32_t(4)); }); }); set(v_17745, NM(98), t22812, SITE(14508)); t22812; });
co_return v_17745;
}
Value w1520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65041
Value w1531(const Call& c) { (void)c;     Value a2_17769 = c[0]; 
return Value(({ const Value t23040 = a2_17769; const Value t23042 = get(t23040, NM(7), SITE(14633)); const double t23043 = (num(t23042) - 1.6); set(t23040, NM(7), Value(t23043), SITE(14634)); t23043; }));
}
// function 65929
static Sleeper g1632(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17996 = c[0]; 
Value D11_17997 = ({ const Value t24920[] = {S44_17996}; call(G.door_2135, undefined, t24920, uint32_t(1)); }); Value g_17998 = ({ const Value t24921 = S44_17996; ({ const Value t24922[] = {TX(1450), null, made(SHAPE(289), {Value((num(element(get(S44_17996, NM(603), SITE(15951)), 0.0)) - 3.0)), get(G.Z_2151, NM(496), SITE(15952)), Value(1.15), Value(3.0)})}; invoke(t24921, NM(1130), SITE(15953), t24922, uint32_t(3)); }); });
(void)({ const double t24923 = 1.0; set(g_17998, NM(370), Value(t24923), SITE(15954)); t24923; });
(void)({ const Value t24924 = S44_17996; ({ const Value t24925[] = {({ const Value t24926 = g_17998; ({ const Value t24927[] = {Value((num(D11_17997) - 2.2)), get(G.Z_2151, NM(496), SITE(15955)), made(SHAPE(270), {Value(0.8)})}; invoke(t24926, NM(1127), SITE(15956), t24927, uint32_t(3)); }); })}; invoke(t24924, NM(453), SITE(15957), t24925, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24928 = S44_17996; ({ const Value t24929[] = {Value(6.0)}; invoke(t24928, NM(1069), SITE(15958), t24929, uint32_t(1)); }); })});
Value a2_17999 = ({ const Value t24930 = S44_17996; ({ const Value t24931[] = {TX(1131), TX(78)}; invoke(t24930, NM(1129), SITE(15959), t24931, uint32_t(2)); }); });
(void)({ const Value t24932 = TX(1074); set(a2_17999, NM(84), t24932, SITE(15960)); t24932; });
(void)(co_await Each{({ const Value t24933 = a2_17999; ({ const Value t24934[] = {D11_17997, get(G.Z_2151, NM(496), SITE(15961))}; invoke(t24933, NM(1127), SITE(15962), t24934, uint32_t(2)); }); })});
(void)({ const double t24935 = (-1.0); set(a2_17999, NM(370), Value(t24935), SITE(15963)); t24935; });
(void)(co_await Each{({ const Value t24936 = a2_17999; ({ const Value t24937[] = {TX(1121), Value(4.0), made(SHAPE(181), {TX(1074)})}; invoke(t24936, NM(1131), SITE(15964), t24937, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24938 = S44_17996; ({ const Value t24939[] = {Value(function(w1633, "", 0, {g_17998}, 2)), Value(40.0)}; invoke(t24938, NM(1142), SITE(15965), t24939, uint32_t(2)); }); })});
(void)({ const Value t24940 = S44_17996; ({ const Value t24941[] = {TX(1450), Value((-8.0)), g_17998}; invoke(t24940, NM(1113), SITE(15966), t24941, uint32_t(3)); }); });
(void)({ const Value t24942 = ({ 0.0; undefined; }); set(a2_17999, NM(84), t24942, SITE(15967)); t24942; });
(void)({ const Value t24943 = S44_17996; ({ const Value t24944[] = {TX(1440), Value((-8.0)), a2_17999}; invoke(t24943, NM(1113), SITE(15968), t24944, uint32_t(3)); }); });
(void)({ const Value t24945 = TX(1404); set(a2_17999, NM(361), t24945, SITE(15969)); t24945; });
(void)(co_await Each{({ const Value t24946 = S44_17996; ({ const Value t24947[] = {Value(0.8)}; invoke(t24946, NM(1069), SITE(15970), t24947, uint32_t(1)); }); })});
if (truthy(get(get(S44_17996, NM(1083), SITE(15971)), NM(673), SITE(15972)))) {
(void)({ const Value t24948 = S44_17996; ({ const Value t24949[] = {({ const Value t24950 = Value(function(w1634, "", 0, {a2_17999, D11_17997}, 0)); call(t24950, undefined, nullptr, uint32_t(0)); })}; invoke(t24948, NM(453), SITE(15973), t24949, uint32_t(1)); }); });
} else {
(void)({ const bool t24951 = true; set(a2_17999, NM(1158), Value(t24951), SITE(15974)); t24951; });
}
(void)({ const Value t24952 = S44_17996; ({ const Value t24953[] = {TX(1589), Value((-12.0)), a2_17999}; invoke(t24952, NM(1113), SITE(15975), t24953, uint32_t(3)); }); });
Value l_18000 = listed({({ const Value t24954 = S44_17996; ({ const Value t24955[] = {TX(1131), TX(9)}; invoke(t24954, NM(1129), SITE(15976), t24955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24956 = element(l_18000, 0.0); ({ const Value t24957[] = {add(D11_17997, Value(4.0)), get(G.Z_2151, NM(496), SITE(15977))}; invoke(t24956, NM(1127), SITE(15978), t24957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24958 = element(l_18000, 0.0); ({ const Value t24959[] = {TX(1071), Value(4.0), made(SHAPE(298), {TX(498), Value((-1.0))})}; invoke(t24958, NM(1131), SITE(15979), t24959, uint32_t(3)); }); })});
Value w_18001 = ({ const Value t24960 = S44_17996; ({ const Value t24961[] = {({ Obj* t24962 = object(6); copyInto(t24962, ({ const Value t24963 = S44_17996; ({ const Value t24964[] = {TX(1119)}; invoke(t24963, NM(425), SITE(15980), t24964, uint32_t(1)); }); })); t24962->put(NM(460), TX(1606)); t24962->put(NM(258), TX(1607)); t24962->put(NM(297), Value(2.0)); t24962->put(NM(469), TX(1607)); t24962->put(NM(506), Value(1.0)); Value{t24962}; }), TX(13)}; invoke(t24960, NM(1129), SITE(15981), t24961, uint32_t(2)); }); });
(void)({ const Value t24965 = TX(82); set(w_18001, NM(84), t24965, SITE(15982)); t24965; });
(void)(co_await Each{({ const Value t24966 = w_18001; ({ const Value t24967[] = {Value((num(get(g_17998, NM(7), SITE(15983))) - 2.4)), get(G.Z_2151, NM(496), SITE(15984))}; invoke(t24966, NM(1127), SITE(15985), t24967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24968 = w_18001; ({ const Value t24969[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24968, NM(1131), SITE(15986), t24969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24970 = w_18001; ({ const Value t24971[] = {TX(1383), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24970, NM(1131), SITE(15987), t24971, uint32_t(3)); }); })});
(void)({ const Value t24972 = S44_17996; ({ const Value t24973[] = {TX(1598), Value((-12.0)), g_17998}; invoke(t24972, NM(1113), SITE(15988), t24973, uint32_t(3)); }); });
(void)({ const double t24974 = (-1.0); set(g_17998, NM(370), Value(t24974), SITE(15989)); t24974; });
(void)(co_await Each{({ const Value t24975 = S44_17996; ({ const Value t24976[] = {({ const Value t24977 = w_18001; ({ const Value t24978[] = {Value((num(element(get(S44_17996, NM(603), SITE(15990)), 0.0)) - 4.0)), get(G.Z_2151, NM(496), SITE(15991)), made(SHAPE(270), {Value(0.9)})}; invoke(t24977, NM(1127), SITE(15992), t24978, uint32_t(3)); }); }), ({ const Value t24979 = Value(function(w1635, "", 0, {S44_17996, g_17998}, 0)); call(t24979, undefined, nullptr, uint32_t(0)); })}; invoke(t24975, NM(292), SITE(15993), t24976, uint32_t(2)); }); })});
(void)({ const bool t24981 = ({ const bool t24980 = true; set(w_18001, NM(1135), Value(t24980), SITE(15994)); t24980; }); set(g_17998, NM(1135), Value(t24981), SITE(15995)); t24981; });
(void)({ const bool t24982 = false; set(a2_17999, NM(1158), Value(t24982), SITE(15996)); t24982; });
(void)({ const double t24983 = 0.0; set(a2_17999, NM(723), Value(t24983), SITE(15997)); t24983; });
(void)(co_await Each{({ const Value t24984 = a2_17999; ({ const Value t24985[] = {add(D11_17997, Value(0.6)), get(G.Z_2151, NM(496), SITE(15998))}; invoke(t24984, NM(1127), SITE(15999), t24985, uint32_t(2)); }); })});
(void)({ const Value t24986 = S44_17996; ({ const Value t24987[] = {TX(1419), Value((-14.0)), a2_17999}; invoke(t24986, NM(1113), SITE(16000), t24987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24988 = S44_17996; ({ const Value t24989[] = {({ const Value t24990 = a2_17999; ({ const Value t24991[] = {TX(1428), Value(3.0)}; invoke(t24990, NM(1131), SITE(16001), t24991, uint32_t(2)); }); }), ({ const Value t24992 = element(l_18000, 0.0); ({ const Value t24993[] = {TX(1261), Value(2.0)}; invoke(t24992, NM(1131), SITE(16002), t24993, uint32_t(2)); }); })}; invoke(t24988, NM(292), SITE(16003), t24989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24994 = S44_17996; ({ const Value t24995[] = {({ const Value t24996 = a2_17999; ({ const Value t24997[] = {Value(1.0)}; invoke(t24996, NM(143), SITE(16004), t24997, uint32_t(1)); }); }), ({ const Value t24998 = element(l_18000, 0.0); ({ const Value t24999[] = {Value(1.0)}; invoke(t24998, NM(143), SITE(16005), t24999, uint32_t(1)); }); })}; invoke(t24994, NM(292), SITE(16006), t24995, uint32_t(2)); }); })});
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66032
static Sleeper g1641(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18014 = c[0]; 
Value L5_18015 = get(get(S44_18014, NM(219), SITE(16104)), NM(104), SITE(16105)); Value b_18016 = ({ const Value t25129 = S44_18014; ({ const Value t25130[] = {(equal(L5_18015, TX(48)) ? TX(1609) : (equal(L5_18015, TX(493)) ? TX(1610) : TX(906))), null, made(SHAPE(331), {Value((num(element(get(S44_18014, NM(603), SITE(16106)), 0.0)) - 3.0)), get(S44_18014, NM(493), SITE(16107)), Value(3.0), ({ const Value t25131 = S44_18014; ({ const Value t25132[] = {TX(1611), TX(1612), TX(1434)}; invoke(t25131, NM(1128), SITE(16108), t25132, uint32_t(3)); }); })})}; invoke(t25129, NM(1130), SITE(16109), t25130, uint32_t(3)); }); }); Value l_18017 = ({ const Value t25133[] = {S44_18014, TX(1131), Value(3.0), TX(9)}; call(G.group3_2136, undefined, t25133, uint32_t(4)); });
(void)({ const Value t25134 = S44_18014; ({ const Value t25135[] = {TX(906), Value((-6.0)), b_18016}; invoke(t25134, NM(1113), SITE(16110), t25135, uint32_t(3)); }); });
(void)({ const Value t25136 = S44_18014; ({ const Value t25137[] = {({ const Value t25138 = S44_18014; ({ Arr* t25139 = array(1); spread(t25139, ({ const Value t25140 = l_18017; ({ const Value t25141[] = {Value(function(w1642, "", 2, {S44_18014}, 2))}; invoke(t25140, NM(16), SITE(16111), t25141, uint32_t(1)); }); })); const Value t25139r = invoke(t25138, NM(292), SITE(16112), t25139->a, uint32_t(t25139->n)); keep(t25139); t25139r; }); })}; invoke(t25136, NM(453), SITE(16113), t25137, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25142 = b_18016; ({ const Value t25143[] = {get(S44_18014, NM(7), SITE(16114)), get(S44_18014, NM(493), SITE(16115)), made(SHAPE(270), {Value(3.0)})}; invoke(t25142, NM(1127), SITE(16116), t25143, uint32_t(3)); }); })});
(void)({ const Value t25144 = S44_18014; ({ const Value t25145[] = {TX(1440), Value((-8.0)), element(l_18017, 0.0)}; invoke(t25144, NM(1113), SITE(16117), t25145, uint32_t(3)); }); });
(void)({ const Value t25146 = S44_18014; ({ const Value t25147[] = {({ const Value t25148 = S44_18014; ({ Arr* t25149 = array(1); spread(t25149, ({ const Value t25150 = l_18017; ({ const Value t25151[] = {Value(function(w1643, "", 1, {}, 2))}; invoke(t25150, NM(16), SITE(16118), t25151, uint32_t(1)); }); })); const Value t25149r = invoke(t25148, NM(292), SITE(16119), t25149->a, uint32_t(t25149->n)); keep(t25149); t25149r; }); })}; invoke(t25146, NM(453), SITE(16120), t25147, uint32_t(1)); }); });
(void)({ const double t25152 = 1.0; set(b_18016, NM(990), Value(t25152), SITE(16121)); t25152; });
(void)(co_await Each{({ const Value t25153 = S44_18014; ({ const Value t25154[] = {Value(4.0)}; invoke(t25153, NM(1069), SITE(16122), t25154, uint32_t(1)); }); })});
(void)({ const double t25155 = 0.0; set(b_18016, NM(990), Value(t25155), SITE(16123)); t25155; });
Value m3_18018 = ({ const Value t25156 = S44_18014; ({ const Value t25157[] = {(equal(L5_18015, TX(48)) ? TX(1206) : TX(53)), TX(13)}; invoke(t25156, NM(1129), SITE(16124), t25157, uint32_t(2)); }); });
(void)({ const Value t25158 = (equal(L5_18015, TX(48)) ? TX(1127) : TX(1389)); set(m3_18018, NM(84), t25158, SITE(16125)); t25158; });
(void)(co_await Each{({ const Value t25159 = m3_18018; ({ const Value t25160[] = {Value((num(get(S44_18014, NM(7), SITE(16126))) - 3.0)), get(S44_18014, NM(493), SITE(16127)), made(SHAPE(281), {Value(true)})}; invoke(t25159, NM(1127), SITE(16128), t25160, uint32_t(3)); }); })});
(void)({ const Value t25161 = S44_18014; ({ const Value t25162[] = {TX(1185), Value((-10.0)), m3_18018}; invoke(t25161, NM(1113), SITE(16129), t25162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25163 = m3_18018; ({ const Value t25164[] = {TX(286), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t25163, NM(1131), SITE(16130), t25164, uint32_t(3)); }); })});
{ double i_18022 = 0.0;
for (; (i_18022 < 2.0); (i_18022 = (i_18022 + 1.0))) {
{
(void)(co_await Each{({ const Value t25166 = b_18016; ({ const Value t25167[] = {add(get(S44_18014, NM(7), SITE(16131)), Value(3.6)), get(S44_18014, NM(493), SITE(16132)), made(SHAPE(270), {Value(2.6)})}; invoke(t25166, NM(1127), SITE(16133), t25167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25168 = m3_18018; ({ const Value t25169[] = {Value((num(get(b_18016, NM(7), SITE(16134))) - 1.7)), get(S44_18014, NM(493), SITE(16135)), made(SHAPE(281), {Value(true)})}; invoke(t25168, NM(1127), SITE(16136), t25169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25170 = b_18016; ({ const Value t25171[] = {Value((num(get(S44_18014, NM(7), SITE(16137))) - 1.0)), get(S44_18014, NM(493), SITE(16138)), made(SHAPE(270), {Value(2.0)})}; invoke(t25170, NM(1127), SITE(16139), t25171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25172 = m3_18018; ({ const Value t25173[] = {TX(1382), Value(1.4)}; invoke(t25172, NM(1131), SITE(16140), t25173, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25174 = m3_18018; ({ const Value t25175[] = {TX(1390), Value(1.2), made(SHAPE(272), {Value(1.0)})}; invoke(t25174, NM(1131), SITE(16141), t25175, uint32_t(3)); }); })});
(void)({ const Value t25176 = ({ 0.0; undefined; }); set(m3_18018, NM(84), t25176, SITE(16142)); t25176; });
(void)({ const Value t25177 = m3_18018; set(b_18016, NM(1163), t25177, SITE(16143)); t25177; });
(void)({ const bool t25178 = true; set(b_18016, NM(1134), Value(t25178), SITE(16144)); t25178; });
(void)({ const double t25179 = 1.9; set(b_18016, NM(1145), Value(t25179), SITE(16145)); t25179; });
(void)({ const double t25180 = 1.0; set(b_18016, NM(1164), Value(t25180), SITE(16146)); t25180; });
(void)(co_await Each{({ const Value t25181 = m3_18018; ({ const Value t25182[] = {TX(1129), Value(2.4)}; invoke(t25181, NM(1131), SITE(16147), t25182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25183 = m3_18018; ({ const Value t25184[] = {Value((-1.0)), made(SHAPE(270), {Value(1.0)})}; invoke(t25183, NM(143), SITE(16148), t25184, uint32_t(2)); }); })});
co_return undefined;
}
Value w1641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66347
Value w1678(const Call& c) { (void)c;   const Value S44_18101 = c.fn->held_()[0]; const Value k_18104 = c.fn->held_()[1]; const Value T6_18103 = c.fn->held_()[2];  Value q2_18107 = c[0]; Value i_18108 = c[1]; 
return ({ const Value t25684 = S44_18101; ({ const Value t25685[] = {({ const Value t25686 = Value(function(w1679, "", 0, {k_18104, q2_18107, i_18108, S44_18101, T6_18103}, 0)); call(t25686, undefined, nullptr, uint32_t(0)); })}; invoke(t25684, NM(453), SITE(16447), t25685, uint32_t(1)); }); });
}
// function 66510
static Sleeper g1700(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18165 = c[0]; 
Value l_18166 = listed({({ const Value t26024 = S44_18165; ({ const Value t26025[] = {({ const Value t26026 = S44_18165; ({ const Value t26027[] = {TX(1119), TX(53), TX(1342)}; invoke(t26026, NM(1128), SITE(16657), t26027, uint32_t(3)); }); }), ({ const Value t26028 = S44_18165; ({ const Value t26029[] = {TX(13), TX(9)}; invoke(t26028, NM(1128), SITE(16658), t26029, uint32_t(2)); }); })}; invoke(t26024, NM(1129), SITE(16659), t26025, uint32_t(2)); }); }), ({ const Value t26030 = S44_18165; ({ const Value t26031[] = {({ const Value t26032 = S44_18165; ({ const Value t26033[] = {TX(1342), TX(1118), TX(1165)}; invoke(t26032, NM(1128), SITE(16660), t26033, uint32_t(3)); }); }), TX(13)}; invoke(t26030, NM(1129), SITE(16661), t26031, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26034 = S44_18165; ({ const Value t26035[] = {({ const Value t26036 = element(l_18166, 0.0); ({ const Value t26037[] = {Value((num(get(S44_18165, NM(7), SITE(16662))) - 0.4)), get(S44_18165, NM(493), SITE(16663))}; invoke(t26036, NM(1127), SITE(16664), t26037, uint32_t(2)); }); }), ({ const Value t26038 = element(l_18166, 1.0); ({ const Value t26039[] = {add(get(S44_18165, NM(7), SITE(16665)), Value(0.5)), get(S44_18165, NM(493), SITE(16666))}; invoke(t26038, NM(1127), SITE(16667), t26039, uint32_t(2)); }); })}; invoke(t26034, NM(292), SITE(16668), t26035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26040 = S44_18165; ({ const Value t26041[] = {({ const Value t26042 = element(l_18166, 0.0); ({ const Value t26043[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26042, NM(1131), SITE(16669), t26043, uint32_t(3)); }); }), ({ const Value t26044 = element(l_18166, 1.0); ({ const Value t26045[] = {TX(1209), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26044, NM(1131), SITE(16670), t26045, uint32_t(3)); }); })}; invoke(t26040, NM(292), SITE(16671), t26041, uint32_t(2)); }); })});
(void)({ const Value t26046 = S44_18165; ({ const Value t26047[] = {TX(1664), Value((-26.0)), element(l_18166, 1.0), Value(1.0)}; invoke(t26046, NM(1113), SITE(16672), t26047, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26048 = S44_18165; ({ const Value t26049[] = {({ const Value t26050 = element(l_18166, 0.0); ({ const Value t26051[] = {TX(1178), Value(3.4)}; invoke(t26050, NM(1131), SITE(16673), t26051, uint32_t(2)); }); }), ({ const Value t26052 = element(l_18166, 1.0); ({ const Value t26053[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(1075)})}; invoke(t26052, NM(1131), SITE(16674), t26053, uint32_t(3)); }); })}; invoke(t26048, NM(292), SITE(16675), t26049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26054[] = {S44_18165, element(l_18166, 0.0), element(l_18166, 1.0), ({ const Value t26055 = S44_18165; ({ const Value t26056[] = {Value(8.0), Value(20.0)}; invoke(t26055, NM(126), SITE(16676), t26056, uint32_t(2)); }); })}; call(G.chat_7507, undefined, t26054, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26057 = S44_18165; ({ Arr* t26058 = array(1); spread(t26058, ({ const Value t26059 = l_18166; ({ const Value t26060[] = {Value(function(w1701, "", 1, {}, 2))}; invoke(t26059, NM(16), SITE(16677), t26060, uint32_t(1)); }); })); const Value t26058r = invoke(t26057, NM(292), SITE(16678), t26058->a, uint32_t(t26058->n)); keep(t26058); t26058r; }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66635
Value w1717(const Call& c) { (void)c;   const Value S44_18211 = c.fn->held_()[0];  Value i_18215 = c[0]; 
Value a2_18216 = ({ const Value t26356 = S44_18211; ({ const Value t26357[] = {({ const Value t26358 = S44_18211; ({ const Value t26359[] = {TX(1119), TX(1342), TX(1165)}; invoke(t26358, NM(1128), SITE(16867), t26359, uint32_t(3)); }); }), TX(13)}; invoke(t26356, NM(1129), SITE(16868), t26357, uint32_t(2)); }); });
(void)({ const Value t26360 = a2_18216; const Value t26362 = get(t26360, NM(7), SITE(16869)); const double t26363 = (num(t26362) - (num(i_18215) * 1.8)); set(t26360, NM(7), Value(t26363), SITE(16870)); t26363; });
(void)({ const double t26364 = 4.0; set(a2_18216, NM(297), Value(t26364), SITE(16871)); t26364; });
(void)({ const Value t26365 = (truthy(i_18215) ? TX(1676) : TX(1299)); set(a2_18216, NM(469), t26365, SITE(16872)); t26365; });
return a2_18216;
}
// function 66658
static Sleeper g1722(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18212 = c.fn->held_()[1]; const Value b_18213 = c.fn->held_()[2];  
while (truthy(on14_18214->v)) {
{
(void)({ const Value t26380 = l_18212; ({ const Value t26381[] = {Value(function(w1723, "", 2, {b_18213}, 2))}; invoke(t26380, NM(21), SITE(16886), t26381, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1722(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1722(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66857
Value w1739(const Call& c) { (void)c;     Value a2_18280 = c[0]; 
return ({ const Value t26798 = a2_18280; ({ const Value t26799[] = {TX(1364), Value(3.0)}; invoke(t26798, NM(1131), SITE(17180), t26799, uint32_t(2)); }); });
}
// function 69234
Value w1898(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18780 = c.fn->held_()[0];  Value t_18782 = c[0]; 
return Value(less(({ const Value t29626[] = {Value((num(x2_18780) - num(t_18782)))}; call(G.abs7_2170, undefined, t29626, uint32_t(1)); }), Value(1.6), 0));
}
// function 78954
Value w2071(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20563 = c.fn->held_()[0];  Value X_20592 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33508[] = {sd_20563, Value(1013.0), Value((num(X_20592) / 7.0))}; call(G.noise_269, undefined, t33508, uint32_t(3)); })))));
}
// notch 82889
double f2288(Value i_22536, Value way4_22523, Box* X0_22158, double dX_22157, Value world_22024, Value P15_22161, Value V5_22162) { Globals& G = *now_; 
double h5_22537 = num(({ double t37759 = (f2287(i_22536, P15_22161, V5_22162) * num(way4_22523)); add(Value(t37759), add(X0_22158->v, Value((num(i_22536) * dX_22157)))); }));
return Jmax(0.0, ({ double t37762 = (1.3 + (1.8 * num(({ const Value t37760[] = {get(world_22024, NM(492), SITE(24205)), Value(1760.0), Value((h5_22537 / 2.3))}; call(G.noise_269, undefined, t37760, uint32_t(3)); })))); (t37762 + (1.5 * (num(({ const Value t37761[] = {get(world_22024, NM(492), SITE(24206)), Value(1761.0), Value(Jround((h5_22537 / 0.9)))}; call(G.hash_268, undefined, t37761, uint32_t(3)); })) - 0.5))); }));
}
// function 84215
Value w2418(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23499 = c.fn->held_()[1]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22025 = c.fn->held_()[5]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_23520 = c[0]; 
return ({ const Value t40425[] = {({ const Value t40426[] = {({ Value t40429 = get(i_23499, NM(493), SITE(25651)); f2592(t40429, ({ const Value t40427 = L5_22080->v; ({ const Value t40428[] = {q2_23520}; invoke(t40427, NM(651), SITE(25652), t40428, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050); }), get(L5_22080->v, NM(104), SITE(25653)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(25654))))))}; call(G.mixc3_2555, undefined, t40426, uint32_t(3)); })}; call(G.css2_2554, undefined, t40425, uint32_t(1)); });
}
// function 85029
Value w2463(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41266 = c2_22022->v; invoke(t41266, NM(204), SITE(26142), nullptr, uint32_t(0)); });
}
// climb 86091
double f2544(double z_24413, Box* PY_22059, Value world_22024, Value X3_24407, Value H02_24408, Box* PX_22058, Value X_24405, Box* yh_22055, Box* H0_22052, Box* f3_22043, Box* dz_22035, Box* carX_22053, Box* s2_22045) { 
return ({ double t42554 = ({ double t42552 = f2572(({ const Value t42550 = world_22024; ({ const Value t42551[] = {X3_24407}; invoke(t42550, NM(42), SITE(26934), t42551, uint32_t(1)); }); }), Value(z_24413), yh_22055, H0_22052, f3_22043, dz_22035); (t42552 - f2572(H02_24408, Value(z_24413), yh_22055, H0_22052, f3_22043, dz_22035)); }); std::atan2(t42554, ({ Value t42553 = f2571(X3_24407, Value(z_24413), carX_22053, s2_22045, f3_22043, dz_22035); (num(t42553) - num(f2571(X_24405, Value(z_24413), carX_22053, s2_22045, f3_22043, dz_22035))); })); });
}
// keep4 81991
Value f2605(Value key7_24711, Value x_24712, Value y_24713, Value m3_24714, Value b_24715, Value paint4_24716, Value mk_24717, Value STILL2_22132, Box* c2_22022, Value still_2_22133, Value box11_22023, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* right2_22057, Value world_22024, Box* land2_22040, Box* s2_22045, Box* v_22032, Box* vel_22031, Box* f3_22043, Box* k_22042, Box* dz_22035, Box* PX_22058, Box* PY_22059, Box* H0_22052, Box* yh_22055, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* L5_22080, Box* line10_22119, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { 

return (truthy(STILL2_22132) ? ({ const Value t43154 = STILL2_22132; ({ const Value t43155[] = {c2_22022->v, key7_24711, x_24712, y_24713, m3_24714, b_24715, still_2_22133, Value(function(w2607, "", 1, {st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0), paint4_24716, mk_24717}, 2)), Value(function(w2608, "", 1, {mk_24717, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2)), Value(((num(y_24713) - num(get(box11_22023, NM(8), SITE(27251)))) / num(m3_24714)))}; invoke(t43154, NM(451), SITE(27252), t43155, uint32_t(10)); }); }) : f2606(f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), paint4_24716, mk_24717));
}
Value w2605(const Call& c) { (void)c; const Value STILL2_22132 = c.fn->held_()[0]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22133 = c.fn->held_()[2]; const Value box11_22023 = c.fn->held_()[3]; const Value st6_22025 = c.fn->held_()[4]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22024 = c.fn->held_()[13]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2605(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22132, c2_22022, still_2_22133, box11_22023, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)); }
// drawAhead 86570
Value f2697(Value c2_25191, Value box11_25192, Value world_25193, Value st6_25194) { Globals& G = *now_; 
const Value t43671 = box11_25192; needObject(t43671); Value x_25195 = get(t43671, NM(7), SITE(27617)); Value y_25196 = get(t43671, NM(8), SITE(27618)); Value w_25197 = get(t43671, NM(4), SITE(27619)); Value h4_25198 = get(t43671, NM(140), SITE(27620)); Value km_25199 = ({ const Value t43672 = get(st6_25194, NM(1620), SITE(27621)); truthy(t43672) ? t43672 : Value(20.0); }); double a2_25200 = ({ Value t43673 = get(st6_25194, NM(103), SITE(27622)); (num(t43673) - (num(km_25199) * 60.0)); }); Value b_25201 = ({ Value t43674 = get(st6_25194, NM(103), SITE(27623)); add(t43674, Value((num(km_25199) * 940.0))); }); double D11_25202 = Jround(({ double t43675 = (num(km_25199) * 1000.0); (t43675 / Jround((num(w_25197) / 3.0))); })); double R6_25203 = (std::ceil((G.CLIMB_2690 / D11_25202)) + 1.0); double i0_25204 = std::floor((a2_25200 / D11_25202)); double i1_25205 = std::ceil((num(b_25201) / D11_25202)); double N8_25206 = ((i1_25205 - i0_25204) + (2.0 * R6_25203)); Value H7_25207 = ({ const Value t43676 = world_25193; ({ const Value t43677[] = {Value(((i0_25204 - R6_25203) * D11_25202)), Value(((i1_25205 + R6_25203) * D11_25202)), Value(N8_25206)}; invoke(t43676, NM(683), SITE(27624), t43677, uint32_t(3)); }); });
Value l_25210 = listed({listed({Value(a2_25200), f2699(Value(a2_25200), D11_25202, H7_25207, i0_25204, R6_25203)})});
{ double i_25247 = (i0_25204 + 1.0);
for (; (i_25247 < i1_25205); (i_25247 = (i_25247 + 1.0))) {
(void)({ const Value t43679 = l_25210; ({ const Value t43680[] = {listed({Value((i_25247 * D11_25202)), f2698(i_25247, H7_25207, i0_25204, R6_25203)})}; invoke(t43679, NM(2), SITE(27625), t43680, uint32_t(1)); }); });
} }
(void)({ const Value t43681 = l_25210; ({ const Value t43682[] = {listed({b_25201, f2699(b_25201, D11_25202, H7_25207, i0_25204, R6_25203)})}; invoke(t43681, NM(2), SITE(27626), t43682, uint32_t(1)); }); });
Box* lo_25211 = box(Value(INFINITY)); Value hi_25212 = Value((-INFINITY));
for (Walk t43683(l_25210); t43683.next();) { Value q2_25248 = t43683.now();
{
if (({ Value t43684 = element(q2_25248, 1.0); less(t43684, lo_25211->v, 0); })) {
(void)(lo_25211->v = element(q2_25248, 1.0));
}
if (({ Value t43685 = element(q2_25248, 1.0); less(t43685, hi_25212, 1); })) {
(void)(hi_25212 = element(q2_25248, 1.0));
}
}
}
Value air_25213 = get(st6_25194, NM(756), SITE(27627)); Value soft9_25214 = (truthy(air_25213) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27628))); double span7_25215 = Jmax(120.0, ({ Value t43686 = hi_25212; (num(t43686) - num(lo_25211->v)); })); double base11_25216 = (num(add(y_25196, h4_25198)) - 15.0);

(void)({ const Value t43687 = c2_25191; invoke(t43687, NM(35), SITE(27629), nullptr, uint32_t(0)); });
(void)({ const Value t43688 = c2_25191; invoke(t43688, NM(119), SITE(27630), nullptr, uint32_t(0)); });
(void)f2703(l_25210, c2_25191, x_25195, a2_25200, b_25201, w_25197, base11_25216, lo_25211, span7_25215, h4_25198, air_25213);
(void)({ const Value t43689 = c2_25191; ({ const Value t43690[] = {add(x_25195, w_25197), Value(base11_25216)}; invoke(t43689, NM(276), SITE(27631), t43690, uint32_t(2)); }); });
(void)({ const Value t43691 = c2_25191; ({ const Value t43692[] = {x_25195, Value(base11_25216)}; invoke(t43691, NM(276), SITE(27632), t43692, uint32_t(2)); }); });
(void)({ const Value t43693 = c2_25191; invoke(t43693, NM(277), SITE(27633), nullptr, uint32_t(0)); });
if (truthy(air_25213)) {
{
Value q2_25254 = ({ const Value t43694 = c2_25191; ({ const Value t43695[] = {x_25195, Value(0.0), add(x_25195, w_25197), Value(0.0)}; invoke(t43694, NM(301), SITE(27634), t43695, uint32_t(4)); }); });
for (Walk t43696(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43696.next();) { const Value t43697 = listOf(t43696.now()); Value p_25255 = element(t43697, 0.0); Value a3_25256 = element(t43697, 1.0);
(void)({ const Value t43698 = q2_25254; ({ const Value t43699[] = {p_25255, glue({TX(21), a3_25256, TX(22)})}; invoke(t43698, NM(45), SITE(27635), t43699, uint32_t(2)); }); });
}
(void)({ const Value t43700 = q2_25254; set(c2_25191, NM(27), t43700, SITE(27636)); t43700; });
}
} else {
(void)({ const Value t43701 = TX(2069); set(c2_25191, NM(27), t43701, SITE(27637)); t43701; });
}
(void)({ const Value t43702 = c2_25191; invoke(t43702, NM(204), SITE(27638), nullptr, uint32_t(0)); });
if (truthy(air_25213)) {
{
(void)({ const Value t43703 = TX(2070); set(c2_25191, NM(37), t43703, SITE(27639)); t43703; });
(void)({ const double t43704 = 4.0; set(c2_25191, NM(25), Value(t43704), SITE(27640)); t43704; });
}
}
(void)({ const Value t43705 = c2_25191; invoke(t43705, NM(119), SITE(27641), nullptr, uint32_t(0)); });
(void)f2703(l_25210, c2_25191, x_25195, a2_25200, b_25201, w_25197, base11_25216, lo_25211, span7_25215, h4_25198, air_25213);
(void)({ const Value t43706 = (truthy(air_25213) ? soft9_25214 : get(G.C_30, NM(215), SITE(27642))); set(c2_25191, NM(289), t43706, SITE(27643)); t43706; });
(void)({ const double t43707 = 1.2; set(c2_25191, NM(290), Value(t43707), SITE(27644)); t43707; });
(void)({ const Value t43708 = c2_25191; invoke(t43708, NM(291), SITE(27645), nullptr, uint32_t(0)); });
(void)({ const Value t43709 = get(G.C_30, NM(1621), SITE(27646)); set(c2_25191, NM(27), t43709, SITE(27647)); t43709; });
(void)({ const Value t43710 = c2_25191; ({ const Value t43711[] = {x_25195, Value(base11_25216), w_25197, Value(1.0)}; invoke(t43710, NM(46), SITE(27648), t43711, uint32_t(4)); }); });
double per_25221 = ((num(b_25201) - a2_25200) / num(w_25197)); Value all6_25222 = ({ const Value t43712 = world_25193; ({ const Value t43713[] = {Value((a2_25200 - 9000.0)), add(b_25201, Value(6000.0))}; invoke(t43712, NM(100), SITE(27649), t43713, uint32_t(2)); }); }); Value lofty_25223 = ({ const Value t43715 = get(get(world_25193, NM(104), SITE(27650)), NM(854), SITE(27651)); !truthy(t43715) ? t43715 : ({ const Value t43714[] = {world_25193}; call(G.landOf_2667, undefined, t43714, uint32_t(1)); }); }); Value eye5_25224 = ({ const Value t43719 = ({ Value t43717; t43717 = ({ const Value t43718 = get(get(world_25193, NM(104), SITE(27652)), NM(1456), SITE(27653)); if (t43718.none()) goto L43716; get(t43718, NM(287), SITE(27654)); }); L43716: t43717; }); truthy(t43719) ? t43719 : get(G.CAM_2619, NM(287), SITE(27655)); }); Value marks5_25226 = Value(array());
for (Walk t43720(all6_25222); t43720.next();) { Value i_25258 = t43720.now();
{
Value K2_25259 = get(i_25258, NM(83), SITE(27656)); Value S_3_25260 = (equal(K2_25259, TX(616)) ? ({ const Value t43721[] = {get(get(world_25193, NM(104), SITE(27657)), NM(80), SITE(27658)), get((truthy(lofty_25223) ? ({ const Value t43722 = lofty_25223; ({ const Value t43723[] = {i_25258, eye5_25224}; invoke(t43722, NM(1613), SITE(27659), t43723, uint32_t(2)); }); }) : i_25258), NM(478), SITE(27660))}; call(G.sightOf_1118, undefined, t43721, uint32_t(2)); }) : null); double id_25261 = (std::fabs(Jmod((num(get(i_25258, NM(103), SITE(27661))) * 7.919), 1000.0)) / 1000.0); double long4_25262 = (truthy(get(i_25258, NM(101), SITE(27664))) ? ({ Value t43724 = get(i_25258, NM(101), SITE(27662)); (num(t43724) - num(get(i_25258, NM(103), SITE(27663)))); }) : 0.0); Value at__25263 = (equal(K2_25259, TX(61)) ? add(get(i_25258, NM(103), SITE(27665)), Value((long4_25262 / 2.0))) : get(i_25258, NM(103), SITE(27666)));
Value m3_25264 = (equal(K2_25259, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25259, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25259, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25262 > 500.0) ? ({ const Value t43725 = get(i_25258, NM(91), SITE(27667)); truthy(t43725) ? t43725 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25259, TX(623)) ? listed({TX(623), Value(2.0), TX(2071), Value(1.0)}) : (equal(K2_25259, TX(622)) ? listed({TX(2), Value(0.0), ({ Value t43726 = add(get(i_25258, NM(91), SITE(27668)), TX(67)); add(t43726, f2705(get(i_25258, NM(42), SITE(27669)), st6_25194)); }), Value(9.0)}) : (equal(K2_25259, TX(492)) ? listed({TX(2), Value(0.0), get(i_25258, NM(91), SITE(27670)), Value(7.0)}) : (truthy(({ const Value t43727 = S_3_25260; !truthy(t43727) ? t43727 : Value(!truthy(get(S_3_25260, NM(1623), SITE(27674)))); })) ? listed({get(S_3_25260, NM(1622), SITE(27671)), Value(1.0), (equal(get(S_3_25260, NM(91), SITE(27673)), TX(528)) ? TX(2) : get(S_3_25260, NM(91), SITE(27672))), Value(3.0)}) : null)))))));
if (truthy(m3_25264)) {
(void)({ const Value t43728 = marks5_25226; ({ const Value t43729[] = {made(SHAPE(499), {at__25263, Value(long4_25262), element(m3_25264, 0.0), add(element(m3_25264, 1.0), Value(id_25261)), element(m3_25264, 2.0), add(element(m3_25264, 3.0), Value(id_25261)), Value(0.0)})}; invoke(t43728, NM(2), SITE(27675), t43729, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43731 = ({ const Value t43730[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43730, uint32_t(2)); }); set(c2_25191, NM(26), t43731, SITE(27676)); t43731; });
for (Walk t43732(marks5_25226); t43732.next();) { Value q2_25265 = t43732.now();
if (truthy(get(q2_25265, NM(91), SITE(27677)))) {
(void)({ const double t43735 = (num(get(({ const Value t43733 = c2_25191; ({ const Value t43734[] = {get(q2_25265, NM(91), SITE(27678))}; invoke(t43733, NM(28), SITE(27679), t43734, uint32_t(1)); }); }), NM(29), SITE(27680))) / 2.0); set(q2_25265, NM(997), Value(t43735), SITE(27681)); t43735; });
}
}
(void)({ const Value t43736 = marks5_25226; ({ const Value t43737[] = {Value(function(w2706, "", 2, {}, 2))}; invoke(t43736, NM(78), SITE(27682), t43737, uint32_t(1)); }); });
Value ax2_25227 = f2700(get(st6_25194, NM(103), SITE(27683)), x_25195, a2_25200, b_25201, w_25197); double ay2_25228 = f2701(({ const Value t43738 = world_25193; ({ const Value t43739[] = {get(st6_25194, NM(103), SITE(27684))}; invoke(t43738, NM(42), SITE(27685), t43739, uint32_t(1)); }); }), base11_25216, lo_25211, span7_25215, h4_25198, air_25213); Value below5_25229 = Value(array());
double own9_25232 = (num(f2700(get(st6_25194, NM(103), SITE(27686)), x_25195, a2_25200, b_25201, w_25197)) - num(x_25195)); double past_25233 = 300.0; Value told5_25234 = ((equal(get(G.NAMES5_2691, NM(500), SITE(27690)), world_25193) && (std::fabs(((num(get(G.NAMES5_2691, NM(1624), SITE(27691))) / per_25221) - 1.0)) < 0.01)) ? G.NAMES5_2691 : ({ const Value t43740 = global(NM(50), SITE(27687)); ({ const Value t43741[] = {G.NAMES5_2691, made(SHAPE(500), {world_25193, Value(per_25221), construct(global(NM(679), SITE(27688)), nullptr, uint32_t(0))})}; invoke(t43740, NM(55), SITE(27689), t43741, uint32_t(2)); }); })); Value T6_25235 = get(told5_25234, NM(302), SITE(27692));
if (less(get(T6_25235, NM(111), SITE(27693)), Value(400.0), 1)) {
{
for (Walk t43742(({ Arr* t43743 = array(1); spread(t43743, ({ const Value t43744 = T6_25235; invoke(t43744, NM(112), SITE(27694), nullptr, uint32_t(0)); })); Value{t43743}; })); t43742.next();) { Value k_25274 = t43742.now();
if (less(k_25274, Value(((a2_25200 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43745 = T6_25235; ({ const Value t43746[] = {k_25274}; invoke(t43745, NM(115), SITE(27695), t43746, uint32_t(1)); }); });
}
}
}
}
Value named_25237 = ({ const Value t43747 = marks5_25226; ({ const Value t43748[] = {Value(function(w2711, "", 1, {}, 2))}; invoke(t43747, NM(70), SITE(27696), t43748, uint32_t(1)); }); });
for (Walk t43749(named_25237); t43749.next();) { Value q2_25279 = t43749.now();
(void)({ const Value t43752 = ({ const Value t43750 = T6_25235; ({ const Value t43751[] = {Value(f2712(q2_25279))}; invoke(t43750, NM(75), SITE(27697), t43751, uint32_t(1)); }); }); set(q2_25279, NM(174), t43752, SITE(27698)); t43752; });
}
for (Walk t43753(named_25237); t43753.next();) { Value q2_25280 = t43753.now();
if (!truthy(get(q2_25280, NM(174), SITE(27699)))) {
(void)({ const Value t43754 = T6_25235; ({ const Value t43755[] = {Value(f2712(q2_25280)), ({ const Value t43758 = made(SHAPE(501), {({ const Value t43756 = named_25237; ({ const Value t43757[] = {Value(function(w2713, "", 1, {q2_25280, Value(own9_25232), Value(past_25233), Value(per_25221)}, 2))}; invoke(t43756, NM(597), SITE(27700), t43757, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25280, NM(174), t43758, SITE(27701)); t43758; })}; invoke(t43754, NM(76), SITE(27702), t43755, uint32_t(2)); }); });
}
}
for (Walk t43759(named_25237); t43759.next();) { Value q2_25282 = t43759.now();
if (truthy(({ const bool t43763 = (!truthy(get(get(q2_25282, NM(174), SITE(27703)), NM(220), SITE(27704))) && (({ Value t43760 = get(q2_25282, NM(103), SITE(27705)); (num(t43760) - num(get(st6_25194, NM(103), SITE(27706)))); }) > (past_25233 * 3.0))); !t43763 ? Value(t43763) : ({ const Value t43761 = named_25237; ({ const Value t43762[] = {Value(function(w2714, "", 1, {q2_25282, st6_25194, Value(past_25233), Value(own9_25232), Value(per_25221)}, 2))}; invoke(t43761, NM(597), SITE(27707), t43762, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43764 = true; set(get(q2_25282, NM(174), SITE(27708)), NM(220), Value(t43764), SITE(27709)); t43764; });
(void)({ Value t43766 = get(q2_25282, NM(174), SITE(27711)); ({ const Value t43765 = get(st6_25194, NM(103), SITE(27710)); set(t43766, NM(123), t43765, SITE(27712)); t43765; }); });
}
}
}
Value stops2_25239 = ({ const Value t43767 = marks5_25226; ({ const Value t43768[] = {Value(function(w2715, "", 1, {}, 2))}; invoke(t43767, NM(70), SITE(27713), t43768, uint32_t(1)); }); });
for (Walk t43769(marks5_25226); t43769.next();) { Value q2_25285 = t43769.now();
(void)({ const double t43770 = 0.0; set(q2_25285, NM(1625), Value(t43770), SITE(27714)); t43770; });
}
(void)({ const Value t43771 = stops2_25239; ({ const Value t43772[] = {Value(function(w2716, "", 2, {stops2_25239, Value(per_25221)}, 2))}; invoke(t43771, NM(21), SITE(27715), t43772, uint32_t(1)); }); });
for (Walk t43773(all6_25222); t43773.next();) { Value i_25290 = t43773.now();
{
if ((!equal(get(i_25290, NM(83), SITE(27716)), TX(61)) && !equal(get(i_25290, NM(83), SITE(27717)), TX(495)))) {
continue;
}
Value p_25291 = f2700(get(i_25290, NM(103), SITE(27718)), x_25195, a2_25200, b_25201, w_25197); Value e_25292 = f2700(get(i_25290, NM(101), SITE(27719)), x_25195, a2_25200, b_25201, w_25197);
if ((less(p_25291, add(x_25195, w_25197), 1) || less(e_25292, x_25195, 0))) {
continue;
}
bool t_25293 = equal(get(i_25290, NM(83), SITE(27720)), TX(61));
(void)({ const Value t43774 = (t_25293 ? get(G.C_30, NM(635), SITE(27721)) : get(G.C_30, NM(39), SITE(27722))); set(c2_25191, NM(289), t43774, SITE(27723)); t43774; });
(void)({ const double t43775 = (t_25293 ? 2.4 : 1.4); set(c2_25191, NM(290), Value(t43775), SITE(27724)); t43775; });
double s0_25294 = Jmax(num(get(i_25290, NM(103), SITE(27725))), a2_25200); double s1_25295 = Jmin(num(get(i_25290, NM(101), SITE(27726))), num(b_25201));
(void)({ const Value t43776 = c2_25191; invoke(t43776, NM(119), SITE(27727), nullptr, uint32_t(0)); });
(void)({ const Value t43777 = c2_25191; ({ const Value t43778[] = {f2700(Value(s0_25294), x_25195, a2_25200, b_25201, w_25197), Value(f2701(f2699(Value(s0_25294), D11_25202, H7_25207, i0_25204, R6_25203), base11_25216, lo_25211, span7_25215, h4_25198, air_25213))}; invoke(t43777, NM(326), SITE(27728), t43778, uint32_t(2)); }); });
for (Walk t43779(l_25210); t43779.next();) { Value m3_25296 = t43779.now();
if ((less(element(m3_25296, 0.0), Value(s0_25294), 1) && less(element(m3_25296, 0.0), Value(s1_25295), 0))) {
(void)({ const Value t43780 = c2_25191; ({ const Value t43781[] = {f2700(element(m3_25296, 0.0), x_25195, a2_25200, b_25201, w_25197), Value(f2701(element(m3_25296, 1.0), base11_25216, lo_25211, span7_25215, h4_25198, air_25213))}; invoke(t43780, NM(276), SITE(27729), t43781, uint32_t(2)); }); });
}
}
(void)({ const Value t43782 = c2_25191; ({ const Value t43783[] = {Value(({ Value t43785 = add(x_25195, w_25197); Jmin(num(t43785), ({ Value t43784 = add(f2700(Value(s0_25294), x_25195, a2_25200, b_25201, w_25197), Value(2.0)); Jmax(num(t43784), num(f2700(Value(s1_25295), x_25195, a2_25200, b_25201, w_25197))); })); })), Value(f2701(f2699(Value(s1_25295), D11_25202, H7_25207, i0_25204, R6_25203), base11_25216, lo_25211, span7_25215, h4_25198, air_25213))}; invoke(t43782, NM(276), SITE(27730), t43783, uint32_t(2)); }); });
(void)({ const Value t43786 = c2_25191; invoke(t43786, NM(291), SITE(27731), nullptr, uint32_t(0)); });
}
}
Value signs_25240 = ({ const Value t43789 = ({ const Value t43787 = marks5_25226; ({ const Value t43788[] = {Value(function(w2717, "", 1, {marks5_25226, Value(per_25221)}, 2))}; invoke(t43787, NM(70), SITE(27732), t43788, uint32_t(1)); }); }); ({ const Value t43790[] = {Value(function(w2718, "", 1, {x_25195, Value(a2_25200), b_25201, w_25197}, 2))}; invoke(t43789, NM(16), SITE(27733), t43790, uint32_t(1)); }); });
(void)({ const Value t43791 = TX(11); set(c2_25191, NM(31), t43791, SITE(27734)); t43791; });
for (Walk t43792(marks5_25226); t43792.next();) { Value q2_25299 = t43792.now();
{
Value p_25300 = f2700(get(q2_25299, NM(103), SITE(27735)), x_25195, a2_25200, b_25201, w_25197);
if ((less(p_25300, Value((num(x_25195) - 8.0)), 0) || less(p_25300, add(add(x_25195, w_25197), Value(8.0)), 1))) {
continue;
}
double py2_25301 = f2701(({ const Value t43793 = world_25193; ({ const Value t43794[] = {get(q2_25299, NM(103), SITE(27736))}; invoke(t43793, NM(42), SITE(27737), t43794, uint32_t(1)); }); }), base11_25216, lo_25211, span7_25215, h4_25198, air_25213); double gone2_25302 = (({ Value t43796 = ({ Value t43795 = get(q2_25299, NM(103), SITE(27738)); add(t43795, Value((num(get(q2_25299, NM(282), SITE(27739))) / 2.0))); }); less(t43796, get(st6_25194, NM(103), SITE(27740)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t43797 = get(q2_25299, NM(1622), SITE(27741)); !truthy(t43797) ? t43797 : Value(f2707(q2_25299, marks5_25226, per_25221)); }))) {
{
(void)({ const Value t43798 = c2_25191; invoke(t43798, NM(35), SITE(27742), nullptr, uint32_t(0)); });
(void)({ const Value t43799 = c2_25191; ({ const Value t43800[] = {get(q2_25299, NM(1625), SITE(27743)), Value(0.0)}; invoke(t43799, NM(187), SITE(27744), t43800, uint32_t(2)); }); });
(void)({ const double t43803 = ({ double t43802 = (num(f2702(p_25300, x_25195, w_25197)) * gone2_25302); (t43802 * num(({ double t43801 = (num(add(p_25300, get(q2_25299, NM(1625), SITE(27745)))) - 6.0); f2709(t43801, (py2_25301 - 14.0), add(add(p_25300, get(q2_25299, NM(1625), SITE(27746))), Value(6.0)), (py2_25301 - 1.0), ax2_25227, ay2_25228); }))); }); set(c2_25191, NM(30), Value(t43803), SITE(27747)); t43803; });
if ((equal(get(q2_25299, NM(1622), SITE(27748)), TX(54)) || equal(get(q2_25299, NM(1622), SITE(27749)), TX(55)))) {
{
(void)({ const Value t43804 = get(G.C_30, NM(1110), SITE(27750)); set(c2_25191, NM(27), t43804, SITE(27751)); t43804; });
(void)({ const Value t43805 = c2_25191; invoke(t43805, NM(119), SITE(27752), nullptr, uint32_t(0)); });
(void)({ const Value t43806 = c2_25191; ({ const Value t43807[] = {Value((num(p_25300) - 5.0)), Value((py2_25301 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t43806, NM(1626), SITE(27753), t43807, uint32_t(5)); }); });
(void)({ const Value t43808 = c2_25191; invoke(t43808, NM(204), SITE(27754), nullptr, uint32_t(0)); });
if (equal(get(q2_25299, NM(1622), SITE(27755)), TX(55))) {
{
(void)({ const Value t43809 = TX(200); set(c2_25191, NM(27), t43809, SITE(27756)); t43809; });
(void)({ const Value t43811 = ({ const Value t43810[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t43810, uint32_t(2)); }); set(c2_25191, NM(26), t43811, SITE(27757)); t43811; });
(void)({ const Value t43812 = c2_25191; ({ const Value t43813[] = {TX(304), p_25300, Value((py2_25301 - 4.2))}; invoke(t43812, NM(33), SITE(27758), t43813, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t43814 = TX(200); set(c2_25191, NM(27), t43814, SITE(27759)); t43814; });
(void)({ const Value t43815 = c2_25191; ({ const Value t43816[] = {Value((num(p_25300) - 2.8)), Value((py2_25301 - 11.0)), Value(4.0), Value(7.0)}; invoke(t43815, NM(46), SITE(27760), t43816, uint32_t(4)); }); });
(void)({ const Value t43817 = get(G.C_30, NM(1110), SITE(27761)); set(c2_25191, NM(27), t43817, SITE(27762)); t43817; });
(void)({ const Value t43818 = c2_25191; ({ const Value t43819[] = {Value((num(p_25300) - 1.8)), Value((py2_25301 - 10.0)), Value(2.0), Value(2.0)}; invoke(t43818, NM(46), SITE(27763), t43819, uint32_t(4)); }); });
(void)({ const Value t43820 = TX(200); set(c2_25191, NM(289), t43820, SITE(27764)); t43820; });
(void)({ const double t43821 = 1.0; set(c2_25191, NM(290), Value(t43821), SITE(27765)); t43821; });
(void)({ const Value t43822 = c2_25191; invoke(t43822, NM(119), SITE(27766), nullptr, uint32_t(0)); });
(void)({ const Value t43823 = c2_25191; ({ const Value t43824[] = {add(p_25300, Value(1.4)), Value((py2_25301 - 6.0))}; invoke(t43823, NM(326), SITE(27767), t43824, uint32_t(2)); }); });
(void)({ const Value t43825 = c2_25191; ({ const Value t43826[] = {add(p_25300, Value(3.2)), Value((py2_25301 - 6.0))}; invoke(t43825, NM(276), SITE(27768), t43826, uint32_t(2)); }); });
(void)({ const Value t43827 = c2_25191; ({ const Value t43828[] = {add(p_25300, Value(3.2)), Value((py2_25301 - 9.4))}; invoke(t43827, NM(276), SITE(27769), t43828, uint32_t(2)); }); });
(void)({ const Value t43829 = c2_25191; invoke(t43829, NM(291), SITE(27770), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t43831 = ({ const Value t43830[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t43830, uint32_t(2)); }); set(c2_25191, NM(26), t43831, SITE(27771)); t43831; });
(void)({ Value t43832 = get(q2_25299, NM(1622), SITE(27772)); f427(c2_25191, t43832, p_25300, (py2_25301 - 2.5), (equal(get(q2_25299, NM(1622), SITE(27774)), TX(527)) ? get(G.C_30, NM(32), SITE(27773)) : soft9_25214), TX(2069)); });
}
}
(void)({ const Value t43833 = c2_25191; invoke(t43833, NM(40), SITE(27775), nullptr, uint32_t(0)); });
}
}
double seen4_25303 = (truthy(({ const Value t43842 = get(q2_25299, NM(91), SITE(27782)); !truthy(t43842) ? t43842 : get(get(q2_25299, NM(174), SITE(27783)), NM(220), SITE(27784)); })) ? ({ double t43841 = ({ Value t43838 = ({ const Value t43834[] = {Value((({ double t43835 = (num(add(x_25195, w_25197)) - num(p_25300)); (t43835 - num(get(q2_25299, NM(997), SITE(27776)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43834, uint32_t(3)); }); (num(t43838) * num(({ const Value t43836[] = {Value((1.0 - (({ Value t43837 = get(st6_25194, NM(103), SITE(27777)); (num(t43837) - num(get(q2_25299, NM(103), SITE(27778)))); }) / past_25233))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43836, uint32_t(3)); }))); }); (t43841 * num(({ const Value t43839[] = {Value((({ Value t43840 = get(st6_25194, NM(103), SITE(27779)); (num(t43840) - num(get(get(q2_25299, NM(174), SITE(27780)), NM(123), SITE(27781)))); }) / past_25233)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43839, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25303 > 0.01)) {
{
(void)({ const double t43843 = seen4_25303; set(c2_25191, NM(30), Value(t43843), SITE(27785)); t43843; });
(void)({ const Value t43845 = (truthy(({ const Value t43844 = air_25213; truthy(t43844) ? t43844 : Value(less(get(q2_25299, NM(126), SITE(27787)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27786)) : soft9_25214); set(c2_25191, NM(27), t43845, SITE(27788)); t43845; });
(void)({ const Value t43847 = ({ const Value t43846[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43846, uint32_t(2)); }); set(c2_25191, NM(26), t43847, SITE(27789)); t43847; });
double mid6_25304 = Jmax(num(p_25300), num(add(x_25195, get(q2_25299, NM(997), SITE(27790)))));
if (truthy(air_25213)) {
{
(void)({ const Value t43848 = below5_25229; ({ const Value t43849[] = {listed({Value(mid6_25304), get(q2_25299, NM(997), SITE(27791))})}; invoke(t43848, NM(2), SITE(27792), t43849, uint32_t(1)); }); });
(void)({ const Value t43850 = c2_25191; ({ const Value t43851[] = {get(q2_25299, NM(91), SITE(27793)), Value(mid6_25304), Value((base11_25216 + 14.0))}; invoke(t43850, NM(33), SITE(27794), t43851, uint32_t(3)); }); });
}
}
(void)({ const Value t43852[] = {c2_25191, get(q2_25299, NM(91), SITE(27795)), Value(mid6_25304), (truthy(air_25213) ? Value((base11_25216 + 14.0)) : add(y_25196, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t43852, uint32_t(5)); });
if (((!truthy(air_25213) && !truthy(get(q2_25299, NM(1622), SITE(27796)))) && ((py2_25301 - num(y_25196)) > 20.0))) {
{
(void)({ const Value t43853 = get(G.C_30, NM(1621), SITE(27797)); set(c2_25191, NM(27), t43853, SITE(27798)); t43853; });
(void)({ const Value t43854 = c2_25191; ({ const Value t43855[] = {p_25300, add(y_25196, Value(14.0)), Value(1.0), Value(((py2_25301 - num(y_25196)) - 17.0))}; invoke(t43854, NM(46), SITE(27799), t43855, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t43856 = 1.0; set(c2_25191, NM(30), Value(t43856), SITE(27800)); t43856; });
}
}
double mile2_25241 = (equal(get(st6_25194, NM(1077), SITE(27801)), TX(1106)) ? 1609.344 : 1000.0);
(void)({ const Value t43858 = ({ const Value t43857[] = {Value(11.0)}; call(G.F_31, undefined, t43857, uint32_t(1)); }); set(c2_25191, NM(26), t43858, SITE(27802)); t43858; });
(void)({ const Value t43859 = TX(11); set(c2_25191, NM(31), t43859, SITE(27803)); t43859; });
{ double q2_25305 = 0.0;
for (; ({ double t43861 = (q2_25305 * mile2_25241); (t43861 < (num(b_25201) - num(get(st6_25194, NM(103), SITE(27804))))); }); (q2_25305 = (q2_25305 + 1.0))) {
{
Value p_25306 = f2700(({ Value t43862 = get(st6_25194, NM(103), SITE(27805)); add(t43862, Value((q2_25305 * mile2_25241))); }), x_25195, a2_25200, b_25201, w_25197); bool big4_25307 = (Jmod(q2_25305, 5.0) == 0.0);
(void)({ const Value t43863 = (truthy(air_25213) ? soft9_25214 : (big4_25307 ? get(G.C_30, NM(215), SITE(27806)) : get(G.C_30, NM(1621), SITE(27807)))); set(c2_25191, NM(27), t43863, SITE(27808)); t43863; });
(void)({ const Value t43864 = c2_25191; ({ const Value t43865[] = {p_25306, Value(base11_25216), Value(1.0), Value((big4_25307 ? 5.0 : 3.0))}; invoke(t43864, NM(46), SITE(27809), t43865, uint32_t(4)); }); });
if (truthy(({ const Value t43867 = ({ const bool t43866 = big4_25307; !t43866 ? Value(t43866) : Value(q2_25305); }); !truthy(t43867) ? t43867 : Value(less(p_25306, Value((num(add(x_25195, w_25197)) - 14.0)), 0)); }))) {
{
Value say6_25308 = ({ double t43868 = q2_25305; add(Value(t43868), ((q2_25305 == 5.0) ? (equal(get(st6_25194, NM(1077), SITE(27810)), TX(1106)) ? TX(2035) : TX(2036)) : TX(2))); }); double half6_25309 = (num(get(({ const Value t43869 = c2_25191; ({ const Value t43870[] = {say6_25308}; invoke(t43869, NM(28), SITE(27811), t43870, uint32_t(1)); }); }), NM(29), SITE(27812))) / 2.0);
(void)({ const Value t43873 = ({ const Value t43871 = below5_25229; ({ const Value t43872[] = {Value(function(w2719, "", 2, {p_25306, Value(half6_25309), air_25213}, 2)), Value(1.0)}; invoke(t43871, NM(132), SITE(27813), t43872, uint32_t(2)); }); }); set(c2_25191, NM(30), t43873, SITE(27814)); t43873; });
if (less(get(c2_25191, NM(30), SITE(27815)), Value(0.01), 1)) {
{
if (truthy(air_25213)) {
{
(void)({ const Value t43874 = get(G.C_30, NM(39), SITE(27816)); set(c2_25191, NM(27), t43874, SITE(27817)); t43874; });
(void)({ const Value t43875 = c2_25191; ({ const Value t43876[] = {say6_25308, p_25306, Value((base11_25216 + 14.0))}; invoke(t43875, NM(33), SITE(27818), t43876, uint32_t(3)); }); });
}
}
(void)({ const Value t43877[] = {c2_25191, say6_25308, p_25306, Value((base11_25216 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t43877, uint32_t(5)); });
}
}
(void)({ const double t43878 = 1.0; set(c2_25191, NM(30), Value(t43878), SITE(27819)); t43878; });
}
}
}
} }
(void)({ const Value t43880 = ({ const Value t43879[] = {Value(11.0)}; call(G.F_31, undefined, t43879, uint32_t(1)); }); set(c2_25191, NM(26), t43880, SITE(27820)); t43880; });
(void)({ const Value t43881 = get(G.C_30, NM(32), SITE(27821)); set(c2_25191, NM(27), t43881, SITE(27822)); t43881; });

{ double i_25313 = i0_25204;
for (; (i_25313 <= i1_25205); (i_25313 = (i_25313 + 1.0))) {
{
double g_25314 = f2720(i_25313, D11_25202, H7_25207, i0_25204, R6_25203); Value p_25315 = f2700(Value((i_25313 * D11_25202)), x_25195, a2_25200, b_25201, w_25197);
if ((((g_25314 <= 0.035) || less(p_25315, x_25195, 0)) || less(p_25315, add(x_25195, w_25197), 1))) {
continue;
}
bool top3_25316 = true;
{ double k_25317 = 1.0;
for (; ((k_25317 < R6_25203) && top3_25316); (k_25317 = (k_25317 + 1.0))) {
(void)(top3_25316 = ((g_25314 > f2720(({ double t43884 = i_25313; (t43884 - k_25317); }), D11_25202, H7_25207, i0_25204, R6_25203)) && (g_25314 >= f2720(({ double t43885 = i_25313; (t43885 + k_25317); }), D11_25202, H7_25207, i0_25204, R6_25203))));
} }
if (top3_25316) {
{
Value say6_25318 = add(({ const Value t43886 = Value((g_25314 * 100.0)); ({ const Value t43887[] = {Value(0.0)}; invoke(t43886, NM(437), SITE(27823), t43887, uint32_t(1)); }); }), TX(2072)); double ly2_25319 = Jmin((base11_25216 - 4.0), (f2701(f2698(i_25313, H7_25207, i0_25204, R6_25203), base11_25216, lo_25211, span7_25215, h4_25198, air_25213) + 13.0)); double half6_25320 = ({ double t43890 = (num(get(({ const Value t43888 = c2_25191; ({ const Value t43889[] = {say6_25318}; invoke(t43888, NM(28), SITE(27824), t43889, uint32_t(1)); }); }), NM(29), SITE(27825))) / 2.0); (t43890 + (truthy(air_25213) ? 5.0 : 0.0)); }); Value m3_25322 = (!truthy(f2721(add(p_25315, Value(12.0)), signs_25240, half6_25320)) ? add(p_25315, Value(12.0)) : Value((!truthy(f2721(Value((num(p_25315) - 12.0)), signs_25240, half6_25320)) ? (num(p_25315) - 12.0) : 0.0)));
if (((!truthy(m3_25322) || less(Value((num(m3_25322) - half6_25320)), x_25195, 0)) || ({ Value t43891 = add(m3_25322, Value(half6_25320)); less(t43891, add(x_25195, w_25197), 1); }))) {
continue;
}
(void)({ const double t43900 = ({ double t43899 = ({ double t43897 = ({ Value t43894 = f2702(p_25315, x_25195, w_25197); Value t43895 = ({ const Value t43892[] = {Value((((num(add(x_25195, w_25197)) - num(m3_25322)) - half6_25320) / 5.0))}; call(G.clamp4_264, undefined, t43892, uint32_t(1)); }); Jmin(Jmin(num(t43894), num(t43895)), num(({ const Value t43893[] = {Value((((num(m3_25322) - half6_25320) - num(x_25195)) / 5.0))}; call(G.clamp4_264, undefined, t43893, uint32_t(1)); }))); }); (t43897 * (({ double t43896 = (i_25313 * D11_25202); less(Value(t43896), get(st6_25194, NM(103), SITE(27826)), 0); }) ? 0.5 : 1.0)); }); (t43899 * num(({ double t43898 = (num(m3_25322) - half6_25320); f2709(t43898, (ly2_25319 - 9.0), add(m3_25322, Value(half6_25320)), (ly2_25319 + 1.0), ax2_25227, ay2_25228); }))); }); set(c2_25191, NM(30), Value(t43900), SITE(27827)); t43900; });
if (less(get(c2_25191, NM(30), SITE(27828)), Value(0.01), 1)) {
{
if (truthy(air_25213)) {
{
double L__25325 = (num(m3_25322) - half6_25320);
(void)({ const Value t43901 = get(G.C_30, NM(32), SITE(27829)); set(c2_25191, NM(27), t43901, SITE(27830)); t43901; });
(void)({ const Value t43902 = c2_25191; invoke(t43902, NM(119), SITE(27831), nullptr, uint32_t(0)); });
(void)({ const Value t43903 = c2_25191; ({ const Value t43904[] = {Value(L__25325), Value(ly2_25319)}; invoke(t43903, NM(326), SITE(27832), t43904, uint32_t(2)); }); });
(void)({ const Value t43905 = c2_25191; ({ const Value t43906[] = {Value((L__25325 + 8.0)), Value(ly2_25319)}; invoke(t43905, NM(276), SITE(27833), t43906, uint32_t(2)); }); });
(void)({ const Value t43907 = c2_25191; ({ const Value t43908[] = {Value((L__25325 + 8.0)), Value((ly2_25319 - 7.0))}; invoke(t43907, NM(276), SITE(27834), t43908, uint32_t(2)); }); });
(void)({ const Value t43909 = c2_25191; invoke(t43909, NM(277), SITE(27835), nullptr, uint32_t(0)); });
(void)({ const Value t43910 = c2_25191; invoke(t43910, NM(204), SITE(27836), nullptr, uint32_t(0)); });
(void)({ const Value t43911 = get(G.C_30, NM(39), SITE(27837)); set(c2_25191, NM(27), t43911, SITE(27838)); t43911; });
(void)({ const Value t43912[] = {c2_25191, say6_25318, add(m3_25322, Value(5.0)), Value(ly2_25319), Value(2.0)}; call(G.ink_55, undefined, t43912, uint32_t(5)); });
}
} else {
(void)({ const Value t43913 = c2_25191; ({ const Value t43914[] = {say6_25318, m3_25322, Value(ly2_25319)}; invoke(t43913, NM(33), SITE(27839), t43914, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t43915 = 1.0; set(c2_25191, NM(30), Value(t43915), SITE(27840)); t43915; });
(void)({ const Value t43916 = get(G.C_30, NM(1627), SITE(27841)); set(c2_25191, NM(27), t43916, SITE(27842)); t43916; });
(void)({ const Value t43917 = c2_25191; invoke(t43917, NM(119), SITE(27843), nullptr, uint32_t(0)); });
(void)({ const Value t43918 = c2_25191; ({ const Value t43919[] = {ax2_25227, Value((ay2_25228 - 1.0))}; invoke(t43918, NM(326), SITE(27844), t43919, uint32_t(2)); }); });
(void)({ const Value t43920 = c2_25191; ({ const Value t43921[] = {Value((num(ax2_25227) - 4.0)), Value((ay2_25228 - 8.0))}; invoke(t43920, NM(276), SITE(27845), t43921, uint32_t(2)); }); });
(void)({ const Value t43922 = c2_25191; ({ const Value t43923[] = {add(ax2_25227, Value(4.0)), Value((ay2_25228 - 8.0))}; invoke(t43922, NM(276), SITE(27846), t43923, uint32_t(2)); }); });
(void)({ const Value t43924 = c2_25191; invoke(t43924, NM(204), SITE(27847), nullptr, uint32_t(0)); });
(void)({ const Value t43925 = c2_25191; invoke(t43925, NM(40), SITE(27848), nullptr, uint32_t(0)); });
return undefined;
}
// at19 86571
Value f2698(double i_25243, Value H7_25207, double i0_25204, double R6_25203) { 
return element(H7_25207, ((i_25243 - i0_25204) + R6_25203));
}
// function 86584
Value w2704(const Call& c) { (void)c;   const Value c2_25191 = c.fn->held_()[0]; const Value x_25195 = c.fn->held_()[1]; const double a2_25200 = num(c.fn->held_()[2]); const Value b_25201 = c.fn->held_()[3]; const Value w_25197 = c.fn->held_()[4]; const double base11_25216 = num(c.fn->held_()[5]); Box* lo_25211 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25215 = num(c.fn->held_()[7]); const Value h4_25198 = c.fn->held_()[8]; const Value air_25213 = c.fn->held_()[9];  Value q2_25252 = c[0]; Value i_25253 = c[1]; 
return ({ const Value t43934 = c2_25191; const Value t43935 = element(t43934, (truthy(i_25253) ? TX(257) : TX(258))); ({ const Value t43936[] = {f2700(element(q2_25252, 0.0), x_25195, a2_25200, b_25201, w_25197), Value(f2701(element(q2_25252, 1.0), base11_25216, lo_25211, span7_25215, h4_25198, air_25213))}; call(t43935, t43934, t43936, uint32_t(2)); }); });
}
// lit 88331
Value w2743(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25435 = c.fn->held_()[0];   
return ({ const Value t44291 = K2_25435; ({ const Value t44292[] = {G.WARM4_1157, Value(0.0)}; invoke(t44291, NM(555), SITE(28092), t44292, uint32_t(2)); }); });
}
// X 91258
Value w2816(const Call& c) { (void)c;   const Value P15_25868 = c.fn->held_()[0];  Value q2_25906 = c[0]; 
return ({ const Value t45377 = P15_25868; ({ const Value t45378[] = {q2_25906}; invoke(t45377, NM(477), SITE(28753), t45378, uint32_t(1)); }); });
}
// function 92243
Value w2898(const Call& c) { (void)c;     Value v_26465 = c[0]; 
return Value((num(v_26465) * 0.8));
}
// camping 98541
Value f2992(Value K2_27156, Value X_27157, Value z_27158, Value i_27159, Value T6_27160) { Globals& G = *now_; 
Value P15_27161 = ({ const Value t47925[] = {K2_27156, X_27157, z_27158}; call(G.spot_3091, undefined, t47925, uint32_t(3)); }); Value Q6_27162 = Value(function(w2993, "Q6", 1, {K2_27156, X_27157, z_27158}, 2)); Value wood5_27163 = ({ const Value t47926 = T6_27160; ({ const Value t47927[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t47926, NM(204), SITE(30273), t47927, uint32_t(1)); }); }); bool big4_27164 = less(({ const Value t47928[] = {i_27159, Value(5.0)}; call(G.hash_268, undefined, t47928, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t47929 = add(X_27157, Value(9.0)); Value t47930 = add(z_27158, Value(1.5)); f2980(K2_27156, TX(2167), t47929, t47930, Value(7.0), i_27159, Value(function(w2994, "", 1, {T6_27160}, 2)), undefined, undefined); });
(void)({ const Value t47931 = K2_27156; ({ const Value t47932[] = {made(SHAPE(520), {(big4_27164 ? TX(2168) : TX(2169)), X_27157, Value(1.0), Value(0.0), Value(5.2), (big4_27164 ? TX(820) : TX(2170)), Value(0.0), Value(1.0), Value(true)}), z_27158, Value(function(w2995, "", 1, {z_27158, K2_27156}, 2))}; invoke(t47931, NM(1596), SITE(30274), t47932, uint32_t(3)); }); });
(void)({ const Value t47933 = P15_27161; ({ const Value t47934[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t47935 = T6_27160; ({ const Value t47936[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t47935, NM(204), SITE(30275), t47936, uint32_t(1)); }); })}; invoke(t47933, NM(562), SITE(30276), t47934, uint32_t(2)); }); });
(void)({ const Value t47937 = P15_27161; ({ const Value t47938[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27163, Value(1.3)}; invoke(t47937, NM(210), SITE(30277), t47938, uint32_t(3)); }); });
for (Walk t47939(listed({Value((-3.9)), Value((-2.9))})); t47939.next();) { Value a2_27169 = t47939.now();
(void)({ const Value t47940 = P15_27161; ({ const Value t47941[] = {listed({listed({listed({Value((num(a2_27169) - 0.25)), Value(0.0)}), listed({add(a2_27169, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27169) - 0.3)), Value(0.5)}), listed({Value((num(a2_27169) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27169, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27169) - 0.22)), Value(0.46)})})}), get(T6_27160, NM(190), SITE(30278)), Value(1.1)}; invoke(t47940, NM(210), SITE(30279), t47941, uint32_t(3)); }); });
}
Value nite_27165 = ({ const Value t47942[] = {K2_27156, i_27159}; call(G.lamp4_3081, undefined, t47942, uint32_t(2)); });
(void)({ const Value t47943[] = {K2_27156, nite_27165, Value(function(w2996, "", 0, {K2_27156, P15_27161, X_27157, z_27158, i_27159}, 2))}; call(G.show_3082, undefined, t47943, uint32_t(3)); });
(void)({ const Value t47944[] = {K2_27156, Value((1.0 - num(nite_27165))), Value(function(w2997, "", 0, {K2_27156, X_27157, z_27158, i_27159}, 2))}; call(G.show_3082, undefined, t47944, uint32_t(3)); });
(void)({ Q6_27162; undefined; });
return undefined;
}
// G22 99562
double f3029(double n3_27404, double a2_27405, Value world_27380) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48546[] = {get(world_27380, NM(492), SITE(30640)), Value((1821.0 + n3_27404)), Value((a2_27405 * 1.7))}; call(G.noise_269, undefined, t48546, uint32_t(3)); })));
}
// karst 101086
Value f3091(Value K2_27838, Value n3_27839, Value z_27840, Value i0_27841, Value N8_27842, Value x02_27843, Value dx_27844, Value SP_27845, Value Y_27846, bool isles2_27847, Value stacks2_27848) { Globals& G = *now_; 
const Value t49352 = listOf((truthy(stacks2_27848) ? element(G.STACKS_3212, z_27840) : element(G.KARST_3210, z_27840))); Value G22_27849 = element(t49352, 0.0); Value p_27850 = element(t49352, 1.0); Value lo_27851 = element(t49352, 2.0); Value hi_27852 = element(t49352, 3.0); Value sd_27853 = get(get(K2_27838, NM(500), SITE(31153)), NM(492), SITE(31154)); double m3_27854 = ({ Value t49353 = get(K2_27838, NM(116), SITE(31155)); (num(t49353) / num(add(z_27840, get(K2_27838, NM(587), SITE(31156))))); }); Value sun_27855 = ({ const Value t49354[] = {K2_27838}; call(G.sunSide_1153, undefined, t49354, uint32_t(1)); }); Value l_27856 = Value(array());
{ Box* i_27857 = box(Value((std::floor(((num(i0_27841) * num(dx_27844)) / num(G22_27849))) - 1.0)));
for (bool t49355 = false;; t49355 = true) { if (t49355) { i_27857 = box(i_27857->v); (i_27857->v = Value((num(i_27857->v) + 1.0)));
 } if (!({ Value t49356 = i_27857->v; less(t49356, Value((std::ceil(((num(add(i0_27841, N8_27842)) * num(dx_27844)) / num(G22_27849))) + 1.0)), 2); })) break;
{
Value r4_27858 = Value(function(w3092, "r4", 1, {sd_27853, n3_27839, Value(reinterpret_cast<uint64_t>(i_27857), 0)}, 2)); double X_27859 = (num(({ Value t49357 = add(i_27857->v, Value(0.1)); add(t49357, Value((0.8 * num(f3092(Value(1.0), sd_27853, n3_27839, i_27857))))); })) * num(G22_27849)); Value a2_27860 = ({ const Value t49358 = get(K2_27838, NM(500), SITE(31157)); ({ const Value t49359[] = {Value(X_27859), Value(function(w3093, "", 1, {stacks2_27848, Value(isles2_27847)}, 2))}; invoke(t49358, NM(267), SITE(31158), t49359, uint32_t(2)); }); });
if (((less(f3092(Value(0.0), sd_27853, n3_27839, i_27857), p_27850, 1) || less(a2_27860, Value((truthy(stacks2_27848) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_27848) ? less(({ const Value t49360[] = {sd_27853, Value(1911.0), add(Value((X_27859 / 2100.0)), z_27840)}; call(G.noise_269, undefined, t49360, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49361[] = {sd_27853, Value(X_27859), (isles2_27847 ? Value(0.62) : a2_27860)}; call(G.towering_3211, undefined, t49361, uint32_t(3)); }))))) {
continue;
}
double h4_27861 = ((num(({ const Value t49362[] = {lo_27851, hi_27852, Value(Jpow(num(f3092(Value(3.0), sd_27853, n3_27839, i_27857)), 1.5))}; call(G.mix3_265, undefined, t49362, uint32_t(3)); })) * m3_27854) * (isles2_27847 ? 0.8 : 1.0)); Value x_27862 = ({ const Value t49363 = K2_27838; ({ const Value t49364[] = {Value(X_27859), z_27840}; invoke(t49363, NM(592), SITE(31159), t49364, uint32_t(2)); }); }); Value y_27863 = (isles2_27847 ? add(({ const Value t49365 = K2_27838; ({ const Value t49366[] = {Value(0.0), z_27840}; invoke(t49365, NM(593), SITE(31160), t49366, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_27846, ({ const Value t49367[] = {Value(Jround(((num(x_27862) - num(x02_27843)) / num(SP_27845)))), Value(0.0), Value((num(N8_27842) - 1.0))}; call(G.clamp4_264, undefined, t49367, uint32_t(3)); })), Value(1.6)));
if ((less(x_27862, Value((num(get(get(K2_27838, NM(476), SITE(31161)), NM(7), SITE(31162))) - (h4_27861 * 1.5))), 0) || less(x_27862, add(get(K2_27838, NM(595), SITE(31163)), Value((h4_27861 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49368 = l_27856; ({ const Value t49369[] = {listed({x_27862, y_27863, Value(h4_27861), i_27857->v, r4_27858})}; invoke(t49368, NM(2), SITE(31164), t49369, uint32_t(1)); }); });
if (less(f3092(Value(6.0), sd_27853, n3_27839, i_27857), Value(0.5), 0)) {
(void)({ const Value t49370 = l_27856; ({ const Value t49371[] = {listed({add(x_27862, Value(({ double t49372 = (h4_27861 * (less(f3092(Value(7.0), sd_27853, n3_27839, i_27857), Value(0.5), 0) ? (-1.0) : 1.0)); (t49372 * (0.5 + (0.3 * num(f3092(Value(8.0), sd_27853, n3_27839, i_27857))))); }))), y_27863, Value((h4_27861 * (0.42 + (0.3 * num(f3092(Value(9.0), sd_27853, n3_27839, i_27857)))))), add(i_27857->v, Value(5000.0)), r4_27858})}; invoke(t49370, NM(2), SITE(31165), t49371, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49373 = l_27856; ({ const Value t49374[] = {Value(function(w3094, "", 2, {}, 2))}; invoke(t49373, NM(78), SITE(31166), t49374, uint32_t(1)); }); });
for (Walk t49375(l_27856); t49375.next();) { const Value t49376 = listOf(t49375.now()); Value x_27868 = element(t49376, 0.0); Value y_27869 = element(t49376, 1.0); Value h4_27870 = element(t49376, 2.0); Value i_27871 = element(t49376, 3.0); Value r4_27872 = element(t49376, 4.0);
{
(void)({ double t49379 = (num(h4_27870) * num(({ const Value t49377[] = {Value(0.55), Value(1.25), ({ const Value t49378[] = {i_27871, Value(4.0)}; call(G.hash_268, undefined, t49378, uint32_t(2)); })}; call(G.mix3_265, undefined, t49377, uint32_t(3)); }))); f3084(K2_27838, x_27868, y_27869, t49379, h4_27870, made(SHAPE(529), {add(Value((num(i_27871) * 31.0)), n3_27839), z_27840, sun_27855, Value(isles2_27847)})); });
if (isles2_27847) {
{
(void)({ Value t49385 = get(K2_27838, NM(186), SITE(31173)); ({ const Value t49384 = ({ const Value t49380 = K2_27838; ({ const Value t49381[] = {({ const Value t49382 = K2_27838; ({ const Value t49383[] = {get(get(K2_27838, NM(207), SITE(31167)), NM(49), SITE(31168)), G.WHITE14_3164, Value((0.5 * num(get(get(K2_27838, NM(207), SITE(31169)), NM(576), SITE(31170)))))}; invoke(t49382, NM(556), SITE(31171), t49383, uint32_t(3)); }); }), Value(0.35)}; invoke(t49380, NM(555), SITE(31172), t49381, uint32_t(2)); }); }); set(t49385, NM(27), t49384, SITE(31174)); t49384; }); });
(void)({ const Value t49386 = get(K2_27838, NM(186), SITE(31175)); ({ const Value t49387[] = {Value((num(x_27868) - (num(h4_27870) * 0.5))), y_27869, h4_27870, Value(0.9)}; invoke(t49386, NM(46), SITE(31176), t49387, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// tar 101509
Value f3133(Value K2_28215) { Globals& G = *now_; 
const Value t50120 = K2_28215; needObject(t50120); Value c2_28216 = get(t50120, NM(186), SITE(31609)); Value L5_28217 = get(t50120, NM(207), SITE(31610)); Value css12_28218 = get(t50120, NM(555), SITE(31611)); Value mixc18_28219 = get(t50120, NM(556), SITE(31612)); Value world_28220 = get(t50120, NM(500), SITE(31613)); Value PX_28221 = get(t50120, NM(592), SITE(31614)); Value PY_28222 = get(t50120, NM(593), SITE(31615)); Value X0_28223 = get(t50120, NM(498), SITE(31616)); Value X1_28224 = get(t50120, NM(499), SITE(31617)); Value FARS2_28225 = get(t50120, NM(1593), SITE(31618)); Value f3_28226 = get(t50120, NM(116), SITE(31619)); Value dz_28227 = get(t50120, NM(587), SITE(31620)); Value here3_28228 = get(t50120, NM(501), SITE(31621)); Value sd_28229 = get(world_28220, NM(492), SITE(31622));
if (truthy(get(here3_28228, NM(720), SITE(31623)))) {
return undefined;
}
Value b0_28231 = f3134(get(K2_28215, NM(103), SITE(31624)), world_28220);
if (less(b0_28231, Value(0.05), 0)) {
return undefined;
}
Value fast_28232 = ({ const Value t50121[] = {Value((num(get(K2_28215, NM(645), SITE(31625))) / 1.3))}; call(G.clamp4_264, undefined, t50121, uint32_t(1)); }); double calm2_28233 = (1.0 - (0.8 * num(fast_28232))); double sm_28234 = (num(get(K2_28215, NM(645), SITE(31626))) * 0.45); Value wet7_28236 = get(here3_28228, NM(754), SITE(31627));
if (less(b0_28231, Value(0.25), 1)) {
for (Walk t50122(listed({listed({add(FARS2_28225, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50122.next();) { const Value t50123 = listOf(t50122.now()); Value z_28240 = element(t50123, 0.0); Value dir_28241 = element(t50123, 1.0); Value w_28242 = element(t50123, 2.0);
{
if (less(FARS2_28225, Value(40.0), 1)) {
break;
}
Value a2_28243 = Value(array()); double n0_28244 = std::floor((num(X0_28223) / 1.1)); double n12_28245 = std::ceil((num(X1_28224) / 1.1));
(void)({ const Value t50124 = c2_28216; invoke(t50124, NM(119), SITE(31628), nullptr, uint32_t(0)); });
{ double i_28246 = n0_28244;
for (; (i_28246 <= n12_28245); (i_28246 = (i_28246 + 1.0))) {
{
double X_28247 = (i_28246 * 1.1); double q2_28248 = (Jmax(0.0, ({ double t50129 = (num(w_28242) * num(f3134(Value(X_28247), world_28220))); (t50129 * ({ double t50128 = ((1.1 * num(({ const Value t50126[] = {sd_28229, Value(1320.0), Value(((X_28247 / 6.0) + (num(dir_28241) * 40.0)))}; call(G.noise_269, undefined, t50126, uint32_t(3)); }))) + 0.5); (t50128 + ((0.7 * num(({ const Value t50127[] = {sd_28229, Value(1321.0), Value((X_28247 / 1.7))}; call(G.noise_269, undefined, t50127, uint32_t(3)); }))) * calm2_28233)); })); })) * 1.7); double zz_28249 = (num(z_28240) - (num(dir_28241) * q2_28248));
(void)({ const Value t50130 = c2_28216; const Value t50131 = element(t50130, ((i_28246 > n0_28244) ? TX(257) : TX(258))); ({ const Value t50132[] = {({ const Value t50133[] = {Value(X_28247), Value(zz_28249)}; call(PX_28221, undefined, t50133, uint32_t(2)); }), ({ const Value t50134[] = {f3136(Value(X_28247), world_28220), Value(zz_28249)}; call(PY_28222, undefined, t50134, uint32_t(2)); })}; call(t50131, t50130, t50132, uint32_t(2)); }); });
(void)({ const Value t50135 = a2_28243; ({ const Value t50136[] = {Value(X_28247)}; invoke(t50135, NM(2), SITE(31629), t50136, uint32_t(1)); }); });
}
} }
for (Walk t50137(({ const Value t50138 = a2_28243; invoke(t50138, NM(59), SITE(31630), nullptr, uint32_t(0)); })); t50137.next();) { Value X_28250 = t50137.now();
(void)({ const Value t50139 = c2_28216; ({ const Value t50140[] = {({ const Value t50141[] = {X_28250, add(z_28240, Value((num(dir_28241) * 0.5)))}; call(PX_28221, undefined, t50141, uint32_t(2)); }), ({ const Value t50142[] = {f3136(X_28250, world_28220), add(z_28240, Value((num(dir_28241) * 0.5)))}; call(PY_28222, undefined, t50142, uint32_t(2)); })}; invoke(t50139, NM(276), SITE(31631), t50140, uint32_t(2)); }); });
}
(void)({ const Value t50143 = c2_28216; invoke(t50143, NM(277), SITE(31632), nullptr, uint32_t(0)); });
(void)({ const Value t50151 = ({ const Value t50144[] = {({ const Value t50145[] = {({ const Value t50146 = K2_28215; ({ const Value t50147[] = {({ const Value t50148 = L5_28217; ({ const Value t50149[] = {({ const Value t50150[] = {G.RUST3_3217, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28236)))}; call(mixc18_28219, undefined, t50150, uint32_t(3)); })}; invoke(t50148, NM(193), SITE(31633), t50149, uint32_t(1)); }); })}; invoke(t50146, NM(584), SITE(31634), t50147, uint32_t(1)); }); }), get(K2_28215, NM(640), SITE(31635)), Value(0.25)}; call(mixc18_28219, undefined, t50145, uint32_t(3)); })}; call(css12_28218, undefined, t50144, uint32_t(1)); }); set(c2_28216, NM(27), t50151, SITE(31636)); t50151; });
(void)({ const Value t50152 = c2_28216; invoke(t50152, NM(204), SITE(31637), nullptr, uint32_t(0)); });
if ((calm2_28233 > 0.4)) {
{
(void)({ const Value t50154 = ({ const Value t50153[] = {G.BLACK12_3166, Value((0.3 * calm2_28233))}; call(css12_28218, undefined, t50153, uint32_t(2)); }); set(c2_28216, NM(289), t50154, SITE(31638)); t50154; });
(void)({ const double t50155 = 0.7; set(c2_28216, NM(290), Value(t50155), SITE(31639)); t50155; });
(void)({ const Value t50156 = c2_28216; invoke(t50156, NM(291), SITE(31640), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28231, Value(0.5), 1) && (calm2_28233 > 0.35)) && less(FARS2_28225, Value(40.0), 0))) {
{
(void)({ const Value t50157 = c2_28216; invoke(t50157, NM(119), SITE(31641), nullptr, uint32_t(0)); });
{ double i_28251 = std::floor((num(X0_28223) / 1.3));
for (; ({ double t50159 = i_28251; (t50159 < (num(X1_28224) / 1.3)); }); (i_28251 = (i_28251 + 1.0))) {
{
if (({ Value t50161 = ({ const Value t50160[] = {sd_28229, Value(1350.0), Value(i_28251)}; call(G.hash_268, undefined, t50160, uint32_t(3)); }); less(t50161, Value((num(f3134(Value((i_28251 * 1.3)), world_28220)) * 0.5)), 1); })) {
continue;
}
double X_28252 = (num(({ double t50163 = i_28251; add(Value(t50163), ({ const Value t50162[] = {sd_28229, Value(1351.0), Value(i_28251)}; call(G.hash_268, undefined, t50162, uint32_t(3)); })); })) * 1.3); double z_28253 = ({ double t50165 = (num(FARS2_28225) - 0.1); (t50165 - (0.7 * num(({ const Value t50164[] = {sd_28229, Value(1352.0), Value(i_28251)}; call(G.hash_268, undefined, t50164, uint32_t(3)); })))); }); double m3_28254 = (num(f3_28226) / num(add(Value(z_28253), dz_28227))); Value x_28255 = ({ const Value t50166[] = {Value(X_28252), Value(z_28253)}; call(PX_28221, undefined, t50166, uint32_t(2)); }); Value y_28256 = ({ const Value t50167[] = {f3136(Value(X_28252), world_28220), Value(z_28253)}; call(PY_28222, undefined, t50167, uint32_t(2)); }); double t_28257 = ((0.12 + (0.4 * num(({ const Value t50168[] = {sd_28229, Value(1353.0), Value(i_28251)}; call(G.hash_268, undefined, t50168, uint32_t(3)); })))) * m3_28254);
{ double e_28258 = (-2.0);
for (; (e_28258 < 3.0); (e_28258 = (e_28258 + 1.0))) {
{
(void)({ const Value t50170 = c2_28216; ({ const Value t50171[] = {x_28255, y_28256}; invoke(t50170, NM(326), SITE(31642), t50171, uint32_t(2)); }); });
(void)({ const Value t50172 = c2_28216; ({ const Value t50173[] = {add(x_28255, Value((e_28258 * 1.2))), Value((num(y_28256) - (t_28257 * 0.7))), ({ Value t50175 = add(x_28255, Value((e_28258 * 2.4))); add(t50175, Value((std::sin(({ double t50174 = (num(get(K2_28215, NM(502), SITE(31643))) * 1.4); (t50174 + i_28251); })) * 0.5))); }), Value((num(y_28256) - (t_28257 * (1.0 - (0.1 * std::fabs(e_28258))))))}; invoke(t50172, NM(327), SITE(31644), t50173, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50180 = ({ const Value t50176[] = {({ const Value t50177[] = {({ const Value t50178 = L5_28217; ({ const Value t50179[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50178, NM(193), SITE(31645), t50179, uint32_t(1)); }); }), get(L5_28217, NM(104), SITE(31646)), Value(0.1)}; call(mixc18_28219, undefined, t50177, uint32_t(3)); }), Value((0.9 * calm2_28233))}; call(css12_28218, undefined, t50176, uint32_t(2)); }); set(c2_28216, NM(289), t50180, SITE(31647)); t50180; });
(void)({ const double t50181 = 1.0; set(c2_28216, NM(290), Value(t50181), SITE(31648)); t50181; });
(void)({ const Value t50182 = c2_28216; invoke(t50182, NM(291), SITE(31649), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3133(const Call& c) { (void)c;  return Value(f3133(c[0])); }
// h4 103421
Value f3166(double X_28561, Value dx_28545, Value i0_28542, Value N8_28543, Value Y_28547) { Globals& G = *now_; 
Value u_28562 = ({ const Value t51012[] = {Value(((X_28561 / num(dx_28545)) - num(i0_28542))), Value(0.0), Value((num(N8_28543) - 1.001))}; call(G.clamp4_264, undefined, t51012, uint32_t(3)); }); double j_28563 = double(i32(num(u_28562)) | i32(0.0));
return ({ const Value t51013[] = {element(Y_28547, j_28563), element(Y_28547, (j_28563 + 1.0)), Value((num(u_28562) - j_28563))}; call(G.mix3_265, undefined, t51013, uint32_t(3)); });
}
// state4 111801
Value f3328(double X_30097, Value sd_30086, Value n3_30068, Value F6_30085) { Globals& G = *now_; 
return ({ const Value t54127[] = {sd_30086, add(Value(1760.0), n3_30068), Value(std::floor((X_30097 / num(F6_30085))))}; call(G.hash_268, undefined, t54127, uint32_t(3)); });
}
// function 117364
Value w3480(const Call& c) { (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; const double S44_31157 = num(c.fn->held_()[2]); const Value st6_31143 = c.fn->held_()[3];   
return f3448(K2_31141, Q6_31142, 45.2, (-1.25), 7.0, (0.55 * S44_31157), 2.0, st6_31143);
}
// function 117481
Value w3510(const Call& c) { (void)c;   const Value K2_31320 = c.fn->held_()[0]; const Value Q6_31321 = c.fn->held_()[1];   
return f3520(K2_31320, Q6_31321, 51.4, (-1.0), 3.6, 96.0);
}
// function 118076
Value w3561(const Call& c) { (void)c;   const Value c2_31726 = c.fn->held_()[0];  Value q2_31751 = c[0]; Value i_31752 = c[1]; 
return ({ const Value t58218 = c2_31726; const Value t58219 = element(t58218, (truthy(i_31752) ? TX(257) : TX(258))); ({ const Value t58220[] = {element(q2_31751, 0.0), element(q2_31751, 1.0)}; call(t58219, t58218, t58220, uint32_t(2)); }); });
}
// streetPieces 118362
Value f3594(Value K2_31959) { Globals& G = *now_; 
Value out10_31960 = Value(array()); const Value t58687 = K2_31959; needObject(t58687); Value X0_31961 = get(t58687, NM(498), SITE(36603)); Value X1_31962 = get(t58687, NM(499), SITE(36604)); Value world_31963 = get(t58687, NM(500), SITE(36605));
Value t_31965 = ({ const Value t58688[] = {world_31963, get(K2_31959, NM(103), SITE(36606))}; call(G.underAt_3606, undefined, t58688, uint32_t(2)); });
if (truthy(t_31965)) {
{
for (Walk t58689(get(t_31965, NM(102), SITE(36607))); t58689.next();) { Value h4_31968 = t58689.now();
if ((less(get(h4_31968, NM(129), SITE(36608)), X0_31961, 1) && less(get(h4_31968, NM(60), SITE(36609)), X1_31962, 0))) {
(void)f3595(({ const Value t58690[] = {world_31963, h4_31968}; call(G.hallPlace_3688, undefined, t58690, uint32_t(2)); }), X0_31961, X1_31962, world_31963, out10_31960, K2_31959);
}
}
}
}
for (Walk t58691(({ const Value t58692[] = {world_31963, X0_31961, X1_31962}; call(G.domesNear_3617, undefined, t58692, uint32_t(3)); })); t58691.next();) { Value d_31969 = t58691.now();
(void)f3595(({ const Value t58693[] = {world_31963, d_31969}; call(G.domePlace_3689, undefined, t58693, uint32_t(2)); }), X0_31961, X1_31962, world_31963, out10_31960, K2_31959);
}
return out10_31960;
}
// function 122650
Value w3788(const Call& c) { (void)c;     Value q2_33503 = c[0]; 
return Value((equal(get(q2_33503, NM(83), SITE(38516)), TX(616)) && less(get(q2_33503, NM(493), SITE(38517)), Value(90.0), 0)));
}
// function 124852
Value w3989(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34979 = num(c.fn->held_()[0]); const Value wheel6_34984 = c.fn->held_()[1]; const double h4_34980 = num(c.fn->held_()[2]);  Value e_34985 = c[0]; 
return listed({listed({Value((a2_34979 - (0.5 * std::cos(num(add(wheel6_34984, Value(((num(e_34985) * G.TAU54_3883) / 6.0)))))))), Value(((h4_34980 + 0.3) - (0.5 * std::sin(num(add(wheel6_34984, Value(((num(e_34985) * G.TAU54_3883) / 6.0))))))))}), listed({Value((a2_34979 + (0.5 * std::cos(num(add(wheel6_34984, Value(((num(e_34985) * G.TAU54_3883) / 6.0)))))))), Value(((h4_34980 + 0.3) + (0.5 * std::sin(num(add(wheel6_34984, Value(((num(e_34985) * G.TAU54_3883) / 6.0))))))))})});
}
// rows5 129071
Value f4030(Value sc_35366, Value X_35367, Value z_35368, Value n3_35369, Value side8_35370) { Globals& G = *now_; 
Value w_35371 = get(sc_35366, NM(4), SITE(40915)); Value id_35372 = get(get(w_35371, NM(104), SITE(40916)), NM(80), SITE(40917)); Value sd_35373 = get(w_35371, NM(492), SITE(40918)); double o_35374 = (less(side8_35370, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35375 = element(G.Z4_4160, n3_35369);
if (((!equal(id_35372, TX(560)) && !equal(id_35372, TX(509))) || less(Q6_35375, Value(3600.0), 1))) {
return null;
}
if (equal(id_35372, TX(560))) {
{
if ((less(Q6_35375, Value(900.0), 1) || less(Q6_35375, Value(68.0), 0))) {
return null;
}
Value a2_35379 = ({ const Value t66719 = w_35371; ({ const Value t66720[] = {X_35367, Value(function(w4031, "", 1, {}, 2))}; invoke(t66719, NM(267), SITE(40919), t66720, uint32_t(2)); }); });
if ((less(a2_35379, Value(0.5), 0) || less(({ const Value t66721[] = {({ Value t66724 = ({ const Value t66722[] = {sd_35373, add(Value(3500.0), n3_35369), Value(({ Value t66723 = add(X_35367, Value(o_35374)); (num(t66723) / (90.0 + (num(Q6_35375) * 0.5))); }))}; call(G.noise_269, undefined, t66722, uint32_t(3)); }); add(t66724, Value((num(a2_35379) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66721, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35380 = get(sc_35366, NM(614), SITE(40920)); double f3_35381 = ({ Value t66727 = ({ const Value t66725[] = {d_35380, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66725, uint32_t(3)); }); (num(t66727) * (1.0 - num(({ const Value t66726[] = {d_35380, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66726, uint32_t(3)); })))); });
return made(SHAPE(650), {f1150(({ const Value t66728[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35381))}; call(G.mixc6_4162, undefined, t66728, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35375) / 90.0))), add(Value(10.0), n3_35369)});
}
}
if (less(({ const Value t66729 = w_35371; ({ const Value t66730[] = {X_35367, Value(function(w4032, "", 1, {}, 2))}; invoke(t66729, NM(267), SITE(40921), t66730, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35376 = less(({ const Value t66731 = w_35371; ({ const Value t66732[] = {X_35367, Value(function(w4033, "", 1, {}, 2))}; invoke(t66731, NM(267), SITE(40922), t66732, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66733[] = {sd_35373, Value(1950.0), Value(({ double t66735 = ({ Value t66734 = add(X_35367, Value(o_35374)); (num(t66734) / num(add(Value(700.0), Q6_35375))); }); (t66735 + (num(n3_35369) * 1.7)); }))}; call(G.noise_269, undefined, t66733, uint32_t(3)); }), Value((tea2_35376 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35377 = (tea2_35376 ? TX(1289) : element(f3073(get(sc_35366, NM(614), SITE(40923)), Value(1.0)), 0.0)); Value c2_35378 = (equal(k_35377, TX(1289)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35377, TX(496)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35377, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35377, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35377, TX(2180)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35375, Value(150.0), 0) && !tea2_35376) ? made(SHAPE(651), {c2_35378, Value(1.0), Value(1.0), add(Value(30.0), n3_35369)}) : made(SHAPE(652), {c2_35378, Value(1.0), Value((num(element(G.RISE3_4169, Q6_35375)) * (tea2_35376 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35369)}));
}
// function 129125
Value w4042(const Call& c) { (void)c;   const Value kind3_35431 = c.fn->held_()[0];  Value q2_35447 = c[0]; 
return ({ const Value t66820 = element(q2_35447, kind3_35431); truthy(t66820) ? t66820 : Value(0.0); });
}
// corner5 129487
Value f4099(Value t_35890, Value k_35891, Value L5_35831, Value m3_35886) { 
bool out__35892 = (equal(k_35891, TX(275)) || equal(k_35891, TX(2563))); Value c2_35893 = (equal(element(k_35891, 0.0), TX(2562)) ? get(t_35890, NM(522), SITE(41322)) : get(t_35890, NM(1791), SITE(41323)));
(void)({ const Value t67396 = L5_35831; ({ const Value t67397[] = {element(t_35890, k_35891), c2_35893, Value(0.0), Value(({ double t67398 = Jmod(num(get(t_35890, NM(477), SITE(41324))), 4000.0); (t67398 + (equal(k_35891, TX(275)) ? (-9.0) : (equal(k_35891, TX(2562)) ? (-4.0) : (equal(k_35891, TX(246)) ? 4.0 : 9.0)))); })), get(t_35890, NM(493), SITE(41325)), m3_35886, Value((out__35892 ? 0.06 : 1.0))}; invoke(t67396, NM(716), SITE(41326), t67397, uint32_t(7)); }); });
return undefined;
}
// function 130032
Value w4206(const Call& c) { (void)c;   const Value L5_36420 = c.fn->held_()[0]; const Value w_36437 = c.fn->held_()[1];  Value v_36461 = c[0]; Value n3_36462 = c[1]; 
return ({ const Value t68439 = L5_36420; ({ const Value t68440[] = {element(v_36461, 0.0), element(v_36461, 1.0), Value(0.0), element(element(w_36437, n3_36462), 0.0), element(element(w_36437, n3_36462), 1.0)}; invoke(t68439, NM(716), SITE(42213), t68440, uint32_t(5)); }); });
}
// function 130167
Value w4218(const Call& c) { (void)c;   const double X_36631 = num(c.fn->held_()[0]);  Value q2_36649 = c[0]; 
return Value((std::fabs((X_36631 - num(get(q2_36649, NM(103), SITE(42429))))) < 150.0));
}
// function 130206
Value w4233(const Call& c) { (void)c;   Box* s2_36732 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36751 = c[0]; 
return Value((({ Value t68914 = s2_36732->v; less(t68914, get(q2_36751, NM(103), SITE(42519)), 1); }) && ({ Value t68915 = s2_36732->v; less(t68915, get(q2_36751, NM(101), SITE(42520)), 0); })));
}
// hang 130404
Value f4266(Value out10_36984, Value all6_36985, Value st6_36986, Value at19_36987, Value tilt2_36988, Value name_36989, double high4_36990, Value r4_36991, double e_36992, double i_36993, Value look7_36994, double half__36995) { if (missing(half__36995)) half__36995 = 1.0; 
Value c2_36996 = ({ const Value t69335 = st6_36986; ({ const Value t69336[] = {name_36989, Value(std::floor((num(({ const Value t69337[] = {Value(e_36992)}; call(r4_36991, undefined, t69337, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36993) & i32(1.0))), look7_36994}; invoke(t69335, NM(574), SITE(42804), t69336, uint32_t(4)); }); });
if (!truthy(c2_36996)) {
return undefined;
}
double S44_36997 = (high4_36990 / num(get(c2_36996, NM(111), SITE(42805)))); double half6_36998 = ((S44_36997 * 0.5) * half__36995); Value A3_36999 = ({ const Value t69338[] = {Value((-half6_36998))}; call(at19_36987, undefined, t69338, uint32_t(1)); }); Value B14_37000 = ({ const Value t69339[] = {Value(half6_36998)}; call(at19_36987, undefined, t69339, uint32_t(1)); }); double y02_37001 = (num(element(({ const Value t69340[] = {Value(0.0)}; call(at19_36987, undefined, t69340, uint32_t(1)); }), 1.0)) - (S44_36997 * 0.03)); double a0_37002 = (y02_37001 - (num(tilt2_36988) * half6_36998)); double b0_37003 = (y02_37001 + (num(tilt2_36988) * half6_36998)); double f3_37004 = (less(({ const Value t69341[] = {Value((e_36992 + 1.0))}; call(r4_36991, undefined, t69341, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_37005 = add(add(get(c2_36996, NM(125), SITE(42806)), Value(2.0)), Value(0.0625)); double u0_37006 = (num(m3_37005) - ((f3_37004 * 0.0615) * half__36995)); Value u1_37007 = add(m3_37005, Value(((f3_37004 * 0.0615) * half__36995))); Value v0_37008 = add(get(c2_36996, NM(296), SITE(42807)), Value(0.124)); Value v1_37009 = add(get(c2_36996, NM(296), SITE(42808)), Value(0.001));
(void)({ const Value t69343 = add(({ const Value t69342 = get(out10_36984, NM(1806), SITE(42809)); truthy(t69342) ? t69342 : Value(0.0); }), Value(1.0)); set(out10_36984, NM(1806), t69343, SITE(42810)); t69343; });
(void)({ const Value t69344 = all6_36985; ({ const Value t69345[] = {listed({get(at19_36987, NM(477), SITE(42811)), listed({element(A3_36999, 0.0), Value(a0_37002), element(A3_36999, 2.0), Value(u0_37006), v0_37008, element(B14_37000, 0.0), Value(b0_37003), element(B14_37000, 2.0), u1_37007, v0_37008, element(B14_37000, 0.0), Value((b0_37003 + S44_36997)), element(B14_37000, 2.0), u1_37007, v1_37009, element(A3_36999, 0.0), Value(a0_37002), element(A3_36999, 2.0), Value(u0_37006), v0_37008, element(B14_37000, 0.0), Value((b0_37003 + S44_36997)), element(B14_37000, 2.0), u1_37007, v1_37009, element(A3_36999, 0.0), Value((a0_37002 + S44_36997)), element(A3_36999, 2.0), Value(u0_37006), v1_37009}), Value(true)})}; invoke(t69344, NM(2), SITE(42812), t69345, uint32_t(1)); }); });
return undefined;
}
// stroke 134600
Value f4460(Value a3_38530, Value b2_38531, double w_38532, Value c2_38533, double z_38534, double v_38535, Value out10_38461) { if (missing(v_38535)) v_38535 = w_38532; 
return f4459(listed({listed({element(a3_38530, 0.0), Value((num(element(a3_38530, 1.0)) - (w_38532 / 2.0)))}), listed({element(b2_38531, 0.0), Value((num(element(b2_38531, 1.0)) - (v_38535 / 2.0)))}), listed({element(b2_38531, 0.0), add(element(b2_38531, 1.0), Value((v_38535 / 2.0)))}), listed({element(a3_38530, 0.0), add(element(a3_38530, 1.0), Value((w_38532 / 2.0)))})}), c2_38533, z_38534, undefined, out10_38461);
}
// function 134605
Value w4463(const Call& c) { (void)c;   const Value X_38536 = c.fn->held_()[0]; const double n3_38544 = num(c.fn->held_()[1]); const double e_38546 = num(c.fn->held_()[2]); const Value o_38538 = c.fn->held_()[3]; const bool whole3_38543 = truthy(c.fn->held_()[4]); const Value h4_38541 = c.fn->held_()[5]; const double w_38539 = num(c.fn->held_()[6]);  Value u_38554 = c[0]; Value k_38555 = c[1]; 
return listed({({ Value t71852 = add(X_38536, u_38554); add(t71852, Value((equal(k_38555, Value(n3_38544)) ? e_38546 : (truthy(k_38555) ? 0.0 : ((-e_38546) * 0.5))))); }), add(o_38538, Value(f4462(k_38555, 0.0, whole3_38543, h4_38541, w_38539)))});
}
// order 137462
Value f4596(Value l_39593) { Globals& G = *now_; 
Value g_39594 = ({ const Value t73690 = l_39593; ({ const Value t73691[] = {Value(function(w4597, "", 1, {}, 2))}; invoke(t73690, NM(70), SITE(45453), t73691, uint32_t(1)); }); });
{ double i_39598 = (num(lengthOf(g_39594, SITE(45454))) - 1.0);
for (; (i_39598 >= 0.0); (i_39598 = (i_39598 - 1.0))) {
{
Value s2_39599 = element(g_39594, i_39598);
double b_39600 = 0.0;
{ double e_39601 = (i_39598 + 1.0);
for (; ({ double t73694 = e_39601; less(Value(t73694), lengthOf(g_39594, SITE(45455)), 0); }); (e_39601 = (e_39601 + 1.0))) {
{
Value q2_39602 = element(g_39594, e_39601); Value c2_39603 = ({ const Value t73695[] = {get(s2_39599, NM(321), SITE(45456)), get(s2_39599, NM(322), SITE(45457)), get(q2_39602, NM(321), SITE(45458)), get(q2_39602, NM(322), SITE(45459))}; call(G.cross4_4505, undefined, t73695, uint32_t(4)); });
if (less(c2_39603, Value(0.2), 2)) {
continue;
}
if ((less(c2_39603, Value((0.8 * ({ Value t73696 = get(s2_39599, NM(4), SITE(45460)); Jmin(num(t73696), num(get(q2_39602, NM(4), SITE(45461)))); }))), 1) && (((equal(get(q2_39602, NM(83), SITE(45462)), TX(143)) && ({ Value t73697 = get(s2_39599, NM(140), SITE(45463)); less(t73697, Value((0.5 * num(get(q2_39602, NM(140), SITE(45464))))), 0); })) && ({ Value t73698 = get(s2_39599, NM(4), SITE(45465)); less(t73698, Value((num(get(q2_39602, NM(4), SITE(45466))) * 0.7)), 1); })) || ((equal(get(s2_39599, NM(83), SITE(45467)), TX(143)) && ({ Value t73699 = get(q2_39602, NM(140), SITE(45468)); less(t73699, Value((0.5 * num(get(s2_39599, NM(140), SITE(45469))))), 0); })) && ({ Value t73700 = get(q2_39602, NM(4), SITE(45470)); less(t73700, Value((num(get(s2_39599, NM(4), SITE(45471))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_39602, NM(83), SITE(45472)), TX(143))) {
{
(void)({ const double t73702 = ({ Value t73701 = get(s2_39599, NM(1074), SITE(45473)); Jmax(num(t73701), (num(get(q2_39602, NM(1074), SITE(45474))) * 0.8)); }); set(s2_39599, NM(1074), Value(t73702), SITE(45475)); t73702; });
(void)(b_39600 = ({ double t73705 = b_39600; Jmax(t73705, num(({ Value t73704 = get(q2_39602, NM(129), SITE(45476)); add(t73704, Value((({ Value t73703 = get(q2_39602, NM(1074), SITE(45477)); (num(t73703) - num(get(s2_39599, NM(1074), SITE(45478)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t73707 = ({ Value t73706 = get(q2_39602, NM(1074), SITE(45479)); Jmax(num(t73706), (num(get(s2_39599, NM(1074), SITE(45480))) * 0.8)); }); set(q2_39602, NM(1074), Value(t73707), SITE(45481)); t73707; });
(void)(b_39600 = ({ double t73710 = b_39600; Jmax(t73710, num(({ Value t73709 = get(q2_39602, NM(129), SITE(45482)); add(t73709, Value((({ Value t73708 = get(q2_39602, NM(1074), SITE(45483)); (num(t73708) - num(get(s2_39599, NM(1074), SITE(45484)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_39603, Value((0.45 * num(get(s2_39599, NM(4), SITE(45485))))), 1) && !(({ Value t73711 = get(q2_39602, NM(140), SITE(45486)); less(t73711, Value((0.55 * num(get(s2_39599, NM(140), SITE(45487))))), 0); }) && ({ Value t73712 = get(q2_39602, NM(4), SITE(45488)); less(t73712, Value((0.5 * num(get(s2_39599, NM(4), SITE(45489))))), 0); })))) {
(void)(b_39600 = ({ double t73714 = b_39600; Jmax(t73714, num(add(({ Value t73713 = get(q2_39602, NM(129), SITE(45490)); add(t73713, get(q2_39602, NM(1074), SITE(45491))); }), Value(0.8)))); }));
} else {
if (((({ Value t73715 = get(q2_39602, NM(4), SITE(45492)); less(t73715, Value((0.6 * num(get(s2_39599, NM(4), SITE(45493))))), 0); }) && less(c2_39603, Value((0.8 * num(get(q2_39602, NM(4), SITE(45494))))), 1)) && ({ Value t73716 = get(q2_39602, NM(140), SITE(45495)); less(t73716, Value((0.8 * num(get(s2_39599, NM(140), SITE(45496))))), 0); }))) {
(void)({ const Value t73717 = s2_39599; set(q2_39602, NM(682), t73717, SITE(45497)); t73717; });
}
}
}
} }
(void)({ const double t73718 = b_39600; set(s2_39599, NM(129), Value(t73718), SITE(45498)); t73718; });
}
} }
for (Walk t73719(g_39594); t73719.next();) { Value q2_39604 = t73719.now();
if (truthy(({ const Value t73720 = get(q2_39604, NM(682), SITE(45499)); !truthy(t73720) ? t73720 : Value(equal(get(q2_39604, NM(129), SITE(45500)), Value(0.0))); }))) {
{
(void)({ const double t73722 = ({ Value t73721 = get(q2_39604, NM(1074), SITE(45501)); Jmin(num(t73721), (less(get(q2_39604, NM(140), SITE(45503)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_39604, NM(4), SITE(45502)))) : 1.8)); }); set(q2_39604, NM(1074), Value(t73722), SITE(45504)); t73722; });
(void)({ const double t73724 = ({ Value t73723 = get(get(q2_39604, NM(682), SITE(45505)), NM(129), SITE(45506)); (num(t73723) - num(get(q2_39604, NM(1074), SITE(45507)))); }); set(q2_39604, NM(129), Value(t73724), SITE(45508)); t73724; });
}
}
}
double base11_39595 = num(({ const Value t73725 = global(NM(14), SITE(45509)); ({ Arr* t73726 = array(2); t73726->push(Value(0.0)); spread(t73726, ({ const Value t73727 = g_39594; ({ const Value t73728[] = {Value(function(w4598, "", 1, {}, 2))}; invoke(t73727, NM(16), SITE(45510), t73728, uint32_t(1)); }); })); const Value t73726r = invoke(t73725, NM(134), SITE(45511), t73726->a, uint32_t(t73726->n)); keep(t73726); t73726r; }); }));
for (Walk t73729(g_39594); t73729.next();) { Value s2_39606 = t73729.now();
(void)({ const Value t73730 = s2_39606; const Value t73732 = get(t73730, NM(129), SITE(45512)); const double t73733 = (num(t73732) - base11_39595); set(t73730, NM(129), Value(t73733), SITE(45513)); t73733; });
}

for (Walk t73734(l_39593); t73734.next();) { Value s2_39610 = t73734.now();
if (equal(get(s2_39610, NM(1869), SITE(45514)), TX(2612))) {
(void)f4599(s2_39610);
}
}
for (Walk t73735(l_39593); t73735.next();) { Value s2_39611 = t73735.now();
if (equal(get(s2_39611, NM(1869), SITE(45515)), TX(2611))) {
{
Value u_39612 = ({ const Value t73736 = g_39594; ({ const Value t73737[] = {Value(function(w4600, "", 1, {s2_39611}, 2))}; invoke(t73736, NM(208), SITE(45516), t73737, uint32_t(1)); }); });
(void)({ const double t73738 = (truthy(u_39612) ? (num(get(u_39612, NM(129), SITE(45517))) - 0.5) : 0.0); set(s2_39611, NM(129), Value(t73738), SITE(45518)); t73738; });
}
}
}
return undefined;
}
// function 137606
Value w4613(const Call& c) { (void)c;   const Value xs_39633 = c.fn->held_()[0];  Value x_39651 = c[0]; Value i_39652 = c[1]; 
return Value((truthy(i_39652) ? (num(x_39651) - num(element(xs_39633, (num(i_39652) - 1.0)))) : 0.0));
}
// hold2 137931
Value f4686(Value f3_40044, Value lumps_40045, double near15_40046, double near24_40047) { Globals& G = *now_; 

Value all6_40051 = ({ Arr* t74308 = array(2); spread(t74308, ({ const Value t74309 = get(f3_40044, NM(117), SITE(45946)); ({ const Value t74310[] = {Value(function(w4691, "", 1, {}, 2))}; invoke(t74309, NM(16), SITE(45947), t74310, uint32_t(1)); }); })); spread(t74308, ({ const Value t74311 = lumps_40045; ({ const Value t74312[] = {Value(function(w4692, "", 1, {}, 2))}; invoke(t74311, NM(16), SITE(45948), t74312, uint32_t(1)); }); })); Value{t74308}; });



Value free4_40059 = ({ const Value t74313 = all6_40051; ({ const Value t74314[] = {Value(function(w4700, "", 1, {}, 2))}; invoke(t74313, NM(70), SITE(45949), t74314, uint32_t(1)); }); }); Value T6_40060 = construct(global(NM(679), SITE(45950)), nullptr, uint32_t(0));
for (Walk t74315(free4_40059); t74315.next();) { Value p_40087 = t74315.now();
(void)({ const Value t74316 = T6_40060; ({ const Value t74317[] = {p_40087, Value(array())}; invoke(t74316, NM(76), SITE(45951), t74317, uint32_t(2)); }); });
}
for (Walk t74318(free4_40059); t74318.next();) { Value p_40088 = t74318.now();
for (Walk t74319(all6_40051); t74319.next();) { Value q2_40089 = t74319.now();
if ((!equal(p_40088, q2_40089) && !truthy(({ const Value t74326 = ({ const Value t74320 = T6_40060; ({ const Value t74321[] = {q2_40089}; invoke(t74320, NM(84), SITE(45952), t74321, uint32_t(1)); }); }); !truthy(t74326) ? t74326 : ({ const Value t74324 = ({ const Value t74322 = T6_40060; ({ const Value t74323[] = {q2_40089}; invoke(t74322, NM(75), SITE(45953), t74323, uint32_t(1)); }); }); ({ const Value t74325[] = {Value(function(w4701, "", 1, {p_40088}, 2))}; invoke(t74324, NM(73), SITE(45954), t74325, uint32_t(1)); }); }); })))) {
{
double g_40091 = f4696(p_40088, q2_40089, near24_40047, near15_40046);
if ((g_40091 < 1000000000.0)) {
{
(void)({ const Value t74329 = ({ const Value t74327 = T6_40060; ({ const Value t74328[] = {p_40088}; invoke(t74327, NM(75), SITE(45955), t74328, uint32_t(1)); }); }); ({ const Value t74330[] = {listed({q2_40089, Value(g_40091)})}; invoke(t74329, NM(2), SITE(45956), t74330, uint32_t(1)); }); });
(void)({ Value t74332; t74332 = ({ const Value t74335 = ({ const Value t74333 = T6_40060; ({ const Value t74334[] = {q2_40089}; invoke(t74333, NM(75), SITE(45957), t74334, uint32_t(1)); }); }); if (t74335.none()) goto L74331; ({ const Value t74336[] = {listed({p_40088, Value(g_40091)})}; invoke(t74335, NM(2), SITE(45958), t74336, uint32_t(1)); }); }); L74331: t74332; });
}
}
}
}
}
}
for (Walk t74337(({ const Value t74338 = T6_40060; invoke(t74338, NM(1411), SITE(45959), nullptr, uint32_t(0)); })); t74337.next();) { Value l_40092 = t74337.now();
{
double g_40093 = num(add(({ const Value t74339 = global(NM(14), SITE(45960)); ({ Arr* t74340 = array(1); spread(t74340, ({ const Value t74341 = l_40092; ({ const Value t74342[] = {Value(function(w4702, "", 1, {}, 2))}; invoke(t74341, NM(16), SITE(45961), t74342, uint32_t(1)); }); })); const Value t74340r = invoke(t74339, NM(134), SITE(45962), t74340->a, uint32_t(t74340->n)); keep(t74340); t74340r; }); }), Value(0.8)));
for (Walk t74343(l_40092); t74343.next();) { Value e_40095 = t74343.now();
(void)({ const bool t74344 = less(element(e_40095, 1.0), Value(g_40093), 2); put(e_40095, Value(2.0), Value(t74344)); t74344; });
}
}
}

{ (void)f4703(free4_40059, T6_40060);
for (; ; ) {
{
Value best2_40100 = null;
for (Walk t74346(free4_40059); t74346.next();) { Value p2_40109 = t74346.now();
if (!truthy(get(p2_40109, NM(1328), SITE(45963)))) {
{
for (Walk t74347(({ const Value t74349 = T6_40060; ({ const Value t74350[] = {p2_40109}; invoke(t74349, NM(75), SITE(45964), t74350, uint32_t(1)); }); })); t74347.next();) { const Value t74348 = listOf(t74347.now()); Value q3_40110 = element(t74348, 0.0); Value g_40111 = element(t74348, 1.0);
if (truthy(get(q3_40110, NM(1328), SITE(45965)))) {
{
double k_40112 = ({ Value t74352 = add(g_40111, Value((f4699(p2_40109, q3_40110) * 0.002))); (num(t74352) - Jmin(0.05, (({ Value t74351 = element(get(q3_40110, NM(7), SITE(45966)), 2.0); (num(t74351) - num(element(get(q3_40110, NM(7), SITE(45967)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_40100) || less(Value(k_40112), element(best2_40100, 0.0), 0))) {
(void)(best2_40100 = listed({Value(k_40112), p2_40109, q3_40110}));
}
}
}
}
}
}
}
if (!truthy(best2_40100)) {
break;
}
const Value t74353 = listOf(best2_40100); Value p_40101 = element(t74353, 1.0); Value q2_40102 = element(t74353, 2.0); Value D11_40103 = (truthy(get(p_40101, NM(103), SITE(45970))) ? get(get(p_40101, NM(103), SITE(45968)), NM(1074), SITE(45969)) : Value(0.0)); double y_40104 = (num(({ Value t74354 = element(get(p_40101, NM(7), SITE(45971)), 1.0); add(t74354, element(get(p_40101, NM(7), SITE(45972)), 3.0)); })) / 2.0); Value s2_40105 = get(q2_40102, NM(103), SITE(45973));
Value to2_40106 = undefined;
if (!truthy(s2_40105)) {
(void)(to2_40106 = Value(({ Value t74355 = get(get(q2_40102, NM(302), SITE(45974)), NM(129), SITE(45975)); (num(t74355) - (num(D11_40103) / 2.0)); })));
} else {
if (((equal(get(s2_40105, NM(83), SITE(45976)), TX(143)) || equal(get(s2_40105, NM(83), SITE(45977)), TX(2614))) || ({ Value t74356 = element(get(p_40101, NM(7), SITE(45978)), 1.0); less(t74356, Value((num(element(get(q2_40102, NM(7), SITE(45979)), 3.0)) - near15_40046)), 1); }))) {
(void)(to2_40106 = ({ Value t74357 = get(s2_40105, NM(129), SITE(45980)); add(t74357, Value(((num(get(s2_40105, NM(1074), SITE(45981))) - num(D11_40103)) / 2.0))); }));
} else {
{
Value face7_40113 = ({ const Value t74358[] = {s2_40105, ({ const Value t74359[] = {Value(y_40104), element(get(q2_40102, NM(7), SITE(45982)), 1.0), element(get(q2_40102, NM(7), SITE(45983)), 3.0)}; call(G.clamp4_264, undefined, t74359, uint32_t(3)); })}; call(G.lean2_4511, undefined, t74358, uint32_t(2)); });
(void)(to2_40106 = (truthy(({ const Value t74363 = D11_40103; !truthy(t74363) ? t74363 : Value(({ Value t74362 = ({ const Value t74360[] = {element(get(p_40101, NM(7), SITE(45984)), 0.0), element(get(p_40101, NM(7), SITE(45985)), 2.0), get(s2_40105, NM(321), SITE(45986)), get(s2_40105, NM(322), SITE(45987))}; call(G.cross4_4505, undefined, t74360, uint32_t(4)); }); less(t74362, Value((0.5 * ({ Value t74361 = element(get(p_40101, NM(7), SITE(45988)), 2.0); (num(t74361) - num(element(get(p_40101, NM(7), SITE(45989)), 0.0))); }))), 0); })); })) ? add(face7_40113, Value(0.07)) : Value((num(face7_40113) - (truthy(D11_40103) ? (num(D11_40103) - 0.02) : 0.1)))));
}
}
}
double by3_40107 = ({ Value t74364 = to2_40106; (num(t74364) - num(f4694(p_40101))); }); Value group8_40108 = ({ const Value t74365[] = {listed({p_40101})}; construct(global(NM(306), SITE(45990)), t74365, uint32_t(1)); });
for (Walk t74366(group8_40108); t74366.next();) { Value e_40114 = t74366.now();
for (Walk t74367(({ const Value t74369 = T6_40060; ({ const Value t74370[] = {e_40114}; invoke(t74369, NM(75), SITE(45991), t74370, uint32_t(1)); }); })); t74367.next();) { const Value t74368 = listOf(t74367.now()); Value o_40115 = element(t74368, 0.0);
if ((!truthy(get(o_40115, NM(1328), SITE(45992))) && (f4699(e_40114, o_40115) < 0.7))) {
(void)({ const Value t74371 = group8_40108; ({ const Value t74372[] = {o_40115}; invoke(t74371, NM(307), SITE(45993), t74372, uint32_t(1)); }); });
}
}
}
for (Walk t74373(group8_40108); t74373.next();) { Value e_40116 = t74373.now();
{
(void)({ const bool t74374 = true; set(e_40116, NM(1328), Value(t74374), SITE(45994)); t74374; });
if (truthy(get(e_40116, NM(103), SITE(45995)))) {
{
(void)({ const Value t74375 = get(e_40116, NM(103), SITE(45996)); const Value t74377 = get(t74375, NM(129), SITE(45997)); const Value t74378 = add(t74377, Value(by3_40107)); set(t74375, NM(129), t74378, SITE(45998)); t74378; });
}
} else {
{
(void)({ const Value t74379 = get(e_40116, NM(302), SITE(45999)); const Value t74381 = get(t74379, NM(129), SITE(46000)); const Value t74382 = add(t74381, Value(by3_40107)); set(t74379, NM(129), t74382, SITE(46001)); t74382; });
for (Walk t74383(get(get(e_40116, NM(302), SITE(46002)), NM(117), SITE(46003))); t74383.next();) { Value l_40117 = t74383.now();
(void)({ const Value t74384 = l_40117; const Value t74385 = Value(4.0); const Value t74386 = element(t74384, t74385); const Value t74387 = add(t74386, Value(by3_40107)); put(t74384, t74385, t74387); t74387; });
}
}
}
}
}
(void)f4703(free4_40059, T6_40060);
}
} }
for (Walk t74388(free4_40059); t74388.next();) { Value p_40118 = t74388.now();
if (truthy(({ const Value t74390 = ({ const bool t74389 = !truthy(get(p_40118, NM(1328), SITE(46004))); !t74389 ? Value(t74389) : get(p_40118, NM(103), SITE(46005)); }); !truthy(t74390) ? t74390 : Value(less(get(get(p_40118, NM(103), SITE(46006)), NM(368), SITE(46007)), Value(4.0), 1)); }))) {
(void)({ const bool t74391 = true; set(get(p_40118, NM(103), SITE(46008)), NM(1882), Value(t74391), SITE(46009)); t74391; });
}
}
for (Walk t74392(all6_40051); t74392.next();) { Value p_40119 = t74392.now();
if (truthy(get(p_40119, NM(302), SITE(46010)))) {
{
for (Walk t74393(all6_40051); t74393.next();) { Value q2_40120 = t74393.now();
if (truthy(({ const Value t74396 = ({ const Value t74395 = get(q2_40120, NM(103), SITE(46011)); !truthy(t74395) ? t74395 : Value(less(({ const Value t74394[] = {get(p_40119, NM(7), SITE(46012)), get(q2_40120, NM(7), SITE(46013))}; call(G.apartX_4532, undefined, t74394, uint32_t(2)); }), Value(near15_40046), 0)); }); !truthy(t74396) ? t74396 : Value((f4699(p_40119, q2_40120) < 1.0)); }))) {
for (Walk t74397(get(get(p_40119, NM(302), SITE(46014)), NM(117), SITE(46015))); t74397.next();) { Value l_40121 = t74397.now();
for (Walk t74398(listed({get(get(q2_40120, NM(103), SITE(46016)), NM(124), SITE(46017)), ({ Value t74400; t74400 = ({ const Value t74401 = get(get(q2_40120, NM(103), SITE(46018)), NM(565), SITE(46019)); if (t74401.none()) goto L74399; get(t74401, NM(124), SITE(46020)); }); L74399: t74400; })})); t74398.next();) { Value e_40122 = t74398.now();
{
if (!truthy(e_40122)) {
continue;
}
Value g_40123 = ({ const bool t74404 = equal(element(l_40121, 5.0), null); !t74404 ? Value(t74404) : ({ const Value t74402[] = {e_40122, Value((num(({ Value t74403 = element(l_40121, 1.0); add(t74403, element(l_40121, 3.0)); })) / 2.0))}; call(G.span5_4498, undefined, t74402, uint32_t(2)); }); });
if (truthy(g_40123)) {
{
if ((({ Value t74405 = element(l_40121, 0.0); less(t74405, element(g_40123, 1.0), 3); }) && (({ Value t74406 = element(l_40121, 0.0); (num(t74406) - num(element(g_40123, 1.0))); }) < near15_40046))) {
(void)({ const double t74407 = (num(element(g_40123, 1.0)) - 0.03); put(l_40121, Value(0.0), Value(t74407)); t74407; });
} else {
if ((({ Value t74408 = element(l_40121, 2.0); less(t74408, element(g_40123, 0.0), 2); }) && (({ Value t74409 = element(g_40123, 0.0); (num(t74409) - num(element(l_40121, 2.0))); }) < near15_40046))) {
(void)({ const Value t74410 = add(element(g_40123, 0.0), Value(0.03)); put(l_40121, Value(2.0), t74410); t74410; });
}
}
}
}
Value h4_40124 = ({ const Value t74411[] = {e_40122, ({ const Value t74412[] = {Value((num(({ Value t74413 = element(l_40121, 0.0); add(t74413, element(l_40121, 2.0)); })) / 2.0)), add(element(get(q2_40120, NM(7), SITE(46021)), 0.0), Value(0.02)), Value((num(element(get(q2_40120, NM(7), SITE(46022)), 2.0)) - 0.02))}; call(G.clamp4_264, undefined, t74412, uint32_t(3)); })}; call(G.span22_4499, undefined, t74411, uint32_t(2)); });
if (truthy(h4_40124)) {
{
if ((({ Value t74414 = element(l_40121, 1.0); less(t74414, element(h4_40124, 1.0), 3); }) && (({ Value t74415 = element(l_40121, 1.0); (num(t74415) - num(element(h4_40124, 1.0))); }) < near15_40046))) {
(void)({ const double t74416 = (num(element(h4_40124, 1.0)) - 0.05); put(l_40121, Value(1.0), Value(t74416)); t74416; });
} else {
if ((({ Value t74417 = element(l_40121, 3.0); less(t74417, element(h4_40124, 0.0), 2); }) && (({ Value t74418 = element(h4_40124, 0.0); (num(t74418) - num(element(l_40121, 3.0))); }) < near15_40046))) {
(void)({ const Value t74419 = add(element(h4_40124, 0.0), Value(0.05)); put(l_40121, Value(3.0), t74419); t74419; });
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
(void)({ const Value t74424 = ({ const Value t74420 = global(NM(14), SITE(46023)); ({ Arr* t74421 = array(2); t74421->push(Value(0.0)); spread(t74421, ({ const Value t74422 = get(f3_40044, NM(117), SITE(46024)); ({ const Value t74423[] = {Value(function(w4705, "", 1, {}, 2))}; invoke(t74422, NM(16), SITE(46025), t74423, uint32_t(1)); }); })); const Value t74421r = invoke(t74420, NM(134), SITE(46026), t74421->a, uint32_t(t74421->n)); keep(t74421); t74421r; }); }); set(f3_40044, NM(1871), t74424, SITE(46027)); t74424; });
(void)({ const Value t74429 = ({ const Value t74425 = global(NM(14), SITE(46028)); ({ Arr* t74426 = array(2); t74426->push(Value(0.0)); spread(t74426, ({ const Value t74427 = get(f3_40044, NM(117), SITE(46029)); ({ const Value t74428[] = {Value(function(w4706, "", 1, {}, 2))}; invoke(t74427, NM(16), SITE(46030), t74428, uint32_t(1)); }); })); const Value t74426r = invoke(t74425, NM(130), SITE(46031), t74426->a, uint32_t(t74426->n)); keep(t74426); t74426r; }); }); set(f3_40044, NM(1872), t74429, SITE(46032)); t74429; });
return undefined;
}
// put_ 144354
Value f5102(double X_42617, double Y_42618, double a3_42619, double b_42620, double wN_42600, Value D11_42606) { Globals& G = *now_; 
double q2_42621 = (((Y_42618 * wN_42600) + X_42617) * 4.0);
(void)({ const Value t79252 = ({ const Value t79251[] = {Value((128.0 + (a3_42619 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79251, uint32_t(3)); }); put(D11_42606, Value(q2_42621), t79252); t79252; });
(void)({ const Value t79254 = ({ const Value t79253[] = {Value((128.0 + (b_42620 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79253, uint32_t(3)); }); put(D11_42606, Value((q2_42621 + 1.0)), t79254); t79254; });
return undefined;
}
// card5 144426
Value f5113(Value z_42691, double r4_42692, double dir_42693, double X_42687, double Y_42688, Value put7_42517, Value V5_42516, Value len3_42475, double tw_42479, double kE_42481, double S44_42469, double sideY_42478, double th2_42480, double TT_42471) { 
Value a2_42694 = listed({Value((-X_42687)), Value(0.0), z_42691}); Value b_42695 = listed({Value(X_42687), Value(0.0), z_42691}); Value d_42696 = listed({Value(X_42687), Value(Y_42688), z_42691}); Value e_42697 = listed({Value((-X_42687)), Value(Y_42688), z_42691}); double m3_42698 = (truthy(r4_42692) ? 2.0 : 1.0); Value n3_42700 = listed({Value(0.0), Value(0.0), Value(((dir_42693 > 0.0) ? (-1.0) : 1.0))});
for (Walk t79277(listed({a2_42694, b_42695, d_42696, a2_42694, d_42696, e_42697})); t79277.next();) { Value p_42702 = t79277.now();
(void)f5112(p_42702, f5114(p_42702, dir_42693, r4_42692, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471), Value(6.0), Value(m3_42698), n3_42700, V5_42516, len3_42475);
}
return undefined;
}
// function 144460
Value w5120(const Call& c) { (void)c;     Value p_42766 = c[0]; Value q2_42767 = c[1]; 
return Value((num(p_42766) - num(q2_42767)));
}
// wide 144650
Value w5176(const Call& c) { (void)c;   const Value X__42743 = c.fn->held_()[0]; const Value skin4_42744 = c.fn->held_()[1]; const Value W9_42717 = c.fn->held_()[2]; const Value E2_42460 = c.fn->held_()[3]; const Value len3_42475 = c.fn->held_()[4];  Value y_42955 = c[0]; 
return f5147(y_42955, ({ const Value t79609 = skin4_42744; ({ const Value t79610[] = {y_42955}; invoke(t79609, NM(149), SITE(49384), t79610, uint32_t(1)); }); }), W9_42717, E2_42460, len3_42475);
}
// function 147145
Value w5302(const Call& c) { (void)c;   const double cr_43699 = num(c.fn->held_()[0]); Box* Y_43703 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43700 = num(c.fn->held_()[2]);  Value q2_43709 = c[0]; Value i_43710 = c[1]; 
return Value(({ double t80149 = (num(q2_43709) * cr_43699); (t80149 + (num(element(Y_43703->v, i_43710)) * sr_43700)); }));
}
// arch4 148352
Value f5328(double d_43999, Value c2_44000, Value x_43976, Value X_43978, Value T6_43982, double m3_43986, double r4_43987, Value Y_43979, double F6_43980) { Globals& G = *now_; 
(void)({ const Value t80781 = ({ const Value t80780[] = {c2_44000}; call(G.css6_4935, undefined, t80780, uint32_t(1)); }); set(x_43976, NM(27), t80781, SITE(50140)); t80781; });
(void)({ const Value t80782 = x_43976; invoke(t80782, NM(119), SITE(50141), nullptr, uint32_t(0)); });
(void)({ const Value t80783 = x_43976; ({ const Value t80784[] = {({ const Value t80785[] = {get(T6_43982, NM(117), SITE(50142)), Value(d_43999)}; call(X_43978, undefined, t80785, uint32_t(2)); }), f5326(d_43999, 0.0, Y_43979, F6_43980)}; invoke(t80783, NM(326), SITE(50143), t80784, uint32_t(2)); }); });
{ double i_44001 = 0.0;
for (; (i_44001 <= 12.0); (i_44001 = (i_44001 + 1.0))) {
{
double a2_44002 = ((M_PI * i_44001) / 12.0);
(void)({ const Value t80787 = x_43976; ({ const Value t80788[] = {({ const Value t80789[] = {Value((m3_43986 + (((({ Value t80790 = get(T6_43982, NM(117), SITE(50144)); less(t80790, get(T6_43982, NM(61), SITE(50145)), 0); }) ? (-1.0) : 1.0) * r4_43987) * std::cos(a2_44002)))), Value(d_43999)}; call(X_43978, undefined, t80789, uint32_t(2)); }), f5326(d_43999, (2.75 + (2.95 * std::sin(a2_44002))), Y_43979, F6_43980)}; invoke(t80787, NM(276), SITE(50146), t80788, uint32_t(2)); }); });
}
} }
(void)({ const Value t80791 = x_43976; ({ const Value t80792[] = {({ const Value t80793[] = {get(T6_43982, NM(61), SITE(50147)), Value(d_43999)}; call(X_43978, undefined, t80793, uint32_t(2)); }), f5326(d_43999, 0.0, Y_43979, F6_43980)}; invoke(t80791, NM(276), SITE(50148), t80792, uint32_t(2)); }); });
(void)({ const Value t80794 = x_43976; invoke(t80794, NM(277), SITE(50149), nullptr, uint32_t(0)); });
(void)({ const Value t80795 = x_43976; invoke(t80795, NM(204), SITE(50150), nullptr, uint32_t(0)); });
return undefined;
}
// portrait2 155811
Value f5407(Value el2_44604, Value i_44605, Value o_44606) { Globals& G = *now_; if (missing(o_44606)) o_44606 = Value(object()); 
Value out10_44607 = element(G.OUT2_2492, i_44605);
if (truthy(({ const Value t82127 = out10_44607; !truthy(t82127) ? t82127 : Value(!truthy(call(G.ready4_2500, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t82128 = call(G.fetchOut_2496, undefined, nullptr, uint32_t(0)); ({ const Value t82129[] = {Value(function(w5408, "", 0, {el2_44604, o_44606, i_44605}, 2))}; invoke(t82128, NM(1332), SITE(51055), t82129, uint32_t(1)); }); });
}
Value r4_44608 = ({ const Value t82130 = el2_44604; invoke(t82130, NM(11), SITE(51056), nullptr, uint32_t(0)); }); double d_44609 = Jmin(3.0, num(({ const Value t82131 = global(NM(422), SITE(51057)); truthy(t82131) ? t82131 : Value(1.0); }))); Value w_44610 = get(r4_44608, NM(29), SITE(51058)); Value h4_44611 = get(r4_44608, NM(42), SITE(51059));
if ((!truthy(w_44610) || !truthy(h4_44611))) {
return undefined;
}
(void)({ const double t82132 = Jround((num(w_44610) * d_44609)); set(el2_44604, NM(29), Value(t82132), SITE(51060)); t82132; });
(void)({ const double t82133 = Jround((num(h4_44611) * d_44609)); set(el2_44604, NM(42), Value(t82133), SITE(51061)); t82133; });
Value x_44612 = ({ const Value t82134 = el2_44604; ({ const Value t82135[] = {TX(20)}; invoke(t82134, NM(43), SITE(51062), t82135, uint32_t(1)); }); }); Value a2_44613 = element(G.ART2_708, i_44605); Value q2_44614 = ({ Value t82141 = ({ const Value t82136 = get(a2_44613, NM(1992), SITE(51063)); !t82136.none() ? t82136 : get(a2_44613, NM(166), SITE(51064)); }); add(t82141, ({ const Value t82140 = ({ Value t82138; t82138 = ({ const Value t82139 = out10_44607; if (t82139.none()) goto L82137; element(t82139, 2.0); }); L82137: t82138; }); truthy(t82140) ? t82140 : Value(0.0); })); }); double l_44615 = ({ Value t82151 = ({ const Value t82142 = global(NM(14), SITE(51065)); ({ Arr* t82143 = array(2); t82143->push(({ const Value t82144 = get(a2_44613, NM(2015), SITE(51066)); !t82144.none() ? t82144 : get(a2_44613, NM(394), SITE(51067)); })); spread(t82143, ({ const Value t82145 = get(a2_44613, NM(313), SITE(51068)); ({ const Value t82146[] = {Value(function(w5410, "", 1, {}, 2))}; invoke(t82145, NM(16), SITE(51069), t82146, uint32_t(1)); }); })); const Value t82143r = invoke(t82142, NM(134), SITE(51070), t82143->a, uint32_t(t82143->n)); keep(t82143); t82143r; }); }); (num(t82151) - num(({ const Value t82150 = ({ Value t82148; t82148 = ({ const Value t82149 = out10_44607; if (t82149.none()) goto L82147; element(t82149, 1.0); }); L82147: t82148; }); truthy(t82150) ? t82150 : Value(0.0); }))); }); double tall2_44616 = ({ double t82158 = ({ Value t82153 = get(a2_44613, NM(42), SITE(51071)); (num(t82153) * (({ Value t82152 = get(a2_44613, NM(13), SITE(51072)); less(t82152, get(a2_44613, NM(42), SITE(51073)), 1); }) ? 1.1 : 1.03)); }); Jmax(t82158, (truthy(get(a2_44613, NM(411), SITE(51082))) ? ({ double t82157 = ({ double t82156 = ({ Value t82154 = get(get(a2_44613, NM(411), SITE(51074)), NM(8), SITE(51075)); (num(t82154) * std::cos(num(get(a2_44613, NM(244), SITE(51076))))); }); (t82156 + ({ Value t82155 = get(get(a2_44613, NM(411), SITE(51077)), NM(7), SITE(51078)); (num(t82155) * std::sin(num(get(a2_44613, NM(244), SITE(51079))))); })); }); (t82157 + (num(get(get(a2_44613, NM(411), SITE(51080)), NM(61), SITE(51081))) * 1.02)); }) : 0.0)); }); double k_44617 = ({ Value t82163 = ({ const Value t82159 = get(o_44606, NM(152), SITE(51083)); truthy(t82159) ? t82159 : Value(1000000000.0); }); double t82164 = ({ double t82160 = (truthy(get(o_44606, NM(233), SITE(51084))) ? (num(w_44610) * 0.95) : (num(w_44610) - 4.0)); (t82160 / (num(q2_44614) - l_44615)); }); Jmin(Jmin(num(t82163), t82164), (({ double t82162 = (num(h4_44611) - 1.5); (t82162 - num(({ const Value t82161 = get(o_44606, NM(175), SITE(51085)); truthy(t82161) ? t82161 : Value(1.5); }))); }) / tall2_44616)); });
(void)({ const Value t82165 = x_44612; ({ const Value t82166[] = {Value(d_44609), Value(d_44609)}; invoke(t82165, NM(188), SITE(51086), t82166, uint32_t(2)); }); });
double X_44618 = (((num(w_44610) - ((num(q2_44614) - l_44615) * k_44617)) / 2.0) - (l_44615 * k_44617)); double Y_44619 = (num(h4_44611) - num(({ const Value t82167 = get(o_44606, NM(175), SITE(51087)); truthy(t82167) ? t82167 : Value(1.5); }))); Value opt_44620 = made(SHAPE(795), {get(o_44606, NM(49), SITE(51088)), get(o_44606, NM(371), SITE(51089)), Value(false), ({ const Value t82169 = get(o_44606, NM(193), SITE(51090)); truthy(t82169) ? t82169 : ({ const Value t82168[] = {i_44605}; call(G.worn_383, undefined, t82168, uint32_t(1)); }); }), Value(!!truthy(get(o_44606, NM(233), SITE(51091)))), Value(less(({ const Value t82170 = get(o_44606, NM(152), SITE(51092)); truthy(t82170) ? t82170 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t82171 = get(o_44606, NM(152), SITE(51093)); truthy(t82171) ? t82171 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_44606, NM(233), SITE(51094)))) {
(void)f5405(x_44612, i_44605, X_44618, Y_44619, k_44617, w_44610, d_44609, opt_44620, get(o_44606, NM(175), SITE(51095)));
}
if (truthy(out10_44607)) {
(void)f2055(x_44612, i_44605, Value(X_44618), Value(Y_44619), Value(k_44617), made(SHAPE(793), {({ Value t82173; t82173 = ({ const Value t82176 = ({ const Value t82175 = get(o_44606, NM(193), SITE(51096)); truthy(t82175) ? t82175 : ({ const Value t82174[] = {i_44605}; call(G.worn_383, undefined, t82174, uint32_t(1)); }); }); if (t82176.none()) goto L82172; get(t82176, NM(186), SITE(51097)); }); L82172: t82173; })}));
}
(void)f301(x_44612, i_44605, Value(X_44618), Value(Y_44619), Value(k_44617), opt_44620);
return made(SHAPE(796), {x_44612, Value(k_44617), w_44610, h4_44611, a2_44613, q2_44614, Value(l_44615)});
}
// function 164696
Value w5489(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value y_45149 = c.fn->held_()[1]; Box* z_45156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value x_45145 = c.fn->held_()[3]; Box* short2_45158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* X_45160 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* nz_45157 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value grey2_45151 = c.fn->held_()[7]; const Value at19_45161 = c.fn->held_()[8]; const double gap3_45159 = num(c.fn->held_()[9]);  Value q2_45166 = c[0]; Value i_45167 = c[1]; 
const Value t83094 = listOf(element(T6_45154->v, i_45167)); Value W9_45168 = element(t83094, 0.0); Value n3_45169 = element(t83094, 1.0); double ny_45170 = ((num(y_45149) - (num(z_45156->v) * 0.8)) - 3.5);
(void)({ const Value t83095[] = {x_45145, (truthy(({ const Value t83096 = short2_45158->v; !truthy(t83096) ? t83096 : get(q2_45166, NM(302), SITE(51763)); })) ? get(q2_45166, NM(302), SITE(51761)) : get(q2_45166, NM(126), SITE(51762))), X_45160->v, Value(ny_45170), nz_45157->v, grey2_45151}; call(G.label_60, undefined, t83095, uint32_t(6)); });
(void)({ Value t83099 = get(q2_45166, NM(174), SITE(51764)); Value t83100 = add(X_45160->v, n3_45169); Value t83101 = ({ const Value t83097[] = {z_45156->v, Value(600.0)}; call(G.F_31, undefined, t83097, uint32_t(2)); }); f4(x_45145, t83099, t83100, y_45149, t83101, ({ const Value t83098 = get(q2_45166, NM(186), SITE(51765)); truthy(t83098) ? t83098 : get(G.C_30, NM(39), SITE(51766)); }), undefined); });
if (truthy(get(q2_45166, NM(125), SITE(51767)))) {
(void)({ const Value t83102[] = {x_45145, get(q2_45166, NM(125), SITE(51768)), add(add(X_45160->v, n3_45169), Value(3.0)), y_45149, Value((num(nz_45157->v) - 0.5)), grey2_45151}; call(G.label_60, undefined, t83102, uint32_t(6)); });
}
if (!looseEqual(get(q2_45166, NM(146), SITE(51769)), null)) {
(void)({ const Value t83103[] = {x_45145, X_45160->v, add(y_45149, Value(3.5)), Value(Jmax(num(W9_45168), 30.0)), q2_45166}; call(G.bar2_5451, undefined, t83103, uint32_t(5)); });
}
(void)({ const Value t83104 = at19_45161; ({ const Value t83105[] = {listed({X_45160->v, add(X_45160->v, W9_45168)})}; invoke(t83104, NM(2), SITE(51770), t83105, uint32_t(1)); }); });
(void)(X_45160->v = ({ Value t83106 = X_45160->v; add(t83106, add(W9_45168, Value(gap3_45159))); }));
return undefined;
}
// function 170673
Value w5549(const Call& c) { (void)c;     Value id_45592 = c[0]; 
return Value((!equal(id_45592, TX(3020)) && !equal(id_45592, TX(3026))));
}
// function 171024
Value w5571(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45648 = c.fn->held_()[0]; const Value s2_45647 = c.fn->held_()[1];  Value k2_45655 = c[0]; 
return ({ const bool t84033 = ({ Value t84032 = get(element(G.KITS_130, k2_45655), NM(6), SITE(52718)); equal(t84032, get(c2_45648, NM(495), SITE(52719))); }); !t84033 ? Value(t84033) : element(f5598(s2_45647), k2_45655); });
}
// ok 170925
Value w5647(const Call& c) { (void)c;   Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45857 = c[0]; 
return f5650(s2_45857, own9_45492, stamp3_45491);
}
// heard 172177
Value f5699(Value s2_46028) { Globals& G = *now_; 
Value t_46029 = ({ const Value t84960 = ({ Value t84956; t84956 = ({ const Value t84957 = get(s2_46028, NM(2197), SITE(53631)); if (t84957.none()) goto L84955; get(t84957, NM(1173), SITE(53632)); }); L84955: t84956; }); !truthy(t84960) ? t84960 : ({ const Value t84958 = G.TALK2_5678; ({ const Value t84959[] = {Value(function(w5700, "", 1, {s2_46028}, 2))}; invoke(t84958, NM(208), SITE(53633), t84959, uint32_t(1)); }); }); });
return (truthy(t_46029) ? made(SHAPE(884), {element(t_46029, 0.0), element(t_46029, 3.0), element(t_46029, 4.0)}) : null);
}
Value w5699(const Call& c) { (void)c;  return Value(f5699(c[0])); }
// function 173275
Value w5822(const Call& c) { (void)c;     Value l_46479 = c[0]; 
return element(l_46479, 0.0);
}
// function 173310
Value w5831(const Call& c) { (void)c;   const Value s2_46483 = c.fn->held_()[0];  Value l_46495 = c[0]; 
return Value(({ Value t86370 = get(l_46495, NM(774), SITE(54886)); less(t86370, Value(Jmax(1200.0, num(get(s2_46483, NM(2106), SITE(54887))))), 2); }));
}
// function 173345
Value w5840(const Call& c) { (void)c;     Value x_46520 = c[0]; Value y_46521 = c[1]; 
return Value(({ double t86427 = f5772(x_46520, undefined, undefined); (t86427 - f5772(y_46521, undefined, undefined)); }));
}
// function 174489
Value w5867(const Call& c) { (void)c;   const Value out10_46634 = c.fn->held_()[0];  Value g_46635 = c[0]; Value k_46636 = c[1]; 
return ({ const Value t86786 = out10_46634; ({ const Value t86787[] = {add(TX(3609), k_46636)}; invoke(t86786, NM(2), SITE(55252), t86787, uint32_t(1)); }); });
}
// drop4 174885
double f5913(Value f3_46800, Value v_46801, Value start3_46789) { 
return (looseEqual(v_46801, null) ? 0.0 : Jmax(0.0, (num(element(start3_46789, f3_46800)) - num(v_46801))));
}
// function 175464
Value w5966(const Call& c) { (void)c;   const Value s2_46981 = c.fn->held_()[0];  Value k_47002 = c[0]; 
return f5864(s2_46981, k_47002);
}
// function 176227
Value w6007(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47077 = c.fn->held_()[0]; const double x02_47081 = num(c.fn->held_()[1]); const double W9_47079 = num(c.fn->held_()[2]); const double S44_47078 = num(c.fn->held_()[3]); const double y02_47082 = num(c.fn->held_()[4]); const double H7_47080 = num(c.fn->held_()[5]); const Value i_47074 = c.fn->held_()[6]; const Value coat3_47075 = c.fn->held_()[7]; const Value m3_47072 = c.fn->held_()[8];  Value p2_47087 = c[0]; 
double mid6_47088 = (num(({ Value t88758 = get(A3_47077, NM(394), SITE(57303)); add(t88758, get(A3_47077, NM(166), SITE(57304))); })) / 2.0); double at19_47089 = ((x02_47081 + (W9_47079 / 2.0)) - (mid6_47088 * S44_47078)); double g_47090 = (y02_47082 + 0.052);
if (equal(m3_47072, Value(0.0))) {
{
(void)f6008(TX(4000), TX(4001), p2_47087, x02_47081, y02_47082, W9_47079, H7_47080);
(void)({ const Value t88759 = p2_47087; ({ const Value t88760[] = {glue({TX(89), Value(x02_47081), TX(67), Value((y02_47082 + 0.15)), TX(4002), Value((y02_47082 + 0.21)), TX(4003), Value((y02_47082 + 0.17)), TX(4004), Value((y02_47082 + 0.23)), TX(4005), Value((y02_47082 + 0.18)), TX(4006), Value((y02_47082 + 0.22)), TX(1826), Value(y02_47082), TX(2089), Value(x02_47081), TX(4007)}), TX(4008), Value(0.0)}; invoke(t88759, NM(550), SITE(57305), t88760, uint32_t(3)); }); });
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
(void)({ const Value t88761 = p2_47087; ({ const Value t88762[] = {glue({TX(89), Value(x02_47081), TX(67), Value(y02_47082), TX(1826), Value((g_47090 + ((num(get(A3_47077, NM(42), SITE(57306))) * S44_47078) * 0.23))), TX(4009), Value((g_47090 + ((num(get(A3_47077, NM(42), SITE(57307))) * S44_47078) * 0.33))), TX(4010), Value((g_47090 + ((num(get(A3_47077, NM(42), SITE(57308))) * S44_47078) * 0.24))), TX(4011), Value((g_47090 + ((num(get(A3_47077, NM(42), SITE(57309))) * S44_47078) * 0.33))), TX(4012), Value((g_47090 + ((num(get(A3_47077, NM(42), SITE(57310))) * S44_47078) * 0.25))), TX(1826), Value(y02_47082), TX(4007)}), TX(4013), Value(0.0)}; invoke(t88761, NM(550), SITE(57311), t88762, uint32_t(3)); }); });
{ double n4_47103 = 0.0;
for (; (n4_47103 < 26.0); (n4_47103 = (n4_47103 + 1.0))) {
(void)({ const Value t88764 = p2_47087; ({ const Value t88765[] = {Value((x02_47081 + ((Jmod((n4_47103 * 73.0), 100.0) / 100.0) * W9_47079))), Value((y02_47082 + ((Jmod((n4_47103 * 41.0), 97.0) / 97.0) * H7_47080))), Value(0.003), TX(309), Value(0.0)}; invoke(t88764, NM(171), SITE(57312), t88765, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47072, Value(1.0))) {
{
(void)f6008(TX(4014), TX(2715), p2_47087, x02_47081, y02_47082, W9_47079, H7_47080);
(void)f6009(TX(4015), MISSING, p2_47087, x02_47081, y02_47082, W9_47079);
for (Walk t88766(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t88766.next();) { Value a3_47107 = t88766.now();
(void)({ const Value t88767 = p2_47087; ({ const Value t88768[] = {listed({listed({a3_47107, Value(g_47090)}), listed({a3_47107, Value((g_47090 + 0.13))}), listed({Value((num(a3_47107) - 0.02)), Value((g_47090 + 0.17))}), listed({a3_47107, Value((g_47090 + 0.12))}), listed({add(a3_47107, Value(0.02)), Value((g_47090 + 0.18))})}), TX(4016), Value(0.005)}; invoke(t88767, NM(117), SITE(57313), t88768, uint32_t(3)); }); });
}
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
const Value t88769 = listOf(f6011(Value(1.75), 1.525, at19_47089, S44_47078, g_47090)); Value a2_47104 = element(t88769, 0.0); Value b_47105 = element(t88769, 1.0); const Value t88770 = listOf(f6011(Value(0.35), 1.5, at19_47089, S44_47078, g_47090)); Value c2_47106 = element(t88770, 0.0);
(void)({ const Value t88771 = p2_47087; ({ const Value t88772[] = {c2_47106, Value((num(b_47105) - 0.002)), Value((num(a2_47104) - num(c2_47106))), Value(0.02), TX(4017), Value(0.0)}; invoke(t88771, NM(61), SITE(57314), t88772, uint32_t(6)); }); });
(void)({ const Value t88773 = p2_47087; ({ const Value t88774[] = {c2_47106, add(b_47105, Value(0.002)), Value(0.009), TX(4018)}; invoke(t88773, NM(171), SITE(57315), t88774, uint32_t(4)); }); });
(void)({ const Value t88775 = p2_47087; ({ const Value t88776[] = {c2_47106, add(b_47105, Value(0.002)), Value(0.004), TX(1840)}; invoke(t88775, NM(171), SITE(57316), t88776, uint32_t(4)); }); });
{ double n4_47108 = 0.0;
for (; (n4_47108 < 14.0); (n4_47108 = (n4_47108 + 1.0))) {
(void)({ const Value t88778 = p2_47087; ({ const Value t88779[] = {listed({listed({Value((x02_47081 + (n4_47108 * 0.028))), Value(((y02_47082 + 0.25) - (Jmod(n4_47108, 3.0) * 0.02)))}), listed({Value(((x02_47081 + (n4_47108 * 0.028)) - 0.006)), Value(((y02_47082 + 0.235) - (Jmod(n4_47108, 3.0) * 0.02)))})}), TX(4019), Value(0.002)}; invoke(t88778, NM(117), SITE(57317), t88779, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47072, Value(2.0))) {
{
(void)f6008(TX(4020), TX(4021), p2_47087, x02_47081, y02_47082, W9_47079, H7_47080);
(void)f6009(TX(4022), MISSING, p2_47087, x02_47081, y02_47082, W9_47079);
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
const Value t88780 = listOf(f6011(add(get(A3_47077, NM(394), SITE(57318)), Value(0.02)), 0.96, at19_47089, S44_47078, g_47090)); Value a2_47109 = element(t88780, 0.0); Value b_47110 = element(t88780, 1.0);
(void)({ const Value t88781 = p2_47087; ({ const Value t88782[] = {listed({listed({a2_47109, b_47110}), listed({Value((num(a2_47109) - 0.036)), add(b_47110, Value(0.012))}), listed({Value((num(a2_47109) - 0.038)), add(b_47110, Value(0.02))}), listed({a2_47109, add(b_47110, Value(0.01))})}), TX(1835)}; invoke(t88781, NM(124), SITE(57319), t88782, uint32_t(2)); }); });
(void)({ const Value t88783 = p2_47087; ({ const Value t88784[] = {Value((num(a2_47109) - 0.003)), Value((num(b_47110) - 0.034)), Value(0.013), Value(0.034), TX(4023), Value(0.0)}; invoke(t88783, NM(61), SITE(57320), t88784, uint32_t(6)); }); });
(void)({ const Value t88785 = p2_47087; ({ const Value t88786[] = {add(a2_47109, Value(0.003)), Value((num(b_47110) - 0.018)), Value(0.008), TX(1835)}; invoke(t88785, NM(171), SITE(57321), t88786, uint32_t(4)); }); });
}
}
if (equal(m3_47072, Value(3.0))) {
{
(void)f6008(TX(4024), TX(4025), p2_47087, x02_47081, y02_47082, W9_47079, H7_47080);
(void)f6009(TX(4026), MISSING, p2_47087, x02_47081, y02_47082, W9_47079);
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
{ double n4_47111 = 0.0;
for (; (n4_47111 < 46.0); (n4_47111 = (n4_47111 + 1.0))) {
{
double a2_47112 = (x02_47081 + ((Jmod((n4_47111 * 61.0), 100.0) / 100.0) * W9_47079)); double b_47113 = (y02_47082 + ((Jmod((n4_47111 * 37.0), 89.0) / 89.0) * H7_47080));
(void)({ const Value t88788 = p2_47087; ({ const Value t88789[] = {listed({listed({Value(a2_47112), Value(b_47113)}), listed({Value((a2_47112 - 0.006)), Value((b_47113 - 0.022))})}), TX(4027), Value(0.0018)}; invoke(t88788, NM(117), SITE(57322), t88789, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47072, Value(4.0))) {
{
(void)f6008(TX(4028), TX(4029), p2_47087, x02_47081, y02_47082, W9_47079, H7_47080);
(void)f6009(TX(4030), MISSING, p2_47087, x02_47081, y02_47082, W9_47079);
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
const Value t88790 = listOf(f6011(Value(2.02), 0.0, at19_47089, S44_47078, g_47090)); Value a2_47114 = element(t88790, 0.0); const Value t88791 = listOf(f6011(Value((num(get(A3_47077, NM(166), SITE(57323))) - 0.25)), 0.42, at19_47089, S44_47078, g_47090)); Value n4_47115 = element(t88791, 0.0); Value z_47116 = element(t88791, 1.0); Value x_47117 = get(p2_47087, NM(7), SITE(57324));
(void)({ const Value t88792 = x_47117; invoke(t88792, NM(35), SITE(57325), nullptr, uint32_t(0)); });
(void)({ const Value t88793 = x_47117; invoke(t88793, NM(119), SITE(57326), nullptr, uint32_t(0)); });
(void)({ const Value t88794 = x_47117; ({ const Value t88795[] = {Value(x02_47081), Value(y02_47082), Value((num(a2_47114) - x02_47081)), Value(H7_47080)}; invoke(t88794, NM(120), SITE(57327), t88795, uint32_t(4)); }); });
(void)({ const Value t88796 = x_47117; invoke(t88796, NM(121), SITE(57328), nullptr, uint32_t(0)); });
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
(void)({ const Value t88797 = x_47117; invoke(t88797, NM(40), SITE(57329), nullptr, uint32_t(0)); });
const Value t88800 = listOf(f6011(get(({ const Value t88798 = get(A3_47077, NM(236), SITE(57330)); ({ const Value t88799[] = {Value((-1.0))}; invoke(t88798, NM(81), SITE(57331), t88799, uint32_t(1)); }); }), NM(7), SITE(57332)), 0.32, at19_47089, S44_47078, g_47090)); Value f3_47118 = element(t88800, 0.0); Value q2_47119 = element(t88800, 1.0);
(void)({ const Value t88801 = p2_47087; ({ const Value t88802[] = {a2_47114, Value((num(q2_47119) - 0.004)), Value((num(n4_47115) - num(a2_47114))), Value(0.014), TX(1839), Value(0.0)}; invoke(t88801, NM(61), SITE(57333), t88802, uint32_t(6)); }); });
(void)({ const Value t88803 = p2_47087; ({ const Value t88804[] = {element(f6011(Value(2.2), 0.0, at19_47089, S44_47078, g_47090), 0.0), add(q2_47119, Value(0.01)), Value(function(w6013, "", 1, {}, 2))}; invoke(t88803, NM(664), SITE(57334), t88804, uint32_t(3)); }); });
(void)({ const Value t88805 = p2_47087; ({ const Value t88806[] = {f3_47118, q2_47119, Value(function(w6014, "", 1, {i_47074, A3_47077, Value(S44_47078), coat3_47075}, 2))}; invoke(t88805, NM(664), SITE(57335), t88806, uint32_t(3)); }); });
(void)({ const Value t88807 = x_47117; invoke(t88807, NM(35), SITE(57336), nullptr, uint32_t(0)); });
(void)({ const Value t88808 = x_47117; ({ const Value t88809[] = {n4_47115, z_47116}; invoke(t88808, NM(187), SITE(57337), t88809, uint32_t(2)); }); });
(void)({ const Value t88810 = x_47117; ({ const Value t88811[] = {Value((-0.92))}; invoke(t88810, NM(279), SITE(57338), t88811, uint32_t(1)); }); });
(void)({ const Value t88812 = x_47117; ({ const Value t88813[] = {Value((-num(n4_47115))), Value((-num(z_47116)))}; invoke(t88812, NM(187), SITE(57339), t88813, uint32_t(2)); }); });
(void)({ const Value t88814 = x_47117; invoke(t88814, NM(119), SITE(57340), nullptr, uint32_t(0)); });
(void)({ const Value t88815 = x_47117; ({ const Value t88816[] = {a2_47114, Value((g_47090 + (0.2 * S44_47078))), Value(0.3), Value((1.1 * S44_47078))}; invoke(t88815, NM(120), SITE(57341), t88816, uint32_t(4)); }); });
(void)({ const Value t88817 = x_47117; invoke(t88817, NM(121), SITE(57342), nullptr, uint32_t(0)); });
(void)f6010(made(SHAPE(943), {({ const Value t88818 = get(A3_47077, NM(236), SITE(57343)); ({ const Value t88819[] = {Value(function(w6015, "", 2, {}, 2))}; invoke(t88818, NM(16), SITE(57344), t88819, uint32_t(1)); }); })}), p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
(void)({ const Value t88820 = x_47117; invoke(t88820, NM(40), SITE(57345), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47072, Value(5.0))) {
{
(void)({ const Value t88821 = p2_47087; ({ const Value t88822[] = {Value(x02_47081), Value(y02_47082), Value(W9_47079), Value(H7_47080), TX(4031), Value(0.0)}; invoke(t88821, NM(61), SITE(57346), t88822, uint32_t(6)); }); });
(void)({ const Value t88823 = p2_47087; ({ const Value t88824[] = {Value((x02_47081 + (W9_47079 / 2.0))), Value((g_47090 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t88823, NM(524), SITE(57347), t88824, uint32_t(6)); }); });
(void)f6009(TX(4032), 0.055, p2_47087, x02_47081, y02_47082, W9_47079);
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
double k_47124 = (S44_47078 * 0.33);
(void)({ const Value t88825 = p2_47087; ({ const Value t88826[] = {i_47074, Value(((x02_47081 + 0.05) - (num(get(A3_47077, NM(394), SITE(57348))) * k_47124))), Value((y02_47082 + 0.215)), Value(k_47124), made(SHAPE(984), {coat3_47075, Value(1.0)})}; invoke(t88825, NM(1137), SITE(57349), t88826, uint32_t(5)); }); });
(void)({ const Value t88827 = p2_47087; ({ const Value t88828[] = {i_47074, Value((((x02_47081 + W9_47079) - 0.05) + (num(get(A3_47077, NM(394), SITE(57350))) * k_47124))), Value((y02_47082 + 0.215)), Value(k_47124), made(SHAPE(985), {coat3_47075, Value(1.0), Value((-1.0))})}; invoke(t88827, NM(1137), SITE(57351), t88828, uint32_t(5)); }); });
}
}
if (equal(m3_47072, Value(6.0))) {
{
(void)f6008(TX(4033), TX(4034), p2_47087, x02_47081, y02_47082, W9_47079, H7_47080);
(void)({ const Value t88829 = p2_47087; ({ const Value t88830[] = {Value((x02_47081 + 0.29)), Value((y02_47082 + 0.13)), Value(0.035), TX(4035), Value(0.0)}; invoke(t88829, NM(171), SITE(57352), t88830, uint32_t(5)); }); });
(void)f6009(TX(4036), 0.07, p2_47087, x02_47081, y02_47082, W9_47079);
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(made(SHAPE(986), {Value(true)}), p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
const Value t88831 = listOf(f6011(get(get(element(G.ART2_708, 11.0), NM(826), SITE(57353)), NM(7), SITE(57354)), 0.68, at19_47089, S44_47078, g_47090)); Value a2_47125 = element(t88831, 0.0); Value b_47126 = element(t88831, 1.0);
(void)({ const Value t88832 = p2_47087; ({ const Value t88833[] = {add(a2_47125, Value(0.02)), b_47126, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t88832, NM(524), SITE(57355), t88833, uint32_t(5)); }); });
(void)({ const Value t88834 = p2_47087; ({ const Value t88835[] = {listed({listed({Value((num(a2_47125) - 0.002)), add(b_47126, Value(0.014))}), listed({add(a2_47125, Value(0.004)), add(b_47126, Value(0.021))})}), G.INK4_2401, Value(0.002)}; invoke(t88834, NM(117), SITE(57356), t88835, uint32_t(3)); }); });
(void)({ const Value t88836 = p2_47087; ({ const Value t88837[] = {listed({listed({add(a2_47125, Value(0.004)), add(b_47126, Value(0.012))}), listed({add(a2_47125, Value(0.012)), add(b_47126, Value(0.019))})}), G.INK4_2401, Value(0.002)}; invoke(t88836, NM(117), SITE(57357), t88837, uint32_t(3)); }); });
}
}
if (equal(m3_47072, Value(7.0))) {
{
(void)f6008(TX(4037), TX(4038), p2_47087, x02_47081, y02_47082, W9_47079, H7_47080);
(void)({ const Value t88838 = p2_47087; ({ const Value t88839[] = {Value(x02_47081), Value((y02_47082 + 0.062)), Value(W9_47079), Value(0.05), TX(4039), Value(0.0)}; invoke(t88838, NM(61), SITE(57358), t88839, uint32_t(6)); }); });
(void)f6009(TX(4040), 0.075, p2_47087, x02_47081, y02_47082, W9_47079);
(void)({ const Value t88840 = p2_47087; ({ const Value t88841[] = {Value(0.36), Value((y02_47082 + 0.24)), Value(0.018), TX(4041), Value(0.0)}; invoke(t88840, NM(171), SITE(57359), t88841, uint32_t(5)); }); });
(void)({ const Value t88842 = p2_47087; ({ const Value t88843[] = {listed({listed({Value(0.075), Value((y02_47082 + 0.04))}), listed({Value(0.085), Value((y02_47082 + 0.19))})}), TX(4042), Value(0.004)}; invoke(t88842, NM(117), SITE(57360), t88843, uint32_t(3)); }); });
(void)({ const Value t88844 = p2_47087; ({ const Value t88845[] = {glue({TX(4043), Value((y02_47082 + 0.175)), TX(4044), Value((y02_47082 + 0.24)), TX(4045), Value((y02_47082 + 0.185)), TX(4007)}), TX(4046)}; invoke(t88844, NM(550), SITE(57361), t88845, uint32_t(2)); }); });
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
const Value t88846 = listOf(f6011(Value(1.0), 1.43, at19_47089, S44_47078, g_47090)); Value a2_47127 = element(t88846, 0.0); Value b_47128 = element(t88846, 1.0);
(void)({ const Value t88847 = p2_47087; ({ const Value t88848[] = {glue({TX(89), a2_47127, TX(67), b_47128, TX(473), add(a2_47127, Value(0.05)), TX(67), b_47128, TX(473), add(a2_47127, Value(0.047)), TX(67), Value((num(b_47128) - 0.05)), TX(473), add(a2_47127, Value(0.003)), TX(67), Value((num(b_47128) - 0.05)), TX(4007)}), TX(794)}; invoke(t88847, NM(550), SITE(57362), t88848, uint32_t(2)); }); });
for (Walk t88849(listed({Value(0.01), Value(0.024), Value(0.038)})); t88849.next();) { Value q2_47129 = t88849.now();
(void)({ const Value t88850 = p2_47087; ({ const Value t88851[] = {add(a2_47127, q2_47129), Value((num(b_47128) - 0.05)), Value(0.006), Value(0.05), TX(4047), Value(0.0)}; invoke(t88850, NM(61), SITE(57363), t88851, uint32_t(6)); }); });
}
}
}
if (equal(m3_47072, Value(8.0))) {
{
(void)({ const Value t88852 = p2_47087; ({ const Value t88853[] = {Value(x02_47081), Value(y02_47082), Value(W9_47079), Value(H7_47080), TX(4048), Value(0.0)}; invoke(t88852, NM(61), SITE(57364), t88853, uint32_t(6)); }); });
(void)({ const Value t88854 = p2_47087; ({ const Value t88855[] = {glue({TX(4049), Value((y02_47082 + H7_47080)), TX(4050), Value((y02_47082 + H7_47080)), TX(4051), Value((y02_47082 + 0.03)), TX(4052)}), TX(4053), Value(0.0)}; invoke(t88854, NM(550), SITE(57365), t88855, uint32_t(3)); }); });
(void)f6009(TX(4054), 0.055, p2_47087, x02_47081, y02_47082, W9_47079);
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
const Value t88856 = listOf(f6011(Value(0.0), 0.78, at19_47089, S44_47078, g_47090)); Value a2_47130 = element(t88856, 0.0); Value b_47131 = element(t88856, 1.0);
(void)({ const Value t88857 = p2_47087; ({ const Value t88858[] = {glue({TX(89), Value((num(a2_47130) - 0.035)), TX(67), Value((num(b_47131) - 0.025)), TX(393), a2_47130, TX(67), add(b_47131, Value(0.035)), TX(67), add(a2_47130, Value(0.045)), TX(67), Value((num(b_47131) - 0.01))}), Value(0.0), TX(2050), Value(0.004)}; invoke(t88857, NM(550), SITE(57366), t88858, uint32_t(4)); }); });
}
}
if (equal(m3_47072, Value(9.0))) {
{
(void)({ const Value t88859 = p2_47087; ({ const Value t88860[] = {Value(x02_47081), Value(y02_47082), Value(W9_47079), Value(H7_47080), TX(4055), Value(0.0)}; invoke(t88859, NM(61), SITE(57367), t88860, uint32_t(6)); }); });
(void)f6009(TX(4056), 0.055, p2_47087, x02_47081, y02_47082, W9_47079);
(void)({ const Value t88861 = p2_47087; ({ const Value t88862[] = {Value(0.13), Value((g_47090 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t88861, NM(524), SITE(57368), t88862, uint32_t(5)); }); });
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
{ double n4_47132 = 0.0;
for (; (n4_47132 < 7.0); (n4_47132 = (n4_47132 + 1.0))) {
(void)({ const Value t88864 = p2_47087; ({ const Value t88865[] = {Value((0.275 + (n4_47132 * 0.019))), Value(y02_47082), Value(0.0195), Value(H7_47080), (truthy(double(i32(n4_47132) & i32(1.0))) ? TX(4057) : TX(4058)), Value(0.0)}; invoke(t88864, NM(61), SITE(57369), t88865, uint32_t(6)); }); });
} }
(void)({ const Value t88866 = p2_47087; ({ const Value t88867[] = {listed({listed({Value(0.275), Value(y02_47082)}), listed({Value(0.268), Value(y02_47082)}), listed({Value(0.272), Value((y02_47082 + H7_47080))}), listed({Value(0.275), Value((y02_47082 + H7_47080))})}), TX(4059), Value(0.0)}; invoke(t88866, NM(124), SITE(57370), t88867, uint32_t(3)); }); });
}
}
if (equal(m3_47072, Value(10.0))) {
{
(void)({ const Value t88868 = p2_47087; ({ const Value t88869[] = {Value(x02_47081), Value(y02_47082), Value(W9_47079), Value(H7_47080), TX(4060), Value(0.0)}; invoke(t88868, NM(61), SITE(57371), t88869, uint32_t(6)); }); });
{ double n4_47133 = 0.0;
for (; (n4_47133 < 10.0); (n4_47133 = (n4_47133 + 1.0))) {
(void)({ const Value t88871 = p2_47087; ({ const Value t88872[] = {Value((x02_47081 + (n4_47133 * 0.04))), Value(y02_47082), Value(0.018), Value(H7_47080), TX(4061), Value(0.0)}; invoke(t88871, NM(61), SITE(57372), t88872, uint32_t(6)); }); });
} }
(void)f6009(TX(4062), 0.055, p2_47087, x02_47081, y02_47082, W9_47079);
(void)({ const Value t88873 = p2_47087; ({ const Value t88874[] = {Value(0.35), Value((y02_47082 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t88873, NM(524), SITE(57373), t88874, uint32_t(5)); }); });
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
(void)({ const Value t88875 = p2_47087; ({ const Value t88876[] = {Value(0.345), Value(g_47090), Value(0.01), Value(0.045), TX(4063)}; invoke(t88875, NM(61), SITE(57374), t88876, uint32_t(5)); }); });
(void)({ const Value t88877 = p2_47087; ({ const Value t88878[] = {TX(4064), TX(4065), Value(0.0)}; invoke(t88877, NM(550), SITE(57375), t88878, uint32_t(3)); }); });
(void)({ const Value t88879 = p2_47087; ({ const Value t88880[] = {TX(4066), TX(4067), TX(4068), Value(0.002)}; invoke(t88879, NM(550), SITE(57376), t88880, uint32_t(4)); }); });
}
}
if (equal(m3_47072, Value(11.0))) {
{
(void)f6008(TX(4069), TX(4070), p2_47087, x02_47081, y02_47082, W9_47079, H7_47080);
(void)f6009(TX(4071), 0.062, p2_47087, x02_47081, y02_47082, W9_47079);
(void)({ const Value t88881 = p2_47087; ({ const Value t88882[] = {listed({listed({Value(0.32), Value(g_47090)}), listed({Value(0.4), Value(g_47090)}), listed({Value(0.36), Value((g_47090 + 0.15))})}), TX(4072)}; invoke(t88881, NM(124), SITE(57377), t88882, uint32_t(2)); }); });
for (Walk t88883(listed({listed({Value(0.345), Value(0.03), TX(4073)}), listed({Value(0.37), Value(0.05), TX(4046)}), listed({Value(0.36), Value(0.09), TX(4073)})})); t88883.next();) { const Value t88884 = listOf(t88883.now()); Value a3_47137 = element(t88884, 0.0); Value b2_47138 = element(t88884, 1.0); Value c3_47139 = element(t88884, 2.0);
(void)({ const Value t88885 = p2_47087; ({ const Value t88886[] = {a3_47137, add(Value(g_47090), b2_47138), Value(0.005), c3_47139, Value(0.0)}; invoke(t88885, NM(171), SITE(57378), t88886, uint32_t(5)); }); });
}
(void)f6012(p2_47087, x02_47081, W9_47079, g_47090, A3_47077, S44_47078);
(void)f6010(undefined, p2_47087, i_47074, at19_47089, g_47090, S44_47078, coat3_47075, A3_47077);
const Value t88887 = listOf(f6011(Value(1.1), 1.13, at19_47089, S44_47078, g_47090)); Value a2_47134 = element(t88887, 0.0); Value b_47135 = element(t88887, 1.0); const Value t88888 = listOf(f6011(Value(1.1), 0.1, at19_47089, S44_47078, g_47090)); Value c2_47136 = element(t88888, 0.0);
(void)({ const Value t88889 = p2_47087; ({ const Value t88890[] = {Value((num(a2_47134) - 0.006)), Value((g_47090 + (0.15 * S44_47078))), Value(0.012), Value(((num(b_47135) - g_47090) - (0.15 * S44_47078))), TX(4074), Value(0.0)}; invoke(t88889, NM(61), SITE(57379), t88890, uint32_t(6)); }); });
(void)({ const Value t88891 = p2_47087; ({ const Value t88892[] = {glue({TX(89), a2_47134, TX(67), b_47135, TX(393), Value((num(a2_47134) - 0.05)), TX(67), add(b_47135, Value(0.045)), TX(67), Value((num(a2_47134) - 0.045)), TX(67), add(b_47135, Value(0.008)), TX(393), Value((num(a2_47134) - 0.04)), TX(67), Value((num(b_47135) - 0.01)), TX(67), a2_47134, TX(67), b_47135, TX(393), add(a2_47134, Value(0.05)), TX(67), add(b_47135, Value(0.045)), TX(67), add(a2_47134, Value(0.045)), TX(67), add(b_47135, Value(0.008)), TX(393), add(a2_47134, Value(0.04)), TX(67), Value((num(b_47135) - 0.01)), TX(67), a2_47134, TX(67), b_47135, TX(4007)}), TX(4075), TX(4076), Value(0.002)}; invoke(t88891, NM(550), SITE(57380), t88892, uint32_t(4)); }); });
(void)({ const Value t88893 = p2_47087; ({ const Value t88894[] = {a2_47134, b_47135, Value(0.008), TX(4077)}; invoke(t88893, NM(171), SITE(57381), t88894, uint32_t(4)); }); });
}
}
return undefined;
}
// function 176601
Value w6047(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47288 = c[0]; 
return ({ const Value t89224[] = {p2_47288, ({ const Value t89225 = get(s2_47231, NM(476), SITE(57573)); truthy(t89225) ? t89225 : TX(4145); })}; call(G.box9_2451, undefined, t89224, uint32_t(2)); });
}
// function 179595
Value w6286(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48075 = c.fn->held_()[0]; const Value X_48070 = c.fn->held_()[1]; const Value B14_48074 = c.fn->held_()[2]; const Value k_48069 = c.fn->held_()[3]; const Value P15_48066 = c.fn->held_()[4];  Value n3_48125 = c[0]; Value i_48126 = c[1]; 
return ({ Value t91447 = add(TX(4497), i_48126); f6281(t91447, (truthy(({ const Value t91445 = regex(TX(4548), ""); ({ const Value t91446[] = {n3_48125}; invoke(t91445, NM(72), SITE(58810), t91446, uint32_t(1)); }); })) ? G.shell4_6167 : (truthy(({ const Value t91443 = regex(TX(4547), "i"); ({ const Value t91444[] = {n3_48125}; invoke(t91443, NM(72), SITE(58809), t91444, uint32_t(1)); }); })) ? G.piston_6168 : (truthy(({ const Value t91441 = regex(TX(4546), "i"); ({ const Value t91442[] = {n3_48125}; invoke(t91441, NM(72), SITE(58808), t91442, uint32_t(1)); }); })) ? G.pinion_6169 : G.shaft_6170))), p_48075, X_48070, B14_48074, k_48069, P15_48066); });
}
// at 180753
Value w6363(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48314 = c.fn->held_()[0]; const Value y_48315 = c.fn->held_()[1]; const Value X_48313 = c.fn->held_()[2];  Value t_48317 = c[0]; 
Value u_48318 = ({ const Value t92027[] = {t_48317, Value(3.0), Value(4.2)}; call(G.S37_6195, undefined, t92027, uint32_t(3)); }); Value M7_48319 = listed({({ const Value t92028 = r4_48314; ({ const Value t92029[] = {t_48317}; invoke(t92028, NM(81), SITE(59106), t92029, uint32_t(1)); }); }), ({ const Value t92030 = y_48315; ({ const Value t92031[] = {t_48317}; invoke(t92030, NM(81), SITE(59107), t92031, uint32_t(1)); }); })});
if (truthy(({ const Value t92032[] = {t_48317, Value(3.0), Value(4.2)}; call(G.on7_6196, undefined, t92032, uint32_t(3)); }))) {
(void)({ Value t92035 = element(M7_48319, 0.0); Value t92036 = ({ const Value t92033[] = {add(X_48313, Value(0.75)), add(X_48313, Value(1.0)), u_48318}; call(G.mix24_6190, undefined, t92033, uint32_t(3)); }); Value t92037 = ({ const Value t92034[] = {Value(1.0), Value(0.95), u_48318}; call(G.mix24_6190, undefined, t92034, uint32_t(3)); }); f6109(t92035, t92036, t92037, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92038[] = {t_48317, Value(4.2), Value(10.6)}; call(G.on7_6196, undefined, t92038, uint32_t(3)); }))) {
(void)({ Value t92039 = element(M7_48319, 0.0); Value t92040 = add(X_48313, Value(1.02)); f6109(t92039, t92040, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92041[] = {t_48317, Value(10.7), Value(12.4)}; call(G.on7_6196, undefined, t92041, uint32_t(3)); }))) {
{
(void)({ const Value t92042 = TX(1470); set(element(M7_48319, 1.0), NM(361), t92042, SITE(59108)); t92042; });
(void)({ Value t92044 = element(M7_48319, 1.0); ({ const double t92043 = (num(t_48317) - 10.7); set(t92044, NM(174), Value(t92043), SITE(59109)); t92043; }); });
}
} else {
if (less(t_48317, Value(12.4), 1)) {
(void)({ const Value t92045 = TX(1442); set(element(M7_48319, 1.0), NM(361), t92045, SITE(59110)); t92045; });
}
}
return made(SHAPE(1042), {Value(1.0), M7_48319, listed({Value(function(w6364, "", 1, {X_48313}, 2))}), listed({Value(function(w6366, "", 1, {t_48317, X_48313, u_48318}, 2))})});
}
// function 180779
Value w6372(const Call& c) { (void)c;   const Value X_48326 = c.fn->held_()[0]; const double y02_48327 = num(c.fn->held_()[1]);  Value p_48335 = c[0]; 
return ({ const Value t92114 = p_48335; ({ const Value t92115[] = {X_48326, Value(y02_48327), Value(function(w6373, "", 1, {}, 2))}; invoke(t92114, NM(664), SITE(59138), t92115, uint32_t(3)); }); });
}
// fx 180980
Value w6417(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48466 = c.fn->held_()[0]; const bool v_48457 = truthy(c.fn->held_()[1]); const Value G22_48456 = c.fn->held_()[2]; const Value d_48454 = c.fn->held_()[3]; const double dx_48467 = num(c.fn->held_()[4]); const double dead2_48459 = num(c.fn->held_()[5]);  Value x__48472 = c[0]; Value V5_48473 = c[1]; 
if ((less(t_48466, Value(4.5), 0) || !v_48457)) {
(void)({ const Value t92366[] = {x__48472, V5_48473, G22_48456, get(d_48454, NM(495), SITE(59318)), t_48466, Value(dx_48467), (v_48457 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48457 ? (0.7 * (1.0 - num(({ const Value t92367[] = {t_48466, Value(2.5), Value(4.5)}; call(G.S37_6195, undefined, t92367, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6227, undefined, t92366, uint32_t(8)); });
}
if (truthy(({ const bool t92369 = !v_48457; !t92369 ? Value(t92369) : ({ const Value t92368[] = {t_48466, Value((dead2_48459 + 0.5)), Value(4.0)}; call(G.on7_6196, undefined, t92368, uint32_t(3)); }); }))) {
(void)({ const Value t92370[] = {x__48472, ({ const Value t92371 = V5_48473; ({ const Value t92372[] = {Value(((num(get(G22_48456, NM(166), SITE(59319))) - 0.3) + dx_48467))}; invoke(t92371, NM(477), SITE(59320), t92372, uint32_t(1)); }); }), Value(({ Value t92373 = get(V5_48473, NM(8), SITE(59321)); (num(t92373) - (0.05 * num(get(V5_48473, NM(152), SITE(59322))))); })), get(V5_48473, NM(152), SITE(59323)), t_48466, Value(14.0), Value(0.8)}; call(G.sparks2_6015, undefined, t92370, uint32_t(7)); });
}
return undefined;
}
// roll5 181181
Value f6492(Value n3_48692, Value a2_48693, Value t_48694, Value X_48689, Value P15_48687) { Globals& G = *now_; 
Value u_48695 = ({ const Value t92717[] = {Value(((num(t_48694) - num(a2_48693)) / 5.6))}; call(G.clamp49_6191, undefined, t92717, uint32_t(1)); });
return listed({({ const Value t92718[] = {add(X_48689, Value(4.6)), Value((num(get(P15_48687, NM(12), SITE(59581))) - 0.8)), u_48695}; call(G.mix24_6190, undefined, t92718, uint32_t(3)); }), u_48695});
}
// wheels 181511
Value f6546(Value c2_48931) { 
const Value t93195 = c2_48931; needObject(t93195); Value G22_48932 = get(t93195, NM(703), SITE(59898)); Value n3_48933 = get(G22_48932, NM(150), SITE(59899)); Value w_48934 = get(G22_48932, NM(149), SITE(59900)); Value up6_48935 = ({ const Value t93196 = get(c2_48931, NM(145), SITE(59901)); !t93196.none() ? t93196 : Value((equal(get(c2_48931, NM(425), SITE(59902)), TX(3160)) ? 0.5 : 0.2)); }); Value hx7_48936 = get(w_48934, NM(7), SITE(59903)); Value hy2_48937 = add(up6_48935, get(w_48934, NM(61), SITE(59904))); Value r4_48938 = get(w_48934, NM(61), SITE(59905)); Value mx_48939 = ({ Value t93197 = add(hx7_48936, r4_48938); add(t93197, Value((equal(get(c2_48931, NM(425), SITE(59906)), TX(3160)) ? 0.3 : 0.22))); }); Value pose4_48940 = (equal(get(c2_48931, NM(425), SITE(59907)), TX(3160)) ? TX(117) : TX(4802)); double wait_48941 = ((num(hx7_48936) - (num(r4_48938) * 2.0)) - 0.32);
bool one11_48942 = equal(get(G22_48932, NM(83), SITE(59908)), TX(772)); bool marta_48943 = equal(get(c2_48931, NM(425), SITE(59909)), TX(3160)); double from4_48944 = 3.02; Value light5_48945 = (truthy(get(G22_48932, NM(461), SITE(59910))) ? TX(4722) : TX(4710)); Value gun_48946 = made(SHAPE(184), {TX(4802), TX(4381)}); double CLICK_48947 = 4.62;
return made(SHAPE(1003), {TX(3302), listed({add(hx7_48936, Value(0.1)), Value((0.95 + (num(up6_48935) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_48931, NM(425), SITE(59911)), TX(3302)})}), ({ Arr* t93198 = array(5); spread(t93198, (one11_48942 ? listed({listed({Value(0.03), TX(4803)})}) : ({ const Value t93199 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93200[] = {Value(function(w6547, "", 1, {}, 2))}; invoke(t93199, NM(16), SITE(59912), t93200, uint32_t(1)); }); }))); t93198->push(listed({Value(1.3), light5_48945, Value((-2.0))})); t93198->push(listed({Value(1.4), TX(4682), Value((-2.0)), Value(0.4), Value((marta_48943 ? 2.18 : 2.97))})); t93198->push(listed({Value(2.95), TX(4722), Value((-7.0))})); spread(t93198, (marta_48943 ? listed({listed({Value(4.05), TX(2826)}), listed({Value(CLICK_48947), TX(4713)})}) : (one11_48942 ? listed({listed({Value((from4_48944 + 0.02)), TX(4803)})}) : ({ const Value t93201 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93202[] = {Value(function(w6548, "", 1, {Value(from4_48944)}, 2))}; invoke(t93201, NM(16), SITE(59913), t93202, uint32_t(1)); }); })))); Value{t93198}; }), Value(function(w6549, "at", 1, {hx7_48936, Value(marta_48943), mx_48939, hy2_48937, r4_48938, Value(wait_48941), Value(from4_48944), Value(one11_48942), c2_48931, pose4_48940, gun_48946, Value(CLICK_48947), up6_48935, n3_48933, G22_48932}, 0))});
}
Value w6546(const Call& c) { (void)c;  return Value(f6546(c[0])); }
// function 181632
Value w6582(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49047 = c.fn->held_()[0];  Value p3_49057 = c[0]; 
return ({ const Value t93423[] = {p3_49057, made(SHAPE(1129), {Value(less(t_49047, Value(2.3), 1)), Value((num(t_49047) * 5.0))})}; call(G.turbo_2428, undefined, t93423, uint32_t(2)); });
}
// function 181687
Value w6596(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49107 = truthy(c.fn->held_()[0]);  Value p2_49114 = c[0]; 
return ({ const Value t93500[] = {p2_49114, made(SHAPE(1006), {Value(fresh5_49107)})}; call(G.clutch_2427, undefined, t93500, uint32_t(2)); });
}
// function 184473
Value w6715(const Call& c) { Globals& G = *now_; (void)c;   const Value d_49608 = c.fn->held_()[0];  Value l_49614 = c[0]; 
return ({ const Value t94427 = element(l_49614, 2.0); !truthy(t94427) ? t94427 : Value(!truthy(({ const Value t94426 = get(d_49608, NM(1512), SITE(60713)); !truthy(t94426) ? t94426 : Value(({ Value t94425 = element(l_49614, 1.0); equal(t94425, ({ const Value t94424[] = {get(d_49608, NM(673), SITE(60714))}; call(G.HOST_6326, undefined, t94424, uint32_t(1)); })); })); }))); });
}
// home 184494
Value f6720(Value c2_49632, Value d_49633) { Globals& G = *now_; 
const Value t94450 = c2_49632; needObject(t94450); Value P15_49634 = get(t94450, NM(876), SITE(60732)); Value G22_49635 = get(t94450, NM(703), SITE(60733)); bool first4_49636 = equal(get(d_49633, NM(83), SITE(60734)), TX(4896)); Value a2_49637 = ({ const Value t94451[] = {P15_49634, Value(1.7)}; call(G.spot6_6371, undefined, t94451, uint32_t(2)); }); double stop2_49638 = 3.2; double len3_49639 = 6.6; Value small11_49641 = ({ const Value t94452 = get(G22_49635, NM(461), SITE(60735)); truthy(t94452) ? t94452 : Value(equal(get(G22_49635, NM(83), SITE(60736)), TX(772))); }); Value who3_49642 = (first4_49636 ? listed({listed({TX(3158), Value(0.0)})}) : G.crew2_6370);
return made(SHAPE(1072), {Value(len3_49639), listed({Value(0.62)}), Value(4.1), Value(function(w6722, "view", 1, {G22_49635, a2_49637}, 2)), Value(array()), (first4_49636 ? listed({listed({Value(1.0), TX(1419), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4897), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4897), Value((-1.0)), Value(0.3)})})), Value(function(w6723, "at", 1, {G22_49635, small11_49641, who3_49642, a2_49637, d_49633, Value(first4_49636), Value(stop2_49638)}, 0))});
}
Value w6720(const Call& c) { (void)c;  return Value(f6720(c[0], c[1])); }
// function 184655
Value w6755(const Call& c) { (void)c;   const Value e_49764 = c.fn->held_()[0];  Value c2_49773 = c[0]; 
return Value(({ Value t94660 = get(c2_49773, NM(80), SITE(60900)); equal(t94660, Value(num(get(e_49764, NM(2237), SITE(60901))))); }));
}
// channels 548
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50568 = c[0]; 
return ({ const Value t98154 = ({ const Value t98153[] = {car3_50568}; call(G.metric_61, undefined, t98153, uint32_t(1)); }); ({ const Value t98155[] = {Value(function(w6998, "", 1, {}, 2))}; invoke(t98154, NM(16), SITE(64538), t98155, uint32_t(1)); }); });
}
// function 736
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50662 = c[0]; 
Value o_50663 = ({ Arr* t98352 = array(1); spread(t98352, c2_50662); Value{t98352}; });
(void)({ const Value t98357 = ({ const Value t98356 = ({ const Value t98355 = ({ Value t98353 = G.NAMES_88; element(t98353, element(c2_50662, 0.0)); }); truthy(t98355) ? t98355 : ({ Value t98354 = G.SIDE_116; element(t98354, element(c2_50662, 0.0)); }); }); truthy(t98356) ? t98356 : element(c2_50662, 1.0); }); put(o_50663, Value(1.0), t98357); t98357; });
return o_50663;
}
// at 980
Value w7078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50839 = c[0]; 
Value k_50840 = element(c2_50839, 0.0);
return ({ const Value t98754 = G.GROUPED_118; ({ const Value t98755[] = {((equal(k_50840, TX(5227)) || equal(k_50840, TX(1663))) ? TX(2680) : k_50840)}; invoke(t98754, NM(229), SITE(65020), t98755, uint32_t(1)); }); });
}
// function 1089
Value w7094(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50874 = c.fn->held_()[0]; const Value G22_50854 = c.fn->held_()[1]; const double cw_50924 = num(c.fn->held_()[2]); const Value h4_50852 = c.fn->held_()[3]; const Value Q6_50862 = c.fn->held_()[4]; const double fz_50927 = num(c.fn->held_()[5]); const Value grey2_50858 = c.fn->held_()[6];  Value q2_50929 = c[0]; Value i_50930 = c[1]; 
return ({ const Value t98923[] = {x_50874, q2_50929, ({ Value t98924 = get(G22_50854, NM(7), SITE(65254)); add(t98924, Value((num(i_50930) * cw_50924))); }), Value((num(h4_50852) - (truthy(get(G22_50854, NM(2697), SITE(65255))) ? (48.0 - (num(i_50930) * 30.0)) : 19.0))), Value((truthy(({ const Value t98925 = Q6_50862; !truthy(t98925) ? t98925 : Value(!truthy(i_50930)); })) ? (truthy(get(G22_50854, NM(2697), SITE(65256))) ? 20.0 : 26.0) : fz_50927)), grey2_50858}; call(G.figure_105, undefined, t98923, uint32_t(6)); });
}
// setCar 1319
Value w7123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51104 = c[0]; 
(void)({ const Value t99299 = car3_51104; set(self, NM(1137), t99299, SITE(65580)); t99299; });
(void)({ const double t99300 = 40.0; set(self, NM(13), Value(t99300), SITE(65581)); t99300; });
(void)({ const bool t99301 = true; set(get(self, NM(103), SITE(65582)), NM(2569), Value(t99301), SITE(65583)); t99301; });
return undefined;
}
// X 1383
Value w7135(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51143 = c.fn->held_()[0];  Value r4_51152 = c[0]; 
return Value(((num(r4_51152) / num(get(self, NM(2705), SITE(65699)))) * num(w_51143)));
}
// live 1741
Value w7180(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51222 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value fuel2_51224 = c.fn->held_()[2]; const Value oilP2_51221 = c.fn->held_()[3]; const Value volt2_51226 = c.fn->held_()[4]; const Value ITAL_51235 = c.fn->held_()[5];  Value p_51408 = c[0]; Value S44_51409 = c[1]; Value D11_51410 = c[2]; Value v_51411 = c[3]; 
Value t_51412 = get(v_51411, NM(174), SITE(66008));
(void)({ const Value t99912 = listed({({ const Value t99907[] = {t_51412}; call(oilT2_51222, undefined, t99907, uint32_t(1)); }), ({ const Value t99908[] = {t_51412}; call(water5_51223, undefined, t99908, uint32_t(1)); }), ({ const Value t99909[] = {t_51412, D11_51410}; call(fuel2_51224, undefined, t99909, uint32_t(2)); }), ({ const Value t99910[] = {t_51412}; call(oilP2_51221, undefined, t99910, uint32_t(1)); }), ({ const Value t99911[] = {t_51412}; call(volt2_51226, undefined, t99911, uint32_t(1)); })}); ({ const Value t99913[] = {Value(function(w7181, "", 2, {p_51408, self}, 2))}; invoke(t99912, NM(21), SITE(66009), t99913, uint32_t(1)); }); });
(void)({ const Value t99914 = p_51408; ({ const Value t99915[] = {get(v_51411, NM(38), SITE(66010)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t99916 = v_51411; ({ const Value t99917[] = {TX(5599), TX(5612)}; invoke(t99916, NM(190), SITE(66011), t99917, uint32_t(2)); }); }), ({ Obj* t99918 = object(2); copyInto(t99918, ITAL_51235); t99918->put(NM(1960), Value(17.0)); Value{t99918}; })}; invoke(t99914, NM(2732), SITE(66012), t99915, uint32_t(6)); }); });
(void)({ const Value t99919 = p_51408; ({ const Value t99920[] = {get(v_51411, NM(1110), SITE(66013)), Value((-28.0)), Value(54.0), Value(14.5), TX(5599), ({ Obj* t99921 = object(2); copyInto(t99921, ITAL_51235); t99921->put(NM(1960), Value(36.0)); Value{t99921}; })}; invoke(t99919, NM(2732), SITE(66014), t99920, uint32_t(6)); }); });
(void)({ const Value t99922 = p_51408; ({ const Value t99923[] = {get(v_51411, NM(2740), SITE(66015)), Value((-28.0)), Value(66.6), Value(6.8), TX(5600), made(SHAPE(1301), {Value(1.0), Value(36.0)})}; invoke(t99922, NM(39), SITE(66016), t99923, uint32_t(6)); }); });
(void)({ const Value t99924 = p_51408; ({ const Value t99925[] = {Value((-40.0)), Value(0.0), ({ const Value t99926 = p_51408; ({ const Value t99927[] = {S44_51409, get(v_51411, NM(0), SITE(66017))}; invoke(t99926, NM(1502), SITE(66018), t99927, uint32_t(2)); }); }), TX(5613), Value(82.0), Value(5.4), TX(5599), Value(18.0)}; invoke(t99924, NM(1512), SITE(66019), t99925, uint32_t(8)); }); });
(void)({ const Value t99928 = p_51408; ({ const Value t99929[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5614)}; invoke(t99928, NM(349), SITE(66020), t99929, uint32_t(4)); }); });
(void)({ const Value t99930 = p_51408; ({ const Value t99931[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5615)}; invoke(t99930, NM(48), SITE(66021), t99931, uint32_t(5)); }); });
return undefined;
}
// live 2375
Value w7223(const Call& c) { (void)c; Value self = c.self;  const Value water5_51223 = c.fn->held_()[0]; const Value fuel2_51224 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value SANS3_51232 = c.fn->held_()[4]; const Value SOFT11_51236 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value U2_51229 = c.fn->held_()[8];  Value p_51713 = c[0]; Value S44_51714 = c[1]; Value D11_51715 = c[2]; Value v_51716 = c[3]; 
Value t_51717 = get(v_51716, NM(174), SITE(66529)); Value N8_51718 = TX(5831); Value hub2_51719 = TX(5832);
(void)({ const Value t100811 = listed({({ const Value t100809[] = {t_51717}; call(water5_51223, undefined, t100809, uint32_t(1)); }), ({ const Value t100810[] = {t_51717, D11_51715}; call(fuel2_51224, undefined, t100810, uint32_t(2)); })}); ({ const Value t100812[] = {Value(function(w7224, "", 2, {p_51713, clk2_51218, clamp64_51220, N8_51718, hub2_51719, self}, 2))}; invoke(t100811, NM(21), SITE(66530), t100812, uint32_t(1)); }); });
(void)({ const Value t100818 = listed({listed({TX(5833), ({ const Value t100813 = get(v_51716, NM(220), SITE(66531)); !truthy(t100813) ? t100813 : Value(!truthy(get(t_51717, NM(2532), SITE(66532)))); })}), listed({TX(5833), ({ const Value t100816 = ({ const Value t100814 = get(v_51716, NM(220), SITE(66533)); !truthy(t100814) ? t100814 : get(t_51717, NM(2532), SITE(66534)); }); !truthy(t100816) ? t100816 : Value(less(({ const Value t100815 = get(t_51717, NM(2695), SITE(66535)); truthy(t100815) ? t100815 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t100817 = get(v_51716, NM(220), SITE(66536)); !truthy(t100817) ? t100817 : Value(!!truthy(get(t_51717, NM(2696), SITE(66537)))); })}), listed({TX(5833), Value(!!truthy(get(t_51717, NM(1512), SITE(66538))))})}); ({ const Value t100819[] = {Value(function(w7225, "", 2, {p_51713}, 2))}; invoke(t100818, NM(21), SITE(66539), t100819, uint32_t(1)); }); });
(void)f7152(p_51713, get(v_51716, NM(1110), SITE(66540)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t100820 = p_51713; ({ const Value t100821[] = {get(v_51716, NM(38), SITE(66541)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t100822 = v_51716; ({ const Value t100823[] = {TX(5822), TX(5834)}; invoke(t100822, NM(190), SITE(66542), t100823, uint32_t(2)); }); }), ({ Obj* t100824 = object(2); copyInto(t100824, SANS3_51232); t100824->put(NM(1960), Value(14.0)); Value{t100824}; })}; invoke(t100820, NM(2732), SITE(66543), t100821, uint32_t(6)); }); });
for (Walk t100825(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t100827 = p_51713; ({ const Value t100828[] = {S44_51714, get(v_51716, NM(0), SITE(66544))}; invoke(t100827, NM(1502), SITE(66545), t100828, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t100829[] = {Value(((-126.0) + (252.0 * num(f7157(v_51716, f7153(D11_51715, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100829, uint32_t(1)); })})})); t100825.next();) { const Value t100826 = listOf(t100825.now()); Value X_51727 = element(t100826, 0.0); Value y_51728 = element(t100826, 1.0); Value L5_51729 = element(t100826, 2.0); Value w_51730 = element(t100826, 3.0);
{
(void)({ const Value t100830 = p_51713; ({ const Value t100831[] = {X_51727, y_51728, w_51730, TX(5537), L5_51729, Value(4.0), N8_51718, Value(6.0)}; invoke(t100830, NM(1512), SITE(66546), t100831, uint32_t(8)); }); });
(void)({ const Value t100832 = p_51713; ({ const Value t100833[] = {X_51727, y_51728, Value(11.0), hub2_51719}; invoke(t100832, NM(349), SITE(66547), t100833, uint32_t(4)); }); });
(void)({ const Value t100834 = p_51713; ({ const Value t100835[] = {X_51727, y_51728, Value(11.0), Value(0.9), TX(4833)}; invoke(t100834, NM(48), SITE(66548), t100835, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3406
Value w7316(const Call& c) { (void)c;   const Value p_52371 = c.fn->held_()[0];  const Value t102431 = listOf(c[0]); Value c2_52382 = element(t102431, 0.0); Value on14_52383 = element(t102431, 1.0); Value i_52384 = c[1]; 
return ({ const Value t102434 = on14_52383; !truthy(t102434) ? t102434 : ({ const Value t102432 = p_52371; ({ const Value t102433[] = {Value(((-54.0) + (num(i_52384) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_52382}; invoke(t102432, NM(476), SITE(67468), t102433, uint32_t(6)); }); }); });
}
// function 5059
Value w7447(const Call& c) { (void)c;     Value q2_53134 = c[0]; Value i_53135 = c[1]; 
return Value((truthy(double(i32(num(i_53135)) & i32(1.0))) ? (num(q2_53134) * 0.945) : ((-40.0) + (num(add(q2_53134, Value(40.0))) * 0.945))));
}
// live 5123
Value w7451(const Call& c) { Globals& G = *now_; (void)c;     Value p_53156 = c[0]; Value S44_53157 = c[1]; Value D11_53158 = c[2]; Value v_53159 = c[3]; 
(void)({ const Value t103965 = p_53156; ({ const Value t103966[] = {Value(0.0), Value((-20.0)), ({ const Value t103967 = p_53156; ({ const Value t103968[] = {S44_53157, get(v_53159, NM(0), SITE(68460))}; invoke(t103967, NM(1502), SITE(68461), t103968, uint32_t(2)); }); }), TX(5537), Value(63.0), Value(6.0), TX(6196), Value(14.0)}; invoke(t103965, NM(1512), SITE(68462), t103966, uint32_t(8)); }); });
(void)({ const Value t103969 = p_53156; ({ const Value t103970[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(676)}; invoke(t103969, NM(349), SITE(68463), t103970, uint32_t(4)); }); });
(void)({ const Value t103971 = p_53156; ({ const Value t103972[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4018)}; invoke(t103971, NM(48), SITE(68464), t103972, uint32_t(5)); }); });
(void)({ const Value t103973 = p_53156; ({ const Value t103974[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6197), get(v_53159, NM(224), SITE(68465)), TX(5858)}; invoke(t103973, NM(133), SITE(68466), t103974, uint32_t(6)); }); });
(void)({ const Value t103975 = p_53156; ({ const Value t103976[] = {get(v_53159, NM(38), SITE(68467)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t103977 = v_53159; ({ const Value t103978[] = {TX(6198), TX(6199)}; invoke(t103977, NM(190), SITE(68468), t103978, uint32_t(2)); }); }), ({ Obj* t103979 = object(2); copyInto(t103979, G.BOLD_170); t103979->put(NM(1960), Value(22.0)); Value{t103979}; })}; invoke(t103975, NM(2732), SITE(68469), t103976, uint32_t(6)); }); });
(void)({ const Value t103980 = p_53156; ({ const Value t103981[] = {get(v_53159, NM(1110), SITE(68470)), Value(15.5), Value(69.5), Value(12.5), TX(6198), ({ Obj* t103982 = object(2); copyInto(t103982, G.SANS_166); t103982->put(NM(1960), Value(34.0)); Value{t103982}; })}; invoke(t103980, NM(2732), SITE(68471), t103981, uint32_t(6)); }); });
(void)({ const Value t103983 = p_53156; ({ const Value t103984[] = {get(v_53159, NM(2740), SITE(68472)), Value(15.5), Value(83.0), Value(6.6), TX(6200), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t103983, NM(39), SITE(68473), t103984, uint32_t(6)); }); });
return undefined;
}
// X 5625
Value w7483(const Call& c) { (void)c;     Value f3_53341 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_53341))));
}
// back 6881
Value w7610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53931 = c[0]; Value S44_53932 = c[1]; 
(void)({ const Value t106583 = p_53931; ({ const Value t106584[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4357), TX(5883), Value(1.4)}; invoke(t106583, NM(476), SITE(70155), t106584, uint32_t(8)); }); });
(void)({ const Value t106585 = p_53931; ({ const Value t106586[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6680), TX(6681)}; invoke(t106585, NM(476), SITE(70156), t106586, uint32_t(7)); }); });
(void)({ const Value t106587 = self; ({ const Value t106588[] = {p_53931, S44_53932, Value(function(w7611, "", 1, {S44_53932}, 2))}; invoke(t106587, NM(275), SITE(70157), t106588, uint32_t(3)); }); });
(void)({ const Value t106589 = p_53931; ({ const Value t106590[] = {S44_53932, Value(104.0), Value(10.5), TX(6682), made(SHAPE(1376), {({ Obj* t106591 = object(2); copyInto(t106591, G.SQUARE_169); t106591->put(NM(174), Value(0.13)); Value{t106591}; }), TX(6635), Value(((({ Value t106592 = get(S44_53932, NM(130), SITE(70158)); (num(t106592) / num(get(S44_53932, NM(2755), SITE(70159)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106589, NM(2734), SITE(70160), t106590, uint32_t(5)); }); });
(void)({ const Value t106593 = p_53931; ({ const Value t106594[] = {add(TX(5584), get(S44_53932, NM(2735), SITE(70161))), Value(0.0), Value((-23.0)), Value(7.8), TX(6683)}; invoke(t106593, NM(440), SITE(70162), t106594, uint32_t(5)); }); });
(void)({ const Value t106595 = p_53931; ({ const Value t106596[] = {TX(5494), Value((-123.0)), Value(74.0), Value(7.6), TX(6683), made(SHAPE(1377), {Value(0.0)})}; invoke(t106595, NM(440), SITE(70163), t106596, uint32_t(6)); }); });
(void)({ const Value t106597 = p_53931; ({ const Value t106598[] = {TX(5491), Value(18.0), Value(74.0), Value(7.6), TX(6683)}; invoke(t106597, NM(440), SITE(70164), t106598, uint32_t(5)); }); });
(void)({ const Value t106599 = p_53931; ({ const Value t106600[] = {TX(6684), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106599, NM(49), SITE(70165), t106600, uint32_t(6)); }); });
return undefined;
}
// function 8007
Value w7724(const Call& c) { (void)c;     Value c2_54497 = c[0]; 
return Value(({ Value t107788 = get(c2_54497, NM(7), SITE(71366)); (num(t107788) - num(f7723(c2_54497))); }));
}
// constructor 8971
Value w7861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109256 = 0.0; set(self, NM(152), Value(t109256), SITE(72812)); t109256; });
(void)({ const double t109257 = 0.0; set(self, NM(145), Value(t109257), SITE(72813)); t109257; });
return self;
}
// shape 9516
Value w7884(const Call& c) { (void)c;     Value id_55157 = c[0]; Value n3_55158 = c[1]; Value m3_55159 = c[2]; Value sep_55160 = c[3]; Value hard_55161 = c[4]; Value far8_55162 = c[5]; Value rail4_55163 = c[6]; Value mid6_55164 = c[7]; Value edge7_55165 = c[8]; 
return made(SHAPE(1408), {id_55157, n3_55158, m3_55159, sep_55160, hard_55161, far8_55162, rail4_55163, mid6_55164, edge7_55165, Value(0.0)});
}
// blend2 9532
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55166 = c[0]; Value b_55167 = c[1]; Value t_55168 = c[2]; 
if ((equal(a2_55166, b_55167) || less(t_55168, Value(0.0), 2))) {
return a2_55166;
}
if (less(t_55168, Value(1.0), 3)) {
return b_55167;
}
Value o_55169 = made(SHAPE(1409), {(less(t_55168, Value(0.5), 0) ? get(a2_55166, NM(80), SITE(72907)) : get(b_55167, NM(80), SITE(72908))), get(a2_55166, NM(80), SITE(72909)), get(b_55167, NM(80), SITE(72910)), t_55168});
for (Walk t109476(G.FIELDS_293); t109476.next();) { Value k_55170 = t109476.now();
(void)({ const Value t109478 = ({ const Value t109477[] = {element(a2_55166, k_55170), element(b_55167, k_55170), t_55168}; call(G.mix3_265, undefined, t109477, uint32_t(3)); }); put(o_55169, k_55170, t109478); t109478; });
}
return o_55169;
}
// lively 9683
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value k_55209 = c[0]; 
return Value((equal(element(G.set_325, k_55209), Value(2.0)) || (equal(element(G.set_325, k_55209), Value(1.0)) && !truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))))));
}
// whirlOf 9979
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55387 = c[0]; Value r4_55388 = c[1]; 
return (truthy(get(self, NM(1579), SITE(73308))) ? ({ const Value t109969[] = {Value(({ double t109973 = (std::fabs(num(v_55387)) / num(({ const Value t109970 = r4_55388; truthy(t109970) ? t109970 : Value(0.33); }))); (t109973 * num(({ const Value t109971[] = {({ const Value t109972 = get(self, NM(1164), SITE(73307)); truthy(t109972) ? t109972 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_264, undefined, t109971, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_267, undefined, t109969, uint32_t(3)); }) : Value(0.0));
}
// function 11127
Value w8045(const Call& c) { (void)c;   const Value K2_56047 = c.fn->held_()[0];  Value s2_56053 = c[0]; 
return ({ const Value t111032 = K2_56047; ({ const Value t111033[] = {listed({listed({Value(103.0), Value(70.0), Value((num(s2_56053) * 29.0)), Value(4.0), Value(4.0)}), listed({Value(108.0), Value(70.0), Value((num(s2_56053) * 29.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111032, NM(570), SITE(73901), t111033, uint32_t(5)); }); });
}
// pp 11317
Value w8071(const Call& c) { (void)c;     Value p_56110 = restArgs(c, 0); 
Box* t_56111 = box(TX(2));
Value n3_56112 = lengthOf(p_56110, SITE(73958));
(void)({ const Value t111235 = p_56110; ({ const Value t111236[] = {Value(function(w8072, "", 2, {p_56110, n3_56112, Value(reinterpret_cast<uint64_t>(t_56111), 0)}, 2))}; invoke(t111235, NM(21), SITE(73959), t111236, uint32_t(1)); }); });
return add(t_56111->v, TX(4007));
}
// hole 11544
Value w8094(const Call& c) { (void)c;     Value P15_56217 = c[0]; Value d_56218 = c[1]; Value y02_56219 = c[2]; Value y12_56220 = c[3]; 
return ({ const Value t111414 = P15_56217; ({ const Value t111415[] = {d_56218, y02_56219, y12_56220, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111414, NM(127), SITE(74006), t111415, uint32_t(4)); }); });
}
// lid 12182
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56332 = c[0]; 
(void)({ const Value t111953[] = {P15_56332, ({ const Value t111954[] = {G.PICK_495}; call(G.shell_450, undefined, t111954, uint32_t(1)); }), Value(function(w8144, "", 0, {P15_56332}, 2))}; call(G.inside3_452, undefined, t111953, uint32_t(3)); });
(void)({ const Value t111955 = P15_56332; ({ const Value t111956[] = {({ const Value t111957[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t111957, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t111955, NM(127), SITE(74177), t111956, uint32_t(4)); }); });
return undefined;
}
// back 12791
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56425 = c[0]; 
(void)({ const Value t112687[] = {P15_56425, TX(7031)}; call(G.line_468, undefined, t112687, uint32_t(2)); });
(void)({ const Value t112688[] = {P15_56425, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7032), Value(true), Value(2.0), TX(6947)}; call(G.lam_7232, undefined, t112688, uint32_t(6)); });
(void)({ const Value t112689 = P15_56425; ({ const Value t112690[] = {({ const Value t112691[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t112691, uint32_t(5)); }), TX(116)}; invoke(t112689, NM(116), SITE(74374), t112690, uint32_t(2)); }); });
(void)({ const Value t112692 = P15_56425; ({ const Value t112693[] = {TX(287), ({ const Value t112694[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t112694, uint32_t(5)); })}; invoke(t112692, NM(133), SITE(74375), t112693, uint32_t(2)); }); });
(void)({ const Value t112695 = P15_56425; ({ const Value t112696[] = {({ const Value t112697[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t112697, uint32_t(5)); }), TX(6947)}; invoke(t112695, NM(129), SITE(74376), t112696, uint32_t(2)); }); });
return undefined;
}
// lid 14959
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56836 = c[0]; Value y_56837 = c[1]; Value col_56838 = c[2]; Value front7_56839 = c[3]; Value t114968 = c[4]; if (t114968.undef()) t114968 = TX(119); Value stripe_56840 = t114968; Value t114969 = c[5]; if (t114969.undef()) t114969 = Value(12.6); Value r4_56841 = t114969; 
if (truthy(({ const Value t114970 = P15_56836; invoke(t114970, NM(200), SITE(75065), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114971 = P15_56836; ({ const Value t114972[] = {({ const Value t114973[] = {Value((-7.0)), Value((num(y_56837) - 18.0)), Value(7.0), Value((num(y_56837) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t114973, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t114971, NM(116), SITE(75066), t114972, uint32_t(2)); }); });
Value d_56842 = ({ const Value t114974[] = {listed({Value(((-num(r4_56841)) * 0.78)), Value((num(y_56837) - (num(r4_56841) * 1.12))), Value(5.0)}), listed({Value((num(r4_56841) * 0.78)), Value((num(y_56837) - (num(r4_56841) * 1.12))), Value(5.0)}), listed({r4_56841, Value((num(y_56837) - 1.0)), Value(9.0)}), listed({Value((num(r4_56841) * 0.86)), add(y_56837, Value((num(r4_56841) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_56837, Value((num(r4_56841) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_56841)) * 0.86)), add(y_56837, Value((num(r4_56841) * 0.9))), Value(10.0)}), listed({Value((-num(r4_56841))), Value((num(y_56837) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t114974, uint32_t(7)); });
(void)({ const Value t114975 = P15_56836; ({ const Value t114976[] = {d_56842, col_56838}; invoke(t114975, NM(116), SITE(75067), t114976, uint32_t(2)); }); });
if (!truthy(front7_56839)) {
{
(void)({ const Value t114977 = P15_56836; ({ const Value t114978[] = {({ const Value t114979[] = {Value((-1.8)), Value((num(y_56837) - num(r4_56841))), Value(1.8), add(y_56837, Value((num(r4_56841) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t114979, uint32_t(5)); }), stripe_56840, Value(0.8)}; invoke(t114977, NM(116), SITE(75068), t114978, uint32_t(3)); }); });
(void)({ const Value t114980 = P15_56836; ({ const Value t114981[] = {({ const Value t114982[] = {Value(((-num(r4_56841)) * 0.7)), Value((num(y_56837) - (num(r4_56841) * 1.05))), Value((num(r4_56841) * 0.7)), Value((num(y_56837) - (num(r4_56841) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t114982, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114980, NM(116), SITE(75069), t114981, uint32_t(3)); }); });
}
}
(void)({ const Value t114983 = P15_56836; ({ const Value t114984[] = {d_56842, Value((num(y_56837) - (num(r4_56841) * 1.2))), add(y_56837, Value((num(r4_56841) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114983, NM(127), SITE(75070), t114984, uint32_t(4)); }); });
if (truthy(front7_56839)) {
{
Value v_56843 = ({ const Value t114985[] = {Value((num(y_56837) - 4.6)), Value((num(r4_56841) * 0.82)), add(y_56837, Value(5.0)), Value((num(r4_56841) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t114985, uint32_t(7)); });
(void)({ const Value t114986 = P15_56836; ({ const Value t114987[] = {v_56843, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t114986, NM(116), SITE(75071), t114987, uint32_t(2)); }); });
(void)({ const Value t114988 = P15_56836; ({ const Value t114989[] = {v_56843, Value((num(y_56837) - 5.0)), add(y_56837, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t114988, NM(127), SITE(75072), t114989, uint32_t(4)); }); });
(void)({ const Value t114990 = P15_56836; ({ const Value t114991[] = {v_56843, Value(0.6), TX(70), Value(0.8)}; invoke(t114990, NM(117), SITE(75073), t114991, uint32_t(4)); }); });
for (Walk t114992(listed({Value(0.0)})); t114992.next();) { Value x_56844 = t114992.now();
(void)({ const Value t114993 = P15_56836; ({ const Value t114994[] = {({ const Value t114995[] = {Value((-4.0)), Value((num(y_56837) - (num(r4_56841) * 0.92))), Value(4.0), Value((num(y_56837) - (num(r4_56841) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t114995, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t114993, NM(116), SITE(75074), t114994, uint32_t(3)); }); });
}
}
}
(void)({ const Value t114996 = P15_56836; ({ const Value t114997[] = {d_56842, Value(0.5), TX(70), Value(0.6)}; invoke(t114996, NM(117), SITE(75075), t114997, uint32_t(4)); }); });
return undefined;
}
// function 15917
Value w8418(const Call& c) { (void)c;   const Value P15_57019 = c.fn->held_()[0];   
return f132(P15_57019, 46.0, 58.0, 82.0);
}
// n2 16237
Value w8449(const Call& c) { (void)c;     Value v_57078 = c[0]; 
return Value((Jround((num(v_57078) * 100.0)) / 100.0));
}
// s 16257
Value w8452(const Call& c) { Globals& G = *now_; (void)c;     Value t_57084 = c[0]; 
return ({ const Value t116455[] = {t_57084, Value(function(w8453, "", 0, {t_57084}, 2))}; call(G.memo_573, undefined, t116455, uint32_t(2)); });
}
// function 20089
Value w8617(const Call& c) { (void)c;     Value q2_57897 = c[0]; 
return ({ const Value t121375 = q2_57897; invoke(t121375, NM(328), SITE(77422), nullptr, uint32_t(0)); });
}
// tailAt 24010
Value w8670(const Call& c) { Globals& G = *now_; (void)c;     Value i_58066 = c[0]; 
if (truthy(element(G.TAILS_715, i_58066))) {
return element(G.TAILS_715, i_58066);
}
Value best2_58067 = null;
for (Walk t121754(({ const Value t121755 = get(element(G.D_685, i_58066), NM(394), SITE(77643)); ({ const Value t121756[] = {TX(243)}; invoke(t121755, NM(20), SITE(77644), t121756, uint32_t(1)); }); })); t121754.next();) { Value part3_58068 = t121754.now();
{
Value b_58069 = ({ const Value t121763 = ({ const Value t121757 = regex(TX(8174), ""); ({ const Value t121758[] = {part3_58068}; invoke(t121757, NM(72), SITE(77645), t121758, uint32_t(1)); }); }); !truthy(t121763) ? t121763 : ({ const Value t121761 = ({ const Value t121759 = part3_58068; ({ const Value t121760[] = {regex(TX(8175), "g")}; invoke(t121759, NM(309), SITE(77646), t121760, uint32_t(1)); }); }); ({ const Value t121762[] = {global(NM(305), SITE(77647))}; invoke(t121761, NM(16), SITE(77648), t121762, uint32_t(1)); }); }); });
if (truthy(b_58069)) {
{
Value q2_58073 = listed({({ Value t121764 = element(b_58069, 0.0); add(t121764, Value((num(element(b_58069, 2.0)) / 2.0))); }), ({ Value t121765 = element(b_58069, 1.0); add(t121765, Value((num(element(b_58069, 3.0)) / 2.0))); })});
if ((!truthy(best2_58067) || ({ Value t121766 = element(q2_58073, 0.0); less(t121766, element(best2_58067, 0.0), 0); }))) {
(void)(best2_58067 = q2_58073);
}
continue;
}
}
Value n3_58070 = ({ const Value t121770 = ({ const Value t121769 = ({ const Value t121767 = part3_58068; ({ const Value t121768[] = {regex(TX(256), "g")}; invoke(t121767, NM(309), SITE(77649), t121768, uint32_t(1)); }); }); truthy(t121769) ? t121769 : Value(array()); }); ({ const Value t121771[] = {Value(function(w8671, "", 1, {}, 2))}; invoke(t121770, NM(16), SITE(77650), t121771, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58070, SITE(77651)))) {
continue;
}
double x_58071 = ({ Value t121774 = ({ const Value t121772 = n3_58070; ({ const Value t121773[] = {Value(function(w8672, "", 2, {}, 2)), Value(0.0)}; invoke(t121772, NM(132), SITE(77652), t121773, uint32_t(2)); }); }); (num(t121774) / num(lengthOf(n3_58070, SITE(77653)))); }); double y_58072 = ({ Value t121777 = ({ const Value t121775 = n3_58070; ({ const Value t121776[] = {Value(function(w8673, "", 2, {}, 2)), Value(0.0)}; invoke(t121775, NM(132), SITE(77654), t121776, uint32_t(2)); }); }); (num(t121777) / num(lengthOf(n3_58070, SITE(77655)))); });
if ((!truthy(best2_58067) || less(Value(x_58071), element(best2_58067, 0.0), 0))) {
(void)(best2_58067 = listed({Value(x_58071), Value(y_58072)}));
}
}
}
return ({ Value t121779 = G.TAILS_715; ({ const Value t121778 = best2_58067; put(t121779, i_58066, t121778); t121778; }); });
}
// function 25422
Value w8703(const Call& c) { (void)c;     const Value t121943 = listOf(c[0]); Value x_58154 = element(t121943, 0.0); Value y_58155 = element(t121943, 1.0); Value c2_58156 = element(t121943, 2.0); 
return listed({Value((-num(x_58154))), y_58155, c2_58156});
}
// draw 27334
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58577 = c[0]; 
(void)({ const Value t125815 = P15_58577; ({ const Value t125816[] = {TX(8883), Value(1.6), TX(70), Value(1.0)}; invoke(t125815, NM(128), SITE(79001), t125816, uint32_t(4)); }); });
(void)({ const Value t125817 = P15_58577; ({ const Value t125818[] = {({ const Value t125819[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_741, undefined, t125819, uint32_t(4)); }), TX(70)}; invoke(t125817, NM(129), SITE(79002), t125818, uint32_t(2)); }); });
(void)({ const Value t125820 = P15_58577; ({ const Value t125821[] = {({ const Value t125822[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_741, undefined, t125822, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t125820, NM(148), SITE(79003), t125821, uint32_t(4)); }); });
(void)({ const Value t125823[] = {P15_58577, ({ const Value t125824[] = {TX(8884)}; call(G.run2_740, undefined, t125824, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube4_756, undefined, t125823, uint32_t(5)); });
(void)({ const Value t125825[] = {P15_58577, ({ const Value t125826[] = {TX(8885)}; call(G.run2_740, undefined, t125826, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125825, uint32_t(5)); });
(void)({ const Value t125827 = P15_58577; ({ const Value t125828[] = {({ const Value t125829[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box4_742, undefined, t125829, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125827, NM(129), SITE(79004), t125828, uint32_t(2)); }); });
(void)({ const Value t125830 = P15_58577; ({ const Value t125831[] = {({ const Value t125832[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_741, undefined, t125832, uint32_t(3)); }), TX(59), Value(0.8)}; invoke(t125830, NM(129), SITE(79005), t125831, uint32_t(3)); }); });
(void)({ const Value t125833 = P15_58577; ({ const Value t125834[] = {({ const Value t125835[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t125835, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125833, NM(129), SITE(79006), t125834, uint32_t(2)); }); });
(void)({ const Value t125836[] = {P15_58577, TX(8886), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125836, uint32_t(5)); });
return undefined;
}
// bars3 28267
Value w8854(const Call& c) { (void)c;     Value P15_58834 = c[0]; Value y02_58835 = c[1]; Value y12_58836 = c[2]; Value n3_58837 = c[3]; Value x_58838 = c[4]; Value t126653 = c[5]; if (t126653.undef()) t126653 = TX(119); Value col_58839 = t126653; Value t126654 = c[6]; if (t126654.undef()) t126654 = Value(0.8); Value w_58840 = t126654; Value t126655 = c[7]; if (t126655.undef()) t126655 = Value(0.9); Value a2_58841 = t126655; 
{ double i_58842 = 0.0;
for (; less(Value(i_58842), n3_58837, 0); (i_58842 = (i_58842 + 1.0))) {
{
Value y_58843 = add(y02_58835, Value(({ double t126658 = ({ double t126657 = (num(y12_58836) - num(y02_58835)); (t126657 * i_58842); }); (t126658 / (num(n3_58837) - 1.0)); })));
(void)({ const Value t126659 = P15_58834; ({ const Value t126660[] = {glue({TX(89), Value((-num(x_58838))), TX(1), y_58843, TX(69), x_58838, TX(1), y_58843}), w_58840, col_58839, a2_58841}; invoke(t126659, NM(117), SITE(79319), t126660, uint32_t(4)); }); });
}
} }
return undefined;
}
// R3 35611
Value w9209(const Call& c) { (void)c;     Value n3_61005 = c[0]; 
return Value((Jround((num(n3_61005) * 100.0)) / 100.0));
}
// sightOf 39093
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value land2_62266 = c[0]; Value what_62267 = c[1]; 
return ({ const Value t143004 = ({ Value t143002; t143002 = ({ const Value t143003 = element(G.OWN2_1117, land2_62266); if (t143003.none()) goto L143001; element(t143003, what_62267); }); L143001: t143002; }); truthy(t143004) ? t143004 : element(G.SIGHTS_1119, what_62267); });
}
// lines 40474
Value w9589(const Call& c) { (void)c;   const Value c2_62512 = c.fn->held_()[0]; const Value X_62513 = c.fn->held_()[1]; const Value Y_62514 = c.fn->held_()[2]; const Value x_62507 = c.fn->held_()[3]; const Value m3_62509 = c.fn->held_()[4]; const Value dir_62511 = c.fn->held_()[5]; const Value y_62508 = c.fn->held_()[6];  Value l_62524 = c[0]; Value col_62525 = c[1]; Value w_62526 = c[2]; 
(void)({ const Value t143409 = c2_62512; invoke(t143409, NM(119), SITE(86368), nullptr, uint32_t(0)); });
for (Walk t143410(l_62524); t143410.next();) { Value q2_62527 = t143410.now();
(void)({ const Value t143411 = q2_62527; ({ const Value t143412[] = {Value(function(w9590, "", 2, {c2_62512, X_62513, Y_62514, x_62507, m3_62509, dir_62511, y_62508}, 2))}; invoke(t143411, NM(21), SITE(86369), t143412, uint32_t(1)); }); });
}
(void)({ const Value t143413 = col_62525; set(c2_62512, NM(289), t143413, SITE(86370)); t143413; });
(void)({ const Value t143414 = w_62526; set(c2_62512, NM(290), t143414, SITE(86371)); t143414; });
(void)({ const Value t143415 = c2_62512; invoke(t143415, NM(291), SITE(86372), nullptr, uint32_t(0)); });
return undefined;
}
// westerlight 40744
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62698 = c[0]; Value i_62699 = c[1]; Value T6_62700 = c[2]; 
const Value t143974 = K2_62698; needObject(t143974); Value c2_62701 = get(t143974, NM(186), SITE(86726)); Value L5_62702 = get(t143974, NM(207), SITE(86727)); Value m3_62703 = get(T6_62700, NM(302), SITE(86728)); Value y_62704 = ({ const Value t143975 = K2_62698; ({ const Value t143976[] = {Value(5.5), get(i_62699, NM(493), SITE(86729))}; invoke(t143975, NM(593), SITE(86730), t143976, uint32_t(2)); }); }); Value P15_62705 = ({ const Value t143977[] = {K2_62698, get(T6_62700, NM(477), SITE(86731)), y_62704, m3_62703, get(T6_62700, NM(49), SITE(86732))}; call(G.pen_1193, undefined, t143977, uint32_t(5)); });
(void)({ const double t143978 = 0.8; set(get(K2_62698, NM(186), SITE(86733)), NM(290), Value(t143978), SITE(86734)); t143978; });
(void)({ const Value t143979 = P15_62705; ({ const Value t143980[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_62700, NM(1405), SITE(86735))}; invoke(t143979, NM(562), SITE(86736), t143980, uint32_t(2)); }); });
for (Walk t143981(listed({Value((-29.0)), Value(17.0)})); t143981.next();) { Value a2_62708 = t143981.now();
{
(void)({ const Value t143982 = P15_62705; ({ const Value t143983[] = {a2_62708, Value(0.0), Value(12.0), Value(4.0), ({ const Value t143984 = T6_62700; ({ const Value t143985[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t143984, NM(559), SITE(86737), t143985, uint32_t(1)); }); })}; invoke(t143982, NM(476), SITE(86738), t143983, uint32_t(5)); }); });
(void)({ const Value t143986 = P15_62705; ({ const Value t143987[] = {listed({listed({Value((num(a2_62708) - 0.6)), Value(4.0)}), listed({add(a2_62708, Value(2.6)), Value(8.4)}), listed({add(a2_62708, Value(9.4)), Value(8.4)}), listed({add(a2_62708, Value(12.6)), Value(4.0)})}), ({ const Value t143988 = T6_62700; ({ const Value t143989[] = {(less(get(K2_62698, NM(613), SITE(86739)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t143988, NM(559), SITE(86740), t143989, uint32_t(1)); }); })}; invoke(t143986, NM(562), SITE(86741), t143987, uint32_t(2)); }); });
}
}
double H7_62706 = 34.0;
{ double e_62710 = 0.0;
for (; (e_62710 < 7.0); (e_62710 = (e_62710 + 1.0))) {
{
double b_62711 = ((e_62710 * H7_62706) / 7.0); double q2_62712 = (((e_62710 + 1.0) * H7_62706) / 7.0);
(void)({ const Value t143991 = P15_62705; ({ const Value t143992[] = {listed({listed({Value((-num(f9605(b_62711, H7_62706)))), Value(b_62711)}), listed({Value((-num(f9605(q2_62712, H7_62706)))), Value(q2_62712)}), listed({f9605(q2_62712, H7_62706), Value(q2_62712)}), listed({f9605(b_62711, H7_62706), Value(b_62711)})}), ({ const Value t143993 = T6_62700; ({ const Value t143994[] = {(truthy(double(i32(e_62710) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t143993, NM(559), SITE(86742), t143994, uint32_t(1)); }); }), Value(false)}; invoke(t143991, NM(562), SITE(86743), t143992, uint32_t(3)); }); });
}
} }
(void)({ const Value t143995 = P15_62705; ({ const Value t143996[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H7_62706)}), listed({Value(2.5), Value(H7_62706)}), listed({Value(4.2), Value(0.0)})})}), get(T6_62700, NM(49), SITE(86744)), Value(0.8)}; invoke(t143995, NM(210), SITE(86745), t143996, uint32_t(3)); }); });
(void)({ const Value t143997 = P15_62705; ({ const Value t143998[] = {Value((-3.4)), Value(H7_62706), Value(6.8), Value(0.8), ({ const Value t143999 = T6_62700; ({ const Value t144000[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143999, NM(559), SITE(86746), t144000, uint32_t(1)); }); })}; invoke(t143997, NM(476), SITE(86747), t143998, uint32_t(5)); }); });
(void)({ const Value t144001 = P15_62705; ({ const Value t144002[] = {Value((-1.8)), Value((H7_62706 + 0.8)), Value(3.6), Value(3.2), ({ const Value t144003 = K2_62698; ({ const Value t144004[] = {({ const Value t144005 = K2_62698; ({ const Value t144006[] = {({ const Value t144007 = L5_62702; ({ const Value t144008[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t144007, NM(193), SITE(86748), t144008, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t144009 = L5_62702; ({ const Value t144010[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t144009, NM(220), SITE(86749), t144010, uint32_t(4)); }); })}; invoke(t144005, NM(556), SITE(86750), t144006, uint32_t(3)); }); })}; invoke(t144003, NM(555), SITE(86751), t144004, uint32_t(1)); }); })}; invoke(t144001, NM(476), SITE(86752), t144002, uint32_t(5)); }); });
(void)({ const Value t144011 = P15_62705; ({ const Value t144012[] = {listed({listed({Value((-2.1)), Value((H7_62706 + 4.0))}), listed({Value(0.0), Value((H7_62706 + 6.4))}), listed({Value(2.1), Value((H7_62706 + 4.0))})}), ({ const Value t144013 = T6_62700; ({ const Value t144014[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t144013, NM(559), SITE(86753), t144014, uint32_t(1)); }); })}; invoke(t144011, NM(562), SITE(86754), t144012, uint32_t(2)); }); });
if (less(get(L5_62702, NM(65), SITE(86755)), Value(0.01), 1)) {
{
double t_62713 = Jmod(num(get(K2_62698, NM(502), SITE(86756))), 3.0); double on14_62714 = ((t_62713 < 1.0) ? 1.0 : 0.12); Value yy_62715 = ({ const Value t144015 = P15_62705; ({ const Value t144016[] = {Value((H7_62706 + 2.4))}; invoke(t144015, NM(560), SITE(86757), t144016, uint32_t(1)); }); }); Value g_62716 = ({ const Value t144017 = c2_62701; ({ const Value t144018[] = {get(T6_62700, NM(477), SITE(86758)), yy_62715, Value(0.0), get(T6_62700, NM(477), SITE(86759)), yy_62715, Value(30.0)}; invoke(t144017, NM(44), SITE(86760), t144018, uint32_t(6)); }); });
(void)({ const Value t144019 = g_62716; ({ const Value t144020[] = {Value(0.0), ({ const Value t144021 = K2_62698; ({ const Value t144022[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t144023 = L5_62702; ({ const Value t144024[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t144023, NM(220), SITE(86761), t144024, uint32_t(4)); }); }))) * on14_62714))}; invoke(t144021, NM(555), SITE(86762), t144022, uint32_t(2)); }); })}; invoke(t144019, NM(45), SITE(86763), t144020, uint32_t(2)); }); });
(void)({ const Value t144025 = g_62716; ({ const Value t144026[] = {Value(1.0), ({ const Value t144027 = K2_62698; ({ const Value t144028[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t144027, NM(555), SITE(86764), t144028, uint32_t(2)); }); })}; invoke(t144025, NM(45), SITE(86765), t144026, uint32_t(2)); }); });
(void)({ const Value t144029 = g_62716; set(c2_62701, NM(27), t144029, SITE(86766)); t144029; });
(void)({ const Value t144030 = c2_62701; ({ const Value t144031[] = {Value((num(get(T6_62700, NM(477), SITE(86767))) - 30.0)), Value((num(yy_62715) - 30.0)), Value(60.0), Value(60.0)}; invoke(t144030, NM(46), SITE(86768), t144031, uint32_t(4)); }); });
}
}
return undefined;
}
// hi 40817
Value f9623(double X_62811, Value dx_62766, Value i0_62763, Value N8_62764, Value Y_62768) { Globals& G = *now_; 
Value u_62812 = ({ const Value t144259[] = {Value(((X_62811 / num(dx_62766)) - num(i0_62763))), Value(0.0), Value((num(N8_62764) - 1.001))}; call(G.clamp4_264, undefined, t144259, uint32_t(3)); }); double j_62813 = double(i32(num(u_62812)) | i32(0.0));
return ({ const Value t144260[] = {element(Y_62768, j_62813), element(Y_62768, (j_62813 + 1.0)), Value((num(u_62812) - j_62813))}; call(G.mix3_265, undefined, t144260, uint32_t(3)); });
}
// function 42344
Value w9793(const Call& c) { (void)c;   const Value box11_63599 = c.fn->held_()[0]; const Value W9_63600 = c.fn->held_()[1];  const Value t146212 = listOf(c[0]); Value x_63610 = element(t146212, 0.0); Value o_63611 = element(t146212, 1.0); 
Value b_63612 = ({ const Value t146213[] = {add(o_63611, Value(6.4))}; call(box11_63599, undefined, t146213, uint32_t(1)); }); Value y_63613 = ({ const Value t146214 = W9_63600; ({ const Value t146215[] = {o_63611}; invoke(t146214, NM(140), SITE(88163), t146215, uint32_t(1)); }); });
return listed({({ const Value t146216 = b_63612; ({ const Value t146217[] = {x_63610}; invoke(t146216, NM(477), SITE(88164), t146217, uint32_t(1)); }); }), ({ const Value t146218 = b_63612; ({ const Value t146219[] = {y_63613}; invoke(t146218, NM(560), SITE(88165), t146219, uint32_t(1)); }); }), ({ const Value t146220 = b_63612; ({ const Value t146221[] = {add(y_63613, get(W9_63600, NM(174), SITE(88166)))}; invoke(t146220, NM(560), SITE(88167), t146221, uint32_t(1)); }); }), ({ const Value t146222 = b_63612; ({ const Value t146223[] = {add(y_63613, Value(0.09))}; invoke(t146222, NM(560), SITE(88168), t146223, uint32_t(1)); }); }), ({ const Value t146224 = b_63612; ({ const Value t146225[] = {add(y_63613, Value(0.19))}; invoke(t146224, NM(560), SITE(88169), t146225, uint32_t(1)); }); })});
}
// lorries 42580
Value w9830(const Call& c) { (void)c;     Value K2_63773 = c[0]; Value i_63774 = c[1]; Value T6_63775 = c[2]; 
Value P15_63776 = f477(K2_63773, T6_63775, undefined); const Value t146740 = K2_63773; needObject(t146740); Value L5_63777 = get(t146740, NM(207), SITE(88456)); bool dusk5_63778 = less(get(L5_63777, NM(65), SITE(88457)), Value(0.1), 1); Value C7_63779 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_63780 = 0.0;
for (; (e_63780 < 7.0); (e_63780 = (e_63780 + 1.0))) {
{
double x_63781 = ((-13.6) + (e_63780 * 3.9)); Value q2_63782 = element(C7_63779, Jmod(num(({ double t146742 = (e_63780 * 3.0); add(Value(t146742), get(i_63774, NM(492), SITE(88458))); })), 8.0)); double sleeps_63783 = Jmod(num(({ double t146743 = e_63780; add(Value(t146743), get(i_63774, NM(492), SITE(88459))); })), 3.0);
(void)({ const Value t146744 = P15_63776; ({ const Value t146745[] = {Value(x_63781), Value(0.2), Value(2.5), Value(3.8), q2_63782}; invoke(t146744, NM(476), SITE(88460), t146745, uint32_t(5)); }); });
(void)({ const Value t146746 = P15_63776; ({ const Value t146747[] = {Value((x_63781 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_63783) ? ({ const Value t146748 = K2_63773; ({ const Value t146749[] = {({ const Value t146750 = K2_63773; ({ const Value t146751[] = {({ const Value t146752 = L5_63777; ({ const Value t146753[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146752, NM(193), SITE(88461), t146753, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t146754 = L5_63777; ({ const Value t146755[] = {Value((0.3 + (0.1 * e_63780))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146754, NM(220), SITE(88462), t146755, uint32_t(4)); }); }))))}; invoke(t146750, NM(556), SITE(88463), t146751, uint32_t(3)); }); })}; invoke(t146748, NM(555), SITE(88464), t146749, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t146746, NM(476), SITE(88465), t146747, uint32_t(6)); }); });
(void)({ const Value t146756 = P15_63776; ({ const Value t146757[] = {Value((x_63781 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146756, NM(476), SITE(88466), t146757, uint32_t(6)); }); });
(void)({ const Value t146758 = P15_63776; ({ const Value t146759[] = {Value((x_63781 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t146758, NM(476), SITE(88467), t146759, uint32_t(6)); }); });
(void)({ const Value t146760 = P15_63776; ({ const Value t146761[] = {Value(x_63781), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t146760, NM(476), SITE(88468), t146761, uint32_t(6)); }); });
for (Walk t146762(listed({Value(0.15), Value(1.95)})); t146762.next();) { Value u_63784 = t146762.now();
(void)({ const Value t146763 = P15_63776; ({ const Value t146764[] = {add(Value(x_63781), u_63784), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t146763, NM(476), SITE(88469), t146764, uint32_t(6)); }); });
}
for (Walk t146765(listed({Value(0.05), Value(2.0)})); t146765.next();) { Value u_63785 = t146765.now();
(void)({ const Value t146766 = P15_63776; ({ const Value t146767[] = {add(Value(x_63781), u_63785), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t146766, NM(476), SITE(88470), t146767, uint32_t(6)); }); });
}
for (Walk t146768(listed({Value((-0.22)), Value(2.5)})); t146768.next();) { Value u_63786 = t146768.now();
(void)({ const Value t146769 = P15_63776; ({ const Value t146770[] = {add(Value(x_63781), u_63786), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146769, NM(476), SITE(88471), t146770, uint32_t(6)); }); });
}
if (dusk5_63778) {
for (Walk t146771(listed({Value(0.2), Value(2.3)})); t146771.next();) { Value u_63787 = t146771.now();
(void)({ const Value t146772 = P15_63776; ({ const Value t146773[] = {add(Value(x_63781), u_63787), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t146772, NM(133), SITE(88472), t146773, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 42962
Value w9852(const Call& c) { (void)c;   const Value c2_63876 = c.fn->held_()[0]; const Value X_63878 = c.fn->held_()[1]; const Value m3_63877 = c.fn->held_()[2]; const Value y_63879 = c.fn->held_()[3];  const Value t146974 = listOf(c[0]); Value a2_63885 = element(t146974, 0.0); Value b_63886 = element(t146974, 1.0); Value e_63887 = c[1]; 
return ({ const Value t146975 = c2_63876; const Value t146976 = element(t146975, (truthy(e_63887) ? TX(257) : TX(258))); ({ const Value t146977[] = {add(X_63878, Value((num(a2_63885) * num(m3_63877)))), Value((num(y_63879) - (num(b_63886) * num(m3_63877))))}; call(t146976, t146975, t146977, uint32_t(2)); }); });
}
// P15 43179
Value f9880(double t_64057, Value z_64051, double z2_64053, Value i_64046, double up6_64052, Value K2_64045, double w_64054) { Globals& G = *now_; 
Value Z7_64058 = ({ const Value t147428[] = {z_64051, Value(z2_64053), Value(t_64057)}; call(G.mix3_265, undefined, t147428, uint32_t(3)); }); Value X_64059 = ({ Value t147429 = add(get(i_64046, NM(103), SITE(88939)), Value(((up6_64052 * 150.0) * t_64057))); add(t147429, Value(((26.0 * std::sin(num(add(Value((t_64057 * 7.0)), get(i_64046, NM(492), SITE(88940)))))) * t_64057))); });
return listed({({ const Value t147430 = K2_64045; ({ const Value t147431[] = {X_64059, Z7_64058}; invoke(t147430, NM(592), SITE(88941), t147431, uint32_t(2)); }); }), ({ const Value t147432 = K2_64045; ({ const Value t147433[] = {add(({ const Value t147434 = get(K2_64045, NM(104), SITE(88942)); ({ const Value t147435[] = {X_64059, Z7_64058}; invoke(t147434, NM(81), SITE(88943), t147435, uint32_t(2)); }); }), Value(1.0)), Z7_64058}; invoke(t147432, NM(593), SITE(88944), t147433, uint32_t(2)); }); }), Value((({ double t147436 = (w_64054 * num(get(K2_64045, NM(116), SITE(88945)))); (t147436 / num(add(Z7_64058, get(K2_64045, NM(587), SITE(88946))))); }) * (0.7 + (0.3 * std::cos((t_64057 * 5.0))))))});
}
// function 43182
Value w9881(const Call& c) { (void)c;   const Value z_64051 = c.fn->held_()[0]; const double z2_64053 = num(c.fn->held_()[1]); const Value i_64046 = c.fn->held_()[2]; const double up6_64052 = num(c.fn->held_()[3]); const Value K2_64045 = c.fn->held_()[4]; const double w_64054 = num(c.fn->held_()[5]);  Value e_64060 = c[0]; 
return f9880((num(e_64060) / 12.0), z_64051, z2_64053, i_64046, up6_64052, K2_64045, w_64054);
}
// launch 44892
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64782 = c[0]; Value i_64783 = c[1]; Value T6_64784 = c[2]; 
Value A3_64785 = ({ const Value t149708[] = {K2_64782, i_64783, T6_64784, Value(6.0), Value(620.0)}; call(G.afloat_1375, undefined, t149708, uint32_t(5)); });
if (!truthy(A3_64785)) {
return undefined;
}
Value P15_64786 = ({ Value t149709 = get(A3_64785, NM(790), SITE(90597)); f477(K2_64782, t149709, made(SHAPE(272), {get(A3_64785, NM(370), SITE(90598))})); }); bool f3_64787 = less(({ const Value t149710 = T6_64784; ({ const Value t149711[] = {Value(5.0)}; invoke(t149710, NM(61), SITE(90599), t149711, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149712[] = {K2_64782, P15_64786, Value((-14.0)), Value(24.0)}; call(G.wake2_1374, undefined, t149712, uint32_t(4)); });
if (f3_64787) {
{
(void)({ const Value t149713 = P15_64786; ({ const Value t149714[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149713, NM(562), SITE(90600), t149714, uint32_t(2)); }); });
(void)({ const Value t149715 = P15_64786; ({ const Value t149716[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149715, NM(476), SITE(90601), t149716, uint32_t(5)); }); });
(void)({ const Value t149717 = P15_64786; ({ const Value t149718[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149717, NM(476), SITE(90602), t149718, uint32_t(5)); }); });
(void)({ const Value t149719 = P15_64786; ({ const Value t149720[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64783, NM(492), SITE(90603)), made(SHAPE(513), {Value(1.0)})}; invoke(t149719, NM(569), SITE(90604), t149720, uint32_t(10)); }); });
(void)({ const Value t149721 = P15_64786; ({ const Value t149722[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149721, NM(476), SITE(90605), t149722, uint32_t(5)); }); });
{ double e_64788 = 0.0;
for (; (e_64788 < 9.0); (e_64788 = (e_64788 + 1.0))) {
if (((less(({ const Value t149724 = T6_64784; ({ const Value t149725[] = {Value(6.0), Value(e_64788)}; invoke(t149724, NM(61), SITE(90606), t149725, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64782, NM(501), SITE(90607)), NM(489), SITE(90608)), Value(0.1), 0)) && less(get(get(K2_64782, NM(207), SITE(90609)), NM(630), SITE(90610)), Value((-4.0)), 1))) {
(void)({ const Value t149726 = P15_64786; ({ const Value t149727[] = {Value(((-11.0) + (e_64788 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149728 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149728, Jmod(e_64788, 3.0)); }), Value(false)}; invoke(t149726, NM(476), SITE(90611), t149727, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149729 = P15_64786; ({ const Value t149730[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149729, NM(562), SITE(90612), t149730, uint32_t(2)); }); });
(void)({ const Value t149731 = P15_64786; ({ const Value t149732[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149731, NM(476), SITE(90613), t149732, uint32_t(5)); }); });
(void)({ const Value t149733 = P15_64786; ({ const Value t149734[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149733, NM(562), SITE(90614), t149734, uint32_t(2)); }); });
(void)({ const Value t149735 = P15_64786; ({ const Value t149736[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64783, NM(492), SITE(90615)), made(SHAPE(513), {Value(1.0)})}; invoke(t149735, NM(569), SITE(90616), t149736, uint32_t(10)); }); });
(void)({ const Value t149737 = P15_64786; ({ const Value t149738[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64786, NM(190), SITE(90617)), Value(0.8)}; invoke(t149737, NM(210), SITE(90618), t149738, uint32_t(3)); }); });
}
}
(void)({ const Value t149739[] = {K2_64782, P15_64786, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1168, undefined, t149739, uint32_t(5)); });
return undefined;
}
// function 46251
Value w10082(const Call& c) { (void)c;   const Value l_65638 = c.fn->held_()[0]; const Value T6_65639 = c.fn->held_()[1];  Value p_65643 = c[0]; 
return listed({listed({Value(({ double t152194 = ({ Value t152193 = get(p_65643, NM(7), SITE(92078)); (num(t152193) - num(get(element(l_65638, 0.0), NM(7), SITE(92079)))); }); (t152194 / num(get(T6_65639, NM(302), SITE(92080)))); })), Value((-0.2))}), listed({Value(({ double t152196 = ({ Value t152195 = get(p_65643, NM(7), SITE(92081)); (num(t152195) - num(get(element(l_65638, 0.0), NM(7), SITE(92082)))); }); (t152196 / num(get(T6_65639, NM(302), SITE(92083)))); })), Value(1.0)})});
}
// species 46871
Value w10137(const Call& c) { (void)c;     Value r4_65838 = c[0]; 
return (less(r4_65838, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65838, Value(0.7), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// signpost 47564
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66052 = c[0]; Value q2_66053 = c[1]; Value T6_66054 = c[2]; 
Value P15_66055 = f477(K2_66052, T6_66054, undefined);
(void)({ const Value t153044 = P15_66055; ({ const Value t153045[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t153044, NM(210), SITE(92640), t153045, uint32_t(3)); }); });
for (Walk t153046(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t153046.next();) { const Value t153047 = listOf(t153046.now()); Value b_66056 = element(t153047, 0.0); Value d_66057 = element(t153047, 1.0);
(void)({ const Value t153048 = P15_66055; ({ const Value t153049[] = {(less(d_66057, Value(0.0), 1) ? listed({listed({Value(0.1), b_66056}), listed({Value(1.4), b_66056}), listed({Value(1.7), add(b_66056, Value(0.16))}), listed({Value(1.4), add(b_66056, Value(0.32))}), listed({Value(0.1), add(b_66056, Value(0.32))})}) : listed({listed({Value((-0.1)), b_66056}), listed({Value((-1.4)), b_66056}), listed({Value((-1.7)), add(b_66056, Value(0.16))}), listed({Value((-1.4)), add(b_66056, Value(0.32))}), listed({Value((-0.1)), add(b_66056, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t153048, NM(562), SITE(92641), t153049, uint32_t(2)); }); });
}
if (truthy(({ const Value t153050[] = {K2_66052}; call(G.out_1443, undefined, t153050, uint32_t(1)); }))) {
{
(void)({ const Value t153051[] = {K2_66052, q2_66053, Value(1.9), made(SHAPE(1588), {TX(511), Value((-1.0)), Value(2.0), TX(11765), TX(838)})}; call(G.one5_1445, undefined, t153051, uint32_t(4)); });
(void)({ const Value t153052[] = {K2_66052, q2_66053, Value(2.8), made(SHAPE(1589), {TX(1070), Value((-1.0)), TX(500), TX(11722)}), Value(1.0)}; call(G.one5_1445, undefined, t153052, uint32_t(5)); });
}
}
return undefined;
}
// area2 48515
Value w10245(const Call& c) { (void)c;     Value t_66396 = c[0]; 
return Value(({ double t153972 = ((num(t_66396) * num(t_66396)) * num(t_66396)); (t153972 * (1.0 - (num(t_66396) / 2.0))); }));
}
// dockAt 49240
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value i_66419 = c[0]; Value n3_66420 = c[1]; 
return ({ Value t153989 = get(i_66419, NM(103), SITE(93207)); add(t153989, Value(({ double t153988 = (num(n3_66420) - ((num(get(G.STOP_1480, NM(1089), SITE(93208))) - 1.0) / 2.0)); (t153988 * num(get(G.STOP_1480, NM(359), SITE(93209)))); }))); });
}
// hairOf 49592
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value look7_66529 = c[0]; Value id_66530 = c[1]; 
return ({ const Value t154121[] = {((equal(look7_66529, TX(493)) || equal(look7_66529, TX(509))) ? G.DARK6_1549 : G.HAIR2_1543), id_66530, Value(3.0)}; call(G.of_1541, undefined, t154121, uint32_t(3)); });
}
// function 49596
Value w10284(const Call& c) { (void)c;   const Value c2_66531 = c.fn->held_()[0];  Value q2_66533 = c[0]; Value i_66534 = c[1]; 
return ({ const Value t154125 = c2_66531; const Value t154126 = element(t154125, (truthy(i_66534) ? TX(257) : TX(258))); ({ const Value t154127[] = {element(q2_66533, 0.0), element(q2_66533, 1.0)}; call(t154126, t154125, t154127, uint32_t(2)); }); });
}
// buggy 49782
Value w10304(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_66568 = f185(made(SHAPE(1607), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_66568, Value((-36.0)), Value(0.0), G.WHITE7_1560}), listed({J4_66568, Value(36.0), Value(0.0), G.WHITE7_1560})});
}
// bell 51002
Value w10378(const Call& c) { (void)c;     Value r4_66791 = c[0]; 
Value q2_66792 = Value(0.0);
{ double i_66793 = 0.0;
for (; (i_66793 < 4.0); (i_66793 = (i_66793 + 1.0))) {
(void)(q2_66792 = ({ Value t154748 = q2_66792; add(t154748, call(r4_66791, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_66792) - 2.0) * 1.732));
}
// near 53069
Value w10567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67780 = c[0]; 
return Value(({ Value t157188 = add(({ Value t157187 = ({ const Value t157185[] = {o_67780}; call(G.halfOf_1700, undefined, t157185, uint32_t(1)); }); add(t157187, ({ const Value t157186[] = {get(self, NM(790), SITE(96257))}; call(G.halfOf_1700, undefined, t157186, uint32_t(1)); })); }), Value(0.2)); (num(t157188) / G.LANE_288); }));
}
// guard 53307
Value w10584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67914 = c[0]; Value me_67915 = c[1]; 
Value T6_67916 = get(self, NM(790), SITE(96646)); Value S44_67917 = get(self, NM(846), SITE(96647));
if (({ Value t157585 = get(o_67914, NM(1756), SITE(96648)); less(t157585, get(T6_67916, NM(502), SITE(96649)), 1); })) {
return undefined;
}
Value h4_67918 = ({ const Value t157586[] = {o_67914}; call(G.halfOf_1700, undefined, t157586, uint32_t(1)); }); Value a2_67919 = ({ const Value t157587 = get(T6_67916, NM(4), SITE(96650)); ({ const Value t157588[] = {get(o_67914, NM(103), SITE(96651)), ({ const Value t157589 = get(o_67914, NM(428), SITE(96652)); !t157589.none() ? t157589 : get(o_67914, NM(81), SITE(96653)); }), get(o_67914, NM(370), SITE(96654))}; invoke(t157587, NM(493), SITE(96655), t157588, uint32_t(3)); }); }); Value z_67920 = ({ const Value t157590 = S44_67917; ({ const Value t157591[] = {o_67914}; invoke(t157590, NM(493), SITE(96656), t157591, uint32_t(1)); }); }); Value e_67921 = element(({ const Value t157596 = ({ const Value t157594 = ({ const Value t157592 = S44_67917; ({ const Value t157593[] = {o_67914, Value(1.7)}; invoke(t157592, NM(1186), SITE(96657), t157593, uint32_t(2)); }); }); ({ const Value t157595[] = {Value(function(w10585, "", 1, {o_67914, a2_67919, z_67920, h4_67918}, 2))}; invoke(t157594, NM(70), SITE(96658), t157595, uint32_t(1)); }); }); ({ const Value t157597[] = {Value(function(w10586, "", 2, {}, 2))}; invoke(t157596, NM(78), SITE(96659), t157597, uint32_t(1)); }); }), 0.0);
if (!truthy(e_67921)) {
return undefined;
}
if (({ Value t157598 = get(get(e_67921, NM(806), SITE(96660)), NM(2987), SITE(96661)); !equal(t157598, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t157602 = (({ double t157601 = std::fabs(({ Value t157599 = get(o_67914, NM(103), SITE(96663)); (num(t157599) - num(get(T6_67916, NM(103), SITE(96664)))); })); (t157601 < ((num(({ Value t157600 = get(o_67914, NM(85), SITE(96665)); add(t157600, get(T6_67916, NM(85), SITE(96666))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_67916, NM(502), SITE(96662)), Value(0.4))); set(o_67914, NM(2988), t157602, SITE(96667)); t157602; });
return undefined;
}
}
(void)({ const Value t157603 = add(get(T6_67916, NM(502), SITE(96668)), Value(0.2)); set(o_67914, NM(1756), t157603, SITE(96669)); t157603; });
Value B14_67922 = ({ const Value t157609 = ({ const Value t157604 = self; ({ const Value t157605[] = {o_67914}; invoke(t157604, NM(417), SITE(96670), t157605, uint32_t(1)); }); }); truthy(t157609) ? t157609 : ({ Obj* t157606 = object(3); copyInto(t157606, ({ const Value t157607 = self; ({ const Value t157608[] = {Value(0.0), Value(0.1), o_67914}; invoke(t157607, NM(1266), SITE(96671), t157608, uint32_t(3)); }); })); t157606->put(NM(1237), Value(0.0)); t157606->put(NM(101), Value(9.0)); Value{t157606}; }); }); Value r4_67923 = ({ const Value t157610 = self; ({ const Value t157611[] = {o_67914, get(B14_67922, NM(1237), SITE(96672)), B14_67922, Value(2.5)}; invoke(t157610, NM(474), SITE(96673), t157611, uint32_t(4)); }); });
if (truthy(({ const Value t157612 = r4_67923; !truthy(t157612) ? t157612 : Value(!less(get(r4_67923, NM(1069), SITE(96674)), Value(0.0), 1)); }))) {
{
(void)({ const Value t157613 = self; ({ const Value t157614[] = {o_67914, r4_67923, get(e_67921, NM(1237), SITE(96675)), (truthy(get(r4_67923, NM(442), SITE(96676))) ? TX(11844) : TX(1404))}; invoke(t157613, NM(3041), SITE(96677), t157614, uint32_t(4)); }); });
return undefined;
}
}
Value q2_67924 = get(e_67921, NM(806), SITE(96678)); Value m3_67925 = made(SHAPE(1653), {Value((Jmin(num(a2_67919), num(z_67920)) - num(h4_67918))), add(Value(Jmax(num(a2_67919), num(z_67920))), h4_67918), get(e_67921, NM(1238), SITE(96679))}); Value f3_67926 = ({ const Value t157619 = ({ const Value t157615 = S44_67917; ({ const Value t157616[] = {q2_67924, get(e_67921, NM(1237), SITE(96680)), m3_67925, add(get(e_67921, NM(1238), SITE(96681)), Value(1.5))}; invoke(t157615, NM(208), SITE(96682), t157616, uint32_t(4)); }); }); truthy(t157619) ? t157619 : ({ const Value t157617 = S44_67917; ({ const Value t157618[] = {q2_67924, get(e_67921, NM(1237), SITE(96683)), m3_67925, add(get(e_67921, NM(1238), SITE(96684)), Value(1.5))}; invoke(t157617, NM(86), SITE(96685), t157618, uint32_t(4)); }); }); });
if (truthy(f3_67926)) {
{
(void)({ const Value t157620 = self; ({ const Value t157621[] = {q2_67924, f3_67926, get(e_67921, NM(1237), SITE(96686)), (truthy(get(f3_67926, NM(442), SITE(96687))) ? TX(11844) : TX(11845)), Value(G.LONG2_1620)}; invoke(t157620, NM(3041), SITE(96688), t157621, uint32_t(5)); }); });
(void)({ const Value t157622 = get(T6_67916, NM(1049), SITE(96689)); ({ const Value t157623[] = {q2_67924, get(q2_67924, NM(2987), SITE(96690)), add(get(e_67921, NM(1238), SITE(96691)), Value(0.2)), Value(true)}; invoke(t157622, NM(2207), SITE(96692), t157623, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t157624 = 0.5; set(q2_67924, NM(2138), Value(t157624), SITE(96693)); t157624; });
(void)({ const Value t157628 = (({ double t157627 = std::fabs(({ Value t157625 = get(o_67914, NM(103), SITE(96695)); (num(t157625) - num(get(T6_67916, NM(103), SITE(96696)))); })); (t157627 < ((num(({ Value t157626 = get(o_67914, NM(85), SITE(96697)); add(t157626, get(T6_67916, NM(85), SITE(96698))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_67916, NM(502), SITE(96694)), Value(0.4))); set(o_67914, NM(2988), t157628, SITE(96699)); t157628; });
}
}
return undefined;
}
// look 54371
Value w10669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68378 = c[0]; Value at19_68379 = c[1]; Value r4_68380 = c[2]; 
(void)({ const double t159149 = ({ const double t159148 = G.FAR2_1758; set(r4_68380, NM(158), Value(t159148), SITE(98277)); t159148; }); set(r4_68380, NM(149), Value(t159149), SITE(98278)); t159149; });
(void)({ const double t159151 = ({ const double t159150 = 0.0; set(r4_68380, NM(3074), Value(t159150), SITE(98279)); t159150; }); set(r4_68380, NM(3069), Value(t159151), SITE(98280)); t159151; });
(void)({ const double t159152 = G.FAR2_1758; set(r4_68380, NM(1062), Value(t159152), SITE(98281)); t159152; });
(void)({ const Value t159153 = null; set(r4_68380, NM(425), t159153, SITE(98282)); t159153; });
for (Walk t159154(get(self, NM(117), SITE(98283))); t159154.next();) { Value q2_68381 = t159154.now();
{
if (truthy(({ const Value t159167 = ({ const Value t159158 = ({ const bool t159156 = (equal(q2_68381, o_68378) || ({ Value t159155 = get(q2_68381, NM(370), SITE(98284)); !equal(t159155, get(o_68378, NM(370), SITE(98285))); })); t159156 ? Value(t159156) : get(q2_68381, NM(780), SITE(98286)); }); truthy(t159158) ? t159158 : ({ const Value t159157 = get(o_68378, NM(15), SITE(98287)); !truthy(t159157) ? t159157 : Value(equal(get(q2_68381, NM(152), SITE(98288)), TX(2164))); }); }); truthy(t159167) ? t159167 : Value(((({ double t159165 = std::fabs((num(((less(get(q2_68381, NM(370), SITE(98290)), Value(0.0), 1) && less(get(q2_68381, NM(81), SITE(98291)), Value(0.0), 0)) ? Value(0.0) : get(q2_68381, NM(81), SITE(98289)))) - num(at19_68379))); (t159165 > (truthy(get(o_68378, NM(999), SITE(98293))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t159164 = (num(add(({ Value t159161 = ({ const Value t159159[] = {o_68378}; call(G.halfOf_1700, undefined, t159159, uint32_t(1)); }); add(t159161, ({ const Value t159160[] = {q2_68381}; call(G.halfOf_1700, undefined, t159160, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t159164), ({ const Value t159162 = self; ({ const Value t159163[] = {q2_68381}; invoke(t159162, NM(2436), SITE(98292), t159163, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_68381, NM(370), SITE(98295)), Value(0.0), 1) && less(get(q2_68381, NM(428), SITE(98296)), Value(0.0), 0)) ? Value(0.0) : get(q2_68381, NM(428), SITE(98294)))) - num(at19_68379))) > 0.3)) && !(((less(at19_68379, Value((-0.6)), 0) && ({ Value t159166 = get(o_68378, NM(2987), SITE(98297)); !equal(t159166, ({ 0.0; undefined; })); })) && less(get(q2_68381, NM(370), SITE(98298)), Value(0.0), 1)) && (std::fabs((num(get(q2_68381, NM(81), SITE(98299))) - num(at19_68379))) < 0.55)))); }))) {
continue;
}
double d_68382 = ({ double t159169 = ({ Value t159168 = get(q2_68381, NM(103), SITE(98300)); (num(t159168) - num(get(o_68378, NM(103), SITE(98301)))); }); (t159169 * num(get(o_68378, NM(370), SITE(98302)))); }); double g_68383 = (std::fabs(d_68382) - (num(({ Value t159170 = get(q2_68381, NM(85), SITE(98303)); add(t159170, get(o_68378, NM(85), SITE(98304))); })) / 2.0));
if (((d_68382 > 0.0) || ((d_68382 == 0.0) && ({ Value t159171 = get(q2_68381, NM(80), SITE(98305)); less(t159171, get(o_68378, NM(80), SITE(98306)), 1); })))) {
{
if (less(Value(g_68383), get(r4_68380, NM(149), SITE(98307)), 0)) {
{
(void)({ const double t159172 = g_68383; set(r4_68380, NM(149), Value(t159172), SITE(98308)); t159172; });
(void)({ const Value t159173 = get(q2_68381, NM(296), SITE(98309)); set(r4_68380, NM(3069), t159173, SITE(98310)); t159173; });
(void)({ const Value t159174 = q2_68381; set(r4_68380, NM(425), t159174, SITE(98311)); t159174; });
}
}
}
} else {
if (less(Value(g_68383), get(r4_68380, NM(158), SITE(98312)), 0)) {
{
(void)({ const double t159175 = g_68383; set(r4_68380, NM(158), Value(t159175), SITE(98313)); t159175; });
(void)({ const Value t159176 = get(q2_68381, NM(296), SITE(98314)); set(r4_68380, NM(3074), t159176, SITE(98315)); t159176; });
}
}
}
}
}
if ((less(get(o_68378, NM(370), SITE(98316)), Value(0.0), 1) && (!equal(get(self, NM(3024), SITE(98317)), null) || less(get(get(self, NM(3015), SITE(98318)), NM(12), SITE(98319)), Value((-50.0)), 1)))) {
{
double d_68384 = ({ Value t159177 = get(self, NM(103), SITE(98320)); (num(t159177) - num(get(o_68378, NM(103), SITE(98321)))); }); double g_68385 = (std::fabs(d_68384) - (num(({ Value t159178 = get(self, NM(85), SITE(98322)); add(t159178, get(o_68378, NM(85), SITE(98323))); })) / 2.0));
if (truthy(({ const bool t159180 = (d_68384 > 0.0); !t159180 ? Value(t159180) : ({ const Value t159179 = get(get(self, NM(3015), SITE(98324)), NM(1154), SITE(98325)); truthy(t159179) ? t159179 : get(o_68378, NM(2986), SITE(98326)); }); }))) {
{
if ((((((g_68385 > (-1.0)) || (std::fabs((num(at19_68379) - num(get(o_68378, NM(81), SITE(98327))))) > 0.5)) && less(get(get(self, NM(3015), SITE(98328)), NM(12), SITE(98329)), Value((-50.0)), 1)) && (!truthy(({ const Value t159181 = get(self, NM(3015), SITE(98330)); ({ const Value t159182[] = {o_68378, at19_68379, Value(g_68385)}; invoke(t159181, NM(530), SITE(98331), t159182, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(98332)), Value(0.3), 1) && less(get(self, NM(792), SITE(98333)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t159183 = self; ({ const Value t159184[] = {get(self, NM(792), SITE(98334))}; invoke(t159183, NM(159), SITE(98335), t159184, uint32_t(1)); }); })) - num(at19_68379))) < 0.3)))) && less(Value(g_68385), get(r4_68380, NM(149), SITE(98336)), 0))) {
{
(void)({ const double t159185 = g_68385; set(r4_68380, NM(149), Value(t159185), SITE(98337)); t159185; });
(void)({ const double t159186 = Jmax(0.0, num(get(self, NM(296), SITE(98338)))); set(r4_68380, NM(3069), Value(t159186), SITE(98339)); t159186; });
(void)({ const Value t159187 = self; set(r4_68380, NM(425), t159187, SITE(98340)); t159187; });
}
}
return r4_68380;
}
}
if (equal(get(self, NM(3024), SITE(98341)), null)) {
return r4_68380;
}
if (truthy(({ const Value t159190 = get(self, NM(1713), SITE(98342)); !truthy(t159190) ? t159190 : Value(((g_68385 < 3.0) || (((d_68384 > 0.0) && ({ Value t159188 = get(o_68378, NM(296), SITE(98343)); less(t159188, get(self, NM(296), SITE(98344)), 1); })) && ((g_68385 / ({ Value t159189 = get(o_68378, NM(296), SITE(98345)); (num(t159189) - num(get(self, NM(296), SITE(98346)))); })) < 3.0)))); }))) {
return r4_68380;
}
double me_68386 = Jmax(0.0, num(({ const Value t159191 = self; ({ const Value t159192[] = {get(self, NM(143), SITE(98347))}; invoke(t159191, NM(159), SITE(98348), t159192, uint32_t(1)); }); })));
bool here3_68387 = (({ double t159196 = std::fabs((me_68386 - num(at19_68379))); less(Value(t159196), ((less(get(self, NM(296), SITE(98351)), Value((-0.3)), 0) && ({ Value t159195 = get(o_68378, NM(2987), SITE(98352)); !equal(t159195, ({ 0.0; undefined; })); })) ? ({ const Value t159193 = self; ({ const Value t159194[] = {o_68378}; invoke(t159193, NM(1439), SITE(98349), t159194, uint32_t(1)); }); }) : Value((truthy(get(o_68378, NM(999), SITE(98350))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t159197 = self; ({ const Value t159198[] = {get(self, NM(792), SITE(98353))}; invoke(t159197, NM(159), SITE(98354), t159198, uint32_t(1)); }); })) - num(at19_68379))) < 0.3));
if ((((!here3_68387 && less(at19_68379, Value(0.5), 1)) && less(get(self, NM(1314), SITE(98355)), Value(9.0), 0)) && (d_68384 > 0.0))) {
{
double t_68388 = (({ Value t159202 = get(o_68378, NM(296), SITE(98360)); less(t159202, add(get(self, NM(296), SITE(98361)), Value(0.3)), 1); }) ? ({ double t159201 = ((d_68384 + (num(({ Value t159199 = get(self, NM(85), SITE(98356)); add(t159199, get(o_68378, NM(85), SITE(98357))); })) / 2.0)) + 6.0); (t159201 / ({ Value t159200 = get(o_68378, NM(296), SITE(98358)); (num(t159200) - num(get(self, NM(296), SITE(98359)))); })); }) : 99.0);
(void)(here3_68387 = (t_68388 > (num(get(self, NM(1314), SITE(98362))) - 0.8)));
}
}
if (here3_68387) {
{
if ((d_68384 > 0.0)) {
{
if (less(Value(g_68385), get(r4_68380, NM(149), SITE(98363)), 0)) {
{
(void)({ const double t159203 = g_68385; set(r4_68380, NM(149), Value(t159203), SITE(98364)); t159203; });
(void)({ const double t159204 = Jmax(0.0, num(get(self, NM(296), SITE(98365)))); set(r4_68380, NM(3069), Value(t159204), SITE(98366)); t159204; });
(void)({ const Value t159205 = self; set(r4_68380, NM(425), t159205, SITE(98367)); t159205; });
}
}
}
} else {
{
(void)({ const double t159206 = g_68385; set(r4_68380, NM(1062), Value(t159206), SITE(98368)); t159206; });
if (less(Value(g_68385), get(r4_68380, NM(158), SITE(98369)), 0)) {
{
(void)({ const double t159207 = g_68385; set(r4_68380, NM(158), Value(t159207), SITE(98370)); t159207; });
(void)({ const double t159208 = Jmax(0.0, num(get(self, NM(296), SITE(98371)))); set(r4_68380, NM(3074), Value(t159208), SITE(98372)); t159208; });
}
}
}
}
}
}
}
}
return r4_68380;
}
// spell 54477
Value w10677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68420 = c[0]; Value gap3_68421 = c[1]; Value miss_68422 = c[2]; 
double x_68423 = (num(miss_68422) / (G.LOCK2_1762 * 0.8)); double a2_68424 = (truthy(get(o_68420, NM(834), SITE(98423))) ? 0.55 : 1.0); Value D11_68425 = ({ Value t159273 = ({ Value t159272 = ({ double t159271 = Jmax(0.0, (num(gap3_68421) - x_68423)); add(Value(t159271), get(self, NM(85), SITE(98424))); }); add(t159272, get(o_68420, NM(85), SITE(98425))); }); add(t159273, Value(G.CLEAR2_1760)); }); double v0_68426 = 1.2; double top3_68427 = Jmax(2.0, Jmin(9.0, num(({ const Value t159274 = get(o_68420, NM(440), SITE(98426)); truthy(t159274) ? t159274 : Value(9.0); })))); double t_68428 = ((top3_68427 - v0_68426) / a2_68424); double d_68429 = (((top3_68427 + v0_68426) / 2.0) * t_68428);
return Value(((((x_68423 / 1.1) + (truthy(x_68423) ? 0.8 : 0.0)) + (less(Value(d_68429), D11_68425, 1) ? ((std::sqrt(((v0_68426 * v0_68426) + ((2.0 * a2_68424) * num(D11_68425)))) - v0_68426) / a2_68424) : (t_68428 + ((num(D11_68425) - d_68429) / top3_68427)))) + 1.0));
}
// yields 54494
Value w10682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68436 = c[0]; Value a2_68437 = c[1]; Value dt_68438 = c[2]; 
bool w_68439 = false;
for (Walk t159294(get(self, NM(3065), SITE(98446))); t159294.next();) { Value x_68440 = t159294.now();
{
if (truthy(({ const bool t159300 = ({ Value t159295 = get(o_68436, NM(103), SITE(98447)); less(t159295, add(get(x_68440, NM(103), SITE(98448)), Value(2.0)), 0); }); t159300 ? Value(t159300) : ({ const Value t159296 = get(self, NM(3015), SITE(98449)); ({ const Value t159297[] = {x_68440, Value(({ Value t159299 = get(x_68440, NM(81), SITE(98450)); Jmax(num(t159299), num(({ const Value t159298 = get(x_68440, NM(1136), SITE(98451)); truthy(t159298) ? t159298 : Value(0.0); }))); })), o_68436}; invoke(t159296, NM(1849), SITE(98452), t159297, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_68441 = (truthy(({ const Value t159310 = get(x_68440, NM(3066), SITE(98466)); !truthy(t159310) ? t159310 : Value(!less(get(x_68440, NM(2986), SITE(98467)), Value(1.0), 1)); })) ? ({ Value t159303 = ({ Value t159302 = add(({ Value t159301 = get(x_68440, NM(103), SITE(98453)); add(t159301, Value((num(get(x_68440, NM(85), SITE(98454))) / 2.0))); }), Value(5.0)); add(t159302, get(x_68440, NM(296), SITE(98455))); }); add(t159303, Value((13.0 * Jmax(0.0, num(get(x_68440, NM(81), SITE(98456))))))); }) : (truthy(({ const Value t159309 = get(x_68440, NM(1257), SITE(98464)); truthy(t159309) ? t159309 : Value(!truthy(get(x_68440, NM(3061), SITE(98465)))); })) ? ({ Value t159305 = add(({ Value t159304 = get(x_68440, NM(103), SITE(98457)); add(t159304, Value((num(get(x_68440, NM(85), SITE(98458))) / 2.0))); }), Value(8.0)); add(t159305, Value((2.0 * num(get(x_68440, NM(296), SITE(98459)))))); }) : Value((({ Value t159308 = get(x_68440, NM(3061), SITE(98460)); Jmax(num(t159308), num(({ Value t159307 = ({ Value t159306 = get(x_68440, NM(103), SITE(98461)); add(t159306, Value((num(get(x_68440, NM(85), SITE(98462))) / 2.0))); }); add(t159307, get(x_68440, NM(296), SITE(98463))); }))); }) + 3.0)))); double g_68442 = (({ Value t159311 = get(o_68436, NM(103), SITE(98468)); (num(t159311) - (num(get(o_68436, NM(85), SITE(98469))) / 2.0)); }) - num(E2_68441)); double T6_68443 = (truthy(get(x_68440, NM(1257), SITE(98473))) ? 6.0 : (!truthy(get(x_68440, NM(3061), SITE(98472))) ? 3.0 : Jmax(1.0, ({ Value t159312 = get(x_68440, NM(3060), SITE(98470)); (num(t159312) - num(get(self, NM(502), SITE(98471)))); }))));
if ((less(get(o_68436, NM(296), SITE(98474)), Value(0.5), 1) && ((g_68442 / num(get(o_68436, NM(296), SITE(98475)))) > (T6_68443 + 1.0)))) {
continue;
}
double b_68444 = 2.2; double va_68445 = std::sqrt(((2.0 * b_68444) * Jmax(0.0, g_68442)));
if (less(Value(va_68445), add(get(o_68436, NM(296), SITE(98476)), Value(3.0)), 1)) {
continue;
}
(void)(w_68439 = true);
if (({ Value t159314 = ({ const Value t159313 = get(o_68436, NM(3075), SITE(98477)); truthy(t159313) ? t159313 : Value(0.0); }); less(t159314, Value((truthy(get(x_68440, NM(3066), SITE(98478))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_68437 = Value(({ Value t159317 = a2_68437; Jmin(num(t159317), num(({ const Value t159315[] = {Value(({ double t159316 = (((g_68442 > 0.0) && less(get(o_68436, NM(296), SITE(98479)), Value(0.5), 1)) ? (-b_68444) : ((g_68442 > 0.0) ? 0.0 : (-7.0))); (t159316 + ((va_68445 - num(get(o_68436, NM(296), SITE(98480)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_264, undefined, t159315, uint32_t(3)); }))); })));
(void)({ const double t159318 = 0.0; set(o_68436, NM(3076), Value(t159318), SITE(98481)); t159318; });
}
}
}
}
{
Value E2_68446 = ({ const Value t159319 = get(self, NM(3015), SITE(98482)); ({ const Value t159320[] = {o_68436}; invoke(t159319, NM(3047), SITE(98483), t159320, uint32_t(1)); }); });
if (!equal(E2_68446, null)) {
{
double g_68447 = (({ Value t159321 = get(o_68436, NM(103), SITE(98484)); (num(t159321) - (num(get(o_68436, NM(85), SITE(98485))) / 2.0)); }) - num(E2_68446)); double va_68448 = std::sqrt((3.4 * Jmax(0.0, g_68447)));
if (((g_68447 > (-2.0)) && less(Value(va_68448), add(get(o_68436, NM(296), SITE(98486)), Value(3.0)), 0))) {
{
(void)(a2_68437 = Value(({ Value t159324 = a2_68437; Jmin(num(t159324), num(({ const Value t159322[] = {Value(({ double t159323 = (((g_68447 > 0.0) && less(get(o_68436, NM(296), SITE(98487)), Value(0.5), 1)) ? (-1.7) : ((g_68447 > 0.0) ? 0.0 : (-5.0))); (t159323 + ((va_68448 - num(get(o_68436, NM(296), SITE(98488)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t159322, uint32_t(3)); }))); })));
(void)({ const double t159325 = 0.0; set(o_68436, NM(3076), Value(t159325), SITE(98489)); t159325; });
}
}
}
}
}
if (!w_68439) {
(void)({ const double t159326 = 0.0; set(o_68436, NM(3075), Value(t159326), SITE(98490)); t159326; });
} else {
if (less(get(o_68436, NM(296), SITE(98491)), Value(0.5), 0)) {
(void)({ const Value t159328 = add(({ const Value t159327 = get(o_68436, NM(3075), SITE(98492)); truthy(t159327) ? t159327 : Value(0.0); }), dt_68438); set(o_68436, NM(3075), t159328, SITE(98493)); t159328; });
}
}
return a2_68437;
}
// want 54850
Value w10711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68592 = c[0]; Value v_68593 = c[1]; Value st6_68594 = c[2]; Value N8_68595 = c[3]; 
bool moto2_68596 = less(N8_68595, Value(1.0), 1);
if (less(get(self, NM(1154), SITE(99105)), Value((-0.2)), 1)) {
(void)({ const double t159770 = 0.0; set(self, NM(3088), Value(t159770), SITE(99106)); t159770; });
}
(void)({ const double t159771 = 99.0; set(self, NM(1314), Value(t159771), SITE(99107)); t159771; });
(void)({ const Value t159772 = null; set(self, NM(2697), t159772, SITE(99108)); t159772; });
(void)({ const bool t159773 = false; set(self, NM(1155), Value(t159773), SITE(99109)); t159773; });
if (truthy(get(st6_68594, NM(442), SITE(99110)))) {
{
(void)({ const double t159774 = 0.0; set(self, NM(1930), Value(t159774), SITE(99111)); t159774; });
(void)({ const bool t159775 = false; set(self, NM(12), Value(t159775), SITE(99112)); t159775; });
(void)({ const double t159776 = 0.0; set(self, NM(1127), Value(t159776), SITE(99113)); t159776; });
(void)({ const Value t159777 = null; set(self, NM(1634), t159777, SITE(99114)); t159777; });
(void)({ const Value t159778 = null; set(get(self, NM(1512), SITE(99115)), NM(152), t159778, SITE(99116)); t159778; });
(void)({ const double t159779 = 0.0; set(get(self, NM(1512), SITE(99117)), NM(117), Value(t159779), SITE(99118)); t159779; });
return Value(0.0);
}
}
if (truthy(({ const Value t159783 = ({ const Value t159780 = get(get(self, NM(1512), SITE(99119)), NM(220), SITE(99120)); !truthy(t159780) ? t159780 : get(get(self, NM(1512), SITE(99121)), NM(3018), SITE(99122)); }); !truthy(t159783) ? t159783 : Value(!truthy(({ const Value t159781 = get(self, NM(845), SITE(99123)); ({ const Value t159782[] = {s2_68592}; invoke(t159781, NM(2037), SITE(99124), t159782, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t159784 = false; set(self, NM(271), Value(t159784), SITE(99125)); t159784; });
return ({ const Value t159785 = get(self, NM(1512), SITE(99126)); ({ const Value t159786[] = {({ const Value t159787 = get(self, NM(3010), SITE(99127)); truthy(t159787) ? t159787 : Value(0.0); }), s2_68592, v_68593, N8_68595}; invoke(t159785, NM(2526), SITE(99128), t159786, uint32_t(4)); }); });
}
}
(void)({ const Value t159790 = ({ const Value t159788 = self; ({ const Value t159789[] = {v_68593}; invoke(t159788, NM(3089), SITE(99129), t159789, uint32_t(1)); }); }); set(self, NM(271), t159790, SITE(99130)); t159790; });
if ((less(v_68593, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(99131))))) {
return ({ const Value t159791 = get(self, NM(1512), SITE(99132)); ({ const Value t159792[] = {({ const Value t159793 = get(self, NM(3010), SITE(99133)); truthy(t159793) ? t159793 : Value(0.0); }), s2_68592, v_68593, N8_68595}; invoke(t159791, NM(2526), SITE(99134), t159792, uint32_t(4)); }); });
}
if (truthy(({ const Value t159796 = get(self, NM(271), SITE(99135)); !truthy(t159796) ? t159796 : Value(!truthy(({ const Value t159794 = get(self, NM(845), SITE(99136)); ({ const Value t159795[] = {s2_68592}; invoke(t159794, NM(2037), SITE(99137), t159795, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(99138)), Value(0.3), 1)) {
{
for (Walk t159797(get(self, NM(117), SITE(99139))); t159797.next();) { Value o_68605 = t159797.now();
if ((((less(get(o_68605, NM(370), SITE(99140)), Value(0.0), 1) && !truthy(get(o_68605, NM(780), SITE(99141)))) && less(get(o_68605, NM(81), SITE(99142)), Value(0.6), 0)) && ({ double t159800 = std::fabs((num(get(o_68605, NM(103), SITE(99143))) - num(s2_68592))); (t159800 < ({ double t159799 = ((num(({ Value t159798 = get(o_68605, NM(85), SITE(99144)); add(t159798, get(self, NM(85), SITE(99145))); })) / 2.0) + 2.0); (t159799 + (num(get(o_68605, NM(296), SITE(99146))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_68604 = ({ const Value t159801 = self; ({ const Value t159802[] = {s2_68592, v_68593, ({ const Value t159805 = ({ const Value t159803 = self; ({ const Value t159804[] = {s2_68592, v_68593}; invoke(t159803, NM(640), SITE(99147), t159804, uint32_t(2)); }); }); set(self, NM(3085), t159805, SITE(99148)); t159805; })}; invoke(t159801, NM(3026), SITE(99149), t159802, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1512), SITE(99150)), NM(220), SITE(99151)))) {
(void)({ const Value t159806 = get(self, NM(1512), SITE(99152)); ({ const Value t159807[] = {({ const Value t159808 = get(self, NM(3010), SITE(99153)); truthy(t159808) ? t159808 : Value(0.0); }), s2_68592, v_68593, N8_68595, g_68604}; invoke(t159806, NM(432), SITE(99154), t159807, uint32_t(5)); }); });
}
return g_68604;
}
}
if ((less(get(self, NM(143), SITE(99155)), Value((-0.35)), 0) && !truthy(({ const Value t159809 = get(self, NM(845), SITE(99156)); ({ const Value t159810[] = {s2_68592}; invoke(t159809, NM(2037), SITE(99157), t159810, uint32_t(1)); }); })))) {
{
for (Walk t159811(get(self, NM(117), SITE(99158))); t159811.next();) { Value o_68606 = t159811.now();
if (((less(get(o_68606, NM(370), SITE(99159)), Value(0.0), 1) && !truthy(get(o_68606, NM(780), SITE(99160)))) && (less(get(o_68606, NM(81), SITE(99161)), Value(0.5), 0) || equal(get(o_68606, NM(776), SITE(99162)), Value(0.0))))) {
{
double d_68607 = (num(get(o_68606, NM(103), SITE(99163))) - num(s2_68592)); double g_68608 = (std::fabs(d_68607) - (num(({ Value t159812 = get(o_68606, NM(85), SITE(99164)); add(t159812, get(self, NM(85), SITE(99165))); })) / 2.0));
if (((g_68608 < 3.0) || (((d_68607 < 0.0) && less(get(o_68606, NM(296), SITE(99166)), v_68593, 1)) && ((g_68608 / (num(get(o_68606, NM(296), SITE(99167))) - num(v_68593))) < 3.0)))) {
return Value(({ Value t159815 = get(self, NM(143), SITE(99168)); Jmax(num(t159815), num(({ const Value t159813 = self; ({ const Value t159814[] = {s2_68592, v_68593}; invoke(t159813, NM(640), SITE(99169), t159814, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t159816 = get(get(self, NM(1512), SITE(99170)), NM(220), SITE(99171)); truthy(t159816) ? t159816 : get(self, NM(1140), SITE(99172)); }))) {
return ({ const Value t159817 = get(self, NM(1512), SITE(99173)); ({ const Value t159818[] = {({ const Value t159819 = get(self, NM(3010), SITE(99174)); truthy(t159819) ? t159819 : Value(0.0); }), s2_68592, v_68593, N8_68595}; invoke(t159817, NM(2526), SITE(99175), t159818, uint32_t(4)); }); });
}
bool need3_68597 = false; bool slip3_68598 = less(get(self, NM(143), SITE(99176)), Value(0.6), 0); double t_68599 = 99.0; Value hit3_68600 = null;
for (Walk t159820(get(self, NM(117), SITE(99177))); t159820.next();) { Value o_68609 = t159820.now();
if (((((less(get(o_68609, NM(370), SITE(99178)), Value(0.0), 1) && !truthy(get(o_68609, NM(780), SITE(99179)))) && !less(get(o_68609, NM(2986), SITE(99180)), Value(1.0), 1)) && (less(get(o_68609, NM(81), SITE(99181)), Value(0.7), 0) || ((equal(get(o_68609, NM(776), SITE(99182)), Value(0.0)) && less(get(o_68609, NM(81), SITE(99183)), Value(1.1), 0)) && less(get(o_68609, NM(103), SITE(99184)), s2_68592, 1)))) && ((equal(get(o_68609, NM(776), SITE(99185)), Value(0.0)) || less(get(o_68609, NM(81), SITE(99186)), Value(0.3), 0)) || ((less(get(o_68609, NM(81), SITE(99187)), Value(0.62), 0) && ({ Value t159821 = get(o_68609, NM(103), SITE(99188)); less(t159821, Value((num(s2_68592) - 6.0)), 1); })) && ((num(get(o_68609, NM(103), SITE(99189))) - num(s2_68592)) < 14.0))))) {
{
double half6_68610 = (num(({ Value t159822 = get(o_68609, NM(85), SITE(99190)); add(t159822, get(self, NM(85), SITE(99191))); })) / 2.0); double gap3_68611 = ((num(get(o_68609, NM(103), SITE(99192))) - num(s2_68592)) - half6_68610); double rel_68612 = ({ double t159823 = Jmax(num(v_68593), num(get(self, NM(1224), SITE(99193)))); (t159823 - num(get(o_68609, NM(296), SITE(99194)))); });
if ((gap3_68611 > 0.0)) {
{
if ((rel_68612 > 0.6)) {
{
double q2_68613 = (gap3_68611 / rel_68612);
if (less(Value((q2_68613 - 2.8)), get(self, NM(1314), SITE(99195)), 0)) {
(void)({ const double t159824 = Jmax(0.0, (q2_68613 - 2.8)); set(self, NM(1314), Value(t159824), SITE(99196)); t159824; });
}
if ((gap3_68611 < ({ double t159825 = (rel_68612 * ((less(get(self, NM(1127), SITE(99197)), Value(0.0), 1) && !moto2_68596) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t159825), (truthy(get(self, NM(1224), SITE(99198))) ? (5.0 + (num(v_68593) * 2.2)) : 0.0)); }))) {
{
(void)(need3_68597 = true);
(void)(slip3_68598 = false);
if ((q2_68613 < t_68599)) {
{
(void)(t_68599 = q2_68613);
(void)(hit3_68600 = o_68609);
}
}
}
}
}
} else {
if ((((rel_68612 > 0.02) && (gap3_68611 < 2.5)) || (less(get(self, NM(143), SITE(99199)), Value(0.3), 1) && (gap3_68611 < (2.0 + (num(v_68593) * 0.05)))))) {
{
(void)(need3_68597 = true);
(void)(slip3_68598 = false);
}
}
}
}
} else {
if ((gap3_68611 > ((-2.0) * half6_68610))) {
{
if ((less(get(self, NM(143), SITE(99200)), Value(0.12), 1) || less(get(o_68609, NM(81), SITE(99201)), Value((-0.25)), 0))) {
{
(void)(need3_68597 = true);
(void)(t_68599 = 0.0);
(void)(hit3_68600 = o_68609);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(99202)), Value(0.3), 1) && (gap3_68611 > ((((-2.0) * half6_68610) - 2.0) - (Jmax(0.0, num(v_68593)) * 0.08))))) {
(void)(need3_68597 = true);
}
}
}
}
}
}
if (truthy(({ const bool t159826 = !moto2_68596; t159826 ? Value(t159826) : get(self, NM(271), SITE(99203)); }))) {
(void)({ const bool t159827 = false; set(self, NM(12), Value(t159827), SITE(99204)); t159827; });
}
if ((less(v_68593, Value(3.0), 1) && !less(get(self, NM(1224), SITE(99205)), Value(0.0), 1))) {
{
Value a2_68614 = ({ const Value t159828 = get(self, NM(1049), SITE(99206)); ({ const Value t159829[] = {s2_68592, v_68593, N8_68595}; invoke(t159828, NM(1162), SITE(99207), t159829, uint32_t(3)); }); });
if (!equal(a2_68614, null)) {
return a2_68614;
}
}
}
if ((!need3_68597 && !truthy(get(self, NM(12), SITE(99208))))) {
return Value(0.0);
}
if (truthy(({ const bool t159833 = (need3_68597 && slip3_68598); !t159833 ? Value(t159833) : ({ const bool t159832 = less(get(self, NM(143), SITE(99209)), Value(0.3), 1); t159832 ? Value(t159832) : ({ const Value t159831 = ({ const Value t159830 = hit3_68600; !truthy(t159830) ? t159830 : Value(less(get(hit3_68600, NM(81), SITE(99210)), Value((-0.25)), 0)); }); !truthy(t159831) ? t159831 : Value((t_68599 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t159834 = hit3_68600; !truthy(t159834) ? t159834 : Value(less(get(hit3_68600, NM(81), SITE(99211)), Value((-0.2)), 0)); }))) {
(void)({ Value t159837 = hit3_68600; ({ const double t159836 = Jmax(num(({ const Value t159835 = get(hit3_68600, NM(2454), SITE(99212)); truthy(t159835) ? t159835 : Value(0.0); })), 0.5); set(t159837, NM(2454), Value(t159836), SITE(99213)); t159836; }); });
}
return Value(0.42);
}
}
bool over25_68601 = less(get(self, NM(143), SITE(99214)), Value(0.75), 1); double more8_68602 = (truthy(hit3_68600) ? Jmax(0.0, (num(({ const Value t159838 = get(get(self, NM(1512), SITE(99215)), NM(846), SITE(99216)); ({ const Value t159839[] = {hit3_68600, Value(1.85)}; invoke(t159838, NM(166), SITE(99217), t159839, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_68603 = false;
for (Walk t159840(get(self, NM(117), SITE(99218))); t159840.next();) { Value q2_68615 = t159840.now();
if (((less(get(q2_68615, NM(370), SITE(99219)), Value(0.0), 1) && !truthy(get(q2_68615, NM(780), SITE(99220)))) && ((less(get(q2_68615, NM(81), SITE(99221)), Value(0.45), 1) && less(get(q2_68615, NM(81), SITE(99222)), Value(1.5), 0)) || equal(get(q2_68615, NM(776), SITE(99223)), Value(1.0))))) {
{
double d_68616 = (num(get(q2_68615, NM(103), SITE(99224))) - num(s2_68592)); double g_68617 = (std::fabs(d_68616) - (num(({ Value t159841 = get(q2_68615, NM(85), SITE(99225)); add(t159841, get(self, NM(85), SITE(99226))); })) / 2.0)); double dv3_68618 = ((d_68616 > 0.0) ? (num(v_68593) - num(get(q2_68615, NM(296), SITE(99227)))) : (num(get(q2_68615, NM(296), SITE(99228))) - num(v_68593)));
if ((over25_68601 ? ((d_68616 > 0.0) && ((g_68617 < 0.8) || ((dv3_68618 > 0.0) && ((g_68617 / dv3_68618) < 1.5)))) : ((g_68617 < 2.5) || ((dv3_68618 > 0.0) && ((g_68617 / dv3_68618) < ((d_68616 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68603 = true);
}
}
}
}
if ((!moto2_68596 && !over25_68601)) {
{
for (Walk t159842(get(self, NM(117), SITE(99229))); t159842.next();) { Value q2_68619 = t159842.now();
if ((((((less(get(q2_68619, NM(370), SITE(99230)), Value(0.0), 0) && !truthy(get(q2_68619, NM(780), SITE(99231)))) && less(get(q2_68619, NM(296), SITE(99232)), Value(4.0), 0)) && less(get(q2_68619, NM(81), SITE(99233)), Value((-1.45)), 1)) && ({ Value t159843 = get(q2_68619, NM(103), SITE(99234)); less(t159843, Value((num(s2_68592) - 6.0)), 1); })) && ({ double t159844 = (num(get(q2_68619, NM(103), SITE(99235))) - num(s2_68592)); (t159844 < (40.0 + (num(v_68593) * 7.0))); }))) {
(void)(block8_68603 = true);
}
}
}
}
if (truthy(({ const Value t159846 = ({ const bool t159845 = (less(get(self, NM(1123), SITE(99236)), Value(0.0), 1) && !moto2_68596); !t159845 ? Value(t159845) : hit3_68600; }); !truthy(t159846) ? t159846 : Value((t_68599 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_68596 && !over25_68601) && !block8_68603) && need3_68597) && less(get(self, NM(143), SITE(99237)), Value(0.3), 0)) && !less(get(self, NM(1127), SITE(99238)), Value(0.0), 1)) && !truthy(({ const Value t159847 = get(self, NM(1049), SITE(99239)); ({ const Value t159848[] = {s2_68592, (less(get(self, NM(1224), SITE(99241)), v_68593, 1) ? Value((num(add(v_68593, get(self, NM(1224), SITE(99240)))) / 2.0)) : v_68593), hit3_68600, Value(t_68599)}; invoke(t159847, NM(1932), SITE(99242), t159848, uint32_t(4)); }); })))) {
{
if ((t_68599 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t159855 = ({ const Value t159854 = ({ const Value t159853 = ({ const Value t159851 = ({ const Value t159850 = ({ const bool t159849 = moto2_68596; !t159849 ? Value(t159849) : hit3_68600; }); !truthy(t159850) ? t159850 : Value(less(get(hit3_68600, NM(776), SITE(99243)), Value(0.0), 1)); }); !truthy(t159851) ? t159851 : Value(less(get(hit3_68600, NM(81), SITE(99244)), Value(0.25), 1)); }); !truthy(t159853) ? t159853 : Value(({ Value t159852 = get(hit3_68600, NM(81), SITE(99245)); less(t159852, add(get(self, NM(143), SITE(99246)), Value(0.1)), 1); })); }); !truthy(t159854) ? t159854 : Value(less(get(self, NM(143), SITE(99247)), Value(0.5), 0)); }); !truthy(t159855) ? t159855 : Value((t_68599 < (1.7 + more8_68602))); }))) {
{
(void)({ const bool t159856 = true; set(self, NM(1155), Value(t159856), SITE(99248)); t159856; });
(void)({ const double t159857 = 1.0; set(hit3_68600, NM(2207), Value(t159857), SITE(99249)); t159857; });
(void)({ Value t159860 = hit3_68600; ({ const double t159859 = Jmax(num(({ const Value t159858 = get(hit3_68600, NM(2984), SITE(99250)); truthy(t159858) ? t159858 : Value(0.0); })), 0.5); set(t159860, NM(2984), Value(t159859), SITE(99251)); t159859; }); });
(void)({ const bool t159861 = true; set(hit3_68600, NM(1224), Value(t159861), SITE(99252)); t159861; });
return Value(0.0);
}
}
if (truthy(({ const Value t159863 = ({ const Value t159862 = hit3_68600; !truthy(t159862) ? t159862 : Value((less(get(self, NM(143), SITE(99253)), Value(0.6), 0) || block8_68603)); }); !truthy(t159863) ? t159863 : Value((t_68599 < (1.7 + more8_68602))); }))) {
{
(void)({ const bool t159864 = true; set(self, NM(1155), Value(t159864), SITE(99254)); t159864; });
for (Walk t159865(get(self, NM(117), SITE(99255))); t159865.next();) { Value o_68620 = t159865.now();
if (((((((less(get(o_68620, NM(370), SITE(99256)), Value(0.0), 1) && !truthy(get(o_68620, NM(780), SITE(99257)))) && less(get(o_68620, NM(81), SITE(99258)), Value(0.45), 0)) && less(get(o_68620, NM(81), SITE(99259)), Value((-0.45)), 1)) && less(get(o_68620, NM(103), SITE(99260)), s2_68592, 1)) && less(v_68593, get(o_68620, NM(296), SITE(99261)), 1)) && (({ double t159868 = ({ double t159867 = (num(get(o_68620, NM(103), SITE(99262))) - num(s2_68592)); (t159867 - (num(({ Value t159866 = get(o_68620, NM(85), SITE(99263)); add(t159866, get(self, NM(85), SITE(99264))); })) / 2.0)); }); (t159868 / (num(v_68593) - num(get(o_68620, NM(296), SITE(99265))))); }) < (1.7 + more8_68602)))) {
{
(void)({ const double t159869 = (-0.5); set(o_68620, NM(2207), Value(t159869), SITE(99266)); t159869; });
(void)({ const double t159871 = Jmax(num(({ const Value t159870 = get(o_68620, NM(2984), SITE(99267)); truthy(t159870) ? t159870 : Value(0.0); })), 0.5); set(o_68620, NM(2984), Value(t159871), SITE(99268)); t159871; });
(void)({ const bool t159872 = true; set(o_68620, NM(1224), Value(t159872), SITE(99269)); t159872; });
}
}
}
}
}
if (!block8_68603) {
return ((less(N8_68595, Value(2.0), 1) && need3_68597) ? ({ const Value t159873 = self; ({ const Value t159874[] = {s2_68592, v_68593}; invoke(t159873, NM(3090), SITE(99270), t159874, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_68595, Value(2.0), 1) && less(get(self, NM(143), SITE(99271)), Value(1.4), 1))) {
return ({ const Value t159875 = self; ({ const Value t159876[] = {s2_68592, v_68593}; invoke(t159875, NM(3090), SITE(99272), t159876, uint32_t(2)); }); });
}
if (!need3_68597) {
{
if (over25_68601) {
(void)({ const bool t159877 = false; set(self, NM(12), Value(t159877), SITE(99273)); t159877; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t159884 = !over25_68601; !t159884 ? Value(t159884) : ({ const bool t159883 = (t_68599 > 1.15); t159883 ? Value(t159883) : ({ const Value t159882 = ({ const bool t159878 = less(get(self, NM(1224), SITE(99274)), Value(0.0), 1); !t159878 ? Value(t159878) : hit3_68600; }); !truthy(t159882) ? t159882 : Value(({ double t159881 = ({ double t159880 = (num(get(hit3_68600, NM(103), SITE(99275))) - num(s2_68592)); (t159880 - (num(({ Value t159879 = get(hit3_68600, NM(85), SITE(99276)); add(t159879, get(self, NM(85), SITE(99277))); })) / 2.0)); }); (t159881 > (1.15 * (num(v_68593) - num(get(hit3_68600, NM(296), SITE(99278)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_68601) {
(void)({ const bool t159885 = true; set(self, NM(1155), Value(t159885), SITE(99279)); t159885; });
}
if (truthy(hit3_68600)) {
{
if (less(get(hit3_68600, NM(81), SITE(99280)), Value(0.45), 0)) {
(void)({ const double t159886 = 0.8; set(hit3_68600, NM(2454), Value(t159886), SITE(99281)); t159886; });
}
(void)({ const Value t159887 = hit3_68600; set(self, NM(2697), t159887, SITE(99282)); t159887; });
for (Walk t159888(get(self, NM(117), SITE(99283))); t159888.next();) { Value o_68621 = t159888.now();
if (((((((less(get(o_68621, NM(370), SITE(99284)), Value(0.0), 1) && !truthy(get(o_68621, NM(780), SITE(99285)))) && less(get(o_68621, NM(81), SITE(99286)), Value(0.45), 0)) && equal(get(o_68621, NM(776), SITE(99287)), Value(0.0))) && less(get(o_68621, NM(103), SITE(99288)), s2_68592, 1)) && less(v_68593, get(o_68621, NM(296), SITE(99289)), 1)) && (({ double t159891 = ({ double t159890 = (num(get(o_68621, NM(103), SITE(99290))) - num(s2_68592)); (t159890 - (num(({ Value t159889 = get(o_68621, NM(85), SITE(99291)); add(t159889, get(self, NM(85), SITE(99292))); })) / 2.0)); }); (t159891 / (num(v_68593) - num(get(o_68621, NM(296), SITE(99293))))); }) < 2.6))) {
(void)({ const double t159893 = Jmax(num(({ const Value t159892 = get(o_68621, NM(2454), SITE(99294)); truthy(t159892) ? t159892 : Value(0.0); })), 0.8); set(o_68621, NM(2454), Value(t159893), SITE(99295)); t159893; });
}
}
}
}
return Value(0.42);
}
// free4 56188
Value w10790(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69065 = c[0]; Value b_69066 = c[1]; 
Value p_69067 = ({ const Value t161340 = self; ({ const Value t161341[] = {a2_69065}; invoke(t161340, NM(256), SITE(100842), t161341, uint32_t(1)); }); }); Value q2_69068 = ({ const Value t161342 = self; ({ const Value t161343[] = {b_69066}; invoke(t161342, NM(256), SITE(100843), t161343, uint32_t(1)); }); });
return (({ Value t161344 = get(p_69067, NM(221), SITE(100844)); equal(t161344, get(q2_69068, NM(221), SITE(100845))); }) ? p_69067 : null);
}
// lanes2 56196
Value f10797(Value X_69082, Value w_69023) { Globals& G = *now_; 
Value q2_69083 = ({ const Value t161364 = w_69023; ({ const Value t161365[] = {X_69082}; invoke(t161364, NM(497), SITE(100854), t161365, uint32_t(1)); }); });
return listed({({ const Value t161366[] = {q2_69083, Value(1.0)}; call(G.lanesOf_300, undefined, t161366, uint32_t(2)); }), ({ const Value t161367[] = {q2_69083, Value((-1.0))}; call(G.lanesOf_300, undefined, t161367, uint32_t(2)); }), q2_69083});
}
// function 56324
Value w10818(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_69025 = num(c.fn->held_()[0]); const Value on14_69051 = c.fn->held_()[1]; const Value free4_69033 = c.fn->held_()[2]; const Value N8_69026 = c.fn->held_()[3]; const Value near15_69034 = c.fn->held_()[4]; const Value far8_69035 = c.fn->held_()[5]; const Value pit3_69040 = c.fn->held_()[6];  Value h4_69213 = c[0]; 
double X_69214 = (S03_69025 + ({ Value t161593 = ({ const Value t161592[] = {Value(0.0)}; call(h4_69213, undefined, t161592, uint32_t(1)); }); (num(t161593) * G.CELL6_1813); })); double l_69215 = (2.5 + (9.0 * Jpow(num(({ const Value t161594[] = {Value(1.0)}; call(h4_69213, undefined, t161594, uint32_t(1)); })), 1.5))); double side8_69216 = (less(({ const Value t161595[] = {Value(2.0)}; call(h4_69213, undefined, t161595, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_69217 = (0.24 + (0.42 * num(({ const Value t161596[] = {Value(3.0)}; call(h4_69213, undefined, t161596, uint32_t(1)); }))));
if (truthy(({ const Value t161599 = f10805(Value(X_69214), Value((X_69214 + l_69215)), free4_69033, N8_69026); !truthy(t161599) ? t161599 : Value(!truthy(({ const Value t161597 = self; ({ const Value t161598[] = {Value(X_69214), Value((X_69214 + l_69215)), Value(side8_69216)}; invoke(t161597, NM(474), SITE(100893), t161598, uint32_t(3)); }); }))); }))) {
(void)f10803(0.0, X_69214, l_69215, d_69217, side8_69216, h4_69213, made(SHAPE(1688), {Value(0.07), Value(1.0)}), near15_69034, far8_69035, pit3_69040);
}
return undefined;
}
// joint 56773
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69617 = c[0]; Value b_69618 = c[1]; Value p_69619 = c[2]; Value q2_69620 = c[3]; Value s2_69621 = c[4]; 
double dx_69622 = ({ Value t162239 = element(b_69618, 0.0); (num(t162239) - num(element(a2_69617, 0.0))); }); double dy_69623 = ({ Value t162240 = element(b_69618, 1.0); (num(t162240) - num(element(a2_69617, 1.0))); }); Value d_69624 = ({ const Value t162242 = ({ const Value t162241[] = {Value(dx_69622), Value(dy_69623)}; call(G.hypot2_1848, undefined, t162241, uint32_t(2)); }); truthy(t162242) ? t162242 : Value(0.000001); });
double top3_69625 = (num(add(p_69619, q2_69620)) * 0.999);
if (less(d_69624, Value(top3_69625), 1)) {
{
(void)(dx_69622 = ({ double t162243 = dx_69622; (t162243 * (top3_69625 / num(d_69624))); }));
(void)(dy_69623 = ({ double t162244 = dy_69623; (t162244 * (top3_69625 / num(d_69624))); }));
(void)(d_69624 = Value(top3_69625));
(void)(b_69618 = listed({({ Value t162245 = element(a2_69617, 0.0); add(t162245, Value(dx_69622)); }), ({ Value t162246 = element(a2_69617, 1.0); add(t162246, Value(dy_69623)); })}));
}
}
double u_69626 = ({ double t162250 = ({ double t162249 = ({ double t162247 = (num(p_69619) * num(p_69619)); (t162247 - (num(q2_69620) * num(q2_69620))); }); (t162249 + ({ Value t162248 = d_69624; (num(t162248) * num(d_69624)); })); }); (t162250 / (2.0 * num(d_69624))); }); Value v_69627 = ({ const Value t162251[] = {({ const Value t162252[] = {Value(0.0), Value(((num(p_69619) * num(p_69619)) - (u_69626 * u_69626)))}; call(G.max3_1845, undefined, t162252, uint32_t(2)); })}; call(G.sqrt2_1849, undefined, t162251, uint32_t(1)); });
return listed({listed({Value(({ Value t162256 = ({ Value t162254 = element(a2_69617, 0.0); add(t162254, Value((({ double t162253 = dx_69622; (t162253 / num(d_69624)); }) * u_69626))); }); (num(t162256) - ((({ double t162255 = dy_69623; (t162255 / num(d_69624)); }) * num(v_69627)) * num(s2_69621))); })), ({ Value t162260 = ({ Value t162258 = element(a2_69617, 1.0); add(t162258, Value((({ double t162257 = dy_69623; (t162257 / num(d_69624)); }) * u_69626))); }); add(t162260, Value(((({ double t162259 = dx_69622; (t162259 / num(d_69624)); }) * num(v_69627)) * num(s2_69621)))); })}), b_69618});
}
// path 61402
Value w11150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70258 = c[0]; Value z0_70259 = c[1]; Value x12_70260 = c[2]; Value z1_70261 = c[3]; 
Value G22_70262 = get(get(self, NM(124), SITE(101823)), NM(703), SITE(101824)); Value m3_70263 = get(G.IN_2056, NM(1080), SITE(101825)); Value out10_70264 = Value(array());
if (truthy(({ const Value t163472 = G22_70262; !truthy(t163472) ? t163472 : Value(((({ double t163470 = (num(z0_70259) - num(m3_70263)); (t163470 * (num(z1_70261) - num(m3_70263))); }) < 0.0) || less(({ const Value t163471[] = {Value((num(z0_70259) - num(m3_70263)))}; call(G.abs6_2049, undefined, t163471, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70265 = ({ const Value t163477 = element(({ const Value t163475 = ({ const Value t163473 = listed({x02_70258, x12_70260, get(get(self, NM(124), SITE(101826)), NM(1074), SITE(101827)), Value((num(element(G22_70262, 0.0)) - 0.4)), add(element(G22_70262, 1.0), Value(0.4))}); ({ const Value t163474[] = {Value(function(w11151, "", 1, {G22_70262, self}, 2))}; invoke(t163473, NM(70), SITE(101828), t163474, uint32_t(1)); }); }); ({ const Value t163476[] = {Value(function(w11152, "", 2, {x02_70258, x12_70260}, 2))}; invoke(t163475, NM(78), SITE(101829), t163476, uint32_t(1)); }); }), 0.0); !t163477.none() ? t163477 : get(get(self, NM(124), SITE(101830)), NM(1074), SITE(101831)); });
(void)({ const Value t163478 = out10_70264; ({ const Value t163479[] = {listed({c2_70265, z0_70259}), listed({c2_70265, z1_70261})}; invoke(t163478, NM(2), SITE(101832), t163479, uint32_t(2)); }); });
}
}
(void)({ const Value t163480 = out10_70264; ({ const Value t163481[] = {listed({x12_70260, z1_70261})}; invoke(t163480, NM(2), SITE(101833), t163481, uint32_t(1)); }); });
return ({ const Value t163482 = out10_70264; ({ const Value t163483[] = {Value(function(w11153, "", 1, {}, 2))}; invoke(t163482, NM(16), SITE(101834), t163483, uint32_t(1)); }); });
}
// pay 61466
static Sleeper g11167(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70297 = c[0]; 
Value S44_70298 = get(a2_70297, NM(846), SITE(101964)); Value p_70299 = get(self, NM(124), SITE(101965));
if (!truthy(({ const Value t163599 = get(self, NM(806), SITE(101966)); ({ const Value t163600[] = {a2_70297}; invoke(t163599, NM(443), SITE(101967), t163600, uint32_t(1)); }); }))) {
(void)({ const Value t163601 = get(self, NM(806), SITE(101968)); ({ const Value t163602[] = {a2_70297}; invoke(t163601, NM(2), SITE(101969), t163602, uint32_t(1)); }); });
}
Value at19_70300 = Value((-1.0)); Value t_70301 = Value(0.0);
while ((less(t_70301, Value(50.0), 0) && !truthy(get(self, NM(3118), SITE(101970))))) {
{
Value n3_70303 = ({ const Value t163603 = get(self, NM(806), SITE(101971)); ({ const Value t163604[] = {a2_70297}; invoke(t163603, NM(229), SITE(101972), t163604, uint32_t(1)); }); });
if (less(n3_70303, Value(0.0), 0)) {
break;
}
if (!equal(n3_70303, at19_70300)) {
{
(void)(at19_70300 = n3_70303);
(void)(co_await Each{({ const Value t163605 = a2_70297; ({ const Value t163606[] = {Value(({ Value t163608 = get(p_70299, NM(1075), SITE(101973)); (num(t163608) - ({ double t163607 = ((num(get(p_70299, NM(103), SITE(101974))) * 0.72) * num(n3_70303)); (t163607 * (less(n3_70303, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t163609 = get(G.IN_2056, NM(1081), SITE(101975)); (num(t163609) - (0.16 * double(i32(num(n3_70303)) & i32(1.0)))); })), made(SHAPE(1752), {Value(true)})}; invoke(t163605, NM(1127), SITE(101976), t163606, uint32_t(3)); }); })});
(void)({ const Value t163610 = get(p_70299, NM(103), SITE(101977)); set(a2_70297, NM(370), t163610, SITE(101978)); t163610; });
(void)({ const Value t163613 = (truthy(n3_70303) ? ({ const Value t163611 = S44_70298; ({ const Value t163612[] = {TX(499), TX(1396), TX(498)}; invoke(t163611, NM(1128), SITE(101979), t163612, uint32_t(3)); }); }) : TX(497)); set(a2_70297, NM(361), t163613, SITE(101980)); t163613; });
}
} else {
if (!truthy(n3_70303)) {
break;
}
}
(void)(t_70301 = ({ Value t163614 = t_70301; add(t163614, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3118), SITE(101981)))) {
{
(void)({ const Value t163615 = a2_70297; set(self, NM(3117), t163615, SITE(101982)); t163615; });
(void)({ const Value t163616 = get(p_70299, NM(103), SITE(101983)); set(a2_70297, NM(370), t163616, SITE(101984)); t163616; });
(void)(co_await Each{({ const Value t163617 = a2_70297; ({ const Value t163618[] = {TX(497), ({ const Value t163619 = S44_70298; ({ const Value t163620[] = {Value(1.4), Value(3.0)}; invoke(t163619, NM(126), SITE(101985), t163620, uint32_t(2)); }); })}; invoke(t163617, NM(1131), SITE(101986), t163618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163621 = a2_70297; ({ const Value t163622[] = {TX(117), ({ const Value t163623 = S44_70298; ({ const Value t163624[] = {Value(1.0), Value(2.0)}; invoke(t163623, NM(126), SITE(101987), t163624, uint32_t(2)); }); })}; invoke(t163621, NM(1131), SITE(101988), t163622, uint32_t(2)); }); })});
(void)({ const Value t163625 = S44_70298; ({ const Value t163626[] = {TX(11884), Value((-28.0)), a2_70297}; invoke(t163625, NM(1113), SITE(101989), t163626, uint32_t(3)); }); });
(void)({ const Value t163628 = add(({ const Value t163627 = get(self, NM(3119), SITE(101990)); truthy(t163627) ? t163627 : Value(0.0); }), Value(1.0)); set(self, NM(3119), t163628, SITE(101991)); t163628; });
(void)(co_await Each{({ const Value t163629 = a2_70297; ({ const Value t163630[] = {TX(925), ({ const Value t163631 = S44_70298; ({ const Value t163632[] = {Value(0.8), Value(1.4)}; invoke(t163631, NM(126), SITE(101992), t163632, uint32_t(2)); }); })}; invoke(t163629, NM(1131), SITE(101993), t163630, uint32_t(2)); }); })});
if (truthy(({ const Value t163633 = S44_70298; ({ const Value t163634[] = {Value(0.3)}; invoke(t163633, NM(124), SITE(101994), t163634, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t163635 = a2_70297; ({ const Value t163636[] = {TX(1179), Value(1.6)}; invoke(t163635, NM(1131), SITE(101995), t163636, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t163637 = null; set(self, NM(3117), t163637, SITE(101996)); t163637; });
(void)({ const Value t163638 = TX(500); set(a2_70297, NM(361), t163638, SITE(101997)); t163638; });
Value i_70302 = ({ const Value t163639 = get(self, NM(806), SITE(101998)); ({ const Value t163640[] = {a2_70297}; invoke(t163639, NM(229), SITE(101999), t163640, uint32_t(1)); }); });
if (less(i_70302, Value(0.0), 3)) {
(void)({ const Value t163641 = get(self, NM(806), SITE(102000)); ({ const Value t163642[] = {i_70302, Value(1.0)}; invoke(t163641, NM(526), SITE(102001), t163642, uint32_t(2)); }); });
}
co_return undefined;
}
Value w11167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// capOf 63197
Value w11294(const Call& c) { (void)c;     Value len3_70918 = c[0]; 
return (less(len3_70918, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_70918)) * 0.3)), Value(0.0)}));
}
// z 69878
double f11520(Value g_71620) { 
return (30.0 - num(get(g_71620, NM(442), SITE(106194))));
}
// function 70201
Value w11567(const Call& c) { (void)c;     Value x_71753 = c[0]; 
return made(SHAPE(1800), {x_71753, null});
}
// function 70273
Value w11587(const Call& c) { (void)c;   const Value late3_71790 = c.fn->held_()[0];  Value q2_71805 = c[0]; 
return Value(!truthy(({ const Value t170007 = late3_71790; ({ const Value t170008[] = {q2_71805}; invoke(t170007, NM(84), SITE(106885), t170008, uint32_t(1)); }); })));
}
// way 70392
Value w11609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_71900 = box(c[0]); Box* z0_71901 = box(c[1]); Value x12_71902 = c[2]; Value z1_71903 = c[3]; Value a2_71904 = c[4]; Value into2_71905 = c[5]; 
Value R6_71906 = get(self, NM(673), SITE(107085));
if (truthy(({ const Value t170194 = R6_71906; !truthy(t170194) ? t170194 : ({ const Value t170193 = ({ Value t170191; t170191 = ({ const Value t170192 = a2_71904; if (t170192.none()) goto L170190; get(t170192, NM(664), SITE(107086)); }); L170190: t170191; }); truthy(t170193) ? t170193 : into2_71905; }); }))) {
{
Value D11_71914 = get(get(self, NM(1136), SITE(107087)), NM(1073), SITE(107088));
if (truthy(({ const Value t170195 = get(a2_71904, NM(664), SITE(107089)); !truthy(t170195) ? t170195 : into2_71905; }))) {
return ({ const Value t170196 = R6_71906; ({ const Value t170197[] = {x02_71900->v, z0_71901->v, x12_71902, z1_71903}; invoke(t170196, NM(314), SITE(107090), t170197, uint32_t(4)); }); });
}
if (truthy(get(a2_71904, NM(664), SITE(107091)))) {
return ({ Arr* t170198 = array(3); spread(t170198, ({ const Value t170199 = R6_71906; ({ const Value t170200[] = {x02_71900->v, z0_71901->v, D11_71914, get(G.IN_2056, NM(149), SITE(107092))}; invoke(t170199, NM(314), SITE(107093), t170200, uint32_t(4)); }); })); t170198->push(listed({D11_71914, Value(24.35)})); spread(t170198, ({ const Value t170201 = self; ({ const Value t170202[] = {D11_71914, Value(24.35), x12_71902, z1_71903}; invoke(t170201, NM(474), SITE(107094), t170202, uint32_t(4)); }); })); Value{t170198}; });
}
return ({ Arr* t170203 = array(3); spread(t170203, ({ const Value t170204 = self; ({ const Value t170205[] = {x02_71900->v, z0_71901->v, D11_71914, Value(24.35)}; invoke(t170204, NM(474), SITE(107095), t170205, uint32_t(4)); }); })); t170203->push(listed({D11_71914, get(G.IN_2056, NM(149), SITE(107096)), Value(true)})); spread(t170203, ({ const Value t170206 = R6_71906; ({ const Value t170207[] = {D11_71914, get(G.IN_2056, NM(149), SITE(107097)), x12_71902, z1_71903}; invoke(t170206, NM(314), SITE(107098), t170207, uint32_t(4)); }); })); Value{t170203}; });
}
}
Value B14_71907 = Value(array());
if (truthy(get(self, NM(1062), SITE(107099)))) {
(void)({ const Value t170208 = B14_71907; ({ const Value t170209[] = {listed({get(get(self, NM(1062), SITE(107100)), NM(493), SITE(107101)), Value((({ Value t170210 = get(get(self, NM(1062), SITE(107102)), NM(7), SITE(107103)); (num(t170210) - (num(get(get(self, NM(1062), SITE(107104)), NM(85), SITE(107105))) / 2.0)); }) - 0.5)), add(({ Value t170211 = get(get(self, NM(1062), SITE(107106)), NM(7), SITE(107107)); add(t170211, Value((num(get(get(self, NM(1062), SITE(107108)), NM(85), SITE(107109))) / 2.0))); }), Value(0.5))})}; invoke(t170208, NM(2), SITE(107110), t170209, uint32_t(1)); }); });
}
for (Walk t170212(get(get(self, NM(1516), SITE(107111)), NM(117), SITE(107112))); t170212.next();) { Value g_71915 = t170212.now();
if (((less(get(g_71915, NM(174), SITE(107113)), Value(0.0), 3) && !truthy(get(g_71915, NM(1135), SITE(107114)))) || less(get(g_71915, NM(296), SITE(107115)), Value(0.1), 0))) {
(void)({ const Value t170213 = B14_71907; ({ const Value t170214[] = {listed({Value((30.0 - num(get(g_71915, NM(442), SITE(107116))))), Value((({ double t170216 = ({ Value t170215 = get(g_71915, NM(103), SITE(107117)); (num(t170215) - num(get(get(self, NM(1136), SITE(107118)), NM(103), SITE(107119)))); }); (t170216 - (num(get(g_71915, NM(85), SITE(107120))) / 2.0)); }) - 0.45)), Value((({ double t170218 = ({ Value t170217 = get(g_71915, NM(103), SITE(107121)); (num(t170217) - num(get(get(self, NM(1136), SITE(107122)), NM(103), SITE(107123)))); }); (t170218 + (num(get(g_71915, NM(85), SITE(107124))) / 2.0)); }) + 0.45)), ({ const Value t170219[] = {Value(1.28), Value(((num(({ const Value t170220[] = {g_71915}; call(G.width_2015, undefined, t170220, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max9_2189, undefined, t170219, uint32_t(2)); })})}; invoke(t170213, NM(2), SITE(107125), t170214, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1136), SITE(107126)), NM(621), SITE(107127)))) {
(void)({ const Value t170221 = B14_71907; ({ const Value t170222[] = {get(get(self, NM(1136), SITE(107128)), NM(621), SITE(107129))}; invoke(t170221, NM(2), SITE(107130), t170222, uint32_t(1)); }); });
}
{ double i_71916 = 0.0;
for (; ({ double t170224 = i_71916; less(Value(t170224), lengthOf(B14_71907, SITE(107131)), 0); }); (i_71916 = (i_71916 + 1.0))) {
{ double j_71917 = 0.0;
for (; ({ double t170226 = j_71917; less(Value(t170226), lengthOf(B14_71907, SITE(107132)), 0); }); (j_71917 = (j_71917 + 1.0))) {
{
Value p_71918 = element(B14_71907, i_71916); Value q2_71919 = element(B14_71907, j_71917);
if (((((({ double t170227 = i_71916; !(t170227 == j_71917); }) && less(({ const Value t170228[] = {Value(({ Value t170229 = element(p_71918, 0.0); (num(t170229) - num(element(q2_71919, 0.0))); }))}; call(G.abs8_2190, undefined, t170228, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t170230 = element(p_71918, 1.0); less(t170230, add(element(q2_71919, 2.0), Value(0.1)), 0); })) && ({ Value t170231 = element(q2_71919, 1.0); less(t170231, add(element(p_71918, 2.0), Value(0.1)), 0); })) && (({ Value t170232 = element(p_71918, 1.0); !equal(t170232, element(q2_71919, 1.0)); }) || ({ Value t170233 = element(p_71918, 2.0); !equal(t170233, element(q2_71919, 2.0)); })))) {
{
(void)({ double t170240 = i_71916; ({ const Value t170239 = listed({element(p_71918, 0.0), ({ const Value t170234[] = {element(p_71918, 1.0), element(q2_71919, 1.0)}; call(G.min9_2188, undefined, t170234, uint32_t(2)); }), ({ const Value t170235[] = {element(p_71918, 2.0), element(q2_71919, 2.0)}; call(G.max9_2189, undefined, t170235, uint32_t(2)); }), ({ const Value t170236[] = {({ const Value t170237 = element(p_71918, 3.0); truthy(t170237) ? t170237 : Value(1.28); }), ({ const Value t170238 = element(q2_71919, 3.0); truthy(t170238) ? t170238 : Value(1.28); })}; call(G.max9_2189, undefined, t170236, uint32_t(2)); })}); put(B14_71907, Value(t170240), t170239); t170239; }); });
(void)({ double t170242 = j_71917; ({ const Value t170241 = listed({element(q2_71919, 0.0), element(element(B14_71907, i_71916), 1.0), element(element(B14_71907, i_71916), 2.0), element(element(B14_71907, i_71916), 3.0)}); put(B14_71907, Value(t170242), t170241); t170241; }); });
(void)(i_71916 = (-1.0));
break;
}
}
}
} }
} }
Value out10_71908 = Value(array()); Value beside8_71909 = ({ const Value t170243 = B14_71907; ({ const Value t170244[] = {Value(function(w11610, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71901), 0), Value(reinterpret_cast<uint64_t>(x02_71900), 0)}, 2))}; invoke(t170243, NM(208), SITE(107133), t170244, uint32_t(1)); }); }); Value nose2_71910 = (truthy(beside8_71909) ? null : ({ const Value t170245 = B14_71907; ({ const Value t170246[] = {Value(function(w11611, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71901), 0), Value(reinterpret_cast<uint64_t>(x02_71900), 0), x12_71902}, 2))}; invoke(t170245, NM(208), SITE(107134), t170246, uint32_t(1)); }); }));
if (truthy(beside8_71909)) {
{
(void)(z0_71901->v = ({ Value t170251 = element(beside8_71909, 0.0); add(t170251, Value(({ double t170250 = ({ const double t170248 = Jsign(({ Value t170247 = z0_71901->v; (num(t170247) - num(element(beside8_71909, 0.0))); })); truthy(t170248) ? t170248 : 1.0; }); (t170250 * num(add(({ const Value t170249 = element(beside8_71909, 3.0); truthy(t170249) ? t170249 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t170252 = out10_71908; ({ const Value t170253[] = {listed({x02_71900->v, z0_71901->v})}; invoke(t170252, NM(2), SITE(107135), t170253, uint32_t(1)); }); });
}
}
if (truthy(nose2_71910)) {
{
const Value t170254 = listOf(nose2_71910); Value zb_71926 = element(t170254, 0.0); Value a3_71927 = element(t170254, 1.0); Value b_71928 = element(t170254, 2.0); Value t170255 = element(t170254, 3.0); if (t170255.undef()) t170255 = Value(1.28); Value h4_71929 = t170255; Value e_71930 = (less(x02_71900->v, a3_71927, 2) ? ({ const Value t170256[] = {x02_71900->v, a3_71927}; call(G.min9_2188, undefined, t170256, uint32_t(2)); }) : ({ const Value t170257[] = {x02_71900->v, b_71928}; call(G.max9_2189, undefined, t170257, uint32_t(2)); })); double sg_71931 = ({ const double t170258 = Jsign((num(z1_71903) - num(zb_71926))); truthy(t170258) ? t170258 : 1.0; });
(void)({ const Value t170259 = out10_71908; ({ const Value t170260[] = {listed({e_71930, add(zb_71926, Value((sg_71931 * num(h4_71929))))})}; invoke(t170259, NM(2), SITE(107136), t170260, uint32_t(1)); }); });
(void)(x02_71900->v = e_71930);
(void)(z0_71901->v = add(zb_71926, Value((sg_71931 * num(h4_71929)))));
}
}
Value cross6_71911 = ({ const Value t170263 = ({ const Value t170261 = B14_71907; ({ const Value t170262[] = {Value(function(w11612, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71901), 0), z1_71903}, 2))}; invoke(t170261, NM(70), SITE(107137), t170262, uint32_t(1)); }); }); ({ const Value t170264[] = {Value(function(w11613, "", 2, {Value(reinterpret_cast<uint64_t>(z0_71901), 0)}, 2))}; invoke(t170263, NM(78), SITE(107138), t170264, uint32_t(1)); }); });
Box* x_71912 = box(x02_71900->v); Box* z_71913 = box(z0_71901->v);
for (Walk t170265(cross6_71911); t170265.next();) { const Value t170266 = listOf(t170265.now()); Value zb_71935 = element(t170266, 0.0); Value a3_71936 = element(t170266, 1.0); Value b_71937 = element(t170266, 2.0); Value t170267 = element(t170266, 3.0); if (t170267.undef()) t170267 = Value(1.28); Value h4_71938 = t170267;
{
Value U2_71940 = f11614(Value((num(zb_71935) - 0.65)), x_71912, x12_71902, z_71913, z1_71903); Value V5_71941 = f11614(add(zb_71935, Value(0.65)), x_71912, x12_71902, z_71913, z1_71903);
if ((less(({ const Value t170268[] = {U2_71940, V5_71941}; call(G.max9_2189, undefined, t170268, uint32_t(2)); }), a3_71936, 1) && less(({ const Value t170269[] = {U2_71940, V5_71941}; call(G.min9_2188, undefined, t170269, uint32_t(2)); }), b_71937, 0))) {
{
Value e_71943 = (({ Value t170276 = ({ Value t170272 = ({ const Value t170270[] = {Value((num(x_71912->v) - num(a3_71936)))}; call(G.abs8_2190, undefined, t170270, uint32_t(1)); }); add(t170272, ({ const Value t170271[] = {Value((num(x12_71902) - num(a3_71936)))}; call(G.abs8_2190, undefined, t170271, uint32_t(1)); })); }); less(t170276, ({ Value t170275 = ({ const Value t170273[] = {Value((num(x_71912->v) - num(b_71937)))}; call(G.abs8_2190, undefined, t170273, uint32_t(1)); }); add(t170275, ({ const Value t170274[] = {Value((num(x12_71902) - num(b_71937)))}; call(G.abs8_2190, undefined, t170274, uint32_t(1)); })); }), 0); }) ? a3_71936 : b_71937); double sg_71944 = Jsign((num(z1_71903) - num(z0_71901->v)));
(void)({ const Value t170277 = out10_71908; ({ const Value t170278[] = {listed({e_71943, Value((num(zb_71935) - (sg_71944 * num(h4_71938))))}), listed({e_71943, add(zb_71935, Value((sg_71944 * num(h4_71938))))})}; invoke(t170277, NM(2), SITE(107139), t170278, uint32_t(2)); }); });
(void)(x_71912->v = e_71943);
(void)(z_71913->v = add(zb_71935, Value((sg_71944 * num(h4_71938)))));
}
}
}
}
(void)({ const Value t170279 = out10_71908; ({ const Value t170280[] = {listed({x12_71902, z1_71903})}; invoke(t170279, NM(2), SITE(107140), t170280, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1136), SITE(107141)), NM(83), SITE(107142)), TX(55)) && !truthy(get(self, NM(687), SITE(107143)))) ? ({ Value t170281 = x02_71900->v; f1896(t170281, z0_71901->v, out10_71908); }) : out10_71908);
}
// puddle 70656
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72099 = c[0]; Value a2_72100 = c[1]; Value x_72101 = c[2]; Value y_72102 = c[3]; Value m3_72103 = c[4]; Value t_72104 = c[5]; 
double u_72105 = ({ Value t170590 = ({ const Value t170586[] = {Value((num(get(a2_72100, NM(174), SITE(107334))) / 4.0))}; call(G.clamp7_2194, undefined, t170586, uint32_t(1)); }); (num(t170590) * num(({ const Value t170587[] = {Value(((({ Value t170589 = ({ const Value t170588 = get(a2_72100, NM(1142), SITE(107335)); !t170588.none() ? t170588 : Value(1000000000.0); }); (num(t170589) - num(get(K2_72099, NM(502), SITE(107336)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp7_2194, undefined, t170587, uint32_t(1)); }))); }); Value P15_72106 = ({ const Value t170591[] = {K2_72099, a2_72100, x_72101, y_72102, m3_72103}; call(G.pen2_2212, undefined, t170591, uint32_t(5)); });
(void)({ const Value t170592 = P15_72106; ({ const Value t170593[] = {Value(0.0), Value(0.0), Value((num(({ const Value t170594 = get(a2_72100, NM(111), SITE(107337)); truthy(t170594) ? t170594 : Value(0.35); })) * u_72105)), Value(0.035), ({ const Value t170595 = K2_72099; ({ const Value t170596[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t170595, NM(555), SITE(107338), t170596, uint32_t(2)); }); })}; invoke(t170592, NM(564), SITE(107339), t170593, uint32_t(5)); }); });
return undefined;
}
// herd 72240
Value w11751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72767 = c[0]; Value dt_72768 = c[1]; Value s2_72769 = c[2]; Value v_72770 = c[3]; Value len3_72771 = c[4]; Value cars6_72772 = c[5]; Value honk_72773 = c[6]; 
(void)({ const Value t171979 = g_72767; const Value t171981 = get(t171979, NM(174), SITE(108283)); const Value t171982 = add(t171981, dt_72768); set(t171979, NM(174), t171982, SITE(108284)); t171982; });
const Value t171983 = g_72767; needObject(t171983); Value K2_72774 = get(t171983, NM(1195), SITE(108285)); double d_72775 = ({ double t171985 = ({ Value t171984 = get(g_72767, NM(103), SITE(108286)); (num(t171984) - num(get(g_72767, NM(295), SITE(108287)))); }); (t171985 - num(add(s2_72769, Value((num(len3_72771) / 2.0))))); });
if ((((std::fabs(d_72775) < 60.0) && (std::fabs(num(v_72770)) < 4.0)) || less(get(g_72767, NM(174), SITE(108288)), Value(150.0), 1))) {
(void)({ const bool t171986 = true; set(g_72767, NM(2211), Value(t171986), SITE(108289)); t171986; });
}
if (truthy(({ const Value t171987 = honk_72773; !truthy(t171987) ? t171987 : Value((std::fabs((num(get(g_72767, NM(103), SITE(108290))) - num(s2_72769))) < 160.0)); }))) {
(void)({ const bool t171989 = ({ const bool t171988 = true; set(g_72767, NM(1224), Value(t171988), SITE(108291)); t171988; }); set(g_72767, NM(2211), Value(t171989), SITE(108292)); t171989; });
}
if (truthy(get(g_72767, NM(2211), SITE(108293)))) {
(void)({ const Value t171990 = g_72767; const Value t171992 = get(t171990, NM(2212), SITE(108294)); const Value t171993 = add(t171992, Value((num(dt_72768) * (truthy(({ const Value t171994 = get(g_72767, NM(1224), SITE(108296)); !truthy(t171994) ? t171994 : honk_72773; })) ? 3.0 : (truthy(get(g_72767, NM(1224), SITE(108295))) ? 1.6 : 1.0))))); set(t171990, NM(2212), t171993, SITE(108297)); t171993; });
}
Value soon2_72776 = Value(function(w11752, "soon2", 2, {s2_72769, v_72770, len3_72771, cars6_72772, self}, 2));
double left_72777 = 0.0; bool ours3_72778 = false; bool other2_72779 = false;
Value all6_72780 = get(g_72767, NM(117), SITE(108298));
for (Walk t171995(all6_72780); t171995.next();) { Value q2_72790 = t171995.now();
{
Value want_72791 = (equal(get(q2_72790, NM(1221), SITE(108304)), TX(11844)) ? get(q2_72790, NM(493), SITE(108299)) : ((equal(get(q2_72790, NM(1221), SITE(108302)), TX(3020)) || equal(get(q2_72790, NM(1221), SITE(108303)), TX(3560))) ? get(q2_72790, NM(143), SITE(108300)) : get(q2_72790, NM(1097), SITE(108301)))); double lane3_72792 = (({ double t171999 = std::fabs(({ Value t171998 = get(q2_72790, NM(493), SITE(108306)); (num(t171998) - G.OURS2_2238); })); (t171999 < G.CLEAR3_2241); }) ? 1.0 : (({ double t171997 = std::fabs(({ Value t171996 = get(q2_72790, NM(493), SITE(108305)); (num(t171996) - G.THEIRS2_2239); })); (t171997 < G.CLEAR3_2241); }) ? 2.0 : 0.0));
Value fast_72793 = Value(({ Value t172001 = get(K2_72774, NM(496), SITE(108307)); (num(t172001) * (truthy(({ const bool t172000 = equal(get(q2_72790, NM(1221), SITE(108308)), TX(3020)); !t172000 ? Value(t172000) : get(g_72767, NM(1224), SITE(108309)); })) ? 2.1 : 1.0)); })); Value goal_72794 = want_72791;
if (((equal(get(q2_72790, NM(1221), SITE(108310)), TX(11844)) && ({ Value t172002 = get(g_72767, NM(174), SITE(108311)); less(t172002, get(q2_72790, NM(81), SITE(108312)), 1); })) && !truthy(get(g_72767, NM(2211), SITE(108313))))) {
(void)({ const Value t172003 = TX(1794); set(q2_72790, NM(1221), t172003, SITE(108314)); t172003; });
}
if ((equal(get(q2_72790, NM(1221), SITE(108315)), TX(1794)) && (std::fabs(({ Value t172004 = get(q2_72790, NM(493), SITE(108316)); (num(t172004) - num(get(q2_72790, NM(1097), SITE(108317)))); })) < 0.15))) {
(void)({ const Value t172005 = TX(500); set(q2_72790, NM(1221), t172005, SITE(108318)); t172005; });
}
if (((({ Value t172006 = get(g_72767, NM(2212), SITE(108319)); less(t172006, get(q2_72790, NM(1127), SITE(108320)), 1); }) && !equal(get(q2_72790, NM(1221), SITE(108321)), TX(3560))) && (!equal(get(q2_72790, NM(1221), SITE(108322)), TX(11844)) || less(get(g_72767, NM(123), SITE(108323)), Value(0.0), 0)))) {
(void)({ const Value t172007 = TX(3020); set(q2_72790, NM(1221), t172007, SITE(108324)); t172007; });
}
if ((equal(get(q2_72790, NM(1221), SITE(108325)), TX(3020)) && (std::fabs(({ Value t172008 = get(q2_72790, NM(493), SITE(108326)); (num(t172008) - num(get(q2_72790, NM(143), SITE(108327)))); })) < 0.2))) {
(void)({ const Value t172009 = TX(3560); set(q2_72790, NM(1221), t172009, SITE(108328)); t172009; });
}
Value a2_72795 = (({ double t172012 = std::fabs(({ Value t172011 = get(q2_72790, NM(493), SITE(108330)); (num(t172011) - G.OURS2_2238); })); (t172012 < (G.CLEAR3_2241 + 1.2)); }) ? ({ const Value t172010[] = {get(q2_72790, NM(477), SITE(108329)), Value(true)}; call(soon2_72776, undefined, t172010, uint32_t(2)); }) : Value(99.0)); Value b_72796 = (({ double t172015 = std::fabs(({ Value t172014 = get(q2_72790, NM(493), SITE(108332)); (num(t172014) - G.THEIRS2_2239); })); (t172015 < (G.CLEAR3_2241 + 1.2)); }) ? ({ const Value t172013[] = {get(q2_72790, NM(477), SITE(108331)), Value(false)}; call(soon2_72776, undefined, t172013, uint32_t(2)); }) : Value(99.0));
(void)({ const double t172016 = 0.0; set(q2_72790, NM(3041), Value(t172016), SITE(108333)); t172016; });
if (truthy(({ const bool t172018 = (Jmin(num(a2_72795), num(b_72796)) < 2.4); !t172018 ? Value(t172018) : ({ const double t172017 = lane3_72792; truthy(t172017) ? Value(t172017) : get(q2_72790, NM(1220), SITE(108334)); }); }))) {
{
(void)({ const double t172019 = 1.0; set(q2_72790, NM(3041), Value(t172019), SITE(108335)); t172019; });
(void)(fast_72793 = get(K2_72774, NM(617), SITE(108336)));
if (!truthy(get(q2_72790, NM(1220), SITE(108337)))) {
{
double T6_72801 = Jmin(num(a2_72795), num(b_72796));
(void)({ const Value t172024 = element(({ const Value t172022 = listed({Value((({ double t172020 = G.OURS2_2238; (t172020 - G.CLEAR3_2241); }) - 0.6)), Value(G.MID2_2242), Value((({ double t172021 = G.THEIRS2_2239; (t172021 + G.CLEAR3_2241); }) + 0.5))}); ({ const Value t172023[] = {Value(function(w11755, "", 2, {q2_72790, a2_72795, b_72796, K2_72774, Value(T6_72801)}, 2))}; invoke(t172022, NM(78), SITE(108338), t172023, uint32_t(1)); }); }), 0.0); set(q2_72790, NM(428), t172024, SITE(108339)); t172024; });
}
}
(void)(goal_72794 = get(q2_72790, NM(428), SITE(108340)));
(void)({ const double t172025 = 1.6; set(q2_72790, NM(1220), Value(t172025), SITE(108341)); t172025; });
}
} else {
if (truthy(get(q2_72790, NM(1220), SITE(108342)))) {
(void)(goal_72794 = get(q2_72790, NM(493), SITE(108343)));
} else {
if (({ Value t172026 = goal_72794; !equal(t172026, get(q2_72790, NM(493), SITE(108344))); })) {
{
double into2_72806 = (({ Value t172027 = goal_72794; less(t172027, get(q2_72790, NM(493), SITE(108345)), 1); }) ? 1.0 : (-1.0)); double stop1_72807 = ({ double t172028 = G.OURS2_2238; (t172028 - (into2_72806 * (G.CLEAR3_2241 + 0.4))); }); double stop2_72808 = ({ double t172029 = G.THEIRS2_2239; (t172029 - (into2_72806 * (G.CLEAR3_2241 + 0.1))); });
if (!truthy(lane3_72792)) {
{
if (((((((num(get(q2_72790, NM(493), SITE(108346))) - stop1_72807) * into2_72806) <= 0.05) && (((num(goal_72794) - stop1_72807) * into2_72806) > 0.0)) && (std::fabs((num(get(q2_72790, NM(493), SITE(108347))) - stop1_72807)) < 0.5)) && less(({ const Value t172030[] = {get(q2_72790, NM(477), SITE(108348)), Value(true)}; call(soon2_72776, undefined, t172030, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_72794 = get(q2_72790, NM(493), SITE(108349)));
}
if ((((into2_72806 < 0.0) && (std::fabs((num(get(q2_72790, NM(493), SITE(108350))) - stop2_72808)) < 0.5)) && less(({ const Value t172031[] = {get(q2_72790, NM(477), SITE(108351)), Value(false)}; call(soon2_72776, undefined, t172031, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_72794 = get(q2_72790, NM(493), SITE(108352)));
}
}
}
}
}
}
}
(void)({ const double t172033 = Jmax(0.0, (num(({ const Value t172032 = get(q2_72790, NM(1220), SITE(108353)); truthy(t172032) ? t172032 : Value(0.0); })) - num(dt_72768))); set(q2_72790, NM(1220), Value(t172033), SITE(108354)); t172033; });
double dz_72797 = ({ Value t172034 = goal_72794; (num(t172034) - num(get(q2_72790, NM(493), SITE(108355)))); }); double st6_72798 = Jmin(std::fabs(dz_72797), (({ Value t172035 = fast_72793; (num(t172035) * (truthy(get(q2_72790, NM(3041), SITE(108356))) ? 1.0 : 0.72)); }) * num(dt_72768)));
(void)({ const Value t172036 = q2_72790; const Value t172038 = get(t172036, NM(493), SITE(108357)); const Value t172039 = add(t172038, Value((Jsign(dz_72797) * st6_72798))); set(t172036, NM(493), t172039, SITE(108358)); t172039; });
bool on14_72799 = (st6_72798 > 0.00001);
if (on14_72799) {
{
double x_72809 = (truthy(get(q2_72790, NM(3041), SITE(108359))) ? (0.35 * st6_72798) : (0.9 * st6_72798));
(void)({ const Value t172040 = q2_72790; const Value t172042 = get(t172040, NM(477), SITE(108360)); const Value t172043 = add(t172042, Value((num(get(q2_72790, NM(370), SITE(108361))) * x_72809))); set(t172040, NM(477), t172043, SITE(108362)); t172043; });
(void)({ const Value t172044 = q2_72790; const Value t172046 = get(t172044, NM(302), SITE(108363)); const Value t172047 = add(t172046, Value((st6_72798 + x_72809))); set(t172044, NM(302), t172047, SITE(108364)); t172047; });
(void)({ const Value t172050 = ({ const Value t172049 = get(q2_72790, NM(3041), SITE(108365)); truthy(t172049) ? t172049 : ({ const Value t172048 = get(g_72767, NM(1224), SITE(108366)); !truthy(t172048) ? t172048 : get(K2_72774, NM(1222), SITE(108367)); }); }); set(q2_72790, NM(617), t172050, SITE(108368)); t172050; });
}
}
(void)({ const double t172052 = (truthy(({ const bool t172051 = on14_72799; !t172051 ? Value(t172051) : dt_72768; })) ? (st6_72798 / num(dt_72768)) : 0.0); set(q2_72790, NM(296), Value(t172052), SITE(108369)); t172052; });
(void)({ const bool t172053 = on14_72799; set(q2_72790, NM(220), Value(t172053), SITE(108370)); t172053; });
(void)({ const double t172056 = (truthy(get(q2_72790, NM(3041), SITE(108373))) ? Jmin(1.0, num(({ Value t172054 = get(q2_72790, NM(145), SITE(108371)); add(t172054, Value((num(dt_72768) * 7.0))); }))) : Jmax(0.0, ({ Value t172055 = get(q2_72790, NM(145), SITE(108372)); (num(t172055) - (num(dt_72768) * 4.0)); }))); set(q2_72790, NM(145), Value(t172056), SITE(108374)); t172056; });
if (!equal(get(q2_72790, NM(1221), SITE(108375)), TX(3560))) {
(left_72777 = (left_72777 + 1.0));
}

if (f11756(G.OURS2_2238, q2_72790)) {
(void)(ours3_72778 = true);
}
if (f11756(G.THEIRS2_2239, q2_72790)) {
(void)(other2_72779 = true);
}
}
}
if (truthy(get(g_72767, NM(1778), SITE(108376)))) {
{
Value m3_72811 = get(g_72767, NM(1778), SITE(108377)); double last4_72812 = (num(({ const Value t172057 = global(NM(14), SITE(108378)); ({ Arr* t172058 = array(1); spread(t172058, ({ const Value t172059 = all6_72780; ({ const Value t172060[] = {Value(function(w11757, "", 1, {}, 2))}; invoke(t172059, NM(16), SITE(108379), t172060, uint32_t(1)); }); })); const Value t172058r = invoke(t172057, NM(134), SITE(108380), t172058->a, uint32_t(t172058->n)); keep(t172058); t172058r; }); })) - 1.6); Value z_72813 = (truthy(get(g_72767, NM(2211), SITE(108385))) ? ({ const Value t172061[] = {Value((num(({ const Value t172062 = global(NM(14), SITE(108381)); ({ Arr* t172063 = array(1); spread(t172063, ({ const Value t172064 = all6_72780; ({ const Value t172065[] = {Value(function(w11758, "", 1, {}, 2))}; invoke(t172064, NM(16), SITE(108382), t172065, uint32_t(1)); }); })); const Value t172063r = invoke(t172062, NM(134), SITE(108383), t172063->a, uint32_t(t172063->n)); keep(t172063); t172063r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t172061, uint32_t(3)); }) : get(m3_72811, NM(493), SITE(108384))); Value zz_72814 = ((({ double t172066 = std::fabs((num(z_72813) - G.OURS2_2238)); (t172066 < G.CLEAR3_2241); }) && less(({ const Value t172067[] = {Value(last4_72812), Value(true)}; call(soon2_72776, undefined, t172067, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_72813); Value dz_72815 = ({ const Value t172068[] = {Value((num(zz_72814) - num(get(m3_72811, NM(493), SITE(108386))))), Value(((-3.0) * num(dt_72768))), Value((3.0 * num(dt_72768)))}; call(G.clamp4_264, undefined, t172068, uint32_t(3)); }); Value dx_72816 = ({ const Value t172069[] = {Value((last4_72812 - num(get(m3_72811, NM(477), SITE(108387))))), Value(((-1.4) * num(dt_72768))), Value((1.4 * num(dt_72768)))}; call(G.clamp4_264, undefined, t172069, uint32_t(3)); });
(void)({ const Value t172070 = m3_72811; const Value t172072 = get(t172070, NM(493), SITE(108388)); const Value t172073 = add(t172072, dz_72815); set(t172070, NM(493), t172073, SITE(108389)); t172073; });
(void)({ const Value t172074 = m3_72811; const Value t172076 = get(t172074, NM(477), SITE(108390)); const Value t172077 = add(t172076, dx_72816); set(t172074, NM(477), t172077, SITE(108391)); t172077; });
(void)({ const Value t172078 = m3_72811; const Value t172080 = get(t172078, NM(302), SITE(108392)); const Value t172081 = add(t172080, Value((std::fabs(num(dz_72815)) + std::fabs(num(dx_72816))))); set(t172078, NM(302), t172081, SITE(108393)); t172081; });
(void)({ const bool t172082 = ((std::fabs(num(dz_72815)) + std::fabs(num(dx_72816))) > (0.2 * num(dt_72768))); set(m3_72811, NM(220), Value(t172082), SITE(108394)); t172082; });
if ((std::fabs(({ Value t172083 = get(m3_72811, NM(493), SITE(108395)); (num(t172083) - G.OURS2_2238); })) < 1.8)) {
(void)(ours3_72778 = true);
}
}
}
(void)({ const double t172084 = left_72777; set(g_72767, NM(12), Value(t172084), SITE(108396)); t172084; });
(void)({ const bool t172085 = ours3_72778; set(g_72767, NM(491), Value(t172085), SITE(108397)); t172085; });
(void)({ const bool t172086 = other2_72779; set(g_72767, NM(1719), Value(t172086), SITE(108398)); t172086; });
if (!truthy(left_72777)) {
(void)({ const bool t172087 = true; set(g_72767, NM(735), Value(t172087), SITE(108399)); t172087; });
}
return undefined;
}
// function 72277
Value w11755(const Call& c) { (void)c;   const Value q2_72790 = c.fn->held_()[0]; const Value a2_72795 = c.fn->held_()[1]; const Value b_72796 = c.fn->held_()[2]; const Value K2_72774 = c.fn->held_()[3]; const double T6_72801 = num(c.fn->held_()[4]);  Value x_72804 = c[0]; Value y_72805 = c[1]; 
return Value(({ double t172106 = f11754(x_72804, q2_72790, a2_72795, b_72796, K2_72774, T6_72801); (t172106 - f11754(y_72805, q2_72790, a2_72795, b_72796, K2_72774, T6_72801)); }));
}
// torquecase 72621
Value w11834(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_2460;
}
// function 76761
Value w12114(const Call& c) { (void)c;     Value v_74578 = c[0]; 
return Value((num(v_74578) / 100.0));
}
// function 76892
Value w12124(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74686 = c[0]; 
return Value((num(element(get(R6_74633, NM(1502), SITE(111913)), i_74686)) - 0.1));
}
// jack 77774
Value w12196(const Call& c) { Globals& G = *now_; (void)c;     Value p_75496 = c[0]; Value t178111 = c[1]; if (t178111.undef()) t178111 = Value(0.14); Value h4_75497 = t178111; Value t178112 = c[2]; if (t178112.undef()) t178112 = Value(0.0); Value u_75498 = t178112; 
(void)({ const Value t178113 = p_75496; ({ const Value t178114[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12076), Value(1.0), Value(0.02)}; invoke(t178113, NM(61), SITE(112962), t178114, uint32_t(7)); }); });
(void)({ const Value t178115 = p_75496; ({ const Value t178116[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5932)}; invoke(t178115, NM(171), SITE(112963), t178116, uint32_t(4)); }); });
(void)({ const Value t178117 = p_75496; ({ const Value t178118[] = {Value(0.47), Value(0.04), Value(0.035), TX(5932)}; invoke(t178117, NM(171), SITE(112964), t178118, uint32_t(4)); }); });
(void)({ const Value t178119 = p_75496; ({ const Value t178120[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75497) - 0.03))})}), TX(4132), Value(0.045)}; invoke(t178119, NM(570), SITE(112965), t178120, uint32_t(3)); }); });
(void)({ const Value t178121 = p_75496; ({ const Value t178122[] = {Value((-0.03)), Value((num(h4_75497) - 0.012)), Value(0.06), Value(0.02), TX(1840)}; invoke(t178121, NM(549), SITE(112966), t178122, uint32_t(5)); }); });
(void)({ const Value t178123 = p_75496; ({ const Value t178124[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75498))))})}), G.STEEL4_2406, Value(0.022)}; invoke(t178123, NM(570), SITE(112967), t178124, uint32_t(3)); }); });
(void)({ const Value t178125 = p_75496; ({ const Value t178126[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75498))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75498))))})}), G.BLACK6_2411, Value(0.034)}; invoke(t178125, NM(117), SITE(112968), t178126, uint32_t(3)); }); });
return undefined;
}
// compressor 77975
Value w12209(const Call& c) { (void)c;     Value p_75549 = c[0]; Value t178272 = c[1]; if (t178272.undef()) t178272 = Value(object()); Value s2_75550 = t178272; 
double j_75551 = (truthy(get(s2_75550, NM(220), SITE(113039))) ? (std::sin((num(get(s2_75550, NM(174), SITE(113038))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t178273 = p_75549; ({ const Value t178274[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t178273, NM(239), SITE(113040), t178274, uint32_t(3)); }); });
(void)({ const Value t178275 = p_75549; ({ const Value t178276[] = {Value(0.86), Value(0.09), Value(0.085), TX(652)}; invoke(t178275, NM(171), SITE(113041), t178276, uint32_t(4)); }); });
(void)({ const Value t178277 = p_75549; ({ const Value t178278[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5932)}; invoke(t178277, NM(61), SITE(113042), t178278, uint32_t(5)); }); });
(void)({ const Value t178279 = p_75549; ({ const Value t178280[] = {Value(0.0), Value(j_75551), Value(function(w12210, "", 1, {s2_75550}, 2))}; invoke(t178279, NM(664), SITE(113043), t178280, uint32_t(3)); }); });
return undefined;
}
// near4 80321
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value X_76369 = c[0]; Value x_76370 = c[1]; Value w_76371 = c[2]; 
Value n3_76372 = lengthOf(X_76369, SITE(114120));
(void)(x_76370 = ({ const Value t180038[] = {x_76370, element(X_76369, 0.0), element(X_76369, (num(n3_76372) - 1.0))}; call(G.clamp4_264, undefined, t180038, uint32_t(3)); }));
double i_76373 = 0.0;
while ((({ double t180039 = i_76373; (t180039 < (num(n3_76372) - 2.0)); }) && ({ Value t180040 = x_76370; less(t180040, element(X_76369, (i_76373 + 1.0)), 1); }))) {
(i_76373 = (i_76373 + 1.0));
}
double h4_76374 = ({ Value t180041 = element(X_76369, (i_76373 + 1.0)); (num(t180041) - num(element(X_76369, i_76373))); }); double t_76375 = (({ Value t180042 = x_76370; (num(t180042) - num(element(X_76369, i_76373))); }) / h4_76374); double t2_76376 = (t_76375 * t_76375); double t3_76377 = (t2_76376 * t_76375); double a2_76378 = (((2.0 * t3_76377) - (3.0 * t2_76376)) + 1.0); double b_76379 = ((t3_76377 - (2.0 * t2_76376)) + t_76375); double c2_76380 = (((-2.0) * t3_76377) + (3.0 * t2_76376)); double d_76381 = (t3_76377 - t2_76376);
(void)({ const double t180044 = ({ const double t180043 = 0.0; put(w_76371, Value(3.0), Value(t180043)); t180043; }); put(w_76371, Value(0.0), Value(t180044)); t180044; });
(void)({ const double t180045 = a2_76378; put(w_76371, Value(1.0), Value(t180045)); t180045; });
(void)({ const double t180046 = c2_76380; put(w_76371, Value(2.0), Value(t180046)); t180046; });
double p_76382 = ((i_76373 > 0.0) ? (h4_76374 / ({ Value t180047 = element(X_76369, (i_76373 + 1.0)); (num(t180047) - num(element(X_76369, (i_76373 - 1.0)))); })) : 0.0); double q2_76383 = (({ double t180049 = i_76373; (t180049 < (num(n3_76372) - 2.0)); }) ? (h4_76374 / ({ Value t180048 = element(X_76369, (i_76373 + 2.0)); (num(t180048) - num(element(X_76369, i_76373))); })) : 0.0);
if (truthy(p_76382)) {
{
(void)({ const Value t180050 = w_76371; const Value t180051 = Value(0.0); const Value t180052 = element(t180050, t180051); const double t180053 = (num(t180052) - (b_76379 * p_76382)); put(t180050, t180051, Value(t180053)); t180053; });
(void)({ const Value t180054 = w_76371; const Value t180055 = Value(2.0); const Value t180056 = element(t180054, t180055); const Value t180057 = add(t180056, Value((b_76379 * p_76382))); put(t180054, t180055, t180057); t180057; });
}
} else {
{
(void)({ const Value t180058 = w_76371; const Value t180059 = Value(1.0); const Value t180060 = element(t180058, t180059); const double t180061 = (num(t180060) - b_76379); put(t180058, t180059, Value(t180061)); t180061; });
(void)({ const Value t180062 = w_76371; const Value t180063 = Value(2.0); const Value t180064 = element(t180062, t180063); const Value t180065 = add(t180064, Value(b_76379)); put(t180062, t180063, t180065); t180065; });
}
}
if (truthy(q2_76383)) {
{
(void)({ const Value t180066 = w_76371; const Value t180067 = Value(1.0); const Value t180068 = element(t180066, t180067); const double t180069 = (num(t180068) - (d_76381 * q2_76383)); put(t180066, t180067, Value(t180069)); t180069; });
(void)({ const Value t180070 = w_76371; const Value t180071 = Value(3.0); const Value t180072 = element(t180070, t180071); const Value t180073 = add(t180072, Value((d_76381 * q2_76383))); put(t180070, t180071, t180073); t180073; });
}
} else {
{
(void)({ const Value t180074 = w_76371; const Value t180075 = Value(1.0); const Value t180076 = element(t180074, t180075); const double t180077 = (num(t180076) - d_76381); put(t180074, t180075, Value(t180077)); t180077; });
(void)({ const Value t180078 = w_76371; const Value t180079 = Value(2.0); const Value t180080 = element(t180078, t180079); const Value t180081 = add(t180080, Value(d_76381)); put(t180078, t180079, t180081); t180081; });
}
}
return Value(i_76373);
}
// S12 80727
Value w12420(const Call& c) { (void)c;     Value u_76429 = c[0]; 
return Value(({ double t180161 = (num(u_76429) * num(u_76429)); (t180161 * (3.0 - (2.0 * num(u_76429)))); }));
}
// tan 81519
Value w12475(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76738 = c.fn->held_()[0]; const Value H7_76753 = c.fn->held_()[1];  Value q2_76757 = c[0]; 
return Value(((num(({ const Value t180954 = self; ({ const Value t180955[] = {get(i_76738, NM(103), SITE(114690)), q2_76757}; invoke(t180954, NM(81), SITE(114691), t180955, uint32_t(2)); }); })) - num(H7_76753)) / num(q2_76757)));
}
// function 87246
Value w12566(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77348 = c.fn->held_()[0]; const Value i_77333 = c.fn->held_()[1]; const double deep4_77353 = num(c.fn->held_()[2]); const double h4_77342 = num(c.fn->held_()[3]);  const Value t182373 = listOf(c[0]); Value x_77365 = element(t182373, 0.0); Value y_77366 = element(t182373, 1.0); Value e_77367 = c[1]; 
return listed({add(x_77365, Value(({ double t182375 = (num(d_77348) * 4.0); (t182375 * (num(({ const Value t182374[] = {get(i_77333, NM(492), SITE(115473)), e_77367, add(d_77348, Value(11.0))}; call(G.hash_268, undefined, t182374, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77366) - ((deep4_77353 * (0.25 + (0.9 * num(({ const Value t182376[] = {get(i_77333, NM(492), SITE(115474)), e_77367, add(d_77348, Value(12.0))}; call(G.hash_268, undefined, t182376, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77366))) / h4_77342)))), Jmin(num(y_77366), (-20.0))))});
}
// function 87919
Value w12635(const Call& c) { (void)c;   const Value c2_77747 = c.fn->held_()[0]; const Value x_77769 = c.fn->held_()[1]; const double d_77748 = num(c.fn->held_()[2]); const double m3_77771 = num(c.fn->held_()[3]); const Value y_77770 = c.fn->held_()[4];  const Value t183509 = listOf(c[0]); Value a2_77775 = element(t183509, 0.0); Value b_77776 = element(t183509, 1.0); Value e_77777 = c[1]; 
return ({ const Value t183510 = c2_77747; const Value t183511 = element(t183510, (truthy(e_77777) ? TX(257) : TX(258))); ({ const Value t183512[] = {add(x_77769, Value(((d_77748 * num(a2_77775)) * m3_77771))), Value((num(y_77770) - (num(b_77776) * m3_77771)))}; call(t183511, t183510, t183512, uint32_t(2)); }); });
}
// function 88398
Value w12696(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78062 = c.fn->held_()[0];  Value K2_78063 = c[0]; Value i_78064 = c[1]; Value T6_78065 = c[2]; 
if (!truthy(({ const Value t184039[] = {K2_78063, i_78064}; call(G.wet3_2769, undefined, t184039, uint32_t(2)); }))) {
return ({ const Value t184040[] = {K2_78063, i_78064, T6_78065}; call(f3_78062, undefined, t184040, uint32_t(3)); });
}
Value z_78066 = add(({ const Value t184041[] = {get(K2_78063, NM(500), SITE(116530)), get(i_78064, NM(103), SITE(116531))}; call(G.far3_1205, undefined, t184041, uint32_t(2)); }), Value(24.0));
if (less(z_78066, Value(200.0), 0)) {
return undefined;
}
double m3_78067 = ({ Value t184042 = get(K2_78063, NM(116), SITE(116532)); (num(t184042) / num(add(z_78066, get(K2_78063, NM(587), SITE(116533))))); });
(void)({ const Value t184043[] = {K2_78063, ({ Obj* t184044 = object(2); copyInto(t184044, i_78064); t184044->put(NM(493), z_78066); Value{t184044}; }), ({ Obj* t184045 = object(5); copyInto(t184045, T6_78065); t184045->put(NM(477), ({ const Value t184046 = K2_78063; ({ const Value t184047[] = {get(i_78064, NM(103), SITE(116534)), z_78066}; invoke(t184046, NM(592), SITE(116535), t184047, uint32_t(2)); }); })); t184045->put(NM(8), add(({ const Value t184048 = K2_78063; ({ const Value t184049[] = {({ const Value t184050 = get(K2_78063, NM(104), SITE(116536)); ({ const Value t184051[] = {get(i_78064, NM(103), SITE(116537)), z_78066}; invoke(t184050, NM(81), SITE(116538), t184051, uint32_t(2)); }); }), z_78066}; invoke(t184048, NM(593), SITE(116539), t184049, uint32_t(2)); }); }), Value(1.0))); t184045->put(NM(302), Value(m3_78067)); t184045->put(NM(559), ({ const Value t184052[] = {K2_78063, z_78066}; call(G.near23_2756, undefined, t184052, uint32_t(2)); })); Value{t184045}; })}; call(f3_78062, undefined, t184043, uint32_t(3)); });
return undefined;
}
// function 88644
Value w12722(const Call& c) { (void)c;     Value e_78112 = c[0]; 
return Value(less(get(get(e_78112, NM(501), SITE(116589)), NM(42), SITE(116590)), Value(1700.0), 0));
}
// function 89436
Value w12798(const Call& c) { (void)c;   const Value h4_78450 = c.fn->held_()[0];  Value s2_78452 = c[0]; 
Value l_78453 = Value(array()); double n3_78454 = 9.0;
{ double e_78455 = 0.0;
for (; (e_78455 <= n3_78454); (e_78455 = (e_78455 + 1.0))) {
(void)({ const Value t184786 = l_78453; ({ const Value t184787[] = {listed({Value((-(0.03 + ({ double t184789 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78455) / n3_78454))))); (t184789 * (0.85 + (0.3 * num(({ const Value t184788[] = {s2_78452, Value(e_78455)}; call(h4_78450, undefined, t184788, uint32_t(2)); }))))); })))), Value(((e_78455 / n3_78454) * 0.96))})}; invoke(t184786, NM(2), SITE(117005), t184787, uint32_t(1)); }); });
} }
(void)({ const Value t184790 = l_78453; ({ const Value t184791[] = {listed({Value(0.0), Value(1.0)})}; invoke(t184790, NM(2), SITE(117006), t184791, uint32_t(1)); }); });
{ double e_78456 = n3_78454;
for (; (e_78456 >= 0.0); (e_78456 = (e_78456 - 1.0))) {
(void)({ const Value t184793 = l_78453; ({ const Value t184794[] = {listed({Value((0.03 + ({ double t184796 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78456) / n3_78454))))); (t184796 * (0.85 + (0.3 * num(({ const Value t184795[] = {s2_78452, Value(e_78456), Value(1.0)}; call(h4_78450, undefined, t184795, uint32_t(3)); }))))); }))), Value(((e_78456 / n3_78454) * 0.96))})}; invoke(t184793, NM(2), SITE(117007), t184794, uint32_t(1)); }); });
} }
(void)({ const Value t184799 = ({ const Value t184797 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t184798[] = {Value(function(w12799, "", 1, {h4_78450, s2_78452}, 2))}; invoke(t184797, NM(16), SITE(117008), t184798, uint32_t(1)); }); }); set(l_78453, NM(561), t184799, SITE(117009)); t184799; });
return l_78453;
}
// solar 90497
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78902 = c[0]; Value i_78903 = c[1]; Value T6_78904 = c[2]; 
const Value t185882 = K2_78902; needObject(t185882); Value c2_78905 = get(t185882, NM(186), SITE(117592)); Value css12_78906 = get(t185882, NM(555), SITE(117593)); Value L5_78907 = get(t185882, NM(207), SITE(117594)); Value sun_78908 = get(L5_78907, NM(575), SITE(117595));
(void)({ const double t185883 = 0.8; set(get(K2_78902, NM(186), SITE(117596)), NM(290), Value(t185883), SITE(117597)); t185883; });
{ double j_78909 = 0.0;
for (; (j_78909 < 3.0); (j_78909 = (j_78909 + 1.0))) {
{
Value x_78910 = ({ const Value t185885 = K2_78902; ({ const Value t185886[] = {({ Value t185890 = ({ Value t185887 = get(i_78903, NM(103), SITE(117598)); add(t185887, Value(((j_78909 - 1.0) * 900.0))); }); add(t185890, Value((200.0 * num(({ const Value t185888 = T6_78904; ({ const Value t185889[] = {Value(j_78909)}; invoke(t185888, NM(61), SITE(117599), t185889, uint32_t(1)); }); }))))); }), get(i_78903, NM(493), SITE(117600))}; invoke(t185885, NM(592), SITE(117601), t185886, uint32_t(2)); }); }); Value P15_78911 = ({ const Value t185891[] = {K2_78902, x_78910, get(T6_78904, NM(8), SITE(117602)), Value((num(get(T6_78904, NM(302), SITE(117603))) * 1.5)), get(T6_78904, NM(49), SITE(117604))}; call(G.pen4_2825, undefined, t185891, uint32_t(5)); });
(void)({ const Value t185895 = ({ const Value t185892[] = {({ const Value t185893 = K2_78902; ({ const Value t185894[] = {get(L5_78907, NM(579), SITE(117605)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_78907, NM(576), SITE(117606)))))}; invoke(t185893, NM(556), SITE(117607), t185894, uint32_t(3)); }); }), Value(0.7)}; call(css12_78906, undefined, t185892, uint32_t(2)); }); set(c2_78905, NM(27), t185895, SITE(117608)); t185895; });
{ double e_78912 = 0.0;
for (; (e_78912 < 26.0); (e_78912 = (e_78912 + 1.0))) {
{
double a2_78913 = ((e_78912 - 12.5) * 22.0);
(void)({ const Value t185897 = c2_78905; ({ const Value t185898[] = {({ const Value t185899 = P15_78911; ({ const Value t185900[] = {Value(a2_78913)}; invoke(t185899, NM(477), SITE(117609), t185900, uint32_t(1)); }); }), ({ const Value t185901 = P15_78911; ({ const Value t185902[] = {Value(((-1.0) - (6.0 * num(({ const Value t185903[] = {Value(e_78912), Value(3.0)}; call(G.hash_268, undefined, t185903, uint32_t(2)); })))))}; invoke(t185901, NM(560), SITE(117610), t185902, uint32_t(1)); }); }), Value((15.0 * num(get(P15_78911, NM(302), SITE(117611))))), Value(1.1)}; invoke(t185897, NM(46), SITE(117612), t185898, uint32_t(4)); }); });
}
} }
(void)({ const Value t185904 = P15_78911; ({ const Value t185905[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t185906 = T6_78904; ({ const Value t185907[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t185906, NM(559), SITE(117613), t185907, uint32_t(1)); }); })}; invoke(t185904, NM(562), SITE(117614), t185905, uint32_t(2)); }); });
(void)({ const Value t185908 = P15_78911; ({ const Value t185909[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_78908, Value(0.2), 1) ? ({ const Value t185910[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_78908))))}; call(css12_78906, undefined, t185910, uint32_t(2)); }) : ({ const Value t185911 = T6_78904; ({ const Value t185912[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t185911, NM(559), SITE(117615), t185912, uint32_t(1)); }); }))}; invoke(t185908, NM(476), SITE(117616), t185909, uint32_t(5)); }); });
if (less(sun_78908, Value(0.2), 1)) {
(void)({ const Value t185913[] = {K2_78902, x_78910, ({ const Value t185914 = P15_78911; ({ const Value t185915[] = {Value(131.0)}; invoke(t185914, NM(560), SITE(117617), t185915, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_78908)))}; call(G.glow2_2826, undefined, t185913, uint32_t(6)); });
}
(void)({ const Value t185916 = T6_78904; ({ const Value t185917[] = {Value(({ double t185920 = ((j_78909 - 1.0) * 900.0); (t185920 + (200.0 * num(({ const Value t185918 = T6_78904; ({ const Value t185919[] = {Value(j_78909)}; invoke(t185918, NM(61), SITE(117618), t185919, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t185916, NM(24), SITE(117619), t185917, uint32_t(2)); }); });
}
} }
return undefined;
}
// thick 90850
Value f12922(Value l_79139, Value col_79140, double t_79141, Value c2_79129, Value P15_79125, Value w_79132) { 
(void)({ const Value t186792 = ({ const Value t186791 = TX(225); set(c2_79129, NM(303), t186791, SITE(118200)); t186791; }); set(c2_79129, NM(325), t186792, SITE(118201)); t186792; });
(void)({ const Value t186793 = P15_79125; ({ const Value t186794[] = {listed({l_79139}), get(P15_79125, NM(190), SITE(118202)), Value(((t_79141 * num(w_79132)) + 1.2))}; invoke(t186793, NM(210), SITE(118203), t186794, uint32_t(3)); }); });
(void)({ const Value t186795 = P15_79125; ({ const Value t186796[] = {listed({l_79139}), col_79140, Value((t_79141 * num(w_79132)))}; invoke(t186795, NM(210), SITE(118204), t186796, uint32_t(3)); }); });
return undefined;
}
// cutColor 91346
Value w12970(const Call& c) { (void)c;     Value col_79410 = c[0]; 
Value q2_79411 = ({ const Value t187522 = col_79410; ({ const Value t187523[] = {regex(TX(12603), "g")}; invoke(t187522, NM(309), SITE(118707), t187523, uint32_t(1)); }); });
return ({ const Value t187526 = q2_79411; !truthy(t187526) ? t187526 : Value((({ double t187525 = ({ double t187524 = num(element(q2_79411, 0.0)); (t187524 + num(element(q2_79411, 1.0))); }); (t187525 + num(element(q2_79411, 2.0))); }) > 330.0)); });
}
// function 91438
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79469 = c[0]; Value i_79470 = c[1]; 
return ({ const Value t187730[] = {q2_79469, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79470), Value(0.6)}; call(G.mix3_265, undefined, t187730, uint32_t(3)); });
}
// ponderosa 91546
Value w13013(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187848[] = {Value(6.0), G.jeffrey_2899}; call(G.set5_2894, undefined, t187848, uint32_t(2)); });
}
// lightLine 91889
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79640 = c[0]; Value P15_79641 = c[1]; Value l_79642 = c[2]; Value q2_79643 = c[3]; Value t187917 = c[4]; if (t187917.undef()) t187917 = Value(1.6); Value w_79644 = t187917; 
if (equal(Value(kindOf(q2_79643)), TX(1960))) {
return ({ ({ const bool t187919 = less(get(get(K2_79640, NM(207), SITE(118868)), NM(65), SITE(118869)), Value(0.02), 0); t187919 ? Value(t187919) : ({ const Value t187918[] = {K2_79640, P15_79641, Value(function(w13028, "", 2, {l_79642, q2_79643, w_79644}, 2))}; call(G.alive_2608, undefined, t187918, uint32_t(3)); }); }); undefined; });
}
Value d_79645 = get(get(K2_79640, NM(207), SITE(118870)), NM(65), SITE(118871));
if (less(d_79645, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t187920 = P15_79641; ({ const Value t187921[] = {l_79642, ({ const Value t187922 = K2_79640; ({ const Value t187923[] = {q2_79643, Value((0.24 * num(d_79645)))}; invoke(t187922, NM(555), SITE(118872), t187923, uint32_t(2)); }); }), Value((num(w_79644) * 3.0))}; invoke(t187920, NM(210), SITE(118873), t187921, uint32_t(3)); }); });
(void)({ const Value t187924 = P15_79641; ({ const Value t187925[] = {l_79642, ({ const Value t187926 = K2_79640; ({ const Value t187927[] = {({ const Value t187928 = K2_79640; ({ const Value t187929[] = {q2_79643, G.WHITE3_1156, Value(0.3)}; invoke(t187928, NM(556), SITE(118874), t187929, uint32_t(3)); }); }), Value((0.92 * num(d_79645)))}; invoke(t187926, NM(555), SITE(118875), t187927, uint32_t(2)); }); }), w_79644}; invoke(t187924, NM(210), SITE(118876), t187925, uint32_t(3)); }); });
return undefined;
}
// trackcamp 93541
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80049 = c[0]; Value i_80050 = c[1]; Value T6_80051 = c[2]; 
Value P15_80052 = ({ const Value t188595[] = {K2_80049, T6_80051}; call(G.kit3_2978, undefined, t188595, uint32_t(2)); });
(void)({ const Value t188596 = P15_80052; ({ const Value t188597[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t188596, NM(571), SITE(119293), t188597, uint32_t(5)); }); });
(void)({ const Value t188598 = P15_80052; ({ const Value t188599[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t188598, NM(476), SITE(119294), t188599, uint32_t(5)); }); });
(void)({ const Value t188600 = P15_80052; ({ const Value t188601[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80050, NM(492), SITE(119295)), made(SHAPE(513), {Value(1.0)})}; invoke(t188600, NM(569), SITE(119296), t188601, uint32_t(10)); }); });
(void)({ const Value t188602 = P15_80052; ({ const Value t188603[] = {TX(12837), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t188602, NM(39), SITE(119297), t188603, uint32_t(5)); }); });
{ double e_80053 = 0.0;
for (; (e_80053 < 3.0); (e_80053 = (e_80053 + 1.0))) {
{
Value a2_80054 = ({ Value t188605 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t188605, e_80053); });
(void)({ const Value t188606 = P15_80052; ({ const Value t188607[] = {a2_80054, Value(0.7), Value(11.0), Value(2.7), ({ Value t188608 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t188608, e_80053); })}; invoke(t188606, NM(476), SITE(119298), t188607, uint32_t(5)); }); });
for (Walk t188609(listed({Value(2.0), Value(3.4)})); t188609.next();) { Value b_80055 = t188609.now();
(void)({ const Value t188610 = P15_80052; ({ const Value t188611[] = {add(a2_80054, b_80055), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t188610, NM(349), SITE(119299), t188611, uint32_t(4)); }); });
}
(void)({ const Value t188612 = P15_80052; ({ const Value t188613[] = {listed({listed({a2_80054, Value(3.4)}), listed({Value((num(a2_80054) - 4.6)), Value(2.5)}), listed({Value((num(a2_80054) - 4.6)), Value(2.3)}), listed({a2_80054, Value(3.0)})}), ({ Value t188614 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t188614, e_80053); })}; invoke(t188612, NM(562), SITE(119300), t188613, uint32_t(2)); }); });
(void)({ const Value t188615 = P15_80052; ({ const Value t188616[] = {listed({listed({listed({Value((num(a2_80054) - 4.5)), Value(0.0)}), listed({Value((num(a2_80054) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80054, Value(0.8)), Value(0.0)}), listed({add(a2_80054, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80054, Value(0.5)), Value(0.02)}), listed({add(a2_80054, Value(1.1)), Value(0.02)})})}), get(P15_80052, NM(190), SITE(119301)), Value(1.2)}; invoke(t188615, NM(210), SITE(119302), t188616, uint32_t(3)); }); });
(void)({ const Value t188617 = P15_80052; ({ const Value t188618[] = {Value((num(a2_80054) - 1.6)), Value(2.6), Value(2.0)}; invoke(t188617, NM(133), SITE(119303), t188618, uint32_t(3)); }); });
}
} }
(void)({ const Value t188619[] = {K2_80049, i_80050, Value((num(get(i_80050, NM(493), SITE(119304))) - 1.0)), listed({listed({Value((-12.0)), TX(1735), element(G.PAINT_2988, 4.0)}), listed({Value(37.0), TX(757), TX(12838), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2985, undefined, t188619, uint32_t(4)); });
(void)({ const Value t188620[] = {K2_80049, i_80050, Value((num(get(i_80050, NM(493), SITE(119305))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(56), {TX(1076), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(298), {TX(1074), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1320), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188620, uint32_t(4)); });
if (truthy(({ const Value t188621[] = {K2_80049}; call(G.day6_2979, undefined, t188621, uint32_t(1)); }))) {
{
(void)({ Value t188627 = get(K2_80049, NM(186), SITE(119309)); ({ const Value t188626 = ({ const Value t188622 = K2_80049; ({ const Value t188623[] = {({ const Value t188624 = get(K2_80049, NM(207), SITE(119306)); ({ const Value t188625[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t188624, NM(193), SITE(119307), t188625, uint32_t(1)); }); })}; invoke(t188622, NM(555), SITE(119308), t188623, uint32_t(1)); }); }); set(t188627, NM(27), t188626, SITE(119310)); t188626; }); });
(void)({ const Value t188628 = P15_80052; ({ const Value t188629[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t188628, NM(562), SITE(119311), t188629, uint32_t(2)); }); });
}
}
return undefined;
}
// archdam 94037
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80352 = c[0]; Value i_80353 = c[1]; Value T6_80354 = c[2]; 
Value o_80355 = ({ const Value t189491[] = {K2_80352, i_80353, T6_80354, Value(40.0)}; call(G.across_2699, undefined, t189491, uint32_t(4)); });
if (!truthy(o_80355)) {
return undefined;
}
Value up6_80356 = (truthy(get(i_80353, NM(1746), SITE(119831))) ? Value(0.0) : ({ const Value t189492[] = {K2_80352, get(i_80353, NM(103), SITE(119827)), get(o_80355, NM(493), SITE(119828)), get(get(o_80355, NM(329), SITE(119829)), NM(702), SITE(119830))}; call(G.hidden_2986, undefined, t189492, uint32_t(4)); }));
if (less(up6_80356, Value(60.0), 1)) {
return undefined;
}
Value P15_80357 = ({ const Value t189493[] = {K2_80352, ({ Obj* t189494 = object(2); copyInto(t189494, get(o_80355, NM(790), SITE(119832))); t189494->put(NM(8), Value(({ Value t189495 = get(get(o_80355, NM(790), SITE(119833)), NM(8), SITE(119834)); (num(t189495) - (num(up6_80356) * num(get(get(o_80355, NM(790), SITE(119835)), NM(302), SITE(119836))))); }))); Value{t189494}; }), made(SHAPE(1565), {Value(Jmax(1.0, (0.95 / num(get(get(o_80355, NM(790), SITE(119837)), NM(302), SITE(119838)))))), Value((less(({ const Value t189496 = T6_80354; ({ const Value t189497[] = {Value(1.0)}; invoke(t189496, NM(61), SITE(119839), t189497, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189493, uint32_t(3)); }); Value rock3_80358 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80359 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t189498 = P15_80357; ({ const Value t189499[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80357, NM(302), SITE(119840))))))}; invoke(t189498, NM(210), SITE(119841), t189499, uint32_t(3)); }); });
Value arch4_80360 = Value(array()); Value st6_80361 = Value(array());
{ double e_80362 = 0.0;
for (; (e_80362 <= 20.0); (e_80362 = (e_80362 + 1.0))) {
{
double u_80363 = (((e_80362 / 20.0) * 2.0) - 1.0); double y_80364 = (14.0 + (58.0 * (1.0 - (u_80363 * u_80363))));
(void)({ const Value t189501 = arch4_80360; ({ const Value t189502[] = {listed({Value((u_80363 * 118.0)), Value(y_80364)})}; invoke(t189501, NM(2), SITE(119842), t189502, uint32_t(1)); }); });
if ((Jmod(e_80362, 2.0) == 0.0)) {
(void)({ const Value t189503 = st6_80361; ({ const Value t189504[] = {listed({listed({Value((u_80363 * 118.0)), Value(y_80364)}), listed({Value((u_80363 * 118.0)), Value(78.0)})})}; invoke(t189503, NM(2), SITE(119843), t189504, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t189505 = P15_80357; ({ const Value t189506[] = {listed({arch4_80360}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80357, NM(302), SITE(119844))))))}; invoke(t189505, NM(210), SITE(119845), t189506, uint32_t(3)); }); });
(void)({ const Value t189507 = P15_80357; ({ const Value t189508[] = {st6_80361, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t189507, NM(210), SITE(119846), t189508, uint32_t(3)); }); });
for (Walk t189509(listed({Value((-1.0)), Value(1.0)})); t189509.next();) { Value d_80365 = t189509.now();
{
Value l_80366 = listed({listed({Value((num(d_80365) * 260.0)), Value((-20.0))})});
{ double e_80367 = 0.0;
for (; (e_80367 <= 10.0); (e_80367 = (e_80367 + 1.0))) {
(void)({ const Value t189511 = l_80366; ({ const Value t189512[] = {listed({Value((num(d_80365) * (250.0 - (e_80367 * 17.0)))), Value(({ double t189514 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80367 / 10.0) * 0.62) + 0.02))))); (t189514 * (0.8 + (0.3 * num(({ const Value t189513[] = {get(i_80353, NM(492), SITE(119847)), Value(e_80367), add(d_80365, Value(1.0))}; call(G.hash_268, undefined, t189513, uint32_t(3)); }))))); }))})}; invoke(t189511, NM(2), SITE(119848), t189512, uint32_t(1)); }); });
} }
(void)({ const Value t189515 = l_80366; ({ const Value t189516[] = {listed({Value((num(d_80365) * 72.0)), Value(40.0)}), listed({Value((num(d_80365) * 66.0)), Value(18.0)}), listed({Value((num(d_80365) * 62.0)), Value((-20.0))})}; invoke(t189515, NM(2), SITE(119849), t189516, uint32_t(3)); }); });
(void)({ const Value t189517[] = {K2_80352, P15_80357, l_80366, rock3_80358, Value(9.0), Value(0.13)}; call(G.beds_2990, undefined, t189517, uint32_t(6)); });
(void)({ const Value t189518 = P15_80357; ({ const Value t189519[] = {listed({listed({Value((num(d_80365) * 66.0)), Value((-2.0))}), listed({Value((num(d_80365) * 66.0)), Value(9.0)}), listed({Value((num(d_80365) * 250.0)), Value(9.0)}), listed({Value((num(d_80365) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t189518, NM(562), SITE(119850), t189519, uint32_t(3)); }); });
}
}
(void)({ const Value t189520 = P15_80357; ({ const Value t189521[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80359}; invoke(t189520, NM(562), SITE(119851), t189521, uint32_t(2)); }); });
(void)({ const Value t189522 = P15_80357; ({ const Value t189523[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t189522, NM(476), SITE(119852), t189523, uint32_t(5)); }); });
for (Walk t189524(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t189524.next();) { Value a2_80368 = t189524.now();
{
(void)({ const Value t189525 = P15_80357; ({ const Value t189526[] = {Value((num(a2_80368) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80359, Value(7.6)}; invoke(t189525, NM(570), SITE(119853), t189526, uint32_t(6)); }); });
(void)({ const Value t189527 = P15_80357; ({ const Value t189528[] = {Value((num(a2_80368) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t189527, NM(476), SITE(119854), t189528, uint32_t(5)); }); });
(void)({ const Value t189529 = P15_80357; ({ const Value t189530[] = {listed({listed({Value((num(a2_80368) - 3.0)), Value(25.0)}), listed({Value((num(a2_80368) - 1.4)), Value(28.6)}), listed({add(a2_80368, Value(1.4)), Value(28.6)}), listed({add(a2_80368, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t189529, NM(562), SITE(119855), t189530, uint32_t(2)); }); });
(void)({ const Value t189531 = P15_80357; ({ const Value t189532[] = {Value((num(a2_80368) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80353, NM(492), SITE(119856)), a2_80368), made(SHAPE(513), {Value(1.0)})}; invoke(t189531, NM(569), SITE(119857), t189532, uint32_t(10)); }); });
(void)({ const Value t189533 = P15_80357; ({ const Value t189534[] = {listed({listed({Value((num(a2_80368) - 4.0)), Value(0.0)}), listed({Value((num(a2_80368) - 4.0)), Value(24.0)}), listed({add(a2_80368, Value(4.0)), Value(24.0)}), listed({add(a2_80368, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t189533, NM(567), SITE(119858), t189534, uint32_t(3)); }); });
}
}
{ double e_80369 = 0.0;
for (; (e_80369 < 9.0); (e_80369 = (e_80369 + 1.0))) {
(void)({ const Value t189536 = P15_80357; ({ const Value t189537[] = {Value(((-64.0) + (e_80369 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t189536, NM(133), SITE(119859), t189537, uint32_t(4)); }); });
} }
(void)({ const Value t189538[] = {K2_80352, P15_80357, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189538, uint32_t(6)); });
return undefined;
}
// elk 95542
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81289 = c[0]; Value q2_81290 = c[1]; Value T6_81291 = c[2]; 
(void)({ const Value t191969[] = {K2_81289, q2_81290, TX(2032), Value((4.0 + double(i32((num(({ const Value t191970 = T6_81291; ({ const Value t191971[] = {Value(1.0)}; invoke(t191970, NM(61), SITE(121372), t191971, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1991), {TX(2031), listed({TX(12913), TX(12914)}), TX(12915), Value(1.22)})}; call(G.flock_3014, undefined, t191969, uint32_t(6)); });
return undefined;
}
// function 96156
Value w13424(const Call& c) { (void)c;   const Value f3_81723 = c.fn->held_()[0]; const Value n3_81722 = c.fn->held_()[1];  Value __81724 = c[0]; Value e_81725 = c[1]; 
return ({ const Value t192969[] = {Value((num(e_81725) / num(n3_81722)))}; call(f3_81723, undefined, t192969, uint32_t(1)); });
}
// function 96518
Value w13447(const Call& c) { (void)c;   const Value K2_81870 = c.fn->held_()[0]; const Value i_81871 = c.fn->held_()[1];  const Value t193646 = listOf(c[0]); Value a2_81930 = element(t193646, 0.0); Value o_81931 = element(t193646, 1.0); Value e_81932 = c[1]; 
return ({ const Value t193647 = K2_81870; ({ const Value t193648[] = {add(get(i_81871, NM(103), SITE(122394)), a2_81930), Value(({ double t193649 = (num(get(i_81871, NM(493), SITE(122395))) - 1.5); (t193649 + (Jmod(num(e_81932), 3.0) * 0.7)); })), ({ Obj* t193650 = object(2); copyInto(t193650, ({ const Value t193651 = K2_81870; ({ const Value t193652[] = {({ Value t193653 = get(i_81871, NM(492), SITE(122396)); add(t193653, Value((num(e_81932) * 5.0))); })}; invoke(t193651, NM(631), SITE(122397), t193652, uint32_t(1)); }); })); copyInto(t193650, o_81931); Value{t193650}; })}; invoke(t193647, NM(505), SITE(122398), t193648, uint32_t(3)); }); });
}
// reed 97597
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82363 = c[0]; 
Value L5_82364 = Value(array());
{ double i_82365 = 0.0;
for (; (i_82365 < 13.0); (i_82365 = (i_82365 + 1.0))) {
{
double x_82366 = ({ double t194388 = ((i_82365 - 6.0) * 0.1); (t194388 + (0.05 * num(({ const Value t194387[] = {s2_82363, Value(i_82365)}; call(G.hash_268, undefined, t194387, uint32_t(2)); })))); }); double t_82367 = (0.7 + (0.3 * num(({ const Value t194389[] = {s2_82363, Value(i_82365), Value(2.0)}; call(G.hash_268, undefined, t194389, uint32_t(3)); })))); double d_82368 = (0.16 * (num(({ const Value t194390[] = {s2_82363, Value(i_82365), Value(3.0)}; call(G.hash_268, undefined, t194390, uint32_t(3)); })) - 0.4));
(void)({ const Value t194391 = L5_82364; ({ const Value t194392[] = {({ const Value t194393[] = {Value(x_82366), Value(0.0), Value((x_82366 + d_82368)), Value(t_82367), Value(0.013), Value(0.005)}; call(G.stick2_3055, undefined, t194393, uint32_t(6)); })}; invoke(t194391, NM(2), SITE(122773), t194392, uint32_t(1)); }); });
if ((Jmod(i_82365, 3.0) == 0.0)) {
(void)({ const Value t194394 = L5_82364; ({ const Value t194395[] = {listed({listed({Value(((x_82366 + d_82368) - 0.02)), Value((t_82367 - 0.14))}), listed({Value(((x_82366 + d_82368) - 0.035)), Value(t_82367)}), listed({Value((x_82366 + d_82368)), Value((t_82367 + 0.06))}), listed({Value(((x_82366 + d_82368) + 0.035)), Value(t_82367)}), listed({Value(((x_82366 + d_82368) + 0.02)), Value((t_82367 - 0.14))})})}; invoke(t194394, NM(2), SITE(122774), t194395, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194396[] = {({ const Value t194397[] = {L5_82364}; call(G.many2_3054, undefined, t194397, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_3058, undefined, t194396, uint32_t(2)); });
}
// buffalos 98026
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82600 = c[0]; Value q2_82601 = c[1]; Value T6_82602 = c[2]; 
(void)f2981(K2_82600, q2_82601, T6_82602, TX(1559), ({ const Value t194705[] = {T6_82602, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3098, undefined, t194705, uint32_t(4)); }), 24.0, undefined);
{ double j_82603 = 0.0;
for (; (j_82603 < 2.0); (j_82603 = (j_82603 + 1.0))) {
(void)({ const Value t194707 = K2_82600; ({ const Value t194708[] = {TX(13032), Value(({ double t194709 = (num(get(q2_82601, NM(103), SITE(122909))) - 3.0); (t194709 + (j_82603 * 6.0)); })), Value((num(get(q2_82601, NM(493), SITE(122910))) - 1.5)), made(SHAPE(2020), {Value((truthy(j_82603) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t194707, NM(1152), SITE(122911), t194708, uint32_t(4)); }); });
} }
return undefined;
}
// kopje 98637
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83067 = c[0]; Value i_83068 = c[1]; Value T6_83069 = c[2]; 
if (!truthy(({ const Value t195976[] = {K2_83067, i_83068, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t195976, uint32_t(4)); }))) {
return undefined;
}
Value P15_83070 = ({ const Value t195977[] = {K2_83067, i_83068, T6_83069}; call(G.at9_3117, undefined, t195977, uint32_t(3)); }); double k_83071 = (1.0 + (0.8 * num(({ const Value t195978 = T6_83069; ({ const Value t195979[] = {Value(1.0)}; invoke(t195978, NM(61), SITE(123720), t195979, uint32_t(1)); }); })))); Value l_83072 = Value(array());
{ double e_83074 = 0.0;
for (; (e_83074 < 13.0); (e_83074 = (e_83074 + 1.0))) {
{
double u_83075 = ((num(({ const Value t195981 = T6_83069; ({ const Value t195982[] = {Value((10.0 + e_83074))}; invoke(t195981, NM(61), SITE(123721), t195982, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83076 = (((1.0 - std::fabs(u_83075)) * 13.0) * num(({ const Value t195983 = T6_83069; ({ const Value t195984[] = {Value((30.0 + e_83074))}; invoke(t195983, NM(61), SITE(123722), t195984, uint32_t(1)); }); })));
(void)({ const Value t195985 = l_83072; ({ const Value t195986[] = {listed({Value(((u_83075 * 17.0) * k_83071)), Value(y_83076), Value((((2.4 + (3.6 * num(({ const Value t195987 = T6_83069; ({ const Value t195988[] = {Value((50.0 + e_83074))}; invoke(t195987, NM(61), SITE(123723), t195988, uint32_t(1)); }); })))) * k_83071) * (1.0 - (0.3 * std::fabs(u_83075)))))})}; invoke(t195985, NM(2), SITE(123724), t195986, uint32_t(1)); }); });
}
} }
(void)({ const Value t195989 = l_83072; ({ const Value t195990[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83071))}), listed({Value(((-6.0) * k_83071)), Value(1.6), Value((4.6 * k_83071))}), listed({Value((7.0 * k_83071)), Value(1.8), Value((5.0 * k_83071))}), listed({Value((0.9 * k_83071)), Value((7.6 * k_83071)), Value((3.4 * k_83071)), Value(0.9)})}; invoke(t195989, NM(2), SITE(123725), t195990, uint32_t(4)); }); });
double top3_83073 = num(({ const Value t195991 = global(NM(14), SITE(123726)); ({ Arr* t195992 = array(1); spread(t195992, ({ const Value t195993 = l_83072; ({ const Value t195994[] = {Value(function(w13689, "", 1, {Value(k_83071)}, 2))}; invoke(t195993, NM(16), SITE(123727), t195994, uint32_t(1)); }); })); const Value t195992r = invoke(t195991, NM(130), SITE(123728), t195992->a, uint32_t(t195992->n)); keep(t195992); t195992r; }); }));
(void)({ const Value t195995 = l_83072; ({ const Value t195996[] = {listed({Value(k_83071), Value((top3_83073 + (2.0 * k_83071))), Value((2.4 * k_83071)), Value(0.95)})}; invoke(t195995, NM(2), SITE(123729), t195996, uint32_t(1)); }); });
(void)({ const Value t195997 = l_83072; ({ const Value t195998[] = {Value(function(w13690, "", 2, {}, 2))}; invoke(t195997, NM(78), SITE(123730), t195998, uint32_t(1)); }); });
(void)({ const Value t195999[] = {K2_83067, P15_83070, get(T6_83069, NM(559), SITE(123731)), l_83072, get(i_83068, NM(492), SITE(123732))}; call(G.rocks2_3122, undefined, t195999, uint32_t(5)); });
(void)({ double t196000 = (num(get(i_83068, NM(103), SITE(123733))) - (9.0 * k_83071)); double t196001 = (num(get(i_83068, NM(493), SITE(123734))) - 2.0); Value t196002 = get(i_83068, NM(492), SITE(123735)); f2980(K2_83067, TX(1980), Value(t196000), Value(t196001), Value(8.0), t196002, get(T6_83069, NM(559), SITE(123736)), undefined, undefined); });
(void)({ Value t196003 = add(get(i_83068, NM(103), SITE(123737)), Value((13.0 * k_83071))); double t196004 = (num(get(i_83068, NM(493), SITE(123738))) - 3.0); Value t196005 = get(i_83068, NM(492), SITE(123739)); f2980(K2_83067, TX(13073), t196003, Value(t196004), Value(3.0), t196005, get(T6_83069, NM(559), SITE(123740)), undefined, undefined); });
if (less(({ const Value t196006 = T6_83069; ({ const Value t196007[] = {Value(4.0)}; invoke(t196006, NM(61), SITE(123741), t196007, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196008[] = {K2_83067, ({ const Value t196009[] = {K2_83067, get(i_83068, NM(492), SITE(123742)), Value(0.0)}; call(G.day10_3080, undefined, t196009, uint32_t(3)); }), Value(function(w13691, "", 0, {K2_83067, i_83068, P15_83070, Value(top3_83073), Value(k_83071)}, 2))}; call(G.show_3082, undefined, t196008, uint32_t(3)); });
}
return undefined;
}
// kiosk 100154
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83766 = c[0]; 
const Value t198205 = S44_83766; needObject(t198205); Value P15_83767 = get(t198205, NM(876), SITE(125209)); Value mat5_83768 = get(t198205, NM(559), SITE(125210)); Value K2_83769 = get(t198205, NM(1195), SITE(125211)); Value q2_83770 = ({ Value t198206 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t198206, double(i32(num(get(S44_83766, NM(495), SITE(125212)))) & i32(3.0))); }); double w_83771 = 2.3;
(void)({ const Value t198207 = P15_83767; ({ const Value t198208[] = {Value(((-w_83771) / 2.0)), Value(0.08), Value(w_83771), Value(2.3), ({ const Value t198209[] = {q2_83770}; call(mat5_83768, undefined, t198209, uint32_t(1)); })}; invoke(t198207, NM(476), SITE(125213), t198208, uint32_t(5)); }); });
(void)({ const Value t198210 = P15_83767; ({ const Value t198211[] = {Value((((-w_83771) / 2.0) + 0.25)), Value(1.0), Value((w_83771 - 0.5)), Value(0.85), ({ const Value t198212 = K2_83769; ({ const Value t198213[] = {({ const Value t198214 = K2_83769; ({ const Value t198215[] = {({ const Value t198216 = get(K2_83769, NM(207), SITE(125214)); ({ const Value t198217[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t198216, NM(193), SITE(125215), t198217, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t198218 = (0.75 * num(get(S44_83766, NM(66), SITE(125216)))); (t198218 * (0.3 + (0.7 * num(get(S44_83766, NM(143), SITE(125217)))))); }))}; invoke(t198214, NM(556), SITE(125218), t198215, uint32_t(3)); }); })}; invoke(t198212, NM(555), SITE(125219), t198213, uint32_t(1)); }); })}; invoke(t198210, NM(476), SITE(125220), t198211, uint32_t(5)); }); });
(void)({ const Value t198219 = P15_83767; ({ const Value t198220[] = {listed({listed({Value((((-w_83771) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_83771) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_83771 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_83771 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t198221[] = {({ const Value t198222 = q2_83770; ({ const Value t198223[] = {Value(function(w13836, "", 1, {}, 2))}; invoke(t198222, NM(16), SITE(125221), t198223, uint32_t(1)); }); })}; call(mat5_83768, undefined, t198221, uint32_t(1)); })}; invoke(t198219, NM(562), SITE(125222), t198220, uint32_t(2)); }); });
(void)({ const Value t198224 = P15_83767; ({ const Value t198225[] = {Value((((-w_83771) / 2.0) - 0.1)), Value(2.36), Value((w_83771 + 0.2)), Value(0.5), ({ const Value t198226[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_83768, undefined, t198226, uint32_t(1)); })}; invoke(t198224, NM(476), SITE(125223), t198225, uint32_t(5)); }); });
(void)({ const Value t198227 = P15_83767; ({ const Value t198228[] = {(less(({ const Value t198229 = S44_83766; ({ const Value t198230[] = {Value(5.0)}; invoke(t198229, NM(61), SITE(125224), t198230, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13110) : TX(13111)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t198231 = K2_83769; ({ const Value t198232[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t198231, NM(555), SITE(125225), t198232, uint32_t(2)); }); })}; invoke(t198227, NM(39), SITE(125226), t198228, uint32_t(5)); }); });
if (truthy(get(S44_83766, NM(34), SITE(125227)))) {
(void)({ const Value t198233 = P15_83767; ({ const Value t198234[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t198235[] = {S44_83766, Value(0.2)}; call(G.K__3144, undefined, t198235, uint32_t(2)); }), Value(0.7)}; invoke(t198233, NM(210), SITE(125228), t198234, uint32_t(3)); }); });
}
(void)({ const Value t198236 = S44_83766; ({ const Value t198237[] = {Value(function(w13837, "", 0, {K2_83769, S44_83766}, 2))}; invoke(t198236, NM(233), SITE(125229), t198237, uint32_t(1)); }); });
(void)({ const Value t198238[] = {S44_83766, Value(2.1), q2_83770, made(SHAPE(1313), {Value(1.1)})}; call(G.sunshade_7677, undefined, t198238, uint32_t(4)); });
(void)({ const Value t198239 = S44_83766; ({ const Value t198240[] = {Value(0.0), Value(1.8)}; invoke(t198239, NM(1664), SITE(125230), t198240, uint32_t(2)); }); });
return undefined;
}
// jungle 100749
Value w13914(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84119 = c[0]; 
double form2_84120 = double(i32(num(s2_84119)) & i32(3.0)); Value low9_84121 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84120); Value wide4_84122 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84120); double lean6_84123 = ((num(({ const Value t199014[] = {s2_84119, Value(1.0)}; call(G.hash_268, undefined, t199014, uint32_t(2)); })) - 0.5) * ((form2_84120 == 3.0) ? 0.5 : 0.12)); Value stems_84124 = ((form2_84120 == 1.0) ? listed({({ const Value t199015[] = {Value((-0.02)), Value(0.0105), add(low9_84121, Value(0.2)), Value((-0.14)), Value(0.035), s2_84119}; call(G.stemOf_3194, undefined, t199015, uint32_t(6)); }), ({ const Value t199016[] = {Value(0.025), Value(0.0125), add(low9_84121, Value(0.24)), Value(0.13), Value(0.045), add(s2_84119, Value(5.0))}; call(G.stemOf_3194, undefined, t199016, uint32_t(6)); })}) : listed({({ const Value t199017[] = {Value(0.0), Value(((form2_84120 == 2.0) ? 0.016 : 0.0135)), add(low9_84121, Value(0.22)), Value(lean6_84123), Value(((form2_84120 == 0.0) ? 0.062 : 0.04)), s2_84119}; call(G.stemOf_3194, undefined, t199017, uint32_t(6)); })})); Value m3_84125 = ({ Arr* t199018 = array(1); spread(t199018, stems_84124); Value{t199018}; });
(void)f13916(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84121, m3_84125, s2_84119, wide4_84122, form2_84120, lean6_84123);
(void)f13916(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84121, m3_84125, s2_84119, wide4_84122, form2_84120, lean6_84123);
(void)f13916(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84121, m3_84125, s2_84119, wide4_84122, form2_84120, lean6_84123);
(void)f13916(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84121, m3_84125, s2_84119, wide4_84122, form2_84120, lean6_84123);
if (less(({ const Value t199019[] = {s2_84119, Value(2.0)}; call(G.hash_268, undefined, t199019, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t199020 = m3_84125; ({ const Value t199021[] = {({ const Value t199022[] = {Value((num(s2_84119) * 5.0)), Value(({ double t199024 = f13915(Value(0.94), form2_84120, lean6_84123); (t199024 + ((num(({ const Value t199023[] = {s2_84119, Value(3.0)}; call(G.hash_268, undefined, t199023, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3187, undefined, t199022, uint32_t(7)); })}; invoke(t199020, NM(2), SITE(125642), t199021, uint32_t(1)); }); });
}
Value ropes_84128 = Value(array());
{ double i_84144 = 0.0;
for (; (i_84144 < 4.0); (i_84144 = (i_84144 + 1.0))) {
{
double x_84145 = ({ double t199027 = f13915(low9_84121, form2_84120, lean6_84123); (t199027 + (((num(({ const Value t199026[] = {s2_84119, Value((30.0 + i_84144))}; call(G.hash_268, undefined, t199026, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84122))); });
(void)({ const Value t199028 = ropes_84128; ({ const Value t199029[] = {({ const Value t199030[] = {Value(x_84145), add(low9_84121, Value(0.04)), Value((x_84145 + (0.03 * (num(({ const Value t199031[] = {s2_84119, Value((40.0 + i_84144))}; call(G.hash_268, undefined, t199031, uint32_t(2)); })) - 0.5)))), Value((num(low9_84121) - ({ double t199033 = (num(low9_84121) - 0.03); (t199033 * (0.25 + (0.7 * num(({ const Value t199032[] = {s2_84119, Value((50.0 + i_84144))}; call(G.hash_268, undefined, t199032, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3184, undefined, t199030, uint32_t(5)); })}; invoke(t199028, NM(2), SITE(125643), t199029, uint32_t(1)); }); });
}
} }
Value g_84129 = ({ const Value t199034[] = {({ Arr* t199035 = array(2); spread(t199035, m3_84125); spread(t199035, ropes_84128); Value{t199035}; })}; call(G.many3_3183, undefined, t199034, uint32_t(1)); });
(void)({ const Value t199037 = ({ const Value t199036[] = {m3_84125}; call(G.many3_3183, undefined, t199036, uint32_t(1)); }); set(g_84129, NM(1969), t199037, SITE(125644)); t199037; });
Value leafy_84130 = ({ const Value t199038 = m3_84125; ({ const Value t199039[] = {lengthOf(stems_84124, SITE(125645))}; invoke(t199038, NM(74), SITE(125646), t199039, uint32_t(1)); }); });
(void)({ const Value t199043 = ({ Value t199042 = get(g_84129, NM(1969), SITE(125647)); ({ const Value t199041 = ((form2_84120 == 1.0) ? ({ Arr* t199040 = array(2); spread(t199040, f13917((-0.02), 0.0105, (-0.14), 0.035, s2_84119, leafy_84130)); spread(t199040, f13917(0.025, 0.0125, 0.13, 0.045, add(s2_84119, Value(5.0)), leafy_84130)); Value{t199040}; }) : f13917(0.0, ((form2_84120 == 2.0) ? 0.016 : 0.0135), lean6_84123, ((form2_84120 == 0.0) ? 0.062 : 0.04), s2_84119, leafy_84130)); set(t199042, NM(52), t199041, SITE(125648)); t199041; }); }); set(g_84129, NM(52), t199043, SITE(125649)); t199043; });
(void)({ const double t199044 = 24.0; set(g_84129, NM(56), Value(t199044), SITE(125650)); t199044; });
double a2_84132 = f13915(Value(0.8), form2_84120, lean6_84123); Value b_84133 = wide4_84122;
(void)({ const Value t199050 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13915(low9_84121, form2_84120, lean6_84123) - 0.012)), low9_84121}), listed({Value((a2_84132 - (num(b_84133) * 0.9))), add(low9_84121, Value(0.02))}), listed({Value((a2_84132 - (num(b_84133) * 1.25))), ({ const Value t199045[] = {low9_84121, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t199045, uint32_t(3)); })}), listed({Value((a2_84132 - (num(b_84133) * 1.1))), ({ const Value t199046[] = {low9_84121, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t199046, uint32_t(3)); })}), listed({Value((a2_84132 - (num(b_84133) * 0.6))), ({ const Value t199047[] = {low9_84121, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t199047, uint32_t(3)); })}), listed({Value(a2_84132), Value(1.0)}), listed({Value((a2_84132 + (num(b_84133) * 0.5))), Value(0.97)}), listed({Value((a2_84132 + (num(b_84133) * 1.05))), ({ const Value t199048[] = {low9_84121, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t199048, uint32_t(3)); })}), listed({Value((a2_84132 + (num(b_84133) * 1.28))), ({ const Value t199049[] = {low9_84121, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t199049, uint32_t(3)); })}), listed({add(Value(a2_84132), b_84133), low9_84121}), listed({Value((f13915(low9_84121, form2_84120, lean6_84123) + 0.012)), low9_84121}), listed({Value(0.014), Value(0.0)})}); set(g_84129, NM(57), t199050, SITE(125651)); t199050; });
return g_84129;
}
// shopAt 101549
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84260 = c[0]; Value X_84261 = c[1]; Value i_84262 = c[2]; 
return ({ const Value t199287[] = {({ const Value t199289 = ({ const Value t199288[] = {get(K2_84260, NM(500), SITE(125739)), X_84261, TX(2173)}; call(G.wordAt_998, undefined, t199288, uint32_t(3)); }); truthy(t199289) ? t199289 : listed({TX(13116)}); }), i_84262}; call(G.pickOf_1000, undefined, t199287, uint32_t(2)); });
}
// washing 101615
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84308 = c[0]; Value P15_84309 = c[1]; Value a2_84310 = c[2]; Value b_84311 = c[3]; Value h4_84312 = c[4]; Value seed2_84313 = c[5]; Value fill_84314 = c[6]; 
double n3_84315 = Jmax(3.0, double(i32(((num(b_84311) - num(a2_84310)) / 0.8)) | i32(0.0)));
(void)({ const Value t199371 = P15_84309; ({ const Value t199372[] = {listed({listed({listed({a2_84310, Value(0.0)}), listed({a2_84310, h4_84312})}), listed({listed({b_84311, Value(0.0)}), listed({b_84311, h4_84312})}), listed({listed({a2_84310, h4_84312}), listed({Value((num(add(a2_84310, b_84311)) / 2.0)), Value((num(h4_84312) - 0.2))}), listed({b_84311, h4_84312})})})}; invoke(t199371, NM(210), SITE(125805), t199372, uint32_t(1)); }); });
if (less(get(get(K2_84308, NM(501), SITE(125806)), NM(489), SITE(125807)), Value(0.3), 1)) {
return undefined;
}
{ double e_84316 = 0.0;
for (; (e_84316 < n3_84315); (e_84316 = (e_84316 + 1.0))) {
{
Value x_84317 = ({ Value t199375 = add(a2_84310, Value(0.4)); add(t199375, Value((({ double t199374 = ((num(b_84311) - num(a2_84310)) - 0.8); (t199374 * e_84316); }) / n3_84315))); }); double s2_84318 = (0.06 * std::sin(({ double t199376 = (num(get(K2_84308, NM(502), SITE(125808))) * 1.7); (t199376 + e_84316); })));
(void)({ const Value t199377 = P15_84309; ({ const Value t199378[] = {listed({listed({x_84317, Value((num(h4_84312) - 0.12))}), listed({add(x_84317, Value(0.5)), Value((num(h4_84312) - 0.12))}), listed({add(add(x_84317, Value(0.5)), Value(s2_84318)), Value(({ double t199380 = (num(h4_84312) - 0.8); (t199380 - (0.3 * num(({ const Value t199379[] = {seed2_84313, Value(e_84316)}; call(G.hash_268, undefined, t199379, uint32_t(2)); })))); }))}), listed({add(x_84317, Value(s2_84318)), Value(({ double t199382 = (num(h4_84312) - 0.8); (t199382 - (0.3 * num(({ const Value t199381[] = {seed2_84313, Value(e_84316)}; call(G.hash_268, undefined, t199381, uint32_t(2)); })))); }))})}), ({ const Value t199383[] = {({ Value t199385 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t199385, double(i32((num(({ const Value t199384[] = {seed2_84313, Value(e_84316), Value(3.0)}; call(G.hash_268, undefined, t199384, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84314, undefined, t199383, uint32_t(1)); })}; invoke(t199377, NM(562), SITE(125809), t199378, uint32_t(2)); }); });
}
} }
return undefined;
}
// boat 101624
Value w13967(const Call& c) { (void)c;     Value K2_84319 = c[0]; Value P15_84320 = c[1]; Value a2_84321 = c[2]; Value len3_84322 = c[3]; Value q2_84323 = c[4]; Value t199386 = c[5]; if (t199386.undef()) t199386 = Value(object()); Value o_84324 = t199386; 
Value h4_84325 = ({ const Value t199387 = get(o_84324, NM(227), SITE(125810)); truthy(t199387) ? t199387 : Value(0.5); });
(void)({ const Value t199388 = P15_84320; ({ const Value t199389[] = {listed({listed({Value((num(a2_84321) - (num(len3_84322) / 2.0))), Value((num(h4_84325) * 1.5))}), listed({Value((num(a2_84321) - (num(len3_84322) * 0.38))), Value((-0.05)), a2_84321, Value((-0.1))}), listed({add(a2_84321, Value((num(len3_84322) * 0.38))), Value((-0.05)), add(a2_84321, Value((num(len3_84322) / 2.0))), Value((num(h4_84325) * 1.7))}), listed({add(a2_84321, Value((num(len3_84322) * 0.36))), Value((num(h4_84325) * 0.75)), a2_84321, Value((num(h4_84325) * 0.7))}), listed({Value((num(a2_84321) - (num(len3_84322) * 0.36))), Value((num(h4_84325) * 0.7)), Value((num(a2_84321) - (num(len3_84322) / 2.0))), Value((num(h4_84325) * 1.5))})}), q2_84323}; invoke(t199388, NM(747), SITE(125811), t199389, uint32_t(2)); }); });
return undefined;
}
// petrol 102433
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84923 = c[0]; Value q2_84924 = c[1]; Value T6_84925 = c[2]; 
const Value t201285 = T6_84925; needObject(t201285); Value m3_84926 = get(t201285, NM(302), SITE(127025)); Value r4_84927 = get(t201285, NM(61), SITE(127026)); Value P15_84928 = ({ const Value t201286[] = {K2_84923, get(T6_84925, NM(7), SITE(127027)), get(T6_84925, NM(8), SITE(127028)), m3_84926, get(T6_84925, NM(190), SITE(127029))}; call(G.pen5_3174, undefined, t201286, uint32_t(5)); }); Value f3_84929 = get(T6_84925, NM(204), SITE(127030));
(void)({ const Value t201287 = T6_84925; ({ const Value t201288[] = {get(T6_84925, NM(7), SITE(127031)), get(T6_84925, NM(8), SITE(127032)), Value(1.0)}; invoke(t201287, NM(239), SITE(127033), t201288, uint32_t(3)); }); });
(void)({ const double t201289 = 0.9; set(get(K2_84923, NM(186), SITE(127034)), NM(290), Value(t201289), SITE(127035)); t201289; });
(void)({ const Value t201290 = P15_84928; ({ const Value t201291[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t201292[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_84929, undefined, t201292, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_84926))))}; invoke(t201290, NM(210), SITE(127036), t201291, uint32_t(3)); }); });
{ double e_84931 = 0.0;
for (; (e_84931 < 8.0); (e_84931 = (e_84931 + 1.0))) {
{
double a2_84932 = ((-0.86) + (Jmod(e_84931, 4.0) * 0.4)); double b_84933 = ((e_84931 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t201294 = P15_84928; ({ const Value t201295[] = {Value(a2_84932), Value(b_84933), Value(0.22), Value(0.3), ({ const Value t201296[] = {(truthy(Jmod(e_84931, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_84929, undefined, t201296, uint32_t(1)); })}; invoke(t201294, NM(476), SITE(127037), t201295, uint32_t(5)); }); });
(void)({ const Value t201297 = P15_84928; ({ const Value t201298[] = {Value((a2_84932 + 0.07)), Value((b_84933 + 0.3)), Value(0.08), Value(0.12), ({ const Value t201299[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_84929, undefined, t201299, uint32_t(1)); }), Value(false)}; invoke(t201297, NM(476), SITE(127038), t201298, uint32_t(6)); }); });
}
} }
(void)({ const Value t201300 = P15_84928; ({ const Value t201301[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t201302[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_84929, undefined, t201302, uint32_t(1)); })}; invoke(t201300, NM(476), SITE(127039), t201301, uint32_t(5)); }); });
(void)({ const Value t201303 = P15_84928; ({ const Value t201304[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t201303, NM(210), SITE(127040), t201304, uint32_t(1)); }); });
Value oil3_84930 = ({ const Value t201306 = ({ const Value t201305[] = {get(K2_84923, NM(500), SITE(127041)), get(q2_84924, NM(103), SITE(127042)), TX(4112)}; call(G.wordAt_998, undefined, t201305, uint32_t(3)); }); truthy(t201306) ? t201306 : TX(13128); });
(void)({ const Value t201307 = P15_84928; ({ const Value t201308[] = {oil3_84930, Value(1.75), Value(0.74), ({ const Value t201309[] = {oil3_84930, Value(1.2), Value(0.38)}; call(G.fitOf_1007, undefined, t201309, uint32_t(3)); }), ({ const Value t201310 = K2_84923; ({ const Value t201311[] = {({ const Value t201312 = get(K2_84923, NM(207), SITE(127043)); ({ const Value t201313[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t201312, NM(193), SITE(127044), t201313, uint32_t(1)); }); })}; invoke(t201310, NM(555), SITE(127045), t201311, uint32_t(1)); }); })}; invoke(t201307, NM(39), SITE(127046), t201308, uint32_t(5)); }); });
if (less(({ const Value t201314[] = {Value(1.0)}; call(r4_84927, undefined, t201314, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t201315[] = {P15_84928, Value((-2.0)), ({ const Value t201316[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_84929, undefined, t201316, uint32_t(1)); })}; call(G.stool_3239, undefined, t201315, uint32_t(3)); });
(void)({ const Value t201317 = K2_84923; ({ const Value t201318[] = {Value((num(get(q2_84924, NM(103), SITE(127047))) - 2.0)), get(q2_84924, NM(493), SITE(127048)), ({ Obj* t201319 = object(2); copyInto(t201319, ({ const Value t201320 = K2_84923; ({ const Value t201321[] = {get(q2_84924, NM(495), SITE(127049))}; invoke(t201320, NM(631), SITE(127050), t201321, uint32_t(1)); }); })); t201319->put(NM(361), TX(1320)); Value{t201319}; })}; invoke(t201317, NM(505), SITE(127051), t201318, uint32_t(3)); }); });
}
}
if (less(({ const Value t201322[] = {Value(2.0)}; call(r4_84927, undefined, t201322, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201323[] = {K2_84923, add(get(q2_84924, NM(103), SITE(127052)), Value(4.0)), get(q2_84924, NM(493), SITE(127053)), add(get(q2_84924, NM(495), SITE(127054)), Value(2.0))}; call(G.scoot_3241, undefined, t201323, uint32_t(4)); });
}
return undefined;
}
// roof6 104126
Value f14116(double a2_85591, double w_85592, double y_85593, double h4_85594, Value P15_85581, Value green5_85584, Value T6_85580) { 
(void)({ const Value t203156 = P15_85581; ({ const Value t203157[] = {listed({listed({Value((a2_85591 - w_85592)), Value((y_85593 + 0.5))}), listed({Value((a2_85591 - (w_85592 * 0.9))), Value(y_85593), Value((a2_85591 - (w_85592 * 0.74))), Value((y_85593 + h4_85594))}), listed({Value((a2_85591 + (w_85592 * 0.74))), Value((y_85593 + h4_85594))}), listed({Value((a2_85591 + (w_85592 * 0.9))), Value(y_85593), Value((a2_85591 + w_85592)), Value((y_85593 + 0.5))}), listed({Value((a2_85591 + (w_85592 * 0.88))), Value((y_85593 - 0.3))}), listed({Value((a2_85591 - (w_85592 * 0.88))), Value((y_85593 - 0.3))})}), green5_85584}; invoke(t203156, NM(747), SITE(128288), t203157, uint32_t(2)); }); });
for (Walk t203158(listed({Value((-1.0)), Value(1.0)})); t203158.next();) { Value d_85595 = t203158.now();
(void)({ const Value t203159 = P15_85581; ({ const Value t203160[] = {listed({listed({Value((a2_85591 + ((num(d_85595) * w_85592) * 0.7))), Value((y_85593 + h4_85594))}), listed({Value((a2_85591 + ((num(d_85595) * w_85592) * 0.5))), Value(((y_85593 + h4_85594) + 1.2)), Value((a2_85591 + ((num(d_85595) * w_85592) * 0.3))), Value(((y_85593 + h4_85594) + 0.5))}), listed({Value((a2_85591 + ((num(d_85595) * w_85592) * 0.16))), Value((y_85593 + h4_85594)), Value((a2_85591 + ((num(d_85595) * w_85592) * 0.1))), Value(((y_85593 + h4_85594) + 0.7))})}), null, ({ const Value t203161 = T6_85580; ({ const Value t203162[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t203161, NM(559), SITE(128289), t203162, uint32_t(1)); }); })}; invoke(t203159, NM(747), SITE(128290), t203160, uint32_t(3)); }); });
}
(void)({ const Value t203163 = P15_85581; ({ const Value t203164[] = {Value(a2_85591), Value(((y_85593 + h4_85594) + 0.7)), Value(0.32), ({ const Value t203165 = T6_85580; ({ const Value t203166[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t203165, NM(559), SITE(128291), t203166, uint32_t(1)); }); })}; invoke(t203163, NM(349), SITE(128292), t203164, uint32_t(4)); }); });
return undefined;
}
// beachhuts 105570
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86386 = c[0]; Value i_86387 = c[1]; Value T6_86388 = c[2]; 
double n3_86389 = 9.0; Value P15_86390 = ({ const Value t205296[] = {K2_86386, get(T6_86388, NM(477), SITE(129550)), add(get(T6_86388, NM(8), SITE(129551)), Value(1.0)), get(T6_86388, NM(302), SITE(129552)), get(T6_86388, NM(49), SITE(129553))}; call(G.pen5_3174, undefined, t205296, uint32_t(5)); }); Value col_86391 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t205297 = 0.9; set(get(K2_86386, NM(186), SITE(129554)), NM(290), Value(t205297), SITE(129555)); t205297; });
{ double e_86392 = 0.0;
for (; (e_86392 < n3_86389); (e_86392 = (e_86392 + 1.0))) {
{
double a2_86393 = ((e_86392 - (n3_86389 / 2.0)) * 3.5); Value q2_86394 = ({ const Value t205299 = T6_86388; ({ const Value t205300[] = {element(col_86391, Jmod(num(({ double t205301 = (e_86392 * 5.0); add(Value(t205301), get(i_86387, NM(492), SITE(129556))); })), 6.0))}; invoke(t205299, NM(559), SITE(129557), t205300, uint32_t(1)); }); });
(void)({ const Value t205302 = P15_86390; ({ const Value t205303[] = {listed({listed({listed({Value((a2_86393 + 0.2)), Value(0.0)}), listed({Value((a2_86393 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_86393 + 2.2)), Value(0.0)}), listed({Value((a2_86393 + 2.2)), Value(0.7)})})}), ({ const Value t205304 = T6_86388; ({ const Value t205305[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t205304, NM(559), SITE(129558), t205305, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T6_86388, NM(302), SITE(129559))))))}; invoke(t205302, NM(210), SITE(129560), t205303, uint32_t(3)); }); });
(void)({ const Value t205306 = P15_86390; ({ const Value t205307[] = {Value(a2_86393), Value(0.6), Value(2.4), Value(2.0), q2_86394}; invoke(t205306, NM(476), SITE(129561), t205307, uint32_t(5)); }); });
(void)({ const Value t205308 = P15_86390; ({ const Value t205309[] = {listed({listed({Value((a2_86393 - 0.2)), Value(2.5)}), listed({Value((a2_86393 + 1.2)), Value(3.6)}), listed({Value((a2_86393 + 2.6)), Value(2.5)})}), q2_86394}; invoke(t205308, NM(562), SITE(129562), t205309, uint32_t(2)); }); });
(void)({ const Value t205310 = P15_86390; ({ const Value t205311[] = {Value((a2_86393 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t205312 = T6_86388; ({ const Value t205313[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t205312, NM(559), SITE(129563), t205313, uint32_t(1)); }); })}; invoke(t205310, NM(476), SITE(129564), t205311, uint32_t(5)); }); });
(void)({ const Value t205314 = P15_86390; ({ const Value t205315[] = {listed({listed({listed({Value((a2_86393 + 0.7)), Value(0.6)}), listed({Value((a2_86393 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_86393 + 1.7)), Value(0.6)}), listed({Value((a2_86393 + 1.4)), Value(0.0)})})}), ({ const Value t205316 = T6_86388; ({ const Value t205317[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t205316, NM(559), SITE(129565), t205317, uint32_t(1)); }); }), Value(1.0)}; invoke(t205314, NM(210), SITE(129566), t205315, uint32_t(3)); }); });
}
} }
return undefined;
}
// grapepickers 106266
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86895 = c[0]; Value q2_86896 = c[1]; Value T6_86897 = c[2]; 
Value f3_86898 = get(T6_86897, NM(204), SITE(130509));
{ double j_86900 = 0.0;
for (; (j_86900 < 4.0); (j_86900 = (j_86900 + 1.0))) {
(void)({ const Value t206938 = K2_86895; ({ const Value t206939[] = {Value(({ double t206940 = (num(get(q2_86896, NM(103), SITE(130510))) - 6.0); (t206940 + (j_86900 * 3.2)); })), ({ Value t206941 = get(q2_86896, NM(493), SITE(130511)); add(t206941, Value(double(i32(j_86900) & i32(1.0)))); }), ({ Obj* t206942 = object(5); copyInto(t206942, ({ const Value t206943 = K2_86895; ({ const Value t206944[] = {({ Value t206945 = get(q2_86896, NM(495), SITE(130512)); add(t206945, Value(j_86900)); })}; invoke(t206943, NM(631), SITE(130513), t206944, uint32_t(1)); }); })); t206942->put(NM(361), TX(1076)); t206942->put(NM(370), Value((truthy(double(i32(j_86900) & i32(1.0))) ? (-1.0) : 1.0))); t206942->put(NM(297), Value(1.0)); t206942->put(NM(469), ({ Value t206946 = listed({TX(13085), TX(13057), TX(13199)}); element(t206946, Jmod(j_86900, 3.0)); })); Value{t206942}; })}; invoke(t206938, NM(505), SITE(130514), t206939, uint32_t(3)); }); });
} }
Value P15_86899 = ({ const Value t206947[] = {K2_86895, get(T6_86897, NM(7), SITE(130515)), get(T6_86897, NM(8), SITE(130516)), get(T6_86897, NM(302), SITE(130517)), get(T6_86897, NM(190), SITE(130518))}; call(G.pen5_3174, undefined, t206947, uint32_t(5)); });
{ double e_86901 = 0.0;
for (; (e_86901 < 5.0); (e_86901 = (e_86901 + 1.0))) {
{
(void)({ const Value t206949 = P15_86899; ({ const Value t206950[] = {Value((4.6 + (Jmod(e_86901, 3.0) * 0.72))), Value((double(i32((e_86901 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t206951[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_86898, undefined, t206951, uint32_t(1)); })}; invoke(t206949, NM(476), SITE(130519), t206950, uint32_t(5)); }); });
(void)({ const Value t206952 = P15_86899; ({ const Value t206953[] = {({ const Value t206954[] = {Value(double(i32(num(({ Value t206955 = get(q2_86896, NM(495), SITE(130520)); add(t206955, Value(e_86901)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_86901, 3.0) * 0.72))), Value(((double(i32((e_86901 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t206954, uint32_t(7)); }), ({ const Value t206956[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_86898, undefined, t206956, uint32_t(1)); }), Value(false)}; invoke(t206952, NM(562), SITE(130521), t206953, uint32_t(3)); }); });
}
} }
(void)({ const Value t206957 = K2_86895; ({ const Value t206958[] = {made(SHAPE(520), {TX(180), add(get(q2_86896, NM(103), SITE(130522)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13200), Value(0.0), Value(1.0), Value(true)}), get(q2_86896, NM(493), SITE(130523)), Value(function(w14292, "", 1, {q2_86896, K2_86895}, 2))}; invoke(t206957, NM(1596), SITE(130524), t206958, uint32_t(3)); }); });
return undefined;
}
// function 106274
Value w14292(const Call& c) { (void)c;   const Value q2_86896 = c.fn->held_()[0]; const Value K2_86895 = c.fn->held_()[1];  Value X_86902 = c[0]; 
return (less(get(q2_86896, NM(493), SITE(130530)), Value(52.0), 0) ? ({ const Value t206959 = get(K2_86895, NM(500), SITE(130525)); ({ const Value t206960[] = {X_86902}; invoke(t206959, NM(42), SITE(130526), t206960, uint32_t(1)); }); }) : ({ const Value t206961 = get(K2_86895, NM(104), SITE(130527)); ({ const Value t206962[] = {X_86902, get(q2_86896, NM(493), SITE(130528))}; invoke(t206961, NM(81), SITE(130529), t206962, uint32_t(2)); }); }));
}
// clovemats 106408
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87001 = c[0]; Value q2_87002 = c[1]; Value T6_87003 = c[2]; 
Value P15_87004 = ({ const Value t207237[] = {K2_87001, get(T6_87003, NM(7), SITE(130728)), get(T6_87003, NM(8), SITE(130729)), get(T6_87003, NM(302), SITE(130730)), get(T6_87003, NM(190), SITE(130731))}; call(G.pen5_3174, undefined, t207237, uint32_t(5)); }); Value f3_87005 = get(T6_87003, NM(204), SITE(130732));
{ double e_87006 = 0.0;
for (; (e_87006 < 4.0); (e_87006 = (e_87006 + 1.0))) {
{
double a2_87007 = ((-5.0) + (e_87006 * 2.7));
(void)({ const Value t207239 = P15_87004; ({ const Value t207240[] = {listed({listed({Value(a2_87007), Value(0.0)}), listed({Value((a2_87007 + 0.5)), Value(0.34)}), listed({Value((a2_87007 + 2.7)), Value(0.34)}), listed({Value((a2_87007 + 2.3)), Value(0.0)})}), ({ const Value t207241[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_87005, undefined, t207241, uint32_t(1)); })}; invoke(t207239, NM(562), SITE(130733), t207240, uint32_t(2)); }); });
(void)({ const Value t207242 = P15_87004; ({ const Value t207243[] = {listed({listed({Value((a2_87007 + 0.3)), Value(0.06)}), listed({Value((a2_87007 + 0.62)), Value(0.28)}), listed({Value((a2_87007 + 2.4)), Value(0.28)}), listed({Value((a2_87007 + 2.1)), Value(0.06)})}), ({ const Value t207244[] = {({ Value t207246 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t207246, Jmod(double(i32(num(({ double t207245 = e_87006; add(Value(t207245), get(q2_87002, NM(495), SITE(130734))); }))) & i32(255.0)), 4.0)); })}; call(f3_87005, undefined, t207244, uint32_t(1)); }), Value(false)}; invoke(t207242, NM(562), SITE(130735), t207243, uint32_t(3)); }); });
}
} }
(void)({ const Value t207247 = K2_87001; ({ const Value t207248[] = {Value((num(get(q2_87002, NM(103), SITE(130736))) - 2.4)), Value((num(get(q2_87002, NM(493), SITE(130737))) - 0.3)), ({ Obj* t207249 = object(3); copyInto(t207249, ({ const Value t207250 = K2_87001; ({ const Value t207251[] = {get(q2_87002, NM(495), SITE(130738))}; invoke(t207250, NM(631), SITE(130739), t207251, uint32_t(1)); }); })); t207249->put(NM(361), TX(1076)); t207249->put(NM(370), Value(1.0)); Value{t207249}; })}; invoke(t207247, NM(505), SITE(130740), t207248, uint32_t(3)); }); });
{ double e_87008 = 0.0;
for (; (e_87008 < 7.0); (e_87008 = (e_87008 + 1.0))) {
(void)({ const Value t207253 = P15_87004; ({ const Value t207254[] = {Value((6.6 + (Jmod(e_87008, 4.0) * 0.34))), Value((0.17 + (double(i32(e_87008) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t207255[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87005, undefined, t207255, uint32_t(1)); })}; invoke(t207253, NM(349), SITE(130741), t207254, uint32_t(4)); }); });
} }
(void)({ const Value t207256 = K2_87001; ({ const Value t207257[] = {add(get(q2_87002, NM(103), SITE(130742)), Value(8.6)), get(q2_87002, NM(493), SITE(130743)), ({ Obj* t207258 = object(4); copyInto(t207258, ({ const Value t207259 = K2_87001; ({ const Value t207260[] = {add(get(q2_87002, NM(495), SITE(130744)), Value(1.0))}; invoke(t207259, NM(631), SITE(130745), t207260, uint32_t(1)); }); })); t207258->put(NM(361), TX(1320)); t207258->put(NM(801), TX(1384)); t207258->put(NM(370), Value((-1.0))); Value{t207258}; })}; invoke(t207256, NM(505), SITE(130746), t207257, uint32_t(3)); }); });
return undefined;
}
// function 106458
Value w14314(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87040 = c.fn->held_()[0]; const Value q2_87041 = c.fn->held_()[1]; const double dir_87043 = num(c.fn->held_()[2]); const Value u_87044 = c.fn->held_()[3]; const Value T6_87042 = c.fn->held_()[4]; const Value f3_87046 = c.fn->held_()[5];   
(void)({ Value t207348 = ({ Value t207347 = get(q2_87041, NM(103), SITE(130808)); add(t207347, Value((dir_87043 * num(add(u_87044, Value(2.2)))))); }); Value t207349 = get(q2_87041, NM(493), SITE(130809)); Value t207350 = get(q2_87041, NM(495), SITE(130810)); f3256(K2_87040, t207348, t207349, t207350, Value(dir_87043), Value((num(u_87044) * 4.0))); });
{ double j_87047 = 0.0;
for (; (j_87047 < 2.0); (j_87047 = (j_87047 + 1.0))) {
{
Value X_87048 = ({ Value t207352 = get(q2_87041, NM(103), SITE(130811)); add(t207352, Value((dir_87043 * (num(u_87044) - (j_87047 * 2.8))))); }); const Value t207354 = listOf(({ const Value t207353[] = {K2_87040, X_87048, get(q2_87041, NM(493), SITE(130812))}; call(G.foot4_3225, undefined, t207353, uint32_t(3)); })); Value x_87049 = element(t207354, 0.0); Value y_87050 = element(t207354, 1.0); Value m3_87051 = element(t207354, 2.0); Value P15_87052 = ({ const Value t207355[] = {K2_87040, x_87049, y_87050, m3_87051, get(T6_87042, NM(190), SITE(130813)), Value(dir_87043)}; call(G.pen5_3174, undefined, t207355, uint32_t(6)); });
(void)({ const Value t207356 = K2_87040; ({ const Value t207357[] = {TX(13054), X_87048, get(q2_87041, NM(493), SITE(130814)), made(SHAPE(2109), {Value(dir_87043), Value(({ double t207358 = (num(u_87044) * 1.8); (t207358 + j_87047); })), ({ Value t207359 = get(K2_87040, NM(502), SITE(130815)); add(t207359, Value(j_87047)); }), (truthy(j_87047) ? TX(13192) : TX(13191)), Value(1.14)})}; invoke(t207356, NM(1152), SITE(130816), t207357, uint32_t(4)); }); });
(void)({ const Value t207360 = P15_87052; ({ const Value t207361[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t207362[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_87046, undefined, t207362, uint32_t(1)); })}; invoke(t207360, NM(747), SITE(130817), t207361, uint32_t(2)); }); });
(void)({ const Value t207363 = P15_87052; ({ const Value t207364[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_87042, NM(190), SITE(130818)), Value(0.7)}; invoke(t207363, NM(210), SITE(130819), t207364, uint32_t(3)); }); });
}
} }
return undefined;
}
// grill 107909
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87291 = c[0]; 
const Value t207739 = S44_87291; needObject(t207739); Value P15_87292 = get(t207739, NM(876), SITE(130978)); Value mat5_87293 = get(t207739, NM(559), SITE(130979)); Value K2_87294 = get(t207739, NM(1195), SITE(130980));
(void)({ const Value t207740[] = {S44_87291, Value(0.2), ({ const Value t207741 = S44_87291; ({ const Value t207742[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t207741, NM(1128), SITE(130981), t207742, uint32_t(2)); }); }), made(SHAPE(2068), {G.WHITE13_3135})}; call(G.sunshade_7677, undefined, t207740, uint32_t(4)); });
(void)({ const Value t207743[] = {S44_87291, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3361, undefined, t207743, uint32_t(4)); });
(void)({ const Value t207744 = P15_87292; ({ const Value t207745[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t207746[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87293, undefined, t207746, uint32_t(1)); })}; invoke(t207744, NM(476), SITE(130982), t207745, uint32_t(5)); }); });
(void)({ const Value t207747 = S44_87291; ({ const Value t207748[] = {Value(function(w14402, "", 0, {P15_87292, K2_87294, S44_87291, mat5_87293}, 2))}; invoke(t207747, NM(233), SITE(130983), t207748, uint32_t(1)); }); });
(void)f3050(S44_87291, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87291, NM(66), SITE(130984)), Value(0.03), 1)) {
(void)({ const Value t207749[] = {K2_87294, ({ const Value t207750 = P15_87292; ({ const Value t207751[] = {Value(0.0)}; invoke(t207750, NM(477), SITE(130985), t207751, uint32_t(1)); }); }), ({ const Value t207752 = P15_87292; ({ const Value t207753[] = {Value(1.3)}; invoke(t207752, NM(560), SITE(130986), t207753, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87291, NM(302), SITE(130987))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t207754 = (0.3 * num(get(S44_87291, NM(66), SITE(130988)))); (t207754 * num(get(S44_87291, NM(143), SITE(130989)))); }))}; call(G.glow3_3175, undefined, t207749, uint32_t(6)); });
}
(void)({ const Value t207755[] = {S44_87291, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3359, undefined, t207755, uint32_t(2)); });
(void)({ const Value t207756 = S44_87291; ({ const Value t207757[] = {Value(0.2), Value(2.0)}; invoke(t207756, NM(1664), SITE(130990), t207757, uint32_t(2)); }); });
return undefined;
}
// function 107936
Value w14406(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87296 = c.fn->held_()[0];  Value __87302 = c[0]; Value e_87303 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87303) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87303) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t207803[] = {get(S44_87296, NM(495), SITE(131017)), e_87303}; call(G.hash_268, undefined, t207803, uint32_t(2)); })))))})});
}
// species 108985
Value w14501(const Call& c) { (void)c;     Value r4_87602 = c[0]; 
return (less(r4_87602, Value(0.46), 0) ? listed({TX(13320), Value(14.0), Value(22.0)}) : (less(r4_87602, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_87602, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// launch 109944
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87965 = c[0]; Value i_87966 = c[1]; Value T6_87967 = c[2]; 
const Value t209255 = K2_87965; needObject(t209255); Value c2_87968 = get(t209255, NM(186), SITE(131840)); Value css12_87969 = get(t209255, NM(555), SITE(131841)); Value L5_87970 = get(t209255, NM(207), SITE(131842)); Value time_87971 = get(t209255, NM(502), SITE(131843)); Value z_87972 = get(i_87966, NM(493), SITE(131844)); double m3_87973 = (({ Value t209256 = get(K2_87965, NM(116), SITE(131845)); (num(t209256) / num(add(z_87972, get(K2_87965, NM(587), SITE(131846))))); }) * 1.9); Value P15_87974 = ({ const Value t209257[] = {K2_87965, get(T6_87967, NM(477), SITE(131847)), ({ const Value t209258 = K2_87965; ({ const Value t209259[] = {Value(3.0), z_87972}; invoke(t209258, NM(593), SITE(131848), t209259, uint32_t(2)); }); }), Value(m3_87973), get(T6_87967, NM(49), SITE(131849))}; call(G.pen5_3174, undefined, t209257, uint32_t(5)); }); double cyc2_87975 = Jmod(num(add(time_87971, Value(Jmod(num(get(i_87966, NM(492), SITE(131850))), 240.0)))), 240.0); double t_87976 = (cyc2_87975 - 96.0); Value grey2_87977 = ({ const Value t209260 = T6_87967; ({ const Value t209261[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t209260, NM(559), SITE(131851), t209261, uint32_t(1)); }); });
if ((({ Value t209262 = get(T6_87967, NM(477), SITE(131852)); less(t209262, Value((num(get(get(K2_87965, NM(476), SITE(131853)), NM(7), SITE(131854))) - 300.0)), 0); }) || ({ Value t209263 = get(T6_87967, NM(477), SITE(131855)); less(t209263, add(get(K2_87965, NM(595), SITE(131856)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t209264 = 0.8; set(c2_87968, NM(290), Value(t209264), SITE(131857)); t209264; });
(void)({ const Value t209265 = P15_87974; ({ const Value t209266[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t209267 = T6_87967; ({ const Value t209268[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t209267, NM(559), SITE(131858), t209268, uint32_t(1)); }); })}; invoke(t209265, NM(562), SITE(131859), t209266, uint32_t(2)); }); });
(void)({ const Value t209269 = P15_87974; ({ const Value t209270[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_87977}; invoke(t209269, NM(476), SITE(131860), t209270, uint32_t(5)); }); });
(void)({ const Value t209271 = P15_87974; ({ const Value t209272[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t209273 = T6_87967; ({ const Value t209274[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t209273, NM(559), SITE(131861), t209274, uint32_t(1)); }); })}; invoke(t209271, NM(476), SITE(131862), t209272, uint32_t(5)); }); });
(void)({ const Value t209275 = P15_87974; ({ const Value t209276[] = {({ Arr* t209277 = array(4); t209277->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t209277->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t209277, ({ const Value t209278 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t209279[] = {Value(function(w14571, "", 1, {}, 2))}; invoke(t209278, NM(16), SITE(131863), t209279, uint32_t(1)); }); })); t209277->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t209277}; }), ({ const Value t209280[] = {get(K2_87965, NM(49), SITE(131864)), Value(0.7)}; call(css12_87969, undefined, t209280, uint32_t(2)); })}; invoke(t209275, NM(210), SITE(131865), t209276, uint32_t(2)); }); });

if ((t_87976 < 0.0)) {
{
(void)f14572(1.0, ({ const Value t209281[] = {Value(cyc2_87975), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t209281, uint32_t(3)); }), MISSING, c2_87968, P15_87974, T6_87967);
if ((t_87976 > (-40.0))) {
{ double e_87989 = 0.0;
for (; (e_87989 < 4.0); (e_87989 = (e_87989 + 1.0))) {
{
Value u_87990 = f417(time_87971, 0.16, e_87989, Value(4.0), undefined);
(void)({ const Value t209283 = P15_87974; ({ const Value t209284[] = {Value(((-3.0) - (num(u_87990) * 14.0))), Value((7.0 + (num(u_87990) * 4.0))), Value((1.5 + (4.0 * num(u_87990)))), ({ const Value t209285[] = {({ const Value t209286 = K2_87965; ({ const Value t209287[] = {get(L5_87970, NM(579), SITE(131866)), G.WHITE17_3410, Value((0.4 * num(get(L5_87970, NM(576), SITE(131867)))))}; invoke(t209286, NM(556), SITE(131868), t209287, uint32_t(3)); }); }), Value(({ double t209289 = (0.3 * (1.0 - num(u_87990))); (t209289 * num(({ const Value t209288[] = {Value(t_87976), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t209288, uint32_t(3)); }))); }))}; call(css12_87969, undefined, t209285, uint32_t(2)); }), Value(false)}; invoke(t209283, NM(349), SITE(131869), t209284, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t209290[] = {K2_87965, P15_87974, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t209290, uint32_t(4)); });
return undefined;
}
}
double h4_87979 = ((2.2 * t_87976) * t_87976); double X_87980 = (((-t_87976) * t_87976) * 0.16); double live3_87981 = (1.0 - num(({ const Value t209291[] = {Value(t_87976), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t209291, uint32_t(3)); }))); double glow__87982 = Jmax(num(get(L5_87970, NM(65), SITE(131870))), 0.25); Value smoke6_87983 = ({ const Value t209292 = K2_87965; ({ const Value t209293[] = {get(L5_87970, NM(579), SITE(131871)), G.WHITE17_3410, Value((0.5 * num(get(L5_87970, NM(576), SITE(131872)))))}; invoke(t209292, NM(556), SITE(131873), t209293, uint32_t(3)); }); }); Value hot3_87984 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_87991 = 2.0; double e_87992 = 0.0;
for (; ((y_87991 < Jmin(h4_87979, 540.0)) && (e_87992 < 70.0)); (e_87992 = (e_87992 + 1.0))) {
{
double q2_87993 = std::sqrt((y_87991 / 2.2)); double age2_87994 = (t_87976 - q2_87993); double wide4_87995 = ({ double t209296 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_87994)))) * (1.0 + (y_87991 / 330.0))); (t209296 * (0.84 + (0.32 * num(({ const Value t209295[] = {get(i_87966, NM(492), SITE(131874)), Value(5.0), Value(e_87992)}; call(G.hash_268, undefined, t209295, uint32_t(3)); }))))); }); double wind_87996 = (0.55 + ({ double t209299 = (1.1 * std::sin(({ double t209297 = (y_87991 / 95.0); (t209297 + Jmod(num(get(i_87966, NM(492), SITE(131875))), 7.0)); }))); (t209299 * num(({ const Value t209298[] = {Value(y_87991), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t209298, uint32_t(3)); }))); })); double a2_87997 = ({ double t209305 = ({ double t209303 = (0.62 * (1.0 - num(({ const Value t209300[] = {Value(age2_87994), Value((24.0 + (40.0 * num(({ const Value t209301[] = {get(i_87966, NM(492), SITE(131876)), Value(7.0), Value(double(i32(e_87992) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t209301, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t209300, uint32_t(3)); })))); (t209303 * (1.0 - num(({ const Value t209302[] = {Value(y_87991), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t209302, uint32_t(3)); })))); }); (t209305 * (1.0 - (0.45 * num(({ const Value t209304[] = {Value(wide4_87995), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t209304, uint32_t(3)); }))))); });
if ((a2_87997 > 0.01)) {
(void)({ Value t209314 = ({ const Value t209306 = P15_87974; ({ const Value t209307[] = {Value((((((-q2_87993) * q2_87993) * 0.16) + ((age2_87994 * wind_87996) * 0.8)) + ((wide4_87995 * 0.35) * (num(({ const Value t209308[] = {get(i_87966, NM(492), SITE(131877)), Value(6.0), Value(e_87992)}; call(G.hash_268, undefined, t209308, uint32_t(3)); })) - 0.5))))}; invoke(t209306, NM(477), SITE(131878), t209307, uint32_t(1)); }); }); Value t209315 = ({ const Value t209309 = P15_87974; ({ const Value t209310[] = {Value(y_87991)}; invoke(t209309, NM(560), SITE(131879), t209310, uint32_t(1)); }); }); double t209316 = (wide4_87995 * num(get(P15_87974, NM(302), SITE(131880)))); Value t209317 = ({ const Value t209311 = K2_87965; ({ const Value t209312[] = {smoke6_87983, hot3_87984, Value(((0.6 * live3_87981) * num(({ const Value t209313[] = {Value(y_87991), Value((h4_87979 - 90.0)), Value(h4_87979)}; call(G.ease_267, undefined, t209313, uint32_t(3)); }))))}; invoke(t209311, NM(556), SITE(131881), t209312, uint32_t(3)); }); }); f425(c2_87968, t209314, t209315, t209316, t209317, Value(a2_87997), Value(Jmod(e_87992, 3.0))); });
}
(void)(y_87991 = (y_87991 + (wide4_87995 * 0.62)));
}
} }
{
double old3_87998 = (1.0 - num(({ const Value t209318[] = {Value(t_87976), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t209318, uint32_t(3)); })));
{ double e_87999 = 0.0;
for (; (e_87999 < 9.0); (e_87999 = (e_87999 + 1.0))) {
(void)({ Value t209331 = ({ const Value t209320 = P15_87974; ({ const Value t209321[] = {Value((({ double t209323 = (e_87999 - 4.0); (t209323 * (4.0 + (6.0 * num(({ const Value t209322[] = {Value(t_87976), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t209322, uint32_t(3)); }))))); }) + (0.5 * t_87976)))}; invoke(t209320, NM(477), SITE(131882), t209321, uint32_t(1)); }); }); Value t209332 = ({ const Value t209324 = P15_87974; ({ const Value t209325[] = {Value(((3.0 + (4.0 * num(({ const Value t209326[] = {Value(e_87999), Value(3.0)}; call(G.hash_268, undefined, t209326, uint32_t(2)); })))) + (0.06 * t_87976)))}; invoke(t209324, NM(560), SITE(131883), t209325, uint32_t(1)); }); }); double t209333 = ({ double t209330 = ({ double t209329 = (6.0 + (10.0 * num(({ const Value t209327[] = {Value(t_87976), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t209327, uint32_t(3)); })))); (t209329 * (0.7 + (0.5 * num(({ const Value t209328[] = {Value(e_87999), Value(4.0)}; call(G.hash_268, undefined, t209328, uint32_t(2)); }))))); }); (t209330 * num(get(P15_87974, NM(302), SITE(131884)))); }); f425(c2_87968, t209331, t209332, t209333, smoke6_87983, Value((0.5 * old3_87998)), Value(Jmod(e_87999, 3.0))); });
} }
}
if ((live3_87981 > 0.01)) {
{
(void)f14572(h4_87979, Value(live3_87981), X_87980, c2_87968, P15_87974, T6_87967);
(void)({ const Value t209334 = c2_87968; invoke(t209334, NM(35), SITE(131885), nullptr, uint32_t(0)); });
(void)({ const double t209335 = live3_87981; set(c2_87968, NM(30), Value(t209335), SITE(131886)); t209335; });
(void)({ const Value t209336 = P15_87974; ({ const Value t209337[] = {listed({listed({Value((X_87980 - 2.0)), Value(h4_87979)}), listed({Value((X_87980 - 1.4)), Value(((h4_87979 - 16.0) - (6.0 * num(({ const Value t209338[] = {Value(double(i32((num(time_87971) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t209338, uint32_t(2)); })))))}), listed({Value(X_87980), Value(((h4_87979 - 26.0) - (8.0 * num(({ const Value t209339[] = {Value(double(i32((num(time_87971) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t209339, uint32_t(2)); })))))}), listed({Value((X_87980 + 1.4)), Value((h4_87979 - 16.0))}), listed({Value((X_87980 + 2.0)), Value(h4_87979)})}), ({ const Value t209340[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_87969, undefined, t209340, uint32_t(1)); }), Value(false)}; invoke(t209336, NM(562), SITE(131887), t209337, uint32_t(3)); }); });
(void)({ const Value t209341 = c2_87968; invoke(t209341, NM(40), SITE(131888), nullptr, uint32_t(0)); });
(void)({ const Value t209342[] = {K2_87965, ({ const Value t209343 = P15_87974; ({ const Value t209344[] = {Value(X_87980)}; invoke(t209343, NM(477), SITE(131889), t209344, uint32_t(1)); }); }), ({ const Value t209345 = P15_87974; ({ const Value t209346[] = {Value((h4_87979 - 6.0))}; invoke(t209345, NM(560), SITE(131890), t209346, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__87982))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_87981) * glow__87982))}; call(G.glow3_3175, undefined, t209342, uint32_t(6)); });
}
}
return undefined;
}
// mat5 111420
Value f14702(Value q2_88915, Value K2_88904, Value T6_88907) { 
return ({ const Value t212387 = K2_88904; ({ const Value t212388[] = {({ const Value t212389 = T6_88907; ({ const Value t212390[] = {q2_88915}; invoke(t212389, NM(876), SITE(133811), t212390, uint32_t(1)); }); })}; invoke(t212387, NM(555), SITE(133812), t212388, uint32_t(1)); }); });
}
// B5 111443
Value w14703(const Call& c) { (void)c;     Value w_88918 = c[0]; Value d_88919 = c[1]; Value h4_88920 = c[2]; Value m3_88921 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_88918, d_88919, h4_88920}), m3_88921});
}
// low5 111616
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value w_89004 = c[0]; Value X_89005 = c[1]; 
if (!truthy(({ Value t212509; t212509 = ({ const Value t212510 = w_89004; if (t212510.none()) goto L212508; get(t212510, NM(100), SITE(133889)); }); L212508: t212509; }))) {
return Value(0.0);
}
Value m3_89006 = ({ const Value t212511 = G.LOW6_3500; ({ const Value t212512[] = {w_89004}; invoke(t212511, NM(75), SITE(133890), t212512, uint32_t(1)); }); });
if (!truthy(m3_89006)) {
(void)({ const Value t212513 = G.LOW6_3500; ({ const Value t212514[] = {w_89004, (m3_89006 = construct(global(NM(679), SITE(133891)), nullptr, uint32_t(0)))}; invoke(t212513, NM(76), SITE(133892), t212514, uint32_t(2)); }); });
}
double k_89007 = std::floor((num(X_89005) / 2000.0));
Value l_89008 = ({ const Value t212515 = m3_89006; ({ const Value t212516[] = {Value(k_89007)}; invoke(t212515, NM(75), SITE(133893), t212516, uint32_t(1)); }); });
if (!truthy(l_89008)) {
{
if (less(get(m3_89006, NM(111), SITE(133894)), Value(60.0), 1)) {
(void)({ const Value t212517 = m3_89006; invoke(t212517, NM(530), SITE(133895), nullptr, uint32_t(0)); });
}
(void)({ const Value t212518 = m3_89006; ({ const Value t212519[] = {Value(k_89007), (l_89008 = ({ const Value t212524 = ({ const Value t212522 = ({ const Value t212520 = w_89004; ({ const Value t212521[] = {Value(((k_89007 * 2000.0) - 300.0)), Value(((k_89007 * 2000.0) + 2300.0)), TX(616)}; invoke(t212520, NM(100), SITE(133896), t212521, uint32_t(3)); }); }); ({ const Value t212523[] = {Value(function(w14721, "", 1, {}, 2))}; invoke(t212522, NM(70), SITE(133897), t212523, uint32_t(1)); }); }); ({ const Value t212525[] = {Value(function(w14722, "", 1, {}, 2))}; invoke(t212524, NM(16), SITE(133898), t212525, uint32_t(1)); }); }))}; invoke(t212518, NM(76), SITE(133899), t212519, uint32_t(2)); }); });
}
}
double o_89009 = 0.0;
for (Walk t212526(l_89008); t212526.next();) { const Value t212527 = listOf(t212526.now()); Value s2_89012 = element(t212527, 0.0); Value W9_89013 = element(t212527, 1.0);
(void)(o_89009 = ({ double t212529 = o_89009; Jmax(t212529, (1.0 - num(({ const Value t212528[] = {Value(std::fabs((num(X_89005) - num(s2_89012)))), W9_89013, add(W9_89013, Value(55.0))}; call(G.ease_267, undefined, t212528, uint32_t(3)); })))); }));
}
return Value(o_89009);
}
// function 112874
Value w14794(const Call& c) { (void)c;   const double H7_89551 = num(c.fn->held_()[0]);  Value __89554 = c[0]; Value e_89555 = c[1]; 
return listed({listed({Value((-num(f14793((num(e_89555) * 5.0), H7_89551)))), Value((num(e_89555) * 5.0))}), listed({f14793(((num(e_89555) * 5.0) + 5.0), H7_89551), Value(((num(e_89555) * 5.0) + 5.0))})});
}
// faded2 113361
Value w14848(const Call& c) { (void)c;     Value K2_89899 = c[0]; Value a2_89900 = c[1]; Value f3_89901 = c[2]; 
Value g_89902 = get(get(K2_89899, NM(186), SITE(135383)), NM(30), SITE(135384));
(void)({ Value t215378 = get(K2_89899, NM(186), SITE(135385)); ({ const double t215377 = (num(g_89902) * num(a2_89900)); set(t215378, NM(30), Value(t215377), SITE(135386)); t215377; }); });
(void)call(f3_89901, undefined, nullptr, uint32_t(0));
(void)({ const Value t215379 = g_89902; set(get(K2_89899, NM(186), SITE(135387)), NM(30), t215379, SITE(135388)); t215379; });
return undefined;
}
// key 114058
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90288 = c[0]; Value k_90289 = c[1]; Value X_90290 = c[2]; Value z_90291 = c[3]; Value share9_90292 = c[4]; 
return Value((num(({ Value t216407 = ({ const Value t216405[] = {sd_90288, add(k_90289, Value(200.0)), Value((num(X_90290) / ((num(z_90291) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t216405, uint32_t(3)); }); add(t216407, Value((0.35 * num(({ const Value t216406[] = {sd_90288, add(k_90289, Value(240.0)), Value((num(X_90290) / ((num(z_90291) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t216406, uint32_t(3)); }))))); })) - num(share9_90292)));
}
// fresh 114946
Value w14985(const Call& c) { (void)c;     Value X_90394 = c[0]; Value t_90395 = c[1]; 
return made(SHAPE(2136), {X_90394, t_90395, Value(0.0), Value(array())});
}
// garden 116118
Value w15105(const Call& c) { (void)c;     Value r4_91031 = c[0]; 
return Value((less(r4_91031, Value(0.45), 0) ? 8.0 : 5.2));
}
// kid2 116296
Value w15136(const Call& c) { (void)c;     Value E2_91140 = c[0]; Value k_91141 = c[1]; Value x_91142 = c[2]; Value o_91143 = c[3]; 
return ({ const Value t217944 = E2_91140; ({ const Value t217945[] = {k_91141, x_91142, ({ Obj* t217946 = object(5); t217946->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t217947 = E2_91140; ({ const Value t217948[] = {add(k_91141, Value(30.0))}; invoke(t217947, NM(61), SITE(136785), t217948, uint32_t(1)); }); })))))); t217946->put(NM(508), Value(0.0)); t217946->put(NM(506), Value(0.0)); t217946->put(NM(510), Value(0.0)); copyInto(t217946, o_91143); Value{t217946}; })}; invoke(t217944, NM(425), SITE(136786), t217945, uint32_t(3)); }); });
}
// function 116610
Value w15175(const Call& c) { (void)c;     Value a2_91287 = c[0]; Value e_91288 = c[1]; 
return add(a2_91287, element(e_91288, 1.0));
}
// a 116756
Value w15196(const Call& c) { (void)c;   const Value d_91344 = c.fn->held_()[0];  Value z_91347 = c[0]; 
return Value((({ Value t218431 = get(d_91344, NM(331), SITE(137148)); (num(t218431) - f15195(z_91347, d_91344)); }) + 14.0));
}
// turn2 120494
Value w15377(const Call& c) { (void)c;     Value t_92162 = c[0]; Value v_92163 = c[1]; Value half6_92164 = c[2]; 
double T6_92165 = ((2.0 * num(half6_92164)) / num(v_92163)); double q2_92166 = Jmod((Jmod((num(t_92162) / T6_92165), 2.0) + 2.0), 2.0);
return ((q2_92166 < 1.0) ? listed({Value((((q2_92166 * 2.0) - 1.0) * num(half6_92164))), Value(1.0)}) : listed({Value(((3.0 - (q2_92166 * 2.0)) * num(half6_92164))), Value((-1.0))}));
}
// L_ 121065
Value f15413(Value u_92364, Value A3_92359, Value B14_92360) { Globals& G = *now_; 
return listed({({ const Value t221116[] = {element(A3_92359, 0.0), element(B14_92360, 0.0), u_92364}; call(G.mix3_265, undefined, t221116, uint32_t(3)); }), Value(({ Value t221119 = add(({ const Value t221117[] = {element(A3_92359, 1.0), element(B14_92360, 1.0), u_92364}; call(G.mix3_265, undefined, t221117, uint32_t(3)); }), Value(1.0)); (num(t221119) - ({ double t221118 = (20.0 * num(u_92364)); (t221118 * (1.0 - num(u_92364))); })); }))});
}
// rocketgarden 121097
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92396 = c[0]; Value i_92397 = c[1]; Value T6_92398 = c[2]; 
Value P15_92399 = ({ const Value t221165[] = {K2_92396, i_92397, T6_92398}; call(G.begin2_3838, undefined, t221165, uint32_t(3)); }); Value mat5_92400 = ({ const Value t221166[] = {K2_92396, T6_92398}; call(G.matOf_3855, undefined, t221166, uint32_t(2)); });
(void)({ const Value t221167 = P15_92399; ({ const Value t221168[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221169[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92400, undefined, t221169, uint32_t(1)); })}; invoke(t221167, NM(476), SITE(138742), t221168, uint32_t(5)); }); });
for (Walk t221170(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221170.next();) { const Value t221171 = listOf(t221170.now()); Value x_92401 = element(t221171, 0.0); Value h4_92402 = element(t221171, 1.0); Value b_92403 = element(t221171, 2.0); Value f3_92404 = element(t221171, 3.0);
{
(void)f3726(K2_92396, P15_92399, x_92401, h4_92402, mat5_92400, made(SHAPE(2197), {b_92403, f3_92404}));
(void)({ const Value t221172[] = {K2_92396, P15_92399, x_92401, add(h4_92402, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92401}; call(G.blinker_3856, undefined, t221172, uint32_t(7)); });
}
}
(void)({ const Value t221173 = P15_92399; ({ const Value t221174[] = {f3724(P15_92399, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221173, NM(210), SITE(138743), t221174, uint32_t(3)); }); });
(void)({ const Value t221175 = P15_92399; ({ const Value t221176[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221175, NM(210), SITE(138744), t221176, uint32_t(3)); }); });
if (less(get(get(K2_92396, NM(207), SITE(138745)), NM(65), SITE(138746)), Value(0.02), 1)) {
for (Walk t221177(listed({Value((-30.0)), Value(30.0)})); t221177.next();) { Value x_92405 = t221177.now();
(void)({ const Value t221178[] = {K2_92396, ({ const Value t221179 = P15_92399; ({ const Value t221180[] = {x_92405}; invoke(t221179, NM(477), SITE(138747), t221180, uint32_t(1)); }); }), ({ const Value t221181 = P15_92399; ({ const Value t221182[] = {Value(6.0)}; invoke(t221181, NM(560), SITE(138748), t221182, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92399, NM(302), SITE(138749))))), G.WARM24_3827, Value((0.4 * num(get(get(K2_92396, NM(207), SITE(138750)), NM(65), SITE(138751)))))}; call(G.glow3_3175, undefined, t221178, uint32_t(6)); });
}
}
return undefined;
}
// wood 121760
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value d_92668 = c[0]; 
return ({ const Value t221754[] = {d_92668, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3896, undefined, t221754, uint32_t(5)); });
}
// function 121923
Value w15506(const Call& c) { (void)c;   const Value x_92819 = c.fn->held_()[0]; const Value R6_92820 = c.fn->held_()[1]; const Value k_92823 = c.fn->held_()[2]; const Value y_92821 = c.fn->held_()[3];  Value d_92825 = c[0]; 
return listed({listed({listed({Value(({ Value t222045 = add(x_92819, Value((num(d_92825) * num(R6_92820)))); (num(t222045) - (0.5 * num(k_92823))); })), Value((num(y_92821) - 0.1))}), listed({({ Value t222046 = add(x_92819, Value((num(d_92825) * num(R6_92820)))); add(t222046, Value((0.5 * num(k_92823)))); }), add(y_92821, Value((1.3 * num(k_92823))))})}), listed({listed({({ Value t222047 = add(x_92819, Value((num(d_92825) * num(R6_92820)))); add(t222047, Value((0.5 * num(k_92823)))); }), Value((num(y_92821) - 0.1))}), listed({Value(({ Value t222048 = add(x_92819, Value((num(d_92825) * num(R6_92820)))); (num(t222048) - (0.5 * num(k_92823))); })), add(y_92821, Value((1.3 * num(k_92823))))})})});
}
// greenhouses 124988
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93623 = c[0]; Value i_93624 = c[1]; Value T6_93625 = c[2]; 
Value P15_93626 = ({ const Value t223466[] = {K2_93623, T6_93625}; call(G.at10_4012, undefined, t223466, uint32_t(2)); }); Value f3_93627 = ({ const Value t223467[] = {K2_93623}; call(G.near6_3171, undefined, t223467, uint32_t(1)); }); double n3_93628 = (4.0 + double(i32((num(({ const Value t223468 = T6_93625; ({ const Value t223469[] = {Value(1.0)}; invoke(t223468, NM(61), SITE(139942), t223469, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_93629 = 0.0;
for (; (e_93629 < n3_93628); (e_93629 = (e_93629 + 1.0))) {
{
double a2_93630 = ((e_93629 - (n3_93628 / 2.0)) * 7.4); double on14_93631 = ({ Value t223474 = ({ const Value t223471[] = {K2_93623}; call(G.eve3_3904, undefined, t223471, uint32_t(1)); }); (num(t223474) * (less(({ const Value t223472 = T6_93625; ({ const Value t223473[] = {Value((10.0 + e_93629))}; invoke(t223472, NM(61), SITE(139943), t223473, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t223475 = P15_93626; ({ const Value t223476[] = {listed({listed({Value(a2_93630), Value(0.0)}), listed({Value(a2_93630), Value(2.0), Value((a2_93630 + 0.8)), Value(2.8)}), listed({Value((a2_93630 + 3.3)), Value(4.6), Value((a2_93630 + 5.8)), Value(2.8)}), listed({Value((a2_93630 + 6.6)), Value(2.0), Value((a2_93630 + 6.6)), Value(0.0)})}), ({ const Value t223477 = K2_93623; ({ const Value t223478[] = {({ const Value t223479 = K2_93623; ({ const Value t223480[] = {({ const Value t223481 = K2_93623; ({ const Value t223482[] = {({ const Value t223483 = get(K2_93623, NM(207), SITE(139944)); ({ const Value t223484[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t223483, NM(193), SITE(139945), t223484, uint32_t(1)); }); }), get(get(K2_93623, NM(207), SITE(139946)), NM(579), SITE(139947)), Value(0.3)}; invoke(t223481, NM(556), SITE(139948), t223482, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on14_93631)}; invoke(t223479, NM(556), SITE(139949), t223480, uint32_t(3)); }); }), Value(0.92)}; invoke(t223477, NM(555), SITE(139950), t223478, uint32_t(2)); }); })}; invoke(t223475, NM(747), SITE(139951), t223476, uint32_t(2)); }); });
(void)({ const Value t223485 = P15_93626; ({ const Value t223486[] = {listed({listed({listed({Value((a2_93630 + 3.3)), Value(0.0)}), listed({Value((a2_93630 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_93630 + 0.4)), Value(2.0)}), listed({Value((a2_93630 + 6.2)), Value(2.0)})})}), ({ const Value t223487[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_93627, undefined, t223487, uint32_t(1)); }), Value(0.8)}; invoke(t223485, NM(210), SITE(139952), t223486, uint32_t(3)); }); });
(void)({ const Value t223488 = P15_93626; ({ const Value t223489[] = {Value((a2_93630 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t223490[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_93627, undefined, t223490, uint32_t(1)); })}; invoke(t223488, NM(476), SITE(139953), t223489, uint32_t(5)); }); });
}
} }
(void)f3966(K2_93623, P15_93626, (((-n3_93628) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(13688), undefined);
(void)f3966(K2_93623, P15_93626, (((-n3_93628) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(13689), undefined);
return undefined;
}
// rgbOf 126019
Value f15730(Value q2_94276) { 
return ({ const Value t225368 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t225369[] = {Value(function(w15731, "", 1, {q2_94276}, 2))}; invoke(t225368, NM(16), SITE(140905), t225369, uint32_t(1)); }); });
}
// tsunamisign 126853
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94891 = c[0]; Value q2_94892 = c[1]; Value T6_94893 = c[2]; 
Value P15_94894 = ({ const Value t227189[] = {K2_94891, T6_94893}; call(G.at11_4051, undefined, t227189, uint32_t(2)); }); Value f3_94895 = ({ const Value t227190[] = {K2_94891}; call(G.near6_3171, undefined, t227190, uint32_t(1)); });
(void)({ const Value t227191[] = {K2_94891, P15_94894, Value(0.0), Value(2.6)}; call(G.mast3_4060, undefined, t227191, uint32_t(4)); });
(void)({ const Value t227192 = P15_94894; ({ const Value t227193[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t227194[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_94895, undefined, t227194, uint32_t(1)); })}; invoke(t227192, NM(476), SITE(141969), t227193, uint32_t(5)); }); });
(void)({ const Value t227195 = P15_94894; ({ const Value t227196[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t227197[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94895, undefined, t227197, uint32_t(1)); }), Value(false)}; invoke(t227195, NM(562), SITE(141970), t227196, uint32_t(3)); }); });
(void)({ const Value t227198 = P15_94894; ({ const Value t227199[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t227200[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94895, undefined, t227200, uint32_t(1)); }), null}; invoke(t227198, NM(747), SITE(141971), t227199, uint32_t(3)); }); });
(void)({ const Value t227201 = P15_94894; ({ const Value t227202[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t227203[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94895, undefined, t227203, uint32_t(1)); }), Value(false)}; invoke(t227201, NM(349), SITE(141972), t227202, uint32_t(5)); }); });
(void)({ const Value t227204 = P15_94894; ({ const Value t227205[] = {TX(13794), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t227204, NM(39), SITE(141973), t227205, uint32_t(5)); }); });
(void)({ const Value t227206 = P15_94894; ({ const Value t227207[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t227208[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94895, undefined, t227208, uint32_t(1)); })}; invoke(t227206, NM(476), SITE(141974), t227207, uint32_t(5)); }); });
(void)({ const Value t227209 = P15_94894; ({ const Value t227210[] = {TX(13794), Value(0.0), Value(1.32), Value(0.22), ({ const Value t227211[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_94895, undefined, t227211, uint32_t(1)); })}; invoke(t227209, NM(39), SITE(141975), t227210, uint32_t(5)); }); });
return undefined;
}
// species 127660
Value w15916(const Call& c) { (void)c;     Value r4_95318 = c[0]; 
return (less(r4_95318, Value(0.3), 0) ? listed({TX(2387), Value(9.0), Value(17.0)}) : (less(r4_95318, Value(0.5), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : (less(r4_95318, Value(0.66), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : (less(r4_95318, Value(0.84), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2576), Value(7.0), Value(11.0)})))));
}
// walk 128334
Value w15943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95376 = c[0]; Value a2_95377 = c[1]; Value b_95378 = c[2]; 
const Value t228245 = listOf(q2_95376); Value h4_95379 = element(t228245, 0.0); Value k_95380 = element(t228245, 1.0); Value x_95381 = element(t228245, 2.0); Value z_95382 = element(t228245, 3.0); Value was_95383 = ({ const Value t228246 = self; ({ const Value t228247[] = {a2_95377}; invoke(t228246, NM(3374), SITE(142498), t228247, uint32_t(1)); }); });
{ Value s2_95384 = add(a2_95377, Value(G.STEP9_4130));
for (; ({ Value t228250 = s2_95384; less(t228250, add(b_95378, Value(0.01)), 2); }); (void)(s2_95384 = ({ Value t228248 = s2_95384; add(t228248, Value(G.STEP9_4130)); }))) {
{
Value want_95385 = ({ const Value t228251 = self; ({ const Value t228252[] = {s2_95384}; invoke(t228251, NM(3374), SITE(142499), t228252, uint32_t(1)); }); }); Value h0_95386 = h4_95379;
(void)(k_95380 = (truthy(get(self, NM(1746), SITE(142500))) ? ({ const Value t228253[] = {h0_95386, want_95385, was_95383}; call(G.steer2_4142, undefined, t228253, uint32_t(3)); }) : ({ const Value t228254[] = {k_95380, h0_95386, want_95385, was_95383}; call(G.turn3_4136, undefined, t228254, uint32_t(4)); })));
(void)(h4_95379 = add(h0_95386, Value(({ Value t228255 = k_95380; (num(t228255) * G.STEP9_4130); }))));
(void)(x_95381 = ({ Value t228257 = x_95381; add(t228257, Value(({ double t228256 = std::sin((num(add(h4_95379, h0_95386)) / 2.0)); (t228256 * G.STEP9_4130); }))); }));
(void)(z_95382 = Value(({ Value t228259 = z_95382; (num(t228259) - ({ double t228258 = std::cos((num(add(h4_95379, h0_95386)) / 2.0)); (t228258 * G.STEP9_4130); })); })));
(void)(was_95383 = want_95385);
}
} }
return listed({h4_95379, k_95380, x_95381, z_95382});
}
// size2 128709
Value f15992(double q2_95648, Value most2_95584) { Globals& G = *now_; 
return ({ const Value t228745 = ({ const Value t228743 = G.STEPS4_4158; ({ const Value t228744[] = {Value(function(w15993, "", 1, {Value(q2_95648)}, 2))}; invoke(t228743, NM(208), SITE(142867), t228744, uint32_t(1)); }); }); truthy(t228745) ? t228745 : most2_95584; });
}
// noon2 128740
Value w15997(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95598 = c.fn->held_()[0]; const Value at19_95564 = c.fn->held_()[1]; Box* notes_95572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95593 = c.fn->held_()[3]; Box* m3_95569 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95594 = num(c.fn->held_()[5]); const double TW_95588 = num(c.fn->held_()[6]); const double kx2_95590 = num(c.fn->held_()[7]); const double oy_95595 = num(c.fn->held_()[8]); const double TH2_95589 = num(c.fn->held_()[9]); const double ky2_95591 = num(c.fn->held_()[10]); Box* form2_95599 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_95665 = get(self, NM(488), SITE(142898));
(void)({ const double t228777 = 12.5; set(self, NM(488), Value(t228777), SITE(142899)); t228777; });
{ Finally fin_228778([&] {
(void)({ const Value t228779 = h5_95665; set(self, NM(488), t228779, SITE(142900)); t228779; });
});
{
(void)call(go4_95598, undefined, nullptr, uint32_t(0));
(void)(form2_95599->v = ({ const Value t228780 = at19_95564; ({ const Value t228781[] = {made(SHAPE(2239), {notes_95572->v, out10_95593, m3_95569->v, Value(((-ox_95594) / num(m3_95569->v))), Value((((TW_95588 / kx2_95590) - ox_95594) / num(m3_95569->v))), Value((oy_95595 / num(m3_95569->v))), Value(((oy_95595 - (TH2_95589 / ky2_95591)) / num(m3_95569->v)))})}; invoke(t228780, NM(1390), SITE(142901), t228781, uint32_t(1)); }); }));
}
}
return undefined;
}
// see3 128846
Value f16008(Value q2_95712, Box* w_95709, Box* h4_95710) { 
if (!truthy(q2_95712)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_95712, 0.0))), TX(1960))) {
{
(void)(w_95709->v = Value(({ Value t228872 = w_95709->v; double t228873 = std::fabs(num(element(q2_95712, 0.0))); Jmax(Jmax(num(t228872), t228873), (less(lengthOf(q2_95712, SITE(142983)), Value(2.0), 1) ? std::fabs(num(element(q2_95712, 2.0))) : 0.0)); })));
(void)(h4_95710->v = Value(({ Value t228874 = h4_95710->v; Value t228875 = element(q2_95712, 1.0); Jmax(Jmax(num(t228874), num(t228875)), num((less(lengthOf(q2_95712, SITE(142984)), Value(3.0), 1) ? element(q2_95712, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t228876 = global(NM(122), SITE(142985)); ({ const Value t228877[] = {q2_95712}; invoke(t228876, NM(785), SITE(142986), t228877, uint32_t(1)); }); }))) {
for (Walk t228878(q2_95712); t228878.next();) { Value p_95713 = t228878.now();
(void)f16008(p_95713, w_95709, h4_95710);
}
}
(void)f16008(get(q2_95712, NM(51), SITE(142987)), w_95709, h4_95710);
(void)f16008(get(q2_95712, NM(53), SITE(142988)), w_95709, h4_95710);
(void)f16008(get(q2_95712, NM(52), SITE(142989)), w_95709, h4_95710);
(void)f16008(get(q2_95712, NM(58), SITE(142990)), w_95709, h4_95710);
(void)f16008(get(q2_95712, NM(57), SITE(142991)), w_95709, h4_95710);
return undefined;
}
// plastic 133401
Value w16303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97436 = c[0]; Value a2_97437 = c[1]; Value b_97438 = c[2]; 
{ double X_97439 = (std::ceil((num(a2_97437) / 2.0)) * 2.0);
for (; less(Value(X_97439), b_97438, 0); (void)(X_97439 = (X_97439 + 2.0))) {
{
Value c2_97440 = (truthy(double(i32(Jround((X_97439 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t231596 = K2_97436; ({ const Value t231597[] = {listed({listed({Value((X_97439 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_97439 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_97439 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_97439 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t231598[] = {c2_97440, Value(0.92)}; call(G.dim10_4378, undefined, t231598, uint32_t(2)); })}; invoke(t231596, NM(169), SITE(144506), t231597, uint32_t(2)); }); });
(void)({ const Value t231599 = K2_97436; ({ const Value t231600[] = {Value((X_97439 + 0.35)), Value((X_97439 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t231601[] = {c2_97440, Value(0.78)}; call(G.dim10_4378, undefined, t231601, uint32_t(2)); })}; invoke(t231599, NM(621), SITE(144507), t231600, uint32_t(6)); }); });
(void)({ const Value t231602 = K2_97436; ({ const Value t231603[] = {Value((X_97439 + 0.1)), Value((X_97439 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t231604[] = {c2_97440, Value(1.06)}; call(G.dim10_4378, undefined, t231604, uint32_t(2)); })}; invoke(t231602, NM(700), SITE(144508), t231603, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 133540
Value w16331(const Call& c) { (void)c;   const Value B14_97584 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1];  Value X_97585 = c[0]; Value i_97586 = c[1]; Value h4_97587 = c[2]; 
if (less(add(X_97585, Value(7.0)), B14_97584, 0)) {
(void)({ const Value t231822 = K2_97463; ({ const Value t231823[] = {add(X_97585, Value(0.8)), Value(0.9), (less(call(h4_97587, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t231822, NM(1118), SITE(144584), t231823, uint32_t(3)); }); });
}
return undefined;
}
// up 134253
Value w16375(const Call& c) { (void)c;      
return TX(3246);
}
// build 134408
Value w16383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97896 = c[0]; Value X_97897 = c[1]; Value near15_97898 = c[2]; Value s2_97899 = c[3]; 
Value n3_97900 = get(K2_97896, NM(126), SITE(145277));
if ((less(s2_97899, Value(0.0), 0) && (equal(n3_97900, Value((-1.0))) || equal(n3_97900, Value(2.0))))) {
(void)({ const Value t233124 = get(G.SITES_4393, NM(90), SITE(145278)); ({ const Value t233125[] = {K2_97896, X_97897, near15_97898, s2_97899}; invoke(t233124, NM(717), SITE(145279), t233125, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233126[] = {K2_97896, X_97897, Value((num(near15_97898) * 0.7)), s2_97899, made(SHAPE(1767), {Value((less(n3_97900, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8053, undefined, t233126, uint32_t(5)); });
if (((Jmod(num(n3_97900), 2.0) == 0.0) && less(X_97897, Value(700.0), 0))) {
(void)({ const Value t233127 = K2_97896; ({ const Value t233128[] = {Value((num(X_97897) - 2.6)), Value(3.0)}; invoke(t233127, NM(3400), SITE(145280), t233128, uint32_t(2)); }); });
}
}
}
return undefined;
}
// paint 135016
Value w16398(const Call& c) { (void)c;   const Value K2_97939 = c.fn->held_()[0]; const Value B14_97966 = c.fn->held_()[1]; const Value kind3_97956 = c.fn->held_()[2]; const Value v_97951 = c.fn->held_()[3]; const Value o_97959 = c.fn->held_()[4];   
(void)({ const double t233253 = 1.0; set(get(K2_97939, NM(186), SITE(145370)), NM(30), Value(t233253), SITE(145371)); t233253; });
if (truthy(B14_97966)) { (void)({ const Value t233254 = K2_97939; ({ const Value t233255[] = {kind3_97956, get(K2_97939, NM(103), SITE(145372)), get(v_97951, NM(493), SITE(145373)), o_97959}; invoke(t233254, NM(1152), SITE(145374), t233255, uint32_t(4)); }); });
 } else { (void)({ const Value t233256 = K2_97939; ({ const Value t233257[] = {get(K2_97939, NM(103), SITE(145375)), get(v_97951, NM(493), SITE(145376)), o_97959}; invoke(t233256, NM(505), SITE(145377), t233257, uint32_t(3)); }); });
 }
return undefined;
}
// function 135237
Value w16414(const Call& c) { (void)c;   const Value y02_98019 = c.fn->held_()[0];   
return y02_98019;
}
// function 135803
Value w16458(const Call& c) { (void)c;     Value a2_98232 = c[0]; Value b_98233 = c[1]; 
return Value(({ const double t233763 = ({ Value t233761 = element(b_98233, 0.0); (num(t233761) - num(element(a2_98232, 0.0))); }); truthy(t233763) ? t233763 : ({ Value t233762 = element(b_98233, 1.0); (num(t233762) - num(element(a2_98232, 1.0))); }); }));
}
// function 136103
Value w16527(const Call& c) { (void)c;     Value f3_98516 = c[0]; 
return add(get(f3_98516, NM(1788), SITE(146058)), Value(1.4));
}
// function 136528
Value w16624(const Call& c) { (void)c;   const Value h4_99092 = c.fn->held_()[0];  Value s2_99113 = c[0]; 
return Value((less(s2_99113, add(get(h4_99092, NM(60), SITE(146490)), Value(24.0)), 1) && less(s2_99113, Value((num(get(h4_99092, NM(129), SITE(146491))) - 24.0)), 0)));
}
// o 136599
Value w16666(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99226 = c.fn->held_()[0]; const Value z_99228 = c.fn->held_()[1];  Value f3_99235 = c[0]; 
return ({ const Value t235177 = self; ({ const Value t235178[] = {get(Q6_99226, NM(271), SITE(146570)), f3_99235, z_99228}; invoke(t235177, NM(677), SITE(146571), t235178, uint32_t(3)); }); });
}
// measure 136848
Value w16704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99441 = c[0]; 
Value W9_99442 = get(d_99441, NM(4), SITE(146914)); double H7_99443 = ({ Value t235507 = get(d_99441, NM(320), SITE(146915)); (num(t235507) - num(get(d_99441, NM(319), SITE(146916)))); }); double q2_99444 = Jmin(4.0, (110.0 / Jmax(num(W9_99442), H7_99443))); Value c2_99445 = get(get(self, NM(1416), SITE(146917)), NM(186), SITE(146918)); double w_99446 = Jmax(2.0, std::ceil((num(W9_99442) * q2_99444))); double h4_99447 = Jmax(2.0, std::ceil((H7_99443 * q2_99444)));
(void)({ const double t235508 = w_99446; set(get(c2_99445, NM(1618), SITE(146919)), NM(29), Value(t235508), SITE(146920)); t235508; });
(void)({ const double t235509 = h4_99447; set(get(c2_99445, NM(1618), SITE(146921)), NM(42), Value(t235509), SITE(146922)); t235509; });
(void)({ const Value t235510 = c2_99445; ({ const Value t235511[] = {Value(q2_99444), Value(0.0), Value(0.0), Value((-q2_99444)), Value((w_99446 / 2.0)), Value((h4_99447 + (num(get(d_99441, NM(319), SITE(146923))) * q2_99444)))}; invoke(t235510, NM(118), SITE(146924), t235511, uint32_t(6)); }); });
{ try {
(void)({ const Value t235513 = d_99441; ({ const Value t235514[] = {({ const Value t235515[] = {c2_99445, Value(0.0), Value((1.0 / q2_99444))}; construct(G.Brush_3634, t235515, uint32_t(3)); })}; invoke(t235513, NM(193), SITE(146925), t235514, uint32_t(1)); }); });
}
 catch (Thrown& t235512) { (void)t235512; Value e_99458 = t235512.v;
(void)({ const Value t235516 = global(NM(2498), SITE(146926)); ({ const Value t235517[] = {TX(13889), get(d_99441, NM(221), SITE(146927)), get(e_99458, NM(2817), SITE(146928))}; invoke(t235516, NM(32), SITE(146929), t235517, uint32_t(3)); }); });
return undefined;
} }
Value p_99448 = ({ const Value t235518[] = {get(get(({ const Value t235519 = c2_99445; ({ const Value t235520[] = {Value(0.0), Value(0.0), Value(w_99446), Value(h4_99447)}; invoke(t235519, NM(242), SITE(146930), t235520, uint32_t(4)); }); }), NM(235), SITE(146931)), NM(1781), SITE(146932))}; construct(global(NM(1782), SITE(146933)), t235518, uint32_t(1)); });
double x02_99449 = w_99446; double x12_99450 = (-1.0); double y02_99451 = h4_99447; double y12_99452 = (-1.0);
Value rows6_99453 = Value(array());
{ double y_99459 = 0.0;
for (; (y_99459 < h4_99447); (y_99459 = (y_99459 + 1.0))) {
{
double a2_99460 = w_99446; double b_99461 = (-1.0); double n3_99462 = 0.0;
{ double x_99463 = 0.0; double i_99464 = (y_99459 * w_99446);
for (; (x_99463 < w_99446); (x_99463 = (x_99463 + 1.0)), (i_99464 = (i_99464 + 1.0))) {
{
double v_99465 = double(u32(num(element(p_99448, i_99464))) >> (u32(24.0) & 31));
if ((v_99465 > 20.0)) {
{
if (({ double t235523 = x_99463; (t235523 < x02_99449); })) {
(void)(x02_99449 = x_99463);
}
if (({ double t235524 = x_99463; (t235524 > x12_99450); })) {
(void)(x12_99450 = x_99463);
}
if (({ double t235525 = y_99459; (t235525 < y02_99451); })) {
(void)(y02_99451 = y_99459);
}
if (({ double t235526 = y_99459; (t235526 > y12_99452); })) {
(void)(y12_99452 = y_99459);
}
}
}
if ((v_99465 > 150.0)) {
{
if (({ double t235527 = x_99463; (t235527 < a2_99460); })) {
(void)(a2_99460 = x_99463);
}
if (({ double t235528 = x_99463; (t235528 > b_99461); })) {
(void)(b_99461 = x_99463);
}
(n3_99462 = (n3_99462 + 1.0));
}
}
}
} }
(void)({ const Value t235529 = rows6_99453; ({ const Value t235530[] = {listed({Value(a2_99460), Value(b_99461), Value(n3_99462)})}; invoke(t235529, NM(2), SITE(146934), t235530, uint32_t(1)); }); });
}
} }
if ((x12_99450 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t235531 = G.GLOWS_4488; ({ const Value t235532[] = {get(d_99441, NM(221), SITE(146935))}; invoke(t235531, NM(72), SITE(146936), t235532, uint32_t(1)); }); }))) {
{
double m3_99468 = (5.0 * q2_99444);
(void)(x02_99449 = Jmax(1.0, (x02_99449 - m3_99468)));
(void)(x12_99450 = Jmin((w_99446 - 2.0), (x12_99450 + m3_99468)));
(void)(y02_99451 = Jmax(1.0, (y02_99451 - m3_99468)));
}
}
(void)({ const Value t235537 = listed({Value(({ double t235533 = ((-num(W9_99442)) / 2.0); Jmax(t235533, f16705(Value((x02_99449 - 1.0)), w_99446, q2_99444)); })), Value(({ Value t235534 = get(d_99441, NM(319), SITE(146937)); Jmax(num(t235534), num(f16706((y12_99452 + 2.0), h4_99447, q2_99444, d_99441))); })), Value(({ double t235535 = (num(W9_99442) / 2.0); Jmin(t235535, f16705(Value((x12_99450 + 2.0)), w_99446, q2_99444)); })), Value(({ Value t235536 = get(d_99441, NM(320), SITE(146938)); Jmin(num(t235536), num(f16706((y02_99451 - 1.0), h4_99447, q2_99444, d_99441))); }))}); set(d_99441, NM(476), t235537, SITE(146939)); t235537; });
if (!truthy(({ const Value t235538 = G.BOX5_4487; ({ const Value t235539[] = {get(d_99441, NM(83), SITE(146940))}; invoke(t235538, NM(84), SITE(146941), t235539, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99456 = Value(array());
Value cur_99457 = null;
{ double y_99469 = (h4_99447 - 1.0);
for (; (y_99469 >= 0.0); (y_99469 = (y_99469 - 1.0))) {
{
const Value t235541 = listOf(element(rows6_99453, y_99469)); Value a2_99470 = element(t235541, 0.0); Value b_99471 = element(t235541, 1.0); Value n3_99472 = element(t235541, 2.0);
if ((((((num(b_99471) - num(a2_99470)) < ((2.0 / q2_99444) * q2_99444)) && less(b_99471, a2_99470, 0)) || ((((num(b_99471) - num(a2_99470)) + 1.0) / q2_99444) < 3.0)) || less(n3_99472, Value(((num(b_99471) - num(a2_99470)) * 0.55)), 0))) {
{
(void)(cur_99457 = null);
continue;
}
}
double L5_99473 = f16705(a2_99470, w_99446, q2_99444); double R6_99474 = f16705(add(b_99471, Value(1.0)), w_99446, q2_99444);
if (truthy(({ const Value t235543 = ({ const Value t235542 = cur_99457; !truthy(t235542) ? t235542 : Value((std::fabs((L5_99473 - num(element(cur_99457, 2.0)))) < (1.1 + (1.0 / q2_99444)))); }); !truthy(t235543) ? t235543 : Value((std::fabs((R6_99474 - num(element(cur_99457, 3.0)))) < (1.1 + (1.0 / q2_99444)))); }))) {
(void)({ Value t235545 = cur_99457; ({ const Value t235544 = f16706(y_99469, h4_99447, q2_99444, d_99441); put(t235545, Value(1.0), t235544); t235544; }); });
} else {
(void)({ const Value t235546 = l_99456; ({ const Value t235547[] = {(cur_99457 = listed({f16706((y_99469 + 1.0), h4_99447, q2_99444, d_99441), f16706(y_99469, h4_99447, q2_99444, d_99441), Value(L5_99473), Value(R6_99474)}))}; invoke(t235546, NM(2), SITE(146942), t235547, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t235552 = ({ const Value t235550 = ({ const Value t235548 = l_99456; ({ const Value t235549[] = {Value(function(w16707, "", 1, {}, 2))}; invoke(t235548, NM(70), SITE(146943), t235549, uint32_t(1)); }); }); ({ const Value t235551[] = {Value(0.0), Value(14.0)}; invoke(t235550, NM(74), SITE(146944), t235551, uint32_t(2)); }); }); set(d_99441, NM(1968), t235552, SITE(146945)); t235552; });
return undefined;
}
// function 137017
Value w16724(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99576 = c[0]; 
return ({ const Value t235715[] = {i_99575->v, B14_99576}; call(G.lockHull_3779, undefined, t235715, uint32_t(2)); });
}
// put7 137028
Value w16731(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D11_99591 = c.fn->held_()[0]; const Value V5_99587 = c.fn->held_()[1];  Value key7_99601 = c[0]; Value A3_99602 = c[1]; Value B14_99603 = c[2]; Value C7_99604 = c[3]; Value E2_99605 = c[4]; Value t235769 = c[5]; if (t235769.undef()) t235769 = Value(1.0); Value sh4_99606 = t235769; Value t235770 = c[6]; if (t235770.undef()) t235770 = Value((-1.0)); Value m0_99607 = t235770; Value t235771 = c[7]; if (t235771.undef()) t235771 = Value(1.0); Value m1_99608 = t235771; 
Value d_99609 = ({ const Value t235772 = D11_99591; ({ const Value t235773[] = {key7_99601}; invoke(t235772, NM(75), SITE(147159), t235773, uint32_t(1)); }); });
if (({ Value t235777 = ({ Value t235775; t235775 = ({ const Value t235776 = d_99609; if (t235776.none()) goto L235774; get(t235776, NM(7), SITE(147160)); }); L235774: t235775; }); equal(t235777, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_99610 = ({ Value t235778 = add(get(d_99609, NM(7), SITE(147161)), Value(0.5)); (num(t235778) / num(get(self, NM(3437), SITE(147162)))); }); double u1_99611 = ({ double t235780 = (num(({ Value t235779 = get(d_99609, NM(7), SITE(147163)); add(t235779, get(d_99609, NM(997), SITE(147164))); })) - 0.5); (t235780 / num(get(self, NM(3437), SITE(147165)))); }); double v0_99612 = ({ double t235782 = (num(({ Value t235781 = get(d_99609, NM(8), SITE(147166)); add(t235781, get(d_99609, NM(542), SITE(147167))); })) - 0.5); (t235782 / num(get(self, NM(3438), SITE(147168)))); }); double v1_99613 = ({ Value t235783 = add(get(d_99609, NM(8), SITE(147169)), Value(0.5)); (num(t235783) / num(get(self, NM(3438), SITE(147170)))); });
for (Walk t235784(listed({listed({A3_99602, m0_99607, Value(v0_99612)}), listed({B14_99603, m1_99608, Value(v0_99612)}), listed({C7_99604, m1_99608, Value(v1_99613)}), listed({A3_99602, m0_99607, Value(v0_99612)}), listed({C7_99604, m1_99608, Value(v1_99613)}), listed({E2_99605, m0_99607, Value(v1_99613)})})); t235784.next();) { const Value t235785 = listOf(t235784.now()); Value p_99616 = element(t235785, 0.0); Value u_99617 = element(t235785, 1.0); Value v_99618 = element(t235785, 2.0);
(void)({ const Value t235786 = V5_99587; ({ const Value t235787[] = {element(p_99616, 0.0), element(p_99616, 1.0), element(p_99616, 2.0), Value(f16732(u_99617, u0_99610, u1_99611)), v_99618, Value(0.0), sh4_99606}; invoke(t235786, NM(2), SITE(147171), t235787, uint32_t(7)); }); });
}
return undefined;
}
// span22 137099
Value w16742(const Call& c) { Globals& G = *now_; (void)c;     Value p_99681 = c[0]; Value x_99682 = c[1]; 
return ({ const Value t235811[] = {({ const Value t235812 = p_99681; ({ const Value t235813[] = {Value(function(w16743, "", 1, {}, 2))}; invoke(t235812, NM(16), SITE(147187), t235813, uint32_t(1)); }); }), x_99682}; call(G.span5_4498, undefined, t235811, uint32_t(2)); });
}
// hull5 137567
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99754 = c[0]; 
Value p_99755 = ({ const Value t235946[] = {get(q2_99754, NM(124), SITE(147276))}; call(G.ccw_4512, undefined, t235946, uint32_t(1)); });
return (truthy(({ const Value t235947[] = {p_99755}; call(G.convex_4513, undefined, t235947, uint32_t(1)); })) ? p_99755 : listed({listed({get(q2_99754, NM(321), SITE(147277)), get(q2_99754, NM(368), SITE(147278))}), listed({get(q2_99754, NM(322), SITE(147279)), get(q2_99754, NM(368), SITE(147280))}), listed({get(q2_99754, NM(322), SITE(147281)), get(q2_99754, NM(369), SITE(147282))}), listed({get(q2_99754, NM(321), SITE(147283)), get(q2_99754, NM(369), SITE(147284))})}));
}
// canopy 138502
Value w16798(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4628;
}
// beams2 138528
Value w16813(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99842 = c[0]; Value t236107 = c[1]; if (t236107.undef()) t236107 = Value(0.0); Value phase2_99843 = t236107; Value t236108 = c[2]; if (t236108.undef()) t236108 = Value(0.0); Value foul_99844 = t236108; 
return made(SHAPE(2297), {Value(((less(phase2_99843, Value(3.0), 0) && less(pos_99842, Value(({ double t236109 = G.FIRST3_4544; (t236109 - G.EARLY_4546); })), 3)) && less(pos_99842, Value(({ double t236110 = G.FIRST3_4544; (t236110 + G.WIDE10_4545); })), 0))), Value(((less(phase2_99843, Value(3.0), 0) && less(pos_99842, Value((-G.EARLY_4546)), 3)) && less(pos_99842, Value(G.WIDE10_4545), 0))), Value((less(foul_99844, Value(0.0), 1) || (equal(phase2_99843, Value(0.0)) && less(pos_99842, Value(G.WIDE10_4545), 3))))});
}
// step 138666
Value w16819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_99852 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_99858 = c[0]; Value pos_99859 = c[1]; Value phase2_99860 = c[2]; 
if ((less(pos_99859, Value((num(get(self, NM(1305), SITE(147433))) - 3.0)), 0) || less(phase2_99860, get(self, NM(2861), SITE(147434)), 0))) {
(void)({ const Value t236130 = self; invoke(t236130, NM(1127), SITE(147435), nullptr, uint32_t(0)); });
}
(void)({ const Value t236131 = pos_99859; set(self, NM(1305), t236131, SITE(147436)); t236131; });
(void)({ const Value t236132 = phase2_99860; set(self, NM(2861), t236132, SITE(147437)); t236132; });
(void)({ const Value t236133 = self; const Value t236135 = get(t236133, NM(174), SITE(147438)); const Value t236136 = add(t236135, dt_99858); set(t236133, NM(174), t236136, SITE(147439)); t236136; });
Value what_99861 = ({ const Value t236138 = ({ const Value t236137[] = {pos_99859, phase2_99860}; call(G.call_4550, undefined, t236137, uint32_t(2)); }); set(self, NM(478), t236138, SITE(147440)); t236138; }); Value Q6_99863 = ({ const Value t236139 = _Helper_99852->v; ({ const Value t236140[] = {what_99861, get(self, NM(174), SITE(147441)), pos_99859}; invoke(t236139, NM(761), SITE(147442), t236140, uint32_t(3)); }); }); Value P15_99864 = ({ const Value t236142 = self; Value t236141 = get(t236142, NM(876), SITE(147443)); if (!truthy(t236141)) { t236141 = Q6_99863; set(t236142, NM(876), t236141, SITE(147444)); } t236141; });
(void)({ const Value t236143 = get(Q6_99863, NM(116), SITE(147445)); set(self, NM(116), t236143, SITE(147446)); t236143; });
(void)({ const Value t236149 = made(SHAPE(2299), {({ const Value t236144 = listed({Value(0.0), Value(1.0)}); ({ const Value t236145[] = {Value(function(w16821, "", 1, {P15_99864, Q6_99863, dt_99858}, 2))}; invoke(t236144, NM(16), SITE(147447), t236145, uint32_t(1)); }); }), ({ const Value t236146 = listed({Value(0.0), Value(1.0)}); ({ const Value t236147[] = {Value(function(w16822, "", 1, {P15_99864, Q6_99863, dt_99858}, 2))}; invoke(t236146, NM(16), SITE(147448), t236147, uint32_t(1)); }); }), ({ const Value t236148[] = {get(P15_99864, NM(550), SITE(147449)), get(Q6_99863, NM(550), SITE(147450)), Value(f16820(8.0, dt_99858))}; call(G.mix9_4541, undefined, t236148, uint32_t(3)); })}); set(self, NM(876), t236149, SITE(147451)); t236149; });
bool flee_99865 = less(pos_99859, Value((num(get(self, NM(103), SITE(147452))) - 1.9)), 1); double so_99866 = ((equal(what_99861, TX(2646)) || flee_99865) ? 2.75 : 1.5); double ss_99867 = Jmax(3.4, num(add(pos_99859, Value(2.9)))); Value mo_99868 = ({ const Value t236150[] = {Value((so_99866 - num(get(self, NM(171), SITE(147453))))), Value(((-1.5) * num(dt_99858))), Value(((flee_99865 ? 3.4 : 1.5) * num(dt_99858)))}; call(G.clamp12_4540, undefined, t236150, uint32_t(3)); }); Value ms_99869 = ({ const Value t236151[] = {Value((ss_99867 - num(get(self, NM(103), SITE(147454))))), Value(((-1.2) * num(dt_99858))), Value((1.8 * num(dt_99858)))}; call(G.clamp12_4540, undefined, t236151, uint32_t(3)); });
(void)({ const Value t236152 = self; const Value t236154 = get(t236152, NM(171), SITE(147455)); const Value t236155 = add(t236154, mo_99868); set(t236152, NM(171), t236155, SITE(147456)); t236155; });
(void)({ const Value t236156 = self; const Value t236158 = get(t236156, NM(103), SITE(147457)); const Value t236159 = add(t236158, ms_99869); set(t236156, NM(103), t236159, SITE(147458)); t236159; });
(void)({ const Value t236162 = (((std::fabs(num(mo_99868)) + std::fabs(num(ms_99869))) > (0.3 * num(dt_99858))) ? ({ Value t236161 = ({ const Value t236160 = get(self, NM(496), SITE(147459)); truthy(t236160) ? t236160 : Value(0.0); }); add(t236161, Value((num(dt_99858) * 8.5))); }) : Value(0.0)); set(self, NM(496), t236162, SITE(147460)); t236162; });
(void)({ const bool t236163 = (std::fabs(num(mo_99868)) > (0.3 * num(dt_99858))); set(self, NM(271), Value(t236163), SITE(147461)); t236163; });
return undefined;
}
// where 139363
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100023 = c[0]; 
Value f3_100024 = get(get(self, NM(2190), SITE(147729)), NM(123), SITE(147730)); double a2_100025 = (less(f3_100024, Value(0.0), 1) ? ({ double t236621 = G.ER_4587; (t236621 + G.OUT4_4589); }) : ({ double t236622 = G.EL_4586; (t236622 - G.OUT4_4589); }));
return Value((a2_100025 - (num(f3_100024) * num(({ const Value t236623 = self; ({ const Value t236624[] = {q2_100023}; invoke(t236623, NM(159), SITE(147731), t236624, uint32_t(1)); }); })))));
}
// ROW6 139506
Value w16856(const Call& c) { (void)c;     Value i_100045 = c[0]; 
return Value((2.63 - (num(i_100045) * 0.275)));
}
// function 140415
Value w16871(const Call& c) { (void)c;   const Value sc_100090 = c.fn->held_()[0]; const Value out10_100091 = c.fn->held_()[1];  Value X_100096 = c[0]; 
return ({ const Value t236768 = sc_100090; ({ const Value t236769[] = {X_100096, out10_100091}; invoke(t236768, NM(178), SITE(147850), t236769, uint32_t(2)); }); });
}
// a2 140961
double f16917(Value q2_100216, Value l_100213, Value X_100210, Value H7_100214) { 
return ({ Value t237119 = ({ const Value t237116 = l_100213; ({ const Value t237117[] = {X_100210, q2_100216}; invoke(t237116, NM(81), SITE(148156), t237117, uint32_t(2)); }); }); Jmin(num(t237119), num(({ Value t237118 = add(H7_100214, Value(5.0)); add(t237118, Value(((num(q2_100216) - 45.0) * 1.05))); }))); });
}
// unbridged 141082
Value w16935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100312 = c[0]; 
Value l_100313 = get(self, NM(1462), SITE(148276));
if (((!truthy(l_100313) || less(X_100312, get(l_100313, NM(60), SITE(148277)), 0)) || less(X_100312, get(l_100313, NM(129), SITE(148278)), 1))) {
{
double a2_100315 = (num(X_100312) - 400.0); Value b_100316 = add(X_100312, Value(1600.0));
(void)(l_100313 = ({ const Value t237302 = made(SHAPE(2310), {Value(a2_100315), b_100316, ({ const Value t237300 = get(self, NM(4), SITE(148279)); ({ const Value t237301[] = {Value((a2_100315 - 5200.0)), add(b_100316, Value(900.0)), TX(495)}; invoke(t237300, NM(100), SITE(148280), t237301, uint32_t(3)); }); })}); set(self, NM(1462), t237302, SITE(148281)); t237302; }));
}
}
double u_100314 = 1.0;
for (Walk t237303(get(l_100313, NM(117), SITE(148282))); t237303.next();) { Value q2_100317 = t237303.now();
(void)(u_100314 = ({ double t237306 = u_100314; Jmin(t237306, num(({ const Value t237304[] = {Value(({ double t237305 = (num(get(q2_100317, NM(103), SITE(148283))) - num(X_100312)); Jmax(t237305, (num(X_100312) - num(get(q2_100317, NM(101), SITE(148284))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t237304, uint32_t(3)); }))); }));
}
return Value(u_100314);
}
// F6 141465
Value f16980(Value c2_100679, double l_100680, double r__100681, double e_100682, double k_100674, double i_100671, Value n3_100672) { 
return made(SHAPE(654), {({ const Value t237980 = c2_100679; ({ const Value t237981[] = {Value(function(w16981, "", 1, {Value(k_100674)}, 2))}; invoke(t237980, NM(16), SITE(148786), t237981, uint32_t(1)); }); }), Value(0.8), Value(l_100680), Value(r__100681), Value(((num(add(Value((((i_100671 + 90000.0) * 64.0) + 40.0)), n3_100672)) * 2.0) + e_100682))});
}
// function 141616
Value w17008(const Call& c) { Globals& G = *now_; (void)c;   const Value y_100843 = c.fn->held_()[0]; const double u_100839 = num(c.fn->held_()[1]);  Value v_100844 = c[0]; Value k2_100845 = c[1]; 
return ({ const Value t238630[] = {v_100844, element(get(y_100843, NM(124), SITE(149415)), k2_100845), Value(u_100839)}; call(G.mix3_265, undefined, t238630, uint32_t(3)); });
}
// function 141817
Value w17054(const Call& c) { (void)c;   const Value X2_100996 = c.fn->held_()[0]; const Value r4_100997 = c.fn->held_()[1];  Value q2_101000 = c[0]; 
return Value((less(X2_100996, Value((num(get(q2_101000, NM(103), SITE(149505))) - num(r4_100997))), 1) && less(X2_100996, add(get(q2_101000, NM(101), SITE(149506)), r4_100997), 0)));
}
// col 142132
Value w17107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101265 = c[0]; Value out10_101266 = c[1]; 
Value c2_101267 = ({ const Value t239237 = get(self, NM(174), SITE(149923)); ({ const Value t239238[] = {s2_101265, Value(object())}; invoke(t239237, NM(81), SITE(149924), t239238, uint32_t(2)); }); }); Value q2_101268 = ({ const Value t239239 = get(self, NM(4), SITE(149925)); ({ const Value t239240[] = {s2_101265}; invoke(t239239, NM(497), SITE(149926), t239240, uint32_t(1)); }); }); Value st6_101269 = ({ const Value t239241 = get(out10_101266, NM(100), SITE(149927)); ({ const Value t239242[] = {Value(function(w17108, "", 1, {s2_101265}, 2))}; invoke(t239241, NM(208), SITE(149928), t239242, uint32_t(1)); }); });
return ({ Obj* t239243 = object(11); t239243->put(NM(103), s2_101265); copyInto(t239243, ({ const Value t239244 = get(self, NM(174), SITE(149929)); ({ const Value t239245[] = {s2_101265, Value(object())}; invoke(t239244, NM(1188), SITE(149930), t239245, uint32_t(2)); }); })); t239243->put(NM(7), Value(({ Value t239246 = get(c2_101267, NM(7), SITE(149931)); (num(t239246) - num(get(out10_101266, NM(7), SITE(149932)))); }))); t239243->put(NM(8), Value(({ Value t239247 = get(c2_101267, NM(8), SITE(149933)); (num(t239247) - num(get(out10_101266, NM(8), SITE(149934)))); }))); t239243->put(NM(493), Value(({ Value t239248 = get(c2_101267, NM(493), SITE(149935)); (num(t239248) - num(get(out10_101266, NM(493), SITE(149936)))); }))); t239243->put(NM(186), Value(std::cos(num(get(c2_101267, NM(60), SITE(149937)))))); t239243->put(NM(126), Value(std::sin(num(get(c2_101267, NM(60), SITE(149938)))))); t239243->put(NM(542), get(c2_101267, NM(8), SITE(149939))); t239243->put(NM(1784), Value((num(({ const Value t239249[] = {q2_101268}; call(G.farOf_299, undefined, t239249, uint32_t(1)); })) - 30.0))); t239243->put(NM(1785), ({ double t239254 = (30.0 - num(({ const Value t239250[] = {q2_101268}; call(G.nearOf_298, undefined, t239250, uint32_t(1)); }))); add(Value(t239254), (truthy(st6_101269) ? ({ const Value t239251 = self; ({ const Value t239252[] = {st6_101269, s2_101265, Value((30.0 - num(({ const Value t239253[] = {q2_101268}; call(G.nearOf_298, undefined, t239253, uint32_t(1)); }))))}; invoke(t239251, NM(1525), SITE(149940), t239252, uint32_t(3)); }); }) : Value(0.0))); })); t239243->put(NM(1788), Value((30.0 - num(({ const Value t239255[] = {q2_101268}; call(G.nearOf_298, undefined, t239255, uint32_t(1)); }))))); Value{t239243}; });
}
// S44 142183
Value f17127(double h0_101339, double h1_101340, Value col_101341, double off3_101342, double off1_101343, Value L5_101271, Value A3_101336, Value B14_101337, Value C7_101280, Value at19_101272, Value o_101313, Value side8_101292, Box* gb_101308, Value g_101306, Box* ga_101307, Value to2_101309) { if (missing(off3_101342)) off3_101342 = 0.0; if (missing(off1_101343)) off1_101343 = off3_101342; 
return ({ const Value t239420 = L5_101271; ({ const Value t239421[] = {f17124(A3_101336, off3_101342, Value(h0_101339), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(B14_101337, off3_101342, Value(h0_101339), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(B14_101337, off1_101343, Value(h1_101340), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(A3_101336, off1_101343, Value(h1_101340), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), col_101341, Value(3.0)}; invoke(t239420, NM(1749), SITE(150079), t239421, uint32_t(6)); }); });
}
// function 142681
Value w17197(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0]; const bool sight_101740 = truthy(c.fn->held_()[1]); const Value q2_101735 = c.fn->held_()[2]; const Value ground8_101738 = c.fn->held_()[3]; const Value Q6_101739 = c.fn->held_()[4];  Value K2_101806 = c[0]; 
if (!truthy(get(i_101712, NM(212), SITE(151283)))) {
{
if (sight_101740) { (void)({ const Value t240498 = K2_101806; ({ const Value t240499[] = {q2_101735}; invoke(t240498, NM(1143), SITE(151284), t240499, uint32_t(1)); }); });
 } else { if (truthy(get(i_101712, NM(3506), SITE(151285)))) { (void)({ const Value t240500 = K2_101806; ({ const Value t240501[] = {q2_101735}; invoke(t240500, NM(1597), SITE(151286), t240501, uint32_t(1)); }); });
 } else { (void)({ const Value t240502 = K2_101806; ({ const Value t240503[] = {q2_101735}; invoke(t240502, NM(1481), SITE(151287), t240503, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t240504 = ground8_101738; set(get(K2_101806, NM(104), SITE(151288)), NM(702), t240504, SITE(151289)); t240504; });
{ Finally fin_240505([&] {
(void)({ Value t240507 = get(K2_101806, NM(104), SITE(151290)); ({ const Value t240506 = ({ 0.0; undefined; }); set(t240507, NM(702), t240506, SITE(151291)); t240506; }); });
});
{
if (sight_101740) { (void)({ const Value t240508 = K2_101806; ({ const Value t240509[] = {q2_101735}; invoke(t240508, NM(1143), SITE(151292), t240509, uint32_t(1)); }); });
 } else { if (truthy(get(i_101712, NM(3506), SITE(151293)))) { (void)({ const Value t240510 = K2_101806; ({ const Value t240511[] = {Q6_101739}; invoke(t240510, NM(1597), SITE(151294), t240511, uint32_t(1)); }); });
 } else { (void)({ const Value t240512 = K2_101806; ({ const Value t240513[] = {Q6_101739}; invoke(t240512, NM(1481), SITE(151295), t240513, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// beside 142823
Value w17203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101868 = c[0]; Value out10_101869 = c[1]; Value ground8_101870 = c[2]; 
Value c2_101871 = get(i_101868, NM(1820), SITE(151423)); Value q2_101872 = get(i_101868, NM(806), SITE(151424)); Value n3_101873 = ({ const Value t240581[] = {Value(std::ceil((({ Value t240582 = get(c2_101871, NM(322), SITE(151425)); (num(t240582) - num(get(c2_101871, NM(321), SITE(151426)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_264, undefined, t240581, uint32_t(3)); }); Value V5_101874 = Value(array()); Value at19_101875 = Value(function(w17204, "at19", 1, {n3_101873, c2_101871, i_101868, out10_101869, q2_101872, ground8_101870, self}, 2));
Value a2_101876 = ({ const Value t240583[] = {Value(0.0)}; call(at19_101875, undefined, t240583, uint32_t(1)); });
{ double e_101885 = 1.0;
for (; less(Value(e_101885), n3_101873, 2); (e_101885 = (e_101885 + 1.0))) {
{
Value b_101886 = ({ const Value t240585[] = {Value(e_101885)}; call(at19_101875, undefined, t240585, uint32_t(1)); });
(void)({ const Value t240586 = V5_101874; ({ const Value t240587[] = {element(a2_101876, 0.0), ({ Value t240588 = element(a2_101876, 1.0); add(t240588, get(c2_101871, NM(368), SITE(151427))); }), element(a2_101876, 2.0), element(a2_101876, 3.0), Value(1.0), element(b_101886, 0.0), ({ Value t240589 = element(b_101886, 1.0); add(t240589, get(c2_101871, NM(368), SITE(151428))); }), element(b_101886, 2.0), element(b_101886, 3.0), Value(1.0), element(b_101886, 0.0), ({ Value t240590 = element(b_101886, 1.0); add(t240590, get(c2_101871, NM(369), SITE(151429))); }), element(b_101886, 2.0), element(b_101886, 3.0), Value(0.0), element(a2_101876, 0.0), ({ Value t240591 = element(a2_101876, 1.0); add(t240591, get(c2_101871, NM(368), SITE(151430))); }), element(a2_101876, 2.0), element(a2_101876, 3.0), Value(1.0), element(b_101886, 0.0), ({ Value t240592 = element(b_101886, 1.0); add(t240592, get(c2_101871, NM(369), SITE(151431))); }), element(b_101886, 2.0), element(b_101886, 3.0), Value(0.0), element(a2_101876, 0.0), ({ Value t240593 = element(a2_101876, 1.0); add(t240593, get(c2_101871, NM(369), SITE(151432))); }), element(a2_101876, 2.0), element(a2_101876, 3.0), Value(0.0)}; invoke(t240586, NM(2), SITE(151433), t240587, uint32_t(30)); }); });
(void)(a2_101876 = b_101886);
}
} }
(void)({ const Value t240597 = ({ const Value t240594 = get(self, NM(522), SITE(151434)); ({ const Value t240595[] = {TX(2617), ({ const Value t240596[] = {V5_101874}; construct(global(NM(205), SITE(151435)), t240596, uint32_t(1)); })}; invoke(t240594, NM(1889), SITE(151436), t240595, uint32_t(2)); }); }); set(i_101868, NM(302), t240597, SITE(151437)); t240597; });
return undefined;
}
// u 142919
double f17221(Value m3_102043, Value c2_102023) { 
return ({ double t240838 = (num(m3_102043) - num(get(c2_102023, NM(321), SITE(151663)))); (t240838 / ({ Value t240837 = get(c2_102023, NM(322), SITE(151664)); (num(t240837) - num(get(c2_102023, NM(321), SITE(151665)))); })); });
}
Value w17221(const Call& c) { (void)c; const Value c2_102023 = c.fn->held_()[0]; return Value(f17221(c[0], c2_102023)); }
// place 143098
Value w17248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102254 = c[0]; 
Value g_102255 = ({ const Value t241139 = get(self, NM(3389), SITE(151914)); ({ const Value t241140[] = {i_102254, Value(4.6)}; invoke(t241139, NM(1613), SITE(151915), t241140, uint32_t(2)); }); }); Value d_102256 = ({ Value t241141 = G.OVER3_4711; element(t241141, get(g_102255, NM(478), SITE(151916))); });
if (equal(d_102256, ({ 0.0; undefined; }))) {
return g_102255;
}
Value w_102257 = get(get(self, NM(268), SITE(151917)), NM(4), SITE(151918)); const Value t241144 = listOf(({ const Value t241142 = w_102257; ({ const Value t241143[] = {get(g_102255, NM(103), SITE(151919))}; invoke(t241142, NM(684), SITE(151920), t241143, uint32_t(1)); }); })); Value a2_102258 = element(t241144, 0.0); Value b_102259 = element(t241144, 1.0); Value R6_102260 = get(get(w_102257, NM(104), SITE(151921)), NM(675), SITE(151922));
if (!truthy(({ const Value t241145 = get(element(R6_102260, a2_102258), NM(701), SITE(151923)); truthy(t241145) ? t241145 : get(element(R6_102260, b_102259), NM(701), SITE(151924)); }))) {
return g_102255;
}
Value B14_102261 = ({ const Value t241146[] = {w_102257, get(g_102255, NM(103), SITE(151925))}; call(G.far3_1205, undefined, t241146, uint32_t(2)); }); Value r4_102262 = ({ const Value t241147[] = {get(g_102255, NM(492), SITE(151926)), Value(6.0), Value(0.0)}; call(G.hash_268, undefined, t241147, uint32_t(3)); }); Value z_102263 = (equal(get(g_102255, NM(478), SITE(151929)), TX(12363)) ? Value(Jmin(470.0, (num(B14_102261) * (0.5 + (0.14 * num(r4_102262)))))) : (equal(get(g_102255, NM(478), SITE(151928)), TX(12383)) ? ({ const Value t241148[] = {Value((150.0 + (230.0 * num(r4_102262)))), Value(150.0), Value(Jmax(150.0, (num(B14_102261) - 60.0)))}; call(G.clamp4_264, undefined, t241148, uint32_t(3)); }) : (equal(get(g_102255, NM(478), SITE(151927)), TX(12366)) ? Value(Jmax(300.0, num(add(B14_102261, Value(26.0))))) : add(B14_102261, d_102256))));
return (truthy(({ const bool t241151 = less(z_102263, Value(128.0), 0); t241151 ? Value(t241151) : ({ const Value t241150 = d_102256; !truthy(t241150) ? t241150 : Value(less(z_102263, Value(210.0), 0)); }); })) ? g_102255 : ({ Obj* t241149 = object(3); copyInto(t241149, g_102255); t241149->put(NM(493), z_102263); t241149->put(NM(1746), Value(1.0)); Value{t241149}; }));
}
// plate 143782
Value w17316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102578 = c[0]; Value y_102579 = c[1]; Value w_102580 = c[2]; Value h4_102581 = c[3]; 
Value d_102582 = glue({TX(89), Value((num(x_102578) - (num(w_102580) / 2.0))), TX(1), Value((num(y_102579) - (num(h4_102581) / 2.0))), TX(2725), w_102580, TX(2726), h4_102581, TX(2725), Value((-num(w_102580))), TX(91)});
(void)({ const Value t242175 = self; ({ const Value t242176[] = {d_102582, TX(2611)}; invoke(t242175, NM(116), SITE(152994), t242176, uint32_t(2)); }); });
(void)({ const Value t242177 = self; ({ const Value t242178[] = {d_102582, Value(0.5), TX(70), Value(0.7)}; invoke(t242177, NM(117), SITE(152995), t242178, uint32_t(4)); }); });
return undefined;
}
// function 145156
Value w17368(const Call& c) { (void)c;   const Value s2_102761 = c.fn->held_()[0];  Value v_102763 = c[0]; 
return Value((num(v_102763) * num(s2_102761)));
}
// waits 146264
Value w17510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103327 = c[0]; Value ms_103328 = c[1]; 
if (less(ms_103328, Value(40.0), 0)) {
(void)({ const bool t243766 = false; set(self, NM(2310), Value(t243766), SITE(154355)); t243766; });
}
if (truthy(({ const bool t243767 = less(ms_103328, Value(3000.0), 1); t243767 ? Value(t243767) : get(self, NM(2310), SITE(154356)); }))) {
return Value(false);
}
Value t_103329 = get(({ const Value t243768 = get(self, NM(4), SITE(154357)); ({ const Value t243769[] = {s2_103327}; invoke(t243768, NM(480), SITE(154358), t243769, uint32_t(1)); }); }), NM(176), SITE(154359));
if ((!truthy(({ const Value t243770[] = {get(self, NM(4), SITE(154360)), s2_103327}; call(G.domeAt_3607, undefined, t243770, uint32_t(2)); })) && !truthy(({ Value t243772; t243772 = ({ const Value t243774 = ({ const Value t243773 = t_103329; if (t243773.none()) goto L243771; get(t243773, NM(102), SITE(154361)); }); ({ const Value t243775[] = {Value(function(w17511, "", 1, {s2_103327}, 2))}; invoke(t243774, NM(73), SITE(154362), t243775, uint32_t(1)); }); }); L243771: t243772; })))) {
return Value(false);
}
for (Walk t243776(({ const Value t243777 = get(get(get(self, NM(1502), SITE(154363)), NM(173), SITE(154364)), NM(450), SITE(154365)); invoke(t243777, NM(1411), SITE(154366), nullptr, uint32_t(0)); })); t243776.next();) { Value q2_103331 = t243776.now();
if (truthy(({ const bool t243781 = (less(add(get(q2_103331, NM(103), SITE(154367)), Value(100.0)), s2_103327, 1) && ({ Value t243778 = get(q2_103331, NM(103), SITE(154368)); less(t243778, add(s2_103327, Value(300.0)), 0); })); !t243781 ? Value(t243781) : ({ const Value t243779 = get(q2_103331, NM(663), SITE(154369)); ({ const Value t243780[] = {Value(function(w17512, "", 1, {}, 2))}; invoke(t243779, NM(73), SITE(154370), t243780, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t243782 = true; set(self, NM(2310), Value(t243782), SITE(154371)); t243782; });
return Value(false);
}
}
}
return Value(true);
}
// stands2 147670
Value w17588(const Call& c) { (void)c;     Value o_103890 = c[0]; Value H7_103891 = c[1]; 
return (truthy(get(o_103890, NM(1510), SITE(155518))) ? listed({made(SHAPE(2399), {get(o_103890, NM(103), SITE(155510)), ({ const Value t245208[] = {get(o_103890, NM(103), SITE(155511))}; call(H7_103891, undefined, t245208, uint32_t(1)); }), Value(std::atan((({ Value t245211 = ({ const Value t245209[] = {add(get(o_103890, NM(103), SITE(155512)), Value(1.0))}; call(H7_103891, undefined, t245209, uint32_t(1)); }); (num(t245211) - num(({ const Value t245210[] = {Value((num(get(o_103890, NM(103), SITE(155513))) - 1.0))}; call(H7_103891, undefined, t245210, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t245213 = get(o_103890, NM(152), SITE(155514)); Value t245214 = get(o_103890, NM(148), SITE(155515)); Value t245215 = get(o_103890, NM(103), SITE(155516)); f854(t245213, t245214, t245215, ({ const Value t245212 = get(o_103890, NM(370), SITE(155517)); truthy(t245212) ? t245212 : Value(1.0); }), H7_103891); }));
}
// lay4 148239
Value w17645(const Call& c) { Globals& G = *now_; (void)c;     Value R6_104261 = c[0]; Value a2_104262 = c[1]; Value d_104263 = c[2]; 
double i_104264 = 0.0;
while ((({ double t246195 = i_104264; (t246195 < (num(lengthOf(G.AT3_4915, SITE(156444))) - 2.0)); }) && less(({ Value t246196 = G.AT3_4915; element(t246196, (i_104264 + 1.0)); }), d_104263, 0))) {
(i_104264 = (i_104264 + 1.0));
}
Value u_104265 = ({ const Value t246197[] = {Value(({ double t246202 = (num(d_104263) - num(({ Value t246198 = G.AT3_4915; element(t246198, i_104264); }))); (t246202 / ({ Value t246201 = ({ Value t246199 = G.AT3_4915; element(t246199, (i_104264 + 1.0)); }); (num(t246201) - num(({ Value t246200 = G.AT3_4915; element(t246200, i_104264); }))); })); }))}; call(G.clamp4_264, undefined, t246197, uint32_t(1)); });
return ({ const Value t246203[] = {element(a2_104262, i_104264), element(a2_104262, (i_104264 + 1.0)), u_104265}; call(G.mix3_265, undefined, t246203, uint32_t(3)); });
}
// edge7 148246
Value f17648(Value side8_104276, Value R6_104267) { 
return (less(side8_104276, Value(0.0), 1) ? element(get(R6_104267, NM(474), SITE(156501)), 0.0) : element(get(R6_104267, NM(474), SITE(156502)), 1.0));
}
// function 149027
Value w17707(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104513 = c.fn->held_()[0]; const Value L5_104514 = c.fn->held_()[1];   
return ({ const Value t247475 = get(self, NM(1186), SITE(157571)); ({ const Value t247476[] = {self, K2_104513, L5_104514}; invoke(t247475, NM(1187), SITE(157572), t247476, uint32_t(3)); }); });
}
// spray 151438
Value w17929(const Call& c) { Globals& G = *now_; (void)c;     Value o_105948 = c[0]; Value u_105949 = c[1]; 
(void)({ const Value t250423[] = {o_105948, Value((G.STAND2_5034 - 0.1)), Value(9.0), Value(8.0), TX(1375), TX(1127)}; call(G.pose3_5050, undefined, t250423, uint32_t(6)); });
(void)({ const double t250424 = 0.24; put(o_105948, Value(3.0), Value(t250424)); t250424; });
(void)({ const double t250425 = (-0.26); put(o_105948, Value(6.0), Value(t250425)); t250425; });
(void)({ const double t250426 = ((-18.0) * G.D6_5011); put(o_105948, Value(8.0), Value(t250426)); t250426; });
(void)({ const double t250427 = (G.AN_5030 + 0.05); put(o_105948, Value(7.0), Value(t250427)); t250427; });
(void)({ const Value t250428 = o_105948; const Value t250429 = Value(11.0); const Value t250430 = element(t250428, t250429); const Value t250431 = add(t250430, Value((0.05 * std::sin((num(u_105949) * 2.7))))); put(t250428, t250429, t250431); t250431; });
(void)({ const Value t250432 = o_105948; const Value t250433 = Value(12.0); const Value t250434 = element(t250432, t250433); const Value t250435 = add(t250434, Value((0.06 * std::sin((num(u_105949) * 3.9))))); put(t250432, t250433, t250435); t250435; });
return undefined;
}
// helmOff 151463
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value o_105956 = c[0]; Value u_105957 = c[1]; Value d_105958 = c[2]; 
Value s2_105959 = ({ const Value t250464[] = {Value(((num(u_105957) / num(d_105958)) * 2.0))}; call(G.ease10_5017, undefined, t250464, uint32_t(1)); }); Value e_105960 = ({ const Value t250465[] = {Value((((num(u_105957) / num(d_105958)) * 2.0) - 1.0))}; call(G.ease10_5017, undefined, t250465, uint32_t(1)); });
(void)({ const Value t250466[] = {o_105956, Value(G.STAND2_5034), Value((4.0 * (1.0 - num(e_105960)))), Value(({ double t250467 = (12.0 * num(s2_105959)); (t250467 * (1.0 - num(e_105960))); })), TX(60), TX(60)}; call(G.pose3_5050, undefined, t250466, uint32_t(6)); });
{ double h4_105961 = 9.0;
for (; (h4_105961 < 13.0); (void)(h4_105961 = (h4_105961 + 2.0))) {
{
(void)({ double t250471 = h4_105961; ({ const Value t250470 = ({ const Value t250469[] = {element(o_105956, h4_105961), Value(0.24), e_105960}; call(G.mix12_5016, undefined, t250469, uint32_t(3)); }); put(o_105956, Value(t250471), t250470); t250470; }); });
(void)({ double t250475 = (h4_105961 + 1.0); ({ const Value t250474 = ({ const Value t250472[] = {({ Value t250473 = element(o_105956, (h4_105961 + 1.0)); add(t250473, Value((0.08 * num(s2_105959)))); }), Value((-0.3)), e_105960}; call(G.mix12_5016, undefined, t250472, uint32_t(3)); }); put(o_105956, Value(t250475), t250474); t250474; }); });
}
} }
return undefined;
}
// fy 151686
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value y_106029 = c[0]; 
return Value(({ double t250695 = G.Fy_5059; (t250695 - (num(y_106029) * num(G.Fk_5060))); }));
}
// under 154660
Value w18137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107437 = c[0]; Value t_107438 = c[1]; Value r4_107439 = c[2]; Value b_107440 = c[3]; 
return ({ const Value t254851 = get(self, NM(2630), SITE(163883)); !truthy(t254851) ? t254851 : ({ const Value t254849 = ({ Arr* t254846 = array(2); spread(t254846, ({ const Value t254847 = get(get(self, NM(1573), SITE(163884)), NM(1022), SITE(163885)); truthy(t254847) ? t254847 : Value(array()); })); spread(t254846, ({ const Value t254848 = get(get(self, NM(1573), SITE(163886)), NM(3712), SITE(163887)); truthy(t254848) ? t254848 : Value(array()); })); Value{t254846}; }); ({ const Value t254850[] = {Value(function(w18138, "", 1, {l_107437, r4_107439, t_107438, b_107440}, 2))}; invoke(t254849, NM(73), SITE(163888), t254850, uint32_t(1)); }); }); });
}
// function 155960
Value w18271(const Call& c) { (void)c;   Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_107972 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_107971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end2_107984 = c.fn->held_()[3];  Value e_108006 = c[0]; 
if (({ Value t256810 = get(e_108006, NM(2564), SITE(165881)); !equal(t256810, id_107967->v); })) {
return undefined;
}
if ((({ Value t256811 = get(e_108006, NM(2673), SITE(165882)); (num(t256811) - num(last4_107972->v)); }) > 90.0)) {
(void)(vx_107971->v = Value(0.0));
}
(void)({ const Value t256812[] = {Value(true)}; call(end2_107984, undefined, t256812, uint32_t(1)); });
return undefined;
}
// frame 156168
Value w18307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t257226; t257226 = ({ const Value t257227 = get(self, NM(747), SITE(166338)); if (t257227.none()) goto L257225; ({ const Value t257228[] = {null}; invoke(t257227, NM(451), SITE(166339), t257228, uint32_t(1)); }); }); L257225: t257226; });
return undefined;
}
// coatText 156375
Value w18323(const Call& c) { (void)c;     Value v_108146 = c[0]; 
return (equal(Value(kindOf(v_108146)), TX(523)) ? (truthy(({ const Value t257283 = v_108146; ({ const Value t257284[] = {TX(1788)}; invoke(t257283, NM(201), SITE(166379), t257284, uint32_t(1)); }); })) ? ({ const Value t257281 = v_108146; ({ const Value t257282[] = {Value(1.0)}; invoke(t257281, NM(74), SITE(166378), t257282, uint32_t(1)); }); }) : v_108146) : Value(toStr(({ const Value t257285 = v_108146; truthy(t257285) ? t257285 : Value(0.0); }))));
}
// hasPace 157235
Value w18384(const Call& c) { Globals& G = *now_; (void)c;     Value i_108395 = c[0]; 
return Value((!!truthy(element(G.PACE5_5223, i_108395)) && !!truthy(({ const Value t258110[] = {i_108395}; call(G.carOf_5244, undefined, t258110, uint32_t(1)); }))));
}
// start 159190
Value w18562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109128 = c[0]; 
if (((less(get(self, NM(3984), SITE(169609)), Value(0.5), 1) && !truthy(get(p_109128, NM(3998), SITE(169610)))) && less(get(p_109128, NM(4009), SITE(169611)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2366), SITE(169612)), Value(0.5), 1) && less(get(p_109128, NM(4009), SITE(169613)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t260537 = equal(get(p_109128, NM(4009), SITE(169614)), Value(0.0)); !t260537 ? Value(t260537) : lengthOf(get(self, NM(1474), SITE(169615)), SITE(169616)); }))) {
return undefined;
}
if (truthy(({ const Value t260544 = ({ const Value t260541 = ({ const Value t260538 = get(get(self, NM(219), SITE(169617)), NM(1318), SITE(169618)); !truthy(t260538) ? t260538 : Value(!truthy(get(get(self, NM(219), SITE(169619)), NM(2059), SITE(169620)))); }); !truthy(t260541) ? t260541 : Value(!truthy(({ const Value t260539 = G.SAD_5312; ({ const Value t260540[] = {get(get(p_109128, NM(186), SITE(169621)), NM(2328), SITE(169622))}; invoke(t260539, NM(84), SITE(169623), t260540, uint32_t(1)); }); }))); }); !truthy(t260544) ? t260544 : Value(!truthy(({ const Value t260542 = listed({TX(14409), TX(14411)}); ({ const Value t260543[] = {get(get(p_109128, NM(186), SITE(169624)), NM(2328), SITE(169625))}; invoke(t260542, NM(443), SITE(169626), t260543, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t260548 = ({ const Value t260545 = get(get(p_109128, NM(186), SITE(169627)), NM(425), SITE(169628)); !truthy(t260545) ? t260545 : Value(less(get(p_109128, NM(4009), SITE(169629)), Value(3.0), 0)); }); !truthy(t260548) ? t260548 : ({ const Value t260546 = self; ({ const Value t260547[] = {get(p_109128, NM(186), SITE(169630))}; invoke(t260546, NM(4023), SITE(169631), t260547, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t260552 = ({ const Value t260550 = ({ const Value t260549 = get(self, NM(4024), SITE(169632)); truthy(t260549) ? t260549 : Value(array()); }); ({ const Value t260551[] = {Value(function(w18563, "", 1, {self}, 2))}; invoke(t260550, NM(70), SITE(169633), t260551, uint32_t(1)); }); }); set(self, NM(4024), t260552, SITE(169634)); t260552; });
if ((less(get(p_109128, NM(4009), SITE(169635)), Value(2.0), 0) && ({ Value t260554 = lengthOf(get(self, NM(4024), SITE(169636)), SITE(169637)); less(t260554, ({ Value t260553 = listed({Value(9.0), Value(13.0)}); element(t260553, get(p_109128, NM(4009), SITE(169638))); }), 3); }))) {
return undefined;
}
Value many4_109129 = element(({ Value t260555 = G.KIND14_5310; element(t260555, get(get(p_109128, NM(186), SITE(169639)), NM(2328), SITE(169640))); }), 3.0); Value out10_109130 = Value(array()); bool shock_109131 = less(get(p_109128, NM(4009), SITE(169641)), Value(2.0), 1); Value young2_109132 = Value(function(w18564, "young2", 1, {Value(shock_109131), self}, 2)); Value same_109133 = ({ const Value t260558 = ({ const Value t260556 = get(self, NM(1474), SITE(169642)); ({ const Value t260557[] = {Value(function(w18565, "", 1, {many4_109129}, 2))}; invoke(t260556, NM(70), SITE(169643), t260557, uint32_t(1)); }); }); ({ const Value t260559[] = {Value(function(w18566, "", 2, {}, 2))}; invoke(t260558, NM(78), SITE(169644), t260559, uint32_t(1)); }); });
if (truthy(many4_109129)) {
for (Walk t260560(same_109133); t260560.next();) { Value v2_109140 = t260560.now();
{
if (({ Value t260565 = ({ const Value t260561 = G.SAD_5312; ({ const Value t260562[] = {get(v2_109140, NM(2328), SITE(169645))}; invoke(t260561, NM(84), SITE(169646), t260562, uint32_t(1)); }); }); !equal(t260565, ({ const Value t260563 = G.SAD_5312; ({ const Value t260564[] = {get(get(p_109128, NM(186), SITE(169647)), NM(2328), SITE(169648))}; invoke(t260563, NM(84), SITE(169649), t260564, uint32_t(1)); }); })); })) {
(void)({ const Value t260566 = out10_109130; ({ const Value t260567[] = {listed({v2_109140, Value(0.6)})}; invoke(t260566, NM(2), SITE(169650), t260567, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_109128, NM(1963), SITE(169651))) && ({ Value t260568 = get(v2_109140, NM(4009), SITE(169652)); less(t260568, get(p_109128, NM(4009), SITE(169653)), 0); }))) {
(void)({ const Value t260569 = out10_109130; ({ const Value t260570[] = {listed({v2_109140, Value((({ Value t260571 = get(v2_109140, NM(2328), SITE(169654)); equal(t260571, get(get(p_109128, NM(186), SITE(169655)), NM(2328), SITE(169656))); }) ? 0.95 : 0.7))})}; invoke(t260569, NM(2), SITE(169657), t260570, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t260573 = ({ Value t260572 = lengthOf(same_109133, SITE(169658)); (num(t260572) - num(lengthOf(out10_109130, SITE(169659)))); }); (t260573 >= (truthy(many4_109129) ? 3.0 : 2.0)); })) {
{
Value v2_109141 = ({ const Value t260574 = same_109133; ({ const Value t260575[] = {Value(function(w18567, "", 1, {out10_109130}, 2))}; invoke(t260574, NM(208), SITE(169660), t260575, uint32_t(1)); }); });
if (({ Value t260576 = get(v2_109141, NM(4009), SITE(169661)); less(t260576, get(p_109128, NM(4009), SITE(169662)), 1); })) {
return undefined;
}
(void)({ const Value t260577 = out10_109130; ({ const Value t260578[] = {listed({v2_109141, Value(0.5)})}; invoke(t260577, NM(2), SITE(169663), t260578, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t260579 = out10_109130; ({ const Value t260580[] = {Value(function(w18569, "", 1, {young2_109132}, 2))}; invoke(t260579, NM(73), SITE(169664), t260580, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t260583 = get(p_109128, NM(1963), SITE(169665)); truthy(t260583) ? t260583 : Value(less(({ const Value t260582 = add(({ const Value t260581 = get(p_109128, NM(1764), SITE(169666)); truthy(t260581) ? t260581 : Value(0.0); }), Value(1.0)); set(p_109128, NM(1764), t260582, SITE(169667)); t260582; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t260584 = add(get(self, NM(174), SITE(169668)), Value(0.7)); set(p_109128, NM(81), t260584, SITE(169669)); t260584; });
(void)({ const Value t260585 = get(self, NM(142), SITE(169670)); ({ const Value t260586[] = {p_109128}; invoke(t260585, NM(2), SITE(169671), t260586, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t260587(out10_109130); t260587.next();) { const Value t260588 = listOf(t260587.now()); Value v2_109145 = element(t260588, 0.0); Value f3_109146 = element(t260588, 1.0);
(void)({ const Value t260589 = self; ({ const Value t260590[] = {v2_109145, f3_109146}; invoke(t260589, NM(1122), SITE(169672), t260590, uint32_t(2)); }); });
}
Value v_109134 = made(SHAPE(2576), {get(get(p_109128, NM(186), SITE(169673)), NM(80), SITE(169674)), get(get(p_109128, NM(186), SITE(169675)), NM(2328), SITE(169676)), get(p_109128, NM(4009), SITE(169677)), many4_109129, get(self, NM(174), SITE(169678)), ({ Value t260593 = get(self, NM(174), SITE(169679)); add(t260593, Value(({ double t260592 = ({ Value t260591 = get(get(p_109128, NM(186), SITE(169680)), NM(85), SITE(169681)); (num(t260591) / num(get(p_109128, NM(1715), SITE(169682)))); }); Jmin(t260592, num(get(p_109128, NM(1123), SITE(169683)))); }))); }), p_109128});
(void)({ const Value t260594 = get(self, NM(1474), SITE(169684)); ({ const Value t260595[] = {v_109134}; invoke(t260594, NM(2), SITE(169685), t260595, uint32_t(1)); }); });
(void)({ const Value t260596 = get(self, NM(4024), SITE(169686)); ({ const Value t260597[] = {get(self, NM(174), SITE(169687))}; invoke(t260596, NM(2), SITE(169688), t260597, uint32_t(1)); }); });
(void)({ Value t260599 = get(self, NM(3981), SITE(169690)); Value t260600 = get(v_109134, NM(80), SITE(169691)); ({ const Value t260598 = get(self, NM(174), SITE(169689)); put(t260599, t260600, t260598); t260598; }); });
if (truthy(get(get(p_109128, NM(186), SITE(169692)), NM(425), SITE(169693)))) {
{
(void)({ const Value t260601 = get(self, NM(3982), SITE(169694)); ({ const Value t260602[] = {get(self, NM(174), SITE(169695))}; invoke(t260601, NM(2), SITE(169696), t260602, uint32_t(1)); }); });
(void)({ Value t260604 = get(self, NM(2238), SITE(169698)); Value t260605 = get(get(p_109128, NM(186), SITE(169699)), NM(1173), SITE(169700)); ({ const Value t260603 = get(self, NM(174), SITE(169697)); put(t260604, t260605, t260603); t260603; }); });
}
}
(void)({ Value t260607; t260607 = ({ const Value t260608 = self; const Value t260609 = get(t260608, NM(2089), SITE(169701)); if (t260609.none()) goto L260606; ({ const Value t260610[] = {made(SHAPE(2577), {get(self, NM(174), SITE(169702)), get(self, NM(617), SITE(169703)), get(v_109134, NM(80), SITE(169704)), get(v_109134, NM(2328), SITE(169705)), get(v_109134, NM(4009), SITE(169706)), get(get(p_109128, NM(186), SITE(169707)), NM(111), SITE(169708)), get(get(p_109128, NM(186), SITE(169709)), NM(110), SITE(169710)), Value(({ Value t260611 = get(v_109134, NM(428), SITE(169711)); (num(t260611) - num(get(v_109134, NM(123), SITE(169712)))); })), get(p_109128, NM(1114), SITE(169713)), get(self, NM(2861), SITE(169714)), get(self, NM(3984), SITE(169715)), get(self, NM(2366), SITE(169716)), get(p_109128, NM(1963), SITE(169717)), get(get(p_109128, NM(186), SITE(169718)), NM(425), SITE(169719)), get(get(p_109128, NM(186), SITE(169720)), NM(1173), SITE(169721)), get(p_109128, NM(971), SITE(169722)), get(p_109128, NM(57), SITE(169723))})}; call(t260609, t260608, t260610, uint32_t(1)); }); }); L260606: t260607; });
(void)({ const Value t260612 = self; ({ const Value t260613[] = {v_109134}; invoke(t260612, NM(2345), SITE(169724), t260613, uint32_t(1)); }); });
return undefined;
}
// function 159196
Value w18563(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109135 = c[0]; 
return Value(((num(get(self, NM(174), SITE(169725))) - num(t_109135)) < 60.0));
}
// function 159579
Value w18639(const Call& c) { (void)c;     Value e_109308 = c[0]; 
return Value((({ double t261343 = ({ double t261340 = ({ Value t261337 = ({ const Value t261333 = e_109308; ({ const Value t261334[] = {TX(179), TX(265), TX(14434)}; invoke(t261333, NM(81), SITE(170330), t261334, uint32_t(3)); }); }); (num(t261337) * (truthy(({ const Value t261335 = e_109308; ({ const Value t261336[] = {TX(600)}; invoke(t261335, NM(81), SITE(170331), t261336, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261340 * num(({ const Value t261338 = e_109308; ({ const Value t261339[] = {Value(6.0), Value(14.0)}; invoke(t261338, NM(651), SITE(170332), t261339, uint32_t(2)); }); }))); }); (t261343 * num(({ const Value t261341 = e_109308; ({ const Value t261342[] = {Value(55.0), Value(230.0)}; invoke(t261341, NM(678), SITE(170333), t261342, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159661
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value e_109384 = c[0]; 
return Value((({ Value t261846 = ({ const Value t261843[] = {e_109384, TX(13265), TX(14460), TX(12671), TX(600), TX(14461), TX(11741)}; call(G.at16_5326, undefined, t261843, uint32_t(7)); }); (num(t261846) * num(({ const Value t261844 = e_109384; ({ const Value t261845[] = {Value((-1.0)), Value(4.0)}; invoke(t261844, NM(651), SITE(170580), t261845, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159719
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value e_109438 = c[0]; 
return Value((({ Value t262301 = ({ const Value t262298[] = {e_109438, TX(14457), TX(13264), TX(2100), TX(14459), TX(12671)}; call(G.at16_5326, undefined, t262298, uint32_t(6)); }); (num(t262301) * num(({ Value t262300 = ({ Value t262299 = get(e_109438, NM(576), SITE(170772)); add(t262299, get(e_109438, NM(426), SITE(170773))); }); add(t262300, Value((0.5 * num(get(e_109438, NM(4063), SITE(170774)))))); }))); }) * 0.7));
}
// function 159874
Value w18864(const Call& c) { (void)c;     Value e_109541 = c[0]; 
return Value((({ double t262795 = ({ double t262792 = ({ double t262789 = ({ double t262788 = (equal(get(e_109541, NM(104), SITE(171016)), TX(56)) ? 1.0 : double(equal(get(e_109541, NM(650), SITE(171015)), TX(622)))); (t262788 * num(({ const Value t262786 = e_109541; ({ const Value t262787[] = {TX(14439), TX(179)}; invoke(t262786, NM(81), SITE(171017), t262787, uint32_t(2)); }); }))); }); (t262789 * double(less(get(e_109541, NM(140), SITE(171018)), Value(2350.0), 0))); }); (t262792 * num(({ const Value t262790 = e_109541; ({ const Value t262791[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t262790, NM(678), SITE(171019), t262791, uint32_t(3)); }); }))); }); (t262795 * num(add(({ const Value t262793 = e_109541; ({ const Value t262794[] = {Value((-6.0)), Value(0.0)}; invoke(t262793, NM(651), SITE(171020), t262794, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// tune 161040
Value w19100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110133 = c[0]; 
bool close3_110134 = less(get(self, NM(450), SITE(173168)), Value(0.02), 1); Value soon2_110135 = ({ const bool t265415 = close3_110134; t265415 ? Value(t265415) : ({ const Value t265413 = listed({TX(63), TX(265), TX(3024), TX(40), TX(650), TX(1103), TX(530), TX(1104)}); ({ const Value t265414[] = {state4_110133}; invoke(t265413, NM(443), SITE(173169), t265414, uint32_t(1)); }); }); }); Value m3_110136 = get(self, NM(219), SITE(173170));
if (less(get(self, NM(2541), SITE(173171)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t265419 = ({ const bool t265416 = !truthy(m3_110136); !t265416 ? Value(t265416) : soon2_110135; }); !truthy(t265419) ? t265419 : Value(({ Value t265418 = get(self, NM(174), SITE(173172)); less(t265418, ({ const Value t265417 = get(self, NM(4116), SITE(173173)); !t265417.none() ? t265417 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110137 = ({ const Value t265420 = self; invoke(t265420, NM(1128), SITE(173174), nullptr, uint32_t(0)); });
if (!truthy(k_110137)) {
return undefined;
}
Value l_110138 = ({ const Value t265421 = get(element(get(self, NM(4102), SITE(173175)), k_110137), NM(664), SITE(173176)); truthy(t265421) ? t265421 : listed({Value(0.0)}); });
(void)({ const Value t265424 = made(SHAPE(2629), {k_110137, (truthy(get(self, NM(1441), SITE(173179))) ? Value(0.0) : element(l_110138, double(i32(({ Value t265423 = ({ const Value t265422 = self; invoke(t265422, NM(1383), SITE(173177), nullptr, uint32_t(0)); }); (num(t265423) * num(lengthOf(l_110138, SITE(173178)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t265424, SITE(173180)); t265424; });
(void)({ const bool t265425 = false; set(self, NM(1441), Value(t265425), SITE(173181)); t265425; });
if (truthy(({ const Value t265426 = self; invoke(t265426, NM(4029), SITE(173182), nullptr, uint32_t(0)); }))) {
(void)({ const Value t265427 = self; ({ const Value t265428[] = {add(TX(14536), k_110137)}; invoke(t265427, NM(1321), SITE(173183), t265428, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t265429 = m3_110136; !truthy(t265429) ? t265429 : Value(close3_110134); }))) {
{
(void)({ const Value t265430 = null; set(self, NM(1135), t265430, SITE(173184)); t265430; });
if (truthy(get(m3_110136, NM(1069), SITE(173185)))) {
{
if (truthy(({ const Value t265432 = get(self, NM(140), SITE(173186)); !truthy(t265432) ? t265432 : Value(!truthy(({ const Value t265431 = self; invoke(t265431, NM(1015), SITE(173187), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t265433 = false; set(m3_110136, NM(1069), Value(t265433), SITE(173188)); t265433; });
(void)({ const Value t265434 = get(self, NM(174), SITE(173189)); set(m3_110136, NM(123), t265434, SITE(173190)); t265434; });
(void)({ const double t265438 = ({ Value t265437 = ({ Value t265436 = get(self, NM(174), SITE(173191)); add(t265436, get(({ Value t265435 = get(self, NM(4102), SITE(173192)); element(t265435, get(m3_110136, NM(152), SITE(173193))); }), NM(103), SITE(173194))); }); (num(t265437) - num(get(m3_110136, NM(81), SITE(173195)))); }); set(m3_110136, NM(428), Value(t265438), SITE(173196)); t265438; });
(void)({ Value t265440; t265440 = ({ const Value t265441 = self; const Value t265442 = get(t265441, NM(2089), SITE(173197)); if (t265442.none()) goto L265439; ({ const Value t265443[] = {made(SHAPE(2630), {get(self, NM(174), SITE(173198)), get(m3_110136, NM(152), SITE(173199)), get(m3_110136, NM(81), SITE(173200))})}; call(t265442, t265441, t265443, uint32_t(1)); }); }); L265439: t265440; });
(void)({ const Value t265444 = self; ({ const Value t265445[] = {m3_110136}; invoke(t265444, NM(1124), SITE(173201), t265445, uint32_t(1)); }); });
}
} else {
if (({ Value t265446 = get(self, NM(174), SITE(173202)); less(t265446, add(get(m3_110136, NM(428), SITE(173203)), Value(1.4)), 1); })) {
{
(void)({ const Value t265447 = null; set(self, NM(219), t265447, SITE(173204)); t265447; });
(void)({ const bool t265448 = true; set(self, NM(1441), Value(t265448), SITE(173205)); t265448; });
}
}
}
}
} else {
if (truthy(({ const Value t265450 = ({ const Value t265449 = m3_110136; !truthy(t265449) ? t265449 : Value(!close3_110134); }); !truthy(t265450) ? t265450 : Value(!truthy(get(m3_110136, NM(1069), SITE(173206)))); }))) {
{
(void)({ const Value t265452 = self; Value t265451 = get(t265452, NM(1135), SITE(173207)); if (t265451.none()) { t265451 = get(self, NM(174), SITE(173209)); set(t265452, NM(1135), t265451, SITE(173208)); } t265451; });
if ((({ Value t265453 = get(self, NM(174), SITE(173210)); (num(t265453) - num(get(self, NM(1135), SITE(173211)))); }) > 2.5)) {
{
(void)({ const Value t265454 = self; ({ const Value t265455[] = {Value(0.5)}; invoke(t265454, NM(4106), SITE(173212), t265455, uint32_t(1)); }); });
(void)({ const Value t265456 = null; set(self, NM(1135), t265456, SITE(173213)); t265456; });
}
}
}
}
}
}
return undefined;
}
// dim15 161180
Value f19121(Value v2_110200) { 
return ({ Value t265643; t265643 = ({ const Value t265644 = get(v2_110200, NM(296), SITE(173403)); if (t265644.none()) goto L265642; ({ const Value t265645[] = {TX(252)}; invoke(t265644, NM(202), SITE(173404), t265645, uint32_t(1)); }); }); L265642: t265643; });
}
// bedOn 161522
static Sleeper g19151(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110333 = c[0]; 
Value id_110334 = k_110333; Value c2_110335 = get(self, NM(2205), SITE(173917)); Value b_110336 = ({ Value t266136 = get(self, NM(588), SITE(173919)); Value t266137 = k_110333; ({ const Value t266135 = made(SHAPE(2639), {k_110333, get(self, NM(174), SITE(173918))}); put(t266136, t266137, t266135); t266135; }); }); Value dr_110337 = ({ Value t266139; t266139 = ({ const Value t266141 = ({ Value t266140 = get(self, NM(1522), SITE(173920)); element(t266140, k_110333); }); if (t266141.none()) goto L266138; get(t266141, NM(550), SITE(173921)); }); L266138: t266139; });
if (truthy(dr_110337)) {
(void)(k_110333 = (equal(get(dr_110337, NM(152), SITE(173923)), TX(4091)) ? null : get(dr_110337, NM(152), SITE(173922))));
} else {
if (!truthy(({ Value t266142 = get(self, NM(3978), SITE(173924)); element(t266142, k_110333); }))) {
(void)(k_110333 = element(({ const Value t266143 = self; ({ const Value t266144[] = {k_110333}; invoke(t266143, NM(3102), SITE(173925), t266144, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110338 = (equal(({ Value t266150; t266150 = ({ const Value t266151 = dr_110337; if (t266151.none()) goto L266149; get(t266151, NM(152), SITE(173930)); }); L266149: t266150; }), TX(4091)) ? ({ const Value t266147 = ({ const Value t266145 = global(NM(50), SITE(173926)); ({ const Value t266146[] = {get(self, NM(4102), SITE(173927))}; invoke(t266145, NM(112), SITE(173928), t266146, uint32_t(1)); }); }); ({ const Value t266148[] = {Value(function(w19152, "", 1, {self}, 2))}; invoke(t266147, NM(70), SITE(173929), t266148, uint32_t(1)); }); }) : null); Value m3_110339 = (truthy(tune_110338) ? made(SHAPE(2640), {listed({Value(1.0), Value(80.0)})}) : ({ Value t266152 = get(self, NM(3978), SITE(173931)); element(t266152, k_110333); }));
if (truthy(({ const bool t266154 = !truthy(m3_110339); t266154 ? Value(t266154) : ({ const Value t266153 = tune_110338; !truthy(t266153) ? t266153 : Value(!truthy(lengthOf(tune_110338, SITE(173932)))); }); }))) {
{
(void)({ const Value t266155 = add(get(self, NM(174), SITE(173933)), Value(60.0)); set(b_110336, NM(1683), t266155, SITE(173934)); t266155; });
co_return undefined;
}
}
Value buf2_110340 = (co_await Wait{({ const Value t266156 = self; ({ const Value t266157[] = {(truthy(tune_110338) ? add(TX(14536), element(tune_110338, ({ double t266158 = std::fabs(Jround(num(get(dr_110337, NM(7), SITE(173935))))); Jmod(t266158, num(lengthOf(tune_110338, SITE(173936)))); }))) : k_110333)}; invoke(t266156, NM(4047), SITE(173937), t266157, uint32_t(1)); }); })});
(void)({ id_110334; undefined; });
if (truthy(({ const Value t266159 = get(b_110336, NM(2360), SITE(173938)); truthy(t266159) ? t266159 : Value(!equal(c2_110335, get(self, NM(2205), SITE(173939)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110340)) {
{
(void)({ const Value t266160 = add(get(self, NM(174), SITE(173940)), Value(20.0)); set(b_110336, NM(1683), t266160, SITE(173941)); t266160; });
co_return undefined;
}
}
if (truthy(({ const Value t266163 = dr_110337; truthy(t266163) ? t266163 : ({ const Value t266161 = get(get(self, NM(4105), SITE(173942)), NM(4067), SITE(173943)); ({ const Value t266162[] = {Value(function(w19153, "", 1, {b_110336}, 2))}; invoke(t266161, NM(73), SITE(173944), t266162, uint32_t(1)); }); }); }))) {
co_return ({ const Value t266164 = self; ({ const Value t266165[] = {b_110336, buf2_110340, ({ const Value t266166 = get(m3_110339, NM(1144), SITE(173945)); truthy(t266166) ? t266166 : listed({Value(0.02), Value((num(get(buf2_110340, NM(4052), SITE(173946))) - 0.02))}); }), dr_110337}; invoke(t266164, NM(62), SITE(173947), t266165, uint32_t(4)); }); });
}
Value s2_110341 = ({ const Value t266167 = c2_110335; invoke(t266167, NM(4048), SITE(173948), nullptr, uint32_t(0)); }); Value g_110342 = ({ const Value t266168 = c2_110335; invoke(t266168, NM(4043), SITE(173949), nullptr, uint32_t(0)); }); const Value t266169 = listOf(get(m3_110339, NM(1144), SITE(173950))); Value i_110343 = element(t266169, 0.0); Value o_110344 = element(t266169, 1.0);
(void)({ const Value t266170 = buf2_110340; set(s2_110341, NM(1781), t266170, SITE(173951)); t266170; });
(void)({ const bool t266171 = true; set(s2_110341, NM(1144), Value(t266171), SITE(173952)); t266171; });
(void)({ const Value t266172 = i_110343; set(s2_110341, NM(4057), t266172, SITE(173953)); t266172; });
(void)({ const Value t266173 = o_110344; set(s2_110341, NM(4058), t266173, SITE(173954)); t266173; });
(void)({ const double t266174 = 0.0; set(get(g_110342, NM(870), SITE(173955)), NM(114), Value(t266174), SITE(173956)); t266174; });
Value end2_110345 = s2_110341;
if (truthy(get(self, NM(1126), SITE(173957)))) {
{
(void)(end2_110345 = ({ const Value t266175 = c2_110335; invoke(t266175, NM(4044), SITE(173958), nullptr, uint32_t(0)); }));
(void)({ const Value t266176 = TX(14430); set(end2_110345, NM(199), t266176, SITE(173959)); t266176; });
(void)({ const double t266177 = 420.0; set(get(end2_110345, NM(4045), SITE(173960)), NM(114), Value(t266177), SITE(173961)); t266177; });
(void)({ const Value t266178 = s2_110341; ({ const Value t266179[] = {end2_110345}; invoke(t266178, NM(4035), SITE(173962), t266179, uint32_t(1)); }); });
}
}
(void)({ const Value t266180 = end2_110345; ({ const Value t266181[] = {g_110342}; invoke(t266180, NM(4035), SITE(173963), t266181, uint32_t(1)); }); });
(void)({ const Value t266182 = g_110342; ({ const Value t266183[] = {get(self, NM(2380), SITE(173964))}; invoke(t266182, NM(4035), SITE(173965), t266183, uint32_t(1)); }); });
(void)({ const Value t266184 = Value(function(w19154, "", 0, {g_110342, s2_110341}, 2)); set(s2_110341, NM(4055), t266184, SITE(173966)); t266184; });
(void)({ const Value t266185 = s2_110341; ({ const Value t266186[] = {Value(0.0), add(i_110343, Value(({ Value t266188 = ({ const Value t266187 = self; invoke(t266187, NM(1383), SITE(173967), nullptr, uint32_t(0)); }); (num(t266188) * (num(o_110344) - num(i_110343))); })))}; invoke(t266185, NM(1139), SITE(173968), t266186, uint32_t(2)); }); });
(void)({ const Value t266189 = s2_110341; set(b_110336, NM(1061), t266189, SITE(173969)); t266189; });
(void)({ const Value t266190 = g_110342; set(b_110336, NM(870), t266190, SITE(173970)); t266190; });
co_return undefined;
}
Value w19151(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19151(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 161860
Value w19189(const Call& c) { (void)c;   const double t_110497 = num(c.fn->held_()[0]);  Value q3_110499 = c[0]; 
return Value(less(get(q3_110499, NM(81), SITE(174369)), Value(t_110497), 2));
}
// tend 162052
Value w19212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_110574 = c[0]; Value came2_110575 = c[1]; 
if (truthy(({ const Value t266860 = want_110574; !truthy(t266860) ? t266860 : get(get(self, NM(76), SITE(174596)), NM(2503), SITE(174597)); }))) {
{
(void)({ const double t266861 = 0.0; set(self, NM(1135), Value(t266861), SITE(174598)); t266861; });
if (truthy(({ const Value t266862 = get(self, NM(1306), SITE(174599)); !truthy(t266862) ? t266862 : Value(!truthy(get(self, NM(2547), SITE(174600)))); }))) {
(void)({ const Value t266864 = ({ const Value t266863 = self; invoke(t266863, NM(818), SITE(174601), nullptr, uint32_t(0)); }); ({ const Value t266865[] = {came2_110575}; invoke(t266864, NM(1332), SITE(174602), t266865, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2547), SITE(174603)))) {
return undefined;
}
Value t_110576 = ({ const Value t266866 = global(NM(218), SITE(174604)); invoke(t266866, NM(219), SITE(174605), nullptr, uint32_t(0)); });
(void)({ const Value t266868 = self; Value t266867 = get(t266868, NM(1135), SITE(174606)); if (!truthy(t266867)) { t266867 = t_110576; set(t266868, NM(1135), t266867, SITE(174607)); } t266867; });
if (((num(t_110576) - num(get(self, NM(1135), SITE(174608)))) > 60000.0)) {
(void)({ const Value t266869 = self; invoke(t266869, NM(1122), SITE(174609), nullptr, uint32_t(0)); });
}
return undefined;
}
// lampPost 164415
Value w19499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111951 = c[0]; Value y_111952 = c[1]; Value m3_111953 = c[2]; Value ink2_111954 = c[3]; Value S44_111955 = c[4]; 
const Value t270600 = get(self, NM(1195), SITE(177687)); needObject(t270600); Value c2_111956 = get(t270600, NM(186), SITE(177688));
if (truthy(get(S44_111955, NM(1512), SITE(177689)))) {
{
for (Walk t270601(listed({Value((-0.18)), Value(0.14)})); t270601.next();) { Value e_111963 = t270601.now();
(void)({ Value t270602 = add(e_111963, Value(0.05)); f19500(e_111963, t270602, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_111954, c2_111956, x_111951, m3_111953, y_111952); });
}
(void)f19500(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_111954, c2_111956, x_111951, m3_111953, y_111952);
(void)f19500(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_111954, c2_111956, x_111951, m3_111953, y_111952);
{ double i_111964 = 0.0;
for (; (i_111964 < 3.0); (i_111964 = (i_111964 + 1.0))) {
(void)({ double t270604 = ((-0.3) + (i_111964 * 0.3)); double t270605 = ((-0.02) + (i_111964 * 0.3)); f19500(Value(t270604), Value(t270605), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_111954, c2_111956, x_111951, m3_111953, y_111952); });
} }
}
} else {
{
(void)f19500(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_111954, c2_111956, x_111951, m3_111953, y_111952);
(void)f19500(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_111954, c2_111956, x_111951, m3_111953, y_111952);
(void)f19500(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_111954, c2_111956, x_111951, m3_111953, y_111952);
}
}
if (truthy(get(S44_111955, NM(1512), SITE(177690)))) {
{
Value bk_111965 = Value(function(w19501, "bk", 2, {x_111951, m3_111953, y_111952}, 2));
(void)({ const Value t270607 = ({ const Value t270606[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_111954, undefined, t270606, uint32_t(1)); }); set(c2_111956, NM(289), t270607, SITE(177691)); t270607; });
(void)({ const double t270608 = Jmax(1.0, (0.05 * num(m3_111953))); set(c2_111956, NM(290), Value(t270608), SITE(177692)); t270608; });
for (Walk t270609(listed({Value(0.0), Value(1.05)})); t270609.next();) { Value q2_111968 = t270609.now();
{
(void)({ const Value t270610 = c2_111956; invoke(t270610, NM(119), SITE(177693), nullptr, uint32_t(0)); });
(void)({ const Value t270611 = c2_111956; ({ Arr* t270612 = array(4); spread(t270612, ({ const Value t270613[] = {q2_111968, Value(0.33)}; call(bk_111965, undefined, t270613, uint32_t(2)); })); t270612->push(Value((0.33 * num(m3_111953)))); t270612->push(Value(0.0)); t270612->push(Value(G.TAU67_5415)); const Value t270612r = invoke(t270611, NM(275), SITE(177694), t270612->a, uint32_t(t270612->n)); keep(t270612); t270612r; }); });
(void)({ const Value t270614 = c2_111956; invoke(t270614, NM(291), SITE(177695), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t270616 = ({ const Value t270615[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_111954, undefined, t270615, uint32_t(1)); }); set(c2_111956, NM(289), t270616, SITE(177696)); t270616; });
(void)({ const Value t270617 = c2_111956; invoke(t270617, NM(119), SITE(177697), nullptr, uint32_t(0)); });
for (Walk t270618(({ const Value t270620 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t270620, NM(71), SITE(177698), nullptr, uint32_t(0)); })); t270618.next();) { const Value t270619 = listOf(t270618.now()); Value i_111969 = element(t270619, 0.0); Value q2_111970 = element(t270619, 1.0);
if (truthy(i_111969)) { (void)({ const Value t270621 = c2_111956; ({ Arr* t270622 = array(1); spread(t270622, ({ Arr* t270623 = array(1); spread(t270623, q2_111970); const Value t270623r = call(bk_111965, undefined, t270623->a, uint32_t(t270623->n)); keep(t270623); t270623r; })); const Value t270622r = invoke(t270621, NM(276), SITE(177699), t270622->a, uint32_t(t270622->n)); keep(t270622); t270622r; }); });
 } else { (void)({ const Value t270624 = c2_111956; ({ Arr* t270625 = array(1); spread(t270625, ({ Arr* t270626 = array(1); spread(t270626, q2_111970); const Value t270626r = call(bk_111965, undefined, t270626->a, uint32_t(t270626->n)); keep(t270626); t270626r; })); const Value t270625r = invoke(t270624, NM(326), SITE(177700), t270625->a, uint32_t(t270625->n)); keep(t270625); t270625r; }); });
 }
}
(void)({ const Value t270627 = c2_111956; invoke(t270627, NM(291), SITE(177701), nullptr, uint32_t(0)); });
(void)f19500(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_111954, c2_111956, x_111951, m3_111953, y_111952);
}
} else {
{ double i_111971 = 0.0;
for (; (i_111971 < 7.0); (i_111971 = (i_111971 + 1.0))) {
(void)({ double t270629 = (2.62 - (i_111971 * 0.28)); double t270630 = (2.74 - (i_111971 * 0.28)); f19500(Value((-0.16)), Value((-0.08)), t270629, t270630, ((i_111971 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_111971 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_111954, c2_111956, x_111951, m3_111953, y_111952); });
} }
}
return undefined;
}
// glow 164462
Value w19503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t270662 = get(self, NM(1195), SITE(177716)); needObject(t270662); Value c2_111984 = get(t270662, NM(186), SITE(177717)); Value lit8_111985 = get(t270662, NM(66), SITE(177718)); Value thick_111986 = get(t270662, NM(1205), SITE(177719));
if (truthy(({ const bool t270666 = less(lit8_111985, Value(0.04), 0); t270666 ? Value(t270666) : ({ Value t270664; t270664 = ({ const Value t270665 = get(get(self, NM(1195), SITE(177720)), NM(1902), SITE(177721)); if (t270665.none()) goto L270663; get(t270665, NM(565), SITE(177722)); }); L270663: t270664; }); }))) {
return undefined;
}
double h4_111987 = Jmin(1.0, (0.35 + (num(thick_111986) * 2.5)));
for (Walk t270667(({ const Value t270669 = get(self, NM(1931), SITE(177723)); truthy(t270669) ? t270669 : Value(array()); })); t270667.next();) { const Value t270668 = listOf(t270667.now()); Value x_111988 = element(t270668, 0.0); Value y_111989 = element(t270668, 1.0); Value e_111990 = element(t270668, 2.0);
{
(void)({ Value t270672 = add(y_111989, Value(1.0)); double t270673 = (13.0 + (24.0 * num(thick_111986))); double t270674 = (11.0 + (20.0 * num(thick_111986))); Value t270675 = (truthy(e_111990) ? ({ const Value t270670 = get(e_111990, NM(186), SITE(177724)); ({ const Value t270671[] = {Value(function(w19504, "", 1, {}, 2))}; invoke(t270670, NM(16), SITE(177725), t270671, uint32_t(1)); }); }) : G.LAMP9_5417); f2028(c2_111984, x_111988, t270672, Value(t270673), Value(t270674), t270675, Value(((0.5 * num(lit8_111985)) * h4_111987))); });
(void)({ const Value t270677 = ({ const Value t270676[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_111985}; call(G.css2_2554, undefined, t270676, uint32_t(2)); }); set(c2_111984, NM(27), t270677, SITE(177726)); t270677; });
(void)({ const Value t270678 = c2_111984; ({ const Value t270679[] = {Value((num(x_111988) - 4.0)), Value((num(y_111989) - 1.0)), Value(8.0), Value(2.0)}; invoke(t270678, NM(46), SITE(177727), t270679, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165109
Value w19566(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112170 = c.fn->held_()[0];  Value q2_112205 = c[0]; 
return Value(({ double t271210 = std::fabs((num(s2_112170) - num(get(q2_112205, NM(103), SITE(178328))))); less(Value(t271210), add(get(G.STOP_1480, NM(123), SITE(178329)), Value(5.0)), 2); }));
}
// constructor 165632
Value w19592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271759 = 0.0; set(self, NM(1499), Value(t271759), SITE(178847)); t271759; });
return self;
}
// one 165894
Value w19612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112481 = c[0]; Value yes_112482 = c[1]; Value q2_112483 = c[2]; 
if ((!truthy(yes_112482) && !truthy(element(get(self, NM(220), SITE(179172)), n3_112481)))) {
return undefined;
}
(void)({ Value t272092 = get(self, NM(220), SITE(179173)); ({ const double t272091 = (truthy(yes_112482) ? 1.0 : 0.0); put(t272092, n3_112481, Value(t272091)); t272091; }); });
(void)({ const Value t272093 = self; ({ const Value t272094[] = {TX(1125), (truthy(yes_112482) ? q2_112483 : made(SHAPE(1626), {add(Value(G.ID_5499), n3_112481), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t272093, NM(2528), SITE(179174), t272094, uint32_t(2)); }); });
return undefined;
}
// arrow 167376
Value w19744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112998 = c[0]; Value w_112999 = c[1]; Value y_113000 = c[2]; 
if (!truthy(get(self, NM(203), SITE(181500)))) {
return undefined;
}
Value D11_113001 = get(self, NM(1098), SITE(181501)); Value f3_113002 = get(self, NM(710), SITE(181502)); Value on14_113003 = ({ const Value t274283 = ({ const Value t274282 = get(D11_113001, NM(639), SITE(181503)); !truthy(t274282) ? t274282 : Value(!truthy(get(D11_113001, NM(664), SITE(181504)))); }); !truthy(t274283) ? t274283 : get(f3_113002, NM(779), SITE(181505)); });
(void)({ const Value t274288 = ({ Value t274287 = ({ const Value t274284 = get(self, NM(4226), SITE(181506)); truthy(t274284) ? t274284 : Value(0.0); }); add(t274287, Value((({ double t274286 = (truthy(on14_113003) ? 1.0 : 0.0); (t274286 - num(({ const Value t274285 = get(self, NM(4226), SITE(181507)); truthy(t274285) ? t274285 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4226), t274288, SITE(181508)); t274288; });
if (less(get(self, NM(4226), SITE(181509)), Value(0.03), 0)) {
return undefined;
}
bool lit8_113004 = (Jmod((num(get(self, NM(502), SITE(181510))) * 1.45), 1.0) < 0.55); double X_113005 = Jround((num(w_112999) / 2.0)); double Y_113006 = Jround(num(y_113000));
(void)({ const Value t274289 = x_112998; invoke(t274289, NM(35), SITE(181511), nullptr, uint32_t(0)); });
(void)({ const double t274290 = (num(get(self, NM(4226), SITE(181512))) * 0.6); set(x_112998, NM(30), Value(t274290), SITE(181513)); t274290; });
(void)({ const Value t274291 = TX(14709); set(x_112998, NM(27), t274291, SITE(181514)); t274291; });
(void)({ const Value t274292 = x_112998; invoke(t274292, NM(119), SITE(181515), nullptr, uint32_t(0)); });
(void)({ const Value t274293 = x_112998; ({ const Value t274294[] = {Value((X_113005 + 4.0)), Value(Y_113006), Value(14.0), Value(0.0), Value(7.0)}; invoke(t274293, NM(275), SITE(181516), t274294, uint32_t(5)); }); });
(void)({ const Value t274295 = x_112998; invoke(t274295, NM(204), SITE(181517), nullptr, uint32_t(0)); });
(void)({ const double t274296 = (num(get(self, NM(4226), SITE(181518))) * (lit8_113004 ? 1.0 : 0.25)); set(x_112998, NM(30), Value(t274296), SITE(181519)); t274296; });
(void)({ const Value t274297 = TX(14710); set(x_112998, NM(27), t274297, SITE(181520)); t274297; });
(void)({ const Value t274298 = x_112998; invoke(t274298, NM(119), SITE(181521), nullptr, uint32_t(0)); });
(void)({ const Value t274299 = x_112998; ({ const Value t274300[] = {Value((X_113005 + 13.0)), Value(Y_113006)}; invoke(t274299, NM(326), SITE(181522), t274300, uint32_t(2)); }); });
(void)({ const Value t274301 = x_112998; ({ const Value t274302[] = {Value((X_113005 + 4.0)), Value((Y_113006 - 7.0))}; invoke(t274301, NM(276), SITE(181523), t274302, uint32_t(2)); }); });
(void)({ const Value t274303 = x_112998; ({ const Value t274304[] = {Value((X_113005 + 4.0)), Value((Y_113006 - 3.0))}; invoke(t274303, NM(276), SITE(181524), t274304, uint32_t(2)); }); });
(void)({ const Value t274305 = x_112998; ({ const Value t274306[] = {Value((X_113005 - 5.0)), Value((Y_113006 - 3.0))}; invoke(t274305, NM(276), SITE(181525), t274306, uint32_t(2)); }); });
(void)({ const Value t274307 = x_112998; ({ const Value t274308[] = {Value((X_113005 - 5.0)), Value((Y_113006 + 3.0))}; invoke(t274307, NM(276), SITE(181526), t274308, uint32_t(2)); }); });
(void)({ const Value t274309 = x_112998; ({ const Value t274310[] = {Value((X_113005 + 4.0)), Value((Y_113006 + 3.0))}; invoke(t274309, NM(276), SITE(181527), t274310, uint32_t(2)); }); });
(void)({ const Value t274311 = x_112998; ({ const Value t274312[] = {Value((X_113005 + 4.0)), Value((Y_113006 + 7.0))}; invoke(t274311, NM(276), SITE(181528), t274312, uint32_t(2)); }); });
(void)({ const Value t274313 = x_112998; invoke(t274313, NM(277), SITE(181529), nullptr, uint32_t(0)); });
(void)({ const Value t274314 = x_112998; invoke(t274314, NM(204), SITE(181530), nullptr, uint32_t(0)); });
(void)({ const Value t274315 = x_112998; invoke(t274315, NM(40), SITE(181531), nullptr, uint32_t(0)); });
return undefined;
}
// board 167566
Value w19760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113093 = c[0]; const Value t274598 = c[1]; needObject(t274598); Value f3_113094 = get(t274598, NM(116), SITE(181966)); Value w_113095 = get(t274598, NM(4), SITE(181967)); Value h4_113096 = get(t274598, NM(140), SITE(181968)); Value H7_113097 = get(t274598, NM(542), SITE(181969)); Value y_113098 = get(t274598, NM(8), SITE(181970)); Value l_113099 = get(t274598, NM(117), SITE(181971)); Value e_113100 = get(t274598, NM(549), SITE(181972)); Value t_113101 = get(t274598, NM(174), SITE(181973)); Value i_113102 = get(t274598, NM(495), SITE(181974)); Value much2_113103 = get(t274598, NM(551), SITE(181975)); Value prof_113104 = get(t274598, NM(535), SITE(181976)); Value inside13_113105 = get(t274598, NM(1188), SITE(181977)); Value inCab_113106 = get(t274598, NM(4236), SITE(181978)); Value swift_113107 = get(t274598, NM(832), SITE(181979)); Value L0_113108 = get(t274598, NM(4237), SITE(181980)); Value narrow2_113109 = get(t274598, NM(3503), SITE(181981)); Value over25_113110 = get(t274598, NM(159), SITE(181982)); Value lie2_113111 = get(t274598, NM(2910), SITE(181983)); 
Value Q6_113112 = get(self, NM(2529), SITE(181984)); Value grey2_113113 = (truthy(get(f3_113094, NM(62), SITE(181985))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2922)); Value cabUp_113114 = ({ const Value t274599 = inside13_113105; !truthy(t274599) ? t274599 : Value(!truthy(get(f3_113094, NM(62), SITE(181986)))); }); Value R_2_113115 = get(self, NM(4202), SITE(181987));
(void)({ const Value t274600 = get(self, NM(2629), SITE(181988)); set(Q6_113112, NM(397), t274600, SITE(181989)); t274600; });
(void)({ const Value t274605 = (truthy(({ const Value t274604 = ({ Value t274602; t274602 = ({ const Value t274603 = R_2_113115; if (t274603.none()) goto L274601; get(t274603, NM(273), SITE(181990)); }); L274601: t274602; }); !truthy(t274604) ? t274604 : get(R_2_113115, NM(2019), SITE(181991)); })) ? Value(function(w19761, "", 1, {R_2_113115}, 2)) : null); set(Q6_113112, NM(2062), t274605, SITE(181992)); t274605; });
(void)({ const Value t274608 = ({ const Value t274607 = ({ const Value t274606 = cabUp_113114; !truthy(t274606) ? t274606 : Value(!truthy(much2_113103)); }); !truthy(t274607) ? t274607 : Value(less(global(NM(10), SITE(181993)), Value(680.0), 2)); }); set(Q6_113112, NM(2697), t274608, SITE(181994)); t274608; });
(void)({ const Value t274616 = ({ double t274613 = (num(w_113095) / 2.0); double t274614 = (truthy(get(f3_113094, NM(13), SITE(181997))) ? ({ Value t274611 = get(f3_113094, NM(13), SITE(181995)); (num(t274611) - (truthy(get(f3_113094, NM(62), SITE(181996))) ? (truthy(({ const Value t274609 = inside13_113105; !truthy(t274609) ? t274609 : Value(less(w_113095, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t274610 = cabUp_113114; !truthy(t274610) ? t274610 : Value(!truthy(much2_113103)); })) ? 47.0 : 42.0))); }) : 12.0); Value t274615 = get(Q6_113112, NM(219), SITE(181998)); f5504(x_113093, t274613, t274614, t274615, (truthy(get(Q6_113112, NM(2697), SITE(181999))) ? 0.8 : (truthy(({ const Value t274612 = cabUp_113114; !truthy(t274612) ? t274612 : Value(!truthy(much2_113103)); })) ? 0.86 : 1.0))); }); set(Q6_113112, NM(4238), t274616, SITE(182000)); t274616; });
{
Value now4_113122 = ({ const Value t274617 = global(NM(218), SITE(182001)); invoke(t274617, NM(219), SITE(182002), nullptr, uint32_t(0)); }); bool kit5_113123 = ({ const bool t274622 = less(({ Value t274619; t274619 = ({ const Value t274621 = get(({ const Value t274620 = get(self, NM(3851), SITE(182003)); invoke(t274620, NM(2431), SITE(182004), nullptr, uint32_t(0)); }), NM(2346), SITE(182005)); if (t274621.none()) goto L274618; get(t274621, NM(2289), SITE(182006)); }); L274618: t274619; }), Value(0.0), 1); set(Q6_113112, NM(391), Value(t274622), SITE(182007)); t274622; });
if ((kit5_113123 && less(get(t_113101, NM(2289), SITE(182008)), Value(0.1), 1))) {
(void)({ const Value t274623 = now4_113122; set(Q6_113112, NM(4239), t274623, SITE(182009)); t274623; });
}
(void)({ const bool t274624 = ((kit5_113123 && less(get(Q6_113112, NM(4239), SITE(182010)), Value(0.0), 1)) && !less(get(t_113101, NM(908), SITE(182011)), Value(0.0), 1)); set(Q6_113112, NM(172), Value(t274624), SITE(182012)); t274624; });
(void)({ const Value t274630 = ((((kit5_113123 && ((num(now4_113122) - num(get(Q6_113112, NM(4239), SITE(182014)))) < 4000.0)) && !truthy(get(G.HUD_71, NM(147), SITE(182015)))) && (less(much2_113103, Value(0.0), 1) || !truthy(({ const Value t274628 = get(G.HUD_71, NM(2236), SITE(182016)); ({ const Value t274629[] = {TX(1259)}; invoke(t274628, NM(443), SITE(182017), t274629, uint32_t(1)); }); })))) ? ({ const Value t274626 = ({ const Value t274625[] = {t_113101}; call(G.nitrous_84, undefined, t274625, uint32_t(1)); }); ({ const Value t274627[] = {Value(function(w19762, "", 2, {t_113101}, 2))}; invoke(t274626, NM(16), SITE(182013), t274627, uint32_t(1)); }); }) : null); set(Q6_113112, NM(2065), t274630, SITE(182018)); t274630; });
(void)({ const Value t274632 = Q6_113112; Value t274631 = get(t274632, NM(4180), SITE(182019)); if (!truthy(t274631)) { t274631 = Value(function(w19763, "", 0, {}, 2)); set(t274632, NM(4180), t274631, SITE(182020)); } t274631; });
}
if (less(much2_113103, Value(2.0), 1)) {
return undefined;
}
Value L5_113116 = ({ Value t274635 = G.HUD_71; ({ const Value t274634 = f5472(Q6_113112, std::fabs(num(({ const Value t274633 = get(t_113101, NM(1519), SITE(182021)); !t274633.none() ? t274633 : Value((num(get(t_113101, NM(1991), SITE(182022))) / 3.6)); })))); set(t274635, NM(2529), t274634, SITE(182023)); t274634; }); });
if (truthy(({ const Value t274636 = get(f3_113094, NM(62), SITE(182024)); !truthy(t274636) ? t274636 : get(Q6_113112, NM(2600), SITE(182025)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113094, NM(62), SITE(182026)))) {
{
(void)f19764(1.0, x_113093);
(void)({ double t274637 = (num(e_113100) - 166.0); f5482(x_113093, L5_113116, t274637, e_113100, add(y_113098, Value(18.0)), grey2_113113, undefined); });
(void)f19764(0.0, x_113093);
}
} else {
if (truthy(({ const Value t274641 = prof_113104; !truthy(t274641) ? t274641 : ({ const Value t274640 = get(self, NM(530), SITE(182027)); truthy(t274640) ? t274640 : Value(!truthy(({ const Value t274638 = get(get(global(NM(5), SITE(182028)), NM(6), SITE(182029)), NM(18), SITE(182030)); ({ const Value t274639[] = {TX(1949)}; invoke(t274638, NM(2082), SITE(182031), t274639, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t274642 = self; ({ const Value t274643[] = {x_113093, made(SHAPE(2233), {Value(0.0), Value(({ double t274644 = (num(h4_113096) - num(get(f3_113094, NM(434), SITE(182032)))); (t274644 - num((less(prof_113104, Value(30.0), 0) ? prof_113104 : Value((truthy(get(f3_113094, NM(434), SITE(182033))) ? 70.0 : 62.0))))); })), w_113095, (less(prof_113104, Value(30.0), 0) ? prof_113104 : Value(62.0))}), get(self, NM(500), SITE(182034)), made(SHAPE(342), {(truthy(get(f3_113094, NM(434), SITE(182035))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t274642, NM(4240), SITE(182036), t274643, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113094, NM(62), SITE(182037)))) {
{
(void)call(swift_113107, undefined, nullptr, uint32_t(0));
(void)f19764(1.0, x_113093);
if (truthy(inCab_113106)) {
(void)({ const Value t274645[] = {x_113093, L5_113116, L0_113108, e_113100, add(y_113098, Value(17.0)), grey2_113113}; call(G.three2_5452, undefined, t274645, uint32_t(6)); });
} else {
if (truthy(get(f3_113094, NM(137), SITE(182038)))) {
(void)({ const Value t274646[] = {x_113093, L5_113116, L0_113108, e_113100, add(y_113098, Value(18.0)), grey2_113113}; call(G.three2_5452, undefined, t274646, uint32_t(6)); });
} else {
if (truthy(({ const Value t274647 = self; ({ const Value t274648[] = {f3_113094}; invoke(t274647, NM(432), SITE(182039), t274648, uint32_t(1)); }); }))) {
(void)({ double t274649 = (num(e_113100) - 166.0); f5482(x_113093, L5_113116, t274649, e_113100, add(y_113098, Value(18.0)), grey2_113113, Value(1.0)); });
} else {
(void)({ const Value t274650[] = {x_113093, L5_113116, L0_113108, e_113100, add(y_113098, Value(17.0)), grey2_113113}; call(G.three2_5452, undefined, t274650, uint32_t(6)); });
}
}
}
(void)f19764(0.0, x_113093);
return undefined;
}
}
Value hid_113118 = ({ const bool t274653 = !truthy(get(self, NM(530), SITE(182040))); !t274653 ? Value(t274653) : ({ const Value t274651 = get(get(global(NM(5), SITE(182041)), NM(6), SITE(182042)), NM(18), SITE(182043)); ({ const Value t274652[] = {TX(1949)}; invoke(t274651, NM(2082), SITE(182044), t274652, uint32_t(1)); }); }); }); Value strip6_113119 = Value(function(w19765, "strip6", 2, {prof_113104, x_113093, w_113095, self}, 2));
if (truthy(({ const Value t274655 = ({ const Value t274654 = cabUp_113114; !truthy(t274654) ? t274654 : much2_113103; }); !truthy(t274655) ? t274655 : get(G.HUD_71, NM(539), SITE(182045)); }))) {
{
Value says_113130 = (equal(({ Value t274660; t274660 = ({ const Value t274661 = get(self, NM(2323), SITE(182048)); if (t274661.none()) goto L274659; get(t274661, NM(495), SITE(182049)); }); L274659: t274660; }), i_113102) ? get(self, NM(2323), SITE(182046)) : ({ const Value t274658 = ({ Obj* t274656 = object(2); t274656->put(NM(495), i_113102); copyInto(t274656, ({ const Value t274657[] = {i_113102}; call(G.saying_223, undefined, t274657, uint32_t(1)); })); Value{t274656}; }); set(self, NM(2323), t274658, SITE(182047)); t274658; })); Value blind_113131 = ({ const Value t274662 = hid_113118; !truthy(t274662) ? t274662 : Value(less(global(NM(10), SITE(182050)), Value(680.0), 2)); }); double Y_113132 = ((num(h4_113096) - num(get(f3_113094, NM(434), SITE(182051)))) - 10.0);
(void)({ const Value t274663[] = {x_113093, w_113095, Value((((num(h4_113096) - num(get(f3_113094, NM(434), SITE(182052)))) - num(prof_113104)) - 40.0)), h4_113096, Value(0.35)}; call(G.dusk_102, undefined, t274663, uint32_t(5)); });
if (!truthy(blind_113131)) {
{
(void)({ const Value t274664[] = {x_113093, t_113101, l_113099, e_113100, Value(Y_113132), says_113130, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t274664, uint32_t(11)); });
(void)({ const Value t274666 = ({ const Value t274665[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t274665, uint32_t(2)); }); set(x_113093, NM(26), t274666, SITE(182053)); t274666; });
Value X2_113133 = ({ Value t274669 = add(l_113099, Value((truthy(get(says_113130, NM(38), SITE(182054))) ? 0.0 : 30.0))); add(t274669, (truthy(get(says_113130, NM(1110), SITE(182057))) ? Value(0.0) : add(get(({ const Value t274667 = x_113093; ({ const Value t274668[] = {TX(5444)}; invoke(t274667, NM(28), SITE(182055), t274668, uint32_t(1)); }); }), NM(29), SITE(182056)), Value(38.0)))); });
(void)f19764(1.0, x_113093);
(void)({ const Value t274670[] = {x_113093, L5_113116, l_113099, X2_113133, e_113100, Value(Y_113132), made(SHAPE(818), {grey2_113113})}; call(G.two10_8218, undefined, t274670, uint32_t(7)); });
(void)f19764(0.0, x_113093);
if (truthy(get(G.HUD_71, NM(147), SITE(182058)))) {
(void)({ const Value t274671[] = {x_113093, t_113101, l_113099, e_113100, Value(((num(h4_113096) - num(get(f3_113094, NM(434), SITE(182059)))) + 25.0)), ({ const Value t274673 = self; Value t274672 = get(t274673, NM(4241), SITE(182060)); if (!truthy(t274672)) { t274672 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t274673, NM(4241), t274672, SITE(182061)); } t274672; }), ({ Arr* t274674 = array(1); spread(t274674, get(says_113130, NM(112), SITE(182062))); Value{t274674}; })}; call(G.second_100, undefined, t274671, uint32_t(7)); });
}
}
}
if (!truthy(hid_113118)) {
(void)({ const Value t274675[] = {Value(({ double t274676 = ((num(h4_113096) - num(get(f3_113094, NM(434), SITE(182063)))) - num(prof_113104)); (t274676 - (less(prof_113104, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113119, undefined, t274675, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t274677 = hid_113118; !truthy(t274677) ? t274677 : much2_113103; }))) {
return undefined;
}
Value X_113120 = l_113099;
if (truthy(({ const Value t274678 = cabUp_113114; !truthy(t274678) ? t274678 : much2_113103; }))) {
{
if (!truthy(prof_113104)) {
{
Value q2_113134 = ({ const Value t274679 = x_113093; ({ const Value t274680[] = {Value(0.0), Value((num(h4_113096) - 56.0)), Value(0.0), Value((num(h4_113096) - 30.0))}; invoke(t274679, NM(301), SITE(182064), t274680, uint32_t(4)); }); });
(void)({ const Value t274681 = q2_113134; ({ const Value t274682[] = {Value(0.0), TX(5445)}; invoke(t274681, NM(45), SITE(182065), t274682, uint32_t(2)); }); });
(void)({ const Value t274683 = q2_113134; ({ const Value t274684[] = {Value(1.0), TX(14739)}; invoke(t274683, NM(45), SITE(182066), t274684, uint32_t(2)); }); });
(void)({ const Value t274685 = q2_113134; set(x_113093, NM(27), t274685, SITE(182067)); t274685; });
(void)({ const Value t274686 = x_113093; ({ const Value t274687[] = {Value(0.0), Value((num(h4_113096) - 56.0)), w_113095, Value(56.0)}; invoke(t274686, NM(46), SITE(182068), t274687, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t274690 = hid_113118; !truthy(t274690) ? t274690 : ({ const Value t274688 = get(get(global(NM(5), SITE(182069)), NM(6), SITE(182070)), NM(18), SITE(182071)); ({ const Value t274689[] = {TX(3015)}; invoke(t274688, NM(2082), SITE(182072), t274689, uint32_t(1)); }); }); }))) {
(void)(X_113120 = add(({ const Value t274691[] = {x_113093, t_113101, l_113099, Value((num(h4_113096) - 9.0)), narrow2_113109, Value(1.0)}; call(G.bigSpeed_95, undefined, t274691, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t274692[] = {x_113093, L5_113116, l_113099, X_113120, e_113100, Value((num(h4_113096) - 9.0)), made(SHAPE(818), {grey2_113113})}; call(G.two10_8218, undefined, t274692, uint32_t(7)); });
(void)({ const Value t274693[] = {Value((num(h4_113096) - num(prof_113104))), Value(0.0)}; call(strip6_113119, undefined, t274693, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113114)) {
{
(void)({ const Value t274694[] = {x_113093, t_113101, l_113099, add(y_113098, Value(14.5)), narrow2_113109}; call(G.bigSpeed_95, undefined, t274694, uint32_t(5)); });
(void)(X_113120 = add(l_113099, Value((truthy(narrow2_113109) ? 72.0 : 80.0))));
}
}
(void)({ const Value t274695[] = {x_113093, L5_113116, l_113099, X_113120, e_113100, add(y_113098, Value(17.0)), made(SHAPE(2757), {grey2_113113, Value((truthy(cabUp_113114) ? 18.0 : 19.0))})}; call(G.two10_8218, undefined, t274695, uint32_t(7)); });
(void)({ const Value t274696[] = {Value((num(h4_113096) - num(prof_113104))), Value(0.0)}; call(strip6_113119, undefined, t274696, uint32_t(2)); });
return undefined;
}
// function 167923
Value w19804(const Call& c) { (void)c;     Value q3_113351 = c[0]; 
return element(q3_113351, 1.0);
}
// constructor 169611
Value w19970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_114012 = c[0]; Value level2_114013 = c[1]; Value seed2_114014 = c[2]; Value t277278 = c[3]; if (t277278.undef()) t277278 = Value(object()); Value o_114015 = t277278; 
(void)({ const Value t277279 = track3_114012; set(self, NM(1556), t277279, SITE(184548)); t277279; });
(void)({ const Value t277280 = level2_114013; set(self, NM(702), t277280, SITE(184549)); t277280; });
(void)({ const Value t277281 = Value(array()); set(self, NM(117), t277281, SITE(184550)); t277281; });
(void)({ const Value t277282 = seed2_114014; set(self, NM(492), t277282, SITE(184551)); t277282; });
(void)({ const double t277283 = 0.0; set(self, NM(126), Value(t277283), SITE(184552)); t277283; });
Value w_114016 = get(track3_114012, NM(500), SITE(184553)); Value T6_114017 = ({ const Value t277285 = ({ const Value t277284[] = {w_114016}; construct(G.Traffic_1764, t277284, uint32_t(1)); }); set(self, NM(790), t277285, SITE(184554)); t277285; });
(void)({ const double t277286 = (Jmod(num(seed2_114014), 9973.0) * 1000.0); set(T6_114017, NM(126), Value(t277286), SITE(184555)); t277286; });
(void)({ const Value t277288 = ({ const Value t277287 = get(o_114015, NM(65), SITE(184556)); truthy(t277287) ? t277287 : Value(0.0); }); set(T6_114017, NM(65), t277288, SITE(184557)); t277288; });
(void)({ const Value t277291 = ({ Obj* t277289 = object(10); t277289->put(NM(613), Value(0.0)); t277289->put(NM(1515), Value(false)); t277289->put(NM(65), ({ const Value t277290 = get(o_114015, NM(65), SITE(184558)); truthy(t277290) ? t277290 : Value(0.0); })); t277289->put(NM(488), Value(12.0)); t277289->put(NM(614), Value(180.0)); t277289->put(NM(853), Value(3.0)); t277289->put(NM(754), Value(0.0)); t277289->put(NM(561), Value(0.0)); t277289->put(NM(490), Value(18.0)); copyInto(t277289, get(o_114015, NM(1117), SITE(184559))); Value{t277289}; }); set(T6_114017, NM(219), t277291, SITE(184560)); t277291; });
(void)({ const Value t277292 = null; set(T6_114017, NM(1510), t277292, SITE(184561)); t277292; });
Value p0_114018 = ({ const Value t277293 = get(T6_114017, NM(1128), SITE(184562)); ({ const Value t277294[] = {T6_114017}; invoke(t277293, NM(1964), SITE(184563), t277294, uint32_t(1)); }); });
(void)({ const Value t277295 = Value(function(w19971, "", 1, {p0_114018}, 2)); set(T6_114017, NM(1128), t277295, SITE(184564)); t277295; });
(void)({ const Value t277297 = ({ Value t277296 = get(track3_114012, NM(486), SITE(184565)); add(t277296, Value(G.FREE3_5615)); }); set(self, NM(113), t277297, SITE(184566)); t277297; });
(void)({ const double t277300 = ({ Value t277299 = element(G.SHARE4_5611, level2_114013); (num(t277299) * num(({ const Value t277298 = get(o_114015, NM(87), SITE(184567)); !t277298.none() ? t277298 : Value(1.0); }))); }); set(self, NM(87), Value(t277300), SITE(184568)); t277300; });
return self;
}
// log 171217
Value w20074(const Call& c) { (void)c;     Value x_114401 = c[0]; Value k_114402 = c[1]; 
return (equal(k_114402, TX(1679)) ? TX(15033) : TX(15034));
}
// act 171288
Value w20097(const Call& c) { (void)c;     Value x_114419 = c[0]; Value k_114420 = c[1]; 
(void)({ const double t278527 = 1.0; set(get(x_114419, NM(116), SITE(186053)), NM(1709), Value(t278527), SITE(186054)); t278527; });
if (equal(k_114420, TX(566))) {
(void)({ const double t278528 = 1.0; set(get(x_114419, NM(116), SITE(186055)), NM(2213), Value(t278528), SITE(186056)); t278528; });
}
return undefined;
}
// act 171675
Value w20218(const Call& c) { (void)c;     Value x_114529 = c[0]; Value k_114530 = c[1]; Value D11_114531 = c[2]; 
(void)({ const Value t278601 = TX(3238); set(get(get(x_114529, NM(103), SITE(186167)), NM(2197), SITE(186168)), NM(101), t278601, SITE(186169)); t278601; });
(void)({ const double t278602 = 1.0; set(get(x_114529, NM(116), SITE(186170)), NM(133), Value(t278602), SITE(186171)); t278602; });
(void)({ const Value t278603 = D11_114531; ({ const Value t278604[] = {get(x_114529, NM(103), SITE(186172))}; invoke(t278603, NM(2729), SITE(186173), t278604, uint32_t(1)); }); });
if (equal(k_114530, TX(265))) {
{
(void)({ const double t278605 = 0.0; set(get(x_114529, NM(116), SITE(186174)), NM(1898), Value(t278605), SITE(186175)); t278605; });
(void)({ const double t278606 = 1.0; set(get(x_114529, NM(116), SITE(186176)), NM(4308), Value(t278606), SITE(186177)); t278606; });
(void)({ const Value t278607 = D11_114531; ({ const Value t278608[] = {get(x_114529, NM(103), SITE(186178)), TX(14975)}; invoke(t278607, NM(2252), SITE(186179), t278608, uint32_t(2)); }); });
}
}
return undefined;
}
// none 171686
Value w20220(const Call& c) { (void)c;     Value x_114532 = c[0]; Value D11_114533 = c[1]; 
(void)({ const Value t278609 = TX(3238); set(get(get(x_114532, NM(103), SITE(186180)), NM(2197), SITE(186181)), NM(101), t278609, SITE(186182)); t278609; });
(void)({ const Value t278610 = D11_114533; ({ const Value t278611[] = {get(x_114532, NM(103), SITE(186183))}; invoke(t278610, NM(2729), SITE(186184), t278611, uint32_t(1)); }); });
return TX(15596);
}
// act 171723
Value w20227(const Call& c) { (void)c;     Value x_114539 = c[0]; Value k_114540 = c[1]; Value D11_114541 = c[2]; 
(void)({ const Value t278613 = TX(3237); set(get(get(x_114539, NM(103), SITE(186189)), NM(2197), SITE(186190)), NM(101), t278613, SITE(186191)); t278613; });
(void)({ const double t278614 = 1.0; set(get(x_114539, NM(116), SITE(186192)), NM(2215), Value(t278614), SITE(186193)); t278614; });
(void)({ const Value t278615 = D11_114541; ({ const Value t278616[] = {get(x_114539, NM(103), SITE(186194))}; invoke(t278615, NM(2729), SITE(186195), t278616, uint32_t(1)); }); });
return undefined;
}
// none 171947
Value w20293(const Call& c) { (void)c;      
return TX(15894);
}
// lines 172261
Value w20332(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15898)}), listed({TX(3247), TX(15899)}), listed({TX(3247), TX(15900)})});
}
// total 172960
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value l_114872 = c[0]; 
return ({ const Value t279054[] = {({ const Value t279060 = ({ const Value t279058 = ({ const Value t279056 = ({ Arr* t279055 = array(1); spread(t279055, l_114872); Value{t279055}; }); ({ const Value t279057[] = {Value(function(w20446, "", 1, {}, 2))}; invoke(t279056, NM(70), SITE(186629), t279057, uint32_t(1)); }); }); ({ const Value t279059[] = {Value(function(w20447, "", 2, {}, 2))}; invoke(t279058, NM(78), SITE(186630), t279059, uint32_t(1)); }); }); ({ const Value t279061[] = {Value(0.0), Value(8.0)}; invoke(t279060, NM(74), SITE(186631), t279061, uint32_t(2)); }); })}; call(G.sum3_5708, undefined, t279054, uint32_t(1)); });
}
// advert 173013
Value w20464(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114899 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t279116[] = {car3_114899}; call(G.told3_5846, undefined, t279116, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t279117[] = {car3_114899}; call(G.told3_5846, undefined, t279117, uint32_t(1)); })))))});
}
// ofWorth 173014
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114900 = c[0]; Value k_114901 = c[1]; 
return ({ const Value t279118[] = {Value((f5771(car3_114900) * num(k_114901)))}; call(G.round52_5710, undefined, t279118, uint32_t(1)); });
}
// function 173385
Value w20515(const Call& c) { (void)c;     Value c3_114981 = c[0]; 
return Value(less(get(c3_114981, NM(2000), SITE(186791)), Value(0.0), 1));
}
// title 173438
Value w20526(const Call& c) { (void)c;      
return TX(15959);
}
// ok 173440
Value w20531(const Call& c) { (void)c;     Value s2_114995 = c[0]; 
return Value((less(get(s2_114995, NM(91), SITE(186811)), Value(15.0), 1) && (Jmod(num(get(s2_114995, NM(2121), SITE(186812))), 2.0) == 0.0)));
}
// ok 173449
Value w20553(const Call& c) { (void)c;     Value s2_115008 = c[0]; 
return Value(less(get(s2_115008, NM(2121), SITE(186831)), Value(2.0), 1));
}
// free2 173570
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115045 = c[0]; 
(void)({ const Value t279386[] = {Value(((!truthy(get(s2_115045, NM(2240), SITE(186887))) && !truthy(get(s2_115045, NM(2207), SITE(186888)))) && !truthy(get(s2_115045, NM(159), SITE(186889))))), TX(16003)}; call(G.need2_5896, undefined, t279386, uint32_t(2)); });
return undefined;
}
// cash 173578
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115048 = c[0]; Value v_115049 = c[1]; 
return ({ const Value t279395[] = {Value((less(v_115049, Value(0.0), 2) || less(get(s2_115048, NM(2106), SITE(186894)), v_115049, 3))), TX(3526)}; call(G.need2_5896, undefined, t279395, uint32_t(2)); });
}
// rescue 173971
Value w20656(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115221 = c[0]; 
(void)({ const Value t280060[] = {s2_115221}; call(G.free2_5897, undefined, t280060, uint32_t(1)); });
(void)({ const Value t280061[] = {Value(less(get(s2_115221, NM(2106), SITE(187344)), Value(0.0), 0)), TX(16101)}; call(G.need2_5896, undefined, t280061, uint32_t(2)); });
double v_115222 = ((-num(get(s2_115221, NM(2106), SITE(187345)))) + 500.0);
(void)({ const Value t280067 = ({ Obj* t280062 = object(3); copyInto(t280062, get(s2_115221, NM(2175), SITE(187346))); t280062->put(NM(12), add(({ const Value t280066 = ({ Value t280064; t280064 = ({ const Value t280065 = get(s2_115221, NM(2175), SITE(187347)); if (t280065.none()) goto L280063; get(t280065, NM(12), SITE(187348)); }); L280063: t280064; }); truthy(t280066) ? t280066 : Value(0.0); }), Value(Jround((v_115222 * 1.12))))); t280062->put(NM(1305), Value(v_115222)); Value{t280062}; }); set(s2_115221, NM(2175), t280067, SITE(187349)); t280067; });
(void)f5767(s2_115221, Value(v_115222), TX(3353));
(void)({ const Value t280068[] = {s2_115221, glue({({ const Value t280069[] = {Value(v_115222)}; call(G.money_5709, undefined, t280069, uint32_t(1)); }), TX(16102)}), TX(3030)}; call(G.note_5786, undefined, t280068, uint32_t(3)); });
return undefined;
}
// function 175399
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     const Value t280814 = listOf(c[0]); Value k_115449 = element(t280814, 0.0); Value x_115450 = element(t280814, 1.0); 
return listed({k_115449, ({ const Value t280815[] = {x_115450}; call(G.renamed_5951, undefined, t280815, uint32_t(1)); })});
}
// place 175883
Value w20966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115852 = c[0]; 
Value t_115853 = ({ const Value t282437 = get(self, NM(3851), SITE(189730)); invoke(t282437, NM(3845), SITE(189731), nullptr, uint32_t(0)); }); Value v_115854 = ({ Value t282439; t282439 = ({ const Value t282440 = get(self, NM(3851), SITE(189732)); const Value t282441 = get(t282440, NM(3844), SITE(189733)); if (t282441.none()) goto L282438; call(t282441, t282440, nullptr, uint32_t(0)); }); L282438: t282439; }); Value k_115855 = get(self, NM(1308), SITE(189734));
if (!truthy(v_115854)) {
return undefined;
}
(void)({ const Value t282442 = t_115853; invoke(t282442, NM(137), SITE(189735), nullptr, uint32_t(0)); });
(void)({ const bool t282443 = true; set(k_115855, NM(602), Value(t282443), SITE(189736)); t282443; });
(void)({ const Value t282444 = v_115854; ({ const Value t282445[] = {({ const Value t282449 = ({ Value t282447; t282447 = ({ const Value t282448 = get(run9_115852, NM(1136), SITE(189737)); if (t282448.none()) goto L282446; get(t282448, NM(1902), SITE(189738)); }); L282446: t282447; }); truthy(t282449) ? t282449 : null; })}; invoke(t282444, NM(1902), SITE(189739), t282445, uint32_t(1)); }); });
(void)({ const bool t282450 = !!truthy(get(run9_115852, NM(2356), SITE(189740))); set(v_115854, NM(2356), Value(t282450), SITE(189741)); t282450; });
(void)({ const Value t282452 = ({ const Value t282451 = get(run9_115852, NM(425), SITE(189742)); truthy(t282451) ? t282451 : TX(2); }); set(v_115854, NM(425), t282452, SITE(189743)); t282452; });
(void)({ const Value t282453 = t_115853; ({ const Value t282454[] = {({ Obj* t282455 = object(3); copyInto(t282455, get(run9_115852, NM(602), SITE(189744))); t282455->put(NM(4), Value(3.0)); t282455->put(NM(104), ({ const Value t282456 = self; ({ const Value t282457[] = {({ Value t282459; t282459 = ({ const Value t282460 = get(run9_115852, NM(1136), SITE(189745)); if (t282460.none()) goto L282458; get(t282460, NM(104), SITE(189746)); }); L282458: t282459; })}; invoke(t282456, NM(428), SITE(189747), t282457, uint32_t(1)); }); })); Value{t282455}; })}; invoke(t282453, NM(2588), SITE(189748), t282454, uint32_t(1)); }); });
if (!truthy(({ Value t282462; t282462 = ({ const Value t282463 = get(run9_115852, NM(602), SITE(189749)); if (t282463.none()) goto L282461; get(t282463, NM(4), SITE(189750)); }); L282461: t282462; }))) {
return undefined;
}
Value warm16_115856 = get(({ const Value t282464 = get(t_115853, NM(500), SITE(189751)); ({ const Value t282465[] = {get(t_115853, NM(1911), SITE(189752)), Value(14.0)}; invoke(t282464, NM(81), SITE(189753), t282465, uint32_t(2)); }); }), NM(490), SITE(189754)); Value w_115857 = ((equal(get(get(run9_115852, NM(602), SITE(189757)), NM(4), SITE(189758)), TX(3550)) && !less(warm16_115856, Value(16.0), 1)) ? TX(3546) : get(get(run9_115852, NM(602), SITE(189755)), NM(4), SITE(189756))); Value n3_115858 = ({ const Value t282466 = G.WEATHERS_2337; ({ const Value t282467[] = {w_115857}; invoke(t282466, NM(229), SITE(189759), t282467, uint32_t(1)); }); });
if (less(n3_115858, Value(0.0), 3)) {
{
(void)({ const Value t282468 = t_115853; ({ const Value t282469[] = {TX(14675), n3_115858}; invoke(t282468, NM(716), SITE(189760), t282469, uint32_t(2)); }); });
(void)({ const Value t282470 = get(t_115853, NM(2462), SITE(189761)); ({ const Value t282471[] = {n3_115858, Value(true)}; invoke(t282470, NM(716), SITE(189762), t282471, uint32_t(2)); }); });
}
}
return undefined;
}
// function 177278
Value w21116(const Call& c) { (void)c;     Value c2_116253 = c[0]; 
if (truthy(get(get(c2_116253, NM(103), SITE(191053)), NM(4360), SITE(191054)))) {
return undefined;
}
double g_116254 = ({ Value t283603 = get(get(c2_116253, NM(789), SITE(191055)), NM(8), SITE(191056)); (num(t283603) - (0.13 * num(get(get(c2_116253, NM(789), SITE(191057)), NM(152), SITE(191058))))); }); Value a2_116255 = add(get(get(get(get(c2_116253, NM(876), SITE(191059)), NM(81), SITE(191060)), NM(875), SITE(191061)), NM(7), SITE(191062)), Value(0.1)); double L5_116256 = Jmax(1.2, (num(add(get(get(c2_116253, NM(876), SITE(191063)), NM(61), SITE(191064)), Value(0.2))) - num(a2_116255))); double v_116257 = 0.22; double T22_116258 = (((2.0 * L5_116256) / v_116257) + 6.0); double u_116259 = Jmod(num(get(c2_116253, NM(174), SITE(191065))), T22_116258); double d1_116260 = (L5_116256 / v_116257); double dir_116261 = ((u_116259 < (d1_116260 + 3.0)) ? 1.0 : (-1.0)); Value X_116262 = ((u_116259 < d1_116260) ? add(a2_116255, Value((u_116259 * v_116257))) : ((u_116259 < (d1_116260 + 3.0)) ? add(a2_116255, Value(L5_116256)) : ((u_116259 < ((2.0 * d1_116260) + 3.0)) ? Value((num(add(a2_116255, Value(L5_116256))) - (((u_116259 - d1_116260) - 3.0) * v_116257))) : a2_116255)));
(void)({ const Value t283604 = get(c2_116253, NM(124), SITE(191066)); ({ const Value t283605[] = {({ const Value t283606 = c2_116253; ({ const Value t283607[] = {X_116262}; invoke(t283606, NM(477), SITE(191067), t283607, uint32_t(1)); }); }), Value(g_116254), Value(function(w21117, "", 1, {c2_116253, Value(dir_116261)}, 2))}; invoke(t283604, NM(81), SITE(191068), t283605, uint32_t(3)); }); });
(void)({ const Value t283608 = X_116262; set(get(c2_116253, NM(103), SITE(191069)), NM(4361), t283608, SITE(191070)); t283608; });
return undefined;
}
// cat 177434
Value w21158(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6084;
}
// plan 177444
Value w21168(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_8338;
}
// under 177452
Value w21176(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6083;
}
// rest3 177620
Value w21196(const Call& c) { Globals& G = *now_; (void)c;     Value G22_116367 = c[0]; 
return Value((truthy(({ const Value t283761[] = {G22_116367}; call(G.fits_6074, undefined, t283761, uint32_t(1)); })) ? G.DECK3_6065 : 0.0));
}
// function 178197
Value w21240(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116520 = c[0]; 
(void)({ const Value t284259 = p2_116520; ({ const Value t284260[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6069, Value(0.008)}; invoke(t284259, NM(117), SITE(191488), t284260, uint32_t(3)); }); });
(void)({ const Value t284261 = p2_116520; ({ const Value t284262[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6069}; invoke(t284261, NM(171), SITE(191489), t284262, uint32_t(4)); }); });
return undefined;
}
// function 178522
Value w21302(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116689 = c[0]; 
const Value t284599 = c2_116689; needObject(t284599); Value P15_116690 = get(t284599, NM(876), SITE(191780)); Value w_116691 = ({ const Value t284600[] = {TX(3159), get(P15_116690, NM(715), SITE(191781))}; construct(G.Way2_6036, t284600, uint32_t(2)); });
(void)({ const Value t284623 = ({ const Value t284621 = ({ const Value t284619 = ({ const Value t284617 = ({ const Value t284615 = ({ const Value t284613 = ({ const Value t284611 = ({ const Value t284609 = ({ const Value t284607 = ({ const Value t284605 = ({ const Value t284603 = ({ const Value t284601 = w_116691; ({ const Value t284602[] = {Value((-1.0))}; invoke(t284601, NM(169), SITE(191782), t284602, uint32_t(1)); }); }); ({ const Value t284604[] = {TX(117), Value(1.6)}; invoke(t284603, NM(1131), SITE(191783), t284604, uint32_t(2)); }); }); ({ const Value t284606[] = {Value(1.0)}; invoke(t284605, NM(169), SITE(191784), t284606, uint32_t(1)); }); }); ({ const Value t284608[] = {TX(1442), Value(1.2)}; invoke(t284607, NM(1131), SITE(191785), t284608, uint32_t(2)); }); }); ({ const Value t284610[] = {Value((num(get(P15_116690, NM(186), SITE(191786))) - 0.8)), Value(1.0)}; invoke(t284609, NM(1127), SITE(191787), t284610, uint32_t(2)); }); }); ({ const Value t284612[] = {Value(1.0)}; invoke(t284611, NM(169), SITE(191788), t284612, uint32_t(1)); }); }); ({ const Value t284614[] = {TX(1234), Value(1.8)}; invoke(t284613, NM(1131), SITE(191789), t284614, uint32_t(2)); }); }); ({ const Value t284616[] = {TX(1382), Value(1.4)}; invoke(t284615, NM(1131), SITE(191790), t284616, uint32_t(2)); }); }); ({ const Value t284618[] = {TX(1442), Value(1.2)}; invoke(t284617, NM(1131), SITE(191791), t284618, uint32_t(2)); }); }); ({ const Value t284620[] = {TX(1237), Value(1.6)}; invoke(t284619, NM(1131), SITE(191792), t284620, uint32_t(2)); }); }); ({ const Value t284622[] = {get(P15_116690, NM(715), SITE(191793)), Value(1.0)}; invoke(t284621, NM(1127), SITE(191794), t284622, uint32_t(2)); }); }); invoke(t284623, NM(101), SITE(191795), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116691, NM(174), SITE(191796)), listed({listed({Value((num(get(w_116691, NM(174), SITE(191797))) - 5.6)), TX(3159), TX(16932)})}), Value(array()), Value(function(w21303, "at", 1, {w_116691}, 2))});
}
// function 178635
Value w21344(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179068
Value w21400(const Call& c) { (void)c;     Value c2_116802 = c[0]; 
return ({ const Value t284950 = c2_116802; ({ const Value t284951[] = {TX(4395), Value(function(w21401, "", 1, {c2_116802}, 2))}; invoke(t284950, NM(2432), SITE(192045), t284951, uint32_t(2)); }); });
}
// function 179849
Value w21489(const Call& c) { (void)c;   const Value c2_117042 = c.fn->held_()[0]; const double u_117043 = num(c.fn->held_()[1]);  Value p_117045 = c[0]; 
if (truthy(get(get(c2_117042, NM(103), SITE(192567)), NM(4382), SITE(192568)))) {
return undefined;
}
(void)({ const Value t285672 = p_117045; ({ const Value t285673[] = {Value(0.0), Value((-0.0 - ((u_117043 * u_117043) * 0.22))), Value(0.006), Value(0.011), TX(17070), Value(0.0)}; invoke(t285672, NM(549), SITE(192569), t285673, uint32_t(6)); }); });
return undefined;
}
// play 180715
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117476 = c[0]; 
const Value t286917 = c2_117476; needObject(t286917); Value P15_117477 = get(t286917, NM(876), SITE(193363)); double a2_117478 = ({ Value t286918 = add(get(P15_117477, NM(61), SITE(193364)), Value(0.35)); Jmin(num(t286918), (num(get(P15_117477, NM(595), SITE(193365))) - 2.0)); }); Value z_117479 = ({ const Value t286919[] = {TX(3070), Value((a2_117478 + 1.5))}; construct(G.Way2_6036, t286919, uint32_t(2)); });
(void)({ const Value t286926 = ({ const Value t286924 = ({ const Value t286922 = ({ const Value t286920 = z_117479; ({ const Value t286921[] = {Value((-1.0))}; invoke(t286920, NM(169), SITE(193366), t286921, uint32_t(1)); }); }); ({ const Value t286923[] = {TX(1237), Value(3.2)}; invoke(t286922, NM(1131), SITE(193367), t286923, uint32_t(2)); }); }); ({ const Value t286925[] = {add(get(P15_117477, NM(595), SITE(193368)), Value(0.6)), Value(1.0)}; invoke(t286924, NM(1127), SITE(193369), t286925, uint32_t(2)); }); }); ({ const Value t286927[] = {Value(1.0)}; invoke(t286926, NM(101), SITE(193370), t286927, uint32_t(1)); }); });
return made(SHAPE(1076), {Value(6.0), listed({Value((a2_117478 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3070), TX(17204)})}), Value(array()), Value(function(w21651, "at", 1, {Value(a2_117478), z_117479}, 2))});
}
// view 181875
Value w21718(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117656 = c.fn->held_()[0];  Value t_117661 = c[0]; 
return ({ const Value t287211 = a2_117656; ({ const Value t287212[] = {add(t_117661, Value(G.HALF9_6268))}; invoke(t287211, NM(603), SITE(193559), t287212, uint32_t(1)); }); });
}
// function 182232
Value w21743(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117705 = c[0]; 
const Value t287254 = c2_117705; needObject(t287254); Value P15_117706 = get(t287254, NM(876), SITE(193578)); double way4_117707 = Jmod(num(get(c2_117705, NM(126), SITE(193579))), 3.0); Value w_117708 = ({ const Value t287255[] = {TX(3158), get(P15_117706, NM(715), SITE(193580))}; construct(G.Way2_6036, t287255, uint32_t(2)); });
(void)({ const Value t287258 = ({ const Value t287256 = w_117708; ({ const Value t287257[] = {Value(1.0)}; invoke(t287256, NM(169), SITE(193581), t287257, uint32_t(1)); }); }); ({ const Value t287259[] = {TX(1442), Value(2.2)}; invoke(t287258, NM(1131), SITE(193582), t287259, uint32_t(2)); }); });
Value t1_117709 = get(w_117708, NM(174), SITE(193583));
(void)({ const Value t287262 = ({ const Value t287260 = w_117708; ({ const Value t287261[] = {Value((-1.0))}; invoke(t287260, NM(169), SITE(193584), t287261, uint32_t(1)); }); }); ({ const Value t287263[] = {TX(1209), Value(1.6)}; invoke(t287262, NM(1131), SITE(193585), t287263, uint32_t(2)); }); });
(void)({ const Value t287264 = w_117708; ({ const Value t287265[] = {TX(925), Value(1.6)}; invoke(t287264, NM(1131), SITE(193586), t287265, uint32_t(2)); }); });
if ((way4_117707 == 0.0)) {
{
(void)({ const Value t287268 = ({ const Value t287266 = w_117708; ({ const Value t287267[] = {Value(1.0)}; invoke(t287266, NM(169), SITE(193587), t287267, uint32_t(1)); }); }); ({ const Value t287269[] = {TX(1442), Value(2.2)}; invoke(t287268, NM(1131), SITE(193588), t287269, uint32_t(2)); }); });
}
} else {
if ((way4_117707 == 1.0)) {
{
(void)({ const Value t287274 = ({ const Value t287272 = ({ const Value t287270 = w_117708; ({ const Value t287271[] = {add(get(P15_117706, NM(61), SITE(193589)), Value(0.52))}; invoke(t287270, NM(1127), SITE(193590), t287271, uint32_t(1)); }); }); ({ const Value t287273[] = {TX(117), Value(3.0)}; invoke(t287272, NM(1131), SITE(193591), t287273, uint32_t(2)); }); }); ({ const Value t287275[] = {get(P15_117706, NM(715), SITE(193592))}; invoke(t287274, NM(1127), SITE(193593), t287275, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t287280 = ({ const Value t287278 = ({ const Value t287276 = w_117708; ({ const Value t287277[] = {Value((num(get(P15_117706, NM(186), SITE(193594))) - 0.4))}; invoke(t287276, NM(1127), SITE(193595), t287277, uint32_t(1)); }); }); ({ const Value t287279[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.3), Value(0.3)})})})}; invoke(t287278, NM(1131), SITE(193596), t287279, uint32_t(3)); }); }); ({ const Value t287281[] = {get(P15_117706, NM(715), SITE(193597))}; invoke(t287280, NM(1127), SITE(193598), t287281, uint32_t(1)); }); });
}
}
}
(void)({ const Value t287284 = ({ const Value t287282 = w_117708; ({ const Value t287283[] = {TX(1261), Value(1.4)}; invoke(t287282, NM(1131), SITE(193599), t287283, uint32_t(2)); }); }); invoke(t287284, NM(101), SITE(193600), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117708, NM(174), SITE(193601)), listed({listed({Value(0.3), TX(3158), TX(4213)}), listed({((way4_117707 == 0.0) ? add(t1_117709, Value(3.6)) : ((way4_117707 == 1.0) ? ({ Value t287286 = add(t1_117709, Value(4.0)); add(t287286, Value((({ Value t287285 = add(get(P15_117706, NM(61), SITE(193602)), Value(0.52)); (num(t287285) - num(get(P15_117706, NM(715), SITE(193603)))); }) / 1.15))); }) : ({ Value t287288 = add(t1_117709, Value(3.4)); add(t287288, Value((({ double t287287 = (num(get(P15_117706, NM(186), SITE(193604))) - 0.4); (t287287 - num(get(P15_117706, NM(715), SITE(193605)))); }) / 1.15))); }))), TX(3158), element(listed({TX(17233), TX(17234), TX(17235)}), way4_117707)})}), Value(array()), Value(function(w21744, "at", 1, {w_117708, Value(way4_117707), t1_117709, P15_117706, c2_117705}, 0))});
}
// at 182439
Value w21806(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117887 = c.fn->held_()[0]; const Value h4_117885 = c.fn->held_()[1]; const Value k_117884 = c.fn->held_()[2]; const double a2_117883 = num(c.fn->held_()[3]);  Value t_117888 = c[0]; 
Value f3_117889 = ({ const Value t287723[] = {Value(((num(t_117888) - num(t0_117887)) / 0.34))}; call(G.clamp52_6276, undefined, t287723, uint32_t(1)); }); double b_117890 = (less(t_117888, add(t0_117887, Value(0.34)), 1) ? ({ double t287724 = (std::fabs(std::sin((((num(t_117888) - num(t0_117887)) - 0.34) * 11.0))) * 0.16); (t287724 * std::exp(((-((num(t_117888) - num(t0_117887)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2952), {({ const Value t287725 = h4_117885; ({ const Value t287726[] = {t_117888}; invoke(t287725, NM(81), SITE(193965), t287726, uint32_t(1)); }); }), listed({({ const Value t287727 = k_117884; ({ const Value t287728[] = {t_117888}; invoke(t287727, NM(81), SITE(193966), t287728, uint32_t(1)); }); })}), (truthy(({ const Value t287729[] = {t_117888, t0_117887, add(t0_117887, Value(2.0))}; call(G.on10_6281, undefined, t287729, uint32_t(3)); })) ? listed({Value(function(w21807, "", 1, {Value(a2_117883), f3_117889, Value(b_117890)}, 2))}) : Value(array()))});
}
// function 183812
Value w22021(const Call& c) { (void)c;   const Value run9_118391 = c.fn->held_()[0];  Value b_118478 = c[0]; 
return Value((std::fabs((num(get(run9_118391, NM(125), SITE(195934))) - num(b_118478))) * 1.6));
}
// sound 183967
Value w22052(const Call& c) { (void)c;   const Value snd_118575 = c.fn->held_()[0];  Value q2_118578 = restArgs(c, 0); 
return ({ const Value t290062 = snd_118575; ({ Arr* t290063 = array(1); spread(t290063, q2_118578); const Value t290063r = invoke(t290062, NM(1103), SITE(196198), t290063->a, uint32_t(t290063->n)); keep(t290063); t290063r; }); });
}
// shows 183987
Value w22059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118585 = c[0]; 
return ({ const Value t290097 = ({ const bool t290096 = equal(({ Value t290091; t290091 = ({ const Value t290092 = v_118585; if (t290092.none()) goto L290090; get(t290092, NM(2170), SITE(196222)); }); L290090: t290091; }), TX(637)); t290096 ? Value(t290096) : ({ Value t290094; t290094 = ({ const Value t290095 = v_118585; if (t290095.none()) goto L290093; get(t290095, NM(673), SITE(196223)); }); L290093: t290094; }); }); !truthy(t290097) ? t290097 : Value(!looseEqual(get(v_118585, NM(495), SITE(196224)), null)); });
}
// rooms 184020
Value w22068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_118601 = ({ const Value t290171 = get(self, NM(1184), SITE(196310)); truthy(t290171) ? t290171 : get(self, NM(673), SITE(196311)); });
return glue({TX(17327), ({ const Value t290176 = ({ const Value t290174 = ({ const Value t290172 = global(NM(50), SITE(196312)); ({ const Value t290173[] = {G.ROOM15_6324}; invoke(t290172, NM(112), SITE(196313), t290173, uint32_t(1)); }); }); ({ const Value t290175[] = {Value(function(w22069, "", 1, {now4_118601, self}, 2))}; invoke(t290174, NM(16), SITE(196314), t290175, uint32_t(1)); }); }); ({ const Value t290177[] = {TX(2)}; invoke(t290176, NM(17), SITE(196315), t290177, uint32_t(1)); }); }), TX(2848)});
}
// engine 184040
Value w22076(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_118605 = c.fn->held_()[0]; const Value c2_118611 = c.fn->held_()[1];  Value on14_118621 = c[0]; 
return ({ Value t290221; t290221 = ({ const Value t290222 = get(self, NM(3851), SITE(196362)); const Value t290223 = get(t290222, NM(2183), SITE(196363)); if (t290223.none()) goto L290220; ({ const Value t290224[] = {(truthy(on14_118621) ? f5900(next3_118605, c2_118611) : null)}; call(t290223, t290222, t290224, uint32_t(1)); }); }); L290220: t290221; });
}
// clamp56 184687
Value w22176(const Call& c) { (void)c;     Value x_118879 = c[0]; Value a2_118880 = c[1]; Value b_118881 = c[2]; 
return (less(x_118879, a2_118880, 0) ? a2_118880 : (less(x_118879, b_118881, 1) ? b_118881 : x_118879));
}
// base 185287
Value w22266(const Call& c) { Globals& G = *now_; (void)c;     Value p_119242 = c[0]; Value b_119243 = c[1]; Value d_119244 = c[2]; 
Value R6_119245 = ({ const Value t291595[] = {Value(77.0)}; call(G.rng7_6396, undefined, t291595, uint32_t(1)); }); Value l_119246 = ({ const Value t291596 = G.lot3_6432; ({ const Value t291597[] = {made(SHAPE(1649), {d_119244})}; invoke(t291596, NM(1022), SITE(197298), t291597, uint32_t(1)); }); }); Value e_119247 = ({ const Value t291598 = G.lot3_6432; ({ const Value t291599[] = {l_119246}; invoke(t291598, NM(101), SITE(197299), t291599, uint32_t(1)); }); });
(void)({ const Value t291600[] = {p_119242, b_119243}; call(G.sky_6407, undefined, t291600, uint32_t(2)); });
{ Value a2_119250 = Value((num(element(b_119243, 0.0)) - 1.0));
for (; ({ Value t291603 = a2_119250; less(t291603, element(b_119243, 1.0), 0); }); (void)(a2_119250 = ({ Value t291601 = a2_119250; add(t291601, add(Value(3.1), call(R6_119245, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_119251 = (2.6 + (1.7 * num(call(R6_119245, undefined, nullptr, uint32_t(0))))); Value w_119252 = add(Value(2.5), call(R6_119245, undefined, nullptr, uint32_t(0)));
(void)({ const Value t291604 = p_119242; ({ const Value t291605[] = {a2_119250, Value(0.0), w_119252, Value(h4_119251), ({ Value t291606 = listed({TX(17498), TX(17499), TX(17500)}); element(t291606, double(i32((num(call(R6_119245, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t291604, NM(61), SITE(197300), t291605, uint32_t(6)); }); });
{ double y_119253 = 0.9;
for (; (y_119253 < (h4_119251 - 0.5)); (void)(y_119253 = (y_119253 + 0.8))) {
{ double q2_119254 = 0.25;
for (; ({ double t291609 = q2_119254; (t291609 < (num(w_119252) - 0.4)); }); (void)(q2_119254 = (q2_119254 + 0.62))) {
(void)({ const Value t291610 = p_119242; ({ const Value t291611[] = {({ Value t291612 = a2_119250; add(t291612, Value(q2_119254)); }), Value(y_119253), Value(0.3), Value(0.44), TX(17501), Value(0.0)}; invoke(t291610, NM(61), SITE(197301), t291611, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t291613 = p_119242; ({ const Value t291614[] = {element(b_119243, 0.0), Value(0.1), Value(({ Value t291615 = element(b_119243, 1.0); (num(t291615) - num(element(b_119243, 0.0))); })), Value(1.5), TX(17502), Value(0.0)}; invoke(t291613, NM(61), SITE(197302), t291614, uint32_t(6)); }); });
{ Value a2_119255 = element(b_119243, 0.0);
for (; ({ Value t291617 = a2_119255; less(t291617, element(b_119243, 1.0), 0); }); (void)(a2_119255 = add(a2_119255, Value(0.13)))) {
{
(void)({ const Value t291618 = p_119242; ({ const Value t291619[] = {listed({listed({a2_119255, Value(0.1)}), listed({add(a2_119255, Value(1.4)), Value(1.6)})}), TX(17503), Value(0.012)}; invoke(t291618, NM(117), SITE(197303), t291619, uint32_t(3)); }); });
(void)({ const Value t291620 = p_119242; ({ const Value t291621[] = {listed({listed({a2_119255, Value(0.1)}), listed({Value((num(a2_119255) - 1.4)), Value(1.6)})}), TX(17503), Value(0.012)}; invoke(t291620, NM(117), SITE(197304), t291621, uint32_t(3)); }); });
}
} }
{ double a2_119256 = std::ceil(num(element(b_119243, 0.0)));
for (; ({ double t291623 = a2_119256; less(Value(t291623), element(b_119243, 1.0), 0); }); (void)(a2_119256 = (a2_119256 + 2.4))) {
(void)({ const Value t291624 = p_119242; ({ const Value t291625[] = {Value(a2_119256), Value(0.0), Value(0.07), Value(1.72), TX(17504), Value(1.0)}; invoke(t291624, NM(61), SITE(197305), t291625, uint32_t(6)); }); });
} }
double H7_119248 = (num(get(element(l_119246, 3.0), NM(302), SITE(197306))) - 3.2);
(void)({ const Value t291626 = p_119242; ({ const Value t291627[] = {Value(H7_119248), Value(0.22), Value(3.4), Value(2.35), TX(17505)}; invoke(t291626, NM(61), SITE(197307), t291627, uint32_t(5)); }); });
{ double y_119257 = 0.45;
for (; (y_119257 < 2.5); (void)(y_119257 = (y_119257 + 0.2))) {
(void)({ const Value t291629 = p_119242; ({ const Value t291630[] = {listed({listed({Value(H7_119248), Value(y_119257)}), listed({Value((H7_119248 + 3.4)), Value(y_119257)})}), TX(17506), Value(0.012)}; invoke(t291629, NM(117), SITE(197308), t291630, uint32_t(3)); }); });
} }
(void)({ const Value t291631 = p_119242; ({ const Value t291632[] = {Value((H7_119248 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17507)}; invoke(t291631, NM(61), SITE(197309), t291632, uint32_t(5)); }); });
(void)({ const Value t291633 = p_119242; ({ const Value t291634[] = {Value((H7_119248 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4480)}; invoke(t291633, NM(61), SITE(197310), t291634, uint32_t(5)); }); });
(void)({ const Value t291635 = p_119242; ({ const Value t291636[] = {Value((H7_119248 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17496)}; invoke(t291635, NM(61), SITE(197311), t291636, uint32_t(5)); }); });
for (Walk t291637(listed({Value((H7_119248 + 0.2)), Value((H7_119248 + 2.9))})); t291637.next();) { Value a2_119258 = t291637.now();
(void)({ const Value t291638 = p_119242; ({ const Value t291639[] = {a2_119258, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t291638, NM(61), SITE(197312), t291639, uint32_t(5)); }); });
}
(void)({ const Value t291640 = p_119242; ({ const Value t291641[] = {TX(4158), Value((H7_119248 + 2.75)), Value(2.26), Value(0.16), TX(5789)}; invoke(t291640, NM(174), SITE(197313), t291641, uint32_t(5)); }); });
(void)({ const Value t291642[] = {p_119242, b_119243, Value(0.16), TX(17508), TX(17509), R6_119245, Value(14.0)}; call(G.wet6_6408, undefined, t291642, uint32_t(7)); });
for (Walk t291643(l_119246); t291643.next();) { Value a2_119259 = t291643.now();
{
(void)({ const Value t291644 = p_119242; ({ const Value t291645[] = {listed({listed({Value((({ Value t291646 = get(a2_119259, NM(302), SITE(197314)); (num(t291646) - (num(lengthOf(get(a2_119259, NM(1502), SITE(197315)), SITE(197316))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t291647 = get(a2_119259, NM(302), SITE(197317)); (num(t291647) - (num(lengthOf(get(a2_119259, NM(1502), SITE(197318)), SITE(197319))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17510), Value(0.05)}; invoke(t291644, NM(117), SITE(197320), t291645, uint32_t(3)); }); });
}
}
(void)({ const Value t291648 = p_119242; ({ const Value t291649[] = {element(b_119243, 0.0), Value((-1.05)), Value(({ Value t291650 = element(b_119243, 1.0); (num(t291650) - num(element(b_119243, 0.0))); })), Value(0.14), TX(17511), Value(1.0)}; invoke(t291648, NM(61), SITE(197321), t291649, uint32_t(6)); }); });
(void)({ const Value t291651 = p_119242; ({ const Value t291652[] = {element(b_119243, 0.0), Value(G.DEEP6_6399), Value(({ Value t291653 = element(b_119243, 1.0); (num(t291653) - num(element(b_119243, 0.0))); })), Value(((-1.05) - G.DEEP6_6399)), ({ const Value t291654 = p_119242; ({ const Value t291655[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6399), listed({Value(0.0), TX(17512)}), listed({Value(1.0), TX(6015)})}; invoke(t291654, NM(127), SITE(197322), t291655, uint32_t(6)); }); }), Value(0.0)}; invoke(t291651, NM(61), SITE(197323), t291652, uint32_t(6)); }); });
(void)({ const Value t291656[] = {p_119242, listed({listed({add(get(element(l_119246, 0.0), NM(302), SITE(197324)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_119246, 2.0), NM(302), SITE(197325))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_119246, 4.0), NM(302), SITE(197326)), Value((-0.4)), Value(0.8)}), listed({get(element(l_119246, 1.0), NM(302), SITE(197327)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_119246, 3.0), NM(302), SITE(197328)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6409, undefined, t291656, uint32_t(2)); });
(void)({ const Value t291657 = l_119246; ({ const Value t291658[] = {Value(function(w22267, "", 2, {p_119242}, 2))}; invoke(t291657, NM(21), SITE(197329), t291658, uint32_t(1)); }); });
(void)({ const Value t291661 = ({ const Value t291659 = G.lot3_6432; ({ const Value t291660[] = {l_119246}; invoke(t291659, NM(1088), SITE(197330), t291660, uint32_t(1)); }); }); ({ const Value t291662[] = {Value(function(w22268, "", 1, {p_119242}, 2))}; invoke(t291661, NM(21), SITE(197331), t291662, uint32_t(1)); }); });
Value X_119249 = ({ const Value t291663 = G.lot3_6432; ({ const Value t291664[] = {l_119246}; invoke(t291663, NM(653), SITE(197332), t291664, uint32_t(1)); }); });
for (Walk t291665(listed({Value((-1.15)), Value(1.15)})); t291665.next();) { Value a2_119264 = t291665.now();
(void)({ const Value t291666 = p_119242; ({ const Value t291667[] = {listed({listed({add(X_119249, a2_119264), Value(0.1)}), listed({add(X_119249, a2_119264), Value(2.75)})}), TX(1840), Value(0.11)}; invoke(t291666, NM(570), SITE(197333), t291667, uint32_t(3)); }); });
}
(void)({ const Value t291668 = p_119242; ({ const Value t291669[] = {Value((num(X_119249) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17513), G.INK17_6391, Value(0.06), Value(0.03)}; invoke(t291668, NM(61), SITE(197334), t291669, uint32_t(8)); }); });
(void)({ const Value t291670 = p_119242; ({ const Value t291671[] = {Value((num(X_119249) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17514), Value(0.0), Value(0.04)}; invoke(t291670, NM(61), SITE(197335), t291671, uint32_t(7)); }); });
return undefined;
}
// lamps 185337
Value w22275(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119271 = c[0]; 
Value l_119272 = ({ const Value t291693 = G.lot3_6432; ({ const Value t291694[] = {c2_119271}; invoke(t291693, NM(1022), SITE(197357), t291694, uint32_t(1)); }); }); Value P15_119273 = ({ const Value t291695 = G.lot3_6432; ({ const Value t291696[] = {l_119272}; invoke(t291695, NM(1088), SITE(197358), t291696, uint32_t(1)); }); }); Value X_119274 = ({ const Value t291697 = G.lot3_6432; ({ const Value t291698[] = {l_119272}; invoke(t291697, NM(653), SITE(197359), t291698, uint32_t(1)); }); }); Value G22_119275 = ({ const Value t291699 = G.lot3_6432; ({ const Value t291700[] = {c2_119271}; invoke(t291699, NM(66), SITE(197360), t291700, uint32_t(1)); }); });
return ({ Arr* t291701 = array(2); spread(t291701, ({ const Value t291702 = P15_119273; ({ const Value t291703[] = {Value(function(w22276, "", 2, {c2_119271}, 2))}; invoke(t291702, NM(206), SITE(197361), t291703, uint32_t(1)); }); })); t291701->push(listed({X_119274, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G22_119275)))})); Value{t291701}; });
}
// function 185564
Value w22304(const Call& c) { (void)c;     Value p2_119396 = c[0]; 
(void)({ const Value t292090 = p2_119396; ({ const Value t292091[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t292090, NM(524), SITE(197608), t292091, uint32_t(5)); }); });
(void)({ const Value t292092 = p2_119396; ({ const Value t292093[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t292092, NM(524), SITE(197609), t292093, uint32_t(6)); }); });
(void)({ const Value t292094 = p2_119396; ({ const Value t292095[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t292094, NM(524), SITE(197610), t292095, uint32_t(5)); }); });
return undefined;
}
// layout 185891
Value w22344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119486 = c[0]; Value h4_119487 = c[1]; 
(void)({ const Value t292486 = w_119486; set(self, NM(4), t292486, SITE(197970)); t292486; });
(void)({ const Value t292487 = h4_119487; set(self, NM(140), t292487, SITE(197971)); t292487; });
(void)({ const Value t292488 = global(NM(422), SITE(197972)); set(self, NM(2811), t292488, SITE(197973)); t292488; });
double d_119488 = ({ const double t292490 = Jmin(2.0, num(({ const Value t292489 = global(NM(422), SITE(197974)); truthy(t292489) ? t292489 : Value(1.0); }))); set(self, NM(4184), Value(t292490), SITE(197975)); t292490; });
(void)({ Value t292492 = get(self, NM(186), SITE(197976)); ({ const double t292491 = Jround((num(w_119486) * d_119488)); set(t292492, NM(29), Value(t292491), SITE(197977)); t292491; }); });
(void)({ Value t292494 = get(self, NM(186), SITE(197978)); ({ const double t292493 = Jround((num(h4_119487) * d_119488)); set(t292494, NM(42), Value(t292493), SITE(197979)); t292493; }); });
bool low9_119489 = ({ const bool t292495 = less(w_119486, Value((num(h4_119487) * 1.15)), 1); set(self, NM(433), Value(t292495), SITE(197980)); t292495; }); bool big4_119490 = ({ const bool t292496 = (less(w_119486, Value(1000.0), 1) && less(h4_119487, Value(620.0), 1)); set(self, NM(34), Value(t292496), SITE(197981)); t292496; }); Value A3_119491 = ({ const Value t292497 = get(self, NM(476), SITE(197982)); invoke(t292497, NM(11), SITE(197983), nullptr, uint32_t(0)); }); Value B14_119492 = ({ const Value t292498 = get(get(self, NM(476), SITE(197984)), NM(3839), SITE(197985)); invoke(t292498, NM(11), SITE(197986), nullptr, uint32_t(0)); }); double l_119493 = Jmax(0.0, ({ Value t292499 = get(B14_119492, NM(12), SITE(197987)); (num(t292499) - num(get(A3_119491, NM(12), SITE(197988)))); })); double W9_119494 = ({ double t292500 = (num(w_119486) - l_119493); Jmin(t292500, num(get(B14_119492, NM(29), SITE(197989)))); }); double b_119495 = Jmax(0.0, ({ Value t292501 = get(A3_119491, NM(2081), SITE(197990)); (num(t292501) - num(get(B14_119492, NM(2081), SITE(197991)))); })); double col_119496 = (W9_119494 / 3.0); Value L5_119497 = ({ const Value t292502 = Value(object()); set(self, NM(207), t292502, SITE(197992)); t292502; });
double foot8_119498 = (b_119495 + (low9_119489 ? (big4_119490 ? 56.0 : 30.0) : 88.0)); double lab2_119499 = (low9_119489 ? 40.0 : 48.0);
(void)({ const double t292503 = (low9_119489 ? Jmin(((col_119496 * 0.5) / 0.16), (num(h4_119487) * 1.2)) : Jmin(((col_119496 * 0.75) / 0.16), (num(h4_119487) * 0.95))); set(L5_119497, NM(152), Value(t292503), SITE(197993)); t292503; });
double thing2_119500 = ({ double t292504 = (0.2 * G.F5_6452); (t292504 * num(get(L5_119497, NM(152), SITE(197994)))); });
(void)({ const double t292505 = ((((num(h4_119487) - foot8_119498) - lab2_119499) - (low9_119489 ? 8.0 : 4.0)) - (thing2_119500 / 2.0)); set(L5_119497, NM(330), Value(t292505), SITE(197995)); t292505; });
(void)({ const double t292506 = (num(get(L5_119497, NM(330), SITE(197996))) - (thing2_119500 / 2.0)); set(L5_119497, NM(13), Value(t292506), SITE(197997)); t292506; });
(void)({ const double t292507 = (low9_119489 ? (0.075 * num(get(L5_119497, NM(152), SITE(197998)))) : (0.118 * num(get(L5_119497, NM(152), SITE(197999))))); set(L5_119497, NM(1112), Value(t292507), SITE(198000)); t292507; });
(void)({ const double t292509 = Jround((({ Value t292508 = get(L5_119497, NM(13), SITE(198001)); (num(t292508) - num(get(L5_119497, NM(1112), SITE(198002)))); }) - (low9_119489 ? 6.0 : 12.0))); set(L5_119497, NM(790), Value(t292509), SITE(198003)); t292509; });
if (!low9_119489) {
(void)({ const double t292511 = ({ Value t292510 = get(L5_119497, NM(790), SITE(198004)); Jmin(num(t292510), Jround((num(h4_119487) * 0.63))); }); set(L5_119497, NM(790), Value(t292511), SITE(198005)); t292511; });
}
(void)({ const Value t292514 = ({ const Value t292512 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t292513[] = {Value(function(w22345, "", 1, {Value(l_119493), Value(col_119496), Value(low9_119489)}, 2))}; invoke(t292512, NM(16), SITE(198006), t292513, uint32_t(1)); }); }); set(L5_119497, NM(331), t292514, SITE(198007)); t292514; });
if (low9_119489) {
{
double x_119502 = Jmax(226.0, (W9_119494 * 0.235));
(void)({ const double t292515 = (l_119493 + (W9_119494 * 0.955)); set(L5_119497, NM(2396), Value(t292515), SITE(198008)); t292515; });
(void)({ const Value t292516 = made(SHAPE(2233), {Value((l_119493 + x_119502)), Value((big4_119490 ? 34.0 : 14.0)), Value(((W9_119494 - x_119502) - (big4_119490 ? 44.0 : 20.0))), Value((num(get(L5_119497, NM(790), SITE(198009))) - (big4_119490 ? 90.0 : 34.0)))}); set(L5_119497, NM(2939), t292516, SITE(198010)); t292516; });
double cw_119503 = Jmin(Jmin((big4_119490 ? 190.0 : 118.0), ((num(get(L5_119497, NM(790), SITE(198011))) - 78.0) / 1.42)), (x_119502 - 40.0));
(void)({ const Value t292517 = made(SHAPE(3063), {Value((l_119493 + (big4_119490 ? 24.0 : 18.0))), Value(58.0), Value(cw_119503)}); set(L5_119497, NM(438), t292517, SITE(198012)); t292517; });
(void)({ const Value t292518 = made(SHAPE(3064), {Value((l_119493 + Jmin((x_119502 - (big4_119490 ? 60.0 : 40.0)), (((18.0 + cw_119503) + (((x_119502 - 18.0) - cw_119503) / 2.0)) - 4.0)))), Value((58.0 + (cw_119503 * 0.32))), Value(Jmin(26.0, (((x_119502 - cw_119503) - 40.0) / 2.3)))}); set(L5_119497, NM(2212), t292518, SITE(198013)); t292518; });
(void)({ const Value t292519 = made(SHAPE(3064), {Value((num(w_119486) * 0.5)), Value((big4_119490 ? 86.0 : 44.0)), Value((big4_119490 ? 74.0 : 50.0))}); set(L5_119497, NM(133), t292519, SITE(198014)); t292519; });
}
} else {
{
double pw_119504 = (num(w_119486) * 0.63); double ph_119505 = ({ double t292521 = (num(get(L5_119497, NM(790), SITE(198015))) * 0.56); Jmax(t292521, (({ Value t292520 = get(L5_119497, NM(790), SITE(198016)); (num(t292520) - Jmax(116.0, (num(get(L5_119497, NM(790), SITE(198017))) * 0.3))); }) - 30.0)); }); double y_119506 = ((num(get(L5_119497, NM(790), SITE(198018))) - 32.0) - ph_119505);
(void)({ const Value t292522 = made(SHAPE(2233), {Value(16.0), Value(y_119506), Value(pw_119504), Value(ph_119505)}); set(L5_119497, NM(2939), t292522, SITE(198019)); t292522; });
double cw_119507 = (((num(w_119486) - pw_119504) - 16.0) - 30.0);
(void)({ const Value t292523 = made(SHAPE(3063), {Value(((num(w_119486) - cw_119507) - 10.0)), Value((y_119506 + Jmax(0.0, ((ph_119505 * 0.5) - (cw_119507 * 0.5))))), Value(cw_119507)}); set(L5_119497, NM(438), t292523, SITE(198020)); t292523; });
(void)({ const Value t292524 = made(SHAPE(3064), {Value(((num(w_119486) - 10.0) - (cw_119507 / 2.0))), Value(((y_119506 + Jmax(0.0, ((ph_119505 * 0.5) - (cw_119507 * 0.5)))) - (cw_119507 * 0.62))), Value((cw_119507 * 0.36))}); set(L5_119497, NM(2212), t292524, SITE(198021)); t292524; });
(void)({ const Value t292525 = made(SHAPE(3064), {Value((num(w_119486) * 0.57)), Value(Jmin((y_119506 - 14.0), (y_119506 * 0.8))), Value(Jmin(56.0, (num(w_119486) * 0.12)))}); set(L5_119497, NM(133), t292525, SITE(198022)); t292525; });
}
}
(void)({ const double t292526 = (low9_119489 ? (num(get(get(L5_119497, NM(2939), SITE(198023)), NM(140), SITE(198024))) / 1.05) : (num(get(get(L5_119497, NM(2939), SITE(198025)), NM(4), SITE(198026))) / 1.12)); set(L5_119497, NM(673), Value(t292526), SITE(198027)); t292526; });
(void)({ const double t292527 = (low9_119489 ? 1.0 : ((num(w_119486) / num(get(get(L5_119497, NM(2939), SITE(198028)), NM(4), SITE(198029)))) * 1.03)); set(L5_119497, NM(2), Value(t292527), SITE(198030)); t292527; });
(void)({ const double t292529 = (low9_119489 ? (num(get(get(L5_119497, NM(2939), SITE(198031)), NM(140), SITE(198032))) / 4.85) : ({ double t292528 = (num(w_119486) / 7.4); Jmin(t292528, ((num(get(L5_119497, NM(790), SITE(198033))) - 16.0) / 6.9)); })); set(L5_119497, NM(4436), Value(t292529), SITE(198034)); t292529; });
(void)({ const double t292531 = ({ Value t292530 = (low9_119489 ? get(get(L5_119497, NM(2939), SITE(198035)), NM(4), SITE(198036)) : w_119486); (num(t292530) / num(get(L5_119497, NM(4436), SITE(198037)))); }); set(L5_119497, NM(296), Value(t292531), SITE(198038)); t292531; });
(void)({ const double t292532 = (low9_119489 ? 0.85 : 1.35); set(L5_119497, NM(1791), Value(t292532), SITE(198039)); t292532; });
(void)({ const double t292533 = (low9_119489 ? 1.0 : 0.74); set(L5_119497, NM(57), Value(t292533), SITE(198040)); t292533; });
(void)({ const double t292534 = (low9_119489 ? 0.5 : 0.8); set(L5_119497, NM(245), Value(t292534), SITE(198041)); t292534; });
(void)({ const double t292539 = ({ Value t292538 = ({ Value t292535 = get(get(L5_119497, NM(2939), SITE(198042)), NM(8), SITE(198043)); add(t292535, get(get(L5_119497, NM(2939), SITE(198044)), NM(140), SITE(198045))); }); (num(t292538) - ({ double t292537 = ({ Value t292536 = add(get(L5_119497, NM(1791), SITE(198046)), Value(1.6)); (num(t292536) * num(get(L5_119497, NM(4436), SITE(198047)))); }); (t292537 * num(get(L5_119497, NM(57), SITE(198048)))); })); }); set(L5_119497, NM(2690), Value(t292539), SITE(198049)); t292539; });
(void)({ const Value t292540 = Value(object()); set(self, NM(4430), t292540, SITE(198050)); t292540; });
(void)({ const Value t292541 = get(get(self, NM(476), SITE(198051)), NM(18), SITE(198052)); ({ const Value t292542[] = {TX(117), Value(low9_119489)}; invoke(t292541, NM(19), SITE(198053), t292542, uint32_t(2)); }); });
(void)({ const Value t292543 = get(get(self, NM(476), SITE(198054)), NM(18), SITE(198055)); ({ const Value t292544[] = {TX(3580), Value(big4_119490)}; invoke(t292543, NM(19), SITE(198056), t292544, uint32_t(2)); }); });
(void)({ Value t292546 = get(get(self, NM(2323), SITE(198057)), NM(22), SITE(198058)); ({ const Value t292545 = add(Value((foot8_119498 - b_119495)), TX(8)); set(t292546, NM(42), t292545, SITE(198059)); t292545; }); });
(void)({ const Value t292547 = listed({TX(3345), TX(3343), TX(3344)}); ({ const Value t292548[] = {Value(function(w22346, "", 2, {L5_119497, Value(low9_119489), Value(l_119493), Value(col_119496), h4_119487, Value(foot8_119498), self}, 2))}; invoke(t292547, NM(21), SITE(198060), t292548, uint32_t(1)); }); });
return undefined;
}
// function 186281
Value w22374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_119736 = num(c.fn->held_()[0]); const Value on14_119735 = c.fn->held_()[1]; const Value T6_119731 = c.fn->held_()[2];  Value p2_119738 = c[0]; 
(void)({ const Value t293104 = p2_119738; ({ const Value t293105[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17650), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293104, NM(61), SITE(198619), t293105, uint32_t(8)); }); });
(void)({ const Value t293106 = p2_119738; ({ const Value t293107[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t293108 = p2_119738; ({ const Value t293109[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17651)}), listed({Value(1.0), TX(17652)})}; invoke(t293108, NM(127), SITE(198620), t293109, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293106, NM(61), SITE(198621), t293107, uint32_t(8)); }); });
(void)({ const Value t293110 = p2_119738; ({ const Value t293111[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17653), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293110, NM(61), SITE(198622), t293111, uint32_t(8)); }); });
(void)({ const Value t293112 = p2_119738; ({ const Value t293113[] = {TX(17654), Value(0.5), Value((-0.19)), Value(0.15), TX(17655)}; invoke(t293112, NM(174), SITE(198623), t293113, uint32_t(5)); }); });
(void)({ const Value t293114 = p2_119738; ({ const Value t293115[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17247), Value(0.0)}; invoke(t293114, NM(61), SITE(198624), t293115, uint32_t(6)); }); });
(void)({ const Value t293116 = p2_119738; ({ const Value t293117[] = {Value(0.5), Value(0.012), Value(0.016), TX(12099), G.INK18_6447, Value(0.006)}; invoke(t293116, NM(171), SITE(198625), t293117, uint32_t(6)); }); });
double W9_119739 = (0.92 / 4.0); double H7_119740 = (1.06 / 5.0);
{ double i_119748 = 0.0;
for (; ({ double t293119 = i_119748; (t293119 < G.weeksOf_6469); }); (i_119748 = (i_119748 + 1.0))) {
{
double a2_119749 = (0.04 + (Jmod(i_119748, 4.0) * W9_119739)); double b_119750 = ((-0.32) - (double(i32((i_119748 / 4.0)) | i32(0.0)) * H7_119740));
(void)({ const Value t293120 = p2_119738; ({ const Value t293121[] = {Value(a2_119749), Value((b_119750 - H7_119740)), Value(W9_119739), Value(H7_119740), Value(0.0), TX(17656), Value(0.0), Value(0.007)}; invoke(t293120, NM(61), SITE(198626), t293121, uint32_t(8)); }); });
if ((z_119736 > 70.0)) {
(void)({ const Value t293122 = p2_119738; ({ const Value t293123[] = {Value(toStr(Value((i_119748 + 1.0)))), Value((a2_119749 + (W9_119739 / 2.0))), Value(((b_119750 - (H7_119740 * 0.5)) - 0.036)), Value(0.1), TX(17657)}; invoke(t293122, NM(174), SITE(198627), t293123, uint32_t(5)); }); });
}
}
} }
{ Box* i_119751 = box(Value(0.0));
for (bool t293124 = false;; t293124 = true) { if (t293124) { i_119751 = box(i_119751->v); (i_119751->v = Value((num(i_119751->v) + 1.0)));
 } if (!({ Value t293125 = i_119751->v; less(t293125, Value(G.weeksOf_6469), 0); })) break;
{
Value u_119752 = ({ const Value t293126[] = {on14_119735, Value(({ double t293128 = G.RING2_6460; (t293128 + ({ Value t293127 = i_119751->v; (num(t293127) * G.STEP17_6461); })); })), Value(({ double t293131 = ({ double t293130 = G.RING2_6460; (t293130 + ({ Value t293129 = i_119751->v; (num(t293129) * G.STEP17_6461); })); }); (t293131 + (G.STEP17_6461 * 0.92)); }))}; call(G.st4_6451, undefined, t293126, uint32_t(3)); });
if (less(u_119752, Value(0.0), 2)) {
break;
}
double a2_119753 = (0.04 + ((Jmod(num(i_119751->v), 4.0) + 0.5) * W9_119739)); double b_119754 = ((-0.32) - ((double(i32((num(i_119751->v) / 4.0)) | i32(0.0)) + 0.5) * H7_119740)); Value q2_119755 = ({ const Value t293132[] = {Value(function(w22375, "", 1, {Value(reinterpret_cast<uint64_t>(i_119751), 0), Value(a2_119753), Value(b_119754)}, 2))}; call(G.curve6_6465, undefined, t293132, uint32_t(1)); });
Value tip3_119756 = ({ const Value t293133[] = {p2_119738, q2_119755, u_119752, TX(17658), Value(0.017)}; call(G.inked_6464, undefined, t293133, uint32_t(5)); });
if (less(u_119752, Value(1.0), 0)) {
(void)({ const Value t293134 = tip3_119756; set(self, NM(278), t293134, SITE(198628)); t293134; });
}
}
} }
double busy3_119741 = ({ Value t293141 = ({ const Value t293135[] = {on14_119735, Value((G.RING2_6460 - 0.5)), Value((G.RING2_6460 - 0.05))}; call(G.st4_6451, undefined, t293135, uint32_t(3)); }); (num(t293141) * (1.0 - num(({ const Value t293136[] = {on14_119735, Value((({ double t293138 = G.RING2_6460; (t293138 + ({ double t293137 = G.weeksOf_6469; (t293137 * G.STEP17_6461); })); }) + 0.1)), Value((({ double t293140 = G.RING2_6460; (t293140 + ({ double t293139 = G.weeksOf_6469; (t293139 * G.STEP17_6461); })); }) + 0.7))}; call(G.st4_6451, undefined, t293136, uint32_t(3)); })))); }); Value hang3_119742 = listed({Value((1.035 + (0.006 * std::sin((num(T6_119731) * 0.8))))), Value((-0.78))}); Value tip2_119743 = (truthy(({ const Value t293143 = ({ const bool t293142 = (busy3_119741 > 0.0); !t293142 ? Value(t293142) : get(self, NM(278), SITE(198630)); }); !truthy(t293143) ? t293143 : Value(less(on14_119735, Value(G.RING2_6460), 1)); })) ? get(self, NM(278), SITE(198629)) : listed({Value(0.15), Value((-0.42))})); Value A3_119744 = listed({({ const Value t293144[] = {element(hang3_119742, 0.0), element(tip2_119743, 0.0), Value(busy3_119741)}; call(G.mix34_6449, undefined, t293144, uint32_t(3)); }), ({ const Value t293145[] = {element(hang3_119742, 1.0), element(tip2_119743, 1.0), Value(busy3_119741)}; call(G.mix34_6449, undefined, t293145, uint32_t(3)); })}); double l_119745 = 0.3; Value rot_119746 = ({ const Value t293146[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_119731) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_119741)}; call(G.mix34_6449, undefined, t293146, uint32_t(3)); }); Value B14_119747 = listed({Value((num(element(A3_119744, 0.0)) - (std::cos(num(rot_119746)) * l_119745))), Value((num(element(A3_119744, 1.0)) - (std::sin(num(rot_119746)) * l_119745)))});
(void)({ const Value t293147 = TX(17659); set(get(p2_119738, NM(7), SITE(198631)), NM(289), t293147, SITE(198632)); t293147; });
(void)({ const double t293148 = 0.008; set(get(p2_119738, NM(7), SITE(198633)), NM(290), Value(t293148), SITE(198634)); t293148; });
(void)({ const Value t293149 = get(p2_119738, NM(7), SITE(198635)); invoke(t293149, NM(119), SITE(198636), nullptr, uint32_t(0)); });
(void)({ const Value t293150 = get(p2_119738, NM(7), SITE(198637)); ({ const Value t293151[] = {Value(0.99), Value(0.0)}; invoke(t293150, NM(326), SITE(198638), t293151, uint32_t(2)); }); });
(void)({ const Value t293152 = get(p2_119738, NM(7), SITE(198639)); ({ Arr* t293153 = array(3); t293153->push(Value(((num(add(Value(0.99), element(B14_119747, 0.0))) / 2.0) + (0.1 * busy3_119741)))); t293153->push(Value(((num(element(B14_119747, 1.0)) / 2.0) - (0.22 * busy3_119741)))); spread(t293153, B14_119747); const Value t293153r = invoke(t293152, NM(327), SITE(198640), t293153->a, uint32_t(t293153->n)); keep(t293153); t293153r; }); });
(void)({ const Value t293154 = get(p2_119738, NM(7), SITE(198641)); invoke(t293154, NM(291), SITE(198642), nullptr, uint32_t(0)); });
(void)({ const Value t293155 = p2_119738; ({ Arr* t293156 = array(3); spread(t293156, B14_119747); t293156->push(Value(function(w22376, "", 1, {Value(l_119745)}, 2))); t293156->push(rot_119746); const Value t293156r = invoke(t293155, NM(664), SITE(198643), t293156->a, uint32_t(t293156->n)); keep(t293156); t293156r; }); });
return undefined;
}
// put 186800
Value w22456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120035 = c[0]; 
Value say6_120036 = glue({(truthy(lengthOf(get(d_120035, NM(2239), SITE(199064)), SITE(199065))) ? add(({ const Value t293771 = ({ const Value t293769 = get(d_120035, NM(2239), SITE(199061)); ({ const Value t293770[] = {Value(function(w22457, "", 1, {d_120035}, 2))}; invoke(t293769, NM(16), SITE(199062), t293770, uint32_t(1)); }); }); ({ const Value t293772[] = {TX(2834)}; invoke(t293771, NM(17), SITE(199063), t293772, uint32_t(1)); }); }), TX(3038)) : TX(2)), TX(17734), ({ const Value t293773 = d_120035; ({ const Value t293774[] = {get(d_120035, NM(219), SITE(199066))}; invoke(t293773, NM(2106), SITE(199067), t293774, uint32_t(1)); }); })});
(void)({ const Value t293775 = get(self, NM(476), SITE(199068)); ({ const Value t293776[] = {TX(64), say6_120036}; invoke(t293775, NM(106), SITE(199069), t293776, uint32_t(2)); }); });
if (({ Value t293780 = ({ Value t293778; t293778 = ({ const Value t293779 = get(self, NM(550), SITE(199070)); if (t293779.none()) goto L293777; get(t293779, NM(221), SITE(199071)); }); L293777: t293778; }); equal(t293780, get(d_120035, NM(221), SITE(199072))); })) {
{
(void)({ const Value t293781 = d_120035; set(self, NM(550), t293781, SITE(199073)); t293781; });
(void)({ const Value t293782 = self; invoke(t293782, NM(1972), SITE(199074), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t293783 = self; ({ const Value t293784[] = {d_120035, ({ Value t293786 = get(d_120035, NM(123), SITE(199075)); f6765(t293786, ({ const Value t293785[] = {get(d_120035, NM(2239), SITE(199076))}; call(G.slipsOf_6492, undefined, t293785, uint32_t(1)); })); }), lengthOf(get(d_120035, NM(2239), SITE(199077)), SITE(199078))}; invoke(t293783, NM(1285), SITE(199079), t293784, uint32_t(3)); }); });
return undefined;
}
// function 187226
Value w22516(const Call& c) { (void)c;     Value q2_120287 = c[0]; 
return Value((less(element(q2_120287, 0.0), Value(0.0), 1) && less(element(q2_120287, 0.0), Value(2.2), 0)));
}
// function 187301
Value w22525(const Call& c) { Globals& G = *now_; (void)c;   const double l_120338 = num(c.fn->held_()[0]); const Value c2_120337 = c.fn->held_()[1];  Value p3_120339 = c[0]; 
(void)({ const Value t294549 = get(p3_120339, NM(7), SITE(199570)); invoke(t294549, NM(119), SITE(199571), nullptr, uint32_t(0)); });
(void)({ const Value t294550 = get(p3_120339, NM(7), SITE(199572)); ({ const Value t294551[] = {Value(0.0), Value(((-l_120338) / 2.0)), Value(0.017), Value((l_120338 / 2.0)), Value(0.0), Value(0.0), G.TAU86_6497}; invoke(t294550, NM(324), SITE(199573), t294551, uint32_t(7)); }); });
(void)({ Value t294553 = get(p3_120339, NM(7), SITE(199574)); ({ const Value t294552 = G.INK20_6498; set(t294553, NM(289), t294552, SITE(199575)); t294552; }); });
(void)({ const double t294554 = 0.0125; set(get(p3_120339, NM(7), SITE(199576)), NM(290), Value(t294554), SITE(199577)); t294554; });
(void)({ const Value t294555 = get(p3_120339, NM(7), SITE(199578)); invoke(t294555, NM(291), SITE(199579), nullptr, uint32_t(0)); });
(void)({ const Value t294556 = c2_120337; set(get(p3_120339, NM(7), SITE(199580)), NM(289), t294556, SITE(199581)); t294556; });
(void)({ const double t294557 = 0.0092; set(get(p3_120339, NM(7), SITE(199582)), NM(290), Value(t294557), SITE(199583)); t294557; });
(void)({ const Value t294558 = get(p3_120339, NM(7), SITE(199584)); invoke(t294558, NM(291), SITE(199585), nullptr, uint32_t(0)); });
(void)({ const Value t294559 = p3_120339; ({ const Value t294560[] = {Value((-0.006)), Value(((-l_120338) - 0.003)), Value(0.012), Value(0.008), TX(4808), Value(0.0)}; invoke(t294559, NM(61), SITE(199586), t294560, uint32_t(6)); }); });
return undefined;
}
// function 187456
Value w22550(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_120459 = c.fn->held_()[0];  Value p2_120461 = c[0]; 
(void)({ const Value t294750 = p2_120461; ({ const Value t294751[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17820), G.INK21_6520, Value(0.03)}; invoke(t294750, NM(61), SITE(199693), t294751, uint32_t(7)); }); });
(void)({ const Value t294752 = p2_120461; ({ const Value t294753[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t294754 = p2_120461; ({ const Value t294755[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5809)}), listed({Value(0.3), TX(17821)}), listed({Value(1.0), TX(17822)})}; invoke(t294754, NM(127), SITE(199694), t294755, uint32_t(7)); }); }), G.INK21_6520, Value(0.03)}; invoke(t294752, NM(61), SITE(199695), t294753, uint32_t(7)); }); });
(void)({ const Value t294756 = p2_120461; ({ const Value t294757[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17415)}; invoke(t294756, NM(61), SITE(199696), t294757, uint32_t(5)); }); });
(void)({ const Value t294758 = p2_120461; ({ const Value t294759[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17823), G.INK21_6520, Value(0.02)}; invoke(t294758, NM(61), SITE(199697), t294759, uint32_t(7)); }); });
for (Walk t294760(listed({listed({Value(1.3), TX(17824)}), listed({Value(1.12), TX(17825)})})); t294760.next();) { const Value t294761 = listOf(t294760.now()); Value y2_120462 = element(t294761, 0.0); Value s2_120463 = element(t294761, 1.0);
{
(void)({ const Value t294762 = p2_120461; ({ const Value t294763[] = {Value((-0.22)), y2_120462, Value(0.44), Value(0.13), TX(17826), Value(0.0)}; invoke(t294762, NM(61), SITE(199698), t294763, uint32_t(6)); }); });
(void)({ const Value t294764 = p2_120461; ({ const Value t294765[] = {s2_120463, Value(0.18), add(y2_120462, Value(0.025)), Value(0.1), TX(17827), TX(9), Value(600.0)}; invoke(t294764, NM(174), SITE(199699), t294765, uint32_t(7)); }); });
}
}
for (Walk t294766(listed({listed({Value((-0.16)), TX(17828)}), listed({Value(0.02), TX(4785)}), listed({Value(0.2), TX(17415)})})); t294766.next();) { const Value t294767 = listOf(t294766.now()); Value b_120464 = element(t294767, 0.0); Value c2_120465 = element(t294767, 1.0);
{
(void)({ const Value t294768 = p2_120461; ({ const Value t294769[] = {Value((num(b_120464) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_120465, G.INK21_6520, Value(0.02)}; invoke(t294768, NM(61), SITE(199700), t294769, uint32_t(7)); }); });
(void)({ const Value t294770 = p2_120461; ({ const Value t294771[] = {listed({listed({b_120464, Value(0.68)}), listed({add(b_120464, Value(0.03)), Value(0.44)}), listed({add(b_120464, Value(0.12)), Value(0.4)})}), TX(5539), Value(0.022)}; invoke(t294770, NM(570), SITE(199701), t294771, uint32_t(3)); }); });
}
}
(void)({ const Value t294772 = p2_120461; ({ const Value t294773[] = {Value(0.0), Value(1.84), Value(0.16), TX(17829), G.INK21_6520}; invoke(t294772, NM(171), SITE(199702), t294773, uint32_t(5)); }); });
(void)({ const Value t294774 = p2_120461; ({ const Value t294775[] = {Value(toStr(n3_120459)), Value(0.0), Value(1.76), Value(0.2), TX(17415)}; invoke(t294774, NM(174), SITE(199703), t294775, uint32_t(5)); }); });
return undefined;
}
// tip 187768
Value w22585(const Call& c) { (void)c;     Value q2_120603 = c[0]; 
return made(SHAPE(3086), {TX(1108), Value(9.6), Value(8.0), listed({TX(3637), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4713), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4713), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4897), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22586, "live", 2, {q2_120603}, 2))});
}
// back 187871
Value w22607(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120643 = c.fn->held_()[0];  Value p_120644 = c[0]; Value w_120645 = c[1]; Value h4_120646 = c[2]; 
return ({ const Value t295301[] = {p_120644, w_120645, h4_120646, made(SHAPE(3093), {listed({listed({Value((equal(get(q2_120643, NM(391), SITE(199916)), TX(2750)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6546, undefined, t295301, uint32_t(4)); });
}
// back 188244
Value w22667(const Call& c) { Globals& G = *now_; (void)c;     Value p_120810 = c[0]; Value w_120811 = c[1]; Value h4_120812 = c[2]; 
(void)({ const Value t295717[] = {p_120810, Value((-0.1)), add(w_120811, Value(0.2)), h4_120812, TX(17960)}; call(G.block7_6542, undefined, t295717, uint32_t(5)); });
(void)({ const Value t295718 = p_120810; ({ const Value t295719[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17961), G.INK21_6520}; invoke(t295718, NM(61), SITE(200091), t295719, uint32_t(6)); }); });
(void)({ const Value t295720 = p_120810; ({ const Value t295721[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17962), Value(0.0)}; invoke(t295720, NM(61), SITE(200092), t295721, uint32_t(6)); }); });
for (Walk t295722(listed({Value(0.86), Value(1.32)})); t295722.next();) { Value y_120813 = t295722.now();
{
(void)({ const Value t295723 = p_120810; ({ const Value t295724[] = {Value(0.2), y_120813, Value(2.9), Value(0.04), TX(17963)}; invoke(t295723, NM(61), SITE(200093), t295724, uint32_t(5)); }); });
for (Walk t295725(listed({Value(0.4), Value(2.8)})); t295725.next();) { Value a2_120814 = t295725.now();
(void)({ const Value t295726 = p_120810; ({ const Value t295727[] = {listed({listed({a2_120814, y_120813}), listed({add(a2_120814, Value(0.04)), y_120813}), listed({add(a2_120814, Value(0.04)), Value((num(y_120813) - 0.14))})}), TX(12117)}; invoke(t295726, NM(124), SITE(200094), t295727, uint32_t(2)); }); });
}
}
}
{ double i_120815 = 0.0;
for (; (i_120815 < 17.0); (i_120815 = (i_120815 + 1.0))) {
{
double r4_120816 = ((i_120815 > 8.0) ? 1.0 : 0.0); double a2_120817 = (0.28 + ((i_120815 - (r4_120816 * 9.0)) * (truthy(r4_120816) ? 0.35 : 0.31))); double H7_120818 = (0.17 + (0.07 * num(({ const Value t295729[] = {Value(2.0), Value(i_120815)}; call(G.hash_268, undefined, t295729, uint32_t(2)); })))); double y_120819 = (truthy(r4_120816) ? 1.36 : 0.9);
(void)({ const Value t295730 = p_120810; ({ const Value t295731[] = {Value(a2_120817), Value(y_120819), Value(0.19), Value(H7_120818), ({ const Value t295732 = p_120810; ({ const Value t295733[] = {Value(a2_120817), Value(0.0), Value((a2_120817 + 0.19)), Value(0.0), listed({Value(0.0), TX(5700)}), listed({Value(0.35), ({ Value t295735 = listed({TX(17834), TX(17964), TX(17965), TX(17966), TX(17967)}); element(t295735, double(i32((num(({ const Value t295734[] = {Value(i_120815), Value(6.0)}; call(G.hash_268, undefined, t295734, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17968)})}; invoke(t295732, NM(127), SITE(200095), t295733, uint32_t(7)); }); }), G.INK21_6520, Value(0.012)}; invoke(t295730, NM(61), SITE(200096), t295731, uint32_t(7)); }); });
(void)({ const Value t295736 = p_120810; ({ const Value t295737[] = {Value((a2_120817 + 0.02)), Value((y_120819 + (H7_120818 * 0.32))), Value(0.15), Value((H7_120818 * 0.34)), TX(17969), Value(0.0)}; invoke(t295736, NM(61), SITE(200097), t295737, uint32_t(6)); }); });
(void)({ const Value t295738 = p_120810; ({ const Value t295739[] = {Value((a2_120817 - 0.005)), Value(((y_120819 + H7_120818) - 0.03)), Value(0.2), Value(0.035), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t295738, NM(61), SITE(200098), t295739, uint32_t(7)); }); });
}
} }
(void)({ const Value t295740 = p_120810; ({ const Value t295741[] = {Value(3.45), Value(0.95), Value(function(w22668, "", 1, {}, 2))}; invoke(t295740, NM(664), SITE(200099), t295741, uint32_t(3)); }); });
(void)({ const Value t295742[] = {p_120810, w_120811, TX(17970), Value(0.08)}; call(G.tarmac2_6541, undefined, t295742, uint32_t(4)); });
(void)({ const Value t295743 = p_120810; ({ const Value t295744[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(12117), G.INK21_6520}; invoke(t295743, NM(61), SITE(200100), t295744, uint32_t(6)); }); });
(void)({ const Value t295745 = p_120810; ({ const Value t295746[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17971), Value(0.0)}; invoke(t295745, NM(61), SITE(200101), t295746, uint32_t(6)); }); });
(void)({ const Value t295747 = p_120810; ({ const Value t295748[] = {Value(5.2), Value(0.98), Value(function(w22670, "", 1, {}, 2))}; invoke(t295747, NM(664), SITE(200102), t295748, uint32_t(3)); }); });
return undefined;
}
// function 188271
Value w22672(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120828 = c[0]; 
(void)({ const Value t295769 = p2_120828; ({ const Value t295770[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t295769, NM(239), SITE(200109), t295770, uint32_t(3)); }); });
(void)({ const Value t295771[] = {p2_120828, Value(1.0)}; call(G.lying_2414, undefined, t295771, uint32_t(2)); });
return undefined;
}
// left 188650
Value f22737(Value p2_120991, double W9_120982, double H7_120983) { Globals& G = *now_; 
return ({ const Value t296306[] = {p2_120991, Value(W9_120982), Value(H7_120983), Value(10.0), Value(function(w22738, "", 1, {Value(W9_120982), Value(H7_120983)}, 2))}; call(G.page3_6553, undefined, t296306, uint32_t(5)); });
}
Value w22737(const Call& c) { (void)c; const double W9_120982 = num(c.fn->held_()[0]); const double H7_120983 = num(c.fn->held_()[1]); return Value(f22737(c[0], W9_120982, H7_120983)); }
// live 189313
Value w22818(const Call& c) { (void)c;   const Value wet7_121303 = c.fn->held_()[0];  Value p_121307 = c[0]; Value t_121308 = c[1]; Value q2_121309 = c[2]; 
if (truthy(wet7_121303)) {
(void)({ const Value t296949 = p_121307; ({ const Value t296950[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w22819, "", 1, {t_121308}, 2))}; invoke(t296949, NM(121), SITE(200666), t296950, uint32_t(5)); }); });
}
(void)({ const Value t296951 = q2_121309; ({ const Value t296952[] = {p_121307, t_121308, TX(3051), Value(1.3), made(SHAPE(635), {TX(499)})}; invoke(t296951, NM(2190), SITE(200667), t296952, uint32_t(5)); }); });
(void)({ const Value t296953 = q2_121309; ({ const Value t296954[] = {p_121307, t_121308, TX(3160), Value(2.35), made(SHAPE(1926), {TX(1376), TX(1139)})}; invoke(t296953, NM(2190), SITE(200668), t296954, uint32_t(5)); }); });
(void)({ const Value t296955 = q2_121309; ({ const Value t296956[] = {p_121307, t_121308, TX(3495), Value(3.2), made(SHAPE(635), {(equal(get(q2_121309, NM(1128), SITE(200670)), TX(3555)) ? TX(1564) : (equal(get(q2_121309, NM(1128), SITE(200669)), TX(3058)) ? TX(1237) : TX(1396)))})}; invoke(t296955, NM(2190), SITE(200671), t296956, uint32_t(5)); }); });
(void)({ const Value t296957 = q2_121309; ({ const Value t296958[] = {p_121307, t_121308, TX(15210), Value(3.5), made(SHAPE(1579), {Value((-1.0)), TX(1209)})}; invoke(t296957, NM(2190), SITE(200672), t296958, uint32_t(5)); }); });
(void)({ const Value t296959 = q2_121309; ({ const Value t296960[] = {p_121307, t_121308, TX(3159), Value(4.55), ((equal(get(q2_121309, NM(1128), SITE(200673)), TX(52)) || equal(get(q2_121309, NM(1128), SITE(200674)), TX(13598))) ? made(SHAPE(1579), {Value((-1.0)), TX(499)}) : made(SHAPE(1912), {Value((-1.0)), TX(1121), TX(1074)}))}; invoke(t296959, NM(2190), SITE(200675), t296960, uint32_t(5)); }); });
(void)({ const Value t296961 = q2_121309; ({ const Value t296962[] = {p_121307, t_121308, TX(3247), Value(3.1), made(SHAPE(635), {TX(499)})}; invoke(t296961, NM(2190), SITE(200676), t296962, uint32_t(5)); }); });
if (truthy(({ const Value t296963 = q2_121309; ({ const Value t296964[] = {TX(18169), TX(13892)}; invoke(t296963, NM(4445), SITE(200677), t296964, uint32_t(2)); }); }))) {
{
(void)({ const Value t296965 = p_121307; ({ const Value t296966[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17859)}; invoke(t296965, NM(61), SITE(200678), t296966, uint32_t(5)); }); });
for (Walk t296967(listed({Value(4.03), Value(4.15), Value(4.27)})); t296967.next();) { Value x_121311 = t296967.now();
(void)({ const Value t296968 = p_121307; ({ const Value t296969[] = {listed({listed({x_121311, Value(2.02)}), listed({x_121311, Value(1.97)}), listed({add(x_121311, Value(0.02)), Value(1.95)})}), TX(1840), Value(0.014)}; invoke(t296968, NM(117), SITE(200679), t296969, uint32_t(3)); }); });
}
}
}
(void)({ const Value t296970 = q2_121309; ({ const Value t296971[] = {p_121307, t_121308, TX(14952), Value(5.3), made(SHAPE(1579), {Value((-1.0)), ({ const Value t296973 = ({ Value t296972 = made(SHAPE(3123), {TX(1261), TX(1442), TX(1237), TX(1179)}); element(t296972, get(q2_121309, NM(1128), SITE(200680))); }); truthy(t296973) ? t296973 : TX(1396); })})}; invoke(t296970, NM(2190), SITE(200681), t296971, uint32_t(5)); }); });
return undefined;
}
// back 189905
Value w22922(const Call& c) { Globals& G = *now_; (void)c;     Value p_121547 = c[0]; Value w_121548 = c[1]; Value h4_121549 = c[2]; 
(void)({ const Value t297769[] = {p_121547, w_121548, h4_121549, ({ Obj* t297770 = object(5); copyInto(t297770, G.NIGHTFIELD_6617); t297770->put(NM(2513), Value(1.0)); t297770->put(NM(2514), Value(5.2)); t297770->put(NM(2515), Value(0.42)); t297770->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t297770}; })}; call(G.strip3_6612, undefined, t297769, uint32_t(4)); });
(void)({ const Value t297771 = p_121547; ({ const Value t297772[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18223), Value(0.0)}; invoke(t297771, NM(61), SITE(201045), t297772, uint32_t(6)); }); });
(void)({ const Value t297773 = p_121547; ({ const Value t297774[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5932), Value(0.05)}; invoke(t297773, NM(570), SITE(201046), t297774, uint32_t(3)); }); });
(void)({ const Value t297775 = p_121547; ({ const Value t297776[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5879), G.INK22_6575, Value(0.03)}; invoke(t297775, NM(61), SITE(201047), t297776, uint32_t(7)); }); });
{ double i_121550 = 0.0;
for (; (i_121550 < 4.0); (i_121550 = (i_121550 + 1.0))) {
(void)({ const Value t297778 = p_121547; ({ const Value t297779[] = {Value(4.42), Value((1.44 - (i_121550 * 0.15))), Value(0.045), ((i_121550 == 3.0) ? TX(18316) : TX(18317)), Value(0.0)}; invoke(t297778, NM(171), SITE(201048), t297779, uint32_t(5)); }); });
} }
return undefined;
}
// linenight 190016
Value w22943(const Call& c) { (void)c;     Value q2_121597 = c[0]; 
return made(SHAPE(1192), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12054), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18351), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18352), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1965), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w22944, "back", 3, {q2_121597}, 2)), Value(function(w22945, "live", 3, {}, 2)), Value(function(w22946, "over", 3, {}, 2))});
}
// function 190593
Value w23041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121899 = c.fn->held_()[0];  Value p2_121902 = c[0]; 
(void)({ const Value t298721 = p2_121902; ({ const Value t298722[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1864), Value(0.012)}; invoke(t298721, NM(570), SITE(201474), t298722, uint32_t(3)); }); });
(void)({ const Value t298723 = p2_121902; ({ const Value t298724[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t298725[] = {Value((num(t_121899) * 2.0))}; call(G.sin12_6578, undefined, t298725, uint32_t(1)); }))))), Value((-0.09))})}), TX(17859), Value(0.006)}; invoke(t298723, NM(117), SITE(201475), t298724, uint32_t(3)); }); });
return undefined;
}
// live 190655
Value w23052(const Call& c) { (void)c;     Value p_121936 = c[0]; Value t_121937 = c[1]; Value q3_121938 = c[2]; 
double a2_121939 = (0.1 + (0.32 * Jmod((num(t_121937) * 0.03), 1.6)));
(void)({ const Value t298830 = p_121936; ({ const Value t298831[] = {listed({listed({Value(a2_121939), Value(0.0)}), listed({Value((a2_121939 + 0.05)), Value(0.0)}), listed({Value((a2_121939 + 0.16)), get(q3_121938, NM(542), SITE(201522))}), listed({Value((a2_121939 + 0.11)), get(q3_121938, NM(542), SITE(201523))})}), TX(677), Value(0.0)}; invoke(t298830, NM(124), SITE(201524), t298831, uint32_t(3)); }); });
return undefined;
}
// live 190703
Value w23063(const Call& c) { Globals& G = *now_; (void)c;     Value p_121969 = c[0]; Value t_121970 = c[1]; Value q3_121971 = c[2]; 
bool off3_121972 = equal(get(q3_121971, NM(1128), SITE(201561)), TX(3231)); double b_121973 = (num(({ const Value t298912[] = {q3_121971, Value(1.3)}; call(G.pit2_6623, undefined, t298912, uint32_t(2)); })) - (off3_121972 ? 0.0 : 0.09));
(void)f6771(p_121969, TX(3234), 0.66, Value(b_121973), 1.3, made(SHAPE(3191), {t_121970, (off3_121972 ? TX(1375) : TX(2299)), listed({Value(0.16), Value((-0.36))}), (off3_121972 ? Value(function(w23064, "", 2, {t_121970}, 2)) : Value(0.0)), Value(1.0), ({ const Value t298913 = q3_121971; ({ const Value t298914[] = {TX(3234), t_121970}; invoke(t298913, NM(2503), SITE(201562), t298914, uint32_t(2)); }); }), (off3_121972 ? TX(2) : TX(3002)), Value((off3_121972 ? 1.0 : (-0.5))), TX(4956)}));
if (!off3_121972) {
(void)({ const Value t298915[] = {p_121969, Value(0.69), Value((b_121973 + 0.245)), Value(1.32), t_121970, Value(1.0)}; call(G.helmet2_6634, undefined, t298915, uint32_t(6)); });
}
(void)({ const Value t298916[] = {p_121969, t_121970, Value(1.7), get(q3_121971, NM(542), SITE(201563)), Value(40.0)}; call(G.drops2_6597, undefined, t298916, uint32_t(5)); });
return undefined;
}
// function 191057
Value w23141(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122212 = c.fn->held_()[0];  Value p2_122213 = c[0]; 
if (less(u_122212, Value(1.0), 0)) {
(void)({ const Value t299465 = p2_122213; ({ const Value t299466[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18590), G.INK22_6575, Value(0.004), Value(0.002)}; invoke(t299465, NM(61), SITE(201816), t299466, uint32_t(8)); }); });
}
return undefined;
}
// function 191498
Value w23214(const Call& c) { (void)c;     Value p2_122428 = c[0]; 
return ({ const Value t300124 = get(p2_122428, NM(18), SITE(202377)); ({ const Value t300125[] = {TX(5283)}; invoke(t300124, NM(2582), SITE(202378), t300125, uint32_t(1)); }); });
}
// function 192011
Value w23308(const Call& c) { (void)c;   const Value a2_122767 = c.fn->held_()[0];  const Value t300994 = listOf(c[0]); Value x_122772 = element(t300994, 0.0); Value y_122773 = element(t300994, 1.0); 
return listed({Value(({ double t300995 = (num(a2_122767) - 0.66); (t300995 + (num(x_122772) * 1.32)); })), Value((0.76 + ((1.0 - num(y_122773)) * 0.86)))});
}
// play 192703
Value w23442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_123080 = ({ Value t301849; t301849 = ({ const Value t301850 = get(self, NM(113), SITE(203628)); if (t301850.none()) goto L301848; invoke(t301850, NM(224), SITE(203629), nullptr, uint32_t(0)); }); L301848: t301849; });
if (!truthy(({ Value t301852; t301852 = ({ const Value t301853 = get(self, NM(113), SITE(203630)); if (t301853.none()) goto L301851; lengthOf(t301853, SITE(203631)); }); L301851: t301852; }))) {
(void)({ const Value t301854 = null; set(self, NM(113), t301854, SITE(203632)); t301854; });
}
if (truthy(({ const Value t301855 = f3_123080; !truthy(t301855) ? t301855 : Value(!truthy(get(get(self, NM(605), SITE(203633)), NM(1158), SITE(203634)))); }))) {
(void)({ const Value t301856 = get(self, NM(767), SITE(203635)); ({ const Value t301857[] = {f3_123080, Value(function(w23443, "", 0, {self}, 2))}; invoke(t301856, NM(137), SITE(203636), t301857, uint32_t(2)); }); });
}
return undefined;
}
// function 192958
Value w23477(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123134 = c.fn->held_()[0];  Value w_123149 = c[0]; 
return ({ const Value t302257 = ({ const Value t302255 = element(element(get(({ Value t302254 = G.KITS_130; element(t302254, get(e_123134, NM(391), SITE(204153))); }), NM(2116), SITE(204154)), w_123149), 0.0); ({ const Value t302256[] = {TX(3082)}; invoke(t302255, NM(20), SITE(204155), t302256, uint32_t(1)); }); }); ({ const Value t302258[] = {Value(function(w23478, "", 1, {e_123134}, 2))}; invoke(t302257, NM(597), SITE(204156), t302258, uint32_t(1)); }); });
}
// deal 193019
Value w23508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123221 = c[0]; 
return ({ const Value t302445[] = {get(self, NM(492), SITE(204325)), made(SHAPE(3259), {id_123221, ({ const Value t302450 = ({ Value t302447; t302447 = ({ const Value t302448 = get(self, NM(3851), SITE(204326)); const Value t302449 = get(t302448, NM(702), SITE(204327)); if (t302449.none()) goto L302446; call(t302449, t302448, nullptr, uint32_t(0)); }); L302446: t302447; }); !t302450.none() ? t302450 : Value(2.0); })})}; call(G.newCareer_8247, undefined, t302445, uint32_t(2)); });
}
// function 193405
Value w23644(const Call& c) { (void)c;     const Value t303402 = listOf(c[0]); Value l_123505 = element(t303402, 0.0); Value s2_123506 = element(t303402, 1.0); 
return listed({s2_123506, l_123505});
}
// aUp 194745
Value w23780(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6917 == 1.0)) {
(void)({ const Value t304408 = G.host4_6744; ({ const Value t304409[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(0.0)})}; invoke(t304408, NM(2528), SITE(206236), t304409, uint32_t(2)); }); });
}
if ((G.holdA_6917 == 5.0)) {
(void)call(G.handUp_6878, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6917 = 0.0);
return undefined;
}
// peek 194859
Value w23813(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304515 = get(G.body2_6737, NM(18), SITE(206335)); ({ const Value t304516[] = {TX(5356)}; invoke(t304515, NM(307), SITE(206336), t304516, uint32_t(1)); }); });
(void)({ const Value t304517[] = {G.peekT_6945}; call(global(NM(1327), SITE(206337)), undefined, t304517, uint32_t(1)); });
(void)(G.peekT_6945 = ({ const Value t304518[] = {Value(function(w23814, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(206338)), undefined, t304518, uint32_t(2)); }));
return undefined;
}
// cycMic 195101
Value w23841(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t304703 = G.S43_6763; ({ const double t304702 = Jmod(num(add(get(G.S43_6763, NM(956), SITE(206531)), Value(1.0))), 3.0); set(t304703, NM(956), Value(t304702), SITE(206532)); t304702; }); });
(void)({ const Value t304704 = G.store4_5146; ({ const Value t304705[] = {TX(1448), get(G.S43_6763, NM(956), SITE(206533))}; invoke(t304704, NM(76), SITE(206534), t304705, uint32_t(2)); }); });
(void)f6824();
(void)f6866();
(void)call(G.showEar_6951, undefined, nullptr, uint32_t(0));
return undefined;
}
// stepsOf 195306
Value w23882(const Call& c) { Globals& G = *now_; (void)c;     Value k_123797 = c[0]; 
return (truthy(element(G.BAND4_7014, k_123797)) ? ({ const Value t304850 = element(G.BAND4_7014, k_123797); ({ const Value t304851[] = {Value(function(w23883, "", 1, {}, 2))}; invoke(t304850, NM(206), SITE(206628), t304851, uint32_t(1)); }); }) : ({ const Value t304852 = get(element(G.OPT_6994, k_123797), NM(117), SITE(206629)); ({ const Value t304853[] = {Value(function(w23885, "", 1, {}, 2))}; invoke(t304852, NM(16), SITE(206630), t304853, uint32_t(1)); }); }));
}
// talks 195349
Value w23898(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t304941[] = {TX(19333), TX(19334), G.TALK_5383, get(get(G.S43_6763, NM(2503), SITE(206708)), NM(2503), SITE(206709))}; call(G.ask_7009, undefined, t304941, uint32_t(4)); }), (truthy(get(get(G.S43_6763, NM(2503), SITE(206716)), NM(2503), SITE(206717))) ? ({ Value t304944 = (truthy(lengthOf(get(G.pa_6745, NM(1186), SITE(206712)), SITE(206713))) ? ({ const Value t304942[] = {TX(19335), TX(19336), G.WHO_5385, get(get(G.S43_6763, NM(2503), SITE(206710)), NM(425), SITE(206711))}; call(G.ask_7009, undefined, t304942, uint32_t(4)); }) : TX(2)); add(t304944, ({ const Value t304943[] = {TX(19337), TX(19338), G.WILD4_5384, get(get(G.S43_6763, NM(2503), SITE(206714)), NM(110), SITE(206715))}; call(G.ask_7009, undefined, t304943, uint32_t(4)); })); }) : TX(2)), ({ const Value t304945[] = {TX(19339), TX(19340), listed({TX(19341), TX(19342), TX(19343), TX(19344)}), get(get(G.S43_6763, NM(2503), SITE(206718)), NM(1837), SITE(206719))}; call(G.ask_7009, undefined, t304945, uint32_t(4)); })});
}
// function 195511
Value w23982(const Call& c) { (void)c;   const Value o_123957 = c.fn->held_()[0];  Value k_123959 = c[0]; 
return listed({k_123959, element(o_123957, k_123959)});
}
// function 195636
Value w24021(const Call& c) { Globals& G = *now_; (void)c;     Value i_123985 = c[0]; 
(void)({ Value t305673 = ({ const Value t305670 = G.shEl_6989; ({ const Value t305671[] = {glue({TX(14271), get(get(i_123985, NM(105), SITE(207341)), NM(103), SITE(207342)), TX(14272)})}; invoke(t305670, NM(2575), SITE(207343), t305671, uint32_t(1)); }); }); ({ const Value t305672 = (equal(get(get(i_123985, NM(105), SITE(207339)), NM(103), SITE(207340)), TX(54)) ? ({ const Value t305661 = G.U_21; ({ const Value t305662[] = {TX(5326), Value(num(get(i_123985, NM(114), SITE(207329)))), Value(1.0)}; invoke(t305661, NM(103), SITE(207330), t305662, uint32_t(3)); }); }) : (equal(get(get(i_123985, NM(105), SITE(207337)), NM(103), SITE(207338)), TX(19462)) ? glue({Value(std::floor(num(get(i_123985, NM(114), SITE(207331))))), TX(115), ({ const Value t305663 = Value(toStr(Value(std::floor(((Jmod(num(get(i_123985, NM(114), SITE(207332))), 1.0) * 60.0) + 0.01))))); ({ const Value t305664[] = {Value(2.0), TX(10)}; invoke(t305663, NM(1194), SITE(207333), t305664, uint32_t(2)); }); })}) : (equal(get(get(i_123985, NM(105), SITE(207335)), NM(103), SITE(207336)), TX(19451)) ? ({ const Value t305665 = G.U_21; ({ const Value t305666[] = {TX(5424), Value((108.0 * Jpow(num(({ const Value t305667[] = {i_123985}; call(G.worth2_7073, undefined, t305667, uint32_t(1)); })), 1.4)))}; invoke(t305665, NM(103), SITE(207334), t305666, uint32_t(2)); }); }) : (truthy(({ const Value t305669[] = {i_123985}; call(G.worth2_7073, undefined, t305669, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t305668[] = {i_123985}; call(G.worth2_7073, undefined, t305668, uint32_t(1)); })) * 100.0))), TX(5113)) : TX(3560))))); set(t305673, NM(109), t305672, SITE(207344)); t305672; }); });
return undefined;
}
// auto 196096
Value w24058(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.auto2_6938, undefined, nullptr, uint32_t(0));
}
// function 196251
Value w24110(const Call& c) { (void)c;   const Value w_124074 = c.fn->held_()[0];  Value c2_124078 = c[0]; 
return Value(({ Value t306189 = get(c2_124078, NM(80), SITE(207787)); equal(t306189, get(w_124074, NM(1830), SITE(207788))); }));
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f115, "traffic.js:156 screen2"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)w432, "shadows.js:18 function"},
{(const void*)f437, "shadows.js:34 lies"},
{(const void*)w486, "germanykit.js:13 beam"},
{(const void*)w521, "waterface.js:14 waves"},
{(const void*)w598, "alpsview.js:116 function"},
{(const void*)f625, "germanyland.js:84 dim15"}, {(const void*)w625, "germanyland.js:84 dim15"},
{(const void*)w700, "road.js:134 function"},
{(const void*)f775, "road.js:50 moved2"},
{(const void*)f795, "road.js:194 made5"}, {(const void*)w795, "road.js:194 made5"},
{(const void*)f843, "roadfine.js:20 disc2"},
{(const void*)f884, "roadkit.js:38 every"},
{(const void*)f894, "roadsolid.js:9 steer"},
{(const void*)w940, "figure.js:156 function"},
{(const void*)f1071, "fauna.js:159 at19"},
{(const void*)w1098, "fauna.js:222 eyeAt"},
{(const void*)w1197, "stationroom.js:97 function"},
{(const void*)f1262, "roadstop.js:196 filler"},
{(const void*)w1297, "restplace.js:50 function"},
{(const void*)w1356, "stationlocal.js:65 function"},
{(const void*)g1520, "stationwild.js:8 police"}, {(const void*)w1520, "stationwild.js:8 police"},
{(const void*)w1531, "stationwild.js:17 function"},
{(const void*)g1632, "stationwild.js:57 function"}, {(const void*)w1632, "stationwild.js:57 function"},
{(const void*)g1641, "stationwild.js:60 function"}, {(const void*)w1641, "stationwild.js:60 function"},
{(const void*)w1678, "stationrest.js:45 function"},
{(const void*)g1700, "stationrest.js:56 function"}, {(const void*)w1700, "stationrest.js:56 function"},
{(const void*)w1717, "stationrest.js:63 function"},
{(const void*)g1722, "stationrest.js:63 function"}, {(const void*)w1722, "stationrest.js:63 function"},
{(const void*)w1739, "stationrest.js:71 function"},
{(const void*)w1898, "stationway.js:28 function"},
{(const void*)w2071, "roadcut.js:18 function"},
{(const void*)f2288, "roadview.js:379 notch"},
{(const void*)w2418, "roadview.js:589 function"},
{(const void*)w2463, "roadview.js:675 function"},
{(const void*)f2544, "roadview.js:848 climb"},
{(const void*)f2605, "roadview.js:220 keep4"}, {(const void*)w2605, "roadview.js:220 keep4"},
{(const void*)f2697, "roadview.js:934 drawAhead"},
{(const void*)f2698, "roadview.js:935 at19"},
{(const void*)w2704, "roadview.js:938 function"},
{(const void*)w2743, "alpsland.js:76 lit"},
{(const void*)w2816, "nevadaview.js:327 X"},
{(const void*)w2898, "nevadaland.js:168 function"},
{(const void*)f2992, "africalittles.js:105 camping"},
{(const void*)f3029, "africaview.js:134 G22"},
{(const void*)f3091, "asiaview.js:126 karst"},
{(const void*)f3133, "asiaview.js:201 tar"}, {(const void*)w3133, "asiaview.js:201 tar"},
{(const void*)f3166, "asiaplaces.js:56 h4"},
{(const void*)f3328, "floridaplaces.js:70 state4"},
{(const void*)w3480, "mooncity.js:110 function"},
{(const void*)w3510, "mooncity.js:129 function"},
{(const void*)w3561, "mooncity.js:193 function"},
{(const void*)f3594, "mooncity.js:234 streetPieces"},
{(const void*)w3788, "japantokyo.js:13 function"},
{(const void*)w3989, "japanplaces.js:11 function"},
{(const void*)f4030, "coarse.js:22 rows5"},
{(const void*)w4042, "coarse.js:49 function"},
{(const void*)f4099, "bridges.js:49 corner5"},
{(const void*)w4206, "gorge.js:16 function"},
{(const void*)w4218, "gorge.js:56 function"},
{(const void*)w4233, "gorge.js:74 function"},
{(const void*)f4266, "sown.js:23 hang"},
{(const void*)f4460, "sites.js:317 stroke"},
{(const void*)w4463, "sites.js:318 function"},
{(const void*)f4596, "form3.js:81 order"},
{(const void*)w4613, "form3.js:102 function"},
{(const void*)f4686, "form3.js:171 hold2"},
{(const void*)f5102, "solid.js:50 put_"},
{(const void*)f5113, "solid.js:61 card5"},
{(const void*)w5120, "solid.js:65 function"},
{(const void*)w5176, "solid.js:84 wide"},
{(const void*)w5302, "gl.js:342 function"},
{(const void*)f5328, "rear.js:55 arch4"},
{(const void*)f5407, "garage.js:12 portrait2"},
{(const void*)w5489, "board.js:63 function"},
{(const void*)w5549, "builder.js:28 function"},
{(const void*)w5571, "builder.js:104 function"},
{(const void*)w5647, "builder.js:69 ok"},
{(const void*)f5699, "story.js:570 heard"}, {(const void*)w5699, "story.js:570 heard"},
{(const void*)w5822, "career.js:415 function"},
{(const void*)w5831, "career.js:425 function"},
{(const void*)w5840, "career.js:441 function"},
{(const void*)w5867, "career.js:694 function"},
{(const void*)f5913, "career.js:788 drop4"},
{(const void*)w5966, "career.js:929 function"},
{(const void*)w6007, "shopcal.js:9 function"},
{(const void*)w6047, "shoprudy.js:34 function"},
{(const void*)w6286, "shophome.js:56 function"},
{(const void*)w6363, "shopshed.js:128 at"},
{(const void*)w6372, "shopshed.js:138 function"},
{(const void*)w6417, "shopshed.js:201 fx"},
{(const void*)f6492, "shopshed.js:276 roll5"},
{(const void*)f6546, "shopacts.js:14 wheels"}, {(const void*)w6546, "shopacts.js:14 wheels"},
{(const void*)w6582, "shopacts.js:56 function"},
{(const void*)w6596, "shopacts.js:76 function"},
{(const void*)w6715, "shopbig.js:12 function"},
{(const void*)f6720, "shopbig.js:22 home"}, {(const void*)w6720, "shopbig.js:22 home"},
{(const void*)w6755, "shopbig.js:74 function"},
{(const void*)w6997, "draw.js:119 channels"},
{(const void*)w7028, "draw.js:193 function"},
{(const void*)w7078, "draw.js:255 at"},
{(const void*)w7094, "draw.js:285 function"},
{(const void*)w7123, "draw.js:336 setCar"},
{(const void*)w7135, "draw.js:355 X"},
{(const void*)w7180, "dials2.js:57 live"},
{(const void*)w7223, "dials2.js:182 live"},
{(const void*)w7316, "dials2.js:401 function"},
{(const void*)w7447, "dials.js:169 function"},
{(const void*)w7451, "dials.js:179 live"},
{(const void*)w7483, "dials.js:276 X"},
{(const void*)w7610, "dials.js:462 back"},
{(const void*)w7724, "clocks.js:213 function"},
{(const void*)w7861, "ready.js:28 constructor"},
{(const void*)w7884, "roadshape.js:10 shape"},
{(const void*)w7885, "roadshape.js:16 blend2"},
{(const void*)w7901, "motion.js:19 lively"},
{(const void*)w7924, "motion.js:103 whirlOf"},
{(const void*)w8045, "threewheel.js:35 function"},
{(const void*)w8071, "traffic.js:9 pp"},
{(const void*)w8094, "traffic.js:61 hole"},
{(const void*)w8143, "traffic.js:172 lid"},
{(const void*)w8183, "traffic.js:253 back"},
{(const void*)w8351, "traffic.js:540 lid"},
{(const void*)w8418, "traffic.js:650 function"},
{(const void*)w8449, "eight.js:3 n2"},
{(const void*)w8452, "eight.js:12 s"},
{(const void*)w8617, "carvents.js:37 function"},
{(const void*)w8670, "carart.js:1495 tailAt"},
{(const void*)w8703, "young.js:11 function"},
{(const void*)w8791, "young.js:665 draw"},
{(const void*)w8854, "street.js:18 bars3"},
{(const void*)w9209, "room.js:9 R3"},
{(const void*)w9523, "sightnames.js:46 sightOf"},
{(const void*)w9589, "germanyview.js:6 lines"},
{(const void*)w9604, "germanyview.js:75 westerlight"},
{(const void*)f9623, "germanyview.js:91 hi"},
{(const void*)w9793, "germanystation.js:37 function"},
{(const void*)w9830, "germanystation.js:106 lorries"},
{(const void*)w9852, "alpsview.js:41 function"},
{(const void*)f9880, "alpsview.js:79 P15"},
{(const void*)w9881, "alpsview.js:79 function"},
{(const void*)w9973, "germanysights.js:58 launch"},
{(const void*)w10082, "germanyland.js:59 function"},
{(const void*)w10137, "germanyregions.js:18 species"},
{(const void*)w10182, "germanylittles.js:59 signpost"},
{(const void*)w10245, "road.js:5 area2"},
{(const void*)w10258, "road.js:260 dockAt"},
{(const void*)w10282, "roadfine.js:6 hairOf"},
{(const void*)w10284, "roadfine.js:7 function"},
{(const void*)w10304, "roadfine.js:48 buggy"},
{(const void*)w10378, "roaddrivers.js:70 bell"},
{(const void*)w10567, "roadhand.js:75 near"},
{(const void*)w10584, "roadhand.js:127 guard"},
{(const void*)w10669, "traffic.js:55 look"},
{(const void*)w10677, "traffic.js:79 spell"},
{(const void*)w10682, "traffic.js:85 yields"},
{(const void*)w10711, "traffic.js:160 want"},
{(const void*)w10790, "roadage.js:90 free4"},
{(const void*)f10797, "roadage.js:92 lanes2"},
{(const void*)w10818, "roadage.js:127 function"},
{(const void*)w10991, "figure.js:141 joint"},
{(const void*)w11150, "stationroom.js:22 path"},
{(const void*)g11167, "stationroom.js:33 pay"}, {(const void*)w11167, "stationroom.js:33 pay"},
{(const void*)w11294, "roadstop.js:195 capOf"},
{(const void*)f11520, "stationlife.js:106 z"},
{(const void*)w11567, "stationlife.js:160 function"},
{(const void*)w11587, "stationlife.js:178 function"},
{(const void*)w11609, "stationlife.js:207 way"},
{(const void*)w11655, "stationlife.js:259 puddle"},
{(const void*)w11751, "roadherd.js:37 herd"},
{(const void*)w11755, "roadherd.js:47 function"},
{(const void*)w11834, "shopthings.js:1 torquecase"},
{(const void*)w12114, "weatherview.js:69 function"},
{(const void*)w12124, "weatherview.js:89 function"},
{(const void*)w12196, "shopthings.js:59 jack"},
{(const void*)w12209, "shopthings.js:95 compressor"},
{(const void*)w12406, "light.js:25 near4"},
{(const void*)w12420, "light.js:148 S12"},
{(const void*)w12475, "roadview.js:118 tan"},
{(const void*)w12566, "alpssights.js:65 function"},
{(const void*)w12635, "alpsvillage.js:69 function"},
{(const void*)w12696, "alpsland.js:94 function"},
{(const void*)w12722, "alpsregions.js:41 function"},
{(const void*)w12798, "alps.js:65 function"},
{(const void*)w12885, "nevadaview.js:204 solar"},
{(const void*)f12922, "nevadaview.js:260 thick"},
{(const void*)w12970, "nevadaview.js:342 cutColor"},
{(const void*)w12987, "nevadaland.js:6 function"},
{(const void*)w13013, "nevadaland.js:30 ponderosa"},
{(const void*)w13027, "nevadaland.js:101 lightLine"},
{(const void*)w13137, "nevadasights.js:33 trackcamp"},
{(const void*)w13184, "nevadasights.js:84 archdam"},
{(const void*)w13343, "nevadalittles.js:111 elk"},
{(const void*)w13424, "nevadacity.js:14 function"},
{(const void*)w13447, "nevadacity.js:72 function"},
{(const void*)w13524, "africaplants.js:28 reed"},
{(const void*)w13599, "africalittles.js:37 buffalos"},
{(const void*)w13688, "africaview.js:18 kopje"},
{(const void*)w13835, "africamarket.js:27 kiosk"},
{(const void*)w13914, "asiaview.js:49 jungle"},
{(const void*)w13957, "asiaview.js:211 shopAt"},
{(const void*)w13966, "asiaview.js:229 washing"},
{(const void*)w13967, "asiaview.js:230 boat"},
{(const void*)w14027, "asiaview.js:354 petrol"},
{(const void*)f14116, "asiaplaces.js:168 roof6"},
{(const void*)w14222, "africaplaces.js:124 beachhuts"},
{(const void*)w14291, "africaplaces.js:205 grapepickers"},
{(const void*)w14292, "africaplaces.js:205 function"},
{(const void*)w14309, "africaplaces.js:227 clovemats"},
{(const void*)w14314, "africaplaces.js:233 function"},
{(const void*)w14401, "asiabazaar.js:21 grill"},
{(const void*)w14406, "asiabazaar.js:23 function"},
{(const void*)w14501, "asia.js:104 species"},
{(const void*)w14570, "floridaview.js:156 launch"},
{(const void*)f14702, "floridaview.js:353 mat5"},
{(const void*)w14703, "floridaview.js:358 B5"},
{(const void*)w14720, "floridaplaces.js:29 low5"},
{(const void*)w14794, "floridaplaces.js:206 function"},
{(const void*)w14848, "floridaplaces.js:251 faded2"},
{(const void*)w14926, "florida.js:9 key"},
{(const void*)w14985, "grains.js:4 fresh"},
{(const void*)w15105, "moontown.js:46 garden"},
{(const void*)w15136, "moontown.js:76 kid2"},
{(const void*)w15175, "moontown.js:135 function"},
{(const void*)w15196, "mooncity.js:16 a"},
{(const void*)w15377, "dreamview.js:10 turn2"},
{(const void*)f15413, "dreamview.js:122 L_"},
{(const void*)w15417, "dreamview.js:126 rocketgarden"},
{(const void*)w15476, "japankit.js:16 wood"},
{(const void*)w15506, "japankit.js:71 function"},
{(const void*)w15645, "japanplaces.js:29 greenhouses"},
{(const void*)f15730, "japanlittles.js:18 rgbOf"},
{(const void*)w15828, "japanlittles.js:124 tsunamisign"},
{(const void*)w15916, "japan.js:47 species"},
{(const void*)w15943, "track.js:24 walk"},
{(const void*)f15992, "stamps.js:27 size2"},
{(const void*)w15997, "stamps.js:32 noon2"},
{(const void*)f16008, "stamps.js:49 see3"},
{(const void*)w16303, "sites.js:130 plastic"},
{(const void*)w16331, "sites.js:148 function"},
{(const void*)w16375, "sites.js:251 up"},
{(const void*)w16383, "sites.js:284 build"},
{(const void*)w16398, "alive.js:18 paint"},
{(const void*)w16414, "stop.js:16 function"},
{(const void*)w16458, "close.js:42 function"},
{(const void*)w16527, "moon.js:74 function"},
{(const void*)w16624, "moon.js:155 function"},
{(const void*)w16666, "moon.js:162 o"},
{(const void*)w16704, "moon.js:205 measure"},
{(const void*)w16724, "moon.js:235 function"},
{(const void*)w16731, "moon.js:238 put7"},
{(const void*)w16742, "form3.js:9 span22"},
{(const void*)w16762, "form3.js:93 hull5"},
{(const void*)w16798, "meet.js:1 canopy"},
{(const void*)w16813, "lineup.js:7 beams2"},
{(const void*)w16819, "lineup.js:34 step"},
{(const void*)w16850, "cast.js:31 where"},
{(const void*)w16856, "meet.js:4 ROW6"},
{(const void*)w16871, "tokyo.js:12 function"},
{(const void*)f16917, "scene.js:57 a2"},
{(const void*)w16935, "scene.js:88 unbridged"},
{(const void*)f16980, "scene.js:177 F6"},
{(const void*)w17008, "scene.js:203 function"},
{(const void*)w17054, "scene.js:232 function"},
{(const void*)w17107, "scene.js:289 col"},
{(const void*)f17127, "scene.js:298 S44"},
{(const void*)w17197, "scene.js:387 function"},
{(const void*)w17203, "scene.js:403 beside"},
{(const void*)f17221, "scene.js:432 u"}, {(const void*)w17221, "scene.js:432 u"},
{(const void*)w17248, "scene.js:471 place"},
{(const void*)w17316, "pen.js:49 plate"},
{(const void*)w17368, "out.js:31 function"},
{(const void*)w17510, "moonview.js:51 waits"},
{(const void*)w17588, "others.js:15 stands2"},
{(const void*)w17645, "rear.js:37 lay4"},
{(const void*)f17648, "rear.js:40 edge7"},
{(const void*)w17707, "view.js:70 function"},
{(const void*)w17929, "scene.js:149 spray"},
{(const void*)w17932, "scene.js:152 helmOff"},
{(const void*)w17944, "scene.js:199 fy"},
{(const void*)w18137, "ride.js:49 under"},
{(const void*)w18271, "garage.js:41 function"},
{(const void*)w18307, "garage.js:91 frame"},
{(const void*)w18323, "together.js:8 coatText"},
{(const void*)w18384, "pace.js:9 hasPace"},
{(const void*)w18562, "crowd.js:238 start"},
{(const void*)w18563, "crowd.js:240 function"},
{(const void*)w18639, "surroundlife.js:37 function"},
{(const void*)w18715, "surroundlife.js:117 function"},
{(const void*)w18769, "surroundlife.js:174 function"},
{(const void*)w18864, "surround.js:63 function"},
{(const void*)w19100, "station.js:117 tune"},
{(const void*)f19121, "station.js:145 dim15"},
{(const void*)g19151, "station.js:205 bedOn"}, {(const void*)w19151, "station.js:205 bedOn"},
{(const void*)w19189, "radio.js:38 function"},
{(const void*)w19212, "announcer.js:33 tend"},
{(const void*)w19499, "venue.js:173 lampPost"},
{(const void*)w19503, "venue.js:178 glow"},
{(const void*)w19566, "roaddock.js:33 function"},
{(const void*)w19592, "roadaid.js:87 constructor"},
{(const void*)w19612, "heard.js:8 one"},
{(const void*)w19744, "tour.js:158 arrow"},
{(const void*)w19760, "tour.js:217 board"},
{(const void*)w19804, "tour.js:292 function"},
{(const void*)w19970, "others.js:12 constructor"},
{(const void*)w20074, "story.js:81 log"},
{(const void*)w20097, "story.js:122 act"},
{(const void*)w20218, "story.js:334 act"},
{(const void*)w20220, "story.js:336 none"},
{(const void*)w20227, "story.js:348 act"},
{(const void*)w20293, "story.js:448 none"},
{(const void*)w20332, "roadwords.js:31 lines"},
{(const void*)w20445, "career.js:289 total"},
{(const void*)w20464, "career.js:317 advert"},
{(const void*)w20465, "career.js:317 ofWorth"},
{(const void*)w20515, "career.js:466 function"},
{(const void*)w20526, "career.js:488 title"},
{(const void*)w20531, "career.js:490 ok"},
{(const void*)w20553, "career.js:496 ok"},
{(const void*)w20602, "career.js:547 free2"},
{(const void*)w20604, "career.js:548 cash"},
{(const void*)w20656, "career.js:591 rescue"},
{(const void*)w20758, "career.js:901 function"},
{(const void*)w20966, "careerrun.js:43 place"},
{(const void*)w21116, "shopmarta.js:41 function"},
{(const void*)w21158, "shopollie.js:1 cat"},
{(const void*)w21168, "shopollie.js:1 plan"},
{(const void*)w21176, "shopollie.js:1 under"},
{(const void*)w21196, "shopollie.js:13 rest3"},
{(const void*)w21240, "shopollie.js:102 function"},
{(const void*)w21302, "shopollie.js:179 function"},
{(const void*)w21344, "shopollie.js:192 function"},
{(const void*)w21400, "shopdrive.js:60 function"},
{(const void*)w21489, "shophome.js:94 function"},
{(const void*)w21650, "shopshed.js:111 play"},
{(const void*)w21718, "shopacts.js:169 view"},
{(const void*)w21743, "shoplife.js:21 function"},
{(const void*)w21806, "shoplife.js:38 at"},
{(const void*)w22021, "shop.js:97 function"},
{(const void*)w22052, "shopview.js:18 sound"},
{(const void*)w22059, "shopview.js:21 shows"},
{(const void*)w22068, "shopview.js:31 rooms"},
{(const void*)w22076, "shopview.js:38 engine"},
{(const void*)w22176, "shopfilm.js:19 clamp56"},
{(const void*)w22266, "firstplaces.js:107 base"},
{(const void*)w22275, "firstplaces.js:119 lamps"},
{(const void*)w22304, "firstplaces.js:163 function"},
{(const void*)w22344, "firstevening.js:79 layout"},
{(const void*)w22374, "firstevening.js:148 function"},
{(const void*)w22456, "tin.js:70 put"},
{(const void*)w22516, "lastweek.js:66 function"},
{(const void*)w22525, "lastweek.js:79 function"},
{(const void*)w22550, "weekcard.js:37 function"},
{(const void*)w22585, "weekcard.js:90 tip"},
{(const void*)w22607, "weekcard.js:104 back"},
{(const void*)w22667, "weekcard.js:146 back"},
{(const void*)w22672, "weekcard.js:147 function"},
{(const void*)f22737, "weekcard.js:191 left"}, {(const void*)w22737, "weekcard.js:191 left"},
{(const void*)w22818, "storyart.js:63 live"},
{(const void*)w22922, "storyart.js:123 back"},
{(const void*)w22943, "storyart.js:133 linenight"},
{(const void*)w23041, "storyart.js:188 function"},
{(const void*)w23052, "storyart.js:190 live"},
{(const void*)w23063, "storyart.js:195 live"},
{(const void*)w23141, "storyart.js:220 function"},
{(const void*)w23214, "storyview.js:46 function"},
{(const void*)w23308, "roadcards.js:55 function"},
{(const void*)w23442, "careerview.js:104 play"},
{(const void*)w23477, "careerview.js:147 function"},
{(const void*)w23508, "careerview.js:179 deal"},
{(const void*)w23644, "main.js:36 function"},
{(const void*)w23780, "main.js:301 aUp"},
{(const void*)w23813, "main.js:315 peek"},
{(const void*)w23841, "main.js:348 cycMic"},
{(const void*)w23882, "main.js:397 stepsOf"},
{(const void*)w23898, "main.js:409 talks"},
{(const void*)w23982, "main.js:469 function"},
{(const void*)w24021, "main.js:496 function"},
{(const void*)w24058, "main.js:543 auto"},
{(const void*)w24110, "main.js:563 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
